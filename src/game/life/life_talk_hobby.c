/* Functions from 0x0045FD20 to 0x00477F28 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/life/types.h"
#include "engine/gfx/random.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_hobby.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_start_days.h"
#include "game/life/life_talk_hobby.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_stage.h"
#include "game/season/season_dates.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_school_panel.h"
#include "game/season/roster_plan.h"
#include "game/life/life_event_ids.h"
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2BB28[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2BB2C[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2BB34[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2BB38[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2BB3C[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
#pragma cplusplus on
inline void fn_1_4615B0_call(VObj4615B0 *self) {
    self->vf10(0);
}
inline void VObj4615B0_vf10(VObj4615B0 *self, int a) {
    self->vf10(a);
}
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
inline void *Obj464214_vf14(Obj464214 **p) {
    return (*p)->vf14();
}
static inline void *Obj46CD30_vf14(void *p) {
    return (*(Obj46CD30 **)p)->vf14();
}
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)


extern void LifeTalk_SeeMovieAlone(void);
extern void LifeTalk_PlayChessAlone(void);
extern s32 Life_GetSkillLevel(s32);

void *Season_GetCalendar(void);
s32 Season_GetMonth(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 Season_GetToday(void);
void *Schedule_FindTeamGame();
s32 Schedule_HasTeamGame(void *, s32);

void *PlayerTable_GetById(u16);
s32 Life_GetPlayerId(void);
s32 Season_IsInPeriod(void *, s32, s32);
void Life_AddMoney(s32);


#pragma dont_inline on

#pragma dont_inline reset


u32 PackedPlayer_GetProYears(void *);
void *fn_1_483C3C(void *, u16);
s32 Life_GetSpouse(void);
u32 Life_IsDating(s32);
void fn_1_4A3AA8(s32);
s32 LifeContact_GetKind(void *);
u32 *LifePerson_GetBirthDate(u16);
u32 fn_1_107A00(s32, s32, s32);
u32 LifeContact_GetId(void *);
void *Player_GetTeam(void *);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma readonly_strings on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma readonly_strings reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern s32 Life_CountCars(void);
extern u8 *Life_GetCar(s32);
extern s32 Schedule_IsNightGame(void *);
extern void Life_SetMatchGuest(s32);
#pragma use_lmw_stmw on
#pragma dont_inline on
extern s32 Roster_GetTeamSize(void);
extern s32 Season_IsPeriodStart(void *, s32, s32);
extern void *Life_GetEquippedItem(s32);
extern s32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern s32 Life_GetAgent(void);
/* Tells what the agent says in the weeks of free agency. */
void LifeTalk_TellFreeAgentWeek(void) {
    s32 day;
    s32 place;
    u32 kind;
    LifeTalk_QueueNews(EV_AGENT_CONTRACT_BGM_START, 0);
    day = Season_GetToday();
    place = Life_GetAgent();
    kind = 0;
    if (Season_IsPeriodStart(Season_GetCalendar(), 13, day)) kind = 1;
    else if (Season_IsPeriodEnd(Season_GetCalendar(), 13, day)) kind = 2;
    if (place == 1) {
        if (kind == 1) LifeTalk_QueueNews(EV_ADD_MATTHEW_FA_1stWEEK, 0);
        else if (kind == 2) LifeTalk_QueueNews(EV_ADD_MATTHEW_FA_2ndWEEK, 0);
    }
    else if (place == 2) {
        if (kind == 1) LifeTalk_QueueNews(EV_ADD_JOSHUR_FA_1stWEEK, 0);
        else if (kind == 2) LifeTalk_QueueNews(EV_ADD_JOSHUR_FA_2ndWEEK, 0);
    }
    else if (place == 3) {
        if (kind == 1) LifeTalk_QueueNews(EV_ADD_MICHAEL_FA_1stWEEK, 0);
        else if (kind == 2) LifeTalk_QueueNews(EV_ADD_MICHAEL_FA_2ndWEEK, 0);
    }
    else if (place == 4) {
        if (kind == 1) LifeTalk_QueueNews(EV_ADD_JACOB_FA_1stWEEK, 0);
        else if (kind == 2) LifeTalk_QueueNews(EV_ADD_JACOB_FA_2ndWEEK, 0);
    }
    else if (place == 5) {
        void *mate = LifeContactBook_FindPerson(LifeContactBook_Get(), 5);
        if (mate) {
            s32 close = (u8)LifeContact_GetTrust(mate) >= 60;
            if (kind == 1) {
                if (close) LifeTalk_QueueNews(EV_ADD_DARRYL_FA_1stWEEK_GOOD, 0);
                else LifeTalk_QueueNews(EV_ADD_DARRYL_FA_1stWEEK, 0);
            } else if (kind == 2) {
                if (close) LifeTalk_QueueNews(EV_ADD_DARRYL_FA_2ndWEEK, 0);
                else LifeTalk_QueueNews(EV_ADD_DARRYL_FA_2ndWEEK_GOOD, 0);
            }
        }
    }
}

