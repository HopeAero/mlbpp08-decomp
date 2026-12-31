/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
#pragma cplusplus reset
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void *Life_GetDayExp(void *);

/* packed date: year since 1900, then the month */
typedef struct { u32 year : 8; u32 month : 4; u32 rest : 20; } PackedDate;
#pragma use_lmw_stmw on
extern u8 lbl_1_bss_1D934[3];
struct Item_48EB94;
extern s32 LifeHobby_PlayDarts(struct Item_48EB94 *, s32);
extern u8 lbl_1_bss_1D930[3];
extern u32 Random_GetBelow(s32);
extern u16 *Life_GetEquippedItem(s32);
extern s32 LifeHobby_PlayGolf();

typedef struct V3I485 { s32 x, y, z; } V3I485;
typedef struct Ent485 { V3I485 v; s32 w; } Ent485;
static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
} Unk4A2CB4;

extern void Life_PlanToday(void *);
extern s32 LifePlan_IsSplit(void *);
extern s32 LifeSeason_GetDayPart(void);
extern void *Memory_NewInHeap(int, int);
extern s32 Life_GetHistoryCount(void);
extern u32 *Life_GetHistoryEntry(s32);
#include "unk8003E330.h"
#include "pair.h"

typedef struct Six_48EB94 { u8 v[6]; } Six_48EB94;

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw off
#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern s32 Life_IsPitcher(void);

extern s32 LifePlan_GetAct(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline reset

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

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;

}
#pragma opt_common_subs reset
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

u8 lbl_1_bss_1D934[3];
u8 lbl_1_bss_1D930[3];
