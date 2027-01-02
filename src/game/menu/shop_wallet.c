/* ShopWallet. Code from 0x6E0FF8 to 0x6E1450 of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "pair.h"
/* Texts loaded before the page opens, 0 ends the list. */
/* Pictures of the two plates, 0 ends each list. */

extern int ShopWallet_Destroy(int arg0, int arg1);
void *lbl_1_data_164600[4] = { 0, 0, (void *)ShopWallet_Destroy, 0 };
#pragma explicit_zero_data on
#pragma explicit_zero_data reset

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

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
extern void *lbl_1_data_164600[];
extern u32 *gShopWallet;
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;

int ShopWallet_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern u8 gUnlockedExtras[];
static inline void Init_6E1038(void) {
    if (gShopWallet == 0) {
        u32 *p = (u32 *)Memory_NewInHeap(0x10, 1);
        if (p != 0) {
            p[0] = (u32)((u32 *)lbl_1_data_164600);
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
        }
        gShopWallet = p;
    }
}
static inline u32 *Get_6E1038(void) {
    if (gShopWallet == 0) {
        Init_6E1038();
    }
    return gShopWallet;
}
static inline s32 Min_6E1038(s32 a, s32 b) { return a > b ? b : a; }
extern "C" void ShopWallet_Load(void) {
    Init_6E1038();
    Get_6E1038()[1] = Min_6E1038(*(s32 *)(gUnlockedExtras + 0x170), 999900);
    Get_6E1038()[3] = Min_6E1038(*(s32 *)(gUnlockedExtras + 0x174), 9999);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopWallet_Free(void) {
    VDel5557D4 *p = (VDel5557D4 *)gShopWallet;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gShopWallet = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 *ShopWallet_Get(void *arg0) {
    if (gShopWallet == 0) {
        if (gShopWallet == 0) {
            u32 *p = (u32 *)Memory_NewInHeap(0x10, 1);
            if (p != 0) {
                p[0] = (u32)((u32 *)lbl_1_data_164600);
                p[1] = 0;
                p[2] = 0;
                p[3] = 0;
            }
            gShopWallet = p;
        }
    }
    return gShopWallet;
}
#pragma cplusplus reset
#pragma cplusplus on
extern u8 lbl_1_bss_232A0;
extern "C" void ShopWallet_Save(void *arg0) {
    s32 a = ((s32 *)Get_6E1038())[1];
    if (a != *(s32 *)(gUnlockedExtras + 0x170)) {
        lbl_1_bss_232A0 = 1;
    }
    *(s32 *)(gUnlockedExtras + 0x170) = Min_6E1038(a, 999900);
    s32 b = ((s32 *)Get_6E1038())[3];
    if (b != *(s32 *)(gUnlockedExtras + 0x174)) {
        lbl_1_bss_232A0 = 1;
    }
    *(s32 *)(gUnlockedExtras + 0x174) = Min_6E1038(b, 9999);
}
#pragma cplusplus reset

typedef struct ShopWallet {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
} ShopWallet;
#pragma push
#pragma optimization_level 1
void ShopWallet_AddCost(u8 *arg0, s32 arg1) {
    if (((ShopWallet *)arg0)->unk4 < ((ShopWallet *)arg0)->unk8 + arg1) {
        return;
    }
    ((ShopWallet *)arg0)->unk8 += arg1;
}
#pragma pop
s32 ShopWallet_CanAfford(u8 *arg0, s32 arg1) {
    return ((ShopWallet *)arg0)->unk4 >= ((ShopWallet *)arg0)->unk8 + arg1;
}

void ShopWallet_Pay(u8 *arg0) {
    s32 d = ((ShopWallet *)arg0)->unk4 - ((ShopWallet *)arg0)->unk8;
    s32 v = 999900;
    if (d <= v) {
        v = d;
    }
    ((ShopWallet *)arg0)->unk4 = v;
    ((ShopWallet *)arg0)->unk8 = 0;
}

void ShopWallet_SetDoubles(u8 *arg0, s32 arg1) {
    s32 v = 9999;
    if (arg1 <= 9999) {
        v = arg1;
    }
    ((ShopWallet *)arg0)->unkC = v;
}

void ShopWallet_AddDoubles(u8 *arg0, s32 arg1) {
    ((ShopWallet *)arg0)->unkC += arg1;
    if (((ShopWallet *)arg0)->unkC > 9999) {
        ((ShopWallet *)arg0)->unkC = 9999;
    }
    if (((ShopWallet *)arg0)->unkC < 0) {
        ((ShopWallet *)arg0)->unkC = 0;
    }
}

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

#pragma scheduling off
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma opt_propagation off
#pragma optimization_level 1
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma legacy_struct_alignment on
#pragma ppc_iro_level 1

#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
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

u32 * gShopWallet;