/* Gives the best article he has for a hobby. */
u16 *LifeHobby_FindBestItem(s32 kind) {
    u16 *best = 0;
    s32 first;
    s32 last;
    if (kind == 8 || kind == 9) return 0;
    first = 0;
    last = 0;
    if (kind == 1) { first = 172; last = 176; }
    else if (kind == 2) { first = 177; last = 180; }
    else if (kind == 3) { first = 18; last = 59; }
    else if (kind == 4) { first = 190; last = 195; }
    else if (kind == 6) { first = 60; last = 64; }
    else if (kind == 7) { first = 181; last = 185; }
    {
        u32 i;
        for (i = 5; i <= 8; i++) {
                u16 *item = (u16 *)Life_GetEquippedItem((u8)i);
                if (item) {
                    u16 id = *item;
                    if (first <= id && id <= last) {
                        if (!best) best = item;
                        if (*best < id) best = item;
                    }
                }
        }
    }
    if (Life_IsAtHome() && (kind == 6 || kind == 3) && !best) {
        { u32 i;
 for (i = 0; i < Life_CountHomeItems(); i++) {
            u16 *item = Life_GetHomeItem(i);
            if (item) {
                u16 id = *item;
                if (first <= id && id <= last) {
                    if (!best) best = item;
                    if (*best < id) best = item;
                }
            }
        } }
    }
    return best;
}

#pragma push
#pragma opt_propagation off
typedef struct RivalBits { u32 pad : 8; u32 day : 4; u32 month : 5; u32 rest : 15; } RivalBits;

