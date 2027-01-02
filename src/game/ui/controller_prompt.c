/* ControllerPrompt. Code from 0x1A1B84 to 0x1A1F60 of ovl_main. */
#include "common.h"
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
        Pane_Create(p + 0xe0);
        Picture_Create(p + 0x1c0);
        Picture_Create(p + 0x2c0);
        Picture_Create(p + 0x3c0);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    Screen_AttachNode(p + 0xe0, p);
    Screen_AttachNode(p + 0x1c0, p + 0xe0);
    Pane_SetRoot(p + 0x1c0, 0);
    ((VObj1A1D54 *)(p + 0x1c0))->vf10(0);
    Screen_AttachNode(p + 0x2c0, p + 0xe0);
    Pane_SetRoot(p + 0x2c0, 0);
    ((VObj1A1D54 *)(p + 0x2c0))->vf10(0);
    Screen_AttachNode(p + 0x3c0, p + 0xe0);
    Pane_SetRoot(p + 0x3c0, 0);
    ((VObj1A1D54 *)(p + 0x3c0))->vf10(0);
    return p;
}
#pragma cplusplus reset

typedef struct ControllerPrompt {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ u8 obj1C0[0x100];
    /* 02C0 */ u8 obj2C0[0x100];
    /* 03C0 */ u8 obj3C0[0x4];
} ControllerPrompt;
void *ControllerPrompt_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((ControllerPrompt *)arg0)->obj3C0, -1);
        Picture_Destroy(((ControllerPrompt *)arg0)->obj2C0, -1);
        Picture_Destroy(((ControllerPrompt *)arg0)->obj1C0, -1);
        Pane_Destroy(((ControllerPrompt *)arg0)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void ControllerPrompt_Show(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 *pos;
    ((VObj1A1D54 *)(((ControllerPrompt *)arg0)->obj1C0))->vf10(0);
    ((VObj1A1D54 *)(((ControllerPrompt *)arg0)->obj2C0))->vf10(0);
    ((VObj1A1D54 *)(((ControllerPrompt *)arg0)->obj3C0))->vf10(0);
    if (arg2 == 6) {
        arg2 = 0;
    }
    if (arg3 == 0 || arg3 == 1 || arg3 == 5) {
        ((VObj1A1D54 *)(arg0 + 0x1c0))->vf10(1);
        Picture_Load(arg0 + 0x1c0, FILE_env_remocon, lbl_1_data_3F6C0[arg1]);
        ((VObj1A1D54 *)(arg0 + 0x2c0))->vf10(1);
        Picture_Load(arg0 + 0x2c0, FILE_env_remocon, lbl_1_data_3F6C8[arg3][arg2]);
        ((VObj1A1D54 *)(arg0 + 0x3c0))->vf10(1);
        Picture_Load(arg0 + 0x3c0, FILE_env_remocon, lbl_1_data_3F728[arg2]);
    } else {
        ((VObj1A1D54 *)(arg0 + 0x1c0))->vf10(1);
        Picture_Load(arg0 + 0x1c0, FILE_env_remocon, lbl_1_data_3F6C0[arg1]);
        ((VObj1A1D54 *)(arg0 + 0x2c0))->vf10(1);
        Picture_Load(arg0 + 0x2c0, FILE_env_remocon, lbl_1_data_3F6C8[arg3][arg2]);
    }
    pos = Layout_GetPlace(FILE_env_remocon, lbl_1_data_3F738[arg4]);
    Pane_SetPosXY(((ControllerPrompt *)arg0)->objE0, (f32)pos[0], (f32)pos[1]);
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
