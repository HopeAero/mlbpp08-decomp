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
extern void *LifePlayerData_Copy();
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
extern u8 lbl_1_rodata_2C2C8[];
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
extern void *lbl_1_data_13C694[];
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
extern void *lbl_1_data_13C6A0[];
extern void *lbl_1_data_13C688[];
extern u32 *Life_GetGirlRecord(s32);
extern s32 LifeGirl_IsLosingPatience(s32, void *);
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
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
extern void *const lbl_1_rodata_2D9E8[];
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
extern u8 lbl_1_data_13BB40[216];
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
extern u8 gLifeRomances[6][0x30];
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

extern void **PanelPictureList_At(void *, u32);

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

extern u8 lbl_1_data_13BA28[];

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

s32 LifeContactRow_CannotCall(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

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

extern "C" void *LifeAgent_GetBirthDate(s32);
extern "C" Date489 *LifeGirl_GetBirthDate(int);
extern "C" void PackedDate_Copy(void *, void *);
extern "C" u16 Life_GetPlayerId(void);
extern "C" u8 *Life_GetFamilyMember(s32);
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

u16 LifeSeason_GetOakley(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern u8 lbl_1_data_13BA68[216];

extern void fn_1_78780(void *);
extern s32 Life_HasMinorsMatchToday(s32);
extern void *LifeMatch_New(void *);
extern u16 Life_GetPlayerId(void);
extern void *fn_1_CD824(void);
#pragma cplusplus on

#pragma cplusplus reset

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

extern void LifeSettings_ApplyToMatch(void);

int Math_GetSmallerInt_4886B0(int a, int b);

Unk8003E330 *LifeReviewScene_Create(Unk8003E330 *);

extern u8 lbl_1_data_13BC18[56];
extern void SeasonMatchRoster_Create(void*);

extern void LifeMatch_Destroy_604934(void*, int);

extern s32 Life_IsPitcher(void);
extern s32 Season_GetUserTeam(void);
extern s32 Season_GetYearIndex(void);
extern u16 *Lineup_GetSavedWithDh(s32);
extern u16 *Lineup_GetSavedWithoutDh(s32);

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

#pragma cplusplus on

#pragma cplusplus reset

extern s32 LifePlan_GetAct(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void* LifeRoster_CanPlayerTakePart(void*);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13BC50[32];
extern void fn_1_5F9F74(void*);

extern void fn_1_5F9F84(void*, int);

extern u8 *fn_1_5F9FC8(s32);

#pragma dont_inline on

#pragma dont_inline reset

typedef struct Bits489 { u32 hi:4; u32 lo:4; u32 rest:24; } Bits489;

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

s32 Season_GetYearIndex(void);
u32 *LifeStats_GetSeasonAwards(s32);

extern const Rod2CB60 lbl_1_rodata_2C3F8;

#pragma pop

#pragma dont_inline reset

extern void *LifeContactBook_FindPerson(void *, s32);
extern void LifeContactBook_Remove(void *, void *);
extern s32 Life_GetSpouse(void);
extern u32 *Life_GetGirlRecord(s32);
extern s32 LifeGirl_IsLosingPatience(s32, void *);
extern void Life_AddRumorEntry(void *);

extern s32 Life_GetFiancee(void);

extern u16 Life_GetRumorCount(void);
extern Unk4A2CB4 *Life_GetRumorEntry(s32);
#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == arg0 && p->unk6 == arg1) {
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
        if (p->unk4 == key.unk4 && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on

#pragma opt_propagation off

#pragma opt_propagation reset

extern void GrowthPolicy_Destroy(void*, int);

#pragma push
#pragma opt_propagation off

#pragma pop

extern u8 growA489[];

extern u8 growB489[];

extern u8 growD489[40];

extern u8 growE489[];

extern u8 growG489[240];

#pragma cplusplus on

extern "C" s32 PackedPlayer_GetErrorResistance(...);
extern "C" s32 PackedPlayer_GetFielding(...);
extern "C" s32 PackedPlayer_GetArmStrength(...);
extern "C" s32 PackedPlayer_GetRunSpeed(...);
extern "C" s32 PackedPlayer_GetPower(...);
extern "C" s32 PackedPlayer_GetContact(...);
extern "C" s32 PackedPlayer_GetTrajectory(...);

extern "C" s32 LifeDayExp_GetBasic(s16 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus on
class Obj48C97C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(void *, s32); };

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void LifeInputPanel_Destroy(void *, s32);
extern void Memory_Delete(void *);

#pragma cplusplus on
extern "C" void LifeInputPanel_Release(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeHobbyPanel_PlaceCursor(u8 *arg0);
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;
struct Vc48DE8C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
typedef struct { u8 d[0x100]; } It48DE8C;
typedef struct {
    u8 p0[0x134];
    Vc48DE8C *x134;
    u8 p1[0x140 - 0x138];
    It48DE8C x140;
    It48DE8C items[9];
    Vc48DE8C *xb40;
    u8 xb44[0xbb0 - 0xb44];
    V48DE8C xbb0;
    s32 xbc0;
    s32 xbc4;
} Self48DE8C;
extern void *LifeInputPanel_Build(void *);
extern void *LifeInputPanel_GetGroup(void *);
extern Vc48DE8C *Screen_CreatePanel(void *, s32);
extern V48DE8C SeasonLayout_GetPicturePosition(s32, s32);
extern void Math_CopyVec4_F118(V48DE8C *, const V48DE8C *);
extern s32 __cvt_fp2unsigned(f32);
extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern Vc48DE8C *CursorFrame_New(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern s32 lbl_1_data_13C020[];

}
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_4C05E4(void);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void LifeHobbyPanel_PlaceCursor(u8 *);

#pragma cplusplus reset

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void Life_PlanToday(void *);
extern s32 LifePlan_IsSplit(void *);
extern s32 LifePlan_GetAct(void *, s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Life_GetSkillLevel(s32);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop
typedef struct { u16 x0; u8 x2; u8 x3; } P48F8AC;
extern s32 lbl_1_rodata_2C818[][2];
int Life_GetPlayerRecord();
int Life_RemoveThisItem();

#pragma dont_inline off
#pragma inline_depth(8)
static inline int lo48F8AC(s32 k) { return k < 0x3c; }
static inline int hi48F8AC(s32 k) { return k > 0x40; }
#pragma optimization_level 3
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern u8 Life_GetPracticeBonusDays(s32);
extern void Life_AddPracticeBonusDays(s32, s32);
extern s32 Life_AddSkillExp(s32, s16);
extern void Life_AddEnergy(s32);
extern u16 gLifeHobbies[];
extern u8 s_chances_48EB94[];
#pragma opt_lifetimes off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490130 {
public:
    virtual void vf08(int);
};
struct Node490130 {
    void *vtbl;
    Node490130 *next;
    Node490130 *prev;
    void *data[0x40];
};
struct List490130 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    Node490130 head;
};
struct L490130 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490130 *next;
    Node490130 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490130(L490130 *list) {
    Node490130 *node = (Node490130 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490130 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490130(L490130 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490130(list);
    }
}
static inline void A(L490130 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}
static inline void B(L490130 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490340 {
public:
    virtual void vf08(int);
};
struct Node490340 {
    void *vtbl;
    Node490340 *next;
    Node490340 *prev;
    void *data[0x40];
};
struct List490340 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    Node490340 head;
};
struct L490340 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490340 *next;
    Node490340 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490340(L490340 *list) {
    Node490340 *node = (Node490340 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490340 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490340(L490340 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490340(list);
    }
}
static inline void A(L490340 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}
static inline void B(L490340 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490B94 {
public:
    virtual void vf08(int);
};
struct Node490B94 {
    void *vtbl;
    Node490B94 *next;
    Node490B94 *prev;
    void *data[0x40];
};
struct List490B94 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    Node490B94 head;
};
struct L490B94 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490B94 *next;
    Node490B94 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490B94(L490B94 *list) {
    Node490B94 *node = (Node490B94 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490B94 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490B94(L490B94 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490B94(list);
    }
}
static inline void A(L490B94 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}
static inline void B(L490B94 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490DA4 {
public:
    virtual void vf08(int);
};
struct Node490DA4 {
    void *vtbl;
    Node490DA4 *next;
    Node490DA4 *prev;
    void *data[0x40];
};
struct List490DA4 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    Node490DA4 head;
};
struct L490DA4 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490DA4 *next;
    Node490DA4 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490DA4(L490DA4 *list) {
    Node490DA4 *node = (Node490DA4 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490DA4 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490DA4(L490DA4 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490DA4(list);
    }
}
static inline void A(L490DA4 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}
static inline void B(L490DA4 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}

#pragma pop




extern u32 gLifeHouses[];

extern void Pane_Create(void *);
extern void ComposedPictureHolder_Init(void *, s32);
extern void ComposedPictureHolder_Destroy(void *, s32);
extern u8 lbl_1_data_13C578[];

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LifeChoiceList_Create(void *);
extern "C" void LifeChoiceList_Fill(void *, void *);

#pragma cplusplus reset

extern void LabelHolder_Init(void *, int);

extern unsigned char lbl_1_data_13C2D0[24];
void *LifeChoiceEntryListNode_InitSentinel(void *);
void LifeChoiceEntryListNode_InitBase(void *);

extern unsigned char lbl_1_data_13C2E8[];
#pragma dont_inline on

#pragma dont_inline reset
void *LifeChoiceEntryListNode_Create(void *, Blob70 *);

extern void* LifeChoiceEntryListNode_DestroyBase(void*, int);
extern void LifeChoiceEntryListNode_Free(void*);

#pragma dont_inline on

#pragma dont_inline reset
void LifeChoiceEntryList_Clear(void *);
void LifeChoiceEntryList_PopBack(void *);
void LifeChoiceEntryList_GetEnd(void *, void *);
void LifeChoiceEntryList_GetBegin(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void CursorFrameHolder_Destroy(void *, s32);
extern void PanelHolder_Destroy(void *, s32);

void *ListCursor_MoveDown(void *);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void* lbl_1_bss_1D938[68];

extern void* lbl_1_bss_1D968[68];

typedef struct { s32 id; s32 v; u16 name[48]; void *p; } Ev491E1C;
extern s32 LifeItem_GetPicture(s32);
typedef struct { u8 d[0x120]; } Vec491E1C;

#define LIST491E1C(FILL) \
    { \
        Vec491E1C v; \
        LifeItemList_Create(&v); \
        FILL(&v, Life_IsAtHome()); \
        for (k = 0; k < fn_1_469FD0(&v); k++) { \
            ev.id = *(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            ev.v = LifeItem_GetPicture(ev.id); \
            ev.p = *((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            LifeChoiceList_CopyName((int)self, ev.name, ((u16 *(*)(s32))LifeItem_GetName)(*(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k))); \
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev); \
        } \
        LifeItemList_Destroy(&v, -1); \
    }

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma optimization_level 2

#pragma optimization_level reset

void LifeItemList_GetEntryAt();

extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void LifeChoiceList_ShowRows(char *);

extern void LifeItemList_FindEntry(void);
extern f32 Pane_GetY(void*);
extern s32 ListCursor_GetFirstRow(void*);
extern f32 lbl_1_rodata_2CC64;

extern u8 lbl_1_data_13C330[128];
extern void fn_1_5FC5C8(void*);
#pragma dont_inline on

extern void fn_1_5FC604(void*, int);

#pragma dont_inline reset

void* fn_1_573FA8(void);
extern void* LifePlayerFilter_New(void*);

extern void* LifeData_New(void*);

void* Memory_New(s32);
void* fn_1_4C322C(void*);
void* fn_1_489278(void* arg0);
#pragma dont_inline on

Unk8003E330* fn_1_489DF0(register Unk8003E330* arg0);

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13E660[16];
extern void fn_1_492F14(void*);

extern unsigned char lbl_1_data_13C324[];

void* LifeGameTime_Create(void*);
void* LifeCalendar_Create(void*);
void* fn_1_492FB4(void*);
Unk8003E330* LifeStatsKeeper_Create(Unk8003E330*);

extern u8 lbl_1_data_13E6E0[16];
extern void fn_1_492FF0(void*);

extern unsigned char lbl_1_data_154ED0[];

extern u8 lbl_1_data_13F308[104];
extern void fn_1_49306C(void*);

extern unsigned char lbl_1_data_156268[];

void* LifeMessageQueue_Create(void*);
void* DayEvents_Create(void*);
void* SkipTarget_Init(void*);
void* fn_1_493330();
void fn_1_60AA08(void*, void*);

void* fn_1_573FA8(void);
extern void FatigueRules_Free(void);
extern void InjuryRules_Free(void);
void* fn_1_4931D4(void*);
void* LifeInjury_Create(void*);
extern void* fn_1_493170(void*);

extern u8 lbl_1_data_13C318[12];
extern void FatigueRules_Create(void*);

extern void* LifeInjury_New(void*);

extern u8 lbl_1_data_1411B8[64];
extern void SeasonInjury_Create(void*);

#pragma cplusplus on

#pragma cplusplus reset

extern void* LifeMood_New(void*);

extern void *SeasonMatch_Create(void *);
extern void ModeMatch_Free(void);
extern void ConditionRules_Free(void);
extern void Rotation_Free(void);
extern Unk8003E330 *fn_1_493458(Unk8003E330 *);
extern Unk8003E330 *LifeRotation_Create(Unk8003E330 *);
extern u8 lbl_1_data_1411F8[32];

extern u8 lbl_1_data_1563F0[104];
extern void ConditionRules_Create(void*);

extern void ConditionRules_Destroy(void*, int);

extern void* LifeRotation_New(void*);

extern u8 lbl_1_data_141198[32];
extern Unk8003E330* Rotation_Create(Unk8003E330*);

extern u8 lbl_1_data_1563D4[28];
extern Unk8003E330* Rotation_CreateBase(Unk8003E330*);

extern void Rotation_DestroyBase(void*, int);

extern void FatigueRules_Free(void);
extern void InjuryRules_Free(void);

extern void FatigueRules_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

extern void* LifeItem_GetData(s32);

#pragma cplusplus on
class VObj493B94 {
public:
    virtual void vf08(s32);
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *LifeItemIcon_Create(void *);
extern void LifeItemIcon_Build(void *);

#pragma cplusplus on

extern "C" void *SurfBuilder_Create(u32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" s32 iconPos493;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

int LifeItem_GetFlags(void *arg0);

#pragma cplusplus on
extern "C" void LifeItemIcon_SetUses(u8 *arg0, s32 arg1);
extern "C" void LifeItemIcon_SetUsesVisible(u8 *arg0, u8 arg1);
extern "C" s32 FileData_LoadPalette();
extern "C" {
struct Vc493FB8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { u16 h0; u8 b2; u8 b3; } D493FB8;
typedef struct { s32 n; s32 *p; } P493FB8;
typedef struct {
    u8 p0[0xf4];
    void *xf4;
    Vc493FB8 *xf8;
    void *xfc;
    Vc493FB8 *x100;
    s32 x104;
    P493FB8 x108;
    u8 x110;
} S493FB8;
extern void SurfBuilder_Clear(void *);
extern s32 LifeItem_GetPicture(s32);
extern s32 LifeItem_GetBatColorLayer(void);
extern s32 LifeItem_GetGloveColorLayer(void);
extern s32 LifeItem_GetSpikesLayer(void);
extern s32 LifeItem_GetWristbandColorLayer(void);
extern s32 LifeItem_GetBatPalette(s32);
extern s32 LifeItem_GetGlovePalette(s32);
extern s32 LifeItem_GetWristbandPalette(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void Picture_SetPalettes(void *, P493FB8 *);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern s32 frameTex493;

}
#pragma cplusplus reset


extern int LifeItem_GetFlags(void *arg0);
extern u16 *Life_GetEquippedItem(s32);
extern void Life_ClearEquippedItem(s32);
extern void *Life_GetHomeItem(s32);
extern void Life_SetHomeItem(s32, void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void LifeItem_Copy(void *, void *);
extern u32 Random_GetBelow(s32);

extern void LifeItemEntry_Clear(void *);
void LifeHome_SortItems(void);
int LifeItem_WearsOut(void *arg0);

#pragma optimize_for_size on

#pragma use_lmw_stmw off

extern u8 *Life_GetDayBatting(void);
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *LifeCommandBar_Create(void *);

#pragma cplusplus reset
typedef struct { s16 x; s16 y; } Pt494DA4;

void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
int LifeCommandBar_CountOptions(u8 *arg0, int arg1);
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2);
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2);
void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3);

enum { FALSE49502C, TRUE49502C };
static inline s32 one49502C(void) { return 1; }
#pragma optimization_level 1

#pragma optimization_level reset

void LifeCommandBar_AddOption(void*, s32, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void SurfBuilder_AddFromFileAt(void *, s32, u32, s16, s16);
void *ComposedPictureHolder_Get(void *);
static u32 tblA495238[20] = {
    0x40000DC8, 0x40000DC8, 0x40000FC0, 0x40000E10, 0x40000F78, 0x40000F78, 0x40001008, 0x40000F78, 0x40000B88, 0x40000BD0,
    0x40000C18, 0x40000C60, 0x40000D38, 0x40000D80, 0x40000E58, 0x40000F30, 0x40000EE8, 0x40000EA0, 0x40000CF0, 0x40000CA8 };
static u32 tblB495238[20] = {
    0x400013AC, 0x400013AC, 0x400015A4, 0x400013F4, 0x4000155C, 0x4000155C, 0x400015EC, 0x4000155C, 0x4000116C, 0x400011B4,
    0x400011FC, 0x40001244, 0x4000131C, 0x40001364, 0x4000143C, 0x40001514, 0x400014CC, 0x40001484, 0x400012D4, 0x4000128C };
static u32 tblC495238[1] = { 0x40001050 };

typedef struct { s32 id; s32 unk4; } Slot495238;
typedef struct { u8 pad[0x1BC]; Slot495238 a[7]; Slot495238 b[7]; } Obj495238;

#pragma dont_inline on

#pragma dont_inline reset

void *LifePlayerBox_Create(void *);
extern void PlayerPlateHolder_Init(int *, int);
extern void FormIconHolder_Init(int *, int);
extern void LifeGaugeHolder_InitNull(int *);
int ListCursor_GetIndex(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void *FormIconHolder_Destroy(void *, int);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern void *PlayerPlateHolder_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Task_Kill(void *);

void* LifeMode_Get(void);
extern void* lbl_1_bss_1DA18[];

/* Gives the MLB Life mode while it is open its starting values. */
void *LifeMode_Create(void *arg0) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((char *)lbl_1_data_13C6A0);
    *(Unk13C688 *)(p + 0x38) = *(Unk13C688 *)((char *)lbl_1_data_13C688);
    *(u8 *)(p + 0x44) = 1;
    return arg0;
}

extern void UpdateTask_Destroy(void*, int);
/* Deletes the MLB Life mode while it is open and what it holds. */
void* LifeMode_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_1DA18[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts MLB Life: sets the game mode and connects the season tools to it. */
int LifeMode_Start(void *arg0) {
    u32 sp8[1];
    Match_SetGameMode(0xB);
    LifeModeTools_Create(sp8);
    Season_ConnectMode(sp8, arg0);
    LifeSceneQueue_Open();
    LifeModeTools_Destroy(sp8, -1);
    return 1;
}

#pragma cplusplus on
/* Runs the present step of the MLB Life mode. */
extern "C" void LifeMode_Update(PtmfHolder496D08 *arg0) {
    (arg0->*(*(void (PtmfHolder496D08::**)())((char *)arg0 + 0x38)))();
}
#pragma cplusplus reset

extern struct Rod12 lbl_1_data_13C694_r;
/* Waits until the data of MLB Life are ready and then prepares the clubs. */
void LifeMode_WaitData(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (SeasonDataBase_IsLoaded(Season_GetModeData()) != 0) {
        if (SeasonDataBase_IsReady(Season_GetModeData()) == 0) {
            Season_SetupClubs(0x2C);
            SeasonDataBase_RunSetup(Season_GetModeData(), 4);
        }
        self[0x44] = 0;
        *(struct Rod12 *)(self + 0x38) = *(struct Rod12 *)((u8 *)lbl_1_data_13C694);
    }
}

extern void LifeSceneQueue_Close(void);
extern void LifeData_CloseContacts(void);
extern void Season_FreeManagers(void);
extern void GameModeParts_Destroy(void);
extern void RosterPlan_DestroyShared(void);
extern void *Scene_GetManager(void);
extern void Scene_RequestChange(void *, s32);
extern void *lbl_1_data_13C694[];
void fn_1_4968AC(void) {
}

/* Tells if MLB Life is still preparing its data. */
u8 LifeMode_IsBusy(u8* arg0) {
    return arg0[0x44];
}

/* Puts everything of MLB Life away and goes back to the main menu. */
void LifeMode_Leave(void) {
    LifeSceneQueue_Close();
    LifeData_CloseContacts();
    Season_FreeManagers();
    GameModeParts_Destroy();
    RosterPlan_DestroyShared();
    Scene_RequestChange(Scene_GetManager(), 5);
}

extern void *lbl_1_data_13C6C0[];
extern void SeasonGameTime_Create(void*);
/* Gives the part that tells when the player's match is its starting values. */
void* LifeGameTime_Create(void* arg0) {
    void* result = arg0;
    SeasonGameTime_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13C6C0);
    return result;
}

extern void SeasonGameTime_Destroy(void*, int);
/* Deletes the part that tells when the player's match is and what it holds. */
void* LifeGameTime_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonGameTime_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern int Season_DateOrToday(void *);
extern int Life_IsPlayerInMinors(void);
extern int Season_IsInPeriod(int, int, int);
extern int Season_IsRuleDay(int, int, int);
extern int AllStar_IsPlayerSelected(int);
extern void Schedule_GetSlot(int, int);
extern int Schedule_IsDayGame(void);
extern int Schedule_GetUserGameTime(void *, int);
enum Answer496988 { ANSWER_NONE_496988, ANSWER_BUSY_496988, ANSWER_FREE_496988 };
/* Tells if the MLB Life player has a match that day, and if it is by day or at night. */
int LifeGameTime_Get(void *arg0, void *arg1) {
    int id = Season_DateOrToday(arg1);
    u16 player = Life_GetPlayerId();
    if (Life_IsPlayerInMinors() != 0 && Season_IsInPeriod(Season_GetCalendar(), 8, id) == 0) {
        return ANSWER_NONE_496988;
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 1, id) != 0) {
        if (AllStar_IsPlayerSelected(player) != 0) {
            Schedule_GetSlot(id, 0);
            return Schedule_IsDayGame() != 0 ? ANSWER_BUSY_496988 : ANSWER_FREE_496988;
        }
        return ANSWER_NONE_496988;
    }
    return Schedule_GetUserGameTime(arg0, id);
}

/* Opens the file with the retired players of MLB Life, to read it or to write it. */
void *LifePastFile_Open(void *arg0, s32 arg1) {
    void *p = Memory_New(0x1DB10);
    if (p != 0) {
        p = LifePastFile_Create(p, arg1);
    }
    lbl_1_bss_1DA20[0] = p;
    Task_Start(p, arg0, -1);
    LifePastFile_Start(lbl_1_bss_1DA20[0]);
    return lbl_1_bss_1DA20[0];
}

/* Forgets the file with the retired players when its screen closes. */
void LifePastFile_Forget(void) {
    lbl_1_bss_1DA20[0] = 0;
}

void* LifePastFile_Get(void);
extern void* lbl_1_bss_1DA20[];
/* Gives the file with the retired players that is open. */
void* LifePastFile_Get(void) { return lbl_1_bss_1DA20[0]; }

extern char lbl_1_data_13C720[];
extern void UpdateTask_Create(void *);
extern void *LifeCareer_Create(void *);
extern void LifeCareer_Copy(void *, void *);
extern void LifePastFile_ClearRoom(void *);
extern void LifePastFile_EmptyCareers(void *);
/* Tells if the file with the retired players is open. */
int LifePastFile_IsOpen(void) {
    return lbl_1_bss_1DA20[0] != 0;
}

/* Gives the file with the retired players of MLB Life its starting values. */
void *LifePastFile_Create(void *arg0, s32 arg1) {
    char *p = arg0;
    UpdateTask_Create(arg0);
    *(void **)p = lbl_1_data_13C720;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x4C) = 0;
    LifePastFile_CreateCareers(p + 0x50);
    *(s32 *)(p + 0x1DAFC) = arg1;
    *(u8 *)(p + 0x1DB04) = 0;
    *(u8 *)(p + 0x1DB05) = 0;
    *(u8 *)(p + 0x1DB06) = 0;
    *(u8 *)(p + 0x1DB07) = 0;
    *(u8 *)(p + 0x1DB08) = 0;
    *(u8 *)(p + 0x1DB09) = 0;
    *(u8 *)(p + 0x1DB0A) = 0;
    *(u8 *)(p + 0x1DB0B) = 0;
    LifePastFile_ClearRoom(p);
    LifePastFile_EmptyCareers(p);
    return p;
}

#pragma scheduling off
#pragma scheduling 750
#pragma cplusplus on
struct Item496BA4 { u8 data[0x9E38]; Item496BA4() { LifeCareer_Create(this); } };
struct Set496BA4 { Item496BA4 items[3]; Set496BA4() {} };
/* Prepares the places for the three retired careers. */
extern "C" void *LifePastFile_CreateCareers(void *arg0) {
    Set496BA4 &set = *(Set496BA4 *)arg0;
    set.__ct();
    return &set;
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma scheduling reset
/* Deletes the file with the retired players of MLB Life and what it holds. */
void* LifePastFile_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_1DA20[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Takes the job that reads and writes files and waits for orders. */
void LifePastFile_Start(void *arg0) {
    *(s32 *)((char *)arg0 + 0x48) = PastSavePort_New(arg0, 0);
    LifePastFile_SetStep(arg0, 9);
}

void fn_1_496CA8(void) {}

extern int SavePort_IsBusy(void *);
extern void PastSavePort_StartRead(void *, void *, int);
extern int SavePort_GetResult(void *);
extern void LifePastFile_NoteRead(u8 *);

extern void LifePastFile_SetStep(void *, int);
/* Starts saving the retired players. */
void LifePastFile_StartSave(void* arg0) {
    extern void LifePastFile_SetStep(void*, int);
    LifePastFile_SetStep(arg0, 7);
}

/* Starts reading the retired players, or leaves the file waiting. */
void LifePastFile_StartLoad(char *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 v = *(s32 *)(arg0 + 0x1DAFC);
        if (v == 0) {
            LifePastFile_SetStep(arg0, 0);
        } else if (v == 1) {
            LifePastFile_SetStep(arg0, 3);
        }
    } else {
        LifePastFile_SetStep(arg0, 9);
    }
}


/* Gives one of the three careers read from the file. */
void *LifePastFile_GetCareer(char *arg0, s32 arg1) {
    return arg0 + arg1 * 0x9E38 + 0x50;
}

#pragma cplusplus on
/* Runs the present step of the file of retired players. */
extern "C" void LifePastFile_Update(PtmfHolder496D08 *arg0) { (arg0->*(arg0->pmf3C))(); }
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma function_align 4
/* Changes the step of the file of retired players. */
void LifePastFile_SetStep(void *arg0_, int arg1) {
    char *arg0 = (char *)arg0_;
    Tbl496D30 tbl;
    Unk496D30 sel;
    *(s32 *)(arg0 + 0x1DB00) = arg1;
    tbl = (*(Tbl496D30 *)lbl_1_rodata_2D9E8);
    sel = tbl.e[*(s32 *)(arg0 + 0x1DB00)];
    LifePastFile_CopyStep(arg0, &sel);
}
#pragma function_align reset
#pragma dont_inline reset

/* Copies which work goes with a step of the file. */
void LifePastFile_CopyStep(void *__restrict arg0, Unk496D30 *__restrict arg1) {
    ((Unk496D30 *)((char *)arg0 + 0x3C))->a = arg1->a;
    ((Unk496D30 *)((char *)arg0 + 0x3C))->b = arg1->b;
    ((Unk496D30 *)((char *)arg0 + 0x3C))->c = arg1->c;
}

/* Starts the reading that only checks if there are retired players. */
extern "C" void LifePastFile_StepBeginCheck(u8 *arg0) {
    *(u8 *)(arg0 + 0x1DB0C) = 0;
    LifePastFile_SetStep(arg0, 1);
}

/* Reads the file to see if there are retired players. */
extern "C" void LifePastFile_StepReadCheck(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x48)) == 0) {
        PastSavePort_StartRead(*(void **)(arg0 + 0x48), arg0 + 0x50, 0x1DAA8);
        LifePastFile_SetStep(arg0, 2);
    }
}

/* Keeps if there are retired players in the file. */
extern "C" void LifePastFile_StepEndCheck(u8 *arg0) {
    switch (SavePort_GetResult(*(void **)(arg0 + 0x48))) {
    case 1:
        LifePastFile_NoteRead(arg0);
        if (arg0[0x1DB08] != 0) {
            arg0[0x1DB06] = 1;
        } else {
            arg0[0x1DB06] = 0;
        }
        arg0[0x1DB0C] = 1;
        break;
    case 2:
        arg0[0x1DB06] = 0;
        arg0[0x1DB0C] = 1;
        arg0[0x1DB0A] = 1;
        break;
    }
}

/* Starts reading the retired players to use them. */
extern "C" void LifePastFile_StepBeginLoad(u8 *arg0) {
    *(u8 *)(arg0 + 0x1DB0C) = 0;
    LifePastFile_SetStep(arg0, 4);
}

/* Reads the three retired careers. */
extern "C" void LifePastFile_StepRead(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x48)) == 0) {
        LifePastFile_ClearRoom(arg0);
        PastSavePort_StartRead(*(void **)(arg0 + 0x48), arg0 + 0x50, 0x1DAA8);
        LifePastFile_SetStep(arg0, 5);
    }
}

#pragma cplusplus reset
typedef struct {
    u8 p0[0x48];
    void *x48;
    s32 x4c;
    u8 x50[0x1db04 - 0x50];
    u8 fc, fb, fa, f9, f8, f7, f6, f5, f4;
} S496F48;
typedef struct { u8 d[0x9e38]; } B496F48;
#pragma dont_inline off
#pragma ppc_iro_level 1
static inline s32 start496F48(S496F48 *self)
{
    s32 result = 0;

    self->x4c = 1;
    self->f4 = 1;
    self->f6 = 0;
    self->fa = 1;
    self->f7 = 0;
    self->f9 = 0;
    self->f8 = 0;
    self->f5 = 1;
    return result;
}
/* Takes the careers just read, or undoes the last change if the file failed. */
void LifePastFile_StepEndRead(S496F48 *self)
{
    void LifePastFile_CheckMissing(u8 *arg0);
    void MainSavePort_StartCheck(void *);
    void LifePastCareer_CopyOld(void *arg0);
    u16 LifePastFile_GetChangedPlace(void);
    s32 LifeData_GetPastPlayer();
    s32 fn_1_49718C(void);
    void *LifeData_Get(void *);
    s32 LifeData_TakePastPlayers();
    s32 LifePastFile_HasOldVersion(void);
    switch (SavePort_GetResult(self->x48)) {
    case 1:
        if (((s32 (*)(void *))LifePastFile_HasOldVersion)(self->x48)) {
            self->x4c = 2;
            self->f7 = 0;
            self->f4 = 1;
            self->f6 = 0;
            self->f5 = 0;
        } else {
            self->x4c = 1;
            self->f4 = 1;
            self->f6 = 0;
            self->f5 = 0;
            LifePastFile_NoteRead((u8 *)self);
            if (self->f8) self->fa = 1;
            else self->fa = 0;
            ((void (*)(void *, void *))LifeData_TakePastPlayers)(((void *(*)(void))LifeData_Get)(), self->x50);
        }
        ((s32 (*)())MainSavePort_StartCheck)(self->x48);
        LifePastFile_SetStep(self, 6);
        break;
    case 2:
        if (((s32 (*)(void *))fn_1_49718C)(self->x48) == 1) {
            start496F48(self);
        } else if (self->fb) {
            self->x4c = 2;
            self->f4 = 1;
            self->f6 = 0;
            self->fa = 0;
            self->f7 = 0;
            self->f9 = 0;
            self->f8 = 0;
            self->f5 = 0;
        } else {
            if (self->fc) {
                B496F48 buf;

                LifePastCareer_CopyOld(&buf);

                ((void (*)(void *, void *))LifeCareer_Copy)(((void *(*)(void *, s32))LifeData_GetPastPlayer)(((void *(*)(void))LifeData_Get)(), (u8)LifePastFile_GetChangedPlace()), &buf);
                self->fc = 0;
            }
            LifePastFile_CheckMissing((u8 *)self);
            if (self->f7 || !self->f9) self->x4c = 1;
            else self->x4c = 2;
            self->f4 = 1;
            self->f6 = 0;
            self->fa = 0;
            self->f5 = 0;
        }
        ((s32 (*)())MainSavePort_StartCheck)(self->x48);
        LifePastFile_SetStep(self, 6);
        break;
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset

/* Would tell if the file is from another version; it always says no. */
s32 LifePastFile_HasOldVersion(void) { return 0; }

s32 fn_1_49718C(void) { return 0; }

extern u16 lbl_1_bss_1D540;
/* Tells in which of the three places the last career was stored. */
u16 LifePastFile_GetChangedPlace(void) {
    return lbl_1_bss_1D540;
}

void *LifePastCareer_Copy(void *, void *);
extern u8 lbl_1_bss_13708[12];
/* Brings back the career that was in the place before the last change. */
void LifePastCareer_CopyOld(void *arg0) {
    LifePastCareer_Copy(arg0, lbl_1_bss_13708);
}

/* Copies a whole retired career: the player's life and his statistics. */
void *LifePastCareer_Copy(void *arg0, void *arg1) {
    LifePlayerData_Copy(arg0);
    LifeStats_CopyAll((u8 *)arg0 + 0x68D4, (u8 *)arg1 + 0x68D4);
    *(u32 *)((u8 *)arg0 + 0x9E30) = *(u32 *)((u8 *)arg1 + 0x9E30);
    ((u8 *)arg0)[0x9E34] = ((u8 *)arg1)[0x9E34];
    ((u8 *)arg0)[0x9E35] = ((u8 *)arg1)[0x9E35];
    return arg0;
}
#pragma legacy_struct_alignment on
void (LifeSkill_Copy)(S3 *dst, const S3 *src);
void *(LifeContact_Copy)(u8 *dst, u8 *src);
void (LifePlayerData_CopyAbilityExp)(u16 *dst_, u16 *src_);
void (LifePlayerData_CopyDayExp)(u8 *dst, u8 *src);
void (LifePlayerData_CopyGrowthLimits)(S21 *dst, const S21 *src);
void (LifePlayerData_CopyPracticeRecord)(S4 *dst, const S4 *src);
void *(LifePlayerData_CopyHistoryEntry)(u16 *dst, u16 *src);
void *(LifePlayerData_CopyTitle)(u8 *dst, u8 *src);
void *(LifePlayerData_CopyRumor)(u16 *dst, u16 *src);
void *(LifePlayerData_CopyGoal)(u16 *dst, u16 *src);
void *(LifePlayerData_CopyCar)(u8 *dst, u8 *src);
void *(LifePlayerData_CopyRelative)(u16 *dst, u16 *src);
void (LifePlayerData_CopyGirl)(s32 *arg0, s32 *arg1);
void (LifePlayerData_CopyPaidFeats)(s32 *arg0, const s32 *arg1);
void (LifePlayerData_CopyRetirementData)(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
typedef struct { u8 v[17]; } B17_497214;
typedef struct { s32 a, b; } W2_497214;
typedef struct { s32 w[924]; } Big497214;
typedef struct { s32 w[29]; } Mid497214;
/* Copies everything about the life of a player of MLB Life. */
void *LifePlayerData_Copy(u8 *d, u8 *s) {
    *(u16 *)(d + 0x0) = *(u16 *)(s + 0x0);
    *(u16 *)(d + 0x2) = *(u16 *)(s + 0x2);
    d[0x4] = s[0x4];
    d[0x5] = s[0x5];
    d[0x6] = s[0x6];
    d[0x7] = s[0x7];
    d[0x8] = s[0x8];
    d[0x9] = s[0x9];
    d[0xA] = s[0xA];
    d[0xB] = s[0xB];
    d[0xC] = s[0xC];
    d[0xD] = s[0xD];
    d[0xE] = s[0xE];
    d[0xF] = s[0xF];
    d[0x10] = s[0x10];
    d[0x11] = s[0x11];
    d[0x12] = s[0x12];
    d[0x13] = s[0x13];
    d[0x14] = s[0x14];
    d[0x15] = s[0x15];
    d[0x16] = s[0x16];
    d[0x17] = s[0x17];
    d[0x18] = s[0x18];
    d[0x19] = s[0x19];
    d[0x1A] = s[0x1A];
    d[0x1B] = s[0x1B];
    d[0x1C] = s[0x1C];
    d[0x1D] = s[0x1D];
    d[0x1E] = s[0x1E];
    d[0x1F] = s[0x1F];
    d[0x20] = s[0x20];
    d[0x21] = s[0x21];
    d[0x22] = s[0x22];
    d[0x23] = s[0x23];
    d[0x24] = s[0x24];
    d[0x25] = s[0x25];
    d[0x26] = s[0x26];
    d[0x27] = s[0x27];
    *(u16 *)(d + 0x28) = *(u16 *)(s + 0x28);
    *(u16 *)(d + 0x2A) = *(u16 *)(s + 0x2A);
    *(u16 *)(d + 0x2C) = *(u16 *)(s + 0x2C);
    *(u16 *)(d + 0x2E) = *(u16 *)(s + 0x2E);
    *(u16 *)(d + 0x30) = *(u16 *)(s + 0x30);
    *(u16 *)(d + 0x32) = *(u16 *)(s + 0x32);
    *(u16 *)(d + 0x34) = *(u16 *)(s + 0x34);
    *(u16 *)(d + 0x36) = *(u16 *)(s + 0x36);
    *(u16 *)(d + 0x38) = *(u16 *)(s + 0x38);
    *(u16 *)(d + 0x3A) = *(u16 *)(s + 0x3A);
    *(u16 *)(d + 0x3C) = *(u16 *)(s + 0x3C);
    *(u16 *)(d + 0x3E) = *(u16 *)(s + 0x3E);
    *(u16 *)(d + 0x40) = *(u16 *)(s + 0x40);
    *(u16 *)(d + 0x42) = *(u16 *)(s + 0x42);
    *(s32 *)(d + 0x44) = *(s32 *)(s + 0x44);
    *(s32 *)(d + 0x48) = *(s32 *)(s + 0x48);
    *(s32 *)(d + 0x4C) = *(s32 *)(s + 0x4C);
    *(s32 *)(d + 0x50) = *(s32 *)(s + 0x50);
    *(s32 *)(d + 0x54) = *(s32 *)(s + 0x54);
    *(s32 *)(d + 0x58) = *(s32 *)(s + 0x58);
    *(s32 *)(d + 0x5C) = *(s32 *)(s + 0x5C);
    *(s32 *)(d + 0x60) = *(s32 *)(s + 0x60);
    *(s32 *)(d + 0x64) = *(s32 *)(s + 0x64);
    *(s32 *)(d + 0x68) = *(s32 *)(s + 0x68);
    *(s32 *)(d + 0x6C) = *(s32 *)(s + 0x6C);
    *(s32 *)(d + 0x70) = *(s32 *)(s + 0x70);
    *(s32 *)(d + 0x74) = *(s32 *)(s + 0x74);
    *(s32 *)(d + 0x78) = *(s32 *)(s + 0x78);
    *(s32 *)(d + 0x7C) = *(s32 *)(s + 0x7C);
    *(s32 *)(d + 0x80) = *(s32 *)(s + 0x80);
    *(s32 *)(d + 0x84) = *(s32 *)(s + 0x84);
    *(s32 *)(d + 0x88) = *(s32 *)(s + 0x88);
    d[0x8C] = s[0x8C];
    d[0x8D] = s[0x8D];
    d[0x8E] = s[0x8E];
    d[0x8F] = s[0x8F];
    d[0x90] = s[0x90];
    d[0x91] = s[0x91];
    d[0x92] = s[0x92];
    d[0x93] = s[0x93];
    d[0x94] = s[0x94];
    d[0x95] = s[0x95];
    d[0x96] = s[0x96];
    d[0x97] = s[0x97];
    d[0x98] = s[0x98];
    d[0x99] = s[0x99];
    d[0x9A] = s[0x9A];
    d[0x9B] = s[0x9B];
    d[0x9C] = s[0x9C];
    *(B17_497214 *)(d + 0x9D) = *(B17_497214 *)(s + 0x9D);
    { u8 *d_ = d + 0xae; u8 *s_ = s + 0xae; do { LifeSkill_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0xce); }
    *(u16 *)(d + 0xCE) = *(u16 *)(s + 0xCE);
    { u8 *d_ = d + 0xd0; u8 *s_ = s + 0xd0; do { LifeContact_Copy((void *)d_, (void *)s_); d_ += 0x14; s_ += 0x14; } while (d_ < d + 0x1070); }
    LifePlayerData_CopyAbilityExp((void *)(d + 0x1070), (void *)(s + 0x1070));
    LifePlayerData_CopyDayExp((void *)(d + 0x1112), (void *)(s + 0x1112));
    LifePlayerData_CopyGrowthLimits((void *)(d + 0x11B4), (void *)(s + 0x11B4));
    { u8 *d_ = d + 0x11ca; u8 *s_ = s + 0x11ca; do { LifePlayerData_CopyPracticeRecord((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0x125a); }
    d[0x125A] = s[0x125A];
    *(W2_497214 *)(d + 0x125C) = *(W2_497214 *)(s + 0x125C);
    *(W2_497214 *)(d + 0x1264) = *(W2_497214 *)(s + 0x1264);
    *(W2_497214 *)(d + 0x126C) = *(W2_497214 *)(s + 0x126C);
    *(W2_497214 *)(d + 0x1274) = *(W2_497214 *)(s + 0x1274);
    *(W2_497214 *)(d + 0x127C) = *(W2_497214 *)(s + 0x127C);
    *(W2_497214 *)(d + 0x1284) = *(W2_497214 *)(s + 0x1284);
    *(s32 *)(d + 0x128C) = *(s32 *)(s + 0x128C);
    *(u16 *)(d + 0x1290) = *(u16 *)(s + 0x1290);
    { u8 *d_ = d + 0x1294; u8 *s_ = s + 0x1294; do { LifePlayerData_CopyHistoryEntry((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + 0x2554); }
    *(u16 *)(d + 0x2554) = *(u16 *)(s + 0x2554);
    { u8 *d_ = d + 0x2558; u8 *s_ = s + 0x2558; do { LifePlayerData_CopyTitle((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + 0x3818); }
    *(u16 *)(d + 0x3818) = *(u16 *)(s + 0x3818);
    { u8 *d_ = d + 0x381c; u8 *s_ = s + 0x381c; do { LifePlayerData_CopyRumor((void *)d_, (void *)s_); d_ += 0xc; s_ += 0xc; } while (d_ < d + 0x4adc); }
    *(u16 *)(d + 0x4ADC) = *(u16 *)(s + 0x4ADC);
    { u8 *d_ = d + 0x4ae0; u8 *s_ = s + 0x4ae0; do { LifePlayerData_CopyGoal((void *)d_, (void *)s_); d_ += 0x10; s_ += 0x10; } while (d_ < d + 0x5760); }
    { u8 *d_ = d + 0x5760; u8 *s_ = s + 0x5760; do { LifeItem_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0x5784); }
    { u8 *d_ = d + 0x5784; u8 *s_ = s + 0x5784; do { LifeItem_Copy((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0x58c4); }
    { u8 *d_ = d + 0x58c4; u8 *s_ = s + 0x58c4; do { LifePlayerData_CopyCar((void *)d_, (void *)s_); d_ += 0x8; s_ += 0x8; } while (d_ < d + 0x58f4); }
    *(Big497214 *)(d + 0x58f4) = *(Big497214 *)(s + 0x58f4);
    { u8 *d_ = d + 0x6764; u8 *s_ = s + 0x6764; do { LifePlayerData_CopyRelative((void *)d_, (void *)s_); d_ += 0x20; s_ += 0x20; } while (d_ < d + 0x6824); }
    { u8 *d_ = d + 0x6824; u8 *s_ = s + 0x6824; do { LifePlayerData_CopyGirl((void *)d_, (void *)s_); d_ += 0x4; s_ += 0x4; } while (d_ < d + 0x683c); }
    LifePlayerData_CopyPaidFeats((void *)(d + 0x683C), (void *)(s + 0x683C));
    LifePlayerData_CopyRetirementData((void *)(d + 0x6844), (void *)(s + 0x6844));
    *(Mid497214 *)(d + 0x6848) = *(Mid497214 *)(s + 0x6848);
    *(s32 *)(d + 0x68BC) = *(s32 *)(s + 0x68BC);
    *(s32 *)(d + 0x68C0) = *(s32 *)(s + 0x68C0);
    *(s32 *)(d + 0x68C4) = *(s32 *)(s + 0x68C4);
    *(s32 *)(d + 0x68C8) = *(s32 *)(s + 0x68C8);
    *(s32 *)(d + 0x68CC) = *(s32 *)(s + 0x68CC);
    *(s32 *)(d + 0x68D0) = *(s32 *)(s + 0x68D0);
    return d;
}


#pragma legacy_struct_alignment reset


/* Copies the experience and level of one hobby. */
void LifeSkill_Copy(S3 *dst, const S3 *src) {
    dst->a = src->a;
    dst->b = src->b;
}

/* Copies one person of the contacts. */
void *LifeContact_Copy(u8 *dst, u8 *src) {
    ((S10 *)dst)->a = ((S10 *)src)->a;
    ((S10 *)dst)->b = ((S10 *)src)->b;
    ((S10 *)dst)->c = ((S10 *)src)->c;
    PackedDate_CopyFrom(dst + 0xC, src + 0xC);
    *(u16 *)(dst + 0x10) = *(u16 *)(src + 0x10);
    dst[0x12] = src[0x12];
    dst[0x13] = src[0x13];
    return dst;
}

#pragma cplusplus on
#pragma processor generic
#pragma push
#pragma legacy_struct_alignment on
typedef struct { u16 v[10]; } A497930;
typedef struct { u16 v[49]; } B497930;
typedef struct { u16 v[13]; } C497930;
typedef struct { u16 v[9]; } D497930;
typedef struct { A497930 a; B497930 b; C497930 c; D497930 d; } S497930;
/* Copies the experience of all the abilities. */
extern "C" void LifePlayerData_CopyAbilityExp(u16 * dst_, u16 * src_) {
    S497930 * dst = (S497930 *)dst_;
    S497930 * src = (S497930 *)src_;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
}
#pragma pop
#pragma processor reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma push
#pragma legacy_struct_alignment on
struct P497A60 {
    u16 x, y;
    void operator=(const P497A60 &o) { u16 a = o.x; u16 b = o.y; y = b; x = a; }
};
struct B497A60 { u16 v[49]; };
struct S497A60 {
    P497A60 p0, p1, p2, p3;
    u16 w0, w1;
    B497A60 b;
    P497A60 p4, p5, p6, p7, p8, p9;
    u16 w2;
    P497A60 p10, p11, p12, p13;
    u16 w3;
};
/* Copies the experience won in the day. */
extern "C" void LifePlayerData_CopyDayExp(u8 *dst, u8 *src)
{
    S497A60 *d = (S497A60 *)dst;
    S497A60 *s = (S497A60 *)src;
    d->p0 = s->p0; d->p1 = s->p1; d->p2 = s->p2; d->p3 = s->p3;
    d->w0 = s->w0; d->w1 = s->w1;
    d->b = s->b;
    d->p4 = s->p4; d->p5 = s->p5; d->p6 = s->p6; d->p7 = s->p7; d->p8 = s->p8; d->p9 = s->p9;
    d->w2 = s->w2;
    d->p10 = s->p10; d->p11 = s->p11; d->p12 = s->p12; d->p13 = s->p13;
    d->w3 = s->w3;
}
#pragma pop
#pragma optimize_for_size reset
#pragma cplusplus reset
/* Copies how far each ability can grow. */
void LifePlayerData_CopyGrowthLimits(S21 *dst, const S21 *src) {
    dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
    dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
    dst->a8 = src->a8; dst->a9 = src->a9; dst->aA = src->aA; dst->aB = src->aB;
    dst->aC = src->aC;
    dst->aD = src->aD; dst->aE = src->aE; dst->aF = src->aF;
    dst->a10 = src->a10; dst->a11 = src->a11; dst->a12 = src->a12; dst->a13 = src->a13;
    dst->a14 = src->a14;
}

void LifePlayerData_CopyPracticeRecord(S4 *dst, const S4 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

extern void *memset(void *, int, unsigned long);
extern s32 Save_GetSection(s32);
extern s32 Memory_IsAllZero(void *, s32);
/* Copies one entry of the history of the player. */
void *LifePlayerData_CopyHistoryEntry(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    return dst;
}

/* Copies one title of the player. */
void *LifePlayerData_CopyTitle(u8 *dst, u8 *src) {
    PackedDate_CopyFrom(dst, src);
    *(u16 *)(dst + 4) = *(u16 *)(src + 4);
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    return dst;
}

/* Copies one rumour about the player. */
void *LifePlayerData_CopyRumor(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    return dst;
}

extern int MainSavePort_GetFileState(void *);
/* Copies one goal of the player. */
void *LifePlayerData_CopyGoal(u16 *dst, u16 *src) {
    PackedDate_CopyFrom(dst, src);
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    return dst;
}

/* Copies one car of the player. */
void *LifePlayerData_CopyCar(u8 *dst, u8 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    PackedDate_CopyFrom(dst + 4, src + 4);
    return dst;
}

extern int SavePort_IsBusy(void *);
extern void MainSavePort_StartWrite(void *, int, void *, int);
/* Copies one relative of the player. */
void *LifePlayerData_CopyRelative(u16 *dst, u16 *src) {
    u16 b, a, d, c;
    *(s32 *)dst = *(s32 *)src;
    a = src[2]; b = src[3]; dst[3] = b; dst[2] = a;
    c = src[4]; d = src[5]; dst[5] = d; dst[4] = c;
    a = src[6]; b = src[7]; dst[7] = b; dst[6] = a;
    c = src[8]; d = src[9]; dst[9] = d; dst[8] = c;
    dst[10] = src[10];
    dst[11] = src[11];
    PackedDate_CopyFrom(dst + 12, src + 12);
    ((u8 *)dst)[0x1C] = ((u8 *)src)[0x1C];
    ((u8 *)dst)[0x1D] = ((u8 *)src)[0x1D];
    ((u8 *)dst)[0x1E] = ((u8 *)src)[0x1E];
    ((u8 *)dst)[0x1F] = ((u8 *)src)[0x1F];
    return dst;
}

/* Copies what the player keeps of one girl. */
void LifePlayerData_CopyGirl(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Copies which feats were already paid. */
void LifePlayerData_CopyPaidFeats(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

void LifePlayerData_CopyRetirementData(Rgba8 *__restrict dst, const Rgba8 *__restrict src) {
    dst->r = src->r;
    dst->g = src->g;
    dst->b = src->b;
    dst->a = src->a;
}

extern void *LifeStats_CopySeason(u8 *dst, u8 *src);
extern void *LifeStats_CopyVersusPlayer(u8 *arg0, u8 *arg1);
extern void LifeStreaks_Copy_498194(s32 *__restrict arg0, s32 *__restrict arg1);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Copies all the statistics of a player of MLB Life. */
void *LifeStats_CopyAll(void *arg0, void *arg1) {
    u8 *src = (u8 *)arg1;
    u8 *dst = (u8 *)arg0;
    u8 *p1, *q1;
    u8 *p2, *q2;
    u8 *p3, *q3;
    p1 = dst;
    q1 = src;
    do {
        LifeStats_CopySeason(p1, q1);
        p1 += 0x1AC;
        q1 += 0x1AC;
    } while (p1 < dst + 0x2170);
    *(A0Blk *)(dst + 0x2170) = *(A0Blk *)(src + 0x2170);
    p2 = dst + 0x2210;
    q2 = src + 0x2210;
    do {
        LifeStats_CopyVersusPlayer(p2, q2);
        p2 += 0xC;
        q2 += 0xC;
    } while (p2 < dst + 0x34D0);
    p3 = dst + 0x34D0;
    q3 = src + 0x34D0;
    do {
        LifeStatLine_Copy(p3, q3);
        p3 += 8;
        q3 += 8;
    } while (p3 < dst + 0x34F8);
    *(D7CF0_Pair *)(dst + 0x34F8) = *(D7CF0_Pair *)(src + 0x34F8);
    *(D7CF0_Pair *)(dst + 0x3500) = *(D7CF0_Pair *)(src + 0x3500);
    *(D7CF0_Pair *)(dst + 0x3508) = *(D7CF0_Pair *)(src + 0x3508);
    *(D7CF0_Pair *)(dst + 0x3510) = *(D7CF0_Pair *)(src + 0x3510);
    *(D7CF0_Pair *)(dst + 0x3518) = *(D7CF0_Pair *)(src + 0x3518);
    *(D7CF0_Pair *)(dst + 0x3520) = *(D7CF0_Pair *)(src + 0x3520);
    *(D7CF0_Pair *)(dst + 0x3528) = *(D7CF0_Pair *)(src + 0x3528);
    *(D7CF0_Pair *)(dst + 0x3530) = *(D7CF0_Pair *)(src + 0x3530);
    LifeStreaks_Copy_498194((s32 *)(dst + 0x3538), (s32 *)(src + 0x3538));
    return dst;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void LifeStatLine_Copy(void *, void *);
extern void LifeStats_CopyAwards(s32 *, s32 *);
/* Copies the statistics of one season. */
void *LifeStats_CopySeason(u8 *dst, u8 *src) {
    u8 *p, *q;
    *(A0Blk *)dst = *(A0Blk *)src;
    p = dst + 0xA0;
    q = src + 0xA0;
    do {
        LifeStatLine_Copy(p, q);
        p += 8;
        q += 8;
    } while (p < dst + 0x190);
    LifeStatLine_Copy(dst + 0x190, src + 0x190);
    LifeStatLine_Copy(dst + 0x198, src + 0x198);
    LifeStatLine_Copy(dst + 0x1A0, src + 0x1A0);
    LifeStats_CopyAwards((s32 *)(dst + 0x1A8), (s32 *)(src + 0x1A8));
    return dst;
}

#pragma scheduling off
/* Copies one short line of statistics. */
void LifeStatLine_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

/* Copies the marks of the awards of one season. */
void LifeStats_CopyAwards(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma dont_inline on
/* Copies the numbers against one player. */
void *LifeStats_CopyVersusPlayer(u8 *arg0, u8 *arg1) {
    LifeStatLine_Copy(arg0, arg1);
    *(u16 *)(arg0 + 8) = *(u16 *)(arg1 + 8);
    return arg0;
}

void LifeStreaks_Copy_498194(s32 *__restrict arg0, s32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
    arg0[8] = arg1[8];
}

#pragma dont_inline on
/* Reads or writes again if the file was changed or taken out meanwhile. */
void LifePastFile_StepCheckAgain(u8 *arg0) {
    extern void MainSavePort_StartCheck(void *);
    int side = SavePort_GetResult(*(void **)(arg0 + 0x48));
    if ((side == 2 && *(s32 *)(arg0 + 0x4C) == 1) || (*(s32 *)(arg0 + 0x4C) == 2 && side == 1)) {
        if (side == 2) {
            arg0[0x1DB0C] = 0;
            arg0[0x1DB05] = 1;
            arg0[0x1DB0A] = 1;
            LifePastFile_SetStep(arg0, 5);
        } else {
            arg0[0x1DB05] = 0;
            arg0[0x1DB0A] = 1;
            arg0[0x1DB0C] = 0;
            LifePastFile_SetStep(arg0, 3);
        }
    } else if (((s32 (*)(void *))LifePastFile_HasOldVersion)(*(void **)(arg0 + 0x48)) != 0) {
        arg0[0x1DB0C] = 0;
        arg0[0x1DB0A] = 1;
        LifePastFile_SetStep(arg0, 3);
    } else if (((s32 (*)(void *))fn_1_49718C)(*(void **)(arg0 + 0x48)) == 1 && arg0[0x1DB0B] == 0) {
        arg0[0x1DB0C] = 0;
        arg0[0x1DB0A] = 1;
        LifePastFile_SetStep(arg0, 3);
    }
    if (SavePort_IsBusy(*(void **)(arg0 + 0x48)) == 0) {
        MainSavePort_StartCheck(*(void **)(arg0 + 0x48));
    }
}
#pragma dont_inline reset

/* Takes the retired careers in use, to save them. */
void LifePastFile_StepPrepareSave(u8 *arg0) {
    extern void *LifeData_Get(void *);
    extern void LifeData_GivePastPlayers(void *, void *);
    LifeData_GivePastPlayers(LifeData_Get(arg0), arg0 + 0x50);
    arg0[0x20000 - 0x24F4] = 0;
    arg0[0x20000 - 0x24FC] = 1;
    LifePastFile_SetStep(arg0, 8);
}

/* Writes the retired careers in the file. */
void LifePastFile_StepWrite(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x48)) == 0) {
        MainSavePort_StartWrite(*(void **)(arg0 + 0x48), 0xE, arg0 + 0x50, 0x20000 - 0x2558);
        LifePastFile_SetStep(arg0, 5);
    }
}

void fn_1_4983C8(void) {
}

/* Notes if the file exists but could not be read. */
void LifePastFile_CheckMissing(u8 *arg0) {
    if (MainSavePort_GetFileState(*(void **)(arg0 + 0x48)) == 1) {
        arg0[0x20000 - 0x24F9] = 1;
        arg0[0x20000 - 0x24F8] = 0;
        arg0[0x20000 - 0x24F7] = 1;
    } else {
        arg0[0x20000 - 0x24F9] = 0;
        arg0[0x20000 - 0x24F8] = 0;
        arg0[0x20000 - 0x24F7] = 0;
    }
}

extern void LifePastFile_CheckEmpty(void *);
/* Notes that the file was read well and if there is anybody in it. */
void LifePastFile_NoteRead(u8 *arg0) {
    arg0[0x20000 - 0x24F9] = 1;
    arg0[0x20000 - 0x24F7] = 0;
    LifePastFile_CheckEmpty(arg0);
}

/* Leaves the three places of retired careers empty. */
void LifePastFile_EmptyCareers(void *arg0) {
    u8 buf[0x9E38];
    u16 i;
    for (i = 0; i < 3; i++) {
        LifeCareer_Copy((u8 *)arg0 + i * 0x9E38 + 0x50, LifeCareer_Create(buf));
    }
}

/* Wipes the room where the file is read. */
void LifePastFile_ClearRoom(void *arg0) {
    memset((u8 *)arg0 + 0x50, 0, 0x1DAA8);
}

/* Notes if there is any retired player in what was read. */
void LifePastFile_CheckEmpty(void *arg0) {
    u8 *p = arg0;
    s32 *r = (s32 *)Save_GetSection(0xE);
    if (Memory_IsAllZero(p + 0x50, r[1]) != 0) {
        p[0x20000 - 0x24F8] = 0;
    } else {
        p[0x20000 - 0x24F8] = 1;
    }
}

#pragma dont_inline reset

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *const  lbl_1_rodata_2D9E8[30] = {
    0, (void *)0xffffffff, (void *)LifePastFile_StepBeginCheck, 0, (void *)0xffffffff,
    (void *)LifePastFile_StepReadCheck, 0, (void *)0xffffffff, (void *)LifePastFile_StepEndCheck, 0,
    (void *)0xffffffff, (void *)LifePastFile_StepBeginLoad, 0, (void *)0xffffffff, (void *)LifePastFile_StepRead, 0,
    (void *)0xffffffff, (void *)LifePastFile_StepEndRead, 0, (void *)0xffffffff,
    (void *)LifePastFile_StepCheckAgain, 0, (void *)0xffffffff, (void *)LifePastFile_StepPrepareSave, 0,
    (void *)0xffffffff, (void *)LifePastFile_StepWrite, 0, (void *)0xffffffff, (void *)fn_1_4983C8
};
void *lbl_1_data_13C688[3] = { 0, (void *)0xffffffff, (void *)LifeMode_WaitData };
void *lbl_1_data_13C694[3] = { 0, (void *)0xffffffff, (void *)fn_1_4968AC };
void *lbl_1_data_13C6A0[8] = {
    0, 0, (void *)LifeMode_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeMode_Update,
    (void *)LifeMode_Leave, 0
};
void *lbl_1_data_13C6C0[4] = { 0, 0, (void *)LifeGameTime_Get, (void *)LifeGameTime_Destroy };
void * lbl_1_bss_1DA20[2];
