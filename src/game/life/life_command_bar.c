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
extern void *lbl_1_data_13C578[];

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

/* Gives the row of options of the home screen of MLB Life its starting values. */
extern "C" void *LifeCommandBar_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C578);
    __construct_array((u8 *)arg0 + 0xE4, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2);
    Picture_Create((u8 *)arg0 + 0x240);
    Picture_Create((u8 *)arg0 + 0x340);
    ComposedPictureHolder_Init((u8 *)arg0 + 0x440, 0);
    ComposedPictureHolder_Init((u8 *)arg0 + 0x444, 0);
    Picture_Create((u8 *)arg0 + 0x450);
    return arg0;
}

/* Deletes the row of options of the home screen of MLB Life and what it holds. */
extern "C" void *LifeCommandBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x450, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0x444, -1);
        ComposedPictureHolder_Destroy((u8 *)arg0 + 0x440, -1);
        Picture_Destroy((u8 *)arg0 + 0x340, -1);
        Picture_Destroy((u8 *)arg0 + 0x240, -1);
        __destroy_arr((u8 *)arg0 + 0xE4, (void *)ListCursor_Destroy, 0x6C, 2);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
typedef struct { s16 x; s16 y; } Pt494DA4;
/* Prepares the row of options, with the mark that blinks over the chosen one. */
void LifeCommandBar_Build(u8 *self, void *arg) {
    void LifeCommandBar_PlaceMark(char *arg0);
    void PaletteCycler_SetActive(u8 *arg0, u8 arg1);
    s32 fn_1_71920();
    s32 PaletteCycler_BindPicture();
    s32 FileData_LoadPalette();
    s32 PaletteCycler_SetPalette();
    s32 PaletteCycler_New();
    s32 ComposedPictureHolder_Set();
    void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    ((void (*)(void *, s32))LifeCommandBar_ClearRow)(self, 0);
    ((void (*)(void *, s32))LifeCommandBar_ClearRow)(self, 1);
    *(s32 *)(self + 0xDC) = 0;
    *(s32 *)(self + 0xE0) = -1;
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x240, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x240, 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(self + 0x440, SurfBuilder_Create(0x40));
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x450, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x450, 0);
    Picture_Load(self + 0x450, 0x109A, 0x40001100);
    *(void **)(self + 0x448) = ((void *(*)(void *, s32))PaletteCycler_New)(arg, 2);
    ((void (*)(void *, s32, void *))PaletteCycler_SetPalette)(*(void **)(self + 0x448), 0, ((void *(*)(s32, u32))FileData_LoadPalette)(0x1F, 0x40087B40));
    ((void (*)(void *, s32, void *))PaletteCycler_SetPalette)(*(void **)(self + 0x448), 1, ((void *(*)(s32, u32))FileData_LoadPalette)(0x1F, 0x40088860));
    ((void (*)(void *, void *))PaletteCycler_BindPicture)(*(void **)(self + 0x448), self + 0x450);
    PaletteCycler_SetActive(*(u8 **)(self + 0x448), 1);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x340, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x340, 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(self + 0x444, SurfBuilder_Create(0x40));
    ((void (*)(void *, void *))fn_1_71920)(self + 0x22C, Layout_GetPlace(0x1092, 0x4000003C));
    {
        Pt494DA4 *p = (Pt494DA4 *)Layout_GetPlace(0x1092, 0x40000040);
        ((Pt494DA4 *)(self + 0x230))->x = p->x - ((Pt494DA4 *)(self + 0x22C))->x;
        ((Pt494DA4 *)(self + 0x230))->y = p->y - ((Pt494DA4 *)(self + 0x22C))->y;
    }
    ((Pt494DA4 *)(self + 0x22C))->x = 0;
    ((Pt494DA4 *)(self + 0x22C))->y = 0;
    LifeCommandBar_PlaceMark((char *)self);
}


void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
int LifeCommandBar_CountOptions(u8 *arg0, int arg1);
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2);
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2);
void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Makes a picture blink between its colours, or stops it. */
void PaletteCycler_SetActive(u8 *arg0, u8 arg1) {
    arg0[0x3C] = arg1;
}

