/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* kinds of the two marks and ids of the points of the page */
const s32 cursorKinds6C10D4[2] = {2, 3};
s32 frameIds6C10D4[2] = {0x400000D4, 0x400000D8};
s32 titlePos6C10D4[2] = {0x400000CC, 0x400000D0};
s32 arrowPos6C10D4 = 0x400000F8;
s32 firstCell6C10D4 = 0x400000DC;
s32 nextColumn6C10D4 = 0x400000E0;
s32 nextRow6C10D4 = 0x400000E8;
s32 markPos6C10D4[2] = {0x400000F0, 0x400000F4};
s32 logoPos6C10D4 = 0x400000EC;
extern void *SeasonRegisterListIter_Get(void *arg0);
extern void *SeasonRegisterPage_GetName(void *arg0, u32 arg1);
extern void Pane_SetPos(void *, void *);
extern void Math_CopyVec4_F118(void *, f32 *);
extern s32 ListCursor_GetIndex(void *);
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
typedef struct Flags6C0F58 {
    u8 hi : 8;
    u8 b : 1;
    u8 rest : 7;
} Flags6C0F58;
static inline void clearFlags6C0F58(void *p) {
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->hi = 0;
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->b = 0;
}
extern void Task_Start(void *, void *, s32);
extern void fn_1_17308(void *);
extern void *Memory_New(u32);
#pragma cplusplus on
class VObj6C2B00 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj6BD6D0 {
};
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
class Obj6B67B0 {
};
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
class VObjD {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void f44(); virtual void f48();
};
static inline void fn_vcall44(s32 o) { ((VObjD *)o)->f44(); }
static inline void fn_vcall48(s32 o) { ((VObjD *)o)->f48(); }
#pragma cplusplus reset
extern void Pane_SetPosXY(void *, f32, f32);
extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void Math_SetPoint(f32 *, f32, f32);
extern void ListCursor_SetIndex(void *, s32);
extern void Pane_SetRoot(void *, int);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *Window_New(void *);

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
struct V6B5C2C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void *Slide_Create(void *);
}
extern "C" void *Node_AddChild(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct Vec6B69B0 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B69B0;

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { u8 pad[8]; u8 l1[12][0x18]; u8 l2[0x2c][0x18]; } S6B8148;
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma cplusplus on
extern "C" void CursorFrame_SetStill(void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6BB9A8;
extern "C" void *Node_AddChild(void *);
extern "C" void *CursorFrame_New(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;

int SeasonRegisterListIter_NotEqual(void *, void *);
s32 SeasonRegisterList_GetCount(void *);
void *SeasonRegisterListIter_Next(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset
extern s32 ListCursor_GetIndex(void *);
extern void Math_ClearVec4(void *);

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_SetCount(void *, s32);

#pragma cplusplus reset

extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_SetHorizontalMode(void *, s32);
extern "C" void ListCursor_SetVerticalMode(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_lifetimes off
typedef struct { u8 b[0x20]; } E6BDD38;
#pragma dont_inline off
static inline E6BDD38 *at6BDD38(E6BDD38 *b, s32 i) { return &b[i]; }
static inline E6BDD38 *at1_6BDD38(E6BDD38 *b, u8 i) { return &b[i - 1]; }

#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma optimization_level 0

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

/* A list of s32: constructor, destructor, append, begin, end, compare, value and next. */
extern void *TeamIdList_Create(void *);

#pragma cplusplus reset

void SeasonRegisterList_End(void *, void *);
void SeasonRegisterList_Begin(void *, void *);

s32 SeasonRegisterList_GetCount(void *arg0);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void Pane_MoveRect(void *);
u8 Player_GetMainPosition(void *);
void SeasonRegisterPanel_CountPosition(void *, u8, int);
void CursorFrame_SetStill(void *);
s32 PlayerCard_GetNode(void *);
void Pane_AddPosXY(f32, f32);
void SlideGroup_Clear(void *);
void SlideGroup_Add(void *, void *);
int SeasonRegisterPanel_IsOnFreePlace(u8 *arg0);
void SeasonRegisterPanel_SetCardVisible(u8 *arg0, s32 arg1);
void SeasonRegisterPanel_ShowPlayerOnCard(u8 *arg0, void *arg1);
void SlideGroup_Start(void *, s32, s32, s32, s32, s32);
void *SeasonRegisterPage_Destroy(void *arg0, s32 arg1);
/* used by the page of 6C0EC0, defined before it */
extern void *SeasonRegisterListIter_Get(void *arg0);
extern void *SeasonRegisterPage_GetName(void *arg0, u32 arg1);
extern void SeasonRegisterRoster_AddShown(u8 *arg0, void *arg1, u16 arg2, u8 arg3);
extern s32 fn_1_6C039C(void);

void SeasonRegisterPage_DestroyThunk(void *arg0, s32 arg1) {
    SeasonRegisterPage_Destroy((u8 *)arg0 - 0xDC, arg1);
}

extern void *SeasonRegisterPanel_Create(void *);
void SeasonRegisterPanel_Build(void *, void *, s32);
extern void MenuScreen_Destroy(void *, s32);
void *SeasonRegisterPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x2D80);
    if (p != 0) {
        p = SeasonRegisterPanel_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonRegisterPanel_Build(p, arg1, (s32)arg2);
    }
    return p;
}

extern void MenuScreen_Create(void *);
extern void *lbl_1_data_161F00[];
void *SeasonRegisterPanel_Create(void *a0) {
    typedef struct {
        u8 head[0x2D40];
        u16 h40, h42, h44[10], h58, h5A, h5C;
        Flags6C0F58 flags;
    } Obj;
    Obj *obj = (Obj *)a0;
    u8 *arg0 = (u8 *)a0;
    int i;
    MenuScreen_Create(arg0);
    SeasonRegisterRoster_Create(arg0 + 0x2938);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_161F00);
    *(u32 *)(arg0 + 0x2938) = (u32)(((u8 *)lbl_1_data_161F00) + 0xDC);
    *(u32 *)(arg0 + 0x2CC8) = 0;
    *(u32 *)(arg0 + 0x2CCC) = 0;
    *(u32 *)(arg0 + 0x2CD0) = 0;
    *(u32 *)(arg0 + 0x2CD4) = 0;
    *(u32 *)(arg0 + 0x2CF0) = 0;
    *(u32 *)(arg0 + 0x2CF4) = 0;
    *(u8 *)(arg0 + 0x2CF8) = 0;
    Math_ClearVec4(arg0 + 0x2D00);
    Math_ClearVec4(arg0 + 0x2D10);
    Math_ClearVec4(arg0 + 0x2D20);
    Math_ClearVec4(arg0 + 0x2D30);
    obj->flags.hi = 0;
    obj->flags.b = 0;
    obj->h40 = 0;
    obj->h42 = 0;
    obj->h58 = 0;
    obj->h5A = 0;
    obj->h5C = 0;
    *(u32 *)(arg0 + 0x2D60) = 0;
    *(u32 *)(arg0 + 0x2D68) = 0;
    *(u32 *)(arg0 + 0x2D78) = 0;
    *(u32 *)(arg0 + 0x2D70) = 0;
    *(u32 *)(arg0 + 0x2D74) = 0;
    *(u32 *)(arg0 + 0x2CD8) = 0;
    *(u32 *)(arg0 + 0x2CE8) = 0;
    *(u32 *)(arg0 + 0x2CDC) = 0;
    *(u32 *)(arg0 + 0x2CEC) = 0;
    for (i = 0; i < 10; i++) {
        obj->h44[i] = 0;
    }
    *(u32 *)(arg0 + 0x2CE0) = 0;
    *(u32 *)(arg0 + 0x2CE4) = 0;
    return obj;
}

void *SeasonRegisterPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonRegisterRoster_Destroy((u8 *)arg0 + 0x2938, 0);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" {
void fn_1_6BFD10(void *);
void Window_AddPanelByPair(void *, s32, void *, s32, s32);
void *PositionBoard_CreateIn(void *);
void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCell_PlaceAt(void *, void *);
void *TeamLogo_CreateIn(void *);
void Vec_Add(void *, void *, void *);
void TeamLogo_SetKind(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void ListCursor_SetLinesPerPage(void *, s32);
void fn_1_8216C(void *, s32);
void fn_1_8215C(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void Pane_SetClipping(void *, s32);
s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
void Math_ClearRect(void *);
void Pane_SetRect(void *, void *);
void Slide_SetForgetsAtEnd(void *, s32);
void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
void *SlideGroup_Create(void *);
extern u8 lbl_1_bss_23050[];
}
class V6C10D4 { public: virtual void a(); virtual void b(); virtual void c(s32); virtual void d(); virtual void e(void *); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6C10D4;
typedef struct S6C10D4 {
    u8 p0[0x2938]; u8 x2938[0x2c5c - 0x2938]; u8 x2c5c[0x2cc8 - 0x2c5c];
    void *x2cc8, *x2ccc; void *x2cd0; V6C10D4 *x2cd4; void *x2cd8[2]; V6C10D4 *x2ce0[2]; void *x2ce8[2]; s32 x2cf0;
    u8 p1[0x2d00 - 0x2cf4]; f32 x2d00[4]; f32 x2d10, x2d14; u8 p2[0x2d20 - 0x2d18]; f32 x2d20; u8 p3[0x2d30 - 0x2d24]; f32 x2d30[4];
    u8 p4[0x2d60 - 0x2d40]; void *x2d60; void *x2d64; V6C10D4 *x2d68; void *x2d6c; V6C10D4 *x2d70[2]; void *x2d78;
} S6C10D4;
extern "C" void *SeasonRegisterPage_New(void *arg0);
extern "C" void SeasonRegisterPanel_PlaceCursor(void *arg);
extern "C" void SeasonRegisterPanel_Build(void *self, void *a1, s32 a2) {
    Vec6C10D4 logoAt, arrowAt, window, cursorAt, markAt, cellAt, titleAt;
    void *p;
    fn_1_6BFD10(((S6C10D4 *)self)->x2938);
    ((S6C10D4 *)self)->x2cf0 = a2;
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d60 = Window_New(((S6C10D4 *)self)->x2cc8 = Node_AddChild(a1)), 0);
    Window_AddPanelByPair(((S6C10D4 *)self)->x2d60, 0xd2e, frameIds6C10D4, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2ccc = Node_AddChild(((S6C10D4 *)self)->x2cc8), 0);
    for (u32 i = 0; i < 2; i++) {
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2cd8[(u16)i] = Node_AddChild(((S6C10D4 *)self)->x2ccc), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2ce8[(u16)i] = SeasonRegisterPage_New(((S6C10D4 *)self)->x2cd8[(u16)i]), 0);
    }
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&logoAt, 0xd2e, logoPos6C10D4);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d6c = PositionBoard_CreateIn(((S6C10D4 *)self)->x2cc8), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2d6c, &logoAt);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&arrowAt, 0xd2e, arrowPos6C10D4);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d64 = SeasonTeamCell_New(((S6C10D4 *)self)->x2cc8, 2, 1), 0);
    SeasonTeamCell_PlaceAt(((S6C10D4 *)self)->x2d64, &arrowAt);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2cd0 = TeamLogo_CreateIn(((S6C10D4 *)self)->x2cc8), 0);
    Vec_Add(&cursorAt, &arrowAt, lbl_1_bss_23050);
    ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2cd0, &cursorAt);
    TeamLogo_SetKind(((S6C10D4 *)self)->x2cd0, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d68 = (V6C10D4 *)((void *(*)(void *, s32))CursorFrame_New)(((S6C10D4 *)self)->x2cc8, 0), 0);
    CursorFrame_SetSizeKind(((S6C10D4 *)self)->x2d68, 1);
    ((void (*)(void *, s32))CursorFrame_SetStill)(((S6C10D4 *)self)->x2d68, 1);
    ((S6C10D4 *)self)->x2d68->c(0);
    for (u32 i = 0; i < 2; i++) {
        ((S6C10D4 *)self)->x2d70[(u16)i] = (V6C10D4 *)Screen_CreateButtonIcon(((S6C10D4 *)self)->x2cc8, cursorKinds6C10D4[(u16)i]);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&markAt, 0xd2e, markPos6C10D4[(u16)i]);
        ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2d70[(u16)i], &markAt);
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d70[(u16)i], 0);
        ((S6C10D4 *)self)->x2d70[(u16)i]->c(0);
    }
    ((void (*)(void *, s32))ListCursor_SetOrientation)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetColumns)(((S6C10D4 *)self)->x2c5c, 6);
    ((void (*)(void *, s32))ListCursor_SetCount)(((S6C10D4 *)self)->x2c5c, 1);
    ((void (*)(void *, s32))ListCursor_SetIndex)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetHorizontalMode)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetVerticalMode)(((S6C10D4 *)self)->x2c5c, 0);
    ListCursor_SetLinesPerPage(((S6C10D4 *)self)->x2c5c, 3);
    fn_1_8216C(((S6C10D4 *)self)->x2c5c, 1);
    fn_1_8215C(((S6C10D4 *)self)->x2c5c, 2);
    ListCursor_SetVisibleColumns(((S6C10D4 *)self)->x2c5c, 3);
    Pane_SetClipping(((S6C10D4 *)self)->x2ccc, 1);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&cellAt, 0xd2e, firstCell6C10D4);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(((S6C10D4 *)self)->x2d00, &cellAt);
    ((S6C10D4 *)self)->x2d10 = (f32)SeasonLayout_GetMarkerWidth(0xd2e, firstCell6C10D4, nextColumn6C10D4);
    ((S6C10D4 *)self)->x2d14 = (f32)SeasonLayout_GetMarkerHeight(0xd2e, firstCell6C10D4, nextRow6C10D4);
    Math_ClearRect(&window);
    window.x = ((S6C10D4 *)self)->x2d00[0];
    window.y = ((S6C10D4 *)self)->x2d00[1];
    window.z = window.x + 3.0f * ((S6C10D4 *)self)->x2d10;
    window.w = window.y + 6.0f * ((S6C10D4 *)self)->x2d14;
    Pane_SetRect(((S6C10D4 *)self)->x2ccc, &window);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(((S6C10D4 *)self)->x2d30, ((S6C10D4 *)self)->x2d00);
    ((S6C10D4 *)self)->x2d20 = window.z - window.x;
    for (u32 i = 0; i < 2; i++) {
        p = ((void *(*)(u32))Memory_New)(0x80);
        if (p) p = Slide_Create(p);
        ((S6C10D4 *)self)->x2ce0[(u16)i] = (V6C10D4 *)p;
        ((S6C10D4 *)self)->x2ce0[(u16)i]->e(((S6C10D4 *)self)->x2cd8[(u16)i]);
        Slide_SetForgetsAtEnd(((S6C10D4 *)self)->x2ce0[(u16)i], 1);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))PlayerCard_GetNode)(((S6C10D4 *)self)->x2d78 = SeasonPlayerCard_New(self, ((S6C10D4 *)self)->x2cc8, 0, 0, 0)), 0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&titleAt, 0xd2e, titlePos6C10D4[a2]);
    ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))PlayerCard_GetNode)(((S6C10D4 *)self)->x2d78), &titleAt);
    ((void (*)(void *, s32))SeasonRegisterPanel_SetCardVisible)(self, 0);
    p = ((void *(*)(u32))Memory_New)(0x1c);
    if (p) p = SlideGroup_Create(p);
    ((S6C10D4 *)self)->x2cd4 = (V6C10D4 *)p;
    ((void (*)(void *, void *))SlideGroup_Add)(((S6C10D4 *)self)->x2cd4, ((void *(*)(void *))PlayerCard_GetNode)(((S6C10D4 *)self)->x2d78));
    ((void (*)(void *))SeasonRegisterPanel_PlaceCursor)(self);
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

