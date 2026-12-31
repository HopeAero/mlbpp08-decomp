/* Functions from 0x00570D4C to 0x005713B0 of ovl_main. */
#include "common.h"
#pragma cplusplus on
class Vt570318 {
public:
    virtual void vf08(s32);
};
extern void *lbl_1_data_149F68[];
extern "C" void *WindowBox_Destroy(void *, int);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
class Cls572EA4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4C();
};
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);


extern void Memory_Delete(void *);
void *Memory_New(u32);
extern void WindowBox_SetScale(void *, f32, f32);
#pragma cplusplus on
class Obj5712E4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, void *, s32);


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void PlayerNameCard_ShowPlayer();


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


void *Memory_New(u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
}
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on


#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
void Pane_SetRoot(void *, s32);
void Pane_SetPos(void *, void *);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma optimize_for_size on

#pragma cplusplus on

/* Cleans up the Dream Draft window. */
extern "C" void *DreamDraftWindow_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    Vt570318 *o;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_149F68);
        o = *(Vt570318 **)(p + 0x180);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x180) = 0;
        }
        o = *(Vt570318 **)(p + 0x184);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x184) = 0;
        }
        o = *(Vt570318 **)(p + 0x188);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x188) = 0;
        }
        o = *(Vt570318 **)(p + 0x18C);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)(p + 0x18C) = 0;
        }
        WindowBox_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern void *lbl_1_data_149F68[];
