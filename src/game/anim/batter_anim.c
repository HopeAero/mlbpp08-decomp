/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* motion numbers, ten per case; BatterAnim_StartHomeRunWatch picks the table and homeRunPose the entry */
const s32 lbl_1_rodata_11990_t[10] = { 0, 4, 8, 12, 16, 20, 24, 28, 32, 36 };
static const s32 lbl_1_rodata_119B8_t[10] = { 2, 6, 10, 14, 18, 22, 26, 30, 34, 38 };
static const s32 lbl_1_rodata_119E0_t[10] = { 80, 80, 80, 80, 80, 82, 82, 82, 82, 82 };
static const s32 lbl_1_rodata_11A08_t[10] = { 8, 8, 8, 8, 8, 28, 28, 28, 28, 28 };
static const s32 lbl_1_rodata_11A30_t[10] = { 1, 5, 9, 13, 17, 21, 25, 29, 33, 37 };
static const s32 lbl_1_rodata_11A58_t[10] = { 3, 7, 11, 15, 19, 23, 27, 31, 35, 39 };
static const s32 lbl_1_rodata_11A80_t[10] = { 81, 81, 81, 81, 81, 83, 83, 83, 83, 83 };
static const s32 lbl_1_rodata_11AA8_t[10] = { 9, 9, 9, 9, 9, 29, 29, 29, 29, 29 };
static const s32 lbl_1_rodata_11AD0_t[10] = { 40, 44, 48, 52, 56, 60, 64, 68, 72, 76 };
static const s32 lbl_1_rodata_11AF8_t[10] = { 42, 46, 50, 54, 58, 62, 66, 70, 74, 78 };
static const s32 lbl_1_rodata_11B20_t[10] = { 48, 48, 48, 48, 48, 68, 68, 68, 68, 68 };
static const s32 lbl_1_rodata_11B48_t[10] = { 41, 45, 49, 53, 57, 61, 65, 69, 73, 77 };
static const s32 lbl_1_rodata_11B70_t[10] = { 43, 47, 51, 55, 59, 63, 67, 71, 75, 79 };
static const s32 lbl_1_rodata_11B98_t[10] = { 49, 49, 49, 49, 49, 69, 69, 69, 69, 69 };
/* 21 curves read by BatterAnim_UpdateReach: up to 8 keys, three (time, value) pairs each; -1 closes the list */
static const f32 lbl_1_rodata_11BC0_t[21][8][3][2] = {
    { { { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { 8.0f, 1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 5.0f, 0.3f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 8.0f, 0.0f }, { 8.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.4f }, { 15.0f, 0.4f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 20.0f, 0.0f }, { 20.0f, 0.0f } }, { { -1.0f, -1.0f }, { 30.0f, 1.0f }, { 30.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.0f }, { 15.0f, 0.0f } }, { { -1.0f, -1.0f }, { 27.0f, 1.0f }, { 27.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 4.0f, 0.0f }, { 4.0f, 0.0f } }, { { -1.0f, -1.0f }, { 9.0f, 0.4f }, { 9.0f, 0.4f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 10.0f, 0.0f }, { 30.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 1.0f }, { 35.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 4.0f, 0.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { 10.0f, 0.3f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { 15.0f, 1.0f }, { 8.0f, 0.0f }, { -1.0f, -1.0f } }, { { 26.0f, 0.0f }, { 15.0f, 1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { 26.0f, 1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { 28.0f, 0.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.0f }, { 15.0f, 0.0f } }, { { -1.0f, -1.0f }, { 25.0f, 1.0f }, { 25.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.0f }, { 15.0f, 0.0f } }, { { -1.0f, -1.0f }, { 25.0f, 1.0f }, { 25.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.0f }, { 15.0f, 0.0f } }, { { -1.0f, -1.0f }, { 25.0f, 1.0f }, { 25.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { 15.0f, 1.0f }, { 8.0f, 0.0f }, { -1.0f, -1.0f } }, { { 26.0f, 0.0f }, { 15.0f, 1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { 26.0f, 1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { 28.0f, 0.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 10.0f, 0.0f }, { 10.0f, 0.0f } }, { { -1.0f, -1.0f }, { 20.0f, 1.0f }, { 20.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.0f }, { 15.0f, 0.0f } }, { { -1.0f, -1.0f }, { 20.0f, 1.0f }, { 20.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { 15.0f, 0.0f }, { 25.0f, 0.0f } }, { { -1.0f, -1.0f }, { 20.0f, 1.0f }, { 30.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
    { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { 45.0f, 0.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { 50.0f, 1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } }, { { -1.0f, -1.0f }, { -1.0f, -1.0f }, { -1.0f, -1.0f } } },
};
extern void Password_Create(void *);
extern double sin(double);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void *Text_GetSeasonText(s32, s32);
#pragma dont_reuse_strings on
#pragma cplusplus on
struct Rect105D18 {
    f32 x0, y0, x1, y1;
    f32 width() const { return __fabs(x1 - x0); }
    f32 height() const { return __fabs(y0 - y1); }
};
class VObj105D18 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect105D18 vf38(); virtual void vf3C(); virtual void vf40(void *);
};
extern "C" void Vec_AddSelf(void *, void *);
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x468];
    s32 f468;
    s32 f46C;
    s32 f470;
    u8 pad1[0x57C - 0x474];
    s32 f57C;
    s32 f580;
    s32 f584;
    s32 f588;
    s32 f58C;
    s16 h590;
    s16 h592;
    s16 h594;
    s16 h596;
    s16 h598;
    s16 h59A;
    s16 h59C;
    s16 h59E;
    s16 h5A0;
    u16 h5A2;
    u8 b5A4;
} SFE00C;
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
extern u8 lbl_1_data_199D4[68];
#pragma cplusplus on
struct V1073A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void MenuBatterModel_SetBatType(void *, s32);
void MenuBatterAnim_SetModel(void *arg0, void *arg1);
void MenuBatterAnim_SetForm(void *arg0, s32 arg1, s32 arg2);
void MenuBatterAnim_StartDemo(void *arg0);
#pragma cplusplus on
struct V104C88 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); };
struct V10790C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void *vf18(void *, u8);
};
extern "C" s32 Rotation_GetCount(void *);
extern "C" u16 Rotation_GetPitcher(void *, s32);
#pragma cplusplus reset
typedef struct { char pad[0x24]; int arr[3]; int idx; } Fn144BE8S;
typedef struct { char pad[0x38]; int arr[3]; int idx; } Fn11E7FCS;
typedef struct { char pad[0x34]; int arr[3]; int idx; } Fn132BF0S;
typedef struct { char pad[0x40]; int arr[3]; int idx; } Fn114B7CS;
typedef struct { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Fn1192E0S;
typedef struct { char pad[0x28]; int timer; char pad2[0x48]; int arr[3]; int idx; } Fn12F04CS;
typedef struct S115034 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 introMotion; } *poseRow;
    u8 pad18[0x20];
    u8 moving;
    u8 pad39[3];
    s32 owner;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
struct Obj115034 { int unk0; };
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void call115034(S115034 *p, Obj115034 *o) {
    (o->*(*(Fn115034 *)(p->tbl[p->index] + p->count[p->index] * 16)))();
}
#pragma cplusplus reset
static inline void advance115034(S115034 *p) {
    int i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
extern void* lbl_1_data_19AB8[];
extern u8 lbl_1_data_1A1F0[];
extern u8 lbl_1_data_19B20[];
extern void DirectionalLight_Destroy(void *);
extern void DirectionalLight_Init(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void AmbientLight_Init(void *);
extern void BatModel_Create(void *);
extern void ModelSet_Create(void *);
extern void MenuBatterModel_Create(void *);
extern void *MenuBatterAnim_Create(void *);
extern void *MenuPitcherAnim_Create(s32 *);
extern const f32 lbl_1_rodata_EF80;
extern const f32 lbl_1_rodata_EF84[];
extern void __destroy_arr(void *, void *, s32, s32);
extern void *MotionFiles_Get(void);
extern void *MotionFiles_HasMemory(void);
extern void MotionFiles_ReleaseMemory(void);
extern void *ModelFiles_HasMemory(void);
extern void ModelFiles_ReleaseMemory(void);
extern void ModelFiles_ReleaseList(void *, int);
extern void MenuBatterModel_Destroy(void *, int);
extern void BatModel_Destroy(void *, int);
extern void AmbientLight_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void ModelSet_Destroy(void *, int);
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void* WindowBox_Destroy(void*, int);
extern s32 Team_IsMlb(s32);
extern u8 lbl_1_rodata_ED90[];
extern u8 *Match_GetSide(s32);
extern s32 Team_IsArrange(s32);
extern s32 Team_IsMii(s32);
extern void Match_BuildMlbTeam(u8, s32);
extern void Match_BuildArrangeTeam(s32, s32, s32);
extern void Match_BuildMiiTeam(s32, s32, s32);
extern void Pane_SetPosXY();
extern void* lbl_1_data_1DAC8[68];
extern u8 lbl_1_data_24B60[];
extern s32 gModelDetail;
typedef struct { s32 pad0; s32 f4; s32 pad8; s32 padC; } Row14A844;
typedef struct { u8 pad[0x80]; s32 f80; u8 pad84[8]; Row14A844 *f8C; s32 f90; } Obj14A844;
#pragma cplusplus on
struct Unk1449EC { u8 pad0[0x18]; u32 nextMotion; u8 pad1c[0xC]; s32 state; s32 sub; };
class VObj108114 {
public:
    virtual void vf08(s32);
};
struct Holder108114 {
    void *vtbl;
    VObj108114 *obj;
};
struct Link108114 { s32 unk0; s32 unk4; };
struct Obj108114 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder108114 holder;
    Link108114 *link;
};
class VObjFC9A8 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf3C();
    virtual void vf40(s32, s32, s32);
};
class VObj1050A4 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void vf3C(void *, s32);
};
class VObj1058CC {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void vf3C(void *);
};
#pragma cplusplus reset
extern s32 SeasonTuning_GetValue(s32, s32);
extern void AcceptPrompt_SetVisible(void *, s32);
extern const f32 lbl_1_rodata_EEC4;
extern const f32 lbl_1_rodata_EEC0;
extern void *WindowBox_Create();
extern s32 SkipMessageWindow_Build(void *, void *);
extern void MenuPitcherAnim_SetModel(void *, void *);
extern void Anim_SetMoverMirrored(s32 *, s32);
extern void MenuBatterModel_SetSide(void *, s32);
extern void MenuPitcherAnim_SetForm(void *, s32, s32);
extern void MenuPitcherAnim_StartDemo(void *);
extern void Model_SetFace(void *, s32);
extern u16 Roster_GetTeamPlayerIdAt(u8, s32);
extern s32 PlayerTable_GetId(u16);
extern const f32 lbl_1_rodata_EFCC;
extern const f32 views_EED0[][4];
extern void WindowBox_SetScale(void *, f32, f32);
#pragma cplusplus on
class VObj105DE4 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(s32);
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern u8 lbl_1_data_199D0[];
extern u32 gFrameCount;
extern void Picture_SetPaletteOffset(void *, u8);
extern void Pane_Draw(void *);
extern u8 lbl_1_data_190C8[];
extern void *Picture_Create(void *);
extern void UpdateTask_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void SlideGroup_Create(void *);
extern void *Engine_GetFiles(void);
extern void FileLoader_Request(void *, s32);
extern u8 lbl_1_data_196A0[32];
extern void Screen_AttachNode(void *, s32);
extern u32 lbl_1_data_19C90[3];
extern u8 lbl_1_data_19C84[12];
extern s32 ModelFiles_IsPlayerUniformReady(void *, s32, s32);

struct Rod12_109F { u32 a, b, c; };
u8 *Look_GetCameramanUniform(void);
typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2[7]; } Pair_11AA64;
extern V3_11AA64 first11AA64_0;
extern V3_11AA64 first11AA64_1;
extern Pair_11AA64 lbl_1_data_1A628;
extern s8 lbl_1_bss_8320;
typedef struct { u8 pad0[0x30]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
extern s8 lbl_1_bss_833D;
typedef struct { u8 pad0[0x4]; void *unk4; u8 pad8[0x68]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1314A4;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; V3_11AA64 a; V3_11AA64 b; } G1314A4;
extern u8 jumptable_1_data_1AF48[];
extern V3_11AA64 lbl_1_data_1D900;
extern V3_11AA64 lbl_1_data_1D90C;
extern Pair_11AA64 lbl_1_data_1D920;
extern s8 lbl_1_bss_8384;
typedef struct { u8 pad0[0x58]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14A2A0;
extern s8 lbl_1_bss_8330;
typedef struct { u8 pad0[0x70]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk123180;
#pragma cplusplus on
class SeqOwnerSt { public: u8 pad0; };
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
extern V3_11AA64 lbl_1_data_24B04;
extern V3_11AA64 lbl_1_data_24B10;
extern Pair_11AA64 lbl_1_data_24B28;
extern s8 lbl_1_bss_83A4;
typedef struct { u8 pad0[0x50]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk15666C;
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
extern s8 lbl_1_bss_8350;
extern V3_11AA64 lbl_1_data_1A240;
extern V3_11AA64 lbl_1_data_1A24C;
extern Pair_11AA64 stepTable_1147E0;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2; } Pair32_1147E0;
typedef struct { u8 pad0[0x3C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
extern V3_11AA64 lbl_1_data_1C638;
extern V3_11AA64 lbl_1_data_1C644;
extern Pair_11AA64 lbl_1_data_1C658;
typedef struct { u8 pad0[0x2C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk139A00;
extern s8 lbl_1_bss_8368;
extern V3_11AA64 lbl_1_data_1D25C;
extern V3_11AA64 lbl_1_data_1D268;
extern Pair_11AA64 lbl_1_data_1D280;
typedef struct { u8 pad0[0x20]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk144ABC;
extern s8 lbl_1_bss_8328;
extern V3_11AA64 first11E548_0;
extern V3_11AA64 first11E548_1;
extern Pair_11AA64 lbl_1_data_1AAD8;
typedef struct { u8 pad0[0x34]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11E548;
typedef struct { u8 pad0[0x4860]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14CA30;
typedef struct { u8 pad0[0x4C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
extern s8 lbl_1_bss_838F;
extern s8 lbl_1_bss_838E;
extern u8 lbl_1_data_23D38[];
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
static inline int Unk153C98_changed(const Unk153C98 *a) {
    s32 i;
    if (a->index == -1) return 0;
    for (i = 0; i <= a->index; i++) {
        if (a->cnt[i] != a->tbl[i]) return 1;
    }
    return 0;
}
static inline s32 Unk153C98_level(const Unk153C98 *a, s32 i) { return a->tbl[i]; }
static inline int Unk153C98_isBack(const Unk153C98 *a) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != 0x21) return 0;
    return 1;
}
static inline int Unk153C98_isBackFrom(const Unk153C98 *a, s32 step) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != step) return 0;
    return 1;
}
typedef struct { char pad[0x34]; int arr[3]; int idx; } Fn11ADC4S;
typedef struct { char pad0[4]; void *anim; char pad8[0x1C]; int timer; int framesToContact; char pad2C[8]; int arr[3]; int idx; } Fn11DCA4S;
typedef struct { char pad[0x14]; int a; int b; int c; int pad2; int arr[3]; int idx; } Fn1476D4S;
typedef struct { char pad[0x20]; int a; int b; char pad2[0x4C]; int arr[3]; int idx; } Fn12714CS;
extern void __ptmf_scall(s32, void *);
extern s32 ModelFiles_IsPlayerFaceReady(void *, s32, s32);
extern void *ModelFiles_Get(void);
extern s32 Anim_IsAtEnd(void *, int, int);
extern f32 Anim_GetFrame(void *, s32, s32);
extern f32 lbl_1_rodata_115F0;
extern s32 MotionFiles_IsBattingFormReady(void *, s32);
extern s32 Anim_IsOnFrame(void *, f32);
extern void PitchingForm_GetReleaseFrame(void);
extern s32 PitchingForm_GetNumber(void *);
extern s32 PitchingForm_GetFlags(s32);
extern const f32 lbl_1_rodata_11968;
extern const f32 lbl_1_rodata_11984;
extern f64 lbl_1_rodata_11970;
extern s8 *Text_GetLanguage(void);
extern s32 Picture_IsAutoPos(void *);
extern s32 Rand_Range(s32);
extern s32 Random_GetRange(s32, s32);
extern s32 lbl_1_data_19EB0[];
extern u8 lbl_1_data_19F10[];
extern void Model_SetNumber(void *, s32, s32, s32);
extern u32 lbl_1_data_19B60[][3];
extern u8 lbl_1_data_19B78[];
extern void *Picture_ResolveData(s32, u32);
extern f32 lbl_1_rodata_F050;
extern const f32 lbl_1_rodata_F054;
extern f64 lbl_1_rodata_F058;
extern u8 kPanelCourse10BB98[];
extern u8 kPanelCourse10BF98[];
typedef struct {
    unsigned short tbl[0x166];
    unsigned short cnt;
} Tbl_10266C;
extern void (*lbl_1_data_1A060[])(void);
extern const float lbl_1_rodata_11978;
extern int Anim_Advance(void *, int, int, int, float);
typedef struct { char pad[0x30]; int arr[3]; int idx; } S139B4C;
extern const f32 lbl_1_rodata_12BF0;
extern const f32 lbl_1_rodata_12C04;
typedef struct Seq11FA1C { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[8]; void *windupForm; u8 pad20[0x18]; s32 count[3]; s32 index; } Seq11FA1C;
typedef struct Unk120E24 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[8]; void *windupForm; u8 pad20[0x18]; s32 count[3]; s32 index; } Unk120E24;
extern s32 CharacterView_GetObjectsFile(void);
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
typedef struct S115E10Sub { u8 pad0[0x18]; s32 outroMotion; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *anim; u8 pad8[0xC]; S115E10Sub *poseRow; u8 pad18[0x20]; u8 moving; u8 pad39[3]; void *owner; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
static inline void S115E10_inc(S115E10 *p) {
    s32 i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
static inline u8 *S115E10_cur(S115E10 *p) { return p->ptr[p->index]; }
static inline s32 S115E10_cnt(S115E10 *p) { return p->count[p->index]; }
#pragma cplusplus on
static inline void S115E10_call(S115E10 *p) {
    S115E10Ent *e = (S115E10Ent *)p->ptr[p->index];
    s32 c = p->count[p->index];
    (((S115E10Obj *)p->owner)->*(e[c].fn))();
}
#pragma cplusplus reset
typedef struct Seq14252C { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0x14]; s32 count[3]; s32 index; } Seq14252C;
extern const f32 lbl_1_rodata_12C08;
extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
extern void *BatterSharedMotions_GetMotion(void *, s32);
extern s32 BatterSharedMotions_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
typedef struct Unk141D70 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Unk141D70;
extern const f32 lbl_1_rodata_12C00;
extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);
typedef struct Counter3 {
    void *unk0;
    void *anim;
    u8 pad8[0x28];
    s32 count[3];
    s32 index;
} Counter3;
typedef struct Unk11C4D8 { u8 pad0[4]; void *anim; u8 pad8[0x1C]; s32 timer; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk11C4D8;
extern const f32 lbl_1_rodata_118C0;
typedef struct CounterIdx4C { void *unk0; void *anim; u8 pad8[0x2C]; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } CounterIdx4C;
typedef struct Counter11E2C8 { void *unk0; void *anim; u8 pad8[0x20]; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Counter11E2C8;
typedef struct Counter3B { void *unk0; void *anim; u8 pad8[0x14]; s32 unk1C; u8 pad20[4]; s32 count[3]; s32 index; } Counter3B;
typedef struct Counter40 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[8]; f32 unk8; } *unk14; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter40;
typedef struct Fn126EA0S { void *unk0; void *anim; char pad8[0x18]; int a; int b; char pad2[0x4C]; int arr[3]; int idx; } Fn126EA0S;
typedef struct Counter3C { void *unk0; void *anim; u8 pad8[0x6C]; s32 count[3]; s32 index; } Counter3C;
extern const f32 lbl_1_rodata_12B80;
extern void *Anim_IsMirrored(void *);
extern void BatterAnim_UpdateReach(void *, int, f32, f32, f32, void *);
typedef struct Seq1293E0 { void *unk0; void *anim; s32 mirrored; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[8]; f32 reachSide; u8 pad34[0x40]; s32 count[3]; s32 index; } Seq1293E0;
typedef struct Counter3E { void *unk0; void *anim; u8 pad8[0x38]; s32 count[3]; s32 index; } Counter3E;
typedef struct Counter11D4C0 { void *unk0; void *anim; u8 pad8[0x2C]; s32 count[3]; s32 index; } Counter11D4C0;
typedef struct Counter13AFD8 { void *unk0; void *anim; u8 pad8[0x1C]; f32 deliveryRate; u8 pad28[8]; s32 count[3]; s32 index; } Counter13AFD8;
typedef struct Counter3D { void *unk0; void *anim; u8 pad8[0x28]; s32 count[3]; s32 index; } Counter3D;
typedef struct Counter3F { void *unk0; void *anim; u8 pad8[0x14]; s32 unk1C; u8 pad20[0x10]; s32 count[3]; s32 index; } Counter3F;
extern const f32 lbl_1_rodata_12BB8;
extern const f32 lbl_1_rodata_118C0;
typedef struct Unk11971C { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Unk11971C;
typedef struct Unk11901C { u8 pad0[0x34]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Unk11901C;
typedef struct Unk11F47C { u8 pad0[0x2C]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F47C;
typedef struct Unk11DE28 { u8 pad0[0x24]; s32 timer; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DE28;
typedef struct Unk1430C0 { u8 pad0[0x1C]; s32 timer; u8 pad20[0x10]; s32 count[3]; s32 index; } Unk1430C0;
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;
typedef struct Unk12D7F4 { u8 pad0[4]; void *anim; u8 pad8[0x74 - 8]; s32 count[3]; s32 index; } Unk12D7F4;
extern const f32 lbl_1_rodata_12B84;
typedef struct Unk11BCFC { u8 pad0[4]; void *anim; u8 pad8[0x34 - 8]; s32 counts[3]; s32 idx; } Unk11BCFC;
extern const f32 lbl_1_rodata_12C00;
typedef struct Seq1418F4 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Seq1418F4;
typedef struct Unk143A18 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0x14]; s32 count[3]; s32 index; } Unk143A18;
typedef struct Unk12C53C { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk12C53C;
typedef struct Unk133ACC { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk133ACC;
typedef struct Unk133160 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[4]; u8 unk2C; u8 pad2D[7]; s32 count[3]; s32 index; } Unk133160;
typedef struct Unk142CC8 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xC]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; } Unk142CC8;
typedef struct Unk145BA0 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; s32 motion; s32 nextMotion; u8 pad1C[8]; s32 count[3]; s32 index; } Unk145BA0;
typedef struct Unk126CF4 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk126CF4;
typedef struct Unk12E824 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; void *sharedMotions; u8 pad18[8]; s32 motion; s32 nextMotion; u8 pad28[0x4C]; s32 count[3]; s32 index; } Unk12E824;
typedef struct Unk12F62C { u8 pad0[4]; void *anim; s32 mirrored; void *model; void *form; void *sharedMotions; u8 pad18[8]; s32 motion; s32 nextMotion; u8 pad28[0x34]; s32 buntSide; u8 pad60[0x14]; s32 count[3]; s32 index; } Unk12F62C;
typedef struct Unk121FE8 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x18]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk121FE8;
typedef struct Unk11DB08 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x14]; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DB08;
typedef struct Counter11B6E0 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11B6E0;
typedef struct Unk11F764 { u8 pad0[4]; void *anim; u8 pad8[0x2C - 8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F764;
typedef struct Unk11FC3C { u8 pad0[4]; void *anim; u8 pad8[0x38 - 8]; s32 counts[3]; s32 idx; } Unk11FC3C;
extern const f32 lbl_1_rodata_11988;

extern void (*lbl_1_data_1A048[])(void);

extern void (*lbl_1_data_1A018[])(void);

extern void (*lbl_1_data_19FE8[])(void);

extern void (*lbl_1_data_1A000[])(void);

extern u32 lbl_1_bss_8310;

extern void Memory_Delete(void*);
typedef struct Link1565BC { void* vt; int pad; struct Link1565BC* prev; struct Link1565BC* next; } Link1565BC;
typedef struct Obj1565BC { u8 pad[0x40]; Link1565BC sub; } Obj1565BC;
typedef struct Obj14A1A8 { u8 pad[0x38]; Link1565BC a; Link1565BC b; } Obj14A1A8;
typedef struct Seq1335E8 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0xC]; s32 count[3]; s32 index; } Seq1335E8;
typedef struct Seq12A294 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; s32 timer; u8 pad2C[4]; f32 reachSide; u8 pad34[0x40]; s32 count[3]; s32 index; } Seq12A294;
extern void *CatcherMotions_GetMotion(void *, s32);
extern s32 CatcherMotions_GetFile(void *);
extern void Anim_UpdateBlend(void *, s32);
extern u8 lbl_1_data_1D220[];
extern const f32 lbl_1_rodata_EDC0[];
extern const f32 lbl_1_rodata_EDC4;
extern u32 lbl_1_data_197F0[7];
extern u32 lbl_1_data_1980C[3];
extern u32 lbl_1_data_19818[3];
extern u32 lbl_1_data_19824[3];
extern u32 lbl_1_data_19830[16];
extern void *Pane_Create(void *);
extern s32 lbl_1_data_1AF38[];
extern void* lbl_1_bss_82E8[];
extern void* lbl_1_data_196C0[];
extern void* StepTask_Destroy(void*, int);
extern void* StepTask_Create(void*);
extern void* PitchNameKeyboard_Create(void*, void*, s32);
typedef struct Obj1FF760 { void* vt; u8 pad4[0x34]; s32 m38; u8 pad3C[8]; s32 m44; s32 m48; } Obj1FF760;
typedef struct VtFDA2C { s32 pad0; s32 pad4; void (*dtor)(void*, s32); } VtFDA2C;
typedef struct ObjFDA2C { VtFDA2C* vt; } ObjFDA2C;
#pragma cplusplus on
class VObjFDA2C { public: virtual void vf08(s32); };
class VObj105574 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); };
class VObj109180 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
};
class VObj10AB54 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual int vf50(f32);
    u8 pad4[0x13C - 4]; f32 unk13C; f32 unk140;
};
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern u32 lbl_1_data_19C90[3];
extern u8 lbl_1_data_19C84[12];
struct Link109E10 { s32 unk0; s32 unk4; };
class VObj109E10 {
public:
    virtual void vf08(s32);
};
struct Holder109E10 {
    void *vtbl;
    VObj109E10 *obj;
};
struct Obj109E10 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder109E10 holder;
    Link109E10 *link;
};
class VObj10D868 { public: virtual ~VObj10D868(); };
class VObj11411C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class VObj11412C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj1140B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
class VObj10E738 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(s32);
    u8 pad4[0x64];
    s32 unk68;
};
class VObjFD038 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(s32); virtual void vfBC();
    virtual int vfC0(s32, s32); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0();
};
class SeqOwner { public: u8 pad0; };
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
class SeqSm {
public:
    SeqOwner *owner;
    s32 count[3];
    s32 index;
    u8 pad14[0x20 - 0x14];
    SeqStep *steps[3];
    s32 current() const { return count[index]; }
    SeqStep *table() { return steps[index]; }
    void call() { (owner->*(table()[current()].fn))(); }
};
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
typedef struct SeqVec { s32 *begin; s32 *end; } SeqVec;
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHost {
    u8 pad0[0x38];
    s32 unk38;
    s32 *unk3C;
    s32 *unk40;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHost;
typedef struct SeqHostVec {
    u8 pad0[0x38];
    s32 unk38;
    SeqVec unk3C;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHostVec;
static inline SeqVec SeqHostVec_list(SeqHostVec *h) { return h->unk3C; }
#pragma cplusplus on
struct SeqVecRef {
    s32 *begin; s32 *end;
    SeqVecRef(const SeqVec &v) : begin(v.begin), end(v.end) {}
    s32 operator[](s32 i) const { return begin[i]; }
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Look_GetTeamUniform(s32);
extern "C" void ModelFiles_LoadCrewUniform(void *, void *, s32);
extern "C" void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);
#pragma cplusplus reset
typedef struct SeqHost153368 {
    u8 pad0[0x38];
    s32 unk38;
    void **unk3C;
    u8 pad40[0x4C - 0x40];
    SeqSm sm;
} SeqHost153368;
extern "C" s32 Look_GetFaceModel(void *);
extern "C" void ModelFiles_LoadCrewFace(void *, s32, s32);
typedef struct SeqHost1517E0 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x44 - 0x3C];
    void *unk44;
    u8 pad48[0x4C - 0x48];
    SeqSm sm;
} SeqHost1517E0;
extern "C" void ModelFiles_LoadPlayerFace(void *, s32, s32, s32);
typedef struct SeqHost151C54 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x48 - 0x3C];
    void *unk48;
    SeqSm sm;
} SeqHost151C54;
extern "C" void ModelFiles_LoadPlayerFace(void *, s32, s32, s32);
typedef struct SeqHost11B558 {
    u8 pad0[0x1C];
    s32 motion;
    s32 nextMotion;
    u8 pad24[0x30 - 0x24];
    SeqSm sm;
} SeqHost11B558;
typedef struct SeqHost121E60 {
    u8 pad0[0x20];
    s32 windupSlot;
    s32 motion;
    s32 nextMotion;
    u8 pad2C[0x34 - 0x2C];
    SeqSm sm;
} SeqHost121E60;
typedef struct SeqHost11B3B8 {
    u8 pad0[0x14];
    s32 formSlot;
    u8 formReady;
    u8 pad19[0x2C - 0x19];
    u8 loaded;
    u8 pad2D[3];
    SeqSm sm;
} SeqHost11B3B8;
extern "C" s32 MotionFiles_IsPitchingFormReady(void *, s32);
extern "C" s32 CharacterViewAnim_IsMoving(void *);
extern "C" void Anim_SetFrame(void *, int, int, float);
extern "C" const f32 lbl_1_rodata_116D8;
typedef struct SeqHost115C60 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x34 - 8];
    s32 timer;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost115C60;
