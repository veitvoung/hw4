#ifndef ADVANCED_H_INCLUDED_
#define ADVANCED_H_INCLUDED_

#include "Constants.h"
#include "Image.h"

/* create a fisheye image */
Image *FishEye(Image *image, double distortion_factor, double scaling_factor);

/* rotate and zoom the image */
Image *Rotate(Image *image, double Angle, double ScaleFactor,  int CenterX, int CenterY);

/* Posterize an image */
Image *Posterize(Image *image, unsigned int rbits, unsigned int gbits, unsigned int bbits);

/* Add motion blur to an image */
Image *MotionBlur(int BlurAmount, Image *image);

/* Crop */
Image *Crop(Image *image, int x, int y, int W, int H);

/* Resize */
Image *Resize(Image *image, int newWidth, int newHeight);

/* ColorFill */
Image *ColorFill(Image *image, int startX, int startY, const char *AnteaterColor);

/* ZotZot */                 
Image *ZotZot(Image *image, Image *anteater,
                    int newW, int newH,
                    int placeX, int placeY,
                    const char *ZotColor);

#endif /* ADVANCED_H_INCLUDED_ */
