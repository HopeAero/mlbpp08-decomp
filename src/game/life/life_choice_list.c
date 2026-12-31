/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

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
    u16 id;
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
extern void *lbl_1_bss_1D938[12];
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
extern const Tbl492B44 lbl_1_rodata_2CC70;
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
extern MenuCallback lbl_1_data_13C280[];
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
extern void *lbl_1_data_13C2C0[];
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

extern const u32 gLifeHouses[];

/* Tells the price of a house. */
u32 LifeHouse_GetPrice(s32 arg0) {
    return gLifeHouses[arg0 * 5];
}

/* Tells what is paid for a house when it is sold: half its price. */
u32 LifeHouse_GetResale(s32 arg0) {
    return gLifeHouses[arg0 * 5 + 1];
}

extern void Pane_Create(void *);
extern void ComposedPictureHolder_Init(void *, s32);
extern void ComposedPictureHolder_Destroy(void *, s32);
extern u8 lbl_1_data_13C578[];
/* Tells the monthly rent of the rented condo. */
u32 LifeHouse_GetRent(s32 arg0) {
    return gLifeHouses[arg0 * 5 + 2];
}

/* Tells what must be paid when moving into the rented condo. */
u32 LifeHouse_GetDeposit(s32 arg0) {
    return gLifeHouses[arg0 * 5 + 3];
}

/* Tells how many cars fit in the garage of a house. */
u32 LifeHouse_GetGarageSize(s32 arg0) {
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x10];
}

/* Tells how many articles fit in a house. */
u32 LifeHouse_GetStorageSize(s32 arg0) {
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x11];
}

/* Tells how much more energy a house gives each day. */
u32 LifeHouse_GetEnergyBonus(s32 arg0) {
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x12];
}

/* Tells if a house is rented. */
s32 LifeHouse_IsRental(s32 arg0) {
    return ((u8 *)&gLifeHouses[arg0 * 5])[0x13] != 0;
}

/* Works out the monthly payment of a loan of ten years. */
u32 LifeHouse_CalcPayment(u32 arg0) {
    return arg0 / 120;
}

#pragma cplusplus on
#pragma cplusplus reset
/* Works out the first payment of a loan, with what is left of the division. */
u32 LifeHouse_CalcFirstPayment(u32 arg0) {
    return arg0 % 120 + arg0 / 120;
}

#pragma cplusplus on
extern "C" void *LifeChoiceList_Create(void *);
extern "C" void LifeChoiceList_Fill(void *, void *);
/* Creates the list of choices of MLB Life: agents, hobbies, books, movies and so on. */
extern "C" void *LifeChoiceList_New(void *arg0, void *arg1, void *arg2) {
    void *obj = Memory_New(0x8F0);
    if (obj != 0) {
        obj = LifeChoiceList_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((Obj492900 *)obj)->vf3C(arg1);
    LifeChoiceList_Fill(obj, arg2);
    return obj;
}
extern "C" void LifeChoiceList_Build(u8 *self, void *parent);
extern "C" void *LifeChoiceList_Destroy(u8 *arg0, int arg1);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void *LifeChoiceEntryList_Destroy(void *arg0, int arg1);
extern "C" int LifeChoiceEntryListNode_GetPrevious(int* arg0);
extern "C" s32 LifeChoiceEntryListNode_GetNext(void *arg0);
extern "C" void *LifeChoiceEntryListNode_GetValue(void *arg0);
extern "C" void* LifeModeTools_Destroy(void* arg0, int arg1);
extern "C" void fn_1_492CD8(void);
extern "C" void LifeModeTools_CreatePlayerFilter(void);
extern "C" s32 fn_1_492D64(void);
extern "C" void* LifeModeTools_NewData(void* arg0, void* arg1);
extern "C" void* fn_1_492D74(void);
extern "C" void* LifeModeTools_NewModeData(void);
extern "C" void* fn_1_492DD4(void);
extern "C" void* fn_1_492E04(void);
extern "C" void* LifeModeTools_NewDayWork(void);
extern "C" void* fn_1_492EA8(void);
extern "C" void* LifeModeTools_NewGameTime(void);
extern "C" void* LifeModeTools_NewCalendar(void);
extern "C" void* fn_1_492F84(void);
extern "C" void* LifeModeTools_NewStatsKeeper(void);
extern "C" void* LifeModeTools_NewMessageQueue(void);
extern "C" void* fn_1_4930EC(void);
extern "C" void* fn_1_49311C(void);
extern "C" void fn_1_49314C(void);
extern "C" void LifeModeTools_CreateInjury(void);
extern "C" void LifeModeTools_CreateMatch(VObj5C *self);
extern "C" void LifeModeTools_CreateMood(void);
extern "C" void LifeModeTools_CreateRotation(void);
extern "C" s32 LifeModeTools_GetPlayerCapacity(void);
extern "C" s32 LifeModeTools_GetFirstPlayerId(void);
extern "C" int LifeModeTools_GetLastPlayerId(void);
extern "C" int LifeModeTools_GetMaxYears(void);
extern "C" void fn_1_493664(void);
extern "C" void* fn_1_493668(void* arg0, int arg1);
extern "C" void fn_1_5FC6E4(void);
extern "C" void fn_1_5FC830(void);
extern "C" void fn_1_5FC9A0(void);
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
const u32 gLifeHouses[30] = {
    0, 0, 10, 200, 0x1140201, 1000, 500, 0, 0, 0x11e0400, 10000, 5000, 0, 0, 0x2280800, 50000, 25000, 0, 0,
    0x2320a00, 0x186a0, 50000, 0, 0, 0x33c0f00, 0xf4240, 0x7a120, 0, 0, 0x6501900
};


/* Starts the list of choices of MLB Life. */
void *LifeChoiceList_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C280);
    ListCursor_Create((u8 *)arg0 + 0xE8);
    LifeChoiceEntryList_Create((u8 *)arg0 + 0x154);
    Pane_Create((u8 *)arg0 + 0x1F0);
    Pane_Create((u8 *)arg0 + 0x2D0);
    PanelHolder_Init((u8 *)arg0 + 0x3B0, 0);
    __construct_array((u8 *)arg0 + 0x3B4, (void *)PanelHolder_InitNull, (void *)PanelHolder_Destroy, 4, 5);
    CursorFrameHolder_Init((u8 *)arg0 + 0x3C8, 0);
    __construct_array((u8 *)arg0 + 0x3D0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array((u8 *)arg0 + 0x8D0, (void *)LabelHolder_InitNull, (void *)LabelHolder_Destroy, 4, 5);
    *(u8 *)((u8 *)arg0 + 0xDC) = 0;
    *(f32 *)((u8 *)arg0 + 0xE0) = *(f32 *)((u8 *)arg0 + 0xE4) = 0.0f;
    return arg0;
}

#pragma cplusplus reset

extern void LabelHolder_Init(void *, int);
void LabelHolder_InitNull(void *arg0) {
    LabelHolder_Init(arg0, 0);
}

void *LifeChoiceEntryList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_13C2C0);
    LifeChoiceEntryListNode_InitSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x7c) = 0;
    return arg0;
}

extern MenuCallback lbl_1_data_13C2D0[];
void *LifeChoiceEntryListNode_InitSentinel(void *);
void LifeChoiceEntryListNode_InitBase(void *);
void *LifeChoiceEntryListNode_InitSentinel(void *arg0) {
    LifeChoiceEntryListNode_InitBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13C2D0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_13C2E8[];
#pragma dont_inline on
void LifeChoiceEntryListNode_InitBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13C2E8);
}
#pragma dont_inline reset
void *LifeChoiceEntryListNode_Create(void *, Blob70 *);