typedef struct SeqHost11EE20 {
    u8 pad0[0x14];
    s32 formSlot;
    u8 formReady;
    u8 pad19[0x30 - 0x19];
    u8 loaded;
    u8 pad31[0x34 - 0x31];
    SeqSm sm;
} SeqHost11EE20;
typedef struct SeqHost119C28 {
    u8 pad0[0x28];
    s32 pitchingFormSlot;
    u8 pitchingReady;
    u8 unk2D;
    u8 pad2E[0x3C - 0x2E];
    SeqSm sm;
} SeqHost119C28;
typedef struct Counter12F18C {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x38 - 8];
    f32 rate;
    u8 pad3C[0x74 - 0x3C];
    s32 count[3];
    s32 index;
} Counter12F18C;
typedef struct SeqHost14D4A0 {
    u8 pad0[0x4790];
    u8 unk4790[0x4860 - 0x4790];
    SeqSm sm;
} SeqHost14D4A0;
typedef struct SeqHost11F150 {
    u8 pad0[0x20];
    s32 windupSlot;
    u8 pad24[0x34 - 0x24];
    SeqSm sm;
} SeqHost11F150;
typedef struct SeqHost118B70 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x10];
    void *battingForm;
    u8 pad1C[0x34 - 0x1C];
    s32 timer;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost118B70;
