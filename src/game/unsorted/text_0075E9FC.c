/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 lbl_1_bss_25A10[];
/* Packs this screen loads (0 ends each list). */
const u32 lbl_1_rodata_4D468[10] = { 0xd6, 0x687, 0xbdd, 0x84, 0x49e, 0x219, 0x21a, 0x164, 0xbff, 0x0 };
const u32 lbl_1_rodata_4D490[80] = {
    0x83, 0x85, 0x87, 0x88, 0x89, 0x8a, 0x8b, 0x8c, 0x8d, 0x8e,
    0x8f, 0x90, 0x91, 0x92, 0x93, 0x94, 0x95, 0x96, 0x97, 0x98,
    0x99, 0x9a, 0x9b, 0x9c, 0x9d, 0x9e, 0x9f, 0xa0, 0xa1, 0xa2,
    0xa3, 0xa4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0xda0, 0xda1, 0xda2, 0xda3
};
/* Uniform lists by team (-1 ends each), then the tables that point at them. */
s32 lbl_1_data_169748[4] = { 297, 298, -1, 0 };
s32 lbl_1_data_169758[4] = { 288, 289, 290, -1 };
s32 lbl_1_data_169768[3] = { 291, 292, -1 };
s32 lbl_1_data_169774[3] = { 299, 300, -1 };
s32 lbl_1_data_169780[5] = { 293, 294, 295, 296, -1 };
s32 lbl_1_data_169794[3] = { 309, 310, -1 };
s32 lbl_1_data_1697A0[4] = { 301, 302, 303, -1 };
s32 lbl_1_data_1697B0[4] = { 304, 305, -1, 0 };
s32 lbl_1_data_1697C0[4] = { 311, 312, 313, -1 };
s32 lbl_1_data_1697D0[4] = { 306, 307, 308, -1 };
s32 lbl_1_data_1697E0[4] = { 314, 315, -1, 0 };
s32 lbl_1_data_1697F0[4] = { 318, 319, 320, -1 };
s32 lbl_1_data_169800[3] = { 316, 317, -1 };
s32 lbl_1_data_16980C[5] = { 321, 322, 323, 324, -1 };
s32 lbl_1_data_169820[3] = { 332, 333, -1 };
s32 lbl_1_data_16982C[5] = { 336, 337, 338, 339, -1 };
s32 lbl_1_data_169840[6] = { 328, 329, 330, 331, -1, 0 };
s32 lbl_1_data_169858[4] = { 325, 326, 327, -1 };
s32 lbl_1_data_169868[3] = { 334, 335, -1 };
s32 lbl_1_data_169874[3] = { 340, 341, -1 };
s32 lbl_1_data_169880[3] = { 350, 351, -1 };
s32 lbl_1_data_16988C[5] = { 346, 347, 348, 349, -1 };
s32 lbl_1_data_1698A0[4] = { 342, 343, 344, -1 };
s32 lbl_1_data_1698B0[4] = { 352, 353, 354, -1 };
s32 lbl_1_data_1698C0[2] = { 345, -1 };
s32 lbl_1_data_1698C8[4] = { 355, 356, 357, -1 };
s32 lbl_1_data_1698D8[6] = { 358, 359, 360, 361, -1, 0 };
s32 lbl_1_data_1698F0[2] = { 365, -1 };
s32 lbl_1_data_1698F8[4] = { 362, 363, 364, -1 };
s32 lbl_1_data_169908[2] = { 366, -1 };
s32 *lbl_1_data_169910[81] = {
    0, lbl_1_data_169748, lbl_1_data_169758, lbl_1_data_169768, lbl_1_data_169774, lbl_1_data_169780,
    lbl_1_data_169794, lbl_1_data_1697A0, lbl_1_data_1697B0, lbl_1_data_1697C0, lbl_1_data_1697D0, lbl_1_data_1697E0,
    lbl_1_data_1697F0, lbl_1_data_169800, lbl_1_data_16980C, lbl_1_data_169820, lbl_1_data_16982C, lbl_1_data_169840,
    lbl_1_data_169858, lbl_1_data_169868, lbl_1_data_169874, lbl_1_data_169880, lbl_1_data_16988C, lbl_1_data_1698A0,
    lbl_1_data_1698B0, lbl_1_data_1698C0, lbl_1_data_1698C8, lbl_1_data_1698D8, lbl_1_data_1698F0, lbl_1_data_1698F8,
    lbl_1_data_169908, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0
};
s32 lbl_1_data_169A54[5] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152cfc, 0 };
s32 lbl_1_data_169A68[6] = { 0x401529e4, 0x40152a2c, 0x40152b4c, 0x40152c6c, 0x40152cb4, 0 };
s32 lbl_1_data_169A80[5] = { 0x401529e4, 0x40152a2c, 0x40152c6c, 0x40152cb4, 0 };
s32 lbl_1_data_169A94[5] = { 0x401529e4, 0x40152a2c, 0x40152c6c, 0x40152cb4, 0 };
s32 lbl_1_data_169AA8[7] = { 0x401529e4, 0x40152a2c, 0x40152b94, 0x40152bdc, 0x40152c6c, 0x40152cb4, 0 };
s32 lbl_1_data_169AC4[5] = { 0x401529e4, 0x40152a2c, 0x40152b4c, 0x40152cfc, 0 };
s32 lbl_1_data_169AD8[6] = { 0x401529e4, 0x40152a2c, 0x40152b4c, 0x40152c24, 0x40152cfc, 0 };
s32 lbl_1_data_169AF0[6] = { 0x401529e4, 0x40152a2c, 0x40152c6c, 0x40152cb4, 0, 0 };
s32 lbl_1_data_169B08[6] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152b4c, 0x40152cfc, 0 };
s32 lbl_1_data_169B20[6] = { 0x401529e4, 0x40152a2c, 0x40152b4c, 0x40152c24, 0x40152cfc, 0 };
s32 lbl_1_data_169B38[6] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152cfc, 0, 0 };
s32 lbl_1_data_169B50[6] = { 0x401529e4, 0x40152a2c, 0x40152b04, 0x40152abc, 0x40152cfc, 0 };
s32 lbl_1_data_169B68[5] = { 0x401529e4, 0x40152a2c, 0x40152b4c, 0x40152cfc, 0 };
s32 lbl_1_data_169B7C[7] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152b4c, 0x40152c24, 0x40152cfc, 0 };
s32 lbl_1_data_169B98[5] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152cfc, 0 };
s32 lbl_1_data_169BAC[7] = { 0x401529e4, 0x40152a2c, 0x40152b94, 0x40152bdc, 0x40152c6c, 0x40152cb4, 0 };
s32 lbl_1_data_169BC8[8] = { 0x401529e4, 0x40152a2c, 0x40152b94, 0x40152bdc, 0x40152c24, 0x40152cfc, 0, 0 };
s32 lbl_1_data_169BE8[6] = { 0x401529e4, 0x40152a2c, 0x40152b4c, 0x40152c6c, 0x40152cb4, 0 };
s32 lbl_1_data_169C00[5] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152cfc, 0 };
s32 lbl_1_data_169C14[5] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152cfc, 0 };
s32 lbl_1_data_169C28[5] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152cfc, 0 };
s32 lbl_1_data_169C3C[7] = { 0x401529e4, 0x40152a2c, 0x40152b94, 0x40152bdc, 0x40152c24, 0x40152cfc, 0 };
s32 lbl_1_data_169C58[6] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152b4c, 0x40152cfc, 0 };
s32 lbl_1_data_169C70[6] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152b4c, 0x40152cfc, 0 };
s32 lbl_1_data_169C88[4] = { 0x401529e4, 0x40152a2c, 0x40152cfc, 0 };
s32 lbl_1_data_169C98[6] = { 0x401529e4, 0x40152a2c, 0x40152b04, 0x40152abc, 0x40152cfc, 0 };
s32 lbl_1_data_169CB0[8] = { 0x401529e4, 0x40152a2c, 0x40152b04, 0x40152abc, 0x40152b4c, 0x40152cfc, 0, 0 };
s32 lbl_1_data_169CD0[4] = { 0x401529e4, 0x40152a2c, 0x40152cfc, 0 };
s32 lbl_1_data_169CE0[6] = { 0x401529e4, 0x40152a2c, 0x40152a74, 0x40152d44, 0x40152cfc, 0 };
s32 lbl_1_data_169CF8[4] = { 0x401529e4, 0x40152a2c, 0x40152cfc, 0 };
s32 lbl_1_data_169D08[3] = { 0x401529e4, 0x40152a2c, 0 };
s32 lbl_1_data_169D14[3] = { 0x401529e4, 0x40152a2c, 0 };
s32 *lbl_1_data_169D20[82] = {
    0, lbl_1_data_169A54, lbl_1_data_169A68, lbl_1_data_169A80, lbl_1_data_169A94, lbl_1_data_169AA8,
    lbl_1_data_169AC4, lbl_1_data_169AD8, lbl_1_data_169AF0, lbl_1_data_169B08, lbl_1_data_169B20, lbl_1_data_169B38,
    lbl_1_data_169B50, lbl_1_data_169B68, lbl_1_data_169B7C, lbl_1_data_169B98, lbl_1_data_169BAC, lbl_1_data_169BC8,
    lbl_1_data_169BE8, lbl_1_data_169C00, lbl_1_data_169C14, lbl_1_data_169C28, lbl_1_data_169C3C, lbl_1_data_169C58,
    lbl_1_data_169C70, lbl_1_data_169C88, lbl_1_data_169C98, lbl_1_data_169CB0, lbl_1_data_169CD0, lbl_1_data_169CE0,
    lbl_1_data_169CF8, lbl_1_data_169D08, lbl_1_data_169D08, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14,
    lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14,
    lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14,
    lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14,
    lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14,
    lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_data_169D14, lbl_1_bss_25A10,
    lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10,
    lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10,
    lbl_1_bss_25A10, lbl_1_bss_25A10, lbl_1_bss_25A10, 0
};
s32 lbl_1_data_169E68[4] = { 0, 1, 2, 12 };
s32 lbl_1_data_169E78[6] = { 0, 1, 4, 10, 11, 0 };
s32 lbl_1_data_169E90[4] = { 0, 1, 10, 11 };
s32 lbl_1_data_169EA0[4] = { 0, 1, 10, 11 };
s32 lbl_1_data_169EB0[6] = { 0, 1, 4, 5, 10, 11 };
s32 lbl_1_data_169EC8[4] = { 0, 1, 4, 12 };
s32 lbl_1_data_169ED8[6] = { 0, 1, 4, 7, 12, 0 };
s32 lbl_1_data_169EF0[4] = { 0, 1, 10, 11 };
s32 lbl_1_data_169F00[5] = { 0, 1, 2, 4, 12 };
s32 lbl_1_data_169F14[5] = { 0, 1, 4, 7, 12 };
s32 lbl_1_data_169F28[4] = { 0, 1, 2, 12 };
s32 lbl_1_data_169F38[6] = { 0, 1, 2, 3, 12, 0 };
s32 lbl_1_data_169F50[4] = { 0, 1, 4, 12 };
s32 lbl_1_data_169F60[6] = { 0, 1, 2, 4, 7, 12 };
s32 lbl_1_data_169F78[4] = { 0, 1, 2, 12 };
s32 lbl_1_data_169F88[6] = { 0, 1, 4, 5, 10, 11 };
s32 lbl_1_data_169FA0[6] = { 0, 1, 4, 5, 7, 12 };
s32 lbl_1_data_169FB8[6] = { 0, 1, 4, 10, 11, 0 };
s32 lbl_1_data_169FD0[4] = { 0, 1, 2, 12 };
s32 lbl_1_data_169FE0[4] = { 0, 1, 2, 12 };
s32 lbl_1_data_169FF0[4] = { 0, 1, 2, 12 };
s32 lbl_1_data_16A000[6] = { 0, 1, 4, 5, 7, 12 };
s32 lbl_1_data_16A018[5] = { 0, 1, 2, 4, 12 };
s32 lbl_1_data_16A02C[5] = { 0, 1, 2, 4, 12 };
s32 lbl_1_data_16A040[3] = { 0, 1, 12 };
s32 lbl_1_data_16A04C[5] = { 0, 1, 2, 3, 12 };
s32 lbl_1_data_16A060[6] = { 0, 1, 2, 3, 4, 12 };
s32 lbl_1_data_16A078[3] = { 0, 1, 12 };
s32 lbl_1_data_16A084[5] = { 0, 1, 2, 9, 12 };
s32 lbl_1_data_16A098[4] = { 0, 1, 12, 0 };
s32 lbl_1_data_16A0A8[2] = { 0, 1 };
s32 lbl_1_data_16A0B0[2] = { 0, 1 };
s32 *lbl_1_data_16A0B8[82] = {
    0, lbl_1_data_169E68, lbl_1_data_169E78, lbl_1_data_169E90, lbl_1_data_169EA0, lbl_1_data_169EB0,
    lbl_1_data_169EC8, lbl_1_data_169ED8, lbl_1_data_169EF0, lbl_1_data_169F00, lbl_1_data_169F14, lbl_1_data_169F28,
    lbl_1_data_169F38, lbl_1_data_169F50, lbl_1_data_169F60, lbl_1_data_169F78, lbl_1_data_169F88, lbl_1_data_169FA0,
    lbl_1_data_169FB8, lbl_1_data_169FD0, lbl_1_data_169FE0, lbl_1_data_169FF0, lbl_1_data_16A000, lbl_1_data_16A018,
    lbl_1_data_16A02C, lbl_1_data_16A040, lbl_1_data_16A04C, lbl_1_data_16A060, lbl_1_data_16A078, lbl_1_data_16A084,
    lbl_1_data_16A098, lbl_1_data_16A0A8, lbl_1_data_16A0A8, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0,
    lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0,
    lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0,
    lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0,
    lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0,
    lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, lbl_1_data_16A0B0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0, 0, 0, 0
};
static s32 nameRes76[2][3] = { { 0x40152644, 0x4015268c, 0 }, { 0x401526d4, 0x4015271c, 0 } };
static s32 logoPos76[2] = { 0x40151a28, 0x40151a2c };
static s32 signBack76[2] = { 0x40151a40, 0x40151a48 };
static s32 signText76[2] = { 0x40151a70, 0x40151a74 };
static s32 statRes76[2] = { 0x40152f54, 0x40152f9c };
static s32 statPos76[2] = { 0x40151aa0, 0x40151aa4 };
s32 lbl_1_data_16A240[2] = { 0x40151a78, 0x40151a7c };
static s32 readyPos76[2] = { 0x40151a50, 0x40151a54 };
static s32 numberPos76[2] = { 0x40151a58, 0x40151a5c };
static s32 leftPos76[2] = { 0x40151a60, 0x40151a68 };
static s32 rightPos76[2] = { 0x40151a64, 0x40151a6c };
#include "FCE6CWidget.h"
typedef struct C7606_Color { f32 c[4]; } __attribute__((aligned(16))) C7606_Color;
typedef struct C7606_Obj { u8 b[0x100]; } C7606_Obj;
typedef struct C7606_Swap { s32 count; void *pal; } C7606_Swap;
typedef struct Slot7606 { u8 used, r, g, b; u8 pad4[0x3E]; u8 name[0x2403]; u8 f2445; u8 pad2446[2]; } Slot7606;
typedef struct Screen7606 {
    u8 pad0[0x2944];
    u8 f2944;
    u8 f2945;
    u8 pad2946[0x2];
    s32 f2948;
    s32 f294C[2];
    s32 team[2];
    s32 kind[2];
    s32 f2964;
    s32 f2968;
    s32 side;
    f32 slide;
    u8 f2974;
    u8 pad2975[0x3];
    f32 f2978[2];
    s32 rows[80][7];
    s32 rowCount[80];
    s32 f3380[2];
    s16 f3388[2];
    s16 f338C[2];
    s16 f3390;
    s16 f3392;
    u8 f3394[2];
    u8 f3396[64];
    u8 f33D6[32];
    u8 f33F6;
    u8 f33F7;
    s16 f33F8[2];
    s16 f33FC[2];
    u8 f3400[2];
    u8 pad3402[0x2];
    s32 f3404[2];
    u8 f340C[30];
    u8 pad342A[0x2];
    f32 f342C[30];
    void *signRes;
    u8 pad34A8[0x8];
    C7606_Obj panelL;
    C7606_Obj panelR;
    void *menu[2];
    void *res36B8[2];
    C7606_Obj signA[2];
    void *anim38C0[2];
    u8 pad38C8[0x8];
    C7606_Obj signB[2];
    C7606_Obj signC[2];
    void *pal3CD0[2];
    C7606_Swap swap[2];
    u8 pad3CE8[0x8];
    C7606_Obj signD[2];
    u8 pad3EF0[0x310];
    void *w4200;
    void *w4204;
    u8 pad4208[0x108];
    void *dots[30];
    void *mark[2];
    void *res4390[2];
    u8 pad4398[0x8];
    C7606_Obj base[2];
    void *logo[2];
    u8 pad45A8[0x8];
    C7606_Obj panel[2];
    void *digit[2][4];
    C7606_Obj icon[2][4];
    C7606_Obj w4FD0[2];
    C7606_Obj w51D0[2];
    void *w53D0[2];
    void *w53D8[2];
    u8 f53E0[2];
    u8 f53E2[2];
    s32 f53E4[2];
    u8 pad53EC[0x4];
    C7606_Obj w53F0[2];
    u8 pad55F0[0x73b0];
    void *wC9A0[4];
    u8 padC9B0[0x3a08];
    Slot7606 slots[2];
    f32 f14C48[9];
} Screen7606;
typedef struct Vec7606 { f32 v[4]; } __attribute__((aligned(16))) Vec7606;
void *TeamSelectMenu_Create(Screen7606 *self);
#pragma cplusplus on
class V7606Scr {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void *vfD0();
};
static inline void *Scr7606_vfD0(void *p) { return ((V7606Scr *)p)->vfD0(); }
static inline void Scr7606_vf18(void *p) { ((V7606Scr *)p)->vf18(); }
#pragma cplusplus reset
#pragma cplusplus on
struct V7606Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32); virtual void vf54();
    virtual void vf58(s32, void *);
};
extern "C" {
static inline void V7606Obj_show(void *obj, s32 on) { ((V7606Obj *)obj)->vf10(on); }
static inline void V7606Obj_vf50(void *obj, s32 arg) { ((V7606Obj *)obj)->vf50(arg); }
static inline void V7606Obj_vf58(void *obj, s32 arg, void *p) { ((V7606Obj *)obj)->vf58(arg, p); }
}
#pragma cplusplus reset

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 *gGameState;
extern void *gAtBat[];

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
class ObjV7585D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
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

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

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

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

