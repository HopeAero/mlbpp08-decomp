/* MiiSlot and Match. Code from 0xDB484 to 0xDBAA4 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/mii/mii_team_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/mii/types.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "engine/model/texture_set.h"
#include "game/life/life_match_teams.h"
#include "game/mii/mii_team.h"
#include "game/match/lineup_sort.h"
#include "game/match/state/exhibition_match_state.h"
s32 MiiSlot_MakeHead();
s32 MiiSlot_MakeIcon();
s32 MiiSlot_ReadInfo();
extern s32 RFLGetAdditionalInfo();
extern s32 RFLMakeIcon();
extern s32 RFLInitCharModel();
extern u16 lbl_1_rodata_D598[100][8];
extern u16 lbl_1_rodata_CF58[100][8];
typedef struct DBD8Pair {
    u16 key;
    u16 value;
} DBD8Pair;
extern DBD8Pair lbl_1_rodata_DBD8[];
extern void *lbl_1_data_15B78[4];
void MiiSlot_MakeColors(void *);

#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
#endif
void MiiSlot_FreeMemory(u8 *arg0);
extern u8 gMem2Heap[32];

#pragma scheduling off
#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset

#define I(o) (*(s32 *)(self + (o)))
#pragma dont_inline off
#pragma inline_depth(8)
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

extern u8 *gGameState;
extern u8 *gMatch;
extern void Lineup_RollConditions(u8 *, u8 *, u32, u8 *);
extern void Lineup_BuildAuto();
void MiiTeam_FillLineup(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
/* Prepares one side of the match with a team of Miis. */
void Match_BuildMiiTeam(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[4];
    u8 *base;
    u8 *p;
    u8 *q;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 9;
    buf[3] = 0;
    buf[0] = gGameState[0x10];
    buf[3] = 1;
    Match_ClearTeamPlayers((u8)arg0);
    base = (u8 *)&((MatchState *)gMatch)->inning + arg0 * 0x2FC8;
    q = base + 0x1918;
    p = base + 0x1810;
    MiiTeam_FillLineup(p, q, 0x2C, arg0, arg1);
    Lineup_RollConditions(p, q, 0x2C, buf);
    Lineup_BuildAuto(p, q, 0x2C, buf);
    Lineup_Sort(p, q, 0x2C, 0);
    Lineup_SetTeam((u8)arg0, p, q, 0x2C);
}

#pragma use_lmw_stmw on
/* Makes the ten players of a team of Miis and gives each a place in the lineup. */
void MiiTeam_FillLineup(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
    u32 i;
    for (i = 0; i < 10; i++) {
        u8 *a = arg0 + i * 6;
        u8 *b = arg1 + i * 0x2C;
        u8 *p;
        ((MiiTeam *)a)->unk3[0] = 1;
        ((MiiTeam *)a)->unk4[0] = 1;
        ((MiiTeam *)a)->unk2[0] = 0;
        ((MiiTeam *)a)->unk5[0] = 0;
        b[2] = i;
        *(u32 *)(b + 0x24) |= 0xF0000000;
        MiiTeam_BuildPlayer(b, arg3, arg4, i);
        p = *(u8 **)(b + 0xC);
        if (i == 0) {
            p[0x62] = 1;
            p[0x63] = 7;
        }
    }
}

__declspec(noinline) u16 fn_1_DB618(s32 arg0, s32 row, s32 col) {
    if ((u32)col < 8) {
        if (arg0 != 0) {
            return lbl_1_rodata_D598[row][col];
        }
        return lbl_1_rodata_CF58[row][col];
    }
    return 0;
}

__declspec(noinline) u16 fn_1_DB668(u16 key) {
    DBD8Pair *p = lbl_1_rodata_DBD8;
    u16 value = 0;
    while (p->key != 0xFFFF) {
        if (p->key == key) {
            value = p->value;
            break;
        }
        p++;
    }
    return value;
}

typedef struct MiiSlot {
    /* 0000 */ void * *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 obj8[0x88];
    /* 0090 */ s32 unk90;
    /* 0094 */ s32 unk94;
    /* 0098 */ u16 unk98;
    /* 009A */ u8 pad9A[0x2];
    /* 009C */ s32 unk9C;
    /* 00A0 */ s32 unkA0;
    /* 00A4 */ void *unkA4;
    /* 00A8 */ void *unkA8;
    /* 00AC */ u8 objAC[0x3C];
    /* 00E8 */ u8 objE8[0x28];
    /* 0110 */ u8 unk110;
} MiiSlot;
/* Prepares an empty place for a Mii. */
u8 *MiiSlot_Create(u8 *arg0) {
    ((MiiSlot *)arg0)->unk0 = lbl_1_data_15B78;
    ((MiiSlot *)arg0)->unk4 = 0;
    ((MiiSlot *)arg0)->unk94 = 0;
    ((MiiSlot *)arg0)->unk98 = 0;
    ((MiiSlot *)arg0)->unkA0 = 0;
    *(s32 *)((u8 *)&((MiiSlot *)arg0)->unkA4) = 0;
    *(s32 *)((u8 *)&((MiiSlot *)arg0)->unkA8) = 0;
    PaletteCopy_Init(((MiiSlot *)arg0)->objE8);
    ((MiiSlot *)arg0)->unk110 = 0;
    return arg0;
}

