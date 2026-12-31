/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
extern void LifeCreation_GiveBreakingBalls(void *, Fn4A2A60Obj *, s32);
extern Stats4ADD94 *LifeGrowth_GetFielderStart(s32, s32);
extern void PackedPlayer_SetAptitude(void *, u8, u8);
extern void *lbl_1_data_13DA7C[];
extern void *lbl_1_data_13DA88[];
#pragma cplusplus on
class V4AEFF8 {
public:
    virtual void vf08(s32);
};
struct L4AEFF8 { s32 unk0; s32 unk4; };
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
struct H4AEFF8 {
    void *vtbl;
    V4AEFF8 *obj;
};
struct O4AEFF8 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H4AEFF8 holder;
    L4AEFF8 *link;
};
#pragma cplusplus reset
extern void Memory_Delete(void *);


// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
#pragma cplusplus on
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
#pragma cplusplus reset
extern s32 Random_GetBelow();
extern s32 LifeSeason_GetStartKind(void);
void *Life_GetPlayerRecord(void);
u8 Life_GetPlayerAge(void);


extern void Memory_Delete(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


extern s32 Life_IsPitcher(void);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset


extern void PackedPlayer_SetPitchType(void *, u32, u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


u8 PackedPlayer_GetPitchType(void *, u8);
u8 PackedPlayer_GetPitchLevel(void *, u8);
void PackedPlayer_SetPitchLevel(void *, u8, u8);
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset


#pragma dont_inline off
#pragma always_inline on
#pragma dont_inline off

#pragma dont_inline reset

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma always_inline on

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off

#pragma dont_inline reset
#pragma dont_inline off

#pragma dont_inline reset


u32 Life_GetFanCount(void);


void **fn_1_4AB914(void **arg0) {
    extern void *lbl_1_data_13DA70[];
    *arg0 = ((unsigned char *)lbl_1_data_13DA70);
    return arg0;
}

int fn_1_4AB924(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern u8 LifeGrowth_GetHighest(s32);
extern void LifeCreation_ChooseGrowthType(void *);
extern void LifeCreation_SetPitcherLimits(void *);
extern void LifeCreation_SetGrowthLimits(void *);
extern void LifeCreation_SetPitcherAbilities(void *, Fn4A2A60Obj *);
extern void LifeCreation_SetFielderAbilities(void *, Fn4A2A60Obj *);
extern void LifeCreation_SetStartExp(void *);
extern void Life_SetPitcherRole(u8);
#pragma cplusplus on
extern "C" s32 Life_IsPitcher(void);
extern "C" u8 LifeGrowth_GetHighest(s32);
extern "C" void LifeCreation_ChooseGrowthType(void *);
extern "C" void LifeCreation_SetPitcherLimits(void *);
extern "C" void LifeCreation_SetGrowthLimits(void *);
extern "C" void LifeCreation_SetPitcherAbilities(void *, Fn4A2A60Obj *);
extern "C" void LifeCreation_SetFielderAbilities(void *, Fn4A2A60Obj *);
extern "C" void LifeCreation_SetStartExp(void *);
extern "C" void Life_SetPitcherRole(u8);
extern "C" void *Life_GetGrowthLimits(void);
#pragma push
#pragma dont_inline off
/* the packed flags of a player that this file resets */
struct Player4AB964 {
    u8 pad0[0x5C];
    u32 : 22, position : 4, : 6;
    u8 pad60[0x10];
    u32 : 19, w70_19 : 2, w70_21 : 2, : 9;
    u32 : 7, w74_7 : 3, : 22;
    u32 : 22, stamina : 8, : 2;
};
static inline u8 flag21_4AB964(const Player4AB964 *p) { return p->w70_21; }
static inline u8 flag19_4AB964(const Player4AB964 *p) { return p->w70_19; }
/* sets up a new player: his level, his abilities by type, the positions he can play and his special abilities */
#pragma push
#pragma dont_inline off
/* Prepares the new player of MLB Life: growth type, limits, abilities, position and role. */
extern "C" void LifeCreation_SetupPlayer(void *arg0) {
    Player4AB964 *player = (Player4AB964 *)Life_GetPlayerRecord();
    if (((s32 (*)(void))LifeSeason_GetStartKind)() == 1 && player->position == 2) {
        player->w74_7 = 2;
    }
    if (flag21_4AB964(player)) {
        player->w70_21 = 1;
    }
    if (flag19_4AB964(player)) {
        player->w70_19 = 1;
    }
    LifeCreation_ChooseGrowthType(arg0);
    if (Life_IsPitcher() != 0) {
        LifeCreation_SetPitcherLimits(arg0);
    } else {
        LifeCreation_SetGrowthLimits(arg0);
    }
    for (s32 i = 0; i < 10; i++) {
        u8 value = LifeGrowth_GetHighest(i);
        if (GetStat4ADD94((Stats4ADD94 *)Life_GetGrowthLimits(), i) >= value) {
            SetStat4ADD94((Stats4ADD94 *)Life_GetGrowthLimits(), i, value);
        }
    }
    if (((s32 (*)(void))LifeSeason_GetStartKind)() != 0 && ((s32 (*)(void))LifeSeason_GetStartKind)() != 2) {
        Player4AB964 *p = (Player4AB964 *)Life_GetPlayerRecord();
        PackedPlayer_SetAptitude(p, p->position, 7);
        if (Life_IsPitcher() != 0) {
            LifeCreation_SetPitcherAbilities(arg0, (Fn4A2A60Obj *)p);
        } else {
            LifeCreation_SetFielderAbilities(arg0, (Fn4A2A60Obj *)p);
        }
    }
    LifeCreation_SetStartExp(arg0);
    if (((s32 (*)(void))LifeSeason_GetStartKind)() == 1 && Life_IsPitcher() != 0) {
        if (player->stamina >= 60) {
            Life_SetPitcherRole(0);
        } else {
            Life_SetPitcherRole(2);
        }
    }
}
#pragma pop
#pragma pop
extern "C" void *Life_GetAbilityExp(void);
extern "C" u8 PackedPlayer_GetPitchType(void *, u8);
extern "C" u8 PackedPlayer_GetPitchLevel(void *, u8);
extern "C" s32 Life_HasTrait(s32);
extern "C" s32 Life_GetAbility(u32);
extern "C" s32 Pitch_KmhToMph(u32);
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *lbl_1_data_13DA64[];
/* experience points of the player: 9999 = learned for good, 4999 = half learned */
struct Learned4ABB0C {
    u16 ability[10];
    u16 special[49];
    u16 pitch[13];
    u16 position[9];
};
struct Player4ABB0C {
    u8 pad0[0x68];
    u32 : 20, trajectory : 3, contact : 4, : 5;
    u32 power : 8, speed : 4, arm : 4, fielding : 4, errors : 4, : 8;
    u32 : 10, w70_10 : 2, : 5, w70_17 : 2, : 13;
    u32 : 7, w74_7 : 3, : 22;
    u32 : 6, velocity : 8, control : 8, stamina : 8, : 2;
};
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma opt_dead_assignments off

/* a list of numbers kept in blocks of 64; the first block is inside the list and the others hang from it in a ring */
struct Deleted_4ABB0C { virtual void remove(s32); };
struct Block_4ABB0C {
    void *vt;
    Block_4ABB0C *next;
    Block_4ABB0C *prev;
    s32 item[64];
    ~Block_4ABB0C();
};
struct Blocks_4ABB0C {
    void *vt;
    s32 count;
    s32 blocks;
    s32 used;            /* of the last block */
    Block_4ABB0C first;  /* 0x10 */
    ~Blocks_4ABB0C();
};
struct List_4ABB0C : Blocks_4ABB0C {
    void *order;         /* 0x11C */
    ~List_4ABB0C() {}
};
static inline void initBlock_4ABB0C(Block_4ABB0C *block) {
    block->vt = ((u8 *)lbl_1_data_13DA88);
    block->prev = block;
    block->next = block;
}
static inline void initList_4ABB0C(List_4ABB0C *list) {
    list->order = ((u8 *)lbl_1_data_13DA64);
    list->vt = ((u8 *)lbl_1_data_13DA7C);
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    initBlock_4ABB0C(&list->first);
}
static inline void clear_4ABB0C(Blocks_4ABB0C *list) {
    Deleted_4ABB0C *rest;
    list->first.prev->next = 0;
    list->first.prev = 0;
    rest = (Deleted_4ABB0C *)list->first.next;
    if (rest) {
        rest->remove(1);
    }
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
inline Block_4ABB0C::~Block_4ABB0C() {
    vt = ((u8 *)lbl_1_data_13DA88);
    if (next) {
        Deleted_4ABB0C *rest = (Deleted_4ABB0C *)next;
        if (rest) {
            rest->remove(1);
        }
        next = 0;
    }
}
inline Blocks_4ABB0C::~Blocks_4ABB0C() {
    vt = ((u8 *)lbl_1_data_13DA7C);
    clear_4ABB0C(this);
    first.prev->next = 0;
    first.prev = 0;
}
static inline void add_4ABB0C(List_4ABB0C *list, s32 value) {
    list->first.prev->item[list->used] = value;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        Block_4ABB0C *block = (Block_4ABB0C *)Memory_NewInHeap(0x10C, 1);
        if (block) {
            initBlock_4ABB0C(block);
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
/* the number at a position, to read it */
static inline s32 &at_4ABB0C(Blocks_4ABB0C &list, u32 index) {
    u32 block = index >> 6;
    u32 place = index & 63;
    Block_4ABB0C *in = &list.first;
    for (u32 i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
/* the same, to change it */
static inline s32 &slot_4ABB0C(Blocks_4ABB0C &list, u32 index) {
    u32 i;
    Block_4ABB0C *in;
    u32 place;
    u32 block;
    block = index >> 6;
    place = index & 63;
    in = &list.first;
    for (i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
static inline void removeAt_4ABB0C(List_4ABB0C *list, u32 index) {
    u32 last = list->count;
    if (last) {
        for (last--; index < last; index++) {
            slot_4ABB0C(*list, index) = slot_4ABB0C(*list, index + 1);
        }
        list->count--;
        list->used--;
        if (list->used < 0) {
            Block_4ABB0C *block = list->first.prev;
            if (block != &list->first) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev = 0;
                block->next = 0;
                if (block) {
                    ((Deleted_4ABB0C *)block)->remove(1);
                }
                list->blocks--;
                list->used = 63;
            }
        }
    }
}
/* sets the experience of a new player from his abilities, and starts up to four special abilities at random */
extern "C" void LifeCreation_SetStartExp(void *arg0) {
    s32 i;
    Learned4ABB0C *learned = (Learned4ABB0C *)Life_GetAbilityExp();
    Player4ABB0C *player = (Player4ABB0C *)Life_GetPlayerRecord();
    u8 ability[10] = { 0 };
    ability[0] = player->trajectory;
    ability[1] = player->contact;
    ability[2] = player->power;
    ability[3] = player->speed;
    ability[4] = player->arm;
    ability[5] = player->fielding;
    ability[6] = player->errors;
    ability[7] = player->velocity;
    ability[8] = player->control;
    ability[9] = player->stamina;
    for (s32 i = 0; i < 10; i++) {
        u8 now = ability[i];
        if (now >= LifeGrowth_GetHighest(i)) {
            learned->ability[i] = 9999;
        } else if (now != 0) {
            learned->ability[i] = 4999;
        } else {
            learned->ability[i] = 0;
        }
        if (i == 7) {
            u8 speed = ((u8 (*)(u8))Pitch_KmhToMph)(ability[i]);
            if (((u8 (*)(u8))Pitch_KmhToMph)(LifeGrowth_GetHighest(i)) <= speed) {
                learned->ability[i] = 9999;
            }
        }
    }
    for (i = 0; i < 9; i++) {
        learned->position[i] = 4999;
    }
    for (i = 1; i <= 12; i++) {
        u8 number = i;
        u8 kind = PackedPlayer_GetPitchType(player, number);
        if (kind != 0) {
            if (PackedPlayer_GetPitchLevel(player, number) >= 7 || (PackedPlayer_GetPitchLevel(player, number) >= 3 && kind == 2)) {
                learned->pitch[(u8)i] = 9999;
            } else {
                learned->pitch[(u8)i] = 4999;
            }
        }
    }
    learned->special[0] = 4999;
    learned->special[1] = 4999;
    learned->special[2] = 4999;
    learned->special[26] = 4999;
    learned->special[27] = 4999;
    learned->special[29] = 4999;
    learned->special[30] = 4999;
    learned->special[31] = 4999;
    learned->special[32] = 4999;
    learned->special[33] = 4999;
    learned->special[34] = 4999;
    learned->special[35] = 4999;
    for (i = 0; i < 49; i++) {
        if ((s8)Life_GetAbility(i) > 0) {
            learned->special[(u32)i] = 9999;
        }
    }
    if ((s8)player->w70_17 == 1) {
        learned->special[9] = 4999;
    }
    if ((s8)player->w70_10 == 1) {
        learned->special[10] = 4999;
    }
    switch ((s8)player->w74_7) {
    case 4:
        learned->special[25] = 9999;
        break;
    case 3:
        learned->special[25] = 4999;
        break;
    case 2:
        learned->special[25] = 4999;
        break;
    default:
        learned->special[25] = 0;
        break;
    }
    if (Life_HasTrait(32) != 0) {
        List_4ABB0C open;
        initList_4ABB0C(&open);
        if (Life_IsPitcher() != 0) {
            for (i = 26; i <= 48; i++) {
                if (learned->special[i] < 9999) {
                    add_4ABB0C(&open, i);
                }
            }
        } else {
            for (i = 0; i <= 25; i++) {
                if (learned->special[i] < 9999) {
                    add_4ABB0C(&open, i);
                }
            }
        }
        s32 wanted = 4;
        if ((u32)open.count < 4) wanted = open.count;
        i = 0;
        if (wanted > 0) for (; i < wanted; i++) {
            u32 index = ((s32 (*)(s32))Random_GetBelow)(open.count);
            learned->special[at_4ABB0C(open, index)] = 7500;
            removeAt_4ABB0C(&open, index);
        }
    }
}
#pragma pop

extern "C" O4AEFF8 *fn_1_4AC2B0(O4AEFF8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_13DA7C);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            H4AEFF8 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u8 *)lbl_1_data_13DA88);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
extern "C" u8 LifeGrowth_GetLowest(s32);
extern "C" u8 LifeGrowth_GetFielderHighest(s32, s32);
extern "C" u8 Life_GetBatterType(void);
extern "C" u8 Life_GetTrait(s32 arg0);
/* the ten abilities of the player with the lowest value allowed for each one */
struct Abilities4AC3A0 {
    u8 value[10];
    u8 lowest[10];
    u8 skill;
};
/* keeps an ability between its lowest and highest values */
static inline u8 clamp4AC3A0(s16 value, u8 highest, u8 lowest) {
    u8 v = highest < value ? highest : (u8)value;
    return v > lowest ? v : lowest;
}
/* the abilities a new fielder starts with, by his type and his two traits */
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
/* Sets how far each ability of the new player of MLB Life can grow or fall. */
extern "C" void LifeCreation_SetGrowthLimits(void *arg0) {
    s32 i;
    s32 type;
    Abilities4AC3A0 *player;
    type = ((s32 (*)(void))Life_GetBatterType)();
    player = (Abilities4AC3A0 *)Life_GetGrowthLimits();
    Life_GetPlayerAge();
    for (i = 0; i < 10; i++) {
        if (((s32 (*)(void))LifeSeason_GetStartKind)() == 1) {
            player->value[i] = LifeGrowth_GetFielderHighest(i, type);
        } else {
            player->value[i] = LifeGrowth_GetHighest(i);
        }
        player->lowest[i] = LifeGrowth_GetLowest(i);
    }
    s8 change[10] = { 0 };
    if (((s32 (*)(void))LifeSeason_GetStartKind)() == 1) {
        switch (type) {
        case 0:
            change[0] = change[0] + ((s32 (*)(s32))Random_GetBelow)(2);
            change[2] = change[2] + ((s32 (*)(s32))Random_GetBelow)(21);
            change[1] = change[1] + ((s32 (*)(s32))Random_GetBelow)(2);
            change[4] = change[4] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[3] = change[3] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[5] = change[5] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[6] = change[6] + ((s32 (*)(s32))Random_GetBelow)(3);
            break;
        case 1:
            change[2] = change[2] + ((s32 (*)(s32))Random_GetBelow)(31);
            change[1] = change[1] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[4] = change[4] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[3] = change[3] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[5] = change[5] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[6] = change[6] + ((s32 (*)(s32))Random_GetBelow)(3);
            break;
        case 2:
            change[2] = change[2] + ((s32 (*)(s32))Random_GetBelow)(21);
            change[1] = change[1] + ((s32 (*)(s32))Random_GetBelow)(2);
            change[4] = change[4] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[5] = change[5] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[6] = change[6] + ((s32 (*)(s32))Random_GetBelow)(3);
            break;
        case 3:
            change[2] = change[2] + ((s32 (*)(s32))Random_GetBelow)(21);
            change[1] = change[1] + ((s32 (*)(s32))Random_GetBelow)(2);
            change[4] = change[4] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[3] = change[3] + ((s32 (*)(s32))Random_GetBelow)(3);
            change[6] = change[6] + ((s32 (*)(s32))Random_GetBelow)(3);
            break;
        }
        for (s32 i = 0; i < 2; i++) {
            switch (((s32 (*)(s32))Life_GetTrait)(i)) {
            case 1:
                change[3] += 2;
                break;
            case 2:
                change[2] += 10;
                change[1] += 1;
                break;
            case 3:
                change[2] += 30;
                change[1] -= 1;
                change[4] += 1;
                change[3] -= 1;
                change[5] -= 1;
                break;
            case 4:
                change[3] += 1;
                change[5] += 2;
                change[6] -= 1;
                break;
            case 5:
                change[4] += 1;
                change[3] += 1;
                change[5] += 2;
                change[6] += 2;
                break;
            case 6:
                change[2] += 10;
                break;
            case 7:
                change[4] += 1;
                change[3] += 1;
                change[5] += 1;
                change[6] += 1;
                break;
            case 8:
                change[3] += 1;
                change[5] += 2;
                break;
            case 9:
                change[5] += 1;
                break;
            case 10:
                change[4] += 1;
                change[5] += 1;
                break;
            case 24:
                change[4] += 3;
                break;
            case 25:
                change[2] += 30;
                change[4] += 1;
                change[3] -= 1;
                break;
            case 26:
                change[2] += 15;
                change[4] += 1;
                change[5] += 1;
                change[6] -= 1;
                break;
            case 28:
                change[2] += 20;
                change[4] += 1;
                break;
            case 29:
                change[2] += 1;
                change[3] += 1;
                change[6] += 1;
                break;
            }
        }
    }
    for (s32 i = 0; i < 10; i++) {
        u8 highest;
        s16 value = change[i] + player->value[i];
        highest = LifeGrowth_GetHighest(i);
        player->value[i] = clamp4AC3A0(value, highest, LifeGrowth_GetLowest(i));
    }
}
#pragma pop
extern "C" u8 LifeGrowth_GetPitcherHighest(s32, s32);
extern "C" u8 LifeGrowth_GetPitchTotalLimit(s32);
extern "C" u8 Life_GetPitcherType(void);
/* keeps a value inside the range allowed for that ability */
static inline u8 limit4AC8E8(s16 value, s32 i) {
    u8 highest = LifeGrowth_GetHighest(i);
    return clamp4AC3A0(value, highest, LifeGrowth_GetLowest(i));
}
/* the abilities a new pitcher starts with, by his type and his two traits */
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
/* Sets how far the abilities of the new pitcher can grow, by his type and traits. */
extern "C" void LifeCreation_SetPitcherLimits(void *arg0) {
    s32 i;
    s32 type;
    Abilities4AC3A0 *player;
    s8 skill;
    type = ((s32 (*)(void))Life_GetPitcherType)();
    player = (Abilities4AC3A0 *)Life_GetGrowthLimits();
    Life_GetPlayerAge();
    skill = 100;
    for (s32 i = 0; i < 10; i++) {
        if (((s32 (*)(void))LifeSeason_GetStartKind)() == 1) {
            player->value[i] = LifeGrowth_GetPitcherHighest(i, type);
        } else {
            player->value[i] = LifeGrowth_GetHighest(i);
        }
        player->lowest[i] = LifeGrowth_GetLowest(i);
    }
    s8 change[10] = { 0 };
    if (((s32 (*)(void))LifeSeason_GetStartKind)() == 1) {
        skill = LifeGrowth_GetPitchTotalLimit(type);
        switch (type) {
        case 0:
            change[7] = change[7] + ((s32 (*)(s32))Random_GetBelow)(4);
            change[8] = change[8] + ((s32 (*)(s32))Random_GetBelow)(31);
            change[9] = change[9] + ((s32 (*)(s32))Random_GetBelow)(41);
            break;
        case 1:
            change[7] = change[7] + ((s32 (*)(s32))Random_GetBelow)(6);
            change[8] = change[8] + ((s32 (*)(s32))Random_GetBelow)(41);
            change[9] = change[9] + ((s32 (*)(s32))Random_GetBelow)(41);
            break;
        case 2:
            change[7] = change[7] + ((s32 (*)(s32))Random_GetBelow)(6);
            change[8] = change[8] + ((s32 (*)(s32))Random_GetBelow)(31);
            change[9] = change[9] + ((s32 (*)(s32))Random_GetBelow)(41);
            break;
        case 3:
            change[7] = change[7] + ((s32 (*)(s32))Random_GetBelow)(6);
            change[8] = change[8] + ((s32 (*)(s32))Random_GetBelow)(41);
            change[9] = change[9] + ((s32 (*)(s32))Random_GetBelow)(31);
            break;
        }
        for (i = 0; i < 2; i++) {
            switch (((s32 (*)(s32))Life_GetTrait)(i)) {
            case 25:
                skill = skill - 1;
                change[7] += 2;
                break;
            case 29:
                change[8] += 20;
                break;
            case 34:
                skill = skill - 1;
                change[7] += 3;
                change[8] -= 20;
                change[9] -= 20;
                break;
            case 35:
                change[9] += 40;
                break;
            case 36:
                change[8] += 30;
                break;
            case 37:
                change[7] -= 3;
                change[8] += 20;
                break;
            case 38:
                skill = skill + 1;
                change[8] += 20;
                break;
            case 39:
                change[9] += 20;
                break;
            case 40:
                change[7] -= 1;
                change[8] += 40;
                break;
            case 41:
                skill = skill - 1;
                change[7] += 1;
                change[8] -= 10;
                change[9] -= 5;
                break;
            case 47:
                skill = skill - 1;
                break;
            case 48:
            case 49:
            case 50:
                skill = skill - 1;
                break;
            case 58:
                skill = skill - 1;
                break;
            }
        }
    }
    if (skill < 0) {
        skill = 0;
    }
    player->skill = skill;
    for (i = 0; i < 10; i++) {
        s16 value = change[i] + player->value[i];
        player->value[i] = limit4AC8E8(value, i);
    }
}
#pragma pop


extern "C" u8 LifeGrowth_GetTypeChance(s32, s32);
extern "C" u8 Life_GetDraftRound(void);
extern "C" u8 Life_GetPitcherType(void);
extern "C" u8 Life_GetTrait(s32 arg0);
extern "C" u8 Life_GetLastTrait(s32 arg0);
extern "C" u8 Life_GetSchool(void);
extern "C" void Life_SetGrowthType(u8 arg0);
/* Chooses if the new player of MLB Life grows early or late, by chance, draft round and answers. */
void LifeCreation_ChooseGrowthType(void * unused0) {

    u8 a; u8 b; u8 c; s32 v; u8 d;
    v = 2;
    if (LifeSeason_GetStartKind() == 0) {
        u8 x = Life_GetPlayerAge();
        if (x < 0x19) v = 1;
        else if (x < 0x1E) v = 2;
        else if (x < 0x23) v = 3;
        else v = 4;
    } else if (LifeSeason_GetStartKind() == 2) {
        v = 1;
    } else if (LifeSeason_GetStartKind() == 1) {
        s32 t = ((s32 (*)(void))Life_GetDraftRound)();
        if (t == 7) {
            v = 2;
        } else {
            u8 r;
            s32 i;
            s32 k;
            a = LifeGrowth_GetTypeChance(t, 0);
            b = a + LifeGrowth_GetTypeChance(t, 1);
            c = b + LifeGrowth_GetTypeChance(t, 2);
            d = c + LifeGrowth_GetTypeChance(t, 3);
            LifeGrowth_GetTypeChance(t, 4);
            r = ((s32 (*)(s32))Random_GetBelow)(100);
            if (r < a) v = 0;
            else if (r < b) v = 1;
            else if (r < c) v = 2;
            else {
                v = 4;
                if (r < d) v = 3;
            }
            if (Life_IsPitcher() && !((s32 (*)(void))Life_GetPitcherType)()) v--;
            for (i = 0; i < 2; i++) {
                k = ((s32 (*)(s32))Life_GetTrait)(i);
                if (Life_IsPitcher()) {
                    if (k == 0x29 || k == 0x22) v--;
                    if (k == 0x27) v++;
                } else {
                    if (k == 0x19) v--;
                }
            }
            k = ((s32 (*)(s32))Life_GetLastTrait)(0);
            if (Life_IsPitcher()) {
                if (k == 0x1B) v++;
            } else {
                if (k == 0x1B) v++;
            }
            if (((s32 (*)(void))Life_GetSchool)() == 1 || ((s32 (*)(void))Life_GetSchool)() == 2) v++;
            if (((s32 (*)(void))Life_GetPlayerAge)() > 0x1E) v++;
            if (v < 0) v = 0;
            else if (v > 4) v = 4;
        }
    }
    ((void (*)(s32))Life_SetGrowthType)(v);
}
extern "C" u8 *LifeGrowth_GetPitcherStart(s32, s32);
extern "C" u8 Life_GetGrowthType(void);
extern "C" void Life_AddFans(s32 arg0);
extern "C" void Life_SetFanCount(u32 arg0);
/* the packed abilities of a player */
struct Player4ACF00 {
    u8 pad0[0x68];
    u32 : 18, w68_18 : 2, trajectory : 3, contact : 4, : 5;
    u32 power : 8, speed : 4, arm : 4, fielding : 4, errors : 4, w6C_24 : 2, : 6;
    u32 pad70;
    u32 : 1, w74_1 : 2, : 9, w74_12 : 2, : 18;
    u32 : 6, velocity : 8, control : 8, stamina : 8, w78_30 : 2;
    u32 : 2, w7C_2 : 2, w7C_4 : 2, w7C_6 : 2, w7C_8 : 2, w7C_10 : 1, w7C_11 : 1, w7C_12 : 2, w7C_14 : 2, : 2, w7C_18 : 2, w7C_20 : 2, w7C_22 : 1, w7C_23 : 1, : 1, w7C_25 : 1, : 1, w7C_27 : 1, w7C_28 : 1, w7C_29 : 1, : 1, w7C_31 : 1;
    u32 w80_0 : 1, w80_1 : 1, w80_2 : 1, w80_3 : 1, : 28;
};
/* adds to an ability without leaving its range */
static inline void change_4ACF00(u8 *ability, s32 amount, s32 lowest, s32 highest) {
    s32 value = *ability + amount;
    value = value > highest ? highest : value;
    *ability = value > lowest ? value : lowest;
}
/* fills in a new pitcher: starting abilities by his two types, his two traits, his special skill, and the points for his breaking balls */
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
/* Gives the new pitcher of MLB Life his abilities, by type and by the answers chosen. */
extern "C" void LifeCreation_SetPitcherAbilities(void *arg0, Fn4A2A60Obj *player) {
    s32 i, skill;
    u32 v;
    s32 type = ((s32 (*)(void))Life_GetDraftRound)();
    u8 *src = LifeGrowth_GetPitcherStart(((s32 (*)(void))Life_GetPitcherType)(), type);
    Stats4ADD94 all = { src[0], src[1], src[2], src[3], src[4], src[5], src[6], src[7], src[8], src[9] };
    u8 *stats = all.v;
    skill = (s8)Life_GetGrowthType();
    for (i = 0; i < 2; i++) {
        switch (((s32 (*)(s32))Life_GetTrait)(i)) {
        case 25:
            change_4ACF00(&stats[6], 2, 80, 170);
            change_4ACF00(&stats[7], -20, 0, 255);
            change_4ACF00(&stats[9], -1, 1, 255);
            break;
        case 27:
            Life_AddFans(5000);
            break;
        case 28:
            change_4ACF00(&stats[6], 1, 80, 170);
            change_4ACF00(&stats[8], 15, 0, 255);
            ((Player4ACF00 *)player)->w74_12 = 1;
            break;
        case 29:
            change_4ACF00(&stats[7], 10, 0, 255);
            break;
        case 31:
            ((Player4ACF00 *)player)->w68_18 = 1;
            break;
        case 33:
            ((Player4ACF00 *)player)->w6C_24 = 1;
            break;
        case 34:
            change_4ACF00(&stats[6], 3, 80, 170);
            change_4ACF00(&stats[7], -20, 0, 255);
            change_4ACF00(&stats[8], -15, 0, 255);
            change_4ACF00(&stats[9], -3, 1, 255);
            break;
        case 35:
            change_4ACF00(&stats[7], -10, 0, 255);
            change_4ACF00(&stats[8], 20, 0, 255);
            break;
        case 36:
            change_4ACF00(&stats[6], -2, 80, 170);
            change_4ACF00(&stats[7], 20, 0, 255);
            break;
        case 37:
            change_4ACF00(&stats[6], -2, 80, 170);
            change_4ACF00(&stats[8], -10, 0, 255);
            ((Player4ACF00 *)player)->w7C_6 = 1;
            break;
        case 38:
            change_4ACF00(&stats[6], -3, 80, 170);
            change_4ACF00(&stats[7], 5, 0, 255);
            change_4ACF00(&stats[8], -10, 0, 255);
            change_4ACF00(&stats[9], 1, 1, 255);
            break;
        case 39:
            skill++;
            break;
        case 40:
            change_4ACF00(&stats[7], 5, 0, 255);
            change_4ACF00(&stats[8], -5, 0, 255);
            ((Player4ACF00 *)player)->w7C_6 = 1;
            ((Player4ACF00 *)player)->w74_12 = 3;
            break;
        case 41:
            change_4ACF00(&stats[6], 2, 80, 170);
            change_4ACF00(&stats[7], -20, 0, 255);
            change_4ACF00(&stats[8], -10, 0, 255);
            change_4ACF00(&stats[9], -2, 1, 255);
            skill++;
            break;
        case 42:
            ((Player4ACF00 *)player)->w7C_12 = 1;
            break;
        case 43:
            change_4ACF00(&stats[6], -2, 80, 170);
            change_4ACF00(&stats[7], 30, 0, 255);
            change_4ACF00(&stats[8], -10, 0, 255);
            break;
        case 44:
            change_4ACF00(&stats[6], -2, 80, 170);
            change_4ACF00(&stats[7], -10, 0, 255);
            change_4ACF00(&stats[8], -10, 0, 255);
            change_4ACF00(&stats[9], 1, 1, 255);
            break;
        case 45:
            ((Player4ACF00 *)player)->w7C_20 = 1;
            break;
        case 46:
            ((Player4ACF00 *)player)->w7C_14 = 1;
            break;
        case 47:
            change_4ACF00(&stats[6], -5, 80, 170);
            ((Player4ACF00 *)player)->w7C_8 = 1;
            break;
        case 48:
            ((Player4ACF00 *)player)->w7C_18 = 1;
            break;
        case 49:
            ((Player4ACF00 *)player)->w78_30 = 1;
            break;
        case 50:
            change_4ACF00(&stats[6], -4, 80, 170);
            change_4ACF00(&stats[7], -15, 0, 255);
            change_4ACF00(&stats[8], -10, 0, 255);
            change_4ACF00(&stats[9], -1, 1, 255);
            ((Player4ACF00 *)player)->w7C_10 = 1;
            ((Player4ACF00 *)player)->w7C_8 = 1;
            break;
        case 51:
            change_4ACF00(&stats[7], -3, 0, 255);
            ((Player4ACF00 *)player)->w7C_4 = 1;
            break;
        case 52:
            change_4ACF00(&stats[6], -2, 80, 170);
            change_4ACF00(&stats[7], 10, 0, 255);
            ((Player4ACF00 *)player)->w7C_25 = 1;
            break;
        case 53:
            change_4ACF00(&stats[6], -3, 80, 170);
            change_4ACF00(&stats[7], -5, 0, 255);
            change_4ACF00(&stats[8], -5, 0, 255);
            ((Player4ACF00 *)player)->w7C_2 = 1;
            break;
        case 54:
            ((Player4ACF00 *)player)->w80_2 = 1;
            break;
        case 55:
            change_4ACF00(&stats[7], 3, 0, 255);
            ((Player4ACF00 *)player)->w7C_23 = 1;
            break;
        case 56:
            change_4ACF00(&stats[6], -1, 80, 170);
            ((Player4ACF00 *)player)->w7C_31 = 1;
            break;
        case 57:
            ((Player4ACF00 *)player)->w7C_29 = 1;
            break;
        case 58:
            change_4ACF00(&stats[6], -1, 80, 170);
            change_4ACF00(&stats[7], -10, 0, 255);
            PackedPlayer_SetPitchType(player, 7, 2);
            PackedPlayer_SetPitchLevel(player, 7, 1);
            break;
        }
    }
    for (i = 0; i < 1; i++) switch (((s32 (*)(s32))Life_GetLastTrait)(i)) {
    case 11:
        ((Player4ACF00 *)player)->w7C_12 = 3;
        break;
    case 12:
        ((Player4ACF00 *)player)->w7C_20 = 3;
        break;
    case 13:
        ((Player4ACF00 *)player)->w7C_22 = 1;
        break;
    case 14:
        ((Player4ACF00 *)player)->w7C_14 = 3;
        break;
    case 15:
        ((Player4ACF00 *)player)->w7C_8 = 3;
        change_4ACF00(&stats[6], 1, 80, 170);
        break;
    case 16:
        ((Player4ACF00 *)player)->w7C_6 = 3;
        break;
    case 17:
        ((Player4ACF00 *)player)->w7C_18 = 3;
        break;
    case 18:
        ((Player4ACF00 *)player)->w78_30 = 3;
        break;
    case 19:
        ((Player4ACF00 *)player)->w7C_4 = 3;
        break;
    case 20:
        ((Player4ACF00 *)player)->w80_3 = 1;
        break;
    case 21:
        ((Player4ACF00 *)player)->w7C_27 = 1;
        break;
    case 22:
        ((Player4ACF00 *)player)->w80_1 = 1;
        change_4ACF00(&stats[8], 10, 0, 255);
        break;
    case 23:
        ((Player4ACF00 *)player)->w7C_28 = 1;
        break;
    case 24:
        ((Player4ACF00 *)player)->w7C_11 = 1;
        ((Player4ACF00 *)player)->w74_1 = 3;
        break;
    case 25:
        ((Player4ACF00 *)player)->w7C_2 = 3;
        change_4ACF00(&stats[6], 1, 80, 170);
        break;
    case 26:
        ((Player4ACF00 *)player)->w80_0 = 1;
        break;
    case 27:
        skill++;
        change_4ACF00(&stats[6], 2, 80, 170);
        change_4ACF00(&stats[7], 10, 0, 255);
        change_4ACF00(&stats[8], 10, 0, 255);
        change_4ACF00(&stats[9], 1, 1, 255);
        Life_SetFanCount(Life_GetFanCount() / 2);
        break;
    }
    if (stats[9] == 0) {
        stats[9] = 1;
    }
    s32 r;
    s32 now = (s8)skill;
    if (now > 4) {
        now = 4;
    }
    r = 0;
    if (now > 0) {
        r = now;
    }
    ((void (*)(s8))Life_SetGrowthType)(r);
    ((Player4ACF00 *)player)->power = stats[0];
    v = stats[1];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    ((Player4ACF00 *)player)->contact = v;
    v = stats[2];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    ((Player4ACF00 *)player)->arm = v;
    v = stats[3];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    ((Player4ACF00 *)player)->speed = v;
    v = stats[4];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    ((Player4ACF00 *)player)->fielding = v;
    v = stats[5];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    ((Player4ACF00 *)player)->errors = v;
    v = stats[6];
    if (v < 80) v = 80;
    if (v > 170) v = 170;
    ((Player4ACF00 *)player)->velocity = v;
    ((Player4ACF00 *)player)->control = stats[7];
    ((Player4ACF00 *)player)->stamina = stats[8];
    if (stats[9]) LifeCreation_GiveBreakingBalls(arg0, player, stats[9]);
}
#pragma pop


extern "C" u8 Life_GetBatterType(void);
extern "C" u8 Life_GetGrowthType(void);
extern "C" void Life_AddFans(s32 arg0);
extern "C" void Life_SetFanCount(u32 arg0);
struct Fitness_4ADD94 { s32 v[10][10]; };
/* how well a player of one position (row) plays each of the others */
__declspec(section ".rodata") static Fitness_4ADD94 fitness_4ADD94 = {{
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 7, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 7, 6, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 7, 2, 2, 2, 6, 0, 0 },
    { 0, 0, 0, 2, 7, 3, 6, 0, 0, 0 },
    { 0, 0, 0, 6, 3, 7, 3, 0, 0, 0 },
    { 0, 0, 0, 2, 6, 3, 7, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 7, 6, 6 },
    { 0, 0, 0, 0, 0, 0, 0, 6, 7, 6 },
    { 0, 0, 0, 0, 0, 0, 0, 6, 6, 7 },
}};
struct Choices_4ADD94 { u8 v[3]; };
struct Abilities_4ADD94 { Stats4ADD94 of; } __attribute__((aligned(4)));
struct Picked_4ADD94 { Choices_4ADD94 of; } __attribute__((aligned(4)));
__declspec(section ".rodata") static Choices_4ADD94 choices_4ADD94 = { { 1, 2, 3 } };
#pragma legacy_struct_alignment on
/* Gives the new fielder of MLB Life his abilities and positions, by type and by the answers chosen. */
extern "C" void LifeCreation_SetFielderAbilities(void *arg0, Fn4A2A60Obj *p) {
    s32 i, level, value;
    u32 v;
    Flags4ADD94 *flags = (Flags4ADD94 *)&p->pad60[1];
    s32 type = ((s32 (*)(void))Life_GetDraftRound)();
    Stats4ADD94 *src = LifeGrowth_GetFielderStart(((s32 (*)(void))Life_GetBatterType)(), type);
    Abilities_4ADD94 all;
    all.of = *src;
    u8 *stats = all.of.v;
    level = (s8)Life_GetGrowthType();
    p->a68_20 = 1;
    for (i = 0; i < 2; i++) {
        switch (((s32 (*)(s32))Life_GetTrait)(i)) {
        case 1:
            value = stats[3] + 2;
            value = value > 15 ? 15 : value;
            stats[3] = value > 1 ? value : 1;
            break;
        case 2:
            value = stats[0] + 10;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[1] + 1;
            value = value > 15 ? 15 : value;
            stats[1] = value > 1 ? value : 1;
            break;
        case 3:
            value = stats[0] + 30;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[1] - 1;
            value = value > 15 ? 15 : value;
            stats[1] = value > 1 ? value : 1;
            value = stats[3] - 1;
            value = value > 15 ? 15 : value;
            stats[3] = value > 1 ? value : 1;
            value = stats[4] - 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            level--;
            break;
        case 4:
            value = stats[0] - 10;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[3] + 1;
            value = value > 15 ? 15 : value;
            stats[3] = value > 1 ? value : 1;
            value = stats[4] + 2;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            value = stats[5] - 1;
            value = value > 15 ? 15 : value;
            stats[5] = value > 1 ? value : 1;
            break;
        case 5:
            value = stats[0] - 10;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[4] + 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            value = stats[5] + 3;
            value = value > 15 ? 15 : value;
            stats[5] = value > 1 ? value : 1;
            break;
        case 6:
            value = stats[0] - 5;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            flags->a6C_29 = 1;
            break;
        case 7:
            value = stats[0] - 5;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[4] + 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            {
                Fitness_4ADD94 table = fitness_4ADD94;
                s32 *row = table.v[p->a5C_22];
                for (i = 1; i <= 9; i++) {
                    PackedPlayer_SetAptitude(p, i, row[i]);
                }
            }
            break;
        case 8:
            value = stats[4] + 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            flags->a74_12 = 3;
            break;
        case 9:
            flags->a74_7 = 3;
            break;
        case 10:
            value = stats[2] + 1;
            value = value > 15 ? 15 : value;
            stats[2] = value > 1 ? value : 1;
            value = stats[4] + 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            break;
        case 11:
            flags->a6C_26 = 1;
            break;
        case 12:
            flags->a70_27 = 1;
            break;
        case 13:
            flags->a74_1 = 1;
            break;
        case 14:
            flags->a70_7 = 1;
            break;
        case 15:
            flags->a70_17 = 1;
            break;
        case 16:
            flags->a70_0 = 1;
            break;
        case 17:
            flags->a70_31 = 1;
            flags->a74_0 = 1;
            break;
        case 18:
            value = stats[4] + 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            value = stats[5] + 1;
            value = value > 15 ? 15 : value;
            stats[5] = value > 1 ? value : 1;
            flags->a74_10 = 1;
            break;
        case 19:
            flags->a70_1 = 1;
            break;
        case 20:
            p->a68_20 = 2;
            break;
        case 21:
            p->a68_20 = 0;
            break;
        case 22:
            flags->a64_27 = 1;
            flags->a68_0 = 1;
            flags->a64_29 = 1;
            break;
        case 23:
            flags->a68_8 = 1;
            flags->a68_10 = 1;
            flags->a68_12 = 1;
            break;
        case 24:
            value = stats[0] + 5;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[1] - 1;
            value = value > 15 ? 15 : value;
            stats[1] = value > 1 ? value : 1;
            value = stats[2] + 2;
            value = value > 15 ? 15 : value;
            stats[2] = value > 1 ? value : 1;
            value = stats[3] - 1;
            value = value > 15 ? 15 : value;
            stats[3] = value > 1 ? value : 1;
            break;
        case 25:
            value = stats[0] + 30;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[1] - 1;
            value = value > 15 ? 15 : value;
            stats[1] = value > 1 ? value : 1;
            value = stats[3] - 1;
            value = value > 15 ? 15 : value;
            stats[3] = value > 1 ? value : 1;
            value = stats[4] - 2;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            value = stats[5] - 1;
            value = value > 15 ? 15 : value;
            stats[5] = value > 1 ? value : 1;
            level--;
            break;
        case 26:
            {
                Choices_4ADD94 all3 = choices_4ADD94;
                u8 *choices = all3.v;
                v = choices[((s32 (*)(s32))Random_GetBelow)(3)];
                if (v > 3) v = 3;
                flags->a70_29 = v;
            }
            break;
        case 27:
            Life_AddFans(5000);
            break;
        case 28:
            value = stats[0] + 10;
            value = value > 255 ? 255 : value;
            stats[0] = value > 0 ? value : 0;
            value = stats[4] - 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            flags->a74_12 = 1;
            break;
        case 29:
            value = stats[4] + 1;
            value = value > 15 ? 15 : value;
            stats[4] = value > 1 ? value : 1;
            break;
        case 30:
            flags->a70_1 = 1;
            break;
        case 31:
            flags->a68_18 = 1;
            break;
        case 33:
            flags->a6C_24 = 1;
            break;
        }
    }
    for (i = 0; i < 1; i++) switch (((s32 (*)(s32))Life_GetLastTrait)(i)) {
    case 1:
        flags->a6C_29 = 7;
        break;
    case 2:
        flags->a6C_26 = 7;
        break;
    case 3:
        flags->a68_18 = 3;
        break;
    case 4:
        p->pad70[0] |= 0x60;
        break;
    case 5:
        flags->a70_27 = 3;
        break;
    case 6:
        flags->a74_1 = 3;
        break;
    case 7:
        p->pad7C |= 0xC0000000;
        break;
    case 8:
        p->pad70[0] |= 0x10000;
        break;
    case 9:
        flags->a70_1 = 3;
        break;
    case 10:
        p->pad70[1] |= 0x2000000;
        break;
    case 27:
        value = stats[0] + 10;
        value = value > 255 ? 255 : value;
        stats[0] = value > 0 ? value : 0;
        value = stats[1] + 1;
        value = value > 15 ? 15 : value;
        stats[1] = value > 1 ? value : 1;
        value = stats[2] + 1;
        value = value > 15 ? 15 : value;
        stats[2] = value > 1 ? value : 1;
        value = stats[3] + 1;
        value = value > 15 ? 15 : value;
        stats[3] = value > 1 ? value : 1;
        value = stats[4] + 1;
        value = value > 15 ? 15 : value;
        stats[4] = value > 1 ? value : 1;
        value = stats[5] + 1;
        value = value > 15 ? 15 : value;
        stats[5] = value > 1 ? value : 1;
        level++;
        Life_SetFanCount(Life_GetFanCount() / 2);
        break;
    }
    stats[1] = (s32)stats[1] < 14 ? stats[1] : 14;
    stats[2] = (s32)stats[2] < 14 ? stats[2] : 14;
    stats[3] = (s32)stats[3] < 14 ? stats[3] : 14;
    stats[4] = (s32)stats[4] < 14 ? stats[4] : 14;
    stats[5] = (s32)stats[5] < 14 ? stats[5] : 14;
    s32 r;
    s32 now = (s8)level;
    if (now > 4) {
        now = 4;
    }
    r = 0;
    if (now > 0) {
        r = now;
    }
    ((void (*)(s8))Life_SetGrowthType)(r);
    p->a6C_0 = stats[0];
    v = stats[1];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    p->a68_23 = v;
    v = stats[2];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    p->a6C_12 = v;
    v = stats[3];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    p->a6C_8 = v;
    v = stats[4];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    p->a6C_16 = v;
    v = stats[5];
    if (v < 1) v = 1;
    if (v > 15) v = 15;
    p->a6C_20 = v;
    v = stats[6];
    if (v < 80) v = 80;
    if (v > 170) v = 170;
    flags->a78_6 = v;
    flags->a78_14 = stats[7];
    flags->a78_22 = stats[8];
    if (stats[9]) LifeCreation_GiveBreakingBalls(arg0, p, stats[9]);
}
#pragma legacy_struct_alignment reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 lbl_1_data_2870[];
extern "C" u8 lbl_1_data_2A00[];
extern "C" u8 lbl_1_data_2A0C[];
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma opt_dead_assignments off
/* a list of numbers kept in blocks of 64; the first block is inside the list and the others hang from it in a ring */
struct Deleted_4AEA54 { virtual void remove(s32); };
struct Block_4AEA54 {
    void *vt;
    Block_4AEA54 *next;
    Block_4AEA54 *prev;
    u8 item[64];
    ~Block_4AEA54();
};
struct Blocks_4AEA54 {
    void *vt;
    s32 count;
    s32 blocks;
    s32 used;            /* of the last block */
    Block_4AEA54 first;  /* 0x10 */
    ~Blocks_4AEA54();
};
struct List_4AEA54 : Blocks_4AEA54 {
    void *order;         /* 0x5C */
    ~List_4AEA54() {}
};
static inline void initBlock_4AEA54(Block_4AEA54 *block) {
    block->vt = lbl_1_data_2A0C;
    block->prev = block;
    block->next = block;
}
static inline void initList_4AEA54(List_4AEA54 *list) {
    list->order = lbl_1_data_2870;
    list->vt = lbl_1_data_2A00;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    initBlock_4AEA54(&list->first);
}
static inline void clear_4AEA54(Blocks_4AEA54 *list) {
    Deleted_4AEA54 *rest;
    list->first.prev->next = 0;
    list->first.prev = 0;
    rest = (Deleted_4AEA54 *)list->first.next;
    if (rest) {
        rest->remove(1);
    }
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
inline Block_4AEA54::~Block_4AEA54() {
    vt = lbl_1_data_2A0C;
    if (next) {
        Deleted_4AEA54 *rest = (Deleted_4AEA54 *)next;
        if (rest) {
            rest->remove(1);
        }
        next = 0;
    }
}
inline Blocks_4AEA54::~Blocks_4AEA54() {
    vt = lbl_1_data_2A00;
    clear_4AEA54(this);
    first.prev->next = 0;
    first.prev = 0;
}
static inline void add_4AEA54(List_4AEA54 *list, u8 value) {
    list->first.prev->item[list->used] = value;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        Block_4AEA54 *block = (Block_4AEA54 *)Memory_NewInHeap(0x4C, 1);
        if (block) {
            initBlock_4AEA54(block);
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
/* the number at a position, to read it */
static inline u8 &at_4AEA54(Blocks_4AEA54 &list, u32 index) {
    u32 block = index >> 6;
    u32 place = index & 63;
    Block_4AEA54 *in = &list.first;
    for (u32 i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
/* the same, to change it */
static inline u8 &slot_4AEA54(Blocks_4AEA54 &list, u32 index) {
    u32 i;
    Block_4AEA54 *in;
    u32 place;
    u32 block;
    block = index >> 6;
    place = index & 63;
    in = &list.first;
    for (i = 0; i < block; i++) {
        in = in->next;
    }
    return in->item[place];
}
static inline void removeAt_4AEA54(List_4AEA54 *list, u32 index) {
    u32 last = list->count;
    if (last) {
        for (last--; index < last; index++) {
            slot_4AEA54(*list, index) = slot_4AEA54(*list, index + 1);
        }
        list->count--;
        list->used--;
        if (list->used < 0) {
            Block_4AEA54 *block = list->first.prev;
            if (block != &list->first) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev = 0;
                block->next = 0;
                if (block) {
                    ((Deleted_4AEA54 *)block)->remove(1);
                }
                list->blocks--;
                list->used = 63;
            }
        }
    }
}
static inline s32 min_4AEA54(s32 a, s32 b) { return a < b ? a : b; }
/* shares the points of a new pitcher among up to three kinds of breaking ball taken at random */
extern "C" void LifeCreation_GiveBreakingBalls(void *arg0, Fn4A2A60Obj *player, s32 points) {
    if (points != 0) {
        s32 i;
        s32 parts = (u8)(points < 3 ? points : 3);
        u8 share[3] = { 0 };
        for (i = 0; i < parts; i++) {
            share[i] = points / parts;
        }
        share[0] = share[0] + points % parts;
        List_4AEA54 kinds;
        initList_4AEA54(&kinds);
        for (i = 2; i <= 6; i++) {
            add_4AEA54(&kinds, i);
        }
        i = 0;
        if (parts > 0) for (; i < parts; i++) {
            u32 index = ((s32 (*)(s32))Random_GetBelow)(kinds.count);
            u8 kind = at_4AEA54(kinds, index);
            u8 ball = 0;
            switch (kind) {
            case 2:
                ball = ((s32 (*)(s32))Random_GetBelow)(3) + 3;
                break;
            case 3:
                ball = ((s32 (*)(s32))Random_GetBelow)(6) + 6;
                break;
            case 4:
                ball = ((s32 (*)(s32))Random_GetBelow)(8) + 12;
                break;
            case 5:
                ball = ((s32 (*)(s32))Random_GetBelow)(3) + 20;
                break;
            case 6:
                ball = ((s32 (*)(s32))Random_GetBelow)(3) + 23;
                break;
            }
            if (ball != 0) {
                s32 level = min_4AEA54(share[i], 7);
                PackedPlayer_SetPitchType(player, kind, ball);
                PackedPlayer_SetPitchLevel(player, kind, level);
            }
            removeAt_4AEA54(&kinds, index);
        }
    }
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
extern "C" O4AEFF8 *fn_1_4AEFF8(O4AEFF8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_13DA7C);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H4AEFF8 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u8 *)lbl_1_data_13DA88);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13DA88[];
#pragma cplusplus on
extern "C" void *fn_1_4AF0E4(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_13DA88);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *lbl_1_data_13DA64[3] = { 0, 0, (void *)fn_1_4AC2B0 };
void *lbl_1_data_13DA70[3] = { 0, 0, (void *)fn_1_4AB924 };
void *lbl_1_data_13DA7C[3] = { 0, 0, (void *)fn_1_4AEFF8 };
void *lbl_1_data_13DA88[4] = { 0, 0, (void *)fn_1_4AF0E4, 0 };
