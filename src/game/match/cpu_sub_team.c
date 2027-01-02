/* CpuSub. Code from 0x236D68 to 0x237D40 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/pane.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/file/file_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

/* How well each kind of pitcher (row) does each pitching job (column). */
/* worth of each form of the day, from the best to the worst */
const u8 lbl_1_rodata_1EF90[16] = { 100, 95, 90, 85, 80, 6, 2, 4 };
const u8 lbl_1_rodata_1EFA0[8][8] = {
    { 100, 0, 0, 0, 0, 0, 0, 0 },
    { 80, 100, 50, 10, 10, 10, 10, 10 },
    { 50, 50, 100, 80, 20, 70, 20, 20 },
    { 0, 0, 80, 100, 70, 80, 70, 40 },
    { 0, 0, 40, 50, 100, 50, 80, 70 },
    { 0, 0, 70, 70, 60, 100, 40, 30 },
    { 0, 0, 30, 40, 80, 40, 100, 80 },
    { 0, 0, 10, 20, 40, 20, 60, 100 }
};
/* When the computer brings in a relief pitcher. The limits work as in PinchHitRule. */
typedef struct ReliefRule {
    u16 positions;
    u8 score;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 minStat0B;
    u8 minStat1F;
    u8 minStat04;
    u8 pitcherCondition;
    u8 force;
    u8 rating;
} ReliefRule;
const ReliefRule lbl_1_rodata_1EFE0[101] = {
    { 0x01, 100, 0, 5, 0, 0, 0, 0, 4, 0, 0, 0, 2 }, { 0x01, 100, 0, 5, 0, 0, 0, 6, 0, 0, 0, 0, 2 }, { 0x01, 100, 2, 5, 1, 104, 0, 4, 0, 0, 0, 0, 2 },
    { 0x01, 100, 6, 6, 1, 97, 101, 4, 0, 0, 0, 0, 6 }, { 0x01, 100, 7, 8, 1, 97, 101, 3, 0, 0, 0, 0, 6 }, { 0x01, 100, 6, 8, 0, 97, 100, 0, 2, 0, 0, 0, 6 },
    { 0x01, 100, 6, 8, 1, 0, 100, 3, 0, 0, 2, 0, 6 }, { 0x01, 100, 6, 8, 1, 103, 0, 3, 0, 0, 0, 0, 3 }, { 0x01, 100, 6, 8, 0, 102, 0, 0, 1, 0, 0, 0, 3 },
    { 0x01, 100, 9, 0, 1, 96, 99, 2, 0, 0, 0, 0, 7 }, { 0x01, 100, 9, 0, 0, 0, 99, 0, 2, 0, 0, 0, 7 }, { 0x01, 100, 9, 0, 1, 0, 99, 3, 0, 0, 2, 0, 7 },
    { 0x01, 100, 9, 0, 0, 102, 0, 1, 0, 0, 0, 0, 3 }, { 0x01, 100, 7, 0, 1, 108, 0, 1, 0, 0, 0, 0, 5 }, { 0x04, 100, 0, 5, 0, 0, 0, 0, 2, 0, 0, 0, 2 },
    { 0x04, 100, 0, 5, 0, 0, 0, 4, 0, 0, 0, 0, 2 }, { 0x04, 100, 2, 5, 1, 103, 0, 2, 0, 0, 0, 0, 2 }, { 0x04, 100, 6, 8, 1, 98, 101, 2, 0, 0, 0, 0, 6 },
    { 0x04, 100, 6, 8, 0, 98, 100, 0, 1, 0, 0, 0, 6 }, { 0x04, 100, 6, 8, 1, 102, 0, 1, 0, 0, 0, 0, 3 }, { 0x04, 100, 6, 8, 0, 102, 0, 0, 2, 0, 0, 0, 3 },
    { 0x04, 100, 9, 0, 1, 95, 99, 0, 0, 0, 0, 0, 7 }, { 0x04, 100, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 }, { 0x04, 100, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 },
    { 0x04, 100, 9, 0, 0, 102, 0, 0, 1, 0, 0, 0, 3 }, { 0x04, 100, 7, 0, 1, 108, 0, 0, 0, 0, 0, 0, 5 }, { 0x40, 100, 0, 7, 0, 0, 101, 2, 0, 0, 0, 0, 6 },
    { 0x40, 100, 8, 8, 0, 0, 99, 2, 0, 0, 0, 0, 7 }, { 0x40, 100, 8, 8, 0, 99, 101, 2, 0, 0, 0, 0, 6 }, { 0x40, 100, 8, 8, 0, 101, 0, 2, 0, 0, 0, 0, 3 },
    { 0x40, 100, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 }, { 0x40, 100, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 }, { 0x40, 100, 9, 0, 0, 99, 103, 2, 0, 0, 0, 0, 6 },
    { 0x40, 100, 9, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 }, { 0x40, 100, 9, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 }, { 0x80, 100, 0, 0, 0, 0, 99, 0, 2, 0, 0, 0, 7 },
    { 0x80, 100, 0, 0, 0, 99, 103, 3, 0, 0, 0, 0, 6 }, { 0x80, 100, 0, 0, 0, 99, 103, 0, 2, 0, 0, 0, 6 }, { 0x80, 100, 0, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 },
    { 0x80, 100, 0, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 }, { 0x08, 100, 0, 8, 0, 0, 101, 1, 0, 0, 0, 0, 6 }, { 0x08, 100, 0, 8, 0, 101, 0, 3, 0, 0, 0, 0, 3 },
    { 0x08, 100, 0, 8, 0, 101, 0, 0, 2, 0, 0, 0, 3 }, { 0x08, 100, 9, 0, 1, 96, 99, 0, 0, 0, 0, 0, 7 }, { 0x08, 100, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x08, 100, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 }, { 0x08, 100, 9, 0, 0, 102, 0, 4, 0, 0, 0, 0, 5 }, { 0x08, 100, 9, 0, 0, 102, 0, 0, 3, 0, 0, 0, 5 },
    { 0x10, 100, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 }, { 0x10, 100, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 }, { 0x10, 100, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x10, 100, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 }, { 0x10, 100, 9, 0, 1, 102, 0, 0, 0, 0, 0, 0, 5 }, { 0x20, 100, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 100, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 }, { 0x20, 100, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 }, { 0x20, 100, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 100, 9, 0, 0, 0, 0, 3, 0, 0, 4, 0, 5 }, { 0x01, 100, 0, 5, 1, 0, 0, 1, 0, 75, 0, 0, 2 }, { 0x01, 100, 6, 8, 1, 0, 102, 1, 0, 75, 0, 0, 6 },
    { 0x01, 100, 6, 8, 1, 102, 0, 1, 0, 75, 0, 0, 3 }, { 0x01, 100, 9, 0, 1, 0, 99, 1, 0, 90, 0, 0, 7 }, { 0x01, 100, 9, 0, 1, 99, 102, 1, 0, 90, 0, 0, 6 },
    { 0x01, 100, 9, 0, 1, 102, 0, 1, 0, 90, 0, 0, 3 }, { 0xFC, 100, 0, 5, 1, 0, 0, 0, 0, 75, 0, 0, 2 }, { 0xFC, 100, 6, 8, 1, 0, 102, 0, 0, 75, 0, 0, 6 },
    { 0xFC, 100, 6, 8, 1, 102, 0, 0, 0, 75, 0, 0, 3 }, { 0xFC, 100, 9, 0, 1, 0, 99, 0, 0, 90, 0, 0, 7 }, { 0xFC, 100, 9, 0, 1, 99, 102, 0, 0, 90, 0, 0, 6 },
    { 0xFC, 100, 9, 0, 1, 102, 0, 0, 0, 90, 0, 0, 3 }, { 0x01, 100, 0, 5, 0, 0, 0, 4, 0, 0, 4, 1, 2 }, { 0x01, 100, 6, 8, 0, 0, 102, 4, 0, 0, 4, 1, 6 },
    { 0x01, 100, 6, 8, 0, 102, 0, 4, 0, 0, 4, 1, 3 }, { 0x01, 100, 9, 0, 0, 0, 99, 4, 0, 0, 4, 1, 7 }, { 0x01, 100, 9, 0, 0, 99, 102, 4, 0, 0, 4, 1, 6 },
    { 0x01, 100, 9, 0, 0, 102, 0, 4, 0, 0, 4, 1, 3 }, { 0xFC, 100, 0, 5, 0, 0, 0, 2, 0, 0, 4, 1, 2 }, { 0xFC, 100, 6, 8, 0, 0, 102, 2, 0, 0, 4, 1, 6 },
    { 0xFC, 100, 6, 8, 0, 102, 0, 2, 0, 0, 4, 1, 3 }, { 0xFC, 100, 9, 0, 0, 0, 99, 2, 0, 0, 4, 1, 7 }, { 0xFC, 100, 9, 0, 0, 99, 102, 2, 0, 0, 4, 1, 6 },
    { 0xFC, 100, 9, 0, 0, 102, 0, 2, 0, 0, 4, 1, 3 }, { 0xFF, 100, 0, 5, 0, 0, 0, 0, 0, 0, 3, 1, 2 }, { 0xFF, 100, 6, 8, 0, 0, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 100, 6, 8, 0, 102, 0, 0, 0, 0, 3, 1, 3 }, { 0xFF, 100, 9, 0, 0, 0, 99, 0, 0, 0, 3, 1, 7 }, { 0xFF, 100, 9, 0, 0, 99, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 100, 9, 0, 0, 102, 0, 0, 0, 0, 3, 1, 3 }, { 0xFF, 100, 0, 5, 0, 0, 0, 0, 0, 110, 0, 1, 2 }, { 0xFF, 100, 6, 8, 0, 0, 102, 0, 0, 110, 0, 1, 6 },
    { 0xFF, 100, 6, 8, 0, 102, 0, 0, 0, 110, 0, 1, 3 }, { 0xFF, 100, 9, 0, 0, 0, 99, 0, 0, 110, 0, 1, 7 }, { 0xFF, 100, 9, 0, 0, 99, 102, 0, 0, 110, 0, 1, 6 },
    { 0xFF, 100, 9, 0, 0, 102, 0, 0, 0, 110, 0, 1, 3 }, { 0xFF, 100, 0, 5, 0, 0, 0, 0, 0, 0, 1, 1, 2 }, { 0xFF, 100, 6, 8, 0, 0, 102, 0, 0, 0, 1, 1, 6 },
    { 0xFF, 100, 6, 8, 0, 102, 0, 0, 0, 0, 1, 1, 3 }, { 0xFF, 100, 9, 0, 0, 0, 99, 0, 0, 0, 1, 1, 7 }, { 0xFF, 100, 9, 0, 0, 99, 102, 0, 0, 0, 1, 1, 6 },
    { 0xFF, 100, 9, 0, 0, 102, 0, 0, 0, 0, 1, 1, 3 }, { 0x00, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
extern u8 *gGameState;
extern u32 Traits_GetPitcherRole(void *);
extern u8 *CpuSub_GetBatterEntry(void);
extern u8 *gMatch;
extern void *lbl_1_bss_E970[12];

static inline u32 FindOrAdd23CAFC(void *arg0, s32 key) {
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x128); i++) {
        if (M2C_FIELD(arg0, void ***, 0x12C)[i] == lbl_1_bss_E970[key]) {
            return i;
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x128) >= 12) {
        return 0;
    }
    i = M2C_FIELD(arg0, u32 *, 0x128);
    M2C_FIELD(arg0, void ***, 0x12C)[i] = lbl_1_bss_E970[key];
    M2C_FIELD(arg0, u32 *, 0x128)++;
    return i;
}
/* One letter of a text sprite: corners, texture coordinates and color. */
typedef struct TextGlyph {
    u8 pad0[0x4];
    s16 x0, y0, x1, y1;
    s16 u0, v0, u1, v1;
    u8 r, g, b, a;
    u8 x18;
    u8 x19;
    u8 pad1A[0x2];
} TextGlyph;
/* Text sprite of the other font (LogoText_SetLetters): the string's copy sits at 0x178. */
typedef struct LabelSprite {
    u8 pad0[0x40];
    f32 boxWidth;
    f32 boxHeight;
    u8 pad48[0xAC];
    u32 magic; /* 'SURF': the 0x2C bytes of the surface the sprite draws */
    s32 surfaceSize;
    s32 xFC;
    s16 surfaceWidth;
    s16 surfaceHeight;
    s16 x104;
    s16 x106;
    u16 x108;
    u16 glyphCount;
    void *surfaceGlyphs;
    void *surfaceTextures;
    void *surfacePalettes;
    s32 x118;
    s32 x11C;
    u32 textureCount;
    void **textures;
    u32 paletteCount;
    void **palettes;
    TextGlyph *glyphs;
    void **textureBuffer;
    void *x138;
    s32 maxLength;
    u8 pad140[0x8];
    s16 x148;
    u8 pad14A[0x2];
    s32 spacing;
    u8 pad150[0x28];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x184;
    s32 paletteKey;
    s32 width;
    u8 fixedLength;
} LabelSprite;
extern const s32 lbl_1_rodata_1FF50[12];
/* Loads one of the 12 palettes the label sprites share. */
static inline void loadLabelPalette(s32 index) {
    s32 id = lbl_1_rodata_1FF50[index];

    lbl_1_bss_E970[index] = (void *)id;
    lbl_1_bss_E970[index] = FileData_LoadPalette(FILE_env_arrange_teamlogo, id);
}
/* Slot of a palette in the sprite's list of up to 12; adds it when it isn't there yet. */
static inline u32 findOrAddPalette(LabelSprite *self, u32 key) {
    u32 i;

    for (i = 0; i < self->paletteCount; i++) {
        if (self->palettes[i] == lbl_1_bss_E970[key]) {
            return i;
        }
    }
    if (self->paletteCount >= 12) {
        return 0;
    }
    i = self->paletteCount;
    self->palettes[i] = lbl_1_bss_E970[key];
    self->paletteCount++;
    return i;
}
/* Blank columns to skip after each letter, by character code, in the two fonts (-1: no such letter). */
/* Text sprite with its own copy of the string (NameText_SetText, NameText_SetBytes). */
typedef struct TextSprite {
    u8 pad0[0x10A];
    u16 glyphCount;
    u8 pad10C[0x24];
    TextGlyph *glyphs;
    u8 pad134[0x8];
    s32 maxLength;
    u8 pad140[0xC];
    s32 spacing;
    u8 pad150[0x28];
    s32 font;
    u8 pad17C[0x8];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x190;
    s32 x194;
    s32 width;
    s32 height;
    u8 fixedLength;
} TextSprite;