/* Puts away a place for a Mii. */
void *MiiSlot_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PaletteCopy_Destroy(((MiiSlot *)arg0)->objE8, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Tells whether the Mii of a place has its head and its picture made. */
s32 MiiSlot_IsReady(void *p) { return ((MiiSlot *)p)->unk4 == 2; }

#pragma use_lmw_stmw reset

extern void RFLSetExpression(void*);

/* Tells whether a place has no Mii, or making it failed. */
int MiiSlot_IsEmpty(int* arg0) {
    return arg0[1] == 0;
}

void* fn_1_DB788(void* arg0) {
    return (char*)arg0 + 8;
}

void fn_1_DB790(void* arg0, s32 arg1) {
    RFLSetExpression((char*)arg0 + 8);
}

__declspec(noinline) int fn_1_DB798(int* arg0) {
    return arg0[0xa8 / 4];
}
int fn_1_DB798(int *arg0);

__declspec(noinline) u16 fn_1_DB7A0(void *p) { return 0x8000; }

/* Gives the colours of a Mii, if they are made. */
s32 MiiSlot_GetColors(void *arg0) {
    if (*((u8 *)&((MiiSlot *)arg0)->unk110) != 0) {
        return PaletteCopy_GetPalette((s32)(((MiiSlot *)arg0)->objE8));
    }
    return 0;
}

__declspec(noinline) u16 *fn_1_DB7C8(void *arg0) {
    return (u16 *)((char *)arg0 + 0xac);
}

__declspec(noinline) s32 fn_1_DB7D0(void *p) { return *(u32 *)((u8 *)p + 0xE0) >> 31; }

__declspec(noinline) u32 fn_1_DB7DC(void *p) { return (*(u32 *)((u8 *)p + 0xE0) >> 27) & 0xF; }

__declspec(noinline) u32 fn_1_DB7E8(void *p) { return (*(u32 *)((u8 *)p + 0xE0) >> 22) & 0x1F; }

s32 MiiSlot_CreateMemory(void *arg0, s32 arg1, s32 arg2);

s32 RFLGetAdditionalInfo(void *, s32, s32, s32);

#pragma opt_dead_assignments off
#pragma opt_dead_assignments reset
extern void *MiiSlot_Destroy(void *, int);
#pragma cplusplus on
#pragma push
#pragma dont_reuse_strings on
#pragma pool_data on
struct DemoDC44C;
typedef void (DemoDC44C::*DemoMethodDC44C)();
#pragma cplusplus off
#pragma cplusplus reset
/* An object that runs lists of steps inside other lists (up to three levels). */
struct DemoDC44C {
    u8 pad0[0x35];
    u8 finished;
    u8 pad36[0x2C28 - 0x36];
    DemoDC44C *owner;
    s32 next[3];
    s32 level;
    s32 current[3];
    StepDC44C *steps[3];
    s32 counts[3];

    void run(StepDC44C *list, s32 count) {
        s32 n;
        level++;
        n = current[level] = next[level];
        steps[level] = list;
        counts[level] = count;
        (owner->**(DemoMethodDC44C *)&list[n].method)();
        current[level] = -1;
        steps[level] = 0;
        counts[level] = -1;
        level--;
    }
    bool changed() {
        s32 i;
        if (level == -1) {
            return false;
        }
        for (i = 0; i <= level; i++) {
            if (current[i] != next[i]) {
                return true;
            }
        }
        return false;
    }
    bool isAt(s32 last) {
        s32 n;
        if (changed() || next[n = level + 1] != last) {
            return false;
        }
        return true;
    }
    void advance() {
        s32 i;
        next[level] += 1;
        for (i = level + 1; i < 3; i++) {
            next[i] = 0;
        }
    }
};
#pragma dont_inline off
#pragma inline_depth(8)
/* The original has the three methods twice; nothing reads the second copy. */

#pragma pop
#pragma cplusplus reset

#pragma function_align 4
#pragma function_align reset

#pragma scheduling 750
#pragma scheduling reset
#pragma scheduling off

extern u16 fn_1_DB7A0(void *);
extern u16 *fn_1_DB7C8(void *);
extern s32 fn_1_DB7D0(void *);
extern u16 fn_1_DB668(u16);
extern u16 fn_1_DB618(s32, s32, s32);
extern u32 fn_1_DB7F4(void *);
extern s32 fn_1_DB800(void *);
__declspec(noinline) u32 fn_1_DB7F4(void *p) { return (*(u32 *)((u8 *)p + 0xE0) >> 18) & 0xF; }

__declspec(noinline) s32 fn_1_DB800(void *p) { return (*(u32 *)((u8 *)p + 0xE0) >> 17) & 1; }

extern s32 RFLGetModelBufferSize(s32, s32);
#pragma scheduling reset
/* Gets the memory for the head and the picture of a Mii. */
s32 MiiSlot_CreateMemory(void *arg0, s32 arg1, s32 arg2) {
    ((MiiSlot *)arg0)->unk9C = arg1;
    ((MiiSlot *)arg0)->unkA0 = arg2;
    ((MiiSlot *)arg0)->unkA4 = Heap_Alloc(gMem2Heap, RFLGetModelBufferSize(arg1, arg2), 0x20);
    ((MiiSlot *)arg0)->unkA8 = Heap_Alloc(gMem2Heap, 0x8000, 0x20);
    PaletteCopy_Load(((MiiSlot *)arg0)->objE8, FileData_LoadPalette(FILE_PWM_mii, 0x400002A0));
    return 1;
}
#pragma scheduling off
extern s32 RFLGetAdditionalInfo(void *, s32, s32, s32);
extern s32 RFLInitCharModel(void *, s32, s32, s32, s32, s32, s32);
#pragma scheduling 750
/* Frees the head and the picture of a Mii. */
void MiiSlot_FreeMemory(u8 *arg0) {
    if (((MiiSlot *)arg0)->unkA4 != 0) {
        Memory_Free(((MiiSlot *)arg0)->unkA4);
        ((MiiSlot *)arg0)->unkA4 = 0;
    }
    if (((MiiSlot *)arg0)->unkA8 != 0) {
        Memory_Free(((MiiSlot *)arg0)->unkA8);
        ((MiiSlot *)arg0)->unkA8 = 0;
    }
    PaletteCopy_Free(((MiiSlot *)arg0)->objE8);
    ((MiiSlot *)arg0)->unk110 = 0;
}
#pragma scheduling reset

/* Makes the head of a Mii with the console's library. */
s32 MiiSlot_MakeHead(u8 *arg0) {
    return RFLInitCharModel(((MiiSlot *)arg0)->obj8, ((MiiSlot *)arg0)->unk90, ((MiiSlot *)arg0)->unk94, ((MiiSlot *)arg0)->unk98, *(s32 *)((u8 *)&((MiiSlot *)arg0)->unkA4), ((MiiSlot *)arg0)->unk9C, ((MiiSlot *)arg0)->unkA0) == 0;
}


static inline void DB954ArgsInit(DB954Args *args, s32 width, s32 height) {
    args->a = width;
    args->b = height;
    args->c = 0;
    args->d[0] = 0;
    args->d[1] = 0;
    args->d[2] = 0;
    args->d[3] = 0;
    args->e = 0;
}

#pragma scheduling 750
/* Makes the picture of a Mii's face, 128 by 128. */
s32 MiiSlot_MakeIcon(u8 *arg0) {
    DB954Args args;

    DB954ArgsInit(&args, 0x80, 0x80);
    return RFLMakeIcon(*(s32 *)((u8 *)&((MiiSlot *)arg0)->unkA8), ((MiiSlot *)arg0)->unk90, ((MiiSlot *)arg0)->unk94, ((MiiSlot *)arg0)->unk98, 0, &args) == 0;
}
#pragma scheduling reset
/* Reads the name, birthday and other data of a Mii. */
s32 MiiSlot_ReadInfo(u8 *arg0) {
    return RFLGetAdditionalInfo(((MiiSlot *)arg0)->objAC, ((MiiSlot *)arg0)->unk90, ((MiiSlot *)arg0)->unk94, ((MiiSlot *)arg0)->unk98) == 0;
}

#pragma scheduling on
typedef struct { u8 r, g, b, a; } Color_DB9F8;
/* Makes the skin colours of a Mii for his body. */
void MiiSlot_MakeColors(void *p) {
    u8 *arg0 = p;
    Color_DB9F8 col;
    s32 i;
    col.r = ((MiiSlot *)arg0)->objAC[56]; col.g = ((MiiSlot *)arg0)->objAC[57]; col.b = ((MiiSlot *)arg0)->objAC[58]; col.a = 0xff;
    for (i = 0; i < 0xff; i++) {
        PaletteCopy_SetColor(arg0 + OFFSET_OF(MiiSlot, objE8), i, (u8 *)&col);
    }
    col.r >>= 1; col.g >>= 1; col.b >>= 1;
    PaletteCopy_SetColor(((MiiSlot *)arg0)->objE8, 0xd0, (u8 *)&col);
    ((MiiSlot *)arg0)->unk110 = 1;
}
#pragma scheduling reset

extern u32 fn_1_DB7DC(void *);
extern u32 fn_1_DB7E8(void *);
__declspec(section ".rodata") u16 lbl_1_rodata_CF58[100][8] = {
    { 220, 252, 269, 266, 265, 0, 0, 0 }, /* Aaron */
    { 220, 255, 252, 264, 0, 0, 0, 0 }, /* Adam */
    { 220, 263, 0, 0, 0, 0, 0, 0 }, /* Al */
    { 220, 263, 256, 275, 0, 0, 0, 0 }, /* Alex */
    { 220, 265, 255, 269, 256, 274, 0, 0 }, /* Andrew */
    { 220, 265, 255, 276, 0, 0, 0, 0 }, /* Andy */
    { 220, 269, 271, 276, 0, 0, 0, 0 }, /* Arty */
    { 221, 256, 265, 0, 0, 0, 0, 0 }, /* Ben */
    { 221, 256, 265, 261, 252, 264, 260, 265 },
    { 221, 256, 269, 265, 260, 256, 0, 0 }, /* Bernie */
    { 221, 256, 269, 271, 0, 0, 0, 0 }, /* Bert */
    { 221, 260, 263, 263, 0, 0, 0, 0 }, /* Bill */
    { 221, 260, 263, 263, 276, 0, 0, 0 }, /* Billy */
    { 221, 266, 253, 0, 0, 0, 0, 0 }, /* Bob */
    { 221, 266, 253, 253, 276, 0, 0, 0 }, /* Bobby */
    { 221, 269, 260, 252, 265, 0, 0, 0 }, /* Brian */
    { 222, 259, 252, 269, 263, 260, 256, 0 }, /* Charlie */
    { 222, 259, 269, 260, 270, 0, 0, 0 }, /* Chris */
    { 222, 259, 272, 254, 262, 0, 0, 0 }, /* Chuck */
    { 222, 263, 252, 269, 262, 0, 0, 0 }, /* Clark */
    { 223, 252, 265, 0, 0, 0, 0, 0 }, /* Dan */
    { 223, 252, 265, 265, 276, 0, 0, 0 }, /* Danny */
    { 223, 252, 273, 256, 0, 0, 0, 0 }, /* Dave */
    { 223, 252, 273, 260, 255, 0, 0, 0 }, /* David */
    { 223, 252, 273, 276, 0, 0, 0, 0 }, /* Davy */
    { 223, 260, 254, 262, 0, 0, 0, 0 }, /* Dick */
    { 223, 272, 262, 256, 0, 0, 0, 0 }, /* Duke */
    { 223, 272, 265, 254, 252, 265, 0, 0 }, /* Duncan */
    { 224, 255, 0, 0, 0, 0, 0, 0 }, /* Ed */
    { 224, 255, 255, 260, 256, 0, 0, 0 }, /* Eddie */
    { 224, 255, 264, 266, 265, 255, 0, 0 }, /* Edmond */
    { 224, 269, 260, 254, 0, 0, 0, 0 }, /* Eric */
    { 225, 269, 252, 265, 262, 0, 0, 0 }, /* Frank */
    { 225, 269, 256, 255, 0, 0, 0, 0 }, /* Fred */
    { 225, 269, 256, 255, 255, 276, 0, 0 }, /* Freddy */
    { 225, 269, 256, 255, 256, 269, 260, 254 },
    { 226, 256, 265, 256, 0, 0, 0, 0 }, /* Gene */
    { 226, 256, 266, 257, 257, 269, 256, 276 },
    { 226, 256, 266, 269, 258, 256, 0, 0 }, /* George */
    { 226, 260, 263, 253, 256, 269, 271, 0 }, /* Gilbert */
    { 227, 252, 265, 262, 0, 0, 0, 0 }, /* Hank */
    { 227, 256, 265, 269, 276, 0, 0, 0 }, /* Henry */
    { 227, 266, 274, 252, 269, 255, 0, 0 }, /* Howard */
    { 228, 270, 252, 252, 254, 0, 0, 0 }, /* Isaac */
    { 228, 273, 252, 265, 0, 0, 0, 0 }, /* Ivan */
    { 229, 252, 254, 262, 0, 0, 0, 0 }, /* Jack */
    { 229, 252, 254, 262, 276, 0, 0, 0 }, /* Jacky */
    { 229, 252, 262, 256, 0, 0, 0, 0 }, /* Jake */
    { 229, 252, 264, 256, 270, 0, 0, 0 }, /* James */
    { 229, 252, 270, 266, 265, 0, 0, 0 }, /* Jason */
    { 229, 256, 257, 257, 0, 0, 0, 0 }, /* Jeff */
    { 229, 260, 264, 0, 0, 0, 0, 0 }, /* Jim */
    { 229, 260, 264, 264, 276, 0, 0, 0 }, /* Jimmy */
    { 229, 266, 256, 0, 0, 0, 0, 0 }, /* Joe */
    { 230, 256, 273, 260, 265, 0, 0, 0 }, /* Kevin */
    { 231, 252, 269, 269, 276, 0, 0, 0 }, /* Larry */
    { 231, 256, 266, 0, 0, 0, 0, 0 }, /* Leo */
    { 231, 266, 272, 260, 270, 0, 0, 0 }, /* Louis */
    { 231, 272, 262, 256, 0, 0, 0, 0 }, /* Luke */
    { 232, 252, 275, 0, 0, 0, 0, 0 }, /* Max */
    { 232, 260, 254, 259, 252, 256, 263, 0 }, /* Michael */
    { 232, 260, 254, 262, 0, 0, 0, 0 }, /* Mick */
    { 232, 260, 254, 262, 276, 0, 0, 0 }, /* Micky */
    { 232, 260, 262, 256, 0, 0, 0, 0 }, /* Mike */
    { 233, 252, 271, 256, 0, 0, 0, 0 }, /* Nate */
    { 233, 260, 254, 259, 266, 263, 252, 270 },
    { 233, 260, 254, 262, 0, 0, 0, 0 }, /* Nick */
    { 234, 270, 254, 252, 269, 0, 0, 0 }, /* Oscar */
    { 235, 252, 271, 0, 0, 0, 0, 0 }, /* Pat */
    { 235, 256, 269, 254, 276, 0, 0, 0 }, /* Percy */
    { 235, 256, 271, 256, 0, 0, 0, 0 }, /* Pete */
    { 235, 256, 271, 256, 269, 0, 0, 0 }, /* Peter */
    { 235, 259, 260, 263, 0, 0, 0, 0 }, /* Phil */
    { 237, 252, 276, 0, 0, 0, 0, 0 }, /* Ray */
    { 237, 256, 275, 0, 0, 0, 0, 0 }, /* Rex */
    { 237, 260, 254, 259, 252, 269, 255, 0 }, /* Richard */
    { 237, 260, 254, 262, 0, 0, 0, 0 }, /* Rick */
    { 237, 266, 253, 0, 0, 0, 0, 0 }, /* Rob */
    { 237, 266, 253, 256, 269, 271, 0, 0 }, /* Robert */
    { 237, 266, 258, 256, 269, 0, 0, 0 }, /* Roger */
    { 237, 266, 265, 265, 276, 0, 0, 0 }, /* Ronny */
    { 237, 272, 270, 270, 0, 0, 0, 0 }, /* Russ */
    { 238, 252, 264, 0, 0, 0, 0, 0 }, /* Sam */
    { 238, 252, 264, 264, 276, 0, 0, 0 }, /* Sammy */
    { 238, 254, 266, 271, 271, 0, 0, 0 }, /* Scott */
    { 238, 271, 256, 273, 256, 0, 0, 0 }, /* Steve */
    { 238, 271, 272, 0, 0, 0, 0, 0 }, /* Stu */
    { 239, 256, 255, 0, 0, 0, 0, 0 }, /* Ted */
    { 239, 256, 255, 255, 276, 0, 0, 0 }, /* Teddy */
    { 239, 256, 269, 269, 276, 0, 0, 0 }, /* Terry */
    { 239, 259, 266, 264, 252, 270, 0, 0 }, /* Thomas */
    { 239, 260, 264, 0, 0, 0, 0, 0 }, /* Tim */
    { 239, 266, 264, 0, 0, 0, 0, 0 }, /* Tom */
    { 239, 266, 264, 264, 276, 0, 0, 0 }, /* Tommy */
    { 239, 266, 265, 276, 0, 0, 0, 0 }, /* Tony */
    { 242, 252, 263, 263, 276, 0, 0, 0 }, /* Wally */
    { 242, 252, 263, 271, 0, 0, 0, 0 }, /* Walt */
    { 242, 260, 263, 263, 0, 0, 0, 0 }, /* Will */
    { 242, 260, 263, 263, 260, 252, 264, 270 },
    { 242, 260, 263, 263, 276, 0, 0, 0 } /* Willy */
};
__declspec(section ".rodata") u16 lbl_1_rodata_D598[100][8] = {
    { 220, 263, 260, 254, 256, 0, 0, 0 }, /* Alice */
    { 220, 264, 256, 263, 260, 252, 0, 0 }, /* Amelia */
    { 220, 265, 258, 256, 263, 260, 254, 252 },
    { 220, 265, 260, 271, 252, 0, 0, 0 }, /* Anita */
    { 220, 265, 265, 252, 0, 0, 0, 0 }, /* Anna */
    { 220, 265, 265, 256, 0, 0, 0, 0 }, /* Anne */
    { 220, 265, 265, 260, 256, 0, 0, 0 }, /* Annie */
    { 220, 270, 259, 263, 256, 276, 0, 0 }, /* Ashley */
    { 221, 252, 269, 253, 252, 269, 252, 0 }, /* Barbara */
    { 221, 256, 254, 262, 276, 0, 0, 0 }, /* Becky */
    { 221, 256, 271, 259, 0, 0, 0, 0 }, /* Beth */
    { 221, 256, 271, 271, 276, 0, 0, 0 }, /* Betty */
    { 221, 266, 253, 253, 260, 256, 0, 0 }, /* Bobbie */
    { 221, 269, 260, 255, 258, 256, 271, 0 }, /* Bridget */
    { 222, 252, 271, 259, 0, 0, 0, 0 }, /* Cath */
    { 222, 252, 271, 259, 276, 0, 0, 0 }, /* Cathy */
    { 222, 259, 269, 260, 270, 0, 0, 0 }, /* Chris */
    { 222, 260, 265, 255, 276, 0, 0, 0 }, /* Cindy */
    { 222, 263, 252, 260, 269, 256, 0, 0 }, /* Claire */
    { 222, 276, 265, 255, 276, 0, 0, 0 }, /* Cyndy */
    { 222, 276, 265, 271, 259, 260, 252, 0 }, /* Cynthia */
    { 223, 252, 260, 270, 276, 0, 0, 0 }, /* Daisy */
    { 223, 256, 252, 265, 265, 252, 0, 0 }, /* Deanna */
    { 223, 256, 253, 253, 260, 256, 0, 0 }, /* Debbie */
    { 223, 260, 252, 265, 252, 0, 0, 0 }, /* Diana */
    { 223, 266, 263, 263, 276, 0, 0, 0 }, /* Dolly */
    { 223, 266, 269, 266, 271, 259, 276, 0 }, /* Dorothy */
    { 224, 263, 260, 277, 252, 0, 0, 0 }, /* Eliza */
    { 224, 264, 260, 263, 276, 0, 0, 0 }, /* Emily */
    { 224, 264, 264, 276, 0, 0, 0, 0 }, /* Emmy */
    { 224, 273, 252, 0, 0, 0, 0, 0 }, /* Eva */
    { 224, 273, 256, 0, 0, 0, 0, 0 }, /* Eve */
    { 225, 263, 266, 0, 0, 0, 0, 0 }, /* Flo */
    { 225, 269, 252, 265, 0, 0, 0, 0 }, /* Fran */
    { 226, 263, 266, 269, 260, 252, 0, 0 }, /* Gloria */
    { 227, 256, 263, 256, 265, 0, 0, 0 }, /* Helen */
    { 227, 260, 263, 252, 269, 276, 0, 0 }, /* Hilary */
    { 227, 260, 263, 255, 252, 0, 0, 0 }, /* Hilda */
    { 228, 270, 252, 253, 256, 263, 0, 0 }, /* Isabel */
    { 229, 252, 254, 262, 260, 256, 0, 0 }, /* Jackie */
    { 229, 252, 265, 256, 271, 0, 0, 0 }, /* Janet */
    { 229, 256, 252, 265, 0, 0, 0, 0 }, /* Jean */
    { 229, 256, 265, 265, 260, 256, 0, 0 }, /* Jennie */
    { 229, 256, 270, 270, 260, 254, 252, 0 }, /* Jessica */
    { 229, 266, 252, 265, 265, 252, 0, 0 }, /* Joanna */
    { 229, 266, 255, 276, 0, 0, 0, 0 }, /* Jody */
    { 229, 272, 255, 276, 0, 0, 0, 0 }, /* Judy */
    { 229, 272, 263, 260, 252, 0, 0, 0 }, /* Julia */
    { 229, 272, 265, 256, 0, 0, 0, 0 }, /* June */
    { 230, 252, 269, 256, 265, 0, 0, 0 }, /* Karen */
    { 230, 252, 271, 256, 0, 0, 0, 0 }, /* Kate */
    { 230, 252, 271, 259, 276, 0, 0, 0 }, /* Kathy */
    { 230, 252, 271, 269, 260, 265, 252, 0 }, /* Katrina */
    { 231, 252, 260, 263, 252, 0, 0, 0 }, /* Laila */
    { 231, 252, 272, 269, 256, 263, 0, 0 }, /* Laurel */
    { 231, 256, 265, 252, 0, 0, 0, 0 }, /* Lena */
    { 231, 260, 263, 276, 0, 0, 0, 0 }, /* Lily */
    { 231, 260, 265, 255, 252, 0, 0, 0 }, /* Linda */
    { 231, 260, 277, 0, 0, 0, 0, 0 }, /* Liz */
    { 231, 266, 263, 252, 0, 0, 0, 0 }, /* Lola */
    { 231, 266, 269, 256, 271, 271, 252, 0 }, /* Loretta */
    { 231, 272, 254, 276, 0, 0, 0, 0 }, /* Lucy */
    { 231, 276, 265, 265, 0, 0, 0, 0 }, /* Lynn */
    { 232, 252, 258, 258, 260, 256, 0, 0 }, /* Maggie */
    { 232, 252, 265, 255, 276, 0, 0, 0 }, /* Mandy */
    { 232, 252, 269, 258, 252, 269, 256, 271 },
    { 232, 252, 269, 260, 252, 0, 0, 0 }, /* Maria */
    { 232, 252, 269, 276, 0, 0, 0, 0 }, /* Mary */
    { 232, 252, 276, 0, 0, 0, 0, 0 }, /* May */
    { 232, 256, 258, 0, 0, 0, 0, 0 }, /* Meg */
    { 232, 256, 263, 260, 270, 270, 252, 0 }, /* Melissa */
    { 232, 260, 254, 259, 256, 263, 263, 256 },
    { 232, 260, 269, 252, 265, 255, 252, 0 }, /* Miranda */
    { 232, 266, 265, 260, 254, 252, 0, 0 }, /* Monica */
    { 233, 252, 265, 254, 276, 0, 0, 0 }, /* Nancy */
    { 233, 252, 266, 264, 260, 0, 0, 0 }, /* Naomi */
    { 233, 252, 271, 252, 263, 260, 256, 0 }, /* Natalie */
    { 233, 260, 265, 252, 0, 0, 0, 0 }, /* Nina */
    { 234, 263, 260, 273, 260, 252, 0, 0 }, /* Olivia */
    { 235, 252, 271, 0, 0, 0, 0, 0 }, /* Pat */
    { 235, 252, 271, 271, 276, 0, 0, 0 }, /* Patty */
    { 235, 256, 258, 0, 0, 0, 0, 0 }, /* Peg */
    { 235, 256, 258, 258, 276, 0, 0, 0 }, /* Peggy */
    { 237, 252, 254, 259, 256, 263, 0, 0 }, /* Rachel */
    { 237, 256, 253, 256, 254, 254, 252, 0 }, /* Rebecca */
    { 237, 266, 270, 252, 0, 0, 0, 0 }, /* Rosa */
    { 237, 266, 270, 256, 0, 0, 0, 0 }, /* Rose */
    { 238, 252, 263, 263, 276, 0, 0, 0 }, /* Sally */
    { 238, 252, 265, 255, 276, 0, 0, 0 }, /* Sandy */
    { 238, 252, 269, 252, 259, 0, 0, 0 }, /* Sarah */
    { 238, 259, 252, 269, 266, 265, 0, 0 }, /* Sharon */
    { 238, 266, 267, 259, 260, 256, 0, 0 }, /* Sophie */
    { 238, 271, 256, 263, 263, 252, 0, 0 }, /* Stella */
    { 238, 272, 256, 0, 0, 0, 0, 0 }, /* Sue */
    { 238, 272, 277, 260, 256, 0, 0, 0 }, /* Suzie */
    { 239, 256, 269, 269, 276, 0, 0, 0 }, /* Terry */
    { 241, 256, 269, 252, 0, 0, 0, 0 }, /* Vera */
    { 241, 260, 254, 271, 266, 269, 260, 252 },
    { 241, 260, 273, 260, 252, 265, 0, 0 }, /* Vivian */
    { 242, 256, 265, 255, 276, 0, 0, 0 } /* Wendy */
};
__declspec(section ".rodata") DBD8Pair lbl_1_rodata_DBD8[] = {
    { 0, 0 }, { 32, 0 }, { 33, 9 }, { 34, 40 },
    { 35, 83 }, { 36, 79 }, { 37, 82 }, { 38, 84 },
    { 39, 38 }, { 40, 41 }, { 41, 42 }, { 42, 85 },
    { 43, 59 }, { 44, 3 }, { 45, 60 }, { 46, 4 },
    { 47, 30 }, { 58, 6 }, { 59, 7 }, { 60, 66 },
    { 61, 64 }, { 62, 67 }, { 63, 8 }, { 64, 86 },
    { 91, 45 }, { 92, 31 }, { 93, 46 }, { 94, 15 },
    { 95, 17 }, { 96, 37 }, { 123, 47 }, { 124, 34 },
    { 125, 48 }, { 126, 32 }, { 162, 80 }, { 163, 81 },
    { 165, 78 }, { 169, 129 }, { 171, 160 }, { 174, 108 },
    { 177, 61 }, { 183, 5 }, { 187, 161 }, { 192, 3755 },
    { 193, 3756 }, { 194, 3757 }, { 196, 3758 }, { 199, 3759 },
    { 200, 3760 }, { 201, 3761 }, { 202, 3762 }, { 203, 3763 },
    { 204, 3764 }, { 205, 3765 }, { 206, 3766 }, { 207, 3767 },
    { 209, 3768 }, { 210, 3769 }, { 211, 3770 }, { 212, 3771 },
    { 214, 3772 }, { 215, 62 }, { 217, 3773 }, { 218, 3774 },
    { 219, 3775 }, { 220, 3776 }, { 223, 3777 }, { 224, 3778 },
    { 225, 3779 }, { 226, 3780 }, { 228, 3781 }, { 231, 3782 },
    { 232, 3783 }, { 233, 3784 }, { 234, 3785 }, { 235, 3786 },
    { 236, 3787 }, { 237, 3788 }, { 238, 3789 }, { 239, 3790 },
    { 241, 3791 }, { 242, 3792 }, { 243, 3793 }, { 244, 3794 },
    { 246, 3795 }, { 247, 63 }, { 249, 3796 }, { 250, 3797 },
    { 251, 3798 }, { 252, 3799 }, { 8216, 37 }, { 8220, 39 },
    { 8221, 40 }, { 8222, 130 }, { 8364, 131 }, { 8482, 109 },
    { 8592, 104 }, { 8593, 105 }, { 8594, 103 }, { 8595, 106 },
    { 8734, 70 }, { 9632, 96 }, { 9633, 95 }, { 9650, 98 },
    { 9651, 97 }, { 9660, 100 }, { 9661, 99 }, { 9670, 94 },
    { 9671, 93 }, { 9675, 90 }, { 9678, 92 }, { 9679, 91 },
    { 9733, 89 }, { 9734, 88 }, { 9834, 179 }, { 9837, 178 },
    { 48, 203 }, { 49, 204 }, { 50, 205 }, { 51, 206 },
    { 52, 207 }, { 53, 208 }, { 54, 209 }, { 55, 210 },
    { 56, 211 }, { 57, 212 }, { 65, 220 }, { 66, 221 },
    { 67, 222 }, { 68, 223 }, { 69, 224 }, { 70, 225 },
    { 71, 226 }, { 72, 227 }, { 73, 228 }, { 74, 229 },
    { 75, 230 }, { 76, 231 }, { 77, 232 }, { 78, 233 },
    { 79, 234 }, { 80, 235 }, { 81, 236 }, { 82, 237 },
    { 83, 238 }, { 84, 239 }, { 85, 240 }, { 86, 241 },
    { 87, 242 }, { 88, 243 }, { 89, 244 }, { 90, 245 },
    { 97, 252 }, { 98, 253 }, { 99, 254 }, { 100, 255 },
    { 101, 256 }, { 102, 257 }, { 103, 258 }, { 104, 259 },
    { 105, 260 }, { 106, 261 }, { 107, 262 }, { 108, 263 },
    { 109, 264 }, { 110, 265 }, { 111, 266 }, { 112, 267 },
    { 113, 268 }, { 114, 269 }, { 115, 270 }, { 116, 271 },
    { 117, 272 }, { 118, 273 }, { 119, 274 }, { 120, 275 },
    { 121, 276 }, { 122, 277 }, { 161, 3749 }, { 166, 128 },
    { 167, 87 }, { 168, 14 }, { 170, 3750 }, { 176, 74 },
    { 181, 513 }, { 186, 3751 }, { 191, 3752 }, { 195, 3800 },
    { 197, 3801 }, { 198, 3802 }, { 213, 3803 }, { 216, 3804 },
    { 221, 3805 }, { 227, 3806 }, { 229, 3807 }, { 230, 3808 },
    { 245, 3809 }, { 248, 3810 }, { 253, 3811 }, { 255, 3812 },
    { 338, 3813 }, { 339, 3814 }, { 376, 3815 }, { 894, 7 },
    { 900, 3753 }, { 901, 3754 }, { 902, 3816 }, { 903, 3748 },
    { 904, 3817 }, { 905, 3818 }, { 906, 3819 }, { 908, 3820 },
    { 910, 3821 }, { 911, 3822 }, { 912, 3823 }, { 913, 470 },
    { 914, 471 }, { 915, 472 }, { 916, 473 }, { 917, 474 },
    { 918, 475 }, { 919, 476 }, { 920, 477 }, { 921, 478 },
    { 922, 479 }, { 923, 480 }, { 924, 481 }, { 925, 482 },
    { 926, 483 }, { 927, 484 }, { 928, 485 }, { 929, 486 },
    { 931, 487 }, { 932, 488 }, { 933, 489 }, { 934, 490 },
    { 935, 491 }, { 936, 492 }, { 937, 493 }, { 938, 3790 },
    { 939, 3815 }, { 940, 3825 }, { 941, 3826 }, { 942, 3827 },
    { 943, 3828 }, { 944, 3829 }, { 970, 3830 }, { 971, 3831 },
    { 972, 3832 }, { 973, 3833 }, { 974, 3834 }, { 945, 502 },
    { 946, 503 }, { 947, 504 }, { 948, 505 }, { 949, 506 },
    { 950, 507 }, { 951, 508 }, { 952, 509 }, { 953, 510 },
    { 954, 511 }, { 955, 512 }, { 956, 513 }, { 957, 514 },
    { 958, 515 }, { 959, 516 }, { 960, 517 }, { 961, 518 },
    { 962, 3835 }, { 963, 519 }, { 964, 520 }, { 965, 521 },
    { 966, 522 }, { 967, 523 }, { 968, 524 }, { 969, 525 },
    { 8217, 38 }, { 8226, 5 }, { 8230, 35 }, { 8251, 101 },
    { 8756, 71 }, { 12289, 1 }, { 12290, 2 }, { 12300, 53 },
    { 12301, 54 }, { 12306, 102 }, { 12353, 282 }, { 12354, 283 },
    { 12355, 284 }, { 12356, 285 }, { 12357, 286 }, { 12358, 287 },
    { 12359, 288 }, { 12360, 289 }, { 12361, 290 }, { 12362, 291 },
    { 12363, 292 }, { 12364, 293 }, { 12365, 294 }, { 12366, 295 },
    { 12367, 296 }, { 12368, 297 }, { 12369, 298 }, { 12370, 299 },
    { 12371, 300 }, { 12372, 301 }, { 12373, 302 }, { 12374, 303 },
    { 12375, 304 }, { 12376, 305 }, { 12377, 306 }, { 12378, 307 },
    { 12379, 308 }, { 12380, 309 }, { 12381, 310 }, { 12382, 311 },
    { 12383, 312 }, { 12384, 313 }, { 12385, 314 }, { 12386, 315 },
    { 12387, 316 }, { 12388, 317 }, { 12389, 318 }, { 12390, 319 },
    { 12391, 320 }, { 12392, 321 }, { 12393, 322 }, { 12394, 323 },
    { 12395, 324 }, { 12396, 325 }, { 12397, 326 }, { 12398, 327 },
    { 12399, 328 }, { 12400, 329 }, { 12401, 330 }, { 12402, 331 },
    { 12403, 332 }, { 12404, 333 }, { 12405, 334 }, { 12406, 335 },
    { 12407, 336 }, { 12408, 337 }, { 12409, 338 }, { 12410, 339 },
    { 12411, 340 }, { 12412, 341 }, { 12413, 342 }, { 12414, 343 },
    { 12415, 344 }, { 12416, 345 }, { 12417, 346 }, { 12418, 347 },
    { 12419, 348 }, { 12420, 349 }, { 12421, 350 }, { 12422, 351 },
    { 12423, 352 }, { 12424, 353 }, { 12425, 354 }, { 12426, 355 },
    { 12427, 356 }, { 12428, 357 }, { 12429, 358 }, { 12430, 359 },
    { 12431, 360 }, { 12434, 363 }, { 12435, 364 }, { 12449, 376 },
    { 12450, 377 }, { 12451, 378 }, { 12452, 379 }, { 12453, 380 },
    { 12454, 381 }, { 12455, 382 }, { 12456, 383 }, { 12457, 384 },
    { 12458, 385 }, { 12459, 386 }, { 12460, 387 }, { 12461, 388 },
    { 12462, 389 }, { 12463, 390 }, { 12464, 391 }, { 12465, 392 },
    { 12466, 393 }, { 12467, 394 }, { 12468, 395 }, { 12469, 396 },
    { 12470, 397 }, { 12471, 398 }, { 12472, 399 }, { 12473, 400 },
    { 12474, 401 }, { 12475, 402 }, { 12476, 403 }, { 12477, 404 },
    { 12478, 405 }, { 12479, 406 }, { 12480, 407 }, { 12481, 408 },
    { 12482, 409 }, { 12483, 410 }, { 12484, 411 }, { 12485, 412 },
    { 12486, 413 }, { 12487, 414 }, { 12488, 415 }, { 12489, 416 },
    { 12490, 417 }, { 12491, 418 }, { 12492, 419 }, { 12493, 420 },
    { 12494, 421 }, { 12495, 422 }, { 12496, 423 }, { 12497, 424 },
    { 12498, 425 }, { 12499, 426 }, { 12500, 427 }, { 12501, 428 },
    { 12502, 429 }, { 12503, 430 }, { 12504, 431 }, { 12505, 432 },
    { 12506, 433 }, { 12507, 434 }, { 12508, 435 }, { 12509, 436 },
    { 12510, 437 }, { 12511, 438 }, { 12512, 439 }, { 12513, 440 },
    { 12514, 441 }, { 12515, 442 }, { 12516, 443 }, { 12517, 444 },
    { 12518, 445 }, { 12519, 446 }, { 12520, 447 }, { 12521, 448 },
    { 12522, 449 }, { 12523, 450 }, { 12524, 451 }, { 12525, 452 },
    { 12526, 453 }, { 12527, 454 }, { 12530, 457 }, { 12531, 458 },
    { 12532, 459 }, { 12533, 460 }, { 12534, 461 }, { 12540, 27 },
    { 65281, 9 }, { 65311, 8 }, { 65374, 32 }, { 57344, 132 },
    { 57345, 133 }, { 57346, 134 }, { 57347, 142 }, { 57348, 143 },
    { 57349, 144 }, { 57350, 145 }, { 57351, 146 }, { 57352, 147 },
    { 57353, 148 }, { 57354, 149 }, { 57355, 150 }, { 57356, 151 },
    { 57357, 152 }, { 57358, 168 }, { 57359, 169 }, { 57360, 170 },
    { 57361, 171 }, { 57362, 172 }, { 57363, 173 }, { 57364, 174 },
    { 57365, 183 }, { 57366, 184 }, { 57367, 185 }, { 57368, 186 },
    { 57369, 188 }, { 57370, 189 }, { 57371, 190 }, { 57372, 191 },
    { 57384, 192 }, { 65535, 65535 }
};

