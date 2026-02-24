#ifndef TEST_H
#define TEST_H

/* Test all DIPs */
int AutoTest(void);

/* test parameters used in AutoTest() */
/* parameters for color filter */
static const int CF_TARGET_R = 152;
static const int CF_TARGET_G = 135;
static const int CF_TARGET_B = 104;
static const int CF_THRESHOLD = 20;
static const int CF_REPLACED_R = 255;
static const int CF_REPLACED_G = 0;
static const int CF_REPLACED_B = 0;

/* border */
static const int BORDER_WIDTH = 24;

/* posterize */
static const unsigned int R_BITS = 5;
static const unsigned int G_BITS = 6;
static const unsigned int B_BITS = 7;

/* motion blur */
static const int BLUR_AMOUNT = 50;

/* crop */
static const int CROP_X = 80;
static const int CROP_Y = 160;
static const int CROP_WIDTH = 250;
static const int CROP_HEIGHT = 100;

/* resize */
static const int BIG_RESIZE_WIDTH = 800;
static const int BIG_RESIZE_HEIGHT = 400;
static const int SMALL_RESIZE_WIDTH = 300;
static const int SMALL_RESIZE_HEIGHT = 200;

/* colorfill */
static const int FILL_X = 96;
static const int FILL_Y = 54;

/* zotzot */
static const int ZOT_RESIZE_WIDTH  = 48;
static const int ZOT_RESIZE_HEIGHT = 27;

static const int ZOT_POS_X = 100;
static const int ZOT_POS_Y = 240;

#endif /* TEST_H */
