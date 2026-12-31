/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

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
extern s32 Team_GetOverallRank(s32);
extern s32 Team_GetBattingRank(s32);
extern s32 Team_GetPitchingRank(s32);
extern s32 Team_GetFieldingRank(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *ModelFiles_Get(void);
extern void *MotionFiles_Get(void);
extern void Picture_SetPalettes(void *, void *);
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
enum { TYPE76_HOME, TYPE76_AWAY, TYPE76_COM };
typedef struct Vec7606 { f32 v[4]; } __attribute__((aligned(16))) Vec7606;
void *TeamSelectMenu_Create(Screen7606 *self);
void TeamSelectMenu_BuildParts(Screen7606 *self);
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
extern MenuCallback lbl_1_data_16A3E8[];
extern s32 lbl_1_data_16A268[];
extern void DirectionalLight_Destroy(void *);
extern void ArrangeTeam_CreatePlayers(void *);
extern void fn_1_2CF18(void *, int);
extern u32 League_GetFirstTeam(void);
extern u32 League_GetSecondTeam(void);
extern void TeamSelectMenu_AimMapAway(Screen7606 *self);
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
extern s32 Team_IsMii(s32);
extern int Screen_SetState();
extern void *MiiTeams_GetBuilder(void);
extern s32 MiiTeams_IsDone(void *);
#pragma cplusplus on
struct V760188 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
struct VObjC0 {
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
extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
typedef struct { f32 x, y; } Pair766;
extern Pair766 lbl_1_data_16A2A8[];
extern const f32 lbl_1_rodata_4D5F8;

#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void ModelSet_Init(void *, void *, s32);
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

extern void *FileData_GetAddress(s32, s32);
extern void ModelSet_Destroy(void *, s32);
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
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
extern void Model_SetPosition(void *, void *);
extern s32 Pane_SetPosXY(void *);
extern s32 Input_GetControllerType(s32);
extern s32 Match_IsExhibitionMode(void);
extern u8 *gMatch;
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
void* Scene_GetManager(void);
extern void Memory_Delete(void *);
extern s32 Scene_AreFilesLoaded(void*);
extern s32 Scene_AddFile(void *, u32);
extern s32 Scene_IsFileLoaded(void *, u32);
void Scene_SetFiles(void *, void *, s32);
extern void StepState_Create(void *);
extern void StepState_Set(void *, s32);
extern void TeamSelectBat_Update(void *);
extern void TeamSelectBat_FollowHand(void *);

extern void *Picture_Create(void);
extern void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, void *);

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

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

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

extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Model_SetRotation(void *, void *);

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

extern void ModelSet_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Node_Init(void *);
extern void *Scene_Init(void *);
extern void *Camera_Create(void *);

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

#pragma cplusplus on

extern "C" f32 Math_GetAbsoluteFloat(f32);

#pragma cplusplus reset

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

extern void *AmbientLight_Init(void *);
extern void *DirectionalLight_Init(void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);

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

extern void Camera_SetFov(void *, f32);

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus reset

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

extern void MenuScreen_Build(void *);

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
extern void Node_SetAlphaTree(void *, f32);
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
extern "C" void MenuScreen_Create(void *);
extern "C" void Pane_Create(void *);
extern "C" void Pane_Destroy(void);
extern "C" void Picture_Destroy(void);
extern "C" void SlideGroup_Create(void *);
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

void Screen_Update(void *);
s32 fn_1_8B374(void *);

#pragma cplusplus on
extern "C" f32 Node_GetAlpha(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s16 *Layout_GetPlace(s32 id, s32 key);
extern void SurfBuilder_AddFromFileAtPlace(void *obj, s32, s32, s32, s32);
extern void *SurfBuilder_Create(s32 size);
extern void SurfBuilder_AddFromFile(void *obj, s32, s32);
extern void *SurfBuilder_Build(void *obj, s32);
extern void Picture_SetData(void *obj, void *);
extern s32 Screen_GetLayer(void *obj, s32);
extern void Pane_SetRoot(void *obj, s32);
extern void Screen_AddHelpItem(void *obj, s32);
extern void Screen_AddHelpButton(void *obj, s32, s32);
extern s16 *Layout_GetArea(s32, s32);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Engine_GetRootNode(void);
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 ProfileRecord_IsUsed(void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);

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

extern void TeamSelectMenu_LoadLogos(void *);

extern int Team_IsArrange(s32);
extern u8 *Arrange_GetTeam(u32);
#pragma function_align 4
/* Prepares the screen where the teams of a match are chosen. */
void *TeamSelectMenu_Create(Screen7606 *self) {
    u8 *arg0 = (u8 *)self;
    s32 n;
    s32 m;
    s32 i;
    s32 j;
    MenuScreen_Create(arg0);
    StepState_Create(arg0 + 0x2938);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_16A3E8);
    *(u8 **)(arg0 + 0x2938) = ((u8 *)lbl_1_data_16A3E8) + 0xDC;
    self->f2944 = 0;
    self->f2945 = Match_IsLeagueMode();
    self->f2948 = 0;
    self->side = *(u16 *)(gGameState + 4);
    self->slide = 1.0f;
    self->f2974 = 0;
    self->f3390 = 0;
    self->f3392 = 0;
    self->f33F6 = 0;
    self->f33F7 = 0;
    self->signRes = 0;
    __construct_array(&self->panelL, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->signA, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->signB, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->signC, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->signD, Picture_Create, Picture_Destroy, 0x100, 2);
    *(void **)(arg0 + 0x3EF0) = 0;
    ((void * (*)(void *))Picture_Create)(arg0 + 0x3F00);
    *(void **)(arg0 + 0x4000) = 0;
    ((void * (*)(void *))Picture_Create)(arg0 + 0x4010);
    Node3D_Init(arg0 + 0x4110);
    self->w4200 = 0;
    self->w4204 = 0;
    ((void * (*)(void *))Picture_Create)(arg0 + 0x4210);
    __construct_array(self->base, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->panel, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->icon, Picture_Create, Picture_Destroy, 0x100, 8);
    __construct_array(self->w4FD0, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->w51D0, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->w53F0, Picture_Create, Picture_Destroy, 0x100, 2);
    SlideGroup_Create(arg0 + 0x55F0);
    Scene_Init(arg0 + 0x5610);
    Camera_Create(arg0 + 0x5710);
    Pane_Create(arg0 + 0x59D0);
    Pane_Create(arg0 + 0x5AB0);
    Pane_Create(arg0 + 0x5B90);
    Pane_Create(arg0 + 0x5C70);
    Scene_Init(arg0 + 0x5D50);
    Camera_Create(arg0 + 0x5E50);
    Scene_Init(arg0 + 0x6110);
    Camera_Create(arg0 + 0x6210);
    AmbientLight_Init(arg0 + 0x64D0);
    __construct_array(arg0 + 0x6510, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    Node_Init(arg0 + 0x65D0);
    Node_Init(arg0 + 0x6610);
    ModelSet_Create(arg0 + 0x6650);
    TeamSelectFigure_Create(arg0 + 0x7FE0);
    TeamSelectFigure_Create(arg0 + 0x9C00);
    TeamSelectBat_Create(arg0 + 0xB820);
    TeamSelectBat_Create(arg0 + 0xC0E0);
    UniformPainter_Create(arg0 + 0xC9B0);
    __construct_array(self->slots, ArrangeTeam_CreatePlayers, fn_1_2CF18, 0x2448, 2);
    self->f14C48[0] = 1.0f;
    self->f14C48[1] = 0.0f;
    self->f14C48[2] = 0.0f;
    self->f14C48[3] = 0.0f;
    self->f14C48[4] = 0.0f;
    self->f14C48[5] = 1.0f;
    self->f14C48[6] = 0.0f;
    self->f14C48[7] = 0.0f;
    self->f14C48[8] = 0.0f;
    for (i = 0; i < 2; i++) {
        self->f294C[i] = 0;
        self->team[i] = 1;
        self->kind[i] = 0;
        self->f2978[i] = 1.5707964f * i;
        self->f3380[i] = 0;
        self->f3388[i] = 0;
        self->f338C[i] = 0;
        self->f3394[i] = 0;
        self->f33F8[i] = 0;
        self->f33FC[i] = 0;
        self->f3400[i] = 0;
        self->f3404[i] = 0;
        self->menu[i] = 0;
        self->res36B8[i] = 0;
        self->anim38C0[i] = 0;
        self->pal3CD0[i] = 0;
        self->res4390[i] = 0;
        self->logo[i] = 0;
        for (j = 0; j < 4; j++) {
            self->digit[i][j] = 0;
        }
        self->w53D0[i] = 0;
        self->w53D8[i] = 0;
        self->wC9A0[i] = 0;
        self->wC9A0[i + 2] = 0;
        self->f53E0[i] = 0;
        self->f53E2[i] = 0;
        self->f53E4[i] = 0;
    }
    for (i = 0; i < 30; i++) {
        self->f340C[i] = 0;
        self->f342C[i] = 0.0f;
    }
    self->team[0] = gGameState[0x13];
    self->team[1] = gGameState[0x14];
    if (self->team[0] == 0) {
        self->team[0] = 1;
    }
    if (self->team[1] == 0) {
        self->team[1] = 1;
    }
    if (gGameState[0xE] == 1) {
        self->f2964 = 0;
        self->f2968 = 1;
    } else {
        self->f2964 = 0;
        self->f2968 = 0;
    }
    n = 64;
    if (Input_GetControllerType(0) == 0) {
        n = (gGameState[0xE] == 1) + 67;
    }
    for (i = 0; i < 80; i++) {
        for (j = 0; j < 7; j++) {
            self->rows[i][j] = 0;
        }
    }
    for (i = 0; i < n; i++) {
        s32 id;
        if (Input_GetControllerType(0) != 0) {
            id = TeamList_GetTeam(3, i);
        } else if (gGameState[0xE] == 1) {
            id = TeamList_GetTeam(5, i);
        } else {
            id = TeamList_GetTeam(6, i);
        }
        if (((s32 *)lbl_1_data_16A0B8)[id] != 0) {
            s32 count;
    s32 *list;
    s32 k;
            count = 0;
            self->rows[id][count++] = 0;
            self->rows[id][count++] = 1;
            list = ((s32 **)lbl_1_data_169910)[id];
            for (k = 0; k < 5; k++) {
                if (!(list != 0 && list[k] != -1)) {
                    break;
                }
                if (Save_IsUnlocked(((s32 **)lbl_1_data_169910)[id][k]) != 0) {
                    self->rows[id][(u32)count] = k + 2;
                    count++;
                }
            }
            self->rowCount[id] = count;
        }
    }
    self->kind[0] = self->side == 0;
    self->kind[1] = self->side != 0;
    for (i = 0; i < 64; i++) {
        if (self->f2945 != 0) {
            break;
        }
        if (i < 32) {
            self->f3396[self->f33F6] = i;
            self->f33F6++;
        } else if (((u8 *)Arrange_GetTeam(i + 1))[0] != 0) {
            self->f3396[self->f33F6] = i;
            self->f33F6++;
        }
    }
    for (i = 0; i < 32; i++) {
        if (self->f2945 != 0) {
            break;
        }
        self->f33D6[self->f33F7] = i;
        self->f33F7++;
    }
    if (self->f2945 != 0) {
        for (m = 0; m < 2; m++) {
            if (Team_IsArrange(*(s32 *)((u32)self + m * 4 + 0x2954)) != 0) {
                u8 *info;
                if (m == 0) {
                    info = (u8 *)League_GetTeamSlot(League_GetFirstTeam());
                } else {
                    info = (u8 *)League_GetTeamSlot(League_GetSecondTeam());
                }
                ((Screen7606 *)((u32)self + m * 0x2448))->slots[0].used = 1;
                ((Screen7606 *)((u32)self + m * 0x2448))->slots[0].r = info[0];
                ((Screen7606 *)((u32)self + m * 0x2448))->slots[0].g = info[1];
                ((Screen7606 *)((u32)self + m * 0x2448))->slots[0].f2445 = info[2];
                Arrange_CopyRecord((*(Slot7606 *)((u32)self->slots + m * 0x2448)).name, info + 4);
            } else {
                ((Slot7606 *)((u32)self + m * 0x2448 + 0x103B8))[0].used = 0;
            }
        }
    }
    StepState_Set(arg0 + 0x2938, 10);
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
    MiiTeams_Open(MiiTeams_GetBuilder());
    return self;
}
#pragma function_align reset
#pragma cplusplus on
/* gives back one object of the screen */
#define FREE_75F318(field) \
    obj = (VDelObj75CB *)(field); \
    if (obj != 0) { \
        if (obj != 0) { \
            obj->vf08(1); \
        } \
        (field) = 0; \
    }
extern "C" void Screen_DetachNode(void *);
extern "C" void fn_1_DA87C(void *, s32);
extern "C" s32 ModelFiles_HasMemory(void *);
extern "C" void ModelFiles_ReleaseMemory(void *);
extern "C" void ModelFiles_ReleaseList(void *, s32);
extern "C" s32 MotionFiles_HasMemory(void *);
extern "C" void MotionFiles_ReleaseMemory(void *);
extern "C" s32 MiiTeams_IsOpen(void *);
extern "C" void MiiTeams_Close(void *);
extern "C" void StepState_Destroy(void *, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
extern "C" void UniformPainter_Destroy(void *, s32);
extern "C" void TeamSelectBat_Destroy(void *, s32);
extern "C" void TeamSelectFigure_Destroy(void *, s32);
extern "C" void Node_Destroy(void *, s32);
extern "C" void AmbientLight_Destroy(void *, s32);
extern "C" void Camera_Destroy(void *, s32);
extern "C" void Scene_Destroy(void *, s32);
extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void Node3D_Destroy(void *, s32);
#pragma push
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Destroys the screen: icons, signs and models, the files it asked for and the sounds, then the members. */
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Destroys the screen: icons, signs and models, the files it asked for and the sounds, then the members. */
extern "C" void *TeamSelectMenu_Destroy(Screen7606 *self, s32 kind) {
    VDelObj75CB *none1;
    VDelObj75CB *none2;
    s32 off;
    s32 dotOff;
    s32 rowOff;
    s32 j;
    s32 i;
    u8 *part;
    VDelObj75CB *obj;
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_16A3E8);
        *(u8 **)((u8 *)self + 0x2938) = ((u8 *)lbl_1_data_16A3E8) + 0xDC;
        Screen_DetachNode((u8 *)self + 0x6110);
        Screen_DetachNode((u8 *)self + 0x5610);
        obj = *(VDelObj75CB **)((u8 *)self + 0x34A4);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x34A4) = 0;
        }
        obj = *(VDelObj75CB **)((u8 *)self + 0x3EF0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x3EF0) = 0;
        }
        obj = *(VDelObj75CB **)((u8 *)self + 0x4000);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x4000) = 0;
        }
        for (i = 0, off = 0, rowOff = 0, none1 = 0; i < 2; i++, off += 4, rowOff += 0x10) {
            part = (u8 *)self + off;
            obj = *(VDelObj75CB **)(part + 0x36B8);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + off;
                *(VDelObj75CB **)(part + 0x36B8) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x38C0);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + off;
                *(VDelObj75CB **)(part + 0x38C0) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x4390);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + off;
                *(VDelObj75CB **)(part + 0x4390) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x45A0);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + off;
                *(VDelObj75CB **)(part + 0x45A0) = none1;
            }
            part = (u8 *)self + rowOff;
            obj = *(VDelObj75CB **)(part + 0x47B0);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + rowOff;
                *(VDelObj75CB **)(part + 0x47B0) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x47B4);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + rowOff;
                *(VDelObj75CB **)(part + 0x47B4) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x47B8);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + rowOff;
                *(VDelObj75CB **)(part + 0x47B8) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x47BC);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + rowOff;
                *(VDelObj75CB **)(part + 0x47BC) = none1;
            }
            part = (u8 *)self + off;
            obj = *(VDelObj75CB **)(part + 0x53D0);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + off;
                *(VDelObj75CB **)(part + 0x53D0) = none1;
            }
            obj = *(VDelObj75CB **)(part + 0x53D8);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + off;
                *(VDelObj75CB **)(part + 0x53D8) = none1;
            }
        }
        obj = *(VDelObj75CB **)((u8 *)self + 0x4200);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x4200) = 0;
        }
        obj = *(VDelObj75CB **)((u8 *)self + 0x4204);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x4204) = 0;
        }
        for (j = 0, dotOff = 0, none2 = 0; j < 30; j++, dotOff += 4) {
            part = (u8 *)self + dotOff;
            obj = *(VDelObj75CB **)(part + 0x4310);
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                part = (u8 *)self + dotOff;
                *(VDelObj75CB **)(part + 0x4310) = none2;
            }
        }
        obj = *(VDelObj75CB **)((u8 *)self + 0x4388);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x4388) = 0;
        }
        obj = *(VDelObj75CB **)((u8 *)self + 0x438C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)self + 0x438C) = 0;
        }
        fn_1_DA87C(Scene_GetManager(), self->f3404[0]);
        fn_1_DA87C(Scene_GetManager(), self->f3404[1]);
        if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
            ModelFiles_ReleaseMemory(ModelFiles_Get());
        }
        ModelFiles_ReleaseList(ModelFiles_Get(), 6);
        if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
            MotionFiles_ReleaseMemory(MotionFiles_Get());
        }
        if (MiiTeams_IsOpen(MiiTeams_GetBuilder()) != 0) {
            MiiTeams_Close(MiiTeams_GetBuilder());
        }
        __destroy_arr(self->slots, (void *)fn_1_2CF18, 0x2448, 2);
        UniformPainter_Destroy(self->padC9B0, -1);
        TeamSelectBat_Destroy((u8 *)self + 0xC0E0, -1);
        TeamSelectBat_Destroy((u8 *)self + 0xB820, -1);
        TeamSelectFigure_Destroy((u8 *)self + 0x9C00, -1);
        TeamSelectFigure_Destroy((u8 *)self + 0x7FE0, -1);
        ModelSet_Destroy((u8 *)self + 0x6650, -1);
        Node_Destroy((u8 *)self + 0x6610, -1);
        Node_Destroy((u8 *)self + 0x65D0, -1);
        __destroy_arr((u8 *)self + 0x6510, (void *)DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((u8 *)self + 0x64D0, -1);
        Camera_Destroy((u8 *)self + 0x6210, -1);
        Scene_Destroy((u8 *)self + 0x6110, -1);
        Camera_Destroy((u8 *)self + 0x5E50, -1);
        Scene_Destroy((u8 *)self + 0x5D50, -1);
        ((void (*)(void *, s32))Pane_Destroy)((u8 *)self + 0x5C70, -1);
        ((void (*)(void *, s32))Pane_Destroy)((u8 *)self + 0x5B90, -1);
        ((void (*)(void *, s32))Pane_Destroy)((u8 *)self + 0x5AB0, -1);
        ((void (*)(void *, s32))Pane_Destroy)((u8 *)self + 0x59D0, -1);
        Camera_Destroy((u8 *)self + 0x5710, -1);
        Scene_Destroy((u8 *)self + 0x5610, -1);
        SlideGroup_Destroy((u8 *)self + 0x55F0, -1);
        __destroy_arr(self->w53F0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->w51D0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->w4FD0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->icon, (void *)Picture_Destroy, 0x100, 8);
        __destroy_arr(self->panel, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->base, (void *)Picture_Destroy, 0x100, 2);
        ((void (*)(void *, s32))Picture_Destroy)((u8 *)self + 0x4210, -1);
        Node3D_Destroy((u8 *)self + 0x4110, -1);
        ((void (*)(void *, s32))Picture_Destroy)((u8 *)self + 0x4010, -1);
        ((void (*)(void *, s32))Picture_Destroy)((u8 *)self + 0x3F00, -1);
        __destroy_arr(self->signD, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->signC, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->signB, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->signA, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(&self->panelL, (void *)Picture_Destroy, 0x100, 2);
        StepState_Destroy((u8 *)self + 0x2938, 0);
        MenuScreen_Destroy(self, 0);
        if (kind > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

void TeamSelectMenu_LoadTeamName(u8 *arg0, s32 arg1, s32 team);
void *TeamSelectMenu_GetLeagueTeam(u8 *, s32);
/* Asks for the files of the team choice, with the names of the first two teams. */
void TeamSelectMenu_LoadFiles(u8 *arg0) {
    u8 *p;
    s32 i;
    Scene_SetFiles(Scene_GetManager(), (u8 *)lbl_1_rodata_4D468, 1);
    p = arg0;
    for (i = 0; i < 2; i++) {
        TeamSelectMenu_LoadTeamName(arg0, i, *(s32 *)(p + 0x2954));
        p += 4;
    }
    Model_LoadFiles(ModelFiles_Get(), 6);
    if (arg0[0x2944] != 0 || arg0[0x2945] != 0) {
        TeamSelectMenu_LoadLogos(arg0);
    }
    Screen_SetState(arg0, 2);
}

/* Waits for the files and the models of the team choice. */
void TeamSelectMenu_WaitFiles(u8 *arg0) {
    if (ModelFiles_IsListReady(ModelFiles_Get(), 6) != 0 && Screen_AreFilesReady(arg0) != 0) {
        Screen_SetState(arg0, 3);
    }
}

/* Light number of this screen; pose of each model by side and role; signs; and where every city sits on the map. */
s32 lbl_1_data_16A268[1] = { 50 };
s32 lbl_1_data_16A270[2][2] = { { 0, 1 }, { 3, 2 } };
s32 lbl_1_data_16A280[4] = { 1, 2, 3, 4 };
s32 lbl_1_data_16A290[6] = { 0x40153384, 0x401533cc, 0x401535cc, 0x40153560, 0x40153638, 0x401536a4 };
Pair766 lbl_1_data_16A2A8[30] = {
    { 410.0f, 206.0f }, { 435.0f, 155.0f }, { 425.0f, 175.0f }, { 387.0f, 323.0f }, { 371.0f, 158.0f },
    { 307.0f, 199.0f }, { 360.0f, 194.0f }, { 345.0f, 176.0f }, { 268.0f, 238.0f }, { 263.0f, 163.0f },
    { 58.0f, 270.0f }, { 37.0f, 239.0f }, { 61.0f, 143.0f }, { 247.0f, 303.0f }, { 357.0f, 266.0f },
    { 405.0f, 329.0f }, { 425.0f, 175.0f }, { 412.0f, 188.0f }, { 398.0f, 209.0f }, { 307.0f, 199.0f },
    { 352.0f, 215.0f }, { 265.0f, 331.0f }, { 303.0f, 179.0f }, { 387.0f, 195.0f }, { 295.0f, 234.0f },
    { 119.0f, 280.0f }, { 182.0f, 229.0f }, { 58.0f, 270.0f }, { 77.0f, 292.0f }, { 37.0f, 239.0f },
};
void TeamSelectMenu_ShowTeam(u8 *arg0, s32 side, s32 team, s32 uniform, s32 batting, s32 restart);
void TeamSelectMenu_DrawHomeSigns(Screen7606 *self, s32 visitor);
void TeamSelectMenu_ShowMatchup(Screen7606 *self);
void TeamSelectMenu_AimMap(Screen7606 *self);
/* FAKEMATCH: targetA, upA, targetB and upB are never read again; naming the four addresses only gives the original's order
   of the arguments. The rest is right as it stands. */
#pragma push
#pragma ppc_iro_level 1
/* Builds the team choice: background, two cameras, lights and pieces. */
void TeamSelectMenu_Build(Screen7606 *self) {
    Vec7606 area, eye, target, up, eye2, target2, up2;
    C7606_Color colA, colB, colC;
    u8 *arg0 = (u8 *)self;
    s16 *pos;
    f32 *light;
    f32 *targetB, *upB;
    f32 *targetA, *upA;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_16070(Scr7606_vfD0(self), 0);
    MenuScreen_Build(arg0);
    Screen_AttachNode(arg0 + 0x5D50, Engine_GetRootNode());
    Screen_AttachNode(arg0 + 0x5E50, arg0 + 0x5D50);
    Camera_SetLookAt(arg0 + 0x5E50, Math_SetVec4(eye.v, 0.0f, 0.0f, 640.0f), targetA = Math_SetVec4(target.v, 0.0f, 0.0f, -1.0f), upA = Math_SetVec4(up.v, 0.0f, 1.0f, 0.0f));
    Camera_SetFov(arg0 + 0x5E50, 0.6733497f);
    pos = (s16 *)Layout_GetArea(0xD6, 0x40151ACC);
    Math_SetRect(area.v, pos[0], pos[1], pos[2], pos[3]);
    area.v[0] = 1.25f * (pos[0] - 256.0f);
    area.v[1] = pos[1] - 224.0f;
    area.v[2] = 1.25f * (pos[0] + pos[2] - 256.0f);
    area.v[3] = pos[1] + pos[3] - 224.0f;
    Camera_SetCenteredScissor(arg0 + 0x5E50, area.v);
    Scr7606_vf18(arg0 + 0x5E50);
    Screen_AttachNode(arg0 + 0x6110, Engine_GetRootNode());
    V7606Obj_show(arg0 + 0x6110, 0);
    Screen_AttachNode(arg0 + 0x6210, arg0 + 0x6110);
    Camera_SetLookAt(arg0 + 0x6210, Math_SetVec4(eye2.v, 0.0f, 10.0f, 100.0f), targetB = Math_SetVec4(target2.v, 0.0f, 10.0f, 0.0f), upB = Math_SetVec4(up2.v, 0.0f, 1.0f, 0.0f));
    Camera_SetFov(arg0 + 0x6210, 0.38397247f);
    light = (f32 *)((u8 *)FileData_GetAddress(0xBFF, 0x40000020) + lbl_1_data_16A268[0] * 60);
    Screen_AttachNode(arg0 + 0x64D0, arg0 + 0x6110);
    Node_SetColor(arg0 + 0x64D0, Math_SetFourFloats(&colA, light[1], light[2], light[3], 1.0f));
    Screen_AttachNode(arg0 + 0x6510, arg0 + 0x6110);
    Node_SetColor(arg0 + 0x6510, Math_SetFourFloats(&colB, light[4], light[5], light[6], 1.0f));
    Vec4_Set(arg0 + 0x6550, light[7], light[8], light[9], 1.0f);
    Vec_NormalizeSelf(arg0 + 0x6550);
    Screen_AttachNode(arg0 + 0x6570, arg0 + 0x6110);
    Node_SetColor(arg0 + 0x6570, Math_SetFourFloats(&colC, light[10], light[11], light[12], 1.0f));
    Vec4_Set(arg0 + 0x65B0, light[13], light[14], light[15], 1.0f);
    Vec_NormalizeSelf(arg0 + 0x65B0);
    Screen_AttachNode(arg0 + 0x6610, arg0 + 0x6110);
    Screen_AttachNode(arg0 + 0x65D0, arg0 + 0x6110);
    Screen_AttachNode(arg0 + 0x5610, Engine_GetRootNode());
    V7606Obj_show(arg0 + 0x5610, 0);
    Screen_AttachNode(arg0 + 0x5710, arg0 + 0x5610);
    Screen_AttachNode(arg0 + 0x59D0, arg0 + 0x5610);
    Screen_AttachNode(arg0 + 0x5AB0, arg0 + 0x5610);
    Screen_AttachNode(arg0 + 0x5B90, arg0 + 0x5610);
    Screen_AttachNode(arg0 + 0x5C70, arg0 + 0x5610);
    TeamSelectMenu_BuildParts(self);
    if (self->f2945 != 0) {
        TeamSelectMenu_AimMapAway(self);
    } else {
        TeamSelectMenu_AimMap(self);
    }
    Screen_SetState(arg0, 5);
}
#pragma pop
/* Waits until the two players have face and uniform before the team choice comes in. */
void TeamSelectMenu_WaitFigures(u8 *arg0) {
    if (Model_IsFaceSet(arg0 + 0x7FE0) != 0 && Model_IsUniformSet(arg0 + 0x7FE0) != 0 &&
        Model_IsFaceSet(arg0 + 0x9C00) != 0 && Model_IsUniformSet(arg0 + 0x9C00) != 0) {
        Screen_UpdateEnter(arg0);
    }
}
void TeamSelectMenu_UpdateListsIn(u8 *arg0);
void TeamSelectMenu_Update(Screen7606 *self);
void TeamSelectMenu_UpdateListsOut(char *arg0);
void TeamSelectMenu_AskLogos(u8 *arg0);
void TeamSelectMenu_WaitLogos(u8 *arg0);
void TeamSelectMenu_UpdateMatchupIn(char *self);
void TeamSelectMenu_UpdateSides(Screen7606 *self);
void TeamSelectMenu_UpdateUniforms(Screen7606 *self);
void TeamSelectMenu_UpdateMatchupOut(char *arg0);
void TeamSelectMenu_UpdateFadeIn(Screen7606 *self);
void TeamSelectMenu_UpdateFadeOut(u8 *arg0);
void TeamSelectMenu_UpdateSideDraw(u8 *arg0);
void TeamSelectMenu_DrawWordmark(u8 *arg0, s32 arg1, s32 team);
void TeamSelectMenu_UpdateMap(Screen7606 *self);
/* One frame of the screen: runs the current step, then loads the logos one at a time. */
void TeamSelectMenu_UpdateStep(Screen7606 *self) {
    u8 *arg0 = (u8 *)self;
    u32 pack;
    s32 side;
    s32 i;
    Screen_Update(self);
    switch (fn_1_8B374(arg0 + 0x2938)) {
    case 0:
        StepState_Set(arg0 + 0x2938, 10);
        break;
    case 1:
        TeamSelectMenu_UpdateListsIn(arg0);
        break;
    case 10:
        TeamSelectMenu_UpdateFadeIn(self);
        break;
    case 2:
        TeamSelectMenu_Update(self);
        break;
    case 3:
        TeamSelectMenu_UpdateListsOut((char *)arg0);
        break;
    case 4:
        TeamSelectMenu_AskLogos(arg0);
        break;
    case 5:
        TeamSelectMenu_WaitLogos(arg0);
        break;
    case 6:
        TeamSelectMenu_UpdateMatchupIn((char *)arg0);
        break;
    case 7:
        TeamSelectMenu_UpdateSides(self);
        break;
    case 9:
        TeamSelectMenu_UpdateUniforms(self);
        break;
    case 8:
        TeamSelectMenu_UpdateMatchupOut((char *)arg0);
        break;
    case 11:
        TeamSelectMenu_UpdateFadeOut(arg0);
        break;
    case 12:
        TeamSelectMenu_UpdateSideDraw(arg0);
        break;
    }
    if (Match_IsExhibitionMode() != 0 && self->f2948 < 80 && Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        for (i = self->f2948; i < 80; i++) {
            pack = lbl_1_rodata_4D490[self->f2948];
            if (pack == 0) {
                self->f2948++;
            } else if (Scene_IsFileLoaded(Scene_GetManager(), pack) != 0) {
                self->f2948++;
            } else {
                Scene_AddFile(Scene_GetManager(), lbl_1_rodata_4D490[self->f2948]);
                break;
            }
        }
    }
    for (side = 0; side < 2; side++) {
        TeamSelectMenu_DrawWordmark(arg0, side, self->team[side]);
    }
    TeamSelectMenu_UpdateMap(self);
}

#pragma cplusplus on
/* When the Mii teams are ready, leaves the team choice for scene 9. */
extern "C" void TeamSelectMenu_WaitMiis(u8 *arg0) {
    if (Team_IsMii(*(s32 *)(arg0 + 0x2954)) == 0 && Team_IsMii(*(s32 *)(arg0 + 0x2958)) == 0) {
        ((V760188 *)arg0)->vC0(9, 0);
        StepState_Set(arg0 + 0x2938, 0xB);
        Screen_SetState(arg0, 6);
    } else if (MiiTeams_IsDone(MiiTeams_GetBuilder()) != 0) {
        ((V760188 *)arg0)->vC0(9, 0);
        StepState_Set(arg0 + 0x2938, 0xB);
        Screen_SetState(arg0, 6);
    }
}
#pragma cplusplus reset

#pragma fp_contract off
/* Slides the two players in from the sides. */
void TeamSelectMenu_SlideFiguresIn(Screen7606 *self) {
    Vec7606 a, b;
    fn_1_14344(self);
    V7606Obj_show((u8 *)self + 0x6110, 1);
    self->slide -= 0.2f;
    if (self->slide <= 0.0) {
        self->slide = 0.0f;
    }
    self->kind[0] = self->side == 0;
    self->kind[1] = self->side != 0;
    V7606Obj_show(self->wC9A0[0], 1);
    V7606Obj_show(self->wC9A0[1], 1);
    Model_SetPosition(self->wC9A0[0], Math_SetVec4(a.v, -18.0f - 50.0f * self->slide, -3.0f, 0.0f));
    Model_SetPosition(self->wC9A0[1], Math_SetVec4(b.v, 18.0f + 50.0f * self->slide, -3.0f, 0.0f));
    TeamSelectBat_Update(self->wC9A0[2]);
    TeamSelectBat_Update(self->wC9A0[3]);
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
}
#pragma fp_contract on

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern s32 Screen_GetLayer(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Node3D_SetY(void *, f32);
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *TexQuad_New(void *, void *, void *, s32, C7606_Color *, C7606_Color *, C7606_Color *, C7606_Color *);
extern void TexQuad_SetIgnoreParent(void *, s32);
extern void TexQuad_SetSize(void *, f32, f32);
extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern void Screen_SetQuadAlpha(void *, f32);
extern void *TexQuad_GetModel(void *);
extern void Quad_SetX(void *, f32);
extern void Quad_SetY(void *, f32);
extern s16 *Layout_GetPlace(s32, s32);
f32 TeamSelectMenu_GetClubMapX(void *, s32);
f32 TeamSelectMenu_GetClubMapY(void *, s32);
extern void TeamSelectMenu_DrawUniformName(u8 *p, s32 side, u32 id, u16 value);
extern void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void TeamGrid_SetPos(void *, f32, f32);
extern void *TeamLogo_CreateIn(void *);
extern void *TeamWordmark_CreateIn(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void *Screen_CreateButtonIcon(void *, s32);
#pragma inline_depth(smart)
static inline void Attach7606Child(u8 *child, u8 *screen, s32 side) {
    Screen_AttachNode(child, side == 0 ? screen + 0x5B90 : screen + 0x5C70);
}
#pragma push
#pragma fp_contract off
/* Slides the two players out to the sides. */
void TeamSelectMenu_SlideFiguresOut(Screen7606 *self) {
    Vec7606 a, b;
    fn_1_14338(self);
    V7606Obj_show((u8 *)self + 0x6110, 1);
    self->slide += 0.2f;
    if (self->slide >= 1.0f) {
        self->slide = 1.0f;
    }
    Model_SetPosition(self->wC9A0[0], Math_SetVec4(a.v, -18.0f - 50.0f * self->slide, -3.0f, 0.0f));
    Model_SetPosition(self->wC9A0[1], Math_SetVec4(b.v, 18.0f + 50.0f * self->slide, -3.0f, 0.0f));
    TeamSelectBat_Update(self->wC9A0[2]);
    TeamSelectBat_Update(self->wC9A0[3]);
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
}
#pragma pop
#pragma cplusplus on
struct V7604Scr : V760188 { virtual s32 vC4(); };
static inline s32 Scr7606_vfC4(void *p) { return ((V7604Scr *)p)->vC4(); }
#pragma cplusplus reset
void TeamSelectMenu_StoreUniforms(u8 *arg0);
/* Leaving the screen: hands the chosen teams over to the match settings. */
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* On leaving, gives the match the two teams, their uniforms and the ballpark of the home one. */
void TeamSelectMenu_StoreTeams(Screen7606 *self) {
    s32 i;
    u8 *slot;
    u32 team;
    s32 side;
    fn_1_14334(self);
    if (Scr7606_vfC4(self) == 0x1A1) {
        return;
    }
    gMatch[0x6D8] = self->team[0];
    gMatch[0xF74] = self->team[1];
    gGameState[0x13] = gMatch[0x6D8];
    gGameState[0x14] = gMatch[0xF74];
    for (i = 0; i < 2; i++) {
        slot = gMatch + i * 0x89C;
        team = slot[0x6D8];
        if (Team_IsArrange(team) != 0) {
            u8 *info;
            if (self->f2945 != 0) {
                info = (u8 *)TeamSelectMenu_GetLeagueTeam((u8 *)self, i);
            } else {
                info = (u8 *)Arrange_GetTeam(team);
            }
            slot[0x6D9] = info[2];
            if (self->f2945 != 0) {
                if (i == 0) {
                    *(u8 **)(slot + 0xF6C) = (u8 *)League_GetTeamSlot(League_GetFirstTeam()) + 4;
                } else {
                    *(u8 **)(slot + 0xF6C) = (u8 *)League_GetTeamSlot(League_GetSecondTeam()) + 4;
                }
            }
        } else {
            slot[0x6D9] = slot[0x6D8];
            *(u8 **)(slot + 0xF6C) = 0;
        }
    }
    TeamSelectMenu_StoreUniforms((u8 *)self);
    *(u16 *)(gGameState + 4) = self->side;
    side = *(u16 *)(gGameState + 4) == 0;
    team = gMatch[0x6D8 + side * 0x89C];
    if (Team_IsArrange(team) != 0) {
        u8 *info;
        if (self->f2945 != 0) {
            info = (u8 *)TeamSelectMenu_GetLeagueTeam((u8 *)self, side);
        } else {
            info = (u8 *)Arrange_GetTeam(team);
        }
        gGameState[0x1F] = info[0x5C];
    } else {
        gGameState[0x1F] = Team_GetHomeStadium(team);
    }
    gMatch[4] = gGameState[0x1F];
}
#pragma pop

/* Makes all the pieces of the team choice: lists, map, logos, signs, uniforms and the two players. */
void TeamSelectMenu_BuildParts(Screen7606 *self) {
    u8 *arg0 = (u8 *)self;
    C7606_Color cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    u8 *base;
    u8 *panel;
    u8 *signA;
    u8 *signB;
    u8 *signC;
    u8 *signD;
    s32 i;
    s32 j;
    s32 count;
    void *tex;
    void *pal;
    f32 step, y, x;
    s16 *pos;

    if (arg0[0x2945] != 0) {
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 6);
    } else {
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        if (Input_GetControllerType(0) == 0) {
            Screen_AddHelpButton(arg0, 3, 8);
        } else {
            Screen_AddHelpButton(arg0, 2, 8);
        }
        Screen_AddHelpItem(arg0, 6);
    }

    M2C_FIELD(arg0, void **, 0x3EF0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x3EF0), 0xD6, 0x40153524);
    Screen_AttachNode(arg0 + 0x3F00, (void *)Screen_GetLayer(arg0, 5));
    Pane_SetRoot(arg0 + 0x3F00, 0);
    Picture_SetData(arg0 + 0x3F00, SurfBuilder_Build(M2C_FIELD(arg0, void **, 0x3EF0), 1));

    M2C_FIELD(arg0, void **, 0x4000) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x4000), 0xD6, 0x40152504);
    Screen_AttachNode(arg0 + 0x4010, (void *)Screen_GetLayer(arg0, 4));
    Pane_SetRoot(arg0 + 0x4010, 0);
    Picture_SetData(arg0 + 0x4010, SurfBuilder_Build(M2C_FIELD(arg0, void **, 0x4000), 1));

    Screen_AttachNode(arg0 + 0x4110, arg0 + 0x5D50);
    Node3D_SetY(arg0 + 0x4110, -55.0f);
    tex = FileData_LoadTexture(0xD6, 0x40236C60);
    pal = FileData_LoadPalette(0xD6, 0x40276EA0);
    cornerA = *(C7606_Color *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
    cornerB = *(C7606_Color *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
    cornerC = *(C7606_Color *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
    cornerD = *(C7606_Color *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
    M2C_FIELD(arg0, void **, 0x4200) = TexQuad_New(arg0 + 0x4110, tex, pal, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
    TexQuad_SetIgnoreParent(M2C_FIELD(arg0, void **, 0x4200), 0);
    TexQuad_SetSize(M2C_FIELD(arg0, void **, 0x4200), 512.0f, 512.0f);
    TexQuad_SetTexelRect(M2C_FIELD(arg0, void **, 0x4200), 0, 0, 0x200, 0x200);
    Screen_SetQuadAlpha(M2C_FIELD(arg0, void **, 0x4200), 0.0f);

    {
        void *tex;
        void *pal;
        s32 i;
            C7606_Color dD, d2, dC, c2, dB, b2, dA, a2;
        tex = FileData_LoadTexture(0xD6, 0x40287120);
        pal = FileData_LoadPalette(0xD6, 0x40287760);
        for (i = 0; i < 30; i++) {
            f32 x, y;
            s32 n;
            dA = *(C7606_Color *)Math_SetFourFloats(&a2, 1.0f, 1.0f, 1.0f, 0.5f);
            dB = *(C7606_Color *)Math_SetFourFloats(&b2, 1.0f, 1.0f, 1.0f, 0.5f);
            dC = *(C7606_Color *)Math_SetFourFloats(&c2, 1.0f, 1.0f, 1.0f, 0.5f);
            dD = *(C7606_Color *)Math_SetFourFloats(&d2, 1.0f, 1.0f, 1.0f, 0.5f);
            self->dots[i] = TexQuad_New(TexQuad_GetModel(M2C_FIELD(arg0, void **, 0x4200)), tex, pal, 0x12, &dD, &dC, &dB, &dA);
            TexQuad_SetIgnoreParent(self->dots[i], 0);
            TexQuad_SetSize(self->dots[i], 10.0f, 10.0f);
            TexQuad_SetTexelRect(self->dots[i], 0, 0, 0x20, 0x20);
            Screen_SetQuadAlpha(self->dots[i], 0.0f);
            n = i + 1;
            x = TeamSelectMenu_GetClubMapX(arg0, n);
            y = TeamSelectMenu_GetClubMapY(arg0, n);
            Quad_SetX(self->dots[i], x);
            Quad_SetY(self->dots[i], y);
        }
    }

    {
        void *pals[2];
        s32 i;
        void *tex;
        tex = FileData_LoadTexture(0xD6, 0x40287120);
        pals[0] = FileData_LoadPalette(0xD6, 0x40287760);
        pals[1] = FileData_LoadPalette(0xD6, 0x40287980);
        for (i = 0; i < 2; i++) {
            C7606_Color d3, c3, b3, a3;
            f32 x, y;
            cornerA = *(C7606_Color *)Math_SetFourFloats(&a3, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(C7606_Color *)Math_SetFourFloats(&b3, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(C7606_Color *)Math_SetFourFloats(&c3, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(C7606_Color *)Math_SetFourFloats(&d3, 1.0f, 1.0f, 1.0f, 1.0f);
            self->mark[i] = TexQuad_New(TexQuad_GetModel(M2C_FIELD(arg0, void **, 0x4200)), tex, pals[i], 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->mark[i], 0);
            TexQuad_SetSize(self->mark[i], 20.0f, 20.0f);
            TexQuad_SetTexelRect(self->mark[i], 0, 0, 0x20, 0x20);
            Screen_SetQuadAlpha(self->mark[i], 0.0f);
            x = TeamSelectMenu_GetClubMapX(arg0, self->team[i]);
            y = TeamSelectMenu_GetClubMapY(arg0, self->team[i]);
            Quad_SetX(self->mark[i], x);
            Quad_SetY(self->mark[i], y);
        }
    }

    M2C_FIELD(arg0, void **, 0x4204) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x4204), 0xD6, 0x4015346C);
    SurfBuilder_AddFromFile(M2C_FIELD(arg0, void **, 0x4204), 0xD6, 0x401531A8);
    SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x4204), 0xD6, 0x40153348);
    Screen_AttachNode(arg0 + 0x4210, arg0 + 0x6610);
    Picture_SetData(arg0 + 0x4210, SurfBuilder_Build(M2C_FIELD(arg0, void **, 0x4204), 1));
    Node_SetAlphaTree(arg0 + 0x4210, 0.0f);
    if (arg0[0x2945] == 0) {
        if (gGameState[0xE] != 1) {
            M2C_FIELD(arg0, void **, 0x34A4) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x34A4), 0xD6, 0x4015285C);
            Screen_AttachNode(arg0 + 0x34B0, arg0 + 0x5AB0);
            Pane_SetRoot(arg0 + 0x34B0, 0);
            Picture_SetData(arg0 + 0x34B0, SurfBuilder_Build(M2C_FIELD(arg0, void **, 0x34A4), 1));
            pos = Layout_GetPlace(0xD6, 0x40151A38);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(arg0 + 0x34B0, pos[0], pos[1]);
            count = 3;
            if (Input_GetControllerType(0) == 0)
                count = 5;
            M2C_FIELD(arg0, void **, 0x36B0) = TeamGrid_New(arg0, arg0 + 0x5AB0, count, 10, 4, M2C_FIELD(arg0, s32 *, 0x2954), 0, 1, 0.0f);
            fn_1_3EAEC(M2C_FIELD(arg0, void **, 0x36B0), 0);
            if (gGameState[0xE] == 2) {
                TeamGrid_SetCursorTag(M2C_FIELD(arg0, void **, 0x36B0), 2, 0);
                TeamGrid_SetCursorTag(M2C_FIELD(arg0, void **, 0x36B0), 2, 1);
            } else {
                TeamGrid_SetCursorTag(M2C_FIELD(arg0, void **, 0x36B0), 0, 0);
                TeamGrid_SetCursorTag(M2C_FIELD(arg0, void **, 0x36B0), 2, 1);
            }
            pos = Layout_GetPlace(0xD6, 0x40151A3C);
            TeamGrid_SetPos(M2C_FIELD(arg0, void **, 0x36B0), pos[0], pos[1]);
            TeamGrid_Show(M2C_FIELD(arg0, void **, 0x36B0), 0);
        } else {
            M2C_FIELD(arg0, void **, 0x34A4) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x34A4), 0xD6, 0x40152960);
            Screen_AttachNode(arg0 + 0x34B0, arg0 + 0x5AB0);
            Pane_SetRoot(arg0 + 0x34B0, 0);
            Picture_SetData(arg0 + 0x34B0, SurfBuilder_Build(M2C_FIELD(arg0, void **, 0x34A4), 1));
            pos = Layout_GetPlace(0xD6, 0x40151A40);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(arg0 + 0x34B0, pos[0], pos[1]);
            count = 3;
            if (Input_GetControllerType(0) == 0)
                count = 6;
            M2C_FIELD(arg0, void **, 0x36B0) = TeamGrid_New(arg0, arg0 + 0x5AB0, count, 5, 4, M2C_FIELD(arg0, s32 *, 0x2954), 1, 1, -2.0f);
            fn_1_3EAEC(M2C_FIELD(arg0, void **, 0x36B0), 0);
            TeamGrid_SetCursorTag(M2C_FIELD(arg0, void **, 0x36B0), 0, 0);
            pos = Layout_GetPlace(0xD6, 0x40151A44);
            TeamGrid_SetPos(M2C_FIELD(arg0, void **, 0x36B0), pos[0], pos[1]);
            TeamGrid_Show(M2C_FIELD(arg0, void **, 0x36B0), 0);
            Screen_AttachNode(arg0 + 0x35B0, arg0 + 0x5AB0);
            Pane_SetRoot(arg0 + 0x35B0, 0);
            Picture_SetData(arg0 + 0x35B0, SurfBuilder_Build(M2C_FIELD(arg0, void **, 0x34A4), 1));
            pos = Layout_GetPlace(0xD6, 0x40151A48);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(arg0 + 0x35B0, pos[0], pos[1]);
            count = 3;
            if (Input_GetControllerType(0) == 0)
                count = 7;
            M2C_FIELD(arg0, void **, 0x36B4) = TeamGrid_New(arg0, arg0 + 0x5AB0, count, 5, 4, M2C_FIELD(arg0, s32 *, 0x2958), 0, 1, -2.0f);
            fn_1_3EAEC(M2C_FIELD(arg0, void **, 0x36B4), 0);
            TeamGrid_SetCursorTag(M2C_FIELD(arg0, void **, 0x36B4), 1, 0);
            pos = Layout_GetPlace(0xD6, 0x40151A4C);
            TeamGrid_SetPos(M2C_FIELD(arg0, void **, 0x36B4), pos[0], pos[1]);
            TeamGrid_Show(M2C_FIELD(arg0, void **, 0x36B4), 0);
        }
    }
    for (i = 0; i < 2; i++) {
        self->res36B8[i] = SurfBuilder_Create(64);
        SurfBuilder_AddGroupAtPlace(self->res36B8[i], 214, 0x40152960, 214, signBack76[i]);
        SurfBuilder_AddGroupAtPlace(self->res36B8[i], 214, 0x401532DC, 214, signText76[i]);
        Screen_AttachNode((u8 *)&self->signA[i], arg0 + 0x5AB0);
        Pane_SetRoot((u8 *)&self->signA[i], 0);
        Picture_SetData((u8 *)&self->signA[i], SurfBuilder_Build(self->res36B8[i], 1));
        V7606Obj_show((u8 *)&self->signA[i], 0);
        self->anim38C0[i] = TeamLogo_CreateIn((u8 *)&self->signA[i]);
        Pane_SetRoot(self->anim38C0[i], 0);
        TeamLogo_SetKind(self->anim38C0[i], 2);
        pos = Layout_GetPlace(214, lbl_1_data_16A240[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->anim38C0[i], pos[0], pos[1]);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode((u8 *)&self->signB[i], arg0 + 0x5AB0);
        Pane_SetRoot((u8 *)&self->signB[i], 0);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode((u8 *)&self->signC[i], arg0 + 0x5AB0);
        Pane_SetRoot((u8 *)&self->signC[i], 0);
        Picture_Load((u8 *)&self->signC[i], 214, (void *)statRes76[i]);
        V7606Obj_show((u8 *)&self->signC[i], 0);
        if (i == 0)
            self->pal3CD0[i] = FileData_LoadPalette(214, 0x40236A20);
        else
            self->pal3CD0[i] = FileData_LoadPalette(214, 0x40236C40);
        self->swap[i].count = 1;
        self->swap[i].pal = &self->pal3CD0[i];
        Screen_AttachNode((u8 *)&self->signD[i], arg0 + 0x5AB0);
        Pane_SetRoot((u8 *)&self->signD[i], 0);
        Picture_SetPalettes((u8 *)&self->signD[i], arg0 + 0x3CD8);
        V7606Obj_show((u8 *)&self->signD[i], 0);
    }
    {
    s32 types[2];
    types[0] = gGameState[14] != 2 ? TYPE76_HOME : TYPE76_COM;
    types[1] = gGameState[14] == 1 ? TYPE76_AWAY : TYPE76_COM;
    for (i = 0; i < 2; i++) {
        s32 *ids;
        s32 id, team;
        self->res4390[i] = SurfBuilder_Create(64);
        ids = nameRes76[i];
        while (*ids) {
            SurfBuilder_AddFromFile(self->res4390[i], 214, *(u32 *)ids);
            ids++;
        }
        if (types[i] == 0) {
            id = 0x400AF160;
        } else {
            id = 0x400AF118;
            if (types[i] == 1)
                id = 0x400AF1A8;
        }
        if (i == 0)
            SurfBuilder_AddFromFileAtPlace(self->res4390[i], 0x647, id, 214, 0x40151A30);
        else
            SurfBuilder_AddFromFileAtPlace(self->res4390[i], 0x647, id, 214, 0x40151A34);
        Attach7606Child((u8 *)&self->base[i], arg0, i);
        Pane_SetRoot((u8 *)&self->base[i], 0);
        Picture_SetData((u8 *)&self->base[i], SurfBuilder_Build(self->res4390[i], 1));
        self->logo[i] = TeamWordmark_CreateIn(i == 0 ? arg0 + 0x5B90 : arg0 + 0x5C70, 0, 0);
        Pane_SetRoot(self->logo[i], 0);
        team = self->team[i];
        if (arg0[0x2945]) {
            if (i == 0)
                TeamWordmark_ShowLeagueTeam(self->logo[i], League_GetFirstTeam());
            else
                TeamWordmark_ShowLeagueTeam(self->logo[i], League_GetSecondTeam());
        } else if (Team_IsArrange(team)) {
            TeamWordmark_ShowArrangeTeam(self->logo[i], Arrange_GetTeam(team), 1, 1);
        } else {
            TeamWordmark_SetTeam(self->logo[i], team);
        }
        pos = Layout_GetPlace(214, logoPos76[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->logo[i], pos[0], pos[1]);
        Attach7606Child((u8 *)&self->panel[i], arg0, i);
        Pane_SetRoot((u8 *)&self->panel[i], 0);
        Picture_Load((u8 *)&self->panel[i], 214, (void *)0x4015300C);
        pos = Layout_GetPlace(214, statPos76[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)&self->panel[i], pos[0], pos[1]);
        V7606Obj_show((u8 *)&self->panel[i], 0);
        pos = Layout_GetPlace(214, 0x40151AA8);
        x = pos[0];
        y = pos[1];
        step = Layout_GetPlace(214, 0x40151AAC)[1] - y;
        for (j = 0; j < 4; j++) {
            self->digit[i][j] = NumberText_Create((u8 *)&self->panel[i], 0, 16);
            Pane_SetRoot(self->digit[i][j], 0);
            NumberText_SetColor(self->digit[i][j], 3);
            NumberText_SetAlign(self->digit[i][j], 1);
            {
                f32 offset = step * j;
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->digit[i][j], x, y + offset);
            }
        }
        NumberText_SetValue(self->digit[i][0], (u16)Team_GetOverallRank(self->team[i]), 1, 0);
        NumberText_SetValue(self->digit[i][1], (u16)Team_GetBattingRank(self->team[i]), 1, 0);
        NumberText_SetValue(self->digit[i][2], (u16)Team_GetPitchingRank(self->team[i]), 1, 0);
        NumberText_SetValue(self->digit[i][3], (u16)Team_GetFieldingRank(self->team[i]), 1, 0);
        {
            f32 istep, iy, ix;
            pos = Layout_GetPlace(214, 0x40151AB0);
            ix = pos[0];
            iy = pos[1];
            istep = Layout_GetPlace(214, 0x40151AB4)[1] - iy;
            for (j = 0; j < 4; j++) {
                Screen_AttachNode((u8 *)&self->icon[i][j], (u8 *)&self->panel[i]);
                Pane_SetRoot((u8 *)&self->icon[i][j], 0);
                Picture_SetAutoPos((u8 *)&self->icon[i][j], 0);
                Picture_Load((u8 *)&self->icon[i][j], 214, (void *)0x40153054);
                {
                    f32 offset = istep * j;
                    ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)&self->icon[i][j], ix, iy + offset);
                }
            }
        }
        Attach7606Child((u8 *)&self->w4FD0[i], arg0, i);
        Pane_SetRoot((u8 *)&self->w4FD0[i], 0);
        Picture_Load((u8 *)&self->w4FD0[i], 214, (void *)0x4015299C);
        pos = Layout_GetPlace(214, readyPos76[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)&self->w4FD0[i], pos[0], pos[1]);
        V7606Obj_show((u8 *)&self->w4FD0[i], 0);
        Attach7606Child((u8 *)&self->w51D0[i], arg0, i);
        Pane_SetRoot((u8 *)&self->w51D0[i], 0);
        Picture_SetAutoPos((u8 *)&self->w51D0[i], 0);
        pos = Layout_GetPlace(214, numberPos76[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)&self->w51D0[i], pos[0], pos[1]);
        V7606Obj_show((u8 *)&self->w51D0[i], 0);
        self->w53D0[i] = Screen_CreateButtonIcon(i == 0 ? arg0 + 0x5B90 : arg0 + 0x5C70, 4);
        Pane_SetRoot(self->w53D0[i], 0);
        pos = Layout_GetPlace(214, leftPos76[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->w53D0[i], pos[0], pos[1]);
        V7606Obj_show(self->w53D0[i], 0);
        self->w53D8[i] = Screen_CreateButtonIcon(i == 0 ? arg0 + 0x5B90 : arg0 + 0x5C70, 5);
        Pane_SetRoot(self->w53D8[i], 0);
        pos = Layout_GetPlace(214, rightPos76[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->w53D8[i], pos[0], pos[1]);
        V7606Obj_show(self->w53D8[i], 0);
        Attach7606Child((u8 *)&self->w53F0[i], arg0, i);
        Pane_SetRoot((u8 *)&self->w53F0[i], 0);
        Picture_SetAutoPos((u8 *)&self->w53F0[i], 0);
        if (i == 0)
            pos = Layout_GetPlace(214, 0x40151AC4);
        else
            pos = Layout_GetPlace(214, 0x40151AC8);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((u8 *)&self->w53F0[i], pos[0], pos[1]);
        V7606Obj_show((u8 *)&self->w53F0[i], 0);
    }
    }
    ModelSet_Init(arg0 + 0x6650, arg0 + 0x65D0, 0);
    V7606Obj_vf58(arg0 + 0x7FE0, 0, arg0 + 0x6650);
    V7606Obj_vf50(arg0 + 0x7FE0, 0);
    V7606Obj_vf58(arg0 + 0x9C00, 1, arg0 + 0x6650);
    V7606Obj_vf50(arg0 + 0x9C00, 0);
    TeamSelectBat_Build(arg0 + 0xB820, arg0 + 0x6650, arg0 + 0x7FE0, arg0 + 0x6610);
    TeamSelectBat_Start(arg0 + 0xB820);
    TeamSelectBat_Update(arg0 + 0xB820);
    TeamSelectBat_Reset(arg0 + 0xB820);
    TeamSelectBat_FollowHand(arg0 + 0xB820);
    TeamSelectBat_Build(arg0 + 0xC0E0, arg0 + 0x6650, arg0 + 0x9C00, arg0 + 0x6610);
    TeamSelectBat_Start(arg0 + 0xC0E0);
    TeamSelectBat_Update(arg0 + 0xC0E0);
    UniformPainter_Load(arg0 + 0xC9B0, 3);
    if (arg0[0x2945])
        UniformPainter_PrepareLeagueTeams();
    else
        UniformPainter_PrepareArrangeTeams();
    TeamSelectMenu_ShowTeam(arg0, 0, *(s32 *)(arg0 + 0x2954), (u16)*(s32 *)(arg0 + 0x295C), (u16)*(s32 *)(arg0 + 0x296C), 1);
    TeamSelectMenu_ShowTeam(arg0, 1, *(s32 *)(arg0 + 0x2958), (u16)*(s32 *)(arg0 + 0x2960), (u16)*(s32 *)(arg0 + 0x296C), 1);
    {
        f32 leftPos[4], leftRot[4], rightPos[4], rightRot[4];
        Model_SetPosition(self->wC9A0[0], Math_SetVec4(leftPos, -68.0f, -3.0f, 0.0f));
        Model_SetRotation(self->wC9A0[0], Math_SetVec4(leftRot, 0.0f, 0.0f, 0.0f));
        Model_SetPosition(self->wC9A0[1], Math_SetVec4(rightPos, 68.0f, -3.0f, 0.0f));
        Model_SetRotation(self->wC9A0[1], Math_SetVec4(rightRot, 0.0f, 0.0f, 0.0f));
    }
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
    V7606Obj_show(self->wC9A0[0], 0);
    V7606Obj_show(self->wC9A0[1], 0);
    if (arg0[0x2944] || arg0[0x2945]) {
        TeamSelectMenu_ShowMatchup(self);
        for (i = 0; i < 2; i++) {
            V7606Obj_show((u8 *)&self->signA[i], 1);
            V7606Obj_show((u8 *)&self->signB[i], 1);
            V7606Obj_show((u8 *)&self->signC[i], 1);
            V7606Obj_show((u8 *)&self->signD[i], 1);
        }
    } else {
        if (M2C_FIELD(arg0, void **, 0x36B0))
            TeamGrid_Show(M2C_FIELD(arg0, void **, 0x36B0), 1);
        if (M2C_FIELD(arg0, void **, 0x36B4))
            TeamGrid_Show(M2C_FIELD(arg0, void **, 0x36B4), 1);
    }
    TeamSelectMenu_ShowTeam(arg0, 0, *(s32 *)(arg0 + 0x2954), (u16)*(s32 *)(arg0 + 0x295C), (u16)*(s32 *)(arg0 + 0x296C), 1);
    TeamSelectMenu_ShowTeam(arg0, 1, *(s32 *)(arg0 + 0x2958), (u16)*(s32 *)(arg0 + 0x2960), (u16)*(s32 *)(arg0 + 0x296C), 1);
    TeamSelectMenu_DrawUniformName(arg0, 0, *(s32 *)(arg0 + 0x2954), (u16)*(s32 *)(arg0 + 0x295C));
    TeamSelectMenu_DrawUniformName(arg0, 1, *(s32 *)(arg0 + 0x2958), (u16)*(s32 *)(arg0 + 0x2960));
}

#pragma cplusplus on
extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Add(void *, void *);
/* Starts to slide in the four edges of the team choice. */
extern "C" void TeamSelectMenu_StartEnter(u8 *arg0) {
    ((V17B4B0 *)(arg0 + 0x5610))->v10(1);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x59D0);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x59D0, 1, 1, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x5AB0);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x5AB0, 1, 0, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x5B90);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x5B90, 1, 2, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x5C70);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x5C70, 1, 3, 0, 5);
}