extern void* LifeChoiceEntryListNode_DestroyBase(void*, int);
extern void LifeChoiceEntryListNode_Free(void*);
void* LifeChoiceEntryListNode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeChoiceEntryListNode_DestroyBase(arg0, 0); if (arg1 > 0) LifeChoiceEntryListNode_Free(arg0); } return arg0;
}

void LifeChoiceEntryListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
void *LifeChoiceEntryList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_13C2C0);
        LifeChoiceEntryList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LifeChoiceEntryListNode_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void LifeChoiceEntryList_Clear(void *);
void LifeChoiceEntryList_PopBack(void *);
void LifeChoiceEntryList_GetEnd(void *, void *);
void LifeChoiceEntryList_GetBegin(void *, void *);
void LifeChoiceEntryList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LifeChoiceEntryList_GetEnd)(&end, arg0), (LifeChoiceEntryList_GetBegin)(&begin, arg0), LifeChoiceEntryListIter_NotEqual(&begin, &end))
        LifeChoiceEntryList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void LifeChoiceEntryList_PopBack(void *arg0_) {
    Ls491 *arg0 = (Ls491 *)arg0_;
    Nd491 *n = arg0->head.next;
    n->next->prev = &arg0->head;
    arg0->head.next = arg0->head.next->next;
    if (n != &arg0->head) {
        n->prev = 0;
        n->next = 0;
        if (n != 0) ((Obj491 *)n)->vf08(1);
    }
    arg0->count--;
}
#pragma cplusplus reset
void LifeChoiceEntryListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void LifeChoiceEntryList_GetEnd(void *arg0, void *arg1) { LifeChoiceEntryListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
void LifeChoiceEntryList_GetBegin(void *arg0, void *arg1) { LifeChoiceEntryListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
#pragma dont_inline reset

int LifeChoiceEntryListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void CursorFrameHolder_Destroy(void *, s32);
extern void PanelHolder_Destroy(void *, s32);
/* Deletes the list of choices of MLB Life. */
void *LifeChoiceList_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x8D0, (void *)LabelHolder_Destroy, 4, 5);
        __destroy_arr(arg0 + 0x3D0, (void *)Picture_Destroy, 0x100, 5);
        CursorFrameHolder_Destroy(arg0 + 0x3C8, -1);
        __destroy_arr(arg0 + 0x3B4, (void *)PanelHolder_Destroy, 4, 5);
        PanelHolder_Destroy(arg0 + 0x3B0, -1);
        Pane_Destroy(arg0 + 0x2D0, -1);
        Pane_Destroy(arg0 + 0x1F0, -1);
        LifeChoiceEntryList_Destroy(arg0 + 0x154, -1);
        ListCursor_Destroy(arg0 + 0xE8, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma opt_lifetimes off
int ListCursor_SetCount();
#pragma dont_inline on
s32 fn_1_71920();
#pragma cplusplus on
class O4915C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
extern "C" {
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
void PanelHolder_Set(void *, void *);
void *PanelHolder_Access(void *);
void *PanelHolder_Get(void *);
void CursorFrameHolder_Set(void *, void *);
s16 *Layout_GetPlace(s32, s32);
void Math_ClearRect(void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
void Pane_SetClipping(void *, s32);
void *Label_Add(void *, s32, u16);
void LabelHolder_Set(void *, void *);
s32 ListCursor_GetCount(void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, f32, s32, s32, s32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void CursorFrame_SetSize(void *, f32, f32);
extern const s32 lbl_1_rodata_14CE8;
}


/* Builds the list of choices: frame, five rows, texts, bar and cursor. */
extern "C" void LifeChoiceList_Build(u8 *self, void *parent)
{
    s32 dx;
    f32 v[4];
    s32 x;
    s32 y;
    s32 i;
    s32 t;
    s16 *p;

    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    ListCursor_SetOrientation(self + 0xE8, 1);
    ((s32 (*)(void *, s32))ListCursor_SetCount)(self + 0xE8, 1);
    ListCursor_SetColumns(self + 0xE8, 1);
    ListCursor_SetScrollByLine(self + 0xE8, 1);
    PanelHolder_Set(self + 0x3B0, ((void * (*)(void *, s32))Screen_CreatePanel)(self, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(PanelHolder_Access(self + 0x3B0), 0);
    p = Layout_GetPlace(0x1114, 0x40000034);
    x = p[0];
    y = p[1];
    p = Layout_GetPlace(0x1114, 0x40000030);
    x -= p[0];
    y -= p[1];
    ((O4915C8 *)PanelHolder_Access(self + 0x3B0))->v3C(x, y);
    Math_ClearRect(v);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x2D0, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x2D0, 0);
    *(s32 *)(self + 0x1E4) = Layout_GetPlace(0x1114, 0x40000040)[1];
    p = Layout_GetPlace(0x1114, 0x40000038);
    *(s32 *)(self + 0x1E4) -= p[1];
    ((void (*)(void *, void *))fn_1_71920)(self + 0x1DA, p);
    p = Layout_GetPlace(0x1114, 0x4000003C);
    dx = p[0];
    dx -= *(s16 *)(self + 0x1DA);
    v[0] = *(s16 *)(self + 0x1DA);
    v[1] = *(s16 *)(self + 0x1DC);
    v[2] = p[0];
    v[3] = *(s16 *)(self + 0x1DC) + *(s32 *)(self + 0x1E4) * 4;
    Pane_SetRectTransformed(self + 0x2D0, 1);
    Pane_SetRect(self + 0x2D0, v);
    Pane_SetClipping(self + 0x2D0, 1);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x1F0, self + 0x2D0);
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x1F0, 0);
    ((void (*)(void *, void *))fn_1_71920)(self + 0x1DE, Layout_GetPlace(0x1114, 0x4000004C));
    x = lbl_1_rodata_14CE8;
    for (i = 0; i < 5; i++) {
        PanelHolder_Set(self + 0x3B4 + i * 4, ((void * (*)(void *, s32))Screen_CreatePanel)(self + 0x1F0, 1));
        ((void (*)(void *, s32))Pane_SetRoot)(PanelHolder_Access(self + 0x3B4 + i * 4), 0);
        ((O4915C8 *)PanelHolder_Access(self + 0x3B4 + i * 4))->v3C(dx, *(s32 *)(self + 0x1E4));
        ((O4915C8 *)PanelHolder_Access(self + 0x3B4 + i * 4))->v10(0);
        ((void (*)(void *, void *))Screen_AttachNode)(self + 0x3D0 + i * 0x100, PanelHolder_Get(self + 0x3B4 + i * 4));
        ((void (*)(void *, s32))Pane_SetRoot)(self + 0x3D0 + i * 0x100, 0);
        LabelHolder_Set(self + 0x8D0 + i * 4, Label_Add(self + 0x1F0, 0x30, x));
        ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))LabelHolder_Access)(self + 0x8D0 + i * 4), 0);
        ((O4915C8 *)((void * (*)(void *))LabelHolder_Access)(self + 0x8D0 + i * 4))->v10(0);
    }
    t = Layout_GetPlace(0x1114, 0x40000048)[1];
    p = Layout_GetPlace(0x1114, 0x40000044);
    t -= p[1];
    *(void **)(self + 0x8E4) = ScrollBar_Add(parent, self, ListCursor_GetCount(self + 0xE8), 4, 0, 0.125f, t, 0, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(fn_1_10D1C(*(void **)(self + 0x8E4)), 0);
    ScrollBar_SetPos(*(void **)(self + 0x8E4), p[0], p[1]);
    CursorFrameHolder_Set(self + 0x3C8, ((void * (*)(void *, s32))CursorFrame_New)(self, 0));
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))CursorFrameHolder_Access)(self + 0x3C8), 0);
    t = Layout_GetPlace(0x1114, 0x4000003C)[0];
    t -= *(s16 *)(self + 0x1DA);
    CursorFrame_SetSize(((void * (*)(void *))CursorFrameHolder_Access)(self + 0x3C8), t, *(s32 *)(self + 0x1E4));
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma pop


