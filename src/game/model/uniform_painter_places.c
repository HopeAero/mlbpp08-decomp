// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void UniformPainter_InitPlaces(void);
__declspec(section ".ctors") static void (*const fn_1_158540_ctor)(void) = UniformPainter_InitPlaces;

const f32 lbl_1_rodata_12CF8 = 1.0f;
extern const f32 lbl_1_rodata_12CFC;
static f32 sQuad83A8[1][4];
static f32 sQuad83B8[1][4];
static f32 sQuad83C8[1][4];
static f32 sQuad83D8[1][4];
static f32 sQuad83E8[8][4];
static f32 sQuad8468[8][4];
static f32 sQuad84E8[8][4];
static f32 sQuad8568[8][4];
static f32 sQuad85E8[8][4];
static f32 sQuad8668[8][4];
static f32 sQuad86E8[1][4];
static f32 sQuad86F8[1][4];
static f32 sQuad8708[1][4];
static f32 sQuad8718[1][4];
static f32 sQuad8728[1][4];
static f32 sQuad8738[1][4];
static f32 sQuad8748[10][4];
static f32 sQuad87E8[10][4];
static f32 sQuad8888[10][4];
static f32 sQuad8928[10][4];
static f32 sQuad89C8[4][4];
static f32 sQuad8A08[1][4];
static f32 sQuad8A18[1][4];

static void InitRect158284(f32 *rect, u32 width, u32 height)
{
    rect[0] = 0.0f;
    rect[1] = 0.0f;
    rect[2] = width;
    rect[3] = height;
}