/* Goes out with a friend or a girl: golf, darts, movies, meals, drives and what each one says. */
void LifeTalk_GoOut(void) {
    s32 useKind = 1;
    u32 player;
    s32 kind;
    void *entry;

    Life_GetPlayerTeam();
    player = Life_GetPlayerId();
    kind = (s32)LifeChoiceList_GetChoice(0);
    entry = LifePhoneMenu_GetCalled();
    if (entry) {
        if (LifeContact_GetKind(entry) == 1) {
            u32 number = PackedPlayer_GetProYears(Life_GetPlayerRecord());
            u32 other = PackedPlayer_GetProYears(PlayerTable_GetById((u16)LifeContact_GetId(entry)));
            s32 older = (u32)(u8)number <= (u32)(u8)other;
            s32 known = (u16)LifeContact_GetId(entry) == (u16)LifeSeason_GetOakley();
            s32 chance = (u8)LifeContact_GetTrust(entry) / 20 + 5;
            if (Random_GetRange(0, 10) <= chance) {
                s32 opening[10] = { 0, 12, 4, 76, 8, 2, 36, 10, 6, 30 };
                s32 closing[10] = { 0, 13, 5, 77, 9, 3, 37, 11, 7, 31 };
                if (known) LifeTalk_QueueGirlTalk(EV_CP_TALK_ELDER_OK_HOBBY, 0);
                else if (older) LifeTalk_QueueGirlTalk(EV_CP_TALK_ELDER_OK_HOBBY, 0);
                else LifeTalk_QueueGirlTalk(EV_CP_TALK_YOUNGER_OK_HOBBY, 0);
                { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                LifeTalk_QueueLine(opening[kind], 0);
                if (kind == 1) {
                    s32 same;
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    s32 team, count;
                    u32 base, value, extra;
                    u32 guest;
                    same = (u8)number == (u8)other;
                    guest = 0;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_ELDER_GO_GOLF, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, (s32)LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(1);
                    before = (u8)Life_GetSkillLevel(0);
                    if (LifeHobby_GetGolfOptions() & 2) result = LifeHobby_PlayGolfTogether(item, 2);
                    else result = LifeHobby_PlayGolfTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(0);
                    team = (s32)Player_GetTeam((void *)((u16)LifeContact_GetId(entry)));
                    count = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
                    if (count > 0 && Random_GetRange(0, 10) <= 3) {
                        guest = fn_1_107A00(team, Random_GetRange(0, count), 44);
                        while ((u16)guest == (u16)player || (u16)guest == (u16)LifeContact_GetId(entry)) {
                            guest = fn_1_107A00(team, Random_GetRange(0, count), 44);
                        }
                        if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_OAKLEY_2, 0);
                        else if (same) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_FELLOW_2, 0);
                        else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER_2, 0);
                        else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_YOUNGER_2, 0);
                        base = result[2];
                        if (result[0]) value = base + Random_GetRange(1, 10);
                        else value = base - Random_GetRange(1, 10);
                        extra = base + Random_GetRange(0, 5);
                        LifeTalk_SetNumber(0, base);
                        LifeTalk_SetNumber(1, value);
                        LifeTalk_SetNumber(2, extra);
                        { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                        fn_1_4649B0(1, (u16)guest);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        LifeTalk_SetPlayer(1, guest);
                    } else {
                        base = result[2];
                        if (result[0]) value = base + Random_GetRange(1, 10);
                        else value = base - Random_GetRange(1, 10);
                        if (known) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_OAKLEY, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER_WIN, 0);
                            else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_OAKLEY_LOSE, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else if (same) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_FELLOW, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER_WIN, 0);
                            else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER_LOSE, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else if (older) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER_WIN, 0);
                            else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_ELDER_LOSE, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_YOUNGER, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_YOUNGER_WIN, 0);
                            else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_GOLF_YOUNGER_LOSE, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        }
                    }
                    if (result[1]) LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_BROKEN, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(10, 0));
                    }
                    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                    LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                    LifeTalk_SetNumber(0, 800);
                    LifeTalk_SetText(0, LifeText_FormatDollars(800));
                    Life_AddMoney(-8);
                    LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeContact_AddTrust(entry, 5);
                    if ((u16)guest) {
                        void *contact = fn_1_483C3C(LifeContactBook_Get(), (u16)guest);
                        if (contact) {
                            LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP, 0);
                            fn_1_4649B0(0, (u16)guest);
                            LifeContact_AddTrust(contact, 5);
                        } else {
                            LifeTalk_QueueGirlTalk(EV_CP_ADD_FRIEND_PLAYER, 0);
                            fn_1_4649B0(0, (u16)guest);
                            LifeContact_AddPlayer((u16)guest, 5);
                        }
                    }
                } else if (kind == 7) {
                    u16 *item;
                    u32 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_DARTS_START, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, (s32)LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(7);
                    before = (u8)Life_GetSkillLevel(4);
                    result = LifeHobby_PlayDartsTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(4);
                    if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_FELLOW, 0);
                    else if ((u32)(u8)number < (u32)(u8)other) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER, 0);
                    else if ((u32)(u8)number > (u32)(u8)other) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_YOUNGER, 0);
                    else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_FELLOW, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    if (result[0]) {
                        if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_WIN_1, 0);
                        else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_WIN_1, 0);
                        else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_YOUNGER_WIN_1, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        if (result[2] >= 50) {
                            if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_WIN_2_MASTER, 0);
                            else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_WIN_2_MASTER, 0);
                            else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_YOUNGER_WIN_2_MASTER, 0);
                        } else {
                            if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_WIN_2_BEGINNER, 0);
                            else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_WIN_2_BEGINNER, 0);
                            else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_YOUNGER_WIN_2_BEGINNER, 0);
                        }
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    } else {
                        if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_OAKLEY_LOSE, 0);
                        else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_ELDER_LOSE, 0);
                        else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_DARTS_YOUNGER_LOSE, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    }
                    if (result[1]) LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_BROKEN, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(10, 4));
                    }
                    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                    LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(300));
                    LifeTalk_SetNumber(0, 300);
                    Life_AddMoney(-3);
                } else if (kind == 8) {
                    u32 before;
                    u8 after;
                    s32 result;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_ELDER_ENJOY_HOBBY, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, (s32)LifeText_GetName(9, kind - 1));
                    before = (u8)Life_GetSkillLevel(5);
                    result = LifeHobby_PlayChess(1);
                    after = (u8)Life_GetSkillLevel(5);
                    if (result == 1) {
                        if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_CHESS_ELDER_WIN, 0);
                        else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_CHESS_ELDER_WIN, 0);
                        else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_CHESS_YOUNGER_WIN, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    } else {
                        if (known) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_CHESS_ELDER_LOSE, 0);
                        else if (older) LifeTalk_QueueGirlTalk(EV_HOBBY_VS_CHESS_ELDER_LOSE, 0);
                        else LifeTalk_QueueGirlTalk(EV_HOBBY_VS_CHESS_YOUNGER_LOSE, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    }
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(10, 5));
                    }
                    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                } else {
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_ELDER_ENJOY_HOBBY, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, (s32)LifeText_GetName(9, kind - 1));
                    if (kind == 9) {
                        u8 *item = 0;
                        if (Life_CountCars() > 0) item = Life_GetCar(0);
                        LifeHobby_DriveCar(item, 1);
                        LifeTalk_QueueStory(EV_OMISSION_GASOLINE, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                        LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                    } else if (kind == 2) {
                        u16 *item;
                        u32 before;
                        s32 result;
                        u8 after;
                        u32 itemId;
                        item = LifeHobby_FindBestItem(2);
                        itemId = *item;
                        before = (u8)Life_GetSkillLevel(1);
                        result = LifeHobby_GoFishing(item, 1);
                        after = (u8)Life_GetSkillLevel(1);
                        if (result == 0) LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_BROKEN, 0);
                        else if (result == 1 || result == 2) LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_BAD, 0);
                        else if (result == 3) LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_LITTLE, 0);
                        else if (result == 4) LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_GOOD, 0);
                        else if (result == 5) LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_TAIRYO, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(6, itemId));
                        if (after > before) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(10, 1));
                        }
                        LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(800));
                        LifeTalk_SetNumber(0, 800);
                        Life_AddMoney(-8);
                        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                    } else if (kind == 5) {
                        s32 choice = Random_GetRange(0, 13);
                        u32 before = (u8)Life_GetSkillLevel(2);
                        LifeHobby_WatchMovie(choice, 1);
                        if ((u32)(u8)Life_GetSkillLevel(2) > before) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(10, 2));
                        }
                        LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(200));
                        LifeTalk_SetNumber(0, 200);
                        Life_AddMoney(-2);
                        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                    } else if (kind == 6) {
                        u16 *item = LifeHobby_FindBestItem(6);
                        u32 before = (u8)Life_GetSkillLevel(3);
                        LifeHobby_PlayVideoGame(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(3) > before) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(10, 3));
                        }
                        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                    }
                }
                if (kind != 1) {
                    LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeContact_AddTrust(entry, 5);
                }
                LifeTalk_QueueLine(closing[kind], 0);
            } else {
                if (known) {
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_LATTER_ELDER_NG, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                } else if (older) {
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_LATTER_ELDER_NG, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                } else {
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_LATTER_YOUNGER_NG, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                }
            }
        } else if (LifeContact_GetKind(entry) == 2) {
            u16 team = LifeContact_GetPersonId(entry);
            u16 club = team - 6;
            u16 slot = team - 1;
            s32 date = Season_GetToday();
            s32 today = Life_GetPlayerTeam();
            s32 hasCard = Schedule_HasTeamGame((void *)date, (s32)today);
            void *card = Schedule_FindTeamGame(date, today);
            s32 opening[10] = { 0, 12, 4, 76, 8, 2, 36, 10, 6, 30 };
            s32 closing[10] = { 0, 13, 5, 77, 9, 3, 37, 11, 7, 31 };
            s32 wonText[6] = { 837, 848, 856, 864, 872, 880 };
            s32 refuseText[6] = { 652, 653, 654, 655, 656, 657 };
            s32 meetText[6] = { 660, 663, 666, 669, 672, 675 };
            s32 sameText[6] = { 658, 661, 664, 667, 670, 673 };
            s32 otherText[6] = { 659, 662, 665, 668, 671, 674 };
            s32 spareText[6] = { 842, 850, 858, 866, 874, 882 };
            s32 giftText[6] = { 742, 743, 744, 745, 746, 747 };
            s32 batText[6] = { 701, 702, 703, 704, 705, 706 };
            s32 gloveText[6] = { 695, 696, 697, 698, 699, 700 };
            s32 foodText[6] = { 719, 720, 721, 722, 723, 724 };
            s32 byeText[6] = { 845, 853, 861, 869, 877, 885 };
            s32 mateText[5] = { 0, 117, 153, 170, 207 };
            if (1 <= team && team <= 5) {
                LifeTalk_QueueNews(mateText[slot], 0);
                LifeTalk_QueueLine(opening[kind], 0);
                if (kind == 1) {
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_GIRL_ENJOY_HOBBY, 0);
                    LifeTalk_SetText(0, (s32)LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, (s32)LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(1);
                    before = (u8)Life_GetSkillLevel(0);
                    if (LifeHobby_GetGolfOptions() & 2) result = LifeHobby_PlayGolfTogether(item, 2);
                    else result = LifeHobby_PlayGolfTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(0);
                    if (result[1]) LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_BROKEN, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(10, 0));
                    }
                    LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(800));
                    LifeTalk_SetNumber(0, 800);
                    Life_AddMoney(-8);
                } else if (kind == 7) {
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_GIRL_ENJOY_HOBBY, 0);
                    LifeTalk_SetText(0, (s32)LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, (s32)LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(7);
                    before = (u8)Life_GetSkillLevel(4);
                    result = LifeHobby_PlayDartsTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(4);
                    if (result[1]) LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_BROKEN, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(10, 4));
                    }
                    LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(300));
                    LifeTalk_SetNumber(0, 300);
                    Life_AddMoney(-3);
                } else if (kind == 8) {
                    u8 before;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_GIRL_ENJOY_HOBBY, 0);
                    LifeTalk_SetText(0, (s32)LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, (s32)LifeText_GetName(9, kind - 1));
                    before = (u8)Life_GetSkillLevel(5);
                    LifeHobby_PlayChess(1);
                    if ((u32)(u8)Life_GetSkillLevel(5) > before) {
                        LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(10, 5));
                    }
                } else {
                    u8 before;
                    LifeTalk_QueueGirlTalk(EV_CP_TALK_GIRL_ENJOY_HOBBY, 0);
                    LifeTalk_SetText(0, (s32)LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, (s32)LifeText_GetName(9, kind - 1));
                    if (kind == 9) {
                        u8 *item = 0;
                        if (Life_CountCars() > 0) item = Life_GetCar(0);
                        LifeHobby_DriveCar(item, 1);
                        LifeTalk_QueueStory(EV_OMISSION_GASOLINE, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                        LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                    } else if (kind == 2) {
                        u16 *item = LifeHobby_FindBestItem(2);
                        before = (u8)Life_GetSkillLevel(1);
                        LifeHobby_GoFishing(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(1) > before) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(10, 1));
                        }
                        LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(800));
                        LifeTalk_SetNumber(0, 800);
                        Life_AddMoney(-8);
                    } else if (kind == 5) {
                        s32 choice = Random_GetRange(0, 13);
                        before = (u8)Life_GetSkillLevel(2);
                        LifeHobby_WatchMovie(choice, 1);
                        if ((u32)(u8)Life_GetSkillLevel(2) > before) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(10, 2));
                        }
                        LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                        LifeTalk_SetNumber(0, 200);
                        LifeTalk_SetText(0, LifeText_FormatDollars(200));
                        Life_AddMoney(-2);
                    } else if (kind == 6) {
                        u16 *item = LifeHobby_FindBestItem(6);
                        before = (u8)Life_GetSkillLevel(3);
                        LifeHobby_PlayVideoGame(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(3) > before) {
                            LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(10, 3));
                        }
                    }
                }
                LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP_NPC, 0);
                LifeTalk_SetText(0, (s32)LifeText_GetName(3, slot));
                LifeContact_AddTrust(entry, 5);
                LifeTalk_QueueLine(closing[kind], 0);
            } else {
                s32 chance = (u8)LifeContact_GetTrust(entry) / 20 + 5;
                if (Random_GetRange(0, 10) <= chance) {
                    s32 same;
                    RivalBits *info;
                    LifeTalk_QueueGirlTalk(meetText[club], 0);
                    same = 0;
                    info = (RivalBits *)LifePerson_GetBirthDate(team);
                    if (info->day == ((s32 (*)(void *))Season_GetMonth)(Season_GetCalendar()) && info->month == ((s32 (*)(void *))Season_GetDayOfMonth)(Season_GetCalendar())) same = 1;
                    if (same) {
                        if (Life_IsDating(team)) {
                            LifeTalk_QueueGirlTalk(sameText[club], 0);
                            LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_PRESENT, 0);
                        } else {
                            LifeTalk_QueueGirlTalk(otherText[club], 0);
                            LifeTalk_QueueGirlTalk(EV_GIRL_TALK_EXECUTE_PRESENT, 0);
                        }
                    }
                    LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 0);
                    if (useKind) {
                        LifeTalk_QueueLine(opening[kind], 0);
                        LifeTalk_QueueGirlTalk(EV_CP_TALK_GIRL_ENJOY_HOBBY, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(2, club));
                        LifeTalk_SetText(1, (s32)LifeText_GetName(9, kind - 1));
                        if (kind == 1) {
                            u16 *item = LifeHobby_FindBestItem(1);
                            u32 before = (u8)Life_GetSkillLevel(0);
                            s32 result;
                            LifeTalk_QueueGirlTalk(batText[club], 0);
                            result = LifeHobby_PlayGolf(item, 1);
                            if (result == 0) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_BROKEN, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(6, *item));
                                LifeTalk_SetOutcome(2);
                            } else if (result == 1 || result == 2) LifeTalk_SetOutcome(2);
                            else if (result == 3 || result == 4) LifeTalk_SetOutcome(1);
                            else if (result == 5) LifeTalk_SetOutcome(0);
                            if ((u32)(u8)Life_GetSkillLevel(0) > before) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(10, 0));
                            }
                            LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                            LifeTalk_SetNumber(0, 800);
                            LifeTalk_SetText(0, LifeText_FormatDollars(800));
                            Life_AddMoney(-8);
                        } else if (kind == 7) {
                            u16 *item;
                            u32 before;
                            u8 *result;
                            u8 after;
                            u32 itemId;
                            item = LifeHobby_FindBestItem(7);
                            itemId = *item;
                            before = (u8)Life_GetSkillLevel(4);
                            result = LifeHobby_PlayDartsTogether(item, 1);
                            after = (u8)Life_GetSkillLevel(4);
                            if (result[1]) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_BROKEN, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(6, itemId));
                            }
                            if (result[0]) LifeTalk_SetOutcome(0);
                            else LifeTalk_SetOutcome(1);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(10, 4));
                            }
                            LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                            LifeTalk_SetNumber(0, 300);
                            LifeTalk_SetText(0, LifeText_FormatDollars(300));
                            Life_AddMoney(-3);
                        } else if (kind == 8) {
                            u32 before = (u8)Life_GetSkillLevel(5);
                            s32 result = LifeHobby_PlayChess(1);
                            u8 after = (u8)Life_GetSkillLevel(5);
                            if (result == 1) LifeTalk_SetOutcome(0);
                            else LifeTalk_SetOutcome(1);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(10, 5));
                            }
                        } else if (kind == 9) {
                            u8 *item = 0;
                            if (Life_CountCars() > 0) item = Life_GetCar(Random_GetBelow(Life_CountCars()));
                            if (LifeHobby_DriveCar(item, 1) == 0) LifeTalk_SetOutcome(0);
                            else {
                                LifeTalk_QueueGirlTalk(foodText[club], 0);
                                LifeTalk_SetOutcome(1);
                            }
                            LifeTalk_QueueStory(EV_OMISSION_GASOLINE, 0);
                            LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                            LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                        } else if (kind == 2) {
                            u16 *item = LifeHobby_FindBestItem(2);
                            u32 itemId = *item;
                            u32 before = (u8)Life_GetSkillLevel(1);
                            LifeTalk_QueueGirlTalk(gloveText[club], 0);
                            LifeTalk_SetText(0, (s32)LifeText_GetName(6, itemId));
                            if ((u32)(u8)Life_GetSkillLevel(1) > before) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(10, 1));
                            }
                            LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                            LifeTalk_SetNumber(0, 500);
                            LifeTalk_SetText(0, LifeText_FormatDollars(500));
                            Life_AddMoney(-5);
                        } else if (kind == 5) {
                            s32 choice = Random_GetRange(0, 13);
                            u32 before = (u8)Life_GetSkillLevel(2);
                            s32 result = LifeHobby_WatchMovie(choice, 1);
                            u8 after = (u8)Life_GetSkillLevel(2);
                            if (result == 2) LifeTalk_SetOutcome(2);
                            else if (result == 0) LifeTalk_SetOutcome(1);
                            else if (result == 1) LifeTalk_SetOutcome(0);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(10, 2));
                            }
                            LifeTalk_QueueStory(EV_HANYOU_PAY_OUT, 0);
                            LifeTalk_SetNumber(0, 200);
                            LifeTalk_SetText(0, LifeText_FormatDollars(200));
                            Life_AddMoney(-2);
                        } else if (kind == 6) {
                            u16 *item;
                            u32 before;
                            u32 result;
                            u8 after;
                            item = LifeHobby_FindBestItem(6);
                            before = (u8)Life_GetSkillLevel(3);
                            result = LifeHobby_PlayVideoGame(item, 1);
                            after = (u8)Life_GetSkillLevel(3);
                            if ((u8)result == 0) LifeTalk_SetOutcome(1);
                            else if ((u8)result == 15) {
                                LifeTalk_SetOutcome(0);
                                LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_THROWAWAY, 0);
                            }
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(EV_HOBBY_SKILL_UP, 0);
                                LifeTalk_SetText(0, (s32)LifeText_GetName(10, 3));
                            }
                        }
                        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
                        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 0);
                        LifeTalk_QueueGirlTalk(wonText[club], 0);
                    } else {
                        if (!LifeSeason_GetDayPart() && hasCard && Schedule_IsNightGame(card) == 1 && Life_IsPlayerInMajors() && Player_GetAbsence((void *)((u16)Life_GetPlayerId())) != 1) {
                            if (Life_IsPitcher()) {
                                if (Life_HasNextStart()) {
                                    if (!Life_GetDaysToStart(1)) {
                                        if (!Life_GetSpouse()) {
                                            if ((s32)team == 11) {
                                                if (Life_IsDating(11)) {
                                                    if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                        if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_1, 0);
                                                    }
                                                } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_1, 0);
                                            } else {
                                                LifeTalk_QueueGirlTalk(giftText[club], 0);
                                            }
                                            fn_1_4A3AA8(1);
                                            Life_SetMatchGuest(team);
                                        }
                                    }
                                } else {
                                    if (!Life_GetSpouse()) {
                                        if ((s32)team == 11) {
                                            if (Life_IsDating(11)) {
                                                if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                    if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_1, 0);
                                                }
                                            } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_1, 0);
                                        } else {
                                            LifeTalk_QueueGirlTalk(giftText[club], 0);
                                        }
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(team);
                                    }
                                }
                            } else {
                                if (!Life_GetSpouse()) {
                                    if ((s32)team == 11) {
                                        if (Life_IsDating(11)) {
                                            if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_1, 0);
                                            }
                                        } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_1, 0);
                                    } else {
                                        LifeTalk_QueueGirlTalk(giftText[club], 0);
                                    }
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(team);
                                }
                            }
                        }
                    }
                    LifeTalk_QueueGirlTalk(byeText[club], 0);
                } else {
                    LifeTalk_QueueGirlTalk(refuseText[club], 0);
                    LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 0);
                }
            }
        }
    }
}
#pragma pop