void *ProfileTable_GetSideRecord(s32);
s32 ProfileRecord_IsUsed(void *);
s32 ProfileRecord_GetSlot(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct Slot758954 { u8 b[0x6C]; } Slot758954;
typedef struct Txt758954 { u8 b[0x100]; } Txt758954;
typedef struct Spr758954 { u8 b[0xE0]; } Spr758954;
typedef struct Win758954 { u8 b[0x80]; } Win758954;
/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ Txt758954 f33D0[8];
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ Txt758954 f5AA0[10];
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
/* The base screen: vfC0 switches to another state. */
class Screen758954 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
/* One side's (away/home) widgets back to empty. */
static inline void Obj758954_ClearSide(Obj758954 *self, u32 i) {
    s32 j;
    self->f294C[i] = 0;
    ListCursor_SetOrientation(&self->slot[i], 0);
    fn_1_8216C(&self->slot[i], 0);
    {
        Slot758954 *slot = &self->slot[i];
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
    }
    ListCursor_SetColumns(&self->slot[i], 6);
    ListCursor_SetVisibleColumns(&self->slot[i], 1);
    ListCursor_SetVisibleRows(&self->slot[i], 4);
    ListCursor_SetIndex(&self->slot[i], 0);
    self->f2A30[i] = 0;
    self->f2A32[i] = 0;
    self->f2A40[i] = 0.0f;
    self->f2A48[i] = 0.0f;
    self->f2A54[i] = 0.0f;
    self->f2A5C[i] = 0.0f;
    self->f3BD0[i] = 0;
    self->f3DE0[i] = 0;
    self->f3FF0[i] = 0;
    self->f3FF8[i] = 0;
    self->f4580[i] = 0;
    self->f4E10[i] = 0;
    self->f4E18[i] = 0;
    self->f64A0[i] = 0;
    self->f6738[i] = 0;
    self->f6740[i] = 0;
    for (j = 0; j < 5; j++) {
        self->f5020[i][j] = 0;
        self->f5048[i][j] = 0;
        self->f5A70[i][j] = 0;
    }
    self->f6960[i] = 0;
}
#pragma cplusplus on
/* One side's (away/home) kind and slot from the match setup. */
static inline void Obj758954_SetupSide(Obj758954 *self, u32 i) {
    self->f2A32[i] = 0;
    self->f2A30[i] = 0;
    if (gGameState[i + 0x1A] < 4) {
        self->f294C[i] = gGameState[i + 0x1A];
    } else {
        self->f294C[i] = 1;
    }
    if (ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed(ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot(ProfileTable_GetSideRecord(i));
            ListCursor_SetIndex(&self->slot[i], kind);
        } else {
            self->f2A34[i] = 0xFF;
            ListCursor_SetIndex(&self->slot[i], 5);
        }
    } else {
        self->f2A34[i] = 0xFF;
        ListCursor_SetIndex(&self->slot[i], 5);
    }
}
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

static u32 s_75AEF4_name0[4];
static u32 s_75AEF4_name10[6];
static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static s32 s_75AEF4_tabPosAlt[3];
static s32 s_75AEF4_tabPos[4];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_frame[2];
static s32 s_75AEF4_icon[5];
static s32 s_75AEF4_cursorAlt[3];
static s32 s_75AEF4_cursor[4];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
static u16 s_75AEF4_empty[3];
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 ProfileRecord_IsUsed(void *);

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

void *fn_1_75E9FC(void *arg0) {
    void *p = Memory_New(0x14C70);
    if (p != 0) {
        p = TeamSelectMenu_Create((Screen7606 *)p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
