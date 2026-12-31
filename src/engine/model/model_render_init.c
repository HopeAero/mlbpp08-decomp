// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    f32 x, y, z, w;
} Vec4_80060E78;

static Vec4_80060E78 lbl_802B5910;
static u8 lbl_802B5920[2][0x10];
static Vec4_80060E78 lbl_802B5940;

extern s32 gModelRenderTypeTag;
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Color_SetWhite(void);

void ModelRender_InitStatics(void) {
    Vec4_80060E78 *p;

    gModelRenderTypeTag = 0x23D;
    p = &lbl_802B5910;
    p->x = p->y = p->z = p->w = 1.0f;
    __construct_array(lbl_802B5920, Color_SetWhite, 0, 0x10, 2);
    p = &lbl_802B5940;
    p->x = p->y = p->z = p->w = 1.0f;
}

__declspec(section ".ctors") static void (*const fn_80060E78_ctor)(void) = ModelRender_InitStatics;