#pragma cplusplus on
/* Starts to slide out the four edges of the team choice. */
extern "C" void TeamSelectMenu_StartLeave(u8 *arg0) {
    ((V17B4B0 *)(arg0 + 0x5610))->v10(1);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x59D0);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x59D0, 2, 1, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x5AB0);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x5AB0, 2, 0, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x5B90);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x5B90, 2, 2, 0, 5);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x5C70);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x5C70, 2, 3, 0, 5);
}
#pragma cplusplus on
extern "C" void TeamSelectMenu_SetActiveSides(u8 *arg0, s32 arg1);
extern "C" void TeamGrid_SetCursorInUse(void *, s32);
extern "C" void TeamGrid_SetTeam(void *, s32, s32);
extern "C" void Screen_ClearHelpBar(void *);
extern "C" void Screen_FinishHelpBar(void *);
extern "C" s32 fn_1_8B58C(void *);
extern "C" void StepState_GoToNextPart(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void *TeamGrid_GetRoot(void *);
extern "C" void TeamSelectMenu_SlideFromTop(char *arg0, s32 arg1, VDelObj75CB *arg2);
extern "C" void TeamSelectMenu_ResetSlides(char *arg0, s32 arg1);
/* Step 1: the two team lists slide in. */
#pragma push
#pragma opt_common_subs off
/* Step where the lists of teams come in and the help bar is written. */
extern "C" void TeamSelectMenu_UpdateListsIn(u8 *arg0) {
    switch (fn_1_8B58C(arg0 + 0x2938)) {
    case 0:
        ((Screen7606 *)arg0)->f294C[0] = 0;
        ((Screen7606 *)arg0)->f294C[1] = 0;
        TeamSelectMenu_SetActiveSides(arg0, 0);
        TeamSelectMenu_ResetSlides((char *)arg0, 0);
        if (((Screen7606 *)arg0)->menu[0] != 0) {
            TeamGrid_SetCursorInUse(((Screen7606 *)arg0)->menu[0], 0);
            TeamGrid_SetTeam(((Screen7606 *)arg0)->menu[0], ((Screen7606 *)arg0)->team[0], 1);
            TeamSelectMenu_SlideFromTop((char *)arg0, 1, (VDelObj75CB *)&((Screen7606 *)arg0)->panelL);
            TeamSelectMenu_SlideFromTop((char *)arg0, 1, (VDelObj75CB *)TeamGrid_GetRoot(((Screen7606 *)arg0)->menu[0]));
        }
        if (((Screen7606 *)arg0)->menu[1] != 0) {
            TeamGrid_SetCursorInUse(((Screen7606 *)arg0)->menu[1], 0);
            TeamGrid_SetTeam(((Screen7606 *)arg0)->menu[1], ((Screen7606 *)arg0)->team[1], 1);
            TeamSelectMenu_SlideFromTop((char *)arg0, 1, (VDelObj75CB *)&((Screen7606 *)arg0)->panelR);
            TeamSelectMenu_SlideFromTop((char *)arg0, 1, (VDelObj75CB *)TeamGrid_GetRoot(((Screen7606 *)arg0)->menu[1]));
        }
        Screen_ClearHelpBar(arg0);
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        if (Input_GetControllerType(0) == 0) {
            Screen_AddHelpButton(arg0, 3, 8);
        } else {
            Screen_AddHelpButton(arg0, 2, 8);
        }
        Screen_AddHelpItem(arg0, 6);
        Screen_FinishHelpBar(arg0);
        StepState_GoToNextPart(arg0 + 0x2938);
    case 1:
        SlideGroup_Update(arg0 + 0x55F0);
        if (SlideGroup_IsOver(arg0 + 0x55F0) != 0) {
            StepState_Set(arg0 + 0x2938, 2);
        }
        break;
    }
    TeamSelectBat_Update(((Screen7606 *)arg0)->wC9A0[2]);
    TeamSelectBat_Update(((Screen7606 *)arg0)->wC9A0[3]);
    TeamSelectBat_FollowHand(((Screen7606 *)arg0)->wC9A0[2]);
    TeamSelectBat_FollowHand(((Screen7606 *)arg0)->wC9A0[3]);
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 TeamGrid_IsScrolling(void *);
extern "C" s32 TeamGrid_GetTeam(void *, s32);
extern "C" void TeamGrid_MoveUp(void *);
extern "C" void TeamGrid_MoveDown(void *);
extern "C" void TeamGrid_MoveLeft(void *);
extern "C" void TeamGrid_MoveRight(void *);
extern "C" void TeamGrid_SetIndex(void *, s32, s32);
extern "C" void MiiTeams_PickSource(void *, s32, s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 fn_1_79E94(s32);
extern "C" s32 Input_IsHeld(s32, s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" u32 Engine_GetFrameCount(void);
extern "C" s32 Random_GetBelow(s32);
extern "C" void MiiTeams_StartBuilding(void *);
extern "C" s32 MiiTeams_GetSideState(void *, s32);
extern "C" void MiiTeams_ResetSide(void *, s32);
extern "C" void TeamSelectMenu_SetActiveSides(u8 *, s32);
extern "C" void TeamSelectMenu_ShowUniformRow(char *, s32, u32, u32);
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
/* shows a team in one of the two places */
static inline void showTeam762424(Screen7606 *self, s32 i, s32 restart) {
    TeamSelectMenu_ShowTeam((u8 *)self, i, self->team[i], (u16)self->kind[i], (u16)self->side, restart);
}

/* takes the team the list points at and shows it; the uniform goes back to the first one of the side */
static inline void followMenu762424(Screen7606 *self, s32 i, s32 own, s32 column) {
    if (self->team[i] != TeamGrid_GetTeam(self->menu[own], column)) {
        if (i == 0) {
            self->kind[0] = self->side == 0;
        } else {
            self->kind[1] = self->side != 0;
        }
    }
    self->team[i] = TeamGrid_GetTeam(self->menu[own], column);
    showTeam762424(self, i, 0);
    TeamSelectMenu_LoadTeamName((u8 *)self, i, self->team[i]);
    TeamSelectMenu_AimMap(self);
}

/* the message for a team that could not be loaded, for four seconds */
static inline void refuse762424(Screen7606 *self, s32 i, s32 own, s32 column, s32 state) {
    Sound_PlayEffect(Engine_GetSound(), 0x1003);
    self->f53E2[i] = 1;
    self->f53E4[i] = 240;
    ((VDelObj75CB *)&self->w53F0[i])->vf10(1);
    if (TeamGrid_GetTeam(self->menu[own], column) == 0x4D || TeamGrid_GetTeam(self->menu[own], column) == 0x50) {
        if (state == 4) {
            Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[2]);
        } else {
            Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[0]);
        }
    } else if (TeamGrid_GetTeam(self->menu[own], column) == 0x4E && state == 5) {
        Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[4]);
    } else if (TeamGrid_GetTeam(self->menu[own], column) == 0x4F && state == 5) {
        Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[5]);
    } else if (state == 5) {
        Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[1]);
    } else if (state == 4) {
        Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[3]);
    } else {
        Picture_Load(&self->w53F0[i], 0xD6, (void *)lbl_1_data_16A290[0]);
    }
    MiiTeams_ResetSide(MiiTeams_GetBuilder(), i);
}