/* Tests of the substitution rules, and the helpers that read the two teams' lists. */
typedef int (*ReliefCondition)(void);
void *CpuSub_GetTeam(void);
u32 CpuSub_GetPlayerIndex(s32 arg0);
s32 CpuSub_FindIndexAtPosition(u32 arg0);
u8 *CpuSub_GetEntry(s32 arg0);
u8 *CpuSub_GetEntryAtPosition(s32 arg0);
void *CpuSub_GetPlayerAtPosition(int arg0);
void *CpuSub_GetPlayer(s32 arg0);
void *CpuSub_GetEntryPlayer(Unk236EEntry *arg0);
s32 CpuSub_FindBatterIndex(void);
u8 *CpuSub_GetBatterEntry(void);
void *CpuSub_GetBatter(void);
s32 CpuSub_FindRunnerIndex(s32 arg0);
Unk236EEntry *CpuSub_GetRunnerEntry(s32 arg0);
void *CpuSub_GetRunner(s32 arg0);
u32 CpuSub_GetWarmingPitcher(s32 arg0);
void CpuSub_SetWarmingPitcher(s32 arg0, u32 arg1);
void CpuSub_ReplacePlayer(s32 arg0, s32 arg1, s32 arg2);
void CpuSub_SwapPositions(s32 arg0, s32 arg1);
void *CpuSub_GetOpponentAtPosition(u32 arg0);
void *CpuSub_GetOpposingBatter(void);
s32 CpuSub_CountFieldersLeft(void);
s32 CpuSub_CountPitchersLeft(void);
u32 CpuSub_GetStarterCount(void);
u32 CpuSub_GetStarterStart(void);
u32 CpuSub_GetBenchCount(void);
u32 CpuSub_GetBenchStart(void);
u32 CpuSub_GetBullpenCount(void);
u32 CpuSub_GetBullpenStart(void);
s32 CpuSub_GetReserveCount(void);
u32 CpuSub_GetReserveStart(void);
s32 CpuSub_CountWarmingPitchers(void);


