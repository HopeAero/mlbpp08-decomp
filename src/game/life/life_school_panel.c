/* Functions from 0x00408BE8 to 0x0040D870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
typedef struct { s16 x; s16 y; } Vec2s_4096B0;
extern s32 Season_GetEventDate(void *, s32);
extern void RosterWork_End(void);
extern void Season_SetDate(void);
extern void Season_SetToday(void);
extern s32 Season_GetUserTeam(void);
extern void Season_GetTeamStadium(void);
extern void Travel_SetPlace(void);
extern void SurfBuilder_Clear(void *);
extern s32 lbl_1_data_133318[14];
extern void SurfBuilder_AddFromFile(void *, void *, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void UpdateTask_End_4B1C(void *);
extern u8 lbl_1_data_1333E0[32];
extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_13355C[60];
void LifeStatsKind_Clear(void *arg0);
extern u8 lbl_1_data_1336B0[64];
extern void *Memory_New(u32);
extern void *Pane_Create(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *TeamCellHolder_Destroy(void *, int);
extern void Screen_AttachNode(void *, s32);
extern void LifeCareerCard_InitValues(void *, void *);
extern void LifeCareerCard_BuildParts(void *);
void TeamCellHolder_InitNull(void *arg0);
void *LifeCareerCard_Create(void *arg0);
extern void *cardFile40B[10];
typedef struct { s16 x, y; } Pos2s;
extern const f32 lbl_1_rodata_29398[3];
extern s16 *Layout_GetPlace(s32, s32);
extern f32 Pane_GetWorldX(void *);
extern f32 Pane_GetWorldY(void *);
extern void *facePos40B[2];
#pragma cplusplus on
class VObj40C098 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(int);
};
class VObj408E18 {
public:
    virtual void v08(int);
};
class VObj4094E4 {
public:
    virtual void v08(int);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(s32, s32);
};
struct Sub40999C {
    char pad[0x100];
};
class Obj40999C {
public:
    char pad[0xF0];
    Sub40999C unkF0;
    VObj408E18 *unk1F0;
};
class VObj4094E4Hold {
public:
    char pad[0x1E0];
    VObj4094E4 *obj;
};
#pragma cplusplus reset
extern void *lbl_1_data_1332D8[];
extern void fn_1_4C05E8(void *);
extern void LifeInputPanel_KeepChoice(void *);
extern s32 ListCursor_GetIndex(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern const f64 lbl_1_rodata_29388;
extern void LifeInputPanel_Build(void *);
extern void *LifeInputPanel_GetGroup(void *);
extern void *Screen_CreatePanel(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void Picture_Load(void *, s32, void *);
extern void LifeSchoolPanel_PlaceCursor(void *);
extern u32 lbl_1_data_133238[4];
typedef struct { u8 pad[0x100]; } Elem408EA8;
#pragma cplusplus on
class VObj408EA8_134 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
class VObj408EA8_540 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
struct Obj408EA8 {
    u8 pad0[0x134];
    VObj408EA8_134 *unk134;
    u8 pad138[0x8];
    u8 unk140[0x100];
    u8 unk240[3][0x100];
    VObj408EA8_540 *unk540;
    u8 unk544[0x4];
};
#pragma cplusplus reset
extern void Vec_Subtract(f32 *, void *, void *);
extern void Life_SetSchool(void);
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
class VObj409CF8 {
public:
    virtual ~VObj409CF8();
};
class VObj634520 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20();
};
#pragma cplusplus reset
extern void LifeInputPanel_Update(void *);
extern void LifeInputPanel_Release(void *);
extern void LifeInputPanel_Destroy(void *, int);
extern void LifeInputPanel_Create(void *);
extern void ListCursor_Destroy(void *, int);
extern void ListCursor_Create(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void Picture_Destroy(void *, int);
extern void *lbl_1_data_133248[];
#include "pair.h"
typedef struct {
    u32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA[6];
} Data60AB0;

extern void ModeData_Create(void*);
extern u8 lbl_1_data_1334D0[40];
extern u8 lbl_1_data_133488[72];
extern void DayWork_Create(void*);
extern u8 lbl_1_data_133400[32];
extern void fn_1_544330(void*);
extern s32 Pane_SetPosXY(void*);
extern u16 Life_GetPlayerId();
extern u16 LifeSeason_GetOakley(void);
extern void RosterWork_Create(void*);
extern u8 lbl_1_data_133420[40];

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

extern const Data60AB0 lbl_1_rodata_292C0[];
void *LifeText_GetName(s32, s32);
extern void Pane_SetRoot(void *, s32);
void *SurfBuilder_Create(s32);
void *FileData_GetAddress(s32, s32);
extern void Task_Start(void *, void *, s32);
extern void *lbl_1_data_133350[];
extern void *Memory_NewInHeap(u32, int);
extern void PitchChart_AttachTo(void *, void *);
void LifeConditionGauge_Build(void *, void *);
void *LifeConditionGauge_Create(void *arg0);
extern s32 fn_1_5FEEF0(u16);
extern void Math_ClearVec4(void *);
extern u8 lbl_1_data_133744[60];
extern void Screen_DetachNode(void *);
#pragma cplusplus on
struct V40D3C4Obj { virtual void vf08(int); };
#pragma cplusplus reset
void *LifePastPlayerOptions_Create(u8 *arg0);
void LifePastPlayerOptions_Build(void *arg0);
#pragma cplusplus on
class VObj408C88 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(void *);
};
#pragma cplusplus reset
/* Tells how much a car of the shop costs. */
u32 LifeCar_GetPrice(int arg0) {
    return lbl_1_rodata_292C0[arg0].unk0;
}

