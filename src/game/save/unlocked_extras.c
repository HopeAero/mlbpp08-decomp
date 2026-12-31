/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/system/engine.h"
#include "unk8003E330.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/points_screen.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Save_ClearUnlocksChanged(void);
void Save_ResetUnlockedExtras(void);
void Save_SetUnlocked(s32, u8);
void *ShopItem_GetNamePicture(s32);
void ShopItem_LoadTable(void);
void Shop_FillCardPool(void);
void Shop_FreeCardPool(void);
s32 fn_1_6D585C(s32);
#ifdef __cplusplus
}
#endif
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Ent6D548C { u32 unk0, unk4, unk8, unkC, unk10; u8 unk14, unk15; } Ent6D548C;
typedef struct File6D548C { Hdr6D548C hdr; Ent6D548C entries[0x16F]; } File6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

typedef struct Packed6D5630 {
    u8 bits[0x2C];
    u32 pad2C_0 : 16;
    u32 flag2C : 1;
    u32 pad2C_1 : 15;
    u32 val30_a : 20;
    u32 val30_b : 10;
    u32 val30_c : 1;
    u32 pad30 : 1;
} Packed6D5630;
extern u8 gUnlockedExtras[36];
extern s32 gDefaultUnlockedItems[10];
extern void UnlockedExtras_Clear(void *);
extern u32 Save_IsUnlocked(void);
extern void Save_MarkUnlocksChanged(void);
extern void Save_SetFlag(u8 *, s32, u8);
extern s32 lbl_1_data_1632F8;
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */

extern void UnlockedExtras_Unpack(void *, int);
extern u8 *Save_GetUnlockedExtras(void);
extern u32 gShopItems;

extern int memset();

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" {
}

#pragma cplusplus reset

#pragma inline_depth(8)

#pragma inline_depth(0)

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset

typedef struct Unk23120 {
    u8 flags[0x16F];
    u8 unk16F;
    s32 unk170;
    s32 unk174;
    u8 unk178;
} Unk23120;

extern "C" void Save_ResetUnlockedExtras(void) {
    s32 *p = gDefaultUnlockedItems;
    UnlockedExtras_Clear(gUnlockedExtras);
    p = gDefaultUnlockedItems;
    while (*p != -1) {
        s32 v = *p;
        Save_SetUnlocked(v, 1);
        p++;
    }
    Save_ClearUnlocksChanged();
}

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
extern "C" void UnlockedExtras_Clear(void *arg0) {
    Unk23120 *p = (Unk23120 *)arg0;
    s32 i;
    for (i = 0; i < 0x16F; i++) {
        p->flags[i] = 0;
    }
    p->unk16F = 0;
    p->unk170 = 0;
    p->unk174 = 0;
    p->unk178 = 0;
}
extern "C" void Save_SetUnlocked(s32 arg0, u8 arg1) {
    if (arg1 != Save_IsUnlocked()) {
        Save_MarkUnlocksChanged();
    }
    Save_SetFlag(gUnlockedExtras, arg0, arg1);
}

#pragma cplusplus reset

extern u8 lbl_1_bss_232A0[8];
void Save_MarkUnlocksChanged(void) {
    lbl_1_bss_232A0[0] = 1;
}

void Save_SetFlag(u8 *arg0, s32 arg1, u8 arg2);
void Save_SetFlag(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1] = arg2;
}

void Save_ClearUnlocksChanged(void) {
    lbl_1_bss_232A0[0] = 0;
}

void* ShopCardPool_Get(void);
extern void ShopCardPool_FillMissing(void*);
void Shop_FillCardPool(void) { ShopCardPool_FillMissing(ShopCardPool_Get()); }

void ShopCardPool_Clear(void);
void ShopCardPool_Close(void);
void Shop_FreeCardPool(void) {
    ShopCardPool_Get();
    ShopCardPool_Clear();
    ShopCardPool_Close();
}

