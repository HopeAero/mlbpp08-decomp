/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct Link483D20 { s32 unk0; s32 unk4; } Link483D20;
#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
struct Block497930 { u16 v[49]; };
struct Unk497930 {
    Pair497930 unk0[1];
    Pair497930 unk4[1];
    Pair497930 unk8[1];
    Pair497930 unkC[1];
    u16 unk10;
    u16 unk12;
    Block497930 unk14;
    Pair497930 unk76;
    Pair497930 unk7A;
    Pair497930 unk7E;
    Pair497930 unk82;
    Pair497930 unk86;
    Pair497930 unk8A;
    u16 unk8E;
    Pair497930 unk90;
    Pair497930 unk94;
    Pair497930 unk98;
    Pair497930 unk9C;
    u16 unkA0;
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj483D20 {
public:
    virtual void vf08(s32);
};
struct Holder483D20 {
    void *vtbl;
    VObj483D20 *obj;
};
struct Obj483D20 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder483D20 holder;
    Link483D20 *link;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V489164 { virtual s32 vf08(s32); };
#pragma cplusplus reset
extern void *fn_1_62B6A4(void);
extern int Season_IsInPeriod(int, int, int);
extern s32 Season_GetToday(void);
extern s32 Life_IsPlayerInMajors(void);
extern s32 Schedule_FindTeamGame(s32, s32);
extern s32 Schedule_IsGameState(s32, s32);
extern s32 Season_GetUserTeam(void);
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
extern void *Life_GetDayExp(void *);
extern void LifePlayerData_Copy(void *);
extern void *LifeStats_CopyAll(void *, void *);
extern void LifeStatLine_Copy(void *, void *);
extern void *LifeMode_Create(void *);
extern void LifeMode_Close(void);
extern int LifeMode_Start(void *);
extern s32 PlayerTable_GetById(u16);
extern void *PackedPlayer_GetSavedName(void);
extern s32 LifeContact_GetPersonName(s32);
#pragma cplusplus on
extern "C" u8 *Life_GetFamilyMember(s32);
extern const u8 lbl_1_rodata_2C2C8[];
#pragma cplusplus reset
extern void LifeAgent_GetName(int);
extern void LifeGirl_GetName(int);
extern s32 Season_GetTeamOfPlayer(u16);
extern s32 LifePerson_GetAge(u16);
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
extern u16 lbl_1_bss_1D820[32];
extern s32 LifeGrowthChart_ShowBasic(void *, s32, s32);
extern u8 PackedPlayer_GetPitchSpeed(void *);
extern s32 LifeGrowthChart_FillBasic(void *, s32);
extern u32 Pitch_ClampSpeedKmh(u32);
extern s32 Pitch_KmhToMph(u32);
extern u32 PackedPlayer_GetStamina(u8 *);
extern u32 PackedPlayer_GetControl(u8 *);
extern void *LifeHistoryLine_WriteText(void *, void *, s32, s32);

extern u8 ageRate489[];
extern const f32 lbl_1_rodata_2C758;
typedef struct { u8 v[6]; } Rod2CB60;
typedef struct { u8 a, b, c, d, e, f; } MonthLimits;
/* packed date: year since 1900, then the month */
typedef struct { u32 year : 8; u32 month : 4; u32 rest : 20; } PackedDate;
struct Rod12 { u32 a, b, c; };
extern u8 lbl_1_data_13C494[60];
extern u8 lbl_1_data_13C694[12];
#pragma use_lmw_stmw on
extern Rod2CB60 s_chancesA_48E984;
extern Rod2CB60 s_basesA_48E984;
extern Rod2CB60 s_chancesD_48EA8C;
extern Rod2CB60 s_basesD_48EA8C;
extern u8 lbl_1_bss_1D934[3];
extern s32 LifeHobby_PlayDarts(void *, s32);
extern u8 lbl_1_bss_1D930[3];
extern u32 Random_GetBelow(s32);
extern u8 *Life_GetDayBatting(void);
extern u8 *Life_GetDayStats(void);
extern u16 *Life_GetEquippedItem(s32);
extern void Life_ClearEquippedItem(s32);
extern s32 LifeHobby_PlayGolf();
void *LifeFormList_FindEntry();
extern s32 *LifeContactGroup_FindEntry(void *, u32);
extern int LifeContactTabList_Append();
extern void *CharacterViews_GetView(void *, s32);
extern void CharacterView_SetVisible(void *, u8);
extern void LifeInputPanel_Update(void *);
extern void PanelPictureIter_Clear(void *);
extern void PanelPictureList_Begin(void *, u32);
extern void PanelPictureIter_Copy(void *, void *);
extern void *PanelPictureIter_Get(void *);
extern void LifeInputPanel_Release(void *);
extern void PanelPictureIter_Next(void *);
extern void PanelPictureList_End(void *, void *);
extern int PanelPictureIter_NotEqual(void *, void *);

typedef struct Blob70 { s32 w[27]; } Blob70;
typedef struct Rod2C148 { u32 v[10]; } Rod2C148;
extern Rod2C148 lbl_1_rodata_2C148;
extern s32 CharacterViews_WaitFiles(void *);
extern void LifeContactSteps_Next(void *);
typedef struct V3I485 { s32 x, y, z; } V3I485;
typedef struct Ent485 { V3I485 v; s32 w; } Ent485;
extern V3I485 tabPlaces[];
extern Ent485 blank48589C[];
static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
extern void *CharacterViews_Create(void *, s32);
extern void CharacterViews_LoadFiles(void *);
extern void LifeContactSteps_Run(void *, void *, s32);
typedef struct Ent485x5 { Ent485 e[5]; } Ent485x5;
extern Ent485x5 lbl_1_rodata_2C220;
extern void LifeContactSteps_NextOuter(void *);
extern void *LifeContactBook_FindPerson(void *, s32);
extern void LifeContactBook_Remove(void *, void *);
typedef struct Unk4A2A2C {
    u32 unk0_0 : 4;
    u32 unk0_4 : 4;
    u32 unk0_8 : 24;
} Unk4A2A2C;
typedef struct Unk13C688 { s32 a, b, c; } Unk13C688;
extern void UpdateTask_Create(void *);
extern char lbl_1_data_13C6A0[];
extern char lbl_1_data_13C688[];
extern u32 *Life_GetGirlRecord(s32);
extern s32 LifeGirl_IsLosingPatience(s32, void *);
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 id;
    u16 unk6;
    u16 unk8;
    u16 unkA;
} Unk4A2CB4;
Blob70 *LifeChoiceEntryList_GetAt(void *, u32);
Blob70 *LifeChoiceEntryList_FindEntry(void *, u32);
void *LifeChoiceEntryListIter_Next(void *);
void *LifeChoiceEntryListIter_GetValue(void *);
void *LifeChoiceEntryListIter_Previous(void *);
#pragma cplusplus on
struct V491C90 { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
struct V491CF4 { virtual void vf08(); virtual void *vf0C(); };
#pragma cplusplus reset
void *ListCursor_MoveUp(void *);
int ListCursor_DidMove(void *);
int ListCursor_DidWrap(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern void *lbl_1_bss_1D968[];
extern void *lbl_1_bss_1D938[68];
void LifeChoiceList_StartScroll(char *);
void LifeChoiceEntryListIter_Copy(s32 *, s32 *);
int ListCursor_GetIndex(void *);
void LifeMatchSetup_ApplySettings();
void LifeMatchSetup_SetupGame(u8 *);
void *LifeRoster_Create(void *);
void *LifeRoster_Destroy(void *, int);
void LifeRoster_SetupTodaysMatch(void *);
void LifeMatch_SetupTodaysGame();
s32 LifeMatch_IsReady(s32);
void Match_SetMenuSide(s32);

#pragma cplusplus on
struct Obj492E34 {
    virtual void vf08(void *);
};
struct Obj492900 {
    virtual void vf08(void *);
    virtual void vf0C(void *);
    virtual void vf10(void *);
    virtual void vf14(void *);
    virtual void vf18(void *);
    virtual void vf1C(void *);
    virtual void vf20(void *);
    virtual void vf24(void *);
    virtual void vf28(void *);
    virtual void vf2C(void *);
    virtual void vf30(void *);
    virtual void vf34(void *);
    virtual void vf38(void *);
    virtual void vf3C(void *);
    virtual void vf40(void *);
};
struct Obj47F914 {
    virtual void vf08(void *); virtual void vf0C(void *); virtual void vf10(void *); virtual void vf14(void *);
    virtual void vf18(void *); virtual void vf1C(void *); virtual void vf20(void *); virtual void vf24(void *);
    virtual void vf28(void *); virtual void vf2C(void *); virtual void vf30(void *); virtual void vf34(void *);
    virtual void vf38(void *); virtual void vf3C(void *); virtual void vf40(void *); virtual void vf44(void *);
    virtual void vf48(void *); virtual void vf4C(void *); virtual void vf50(void *);
};
struct Obj47F8B4 {
    virtual void vf08(void *); virtual void vf0C(void *); virtual void vf10(void *); virtual void vf14(void *);
    virtual void vf18(void *); virtual void vf1C(void *); virtual void vf20(void *); virtual void vf24(void *);
    virtual void vf28(void *); virtual void vf2C(void *); virtual void vf30(void *); virtual void vf34(void *);
    virtual void vf38(void *); virtual void vf3C(void *); virtual void vf40(void *); virtual void vf44(void *);
    virtual void vf48(void *); virtual void vf4C(void *); virtual void vf50(void *); virtual void vf54(void *);
    virtual void vf58(void *); virtual void vf5C(void *); virtual void vf60(void *); virtual void vf64(void *);
    virtual void vf68(void *); virtual void vf6C(void *); virtual void vf70(void *); virtual void vf74(void *);
    virtual void vf78(void *); virtual void vf7C(void *); virtual void vf80(void *); virtual void vf84(void *);
    virtual void vf88(void *); virtual void vf8C(void *); virtual void vf90(void *); virtual void vf94(void *);
    virtual void vf98(void *); virtual void vf9C(void *); virtual void vfA0(void *); virtual void vfA4(void *);
    virtual void vfA8(void *); virtual void vfAC(void *); virtual void vfB0(void *); virtual void vfB4(void *);
    virtual void vfB8(void *); virtual void vfBC(void *); virtual void vfC0(void *, s32);
};
struct Obj482E8C {
    virtual ~Obj482E8C();
};
struct Obj482F7C {
    virtual void vf08(s32);
};
struct PtmfHolder496D08 {
    char pad0[0x3c];
    void (PtmfHolder496D08::*pmf3C)();
};
struct Obj48AEAC {
    virtual void vf08(s32); virtual void vf0C(s32); virtual void vf10(s32); virtual void vf14(s32);
    virtual void vf18(s32); virtual void vf1C(s32); virtual void vf20(s32); virtual void vf24(s32);
    virtual void vf28(s32); virtual void vf2C(s32); virtual void vf30(s32);
};
#pragma cplusplus reset
void LifeGrowthChart_Build(void *);
void SeasonChangeGauge_Resume(void *);
void LifeAbilityPlate_ResumeGauge(void *);
extern void *lbl_1_bss_1D818;
extern u8 lbl_1_data_13B738[12];
void LifeForm_Init(void *);
void LifeForm_Copy(void *, const void *);
typedef struct Unk496D30 { s32 a, b, c; } Unk496D30;
typedef struct Tbl496D30 { Unk496D30 e[10]; } Tbl496D30;
extern Tbl496D30 lbl_1_rodata_2D9E8;
extern void LifePastFile_CopyStep(void *, Unk496D30 *);
extern void LifeTalk_TellMorningNews(void);
extern void *LifeSceneQueue_Get(void);
extern void *Life_PopNextScene();
void *LifeFormList_Init(void *);
extern void LifeSceneQueue_Add(void *, s32);
extern struct Obj47F914 *LifeFormPanel_Create(void *);
extern void Screen_Build(void);
extern void LifeGrowth_ApplyDayExp(void);
extern void LifeTalk_TellFormHeld(void);
extern void Life_PlanToday(void *);
extern s32 LifePlan_IsSplit(void *);
extern s32 LifeSeason_GetDayPart(void);
extern void LifeTalk_ReviewNight(void);
extern void fn_1_46A384(void);
extern u8 lbl_1_data_13B6FC[24];
extern struct Obj492900 *LabelHolder_Access(void *);
extern void Picture_Load(void *, s32, s32);
extern s32 LifeChoiceList_GetPictureFile(s32);
typedef struct { s32 a[12]; } Tbl492B44;
extern Tbl492B44 lbl_1_rodata_2CC70;
extern f32 lbl_1_rodata_2CC64;
extern f32 Pane_GetY(void*);
extern s32 ListCursor_GetFirstRow(void*);
extern void *LifeModeData_Create(void *);
extern void *LifeDayWork_Create(void *);
extern void *LifeClinchNews_Create(void *);
extern void *fn_1_492ED8(void *);
extern void *LifePlayerFilter_Create(void *);
extern void CleanupList_Add(void *, void (*)(void));
extern void PlayerFilter_Free(void);
extern void *SeasonMatch_Create(void *);
extern void ModeMatch_Free(void);
extern void ConditionRules_Free(void);
void *LifeMood_Create(void *);
extern void *gPlayerFilter;
extern u8 growC489[40];
extern u8 growF489[32];
extern u8 growH489[240];
typedef struct { u8 b[10]; } Row10;
typedef struct { u8 b[5]; } Row5;
extern void *LifeGrowthChart_Create(void *);
extern void *Memory_NewInHeap(int, int);
extern void *LifeItem_GetData(s32);
extern void PitchChart_AttachTo(void *, void *);
extern u8 lbl_1_data_13B408[216];
extern void *LifeHobbyPanel_Create(void *);
extern void LifeText_Get(s32, s32);
typedef struct U48DC50 { u32 w0; u16 unk4; } U48DC50;
extern void *LifeInputPanel_Create(void *);
extern s32 Life_GetHistoryCount(void);
extern u32 *Life_GetHistoryEntry(s32);
extern u8 lbl_1_data_13C048[112];
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_13B680[112];
extern void PanelPictureList_Create(void *);
extern void Pane_Create(void *);
extern void Slide_Create(void *);
extern void *LifeFormGroupList_Create(void *);
extern void *LifeFormList_Create(void *);
extern void *LifeFormList_Destroy(void *, int);
extern void SeasonTeamCellHolder_Init(void *, s32);
extern void *LifeGaugeHolder_Destroy(void *, int);
extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern u8 lbl_1_data_13C648[];
extern void ListCursor_Create(void *);
extern void *LifeChoiceEntryList_Create(void *);
extern void LabelHolder_InitNull(void *);
extern void PanelHolder_Init(void *, s32);
extern void PanelHolder_InitNull();
extern void PanelHolder_Destroy();
extern void CursorFrameHolder_Init(void *, s32);
extern void LabelHolder_Destroy();
extern u8 lbl_1_data_13C280[];
extern f32 lbl_1_rodata_2CC60;
extern void Math_ClearVec4(void *);
extern void *lbl_1_data_13BB40[];
extern u8 lbl_1_data_13B330[216];
extern void fn_1_47F540(void *);
extern void Life_StartCareer(void *);
extern s32 LifeRivalMaker_New(void *);
extern void Life_CreateRival(void);
extern void *Season_GetModeData(void);
extern s32 SeasonDataBase_IsReady(void *);
extern void SeasonDataBase_RunSetup(void *, s32);
extern void LifeMove_CallUpNow(void);
extern s32 RosterCheck_New(void *);
extern void RosterCheck_Start(void);
extern void *LifeCareerStart_Create(void *);
extern u8 lbl_1_data_13BC70[24];
extern void GrowthPolicy_Create(void*);
extern void PlainScreen_Create(void*);
typedef struct Tbl13BF88 { s32 unk0; s32 *unk4; s32 *unk8; s32 unkC; } Tbl13BF88;
extern Tbl13BF88 *lbl_1_data_13BF88[];
extern void *lbl_1_data_13BFE4[];
extern void *FileData_GetAddress(s32, s32);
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

typedef struct { u32 a : 2; u32 f2 : 1; u32 f3 : 1; u32 g : 4; u32 f8 : 1; u32 f9 : 4; u32 f13 : 1; u32 p : 5; u32 c : 3; u32 d : 5; u32 r : 5; } W488AE0;
typedef struct { void *x; u8 pad[8]; W488AE0 w; } E488AE0;
typedef struct { u32 vt; u8 pad[0x1b80]; E488AE0 e[1]; } S488AE0;
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;

extern void* lbl_1_bss_1DA18[];

typedef struct S371C { int pad; int a[3]; int n; } S371C;

typedef struct { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, aA, aB, aC, aD, aE, aF, a10, a11, a12, a13, a14; } S21;
typedef struct { u8 x[3]; } T3;
typedef struct { u8 x[4]; } T4;
typedef struct { u16 a; u8 b; } S3;
typedef struct { u16 a; u8 b; u8 c; } S4;
typedef struct { u8 b[0x15]; } S15;
typedef struct { u32 a; u32 b; u16 c; } S10;
extern void PackedDate_CopyFrom(void *, void *);
typedef struct { s32 w[40]; } A0Blk;
extern void* lbl_1_bss_1DA20[];
extern void LifePastFile_Start(void *);
extern void LifePastFile_SetStep(void *, int);
extern s32 PastSavePort_New(void *, s32);
typedef struct Vt491 { int a, b; void (*dtor)(void *, int); } Vt491;
typedef struct Nd491 { Vt491 *vt; struct Nd491 *next; struct Nd491 *prev; } Nd491;
typedef struct Ls491 { int pad; Nd491 head; char pad2[0x6c]; int count; } Ls491;
extern unsigned int lbl_1_data_13C2C0[4];
void LifeChoiceEntryList_Clear(void *);
void* LifeChoiceEntryListNode_Destroy(void* arg0, int arg1);
void *LifeChoiceEntryListNode_InitSentinel(void *);
#pragma cplusplus on
struct Obj491 {
    virtual void vf08(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj48E {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj491CD4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};
#pragma cplusplus reset
extern void LifeInputPanel_Open(void *);
extern u8 Life_GetHobby(void);
extern void ListCursor_SetIndex(void *, s32);
extern void LifeInputPanel_SetState(void *, s32);
extern void fn_1_4C05E8(void);
extern void LifeInputPanel_KeepChoice(void *);
extern void Life_SetHobby(s32);
extern void Task_Start(void *, void *, s32);
extern void *LifePastFile_Create(void *, s32);
extern void *LifePastFile_CreateCareers(void *);
typedef struct Unk4A2BC4Msg {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
} Unk4A2BC4Msg;
extern s32 Season_GetCalendar(void);
extern s32 Season_HasGamesNow(s32);
extern s32 Season_GetYear(s32);
extern s32 Season_GetMonth(s32);
extern s32 Season_GetDayOfMonth(s32);
extern void Life_AddHistoryEntry(Unk4A2BC4Msg *);
static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}
typedef struct Date489 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
} Date489;
extern s32 Life_CalcAgeToday(Date489 *);
extern Date489 *LifePerson_GetBirthDate(s32);
typedef struct VTbl487 {
    void *pad[4];
    s32 (*slot4)(void *, u16);
} VTbl487;
typedef struct VTblDtor {
    void *pad[2];
    void (*dtor)(void *, s32);
} VTblDtor;
typedef struct VObj487 { VTblDtor *vt; } VObj487;
typedef struct VObj487B { VTbl487 *vt; } VObj487B;
#pragma cplusplus on
struct VObj488 { virtual ~VObj488(); };
struct VObj489 { virtual void v0(); virtual void v1(); virtual s32 v2(u16); };
#pragma cplusplus reset
typedef struct Ev487 {
    s32 a;
    s32 b;
    u16 c;
    s16 pad;
    Date489 date;
    u16 days;
    u8 d;
} Ev487;
typedef struct Flag487 {
    u32 pad : 13;
    u32 f : 1;
    u32 rest : 18;
} Flag487;
extern void LifeContactInfo_Create(Ev487 *);
extern void *LifeContactBook_Get(void);
s32 Life_GetFiancee(void);
s32 Life_GetSpouse(void);
s32 Life_GetHouse(void);
s32 Life_GetRank(void);
u32 Life_IsDating(s32);
s32 Life_CountCars(void);
extern void LifeContactBook_Add(void *, Ev487 *);
void* Memory_New(s32);
typedef struct Node4827C4 { s32 a, b; s16 c; s16 pad; u32 hi:17; u32 lo:15; s16 d; u8 e, f; } Node4827C4;
typedef struct Pool4827C4 {
    void *vt0; void *vt4; s32 cnt; s32 one; s32 z10; void *vt14; Node4827C4 *head18; Node4827C4 *tail1c;
    Node4827C4 nodes[200];
    void *vtFC0;
} Pool4827C4;
extern u8 lbl_1_data_13B760[12];
extern u8 lbl_1_data_13B76C[12];
extern void *LifeMatchSetup_Create(void *);
extern s8 lbl_1_bss_1D870;
extern Date489 lbl_1_bss_1D874;
extern const u8 gLifeRomances[6][48];
extern u16 *LifeText_GetName(int, int);
extern u16 *Text_Append(u16 *, u16 *);
extern u16 lbl_1_bss_1D998[0x40];
extern void Screen_AttachNode();
extern void LifeGaugeHolder_Init(int *, int);
#pragma cplusplus on
struct VObj3C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf3C(void *);
};
struct VObj5C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void *vf5C();
};
#pragma cplusplus reset