extern "C" int fn_1_1821C8(void *);
extern const f32 lbl_1_rodata_118C0;
extern const f32 lbl_1_rodata_1197C;
extern "C" s32 BattingForm_GetMotion(void *, s32);
extern "C" s32 BattingForm_GetFile(void *);
extern "C" s32 Anim_GetLength(void *, s32, s32);
extern void Anim_FadeToLegsAndTrunk(void *, s32, s32, s32, s32, f32);
typedef struct SeqHost11BE6C {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x24 - 0x14];
    s32 timer;
    u8 pad28[8];
    SeqSm sm;
} SeqHost11BE6C;
typedef struct SeqHost122714 {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x34 - 0x14];
    SeqSm sm;
} SeqHost122714;
typedef struct SeqHost11DF74 {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x28 - 0x14];
    s32 framesToContact;
    u8 pad2C[0x30 - 0x2C];
    SeqSm sm;
} SeqHost11DF74;
typedef struct SeqHost1189B0 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x10];
    void *battingForm;
    u8 pad1C[0x34 - 0x1C];
    s32 timer;
    u8 pad38[4];
    SeqSm sm;
} SeqHost1189B0;
extern const f32 lbl_1_rodata_118C4;
typedef struct SeqHost1180A4 {
    u8 pad0[0x38];
    u8 moving;
    u8 pad39[0x3C - 0x39];
    SeqSm sm;
} SeqHost1180A4;
typedef struct SeqHost117F04 {
    u8 pad0[0x1C];
    s32 battingFormSlot;
    u8 battingReady;
    u8 unk21;
    u8 pad22[0x3C - 0x22];
    SeqSm sm;
} SeqHost117F04;
class VObjFFCA4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
class VObj10AB28 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(f32);
    u8 pad4[0x134 - 4];
    f32 unk134;
    f32 unk138;
};
class VObj108C00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj10833C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
#pragma cplusplus reset
extern void MessageWindow_Open(void *);
extern void WindowBox_CloseNow(s32);
extern void MessageWindow_LayoutText(void *, s32, s32);
extern void *MessageWindow_Create(void *, s32, s32);
extern void Pane_MeasureTreeBox(void *, s32);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern f32 lbl_1_rodata_EFE0;
extern f32 lbl_1_rodata_EFE4;
extern void* Memory_New(u32);
extern void *lbl_1_bss_82F8;
extern void *ProfileTable_Create(void *);
typedef struct Elem10D4 { u8 data[0x10D4]; } Elem10D4;
typedef struct Obj10D6BC { u8 pad0[0x5434]; Elem10D4 elems[5]; } Obj10D6BC;
extern void *Memory_NewInHeap(s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern u8 lbl_1_data_19518[];
extern u32 lbl_1_data_191F8[];
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 Pane_SetRoot(void *);
extern s32 Match_IsDhUsed(void);
extern s32 Arrange_GetTeam(s32);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern void Player_GetRoleSettings(void *, void *);
extern u8 fn_1_16EA4(void *);
extern void Lineup_InitRequest(void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern void *memset(void *, int, u32);
typedef struct EntFD688 {
    void *src;
    u32 unk4;
    void *data;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 pad : 18;
} EntFD688;
typedef struct OrdFD688 {
    u8 idx;
    u8 val;
    u8 flag;
} OrdFD688;
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void* Lineup_GetPlayer(u8, s16);
extern s32 Match_GetUniformKind(s32);
extern void fn_1_77A10(void*, u8);
extern void Picture_Destroy(void*, int);
extern void Pane_Destroy(void*, int);
extern void* Task_Start(void*, void*, s32);
extern void Picture_SetAutoPos(void*, s32);
extern void Picture_SetData(void*, s32);
extern void Picture_Load(void*, s32, s32);
void* TeamSetupScene_Init(void* arg0);
extern const f32 lbl_1_rodata_12BE8;
extern u8 lbl_1_data_1C598[];
typedef struct Unk1326CC {
    void *vt; s32 pad4; s32 pad8; s32 model; s32 motions; s32 zone; f32 gloveSide; f32 gloveHeight;
    s32 motion; s32 nextMotion; s32 unk28; u8 unk2C; u8 pad2D[3];
    void *owner; s32 phase; s32 state; s32 sub; s32 level; s32 unk44; s32 unk48; s32 unk4C;
    s32 unk50; s32 unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64;
} Unk1326CC;

typedef struct UnkFCE9C {
    u8 pad0[0xF0];
    u8 unkF0[0x104];
    s32 unk1F4;
} UnkFCE9C;
extern void PlainScreen_Destroy(void*, int);

typedef struct Unk10D45C {
    u8 pad0[0x8];
    u16 unk8[12];
} Unk10D45C;

typedef struct Unk1_bss_23118 {
    u8 pad0[0x13A];
    s8 unk13A;
    s8 unk13B;
} Unk1_bss_23118;
extern Unk1_bss_23118* gGameState;
extern u8* gAtBat;
extern u8 *gMatch;
extern u8 kCourse10B9C4[];
extern void Player_SetPitchType(void *, u8, u8);
extern void (*lbl_1_data_19F50[])(void);
extern void (*lbl_1_data_19F90[])(void);
extern void (*lbl_1_data_19FD0[])(void);
extern void (*lbl_1_data_1A030[])(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 lbl_1_data_1D95C[];
extern u8 lbl_1_data_1D940[];
extern s32 SuccessMatch_IsChallenge(void);
extern void CpuPitch_Run(void);

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

u8 *PlayerRow_GetRoleIcon(u8 *arg0);

extern u8 lbl_1_data_19110[];
extern void PlainScreen_Create(void*);

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

extern int Match_GetControlMode(void);
extern int Input_GetControllerType(s32);

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling off
extern u32 lbl_1_data_191F8[];
extern u8 lbl_1_data_19518[];
extern u32 lbl_1_data_19558[];
extern u32 lbl_1_data_1958C[];
extern void Pane_Destroy(void*, int);
extern void* Picture_ResolveData(s32, u32);
extern s32 Lineup_GetMinorPitcherCount(u8);
extern s32 Lineup_GetActiveCount(u8);
extern s32 Lineup_GetMinorFielderCount(u8);
extern void* Lineup_GetPlayer(u8, s16);
extern s32 Match_GetUniformKind(s32);
extern void fn_1_77A10(void*, u8);
extern int Match_GetGameMode(void);
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern void *Season_GetUserTeam(void);
extern s32 Team_IsMii(s32);
extern s32 Pane_SetRoot(void *);
extern void *TeamCell_Create(s32, s32, s32);
extern void fn_1_CC9F0(void *, void *);
extern void *SeasonTeamCell_New(s32, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern s32 Arrange_GetTeam(s32);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 Team_GetLeague(void *);
extern s32 Season_GetTodaysRival(void);
#pragma cplusplus on
class VObjFDCDC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(s32);
};
#pragma cplusplus reset

extern void *TeamLogo_CreateIn(s32);
extern void TeamLogo_SetKind(void *, s32);
extern void TeamLogo_ShowLeagueTeam(void *, void *);
extern void *SeasonTeamLogo_New(s32, s32);
extern void SeasonTeamLogo_SetTeam(void *, s32, s32);
extern void TeamLogo_SetTeam(void *, s32);
extern void TeamLogo_ShowArrangeTeam(void *, s32);
extern void *TeamLogo_CreateFor(s32, s32, s32);
extern void TeamLogo_ShowDefaultMark(void *, s32, s32);
#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
extern s32 League_GetTeamLogoFile(void *);
extern s32 Season_GetTeamLogoFile(s32, s32);
extern s32 TeamLogo_GetFile(s32);
#pragma scheduling on

extern s32 Roster_CountTeamPlayers(u8);
extern void *Roster_GetTeamSlot(u8, s16);
#pragma push
#pragma cplusplus on

#pragma pop

extern void Color_CopyFloats(f32 *, f32 *);

#pragma scheduling off

extern void* BlinkPicture_CreateFromLayouts(void*, f32, f32, void*, void*, void*, void*, void*, void*);
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
extern "C" void FileLoader_Release(void *, s32);
extern "C" void Task_Kill(void *);
extern "C" void Screen_DetachNode(void *);
struct SFF600 { u8 pad0[0x38]; VObj10D868 *objs[4]; };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* lbl_1_data_196C0[];
extern void* StepTask_Destroy(void*, int);
extern void* StepTask_Create(void*);
extern void* PitchNameKeyboard_Create(void*, void*, s32);
#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off
void* PitchNameTask_GetCurrent(void);
extern void* lbl_1_bss_82E8[];

#pragma scheduling reset

extern const u16 lbl_1_rodata_14CF4;
extern u8 lbl_1_bss_BA58[];
typedef struct BssFF8E0 {
    u8 pad[0x2A36];
    u16 name[10];
} BssFF8E0;
extern void fn_800224D4(void *, int);
s32 PitchNameKeyboard_IsReady(void *p);
s32 PitchNameKeyboard_IsDone(void *p);
char *PitchNameKeyboard_GetText(char *p);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

extern u8 lbl_1_data_19738[];
extern u8 lbl_1_data_19778[];
extern u8 lbl_1_data_197B8[];
extern void *PageCounter_Create(void *);
extern void Screen_AttachNode(void *, s32);
extern void PaletteAnim_Load(void *, s32, s32);
extern void PaletteAnim_SetPicture(void *, void *);
extern void PaletteAnim_SetPart(void *, void *);
extern void UpdateTask_Create(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
typedef struct Obj1FFF20 { void *vt; u8 pad4[0x31]; u8 unk35; u8 pad36[2]; void *unk38; u8 unk3C; u8 pad3D[3]; s32 unk40; void *unk44; void *unk48; } Obj1FFF20;
extern void Pane_SetPosXY(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern s32 Pane_SetRoot(void *);
#pragma cplusplus on
class VObjFFA9C {
public:
    virtual ~VObjFFA9C();
};
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on

extern "C" void Math_ClearVec4(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

extern void *PaletteAnim_New(void *);
extern void PaletteAnim_SetLoop(void *, s32);
extern void PaletteAnim_SetPlaying(void *, s32);
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

extern void Confetti_Build(void *, s32, s32, s32);

#pragma cplusplus on
class VObj101DD4 {
public:
    virtual void vf08(s32);
};
struct Holder101DD4 {
    void *vtbl;
    VObj101DD4 *obj;
};
struct Link101DD4 { s32 unk0; s32 unk4; };
struct Obj101DD4 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder101DD4 holder;
    Link101DD4 *link;
};
extern u32 lbl_1_data_19818[3];

extern "C" void Vec_ScaleSelf(void *, f32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_Scale2(void *, void *, f32);
extern "C" void Vec_SubtractSelf(void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

extern void *LayerGroup_Create(void *, s32);
extern void Pane_Destroy(void *, int);
extern s32 Pane_SetRoot(void *);
#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma opt_propagation off

#pragma opt_propagation reset
extern "C" int Random_GetBelow(int);
extern "C" int Password_HasValidName(void *);
extern "C" void Password_PackPlayer(void *);
extern "C" void Password_CodesToText(void *);
extern "C" int Password_MatchAlphabet(void *, int);
extern "C" int Password_UnpackByMode(void *);
extern "C" void *Player_Destroy(void *, int);

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
extern void Player_Copy(void *);
extern void Player_CreateCopy(void *, void *);

#pragma scheduling on

extern u16 Player_GetLastNameLetter(void *, s32);
extern u16 Player_GetFirstNameLetter(void *, s32);

extern void *memset(void *, int, u32);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern int Password_UnpackRaw(void *);
extern void Password_UnpackPlayerFields(void *);
extern void Save_UnpackFields(void *, char *, void *);
extern void Player_ReadCode(void *, char *);
extern void *lbl_1_data_8BB0[16];

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct Del104D90 {
    virtual ~Del104D90();
};
extern u8 lbl_1_data_199D4[68];
extern "C" void *Password_Destroy(void *, int);
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, int);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

extern void PasswordGrid_Build(void);

#pragma scheduling reset
extern u8 lbl_1_data_19A58[];
extern u8 lbl_1_data_19A18[];
extern void *Picture_Create(void *);
extern u32 Engine_GetFrameCount(void);
extern void Picture_SetPaletteOffset(void *, u8);
extern void Pane_Draw(void *);
#pragma scheduling on
#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

extern const f32 lbl_1_rodata_EECC;
extern void *Text_GetSeasonText(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void WindowBox_ApplySize(u8 *);

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);

extern "C" s32 Model_IsFaceSet(void *);
extern "C" s32 Model_IsUniformSet(void *);
extern "C" void LookPreview_PlaceHeldBat(u8 *);
extern "C" void MenuBatterAnim_Update(Unk11AA64 *);
extern "C" u8 MenuBatterAnim_IsLoaded(u8 *);
extern "C" void MenuPitcherAnim_Update(Unk11E548 *);
extern "C" u8 MenuPitcherAnim_IsLoaded(u8 *);

extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" s32 ModelFiles_IsListReady(void *, s32);
extern "C" void LookPreview_BuildModel(u8 *);
extern "C" void LookPreview_WaitReady(u8 *);
extern "C" void LookPreview_UpdateView(u8 *);

extern "C" f32 Pane_GetWorldX(void *);
extern "C" f32 Pane_GetWorldY(void *);
extern "C" void Pane_SetClipping(void *, s32);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

extern u32 lbl_1_data_19B60[][3];
extern u8 lbl_1_data_19B78[];
#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

u8 *Match_GetPracticeSettings(void);

#pragma scheduling reset

#pragma scheduling reset
extern u8 lbl_1_data_19BE0[];
typedef struct Unk107BC8 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 entries[0x2C][0xE4];
    /* 0x2734 */ u16 ids[0x2C];
    /* 0x278C */ s32 count;
    /* 0x2790 */ u8 order[0x2C];
    /* 0x27BC */ u8 total;
} Unk107BC8;
extern void* RosterList_Create(void*);

extern void* RosterList_Destroy(void*, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
extern "C" u16 Roster_GetSlotPlayerId(void *);
extern "C" u8 Roster_GetSlotPitcherRole(void *);
extern "C" u8 Roster_GetSlotLevel(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* Roster_CountPlayers(void*);

extern void* PlayerTable_GetById(void*);

#pragma scheduling reset
#pragma peephole reset
extern u8 lbl_1_data_19BB8[40];

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_19C00[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
class Unk107BB0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

class Unk107CD4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(s32, u8);
    virtual s32 vf14();
    virtual void *vf18(s32, u8);
    virtual s32 vf1C(u16);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Player_UnpackWithRosterEntry(void *, void *, s32);
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
extern "C" u8 lbl_1_data_19C20[88];
extern "C" u8 lbl_1_data_19C78[12];

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

extern u8 lbl_1_data_19C20[88];
#pragma cplusplus on

#pragma cplusplus reset

extern "C" void MessageWindow_UpdateStrips(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" void Pane_AddPosXY(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void ScreenShade_Fade(void *, s32, f32, f32);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *SurfBuilder_Create(s32);
extern "C" void *Label_Add(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj10A070Cls {
public:
    virtual void vf8(s32 arg);
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual s32 vf58();
};
#pragma cplusplus reset
extern void *Panel_Create();
extern u8 lbl_1_data_19E50[];
extern const f32 lbl_1_rodata_F008;
extern const f32 lbl_1_rodata_F00C;
extern struct Rod12_109F __ptmf_null;

extern void Panel_Destroy(void*, int);
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

extern void Picture_Destroy(void*, int);
extern s32 Pane_SetRoot(void*);
extern void Pane_SetPosXY(void*);
extern void Pane_AddPosXY(void*, f32, f32);
extern void Pane_SetScaleX(void*, f32);
extern void Pane_SetScaleY(void*, f32);
extern f64 sin(f64);
#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma scheduling reset
#pragma optimize_for_size reset

extern u8 *gMatch;
extern u8 Player_GetPitchType(void *, u8);

extern u8 lbl_1_data_1A078[];
extern f32 lbl_1_rodata_F0B8;
extern void PitchChart_AttachTo(void *, void *);
extern void Picture_SetLinearFilter(void *, s32);
#pragma optimize_for_size off
#pragma cplusplus on

#pragma cplusplus reset
#pragma optimize_for_size reset
extern void UpdateTask_Destroy(void *, int);

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_SetPos(void*);

extern s32 Node_SetDrawPassTree(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
void ProfileRecord_SetUsed(void *, s32);

extern s32 Team_IsMlb(s32);
extern u8 lbl_1_rodata_ED90[];
extern u8 *Match_GetSide(s32);
extern s32 Team_IsArrange(s32);
extern s32 Team_IsMii(s32);
extern void Match_BuildMlbTeam(u8, s32);
extern void Match_BuildArrangeTeam(s32, s32, s32);
extern void Match_BuildMiiTeam(s32, s32, s32);

extern void *lbl_1_data_1A0A8[];
extern void *ProfileRecord_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void ProfileTable_ClearSlot(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ProfileRecord_AddTeamPlayCount(void *, s32);
extern s32 ProfileTable_GetSideSlot(s32);
extern void ProfileTable_AddSlotTeamPlay(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
extern void Memory_DeleteArray(void *);
extern void SaveJob_Destroy(void *, s32);
extern u8 lbl_1_data_1A0D8[];

extern void fn_800224D4(void*, int);
extern void SaveJob_Release(void);

void* ProfileSaveJob_GetCurrent(void);
extern void* lbl_1_bss_8318[];

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;
extern void ProfileSaveJob_WriteRecordFields(void *);
extern s32 Save_PackFields(u8 *, u8 *, u8 *);
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off
extern void ProfileSaveJob_BuildFieldWidths(s32);
extern void ProfileSaveJob_ReadRecordFields(void *);
extern void Save_UnpackFields(void *, char *, void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
void ProfileSaveJob_AppendBits(u32 value, u8 *values, u8 *widths, u8 bits);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void ProfileMatch_AddBatting(s32, u8 *, s32);
extern void ProfileMatch_AddPitching(s32, u8 *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void* gProfileTexts[68];

extern void ProfileCard_Build(void *);

#pragma cplusplus on
extern u8 lbl_1_data_1A1F0[];

#pragma cplusplus reset

extern s32 idPrompt[];
extern s32 lbl_1_rodata_F430[][720];
#pragma cplusplus on

#pragma cplusplus reset

extern int Match_GetGameMode(void);
extern int ProfileTable_GetSideRecord(s32);

extern u8 lbl_1_data_1A230[];

#pragma dont_inline on

#pragma dont_inline reset

extern f32 lbl_1_rodata_115F0;
extern void Anim_SetMirrored(void *, int);

#pragma dont_inline on

extern u8 lbl_1_data_1A5F8[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 CharacterView_GetPoseRow(void *);

extern void *MotionFiles_Get(void);
extern s32 MotionFiles_GetBattingForm(void *, s32);
extern void MotionFiles_LoadBattingForm(void *, s32, s32);

extern s32 MotionFiles_GetPitchingForm(void *, s32);
extern void MotionFiles_LoadPitchingForm(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
typedef struct Counter116218 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x1C]; f32 outroSpeed; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116218;
typedef struct Counter1169B8 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[0x10]; f32 unk10; f32 unk14; } *unk14; u8 pad18[0x18]; s32 unk30; s32 unk34; u8 pad38[8]; s32 count[3]; s32 index; } Counter1169B8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

typedef struct Counter116558 { void *unk0; void *unk4; u8 pad8[0xC]; struct { u8 pad0[4]; s32 unk4; } *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[7]; s32 count[3]; s32 index; } Counter116558;
typedef struct Counter117290 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 loopMotion; } *poseRow; u8 pad18[0x18]; s32 turns; u8 pad34[4]; u8 moving; u8 pad39[7]; s32 count[3]; s32 index; } Counter117290;
extern "C" s32 CharacterView_GetObjectsFile(void);

typedef struct Counter116E24 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x18]; s32 outroMotion; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116E24;
extern "C" s32 CharacterView_GetObjectsFile(void);

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

typedef struct Counter11683C { u8 pad0[4]; void *anim; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 loopMotion; } *poseRow; u8 pad18[0x18]; s32 turns; u8 pad34[0xC]; s32 count[3]; s32 index; } Counter11683C;
typedef struct Counter11CA54 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11CA54;
typedef struct Counter118224 { u8 pad0[4]; void *anim; u8 pad8[0x10]; void *battingForm; u8 pad1C[0x24]; s32 count[3]; s32 index; } Counter118224;

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Counter117878 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x20]; s32 changeMotion; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter117878;

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);

extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 lbl_1_data_1AAAC[];
extern void Anim_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void *Anim_DestroyMover(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

extern int fn_1_1821C8(void *);
#pragma scheduling on

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

extern const f32 lbl_1_rodata_11978;

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_11980;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_1AF38[];
#pragma dont_inline on
#pragma scheduling on

#pragma scheduling on

#pragma dont_inline off

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Unk11F2E4 { u8 pad0[4]; void *anim; u8 pad8[0x14]; void *windupForm; s32 windupSlot; u8 pad24[8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F2E4;

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

typedef struct Unk1206EC {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x1C - 8];
    void *windupForm;
    s32 windupSlot;
    u8 pad24[0x2C - 0x24];
    s32 timer;
    u8 pad30[0x38 - 0x30];
    s32 count[3];
    s32 index;
} Unk1206EC;

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

extern void *lbl_1_data_1BDF0[];
void Anim_CreateMover(void *arg0);
#pragma dont_inline on

/* Creates the part that moves the batter at the plate. */
void *BatterAnim_Create(void *arg0) {
    s32 zero = 0;
    s32 neg = -1;
    s32 one = 1;
    f32 f1;
    Anim_CreateMover(arg0);
    f1 = 0.0f;
    ((void **)arg0)[0] = ((u8 *)lbl_1_data_1BDF0);
    ((s32 *)arg0)[3] = zero;
    ((s32 *)arg0)[4] = zero;
    ((s32 *)arg0)[5] = zero;
    ((s32 *)arg0)[6] = zero;
    ((s32 *)arg0)[7] = zero;
    ((s32 *)arg0)[8] = neg;
    ((s32 *)arg0)[9] = neg;
    ((s32 *)arg0)[10] = zero;
    ((s32 *)arg0)[11] = zero;
    ((f32 *)arg0)[12] = f1;
    ((f32 *)arg0)[13] = f1;
    ((f32 *)arg0)[14] = 1.0f;
    SwingReach_Create((u8 *)arg0 + 0x3c);
    ((s32 *)arg0)[0x17] = zero;
    ((s32 *)arg0)[0x18] = zero;
    ((u8 *)arg0)[0x64] = zero;
    ((u8 *)arg0)[0x65] = zero;
    ((u8 *)arg0)[0x66] = zero;
    ((f32 *)arg0)[0x1A] = 1.0f;
    ((u8 *)arg0)[0x6c] = zero;
    ((s32 *)arg0)[0x20] = neg;
    ((s32 *)arg0)[0x21] = neg;
    ((s32 *)arg0)[0x24] = zero;
    ((s32 *)arg0)[0x27] = neg;
    ((s32 *)arg0)[0x22] = neg;
    ((s32 *)arg0)[0x25] = zero;
    ((s32 *)arg0)[0x28] = neg;
    ((s32 *)arg0)[0x23] = neg;
    ((s32 *)arg0)[0x26] = zero;
    ((s32 *)arg0)[0x29] = neg;
    ((void **)arg0)[0x1C] = arg0;
    ((s32 *)arg0)[0x1D] = one;
    ((s32 *)arg0)[0x1E] = zero;
    ((s32 *)arg0)[0x1F] = zero;
    return arg0;
}
#pragma dont_inline reset
extern void SwingReach_Destroy(void *, int);

extern void Memory_Delete(void *);

#pragma scheduling on
/* Puts away the part that moves the batter at the plate. */
void *BatterAnim_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SwingReach_Destroy((u8 *)arg0 + 0x3C, -1);
        Anim_DestroyMover(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset
typedef struct StepHost122B74 { u8 pad0[0x10]; void *form; u8 pad14[0xC]; s32 motion; s32 nextMotion; u8 pad28[0x44]; u8 unk6C; u8 pad6D[0xB]; s32 state; s32 sub; } StepHost122B74;
extern int fn_1_1821C8(void *);
/* the state to run next and the step it starts with */
static inline void StepHost122B74_go(StepHost122B74 *self, s32 state, s32 sub) { self->state = state; self->sub = sub; }
/* Asks the batter for one of his 58 motions: stance, step, swing, finish, bunt, dodge, celebration. */
s32 BatterAnim_Start(StepHost122B74 *self, u32 cmd) {
    switch (cmd) {
    case 0:
        StepHost122B74_go(self, 1, 0);
        break;
    case 1:
        if (self->state != 2) StepHost122B74_go(self, 2, 0);
        break;
    case 2:
        if (self->state != 2) StepHost122B74_go(self, 2, 0);
        break;
    case 3:
        StepHost122B74_go(self, 3, 0);
        break;
    case 5:
        StepHost122B74_go(self, 4, 0);
        break;
    case 6:
        StepHost122B74_go(self, 4, 0);
        break;
    case 7:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 8:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 9:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 10:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 11:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 12:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 13:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 14:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 15:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 16:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 17:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 18:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 19:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 20:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 21:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 22:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 23:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 24:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 25:
        StepHost122B74_go(self, 5, 0);
        break;
    case 27:
        StepHost122B74_go(self, 6, 0);
        break;
    case 28:
        StepHost122B74_go(self, 7, 0);
        break;
    case 29:
        StepHost122B74_go(self, 7, 0);
        break;
    case 30:
        StepHost122B74_go(self, 7, 0);
        break;
    case 31:
        StepHost122B74_go(self, 8, 0);
        break;
    case 32:
        StepHost122B74_go(self, 8, 0);
        break;
    case 33:
        StepHost122B74_go(self, 8, 0);
        break;
    case 34:
        StepHost122B74_go(self, 9, 0);
        break;
    case 35:
        StepHost122B74_go(self, 9, 0);
        break;
    case 36:
        StepHost122B74_go(self, 9, 0);
        break;
    case 37:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 38:
        if (self->unk6C) StepHost122B74_go(self, 4, 0);
        break;
    case 39:
        StepHost122B74_go(self, 10, 0);
        break;
    case 40:
        StepHost122B74_go(self, 11, 0);
        break;
    case 41:
        StepHost122B74_go(self, 11, 1);
        break;
    case 42:
        StepHost122B74_go(self, 11, 3);
        break;
    case 43:
        StepHost122B74_go(self, 11, 4);
        break;
    case 44:
        StepHost122B74_go(self, 11, 5);
        break;
    case 45:
        StepHost122B74_go(self, 11, 6);
        break;
    case 46:
        StepHost122B74_go(self, 11, 7);
        break;
    case 47:
        StepHost122B74_go(self, 11, 8);
        break;
    case 48:
        StepHost122B74_go(self, 11, 9);
        break;
    case 50:
        StepHost122B74_go(self, 12, 0);
        break;
    case 51:
        StepHost122B74_go(self, 12, 0);
        break;
    case 52:
        StepHost122B74_go(self, 12, 1);
        break;
    case 53:
        StepHost122B74_go(self, 13, 0);
        break;
    case 54:
        self->sub = 3;
        break;
    case 55:
        self->motion = -1;
        StepHost122B74_go(self, 2, 0);
        cmd = 1;
        break;
    case 57:
        if (self->state == 1) {
            if ((fn_1_1821C8(self->form) & 0xF00U) == 0x100) break;
            return 1;
        }
        return 1;
    case 58:
        if (self->state == 1) {
            if ((fn_1_1821C8(self->form) & 0xF00U) != 0x100) {
                self->motion = -1;
                StepHost122B74_go(self, 2, 0);
                cmd = 1;
            }
            break;
        }
        return 1;
    }
    self->nextMotion = cmd;
    return 1;
}


/* Tells which motion the batter is doing. */
s32 BatterAnim_GetMotion(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

#pragma cplusplus on
extern "C" void BatterAnim_StepBegin(s32 *p);
extern "C" void BatterAnim_StepRunMotion(struct StepRun *);
typedef struct Pmf_123180 { s32 delta; s32 index; void (*fn)(); } Pmf_123180;
typedef struct Step_123180 { Pmf_123180 v; const char *name; } Step_123180;
#pragma explicit_zero_data on
Pmf_123180 lbl_1_data_1B034 = { 0, -1, (void (*)())BatterAnim_StepBegin };
Pmf_123180 lbl_1_data_1B040 = { 0, -1, (void (*)())BatterAnim_StepRunMotion };
Step_123180 lbl_1_data_1B058[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_123180 lbl_1_data_1B078 = { 0, -1, (void (*)())BatterAnim_StepBegin };
Pmf_123180 lbl_1_data_1B084 = { 0, -1, (void (*)())BatterAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off
/* One frame of the batter: runs the step of his motion. */
void BatterAnim_Update(Unk123180 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8330) {
        lbl_1_data_1B058[0].v = lbl_1_data_1B034;
        lbl_1_data_1B058[1].v = lbl_1_data_1B040;
        lbl_1_bss_8330 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)lbl_1_data_1B058 + v;
    arg0->ptr[arg0->index] = lbl_1_data_1B058;
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset

extern void Anim_SetPoseChange(void *, void *);
#pragma dont_inline on
/* Ties the batter's motions to his model, his batting form, the common motions, the celebrations and his bat. */
void BatterAnim_SetModel(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    Anim_SetPoseChange((u8 *)arg1 + 0x250, (u8 *)arg0 + 0x3C);
    Anim_SetMoverControl(arg0, (s32)((u8 *)M2C_FIELD(arg0, void **, 0xC) + 0x250));
}
#pragma dont_inline reset

extern void BattingForm_GetNumber(void *);
/* Tells which batting form the batter has. */
void BatterAnim_GetForm(void *arg0) {
    BattingForm_GetNumber(M2C_FIELD(arg0, void **, 0x10));
}

/* Tells the batter how far to the side and how high he has to take the bat. */
void BatterAnim_SetReach(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, f32 *, 0x34) = farg1;
}

/* Sets how fast the swing or the bunt goes. */
void BatterAnim_SetRate(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x38) = farg0;
}

/* Sets how many frames the batter waits before the motion asked for begins to move. */
void BatterAnim_SetDelay(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

/* Tells the batter to which side to point the bunt. */
void BatterAnim_SetBuntSide(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
}

/* Chooses how the batter celebrates his home run. */
void BatterAnim_SetHomeRunPose(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
}

extern f32 Anim_GetFrame(void *, s32, s32);
extern f32 lbl_1_rodata_12B88;
/* Tells whether the swing has not reached the ball yet. */
s32 BatterAnim_IsBeforeContact(void *const *arg0) {
    return Anim_GetFrame(arg0[1], 0, 2) < 8.0f;
}

/* Tells whether the swing is reaching the ball at this moment. */
s32 BatterAnim_IsContactFrame(s32 *arg0) {
    if (arg0[0x1E] == 4 && Anim_IsOnFrame(arg0, 8.0f) != 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun {
    s32 vt; void *anim; u8 pad8[0x14]; void *bat; s32 motion; s32 nextMotion; u8 pad28[0x3C];
    u8 seeThrough; u8 seeThroughInStride; u8 fadeBat; u8 pad67; f32 batOpacity; u8 pad6C[4];
    void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3];
};
/* some level moved to another step while it was running */
static inline int StepRun_moved(const StepRun *self) {
    s32 i;
    if (self->level == -1) return 0;
    for (i = 0; i <= self->level; i++) {
        if (self->step[i] != self->first[i]) return 1;
    }
    return 0;
}
static inline s32 StepRun_first(const StepRun *self, s32 level) { return self->first[level]; }
static inline int StepRun_at(const StepRun *self, s32 last) {
    if (StepRun_moved(self) || StepRun_first(self, self->level + 1) != last) return 0;
    return 1;
}
/* this level goes to another step and the ones below start again */
static inline void StepRun_go(StepRun *self, s32 step) {
    s32 i;
    self->first[self->level] = step;
    for (i = self->level + 1; i < 3; i++) self->first[i] = 0;
}
/* batOpacity goes down to one half while both flags are on, and back up to one after */
static void StepRun_fade(StepRun *self) {
    if (self->seeThrough && self->fadeBat) {
        if (self->batOpacity > 0.5f) self->batOpacity -= 1.0f / 60.0f;
        if (self->batOpacity < 0.5f) self->batOpacity = 0.5f;
    } else {
        if (self->batOpacity < 1.0f) self->batOpacity += 1.0f / 60.0f;
        if (self->batOpacity > 1.0f) self->batOpacity = 1.0f;
    }
}
/* sine curve over the time of the motion: rises in the first 8 frames, falls until the 15th */
static f32 StepRun_jump(f32 height, f32 t) {
    f32 y = 0.0f;
    if (t <= 8.0f) {
        y = height * (f32)sin(1.5707964f * (0.125f * t));
    } else if (t <= 15.0f) {
        t = (t - 8.0f) / 7.0f;
        y = height * (f32)sin(1.5707964f + 1.5707964f * t);
    }
    return y;
}
#pragma cplusplus reset
/* Tells whether the batter has finished a given motion. */
s32 BatterAnim_IsMotionOver(s32 *arg0, s32 arg1) {
    if (arg1 == arg0[8]) {
        return Anim_IsAtEnd((void *)arg0[1], 0, 2);
    }
    return 0;
}

/* Tells whether the batter's form covers the view from behind, so that his bat has to be see-through. */
void BatterAnim_SetSeeThrough(u8 *arg0, u8 arg1, u8 arg2) {
    arg0[0x64] = arg1;
    arg0[0x65] = arg2;
}

#pragma scheduling on
#pragma fp_contract off
/* Works out a soft start and end between 0 and 1 for the reach of the swing. */
f32 BatterAnim_CalcEase(f32 t) {
    f32 dx;
    f32 s0;
    f32 s1;
    f32 m0;
    f32 x0;
    f32 x1;
    f32 inv_dx2;
    f32 m1;
    f32 a;
    f32 b;

    s1 = 5729578.0f;
    x0 = 0.0f;
    x1 = 1.0f;
    s0 = s1;
    dx = x1 - x0;
    if (x0 != x1) {
        s0 = x0 / x1;
    }
    if (0.0f != x1) {
        s1 = x0 / x1;
    }
    inv_dx2 = 1.0f / (dx * dx);
    m0 = dx * s0;
    m1 = dx * s1;
    a = (inv_dx2 * ((m0 + m1) - dx - dx)) / dx;
    b = inv_dx2 * (((dx + (dx + dx)) - m0 - m0) - m1);
    return x0 + t * (s0 + t * (b + t * a));
}
#pragma fp_contract reset
#pragma scheduling reset
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma fp_contract off
extern void PoseChange_SetOn(void *, s32);
extern void SwingReach_SetAim(void *, void *, f32, f32, f32, f32);
static inline f32 ease123474(void *self, f32 v, f32 max) {
    if (v <= 0.0f) {
        return 0.0f;
    }
    if (v < 1.0f) {
        return max * ((f32 (*)(void *, f32))BatterAnim_CalcEase)(self, v);
    }
    return max;
}
static inline f32 easeOne123474(void *self, f32 v) {
    if (v <= 0.0f) {
        return 0.0f;
    }
    if (v < 1.0f) {
        return ((f32 (*)(void *, f32))BatterAnim_CalcEase)(self, v);
    }
    return 1.0f;
}
static inline f32 curve123474(void *self, f32 t, f32 x0, f32 y0, f32 x1, f32 y1, f32 max) {
    f32 rate;
    if (x0 < 0.0f) {
        return ease123474(self, y1, max);
    }
    if (x1 < 0.0f) {
        return ease123474(self, y0, max);
    }
    rate = (t - x0) / (x1 - x0);
    return ease123474(self, y0 + rate * (y1 - y0), max);
}
static inline f32 curveOne123474(void *self, f32 t, f32 x0, f32 y0, f32 x1, f32 y1) {
    f32 rate;
    if (x0 < 0.0f) {
        return easeOne123474(self, y1);
    }
    if (x1 < 0.0f) {
        return easeOne123474(self, y0);
    }
    rate = (t - x0) / (x1 - x0);
    return easeOne123474(self, y0 + rate * (y1 - y0));
}
#pragma function_align 4
/* Takes the arms and the legs towards the pitch during a swing, more or less by the frame of the motion. */
void BatterAnim_UpdateReach(void *self, int motion, f32 t, f32 scale, f32 blend, void *pose) {
    const f32 (*key)[3][2] = lbl_1_rodata_11BC0_t[motion];
    f32 a, b, c;
    f32 apx, apy, ax, ay, bpx, bpy, bx, by, cpx, cpy, cx, cy;
    s32 i;
    ax = ay = bx = by = cx = cy = apx = apy = bpx = bpy = cpx = cpy = -1.0f;
    for (i = 0; i < 8; i++) {
        apx = ax;
        ax = key[i][0][0];
        apy = ay;
        ay = key[i][0][1];
        if (t < ax || ax < 0.0f) {
            break;
        }
    }
    a = curve123474(self, t, apx, apy, ax, ay, scale);
    for (i = 0; i < 8; i++) {
        bpx = bx;
        bx = key[i][1][0];
        bpy = by;
        by = key[i][1][1];
        if (t < bx || bx < 0.0f) {
            break;
        }
    }
    if (bpx < 0.0f) {
        b = easeOne123474(self, by);
    } else if (bx < 0.0f) {
        b = easeOne123474(self, bpy);
    } else {
        f32 rate = (t - bpx) / (bx - bpx);
        b = easeOne123474(self, bpy + rate * (by - bpy));
    }
        for (i = 0; i < 8; i++) {
        cpx = cx;
        cx = key[i][2][0];
        cpy = cy;
        cy = key[i][2][1];
        if (t < cx || cx < 0.0f) {
            break;
        }
    }
    c = curveOne123474(self, t, cpx, cpy, cx, cy);
    PoseChange_SetOn((void *)((u32)self + 0x3C), 1);
    SwingReach_SetAim((u8 *)self + 0x3C, pose, a, blend, b, c);
}
#pragma function_align reset
#pragma pop


/* First step of the batter's motions: goes straight to the next one. */
void BatterAnim_StepBegin(s32 *p) {
    s32 i;
    p[p[32] + 29]++;
    for (i = p[32] + 1; i < 3; i++) {
        p[i + 29] = 0;
    }
}
extern s8 lbl_1_bss_8331;
#pragma cplusplus on
extern "C" void BatModel_SetOpacity(void *, f32);
extern "C" void BatterAnim_RunNone(void);
extern "C" void BatterAnim_RunSettle(struct StepRun *);
extern "C" void BatterAnim_RunStance(struct StepRun *);
extern "C" void BatterAnim_RunStride(struct StepRun *);
extern "C" void BatterAnim_RunSwing(struct StepRun *);
extern "C" void BatterAnim_RunCloseStrike(struct StepRun *);
extern "C" void BatterAnim_RunRecenter(struct StepRun *);
extern "C" void BatterAnim_RunHitByPitch(struct StepRun *);
extern "C" void BatterAnim_RunDodge(struct StepRun *);
extern "C" void BatterAnim_RunCalledStrikeout(struct StepRun *);
extern "C" void BatterAnim_RunFungo(struct StepRun *);
extern "C" void BatterAnim_RunBunt(struct StepRun *);
extern "C" void BatterAnim_RunBluffBunt(struct StepRun *);
extern "C" void BatterAnim_RunHomeRunPose(struct StepRun *);
typedef struct Pmf_123ACC { s32 delta; s32 index; void (*fn)(); } Pmf_123ACC;
typedef struct Step_123ACC { Pmf_123ACC v; const char *name; } Step_123ACC;
#pragma explicit_zero_data on
Step_123ACC lbl_1_data_1B0C8[14] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_123ACC lbl_1_data_1B1A8 = { 0, -1, (void (*)())BatterAnim_RunNone };
Pmf_123ACC lbl_1_data_1B1B4 = { 0, -1, (void (*)())BatterAnim_RunSettle };
Pmf_123ACC lbl_1_data_1B1C0 = { 0, -1, (void (*)())BatterAnim_RunStance };
Pmf_123ACC lbl_1_data_1B1CC = { 0, -1, (void (*)())BatterAnim_RunStride };
Pmf_123ACC lbl_1_data_1B1D8 = { 0, -1, (void (*)())BatterAnim_RunSwing };
Pmf_123ACC lbl_1_data_1B1E4 = { 0, -1, (void (*)())BatterAnim_RunCloseStrike };
Pmf_123ACC lbl_1_data_1B1F0 = { 0, -1, (void (*)())BatterAnim_RunRecenter };
Pmf_123ACC lbl_1_data_1B1FC = { 0, -1, (void (*)())BatterAnim_RunHitByPitch };
Pmf_123ACC lbl_1_data_1B208 = { 0, -1, (void (*)())BatterAnim_RunDodge };
Pmf_123ACC lbl_1_data_1B214 = { 0, -1, (void (*)())BatterAnim_RunCalledStrikeout };
Pmf_123ACC lbl_1_data_1B220 = { 0, -1, (void (*)())BatterAnim_RunFungo };
Pmf_123ACC lbl_1_data_1B22C = { 0, -1, (void (*)())BatterAnim_RunBunt };
Pmf_123ACC lbl_1_data_1B238 = { 0, -1, (void (*)())BatterAnim_RunBluffBunt };
Pmf_123ACC lbl_1_data_1B244 = { 0, -1, (void (*)())BatterAnim_RunHomeRunPose };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Runs the action the batter is in and makes the bat see-through when it covers the pitch. */
extern "C" void BatterAnim_StepRunMotion(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8331) {
        ((SeqStepSt *)lbl_1_data_1B0C8)[0].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1A8;
        ((SeqStepSt *)lbl_1_data_1B0C8)[1].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1B4;
        ((SeqStepSt *)lbl_1_data_1B0C8)[2].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1C0;
        ((SeqStepSt *)lbl_1_data_1B0C8)[3].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1CC;
        ((SeqStepSt *)lbl_1_data_1B0C8)[4].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1D8;
        ((SeqStepSt *)lbl_1_data_1B0C8)[5].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1E4;
        ((SeqStepSt *)lbl_1_data_1B0C8)[6].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1F0;
        ((SeqStepSt *)lbl_1_data_1B0C8)[7].fn = *(SeqOwnerStFn *)&lbl_1_data_1B1FC;
        ((SeqStepSt *)lbl_1_data_1B0C8)[8].fn = *(SeqOwnerStFn *)&lbl_1_data_1B208;
        ((SeqStepSt *)lbl_1_data_1B0C8)[9].fn = *(SeqOwnerStFn *)&lbl_1_data_1B214;
        ((SeqStepSt *)lbl_1_data_1B0C8)[10].fn = *(SeqOwnerStFn *)&lbl_1_data_1B220;
        ((SeqStepSt *)lbl_1_data_1B0C8)[11].fn = *(SeqOwnerStFn *)&lbl_1_data_1B22C;
        ((SeqStepSt *)lbl_1_data_1B0C8)[12].fn = *(SeqOwnerStFn *)&lbl_1_data_1B238;
        ((SeqStepSt *)lbl_1_data_1B0C8)[13].fn = *(SeqOwnerStFn *)&lbl_1_data_1B244;
        lbl_1_bss_8331 = 1;
    }
    arg0->fadeBat = 0;
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B0C8 + v;
    arg0->table[arg0->level] = lbl_1_data_1B0C8;
    arg0->count[arg0->level] = 14;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    StepRun_fade(arg0);
    BatModel_SetOpacity(arg0->bat, arg0->batOpacity);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Action 0, before any motion is asked: nothing to run. */
void BatterAnim_RunNone(void) {
}
extern s8 lbl_1_bss_8332;
#pragma cplusplus on
extern "C" void BatterAnim_StartSettle(Unk12C53C *arg0);
extern "C" void BatterAnim_WaitSettle(Unk126CF4 *arg0);
extern "C" void BatterAnim_WaitSettleGesture(Unk126CF4 *arg0);
extern "C" void BatterAnim_LoopSettleGesture(Unk126CF4 *arg0);
extern "C" void BatterAnim_WaitSettleGestureEnd(Counter3C *arg0);
extern "C" void BatterAnim_EndSettle(void);
typedef struct Pmf_123E58 { s32 delta; s32 index; void (*fn)(); } Pmf_123E58;
typedef struct Step_123E58 { Pmf_123E58 v; const char *name; } Step_123E58;
#pragma explicit_zero_data on
Step_123E58 lbl_1_data_1B268[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_123E58 lbl_1_data_1B2C8 = { 0, -1, (void (*)())BatterAnim_StartSettle };
Pmf_123E58 lbl_1_data_1B2D4 = { 0, -1, (void (*)())BatterAnim_WaitSettle };
Pmf_123E58 lbl_1_data_1B2E0 = { 0, -1, (void (*)())BatterAnim_WaitSettleGesture };
Pmf_123E58 lbl_1_data_1B2EC = { 0, -1, (void (*)())BatterAnim_LoopSettleGesture };
Pmf_123E58 lbl_1_data_1B2F8 = { 0, -1, (void (*)())BatterAnim_WaitSettleGestureEnd };
Pmf_123E58 lbl_1_data_1B304 = { 0, -1, (void (*)())BatterAnim_EndSettle };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter settles into the box: comes in, does the gestures of his form and is ready. */
extern "C" void BatterAnim_RunSettle(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8332) {
        ((SeqStepSt *)lbl_1_data_1B268)[0].fn = *(SeqOwnerStFn *)&lbl_1_data_1B2C8;
        ((SeqStepSt *)lbl_1_data_1B268)[1].fn = *(SeqOwnerStFn *)&lbl_1_data_1B2D4;
        ((SeqStepSt *)lbl_1_data_1B268)[2].fn = *(SeqOwnerStFn *)&lbl_1_data_1B2E0;
        ((SeqStepSt *)lbl_1_data_1B268)[3].fn = *(SeqOwnerStFn *)&lbl_1_data_1B2EC;
        ((SeqStepSt *)lbl_1_data_1B268)[4].fn = *(SeqOwnerStFn *)&lbl_1_data_1B2F8;
        ((SeqStepSt *)lbl_1_data_1B268)[5].fn = *(SeqOwnerStFn *)&lbl_1_data_1B304;
        lbl_1_bss_8332 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B268 + v;
    arg0->table[arg0->level] = lbl_1_data_1B268;
    arg0->count[arg0->level] = 6;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (StepRun_at(arg0, 5)) {
        StepRun_go(arg0, 2);
        arg0->nextMotion = 1;
    }
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the motion with which the batter comes into the box. */
void BatterAnim_StartSettle(Unk12C53C *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->form, 0);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 1, 0, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the batter to be in the box; some forms then start their long gesture. */
void BatterAnim_WaitSettle(Unk126CF4 *arg0) {
    s32 i;
    s32 a;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        if ((fn_1_1821C8(arg0->form) & 0xF00U) == 0x100) {
            a = BattingForm_GetMotion(arg0->form, 1);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 1, 0, 2);
            arg0->count[arg0->index] = 2;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        } else {
            arg0->count[arg0->index] = 5;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
    if (arg0->nextMotion == 0x3A) {
        arg0->motion = 0x38;
        arg0->nextMotion = -1;
        a = BattingForm_GetMotion(arg0->form, 1);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 1, 0, 2);
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the first turn of the long gesture before the stance. */
void BatterAnim_WaitSettleGesture(Unk126CF4 *arg0) {
    s32 i;
    s32 a;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->motion = 0x38;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        if (*(u8 *)((u8 *)arg0 + 0x6C) != 0) {
            *(s32 *)((u8 *)arg0 + 0x28) = 0xB4;
        }
    }
    if (arg0->nextMotion == 0x3A) {
        arg0->motion = 0x38;
        arg0->nextMotion = -1;
        a = BattingForm_GetMotion(arg0->form, 1);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 1, 0, 2);
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Keeps the long gesture going until the pitcher begins to move or three seconds go by. */
void BatterAnim_LoopSettleGesture(Unk126CF4 *arg0) {
    s32 i;
    s32 a;
    Anim_Advance(arg0->anim, 1, 0, 2, 1.0f);
    if (*(u8 *)((u8 *)arg0 + 0x6C) != 0) {
        if (*(s32 *)((u8 *)arg0 + 0x28) <= 0) {
            arg0->nextMotion = 0x39;
        } else {
            *(s32 *)((u8 *)arg0 + 0x28) -= 1;
        }
    }
    if (arg0->nextMotion == 0x39) {
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        a = BattingForm_GetMotion(arg0->form, 2);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 2, 0, 2);
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the end of the long gesture before the stance. */
void BatterAnim_WaitSettleGestureEnd(Counter3C *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 5;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the settle steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndSettle(void) {
}
extern s8 lbl_1_bss_8333;
#pragma cplusplus on
struct S12501C;
extern "C" void BatterAnim_StartStance(struct S12501C *);
extern "C" void BatterAnim_LoopStance(s32 *arg0);
extern "C" void BatterAnim_LoopSmallSteps(s32 *arg0);
extern "C" void BatterAnim_WaitWaggle(s32 *arg0);
extern "C" void BatterAnim_PauseWaggle(Unk126CF4 *arg0);
extern "C" void BatterAnim_WaitWaggleSteps(s32 *arg0);
extern "C" void BatterAnim_PauseWaggleSteps(Unk126CF4 *arg0);
extern "C" void BatterAnim_EndStance(void);
typedef struct Pmf_124E40 { s32 delta; s32 index; void (*fn)(); } Pmf_124E40;
typedef struct Step_124E40 { Pmf_124E40 v; const char *name; } Step_124E40;
#pragma explicit_zero_data on
Step_124E40 lbl_1_data_1B330[8] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_124E40 lbl_1_data_1B3B0 = { 0, -1, (void (*)())BatterAnim_StartStance };
Pmf_124E40 lbl_1_data_1B3BC = { 0, -1, (void (*)())BatterAnim_LoopStance };
Pmf_124E40 lbl_1_data_1B3C8 = { 0, -1, (void (*)())BatterAnim_LoopSmallSteps };
Pmf_124E40 lbl_1_data_1B3D4 = { 0, -1, (void (*)())BatterAnim_WaitWaggle };
Pmf_124E40 lbl_1_data_1B3E0 = { 0, -1, (void (*)())BatterAnim_PauseWaggle };
Pmf_124E40 lbl_1_data_1B3EC = { 0, -1, (void (*)())BatterAnim_WaitWaggleSteps };
Pmf_124E40 lbl_1_data_1B3F8 = { 0, -1, (void (*)())BatterAnim_PauseWaggleSteps };
Pmf_124E40 lbl_1_data_1B404 = { 0, -1, (void (*)())BatterAnim_EndStance };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter waits in his stance, moving the bat in the way of his form. */
extern "C" void BatterAnim_RunStance(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8333) {
        lbl_1_data_1B330[0].v = lbl_1_data_1B3B0;
        lbl_1_data_1B330[1].v = lbl_1_data_1B3BC;
        lbl_1_data_1B330[2].v = lbl_1_data_1B3C8;
        lbl_1_data_1B330[3].v = lbl_1_data_1B3D4;
        lbl_1_data_1B330[4].v = lbl_1_data_1B3E0;
        lbl_1_data_1B330[5].v = lbl_1_data_1B3EC;
        lbl_1_data_1B330[6].v = lbl_1_data_1B3F8;
        lbl_1_data_1B330[7].v = lbl_1_data_1B404;
        lbl_1_bss_8333 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B330 + v;
    arg0->table[arg0->level] = lbl_1_data_1B330;
    arg0->count[arg0->level] = 8;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
    arg0->fadeBat = 1;
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct S12501C { u8 p0[4]; void *anim; u8 p8[4]; void *model; void *form; u8 p14[0xC]; s32 motion; s32 nextMotion; s32 timer; u8 p2C[0x48]; s32 count[3]; s32 index; } S12501C;
extern void PlateModel_NoteLegsAndTrunk(void *, s32, s32, s32);

static inline void Set12501C(S12501C *self, s32 v)
{
    s32 i;
    self->count[self->index] = v;
    for (i = self->index + 1; i < 3; i++) {
        self->count[i] = 0;
    }
}

/* Puts the batter in his stance, softly if he comes from another waiting motion. */
void BatterAnim_StartStance(S12501C *self)
{
    if ((self->motion == 0 || self->motion == 0xF || self->motion == 0x14 || self->motion == 0x1A || self->motion == 0x1B) && Anim_IsAtEnd(self->anim, 0, 2)) {
        switch (self->nextMotion) {
        case 1:
            Anim_FadeToLegsAndTrunk(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 3), BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 4), 60.0f);
            PlateModel_NoteLegsAndTrunk(self->model, 1, 3, 4);
            break;
        case 2:
            Anim_FadeToLegsAndTrunk(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 0x11), BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 4), 60.0f);
            PlateModel_NoteLegsAndTrunk(self->model, 1, 0x11, 4);
            break;
        }
    } else {
        Anim_StartMotion(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 4), 0, 0);
        PlateModel_NoteMotion(self->model, 1, 4, 0, 0);
        switch (self->nextMotion) {
        case 1:
            Anim_StartMotion(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 3), 0, 1);
            PlateModel_NoteMotion(self->model, 1, 3, 0, 1);
            break;
        case 2:
            Anim_StartMotion(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, 0x11), 0, 1);
            PlateModel_NoteMotion(self->model, 1, 0x11, 0, 1);
            break;
        }
    }
    switch (self->nextMotion) {
    case 1:
        self->motion = self->nextMotion;
        self->nextMotion = -1;
        switch (fn_1_1821C8(self->form) & 0xF) {
        case 0:
            Set12501C(self, 1);
            break;
        case 1:
        case 2:
            self->timer = 0x12C;
            Set12501C(self, 4);
            break;
        }
        break;
    case 2:
        self->motion = self->nextMotion;
        self->nextMotion = -1;
        switch (fn_1_1821C8(self->form) & 0xF) {
        case 0:
            Set12501C(self, 2);
            break;
        case 1:
        case 2:
            self->timer = 0x12C;
            Set12501C(self, 6);
            break;
        }
        break;
    }
}



extern void Anim_FadeToMotion(void *, s32, s32, s32, float);
extern void PlateModel_NotePartMotion(void *, s32, s32, s32);
extern const f32 lbl_1_rodata_12BB0;
/* Keeps the stance of the forms that move all the time. */
void BatterAnim_LoopStance(s32 *arg0) {
    s32 r;
    s32 i;
    Anim_Advance((void *)arg0[1], 1, 0, 0, 1.0f);
    Anim_Advance((void *)arg0[1], 1, 0, 1, 1.0f);
    if (arg0[9] == 2) {
        r = BattingForm_GetMotion((void *)arg0[4], 0x11);
        Anim_FadeToMotion((void *)arg0[1], BattingForm_GetFile((void *)arg0[4]), r, 1, 10.0f);
        PlateModel_NotePartMotion((void *)arg0[3], 1, 0x11, 1);
        arg0[8] = arg0[9];
        arg0[9] = -1;
        arg0[arg0[32] + 29] = 2;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    }
}

/* Keeps the stance with small steps of the feet. */
void BatterAnim_LoopSmallSteps(s32 *arg0) {
    s32 r;
    s32 i;
    f32 f;
    Anim_Advance((void *)arg0[1], 1, 0, 0, 1.0f);
    Anim_Advance((void *)arg0[1], 1, 0, 1, 1.0f);
    if (arg0[9] == 1) {
        r = BattingForm_GetMotion((void *)arg0[4], 3);
        Anim_FadeToMotion((void *)arg0[1], BattingForm_GetFile((void *)arg0[4]), r, 1, 10.0f);
        PlateModel_NotePartMotion((void *)arg0[3], 1, 3, 1);
        f = Anim_GetFrame((void *)arg0[1], 0, 0);
        Anim_SetFrame((void *)arg0[1], 0, 1, f);
        arg0[8] = arg0[9];
        arg0[9] = -1;
        arg0[arg0[32] + 29] = 1;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    }
}

/* Plays one waggle of the bat in the forms that waggle it now and then. */
void BatterAnim_WaitWaggle(s32 *arg0) {
    s32 i;
    switch ((u32)fn_1_1821C8((void *)arg0[4]) & 0xF) {
    case 1:
        Anim_Advance((void *)arg0[1], 0, 0, 0, 0.25f);
        Anim_Advance((void *)arg0[1], 0, 0, 1, 0.25f);
        break;
    case 2:
        Anim_Advance((void *)arg0[1], 0, 0, 0, 1.0f);
        Anim_Advance((void *)arg0[1], 0, 0, 1, 1.0f);
        break;
    }
    if (arg0[9] == 2) {
        Anim_FadeToMotion((void *)arg0[1], BattingForm_GetFile((void *)arg0[4]), BattingForm_GetMotion((void *)arg0[4], 0x11), 1, 10.0f);
        PlateModel_NotePartMotion((void *)arg0[3], 1, 0x11, 1);
        arg0[8] = arg0[9];
        arg0[9] = -1;
        arg0[arg0[32] + 29] = 5;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    } else if (Anim_IsAtEnd((void *)arg0[1], 0, 0)) {
        arg0[10] = 0x12C;
        arg0[arg0[32] + 29] = 4;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    }
}

/* Keeps the batter still for five seconds between two waggles of the bat. */
void BatterAnim_PauseWaggle(Unk126CF4 *arg0) {
    s32 i;
    s32 a;
    if (arg0->nextMotion == 2) {
        a = BattingForm_GetMotion(arg0->form, 0x11);
        Anim_FadeToMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 1, 10.0f);
        PlateModel_NotePartMotion(arg0->model, 1, 0x11, 1);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else if (*(s32 *)((u8 *)arg0 + 0x28) <= 0) {
        a = BattingForm_GetMotion(arg0->form, 4);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 0);
        PlateModel_NoteMotion(arg0->model, 1, 4, 0, 0);
        a = BattingForm_GetMotion(arg0->form, 3);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 1);
        PlateModel_NoteMotion(arg0->model, 1, 3, 0, 1);
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        *(s32 *)((u8 *)arg0 + 0x28) -= 1;
    }
}

/* Plays one waggle of the bat while the feet do small steps. */
void BatterAnim_WaitWaggleSteps(s32 *arg0) {
    s32 i;
    f32 f;
    switch ((u32)fn_1_1821C8((void *)arg0[4]) & 0xF) {
    case 1:
        Anim_Advance((void *)arg0[1], 0, 0, 0, 0.25f);
        break;
    case 2:
        Anim_Advance((void *)arg0[1], 0, 0, 0, 1.0f);
        break;
    }
    Anim_Advance((void *)arg0[1], 1, 0, 1, 1.0f);
    if (arg0[9] == 1) {
        Anim_FadeToMotion((void *)arg0[1], BattingForm_GetFile((void *)arg0[4]), BattingForm_GetMotion((void *)arg0[4], 3), 1, 10.0f);
        PlateModel_NotePartMotion((void *)arg0[3], 1, 3, 1);
        f = Anim_GetFrame((void *)arg0[1], 0, 0);
        Anim_SetFrame((void *)arg0[1], 0, 1, f);
        arg0[8] = arg0[9];
        arg0[9] = -1;
        arg0[arg0[32] + 29] = 3;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    } else if (Anim_IsAtEnd((void *)arg0[1], 0, 0)) {
        arg0[10] = 0x12C;
        arg0[arg0[32] + 29] = 6;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    }
}

/* Rests between two waggles while the feet do small steps. */
void BatterAnim_PauseWaggleSteps(Unk126CF4 *arg0) {
    s32 i;
    s32 a;
    f32 f;
    Anim_Advance(arg0->anim, 1, 0, 1, 1.0f);
    if (arg0->nextMotion == 1) {
        a = BattingForm_GetMotion(arg0->form, 3);
        Anim_FadeToMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 1, 10.0f);
        PlateModel_NotePartMotion(arg0->model, 1, 3, 1);
        f = Anim_GetFrame(arg0->anim, 0, 0);
        Anim_SetFrame(arg0->anim, 0, 1, f);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else if (*(s32 *)((u8 *)arg0 + 0x28) <= 0) {
        a = BattingForm_GetMotion(arg0->form, 4);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 0);
        PlateModel_NoteMotion(arg0->model, 1, 4, 0, 0);
        arg0->count[arg0->index] = 5;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        *(s32 *)((u8 *)arg0 + 0x28) -= 1;
    }
}

/* Step after the last one of the stance steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndStance(void) {
}
extern s8 lbl_1_bss_8334;
#pragma cplusplus on
extern "C" void BatterAnim_StartStride(Unk126CF4 *arg0);
extern "C" void BatterAnim_WaitStride(Fn126EA0S *p);
extern "C" void BatterAnim_HoldStride(Fn12714CS *p);
extern "C" void BatterAnim_WaitStrideBack(Counter3C *arg0);
extern "C" void BatterAnim_EndStride(void);
typedef struct Pmf_1269BC { s32 delta; s32 index; void (*fn)(); } Pmf_1269BC;
typedef struct Step_1269BC { Pmf_1269BC v; const char *name; } Step_1269BC;
#pragma explicit_zero_data on
Step_1269BC lbl_1_data_1B428[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_1269BC lbl_1_data_1B478 = { 0, -1, (void (*)())BatterAnim_StartStride };
Pmf_1269BC lbl_1_data_1B484 = { 0, -1, (void (*)())BatterAnim_WaitStride };
Pmf_1269BC lbl_1_data_1B490 = { 0, -1, (void (*)())BatterAnim_HoldStride };
Pmf_1269BC lbl_1_data_1B49C = { 0, -1, (void (*)())BatterAnim_WaitStrideBack };
Pmf_1269BC lbl_1_data_1B4A8 = { 0, -1, (void (*)())BatterAnim_EndStride };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4
/* The batter gets ready with the pitcher's motion: takes his step and holds it, and undoes it if he does not
   swing. */
extern "C" void BatterAnim_RunStride(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8334) {
        lbl_1_data_1B428[0].v = lbl_1_data_1B478;
        lbl_1_data_1B428[1].v = lbl_1_data_1B484;
        lbl_1_data_1B428[2].v = lbl_1_data_1B490;
        lbl_1_data_1B428[3].v = lbl_1_data_1B49C;
        lbl_1_data_1B428[4].v = lbl_1_data_1B4A8;
        lbl_1_bss_8334 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B428 + v;
    arg0->table[arg0->level] = lbl_1_data_1B428;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (StepRun_at(arg0, 4)) {
        StepRun_go(arg0, 2);
        arg0->nextMotion = 1;
    }
    Anim_UpdateBlend(arg0->anim, 0);
    if (arg0->seeThroughInStride) arg0->fadeBat = 1;
}
#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the step the batter takes with the pitcher's motion. */
void BatterAnim_StartStride(Unk126CF4 *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->form, 5);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 1, 5, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the step, or cuts it if the pitch is over. */
void BatterAnim_WaitStride(Fn126EA0S *p) {
    int i;
    if (p->b == 4) {
        p->a = p->b;
        p->b = -1;
        p->arr[p->idx] = 3;
        for (i = p->idx + 1; i < 3; i++) {
            p->arr[i] = 0;
        }
    } else if (Anim_Advance(p->anim, 0, 0, 2, 1.0f)) {
        p->arr[p->idx]++;
        for (i = p->idx + 1; i < 3; i++) {
            p->arr[i] = 0;
        }
    }
}

/* Keeps the batter loaded, waiting for the ball. */
void BatterAnim_HoldStride(Fn12714CS *p) {
    int i;
    if (p->b != 4) {
        return;
    }
    p->a = p->b;
    p->b = -1;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Brings the foot back after a pitch the batter let go. */
void BatterAnim_WaitStrideBack(Counter3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, -0.5f)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* BatterAnim_RunSwing: retail pools these through jumptable_1_data_1AF48 (+0x5D8 table, +0x778 sources);
   placeholder values until that TU and its .data are split out. */
#define S127400_SRC { 0, -1, 0 }
#define S127400_DST { S127400_SRC, 0 }
extern s8 lbl_1_bss_8335;
extern void PoseChange_SetOn(void *, s32);

/* Step after the last one of the stride steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndStride(void) {
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
extern s8 lbl_1_bss_8335;
#pragma cplusplus on
extern "C" void PoseChange_SetOn(void *, s32);
extern "C" void BatterAnim_StartSwing(Counter3C *arg0);
extern "C" void BatterAnim_HoldSwing(Counter3C *arg0);
extern "C" void BatterAnim_WaitSwing(void *);
extern "C" void BatterAnim_WaitPullFinish(Seq1293E0 *arg0);
extern "C" void BatterAnim_PlayOppositeFinish(void **arg0);
extern "C" void BatterAnim_PlayInsideMissFinish(void **arg0);
extern "C" void BatterAnim_PlayOutsideMissFinish(void **arg0);
extern "C" void BatterAnim_PlayUnusedMissFinish(void **arg0);
extern "C" void BatterAnim_PlayShortFinish(void **arg0);
extern "C" void BatterAnim_PlayStrikeoutFinishA(void **arg0);
extern "C" void BatterAnim_PlayLowMissFinish(void **arg0);
extern "C" void BatterAnim_WaitSwingReturn(Counter3C *arg0);
extern "C" void BatterAnim_PlayFullFinish(void **arg0);
extern "C" void BatterAnim_PlayBigHitFinish(void **arg0);
extern "C" void BatterAnim_PlayLowHitFinish(void **arg0);
extern "C" void BatterAnim_WaitPowerFinish(Counter3C *arg0);
extern "C" void BatterAnim_HoldPowerFinish(Seq12A294 *arg0);
extern "C" void BatterAnim_WaitPowerReturn(Counter3C *arg0);
extern "C" void BatterAnim_PlayBrokenBatFinish(void **arg0);
extern "C" void BatterAnim_PlayFoulPainFall(void **arg0);
extern "C" void BatterAnim_PlayFoulPainCrouch(void **arg0);
extern "C" void BatterAnim_PlayMissFall(void **arg0);
extern "C" void BatterAnim_PlayStrikeoutFinishB(void **arg0);
extern "C" void BatterAnim_PlayStrikeoutFinishC(void **arg0);
extern "C" void BatterAnim_PickFinish(Seq12A294 *arg0);
extern "C" void BatterAnim_EndSwing(void);
typedef struct Pmf_127400 { s32 delta; s32 index; void (*fn)(); } Pmf_127400;
typedef struct Step_127400 { Pmf_127400 v; const char *name; } Step_127400;
#pragma explicit_zero_data on
Step_127400 lbl_1_data_1B520[26] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_127400 lbl_1_data_1B6C0 = { 0, -1, (void (*)())BatterAnim_StartSwing };
Pmf_127400 lbl_1_data_1B6CC = { 0, -1, (void (*)())BatterAnim_HoldSwing };
Pmf_127400 lbl_1_data_1B6D8 = { 0, -1, (void (*)())BatterAnim_WaitSwing };
Pmf_127400 lbl_1_data_1B6E4 = { 0, -1, (void (*)())BatterAnim_WaitPullFinish };
Pmf_127400 lbl_1_data_1B6F0 = { 0, -1, (void (*)())BatterAnim_PlayOppositeFinish };
Pmf_127400 lbl_1_data_1B6FC = { 0, -1, (void (*)())BatterAnim_PlayInsideMissFinish };
Pmf_127400 lbl_1_data_1B708 = { 0, -1, (void (*)())BatterAnim_PlayOutsideMissFinish };
Pmf_127400 lbl_1_data_1B714 = { 0, -1, (void (*)())BatterAnim_PlayUnusedMissFinish };
Pmf_127400 lbl_1_data_1B720 = { 0, -1, (void (*)())BatterAnim_PlayShortFinish };
Pmf_127400 lbl_1_data_1B72C = { 0, -1, (void (*)())BatterAnim_PlayStrikeoutFinishA };
Pmf_127400 lbl_1_data_1B738 = { 0, -1, (void (*)())BatterAnim_PlayLowMissFinish };
Pmf_127400 lbl_1_data_1B744 = { 0, -1, (void (*)())BatterAnim_WaitSwingReturn };
Pmf_127400 lbl_1_data_1B750 = { 0, -1, (void (*)())BatterAnim_PlayFullFinish };
Pmf_127400 lbl_1_data_1B75C = { 0, -1, (void (*)())BatterAnim_PlayBigHitFinish };
Pmf_127400 lbl_1_data_1B768 = { 0, -1, (void (*)())BatterAnim_PlayLowHitFinish };
Pmf_127400 lbl_1_data_1B774 = { 0, -1, (void (*)())BatterAnim_WaitPowerFinish };
Pmf_127400 lbl_1_data_1B780 = { 0, -1, (void (*)())BatterAnim_HoldPowerFinish };
Pmf_127400 lbl_1_data_1B78C = { 0, -1, (void (*)())BatterAnim_WaitPowerReturn };
Pmf_127400 lbl_1_data_1B798 = { 0, -1, (void (*)())BatterAnim_PlayBrokenBatFinish };
Pmf_127400 lbl_1_data_1B7A4 = { 0, -1, (void (*)())BatterAnim_PlayFoulPainFall };
Pmf_127400 lbl_1_data_1B7B0 = { 0, -1, (void (*)())BatterAnim_PlayFoulPainCrouch };
Pmf_127400 lbl_1_data_1B7BC = { 0, -1, (void (*)())BatterAnim_PlayMissFall };
Pmf_127400 lbl_1_data_1B7C8 = { 0, -1, (void (*)())BatterAnim_PlayStrikeoutFinishB };
Pmf_127400 lbl_1_data_1B7D4 = { 0, -1, (void (*)())BatterAnim_PlayStrikeoutFinishC };
Pmf_127400 lbl_1_data_1B7E0 = { 0, -1, (void (*)())BatterAnim_PickFinish };
Pmf_127400 lbl_1_data_1B7EC = { 0, -1, (void (*)())BatterAnim_EndSwing };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter's swing and its finish. */
extern "C" void BatterAnim_RunSwing(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8335) {
        ((SeqStepSt *)lbl_1_data_1B520)[0].fn = *(SeqOwnerStFn *)&lbl_1_data_1B6C0;
        ((SeqStepSt *)lbl_1_data_1B520)[1].fn = *(SeqOwnerStFn *)&lbl_1_data_1B6CC;
        ((SeqStepSt *)lbl_1_data_1B520)[2].fn = *(SeqOwnerStFn *)&lbl_1_data_1B6D8;
        ((SeqStepSt *)lbl_1_data_1B520)[3].fn = *(SeqOwnerStFn *)&lbl_1_data_1B6E4;
        ((SeqStepSt *)lbl_1_data_1B520)[4].fn = *(SeqOwnerStFn *)&lbl_1_data_1B6F0;
        ((SeqStepSt *)lbl_1_data_1B520)[5].fn = *(SeqOwnerStFn *)&lbl_1_data_1B6FC;
        ((SeqStepSt *)lbl_1_data_1B520)[6].fn = *(SeqOwnerStFn *)&lbl_1_data_1B708;
        ((SeqStepSt *)lbl_1_data_1B520)[7].fn = *(SeqOwnerStFn *)&lbl_1_data_1B714;
        ((SeqStepSt *)lbl_1_data_1B520)[8].fn = *(SeqOwnerStFn *)&lbl_1_data_1B720;
        ((SeqStepSt *)lbl_1_data_1B520)[9].fn = *(SeqOwnerStFn *)&lbl_1_data_1B72C;
        ((SeqStepSt *)lbl_1_data_1B520)[10].fn = *(SeqOwnerStFn *)&lbl_1_data_1B738;
        ((SeqStepSt *)lbl_1_data_1B520)[11].fn = *(SeqOwnerStFn *)&lbl_1_data_1B744;
        ((SeqStepSt *)lbl_1_data_1B520)[12].fn = *(SeqOwnerStFn *)&lbl_1_data_1B750;
        ((SeqStepSt *)lbl_1_data_1B520)[13].fn = *(SeqOwnerStFn *)&lbl_1_data_1B75C;
        ((SeqStepSt *)lbl_1_data_1B520)[14].fn = *(SeqOwnerStFn *)&lbl_1_data_1B768;
        ((SeqStepSt *)lbl_1_data_1B520)[15].fn = *(SeqOwnerStFn *)&lbl_1_data_1B774;
        ((SeqStepSt *)lbl_1_data_1B520)[16].fn = *(SeqOwnerStFn *)&lbl_1_data_1B780;
        ((SeqStepSt *)lbl_1_data_1B520)[17].fn = *(SeqOwnerStFn *)&lbl_1_data_1B78C;
        ((SeqStepSt *)lbl_1_data_1B520)[18].fn = *(SeqOwnerStFn *)&lbl_1_data_1B798;
        ((SeqStepSt *)lbl_1_data_1B520)[19].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7A4;
        ((SeqStepSt *)lbl_1_data_1B520)[20].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7B0;
        ((SeqStepSt *)lbl_1_data_1B520)[21].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7BC;
        ((SeqStepSt *)lbl_1_data_1B520)[22].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7C8;
        ((SeqStepSt *)lbl_1_data_1B520)[23].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7D4;
        ((SeqStepSt *)lbl_1_data_1B520)[24].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7E0;
        ((SeqStepSt *)lbl_1_data_1B520)[25].fn = *(SeqOwnerStFn *)&lbl_1_data_1B7EC;
        lbl_1_bss_8335 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B520 + v;
    arg0->table[arg0->level] = lbl_1_data_1B520;
    arg0->count[arg0->level] = 26;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
    PoseChange_SetOn((u8 *)arg0 + 0x3C, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off
/* Starts the swing, or takes it from the moment of the contact. */
void BatterAnim_StartSwing(Counter3C *arg0) {
    s32 i;
    f32 scale;
    f32 f;
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(((void **)arg0)[4]), BattingForm_GetMotion(((void **)arg0)[4], 6), 0, 2);
    PlateModel_NoteMotion(((void **)arg0)[3], 1, 6, 0, 2);
    if (*(s32 *)((u8 *)arg0 + 0x24) == 6) {
        Anim_SetFrame(arg0->anim, 0, 2, 8.0f);
        *(s32 *)((u8 *)arg0 + 0x24) = -1;
    }
    scale = StepRun_jump(*(f32 *)((u8 *)arg0 + 0x34), Anim_GetFrame(arg0->anim, 0, 2));
    f = Anim_GetFrame(arg0->anim, 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 0, f, *(f32 *)((u8 *)arg0 + 0x30), scale, Anim_IsMirrored(arg0->anim));
    *(s32 *)((u8 *)arg0 + 0x20) = 5;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
    *(s32 *)((u8 *)arg0 + 0x28) = *(s32 *)((u8 *)arg0 + 0x2C);
    if (*(s32 *)((u8 *)arg0 + 0x28) <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        *(s32 *)((u8 *)arg0 + 0x28) = *(s32 *)((u8 *)arg0 + 0x28) - 1;
    }
}

#pragma fp_contract off
/* Keeps the swing waiting on its first frame when the player pressed late or early, so that it meets the ball. */
void BatterAnim_HoldSwing(Counter3C *arg0) {
    s32 i;
    f32 scale;
    f32 f;
    if (*(s32 *)((u8 *)arg0 + 0x28) <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        *(s32 *)((u8 *)arg0 + 0x28) = *(s32 *)((u8 *)arg0 + 0x28) - 1;
    }
    scale = StepRun_jump(*(f32 *)((u8 *)arg0 + 0x34), Anim_GetFrame(arg0->anim, 0, 2));
    f = Anim_GetFrame(arg0->anim, 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 0, f, *(f32 *)((u8 *)arg0 + 0x30), scale, Anim_IsMirrored(arg0->anim));
}
#pragma cplusplus on
typedef struct S127F1C { u8 p0[4]; void *anim; s32 mirrored; void *model; void *form; u8 p14[0xC]; s32 motion; s32 nextMotion; u8 p28[8]; f32 reachSide, reachHeight, rate; u8 p3C[0x34]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; } S127F1C;
struct O127F1C { void f(); };
typedef void (O127F1C::*F127F1C)();
extern "C" {
s32 Anim_IsOnFrame(void *, f32);
s32 BattingForm_GetMotion(void *, s32);
s32 BattingForm_GetFile(void *);
void Anim_StartMotion(void *, s32, s32, s32, s32);
void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
void Anim_StartTwoMotions(void *, s32, s32, s32, s32, s32, s32);
void PlateModel_NoteTwoMotions(void *, s32, s32, s32, s32, s32);
void Anim_SetShare(void *, f32);
f32 Anim_GetFrame(void *, s32, s32);
void *Anim_IsMirrored(void *);
void BatterAnim_UpdateReach(void *, int, f32, f32, f32, void *);
int Anim_GetClip(void *, int, int);
int Anim_Advance(void *, int, int, int, f32);
f64 sin(f64);
}
static inline void go127F1C(S127F1C *self, s32 step) {
    s32 i;
    self->first[self->level] = step;
    for (i = self->level + 1; i < 3; i++) self->first[i] = 0;
}
static inline void move127F1C(S127F1C *self, s32 mid, s32 up, s32 down) {
    if (0.0f == self->reachHeight) {
        Anim_StartMotion(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, mid), 0, 2);
        PlateModel_NoteMotion(self->model, 1, mid, 0, 2);
        Anim_SetShare(self->anim, 0.0f);
    } else if (self->reachHeight > 0.0f) {
        Anim_StartTwoMotions(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, mid), 2, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, up), 2);
        PlateModel_NoteTwoMotions(self->model, 1, mid, 2, up, 2);
        Anim_SetShare(self->anim, self->reachHeight);
    } else {
        Anim_StartTwoMotions(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, mid), 2, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, down), 2);
        PlateModel_NoteTwoMotions(self->model, 1, mid, 2, down, 2);
        Anim_SetShare(self->anim, -self->reachHeight);
    }
}
static inline void set127F1C(S127F1C *self, s32 mid) {
    Anim_StartMotion(self->anim, BattingForm_GetFile(self->form), BattingForm_GetMotion(self->form, mid), 0, 2);
    PlateModel_NoteMotion(self->model, 1, mid, 0, 2);
}
static inline void next127F1C(S127F1C *self) {
    self->motion = self->nextMotion;
    self->nextMotion = -1;
}
static inline void pose127F1C(S127F1C *self, s32 motion, f32 blend) {
    f32 t = Anim_GetFrame(self->anim, 0, 2);
    BatterAnim_UpdateReach(self, motion, t, self->reachSide, blend, Anim_IsMirrored(self->anim));
}
static inline void call127F1C(S127F1C *self) {
    go127F1C(self, 0x18);
    (((O127F1C *)self->owner)->*(*(F127F1C *)((u8 *)self->table[self->level] + 0x18 * 16)))();
}
static f32 jump127F1C(f32 height, f32 t) {
    f32 y = 0.0f;
    if (t <= 8.0f) {
        y = height * (f32)sin(1.5707964f * (0.125f * t));
    } else if (t <= 15.0f) {
        t = (t - 8.0f) / 7.0f;
        y = height * (f32)sin(1.5707964f + 1.5707964f * t);
    }
    return y;
}
/* Moves the swing and, on the frame of the contact, changes to the finish the play asks for. */
extern "C" void BatterAnim_WaitSwing(void *self_) {
    S127F1C *self = (S127F1C *)self_;
    if (Anim_IsOnFrame(self, 8.0f)) {
        switch (self->nextMotion) {
        case 7:
        case 0x12:
            set127F1C(self, 7);
            self->motion = 7;
            if (self->nextMotion == 7) {
                self->nextMotion = -1;
            }
            pose127F1C(self, 1, 0.0f);
            go127F1C(self, 3);
            break;
        case 8:
            switch (self->mirrored) {
            case 0:
                move127F1C(self, 8, 9, 0xa);
                break;
            case 1:
                move127F1C(self, 0xb, 0xc, 0xd);
                break;
            }
            next127F1C(self);
            pose127F1C(self, 2, 0.0f);
            go127F1C(self, 4);
            break;
        case 9:
            set127F1C(self, 0x17);
            next127F1C(self);
            pose127F1C(self, 3, 0.0f);
            go127F1C(self, 5);
            break;
        case 0xa:
            move127F1C(self, 0x18, 0x19, 0x1a);
            next127F1C(self);
            pose127F1C(self, 4, 0.0f);
            go127F1C(self, 6);
            break;
        case 0xb:
            move127F1C(self, 0x1b, 0x1c, 0x1d);
            next127F1C(self);
            pose127F1C(self, 5, 0.0f);
            go127F1C(self, 7);
            break;
        case 0xe:
            move127F1C(self, 0x1e, 0x1f, 0x20);
            next127F1C(self);
            pose127F1C(self, 8, 0.0f);
            go127F1C(self, 0xa);
            break;
        default:
            goto common;
        }
        return;
    }
common:
    if (Anim_GetClip(self->anim, 1, 2)) {
        Anim_Advance(self->anim, 0, 1, 2, self->rate);
        if (Anim_Advance(self->anim, 0, 0, 2, self->rate)) {
            call127F1C(self);
        }
    } else if (Anim_Advance(self->anim, 0, 0, 2, self->rate)) {
        call127F1C(self);
    } else {
        pose127F1C(self, 0, jump127F1C(self->reachHeight, Anim_GetFrame(self->anim, 0, 2)));
    }
}
#pragma cplusplus reset


/* Plays the finish of a ball hit to the batter's own side, which can end in the start of the run. */
void BatterAnim_WaitPullFinish(Seq1293E0 *arg0) {
    s32 i;
    f32 t;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)
        && Anim_GetFrame(arg0->anim, 0, 2) >= 4.0f
        && (arg0->nextMotion == 9 || arg0->nextMotion == 0x12)) {
        if (arg0->nextMotion == 9) {
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), BattingForm_GetMotion(arg0->form, 0x17), 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x17, 0, 2);
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            t = Anim_GetFrame(arg0->anim, 0, 2);
            BatterAnim_UpdateReach(arg0, 3, t, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
            arg0->count[arg0->index] = 5;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        } else {
            switch (arg0->mirrored) {
            case 0:
                Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), BattingForm_GetMotion(arg0->form, 0x25), 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x25, 0, 2);
                break;
            case 1:
                Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), BattingForm_GetMotion(arg0->form, 0x26), 0, 2);
                PlateModel_NoteMotion(arg0->model, 1, 0x26, 0, 2);
                break;
            }
            arg0->motion = arg0->nextMotion;
            arg0->nextMotion = -1;
            t = Anim_GetFrame(arg0->anim, 0, 2);
            BatterAnim_UpdateReach(arg0, 0xC, t, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
            arg0->count[arg0->index] = 0xE;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    } else {
        t = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 1, t, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
    }
}

extern int Anim_GetClip(void *, int, int);
/* Plays the finish of a ball hit to the other side. */
void BatterAnim_PlayOppositeFinish(void **arg0) {
    f32 f;
    if (Anim_GetClip(arg0[1], 1, 2) != 0) {
        Anim_Advance(arg0[1], 0, 1, 2, 1.0f);
    }
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 2, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

#pragma fp_contract reset

/* Plays the finish of a miss at a pitch close to the body: he spins round. */
void BatterAnim_PlayInsideMissFinish(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 3, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

#pragma opt_common_subs off
/* Plays the finish of a miss at a pitch far outside. */
void BatterAnim_PlayOutsideMissFinish(void **arg0) {
    f32 f;
    if (Anim_GetClip(arg0[1], 1, 2) != 0) {
        Anim_Advance(arg0[1], 0, 1, 2, 1.0f);
    }
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 4, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}
#pragma opt_common_subs reset
/* Plays the finish of motion 0xB (form slots 0x1B-0x1D by height), a miss that nothing asks for. */
void BatterAnim_PlayUnusedMissFinish(void **arg0) {
    f32 f;
    if (Anim_GetClip(arg0[1], 1, 2) != 0) {
        Anim_Advance(arg0[1], 0, 1, 2, 1.0f);
    }
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 5, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the short finish of a common miss. */
void BatterAnim_PlayShortFinish(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 6, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the first finish of a swinging strikeout. */
void BatterAnim_PlayStrikeoutFinishA(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 7, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the finish of a miss at a pitch that drops low, bending down. */
void BatterAnim_PlayLowMissFinish(void **arg0) {
    f32 f;
    if (Anim_GetClip(arg0[1], 1, 2) != 0) {
        Anim_Advance(arg0[1], 0, 1, 2, 1.0f);
    }
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 8, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

#pragma fp_contract reset
/* Brings the batter back to his stance after a swing. */
void BatterAnim_WaitSwingReturn(Counter3C *arg0) {
    s32 i;
    s32 j;
    f32 f;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        j = arg0->index - 1;
        arg0->count[j] = 2;
        for (i = arg0->index; i < 3; i++) {
            arg0->count[i] = 0;
        }
        *(s32 *)((u8 *)arg0 + 0x24) = 1;
    }
    f = Anim_GetFrame(arg0->anim, 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 9, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0->anim));
}

/* Plays the full finish of a good hit, starting towards first base. */
void BatterAnim_PlayFullFinish(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 10, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the finish of a powerful and long hit, watching the ball. */
void BatterAnim_PlayBigHitFinish(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 11, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the finish of a clean hit that does not go very high to the batter's own side. */
void BatterAnim_PlayLowHitFinish(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 12, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the end of a power swing before going back to the stance. */
void BatterAnim_WaitPowerFinish(Counter3C *arg0) {
    s32 i;
    f32 f;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        if (*(s32 *)((u8 *)arg0 + 0x24) == 0x14) {
            *(s32 *)((u8 *)arg0 + 0x28) = *(s32 *)((u8 *)arg0 + 0x2C);
            if (*(u8 *)((u8 *)arg0 + 0x6C) != 0) {
                *(s32 *)((u8 *)arg0 + 0x28) = 8;
            }
            arg0->count[arg0->index] = 0x10;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
    f = Anim_GetFrame(arg0->anim, 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 0xd, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0->anim));
}

/* Holds the end of a power swing for a moment and starts the way back. */
void BatterAnim_HoldPowerFinish(Seq12A294 *arg0) {
    s32 i;
    s32 a;
    f32 f;
    if (arg0->timer <= 0) {
        if (BattingForm_GetMotion(arg0->form, 0x10)) {
            a = BattingForm_GetMotion(arg0->form, 0x10);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0x10, 0, 2);
        } else {
            a = BattingForm_GetMotion(arg0->form, 0xE);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 0xE, 0, 2);
        }
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 0x11;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer = arg0->timer - 1;
    }
    f = Anim_GetFrame(arg0->anim, 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 0xd, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
}

#pragma dont_inline off
#pragma dont_inline off
/* Brings the batter back to his stance after a power swing. */
void BatterAnim_WaitPowerReturn(Counter3C *arg0) {
    f32 left;
    s32 slot;
    s32 i;
    f32 frame;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        slot = arg0->index - 1;
        arg0->count[slot] = 2;
        for (i = arg0->index; i < 3; i++) {
            arg0->count[i] = 0;
        }
        *(s32 *)((u8 *)arg0 + 0x24) = 1;
    }
    left = 1.7f * Anim_GetFrame(arg0->anim, 0, 2);
    left = (f32)(u32)Anim_GetLength(arg0->anim, 0, 2) - left;
    left += 8.0f;
    if (left < 0.0f) {
        left = 0.0f;
    }
    if (left > (f32)(u32)Anim_GetLength(arg0->anim, 0, 2)) {
        left = (f32)(u32)Anim_GetLength(arg0->anim, 0, 2);
    }
    frame = Anim_GetFrame(arg0->anim, 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 0xe, frame, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0->anim));
}
#pragma dont_inline reset
#pragma dont_inline reset

/* Plays the finish of a swing that broke the bat. */
void BatterAnim_PlayBrokenBatFinish(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 15, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the batter falling to the ground after a foul off his own body. */
void BatterAnim_PlayFoulPainFall(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 16, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the batter doubled up after a foul off his own body. */
void BatterAnim_PlayFoulPainCrouch(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 17, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the batter falling on his back after a huge miss. */
void BatterAnim_PlayMissFall(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 18, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the second finish of a swinging strikeout, looking at the bat. */
void BatterAnim_PlayStrikeoutFinishB(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 19, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Plays the third finish of a swinging strikeout, letting go with one hand. */
void BatterAnim_PlayStrikeoutFinishC(void **arg0) {
    f32 f;
    Anim_Advance(arg0[1], 0, 0, 2, 1.0f);
    f = Anim_GetFrame(arg0[1], 0, 2);
    ((void (*)(void *, int, f32, f32, f32, void *))BatterAnim_UpdateReach)(arg0, 20, f, *(f32 *)((u8 *)arg0 + 0x30), 0.0f, Anim_IsMirrored(arg0[1]));
}

/* Once the swing has ended, starts the finish the play asks for. */
void BatterAnim_PickFinish(Seq12A294 *arg0) {
    s32 i, a;
    f32 f;

    switch (arg0->nextMotion) {
    case 12:
        a = BattingForm_GetMotion(arg0->form, 21);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 21, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 6, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 8;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 13:
        a = BattingForm_GetMotion(arg0->form, 22);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 22, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 7, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 9;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 15:
        a = BattingForm_GetMotion(arg0->form, 14);
        Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 1, 14, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 9, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 11;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 16:
        switch (*(s32 *)arg0->pad8) {
        case 0:
            a = BattingForm_GetMotion(arg0->form, 33);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 33, 0, 2);
            break;
        case 1:
            a = BattingForm_GetMotion(arg0->form, 34);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 34, 0, 2);
            break;
        }
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 10, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 12;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 17:
        switch (*(s32 *)arg0->pad8) {
        case 0:
            a = BattingForm_GetMotion(arg0->form, 35);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 35, 0, 2);
            break;
        case 1:
            a = BattingForm_GetMotion(arg0->form, 36);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 36, 0, 2);
            break;
        }
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 11, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 13;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 19:
    case 20:
        if (BattingForm_GetMotion(arg0->form, 15)) {
            a = BattingForm_GetMotion(arg0->form, 15);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 1, 15, 0, 2);
        }
        arg0->motion = arg0->nextMotion;
        if (arg0->motion == 19) {
            arg0->nextMotion = -1;
        }
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 13, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 15;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 21:
        if ((fn_1_1821C8(arg0->form) & 0xF0U) == 0x10) {
            a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 52);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 52, 0, 2);
        } else {
            a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 51);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 51, 0, 2);
        }
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 15, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 18;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 22:
        a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 54);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 54, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 16, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 19;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 23:
        a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 55);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 55, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 17, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 20;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 24:
        a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 53);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 53, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 18, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 21;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 37:
        if ((fn_1_1821C8(arg0->form) & 0xF0U) == 0x10) {
            a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 67);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 67, 0, 2);
        } else {
            a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 66);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 66, 0, 2);
        }
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 19, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 22;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 38:
        if ((fn_1_1821C8(arg0->form) & 0xF0U) == 0x10) {
            a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 69);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 69, 0, 2);
        } else {
            a = (s32)BatterSharedMotions_GetMotion(*(void **)arg0->pad14, 68);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(*(void **)arg0->pad14), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 68, 0, 2);
        }
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 20, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        arg0->count[arg0->index] = 23;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    default:
        f = Anim_GetFrame(arg0->anim, 0, 2);
        BatterAnim_UpdateReach(arg0, 0, f, arg0->reachSide, 0.0f, Anim_IsMirrored(arg0->anim));
        break;
    }
}
extern s8 lbl_1_bss_8336;
#pragma cplusplus on
extern "C" void BatterAnim_StartCloseStrike(Unk12C53C *arg0);
extern "C" void BatterAnim_WaitCloseStrike(Counter3C *arg0);
extern "C" void BatterAnim_StartCloseStrikeReturn(s32 *arg0);
extern "C" void BatterAnim_WaitCloseStrikeReturn(Counter3C *arg0);
extern "C" void BatterAnim_EndCloseStrike(void);
typedef struct Pmf_12C218 { s32 delta; s32 index; void (*fn)(); } Pmf_12C218;
typedef struct Step_12C218 { Pmf_12C218 v; const char *name; } Step_12C218;
#pragma explicit_zero_data on
Step_12C218 lbl_1_data_1B878[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_12C218 lbl_1_data_1B8C8 = { 0, -1, (void (*)())BatterAnim_StartCloseStrike };
Pmf_12C218 lbl_1_data_1B8D4 = { 0, -1, (void (*)())BatterAnim_WaitCloseStrike };
Pmf_12C218 lbl_1_data_1B8E0 = { 0, -1, (void (*)())BatterAnim_StartCloseStrikeReturn };
Pmf_12C218 lbl_1_data_1B8EC = { 0, -1, (void (*)())BatterAnim_WaitCloseStrikeReturn };
Pmf_12C218 lbl_1_data_1B8F8 = { 0, -1, (void (*)())BatterAnim_EndCloseStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4
/* The batter reacts to a strike he let go: looks at it and gets ready again. */
extern "C" void BatterAnim_RunCloseStrike(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8336) {
        lbl_1_data_1B878[0].v = lbl_1_data_1B8C8;
        lbl_1_data_1B878[1].v = lbl_1_data_1B8D4;
        lbl_1_data_1B878[2].v = lbl_1_data_1B8E0;
        lbl_1_data_1B878[3].v = lbl_1_data_1B8EC;
        lbl_1_data_1B878[4].v = lbl_1_data_1B8F8;
        lbl_1_bss_8336 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B878 + v;
    arg0->table[arg0->level] = lbl_1_data_1B878;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (StepRun_at(arg0, 4)) {
        StepRun_go(arg0, 2);
        arg0->nextMotion = 1;
    }
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the swing steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndSwing(void) {}

/* Starts the reaction to a strike the batter let go. */
void BatterAnim_StartCloseStrike(Unk12C53C *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->form, 0x12);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 1, 0x12, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the reaction to the strike. */
void BatterAnim_WaitCloseStrike(Counter3C *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        ((s32 *)arg0)[10] = 0x1e;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* After half a second starts going back to the stance. */
void BatterAnim_StartCloseStrikeReturn(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[10] <= 0) {
        r = BattingForm_GetMotion((void *)arg0[4], 0x13);
        Anim_StartMotion((void *)arg0[1], BattingForm_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 1, 0x13, 0, 2);
        arg0[8] = 0x1A;
        arg0[arg0[32] + 29] += 1;
        for (i = arg0[32] + 1; i < 3; i++) {
            arg0[i + 29] = 0;
        }
    } else {
        arg0[10] -= 1;
    }
}

#pragma cplusplus on
/* Waits for the batter to be back in his stance after the strike. */
extern "C" void BatterAnim_WaitCloseStrikeReturn(Counter3C *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f) != 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8337;
#pragma cplusplus on
extern "C" void BatterAnim_StartRecenter(Unk126CF4 *arg0);
extern "C" void BatterAnim_WaitRecenter(Counter3C *arg0);
extern "C" void BatterAnim_EndRecenter(void);
typedef struct Pmf_12CB90 { s32 delta; s32 index; void (*fn)(); } Pmf_12CB90;
typedef struct Step_12CB90 { Pmf_12CB90 v; const char *name; } Step_12CB90;
#pragma explicit_zero_data on
Step_12CB90 lbl_1_data_1B910[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_12CB90 lbl_1_data_1B940 = { 0, -1, (void (*)())BatterAnim_StartRecenter };
Pmf_12CB90 lbl_1_data_1B94C = { 0, -1, (void (*)())BatterAnim_WaitRecenter };
Pmf_12CB90 lbl_1_data_1B958 = { 0, -1, (void (*)())BatterAnim_EndRecenter };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The batter places himself again in the middle of his box. */
extern "C" void BatterAnim_RunRecenter(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8337) {
        lbl_1_data_1B910[0].v = lbl_1_data_1B940;
        lbl_1_data_1B910[1].v = lbl_1_data_1B94C;
        lbl_1_data_1B910[2].v = lbl_1_data_1B958;
        lbl_1_bss_8337 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B910 + v;
    arg0->table[arg0->level] = lbl_1_data_1B910;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (StepRun_at(arg0, 2)) {
        StepRun_go(arg0, 2);
        arg0->nextMotion = 1;
    }
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern "C" void BatterAnim_EndCloseStrike(void) {}

/* Starts the motion with which the batter places himself again. */
extern "C" void BatterAnim_StartRecenter(Unk126CF4 *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->form, 0x14);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 1, 0x14, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus on
/* Waits for the batter to be placed again. */
extern "C" void BatterAnim_WaitRecenter(Counter3C *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8338;
#pragma cplusplus on
extern "C" void BatterAnim_StartHitByPitch(Unk126CF4 *arg0);
extern "C" void BatterAnim_WaitHitByPitchFall(Unk12D7F4 *arg0);
extern "C" void BatterAnim_WaitHitByPitchBack(Unk12D7F4 *arg0);
extern "C" void BatterAnim_WaitHitByPitchDuck(Unk12D7F4 *arg0);
extern "C" void BatterAnim_EndHitByPitch(void);
typedef struct Pmf_12D1B4 { s32 delta; s32 index; void (*fn)(); } Pmf_12D1B4;
typedef struct Step_12D1B4 { Pmf_12D1B4 v; const char *name; } Step_12D1B4;
#pragma explicit_zero_data on
Step_12D1B4 lbl_1_data_1B978[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_12D1B4 lbl_1_data_1B9C8 = { 0, -1, (void (*)())BatterAnim_StartHitByPitch };
Pmf_12D1B4 lbl_1_data_1B9D4 = { 0, -1, (void (*)())BatterAnim_WaitHitByPitchFall };
Pmf_12D1B4 lbl_1_data_1B9E0 = { 0, -1, (void (*)())BatterAnim_WaitHitByPitchBack };
Pmf_12D1B4 lbl_1_data_1B9EC = { 0, -1, (void (*)())BatterAnim_WaitHitByPitchDuck };
Pmf_12D1B4 lbl_1_data_1B9F8 = { 0, -1, (void (*)())BatterAnim_EndHitByPitch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter is hit by the pitch, in one of three ways. */
extern "C" void BatterAnim_RunHitByPitch(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8338) {
        lbl_1_data_1B978[0].v = lbl_1_data_1B9C8;
        lbl_1_data_1B978[1].v = lbl_1_data_1B9D4;
        lbl_1_data_1B978[2].v = lbl_1_data_1B9E0;
        lbl_1_data_1B978[3].v = lbl_1_data_1B9EC;
        lbl_1_data_1B978[4].v = lbl_1_data_1B9F8;
        lbl_1_bss_8338 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1B978 + v;
    arg0->table[arg0->level] = lbl_1_data_1B978;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern "C" void BatterAnim_EndRecenter(void) {}

/* Starts the reaction to the pitch that hit the batter. */
extern "C" void BatterAnim_StartHitByPitch(Unk126CF4 *arg0) {
    void *a;
    s32 i;
    switch (arg0->nextMotion) {
    case 0x1C:
        a = BatterSharedMotions_GetMotion(((void **)arg0)[5], 0x38);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(((void **)arg0)[5]), (s32)a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x38, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 0x1D:
        a = BatterSharedMotions_GetMotion(((void **)arg0)[5], 0x39);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(((void **)arg0)[5]), (s32)a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x39, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 2;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 0x1E:
        a = BatterSharedMotions_GetMotion(((void **)arg0)[5], 0x3A);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(((void **)arg0)[5]), (s32)a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x3A, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
/* Plays the batter falling flat after being hit where it hurts most. */
void BatterAnim_WaitHitByPitchFall(Unk12D7F4 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Plays the batter turning and bending after being hit on the back. */
void BatterAnim_WaitHitByPitchBack(Unk12D7F4 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Plays the batter stumbling forward with his head down after being hit. */
void BatterAnim_WaitHitByPitchDuck(Unk12D7F4 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8339;
#pragma cplusplus on
extern "C" void BatterAnim_StartDodge(Unk12E824 *arg0);
extern "C" void BatterAnim_WaitDodgeHigh(Unk12D7F4 *arg0);
extern "C" void BatterAnim_WaitDodgeLow(Unk12D7F4 *arg0);
extern "C" void BatterAnim_WaitDodgeJump(Unk12D7F4 *arg0);
extern "C" void BatterAnim_EndDodge(void);
typedef struct Pmf_12DC3C { s32 delta; s32 index; void (*fn)(); } Pmf_12DC3C;
typedef struct Step_12DC3C { Pmf_12DC3C v; const char *name; } Step_12DC3C;
#pragma explicit_zero_data on
Step_12DC3C lbl_1_data_1BA18[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_12DC3C lbl_1_data_1BA68 = { 0, -1, (void (*)())BatterAnim_StartDodge };
Pmf_12DC3C lbl_1_data_1BA74 = { 0, -1, (void (*)())BatterAnim_WaitDodgeHigh };
Pmf_12DC3C lbl_1_data_1BA80 = { 0, -1, (void (*)())BatterAnim_WaitDodgeLow };
Pmf_12DC3C lbl_1_data_1BA8C = { 0, -1, (void (*)())BatterAnim_WaitDodgeJump };
Pmf_12DC3C lbl_1_data_1BA98 = { 0, -1, (void (*)())BatterAnim_EndDodge };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter gets out of the way of a pitch. */
extern "C" void BatterAnim_RunDodge(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8339) {
        lbl_1_data_1BA18[0].v = lbl_1_data_1BA68;
        lbl_1_data_1BA18[1].v = lbl_1_data_1BA74;
        lbl_1_data_1BA18[2].v = lbl_1_data_1BA80;
        lbl_1_data_1BA18[3].v = lbl_1_data_1BA8C;
        lbl_1_data_1BA18[4].v = lbl_1_data_1BA98;
        lbl_1_bss_8339 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BA18 + v;
    arg0->table[arg0->level] = lbl_1_data_1BA18;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the hit by pitch steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndHitByPitch(void) {}

/* Starts the way of dodging that suits the pitch. */
void BatterAnim_StartDodge(Unk12E824 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 0x1F:
        a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x3B);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x3B, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 0x20:
        a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x3C);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x3C, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 2;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 0x21:
        a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x3D);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x3D, 0, 2);
        arg0->motion = arg0->nextMotion;
        arg0->nextMotion = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    }
}

/* Plays the batter leaning back from a high pitch. */
void BatterAnim_WaitDodgeHigh(Unk12D7F4 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Plays the batter moving his feet away from a low pitch. */
void BatterAnim_WaitDodgeLow(Unk12D7F4 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Plays the batter throwing himself back from a pitch; the match never asks for it. */
void BatterAnim_WaitDodgeJump(Unk12D7F4 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_833A;
#pragma cplusplus on
extern "C" void BatterAnim_StartCalledStrikeout(Unk12E824 *arg0);
extern "C" void BatterAnim_WaitCalledStrikeout(Counter3C *arg0);
extern "C" void BatterAnim_EndCalledStrikeout(void);
typedef struct Pmf_12E6C4 { s32 delta; s32 index; void (*fn)(); } Pmf_12E6C4;
typedef struct Step_12E6C4 { Pmf_12E6C4 v; const char *name; } Step_12E6C4;
#pragma explicit_zero_data on
Step_12E6C4 lbl_1_data_1BAB0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_12E6C4 lbl_1_data_1BAE0 = { 0, -1, (void (*)())BatterAnim_StartCalledStrikeout };
Pmf_12E6C4 lbl_1_data_1BAEC = { 0, -1, (void (*)())BatterAnim_WaitCalledStrikeout };
Pmf_12E6C4 lbl_1_data_1BAF8 = { 0, -1, (void (*)())BatterAnim_EndCalledStrikeout };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The batter reacts to being struck out without swinging. */
extern "C" void BatterAnim_RunCalledStrikeout(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_833A) {
        lbl_1_data_1BAB0[0].v = lbl_1_data_1BAE0;
        lbl_1_data_1BAB0[1].v = lbl_1_data_1BAEC;
        lbl_1_data_1BAB0[2].v = lbl_1_data_1BAF8;
        lbl_1_bss_833A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BAB0 + v;
    arg0->table[arg0->level] = lbl_1_data_1BAB0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the dodge steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndDodge(void) {}

/* Starts one of the three reactions to being struck out without swinging. */
void BatterAnim_StartCalledStrikeout(Unk12E824 *arg0) {
    s32 i;
    s32 a;
    switch (arg0->nextMotion) {
    case 0x22:
        a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x3f);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x3f, 0, 2);
        break;
    case 0x23:
        a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x40);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x40, 0, 2);
        break;
    case 0x24:
        a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x41);
        Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
        PlateModel_NoteMotion(arg0->model, 0, 0x41, 0, 2);
        break;
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus on
/* Waits for the end of the reaction to being struck out without swinging. */
extern "C" void BatterAnim_WaitCalledStrikeout(Counter3C *arg0) {
    s32 i;
    if (Anim_Advance(((void **)arg0)[1], 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index]++;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

extern "C" void BatterAnim_EndCalledStrikeout(void) {
}
extern s8 lbl_1_bss_833B;
#pragma cplusplus on
extern "C" void BatterAnim_StartFungo(s32 *arg0);
extern "C" void BatterAnim_HoldFungo(Fn12F04CS *p);
extern "C" void BatterAnim_WaitFungo(Counter12F18C *arg0);
extern "C" void BatterAnim_EndFungo(void);
typedef struct Pmf_12EBFC { s32 delta; s32 index; void (*fn)(); } Pmf_12EBFC;
typedef struct Step_12EBFC { Pmf_12EBFC v; const char *name; } Step_12EBFC;
#pragma explicit_zero_data on
Step_12EBFC lbl_1_data_1BB18[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_12EBFC lbl_1_data_1BB58 = { 0, -1, (void (*)())BatterAnim_StartFungo };
Pmf_12EBFC lbl_1_data_1BB64 = { 0, -1, (void (*)())BatterAnim_HoldFungo };
Pmf_12EBFC lbl_1_data_1BB70 = { 0, -1, (void (*)())BatterAnim_WaitFungo };
Pmf_12EBFC lbl_1_data_1BB7C = { 0, -1, (void (*)())BatterAnim_EndFungo };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* In the fielding practice, the batter tosses the ball up and hits it to the fielders. */
extern "C" void BatterAnim_RunFungo(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_833B) {
        lbl_1_data_1BB18[0].v = lbl_1_data_1BB58;
        lbl_1_data_1BB18[1].v = lbl_1_data_1BB64;
        lbl_1_data_1BB18[2].v = lbl_1_data_1BB70;
        lbl_1_data_1BB18[3].v = lbl_1_data_1BB7C;
        lbl_1_bss_833B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BB18 + v;
    arg0->table[arg0->level] = lbl_1_data_1BB18;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the hit of the fielding practice. */
extern "C" void BatterAnim_StartFungo(s32 *arg0) {
    s32 i;
    s32 r;
    r = (s32)BatterSharedMotions_GetMotion((void *)arg0[5], 0x46);
    Anim_StartMotion((void *)arg0[1], BatterSharedMotions_GetFile((void *)arg0[5]), r, 0, 2);
    PlateModel_NoteMotion((void *)arg0[3], 0, 0x46, 0, 2);
    arg0[8] = arg0[9];
    arg0[9] = -1;
    arg0[0x1D + arg0[0x20]] += 1;
    for (i = arg0[0x20] + 1; i < 3; i++) {
        arg0[0x1D + i] = 0;
    }
    arg0[10] = arg0[11];
    if (arg0[10] <= 0) {
        arg0[0x1D + arg0[0x20]] += 1;
        for (i = arg0[0x20] + 1; i < 3; i++) {
            arg0[0x1D + i] = 0;
        }
    } else {
        arg0[10] = arg0[10] - 1;
    }
}

/* Waits a few frames before the hit of the fielding practice moves. */
extern "C" void BatterAnim_HoldFungo(Fn12F04CS *p) {
    int i;
    if (p->timer <= 0) {
        p->arr[p->idx] += 1;
        for (i = p->idx + 1; i < 3; i++) {
            p->arr[i] = 0;
        }
    } else {
        p->timer -= 1;
    }
}

/* Moves the hit of the fielding practice, which stays still until the player asks for it. */
extern "C" void BatterAnim_WaitFungo(Counter12F18C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->rate)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

extern "C" void BatterAnim_EndFungo(void) {
}
extern s8 lbl_1_bss_833C;
#pragma cplusplus on
extern "C" void BatterAnim_PlayShowBunt(s32 *arg0);
extern "C" void BatterAnim_StartShowDragBunt(Unk12F62C *arg0);
struct S12F8E0;
extern "C" void BatterAnim_PlayShowDragBunt(struct S12F8E0 *);
extern "C" void BatterAnim_PlayBuntPullBack(s32 *arg0);
extern "C" void BatterAnim_PlayQuickBuntPullBack(s32 *arg0);
extern "C" void BatterAnim_PlayBunt(void *);
extern "C" void BatterAnim_PlayDragBunt(void *);
extern "C" void BatterAnim_PlayRunAfterPushBunt(void *);
extern "C" void BatterAnim_PlayRunAfterDragBunt(u8 *arg0);
struct S130B04;
extern "C" void BatterAnim_WaitDragBuntTakeOff(struct S130B04 *);
extern "C" void BatterAnim_PlayDragBuntRun(u8 *arg0);
typedef struct Pmf_12F2FC { s32 delta; s32 index; void (*fn)(); } Pmf_12F2FC;
typedef struct Step_12F2FC { Pmf_12F2FC v; const char *name; } Step_12F2FC;
#pragma pool_data off
#pragma explicit_zero_data on
Step_12F2FC lbl_1_data_1BBB8[11] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data on
Pmf_12F2FC lbl_1_data_1BC68 = { 0, -1, (void (*)())BatterAnim_PlayShowBunt };
Pmf_12F2FC lbl_1_data_1BC74 = { 0, -1, (void (*)())BatterAnim_StartShowDragBunt };
Pmf_12F2FC lbl_1_data_1BC80 = { 0, -1, (void (*)())BatterAnim_PlayShowDragBunt };
Pmf_12F2FC lbl_1_data_1BC8C = { 0, -1, (void (*)())BatterAnim_PlayBuntPullBack };
Pmf_12F2FC lbl_1_data_1BC98 = { 0, -1, (void (*)())BatterAnim_PlayQuickBuntPullBack };
Pmf_12F2FC lbl_1_data_1BCA4 = { 0, -1, (void (*)())BatterAnim_PlayBunt };
Pmf_12F2FC lbl_1_data_1BCB0 = { 0, -1, (void (*)())BatterAnim_PlayDragBunt };
Pmf_12F2FC lbl_1_data_1BCBC = { 0, -1, (void (*)())BatterAnim_PlayRunAfterPushBunt };
Pmf_12F2FC lbl_1_data_1BCC8 = { 0, -1, (void (*)())BatterAnim_PlayRunAfterDragBunt };
Pmf_12F2FC lbl_1_data_1BCD4 = { 0, -1, (void (*)())BatterAnim_WaitDragBuntTakeOff };
Pmf_12F2FC lbl_1_data_1BCE0 = { 0, -1, (void (*)())BatterAnim_PlayDragBuntRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter's bunt: showing it, following the ball, pulling back and running. */
extern "C" void BatterAnim_RunBunt(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_833C) {
        lbl_1_data_1BBB8[0].v = lbl_1_data_1BC68;
        lbl_1_data_1BBB8[1].v = lbl_1_data_1BC74;
        lbl_1_data_1BBB8[2].v = lbl_1_data_1BC80;
        lbl_1_data_1BBB8[3].v = lbl_1_data_1BC8C;
        lbl_1_data_1BBB8[4].v = lbl_1_data_1BC98;
        lbl_1_data_1BBB8[5].v = lbl_1_data_1BCA4;
        lbl_1_data_1BBB8[6].v = lbl_1_data_1BCB0;
        lbl_1_data_1BBB8[7].v = lbl_1_data_1BCBC;
        lbl_1_data_1BBB8[8].v = lbl_1_data_1BCC8;
        lbl_1_data_1BBB8[9].v = lbl_1_data_1BCD4;
        lbl_1_data_1BBB8[10].v = lbl_1_data_1BCE0;
        lbl_1_bss_833C = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BBB8 + v;
    arg0->table[arg0->level] = lbl_1_data_1BBB8;
    arg0->count[arg0->level] = 11;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Turns the batter round to bunt. */
extern "C" void BatterAnim_PlayShowBunt(s32 *arg0) {
    s32 r;
    if (arg0[8] != 0x28) {
        r = (s32)BatterSharedMotions_GetMotion((void *)arg0[5], 0);
        Anim_StartMotion((void *)arg0[1], BatterSharedMotions_GetFile((void *)arg0[5]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 0, 0, 2);
        arg0[8] = arg0[9];
        arg0[9] = -1;
    } else {
        Anim_Advance(((void **)arg0)[1], 0, 0, 2, ((f32 *)arg0)[14]);
    }
}

/* Starts showing a drag bunt, towards the side chosen. */
extern "C" void BatterAnim_StartShowDragBunt(Unk12F62C *arg0) {
    s32 i;
    s32 a;
    if (arg0->buntSide >= 0) {
        if (arg0->mirrored == 0) {
            a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0xa);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 0xa, 0, 2);
        } else {
            a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x1d);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 0x1d, 0, 2);
        }
    } else {
        if (arg0->mirrored == 0) {
            a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x12);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 0x12, 0, 2);
        } else {
            a = (s32)BatterSharedMotions_GetMotion(arg0->sharedMotions, 0x25);
            Anim_StartMotion(arg0->anim, BatterSharedMotions_GetFile(arg0->sharedMotions), a, 0, 2);
            PlateModel_NoteMotion(arg0->model, 0, 0x25, 0, 2);
        }
    }
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}
typedef struct S12F8E0 { u8 p0[4]; void *anim; s32 mirrored; void *model; u8 p10[4]; void *sharedMotions; u8 p18[0x1C]; f32 reachHeight; f32 rate; u8 p3C[0x20]; s32 buntSide; } S12F8E0;
extern void PlateModel_NoteTwoMotions(void *, s32, s32, s32, s32, s32);
extern void Anim_StartTwoMotions(void *, s32, s32, s32, s32, s32, s32);
extern void Anim_SetShare(void *, f32);

static inline void Move12F8E0(S12F8E0 *self, s32 mid, s32 up, s32 down)
{
    if (0.0f == self->reachHeight) {
        Anim_StartMotion(self->anim, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, mid), 0, 2);
        PlateModel_NoteMotion(self->model, 0, mid, 0, 2);
        Anim_SetShare(self->anim, 0.0f);
    } else if (self->reachHeight > 0.0f) {
        Anim_StartTwoMotions(self->anim, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, mid), 2, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, up), 2);
        PlateModel_NoteTwoMotions(self->model, 0, mid, 2, up, 2);
        Anim_SetShare(self->anim, self->reachHeight);
    } else {
        Anim_StartTwoMotions(self->anim, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, mid), 2, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, down), 2);
        PlateModel_NoteTwoMotions(self->model, 0, mid, 2, down, 2);
        Anim_SetShare(self->anim, -self->reachHeight);
    }
}

/* Moves the drag bunt being shown, following the side and the height the player asks for. */
void BatterAnim_PlayShowDragBunt(S12F8E0 *self)
{
    f32 f = Anim_GetFrame(self->anim, 0, 2);
    if (self->buntSide >= 0) {
        if (self->mirrored == 0) {
            Move12F8E0(self, 0xA, 9, 0xB);
        } else {
            Move12F8E0(self, 0x1D, 0x1C, 0x1E);
        }
    } else {
        if (self->mirrored == 0) {
            Move12F8E0(self, 0x12, 0x11, 0x13);
        } else {
            Move12F8E0(self, 0x25, 0x24, 0x26);
        }
    }
    if (Anim_GetClip(self->anim, 1, 2)) {
        Anim_SetFrame(self->anim, 1, 2, f);
        Anim_Advance(self->anim, 0, 1, 2, self->rate);
    }
    Anim_SetFrame(self->anim, 0, 2, f);
    Anim_Advance(self->anim, 0, 0, 2, self->rate);
}


/* Takes the bat back from the bunt to the stance. */
extern "C" void BatterAnim_PlayBuntPullBack(s32 *arg0) {
    s32 r;
    if (arg0[8] != 0x2a) {
        r = (s32)BatterSharedMotions_GetMotion((void *)arg0[5], 1);
        Anim_StartMotion((void *)arg0[1], BatterSharedMotions_GetFile((void *)arg0[5]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 1, 0, 2);
        arg0[8] = arg0[9];
        arg0[9] = -1;
    } else {
        Anim_Advance(((void **)arg0)[1], 0, 0, 2, ((f32 *)arg0)[14]);
    }
}

/* Takes the bat back quickly from a bunt pulled back late or shown to deceive. */
extern "C" void BatterAnim_PlayQuickBuntPullBack(s32 *arg0) {
    s32 r;
    if (arg0[8] != 0x2b) {
        r = (s32)BatterSharedMotions_GetMotion((void *)arg0[5], 2);
        Anim_StartMotion((void *)arg0[1], BatterSharedMotions_GetFile((void *)arg0[5]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 2, 0, 2);
        arg0[8] = arg0[9];
        arg0[9] = -1;
    } else {
        Anim_Advance(((void **)arg0)[1], 0, 0, 2, 0.5f);
    }
}

extern u8 jumptable_1_data_1AF48[];
extern s8 lbl_1_bss_833D;
#pragma cplusplus on
extern "C" void BatterAnim_PlaySwingAfterBluff(void *);
extern "C" void BatterAnim_PlayBluffBunt(s32 *arg0);
typedef struct Pmf_1314A4 { s32 delta; s32 index; void (*fn)(); } Pmf_1314A4;
typedef struct Step_1314A4 { Pmf_1314A4 v; const char *name; } Step_1314A4;
#pragma explicit_zero_data on
Step_1314A4 lbl_1_data_1BCF8[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_1314A4 lbl_1_data_1BD18 = { 0, -1, (void (*)())BatterAnim_PlaySwingAfterBluff };
Pmf_1314A4 lbl_1_data_1BD24 = { 0, -1, (void (*)())BatterAnim_PlayBluffBunt };
#pragma explicit_zero_data reset
struct Self130118 {
    u8 p0[4];
    void *x4;
    s32 x8;
    void *xC;
    u8 p10[4];
    void *x14;
    u8 p18[0x34 - 0x18];
    f32 x34;
    u8 p38[0x5C - 0x38];
    s32 x5C;
};
/* Holds the bunt and turns the bat to where it is pointed and how high the ball comes. */
extern "C" void BatterAnim_PlayBunt(void *self_) {
    Self130118 *self = (Self130118 *)self_;
    f32 v = self->x5C + 40;
    f32 r = v / 4.0f;
    if (self->x34 == 0.0f) {
        Anim_StartMotion(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 4), 0, 2);
        PlateModel_NoteMotion(self->xC, 0, 4, 0, 2);
        Anim_SetShare(self->x4, 0.0f);
    } else if (self->x34 > 0.0f) {
        Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 4), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 3), 2);
        PlateModel_NoteTwoMotions(self->xC, 0, 4, 2, 3, 2);
        Anim_SetShare(self->x4, self->x34);
    } else {
        Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 4), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 5), 2);
        PlateModel_NoteTwoMotions(self->xC, 0, 4, 2, 5, 2);
        Anim_SetShare(self->x4, -self->x34);
    }
    if (self->x8 == 0) {
        if (Anim_GetClip(self->x4, 1, 2)) {
            Anim_SetFrame(self->x4, 1, 2, r);
        }
        Anim_SetFrame(self->x4, 0, 2, r);
    } else {
        if (Anim_GetClip(self->x4, 1, 2)) {
            Anim_SetFrame(self->x4, 1, 2, 20.0f - r);
        }
        Anim_SetFrame(self->x4, 0, 2, 20.0f - r);
    }
}
#pragma fp_contract off
struct Self130394 {
    u8 p0[4];
    void *x4;
    s32 x8;
    void *xC;
    u8 p10[4];
    void *x14;
    u8 p18[0x34 - 0x18];
    f32 x34;
    u8 p38[0x5C - 0x38];
    s32 x5C;
};
static inline f32 Clamp130394(f32 v) {
    if (v > 10.0f) {
        v = 10.0f;
    } else if (v < 0.0f) {
        v = 0.0f;
    }
    return v;
}
/* Holds the drag bunt at the height of the ball. */
extern "C" void BatterAnim_PlayDragBunt(void *self_) {
    Self130394 *self = (Self130394 *)self_;
    f32 v = self->x5C;
    f32 r = 5.0f + v / 8.0f;
    if (self->x8 == 0) {
        Clamp130394(10.0f - r);
        if (self->x34 == 0.0f) {
            Anim_StartMotion(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x1A), 0, 2);
            PlateModel_NoteMotion(self->xC, 0, 0x1A, 0, 2);
            Anim_SetShare(self->x4, 0.0f);
        } else if (self->x34 > 0.0f) {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x1A), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x19), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 0x1A, 2, 0x19, 2);
            Anim_SetShare(self->x4, self->x34);
        } else {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x1A), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x1B), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 0x1A, 2, 0x1B, 2);
            Anim_SetShare(self->x4, -self->x34);
        }
    } else {
        Clamp130394(r);
        if (self->x34 == 0.0f) {
            Anim_StartMotion(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x2D), 0, 2);
            PlateModel_NoteMotion(self->xC, 0, 0x2D, 0, 2);
            Anim_SetShare(self->x4, 0.0f);
        } else if (self->x34 > 0.0f) {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x2D), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x2C), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 0x2D, 2, 0x2C, 2);
            Anim_SetShare(self->x4, self->x34);
        } else {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x2D), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x2E), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 0x2D, 2, 0x2E, 2);
            Anim_SetShare(self->x4, -self->x34);
        }
    }
}
#pragma fp_contract reset
struct Self130730 {
    u8 p0[4];
    void *x4;
    u8 p8[4];
    void *xC;
    u8 p10[4];
    void *x14;
    u8 p18[0x20 - 0x18];
    s32 state;
    s32 nextState;
    u8 p28[0x34 - 0x28];
    f32 lean;
};
/* Puts the batter in the first step of the run after a push bunt. */
extern "C" void BatterAnim_PlayRunAfterPushBunt(void *self_) {
    Self130730 *self = (Self130730 *)self_;
    if (self->state != 0x2E) {
        Anim_StartMotion(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 7), 0, 2);
        PlateModel_NoteMotion(self->xC, 0, 7, 0, 2);
        if (0.0f == self->lean) {
            Anim_StartMotion(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 7), 0, 2);
            PlateModel_NoteMotion(self->xC, 0, 7, 0, 2);
            Anim_SetShare(self->x4, 0.0f);
        } else if (self->lean > 0.0f) {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 7), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 6), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 7, 2, 6, 2);
            Anim_SetShare(self->x4, self->lean);
        } else {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 7), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 8), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 7, 2, 8, 2);
            Anim_SetShare(self->x4, -self->lean);
        }
        self->state = self->nextState;
        self->nextState = -1;
    }
}



