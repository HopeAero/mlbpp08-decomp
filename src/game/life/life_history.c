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
extern void LifeHistoryLine_WriteText(void *, void *, s32, s32);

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
extern void *lbl_1_data_13C048[];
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

s32 LifeHelpText_CountPages(s32 arg0) {
    return lbl_1_data_13BF88[arg0]->unkC;
}

void *LifeHelpText_GetTitle(s32 arg0, s32 arg1) {
    return FileData_GetAddress(0xF3C, lbl_1_data_13BF88[arg0]->unk4[arg1]);
}

void *LifeHelpText_GetBody(s32 arg0, s32 arg1) {
    return FileData_GetAddress(0xF3C, lbl_1_data_13BF88[arg0]->unk8[arg1]);
}

#pragma cplusplus on
class Obj48C97C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(void *, s32); };
extern "C" void *LifeHistoryLine_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj491 *obj = *(Obj491 **)((u8 *)arg0 + 0x1E4);
        *(void **)arg0 = lbl_1_data_13BFE4;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)arg0 + 0x1E4) = 0;
        }
        Pane_Destroy((u8 *)arg0 + 0x100, -1);
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes a line of the History screen from an entry of the career. */
extern "C" void *LifeHistoryLine_Create(void *arg0, void *arg1, s32 arg2) {
    Obj48C97C *p = (Obj48C97C *)Memory_New(0x1F0);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = lbl_1_data_13BFE4;
        Pane_Create((u8 *)p + 0x100);
        *(s32 *)((u8 *)p + 0x1E4) = 0;
        *(s32 *)((u8 *)p + 0x1E0) = 0;
    }
    p->vf20(arg0, -1);
    LifeHistoryLine_WriteText(p, arg0, (s32)arg1, arg2);
    return p;
}

#pragma cplusplus reset
#pragma function_align 4
#pragma cplusplus on
/* the box that draws a text */
class TextBox48CA30 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void setText(u16 *text);
    u8 pad4[0x188];
    u16 lineCount;
};
/* a line of the diary: its date, what happened and with whom */
struct Event48CA30 {
    u8 year, month, day, unk3;
    u16 kind;
    u16 what;
    u16 extra;
};
struct EventLine48CA30 {
    u8 pad0[0x100];
    u8 group[0xE0];
    u16 *text;
    TextBox48CA30 *box;
    u8 lineCount;
};
extern "C" {
extern void *memset(void *, int, unsigned long);
extern TextBox48CA30 *Label_Add(void *, s32, s32);
extern void LifeHistory_GetKindText(u8 *);
extern s32 Season_GetClubId(u32);
extern u16 lbl_1_bss_1D878[46];
}
#define message48CA30(group, index) ((u16 *(*)(s32, s32))LifeText_Get)(group, index)
#define fn48DC50_48CA30(event) ((u16 *(*)(void *))LifeHistory_GetKindText)(event)
#define skillName48CA30(skill) ((u16 *(*)(s32))LifeContact_GetPersonName)(skill)
/* texts are 16-bit codes that end in 0xFFFF */
/* FAKEMATCH: every piece goes through a step that leaves no code; that it is this helper is a guess */
static inline u16 *asText48CA30(u16 *text) {
    return text;
}
static inline void copyText48CA30(u16 *to, const u16 *from) {
    while (*from != 0xFFFF) {
        *to++ = *from++;
    }
    *to = 0xFFFF;
}
static inline s32 textLength48CA30(const u16 *text) {
    const u16 *at = text;
    s32 length = 0;
    while (*at != 0xFFFF) {
        at++;
        length++;
    }
    return length;
}
static inline void addText48CA30(u16 *to, const u16 *from) {
    s32 length = textLength48CA30(to);
    while (*from != 0xFFFF) {
        to[length++] = *from++;
    }
    to[length] = 0xFFFF;
}
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
extern u8 lbl_1_rodata_2C7A0[];
Tbl13BF88 * lbl_1_data_13BF88[2] = { (Tbl13BF88 *)&lbl_1_rodata_2C7A0, 0 };