/* Choosing the teams: each pad moves through the list, asks for one at random, accepts or goes back; then the icons of both teams. */
extern "C" void TeamSelectMenu_Update(Screen7606 *self) {
    u8 *arg0 = (u8 *)self;
    s32 i;
    for (i = self->f2964; i <= self->f2968; i++) {
        s32 own = gGameState[0xE] != 1 ? 0 : i;
        s32 column = gGameState[0xE] != 1 ? i : 0;
        s32 pad;
        s32 state;
        if (TeamGrid_IsScrolling(self->menu[own]) != 0) {
            continue;
        }
        pad = gGameState[0xE] == 1 ? i : 0;
        if (self->f53E2[i] != 0) {
            if (self->f53E4[i] < 210 &&
                (Input_IsAcceptPressed(pad) != 0 || Input_IsUpPressed(pad) != 0 || Input_IsDownPressed(pad) != 0 || Input_IsRightPressed(pad) != 0 || Input_IsLeftPressed(pad) != 0)) {
                self->f53E4[i] = 0;
            }
            if (--self->f53E4[i] < 0) {
                self->f53E2[i] = 0;
                self->f53E4[i] = 0;
                ((VDelObj75CB *)&self->w53F0[i])->vf10(0);
            }
            continue;
        }
        if (self->f53E0[i] != 0) {
            state = MiiTeams_GetSideState(MiiTeams_GetBuilder(), i);
            if (state == 1) {
                continue;
            }
            if (state == 2) {
                self->f53E0[i] = 0;
                self->f294C[i] = 1;
                if (self->f294C[0] == 1 && self->f294C[1] == 1) {
                    TeamSelectMenu_SetActiveSides((u8 *)self, 1);
                    TeamGrid_SetCursorInUse(self->menu[own], 2);
                    StepState_Set(arg0 + 0x2938, 3);
                } else if (gGameState[0xE] != 1) {
                    TeamSelectMenu_SetActiveSides((u8 *)self, 1);
                    TeamGrid_SetCursorInUse(self->menu[own], 1);
                    self->team[1] = TeamGrid_GetTeam(self->menu[own], column);
                    showTeam762424(self, 1, 0);
                } else {
                    TeamGrid_SetCursorInUse(self->menu[own], 2);
                }
                self->team[i] = TeamGrid_GetTeam(self->menu[own], column);
                showTeam762424(self, i, 0);
                TeamSelectMenu_LoadTeamName((u8 *)self, i, self->team[i]);
            } else {
                refuse762424(self, i, own, column, state);
                self->f53E0[i] = 0;
            }
            continue;
        }
        if (self->f3388[i] != 0) {
            if (self->f338C[i] == 0) {
                u8 others[64];
                u8 *list;
                s32 amount;
                u8 count;
                s32 j;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                list = self->f3380[i] == 0 ? self->f3396 : self->f33D6;
                amount = self->f3380[i] == 0 ? self->f33F6 : self->f33F7;
                count = 0;
                for (j = 0; j < amount; j++) {
                    if (self->f3394[i] != list[j]) {
                        others[count++] = list[j];
                    }
                }
                self->f3394[i] = others[Random_GetBelow(count)];
                if (gGameState[0xE] == 1) {
                    TeamGrid_SetIndex(self->menu[i], self->f3394[i], 0);
                } else {
                    TeamGrid_SetIndex(self->menu[0], self->f3394[i], 0);
                }
                self->team[i] = TeamGrid_GetTeam(self->menu[own], column);
                showTeam762424(self, i, 1);
                self->f3388[i] = self->f3388[i] - 1 < 0 ? 0 : self->f3388[i] - 1;
                TeamSelectMenu_AimMap(self);
                if ((self->f3388[0] != 0 || self->f3388[1] != 0) && self->f3388[i] == 1) {
                    self->f338C[i] = 30;
                }
            } else {
                self->f338C[i]--;
            }
            if (self->f3388[i] == 0) {
                TeamSelectMenu_LoadTeamName((u8 *)self, i, self->team[i]);
            }
            continue;
        }
        if (self->f294C[i] == 0) {
            if (self->f3388[i] == 0 && Input_IsUpPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TeamGrid_MoveUp(self->menu[own]);
                followMenu762424(self, i, own, column);
            } else if (self->f3388[i] == 0 && Input_IsDownPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TeamGrid_MoveDown(self->menu[own]);
                followMenu762424(self, i, own, column);
            } else if (self->f3388[i] == 0 && Input_IsLeftPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TeamGrid_MoveLeft(self->menu[own]);
                followMenu762424(self, i, own, column);
            } else if (self->f3388[i] == 0 && Input_IsRightPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TeamGrid_MoveRight(self->menu[own]);
                followMenu762424(self, i, own, column);
            } else if (self->f3388[0] == 0 && self->f3388[1] == 0 && Input_IsDeletePressed(pad) != 0) {
                if (Input_GetControllerType(pad) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1004);
                    *(bool *)&self->f2974 = self->f2974 == 0;
                }
            } else if (self->f3388[0] == 0 && self->f3388[1] == 0 && fn_1_79E94(pad) != 0) {
                if (Input_GetControllerType(pad) == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1004);
                    *(bool *)&self->f2974 = self->f2974 == 0;
                }
            } else if (self->f3388[i] == 0 && Input_IsMinusPressed(pad) != 0) {
                if (Input_IsHeld(pad, 6) != 0) {
                    self->f3380[i] = 0;
                } else {
                    self->f3380[i] = 1;
                }
                self->f3388[i] = Random_GetBelow(30) + 10;
                self->f338C[i] = 0;
                self->f3394[i] = self->team[i];
                break;
            } else if (self->f3388[i] == 0 && Input_IsAcceptPressed(pad) != 0) {
                if (Team_IsMii(self->team[i]) != 0) {
                    MiiTeams_PickSource(MiiTeams_GetBuilder(), i, lbl_1_data_16A280[self->team[i] - 0x4D]);
                    state = MiiTeams_GetSideState(MiiTeams_GetBuilder(), i);
                    switch (state) {
                    case 1:
                        self->f53E0[i] = 1;
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        continue;
                    case 2:
                        break;
                    default:
                        refuse762424(self, i, own, column, state);
                        continue;
                    }
                } else if (Team_IsArrange(self->team[i]) != 0 && ((Slot7606 *)(gGameState + 0x3AC))[self->team[i] - 33].used == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    continue;
                }
                self->f294C[i] = 1;
                if (self->f294C[0] == 1 && self->f294C[1] == 1) {
                    TeamSelectMenu_SetActiveSides((u8 *)self, 1);
                    TeamGrid_SetCursorInUse(self->menu[own], 2);
                    TeamSelectMenu_AimMapAway(self);
                    StepState_Set(arg0 + 0x2938, 3);
                } else if (gGameState[0xE] != 1) {
                    TeamSelectMenu_SetActiveSides((u8 *)self, 1);
                    TeamGrid_SetCursorInUse(self->menu[own], 1);
                    TeamGrid_SetTeam(self->menu[own], self->team[1], 1);
                    showTeam762424(self, 1, 0);
                } else {
                    TeamGrid_SetCursorInUse(self->menu[own], 2);
                }
                self->team[i] = TeamGrid_GetTeam(self->menu[own], column);
                showTeam762424(self, i, 0);
                TeamSelectMenu_LoadTeamName((u8 *)self, i, self->team[i]);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                break;
            } else if (self->f3388[i] == 0 && Input_IsCancelPressed(pad) != 0) {
                if (MiiTeams_GetSideState(MiiTeams_GetBuilder(), 0) == 2) {
                    MiiTeams_ResetSide(MiiTeams_GetBuilder(), 0);
                }
                if (self->f294C[0] == 0 && self->f294C[1] == 0) {
                    if (self->f3388[0] == 0 && self->f3388[1] == 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1002);
                        ((VObjC0 *)self)->vfC0(0x1A1, 0);
                        StepState_Set(arg0 + 0x2938, 11);
                    } else {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    }
                } else if (gGameState[0xE] != 1) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    self->f294C[0] = 0;
                    TeamSelectMenu_SetActiveSides((u8 *)self, 0);
                    TeamGrid_SetCursorInUse(self->menu[own], 0);
                    TeamGrid_SetTeam(self->menu[own], self->team[0], 1);
                }
                break;
            }
        } else if (self->f294C[i] == 1 && Input_IsCancelPressed(pad) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (MiiTeams_GetSideState(MiiTeams_GetBuilder(), i) == 2) {
                MiiTeams_ResetSide(MiiTeams_GetBuilder(), i);
            }
            if (self->f294C[i] == 1) {
                ((VDelObj75CB *)&self->w4FD0[i])->vf10(0);
                ((VDelObj75CB *)&self->w51D0[i])->vf10(0);
                ((VDelObj75CB *)self->w53D0[i])->vf10(0);
                ((VDelObj75CB *)self->w53D8[i])->vf10(0);
                self->f294C[i] = 0;
                TeamGrid_SetCursorInUse(self->menu[own], 0);
            }
            break;
        }
    }
    for (s32 side = 0; side < 2; side++) {
        ((VDelObj75CB *)&self->panel[side])->vf10(self->f2974);
        ((VDelObj75CB *)self->logo[side])->vf10(self->f2974 == 0);
        if (self->team[side] < 31) {
            for (s32 j = 0; j < 4; j++) {
                s32 rank = 0;
                switch (j) {
                case 0:
                    rank = (u16)Team_GetOverallRank(self->team[side]);
                    break;
                case 1:
                    rank = (u16)Team_GetBattingRank(self->team[side]);
                    break;
                case 2:
                    rank = (u16)Team_GetPitchingRank(self->team[side]);
                    break;
                case 3:
                    rank = (u16)Team_GetFieldingRank(self->team[side]);
                    break;
                }
                NumberText_SetValue(self->digit[side][j], rank, 1, 0);
                ((VDelObj75CB *)&self->icon[side][j])->vf10(1);
                switch (rank) {
                case 1:
                case 21:
                    Picture_Load(&self->icon[side][j], 0xD6, (void *)0x4015309C);
                    break;
                case 2:
                case 22:
                    Picture_Load(&self->icon[side][j], 0xD6, (void *)0x401530E4);
                    break;
                case 3:
                case 23:
                    Picture_Load(&self->icon[side][j], 0xD6, (void *)0x4015312C);
                    break;
                default:
                    Picture_Load(&self->icon[side][j], 0xD6, (void *)0x40153054);
                    break;
                }
            }
        } else {
            for (s32 j = 0; j < 4; j++) {
                NumberText_SetValue(self->digit[side][j], 99, 1, 1);
                ((VDelObj75CB *)&self->icon[side][j])->vf10(0);
            }
        }
    }
    TeamSelectBat_Update(self->wC9A0[2]);
    TeamSelectBat_Update(self->wC9A0[3]);
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TeamSelectMenu_SlideFromTop(char *arg0, s32 arg1, VDelObj75CB *arg2);
extern "C" void TeamSelectMenu_ResetSlides(char *arg0, s32 arg1);

