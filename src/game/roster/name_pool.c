/* NamePool, Text and TAKE. Code from 0x85F58 to 0x86460 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/roster/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"

typedef struct Ent4F58 { u16 *str; s32 val; } Ent4F58;
typedef struct Rec860C4 { u8 pad0[4]; u8 a[0x14]; u8 b[0x1C]; s32 v; } Rec860C4;
extern s32 lbl_1_data_8FE0[];
extern void *Player_Copy(void *, void *);
extern int FileLoader_Request(void *, int);
extern void FileLoader_Release(void *, int);
extern void *lbl_1_data_9010[];
extern s32 lbl_1_data_8FF0[];
extern s32 lbl_1_data_9000[];
extern s32 lbl_1_data_9008[];
extern s32 Random_GetBelowSafe(s32);
extern void *memcpy(void *, const void *, u32);
#pragma cplusplus on
extern "C" s32 NamePool_Destroy(s32 arg0, int arg1);
extern "C" void NamePool_Release(void);
extern "C" void NamePool_Update(void *arg0);
extern const u16 lbl_1_rodata_4828[2];
extern const u8 lbl_1_rodata_482C[4];
extern const u8 lbl_1_rodata_4830[4];
extern const u8 lbl_1_rodata_4834[4];
extern const u8 lbl_1_rodata_4838[4];
extern const u8 lbl_1_rodata_483C[4];
extern const u8 lbl_1_rodata_4840[4];
extern const u8 lbl_1_rodata_4844[4];
extern const u8 lbl_1_rodata_4848[4];
extern const u8 lbl_1_rodata_484C[4];
extern const u8 lbl_1_rodata_4850[4];
extern const u8 lbl_1_rodata_4854[4];
extern const u8 lbl_1_rodata_4858[4];
extern const u8 lbl_1_rodata_485C[4];
extern const u8 lbl_1_rodata_4860[4];
extern const u8 lbl_1_rodata_4864[4];
extern const u8 lbl_1_rodata_4868[4];
extern const u8 lbl_1_rodata_486C[4];
extern const u8 lbl_1_rodata_4870[4];
extern const u8 lbl_1_rodata_4874[4];
extern const u8 lbl_1_rodata_4878[4];
extern const u8 lbl_1_rodata_487C[4];
extern const u8 lbl_1_rodata_4880[4];
extern const u8 lbl_1_rodata_4884[4];
extern const u8 lbl_1_rodata_4888[4];
extern const u8 lbl_1_rodata_488C[4];
extern const u8 lbl_1_rodata_4890[4];
extern const u8 lbl_1_rodata_4894[4];
extern const u8 lbl_1_rodata_4898[4];
extern const u8 lbl_1_rodata_489C[4];
extern const u8 lbl_1_rodata_48A0[4];
extern const u8 lbl_1_rodata_48A4[4];
extern const u8 lbl_1_rodata_48A8[4];
extern const u8 lbl_1_rodata_48AC[4];
extern const u8 lbl_1_rodata_48B0[4];
extern const u8 lbl_1_rodata_48B4[4];
extern const u8 lbl_1_rodata_48B8[4];
extern const u8 lbl_1_rodata_48BC[4];
extern const u8 lbl_1_rodata_48C0[4];
extern const u8 lbl_1_rodata_48C4[4];
extern const u8 lbl_1_rodata_48C8[4];
extern const u8 lbl_1_rodata_48CC[4];
extern const u8 lbl_1_rodata_48D0[4];
extern const u8 lbl_1_rodata_48D4[4];
extern const u8 lbl_1_rodata_48D8[4];
extern const u8 lbl_1_rodata_48DC[4];
extern const u8 lbl_1_rodata_48E0[4];
extern const u8 lbl_1_rodata_48E4[4];
extern const u8 lbl_1_rodata_48E8[4];
extern const u8 lbl_1_rodata_48EC[4];
extern const u8 lbl_1_rodata_48F0[4];
extern const u8 lbl_1_rodata_48F4[4];
extern const u8 lbl_1_rodata_48F8[4];
extern const u8 lbl_1_rodata_48FC[4];
extern const u8 lbl_1_rodata_4900[4];
extern const u8 lbl_1_rodata_4904[4];
extern const u8 lbl_1_rodata_4908[4];
extern const u8 lbl_1_rodata_490C[4];
extern const u8 lbl_1_rodata_4910[4];
extern const u8 lbl_1_rodata_4914[4];
extern const u8 lbl_1_rodata_4918[4];
extern const u8 lbl_1_rodata_491C[4];
extern const u8 lbl_1_rodata_4920[24];
extern const u8 lbl_1_rodata_4938[32];
extern const u8 lbl_1_rodata_4958[24];
extern const u8 lbl_1_rodata_4970[24];
extern const u8 lbl_1_rodata_4988[32];
extern const u8 lbl_1_rodata_49A8[24];
extern const u8 lbl_1_rodata_49C0[24];
extern const u8 lbl_1_rodata_49D8[32];
extern const u8 lbl_1_rodata_49F8[24];
extern const u8 lbl_1_rodata_4A10[24];
extern const u8 lbl_1_rodata_4A28[24];
extern const u8 lbl_1_rodata_4A40[32];
extern const u8 lbl_1_rodata_4A60[24];
extern const u8 lbl_1_rodata_4A78[32];
extern const u8 lbl_1_rodata_4A98[24];
extern const u8 lbl_1_rodata_4AB0[24];
extern const u8 lbl_1_rodata_4AC8[24];
extern const u8 lbl_1_rodata_4AE0[32];
extern const u8 lbl_1_rodata_4B00[24];
extern const u8 lbl_1_rodata_4B18[24];
extern const u8 lbl_1_rodata_4B30[24];
extern const u8 lbl_1_rodata_4B48[24];
extern const u8 lbl_1_rodata_4B60[24];
extern const u8 lbl_1_rodata_4B78[24];
extern const u8 lbl_1_rodata_4B90[24];
extern const u8 lbl_1_rodata_4BA8[32];
extern const u8 lbl_1_rodata_4BC8[24];
extern const u8 lbl_1_rodata_4BE0[28];
extern const u8 lbl_1_rodata_4BFC[28];
extern const u8 lbl_1_rodata_4C18[24];
extern const u8 lbl_1_rodata_4C30[24];
extern const u8 lbl_1_rodata_4C48[24];
extern const u8 lbl_1_rodata_4C60[24];
extern const u8 lbl_1_rodata_4C78[24];
extern const u8 lbl_1_rodata_4C90[24];
extern const u8 lbl_1_rodata_4CA8[24];
extern const u8 lbl_1_rodata_4CC0[24];
extern const u8 lbl_1_rodata_4CD8[32];
extern const u8 lbl_1_rodata_4CF8[24];
extern const u8 lbl_1_rodata_4D10[24];
extern const u8 lbl_1_rodata_4D28[24];
extern const u8 lbl_1_rodata_4D40[24];
extern const u8 lbl_1_rodata_4D58[24];
extern const u8 lbl_1_rodata_4D70[24];
extern const u8 lbl_1_rodata_4D88[24];
extern const u8 lbl_1_rodata_4DA0[32];
extern const u8 lbl_1_rodata_4DC0[24];
extern const u8 lbl_1_rodata_4DD8[32];
extern const u8 lbl_1_rodata_4DF8[24];
extern const u8 lbl_1_rodata_4E10[24];
extern const u8 lbl_1_rodata_4E28[24];
extern const u8 lbl_1_rodata_4E40[24];
extern const u8 lbl_1_rodata_4E58[32];
extern const u8 lbl_1_rodata_4E78[24];
extern const u8 lbl_1_rodata_4E90[24];
extern const u8 lbl_1_rodata_4EA8[24];
extern const u8 lbl_1_rodata_4EC0[32];
extern const u8 lbl_1_rodata_4EE0[24];
extern const u8 lbl_1_rodata_4EF8[24];
extern const u8 lbl_1_rodata_4F10[24];
extern const u8 lbl_1_rodata_4F28[24];
extern const u8 lbl_1_rodata_4F40[24];

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct State7DDD8 { u32 a, b, c, d, e; State7DDD8 &operator=(const State7DDD8 &o) { u32 *t = &a; const u32 *s = &o.a; for (s32 i = 0; i < 5; i++) *t++ = *s++; return *this; } };

typedef struct Rec7DDD8 {
    H9_7DDD8 name; u16 h12; H13_7DDD8 b; u16 h2E; H13_7DDD8 c; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; B9_7DDD8 a63; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    State7DDD8 state;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; B9_7DDD8 aA9; u8 bB2, bB3, bB4; B9_7DDD8 aB5; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    B9_7DDD8 aC4; B9_7DDD8 aCD; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
    Rec7DDD8 &operator=(const Rec7DDD8 &o) { name = o.name; h12 = o.h12; b = o.b; h2E = o.h2E; c = o.c; h4A = o.h4A; h4C = o.h4C; b4E = o.b4E; b4F = o.b4F; b50 = o.b50; b51 = o.b51; h52 = o.h52; b54 = o.b54; b55 = o.b55; b56 = o.b56; b57 = o.b57; b58 = o.b58; b59 = o.b59; b5A = o.b5A; b5B = o.b5B; h5C = o.h5C; h5E = o.h5E; b60 = o.b60; b61 = o.b61; b62 = o.b62; a63 = o.a63; b6C = o.b6C; b6D = o.b6D; b6E = o.b6E; b6F = o.b6F; b70 = o.b70; b71 = o.b71; b72 = o.b72; b73 = o.b73; b74 = o.b74; b75 = o.b75; b76 = o.b76; b77 = o.b77; b78 = o.b78; b79 = o.b79; b7A = o.b7A; state = o.state; b90 = o.b90; b91 = o.b91; b92 = o.b92; b93 = o.b93; b94 = o.b94; b95 = o.b95; b96 = o.b96; b97 = o.b97; b98 = o.b98; b99 = o.b99; h9A = o.h9A; h9C = o.h9C; h9E = o.h9E; hA0 = o.hA0; wA4 = o.wA4; bA8 = o.bA8; aA9 = o.aA9; bB2 = o.bB2; bB3 = o.bB3; bB4 = o.bB4; aB5 = o.aB5; bBE = o.bBE; bBF = o.bBF; bC0 = o.bC0; bC1 = o.bC1; bC2 = o.bC2; bC3 = o.bC3; aC4 = o.aC4; aCD = o.aCD; bD6 = o.bD6; bD7 = o.bD7; bD8 = o.bD8; bD9 = o.bD9; bDA = o.bDA; bDB = o.bDB; bDC = o.bDC; bDD = o.bDD; wE0 = o.wE0; return *this; }
} Rec7DDD8;
#pragma cplusplus reset
#pragma legacy_struct_alignment reset

extern void *Player_Copy(void *, void *);

/* copies one group of players to the work table and back; the numbers may be missing */
#define TAKE_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            tmp[k] = ids != NULL ? ids[base + k] : -1; \
            Player_Copy(&items[k], &players[(base) + at]); \
        } \
    }
