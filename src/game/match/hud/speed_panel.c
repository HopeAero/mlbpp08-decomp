/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Pane_Create(void *);
extern void Picture_Create(void *);

extern void Pane_SetPosXY(void *, f32, f32);

extern void Screen_AttachNode(void *, s32);
extern void* Memory_New(u32);

extern void Pane_SetRoot(void *, s32);

extern s32 Match_IsSuccessMode(void);
extern s32 Node_IsVisible(void *);
extern void QuickPlay_GetSpeed(void);
extern void Picture_Load(void *, s32, s32);
extern void *Picture_GetData(void *);
extern s32 lbl_1_data_10B38[7];
#pragma cplusplus on
class VObjC14E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct DtorC1370 {
    virtual void vf08(s32);
};
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void Picture_SetData(void *, void *);
extern void *lbl_1_data_10B54[];
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern s32 Input_GetControllerType(s32);
extern void SpeedPanel_Build(void *);
void *SpeedPanel_Create(void *arg0, void *arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4
extern s32 lbl_1_data_10940[3] ;
extern s32 lbl_1_data_1094C[3] ;
extern s32 lbl_1_data_10958[4] ;
extern s32 lbl_1_data_10968[4] ;
extern s32 lbl_1_data_10978[3] ;
extern s32 lbl_1_data_10984[3] ;
extern s32 lbl_1_data_10990[4] ;
extern s32 lbl_1_data_109A0[4] ;
static s32 b0[2] = { 0xC, 0x14 };
extern s32 lbl_1_data_109B8[3] ;
extern s32 lbl_1_data_109C4[3] ;
static s32 b4[2] = { 0x10, 0x14 };
extern s32 lbl_1_data_109D8[3] ;
extern s32 lbl_1_data_109E4[3] ;
static s32 *t109F0[8] = { lbl_1_data_10940, lbl_1_data_1094C, lbl_1_data_10958, lbl_1_data_10968, lbl_1_data_10978, lbl_1_data_10984, lbl_1_data_10990, lbl_1_data_109A0 };
static s32 *t10A10[8] = { b0, lbl_1_data_109B8, lbl_1_data_109C4, lbl_1_data_109C4, b4, lbl_1_data_109D8, lbl_1_data_109E4, lbl_1_data_109E4 };

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, s32);
void Memory_Delete(void *);
}

#pragma cplusplus reset

/* Creates the sign with the speed of the quick play and the buttons that change it. */
void *SpeedPanel_New(void *arg0) {
    void *p = Memory_New(0x410);
    if (p != 0) {
        p = SpeedPanel_Create(p, arg0);
    }
    if (p == 0) {
        return 0;
    }
    SpeedPanel_Build(p);
    return p;
}

/* Prepares the empty sign of the speed. */
void *SpeedPanel_Create(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    *(void **)(self + 4) = arg1;
    *(void **)self = ((u8 *)lbl_1_data_10B54);
    Pane_Create(self + 0x10);
    Picture_Create(self + 0x100);
    Picture_Create(self + 0x210);
    Picture_Create(self + 0x310);
    return arg0;
}

#pragma cplusplus on
/* Frees the sign of the speed. */
extern "C" void *SpeedPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        DtorC1370 *obj = *(DtorC1370 **)((char *)arg0 + 0xF0);
        *(void **)arg0 = ((u8 *)lbl_1_data_10B54);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xF0) = 0;
        }
        obj = *(DtorC1370 **)((char *)arg0 + 0x200);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x200) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x310, -1);
        Picture_Destroy((u8 *)arg0 + 0x210, -1);
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Shows the speed asked for, with its picture and its row of marks. */
void SpeedPanel_Refresh(u8 *arg0) {
    u16 *p;
    if (Node_IsVisible(arg0 + 0x10) != 0) {
        QuickPlay_GetSpeed();
        Picture_Load(arg0 + 0x310, 0x344, lbl_1_data_10B38[(u8)QuickPlay_GetAskedSpeed()]);
        p = Picture_GetData(arg0 + 0x210);
        p[0xB] = 6 - ((u8)QuickPlay_GetAskedSpeed() - 1);
    }
}

extern u8 gQuickPlayAskedSpeed[8];
int QuickPlay_GetAskedSpeed(void);
#pragma dont_inline on
/* Gets the speed of the quick play chosen with the buttons, from 1, the fastest, to 6. */
int QuickPlay_GetAskedSpeed(void) {
    return gQuickPlayAskedSpeed[0];
}
#pragma dont_inline reset

#pragma cplusplus on
/* Shows or hides the sign of the speed; never in Success. */
extern "C" void SpeedPanel_SetVisible(u8 *arg0, s32 arg1) {
    if (Match_IsSuccessMode() != 0) {
        ((VObjC14E0 *)(arg0 + 0x10))->vf10(0);
    } else {
        ((VObjC14E0 *)(arg0 + 0x10))->vf10(arg1);
    }
}

/* Creates the pictures of the sign of the speed, with the buttons of the controller in use. */
extern "C" void SpeedPanel_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    Screen_AttachNode(self + 0x10, *(s32 *)(self + 4));
    *(void **)(self + 0xF0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0xF0), 0x344, 0x4005303C);
    SurfBuilder_AddGroup(*(void **)(self + 0xF0), 0x344, 0x400530A8);
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddGroup(*(void **)(self + 0xF0), 0x344, 0x400532D0);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddGroup(*(void **)(self + 0xF0), 0x344, 0x40053388);
    } else {
        SurfBuilder_AddGroup(*(void **)(self + 0xF0), 0x344, 0x40053218);
    }
    Screen_AttachNode(self + 0x100, (s32)(self + 0x10));
    Picture_SetData(self + 0x100, SurfBuilder_Build(*(void **)(self + 0xF0), 1));
    Pane_SetPosXY(self + 0x100, 370.0f, 16.0f);
    *(void **)(self + 0x200) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x200), 0x344, 0x40053758);
    Screen_AttachNode(self + 0x210, (s32)(self + 0x100));
    Pane_SetRoot(self + 0x210, 0);
    Picture_SetData(self + 0x210, SurfBuilder_Build(*(void **)(self + 0x200), 1));
    Screen_AttachNode(self + 0x310, (s32)(self + 0x100));
    Pane_SetRoot(self + 0x310, 0);
    Picture_Load(self + 0x310, 0x344, lbl_1_data_10B38[(u8)QuickPlay_GetAskedSpeed()]);
}

#pragma cplusplus reset

s32 lbl_1_data_10B38[7] = { 0, 0x400609e0, 0x400608c0, 0x40060998, 0x40060950, 0x40060908, 0x40060878 };
void *lbl_1_data_10B54[3] = { 0, 0, (void *)SpeedPanel_Destroy };