void *ShopItem_Get(u32 arg0);
s32 ShopItem_GetKind(s8 *arg0);
static const char sid44C10[4] = "SID";
s32 ShopItem_GetSubgroup(u32 arg0) {
    s8 *item = (s8 *)ShopItem_Get(arg0);
    s32 index;
    if (item == 0) {
        return -1;
    }
    if (ShopItem_GetKind(item) != 2) {
        return -1;
    }
    if (arg0 >= 3 && arg0 <= 7) {
        s32 ids[5] = { 5, 6, 7, 8, 9 };
        index = arg0 - 3;
        return ids[index];
    }
    if (arg0 >= 8 && arg0 <= 12) {
        s32 ids[5] = { 10, 11, 12, 13, 14 };
        index = arg0 - 8;
        return ids[index];
    }
    if (arg0 >= 13 && arg0 <= 42) {
        s32 ids[30] = {
            15, 16, 17, 18, 19, 20, 21, 22, 23, 24,
            25, 26, 27, 28, 29, 30, 31, 32, 33, 34,
            35, 36, 37, 38, 39, 40, 41, 42, 43, 44
        };
        index = arg0 - 13;
        return ids[index];
    }
    return -1;
}

s32 ShopItem_GetKind(s8 *arg0) {
    return arg0[0x14];
}
s32 gDefaultUnlockedItems[10] = { 66, 68, 111, 154, 167, 203, 245, 271, 279, -1 };
s32 lbl_1_data_1632F8 = -1;
void * gShopNamePictures[225] = {
    (void *)0x40086b20, (void *)0x40086b68, (void *)0x40086bb0, (void *)0x40086bf8, (void *)0x40086c40,
    (void *)0x40086cbc, (void *)0x40086d04, (void *)0x40086d4c, (void *)0x40086d94, (void *)0x40086ddc,
    (void *)0x40086e24, (void *)0x40086e6c, (void *)0x40086eb4, (void *)0x40086efc, (void *)0x400870b8,
    (void *)0x40087100, (void *)0x40087148, (void *)0x40087190, (void *)0x400871d8, (void *)0x40087220,
    (void *)0x40087268, (void *)0x400872b0, (void *)0x400872f8, (void *)0x40087340, (void *)0x40087388,
    (void *)0x400873d0, (void *)0x40087418, (void *)0x40087460, (void *)0x400874a8, (void *)0x400874f0,
    (void *)0x40087538, (void *)0x40087580, (void *)0x400875c8, (void *)0x40087610, (void *)0x40087658,
    (void *)0x400876a0, (void *)0x400876e8, (void *)0x40087730, (void *)0x40087778, (void *)0x400877c0,
    (void *)0x40087808, (void *)0x40087850, (void *)0x40087898, (void *)0x400878e0, (void *)0x40087928,
    (void *)0x40087970, (void *)0x400879b8, (void *)0x40087a00, (void *)0x40087a48, (void *)0x40087a90,
    (void *)0x40087ad8, (void *)0x40087b20, (void *)0x40087b68, (void *)0x40087bb0, (void *)0x40087bf8,
    (void *)0x40087c40, (void *)0x40087c88, (void *)0x40087cd0, (void *)0x40087d18, (void *)0x40087d60,
    (void *)0x40087da8, (void *)0x40087df0, (void *)0x40087e38, (void *)0x40087e80, (void *)0x40087ec8,
    (void *)0x40087f10, (void *)0x40087f58, (void *)0x40087fa0, (void *)0x40087fe8, (void *)0x40088030,
    (void *)0x40088078, (void *)0x400880c0, (void *)0x40088108, (void *)0x40088150, (void *)0x40088198,
    (void *)0x400881e0, (void *)0x40088228, (void *)0x40088270, (void *)0x400882b8, (void *)0x40088300,
    (void *)0x40088348, (void *)0x40088390, (void *)0x400883d8, (void *)0x40088420, (void *)0x40088468,
    (void *)0x400884b0, (void *)0x400884f8, (void *)0x40088540, (void *)0x40088588, (void *)0x400885d0,
    (void *)0x40088618, (void *)0x40088660, (void *)0x400886a8, (void *)0x400886f0, (void *)0x40088738,
    (void *)0x40088780, (void *)0x400887c8, (void *)0x40088810, (void *)0x40088858, (void *)0x400888a0,
    (void *)0x400888e8, (void *)0x40088930, (void *)0x40088978, (void *)0x400889c0, (void *)0x40088a08,
    (void *)0x40088a50, (void *)0x40088a98, (void *)0x40088ae0, (void *)0x40088b28, (void *)0x40088b70,
    (void *)0x40088bb8, (void *)0x40088c00, (void *)0x40088c48, (void *)0x40088c90, (void *)0x40088cd8,
    (void *)0x40088d20, (void *)0x40088d68, (void *)0x40088db0, (void *)0x40088df8, (void *)0x40088e40,
    (void *)0x40088e88, (void *)0x40088ed0, (void *)0x40088f18, (void *)0x40088f60, (void *)0x40088fa8,
    (void *)0x40088ff0, (void *)0x40089038, (void *)0x40089080, (void *)0x400890c8, (void *)0x40089110,
    (void *)0x40089158, (void *)0x400891a0, (void *)0x400891e8, (void *)0x40089230, (void *)0x40089278,
    (void *)0x400892c0, (void *)0x40089308, (void *)0x40089350, (void *)0x40089398, (void *)0x400893e0,
    (void *)0x40089428, (void *)0x40089470, (void *)0x400894b8, (void *)0x40089500, (void *)0x40089548,
    (void *)0x40089590, (void *)0x400895d8, (void *)0x40089620, (void *)0x40089668, (void *)0x400896b0,
    (void *)0x400896f8, (void *)0x40089740, (void *)0x40089788, (void *)0x400897d0, (void *)0x40089818,
    (void *)0x40089860, (void *)0x400898a8, (void *)0x400898f0, (void *)0x40089938, (void *)0x40089980,
    (void *)0x400899c8, (void *)0x40089a10, (void *)0x40089a58, (void *)0x40086f44, (void *)0x4008701c,
    (void *)0x40086f8c, (void *)0x40086fd4, (void *)0x401f58b8, (void *)0x401f5900, (void *)0x401f5948,
    (void *)0x401f5990, (void *)0x401f59d8, (void *)0x401f5a20, (void *)0x401f5a68, (void *)0x401f5ab0,
    (void *)0x401f5af8, (void *)0x401f5b40, (void *)0x401f5b88, (void *)0x401f5bd0, (void *)0x401f5c18,
    (void *)0x401f5c60, (void *)0x401f5ca8, (void *)0x401f5cf0, (void *)0x401f5d38, (void *)0x401f5d80,
    (void *)0x401f5dc8, (void *)0x401f5e10, (void *)0x401f5e58, (void *)0x401f5ea0, (void *)0x401f5ee8,
    (void *)0x401f5f30, (void *)0x401f5f78, (void *)0x401f5fc0, (void *)0x401f6008, (void *)0x401f6050,
    (void *)0x401f6098, (void *)0x401f60e0, (void *)0x401f63a8, (void *)0x401f63f0, (void *)0x401f6438,
    (void *)0x401f6480, (void *)0x401f64c8, (void *)0x401f6510, (void *)0x401f6558, (void *)0x401f61c0,
    (void *)0x401f6208, (void *)0x401f6250, (void *)0x401f6298, (void *)0x401f62e0, (void *)0x401f6328,
    (void *)0x401f6648, (void *)0x40236b20, (void *)0x40236b68, (void *)0x40236bb0, (void *)0x40236bf8,
    (void *)0x40236c40, (void *)0x40236c88, (void *)0x40236cd0, (void *)0x40236d18, (void *)0x40236d60,
    (void *)0x40236da8, (void *)0x40236df0, (void *)0x40236e38, (void *)0x40236e80, (void *)0x401f65dc
};