/* writes the sentence of an event from its pieces and shows it */
extern "C" void LifeHistoryLine_WriteText(void *arg0, void *parent, s32 arg2, s32 arg3) {
    u16 *second;
    Event48CA30 *event = (Event48CA30 *)arg2;
    u16 *first;
    EventLine48CA30 *self = (EventLine48CA30 *)arg0;
    ((void (*)(void *, void *))Screen_AttachNode)(self->group, parent);
    ((void (*)(void *, s32))Pane_SetRoot)(self->group, 0);
    self->box = Label_Add(self->group, 0x5C, 0x2E);
    ((void (*)(void *, s32))Pane_SetRoot)(self->box, 0);
    switch (event->kind) {
    case 1:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x2B, event->what));
        break;
    case 8:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        second = asText48CA30(skillName48CA30(event->what));
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        addText48CA30(lbl_1_bss_1D878, second);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 0));
        break;
    case 2:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(fn48DC50_48CA30(event));
        second = asText48CA30(message48CA30(0x24, event->what));
        {
            u16 *position = asText48CA30(LifeText_GetName(0, Season_GetClubId(event->extra) - 1));
            copyText48CA30(lbl_1_bss_1D878, first);
            addText48CA30(lbl_1_bss_1D878, position);
        }
        addText48CA30(lbl_1_bss_1D878, second);
        break;
    case 3:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(fn48DC50_48CA30(event));
        {
            u16 *position = asText48CA30(LifeText_GetName(0, Season_GetClubId(event->what) - 1));
            copyText48CA30(lbl_1_bss_1D878, first);
            addText48CA30(lbl_1_bss_1D878, position);
        }
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 1));
        break;
    case 5:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        second = asText48CA30(fn48DC50_48CA30(event));
        first = asText48CA30(LifeText_GetName(0, Season_GetClubId(event->what) - 1));
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 2));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, second);
        break;
    case 9:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(skillName48CA30(Life_GetSpouse()));
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 0));
        break;
    case 11:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x25, event->what));
        break;
    case 12:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x26, event->what));
        break;
    case 13:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(message48CA30(0x27, event->what));
        second = asText48CA30(fn48DC50_48CA30(event));
        copyText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 3));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, second);
        break;
    case 20:
        memset(lbl_1_bss_1D878, 0xFFFF, 0x5C);
        first = asText48CA30(message48CA30(0x28, event->what - 1));
        second = asText48CA30(message48CA30(0x29, event->extra - 1));
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        addText48CA30(lbl_1_bss_1D878, first);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 4));
        addText48CA30(lbl_1_bss_1D878, second);
        addText48CA30(lbl_1_bss_1D878, message48CA30(0x2A, 0));
        break;
    default:
        copyText48CA30(lbl_1_bss_1D878, fn48DC50_48CA30(event));
        break;
    }
    self->text = lbl_1_bss_1D878;
    self->box->setText(self->text);
    self->lineCount = self->box->lineCount;
}
#pragma cplusplus reset
#pragma function_align reset


void LifeHistoryLine_Attach(u8 *arg0) {
    Screen_AttachNode(arg0 + 0x100);
}

void LifeHistoryLine_SetPos(u8 *arg0) {
    Pane_SetPos(arg0 + 0x100);
}

void LifeHistoryLine_SetPosXY(u8 *arg0) {
    Pane_SetPosXY(arg0 + 0x100);
}

/* Writes something that happened today in the history of the MLB Life career. */
void Life_AddHistoryEvent(s16 arg0, s16 arg1) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth(Season_GetCalendar());
    msg.day = Season_GetDayOfMonth(Season_GetCalendar());
    msg.unk4 = arg0;
    msg.unk6 = arg1;
    Life_AddHistoryEntry(&msg);
}