/* Moves the cursor of the list of choices up. */
void LifeChoiceList_MoveUp(u8 *arg0) {
    ListCursor_MoveUp(arg0 + 0xE8);
    if (ListCursor_DidMove(arg0 + 0xE8) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + 0xE8) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeChoiceList_StartScroll((char *)arg0);
}

void *ListCursor_MoveDown(void *);
/* Moves the cursor of the list of choices down. */
void LifeChoiceList_MoveDown(u8 *arg0) {
    ListCursor_MoveDown(arg0 + 0xE8);
    if (ListCursor_DidMove(arg0 + 0xE8) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap(arg0 + 0xE8) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeChoiceList_StartScroll((char *)arg0);
}

#pragma optimize_for_size on
/* Keeps the option chosen in the list. */
void LifeChoiceList_Accept(u8 *arg0) {
    Blob70 buf;
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    buf = *LifeChoiceEntryList_GetAt(arg0 + 0x154, ListCursor_GetIndex(arg0 + 0xE8));
    lbl_1_bss_1D938[*(s32 *)(arg0 + 0x1D4)] = (void *)buf.w[0];
    lbl_1_bss_1D968[*(s32 *)(arg0 + 0x1D4)] = (void *)buf.w[26];
}
#pragma optimize_for_size reset

Blob70 *LifeChoiceEntryList_GetAt(void *arg0, u32 arg1) {
    return LifeChoiceEntryList_FindEntry(arg0, arg1);
}

Blob70 *LifeChoiceEntryList_FindEntry(void *arg0_, u32 arg1) {
    u8 *arg0 = (u8 *)arg0_;
    s32 it;
    s32 last;
    u32 i;
    LifeChoiceEntryList_GetBegin(&it, arg0);
    if (arg1 <= (*(u32 *)(arg0 + 0x7C) >> 1)) {
        for (i = 0; i < arg1; i++) {
            LifeChoiceEntryListIter_Next(&it);
        }
        return LifeChoiceEntryListIter_GetValue(&it);
    }
    LifeChoiceEntryList_GetEnd(&last, arg0);
    LifeChoiceEntryListIter_Copy(&it, &last);
    for (i = *(u32 *)(arg0 + 0x7C); i > arg1; i--) {
        LifeChoiceEntryListIter_Previous(&it);
    }
    return LifeChoiceEntryListIter_GetValue(&it);
}

#pragma cplusplus on
extern "C" void *LifeChoiceEntryListIter_Next(void *arg0) {
    *(void **)arg0 = (*(V491C90 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LifeChoiceEntryListIter_GetValue(void *arg0) {
    return (*(Obj491CD4 **)arg0)->vf14();
}
#pragma cplusplus reset
void LifeChoiceEntryListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *LifeChoiceEntryListIter_Previous(void *arg0) {
    *(void **)arg0 = (*(V491CF4 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

extern void* lbl_1_bss_1D938[12];
/* Tells the option chosen last in a kind of list. */
void *LifeChoiceList_GetChoice(s32 arg0) {
    return lbl_1_bss_1D938[arg0];
}

extern void* lbl_1_bss_1D968[12];
/* Gives the article chosen last in a kind of list. */
void *LifeChoiceList_GetChosenItem(s32 arg0) {
    return lbl_1_bss_1D968[arg0];
}

int LifeChoiceList_CopyName(int arg0, u16 *arg1, u16 *arg2) {
    int i, j;
    if (arg1 == 0) return arg0;
    if (arg2 == 0) {
        *arg1 = 0xFFFF;
    }
    arg0 = 0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            *arg1 = *arg2;
            if (*arg1 == 0xFFFF) return arg0;
            arg2++;
            arg1++;
        }
        arg0 += 7;
    }
    return arg0;
}
u32 lbl_1_data_13C1B0[10] = { 0, 0, 1, 2, 3, 4, 5, 6, 7, 8 };
static u32 tblB491E1C[10] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
static u32 tblC491E1C[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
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
/* Fills the list with what can be chosen: agents, hobbies, books, movies, cars. */
void LifeChoiceList_Fill(void * self_, void * n_) {
    void LifeChoiceList_ShowRows(u8 *);
    s32 ListCursor_GetVisibleRows(void *);
    void LifeChoiceList_PlaceCursor(char *arg0);
    void* LifeChoiceEntryList_GetCount(char* arg0);
    void LifeChoiceEntryList_PushBack(void *arg0, Blob70 *arg1);
    s32 LifeCar_GetName();
    s32 Life_GetCar();
    void LifeItem_GetName(int arg0);
    void LifeItemList_GetAt(void);
    u8 * self = (u8 *)self_;
    u32 n = (u32)n_;
    Ev491E1C ev;
    s32 i;
    u32 k;

    *(u32 *)(self + 0x1D4) = n;
    LifeChoiceEntryList_Clear(self + 0x154);
    switch (n) {
    case 0:
        for (i = 1; i < 10; i++) {
            if (LifeHobby_CanInvite(i)) {
                ev.id = i;
                ev.v = LifeHobby_GetPicture(i);
                ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xB, lbl_1_data_13C1B0[i]));
                LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev);
            }
        }
        break;
    case 1:
        for (i = 0; i < 10; i++) {
            ev.id = i;
            ev.v = LifeDatePlace_GetPicture(i);
            ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xF, tblB491E1C[i]));
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev);
        }
        break;
    case 2:
        for (i = 0; i < 16; i++) {
            ev.id = i;
            ev.v = LifeGift_GetPicture(i);
            ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xE, tblC491E1C[i]));
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev);
        }
        break;
    case 3:
        for (i = 1; i <= 5; i++) {
            if (LifeContactBook_FindPerson(LifeContactBook_Get(), i)) {
                ev.id = i;
                ev.v = LifeFace_GetAgent(i - 1);
                ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(3, i - 1));
                LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev);
            }
        }
        break;
    case 4:
        LIST491E1C(LifeHobby_ListGolfClubs)
        break;
    case 5:
        LIST491E1C(LifeHobby_ListDarts)
        break;
    case 6:
        LIST491E1C(LifeHobby_ListFishingRods)
        break;
    case 7:
        for (i = 0; i < Life_CountCars(); i++) {
            u8 *p = ((u8 *(*)(s32))Life_GetCar)(i);
            ev.id = i;
            ev.v = LifeCar_GetPicture(p[0], p[1]);
            ev.p = p;
            ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, ((s32 (*)())LifeCar_GetName)(p[0]));
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev);
        }
        break;
    case 8:
        LIST491E1C(LifeHobby_ListCds)
        break;
    case 9:
        LIST491E1C(LifeHobby_ListVideoGames)
        break;
    case 10:
        LIST491E1C(LifeHobby_ListBooks)
        break;
    case 11:
        for (i = 1; i < 10; i++) {
            if (LifeHobby_HasWhatItNeeds(i)) {
                ev.id = i;
                ev.v = LifeHobby_GetPicture(i);
                ((s32 (*)())LifeChoiceList_CopyName)((int)self, ev.name, LifeText_GetName(0xB, lbl_1_data_13C1B0[i]));
                LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev);
            }
        }
        break;
    }
    ListCursor_SetCount(self + 0xE8, LifeChoiceEntryList_GetCount((char *)self + 0x154));
    if ((u32)LifeChoiceEntryList_GetCount((char *)self + 0x154) < 4) {
        ListCursor_SetVisibleRows(self + 0xE8, LifeChoiceEntryList_GetCount((char *)self + 0x154));
    } else {
        ListCursor_SetVisibleRows(self + 0xE8, 4);
    }
    ScrollBar_SetCount(*(void **)(self + 0x8E4), (s32)LifeChoiceEntryList_GetCount((char *)self + 0x154));
    if ((u32)LifeChoiceEntryList_GetCount((char *)self + 0x154) > 4) {
        ScrollBar_SetPosition(*(void **)(self + 0x8E4), ListCursor_GetFirstRow(self + 0xE8) + ((s32 (*)())ListCursor_GetVisibleRows)(self + 0xE8) - 1, 0);
    }
    ((s32 (*)())LifeChoiceList_ShowRows)((char *)self);
    LifeChoiceList_PlaceCursor((char *)self);
}
#pragma dont_inline reset
#pragma opt_common_subs reset


