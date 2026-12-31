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
extern void *lbl_1_data_13BC70[];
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

const u8 growA489[12] = { 0x3, 0xF, 0xFF, 0xF, 0xF, 0xF, 0xF, 0xAA, 0xFF, 0xFF, 0x0, 0x0 };
const u8 growB489[12] = { 0x0, 0x1, 0x0, 0x1, 0x1, 0x1, 0x1, 0x50, 0x0, 0x0, 0x0, 0x0 };
const u8 growC489[4][10] = { { 0x3, 0xE, 0x96, 0xD, 0xC, 0xD, 0xC, 0x50, 0x0, 0x0 }, { 0x3, 0x8, 0xC8, 0xB, 0xB, 0xB, 0xB, 0x50, 0x0, 0x0 }, { 0x2, 0xB, 0x82, 0xF, 0xC, 0xD, 0xC, 0x50, 0x0, 0x0 }, { 0x2, 0xB, 0x82, 0xC, 0xD, 0xF, 0xD, 0x50, 0x0, 0x0 } };
const u8 growD489[4][10] = { { 0x1, 0x4, 0x32, 0x6, 0x5, 0x5, 0xF, 0x97, 0x96, 0xAA }, { 0x1, 0x4, 0x32, 0x6, 0x5, 0x5, 0xF, 0x90, 0xAA, 0xA0 }, { 0x1, 0x4, 0x32, 0x6, 0x5, 0x5, 0xF, 0x91, 0xBE, 0x8C }, { 0x1, 0x4, 0x32, 0x6, 0x5, 0x5, 0xF, 0x93, 0x96, 0xC8 } };
const u8 growE489[4] = { 0xE, 0x1C, 0x1E, 0x16 };
const u8 ageRate489[47][5] = { { 0x36, 0x32, 0x2A, 0x22, 0x1A }, { 0x38, 0x34, 0x2E, 0x26, 0x1E }, { 0x3A, 0x36, 0x32, 0x2A, 0x22 }, { 0x3C, 0x38, 0x34, 0x2E, 0x26 }, { 0x3E, 0x3A, 0x36, 0x32, 0x2A }, { 0x41, 0x3C, 0x38, 0x34, 0x2E }, { 0x46, 0x3E, 0x3A, 0x36, 0x32 }, { 0x4B, 0x41, 0x3C, 0x38, 0x34 }, { 0x50, 0x46, 0x3E, 0x3A, 0x36 }, { 0x5A, 0x4B, 0x41, 0x3C, 0x38 }, { 0x64, 0x50, 0x46, 0x3E, 0x3A }, { 0x64, 0x5A, 0x4B, 0x41, 0x3C }, { 0x50, 0x64, 0x50, 0x46, 0x3E }, { 0x41, 0x64, 0x5A, 0x4B, 0x41 }, { 0x3C, 0x50, 0x64, 0x50, 0x46 }, { 0x37, 0x41, 0x64, 0x5A, 0x4B }, { 0x32, 0x3C, 0x50, 0x64, 0x50 }, { 0x2D, 0x37, 0x41, 0x64, 0x5A }, { 0x28, 0x32, 0x3C, 0x50, 0x64 }, { 0x23, 0x2D, 0x37, 0x41, 0x64 }, { 0x1E, 0x28, 0x32, 0x3C, 0x50 }, { 0x14, 0x23, 0x2D, 0x37, 0x41 }, { 0x14, 0x1E, 0x28, 0x32, 0x3C }, { 0xF, 0x14, 0x23, 0x2D, 0x37 }, { 0xD, 0x14, 0x1E, 0x28, 0x32 }, { 0xB, 0xF, 0x14, 0x23, 0x2D }, { 0xA, 0xD, 0x14, 0x1E, 0x28 }, { 0xA, 0xB, 0xF, 0x14, 0x23 }, { 0xA, 0xA, 0xD, 0x14, 0x1E }, { 0xA, 0xA, 0xB, 0xF, 0x14 }, { 0xA, 0xA, 0xA, 0xD, 0x14 }, { 0xA, 0xA, 0xA, 0xB, 0xF }, { 0xA, 0xA, 0xA, 0xA, 0xD }, { 0xA, 0xA, 0xA, 0xA, 0xB }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA }, { 0xA, 0xA, 0xA, 0xA, 0xA } };
const u8 growF489[6][5] = { { 0x3C, 0x28, 0x0, 0x0, 0x0 }, { 0x1E, 0x3C, 0xA, 0x0, 0x0 }, { 0xF, 0x23, 0x32, 0x0, 0x0 }, { 0x0, 0x0, 0x37, 0x23, 0xA }, { 0x0, 0x0, 0x1E, 0x32, 0x14 }, { 0x0, 0x0, 0x14, 0x28, 0x28 } };
const u8 growG489[4][6][10] = { { { 0x4B, 0x6, 0x8, 0x8, 0x8, 0x8, 0x78, 0x0, 0x0, 0x0 }, { 0x46, 0x6, 0x7, 0x8, 0x7, 0x7, 0x78, 0x0, 0x0, 0x0 }, { 0x41, 0x5, 0x6, 0x7, 0x6, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x3C, 0x5, 0x5, 0x6, 0x5, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x37, 0x4, 0x4, 0x5, 0x4, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x32, 0x4, 0x3, 0x4, 0x3, 0x6, 0x78, 0x0, 0x0, 0x0 } }, { { 0x73, 0x2, 0x8, 0x5, 0x4, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x5F, 0x2, 0x7, 0x5, 0x4, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x55, 0x2, 0x6, 0x4, 0x3, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x4B, 0x1, 0x6, 0x4, 0x3, 0x5, 0x78, 0x0, 0x0, 0x0 }, { 0x41, 0x1, 0x5, 0x3, 0x2, 0x5, 0x78, 0x0, 0x0, 0x0 }, { 0x37, 0x1, 0x5, 0x3, 0x1, 0x5, 0x78, 0x0, 0x0, 0x0 } }, { { 0x3C, 0x4, 0x7, 0xB, 0x6, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x37, 0x4, 0x6, 0xA, 0x5, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x32, 0x3, 0x5, 0x9, 0x4, 0x6, 0x78, 0x0, 0x0, 0x0 }, { 0x2D, 0x3, 0x4, 0x8, 0x3, 0x5, 0x78, 0x0, 0x0, 0x0 }, { 0x28, 0x2, 0x3, 0x7, 0x2, 0x5, 0x78, 0x0, 0x0, 0x0 }, { 0x23, 0x1, 0x3, 0x7, 0x2, 0x5, 0x78, 0x0, 0x0, 0x0 } }, { { 0x32, 0x4, 0x9, 0x7, 0xB, 0x9, 0x78, 0x0, 0x0, 0x0 }, { 0x2D, 0x4, 0x8, 0x6, 0xA, 0x9, 0x78, 0x0, 0x0, 0x0 }, { 0x28, 0x3, 0x7, 0x6, 0x9, 0x8, 0x78, 0x0, 0x0, 0x0 }, { 0x23, 0x2, 0x6, 0x6, 0x8, 0x8, 0x78, 0x0, 0x0, 0x0 }, { 0x1E, 0x2, 0x5, 0x5, 0x7, 0x7, 0x78, 0x0, 0x0, 0x0 }, { 0x19, 0x1, 0x5, 0x5, 0x6, 0x7, 0x78, 0x0, 0x0, 0x0 } } };
const u8 growH489[4][6][10] = { { { 0x28, 0x4, 0xB, 0x5, 0x8, 0x8, 0x93, 0x69, 0x46, 0x2 }, { 0x1E, 0x3, 0xB, 0x5, 0x7, 0x7, 0x91, 0x64, 0x41, 0x2 }, { 0x14, 0x3, 0xA, 0x4, 0x6, 0x6, 0x8F, 0x5A, 0x3C, 0x1 }, { 0xA, 0x2, 0x9, 0x4, 0x6, 0x6, 0x8C, 0x50, 0x32, 0x1 }, { 0x0, 0x2, 0x9, 0x4, 0x6, 0x6, 0x8A, 0x46, 0x2D, 0x1 }, { 0x0, 0x1, 0x8, 0x4, 0x6, 0x6, 0x88, 0x41, 0x23, 0x1 } }, { { 0x14, 0x4, 0x8, 0x5, 0x8, 0x8, 0x8A, 0x78, 0x46, 0x5 }, { 0xA, 0x3, 0x8, 0x5, 0x7, 0x7, 0x88, 0x6E, 0x41, 0x5 }, { 0x0, 0x3, 0x7, 0x4, 0x6, 0x6, 0x86, 0x64, 0x3C, 0x4 }, { 0x0, 0x2, 0x7, 0x4, 0x6, 0x6, 0x84, 0x5F, 0x32, 0x4 }, { 0x0, 0x2, 0x7, 0x4, 0x6, 0x6, 0x82, 0x5A, 0x28, 0x3 }, { 0x0, 0x1, 0x7, 0x4, 0x6, 0x6, 0x80, 0x50, 0x23, 0x3 } }, { { 0x14, 0x4, 0x8, 0x5, 0x8, 0x8, 0x8A, 0x8C, 0x46, 0x3 }, { 0xA, 0x3, 0x8, 0x5, 0x7, 0x7, 0x88, 0x87, 0x41, 0x3 }, { 0x0, 0x3, 0x7, 0x4, 0x6, 0x6, 0x86, 0x82, 0x3C, 0x2 }, { 0x0, 0x2, 0x7, 0x4, 0x6, 0x6, 0x84, 0x7D, 0x32, 0x2 }, { 0x0, 0x2, 0x7, 0x4, 0x6, 0x6, 0x82, 0x78, 0x28, 0x2 }, { 0x0, 0x1, 0x7, 0x4, 0x6, 0x6, 0x80, 0x73, 0x23, 0x2 } }, { { 0x1E, 0x4, 0x8, 0x5, 0x8, 0x8, 0x8C, 0x6E, 0x64, 0x3 }, { 0x14, 0x3, 0x8, 0x5, 0x7, 0x7, 0x8A, 0x69, 0x5A, 0x3 }, { 0xA, 0x3, 0x7, 0x4, 0x6, 0x6, 0x88, 0x64, 0x50, 0x2 }, { 0x0, 0x2, 0x7, 0x4, 0x6, 0x6, 0x86, 0x5A, 0x4B, 0x2 }, { 0x0, 0x2, 0x7, 0x4, 0x6, 0x6, 0x84, 0x50, 0x46, 0x2 }, { 0x0, 0x1, 0x7, 0x4, 0x6, 0x6, 0x82, 0x4B, 0x41, 0x2 } } };
Unk8003E330* fn_1_489DF0(register Unk8003E330* arg0) {
    GrowthPolicy_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_13BC70);
    return arg0;
}