#pragma opt_common_subs off
/* Step where the lists of teams go out once both are chosen. */
extern "C" void TeamSelectMenu_UpdateListsOut(char *arg0) {
    switch (fn_1_8B58C(arg0 + 0x2938)) {
    case 0:
        arg0[0x2974] = 0;
        TeamSelectMenu_ResetSlides(arg0, 0);
        if (*(void **)(arg0 + 0x36B0) != 0) {
            TeamSelectMenu_SlideFromTop(arg0, 2, (VDelObj75CB *)(arg0 + 0x34B0));
            TeamSelectMenu_SlideFromTop(arg0, 2, (VDelObj75CB *)TeamGrid_GetRoot(*(void **)(arg0 + 0x36B0)));
        }
        if (*(void **)(arg0 + 0x36B4) != 0) {
            TeamSelectMenu_SlideFromTop(arg0, 2, (VDelObj75CB *)(arg0 + 0x35B0));
            TeamSelectMenu_SlideFromTop(arg0, 2, (VDelObj75CB *)TeamGrid_GetRoot(*(void **)(arg0 + 0x36B4)));
        }
        StepState_GoToNextPart(arg0 + 0x2938);
    case 1:
        SlideGroup_Update(arg0 + 0x55F0);
        if (SlideGroup_IsOver(arg0 + 0x55F0) != 0) {
            StepState_Set(arg0 + 0x2938, 4);
        }
        break;
    }
    TeamSelectBat_Update(((Screen7606 *)arg0)->wC9A0[2]);
    TeamSelectBat_Update(((Screen7606 *)arg0)->wC9A0[3]);
    TeamSelectBat_FollowHand(((Screen7606 *)arg0)->wC9A0[2]);
    TeamSelectBat_FollowHand(((Screen7606 *)arg0)->wC9A0[3]);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

f32 TeamSelectMenu_GetClubMapX(void *arg0, s32 arg1);
f32 TeamSelectMenu_GetClubMapY(void *arg0, s32 arg1);

/* Step that asks for the big logos of the two teams. */
void TeamSelectMenu_AskLogos(u8 *arg0) {
    TeamSelectMenu_LoadLogos(arg0);
    StepState_Set(arg0 + 0x2938, 5);
}

extern void TeamSelectMenu_LoadLogos(void *);
/* Step that waits for the big logos of the two teams. */
void TeamSelectMenu_WaitLogos(u8 *arg0) {
    if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
        StepState_Set(arg0 + 0x2938, 6);
    }
}
typedef struct VDelObj75CB VDelObj75CB;
/* Step where both teams come in facing each other. */
void TeamSelectMenu_UpdateMatchupIn(char *self) {
    void TeamSelectMenu_SlideFromRight(char *arg0, s32 arg1, VDelObj75CB *arg2);
    void TeamSelectMenu_SlideFromLeft(char *arg0, s32 arg1, VDelObj75CB *arg2);
    switch (fn_1_8B58C(self + 0x2938)) {
    case 0:
        TeamSelectMenu_ShowMatchup((Screen7606 *)self);
        TeamSelectMenu_ResetSlides(self, 0);
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x36c0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x37c0));
        if (*(s32 *)(self + 0x296c) == 0) {
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x38d0));
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x3ad0));
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x3cf0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x39d0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x3bd0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x3df0));
        } else {
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x39d0));
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x3bd0));
            TeamSelectMenu_SlideFromLeft(self, 1, (void *)(self + 0x3df0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x38d0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x3ad0));
            TeamSelectMenu_SlideFromRight(self, 1, (void *)(self + 0x3cf0));
        }
        Screen_ClearHelpBar(self);
        Screen_AddHelpItem(self, 0);
        Screen_AddHelpItem(self, 1);
        Screen_AddHelpItem(self, 6);
        Screen_FinishHelpBar(self);
        StepState_GoToNextPart(self + 0x2938);
    case 1:
        SlideGroup_Update(self + 0x55f0);
        if (SlideGroup_IsOver(self + 0x55f0) != 0) {
            StepState_Set(self + 0x2938, 7);
        }
        break;
    }
}
#pragma cplusplus on
extern "C" void TeamSelectMenu_SetActiveSides(u8 *, s32);
extern "C" void TeamSelectMenu_ShowUniformRow(char *, s32, u32, u32);
/* Choosing who bats first: both pads can swap the sides; the accept button goes on to the uniforms. */
extern "C" void TeamSelectMenu_UpdateSides(Screen7606 *self) {
    C7606_Swap *swap;
    s32 i;
    u32 frame = Engine_GetFrameCount();
    if ((frame & 7) == 0) {
        swap = &self->swap[(frame >> 3) & 1];
        Picture_SetPalettes(&self->signD[0], swap);
        Picture_SetPalettes(&self->signD[1], swap);
    }
    for (i = self->f2964; i <= self->f2968; i++) {
        s32 pad = gGameState[0xE] == 1 ? i : 0;
        if (Input_IsLeftPressed(pad) != 0 || Input_IsRightPressed(pad) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->side = self->side == 0;
            TeamSelectMenu_DrawHomeSigns(self, self->side);
            self->kind[0] = self->side == 0;
            self->kind[1] = self->side != 0;
            TeamSelectMenu_ShowTeam((u8 *)self, 0, self->team[0], (u16)self->kind[0], (u16)self->side, 1);
            TeamSelectMenu_ShowTeam((u8 *)self, 1, self->team[1], (u16)self->kind[1], (u16)self->side, 1);
            TeamSelectMenu_DrawUniformName((u8 *)self, 0, self->team[0], self->kind[0]);
            TeamSelectMenu_DrawUniformName((u8 *)self, 1, self->team[1], self->kind[1]);
            break;
        }
        if (Input_IsAcceptPressed(pad) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (Team_IsMii(self->team[0]) != 0 && Team_IsMii(self->team[1]) != 0) {
                MiiTeams_StartBuilding(MiiTeams_GetBuilder());
                Screen_SetState(self, 15);
            } else {
                if (gGameState[0xE] == 1) {
                    for (s32 j = 0; j < 2; j++) {
                        if (Team_IsMii(self->team[j]) != 0) {
                            self->f294C[j] = 3;
                        } else {
                            TeamSelectMenu_ShowUniformRow((char *)self, j, 1, 1);
                            ((VDelObj75CB *)self->logo[j])->vf10(0);
                        }
                    }
                } else if (Team_IsMii(self->team[0]) != 0) {
                    self->f294C[0] = 3;
                    TeamSelectMenu_SetActiveSides((u8 *)self, 1);
                    TeamSelectMenu_ShowUniformRow((char *)self, 0, 0, 0);
                    ((VDelObj75CB *)self->logo[0])->vf10(1);
                    TeamSelectMenu_ShowUniformRow((char *)self, 1, 1, 1);
                    ((VDelObj75CB *)self->logo[1])->vf10(0);
                } else {
                    TeamSelectMenu_ShowUniformRow((char *)self, 0, 1, 1);
                    ((VDelObj75CB *)self->logo[0])->vf10(0);
                }
                Picture_SetPalettes(&self->signD[0], &self->swap[0]);
                Picture_SetPalettes(&self->signD[1], &self->swap[0]);
                StepState_Set((u8 *)self + 0x2938, 9);
            }
            TeamSelectMenu_DrawUniformName((u8 *)self, 0, self->team[0], self->kind[0]);
            TeamSelectMenu_DrawUniformName((u8 *)self, 1, self->team[1], self->kind[1]);
            break;
        }
        if (Input_IsCancelPressed(pad) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (self->f2945 != 0) {
                ((VObjC0 *)self)->vfC0(0x1A1, 0);
                StepState_Set((u8 *)self + 0x2938, 11);
                break;
            }
            if (MiiTeams_GetSideState(MiiTeams_GetBuilder(), 0) == 2) {
                MiiTeams_ResetSide(MiiTeams_GetBuilder(), 0);
            }
            if (MiiTeams_GetSideState(MiiTeams_GetBuilder(), 1) == 2) {
                MiiTeams_ResetSide(MiiTeams_GetBuilder(), 1);
            }
            TeamSelectMenu_AimMap(self);
            StepState_Set((u8 *)self + 0x2938, 8);
            break;
        }
        if (Input_IsMinusPressed(pad) != 0) {
            self->f3390 = Random_GetBelow(2) + 10;
            self->f3392 = 0;
            StepState_Set((u8 *)self + 0x2938, 12);
            break;
        }
    }
    TeamSelectBat_Update(self->wC9A0[2]);
    TeamSelectBat_Update(self->wC9A0[3]);
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ButtonIcon_SetPressed(void *, s32);
#pragma use_lmw_stmw on
/* Choosing the uniforms: each pad moves through the ones of its team, asks for one at random, accepts or goes back. */
extern "C" void TeamSelectMenu_UpdateUniforms(Screen7606 *self) {
    s32 i;
    for (i = self->f2964; i <= self->f2968; i++) {
        if (self->f33F8[i] != 0) {
            if (self->f33FC[i] == 0) {
                u8 others[16];
                u8 count;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                count = 0;
                for (s32 j = 0; j < (u32)self->rowCount[self->team[i]]; j++) {
                    if (j != self->f3400[i]) {
                        others[count++] = j;
                    }
                }
                self->f3400[i] = others[Random_GetBelow(count)];
                self->kind[i] = self->f3400[i];
                TeamSelectMenu_ShowTeam((u8 *)self, i, self->team[i], (u16)self->kind[i], (u16)self->side, 1);
                TeamSelectMenu_DrawUniformName((u8 *)self, i, self->team[i], self->kind[i]);
                self->f33F8[i] = self->f33F8[i] - 1 < 0 ? 0 : self->f33F8[i] - 1;
                if (self->f33F8[i] == 0) {
                    ButtonIcon_SetPressed(self->w53D0[i], 0);
                    ButtonIcon_SetPressed(self->w53D8[i], 0);
                } else if (self->f33F8[i] == 1) {
                    self->f33FC[i] = 30;
                } else {
                    self->f33FC[i] = self->f33F8[i] < 6 ? 20 - self->f33F8[i] * 2 : 3;
                }
            } else {
                self->f33FC[i]--;
            }
        }
    }
    for (i = self->f2964; i <= self->f2968; i++) {
        s32 pad = gGameState[0xE] == 1 ? i : 0;
        if (self->f294C[i] == 2) {
            if (self->f33F8[i] == 0 && Input_IsAcceptPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->f294C[i] = 3;
                if (self->f294C[0] == 3 && self->f294C[1] == 3) {
                    TeamSelectMenu_ShowUniformRow((char *)self, i, 1, 0);
                    MiiTeams_StartBuilding(MiiTeams_GetBuilder());
                    Screen_SetState(self, 15);
                    break;
                }
                if (gGameState[0xE] != 1) {
                    if (Team_IsMii(self->team[1]) != 0) {
                        MiiTeams_StartBuilding(MiiTeams_GetBuilder());
                        Screen_SetState(self, 15);
                    } else {
                        TeamSelectMenu_SetActiveSides((u8 *)self, 1);
                        TeamSelectMenu_ShowUniformRow((char *)self, 0, 1, 0);
                        TeamSelectMenu_ShowUniformRow((char *)self, 1, 1, 1);
                        ((VDelObj75CB *)self->logo[1])->vf10(0);
                    }
                    break;
                }
                TeamSelectMenu_ShowUniformRow((char *)self, i, 1, 0);
                break;
            }
            if (self->f33F8[i] == 0 && Input_IsCancelPressed(pad) != 0) {
                if ((Team_IsMii(self->team[0]) != 0 && self->f294C[1] == 2) || (Team_IsMii(self->team[1]) != 0 && self->f294C[0] == 2) ||
                    (self->f294C[0] == 2 && self->f294C[1] == 2)) {
                    if (self->f33F8[0] == 0 && self->f33F8[1] == 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1002);
                        for (s32 j = 0; j < 2; j++) {
                            TeamSelectMenu_ShowUniformRow((char *)self, j, 0, 1);
                            ((VDelObj75CB *)self->logo[j])->vf10(1);
                        }
                        StepState_Set((u8 *)self + 0x2938, 7);
                    } else {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    }
                } else if (gGameState[0xE] != 1) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    TeamSelectMenu_SetActiveSides((u8 *)self, 0);
                    TeamSelectMenu_ShowUniformRow((char *)self, 0, 1, 1);
                    TeamSelectMenu_ShowUniformRow((char *)self, 1, 0, 1);
                    ((VDelObj75CB *)self->logo[1])->vf10(1);
                    self->f294C[0] = 2;
                }
                break;
            }
            if (self->f33F8[i] == 0 && Input_IsMinusPressed(pad) != 0) {
                ButtonIcon_SetPressed(self->w53D0[i], 1);
                ButtonIcon_SetPressed(self->w53D8[i], 1);
                self->f33F8[i] = Random_GetBelow(7) + 10;
                self->f33FC[i] = 0;
                self->f3400[i] = self->kind[i];
                break;
            }
            if (self->f33F8[i] == 0 && self->f294C[i] != 3 && Input_IsUpPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                self->kind[i] = (u32)(self->kind[i] + 1) > (u32)(self->rowCount[self->team[i]] - 1) ? 0 : self->kind[i] + 1;
                TeamSelectMenu_ShowTeam((u8 *)self, i, self->team[i], (u16)self->kind[i], (u16)self->side, 0);
                TeamSelectMenu_DrawUniformName((u8 *)self, i, self->team[i], self->kind[i]);
            } else if (self->f33F8[i] == 0 && self->f294C[i] != 3 && Input_IsDownPressed(pad) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                self->kind[i] = self->kind[i] - 1 < 0 ? self->rowCount[self->team[i]] - 1 : self->kind[i] - 1;
                TeamSelectMenu_ShowTeam((u8 *)self, i, self->team[i], (u16)self->kind[i], (u16)self->side, 0);
                TeamSelectMenu_DrawUniformName((u8 *)self, i, self->team[i], self->kind[i]);
            }
        } else if (Input_IsCancelPressed(pad) != 0) {
            if (Team_IsMii(self->team[i]) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                TeamSelectMenu_ShowUniformRow((char *)self, i, 1, 1);
                self->f294C[i] = 2;
            }
            break;
        }
    }
    TeamSelectBat_Update(self->wC9A0[2]);
    TeamSelectBat_Update(self->wC9A0[3]);
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

