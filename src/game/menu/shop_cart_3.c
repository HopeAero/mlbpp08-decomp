/* ShopCart, ShopCardPool and SoundOptions. Code from 0x6E2330 to 0x6E2FF0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/match/game_state.h"
#include "game/menu/shop_card_pool_data.h"
#include "game/menu/shop_cart_entry_data.h"
#include "game/menu/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/save/unlocked_extras.h"
#include "engine/2d/picture_anim.h"
#include "engine/system/task.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *ShopCardPool_Get(void);
void ShopCart_Buy(void *);
void ShopCart_Close(void);
void *ShopCart_Get(void);
void *ShopCart_GetEntry(void *, s32);
s32 ShopCart_IsGroupOwned(void *, s32);
void *SoundMenu_Create(void *, s32);
void *SoundMenu_New(s32);
void *SoundMenu_NewInMatch(s32);
void SoundOptions_ApplyLevels(u8 *);
void SoundOptions_Load(void *);
void SoundOptions_Reset(void);
#ifdef __cplusplus
}
#endif
/* Texts loaded before the page opens, 0 ends the list. */
/* Pictures of the two plates, 0 ends each list. */

extern int ShopCart_Destroy(int arg0, int arg1);
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
void *lbl_1_data_164658[4] = { 0, 0, (void *)ShopCart_Destroy, 0 };

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

extern u32 gShopCart;
extern u8 *gGameState;
#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;

void *ShopCartEntry_Init(u8 *);
extern void ShopCart_Allocate(void);
extern void ShopCartEntry_SetOwned(void *, s32);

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

#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off
#pragma auto_inline reset
#pragma cplusplus reset

extern void *lbl_1_data_164658[];

#pragma scheduling off
#pragma scheduling reset

/* 0x2E4 bytes */
typedef struct ShopCart {
    /* 000 */ void *vtbl;
    /* 004 */ u8 obj4[0x2DE];
    /* 2E2 */ u8 obj2E2[2];
} ShopCart;

void *ShopCart_Create(void *arg0) {
    u8 *end = ((ShopCart *)arg0)->obj2E2;
    u8 *p = (u8 *)((ShopCart *)arg0)->obj4;
    ((ShopCart *)arg0)->vtbl = ((u8 *)lbl_1_data_164658);
    do {
        ShopCartEntry_Init(p);
        p += 2;
    } while (p < end);
    memset((void *)((u32)arg0 + OFFSET_OF(ShopCart, obj4)), 0, 0x2de);
    return arg0;
}

void* ShopCartEntry_Init(u8* arg0) {
    ((ShopCartEntry *)arg0)->unk0 = 0;
    ((ShopCartEntry *)arg0)->amount = 0;
    return arg0;
}

int ShopCart_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void ShopCart_Load(void) {
    s32 i;
    s32 v;
    ShopCart_Allocate();
    i = 0;
    do {
        v = Save_IsUnlocked(i);
        ShopCartEntry_SetOwned(ShopCart_GetEntry(ShopCart_Get(), i), v);
        i++;
    } while (i < 0x16f);
}

void ShopCartEntry_SetOwned(void *arg0, s32 arg1) {
    void ShopCartEntry_AddFlag(void *, u8);
    void ShopCartEntry_RemoveFlag(void *, u8);
    if (arg1 != 0) {
        ShopCartEntry_AddFlag(arg0, 1);
    } else {
        ShopCartEntry_RemoveFlag(arg0, 1);
    }
}

void ShopCart_Free(void);
void ShopCart_Close(void) { ShopCart_Free(); }

#pragma dont_inline on
void ShopCart_Allocate(void) {
    extern u32 gShopCart;
    if (gShopCart == 0) {
        void *p = Memory_NewInHeap(0x2E4, 1);
        if (p != 0) {
            p = ShopCart_Create(p);
        }
        gShopCart = (u32)p;
    }
}