extern void PlainScreen_Destroy(void*, int);
extern s32 *LifeContactTabList_FindEntry(void *, u32);
extern u8 lbl_1_data_13B784[12];
extern u8 lbl_1_data_13B778[12];
extern void Memory_Delete(void*);

#pragma cplusplus on
struct Obj47F544 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    char pad4[0x2928];
    s32 unk292C;
};
#pragma cplusplus reset
extern void Season_SetYearIndex(s32);
extern s32 RosterCheck_IsRunning(s32);
extern void LifeTalk_TellOpening(void);

Unk8003E330* LifeDayEnd_Create(Unk8003E330* arg0);

void* LifeDayStart_Create(void* arg0);

extern u8 lbl_1_data_13B4E0[216];

void *LifeFormGroupList_Init(void *);
extern u8 lbl_1_data_13B6F0[12];

void *LifeFormGroupList_DestroyBase(void *, int);
#pragma dont_inline on

#pragma dont_inline reset

void *LifeFormList_DestroyBase(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void LifeFormPanel_FillGroups(void *);
extern void LifeFormPanel_ShowForms(void *);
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

#pragma dont_inline reset
#pragma cplusplus reset


extern void **PanelPictureList_At(void *, u32);

#pragma cplusplus on
extern "C" s32 CursorFrame_FitPictureFromFile(...);
extern "C" s32 ListCursor_InitGrid(...);
extern "C" void LifeFormGroupList_GetCount(void);
#pragma ppc_iro_level 1
class C4809E0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4809E0;
extern "C" { V4809E0 SeasonLayout_GetPicturePosition(s32, s32); void Math_CopyVec4_F118(V4809E0 *, const V4809E0 *); }
extern "C" { u32 PanelPictureList_GetSize(void *); void ScrollBar_Show(void *, s32); extern s32 lbl_1_data_13B5B8[]; extern s32 lbl_1_data_13B5CC[]; }
#define NB(p) (((u32 (*)(void *))LifeFormGroupList_GetCount)(p))
#define OBJ(off, i) (*PanelPictureList_At((u8 *)self + off, i))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern Rod2C148 lbl_1_rodata_2C170;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern int LifeFormGroupList_Append();
extern int LifeFormList_Append();

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_13B714[12];
int LifeFormGroupList_Clear(void *);
void *LifeFormGroupList_DestroyBlock(void *, s32);

s32 *LifeFormGroupList_FindEntry(void *, u32);

#pragma cplusplus on
class VObj482040 {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

extern u8 lbl_1_data_13B72C[12];
void *LifeFormList_Init(void *);
void *LifeFormList_InitBlock(void *);

int LifeFormList_Clear(void *);
void *LifeFormList_DestroyBlock(void *, s32);

void *LifeFormList_FindEntry();

#pragma cplusplus on

#pragma cplusplus reset

int LifeFormList_AddBlock(void *);

#pragma cplusplus on
class VObj4824A8 {
public:
    virtual ~VObj4824A8();
};

#pragma cplusplus reset

extern u32 lbl_1_data_13B720[3];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *lbl_1_bss_1D818;
extern u8 lbl_1_data_13B738[12];
void LifeForm_Init(void *);

#pragma cplusplus on
#pragma auto_inline off
static inline char *skip483B58(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483B58 {
    u32 idx;
    char *list;
    It483B58(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483B58 &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483B58(node, n);
        return node + r * 0x14 + 0xC;
    }
};
struct L483B58 {
    u8 pad[4];
    u8 head[4];
    u32 count;
};

#pragma auto_inline reset

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};
struct L483C3C {
    u8 pad[4];
    u8 head[4];
    u32 count;
};

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *LifeContactPanel_Create(void *);
void LifeContactPanel_SetFullRows(void *, void *);
void *LifeContactTab_Destroy(void *, s32);
void *LifeContactGroup_Create(void *);
void *LifeContactGroup_Destroy(register void *, register int);
void *LifeContactTabList_Create(void *);
void LifeContactSteps_Init(s32 *);
#pragma cplusplus on
extern "C" void *LifeContactTab_Create(void *);
#pragma cplusplus reset
#pragma cplusplus on
class Obj483E98 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void v2C(void *);
};

#pragma cplusplus reset

void *LifeContactGroup_Init(void *);
extern u8 lbl_1_data_13B89C[12];

void *LifeContactGroup_DestroyBase(void *, int);

void *LifeContactTabList_Init(void *);
extern u8 lbl_1_data_13B890[12];

#pragma dont_inline on
void *LifeContactTabList_DestroyBase(void *, int);

#pragma dont_inline reset

extern u8 lbl_1_data_13B860[];
extern void UpdateTask_End_4B1C(void *);
extern void UpdateTask_Destroy(void *, int);

#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" void LifeContactTab_Release(void *);
extern "C" void UpdateTask_End_4B1C(void *);

extern "C" void LifeContactPanel_RunSteps(u8 *arg0);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" void LifeContactPanel_PlaceCursor(u8 *arg0);
extern "C" s32 LifeContactPanel_ShowRows(...);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void *ListCursor_MoveDown(void *);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void LifeContactPanel_ShowTab(u8 *arg0);
extern "C" s32 Input_IsUpPressed(s32);
#pragma opt_propagation off
extern "C" void fn_1_32EB0(void *);
extern "C" s32 ListCursor_GetLastVisibleRow(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
struct Item484430 { u8 d[0x6c]; };
struct Self484430 {
    u8 pad0[0x1e00];
    u8 x1e00[0x6c];
    Item484430 items[1];
    u8 pad1[0x2160 - 0x1ed8];
    s32 val[8];
    void *p2180;
    u8 pad2[0x2ba8 - 0x2184];
    u8 x2ba8;
    u8 pad3[0x2bd4 - 0x2ba9];
    u8 x2bd4;
};

#pragma opt_propagation reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY();
extern s32 ListCursor_GetVisibleRow(void *);
extern void CursorFrameHolder_Access(void *);
extern f64 lbl_1_rodata_2CC68;

extern s32 Pane_SetPos(void*);

typedef struct { u32 v[7][4]; } Tbl484A08;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec484A08;
typedef struct { u8 win0[0x100], win1[0x100], win2[0x100], win3[0x100]; s32 x400, x404, x408; s32 x40c; s32 x410; s32 *x414; u8 pad[8]; } E484A08;
extern u32 tabColours[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Obj4856D8;
extern "C" void LifeContactTab_SetChosen(Obj4856D8 *arg0, s32 arg1);
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void ScrollBar_SetCount(void *, s32);
extern void ScrollBar_SetPageRows(void *, s32);
int LifeContactTabList_ReadCount(int *arg0);
int LifeContactGroup_ReadCount(int *arg0);
int LifeContactGroup_Append();

#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct { u8 pad[0x6C]; } E484F3C;

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 fn_1_83590(void *);
extern s32 LifeContactRow_CannotCall(void *);
typedef struct E6C { u8 pad[0x6C]; } E6C;
extern const f64 lbl_1_rodata_2C218;
#pragma cplusplus on
class Obj485354 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class Obj485424 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Sub4856D8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Sub4856D8B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class Obj4856D8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    u8 pad0[0xFC];
    Sub4856D8 sub100;
    u8 pad1[0xFC];
    Sub4856D8 sub200;
    u8 pad2[0xFC];
    Sub4856D8B sub300;
};

extern "C" s32 LifeContact_GetKind(void *);
extern "C" s32 LifeContact_GetPersonId(void *);
extern "C" u32 LifeContact_GetId(void *);
extern "C" s32 Player_GetTeam(u16);
#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

extern void LifeContactSteps_Next(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13B8A8[12];
int LifeContactTabList_Clear(void *);
void *LifeContactTabList_DestroyBlock(void *, s32);
void *LifeContactTabList_InitBlock(void *);
void *LifeContactGroup_InitBlock(void *);

s32 *LifeContactTabList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13B8C0[12];

extern u8 lbl_1_data_13B8C0[12];
int LifeContactGroup_Clear(void *);
void *LifeContactGroup_DestroyBlock(void *, s32);

s32 *LifeContactGroup_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

int LifeContactGroup_AddBlock(void *arg0);

extern u32 lbl_1_data_13B8CC[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13B8B4[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void *LifeContactRow_Create(void *);
extern void Pane_Create(void *);
#pragma cplusplus on
class VCls4866B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};

extern "C" void *LifeContactRow_New(void *arg0) {
    void *p = Memory_New(0xD20);
    if (p != 0) {
        p = LifeContactRow_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((VCls4866B0 *)p)->vf3C();
    return p;
}

extern void *lbl_1_data_13BA28[];
void *LifeContactRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13BA28);
    Pane_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1C0);
    *(s32 *)((u8 *)arg0 + 0x2C0) = 0;
    Picture_Create((u8 *)arg0 + 0x2D0);
    *(s32 *)((u8 *)arg0 + 0x3D0) = 0;
    Picture_Create((u8 *)arg0 + 0x3E0);
    *(s32 *)((u8 *)arg0 + 0x4E0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4F8) = 0;
    Picture_Create((u8 *)arg0 + 0x500);
    Picture_Create((u8 *)arg0 + 0x600);
    *(s32 *)((u8 *)arg0 + 0x700) = 0;
    Pane_Create((u8 *)arg0 + 0x710);
    Picture_Create((u8 *)arg0 + 0x7F0);
    *(s32 *)((u8 *)arg0 + 0x8F0) = 0;
    Picture_Create((u8 *)arg0 + 0x900);
    Picture_Create((u8 *)arg0 + 0xA00);
    Picture_Create((u8 *)arg0 + 0xB00);
    *(s32 *)((u8 *)arg0 + 0xC00) = 0;
    *(u8 *)((u8 *)arg0 + 0xC04) = 0;
    Picture_Create((u8 *)arg0 + 0xC10);
    *(s32 *)((u8 *)arg0 + 0xD10) = 0;
    *(s32 *)((u8 *)arg0 + 0x4E4) = 0;
    *(s32 *)((u8 *)arg0 + 0x4E8) = 0;
    *(s32 *)((u8 *)arg0 + 0x4EC) = 0;
    *(s32 *)((u8 *)arg0 + 0x4F0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4F4) = 0;
    return arg0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *LifeContactRow_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_13BA28[];
    extern void Picture_Destroy(void *, s32);
    extern void Pane_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    u8 *self = (u8 *)arg0;
    u32 off;
    u32 i;
    VObj483D20 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_13BA28);
        obj = *(VObj483D20 **)(self + 0xD10);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0xD10) = 0;
        }
        obj = *(VObj483D20 **)(self + 0x2C0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2C0) = 0;
        }
        obj = *(VObj483D20 **)(self + 0x3D0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x3D0) = 0;
        }
        obj = *(VObj483D20 **)(self + 0x4E0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4E0) = 0;
        }
        obj = *(VObj483D20 **)(self + 0x4F8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4F8) = 0;
        }
        for (i = 0; i < 5; i++) {
            off = (u8)i * 4;
            obj = *(VObj483D20 **)(self + off + 0x4E4);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj483D20 **)(self + (s32)off + 0x4E4) = 0;
            }
        }
        obj = *(VObj483D20 **)(self + 0x700);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x700) = 0;
        }
        obj = *(VObj483D20 **)(self + 0x8F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x8F0) = 0;
        }
        Picture_Destroy(self + 0xC10, -1);
        Picture_Destroy(self + 0xB00, -1);
        Picture_Destroy(self + 0xA00, -1);
        Picture_Destroy(self + 0x900, -1);
        Picture_Destroy(self + 0x7F0, -1);
        Pane_Destroy(self + 0x710, -1);
        Picture_Destroy(self + 0x600, -1);
        Picture_Destroy(self + 0x500, -1);
        Picture_Destroy(self + 0x3E0, -1);
        Picture_Destroy(self + 0x2D0, -1);
        Picture_Destroy(self + 0x1C0, -1);
        Pane_Destroy(self + 0xE0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus off
extern int SurfBuilder_AddGroup();
extern s32 fn_1_46E358();
extern int SurfBuilder_Build();
#pragma cplusplus on
s32 lbl_1_data_13B8D8[7] = {0x40068224, 0x40068120, 0x40068328, 0x40068530, 0x4006801C, 0x40067F18, 0x4006842C};
s32 lbl_1_data_13B8F4[9] = {0x400687F4, 0x4006883C, 0x40068884, 0x400688CC, 0x40068914, 0x4006895C, 0x400689A4, 0x400689EC, 0x40068A34};
s32 lbl_1_data_13B918[22] = {0x40068AE4, 0x40068B2C, 0x40068B74, 0x40068BBC, 0x40068C04, 0x40068C4C, 0x40068C94, 0x40068CDC, 0x40068D24, 0x4006856C, 0x400685B4, 0x400685FC, 0x40068644, 0x4006868C, 0x400686D4, 0x4006871C, 0x40068764, 0x400687AC, 0x40069918, 0x40069960, 0x400699A8, 0x40069A1C};
s32 lbl_1_data_13B970[10] = {0x40069278, 0x400692C0, 0x40069308, 0x40069350, 0x40069398, 0x400693E0, 0x40069428, 0x40069470, 0x400694B8, 0x0};
s32 lbl_1_data_13B998[6] = {0x40068DB0, 0x40068DF8, 0x40068E40, 0x40068E88, 0x40068ED0, 0x40068F18};
s32 lbl_1_data_13B9B0[4] = {0x40069038, 0x40069080, 0x40069158, 0x400691A0};
s32 lbl_1_data_13B9C0[1] = {0x40068FF0};
s32 lbl_1_data_13B9C4[1] = {0x40069500};
s32 lbl_1_data_13B9C8[5] = {0x40069548, 0x40069590, 0x400695D8, 0x40069620, 0x40069668};
s32 lbl_1_data_13B9DC[5] = {0x400696B0, 0x400696F8, 0x40069740, 0x40069788, 0x400697D0};
s32 lbl_1_data_13B9F0[6] = {0x4006671C, 0x40066720, 0x40066724, 0x40066728, 0x40066718, 0x0};
s32 lbl_1_data_13BA08[2] = {0x40069D48, 0x40069C90};
s32 lbl_1_data_13BA10[2] = {0x40069D90, 0x40069CD8};
s32 lbl_1_data_13BA18[2] = {0x40069A88, 0x40069AD0};
s32 lbl_1_data_13BA20[1] = {0x40003BBC};
static inline s32 T3_486(s32 n) { return *(s32 *)((u8 *)lbl_1_data_13B970 + (n - 1) * 4); }
static inline s32 T4_486(u32 n) { return *(s32 *)((u8 *)lbl_1_data_13B998 + (n - 6) * 4); }
static inline s32 T5_486(u32 n) { return *(s32 *)((u8 *)lbl_1_data_13B9B0 + (n - 12) * 4); }
class P486 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(void *); };
typedef struct D486 { u32 year : 8; u32 month : 4; u32 day : 5; u32 rest : 15; } D486;
typedef struct O486 { u8 a0[0x2c0]; void *p2c0; u8 a2c4[0x4e4 - 0x2c4]; void *p4e4; void *p4e8; void *p4ec; void *p4f0; void *p4f4; P486 *p4f8; u8 a4fc[0x700 - 0x4fc]; void *p700; u8 a704[0x8f0 - 0x704]; void *p8f0; u8 a8f4[0xc00 - 0x8f4]; void *pc00; } O486;
struct Date487954;
extern "C" Date487954 *LifeContact_GetBirthDate(s32 *arg0);
#define DFB8(o, a, b) ((void (*)(void *, s32, s32))Picture_Load)((o), (a), (b))
#pragma opt_optimizecontrolflow off
#pragma fp_contract off
static inline s32 levelRow486A70(u8 level) {
    if (level <= 3) return 0;
    else if (3 < level && level <= 8) return 1;
    else return 2;
}
extern "C" void SurfBuilder_Clear(void *);
extern "C" u16 Life_GetAgent(void);
extern "C" s32 LifeContact_GetAge(s32 *arg0);
extern "C" s32 LifeContact_GetFace(void *self);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" u8 LifeContact_GetTrust(void *p);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void LifeContactRow_SetContact(void *arg0, void *arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    V4809E0 a;
    V4809E0 b;
    V4809E0 c;
    V4809E0 t1;
    V4809E0 t3;
    V4809E0 t2;
    V4809E0 t4;
    V4809E0 t5;
    s32 f29;
    s32 f28;
    s32 f27;
    u32 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    ((O486 *)self)->pc00 = arg1;
    f29 = 0;
    f28 = 0;
    f27 = 1;
    ((void (*)(void *))SurfBuilder_Clear)(((O486 *)self)->p2c0);
    ((void (*)(void *))SurfBuilder_Clear)(((O486 *)self)->p700);
    ((void (*)(void *))SurfBuilder_Clear)(((O486 *)self)->p8f0);
    if (((s32 (*)(void *))LifeContact_GetKind)(((O486 *)self)->pc00) == 1) {
        u32 k;
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O486 *)self)->p2c0, 0x1098, lbl_1_data_13B8D8[0]);
        k = (u8)((u32 (*)(s32))PackedPlayer_GetMainPosition)(((s32 (*)(u16))PlayerTable_GetById)(((u32 (*)(void *))LifeContact_GetId)(((O486 *)self)->pc00)));
        DFB8(self + 0x900, 0x1098, T3_486(k));
        DFB8(self + 0x500, 0x1098, 0x40069BD0);
    } else if (((s32 (*)(void *))LifeContact_GetKind)(((O486 *)self)->pc00) == 2) {
        u32 r = ((s32 (*)(void *))fn_1_46E358)(((O486 *)self)->pc00);
        u32 sub = (u8)r;
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O486 *)self)->p2c0, 0x1098, lbl_1_data_13B8D8[(u8)r]);
        i = (u8)((s32 (*)(void *))LifeContact_GetPersonId)(((O486 *)self)->pc00);
        if (i >= 1 && i <= 5) {
            DFB8(self + 0x900, 0x1098, lbl_1_data_13B9C0[0]);
            DFB8(self + 0x500, 0x1098, 0x40069BD0);
            if ((s32)i == ((s32 (*)(void))Life_GetAgent)()) {
                DFB8(self + 0xB00, 0x1098, lbl_1_data_13BA18[1]);
                f28 = 1;
            }
        } else if (i >= 6 && i <= 11) {
            if (sub == 2) {
                DFB8(self + 0x900, 0x1098, T4_486(i));
                DFB8(self + 0x500, 0x1098, 0x40069B88);
                f29 = 1;
                if (((u32 (*)(s32))Life_IsDating)(i) != 0) {
                    DFB8(self + 0xB00, 0x1098, lbl_1_data_13BA18[0]);
                    f28 = 1;
                }
            } else {
                DFB8(self + 0x900, 0x1098, lbl_1_data_13B9C4[0]);
                DFB8(self + 0x500, 0x1098, 0x40069B40);
                f29 = 1;
            }
        } else if (i >= 12 && i <= 15) {
            DFB8(self + 0x900, 0x1098, T5_486(i));
            DFB8(self + 0x500, 0x1098, 0x40069C18);
            f27 = 0;
        } else if (i >= 100 && i <= 106) {
            u8 *q = ((u8 *(*)(s32))Life_GetFamilyMember)(i - 100);
            u32 kind = (u8)*(u32 *)q;
            if (kind == 3) {
                DFB8(self + 0x900, 0x1098, lbl_1_data_13B9C4[0]);
            } else if (kind == 1) {
                DFB8(self + 0x900, 0x1098, lbl_1_data_13B9C8[q[0x1D]]);
                levelRow486A70(((s32 (*)(void *))LifeContact_GetAge)(((O486 *)self)->pc00));
            } else if (kind == 2) {
                DFB8(self + 0x900, 0x1098, lbl_1_data_13B9DC[q[0x1D]]);
                levelRow486A70(((s32 (*)(void *))LifeContact_GetAge)(((O486 *)self)->pc00));
            } else {
                ((P486 *)(self + 0x900))->v10(0);
            }
            DFB8(self + 0x500, 0x1098, 0x40069B40);
            f29 = 1;
        } else if (i == 16) {
            DFB8(self + 0x900, 0x1098, 0x40068E40);
            DFB8(self + 0x500, 0x1098, 0x40069BD0);
            f27 = 0;
        } else if (i == 21) {
            DFB8(self + 0x900, 0x1098, 0x40069818);
            DFB8(self + 0x500, 0x1098, 0x40069BD0);
            f27 = 0;
        } else if (i == 20) {
            DFB8(self + 0x900, 0x1098, 0x40068FA8);
            DFB8(self + 0x500, 0x1098, 0x40069BD0);
            f27 = 0;
        } else {
            ((P486 *)(self + 0x900))->v10(0);
            DFB8(self + 0x500, 0x1098, 0x40069BD0);
        }
    } else {
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O486 *)self)->p2c0, 0x1098, lbl_1_data_13B8D8[0]);
        DFB8(self + 0x500, 0x1098, 0x40069BD0);
    }
    DFB8(self + 0xA00, 0xFD5, ((s32 (*)(void *))LifeContact_GetFace)(((O486 *)self)->pc00));
    DFB8(self + 0x1C0, 0x1098, ((s32 (*)(void *, s32))SurfBuilder_Build)(((O486 *)self)->p2c0, 1));
    ((P486 *)(self + 0x3E0))->v10(f27);
    ((O486 *)self)->p4f8->v50(((O486 *)self)->pc00);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4e4, ((s32 (*)(void *))LifeContact_GetAge)(((O486 *)self)->pc00), 1, 0);
    {
        D486 *d = ((D486 *(*)(void *))LifeContact_GetBirthDate)(((O486 *)self)->pc00);
        if (d == 0) {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4e8, 0, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4ec, 0, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4f0, 0, 1, 0);
        } else {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4e8, d->year + 1900, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4ec, d->month, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4f0, d->day, 1, 0);
        }
    }
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4f4, arg2, 1, 0);
    ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t1, 0x1098, 0x40066734);
    Math_CopyVec4_F118(&a, &t1);
    ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t2, 0x1098, 0x40066738);
    ((void (*)(V4809E0 *, V4809E0 *, V4809E0 *))Vec_Subtract)(&t3, &t2, &a);
    Math_CopyVec4_F118(&b, &t3);
    ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t4, 0x1098, 0x4006672C);
    Math_CopyVec4_F118(&c, &t4);
    f29 *= sizeof(s32); /* from here on an offset in the tables */
    for (u32 j = 0; j < 5; j++) {
        ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddFromFileAt)(((O486 *)self)->p700, 0x1098, *(s32 *)((u8 *)lbl_1_data_13BA08 + f29), a.x + b.x * (f32)(u8)j, a.y);
        ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddFromFileAt)(((O486 *)self)->p8f0, 0x1098, *(s32 *)((u8 *)lbl_1_data_13BA10 + f29), b.x * (f32)(u8)j, 0);
    }
    DFB8(self + 0x600, 0x1098, ((s32 (*)(void *, s32))SurfBuilder_Build)(((O486 *)self)->p700, 0));
    DFB8(self + 0x7F0, 0x1098, ((s32 (*)(void *, s32))SurfBuilder_Build)(((O486 *)self)->p8f0, 0));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x710, a.x + c.x, a.y + c.y);
    {
        u32 n = (u8)((s32 (*)(void *))LifeContact_GetTrust)(((O486 *)self)->pc00);
        f32 fn = n;
        f32 w = 19.0f + 4.0f * b.x;
        f32 v = ((s32 (*)(void))Layout_GetHeight)();
        ((void (*)(void *, void *))Pane_SetRect)(self + 0x710, ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(&t5, 0.0f, 0.0f, w * (fn / 100.0f) - 1.0f, v));
    }
    ((P486 *)(self + 0xB00))->v10(f28);
    ((P486 *)(self + 0x1C0))->v10(1);
}
#pragma fp_contract reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus reset