void ShopGroup_GetItemRange(s32 *a, s32 *b, s32 sel) {
    switch (sel) {
    case 0:
        *a = 0x0; *b = 0x2;
        break;
    case 1:
        *a = 0x3; *b = 0x7;
        break;
    case 2:
        *a = 0x8; *b = 0xc;
        break;
    case 3:
        *a = 0xd; *b = 0x2a;
        break;
    case 4:
        *a = 0x2b; *b = 0x34;
        break;
    case 5:
        *a = 0x35; *b = 0x58;
        break;
    case 6:
        *a = 0x59; *b = 0x93;
        break;
    case 7:
        *a = 0x94; *b = 0xa5;
        break;
    case 8:
        *a = 0xa6; *b = 0xa7;
        break;
    case 9:
        *a = 0xa8; *b = 0xab;
        break;
    case 10:
        *a = 0xac; *b = 0xe3;
        break;
    case 11:
        *a = 0xe4; *b = 0x10a;
        break;
    case 12:
        *a = 0x10b; *b = 0x116;
        break;
    case 13:
        *a = 0x117; *b = 0x11a;
        break;
    case 14:
        *a = 0x11b; *b = 0x11f;
        break;
    case 16:
        *a = 0x123; *b = 0x124;
        break;
    case 15:
        *a = 0x120; *b = 0x122;
        break;
    case 17:
        *a = 0x125; *b = 0x128;
        break;
    case 18:
        *a = 0x129; *b = 0x12a;
        break;
    case 19:
        *a = 0x12b; *b = 0x12c;
        break;
    case 23:
        *a = 0x135; *b = 0x136;
        break;
    case 20:
        *a = 0x12d; *b = 0x12f;
        break;
    case 22:
        *a = 0x132; *b = 0x134;
        break;
    case 21:
        *a = 0x130; *b = 0x131;
        break;
    case 24:
        *a = 0x137; *b = 0x139;
        break;
    case 25:
        *a = 0x13a; *b = 0x13b;
        break;
    case 27:
        *a = 0x13e; *b = 0x140;
        break;
    case 28:
        *a = 0x141; *b = 0x144;
        break;
    case 26:
        *a = 0x13c; *b = 0x13d;
        break;
    case 31:
        *a = 0x14c; *b = 0x14d;
        break;
    case 29:
        *a = 0x145; *b = 0x147;
        break;
    case 33:
        *a = 0x150; *b = 0x153;
        break;
    case 30:
        *a = 0x148; *b = 0x14b;
        break;
    case 32:
        *a = 0x14e; *b = 0x14f;
        break;
    case 36:
        *b = *a = 0x159;
        break;
    case 37:
        *a = 0x15a; *b = 0x15d;
        break;
    case 35:
        *a = 0x156; *b = 0x158;
        break;
    case 34:
        *a = 0x154; *b = 0x155;
        break;
    case 38:
        *a = 0x15e; *b = 0x15f;
        break;
    case 39:
        *a = 0x160; *b = 0x162;
        break;
    case 42:
        *a = 0x16a; *b = 0x16c;
        break;
    case 40:
        *a = 0x163; *b = 0x165;
        break;
    case 44:
        *b = *a = 0x16e;
        break;
    case 43:
        *b = *a = 0x16d;
        break;
    case 41:
        *a = 0x166; *b = 0x169;
        break;
    }
}