/* What Unk2375Outer.unk38750 points to; Unk2375Outer has one of its own at 0x3864A. */

extern Unk2375Outer *gAtBat;
extern u8 *CpuSub_GetEntry(s32);
extern void CpuSub_SetUpTeam(s32);

void CpuSub_SetUpTeam(s32 arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 *gGameState;
    extern void *memcpy(void *, const void *, u32);
    u8 *outer = (u8 *)gAtBat + 0x40000;
    u8 *src;
    u8 *other;
    if (arg0 == 0) {
        src = ((MatchState *)gMatch)->teams[0];
        other = ((MatchState *)gMatch)->teams[1];
    } else {
        src = ((MatchState *)gMatch)->teams[1];
        other = ((MatchState *)gMatch)->teams[0];
    }
    *(outer - 0x79B3) = arg0;
    *(u8 **)(outer - 0x78B0) = src;
    *(u8 **)(outer - 0x78AC) = other;
    *(outer - 0x79B1) = ((MatchTeam *)src)->warmUps[0];
    *(outer - 0x79B0) = ((MatchTeam *)src)->warmUps[1];
    memcpy(outer - 0x79AF, (u8 *)&((MatchTeam *)src)->rows[0], 0xF0);
    *(u8 **)(outer - 0x78BC) = (u8 *)&((MatchTeam *)src)->players[0];
    *(u8 **)(outer - 0x78B8) = (u8 *)&((MatchTeam *)other)->rows[0];
    *(u8 **)(outer - 0x78B4) = (u8 *)&((MatchTeam *)other)->players[0];
    if (src == lbl_1_bss_12060) {
        *(u8 **)(outer - 0x78A8) = (u8 *)&((GameState *)gGameState)->lineupGroups[0];
        *(u8 **)(outer - 0x78A4) = (u8 *)&((GameState *)gGameState)->lineupGroups[1];
    } else {
        *(u8 **)(outer - 0x78A8) = (u8 *)&((GameState *)gGameState)->lineupGroups[1];
        *(u8 **)(outer - 0x78A4) = (u8 *)&((GameState *)gGameState)->lineupGroups[0];
    }
}