/* Fills the row with the main options; the first one depends on the moment. */
void LifeCommandBar_FillMain(u8 *arg0, int arg1) {
    LifeCommandBar_ClearRow(arg0, 0);
    LifeCommandBar_AddMain(arg0, arg1, 1);
    LifeCommandBar_AddMain(arg0, 8, 1);
    LifeCommandBar_AddMain(arg0, 9, 1);
    LifeCommandBar_AddMain(arg0, 10, 1);
    LifeCommandBar_AddMain(arg0, 11, 1);
    LifeCommandBar_AddMain(arg0, 12, 1);
    LifeCommandBar_AddMain(arg0, 13, 1);
    ListCursor_InitLine(arg0 + 0xE4, LifeCommandBar_CountOptions(arg0, 0), 1, 0);
}

enum { FALSE49502C, TRUE49502C };
static inline s32 one49502C(void) { return 1; }
#pragma optimization_level 1
/* Opens the small row with the two options under the second button that has more. */
void LifeCommandBar_OpenSecondGroup(u8 *arg0, s32 arg1) {
    LifeCommandBar_ClearRow(arg0, 1);
    LifeCommandBar_AddSub(arg0, 0x12, 1);
    LifeCommandBar_AddSub(arg0, 0x13, 1);
    if (arg1) {
        *(s32 *)(arg0 + 0xDC) = 1;
        ListCursor_InitLine(arg0 + 0x150, LifeCommandBar_CountOptions(arg0, 1), 1, 0);
    }
    *(s32 *)(arg0 + 0xE0) = 1;
}
#pragma optimization_level reset

/* Opens the small row with the four options under the first button that has more. */
void LifeCommandBar_OpenFirstGroup(u8 *arg0, s32 arg1) {
    LifeCommandBar_ClearRow(arg0, 1);
    LifeCommandBar_AddSub(arg0, 0xE, 1);
    LifeCommandBar_AddSub(arg0, 0xF, 1);
    LifeCommandBar_AddSub(arg0, 0x10, 1);
    LifeCommandBar_AddSub(arg0, 0x11, 1);
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0xDC) = 1;
        ListCursor_InitLine(arg0 + 0x150, LifeCommandBar_CountOptions(arg0, 1), 1, 0);
    }
    *(s32 *)(arg0 + 0xE0) = 0;
}

void LifeCommandBar_AddOption(void*, s32, s32, s32);
/* Adds an option to the main row. */
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2) {
    LifeCommandBar_AddOption(arg0, 0, arg1, arg2);
}

/* Adds an option to the small row below. */
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2) {
    LifeCommandBar_AddOption(arg0, 1, arg1, arg2);
}

#pragma cplusplus on
/* Shows or hides the mark over the chosen option. */
extern "C" void LifeCommandBar_SetMarkVisible(void *arg0, s32 arg1) {
    ((Obj48AEAC *)((u8 *)arg0 + 0x450))->vf10(arg1);
}
#pragma cplusplus reset

#pragma optimize_for_size on
/* Puts an option in the first free place of a row. */
void LifeCommandBar_AddOption(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Slot {
        s32 id;
        u8 value;
        u8 pad[3];
    };
    struct Table {
        u8 pad[0x1BC];
        struct Slot slots[1][7];
    };
    struct Table *table = (struct Table *)arg0;
    u8 *p = (u8 *)arg0 + arg1 * 0x38;
    int i;
    for (i = 0; i < 7; i++) {
        if (*(s32 *)(p + 0x1BC) == -1) {
            table->slots[arg1][i].id = arg2;
            table->slots[arg1][i].value = arg3;
            return;
        }
        p += 8;
    }
}
#pragma optimize_for_size reset
/* Empties one of the two rows of options. */
void LifeCommandBar_ClearRow(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x38;
    *(s32 *)(p + 0x1BC) = -1; *(u8 *)(p + 0x1C0) = 0;
    *(s32 *)(p + 0x1C4) = -1; *(u8 *)(p + 0x1C8) = 0;
    *(s32 *)(p + 0x1CC) = -1; *(u8 *)(p + 0x1D0) = 0;
    *(s32 *)(p + 0x1D4) = -1; *(u8 *)(p + 0x1D8) = 0;
    *(s32 *)(p + 0x1DC) = -1; *(u8 *)(p + 0x1E0) = 0;
    *(s32 *)(p + 0x1E4) = -1; *(u8 *)(p + 0x1E8) = 0;
    *(s32 *)(p + 0x1EC) = -1; *(u8 *)(p + 0x1F0) = 0;
}
void SurfBuilder_AddFromFileAt(void *, s32, u32, s16, s16);
void *ComposedPictureHolder_Get(void *);
u32 lbl_1_data_13C4D0[20] = {
    0x40000DC8, 0x40000DC8, 0x40000FC0, 0x40000E10, 0x40000F78, 0x40000F78, 0x40001008, 0x40000F78, 0x40000B88, 0x40000BD0,
    0x40000C18, 0x40000C60, 0x40000D38, 0x40000D80, 0x40000E58, 0x40000F30, 0x40000EE8, 0x40000EA0, 0x40000CF0, 0x40000CA8 };
