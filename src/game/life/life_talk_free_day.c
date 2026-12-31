/* Functions from 0x00477F8C to 0x0047E348 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* tables of the shared money and number texts (16-bit codes that end in 0xFFFF) */
typedef struct { u16 code[2]; } Sign_477F8C;
typedef struct { u16 code[3]; } Unit_477F8C;
typedef struct { u16 code[11]; } Digits_477F8C;
__declspec(section ".rodata") static Sign_477F8C lbl_1_rodata_2BED8 __attribute__((aligned(4))) = { { 0x4F, 0xFFFF } };
__declspec(section ".rodata") static Unit_477F8C lbl_1_rodata_2BEDC __attribute__((aligned(4))) = { { 0x1A0, 0x1C2, 0xFFFF } };
__declspec(section ".rodata") static Sign_477F8C lbl_1_rodata_2BEE4 __attribute__((aligned(4))) = { { 3, 0xFFFF } };
__declspec(section ".rodata") static Sign_477F8C lbl_1_rodata_2BEE8 __attribute__((aligned(4))) = { { 0, 0xFFFF } };
__declspec(section ".rodata") static Digits_477F8C lbl_1_rodata_2BEEC __attribute__((aligned(4))) = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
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

/* Tells the opening of the career of a known player. */
void LifeTalk_TellOpening(void) {
    struct Unk478254 { u16 a; u8 b; u8 c; } s;
    s32 LifeSeason_GetStartKind(void);
    void LifeTalk_QueueStory(s32, s32);
    void LifeItemEntry_Create(void *);
    void fn_1_46499C(struct Unk478254);
    void LifeContact_AddPerson(s32, s32, s32, s32);
    void LifeRumor_AddToday(s32, s32);
    if (LifeSeason_GetStartKind() == 0) {
        LifeTalk_QueueStory(0xF1, 0);
    } else {
        LifeTalk_QueueStory(0xEF, 0);
    }
    LifeItemEntry_Create(&s);
    s.a = 1;
    s.c = 1;
    fn_1_46499C(s);
    LifeTalk_QueueStory(0xF0, 0);
    LifeContact_AddPerson(1, 5, 10, 1);
    LifeRumor_AddToday(0x11, 0);
}

#pragma dont_inline on
s32 LifePerson_IsBirthdayToday(s32 unused) {
    u32 *LifePerson_GetBirthDate(void);
    s32 Season_GetCalendar(void);
    u32 Season_GetMonth(s32);
    u32 Season_GetDayOfMonth(s32);
    u32 *p = LifePerson_GetBirthDate();
    if (Season_GetMonth(Season_GetCalendar()) == ((*p >> 20) & 0xF) &&
        Season_GetDayOfMonth(Season_GetCalendar()) == ((*p >> 15) & 0x1F)) {
        return 1;
    }
    return 0;
}