extern void SeasonRegisterPanel_PlaceCursor(void *);
void SeasonRegisterPanel_Reset(u8 *arg0) {
    struct {
        u8 hi : 4;
        u8 lo : 4;
    } *flags;
    s32 i;

    SeasonRegisterRoster_Clear(arg0 + 0x2938);
    *(u16 *)(arg0 + 0x2D5C) = 0;
    flags = (void *)(arg0 + 0x2D5E);
    flags->hi = 0;
    *(u16 *)(arg0 + 0x2D5A) = 0;
    *(s32 *)(arg0 + 0x2CF4) = 0;
    *(u16 *)(arg0 + 0x2D40) = 0;
    *(u16 *)(arg0 + 0x2D42) = 0;
    *(u8 *)(arg0 + 0x2CF8) = 0;
    for (i = 0; i < 10; i++) {
        ((u16 *)(arg0 + 0x2D44))[i] = 0;
    }
    ListCursor_SetIndex(arg0 + 0x2C5C, 0);
    SeasonRegisterPanel_PlaceCursor(arg0);
}

void SeasonRegisterPanel_MoveCard(void *arg0, f32 a, f32 b) {
    PlayerCard_GetNode(*(void **)((u8 *)arg0 + 0x2D78));
    Pane_AddPosXY(a, b);
    SlideGroup_Clear(*(void **)((u8 *)arg0 + 0x2CD4));
    SlideGroup_Add(*(void **)((u8 *)arg0 + 0x2CD4), (void *)PlayerCard_GetNode(*(void **)((u8 *)arg0 + 0x2D78)));
}