extern "C" void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
extern "C" void Anim_StartMotion(void *, s32, s32, s32, s32);
extern "C" int Anim_Advance(void *, int, int, int, float);
extern "C" s32 BatterSharedMotions_GetFile(void *);
extern "C" void *BatterSharedMotions_GetMotion(void *, s32);
/* Starts the run after a drag bunt that met the ball. */
extern "C" void BatterAnim_PlayRunAfterDragBunt(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x20) != 0x2F) {
        void *a;
        if (*(s32 *)(arg0 + 0x5C) >= 0) {
            if (*(s32 *)(arg0 + 8) == 0) {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0xC);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0xC, 0, 2);
            } else {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x1F);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x1F, 0, 2);
            }
        } else {
            if (*(s32 *)(arg0 + 8) == 0) {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x14);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x14, 0, 2);
            } else {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x27);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x27, 0, 2);
            }
        }
        *(s32 *)(arg0 + 0x20) = *(s32 *)(arg0 + 0x24);
        *(s32 *)(arg0 + 0x24) = -1;
    } else {
        Anim_Advance(*(void **)(arg0 + 4), 0, 0, 2, 0.5f);
    }
}
typedef struct S130B04 { u8 p0[4]; void *anim; s32 mirrored; void *model; u8 p10[4]; void *sharedMotions; u8 p18[8]; s32 motion; s32 nextMotion; u8 p28[0xC]; f32 reachHeight; f32 rate; u8 p3C[0x20]; s32 buntSide; u8 p60[0x14]; s32 count[3]; s32 index; } S130B04;
extern void PlateModel_NoteTwoMotions(void *, s32, s32, s32, s32, s32);
extern void Anim_StartTwoMotions(void *, s32, s32, s32, s32, s32, s32);
extern void Anim_SetShare(void *, f32);

