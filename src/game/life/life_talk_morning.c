/* Functions from 0x00477F8C to 0x0047E348 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct UnkBits_1_3A0 {
    u32 unk0;
    u32 unk4_0 : 12;
    u32 unk4_12 : 1;
    u32 unk4_13 : 15;
    u32 unk4_28 : 1;
    u32 unk4_29 : 3;
} UnkBits_1_3A0;

typedef struct UnkBits_1_47B72C {
    u32 unk0_0 : 6;
    u32 unk0_6 : 1;
    u32 unk0_7 : 1;
    u32 unk0_8 : 24;
} UnkBits_1_47B72C;

void LifeTalk_QueueStory(s32, s32);
extern void *LifeDay_GetFlags(void);
int LifeDayFlags_IsFormHeld(void *);
void LifeDayFlags_SetFormHeld(void *, int);
extern u8 lbl_1_data_13AEF8[96];
extern void *TimedTalkPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void PictureHolder_InitNull(void);
extern void PictureHolder_Destroy(void);
void *LifeUsedItemsPanel_Create(void *, int, int);
extern u8 lbl_1_data_13AEA0[12];
extern u8 lbl_1_data_13AEAC[12];
extern void Memory_Delete(void *);
void *LifeDivisionWinnerBlocks_Create(void *);
void *LifeWildCardBlocks_Destroy(void *, int);
void *LifeDivisionWinnerBlocks_Destroy(void *, int);
extern u8 lbl_1_data_13B018[96];
extern void TalkPanel_Create(void*);
extern void *Screen_CreatePanel(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void TalkPanel_Build(void *);
typedef struct VTbl47C2CC { void *pad[15]; void (*vf3C)(void *, f32, f32); } VTbl47C2CC;
typedef struct Obj47C2CC { VTbl47C2CC *vtbl; } Obj47C2CC;
typedef struct Wrap47C2CC { char pad[0x19C]; char sub[4]; } Wrap47C2CC;
extern void *TalkPanel_GetContent(void *);
extern int TalkPanel_GetKind(void *);
extern void PanelHolder_Set(void *, void *);
extern void *PanelHolder_Access(void *);
extern void Panel_SetPalette(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_2C0C0;
extern const f32 lbl_1_rodata_2C0C4;
extern u8 lbl_1_data_13AFB8[96];
extern void LifeDayPlanHolder_Init(void *, int);
extern void LifeCommandBarHolder_Init(void *, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void LifeCommandBarHolder_Destroy(void *, int);
extern void LifeDayPlanHolder_Destroy(void *, int);
extern void *Memory_New(int);
extern void Task_Start(void *, void *, int);
void *LifeTourPanel_Create(void *, int, int);
extern void TalkPanel_Destroy(void *, int);
extern void LifeItemList_Clear(void *);
extern void Math_GetAbsoluteFloat(f32);
s32 *LifeAwardLineList_FindEntry(void *, u32);
typedef struct Pts479AA0 { u8 v[10]; } Pts479AA0;
typedef struct Msgs479AA0 { s32 v[6]; } Msgs479AA0;
extern const Pts479AA0 dateCosts_479AA0;
extern const Msgs479AA0 dateTalks_479AA0;

extern u8 lbl_1_data_13AEB8[12];
typedef struct Unk16_47C82C { s32 a; s32 b; s32 c; s32 d; } Unk16_47C82C;
extern Unk16_47C82C lbl_1_rodata_2C0F8;
extern u8 lbl_1_data_13B098[64];
extern void InsertPanel_LoadFiles(void *, void *);
extern void *Pane_Create(void *);
extern void RosterRow_Create(void *);
extern void fn_1_45E880(void *);
extern void Math_ClearVec4(void *);
s32 *LifeItemList_FindEntry(void *, u32);
extern int LifeItemList_Append();
extern void *LifeClubOfferRow_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *LifeFamilyCard_Create(void *);
extern void LifeFamilyCard_BuildPanel(void *, void *);
extern void LifeFamilyCard_BuildFrame(void *);
extern void LifeFamilyCard_BuildName(void *, void *);
extern void LifeFamilyCard_BuildBirthDate(void *, void *);
extern void LifeFamilyCard_BuildKind(void *, void *);
extern void LifeFamilyCard_BuildFace(void *, void *);
typedef struct UnkDate_47E300 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
} UnkDate_47E300;
extern u8 lbl_1_data_13B1A8[64];
extern s32 lbl_1_data_13B0DC;
extern void Picture_Load(void *, s32, s32);
extern void Screen_DetachNode(void *);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
class VObj47C9C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset
void *LifeWildCardBlocks_Create(void *);
void LifeWildCardBlock_Create(void *);

int LifeWildCardBlocks_Clear(void *);
void *LifeWildCardBlock_Destroy(void *, s32);

extern u8 lbl_1_data_13AEC4[12];
void *LifeDivisionWinnerBlocks_Create(void *);
void LifeDivisionWinnerBlock_Create(void *);

int LifeDivisionWinnerBlocks_Clear(void *);
void *LifeDivisionWinnerBlock_Destroy(void *, s32);

s32 Math_GetSmallerU8_478E1C(s32 a, s32 b);

extern void *IdList_Create(void *);
extern void *IdList_Destroy(void *, int);
extern s32 Roster_GetTeamSize(s32, s32);
extern u16 fn_1_107A00(s32, s32, s32);
extern void *PlayerTable_GetById(u16);
extern u8 PackedPlayer_GetProYears(void *);
extern void *Life_GetPlayerRecord(void);
extern s32 Roster_IsPlayerInMinors(u16);
extern s32 Roster_IsPlayerInMajors(u16);
extern int List_AddPlayerId(void *, u16 *);
extern s32 fn_1_873A4(void *);
extern s32 Random_GetBelow(s32);
extern u16 *fn_1_87FE8(void *, u32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 LifePhoneMenu_GetCalled(void);
s32 LifeContact_GetKind(void);
void fn_1_46E358(s32);
u16 LifeContact_GetId(s32);
s32 LifeContact_GetPersonId(s32);
s32 LifeChoiceList_GetChoice(s32);
s32 LifeSeason_GetDayPart(void);
s32 LifeGirl_RateDate(u16, s32);
s32 LifeGirl_RateEveningDate(u16, s32);
void LifeTalk_SetOutcome(void);
s32 Life_GetPlayerId(void);
void *PlayerTable_GetById(u16);
void PackedPlayer_GetMainPosition(void);
s32 Season_GetToday(void);
s32 Life_GetPlayerTeam(void);
s32 Schedule_HasTeamGame(s32, s32);
s32 Schedule_FindTeamGame(s32, s32);
void Life_GetEnergy(void);
void LifeTalk_QueueGirlTalk(s32, s32);
void LifeTalk_SetNumber(s32, s32);
void Life_AddMoney(s32);
s32 LifeText_FormatDollars(s32);
void LifeTalk_SetText(s32, s32);
s32 Season_IsTiebreakerTime(s32);
s32 Schedule_IsNightGame(s32);
s32 Life_IsPlayerInMajors(void);
s32 Player_GetAbsence(u16);
s32 Life_IsPitcher(void);
s32 Life_HasNextStart(void);
s32 Life_GetDaysToStart(s32);
s32 Life_GetSpouse(void);
void fn_1_4A3AA8(s32);
void Life_SetMatchGuest(u16);
s32 Life_IsDating(s32);
s32 Life_HasItem(s32, s32, s32);
s32 LifeGirl_AnswerProposal(s32, s32);
s32 LifeGirl_WouldDate(s32);
static inline u16 fn_1_479AA0_GetId(s32 obj) {
    s32 kind;
    u16 id;

    kind = LifeContact_GetKind();
    fn_1_46E358(obj);
    id = 0;
    if (kind == 1) {
        id = LifeContact_GetId(obj);
    } else if (kind == 2) {
        id = LifeContact_GetPersonId(obj);
    }
    return id;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void LifeTalk_TellFormHeld(void) {
    if (LifeDayFlags_IsFormHeld(LifeDay_GetFlags())) {
        LifeTalk_QueueStory(0x60, 0);
        LifeDayFlags_SetFormHeld(LifeDay_GetFlags(), 0);
    }
}

int LifeDayFlags_IsFormHeld(void *arg0) {
    struct { u32 pre : 8; u32 b8 : 1; u32 rest : 23; } *p = arg0;
    return p->b8;
}

void LifeDayFlags_SetFormHeld(void *arg0, int arg1) {
    struct { u32 pre : 8; u32 b8 : 1; u32 rest : 23; } *p = arg0;
    p->b8 = arg1;
}
typedef struct { u8 data[0x120]; } List47B3B4;
extern void *LifeContactBook_Get(void);
extern void *LifeContactBook_FindPerson(void *, s32);
extern s32 Life_GetPlayerId(void);
extern void LifeTalk_QueueLine(s32, s32);
extern void LifeTalk_QueueGirlTalk(s32, s32);
extern void LifeTalk_SetNumber(s32, s32);
extern s32 Life_GetSpouse(void);
extern void Life_AddFans(s32);
extern s32 Season_GetToday(void);
extern s32 Season_GetCalendar(void);
extern u32 LifeDayFlags_IsRecovered(UnkBits_1_3A0 *);
extern void LifeDayFlags_SetRecovered(UnkBits_1_3A0 *, u32);
extern void LifeDayFlags_SetBabyBorn(UnkBits_1_47B72C *, u32);
extern u32 LifeDayFlags_IsBabyExpected(u32 *);
extern void LifeDayFlags_SetBabyExpected(UnkBits_1_47B72C *, u32);
extern u32 LifeDayFlags_IsBabyBorn(void *);
extern s32 *Life_AddBaby(void);
extern void LifeContact_AddPerson(s32, s32, s32, s32);
extern void *LifeSceneQueue_Get(void);
extern void LifeSceneQueue_Add(void *, s32);
extern void *Life_GetBabyDueDay(void);
extern s32 Season_GetMonthAt(s32, void *);
extern s32 Season_GetDayOfMonthAt(s32, void *);
extern s32 Season_IsStopDay(s32, s32, u32);
extern s32 Awards_IsWinner(u8, s32, u16);
extern s32 Life_GetPlayerLeague(void);
extern void Life_AddRankPoints(s32);
extern void *LifeAwardLineList_Create(void *);
extern void *LifeAwardLineList_Destroy(void *, int);
extern int LifeAwardLineList_Add(void *, s32 *);
extern int LifeAwardLineList_GetCount(int *);
extern s32 *LifeAwardLineList_GetAt(void *, u32);
#pragma function_align 4
#pragma use_lmw_stmw on
/* news of the day that wait to be told: a new friend, a date that was missed and what a game brought */
void LifeTalk_TellMorningNews(void) {
    if (LifeDayFlags_IsRecovered(LifeDay_GetFlags()) != 0) {
        LifeTalk_QueueStory(0xDB, 0);
        LifeDayFlags_SetRecovered(LifeDay_GetFlags(), 0);
    }
    if (LifeDayFlags_IsBabyBorn(LifeDay_GetFlags()) != 0) {
        s32 partner = Life_GetSpouse();
        s32 *place = Life_AddBaby();
        s32 character;
        s32 i;
        /* the first number from 100 on that nobody has yet */
        for (i = 0; character = i + 100, LifeContactBook_FindPerson(LifeContactBook_Get(), character) != 0; i++) {
        }
        LifeContact_AddPerson(character, 3, 100, 1);
        if (*place == 1) {
            LifeTalk_QueueGirlTalk(0x222, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x223, 0);
        }
        {
            s32 talks[7] = { 0x225, 0x226, 0x227, 0x228, 0x229, 0x22A, 0x22B };
            s32 greetings[7] = { 0x345, 0x350, 0x358, 0x360, 0x368, 0x370, 0x346 };
            if (6 <= partner && partner <= 11) {
                s32 which = partner - 6;
                LifeTalk_QueueGirlTalk(talks[which], 0);
            } else {
                LifeTalk_QueueGirlTalk(talks[6], 0);
            }
        }
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x196);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
        LifeDayFlags_SetBabyBorn(LifeDay_GetFlags(), 0);
    }
    if (LifeDayFlags_IsBabyExpected(LifeDay_GetFlags()) != 0) {
        s32 talks[7] = { 0x21B, 0x21C, 0x21D, 0x21E, 0x21F, 0x220, 0x221 };
        u16 which = (u16)Life_GetSpouse() - 6;
        void *date;
        u8 month;
        u8 day;
        if (which > 5) {
            which = 6;
        }
        date = Life_GetBabyDueDay();
        month = Season_GetMonthAt(Season_GetCalendar(), date);
        day = Season_GetDayOfMonthAt(Season_GetCalendar(), date);
        LifeTalk_QueueGirlTalk(talks[which], 0);
        LifeTalk_SetNumber(0, month);
        LifeTalk_SetNumber(1, day);
        LifeDayFlags_SetBabyExpected(LifeDay_GetFlags(), 0);
    }
    if (Season_IsStopDay(Season_GetCalendar(), 0, Season_GetToday()) != 0) {
        List47B3B4 news;
        u8 i;
        u8 j;
        LifeAwardLineList_Create(&news);
        {
            s32 lines[25] = { 0x33C, 0x33D, 0x33E, 0x33F, 0x340, 0x341, 0x341, 0x341, 0x341, 0x341, 0x341, 0x341, 0x341,
                              0x341, 0x341, 0x342, 0x342, 0x342, 0x342, 0x342, 0x342, 0x342, 0x342, 0x342, 0x342 };
            for (i = 0; i < 25; i++) {
                s32 player = Life_GetPlayerId();
                if (Awards_IsWinner(i, Life_GetPlayerLeague(), player) != 0) {
                    LifeAwardLineList_Add(&news, &lines[i]);
                    Life_AddRankPoints(20);
                    Life_AddFans(20000);
                }
            }
        }
        if (LifeAwardLineList_GetCount((int *)&news) != 0) {
            LifeTalk_QueueLine(0x3C, 0);
            for (j = 0; j < (u32)LifeAwardLineList_GetCount((int *)&news); j++) {
                LifeTalk_QueueLine(*LifeAwardLineList_GetAt(&news, j), 0);
            }
            LifeTalk_QueueLine(0x2C1, 0);
            LifeTalk_QueueLine(0x3D, 0);
        }
        LifeAwardLineList_Destroy(&news, -1);
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset


u32 LifeDayFlags_IsRecovered(UnkBits_1_3A0 *arg0) {
    return arg0->unk4_12;
}

void LifeDayFlags_SetRecovered(UnkBits_1_3A0 *arg0, u32 arg1) {
    arg0->unk4_12 = arg1;
}

void LifeDayFlags_SetBabyBorn(UnkBits_1_47B72C *arg0, u32 arg1) {
    arg0->unk0_7 = arg1;
}

u32 LifeDayFlags_IsBabyExpected(u32 *arg0) {
    return (*arg0 >> 25) & 1;
}

void LifeDayFlags_SetBabyExpected(UnkBits_1_47B72C *arg0, u32 arg1) {
    arg0->unk0_6 = arg1;
}

extern void *lbl_1_data_13AED0[];
void *LifeAwardLineList_Init(void *);
void *LifeAwardLineList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13AED0);
    LifeAwardLineList_Init(arg0);
    return arg0;
}