void LifeChoiceEntryList_PushBack(void *arg0, Blob70 *arg1) {
    Blob70 tmp;
    void *node = Memory_NewInHeap(0x78, 1);
    if (node != 0) {
        tmp = *arg1;
        node = LifeChoiceEntryListNode_Create(node, &tmp);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)(*(char **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    (*(s32 *)((char *)arg0 + 0x7C))++;
}

#pragma optimization_level 2
void *LifeChoiceEntryListNode_Create(void *arg0, Blob70 *arg1) {
    LifeChoiceEntryListNode_InitBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13C2D0);
    *(Blob70 *)((char *)arg0 + 0xC) = *arg1;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma optimization_level reset

void LifeItemList_GetEntryAt();
void LifeItemList_GetAt(void) {
    LifeItemList_GetEntryAt();
}

void* LifeChoiceEntryList_GetCount(char* arg0) {
    return *(void**)(arg0 + 0x7C);
}

void LifeChoiceList_PlaceCursor(char *arg0) {
    f32 a = (f32)(*(s16 *)(arg0 + 0x1DC) + *(s32 *)(arg0 + 0x1E4) * ListCursor_GetVisibleRow(arg0 + 0xE8));
    CursorFrameHolder_Access(arg0 + 0x3C8);
    Pane_SetPosXY((f32)*(s16 *)(arg0 + 0x1DA), a);
}
void LifeChoiceList_ShowRow(char* arg0, s32 arg1, char* arg2);
typedef struct { s32 d[27]; } Blob492748;
typedef void (*Vf492748)(void *, s32);
#pragma cplusplus on
struct C492748 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void s492748(void *o) { ((C492748 *)o)->v10(1); }
#pragma cplusplus reset
/* Writes the five rows the list shows. */
void LifeChoiceList_ShowRows(u8 *self) {
    s32 idx;
    s32 first;
    s32 i;
    first = -((f32 (*)(void *))Pane_GetY)(self + 0x1F0) / *(s32 *)(self + 0x1E4);
    for (i = 0; i < 5; i++) {
        idx = i + first;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((void *(*)(void *))PanelHolder_Access)(self + 0x3B4 + i * 4), *(s16 *)(self + 0x1DA), *(s16 *)(self + 0x1DC) + *(s32 *)(self + 0x1E4) * idx);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(LabelHolder_Access(self + 0x8D0 + i * 4), *(s16 *)(self + 0x1DE), *(s16 *)(self + 0x1E0) + *(s32 *)(self + 0x1E4) * idx);
        if (((u32 (*)(void *))LifeChoiceEntryList_GetCount)(self + 0x154) > idx) {
            Blob492748 b;
            void *o = ((void *(*)(void *))PanelHolder_Access)(self + 0x3B4 + i * 4);
            s492748(o);
            o = LabelHolder_Access(self + 0x8D0 + i * 4);
            s492748(o);
            b = *((Blob492748 *(*)(void *, u32))LifeChoiceEntryList_GetAt)(self + 0x154, idx);
            ((void (*)(void *, s32, void *))LifeChoiceList_ShowRow)(self, i, &b);
        }
    }
}


void LifeChoiceList_ShowRow(char* arg0, s32 arg1, char* arg2) {
    Picture_Load(((char(*)[0x100])(arg0 + 0x3D0))[arg1], LifeChoiceList_GetPictureFile(*(s32*)(arg0 + 0x1D4)), *(s32*)(arg2 + 4));
    LabelHolder_Access(arg0 + arg1 * 4 + 0x8D0)->vf40(arg2 + 8);
}

/* Starts moving the list towards the row of the cursor. */
void LifeChoiceList_StartScroll(char *arg0) {
    f32 f;
    f32 v;
    arg0[0xDC] = 1;
    f = Pane_GetY(arg0 + 0x1F0);
    v = (f32)(-(*(s32 *)(arg0 + 0x1E4) * ListCursor_GetFirstRow(arg0 + 0xE8)));
    *(f32 *)(arg0 + 0xE0) = v;
    *(f32 *)(arg0 + 0xE4) = (v - f) / 8.0f;
}

extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void LifeChoiceList_ShowRows(u8 *);
/* Moves the list until it reaches its place. */
u8 LifeChoiceList_UpdateScroll(char *arg0) {
    f32 speed;
    f32 cur;
    if (*(u8 *)(arg0 + 0xDC) != 0) {
        if (Pane_GetY(arg0 + 0x1F0) != *(f32 *)(arg0 + 0xE0)) {
            Pane_AddY(arg0 + 0x1F0, *(f32 *)(arg0 + 0xE4));
            speed = *(f32 *)(arg0 + 0xE4);
            if (speed > lbl_1_rodata_2CC60) {
                cur = Pane_GetY(arg0 + 0x1F0);
                if (cur >= *(f32 *)(arg0 + 0xE0)) {
                    Pane_SetY(arg0 + 0x1F0, *(f32 *)(arg0 + 0xE0));
                    *(u8 *)(arg0 + 0xDC) = 0;
                }
            } else if (speed < lbl_1_rodata_2CC60) {
                cur = Pane_GetY(arg0 + 0x1F0);
                if (cur <= *(f32 *)(arg0 + 0xE0)) {
                    Pane_SetY(arg0 + 0x1F0, *(f32 *)(arg0 + 0xE0));
                    *(u8 *)(arg0 + 0xDC) = 0;
                }
            }
        } else {
            *(u8 *)(arg0 + 0xDC) = 0;
        }
    }
    if (((u32 (*)(char *))LifeChoiceEntryList_GetCount)(arg0 + 0x154) > 4) {
        ScrollBar_SetPosition(*(void **)(arg0 + 0x8E4), ListCursor_GetFirstRow(arg0 + 0xE8) + ListCursor_GetVisibleRows(arg0 + 0xE8) - 1, 0);
    }
    LifeChoiceList_ShowRows((u8 *)arg0);
    ((void (*)(char *))LifeChoiceList_PlaceCursor)(arg0);
    return *(u8 *)(arg0 + 0xDC);
}

s32 LifeChoiceList_GetPictureFile(s32 arg0) {
    Tbl492B44 t;
    if (arg0 == -1) {
        return 0;
    }
    t = lbl_1_rodata_2CC70;
    return t.a[arg0];
}

extern void LifeItemList_FindEntry(void);
extern f32 Pane_GetY(void*);
extern s32 ListCursor_GetFirstRow(void*);
void LifeItemList_GetEntryAt(void) {
    LifeItemList_FindEntry();
}

int LifeChoiceEntryListNode_GetPrevious(int* arg0) { return arg0[1]; }

s32 LifeChoiceEntryListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *LifeChoiceEntryListNode_GetValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void* LifeChoiceEntryListNode_DestroyBase(void* arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern MenuCallback lbl_1_data_13C330[];
extern void fn_1_5FC5C8(void*);
#pragma dont_inline on
void* LifeModeTools_Create(void* arg0) {
    register void* result = arg0;
    fn_1_5FC5C8(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13C330);
    return result;
}

extern void fn_1_5FC604(void*, int);
void* LifeModeTools_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_5FC604(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline reset

void fn_1_492CD8(void) {
}

void* fn_1_573FA8(void);
extern void* LifePlayerFilter_New(void*);
void LifeModeTools_CreatePlayerFilter(void) { LifePlayerFilter_New(fn_1_573FA8()); }

void* LifePlayerFilter_New(void* arg0) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifePlayerFilter_Create(p);
    }
    gPlayerFilter = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, PlayerFilter_Free);
    }
    return gPlayerFilter;
}

