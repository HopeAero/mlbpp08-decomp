/* Functions from 0x005B8698 to 0x005B9710 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { s32 a, b, c; } Words3;

#pragma cplusplus on
class Obj5B94A4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32);
};
extern "C" s32 Season_GetShownTeam(s32, s32, s32);
extern "C" s32 Team_GetLeague(s32);
extern "C" s32 Season_GetArrangeRecord(s32);
extern "C" s32 Arrange_IsTeamUnedited(s32);
extern "C" void fn_1_CC9F0(void *, s32);
#pragma cplusplus reset

#pragma cplusplus on
class Obj5B8BCC {
public:
    virtual void vf08(); virtual void vf0C(f32); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
};

class Obj5B912C {
public:
    virtual void vf08(s32);
};
class Obj5B8CA4 {
public:
    virtual void vf08(); virtual void vf0C(f32, s32); virtual s32 vf10();
    virtual void vf14(); virtual void vf18(s32);
};
#pragma cplusplus reset

extern u8 lbl_1_data_14F618[12];
extern void *lbl_1_data_14F658[];
extern void *lbl_1_data_14F628[];
extern void *lbl_1_data_14F634[];
extern const f32 lbl_1_rodata_3C844;
void *DriftingTeamMark_Create(void *);
void *Memory_New(u32);
void Screen_AttachNode(void *, void *);
void Pane_Create(void *);
void Pane_Draw(void *);
void *ConditionPool_CreateBase(void *);
void ConditionPool_InitBlock(void *);
void *ConditionPool_DestroyBase(void *, int);
int Memory_Delete(void *);
extern u8 lbl_1_data_14F60C[12];

extern u8 lbl_1_data_14B8C8[32];
void *ConditionMap_Create(void *);
void *ConditionMap_InitTree(void *);

int ConditionPool_Clear(void *);
void ConditionPool_DestroyBlock(void *, s32);

#pragma push
#pragma cplusplus on
extern "C" void Pane_Destroy(void *, int);

#pragma pop

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

extern "C" void *Node_AddChild(void *);
extern "C" void *SeasonTeamWordmark_New(void *, s32, s32);
extern "C" void *SeasonTeamLogo_New(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void *Fader_Create(void *);
extern "C" void *Slide_Create(void *);
extern "C" void *TimedValue_New(void);
extern const f32 lbl_1_rodata_3C840;

extern "C" void DriftingTeamMark_Build(void *arg0) {
    void *p;
    M2C_FIELD(arg0, void **, 0xF0) = Node_AddChild(arg0);
    M2C_FIELD(arg0, void **, 0xE8) = Node_AddChild(arg0);
    M2C_FIELD(arg0, void **, 0xF4) = SeasonTeamWordmark_New(M2C_FIELD(arg0, void **, 0xF0), 0, 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0xF4), 0);
    Node_SetAlphaTree(M2C_FIELD(arg0, void **, 0xF4), 0.3f);
    M2C_FIELD(arg0, Obj5B8BCC **, 0xF4)->vf10(0);
    M2C_FIELD(arg0, void **, 0xEC) = SeasonTeamLogo_New(M2C_FIELD(arg0, void **, 0xE8), 2);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0xEC), 0);
    Node_SetAlphaTree(M2C_FIELD(arg0, void **, 0xEC), 0.3f);
    M2C_FIELD(arg0, Obj5B8BCC **, 0xEC)->vf10(0);
    p = Memory_New(0x58);
    if (p != 0) {
        p = Fader_Create(p);
    }
    M2C_FIELD(arg0, void **, 0xF8) = p;
    p = Memory_New(0x80);
    if (p != 0) {
        p = Slide_Create(p);
    }
    M2C_FIELD(arg0, void **, 0x100) = p;
    M2C_FIELD(arg0, void **, 0xFC) = TimedValue_New();
}

extern "C" void DriftingTeamMark_Draw(void *arg0) {
    Pane_Draw(arg0);
    M2C_FIELD(arg0, Obj5B8BCC **, 0xEC)->vf10(1);
    M2C_FIELD(arg0, Obj5B8BCC **, 0xF4)->vf10(0);
}

extern "C" void DriftingTeamMark_StepFadeIn(void *arg0) {
    if (M2C_FIELD(arg0, Obj5B8BCC **, 0xF8)->vf1C() != 0) {
        M2C_FIELD(arg0, Obj5B8BCC **, 0xFC)->vf0C(150.0f);
        *(Words3 *)((char *)arg0 + 0xDC) = (*(Words3 *)lbl_1_data_14F634);
    }
}

extern const f32 lbl_1_rodata_3C848;
extern void *lbl_1_data_14F640[];
extern "C" void DriftingTeamMark_StepHold(void *arg0) {
    if (M2C_FIELD(arg0, Obj5B8CA4 **, 0xFC)->vf10() == 0) {
        M2C_FIELD(arg0, Obj5B8CA4 **, 0xF8)->vf0C(0.0f, 0x78);
        *(Words3 *)((char *)arg0 + 0xDC) = (*(Words3 *)lbl_1_data_14F640);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } V5B8D24 __attribute__((aligned(16)));
typedef struct { s32 a[3]; } I5B8D24;
typedef struct { s32 a, b, c, d; } Q5B8D24 __attribute__((aligned(16)));
class O5B8D24 {
public:
    virtual void v08(); virtual void v0C(Q5B8D24, s32); virtual void v10(s32); virtual void v14(f32);
    virtual void v18(void *); virtual s32 v1C(); virtual void v20(); virtual void v24(); virtual void v28();
};
class P5B8D24 {
public:
    virtual void v08(); virtual void v0C(s32, f32);
};
extern "C" f32 Math_SinFloat_2BFD3C(f32);
extern "C" u32 Random_GetBelow(s32);
extern "C" Q5B8D24 Vec_Subtract(void *, void *);
extern void *lbl_1_data_14F64C[];
typedef struct {
    u8 p0[0xdc]; I5B8D24 vdc; u8 pe8[4]; O5B8D24 *ec; void *pf0; O5B8D24 *f4; O5B8D24 *f8; void *pfc; O5B8D24 *o100; s32 n;
} S5B8D24;
extern "C" void Math_SetPoint(void *arg0, f32 arg1, f32 arg2);
extern "C" f32 Math_CosFloat_5B8FE0(f32 arg0);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void DriftingTeamMark_StepNextMark(S5B8D24 *self) {
    O5B8D24 *o;
    if (self->f8->v1C() == 0) return;
    self->n++;
    if (self->n == 2) self->n = 0;
    self->f8->v24();
    self->o100->v28();
    if (self->n == 0) {
        self->f4->v10(1);
        self->ec->v10(0);
        o = self->f4;
    } else {
        self->f4->v10(0);
        self->ec->v10(1);
        o = self->ec;
    }
    {
        f32 t;
        f32 a = (f32)Random_GetBelow(6);
        f32 b = 3.1415927f + a;
        V5B8D24 v40, v30;
        t = 100.0f * Math_SinFloat_2BFD3C(a);
        ((void (*)(void *, f32, f32))Math_SetPoint)(&v40, 100.0f * Math_CosFloat_5B8FE0(a), t);
        t = 100.0f * Math_SinFloat_2BFD3C(b);
        ((void (*)(void *, f32, f32))Math_SetPoint)(&v30, 100.0f * Math_CosFloat_5B8FE0(b), t);
        Pane_SetPos(o, &v40);
        self->f8->v18(o);
        self->o100->v18(o);
        self->f8->v14(0.0f);
        ((P5B8D24 *)self->f8)->v0C(0x78, 0.3f);
        {



            self->o100->v0C(Vec_Subtract(&v30, &v40), 0x186);
        }
    }
    self->vdc = (*(I5B8D24 *)lbl_1_data_14F64C);
}
#pragma cplusplus reset


extern f32 Math_CosFloat(f32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
extern void SeasonTeamLogo_SetTeam(void *, s32, s32);
extern void TeamCell_Init(void *, s32, s32, s32);
extern u8 lbl_1_data_14F698[104];
f32 Math_CosFloat_5B8FE0(f32 arg0) {
    return Math_CosFloat(arg0);
}

void DriftingTeamMark_PlaceMarks(void *arg0, s32 arg1, s32 *arg2) {
    u8 a[16] __attribute__((aligned(16)));
    u8 b[16] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(a, arg1, arg2[0]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xE8), a);
    SeasonLayout_GetPicturePosition(b, arg1, arg2[1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xF0), b);
}

void DriftingTeamMark_SetTeam(void *arg0, s32 arg1) {
    SeasonTeamWordmark_SetTeam(M2C_FIELD(arg0, void **, 0xF4), arg1, 0);
    SeasonTeamLogo_SetTeam(M2C_FIELD(arg0, void **, 0xEC), arg1, 0);
}

extern void Screen_AttachNodeAt(void);
extern void DriftingTeamMark_Destroy(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const f32 lbl_1_rodata_3C860[2] = { 1.0f, 0.0f };
void *lbl_1_data_14F628[3] = { 0, (void *)0xffffffff, (void *)DriftingTeamMark_StepNextMark };
void *lbl_1_data_14F634[3] = { 0, (void *)0xffffffff, (void *)DriftingTeamMark_StepHold };
void *lbl_1_data_14F640[3] = { 0, (void *)0xffffffff, (void *)DriftingTeamMark_StepNextMark };
void *lbl_1_data_14F64C[3] = { 0, (void *)0xffffffff, (void *)DriftingTeamMark_StepFadeIn };
void *lbl_1_data_14F658[16] = {
    0, 0, (void *)DriftingTeamMark_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)DriftingTeamMark_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)DriftingTeamMark_Build
};
