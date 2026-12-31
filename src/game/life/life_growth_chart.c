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
void LifeGrowthChart_Build(void *, void *);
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

/* Creates the chart of how the abilities grew. */
void *LifeGrowthChart_New(void *arg0) {
    void *p = Memory_NewInHeap(0x6ac, 1);
    if (p != 0) {
        p = LifeGrowthChart_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    return p;
}
#pragma cplusplus on
/* any screen part this panel owns: only its place in the virtual table matters here */
class Part48A0F4 {
public:
    virtual ~Part48A0F4();
    virtual void vf0C();
    virtual void show(s32 on);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(s32);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30(s32);
    virtual void vf34();
    virtual void vf38();
    virtual void resize(f32 width, f32 height);
    virtual void vf40();
};
/* a basic ability: icon, letter, number and bar */
struct Basic48A0F4 {
    u8 changed;
    s32 level;
    s32 kind;
    Part48A0F4 *icon;
    Part48A0F4 *rank;
    Part48A0F4 *number;
    Part48A0F4 *bar;
    s32 direction;
    s8 delay;
};
/* a line of the list on the right: a position or a special ability */
struct Line48A0F4 {
    u8 changed;
    u8 level;
    Part48A0F4 *arrow;
    Part48A0F4 *part;
    s32 direction;
    s8 delay;
};
/* the panel that shows how the abilities of the player changed */
struct Panel48A0F4 {
    void *vtable;
    u8 pad4[0x34];
    u8 *player;
    void *parent;
    Part48A0F4 *window;
    Part48A0F4 *title;
    Part48A0F4 *frame;
    Basic48A0F4 pitching[3];
    Basic48A0F4 batting[7];
    void *breakingBalls;
    void *positions;
    Part48A0F4 *listWindow;
    Part48A0F4 *list;
    Line48A0F4 ballLines[12];
    Line48A0F4 rankLines[11];
    Line48A0F4 skillLines[38];
    s32 ballCount;
    s32 rankCount;
    s32 skillCount;
    s32 basicNow;
    s32 ballNow;
    s32 rankNow;
    s32 skillNow;
    u8 isPitcher;
    u8 started;
    u8 basicDone;
    u8 listStarted;
    u8 ballsDone;
    u8 ranksDone;
    u8 skillsDone;
};
extern "C" {
extern void *lbl_1_data_13BEEC[];
/* Gives the chart of how the abilities grew its starting values. */
void *LifeGrowthChart_Create(void *arg0) {
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    s32 i;
    UpdateTask_Create(self);
    self->vtable = lbl_1_data_13BEEC;
    self->player = 0;
    self->parent = 0;
    self->window = 0;
    self->title = 0;
    self->frame = 0;
    self->breakingBalls = 0;
    self->positions = 0;
    self->listWindow = 0;
    self->list = 0;
    self->ballCount = 0;
    self->rankCount = 0;
    self->skillCount = 0;
    self->basicNow = 0;
    self->ballNow = 0;
    self->rankNow = 0;
    self->skillNow = 0;
    self->isPitcher = 0;
    self->started = 0;
    self->basicDone = 0;
    self->listStarted = 0;
    self->ballsDone = 0;
    self->ranksDone = 0;
    self->skillsDone = 0;
    for (i = 0; i < 3; i++) {
        self->pitching[i].changed = 0;
        self->pitching[i].icon = 0;
        self->pitching[i].rank = 0;
        self->pitching[i].number = 0;
        self->pitching[i].bar = 0;
        self->pitching[i].delay = 0;
    }
    for (i = 0; i < 7; i++) {
        self->batting[i].changed = 0;
        self->batting[i].icon = 0;
        self->batting[i].rank = 0;
        self->batting[i].number = 0;
        self->batting[i].bar = 0;
        self->batting[i].delay = 0;
    }
    for (i = 0; i < 12; i++) {
        self->ballLines[i].changed = 0;
        self->ballLines[i].arrow = 0;
        self->ballLines[i].part = 0;
        self->ballLines[i].delay = 0;
    }
    for (i = 0; i < 11; i++) {
        self->rankLines[i].changed = 0;
        self->rankLines[i].arrow = 0;
        self->rankLines[i].part = 0;
        self->rankLines[i].delay = 0;
    }
    for (i = 0; i < 38; i++) {
        self->skillLines[i].changed = 0;
        self->skillLines[i].arrow = 0;
        self->skillLines[i].part = 0;
        self->skillLines[i].delay = 0;
    }
    return self;
}
}
#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" {
static inline void free_48A4C4(Part48A0F4 *&part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
/* the group of a row: the panel moved by the row's offset, worked out again after each part is deleted */
#define ROW_48A4C4(offset) ((Panel48A0F4 *)((u8 *)self + offset))
#define FREE_48A4C4(group, part) \
    if (row->group[0].part != 0) { \
        delete row->group[0].part; \
        row = ROW_48A4C4(offset); \
        row->group[0].part = 0; \
    }
/* Deletes the chart of how the abilities grew and what it holds. */
void *LifeGrowthChart_Destroy(Panel48A0F4 *self, s32 release) {
    s32 offset;
    Panel48A0F4 *row;
    if (self != 0) {
        self->vtable = lbl_1_data_13BEEC;
        free_48A4C4(self->window);
        free_48A4C4(self->title);
        free_48A4C4(self->frame);
        free_48A4C4(self->listWindow);
        {
            s32 i = 0;
            for (offset = 0; i < 3; i++, offset += sizeof(Basic48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(pitching, icon)
                FREE_48A4C4(pitching, rank)
                FREE_48A4C4(pitching, number)
                FREE_48A4C4(pitching, bar)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 7; i++, offset += sizeof(Basic48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(batting, icon)
                FREE_48A4C4(batting, rank)
                FREE_48A4C4(batting, number)
                FREE_48A4C4(batting, bar)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 12; i++, offset += sizeof(Line48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(ballLines, arrow)
                FREE_48A4C4(ballLines, part)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 11; i++, offset += sizeof(Line48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(rankLines, arrow)
                FREE_48A4C4(rankLines, part)
            }
        }
        {
            s32 i = 0;
            for (offset = 0; i < 38; i++, offset += sizeof(Line48A0F4)) {
                row = ROW_48A4C4(offset);
                FREE_48A4C4(skillLines, arrow)
                FREE_48A4C4(skillLines, part)
            }
        }
        UpdateTask_Destroy(self, 0);
        if (release > 0) Memory_Delete(self);
    }
    return self;
}
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset



/* Gives the growth chart its player and builds it. */
void LifeGrowthChart_SetPlayer(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x38) = arg2;
    *(s32 *)(arg0 + 0x3C) = arg1;
    LifeGrowthChart_Build(arg0, (void *)arg1);
}
#pragma cplusplus on
extern "C" {
extern s32 SeasonChangeGauge_IsIdle(void *);
extern void GradeIcon_ShowPackedValue(void *, void *, s32);
extern s32 Input_IsLogHeld(void);
extern s32 LifeAbilityPlate_IsGaugeDone(void *);
extern void LifeAbilityPlate_SetPitchLevel(void *, s32);
extern void LifeAbilityPlate_SetSpecialLevel(void *, s32);
extern int LifeGrowthArrow_IsUp(u8 *);
/* moves the bars one after the other: basic abilities, breaking balls, ranks and special abilities */
void LifeGrowthChart_Update(void *arg0) {
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    if (self->started != 0) {
        if (self->basicDone == 0) {
            s32 count;
            Basic48A0F4 *basic;
            if (PackedPlayer_GetMainPosition(self->player) == 1) {
                basic = self->pitching;
                count = 3;
            } else {
                basic = self->batting;
                count = 7;
            }
            if (self->basicNow < count) {
                if (SeasonChangeGauge_IsIdle(basic[self->basicNow].bar) != 0 && --basic[self->basicNow].delay < 0) {
                    if (basic[self->basicNow].changed != 0) {
                        NumberText_SetValue(basic[self->basicNow].rank, basic[self->basicNow].level, 1, 0);
                        if (basic[self->basicNow].kind != 0x11) {
                            GradeIcon_ShowPackedValue(basic[self->basicNow].number, self->player, basic[self->basicNow].kind);
                        }
                        if (basic[self->basicNow].direction == 1) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                    }
                    if (++self->basicNow < count) {
                        if (basic[self->basicNow].changed != 0) {
                            SeasonChangeGauge_Resume(basic[self->basicNow].bar);
                            basic[self->basicNow].icon->show(1);
                        }
                    } else {
                        self->basicDone = 1;
                    }
                }
            } else {
                self->basicDone = 1;
            }
        }
        if (self->listStarted != 0) {
            if (Input_IsLogHeld() != 0) {
                self->list->vf30(0);
            } else {
                self->list->vf30(1);
            }
            if (self->basicDone != 0 && self->ballsDone == 0) {
                if (self->ballNow < self->ballCount) {
                    if (LifeAbilityPlate_IsGaugeDone(self->ballLines[self->ballNow].part) != 0 && --self->ballLines[self->ballNow].delay < 0) {
                        LifeAbilityPlate_SetPitchLevel(self->ballLines[self->ballNow].part, self->ballLines[self->ballNow].level);
                        if (LifeGrowthArrow_IsUp((u8 *)self->ballLines[self->ballNow].arrow) != 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                        if (++self->ballNow < self->ballCount) {
                            LifeAbilityPlate_ResumeGauge(self->ballLines[self->ballNow].part);
                            self->ballLines[self->ballNow].part->show(1);
                        } else {
                            self->ballsDone = 1;
                        }
                    }
                } else {
                    self->ballsDone = 1;
                }
                if (self->ballsDone != 0) {
                    if (self->rankLines[0].changed != 0) {
                        LifeAbilityPlate_ResumeGauge(self->rankLines[0].part);
                        self->rankLines[0].part->show(1);
                    }
                    self->rankNow = 0;
                }
            }
            if (self->ballsDone != 0 && self->ranksDone == 0) {
                if (self->rankNow < self->rankCount) {
                    if (LifeAbilityPlate_IsGaugeDone(self->rankLines[self->rankNow].part) != 0 && --self->rankLines[self->rankNow].delay < 0) {
                        LifeAbilityPlate_SetSpecialLevel(self->rankLines[self->rankNow].part, self->rankLines[self->rankNow].level);
                        if (LifeGrowthArrow_IsUp((u8 *)self->rankLines[self->rankNow].arrow) != 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                        if (++self->rankNow < self->rankCount) {
                            LifeAbilityPlate_ResumeGauge(self->rankLines[self->rankNow].part);
                            self->rankLines[self->rankNow].part->show(1);
                        } else {
                            self->ranksDone = 1;
                        }
                    }
                } else {
                    self->ranksDone = 1;
                }
                if (self->ranksDone != 0) {
                    if (self->skillLines[0].changed != 0) {
                        LifeAbilityPlate_ResumeGauge(self->skillLines[0].part);
                        self->skillLines[0].part->show(1);
                    }
                    self->skillNow = 0;
                }
            }
            if (self->ranksDone != 0 && self->skillsDone == 0) {
                if (self->skillNow < self->skillCount) {
                    if (LifeAbilityPlate_IsGaugeDone(self->skillLines[self->skillNow].part) != 0 && --self->skillLines[self->skillNow].delay < 0) {
                        LifeAbilityPlate_SetSpecialLevel(self->skillLines[self->skillNow].part, self->skillLines[self->skillNow].level);
                        if (self->skillLines[self->skillNow].direction == 1) {
                            Sound_PlayEffect(Engine_GetSound(), 0x21F1);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x21E9);
                        }
                        if (++self->skillNow < self->skillCount) {
                            LifeAbilityPlate_ResumeGauge(self->skillLines[self->skillNow].part);
                            self->skillLines[self->skillNow].part->show(1);
                        } else {
                            self->skillsDone = 1;
                        }
                    }
                } else {
                    self->skillsDone = 1;
                }
            }
        }
    }
}
}
#pragma cplusplus reset


/* Tells if the arrow beside an ability points up. */
int LifeGrowthArrow_IsUp(u8 *arg0) {
    return *(s32 *)(arg0 + 0x104) == 0;
}

#pragma cplusplus on
/* Starts moving the bars of the basic abilities. */
extern "C" void LifeGrowthChart_StartBasics(u8 *arg0) {
    if (arg0[0x6A5] == 0) {
        if (PackedPlayer_GetMainPosition(*(void **)(arg0 + 0x38)) == 1) {
            if (arg0[0x4C] != 0) {
                SeasonChangeGauge_Resume(*(void **)(arg0 + 0x64));
                (*(Obj48AEAC **)(arg0 + 0x58))->vf10(1);
            }
        } else {
            if (arg0[0xB8] != 0) {
                SeasonChangeGauge_Resume(*(void **)(arg0 + 0xD0));
                (*(Obj48AEAC **)(arg0 + 0xC4))->vf10(1);
            }
        }
        *(s32 *)(arg0 + 0x694) = 0;
        arg0[0x6A5] = 1;
    }
}

/* Starts moving the list of breaking balls and special abilities. */
extern "C" void LifeGrowthChart_StartList(u8 *arg0) {
    if (arg0[0x6A7] == 0 && arg0[0x6A6] != 0) {
        if (arg0[0x1C4] != 0) {
            LifeAbilityPlate_ResumeGauge(*(void **)(arg0 + 0x1CC));
            (*(Obj48AEAC **)(arg0 + 0x1CC))->vf10(1);
        }
        *(s32 *)(arg0 + 0x698) = 0;
        arg0[0x6A7] = 1;
        (*(Obj48AEAC **)(arg0 + 0x1C0))->vf30(1);
    }
}
#pragma function_align 4
#pragma cplusplus on
/* texture and place numbers of the panel inside its layout file (0xFA5) */
u32 windowCorners_48AFF4[2] = { 0x40000058, 0x4000005C };
u32 pitcherTitle_48AFF4 = 0x40000B0C;
u32 batterTitle_48AFF4 = 0x40015334;
u32 titlePlace_48AFF4 = 0x40000054;
u32 pitcherFrameA_48AFF4 = 0x40000C4C;
u32 pitcherFrameB_48AFF4 = 0x40000D00;
u32 batterFrame_48AFF4 = 0x4001553C;
u32 pitcherRankPlaces_48AFF4[3] = { 0x40000890, 0x40000894, 0x40000898 };
u32 pitcherNumberPlaces_48AFF4[3] = { 0, 0x4000089C, 0x400008A0 };
u32 pitcherBarPlaces_48AFF4[3] = { 0x400008A8, 0x400008B0, 0x400008B4 };
u32 pitcherBarCorners_48AFF4[2] = { 0x400008A8, 0x400008AC };
u32 ballsPlace_48AFF4 = 0x400008A4;
u32 positionsPlace_48AFF4 = 0x40015104;
u32 batterRankPlaces_48AFF4[7] = { 0x400150A0, 0x400150A4, 0x400150A8, 0x400150AC, 0x400150B0, 0x400150B4, 0x400150B8 };
u32 batterNumberPlaces_48AFF4[7] = { 0x400150BC, 0x400150C0, 0x400150C4, 0x400150C8, 0x400150CC, 0x400150D0, 0x400150D4 };
u32 batterBarPlaces_48AFF4[7] = { 0x400150D8, 0x400150E0, 0x400150E4, 0x400150E8, 0x400150EC, 0x400150F0, 0x400150F4 };
u32 batterBarCorners_48AFF4[2] = { 0x400150D8, 0x400150DC };
u32 pitcherIcon_48AFF4 = 0x40000C10;
u32 batterIcon_48AFF4 = 0x40015438;
u32 pitcherIconPlaces_48AFF4[2] = { 0x400008B8, 0x400008BC };
u32 batterIconPlaces_48AFF4[3] = { 0x400150F8, 0x400150FC, 0x40015100 };
u32 listCorners_48AFF4[2] = { 0x40000060, 0x40000064 };
u32 listPlaces_48AFF4[2] = { 0x40000068, 0x40000078 };
u32 listBarPlaces_48AFF4[2] = { 0x40000080, 0x40000084 };
u32 ballPlaces_48AFF4[3] = { 0x40000068, 0x40000074, 0x40000078 };
u32 rankPlaces_48AFF4[3] = { 0x40000068, 0x40000070, 0x40000078 };
u32 skillPlaces_48AFF4[3] = { 0x40000068, 0x4000006C, 0x40000078 };
u32 ballArrowPlace_48AFF4 = 0x40000048;
u32 rankArrowPlace_48AFF4 = 0x40000044;
u32 skillArrowPlace_48AFF4 = 0x40000040;
/* the special abilities in the order of the list: the first 11 have a rank, the others are had or not */
s32 skillOrder_48AFF4[49] = {
    26, 27, 28, 29, 30, 31, 32, 33, 2, 0, 1,
    48, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 47, 45, 46, 3, 4, 5, 6, 7, 8, 9, 10,
    11, 12, 13, 14, 15, 16, 17, 18, 20, 21, 23, 22, 19, 24, 25
};
/* abilities that are bad for the player: more points is worse */
s32 badSkills_48AFF4[8] = { 36, 37, 39, 44, 45, 46, 14, 255 };

extern "C" void Math_CopyPoint(void *, const void *);
extern "C" void Math_CopyVec4_F118(void *, const void *);
extern "C" void SlideGroup_CopyBox(void *, const void *);
struct Vec48AFF4 {
    f32 x, y, z, w;
    Vec48AFF4(const Vec48AFF4 &other) { Math_CopyPoint(this, &other); }
    Vec48AFF4 &operator=(const Vec48AFF4 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Vec48AFF4 Place48AFF4 __attribute__((aligned(16)));
struct Corners48AFF4 {
    s32 left, top, right, bottom;
    Corners48AFF4(const Corners48AFF4 &other);
    Corners48AFF4 &operator=(const Corners48AFF4 &other) { SlideGroup_CopyBox(this, &other); return *this; }
};
typedef Corners48AFF4 Rect48AFF4 __attribute__((aligned(16)));
struct Ball48AFF4 { u8 kind : 5; u8 level : 3; };
extern "C" {
extern void *Life_GetAbilityExp(void);
extern u8 *LifeGrowth_GetRecordBeforeDay(void);
extern u16 AbilityExp_GetAbility(void *, s32);
extern Rect48AFF4 SeasonLayout_GetIntegerBoundsByPair(s32, u32 *);
extern Place48AFF4 SeasonLayout_GetPicturePosition(s32, u32);
extern Place48AFF4 SeasonLayout_GetGridCellPosition(s32, u32 *, s32, s32);
extern Place48AFF4 SeasonLayout_GetColumnFirstCellPosition(s32, u32 *, s32, s32);
extern Place48AFF4 Vec_Add(const Place48AFF4 &, const Place48AFF4 &);
extern Place48AFF4 Vec_Subtract(const Place48AFF4 &, const Place48AFF4 &);
extern s32 SeasonLayout_GetMarkerHeightByPair(s32, u32 *);
extern Part48A0F4 *Screen_CreatePanel(void *, s32);
extern s32 Rect_GetHeight(Rect48AFF4 *);
extern s32 Rect_GetWidth(Rect48AFF4 *);
extern Part48A0F4 *Window_New(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern Part48A0F4 *PaletteWindow_New(void *);
extern void Panel_SetPalette(void *, s32);
extern Part48A0F4 *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern Part48A0F4 *SeasonGradeIcon_New(void *);
extern Part48A0F4 *SeasonChangeGauge_New(void *, s32);
extern void SeasonGauge_SetWidthByPictures(void *, s32, u32 *);
extern void *LifePitchChart_New(void *, void *);
extern void LifePitchChart_SetPlayer(void *, void *);
extern void LifePitchChart_SetPos(void *, const Place48AFF4 *);
extern void *LifeZoneChart_New(void *, void *, s32);
extern void LifeZoneChart_SetPlayer(void *, void *);
extern void LifeZoneChart_SetPos(void *, const Place48AFF4 *);
extern void LifeGrowthChart_FillPitcher(u8 *);
extern void LifeGrowthChart_FillFielder(u8 *);
extern Part48A0F4 *PageScrollList_New(void *, void *, s32);
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void ScrollListBase_SetExtraRows(void *, s32);
extern Ball48AFF4 *fn_1_40888C(void *, s32);
extern u32 PackedPlayer_GetThrowingHand(void *);
extern s32 PackedPlayer_GetPitchLevel(void *, u32);
extern u16 AbilityExp_GetPitch(void *, u8);
extern s16 LifeDayExp_GetPitch(void *, u8);
extern s16 LifeDayExp_GetSpecial(u8 *, s32);
extern Part48A0F4 *LifeAbilityPlate_New(void *);
extern Part48A0F4 *ChangeArrow_New(void *, s32);
extern void ChangeArrow_Start(void *);
extern void LifeAbilityPlate_ShowPitch(void *, s32, s32, s32, s32);
extern void LifeAbilityPlate_ShowSpecial(void *, s32, s32, s32, s32);
extern void LifeAbilityPlate_SetGaugeChange(void *, s32, f32, f32);
extern void LifeAbilityPlate_StartGauge(void *);
extern void LifeAbilityPlate_PauseGauge(void *);
extern u8 Player_GetAbilityPlate(void *, s32);
extern u16 AbilityExp_GetSpecial(void *, s32);
extern void PageScrollList_InitByIds(void *, s32, s32, s32, u32 *);
extern void ScrollListBase_AddScrollBarByIds(void *, s32, u32 *, s32);
extern void Pane_AddPos(void *, const Place48AFF4 *);
extern void Pane_AddPosXY(void *, f32, f32);
extern void Pane_AddY(void *, f32);
extern Vec48AFF4 *Pane_GetPos(void *);
}
#define setVisible_48AFF4(p, v) ((void (*)(void *, s32))Pane_SetRoot)(p, v)
#define moveTo_48AFF4(p, place) ((void (*)(void *, const Place48AFF4 *))Pane_SetPos)(p, place)
#define moveToXY_48AFF4(p, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, x, y)
/* builds the panel: the window, the basic abilities and the list of what changed */
extern "C" void LifeGrowthChart_Build(void *arg0, void *parent) {
    s32 i;
    s32 count;
    s32 oldLevel;
    void *points = Life_GetAbilityExp();
    u8 *changes = (u8 *)((void *(*)(void))Life_GetDayExp)();
    u8 *before;
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    Rect48AFF4 rect = SeasonLayout_GetIntegerBoundsByPair(0xFA5, windowCorners_48AFF4);
    self->window = Screen_CreatePanel(parent, 0);
    setVisible_48AFF4(self->window, 0);
    self->window->resize(Rect_GetWidth(&rect), Rect_GetHeight(&rect));
    moveToXY_48AFF4(self->window, rect.left, rect.top);
    Place48AFF4 origin = *Pane_GetPos(self->window);
    Place48AFF4 titlePlace = SeasonLayout_GetPicturePosition(0xFA5, titlePlace_48AFF4);
    self->title = Window_New(self->window);
    setVisible_48AFF4(self->title, 0);
    Window_SetImmediateDraw(self->title, 0);
    moveToXY_48AFF4(self->title, titlePlace.x - origin.x, titlePlace.y - origin.y);
    Place48AFF4 base = *Pane_GetPos(self->title);
    if (PackedPlayer_GetMainPosition(self->player) == 1) {
        for (i = 0; i < 3; i++) {
            self->pitching[i].icon = Window_New(self->window);
            Window_SetImmediateDraw(self->pitching[i].icon, 0);
            setVisible_48AFF4(self->pitching[i].icon, 0);
            Window_AddText(self->pitching[i].icon, 0xFA5, pitcherIcon_48AFF4, 0, 0);
            Window_FlushBatch(self->pitching[i].icon);
            self->pitching[i].icon->show(0);
            moveTo_48AFF4(self->pitching[i].icon, &SeasonLayout_GetPicturePosition(0xFA5, pitcherIconPlaces_48AFF4[0]));
            s32 step = SeasonLayout_GetMarkerHeightByPair(0xFA5, pitcherIconPlaces_48AFF4);
            Pane_AddPosXY(self->pitching[i].icon, base.x, base.y + (f32)(step * i));
        }
    } else {
        for (i = 0; i < 7; i++) {
            self->batting[i].icon = Window_New(self->window);
            Window_SetImmediateDraw(self->batting[i].icon, 0);
            setVisible_48AFF4(self->batting[i].icon, 0);
            Window_AddText(self->batting[i].icon, 0xFA5, batterIcon_48AFF4, 0, 0);
            Window_FlushBatch(self->batting[i].icon);
            self->batting[i].icon->show(0);
            moveTo_48AFF4(self->batting[i].icon, &SeasonLayout_GetColumnFirstCellPosition(0xFA5, batterIconPlaces_48AFF4, i == 6 ? i + 2 : i, 3));
            Pane_AddPos(self->batting[i].icon, &base);
        }
    }
    self->frame = PaletteWindow_New(self->window);
    setVisible_48AFF4(self->frame, 0);
    Window_SetImmediateDraw(self->frame, 0);
    moveTo_48AFF4(self->frame, &base);
    if (PackedPlayer_GetMainPosition(self->player) == 1) {
        Panel_SetPalette(self->window, 2);
        Window_AddText(self->title, 0xFA5, pitcherTitle_48AFF4, 0, 0);
        Window_AddPicture(self->frame, 0xFA5, pitcherFrameA_48AFF4, 0, 0);
        Window_AddPicture(self->frame, 0xFA5, pitcherFrameB_48AFF4, 0, 0);
        self->isPitcher = 1;
        for (i = 0; i < 3; i++) {
            self->pitching[i].rank = NumberText_Create(self->window, 2, 0x10);
            setVisible_48AFF4(self->pitching[i].rank, 0);
            NumberText_SetAlign(self->pitching[i].rank, 1);
            moveTo_48AFF4(self->pitching[i].rank, &SeasonLayout_GetPicturePosition(0xFA5, pitcherRankPlaces_48AFF4[i]));
            Pane_AddPos(self->pitching[i].rank, &base);
            if (i > 0) {
                self->pitching[i].number = SeasonGradeIcon_New(self->window);
                setVisible_48AFF4(self->pitching[i].number, 0);
                moveTo_48AFF4(self->pitching[i].number, &SeasonLayout_GetPicturePosition(0xFA5, pitcherNumberPlaces_48AFF4[i]));
                Pane_AddPos(self->pitching[i].number, &base);
            }
            self->pitching[i].bar = SeasonChangeGauge_New(self->window, 2);
            setVisible_48AFF4(self->pitching[i].bar, 0);
            SeasonGauge_SetWidthByPictures(self->pitching[i].bar, 0xFA5, pitcherBarCorners_48AFF4);
            moveTo_48AFF4(self->pitching[i].bar, &SeasonLayout_GetPicturePosition(0xFA5, pitcherBarPlaces_48AFF4[i]));
            Pane_AddPos(self->pitching[i].bar, &base);
        }
        Place48AFF4 place = SeasonLayout_GetPicturePosition(0xFA5, ballsPlace_48AFF4);
        self->breakingBalls = LifePitchChart_New(self, self->window);
        LifePitchChart_SetPlayer(self->breakingBalls, self->player);
        LifePitchChart_SetPos(self->breakingBalls, &Vec_Add(place, base));
        LifeGrowthChart_FillPitcher((u8 *)self);
    } else {
        Panel_SetPalette(self->window, 0);
        Window_AddText(self->title, 0xFA5, batterTitle_48AFF4, 0, 0);
        Window_AddText(self->frame, 0xFA5, batterFrame_48AFF4, 0, 0);
        for (i = 0; i < 7; i++) {
            self->batting[i].rank = NumberText_Create(self->window, 2, 0x10);
            setVisible_48AFF4(self->batting[i].rank, 0);
            NumberText_SetAlign(self->batting[i].rank, 1);
            moveTo_48AFF4(self->batting[i].rank, &SeasonLayout_GetPicturePosition(0xFA5, batterRankPlaces_48AFF4[i]));
            Pane_AddPos(self->batting[i].rank, &base);
            self->batting[i].number = SeasonGradeIcon_New(self->window);
            setVisible_48AFF4(self->batting[i].number, 0);
            moveTo_48AFF4(self->batting[i].number, &SeasonLayout_GetPicturePosition(0xFA5, batterNumberPlaces_48AFF4[i]));
            Pane_AddPos(self->batting[i].number, &base);
            self->batting[i].bar = SeasonChangeGauge_New(self->window, 2);
            setVisible_48AFF4(self->batting[i].bar, 0);
            SeasonGauge_SetWidthByPictures(self->batting[i].bar, 0xFA5, batterBarCorners_48AFF4);
            moveTo_48AFF4(self->batting[i].bar, &SeasonLayout_GetPicturePosition(0xFA5, batterBarPlaces_48AFF4[i]));
            Pane_AddPos(self->batting[i].bar, &base);
        }
        Place48AFF4 place = SeasonLayout_GetPicturePosition(0xFA5, positionsPlace_48AFF4);
        self->positions = LifeZoneChart_New(self, self->window, 0);
        LifeZoneChart_SetPlayer(self->positions, self->player);
        LifeZoneChart_SetPos(self->positions, &Vec_Add(place, base));
        LifeGrowthChart_FillFielder((u8 *)self);
    }
    Window_FlushBatch(self->title);
    Window_FlushBatch(self->frame);
    rect = SeasonLayout_GetIntegerBoundsByPair(0xFA5, listCorners_48AFF4);
    self->listWindow = Screen_CreatePanel(parent, 1);
    setVisible_48AFF4(self->listWindow, 0);
    self->listWindow->resize(Rect_GetWidth(&rect), Rect_GetHeight(&rect));
    moveToXY_48AFF4(self->listWindow, rect.left, rect.top);
    origin = SeasonLayout_GetPicturePosition(0xFA5, listPlaces_48AFF4[0]);
    self->list = PageScrollList_New(self, parent, 0);
    moveTo_48AFF4(ScrollListBase_GetLayerNode(self->list, 3), &origin);
    ScrollListBase_SetExtraRows(self->list, 1);
    self->list->vf24(1);
    count = 0;
    before = LifeGrowth_GetRecordBeforeDay();
    if (PackedPlayer_GetMainPosition(self->player) == 1) {
        for (i = 0, count = 0; i < 12; i++) {
            s16 change;
            u16 now;
            u8 direction;
            s32 kind;
            direction = i + 1;
            if (direction == 1) {
                continue;
            }
            kind = fn_1_40888C(self->breakingBalls, (u8)(direction - 1))->kind;
            if (kind == 0) {
                continue;
            }
            if ((u8)PackedPlayer_GetThrowingHand(self->player) == 1) {
                /* the other hand throws the same ball to the other side */
                s32 mirrored;
                switch (direction) {
                case 6: mirrored = 2; break;
                case 2: mirrored = 6; break;
                case 5: mirrored = 3; break;
                case 3: mirrored = 5; break;
                case 12: mirrored = 8; break;
                case 8: mirrored = 12; break;
                case 11: mirrored = 9; break;
                case 9: mirrored = 11; break;
                default: mirrored = direction; break;
                }
                change = LifeDayExp_GetPitch(changes, mirrored);
                oldLevel = (u8)PackedPlayer_GetPitchLevel(before, (u8)mirrored);
                now = AbilityExp_GetPitch(points, mirrored);
            } else {
                change = LifeDayExp_GetPitch(changes, direction);
                oldLevel = (u8)PackedPlayer_GetPitchLevel(before, direction);
                now = AbilityExp_GetPitch(points, direction);
            }
            if (change == 0) {
                continue;
            }
            self->ballLines[count].part = LifeAbilityPlate_New(ScrollListBase_GetLayerNode(self->list, 3));
            setVisible_48AFF4(self->ballLines[count].part, 0);
            self->ballLines[count].part->show(0);
            moveTo_48AFF4(self->ballLines[count].part, &Vec_Subtract(SeasonLayout_GetGridCellPosition(0xFA5, ballPlaces_48AFF4, count, 3), origin));
            self->ballLines[count].arrow = ChangeArrow_New(self->ballLines[count].part, change > 0 ? 0 : 1);
            setVisible_48AFF4(self->ballLines[count].arrow, 0);
            moveTo_48AFF4(self->ballLines[count].arrow, &SeasonLayout_GetPicturePosition(0xFA5, ballArrowPlace_48AFF4));
            ChangeArrow_Start(self->ballLines[count].arrow);
            self->ballLines[count].level = fn_1_40888C(self->breakingBalls, (u8)(direction - 1))->level;
            LifeAbilityPlate_ShowPitch(self->ballLines[count].part, kind, direction, oldLevel, 1);
            f32 from = (f32)(now - change) / 9999.0f;
            f32 to = (f32)now / 9999.0f;
            if (from < 0.0f) {
                from += 1.0f;
                to += 1.0f;
            } else if (1.0f < from) {
                from -= 1.0f;
                to -= 1.0f;
            }
            LifeAbilityPlate_SetGaugeChange(self->ballLines[count].part, 1, from, to);
            LifeAbilityPlate_StartGauge(self->ballLines[count].part);
            LifeAbilityPlate_PauseGauge(self->ballLines[count].part);
            self->ballLines[count].changed = 1;
            self->ballLines[count].delay = 10;
            count++;
        }
    }
    self->ballCount = count;
    s32 height = SeasonLayout_GetMarkerHeightByPair(0xFA5, listPlaces_48AFF4);
    s32 y = 0;
    if (self->ballCount > 0) {
        y = Pane_GetY(self->ballLines[self->ballCount - 1].part) + (f32)height;
    }
    for (i = 0, count = 0; i < 11; i++) {
        s32 skill = skillOrder_48AFF4[i];
        s16 change = LifeDayExp_GetSpecial(changes, skill);
        if (change == 0) {
            continue;
        }
        self->rankLines[count].part = LifeAbilityPlate_New(ScrollListBase_GetLayerNode(self->list, 3));
        setVisible_48AFF4(self->rankLines[count].part, 0);
        self->rankLines[count].part->show(0);
        moveTo_48AFF4(self->rankLines[count].part, &Vec_Subtract(SeasonLayout_GetGridCellPosition(0xFA5, rankPlaces_48AFF4, count, 3), origin));
        Pane_AddY(self->rankLines[count].part, y);
        if (skill == 28) {
            self->rankLines[count].arrow = ChangeArrow_New(self->rankLines[count].part, change < 0 ? 0 : 1);
        } else {
            self->rankLines[count].arrow = ChangeArrow_New(self->rankLines[count].part, change > 0 ? 0 : 1);
        }
        setVisible_48AFF4(self->rankLines[count].arrow, 0);
        moveTo_48AFF4(self->rankLines[count].arrow, &SeasonLayout_GetPicturePosition(0xFA5, rankArrowPlace_48AFF4));
        ChangeArrow_Start(self->rankLines[count].arrow);
        self->rankLines[count].level = Player_GetAbilityPlate(self->player, skill);
        u8 oldLevel = Player_GetAbilityPlate(before, skill);
        LifeAbilityPlate_ShowSpecial(self->rankLines[count].part, skill, oldLevel, 1, 1);
        u16 now = AbilityExp_GetSpecial(points, skill);
        f32 from = (f32)(now - change) / 9999.0f;
        f32 to = (f32)now / 9999.0f;
        if (skill == 28) {
            from = 1.0f - from;
            to = 1.0f - to;
        }
        if (from < 0.0f) {
            from += 1.0f;
            to += 1.0f;
        } else if (1.0f < from) {
            from -= 1.0f;
            to -= 1.0f;
        }
        LifeAbilityPlate_SetGaugeChange(self->rankLines[count].part, 1, from, to);
        LifeAbilityPlate_StartGauge(self->rankLines[count].part);
        LifeAbilityPlate_PauseGauge(self->rankLines[count].part);
        self->rankLines[count].changed = 1;
        self->rankLines[count].delay = 10;
        count++;
    }
    self->rankCount = count;
    s32 skillY = y;
    if (count > 0) {
        skillY = Pane_GetY(self->rankLines[count - 1].part) + (f32)height;
    }
    for (i = 0, count = 0; i < 38; i++) {
        s32 skill = skillOrder_48AFF4[i + 11];
        s16 change = LifeDayExp_GetSpecial(changes, skill);
        if (change == 0) {
            continue;
        }
        self->skillLines[count].part = LifeAbilityPlate_New(ScrollListBase_GetLayerNode(self->list, 3));
        setVisible_48AFF4(self->skillLines[count].part, 0);
        self->skillLines[count].part->show(0);
        moveTo_48AFF4(self->skillLines[count].part, &Vec_Subtract(SeasonLayout_GetGridCellPosition(0xFA5, skillPlaces_48AFF4, count, 4), origin));
        Pane_AddY(self->skillLines[count].part, skillY);
        self->skillLines[count].arrow = ChangeArrow_New(self->skillLines[count].part, change > 0 ? 0 : 1);
        setVisible_48AFF4(self->skillLines[count].arrow, 0);
        moveTo_48AFF4(self->skillLines[count].arrow, &SeasonLayout_GetPicturePosition(0xFA5, skillArrowPlace_48AFF4));
        ChangeArrow_Start(self->skillLines[count].arrow);
        self->skillLines[count].level = Player_GetAbilityPlate(self->player, skill);
        u8 oldLevel = Player_GetAbilityPlate(before, skill);
        LifeAbilityPlate_ShowSpecial(self->skillLines[count].part, skill, oldLevel, 0, 1);
        u16 now = AbilityExp_GetSpecial(points, skill);
        f32 from = (f32)(now - change) / 9999.0f;
        f32 to = (f32)now / 9999.0f;
        s32 j = 0;
        self->skillLines[count].direction = from < to ? 1 : -1;
        for (; badSkills_48AFF4[j] != 255; j++) {
            if (skill == badSkills_48AFF4[j]) {
                self->skillLines[count].direction = from > to ? 1 : -1;
                break;
            }
        }
        if (from < 0.0f) {
            from += 1.0f;
            to += 1.0f;
        } else if (1.0f < from) {
            from -= 1.0f;
            to -= 1.0f;
        }
        LifeAbilityPlate_SetGaugeChange(self->skillLines[count].part, 1, from, to);
        LifeAbilityPlate_StartGauge(self->skillLines[count].part);
        LifeAbilityPlate_PauseGauge(self->skillLines[count].part);
        self->skillLines[count].changed = 1;
        self->skillLines[count].delay = 10;
        count++;
    }
    self->skillCount = count;
    s32 ballRows = self->ballCount > 0 ? (self->ballCount - 1) / 3 + 1 : 0;
    s32 rankRows = self->rankCount > 0 ? (self->rankCount - 1) / 3 + 1 : 0;
    s32 skillRows = self->skillCount > 0 ? (self->skillCount - 1) / 4 + 1 : 0;
    if (ballRows + rankRows + skillRows > 0) {
        s32 less = ballRows + rankRows + skillRows > 1 ? -1 : 0;
        PageScrollList_InitByIds(self->list, 3, less + (ballRows + rankRows + skillRows), 0xFA5, listPlaces_48AFF4);
        ScrollListBase_AddScrollBarByIds(self->list, 0xFA5, listBarPlaces_48AFF4, 1);
        self->list->vf30(0);
        self->listWindow->show(1);
    } else {
        self->listWindow->show(0);
        self->skillsDone = 1;
    }
}
#pragma cplusplus reset
#pragma function_align reset


/* Tells how much a breaking ball grew in the day. */
extern "C" s16 LifeDayExp_GetPitch(void *arg0, u8 arg1) {
    return *(s16 *)((u8 *)arg0 + (arg1 << 1) + 0x76);
}

/* Tells how much a special ability grew in the day. */
extern "C" s16 LifeDayExp_GetSpecial(u8 *arg0, s32 arg1) {
    return ((s16 *)(arg0 + 0x14))[arg1];
}

/* Fills the bars of a pitcher: speed, control and stamina. */
extern "C" void LifeGrowthChart_FillPitcher(u8 *arg0) {
    bool r = false;
    u32 v;
    if (arg0[0x6A4] != 0) {
        v = Pitch_KmhToMph((u8)PackedPlayer_GetPitchSpeed(*(void **)(arg0 + 0x38)));
    } else {
        v = Pitch_ClampSpeedKmh((u8)PackedPlayer_GetPitchSpeed(*(void **)(arg0 + 0x38)));
    }
    *(s32 *)(arg0 + 0x50) = (u8)v;
    *(s32 *)(arg0 + 0x54) = 0x11;
    r |= LifeGrowthChart_FillBasic(arg0, 7);
    *(s32 *)(arg0 + 0x74) = (u8)PackedPlayer_GetControl(*(u8 **)(arg0 + 0x38));
    *(s32 *)(arg0 + 0x78) = 6;
    r |= LifeGrowthChart_FillBasic(arg0, 8);
    *(s32 *)(arg0 + 0x98) = (u8)PackedPlayer_GetStamina(*(u8 **)(arg0 + 0x38));
    *(s32 *)(arg0 + 0x9C) = 7;
    r |= LifeGrowthChart_FillBasic(arg0, 9);
    *(bool *)(arg0 + 0x6A6) = !r;
}
extern "C" s32 PackedPlayer_GetErrorResistance(...);
extern "C" s32 PackedPlayer_GetFielding(...);
extern "C" s32 PackedPlayer_GetArmStrength(...);
extern "C" s32 PackedPlayer_GetRunSpeed(...);
extern "C" s32 PackedPlayer_GetPower(...);
extern "C" s32 PackedPlayer_GetContact(...);
extern "C" s32 PackedPlayer_GetTrajectory(...);
/* Fills the seven bars of a fielder, from trajectory to errors. */
extern "C" void LifeGrowthChart_FillFielder(u8 *self) {
    bool any = false;
    *(s32 *)(self + 0xbc) = (u8)((s32 (*)(void *))PackedPlayer_GetTrajectory)(*(void **)(self + 0x38)) + 1;
    *(s32 *)(self + 0xc0) = 0xC;
    any = any | LifeGrowthChart_FillBasic(self, 0);
    *(s32 *)(self + 0xe0) = (u8)((s32 (*)(void *))PackedPlayer_GetContact)(*(void **)(self + 0x38));
    *(s32 *)(self + 0xe4) = 0;
    any = any | LifeGrowthChart_FillBasic(self, 1);
    *(s32 *)(self + 0x104) = (u8)((s32 (*)(void *))PackedPlayer_GetPower)(*(void **)(self + 0x38));
    *(s32 *)(self + 0x108) = 1;
    any = any | LifeGrowthChart_FillBasic(self, 2);
    *(s32 *)(self + 0x128) = (u8)((s32 (*)(void *))PackedPlayer_GetRunSpeed)(*(void **)(self + 0x38));
    *(s32 *)(self + 0x12c) = 2;
    any = any | LifeGrowthChart_FillBasic(self, 3);
    *(s32 *)(self + 0x14c) = (u8)((s32 (*)(void *))PackedPlayer_GetArmStrength)(*(void **)(self + 0x38));
    *(s32 *)(self + 0x150) = 3;
    any = any | LifeGrowthChart_FillBasic(self, 4);
    *(s32 *)(self + 0x170) = (u8)((s32 (*)(void *))PackedPlayer_GetFielding)(*(void **)(self + 0x38));
    *(s32 *)(self + 0x174) = 4;
    any = any | LifeGrowthChart_FillBasic(self, 5);
    *(s32 *)(self + 0x194) = (u8)((s32 (*)(void *))PackedPlayer_GetErrorResistance)(*(void **)(self + 0x38));
    *(s32 *)(self + 0x198) = 5;
    any = any | LifeGrowthChart_FillBasic(self, 6);
    *(bool *)(self + 0x6A6) = !any;
}


extern "C" s32 LifeDayExp_GetBasic(s16 *arg0, s32 arg1);

/* Fills one bar with what that ability grew in the day. */
extern "C" s32 LifeGrowthChart_FillBasic(void *arg0, s32 arg1) {
    s32 v = LifeDayExp_GetBasic((s16 *)Life_GetDayExp(arg0), arg1);
    return LifeGrowthChart_ShowBasic(arg0, arg1, (s16)v);
}

/* Tells how much a basic ability grew in the day. */
extern "C" s32 LifeDayExp_GetBasic(s16 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
extern void SeasonChangeGauge_SetChange(void *, s32, f32, f32);
extern void SeasonChangeGauge_StartChange(void *);
extern void SeasonChangeGauge_Pause(void *);
extern void SeasonGauge_SetValue(void *, f32);
/* one basic ability: with a change it moves the bar from the old value, without one it only shows it */
s32 LifeGrowthChart_ShowBasic(void *arg0, s32 index, s32 change) {
    Panel48A0F4 *self = (Panel48A0F4 *)arg0;
    Basic48A0F4 *basic;
    s32 level;
    u16 points = AbilityExp_GetAbility(Life_GetAbilityExp(), index);
    u8 *player = change != 0 ? LifeGrowth_GetRecordBeforeDay() : self->player;
    switch (index) {
    case 0:
        basic = &self->batting[0];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetTrajectory)(player) + 1;
        break;
    case 1:
        basic = &self->batting[1];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetContact)(player);
        break;
    case 2:
        basic = &self->batting[2];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetPower)(player);
        break;
    case 3:
        basic = &self->batting[3];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetRunSpeed)(player);
        break;
    case 4:
        basic = &self->batting[4];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetArmStrength)(player);
        break;
    case 5:
        basic = &self->batting[5];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetFielding)(player);
        break;
    case 6:
        basic = &self->batting[6];
        level = (u8)((s32 (*)(void *))PackedPlayer_GetErrorResistance)(player);
        break;
    case 7:
        basic = &self->pitching[0];
        level = (u8)(self->isPitcher != 0 ? Pitch_KmhToMph((u8)PackedPlayer_GetPitchSpeed(player)) : Pitch_ClampSpeedKmh((u8)PackedPlayer_GetPitchSpeed(player)));
        break;
    case 8:
        basic = &self->pitching[1];
        level = (u8)PackedPlayer_GetControl(player);
        break;
    case 9:
        basic = &self->pitching[2];
        level = (u8)PackedPlayer_GetStamina(player);
        break;
    }
    if (change != 0) {
        f32 before = (f32)(points - change) / 9999.0f;
        f32 now = (f32)points / 9999.0f;
        basic->direction = before < now ? 1 : -1;
        if (before < 0.0f) {
            before += 1.0f;
            now += 1.0f;
        } else if (1.0f < before) {
            before -= 1.0f;
            now -= 1.0f;
        }
        SeasonChangeGauge_SetChange(basic->bar, 1, before, now);
        SeasonChangeGauge_StartChange(basic->bar);
        SeasonChangeGauge_Pause(basic->bar);
        basic->changed = 1;
        basic->delay = 10;
        NumberText_SetValue(basic->rank, level, 1, 0);
        if (basic->kind != 0x11) {
            GradeIcon_ShowPackedValue(basic->number, player, basic->kind);
        }
        return 1;
    }
    SeasonGauge_SetValue(basic->bar, (f32)points / 9999.0f);
    basic->icon->show(0);
    basic->changed = 0;
    NumberText_SetValue(basic->rank, basic->level, 1, 0);
    if (basic->kind != 0x11) {
        GradeIcon_ShowPackedValue(basic->number, self->player, basic->kind);
    }
    return 0;
}
}
#pragma cplusplus reset


extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern f32 lbl_1_data_13BF80[1];
extern f32 lbl_1_data_13BF84[1];
void *const  lbl_1_rodata_2C7A0[4] = {
    (void *)0x400001d8, (void *)&lbl_1_data_13BF84, (void *)&lbl_1_data_13BF80, (void *)0x1
};
void * lbl_1_data_13BEEC[37] = {
    0, 0, (void *)LifeGrowthChart_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeGrowthChart_Update,
    (void *)UpdateTask_End_4B1C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
f32 lbl_1_data_13BF80[1] = { 2.000008f };
f32 lbl_1_data_13BF84[1] = { 2.0001082f };