s32 fn_1_492D64(void) {
    return 0x20;
}

extern void* LifeData_New(void*);
void* LifeModeTools_NewData(void* arg0, void* arg1) {
    return LifeData_New(arg1);
}

void* Memory_New(s32);
void* fn_1_4C322C(void*);
void* fn_1_489278(void* arg0);
#pragma dont_inline on
void* fn_1_492D74(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_489278(p);
    }
    return p;
}

void* LifeModeTools_NewModeData(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeModeData_Create(p);
    }
    return p;
}

Unk8003E330* fn_1_489DF0(register Unk8003E330* arg0);
void* fn_1_492DD4(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_489DF0(p);
    }
    return p;
}

#pragma dont_inline reset
void* fn_1_492E04(void) {
    void* p = Memory_New(0x34D4);
    if (p != 0) {
        p = fn_1_4C322C(p);
    }
    return p;
}

#pragma cplusplus on
extern "C" void* LifeModeTools_NewDayWork(void) {
    void* p = Memory_New(8);
    void* q;
    if (p != 0) {
        p = LifeDayWork_Create(p);
    }
    q = Memory_New(4);
    if (q != 0) {
        q = LifeClinchNews_Create(q);
    }
    ((Obj492E34 *)p)->vf08(q);
    return p;
}
#pragma cplusplus reset

void* fn_1_492EA8(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_492ED8(p);
    }
    return p;
}

extern u8 lbl_1_data_13E660[16];
extern void fn_1_492F14(void*);
void* fn_1_492ED8(void* arg0) {
    register void* result = arg0;
    fn_1_492F14(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_13E660;
    return result;
}

extern void *lbl_1_data_13C324[];
void fn_1_492F14(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13C324);
}

void* LifeGameTime_Create(void*);
void* LifeCalendar_Create(void*);
void* fn_1_492FB4(void*);
Unk8003E330* LifeStatsKeeper_Create(Unk8003E330*);
void* LifeModeTools_NewGameTime(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeGameTime_Create(p);
    }
    return p;
}

void* LifeModeTools_NewCalendar(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeCalendar_Create(p);
    }
    return p;
}

void* fn_1_492F84(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_492FB4(p);
    }
    return p;
}

extern u8 lbl_1_data_13E6E0[16];
extern void fn_1_492FF0(void*);
void* fn_1_492FB4(void* arg0) {
    register void* result = arg0;
    fn_1_492FF0(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_13E6E0;
    return result;
}

extern unsigned char lbl_1_data_154ED0[];
void fn_1_492FF0(void *arg0) {
    *(void **)arg0 = lbl_1_data_154ED0;
}

void* LifeModeTools_NewStatsKeeper(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = LifeStatsKeeper_Create(p);
    }
    return p;
}

extern u8 lbl_1_data_13F308[104];
extern void fn_1_49306C(void*);
Unk8003E330* LifeStatsKeeper_Create(Unk8003E330* arg0) { fn_1_49306C(arg0); arg0->unk0 = lbl_1_data_13F308; return arg0; }

extern unsigned char lbl_1_data_156268[];
void fn_1_49306C(void *arg0) {
    *(void **)arg0 = lbl_1_data_156268;
}

int fn_1_49307C(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void* LifeMessageQueue_Create(void*);
void* DayEvents_Create(void*);
void* SkipTarget_Init(void*);
void* fn_1_493330();
void fn_1_60AA08(void*, void*);
void* LifeModeTools_NewMessageQueue(void) {
    void* p = Memory_New(0xB20);
    if (p != 0) {
        p = LifeMessageQueue_Create(p);
    }
    return p;
}

void* fn_1_4930EC(void) {
    void* p = Memory_New(8);
    if (p != 0) {
        p = DayEvents_Create(p);
    }
    return p;
}

void* fn_1_49311C(void) {
    void* p = Memory_New(0xC);
    if (p != 0) {
        p = SkipTarget_Init(p);
    }
    return p;
}

void* fn_1_573FA8(void);
extern void FatigueRules_Free(void);
extern void InjuryRules_Free(void);
void* fn_1_4931D4(void*);
void* LifeInjury_Create(void*);
extern void* fn_1_493170(void*);
void fn_1_49314C(void) { fn_1_493170(fn_1_573FA8()); }

void *fn_1_493170(void *arg0) {
    extern void *gFatigueRules[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = fn_1_4931D4(p);
    }
    gFatigueRules[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, FatigueRules_Free);
    }
    return gFatigueRules[0];
}

extern void *lbl_1_data_13C318[];
extern void FatigueRules_Create(void*);
void* fn_1_4931D4(void* arg0) {
    register void* result = arg0;
    FatigueRules_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13C318);
    return result;
}

extern void* LifeInjury_New(void*);
void LifeModeTools_CreateInjury(void) { LifeInjury_New(fn_1_573FA8()); }

void *LifeInjury_New(void *arg0) {
    extern void *lbl_1_bss_1ED18[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LifeInjury_Create(p);
    }
    lbl_1_bss_1ED18[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, InjuryRules_Free);
    }
    return lbl_1_bss_1ED18[0];
}

extern u8 lbl_1_data_1411B8[64];
extern void SeasonInjury_Create(void*);
void* LifeInjury_Create(void* arg0) {
    register void* result = arg0;
    SeasonInjury_Create(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_1411B8;
    return result;
}

#pragma cplusplus on
extern "C" void LifeModeTools_CreateMatch(VObj5C *self) {
    fn_1_573FA8();
    void *a = fn_1_493330();
    fn_1_60AA08(a, self->vf5C());
}
#pragma cplusplus reset
void *fn_1_493330(void *arg0) {
    extern void *gModeMatch[];
    void *p = Memory_New(0x20);
    if (p != NULL) {
        p = SeasonMatch_Create(p);
    }
    gModeMatch[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ModeMatch_Free);
    }
    return gModeMatch[0];
}
extern void* LifeMood_New(void*);
void LifeModeTools_CreateMood(void) { LifeMood_New(fn_1_573FA8()); }

void *LifeMood_New(void *arg0) {
    extern void *lbl_1_bss_1ED08[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LifeMood_Create(p);
    }
    lbl_1_bss_1ED08[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ConditionRules_Free);
    }
    return lbl_1_bss_1ED08[0];
}