void fn_1_6D5410(void) {}

void Save_UnpackUnlockedExtras(void *arg0_) {
    int arg0 = (int)arg0_; UnlockedExtras_Unpack(Save_GetUnlockedExtras(), arg0); }

extern void UnlockedExtras_Unpack(void *, int);
u8 *Save_GetUnlockedExtras(void) {
    extern u8 gUnlockedExtras[36];
    return gUnlockedExtras;
}

extern void UnlockedExtras_Pack(u8 *, u8 *);
#pragma dont_inline on
void Save_PackUnlockedExtras(u8 *arg0) {
    UnlockedExtras_Pack(arg0, Save_GetUnlockedExtras());
}

#pragma cplusplus on
extern "C" void ShopItem_LoadTable(void) {
    extern void *FileLoader_GetBuffer(void *, s32);
    extern void ShopItemFile_SwapWord(u32 *);
    extern void *ShopItemFile_GetMagic(void *);
    extern f32 fn_1_6D55E0(void *);
    extern s32 strcmp(void *, const char *);
    extern Ent6D548C gShopItemTable[0x16F];
    extern u32 gShopItems;
    extern const char lbl_1_rodata_44C10[];
    File6D548C *file = (File6D548C *)FileLoader_GetBuffer(Engine_GetFiles(), 0xD5A);
    Ent6D548C *src = file->entries;
    Hdr6D548C hdr;
    s32 i;
    hdr.m0 = file->hdr.m0;
    hdr.m1 = file->hdr.m1;
    hdr.m2 = file->hdr.m2;
    hdr.m3 = file->hdr.m3;
    hdr.unk4 = file->hdr.unk4;
    hdr.unk8 = file->hdr.unk8;
    ShopItemFile_SwapWord((u32 *)&hdr.unk4);
    ShopItemFile_SwapWord(&hdr.unk8);
    strcmp(ShopItemFile_GetMagic(&hdr), lbl_1_rodata_44C10);
    fn_1_6D55E0(&hdr);
    for (i = 0; i < 0x16F; i++) {
        gShopItemTable[i].unk0 = src->unk0;
        gShopItemTable[i].unk4 = src->unk4;
        gShopItemTable[i].unk8 = src->unk8;
        gShopItemTable[i].unkC = src->unkC;
        gShopItemTable[i].unk10 = src->unk10;
        gShopItemTable[i].unk14 = src->unk14;
        gShopItemTable[i].unk15 = src->unk15;
        src++;
        ShopItemFile_SwapWord(&gShopItemTable[i].unk0);
        ShopItemFile_SwapWord(&gShopItemTable[i].unk4);
        ShopItemFile_SwapWord(&gShopItemTable[i].unk8);
        ShopItemFile_SwapWord(&gShopItemTable[i].unkC);
        ShopItemFile_SwapWord(&gShopItemTable[i].unk10);
    }
    gShopItems = (u32)gShopItemTable;
}
#pragma cplusplus reset