struct VDelObj75CB;
extern void TeamSelectMenu_SlideFromLeft(char *, s32, struct VDelObj75CB *);
extern void TeamSelectMenu_SlideFromRight(char *, s32, struct VDelObj75CB *);
extern void TeamSelectMenu_ResetSlides(char *, s32);
/* Step where the two teams go out, to choose again. */
void TeamSelectMenu_UpdateMatchupOut(char *arg0) {
    switch (fn_1_8B58C(arg0 + 0x2938)) {
    case 0:
        TeamSelectMenu_ResetSlides(arg0, 0);
        TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x36C0));
        TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x37C0));
        if (*(s32 *)(arg0 + 0x296C) == 0) {
            TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x38D0));
            TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3AD0));
            TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3CF0));
            TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x39D0));
            TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3BD0));
            TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3DF0));
        } else {
            TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x39D0));
            TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3BD0));
            TeamSelectMenu_SlideFromLeft(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3DF0));
            TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x38D0));
            TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3AD0));
            TeamSelectMenu_SlideFromRight(arg0, 2, (struct VDelObj75CB *)(arg0 + 0x3CF0));
        }
        StepState_GoToNextPart(arg0 + 0x2938);
    case 1:
        SlideGroup_Update(arg0 + 0x55F0);
        if (SlideGroup_IsOver(arg0 + 0x55F0) != 0) {
            StepState_Set(arg0 + 0x2938, 1);
        }
        break;
    }
}
#pragma push
#pragma fp_contract off
/* Step 10: fades the sign, the dots and the marks in, then starts the lists (or skips to the match-up). */
void TeamSelectMenu_UpdateFadeIn(Screen7606 *self) {
    extern f32 (fn_1_CF020)(void *);
    extern f32 (Node_GetAlpha)(void *);
    extern void (Quad_SetScaleX)(void *, f32);
    extern void (Quad_SetScaleY)(void *, f32);
    u8 *arg0 = (u8 *)self;
    f32 alpha;
    f32 scale;
    s32 i;
    switch (fn_1_8B58C(arg0 + 0x2938)) {
    case 0:
        alpha = Node_GetAlpha(arg0 + 0x4210) + 0.1f;
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(arg0 + 0x4210, alpha);
        if (alpha >= 1.0f) {
            StepState_GoToNextPart(arg0 + 0x2938);
        }
    case 1:
        alpha = fn_1_CF020(self->w4200) + 0.1f;
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        Screen_SetQuadAlpha(self->w4200, alpha);
        for (i = 0; i < 30; i++) {
            Screen_SetQuadAlpha(self->dots[i], alpha);
        }
        Screen_SetQuadAlpha(self->mark[0], alpha);
        Screen_SetQuadAlpha(self->mark[1], alpha);
        if (self->f2945 != 0) {
            scale = 0.5f * alpha;
        } else {
            scale = 0.5f + 0.5f * alpha;
        }
        Quad_SetScaleX(self->w4200, scale);
        Quad_SetScaleY(self->w4200, scale);
        if (alpha >= 1.0f) {
            if (self->f2944 != 0 || self->f2945 != 0) {
                StepState_Set(arg0 + 0x2938, 7);
            } else {
                StepState_Set(arg0 + 0x2938, 2);
            }
        }
        break;
    }
}
#pragma pop

