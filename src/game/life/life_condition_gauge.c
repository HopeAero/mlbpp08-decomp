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
extern void *lbl_1_data_1333E0[];
extern void UpdateTask_Create(void *);
extern void *lbl_1_data_13355C[];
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
extern u8 lbl_1_data_1332D8[64];
extern void fn_1_4C05E8(void *);
extern void LifeInputPanel_KeepChoice(void *);
extern s32 ListCursor_GetIndex(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern f64 lbl_1_rodata_29388;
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
extern u8 lbl_1_data_133248[112];
#include "pair.h"
typedef struct {
    u32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA[6];
} Data60AB0;

extern void ModeData_Create(void*);
extern void *lbl_1_data_1334D0[];
extern void *lbl_1_data_133488[];
extern void DayWork_Create(void*);
extern void *lbl_1_data_133400[];
extern void fn_1_544330(void*);
extern s32 Pane_SetPosXY(void*);
extern u16 Life_GetPlayerId();
extern u16 LifeSeason_GetOakley(void);
extern void RosterWork_Create(void*);
extern void *lbl_1_data_133420[];

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 mustGoUp : 1;
    u32 mustGoDown : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

extern Data60AB0 lbl_1_rodata_292C0[40];
void *LifeText_GetName(s32, s32);
extern void Pane_SetRoot(void *, s32);
void *SurfBuilder_Create(s32);
void *FileData_GetAddress(s32, s32);
extern void Task_Start(void *, void *, s32);
extern u8 lbl_1_data_133350[64];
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

void *LifeSchoolPanel_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

extern void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off

#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void LifeInputPanel_Open(void *);
extern u8 Life_GetSchool(void);
extern void ListCursor_SetIndex(void *, u8);
extern void LifeInputPanel_SetState(void *, int);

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

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

extern s32 lbl_1_data_1332B8[2];
extern s32 lbl_1_data_1332C0[6];
#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, s32);
extern "C" void Picture_SetPalettes(void *, s32 *);

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

/* Starts the gauge that shows the player's form and where it is going. */
void *LifeConditionGauge_Create(void *arg0) {
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = (void *)((u8 *)lbl_1_data_1333E0);
    M2C_FIELD(arg0, u8 *, 0x35) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = 1.0f;
    M2C_FIELD(arg0, int *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.5f;
    Pane_Create((u8 *)arg0 + 0x70);
    Picture_Create((u8 *)arg0 + 0x150);
    Picture_Create((u8 *)arg0 + 0x250);
    M2C_FIELD(arg0, int *, 0x350) = 0;
    M2C_FIELD(arg0, int *, 0x354) = 0;
    M2C_FIELD(arg0, int *, 0x358) = 0;
    M2C_FIELD(arg0, int *, 0x35C) = 0;
    return arg0;
}

#pragma cplusplus on
/* Deletes the gauge of the player's form. */
extern "C" void *LifeConditionGauge_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    VObj409CF8 *o;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1333E0);
        o = *(VObj409CF8 **)(p + 0x350);
        if (o != 0) {
            delete o;
            *(s32 *)(p + 0x350) = 0;
        }
        o = *(VObj409CF8 **)(p + 0x354);
        if (o != 0) {
            delete o;
            *(s32 *)(p + 0x354) = 0;
        }
        o = *(VObj409CF8 **)(p + 0x358);
        if (o != 0) {
            delete o;
            *(s32 *)(p + 0x358) = 0;
        }
        o = *(VObj409CF8 **)(p + 0x35C);
        if (o != 0) {
            delete o;
            *(s32 *)(p + 0x35C) = 0;
        }
        Picture_Destroy(p + 0x250, -1);
        Picture_Destroy(p + 0x150, -1);
        Pane_Destroy(p + 0x70, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V409E38;
typedef struct { u8 p0[0x35]; u8 b35; u8 p36[0x40 - 0x36]; V409E38 a; V409E38 b; s32 t; f32 ang; u8 n; u8 n69; u8 n6a; u8 p6b[0x35c - 0x6b]; void *obj; } S409E38;
#define F6327C ((V409E38 (*)(const V409E38 &, const V409E38 &))Vec_Subtract)
#define F6351C ((V409E38 (*)(const V409E38 &, f32))Vec_Scale2)
#define F631F8 ((V409E38 (*)(const V409E38 &, f32))Vec_Scale)
#define F63224 ((V409E38 (*)(const V409E38 &, f32))Vec_Divide)
#define F63250 ((V409E38 (*)(const V409E38 &, const V409E38 &))Vec_Add)
extern s32 lbl_1_data_1333D8;
extern s32 lbl_1_data_1333DC;
extern "C" void FormIcon_SetForm();
extern void Pane_SetPos(void *, void *);
extern s32 Pane_GetPos(void*);
extern "C" void Vec_Scale2();
extern "C" void Vec_Divide();
extern "C" void Vec_Scale();
extern "C" void Vec_Add();
extern f32 lbl_1_rodata_293A4;
/* Moves the face of the gauge towards the next form and changes it near the middle. */
extern "C" void LifeConditionGauge_Update(S409E38 *self) {
    if (self->b35 == 1) {
        return;
    }
    if (self->t <= lbl_1_data_1333D8) {
        { Pane_SetPos(self->obj, &F63250(self->a, F63224(F631F8(F6351C(F6327C(self->b, self->a), self->ang), self->t), lbl_1_data_1333D8))); }
    } else if (self->t <= lbl_1_data_1333D8 + lbl_1_data_1333DC) {
        { Pane_SetPos(self->obj, &F63250(self->a, F6351C(F6327C(self->b, self->a), self->ang))); }
    } else {
        self->t = -1;
    }
    if (self->n < 4) {
        f32 r = self->n / 4.0f;
        V409E38 *q = ((V409E38 *(*)(void *))Pane_GetPos)(self->obj);
        V409E38 v;
        v.x = q->x; v.y = q->y; v.z = q->z; v.w = q->w;
        if (self->a.x + r * (self->b.x - self->a.x) <= v.x) {
            ((void (*)(void *, s32))FormIcon_SetForm)(self->obj, self->n6a);
        } else {
            ((void (*)(void *, s32))FormIcon_SetForm)(self->obj, self->n69);
        }
    }
    self->t++;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus on
#pragma optimize_for_size off
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
#pragma opt_propagation off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40A054;
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, void *, s32);
extern "C" void SurfBuilder_AddFromFile(void *, void *, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void SeasonLayout_GetPictureBoundsByPair(void *, s32, void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" s32 Life_GetConditionTrend(void);
extern "C" u8 Life_GetCondition(void);
extern "C" s32 Life_GetConditionDays(void);
extern "C" s32 Life_GetConditionDaysPassed(void);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetPlaying(void *, s32);
extern "C" void Node_SetAlphaTree(void *, f32);
#define P40A054(o) (*(void **)(self + (o)))
#define B40A054(o) (*(u8 *)(self + (o)))
#define F40A054(o) (*(f32 *)(self + (o)))
#define FormIcon_SetForm ((void (*)(void *, u8))FormIcon_SetForm)
#define Pane_SetPos ((void (*)(void *, void *))Pane_SetPos)
static s32 s00_40A = 0x40000FD8;
static s32 s04_40A = 0x40000CDC;
static s32 s08_40A = 0x40001014;
static s32 s0C_40A[5] = { 0x400011A0, 0x40001158, 0x40001110, 0x400010C8, 0x40001080 };
static s32 s20_40A = 0x4000121C;
static s32 s24_40A = 0x40001288;
static s32 s28_40A[2] = { 0x40000840, 0 };
static s32 s30_40A[2] = { 0x40000844, 0x40000848 };
static s32 s38_40A = 0x40000830;
static s32 s3C_40A = 0x40000834;
static s32 s40_40A = 0x40000838;
static s32 s44_40A = 0x4000083C;
/* Builds the gauge: the present form, whether it rises or falls and the days it has lasted. */
extern "C" void LifeConditionGauge_Build(void *self_, void *src) {
//PERM
    s32 flag;
    u8 kind;
    s32 n;
    Vec40A054 pos;
    u8 *self;
//END
    self = (u8 *)self_;
    Screen_AttachNode(self + 0x70, (s32)src);
    Pane_SetRoot(self + 0x70, 0);
    Screen_AttachNode(self + 0x150, (s32)(self + 0x70));
    Pane_SetRoot(self + 0x150, 0);
    Picture_SetAutoPos(self + 0x150, 0);
    P40A054(0x350) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(P40A054(0x350), (void *)0x10EE, s00_40A);
    SurfBuilder_AddFromFile(P40A054(0x350), (void *)0x10EE, s04_40A);
    SurfBuilder_AddFromFile(P40A054(0x350), (void *)0x10EE, s08_40A);
    Picture_SetData(self + 0x150, SurfBuilder_Build(P40A054(0x350), 1));
    Screen_AttachNode(self + 0x250, (s32)(self + 0x70));
    Pane_SetRoot(self + 0x250, 0);
    Pane_SetClipping(self + 0x250, 1);
    Pane_SetRectTransformed(self + 0x250, 1);
    {
        Vec40A054 v;
        SeasonLayout_GetPictureBoundsByPair(&v, 0x10EE, s30_40A);
        Pane_SetRect(self + 0x250, &v);
    }
    P40A054(0x354) = SurfBuilder_Create(0x40);
    flag = Life_GetConditionTrend();
    B40A054(0x69) = Life_GetCondition();
    {
        s32 a = Life_GetConditionDays();
        B40A054(0x68) = a - Life_GetConditionDaysPassed();
    }
    switch (B40A054(0x69)) {
    case 0:
        kind = 0;
        break;
    case 1:
        kind = 1;
        break;
    case 2:
        kind = 2;
        break;
    case 3:
        kind = 3;
        break;
    case 4:
        kind = 4;
        break;
    default:
        kind = 0;
        break;
    }
    SeasonLayout_GetPicturePosition(&pos, 0x10EE, (void *)s28_40A[0]);
    n = SeasonLayout_GetMarkerHeightByPair(0x10EE, s30_40A);

    if (B40A054(0x68) <= 4) {
        f32 rate;
        if (B40A054(0x68) < 4) {
            rate = (f32)B40A054(0x68) / 4.0f;
        } else {
            rate = 0.9f;
        }
        if (flag == 1) {
            f32 y = pos.y - (f32)n * rate;
            SurfBuilder_AddFromFileAt(P40A054(0x354), 0x10EE, s0C_40A[(u8)(kind - 1)], pos.x, y);
            SurfBuilder_AddFromFileAt(P40A054(0x354), 0x10EE, s0C_40A[kind], pos.x, y + (f32)n);
            B40A054(0x6A) = B40A054(0x69) - 1;
        } else {
            f32 y = pos.y - (f32)n * (1.0f - rate);
            {
            u8 old = kind;
            kind = kind + 1;
            SurfBuilder_AddFromFileAt(P40A054(0x354), 0x10EE, s0C_40A[old], pos.x, y);
            }
            SurfBuilder_AddFromFileAt(P40A054(0x354), 0x10EE, s0C_40A[kind], pos.x, y + (f32)n);
            B40A054(0x6A) = B40A054(0x69) + 1;
        }
    } else {
        SurfBuilder_AddFromFileAt(P40A054(0x354), 0x10EE, s0C_40A[kind], pos.x, pos.y);
    }
    if (flag == 1) {
        SurfBuilder_AddFromFile(P40A054(0x354), (void *)0x10EE, s20_40A);
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, 0x10EE, (void *)s38_40A);
            F40A054(0x40) = v.x;
            F40A054(0x44) = v.y;
            F40A054(0x48) = v.z;
            F40A054(0x4C) = v.w;
        }
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, 0x10EE, (void *)s3C_40A);
            F40A054(0x50) = v.x;
            F40A054(0x54) = v.y;
            F40A054(0x58) = v.z;
            F40A054(0x5C) = v.w;
        }
    } else {
        SurfBuilder_AddFromFile(P40A054(0x354), (void *)0x10EE, s24_40A);
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, 0x10EE, (void *)s40_40A);
            F40A054(0x40) = v.x;
            F40A054(0x44) = v.y;
            F40A054(0x48) = v.z;
            F40A054(0x4C) = v.w;
        }
        {
            Vec40A054 v;
            SeasonLayout_GetPicturePosition(&v, 0x10EE, (void *)s44_40A);
            F40A054(0x50) = v.x;
            F40A054(0x54) = v.y;
            F40A054(0x58) = v.z;
            F40A054(0x5C) = v.w;
        }
    }
    Picture_SetData(self + 0x250, SurfBuilder_Build(P40A054(0x354), 1));
    P40A054(0x358) = FormIcon_New(self + 0x70, self);
    Pane_SetRoot(P40A054(0x358), 0);
    FormIcon_SetPlaying(P40A054(0x358), 0);
    FormIcon_SetForm(P40A054(0x358), B40A054(0x69));
    Node_SetAlphaTree(P40A054(0x358), 0.5f);
    Pane_SetPos(P40A054(0x358), self + 0x40);
    P40A054(0x35C) = FormIcon_New(self + 0x70, self);
    Pane_SetRoot(P40A054(0x35C), 0);
    FormIcon_SetForm(P40A054(0x35C), B40A054(0x69));
    FormIcon_SetPlaying(P40A054(0x35C), 0);
    Pane_SetPos(P40A054(0x35C), self + 0x40);
}
#undef P40A054
#undef B40A054
#undef F40A054
#pragma opt_propagation reset
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset
#pragma optimize_for_size reset
#pragma cplusplus reset
#undef FormIcon_SetForm
#undef Pane_SetPos



