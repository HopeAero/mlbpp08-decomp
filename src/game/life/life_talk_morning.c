/* LifeAwardLineList, LifeDayFlags and LifeTalk. Code from 0x47B354 to 0x47BB60 of ovl_main. */
#include "common.h"
#include "game/life/life_day_flags_data.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/memory.h"
#include "game/life/life_baby.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_options_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_people.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_day.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/life/life_event_ids.h"

/* 0x120 bytes */
typedef struct LifeAwardLineList {
    /* 000 */ void *vtable;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 lifeAwardLineList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} LifeAwardLineList;

typedef struct UnkBits_1_3A0 {
    u32 unk0;
    u32 unk4_0 : 12;
    u32 unk4_12 : 1;
    u32 unk4_13 : 15;
    u32 unk4_28 : 1;
    u32 unk4_29 : 3;
} UnkBits_1_3A0;

int LifeDayFlags_IsFormHeld(void *);
void LifeDayFlags_SetFormHeld(void *, int);
s32 *LifeAwardLineList_FindEntry(void *, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 LifeContact_GetKind(void);
s32 Life_GetPlayerId(void);
s32 Season_GetToday(void);
s32 Life_GetSpouse(void);
static inline u16 fn_1_479AA0_GetId(s32 obj) {
    s32 kind;
    u16 id;

    kind = LifeContact_GetKind();
    fn_1_46E358((s32 *)obj);
    id = 0;
    if (kind == 1) {
        id = LifeContact_GetId((void *)obj);
    } else if (kind == 2) {
        id = LifeContact_GetPersonId((void *)obj);
    }
    return id;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void LifeTalk_TellFormHeld(void) {
    if (LifeDayFlags_IsFormHeld((void *)LifeDay_GetFlags())) {
        LifeTalk_QueueStory(EV_OMISSION_ADVICE_DOWN, 0);
        LifeDayFlags_SetFormHeld((void *)LifeDay_GetFlags(), 0);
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
extern void Life_AddFans(s32);
extern u32 LifeDayFlags_IsRecovered(UnkBits_1_3A0 *);
extern void LifeDayFlags_SetRecovered(UnkBits_1_3A0 *, u32);
extern void LifeDayFlags_SetBabyBorn(UnkBits_1_47B72C *, u32);
extern u32 LifeDayFlags_IsBabyExpected(u32 *);
extern void LifeDayFlags_SetBabyExpected(UnkBits_1_47B72C *, u32);
extern void LifeSceneQueue_Add(void *, s32);
extern s32 Life_GetBabyDueDay(void);
extern s32 Season_IsStopDay(void *, s32, s32);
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
    if (LifeDayFlags_IsRecovered((void *)LifeDay_GetFlags()) != 0) {
        LifeTalk_QueueStory(EV_HANYOU_INJURE_RECOVER, 0);
        LifeDayFlags_SetRecovered((void *)LifeDay_GetFlags(), 0);
    }
    if (LifeDayFlags_IsBabyBorn((void *)LifeDay_GetFlags()) != 0) {
        s32 partner = Life_GetSpouse();
        s32 *place = Life_AddBaby();
        s32 character;
        s32 i;
        /* the first number from 100 on that nobody has yet */
        for (i = 0; character = i + 100, LifeContactBook_FindPerson(LifeContactBook_Get(), character) != 0; i++) {
        }
        LifeContact_AddPerson(character, 3, 100, 1);
        if (*place == 1) {
            LifeTalk_QueueGirlTalk(EV_GIRL_BIRTH_NOW_BOY, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_BIRTH_NOW_GIRL, 0);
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
        LifeDayFlags_SetBabyBorn((void *)LifeDay_GetFlags(), 0);
    }
    if (LifeDayFlags_IsBabyExpected((void *)LifeDay_GetFlags()) != 0) {
        s32 talks[7] = { 0x21B, 0x21C, 0x21D, 0x21E, 0x21F, 0x220, 0x221 };
        u16 which = (u16)Life_GetSpouse() - 6;
        void *date;
        u8 month;
        u8 day;
        if (which > 5) {
            which = 6;
        }
        date = (void *)Life_GetBabyDueDay();
        month = Season_GetMonthAt((void *)Season_GetCalendar(), (s32)date);
        day = Season_GetDayOfMonthAt((void *)Season_GetCalendar(), (s32)date);
        LifeTalk_QueueGirlTalk(talks[which], 0);
        LifeTalk_SetNumber(0, month);
        LifeTalk_SetNumber(1, day);
        LifeDayFlags_SetBabyExpected((void *)LifeDay_GetFlags(), 0);
    }
    if (Season_IsStopDay((void *)Season_GetCalendar(), 0, (u32)Season_GetToday()) != 0) {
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
            LifeTalk_QueueLine(EV_BG_JOY_IN, 0);
            for (j = 0; j < (u32)LifeAwardLineList_GetCount((int *)&news); j++) {
                LifeTalk_QueueLine(*LifeAwardLineList_GetAt(&news, j), 0);
            }
            LifeTalk_QueueLine(EV_GAME_MVP_AFTER, 0);
            LifeTalk_QueueLine(EV_BG_JOY_OUT, 0);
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
    return (((LifeDayFlags *)arg0)->unk0 >> 25) & 1;
}

void LifeDayFlags_SetBabyExpected(UnkBits_1_47B72C *arg0, u32 arg1) {
    arg0->unk0_6 = arg1;
}

extern void *lbl_1_data_13AED0[];
void *LifeAwardLineList_Init(void *);
void *LifeAwardLineList_Create(void *arg0) {
    ((LifeAwardLineList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13AED0);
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
    *(u32 *)&((LifeAwardLineList *)fields)->vtable = (u32)((u8 *)lbl_1_data_13AEDC);
    ((LifeAwardLineList *)fields)->unk4 = 0;
    *(u32 *)&((LifeAwardLineList *)fields)->unk8 = 1;
    ((LifeAwardLineList *)fields)->unkC = 0;
    LifeAwardLineList_InitBlock(((LifeAwardLineList *)arg0)->lifeAwardLineList);
    return arg0;
}

int LifeAwardLineList_Clear(LifeAwardLineList *);
void *LifeAwardLineList_DestroyBlock(void *, s32);
void *LifeAwardLineList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeAwardLineList *)arg0)->vtable = ((u8 *)lbl_1_data_13AEDC);
        LifeAwardLineList_Clear(arg0);
        *(int *)(((char *)((LifeAwardLineList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LifeAwardLineList *)arg0)->unk18) = 0;
        LifeAwardLineList_DestroyBlock(((LifeAwardLineList *)arg0)->lifeAwardLineList, -1);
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
    n = ((LifeAwardLineList *)arg0)->unkC;
    t = (s32)((LifeAwardLineList *)arg0)->unk4;
    ((LifeAwardLineList *)arg0)->unkC = n + 1;
    *(s32 *)&((LifeAwardLineList *)arg0)->unk4 = t + 1;
    if (((LifeAwardLineList *)arg0)->unkC >= 0x40) {
        LifeAwardLineList_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
s32 *LifeAwardLineList_FindEntry(void *, u32);
s32 *LifeAwardLineList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeAwardLineList *)arg0)->lifeAwardLineList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int LifeAwardLineList_ReadCount(int* arg0) { return (int)((LifeAwardLineList *)arg0)->unk4; }

#pragma cplusplus on
extern "C" int LifeAwardLineList_Clear(LifeAwardLineList *self) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)self->unk18) + 4) = 0;
    *(s32 *)((u8 *)&self->unk18) = 0;
    p = ((fn_1_4071D8_cls *)self->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    self->unk18 = self->lifeAwardLineList;
    self->unk14 = self->lifeAwardLineList;
    self->unk4 = 0;
    *(s32 *)&self->unk8 = 1;
    self->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int LifeAwardLineList_AddBlock(void *arg0) {
    LifeAwardLineList *self = (LifeAwardLineList *)arg0;
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeAwardLineList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeAwardLineList *)node)->unk8 = self->unk18;
    ((LifeAwardLineList *)node)->unk4 = self->lifeAwardLineList;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    *(s32 *)&self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13AEE8[];
void *LifeAwardLineList_InitBlock(void *arg0) {
    LifeAwardLineList *self = (LifeAwardLineList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_13AEE8);
    *(s32 *)&self->unk8 = (s32)self;
    *(s32 *)&self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *LifeAwardLineList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        ((LifeAwardLineList *)arg0)->vtable = ((u32 *)lbl_1_data_13AEE8);
        p = *(fn_1_4072EC_cls **)((u8 *)&((LifeAwardLineList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((u8 *)&((LifeAwardLineList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on

void *lbl_1_data_13AED0[3] = { 0, 0, (void *)LifeAwardLineList_Destroy };
void *lbl_1_data_13AEDC[3] = { 0, 0, (void *)LifeAwardLineList_DestroyBase };
void *lbl_1_data_13AEE8[4] = { 0, 0, (void *)LifeAwardLineList_DestroyBlock, 0 };