#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* Asks which article to use for a hobby alone, or plays chess or sees the movie. */
void LifeTalk_StartHobbyAlone(void) {
    switch ((s32)LifeChoiceList_GetChoice(0xB)) {
    case 1:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_GOLF_ITEM, 0);
        break;
    case 2:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_FISHING_ITEM, 0);
        break;
    case 3:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_BOOK_ITEM, 0);
        break;
    case 4:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_MUSIC_ITEM, 0);
        break;
    case 5:
        LifeTalk_SeeMovieAlone();
        break;
    case 6:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_GAME_ITEM, 0);
        break;
    case 7:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_DARTS_ITEM, 0);
        break;
    case 8:
        LifeTalk_PlayChessAlone();
        break;
    case 9:
        LifeTalk_QueueGirlTalk(EV_HOBBY_SELECT_CAR_ITEM, 0);
        break;
    }
}

/* Practises golf alone and tells it. */
void LifeTalk_PlayGolfAlone(void) {
    u16 *p = LifeChoiceList_GetChosenItem(4);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(0);
    s32 kind;
    s32 b;
    if (LifeHobby_GetGolfOptions() & 2) {
        kind = LifeHobby_PlayGolf(p, 2);
    } else {
        kind = LifeHobby_PlayGolf(p, 1);
    }
    b = Life_GetSkillLevel(0);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_PRACTICE_CLUB_BROKEN, 0);
    } else if (kind == 1) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_PRACTICE_CLUB_LOSE, 0);
    } else if (kind == 2) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_PRACTICE_MISS, 0);
    } else if (kind == 3) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_PRACTICE_200, 0);
    } else if ((u32)(kind - 4) <= 1) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_PRACTICE_ANTEI, 0);
    }
    LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_END_FRIEND, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_END_SKILLUP, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GOLF_END, 0);
    }
    LifeTalk_SetNumber(0, 0x320);
    Life_AddMoney(-8);
    LifeTalk_SetText(0, LifeText_FormatDollars(0x320));
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
}

