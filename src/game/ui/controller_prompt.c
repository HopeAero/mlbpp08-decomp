/* ControllerPrompt. Code from 0x1A1B84 to 0x1A1F60 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"

extern void *lbl_1_data_3F744[];
#pragma cplusplus on
u32 lbl_1_data_3F6C0[2] = { 0x400006f4, 0x4000073c };
u32 lbl_1_data_3F6C8[6][4] = {
    { 0x400008cc, 0x4000095c, 0x40000914, 0x400009a4 },
    { 0x400007ac, 0x4000083c, 0x400007f4, 0x40000884 },
    { 0x400009ec, 0x400009ec, 0x400009ec, 0x400009ec },
    { 0x40000a34, 0x40000a34, 0x40000a34, 0x40000a34 },
    { 0x40000a7c, 0x40000a7c, 0x40000a7c, 0x40000a7c },
    { 0x40000ac4, 0x40000ac4, 0x40000ac4, 0x40000ac4 },
};
u32 lbl_1_data_3F728[4] = { 0x40000b5c, 0x40000bc8, 0x40000c34, 0x40000ca0 };
u32 lbl_1_data_3F738[3] = { 0x400000a0, 0x400000a8, 0x400000a4 };
/* 0x4C0 bytes */
typedef struct ControllerPrompt {
    /* 000 */ Pane pane_;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Pane pane;
    /* 1BC */ u8 pad1BC[0x4];
    /* 1C0 */ Picture picture1C0;
    /* 2B4 */ u8 pad2B4[0xC];
    /* 2C0 */ Picture picture2C0;
    /* 3B4 */ u8 pad3B4[0xC];
    /* 3C0 */ Picture picture3C0;
    /* 4B4 */ u8 pad4B4[0xC];
} ControllerPrompt;

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ControllerPrompt_New(void *arg0) {
    u8 *p;
    if (arg0 == 0) {
        return 0;
    }
    p = (u8 *)Memory_NewInHeap(0x4c0, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_3F744);
        Pane_Create(&((ControllerPrompt *)p)->pane);
        Picture_Create(&((ControllerPrompt *)p)->picture1C0);
        Picture_Create(&((ControllerPrompt *)p)->picture2C0);
        Picture_Create(&((ControllerPrompt *)p)->picture3C0);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    Screen_AttachNode(&((ControllerPrompt *)p)->pane, p);
    Screen_AttachNode(&((ControllerPrompt *)p)->picture1C0, p + OFFSET_OF(ControllerPrompt, pane));
    Pane_SetRoot(p + OFFSET_OF(ControllerPrompt, picture1C0), 0);
    ((VObj1A1D54 *)(p + OFFSET_OF(ControllerPrompt, picture1C0)))->vf10(0);
    Screen_AttachNode(&((ControllerPrompt *)p)->picture2C0, p + OFFSET_OF(ControllerPrompt, pane));
    Pane_SetRoot(p + OFFSET_OF(ControllerPrompt, picture2C0), 0);
    ((VObj1A1D54 *)(p + OFFSET_OF(ControllerPrompt, picture2C0)))->vf10(0);
    Screen_AttachNode(&((ControllerPrompt *)p)->picture3C0, p + OFFSET_OF(ControllerPrompt, pane));
    Pane_SetRoot(p + OFFSET_OF(ControllerPrompt, picture3C0), 0);
    ((VObj1A1D54 *)(p + OFFSET_OF(ControllerPrompt, picture3C0)))->vf10(0);
    return p;
}
#pragma cplusplus reset

void *ControllerPrompt_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((ControllerPrompt *)arg0)->picture3C0, -1);
        Picture_Destroy(&((ControllerPrompt *)arg0)->picture2C0, -1);
        Picture_Destroy(&((ControllerPrompt *)arg0)->picture1C0, -1);
        Pane_Destroy(&((ControllerPrompt *)arg0)->pane, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void ControllerPrompt_Show(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 *pos;
    ((VObj1A1D54 *)(&((ControllerPrompt *)arg0)->picture1C0))->vf10(0);
    ((VObj1A1D54 *)(&((ControllerPrompt *)arg0)->picture2C0))->vf10(0);
    ((VObj1A1D54 *)(&((ControllerPrompt *)arg0)->picture3C0))->vf10(0);
    if (arg2 == 6) {
        arg2 = 0;
    }
    if (arg3 == 0 || arg3 == 1 || arg3 == 5) {
        ((VObj1A1D54 *)(arg0 + OFFSET_OF(ControllerPrompt, picture1C0)))->vf10(1);
        Picture_Load(arg0 + OFFSET_OF(ControllerPrompt, picture1C0), FILE_env_remocon, lbl_1_data_3F6C0[arg1]);
        ((VObj1A1D54 *)(arg0 + OFFSET_OF(ControllerPrompt, picture2C0)))->vf10(1);
        Picture_Load(arg0 + OFFSET_OF(ControllerPrompt, picture2C0), FILE_env_remocon, lbl_1_data_3F6C8[arg3][arg2]);
        ((VObj1A1D54 *)(arg0 + OFFSET_OF(ControllerPrompt, picture3C0)))->vf10(1);
        Picture_Load(arg0 + OFFSET_OF(ControllerPrompt, picture3C0), FILE_env_remocon, lbl_1_data_3F728[arg2]);
    } else {
        ((VObj1A1D54 *)(arg0 + OFFSET_OF(ControllerPrompt, picture1C0)))->vf10(1);
        Picture_Load(arg0 + OFFSET_OF(ControllerPrompt, picture1C0), FILE_env_remocon, lbl_1_data_3F6C0[arg1]);
        ((VObj1A1D54 *)(arg0 + OFFSET_OF(ControllerPrompt, picture2C0)))->vf10(1);
        Picture_Load(arg0 + OFFSET_OF(ControllerPrompt, picture2C0), FILE_env_remocon, lbl_1_data_3F6C8[arg3][arg2]);
    }
    pos = Layout_GetPlace(FILE_env_remocon, lbl_1_data_3F738[arg4]);
    Pane_SetPosXY(&((ControllerPrompt *)arg0)->pane, (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_3F744[15] = {
    0, 0, (void *)ControllerPrompt_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