extern "C" void LifeContactRow_SetCannotCall(u8 *arg0, u8 arg1) {
    arg0[0xC04] = arg1;
    ((Obj48E *)(arg0 + 0xC10))->vf10();
}

#pragma cplusplus reset

s32 LifeContactRow_CannotCall(void *);
s32 LifeContactRow_CannotCall(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xC04);
}
extern int Picture_SetData();
extern int SurfBuilder_AddGroup();
extern int Picture_SetAutoPos();
extern int Pane_SetRectTransformed();
extern int Pane_SetClipping();
extern int NumberText_SetAlign();
extern int NumberText_Create();
extern int LifeContactPlate_New();
extern int SurfBuilder_Build();
extern int SurfBuilder_AddFromFile();
extern int SurfBuilder_Create();
// x
#pragma cplusplus on

class P487 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct O487 { u8 a0[0x2c0]; void *p2c0; u8 a2c4[0x3d0 - 0x2c4]; void *p3d0; u8 a3d4[0x4e0 - 0x3d4]; void *p4e0; void *p4e4[5]; void *p4f8; u8 a4fc[0x700 - 0x4fc]; void *p700; u8 a704[0x8f0 - 0x704]; void *p8f0; u8 a8f4[0xd10 - 0x8f4]; void *pd10; } O487;

