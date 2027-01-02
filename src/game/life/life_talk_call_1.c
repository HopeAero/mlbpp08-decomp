/* LifeTalkFriendCall and LifeTalkCall. Code from 0x459894 to 0x45B7E0 of ovl_main. */
#include "common.h"
#include "game/life/life_talk_call_data.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_hobby.h"
#include "game/life/life_player.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_stage.h"
#include "game/life/life_team_role.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/draft_picks_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_school_panel.h"
#include "game/life/life_shop_menu.h"
#include "game/season/message_queue.h"
#include "game/season/player_generator.h"
#include "game/season/season_dates.h"
#include "game/life/life_event_ids.h"

#pragma cplusplus on
struct LifeMsg4599DC {
    u32 unk0;
    u16 id;
    u8 pad06[0xA];
    s32 unk10;
    u8 pad14[0x4];
    s32 value;
    s32 value2;
    u8 pad20[0x8];
    u16 text[40];
    u16 text2[40];
    u16 text3[40];
    u8 pad118[0x9C4];
    u32 item;
    u8 padAE0[4];
    u16 unkAE4;
};

class MsgMgr4599DC {
public:
    virtual void vf08();
    virtual LifeMsg4599DC *vf0C(s32, s32);
    virtual LifeMsg4599DC *vf10(s32, s32);
    virtual LifeMsg4599DC *vf14(s32, s32);
    virtual LifeMsg4599DC *vf18(s32, s32);
};
#pragma cplusplus reset
extern void fn_1_5E7784(void *);
extern void *fn_1_483C3C(void *, u16);
extern void LifeItemEntry_Create(void *);
extern __declspec(section ".data") u32 gLifeTalkCallContact;
void LifeTalkFriendCall_SetNumber(void *, s32);
void Life_AddEnergy(s32);
s32 LifeContact_GetKind(void *);
BOOL LifeContact_HasTaught(void *);
void Life_AddFatigue(s8);
void Life_StartDating(s32);
void Life_AddMoney(s32);
u16 Life_GetSponsorGearCount(void);
s32 Life_GetMoney(void);
void Life_AddSponsorGearCount(s32);
void *PlayerTable_GetById(u16);
u32 PackedPlayer_GetProYears(void);
void Life_SetRetirementPlanned(s32);
s32 Life_GetRetirementDay(void);
u8 Life_GetFatigue(void);
s32 Life_GetGrowthType(void);
u8 LifeGrowth_GetPhase(u8, s32);
u32 fn_1_4A3EB0(void);
void fn_1_4A3E98(u32);
s32 Life_GetSkillLevel(s32);

/* u16 strings every screen TU of this class carries at the head of its .rodata */
const u16 lbl_1_rodata_2B208[] = {0x004F, 0xFFFF};
const u16 lbl_1_rodata_2B20C[] = {0x01A0, 0x01C2, 0xFFFF};
const u16 lbl_1_rodata_2B214[] = {0x0003, 0xFFFF};
const u16 lbl_1_rodata_2B218[] = {0x0000, 0xFFFF};
const u16 lbl_1_rodata_2B21C[] = {0x00CB, 0x00CC, 0x00CD, 0x00CE, 0x00CF, 0x00D0, 0x00D1, 0x00D2, 0x00D3, 0x00D4, 0xFFFF};

extern void *gLifeTalkActions[];
void* LifeTalkCall_GetActionRow(s32 arg0) {
    return ((u8 *)gLifeTalkActions) + arg0 * 12;
}

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern void *lbl_1_data_13A7A0[];
extern void *TalkCall_Create(void *);
#pragma dont_inline on
Unk8003E330* LifeTalkFriendCall_Create(Unk8003E330* arg0) {
    void* table;
    TalkCall_Create(arg0);
    table = ((u8 *)lbl_1_data_13A7A0);
    arg0->unk0 = table;
    return arg0;
}
#pragma dont_inline reset

extern void TalkCall_Destroy(void *, int);
s32 LifeTalkFriendCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCall_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void* LifeTalkFriendCall_New(void *arg0, s32 *arg1) {
    void *p = Memory_New(0x3c);
    if (p != 0) {
        p = LifeTalkFriendCall_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifeTalkFriendCall_SetNumber(p, LifeTalkCall_GetNumber(arg1, 0));
    }
    return p;
}

