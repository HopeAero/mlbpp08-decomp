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
extern u8 lbl_1_bss_1D934[3];
struct Item_48EB94;
extern s32 LifeHobby_PlayDarts(struct Item_48EB94 *, s32);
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

typedef struct Six_48EB94 { u8 v[6]; } Six_48EB94;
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
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
extern u8 lbl_1_data_13A810[];
extern u8 lbl_1_data_13A840[];
extern u32 lbl_1_data_13A84C[];
s32 Life_IsAtHome(void);
s32 Life_HasItem(s32, s32, s32);
u8 *Life_GetCar(s32);
void Life_PlanToday(void *);
s32 LifePlan_IsSplit(void *);
s32 LifePlan_GetAct(void *, s32);
void LifeHobby_ListGolfClubs(struct L490130 *, s32);
void LifeHobby_ListFishingRods(struct L490340 *, s32);
void LifeHobby_ListBooks(struct L490550 *, s32);
void LifeHobby_ListCds(struct L490900 *, s32);
void LifeHobby_ListVideoGames(struct L490B94 *, s32);
void LifeHobby_ListDarts(struct L490DA4 *, s32);
}
/* a list of items in blocks of 64; the first block is part of the list */
class NextBlock_48E4A8 {
public:
    virtual ~NextBlock_48E4A8();
};
class Block_48E4A8 {
public:
    void *vtbl;
    void *next;
    Block_48E4A8 *last;
    void reset() {
        last = this;
        next = this;
    }
    ~Block_48E4A8() {
        vtbl = lbl_1_data_13A84C;
        if (next != 0) {
            delete (NextBlock_48E4A8 *)next;
            next = 0;
        }
    }
};
class ItemStore_48E4A8 {
public:
    void *vtbl;
    s32 total;                 /* 0x04 */
    s32 blocks;
    s32 used;                  /* 0x0C: of the last block */
    Block_48E4A8 head;         /* 0x10 */
    void *items[0x40];         /* 0x1C */
    void clear() {
        void *block;
        head.last->next = 0;
        block = head.next;
        head.last = 0;
        delete (NextBlock_48E4A8 *)block;
        head.reset();
        total = 0;
        blocks = 1;
        used = 0;
    }
    ~ItemStore_48E4A8() {
        vtbl = lbl_1_data_13A840;
        clear();
        head.last->next = 0;
        head.last = 0;
    }
};
class ItemList_48E4A8 : public ItemStore_48E4A8 {
public:
    void *vtblB;               /* 0x11C */
    void create() {
        vtblB = lbl_1_data_13A810;
        vtbl = lbl_1_data_13A840;
        total = 0;
        blocks = 1;
        used = 0;
        head.vtbl = lbl_1_data_13A84C;
        head.reset();
    }
    ~ItemList_48E4A8() {}
};
/* Tells if the player has what a hobby needs: clubs, rod, books, music, console, darts or car. */
extern "C" s32 LifeHobby_HasWhatItNeeds(u32 way) {
    s32 result = 0;
    s32 keep = Life_IsAtHome();
    u8 match[16];
    ItemList_48E4A8 list;
    Life_PlanToday(match);
    if (LifePlan_IsSplit(match)) {
        if (LifePlan_GetAct(match, 1) == 4) LifePlan_GetAct(match, 2);
    } else {
        LifePlan_GetAct(match, 1);
    }
    list.create();
    switch (way) {
    case 1:
        LifeHobby_ListGolfClubs((L490130 *)&list, 0);
        if (list.total != 0) result = 1;
        break;
    case 2:
        LifeHobby_ListFishingRods((L490340 *)&list, 0);
        if (list.total != 0) result = 1;
        break;
    case 3:
        LifeHobby_ListBooks((L490550 *)&list, keep);
        if (list.total != 0) result = 1;
        break;
    case 4:
        if (Life_HasItem(0xBD, keep, 1)) {
            if (Life_HasItem(0xC6, 1, 1) || Life_HasItem(0xC7, 1, 1) || Life_HasItem(0xC8, 1, 1) || Life_HasItem(0xC9, 1, 1)) {
                LifeHobby_ListCds((L490900 *)&list, 1);
                if (list.total != 0) result = 1;
            }
        } else if (Life_HasItem(0xBA, keep, 1) || Life_HasItem(0xBB, keep, 1)) {
            LifeHobby_ListCds((L490900 *)&list, keep);
            if (list.total != 0) result = 1;
        }
        break;
    case 5:
        result = 1;
        break;
    case 6:
        if (Life_HasItem(0xBC, keep, 1)) {
            LifeHobby_ListVideoGames((L490B94 *)&list, keep);
            if (list.total != 0) result = 1;
        }
        break;
    case 7:
        LifeHobby_ListDarts((L490DA4 *)&list, 0);
        if (list.total != 0) result = 1;
        break;
    case 8:
        result = 1;
        break;
    case 9:
        if (keep != 0) {
            for (s32 i = 0; i < 6; i++) {
                if (*Life_GetCar(i) != 0) result = 1;
            }
        }
        break;
    }
    return result;
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void Life_PlanToday(void *);
extern s32 LifePlan_IsSplit(void *);
extern s32 LifePlan_GetAct(void *, s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Life_GetSkillLevel(s32);

/* Tells if he can do a hobby with someone else: it asks for level 1 in the skill and the gear. */
int LifeHobby_CanInvite(unsigned int way) {
    switch (way) {
    case 5:
        return 1;
    case 3:
    case 4:
        return 0;
    case 1:
        if (Life_GetSkillLevel(0) < 1) return 0;
        break;
    case 2:
        if (Life_GetSkillLevel(1) < 1) return 0;
        break;
    case 6:
        if (Life_GetSkillLevel(3) < 1) return 0;
        break;
    case 7:
        if (Life_GetSkillLevel(4) < 1) return 0;
        break;
    case 8:
        if (Life_GetSkillLevel(5) < 1) return 0;
        break;
    }
    return LifeHobby_HasWhatItNeeds(way);
}

/* a book or tool the player owns */
typedef struct Item_48EB94 {
    u16 id;
    u8 used;                   /* 0x2 */
    u8 left;                   /* 0x3: uses left */
} Item_48EB94;
typedef struct Need_48EB94 {
    s32 level;                 /* the skill level the book asks for */
    u16 bonus;
} Need_48EB94;
/* points by skill level */
static const u16 s_points_48EB94[7] = { 35, 25, 18, 13, 8, 5, 3 };
/* motivation lost by outcome */
static const u8 s_efforts_48EB94[6] = { 20, 18, 16, 14, 12, 10 };
/* what each book needs, by kind of book */
static const Need_48EB94 s_needsA_48EB94[5] = {
    { 0, 0 },
    { 2, 5 },
    { 3, 8 },
    { 5, 10 },
    { 6, 13 },
};
static const Need_48EB94 s_needsB_48EB94[4] = {
    { 0, 0 },
    { 2, 5 },
    { 3, 8 },
    { 5, 10 },
};
static const Need_48EB94 s_needsC_48EB94[5] = {
    { 0, 0 },
    { 1, 0 },
    { 1, 0 },
    { 2, 0 },
    { 2, 0 },
};
static const Need_48EB94 s_needsD_48EB94[5] = {
    { 0, 0 },
    { 2, 5 },
    { 3, 8 },
    { 5, 10 },
    { 6, 13 },
};
/* chance of success, in 100, by skill level */
const u8 s_chances_48EB94[7] = { 10, 20, 30, 50, 70, 80, 90 };
/* what each tool needs: item, skill level */
const s32 s_toolNeeds_48EB94[18][2] = {
    { 0x12, 1 },
    { 0x13, 3 },
    { 0x14, 5 },
    { 0x15, 1 },
    { 0x16, 3 },
    { 0x17, 5 },
    { 0x18, 1 },
    { 0x19, 3 },
    { 0x1A, 5 },
    { 0x1B, 1 },
    { 0x1C, 3 },
    { 0x1D, 5 },
    { 0x1E, 1 },
    { 0x37, 3 },
    { 0x38, 5 },
    { 0x39, 2 },
    { 0x3A, 5 },
    { 0x3B, 0 },
};
/* outcome of a reading: [book][0..9] */
static const s32 s_outcomesA_48EB94[5][10] = {
    { 2, 2, 2, 2, 2, 3, 3, 4, 4, 5 },
    { 2, 2, 3, 3, 3, 3, 4, 4, 5, 5 },
    { 2, 2, 3, 3, 4, 4, 5, 5, 5, 5 },
    { 3, 3, 3, 4, 4, 5, 5, 5, 5, 5 },
    { 3, 4, 5, 5, 5, 5, 5, 5, 5, 5 },
};
static const s32 s_outcomesD_48EB94[5][10] = {
    { 2, 2, 2, 2, 2, 3, 3, 4, 4, 5 },
    { 2, 2, 3, 3, 3, 3, 4, 4, 5, 5 },
    { 2, 2, 3, 3, 4, 4, 5, 5, 5, 5 },
    { 3, 3, 3, 4, 4, 5, 5, 5, 5, 5 },
    { 3, 4, 5, 5, 5, 5, 5, 5, 5, 5 },
};
static const s32 s_outcomesB_48EB94[4][10] = {
    { 2, 2, 2, 2, 2, 3, 3, 3, 3, 3 },
    { 2, 2, 2, 3, 3, 3, 3, 3, 4, 4 },
    { 2, 2, 3, 3, 3, 3, 4, 4, 4, 5 },
    { 2, 3, 3, 3, 4, 4, 4, 5, 5, 5 },
};
/* outcome of a visit: good, bad */
const s32 s_visitOutcomes_48EB94[6][2] = { { 3, 1 }, { 4, 1 }, { 5, 0 }, { 5, 0 }, { 5, 0 }, { 5, 0 } };

__declspec(section ".rodata") static Six_48EB94 s_chancesA_48E984 = { { 0, 5, 10, 50, 75, 90 } };
__declspec(section ".rodata") static Six_48EB94 s_basesA_48E984 = { { 160, 130, 110, 95, 85, 75 } };
__declspec(section ".rodata") static Six_48EB94 s_chancesD_48EA8C = { { 0, 5, 10, 50, 75, 90 } };
__declspec(section ".rodata") static Six_48EB94 s_basesD_48EA8C = { { 0, 20, 40, 60, 80, 100 } };
s32 LifeHobby_GetGolfOptions(void) {
    u8 buf[16];
    s32 r = 0;
    r |= 1;
    Life_PlanToday(buf);
    if (LifePlan_IsSplit(buf) != 0 && LifePlan_GetAct(buf, 1) == 4 && LifePlan_GetAct(buf, 2) == 4 && LifeSeason_GetDayPart() == 0 && Life_GetSkillLevel(0) >= 1) {
        r |= 2;
    }
    return r;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off
/* Works out a golf outing with someone: how well he played, if the other enjoyed it and how the affection changes. */
u8 *LifeHobby_PlayGolfTogether(void *arg0, s32 arg1) {
    u8 chance[6];
    u8 base[6];
    const u8 *src;
    s32 i;
    s32 idx;

    lbl_1_bss_1D930[0] = 0;
    lbl_1_bss_1D930[1] = 0;
    lbl_1_bss_1D930[2] = 0;
    src = s_chancesA_48E984.v;
    chance[0] = *src++;
    chance[1] = *src++;
    chance[2] = *src++;
    chance[3] = *src++;
    chance[4] = *src++;
    chance[5] = *src++;
    for (i = 0; i < 6; i++) {
        base[i] = s_basesA_48E984.v[i];
    }
    idx = LifeHobby_PlayGolf(arg0, arg1);
    if (Random_GetBelow(100) < chance[idx]) {
        lbl_1_bss_1D930[0] = 1;
    }
    lbl_1_bss_1D930[2] = base[idx] + Random_GetBelow(5) - 10;
    if (idx == 0) {
        lbl_1_bss_1D930[1] = 1;
    }
    return lbl_1_bss_1D930;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
/* Works out a darts outing with someone: how well he played, if the other enjoyed it and how the affection
   changes. */
u8 *LifeHobby_PlayDartsTogether(void *arg0, s32 arg1) {
    u8 chance[6];
    u8 base[6];
    const u8 *src;
    s32 i;
    s32 idx;

    lbl_1_bss_1D934[0] = 0;
    lbl_1_bss_1D934[1] = 0;
    lbl_1_bss_1D934[2] = 0;
    src = s_chancesD_48EA8C.v;
    chance[0] = *src++;
    chance[1] = *src++;
    chance[2] = *src++;
    chance[3] = *src++;
    chance[4] = *src++;
    chance[5] = *src++;
    for (i = 0; i < 6; i++) {
        base[i] = s_basesD_48EA8C.v[i];
    }
    idx = LifeHobby_PlayDarts(arg0, arg1);
    if (Random_GetBelow(100) < chance[idx]) {
        lbl_1_bss_1D934[0] = 1;
    }
    lbl_1_bss_1D934[2] = base[idx] + Random_GetBelow(5) - 10;
    if (idx == 0) {
        lbl_1_bss_1D934[1] = 1;
    }
    return lbl_1_bss_1D934;
}
#pragma pop
typedef struct { u16 x0; u8 x2; u8 x3; } P48F8AC;
extern s32 lbl_1_rodata_2C818[][2];
int Life_GetPlayerRecord();
int Life_RemoveThisItem();

#pragma dont_inline off
extern s32 Life_AddSkillExp(s32, s16);
extern void Life_AddEnergy(s32);
extern s32 Life_IsPitcher(void);
#define EXPERIENCE_48EB94 ((s16 *)((void *(*)(void))Life_GetDayExp)())
/* spends some uses; when they run out the outcome is 0 and there is no lesson */
static inline s32 spendUses_48EB94(Item_48EB94 *item, u8 uses, s32 *outcome) {
    if (item->left <= uses) {
        item->left = 0;
        *outcome = 0;
        return 0;
    }
    item->left -= uses;
    return 1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Plays golf with a set of clubs: how it went, golf experience, energy spent and wear of the clubs. */
s32 LifeHobby_PlayGolf(Item_48EB94 *item, s32 times) {
    s32 outcome = 3;
    s32 id = item->id;
    s32 level;
    s32 points;
    u8 uses;
    const Need_48EB94 *need;
    s16 *experience;
    s32 book;
    if (!(0xAC <= id && id <= 0xB0)) return 2;
    book = id - 0xAC;
    level = Life_GetSkillLevel(0);
    need = &s_needsA_48EB94[book];
    if (level < need->level) {
        outcome = 1;
        uses = Random_GetBelow(3);
    } else {
        uses = Random_GetBelow(2);
    }
    if (spendUses_48EB94(item, uses, &outcome)) {
        s32 luck = Random_GetBelow(10);
        outcome = s_outcomesA_48EB94[book][luck];
        points = s_points_48EB94[level];
        points += need->bonus;
    } else {
        points = (u16)((u32)s_points_48EB94[level] >> 1);
    }
    points = points * times & 0xFFFF;
    experience = EXPERIENCE_48EB94;
    if (outcome == 4 || outcome == 5) {
        if (Life_IsPitcher()) {
            experience[8] += (s16)(times * 200);
        } else {
            experience[1] += (s16)(times * 200);
            experience[2] += (s16)(times * 1000);
        }
    }
    if (Life_AddSkillExp(0, points)) {
        if (Life_GetSkillLevel(0) == 6) {
            experience[0x4E] += 1000;
            experience[0x4F] += 1000;
            experience[0x50] += 1000;
        }
    }
    if (outcome == 0) Life_RemoveThisItem(item);
    Life_AddEnergy((s8)-s_efforts_48EB94[outcome]);
    return outcome;
}
#pragma pop
typedef struct Player_48ED80 {
    u8 pad0[0x5C];
    u32 pad5C : 22;
    u32 position : 4;          /* 0x5C */
    u32 pad5F : 6;
    u8 pad60[0x20];
    u32 flag80 : 1;            /* 0x80 */
    u32 pad80 : 31;
} Player_48ED80;
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma opt_propagation off
/* Goes fishing with a rod: what he caught, fishing experience, energy spent and wear of the rod. */
s32 LifeHobby_GoFishing(Item_48EB94 *item, s32 times) {
    s32 outcome = 3;
    Player_48ED80 *player = (Player_48ED80 *)((u8 *(*)(void))Life_GetPlayerRecord)();
    s32 id = item->id;
    s32 level;
    s32 points;
    u8 uses;
    const Need_48EB94 *need;
    s16 *experience;
    s32 book;
    if (!(0xB1 <= id && id <= 0xB4)) return 2;
    book = id - 0xB1;
    level = Life_GetSkillLevel(1);
    need = &s_needsB_48EB94[book];
    if (level < need->level) {
        outcome = 1;
        uses = Random_GetBelow(3);
    } else {
        uses = Random_GetBelow(2);
    }
    if (spendUses_48EB94(item, uses, &outcome)) {
        s32 luck = Random_GetBelow(10);
        outcome = s_outcomesB_48EB94[book][luck];
        points = s_points_48EB94[level];
        points += need->bonus;
    } else {
        points = (u16)((u32)s_points_48EB94[level] >> 1);
    }
    points = points * times & 0xFFFF;
    experience = EXPERIENCE_48EB94;
    if (outcome == 4 || outcome == 5) {
        if (Life_IsPitcher()) {
            s16 old = experience[0x34];
            experience[0x34] = old + (s16)(times * outcome * 50);
            if ((s8)player->flag80) experience[0x36] += (s16)(times * outcome * -100);
        } else {
            experience[12] += (s16)(times * outcome * 50);
            experience[4] += (s16)(times * outcome * 50);
            experience[3] += (s16)(times * outcome * 50);
        }
    }
    if (Life_AddSkillExp(1, points)) {
        if (Life_GetSkillLevel(1) == 6) {
            if (Life_IsPitcher()) {
                experience[0x34] += 5000;
            } else {
                experience[12] += 5000;
            }
        } else if (Life_GetSkillLevel(1) == 5) {
            if (Life_IsPitcher()) experience[0x35] += 5000;
        }
    }
    if (outcome == 0) Life_RemoveThisItem(item);
    Life_AddEnergy((s8)-s_efforts_48EB94[outcome]);
    return outcome;
}
#pragma pop
extern u8 Life_GetEnergy(void);
extern u8 Life_GetMood(void);
extern void Life_AddMood(s32);
extern u8 Life_GetRecoveryDays(void);
extern void Life_AddRecoveryDays(s32);
extern u8 Life_GetInjuryGuardDays(s32);
extern void Life_AddInjuryGuardDays(s32, s32);
extern u8 Life_GetPracticeBonusDays(s32);
extern void Life_AddPracticeBonusDays(s32, s32);
static inline s32 atMost_48EFD4(s32 value, s32 limit) { return value > limit ? limit : value; }
static inline s32 atLeastZero_48EFD4(s32 value) { return value > 0 ? value : 0; }
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Listens to a CD: each kind changes the mood and gives its own help. */
s32 LifeHobby_ListenToMusic(Item_48EB94 *item, s32 times) {
    s32 level;
    s32 points;
    u8 weight;
    s32 visit;
    s32 outcome;
    s32 id;
    s16 chance;
    s16 *experience;
    ((u8 *(*)(void))Life_GetPlayerRecord)();
    id = item->id;
    if (!(0xBE <= id && id <= 0xC3)) return 0;
    visit = id - 0xBE;
    weight = Life_GetMood();
    level = Life_GetSkillLevel(2);
    chance = Life_GetEnergy();
    switch (id) {
    case 0xBF:
        if (weight > 128) {
            chance = chance + weight - 128;
        } else {
            chance = chance - (128 - weight);
        }
        break;
    case 0xC0:
    case 0xC1:
    case 0xC2:
    case 0xC3:
        if (weight < 128) {
            chance = chance + (128 - weight);
        } else {
            chance = chance - (weight - 80);
        }
        break;
    }
    chance = atLeastZero_48EFD4(atMost_48EFD4(chance, 100));
    if (Random_GetBelow(100) < chance) {
        outcome = s_visitOutcomes_48EB94[visit][0];
    } else {
        outcome = s_visitOutcomes_48EB94[visit][1];
    }
    experience = EXPERIENCE_48EB94;
    switch (id) {
    case 0xBE:
        if (weight > 128) {
            Life_AddMood(-4);
        } else if (weight < 128) {
            Life_AddMood(4);
        }
        break;
    case 0xBF:
        if (weight < 180) Life_AddMood(4);
        if (Life_GetPracticeBonusDays(1) < 6) Life_AddPracticeBonusDays(1, 1);
        break;
    case 0xC0:
        if (weight > 50) Life_AddMood(-4);
        if (Life_GetRecoveryDays() < 2) Life_AddRecoveryDays(1);
        break;
    case 0xC1:
        if (Life_IsPitcher()) experience[0x36] += (s16)(times * -100);
        break;
    case 0xC2:
        if (Life_GetInjuryGuardDays(1) < 6) Life_AddInjuryGuardDays(1, 1);
        break;
    case 0xC3:
        experience[0x18] += (s16)(times * -100);
        break;
    }
    points = (u16)((u32)s_points_48EB94[level] >> 2);
    Life_AddSkillExp(2, points * times & 0xFFFF);
    return outcome;
}
#pragma pop
/* how many uses go in one session, by how much the level is over what is needed */
static inline u16 usesFor_48F25C(s32 over) {
    if (over == 0) return (Random_GetBelow(5) == 0) + 1;
    if (over == 1) return (Random_GetBelow(2) == 0) + 1;
    if (over == 2) return Random_GetBelow(2) + 1;
    return Random_GetBelow(3) + 1;
}
extern u8 PackedPlayer_GetPitchType(void *, u8);
static inline s32 isTool_48F25C(s32 id) {
    s32 i;
    for (i = 0; i < 18; i++) {
        if (id == s_toolNeeds_48EB94[i][0]) return 1;
    }
    return 0;
}
static inline s32 toolLevel_48F25C(s32 id) {
    s32 i;
    for (i = 0; i < 18; i++) {
        if (id == s_toolNeeds_48EB94[i][0]) return s_toolNeeds_48EB94[i][1];
    }
    return 0;
}
/* experience in the ten basic things */
typedef struct Gains_48F25C { s16 points[10]; } Gains_48F25C;
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma function_align 4
/* Reads a book: experience in what it teaches, more culture and the days of better practice when finished. */
s32 LifeHobby_ReadBook(Item_48EB94 *item, s32 times) {
    s32 level;
    u8 outcome;
    u16 uses = 0;
    s32 i;
    s32 id = item->id;
    void *player;
    s16 *experience;
    s32 pitchBonus;
    s32 extra;
    s32 spent, points;
    if (!isTool_48F25C(id)) return 0;
    level = Life_GetSkillLevel(2);
    if (level >= toolLevel_48F25C(id)) uses = usesFor_48F25C(level - toolLevel_48F25C(id));
    spent = uses;
    if (spent == 0) {
        points = (u16)((u32)s_points_48EB94[level] >> 1);
        Life_AddSkillExp(2, points * times & 0xFFFF);
        return 0;
    }
    if (item->left <= spent) {
        item->left = 0;
        outcome = 15;
        if (Life_GetPracticeBonusDays(1) < 10) Life_AddPracticeBonusDays(1, 3);
    } else {
        item->left = item->left - uses;
        outcome = 15 - item->left;
    }
    experience = EXPERIENCE_48EB94;
    player = ((u8 *(*)(void))Life_GetPlayerRecord)();
    {
        Gains_48F25C gain = { { 0 } };
        pitchBonus = 0;
        extra = 0;
        switch (id) {
        case 0x12:
            gain.points[1] = 50;
            break;
        case 0x13:
            gain.points[1] = 100;
            gain.points[2] = 500;
            break;
        case 0x14:
            gain.points[1] = 200;
            gain.points[2] = 1000;
            gain.points[0] = 250;
            break;
        case 0x15:
            gain.points[8] = 100;
            gain.points[9] = 100;
            break;
        case 0x16:
            gain.points[7] = 200;
            gain.points[8] = 500;
            gain.points[9] = 500;
            break;
        case 0x17:
            gain.points[7] = 500;
            gain.points[8] = 1000;
            gain.points[9] = 1000;
            break;
        case 0x18:
            gain.points[3] = 50;
            break;
        case 0x19:
            gain.points[3] = 100;
            break;
        case 0x1A:
            gain.points[3] = 200;
            break;
        case 0x1B:
            gain.points[5] = 50;
            gain.points[6] = 50;
            break;
        case 0x1C:
            gain.points[5] = 100;
            gain.points[6] = 100;
            break;
        case 0x1D:
            gain.points[5] = 300;
            gain.points[6] = 150;
            break;
        case 0x1E:
            pitchBonus = 100;
            break;
        case 0x37:
            extra = 5;
            Life_AddPracticeBonusDays(1, 1);
            break;
        case 0x38:
            Life_AddSkillExp(6, 100);
            break;
        case 0x39:
            extra = 5;
            break;
        case 0x3A:
            extra = 18;
            if (Life_IsPitcher()) {
                gain.points[7] = 500;
                gain.points[8] = 500;
                gain.points[9] = 500;
                gain.points[5] = 100;
                gain.points[6] = 100;
            } else {
                gain.points[0] = 100;
                gain.points[1] = 100;
                gain.points[2] = 500;
                gain.points[5] = 100;
                gain.points[6] = 100;
            }
            break;
        case 0x3B:
            if (Life_IsPitcher()) {
                gain.points[8] = 50;
            } else {
                gain.points[2] = 50;
            }
            break;
        }
        for (i = 0; i < 10; i++) experience[i] += (s16)(uses * gain.points[i]);
        if (pitchBonus > 0) {
            pitchBonus = (s16)(s32)(pitchBonus * (u32)uses);
            for (i = 1; i < 13; i++) {
                if (PackedPlayer_GetPitchType(player, i)) experience[0x3B + (u8)i] += pitchBonus;
            }
        }
        if (outcome == 15) {
            points = s_points_48EB94[level];
        } else {
            points = (u16)(s_points_48EB94[level] * 7 / 10);
        }
        points += extra;
        if (Life_AddSkillExp(2, points * times & 0xFFFF)) Life_GetSkillLevel(2);
        if (outcome == 15) Life_RemoveThisItem(item);
    }
    return outcome;
}
#pragma pop




#pragma inline_depth(8)
static inline int lo48F8AC(s32 k) { return k < 0x3c; }
static inline int hi48F8AC(s32 k) { return k > 0x40; }
extern u16 gLifeHobbies[];
#pragma optimization_level 3
#pragma opt_common_subs off
/* Plays a video game: experience by its kind, more video game skill, 10 energy less. */
s32 LifeHobby_PlayVideoGame(P48F8AC *p, s32 m) {
    void Life_AddEnergy(s32);
    s32 Life_AddSkillExp(s32, s16);
    void Life_AddPracticeBonusDays(s32, s32);
    u8 Life_GetPracticeBonusDays(s32);
        u16 n = 0;
    s32 kind = p->x0;
    s32 lv;
    s32 d;
    s32 t;
    u8 *st;

    if ((s32)p->x0 < 0x3c || (s32)p->x0 > 0x40) {
        return 0;
    }
    lv = Life_GetSkillLevel(3);
    d = kind - 0x3c;
    t = lbl_1_rodata_2C818[d][0];
    if (lv >= t) {
        d = lv - t;
        if (d == 0) {
            n = !Random_GetBelow(5) + 1;
        } else if (d == 1) {
            n = !Random_GetBelow(2) + 1;
        } else if (d == 2) {
            n = Random_GetBelow(2) + 1;
        } else {
            n = Random_GetBelow(3) + 1;
        }
    }
    if (n == 0) {
        ((s32 (*)())Life_AddSkillExp)(3, (s16)(u16)((d = (u16)(gLifeHobbies[lv] / 2), d * m)));
        return 0;
    }
    if (p->x3 <= n) {
        p->x3 = 0;
        n = 0xf;
        if ((u8)((s32 (*)())Life_GetPracticeBonusDays)(1) < 10) {
            ((s32 (*)())Life_AddPracticeBonusDays)(1, 3);
        }
    } else {
        p->x3 = p->x3 - n;
        n = (u8)(0xf - p->x3);
    }
    st = (u8 *)((void *(*)(void))Life_GetDayExp)();
    switch (kind) {
    case 0x3c:
        if (Life_IsPitcher()) {
            *(s16 *)(st + 0x10) += (s16)(m * 100);
        } else {
            *(s16 *)(st + 2) += (s16)(m * 100);
        }
        break;
    case 0x3d:
        if (Life_IsPitcher()) {
            *(s16 *)(st + 0x6c) += (s16)(m * -100);
        } else {
            *(s16 *)(st + 0x24) += (s16)(m * 100);
        }
        break;
    case 0x3e:
        if (Life_IsPitcher()) {
            *(s16 *)(st + 0x6c) += (s16)(m * -100);
        } else {
            *(s16 *)(st + 0x24) += (s16)(m * 100);
        }
        break;
    case 0x3f:
        if (Life_IsPitcher()) {
            *(s16 *)(st + 0x70) += (s16)(m * 100);
        } else if (((*(u32 *)(((u8 *(*)(void))Life_GetPlayerRecord)() + 0x5c) >> 6) & 0xf) == 2) {
            *(s16 *)(st + 0x44) += (s16)(m * 100);
        } else {
            *(s16 *)(st + 0x22) += (s16)(m * 100);
        }
        break;
    case 0x40:
        if (Life_IsPitcher()) {
            *(s16 *)(st + 0x5a) += (s16)(m * 100);
        } else {
            *(s16 *)(st + 0x36) += (s16)(m * 100);
        }
        break;
    }
    if (((s32 (*)())Life_AddSkillExp)(3, (s16)(u16)((d = (u16)(gLifeHobbies[lv] << 1), d * m))) && Life_GetSkillLevel(3) == 6) {
        if (Life_IsPitcher()) {
            *(s16 *)(st + 0x70) += 5000;
        } else {
            *(s16 *)(st + 0x24) += 5000;
        }
    }
    if (n == 0xf) {
        ((void (*)(void *))Life_RemoveThisItem)(p);
    }
    ((s32 (*)())Life_AddEnergy)(-10);
    return n;
}
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Plays darts with a set: how it went, darts experience, energy spent and wear of the darts. */
s32 LifeHobby_PlayDarts(Item_48EB94 *item, s32 times) {
    s32 outcome = 3;
    s32 id = item->id;
    s32 level;
    s32 points;
    u8 uses;
    const Need_48EB94 *need;
    s16 *experience;
    s32 book;
    if (!(0xB5 <= id && id <= 0xB9)) return 2;
    book = id - 0xB5;
    level = Life_GetSkillLevel(4);
    need = &s_needsD_48EB94[book];
    if (level < need->level) {
        outcome = 1;
        uses = Random_GetBelow(3);
    } else {
        uses = Random_GetBelow(2);
    }
    if (spendUses_48EB94(item, uses, &outcome)) {
        s32 luck = Random_GetBelow(10);
        outcome = s_outcomesD_48EB94[book][luck];
        points = s_points_48EB94[level];
        points += need->bonus;
    } else {
        points = (u16)((u32)s_points_48EB94[level] >> 1);
    }
    points = points * times & 0xFFFF;
    experience = EXPERIENCE_48EB94;
    if (outcome == 4 || outcome == 5) {
        if (Life_IsPitcher()) {
            experience[8] += (s16)(times * 200);
        } else {
            experience[1] += (s16)(times * 50);
        }
    }
    if (Life_AddSkillExp(4, points)) {
        if (Life_GetSkillLevel(4) == 6) {
            if (Life_IsPitcher()) {
                experience[8] += 10000;
            } else {
                experience[11] += 10000;
            }
        }
    }
    if (outcome == 0) Life_RemoveThisItem(item);
    Life_AddEnergy((s8)-s_efforts_48EB94[outcome]);
    return outcome;
}
#pragma pop


extern u8 Life_GetPracticeBonusDays(s32);
extern void Life_AddPracticeBonusDays(s32, s32);
extern s32 Life_AddSkillExp(s32, s16);
extern void Life_AddEnergy(s32);
extern u16 gLifeHobbies[];
#pragma opt_lifetimes off
/* Plays chess: chance to win by his level, chess experience and 10 or 20 energy less. */
s32 LifeHobby_PlayChess(s32 arg0) {
    s32 idx = Life_GetSkillLevel(5);
    s32 ret;
    u16 val;
    if (Random_GetBelow(100) < s_chances_48EB94[idx]) {
        ret = 1;
        val = s_points_48EB94[idx];
        if (Life_GetPracticeBonusDays(1) < 6) {
            Life_AddPracticeBonusDays(1, 1);
        }
    } else {
        ret = 0;
        val = (u32)s_points_48EB94[idx] >> 1;
    }
    val = val * arg0;
    if (Life_AddSkillExp(5, val) != 0) {
        Life_GetSkillLevel(5);
    }
    if (ret == 0) {
        Life_AddEnergy(-20);
    } else if (ret == 1) {
        Life_AddEnergy(-10);
    }
    return ret;
}

#pragma use_lmw_stmw on
/* Goes for a drive: the car changes the mood, costs money and may break down for good. */
s32 LifeHobby_DriveCar(u8 *arg0) {
    extern s8 LifeCar_GetMoodGain(int);
    extern s8 LifeCar_GetSecondMoodGain(int);
    extern u8 LifeCar_GetTripCost(int);
    extern u8 LifeCar_GetBreakRate(int);
    extern void Life_AddMood(s32);
    extern void Life_AddSecondMood(s32);
    extern void Life_AddMoney(s32);
    extern u8 *Life_GetCar(s32);
    extern void Life_RemoveCar(s32);
    extern void Life_AddEnergy(s32);
    s32 result = 0;
    u8 id = arg0[0];
    s8 first = LifeCar_GetMoodGain(id);
    s8 second = LifeCar_GetSecondMoodGain(id);
    u8 cost = LifeCar_GetTripCost(id);
    s32 i;

    if (first) {
        Life_AddMood(first);
    }
    if (second) {
        Life_AddSecondMood(second);
    }
    Life_AddMoney(-cost);
    if (++arg0[2] >= 0xFF) {
        result = 1;
    } else {
        u32 rate = LifeCar_GetBreakRate(id);
        u32 limit = arg0[2] * rate;
        if (Random_GetBelow(10000) < limit) {
            result = 1;
        }
    }
    if (result == 1) {
        for (i = 0; i < 6; i++) {
            if (arg0 == Life_GetCar(i)) {
                Life_RemoveCar(i);
                break;
            }
        }
    }
    Life_AddEnergy(-10);
    return result;
}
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
#pragma cplusplus on
#pragma function_align 4
extern "C" s32 abs(s32);
/* the food the player can eat */
struct Food_490004 {
    s32 level;
    u8 lightest, heaviest;     /* the weights it is good for */
    u8 points;
    u8 weight;                 /* what it changes, signed */
};
/* Watches a movie: it only works if the mood and the culture level are right for its kind. */
extern "C" s32 LifeHobby_WatchMovie(s32 food, s32 times) {
    Food_490004 foods[13] = {
        { 2, 80, 180, 10, (u8)-5 },
        { 2, 40, 140, 10, 3 },
        { 0, 155, 255, 6, 10 },
        { 0, 20, 220, 5, 5 },
        { 0, 150, 250, 6, 10 },
        { 0, 160, 255, 6, 15 },
        { 0, 50, 200, 5, 5 },
        { 2, 0, 100, 20, (u8)-15 },
        { 2, 20, 120, 15, (u8)-10 },
        { 1, 100, 200, 5, 10 },
        { 1, 50, 150, 10, (u8)-5 },
        { 0, 40, 200, 5, 0 },
        { 1, 60, 160, 10, 5 },
    };
    Food_490004 *it;
    s32 level = Life_GetSkillLevel(2);
    u8 weight = Life_GetMood();
    it = &foods[food];
    if (it->level <= level && it->lightest <= weight && weight <= it->heaviest) {
        Life_AddMood((s8)it->weight);
        if (abs(weight - (it->lightest + it->heaviest) / 2) < 50) {
            Life_AddSkillExp(2, it->points * times);
            return 1;
        }
        Life_AddSkillExp(2, ((u32)it->points >> 1) * times);
        return 0;
    }
    return 2;
}
#pragma function_align reset
#pragma cplusplus reset

/* Lists the golf clubs he can use now. */
extern "C" void LifeHobby_ListGolfClubs(L490130 *list, s32 fill) {
    VObj490130 *p;
    s32 i;
    s32 n;
    s32 j;
    list->last->next = 0;
    p = list->next;
    list->last = 0;
    if (p != 0) {
        p->vf08(1);
    }
    list->last = (Node490130 *)&list->headVtbl;
    list->next = (VObj490130 *)&list->headVtbl;
    list->total = 0;
    list->nodes = 1;
    list->used = 0;
    if (fill != 0) {
        A(list);
    }
    B(list);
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
/* Lists the fishing rods he can use now. */
extern "C" void LifeHobby_ListFishingRods(L490340 *list, s32 fill) {
    VObj490340 *p;
    s32 i;
    s32 n;
    s32 j;
    list->last->next = 0;
    p = list->next;
    list->last = 0;
    if (p != 0) {
        p->vf08(1);
    }
    list->last = (Node490340 *)&list->headVtbl;
    list->next = (VObj490340 *)&list->headVtbl;
    list->total = 0;
    list->nodes = 1;
    list->used = 0;
    if (fill != 0) {
        A(list);
    }
    B(list);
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
#pragma push
#pragma opt_optimizecontrolflow off
class VObj490900 {
public:
    virtual void vf08(int);
};
struct Node490900 {
    void *vtbl;
    Node490900 *next;
    Node490900 *prev;
    void *data[0x40];
};
struct List490900 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    Node490900 head;
};
struct L490900 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490900 *next;
    Node490900 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
extern s32 Life_HasItem(s32, s32, s32);
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490900(L490900 *list) {
    Node490900 *node = (Node490900 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490900 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490900(L490900 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490900(list);
    }
}
static inline void addOwned_490900(L490900 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xBE) if ((s32)*e <= 0xC3) {
                Push490900(list, e);
            }
        }
}
static inline void addWorn_490900(L490900 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = Life_GetEquippedItem(j);
            if ((s32)*e >= 0xBE) if ((s32)*e <= 0xC3) {
                Push490900(list, e);
            }
        }
}
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class VObj490550 {
public:
    virtual void vf08(int);
};
struct Node490550 {
    void *vtbl;
    Node490550 *next;
    Node490550 *prev;
    void *data[0x40];
};
struct List490550 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    Node490550 head;
};
struct L490550 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490550 *next;
    Node490550 *last;
};
extern "C" {
extern void *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern void *Memory_NewInHeap(int, int);
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490550(L490550 *list) {
    Node490550 *node = (Node490550 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490550 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490550(L490550 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490550(list);
    }
}
#pragma function_align 4
static inline s32 isToolItem_490550(u16 *item) {
    s32 id = *item;
    const s32 (*need)[2] = s_toolNeeds_48EB94;
    s32 i;
    for (i = 0; i < 18; need++, i++) {
        if (id == (*need)[0]) return 1;
    }
    return 0;
}
/* gathers the tools: the ones kept (if asked) and the four that are always at hand */
extern "C" void LifeHobby_ListBooks(L490550 *list, s32 fill) {
    VObj490550 *p;
    s32 i;
    s32 n;
    list->last->next = 0;
    p = list->next;
    list->last = 0;
    if (p != 0) {
        p->vf08(1);
    }
    list->last = (Node490550 *)&list->headVtbl;
    list->next = (VObj490550 *)&list->headVtbl;
    list->total = 0;
    list->nodes = 1;
    list->used = 0;
    if (fill != 0) {
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if (isToolItem_490550(e)) Push490550(list, e);
        }
    }
    for (i = 5; i <= 8; i++) {
        u16 *e = Life_GetEquippedItem(i);
        if (isToolItem_490550(e)) Push490550(list, e);
    }
}
#pragma pop

/* Lists the CDs he can listen to now. */
extern "C" void LifeHobby_ListCds(L490900 *list, s32 fill) {
    VObj490900 *p;
    s32 i;
    s32 n;
    s32 special = 0;
    if (Life_HasItem(0xBD, fill, 1)) {
        if (Life_HasItem(0xC6, 1, 1) || Life_HasItem(0xC7, 1, 1) || Life_HasItem(0xC8, 1, 1) || Life_HasItem(0xC9, 1, 1)) special = 1;
    }
    list->last->next = 0;
    p = list->next;
    list->last = 0;
    if (p != 0) {
        p->vf08(1);
    }
    list->last = (Node490900 *)&list->headVtbl;
    list->next = (VObj490900 *)&list->headVtbl;
    list->total = 0;
    list->nodes = 1;
    list->used = 0;
    if (fill != 0 || special != 0) {
        addOwned_490900(list);
    }
    addWorn_490900(list);
}
#pragma pop

/* Lists the video games he can play now. */
extern "C" void LifeHobby_ListVideoGames(L490B94 *list, s32 fill) {
    VObj490B94 *p;
    s32 i;
    s32 n;
    s32 j;
    list->last->next = 0;
    p = list->next;
    list->last = 0;
    if (p != 0) {
        p->vf08(1);
    }
    list->last = (Node490B94 *)&list->headVtbl;
    list->next = (VObj490B94 *)&list->headVtbl;
    list->total = 0;
    list->nodes = 1;
    list->used = 0;
    if (fill != 0) {
        A(list);
    }
    B(list);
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
/* Lists the darts he can use now. */
extern "C" void LifeHobby_ListDarts(L490DA4 *list, s32 fill) {
    VObj490DA4 *p;
    s32 i;
    s32 n;
    s32 j;
    list->last->next = 0;
    p = list->next;
    list->last = 0;
    if (p != 0) {
        p->vf08(1);
    }
    list->last = (Node490DA4 *)&list->headVtbl;
    list->next = (VObj490DA4 *)&list->headVtbl;
    list->total = 0;
    list->nodes = 1;
    list->used = 0;
    if (fill != 0) {
        A(list);
    }
    B(list);
}
#pragma pop




extern u32 gLifeHouses[];

u8 lbl_1_bss_1D934[3];
u8 lbl_1_bss_1D930[3];