/* Last step: the map and the sign fade away and the screen leaves. */
void TeamSelectMenu_UpdateFadeOut(u8 *arg0) {
    extern f32 (fn_1_CF020)(void *);
    extern f32 (Node_GetAlpha)(void *);
    f32 t;
    s32 i;
    switch (fn_1_8B58C(arg0 + 0x2938)) {
    case 0:
        t = fn_1_CF020(*(void **)(arg0 + 0x4200)) - 0.1f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        Screen_SetQuadAlpha(*(void **)(arg0 + 0x4200), t);
        for (i = 0; i < 30; i++) {
            Screen_SetQuadAlpha(*(void **)(arg0 + i * 4 + 0x4310), t);
        }
        Screen_SetQuadAlpha(*(void **)(arg0 + 0x4388), t);
        Screen_SetQuadAlpha(*(void **)(arg0 + 0x438C), t);
        if (t <= 0.0f) {
            StepState_GoToNextPart(arg0 + 0x2938);
        }
    case 1:
        t = Node_GetAlpha(arg0 + 0x4210) - 0.1f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        Node_SetAlphaTree(arg0 + 0x4210, t);
        if (t <= 0.0f) {
            Screen_SetState(arg0, 7);
        }
        break;
    }
}
/* Draws by lot who plays at home: the signs change over faster and faster and stop. */
void TeamSelectMenu_UpdateSideDraw(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x3392) == 0) {
        s16 h;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        *(s32 *)(arg0 + 0x296C) = !*(s32 *)(arg0 + 0x296C);
        TeamSelectMenu_DrawHomeSigns((Screen7606 *)arg0, *(s32 *)(arg0 + 0x296C));
        *(s32 *)(arg0 + 0x295C) = !*(s32 *)(arg0 + 0x296C);
        *(s32 *)(arg0 + 0x2960) = *(s32 *)(arg0 + 0x296C) != 0;
        TeamSelectMenu_ShowTeam(arg0, 0, *(u32 *)(arg0 + 0x2954), !*(s32 *)(arg0 + 0x296C), (u16)*(s32 *)(arg0 + 0x296C), 1);
        TeamSelectMenu_ShowTeam(arg0, 1, *(u32 *)(arg0 + 0x2958), (u16)*(s32 *)(arg0 + 0x2960), (u16)*(s32 *)(arg0 + 0x296C), 1);
        TeamSelectMenu_DrawUniformName(arg0, 0, *(u32 *)(arg0 + 0x2954), *(s32 *)(arg0 + 0x295C));
        TeamSelectMenu_DrawUniformName(arg0, 1, *(u32 *)(arg0 + 0x2958), *(s32 *)(arg0 + 0x2960));
        h = --*(s16 *)(arg0 + 0x3390);
        if (h == 0) {
            StepState_Set(arg0 + 0x2938, 7);
        } else if (h == 1) {
            *(s16 *)(arg0 + 0x3392) = 0x1E;
        } else {
            *(s16 *)(arg0 + 0x3392) = h < 6 ? 0x14 - h * 3 : 6;
        }
    } else {
        *(s16 *)(arg0 + 0x3392) -= 1;
    }
    TeamSelectBat_Update(*(void **)(arg0 + 0xC9A8));
    TeamSelectBat_Update(*(void **)(arg0 + 0xC9AC));
    TeamSelectBat_FollowHand(*(void **)(arg0 + 0xC9A8));
    TeamSelectBat_FollowHand(*(void **)(arg0 + 0xC9AC));
}
extern s32 TeamList_FindTeam(s32, s32);
extern void Model_SetRotation(void *, void *);
extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);
extern void Model_SetUniform(void *, void *);
extern void *Uniform_GetClubUniform(s32, s32);
extern void *Look_GetSpecialUniform(s32, s32);
extern void TeamSelectBat_ShowTeam(void *, s32, s32, u32);
extern void TeamSelectBat_FadeToTeam(void *, s32, s32, u32);
extern void TeamSelectBat_ShowMiiTeam(void *, s32, s32, s32);
extern void TeamSelectBat_FadeToMiiTeam(void *, s32, s32, s32);
extern void TeamSelectBat_ApplyLook(void *, s32, s32, u32);
#pragma inline_depth(smart)
static inline s32 IsStockTeam(u8 *info) {
    if (info != 0) {
        return info[0] == 0;
    }
    return 1;
}
/* Dresses one of the two player models with the team's uniform and starts its pose. */
#pragma push
#pragma fp_contract off
/* Shows the chosen team in the panel of the team select screen: its player and uniform. */
void TeamSelectMenu_ShowTeam(u8 *arg0, s32 side, s32 team, s32 uniform, s32 batting, s32 restart) {
    Screen7606 *self = (Screen7606 *)arg0;
    Vec7606 turnA, turnB, turnC, turnD, posA, posB, endA, endB;
    s32 plain;
    s32 number = uniform;
    s32 entry;
    u8 *info;
    s32 custom;
    if (lbl_1_data_16A0B8[team] != 0) {
        number = (u16)lbl_1_data_16A0B8[team][(u16)self->rows[team][(u16)uniform]];
    }
    if (Input_GetControllerType(0) == 0) {
        if (gGameState[0xE] != 1) {
            entry = (u16)TeamList_FindTeam(5, team);
        } else if (side == 0) {
            entry = (u16)TeamList_FindTeam(6, team);
        } else {
            entry = (u16)TeamList_FindTeam(7, team);
        }
    } else {
        entry = (u16)TeamList_FindTeam(3, team);
    }
    info = 0;
    if (Team_IsArrange(team) != 0) {
        if (self->f2945 != 0) {
            info = (u8 *)TeamSelectMenu_GetLeagueTeam(arg0, side);
        } else {
            info = (u8 *)Arrange_GetTeam(team);
        }
    }
    plain = IsStockTeam(info);
    if (batting == 0) {
        self->wC9A0[0] = arg0 + 0x7FE0;
        self->wC9A0[1] = arg0 + 0x9C00;
        self->wC9A0[2] = arg0 + 0xB820;
        self->wC9A0[3] = arg0 + 0xC0E0;
        Model_SetRotation(self->wC9A0[0], Math_SetVec4(turnA.v, 0.0f, 0.0f, 0.0f));
        Model_SetRotation(self->wC9A0[1], Math_SetVec4(turnB.v, 0.0f, 0.0f, 0.0f));
        if (side == 0) {
            TeamSelectBat_ApplyLook(self->wC9A0[2], entry, 0, plain);
        } else {
            TeamSelectBat_ApplyLook(self->wC9A0[3], entry, 3, plain);
        }
    } else {
        self->wC9A0[0] = arg0 + 0x7FE0;
        self->wC9A0[1] = arg0 + 0x9C00;
        self->wC9A0[2] = arg0 + 0xB820;
        self->wC9A0[3] = arg0 + 0xC0E0;
        Model_SetRotation(self->wC9A0[0], Math_SetVec4(turnC.v, 0.0f, 0.0f, 0.0f));
        Model_SetRotation(self->wC9A0[1], Math_SetVec4(turnD.v, 0.0f, 0.0f, 0.0f));
        if (side == 0) {
            TeamSelectBat_ApplyLook(self->wC9A0[2], entry, 1, plain);
        } else {
            TeamSelectBat_ApplyLook(self->wC9A0[3], entry, 2, plain);
        }
    }
    Model_SetPosition(self->wC9A0[0], Math_SetVec4(posA.v, -18.0f, -3.0f, 0.0f));
    Model_SetPosition(self->wC9A0[1], Math_SetVec4(posB.v, 18.0f, -3.0f, 0.0f));
    if (restart != 0) {
        if (Team_IsArrange(team) != 0) {
            TeamSelectBat_ShowTeam(self->wC9A0[side + 2], entry, lbl_1_data_16A270[side][(u16)batting], plain);
        } else if (team >= 0x4D && team <= 0x50) {
            TeamSelectBat_ShowMiiTeam(self->wC9A0[side + 2], entry, lbl_1_data_16A270[side][(u16)batting], side);
        } else {
            TeamSelectBat_ShowTeam(self->wC9A0[side + 2], entry, lbl_1_data_16A270[side][(u16)batting], 0);
        }
    } else {
        if (Team_IsArrange(team) != 0) {
            TeamSelectBat_FadeToTeam(self->wC9A0[side + 2], entry, lbl_1_data_16A270[side][(u16)batting], plain);
        } else if (Team_IsMii(team) != 0) {
            TeamSelectBat_FadeToMiiTeam(self->wC9A0[side + 2], entry, lbl_1_data_16A270[side][(u16)batting], side);
        } else {
            TeamSelectBat_FadeToTeam(self->wC9A0[side + 2], entry, lbl_1_data_16A270[side][(u16)batting], 0);
        }
    }
    custom = 0;
    if (self->f2945 != 0) {
        u8 *net;
        if (side == 0) {
            net = (u8 *)League_GetTeamSlot(League_GetFirstTeam());
        } else {
            net = (u8 *)League_GetTeamSlot(League_GetSecondTeam());
        }
        if ((net += 4) != 0 && (net[0x1B] & 4) != 0) {
            custom = 1;
        }
    }
    if (custom != 0) {
        if ((u16)number == 0) {
            Model_SetUniform(self->wC9A0[side], UniformPainter_GetUniform(UniformPainter_Get(), side * 2));
        } else {
            Model_SetUniform(self->wC9A0[side], UniformPainter_GetUniform(UniformPainter_Get(), side * 2 + 1));
        }
    } else if (team == 0x1F) {
        Model_SetUniform(self->wC9A0[side], Look_GetSpecialUniform(3, 0));
    } else if (team == 0x20) {
        Model_SetUniform(self->wC9A0[side], Look_GetSpecialUniform(4, 0));
    } else if (team >= 0x21 && team <= 0x40) {
        if (info[0] != 0) {
            if ((info[0x5D] & 4) != 0) {
                if ((u16)number == 0) {
                    Model_SetUniform(self->wC9A0[side], UniformPainter_GetUniform(UniformPainter_Get(), (team - 0x21) * 2));
                } else {
                    Model_SetUniform(self->wC9A0[side], UniformPainter_GetUniform(UniformPainter_Get(), (team - 0x21) * 2 + 1));
                }
            } else if (info[2] == 0x1F) {
                Model_SetUniform(self->wC9A0[side], Look_GetSpecialUniform(3, 0));
            } else if (info[2] == 0x20) {
                Model_SetUniform(self->wC9A0[side], Look_GetSpecialUniform(4, 0));
            } else {
                Model_SetUniform(self->wC9A0[side], Uniform_GetClubUniform(info[2] - 1, (u16)number));
            }
        } else if (side == 0) {
            Model_SetUniform(self->wC9A0[0], Look_GetSpecialUniform(5, 0));
        } else {
            Model_SetUniform(self->wC9A0[1], Look_GetSpecialUniform(5, 1));
        }
    } else if (Team_IsMii(team) != 0) {
        if (side == 0) {
            Model_SetUniform(self->wC9A0[0], Look_GetSpecialUniform(5, 0));
        } else {
            Model_SetUniform(self->wC9A0[1], Look_GetSpecialUniform(5, 2));
        }
    } else {
        Model_SetUniform(self->wC9A0[side], Uniform_GetClubUniform(team - 1, (u16)number));
    }
    TeamSelectBat_Update(self->wC9A0[side + 2]);
    TeamSelectBat_FollowHand(self->wC9A0[2]);
    TeamSelectBat_FollowHand(self->wC9A0[3]);
    Model_SetRotation(self->wC9A0[0], Math_SetVec4(endA.v, 0.0f, 0.0f, 0.0f));
    Model_SetRotation(self->wC9A0[1], Math_SetVec4(endB.v, 0.0f, 0.0f, 0.0f));
}
#pragma pop
#pragma inline_depth(0)