static inline void Move130B04(S130B04 *self, s32 mid, s32 up, s32 down)
{
    if (0.0f == self->reachHeight) {
        Anim_StartMotion(self->anim, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, mid), 0, 2);
        PlateModel_NoteMotion(self->model, 0, mid, 0, 2);
        Anim_SetShare(self->anim, 0.0f);
    } else if (self->reachHeight > 0.0f) {
        Anim_StartTwoMotions(self->anim, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, mid), 2, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, up), 2);
        PlateModel_NoteTwoMotions(self->model, 0, mid, 2, up, 2);
        Anim_SetShare(self->anim, self->reachHeight);
    } else {
        Anim_StartTwoMotions(self->anim, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, mid), 2, BatterSharedMotions_GetFile(self->sharedMotions), (s32)BatterSharedMotions_GetMotion(self->sharedMotions, down), 2);
        PlateModel_NoteTwoMotions(self->model, 0, mid, 2, down, 2);
        Anim_SetShare(self->anim, -self->reachHeight);
    }
}

/* The batter leaves the box while he makes a drag bunt. */
void BatterAnim_WaitDragBuntTakeOff(S130B04 *self)
{
    s32 i;

    if (self->motion != 0x30) {
        if (self->buntSide >= 0) {
            if (self->mirrored == 0) {
                Move130B04(self, 0xE, 0xD, 0xF);
            } else {
                Move130B04(self, 0x21, 0x20, 0x22);
            }
        } else {
            if (self->mirrored == 0) {
                Move130B04(self, 0x16, 0x15, 0x17);
            } else {
                Move130B04(self, 0x29, 0x28, 0x2A);
            }
        }
        self->motion = self->nextMotion;
        self->nextMotion = -1;
    } else {
        if (Anim_GetClip(self->anim, 1, 2)) {
            Anim_Advance(self->anim, 0, 1, 2, 0.5f);
        }
        if (Anim_Advance(self->anim, 0, 0, 2, 0.5f)) {
            self->nextMotion = 0x31;
            self->count[self->index]++;
            for (i = self->index + 1; i < 3; i++) {
                self->count[i] = 0;
            }
        }
    }
}