#pragma dont_inline reset
void ShopItemFile_SwapWord(u32 *arg0) {
    u32 v = *arg0;
    *arg0 = (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
}

void *ShopItemFile_GetMagic(void *arg0) { return arg0; }

f32 fn_1_6D55E0(void *arg0) { return M2C_FIELD(arg0, f32 *, 4); }

extern void *gShopNamePictures[];
void *ShopItem_GetNamePicture(s32 arg0) {
    return gShopNamePictures[arg0];
}

void *ShopItem_Get(u32 arg0) {
    u8 *p = (u8 *)gShopItems;
    if (p == 0) return 0;
    if (arg0 <= 0x16E) return p + arg0 * 0x18;
    return 0;
}

extern s32 Save_IsFlagSet(void *, s32);
extern BOOL UnlockedExtras_WasShopVisited(void *);
extern s32 UnlockedExtras_GetDoubles(void *);
extern BOOL fn_1_6D5740(void *);
void UnlockedExtras_Pack(u8 *arg0, u8 *arg1) {
    Packed6D5630 *dst = (Packed6D5630 *)arg0;
    s32 i;
    memset(arg0, 0, 0x34);
    for (i = 0; i < 0x16F; i++) {
        if (Save_IsFlagSet(arg1, i) != 0) {
            u8 *p = &dst->bits[i / 8];
            *p = *p | (1 << (i % 8));
        }
    }
    dst->flag2C = UnlockedExtras_WasShopVisited(arg1);
    dst->val30_a = Shop_GetPoints(arg1);
    dst->val30_b = UnlockedExtras_GetDoubles(arg1);
    dst->val30_c = fn_1_6D5740(arg1);
}

BOOL UnlockedExtras_WasShopVisited(void *arg0) { return M2C_FIELD(arg0, u8 *, 0x16F) != 0; }

s32 UnlockedExtras_GetDoubles(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x174);
}

BOOL fn_1_6D5740(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x178) != 0;
}

void UnlockedExtras_SetShopVisited(void *arg0, u8 arg1);
void UnlockedExtras_SetDoubles(u8 *arg0, s32 arg1);
void fn_1_6D5854(u8 *arg0, u8 arg1);
void UnlockedExtras_Unpack(void *arg0, int arg1_) {
    u8 *arg1 = (u8 *)arg1_;
    s32 i;
    memset(arg0, 0, 0x17c);
    for (i = 0; i < 0x16f; i++) {
        if ((1 << (i % 8)) & arg1[i / 8]) {
            Save_SetFlag(arg0, i, 1);
        }
    }
    UnlockedExtras_SetShopVisited(arg0, (*(u32 *)(arg1 + 0x2c) >> 15) & 1);
    Shop_SetPoints(arg0, *(u32 *)(arg1 + 0x30) >> 12);
    UnlockedExtras_SetDoubles(arg0, (*(u32 *)(arg1 + 0x30) >> 2) & 0x3FF);
    fn_1_6D5854(arg0, (*(u32 *)(arg1 + 0x30) >> 1) & 1);
}

void UnlockedExtras_SetShopVisited(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x16F) = arg1;
}

void UnlockedExtras_SetDoubles(u8 *arg0, s32 arg1) {
    s32 v = 9999;
    if (arg1 <= 9999) {
        v = arg1;
    }
    *(s32 *)(arg0 + 0x174) = v;
}

void fn_1_6D5854(u8 *arg0, u8 arg1) {
    arg0[0x178] = arg1;
}

s32 fn_1_6D585C(s32 arg0) {
    s32 r = 0;
    if (arg0 == lbl_1_data_1632F8) {
        r = 1;
    }
    return r;
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset

Ent6D548C gShopItemTable[0x16F];
u8 lbl_1_bss_232A0[8];
u32 gShopItems;
u8 gUnlockedExtras[36];