/* Shows the name of the uniform a team wears. */
#pragma push
#pragma opt_propagation off
/* Shows the name of the uniform chosen for a side. */
void TeamSelectMenu_DrawUniformName(u8 *arg0, s32 side, u32 team, u16 number) {
    Screen7606 *self = (Screen7606 *)arg0;
    if (!(team >= 0x4D && team <= 0x50)) {
        u16 entry = self->rows[team][number];
        Picture_Load(&self->w51D0[side], 0xD6, (void *)lbl_1_data_169D20[team][entry]);
    }
}
#pragma pop
extern s16 *Layout_GetPlace(s32, s32);
/* Swaps the "home" and "visitor" signs under the two teams. */
void TeamSelectMenu_DrawHomeSigns(Screen7606 *self, s32 visitor) {
    s32 i;
    s16 *pos;
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            if (visitor == 0) {
                Picture_Load(&self->signB[i], 0xD6, (void *)0x40152DE4);
                pos = Layout_GetPlace(0xD6, 0x40151A80);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signB[i], pos[0], pos[1]);
                Picture_Load(&self->signD[i], 0xD6, (void *)0x40152E9C);
                pos = Layout_GetPlace(0xD6, 0x40151A84);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signD[i], pos[0], pos[1]);
            } else {
                Picture_Load(&self->signB[i], 0xD6, (void *)0x40152E2C);
                pos = Layout_GetPlace(0xD6, 0x40151A88);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signB[i], pos[0], pos[1]);
                Picture_Load(&self->signD[i], 0xD6, (void *)0x40152EE4);
                pos = Layout_GetPlace(0xD6, 0x40151A8C);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signD[i], pos[0], pos[1]);
            }
        } else {
            if (visitor == 0) {
                Picture_Load(&self->signB[i], 0xD6, (void *)0x40152E2C);
                pos = Layout_GetPlace(0xD6, 0x40151A98);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signB[i], pos[0], pos[1]);
                Picture_Load(&self->signD[i], 0xD6, (void *)0x40152EE4);
                pos = Layout_GetPlace(0xD6, 0x40151A9C);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signD[i], pos[0], pos[1]);
            } else {
                Picture_Load(&self->signB[i], 0xD6, (void *)0x40152DE4);
                pos = Layout_GetPlace(0xD6, 0x40151A90);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signB[i], pos[0], pos[1]);
                Picture_Load(&self->signD[i], 0xD6, (void *)0x40152E9C);
                pos = Layout_GetPlace(0xD6, 0x40151A94);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(&self->signD[i], pos[0], pos[1]);
            }
        }
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows or hides the uniform choice of a side and its arrows. */
extern "C" void TeamSelectMenu_ShowUniformRow(char *arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 off = arg1 * 0x100;
    s32 idx = arg1;
    ((VDelObj75CB *)(arg0 + 0x4FD0 + off))->vf10(arg2);
    ((VDelObj75CB *)(arg0 + 0x51D0 + off))->vf10(arg2);
    idx *= 4;
    off = (arg2 & arg3) != 0;
    (*(VDelObj75CB **)(arg0 + 0x53D0 + idx))->vf10(off);
    (*(VDelObj75CB **)(arg0 + 0x53D8 + idx))->vf10(off);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern u32 League_GetTeamLogoFile(u32);
extern u32 TeamLogo_GetFile(s32);
/* Tells which players have the buttons: both with two persons, one at a time with one. */
void TeamSelectMenu_SetActiveSides(u8 *arg0, s32 arg1) {
    if (gGameState[0xE] == 1) {
        *(s32 *)(arg0 + 0x2964) = 0;
        *(s32 *)(arg0 + 0x2968) = 1;
    } else {
        *(s32 *)(arg0 + 0x2964) = arg1;
        *(s32 *)(arg0 + 0x2968) = arg1;
    }
}

#pragma use_lmw_stmw on
/* Keeps for the match the uniform chosen for each team. */
void TeamSelectMenu_StoreUniforms(u8 *arg0) {
    u8 *q = arg0;
    s32 i;
    for (i = 0; i < 2; i++, q += 4) {
        s32 team = *(s32 *)(q + 0x2954);
        if (Team_IsMii(team) != 0) {
            gGameState[0x18 + i] = (i == 0) ? 0 : 2;
        } else {
            u32 idx = *(u32 *)(q + 0x295C);
            u32 val = *(u32 *)(arg0 + team * 0x1C + (u16)idx * 4 + 0x2980);
            gGameState[0x18 + i] = lbl_1_data_16A0B8[team][(u16)val];
        }
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Slides a piece of the team choice in or out on the left. */
extern "C" void TeamSelectMenu_SlideFromLeft(char *arg0, s32 arg1, VDelObj75CB *arg2) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x55f0, arg2);
    SlideGroup_Start(arg0 + 0x55f0, arg2, arg1, 2, 0, 5);
}
/* Slides a piece of the team choice in or out on the right. */
extern "C" void TeamSelectMenu_SlideFromRight(char *arg0, s32 arg1, VDelObj75CB *arg2) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x55f0, arg2);
    SlideGroup_Start(arg0 + 0x55f0, arg2, arg1, 3, 0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Slides a piece of the team choice in or out at the top. */
extern "C" void TeamSelectMenu_SlideFromTop(char *arg0, s32 arg1, VDelObj75CB *arg2) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x55f0, arg2);
    SlideGroup_Start(arg0 + 0x55f0, arg2, arg1, 0, 0, 5);
}
#pragma cplusplus reset
/* Hides the sliding pieces of the team choice and puts them back in place. */
void TeamSelectMenu_ResetSlides(char *arg0, s32 arg1) {
    SlideGroup_ShowAll(arg0 + 0x55f0);
    SlideGroup_Reset(arg0 + 0x55f0);
}
#pragma cplusplus on
extern "C" void TeamLogo_ShowLeagueTeam(void *, u32);
extern "C" void TeamLogo_SetTeamAndKind(void *, s32, s32);
extern "C" s32 TeamLogo_ShowArrangeTeam(void *, void *);
extern "C" void TeamLogo_ShowDefaultMark(void *, s32, s32);
extern "C" s32 TeamLogo_HasBigMark(void *);
extern "C" void TeamSelectMenu_DrawHomeSigns(Screen7606 *self, s32 visitor);
extern "C" void TeamSelectMenu_ShowUniformRow(char *arg0, s32 arg1, u32 arg2, u32 arg3);
extern "C" void TeamSelectMenu_SetActiveSides(u8 *arg0, s32 arg1);
extern "C" s16 *Layout_GetPlace(s32, s32);
/* Both teams are chosen: shows their names, logos and signs for the match-up. */
extern "C" void TeamSelectMenu_ShowMatchup(Screen7606 *self) {
    s32 i;
    self->f294C[0] = 2;
    self->f294C[1] = 2;
    TeamSelectMenu_SetActiveSides((u8 *)self, 0);
    for (i = 0; i < 2; i++) {
        s16 *pos;
        if (self->f2945 != 0) {
            u32 net;
            if (i == 0) {
                net = League_GetFirstTeam();
            } else {
                net = League_GetSecondTeam();
            }
            TeamLogo_ShowLeagueTeam(self->anim38C0[i], net);
        } else {
            s32 team = self->team[i];
            TeamLogo_SetTeamAndKind(self->anim38C0[i], team, 2);
            if (Team_IsArrange(team) != 0) {
                TeamLogo_ShowArrangeTeam(self->anim38C0[i], (void *)Arrange_GetTeam(team));
            } else if (Team_IsMii(team) != 0) {
                TeamLogo_ShowDefaultMark(self->anim38C0[i], team, i);
            }
        }
        ((VDelObj75CB *)self->logo[i])->vf10(1);
        ((VDelObj75CB *)&self->panel[i])->vf10(0);
        TeamSelectMenu_ShowUniformRow((char *)self, i, 0, 1);
        pos = Layout_GetPlace(0xD6, lbl_1_data_16A240[i]);
        if (TeamLogo_HasBigMark(self->anim38C0[i]) != 0) {
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->anim38C0[i], 5.0f + pos[0], pos[1]);
        } else {
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->anim38C0[i], pos[0], pos[1]);
        }
    }
    TeamSelectMenu_DrawHomeSigns(self, self->side);
}
#pragma cplusplus reset