extern "C" void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
extern "C" void Anim_StartMotion(void *, s32, s32, s32, s32);
extern "C" int Anim_Advance(void *, int, int, int, float);
extern "C" s32 BatterSharedMotions_GetFile(void *);
extern "C" void *BatterSharedMotions_GetMotion(void *, s32);
/* The batter goes on running after a drag bunt. */
extern "C" void BatterAnim_PlayDragBuntRun(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x20) != 0x31) {
        void *a;
        if (*(s32 *)(arg0 + 0x5C) >= 0) {
            if (*(s32 *)(arg0 + 8) == 0) {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x10);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x10, 0, 2);
            } else {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x23);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x23, 0, 2);
            }
        } else {
            if (*(s32 *)(arg0 + 8) == 0) {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x18);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x18, 0, 2);
            } else {
                a = BatterSharedMotions_GetMotion(*(void **)(arg0 + 0x14), 0x2B);
                Anim_StartMotion(*(void **)(arg0 + 4), BatterSharedMotions_GetFile(*(void **)(arg0 + 0x14)), (s32)a, 0, 2);
                PlateModel_NoteMotion(*(void **)(arg0 + 0xC), 0, 0x2B, 0, 2);
            }
        }
        *(s32 *)(arg0 + 0x20) = *(s32 *)(arg0 + 0x24);
        *(s32 *)(arg0 + 0x24) = -1;
    } else {
        Anim_Advance(*(void **)(arg0 + 4), 0, 0, 2, 0.5f);
    }
}


