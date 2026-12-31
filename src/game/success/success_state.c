/* Functions from 0x00224BD0 to 0x0022B43C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *memset(void *, int, unsigned long);

static s32 sceneFiles_227468[4] = { 0x1017, 0x10B6, 0, 0 };
static s32 capJoints_227468[5][2][2] = { { { 0x40001F8C, 0x4000318C }, { 0x40001780, 0x40002980 } }, { { 0x40002128, 0x40003328 }, { 0x4000191C, 0x40002B1C } }, { { 0x400022C4, 0x400034C4 }, { 0x40001AB8, 0x40002CB8 } }, { { 0x400025FC, 0x400037FC }, { 0x40001C54, 0x40002E54 } }, { { 0x40002460, 0x40003660 }, { 0x40001DF0, 0x40002FF0 } } };
static s32 crownJoints_227468[3] = { 0x4005438C, 0x40054490, 0x40054594 };
static s32 iconPlates_227468[3] = { 0x4005F77C, 0x4005F834, 0x4005F8EC };
static s32 iconPictures_227468[6] = { 0x4005FB74, 0x4005FA30, 0x4005FA9C, 0x4005FB08, 0x4005FB74, 0 };
static s32 iconJoints_227468[4] = { 0x4005F440, 0x4005F444, 0x4005F448, 0 };
static s32 rowJoints_227468[4] = { 0x40063D20, 0x40063D24, 0x40063D28, 0 };
static s32 teamPictures_227468[6] = { 0x400649F0, 0x400649F0, 0x40064A5C, 0x40064AC8, 0x40064B34, 0x40064BA0 };
static s32 teamJoints_227468[4] = { 0x40064880, 0x40064884, 0x40064888, 0 };
static s32 digitPictures_227468[12] = { 0x4005CF00, 0x4005CF6C, 0x4005CFD8, 0x4005D044, 0x4005D0B0, 0x4005D11C, 0x4005D188, 0x4005D1F4, 0x4005D260, 0x4005D2CC, 0x4005CE28, 0x4005CE94 };
static s32 scoreJoints_227468[4] = { 0x40064400, 0x40064408, 0x40064410, 0 };
static s32 digitJoints_227468[3][4] = { { 0x4005CAE0, 0x4005CAE4, 0x4005CAE8, 0x4005CAEC }, { 0x4005CAF0, 0x4005CAF4, 0x4005CAF8, 0x4005CAFC }, { 0x4005CB00, 0x4005CB04, 0x4005CB08, 0x4005CB0C } };
static void *ballJoints_227468[6] = { (void *)0x40043CA0, (void *)0x40043CA8, (void *)0x40043CB0, (void *)0x40043CB8, (void *)0x40043CC0, 0 };
static s32 tbl22A[10] = { 0x40064800, 0x4006F020, 0x4006F060, 0x4006F0A0, 0x4006F0E0, 0x4006F120, 0x4006F160, 0x4006F1E0, 0x4006F220, 0x4006F1A0 };

#pragma dont_inline on
extern s32 Rand_Range(s32);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off
static inline s32 fn_1_225154_RandRange(s32 lo, s32 hi) {
    s32 range = hi - lo;
    if (range == 0) {
        return lo;
    }
    return lo + Rand_Range(range);
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* lbl_1_bss_BA58 as the structure it is: the byte array above makes every store look like it could change it */
typedef struct {
    u8 pad0[0xFE];
    u8 unkFE;
    u8 padFF[0x139 - 0xFF];
    u8 unk139_0 : 4;
    u8 unk139_4 : 1;
    u8 unk139_5 : 3;
    u8 pad13A[0x13D - 0x13A];
    u8 unk13D;
    u8 unk13E;
    u8 pad13F[0x141 - 0x13F];
    u8 unk141;
    u8 unk142;
    u8 pad143[0x2C48 - 0x143];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 pad2C4B[0x2D58 - 0x2C4B];
} StateBA58;
#pragma cplusplus on
namespace qBA58 { extern "C" StateBA58 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {

}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { f32 x; f32 y; } __attribute__((aligned(16))) Point_228110;

#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
extern "C" s32 Rand_Range(s32);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V22A684;

#pragma opt_propagation off
#pragma pool_data off

#pragma pool_data reset
#pragma opt_propagation reset
#pragma pool_data off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma pool_data reset

extern u8 abs(s32);
#define SET22AC78(K, V, B) \
    s->e[n].kind = K; \
    s->e[n].lv = V; \
    if (s->e[n].lv > 99) { \
        s->e[n].lv = 99; \
    } \
    if (B != 0) { \
        s->e[n].bonus = abs(B); \
        if (s->e[n].bonus > s->e[n].lv) { \
            s->e[n].bonus = s->e[n].lv; \
        } \
    }

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

static inline void fn_1_22B3A8_SetDefaults(u8 *a, u8 *b) {
    *(s16 *)(a + 0x104) = 0;
    b[5] = 1;
}

/* The match's globals: this file defines them; the static initialiser fn_1_22B43C, right after, builds the first one. */
#pragma cplusplus on
extern "C" {
u8 lbl_1_bss_BA48[0x10];
u8 lbl_1_bss_BA58[0x2D58];
u8 lbl_1_bss_E7B0[0x10];
u8 lbl_1_bss_E7C0[0x5A];
u8 lbl_1_bss_E820[0x30];
u8 lbl_1_bss_E850[4];
u8 lbl_1_bss_E854[4];
u8 lbl_1_bss_E858[4];
}
#pragma cplusplus reset
void Success_ClearState(void) {
    memset(lbl_1_bss_BA58, 0, sizeof(lbl_1_bss_BA58));
    memset(lbl_1_bss_E7B0, 0, sizeof(lbl_1_bss_E7B0));
    memset(lbl_1_bss_E7C0, 0, sizeof(lbl_1_bss_E7C0));
    memset(lbl_1_bss_E820, 0, sizeof(lbl_1_bss_E820));
    memset(lbl_1_bss_E858, 0, sizeof(lbl_1_bss_E858));
    *(s16 *)(lbl_1_bss_BA58 + 0x104) = 0;
    lbl_1_bss_E7B0[5] = 1;
}