/* Asks for the big logos of the two teams chosen. */
void TeamSelectMenu_LoadLogos(void *arg0) {
    u8 *q = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++, q += 4) {
        u32 v;
        if (((u8 *)arg0)[0x2945] != 0) {
            if (i == 0) {
                v = League_GetTeamLogoFile(League_GetFirstTeam());
            } else {
                v = League_GetTeamLogoFile(League_GetSecondTeam());
            }
        } else {
            v = TeamLogo_GetFile(*(s32 *)(q + 0x2954));
        }
        if (v != *(u32 *)(q + 0x3404)) {
            *(u32 *)(q + 0x3404) = v;
            if (Scene_AddFile(Scene_GetManager(), *(u32 *)(q + 0x3404)) == 0) {
                *(u32 *)(q + 0x3404) = 0;
            }
        }
    }
}

/* Asks for the picture with the name of the chosen team. */
void TeamSelectMenu_LoadTeamName(u8 *arg0, s32 arg1, s32 team) {
    if (Team_IsArrange(team) != 0) {
        u8 *info;
        if (arg0[0x2945] != 0) {
            info = (u8 *)TeamSelectMenu_GetLeagueTeam(arg0, arg1);
        } else {
            info = (u8 *)Arrange_GetTeam(team);
        }
        if (info[0] == 1 && ((info[0x5D] & 1) == 0 || (info[0x5D] & 0x10) == 0)) {
            if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_rodata_4D490[info[2] - 1]) == 0) {
                Scene_AddFile(Scene_GetManager(), lbl_1_rodata_4D490[info[2] - 1]);
            }
        }
    } else {
        s32 index = team - 1;
        u32 value = lbl_1_rodata_4D490[index];
        if (Scene_IsFileLoaded(Scene_GetManager(), value) == 0) {
            Scene_AddFile(Scene_GetManager(), value);
        }
    }
}

void *TeamSelectMenu_GetLeagueTeam(u8 *, s32);
/* Shows the written logo of the team under the cursor. */
void TeamSelectMenu_DrawWordmark(u8 *arg0, s32 arg1, s32 team) {
    if (Team_IsArrange(team) != 0) {
        u8 *info;
        if (arg0[0x2945] != 0) {
            info = (u8 *)TeamSelectMenu_GetLeagueTeam(arg0, arg1);
        } else {
            info = (u8 *)Arrange_GetTeam(team);
        }
        if (info[0] == 0 || ((info[0x5D] & 1) != 0 && (info[0x5D] & 0x10) != 0)) {
            TeamWordmark_ShowArrangeTeam(((void **)(arg0 + 0x45A0))[arg1], info, 2, 3);
        } else if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_rodata_4D490[info[2] - 1]) != 0) {
            TeamWordmark_ShowArrangeTeam(((void **)(arg0 + 0x45A0))[arg1], info, 2, 3);
        }
    } else {
        void *save = Scene_GetManager();
        s32 index = team - 1;
        if (Scene_IsFileLoaded(save, lbl_1_rodata_4D490[index]) != 0) {
            TeamWordmark_SetTeam(((void **)(arg0 + 0x45A0))[arg1], team);
        }
    }
}

/* Gives the copy of a made-up team that plays a League match, if it is one. */
void *TeamSelectMenu_GetLeagueTeam(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x103B8 + arg1 * 0x2448;
    if (*p != 0) {
        return p;
    }
    return 0;
}
extern f64 Quad_GetScaleX(void *);
extern f64 Quad_GetX(void *);
extern f64 fn_1_E2C10(void *);
extern f32 Math_GetAbsoluteFloat(f32);
/* Size of the map window the two cities must fit in, and its zoom. */
f32 lbl_1_data_16A3CC = 120.0f;
f32 lbl_1_data_16A3D0 = 100.0f;
f32 lbl_1_data_16A3D4 = 1.0f;
/* Aims the map: finds the zoom and the centre that show both teams' cities. */
#pragma push
#pragma fp_contract off
#pragma opt_common_subs off
/* Moves the map so that the cities of both teams can be seen. */
void TeamSelectMenu_AimMap(Screen7606 *self) {
    f32 x[2];
    f32 y[2];
    f32 midY, midX, zoomY, zoom, dx, dy;
    u8 onMap[2];
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 t = self->team[i];
        onMap[i] = 0;
        if (t >= 1 && t <= 30) onMap[i] = 1;
    }
    if (onMap[0] != 0 && onMap[1] != 0) {
        x[0] = TeamSelectMenu_GetClubMapX(self, self->team[0]);
        y[0] = 0.65f * TeamSelectMenu_GetClubMapY(self, self->team[0]);
        x[1] = TeamSelectMenu_GetClubMapX(self, self->team[1]);
        y[1] = 0.65f * TeamSelectMenu_GetClubMapY(self, self->team[1]);
    } else if (onMap[0] != 0) {
        x[0] = TeamSelectMenu_GetClubMapX(self, self->team[0]);
        y[0] = 0.65f * TeamSelectMenu_GetClubMapY(self, self->team[0]);
        x[1] = TeamSelectMenu_GetClubMapX(self, self->team[0]);
        y[1] = 0.65f * TeamSelectMenu_GetClubMapY(self, self->team[0]);
    } else if (onMap[1] != 0) {
        x[0] = TeamSelectMenu_GetClubMapX(self, self->team[1]);
        y[0] = 0.65f * TeamSelectMenu_GetClubMapY(self, self->team[1]);
        x[1] = TeamSelectMenu_GetClubMapX(self, self->team[1]);
        y[1] = 0.65f * TeamSelectMenu_GetClubMapY(self, self->team[1]);
    } else {
        x[0] = y[0] = x[1] = y[1] = 0.0f;
    }
    dx = x[1] - x[0];
    dy = y[1] - y[0];
    if (Math_GetAbsoluteFloat(dx) < 0.1f) {
        dx = 0.1f;
    }
    if (Math_GetAbsoluteFloat(dy) < 0.1f) {
        dy = 0.1f;
    }
    zoom = lbl_1_data_16A3CC / Math_GetAbsoluteFloat(dx);
    zoomY = lbl_1_data_16A3D0 / Math_GetAbsoluteFloat(dy);
    if (zoom > 2.25f) {
        zoom = 2.25f;
    }
    if (zoomY > 2.25f) {
        zoomY = 2.25f;
    }
    if (zoom < 0.55f) {
        zoom = 0.55f;
    }
    if (zoomY < 0.55f) {
        zoomY = 0.55f;
    }
    zoom = zoom < zoomY ? zoom : zoomY;
    zoom *= lbl_1_data_16A3D4;
    self->f14C48[5] = ((f32 (*)(void *))Quad_GetScaleX)(self->w4200);
    self->f14C48[1] = zoom - self->f14C48[5];
    midX = zoom * (-x[0] - 0.5f * dx);
    midY = zoom * (-y[0] - 0.5f * dy);
    self->f14C48[7] = ((f32 (*)(void *))Quad_GetX)(self->w4200);
    self->f14C48[3] = midX - self->f14C48[7];
    self->f14C48[8] = ((f32 (*)(void *))fn_1_E2C10)(self->w4200);
    self->f14C48[4] = midY - self->f14C48[8];
    self->f14C48[2] = -1.0995574f;
    self->f14C48[6] = 1.2f;
    self->f14C48[0] = 0.0f;
}
#pragma pop

extern f64 Quad_GetScaleX(void *);
extern f64 Quad_GetX(void *);
extern f64 fn_1_E2C10(void *);
extern __declspec(section ".data") const f32 lbl_1_data_16A3D8;
extern __declspec(section ".data") const f32 lbl_1_data_16A3DC;
extern __declspec(section ".data") const f32 lbl_1_bss_25A14;
extern f32 lbl_1_data_16A3E0[];
/* Takes the map to its usual place, for League matches and when nothing is chosen. */
void TeamSelectMenu_AimMapAway(Screen7606 *self) {
    self->f14C48[5] = ((f32 (*)(void *))Quad_GetScaleX)(self->w4200);
    self->f14C48[1] = lbl_1_data_16A3D8 - self->f14C48[5];
    self->f14C48[7] = ((f32 (*)(void *))Quad_GetX)(self->w4200);
    self->f14C48[3] = lbl_1_bss_25A14 - self->f14C48[7];
    self->f14C48[8] = ((f32 (*)(void *))fn_1_E2C10)(self->w4200);
    self->f14C48[4] = lbl_1_data_16A3DC - self->f14C48[8];
    self->f14C48[2] = 0.0f;
    self->f14C48[6] = 1.0f;
    self->f14C48[0] = 0.0f;
}
f32 fn_1_7664D4(u8 *arg0);
extern void Screen_SetQuadTiltX(void *, f32);
extern void Quad_SetScaleX(void *, f32);
extern void Quad_SetScaleY(void *, f32);
extern f32 Math_SinFloat(f32);
extern void TexQuad_LoadImage(void *, s32, s32);
extern void TexQuad_LoadPalette(void *, s32, s32);
/* Moves the map towards its goal and keeps the two city marks on it, blinking when both teams share a city. */
#pragma push
#pragma fp_contract off
#pragma inline_depth(smart)
static inline s32 StepNumber(void *step) { return fn_1_8B374(step); }
/* Moves, turns and zooms the map of the team choice little by little. */
void TeamSelectMenu_UpdateMap(Screen7606 *self) {
    f32 turn;
    f32 next;
    f32 goal;
    f32 scale;
    s32 i;
    turn = fn_1_7664D4((u8 *)self->w4200);
    goal = self->f14C48[2];
    if (turn < goal) {
        next = 0.1f + turn;
        goal = next > goal ? goal : next;
        Screen_SetQuadTiltX(self->w4200, goal);
    } else if (turn > goal) {
        next = turn - 0.1f;
        goal = next < goal ? goal : next;
        Screen_SetQuadTiltX(self->w4200, goal);
    }
    Quad_SetScaleX(self->w4200, self->f14C48[5] + self->f14C48[1] * self->f14C48[0]);
    Quad_SetScaleY(self->w4200, self->f14C48[5] + self->f14C48[1] * self->f14C48[0]);
    Quad_SetX(self->w4200, self->f14C48[7] + self->f14C48[3] * self->f14C48[0]);
    Quad_SetY(self->w4200, self->f14C48[8] + self->f14C48[4] * self->f14C48[0]);
    if (self->f14C48[0] < 1.0f) {
        self->f14C48[0] += (*(f32 *)lbl_1_data_16A3E0);
        if (self->f14C48[0] > 1.0f) {
            self->f14C48[0] = 1.0f;
        }
    }
    if (((f32 (*)(void *))Quad_GetScaleX)(self->w4200) >= 1.0f) {
        TexQuad_LoadImage(self->w4200, 0xD6, 0x40236C60);
        TexQuad_LoadPalette(self->w4200, 0xD6, 0x40276EA0);
        TexQuad_SetTexelRect(self->w4200, 0, 0, 0x200, 0x200);
    } else {
        TexQuad_LoadImage(self->w4200, 0xD6, 0x40276EC0);
        TexQuad_LoadPalette(self->w4200, 0xD6, 0x40287100);
        TexQuad_SetTexelRect(self->w4200, 0, 0, 0x100, 0x100);
    }
    scale = ((f32 (*)(void *))Quad_GetScaleX)(self->w4200) > 1.0f ? 1.0f : ((f32 (*)(void *))Quad_GetScaleX)(self->w4200);
    if (((f32 (*)(void *))Quad_GetScaleX)(self->w4200) < 1.0f) {
        scale = ((f32 (*)(void *))Quad_GetScaleX)(self->w4200) + self->f14C48[6] * ((1.0f - ((f32 (*)(void *))Quad_GetScaleX)(self->w4200)) / 0.45f);
    }
    for (i = 0; i < 2; i++) {
        f32 x = TeamSelectMenu_GetClubMapX(self, self->team[i]);
        f32 y = TeamSelectMenu_GetClubMapY(self, self->team[i]);
        Quad_SetX(self->mark[i], x);
        Quad_SetY(self->mark[i], y);
        Quad_SetScaleX(self->mark[i], scale);
        Quad_SetScaleY(self->mark[i], scale);
        if (StepNumber(self->pad0 + 0x2938) != 10 && StepNumber(self->pad0 + 0x2938) != 11) {
            if (self->team[0] == self->team[1] ||
                (self->team[0] == 3 && self->team[1] == 17) || (self->team[0] == 17 && self->team[1] == 3) ||
                (self->team[0] == 6 && self->team[1] == 20) || (self->team[0] == 20 && self->team[1] == 6) ||
                (self->team[0] == 11 && self->team[1] == 28) || (self->team[0] == 28 && self->team[1] == 11) ||
                (self->team[0] == 12 && self->team[1] == 30) || (self->team[0] == 30 && self->team[1] == 12)) {
                f32 phase = 0.1f + self->f2978[i];
                if (phase > 3.1415927f) {
                    phase = 0.0f;
                }
                self->f2978[i] = phase;
                Screen_SetQuadAlpha(self->mark[i], Math_SinFloat(self->f2978[i]));
            } else {
                Screen_SetQuadAlpha(self->mark[i], 1.0f);
            }
        }
    }
}
#pragma pop
#pragma inline_depth(0)

f32 fn_1_7664D4(u8 *arg0) {
    return *(f32 *)(arg0 + 0x1B0);
}

/* Tells how far to the right the city of a club is on the map of the team choice. */
f32 TeamSelectMenu_GetClubMapX(void *arg0, s32 arg1) {
    s32 i = arg1 - 1;
    return lbl_1_data_16A2A8[i].x - lbl_1_rodata_4D5F8;
}

/* Tells how high the city of a club is on the map of the team choice. */
f32 TeamSelectMenu_GetClubMapY(void *arg0, s32 arg1) {
    s32 i = arg1 - 1;
    return -(lbl_1_data_16A2A8[i].y - lbl_1_rodata_4D5F8);
}

void *TeamSelectMenu_Destroy(Screen7606 *self, s32 kind);
void fn_1_76652C(u8 *arg0) {
    ((void (*)(u8 *))TeamSelectMenu_Destroy)(arg0 - 0x2938);
}

__declspec(section ".data") const f32 lbl_1_data_16A3D8 = 0.45f;
__declspec(section ".data") const f32 lbl_1_data_16A3DC = -10.0f;
f32 lbl_1_data_16A3E0[2] = { 0.1f, 0.0f };
s32 lbl_1_bss_25A10[1];
__declspec(section ".data") const f32 lbl_1_bss_25A14;

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern int Screen_AreFilesReady();
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_1433C(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
MenuCallback lbl_1_data_16A3E8[62] = {
    0, 0, (MenuCallback)TeamSelectMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C, (MenuCallback)MenuScreen_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)TeamSelectMenu_LoadFiles,
    (MenuCallback)TeamSelectMenu_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)TeamSelectMenu_Build, (MenuCallback)TeamSelectMenu_WaitFigures,
    (MenuCallback)TeamSelectMenu_UpdateStep, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)TeamSelectMenu_WaitMiis, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)TeamSelectMenu_SlideFiguresIn, (MenuCallback)MenuScreen_Refresh,
    (MenuCallback)Screen_StartSlideIn, (MenuCallback)TeamSelectMenu_StartEnter, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308, (MenuCallback)TeamSelectMenu_SlideFiguresOut,
    (MenuCallback)TeamSelectMenu_StoreTeams, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)TeamSelectMenu_StartLeave, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, 0, 0,
    (MenuCallback)fn_1_76652C, 0, 0, 0, 0,
};