#pragma cplusplus on
extern "C" void ShopCart_Free(void) {
    VObj6E1778 *p = (VObj6E1778 *)gShopCart;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gShopCart = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern u32 gShopCart;
extern void ShopCart_Allocate(void);
void *ShopCart_Get(void) {
    if (gShopCart == 0) {
        ShopCart_Allocate();
    }
    return (void *)gShopCart;
}

extern void ShopCardPool_ClearOrders(void *);
extern void *ShopItem_Get(u32);
extern u8 ShopCartEntry_GetAmount(u8 *);
extern void ShopCardPool_AddMixedCards(void *, s32);
extern void ShopCardPool_AddFielderCards(void *, s32);
extern void ShopCardPool_AddPitcherCards(void *, s32);
extern s32 ShopItem_GetKind(void *);
extern s32 ShopItem_GetSubgroup(u32);
extern s32 ShopCartEntry_IsOwned(void *);
#pragma use_lmw_stmw on
void ShopCart_Buy(void *arg0) {
    s32 i;
    void *item;
    void *data;
    u8 flag;

    ShopCardPool_ClearOrders(ShopCardPool_Get());
    for (i = 0; i < 0x16F; i++) {
        if (Save_IsUnlocked(i) == 0 && (item = ShopCart_GetEntry(arg0, i)) != 0 && (data = ShopItem_Get(i)) != 0) {
            if ((u32)i <= 2) {
                switch (i) {
                case 0:
                    ShopCardPool_AddMixedCards(ShopCardPool_Get(), ShopCartEntry_GetAmount(item) * 10);
                    break;
                case 1:
                    ShopCardPool_AddFielderCards(ShopCardPool_Get(), ShopCartEntry_GetAmount(item) * 10);
                    break;
                case 2:
                    ShopCardPool_AddPitcherCards(ShopCardPool_Get(), ShopCartEntry_GetAmount(item) * 10);
                    break;
                }
            } else {
                if (ShopItem_GetKind(data) == 2) {
                    s32 v;
                    flag = 0;
                    v = ShopItem_GetSubgroup(i);
                    if (v == -1) {
                        continue;
                    }
                    if (ShopCart_IsGroupOwned(arg0, v) != 0) {
                        flag = 1;
                    }
                } else {
                    flag = 0;
                    if (ShopCartEntry_IsOwned(item) != 0 || (ShopItem_GetKind(data) == 1 && ShopCartEntry_GetAmount(item) != 0)) {
                        flag = 1;
                    }
                }
                Save_SetUnlocked(i, flag);
            }
        }
    }
}
#pragma use_lmw_stmw reset
void ShopCardPool_ClearFielderCards(void *);
void ShopCardPool_ClearMixedCards(void *);
void ShopCardPool_ClearPitcherCards(void *);
void ShopCardPool_ClearOrders(void *arg0) {
    ShopCardPool_ClearMixedCards(arg0);
    ShopCardPool_ClearFielderCards(arg0);
    ShopCardPool_ClearPitcherCards(arg0);
}

void ShopCardPool_ClearMixedCards(void *arg0) {
    ((ShopCardPool *)arg0)->mixedCards = 0;
}

void ShopCardPool_ClearFielderCards(void *arg0) {
    ((ShopCardPool *)arg0)->fielderCards = 0;
}

void ShopCardPool_ClearPitcherCards(void *arg0) {
    ((ShopCardPool *)arg0)->pitcherCards = 0;
}

void ShopCardPool_AddMixedCards(void *arg0, s32 arg1) {
    ((ShopCardPool *)arg0)->mixedCards += arg1;
}

void ShopCardPool_AddFielderCards(void *arg0, s32 arg1) {
    ((ShopCardPool *)arg0)->fielderCards += arg1;
}

void ShopCardPool_AddPitcherCards(void *arg0, s32 arg1) {
    ((ShopCardPool *)arg0)->pitcherCards += arg1;
}

s32 ShopCart_IsGroupOwned(void *arg0, s32 arg1) {
    extern void ShopGroup_GetItemRange(s32 *, s32 *, s32);
    extern s32 ShopCart_IsOwned(void *, s32);
    extern s32 fn_1_6DD9E0(void);
    s32 lo, hi;
    s32 i;
    ShopGroup_GetItemRange(&lo, &hi, arg1);
    for (i = lo; i <= hi; i++) {
        if (ShopCart_IsOwned(arg0, i) == 0) {
            if (fn_1_6D585C(i) != 0) {
                if (fn_1_6DD9E0() != 0) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
    }
    return 1;
}

void *ShopCart_GetEntry(void *arg0, s32 arg1) {
    if ((u32)arg1 <= 0x16E) {
        return (char *)arg0 + arg1 * 2 + OFFSET_OF(ShopCart, obj4);
    }
    return 0;
}

#pragma opt_propagation off
#pragma optimization_level 1
void SoundOptions_Reset(void) {
    extern void Sound_SetOutputMode(void *, s32);
    extern void SoundLevels_SetVoice(s32);
    extern void fn_80023FF8(s32);
    extern void fn_8002402C(s32);
    extern void SoundLevels_SetCheering(s32);
    extern void SoundLevels_SetCrowd(s32);
    s8 *p = (s8 *)gGameState;
    s8 *q = p + OFFSET_OF(GameState, sound.levels);
    s32 mode;
    p[OFFSET_OF(GameState, sound)] = ((s32 (*)())Sound_GetOutputMode)(Engine_GetSound());
    p[OFFSET_OF(GameState, sound.unk1)] = 0;
    p[OFFSET_OF(GameState, sound.isDefault)] = 1;
    q[0] = 3;
    q[1] = 2;
    q[2] = 2;
    q[3] = 3;
    q[4] = 3;
    p[OFFSET_OF(GameState, sound.customLevels)] = q[0];
    p[OFFSET_OF(GameState, sound.customLevels[1])] = q[1];
    p[OFFSET_OF(GameState, sound.customLevels[2])] = q[2];
    p[OFFSET_OF(GameState, sound.customLevels[3])] = q[3];
    p[OFFSET_OF(GameState, sound.customLevels[4])] = q[4];
    mode = p[OFFSET_OF(GameState, sound)];
    switch (mode) {
    case 0:
        Sound_SetOutputMode(Engine_GetSound(), 0);
        break;
    case 1:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    case 2:
        Sound_SetOutputMode(Engine_GetSound(), 2);
        break;
    default:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    }
    if (p[OFFSET_OF(GameState, sound.isDefault)] == 0) {
        SoundLevels_SetVoice(p[OFFSET_OF(GameState, sound.levels)]);
        fn_80023FF8(p[OFFSET_OF(GameState, sound.levels[1])]);
        fn_8002402C(p[OFFSET_OF(GameState, sound.levels[2])]);
        SoundLevels_SetCheering(p[OFFSET_OF(GameState, sound.levels[3])]);
        SoundLevels_SetCrowd(p[OFFSET_OF(GameState, sound.levels[4])]);
    } else {
        SoundLevels_SetVoice(3);
        fn_80023FF8(2);
        fn_8002402C(2);
        SoundLevels_SetCheering(3);
        SoundLevels_SetCrowd(3);
    }
}
#pragma optimization_level reset
#pragma opt_propagation reset
void SoundOptions_Apply(void) {
    extern void Sound_SetOutputMode(void *, s32);
    extern void SoundLevels_SetVoice(s32);
    extern void fn_80023FF8(s32);
    extern void fn_8002402C(s32);
    extern void SoundLevels_SetCheering(s32);
    extern void SoundLevels_SetCrowd(s32);
    s8 *p = (s8 *)gGameState;
    switch (p[OFFSET_OF(GameState, sound)]) {
    case 0:
        Sound_SetOutputMode(Engine_GetSound(), 0);
        break;
    case 1:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    case 2:
        Sound_SetOutputMode(Engine_GetSound(), 2);
        break;
    default:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    }
    if (p[OFFSET_OF(GameState, sound.isDefault)] == 0) {
        SoundLevels_SetVoice(p[OFFSET_OF(GameState, sound.levels)]);
        fn_80023FF8(p[OFFSET_OF(GameState, sound.levels[1])]);
        fn_8002402C(p[OFFSET_OF(GameState, sound.levels[2])]);
        SoundLevels_SetCheering(p[OFFSET_OF(GameState, sound.levels[3])]);
        SoundLevels_SetCrowd(p[OFFSET_OF(GameState, sound.levels[4])]);
    } else {
        SoundLevels_SetVoice(3);
        fn_80023FF8(2);
        fn_8002402C(2);
        SoundLevels_SetCheering(3);
        SoundLevels_SetCrowd(3);
    }
}
#pragma legacy_struct_alignment on
typedef struct { u8 a; s8 b, c, d, e, f, g, h, i, j, k, l, m; } S6E2A70;
#pragma ppc_iro_level 1
void SoundOptions_StartMatch(void) {
    extern void Sound_SetOutputMode(void *, s32);
    extern void SoundLevels_SetVoice(s32);
    extern void fn_80023FF8(s32);
    extern void fn_8002402C(s32);
    extern void SoundLevels_SetCheering(s32);
    extern void SoundLevels_SetCrowd(s32);
    s8 mode;
    S6E2A70 cfg;
    void *q;
    const u8 *p = gGameState;
    if (p[OFFSET_OF(GameState, mode)] != 0x80) {
        *(S6E2A70 *)(p + OFFSET_OF(GameState, soundAtStart)) = cfg = *(const S6E2A70 *)(p + OFFSET_OF(GameState, sound));
        mode = cfg.a;
        switch (mode) {
        case 0:
            Sound_SetOutputMode(Engine_GetSound(), 0);
            break;
        case 1:
            Sound_SetOutputMode(Engine_GetSound(), 1);
            break;
        case 2:
            Sound_SetOutputMode(Engine_GetSound(), 2);
            break;
        default:
            Sound_SetOutputMode(Engine_GetSound(), 1);
            break;
        }
        if ((u32)cfg.c == 0) {
            SoundLevels_SetVoice(cfg.d);
            fn_80023FF8(cfg.e);
            fn_8002402C(cfg.f);
            SoundLevels_SetCheering(cfg.g);
            SoundLevels_SetCrowd(cfg.h);
        } else {
            SoundLevels_SetVoice(3);
            fn_80023FF8(2);
            fn_8002402C(2);
            SoundLevels_SetCheering(3);
            SoundLevels_SetCrowd(3);
        }
    }
}

#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset

#pragma dont_inline on
void SoundOptions_ApplyLevels(u8 *arg0) {
    extern void SoundLevels_SetVoice(s32);
    extern void fn_80023FF8(s32);
    extern void fn_8002402C(s32);
    extern void SoundLevels_SetCheering(s32);
    extern void SoundLevels_SetCrowd(s32);
    s8 *p = (s8 *)arg0;
    SoundLevels_SetVoice(p[0]);
    fn_80023FF8(p[1]);
    fn_8002402C(p[2]);
    SoundLevels_SetCheering(p[3]);
    SoundLevels_SetCrowd(p[4]);
}

void SoundOptions_ApplyFrom(s8 *__restrict arg0) {
    extern void Sound_SetOutputMode(void *, s32);
    extern void SoundLevels_SetVoice(s32);
    extern void fn_80023FF8(s32);
    extern void fn_8002402C(s32);
    extern void SoundLevels_SetCheering(s32);
    extern void SoundLevels_SetCrowd(s32);
    switch (arg0[0]) {
    case 0:
        Sound_SetOutputMode(Engine_GetSound(), 0);
        break;
    case 1:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    case 2:
        Sound_SetOutputMode(Engine_GetSound(), 2);
        break;
    default:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    }
    if (arg0[2] == 0) {
        SoundLevels_SetVoice(arg0[3]);
        fn_80023FF8(arg0[4]);
        fn_8002402C(arg0[5]);
        SoundLevels_SetCheering(arg0[6]);
        SoundLevels_SetCrowd(arg0[7]);
    } else {
        SoundLevels_SetVoice(3);
        fn_80023FF8(2);
        fn_8002402C(2);
        SoundLevels_SetCheering(3);
        SoundLevels_SetCrowd(3);
    }
}

void SoundOptions_Load(void *arg0) {
    extern void Sound_SetOutputMode(void *, s32);
    extern void SoundLevels_SetVoice(s32);
    extern void fn_80023FF8(s32);
    extern void fn_8002402C(s32);
    extern void SoundLevels_SetCheering(s32);
    extern void SoundLevels_SetCrowd(s32);
    s32 mode;
    s32 old;
    s8 *p = (void *)&((GameState *)gGameState)->sound;
    memset(p, 0, 0xD);
    memcpy(p, arg0, 0xD);
    old = p[0];
    switch (Sound_GetOutputMode(Engine_GetSound())) {
    case 0:
        mode = 0;
        break;
    case 1:
        if (old == 2) {
            mode = 2;
        } else {
            mode = 1;
        }
        break;
    case 2:
        mode = 2;
        break;
    default:
        mode = 1;
        break;
    }
    p[0] = mode;
    switch (p[0]) {
    case 0:
        Sound_SetOutputMode(Engine_GetSound(), 0);
        break;
    case 1:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    case 2:
        Sound_SetOutputMode(Engine_GetSound(), 2);
        break;
    default:
        Sound_SetOutputMode(Engine_GetSound(), 1);
        break;
    }
    if (p[2] == 0) {
        SoundLevels_SetVoice(p[3]);
        fn_80023FF8(p[4]);
        fn_8002402C(p[5]);
        SoundLevels_SetCheering(p[6]);
        SoundLevels_SetCrowd(p[7]);
    } else {
        SoundLevels_SetVoice(3);
        fn_80023FF8(2);
        fn_8002402C(2);
        SoundLevels_SetCheering(3);
        SoundLevels_SetCrowd(3);
    }
}

void *SoundMenu_New(s32 arg0) {
    void *p = (void *)Memory_New(0x5A10);
    if (p != 0) {
        p = SoundMenu_Create(p, 1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start((void *)p, (void *)arg0, -1);
    return p;
}

void *SoundMenu_NewInMatch(s32 arg0) {
    void *p = (void *)Memory_New(0x5A10);
    if (p != 0) {
        p = SoundMenu_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start((void *)p, (void *)arg0, -1);
    return p;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern u8 *gGameState;
}
#pragma opt_loop_invariants off
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset

#pragma dont_inline off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation on
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma dont_inline reset

u32 gShopCart;