void SeasonRegisterPanel_CountPosition(void *, u8, int);
void CursorFrame_SetStill(void *);
void SeasonRegisterPanel_MoveClipRect(void *arg0) {
    Pane_MoveRect(*(void **)((u8 *)arg0 + 0x2CCC));
}

#pragma cplusplus on
struct V6C16FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct Obj6C16FC { char pad[0x2D68]; V6C16FC *m2D68; };
#pragma cplusplus reset
void SeasonRegisterPanel_AddPlayer(void *arg0, void *arg1) {
    ((void (*)(void *))SeasonRegisterRoster_AddShown)((u8 *)arg0 + 0x2938);
    SeasonRegisterPanel_CountPosition(arg0, Player_GetMainPosition(arg1), 1);
}

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_SetCursorState(Obj6C16FC *arg0, int arg1, void *arg2) {
    CursorFrame_SetStill(arg0->m2D68);
    arg0->m2D68->vf10(arg2);
}
#pragma cplusplus reset
#pragma fp_contract off
void SeasonRegisterPanel_PlaceCursor(void *arg) {
    u8 *arg0 = (u8 *)arg;
    f32 a[4] __attribute__((aligned(16)));
    s32 x = ListCursor_GetRow(arg0 + 0x2C5C);
    s32 y = ListCursor_GetColumn(arg0 + 0x2C5C) % 3;

    Math_SetPoint(a, *(f32 *)(arg0 + 0x2D00) + *(f32 *)(arg0 + 0x2D10) * y,
               *(f32 *)(arg0 + 0x2D04) + *(f32 *)(arg0 + 0x2D14) * x);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D68), a[0], a[1]);
}
#pragma fp_contract reset