/* 0x3C bytes */
typedef struct LifeTalkFriendCall {
    /* 00 */ u8 pad0[0x38];
    /* 38 */ s32 number;
} LifeTalkFriendCall;

#pragma dont_inline on
void LifeTalkFriendCall_SetNumber(void *arg0, s32 arg1) {
    ((LifeTalkFriendCall *)arg0)->number = arg1;
}
#pragma dont_inline reset

u32 gLifeTalkCallContact;
void LifeTalkCall_SetContact(void *arg0_) {
    u32 arg0 = (u32)arg0_;
    gLifeTalkCallContact = arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma function_align 4
static const u16 itemText1[5] = { 0xE5, 0x10A, 0x103, 0x109, 0xFFFF }; /* John */
static const u16 itemText2[5] = { 0xE5, 0x10A, 0x103, 0x109, 0xFFFF }; /* John */
static const u16 itemText3[5] = { 0xE5, 0x10A, 0x103, 0x109, 0xFFFF }; /* John */
static const u16 itemText4[5] = { 0xE5, 0x10A, 0x103, 0x109, 0xFFFF }; /* John */
/* Does what the lines of a talk ask: sponsor gear, roles with the coach, massages, donations of time and friends'
   teaching. */
extern "C" void LifeTalkCall_RunFriends(void *arg0) {
    struct Item4599DC { u16 a; u8 b; u8 c; };

    fn_1_5E7784(arg0);
    if (((LifeTalkCall *)arg0)->unk38 == 1) {
        LifeMsg4599DC *msg;
        u16 *str;
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), 2) == 0) {
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf14(EV_AGENT_JOSHUR_ENCOUNT, 1);
            msg->id = LifeSeason_GetOakley();
            msg->unkAE4 = LifeSeason_GetOakley();
            msg->value = 300;
            str = (u16 *)LifeText_FormatDollars((u32)msg->value);
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            LifeContact_AddPerson(2, 5, 5, 1);
        } else {
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_LATTER_OAKLEY_FRIEND_BETTER, 1);
            msg->id = LifeSeason_GetOakley();
            msg->value = 300;
            str = (u16 *)LifeText_FormatDollars((u32)msg->value);
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 2) {
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf18(EV_CP_NEGOTIATOR_TUTORIAL_1, 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 5) {
        if (gLifeTalkCallContact) LifeContact_AddTrust((void *)gLifeTalkCallContact, 5);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 6) {
        if (gLifeTalkCallContact) LifeContact_AddTrust((void *)gLifeTalkCallContact, -5);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x10) {
        u16 id = M2C_FIELD((u8 *)MessageQueue_GetDetails((u8 *)SeasonMessage_GetQueue()), u16 *, 4);
        void *p = fn_1_483C3C(LifeContactBook_Get(), id);
        if (!p) {
            LifeContact_AddPlayer(id, 5);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_ADD_FRIEND_PLAYER, 1)->id = id;
        } else {
            LifeContact_AddTrust(p, 5);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP, 1)->id = id;
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x11) {
        u16 id = M2C_FIELD((u8 *)MessageQueue_GetDetails((u8 *)SeasonMessage_GetQueue()), u16 *, 6);
        void *p = fn_1_483C3C(LifeContactBook_Get(), id);
        if (!p) {
            LifeContact_AddPlayer(id, 5);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_ADD_FRIEND_PLAYER, 1)->id = id;
        } else {
            LifeContact_AddTrust(p, 5);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP, 1)->id = id;
        }
    }
    if (0x13 <= ((LifeTalkCall *)arg0)->unk38 && ((LifeTalkCall *)arg0)->unk38 <= 0x19) {
        struct Item4599DC s;
        LifeMsg4599DC *msg;
        u16 *str;
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP_NPC, 1);
        {
            u16 tmp[5] = { itemText1[0], itemText1[1], itemText1[2], itemText1[3], itemText1[4] };
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = tmp[i];
                if (tmp[i] == 0xFFFF) break;
            }
        }
        if (gLifeTalkCallContact) LifeContact_AddTrust((void *)gLifeTalkCallContact, 5);
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_VIST_END, 1);
        LifeItemEntry_Create(&s);
        s.a = 0x44;
        s.c = 0xF;
        s.b = ((LifeTalkCall *)arg0)->unk38 - 0x13;
        if (((LifeTalkCall *)arg0)->unk38 == 0x15) {
            s.b = 3;
        } else if (((LifeTalkCall *)arg0)->unk38 == 0x16) {
            s.b = 2;
        }
        LifeItemEntry_Copy(&msg->item, &s);
        msg->value = LifeItem_GetPrice(0x44) * 100;
        str = (u16 *)LifeText_FormatDollars((u32)msg->value);
        for (s32 i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
    }
    if (0x1A <= ((LifeTalkCall *)arg0)->unk38 && ((LifeTalkCall *)arg0)->unk38 <= 0x20) {
        struct Item4599DC s;
        LifeMsg4599DC *msg;
        u16 *str;
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP_NPC, 1);
        {
            u16 tmp[5] = { itemText2[0], itemText2[1], itemText2[2], itemText2[3], itemText2[4] };
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = tmp[i];
                if (tmp[i] == 0xFFFF) break;
            }
        }
        if (gLifeTalkCallContact) LifeContact_AddTrust((void *)gLifeTalkCallContact, 5);
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_VIST_END, 1);
        LifeItemEntry_Create(&s);
        s.a = 0x45;
        s.c = 0xF;
        s.b = ((LifeTalkCall *)arg0)->unk38 - 0x1A;
        LifeItemEntry_Copy(&msg->item, &s);
        msg->value = LifeItem_GetPrice(0x45) * 100;
        str = (u16 *)LifeText_FormatDollars((u32)msg->value);
        for (s32 i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
    }
    if (0x21 <= ((LifeTalkCall *)arg0)->unk38 && ((LifeTalkCall *)arg0)->unk38 <= 0x2A) {
        struct Item4599DC s;
        LifeMsg4599DC *msg;
        u16 *str;
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP_NPC, 1);
        {
            u16 tmp[5] = { itemText3[0], itemText3[1], itemText3[2], itemText3[3], itemText3[4] };
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = tmp[i];
                if (tmp[i] == 0xFFFF) break;
            }
        }
        if (gLifeTalkCallContact) LifeContact_AddTrust((void *)gLifeTalkCallContact, 5);
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_VIST_END, 1);
        LifeItemEntry_Create(&s);
        s.a = 0x50;
        s.c = 1;
        s.b = ((LifeTalkCall *)arg0)->unk38 - 0x21;
        LifeItemEntry_Copy(&msg->item, &s);
        msg->value = LifeItem_GetPrice(0x50) * 100;
        str = (u16 *)LifeText_FormatDollars((u32)msg->value);
        for (s32 i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x2B) {
        s32 ok = 0;
        if (Life_GetSponsorGearCount() > 6) {
            u32 lim = LifeItem_GetPrice(0x46);
            if (Life_GetMoney() < lim) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_NO_MONEY, 1);
            } else {
                ok = 1;
            }
        } else {
            ok = 1;
        }
        if (ok) {
            struct Item4599DC s;
            LifeMsg4599DC *msg;
            u16 *str;
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP_NPC, 1);
            {
                u16 tmp[5] = { itemText4[0], itemText4[1], itemText4[2], itemText4[3], itemText4[4] };
                for (s32 i = 0; i < 40; i++) {
                    msg->text[i] = tmp[i];
                    if (tmp[i] == 0xFFFF) break;
                }
            }
            if (gLifeTalkCallContact) LifeContact_AddTrust((void *)gLifeTalkCallContact, 5);
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_VIST_END, 1);
            LifeItemEntry_Create(&s);
            s.a = 0x46;
            s.c = 0xF;
            LifeItemEntry_Copy(&msg->item, &s);
            msg->value = LifeItem_GetPrice(0x46) * 100;
            str = (u16 *)LifeText_FormatDollars((u32)msg->value);
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x2C) {
        Life_AddSponsorGearCount(1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x39) {
        s32 done = 0;
        if (gLifeTalkCallContact && LifeContact_GetKind((int *)gLifeTalkCallContact) == 1) {
            s32 ids[2] = {0x13D, 0x13E};
            void *pl = PlayerTable_GetById(LifeContact_GetId((void *)gLifeTalkCallContact));
            s32 sel = 0;
            u8 before = PackedPlayer_GetProYears();
            Life_GetPlayerRecord();
            if ((u8)PackedPlayer_GetProYears() > before) sel = 1;
            if (!LifeContact_HasTaught((void *)gLifeTalkCallContact)) {
                s32 n = LifeGrowth_LearnFromPlayer(pl, LifeContact_GetTrust((void *)gLifeTalkCallContact));
                if (n != 0xFF) {
                    LifeMsg4599DC *msg;
                    u16 *str;
                    msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(ids[sel], 1);
                    msg->unkAE4 = LifeContact_GetId((void *)gLifeTalkCallContact);
                    str = (u16 *)LifeText_GetName(0x13, n);
                    for (s32 i = 0; i < 40; i++) {
                        msg->text[i] = str[i];
                        if (str[i] == 0xFFFF) break;
                    }
                    done = 1;
                    LifeContact_SetTaught((void *)gLifeTalkCallContact, 1);
                }
                if (!done && Life_IsPitcher() &&
                    LifeGrowth_LearnPitchesFromPlayer(pl, LifeContact_GetTrust((void *)gLifeTalkCallContact))) {
                    LifeMsg4599DC *msg;
                    u16 *str;
                    msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(ids[sel], 1);
                    msg->unkAE4 = LifeContact_GetId((void *)gLifeTalkCallContact);
                    str = (u16 *)LifeText_GetName(0x13, 10);
                    for (s32 i = 0; i < 40; i++) {
                        msg->text[i] = str[i];
                        if (str[i] == 0xFFFF) break;
                    }
                    LifeContact_SetTaught((void *)gLifeTalkCallContact, 1);
                }
            }
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x40) {
        s32 a;
        s32 b;
        s32 day;
        u16 v1;
        u16 v2;
        LifeMsg4599DC *msg;
        Life_SetRetirementPlanned(1);
        Life_FindRetirementDay();
        day = Life_GetRetirementDay();
        v1 = Season_GetMonthAt(Season_GetCalendar(), (u16)day);
        v2 = Season_GetDayOfMonthAt(Season_GetCalendar(), (u16)day);
        Schedule_FindRival((u16)day, Life_GetPlayerTeam(), &a, &b);
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_KANTOKU_RETIRE, 1);
        msg->value = v1;
        msg->value2 = v2;
        msg->unk10 = a;
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x3E) {
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), 0x15) == 0) {
            LifeContact_AddPerson(0x15, 1, 5, 1);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x3A) {
        if (Life_GetFatigue()) {
            Life_AddFatigue(-10);
        } else {
            Life_AddEnergy(30);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x3B) {
        if (Life_HasItem(0x84, 1, 1)) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_TRAINER_GOODS_ALREADY, 1);
        } else {
            struct Item4599DC s;
            LifeMsg4599DC *msg;
            u16 *str;
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_TRAINER_GOODS_BUY, 1);
            LifeItemEntry_Create(&s);
            s.a = 0x84;
            s.c = 0xF;
            LifeItemEntry_Copy(&msg->item, &s);
            str = (u16 *)LifeText_GetName(6, 0x84);
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            msg->value = 5000;
            Life_AddMoney(-50);
            str = (u16 *)LifeText_FormatDollars(5000);
            for (s32 i = 0; i < 40; i++) {
                msg->text3[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            str = (u16 *)LifeText_GetName(5, 5);
            for (s32 i = 0; i < 40; i++) {
                msg->text2[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x3C) {
        if (Life_HasItem(0x85, 1, 1)) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_TRAINER_GOODS_ALREADY, 1);
        } else {
            struct Item4599DC s;
            LifeMsg4599DC *msg;
            u16 *str;
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_TRAINER_GOODS_BUY, 1);
            LifeItemEntry_Create(&s);
            s.a = 0x85;
            s.c = 0xF;
            LifeItemEntry_Copy(&msg->item, &s);
            str = (u16 *)LifeText_GetName(6, 0x85);
            for (s32 i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            msg->value = 10000;
            str = (u16 *)LifeText_FormatDollars(10000);
            for (s32 i = 0; i < 40; i++) {
                msg->text3[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            str = (u16 *)LifeText_GetName(5, 5);
            for (s32 i = 0; i < 40; i++) {
                msg->text2[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x44) {
        Life_SetPitcherRole(0);
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_STARTER, 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x45) {
        Life_SetPitcherRole(1);
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_SETUPPER, 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x46) {
        Life_SetPitcherRole(2);
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_CLOSER, 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x47) {
        Life_SetWantedOrder(1);
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ORDER_LEADOFF, 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x48) {
        Life_SetWantedOrder(2);
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ORDER_CLEANUP, 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x3F) {
        u8 k = LifeGrowth_GetPhase(Life_GetPlayerAge(), Life_GetGrowthType());
        s32 ids[6] = {0x91, 0x8D, 0x8E, 0x8F, 0x92, 0x90};
        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(ids[k], 1);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x4B) {
        s32 side = Life_IsPlayerInMajors();
        s32 ids[2] = {0xF, 0xD};
        if (fn_1_4A3EB0()) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_REFUSE_2, 1);
        } else if (LifeContact_GetTrust((void *)LifeContactBook_FindPerson(LifeContactBook_Get(), ids[side])) >= 60) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_PITCHER_ROLE_SELECT, 1);
            fn_1_4A3E98(1);
        } else {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_REFUSE, 1);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x4C) {
        s32 side = Life_IsPlayerInMajors();
        s32 ids[2] = {0xF, 0xD};
        if (fn_1_4A3EB0()) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_REFUSE_2, 1);
        } else if (LifeContact_GetTrust((void *)LifeContactBook_FindPerson(LifeContactBook_Get(), ids[side])) >= 60) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_BATTER_ORDER_SELECT, 1);
            fn_1_4A3E98(1);
        } else {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_TALK_COACH_ROLE_REFUSE, 1);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x4D) {
        LifeContact_AddTrust((void *)LifeContactBook_FindPerson(LifeContactBook_Get(), 7), 5);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x4E) {
        s32 before = Life_GetSkillLevel(5);
        s32 got = LifeHobby_PlayChess(1);
        s32 after = Life_GetSkillLevel(5);
        LifeMsg4599DC *msg;
        u16 *str;
        msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_FRIEND_UP_NPC, 1);
        str = (u16 *)LifeText_GetName(3, 0);
        for (s32 i = 0; i < 40; i++) {
            msg->text[i] = str[i];
            if (str[i] == 0xFFFF) break;
        }
        LifeContact_AddTrust((void *)LifeContactBook_FindPerson(LifeContactBook_Get(), 1), 5);
        if (after > before) {
            if (after == 1) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_HOBBY_VS_CHESS_END_SKILLUP_F, 1);
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_HOBBY_VS_CHESS_END_SKILLUP, 1);
            }
        }
        if (got == 1) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf14(EV_ADD_MATTHEW_CHESS_WIN, 1);
        } else {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf14(EV_ADD_MATTHEW_CHESS_LOSE, 1);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x51) {
        Life_StartDating(6);
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x52) {
        if (Life_GetSponsorGearCount() > 6) {
            u32 lim = LifeItem_GetPrice(0x44);
            if (Life_GetMoney() < lim) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_NO_MONEY, 1);
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_SELECT_BAT, 1);
            }
        } else {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_SELECT_BAT, 1);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x53) {
        if (Life_GetSponsorGearCount() > 6) {
            u32 lim = LifeItem_GetPrice(0x45);
            if (Life_GetMoney() < lim) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_NO_MONEY, 1);
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_GLOVE, 1);
            }
        } else {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_GLOVE, 1);
        }
    }
    if (((LifeTalkCall *)arg0)->unk38 == 0x54) {
        if (Life_GetSponsorGearCount() > 6) {
            u32 lim = LifeItem_GetPrice(0x50);
            if (Life_GetMoney() < lim) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_NO_MONEY, 1);
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_WRISTBAND, 1);
            }
        } else {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(EV_CP_SPONSOR_WRISTBAND, 1);
        }
    }
    TalkCall_SetDone(arg0, 1);
}
#pragma function_align reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void *gLifeTalkActions[256] = {
    (void *)LifeTalkComputerCall_New, 0, 0, (void *)LifeTalkFriendCall_New, (void *)0x1, (void *)0x1, (void *)LifeTalkFriendCall_New,
    (void *)0x2, (void *)0x2, (void *)LifeTalkContractCall_New, (void *)0x3, (void *)0x3,
    (void *)LifeTalkContractCall_New, (void *)0x4, (void *)0x4, (void *)LifeTalkFriendCall_New, (void *)0x5, (void *)0x5,
    (void *)LifeTalkFriendCall_New, (void *)0x6, (void *)0x6, (void *)LifeTalkOtherCall_New, (void *)0x7, (void *)0x7,
    (void *)LifeTalkOtherCall_New, (void *)0x8, (void *)0x8, (void *)LifeTalkOtherCall_New, (void *)0x9,
    (void *)0x9, (void *)LifeTalkOtherCall_New, (void *)0xa, (void *)0xa, (void *)LifeTalkOtherCall_New,
    (void *)0xb, (void *)0xb, (void *)LifeTalkOtherCall_New, (void *)0xc, (void *)0xc,
    (void *)LifeTalkOtherCall_New, (void *)0xd, (void *)0xd, (void *)LifeTalkOtherCall_New, (void *)0xe,
    (void *)0xe, (void *)LifeTalkOtherCall_New, (void *)0xf, (void *)0xf, (void *)LifeTalkFriendCall_New, (void *)0x10,
    (void *)0x10, (void *)LifeTalkFriendCall_New, (void *)0x11, (void *)0x11, (void *)LifeTalkFriendCall_New, (void *)0x12, (void *)0x12,
    (void *)LifeTalkFriendCall_New, (void *)0x13, (void *)0x13, (void *)LifeTalkFriendCall_New, (void *)0x14, (void *)0x14,
    (void *)LifeTalkFriendCall_New, (void *)0x15, (void *)0x15, (void *)LifeTalkFriendCall_New, (void *)0x16, (void *)0x16,
    (void *)LifeTalkFriendCall_New, (void *)0x17, (void *)0x17, (void *)LifeTalkFriendCall_New, (void *)0x18, (void *)0x18,
    (void *)LifeTalkFriendCall_New, (void *)0x19, (void *)0x19, (void *)LifeTalkFriendCall_New, (void *)0x1a, (void *)0x1a,
    (void *)LifeTalkFriendCall_New, (void *)0x1b, (void *)0x1b, (void *)LifeTalkFriendCall_New, (void *)0x1c, (void *)0x1c,
    (void *)LifeTalkFriendCall_New, (void *)0x1d, (void *)0x1d, (void *)LifeTalkFriendCall_New, (void *)0x1e, (void *)0x1e,
    (void *)LifeTalkFriendCall_New, (void *)0x1f, (void *)0x1f, (void *)LifeTalkFriendCall_New, (void *)0x20, (void *)0x20,
    (void *)LifeTalkFriendCall_New, (void *)0x21, (void *)0x21, (void *)LifeTalkFriendCall_New, (void *)0x22, (void *)0x22,
    (void *)LifeTalkFriendCall_New, (void *)0x23, (void *)0x23, (void *)LifeTalkFriendCall_New, (void *)0x24, (void *)0x24,
    (void *)LifeTalkFriendCall_New, (void *)0x25, (void *)0x25, (void *)LifeTalkFriendCall_New, (void *)0x26, (void *)0x26,
    (void *)LifeTalkFriendCall_New, (void *)0x27, (void *)0x27, (void *)LifeTalkFriendCall_New, (void *)0x28, (void *)0x28,
    (void *)LifeTalkFriendCall_New, (void *)0x29, (void *)0x29, (void *)LifeTalkFriendCall_New, (void *)0x2a, (void *)0x2a,
    (void *)LifeTalkFriendCall_New, (void *)0x2b, (void *)0x2b, (void *)LifeTalkFriendCall_New, (void *)0x2c, (void *)0x2c,
    (void *)LifeTalkOtherCall_New, (void *)0x2d, (void *)0x2d, (void *)LifeTalkOtherCall_New, (void *)0x2e,
    (void *)0x2e, (void *)LifeTalkOtherCall_New, (void *)0x2f, (void *)0x2f, (void *)LifeTalkOtherCall_New,
    (void *)0x30, (void *)0x30, (void *)LifeTalkContractCall_New, (void *)0x31, (void *)0x31,
    (void *)LifeTalkOtherCall_New, (void *)0x32, (void *)0x32, (void *)LifeTalkOtherCall_New, (void *)0x33,
    (void *)0x33, (void *)LifeTalkOtherCall_New, (void *)0x34, (void *)0x34, (void *)LifeTalkOtherCall_New,
    (void *)0x35, (void *)0x35, (void *)LifeTalkGirlCall_New, (void *)0x36, (void *)0x36,
    (void *)LifeTalkGirlCall_New, (void *)0x37, (void *)0x37, (void *)LifeTalkGirlCall_New, (void *)0x38,
    (void *)0x38, (void *)LifeTalkFriendCall_New, (void *)0x39, (void *)0x39, (void *)LifeTalkFriendCall_New, (void *)0x3a, (void *)0x3a,
    (void *)LifeTalkFriendCall_New, (void *)0x3b, (void *)0x3b, (void *)LifeTalkFriendCall_New, (void *)0x3c, (void *)0x3c,
    (void *)LifeTalkOtherCall_New, (void *)0x3d, (void *)0x3d, (void *)LifeTalkFriendCall_New, (void *)0x3e, (void *)0x3e,
    (void *)LifeTalkFriendCall_New, (void *)0x3f, (void *)0x3f, (void *)LifeTalkFriendCall_New, (void *)0x40, (void *)0x40,
    (void *)LifeTalkGirlCall_New, (void *)0x41, (void *)0x41, (void *)LifeTalkGirlCall_New, (void *)0x42,
    (void *)0x42, (void *)LifeTalkGirlCall_New, (void *)0x43, (void *)0x43, (void *)LifeTalkFriendCall_New, (void *)0x44,
    (void *)0x44, (void *)LifeTalkFriendCall_New, (void *)0x45, (void *)0x45, (void *)LifeTalkFriendCall_New, (void *)0x46, (void *)0x46,
    (void *)LifeTalkFriendCall_New, (void *)0x47, (void *)0x47, (void *)LifeTalkFriendCall_New, (void *)0x48, (void *)0x48,
    (void *)LifeTalkOtherCall_New, (void *)0x49, (void *)0x49, (void *)LifeTalkOtherCall_New, (void *)0x4a,
    (void *)0x4a, (void *)LifeTalkFriendCall_New, (void *)0x4b, (void *)0x4b, (void *)LifeTalkFriendCall_New, (void *)0x4c, (void *)0x4c,
    (void *)LifeTalkFriendCall_New, (void *)0x4d, (void *)0x4d, (void *)LifeTalkFriendCall_New, (void *)0x4e, (void *)0x4e,
    (void *)LifeTalkGirlCall_New, (void *)0x4f, (void *)0x4f, (void *)LifeTalkGirlCall_New, (void *)0x50,
    (void *)0x50, (void *)LifeTalkFriendCall_New, (void *)0x51, (void *)0x51, (void *)LifeTalkFriendCall_New, (void *)0x52, (void *)0x52,
    (void *)LifeTalkFriendCall_New, (void *)0x53, (void *)0x53, (void *)LifeTalkFriendCall_New, (void *)0x54, (void *)0x54, 0
};
void *lbl_1_data_13A7A0[10] = {
    0, 0, (void *)LifeTalkFriendCall_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E776C, (void *)fn_1_5E7770,
    (void *)TalkCall_IsDone, (void *)LifeTalkCall_RunFriends, 0
};
extern u32 lbl_1_bss_1D748[2];
extern u32 gLifeDayFlags[4];
extern u32 gLifeTalkCallContact;

/* The compiler places these in the opposite order. */
u32 gLifeDayFlags[4];

u32 lbl_1_bss_1D748[2];


