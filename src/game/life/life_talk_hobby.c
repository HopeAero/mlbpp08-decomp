/* Functions from 0x0045FD20 to 0x00477F28 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2BB28[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2BB2C[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2BB34[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2BB38[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2BB3C[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
#pragma cplusplus on
struct VObj4615B0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(int a);
};
inline void fn_1_4615B0_call(void *p) {
    ((VObj4615B0 *)p)->vf10(0);
}
inline void VObj4615B0_vf10(void *p, int a) {
    ((VObj4615B0 *)p)->vf10(a);
}
class Obj462108 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
class Obj464214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
inline void *Obj464214_vf14(Obj464214 **p) {
    return (*p)->vf14();
}
class Obj46CD30 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj46CD30_vf14(void *p) {
    return (*(Obj46CD30 **)p)->vf14();
}
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void LifeTalk_QueueLine(s32, s32);
extern void LifeTalk_GoOut(void);
extern void LifeTalk_PlayGolfAlone(void);
extern void LifeTalk_PlayDartsAlone(void);
extern void LifeTalk_GoFishingAlone(void);
extern void LifeTalk_DriveAlone(void);
extern void LifeTalk_ListenMusicAlone(void);
extern void LifeTalk_PlayGameAlone(void);
extern void LifeTalk_ReadBookAlone(void);
void LifeTalk_StartHobbyAlone(void);
extern void LifeTalk_QueueNews(s32, s32);
extern s32 Random_GetRange(s32, s32);
extern s32 LifeHobby_WatchMovie(s32, s32);
extern s32 LifeText_GetName(s32, s32);
extern s32 Random_GetBelow(s32);

extern void LifeTalk_QueueGirlTalk(int, int);

extern s32 LifeChoiceList_GetChoice(s32);
extern void LifeTalk_SeeMovieAlone(void);
extern void LifeTalk_PlayChessAlone(void);
extern s32 Life_GetSkillLevel(s32);
extern s32 LifeHobby_PlayChess(s32);
extern void LifeTalk_QueueStory(s32, s32);

void *Season_GetCalendar(void);
void LifeTalk_SetNumber(s32, u32);
s32 Season_GetMonth(void);
s32 Season_GetDayOfMonth(void);

#pragma dont_inline on

extern void *Life_GetPlayerRecord(void);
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
s32 Schedule_HasTeamGame(s32, void *);

void *PlayerTable_GetById(u16);
s32 Life_IsPitcher(void);
s32 Life_IsPlayerInMajors(void);
s32 Life_GetPlayerId(void);
s32 Player_GetAbsence(u16);
s32 Season_IsInPeriod(void *, s32, s32);
s32 LifeText_FormatDollars(s32);
void Life_AddMoney(s32);

s32 LifeSeason_GetOakley(void);

#pragma dont_inline on

#pragma dont_inline reset

s32 Life_IsAtHome(void);

u32 PackedPlayer_GetProYears(void *);
void *LifeContactBook_Get(void);
void *fn_1_483C3C(void *, u16);
void LifeContact_AddPlayer(u16, u8);
s32 Life_GetPlayerTeam(void);
s32 Life_GetSpouse(void);
void *LifeContactBook_FindPerson(void *, s32);
s32 Life_IsDating(s32);
int Life_HasItem(int, int, int);
void LifeContact_AddTrust(void *, s32);
void fn_1_4A3AA8(s32);
s32 LifeContact_GetKind(void *);
u32 LifeContact_GetPersonId(void *);
u32 *LifePerson_GetBirthDate(u16);
u32 fn_1_107A00(s32, s32, s32);
u32 LifeContact_GetId(void *);
s32 Player_GetTeam(u16);
u32 LifeContact_GetTrust(void *);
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

extern void fn_1_4649B0(s32, u16);

#pragma use_lmw_stmw reset
int Life_HasItem(int a, int b, int c);

s32 Season_IsPeriodEnd(void *, s32, s32);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void *LifePhoneMenu_GetCalled(void);
extern u16 *LifeHobby_FindBestItem(s32);
extern u32 LifeHobby_GetGolfOptions(void);
extern u8 *LifeHobby_PlayGolfTogether(void *, s32);
extern u8 *LifeHobby_PlayDartsTogether(void *, s32);
extern s32 Life_CountCars(void);
extern u8 *Life_GetCar(s32);
extern s32 LifeHobby_DriveCar(void *, s32);
extern u32 LifeCar_GetTripCost(s32);
extern s32 LifeHobby_GoFishing(void *, s32);
extern u32 LifeHobby_PlayVideoGame(void *, s32);
extern s32 LifeHobby_PlayGolf(void *, s32);
extern void LifeTalk_SetOutcome(s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Schedule_IsNightGame(void *);
extern s32 Life_HasNextStart(void);
extern s32 Life_GetDaysToStart(s32);
extern s32 LifeGirl_AnswerProposal(s32, s32);
extern s32 LifeGirl_WouldDate(s32);
extern void Life_SetMatchGuest(s32);
#pragma use_lmw_stmw on
#pragma dont_inline on
extern s32 Roster_GetTeamSize(void);
extern void LifeTalk_SetPlayer(s32 a, u16 b);
extern void LifeTalk_SetText(s32 a, s32 arg1);
extern s32 Season_IsPeriodStart(void *, s32, s32);
extern u16 *Life_GetEquippedItem(u8);
extern u32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern s32 Life_GetAgent(void);
/* Tells what the agent says in the weeks of free agency. */
void LifeTalk_TellFreeAgentWeek(void) {
    s32 day;
    s32 place;
    u32 kind;
    LifeTalk_QueueNews(0x68, 0);
    day = Season_GetToday();
    place = Life_GetAgent();
    kind = 0;
    if (Season_IsPeriodStart(Season_GetCalendar(), 13, day)) kind = 1;
    else if (Season_IsPeriodEnd(Season_GetCalendar(), 13, day)) kind = 2;
    if (place == 1) {
        if (kind == 1) LifeTalk_QueueNews(0x5A, 0);
        else if (kind == 2) LifeTalk_QueueNews(0x5B, 0);
    }
    else if (place == 2) {
        if (kind == 1) LifeTalk_QueueNews(0x81, 0);
        else if (kind == 2) LifeTalk_QueueNews(0x82, 0);
    }
    else if (place == 3) {
        if (kind == 1) LifeTalk_QueueNews(0x9E, 0);
        else if (kind == 2) LifeTalk_QueueNews(0x9F, 0);
    }
    else if (place == 4) {
        if (kind == 1) LifeTalk_QueueNews(0xAF, 0);
        else if (kind == 2) LifeTalk_QueueNews(0xB0, 0);
    }
    else if (place == 5) {
        void *mate = LifeContactBook_FindPerson(LifeContactBook_Get(), 5);
        if (mate) {
            s32 close = (u8)LifeContact_GetTrust(mate) >= 60;
            if (kind == 1) {
                if (close) LifeTalk_QueueNews(0xD6, 0);
                else LifeTalk_QueueNews(0xD5, 0);
            } else if (kind == 2) {
                if (close) LifeTalk_QueueNews(0xD7, 0);
                else LifeTalk_QueueNews(0xD8, 0);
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
                u16 *item = Life_GetEquippedItem(i);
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
    kind = LifeChoiceList_GetChoice(0);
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
                if (known) LifeTalk_QueueGirlTalk(0xE9, 0);
                else if (older) LifeTalk_QueueGirlTalk(0xE9, 0);
                else LifeTalk_QueueGirlTalk(0xEA, 0);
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
                    LifeTalk_QueueGirlTalk(0xE7, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(1);
                    before = (u8)Life_GetSkillLevel(0);
                    if (LifeHobby_GetGolfOptions() & 2) result = LifeHobby_PlayGolfTogether(item, 2);
                    else result = LifeHobby_PlayGolfTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(0);
                    team = Player_GetTeam((u16)LifeContact_GetId(entry));
                    count = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
                    if (count > 0 && Random_GetRange(0, 10) <= 3) {
                        guest = fn_1_107A00(team, Random_GetRange(0, count), 44);
                        while ((u16)guest == (u16)player || (u16)guest == (u16)LifeContact_GetId(entry)) {
                            guest = fn_1_107A00(team, Random_GetRange(0, count), 44);
                        }
                        if (known) LifeTalk_QueueGirlTalk(0x5D, 0);
                        else if (same) LifeTalk_QueueGirlTalk(0x5B, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x59, 0);
                        else LifeTalk_QueueGirlTalk(0x5F, 0);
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
                            LifeTalk_QueueGirlTalk(0x5C, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x60, 0);
                            else LifeTalk_QueueGirlTalk(0x63, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else if (same) {
                            LifeTalk_QueueGirlTalk(0x5A, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x60, 0);
                            else LifeTalk_QueueGirlTalk(0x62, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else if (older) {
                            LifeTalk_QueueGirlTalk(0x58, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x60, 0);
                            else LifeTalk_QueueGirlTalk(0x62, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else {
                            LifeTalk_QueueGirlTalk(0x5E, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x61, 0);
                            else LifeTalk_QueueGirlTalk(0x64, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        }
                    }
                    if (result[1]) LifeTalk_QueueGirlTalk(0x8, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 0));
                    }
                    LifeTalk_QueueStory(0xCD, 0);
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetNumber(0, 800);
                    LifeTalk_SetText(0, LifeText_FormatDollars(800));
                    Life_AddMoney(-8);
                    LifeTalk_QueueGirlTalk(0xDC, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeContact_AddTrust(entry, 5);
                    if ((u16)guest) {
                        void *contact = fn_1_483C3C(LifeContactBook_Get(), (u16)guest);
                        if (contact) {
                            LifeTalk_QueueGirlTalk(0xDC, 0);
                            fn_1_4649B0(0, (u16)guest);
                            LifeContact_AddTrust(contact, 5);
                        } else {
                            LifeTalk_QueueGirlTalk(0xD4, 0);
                            fn_1_4649B0(0, (u16)guest);
                            LifeContact_AddPlayer((u16)guest, 5);
                        }
                    }
                } else if (kind == 7) {
                    u16 *item;
                    u32 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(0xE8, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(7);
                    before = (u8)Life_GetSkillLevel(4);
                    result = LifeHobby_PlayDartsTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(4);
                    if (known) LifeTalk_QueueGirlTalk(0x6A, 0);
                    else if ((u32)(u8)number < (u32)(u8)other) LifeTalk_QueueGirlTalk(0x69, 0);
                    else if ((u32)(u8)number > (u32)(u8)other) LifeTalk_QueueGirlTalk(0x6C, 0);
                    else LifeTalk_QueueGirlTalk(0x6A, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    if (result[0]) {
                        if (known) LifeTalk_QueueGirlTalk(0x6D, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x6D, 0);
                        else LifeTalk_QueueGirlTalk(0x6E, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        if (result[2] >= 50) {
                            if (known) LifeTalk_QueueGirlTalk(0x6F, 0);
                            else if (older) LifeTalk_QueueGirlTalk(0x6F, 0);
                            else LifeTalk_QueueGirlTalk(0x70, 0);
                        } else {
                            if (known) LifeTalk_QueueGirlTalk(0x71, 0);
                            else if (older) LifeTalk_QueueGirlTalk(0x71, 0);
                            else LifeTalk_QueueGirlTalk(0x72, 0);
                        }
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    } else {
                        if (known) LifeTalk_QueueGirlTalk(0x74, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x73, 0);
                        else LifeTalk_QueueGirlTalk(0x75, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    }
                    if (result[1]) LifeTalk_QueueGirlTalk(0x39, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 4));
                    }
                    LifeTalk_QueueStory(0xCD, 0);
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(300));
                    LifeTalk_SetNumber(0, 300);
                    Life_AddMoney(-3);
                } else if (kind == 8) {
                    u32 before;
                    u8 after;
                    s32 result;
                    LifeTalk_QueueGirlTalk(0xE4, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    before = (u8)Life_GetSkillLevel(5);
                    result = LifeHobby_PlayChess(1);
                    after = (u8)Life_GetSkillLevel(5);
                    if (result == 1) {
                        if (known) LifeTalk_QueueGirlTalk(0x4F, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x4F, 0);
                        else LifeTalk_QueueGirlTalk(0x50, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    } else {
                        if (known) LifeTalk_QueueGirlTalk(0x51, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x51, 0);
                        else LifeTalk_QueueGirlTalk(0x53, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    }
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 5));
                    }
                    LifeTalk_QueueStory(0xCD, 0);
                } else {
                    LifeTalk_QueueGirlTalk(0xE4, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    if (kind == 9) {
                        u8 *item = 0;
                        if (Life_CountCars() > 0) item = Life_GetCar(0);
                        LifeHobby_DriveCar(item, 1);
                        LifeTalk_QueueStory(0x1A, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                        LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                        LifeTalk_QueueStory(0xCD, 0);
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
                        if (result == 0) LifeTalk_QueueGirlTalk(0x12, 0);
                        else if (result == 1 || result == 2) LifeTalk_QueueGirlTalk(0x13, 0);
                        else if (result == 3) LifeTalk_QueueGirlTalk(0x14, 0);
                        else if (result == 4) LifeTalk_QueueGirlTalk(0x15, 0);
                        else if (result == 5) LifeTalk_QueueGirlTalk(0x16, 0);
                        LifeTalk_SetText(0, LifeText_GetName(6, itemId));
                        if (after > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 1));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(800));
                        LifeTalk_SetNumber(0, 800);
                        Life_AddMoney(-8);
                        LifeTalk_QueueStory(0xCD, 0);
                    } else if (kind == 5) {
                        s32 choice = Random_GetRange(0, 13);
                        u32 before = (u8)Life_GetSkillLevel(2);
                        LifeHobby_WatchMovie(choice, 1);
                        if ((u32)(u8)Life_GetSkillLevel(2) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 2));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(200));
                        LifeTalk_SetNumber(0, 200);
                        Life_AddMoney(-2);
                        LifeTalk_QueueStory(0xCD, 0);
                    } else if (kind == 6) {
                        u16 *item = LifeHobby_FindBestItem(6);
                        u32 before = (u8)Life_GetSkillLevel(3);
                        LifeHobby_PlayVideoGame(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(3) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 3));
                        }
                        LifeTalk_QueueStory(0xCD, 0);
                    }
                }
                if (kind != 1) {
                    LifeTalk_QueueGirlTalk(0xDC, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeContact_AddTrust(entry, 5);
                }
                LifeTalk_QueueLine(closing[kind], 0);
            } else {
                if (known) {
                    LifeTalk_QueueGirlTalk(0xEF, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                } else if (older) {
                    LifeTalk_QueueGirlTalk(0xEF, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                } else {
                    LifeTalk_QueueGirlTalk(0xF3, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                }
            }
        } else if (LifeContact_GetKind(entry) == 2) {
            u16 team = LifeContact_GetPersonId(entry);
            u16 club = team - 6;
            u16 slot = team - 1;
            s32 date = Season_GetToday();
            s32 today = Life_GetPlayerTeam();
            s32 hasCard = Schedule_HasTeamGame(date, (void *)today);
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
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(1);
                    before = (u8)Life_GetSkillLevel(0);
                    if (LifeHobby_GetGolfOptions() & 2) result = LifeHobby_PlayGolfTogether(item, 2);
                    else result = LifeHobby_PlayGolfTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(0);
                    if (result[1]) LifeTalk_QueueGirlTalk(0x8, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 0));
                    }
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(800));
                    LifeTalk_SetNumber(0, 800);
                    Life_AddMoney(-8);
                } else if (kind == 7) {
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(7);
                    before = (u8)Life_GetSkillLevel(4);
                    result = LifeHobby_PlayDartsTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(4);
                    if (result[1]) LifeTalk_QueueGirlTalk(0x39, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 4));
                    }
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(300));
                    LifeTalk_SetNumber(0, 300);
                    Life_AddMoney(-3);
                } else if (kind == 8) {
                    u8 before;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    before = (u8)Life_GetSkillLevel(5);
                    LifeHobby_PlayChess(1);
                    if ((u32)(u8)Life_GetSkillLevel(5) > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 5));
                    }
                } else {
                    u8 before;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    if (kind == 9) {
                        u8 *item = 0;
                        if (Life_CountCars() > 0) item = Life_GetCar(0);
                        LifeHobby_DriveCar(item, 1);
                        LifeTalk_QueueStory(0x1A, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                        LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                    } else if (kind == 2) {
                        u16 *item = LifeHobby_FindBestItem(2);
                        before = (u8)Life_GetSkillLevel(1);
                        LifeHobby_GoFishing(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(1) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 1));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(800));
                        LifeTalk_SetNumber(0, 800);
                        Life_AddMoney(-8);
                    } else if (kind == 5) {
                        s32 choice = Random_GetRange(0, 13);
                        before = (u8)Life_GetSkillLevel(2);
                        LifeHobby_WatchMovie(choice, 1);
                        if ((u32)(u8)Life_GetSkillLevel(2) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 2));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetNumber(0, 200);
                        LifeTalk_SetText(0, LifeText_FormatDollars(200));
                        Life_AddMoney(-2);
                    } else if (kind == 6) {
                        u16 *item = LifeHobby_FindBestItem(6);
                        before = (u8)Life_GetSkillLevel(3);
                        LifeHobby_PlayVideoGame(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(3) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 3));
                        }
                    }
                }
                LifeTalk_QueueStory(0xCD, 0);
                LifeTalk_QueueGirlTalk(0xDD, 0);
                LifeTalk_SetText(0, LifeText_GetName(3, slot));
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
                            LifeTalk_QueueGirlTalk(0x348, 0);
                        } else {
                            LifeTalk_QueueGirlTalk(otherText[club], 0);
                            LifeTalk_QueueGirlTalk(0x348, 0);
                        }
                    }
                    LifeTalk_QueueGirlTalk(0x2DF, 0);
                    if (useKind) {
                        LifeTalk_QueueLine(opening[kind], 0);
                        LifeTalk_QueueGirlTalk(0xE5, 0);
                        LifeTalk_SetText(0, LifeText_GetName(2, club));
                        LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                        if (kind == 1) {
                            u16 *item = LifeHobby_FindBestItem(1);
                            u32 before = (u8)Life_GetSkillLevel(0);
                            s32 result;
                            LifeTalk_QueueGirlTalk(batText[club], 0);
                            result = LifeHobby_PlayGolf(item, 1);
                            if (result == 0) {
                                LifeTalk_QueueGirlTalk(0x8, 0);
                                LifeTalk_SetText(0, LifeText_GetName(6, *item));
                                LifeTalk_SetOutcome(2);
                            } else if (result == 1 || result == 2) LifeTalk_SetOutcome(2);
                            else if (result == 3 || result == 4) LifeTalk_SetOutcome(1);
                            else if (result == 5) LifeTalk_SetOutcome(0);
                            if ((u32)(u8)Life_GetSkillLevel(0) > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 0));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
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
                                LifeTalk_QueueGirlTalk(0x39, 0);
                                LifeTalk_SetText(0, LifeText_GetName(6, itemId));
                            }
                            if (result[0]) LifeTalk_SetOutcome(0);
                            else LifeTalk_SetOutcome(1);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 4));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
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
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 5));
                            }
                        } else if (kind == 9) {
                            u8 *item = 0;
                            if (Life_CountCars() > 0) item = Life_GetCar(Random_GetBelow(Life_CountCars()));
                            if (LifeHobby_DriveCar(item, 1) == 0) LifeTalk_SetOutcome(0);
                            else {
                                LifeTalk_QueueGirlTalk(foodText[club], 0);
                                LifeTalk_SetOutcome(1);
                            }
                            LifeTalk_QueueStory(0x1A, 0);
                            LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                            LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                        } else if (kind == 2) {
                            u16 *item = LifeHobby_FindBestItem(2);
                            u32 itemId = *item;
                            u32 before = (u8)Life_GetSkillLevel(1);
                            LifeTalk_QueueGirlTalk(gloveText[club], 0);
                            LifeTalk_SetText(0, LifeText_GetName(6, itemId));
                            if ((u32)(u8)Life_GetSkillLevel(1) > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 1));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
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
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 2));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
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
                                LifeTalk_QueueGirlTalk(0x35, 0);
                            }
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 3));
                            }
                        }
                        LifeTalk_QueueStory(0xCD, 0);
                        LifeTalk_QueueGirlTalk(0x2DF, 0);
                        LifeTalk_QueueGirlTalk(wonText[club], 0);
                    } else {
                        if (!LifeSeason_GetDayPart() && hasCard && Schedule_IsNightGame(card) == 1 && Life_IsPlayerInMajors() && Player_GetAbsence((u16)Life_GetPlayerId()) != 1) {
                            if (Life_IsPitcher()) {
                                if (Life_HasNextStart()) {
                                    if (!Life_GetDaysToStart(1)) {
                                        if (!Life_GetSpouse()) {
                                            if ((s32)team == 11) {
                                                if (Life_IsDating(11)) {
                                                    if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                        if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(0x16D, 0);
                                                    }
                                                } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(0x16A, 0);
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
                                                    if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(0x16D, 0);
                                                }
                                            } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(0x16A, 0);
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
                                                if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(0x16D, 0);
                                            }
                                        } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(0x16A, 0);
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
                    LifeTalk_QueueGirlTalk(0x2DF, 0);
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
    switch (LifeChoiceList_GetChoice(0xB)) {
    case 1:
        LifeTalk_QueueGirlTalk(0x86, 0);
        break;
    case 2:
        LifeTalk_QueueGirlTalk(0x88, 0);
        break;
    case 3:
        LifeTalk_QueueGirlTalk(0x8C, 0);
        break;
    case 4:
        LifeTalk_QueueGirlTalk(0x8A, 0);
        break;
    case 5:
        LifeTalk_SeeMovieAlone();
        break;
    case 6:
        LifeTalk_QueueGirlTalk(0x8B, 0);
        break;
    case 7:
        LifeTalk_QueueGirlTalk(0x87, 0);
        break;
    case 8:
        LifeTalk_PlayChessAlone();
        break;
    case 9:
        LifeTalk_QueueGirlTalk(0x89, 0);
        break;
    }
}

/* Practises golf alone and tells it. */
void LifeTalk_PlayGolfAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_PlayGolf(void *, s32);
    extern u32 LifeHobby_GetGolfOptions(void);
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
        LifeTalk_QueueGirlTalk(2, 0);
    } else if (kind == 1) {
        LifeTalk_QueueGirlTalk(3, 0);
    } else if (kind == 2) {
        LifeTalk_QueueGirlTalk(4, 0);
    } else if (kind == 3) {
        LifeTalk_QueueGirlTalk(5, 0);
    } else if ((u32)(kind - 4) <= 1) {
        LifeTalk_QueueGirlTalk(7, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(0xb, 0);
        } else {
            LifeTalk_QueueGirlTalk(0xa, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(9, 0);
    }
    LifeTalk_SetNumber(0, 0x320);
    Life_AddMoney(-8);
    LifeTalk_SetText(0, LifeText_FormatDollars(0x320));
    LifeTalk_QueueStory(0xcd, 0);
}

/* Plays darts alone and tells it. */
void LifeTalk_PlayDartsAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_PlayDarts(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(5);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(4);
    s32 kind = LifeHobby_PlayDarts(p, 1);
    s32 b = Life_GetSkillLevel(4);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(0x38, 0);
    } else if ((u32)(kind - 1) <= 2) {
        LifeTalk_QueueGirlTalk(0x3a, 0);
    } else if ((u32)(kind - 4) <= 1) {
        LifeTalk_QueueGirlTalk(0x3b, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(0x3e, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x3d, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(0x3c, 0);
    }
    LifeTalk_SetNumber(0, 0xc8);
    Life_AddMoney(-2);
    LifeTalk_SetText(0, LifeText_FormatDollars(0xc8));
    LifeTalk_QueueStory(0xcd, 0);
}
s32 LifeText_GetName(s32, s32);
s32 LifeText_FormatDollars(s32);
void LifeTalk_QueueGirlTalk(int, int);
void LifeTalk_QueueStory(s32, s32);
void LifeTalk_SetNumber(s32, u32);
void LifeTalk_SetText(s32 a, s32 arg1);
s32 LifeHobby_GoFishing(void *, s32);
u16 *LifeChoiceList_GetChosenItem(s32);
void Life_AddMoney(s32);
s32 Life_GetSkillLevel(s32);
s32 Random_GetRange(s32, s32);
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
        LifeTalk_QueueGirlTalk(0x12, 0);
    } else if ((u32)(n - 1) <= 1) {
        LifeTalk_QueueGirlTalk(0x13, 0);
    } else if (n == 3) {
        LifeTalk_QueueGirlTalk(0x14, 0);
    } else if (n == 4) {
        LifeTalk_QueueGirlTalk(0x15, 0);
    } else if (n == 5) {
        LifeTalk_QueueGirlTalk(0x16, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(0x19, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x18, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(0x17, 0);
    }
    LifeTalk_SetNumber(0, 0x1F4);
    Life_AddMoney(-5);
    LifeTalk_SetText(0, LifeText_FormatDollars(0x1F4));
    LifeTalk_QueueStory(0xCD, 0);
}
u32 LifeCar_GetTripCost(s32);
void LifeTalk_QueueLine(s32, s32);
s32 LifeHobby_DriveCar(void *, s32);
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
        LifeTalk_QueueGirlTalk(1, 0);
        LifeTalk_QueueLine(0x1E, 0);
        if (*p == 6) {
            team = Season_GetToday();
            if (Season_IsInPeriod(Season_GetCalendar(), 0x17, team) != 0 || Season_IsInPeriod(Season_GetCalendar(), 0x18, team) != 0 ||
                Season_IsInPeriod(Season_GetCalendar(), 0x19, team) != 0) {
                LifeTalk_QueueGirlTalk(0x7F, 0);
            } else if (Season_IsInPeriod(Season_GetCalendar(), 0x1B, team) != 0 || Season_IsInPeriod(Season_GetCalendar(), 0x1C, team) != 0 ||
                       Season_IsInPeriod(Season_GetCalendar(), 0x11, team) != 0) {
                LifeTalk_QueueGirlTalk(0x80, 0);
            } else {
                LifeTalk_QueueGirlTalk(0x81, 0);
            }
        } else {
            LifeTalk_QueueGirlTalk(t[*p], 0);
        }
    }
    LifeTalk_QueueStory(0x1A, 0);
    LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(*p) * 100));
    LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(*p) * 100);
    LifeTalk_QueueStory(0xCD, 0);
    LifeTalk_QueueLine(0x1F, 0);
}
#pragma use_lmw_stmw reset