#define PUT_BACK_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            if (ids != NULL) { \
                ids[base + k] = tmp[k]; \
            } \
            Player_Copy(&players[(base) + at], &items[k]); \
        } \
    }

#undef TAKE_80D58
#undef PUT_BACK_80D58

#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)
#undef CHK
#define F(o) (*(s32 *)((u8 *)arg0 + o))
#define B(p) (((s32 (*)(void *, u16))ListCursor_IsEntryDisabled)(arg0, p))

#undef F
#undef B
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)
#undef CHK

/* Creates the curtain that covers the whole picture with a colour. */
/* Makes the lists of made-up names, still without their file. */
#pragma use_lmw_stmw reset
#pragma dont_inline on
void *NamePool_New(void *arg0) {
    void *p = Memory_New(0x3C);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_9010);
        *(s32 *)((u8 *)p + 0x38) = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Puts away the lists of made-up names. */
#pragma scheduling 750
s32 NamePool_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

typedef struct NamePool {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ s32 unk38;
} NamePool;
/* Loads the file with the lists of made-up names. */
#pragma scheduling reset
void NamePool_Update(void *arg0) {
    switch (((NamePool *)arg0)->unk38) {
    case 0:
        FileLoader_Request(Engine_GetFiles(), FILE_fiction_name);
        ((NamePool *)arg0)->unk38 = 1;
        break;
    case 1:
        if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_fiction_name) != 0) {
            ((NamePool *)arg0)->unk38 = 2;
        }
        break;
    }
}