/* Tells how much money is given for a car when it is sold. */
s32 LifeCar_GetResalePrice(int arg0) {
    return lbl_1_rodata_292C0[arg0].unk4;
}

/* Tells how much a drive with a car costs. */
u8 LifeCar_GetTripCost(int arg0) {
    return lbl_1_rodata_292C0[arg0].unk9;
}

/* Tells how much a drive with a car cheers up the player. */
s8 LifeCar_GetMoodGain(int arg0) {
    return lbl_1_rodata_292C0[arg0].unkA[0];
}

/* Tells how much a drive with a car changes the other mood, the one only cars move. */
s8 LifeCar_GetSecondMoodGain(int arg0) {
    return lbl_1_rodata_292C0[arg0].unkA[1];
}

/* Tells how easily a car breaks down with use. */
u8 LifeCar_GetBreakRate(int arg0) {
    return lbl_1_rodata_292C0[arg0].unkA[2];
}

void *LifeSchoolPanel_Create(void *arg0);
/* Gives the name of a car. */
void *LifeCar_GetName(s32 arg0) {
    return LifeText_GetName(0x10, arg0);
}

#pragma cplusplus on
/* Creates the panel that asks what the new player did before: high school, college or other. */
extern "C" void *LifeSchoolPanel_New(void *arg0, void *arg1) {
    VObj408C88 *p = (VObj408C88 *)Memory_New(0x5B0);
    if (p != 0) {
        p = (VObj408C88 *)LifeSchoolPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->v50(arg1);
    return p;
}
#pragma cplusplus reset

/* Starts the panel that asks what the new player did before: high school, college or other. */
void *LifeSchoolPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_133248);
    M2C_FIELD(arg0, u32 *, 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    __construct_array((u8 *)arg0 + 0x240, Picture_Create, Picture_Destroy, 0x100, 3);
    M2C_FIELD(arg0, u32 *, 0x540) = 0;
    ListCursor_Create((u8 *)arg0 + 0x544);
    return arg0;
}

extern void Memory_Delete(void *);
/* Deletes the panel that asks what the new player did before: high school, college or other. */
void *LifeSchoolPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x544, -1);
        __destroy_arr((u8 *)arg0 + 0x240, Picture_Destroy, 0x100, 3);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the panel that asks what the new player did before: high school, college or other built. */
extern "C" void LifeSchoolPanel_Release(void *arg0) {
    VObj408E18 *p = M2C_FIELD(arg0, VObj408E18 **, 0x134);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
    }
    p = M2C_FIELD(arg0, VObj408E18 **, 0x540);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        M2C_FIELD(arg0, s32 *, 0x540) = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