#pragma auto_inline off
void *CpuSub_GetTeam(void) {
    return ((AtBatState *)gAtBat)->sub.team;
}
#pragma auto_inline reset

u32 CpuSub_GetPlayerIndex(s32 arg0) {
    return gAtBat->unk38651[arg0].unk1;
}

#pragma function_align 4
#pragma dont_inline on
s32 CpuSub_FindIndexAtPosition(u32 arg0) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    u32 end;
    s32 ret = -1;
    u32 i = inner->unk0;
    Unk236EEntry *p;
    end = i + inner->unkD;
    p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
    for (; i < end; p++, i++) {
        if (((LineupRow *)p)->position == arg0) {
            ret = i;
            break;
        }
    }
    return ret;
}
#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on
u8 *CpuSub_GetEntry(s32 arg0) {
    return (u8 *)&((AtBatState *)gAtBat)->sub.rows[arg0];
}

#pragma dont_inline reset
#pragma auto_inline off
u8 *CpuSub_GetEntryAtPosition(s32 arg0) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
        if (((LineupRow *)found)->position == (u32)arg0) {
            break;
        }
    }
    return (u8 *)found;
}

/* CpuSub_GetEntryAtPosition, for the functions that have it inlined. */
static inline Unk236EEntry *findEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = *(Unk2375Inner **)&((AtBatState *)outer)->sub.groups;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
        if (((LineupRow *)found)->position == (u32)position) {
            break;
        }
    }
    return found;
}

