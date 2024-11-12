/* Assignment 8: Sprite Editor
 * CS 3505
 * framemanager.cpp
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/12/24
 */
#include "framemanager.h"
#include <QVector>
#include <QColor>
#include <QImage>
#include <QString>
#include <QJsonDocument>
#include <QFileDialog>
#include <QJsonObject>
#include <QBuffer>
#include <QDir>

FrameManager::FrameManager( QObject* parent )
    : QObject { parent } {

    // Create the first frame when program is launched.
    addFrame();
}

void FrameManager::getFrame(int frameIndex) {
    emit sendFrame( frameTimeline[ frameIndex ] );
    emit frameChanged( frameTimeline[ frameIndex ], frameIndex );
}

void FrameManager::getFrameSize() {
    emit sendFrameSize( frameSize );
}

void FrameManager::setFramePixel( int xPosition, int yPosition, QColor color ) {
    frameTimeline[ activeFrameIndex ].setPixelColor( xPosition, yPosition, color );
    emit frameChanged( frameTimeline[ activeFrameIndex ], activeFrameIndex );
    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );

    savedSinceLastEdit = false;
}

void FrameManager::swapFrames( int firstIndex, int secondIndex ) {
    QImage firstImage = frameTimeline[ firstIndex ];
    frameTimeline[ firstIndex ] = frameTimeline[ secondIndex ];
    frameTimeline[ secondIndex ] = firstImage;

    emit frameChanged( frameTimeline[ firstIndex ], firstIndex );
    emit frameChanged( frameTimeline[ secondIndex ], secondIndex );

    if ( activeFrameIndex == firstIndex || activeFrameIndex == secondIndex ) {
        // Tell the canvas to update if the currently selected frame was swapped.
        emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );
    }

    savedSinceLastEdit = false;
}

void FrameManager::addFrame() {
    QImage newFrame( frameSize, frameSize, QImage::Format_ARGB32 );

    newFrame.fill( QColor(0, 0, 0 , 0) );
    //TODO: Delete temporary code for testing frame creation.
    for( int i = 0; i < frameSize; i++ )  {
        for ( int j = 0; j < frameSize; j++ ) {
            newFrame.setPixelColor( i, j, QColor( i * 10, j * 10, ( frameTimeline.size() * 50 )));
        }
    }

    frameTimeline.push_back( newFrame );

    emit sendFrameCount( frameTimeline.length() );

    int changedIndex = frameTimeline.size() - 1;
    emit frameChanged( frameTimeline[ changedIndex ], changedIndex );

    savedSinceLastEdit = false;
}

void FrameManager::updateActiveFrame( int newActiveFrameIndex ) {
    activeFrameIndex = newActiveFrameIndex;

    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );

    if(activeFrameIndex == 0) {
        // Send the onion skin of the last frame if the user is selecting the first frame.
        emit sendOnionSkin( frameTimeline[ frameTimeline.length() - 1 ] );
    } else {
        emit sendOnionSkin( frameTimeline[ activeFrameIndex - 1 ] );
    }
}

void FrameManager::deleteFrame( int indexToDelete ) {
    if ( frameTimeline.length() <= 1 ) {
        // If there is only one frame, clear the frame instead of deleting it.
        frameTimeline[ indexToDelete ].fill( QColor( 0, 0, 0, 0 ) );

        emit frameChanged( frameTimeline[ indexToDelete ], indexToDelete );
        emit activeFrameChanged( frameTimeline[ indexToDelete ] );
    }
    else {
        frameTimeline.remove( indexToDelete );

        //  Inform model that every frame to the right of the deleted frame has changed. (They've been shifted left.)
        for ( int i = indexToDelete; i < frameTimeline.length(); i++ ) {
            emit frameChanged( frameTimeline[ i ], i );
        }

        emit sendFrameCount( frameTimeline.length() );

        if ( activeFrameIndex - 1 < 0 ) {
            activeFrameIndex = frameTimeline.length() - 1;
        }
        else {
            activeFrameIndex--;
        }

        emit activeFrameChanged( frameTimeline [ activeFrameIndex ] );
        emit sendSelectedIndex( activeFrameIndex );

    }

    savedSinceLastEdit = false;
}

void FrameManager::resize( int newFrameSize ) {
    for ( int i = 0; i < frameTimeline.length(); i++ ) {
        QImage scaledImage( newFrameSize, newFrameSize, QImage::Format_ARGB32 );

        scaledImage.fill( QColor( 0,0,0,0 ) );

        // Fill in all possible pixels from the original frame.
        // If the new frame will be bigger: there will be empty pixels in the bottom right of the new image.
        // If the new frame will be smaller: pixels in the bottom right of the original image are cut off.
        for( int j = 0; ( j < frameSize ) && ( j < newFrameSize ); j++ ) {
            for( int k = 0; ( k < frameSize ) && ( k < newFrameSize ); k++ ) {
                scaledImage.setPixelColor( j, k, frameTimeline[ i ].pixelColor( j, k ) );
            }
        }

        frameTimeline[ i ] = scaledImage;
        emit frameChanged( frameTimeline[ i ], i );
    }

    frameSize = newFrameSize;

    emit activeFrameChanged( frameTimeline[ activeFrameIndex ] );

    savedSinceLastEdit = false;
}