/* Runs one frame of the panel about where the new player comes from. */
void LifeSchoolPanel_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}

#pragma cplusplus on
#pragma push
#pragma fp_contract off
extern "C" void *LifeCutIn_Destroy(Obj40999C *arg0, s32 arg1);
extern "C" void LifeCutIn_Init(Obj40999C *arg0);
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
extern "C" void LifePortraitFrame_Build(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void *LifePortraitFrame_Destroy(VObj4094E4Hold *arg0, s32 arg1);
extern "C" void LifeSchoolPanel_Build(Obj408EA8 *self);
extern "C" void LifeSchoolPanel_KeepChoice(char *arg0);
extern "C" void LifeSchoolPanel_Open(char *arg0);
extern "C" void LifeSchoolPanel_ShowCursor(void *arg0);
extern "C" void LifeSchoolPanel_Update(char *p);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_4093F0(void *arg0);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const Data60AB0 lbl_1_rodata_292C0[12] = {
    { 0, 0, 0, 0, { 0, 0, 0, 0, 0, 0 } },
    { 600, 300, 5, 5, { 236, 0, 1, 0, 0, 0 } },
    { 200, 100, 5, 2, { 246, 0, 3, 0, 0, 0 } },
    { 400, 200, 5, 1, { 226, 0, 1, 0, 0, 0 } },
    { 2000, 1000, 2, 3, { 20, 0, 3, 0, 0, 0 } },
    { 4000, 2000, 2, 5, { 30, 0, 2, 0, 0, 0 } },
    { 1000, 500, 4, 3, { 0, 246, 2, 0, 0, 0 } },
    { 1000, 500, 6, 3, { 246, 0, 2, 0, 0, 0 } },
    { 1000, 500, 6, 3, { 0, 236, 2, 0, 0, 0 } },
    { 2000, 1000, 4, 12, { 30, 0, 5, 0, 0, 0 } },
    { 4000, 2000, 4, 10, { 30, 0, 10, 0, 0, 0 } },
    { 200, 100, 1, 3, { 40, 0, 4, 0, 0, 0 } }
};

/* Builds the panel about where the new player comes from: three choices in a row. */
extern "C" void LifeSchoolPanel_Build(Obj408EA8 *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 a[2] __attribute__((aligned(16)));
    f32 d[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    u8 i;
    VObj408EA8_134 *o134;
    VObj408EA8_540 *o540;

    LifeInputPanel_Build(self);
    o134 = (VObj408EA8_134 *)Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->unk134 = o134;
    Pane_SetRoot(o134, 0);
    SeasonLayout_GetPicturePosition(v0, 0xFA3, (void *)0x40051680);
    SeasonLayout_GetPicturePosition(v1, 0xFA3, (void *)0x40051684);
    self->unk134->v3C(v1[0] - v0[0], v1[1] - v0[1]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->unk134, v0[0], v0[1]);
    Screen_AttachNode(self->unk140, (s32)LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->unk140, 0);
    Picture_Load(self->unk140, 0xFA3, (void *)0x4005180C);
    SeasonLayout_GetPicturePosition(a, 0xFA3, (void *)0x40051670);
    SeasonLayout_GetPicturePosition(b, 0xFA3, (void *)0x40051674);
    Vec_Subtract(d, b, a);

    for (i = 0; i < 3; i++) {
        Screen_AttachNode(self->unk240[i], (s32)LifeInputPanel_GetGroup(self));
        Pane_SetRoot(self->unk240[i], 0);
        Picture_Load(self->unk240[i], 0xFA3, (void *)lbl_1_data_133238[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(
            self->unk240[i],
            a[0] + d[0] * (f32)i,
            a[1] + d[1] * (f32)i
        );
    }

    ListCursor_InitLine(self->unk544, 3, 1, 0);
    o540 = (VObj408EA8_540 *)CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    self->unk540 = o540;
    Pane_SetRoot(o540, 0);
    CursorFrame_FitPictureFromFile(self->unk540, 0xFA3, 0x40051878, 1);
    self->unk540->v10(0);
    LifeSchoolPanel_PlaceCursor(self);
}

#pragma push
#pragma fp_contract off
const f64 lbl_1_rodata_29388 = 4503601774854144.0;

/* Puts the cursor on where the new player comes from. */
void LifeSchoolPanel_PlaceCursor(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 y;

    SeasonLayout_GetPicturePosition(a, 0xFA3, (void *)0x40051670);
    SeasonLayout_GetPicturePosition(b, 0xFA3, (void *)0x40051674);
    Vec_Subtract(d, b, a);
    y = a[1] + d[1] * (f32)ListCursor_GetIndex((u8 *)arg0 + 0x544);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(
        *(void **)((u8 *)arg0 + 0x540),
        a[0] + d[0] * (f32)ListCursor_GetIndex((u8 *)arg0 + 0x544),
        y
    );
}
#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the cursor of the panel about where he comes from. */
extern "C" void LifeSchoolPanel_ShowCursor(void *arg0) {
    M2C_FIELD(arg0, VObj408C88 **, 0x540)->v10();
}
#pragma cplusplus reset

extern void LifeInputPanel_Open(void *);
extern u8 Life_GetSchool(void);
extern void ListCursor_SetIndex(void *, u8);
extern void LifeInputPanel_SetState(void *, int);
/* Opens the panel about where he comes from with what was chosen before. */
void LifeSchoolPanel_Open(char *arg0) {
    LifeInputPanel_Open(arg0);
    ListCursor_SetIndex(&arg0[0x544], (u8)Life_GetSchool());
    LifeInputPanel_SetState(arg0, 2);
}

extern void fn_1_4C05E4(void *);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma dont_inline on
#pragma cplusplus on
/* Handles the buttons of the panel about where he comes from. */
extern "C" void LifeSchoolPanel_Update(char *p) {
    struct Obj {
        virtual void vf08() = 0;
        virtual void vf0C() = 0;
        virtual void vf10() = 0;
        virtual void vf14() = 0;
        virtual void vf18() = 0;
        virtual void vf1C() = 0;
        virtual void vf20() = 0;
        virtual s32 vf24() = 0;
        virtual void vf28() = 0;
        virtual void vf2C() = 0;
        virtual void vf30() = 0;
        virtual void vf34() = 0;
        virtual void vf38() = 0;
        virtual void vf3C() = 0;
        virtual void vf40() = 0;
        virtual void vf44(s32) = 0;
        virtual void vf48() = 0;
        virtual void vf4C(s32) = 0;
        virtual void vf50() = 0;
        virtual void vf54() = 0;
        virtual void vf58() = 0;
        virtual void vf5C() = 0;
        virtual void vf60() = 0;
        virtual void vf64() = 0;
    };
    Obj *self = (Obj *)p;
    fn_1_4C05E4(p);
    if (!self->vf24()) {
        return;
    }
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(p + 0x544)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(p + 0x544)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(p, 3);
    } else if (Input_IsCancelPressed(0)) {
        self->vf4C(1);
        ((void (*)(s32))Life_SetSchool)(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LifeInputPanel_SetState(p, 3);
    }
    LifeSchoolPanel_PlaceCursor(p);
}
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_4093F0(void *arg0) {
    fn_1_4C05E8(arg0);
}

/* Keeps where the new player comes from. */
void LifeSchoolPanel_KeepChoice(char *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    ListCursor_GetIndex(arg0 + 0x544);
    Life_SetSchool();
}

#pragma cplusplus on
/* Creates the frame where the portrait of a person is shown. */
extern "C" void *LifePortraitFrame_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x200);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1332D8);
        Picture_Create((u8 *)p + 0xE0);
        *(s32 *)((u8 *)p + 0x1E0) = 0;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (s32)arg0);
    ((VObj4094E4 *)p)->v3C(arg1, arg2);
    return p;
}