static inline void SetQuad158540(f32 *dst, f32 a, f32 b, f32 c, f32 d)
{
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

static inline void InitQuad158540(f32 *dst, f32 width, f32 height)
{
    SetQuad158540(dst, 0.0f, 0.0f, width, height);
}

/* Fills the tables with the places of every digit of the number on the shirt. */
void UniformPainter_InitPlaces(void)
{
    InitQuad158540(sQuad83A8[0], 128.0f, 128.0f);

    InitQuad158540(sQuad83B8[0], 128.0f, 128.0f);

    InitQuad158540(sQuad83C8[0], 64.0f, 32.0f);

    InitQuad158540(sQuad83D8[0], 64.0f, 32.0f);

    SetQuad158540(sQuad83E8[0], 36.0f, 47.0f, 44.0f, 59.0f);
    SetQuad158540(sQuad83E8[1], 4.0f, 28.0f, 12.0f, 40.0f);
    SetQuad158540(sQuad83E8[2], 4.0f, 37.0f, 12.0f, 49.0f);
    SetQuad158540(sQuad83E8[3], 4.0f, 42.0f, 12.0f, 54.0f);
    SetQuad158540(sQuad83E8[4], 2.0f, 28.0f, 10.0f, 40.0f);
    SetQuad158540(sQuad83E8[5], 2.0f, 37.0f, 10.0f, 49.0f);
    SetQuad158540(sQuad83E8[6], 2.0f, 42.0f, 10.0f, 54.0f);
    SetQuad158540(sQuad83E8[7], 38.0f, 47.0f, 46.0f, 59.0f);

    SetQuad158540(sQuad8468[0], 44.0f, 47.0f, 52.0f, 59.0f);
    SetQuad158540(sQuad8468[1], 12.0f, 28.0f, 20.0f, 40.0f);
    SetQuad158540(sQuad8468[2], 12.0f, 37.0f, 20.0f, 49.0f);
    SetQuad158540(sQuad8468[3], 12.0f, 42.0f, 20.0f, 54.0f);
    SetQuad158540(sQuad8468[4], 10.0f, 28.0f, 18.0f, 40.0f);
    SetQuad158540(sQuad8468[5], 10.0f, 37.0f, 18.0f, 49.0f);
    SetQuad158540(sQuad8468[6], 10.0f, 42.0f, 18.0f, 54.0f);
    SetQuad158540(sQuad8468[7], 46.0f, 47.0f, 54.0f, 59.0f);

    SetQuad158540(sQuad84E8[0], 52.0f, 47.0f, 60.0f, 59.0f);
    SetQuad158540(sQuad84E8[1], 20.0f, 28.0f, 28.0f, 40.0f);
    SetQuad158540(sQuad84E8[2], 20.0f, 37.0f, 28.0f, 49.0f);
    SetQuad158540(sQuad84E8[3], 20.0f, 42.0f, 28.0f, 54.0f);
    SetQuad158540(sQuad84E8[4], 18.0f, 28.0f, 26.0f, 40.0f);
    SetQuad158540(sQuad84E8[5], 18.0f, 37.0f, 26.0f, 49.0f);
    SetQuad158540(sQuad84E8[6], 18.0f, 42.0f, 26.0f, 54.0f);
    SetQuad158540(sQuad84E8[7], 54.0f, 47.0f, 62.0f, 59.0f);

    SetQuad158540(sQuad8568[0], 36.0f, 47.0f, 48.0f, 59.0f);
    SetQuad158540(sQuad8568[1], 4.0f, 28.0f, 16.0f, 40.0f);
    SetQuad158540(sQuad8568[2], 4.0f, 37.0f, 16.0f, 49.0f);
    SetQuad158540(sQuad8568[3], 4.0f, 42.0f, 16.0f, 54.0f);
    SetQuad158540(sQuad8568[4], 2.0f, 28.0f, 14.0f, 40.0f);
    SetQuad158540(sQuad8568[5], 2.0f, 37.0f, 14.0f, 49.0f);
    SetQuad158540(sQuad8568[6], 2.0f, 42.0f, 14.0f, 54.0f);
    SetQuad158540(sQuad8568[7], 38.0f, 47.0f, 50.0f, 59.0f);

    SetQuad158540(sQuad85E8[0], 48.0f, 47.0f, 60.0f, 59.0f);
    SetQuad158540(sQuad85E8[1], 16.0f, 28.0f, 28.0f, 40.0f);
    SetQuad158540(sQuad85E8[2], 16.0f, 37.0f, 28.0f, 49.0f);
    SetQuad158540(sQuad85E8[3], 16.0f, 42.0f, 28.0f, 54.0f);
    SetQuad158540(sQuad85E8[4], 14.0f, 28.0f, 26.0f, 40.0f);
    SetQuad158540(sQuad85E8[5], 14.0f, 37.0f, 26.0f, 49.0f);
    SetQuad158540(sQuad85E8[6], 14.0f, 42.0f, 26.0f, 54.0f);
    SetQuad158540(sQuad85E8[7], 50.0f, 47.0f, 62.0f, 59.0f);

    SetQuad158540(sQuad8668[0], 42.0f, 47.0f, 54.0f, 59.0f);
    SetQuad158540(sQuad8668[1], 10.0f, 28.0f, 22.0f, 40.0f);
    SetQuad158540(sQuad8668[2], 10.0f, 37.0f, 22.0f, 49.0f);
    SetQuad158540(sQuad8668[3], 10.0f, 42.0f, 22.0f, 54.0f);
    SetQuad158540(sQuad8668[4], 8.0f, 28.0f, 20.0f, 40.0f);
    SetQuad158540(sQuad8668[5], 8.0f, 37.0f, 20.0f, 49.0f);
    SetQuad158540(sQuad8668[6], 8.0f, 42.0f, 20.0f, 54.0f);
    SetQuad158540(sQuad8668[7], 44.0f, 47.0f, 56.0f, 59.0f);

    SetQuad158540(sQuad86E8[0], 64.0f, 88.0f, 85.0f, 120.0f);

    SetQuad158540(sQuad86F8[0], 85.0f, 88.0f, 106.0f, 120.0f);

    SetQuad158540(sQuad8708[0], 106.0f, 88.0f, 127.0f, 120.0f);

    SetQuad158540(sQuad8718[0], 64.0f, 88.0f, 96.0f, 120.0f);

    SetQuad158540(sQuad8728[0], 96.0f, 88.0f, 128.0f, 120.0f);

    SetQuad158540(sQuad8738[0], 80.0f, 88.0f, 112.0f, 120.0f);

    SetQuad158540(sQuad8748[0], 56.0f, 16.0f, 64.0f, 32.0f);
    SetQuad158540(sQuad8748[1], 8.0f, 0.0f, 16.0f, 16.0f);
    SetQuad158540(sQuad8748[2], 16.0f, 0.0f, 24.0f, 16.0f);
    SetQuad158540(sQuad8748[3], 24.0f, 0.0f, 32.0f, 16.0f);
    SetQuad158540(sQuad8748[4], 32.0f, 0.0f, 40.0f, 16.0f);
    SetQuad158540(sQuad8748[5], 40.0f, 0.0f, 48.0f, 16.0f);
    SetQuad158540(sQuad8748[6], 48.0f, 0.0f, 56.0f, 16.0f);
    SetQuad158540(sQuad8748[7], 56.0f, 0.0f, 64.0f, 16.0f);
    SetQuad158540(sQuad8748[8], 40.0f, 16.0f, 48.0f, 32.0f);
    SetQuad158540(sQuad8748[9], 48.0f, 16.0f, 56.0f, 32.0f);

    SetQuad158540(sQuad87E8[0], 16.0f, 16.0f, 32.0f, 32.0f);
    SetQuad158540(sQuad87E8[1], 0.0f, 32.0f, 16.0f, 48.0f);
    SetQuad158540(sQuad87E8[2], 16.0f, 32.0f, 32.0f, 48.0f);
    SetQuad158540(sQuad87E8[3], 32.0f, 32.0f, 48.0f, 48.0f);
    SetQuad158540(sQuad87E8[4], 48.0f, 32.0f, 64.0f, 48.0f);
    SetQuad158540(sQuad87E8[5], 0.0f, 48.0f, 16.0f, 64.0f);
    SetQuad158540(sQuad87E8[6], 16.0f, 48.0f, 32.0f, 64.0f);
    SetQuad158540(sQuad87E8[7], 32.0f, 48.0f, 48.0f, 64.0f);
    SetQuad158540(sQuad87E8[8], 48.0f, 48.0f, 64.0f, 64.0f);
    SetQuad158540(sQuad87E8[9], 0.0f, 16.0f, 16.0f, 32.0f);

    SetQuad158540(sQuad8888[0], 112.0f, 32.0f, 128.0f, 64.0f);
    SetQuad158540(sQuad8888[1], 16.0f, 0.0f, 32.0f, 32.0f);
    SetQuad158540(sQuad8888[2], 32.0f, 0.0f, 48.0f, 32.0f);
    SetQuad158540(sQuad8888[3], 48.0f, 0.0f, 64.0f, 32.0f);
    SetQuad158540(sQuad8888[4], 64.0f, 0.0f, 80.0f, 32.0f);
    SetQuad158540(sQuad8888[5], 80.0f, 0.0f, 96.0f, 32.0f);
    SetQuad158540(sQuad8888[6], 96.0f, 0.0f, 112.0f, 32.0f);
    SetQuad158540(sQuad8888[7], 112.0f, 0.0f, 128.0f, 32.0f);
    SetQuad158540(sQuad8888[8], 80.0f, 32.0f, 96.0f, 64.0f);
    SetQuad158540(sQuad8888[9], 96.0f, 32.0f, 112.0f, 64.0f);

    SetQuad158540(sQuad8928[0], 32.0f, 32.0f, 64.0f, 64.0f);
    SetQuad158540(sQuad8928[1], 0.0f, 64.0f, 32.0f, 96.0f);
    SetQuad158540(sQuad8928[2], 32.0f, 64.0f, 64.0f, 96.0f);
    SetQuad158540(sQuad8928[3], 64.0f, 64.0f, 96.0f, 96.0f);
    SetQuad158540(sQuad8928[4], 96.0f, 64.0f, 128.0f, 96.0f);
    SetQuad158540(sQuad8928[5], 0.0f, 96.0f, 32.0f, 128.0f);
    SetQuad158540(sQuad8928[6], 32.0f, 96.0f, 64.0f, 128.0f);
    SetQuad158540(sQuad8928[7], 64.0f, 96.0f, 96.0f, 128.0f);
    SetQuad158540(sQuad8928[8], 96.0f, 96.0f, 128.0f, 128.0f);
    SetQuad158540(sQuad8928[9], 0.0f, 32.0f, 32.0f, 64.0f);

    SetQuad158540(sQuad89C8[0], 0.0f, 19.0f, 64.0f, 51.0f);
    SetQuad158540(sQuad89C8[1], 0.0f, 15.0f, 64.0f, 47.0f);
    InitQuad158540(sQuad89C8[2], 64.0f, 64.0f);
    SetQuad158540(sQuad89C8[3], 16.0f, 19.0f, 80.0f, 51.0f);

    InitQuad158540(sQuad8A08[0], 64.0f, 32.0f);

    InitQuad158540(sQuad8A18[0], 64.0f, 32.0f);
}