/* Listens to a CD and tells it. */
void LifeTalk_ListenMusicAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_ListenToMusic(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(8);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(2);
    s32 kind = LifeHobby_ListenToMusic(p, 1);
    s32 b = Life_GetSkillLevel(2);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(0x24, 0);
    } else if (kind == 1) {
        LifeTalk_QueueGirlTalk(0x25, 0);
    } else if (kind == 2) {
        LifeTalk_QueueGirlTalk(0x27, 0);
    } else if ((u32)(kind - 3) <= 1) {
        LifeTalk_QueueGirlTalk(0x28, 0);
    } else if (kind == 5) {
        LifeTalk_QueueGirlTalk(0x29, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        LifeTalk_QueueGirlTalk(0x2b, 0);
    } else {
        LifeTalk_QueueGirlTalk(0x2a, 0);
    }
}

/* Plays a video game and tells it. */
void LifeTalk_PlayGameAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern u32 LifeHobby_PlayVideoGame(void *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(9);
    s32 id = *p;
    s32 a = Life_GetSkillLevel(3);
    u32 kind = LifeHobby_PlayVideoGame(p, 1);
    s32 b = Life_GetSkillLevel(3);
    if ((u8)kind == 0) {
        LifeTalk_QueueGirlTalk(0x2f, 0);
        LifeTalk_SetText(0, LifeText_GetName(6, id));
    } else if ((u8)kind != 0 && (u8)kind < 0xf) {
        if (id == 0x3c || id == 0x3f) {
            LifeTalk_QueueGirlTalk(0x30, 0);
        } else if (id == 0x40 || id == 0x3d) {
            LifeTalk_QueueGirlTalk(0x31, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x32, 0);
        }
        LifeTalk_SetText(0, LifeText_GetName(6, id));
    } else {
        LifeTalk_QueueGirlTalk(0x34, 0);
        LifeTalk_SetText(0, LifeText_GetName(6, id));
    }
    if (b > a) {
        LifeTalk_QueueGirlTalk(0x37, 0);
    } else {
        LifeTalk_QueueGirlTalk(0x36, 0);
    }
    LifeTalk_QueueStory(0xcd, 0);
}