#pragma dont_inline reset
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
s32 LifeTalk_PickRandomTeammate(s32 team, u32 exclude, s32 byRecord, s32 filter, s32 checkNumber, u16 *out) {
    u8 list[0xA0];
    u16 id;
    s32 count;
    s32 ok;
    s32 i;

    IdList_Create(list);
    count = Roster_GetTeamSize(team, 44);
    for (i = 0; i < count; i++) {
        ok = 1;
        id = fn_1_107A00(team, i, 44);
        if (id == exclude) {
            ok = 0;
        }
        if (checkNumber) {
            if (PackedPlayer_GetProYears(Life_GetPlayerRecord()) > PackedPlayer_GetProYears(PlayerTable_GetById(id))) {
                ok = 0;
            }
        }
        if (filter) {
            if (byRecord && Roster_IsPlayerInMinors(id)) {
                ok = 0;
            }
            if (!byRecord && Roster_IsPlayerInMajors(id)) {
                ok = 0;
            }
        }
        if (ok) {
            List_AddPlayerId(list, &id);
        }
    }
    if (fn_1_873A4(list) == 0) {
        IdList_Destroy(list, -1);
        return 0;
    }
    *out = *fn_1_87FE8(list, Random_GetBelow(fn_1_873A4(list)));
    IdList_Destroy(list, -1);
    return 1;
}
#pragma use_lmw_stmw reset
/* list of numbers that the shared container of another file keeps in blocks */
typedef struct { u8 data[0x120]; } List4784B8;
extern void *fn_1_46A96C(List4784B8 *);
extern void *fn_1_46A9A8(List4784B8 *, s32);
extern s32 fn_1_46AA00(List4784B8 *, s32 *);
extern s32 fn_1_46AA04(List4784B8 *);
extern s32 *fn_1_46AA08(List4784B8 *, u16);
extern void *LifeContactBook_Get(void);
extern s32 LifeContactBook_GetCount(void *);
extern void *LifeContactBook_GetAt(void *, s32);
extern void *LifeContactBook_FindPerson(void *, s32);
extern s32 LifeContact_GetKind(void *);
extern u16 LifeContact_GetId(void *);
extern s32 LifeContact_GetPersonId(void *);
extern u8 PlayerTable_GetRecordTeam(u16);
extern s32 Life_FindClubIndex(u8);
extern s32 Life_GetPlayerId(void);
extern u16 LifeSeason_GetOakley(void);
extern u8 LifeContact_GetTrust(void *);
extern u16 *LifeText_GetName(s32, s32);
extern u16 *LifeText_FormatDollars(s32);
extern void LifeTalk_QueueLine(s32, s32);
extern void LifeTalk_QueueGirlTalk(s32, s32);
extern void LifeTalk_QueueNews(s32, s32);
extern void LifeTalk_SetNumber(s32, s32);
extern void fn_1_4649B0(s32, u16);
extern void LifeTalk_SetPlayer(s32, u16);
extern void LifeTalk_SetText(s32, u16 *);
extern void LifeContact_SetDaysSinceTalk(void *, s32);
extern void LifeTalkCall_SetContact(void *);
extern s32 Life_GetSpouse(void);
extern s32 Life_IsDating(s32);
extern void Life_AddFans(s32);
#pragma use_lmw_stmw on
/* the asker's team mate for the talk about another player: a member of the team, or any player of it */
s32 LifeTalk_PickFriendOnTeam(u16 *player, u8 *kind, s32 team) {
    List4784B8 list;
    s32 count;
    s32 i;
    fn_1_46A96C(&list);
    if (*kind != 0x63) {
        fn_1_46A9A8(&list, -1);
        return 0;
    }
    count = LifeContactBook_GetCount(LifeContactBook_Get());
    for (i = 0; i < count; i++) {
        void *member = LifeContactBook_GetAt(LifeContactBook_Get(), i);
        if (LifeContact_GetKind(member) == 1) {
            u16 id = LifeContact_GetId(member);
            if (team == Life_FindClubIndex(PlayerTable_GetRecordTeam(id))) {
                s32 value = id;
                fn_1_46AA00(&list, &value);
            }
        }
    }
    if (fn_1_46AA04(&list) == 0) {
        LifeTalk_PickRandomTeammate(team, (u16)Life_GetPlayerId(), 0, 0, 0, player);
    } else {
        *player = *fn_1_46AA08(&list, Random_GetBelow(fn_1_46AA04(&list)));
    }
    if (LifeSeason_GetOakley() == *player) {
        *kind = 0;
    } else {
        void *me = Life_GetPlayerRecord();
        if (PackedPlayer_GetProYears(me) > PackedPlayer_GetProYears(PlayerTable_GetById(*player))) {
            *kind = 2;
        } else {
            *kind = 1;
        }
    }
    fn_1_46A9A8(&list, -1);
    return 1;
}
#pragma use_lmw_stmw reset
extern void fn_1_478DDC(void *, s32);
extern void LifeContact_SetTrust(void *, s32);
extern u32 fn_1_4A3A3C(void);
extern void fn_1_4A3A24(u32);
extern s32 fn_1_4A3D54(void);
extern s32 fn_1_4A3D68(void);
extern s32 Life_GetPlayerTeam(void);
extern u32 LifeDayFlags_IsWeddingDay(void *);
extern void Life_AddHistoryEventOnce(s32, u32);
extern s32 Life_GetFiancee(void);
extern void Life_SetSpouse(s32);
extern void LifeGirl_DropAllButWife(void);
extern void Life_AddMoney(s32);
extern void fn_1_4A39CC(u32);
/* the day after a love affair begins: the partner's friends and the team talk about it, and it costs money */
typedef struct { s32 v[6]; } __attribute__((aligned(8))) Six478648;
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* Tells the wedding, makes the fiancee his wife and shares out money and fans. */
void LifeTalk_TellWedding(void) {
    s32 partner;
    void *member;
    u16 which;
    s32 count;
    u8 mates;
    u8 slot;
    u8 talked;
    u8 older;
    u8 younger;
    u8 others;
    u8 i;
    s32 cost;
    if (fn_1_4A3A3C() != 0) {
        LifeTalk_QueueGirlTalk(0x149, 0);
        fn_1_4A3A24(0);
        return;
    }
    if (fn_1_4A3D54() != 0) {
        u16 player;
        u8 kind = 0x63;
        s32 team = Life_GetPlayerTeam();
        Roster_GetTeamSize(team, 0x2C);
        LifeTalk_PickFriendOnTeam(&player, &kind, team);
        switch (kind) {
        case 0:
        case 1:
            if (fn_1_4A3D68() == 0) {
                LifeTalk_QueueLine(0x320, 0);
            } else {
                LifeTalk_QueueLine(0x322, 0);
            }
            LifeTalk_SetPlayer(0, player);
            fn_1_4649B0(0, player);
            break;
        case 2:
            if (fn_1_4A3D68() == 0) {
                LifeTalk_QueueLine(0x321, 0);
            } else {
                LifeTalk_QueueLine(0x323, 0);
            }
            LifeTalk_SetPlayer(0, player);
            fn_1_4649B0(0, player);
            break;
        }
        Life_AddFans(20000);
        return;
    }
    if (LifeDayFlags_IsWeddingDay(LifeDay_GetFlags()) == 0) {
        return;
    }
    Life_AddHistoryEventOnce(9, 0);
    partner = Life_GetFiancee();
    Life_SetSpouse(partner);
    member = LifeContactBook_FindPerson(LifeContactBook_Get(), partner);
    fn_1_478DDC(member, 3);
    LifeContact_SetTrust(member, 100);
    LifeGirl_DropAllButWife();
    which = partner - 6;
    count = LifeContactBook_GetCount(LifeContactBook_Get());
    mates = 0;
    for (slot = 0; slot < count; slot++) {
        if (LifeContact_GetKind(LifeContactBook_GetAt(LifeContactBook_Get(), slot)) == 1) {
            mates++;
        }
    }
    if (mates == 0) {
        switch (partner) {
        case 6:
            LifeTalk_QueueGirlTalk(0x18C, 0);
            break;
        case 7:
            LifeTalk_QueueGirlTalk(0x18D, 0);
            break;
        default:
            LifeTalk_QueueGirlTalk(0x18F, 0);
            LifeTalk_SetText(0, LifeText_GetName(2, which));
            break;
        }
    } else {
        switch (partner) {
        case 6:
            LifeTalk_QueueGirlTalk(0x188, 0);
            break;
        case 7:
            LifeTalk_QueueGirlTalk(0x189, 0);
            break;
        default:
            LifeTalk_QueueGirlTalk(0x18B, 0);
            LifeTalk_SetText(0, LifeText_GetName(2, which));
            break;
        }
    }
    {
        s32 olderTalks[9] = { 0x19C, 0x19D, 0x19E, 0x19F, 0x1A0, 0x1A1, 0x1A2, 0x1A3, 0x1A4 };
        s32 youngerTalks[7] = { 0x1A5, 0x1A6, 0x1A7, 0x1A8, 0x1A9, 0x1AA, 0x1AB };
        Six478648 rivalTalks = { { 0x191, 0x192, 0x193, 0x194, 0x195, 0x196 } };
        s32 friendTalks[5] = { 0x19B, 0x19A, 0x199, 0x197, 0x198 };
        s32 otherTalks[5] = { 0x1AC, 0x1AD, 0x1AE, 0x1AF, 0x1B0 };
        Six478648 partnerTalks = { { 0x1B2, 0x1B3, 0x1B4, 0x1B5, 0x1B6, 0x1B7 } };
        talked = 0;
        older = 0;
        younger = 0;
        others = 0;
        for (i = 0; i < count; i++) {
            void *mate = LifeContactBook_GetAt(LifeContactBook_Get(), i);
            u8 liking = LifeContact_GetTrust(mate);
            s32 type = LifeContact_GetKind(mate);
            if (liking > 20) {
                if (type == 1) {
                    u16 id = LifeContact_GetId(mate);
                    if (id == LifeSeason_GetOakley()) {
                        LifeTalk_QueueGirlTalk(0x190, 0);
                        talked++;
                    } else if (PackedPlayer_GetProYears(Life_GetPlayerRecord()) > PackedPlayer_GetProYears(PlayerTable_GetById(id))) {
                        LifeTalk_QueueGirlTalk(olderTalks[older % 9], 0);
                        LifeTalk_SetPlayer(0, id);
                        older++;
                        talked++;
                    } else {
                        LifeTalk_QueueGirlTalk(youngerTalks[younger % 7], 0);
                        LifeTalk_SetPlayer(0, id);
                        younger++;
                        talked++;
                    }
                } else if (type == 2) {
                    u16 id = LifeContact_GetPersonId(mate);
                    if (1 <= id && id <= 5) {
                        LifeTalk_QueueGirlTalk(friendTalks[id - 1], 0);
                        talked++;
                    } else if (6 <= id && id <= 11) {
                        if (id != Life_GetSpouse() && Life_IsDating(id) == 0) {
                            LifeTalk_QueueGirlTalk(rivalTalks.v[id - 6], 0);
                            talked++;
                        }
                    } else if (12 <= id && id <= 15) {
                        if (others == 0) {
                            LifeTalk_QueueGirlTalk(otherTalks[others % 5], 0);
                            others++;
                            talked++;
                        }
                    }
                }
            }
        }
        LifeTalk_QueueGirlTalk(partnerTalks.v[which], 0);
        LifeTalk_QueueGirlTalk(0x1B8, 0);
    }
    cost = 0;
    switch (partner) {
    case 6:
        cost = 500;
        break;
    case 7:
        cost = 100;
        break;
    case 8:
        cost = 700;
        break;
    case 9:
        cost = 300;
        break;
    case 10:
        cost = 1000;
        break;
    case 11:
        cost = 300;
        break;
    }
    cost += talked * 10;
    LifeTalk_SetNumber(0, cost * 100);
    LifeTalk_SetText(0, LifeText_FormatDollars(cost * 100));
    Life_AddMoney(-cost);
    fn_1_4A39CC(0);
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset


void fn_1_478DDC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

/* Sets the trust of a contact, up to 100. */
void LifeContact_SetTrust(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x12) = Math_GetSmallerU8_478E1C(arg1, 100);
}