extern int FileLoader_Request(void *, int);
extern void FileLoader_Release(void *, int);
extern void *lbl_1_data_9010[];

/* Frees the file with the lists of made-up names. */
void NamePool_Release(void) {
    FileLoader_Release(Engine_GetFiles(), FILE_fiction_name);
}

/* Takes a first name, a surname and their recorded voice from a list of made-up names. */
#pragma use_lmw_stmw on
s32 NamePool_GetName(void *arg0, s32 arg1, u32 arg2, void *arg3, void *arg4, s32 *arg5) {
    Rec860C4 *recs;
    if (((NamePool *)arg0)->unk38 != 2) {
        return -1;
    }
    if (arg1 == 4) {
        return -1;
    }
    recs = (Rec860C4 *)FileData_GetAddress(FILE_fiction_name, lbl_1_data_8FE0[arg1]);
    memcpy(arg3, recs[arg2].a, 0x12);
    memcpy(arg4, recs[arg2].b, 0x18);
    *arg5 = recs[arg2].v;
    return arg2;
}

/* Tells how many names the list that goes with a nationality has. */
#pragma use_lmw_stmw reset
s32 NamePool_CountForCountry(s32 arg0, s32 arg1) {
    s32 idx;
    switch (arg1) {
    case 0: case 1: case 2:
        idx = 0;
        break;
    case 3:
        idx = 3;
        break;
    case 4: case 5: case 6:
        idx = 1;
        break;
    case 7: case 8: case 9: case 10: case 11:
        idx = 2;
        break;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
        idx = 4;
        break;
    default:
        idx = 4;
        break;
    }
    return *(s32 *)FileData_GetAddress(FILE_fiction_name, lbl_1_data_8FF0[idx]);
}

/* Tells how many names one of the lists of made-up names has. */
s32 NamePool_CountNames(s32 arg0, s32 arg1) {
    return *(s32 *)FileData_GetAddress(FILE_fiction_name, lbl_1_data_8FF0[arg1]);
}

/* Takes at random a name of ten letters from one of the two short lists of the same file. */
s32 NamePool_PickPitchName(u8 *arg0, s32 arg1, void *arg2) {
    u8 *a;
    s32 n;
    if (((NamePool *)arg0)->unk38 != 2) {
        return -1;
    }
    a = (u8 *)FileData_GetAddress(FILE_fiction_name, lbl_1_data_9000[arg1]);
    n = Random_GetBelowSafe(*(s32 *)FileData_GetAddress(FILE_fiction_name, lbl_1_data_9008[arg1]));
    memcpy(arg2, a + n * 0x38 + 0x18, 0x14);
    return n;
}

/* Tells which list of names goes with a nationality. */
s32 NamePool_PickByCountry(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0: case 1: case 2:
        return 0;
    case 3:
        return 3;
    case 4: case 5: case 6:
        return 1;
    case 7: case 8: case 9: case 10: case 11:
        return 2;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
        return 4;
    default:
        return 4;
    }
}