/* Plays darts alone and tells it. */
void LifeTalk_PlayDartsAlone(void) {
    extern s32 LifeHobby_PlayDarts(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(5);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(4);
    s32 kind = LifeHobby_PlayDarts(p, 1);
    s32 b = Life_GetSkillLevel(4);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_GO_BROKEN, 0);
    } else if ((u32)(kind - 1) <= 2) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_GO_BAD, 0);
    } else if ((u32)(kind - 4) <= 1) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_GO_GOOD, 0);
    }
    LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_END_FRIEND, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_END_SKILLUP, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_DARTS_END, 0);
    }
    LifeTalk_SetNumber(0, 0xc8);
    Life_AddMoney(-2);
    LifeTalk_SetText(0, LifeText_FormatDollars(0xc8));
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
}
void Life_AddMoney(s32);
s32 Life_GetSkillLevel(s32);
/* Goes fishing alone and tells it. */
void LifeTalk_GoFishingAlone(void) {
    u16 *p;
    u16 id;
    s32 a;
    s32 n;
    s32 b;

    p = LifeChoiceList_GetChosenItem(6);
    id = *p;
    a = Life_GetSkillLevel(1);
    n = LifeHobby_GoFishing(p, 1);
    b = Life_GetSkillLevel(1);
    {
        s32 t[4] = {0xC, 0xD, 0xE, 0x10};
        LifeTalk_QueueGirlTalk(t[Random_GetRange(0, 4)], 0);
    }
    if (n == 0) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_BROKEN, 0);
    } else if ((u32)(n - 1) <= 1) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_BAD, 0);
    } else if (n == 3) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_LITTLE, 0);
    } else if (n == 4) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_GOOD, 0);
    } else if (n == 5) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_FISH__RESULT_TAIRYO, 0);
    }
    LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_FISH_END_FRIEND, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_FISH_END_SKILLUP, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_FISH_END, 0);
    }
    LifeTalk_SetNumber(0, 0x1F4);
    Life_AddMoney(-5);
    LifeTalk_SetText(0, LifeText_FormatDollars(0x1F4));
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
}
s32 Season_IsInPeriod(void *, s32, s32);
s32 Season_GetToday(void);
void *Season_GetCalendar(void);
#pragma use_lmw_stmw on
/* Goes for a drive alone and tells it. */
void LifeTalk_DriveAlone(void) {
    u8 *p;
    s32 team;

    p = (u8 *)LifeChoiceList_GetChosenItem(7);
    LifeHobby_DriveCar(p, 1);
    {
        s32 t[12] = {0, 0x7C, 0x7E, 0x7A, 0x7B, 0x78, 0x81, 0x79, 0x7D, 0x82, 0x84, 0x83};
        LifeTalk_QueueGirlTalk(EV_DRIVE_CAR, 0);
        LifeTalk_QueueLine(EV_BG_DRIVE_IN, 0);
        if (*p == 6) {
            team = Season_GetToday();
            if (Season_IsInPeriod(Season_GetCalendar(), 0x17, team) != 0 || Season_IsInPeriod(Season_GetCalendar(), 0x18, team) != 0 ||
                Season_IsInPeriod(Season_GetCalendar(), 0x19, team) != 0) {
                LifeTalk_QueueGirlTalk(EV_HOBBY_DRIVE_CONVERTIBLE_SUMMER, 0);
            } else if (Season_IsInPeriod(Season_GetCalendar(), 0x1B, team) != 0 || Season_IsInPeriod(Season_GetCalendar(), 0x1C, team) != 0 ||
                       Season_IsInPeriod(Season_GetCalendar(), 0x11, team) != 0) {
                LifeTalk_QueueGirlTalk(EV_HOBBY_DRIVE_CONVERTIBLE_WINTER, 0);
            } else {
                LifeTalk_QueueGirlTalk(EV_HOBBY_DRIVE_CONVERTIBLE, 0);
            }
        } else {
            LifeTalk_QueueGirlTalk(t[*p], 0);
        }
    }
    LifeTalk_QueueStory(EV_OMISSION_GASOLINE, 0);
    LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(*p) * 100));
    LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(*p) * 100);
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
    LifeTalk_QueueLine(EV_BG_DRIVE_OUT, 0);
}
#pragma use_lmw_stmw reset

