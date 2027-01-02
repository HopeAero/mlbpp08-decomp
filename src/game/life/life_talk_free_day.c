/* LifeTalk, LifePerson and LifeContact. Code from 0x478254 to 0x47B354 of ovl_main. */
#include "common.h"
#include "game/life/life_contact_data.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_history.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_school_panel.h"
#include "game/life/life_start_days.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_free_day.h"
#include "game/roster/player_card.h"
#include "game/edit/form_menu.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_menu.h"
#include "game/life/life_shop_menu.h"
#include "game/roster/player_table.h"
#include "game/season/performance_score.h"
#include "game/season/roster_plan.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/life/life_event_ids.h"
/* tables of the shared money and number texts (16-bit codes that end in 0xFFFF) */
typedef struct { u16 code[2]; } Sign_477F8C;
typedef struct { u16 code[3]; } Unit_477F8C;
typedef struct { u16 code[11]; } Digits_477F8C;
__declspec(section ".rodata") static Sign_477F8C lbl_1_rodata_2BED8 __attribute__((aligned(4))) = { { 0x4F, 0xFFFF } };
__declspec(section ".rodata") static Unit_477F8C lbl_1_rodata_2BEDC __attribute__((aligned(4))) = { { 0x1A0, 0x1C2, 0xFFFF } };
__declspec(section ".rodata") static Sign_477F8C lbl_1_rodata_2BEE4 __attribute__((aligned(4))) = { { 3, 0xFFFF } };
__declspec(section ".rodata") static Sign_477F8C lbl_1_rodata_2BEE8 __attribute__((aligned(4))) = { { 0, 0xFFFF } };
__declspec(section ".rodata") static Digits_477F8C lbl_1_rodata_2BEEC __attribute__((aligned(4))) = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };

void LifeTalk_QueueStory(s32, s32);

s32 Math_GetSmallerU8_478E1C(s32 a, s32 b);

/* Tells the opening of the career of a known player. */
void LifeTalk_TellOpening(void) {
    struct Unk478254 { u16 a; u8 b; u8 c; } s;
    void LifeTalk_QueueStory(s32, s32);
    void LifeItemEntry_Create(void *);
    void fn_1_46499C(struct Unk478254);
    void LifeRumor_AddToday(s32, s32);
    if (LifeSeason_GetStartKind() == 0) {
        LifeTalk_QueueStory(EV_OPENING_ACTIVPLAYER, 0);
    } else {
        LifeTalk_QueueStory(EV_OPENING_MEJER, 0);
    }
    LifeItemEntry_Create(&s);
    s.a = 1;
    s.c = 1;
    fn_1_46499C(s);
    LifeTalk_QueueStory(EV_OPENING_MEJER_END, 0);
    LifeContact_AddPerson(1, 5, 10, 1);
    LifeRumor_AddToday(0x11, 0);
}

#pragma dont_inline on
s32 LifePerson_IsBirthdayToday(s32 unused) {
    u32 *LifePerson_GetBirthDate(void);
    s32 Season_GetMonth(void *);
    u32 *p = LifePerson_GetBirthDate();
    if (Season_GetMonth((void *)Season_GetCalendar()) == ((*p >> 20) & 0xF) &&
        Season_GetDayOfMonth((void *)Season_GetCalendar()) == ((*p >> 15) & 0x1F)) {
        return 1;
    }
    return 0;
}