/* Deletes the frame of a portrait. */
extern "C" void *LifePortraitFrame_Destroy(VObj4094E4Hold *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4094E4 *o;
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->v08(1);
        }
        Picture_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern s32 lbl_1_data_1332B8[2];
extern s32 lbl_1_data_1332C0[6];
#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, s32);
extern "C" void Picture_SetPalettes(void *, s32 *);
/* Builds the frame of a portrait in its colour, with or without the name strip. */
extern "C" void LifePortraitFrame_Build(u8 *arg0, s32 arg1, s32 arg2) {
    D6A40_Del *p;
    D6A40_Del *old;
    Pane_SetRoot(arg0, 0);
    *(s32 *)(arg0 + 0x1F4) = arg1;
    p = (D6A40_Del *)SurfBuilder_Create(0x40);
    old = *(D6A40_Del **)(arg0 + 0x1E0);
    if (old != 0 && old != p) {
        delete old;
    }
    *(D6A40_Del **)(arg0 + 0x1E0) = p;
    Screen_AttachNode(arg0 + 0xE0, (s32)arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    SurfBuilder_Clear(*(void **)(arg0 + 0x1E0));
    SurfBuilder_AddFromFile(*(void **)(arg0 + 0x1E0), (void *)0x105E, lbl_1_data_1332B8[0]);
    if (arg2 != 0) {
        SurfBuilder_AddFromFile(*(void **)(arg0 + 0x1E0), (void *)0x105E, lbl_1_data_1332B8[1]);
    }
    Picture_SetData(arg0 + 0xE0, SurfBuilder_Build(*(void **)(arg0 + 0x1E0), 1));
    *(u8 *)(arg0 + 0x1E4) = arg2;
    *(void **)(arg0 + 0x1E8) = FileData_LoadPalette(0x105E, lbl_1_data_1332C0[arg1]);
    *(s32 *)(arg0 + 0x1EC) = 1;
    *(void **)(arg0 + 0x1F0) = arg0 + 0x1E8;
    Picture_SetPalettes(arg0 + 0xE0, (s32 *)(arg0 + 0x1EC));
}
#pragma cplusplus reset

#pragma cplusplus off
/* Tells where the name goes in the frame of a portrait. */
s32 LifePortraitFrame_GetNamePlace(void *arg0) {
    u16 pos[2];
    u16 *p = (u16 *)Layout_GetPlace(0x105E, 0x40000040);
    pos[0] = p[0];
    pos[1] = p[1];
    pos[0] = (s16)pos[0] + Pane_GetWorldX(arg0);
    pos[1] = (s16)pos[1] + Pane_GetWorldY(arg0);
    return *(s32 *)pos;
}

/* Tells where the face goes in the frame of a portrait. */
s32 LifePortraitFrame_GetFacePlace(void *arg0) {
    u16 pos[2];
    u16 *p = (u16 *)Layout_GetPlace(0x105E, 0x4000004C);
    pos[0] = p[0];
    pos[1] = p[1];
    pos[0] = (s16)pos[0] + Pane_GetWorldX(arg0);
    pos[1] = (s16)pos[1] + Pane_GetWorldY(arg0);
    return *(s32 *)pos;
}
#pragma cplusplus reset

/* Creates the short animated picture of a talk, of 14 drawings. */
extern "C" void *LifeCutIn_New(void *arg0) {
    void *p = Memory_New(0x200);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_133350);
        Picture_Create((u8 *)p + 0xF0);
        *(s32 *)((u8 *)p + 0x1F0) = 0;
        *(u8 *)((u8 *)p + 0xDD) = 0;
        *(u8 *)((u8 *)p + 0xDC) = 0;
        *(u8 *)((u8 *)p + 0xDE) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 1;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (s32)arg0);
    ((VObj408C88 *)p)->v3C();
    return p;
}