/* Puts the gauge of the player's form in its place. */
s32 LifeConditionGauge_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x70);
}

void* LifePlayerFilter_Create(void* arg0) {
    register void* table;
    fn_1_544330(arg0);
    table = ((u8 *)lbl_1_data_133400);
    M2C_FIELD(arg0, void**, 0) = table;
    return arg0;
}

extern void fn_1_5443BC(void *, int);
extern void Memory_Delete(void *);
s32 LifePlayerFilter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_5443BC((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int LifePlayerFilter_IsOtherPlayer(void* arg0, u32 arg1) {
    return Life_GetPlayerId(arg0) != arg1;
}

int LifePlayerFilter_IsNotPlayerOrOakley(void* arg0, u32 arg1) {
    if (arg1 == Life_GetPlayerId(arg0)) {
        return 0;
    }
    return LifeSeason_GetOakley() != arg1;
}

int fn_1_40A704(void) { return 1; }

extern void Task_Start(void *, void *, s32);
void fn_1_40A818(void *arg0);

/* Starts the daily work on the rosters in MLB Life. */
void* LifeRosterWork_Create(void* arg0) {
    RosterWork_Create(arg0);
    M2C_FIELD(arg0, void**, 0) = ((u8 *)lbl_1_data_133420);
    M2C_FIELD(arg0, s32*, 0x1c6c) = 0;
    return arg0;
}

extern void RosterWork_Destroy(void *, int);
/* Deletes the daily work on the rosters of MLB Life. */
s32 LifeRosterWork_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RosterWork_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the daily work on the rosters of MLB Life. */
void *LifeRosterWork_New(void *arg0) {
    void *p = Memory_New(0x1c70);
    if (p != 0) p = LifeRosterWork_Create(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        fn_1_40A818(p);
    }
    return p;
}
#pragma dont_inline reset
void fn_1_40A818(void *arg0) {
    extern void RosterWork_Init(void *);
    RosterWork_Init(arg0);
}

void fn_1_40A81C(void *arg0) {
    extern void RosterWork_Update(void *);
    RosterWork_Update(arg0);
}

void fn_1_40A820(void) {
    RosterWork_End();
}

void *LifeRosterWork_CreateTrade(void) {
    extern void *LifeTrade_New(void);
    return LifeTrade_New();
}

void LifeMove_AskCallUp(UnkFlags40A9 *arg0, s32 arg1);
u32 LifeMove_MustGoDown(UnkFlags40A9 *arg0);
u32 LifeMove_MustGoUp(UnkFlags40A9 *arg0);
#pragma dont_inline on
/* Looks each day whether the player has to be called up or sent down and makes the move. */
void LifeRosterWork_RunToday(void *arg0) {
    extern void RosterWork_StartDay(void *);
    extern void *CpuTrade_Get(void);
    extern void Life_GetPlayerSlot(void);
    extern u8 Roster_GetSlotLevel(void);
    extern void *LifeSeason_GetMoveRules(void);
    extern void *Season_GetCalendar(void);
    extern s32 Season_GetToday(void);
    extern s32 Season_IsEventDay(void *, s32, s32);
    extern void *RosterPlan_GetShared(void);
    extern void RosterPlan_LoadTeam(void *, s32, s32);
    extern void MajorsPicker_Create(void *);
    extern void MajorsPicker_MovePlayer(void *, u16, s32, s32);
    extern void MajorsPicker_Destroy(void *, s32);
    char buf[0x1B88];
    u16 id;
    void *flags;

    RosterWork_StartDay(arg0);
    ((struct VObj634520 *)CpuTrade_Get())->vf20();
    Life_GetPlayerSlot();
    M2C_FIELD(arg0, s32 *, 0x1C6C) = Roster_GetSlotLevel();
    id = Life_GetPlayerId();
    flags = LifeSeason_GetMoveRules();
    if ((Season_IsEventDay(Season_GetCalendar(), 0x3A, Season_GetToday()) != 0 ||
         Season_IsEventDay(Season_GetCalendar(), 0x1F, Season_GetToday()) != 0) &&
        M2C_FIELD(arg0, s32 *, 0x1C6C) == 2) {
        LifeMove_AskCallUp(flags, 1);
    }
    if (LifeMove_MustGoDown(flags) != 0 || LifeMove_MustGoUp(flags) != 0) {
        RosterPlan_LoadTeam(RosterPlan_GetShared(), Season_GetUserTeam(), 1);
        MajorsPicker_Create(buf);
        if (LifeMove_MustGoDown(flags) != 0) {
            MajorsPicker_MovePlayer(buf, id, 1, 1);
        } else if (LifeMove_MustGoUp(flags) != 0) {
            MajorsPicker_MovePlayer(buf, id, 0, 1);
        }
        MajorsPicker_Destroy(buf, -1);
    }
}
#pragma dont_inline reset

void fn_1_40A990(void) {
}

/* Marks that the player must be called up to the majors. */
void LifeMove_AskCallUp(UnkFlags40A9 *arg0, s32 arg1) {
    arg0->mustGoUp = arg1;
}

/* Tells whether the player must be sent down to the minors. */
u32 LifeMove_MustGoDown(UnkFlags40A9 *arg0) {
    return arg0->mustGoDown;
}

/* Tells whether the player must be called up to the majors. */
u32 LifeMove_MustGoUp(UnkFlags40A9 *arg0) {
    return arg0->mustGoUp;
}

/* Notes that the player was called up or sent down when his level changed today. */
void LifeRosterWork_NoteLevel(void *arg0) {
    extern void *LifeSeason_GetMoveRules(void);
    extern void Life_GetPlayerSlot(void);
    extern u8 Roster_GetSlotLevel(void);
    extern void LifeMove_NoteCallUp(void *);
    extern void LifeMove_NoteSendDown(void *);
    void *obj;
    s32 mode;

    obj = LifeSeason_GetMoveRules();
    Life_GetPlayerSlot();
    mode = Roster_GetSlotLevel();
    if (M2C_FIELD(arg0, s32 *, 0x1C6C) != mode) {
        if (mode == 1) {
            LifeMove_NoteCallUp(obj);
        } else if (mode == 2) {
            LifeMove_NoteSendDown(obj);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C6C) = mode;
}

/* Notes that the player was just called up to the majors. */
void LifeMove_NoteCallUp(void *arg0) {
    *(u32 *)((u8 *)arg0 + 4) |= 0x80000000;
}

/* Notes that the player was just sent down to the minors. */
void LifeMove_NoteSendDown(void *arg0) {
    *(u32 *)((u8 *)arg0 + 4) |= 0x40000000;
}

/* Calls the player up to the majors at once. */
void LifeMove_CallUpNow(void* arg0) {
    extern void MajorsPicker_Create(void*);
    extern void MajorsPicker_MovePlayer(void*, u16, s32, s32);
    extern void MajorsPicker_Destroy(void*, s32);
    char sp8[0x1B90];
    u16 id = Life_GetPlayerId(arg0);
    MajorsPicker_Create(sp8);
    MajorsPicker_MovePlayer(sp8, id, 0, 0);
    MajorsPicker_Destroy(sp8, -1);
}

void* LifeCalendar_GetRuleDateEntry(s32 arg0) {
    extern const s32 gLifeRuleDates[];
    return ((u8 *)gLifeRuleDates) + arg0 * 12;
}

void* LifeCalendar_GetAllStarOffsetEntry(s32 arg0) {
    extern const s32 lbl_1_rodata_294A0[];
    return ((u8 *)lbl_1_rodata_294A0) + arg0 * 16;
}

void* LifeCalendar_GetPeriodEntry(void* arg0) {
    extern const s32 gLifePeriods[];
    return ((u8 *)gLifePeriods) + (s32)arg0 * 8;
}

void* LifeCalendar_GetFixedEventEntry(s32 arg0) {
    extern const s32 gLifeFixedEvents[];
    return ((u8 *)gLifeFixedEvents) + arg0 * 4;
}

void* LifeCalendar_GetWinterStopEntry(void* arg0) {
    extern const s32 gLifeWinterStops[];
    return ((u8 *)gLifeWinterStops) + (s32)arg0 * 4;
}

extern void *lbl_1_data_133448[];
extern void Calendar_Create(void*);
void* LifeCalendar_Create(void* arg0) {
    Calendar_Create(arg0);
    M2C_FIELD(arg0, u32*, 0) = (u32)((u8 *)lbl_1_data_133448);
    return arg0;
}

extern void Calendar_Destroy(void *, int);
s32 LifeCalendar_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Calendar_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
extern void* LifeCalendar_GetRuleDateEntry(s32);
void* fn_1_40ABA8(void* arg0, s32 arg1) {
    return LifeCalendar_GetRuleDateEntry(arg1);
}

extern void* LifeCalendar_GetAllStarOffsetEntry(s32);
void* fn_1_40ABB0(void* arg0, s32 arg1) {
    return LifeCalendar_GetAllStarOffsetEntry(arg1);
}

extern void* LifeCalendar_GetPeriodEntry(void*);
void* fn_1_40ABB8(void* arg0, void* arg1) {
    return LifeCalendar_GetPeriodEntry(arg1);
}

extern void* LifeCalendar_GetFixedEventEntry(s32);
void* fn_1_40ABC0(void* arg0, s32 arg1) {
    return LifeCalendar_GetFixedEventEntry(arg1);
}

extern void* LifeCalendar_GetWinterStopEntry(void*);
void* fn_1_40ABC8(void* arg0, void* arg1) {
    return LifeCalendar_GetWinterStopEntry(arg1);
}

void fn_1_40ABD0(void *arg0) {
    Season_GetEventDate(arg0, 0x1f);
    Season_SetDate();
}

void fn_1_40ABF8(void *arg0) {
    Season_GetEventDate(arg0, 0x18);
    Season_SetToday();
    Season_GetUserTeam();
    Season_GetTeamStadium();
    Travel_SetPlace();
}

#pragma dont_inline reset

s32 fn_1_40AC2C(void) { return 0; }

s32 fn_1_40AC34(void) { return 0; }

/* Starts the work done each day in MLB Life. */
u32* LifeDayWork_Create(u32* arg0) {
    DayWork_Create(arg0);
    *arg0 = (u32)((u8 *)lbl_1_data_133488);
    return arg0;
}

extern void DayWork_Destroy(void *, int);
/* Deletes the daily work of MLB Life. */
s32 LifeDayWork_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayWork_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#define H() ((void *(*)(void))Season_GetCalendar)()
#define A(k) (((s32 (*)(void *, s32, s32))Season_IsStopDay)(H(), k, Season_GetToday()) != 0)
#define B(v, k) (v = ((s32 (*)(void *, s32))Season_GetStopDayOfMonth)(H(), k), ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), v))
#define GIVE() ((void (*)(void))Life_RunPayday)()
/* Runs the change of day in MLB Life and pays the player on the days he gets his money. */
void Life_ProcessDay(void) {
    s32 Life_StartSeasonYear();
    s32 Season_GetLastSpringDay();
    s32 Season_GetStopDayOfMonth();
    s32 Season_IsStopDay();
    s32 Season_GetDayOfMonthAt();
    s32 Season_GetMonthAt();
    s32 Season_GetToday(void);
    s32 Season_GetPreviousDay();
    s32 Life_RunPayday();
    s32 Season_GetDayOfMonth();
    s32 Season_GetMonth(void *);
    void *Season_GetCalendar(void);
    s32 Season_GetYear();
    s32 Life_StartDay();
    s32 Season_StepDay();
    s32 y;
    s32 m;
    s32 d;

    ((void (*)(void))Season_StepDay)();
    ((void (*)(void))Life_StartDay)();
    y = ((s32 (*)(void *))Season_GetYear)(H());
    m = ((s32 (*)(void *))Season_GetMonth)(H());
    d = ((s32 (*)(void *))Season_GetDayOfMonth)(H());
    if (4 <= m && m <= 10) {
        if (d == 25) {
            GIVE();
        }
        if (m == 4 && y > 2008) {
            y = ((s32 (*)(void *, s32))Season_GetPreviousDay)(H(), ((s32 (*)())Season_GetToday)());
            if (((s32 (*)(void *, s32))Season_GetMonthAt)(H(), y) == 3 && ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), y) < 25) {
                GIVE();
            }
        }
    } else if (m == 11) {
        if (A(3) && d >= 25) {
            GIVE();
        }
    } else if (m == 12) {
        if (A(4)) {
            if (B(y, 3) < 25) {
                GIVE();
            }
        }
        if (A(7) && d <= 25) {
            GIVE();
        }
    } else if (m == 1) {
        if (A(8)) {
            if (B(y, 7) < 25) {
                GIVE();
            }
        }
        if (A(11) && d >= 25) {
            GIVE();
        }
    } else if (m == 2) {
        if (A(12)) {
            if (B(y, 11) < 25) {
                GIVE();
            }
        }
        if (A(15) && d >= 25) {
            GIVE();
        }
    } else if (m == 3) {
        if (A(16)) {
            if (B(m, 15) < 25) {
                GIVE();
            }
        }
        if (A(19) && d >= 25) {
            GIVE();
        }
        if (y == 2008 && d == 25) {
            GIVE();
        }
    }
    if (((s32 (*)(void))Season_GetLastSpringDay)() == ((s32 (*)(void))Season_GetToday)()) {
        ((void (*)(void))Life_StartSeasonYear)();
    }
}


void* fn_1_5D8FBC(void);
extern void Life_ClearDay(void*);
/* Forgets the experience of the last day and throws away the worn out articles. */
void LifeDayWork_ClearDay(void) { Life_ClearDay(fn_1_5D8FBC()); }

s32 Season_ProcessMonthStart(void);
void *Season_GetCalendar(void);
s32 Season_GetMonth(void *);
void Life_StartNewYear(void);
void Life_StartMonth(void);
void DayWork_ProcessDay(void);
void Life_EndDay(void);
void LifeContact_ForgetOldFriends(void);
s32 Season_GetEventDate(void *, s32);
s32 Season_GetToday(void);
void fn_1_4A5B08(void);
void DayWork_FinishDay(void);
s32 Season_ProcessMonthEnd(void);
void Life_EndMonth(void);
void Life_KeepNextYearRecord(void);
/* Starts a month in MLB Life; in January it also starts the new year of the player. */
s32 LifeDayWork_ProcessMonthStart(void)
{
    if (!Season_ProcessMonthStart()) {
        return 0;
    }
    if (Season_GetMonth(Season_GetCalendar()) == 1) {
        Life_StartNewYear();
    }
    Life_StartMonth();
    return 1;
}

void* DayWork_ClosePeriods(void);
extern void LifeNews_TellDay(void*);
/* Tells the news of the day in MLB Life. */
void LifeDayWork_TellNews(void) { LifeNews_TellDay(DayWork_ClosePeriods()); }

/* Ends the day in MLB Life: the season's work, the player's day and the friends he forgot. */
void LifeDayWork_EndDay(void)
{
    DayWork_ProcessDay();
    Life_EndDay();
    LifeContact_ForgetOldFriends();
    if (Season_GetToday() == Season_GetEventDate(Season_GetCalendar(), 0x12)) {
        fn_1_4A5B08();
    }
}

void fn_1_40B0E8(void)
{
    DayWork_FinishDay();
}

/* Ends a month in MLB Life; in December it keeps the record of the year. */
s32 LifeDayWork_ProcessMonthEnd(void)
{
    if (!Season_ProcessMonthEnd()) {
        return 0;
    }
    Life_EndMonth();
    if (Season_GetMonth(Season_GetCalendar()) == 12) {
        Life_KeepNextYearRecord();
    }
    return 1;
}

void Life_ApplyTeamMove(void);
void LifeRest_EndOwnEarly(void);
void Life_ShowCondition(void);
/* Applies the player's change of team or level and shows his form of the day. */
void LifeDayWork_ApplyMoves(void) {
    Life_ApplyTeamMove();
    LifeRest_EndOwnEarly();
    Life_ShowCondition();
}

void fn_1_40B160(void) {}

u32* LifeModeData_Create(u32* arg0) {
    ModeData_Create(arg0);
    *arg0 = (u32)&((u8 *)lbl_1_data_1334D0)[0];
    return arg0;
}

extern void ModeData_Destroy(void *, int);
s32 LifeModeData_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModeData_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern u8 *fn_1_5D98F4(s32);
extern void Task_Start(void *, void *, s32);
u8 *fn_1_40B1F8(s32 arg0, s32 arg1) {
    return fn_1_5D98F4(arg0) + arg1 * 0x44;
}

void fn_1_40B22C(void) {}

extern void Task_Start(void *, void *, s32);
void *LifeStatsTable_Create(void *);
void LifeStatsTable_SetKind(void *arg0, void *arg1);
#pragma cplusplus on
class B230Obj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void v38(void *);
};

