/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern s32 Random_GetBelow(s32);
s32 Life_IsPitcher(void);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
void *LifeContactBook_Get(void);
u8 *LifeContactBook_FindPerson(void *, int);
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma cplusplus reset

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Life_IsPlayerInMajors(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
/* One training session of the player: raises his abilities, tires him, and gives him a new pitch. */
typedef struct { u16 experience; u8 level; u8 pad3; } Training_4C1238;
typedef struct {
    s16 unk0;
    s16 trajectory;     /* 0x02: raised by gains[0] */
    s16 b;              /* 0x04 */
    s16 c;              /* 0x06 */
    s16 g;              /* 0x08 */
    s16 h;              /* 0x0A */
    s16 i;              /* 0x0C */
    s16 d;              /* 0x0E */
    s16 e;              /* 0x10 */
    s16 f;              /* 0x12 */
    u8 pad14[0x76 - 0x14];
    s16 pitches[13];    /* 0x76: one per place */
} Points_4C1238;
void Life_AddEnergy(s8);
void Life_SetConditionSteps(s8);
void *Life_GetPracticeRecord(s32);
void *Life_GetDayExp(void);
u8 Life_GetEnergy(void);
u8 Life_GetFatigue(void);
void *LifeDay_GetFlags(void);
const u8 *LifePractice_GetDrillGains(u32, s32);
f32 LifePractice_GetCoachRate(s32);
s32 LifePractice_TryLearnPitch(s32, s32);
u8 LifePractice_TrainPitch(s32, s32, u32);
static inline s32 isAbility_4C1238(s32 training) {
    s32 found = 0;
    if (0 <= training && training <= 8) found = 1;
    return found;
}
static inline s32 isPitch_4C1238(s32 training) {
    s32 found = 0;
    if (9 <= training && training <= 32) found = 1;
    return found;
}
static inline void raise_4C1238(s16 *value, f32 rate, u8 gain) {
    s16 add = (s16)(rate * (s16)(gain * 10));
    *value += add;
}
s32 LifePractice_RunDrill(s32 training, s32 mode, u32 times) {
    s32 tired = 0;
    f32 rate = 1.0f;
    Training_4C1238 *state;
    Points_4C1238 *points;
    const u8 *gains;
    s32 n;
    switch (mode) {
    case 0: rate = 1.0f; break;
    case 1: rate = 3.0f; break;
    default: break;
    }
    rate *= LifePractice_GetCoachRate(training);
    rate *= times;
    switch (training) {
    case 0x23:
        Life_AddEnergy(30);
        return 0;
    case 0x22:
        Life_AddEnergy(-1);
        Life_SetConditionSteps(1);
        return 0;
    case 0x21:
        Life_AddEnergy(-2);
        Life_SetConditionSteps(4);
        return 0;
    }
    Life_SetConditionSteps(2);
    state = Life_GetPracticeRecord(training);
    points = Life_GetDayExp();
    if (isAbility_4C1238(training)) {
        gains = LifePractice_GetDrillGains(training, state->level);
        raise_4C1238(&points->trajectory, rate, gains[0]);
        raise_4C1238(&points->b, rate, gains[1]);
        raise_4C1238(&points->c, rate, gains[2]);
        raise_4C1238(&points->d, rate, gains[3]);
        raise_4C1238(&points->e, rate, gains[4]);
        raise_4C1238(&points->f, rate, gains[5]);
        raise_4C1238(&points->g, rate, gains[6]);
        raise_4C1238(&points->h, rate, gains[7]);
        raise_4C1238(&points->i, rate, gains[8]);
        tired = gains[9];
        n = state->experience + gains[10];
        state->experience = n < 5000 ? n : 5000;
        n = (u8)(state->experience / 1000);
        state->level = n < 5 ? n : 5;
    } else if (isPitch_4C1238(training)) {
        if (state->level == 0) {
            if (LifePractice_TryLearnPitch(training, mode)) state->level = 1;
        } else if (state->level == 1) {
            tired = LifePractice_TrainPitch(training, mode, times);
        }
    }
    Life_AddEnergy(-tired);
    if (!Life_GetEnergy() && Life_GetFatigue()) {
        *(u32 *)((u8 *)LifeDay_GetFlags() + 4) |= 0x10000000;
    }
    return tired;
}
/* Pitches 9..32 of the training list: the number of the pitch, and the two places where it can be learned. */
typedef struct { s32 pitch; u8 a; u8 b; } PitchEntry_4C167C;
typedef struct { PitchEntry_4C167C e[24]; } PitchTable_4C167C;
extern PitchTable_4C167C pitchKinds_4C167C;
extern PitchTable_4C167C pitchSlots_4C167C;
void *Life_GetPlayerRecord(void);
u8 PackedPlayer_GetPitchType(void *, u8);
void PackedPlayer_SetPitchType(void *, u8, u8);
void PackedPlayer_SetPitchLevel(void *, u8, u8);
u8 *Life_GetGrowthLimits(void);
u8 Life_SumPitchLevels(void);
s32 Life_GetPitcherType(void);
static inline u8 firstOf_4C167C(PitchTable_4C167C table, s32 pitch) {
    s32 i;
    for (i = 0; i < 24; i++) {
        if (pitch == table.e[i].pitch) return table.e[i].a;
    }
    return 0;
}
static inline u8 secondOf_4C167C(PitchTable_4C167C table, s32 pitch) {
    s32 i;
    for (i = 0; i < 24; i++) {
        if (pitch == table.e[i].pitch) return table.e[i].b;
    }
    return 0;
}
#pragma use_lmw_stmw on
#pragma function_align 4
/* Tries to learn a new pitch: 1 when it works. */
s32 LifePractice_TryLearnPitch(s32 pitch, s32 mode) {
    u8 kind, slotA, slotB, heldA, heldB;
    void *player;
    u8 chance;
    PitchTable_4C167C table;
    kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
    table = pitchSlots_4C167C;
    slotA = firstOf_4C167C(table, pitch);
    slotB = secondOf_4C167C(table, pitch);
    if (kind == 0 || slotA == 0) return 0;
    player = Life_GetPlayerRecord();
    heldA = PackedPlayer_GetPitchType(player, slotA);
    heldB = PackedPlayer_GetPitchType(player, slotB);
    if (heldA == kind || heldB == kind) return 0;
    if (Life_SumPitchLevels() >= Life_GetGrowthLimits()[0x14]) return 0;     /* no room for another pitch */
    if (heldA == 0) {
        chance = 50;
    } else if (heldB == 0) {
        chance = 20;
    } else {
        return 0;
    }
    switch (Life_GetPitcherType()) {
    case 1: chance = (u8)(chance + 20); break;
    case 2: chance = (u8)(chance + 10); break;
    case 3: chance = (u8)(chance + 5); break;
    }
    if (chance > 100) chance = 100;
    if ((u32)Random_GetBelow(100) <= chance) {
        if (heldA == 0) {
            PackedPlayer_SetPitchType(player, slotA, kind);
            PackedPlayer_SetPitchLevel(player, slotA, 1);
        } else if (heldB == 0) {
            PackedPlayer_SetPitchType(player, slotB, kind);
            PackedPlayer_SetPitchLevel(player, slotB, 1);
        }
        return 1;
    }
    return 0;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
/* One more session for a pitch the player already throws. */
u8 *LifePractice_GetPitchGains(void);
#pragma function_align 4
u8 LifePractice_TrainPitch(s32 pitch, s32 mode, u32 times) {
    f32 rate = 1.0f;
    Points_4C1238 *points;
    const u8 *gain;
    u8 kind, slotA;
    s32 tired;
    s32 learned;
    u8 slotB;
    void *player;
    u16 *experience;
    s32 n;
    PitchTable_4C167C table;
    tired = 0;
    learned = 0;
    switch (mode) {
    case 0: rate = 1.0f; break;
    case 1: rate = 3.0f; break;
    default: break;
    }
    rate *= LifePractice_GetCoachRate(pitch);
    rate *= times;
    kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
    table = pitchSlots_4C167C;
    slotA = firstOf_4C167C(table, pitch);
    slotB = secondOf_4C167C(table, pitch);
    player = Life_GetPlayerRecord();
    points = Life_GetDayExp();
    gain = LifePractice_GetPitchGains();
    if (kind == PackedPlayer_GetPitchType(player, slotA)) {
        raise_4C1238(&points->pitches[slotA], rate, gain[0]);
        learned = 10;
        tired = gain[1];
    } else if (kind == PackedPlayer_GetPitchType(player, slotB)) {
        raise_4C1238(&points->pitches[slotB], rate, gain[0]);
        learned = 10;
        tired = gain[1];
    }
    experience = Life_GetPracticeRecord(pitch);
    n = *experience + learned;
    *experience = n < 5000 ? n : 5000;
    return tired;
}
#pragma function_align reset
/* List of the trainings the player can choose, kept in blocks of 64. */
typedef struct TrainingBlock_4C1C6C {
    void *vtable;
    struct TrainingBlock_4C1C6C *next;
    struct TrainingBlock_4C1C6C *prev;
    s32 items[64];
} TrainingBlock_4C1C6C;
typedef struct {
    void *vtable;
    s32 count;
    s32 blocks;
    s32 used;                       /* items in the last block */
    void *firstVtable;              /* 0x10: the first block starts here */
    TrainingBlock_4C1C6C *next;
    TrainingBlock_4C1C6C *last;     /* 0x18 */
    s32 items[64];
} TrainingList_4C1C6C;
#pragma cplusplus on
class Block_4C1C6C { public: virtual void destroy(s32); };
#pragma cplusplus reset
extern u32 lbl_1_data_1330D0[3];
void LifePracticeList_AddPitchDrills(TrainingList_4C1C6C *);
static inline TrainingBlock_4C1C6C *initBlock_4C1C6C(TrainingBlock_4C1C6C *block) {
    block->vtable = lbl_1_data_1330D0;
    block->prev = block;
    block->next = block;
    return block;
}
static inline s32 addBlock_4C1C6C(TrainingList_4C1C6C *list) {
    TrainingBlock_4C1C6C *block = Memory_NewInHeap(sizeof(TrainingBlock_4C1C6C), 1);
    if (block != 0) block = initBlock_4C1C6C(block);
    if (block == 0) return 0;
    block->prev = list->last;
    block->next = (TrainingBlock_4C1C6C *)&list->firstVtable;
    list->last->next = block;
    list->last = block;
    list->blocks += 1;
    list->used = 0;
    return 1;
}
static inline s32 add_4C1C6C(TrainingList_4C1C6C *list, s32 training) {
    s32 n, count;
    list->last->items[list->used] = training;
    n = list->used;
    count = list->count;
    list->used = n + 1;
    list->count = count + 1;
    if (list->used >= 64) addBlock_4C1C6C(list);
    return 1;
}
#pragma cplusplus on
static inline s32 clear_4C1C6C(TrainingList_4C1C6C *list) {
    TrainingBlock_4C1C6C *block;
    list->last->next = 0;
    list->last = 0;
    block = list->next;
    if (block != 0) ((Block_4C1C6C *)block)->destroy(1);
    list->last = (TrainingBlock_4C1C6C *)&list->firstVtable;
    list->next = (TrainingBlock_4C1C6C *)&list->firstVtable;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    return 1;
}
#pragma cplusplus reset
/* Fills the list of drills of MLB Life, different for pitchers and batters. */
void LifePracticeList_FillDrills(TrainingList_4C1C6C *list) {
    clear_4C1C6C(list);
    if (Life_IsPitcher()) {
        add_4C1C6C(list, 5);
        add_4C1C6C(list, 6);
        add_4C1C6C(list, 7);
        add_4C1C6C(list, 8);
        LifePracticeList_AddPitchDrills(list);
    } else {
        add_4C1C6C(list, 0);
        add_4C1C6C(list, 1);
        add_4C1C6C(list, 2);
        add_4C1C6C(list, 3);
        add_4C1C6C(list, 4);
        add_4C1C6C(list, 8);
    }
    add_4C1C6C(list, 0x21);
    add_4C1C6C(list, 0x22);
    add_4C1C6C(list, 0x23);
}
/* Adds the pitches to the list: first the ones he throws, then the ones open to him. */
s32 Life_IsPlayerInMinors(void);
void *Season_GetCalendar(void);
s32 Season_IsCampTime(void *);
s32 Life_HasItem(s32, s32, s32);
#pragma use_lmw_stmw on
#pragma function_align 4
void LifePracticeList_AddPitchDrills(TrainingList_4C1C6C *list) {
    if (Life_IsPlayerInMinors() || Season_IsCampTime(Season_GetCalendar())) {
        void *player = Life_GetPlayerRecord();
        s32 i;
        for (i = 9; i <= 32; i++) {
            u8 kind, slotA, slotB;
            PitchTable_4C167C table;
            kind = firstOf_4C167C(pitchKinds_4C167C, i);
            table = pitchSlots_4C167C;
            slotA = firstOf_4C167C(table, i);
            slotB = secondOf_4C167C(table, i);
            if (kind == PackedPlayer_GetPitchType(player, slotA) || kind == PackedPlayer_GetPitchType(player, slotB)) add_4C1C6C(list, i);
        }
        for (i = 0; i < 24; i++) {
            if (Life_HasItem(i + 0x1F, 0, 1)) {
                s32 pitch;
                u8 kind, slotA, slotB;
                PitchTable_4C167C table;
                pitch = i + 9;
                kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
                table = pitchSlots_4C167C;
                slotA = firstOf_4C167C(table, pitch);
                slotB = secondOf_4C167C(table, pitch);
                if (kind != PackedPlayer_GetPitchType(player, slotA) && kind != PackedPlayer_GetPitchType(player, slotB)) add_4C1C6C(list, pitch);
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset

f32 LifePractice_GetCoachRate(s32 training) {
    u8 *p;
    if (Life_IsPlayerInMajors() != 0) {
        p = LifeContactBook_FindPerson(LifeContactBook_Get(), 13);
    } else {
        p = LifeContactBook_FindPerson(LifeContactBook_Get(), 15);
    }
    if (p != 0) {
        u8 v = p[0x12];
        if (v <= 20) return 1.0f;
        if (v <= 40) return 1.2f;
        if (v <= 60) return 1.3f;
        if (v <= 80) return 1.4f;
        return 1.5f;
    }
    return 1.0f;
}
/* Marks the pitches he already throws as learned. */
#pragma use_lmw_stmw on
#pragma function_align 4
void LifePractice_MarkKnownPitches(void) {
    void *player = Life_GetPlayerRecord();
    if (Life_IsPitcher()) {
        s32 pitch;
        for (pitch = 9; pitch <= 32; pitch++) {
            u8 kind, slotA, slotB;
            PitchTable_4C167C table;
            kind = firstOf_4C167C(pitchKinds_4C167C, pitch);
            table = pitchSlots_4C167C;
            slotA = firstOf_4C167C(table, pitch);
            slotB = secondOf_4C167C(table, pitch);
            if (kind == PackedPlayer_GetPitchType(player, slotA) || kind == PackedPlayer_GetPitchType(player, slotB)) {
                ((Training_4C1238 *)Life_GetPracticeRecord(pitch))->level = 1;
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
PitchTable_4C167C pitchKinds_4C167C = {
    { { 9, 2, 0 }, { 10, 3, 0 }, { 11, 4, 0 }, { 12, 5, 0 }, { 13, 6, 0 }, { 14, 7, 0 }, { 15, 8, 0 }, { 16, 9, 0 }, { 17, 10, 0 }, { 18, 11, 0 }, { 19, 12, 0 }, { 20, 13, 0 }, { 21, 14, 0 }, { 22, 15, 0 }, { 23, 16, 0 }, { 24, 17, 0 }, { 25, 18, 0 }, { 26, 19, 0 }, { 27, 20, 0 }, { 28, 21, 0 }, { 29, 22, 0 }, { 30, 23, 0 }, { 31, 24, 0 }, { 32, 25, 0 } }
};
PitchTable_4C167C pitchSlots_4C167C = {
    { { 9, 1, 7 }, { 10, 2, 8 }, { 11, 2, 8 }, { 12, 2, 8 }, { 13, 3, 9 }, { 14, 3, 9 }, { 15, 3, 9 }, { 16, 3, 9 }, { 17, 3, 9 }, { 18, 3, 9 }, { 19, 4, 10 }, { 20, 4, 10 }, { 21, 4, 10 }, { 22, 4, 10 }, { 23, 4, 10 }, { 24, 4, 10 }, { 25, 4, 10 }, { 26, 4, 10 }, { 27, 5, 11 }, { 28, 5, 11 }, { 29, 5, 11 }, { 30, 6, 12 }, { 31, 6, 12 }, { 32, 6, 12 } }
};

s32 LifePractice_GetDrillAbility(u32 arg0) {
    s32 ret = 0xFF;
    switch (arg0) {
    case 0: ret = 1; break;
    case 1: ret = 2; break;
    case 2: ret = 4; break;
    case 3: ret = 3; break;
    case 4: ret = 5; break;
    case 5: ret = 7; break;
    case 6: ret = 8; break;
    case 7: ret = 9; break;
    case 8: ret = 5; break;
    }
    return ret;
}