s32 Math_GetSmallerU8_478E1C(s32 a, s32 b) {
    return a < b ? a : (u8)b;
}
extern void *LifePhoneMenu_GetCalled(void);
extern void fn_1_46E358(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern u32 Season_GetToday(void);
extern u32 Season_GetYearIndex(void);
extern s32 Schedule_FindTeamGame(u32, s32);
extern s32 Schedule_HasTeamGame(u32, s32);
extern u8 Life_GetEnergy(void);
extern s32 Life_IsDebutPlanned(void);
extern s32 Season_GetCalendar(void);
extern u32 Season_GetMonthEnd(s32, s32);
extern s32 Life_IsPitcher(void);
extern s32 LifeGirl_WouldDate(s32);
extern void Life_StartDating(s32);
extern u32 Random_GetRange(s32, s32);
extern void Life_AddEnergy(s32);
extern void LifeContact_AddTrust(void *, s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Schedule_IsNightGame(s32);
extern s32 Life_IsPlayerInMajors(void);
extern s32 Player_GetAbsence(u16);
extern s32 Life_HasNextStart(void);
extern s32 Life_GetDaysToStart(s32);
extern void fn_1_4A3AA8(s32);
extern void fn_1_4A3AD4(u32);
extern void Life_SetMatchGuest(u16);
/* what the coach tells a starter, a reliever and a batter to work on (16-bit codes) */
typedef struct { u16 code[5]; } PitchText_478E34;
typedef struct { PitchText_478E34 of; } __attribute__((aligned(4))) PitchCopy_478E34;
typedef struct { u16 code[10]; } ReliefText_478E34;
typedef struct { ReliefText_478E34 of; } __attribute__((aligned(4))) ReliefCopy_478E34;
typedef struct { u16 code[6]; } BatText_478E34;
typedef struct { BatText_478E34 of; } __attribute__((aligned(4))) BatCopy_478E34;
__declspec(section ".rodata") static PitchText_478E34 pitchText_478E34 = { { 0x108, 0x104, 0x10F, 0x10F, 0xFFFF } };
__declspec(section ".rodata") static ReliefText_478E34 reliefText_478E34 = { { 0xCC, 0xDD, 0x26, 0x10E, 0, 0x108, 0x104, 0x10F, 0x10F, 0xFFFF } };
__declspec(section ".rodata") static BatText_478E34 batText_478E34 = { { 0x102, 0x107, 0x10A, 0x111, 0x100, 0xFFFF } };
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* a call on a free day: every character says his own things, depending on how far the story has gone */
void LifeTalk_ShowFreeDayCall(void) {
    void *caller = LifePhoneMenu_GetCalled();
    if (caller != 0) {
        u16 id;
        s32 type;
        void *player;
        u8 role;
        u32 today;
        u32 day;
        s32 team;
        s32 place;
        s32 home;
        u8 mood;
        type = LifeContact_GetKind(caller);
        fn_1_46E358(caller);
        id = 0;
        if (type == 1) {
            id = LifeContact_GetId(caller);
        } else if (type == 2) {
            id = LifeContact_GetPersonId(caller);
        }
        player = PlayerTable_GetById(Life_GetPlayerId());
        role = PackedPlayer_GetMainPosition(player);
        today = Season_GetToday();
        day = Season_GetYearIndex();
        team = Life_GetPlayerTeam();
        place = Schedule_FindTeamGame(today, team);
        home = Schedule_HasTeamGame(today, team);
        mood = Life_GetEnergy();
        if (type == 2 && (id == 12 || id == 14)) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            if (Life_IsDebutPlanned() == 0 && day >= 1 && today <= Season_GetMonthEnd(Season_GetCalendar(), 7)) {
                LifeTalk_QueueGirlTalk(0xF9, 0);
            } else {
                LifeTalk_QueueGirlTalk(0xFA, 0);
            }
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && (id == 13 || id == 15)) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            if (Life_IsPitcher() != 0) {
                LifeTalk_QueueGirlTalk(0xFB, 0);
            } else {
                LifeTalk_QueueGirlTalk(0x105, 0);
            }
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 1) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            LifeTalk_QueueNews(0x62, 0);
            LifeTalkCall_SetContact(caller);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, LifeText_FormatDollars(500));
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 2) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            LifeTalk_QueueNews(0x76, 0);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, LifeText_FormatDollars(500));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 3) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            LifeTalk_QueueNews(0x9A, 0);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, LifeText_FormatDollars(500));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 4) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            LifeTalk_QueueNews(0xAB, 0);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, LifeText_FormatDollars(500));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 5) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            if (LifeContact_GetTrust(caller) >= 60) {
                LifeTalk_QueueNews(0xD2, 0);
            } else {
                LifeTalk_QueueNews(0xD1, 0);
            }
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, LifeText_FormatDollars(500));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 20) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            LifeTalk_QueueGirlTalk(0x112, 0);
            if (role == 2) {
                PitchCopy_478E34 name;
                name.of = pitchText_478E34;
                LifeTalk_SetText(0, name.of.code);
            } else if (role == 3) {
                ReliefCopy_478E34 name;
                name.of = reliefText_478E34;
                LifeTalk_SetText(0, name.of.code);
            } else {
                BatCopy_478E34 name;
                name.of = batText_478E34;
                LifeTalk_SetText(0, name.of.code);
            }
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 21) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            LifeTalk_QueueGirlTalk(0x118, 0);
            LifeTalk_SetText(0, LifeText_GetName(5, 5));
            LifeTalk_SetNumber(0, 300);
            LifeTalk_SetText(1, LifeText_FormatDollars(300));
            LifeTalkCall_SetContact(caller);
        }
        if (type == 1) {
            LifeTalk_QueueGirlTalk(0xE3, 0);
            if (id == LifeSeason_GetOakley()) {
                LifeTalk_QueueGirlTalk(0xF5, 0);
                LifeTalk_SetPlayer(0, LifeSeason_GetOakley());
                fn_1_4649B0(0, LifeSeason_GetOakley());
                LifeTalk_SetNumber(0, 300);
                LifeTalk_SetText(0, LifeText_FormatDollars(300));
                LifeTalkCall_SetContact(caller);
            } else {
                if (PackedPlayer_GetProYears(player) <= PackedPlayer_GetProYears(PlayerTable_GetById(LifeContact_GetId(caller)))) {
                    LifeTalk_QueueGirlTalk(0xF4, 0);
                } else {
                    LifeTalk_QueueGirlTalk(0xF6, 0);
                }
                LifeTalk_SetNumber(0, 300);
                LifeTalk_SetText(0, LifeText_FormatDollars(300));
                LifeTalk_SetPlayer(0, LifeContact_GetId(caller));
                fn_1_4649B0(0, LifeContact_GetId(caller));
                LifeTalkCall_SetContact(caller);
            }
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 6) {
            if (Life_GetSpouse() == 6) {
                LifeTalk_QueueGirlTalk(0x345, 0);
                LifeTalk_QueueGirlTalk(0x1CB, 0);
                LifeTalk_QueueGirlTalk(0x1D2, 0);
            } else {
                LifeTalk_QueueGirlTalk(0xE3, 0);
                LifeTalk_QueueGirlTalk(0x34F, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 7) {
            if (Life_GetSpouse() == 7) {
                LifeTalk_QueueGirlTalk(0x350, 0);
                LifeTalk_QueueGirlTalk(0x1CC, 0);
                LifeTalk_QueueGirlTalk(0x1D2, 0);
            } else {
                if (Life_IsDating(7) != 0) {
                    LifeTalk_QueueGirlTalk(0xE3, 0);
                    LifeTalk_QueueGirlTalk(0x357, 0);
                } else if (LifeGirl_WouldDate(7) != 0) {
                    LifeTalk_QueueGirlTalk(0x14D, 0);
                    Life_StartDating(7);
                } else {
                    switch (Random_GetRange(0, 3)) {
                    case 0:
                        LifeTalk_QueueGirlTalk(0x14A, 0);
                        break;
                    case 1:
                        LifeTalk_QueueGirlTalk(0x14B, 0);
                        break;
                    case 2:
                        LifeTalk_QueueGirlTalk(0x14C, 0);
                        break;
                    }
                }
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 8) {
            if (Life_GetSpouse() == 8) {
                LifeTalk_QueueGirlTalk(0x358, 0);
                LifeTalk_QueueGirlTalk(0x1CD, 0);
                LifeTalk_QueueGirlTalk(0x1D2, 0);
            } else {
                if (Life_IsDating(8) != 0) {
                    if (Random_GetRange(0, 3) < 2 || LifePerson_IsBirthdayToday(8) != 0) {
                        LifeTalk_QueueGirlTalk(0xE3, 0);
                        LifeTalk_QueueGirlTalk(0x35F, 0);
                    } else {
                        LifeTalk_QueueGirlTalk(0x15A, 0);
                        Life_AddEnergy(30);
                        if (mood > 60) {
                            LifeTalk_QueueGirlTalk(0x15D, 0);
                        } else if (mood > 30) {
                            LifeTalk_QueueGirlTalk(0x15C, 0);
                        } else {
                            LifeTalk_QueueGirlTalk(0x15B, 0);
                        }
                        LifeTalk_QueueGirlTalk(0x156, 0);
                        LifeTalk_QueueGirlTalk(0x2DF, 0);
                        LifeTalk_QueueGirlTalk(0xDD, 0);
                        LifeTalk_SetText(0, LifeText_GetName(2, id - 6));
                        LifeContact_AddTrust(caller, 5);
                    }
                } else {
                    LifeTalk_QueueGirlTalk(0x152, 0);
                    Life_AddEnergy(30);
                    if (mood > 60) {
                        LifeTalk_QueueGirlTalk(0x155, 0);
                    } else if (mood > 30) {
                        LifeTalk_QueueGirlTalk(0x154, 0);
                    } else {
                        LifeTalk_QueueGirlTalk(0x153, 0);
                    }
                    LifeTalk_QueueGirlTalk(0x156, 0);
                    if (LifeGirl_WouldDate(id) != 0 && LifeSeason_GetDayPart() == 0 && home != 0 && Schedule_IsNightGame(place) == 1 &&
                        Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                        if (Life_IsPitcher() != 0) {
                            if (Life_HasNextStart() != 0) {
                                if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(0x157, 0);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(id);
                                    fn_1_4A3AD4(1);
                                }
                            } else if (Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x157, 0);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                                fn_1_4A3AD4(1);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(0x157, 0);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                            fn_1_4A3AD4(1);
                        }
                    }
                    LifeTalk_QueueGirlTalk(0x2DF, 0);
                    LifeTalk_QueueGirlTalk(0xDD, 0);
                    LifeTalk_SetText(0, LifeText_GetName(2, id - 6));
                    LifeContact_AddTrust(caller, 5);
                }
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 9) {
            if (Life_GetSpouse() == 9) {
                LifeTalk_QueueGirlTalk(0x360, 0);
                LifeTalk_QueueGirlTalk(0x1CE, 0);
                LifeTalk_QueueGirlTalk(0x1D2, 0);
            } else {
                LifeTalk_QueueGirlTalk(0xE3, 0);
                LifeTalk_QueueGirlTalk(0x367, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 10) {
            if (Life_GetSpouse() == 10) {
                LifeTalk_QueueGirlTalk(0x368, 0);
                LifeTalk_QueueGirlTalk(0x1CF, 0);
                LifeTalk_QueueGirlTalk(0x1D2, 0);
            } else {
                LifeTalk_QueueGirlTalk(0xE3, 0);
                LifeTalk_QueueGirlTalk(0x36F, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 11) {
            if (Life_GetSpouse() == 11) {
                LifeTalk_QueueGirlTalk(0x370, 0);
                LifeTalk_QueueGirlTalk(0x1D0, 0);
                LifeTalk_QueueGirlTalk(0x1D2, 0);
            } else {
                LifeTalk_QueueGirlTalk(0xE3, 0);
                LifeTalk_QueueGirlTalk(0x377, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == Life_GetSpouse() && id > 11) {
            LifeTalk_QueueGirlTalk(0x346, 0);
            LifeTalk_QueueGirlTalk(0x1D1, 0);
            LifeTalk_QueueGirlTalk(0x1D2, 0);
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset



#pragma use_lmw_stmw on
extern s32 LifeChoiceList_GetChoice(s32);
extern s32 LifeGirl_RateDate(u16, s32);
extern s32 LifeGirl_RateEveningDate(u16, s32);
extern void LifeTalk_SetOutcome(void);
extern void LifeTalk_QueueStory(s32, s32);
extern s32 Season_IsTiebreakerTime(s32);
extern s32 Life_HasItem(s32, s32, s32);
extern s32 LifeGirl_AnswerProposal(s32, s32);
extern void Life_AddMoney(s32);
typedef struct { u8 v[10]; } Costs479AA0;
typedef struct { s32 v[6]; } Talks479AA0;
typedef struct { Talks479AA0 of; } __attribute__((aligned(8))) TalksCopy479AA0;
/* what each kind of date costs, and the partner's first words */
__declspec(section ".rodata") static Costs479AA0 dateCosts_479AA0 = { { 20, 15, 10, 3, 2, 5, 8, 4, 1, 1 } };
__declspec(section ".rodata") static Talks479AA0 dateTalks_479AA0 = { { 0x345, 0x350, 0x358, 0x360, 0x368, 0x370 } };
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* a date: the partner's answer depends on how much she liked the place */
void fn_1_479AA0(void) {
    s32 obj = (s32)LifePhoneMenu_GetCalled(); /* the caller; later, how the date went */
    if (obj != 0) {
        u16 id;
        s32 idx;
        u32 a;
        s32 place;
        s32 flag;
        s32 type;
        s32 m;
        s32 v;
        s32 b;
        Costs479AA0 pts;
        TalksCopy479AA0 msgs;
        type = LifeContact_GetKind((void *)obj);
        fn_1_46E358((void *)obj);
        id = 0;
        if (type == 1) {
            id = LifeContact_GetId((void *)obj);
        } else if (type == 2) {
            id = LifeContact_GetPersonId((void *)obj);
        }
        idx = LifeChoiceList_GetChoice(1);
        pts = dateCosts_479AA0;
        if (LifeSeason_GetDayPart() == 0) {
            obj = LifeGirl_RateDate(id, idx);
            LifeTalk_SetOutcome();
        } else {
            obj = LifeGirl_RateEveningDate(id, idx);
            LifeTalk_SetOutcome();
        }
        PackedPlayer_GetMainPosition(PlayerTable_GetById(Life_GetPlayerId()));
        a = Season_GetToday();
        b = Life_GetPlayerTeam();
        flag = Schedule_HasTeamGame(a, b);
        place = Schedule_FindTeamGame(a, b);
        Life_GetEnergy();
        msgs.of = dateTalks_479AA0;
        switch (id) {
        case 6:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(0x34D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime(Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame(place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2E6, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(0x2E6, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(0x2E6, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(0x2ED, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(0x34D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetNumber(0, m);
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2EE, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(0x34D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2EF, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(0x34D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2F0, 1);
            }
            break;
        case 7:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(0x355, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime(Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame(place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2E7, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(0x2E7, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(0x2E7, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(0x2F1, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(0x355, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2F2, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(0x355, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2F3, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(0x355, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2F4, 1);
            }
            break;
        case 8:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(0x35D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime(Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame(place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2E8, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(0x2E8, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(0x2E8, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(0x2F5, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(0x35D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2F6, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(0x35D, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueGirlTalk(0x2F7, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(0x35D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2F8, 1);
            }
            break;
        case 9:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(0x365, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime(Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame(place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2E9, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(0x2E9, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(0x2E9, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(0x2F9, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(0x365, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2FA, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(0x365, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2FB, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(0x365, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2FC, 1);
            }
            break;
        case 10:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(0x36D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime(Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame(place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2EA, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(0x2EA, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(0x2EA, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(0x2FD, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(0x36D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_QueueGirlTalk(0x2FE, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(0x36D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x2FF, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(0x36D, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x300, 1);
            }
            break;
        case 11:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(0x375, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime(Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame(place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                if (Life_IsDating(11) != 0) {
                                    if (Life_HasItem(0xCD, 0, 1) != 0 || Life_HasItem(0xCE, 0, 1) != 0 ||
                                        Life_HasItem(0xCF, 0, 1) != 0 || Life_HasItem(0xD0, 0, 1) != 0) {
                                        if (LifeGirl_AnswerProposal(11, 0xCD) == 0) {
                                            LifeTalk_QueueGirlTalk(0x16D, 0);
                                            fn_1_4A3AA8(1);
                                            Life_SetMatchGuest(11);
                                        } else if (Life_GetSpouse() == 0) {
                                            LifeTalk_QueueGirlTalk(0x2EB, 1);
                                            fn_1_4A3AA8(1);
                                            Life_SetMatchGuest(11);
                                        }
                                    } else if (Life_GetSpouse() == 0) {
                                        LifeTalk_QueueGirlTalk(0x2EB, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    }
                                }
                                if (Life_IsDating(11) == 0) {
                                    if (LifeGirl_WouldDate(11) != 0) {
                                        LifeTalk_QueueGirlTalk(0x16A, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    } else if (Life_GetSpouse() == 0) {
                                        LifeTalk_QueueGirlTalk(0x2EB, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    }
                                }
                            }
                        } else if (Life_GetSpouse() == 0) {
                            if (Life_IsDating(11) != 0) {
                                if (Life_HasItem(0xCD, 0, 1) != 0 || Life_HasItem(0xCE, 0, 1) != 0 ||
                                    Life_HasItem(0xCF, 0, 1) != 0 || Life_HasItem(0xD0, 0, 1) != 0) {
                                    if (LifeGirl_AnswerProposal(11, 0xCD) == 0) {
                                        LifeTalk_QueueGirlTalk(0x16D, 0);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    } else if (Life_GetSpouse() == 0) {
                                        LifeTalk_QueueGirlTalk(0x2EB, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    }
                                } else if (Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(0x2EB, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                }
                            }
                            if (Life_IsDating(11) == 0) {
                                if (LifeGirl_WouldDate(11) != 0) {
                                    LifeTalk_QueueGirlTalk(0x16A, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                } else if (Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(0x2EB, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                }
                            }
                        }
                    } else if (Life_GetSpouse() == 0) {
                        if (Life_IsDating(11) != 0) {
                            if (Life_HasItem(0xCD, 0, 1) != 0 || Life_HasItem(0xCE, 0, 1) != 0 ||
                                Life_HasItem(0xCF, 0, 1) != 0 || Life_HasItem(0xD0, 0, 1) != 0) {
                                if (LifeGirl_AnswerProposal(11, 0xCD) == 0) {
                                    LifeTalk_QueueGirlTalk(0x16D, 0);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                } else if (Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(0x2EB, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                }
                            } else if (Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2EB, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(11);
                            }
                        }
                        if (Life_IsDating(11) == 0) {
                            if (LifeGirl_WouldDate(11) != 0) {
                                LifeTalk_QueueGirlTalk(0x16A, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(11);
                            } else if (Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(0x2EB, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(11);
                            }
                        }
                    }
                }
                LifeTalk_QueueGirlTalk(0x301, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(0x375, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x302, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(0x375, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x303, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(0x375, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(0x2DF, 1);
                LifeTalk_QueueStory(0xD8, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, LifeText_FormatDollars(m));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(0x305, 1);
            }
            break;
        }
        LifeTalk_QueueGirlTalk(0x2E0, 1);
        LifeTalk_QueueGirlTalk(0x2DF, 1);
        LifeTalk_QueueGirlTalk(0x2DF, 1);
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
void fn_1_47B350(void) {
}