/* Writes an event in the history of the career if it was not there yet. */
void Life_AddHistoryEventOnce(s32 arg0, u32 arg1) {
    Unk4A2BC4Msg msg;
    if (!Unk4A2C14_has(arg0, arg1)) {
        msg.year = 0;
        msg.month = 0;
        msg.day = 0;
        msg.unk4 = 0;
        msg.unk6 = 0;
        msg.unk8 = 0;
        msg.unkA = 0;
        msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
        msg.month = Season_GetMonth(Season_GetCalendar());
        msg.day = Season_GetDayOfMonth(Season_GetCalendar());
        msg.unk4 = arg0;
        msg.unk6 = arg1;
        Life_AddHistoryEntry(&msg);
    }
}

/* Writes in the history that he met someone important. */
void Life_AddMeetingToHistory(s16 arg0) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth(Season_GetCalendar());
    msg.day = Season_GetDayOfMonth(Season_GetCalendar());
    msg.unk4 = 8;
    msg.unk6 = arg0;
    Life_AddHistoryEntry(&msg);
}

/* Writes in the history a title or prize he won. */
void Life_AddTitleToHistory(s16 arg0) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth(Season_GetCalendar());
    msg.day = Season_GetDayOfMonth(Season_GetCalendar());
    msg.unk4 = 1;
    msg.unk6 = arg0;
    Life_AddHistoryEntry(&msg);
}

typedef struct {
    u32 year : 8;          /* from 1900 */
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    s16 value[4];
} Msg48D8EC;               /* = Unk4A2BC4Msg, the four values as an array */

void Life_AddDraftToHistory(s16 arg0, s16 arg1, s16 arg2) {
    Msg48D8EC msg;
    s32 i;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    for (i = 0; i < 4; i++) {
        msg.value[i] = 0;
    }
    msg.year = 107;
    msg.month = 6;
    msg.day = 7;
    msg.value[0] = 2;
    msg.value[1] = arg0;
    msg.value[2] = arg1;
    msg.value[3] = arg2;
    Life_AddHistoryEntry((Unk4A2BC4Msg *)&msg);
}

/* Writes in the history the change of team, with his new number. */
void Life_AddTransferToHistory(s16 arg0, s16 arg1) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth(Season_GetCalendar());
    msg.day = Season_GetDayOfMonth(Season_GetCalendar());
    msg.unk4 = 3;
    msg.unk6 = arg0;
    msg.unk8 = arg1;
    Life_AddHistoryEntry(&msg);
}

/* Writes in the history that he signed with a team as a free agent. */
void Life_AddSigningToHistory(s16 arg0, s16 arg1) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth(Season_GetCalendar());
    msg.day = Season_GetDayOfMonth(Season_GetCalendar());
    msg.unk4 = 5;
    msg.unk6 = arg0;
    msg.unk8 = arg1;
    Life_AddHistoryEntry(&msg);
}

/* Writes in the history a child of the family of the start. */
void Life_AddChildToHistory(s16 arg0) {
    Unk4A2BC4Msg msg;
    msg.year = 0;
    msg.month = 0;
    msg.day = 0;
    msg.unk4 = 0;
    msg.unk6 = 0;
    msg.unk8 = 0;
    msg.unkA = 0;
    msg.year = Season_GetYear(Season_GetCalendar()) - 1900;
    msg.month = Season_GetMonth(Season_GetCalendar());
    msg.day = Season_GetDayOfMonth(Season_GetCalendar());
    msg.unk4 = 10;
    msg.unk6 = arg0;
    Life_AddHistoryEntry(&msg);
}

/* Tells if an event is already in the history of the career. */
s32 Life_HasHistoryEvent(s32 arg0, u32 arg1)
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

