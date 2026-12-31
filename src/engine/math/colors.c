// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
void Color_InitConstants(void);
__declspec(section ".ctors") static void (*const fn_80063ADC_ctor)(void) = Color_InitConstants;
extern f32 lbl_8031C0D8;
extern f32 lbl_8031C0DC;

static f32 *Vec4Set(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

typedef struct Vec4f {
    f32 x, y, z, w;
} Vec4f;



/* The five basic colours of the engine and the static initialiser that fills them (in the original: five global C++ objects). */
#pragma push
#pragma cplusplus on
struct Color_80063ADC {
    f32 r, g, b, a;
    Color_80063ADC *init(f32 r_, f32 g_, f32 b_, f32 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
        return this;
    }
};
extern "C" {
Color_80063ADC gColorBlack; /* black */
Color_80063ADC gColorWhite; /* white */
Color_80063ADC lbl_802B59A0; /* red */
Color_80063ADC lbl_802B59B0; /* green */
Color_80063ADC lbl_802B59C0; /* blue */
}
extern "C" void Color_InitConstants(void) {
    gColorBlack.init(0.0f, 0.0f, 0.0f, 1.0f);
    gColorWhite.init(1.0f, 1.0f, 1.0f, 1.0f);
    lbl_802B59A0.init(1.0f, 0.0f, 0.0f, 1.0f);
    lbl_802B59B0.init(0.0f, 1.0f, 0.0f, 1.0f);
    lbl_802B59C0.init(0.0f, 0.0f, 1.0f, 1.0f);
}
#pragma pop

u32 gap_08_802B59D0_bss[8];