extern "C" void WindowBox_Create(void *, void *);
#pragma optimize_for_size off
struct W570E68 { virtual ~W570E68(); virtual void v12(); virtual void v16(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v32(); virtual void v36(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v52(); virtual void v56(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v72(); virtual void v76(); virtual void v80(); virtual void v84(); virtual s32 v58(); };
/* Creates the window used during Dream Draft. */
extern "C" void *DreamDraftWindow_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_New(0x190);
    if (p != 0) {
        WindowBox_Create(p, arg1);
        *(void **)p = ((u8 *)lbl_1_data_149F68);
        *(s32 *)(p + 0x180) = 0;
        *(s32 *)(p + 0x184) = 0;
        *(s32 *)(p + 0x188) = 0;
        *(s32 *)(p + 0x18C) = 0;
    }
    W570E68 *obj = (W570E68 *)p;
    if (obj != 0) {
        if (obj->v58() == 0) {
            if (obj != 0) {
                delete obj;
                obj = 0;
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(obj, arg0);
        }
    }
    return obj;
}

#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size off
s32 lbl_1_data_149F50 = 0x40040F54;
s32 lbl_1_data_149F54 = 0x40040FC0;
s32 lbl_1_data_149F58 = 0x400000B8;
s32 lbl_1_data_149F5C = 0x40040E7C;
s32 lbl_1_data_149F60 = 0x40040E74;
s32 lbl_1_data_149F64 = 0x40040E70;
struct V570F48 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
struct Vec570F48 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct B570F48 { u8 a, b, c; };
struct S570F48 : public V570F48 { u8 pad[0x148]; s32 x14c; u8 pad150[0x30]; void *x180; void *x184; V570F48 *x188; V570F48 *x18c; };
extern "C" s32 WindowBox_Init(void *);
extern "C" void Panel_PlacePieces(void *);
extern "C" void Vec_Divide(void *, void *, f32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void *SeasonTeamCell_New(void *, s32, s32);
#define INIT570F48(v) (v).x = (v).y = (v).z = 0.0f; (v).w = 1.0f
/* Adds the Dream Draft window artwork. */
extern "C" s32 DreamDraftWindow_Build(S570F48 *self) {
    if (WindowBox_Init(self) == 0) {
        return 0;
    }
    Vec570F48 c[3];
    Vec570F48 vB0;
    SeasonLayout_GetPicturePosition(&vB0, (void *)0xD4B, lbl_1_data_149F5C);
    Vec570F48 vA0;
    Vec570F48 v90;
    Vec570F48 v80;
    Vec_Divide(&v80, &vB0, 2.0f);
    SeasonLayout_GetPicturePosition(&v90, (void *)0xD4B, lbl_1_data_149F58);
    Vec_Add(&vA0, &v90, &v80);
    Pane_SetPosXY(self, vA0.x, vA0.y);
    self->v3C(vB0.x, vB0.y);
    if (self->x14c != 1) {
        self->x14c = 1;
        Panel_PlacePieces(self);
    }
    self->x188 = (V570F48 *)Picture_AddFromFile(self, 0xD4B, lbl_1_data_149F50, 0);
    Pane_SetRoot(self->x188, 0);
    self->x188->v10(0);
    Pane_AddPosXY(self->x188, -vB0.x / 2.0f, -vB0.y / 2.0f);
    self->x18c = (V570F48 *)Picture_AddFromFile(self, 0xD4B, lbl_1_data_149F54, 0);
    Pane_SetRoot(self->x18c, 0);
    self->x18c->v10(0);
    Pane_AddPosXY(self->x18c, -vB0.x / 2.0f, -vB0.y / 2.0f);
    B570F48 flags;
    flags.b = 0;
    flags.a = 1;
    flags.c = 0;
    INIT570F48(c[0]);
    INIT570F48(c[1]);
    INIT570F48(c[2]);
    Vec570F48 v70;
    Vec570F48 v60;
    Vec570F48 v50;
    Vec_Divide(&v50, &vB0, 2.0f);
    SeasonLayout_GetPicturePosition(&v60, (void *)0xD4B, lbl_1_data_149F64);
    Vec_Subtract(&v70, &v60, &v50);
    c[0].x = v70.x;
    c[0].y = v70.y;
    c[0].z = v70.z;
    c[0].w = v70.w;
    self->x180 = PlayerNameCard_New(self);
    Pane_SetRoot(self->x180, 0);
    PlayerNameCard_PlacePartsAt(self->x180, &flags, c);
    ((V570F48 *)self->x180)->v10(0);
    self->x184 = SeasonTeamCell_New(self, 0, 0);
    Pane_SetRoot(self->x184, 0);
    Vec570F48 v40;
    Vec570F48 v30;
    Vec570F48 v20;
    Vec_Divide(&v20, &vB0, 2.0f);
    SeasonLayout_GetPicturePosition(&v30, (void *)0xD4B, lbl_1_data_149F60);
    Vec_Subtract(&v40, &v30, &v20);
    Pane_SetPos(self->x184, &v40);
    ((V570F48 *)self->x184)->v10(0);
    return 1;
}
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* Shows the player details once the draft window has opened. */
extern "C" s32 DreamDraftWindow_ShowOpenedContents(u8 *arg0) {
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x158) == 2 && arg0[0x17D] == 0) {
        r = 1;
    }
    if (r != 0) {
        (*(Obj5712E4 **)(arg0 + 0x188))->vf10(1);
        (*(Obj5712E4 **)(arg0 + 0x180))->vf10(1);
        (*(Obj5712E4 **)(arg0 + 0x184))->vf10(1);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void DreamDraftWindow_HideDraftContents(u8 *arg0);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void WindowBox_GetLayoutBounds(void);
extern "C" void WindowBox_SetOuterHeight(void);
extern "C" void WindowBox_SetOuterWidth(void);
extern "C" void WindowBox_Update(void);
extern "C" void Window_SetSize(void);
extern "C" void WindowBox_SetInnerHeight(void);
extern "C" void WindowBox_SetInnerWidth(void);
extern "C" void WindowBox_SetInnerSize(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);


/* Hides the draft details and resets the window size. */
extern "C" void DreamDraftWindow_HideDraftContents(u8 *arg0) {
    arg0[0x17D] = 1;
    WindowBox_SetScale(arg0, 1.0f, 1.0f);
    (*(Obj5712E4 **)(arg0 + 0x188))->vf10(0);
    (*(Obj5712E4 **)(arg0 + 0x18C))->vf10(0);
    (*(Obj5712E4 **)(arg0 + 0x180))->vf10(0);
    (*(Obj5712E4 **)(arg0 + 0x184))->vf10(0);
}
#pragma cplusplus reset

extern void PlayerNameCard_ShowPlayer(void *);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void DreamDraftWindow_ShowPickedPlayer(u8 *arg0) {
    PlayerNameCard_ShowPlayer(*(void **)(arg0 + 0x180));
}

/* Updates the draft window's team emblem with the club about to pick. */
void DreamDraftWindow_ShowPickingTeam(u8 *arg0, s32 arg1) {
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0x184), arg1, 2, 0);
}

#pragma cplusplus on
extern "C" void fn_1_57139C(u8 *arg0) {
    (*(Cls572EA4 **)(arg0 + 0x18C))->vf10();
}
#pragma cplusplus reset


#pragma optimize_for_size reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma fp_contract off
#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

void *lbl_1_data_149F68[26] = {
    0, 0, (void *)DreamDraftWindow_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)WindowBox_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Window_SetSize,
    (void *)WindowBox_SetOuterWidth, (void *)WindowBox_SetOuterHeight, (void *)WindowBox_SetInnerSize, (void *)WindowBox_SetInnerWidth,
    (void *)WindowBox_SetInnerHeight, (void *)WindowBox_GetLayoutBounds, (void *)DreamDraftWindow_Build,
    (void *)DreamDraftWindow_ShowOpenedContents, (void *)DreamDraftWindow_HideDraftContents, 0
};