extern s32 Text_FindShortenedName(u16 *);
extern void *const lbl_1_rodata_4F58[];
extern s32 lbl_1_data_8FE0[];

/* Tells how many letters a text has: it ends in 0xFFFF. */
static inline s32 Text_CountLetters(const u16 *text) {
    s32 count = 0;
    while (*text != 0xFFFF) {
        text++;
        count++;
    }
    return count;
}
#pragma cplusplus on
/* The length of the names of the table, taken from its first one when the game loads. */
const s32 lbl_1_bss_7540 = Text_CountLetters(lbl_1_rodata_4828);
#pragma cplusplus reset

/* Gives a shorter way to write a long surname, or nothing if it has none. */
s32 Text_GetShortenedName(u16 *arg0) {
    s32 i = Text_FindShortenedName(arg0);
    if (i < 0) {
        return 0;
    }
    return ((Ent4F58 *)lbl_1_rodata_4F58)[i].val;
}

/* Finds a surname in the table of the ones written shorter. */
#pragma function_align 4
s32 Text_FindShortenedName(u16 *arg0) {
    s32 found = 0;
    s32 result = 0;
    s32 i;
    for (i = 0; i < 0x3E; i++) {
        s32 eq = 1;
        { s32 j;
        for (j = 0; j < lbl_1_bss_7540; j++) {
            if (arg0[j] != ((Ent4F58 *)lbl_1_rodata_4F58)[i].str[j]) {
                eq = 0;
                break;
            }
        } }
        if (eq) {
            result = i;
            found = 1;
            break;
        }
    }
    if (found) {
        return result;
    }
    return -1;
}

const u16 lbl_1_rodata_4828[2] = { 3840, 65535 };

const u8 lbl_1_rodata_482C[4] = { 15, 1, 255, 255 };

const u8 lbl_1_rodata_4830[4] = { 15, 2, 255, 255 };

const u8 lbl_1_rodata_4834[4] = { 15, 3, 255, 255 };

const u8 lbl_1_rodata_4838[4] = { 15, 4, 255, 255 };

const u8 lbl_1_rodata_483C[4] = { 15, 5, 255, 255 };

const u8 lbl_1_rodata_4840[4] = { 15, 6, 255, 255 };

const u8 lbl_1_rodata_4844[4] = { 15, 7, 255, 255 };

const u8 lbl_1_rodata_4848[4] = { 15, 8, 255, 255 };

const u8 lbl_1_rodata_484C[4] = { 15, 9, 255, 255 };

const u8 lbl_1_rodata_4850[4] = { 15, 10, 255, 255 };

const u8 lbl_1_rodata_4854[4] = { 15, 11, 255, 255 };

const u8 lbl_1_rodata_4858[4] = { 15, 12, 255, 255 };

const u8 lbl_1_rodata_485C[4] = { 15, 13, 255, 255 };

const u8 lbl_1_rodata_4860[4] = { 15, 14, 255, 255 };

const u8 lbl_1_rodata_4864[4] = { 15, 15, 255, 255 };

const u8 lbl_1_rodata_4868[4] = { 15, 16, 255, 255 };

const u8 lbl_1_rodata_486C[4] = { 15, 17, 255, 255 };

const u8 lbl_1_rodata_4870[4] = { 15, 18, 255, 255 };

const u8 lbl_1_rodata_4874[4] = { 15, 19, 255, 255 };

const u8 lbl_1_rodata_4878[4] = { 15, 20, 255, 255 };

const u8 lbl_1_rodata_487C[4] = { 15, 21, 255, 255 };

const u8 lbl_1_rodata_4880[4] = { 15, 22, 255, 255 };

const u8 lbl_1_rodata_4884[4] = { 15, 23, 255, 255 };

const u8 lbl_1_rodata_4888[4] = { 15, 24, 255, 255 };

const u8 lbl_1_rodata_488C[4] = { 15, 25, 255, 255 };

const u8 lbl_1_rodata_4890[4] = { 15, 26, 255, 255 };

const u8 lbl_1_rodata_4894[4] = { 15, 27, 255, 255 };

const u8 lbl_1_rodata_4898[4] = { 15, 28, 255, 255 };

const u8 lbl_1_rodata_489C[4] = { 15, 29, 255, 255 };

const u8 lbl_1_rodata_48A0[4] = { 15, 30, 255, 255 };

const u8 lbl_1_rodata_48A4[4] = { 15, 31, 255, 255 };

const u8 lbl_1_rodata_48A8[4] = { 15, 32, 255, 255 };

const u8 lbl_1_rodata_48AC[4] = { 15, 33, 255, 255 };

const u8 lbl_1_rodata_48B0[4] = { 15, 34, 255, 255 };

const u8 lbl_1_rodata_48B4[4] = { 15, 35, 255, 255 };

const u8 lbl_1_rodata_48B8[4] = { 15, 36, 255, 255 };

const u8 lbl_1_rodata_48BC[4] = { 15, 37, 255, 255 };

const u8 lbl_1_rodata_48C0[4] = { 15, 38, 255, 255 };

const u8 lbl_1_rodata_48C4[4] = { 15, 39, 255, 255 };

const u8 lbl_1_rodata_48C8[4] = { 15, 40, 255, 255 };