extern void *SeasonMatch_Create(void *);
extern void ModeMatch_Free(void);
extern void ConditionRules_Free(void);
extern void Rotation_Free(void);
extern Unk8003E330 *fn_1_493458(Unk8003E330 *);
extern Unk8003E330 *LifeRotation_Create(Unk8003E330 *);
extern u8 lbl_1_data_1411F8[32];
void *LifeMood_Create(void *arg0) {
    fn_1_493458(arg0);
    *(void **)arg0 = lbl_1_data_1411F8;
    return arg0;
}

extern u8 lbl_1_data_1563F0[104];
extern void ConditionRules_Create(void*);
Unk8003E330* fn_1_493458(Unk8003E330* arg0) { ConditionRules_Create(arg0); arg0->unk0 = lbl_1_data_1563F0; return arg0; }

extern void ConditionRules_Destroy(void*, int);
void* fn_1_493494(void* arg0, int arg1) {
 if (arg0 != 0) { ConditionRules_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void* LifeRotation_New(void*);
void LifeModeTools_CreateRotation(void) { LifeRotation_New(fn_1_573FA8()); }

void *LifeRotation_New(void *arg0) {
    extern void *lbl_1_bss_1ED10[];
    void *p = Memory_New(4);
    if (p != NULL) {
        p = LifeRotation_Create(p);
    }
    lbl_1_bss_1ED10[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, Rotation_Free);
    }
    return lbl_1_bss_1ED10[0];
}

extern u8 lbl_1_data_141198[32];
extern Unk8003E330* Rotation_Create(Unk8003E330*);
Unk8003E330* LifeRotation_Create(Unk8003E330* arg0) {
    Rotation_Create(arg0);
    *(void**)arg0 = lbl_1_data_141198;
    return arg0;
}

extern u8 lbl_1_data_1563D4[28];
extern Unk8003E330* Rotation_CreateBase(Unk8003E330*);
Unk8003E330* Rotation_Create(Unk8003E330* arg0) { Rotation_CreateBase(arg0); arg0->unk0 = lbl_1_data_1563D4; return arg0; }

extern void Rotation_DestroyBase(void*, int);
void* Rotation_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Rotation_DestroyBase(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void FatigueRules_Free(void);
extern void InjuryRules_Free(void);
s32 LifeModeTools_GetPlayerCapacity(void) {
    return 0x5DA;
}

s32 LifeModeTools_GetFirstPlayerId(void) {
    return 0x2329;
}

int LifeModeTools_GetLastPlayerId(void) {
    return 0x2EE0;
}

int LifeModeTools_GetMaxYears(void) {
    return 0x14;
}

void fn_1_493664(void) {
}

extern void FatigueRules_Destroy(void*, int);
void* fn_1_493668(void* arg0, int arg1) {
 if (arg0 != 0) { FatigueRules_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeItem_GetName(int arg0) {
    LifeText_GetName(6, arg0);
}
#pragma explicit_zero_data on
void *gap_04_0013C270_data[4] = { 0 };
#pragma explicit_zero_data reset
MenuCallback lbl_1_data_13C280[16] = {
    0, 0, (MenuCallback)LifeChoiceList_Destroy, (MenuCallback)Pane_TryCast, (MenuCallback)Node_SetVisible,
    (MenuCallback)Pane_Draw, (MenuCallback)Pane_Update, (MenuCallback)Node_DrawEntry,
    (MenuCallback)Screen_AttachNodeAt, (MenuCallback)Node_DrawChildren, (MenuCallback)Pane_UpdateMatrix,
    (MenuCallback)Pane_ClearChanged, (MenuCallback)Pane_StartClip, (MenuCallback)Pane_EndClip,
    (MenuCallback)Pane_GetLocalRect, (MenuCallback)LifeChoiceList_Build,
};
void *lbl_1_data_13C2C0[4] = { 0, 0, (void *)LifeChoiceEntryList_Destroy, 0 };
MenuCallback lbl_1_data_13C2D0[6] = {
    0, 0, (MenuCallback)LifeChoiceEntryListNode_Destroy, (MenuCallback)LifeChoiceEntryListNode_GetPrevious, (MenuCallback)LifeChoiceEntryListNode_GetNext,
    (MenuCallback)LifeChoiceEntryListNode_GetValue,
};
#pragma explicit_zero_data on
s32 lbl_1_data_13C2E8[12] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_13C318[3] = { 0, 0, (void *)fn_1_493668 };
void *lbl_1_data_13C324[3] = { 0, 0, (void *)fn_1_493664 };
MenuCallback lbl_1_data_13C330[32] = {
    0, 0, (MenuCallback)LifeModeTools_CreateMood, (MenuCallback)fn_1_5FC6E4, (MenuCallback)LifeModeTools_CreateRotation,
    (MenuCallback)fn_1_5FC830, (MenuCallback)fn_1_49314C, (MenuCallback)LifeModeTools_CreateInjury,
    (MenuCallback)fn_1_5FC9A0, (MenuCallback)LifeModeTools_CreatePlayerFilter, (MenuCallback)LifeModeTools_CreateMatch,
    (MenuCallback)fn_1_492D64, (MenuCallback)LifeModeTools_Destroy, (MenuCallback)LifeModeTools_NewData,
    (MenuCallback)fn_1_492D74, (MenuCallback)LifeModeTools_NewModeData, (MenuCallback)fn_1_492DD4,
    (MenuCallback)fn_1_492E04, (MenuCallback)LifeModeTools_NewDayWork, (MenuCallback)fn_1_492EA8,
    (MenuCallback)LifeModeTools_NewGameTime, (MenuCallback)LifeModeTools_NewCalendar, (MenuCallback)fn_1_492F84,
    (MenuCallback)LifeModeTools_NewStatsKeeper, (MenuCallback)LifeModeTools_NewMessageQueue, (MenuCallback)fn_1_4930EC,
    (MenuCallback)fn_1_49311C, (MenuCallback)LifeModeTools_GetPlayerCapacity, (MenuCallback)LifeModeTools_GetFirstPlayerId,
    (MenuCallback)LifeModeTools_GetLastPlayerId, (MenuCallback)LifeModeTools_GetMaxYears, (MenuCallback)fn_1_492CD8,
};


u16 *LifeItem_GetNameWithArticle(s32 arg0, s32 arg1) {
    u16 name[0x40];
    memset(lbl_1_bss_1D998, 0xFFFF, 0x40);
    memset(name, 0xFFFF, 0x40);
    switch (arg1) {
    case 0:
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 5));
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(6, arg0));
        break;
    case 1:
        Text_Append(name, LifeText_GetName(6, arg0));
        switch (name[0]) {
        case 0xDC:
        case 0xE0:
        case 0xE4:
        case 0xEA:
        case 0xF0:
        case 0xFC:
        case 0x100:
        case 0x104:
        case 0x10A:
        case 0x110:
            Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 1));
            break;
        default:
            Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 0));
            break;
        }
        Text_Append(lbl_1_bss_1D998, name);
        break;
    default:
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(6, arg0));
        Text_Append(lbl_1_bss_1D998, LifeText_GetName(13, 2));
        break;
    }
    return lbl_1_bss_1D998;
}