s32 SeasonRegisterEntry_IsMarked(u8 *arg0);
void *SeasonRegisterPanel_FindSelected(u8 *arg0);
void SeasonRegisterPanel_RefreshCard(u8 *arg0);
void PositionBoard_SetCount(void *, u8, u16);
s32 SeasonRegisterRoster_RegisterPlayer(void *, s32);
u8 SeasonRegisterEntry_GetPosition(s32);
void SeasonRegisterPanel_Refresh(u8 *);
void SeasonRegisterPanel_CalcRoomLeft(u8 *);
void ListCursor_SetCount(void *, s32);
s32 ListCursor_GetCount(void *);
void *SeasonRegisterPanel_GetPageOf(void *, s32);
void SeasonRegisterPanel_FillPage(void *, void *, s32);
s32 SeasonRegisterPanel_IsSelectedMarked(u8 *arg0) {
    return SeasonRegisterEntry_IsMarked(*(u8 **)(arg0 + 0x2C48));
}

s32 SeasonRegisterEntry_IsMarked(u8 *arg0) {
    return arg0[0xEC];
}

s32 SeasonRegisterPanel_GetSelected(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    return *(s32 *)(arg0 + 0x2C48);
}

s32 SeasonRegisterPanel_PlacePlayer(u8 *arg0, u8 *arg1) {
    if (SeasonRegisterEntry_IsMarked(arg1) != 0) {
        *(s32 *)(arg0 + 0x2CF4) = 0;
        return 0;
    }
    if (*(u8 **)(arg0 + 0x2C48) != 0 && SeasonRegisterEntry_IsMarked(*(u8 **)(arg0 + 0x2C48)) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        *(s32 *)(arg0 + 0x2CF4) = 0;
        return 0;
    }
    *(u8 **)(arg0 + 0x2C4C) = arg1;
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        *(s32 *)(arg0 + 0x2CF4) = 1;
        return 1;
    }
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0x2CF4) = 2;
        return 2;
    }
    *(s32 *)(arg0 + 0x2CF4) = 1;
    return 1;
}

