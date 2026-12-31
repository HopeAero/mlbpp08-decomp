/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

#pragma use_lmw_stmw on
void *LifeFormList_FindEntry();
extern void LifeInputPanel_Update(void *);
extern void PanelPictureIter_Clear(void *);
extern void PanelPictureList_Begin(void *, u32);
extern void PanelPictureIter_Copy(void *, void *);
extern void *PanelPictureIter_Get(void *);
extern void LifeInputPanel_Release(void *);
extern void PanelPictureIter_Next(void *);
extern void PanelPictureList_End(void *, void *);
extern int PanelPictureIter_NotEqual(void *, void *);

typedef struct Rod2C148 { u32 v[10]; } Rod2C148;
extern __declspec(section ".rodata") Rod2C148 lbl_1_rodata_2C148;
void *ListCursor_MoveUp(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
int ListCursor_GetIndex(void *);

#pragma cplusplus on
struct Obj47F914 {
    virtual void vf08(void *); virtual void vf0C(void *); virtual void vf10(void *); virtual void vf14(void *);
    virtual void vf18(void *); virtual void vf1C(void *); virtual void vf20(void *); virtual void vf24(void *);
    virtual void vf28(void *); virtual void vf2C(void *); virtual void vf30(void *); virtual void vf34(void *);
    virtual void vf38(void *); virtual void vf3C(void *); virtual void vf40(void *); virtual void vf44(void *);
    virtual void vf48(void *); virtual void vf4C(void *); virtual void vf50(void *);
};
struct Obj482E8C {
    virtual ~Obj482E8C();
};
struct Obj48AEAC {
    virtual void vf08(s32); virtual void vf0C(s32); virtual void vf10(s32); virtual void vf14(s32);
    virtual void vf18(s32); virtual void vf1C(s32); virtual void vf20(s32); virtual void vf24(s32);
    virtual void vf28(s32); virtual void vf2C(s32); virtual void vf30(s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_13B738[];
void LifeForm_Init(void *);
void LifeForm_Copy(void *, const void *);
void *LifeFormList_Init(void *);
extern struct Obj47F914 *LifeFormPanel_Create(void *);
extern void *lbl_1_data_13B6FC[];
extern void Picture_Load(void *, s32, s32);
extern f32 Pane_GetY(void*);
extern void *Memory_NewInHeap(int, int);
extern void *LifeInputPanel_Create(void *);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_13B680[];
extern void PanelPictureList_Create(void *);
extern void Pane_Create(void *);
extern void Slide_Create(void *);
extern void *LifeFormGroupList_Create(void *);
extern void *LifeFormList_Create(void *);
extern void *LifeFormList_Destroy(void *, int);
extern void ListCursor_Create(void *);
extern void Math_ClearVec4(void *);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void LifeInputPanel_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void fn_1_D8B7C(void *, s32);
#include "unk8003E330.h"
#include "pair.h"


#pragma cplusplus on
struct Obj48E {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
#pragma cplusplus reset
extern void LifeInputPanel_Open(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void LifeInputPanel_SetState(void *, s32);
extern void fn_1_4C05E8(void);
extern void LifeInputPanel_KeepChoice(void *);
extern void Task_Start(void *, void *, s32);
void* Memory_New(s32);
extern void Screen_AttachNode();


extern void Memory_Delete(void*);


s32 Pane_SetPosXY();
u32 LifeFormPanel_CountMostForms(void);
u32 LifeFormPanel_CountMostNumbered(void);
void LifeFormPanel_PlaceCursor(u8 *);
void LifeFormList_Add(void);
void LifeFormGroupList_Add(void);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4809E0;
typedef struct Screen47F {
    u8 pad0[0x134];
    void *window;
    u8 pad138[8];
    u8 title[0x100];
    void *marker;
    u8 cursor[0x6C];
    u8 tabs[0x120];
    u32 tabCount;
    u8 names[0x120];
    u8 values[0x120];
    u32 rowCount;
    s32 *digitPos[10];
    V4809E0 cellPos;
    s32 cellWidth;
    s32 cellHeight;
    u8 batters;
    u8 pad659[0x123];
    u8 players[10][0x320];
    u8 fromTop;
    u8 keepPlayer;
    u8 pad26BE[2];
    u8 clip[0xE0];
    u8 body[0x164];
    void *scrollBar;
} Screen47F;
void LifeFormPanel_ShowForms(Screen47F *);
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
static s32 upperTabTex47F[5] = { 0x400B42B8, 0x400B4300, 0x400B4348, 0x400B4390, 0x400B4420 };
static s32 lowerTabTex47F[5] = { 0x400B44A0, 0x400B44E8, 0x400B4530, 0x400B45C0, 0x400B46E0 };
static s32 titleTex47F[10] = { 0x40089D14, 0x40089D5C, 0x40089DA4, 0x40089DEC, 0x40089E34, 0x40089E7C, 0x40089EC4, 0x40089F0C, 0x40089F54, 0x40089F9C };
struct Obj47F914 *LifeFormPanel_New(void *arg0, void *arg1) {
    struct Obj47F914 *p = (struct Obj47F914 *)Memory_New(0x2910);
    if (p != 0) {
        p = LifeFormPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

#pragma dont_inline on
struct Obj47F914 *LifeFormPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B680);
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    ListCursor_Create((u8 *)arg0 + 0x244);
    PanelPictureList_Create((u8 *)arg0 + 0x2B0);
    M2C_FIELD(arg0, s32 *, 0x3D0) = 0;
    __construct_array((u8 *)arg0 + 0x3D4, PanelPictureList_Create, fn_1_D8B7C, 0x120, 2);
    M2C_FIELD(arg0, s32 *, 0x614) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x640);
    M2C_FIELD(arg0, s32 *, 0x650) = 0;
    M2C_FIELD(arg0, s32 *, 0x654) = 0;
    M2C_FIELD(arg0, u8 *, 0x658) = 0;
    LifeFormGroupList_Create((u8 *)arg0 + 0x65C);
    __construct_array((u8 *)arg0 + 0x77C, LifeFormList_Create, LifeFormList_Destroy, 0x320, 10);
    M2C_FIELD(arg0, u8 *, 0x26BC) = 1;
    M2C_FIELD(arg0, u8 *, 0x26BD) = 0;
    Pane_Create((u8 *)arg0 + 0x26C0);
    Pane_Create((u8 *)arg0 + 0x27A0);
    Slide_Create((u8 *)arg0 + 0x2880);
    M2C_FIELD(arg0, u8 *, 0x2900) = 0;
    M2C_FIELD(arg0, u8 *, 0x2901) = 0;
    M2C_FIELD(arg0, s32 *, 0x2904) = 0;
    M2C_FIELD(arg0, s32 *, 0x618) = 0;
    M2C_FIELD(arg0, s32 *, 0x61C) = 0;
    M2C_FIELD(arg0, s32 *, 0x620) = 0;
    M2C_FIELD(arg0, s32 *, 0x624) = 0;
    M2C_FIELD(arg0, s32 *, 0x628) = 0;
    M2C_FIELD(arg0, s32 *, 0x62C) = 0;
    M2C_FIELD(arg0, s32 *, 0x630) = 0;
    M2C_FIELD(arg0, s32 *, 0x634) = 0;
    M2C_FIELD(arg0, s32 *, 0x638) = 0;
    M2C_FIELD(arg0, s32 *, 0x63C) = 0;
    return arg0;
}

void *LifeFormGroupList_Init(void *);
extern void *lbl_1_data_13B6F0[];
#pragma dont_inline reset
/* Prepares the list of groups of forms, still empty. */
void *LifeFormGroupList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13B6F0);
    LifeFormGroupList_Init(arg0);
    return arg0;
}

void *LifeFormGroupList_DestroyBase(void *, int);
#pragma dont_inline on
/* Deletes the list of groups of forms. */
void *LifeFormGroupList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeFormGroupList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Prepares the list of forms of a group, still empty. */
void *LifeFormList_Create(void *arg0) {
    *(void **)((char *)arg0 + 0x31C) = ((u8 *)lbl_1_data_13B6FC);
    LifeFormList_Init(arg0);
    return arg0;
}

void *LifeFormList_DestroyBase(void *, int);
/* Deletes the list of forms of a group. */
void *LifeFormList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeFormList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes the panel where the batting or pitching form of the new player is chosen and what it holds. */
void *LifeFormPanel_Destroy(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x2880, -1);
        Pane_Destroy((u8 *)arg0 + 0x27A0, -1);
        Pane_Destroy((u8 *)arg0 + 0x26C0, -1);
        __destroy_arr((u8 *)arg0 + 0x77C, LifeFormList_Destroy, 0x320, 0xA);
        LifeFormGroupList_Destroy((u8 *)arg0 + 0x65C, -1);
        __destroy_arr((u8 *)arg0 + 0x3D4, fn_1_D8B7C, 0x120, 2);
        fn_1_D8B7C((u8 *)arg0 + 0x2B0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x244, -1);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Frees what the panel of the batting or pitching form made. */
extern "C" void LifeFormPanel_Release(u8 *arg0) {
    s32 it[2];
    s32 begin1[2];
    s32 end1[2];
    s32 begin2[2];
    s32 end2[2];
    u8 *q;
    u8 i;
    Obj482E8C *p = *(Obj482E8C **)(arg0 + 0x134);
    if (p != 0) {
        delete p;
        *(Obj482E8C **)(arg0 + 0x134) = 0;
    }
    p = *(Obj482E8C **)(arg0 + 0x240);
    if (p != 0) {
        delete p;
        *(Obj482E8C **)(arg0 + 0x240) = 0;
    }
    PanelPictureIter_Clear(it);
    for (PanelPictureList_Begin(begin1, (u32)(arg0 + 0x2B0)), PanelPictureIter_Copy(it, begin1);
         PanelPictureList_End(end1, arg0 + 0x2B0), PanelPictureIter_NotEqual(it, end1);
         PanelPictureIter_Next(it)) {
        if (*(Obj482E8C **)PanelPictureIter_Get(it) != 0) {
            delete *(Obj482E8C **)PanelPictureIter_Get(it);
            *(Obj482E8C **)PanelPictureIter_Get(it) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        q = arg0 + 0x3D4 + i * 0x120;
        PanelPictureList_Begin(begin2, (u32)q);
        PanelPictureIter_Copy(it, begin2);
        while (PanelPictureList_End(end2, q), PanelPictureIter_NotEqual(it, end2)) {
            if (*(Obj482E8C **)PanelPictureIter_Get(it) != 0) {
                delete *(Obj482E8C **)PanelPictureIter_Get(it);
                *(Obj482E8C **)PanelPictureIter_Get(it) = 0;
            }
            PanelPictureIter_Next(it);
        }
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

/* Runs one frame of the panel of the batting or pitching form. */
void LifeFormPanel_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}
#pragma cplusplus on
struct EmptyRect47F { f32 v[4]; EmptyRect47F() {} } __attribute__((aligned(16)));
extern "C" {
void *Math_SetRect(const struct EmptyRect47F &, f32, f32, f32, f32);
void *Screen_CreatePanel(void *, s32);
s32 Scene_GetPrevious(void *);
void *Picture_AddEmpty(void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void ScrollBar_SetPos(void *, f32, f32);
void ScrollBar_Show(void *, s32);
void PanelPictureList_Append(void *, void *);
void LifeInputPanel_Build(void *);
void *LifeInputPanel_GetGroup(void *);
void LifeInputPanel_SetStepCount(void *, s32);
V4809E0 SeasonLayout_GetPicturePosition(s32, s32);
void *CursorFrame_New(void *, s32);
void *Scene_GetManager(void);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
void LifeInputPanel_SetStep(void *, s32);
s32 Pane_SetRoot(void *);
extern u8 lbl_1_bss_1D814;
s32 CursorFrame_FitPictureFromFile(...);
}
#define GETPOS47F(p, id) ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(p, 0xFA3, id)
#define ATTACH47F(p, layer) ((void (*)(void *, s32))Pane_SetRoot)(p, layer)
#define PLACE47F(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
#define INIT47F(p, parent) ((void (*)(void *, void *))Screen_AttachNode)(p, parent)
class Panel47F {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void setSize(f32, f32);
};
#pragma dont_inline off
/* Builds the panel where the batting or pitching form is chosen. */
extern "C" void LifeFormPanel_Build(Screen47F *self) {
    LifeInputPanel_Build(self);
    if (Scene_GetPrevious(Scene_GetManager()) == 0x146) {
        *(bool *)&lbl_1_bss_1D814 = true;
    } else {
        *(bool *)&lbl_1_bss_1D814 = false;
    }
    self->window = Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    ATTACH47F(self->window, 0);
    V4809E0 from;
    GETPOS47F(&from, 0x400B3DC4);
    V4809E0 to;
    GETPOS47F(&to, 0x400B3DC8);
    ((Panel47F *)self->window)->setSize(to.x - from.x, to.y - from.y);
    PLACE47F(self->window, from.x, from.y);
    INIT47F(self->title, LifeInputPanel_GetGroup(self));
    ATTACH47F(self->title, 0);
    Picture_Load(self->title, 0xFA3, 0x400B424C);
    INIT47F(self->clip, LifeInputPanel_GetGroup(self));
    ATTACH47F(self->clip, 0);
    Pane_SetClipping(self->clip, 1);
    Pane_SetRectTransformed(self->clip, 1);
    Pane_SetRect(self->clip, Math_SetRect(EmptyRect47F(), from.x, from.y, to.x, to.y - 1.0f));
    INIT47F(self->body, self->clip);
    ATTACH47F(self->body, 0);
    self->tabCount = ((u32 (*)(void *))LifeFormPanel_CountMostForms)(self);
    for (u32 i = 0; i < self->tabCount; i++) {
        void *tab = Picture_AddEmpty(self->body);
        ATTACH47F(tab, 0);
        PanelPictureList_Append(self->tabs, &tab);
    }
    self->rowCount = ((u32 (*)(void *))LifeFormPanel_CountMostNumbered)(self);
    for (u32 i = 0; i < self->rowCount; i++) {
        void *name = Picture_AddEmpty(self->body);
        ATTACH47F(name, 0);
        PanelPictureList_Append(self->names, &name);
        void *value = Picture_AddEmpty(self->body);
        ATTACH47F(value, 0);
        PanelPictureList_Append(self->values, &value);
    }
    V4809E0 top;
    GETPOS47F(&top, 0x400B3DB4);
    V4809E0 bottom;
    GETPOS47F(&bottom, 0x400B3DB8);
    self->scrollBar = ScrollBar_Add(self, LifeInputPanel_GetGroup(self), 10, 3, 0, bottom.y - top.y, 0, 0, 0.125f);
    ScrollBar_SetPos(self->scrollBar, top.x, top.y);
    ScrollBar_Show(self->scrollBar, 0);
    self->marker = CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    ATTACH47F(self->marker, 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(self->marker, 0xFA3, 0x400B44A0, 1);
    ((Panel47F *)self->marker)->show(0);
    LifeFormPanel_PlaceCursor((u8 *)self);
    LifeInputPanel_SetStepCount(self, 2);
    if (lbl_1_bss_1D814 != 0) {
        LifeInputPanel_SetStep(self, 1);
    } else {
        LifeInputPanel_SetStep(self, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* Hides or shows the frame over the chosen form. */
extern "C" void LifeFormPanel_HideCursor(char *arg0) {
    (*(Obj48E **)(arg0 + 0x240))->vf10();
}
#pragma cplusplus reset

extern u8 *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void LifeFormPanel_FillGroups(void *);
extern void LifeFormPanel_ShowGroups(void *);
extern void LifeInputPanel_SetStep(void *, s32);
extern u8 lbl_1_bss_1D814;
extern s32 lbl_1_bss_1D810;
extern s32 *LifeFormGroupList_FindEntry(void *, u32);
s32 LifeFormList_GetCount(void *);
void *LifeFormList_GetAt(void *, u32);
extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetVisibleRow(void *);
extern s32 Pane_SetPosXY();
void PackedPlayer_SetPitchingForm(void *, u16);
void PackedPlayer_SetBattingForm(void *, u16);
/* Opens the panel of the form at the groups, or at the forms when coming back. */
void LifeFormPanel_Open(char *arg0) {
    LifeInputPanel_Open(arg0);
    if (PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
        arg0[0x658] = 1;
    } else {
        arg0[0x658] = 0;
    }
    LifeFormPanel_FillGroups(arg0);
    if (lbl_1_bss_1D814 != 0) {
        arg0[0x26BD] = 1;
        arg0[0x26BC] = 0;
        LifeFormPanel_ShowForms((Screen47F *)arg0);
        LifeInputPanel_SetStep(arg0, 1);
    } else {
        lbl_1_bss_1D810 = 0;
        LifeFormPanel_ShowGroups(arg0);
        LifeInputPanel_SetStep(arg0, 0);
    }
    LifeInputPanel_SetState(arg0, 2);
}
#pragma cplusplus on
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" s32 ListCursor_GetLastVisibleRow(void *);
extern "C" void LifeFormPanel_ShowVisibleForms(u8 *arg0);
extern "C" void LifeFormPanel_PlaceCursor(u8 *arg0);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 *LifeFormPanel_GetGroup(void *arg0, u32 arg1);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" void *ListCursor_MoveDown(void *);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
class C4802DC { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual s32 v1C(); virtual void v20(); virtual s32 v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); virtual void v48(); virtual void v4C(s32); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); };
extern "C" { void LifeFormPanel_StartScroll(void *); void LifeInputPanel_SetChanged(void *, s32); void fn_1_4C05E4(void); }
#define SELF ((C4802DC *)self)
#define SUB (*(C4802DC **)(self + 0x240))
#pragma dont_inline on
/* Handles the panel of the form: chooses a group, then a form of it, and goes back. */
extern "C" void LifeFormPanel_Update(u8 *self)
{
    fn_1_4C05E4();
    if (SELF->v24()) {
        if (self[0x2900]) {
            if (((C4802DC *)(self + 0x2880))->v1C()) {
                self[0x2900] = 0;
                self[0x2901] = 0;
                SUB->v10(1);
            } else if (self[0x2901]) {
                SUB->v10(0);
                return;
            } else {
                SUB->v10(1);
                return;
            }
        }
        if (Input_IsUpPressed(0) && !self[0x2900]) {
            s32 r = (s32)ListCursor_MoveUp(self + 0x244);
            if (lbl_1_bss_1D814) {
                LifeFormPanel_StartScroll(self);
                if (r) {
                    SELF->v64();
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            } else if (r) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsDownPressed(0) && !self[0x2900]) {
            s32 r = (s32)ListCursor_MoveDown(self + 0x244);
            if (lbl_1_bss_1D814) {
                LifeFormPanel_StartScroll(self);
                if (r) {
                    SELF->v64();
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            } else if (r) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsLeftPressed(0) && !self[0x2900]) {
            s32 r = ListCursor_MoveLeft(self + 0x244);
            if (lbl_1_bss_1D814) {
                if (r) {
                    SELF->v64();
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            } else if (r) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsRightPressed(0) && !self[0x2900]) {
            s32 r = ListCursor_MoveRight(self + 0x244);
            if (lbl_1_bss_1D814) {
                if (r) {
                    SELF->v64();
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            } else if (r) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsAcceptPressed(0) && !self[0x2900]) {
            if (!lbl_1_bss_1D814) {
                lbl_1_bss_1D810 = *LifeFormPanel_GetGroup(self + 0x65C, ListCursor_GetIndex(self + 0x244));
                lbl_1_bss_1D814 = 1;
                LifeFormPanel_ShowForms((Screen47F *)self);
                SELF->v64();
            } else {
                SELF->v44(1);
                LifeInputPanel_SetState(self, 3);
            }
            SELF->v68();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) && !self[0x2900]) {
            if (lbl_1_bss_1D814) {
                u8 *p;
                LifeFormPanel_ShowGroups(self);
                p = Life_GetNewPlayer();
                PackedPlayer_SetPitchingForm(p, 0);
                PackedPlayer_SetBattingForm(p, 0);
                self[0x26BC] = 1;
                lbl_1_bss_1D814 = 0;
                LifeInputPanel_SetChanged(self, 1);
            } else {
                u8 *p;
                lbl_1_bss_1D814 = 0;
                lbl_1_bss_1D810 = 0;
                p = Life_GetNewPlayer();
                PackedPlayer_SetPitchingForm(p, 0);
                PackedPlayer_SetBattingForm(p, 0);
                SELF->v4C(1);
                LifeInputPanel_SetState(self, 3);
            }
            SELF->v6C();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        LifeFormPanel_PlaceCursor(self);
        if (lbl_1_bss_1D814) LifeFormPanel_ShowVisibleForms(self);
        if (lbl_1_bss_1D814) {
            ListCursor_GetRow(self + 0x244);
            ListCursor_GetVisibleRow(self + 0x244);
            ScrollBar_SetPosition(*(void **)(self + 0x2904), ListCursor_GetLastVisibleRow(self + 0x244), 0);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


extern void **PanelPictureList_At(void *, u32);

/* Gives one of the groups of forms shown. */
s32 *LifeFormPanel_GetGroup(void *arg0, u32 arg1) {
    return LifeFormGroupList_FindEntry(arg0, arg1);
}

void fn_1_4807B8(void) {
    fn_1_4C05E8();
}

/* Puts the frame over the chosen group or form. */
void LifeFormPanel_PlaceCursor(u8 *arg0) {
    if (lbl_1_bss_1D814 != 0) {
        f32 y = *(f32 *)(arg0 + 0x644) + (f32)(*(s32 *)(arg0 + 0x654) * ListCursor_GetVisibleRow(arg0 + 0x244));
        f32 x = *(f32 *)(arg0 + 0x640) + (f32)(*(s32 *)(arg0 + 0x650) * ListCursor_GetColumn(arg0 + 0x244));
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x240), x, y);
    } else {
        f32 y = *(f32 *)(arg0 + 0x644) + (f32)(*(s32 *)(arg0 + 0x654) * ListCursor_GetRow(arg0 + 0x244));
        f32 x = *(f32 *)(arg0 + 0x640) + (f32)(*(s32 *)(arg0 + 0x650) * ListCursor_GetColumn(arg0 + 0x244));
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x240), x, y);
    }
}

/* Gives the new player the form the cursor is on. */
void LifeFormPanel_KeepChoice(void *arg0) {
    typedef struct { u8 b[0x320]; } Entry;
    typedef struct { u8 pad0[0x244]; u8 unk244[0x414]; u8 unk658; u8 pad659[0x123]; Entry unk77C[10]; u8 pad26BC; u8 unk26BD; } Obj;
    Obj *self = (Obj *)arg0;
    void *p;
    LifeInputPanel_KeepChoice(arg0);
    if (lbl_1_bss_1D814 != 0 && LifeFormList_GetCount(&self->unk77C[lbl_1_bss_1D810]) != 0) {
        p = Life_GetNewPlayer();
        if (self->unk658 != 0) {
            PackedPlayer_SetPitchingForm(p, *(u16 *)LifeFormList_GetAt(&self->unk77C[lbl_1_bss_1D810], ListCursor_GetIndex(self->unk244)));
        } else {
            PackedPlayer_SetBattingForm(p, *(u16 *)LifeFormList_GetAt(&self->unk77C[lbl_1_bss_1D810], ListCursor_GetIndex(self->unk244)));
        }
        self->unk26BD = 1;
    }
}
#pragma cplusplus on
extern "C" s32 CursorFrame_FitPictureFromFile(...);
extern "C" s32 ListCursor_InitGrid(...);
extern "C" void LifeFormGroupList_GetCount(void);
#pragma ppc_iro_level 1
class C4809E0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" { V4809E0 SeasonLayout_GetPicturePosition(s32, s32); void Math_CopyVec4_F118(V4809E0 *, const V4809E0 *); }
extern "C" { u32 PanelPictureList_GetSize(void *); void ScrollBar_Show(void *, s32); }
#define NB(p) (((u32 (*)(void *))LifeFormGroupList_GetCount)(p))
#define OBJ(off, i) (*PanelPictureList_At((u8 *)self + off, i))
#pragma dont_inline on
/* Shows the groups of forms: standard, open, side arm and the like. */
extern "C" void LifeFormPanel_ShowGroups(void *self)
{
    u8 i;
    for (i = 0; i < PanelPictureList_GetSize((u8 *)self + 0x2B0); i++) {
        ((C4809E0 *)OBJ(0x2B0, i))->v10(0);
    }
    for (i = 0; i < PanelPictureList_GetSize((u8 *)self + 0x3D4); i++) {
        ((C4809E0 *)OBJ(0x3D4, i))->v10(0);
        ((C4809E0 *)OBJ(0x4F4, i))->v10(0);
    }
    if (((u8 *)self)[0x658]) {
        Math_CopyVec4_F118((V4809E0 *)((u8 *)self + 0x640), &SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D80));
        *(s32 *)((u8 *)self + 0x650) = (s32)(SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D84).x - *(f32 *)((u8 *)self + 0x640));
        *(s32 *)((u8 *)self + 0x654) = (s32)(SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D88).y - *(f32 *)((u8 *)self + 0x644));
        {
            u8 j;
            for (j = 0; j < NB((u8 *)self + 0x65C); j++) {
                Picture_Load(OBJ(0x2B0, j), 0xFA3, upperTabTex47F[*LifeFormPanel_GetGroup((u8 *)self + 0x65C, j)]);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(OBJ(0x2B0, j),
                    *(f32 *)((u8 *)self + 0x640) + (f32)(*(s32 *)((u8 *)self + 0x650) * (j % 3)),
                    *(f32 *)((u8 *)self + 0x644) + (f32)(*(s32 *)((u8 *)self + 0x654) * (j / 3)));
                ((C4809E0 *)OBJ(0x2B0, j))->v10(1);
            }
        }
        ((s32 (*)(s32, s32, s32, s32, s32))ListCursor_InitGrid)((s32)((u8 *)self + 0x244), (s32)(NB((u8 *)self + 0x65C)), (s32)(3), (s32)(1), (s32)(0));
    } else {
        Math_CopyVec4_F118((V4809E0 *)((u8 *)self + 0x640), &SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D80));
        *(s32 *)((u8 *)self + 0x650) = (s32)(SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D84).x - *(f32 *)((u8 *)self + 0x640));
        *(s32 *)((u8 *)self + 0x654) = (s32)(SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D88).y - *(f32 *)((u8 *)self + 0x644));
        {
            u8 j;
            for (j = 0; j < NB((u8 *)self + 0x65C); j++) {
                Picture_Load(OBJ(0x2B0, j), 0xFA3, lowerTabTex47F[(u32)(*LifeFormPanel_GetGroup((u8 *)self + 0x65C, j) - 5)]);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(OBJ(0x2B0, j),
                    *(f32 *)((u8 *)self + 0x640) + (f32)(*(s32 *)((u8 *)self + 0x650) * (j % 3)),
                    *(f32 *)((u8 *)self + 0x644) + (f32)(*(s32 *)((u8 *)self + 0x654) * (j / 3)));
                ((C4809E0 *)OBJ(0x2B0, j))->v10(1);
            }
        }
        ((s32 (*)(s32, s32, s32, s32, s32))ListCursor_InitGrid)((s32)((u8 *)self + 0x244), (s32)(NB((u8 *)self + 0x65C)), (s32)(3), (s32)(1), (s32)(0));
        ((s32 (*)(s32, s32, s32, s32))CursorFrame_FitPictureFromFile)((s32)(*(void **)((u8 *)self + 0x240)), (s32)(0xFA3), (s32)(0x400B44A0), (s32)(1));
    }
    if (((u8 *)self)[0x658]) {
        if (lbl_1_bss_1D810 <= 4) {
            u8 k;
            for (k = 0; k < NB((u8 *)self + 0x65C); k++) {
                if (lbl_1_bss_1D810 == *LifeFormPanel_GetGroup((u8 *)self + 0x65C, k)) break;
            }
            ListCursor_SetIndex((u8 *)self + 0x244, k);
        } else {
            ListCursor_SetIndex((u8 *)self + 0x244, 0);
        }
    } else {
        if (lbl_1_bss_1D810 <= 4) {
            ListCursor_SetIndex((u8 *)self + 0x244, 0);
        } else {
            u8 k;
            for (k = 0; k < NB((u8 *)self + 0x65C); k++) {
                if (lbl_1_bss_1D810 == *LifeFormPanel_GetGroup((u8 *)self + 0x65C, k)) break;
            }
            ListCursor_SetIndex((u8 *)self + 0x244, k);
        }
    }
    ((s32 (*)(s32))LifeFormPanel_PlaceCursor)((s32)(self));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)self + 0x27A0, 0.0f, 0.0f);
    ScrollBar_Show(*(void **)((u8 *)self + 0x2904), 0);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset


/* Tells how many forms a group has. */
s32 LifeFormList_GetCount(void *arg0) {
    return LifeFormList_ReadCount(arg0);
}

/* Gives one form of a group. */
void *LifeFormList_GetAt(void *arg0, u32 arg1) {
    return LifeFormList_FindEntry(arg0, arg1);
}

/* Tells how many groups of forms are shown. */
void LifeFormGroupList_GetCount(void) {
    LifeFormGroupList_ReadCount();
}
#pragma cplusplus on
extern "C" {
void Vec_Subtract(V4809E0 *, const V4809E0 *, const V4809E0 *);
void CursorFrame_SetSize(void *, f32, f32);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
u16 PackedPlayer_GetBattingForm(void *);
u16 PackedPlayer_GetPitchingForm(void *);
void Pane_SetY(void *, f32);
void *LifeFormList_GetAt(void *, u32);
s32 LifeFormList_GetCount(void *);
u32 __cvt_fp2unsigned(f32);
s32 ListCursor_SetVisibleRows(...);
s32 ListCursor_SetScrollByLine(...);
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPageRows(void *, s32);
}
struct Raw480F44 { f32 x, y, z, w; };
typedef Raw480F44 Point480F44 __attribute__((aligned(16)));
struct Player480F44 { u16 id; s32 nameTex; s32 rank; };
#define ITEM480F44(list, i) (*PanelPictureList_At(self->list, i))
#define LIST480F44 self->players[lbl_1_bss_1D810]
#define MOVE480F44(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
#define ADOPT480F44(p, q) ((void (*)(void *, void *))Screen_AttachNode)(p, q)
#pragma dont_inline on
/* Shows the forms of the chosen group with their numbers. */
extern "C" void LifeFormPanel_ShowForms(Screen47F *self) {
    Point480F44 pos;
    Point480F44 size;
    s32 used;
    u32 count;
    for (u8 i = 0; i < PanelPictureList_GetSize(self->tabs); i++) {
        ((C4809E0 *)ITEM480F44(tabs, i))->v10(0);
    }
    for (u8 i = 0; i < PanelPictureList_GetSize(self->names); i++) {
        ((C4809E0 *)ITEM480F44(names, i))->v10(0);
        ((C4809E0 *)ITEM480F44(values, i))->v10(0);
    }
    Math_ClearVec4(&pos);
    Math_CopyVec4_F118((V4809E0 *)&pos, &SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D98));
    u32 width = __cvt_fp2unsigned(SeasonLayout_GetPicturePosition(0xFA3, 0x400B3D9C).x - pos.x);
    u32 height = __cvt_fp2unsigned(SeasonLayout_GetPicturePosition(0xFA3, 0x400B3DA0).y - pos.y);
    Math_CopyVec4_F118(&self->cellPos, &SeasonLayout_GetPicturePosition(0xFA3, 0x400B3DA4));
    self->cellWidth = SeasonLayout_GetPicturePosition(0xFA3, 0x400B3DAC).x - self->cellPos.x;
    self->cellHeight = SeasonLayout_GetPicturePosition(0xFA3, 0x400B3DB0).y - self->cellPos.y;
    Vec_Subtract((V4809E0 *)&size, &self->cellPos, &SeasonLayout_GetPicturePosition(0xFA3, 0x400B3DA8));
    CursorFrame_SetSize(self->marker, size.x, size.y);
    used = 0;
    count = LifeFormList_GetCount(LIST480F44);
    for (u32 i = 0; i < count; i++) {
        Player480F44 *player = (Player480F44 *)LifeFormList_GetAt(LIST480F44, i);
        Picture_Load(ITEM480F44(tabs, i), 0x104E, player->nameTex);
        MOVE480F44(ITEM480F44(tabs, i), pos.x + (f32)(width * (i % 3)), pos.y + (f32)(height * (i / 3)));
        ((C4809E0 *)ITEM480F44(tabs, i))->v10(1);
        s32 rank = ((Player480F44 *)LifeFormList_GetAt(LIST480F44, i))->rank;
        s32 last = 0;
        if (rank == 1 && i < count - 1) {
            last = 1;
        }
        if (rank > 0) {
            Point480F44 digit;
            Math_ClearVec4(&digit);
            ADOPT480F44(ITEM480F44(names, used), ITEM480F44(tabs, i));
            Picture_Load(ITEM480F44(names, used), 0x104E, titleTex47F[rank % 10]);
            Math_CopyVec4_F118((V4809E0 *)&digit, &SeasonLayout_GetPicturePosition(0x104E, self->digitPos[lbl_1_bss_1D810][0]));
            MOVE480F44(ITEM480F44(names, used), digit.x - 7.0f, digit.y - 1.0f);
            ((C4809E0 *)ITEM480F44(names, used))->v10(1);
            ADOPT480F44(ITEM480F44(values, used), ITEM480F44(tabs, i));
            Picture_Load(ITEM480F44(values, used), 0x104E, titleTex47F[rank / 10]);
            Math_CopyVec4_F118((V4809E0 *)&digit, &SeasonLayout_GetPicturePosition(0x104E, self->digitPos[lbl_1_bss_1D810][1]));
            MOVE480F44(ITEM480F44(values, used), digit.x - 7.0f, digit.y - 1.0f);
            ((C4809E0 *)ITEM480F44(values, used))->v10(1);
            used++;
        }
    }
    ListCursor_SetCount(self->cursor, count != 0 ? count : 1);
    s32 rows = count / 3 + (count % 3 != 0 ? 1 : 0);
    ((void (*)(void *, s32))ListCursor_SetVisibleRows)(self->cursor, rows > 3 ? 3 : rows > 0 ? rows : 1);
    ListCursor_SetColumns(self->cursor, 3);
    ((void (*)(void *, s32))ListCursor_SetScrollByLine)(self->cursor, 1);
    ListCursor_SetOrientation(self->cursor, 1);
    if (self->fromTop != 0 || self->keepPlayer == 0) {
        ListCursor_SetIndex(self->cursor, 0);
        MOVE480F44(self->body, 0.0f, 0.0f);
    } else {
        void *team;
        u32 id;
        s32 selected;
        selected = 0;
        team = Life_GetNewPlayer();
        if (self->batters) {
            id = PackedPlayer_GetPitchingForm(team);
        } else {
            id = PackedPlayer_GetBattingForm(team);
        }
        for (u32 i = 0; i < LifeFormList_GetCount(LIST480F44); i++) {
            if (id == ((Player480F44 *)LifeFormList_GetAt(LIST480F44, i))->id) {
                selected = i;
                break;
            }
        }
        ListCursor_SetIndex(self->cursor, selected);
        s32 top = ListCursor_GetRow(self->cursor) - 2;
        if (top >= 0) {
            if (top == rows - 3) {
                Pane_SetY(self->body, -(top * self->cellHeight));
            } else {
                Pane_SetY(self->body, -((top + 1) * self->cellHeight));
            }
        } else {
            Pane_SetY(self->body, 0.0f);
        }
    }
    LifeFormPanel_PlaceCursor((u8 *)self);
    ScrollBar_SetCount(self->scrollBar, rows);
    ScrollBar_SetPageRows(self->scrollBar, rows < 3 ? (rows > 0 ? rows : 1) : 3);
    ScrollBar_Show(self->scrollBar, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
/* Shows only the forms near the cursor and hides the others. */
extern "C" void LifeFormPanel_ShowVisibleForms(u8 *arg0) {
    u32 i;
    s32 index = ListCursor_GetIndex(arg0 + 0x244);
    s32 col = ListCursor_GetColumn(arg0 + 0x244);
    s32 row = ListCursor_GetVisibleRow(arg0 + 0x244);
    s32 count = LifeFormList_GetCount(arg0 + lbl_1_bss_1D810 * 0x320 + 0x77C);
    s32 offset = (row + 1) * -3 - col;
    s32 top = offset + index;
    u32 last = count - 1;
    s32 first = top > 0 ? top : 0;
    if (first + 15 < count) {
        last = first + 15;
    }
    if (arg0[0x2901] != 0) {
        for (i = 0; i < *(u32 *)(arg0 + 0x3D0); i++) {
            (*(Obj48AEAC **)PanelPictureList_At(arg0 + 0x2B0, i))->vf10(1);
        }
    } else {
        for (i = 0; i < *(u32 *)(arg0 + 0x3D0); i++) {
            (*(Obj48AEAC **)PanelPictureList_At(arg0 + 0x2B0, i))->vf10(0);
        }
        for (; first <= last; first++) {
            (*(Obj48AEAC **)PanelPictureList_At(arg0 + 0x2B0, first))->vf10(1);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Finds how many forms the largest group has, to prepare the pictures. */
u32 LifeFormPanel_CountMostForms(void) {
    Rod2C148 s = lbl_1_rodata_2C148;
    u32 max = s.v[0];
    s32 i;
    for (i = 0; i < 10; i++) {
        if (max < s.v[i]) {
            max = s.v[i];
        }
    }
    return max;
}

extern __declspec(section ".rodata") Rod2C148 lbl_1_rodata_2C170;
/* Finds how many numbered forms the largest group has, to prepare the digits. */
u32 LifeFormPanel_CountMostNumbered(void) {
    Rod2C148 s = lbl_1_rodata_2C170;
    u32 max = s.v[0];
    s32 i;
    for (i = 0; i < 10; i++) {
        if (max < s.v[i]) {
            max = s.v[i];
        }
    }
    return max;
}
typedef struct { u16 a; s32 b; s32 c; } E481A1C;
typedef struct { u8 p0[0x618]; u32 *name[10]; u8 p1[0x18]; u8 flag; u8 p2[3]; u8 x65c[0x120]; u8 lists[10][0x320]; } S481A1C;

static u32 tabName0_47F[2] = { 0x400851b8, 0x400851bc };
static u32 tabName1_47F[2] = { 0x400851b0, 0x400851b4 };
static u32 tabName2_47F[2] = { 0x400851c0, 0x400851c4 };
static u32 tabName5_47F[2] = { 0x400851b8, 0x400851bc };
static u32 tabName3_47F[2] = { 0x400851f0, 0x400851f4 };
static u32 tabName9_47F[2] = { 0x400851c0, 0x400851c4 };
static u32 tabName6_47F[2] = { 0x400851c8, 0x400851cc };
static u32 tabName7_47F[2] = { 0x400851d0, 0x400851d4 };
static u32 tabName8_47F[2] = { 0x400851e0, 0x400851e4 };
static u32 tabName4_47F[2] = { 0x400000c0, 0x400000c4 };

#pragma dont_inline on
/* Fills the groups with the forms that are already unlocked. */
void LifeFormPanel_FillGroups(void *self_) {
    u8 *list;
    u32 start = 0;
    u32 end = 0;
    u32 last;
    u32 i;
    u32 id;
    S481A1C *self = (S481A1C *)self_;

    if (self->flag) {
        i = 0;
        last = 4;
    } else {
        i = 5;
        last = 9;
    }
    LifeFormGroupList_ClearAll(self->x65c);
    list = self->lists[i];
    for (; i <= last; i++) {
        switch (i) {
        case 0: self->name[0] = tabName0_47F; start = 0x35; end = 0x58; break;
        case 1: self->name[1] = tabName1_47F; start = 0x59; end = 0x93; break;
        case 2: self->name[2] = tabName2_47F; start = 0x94; end = 0xa5; break;
        case 3: self->name[3] = tabName3_47F; start = 0xa6; end = 0xa7; break;
        case 4: self->name[4] = tabName4_47F; start = 0xa8; end = 0xab; break;
        case 5: self->name[5] = tabName5_47F; start = 0xac; end = 0xe3; break;
        case 6: self->name[6] = tabName6_47F; start = 0xe4; end = 0x10a; break;
        case 7: self->name[7] = tabName7_47F; start = 0x10b; end = 0x116; break;
        case 8: self->name[8] = tabName8_47F; start = 0x117; end = 0x11a; break;
        case 9: self->name[9] = tabName9_47F; start = 0x11b; end = 0x11f; break;
        }
        LifeFormList_ClearAll(list);
        for (id = start; id <= end; id++) {
            if (Save_IsUnlocked(id)) {
                E481A1C e;
                LifeForm_Init(&e);
                e.a = self->flag ? (u16)ShopItem_GetPitchingForm(id) : (u16)ShopItem_GetBattingForm(id);
                e.b = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(id)));
                e.c = LifeFormPanel_GetFormNumber((s32)self, id);
                ((void (*)(void *, void *))LifeFormList_Add)(list, &e);
            }
        }
        if (LifeFormList_GetCount(list)) {
            s32 n = i;
            ((void (*)(void *, void *))LifeFormGroupList_Add)(self->x65c, &n);
        }
        list += 0x320;
    }
}
#pragma dont_inline reset


#pragma dont_inline on
/* Leaves the data of one form empty. */
void LifeForm_Init(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#pragma dont_inline reset

/* Empties the list of groups of forms before filling it again. */
int LifeFormGroupList_ClearAll(void *arg0) {
    return LifeFormGroupList_Clear(arg0);
}

/* Empties the list of forms of a group before filling it again. */
int LifeFormList_ClearAll(void *arg0) {
    return LifeFormList_Clear(arg0);
}

/* Adds one entry to the list of forms of a group. */
void LifeFormList_Add(void) {
    extern int LifeFormList_Append();
    LifeFormList_Append();
}
#pragma dont_inline reset

extern int LifeFormGroupList_Append();
extern int LifeFormList_Append();
/* Adds one entry to the list of groups of forms. */
void LifeFormGroupList_Add(void) {
    LifeFormGroupList_Append();
}
#pragma cplusplus on
#pragma dont_inline off
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" f32 Pane_GetY(void *);
struct ScrollPos47F { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos47F { f32 v[4]; EmptyPos47F() {} } __attribute__((aligned(16)));
#define newScrollPos47F(x, y) (((const ScrollPos47F &(*)(const EmptyPos47F &, f32, f32))Math_SetPoint)(EmptyPos47F(), x, y))
class ScrollMove47F {
public:
    virtual void v08(); virtual void moveBy(ScrollPos47F, s32); virtual void v10(); virtual void v14(); virtual void apply(void *);
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void reset();
};
/* Starts moving the list of forms towards the row of the cursor. */
extern "C" void LifeFormPanel_StartScroll(void *arg) {
    u8 *self = (u8 *)arg;
    s32 row = -(ListCursor_GetRow(self + 0x244) - ListCursor_GetVisibleRow(self + 0x244));
    f32 y = Pane_GetY(self + 0x27A0);
    s32 diff = (f32)(row * *(s32 *)(self + 0x654)) - y;
    if (__abs(diff) > *(s32 *)(self + 0x654)) {
        self[0x2901] = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    }
    ((ScrollMove47F *)(self + 0x2880))->reset();
    ((ScrollMove47F *)(self + 0x2880))->moveBy(newScrollPos47F(0.0f, (f32)diff), 8);
    ((ScrollMove47F *)(self + 0x2880))->apply(self + 0x27A0);
    self[0x2900] = 1;
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Tells the number written beside a form: 1, 2, 3 inside its group. */
int LifeFormPanel_GetFormNumber(int a, int c) {
    int r = 0;
    if (c < 0xAC) {
        if (c < 0x94) {
            if (c < 0x59) {
                if (c >= 0x35) r = c - 0x41;
            } else r = c - 0x6E;
        } else if (c < 0xA8) {
            if (c < 0xA6) r = c - 0x99;
            else r = 0;
        } else {
            r = 0;
        }
    } else if (c < 0x117) {
        if (c < 0x10B) {
            if (c < 0xE4) r = c - 0xCA;
            else r = c - 0xF4;
        } else r = c - 0x10E;
    } else if (c < 0x120) {
        if (c < 0x11B) r = c - 0x116;
        else r = c - 0x11A;
    }
    return r ? r : 0;
}

#pragma dont_inline on
/* Prepares the first part of the list of groups of forms. */
void *LifeFormGroupList_Init(void *arg0) {
    extern void *lbl_1_data_13B714[];
    extern void LifeFormGroupList_InitBlock(void *);
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13B714);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeFormGroupList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_13B714[];
int LifeFormGroupList_Clear(void *);
void *LifeFormGroupList_DestroyBlock(void *, s32);
/* Empties the list of groups of forms and deletes it. */
void *LifeFormGroupList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13B714);
        LifeFormGroupList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeFormGroupList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of groups of forms. */
int LifeFormGroupList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeFormGroupList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeFormGroupList_FindEntry(void *, u32);
/* Finds where one entry of the list of groups of forms is kept. */
s32 *LifeFormGroupList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of groups of forms has. */
int LifeFormGroupList_ReadCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
class VObj482040 {
public:
    virtual void vf08(int);
};
/* Empties the list of groups of forms. */
extern "C" int LifeFormGroupList_Clear(void *arg0) {
    VObj482040 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj482040 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list of groups of forms. */
int LifeFormGroupList_AddBlock(void *arg0) {
    extern void LifeFormGroupList_InitBlock(void *);
    void *node = Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node = ((void *(*)(void *))LifeFormGroupList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    return 1;
}

extern void *lbl_1_data_13B72C[];
void *LifeFormList_Init(void *);
void *LifeFormList_InitBlock(void *);
/* Prepares the first part of the list of forms of a group. */
void *LifeFormList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13B72C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeFormList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeFormList_Clear(void *);
void *LifeFormList_DestroyBlock(void *, s32);
/* Empties the list of forms of a group and deletes it. */
void *LifeFormList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13B72C);
        LifeFormList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeFormList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of forms of a group. */
int LifeFormList_Append(void *arg0, int arg1) {
    LifeForm_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 12 + 12, (const void *)arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        LifeFormList_AddBlock(arg0);
    }
    return 1;
}

void *LifeFormList_FindEntry();
/* Finds where one entry of the list of forms of a group is kept. */
void *LifeFormList_FindEntry(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

/* Reads how many entries the list of forms of a group has. */
int LifeFormList_ReadCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
/* Empties the list of forms of a group. */
extern "C" int LifeFormList_Clear(void *arg0) {
    VObj482040 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj482040 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int LifeFormList_AddBlock(void *);
/* Makes room for more entries in the list of forms of a group. */
int LifeFormList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = LifeFormList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

/* Copies the data of one form. */
void LifeForm_Copy(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
}

/* Prepares a new part of the list of forms of a group. */
void *LifeFormList_InitBlock(void *arg0) {
    char *p = (char *)arg0 + 0xC;
    *(void **)arg0 = ((u8 *)lbl_1_data_13B738);
    do {
        LifeForm_Init(p);
        p += 0xC;
    } while (p < (char *)arg0 + 0x30C);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
class VObj4824A8 {
public:
    virtual ~VObj4824A8();
};
/* Deletes one part of the list of forms of a group and the parts after it. */
extern "C" void *LifeFormList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4824A8 *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_13B738);
        p = *(VObj4824A8 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj4824A8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13B720[];
/* Prepares a new part of the list of groups of forms. */
void LifeFormGroupList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13B720);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of groups of forms and the parts after it. */
extern "C" void *LifeFormGroupList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4824A8 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13B720);
        p = *(VObj4824A8 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj4824A8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on

extern "C" void LifeInputPanel_GetPoint(void);
extern "C" void LifeInputPanel_GetX(void);
extern "C" void LifeInputPanel_GetY(void);
extern "C" void LifeInputPanel_IsAccepted(void);
extern "C" void LifeInputPanel_IsCancelled(void);
extern "C" void LifeInputPanel_IsVisible(void);
extern "C" void LifeInputPanel_NextStep(void);
extern "C" void LifeInputPanel_PreviousStep(void);
extern "C" void LifeInputPanel_RunState(void);
extern "C" void LifeInputPanel_SetAccepted(void);
extern "C" void LifeInputPanel_SetCancelled(void);
extern "C" void LifeInputPanel_SetLevel(void);
extern "C" void LifeInputPanel_SetPoint(void);
extern "C" void LifeInputPanel_SetPos(void);
extern "C" void LifeInputPanel_SetVisible(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_13B680[28] = {
    0, 0, (void *)LifeFormPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeFormPanel_RunStep,
    (void *)LifeFormPanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeFormPanel_HideCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeFormPanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeFormPanel_Open, (void *)LifeFormPanel_Update, (void *)fn_1_4807B8,
    (void *)LifeFormPanel_KeepChoice, (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
void *lbl_1_data_13B6F0[3] = { 0, 0, (void *)LifeFormGroupList_Destroy };
void *lbl_1_data_13B6FC[3] = { 0, 0, (void *)LifeFormList_Destroy };
#pragma explicit_zero_data on
void *lbl_1_data_13B708[3] = { 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_13B714[3] = { 0, 0, (void *)LifeFormGroupList_DestroyBase };
void *lbl_1_data_13B720[3] = { 0, 0, (void *)LifeFormGroupList_DestroyBlock };
void *lbl_1_data_13B72C[3] = { 0, 0, (void *)LifeFormList_DestroyBase };
void *lbl_1_data_13B738[10] = { 0, 0, (void *)LifeFormList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0 };
s32 lbl_1_bss_1D810;
u8 lbl_1_bss_1D814;

__declspec(section ".rodata") Rod2C148 lbl_1_rodata_2C148 = { { 36, 59, 18, 2, 4, 56, 39, 12, 4, 5 } };
__declspec(section ".rodata") Rod2C148 lbl_1_rodata_2C170 = { { 23, 37, 12, 1, 1, 25, 22, 8, 4, 4 } };