#pragma dont_inline off
#pragma auto_inline off
void *CpuSub_GetPlayerAtPosition(int arg0) {
    Unk236EEntry *found = findEntry(arg0);
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.players)[found->unk1];
}
#pragma auto_inline reset
#pragma dont_inline reset
void *CpuSub_GetPlayer(s32 arg0) {
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.players)[arg0];
}

void *CpuSub_GetEntryPlayer(Unk236EEntry *arg0) {
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.players)[((LineupRow *)arg0)->player];
}

#pragma dont_inline reset
/* CpuSub_GetEntryAtPosition for the other team. */
static inline Unk236EEntry *findOtherTeamEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.otherGroups;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = (Unk236EEntry *)&((LineupRow *)((AtBatState *)outer)->sub.otherRows)[i];
        if (found->unk2 == (u32)position) {
            break;
        }
    }
    return found;
}

#pragma function_align 4
s32 CpuSub_FindBatterIndex(void) {
    s32 ret = -1;
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    u32 target = ((MatchState *)gMatch)->batter.player;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
    for (; i < end; p++, i++) {
        if (target == ((LineupRow *)p)->player) {
            ret = i;
            break;
        }
    }
    return ret;
}

static inline s32 fn_1_237088_find(void) {
    Unk236EEntry *p;
    Unk2375Inner *inner;
    Unk2375Outer *outer;
    u32 i;
    u32 end;
    u32 target;
    s32 ret = -1;
    outer = gAtBat;
    inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    target = ((MatchState *)gMatch)->batter.player;
    i = inner->unk0;
    end = i + inner->unkD;
    p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
    for (; i < end; p++, i++) {
        if (target == ((LineupRow *)p)->player) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* fn_1_237088_find for the other team. */
static inline s32 findOtherTeamIndex(void) {
    Unk236EEntry *p;
    Unk2375Inner *inner;
    Unk2375Outer *outer;
    u32 i;
    u32 end;
    u32 target;
    s32 ret = -1;
    outer = gAtBat;
    inner = (Unk2375Inner *)((AtBatState *)outer)->sub.otherGroups;
    target = ((MatchState *)gMatch)->batter.player;
    i = inner->unk0;
    end = i + inner->unkD;
    p = (Unk236EEntry *)&((LineupRow *)((AtBatState *)outer)->sub.otherRows)[i];
    for (; i < end; p++, i++) {
        if (target == p->unk1) {
            ret = i;
            break;
        }
    }
    return ret;
}

#pragma dont_inline off
#pragma auto_inline off
u8 *CpuSub_GetBatterEntry(void) {
    return (u8 *)gAtBat + 0x40000 + fn_1_237088_find() * 6 - 0x79AF;
}
#pragma auto_inline reset
#pragma dont_inline reset

void *CpuSub_GetBatter(void) {
    Unk2375Inner *inner;
    u32 end;
    u32 target;
    s32 ret = -1;
    u32 i;
    {
        Unk2375Outer *outer = gAtBat;
        inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
        target = ((MatchState *)gMatch)->batter.player;
        i = inner->unk0;
        end = i + inner->unkD;
        {
            Unk236EEntry *p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
            for (; i < end; p++, i++) {
                if (target == ((LineupRow *)p)->player) {
                    ret = i;
                    break;
                }
            }
        }
    }
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.players)[gAtBat->unk38651[ret].unk1];
}

#pragma dont_inline on

s32 CpuSub_FindRunnerIndex(s32 arg0) {
    s32 slot = arg0 + 1;
    Unk2375Outer *outer;
    Unk2375Inner *inner;
    Unk236EEntry *base;
    u32 end;
    u32 target;
    u32 i;
    s32 ret = -1;
    outer = gAtBat;
    inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    base = outer->unk38651;
    target = gMatch[0x19F38 + slot * 0x18];
    i = inner->unk0;
    end = i + inner->unkD;
    if (target < 0x28) {
        Unk236EEntry *p = (Unk236EEntry *)&((LineupRow *)base)[i];
        for (; i < end; p++, i++) {
            if (target == p->unk1) {
                ret = i;
                break;
            }
        }
    }
    return ret;
}

Unk236EEntry *CpuSub_GetRunnerEntry(s32 arg0) {
    s32 idx = CpuSub_FindRunnerIndex(arg0);
    return (Unk236EEntry *)&((AtBatState *)gAtBat)->sub.rows[idx];
}

#pragma function_align reset
void *CpuSub_GetRunner(s32 arg0) {
    s32 idx = CpuSub_FindRunnerIndex(arg0);
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.players)[gAtBat->unk38651[idx].unk1];
}

