
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <assert.h>
 
#include "Constants.h"
#include "Image.h"
#include "FileIO.h"

/* Get the R intensity of pixel (x, y) in image */
unsigned char GetPixelR(const Image *image, unsigned int x,  unsigned int y)
{
    assert(image != NULL);
    assert(image->R != NULL);

    assert(x < image->W);
    assert(y < image->H);

    return image->R[x + (y *image->W)];
}

/* Get the G intensity of pixel (x, y) in image */
unsigned char GetPixelG(const Image *image, unsigned int x,  unsigned int y)
{
    assert(image != NULL);
    assert(image->G != NULL);

    assert(x < image->W);
    assert(y < image->H);

    return image->G[x + (y *image->W)];
}

/* Get the B intensity of pixel (x, y) in image */
unsigned char GetPixelB(const Image *image, unsigned int x,  unsigned int y)
{
    assert(image != NULL);
    assert(image->B != NULL);

    assert(x < image->W);
    assert(y < image->H);

    return image->B[x + (y *image->W)];
}

/* Set the R intensity of pixel (x, y) in image to r */
void SetPixelR(Image *image, unsigned int x,  unsigned int y, unsigned char r)
{
    assert(image != NULL);
    assert(image->R != NULL);

    assert(x < image->W);
    assert(y < image->H);

    r = image->R[x + (y * image->W)];
}

/* Set the G intensity of pixel (x, y) in image to g */
void SetPixelG(Image *image, unsigned int x,  unsigned int y, unsigned char g)
{
    assert(image != NULL);
    assert(image->R != NULL);

    assert(x < image->W);
    assert(y < image->H);

    g = image->R[x + (y * image->W)];
}

/* Set the B intensity of pixel (x, y) in image to b */
void SetPixelB(Image *image, unsigned int x,  unsigned int y, unsigned char b)
{
    assert(image != NULL);
    assert(image->R != NULL);

    assert(x < image->W);
    assert(y < image->H);

    b = image->R[x + (y * image->W)];
}

/* Allocate dynamic memory for the image structure and its R/G/B values */
/* Return the pointer to the image, or NULL in case of error */
Image *NewImage(unsigned int Width, unsigned int Height)
{
    Image *new = malloc(sizeof(Image));

    assert(new != NULL);

    new->W = Width;
    new->H = Height;
    new->R = malloc(sizeof(unsigned char)*Width*Height);
    new->G = malloc(sizeof(unsigned char)*Width*Height);
    new->B = malloc(sizeof(unsigned char)*Width*Height);

    assert(new->R != NULL);
    assert(new->G != NULL);
    assert(new->B != NULL);

    return new;
}

/* Free the memory for the R/G/B values and Image structure */
void DeleteImage(Image *image)
{
    assert(image != NULL);
    free(image->R);
    free(image->G);
    free(image->B);
    free(image);
}

/* Return the image's width in pixels */
unsigned int ImageWidth(const Image *image)
{
    assert(image);
    return image->W;
}

/* Return the image's height in pixels */
unsigned int ImageHeight(const Image *image)
{
    assert(image != NULL);
    return image->H;
}