void FrameManager::newFile() {
    frameTimeline.clear();
    emit sendFrameCount(frameTimeline.length());
    addFrame();
    updateActiveFrame( 0 );
    emit sendSelectedIndex( 0 );

    savedFileDirectory = "";
    savedFileName = "";
    savedSinceLastEdit = false;

    emit changeWindowName( "untitled" );
}

void FrameManager::save() {
    if ( savedFileDirectory == "" ) {
        emit requestSaveAs();
    }
    else if ( !savedSinceLastEdit ) {
        saveAsHelper( savedFileDirectory );
    }
}

void FrameManager::saveAs( QString fileName ) {
    //Get the folder location.
    QString fileDirectory = QFileDialog::getExistingDirectory();
    if( fileName.isEmpty() ) {
        return;
    }
    saveAsHelper( fileDirectory + "/" + fileName );

    emit changeWindowName( fileName );
}

void FrameManager::saveAsHelper( QString fileName ) {
    //Put all the QImages into a json object.
    QJsonObject jsonForProject;
    for( int i = 0; i < frameTimeline.length(); i++ ) {
        QString copy = "QImage";
        jsonForProject.insert( copy.append( std::to_string( i )), QString::fromLatin1( imageToByteArray( frameTimeline[ i ] )));
    }
    jsonForProject.insert( "Count", frameTimeline.length() );

    //Turn that json object into a document and make a file.
    QJsonDocument documentForProject( jsonForProject );
    QFile fileForProject( fileName );

    //Write to that file with the JSON info.
    if(fileForProject.open(QIODevice::WriteOnly)) {
        QTextStream stream( &fileForProject );
        stream << documentForProject.toJson();
        fileForProject.close();

        savedFileDirectory = fileName;
        savedSinceLastEdit = true;

        savedFileName = savedFileDirectory.right( savedFileDirectory.length() - savedFileDirectory.lastIndexOf('/') - 1 );
    }
}

void FrameManager::load() {
    //Get the file location.
    QFileDialog fileDialog;
    fileDialog.setNameFilter( tr( "JSON files (*.json)" ));
    fileDialog.setOption( QFileDialog::DontUseNativeDialog );
    fileDialog.exec();
    QVector<QString> selectedFiles = fileDialog.selectedFiles();

    if ( selectedFiles.isEmpty() ) {
        return;
    }

    QString fileName = fileDialog.selectedFiles()[0];

    if( !fileName.endsWith(".json") ) {
        return;
    }

    //Open JSON to read.
    QFile fileForProject( fileName );
    fileForProject.open(QIODevice::ReadOnly);
    QJsonDocument documentForProject = QJsonDocument::fromJson( fileForProject.readAll() );
    QJsonObject jsonObject = documentForProject.object();

    frameTimeline.clear();
    //Convert and display it.
    QImage image;
    for( int i = 0; i < jsonObject[ "Count" ].toInt(); i++ ) {
        QString imageNames = "QImage";
        image.loadFromData(QByteArray::fromBase64( jsonObject[ imageNames.append( std::to_string( i ))].toString().toLatin1()));
        frameTimeline.push_back(image);
        emit frameChanged( frameTimeline[ i ], i );
    }
    emit sendFrameCount( frameTimeline.length() );
    updateActiveFrame(0);

    savedFileDirectory = fileName;
    savedSinceLastEdit = true;

    savedFileName = savedFileDirectory.right( savedFileDirectory.length() - savedFileDirectory.lastIndexOf('/') - 1 );

    emit changeWindowName( savedFileName );
}

void FrameManager::exportFile() {
    //Get the folder location.
    QString fileDirectory = QFileDialog::getExistingDirectory();
    if( fileDirectory.isEmpty() ) {
        qDebug() << "Cancelled save";
        return;
    }

    //Create a directory for the exported project.
    QDir path(fileDirectory);
    path.mkdir(savedFileName + "_exports");
    fileDirectory.append(+ "/" + savedFileName + "_exports");

    //Saves the QImages as a series of PNGs to an existing directory.
    for( int i = 0; i < frameTimeline.length(); i++ ) {
        QString copy = fileDirectory + "/" + savedFileName + "_frame";
        qDebug() << copy;
        frameTimeline[i].save(copy.append( std::to_string( i )) + ".png", "PNG", 100);
    }
}

QByteArray FrameManager::imageToByteArray(QImage image) {
    QByteArray arr;
    QBuffer buffer( &arr );
    buffer.open( QIODevice::WriteOnly );
    image.save( &buffer, "PNG" );
    return arr.toBase64();
}
