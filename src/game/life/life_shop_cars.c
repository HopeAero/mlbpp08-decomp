/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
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

extern void Memory_Delete(void *);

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
extern "C" u32 lbl_1_data_138588[];
extern "C" u32 lbl_1_data_1385B8[];
extern "C" u32 lbl_1_data_1385C4[];
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" s32 LifeSeason_GetShopSeed(void);
extern "C" void Random_SetSecondSeed(s32);
extern "C" s32 Random_GetSecondBelow(s32);
/* a list of numbers kept in blocks of 64; the first block is inside the list and the others hang from it in a ring */
struct Deleted_4CC068 { virtual void remove(s32); };
struct Block_4CC068 {
    void *vt;
    Block_4CC068 *next;
    Block_4CC068 *prev;
    s32 item[64];
    ~Block_4CC068();
};
struct Blocks_4CC068 {
    void *vt;
    s32 count;
    s32 blocks;
    s32 used;            /* of the last block */
    Block_4CC068 first;  /* 0x10 */
    ~Blocks_4CC068();
};
struct List_4CC068 : Blocks_4CC068 {
    void *order;         /* 0x11C */
    ~List_4CC068() {}
};
#pragma push
#pragma dont_inline off
static inline void initBlock_4CC068(Block_4CC068 *block) {
    block->vt = lbl_1_data_1385C4;
    block->prev = block;
    block->next = block;
}
static inline void initList_4CC068(List_4CC068 *list) {
    list->order = lbl_1_data_138588;
    list->vt = lbl_1_data_1385B8;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    initBlock_4CC068(&list->first);
}
static inline void clear_4CC068(Blocks_4CC068 *list) {
    Deleted_4CC068 *rest;
    list->first.prev->next = 0;
    list->first.prev = 0;
    rest = (Deleted_4CC068 *)list->first.next;
    if (rest) {
        rest->remove(1);
    }
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
inline Block_4CC068::~Block_4CC068() {
    vt = lbl_1_data_1385C4;
    if (next) {
        Deleted_4CC068 *rest = (Deleted_4CC068 *)next;
        if (rest) {
            rest->remove(1);
        }
        next = 0;
    }
}
inline Blocks_4CC068::~Blocks_4CC068() {
    vt = lbl_1_data_1385B8;
    clear_4CC068(this);
    first.prev->next = 0;
    first.prev = 0;
}
static inline void add_4CC068(List_4CC068 *list, s32 value) {
    list->first.prev->item[list->used] = value;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        Block_4CC068 *block = (Block_4CC068 *)Memory_NewInHeap(0x10C, 1);
        if (block) {
            initBlock_4CC068(block);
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
#pragma pop
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
#pragma opt_strength_reduction off
/* the number at a position, to read it */
static inline s32 &at_4CC068(Blocks_4CC068 *list, u32 index) {
    u32 block = index >> 6;
    u32 place = index & 63;
    Block_4CC068 *in = &list->first;
    for (u32 i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
/* the same, to change it */
static inline s32 &slot_4CC068(Blocks_4CC068 *list, u32 index) {
    u32 i;
    Block_4CC068 *in;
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
static inline void removeAt_4CC068(Blocks_4CC068 *list, u32 index) {
    u32 last = list->count;
    if (last) {
        for (last--; index < last; index++) {
            slot_4CC068(list, index) = slot_4CC068(list, index + 1);
        }
        list->count--;
        list->used--;
        if (list->used < 0) {
            Block_4CC068 *block = list->first.prev;
            if (block != &list->first) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev = 0;
                block->next = 0;
                if (block) {
                    ((Deleted_4CC068 *)block)->remove(1);
                }
                list->blocks--;
                list->used = 63;
            }
        }
    }
}
/* five numbers at random out of the first eleven */
extern "C" void LifeShop_PickCars(void *self) {
    List_4CC068 rest;
    s32 i;
    Random_SetSecondSeed(LifeSeason_GetShopSeed());
    initList_4CC068(&rest);
    for (i = 1; i <= 11; i++) {
        add_4CC068(&rest, i);
    }
    for (i = 0; i < 5; i++) {
        u32 index = Random_GetSecondBelow(rest.count);
        add_4CC068((List_4CC068 *)self, at_4CC068(&rest, index));
        removeAt_4CC068(&rest, index);
    }
}
#pragma pop
#pragma cplusplus reset

extern void DayGames_Destroy(void *, int);

s32 LifeDayGames_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayGames_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