/* Listens to a CD and tells it. */
void LifeTalk_ListenMusicAlone(void) {
    extern s32 LifeHobby_ListenToMusic(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(8);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(2);
    s32 kind = LifeHobby_ListenToMusic(p, 1);
    s32 b = Life_GetSkillLevel(2);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUSIC_SLEEP, 0);
    } else if (kind == 1) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUSIC_HEADACH, 0);
    } else if (kind == 2) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUSIC_MOOD, 0);
    } else if ((u32)(kind - 3) <= 1) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUSIC_MOVE, 0);
    } else if (kind == 5) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUSIC_RELUX, 0);
    }
    LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    if (b > a) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUISIC_END_SKILLUP, 0);
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_MUSIC_END, 0);
    }
}

/* Plays a video game and tells it. */
void LifeTalk_PlayGameAlone(void) {
    u16 *p = LifeChoiceList_GetChosenItem(9);
    s32 id = *p;
    s32 a = Life_GetSkillLevel(3);
    u32 kind = LifeHobby_PlayVideoGame(p, 1);
    s32 b = Life_GetSkillLevel(3);
    if ((u8)kind == 0) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_BAD, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    } else if ((u8)kind != 0 && (u8)kind < 0xf) {
        if (id == 0x3c || id == 0x3f) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_STAGE, 0);
        } else if (id == 0x40 || id == 0x3d) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_STORY, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_WIN, 0);
        }
        LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_CLEAR, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    }
    if (b > a) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_END_SKILLUP, 0);
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_GAME_END, 0);
    }
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
}