#pragma dont_inline reset
extern s32 Roster_GetTeamSize(s32, s32);
extern u16 fn_1_107A00(s32, s32, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_IsPlayerInMajors(void *);
extern s32 fn_1_873A4(void *);
extern s32 Random_GetBelow(s32);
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
            if (byRecord && Roster_IsPlayerInMinors((void *)id)) {
                ok = 0;
            }
            if (!byRecord && Roster_IsPlayerInMajors((void *)id)) {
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
    *out = *(u16 *)fn_1_87FE8(list, Random_GetBelow(fn_1_873A4(list)));
    IdList_Destroy(list, -1);
    return 1;
}
#pragma use_lmw_stmw reset
/* list of numbers that the shared container of another file keeps in blocks */
typedef struct { u8 data[0x120]; } List4784B8;
extern void *fn_1_46A96C(void *);
extern void *fn_1_46A9A8(void *, s32);
extern s32 fn_1_46AA00(List4784B8 *, s32 *);
extern s32 fn_1_46AA04(void *);
extern s32 *fn_1_46AA08(List4784B8 *, u16);
extern void *LifeContactBook_GetAt(void *, s32);
extern s32 LifeContact_GetKind(void *);
extern s32 Life_FindClubIndex(u8);
extern u16 Life_GetPlayerId(void);
extern u8 LifeContact_GetTrust(void *);
extern void LifeTalk_QueueLine(s32, s32);
extern void LifeTalk_QueueGirlTalk(s32, s32);
extern void LifeTalk_QueueNews(s32, s32);
extern void LifeTalk_SetNumber(s32, u32);
extern void fn_1_4649B0(s32, u16);
extern void LifeTalk_SetPlayer(s32, u16);
extern void LifeTalk_SetText(s32, s32);
extern void LifeContact_SetDaysSinceTalk(void *, s16);
extern void LifeTalkCall_SetContact(void *);
extern s32 Life_GetSpouse(void);
extern u32 Life_IsDating(s32);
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
            if (team == Life_FindClubIndex(PlayerTable_GetRecordTeam((void *)id))) {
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
extern u32 fn_1_4A3A3C(void);
extern void fn_1_4A3A24(u32);
extern s32 fn_1_4A3D54(void);
extern u32 fn_1_4A3D68(void);
extern s32 Life_GetFiancee(void);
extern void Life_SetSpouse(s32);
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
        LifeTalk_QueueGirlTalk(EV_GIRL_LADY_MAIN_ENCOUNTER_2, 0);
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
                LifeTalk_QueueLine(EV_SIGN_SESSION_FIRST_ELDER, 0);
            } else {
                LifeTalk_QueueLine(EV_SIGN_SESSION_ELDER, 0);
            }
            LifeTalk_SetPlayer(0, player);
            fn_1_4649B0(0, player);
            break;
        case 2:
            if (fn_1_4A3D68() == 0) {
                LifeTalk_QueueLine(EV_SIGN_SESSION_FIRST_YOUNGER, 0);
            } else {
                LifeTalk_QueueLine(EV_SIGN_SESSION_YOUNGER, 0);
            }
            LifeTalk_SetPlayer(0, player);
            fn_1_4649B0(0, player);
            break;
        }
        Life_AddFans(20000);
        return;
    }
    if (LifeDayFlags_IsWeddingDay((u32 *)LifeDay_GetFlags()) == 0) {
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
            LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_CASTER_NOFRIEND, 0);
            break;
        case 7:
            LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_LADY_NOFRIEND, 0);
            break;
        default:
            LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_DEFAULT_NOFRIEND, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(2, which));
            break;
        }
    } else {
        switch (partner) {
        case 6:
            LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_CASTER, 0);
            break;
        case 7:
            LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_LADY, 0);
            break;
        default:
            LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_DEFAULT, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(2, which));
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
                        LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_COMMENT_OAKLEY, 0);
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
        LifeTalk_QueueGirlTalk(EV_GIRL_WEDDING_END, 0);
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
    LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(cost * 100)));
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
    ((LifeContact *)arg0)->trust = Math_GetSmallerU8_478E1C(arg1, 100);
}