#pragma function_align 4
u32 CpuSub_GetWarmingPitcher(s32 arg0) {
    return gAtBat->unk3864F[arg0];
}

void CpuSub_SetWarmingPitcher(s32 arg0, u32 arg1) {
    gAtBat->unk3864F[arg0] = arg1;
}

void CpuSub_ReplacePlayer(s32 arg0, s32 arg1, s32 arg2) {
    Unk236EEntry *arr = gAtBat->unk38651;
    u8 tmp;
    ((LineupRow *)arr)[arg0].flags |= 1;
    tmp = ((LineupRow *)arr)[arg0].flags;
    ((LineupRow *)arr)[arg0].flags = ((LineupRow *)arr)[arg1].flags;
    ((LineupRow *)arr)[arg1].flags = tmp;
    tmp = ((LineupRow *)arr)[arg0].player;
    ((LineupRow *)arr)[arg0].player = ((LineupRow *)arr)[arg1].player;
    ((LineupRow *)arr)[arg1].player = tmp;
}

#pragma dont_inline reset
#pragma auto_inline off
void CpuSub_SwapPositions(s32 arg0, s32 arg1) {
    Unk236EEntry *p1 = findEntry(arg0);
    Unk236EEntry *p2 = findEntry(arg1);
    u8 tmp = p1->unk2;
    p1->unk2 = p2->unk2;
    p2->unk2 = tmp;
}
#pragma dont_inline off
#pragma auto_inline off
void *CpuSub_GetOpponentAtPosition(u32 arg0) {
    Unk236EEntry *found = findOtherTeamEntry(arg0);
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.otherPlayers)[found->unk1];
}
#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4
void *CpuSub_GetOpposingBatter(void) {
    s32 idx = findOtherTeamIndex();
    return (u8 *)&((MatchPlayer *)((AtBatState *)gAtBat)->sub.otherPlayers)[((LineupRow *)((AtBatState *)gAtBat)->sub.otherRows)[idx].player];
}
#pragma auto_inline reset
#pragma dont_inline on
s32 CpuSub_CountFieldersLeft(void) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    s32 count = 0;
    u32 i = inner->unk2;
    Unk236EEntry *p;
    u32 end = i + inner->unkE;
    p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
    for (; i < end; p++, i++) {
        if ((((LineupRow *)p)->flags & 1) == 0 && ((MatchPlayer *)((AtBatState *)outer)->sub.players)[((LineupRow *)p)->player].player->mainPosition != 1) {
            count++;
        }
    }
    return count;
}

#pragma function_align 4
s32 CpuSub_CountPitchersLeft(void) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
    s32 count = 0;
    u32 i = inner->unk4;
    Unk236EEntry *p;
    u32 end = i + inner->unk10;
    p = (Unk236EEntry *)&((AtBatState *)outer)->sub.rows[i];
    for (; i < end; p++, i++) {
        if ((((LineupRow *)p)->flags & 1) == 0 && ((MatchPlayer *)((AtBatState *)outer)->sub.players)[((LineupRow *)p)->player].player->mainPosition == 1) {
            count++;
        }
    }
    return count;
}
#pragma function_align reset
u32 CpuSub_GetStarterCount(void) {
    return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unkD;
}

u32 CpuSub_GetStarterStart(void) { return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unk0; }

#pragma dont_inline reset

u32 CpuSub_GetBenchCount(void) { return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unkE; }

u32 CpuSub_GetBenchStart(void) { return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unk2; }

u32 CpuSub_GetBullpenCount(void) { return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unk10; }

u32 CpuSub_GetBullpenStart(void) {
    return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unk4;
}

s32 CpuSub_GetReserveCount(void) {
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups;
    return inner->unkE + inner->unk10;
}

u32 CpuSub_GetReserveStart(void) { return ((Unk2375Inner *)((AtBatState *)gAtBat)->sub.groups)->unk2; }

s32 CpuSub_CountWarmingPitchers(void) {
    Unk2375Outer *outer = gAtBat;
    return (((AtBatState *)outer)->sub.warmUps[0] != 0xFF) + (((AtBatState *)outer)->sub.warmUps[1] != 0xFF);
}

