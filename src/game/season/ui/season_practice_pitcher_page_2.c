/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern void SeasonPracticePitcherPage_BuildPitchRows(void *, s32, s32);
extern void *lbl_1_data_1619B0[];
extern void Math_ClearVec4(void *);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class Obj6BD6D0 {
};
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
class Obj6B67B0 {
};
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
#pragma cplusplus on
class VObjB {
public:
    virtual void vf08(s32);
    virtual void vf0C();
    virtual void f10(s32);
};
class VObjC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
    virtual void f40(s32);
};
#pragma cplusplus reset
extern s32 Node_IsVisible();
extern void PlayerPlateHolder_Init(void *, int);
extern void PlayerPlateHolder_Destroy(void *, int);
extern s32 SeasonPracticeEntry_IsGroupLeader(s32);
extern void Pane_SetRoot(void *, int);
extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void *PlayerPlateHolder_Access(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Window_SetImmediateDraw(void *, s32);


extern void Memory_Delete(void *);

void *SeasonPracticePage_Create(void *);
extern void WindowHolder_Init(void *, int);
extern void *lbl_1_data_161920[];
extern void __construct_array();

extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern void SeasonPracticeGradeHolder_InitNull();
extern void SeasonPracticeGradeHolder_Destroy();
extern void SeasonPracticePitchRowHolder_InitNull();
extern void *SeasonPracticePitchRowHolder_Destroy(void *, int);
extern void SeasonPracticeArrowHolder_InitNull();
extern void SeasonPracticeArrowHolder_Destroy();
#pragma dont_inline on
extern void Pane_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void Pane_GetLocalRect(void);

void *SeasonPracticePitcherPage_Create(void *arg0) {
    SeasonPracticePage_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_161920);
    WindowHolder_Init((u8 *)arg0 + 0xDC, 0);
    WindowHolder_Init((u8 *)arg0 + 0xE0, 0);
    PlayerPlateHolder_Init((u8 *)arg0 + 0xE4, 0);
    __construct_array((u8 *)arg0 + 0xE8, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    __construct_array((u8 *)arg0 + 0xF4, SeasonPracticeGradeHolder_InitNull, SeasonPracticeGradeHolder_Destroy, 4, 2);
    __construct_array((u8 *)arg0 + 0xFC, SeasonPracticePitchRowHolder_InitNull, SeasonPracticePitchRowHolder_Destroy, 4, 6);
    __construct_array((u8 *)arg0 + 0x114, SeasonPracticeArrowHolder_InitNull, SeasonPracticeArrowHolder_Destroy, 4, 3);
    return arg0;
}
#pragma dont_inline reset

extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void *PlayerPlateHolder_Access(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Window_SetImmediateDraw(void *, s32);
#pragma cplusplus on
extern "C" VObjB *SeasonPracticeArrowHolder_Access(void *);
#pragma cplusplus reset
extern void *SeasonPracticePitchRowHolder_Access(void *);
extern void SeasonPracticePitchRow_HideArrow(void *);
void SeasonPracticePitchRowHolder_Init(int *, int);
extern s32 SeasonPracticePage_Destroy(s32, int);
extern void __destroy_arr(void *, void *, s32, s32);
void SeasonPracticePitchRowHolder_InitNull(int *arg0) {
    SeasonPracticePitchRowHolder_Init(arg0, 0);
}

extern void WindowHolder_Destroy(void *, s32);
extern void SeasonPracticeArrowHolder_Destroy(void);
extern void SeasonPracticeGradeHolder_Destroy(void);
extern void NumberTextHolder_Destroy(void);
#pragma dont_inline on
void *SeasonPracticePitcherPage_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x114, SeasonPracticeArrowHolder_Destroy, 4, 3);
        __destroy_arr((u8 *)arg0 + 0xFC, SeasonPracticePitchRowHolder_Destroy, 4, 6);
        __destroy_arr((u8 *)arg0 + 0xF4, SeasonPracticeGradeHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)arg0 + 0xE8, NumberTextHolder_Destroy, 4, 3);
        PlayerPlateHolder_Destroy((u8 *)arg0 + 0xE4, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0xE0, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0xDC, -1);
        SeasonPracticePage_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