void SeasonRegisterPanel_FinishPlacing(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    if (SeasonRegisterRoster_RegisterPlayer(arg0 + 0x2938, *(s32 *)(arg0 + 0x2C4C)) == 0) {
        SeasonRegisterPanel_CountPosition(arg0, SeasonRegisterEntry_GetPosition(*(s32 *)(arg0 + 0x2C4C)), 1);
    }
    SeasonRegisterPanel_Refresh(arg0);
    arg0[0x2D5E] |= 2;
    SeasonRegisterRoster_ClearIncoming(arg0 + 0x2938);
}

void SeasonRegisterPanel_CountPosition(void *arg0, u8 arg1, int arg2) {
    u8 *p = arg0;
    if (arg1 == 1) {
        if (arg2 != 0) {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))++;
            (*(u16 *)(p + 0x2D40))++;
        } else {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))--;
            (*(u16 *)(p + 0x2D40))--;
        }
    } else {
        if (arg2 != 0) {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))++;
            (*(u16 *)(p + 0x2D42))++;
        } else {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))--;
            (*(u16 *)(p + 0x2D42))--;
        }
    }
    PositionBoard_SetCount(*(void **)(p + 0x2D6C), arg1, *(u16 *)(p + 0x2D44 + arg1 * 2));
}

extern void TeamLogo_SetTeam(void *);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
u16 SeasonRegisterPanel_GetPitcherCount(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2D40);
}

u16 SeasonRegisterPanel_GetFielderCount(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2D42);
}

#pragma cplusplus on
extern "C" void TeamLogo_SetTeam(void *);
extern "C" void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern "C" void SeasonRegisterPanel_ShowTitleWithLogo(u8 *arg0, s32 arg1, s32 arg2) {
    if (0x93 <= arg1 && arg1 <= 0xB3) {
        TeamLogo_SetTeam(*(void **)(arg0 + 0x2CD0));
        (*(V6B5C2C **)(arg0 + 0x2CD0))->v10(1);
    } else {
        (*(V6B5C2C **)(arg0 + 0x2CD0))->v10(0);
    }
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0x2D64), arg2, 2, 0);
}

extern "C" void SeasonRegisterPanel_ShowTeamTitle(u8 *arg0, s32 arg1) {
    (*(V6B5C2C **)(arg0 + 0x2CD0))->v10(0);
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0x2D64), arg1, 2, 0);
}