#pragma push
s32 CpuSub_PickWarmUp(u32, s32);
s32 CpuSub_CountWarmingPitchers(void);
int CpuSub_AcceptAlways(void);
int CpuSub_IsHalfInningStart(void);
int CpuSub_AcceptAlways_237C38(void);
int CpuSub_IsFielderPitching_237C40(void);
int CpuSub_IsPitcherTiring(void);
int CpuSub_IsPitcherNearlyTired(void);
s32 fn_1_237CFC(void);
static const ReliefRule *sReliefRules[4] = {
    lbl_1_rodata_1EFE0, lbl_1_rodata_1EFE0, lbl_1_rodata_1EFE0, lbl_1_rodata_1EFE0
};
ReliefCondition sReliefConditions[2] = { CpuSub_AcceptAlways, CpuSub_IsHalfInningStart };
ReliefCondition sRelieverConditions[5] = {
    CpuSub_AcceptAlways_237C38, CpuSub_IsFielderPitching_237C40, CpuSub_IsPitcherTiring, CpuSub_IsPitcherNearlyTired, (int (*)(void))fn_1_237CFC
};

/* Either of the two pitchers waiting to come in has been chosen. */
u32 CpuSub_GetWarmingPitcher(s32 arg0);
static inline s32 hasRelieverWaiting(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first >= 0x28 && second >= 0x28) {
        return 0;
    }
    return 1;
}

/* Drops a waiting pitcher who is too tired. */
void *CpuSub_GetPlayer(s32 arg0);
void CpuSub_SetWarmingPitcher(s32 arg0, u32 arg1);
static inline s32 dropTiredReliever(u32 slot) {
    s32 tired = 0;
    u32 id = CpuSub_GetWarmingPitcher(slot);

    if (id >= 0x28) {
        return 0;
    }
    if (*(u16 *)(*(u8 **)((u8 *)CpuSub_GetPlayer(id) + 0x10) + 2) >= 1100) {
        tired = 1;
    }
    if (tired) {
        CpuSub_SetWarmingPitcher(slot, 0xFF);
        return 1;
    }
    return 0;
}

/* There is a free slot for a reliever, and somebody left to take it. */
static inline s32 canChooseReliever(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first < 0x28 && second < 0x28) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

#pragma dont_inline off
#pragma use_lmw_stmw on
void CpuSub_PickWarmUps(void) {
    u32 i;

    if (hasRelieverWaiting()) {
        for (i = 0; i < 2; i++) {
            if (dropTiredReliever(i)) {
                break;
            }
        }
    }
    if (canChooseReliever()) {
        u32 level = (u32)((MatchState *)gMatch)->innings / 3;
        u8 *team = (u8 *)CpuSub_GetTeam();
        u8 *info = (u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntryAtPosition(1));
        s32 inning = ((MatchState *)gMatch)->inning;
        s32 score = CpuSub_CountWarmingPitchers() + 100;
        s32 lead = Match_GetBattingLead() + 100;
        s32 stat0B;
        s32 stat1F;
        s32 stat04;
        const ReliefRule *rule;

        stat0B = ((PitchingLine *)(u8 *)((MatchPlayer *)info)->pitching)->runs;
        stat1F = ((MatchState *)gMatch)->unk1F;
        stat04 = ((PitchingLine *)(u8 *)((MatchPlayer *)info)->pitching)->pitches;
        for (rule = sReliefRules[level]; rule->positions != 0; rule++) {
            if ((rule->positions & (1 << ((MatchTeam *)team)->unk887)) == 0) {
                continue;
            }
            if (rule->score != 0 && rule->score != score) {
                continue;
            }
            if (rule->firstInning != 0 && rule->firstInning > inning) {
                continue;
            }
            if (rule->lastInning != 0 && rule->lastInning < inning) {
                continue;
            }
            if (sReliefConditions[rule->condition]() == 0) {
                continue;
            }
            if (rule->minLead != 0 && rule->minLead > lead) {
                continue;
            }
            if (rule->maxLead != 0 && rule->maxLead < lead) {
                continue;
            }
            if (rule->minStat0B != 0 && rule->minStat0B > stat0B) {
                continue;
            }
            if (rule->minStat1F != 0 && rule->minStat1F > stat1F) {
                continue;
            }
            if (rule->minStat04 != 0 && rule->minStat04 > stat04) {
                continue;
            }
            if (sRelieverConditions[rule->pitcherCondition]() == 0) {
                continue;
            }
            if (CpuSub_PickWarmUp(rule->rating, rule->force != 0) != 0) {
                break;
            }
        }
    }
}
#pragma pop

