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
extern void *lbl_1_data_133744[];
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

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_5443BC(void *, int);
extern void Memory_Delete(void *);

extern void Task_Start(void *, void *, s32);
void fn_1_40A818(void *arg0);

extern void RosterWork_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

void LifeMove_AskCallUp(UnkFlags40A9 *arg0, s32 arg1);
u32 LifeMove_MustGoDown(UnkFlags40A9 *arg0);
u32 LifeMove_MustGoUp(UnkFlags40A9 *arg0);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_133448[64];
extern void Calendar_Create(void*);

extern void Calendar_Destroy(void *, int);

#pragma dont_inline on
extern void* LifeCalendar_GetRuleDateEntry(s32);

extern void* LifeCalendar_GetAllStarOffsetEntry(s32);

extern void* LifeCalendar_GetPeriodEntry(void*);

extern void* LifeCalendar_GetFixedEventEntry(s32);

extern void* LifeCalendar_GetWinterStopEntry(void*);

#pragma dont_inline reset

extern void DayWork_Destroy(void *, int);

#define H() ((void *(*)(void))Season_GetCalendar)()
#define A(k) (((s32 (*)(void *, s32, s32))Season_IsStopDay)(H(), k, Season_GetToday()) != 0)
#define B(v, k) (v = ((s32 (*)(void *, s32))Season_GetStopDayOfMonth)(H(), k), ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), v))
#define GIVE() ((void (*)(void))Life_RunPayday)()

void* fn_1_5D8FBC(void);
extern void Life_ClearDay(void*);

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

void* DayWork_ClosePeriods(void);
extern void LifeNews_TellDay(void*);

void Life_ApplyTeamMove(void);
void LifeRest_EndOwnEarly(void);
void Life_ShowCondition(void);

extern void ModeData_Destroy(void *, int);

extern u8 *fn_1_5D98F4(s32);
extern void Task_Start(void *, void *, s32);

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

#pragma cplusplus reset

extern void UpdateTask_Destroy(void*, int);
extern void Pane_Destroy(void *, int);

#pragma cplusplus on
class VObj40B3C0 {
public:
    virtual ~VObj40B3C0();
};

class VObj40B424 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

extern void fn_1_32EB0(void *);
extern void UpdateTask_End_4B1C(void *);
extern u8 lbl_1_data_1333E0[32];

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);

extern s32 Pane_SetPosXY(void*);

extern void Pane_SetPos(void *, void *);

extern s32 Pane_GetPos(void*);

extern s32 Pane_GetX(void*);

extern s32 Pane_GetY(void*);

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

#pragma function_align reset
#pragma ppc_iro_level reset



extern void Math_ClearRect(void *);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Math_CopyVec4(void *, void *);

#pragma push
#pragma peephole off

#pragma pop
void PlayerTable_GetById(u16);
s32 Life_IsPitcher(void);

extern void *Pane_Create(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, s32);
extern void LifeCareerCard_InitValues(void *, void *);
extern void LifeCareerCard_BuildParts(void *);
extern u8 lbl_1_data_1336B0[64];
void TeamCellHolder_Init(int *, int);
void TeamCellHolder_InitNull(void *arg0);
void *LifeCareerCard_Create(void *arg0);

void *TeamCellHolder_Destroy(void *arg0, int arg1);
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, int);
void Memory_Delete(void *);
void __destroy_arr(void *, void *, int, int);
#pragma cplusplus on
class Obj40BA74 { public: virtual ~Obj40BA74(); };

#pragma cplusplus reset

typedef struct { u16 c[10]; } Names40BCD8;
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* first values: a date (November 26th 1976) and the default names */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
typedef struct { u32 w[44]; } Data40BDF0;
s32 LifeData_Get(void);
void LifeData_UsePastPlayer(s32, u8);
void LifeData_UseCurrentPlayer(s32);
s32 Life_GetCareerClubCount(void);
s32 Life_GetCareerClub(u16);
Data40BDF0 LifeCareer_GetLastPlayer(void *);
s32 PackedPlayer_GetBirthYear(void *);
s32 PackedPlayer_GetBirthMonth(void *);
s32 PackedPlayer_GetBirthDay(void *);
s32 PackedPlayer_GetProYears(void *);
s32 PackedPlayer_GetMainPosition(void *);
s32 PackedPlayer_GetBattingSide(void *);
s32 PackedPlayer_GetThrowingHand(void *);
s32 PackedPlayer_GetPlateBack(void *);
void *PackedPlayer_GetSavedName(void *);

extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, void *, void *);
extern void *PlayerPlate_New(void *, s32);
extern void SurfBuilder_AddGroup(void *, void *, s32);
extern void SurfBuilder_AddFromFile(void *, void *, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern u8 labelTexts40B[184];
extern void *boxPos40B[10];
extern void *Screen_CreatePanel(void *, s32);
#pragma cplusplus on
class VObj40C93C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};

extern void *markPos40B[2];
extern "C" void *TeamCell_Create(void *, s32, s32);
#pragma cplusplus on
extern "C" void TeamCellHolder_Set(void *, void *);
#pragma cplusplus reset
extern "C" void *TeamCellHolder_Get(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *LifePastPlayerOptions_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x970);
    if (p != 0) {
        p = LifePastPlayerOptions_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    LifePastPlayerOptions_Build(p);
    return p;
}