/* Creates one table of the player's stats with its title. */
extern "C" B230Obj *LifeStatsTable_New(void *arg0, void *arg1, void *arg2) {
    B230Obj *p = (B230Obj *)Memory_New(0x220);
    if (p != 0) {
        p = (B230Obj *)LifeStatsTable_Create(p);
    }
    Task_Start(p, arg0, -1);
    LifeStatsTable_SetKind(p, arg2);
    p->v38(arg1);
    return p;
}

/* Starts one table of the player's stats. */
void *LifeStatsTable_Create(void *arg0) {
    void *p = arg0;
    UpdateTask_Create(p);
    M2C_FIELD(p, void **, 0) = (void *)((u8 *)lbl_1_data_13355C);
    Pane_Create((char *)p + 0x40);
    M2C_FIELD(p, int *, 0x120) = 0;
    M2C_FIELD(p, int *, 0x124) = 0;
    Pane_Create((char *)p + 0x130);
    M2C_FIELD(p, int *, 0x210) = 0;
    M2C_FIELD(p, int *, 0x214) = 0;
    LifeStatsKind_Clear((char *)p + 0x218);
    return p;
}

#pragma cplusplus reset

/* Empties the choice of which table of stats is wanted. */
void LifeStatsKind_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void UpdateTask_Destroy(void*, int);
extern void Pane_Destroy(void *, int);
/* Deletes one table of the player's stats. */
void *LifeStatsTable_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy((u8 *)arg0 + 0x130, -1);
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class VObj40B3C0 {
public:
    virtual ~VObj40B3C0();
};
/* Frees the title of a table of stats. */
extern "C" void LifeStatsTable_Release(void *arg0) {
    VObj40B3C0 *o = M2C_FIELD(arg0, VObj40B3C0 **, 0x120);
    if (o != 0) {
        delete o;
        M2C_FIELD(arg0, int *, 0x120) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
class VObj40B424 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

extern void fn_1_32EB0(void *);
extern void UpdateTask_End_4B1C(void *);
extern void *lbl_1_data_1333E0[];
void LifeStatsTable_Update(void *arg0) {
    fn_1_32EB0(arg0);
}

#pragma cplusplus on
/* Shows or hides a table of stats. */
extern "C" void LifeStatsTable_Show(void *arg0, s32 arg1) {
    ((VObj40B424 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
/* Puts a table of stats in front of or behind the other pictures. */
void LifeStatsTable_SetLevel(void* arg0, s32 arg1) {
    Pane_SetRoot((u8*)arg0 + 0x40, arg1);
}

extern s32 Pane_SetPosXY(void*);
/* Puts a table of stats in its place. */
s32 LifeStatsTable_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

extern void Pane_SetPos(void *, void *);
void LifeStatsTable_SetPoint(void* arg0, void *arg1) {
    Pane_SetPos((u8*)arg0 + 0x40, arg1);
}

extern s32 Pane_GetPos(void*);
s32 LifeStatsTable_GetPoint(void* arg0) {
    return Pane_GetPos((u8*)arg0 + 0x40);
}

extern s32 Pane_GetX(void*);
s32 LifeStatsTable_GetX(void* arg0) {
    return Pane_GetX((u8*)arg0 + 0x40);
}

extern s32 Pane_GetY(void*);
s32 LifeStatsTable_GetY(void* arg0) {
    return Pane_GetY((u8*)arg0 + 0x40);
}

/* Tells how tall a table of stats is. */
void *LifeStatsTable_GetHeight(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x210);
}

/* Tells how many lines a table of stats has. */
void *LifeStatsTable_GetLineCount(u8 *arg0) {
    return *(void **)(arg0 + 0x214);
}

extern void *LifeStatsGrid_GetLine(void *, s32, u32);
extern void LifeCareerCard_BuildFrame(void *);
extern void LifeCareerCard_BuildBusySign(void *);
extern void LifeCareerCard_BuildEmptySign(void *);
extern void LifeCareerCard_BuildLabels(void *);
extern void LifeCareerCard_BuildName(void *);
extern void LifeCareerCard_BuildProfile(void *);
extern void LifeCareerCard_BuildNumbers(void *);
extern void LifeCareerCard_BuildTeams(void *);
extern void LifeCareerCard_Refresh(void *);
/* Gives one line of a table of stats. */
void *LifeStatsTable_GetLine(u8 *arg0, s32 arg1, u32 arg2) {
    if (arg2 == 0) {
        return *(void **)(arg0 + 0x120);
    }
    if (arg2 == *(u32 *)(arg0 + 0x214) - 1) {
        return arg0 + 0x130;
    }
    return LifeStatsGrid_GetLine(*(void **)(arg0 + 0x124), arg1, arg2 - 1);
}
#pragma cplusplus on
class Obj40B4AC {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C(s32 a);
    virtual void f20();
    virtual void f24();
    virtual void f28(f32 x, f32 y);
};
static inline void vA40B4AC(void *p, s32 a) { ((Obj40B4AC *)p)->f1C(a); }
typedef struct { f32 x, y; } P40B4AC;
static inline void vB40B4AC(void *p, P40B4AC *v) { ((Obj40B4AC *)p)->f28(v->x, v->y); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40B4AC;
typedef struct { s32 a; s32 b; u8 c; u8 d[2]; u8 e; u8 f; u8 pad[0x33]; } __attribute__((aligned(16))) Arg40B4AC;
void *LifeStatsGrid_InitSetup(u8 *arg0);
s32 LifeStatsTable_GetLayout(void *arg0, u32 arg1);
void Screen_AttachNode(void *, s32);
s32 Life_IsPitcher(void);
void *LifeStatsTitle_New();
void *LifeStatsGrid_New();
s32 LifeStatsGrid_GetLineCount();
void SeasonLayout_GetPicturePosition(void *, s32, void *);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118();
void Pane_SetRoot(void *, s32);
extern void *lbl_1_data_1334F8;
#pragma ppc_iro_level 0
#pragma function_align 4
/* Builds a table of stats for a pitcher or a batter and works out its height. */
void LifeStatsTable_Build(u8 *self, s32 arg1) {
    Arg40B4AC s;
    Vec40B4AC pos;
    Vec40B4AC off;
    void *o;
    s32 add;
    u8 i;

    Math_ClearVec4(&pos);
    Screen_AttachNode(self + 0x40, arg1);
    Pane_SetRoot(self + 0x40, 0);
    *(void **)(self + 0x120) = LifeStatsTitle_New(self + 0x40, *(s32 *)(self + 0x218));
    Pane_SetRoot(*(void **)(self + 0x120), 0);
    *(s32 *)(self + 0x210) = 0x29;
    (*(s32 *)(self + 0x214))++;
    LifeStatsGrid_InitSetup((u8 *)&s);
    s.a = LifeStatsTable_GetLayout(self, *(u32 *)(self + 0x218));
    if (Life_IsPitcher() != 0) {
        s.b = 2;
    } else {
        s.b = 1;
    }
    if (s.a == 0xB || s.a == 0x14 || s.a == 0x15) {
        s.c = 1;
    } else {
        s.c = 0;
    }
    s.e = 5;
    s.f = 0x1F;
    o = LifeStatsGrid_New(self, self + 0x40, &s);
    *(void **)(self + 0x124) = o;
    vA40B4AC(o, 0);
    SeasonLayout_GetPicturePosition(&off, 0xF67, lbl_1_data_1334F8);
    Math_CopyVec4_F118(&pos, &off);
    o = *(void **)(self + 0x124);
    vB40B4AC(o, (P40B4AC *)&pos);
    *(s32 *)(self + 0x214) += LifeStatsGrid_GetLineCount(*(void **)(self + 0x124));
    for (i = 0; i < (u32)(*(s32 *)(self + 0x214) - 1); i++) {
        add = i == 0 ? 0x20 : 0x1C;
        *(s32 *)(self + 0x210) += add;
    }
    (*(s32 *)(self + 0x214))++;
    *(s32 *)(self + 0x210) += 0x1C;
    Screen_AttachNode(self + 0x130, (s32)(self + 0x40));
    Pane_SetRoot(self + 0x130, 0);
}
#pragma function_align reset
#pragma ppc_iro_level reset



extern void Math_ClearRect(void *);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Math_CopyVec4(void *, void *);
void *LifeStatsGrid_InitSetup(u8 *arg0) {
    f32 screen[4];
    f32 rect1[4];
    f32 rect2[4];
    *(s32 *)(arg0 + 0) = 0;
    *(s32 *)(arg0 + 4) = 1;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[0xA] = 0;
    arg0[0xB] = 0;
    arg0[0xC] = 0;
    Math_ClearRect(arg0 + 0x10);
    Math_ClearRect(arg0 + 0x20);
    Math_ClearRect(arg0 + 0x30);
    Math_CopyVec4(arg0 + 0x10, Math_SetRect(screen, 0.0f, 0.0f, (f32)Layout_GetWidth(), (f32)Layout_GetHeight()));
    Math_CopyVec4(arg0 + 0x20, Math_SetRect(rect1, 0.0f, 0.0f, 0.0f, 0.0f));
    Math_CopyVec4(arg0 + 0x30, Math_SetRect(rect2, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

#pragma push
#pragma peephole off
void LifeStatsKind_Copy(void *__restrict arg0, void *__restrict arg1);
/* Tells a table of stats which one it is. */
void LifeStatsTable_SetKind(void *arg0, void *arg1) {
    LifeStatsKind_Copy((char *)arg0 + 0x218, arg1);
}
/* Copies the choice of a table of stats. */
void LifeStatsKind_Copy(void *__restrict arg0, void *__restrict arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

#pragma pop
void PlayerTable_GetById(u16);
s32 Life_IsPitcher(void);
extern void DayWork_EndRegularDay(void);
extern void DayWork_ProcessWeekEnd(void);
extern void ModeData_CopyToGame(void);
extern void Season_AdvanceDay(void);
extern void Season_CloseYear(void);
extern void Season_IsFinalDay(void);
extern void Season_OpenSeason(void);
extern void PlayerFilter_AllowsTeam(void);
extern void Calendar_SetToday(void);
extern void DayWork_SetPostseason(void);
extern void DayWork_EndSpringDay(void);
extern void ModeData_IsPlayerCopied(void);
extern void ModeData_CopyPlayerContract(void);
extern void fn_1_5D9854(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_1333D8 = 60;
s32 lbl_1_data_1333DC = 15;
void *lbl_1_data_1333E0[8] = {
    0, 0, (void *)LifeConditionGauge_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeConditionGauge_Update, (void *)UpdateTask_End_4B1C, 0
};
void *lbl_1_data_133400[8] = {
    0, 0, (void *)LifePlayerFilter_Destroy, (void *)fn_1_40A704, (void *)PlayerFilter_AllowsTeam, (void *)LifePlayerFilter_IsOtherPlayer, (void *)LifePlayerFilter_IsNotPlayerOrOakley, 0
};
void *lbl_1_data_133420[10] = {
    0, 0, (void *)LifeRosterWork_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_40A81C,
    (void *)fn_1_40A820, (void *)LifeRosterWork_RunToday, (void *)LifeRosterWork_NoteLevel, (void *)LifeRosterWork_CreateTrade
};
void *lbl_1_data_133448[16] = {
    0, 0, (void *)Season_AdvanceDay, (void *)Calendar_SetToday, (void *)fn_1_40AC34, (void *)Season_IsFinalDay,
    (void *)fn_1_40AC2C, (void *)fn_1_40ABD0, (void *)fn_1_40ABF8, (void *)LifeCalendar_Destroy, (void *)fn_1_40ABA8,
    (void *)fn_1_40ABB0, (void *)fn_1_40ABB8, (void *)fn_1_40ABC0, (void *)fn_1_40ABC8, 0
};
void *lbl_1_data_133488[18] = {
    0, 0, (void *)DayWork_SetPostseason, (void *)LifeDayWork_ClearDay, (void *)LifeDayWork_EndDay, (void *)fn_1_40B0E8,
    (void *)LifeDayWork_ApplyMoves, (void *)LifeDayWork_TellNews, (void *)fn_1_40B160, (void *)LifeDayWork_Destroy,
    (void *)DayWork_EndRegularDay, (void *)DayWork_EndSpringDay, (void *)Life_ProcessDay,
    (void *)LifeDayWork_ProcessMonthStart, (void *)Season_OpenSeason, (void *)DayWork_ProcessWeekEnd,
    (void *)LifeDayWork_ProcessMonthEnd, (void *)Season_CloseYear
};
void *lbl_1_data_1334D0[10] = {
    0, 0, (void *)ModeData_CopyToGame, (void *)fn_1_40B22C, (void *)LifeModeData_Destroy, (void *)ModeData_IsPlayerCopied,
    (void *)ModeData_CopyPlayerContract, (void *)fn_1_5D9854, (void *)fn_1_40B1F8, 0
};
void * lbl_1_data_1334F8 = (void *)0x400321f4;

/* Chooses which columns a table of stats has, by its kind and whether he is a pitcher. */
s32 LifeStatsTable_GetLayout(void *arg0, u32 arg1) {
    PlayerTable_GetById(Life_GetPlayerId(arg0));
    if (Life_IsPitcher() != 0) {
        switch (arg1) {
        case 1: return 3;
        case 2: return 4;
        case 4: return 5;
        case 6: return 6;
        case 7: return 7;
        case 8: return 8;
        case 9: return 9;
        case 10: return 10;
        case 11: return 0x14;
        default: return 0;
        }
    } else {
        switch (arg1) {
        case 0: return 0xB;
        case 1: return 0xC;
        case 2: return 0xD;
        case 3: return 0xE;
        case 5: return 0xF;
        case 7: return 0x10;
        case 8: return 0x11;
        case 9: return 0x12;
        case 10: return 0x13;
        case 11: return 0x15;
        default: return 0;
        }
    }
}

/* Creates the card of a finished career: name, birth date, position and teams. */
void *LifeCareerCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == NULL) return NULL;
    p = Memory_New(0x8B0);
    if (p != NULL) p = LifeCareerCard_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, (s32)arg0);
    LifeCareerCard_InitValues(p, arg1);
    LifeCareerCard_BuildParts(p);
    return p;
}

const s32 gLifeRuleDates[36] = {
    6, 2, 2, 7, 3, 2, 4, 2, 0, 7, 3, 0, 5, 2, 0, 6, 3, 0, 5, 1, 0, 6, 2, 0, 6, 1, 3, 6, 1, 4, 9, 1, 3, 9, 1, 4
};
const s32 gLifeWinterStops[20] = {
    305, 312, 319, 326, 335, 342, 349, 359, 0, 7, 14, 21, 31, 44, 48, 55, 60, 63, 72, 77
};
const s32 lbl_1_rodata_294A0[76] = {
    1, 0, -12, 5, 1, 0, -6, 1, 1, 0, -5, 1, 1, 0, -4, 1, 1, 0, -3, 1, 1, 0, -2, 1, 1, 0, -6, 2, 1, 0, -5, 2, 1, 0,
    -4, 2, 1, 0, -3, 2, 1, 0, -2, 2, 1, -12, 0, 7, 1, -9, 0, 7, 1, -8, 0, 7, 1, -7, 0, 7, 1, -6, 0, 7, 1, -5, 0, 7,
    1, -4, 0, 7, 1, -2, 0, 7
};
const s32 gLifePeriods[60] = {
    78, 274, 275, 277, 278, 285, 286, 295, 296, 304, 305, 44, 48, 55, 60, 77, 78, 243, 78, 212, 7, 77, 244, 276,
    312, 335, 342, 349, 278, 304, 78, 304, 60, 304, 0, 30, 31, 59, 60, 90, 91, 120, 121, 151, 152, 181, 182, 212,
    213, 243, 244, 273, 274, 304, 305, 334, 335, 365, 78, 304
};
const s32 gLifeFixedEvents[62] = {
    278, 279, 281, 282, 284, 286, 287, 289, 290, 291, 293, 294, 296, 297, 299, 300, 301, 303, 304, 276, 212, 243,
    305, 305, 312, 319, 326, 335, 342, 349, 0, 48, 60, 77, 0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335,
    304, 326, 359, 297, 319, 349, 305, 7, 105, 277, 359, 305, 244, 276, 60, 0
};
const s32 lbl_1_rodata_297B8[1] = { 0 };
const f64 lbl_1_rodata_297C0[1] = { 4503601774854144.0 };
void *lbl_1_data_13355C[15] = {
    0, 0, (void *)LifeStatsTable_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeStatsTable_Update,
    (void *)LifeStatsTable_Release, (void *)LifeStatsTable_SetLevel, (void *)LifeStatsTable_Show,
    (void *)LifeStatsTable_SetPoint, (void *)LifeStatsTable_SetPos, (void *)LifeStatsTable_GetPoint, (void *)LifeStatsTable_GetX,
    (void *)LifeStatsTable_GetY, (void *)LifeStatsTable_Build
};
