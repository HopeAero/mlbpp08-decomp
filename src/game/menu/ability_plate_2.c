/* ClippedParts, Text and SlidePieces. Code from 0x232828 to 0x232AAC of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/roster/player_code.h"

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void *AbilityPlate_Create(void *);
#pragma cplusplus on
class Obj232A2C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void *, int);
};
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SlidePieces_DestroyLink(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *ClippedParts_DestroyLink(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on

extern void ClippedParts_ClearPlace(s32 *);
extern void ClippedParts_SetPlace(s32 *, s32 *);
extern s32 *ClippedParts_GetEntry(void *);
extern void ClippedParts_MoveNext(s32 *, s32 *, int);

/* Empties a place of the list of clipped parts. */
void ClippedParts_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of the list of clipped parts. */
void ClippedParts_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the part at a place of the list of clipped parts. */
extern "C" s32 *ClippedParts_GetEntry(void *arg0) {
    return (*(VObj231524 **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
struct T232854Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void ClippedParts_CopyPlace(s32 *, s32 *);
/* Goes to the next place of the list of clipped parts and gives the one before. */
extern "C" void ClippedParts_MoveNext(s32 *arg0, s32 *arg1, int arg2) {
    ClippedParts_CopyPlace(arg0, arg1);
    *(void **)arg1 = (*(T232854Obj **)arg1)->vf10();
}
#pragma cplusplus reset

/* Makes a new place of the list of clipped parts equal to another one. */
void ClippedParts_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

int fn_1_2328A4(int* arg0) { return arg0[1]; }

s32 fn_1_2328AC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_2328B4(void *arg0) {
    return (char *)arg0 + 0xC;
}

int fn_1_2328BC(int* arg0) { return arg0[1]; }

s32 fn_1_2328C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_2328CC(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Destroys a link of that list. */
void *SlidePieces_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys a link of the list of clipped parts. */
void *ClippedParts_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *Text_GetAbilityHelpByNumber(s32);
/* Gives the text that explains a special ability at its level. */
void *Text_GetAbilityHelp(s32 arg0, u8 arg1) {
    static const s32 lineIds[17][6] = {
        { 2, 0, 1, 2, 3, 4 },
        { 7, 5, 6, 7, 8, 9 },
        { 11, 10, 10, 11, 12, 12 },
        { 14, 13, 13, 14, 15, 15 },
        { 17, 16, 16, 17, 18, 18 },
        { 20, 19, 19, 20, 21, 21 },
        { 23, 22, 22, 23, 24, 24 },
        { 26, 25, 25, 26, 27, 27 },
        { 26, 25, 25, 26, 27, 27 },
        { 29, 28, 28, 29, 30, 30 },
        { 32, 31, 31, 32, 33, 33 },
        { 35, 34, 34, 35, 35, 35 },
        { 37, 36, 36, 37, 38, 38 },
        { 40, 39, 39, 40, 41, 41 },
        { 46, 45, 45, 46, 47, 47 },
        { 49, 48, 48, 49, 50, 50 },
        { 52, 51, 51, 52, 53, 53 }
    };
    static const s32 line14Ids[6] = { 43, 42, 42, 43, 44, 44 };
    static const s32 otherIds[118] = {
        55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66,
        67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78,
        79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90,
        91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102,
        103, 104, 105, 106, 107, 108, 109, 111, 112, 113, 114, 115,
        116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127,
        128, 129, 130, 131, 132, 133, 134, 170, 135, 136, 137, 138,
        139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150,
        151, 152, 153, 154, 155, 156, 157, 158, 159, 160, 161, 162,
        163, 164, 165, 166, 167, 168, 169, 110, 171, 172
    };
    s32 id;
    if (arg0 < 0x12) {
        if ((s32)*(u8 *)Text_GetLanguage() == 1 && arg0 == 0xE) {
            id = line14Ids[arg1];
        } else {
            id = lineIds[(u32)(arg0 - 1)][arg1];
        }
    } else {
        if ((s32)*(u8 *)Text_GetLanguage() == 1 && arg0 == 0x48) {
            id = 0x6E;
        } else {
            id = otherIds[(u32)(arg0 - 0x12)];
        }
    }
    return Text_GetAbilityHelpByNumber(id);
}

extern void *lbl_1_data_60568[174];
/* Gives one of the texts that explain the abilities, by its place. */
void *Text_GetAbilityHelpByNumber(s32 arg0) {
    return lbl_1_data_60568[arg0];
}

#pragma cplusplus on
/* Makes the plate where a special ability is written. */
extern "C" void *AbilityPlate_New(void *arg0) {
    Obj232A2C *p = (Obj232A2C *)Memory_NewInHeap(0x6e0, 1);
    if (p != 0) {
        p = (Obj232A2C *)AbilityPlate_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    p->vf6(arg0, -1);
    return p;
}

#pragma cplusplus on
/* Prepares the plate of an ability: back, frame, name, icon and mark. */
extern "C" void *AbilityPlate_Create(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
void *AbilityPlate_Create(void *);

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
const u8 lbl_1_rodata_1BB78[48] = { /* Terrible in the clutch. */
    0, 239, 1, 0, 1, 13, 1, 13, 1, 4, 0, 253, 1, 7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254,
    1, 7, 1, 16, 1, 15, 0, 254, 1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BBA8[40] = { /* Poor in the clutch. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 7, 1, 16, 1, 15, 0,
    254, 1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BBD0[40] = { /* Avg. in the clutch. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 7, 1, 16, 1, 15, 0, 254,
    1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BBF8[40] = { /* Good in the clutch. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 7, 1, 16, 1, 15, 0,
    254, 1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BC20[44] = { /* Great in the clutch. */
    0, 226, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 7, 1, 16, 1, 15,
    0, 254, 1, 3, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BC4C[52] = { /* Terrible versus lefties. */
    0, 239, 1, 0, 1, 13, 1, 13, 1, 4, 0, 253, 1, 7, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7,
    1, 0, 1, 1, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BC80[44] = { /* Poor versus lefties. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1, 4,
    1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BCAC[44] = { /* Avg. versus lefties. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1, 4,
    1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BCD8[44] = { /* Good versus lefties. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1,
    4, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BD04[44] = { /* Great versus lefties. */
    0, 226, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1,
    15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BD30[68] = { /* Poor when fielding 2nd position. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1,
    2, 0, 0, 0, 205, 1, 9, 0, 255, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BD74[68] = { /* Avg. when fielding 2nd position. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1,
    2, 0, 0, 0, 205, 1, 9, 0, 255, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1BDB8[68] = { /* Good when fielding 2nd position. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 205, 1, 9, 0, 255, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0,
    0
};
const u8 lbl_1_rodata_1BDFC[52] = { /* Low injury resistance. */
    0, 231, 1, 10, 1, 18, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0, 1, 13, 1, 0, 1, 14, 1, 4, 1, 14, 1, 15,
    0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1BE30[48] = { /* Avg. injury resistance. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0, 1, 13, 1, 0, 1, 14, 1, 4, 1, 14,
    1, 15, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BE60[48] = { /* High injury resistance. */
    0, 227, 1, 4, 1, 2, 1, 3, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0, 1, 13, 1, 0, 1, 14, 1, 4, 1, 14, 1,
    15, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BE90[48] = { /* Poor at stealing bases. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 252, 1, 15, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 1, 4, 1, 9, 1, 2, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BEC0[48] = { /* Avg. at stealing bases. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 0, 252, 1, 15, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 1, 4, 1, 9, 1, 2, 0, 0,
    0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BEF0[48] = { /* Good at stealing bases. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 1, 4, 1, 9, 1, 2, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BF20[44] = { /* Poor at base running. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9,
    1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BF4C[44] = { /* Avg. at base running. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1,
    9, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BF78[48] = { /* Good at base running. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9,
    1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1BFA8[48] = { /* Poor throwing accuracy. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 254, 0,
    254, 1, 16, 1, 13, 0, 252, 0, 254, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1BFD8[48] = { /* Avg. throwing accuracy. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 254, 0,
    254, 1, 16, 1, 13, 0, 252, 0, 254, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C008[48] = { /* Good throwing accuracy. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 254, 0,
    254, 1, 16, 1, 13, 0, 252, 0, 254, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C038[136] = { /* Abilities increase/decrease greatly when in\nGood or Bad Condition. */
    0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1,
    14, 1, 0, 0, 30, 0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15,
    1, 7, 1, 20, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 4, 1, 9, 31, 254, 0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1,
    10, 1, 13, 0, 0, 0, 221, 0, 252, 0, 255, 0, 0, 0, 222, 1, 10, 1, 9, 0, 255, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0,
    4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C0C0[36] = { /* Somewhat streaky. */
    0, 238, 1, 10, 1, 8, 1, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 0, 1, 14, 1, 15, 1, 13, 1, 0, 0, 252, 1, 6, 1, 20, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_1C0E4[116] = { /* Abilities do not decrease so much when\nCondition is poor. */
    0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0, 0, 255, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0,
    0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 14, 1, 10, 0, 0, 1, 8, 1, 16, 0, 254, 1, 3, 0,
    0, 1, 18, 1, 3, 1, 0, 1, 9, 31, 254, 0, 222, 1, 10, 1, 9, 0, 255, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 4, 1,
    14, 0, 0, 1, 11, 1, 10, 1, 10, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C158[96] = { /* Poor pitching with runners in scoring position. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13,
    1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C1B8[96] = { /* Avg. pitching with runners in scoring position. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13,
    1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C218[96] = { /* Good pitching with runners in scoring position. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1,
    15, 1, 3, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 14, 0, 254, 1, 10, 1,
    13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C278[56] = { /* Poor versus lefty batters. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1,
    20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C2B0[56] = { /* Avg. versus lefty batters. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1, 20,
    0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C2E8[56] = { /* Good versus lefty batters. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1,
    20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C320[72] = { /* Poor pitching with runners on base. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_1C368[72] = { /* Good pitching with runners on base. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1,
    15, 1, 3, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1,
    0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C3B0[76] = { /* Poor pitching after giving up a hit. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 1, 1,
    15, 1, 0, 1, 13, 0, 0, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 0, 0, 1, 3, 1, 4,
    1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C3FC[76] = { /* Avg. pitching after giving up a hit. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 1, 1, 15,
    1, 0, 1, 13, 0, 0, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 0, 0, 1, 3, 1, 4, 1,
    15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C448[76] = { /* Good pitching after giving up a hit. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 1, 1,
    15, 1, 0, 1, 13, 0, 0, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 0, 0, 1, 3, 1, 4,
    1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C494[46] = { /* Poor life on fastball. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15,
    0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C4C4[46] = { /* Avg. life on fastball. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0,
    253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C4F4[46] = { /* Good life on fastball. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15,
    0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C524[46] = { /* Poor life on fastball. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15,
    0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C554[46] = { /* Avg. life on fastball. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0,
    253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C584[46] = { /* Good life on fastball. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15,
    0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C5B4[60] = { /* Poor spin on breaking balls. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 14, 1, 11, 1, 4, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0,
    252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C5F0[60] = { /* Avg. spin on breaking balls. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 14, 1, 11, 1, 4, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252,
    1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C62C[60] = { /* Good spin on breaking balls. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 14, 1, 11, 1, 4, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0,
    252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C668[76] = { /* Poor quick release, prone to steals. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 0, 0, 1, 13, 1, 0, 1, 7, 1, 0, 0, 252, 1,
    14, 1, 0, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10, 1, 9, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1,
    7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C6B4[92] = { /* Avg. quick release, somewhat prone to steals. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 0, 0, 1, 13, 1, 0, 1, 7, 1, 0, 0, 252, 1, 14,
    1, 0, 0, 3, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 0, 1, 11, 1, 13, 1, 10, 1, 9, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C710[84] = { /* Good quick release, not prone to steals. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 0, 0, 1, 13, 1, 0, 1, 7, 1, 0, 0, 252, 1,
    14, 1, 0, 0, 3, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 11, 1, 13, 1, 10, 1, 9, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    14, 1, 15, 1, 0, 0, 252, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C764[68] = { /* Slow to recover from being tired. */
    0, 238, 1, 7, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1,
    1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 4, 1, 13, 1, 0, 0, 255, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_1C7A8[80] = { /* Avg. speed to recover from being tired. */
    0, 220, 1, 17, 1, 2, 0, 4, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0,
    254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1,
    15, 1, 4, 1, 13, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C7F8[72] = { /* Quick to recover from being tired. */
    0, 236, 1, 16, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0,
    0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 4, 1, 13, 1, 0, 0, 255, 0, 4,
    255, 255, 0, 0
};
const u8 lbl_1_rodata_1C840[16] = { 0, 233, 1, 10, 1, 9, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0 }; /* None. */
const u8 lbl_1_rodata_1C850[32] = { /* Gets many hits. */
    0, 226, 1, 0, 1, 15, 1, 14, 0, 0, 1, 8, 0, 252, 1, 9, 1, 20, 0, 0, 1, 3, 1, 4, 1, 15, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C870[44] = { /* Gets many home runs. */
    0, 226, 1, 0, 1, 15, 1, 14, 0, 0, 1, 8, 0, 252, 1, 9, 1, 20, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16,
    1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C89C[52] = { /* Hits well to all fields. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C8D0[72] = { /* Good at hitting to the opp. field. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1,
    15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 11, 1, 11, 0, 4, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4,
    255, 255, 0, 0
};
const u8 lbl_1_rodata_1C918[48] = { /* Heats up with each hit. */
    0, 227, 1, 0, 0, 252, 1, 15, 1, 14, 0, 0, 1, 16, 1, 11, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 0, 0, 252, 0,
    254, 1, 3, 0, 0, 1, 3, 1, 4, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1C948[56] = { /* Has excellent bat control. */
    0, 227, 0, 252, 1, 14, 0, 0, 1, 0, 1, 19, 0, 254, 1, 0, 1, 7, 1, 7, 1, 0, 1, 9, 1, 15, 0, 0, 0, 253, 0, 252, 1,
    15, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1C980[36] = { /* Good at bunting. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 1, 4, 1, 9, 1, 2, 0, 4,
    255, 255, 0, 0
};
const u8 lbl_1_rodata_1C9A4[36] = { /* Great at bunting. */
    0, 226, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 0, 252, 1, 15, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 1, 4, 1, 9, 1, 2, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_1C9C8[56] = { /* Fast start from home plate. */
    0, 225, 0, 252, 1, 14, 1, 15, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1,
    3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 15, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CA00[72] = { /* Very fast start from home plate. */
    0, 241, 1, 0, 1, 13, 1, 20, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 0, 0, 1,
    1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 15, 1, 0, 0, 4, 255, 255, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1CA48[80] = { /* Hits well if previous batter got a hit. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 4, 1, 1, 0, 0, 1, 11, 1, 13, 1, 0, 1, 17, 1,
    4, 1, 10, 1, 16, 1, 14, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 2, 1, 10, 1, 15, 0, 0, 0, 252,
    0, 0, 1, 3, 1, 4, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CA98[80] = { /* Good versus the pitcher's first pitch. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1,
    11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 0, 1, 11, 1,
    4, 1, 15, 0, 254, 1, 3, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1CAE8[56] = { /* Good at getting on base. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 1, 2, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1,
    10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1CB20[56] = { /* Bats poorly with 2 strikes. */
    0, 221, 0, 252, 1, 15, 1, 14, 0, 0, 1, 11, 1, 10, 1, 10, 1, 13, 1, 7, 1, 20, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0,
    0, 0, 205, 0, 0, 1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CB58[76] = { /* Hits well when the bases are loaded. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 7, 1, 10, 0, 252, 0, 255, 1, 0,
    0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1CBA4[54] = { /* Hits well to end the game. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 1, 9, 0, 255, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CBDC[62] = { /* Hits well when team is losing. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 0, 0,
    252, 1, 8, 0, 0, 1, 4, 1, 14, 0, 0, 1, 7, 1, 10, 1, 14, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CC1C[44] = { /* Good pinch hitter. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 4, 1, 9, 0, 254, 1, 3, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1,
    13, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1CC48[48] = { /* Makes pitchers nervous. */
    0, 232, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 9, 1, 0,
    1, 13, 1, 17, 1, 10, 1, 16, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CC78[84] = { /* Hits often to the same side he bats from. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 1, 15, 1, 0, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 14, 0, 252, 1, 8, 1, 0, 0, 0, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15,
    1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CCCC[68] = { /* Smart hitter with a great swing. */
    0, 238, 1, 8, 0, 252, 1, 13, 1, 15, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3,
    0, 0, 0, 252, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1CD10[40] = { /* Top class fielding. */
    0, 239, 1, 10, 1, 11, 0, 0, 0, 254, 1, 7, 0, 252, 1, 14, 1, 14, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1,
    9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CD38[64] = { /* Good at catching barehanded. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2,
    0, 0, 0, 253, 0, 252, 1, 13, 1, 0, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1CD78[72] = { /* Scramble high up the outfield wall. */
    0, 238, 0, 254, 1, 13, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 0, 1, 16, 1, 11, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 18, 0, 252, 1, 7, 1, 7,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_1CDC0[76] = { /* Makes errors in pressure situations. */
    0, 232, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11,
    1, 13, 1, 0, 1, 14, 1, 14, 1, 16, 1, 13, 1, 0, 0, 0, 1, 14, 1, 4, 1, 15, 1, 16, 0, 252, 1, 15, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1CE0C[78] = { /* Low and fast throws from the outfield. */
    0, 231, 1, 10, 1, 18, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 13, 1,
    10, 1, 18, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1,
    4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CE5C[54] = { /* Easily turns double plays. */
    0, 224, 0, 252, 1, 14, 1, 4, 1, 7, 1, 20, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 1, 14, 0, 0, 0, 255, 1, 10, 1, 16, 0,
    253, 1, 7, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CE94[60] = { /* Slides to beat a close play. */
    0, 238, 1, 7, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 252, 1, 15, 0, 0, 0, 252, 0,
    0, 0, 254, 1, 7, 1, 10, 1, 14, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1CED0[64] = { /* Sends catcher flying to score. */
    0, 238, 1, 0, 1, 9, 0, 255, 1, 14, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 1, 1, 1, 7, 1,
    20, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1CF10[96] = { /* Breaks up double plays when running from first. */
    0, 221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 14, 0, 0, 1, 16, 1, 11, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 0,
    0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9,
    1, 2, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CF70[72] = { /* Makes comments to unsettle hitters. */
    0, 232, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0, 0, 254, 1, 10, 1, 8, 1, 8, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 16, 1, 9, 1, 14, 1, 0, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1,
    14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1CFB8[76] = { /* Protects the plate to impede runners. */
    0, 235, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1,
    15, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 8, 1, 11, 1, 0, 0, 255, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0,
    1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D004[60] = { /* Good at helping his pitcher. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 1, 3, 1, 0, 1, 7, 1, 11, 1, 4, 1, 9, 1, 2, 0, 0, 1, 3,
    1, 4, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D040[60] = { /* Great at helping his pitcher. */
    0, 226, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 0, 252, 1, 15, 0, 0, 1, 3, 1, 0, 1, 7, 1, 11, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D07C[60] = { /* Good control on low pitches. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 1, 10, 1, 9, 0, 0, 1,
    7, 1, 10, 1, 18, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D0B8[72] = { /* Hard pitch to hit into a fly ball. */
    0, 227, 0, 252, 1, 13, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 4, 1,
    15, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 1, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0,
    4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D100[72] = { /* Easy pitch to hit into a fly ball. */
    0, 224, 0, 252, 1, 14, 1, 20, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 4, 1,
    15, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 1, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0,
    4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D148[100] = { /* If misthrown, probably won't go down the middle. */
    0, 228, 1, 1, 0, 0, 1, 8, 1, 4, 1, 14, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10,
    0, 253, 0, 252, 0, 253, 1, 7, 1, 20, 0, 0, 1, 18, 1, 10, 1, 9, 0, 38, 1, 15, 0, 0, 1, 2, 1, 10, 0, 0, 0, 255, 1,
    10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 4, 0, 255, 0, 255, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D1AC[94] = { /* If misthrown, could easily go down the middle. */
    0, 228, 1, 1, 0, 0, 1, 8, 1, 4, 1, 14, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 3, 0, 0, 0, 254, 1, 10, 1, 16,
    1, 7, 0, 255, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 7, 1, 20, 0, 0, 1, 2, 1, 10, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 4, 0, 255, 0, 255, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D20C[68] = { /* Pitches poorly to close out game. */
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0, 1, 11, 1, 10, 1, 10, 1, 13, 1, 7, 1, 20, 0, 0, 1, 15, 1,
    10, 0, 0, 0, 254, 1, 7, 1, 10, 1, 14, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_1D250[40] = { /* Walks many batters. */
    0, 242, 0, 252, 1, 7, 1, 6, 1, 14, 0, 0, 1, 8, 0, 252, 1, 9, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1,
    13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D278[72] = { /* Plays well in the latter innings. */
    0, 235, 1, 7, 0, 252, 1, 20, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 1, 7, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_1D2C0[64] = { /* Slow at getting things started. */
    0, 238, 1, 7, 1, 10, 1, 18, 0, 0, 0, 252, 1, 15, 0, 0, 1, 2, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15,
    1, 3, 1, 4, 1, 9, 1, 2, 1, 14, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D300[64] = { /* Pitches well with two strikes. */
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3,
    0, 0, 1, 15, 1, 18, 1, 10, 0, 0, 1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D340[52] = { /* Good at checking runners. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 0, 254, 1, 3, 1, 0, 0, 254, 1, 6, 1, 4, 1, 9, 1, 2, 0,
    0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D374[110] = { /* Pitching motion same for fastballs and breaking balls. */
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 8, 1, 10, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 14,
    0, 252, 1, 8, 1, 0, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252,
    1, 7, 1, 7, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D3E4[92] = { /* Good at fielding balls hit right back to him. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0,
    0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 253,
    0, 252, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 4, 1, 8, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D440[76] = { /* Manages to win lots of games somehow. */
    0, 232, 0, 252, 1, 9, 0, 252, 1, 2, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 18, 1, 4, 1, 9, 0, 0, 1, 7, 1, 10,
    1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 3, 1,
    10, 1, 18, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D48C[78] = { /* Manages to lose lots of games somehow. */
    0, 232, 0, 252, 1, 9, 0, 252, 1, 2, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1, 10, 1, 14, 1, 0, 0, 0, 1, 7,
    1, 10, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0,
    1, 3, 1, 10, 1, 18, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D4DC[76] = { /* Loses his cool when pitches are hit. */
    0, 231, 1, 10, 1, 14, 1, 0, 1, 14, 0, 0, 1, 3, 1, 4, 1, 14, 0, 0, 0, 254, 1, 10, 1, 10, 1, 7, 0, 0, 1, 18, 1, 3,
    1, 0, 1, 9, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1, 4, 1,
    15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D528[68] = { /* Pitches full of fighting spirit. */
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 1,
    4, 1, 2, 1, 3, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 14, 1, 11, 1, 4, 1, 13, 1, 4, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D56C[68] = { /* Does not show fatigue or emotion. */
    0, 223, 1, 10, 1, 0, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 3, 1, 10, 1, 18, 0, 0, 1, 1, 0, 252, 1,
    15, 1, 4, 1, 2, 1, 16, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 0, 1, 8, 1, 10, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_1D5B0[48] = { /* Makes batters nervous. */
    0, 232, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 9, 1, 0, 1,
    13, 1, 17, 1, 10, 1, 16, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D5E0[172] = { /* The pitched ball spins like a gyroscope, making\nthe ball appear to be moving faster. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0,
    0, 1, 14, 1, 11, 1, 4, 1, 9, 1, 14, 0, 0, 1, 7, 1, 4, 1, 6, 1, 0, 0, 0, 0, 252, 0, 0, 1, 2, 1, 20, 1, 13, 1, 10,
    1, 14, 0, 254, 1, 10, 1, 11, 1, 0, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 0,
    253, 1, 0, 0, 0, 1, 8, 1, 10, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 1, 0, 1, 13, 0, 4, 255,
    255, 0, 0
};
const u8 lbl_1_rodata_1D68C[92] = {
    0, 225, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 15, 1, 4, 1,
    8, 1, 0, 1, 14, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 0, 41, 1,
    10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 14, 1, 4, 0, 255, 1, 0, 0, 42, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D6E8[92] = {
    0, 225, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 15, 1, 4, 1,
    8, 1, 0, 1, 14, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 0, 41, 1,
    10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 14, 1, 4, 0, 255, 1, 0, 0, 42, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D744[76] = { /* Relaxes too much versus weak batters. */
    0, 237, 1, 0, 1, 7, 0, 252, 1, 19, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 1, 10, 0, 0, 1, 8, 1, 16, 0, 254, 1, 3, 0,
    0, 1, 17, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 18, 1, 0, 0, 252, 1, 6, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15,
    1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D790[60] = { /* Extremely popular with fans. */
    0, 224, 1, 19, 1, 15, 1, 13, 1, 0, 1, 8, 1, 0, 1, 7, 1, 20, 0, 0, 1, 11, 1, 10, 1, 11, 1, 16, 1, 7, 0, 252, 1,
    13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 1, 0, 252, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D7CC[46] = { /* Hits with power often. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 11, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 1, 10,
    1, 1, 1, 15, 1, 0, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D7FC[92] = { /* Hits the ball often with the bat's sweetspot. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 10, 1, 1, 1, 15,
    1, 0, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 38, 1, 14,
    0, 0, 1, 14, 1, 18, 1, 0, 1, 0, 1, 15, 1, 14, 1, 11, 1, 10, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D858[88] = { /* From the first pitch on, hits aggressively. */
    0, 225, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 0, 1, 11, 1, 4,
    1, 15, 0, 254, 1, 3, 0, 0, 1, 10, 1, 9, 0, 3, 0, 0, 1, 3, 1, 4, 1, 15, 1, 14, 0, 0, 0, 252, 1, 2, 1, 2, 1, 13,
    1, 0, 1, 14, 1, 14, 1, 4, 1, 17, 1, 0, 1, 7, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D8B0[76] = { /* Has a good eye, waits for his pitch. */
    0, 227, 0, 252, 1, 14, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 0, 1, 20, 1, 0, 0, 3, 0, 0, 1,
    18, 0, 252, 1, 4, 1, 15, 1, 14, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D8FC[54] = { /* Aggressively steals bases. */
    0, 220, 1, 2, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 17, 1, 0, 1, 7, 1, 20, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252,
    1, 7, 1, 14, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1D934[70] = { /* Does not try to steal bases often. */
    0, 223, 1, 10, 1, 0, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 15, 1, 13, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    14, 1, 15, 1, 0, 0, 252, 1, 7, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 1, 10, 1, 1, 1, 15, 1, 0, 1, 9,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_1D97C[52] = { /* Aggressively runs bases. */
    0, 220, 1, 2, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 17, 1, 0, 1, 7, 1, 20, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D9B0[44] = { /* Aggressively fields. */
    0, 220, 1, 2, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 17, 1, 0, 1, 7, 1, 20, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1D9DC[52] = { /* Throws mostly fastballs. */
    0, 239, 1, 3, 1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1,
    14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DA10[60] = { /* Throws mostly breaking balls. */
    0, 239, 1, 3, 1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 1, 7, 1, 20, 0, 0, 0, 253, 1, 13, 1,
    0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DA4C[52] = { /* Pitches at a quick tempo. */
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 0, 252, 0, 0, 1, 12, 1, 16, 1, 4, 0,
    254, 1, 6, 0, 0, 1, 15, 1, 0, 1, 8, 1, 11, 1, 10, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DA80[96] = { /* Batting results influences the team's morale. */
    0, 221, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 13, 1, 0, 1, 14, 1, 16, 1, 7, 1, 15, 1, 14, 0, 0, 1, 4,
    1, 9, 1, 1, 1, 7, 1, 16, 1, 0, 1, 9, 0, 254, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1,
    8, 0, 38, 1, 14, 0, 0, 1, 8, 1, 10, 1, 13, 0, 252, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1DAE0[56] = { /* Improves the team's morale. */
    0, 228, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8,
    0, 38, 1, 14, 0, 0, 1, 8, 1, 10, 1, 13, 0, 252, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DB18[56] = { /* Worsens the team's morale. */
    0, 242, 1, 10, 1, 13, 1, 14, 1, 0, 1, 9, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 38,
    1, 14, 0, 0, 1, 8, 1, 10, 1, 13, 0, 252, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DB50[52] = { /* Bunts to advance runners. */
    0, 221, 1, 16, 1, 9, 1, 15, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0,
    0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DB84[68] = { /* Does not bunt to advance runners. */
    0, 223, 1, 10, 1, 0, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_1DBC8[48] = { /* Good during day games. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 20, 0, 0,
    1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DBF8[48] = { /* Poor during day games. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 20, 0, 0, 1,
    2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DC28[52] = { /* Good during night games. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 9, 1, 4, 1, 2, 1, 3, 1, 15,
    0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DC5C[52] = { /* Poor during night games. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 9, 1, 4, 1, 2, 1, 3, 1, 15,
    0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DC90[36] = { /* Good in the rain. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 0, 252, 1, 4, 1, 9, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_1DCB4[36] = { /* Poor in the rain. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 0, 252, 1, 4, 1, 9, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_1DCD8[48] = { /* Good during home games. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0,
    1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DD08[48] = { /* Poor during home games. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0,
    1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DD38[48] = { /* Good during away games. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20,
    0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DD68[48] = { /* Poor during away games. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20,
    0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DD98[84] = { /* Good during Playoffs/World Series games. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20,
    1, 10, 1, 1, 1, 1, 1, 14, 0, 30, 0, 242, 1, 10, 1, 13, 1, 7, 0, 255, 0, 0, 0, 238, 1, 0, 1, 13, 1, 4, 1, 0, 1,
    14, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DDEC[84] = { /* Poor during Playoffs/World Series games. */
    0, 235, 1, 10, 1, 10, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 1,
    10, 1, 1, 1, 1, 1, 14, 0, 30, 0, 242, 1, 10, 1, 13, 1, 7, 0, 255, 0, 0, 0, 238, 1, 0, 1, 13, 1, 4, 1, 0, 1, 14,
    0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DE40[56] = { /* Good during All-Star Games. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 220, 1, 7, 1, 7, 0, 29, 0,
    238, 1, 15, 0, 252, 1, 13, 0, 0, 0, 226, 0, 252, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DE78[44] = { /* Plays well in summer. */
    0, 235, 1, 7, 0, 252, 1, 20, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 4, 1, 9, 0, 0, 1, 14, 1, 16, 1, 8,
    1, 8, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1DEA4[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DEB4[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DEC4[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DED4[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DEE4[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DEF4[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DF04[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DF14[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DF24[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DF34[14] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 0, 4, 255, 255 }; /* dummy. */
const u8 lbl_1_rodata_1DF44[68] = { /* Takes mound from start of  game. */
    0, 239, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 8, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0,
    1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255, 0,
    0
};
const u8 lbl_1_rodata_1DF88[56] = { /* Spot starter and reliever. */
    0, 238, 1, 11, 1, 10, 1, 15, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255,
    0, 0, 1, 13, 1, 0, 1, 7, 1, 4, 1, 0, 1, 17, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1DFC0[80] = { /* Relieves starters who leave game early. */
    0, 237, 1, 0, 1, 7, 1, 4, 1, 0, 1, 17, 1, 0, 1, 14, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 0, 1, 13, 1,
    14, 0, 0, 1, 18, 1, 3, 1, 10, 0, 0, 1, 7, 1, 0, 0, 252, 1, 17, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 0,
    0, 252, 1, 13, 1, 7, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E010[80] = { /* Appears when team is tied or trailing. */
    0, 220, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 0, 0, 252, 1,
    8, 0, 0, 1, 4, 1, 14, 0, 0, 1, 15, 1, 4, 1, 0, 0, 255, 0, 0, 1, 10, 1, 13, 0, 0, 1, 15, 1, 13, 0, 252, 1, 4, 1,
    7, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1E060[56] = { /* Called in to face lefties. */
    0, 222, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 0, 252, 0, 254, 1,
    0, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1E098[100] = { /* Spells other pitchers when game is out of \nreach. */
    0, 238, 1, 11, 1, 0, 1, 7, 1, 7, 1, 14, 0, 0, 1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 4, 1, 14, 0,
    0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 31, 254, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E0FC[86] = { /* Appears when team is barely ahead or\ntied. */
    0, 220, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 0, 0, 252, 1,
    8, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 13, 1, 0, 1, 7, 1, 20, 0, 0, 0, 252, 1, 3, 1, 0, 0, 252, 0, 255,
    0, 0, 1, 10, 1, 13, 31, 254, 1, 15, 1, 4, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E154[100] = { /* The closer. Usually only pitches the last\ninning. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 254, 1, 7, 1, 10, 1, 14, 1, 0, 1, 13, 0, 4, 0, 0, 0, 240, 1, 14, 1, 16, 0, 252, 1,
    7, 1, 7, 1, 20, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 1, 7, 0, 252, 1, 14, 1, 15, 31, 254, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E1B8[40] = { /* Good pinch hitter. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 4, 1, 9, 0, 254, 1, 3, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1,
    13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1E1E0[40] = { /* Good pinch runner. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 4, 1, 9, 0, 254, 1, 3, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1,
    13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1E208[56] = { /* Good defensive replacement. */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 255, 1, 0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 4, 1, 17, 1, 0, 0, 0, 1, 13, 1, 0,
    1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E240[48] = { /* Defensive liability. */
    0, 223, 1, 0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 4, 1, 17, 1, 0, 0, 0, 1, 7, 1, 4, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1,
    15, 1, 20, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1E270[80] = { /* Homers often when the bases are loaded. */
    0, 227, 1, 10, 1, 8, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 1, 1, 15, 1, 0, 1, 9, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 7, 1, 10, 0,
    252, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E2C0[64] = { /* Hits home runs to end the game. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 0, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E300[68] = { /* Hits well with the bases loaded. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 1, 7, 1, 10, 0, 252, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255, 0,
    0
};
const u8 lbl_1_rodata_1E344[92] = { /* Tends to homer or hit when game can be ended. */
    0, 239, 1, 0, 1, 9, 0, 255, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 10, 1, 13,
    0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 0, 254, 0, 252, 1,
    9, 0, 0, 0, 253, 1, 0, 0, 0, 1, 0, 1, 9, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E3A0[24] = { /* No setting. */
    0, 233, 1, 10, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E3B8[184] = { /* Excels at telling the difference between balls\nand strikes when controlled by the computer. */
    0, 224, 1, 19, 0, 254, 1, 0, 1, 7, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1, 15, 1, 0, 1, 7, 1, 7, 1, 4, 1, 9, 1, 2,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 1, 1, 1, 1, 0, 1, 13, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 0, 253, 1,
    0, 1, 15, 1, 18, 1, 0, 1, 0, 1, 9, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0,
    1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15,
    1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 8,
    1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1E470[96] = { /* Often grand slams or hits with bases\nloaded. */
    0, 234, 1, 1, 1, 15, 1, 0, 1, 9, 0, 0, 1, 2, 1, 13, 0, 252, 1, 9, 0, 255, 0, 0, 1, 14, 1, 7, 0, 252, 1, 8, 1,
    14, 0, 0, 1, 10, 1, 13, 0, 0, 1, 3, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 253, 0, 252, 1,
    14, 1, 0, 1, 14, 31, 254, 1, 7, 1, 10, 0, 252, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1E4D0[88] = { /* Hits well and homers a lot to win the\ngame. */
    0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 3, 1, 10, 1, 8,
    1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 18, 1, 4, 1, 9, 0, 0,
    1, 15, 1, 3, 1, 0, 31, 254, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *gAnnouncer[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_propagation off

void * gAnnouncer[4];

#pragma pool_data off
void *lbl_1_data_60568[174] = {
    (void *)lbl_1_rodata_1BB78, (void *)lbl_1_rodata_1BBA8, (void *)lbl_1_rodata_1BBD0,
    (void *)lbl_1_rodata_1BBF8, (void *)lbl_1_rodata_1BC20, (void *)lbl_1_rodata_1BC4C,
    (void *)lbl_1_rodata_1BC80, (void *)lbl_1_rodata_1BCAC, (void *)lbl_1_rodata_1BCD8,
    (void *)lbl_1_rodata_1BD04, (void *)lbl_1_rodata_1BD30, (void *)lbl_1_rodata_1BD74,
    (void *)lbl_1_rodata_1BDB8, (void *)lbl_1_rodata_1BDFC, (void *)lbl_1_rodata_1BE30,
    (void *)lbl_1_rodata_1BE60, (void *)lbl_1_rodata_1BE90, (void *)lbl_1_rodata_1BEC0,
    (void *)lbl_1_rodata_1BEF0, (void *)lbl_1_rodata_1BF20, (void *)lbl_1_rodata_1BF4C,
    (void *)lbl_1_rodata_1BF78, (void *)lbl_1_rodata_1BFA8, (void *)lbl_1_rodata_1BFD8,
    (void *)lbl_1_rodata_1C008, (void *)lbl_1_rodata_1C038, (void *)lbl_1_rodata_1C0C0,
    (void *)lbl_1_rodata_1C0E4, (void *)lbl_1_rodata_1C158, (void *)lbl_1_rodata_1C1B8,
    (void *)lbl_1_rodata_1C218, (void *)lbl_1_rodata_1C278, (void *)lbl_1_rodata_1C2B0,
    (void *)lbl_1_rodata_1C2E8, (void *)lbl_1_rodata_1C320, (void *)lbl_1_rodata_1C368,
    (void *)lbl_1_rodata_1C3B0, (void *)lbl_1_rodata_1C3FC, (void *)lbl_1_rodata_1C448,
    (void *)lbl_1_rodata_1C494, (void *)lbl_1_rodata_1C4C4, (void *)lbl_1_rodata_1C4F4,
    (void *)lbl_1_rodata_1C524, (void *)lbl_1_rodata_1C554, (void *)lbl_1_rodata_1C584,
    (void *)lbl_1_rodata_1C5B4, (void *)lbl_1_rodata_1C5F0, (void *)lbl_1_rodata_1C62C,
    (void *)lbl_1_rodata_1C668, (void *)lbl_1_rodata_1C6B4, (void *)lbl_1_rodata_1C710,
    (void *)lbl_1_rodata_1C764, (void *)lbl_1_rodata_1C7A8, (void *)lbl_1_rodata_1C7F8,
    (void *)lbl_1_rodata_1C840, (void *)lbl_1_rodata_1C850, (void *)lbl_1_rodata_1C870,
    (void *)lbl_1_rodata_1C89C, (void *)lbl_1_rodata_1C8D0, (void *)lbl_1_rodata_1C918,
    (void *)lbl_1_rodata_1C948, (void *)lbl_1_rodata_1C980, (void *)lbl_1_rodata_1C9A4,
    (void *)lbl_1_rodata_1C9C8, (void *)lbl_1_rodata_1CA00, (void *)lbl_1_rodata_1CA48,
    (void *)lbl_1_rodata_1CA98, (void *)lbl_1_rodata_1CAE8, (void *)lbl_1_rodata_1CB20,
    (void *)lbl_1_rodata_1CB58, (void *)lbl_1_rodata_1CBA4, (void *)lbl_1_rodata_1CBDC,
    (void *)lbl_1_rodata_1CC1C, (void *)lbl_1_rodata_1CC48, (void *)lbl_1_rodata_1CC78,
    (void *)lbl_1_rodata_1CCCC, (void *)lbl_1_rodata_1CD10, (void *)lbl_1_rodata_1CD38,
    (void *)lbl_1_rodata_1CD78, (void *)lbl_1_rodata_1CDC0, (void *)lbl_1_rodata_1CE0C,
    (void *)lbl_1_rodata_1CE5C, (void *)lbl_1_rodata_1CE94, (void *)lbl_1_rodata_1CED0,
    (void *)lbl_1_rodata_1CF10, (void *)lbl_1_rodata_1CF70, (void *)lbl_1_rodata_1CFB8,
    (void *)lbl_1_rodata_1D004, (void *)lbl_1_rodata_1D040, (void *)lbl_1_rodata_1D07C,
    (void *)lbl_1_rodata_1D0B8, (void *)lbl_1_rodata_1D100, (void *)lbl_1_rodata_1D148,
    (void *)lbl_1_rodata_1D1AC, (void *)lbl_1_rodata_1D20C, (void *)lbl_1_rodata_1D250,
    (void *)lbl_1_rodata_1D278, (void *)lbl_1_rodata_1D2C0, (void *)lbl_1_rodata_1D300,
    (void *)lbl_1_rodata_1D340, (void *)lbl_1_rodata_1D374, (void *)lbl_1_rodata_1D3E4,
    (void *)lbl_1_rodata_1D440, (void *)lbl_1_rodata_1D48C, (void *)lbl_1_rodata_1D4DC,
    (void *)lbl_1_rodata_1D528, (void *)lbl_1_rodata_1D56C, (void *)lbl_1_rodata_1D5B0,
    (void *)lbl_1_rodata_1D5E0, (void *)lbl_1_rodata_1D68C, (void *)lbl_1_rodata_1D6E8,
    (void *)lbl_1_rodata_1D744, (void *)lbl_1_rodata_1D790, (void *)lbl_1_rodata_1D7CC,
    (void *)lbl_1_rodata_1D7FC, (void *)lbl_1_rodata_1D858, (void *)lbl_1_rodata_1D8B0,
    (void *)lbl_1_rodata_1D8FC, (void *)lbl_1_rodata_1D934, (void *)lbl_1_rodata_1D97C,
    (void *)lbl_1_rodata_1D9B0, (void *)lbl_1_rodata_1D9DC, (void *)lbl_1_rodata_1DA10,
    (void *)lbl_1_rodata_1DA4C, (void *)lbl_1_rodata_1DA80, (void *)lbl_1_rodata_1DAE0,
    (void *)lbl_1_rodata_1DB18, (void *)lbl_1_rodata_1DB50, (void *)lbl_1_rodata_1DB84,
    (void *)lbl_1_rodata_1DBC8, (void *)lbl_1_rodata_1DBF8, (void *)lbl_1_rodata_1DC28,
    (void *)lbl_1_rodata_1DC5C, (void *)lbl_1_rodata_1DC90, (void *)lbl_1_rodata_1DCB4,
    (void *)lbl_1_rodata_1DCD8, (void *)lbl_1_rodata_1DD08, (void *)lbl_1_rodata_1DD38,
    (void *)lbl_1_rodata_1DD68, (void *)lbl_1_rodata_1DD98, (void *)lbl_1_rodata_1DDEC,
    (void *)lbl_1_rodata_1DE40, (void *)lbl_1_rodata_1DE78, (void *)lbl_1_rodata_1DEA4,
    (void *)lbl_1_rodata_1DEB4, (void *)lbl_1_rodata_1DEC4, (void *)lbl_1_rodata_1DED4,
    (void *)lbl_1_rodata_1DEE4, (void *)lbl_1_rodata_1DEF4, (void *)lbl_1_rodata_1DF04,
    (void *)lbl_1_rodata_1DF14, (void *)lbl_1_rodata_1DF24, (void *)lbl_1_rodata_1DF34,
    (void *)lbl_1_rodata_1DF44, (void *)lbl_1_rodata_1DF88, (void *)lbl_1_rodata_1DFC0,
    (void *)lbl_1_rodata_1E010, (void *)lbl_1_rodata_1E060, (void *)lbl_1_rodata_1E098,
    (void *)lbl_1_rodata_1E0FC, (void *)lbl_1_rodata_1E154, (void *)lbl_1_rodata_1E1B8,
    (void *)lbl_1_rodata_1E1E0, (void *)lbl_1_rodata_1E208, (void *)lbl_1_rodata_1E240,
    (void *)lbl_1_rodata_1E270, (void *)lbl_1_rodata_1E2C0, (void *)lbl_1_rodata_1E300,
    (void *)lbl_1_rodata_1E344, (void *)lbl_1_rodata_1E3A0, (void *)lbl_1_rodata_1E3B8,
    (void *)lbl_1_rodata_1E470, (void *)lbl_1_rodata_1E4D0, 0
};
#pragma pool_data on
