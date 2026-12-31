/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct { s32 v[5]; } Tbl4CBFDC;
extern s32 Life_GetSkillLevel(s32);
typedef struct { s32 v[5]; } Tbl4CBECC;
typedef struct { s32 v[4]; } Tbl4CBF58;
extern void LifeShop_SetMedicineStock(s32, s32);
extern u8 LifeShop_GetMedicineStock(void);
extern void Random_Next(void);
extern void LifeSeason_SetShopSeed(void);
extern u8 lbl_1_data_13860C[];
s32 Life_IsPitcher(void);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma cplusplus reset

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern u16 Life_GetPlayerId(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern s32 Life_GetPlayerTeam(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void *Life_GetPlayerRecord(void);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
#pragma cplusplus reset
#pragma cplusplus on
struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };
extern "C" s32 Life_IsPlayerInMinors(void);
extern "C" s32 Life_GetPlayerTeam(void);
extern "C" u16 Life_GetLastPitchDay(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(s32, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" u16 Life_GetPlayerId(void);
extern "C" V4C7F20 *fn_1_CD824(void);
#pragma push
#pragma dont_inline off
static inline s32 L4C7F20_CountDays(void) {
    if (Life_IsPlayerInMinors() != 0) {
        s32 day;
        s32 limit;
        s32 team;
        s32 count;
        team = Life_GetPlayerTeam();
        limit = Life_GetLastPitchDay() + 4;
        day = (s32)Season_GetToday();
        count = 0;
        while (1) {
            if (Season_IsInPeriod(Season_GetCalendar(), 8, day) == 0) {
                return -1;
            }
            if (day >= limit && Schedule_HasTeamGame(day, team) != 0) {
                return count;
            }
            count++;
            day = Season_GetNextDay(Season_GetCalendar(), day);
        }
    }
    return fn_1_CD824()->vf10(Life_GetPlayerId());
}

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" u8 lbl_1_data_1385AC[];
extern "C" u8 lbl_1_data_138600[];
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" s32 LifeSeason_GetShopSeed(void);
extern "C" void Random_SetSecondSeed(s32);
extern "C" s32 Season_GetYearIndex(void);
extern "C" s8 LifeItem_GetShopRank(s32);
/* a list of numbers kept in blocks of 64; the first block is inside the list and the others hang from it in a ring */
struct Deleted_4C9148 { virtual void remove(s32); };
struct Block_4C9148 {
    void *vt;
    Block_4C9148 *next;
    Block_4C9148 *prev;
    s32 item[64];
    ~Block_4C9148();
};
struct Blocks_4C9148 {
    void *vt;
    s32 count;
    s32 blocks;
    s32 used;            /* of the last block */
    Block_4C9148 first;  /* 0x10 */
    ~Blocks_4C9148();
};
struct List_4C9148 : Blocks_4C9148 {
    void *order;         /* 0x11C */
    ~List_4C9148() {}
};
#pragma push
#pragma dont_inline off
static inline void initBlock_4C9148(Block_4C9148 *block) {
    block->vt = lbl_1_data_13860C;
    block->prev = block;
    block->next = block;
}
static inline void initList_4C9148(List_4C9148 *list) {
    list->order = lbl_1_data_1385AC;
    list->vt = lbl_1_data_138600;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    initBlock_4C9148(&list->first);
}
static inline void clear_4C9148(Blocks_4C9148 *list) {
    Deleted_4C9148 *rest;
    list->first.prev->next = 0;
    list->first.prev = 0;
    rest = (Deleted_4C9148 *)list->first.next;
    if (rest) {
        rest->remove(1);
    }
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
inline Block_4C9148::~Block_4C9148() {
    vt = lbl_1_data_13860C;
    if (next) {
        Deleted_4C9148 *rest = (Deleted_4C9148 *)next;
        if (rest) {
            rest->remove(1);
        }
        next = 0;
    }
}
inline Blocks_4C9148::~Blocks_4C9148() {
    vt = lbl_1_data_138600;
    clear_4C9148(this);
    first.prev->next = 0;
    first.prev = 0;
}
static inline void add_4C9148(List_4C9148 *list, s32 value) {
    list->first.prev->item[list->used] = value;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        Block_4C9148 *block = (Block_4C9148 *)Memory_NewInHeap(0x10C, 1);
        if (block) {
            initBlock_4C9148(block);
        }
        if (block) {
            block->prev = list->first.prev;
            block->next = &list->first;
            list->first.prev->next = block;
            list->first.prev = block;
            list->blocks++;
            list->used = 0;
        }
    }
}
/* adds the number if its rank is not above the limit */
static inline void addRanked_4C9148(List_4C9148 *list, s32 value, s32 limit) {
    s8 rank = LifeItem_GetShopRank(value);
    if (rank >= 0 && rank <= limit) {
        add_4C9148(list, value);
    }
}
#pragma pop
extern "C" void LifeShop_PickSome(List_4C9148 *self, List_4C9148 *from, s32 wanted);
extern "C" void LifeShop_AddGear(List_4C9148 *self);
extern "C" void LifeShop_AddTraining(List_4C9148 *self);
extern "C" void LifeShop_AddManuals(List_4C9148 *self);
extern "C" void LifeShop_AddLuxury(List_4C9148 *self);
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* fills the list again: some numbers at random out of every group */
extern "C" void LifeShop_FillStock(List_4C9148 *self) {
    Random_SetSecondSeed(LifeSeason_GetShopSeed());
    clear_4C9148(self);
    {
        List_4C9148 group;
        initList_4C9148(&group);
        clear_4C9148(&group);
        {
            s32 limit = Season_GetYearIndex();
            for (s32 i = 1; i <= 6; i++) {
                addRanked_4C9148(&group, i, limit);
            }
        }
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        {
            s32 limit = Season_GetYearIndex();
            for (s32 i = 7; i <= 0x11; i++) {
                addRanked_4C9148(&group, i, limit);
            }
        }
        LifeShop_PickSome(self, &group, 2);
    }
    LifeShop_AddGear(self);
    LifeShop_AddTraining(self);
    LifeShop_AddManuals(self);
    LifeShop_AddLuxury(self);
}
#pragma pop
#pragma cplusplus reset

void LifeShopItemList_Add(s32 *arg0, s32 arg1) {
    s32 *n;
    ((s32 *) arg0[6])[arg0[3] + 3] = arg1;
    arg0[1] = arg0[1] + 1;
    arg0[3] = arg0[3] + 1;
    if (arg0[3] >= 0x40) {
        n = Memory_NewInHeap(0x10c, 1);
        if (n != NULL) {
            n[0] = (s32) lbl_1_data_13860C;
            n[2] = (s32) n;
            n[1] = (s32) n;
        }
        if (n != NULL) {
            n[2] = arg0[6];
            n[1] = (s32) (arg0 + 4);
            ((s32 *) arg0[6])[1] = (s32) n;
            arg0[6] = (s32) n;
            arg0[2] = arg0[2] + 1;
            arg0[3] = 0;
        }
    }
}
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma opt_common_subs off
/* one number out of each of three groups, and always 0x50 */
extern "C" void LifeShop_AddGear(List_4C9148 *self) {
    s32 limit = Season_GetYearIndex();
    List_4C9148 group;
    initList_4C9148(&group);
    clear_4C9148(&group);
    addRanked_4C9148(&group, 0x41, limit);
    addRanked_4C9148(&group, 0x44, limit);
    addRanked_4C9148(&group, 0x47, limit);
    addRanked_4C9148(&group, 0x4A, limit);
    LifeShop_PickSome(self, &group, 1);
    clear_4C9148(&group);
    addRanked_4C9148(&group, 0x42, limit);
    addRanked_4C9148(&group, 0x45, limit);
    addRanked_4C9148(&group, 0x48, limit);
    addRanked_4C9148(&group, 0x4B, limit);
    LifeShop_PickSome(self, &group, 1);
    clear_4C9148(&group);
    addRanked_4C9148(&group, 0x43, limit);
    addRanked_4C9148(&group, 0x46, limit);
    addRanked_4C9148(&group, 0x49, limit);
    addRanked_4C9148(&group, 0x4C, limit);
    LifeShop_PickSome(self, &group, 1);
    add_4C9148(self, 0x50);
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *LifeShopItemList_Create(void *list);
extern "C" void LifeShopItemList_Clear(void *list);
extern "C" void *LifeShopItemList_Destroy(void *list, s32 mode);
extern "C" void LifeShopItemList_Add(s32 *list, s32 id);
extern "C" void LifeShop_AddRange(s32 *list, s32 from, s32 to, s32 limit);
extern "C" void LifeShop_AddIfRanked(s32 *list, s32 id, s32 limit);
/* the same list, with its methods called instead of written in place */
struct Group_4CA074 { s32 words[0x48]; };
/* the groups 0x51 to 0x91: one number of each, and two of the last */
extern "C" void LifeShop_AddTraining(List_4C9148 *self) {
    s32 limit = Season_GetYearIndex();
    Group_4CA074 group;
    LifeShopItemList_Create(&group);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x51, limit);
    LifeShop_AddIfRanked(group.words, 0x52, limit);
    LifeShop_AddIfRanked(group.words, 0x53, limit);
    LifeShop_AddIfRanked(group.words, 0x54, limit);
    LifeShop_AddIfRanked(group.words, 0x55, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x56, limit);
    LifeShop_AddIfRanked(group.words, 0x57, limit);
    LifeShop_AddIfRanked(group.words, 0x58, limit);
    LifeShop_AddIfRanked(group.words, 0x59, limit);
    LifeShop_AddIfRanked(group.words, 0x5A, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x6D, limit);
    LifeShop_AddIfRanked(group.words, 0x6E, limit);
    LifeShop_AddIfRanked(group.words, 0x6F, limit);
    LifeShop_AddIfRanked(group.words, 0x70, limit);
    LifeShop_AddIfRanked(group.words, 0x71, limit);
    LifeShop_AddIfRanked(group.words, 0x72, limit);
    LifeShop_AddIfRanked(group.words, 0x63, limit);
    LifeShop_AddIfRanked(group.words, 0x64, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0x61, limit);
    LifeShop_AddIfRanked(group.words, 0x62, limit);
    LifeShop_AddIfRanked(group.words, 0x5F, limit);
    LifeShop_AddIfRanked(group.words, 0x60, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    if (Life_IsPitcher()) {
        LifeShopItemList_Clear(&group);
        LifeShop_AddIfRanked(group.words, 0x5B, limit);
        LifeShop_AddIfRanked(group.words, 0x5C, limit);
        LifeShop_AddIfRanked(group.words, 0x5D, limit);
        LifeShop_AddIfRanked(group.words, 0x5E, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
        LifeShopItemList_Clear(&group);
        LifeShop_AddIfRanked(group.words, 0x67, limit);
        LifeShop_AddIfRanked(group.words, 0x6A, limit);
        LifeShop_AddIfRanked(group.words, 0x6B, limit);
        LifeShop_AddIfRanked(group.words, 0x6C, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    } else {
        LifeShopItemList_Clear(&group);
        LifeShop_AddIfRanked(group.words, 0x65, limit);
        LifeShop_AddIfRanked(group.words, 0x66, limit);
        LifeShop_AddIfRanked(group.words, 0x68, limit);
        LifeShop_AddIfRanked(group.words, 0x69, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
        LifeShopItemList_Clear(&group);
        LifeShop_AddRange(group.words, 0x7C, 0x82, limit);
        LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    }
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x73, 0x7B, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x86, 0x91, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 2);
    LifeShopItemList_Destroy(&group, -1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 LifeShop_PickGolfClubs(void);
extern "C" s32 LifeShop_PickFishingRod(void);
extern "C" s32 LifeShop_PickDarts(void);
extern "C" s32 fn_1_4A3E2C(void);
extern "C" s32 Life_GetSpouse(void);
extern "C" s32 Life_GetFiancee(void);
extern "C" s32 Life_HasItem(s32, s32, s32);
extern "C" s32 Season_CalcDayOfYear(void *, s32, s32);
extern "C" s32 Random_GetSecondBelow(s32);
/* the groups that depend on what was reached before, and the last days of the year */
extern "C" void LifeShop_AddLuxury(List_4C9148 *self) {
    s32 limit = Season_GetYearIndex();
    Group_4CA074 group;
    LifeShopItemList_Create(&group);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x92, 0xAB, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 2);
    LifeShopItemList_Add((s32 *)self, LifeShop_PickGolfClubs());
    LifeShopItemList_Add((s32 *)self, LifeShop_PickFishingRod());
    LifeShopItemList_Add((s32 *)self, LifeShop_PickDarts());
    LifeShop_AddIfRanked((s32 *)self, 0xBC, limit);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0xBA, limit);
    LifeShop_AddIfRanked(group.words, 0xBB, limit);
    LifeShop_AddIfRanked(group.words, 0xBD, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0xBE, 0xC3, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0xC4, 0xCA, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 2);
    LifeShopItemList_Add((s32 *)self, 0x3C);
    LifeShopItemList_Clear(&group);
    LifeShop_AddRange(group.words, 0x3D, 0x40, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    if (limit == 0) {
        LifeShopItemList_Add((s32 *)self, 0x3B);
        LifeShop_AddRange(group.words, 0x37, 0x3A, limit);
    } else {
        LifeShop_AddRange(group.words, 0x37, 0x3B, limit);
    }
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    LifeShopItemList_Clear(&group);
    LifeShop_AddIfRanked(group.words, 0xCC, limit);
    LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
    if (fn_1_4A3E2C()) {
        if (Random_GetSecondBelow(2) == 0) {
            LifeShopItemList_Add((s32 *)self, 0xD1);
        } else {
            LifeShopItemList_Add((s32 *)self, 0xD2);
        }
    }
    if (Life_GetSpouse() == 0 && Life_GetFiancee() == 0 && Life_HasItem(0xCD, 1, 1) == 0 && Life_HasItem(0xCE, 1, 1) == 0
        && Life_HasItem(0xCF, 1, 1) == 0 && Life_HasItem(0xD0, 1, 1) == 0) {
        LifeShopItemList_Clear(&group);
        s32 christmas = Season_CalcDayOfYear(Season_GetCalendar(), 12, 25);
        if (christmas == (s32)Season_GetToday()) {
            LifeShopItemList_Add((s32 *)self, 0xD0);
        } else {
            LifeShop_AddRange(group.words, 0xCD, 0xCF, limit);
            LifeShop_PickSome(self, (List_4C9148 *)&group, 1);
        }
    }
    LifeShopItemList_Destroy(&group, -1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 PackedPlayer_HasPitch(void *, u8);
struct Offer_4CA740 { s32 id; u8 place; };
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
/* the numbers that depend on the season: those of the places not visited yet, or those of three fixed groups */
extern "C" void LifeShop_AddManuals(List_4C9148 *self) {
    void *season = Life_GetPlayerRecord();
    s32 limit = Season_GetYearIndex();
    List_4C9148 group;
    initList_4C9148(&group);
    if (Life_IsPitcher()) {
        Offer_4CA740 offers[23] = {
            { 0x1F, 2 }, { 0x20, 3 }, { 0x21, 4 }, { 0x22, 5 },
            { 0x23, 6 }, { 0x24, 7 }, { 0x26, 9 }, { 0x27, 10 },
            { 0x28, 11 }, { 0x29, 12 }, { 0x2A, 13 }, { 0x2B, 14 },
            { 0x2C, 15 }, { 0x2D, 16 }, { 0x2E, 17 }, { 0x2F, 18 },
            { 0x30, 19 }, { 0x31, 20 }, { 0x32, 21 }, { 0x33, 22 },
            { 0x34, 23 }, { 0x35, 24 }, { 0x36, 25 },
        };
        clear_4C9148(&group);
        for (u32 i = 0; i < 23; i++) {
            if (PackedPlayer_HasPitch(season, offers[i].place) == 0) {
                addRanked_4C9148(&group, offers[i].id, limit);
            }
        }
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x15, limit);
        addRanked_4C9148(&group, 0x16, limit);
        addRanked_4C9148(&group, 0x17, limit);
        addRanked_4C9148(&group, 0x1E, limit);
        LifeShop_PickSome(self, &group, 1);
    } else {
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x12, limit);
        addRanked_4C9148(&group, 0x13, limit);
        addRanked_4C9148(&group, 0x14, limit);
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x18, limit);
        addRanked_4C9148(&group, 0x19, limit);
        addRanked_4C9148(&group, 0x1A, limit);
        LifeShop_PickSome(self, &group, 1);
        clear_4C9148(&group);
        addRanked_4C9148(&group, 0x1B, limit);
        addRanked_4C9148(&group, 0x1C, limit);
        addRanked_4C9148(&group, 0x1D, limit);
        LifeShop_PickSome(self, &group, 1);
    }
}
#pragma pop
#pragma cplusplus reset

extern u32 Life_IsPasswordItemUsed(void);
extern s32 Life_HasItem(s32 arg0, s32 arg1, s32 arg2);
/* Tells if an article can still be bought: medicines have a monthly stock and the rest is sold once. */
s32 LifeShop_CanBuyItem(s32 arg0) {
    s32 r = 1;
    if (1 <= arg0 && arg0 <= 0x11) {
        if (LifeShop_GetMedicineStock() == 0) {
            r = 0;
        }
    } else if ((LifeItem_GetFlags((void *)arg0) & 0x10) || (LifeItem_GetFlags((void *)arg0) & 0x20) ||
               (LifeItem_GetFlags((void *)arg0) & 0x40) || (LifeItem_GetFlags((void *)arg0) & 0x80)) {
        r = 1;
    } else if (arg0 == 0xD1 || arg0 == 0xD2) {
        if (Life_IsPasswordItemUsed() != 0) {
            r = 0;
        }
        if (Life_HasItem(arg0, 1, 1) != 0) {
            r = 0;
        }
    } else {
        if (Life_HasItem(arg0, 1, 1) != 0) {
            r = 0;
        }
    }
    return r;
}

/* Puts five of each medicine in the shop again, every payday. */
void LifeShop_RefillMedicine(void) {
    s32 i;
    for (i = 1; i <= 0x11; i++) {
        LifeShop_SetMedicineStock(i, 5);
    }
    Random_Next();
    LifeSeason_SetShopSeed();
}

/* Takes one from the stock of a medicine when it is bought. */
void LifeShop_TakeMedicine(s32 arg0) {
    u8 r;
    if (1 <= arg0 && arg0 <= 0x11) {
        r = LifeShop_GetMedicineStock();
        if (r != 0) {
            LifeShop_SetMedicineStock(arg0, (u8)(r - 1));
        }
    }
}

/* Adds to a list every article between two numbers that the shop may already sell. */
void LifeShop_AddRange(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *n;
    s32 i;
    for (i = arg1; i <= arg2; i++) {
        s8 r = LifeItem_GetShopRank(i);
        if (r >= 0 && r <= arg3) {
            ((s32 *) arg0[6])[arg0[3] + 3] = i;
            arg0[1] = arg0[1] + 1;
            arg0[3] = arg0[3] + 1;
            if (arg0[3] >= 0x40) {
                n = Memory_NewInHeap(0x10c, 1);
                if (n != NULL) {
                    n[0] = (s32) lbl_1_data_13860C;
                    n[2] = (s32) n;
                    n[1] = (s32) n;
                }
                if (n != NULL) {
                    n[2] = arg0[6];
                    n[1] = (s32) (arg0 + 4);
                    ((s32 *) arg0[6])[1] = (s32) n;
                    arg0[6] = (s32) n;
                    arg0[2] = arg0[2] + 1;
                    arg0[3] = 0;
                }
            }
        }
    }
}

/* Adds an article to a list if the shop may already sell it. */
void LifeShop_AddIfRanked(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *n;
    s8 r = LifeItem_GetShopRank(arg1);
    if (r >= 0 && r <= arg2) {
        ((s32 *) arg0[6])[arg0[3] + 3] = arg1;
        arg0[1] = arg0[1] + 1;
        arg0[3] = arg0[3] + 1;
        if (arg0[3] >= 0x40) {
            n = Memory_NewInHeap(0x10c, 1);
            if (n != NULL) {
                n[0] = (s32) lbl_1_data_13860C;
                n[2] = (s32) n;
                n[1] = (s32) n;
            }
            if (n != NULL) {
                n[2] = arg0[6];
                n[1] = (s32) (arg0 + 4);
                ((s32 *) arg0[6])[1] = (s32) n;
                arg0[6] = (s32) n;
                arg0[2] = arg0[2] + 1;
                arg0[3] = 0;
            }
        }
    }
}
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
#pragma opt_strength_reduction off
/* the number at a position, to read it */
static inline s32 &at_4CB7AC(Blocks_4C9148 *list, u32 index) {
    u32 block = index >> 6;
    u32 place = index & 63;
    Block_4C9148 *in = &list->first;
    for (u32 i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
/* the same, to change it */
static inline s32 &slot_4CB7AC(Blocks_4C9148 *list, u32 index) {
    u32 i;
    Block_4C9148 *in;
    u32 place;
    u32 block;
    block = index >> 6;
    place = index & 63;
    in = &list->first;
    for (i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
static inline void removeAt_4CB7AC(Blocks_4C9148 *list, u32 index) {
    u32 last = list->count;
    if (last) {
        for (last--; index < last; index++) {
            slot_4CB7AC(list, index) = slot_4CB7AC(list, index + 1);
        }
        list->count--;
        list->used--;
        if (list->used < 0) {
            Block_4C9148 *block = list->first.prev;
            if (block != &list->first) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev = 0;
                block->next = 0;
                if (block) {
                    ((Deleted_4C9148 *)block)->remove(1);
                }
                list->blocks--;
                list->used = 63;
            }
        }
    }
}
/* makes a copy of a list */
static inline void copyList_4CB7AC(List_4C9148 *list, List_4C9148 *from) {
    list->order = lbl_1_data_1385AC;
    list->vt = lbl_1_data_138600;
    initBlock_4C9148(&list->first);
    clear_4C9148(list);
    for (u32 i = 0; i < from->count; i++) {
        add_4C9148(list, at_4CB7AC(from, i));
    }
}
/* moves `wanted` numbers taken at random from one list to the other, or all of them if there are not that many */
extern "C" void LifeShop_PickSome(List_4C9148 *self, List_4C9148 *from, s32 wanted) {
    List_4C9148 rest;
    s32 i;
    s32 count;
    copyList_4CB7AC(&rest, from);
    count = rest.count;
    if (count == 0) {
        return;
    }
    if (count > wanted) {
        i = 0;
        if (wanted > 0) {
            for (; i < wanted; i++) {
                u32 index = Random_GetSecondBelow(rest.count);
                add_4C9148(self, at_4CB7AC(&rest, index));
                removeAt_4CB7AC(&rest, index);
            }
        }
    } else {
        for (i = 0; i < count; i++) {
            add_4C9148(self, at_4CB7AC(&rest, i));
        }
    }
}
#pragma pop
#pragma cplusplus reset

__declspec(section ".rodata") static Tbl4CBECC lbl_1_rodata_2F5B8 = { { 0, 2, 3, 5, 6 } };   // size 24 but this is 20
/* Chooses the best golf clubs the shop offers for the player's golf level. */
s32 LifeShop_PickGolfClubs(void) {
    Tbl4CBECC tbl = lbl_1_rodata_2F5B8;
    s32 i;
    for (i = 4; i >= 0; i--) {
        if (tbl.v[i] <= Life_GetSkillLevel(0)) {
            return i + 0xAC;
        }
    }
    return 0xAC;
}

__declspec(section ".rodata") static Tbl4CBF58 lbl_1_rodata_2F5D0 = { { 0, 2, 3, 5 } };
/* Chooses the best fishing rod the shop offers for the player's fishing level. */
s32 LifeShop_PickFishingRod(void) {
    Tbl4CBF58 tbl = lbl_1_rodata_2F5D0;
    s32 i;
    for (i = 3; i >= 0; i--) {
        if (tbl.v[i] <= Life_GetSkillLevel(1)) {
            return i + 0xB1;
        }
    }
    return 0xB1;
}

__declspec(section ".rodata") static Tbl4CBFDC lbl_1_rodata_2F5E0 = { { 0, 2, 3, 5, 6 } };   // size 24 but this is 20
/* Chooses the best darts the shop offers for the player's darts level. */
s32 LifeShop_PickDarts(void) {
    Tbl4CBFDC tbl = lbl_1_rodata_2F5E0;
    s32 i;
    for (i = 4; i >= 0; i--) {
        if (tbl.v[i] <= Life_GetSkillLevel(4)) {
            return i + 0xB5;
        }
    }
    return 0xB5;
}