struct V6C1B68A { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct V6C1B68B { virtual void v08(); virtual void v0C(); virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(void *); };
extern "C" void SeasonRegisterPanel_FillIncomingPage(u8 *arg0);
extern "C" void SeasonRegisterPanel_StartNextPage(u8 *arg0) {
    u16 i;
    ((void (*)(u8 *, s32))SeasonRegisterPanel_FillIncomingPage)(arg0, 0);
    (*(V6C1B68A **)(arg0 + 0x2CD8))->v10(1);
    Pane_SetPosXY(*(void **)(arg0 + 0x2CDC), 0.0f, 0.0f);
    (*(V6C1B68B **)(arg0 + 0x2CE4))->v10(10, -*(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    Pane_SetPos(*(void **)(arg0 + 0x2CD8), arg0 + 0x2D20);
    (*(V6C1B68B **)(arg0 + 0x2CE0))->v10(10, -*(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    for (i = 0; i < 2; i++) {
        (*(V6C1B68B **)(arg0 + i * 4 + 0x2CE0))->v18(*(void **)(arg0 + i * 4 + 0x2CD8));
    }
    arg0[0x2D5E] |= 0x80;
}

extern "C" void SeasonRegisterPanel_StartPreviousPage(u8 *arg0) {
    u16 i;
    ((void (*)(u8 *, s32))SeasonRegisterPanel_FillIncomingPage)(arg0, 1);
    (*(V6C1B68A **)(arg0 + 0x2CD8))->v10(1);
    Pane_SetPosXY(*(void **)(arg0 + 0x2CDC), 0.0f, 0.0f);
    (*(V6C1B68B **)(arg0 + 0x2CE4))->v10(10, *(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    Pane_SetPosXY(*(void **)(arg0 + 0x2CD8), -*(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    (*(V6C1B68B **)(arg0 + 0x2CE0))->v10(10, *(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    for (i = 0; i < 2; i++) {
        (*(V6C1B68B **)(arg0 + i * 4 + 0x2CE0))->v18(*(void **)(arg0 + i * 4 + 0x2CD8));
    }
    arg0[0x2D5E] |= 0x80;
}

#pragma cplusplus reset

void SeasonRegisterPanel_ShowCard(u8 *arg0) {
    s32 r = SeasonRegisterPanel_IsOnFreePlace(arg0) == 0;
    SlideGroup_Start(*(void **)(arg0 + 0x2CD4), PlayerCard_GetNode(*(void **)(arg0 + 0x2D78)), 1, 2, 0, 5);
    SeasonRegisterPanel_SetCardVisible(arg0, r);
    SeasonRegisterPanel_RefreshCard(arg0);
}

void SeasonRegisterPanel_HideCard(u8 *arg0) {
    SlideGroup_Start(*(void **)(arg0 + 0x2CD4), PlayerCard_GetNode(*(void **)(arg0 + 0x2D78)), 2, 2, 0, 5);
    arg0[0x2D5E] |= 0x20;
}

void SeasonRegisterPanel_ShowTitle(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        SeasonRegisterPanel_ShowTitleWithLogo(arg0, 0xB3, 0x20);
    } else if (arg2 != 0x2C) {
        SeasonRegisterPanel_ShowTeamTitle(arg0, arg2);
    } else {
        SeasonRegisterPanel_ShowTitleWithLogo(arg0, 0xB2, 0x20);
    }
}

u16 SeasonRegisterPanel_GetPlayerCount(u8 *arg0) {
    return SeasonRegisterList_GetCount(arg0 + 0x2B44);
}

void SeasonRegisterPanel_RefreshCard(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        SeasonRegisterPanel_SetCardVisible(arg0, 0);
        SeasonRegisterRoster_ClearIncoming(arg0 + 0x2938);
        SeasonRegisterRoster_ClearSelected(arg0 + 0x2938);
    } else {
        SeasonRegisterPanel_ShowPlayerOnCard(arg0, *(void **)(arg0 + 0x2C48));
        SeasonRegisterPanel_SetCardVisible(arg0, 1);
    }
}

void *SeasonRegisterPanel_FindSelected(u8 *arg0) {
    s32 it;
    s32 n;
    u16 i;
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        *(void **)(arg0 + 0x2C48) = 0;
        return 0;
    }
    SeasonRegisterList_Begin(&it, arg0 + 0x2B44);
    n = ListCursor_GetIndex(arg0 + 0x2C5C);
    for (i = 0; i < n; i++, SeasonRegisterListIter_Next(&it)) {
    }
    return *(void **)(arg0 + 0x2C48) = SeasonRegisterListIter_Get(&it);
}

int SeasonRegisterPanel_IsOnFreePlace(u8 *arg0) {
    u32 a = SeasonRegisterList_GetCount(arg0 + 0x2B44);
    return a <= (u32)ListCursor_GetIndex(arg0 + 0x2C5C);
}

void SeasonRegisterPanel_RefreshPositionCounts(u8 *arg0) {
    u16 i;
    for (i = 1; i <= 9; i++) {
        PositionBoard_SetCount(*(void **)(arg0 + 0x2D6C), i, *(u16 *)(arg0 + 0x2D44 + i * 2));
    }
}

void fn_1_6C2030(u8 *arg0, u8 arg1) {
    if (((s32 (*)(void *))fn_1_6C039C)(arg0 + 0x2938) != 0) {
        SeasonRegisterPanel_CountPosition(arg0, arg1, 1);
    }
}

u16 SeasonRegisterPanel_GetRoomLeft(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2D58);
}

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_Refresh(u8 *arg0) {
    s32 prev = *(s32 *)(arg0 + 0x2CEC);
    s32 flag;
    u32 i;

    SeasonRegisterPanel_CalcRoomLeft(arg0);
    if (*(s32 *)(arg0 + 0x2C54) > 0 || SeasonRegisterList_GetCount(arg0 + 0x2B44) != 0) {
        if (*(u16 *)(arg0 + 0x2D58) == 0) {
            if (SeasonRegisterList_GetCount(arg0 + 0x2B44) != 0) {
                ListCursor_SetCount(arg0 + 0x2C5C, SeasonRegisterList_GetCount(arg0 + 0x2B44));
            }
        } else {
            ListCursor_SetCount(arg0 + 0x2C5C, SeasonRegisterList_GetCount(arg0 + 0x2B44) + 1);
        }
    } else {
        ListCursor_SetCount(arg0 + 0x2C5C, 1);
    }
    SeasonRegisterPanel_FillPage(arg0, SeasonRegisterPanel_GetPageOf(arg0, ListCursor_GetIndex(arg0 + 0x2C5C)), prev);
    flag = ListCursor_GetCount(arg0 + 0x2C5C) > 0x12;
    for (i = 0; i < 2; i++) {
        (*(V6C1B68A **)(arg0 + (u16)i * 4 + 0x2D70))->v10(flag);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_CalcRoomLeft(u8 *);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" s32 ListCursor_GetCount(void *);
extern "C" void *SeasonRegisterPanel_GetPageOf(void *, s32);
extern "C" void SeasonRegisterPanel_FillPage(void *, void *, s32);
#pragma cplusplus reset

void SeasonRegisterPanel_CalcRoomLeft(u8 *arg0) {
    s32 it;
    s32 end;
    if (!((arg0[0x2d5f] >> 7) & 1)) {
        *(s16 *)(arg0 + 0x2d58) = 0;
    } else {
        SeasonRegisterList_Begin(&it, arg0 + 0x2b44);
        *(s16 *)(arg0 + 0x2d58) = *(s32 *)(arg0 + 0x2c54);
        while (SeasonRegisterList_End(&end, arg0 + 0x2b44), SeasonRegisterListIter_NotEqual(&it, &end)) {
            u16 old = *(u16 *)(arg0 + 0x2d58);
            *(s16 *)(arg0 + 0x2d58) = old - 1;
            ((void *(*)(void *, s32))SeasonRegisterListIter_Next)(&it, old);
        }
    }
}

void SeasonRegisterPanel_FillIncomingPage(u8 *arg0) {
    void *SeasonRegisterPanel_GetPageOf(void *, s32);
    void SeasonRegisterPanel_FillPage(void *, void *, s32);
    s32 r31 = *(s32 *)(arg0 + 0x2ce8);
    s32 r4 = ListCursor_GetIndex(arg0 + 0x2c5c);
    SeasonRegisterPanel_FillPage(arg0, SeasonRegisterPanel_GetPageOf(arg0, r4), r31);
}

void SeasonRegisterPanel_FillPage(void *arg0, void *arg1, s32 arg2) {
    void *panel = (void *)arg2;
    u8 *self = (u8 *)arg0;
    s32 it;
    s32 end;
    u16 i;
    SeasonRegisterList_Begin(&it, self + 0x2B44);
    for (i = 0; i < (s32)arg1 * 18; i++, SeasonRegisterListIter_Next(&it)) {
    }
    for (i = 0; (s32)i < 18; i++, SeasonRegisterListIter_Next(&it)) {
        SeasonRegisterList_End(&end, self + 0x2B44);
        if (fn_1_6C2418(&it, &end) != 0) {
            break;
        }
        SeasonRegisterListIter_Get(&it);
        SeasonRegisterPage_SetNameVisible(panel, i, (void *)1);
        SeasonRegisterPage_SetPlayer((u8 *)panel, i, (s32)SeasonRegisterListIter_Get(&it), SeasonRegisterEntry_IsMarked((u8 *)SeasonRegisterListIter_Get(&it)));
        *(void **)((u8 *)SeasonRegisterListIter_Get(&it) + 0xE8) = SeasonRegisterPage_GetName(panel, i);
    }
    if ((s32)i < 18) {
        SeasonRegisterPanel_CalcRoomLeft(self);
        if (*(u16 *)(self + 0x2D58) != 0) {
            SeasonRegisterPage_ShowRoom(panel, i, 0, 0x11, 0, (void *)*(u16 *)(self + 0x2D58));
            SeasonRegisterPage_SetNameVisible(panel, i, (void *)1);
            i++;
        }
    }
    for (; (s32)i < 18; i++) {
        SeasonRegisterPage_SetNameVisible(panel, i, 0);
    }
}

int fn_1_6C2418(void *, void *);
int fn_1_6C2418(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void fn_1_6C2430(void) {
}
#pragma cplusplus on
class V6C2434 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
struct F6C2434 { u8 f80:1; u8 f40:1; u8 f20:1; u8 f10:1; u8 f08:1; u8 f04:1; u8 lo:2; };
struct S6C2434 { u8 p0[0x2c5c]; u8 sub[0x2cd4 - 0x2c5c]; void *o2cd4; V6C2434 *o2cd8; V6C2434 *o2cdc; V6C2434 *o2ce0[2]; u8 p1[0x2cf4 - 0x2ce8]; s32 x2cf4; u8 p2[0x2d5e - 0x2cf8]; F6C2434 f; u8 p3[0x2d68 - 0x2d5f]; void *o2d68; };
extern "C" {
extern "C" int SlideGroup_IsOver(void *); void SlideGroup_Update(void *); void SeasonRegisterPanel_SetCardVisible(u8 *, s32); void Pane_SetPosXY(void *, f32, f32);
extern "C" void SeasonRegisterPanel_Refresh(u8 *); void SeasonRegisterPanel_FinishPlacing(u8 *); void SeasonRegisterPanel_HideCard(u8 *); int CursorFrame_IsBlinking(void *);
extern "C" s32 ListCursor_GetIndex(void *); int Input_IsLeftPressed(int); void ListCursor_MoveLeft(void *); s32 ListCursor_GetPageMove(u8 *); void SeasonRegisterPanel_StartPreviousPage(u8 *);
extern "C" int Input_IsRightPressed(int); void ListCursor_MoveRight(void *); void SeasonRegisterPanel_StartNextPage(u8 *); int Input_IsDownPressed(int); void ListCursor_MoveDown(void *);
extern "C" int Input_IsUpPressed(int); void ListCursor_MoveUp(void *); void SeasonRegisterPanel_PlaceCursor(void *); void SeasonRegisterPanel_RefreshCard(u8 *);
void *Engine_GetSound(void); void Sound_PlayEffect(void *, s32);
}
extern "C" void SeasonRegisterPanel_UpdateInput(void * self_) {
    S6C2434 * self = (S6C2434 *)self_;
    self->f.f04 = 0;
    self->f.lo = 0;
    if (!self->f.f40) {
        self->f.f08 = self->f.f80;
        self->f.f80 = 0;
        if (!SlideGroup_IsOver(self->o2cd4)) {
            SlideGroup_Update(self->o2cd4);
            self->f.f80 = 1;
        } else {
            if (self->f.f20) {
                SeasonRegisterPanel_SetCardVisible((u8 *)self, 0);
                self->f.f20 = 0;
            }
            if (self->o2ce0[0]->v2C() || self->o2ce0[1]->v2C()) {
                u16 i;
                for (i = 0; i < 2; i++) self->o2ce0[i]->v1C();
                self->f.f80 = 1;
            } else {
                if (self->f.f08) {
                    Pane_SetPosXY(self->o2cdc, 0.0f, 0.0f);
                    self->o2cdc->v10(1);
                    self->o2cd8->v10(0);
                    SeasonRegisterPanel_Refresh((u8 *)self);
                }
                if (self->x2cf4 == 1) {
                    ((void (*)(u8 *, s32))SeasonRegisterPanel_FinishPlacing)((u8 *)self, -1);
                    self->x2cf4 = 0;
                }
                if (self->x2cf4 == 2) {
                    ((void (*)(u8 *, s32))SeasonRegisterPanel_FinishPlacing)((u8 *)self, -1);
                    self->x2cf4 = 0;
                    self->f.f04 = 1;
                    SeasonRegisterPanel_HideCard((u8 *)self);
                }
                if (CursorFrame_IsBlinking(self->o2d68)) {
                    s32 moved;
                    s32 old;
                    self->f.f10 = 0;
                    moved = 0;
                    old = ListCursor_GetIndex(self->sub);
                    if (Input_IsLeftPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveLeft(self->sub);
                        if (ListCursor_GetPageMove(self->sub)) { SeasonRegisterPanel_StartPreviousPage((u8 *)self); moved = 1; }
                    }
                    if (Input_IsRightPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveRight(self->sub);
                        if (ListCursor_GetPageMove(self->sub)) { SeasonRegisterPanel_StartNextPage((u8 *)self); moved = 1; }
                    }
                    if (Input_IsDownPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveDown(self->sub);
                    }
                    if (Input_IsUpPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveUp(self->sub);
                    }
                    if (self->f.f10) {
                        SeasonRegisterPanel_PlaceCursor(self);
                    SeasonRegisterPanel_RefreshCard((u8 *)self);
                    }
                    if (moved) {
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else if (ListCursor_GetIndex(self->sub) != old) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

s32 ListCursor_GetPageMove(u8 *arg0) {
    return *(s32 *)(arg0 + 0x34);
}
#pragma dont_inline on
#pragma cplusplus on
struct V6C274C { virtual ~V6C274C(); };
struct S6C274C {
    u8 pad0[0x2CC8];
    V6C274C *a, *b, *c, *d;
    V6C274C *e[2];
    V6C274C *f[2];
    V6C274C *g[2];
    u8 pad1[0x2D60 - 0x2CF0];
    V6C274C *h, *i, *j, *k;
    V6C274C *l[2];
};
extern "C" void SeasonRegisterPage_DestroyNames(u8 *arg0);
extern "C" void fn_1_E4D1C(void *);
extern "C" void SeasonRegisterPanel_Release(S6C274C *self) {
    fn_1_E4D1C(self);
    if (self->a) { delete self->a; self->a = 0; }
    if (self->b) { delete self->b; self->b = 0; }
    if (self->c) { delete self->c; self->c = 0; }
    if (self->d) { delete self->d; self->d = 0; }
    if (self->h) { delete self->h; self->h = 0; }
    if (self->i) { delete self->i; self->i = 0; }
    if (self->j) { delete self->j; self->j = 0; }
    if (self->k) { delete self->k; self->k = 0; }
    for (u16 i = 0; i < 2; i++) {
        if (self->e[i]) { delete self->e[i]; self->e[i] = 0; }
        if (self->f[i]) { delete self->f[i]; self->f[i] = 0; }
        SeasonRegisterPage_DestroyNames((u8 *)self->g[i]);
        if (self->g[i]) { delete self->g[i]; self->g[i] = 0; }
    }
    for (u16 i2 = 0; i2 < 2; i2++) {
        if (self->l[i2]) { delete self->l[i2]; self->l[i2] = 0; }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void *SeasonRegisterPanel_GetPageOf(void *arg0, s32 arg1) {
    return (void *)(arg1 / 18);
}

void PlayerCard_SetVisible(void *);
void PlayerCard_SetInputLocked(void *, s32);
void SeasonRegisterPanel_SetCardVisible(u8 *arg0, s32 arg1) {
    PlayerCard_SetVisible(*(void **)(arg0 + 0x2D78));
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2D78), arg1 == 0);
}

void PlayerCard_SetSide(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
void SeasonRegisterPanel_ShowPlayerOnCard(u8 *arg0, void *arg1) {
    s32 r = (u8)Player_GetMainPosition(arg1);
    PlayerCard_SetSide(*(void **)(arg0 + 0x2D78), r != 1);
    PlayerCard_SetPlayer(*(void **)(arg0 + 0x2D78), arg1);
}

#pragma cplusplus on
class Obj6C2A9C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_16070(void *, int);
extern "C" void fn_1_CC7C8(void *, int);
extern "C" void SeasonRegisterPanel_Init(Obj6C2A9C *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_OnClose(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj6C2B00 **)(arg0 + 0x2D68))->v10(0);
}
#pragma cplusplus reset
void SeasonRegisterPanel_UpdateInput(void *);
void Screen_Update(void *);
void SeasonRegisterPanel_Update(void *arg0) {
    Screen_Update(arg0);
    SeasonRegisterPanel_UpdateInput(arg0);
}
#pragma cplusplus reset
extern void MenuScreen_Build(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void fn_1_6C2B94(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_161F00[94] = {
    0, 0, (void *)SeasonRegisterPanel_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonRegisterPanel_Release, (void *)SeasonRegisterPanel_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MenuScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRegisterPanel_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SeasonRegisterPanel_OnClose, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0, (void *)fn_1_6C2B94, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