s32 Math_GetSmallerU8_478E1C(s32 a, s32 b) {
    return a < b ? a : (u8)b;
}
extern s32 fn_1_46E358(s32 *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern u32 Season_GetToday(void);
extern s32 Season_GetYearIndex(void);
extern s32 Schedule_HasTeamGame(void *, s32);
extern u8 Life_GetEnergy(void);
extern s32 Life_IsRetirementPlanned(void);
extern void Life_StartDating(s32);
extern u32 Random_GetRange(s32, s32);
extern void Life_AddEnergy(s32);
extern void LifeContact_AddTrust(void *, s32);
extern s32 Schedule_IsNightGame(void *);
extern void fn_1_4A3AA8(s32);
extern void fn_1_4A3AD4(s32);
extern void Life_SetMatchGuest(s32);
/* what the coach tells a starter, a reliever and a batter to work on (16-bit codes) */
typedef struct { u16 code[5]; } PitchText_478E34;
typedef struct { PitchText_478E34 of; } __attribute__((aligned(4))) PitchCopy_478E34;
typedef struct { u16 code[10]; } ReliefText_478E34;
typedef struct { ReliefText_478E34 of; } __attribute__((aligned(4))) ReliefCopy_478E34;
typedef struct { u16 code[6]; } BatText_478E34;
typedef struct { BatText_478E34 of; } __attribute__((aligned(4))) BatCopy_478E34;
__declspec(section ".rodata") static PitchText_478E34 pitchText_478E34 = { { /* mitt */ 0x108, 0x104, 0x10F, 0x10F, 0xFFFF } };
__declspec(section ".rodata") static ReliefText_478E34 reliefText_478E34 = { { /* 1B's mitt */ 0xCC, 0xDD, 0x26, 0x10E, 0, 0x108, 0x104, 0x10F, 0x10F, 0xFFFF } };
__declspec(section ".rodata") static BatText_478E34 batText_478E34 = { { /* glove */ 0x102, 0x107, 0x10A, 0x111, 0x100, 0xFFFF } };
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
        place = (s32)Schedule_FindTeamGame((void *)today, team);
        home = Schedule_HasTeamGame((void *)today, team);
        mood = Life_GetEnergy();
        if (type == 2 && (id == 12 || id == 14)) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            if (Life_IsRetirementPlanned() == 0 && day >= 1 && today <= Season_GetMonthEnd((void *)Season_GetCalendar(), 7)) {
                LifeTalk_QueueGirlTalk(EV_CP_TALK_KANTOKU, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_CP_TALK_KANTOKU_2, 0);
            }
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && (id == 13 || id == 15)) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            if (Life_IsPitcher() != 0) {
                LifeTalk_QueueGirlTalk(EV_CP_TALK_COACH_PITCHER, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_CP_TALK_COACH_BATTER, 0);
            }
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 1) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            LifeTalk_QueueNews(EV_AGENT_MATTHEW_PHONE_CALL, 0);
            LifeTalkCall_SetContact(caller);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(500)));
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 2) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            LifeTalk_QueueNews(EV_AGENT_JOSHUR_PHONE_CALL, 0);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(500)));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 3) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            LifeTalk_QueueNews(EV_AGENT_MICHAEL_PHONE_CALL, 0);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(500)));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 4) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            LifeTalk_QueueNews(EV_AGENT_JACOB_PHONE_CALL, 0);
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(500)));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 5) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            if (LifeContact_GetTrust(caller) >= 60) {
                LifeTalk_QueueNews(EV_AGENT_DARRYL_PHONE_CALL_HIGH_FRIENDLY, 0);
            } else {
                LifeTalk_QueueNews(EV_AGENT_DARRYL_PHONE_CALL_LOW_FRIENDLY, 0);
            }
            LifeTalk_SetNumber(0, 500);
            LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(500)));
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 20) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            LifeTalk_QueueGirlTalk(EV_CP_TALK_SPONSOR, 0);
            if (role == 2) {
                PitchCopy_478E34 name;
                name.of = pitchText_478E34;
                LifeTalk_SetText(0, (s32)name.of.code);
            } else if (role == 3) {
                ReliefCopy_478E34 name;
                name.of = reliefText_478E34;
                LifeTalk_SetText(0, (s32)name.of.code);
            } else {
                BatCopy_478E34 name;
                name.of = batText_478E34;
                LifeTalk_SetText(0, (s32)name.of.code);
            }
            LifeTalkCall_SetContact(caller);
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 21) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            LifeTalk_QueueGirlTalk(EV_CP_TALK_TRAINER, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(5, 5));
            LifeTalk_SetNumber(0, 300);
            LifeTalk_SetText(1, (s32)((u16 *)LifeText_FormatDollars(300)));
            LifeTalkCall_SetContact(caller);
        }
        if (type == 1) {
            LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
            if (id == LifeSeason_GetOakley()) {
                LifeTalk_QueueGirlTalk(EV_CP_TALK_LATTER_OAKLEY_LUNCH, 0);
                LifeTalk_SetPlayer(0, LifeSeason_GetOakley());
                fn_1_4649B0(0, LifeSeason_GetOakley());
                LifeTalk_SetNumber(0, 300);
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(300)));
                LifeTalkCall_SetContact(caller);
            } else {
                if (PackedPlayer_GetProYears(player) <= PackedPlayer_GetProYears(PlayerTable_GetById(LifeContact_GetId(caller)))) {
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_LATTER_ELDER_LUNCH, 0);
                } else {
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_FRONT_YOUNGER, 0);
                }
                LifeTalk_SetNumber(0, 300);
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(300)));
                LifeTalk_SetPlayer(0, LifeContact_GetId(caller));
                fn_1_4649B0(0, LifeContact_GetId(caller));
                LifeTalkCall_SetContact(caller);
            }
            LifeContact_SetDaysSinceTalk(caller, 0);
        }
        if (type == 2 && id == 6) {
            if (Life_GetSpouse() == 6) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_CASTER, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CASTER, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_CASTER, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 7) {
            if (Life_GetSpouse() == 7) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_LADY, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_LADY, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
            } else {
                if (Life_IsDating(7) != 0) {
                    LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
                    LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_LADY, 0);
                } else if (LifeGirl_WouldDate(7) != 0) {
                    LifeTalk_QueueGirlTalk(EV_GIRL_LADY_MAIN_FALL_LOVE, 0);
                    Life_StartDating(7);
                } else {
                    switch (Random_GetRange(0, 3)) {
                    case 0:
                        LifeTalk_QueueGirlTalk(EV_GIRL_LADY_MAIN_VOLUNTEER_1, 0);
                        break;
                    case 1:
                        LifeTalk_QueueGirlTalk(EV_GIRL_LADY_MAIN_VOLUNTEER_2, 0);
                        break;
                    case 2:
                        LifeTalk_QueueGirlTalk(EV_GIRL_LADY_MAIN_VOLUNTEER_3, 0);
                        break;
                    }
                }
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 8) {
            if (Life_GetSpouse() == 8) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_DOCTOR, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_DOCTOR, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
            } else {
                if (Life_IsDating(8) != 0) {
                    if (Random_GetRange(0, 3) < 2 || LifePerson_IsBirthdayToday(8) != 0) {
                        LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
                        LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_DOCTOR, 0);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_LOVE_START, 0);
                        Life_AddEnergy(30);
                        if (mood > 60) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_LOVE_3, 0);
                        } else if (mood > 30) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_LOVE_2, 0);
                        } else {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_LOVE_1, 0);
                        }
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_END, 0);
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 0);
                        LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP_NPC, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(2, id - 6));
                        LifeContact_AddTrust(caller, 5);
                    }
                } else {
                    LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_START, 0);
                    Life_AddEnergy(30);
                    if (mood > 60) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_3, 0);
                    } else if (mood > 30) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_2, 0);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_1, 0);
                    }
                    LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_MEDICAL_CHECK_END, 0);
                    if (LifeGirl_WouldDate(id) != 0 && LifeSeason_GetDayPart() == 0 && home != 0 && Schedule_IsNightGame((void *)place) == 1 &&
                        Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                        if (Life_IsPitcher() != 0) {
                            if (Life_HasNextStart() != 0) {
                                if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_FALL_LOVE_1, 0);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(id);
                                    fn_1_4A3AD4(1);
                                }
                            } else if (Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_FALL_LOVE_1, 0);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                                fn_1_4A3AD4(1);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_FALL_LOVE_1, 0);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                            fn_1_4A3AD4(1);
                        }
                    }
                    LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 0);
                    LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP_NPC, 0);
                    LifeTalk_SetText(0, (s32)LifeText_GetName(2, id - 6));
                    LifeContact_AddTrust(caller, 5);
                }
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 9) {
            if (Life_GetSpouse() == 9) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_SHOP, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_SHOP, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_SHOP, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 10) {
            if (Life_GetSpouse() == 10) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_ACTRESS, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_ACTRESS, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_ACTRESS, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == 11) {
            if (Life_GetSpouse() == 11) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_WAITRESS, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_WAITRESS, 0);
                LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_CP_CALL, 0);
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_WAITRESS, 0);
                LifeContact_SetDaysSinceTalk(caller, 0);
            }
        }
        if (type == 2 && id == Life_GetSpouse() && id > 11) {
            LifeTalk_QueueGirlTalk(EV_GIRL_TALK_FACE_DEFAULT_WIFE, 0);
            LifeTalk_QueueGirlTalk(EV_WIFE_TALK_COMMON, 0);
            LifeTalk_QueueGirlTalk(EV_WIFE_TALK_CHOICE, 0);
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern void LifeTalk_SetOutcome(void);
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
        idx = (s32)LifeChoiceList_GetChoice(1);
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
        flag = Schedule_HasTeamGame((void *)a, b);
        place = (s32)Schedule_FindTeamGame((void *)a, b);
        Life_GetEnergy();
        msgs.of = dateTalks_479AA0;
        switch (id) {
        case 6:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_CASTER_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime((void *)Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame((void *)place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_CASTER, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_CASTER, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_CASTER, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_NICE_CASTER, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_CASTER_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetNumber(0, m);
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_GOOD_CASTER, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_CASTER_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_BAD_CASTER, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_CASTER_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_SAME_CASTER, 1);
            }
            break;
        case 7:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_LADY_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime((void *)Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame((void *)place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_LADY, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_LADY, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_LADY, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_NICE_LADY, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_LADY_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_GOOD_LADY, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_LADY_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_BAD_LADY, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_LADY_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_SAME_LADY, 1);
            }
            break;
        case 8:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_DOCTOR_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime((void *)Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame((void *)place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_DOCTOR, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_DOCTOR, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_DOCTOR, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_NICE_DOCTOR, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_DOCTOR_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_GOOD_DOCTOR, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_DOCTOR_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_BAD_DOCTOR, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_DOCTOR_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_SAME_DOCTOR, 1);
            }
            break;
        case 9:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_SHOP_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime((void *)Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame((void *)place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_SHOP, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_SHOP, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_SHOP, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_NICE_SHOP, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_SHOP_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_GOOD_SHOP, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_SHOP_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_BAD_SHOP, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_SHOP_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_SAME_SHOP, 1);
            }
            break;
        case 10:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_ACTRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime((void *)Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame((void *)place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_ACTRESS, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else if (Life_GetSpouse() == 0) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_ACTRESS, 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else if (Life_GetSpouse() == 0) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_ACTRESS, 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_NICE_ACTRESS, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_ACTRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_GOOD_ACTRESS, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_ACTRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_BAD_ACTRESS, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_ACTRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_SAME_ACTRESS, 1);
            }
            break;
        case 11:
            if (obj == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_WAITRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                if (LifeSeason_GetDayPart() == 0 && flag != 0 && Season_IsTiebreakerTime((void *)Season_GetCalendar()) == 0 &&
                    Schedule_IsNightGame((void *)place) == 1 && Life_IsPlayerInMajors() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher() != 0) {
                        if (Life_HasNextStart() != 0) {
                            if (Life_GetDaysToStart(1) == 0 && Life_GetSpouse() == 0) {
                                if (Life_IsDating(11) != 0) {
                                    if (Life_HasItem(0xCD, 0, 1) != 0 || Life_HasItem(0xCE, 0, 1) != 0 ||
                                        Life_HasItem(0xCF, 0, 1) != 0 || Life_HasItem(0xD0, 0, 1) != 0) {
                                        if (LifeGirl_AnswerProposal(11, 0xCD) == 0) {
                                            LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_1, 0);
                                            fn_1_4A3AA8(1);
                                            Life_SetMatchGuest(11);
                                        } else if (Life_GetSpouse() == 0) {
                                            LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                            fn_1_4A3AA8(1);
                                            Life_SetMatchGuest(11);
                                        }
                                    } else if (Life_GetSpouse() == 0) {
                                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    }
                                }
                                if (Life_IsDating(11) == 0) {
                                    if (LifeGirl_WouldDate(11) != 0) {
                                        LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_1, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    } else if (Life_GetSpouse() == 0) {
                                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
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
                                        LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_1, 0);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    } else if (Life_GetSpouse() == 0) {
                                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(11);
                                    }
                                } else if (Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                }
                            }
                            if (Life_IsDating(11) == 0) {
                                if (LifeGirl_WouldDate(11) != 0) {
                                    LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_1, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                } else if (Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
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
                                    LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_1, 0);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                } else if (Life_GetSpouse() == 0) {
                                    LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(11);
                                }
                            } else if (Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(11);
                            }
                        }
                        if (Life_IsDating(11) == 0) {
                            if (LifeGirl_WouldDate(11) != 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_1, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(11);
                            } else if (Life_GetSpouse() == 0) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_AFTER_LUNCH_WAITRESS, 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(11);
                            }
                        }
                    }
                }
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_NICE_WAITRESS, 1);
            } else if (obj == 1) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_WAITRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_GOOD_WAITRESS, 1);
            } else if (obj == 2) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_WAITRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_BAD_WAITRESS, 1);
            } else if (obj == 3) {
                LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_WAITRESS_END, 1);
                LifeTalk_QueueGirlTalk(msgs.of.v[id - 6], 1);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 1);
                v = pts.v[idx];
                m = v * 100;
                LifeTalk_SetText(0, (s32)((u16 *)LifeText_FormatDollars(m)));
                LifeTalk_SetNumber(0, m);
                Life_AddMoney(-v);
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_MEAL_SAME_WAITRESS, 1);
            }
            break;
        }
        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_RESTAURANT_START, 1);
        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
void fn_1_47B350(void) {
}