/* Reads a book and tells it. */
void LifeTalk_ReadBookAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_ReadBook(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(10);
    s32 id = *p;
    s32 a = Life_GetSkillLevel(2);
    s32 kind = LifeHobby_ReadBook(p, 1);
    s32 b = Life_GetSkillLevel(2);
    if ((u8)kind == 0) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x1E, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1A, 0);
        }
    } else if ((u8)kind > 0 && (u8)kind <= 8) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x1F, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1B, 0);
        }
    } else if ((u8)kind > 8 && (u8)kind < 15) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x20, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1C, 0);
        }
    } else {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x21, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1D, 0);
        }
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        LifeTalk_QueueGirlTalk(0x23, 0);
    } else {
        LifeTalk_QueueGirlTalk(0x22, 0);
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
            LifeTalk_QueueGirlTalk(0x41, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x40, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(0x3F, 0);
    }
    LifeTalk_QueueStory(0xCD, 0);
}

/* Sees a movie and tells it. */
void LifeTalk_SeeMovieAlone(void) {
    s32 v = Random_GetRange(0, 0xd);
    LifeHobby_WatchMovie(v, 1);
    LifeTalk_QueueGirlTalk(0x2c, 0);
    LifeTalk_SetText(0, LifeText_GetName(0x12, v));
    LifeTalk_SetNumber(0, 0xc8);
    Life_AddMoney(-2);
    LifeTalk_SetText(1, LifeText_FormatDollars(0xc8));
    LifeTalk_QueueStory(0xcd, 0);
}