/* Gives the text that explains an article, different for pitchers in some. */
void LifeItem_GetDescription(s32 a)
{
    if (PlayerTable_IsPitcher((u16)Life_GetPlayerId()) != 0) {
        switch (a) {
        case 0x51: case 0x52: case 0x53: case 0x54: case 0x55:
        case 0x6D: case 0x6E:
        case 0x71: case 0x72:
        case 0x8F:
            LifeText_Get(3, 0x20);
            break;
        case 0x6F: case 0x70:
        case 0x90:
            LifeText_Get(3, 0x21);
            break;
        default:
            LifeText_Get(3, ((s32*)LifeItem_GetData(a))[2]);
            break;
        }
    } else {
        LifeText_Get(3, ((s32*)LifeItem_GetData(a))[2]);
    }
}

/* Tells the price of an article of the MLB Life shop. */
s32 LifeItem_GetPrice(s32 arg0) {
    return *(s32 *)LifeItem_GetData(arg0);
}

/* Tells from which year of the career the shop sells an article; -1 is never. */
s32 LifeItem_GetShopRank(s32 arg0) {
    return (s8)((u8 *)LifeItem_GetData(arg0))[6];
}

#pragma dont_inline on
/* Tells what kind of article something of the MLB Life shop is. */
int LifeItem_GetFlags(void *arg0) {
    return ((int *)LifeItem_GetData((s32)arg0))[3];
}
#pragma dont_inline reset

extern void* LifeItem_GetData(s32);
/* Gives the row of an article: price, shop rank, text and kind. */
void* LifeItem_GetData(s32 arg0) {
    extern const u8 gLifeShopStock[];
    return (u8 *)gLifeShopStock + arg0 * 16;
}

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
void *LifeItemIcon_New(void *arg0) {
    void *p = Memory_NewInHeap(0x120, 1);
    if (p != 0) {
        p = LifeItemIcon_Create(p);
    }
    if (p != 0) {
        LifeItemIcon_Build(p);
        Screen_AttachNode(p, arg0);
    }
    return p;
}