/* Tells if an event is in the history of the career in one year. */
s32 Life_HasHistoryEventInYear(s32 arg0, u32 arg1, u32 arg2) {
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u8 *e = (u8 *)Life_GetHistoryEntry(i);
        if (*(u16 *)(e + 4) == arg0 && *(u16 *)(e + 6) == arg2 && (*(u32 *)e >> 24) == arg1) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void LifeHistory_GetKindText(u8 *arg0) {
    u16 id = *(u16 *)(arg0 + 4);
    LifeText_Get(0x23, id);
}
#pragma opt_propagation reset
#pragma cplusplus reset
struct Obj47F914 *LifeHobbyPanel_New(void *arg0, void *arg1) {
    struct Obj47F914 *p = (struct Obj47F914 *)Memory_New(0xBD0);
    if (p != 0) {
        p = (struct Obj47F914 *)LifeHobbyPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

void *LifeHobbyPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C048);
    *(u32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    __construct_array((u8 *)arg0 + 0x240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    *(u32 *)((u8 *)arg0 + 0xB40) = 0;
    ListCursor_Create((u8 *)arg0 + 0xB44);
    Math_ClearVec4((u8 *)arg0 + 0xBB0);
    *(u32 *)((u8 *)arg0 + 0xBC0) = 0;
    *(u32 *)((u8 *)arg0 + 0xBC4) = 0;
    return arg0;
}

extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void LifeInputPanel_Destroy(void *, s32);
extern void Memory_Delete(void *);
void *LifeHobbyPanel_Destroy(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0xB44, -1);
        __destroy_arr((u8 *)arg0 + 0x240, Picture_Destroy, 0x100, 9);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LifeInputPanel_Release(void *);
extern "C" void LifeHobbyPanel_Release(void *arg0) {
    Obj482E8C *p = *(Obj482E8C **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    p = *(Obj482E8C **)((u8 *)arg0 + 0xB40);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0xB40) = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

void LifeHobbyPanel_RunStep(void *arg0)
{
    LifeInputPanel_Update(arg0);
}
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
void LifeHobbyPanel_Build(Self48DE8C *self)
{
    u32 i;
    LifeInputPanel_Build(self);
    self->x134 = Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(self->x134), (s32)(0));
    const V48DE8C &a = SeasonLayout_GetPicturePosition(0xfa3, 0x401b8724);
    const V48DE8C &b = SeasonLayout_GetPicturePosition(0xfa3, 0x401b8728);
    self->x134->v3C(b.x - a.x, b.y - a.y);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->x134, a.x, a.y);
    ((void (*)(void *, void *))Screen_AttachNode)(&self->x140, LifeInputPanel_GetGroup(self));
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(&self->x140), (s32)(0));
    Picture_Load(&self->x140, 0xfa3, 0x401b8a10);
    Math_CopyVec4_F118(&self->xbb0, &SeasonLayout_GetPicturePosition(0xfa3, 0x401b8710));
    self->xbc0 = __cvt_fp2unsigned(SeasonLayout_GetPicturePosition(0xfa3, 0x401b8714).x - self->xbb0.x);
    self->xbc4 = __cvt_fp2unsigned(SeasonLayout_GetPicturePosition(0xfa3, 0x401b8718).y - self->xbb0.y);
    for (i = 0; i < 9; i++) {
        ((void (*)(void *, void *))Screen_AttachNode)(&self->items[(u8)i], LifeInputPanel_GetGroup(self));
        ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(&self->items[(u8)i]), (s32)(0));
        Picture_Load(&self->items[(u8)i], 0xfa3, lbl_1_data_13C020[(u8)i]);
        u32 r = (u8)i / 3;
        u32 m = (u8)i % 3;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->items[(u8)i], self->xbb0.x + (f32)(self->xbc0 * m), self->xbb0.y + (f32)(self->xbc4 * r));
    }
    ListCursor_InitGrid(self->xb44, 9, 3, 1, 0);
    self->xb40 = CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(self->xb40), (s32)(0));
    CursorFrame_FitPictureFromFile(self->xb40, 0xfa3, 0x401b8a7c, 1);
    self->xb40->v10(0);
    LifeHobbyPanel_PlaceCursor((u8 *)self);
}
}
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void LifeHobbyPanel_ShowCursor(char *arg0) {
    (*(Obj48E **)(arg0 + 0xB40))->vf10();
}
#pragma cplusplus reset

