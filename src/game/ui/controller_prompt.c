/* Functions from 0x001A1B84 to 0x001A3DA4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *NumberPaneList_DestroyLink(void*, int);
extern void NumberPaneList_FreeLink(void*);
void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void NumberText_SetAverage(void *arg0, u16 arg1, s32 arg2);
extern unsigned char lbl_1_data_3F958[24];
void NumberPaneList_ClearLinks(void *);
void *NumberPaneList_DestroyEnd(void *, int);
void NumberPaneList_InitPlace(int *, int);
void *NumberPaneList_CreateEnd(void *);
void NumberPaneList_InitLink(void *);
extern u8 lbl_1_data_3F928[32];
void *NumberPaneList_Create(void *);
void *NumberPaneList_CreateItems(void *);
extern void Memory_Delete(void*);
extern void* gRemoteShake[];
extern unsigned char lbl_1_data_3F970[];
extern unsigned char lbl_1_data_3F808[];
extern const f32 lbl_1_rodata_13F80[];
extern void *BoxScoreTable_Create(void *);
extern void *PictureList_Create(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetPrevious(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *BattingBoxScore_Create(void *);
void *NumberPaneList_Destroy(void *, s32);
void *PictureList_Destroy(void *, s32);
void *BoxScoreTable_Destroy(void *, int);
s32 BoxScoreTable_SwitchTeam(void);
void Match_SwitchMenuSide(void);
extern void Picture_Load(void *, s32, u32);
extern s16 *Layout_GetPlace(s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Memory_NewInHeap(u32, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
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
class VObj1A1D54 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj {
public:
    virtual ~VObj();
};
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

void *ControllerPrompt_Destroy(u8 *arg0, s32 arg1) {
    extern void Picture_Destroy(void *, s32);
    extern void Pane_Destroy(void *, s32);
    if (arg0 != 0) {
        Picture_Destroy(arg0 + 0x3c0, -1);
        Picture_Destroy(arg0 + 0x2c0, -1);
        Picture_Destroy(arg0 + 0x1c0, -1);
        Pane_Destroy(arg0 + 0xe0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void ControllerPrompt_Show(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 *pos;
    ((VObj1A1D54 *)(arg0 + 0x1c0))->vf10(0);
    ((VObj1A1D54 *)(arg0 + 0x2c0))->vf10(0);
    ((VObj1A1D54 *)(arg0 + 0x3c0))->vf10(0);
    if (arg2 == 6) {
        arg2 = 0;
    }
    if (arg3 == 0 || arg3 == 1 || arg3 == 5) {
        ((VObj1A1D54 *)(arg0 + 0x1c0))->vf10(1);
        Picture_Load(arg0 + 0x1c0, 0xd96, lbl_1_data_3F6C0[arg1]);
        ((VObj1A1D54 *)(arg0 + 0x2c0))->vf10(1);
        Picture_Load(arg0 + 0x2c0, 0xd96, lbl_1_data_3F6C8[arg3][arg2]);
        ((VObj1A1D54 *)(arg0 + 0x3c0))->vf10(1);
        Picture_Load(arg0 + 0x3c0, 0xd96, lbl_1_data_3F728[arg2]);
    } else {
        ((VObj1A1D54 *)(arg0 + 0x1c0))->vf10(1);
        Picture_Load(arg0 + 0x1c0, 0xd96, lbl_1_data_3F6C0[arg1]);
        ((VObj1A1D54 *)(arg0 + 0x2c0))->vf10(1);
        Picture_Load(arg0 + 0x2c0, 0xd96, lbl_1_data_3F6C8[arg3][arg2]);
    }
    pos = Layout_GetPlace(0xd96, lbl_1_data_3F738[arg4]);
    Pane_SetPosXY(arg0 + 0xe0, (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_3F744[15] = {
    0, 0, (void *)ControllerPrompt_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