const Tbl492B44 lbl_1_rodata_2CC70 = { { 4373, 4373, 4373, 4053, 3984, 3984, 3984, 3983, 3984, 3984, 3984, 4373 } };
const u8 gLifeShopStock[3376] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 5, 1,
    0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 10, 1, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 15, 1, 0, 2, 0, 0, 0,
    0, 1, 0, 0, 1, 1, 0, 0, 0, 20, 1, 0, 2, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 50, 1, 0, 3, 0, 0, 0, 0, 1, 0, 0, 1,
    1, 0, 0, 0, 5, 1, 0, 3, 0, 0, 0, 0, 2, 0, 0, 1, 1, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 7,
    1, 0, 1, 0, 0, 0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 15, 1, 0, 2, 0, 0, 0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 30, 1, 0, 3, 0, 0,
    0, 0, 3, 0, 0, 1, 1, 0, 0, 0, 4, 1, 0, 0, 0, 0, 0, 0, 4, 0, 0, 1, 1, 0, 0, 0, 8, 1, 0, 1, 0, 0, 0, 0, 4, 0, 0,
    1, 1, 0, 0, 0, 16, 1, 0, 2, 0, 0, 0, 0, 4, 0, 0, 1, 1, 0, 0, 0, 32, 1, 0, 3, 0, 0, 0, 0, 4, 0, 0, 1, 1, 0, 0, 0,
    2, 1, 0, 0, 0, 0, 0, 0, 5, 0, 0, 1, 1, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 67, 0, 0, 1, 1, 0, 0, 0, 5, 1, 0, 0, 0,
    0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 20, 1, 0, 1, 0, 0, 0, 0, 8, 0, 0, 0, 8, 0, 0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 9, 0,
    0, 0, 8, 0, 0, 0, 5, 1, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 20, 1, 0, 1, 0, 0, 0, 0, 11, 0, 0, 0, 8, 0,
    0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 11, 0, 0, 0, 8, 0, 0, 0, 5, 1, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 20, 1,
    0, 1, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 5, 1, 0, 0, 0, 0,
    0, 0, 13, 0, 0, 0, 8, 0, 0, 0, 20, 1, 0, 1, 0, 0, 0, 0, 13, 0, 0, 0, 8, 0, 0, 0, 50, 1, 0, 2, 0, 0, 0, 0, 13, 0,
    0, 0, 8, 0, 0, 0, 30, 1, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0,
    0, 0, 100, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44,
    1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 100, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 200, 1, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 144, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 2, 188, 1, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0,
    0, 0, 100, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 144,
    1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 7, 208, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 200, 1, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 100, 1, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 1, 44, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0,
    0, 8, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 2, 188, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0,
    0, 2, 188, 1, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 3, 1,
    0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 3, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 3, 232, 1, 0, 2, 0, 0,
    0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 8, 0, 0, 0, 2, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0,
    0, 0, 4, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 5, 10, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 30,
    10, 0, 0, 0, 0, 0, 0, 18, 0, 0, 1, 24, 0, 0, 0, 5, 10, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 40, 0, 0, 0, 5, 10, 0, 0,
    0, 0, 0, 0, 20, 0, 0, 0, 72, 0, 0, 0, 100, 10, 0, 255, 0, 0, 0, 0, 21, 0, 0, 1, 24, 0, 0, 0, 30, 10, 0, 255, 0,
    0, 0, 0, 22, 0, 0, 0, 40, 0, 0, 0, 30, 10, 0, 255, 0, 0, 0, 0, 23, 0, 0, 0, 72, 0, 0, 1, 244, 10, 0, 2, 0, 0, 0,
    0, 24, 0, 0, 1, 24, 0, 0, 0, 100, 10, 0, 2, 0, 0, 0, 0, 25, 0, 0, 0, 40, 0, 0, 0, 100, 10, 0, 2, 0, 0, 0, 0, 26,
    0, 0, 0, 72, 0, 0, 195, 80, 10, 0, 3, 0, 0, 0, 0, 27, 0, 0, 1, 24, 0, 0, 39, 16, 10, 0, 3, 0, 0, 0, 0, 28, 0, 0,
    0, 40, 0, 0, 39, 16, 10, 0, 3, 0, 0, 0, 0, 29, 0, 0, 0, 72, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 24,
    0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 40, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 72, 0, 0, 0,
    2, 10, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 136, 0, 0, 0, 50, 10, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 0, 100, 10,
    0, 1, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 0, 200, 10, 0, 2, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 1, 144, 10, 0, 3,
    0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 3, 32, 10, 0, 4, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 0, 100, 10, 0, 0, 0, 0,
    0, 0, 31, 0, 0, 0, 14, 0, 0, 1, 244, 10, 0, 1, 0, 0, 0, 0, 31, 0, 0, 0, 14, 0, 0, 5, 220, 10, 0, 2, 0, 0, 0, 0,
    31, 0, 0, 0, 14, 0, 0, 7, 208, 10, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 14, 0, 0, 15, 160, 10, 0, 1, 0, 0, 0, 0, 31,
    0, 0, 0, 14, 0, 0, 0, 25, 10, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 33, 0, 0, 0,
    12, 0, 0, 0, 25, 10, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 34, 0, 0, 0, 12, 0,
    0, 0, 25, 10, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 35, 0, 0, 0, 12, 0, 0, 0,
    25, 10, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 14, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 35, 0, 0, 0, 14, 0, 0, 0, 25, 10,
    0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 12, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0, 36, 0, 0, 0, 12, 0, 0, 0, 250, 10, 0, 0,
    0, 0, 0, 0, 37, 0, 0, 0, 14, 0, 0, 0, 250, 10, 0, 1, 0, 0, 0, 0, 38, 0, 0, 0, 14, 0, 0, 0, 250, 10, 0, 0, 0, 0,
    0, 0, 39, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 14, 0, 0, 39, 16, 10, 0, 1, 0, 0, 0, 0,
    40, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 14, 0, 0, 39, 16, 10, 0, 1, 0, 0, 0, 0, 41, 0,
    0, 0, 14, 0, 0, 1, 244, 10, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 14, 0, 0, 5, 220, 10, 0, 1, 0, 0, 0, 0, 42, 0, 0, 0,
    14, 0, 0, 19, 136, 10, 0, 2, 0, 0, 0, 0, 42, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 1, 0, 0, 0, 0, 43, 0, 0, 0, 14,
    0, 0, 39, 16, 10, 0, 2, 0, 0, 0, 0, 43, 0, 0, 0, 14, 0, 0, 9, 196, 10, 0, 1, 0, 0, 0, 0, 42, 0, 0, 0, 14, 0, 0,
    39, 16, 10, 0, 255, 0, 0, 0, 0, 42, 0, 0, 0, 14, 0, 0, 97, 168, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0,
    117, 48, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 136, 184, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0,
    195, 80, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 1, 36, 248, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 195,
    80, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 1, 134, 160, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 2, 73, 240,
    10, 0, 5, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 3, 208, 144, 10, 0, 255, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 0, 50, 10,
    0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 1, 244, 10, 0, 1, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 2, 238, 10, 0, 2,
    0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 3, 232, 10, 0, 2, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 5, 220, 10, 0, 3, 0, 0,
    0, 0, 46, 0, 0, 0, 12, 0, 0, 9, 196, 10, 0, 3, 0, 0, 0, 0, 46, 0, 0, 0, 12, 0, 0, 19, 136, 10, 0, 4, 0, 0, 0, 0,
    46, 0, 0, 0, 12, 0, 0, 1, 244, 10, 0, 1, 0, 0, 0, 0, 47, 0, 0, 0, 12, 0, 0, 0, 7, 10, 0, 255, 0, 0, 0, 0, 6, 0,
    0, 0, 8, 0, 0, 0, 24, 10, 0, 255, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 0, 250, 10, 0, 1, 0, 0, 0, 0, 45, 0, 0, 0,
    8, 0, 0, 1, 244, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 3, 232, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0,
    0, 5, 220, 10, 0, 2, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 11, 184, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 5,
    220, 10, 0, 3, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 11, 184, 10, 0, 4, 0, 0, 0, 0, 45, 0, 0, 0, 10, 0, 0, 19, 136,
    10, 0, 5, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 39, 16, 10, 0, 255, 0, 0, 0, 0, 45, 0, 0, 0, 8, 0, 0, 0, 2, 10, 0,
    0, 0, 0, 0, 0, 36, 0, 0, 0, 12, 0, 0, 0, 2, 10, 0, 0, 0, 0, 0, 0, 31, 0, 0, 0, 12, 0, 0, 195, 80, 10, 0, 3, 0,
    0, 0, 0, 49, 0, 0, 0, 12, 0, 0, 0, 10, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 50, 10, 0, 1, 0, 0, 0, 0,
    50, 0, 0, 0, 8, 0, 0, 0, 200, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 20, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0,
    0, 8, 0, 0, 3, 32, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 1, 244, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0,
    0, 0, 100, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 7, 208, 10, 0, 2, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 0,
    10, 10, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 8, 0, 0, 0, 30, 10, 0, 1, 0, 0, 0, 0, 52, 0, 0, 0, 8, 0, 0, 0, 100, 10,
    0, 2, 0, 0, 0, 0, 52, 0, 0, 0, 8, 0, 0, 0, 20, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 80, 10, 0, 2, 0,
    0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 24, 10, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 24, 10, 0, 0, 0, 0, 0, 0,
    50, 0, 0, 0, 8, 0, 0, 0, 32, 10, 0, 1, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 32, 10, 0, 1, 0, 0, 0, 0, 50, 0, 0,
    0, 8, 0, 0, 0, 48, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 48, 10, 0, 2, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0,
    0, 0, 86, 10, 0, 3, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 86, 10, 0, 3, 0, 0, 0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 200,
    10, 0, 4, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 1, 44, 10, 0, 4, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 1, 244, 10, 0, 5,
    0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 3, 32, 10, 0, 255, 0, 0, 0, 0, 51, 0, 0, 0, 8, 0, 0, 0, 200, 10, 0, 255, 0, 0,
    0, 0, 50, 0, 0, 0, 8, 0, 0, 0, 50, 10, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 8, 0, 0, 0, 100, 10, 0, 1, 0, 0, 0, 0, 53,
    0, 0, 0, 8, 0, 0, 0, 200, 10, 0, 2, 0, 0, 0, 0, 53, 0, 0, 0, 8, 0, 0, 1, 244, 10, 0, 3, 0, 0, 0, 0, 53, 0, 0, 0,
    8, 0, 0, 5, 220, 10, 0, 4, 0, 0, 0, 0, 53, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0,
    0, 10, 10, 0, 1, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0, 0, 20, 10, 0, 2, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0, 0, 100,
    10, 0, 3, 0, 0, 0, 0, 54, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 5, 10, 0, 1, 0,
    0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 10, 10, 0, 2, 0, 0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 50, 10, 0, 3, 0, 0, 0, 0,
    66, 0, 0, 0, 8, 0, 0, 0, 100, 10, 0, 4, 0, 0, 0, 0, 66, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 0, 0, 0, 0, 0, 55, 0, 0,
    0, 8, 0, 0, 0, 20, 10, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 10, 0, 0, 0, 7, 10, 0, 0, 0, 0, 0, 0, 56, 0, 0, 0, 8, 0,
    0, 0, 5, 10, 0, 1, 0, 0, 0, 0, 62, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 1, 10,
    0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 1, 10, 0, 0, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 1, 0, 0,
    0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 1, 0, 0, 0, 0, 57, 0, 0, 0, 8, 0, 0, 0, 3, 10, 0, 1, 0, 0, 0, 0, 57, 0,
    0, 0, 8, 0, 0, 0, 80, 10, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 10, 0, 0, 0, 100, 10, 0, 255, 0, 0, 0, 0, 58, 0, 0, 0,
    10, 0, 0, 0, 50, 10, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 10, 0, 0, 0, 70, 10, 0, 255, 0, 0, 0, 0, 58, 0, 0, 0, 10, 0,
    0, 0, 70, 10, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 8, 0, 0, 0, 100, 10, 0, 255, 0, 0, 0, 0, 58, 0, 0, 0, 8, 0, 0, 1,
    44, 10, 0, 2, 0, 0, 0, 0, 63, 0, 0, 0, 10, 0, 3, 13, 64, 10, 0, 255, 0, 0, 0, 0, 64, 0, 0, 0, 10, 0, 7, 161, 32,
    10, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 10, 0, 0, 0, 100, 10, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 8, 0, 0, 1, 44, 10, 0,
    1, 0, 0, 0, 0, 59, 0, 0, 0, 8, 0, 0, 2, 88, 10, 0, 2, 0, 0, 0, 0, 59, 0, 0, 0, 8, 0, 0, 3, 232, 10, 0, 0, 0, 0,
    0, 0, 59, 0, 0, 0, 8, 0, 0, 19, 136, 1, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 9, 0, 0, 1, 244, 1, 0, 0, 0, 0, 0, 0, 61,
    0, 0, 0, 9
};
void * lbl_1_bss_1D938[12];
void * lbl_1_bss_1D968[12];
u16 lbl_1_bss_1D998[0x40];
void * lbl_1_bss_1DA18[2];
