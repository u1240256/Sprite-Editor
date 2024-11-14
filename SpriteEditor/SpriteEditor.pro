QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    animationpreviewform.cpp \
    animationpreviewmodel.cpp \
    colormanagementform.cpp \
    colormanagementmodel.cpp \
    dynamicgrid.cpp \
    framemanager.cpp \
    main.cpp \
    mainwindow.cpp \
    resizedialogue.cpp \
    saveasdialogue.cpp \
    spritecanvasform.cpp \
    spritecanvasmodel.cpp \
    spriteeditormodelconnections.cpp \
    timelineform.cpp \
    togglebutton.cpp \
    toolbarform.cpp \
    toolbarmodel.cpp

HEADERS += \
    animationpreviewform.h \
    animationpreviewmodel.h \
    colormanagementform.h \
    colormanagementmodel.h \
    dynamicgrid.h \
    framemanager.h \
    mainwindow.h \
    resizedialogue.h \
    saveasdialogue.h \
    spritecanvasform.h \
    spritecanvasmodel.h \
    spriteeditormodelconnections.h \
    timelineform.h \
    togglebutton.h \
    toolbarform.h \
    toolbarmodel.h

FORMS += \
    animationpreviewform.ui \
    colormanagementform.ui \
    mainwindow.ui \
    resizedialogue.ui \
    saveasdialogue.ui \
    spritecanvasform.ui \
    timelineform.ui \
    toolbarform.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    timeline_icons.qrc \
    toolbar_icons.qrc