const u8 lbl_1_rodata_48CC[4] = { 15, 41, 255, 255 };

const u8 lbl_1_rodata_48D0[4] = { 15, 42, 255, 255 };

const u8 lbl_1_rodata_48D4[4] = { 15, 43, 255, 255 };

const u8 lbl_1_rodata_48D8[4] = { 15, 44, 255, 255 };

const u8 lbl_1_rodata_48DC[4] = { 15, 45, 255, 255 };

const u8 lbl_1_rodata_48E0[4] = { 15, 46, 255, 255 };

const u8 lbl_1_rodata_48E4[4] = { 15, 47, 255, 255 };

const u8 lbl_1_rodata_48E8[4] = { 15, 48, 255, 255 };

const u8 lbl_1_rodata_48EC[4] = { 15, 49, 255, 255 };

const u8 lbl_1_rodata_48F0[4] = { 15, 50, 255, 255 };

const u8 lbl_1_rodata_48F4[4] = { 15, 51, 255, 255 };

const u8 lbl_1_rodata_48F8[4] = { 15, 52, 255, 255 };

const u8 lbl_1_rodata_48FC[4] = { 15, 53, 255, 255 };

const u8 lbl_1_rodata_4900[4] = { 15, 54, 255, 255 };

const u8 lbl_1_rodata_4904[4] = { 15, 55, 255, 255 };

const u8 lbl_1_rodata_4908[4] = { 15, 56, 255, 255 };

const u8 lbl_1_rodata_490C[4] = { 15, 57, 255, 255 };

const u8 lbl_1_rodata_4910[4] = { 15, 58, 255, 255 };

const u8 lbl_1_rodata_4914[4] = { 15, 59, 255, 255 };

const u8 lbl_1_rodata_4918[4] = { 15, 60, 255, 255 };

const u8 lbl_1_rodata_491C[4] = { 15, 61, 255, 255 };

const u8 lbl_1_rodata_4920[24] = { /* Catalanotto */
    0, 222, 0, 252, 1, 15, 0, 252, 1, 7, 0, 252, 1, 9, 1, 10, 1, 15, 1, 15, 1, 10, 255, 255
};