void *LifePastPlayerOptions_Create(u8 *arg0) {
    u8 *p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_133744);
    p = arg0 + 0xE0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < arg0 + 0x160);
    *(s32 *)(arg0 + 0x160) = 0;
    *(s32 *)(arg0 + 0x164) = 0;
    __construct_array(arg0 + 0x170, Picture_Create, Picture_Destroy, 0x100, 8);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifePastPlayerOptions_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        V40D3C4Obj *p = *(V40D3C4Obj **)(arg0 + 0x160);
        u16 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_133744);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x160) = 0;
        }
        p = *(V40D3C4Obj **)(arg0 + 0x164);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x164) = 0;
        }
        for (i = 0; i < 8; i++) {
            Screen_DetachNode(arg0 + 0x170 + i * 0x100);
        }
        __destroy_arr(arg0 + 0x170, (void *)Picture_Destroy, 0x100, 8);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
struct V40D6F0Obj {
    virtual ~V40D6F0Obj();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
/* The panel of eight slots: its texture file, the files that the page loads, the texts and the places. */
static u32 slotFile40D = 0xF98;
/* also read by LifePastPlayerOptions_InitStatics */
u32 lbl_1_data_1336F8[4] = { 0x1F, 0x647, 0, 0 };
static u32 slotTexts40D[8] = { 0x40000224, 0x4000026C, 0x400002B4, 0x400002FC, 0x40000344, 0x4000038C, 0x400003D4, 0x4000041C };
static u32 boxAPos40D[2] = { 0x40000040, 0x40000044 };
static u32 boxBPos40D[2] = { 0x40000048, 0x4000004C };
static u32 gridPos40D[3] = { 0x40000050, 0x40000054, 0x40000058 };
void LifePastPlayerOptions_BuildLabels(void *);
void LifePastPlayerOptions_BuildFrames(u8 *);
void LifePastPlayerOptions_Build(void *arg0) {
    LifePastPlayerOptions_BuildFrames(arg0);
    LifePastPlayerOptions_BuildLabels(arg0);
}
#pragma cplusplus on
#pragma opt_common_subs off
class VObj40D4FC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40D4FC;
extern "C" void LifePastPlayerOptions_BuildLabels(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec40D4FC step, cur, a, b, c;
    u32 i;
    u32 j;
    Math_ClearVec4(&step);
    Math_ClearVec4(&cur);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Layout_LoadPoint(&a, (void *)slotFile40D, (void *)gridPos40D[0]);
    Layout_LoadPoint(&b, (void *)slotFile40D, (void *)gridPos40D[1]);
    Layout_LoadPoint(&c, (void *)slotFile40D, (void *)gridPos40D[2]);
    step.x = b.x - a.x;
    step.y = c.y - a.y;
    ((void (*)(void *, void *))(Math_CopyVec4_F118))(&cur, &a);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, void *))(Math_CopyVec4_F118))(self + 0xE0 + (u16)i * 16, &cur);
        cur.x += step.x;
    }
    ((void (*)(void *, void *))(Math_CopyVec4_F118))(&cur, &a);
    cur.y += step.y;
    for (i = 4; i < 8; i++) {
        ((void (*)(void *, void *))(Math_CopyVec4_F118))(self + 0xE0 + (u16)i * 16, &cur);
        cur.x += step.x;
    }
    for (j = 0; j < 8; j++) {
        Pane_SetRoot(self + 0x170 + (u16)j * 256, 0);
        ((void (*)(void *, void *))(Screen_AttachNode))(self + 0x170 + (u16)j * 256, self);
        Picture_Load(self + 0x170 + (u16)j * 256, slotFile40D, (void *)slotTexts40D[(u16)j]);
        Pane_SetPos(self + 0x170 + (u16)j * 256, self + 0xE0 + (u16)j * 16);
        ((VObj40D4FC *)(self + 0x170 + (u16)j * 256))->vf10(1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma cplusplus on
class VObj40D6F0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40D6F0;
extern "C" void LifePastPlayerOptions_BuildFrames(u8 *arg0) {
    Vec40D6F0 a, b, c, d;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, (void *)slotFile40D, (void *)boxAPos40D[0]);
    Layout_LoadPoint(&b, (void *)slotFile40D, (void *)boxAPos40D[1]);
    Layout_LoadPoint(&c, (void *)slotFile40D, (void *)boxBPos40D[0]);
    Layout_LoadPoint(&d, (void *)slotFile40D, (void *)boxBPos40D[1]);
    *(void **)(arg0 + 0x160) = (Screen_CreatePanel)(arg0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x160), 0);
    (*(VObj40D6F0 **)(arg0 + 0x160))->vf3C(b.x - a.x, b.y - a.y);
    Pane_SetPos(*(void **)(arg0 + 0x160), &a);
    (*(VObj40D6F0 **)(arg0 + 0x160))->vf10(1);
    *(void **)(arg0 + 0x164) = (Screen_CreatePanel)(arg0, 1);
    Pane_SetRoot(*(void **)(arg0 + 0x164), 0);
    (*(VObj40D6F0 **)(arg0 + 0x164))->vf3C(d.x - c.x, d.y - c.y);
    Pane_SetPos(*(void **)(arg0 + 0x164), &c);
    (*(VObj40D6F0 **)(arg0 + 0x164))->vf10(1);
}
#pragma cplusplus reset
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
void *lbl_1_data_133744[15] = {
    0, 0, (void *)LifePastPlayerOptions_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