extern void GrowthPolicy_Destroy(void*, int);
void* fn_1_489E2C(void* arg0, int arg1) {
 if (arg0 != 0) { GrowthPolicy_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int fn_1_489E84(void) {
    return 1;
}

s32 fn_1_489E8C(void) {
    return 0;
}

#pragma opt_propagation off
/* Tells how fast a player learns at an age, by his growth type. */
f32 LifeGrowth_GetAgeRate(s32 arg0, s32 arg1) {
    u8 *table = (u8 *)ageRate489;
    s32 row;
    arg0 -= 0x12;
    row = arg0 * 5;
    arg1 += row;
    return table[arg1] / 100.0f;
}
#pragma opt_propagation reset
static inline f32 GetAgeRate489(u8 age, s32 kind) {
    return ageRate489[age - 0x12][kind] / 100.0f;
}
/* Tells in which phase of his career a player is: about to improve, at his best, past his peak. */
s32 LifeGrowth_GetPhase(s32 arg0, s32 arg1) {
    f32 max = 0.0f;
    f32 v = max;
    s32 i;
    s32 r;
    for (i = 18; i < arg0; i++) {
        v = GetAgeRate489(i, arg1);
        if (max < v) max = v;
    }
    if (v >= 1.0f) {
        r = 2;
    } else if (max < 1.0f) {
        if (v < 0.5f) {
            r = 0;
        } else {
            r = 1;
        }
    } else if (v <= 0.6f) {
        r = 5;
    } else if (v < 0.75f) {
        r = 4;
    } else {
        r = 3;
    }
    return r;
}

u8 LifeGrowth_GetTypeChance(s32 arg0, s32 arg1) {
    Row5 *e = &((Row5 *)growF489)[arg0];
    return e->b[arg1];
}

/* Tells the highest an ability can reach in the game. */
u8 LifeGrowth_GetHighest(s32 arg0) {
    return growA489[arg0];
}

/* Tells the lowest an ability can fall in the game. */
u8 LifeGrowth_GetLowest(s32 arg0) {
    return growB489[arg0];
}

u8 LifeGrowth_GetFielderHighest(s32 arg0, s32 arg1) {
    Row10 *e = &((Row10 *)growC489)[arg1];
    return e->b[arg0];
}

u8 LifeGrowth_GetPitcherHighest(s32 arg0, s32 arg1) {
    Row10 *e = &((Row10 *)growD489)[arg1];
    return e->b[arg0];
}

u8 LifeGrowth_GetPitchTotalLimit(s32 arg0) {
    return growE489[arg0];
}

u8 *LifeGrowth_GetPitcherStart(s32 arg0, s32 arg1) {
    return (u8 *)growH489 + arg0 * 60 + arg1 * 10;
}

u8 *LifeGrowth_GetFielderStart(s32 arg0, s32 arg1) {
    return (u8 *)growG489 + arg0 * 60 + arg1 * 10;
}

void *lbl_1_data_13BC70[6] = { 0, 0, (void *)fn_1_489E2C, (void *)fn_1_489E84, (void *)fn_1_489E8C, 0 };