#pragma use_lmw_stmw off
#pragma pool_data on
/* The batter shows a false bunt and swings after it. */
extern "C" void BatterAnim_RunBluffBunt(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_833D) {
        lbl_1_data_1BCF8[0].v = lbl_1_data_1BD18;
        lbl_1_data_1BCF8[1].v = lbl_1_data_1BD24;
        lbl_1_bss_833D = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BCF8 + v;
    arg0->table[arg0->level] = lbl_1_data_1BCF8;
    arg0->count[arg0->level] = 2;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Self1315D0 {
    u8 p0[4];
    void *x4;
    s32 x8;
    void *xC;
    u8 p10[4];
    void *x14;
    u8 p18[0x20 - 0x18];
    s32 x20, x24, x28, x2C;
    u8 p30[4];
    f32 x34, x38;
};
/* Plays the swing that follows a false bunt, high or low by the pitch. */
extern "C" void BatterAnim_PlaySwingAfterBluff(void *self_) {
    Self1315D0 *self = (Self1315D0 *)self_;
    if (self->x20 != 0x32 || self->x24 == 0x33) {
        if (self->x34 == 0.0f) {
            Anim_StartMotion(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x31), 0, 2);
            PlateModel_NoteMotion(self->xC, 0, 0x31, 0, 2);
            Anim_SetShare(self->x4, 0.0f);
        } else if (self->x34 > 0.0f) {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x31), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x30), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 0x31, 2, 0x30, 2);
            Anim_SetShare(self->x4, self->x34);
        } else {
            Anim_StartTwoMotions(self->x4, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x31), 2, BatterSharedMotions_GetFile(self->x14), (s32)BatterSharedMotions_GetMotion(self->x14, 0x32), 2);
            PlateModel_NoteTwoMotions(self->xC, 0, 0x31, 2, 0x32, 2);
            Anim_SetShare(self->x4, -self->x34);
        }
        if (self->x24 == 0x33) {
            if (Anim_GetClip(self->x4, 1, 2)) {
                Anim_SetFrame(self->x4, 1, 2, 10.0f);
            }
            Anim_SetFrame(self->x4, 0, 2, 10.0f);
        }
        self->x20 = 0x32;
        self->x24 = -1;
        self->x28 = self->x2C;
    } else if (self->x28 <= 0) {
        if (((f32 (*)(void *, s32, s32))Anim_GetFrame)(self->x4, 0, 2) <= 10.0f) {
            if (Anim_GetClip(self->x4, 1, 2)) {
                ((void (*)(void *, s32, s32, s32, f32))Anim_Advance)(self->x4, 0, 1, 2, self->x38);
            }
            ((void (*)(void *, s32, s32, s32, f32))Anim_Advance)(self->x4, 0, 0, 2, self->x38);
        } else {
            if (Anim_GetClip(self->x4, 1, 2)) {
                ((void (*)(void *, s32, s32, s32, f32))Anim_Advance)(self->x4, 0, 1, 2, 1.0f);
            }
            ((void (*)(void *, s32, s32, s32, f32))Anim_Advance)(self->x4, 0, 0, 2, 1.0f);
        }
    } else {
        self->x28--;
    }
}
#pragma cplusplus reset