/* Reads a book and tells it. */
void LifeTalk_ReadBookAlone(void) {
    extern s32 LifeHobby_ReadBook(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(10);
    s32 id = *p;
    s32 a = Life_GetSkillLevel(2);
    s32 kind = LifeHobby_ReadBook(p, 1);
    s32 b = Life_GetSkillLevel(2);
    if ((u8)kind == 0) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_DIFICULT_AN, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_DIFICULT, 0);
        }
    } else if ((u8)kind > 0 && (u8)kind <= 8) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_LITTLE_AN, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_LITTLE, 0);
        }
    } else if ((u8)kind > 8 && (u8)kind < 15) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_EASY_AN, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_EASY, 0);
        }
    } else {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_FINISH_AN, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_FINISH, 0);
        }
    }
    LifeTalk_SetText(0, (s32)LifeText_GetName(6, id));
    if (b > a) {
        LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_END_SKILLUP, 0);
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_BOOK_END, 0);
    }
}

/* Plays chess and tells it. */
void LifeTalk_PlayChessAlone(void) {
    s32 prev = Life_GetSkillLevel(5);
    s32 cur;
    LifeHobby_PlayChess(1);
    cur = Life_GetSkillLevel(5);
    if (cur > prev) {
        if (cur == 1) {
            LifeTalk_QueueGirlTalk(EV_HOBBY_CHESS_FRIEND, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_HOBBY_CHESS_SKILLUP, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(EV_HOBBY_CHESS, 0);
    }
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
}

/* Sees a movie and tells it. */
void LifeTalk_SeeMovieAlone(void) {
    s32 v = Random_GetRange(0, 0xd);
    LifeHobby_WatchMovie(v, 1);
    LifeTalk_QueueGirlTalk(EV_HOBBY_MOVIE, 0);
    LifeTalk_SetText(0, (s32)LifeText_GetName(0x12, v));
    LifeTalk_SetNumber(0, 0xc8);
    Life_AddMoney(-2);
    LifeTalk_SetText(1, LifeText_FormatDollars(0xc8));
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
}
