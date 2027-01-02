/* Lineup and LineupChange. Code from 0x3146B4 to 0x3156C0 of ovl_main. */
#include "common.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/memory.h"
#include "game/match/match_queries.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(VObj2F4F00 *self) { return self->v20(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
#pragma cplusplus on
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern MatchState *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)gMatch->batter.who)->traits) != 0 && gMatch->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)gMatch->batter.who)->traits) != 0 && gMatch->batter.form < 4) {
        return 1;
    }
    return 0;
}
void **LineupChange_Create(void **);
int LineupChange_Destroy(int, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern s8 *gGameState;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
inline s32 V2F4FCC_call20(V2F4FCC *self) { return self->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern u8 *gAtBat;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

extern void LineupChange_Resolve(void *);

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* sorting order of the lineups: by batting place, by position and by role */
const u8 placeOrder3146B4[12] = { 0xFF, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
const u8 positionOrder3146B4[12] = { 0xFF, 17, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
const u8 pitcherFirst3146B4[12] = { 0xFF, 1 };
const u8 roleOrder3146B4[12] = { 0, 0, 0, 0, 0, 1, 2, 0xFD, 0xFE, 0xFF };



typedef struct {
    u8 pad0[3];
    u8 role;
    u8 pad4[8];
    SortPlayer *data;
    u8 pad10[0x1C];
} SortRef;

typedef s32 (*SortCompare)(const SortEntry *a, const SortRef *aRef, const SortEntry *b, const SortRef *bRef);
s32 Lineup_CompareRowsFully(const SortEntry *, const SortRef *, const SortEntry *, const SortRef *);
s32 Lineup_CompareRowsBySpot();
s32 Lineup_CompareRowsByPosition(const SortEntry *, const SortRef *, const SortEntry *, const SortRef *);
s32 Lineup_CompareSlotsFully();
s32 Lineup_CompareSlotsByPosition();
extern const SortCompare compares3146B4[6] ;



static inline u32 IsSortSlotUsed(const SortSlot *slot) {
    return slot->unk0 != 0 && slot->info != 0;
}

static inline void CopySortEntry(SortEntry *dst, const SortEntry *src) {
    dst->slot = src->slot;
    dst->player = src->player;
    dst->unk2 = src->unk2;
    dst->unk3 = src->unk3;
    dst->unk4 = src->unk4;
    dst->unk5 = src->unk5;
}

#pragma fp_contract off

#pragma fp_contract on

/* order of two players of a lineup */
s32 Lineup_CompareRowsFully(const SortEntry *a, const SortRef *aRef, const SortEntry *b, const SortRef *bRef) {
    const SortPlayer *aP;
    s32 x;
    s32 y;
    const SortPlayer *bP;

    aP = aRef->data;
    bP = bRef->data;
    x = aP->unk51 != 0;
    y = bP->unk51 != 0;
    if (x != y) {
        return x > y ? 1 : -1;
    }
    x = a->unk3;
    y = b->unk3;
    if (x != y) {
        return x > y ? 1 : -1;
    }
    x = a->unk4;
    y = b->unk4;
    if (x != y) {
        return x > y ? 1 : -1;
    }
    x = placeOrder3146B4[a->unk5];
    y = placeOrder3146B4[b->unk5];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    x = a->slot;
    y = b->slot;
    if (x != y) {
        return x < y ? 1 : -1;
    }
    x = pitcherFirst3146B4[aP->position];
    y = pitcherFirst3146B4[bP->position];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    x = roleOrder3146B4[aRef->role];
    y = roleOrder3146B4[bRef->role];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    x = positionOrder3146B4[aP->position];
    y = positionOrder3146B4[bP->position];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    return 0;
}

s32 Lineup_CompareRowsBySpot(u8 *a, u8 *aRef, u8 *b, u8 *bRef) {
    u8 *aPlayer = *(u8 **)(aRef + 0xC);
    u8 *bPlayer = *(u8 **)(bRef + 0xC);
    s32 x;
    s32 y;

    x = aPlayer[0x51] != 0;
    y = bPlayer[0x51] != 0;
    if (x != y) {
        return x > y ? 1 : -1;
    }
    x = a[3];
    y = b[3];
    if (x != y) {
        return x > y ? 1 : -1;
    }
    x = a[4];
    y = b[4];
    if (x != y) {
        return x > y ? 1 : -1;
    }
    x = placeOrder3146B4[a[5]];
    y = placeOrder3146B4[b[5]];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    x = a[0];
    y = b[0];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    x = pitcherFirst3146B4[aPlayer[0x62]];
    y = pitcherFirst3146B4[bPlayer[0x62]];
    if (x != y) {
        return x < y ? 1 : -1;
    }
    return 0;
}

extern u8 Traits_GetPitcherRole(void *);
s32 Lineup_CompareRowsByPosition(const SortEntry *a, const SortRef *aRef, const SortEntry *b, const SortRef *bRef) {
    const SortPlayer *aPlayer = aRef->data;
    const SortPlayer *bPlayer = bRef->data;
    {
        s32 x = aPlayer->unk51 != 0;
        s32 y = bPlayer->unk51 != 0;
        if (x != y) {
            return x > y ? 1 : -1;
        }
    }
    {
        s32 x = a->unk3;
        s32 y = b->unk3;
        if (x != y) {
            return x > y ? 1 : -1;
        }
    }
    {
        s32 x = positionOrder3146B4[aPlayer->position];
        s32 y = positionOrder3146B4[bPlayer->position];
        if (x != y) {
            return x < y ? 1 : -1;
        }
    }
    if (aPlayer->position == 1 && bPlayer->position == 1) {
        s32 x = Traits_GetPitcherRole((void *)aPlayer->pitcher);
        s32 y = Traits_GetPitcherRole((void *)bPlayer->pitcher);
        if (x != y) {
            return x < y ? 1 : -1;
        }
    }
    {
        s32 x = aPlayer->rating;
        s32 y = bPlayer->rating;
        if (x != y) {
            return x < y ? 1 : -1;
        }
    }
    return 0;
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
/* Sorts the entries of a lineup. */
void Lineup_Sort(SortEntry *entries, const SortRef *refs, s32 count, s32 mode) {
    s32 lastOffset;
    s32 last = count - 1;
    SortEntry *cur;
    SortCompare compare = compares3146B4[(u16)mode];
    s32 i;
    s32 j;

    lastOffset = last * sizeof(SortEntry);
    for (i = 0; i < last; i++) {
        cur = (SortEntry *)((u8 *)entries + lastOffset);
        for (j = last; j > i; cur--, j--) {
            s32 k = j - 1;
            if (compare(&entries[k], &refs[entries[k].player], cur, &refs[cur->player]) < 0) {
                SortEntry temp __attribute__((aligned(4)));
                CopySortEntry(&temp, cur - 1);
                CopySortEntry(cur - 1, cur);
                CopySortEntry(cur, &temp);
            }
        }
    }
}

#pragma push
#pragma dont_inline off





static inline u32 IsUsed314B64(const Slot314B64 *slot) {
    return slot->unk0 != 0 && slot->info != 0;
}

s32 Lineup_CompareSlotsFully(const Slot314B64 *a, const Slot314B64 *b) {
    u32 x = IsUsed314B64(a) || a->player != 0;
    u32 y = IsUsed314B64(b) || b->player != 0;
    if (x != y) {
        return x > y ? 1 : -1;
    }
    if (!x && !y) {
        return 1;
    }
    {
        u32 i = a->flags.flag;
        u32 j = b->flags.flag;
        if (i != j) {
            return i > j ? 1 : -1;
        }
    }
    {
        u32 i = (u8)((s8)a->flags.a - 1);
        u32 j = (u8)((s8)b->flags.a - 1);
        if (i != j) {
            return i < j ? 1 : -1;
        }
    }
    {
        u32 i = (u8)((s8)a->flags.b - 1);
        u32 j = (u8)((s8)b->flags.b - 1);
        if (i != j) {
            return i < j ? 1 : -1;
        }
    }
    if (a->player != 0 && b->player != 0) {
        {
            u32 i = a->player->unk51 != 0;
            u32 j = b->player->unk51 != 0;
            if (i != j) {
                return i > j ? 1 : -1;
            }
        }
        {
            u32 i = positionOrder3146B4[a->player->position];
            u32 j = positionOrder3146B4[b->player->position];
            if (i != j) {
                return i < j ? 1 : -1;
            }
        }
        {
            u32 i = a->player->unk55;
            u32 j = b->player->unk55;
            if (i != j) {
                return i < j ? 1 : -1;
            }
        }
    } else {
        {
            u32 i = (a->info->unk50 >> 28) != 0;
            u32 j = (b->info->unk50 >> 28) != 0;
            if (i != j) {
                return i > j ? 1 : -1;
            }
        }
        {
            u32 i = positionOrder3146B4[a->info->position];
            u32 j = positionOrder3146B4[b->info->position];
            if (i != j) {
                return i < j ? 1 : -1;
            }
        }
        {
            u32 i = a->unk0->kind;
            u32 j = b->unk0->kind;
            if (i != j) {
                return i < j ? 1 : -1;
            }
        }
    }
    return 0;
}

s32 Lineup_CompareSlotsByPosition(const SortSlot *a, const SortSlot *b) {
    u32 x;
    u32 y;
    s32 result = 0;

    if (IsSortSlotUsed(a) != IsSortSlotUsed(b)) {
        void *bUnk0 = b->unk0;
        void *aUnk0 = a->unk0;
        x = aUnk0 != 0 && a->info != 0;
        y = bUnk0 != 0 && b->info != 0;
        result = x > y ? 1 : -1;
    } else if ((u32)(a->player != 0) != (u32)(b->player != 0)) {
        result = (u32)(a->player != 0) > (u32)(b->player != 0) ? 1 : -1;
    } else if (a->player != 0 && b->player != 0) {
        x = positionOrder3146B4[a->player->position];
        y = positionOrder3146B4[b->player->position];
        if (x != y) {
            result = x < y ? 1 : -1;
        }
    } else {
        x = positionOrder3146B4[a->info->position];
        y = positionOrder3146B4[b->info->position];
        if (x != y) {
            result = x < y ? 1 : -1;
        }
    }
    return result;
}
#pragma pop

#pragma pop

void **LineupChange_Create(void **arg0) {
    extern void *lbl_1_data_125388[];
    *arg0 = ((unsigned char *)lbl_1_data_125388);
    return arg0;
}

int LineupChange_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma function_align 4
void LineupChange_ApplyFielders(void *);
s32 LineupChange_HasNewPitcher(void *);
void LineupChange_ApplyRunners(void *);
#define H314F98 ((u8 *)gGameState)
#pragma inline_depth(8)
#pragma dont_inline off
/* is the player one of the pitchers planned for the bullpen? */
static inline s32 InBullpen314F98(void) {
    u8 *plan;
    s32 i;
    u8 *team;
    s32 found;
    s32 end;
    u8 player;

    plan = H314F98;
    team = plan + ((GameState *)plan)->menuSide * 0x17;
    i = team[0x105];
    end = i + (team[0x111] + team[0x113]);
    player = ((MatchTeam *)gMatch->teams[1])->rows[((GameState *)plan)->pitcherRow].player;
    found = 0;
    for (; i < end; i++) {
        if (player == ((GameState *)plan)->savedRows[i].player) {
            found = 1;
            break;
        }
    }
    return found;
}
#define MODE314F98 gAtBat[0x37568]
/* the player in charge changes: puts the planned pitcher on the mound */
static inline s32 ChangePitcher314F98(void) {
    u8 *e;
    u8 v;
    u8 *q;
    u8 *p;
    u8 m;

    q = gMatch->teams[0];
    m = ((MatchTeam *)q)->current;
    e = q + m * 6;
    v = e[8];
    if (v != ((GameState *)H314F98)->savedBatter) {
        p = q + v * 0x2C;
        (*(u8 **)(p + 0x10C))[0x36] = 0xB;
        (*(u8 **)(p + 0x10C))[0x37] = 0xB;
        Lineup_AddAppearance(((GameState *)H314F98)->menuSide, m, v);
        return 1;
    }
    return 0;
}
/* applies the changes planned in the pause menu and chooses the next state of the match */
void LineupChange_Resolve(void *self) {
    s32 turn;
    s32 id;

    if (((AtBatState *)gAtBat)->state != 0x1A && ((AtBatState *)gAtBat)->state != 0x25 && ((AtBatState *)gAtBat)->state != 0x1C && ((AtBatState *)gAtBat)->state != 0) {
        ((AtBatState *)gAtBat)->state = 7;
    }
    turn = gMatch->firstTeamHome ^ gMatch->bottom;
    id = (u8)((GameState *)H314F98)->menuSide;
    if (turn ^ id) {
        LineupChange_ApplyFielders(self);
        if (LineupChange_HasNewPitcher(self)) {
            if (InBullpen314F98()) {
                ((AtBatState *)gAtBat)->state = 0x1A;
            } else {
                ((AtBatState *)gAtBat)->state = 0x25;
            }
        }
    } else {
        LineupChange_ApplyRunners(self);
        if (ChangePitcher314F98()) {
            if (((AtBatState *)gAtBat)->state != 0x1A && ((AtBatState *)gAtBat)->state != 0x25) {
                ((AtBatState *)gAtBat)->state = 0x1C;
            }
        }
    }
    gMatch->menuTeam = 0;
    if (gMatch->inning == 1 && ((AtBatState *)gAtBat)->unk375D0 == 1) {
        ((AtBatState *)gAtBat)->state = 0;
    }
}
#undef MODE314F98
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma function_align reset
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 *Lineup3151D4(void) { return gMatch->teams[1]; }
/* the fielders whose player or position changed in the plan */
void LineupChange_ApplyFielders(void *self) {
    s32 n;
    s32 first;
    s32 end;
    u8 *b;
    s32 i;

    b = (u8 *)gGameState + ((GameState *)gGameState)->menuSide * 0x17;
    first = b[0x103];
    n = b[0x110];
    end = first + n;
    for (i = first; i < end; i++) {
        u8 *t = Lineup3151D4();
        u8 x = t[i * 6 + 8];
        u8 y = t[i * 6 + 9];
        if (x != ((GameState *)gGameState)->savedRows[i].player) {
            *(u8 *)(*(u8 **)(t + x * 0x2C + 0x10C) + 0x36) = y;
            *(u8 *)(*(u8 **)(t + x * 0x2C + 0x10C) + 0x37) = y;
            if (y != 1) {
                Lineup_AddAppearance(((GameState *)gGameState)->menuSide, i, x);
            }
        }
    }
    for (i = first; i < end; i++) {
        u8 *t = gMatch->teams[1];
        u8 *e = t + i * 6;
        u8 y = e[9];
        u8 x = e[8];
        if (y != ((GameState *)gGameState)->savedRows[i].position) {
            ((BattingLine *)(u8 *)((MatchTeam *)t)->players[x].batting)->position = y;
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#define H3152F8 ((u8 *)gGameState)
#pragma inline_depth(8)
#pragma dont_inline off
/* place in the batting order of the player on a base */
static inline u8 SlotOf3152F8(s32 off) {
    u8 found;
    s32 i;
    s32 n;
    u8 v = ((u8 *)gMatch)[off];

    found = 0xFF;
    n = gMatch->hasDesignatedHitter;
    n += 9;
    for (i = 0; i < n; i++) {
        if (v == ((MatchTeam *)gMatch->teams[0])->rows[i].player) {
            found = i;
            break;
        }
    }
    return found;
}
static inline void MoveRunner3152F8(s32 off, s32 cur) {
    u8 v;
    u8 *t;
    u8 *p;

    v = ((u8 *)gMatch)[off];
    if (v != H3152F8[cur]) {
        t = gMatch->teams[0];
        p = t + v * 0x2C;
        p[0xFD] = *(u8 *)(*(u8 **)(p + 0x104) + 0x70) == 1;
        (*(u8 **)(p + 0x10C))[0x36] = 0xC;
        (*(u8 **)(p + 0x10C))[0x37] = 0xC;
        Lineup_AddAppearance(((GameState *)H3152F8)->menuSide, SlotOf3152F8(off), v);
    }
}
/* the three runners: first, second and third base */
void LineupChange_ApplyRunners(void *self) {
    MoveRunner3152F8(0x19F50, 0x2A3);
    MoveRunner3152F8(0x19F68, 0x2A4);
    MoveRunner3152F8(0x19F80, 0x2A5);
}
#pragma dont_inline reset
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
/* is the player one of the pitchers planned for the bullpen? */
static inline s32 InBullpen315554(u8 player, u8 *plan, u16 id) {
    s32 i;
    u8 *team;
    s32 found;
    s32 end;

    found = 0;
    team = plan + id * 0x17;
    i = team[0x105];
    end = i + (team[0x111] + team[0x113]);
    for (; i < end; i++) {
        if (player == ((GameState *)plan)->savedRows[i].player) {
            found = 1;
            break;
        }
    }
    return found;
}
s32 LineupChange_HasNewPitcher(void *self) {
    u8 *table;
    u8 *p;
    s32 end;
    u8 *h;
    s32 i;
    u8 v;
    u8 *q;
    u8 *g;
    s32 m;
    p = (u8 *)gGameState;
    table = ((u8 *)gMatch) + 0x20000;
    q = p + ((GameState *)p)->menuSide * 0x17;
    i = q[0x103];
    end = i + q[0x110];
    for (; i < end; i++) {
        if ((&(*(u8 **)(table - 0x610C))[i * 6])[9] == 1) {
            ((GameState *)p)->pitcherRow = i;
            break;
        }
    }
    {
        s32 slot;
    u8 *plan;
    s32 team;
        plan = (u8 *)gGameState;
        g = gMatch->teams[1];
        slot = ((GameState *)plan)->pitcherRow;
        v = ((MatchTeam *)g)->rows[slot].player;
        if (v != ((GameState *)plan)->savedPitcher) {
            if (InBullpen315554(v, plan, ((GameState *)plan)->menuSide)) {
                Lineup_AddAppearance(((GameState *)plan)->menuSide, ((GameState *)plan)->pitcherRow, v);
            }
            return 1;
        }
    }
    {
        PitchingLine *s = ((MatchTeam *)g)->players[v].pitching;
        if (s->pitches == 0 && s->outs == 0) {
            return ((AtBatState *)gAtBat)->warmUp == 0;
        }
    }
    return 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset

#pragma inline_depth(smart)

const SortCompare compares3146B4[6] = {
    (SortCompare)Lineup_CompareRowsFully, (SortCompare)Lineup_CompareRowsBySpot, (SortCompare)Lineup_CompareRowsByPosition, 0, (SortCompare)Lineup_CompareSlotsFully,
    (SortCompare)Lineup_CompareSlotsByPosition
};

void *lbl_1_data_125388[6] = {
    0, 0, (void *)LineupChange_Destroy, 0, 0, 0
};
f32 gFieldSpots[76] = {
    0.0f, -188.91998f, 0.0f, 0.0f, 0.0f, 20.53478f, 0.0f, 0.0f, 199.18736f, -270.03235f, 0.0f, 0.0f, 112.94129f,
    -395.29453f, 0.0f, 0.0f, -199.18736f, -270.03235f, 0.0f, 0.0f, -112.94129f, -395.29453f, 0.0f, 0.0f,
    -431.23038f, -749.5195f, 0.0f, 0.0f, 0.0f, -913.7977f, 0.0f, 0.0f, 431.23038f, -749.5195f, 0.0f, 0.0f,
    225.88258f, -133.47607f, 0.0f, 0.0f, -225.88258f, -133.47607f, 0.0f, 0.0f, 0.0f, 46.203255f, 0.0f, 0.0f,
    246.41736f, -246.41736f, 0.0f, 0.0f, 61.60434f, -472.29996f, 0.0f, 0.0f, -246.41736f, -246.41736f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 188.91998f, -209.45476f, 0.0f, 0.0f, 0.0f, -398.37473f, 0.0f, 0.0f, -188.91998f,
    -209.45476f, 0.0f, 0.0f
};