void *SeasonPracticePitcherPage_Create(void *);
#pragma cplusplus on
extern "C" VObjC *SeasonPracticePitcherPage_New(void *arg0) {
    VObjC *p = (VObjC *)Memory_New(0x120);
    if (p != 0) {
        p = (VObjC *)SeasonPracticePitcherPage_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->v3C();
    }
    return p;
}
#pragma cplusplus reset
s32 frameTex6B5724 = 0x400ECE64;
static s32 frameSteps6B5724[3] = { 0x400ECF9C, 0x400ECFE4, 0x400ED02C };
static s32 titleTex6B5724[2] = { 0x400ECF0C, 0x400ECF54 };
static s32 handTex6B5B60[2] = { 0x400EDA84, 0x400EDA3C };
static s32 roleTex6B5B60[4] = { 0x400ED9C4, 0x400ED97C, 0x400ED934, 0x400ED8EC };
static s32 numberPlaces6B5724[3] = { 0x400EC1BC, 0x400EC1C0, 0x400EC1C4 };
static s32 markPlaces6B5724[2] = { 0x400EC1C8, 0x400EC1CC };
static s32 gaugePlaces6B5724[3] = { 0x400EC1B0, 0x400EC1B4, 0x400EC1B8 };
s32 namePlace6B5984 = 0x400EC1EC;
static s32 handPlace6B5B60 = 0x400EC1F4;
static s32 rolePlace6B5B60 = 0x400EC1F0;
extern void *NumberTextHolder_Access(void *);
extern void *SeasonPracticeGradeHolder_Access(void *);
extern void *GradeIcon_CreateIn(void *);
extern void *SeasonPracticeArrow_New(void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void SeasonPracticeGradeHolder_Set(void *, void *);
extern void SeasonPracticeArrowHolder_Set(void *, void *);
extern void Window_AddText(void *, s32, s32, s32, s32);
extern void Window_AddPictureArray(void *, s32, s32 *, s32, s32, s32);
extern void Window_AddPicture(void *, s32, s32, s32, s32);
extern void Window_FlushBatch();
extern s32 fn_1_605760(void);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetSpacing(void *, s32);
extern void SeasonPracticePage_Build(void *);
void SeasonPracticePitcherPage_BuildPlate(u8 *arg0);
#pragma cplusplus on
class V6B5724 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
static inline void Show6B5724(void *p, s32 on) { ((V6B5724 *)p)->v10(on); }
#pragma dont_inline reset
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B5724;
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void SeasonPracticePitcherPage_Build(u8 *self) {
    s32 i;
    SeasonPracticePage_Build(self);
    ((void (*)(void *, void *))WindowHolder_Set)(self + 0xDC, ((void *(*)(void *))Window_New)(self));
    ((void (*)(void *, s32))Window_SetImmediateDraw)(((void *(*)(void *))WindowHolder_Access)(self + 0xDC), 0);
    Window_AddText(((void *(*)(void *))WindowHolder_Access)(self + 0xDC), 0x13A, frameTex6B5724, 0, 0);
    Window_AddPictureArray(((void *(*)(void *))WindowHolder_Access)(self + 0xDC), 0x13A, frameSteps6B5724, 3, 0, 0);
    Window_AddPicture(((void *(*)(void *))WindowHolder_Access)(self + 0xDC), 0x13A, titleTex6B5724[fn_1_605760()], 0, 0);
    Window_FlushBatch(((void *(*)(void *))WindowHolder_Access)(self + 0xDC));
    SeasonPracticePitcherPage_BuildPlate(self);
    for (i = 0; i < 3; i++) {
        Vec6B5724 v;
        NumberTextHolder_Set(self + 0xE8 + i * 4, NumberText_Create(self, 2, 0x10));
        Picture_SetAutoPos(NumberTextHolder_Access(self + 0xE8 + i * 4), 0);
        Pane_SetRoot(NumberTextHolder_Access(self + 0xE8 + i * 4), 0);
        NumberText_SetAlign(NumberTextHolder_Access(self + 0xE8 + i * 4), 1);
        NumberText_SetSpacing(NumberTextHolder_Access(self + 0xE8 + i * 4), -2);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v, 0x13A, numberPlaces6B5724[i]);
        Pane_SetPos(NumberTextHolder_Access(self + 0xE8 + i * 4), &v);
    }
    for (i = 0; i < 2; i++) {
        Vec6B5724 v;
        SeasonPracticeGradeHolder_Set(self + 0xF4 + i * 4, GradeIcon_CreateIn(self));
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v, 0x13A, markPlaces6B5724[i]);
        Pane_SetPos(SeasonPracticeGradeHolder_Access(self + 0xF4 + i * 4), &v);
        Pane_SetRoot(SeasonPracticeGradeHolder_Access(self + 0xF4 + i * 4), 0);
    }
    for (i = 0; i < 3; i++) {
        Vec6B5724 v;
        SeasonPracticeArrowHolder_Set(self + 0x114 + i * 4, SeasonPracticeArrow_New(self));
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v, 0x13A, gaugePlaces6B5724[i]);
        Pane_SetPos(((void *(*)(void *))SeasonPracticeArrowHolder_Access)(self + 0x114 + i * 4), &v);
        Show6B5724(((void *(*)(void *))SeasonPracticeArrowHolder_Access)(self + 0x114 + i * 4), 0);
    }
    SeasonPracticePitcherPage_BuildPitchRows(self, 3, 1);
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset


void SeasonPracticePitcherPage_BuildPlate(u8 *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    PlayerPlateHolder_Set(arg0 + 0xE4, PlayerPlate_New(arg0, 1));
    Pane_SetRoot(PlayerPlateHolder_Access(arg0 + 0xE4), 0);
    SeasonLayout_GetPicturePosition(buf, 0x13A, namePlace6B5984);
    Pane_SetPos(PlayerPlateHolder_Access(arg0 + 0xE4), buf);
    WindowHolder_Set(arg0 + 0xE0, Window_New(arg0));
    Window_SetImmediateDraw(WindowHolder_Access(arg0 + 0xE0), 0);
}

extern void SeasonPracticePitchRow_GetFirstPlace(void *);
extern void SeasonPracticePitchRow_GetSpacing(void *);
extern void *SeasonPracticePitchRow_New(void *);
extern void Pane_AddX(void *, f32);
extern void Pane_AddY(void *, f32);
#pragma cplusplus on
extern "C" void SeasonPracticePitchRowHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
#pragma opt_lifetimes off
extern "C" void SeasonPracticePitcherPage_BuildPitchRows(void *arg0, s32 arg1, s32 arg2) {
    typedef struct { u8 pad[0xFC]; VObjDel44E4D4 *slots[6]; } Self;
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(b);
    Math_ClearVec4(a);
    SeasonPracticePitchRow_GetFirstPlace(b);
    SeasonPracticePitchRow_GetSpacing(a);
    for (i = 0; i < 6; i++) {
        SeasonPracticePitchRowHolder_Set(&((Self *)arg0)->slots[i], (VObjDel44E4D4 *)SeasonPracticePitchRow_New(arg0));
        Pane_SetPos(SeasonPracticePitchRowHolder_Access(&((Self *)arg0)->slots[i]), b);
        Pane_AddX(SeasonPracticePitchRowHolder_Access(&((Self *)arg0)->slots[i]), a[0] * (f32)(arg2 + i / arg1));
        Pane_AddY(SeasonPracticePitchRowHolder_Access(&((Self *)arg0)->slots[i]), a[1] * (f32)(i - arg1 * (i / arg1)));
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

extern void Window_ClearDrawLists(void);
extern u8 Player_GetThrowingHand(void *);
extern u16 Player_GetPitchingForm(void *);
extern int PitchingForm_GetKind(u16);
extern void Window_AddPicture(void *, s32, s32, s32, s32);
extern void Window_FlushBatch();
#pragma cplusplus on
class V6B5B60 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *);
};
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void SeasonPracticePitcherPage_ShowPlayerInfo(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    ((V6B5B60 *)PlayerPlateHolder_Access(p + 0xE4))->v44(arg1);
    WindowHolder_Access(p + 0xE0);
    Window_ClearDrawLists();
    Window_AddPicture(WindowHolder_Access(p + 0xE0), 0x13A, handTex6B5B60[Player_GetThrowingHand(arg1)], 0x13A, handPlace6B5B60);
    i = PitchingForm_GetKind(Player_GetPitchingForm(arg1));
    Window_AddPicture(WindowHolder_Access(p + 0xE0), 0x13A, roleTex6B5B60[i], 0x13A, rolePlace6B5B60);
    ((void (*)(void *))Window_FlushBatch)(WindowHolder_Access(p + 0xE0));
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
struct V6B5C2C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S6B5C2C { u8 unk_0x0[0xFC]; u32 objs[6]; };
extern "C" s32 PitchSlot_HasPitch(u8, void *);
extern "C" void SeasonPracticePitchRow_ShowPitch(void *, u8, void *);
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
extern "C" void SeasonPracticePitcherPage_ShowPitches(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    u32 *p;
    s32 i;
    s32 count;
    u32 *q;
    s32 k;
    p = ((S6B5C2C *)arg0)->objs;
    for (i = 0; i < 6; i++) {
        ((V6B5C2C *)SeasonPracticePitchRowHolder_Access(p))->v10(0);
        p++;
    }
    count = 0;
    for (k = 0; k < 12; k++) {
        u8 id = k + 1;
        if (PitchSlot_HasPitch(id, arg1) != 0) {
            count++;
            if (count > arg2) {
                q = &((S6B5C2C *)arg0)->objs[count - 1 - arg2];
                SeasonPracticePitchRow_ShowPitch(SeasonPracticePitchRowHolder_Access(q), id, arg1);
                ((V6B5C2C *)SeasonPracticePitchRowHolder_Access(q))->v10(1);
                if (count >= arg3) break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

extern "C" int fn_1_605788(void);
extern "C" int Player_GetPitchSpeed(void *);
extern "C" int Player_GetStamina(void *);
extern "C" int Player_GetControl(void *);
extern "C" int Pitch_ClampSpeedKmh(int);
extern "C" int Pitch_KmhToMph(int);
extern "C" void *NumberTextHolder_Access(void *);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *SeasonPracticeGradeHolder_Access(void *);
extern "C" void GradeIcon_ShowPlayerValue(void *, void *, s32);
extern "C" void SeasonPracticePitcherPage_ShowPlayer(u8 *arg0, void *arg1) {
    u8 v;
    SeasonPracticePitcherPage_ShowPlayerInfo(arg0, arg1);
    if (fn_1_605788() != 0) {
        v = Pitch_ClampSpeedKmh((u8)Player_GetPitchSpeed(arg1));
    } else {
        v = Pitch_KmhToMph((u8)Player_GetPitchSpeed(arg1));
    }
    NumberText_SetValue(NumberTextHolder_Access(arg0 + 0xE8), v, 1, 0);
    v = Player_GetStamina(arg1);
    NumberText_SetValue(NumberTextHolder_Access(arg0 + 0xEC), v, 1, 0);
    GradeIcon_ShowPlayerValue(SeasonPracticeGradeHolder_Access(arg0 + 0xF4), arg1, 7);
    v = Player_GetControl(arg1);
    NumberText_SetValue(NumberTextHolder_Access(arg0 + 0xF0), v, 1, 0);
    GradeIcon_ShowPlayerValue(SeasonPracticeGradeHolder_Access(arg0 + 0xF8), arg1, 6);
    SeasonPracticePitcherPage_ShowPitches(arg0, arg1, 0, 6);
}

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonPracticePitcherPage_HideArrows(u8 *arg0, u32 arg1) {
    s32 i;
    u8 *p;
    if (arg1 & 1) {
        p = arg0 + 0x114;
        for (i = 0; i < 3; i++) {
            SeasonPracticeArrowHolder_Access(p)->f10(0);
            p += 4;
        }
    }
    if (arg1 & 2) {
        p = arg0 + 0xFC;
        for (i = 0; i < 6; i++) {
            SeasonPracticePitchRow_HideArrow(SeasonPracticePitchRowHolder_Access(p));
            p += 4;
        }
    }
}

extern "C" void SeasonPracticeArrow_Start(VObjB *);
extern "C" void SeasonPracticePitcherPage_StartArrow(u8 *arg0, s32 arg1) {
    void **p = (void **)(arg0 + 0x114) + arg1;
    SeasonPracticeArrowHolder_Access(p)->f10(1);
    SeasonPracticeArrow_Start(SeasonPracticeArrowHolder_Access(p));
}
#pragma cplusplus reset

extern u8 SeasonPracticePitchRow_GetPitchType(void *);
extern void SeasonPracticePitchRow_StartArrow(void *);
void SeasonPracticePitcherPage_StartPitchArrow(u8 *arg0, u32 arg1) {
    u8 *p = arg0 + 0xFC;
    s32 i;
    for (i = 0; i < 6; i++) {
        if (Node_IsVisible(SeasonPracticePitchRowHolder_Access(p)) != 0 && arg1 == SeasonPracticePitchRow_GetPitchType(SeasonPracticePitchRowHolder_Access(p))) {
            SeasonPracticePitchRow_StartArrow(SeasonPracticePitchRowHolder_Access(p));
        }
        p += 4;
    }
}

void SeasonPracticePitchRowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticePitchRowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *SeasonPracticePitchRowHolder_Get(void *arg0);
extern "C" void *SeasonPracticePitchRowHolder_Access(void *arg0) {
    return SeasonPracticePitchRowHolder_Get(arg0);
}
extern "C" void *SeasonPracticePitchRowHolder_Get(void *arg0) {
    return *(void **)arg0;
}


#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticePitchRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void *SeasonPracticePitcherPage_Destroy(void *, int);
extern s32 SeasonPracticePage_Destroy(s32, int);
extern void Memory_Delete(void *);
s32 SeasonPracticePitchesPage_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticePitcherPage_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" VObjC *SeasonPracticePitchesPage_New(void *arg0) {
    VObjC *p = (VObjC *)Memory_New(0x120);
    if (p != 0) {
        SeasonPracticePitcherPage_Create(p);
        *(void **)p = (void *)((u8 *)lbl_1_data_1619B0);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->v3C();
    }
    return p;
}
#pragma cplusplus reset

#pragma dont_inline on
void SeasonPracticePitchesPage_Build(u8 *arg0) {
    Pane_SetRoot(arg0, 0);
    SeasonPracticePitcherPage_BuildPlate(arg0);
    SeasonPracticePitcherPage_BuildPitchRows(arg0, 2, 0);
}
#pragma dont_inline reset
void SeasonPracticePitchesPage_ShowPlayer(void *arg0, void *arg1) {
    extern void SeasonPracticePitcherPage_ShowPlayerInfo(void *, void *);
    extern void SeasonPracticePitcherPage_ShowPitches(void *, void *, s32, s32);
    SeasonPracticePitcherPage_ShowPlayerInfo(arg0, arg1);
    SeasonPracticePitcherPage_ShowPitches(arg0, arg1, 6, 0xC);
}

void SeasonPracticeEntry_Create(void *p) {
    u8 *arg0 = p;
    *(s16 *)(arg0 + 0x0) = 0;
    *(s32 *)(arg0 + 0x4) = 0xC;
    *(s32 *)(arg0 + 0x8) = 0x72;
    *(s32 *)(arg0 + 0xC) = 0;
    arg0[0x10] = 0xFF;
    arg0[0x11] = 0xFF;
    *(s16 *)(arg0 + 0x12) = 0;
    arg0[0x14] = 0;
    arg0[0x15] = 0x16;
    *(s32 *)(arg0 + 0x18) = -1;
    *(s32 *)(arg0 + 0x1C) = 0x72;
}

void SeasonPracticeEntry_SetAutoPractice(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

extern void *SeasonPractice_GetRealPractice(void *, void *);
extern void SeasonPracticeEntry_SetGroup(void *, s32, s32);
void SeasonPracticeEntry_ClearAutoPractice(u8 *arg0) {
    *(s32 *)(arg0 + 0x1C) = 0x72;
}

s32 SeasonPracticeEntry_GetAutoPractice(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 SeasonPracticeEntry_GetRealPractice(void *arg0) {
    return (s32)SeasonPractice_GetRealPractice(*(void **)((u8 *)arg0 + 8), *(void **)((u8 *)arg0 + 0x1C));
}

#pragma dont_inline on
s32 SeasonPracticeEntry_IsInGroup(void *arg0) {
    return ((u8 *)arg0)[0x15] != 0x16;
}
#pragma dont_inline reset

#pragma dont_inline on
int SeasonPracticeEntry_GetGroup(void *arg0) {
    return *((unsigned char *)arg0 + 0x15);
}
#pragma dont_inline reset

void SeasonPracticeEntry_ClearGroup(void *arg0) {
    SeasonPracticeEntry_SetGroup(arg0, 0x16, -1);
}

void SeasonPracticeEntry_SetGroup(void *arg0, s32 arg1, s32 arg2) {
    *(u8 *)((u8 *)arg0 + 0x15) = arg1;
    *(s32 *)((u8 *)arg0 + 0x18) = arg2;
}

void SeasonPracticeEntry_SetGroupPlace(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

#pragma dont_inline on
 int SeasonPracticeEntry_GetGroupPlace(void *p) { return *(int *)((char *)p + 0x18); }
#pragma dont_inline reset

s32 SeasonPracticeEntry_IsGroupLeader(s32 arg0) {
    if (SeasonPracticeEntry_IsInGroup((void *)arg0) == 0) {
        return 0;
    }
    return SeasonPracticeEntry_GetGroupPlace((void *)arg0) == 0;
}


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
void *lbl_1_data_161920[36] = {
    0, 0, (void *)SeasonPracticePitcherPage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticePitcherPage_Build, (void *)SeasonPracticePitcherPage_ShowPlayer, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1619B0[18] = {
    0, 0, (void *)SeasonPracticePitchesPage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticePitchesPage_Build, (void *)SeasonPracticePitchesPage_ShowPlayer, 0
};