u32 lbl_1_data_13C520[20] = {
    0x400013AC, 0x400013AC, 0x400015A4, 0x400013F4, 0x4000155C, 0x4000155C, 0x400015EC, 0x4000155C, 0x4000116C, 0x400011B4,
    0x400011FC, 0x40001244, 0x4000131C, 0x40001364, 0x4000143C, 0x40001514, 0x400014CC, 0x40001484, 0x400012D4, 0x4000128C };
u32 lbl_1_data_13C570[1] = { 0x40001050 };

typedef struct { s32 id; s32 unk4; } Slot495238;
typedef struct { u8 pad[0x1BC]; Slot495238 a[7]; Slot495238 b[7]; } Obj495238;

#pragma dont_inline on
/* Draws both rows, with the options that are not chosen darkened while the small row is open. */
void LifeCommandBar_Draw(u8 *self) {
    s32 j;
    s32 k;
    s32 i;

    if (*(s32 *)(self + 0xDC) == 0) {
        if (LifeCommandBar_GetMainOption(self) == 3) {
            LifeCommandBar_OpenFirstGroup(self, 0);
        } else if (LifeCommandBar_GetMainOption(self) == 0xB) {
            LifeCommandBar_OpenSecondGroup(self, 0);
        } else {
            LifeCommandBar_ClearRow(self, 1);
        }
    }
    SurfBuilder_Clear(ComposedPictureHolder_Get(self + 0x444));
    SurfBuilder_Clear(ComposedPictureHolder_Get(self + 0x440));
    for (i = 0; i < LifeCommandBar_CountOptions(self, 0); i++) {
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x444), 0x109A, lbl_1_data_13C4D0[((Obj495238 *)self)->a[i].id],
                    (s16)(*(s16 *)(self + 0x22C) + i * *(s16 *)(self + 0x230)), *(s16 *)(self + 0x22E));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x440), 0x109A, lbl_1_data_13C570[0],
                    (s16)(*(s16 *)(self + 0x22C) + i * *(s16 *)(self + 0x230)), *(s16 *)(self + 0x22E));
        if (*(s32 *)(self + 0xDC) == 1 && i != ListCursor_GetIndex(self + 0xE4)) {
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x444), 0x109A, lbl_1_data_13C520[((Obj495238 *)self)->a[i].id],
                        (s16)(*(s16 *)(self + 0x22C) + i * *(s16 *)(self + 0x230)), *(s16 *)(self + 0x22E));
        }
    }
    for (j = 0; j < LifeCommandBar_CountOptions(self, 1); j++) {
        i = *(s16 *)(self + 0x230);
        k = i * ListCursor_GetIndex(self + 0xE4); i = (s16)(j * i + (k + *(s16 *)(self + 0x22C)));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x444), 0x109A, lbl_1_data_13C4D0[((Obj495238 *)self)->b[j].id],
                    i, (s16)(*(s16 *)(self + 0x22E) + *(s16 *)(self + 0x232)));
        {
            i = *(s16 *)(self + 0x230);
            k = i * ListCursor_GetIndex(self + 0xE4); i = (s16)(j * i + (k + *(s16 *)(self + 0x22C)));
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x440), 0x109A, lbl_1_data_13C570[0],
                        i, (s16)(*(s16 *)(self + 0x22E) + *(s16 *)(self + 0x232)));
        }
    }
    Picture_SetData(self + 0x240, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x440), 0));
    Picture_SetData(self + 0x340, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x444), 0));
}
#pragma dont_inline reset