/* Deletes the short animated picture of a talk. */
extern "C" void *LifeCutIn_Destroy(Obj40999C *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj408E18 *o;
        if (&arg0->unk1F0 != 0 && (o = arg0->unk1F0) != 0 && o != 0) {
            o->v08(1);
        }
        Picture_Destroy(&arg0->unkF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Prepares the short animated picture of a talk. */
extern "C" void LifeCutIn_Init(Obj40999C *arg0) {
    VObj408E18 *obj;
    VObj408E18 *old;
    Pane_SetRoot(arg0, 0);
    Screen_AttachNode(&arg0->unkF0, (s32)arg0);
    Pane_SetRoot(&arg0->unkF0, 0);
    obj = (VObj408E18 *)SurfBuilder_Create(0x40);
    old = arg0->unk1F0;
    if (old != 0 && old != obj) {
        if (old != 0) {
            old->v08(1);
        }
    }
    arg0->unk1F0 = obj;
}

/* Starts the short animated picture. */
extern "C" void LifeCutIn_Start(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xDE) = 1;
}

/* Adds the drawings of the animated picture one by one. */
extern "C" void LifeCutIn_Update(u8 *p) {
    s32 i;
    s32 n;
    s32 *q;
    if (p[0xDE] != 0) {
        p[0xDC] = 0;
        *(s32 *)(p + 0xE0) = *(s32 *)(p + 0xE0) + 1;
        if (*(s32 *)(p + 0xE0) >= *(s32 *)(p + 0xE4) * 14) {
            p[0xDC] = 1;
            if (p[0xDD] != 0) {
                *(s32 *)(p + 0xE0) = 0;
            } else {
                *(s32 *)(p + 0xE0) = *(s32 *)(p + 0xE4) * 14 - 1;
                p[0xDE] = 0;
            }
        }
        n = *(s32 *)(p + 0xE0) / *(s32 *)(p + 0xE4);
        SurfBuilder_Clear(*(void **)(p + 0x1F0));
        q = lbl_1_data_133318;
        for (i = 0; i <= n; q++, i++) {
            SurfBuilder_AddFromFile(*(void **)(p + 0x1F0), (void *)0x10F4, *q);
        }
        Picture_SetData(p + 0xF0, SurfBuilder_Build(*(void **)(p + 0x1F0), 1));
    }
}

#pragma cplusplus reset

/* Tells whether the animated picture has shown all its drawings. */
u8 LifeCutIn_IsOver(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDC);
}