const u8 lbl_1_rodata_4938[32] = { /* J.Encarnacion */
    0, 229, 0, 4, 0, 224, 1, 9, 0, 254, 0, 252, 1, 13, 1, 9, 0, 252, 0, 254, 1, 4, 1, 10, 1, 9, 255, 255, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4958[24] = { /* Garciaparra */
    0, 226, 0, 252, 1, 13, 0, 254, 1, 4, 0, 252, 1, 11, 0, 252, 1, 13, 1, 13, 0, 252, 255, 255
};

const u8 lbl_1_rodata_4970[24] = { /* Griffey Jr. */
    0, 226, 1, 13, 1, 4, 1, 1, 1, 1, 1, 0, 1, 20, 0, 0, 0, 229, 1, 13, 0, 4, 255, 255
};

const u8 lbl_1_rodata_4988[32] = { /* Grudzielanek */
    0, 226, 1, 13, 1, 16, 0, 255, 1, 21, 1, 4, 1, 0, 1, 7, 0, 252, 1, 9, 1, 0, 1, 6, 255, 255, 0, 0, 0, 0, 0, 0
};

const u8 lbl_1_rodata_49A8[24] = { /* L.Hernandez */
    0, 231, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_49C0[24] = { /* R.Hernandez */
    0, 237, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_49D8[32] = { /* Isringhausen */
    0, 228, 1, 14, 1, 13, 1, 4, 1, 9, 1, 2, 1, 3, 0, 252, 1, 16, 1, 14, 1, 0, 1, 9, 255, 255, 0, 0, 0, 0, 0, 0
};

const u8 lbl_1_rodata_49F8[24] = { /* A.Rodriguez */
    0, 220, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4A10[24] = { /* I.Rodriguez */
    0, 228, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4A28[24] = { /* O.Hernandez */
    0, 234, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4A40[32] = { /* Mientkiewicz */
    0, 232, 1, 4, 1, 0, 1, 9, 1, 15, 1, 6, 1, 4, 1, 0, 1, 18, 1, 4, 0, 254, 1, 21, 255, 255, 0, 0, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4A60[24] = { /* Schoeneweis */
    0, 238, 0, 254, 1, 3, 1, 10, 1, 0, 1, 9, 1, 0, 1, 18, 1, 0, 1, 4, 1, 14, 255, 255
};

const u8 lbl_1_rodata_4A78[32] = { /* Hairston Jr. */
    0, 227, 0, 252, 1, 4, 1, 13, 1, 14, 1, 15, 1, 10, 1, 9, 0, 0, 0, 229, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4A98[24] = { /* Hillenbrand */
    0, 227, 1, 4, 1, 7, 1, 7, 1, 0, 1, 9, 0, 253, 1, 13, 0, 252, 1, 9, 0, 255, 255, 255
};

const u8 lbl_1_rodata_4AB0[24] = { /* A.J.Burnett */
    0, 220, 0, 4, 0, 229, 0, 4, 0, 221, 1, 16, 1, 13, 1, 9, 1, 0, 1, 15, 1, 15, 255, 255
};

const u8 lbl_1_rodata_4AC8[24] = { /* R.Hernandez */
    0, 237, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4AE0[32] = { /* Matthews Jr. */
    0, 232, 0, 252, 1, 15, 1, 15, 1, 3, 1, 0, 1, 18, 1, 14, 0, 0, 0, 229, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4B00[24] = { /* J.Patterson */
    0, 229, 0, 4, 0, 235, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 1, 10, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4B18[24] = { /* C.Patterson */
    0, 222, 0, 4, 0, 235, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 1, 10, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4B30[24] = { /* Duchscherer */
    0, 223, 1, 16, 0, 254, 1, 3, 1, 14, 0, 254, 1, 3, 1, 0, 1, 13, 1, 0, 1, 13, 255, 255
};

const u8 lbl_1_rodata_4B48[24] = { /* F.Francisco */
    0, 225, 0, 4, 0, 225, 1, 13, 0, 252, 1, 9, 0, 254, 1, 4, 1, 14, 0, 254, 1, 10, 255, 255
};

const u8 lbl_1_rodata_4B60[24] = { /* F.Rodriguez */
    0, 225, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4B78[24] = { /* Hendrickson */
    0, 227, 1, 0, 1, 9, 0, 255, 1, 13, 1, 4, 0, 254, 1, 6, 1, 14, 1, 10, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4B90[24] = { /* L.Rodriguez */
    0, 231, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4BA8[32] = { /* E.Encarnacion */
    0, 224, 0, 4, 0, 224, 1, 9, 0, 254, 0, 252, 1, 13, 1, 9, 0, 252, 0, 254, 1, 4, 1, 10, 1, 9, 255, 255, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4BC8[24] = { /* F.Gutierrez */
    0, 225, 0, 4, 0, 226, 1, 16, 1, 15, 1, 4, 1, 0, 1, 13, 1, 13, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4BE0[28] = { /* Van Benschote */
    0, 241, 0, 252, 1, 9, 0, 0, 0, 221, 1, 0, 1, 9, 1, 14, 0, 254, 1, 3, 1, 10, 1, 15, 1, 0, 255, 255
};

const u8 lbl_1_rodata_4BFC[28] = { /* R.Betancourt */
    0, 237, 0, 4, 0, 221, 1, 0, 1, 15, 0, 252, 1, 9, 0, 254, 1, 10, 1, 16, 1, 13, 1, 15, 255, 255, 0, 0
};

const u8 lbl_1_rodata_4C18[24] = { /* Abercrombie */
    0, 220, 0, 253, 1, 0, 1, 13, 0, 254, 1, 13, 1, 10, 1, 8, 0, 253, 1, 4, 1, 0, 255, 255
};

const u8 lbl_1_rodata_4C30[24] = { /* Shackelford */
    0, 238, 1, 3, 0, 252, 0, 254, 1, 6, 1, 0, 1, 7, 1, 1, 1, 10, 1, 13, 0, 255, 255, 255
};

const u8 lbl_1_rodata_4C48[24] = { /* J.Rodriguez */
    0, 229, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4C60[24] = { /* F.Hernandez */
    0, 225, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4C78[24] = { /* J.Gutierrez */
    0, 229, 0, 4, 0, 226, 1, 16, 1, 15, 1, 4, 1, 0, 1, 13, 1, 13, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4C90[24] = { /* W.Rodriguez */
    0, 242, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4CA8[24] = { /* L.Hernandez */
    0, 231, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4CC0[24] = { /* A.Hernandez */
    0, 220, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4CD8[32] = { /* Y.Betancourt */
    0, 244, 0, 4, 0, 221, 1, 0, 1, 15, 0, 252, 1, 9, 0, 254, 1, 10, 1, 16, 1, 13, 1, 15, 255, 255, 0, 0, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4CF8[24] = { /* Quintanilla */
    0, 236, 1, 16, 1, 4, 1, 9, 1, 15, 0, 252, 1, 9, 1, 4, 1, 7, 1, 7, 0, 252, 255, 255
};

const u8 lbl_1_rodata_4D10[24] = { /* Schierholtz */
    0, 238, 0, 254, 1, 3, 1, 4, 1, 0, 1, 13, 1, 3, 1, 10, 1, 7, 1, 15, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4D28[24] = { /* B.Francisco */
    0, 221, 0, 4, 0, 225, 1, 13, 0, 252, 1, 9, 0, 254, 1, 4, 1, 14, 0, 254, 1, 10, 255, 255
};

const u8 lbl_1_rodata_4D40[24] = { 0, 221, 1, 4, 1, 7, 1, 7, 1, 4, 1, 9, 1, 2, 1, 14, 1, 7, 1, 0, 1, 20, 255, 255 }; /* Billingsley */

const u8 lbl_1_rodata_4D58[24] = { /* M.Rodriguez */
    0, 232, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4D70[24] = { 0, 222, 1, 3, 1, 13, 1, 4, 1, 14, 1, 15, 1, 0, 1, 9, 1, 14, 1, 0, 1, 9, 255, 255 }; /* Christensen */

const u8 lbl_1_rodata_4D88[24] = { /* F.Rodriguez */
    0, 225, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4DA0[32] = { /* Hollandsworth */
    0, 227, 1, 10, 1, 7, 1, 7, 0, 252, 1, 9, 0, 255, 1, 14, 1, 18, 1, 10, 1, 13, 1, 15, 1, 3, 255, 255, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4DC0[24] = { /* J.Hernandez */
    0, 229, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4DD8[32] = { /* Rowland-Smith */
    0, 237, 1, 10, 1, 18, 1, 7, 0, 252, 1, 9, 0, 255, 0, 29, 0, 238, 1, 8, 1, 4, 1, 15, 1, 3, 255, 255, 0, 0, 0, 0
};

const u8 lbl_1_rodata_4DF8[24] = { /* Vanden Hurk */
    0, 241, 0, 252, 1, 9, 0, 255, 1, 0, 1, 9, 0, 0, 0, 227, 1, 16, 1, 13, 1, 6, 255, 255
};

const u8 lbl_1_rodata_4E10[24] = { /* Darensbourg */
    0, 223, 0, 252, 1, 13, 1, 0, 1, 9, 1, 14, 0, 253, 1, 10, 1, 16, 1, 13, 1, 2, 255, 255
};

const u8 lbl_1_rodata_4E28[24] = { /* G.Rodriguez */
    0, 226, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4E40[24] = { /* N.Robertson */
    0, 233, 0, 4, 0, 237, 1, 10, 0, 253, 1, 0, 1, 13, 1, 15, 1, 14, 1, 10, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4E58[32] = { /* D.J.Carrasco */
    0, 223, 0, 4, 0, 229, 0, 4, 0, 222, 0, 252, 1, 13, 1, 13, 0, 252, 1, 14, 0, 254, 1, 10, 255, 255, 0, 0, 0, 0, 0,
    0
};

const u8 lbl_1_rodata_4E78[24] = { 0, 235, 1, 4, 1, 2, 1, 9, 0, 252, 1, 15, 1, 4, 1, 0, 1, 7, 1, 7, 1, 10, 255, 255 }; /* Pignatiello */

const u8 lbl_1_rodata_4E90[24] = { /* C.Robertson */
    0, 222, 0, 4, 0, 237, 1, 10, 0, 253, 1, 0, 1, 13, 1, 15, 1, 14, 1, 10, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4EA8[24] = { /* E.Patterson */
    0, 224, 0, 4, 0, 235, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 1, 10, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4EC0[32] = { /* Saltalamacchia */
    0, 238, 0, 252, 1, 7, 1, 15, 0, 252, 1, 7, 0, 252, 1, 8, 0, 252, 0, 254, 0, 254, 1, 3, 1, 4, 0, 252, 255, 255,
    0, 0
};

const u8 lbl_1_rodata_4EE0[24] = { /* Sonnanstine */
    0, 238, 1, 10, 1, 9, 1, 9, 0, 252, 1, 9, 1, 14, 1, 15, 1, 4, 1, 9, 1, 0, 255, 255
};

const u8 lbl_1_rodata_4EF8[24] = { /* Gronkiewicz */
    0, 226, 1, 13, 1, 10, 1, 9, 1, 6, 1, 4, 1, 0, 1, 18, 1, 4, 0, 254, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4F10[24] = { /* Chamberlain */
    0, 222, 1, 3, 0, 252, 1, 8, 0, 253, 1, 0, 1, 13, 1, 7, 0, 252, 1, 4, 1, 9, 255, 255
};

const u8 lbl_1_rodata_4F28[24] = { /* S.Rodriguez */
    0, 238, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};

const u8 lbl_1_rodata_4F40[24] = { /* Lillibridge */
    0, 231, 1, 4, 1, 7, 1, 7, 1, 4, 0, 253, 1, 13, 1, 4, 0, 255, 1, 2, 1, 0, 255, 255
};

void *const  lbl_1_rodata_4F58[124] = {
    (void *)&lbl_1_rodata_4828, (void *)&lbl_1_rodata_4920, (void *)&lbl_1_rodata_482C, (void *)&lbl_1_rodata_4938,
    (void *)&lbl_1_rodata_4830, (void *)&lbl_1_rodata_4958, (void *)&lbl_1_rodata_4834, (void *)&lbl_1_rodata_4970,
    (void *)&lbl_1_rodata_4838, (void *)&lbl_1_rodata_4988, (void *)&lbl_1_rodata_483C, (void *)&lbl_1_rodata_49A8,
    (void *)&lbl_1_rodata_4840, (void *)&lbl_1_rodata_49C0, (void *)&lbl_1_rodata_4844, (void *)&lbl_1_rodata_49D8,
    (void *)&lbl_1_rodata_4848, (void *)&lbl_1_rodata_49F8, (void *)&lbl_1_rodata_484C, (void *)&lbl_1_rodata_4A10,
    (void *)&lbl_1_rodata_4850, (void *)&lbl_1_rodata_4A28, (void *)&lbl_1_rodata_4854, (void *)&lbl_1_rodata_4A40,
    (void *)&lbl_1_rodata_4858, (void *)&lbl_1_rodata_4A60, (void *)&lbl_1_rodata_485C, (void *)&lbl_1_rodata_4A78,
    (void *)&lbl_1_rodata_4860, (void *)&lbl_1_rodata_4A98, (void *)&lbl_1_rodata_4864, (void *)&lbl_1_rodata_4AB0,
    (void *)&lbl_1_rodata_4868, (void *)&lbl_1_rodata_4AC8, (void *)&lbl_1_rodata_486C, (void *)&lbl_1_rodata_4AE0,
    (void *)&lbl_1_rodata_4870, (void *)&lbl_1_rodata_4B00, (void *)&lbl_1_rodata_4874, (void *)&lbl_1_rodata_4B18,
    (void *)&lbl_1_rodata_4878, (void *)&lbl_1_rodata_4B30, (void *)&lbl_1_rodata_487C, (void *)&lbl_1_rodata_4B48,
    (void *)&lbl_1_rodata_4880, (void *)&lbl_1_rodata_4B60, (void *)&lbl_1_rodata_4884, (void *)&lbl_1_rodata_4B78,
    (void *)&lbl_1_rodata_4888, (void *)&lbl_1_rodata_4B90, (void *)&lbl_1_rodata_488C, (void *)&lbl_1_rodata_4BA8,
    (void *)&lbl_1_rodata_4890, (void *)&lbl_1_rodata_4BC8, (void *)&lbl_1_rodata_4894, (void *)&lbl_1_rodata_4BE0,
    (void *)&lbl_1_rodata_4898, (void *)&lbl_1_rodata_4BFC, (void *)&lbl_1_rodata_489C, (void *)&lbl_1_rodata_4C18,
    (void *)&lbl_1_rodata_48A0, (void *)&lbl_1_rodata_4C30, (void *)&lbl_1_rodata_48A4, (void *)&lbl_1_rodata_4C48,
    (void *)&lbl_1_rodata_48A8, (void *)&lbl_1_rodata_4C60, (void *)&lbl_1_rodata_48AC, (void *)&lbl_1_rodata_4C78,
    (void *)&lbl_1_rodata_48B0, (void *)&lbl_1_rodata_4C90, (void *)&lbl_1_rodata_48B4, (void *)&lbl_1_rodata_4CA8,
    (void *)&lbl_1_rodata_48B8, (void *)&lbl_1_rodata_4CC0, (void *)&lbl_1_rodata_48BC, (void *)&lbl_1_rodata_4CD8,
    (void *)&lbl_1_rodata_48C0, (void *)&lbl_1_rodata_4CF8, (void *)&lbl_1_rodata_48C4, (void *)&lbl_1_rodata_4D10,
    (void *)&lbl_1_rodata_48C8, (void *)&lbl_1_rodata_4D28, (void *)&lbl_1_rodata_48CC, (void *)&lbl_1_rodata_4D40,
    (void *)&lbl_1_rodata_48D0, (void *)&lbl_1_rodata_4D58, (void *)&lbl_1_rodata_48D4, (void *)&lbl_1_rodata_4D70,
    (void *)&lbl_1_rodata_48D8, (void *)&lbl_1_rodata_4D88, (void *)&lbl_1_rodata_48DC, (void *)&lbl_1_rodata_4DA0,
    (void *)&lbl_1_rodata_48E0, (void *)&lbl_1_rodata_4DC0, (void *)&lbl_1_rodata_48E4, (void *)&lbl_1_rodata_4DD8,
    (void *)&lbl_1_rodata_48E8, (void *)&lbl_1_rodata_4DF8, (void *)&lbl_1_rodata_48EC, (void *)&lbl_1_rodata_4E10,
    (void *)&lbl_1_rodata_48F0, (void *)&lbl_1_rodata_4E28, (void *)&lbl_1_rodata_48F4, (void *)&lbl_1_rodata_4E40,
    (void *)&lbl_1_rodata_48F8, (void *)&lbl_1_rodata_4E58, (void *)&lbl_1_rodata_48FC, (void *)&lbl_1_rodata_4E78,
    (void *)&lbl_1_rodata_4900, (void *)&lbl_1_rodata_4E90, (void *)&lbl_1_rodata_4904, (void *)&lbl_1_rodata_4EA8,
    (void *)&lbl_1_rodata_4908, (void *)&lbl_1_rodata_4EC0, (void *)&lbl_1_rodata_490C, (void *)&lbl_1_rodata_4EE0,
    (void *)&lbl_1_rodata_4910, (void *)&lbl_1_rodata_4EF8, (void *)&lbl_1_rodata_4914, (void *)&lbl_1_rodata_4F10,
    (void *)&lbl_1_rodata_4918, (void *)&lbl_1_rodata_4F28, (void *)&lbl_1_rodata_491C, (void *)&lbl_1_rodata_4F40
};

s32 lbl_1_data_8FE0[4] = { 0x40000038, 0x40003aa0, 0x40004590, 0x400064a0 };

s32 lbl_1_data_8FF0[4] = { 0x40000020, 0x40000024, 0x40000028, 0x4000002c };

s32 lbl_1_data_9000[2] = { 0x40009028, 0x40007a48 };

s32 lbl_1_data_9008[2] = { 0x40000034, 0x40000030 };

void *lbl_1_data_9010[8] = {
    0, 0, (void *)NamePool_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)NamePool_Update,
    (void *)NamePool_Release, 0
};
#pragma function_align reset
#pragma dont_inline reset
