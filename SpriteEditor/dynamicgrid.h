/* Assignment 8: Sprite Editor
 * CS 3505
 * dynamicgrid.h
 * Authors:
 * Bingying Wang, Eden Parish, Ethan Nguyen,
 * Isaac Koizumi, Nate Fierro, Munkh-Orgil Purevdorj
 * Start Date: 11/5/24
 * End Date: 11/13/24
 */
#ifndef DYNAMICGRID_H
#define DYNAMICGRID_H

#include <QPixmap>
#include <QImage>

const QColor LIGHT_GREY(230, 230, 230);
const QColor DARK_GREY(180, 180, 180);

///
/// \brief generateTransparencyGrid - Generates a square image of a "transparency
///        grid" with an equal number of rows and columns. Rows and columns
///        are comprised of an odd number of cells that alternate between
///        the colors light grey and dark grey, creating a checkerboard pattern.
/// \param imageDimensions - The dimensions of the returned QPixmap image (not to be
///        confused with the dimensions of the transparency grid, which is dynamic
///        with regard to the size of the image).
/// \return a QPixmap object containing the generated "transparency grid" image.
///
QPixmap generateTransparencyGrid( int imageDimensions );

#endif // DYNAMICGRID_H