void LifeHobbyPanel_Open(char *arg0) {
    u8 v;
    LifeInputPanel_Open(arg0);
    v = Life_GetHobby();
    if (v != 0) {
        ListCursor_SetIndex(arg0 + 0xB44, v - 1);
    } else {
        ListCursor_SetIndex(arg0 + 0xB44, 0);
    }
    LifeInputPanel_SetState(arg0, 2);
}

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
/* Handles the panel that asks the hobby of the new player. */
extern "C" void LifeHobbyPanel_Update(char *p) {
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
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(p + 0xB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(p + 0xB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(p + 0xB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(p + 0xB44)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(p, 3);
    } else if (Input_IsCancelPressed(0)) {
        Life_SetHobby(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState(p, 3);
    }
    LifeHobbyPanel_PlaceCursor((u8 *)p);
}
#pragma cplusplus reset

void LifeHobbyPanel_Close(void) {
    fn_1_4C05E8();
}

void LifeHobbyPanel_KeepChoice(char *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    Life_SetHobby(ListCursor_GetIndex(arg0 + 0xB44) + 1);
}

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void Life_PlanToday(void *);
extern s32 LifePlan_IsSplit(void *);
extern s32 LifePlan_GetAct(void *, s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Life_GetSkillLevel(s32);
/* Moves the frame over the chosen hobby. */
void LifeHobbyPanel_PlaceCursor(u8 *arg0) {
    f32 x = *(f32 *)(arg0 + 0xBB4) + (f32)(*(u32 *)(arg0 + 0xBC4) * ListCursor_GetRow(arg0 + 0xB44));
    f32 y = *(f32 *)(arg0 + 0xBB0) + (f32)(*(u32 *)(arg0 + 0xBC0) * ListCursor_GetColumn(arg0 + 0xB44));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0xB40), y, x);
}

void * lbl_1_data_13BFE4[15] = {
    0, 0, (void *)LifeHistoryLine_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
s32 lbl_1_data_13C020[10] = {
    0x401b8a7c, 0x401b8ac4, 0x401b8b0c, 0x401b8b54, 0x401b8b9c, 0x401b8be4, 0x401b8c2c, 0x401b8c74, 0x401b8cbc, 0
};
u32 gap_05_0001D8D4_bss[23];
u16 lbl_1_bss_1D878[46];

extern void LifeInputPanel_GetPoint(void);
extern void LifeInputPanel_GetX(void);
extern void LifeInputPanel_GetY(void);
extern void LifeInputPanel_IsAccepted(void);
extern void LifeInputPanel_IsCancelled(void);
extern void LifeInputPanel_IsVisible(void);
extern void LifeInputPanel_NextStep(void);
extern void LifeInputPanel_PreviousStep(void);
extern void LifeInputPanel_RunState(void);
extern void LifeInputPanel_SetAccepted(void);
extern void LifeInputPanel_SetCancelled(void);
extern void LifeInputPanel_SetLevel(void);
extern void LifeInputPanel_SetPoint(void);
extern void LifeInputPanel_SetPos(void);
extern void LifeInputPanel_SetVisible(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_13C048[28] = {
    0, 0, (void *)LifeHobbyPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeHobbyPanel_RunStep, (void *)LifeHobbyPanel_Release,
    (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible,
    (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint,
    (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY, (void *)LifeHobbyPanel_ShowCursor,
    (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled,
    (void *)LifeInputPanel_SetCancelled, (void *)LifeHobbyPanel_Build, (void *)LifeInputPanel_RunState, (void *)LifeHobbyPanel_Open,
    (void *)LifeHobbyPanel_Update, (void *)LifeHobbyPanel_Close, (void *)LifeHobbyPanel_KeepChoice, (void *)LifeInputPanel_NextStep,
    (void *)LifeInputPanel_PreviousStep
};