void *LifeAwardLineList_DestroyBase(void *, int);
void *LifeAwardLineList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeAwardLineList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int LifeAwardLineList_ReadCount(int *);
int LifeAwardLineList_Append(void *, s32 *);
int LifeAwardLineList_Add(void *arg0, s32 *arg1) { return LifeAwardLineList_Append(arg0, arg1); }

int LifeAwardLineList_GetCount(int *arg0) { return LifeAwardLineList_ReadCount(arg0); }

s32 *LifeAwardLineList_GetAt(void *arg0, u32 arg1) {
    return LifeAwardLineList_FindEntry(arg0, arg1);
}

extern void *lbl_1_data_13AEDC[];
void *LifeAwardLineList_Init(void *);
void *LifeAwardLineList_InitBlock(void *);
void *LifeAwardLineList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AEDC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeAwardLineList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeAwardLineList_Clear(void *);
void *LifeAwardLineList_DestroyBlock(void *, s32);
void *LifeAwardLineList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEDC);
        LifeAwardLineList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeAwardLineList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int LifeAwardLineList_AddBlock(void *arg0);
#pragma cplusplus on
extern "C" int LifeAwardLineList_Append(void *__restrict arg0_v, s32 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)arg0_v;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeAwardLineList_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
s32 *LifeAwardLineList_FindEntry(void *, u32);
s32 *LifeAwardLineList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int LifeAwardLineList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int LifeAwardLineList_Clear(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int LifeAwardLineList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeAwardLineList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_13AEE8[];
void *LifeAwardLineList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13AEE8);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeAwardLineList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13AEE8);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern u8 lbl_1_data_13AEF8[96];
extern void *TimedTalkPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern void Life_ThrowWornItems(void *);
extern void TimedTalkPanel_Destroy(void *, int);
extern void PictureHolder_InitNull(void);
extern void PictureHolder_Destroy(void);
void *LifeUsedItemsPanel_Create(void *arg0, int arg1, int arg2);
#pragma dont_inline on

void *lbl_1_data_13AED0[3] = { 0, 0, (void *)LifeAwardLineList_Destroy };
void *lbl_1_data_13AEDC[3] = { 0, 0, (void *)LifeAwardLineList_DestroyBase };
void *lbl_1_data_13AEE8[4] = { 0, 0, (void *)LifeAwardLineList_DestroyBlock, 0 };