extern s32 CpuSub_RateWarmUp(void *, u32, s32);

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */
#pragma push
#pragma fp_contract off
static inline s32 pitcherRating(u8 *info, u32 job) {
    extern const f32 lbl_1_rodata_1F568;
    extern const f32 lbl_1_rodata_1F56C;
    u8 *player = (u8 *)((MatchPlayer *)info)->player;
    u32 type = (u8)Traits_GetPitcherRole((u8 *)((Player *)player)->traits);
    s32 ability = (((Player *)player)->pitchSpeed - 80) * 5 + lbl_1_rodata_1F568 * (s32)((Player *)player)->control;
    s32 rating;

    ability = ability + lbl_1_rodata_1F56C * (s32)((Player *)player)->stamina;
    rating = lbl_1_rodata_1EFA0[type][job] * 40;
    rating += lbl_1_rodata_1EF90[((MatchPlayer *)info)->form] * 20;
    rating += ability * 2000 / 1215;
    switch (job) {
    case 7:
        if (((Player *)player)->closerAptitude > 3) {
            rating += 100;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (((Player *)player)->relieverAptitude > 3) {
            rating += 100;
        }
        break;
    }
    return rating;
}
#pragma pop

#pragma dont_inline on
#pragma use_lmw_stmw on
s32 CpuSub_PickWarmUp(u32 arg0, s32 arg1) {
    u32 first;
    u32 second;
    u8 *entry;
    u32 best;
    s32 bestRating;
    u32 end;
    u32 i;
    u32 id;

    CpuSub_GetTeam();
    first = CpuSub_GetWarmingPitcher(0);
    second = CpuSub_GetWarmingPitcher(1);
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            u8 *info = CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            if (((Player *)(u8 *)((MatchPlayer *)info)->player)->mainPosition == 1) {
                s32 rating = CpuSub_RateWarmUp(info, arg0, first == ((LineupRow *)entry)->player || second == ((LineupRow *)entry)->player);
                if (bestRating < rating) {
                    best = i;
                    bestRating = rating;
                }
            }
        }
    }
    if (best < 0x28) {
        id = CpuSub_GetPlayerIndex(best);
        if (first == id || second == id) {
            return 1;
        }
        if (first >= 0x28) {
            CpuSub_SetWarmingPitcher(0, id);
            return 1;
        }
        if (second >= 0x28) {
            CpuSub_SetWarmingPitcher(1, id);
            return 1;
        }
        return 0;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off
const f32 lbl_1_rodata_1F568 = 1.8f;
const f32 lbl_1_rodata_1F56C = 1.2f;

#pragma pool_data off
s32 CpuSub_RateWarmUp(void *info, u32 job, s32 arg2) {
    u8 *stats = (u8 *)((MatchPlayer *)info)->condition;
    s32 rating = pitcherRating((u8 *)info, job);

    if (((Player *)(u8 *)((MatchPlayer *)info)->player)->mainPosition == 1) {
        rating += 1000;
    }
    if (arg2 != 0) {
        rating += 500;
    } else if ((u16)((MatchCondition *)stats)->unk2 < 800) {
        rating += 500;
    }
    return rating;
}
#pragma pool_data on
#pragma pop

int CpuSub_AcceptAlways(void) { return 1; }

extern u8 *gMatch;
void *CpuSub_GetPlayerAtPosition(int arg0);
extern s32 CpuSub_FindIndexAtPosition(u32);

/* When the computer changes a fielder. The limits work as in PinchHitRule. */

/* When the computer sends in a pinch hitter: a row applies to the batting positions in its mask, between two
   innings and two score differences (0 = no limit), with the bases as in its mask. */
/* By the computer's level, three steps each. */

static inline s32 hasFieldersLeft(void) {
    return CpuSub_CountFieldersLeft() != 0;
}

/* When the computer changes its pitcher. The limits work as in PinchHitRule; the last three are the least the
   pitcher must have done (0 = any). */

/* Somebody who isn't a pitcher is on the mound, and the pitcher may be changed. */
static inline s32 needsRealPitcher(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return ((Player *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->player)->mainPosition != 1;
}

/* CpuSub_HasPitchersLeft. */
s32 CpuSub_CountPitchersLeft(void);
static inline s32 hasPitchersLeft(void) {
    if (((MatchTeam *)CpuSub_GetTeam())->newPitcher != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

/* How well a player fields a position (1-9; anything else takes the nearest one). */
static inline u32 positionLevel(u32 player, u8 position) {
    u32 index = position;
    if (index < 1) {
        index = 1;
    }
    if (index > 9) {
        index = 9;
    }
    return *(u8 *)(index + player + 0x62);
}

/* What the team gains when a position's rating goes from before to after. */
static inline s32 ratingGain(s32 before, s32 after) {
    return after - before;
}

/* What the team gains if two players trade places: each one rated where they are and where they would go. */
static inline s32 ratingSwapGain(s32 aa, s32 ab, s32 ba, s32 bb) {
    return (ab - aa) + (ba - bb);
}

int CpuSub_IsHalfInningStart(void) {
    return ((MatchState *)gMatch)->unk1E == 0;
}

int CpuSub_AcceptAlways_237C38(void) { return 1; }

int CpuSub_IsFielderPitching_237C40(void) {
    return ((Player *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->player)->mainPosition != 1;
}

int CpuSub_IsPitcherTiring(void) {
    return ((MatchCondition *)(s16 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->condition)->stamina <= 100;
}

int CpuSub_IsPitcherNearlyTired(void) {
    return ((MatchCondition *)(s16 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->condition)->stamina <= 50;
}

s32 fn_1_237CFC(void) {
    return ((MatchCondition *)(u8 *)((MatchPlayer *)CpuSub_GetPlayerAtPosition(1))->condition)->pressure >= 0x18;
}

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