/* Puts the mark over the chosen option. */
void LifeCommandBar_PlaceMark(char *arg0) {
    s32 a;
    s32 b;
    f32 x;
    s32 n = *(s32 *)(arg0 + 0xDC);
    if (n == 0) {
        a = *(s16 *)(arg0 + 0x230) * ListCursor_GetIndex(arg0 + 0xE4);
        Pane_SetPosXY(arg0 + 0x450, (f32)(*(s16 *)(arg0 + 0x22C) + a), (f32)*(s16 *)(arg0 + 0x22E));
    } else {
        a = *(s16 *)(arg0 + 0x230) * ListCursor_GetIndex(arg0 + 0xE4);
        b = *(s16 *)(arg0 + 0x230) * ListCursor_GetIndex(arg0 + 0x150);
        x = *(s16 *)(arg0 + 0x22C) + (a + b);
        Pane_SetPosXY(arg0 + 0x450, x, (f32)(*(s16 *)(arg0 + 0x22E) + n * *(s16 *)(arg0 + 0x232)));
    }
}

/* Moves one option to the left in the present row. */
void LifeCommandBar_MoveLeft(u8 *arg0) {
    ListCursor_MoveLeft(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4);
    if (ListCursor_DidMove(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeCommandBar_Draw(arg0);
}

/* Moves one option to the right in the present row. */
void LifeCommandBar_MoveRight(u8 *arg0) {
    ListCursor_MoveRight(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4);
    if (ListCursor_DidMove(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeCommandBar_Draw(arg0);
}

/* Puts the cursor on a given option of the main row. */
void LifeCommandBar_SelectOption(u8 *arg0, int arg1) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < 7; i++) {
        if (arg1 == *(s32 *)(p + 0x1BC)) {
            ListCursor_SetIndex(arg0 + 0xE4, i);
            return;
        }
        p += 8;
    }
}

/* Tells if the cursor is in the main row or in the small one below. */
s32 LifeCommandBar_GetLevel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

/* Tells the option chosen in the present row. */
int LifeCommandBar_GetChosen(u8 *arg0) {
    int n = ListCursor_GetIndex(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4);
    return *(s32 *)((u32)(arg0 + *(s32 *)(arg0 + 0xDC) * 0x38) + n * 8 + 0x1BC);
}

/* Tells which button of the main row is under the cursor. */
int LifeCommandBar_GetMainOption(u8 *arg0) {
    return *(s32 *)(arg0 + ListCursor_GetIndex(arg0 + *(s32 *)(arg0 + 0xDC) * 0x6c + 0xE4) * 8 + 0x1BC);
}

/* Counts the options of a row. */
int LifeCommandBar_CountOptions(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x38;
    int n = 0;
    if (*(s32 *)(p + 0x1BC) != -1) n++;
    if (*(s32 *)(p + 0x1C4) != -1) n++;
    if (*(s32 *)(p + 0x1CC) != -1) n++;
    if (*(s32 *)(p + 0x1D4) != -1) n++;
    if (*(s32 *)(p + 0x1DC) != -1) n++;
    if (*(s32 *)(p + 0x1E4) != -1) n++;
    if (*(s32 *)(p + 0x1EC) != -1) n++;
    return n;
}

void *LifePlayerBox_Create(void *);
extern void PlayerPlateHolder_Init(int *, int);
extern void FormIconHolder_Init(int *, int);
extern void LifeGaugeHolder_InitNull(int *);
int ListCursor_GetIndex(void *);
#pragma cplusplus on
/* Creates the box with the numbers of the player at the top of the home screen. */
extern "C" void *LifePlayerBox_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x630);
    if (obj != 0) {
        obj = LifePlayerBox_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((VObj3C *)obj)->vf3C(arg1);
    return obj;
}

extern "C" void Screen_AttachNodeAt(void);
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
void *lbl_1_data_13C578[16] = {
    0, 0, (void *)LifeCommandBar_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeCommandBar_Build
};