#pragma opt_common_subs off
extern "C" void LifeContactRow_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    V4809E0 v;
    u32 i;
    Math_ClearVec4(&v);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0xE0, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0xE0, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x1C0, self + 0xE0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x1C0, 0);
    ((P487 *)(self + 0x1C0))->v10(0);
    ((O487 *)self)->p2c0 = ((void *(*)(s32))SurfBuilder_Create)(0xA);
    ((O487 *)self)->p3d0 = ((void *(*)(s32))SurfBuilder_Create)(0xA);
    for (i = 0; i < 9; i++) {
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((O487 *)self)->p3d0, 0x1098, lbl_1_data_13B8F4[(u8)i]);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x2D0, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x2D0, 0);
    ((void (*)(void *, s32, s32))Picture_Load)(self + 0x2D0, 0x1098, (s32)SurfBuilder_Build(((O487 *)self)->p3d0, 1));
    ((O487 *)self)->p4e0 = ((void *(*)(s32))SurfBuilder_Create)(0xA);
    for (i = 0; i < 0x16; i++) {
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((O487 *)self)->p4e0, 0x1098, lbl_1_data_13B918[(u8)i]);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x3E0, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x3E0, 0);
    ((void (*)(void *, s32, s32))Picture_Load)(self + 0x3E0, 0x1098, (s32)SurfBuilder_Build(((O487 *)self)->p4e0, 1));
    ((O487 *)self)->p4f8 = ((void * (*)(void *, s32))LifeContactPlate_New)(self + 0x1C0, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(((O487 *)self)->p4f8, 0);
    {
        V4809E0 t1;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t1, 0x1098, 0x40066714);
        Math_CopyVec4_F118(&v, &t1);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((O487 *)self)->p4f8, v.x, v.y);
    for (i = 0; i < 5; i++) {
        ((O487 *)self)->p4e4[(u8)i] = ((void * (*)(void *, s32, s32))NumberText_Create)((u8)i == 4 ? self + 0x1C0 : self + 0x3E0, 2, 4);
        ((void (*)(void *, s32))Pane_SetRoot)(((O487 *)self)->p4e4[(u8)i], 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(((O487 *)self)->p4e4[(u8)i], 1);
        {
            V4809E0 t2;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t2, 0x1098, lbl_1_data_13B9F0[(u8)i]);
            Math_CopyVec4_F118(&v, &t2);
        }
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((O487 *)self)->p4e4[(u8)i], v.x, v.y);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x500, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x500, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x600, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x600, 0);
    ((O487 *)self)->p700 = ((void *(*)(s32))SurfBuilder_Create)(5);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x710, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x710, 0);
    ((void (*)(void *, s32))Pane_SetClipping)(self + 0x710, 1);
    ((void (*)(void *, s32))Pane_SetRectTransformed)(self + 0x710, 1);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x7F0, self + 0x710);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x7F0, 0);
    ((O487 *)self)->p8f0 = ((void *(*)(s32))SurfBuilder_Create)(5);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x900, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x900, 0);
    {
        V4809E0 t3;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t3, 0x1098, 0x40066710);
        Math_CopyVec4_F118(&v, &t3);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0x900, v.x, v.y);
    ((void (*)(void *, s32))Picture_SetAutoPos)(self + 0x900, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0xA00, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0xA00, 0);
    {
        V4809E0 t4;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t4, 0x1098, 0x40066730);
        Math_CopyVec4_F118(&v, &t4);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + 0xA00, v.x, v.y);
    ((void (*)(void *, s32))Picture_SetAutoPos)(self + 0xA00, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0xB00, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0xB00, 0);
    ((P487 *)(self + 0xB00))->v10(0);
    ((O487 *)self)->pd10 = ((void *(*)(s32))SurfBuilder_Create)(5);
    ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O487 *)self)->pd10, 0x1098, lbl_1_data_13BA20[0]);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0xC10, self + 0x1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0xC10, 0);
    ((void (*)(void *, void *))Picture_SetData)(self + 0xC10, ((void * (*)(void *, s32))SurfBuilder_Build)(((O487 *)self)->pd10, 1));
    ((P487 *)(self + 0xC10))->v10(0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on
/* Copies a text without the blanks at its end. */
u16 *Text_TrimEnd(u16 *arg0, s32 arg1) {
    s32 i;
    memset(lbl_1_bss_1D820, 0, 0x40);
    memcpy(lbl_1_bss_1D820, arg0, arg1 * 2);
    for (i = arg1 - 1; i >= 0; i--) {
        if (lbl_1_bss_1D820[i] != 0) {
            i++;
            lbl_1_bss_1D820[i] = 0xFFFF;
            break;
        }
    }
    return lbl_1_bss_1D820;
}
#pragma dont_inline reset

/* Gives the name of a contact. */
s32 LifeContact_GetName(s32 *arg0) {
    switch (*arg0) {
    case 1:
        if (PlayerTable_GetById(((u16 *)arg0)[4]) != 0) {
            return (s32)Text_TrimEnd(PackedPlayer_GetSavedName(), 10);
        }
        break;
    case 2:
        return LifeContact_GetPersonName(((u16 *)arg0)[4]);
    }
    return 0;
}

#pragma cplusplus on
/* Gives the name of a person of MLB Life who is not a player. */
s32 LifeContact_GetPersonName(s32 arg0) {
    switch (arg0) {
    case 1: case 2: case 3: case 4: case 5:
        LifeAgent_GetName(arg0 - 1);
        break;
    case 6: case 7: case 8: case 9: case 10: case 11:
        LifeGirl_GetName(arg0 - 6);
        break;
    case 100: case 101: case 102: case 103: case 104: case 105: case 106:
        Text_TrimEnd((u16 *)(Life_GetFamilyMember(arg0 - 100) + 4), 10);
        break;
    case 12: case 13: case 14: case 15:
        LifeText_GetName(4, arg0 - 12);
        break;
    default:
        switch (arg0) {
        case 16: LifeText_GetName(5, 0); break;
        case 17: LifeText_GetName(5, 1); break;
        case 18: LifeText_GetName(5, 2); break;
        case 19: LifeText_GetName(5, 3); break;
        case 20: LifeText_GetName(5, 4); break;
        case 21: LifeText_GetName(5, 5); break;
        default:
            return (s32)lbl_1_rodata_2C2C8;
        }
        break;
    }
}
#pragma cplusplus reset

s32 LifeContact_GetAge(s32 *arg0) {
    switch (*arg0) {
    case 1:
        return Season_GetTeamOfPlayer(((u16 *)arg0)[4]);
    case 2:
        return LifePerson_GetAge(((u16 *)arg0)[4]);
    default:
        return -1;
    }
}

s32 LifePerson_GetAge(u16 arg0) {
    Date489 *p = LifePerson_GetBirthDate(arg0);
    if (p != 0) {
        return Life_CalcAgeToday(p);
    }
    return -1;
}

#pragma cplusplus on
extern "C" void PackedDate_Clear(void *);
extern "C" u16 PackedPlayer_GetBirthYear(void *);
extern "C" s32 PackedPlayer_GetBirthMonth(void *);
extern "C" s32 PackedPlayer_GetBirthDay(void *);
struct Date487954 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    Date487954() { PackedDate_Clear(this); }
};
extern "C" s32 LifeReviewScene_ChooseTalks(struct Obj47F8B4 *arg0);
extern "C" void LifeRoster_CheckOpeningOrder(void *arg0, s32 id, s32 flag, u8 *ok);
extern "C" s32 LifeRoster_FillAllStars(u8 *arg0);
extern "C" s32 LifeRoster_FillSpringTeam(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 LifeRoster_MarkPlayable(S488AE0 *self, u8 *p, s32 n);
extern "C" void MatchRoster_SetupTeam(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Screen_EndLeave(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_HideSheetLayer(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_ShowSheetLayer(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartLeave(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void Season_SetupMatchBetween(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230268(void);
extern "C" void fn_1_2304A0(void);
extern "C" void fn_1_230DD0(void);
extern "C" void* LifeMatchSetup_Destroy(void* arg0, int arg1);
extern "C" void LifeMatchSetup_Release(void *arg0);
extern "C" void LifeMatchSetup_Build(void *arg0);
extern "C" s32 LifeMatchSetup_Update(struct Obj47F8B4 *arg0);
extern "C" s32 LifeMatchSetup_SelectOption(struct Obj47F8B4 *arg0);
extern "C" void* LifeReviewScene_Destroy(void* arg0, int arg1);
extern "C" s32 LifeReviewScene_Update(struct Obj47F8B4 *arg0);
extern "C" s32 fn_1_488A9C(void);
extern "C" void* LifeRoster_CanTakePart(void* arg0, void* arg1);
extern "C" int fn_1_48915C(void);
extern "C" void* fn_1_4892B4(void* arg0, int arg1);
extern "C" s32 fn_1_48930C(void);
extern "C" u8 *fn_1_489314(s32 arg0, s32 arg1);
extern "C" void fn_1_489348(void);
extern "C" void fn_1_48934C(void);
extern "C" void fn_1_5F7124(void);
extern "C" void fn_1_7877C(void);
extern "C" void fn_1_78780(void *);
extern "C" void fn_1_78784(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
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
u16 lbl_1_bss_1D820[32];

/* Gives the birth date of a contact. */
extern "C" Date487954 *LifeContact_GetBirthDate(s32 *arg0) {
    static Date487954 date;
    s32 obj;
    switch (arg0[0]) {
    case 1:
        obj = PlayerTable_GetById(((u16 *)arg0)[4]);
        if (obj != 0) {
            date.year = PackedPlayer_GetBirthYear((void *)obj) - 1900;
            date.month = PackedPlayer_GetBirthMonth((void *)obj);
            date.day = PackedPlayer_GetBirthDay((void *)obj);
            return &date;
        }
        break;
    case 2:
        return (Date487954 *)LifePerson_GetBirthDate(((u16 *)arg0)[4]);
    }
    return 0;
}

extern "C" void *LifeAgent_GetBirthDate(s32);
extern "C" Date489 *LifeGirl_GetBirthDate(int);
extern "C" void PackedDate_Copy(void *, void *);
extern "C" u16 Life_GetPlayerId(void);
extern "C" u8 *Life_GetFamilyMember(s32);
#pragma opt_optimizecontrolflow off
/* Gives the birth date of a person of MLB Life who is not a player. */
extern "C" Date489 *LifePerson_GetBirthDate(s32 arg0) {
    static Date487954 date;
    s32 obj;
    if (arg0 >= 1 && arg0 <= 5) {
        return (Date489 *)LifeAgent_GetBirthDate(arg0 - 1);
    }
    if (arg0 >= 6 && arg0 <= 11) {
        PackedDate_Copy(&date, LifeGirl_GetBirthDate(arg0 - 6));
        if (arg0 == 9) {
            obj = PlayerTable_GetById(Life_GetPlayerId());
            if (obj != 0) {
                date.year = PackedPlayer_GetBirthYear((void *)obj) - 1900;
            }
        }
        return (Date489 *)&date;
    }
    if (arg0 >= 100 && arg0 <= 106) {
        return (Date489 *)(Life_GetFamilyMember(arg0 - 100) + 0x18);
    }
    return 0;
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
/* Works out how old someone is today from the birth date. */
s32 Life_CalcAgeToday(Date489 *p) {
    s32 age = Season_GetYear(Season_GetCalendar()) - (p->year + 1901);
    if (p->month < Season_GetMonth(Season_GetCalendar())) {
        age++;
    } else if (p->month == Season_GetMonth(Season_GetCalendar()) && p->day <= Season_GetDayOfMonth(Season_GetCalendar())) {
        age++;
    }
    return age;
}

u16 LifeSeason_GetOakley(void);
#pragma dont_inline on
/* Each day counts one more for every contact; every two weeks a player friend trusts him one less, and leaves at
   0. */
void LifeContact_ForgetOldFriends(void) {
    int expired[0x48];
    Ev487 *event;
    Ev487 *p;
    s32 i;
    s32 count;

    LifeContactGroup_Create(expired);
    count = LifeContactBook_GetCount(LifeContactBook_Get());
    for (i = 0; i < count; i++) {
        event = (Ev487 *)LifeContactBook_GetAt(LifeContactBook_Get(), i);
        event->days++;
        p = event;
        if (p->a == 1 && p->c != LifeSeason_GetOakley() && p->days % 14 == 0 && p->d != 0) {
            p->d--;
            if (p->d == 0) {
                LifeContactGroup_Add(expired, &event);
            }
        }
    }
    count = LifeContactGroup_GetCount(expired);
    for (i = 0; i < count; i++) {
        p = *(Ev487 **)LifeContactGroup_GetAt(expired, i);
        LifeContactBook_Remove(LifeContactBook_Get(), p);
    }
    LifeContactGroup_Destroy(expired, -1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow off
/* Adds a person to the contacts of MLB Life, with a first trust. */
void LifeContact_AddPerson(s32 id, s32 data, u8 flagbyte, s32 flag) {
    void LifeRumor_AddOnce(s32 arg0, u32 arg1);
    void LifeGirl_SetMet(Flag487 *p, s32 v);
    void Life_AddMeetingToHistory(s16 arg0);
    void Life_AddChildToHistory(s16 arg0);
    Ev487 ev;
    LifeContactInfo_Create(&ev);
    ev.a = 2;
    ev.b = data;
    ev.c = id;
    ev.d = flagbyte;
    ev.date.year = Season_GetYear(Season_GetCalendar()) - 0x76C;
    ev.date.month = Season_GetMonth(Season_GetCalendar());
    ev.date.day = Season_GetDayOfMonth(Season_GetCalendar());
    LifeContactBook_Add(LifeContactBook_Get(), &ev);
    if (flag != 0) {
        if (id >= 0x64 && id <= 0x6A) {
            if (*(u32 *)Life_GetFamilyMember(id - 0x64) - 1 <= 1) ((void (*)(s32))Life_AddChildToHistory)(id);
        } else {
            ((void (*)(s32))Life_AddMeetingToHistory)(id);
        }
    }
    if (id >= 6 && id <= 0xB) LifeGirl_SetMet((Flag487 *)Life_GetGirlRecord(id - 6), 1);
    if (id == 4) goto four;
    if (id == 2) goto two;
    if (id == 5) goto five;
    goto end;
four:
    LifeRumor_AddOnce(0x2E, 0);
    goto end;
two:
    LifeRumor_AddOnce(0x30, 0);
    goto end;
five:
    LifeRumor_AddOnce(0x2F, 0);
end:;
}
#pragma opt_optimizecontrolflow reset


void LifeGirl_SetMet(Flag487 *p, s32 v) {
    p->f = v;
}

/* Adds a player to the contacts of MLB Life, with a first trust. */
void LifeContact_AddPlayer(s16 arg0, u8 arg1) {
    Ev487 ev;
    LifeContactInfo_Create(&ev);
    ev.a = 1;
    ev.b = 1;
    ev.c = arg0;
    ev.d = arg1;
    ev.date.year = Season_GetYear(Season_GetCalendar()) - 1900;
    ev.date.month = Season_GetMonth(Season_GetCalendar());
    ev.date.day = Season_GetDayOfMonth(Season_GetCalendar());
    LifeContactBook_Add(LifeContactBook_Get(), &ev);
}
s32 LifeContact_GetFace(void *self) {
    s32 LifeFace_GetJohn();
    s32 LifeFace_GetDoctor();
    s32 LifeFace_GetAdultDaughter();
    s32 LifeFace_GetDaughter();
    s32 LifeFace_GetAdultSon();
    s32 LifeFace_GetSon();
    s32 LifeFace_GetChild();
    s32 LifeFace_GetBaby();
    s32 LifeFace_GetWife();
    s32 LifeFace_GetTeammate();
    s32 LifeFace_GetGirl();
    s32 LifeFace_GetAgent();
    s32 fn_1_46E358();
    if (LifeContact_GetKind(self) == 2) {
        u8 t;
        ((void (*)(void *))fn_1_46E358)(self);
        t = LifeContact_GetPersonId(self);
        if (1 <= t && t <= 5) {
            return ((s32 (*)(s32))LifeFace_GetAgent)(t - 1);
        } else if (6 <= t && t <= 11) {
            return ((s32 (*)(s32))LifeFace_GetGirl)(t - 6);
        } else if (12 <= t && t <= 15) {
            return ((s32 (*)(void))LifeFace_GetTeammate)();
        } else if (100 <= t && t <= 106) {
            {
                u8 *e = Life_GetFamilyMember(t - 100);
                u8 k = *(s32 *)e;
                if (k == 3) {
                    return ((s32 (*)(u8))LifeFace_GetWife)(e[0x1C]);
                } else if (k == 1) {
                    u8 n = ((s32 (*)(void *))LifeContact_GetAge)(self);
                    if (n <= 3) return ((s32 (*)(u8))LifeFace_GetBaby)(e[0x1C]);
                    else if (3 < n && n <= 8) return ((s32 (*)(u8))LifeFace_GetChild)(e[0x1C]);
                    else if (8 < n && n <= 0x10) return ((s32 (*)(u8))LifeFace_GetSon)(e[0x1C]);
                    return ((s32 (*)(u8))LifeFace_GetAdultSon)(e[0x1C]);
                } else if (k == 2) {
                    u8 n = ((s32 (*)(void *))LifeContact_GetAge)(self);
                    if (n <= 3) return ((s32 (*)(u8))LifeFace_GetBaby)(e[0x1C]);
                    else if (3 < n && n <= 8) return ((s32 (*)(u8))LifeFace_GetChild)(e[0x1C]);
                    else if (8 < n && n <= 0x10) return ((s32 (*)(u8))LifeFace_GetDaughter)(e[0x1C]);
                    return ((s32 (*)(u8))LifeFace_GetAdultDaughter)(e[0x1C]);
                }
                return 0;
            }
        } else if (t == 16 || t == 21) {
            return ((s32 (*)(void))LifeFace_GetDoctor)();
        } else if (t == 20) {
            return ((s32 (*)(void))LifeFace_GetJohn)();
        } else {
            return 0;
        }
    } else if (LifeContact_GetKind(self) == 1) {
        return ((s32 (*)(void))LifeFace_GetTeammate)();
    }
    return 0;
}

#pragma opt_optimizecontrolflow reset


void *LifeMatchSetup_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeMatchSetup_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_13BA68[];
void *LifeMatchSetup_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13BA68);
    *(s32 *)((u8 *)arg0 + 0x292C) = 0;
    return arg0;
}

void* LifeMatchSetup_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void fn_1_78780(void *);
extern s32 Life_HasMinorsMatchToday(s32);
extern void *LifeMatch_New(void *);
extern u16 Life_GetPlayerId(void);
extern void *fn_1_CD824(void);
#pragma cplusplus on
extern "C" void LifeMatchSetup_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObj488 *o = *(VObj488 **)(self + 0x292C);
    if (o != 0) {
        delete o;
        *(s32 *)(self + 0x292C) = 0;
    }
    fn_1_78780(self);
}
#pragma cplusplus reset

void LifeMatchSetup_Build(void *arg0) {
    Screen_Build();
    if (Life_HasMinorsMatchToday(1) != 0) {
        *(void **)((u8 *)arg0 + 0x292C) = LifeMatch_New(arg0);
    }
}

s32 LifeMatchSetup_Update(struct Obj47F8B4 *arg0) {
    s32 p = M2C_FIELD((s32)arg0, s32 *, 0x292C);
    if (p != 0 && LifeMatch_IsReady(p) == 0) {
        return 0;
    }
    LifeMatchSetup_SetupGame((u8 *)arg0);
    LifeMatchSetup_ApplySettings(arg0);
    arg0->vfB8(0);
    return 1;
}

s32 LifeMatchSetup_SelectOption(struct Obj47F8B4 *arg0) {
    arg0->vfC0((void *)0x191, 1);
    return 1;
}

void LifeMatchSetup_SetupGame(u8 *arg0) {
    u8 buf[0x1E00];
    s32 p = M2C_FIELD((s32)arg0, s32 *, 0x292C);
    if (p != 0) {
        LifeMatch_SetupTodaysGame(p);
    } else {
        LifeRoster_Create(buf);
        LifeRoster_SetupTodaysMatch(buf);
        LifeRoster_Destroy(buf, -1);
    }
    Match_SetMenuSide(0);
}
typedef struct { u32 p0 : 24; u32 f24 : 1; u32 p1 : 2; u32 f27 : 2; u32 p2 : 3; } Bits4883C0;
typedef struct { s8 b[0x20]; } Rec4883C0;
extern s32 LifeSeason_GetSettings(void);
extern s32 fn_1_4D8718(s32);
extern Bits4883C0 *Match_GetRules(void);
extern void Match_SetOptionPreset(s32, s32);
extern Rec4883C0 *Match_GetOptions(s32);
extern s32 LifeSettings_GetAutoDifficulty(s32);
extern s32 fn_1_4D856C(s32);
extern s32 fn_1_4D8588(s32);
extern s32 fn_1_4D85A4(s32);
extern s32 LifeSettings_GetCpuPitchingLevel(s32);
extern s32 LifeSettings_GetCpuRunningLevel(s32);
extern s32 LifeSettings_GetCpuBattingLevel(s32);
extern s32 LifeSettings_GetCpuFieldingLevel(s32);
extern s32 LifeSettings_GetBattingCursor(s32);
extern s32 LifeSettings_GetBattingCursorVariant(s32);
extern s32 LifeSettings_GetPitchCursor(s32);
extern s32 fn_1_4D86C8(s32);
extern s32 LifeSettings_GetPitchDisplay(s32);
extern s32 LifeSettings_IsStrikeZoneShown(s32);
extern s32 LifeSettings_GetPitchMark(s32);
extern s32 fn_1_4D8750(s32);
extern s32 Season_GetStopDate(s32, s32);

void LifeSettings_ApplyToMatch(void)
{
    s32 v = LifeSeason_GetSettings();
    s32 x = fn_1_4D8718(v);
    Rec4883C0 *p;
    Rec4883C0 *q;
    s32 y;
    Match_GetRules()->f27 = x;
    Match_GetRules()->f24 = 0;
    Match_SetOptionPreset(0, 3);
    Match_SetOptionPreset(1, 3);
    p = Match_GetOptions(0);
    p->b[1] = fn_1_4D8588(v);
    p->b[0] = fn_1_4D856C(v);
    p->b[2] = fn_1_4D85A4(v);
    p->b[0xc] = LifeSettings_GetBattingCursor(v);
    p->b[0x17] = LifeSettings_GetBattingCursorVariant(v);
    p->b[0x15] = LifeSettings_GetPitchCursor(v);
    p->b[0x14] = fn_1_4D86C8(v);
    p->b[0xf] = LifeSettings_GetPitchDisplay(v);
    p->b[0x10] = !LifeSettings_IsStrikeZoneShown(v);
    p->b[0x16] = LifeSettings_GetPitchMark(v);
    p->b[0x11] = fn_1_4D8750(v);
    p->b[0xb] = 10;
    p->b[5] = 2;
    if (LifeSettings_GetAutoDifficulty(v) == 2) {
        p->b[6] = 4;
        p->b[8] = 3;
    } else {
        p->b[6] = 2;
    }
    q = Match_GetOptions(1);
    y = Season_GetToday();
    if (Season_IsInPeriod(Season_GetCalendar(), 7, y)) {
        s32 n = 0;
        if (y == Season_GetStopDate(Season_GetCalendar(), 0x10)) n = 0;
        else if (y == Season_GetStopDate(Season_GetCalendar(), 0x11)) n = 1;
        else if (y == Season_GetStopDate(Season_GetCalendar(), 0x12)) n = 2;
        else if (y == Season_GetStopDate(Season_GetCalendar(), 0x13)) n = 3;
        q->b[4] = Math_GetSmallerInt_4886B0(4, n + 1);
        q->b[6] = Math_GetSmallerInt_4886B0(4, n + 1);
        q->b[0xa] = Math_GetSmallerInt_4886B0(4, n);
        q->b[8] = Math_GetSmallerInt_4886B0(4, n);
    } else if (Life_IsPlayerInMinors()) {
        q->b[4] = LifeSettings_GetCpuRunningLevel(v);
        q->b[6] = LifeSettings_GetCpuFieldingLevel(v);
        q->b[0xa] = LifeSettings_GetCpuPitchingLevel(v);
        q->b[8] = LifeSettings_GetCpuBattingLevel(v);
        if (q->b[4] > 0) q->b[4]--;
        if (q->b[6] > 0) q->b[6]--;
        if (q->b[0xa] > 0) q->b[0xa]--;
        if (q->b[8] > 0) q->b[8]--;
    } else {
        q->b[4] = LifeSettings_GetCpuRunningLevel(v);
        q->b[6] = LifeSettings_GetCpuFieldingLevel(v);
        q->b[0xa] = LifeSettings_GetCpuPitchingLevel(v);
        q->b[8] = LifeSettings_GetCpuBattingLevel(v);
    }
}


extern void LifeSettings_ApplyToMatch(void);
void LifeMatchSetup_ApplySettings() {
    LifeSettings_ApplyToMatch();
}

int Math_GetSmallerInt_4886B0(int a, int b);
int Math_GetSmallerInt_4886B0(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

Unk8003E330 *LifeReviewScene_Create(Unk8003E330 *);
/* Creates the scene that prepares the dialogues of the day in MLB Life. */
void *LifeReviewScene_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeReviewScene_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the scene that prepares the dialogues of the day in MLB Life. */
Unk8003E330* LifeReviewScene_Create(register Unk8003E330* arg0) {
    PlainScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_13BB40);
    return arg0;
}

void* LifeReviewScene_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 LifeReviewScene_Update(struct Obj47F8B4 *arg0) {
    arg0->vfB8(0);
    return 1;
}

/* Chooses the dialogues of the day and which screen comes next in MLB Life. */
s32 LifeReviewScene_ChooseTalks(struct Obj47F8B4 *arg0) {
    u8 buf[0x1E10];
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        LifeRoster_Create(buf);
        LifeRoster_SetupTodaysMatch(buf);
        LifeSettings_ApplyToMatch();
        arg0->vfC0((void *)0x191, 0);
        LifeRoster_Destroy(buf, -1);
        return 1;
    }
    LifeDay_GetFlags();
    if (LifeDayFlags_IsDebut() == 0) {
        LifeTalk_ReviewMatch();
    } else {
        LifeSceneQueue_Get();
        LifeSceneQueue_Clear();
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x197);
    }
    LifeTalk_ReviewDay();
    arg0->vfC0(Life_PopNextScene(LifeSceneQueue_Get()), 0);
    return 1;
}

extern void *lbl_1_data_13BC18[];
extern void SeasonMatchRoster_Create(void*);
void* LifeRoster_Create(void* arg0) {
    void* result = arg0;
    SeasonMatchRoster_Create(result);
    M2C_FIELD((s32)result, void**, 0) = ((u8 *)lbl_1_data_13BC18);
    return result;
}

extern void LifeMatch_Destroy_604934(void*, int);
void* LifeRoster_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeMatch_Destroy_604934(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeRoster_SetupTodaysMatch(void *arg0) {
    ModeMatch_SetSeasonStatsOff(ModeMatch_Get(), 0);
    Season_SetupTodaysMatch(arg0);
}

extern s32 Life_IsPitcher(void);
extern s32 Season_GetUserTeam(void);
extern s32 Season_GetYearIndex(void);
extern u16 *Lineup_GetSavedWithDh(s32);
extern u16 *Lineup_GetSavedWithoutDh(s32);
/* Tells if the saved batting order can be used: only in the first months and if he is in it. */
void LifeRoster_CheckOpeningOrder(void *arg0, s32 id, s32 flag, u8 *ok) {
    u16 *q;
    u16 *p;
    s32 i;
    if (Life_IsPitcher() != 0) {
        return;
    }
    if (*ok == 0) {
        return;
    }
    if (id != Season_GetUserTeam()) {
        return;
    }
    if (Season_GetYearIndex() > 0) {
        *ok = 0;
        return;
    }
    if ((u32)(Season_GetMonth(Season_GetCalendar()) - 3) > 3) {
        *ok = 0;
        return;
    }
    if (flag != 0) {
        q = Lineup_GetSavedWithDh(id);
    } else {
        q = Lineup_GetSavedWithoutDh(id);
    }
    if (q == 0) {
        *ok = 0;
        return;
    }
    p = q;
    for (i = 0; i < 9; i++) {
        if (*p == Life_GetPlayerId()) {
            return;
        }
        p += 2;
    }
    *ok = 0;
}

typedef struct L488E4C_Slot {
    u32 unk0_a : 2;
    u32 busy : 1;
    u32 unk0_b : 16;
    u32 mode : 3;
    u32 count : 5;
    u32 unk0_c : 5;
    u32 rest[3];
} L488E4C_Slot;
typedef struct L488F2C_Slot {
    u32 unk0_a : 2;
    u32 busy : 1;
    u32 f3 : 1;
    u32 f4 : 4;
    u32 f8 : 1;
    u32 unk0_b : 10;
    u32 mode : 3;
    u32 count : 5;
    u32 unk0_c : 5;
    u32 rest[3];
} L488F2C_Slot;
extern s32 MatchRoster_FillSpringTeam(void *);
extern s32 fn_1_48906C(void *);
extern s32 PlayerTable_IsPitcher(u16);
extern s32 MatchRoster_FillAllStars(void);
extern u16 Roster_GetSlotPlayerId(void *);
extern void Life_GetPlayerSlot(void);
extern void Roster_GetSlotPitcherRole(void);
extern s32 Player_IsFitToPlay(u16);

s32 fn_1_488A9C(void) {
    if (Life_IsPitcher() != 0) {
        LifeDay_GetFlags();
        if (LifeDayFlags_IsDebut() != 0) {
            return 0;
        }
    }
    return 1;
}


#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct O488AE0 { virtual void v08(); virtual s32 v0C(s32); };
struct V488AE0 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(u16); };
static inline s32 v20_488AE0(void *o, u16 n) { return ((V488AE0 *)o)->v20(n); }
static inline s32 v0C_488AE0(void *o, s32 n) { return ((O488AE0 *)o)->v0C(n); }
#pragma cplusplus reset

typedef s32 (*F1_488AE0)(void *);
typedef s32 (*F2_488AE0)(void *, s32);
s32 Life_IsFielder(void);
s32 Life_CanStartToday(void);
s32 Life_IsPickedToStart(void);
s32 Life_ChooseBattingOrder(s32);
s32 SeasonTuning_GetValue(s32, s32);
s32 Player_GetFatigue(u16, s32);
u32 TeamRecord_GetGamesPlayed(s32);
s32 StatKind_GetSeasonValue(s32, u16);

static inline u16 cur488AE0(void) { return Life_GetPlayerId(); }
static inline s32 is488AE0(u16 a, u16 b) { return a == b; }
/* Decides if the player of MLB Life starts, waits on the bench or rests in his team's match. */
s32 LifeRoster_MarkPlayable(S488AE0 *self, u8 *p, s32 n) {
    s32 count;
    s32 i;
    s32 a;
    s32 b;

    count = MatchRoster_FillTeam();
    if (n != Season_GetUserTeam()) {
        return count;
    }
    for (i = 0; i < count; i++) {
        u16 id = Roster_GetSlotPlayerId(self->e[i].x);
        if (id == Life_GetPlayerId() && v20_488AE0(self, id)) {
            PlayerTable_GetById(id);
            if (!self->e[i].w.f2) {
                if (Life_IsFielder()) {
                    if (Life_CanStartToday()) {
                        self->e[i].w.f2 = 1;
                        self->e[i].w.f3 = 1;
                        self->e[i].w.f9 = Life_ChooseBattingOrder(p[6] != 0);
                        self->e[i].w.f13 = 1;
                    } else {
                        self->e[i].w.f2 = 0;
                        self->e[i].w.f3 = 1;
                    }
                }
                LifeDay_GetFlags();
                if (LifeDayFlags_IsDebut()) {
                    fn_1_57CC58(ModeMatch_Get(), 0);
                    if (PlayerTable_IsPitcher(id)) {
                        if (!self->e[i].w.f2) {
                            void *o;
                            Life_GetPlayerSlot();
                            a = ((s32 (*)(void))Roster_GetSlotPitcherRole)();
                            b = 0;
                            o = fn_1_CD824();
                            if (is488AE0(v0C_488AE0(o, n), id)) {
                                b = 1;
                            } else if ((u8)a <= 1) {
                                b = 1;
                            }
                            if (b) {
                                self->e[i].w.f2 = 1;
                                self->e[i].w.f3 = 1;
                                self->e[i].w.g = 1;
                                self->e[i].w.f8 = 1;
                            } else {
                                self->e[i].w.c = 2;
                                self->e[i].w.d = 6;
                            }
                        }
                        self->e[i].w.f3 = 1;
                    } else if (!self->e[i].w.f2) {
                        self->e[i].w.c = 1;
                        self->e[i].w.d = 6;
                    }
                } else if (Life_IsPitcher()) {
                    self->e[i].w.f3 = 1;
                    Life_GetPlayerSlot();
                    b = ((s32 (*)(void))Roster_GetSlotPitcherRole)();
                    a = SeasonTuning_GetValue(3, 7);
                    if (Player_GetFatigue(id, 0) <= a && !self->e[i].w.f2 && Player_IsFitToPlay(id)) {
                        if ((u8)(b + 0xfa) <= 1) {
                            a = TeamRecord_GetGamesPlayed(n) / 3;
                            if (StatKind_GetSeasonValue(0x24, id) < a && !Random_GetBelow(3)) {
                                self->e[i].w.c = 2;
                                self->e[i].w.d = 7;
                            }
                        } else if ((u8)b && !Random_GetBelow(3)) {
                            self->e[i].w.c = 2;
                            self->e[i].w.d = 6;
                        }
                    }
                } else if (!self->e[i].w.f2) {
                    if (Life_IsPickedToStart()) {
                        self->e[i].w.f2 = 1;
                        self->e[i].w.f3 = 1;
                        self->e[i].w.f9 = (p[6] != 0) + 8;
                        self->e[i].w.f13 = 1;
                    } else if (Random_GetBelow(100) < 95) {
                        self->e[i].w.c = 1;
                        self->e[i].w.d = 6;
                    }
                }
            }
        }
    }
    return count;
}
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Prepares the players of the All-Star Game and makes the MLB Life player come in during it. */
s32 LifeRoster_FillAllStars(u8 *arg0) {
    L488E4C_Slot *slot;
    s32 n;
    s32 i;
    n = MatchRoster_FillAllStars();
    slot = (L488E4C_Slot *)(arg0 + 0x1B90);
    for (i = 0; i < n; i++) {
        u16 id = Roster_GetSlotPlayerId(*(void **)(arg0 + 0x1B84));
        if (id == Life_GetPlayerId()) {
            PlayerTable_GetById(id);
            if (Life_IsPitcher() != 0) {
                Life_GetPlayerSlot();
                Roster_GetSlotPitcherRole();
                if (slot->busy == 0 && Player_IsFitToPlay(id) != 0) {
                    slot->mode = 2;
                    slot->count = 6;
                }
            } else if (slot->busy == 0) {
                slot->mode = 1;
                slot->count = 6;
            }
        }
        arg0 += 0x10;
        slot++;
    }
    return n;
}

/* Prepares the players of a spring match and gives the MLB Life player his place. */
s32 LifeRoster_FillSpringTeam(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    L488F2C_Slot *slot;
    s32 n;
    s32 i;
    n = MatchRoster_FillSpringTeam(arg0);
    if (arg2 != Season_GetUserTeam()) {
        return n;
    }
    p = arg0;
    slot = (L488F2C_Slot *)(arg0 + 0x1B90);
    for (i = 0; i < n; i++) {
        u16 id = Roster_GetSlotPlayerId(*(void **)(p + 0x1B84));
        if (fn_1_48906C(arg0) != 0) {
            slot->busy = 0;
            slot->f3 = 0;
            slot->f4 = 0;
            slot->f8 = 0;
        }
        if (id == Life_GetPlayerId()) {
            arg2 = PlayerTable_GetById(id);
            if (slot->busy == 0) {
                if (PlayerTable_IsPitcher(id) != 0) {
                    if (fn_1_48906C(arg0) == 0) {
                        slot->mode = 2;
                        slot->count = 6;
                        slot->f3 = 1;
                    } else {
                        slot->busy = 1;
                        slot->f3 = 1;
                        slot->f4 = 1;
                        slot->f8 = 1;
                    }
                } else {
                    slot->busy = 1;
                    slot->f3 = 1;
                    slot->f4 = PackedPlayer_GetMainPosition((void *)arg2);
                    slot->f8 = 1;
                }
            }
        }
        p += 0x10;
        slot++;
    }
    return n;
}

#pragma cplusplus on
extern "C" s32 fn_1_48906C(void *arg0) {
    u16 id = Life_GetPlayerId();
    VObj489 *o = (VObj489 *)fn_1_CD824();
    return o->v2(id) == 0;
}
#pragma cplusplus reset

extern s32 LifePlan_GetAct(void *, s32);
s32 fn_1_4890B8(void) {
    return 0;
}

#pragma dont_inline on
/* Tells if a player can take part today; the MLB Life one only if he plays the match himself. */
void *LifeRoster_CanPlayerTakePart(void *arg0) {
    u8 buf[16];
    if (Season_HasGamesNow(Season_GetCalendar()) == 0) {
        return (void *)1;
    }
    if ((u32)arg0 == Life_GetPlayerId()) {
        Life_PlanToday(buf);
        if (LifePlan_GetAct(buf, 1) == 2 || LifePlan_GetAct(buf, 2) == 2) {
            return (void *)1;
        }
        return (void *)0;
    }
    return (void *)1;
}
#pragma dont_inline reset

extern void* LifeRoster_CanPlayerTakePart(void*);
void* LifeRoster_CanTakePart(void* arg0, void* arg1) {
    return LifeRoster_CanPlayerTakePart(arg1);
}

int fn_1_48915C(void) {
    return 1;
}

#pragma cplusplus on
extern "C" s32 Life_HasMinorsMatchToday(s32 arg0) {
    s32 a = Season_GetToday();
    s32 r;
    s32 t;
    if (Season_IsInPeriod(Season_GetCalendar(), 0, a) == 0) {
        return 0;
    }
    if (Life_IsPlayerInMajors() != 0) {
        return 0;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 8, a) == 0) {
        return 0;
    }
    r = ((V489164 *)fn_1_62B6A4())->vf08(a);
    if (r == 0) {
        return 0;
    }
    t = Schedule_FindTeamGame(a, Season_GetUserTeam());
    if (t == 0) {
        return 0;
    }
    if (Schedule_IsGameState(t, 2) != 0) {
        return 0;
    }
    if (arg0 == 0 && r != 1) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_13BC50[];
extern void fn_1_5F9F74(void*);
void* fn_1_489278(void* arg0) {
    register void* result = arg0;
    fn_1_5F9F74(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13BC50);
    return result;
}

extern void fn_1_5F9F84(void*, int);
void* fn_1_4892B4(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_5F9F84(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 fn_1_48930C(void) {
    return 0;
}

extern u8 *fn_1_5F9FC8(s32);
u8 *fn_1_489314(s32 arg0, s32 arg1) {
    return fn_1_5F9FC8(arg0) + arg1 * 0x44;
}

void fn_1_489348(void) {
}

void fn_1_48934C(void) {
}

void LifeGirl_GetName(int arg0) {
    LifeText_GetName(2, arg0);
}

const u8 lbl_1_rodata_2C2C8[16] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 255, 255, 0, 0, 0, 0 };
const u8 gLifeRomances[6][48] = {
    { 84, 5, 21, 0, 15, 0, 0, 20, 75, 1, 0, 0, 1, 1, 1, 1, 0, 1, 255, 0, 1, 255, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 88, 7, 9, 5, 40, 0, 0, 10, 60, 0, 0, 0, 1, 1, 1, 1, 255, 255, 255, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 255, 255, 255, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 80, 6, 10, 1, 10, 0, 0, 30, 80, 2, 0, 0, 0, 1, 1, 1, 255, 0, 0, 0, 0, 0, 255, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 86, 7, 25, 2, 20, 0, 0, 10, 70, 1, 0, 0, 1, 1, 1, 1, 0, 0, 255, 0, 0, 1, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 0, 0, 0, 0, 0, 0 },
    { 82, 9, 3, 4, 10, 0, 0, 50, 85, 2, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 255, 255, 0, 0, 0, 0, 1, 1, 1, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 89, 6, 23, 0, 30, 0, 0, 10, 70, 1, 0, 0, 1, 1, 1, 1, 0, 0, 255, 1, 255, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 255, 0, 1, 255, 0, 0, 0, 0, 0, 0 }
};
Date489 *LifeGirl_GetBirthDate(int arg0) {
    u8 *entry;
    if (!lbl_1_bss_1D870) {
        lbl_1_bss_1D874.year = 0;
        lbl_1_bss_1D874.month = 0;
        lbl_1_bss_1D874.day = 0;
        lbl_1_bss_1D870 = 1;
    }
    entry = (u8 *)gLifeRomances[arg0];
    lbl_1_bss_1D874.year = entry[0];
    lbl_1_bss_1D874.month = entry[1];
    lbl_1_bss_1D874.day = entry[2];
    return &lbl_1_bss_1D874;
}

u8 LifeGirl_GetLook(s32 arg0) {
    return gLifeRomances[arg0][3];
}

u8 LifeGirl_GetBabyChance(s32 arg0) {
    return gLifeRomances[arg0][4];
}

/* Tells how much a wife spends each month. */
u16 LifeGirl_GetLivingCost(s32 arg0) {
    return *(u16 *)&gLifeRomances[arg0][6];
}

/* Tells how much affection a girl needs to marry him. */
u8 LifeGirl_GetAffectionNeeded(s32 arg0) {
    return gLifeRomances[arg0][8];
}

/* Tells which player rank a girl asks for to marry him. */
u8 LifeGirl_GetRankNeeded(s32 arg0) {
    return gLifeRomances[arg0][9];
}

/* Tells if a girl would live in a house. */
s8 LifeGirl_LikesHouse(s32 arg0, s32 arg1) {
    return (s8)gLifeRomances[arg0][arg1 + 0xA];
}

#pragma dont_inline on
/* Tells if a girl likes a place for a date: 1 yes, 0 so so, -1 no. */
s8 LifeGirl_GetPlaceTaste(s32 arg0, s32 arg1) {
    return (s8)gLifeRomances[arg0][arg1 + 0x10];
}
#pragma dont_inline reset

typedef struct Bits489 { u32 hi:4; u32 lo:4; u32 rest:24; } Bits489;

#pragma dont_inline on
/* Tells if a girl likes a gift: 1 yes, 0 so so, -1 no. */
s8 LifeGirl_GetGiftTaste(s32 arg0, s32 arg1) {
    return (s8)gLifeRomances[arg0][arg1 + 0x1A];
}
#pragma dont_inline reset

/* Says how much she liked where they went, worse if it was the same as the last two times. */
s32 LifeGirl_RateDate(s32 arg0, s32 arg1) {
    s32 idx = arg0 - 6;
    s32 r;
    s8 c;
    Bits489 *p = (Bits489 *)Life_GetGirlRecord(idx);
    if (arg1 == (s32)p->lo || arg1 == (s32)p->hi) {
        r = 3;
    } else {
        c = LifeGirl_GetPlaceTaste(idx, arg1);
        if (c > 0) {
            r = 0;
        } else {
            r = 1;
            if (c < 0) {
                r = 2;
            }
        }
    }
    ((Bits489 *)Life_GetGirlRecord(idx))->lo = arg1;
    ((Bits489 *)Life_GetGirlRecord(idx))->hi = arg1;
    return r;
}

s32 LifeGirl_RateEveningDate(s32 arg0, s32 arg1) {
    s32 idx = arg0 - 6;
    s32 ret;
    u32 v = *Life_GetGirlRecord(idx);
    if (arg1 == (s32)((v << 4) >> 28) || arg1 == (s32)(v >> 28)) {
        ret = 3;
    } else {
        s8 r = LifeGirl_GetPlaceTaste(idx, arg1);
        if (r > 0) {
            ret = 0;
        } else {
            ret = 1;
            if (r < 0) {
                ret = 2;
            }
        }
    }
    ((Unk4A2A2C *)Life_GetGirlRecord(idx))->unk0_0 = arg1;
    ((Unk4A2A2C *)Life_GetGirlRecord(idx))->unk0_4 = arg1;
    return ret;
}

/* Says how much she liked the gift. */
int LifeGirl_RateGift(s32 arg0, s32 arg1) {
    s32 idx = arg0 - 6;
    s8 r;
    int ret;
    Life_GetGirlRecord(idx);
    r = LifeGirl_GetGiftTaste(idx, arg1);
    if (r > 0) {
        ret = 0;
    } else {
        ret = 1;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Decides what a girl answers to the proposal: yes, or what is missing. */
s32 LifeGirl_AnswerProposal(s32 arg0, s32 arg1) {
    u8 cost;
    s32 points;
    u8 count;
    u8 limit;
    s32 id = arg0 - 6;
    s32 add = 0;
    s32 result = 0;
    s32 slot;

    if (Life_GetFiancee() != 0) {
        return 1;
    }
    if (Life_GetSpouse() != 0) {
        return 1;
    }
    limit = LifeGirl_GetAffectionNeeded(id);
    count = ((s8 *)LifeContactBook_FindPerson(LifeContactBook_Get(), arg0))[0x12];
    slot = Life_GetHouse();
    points = Life_GetRank();
    cost = LifeGirl_GetRankNeeded(id);
    switch (arg1) {
    case 0xCD:
        add = 0;
        break;
    case 0xCE:
        add = 2;
        break;
    case 0xCF:
        add = 5;
        break;
    case 0xD0:
        add = 10;
        break;
    }
    if (Life_IsDating(arg0) == 0) {
        result = 1;
    } else if (count + add < limit) {
        result = 5;
    } else if (Life_CountCars() == 0) {
        result = 3;
    } else if (LifeGirl_LikesHouse(id, slot) == 0) {
        result = 2;
    } else if ((u8)points < cost) {
        result = 4;
    }
    return result;
}

s32 Season_GetYearIndex(void);
u32 *LifeStats_GetSeasonAwards(s32);
/* Tells if a girl would become his girlfriend. */
s32 LifeGirl_WouldDate(s32 arg0) {
    s32 id;
    u8 count;
    s32 i;
    s32 result = 0;
    u8 limit;
    u32 *flags;

    if (Life_GetSpouse() != 0) {
        return 0;
    }
    for (i = 6; i <= 11; i++) {
        if (Life_IsDating(i) != 0) {
            return 0;
        }
    }
    id = arg0 - 6;
    if (LifeContactBook_FindPerson(LifeContactBook_Get(), arg0) == 0) {
        return 0;
    }
    count = ((u8 *)LifeContactBook_FindPerson(LifeContactBook_Get(), arg0))[0x12];
    limit = LifeGirl_GetAffectionNeeded(id) - 15;
    flags = LifeStats_GetSeasonAwards(Season_GetYearIndex());
    if (Life_IsDating(arg0) == 0) {
        if (arg0 == 7) {
            if (*flags & 0x40) {
                if (count > limit) {
                    result = 1;
                }
            } else {
                result = 0;
            }
        } else {
            if (count > limit) {
                result = 1;
            }
        }
    } else {
        result = 0;
    }
    return result;
}

extern const u8 lbl_1_rodata_2C3F8[];
/* Tells if a girl leaves because he does not see her: known for months with 50 or less affection. */
s32 LifeGirl_IsLosingPatience(s32 team, void *arg1) {
    u8 *player = (u8 *)arg1;
    PackedDate *date;
    s32 total;
    s32 months;
    s32 year;
    s32 month;
    u8 *limit;
    if (team == Life_GetSpouse() || team == Life_GetFiancee()) {
        return 0;
    }
    if (*(u16 *)(player + 0x10) < 10) {
        return 0;
    }
    if (player[0x12] > 50) {
        return 0;
    }
    {
        MonthLimits limits;
        const MonthLimits *src = (const MonthLimits *)&(*(const Rod2CB60 *)lbl_1_rodata_2C3F8);
        limits.a = src->a;
        limits.b = src->b;
        limits.c = src->c;
        limits.d = src->d;
        limits.e = src->e;
        limits.f = src->f;
        year = Season_GetYear(Season_GetCalendar()) - 1900;
        month = Season_GetMonth(Season_GetCalendar());
        date = (PackedDate *)(player + 0xC);
        limit = &(&limits.a)[team - 6];
        months = year - date->year;
        months *= 12;
        total = months + (month - date->month);
        return total >= *limit;
    }
}

#pragma pop

#pragma dont_inline reset
/* Each day takes out of the contacts the girls who got tired of waiting. */
void LifeGirl_DropForgotten(void) {
    void *q;
    s32 idx;
    s32 i = 6;
    do {
        void *p = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
        if (p != 0 && LifeGirl_IsLosingPatience(i, p) != 0) {
            idx = i - 6;
            q = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
            if (q != 0) {
                LifeContactBook_Remove(LifeContactBook_Get(), q);
            }
            *Life_GetGirlRecord(idx) |= 0x10000;
        }
        i++;
    } while (i <= 11);
}

extern void *LifeContactBook_FindPerson(void *, s32);
extern void LifeContactBook_Remove(void *, void *);
extern s32 Life_GetSpouse(void);
extern u32 *Life_GetGirlRecord(s32);
extern s32 LifeGirl_IsLosingPatience(s32, void *);
extern void Life_AddRumorEntry(void *);
/* After the wedding takes the other girls out of the contacts. */
void LifeGirl_DropAllButWife(void) {
    void *q;
    s32 idx;
    s32 i = 6;
    do {
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), i) != 0 && i != Life_GetSpouse()) {
            idx = i - 6;
            q = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
            if (q != 0) {
                LifeContactBook_Remove(LifeContactBook_Get(), q);
            }
            *Life_GetGirlRecord(idx) |= 0x10000;
            *Life_GetGirlRecord(idx) |= 0x8000;
        }
        i++;
    } while (i <= 11);
}

extern s32 Life_GetFiancee(void);
/* After the yes to the proposal takes the other girls out of the contacts. */
void LifeGirl_DropAllButFiancee(void) {
    void *q;
    s32 idx;
    s32 i = 6;
    do {
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), i) != 0 && i != Life_GetFiancee()) {
            idx = i - 6;
            q = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
            if (q != 0) {
                LifeContactBook_Remove(LifeContactBook_Get(), q);
            }
            *Life_GetGirlRecord(idx) |= 0x10000;
            *Life_GetGirlRecord(idx) |= 0x8000;
        }
        i++;
    } while (i <= 11);
}

/* Writes a rumour with today's date. */
void LifeRumor_AddToday(u16 arg0, u16 arg1) {
    Unk4A2CB4 entry;
    entry.year = 0;
    entry.month = 0;
    entry.day = 0;
    entry.year = Season_GetYear(Season_GetCalendar()) - 1900;
    entry.month = Season_GetMonth(Season_GetCalendar());
    entry.day = Season_GetDayOfMonth(Season_GetCalendar());
    entry.id = arg0;
    entry.unk6 = arg1;
    Life_AddRumorEntry(&entry);
}

extern u16 Life_GetRumorCount(void);
extern Unk4A2CB4 *Life_GetRumorEntry(s32);
#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->id == arg0 && p->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}
static inline s32 fn_1_489C70_HasKey(Unk4A2CB4 key) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->id == key.id && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}
/* Notes the event down with today's date, once. */
void LifeRumor_AddOnce(s32 arg0, u32 arg1) {
    Unk4A2CB4 entry;
    if (fn_1_489C70_Has(arg0, arg1) == 0) {
        entry.year = 0;
        entry.month = 0;
        entry.day = 0;
        entry.year = Season_GetYear(Season_GetCalendar()) - 1900;
        entry.month = Season_GetMonth(Season_GetCalendar());
        entry.day = Season_GetDayOfMonth(Season_GetCalendar());
        entry.id = arg0;
        entry.unk6 = arg1;
        Life_AddRumorEntry(&entry);
    }
}

#pragma use_lmw_stmw on

#pragma opt_propagation off
void LifeRumor_GetText(u16 *arg0) {
    u16 id = arg0[2];
    LifeText_Get(0x1e, id - 1);
}
#pragma opt_propagation reset
/* Tells which kind a rumour is: about himself, agents, girls or advice. */
s32 LifeRumor_GetKind(s32 arg0) {
    switch (arg0) {
    case 0x01: case 0x02: case 0x03: case 0x04: case 0x05: case 0x06: case 0x07: case 0x08:
    case 0x09: case 0x0a: case 0x0b: case 0x0c: case 0x0d: case 0x0e: case 0x0f:
    case 0x22: case 0x23: case 0x24: case 0x25: case 0x26: case 0x27:
    case 0x31: case 0x32:
        return 0;
    case 0x2e: case 0x2f: case 0x30:
        return 1;
    case 0x1b:
    case 0x29: case 0x2a: case 0x2b: case 0x2c:
        return 2;
    case 0x2d:
        return 3;
    default:
        return 4;
    }
}

const u8 lbl_1_rodata_2C3F8[8] = { 72, 240, 120, 108, 84, 96, 0, 0 };
void *lbl_1_data_13BA28[16] = {
    0, 0, (void *)LifeContactRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeContactRow_Build
};
void *lbl_1_data_13BA68[54] = {
    0, 0, (void *)LifeMatchSetup_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeMatchSetup_Release, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeMatchSetup_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LifeMatchSetup_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifeMatchSetup_Update, 0
};
void *lbl_1_data_13BB40[54] = {
    0, 0, (void *)LifeReviewScene_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LifeReviewScene_ChooseTalks, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)LifeReviewScene_Update, 0
};
void *lbl_1_data_13BC18[14] = {
    0, 0, (void *)LifeRoster_Destroy, (void *)MatchRoster_SetupTeam, (void *)LifeRoster_MarkPlayable,
    (void *)LifeRoster_FillAllStars, (void *)LifeRoster_FillSpringTeam, (void *)fn_1_48915C, (void *)LifeRoster_CanTakePart,
    (void *)fn_1_488A9C, (void *)fn_1_5F7124, (void *)LifeRoster_CheckOpeningOrder, (void *)LifeRoster_SetupTodaysMatch,
    (void *)Season_SetupMatchBetween
};
void *lbl_1_data_13BC50[8] = {
    0, 0, (void *)fn_1_48934C, (void *)fn_1_489348, (void *)fn_1_4892B4, (void *)fn_1_489314, (void *)fn_1_48930C, 0
};
extern s8 lbl_1_bss_1D870;
extern Date489 lbl_1_bss_1D874;

extern s8 lbl_1_bss_1D870;
extern Date489 lbl_1_bss_1D874;

s8 lbl_1_bss_1D870;
Date489 lbl_1_bss_1D874;