/* Pulls the bat back from a false bunt, ready to swing. */
void BatterAnim_PlayBluffBunt(s32 *arg0) {
    s32 r;
    if (arg0[8] != 0x34) {
        r = (s32)BatterSharedMotions_GetMotion((void *)arg0[5], 0x2f);
        Anim_StartMotion((void *)arg0[1], BatterSharedMotions_GetFile((void *)arg0[5]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 0x2f, 0, 2);
        arg0[8] = arg0[9];
        arg0[9] = -1;
    } else {
        Anim_Advance(((void **)arg0)[1], 0, 0, 2, 0.5f);
    }
}
extern s8 lbl_1_bss_833E;
#pragma cplusplus on
struct Obj_131B14;
extern "C" void BatterAnim_StartHomeRunWatch(struct Obj_131B14 *);
extern "C" void BatterAnim_WaitHomeRunWatch(Counter3C *arg0);
extern "C" void BatterAnim_EndHomeRunWatch(void);
extern "C" void BatterAnim_StartHomeRunJoy(struct Obj_131B14 *);
extern "C" void BatterAnim_WaitHomeRunJoy(Counter3C *arg0);
extern "C" void BatterAnim_EndHomeRunJoy(void);
typedef struct Pmf_131978 { s32 delta; s32 index; void (*fn)(); } Pmf_131978;
typedef struct Step_131978 { Pmf_131978 v; const char *name; } Step_131978;
#pragma explicit_zero_data on
Step_131978 lbl_1_data_1BD48[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_131978 lbl_1_data_1BDA8 = { 0, -1, (void (*)())BatterAnim_StartHomeRunWatch };
Pmf_131978 lbl_1_data_1BDB4 = { 0, -1, (void (*)())BatterAnim_WaitHomeRunWatch };
Pmf_131978 lbl_1_data_1BDC0 = { 0, -1, (void (*)())BatterAnim_EndHomeRunWatch };
Pmf_131978 lbl_1_data_1BDCC = { 0, -1, (void (*)())BatterAnim_StartHomeRunJoy };
Pmf_131978 lbl_1_data_1BDD8 = { 0, -1, (void (*)())BatterAnim_WaitHomeRunJoy };
Pmf_131978 lbl_1_data_1BDE4 = { 0, -1, (void (*)())BatterAnim_EndHomeRunJoy };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The batter celebrates a home run at the plate: watches the ball and then moves off. */
extern "C" void BatterAnim_RunHomeRunPose(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_833E) {
        ((SeqStepSt *)lbl_1_data_1BD48)[0].fn = *(SeqOwnerStFn *)&lbl_1_data_1BDA8;
        ((SeqStepSt *)lbl_1_data_1BD48)[1].fn = *(SeqOwnerStFn *)&lbl_1_data_1BDB4;
        ((SeqStepSt *)lbl_1_data_1BD48)[2].fn = *(SeqOwnerStFn *)&lbl_1_data_1BDC0;
        ((SeqStepSt *)lbl_1_data_1BD48)[3].fn = *(SeqOwnerStFn *)&lbl_1_data_1BDCC;
        ((SeqStepSt *)lbl_1_data_1BD48)[4].fn = *(SeqOwnerStFn *)&lbl_1_data_1BDD8;
        ((SeqStepSt *)lbl_1_data_1BD48)[5].fn = *(SeqOwnerStFn *)&lbl_1_data_1BDE4;
        lbl_1_bss_833E = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1BD48 + v;
    arg0->table[arg0->level] = lbl_1_data_1BD48;
    arg0->count[arg0->level] = 6;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct Obj_131B14 {
    void *vt;
    void *anim;
    s32 mirrored;
    void *model;
    void *form;
    void *sharedMotions;
    void *extraMotions;
    s32 bat;
    s32 motion;
    s32 nextMotion;
    u8 unk28[0x60 - 0x28];
    s32 homeRunPose;
    u8 unk64[0x74 - 0x64];
    s32 count[3];
    s32 index;
} Obj_131B14;
extern void PlateModel_NoteExtraMotion(void *, u16, s32, s32);
extern s32 BatterExtraMotions_GetFile(void *);
extern s32 BatterExtraMotions_GetMotion(void *, s32);
static inline void play_131B14(Obj_131B14 *self, s32 id) {
    Anim_StartMotion(self->anim, BatterExtraMotions_GetFile(self->extraMotions), BatterExtraMotions_GetMotion(self->extraMotions, id), 0, 2);
    PlateModel_NoteExtraMotion(self->model, id, 0, 2);
}
static inline s32 isMode_131B14(u8 mode, u16 kind) {
    if (mode == 1 && kind == 0x61) {
        return 1;
    }
    return 0;
}
/* Starts the pose with which the batter watches his long ball go. */
void BatterAnim_StartHomeRunWatch(Obj_131B14 *self) {
    s32 i;
    u8 *game = *(u8 **)(gMatch + 0x19F10);
    u8 mode = game[0x51];
    u16 kind = *(u16 *)(game + 0x4C);
    if (mode == 1 && self->mirrored == 0) {
        play_131B14(self, lbl_1_rodata_119E0_t[self->homeRunPose]);
    } else if (isMode_131B14(mode, kind)) {
        if (self->mirrored == 0) {
            play_131B14(self, lbl_1_rodata_11A08_t[self->homeRunPose]);
        } else {
            play_131B14(self, lbl_1_rodata_11B20_t[self->homeRunPose]);
        }
    } else if (self->mirrored == 0) {
        if (((u32)fn_1_1821C8(self->form) & 0xF0) == 0x10) {
            play_131B14(self, lbl_1_rodata_119B8_t[self->homeRunPose]);
        } else {
            play_131B14(self, lbl_1_rodata_11990_t[self->homeRunPose]);
        }
    } else {
        if (((u32)fn_1_1821C8(self->form) & 0xF0) == 0x10) {
            play_131B14(self, lbl_1_rodata_11AF8_t[self->homeRunPose]);
        } else {
            play_131B14(self, lbl_1_rodata_11AD0_t[self->homeRunPose]);
        }
    }
    self->motion = self->nextMotion;
    self->nextMotion = -1;
    self->count[self->index]++;
    for (i = self->index + 1; i < 3; i++) {
        self->count[i] = 0;
    }
}



#pragma cplusplus on
/* Waits for the end of the pose with which the batter watches his long ball. */
extern "C" void BatterAnim_WaitHomeRunWatch(Counter3C *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index]++;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus reset
/* Step after the last one of the home run watch steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndHomeRunWatch(void) {
}
/* Starts what the batter does when his long ball is a home run. */
void BatterAnim_StartHomeRunJoy(Obj_131B14 *self) {
    s32 i;
    u8 *game = *(u8 **)(gMatch + 0x19F10);
    u8 mode = game[0x51];
    u16 kind = *(u16 *)(game + 0x4C);
    if (mode == 1 && self->mirrored == 0) {
        play_131B14(self, lbl_1_rodata_11A80_t[self->homeRunPose]);
    } else if (isMode_131B14(mode, kind)) {
        if (self->mirrored == 0) {
            play_131B14(self, lbl_1_rodata_11AA8_t[self->homeRunPose]);
        } else {
            play_131B14(self, lbl_1_rodata_11B98_t[self->homeRunPose]);
        }
    } else if (self->mirrored == 0) {
        if (((u32)fn_1_1821C8(self->form) & 0xF0) == 0x10) {
            play_131B14(self, lbl_1_rodata_11A58_t[self->homeRunPose]);
        } else {
            play_131B14(self, lbl_1_rodata_11A30_t[self->homeRunPose]);
        }
    } else {
        if (((u32)fn_1_1821C8(self->form) & 0xF0) == 0x10) {
            play_131B14(self, lbl_1_rodata_11B70_t[self->homeRunPose]);
        } else {
            play_131B14(self, lbl_1_rodata_11B48_t[self->homeRunPose]);
        }
    }
    self->motion = self->nextMotion;
    self->nextMotion = -1;
    self->count[self->index]++;
    for (i = self->index + 1; i < 3; i++) {
        self->count[i] = 0;
    }
}


/* Waits for the end of what the batter does when his long ball is a home run. */
void BatterAnim_WaitHomeRunJoy(Counter3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the home run joy steps: does nothing, the last clip stays as it ended. */
void BatterAnim_EndHomeRunJoy(void) {
}

#pragma dont_inline on
/* Creates the part that moves the catcher behind the plate. */
Unk1326CC *CatcherAnim_Create(Unk1326CC *arg0) {
    Anim_CreateMover(arg0);
    arg0->vt = lbl_1_data_1C598;
    arg0->model = 0;
    arg0->motions = 0;
    arg0->zone = 0;
    arg0->gloveSide = lbl_1_rodata_12BE8;
    arg0->gloveHeight = lbl_1_rodata_12BE8;
    arg0->motion = -1;
    arg0->nextMotion = -1;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->level = -1;
    arg0->unk44 = -1;
    arg0->unk50 = 0;
    arg0->unk5C = -1;
    arg0->unk48 = -1;
    arg0->unk54 = 0;
    arg0->unk60 = -1;
    arg0->unk4C = -1;
    arg0->unk58 = 0;
    arg0->unk64 = -1;
    arg0->owner = arg0;
    arg0->phase = 1;
    arg0->state = 0;
    arg0->sub = 0;
    return arg0;
}
#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750
/* Puts away the part that moves the catcher behind the plate. */
s32 CatcherAnim_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma scheduling reset

const f32 lbl_1_rodata_12BE4[1] = { 0.125f };
void *lbl_1_data_1BDF0[4] = { 0, 0, (void *)BatterAnim_Destroy, 0 };
s8 lbl_1_bss_833E;
s8 lbl_1_bss_833D;
s8 lbl_1_bss_833C;
s8 lbl_1_bss_833B;
s8 lbl_1_bss_833A;
s8 lbl_1_bss_8339;
s8 lbl_1_bss_8338;
s8 lbl_1_bss_8337;
s8 lbl_1_bss_8336;
s8 lbl_1_bss_8335;
s8 lbl_1_bss_8334;
s8 lbl_1_bss_8333;
s8 lbl_1_bss_8332;
s8 lbl_1_bss_8331;
s8 lbl_1_bss_8330;