/* Says how many frames each drawing of the animated picture lasts. */
void LifeCutIn_SetSpeed(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

/* Gives a name of MLB Life by its group and number: persons, cars, articles. */
void *LifeText_GetName(s32 arg0, s32 arg1) {
    s32 *p = (s32 *)FileData_GetAddress(0x10B0, 0x40004F64);
    p = (s32 *)FileData_GetAddress(0x10B0, p[arg0]);
    return FileData_GetAddress(0x10B0, p[arg1]);
}

/* Creates the gauge of the player's form on the practice card. */
void *LifeConditionGauge_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x360, 1);
    if (p != 0) {
        p = LifeConditionGauge_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    LifeConditionGauge_Build(p, arg1);
    return p;
}

u32 lbl_1_data_133238[4] = { 0x40051878, 0x400518c0, 0x40051908, 0 };
void *lbl_1_data_133248[28] = {
    0, 0, (void *)LifeSchoolPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeSchoolPanel_RunStep, (void *)LifeSchoolPanel_Release, (void *)LifeInputPanel_SetLevel,
    (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint,
    (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX,
    (void *)LifeInputPanel_GetY, (void *)LifeSchoolPanel_ShowCursor, (void *)LifeInputPanel_IsAccepted,
    (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled,
    (void *)LifeSchoolPanel_Build, (void *)LifeInputPanel_RunState, (void *)LifeSchoolPanel_Open,
    (void *)LifeSchoolPanel_Update, (void *)fn_1_4093F0, (void *)LifeSchoolPanel_KeepChoice,
    (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
s32 lbl_1_data_1332B8[2] = { 0x400000fc, 0x40000144 };
s32 lbl_1_data_1332C0[6] = { 0x400083e0, 0x40008600, 0x40008820, 0x40008a40, 0x40008c60, 0 };
void *lbl_1_data_1332D8[16] = {
    0, 0, (void *)LifePortraitFrame_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifePortraitFrame_Build
};
s32 lbl_1_data_133318[14] = {
    0x400002f8, 0x40000340, 0x40000388, 0x400003d0, 0x40000418, 0x40000460, 0x400004a8, 0x400004f0, 0x40000538,
    0x40000580, 0x400005c8, 0x40000610, 0x40000658, 0x400006a0
};
void *lbl_1_data_133350[16] = {
    0, 0, (void *)LifeCutIn_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeCutIn_Init
};
