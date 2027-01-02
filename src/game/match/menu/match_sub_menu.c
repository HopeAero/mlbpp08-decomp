/* MatchSub, DefenseSubMenu and BullpenStage. Code from 0x24A4C0 to 0x24E004 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub_team.h"
#include "game/match/game_root.h"
#include "game/match/match_setup.h"
#include "game/match/menu/match_lineup_rows.h"
#include "engine/2d/picture_anim.h"
#include "engine/file/file_data.h"
#include "engine/math/math.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "game/anim/menu_pitcher_anim.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/model/model.h"
#include "game/ui/number_text.h"
#include "game/match/menu/fielding_sub_menu.h"
#include "engine/gfx/camera.h"
#include "game/match/menu/bullpen_stage_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/menu/bullpen_pitcher_model_data.h"

/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u8 *gGameState;
extern u32 Traits_GetPitcherRole(void *);
extern u8 *gMatch;
extern u8 *Match_GetChangeState(void);
extern u8 fn_1_7DAA8(void *);
extern void MatchSub_BuildBenchList(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *ModelSet_Create(void *);
extern void DirectionalLight_Destroy(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_64468[8];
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
extern u8 Match_GetBattingSide(void);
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

/* What Unk2375Outer.unk38750 points to; Unk2375Outer has one of its own at 0x3864A. */

extern Unk2375Outer *gAtBat;

extern void *DefenseSubMenu_Create(void*);
extern void *lbl_1_data_64488[86];

extern void Pane_SetPos(void *, void *);

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off

/* CpuSub_GetEntryAtPosition, for the functions that have it inlined. */
static inline Unk236EEntry *findEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = (Unk2375Inner *)((AtBatState *)outer)->sub.groups;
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

#pragma auto_inline reset
#pragma dont_inline reset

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

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset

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

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern u8 *gMatch;

/* When the computer changes a fielder. The limits work as in PinchHitRule. */

/* When the computer sends in a pinch hitter: a row applies to the batting positions in its mask, between two
   innings and two score differences (0 = no limit), with the bases as in its mask. */
/* By the computer's level, three steps each. */
extern s32 Match_GetFieldingLead(void);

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

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

/* A player of the match: their data and their turn in the pitching order. */

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)
#pragma dont_inline on

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma push
#pragma inline_depth(0)

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma pop

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma pop

#pragma dont_inline reset
#pragma dont_inline on

extern u32 Traits_GetPitcherRole(void *);
#pragma push
#pragma inline_depth(0)
#pragma dont_inline on

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_propagation off

#pragma ppc_iro_level 1

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Pictures of the id sprite (lbl_1_data_61890): six rows, one per display mode, for each kind of id;
 * the second set is the one used when the sprite's 0xE0 flag is on. */

#pragma opt_propagation off

#pragma opt_propagation reset

/* The same tables as rows of {file, message id}, one row per language. */

#pragma dont_inline on

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *BullpenStage_Create(void *);
extern void *ModelFiles_Get(void);
extern void *MotionFiles_Get(void);
extern s32 ModelFiles_HasBasics(void *);
extern s32 ModelFiles_ReserveBasics(void *);
extern s32 ModelFiles_HasMemory(void *);
extern s32 ModelFiles_CreateMemory(void *, s32, s32);
extern s32 MotionFiles_HasMemory(void *);
extern s32 MotionFiles_CreateMemory(void *, s32, s32, s32);
extern void Model_LoadFiles(void *, s32);
extern void ModelFiles_ReleaseMemory(u8 *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void MotionFiles_ReleaseMemory(u8 *);
extern void ModelFiles_ReleaseAll(u8 *);
#pragma cplusplus on
struct S24A65C {
    u8 pad0[0x38];
    V2423Del *f38;
    V2423Del *f3C;
    u8 pad40[0x1B60 - 0x40];
    u8 f60;
    u8 f61;
    u8 f62;
    u8 pad63;
    V2423Del *objs[2];
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#define C241B34(p) ((P241B34 *)TeamPicker_GetEntry(p))
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V242C6C;
extern void (Pane_SetPos)(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" {
static inline void Unk243460Obj_vf08(Unk243460Obj *self, int arg) {
    self->vf08(arg);
}
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off

#pragma pop

#pragma push
#pragma dont_inline off

#pragma pop

#pragma optimize_for_size off

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);
void ListCursor_SetIndex(void *, s32);

s32 ListCursor_MoveLeft(void *);

s32 ListCursor_MoveRight(void *);

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on
extern "C" {

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma push
/* The next two belong right after CpuSub_RatePinchHitter, in the original file that comes before the text
 * sprites. They sit here until this file is split, because their float constants would move the
 * constants NameText_PlaceLetters uses. Move them back when splitting. */
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

/* TeamCell_Build belongs right after TeamCell_CreateOtherIn; same reason as below. */
#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset
/* CpuSub_PickPinchRunners belongs right before CpuSub_PickPinchRunner; same reason as below. */

/* When the computer sends in a pinch runner: a row applies to the bases and batting order places in its
   masks, between two innings and two score differences (0 = no limit). */
typedef struct PinchRunRule {
    u8 bases;
    u16 orders;
    u8 firstInning;
    u8 lastInning;
    u8 unk6;
    u8 minLead;
    u8 maxLead;
    u8 playerCondition;
    u8 force;
    u8 rating;
} PinchRunRule;

/* The runner on a base (slots 1-3; 0xFF when it is empty). */
static inline u8 runnerIn(s32 base) {
    s32 slot = base + 1;
    return ((MatchState *)gMatch)->runner[slot].player;
}

/* CpuSub_IsRunnerSubstitute, for the functions that have it inlined. */
static inline u32 isSubstitute(u32 position) {
    u32 index = CpuSub_FindRunnerIndex(position);
    if (index >= 0x28) {
        return 0;
    }
    return (*CpuSub_GetEntry(index) >> 1) & 1;
}

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
/* CpuSub_PickWarmUps and its tables belong right before CpuSub_PickWarmUp; same reason as below. */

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

/* Either of the two pitchers waiting to come in has been chosen. */
static inline s32 hasRelieverWaiting(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first >= 0x28 && second >= 0x28) {
        return 0;
    }
    return 1;
}

/* Drops a waiting pitcher who is too tired. */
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

#pragma use_lmw_stmw reset
/* CpuSub_RateWarmUp belongs right after CpuSub_PickWarmUp: it sits here until this file is split, like
 * CpuSub_RatePowerHitter above. */
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma fp_contract reset
/* Same as the two above: belongs right after CpuSub_PickReliever, waits here for the split. */
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off

#pragma pop
/* This one also belongs with CpuSub_RatePowerHitter's original file; see the note above it. */

#pragma cplusplus reset
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(void *, s32);
extern "C" void LineupMenuFlags_SetControlTag(void *, s32);

extern "C" s32 Match_GetGameMode(void);
extern "C" void Screen_StartBuild(void);
extern "C" void *BullpenStage_New(void *);

extern "C" { }

extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void MatchSub_FadeIfLeaving(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void MatchSub_UndoFieldingChanges(void *);
extern "C" void MatchSub_UndoBullpenAndSubs(void);
extern "C" void *Match_GetFieldingTeam(void);

extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 DefenseSubMenu_SelectOption(Unk248778 *arg0, s32 arg1);
extern "C" s32 SuccessMatch_GetOccasion(void);

#pragma cplusplus reset
#pragma opt_propagation off
s32 ListCursor_GetIndex(void *);
#pragma cplusplus  on
static inline void a247414(V247414 *self) { self->v57(); }
static inline s32 b247414(V247414 *self, s32 x) { return self->v44(x); }
static inline s32 c247414(V247414 *self) { return self->v45(); }
static inline s32 d247414(V247414 *self) { return self->v53(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

s32 MatchSub_IsFielding(void);

#pragma cplusplus on

extern "C" s32 MatchSub_IsFielding(void);

typedef f32 V248BAC[4] __attribute__((aligned(16)));

extern "C" {
}

extern "C" void BullpenStage_SetPitcher(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_propagation off
#define S ((S249DC4 *)self)
#define P(o) (*(void **)(self + (o)))
#define CP(f) ((void (*)(void *, void *))f)
#define CI(f) ((void (*)(void *, s32))f)

#pragma opt_propagation reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

extern "C" s32 MatchSub_ValidateBatter(void);
extern "C" s32 MatchSub_ValidateRunners(void);
extern "C" s32 MatchSub_ValidatePitcher(void);
extern "C" s32 MatchSub_ValidateFielders(void);
extern "C" s32 MatchSub_IsFielding(void);
extern "C" void MatchSub_ApplyFieldingPitcher(void);
extern "C" void MatchSub_ApplyBattingPitcher(void);

extern "C" int MatchSub_CheckExtraValid(void);

extern s32 ListCursor_GetIndex(void *);

#pragma cplusplus on
struct C24A4C0 { u8 p[0x1B60]; u8 f60; u8 f61; u8 f62; u8 p63[9]; s32 f6C; };
/* Allocates the 3D bullpen stage task and starts loading pitcher models and animations. */
extern "C" void *BullpenStage_New(void *arg0) {
    void *q = (void *)Memory_New(0x1B70);
    C24A4C0 *p;
    if (q != 0) {
        q = (void *)BullpenStage_Create(q);
    }
    p = (C24A4C0 *)q;
    if (p != 0) {
        p = (C24A4C0 *)Task_Start(p, arg0, -1);
        if (p != 0) {
            if (ModelFiles_HasBasics(ModelFiles_Get()) == 0) {
                ModelFiles_ReserveBasics(ModelFiles_Get());
                p->f60 = 1;
            }
            if (ModelFiles_HasMemory(ModelFiles_Get()) == 0) {
                ModelFiles_CreateMemory(ModelFiles_Get(), 1, 0);
                p->f61 = 1;
            }
            if (MotionFiles_HasMemory(MotionFiles_Get()) == 0) {
                MotionFiles_CreateMemory(MotionFiles_Get(), 0, 0, 2);
                p->f62 = 1;
            }
            Model_LoadFiles(ModelFiles_Get(), 4);
            p->f6C = 1;
        }
    }
    return p;
}
#pragma cplusplus reset

/* Initializes the 3D bullpen stage task object and its lights and model set. */
extern "C" void *BullpenStage_Create(void *a) {
    u8 *arg0 = (u8 *)a;
    UpdateTask_Create(arg0);
    ((BullpenStage *)arg0)->unk0 = ((u8 *)lbl_1_data_64468);
    ((BullpenStage *)arg0)->unk38 = 0;
    ((BullpenStage *)arg0)->unk3C = 0;
    ModelSet_Create(((BullpenStage *)arg0)->modelSet);
    Node_Init(((BullpenStage *)arg0)->obj19E0);
    Node_Init(((BullpenStage *)arg0)->obj1A20);
    AmbientLight_Init(((BullpenStage *)arg0)->ambientLight);
    __construct_array(((BullpenStage *)arg0)->obj1AA0, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    ((BullpenStage *)arg0)->unk1B60 = 0;
    ((BullpenStage *)arg0)->unk1B61 = 0;
    ((BullpenStage *)arg0)->unk1B62 = 0;
    ((BullpenStage *)arg0)->unk1B6C = 0;
    *(s32 *)&((BullpenStage *)arg0)->unk1B64 = 0;
    *(s32 *)&((BullpenStage *)arg0)->unk1B68 = 0;
    return arg0;
}

/* Deletes the 3D bullpen pitcher models, camera, and root node and releases model memory. */
extern "C" void BullpenStage_Cleanup(S24A65C *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg0->objs[i] != 0) {
            delete arg0->objs[i];
            arg0->objs[i] = 0;
        }
    }
    if (arg0->f3C != 0) {
        delete arg0->f3C;
        arg0->f3C = 0;
    }
    if (arg0->f38 != 0) {
        delete arg0->f38;
        arg0->f38 = 0;
    }
    if (arg0->f61 != 0 && ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory((u8 *)ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 4);
    if (arg0->f62 != 0 && MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory((u8 *)MotionFiles_Get());
    }
    if (arg0->f60 != 0 && ModelFiles_HasBasics(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseAll((u8 *)ModelFiles_Get());
    }
}

extern "C" u8 Match_GetBattingSide(void);
extern "C" void *MenuBatterModel_Destroy(void *, s32);
/* Destroys a 3D animated bullpen pitcher model with its ball and pitch animation. */
extern "C" void *BullpenPitcherModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        MenuPitcherAnim_Destroy(((BullpenPitcherModel *)arg0)->menuPitcherAnim, -1);
        MenuBall_Destroy(((BullpenPitcherModel *)arg0)->menuBall, -1);
        MenuBatterModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V4_24A824 { f32 x, y, z, w; };
class Camera24A824 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    u8 pad4[0x1D0 - 4];
    f32 nearPlane;
    f32 farPlane;
};
struct Stage24A824 {
    u8 pad0[0x38];
    u8 *root;
    Camera24A824 *camera;
    u8 skeleton[0x1990];
    s32 parent;
    u8 pad19D4[0xC];
    u8 page[0x80];
    u8 lightA[0x40];
    u8 lightB[0x40];
    V4_24A824 lightDir;
    u8 pad1AF0[0x74];
    u8 *fielders[2];
    s32 state;
};
extern "C" {
s32 ModelSet_Init(void *, void *, void *);
void Camera_SetFov(void *, f32);
void Node_SetColor(void *, void *);
void Vec_NormalizeSelf(V4_24A824 *);
void *ModelSet_GetModelLayer(void *);
void *ModelSet_GetShadowLayer(void *);
void Model_SetPosition(void *, void *);
void Model_SetRotation(void *, void *);
}
static inline V4_24A824 *Set24A824(V4_24A824 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
static inline void SetNear24A824(Camera24A824 *camera, f32 v) {
    camera->nearPlane = v;
    Camera_SetChanged(camera, 1);
}
static inline void SetFar24A824(Camera24A824 *camera, f32 v) {
    camera->farPlane = v;
    Camera_SetChanged(camera, 1);
}
static inline void SetWait24A824(u8 *fielder, s32 frames) {
    *(s32 *)(&((BullpenPitcherModel *)fielder)->menuPitcherAnim[112]) = frames;
}
/* Builds the 3D bullpen preview scene with camera, lights, and two warming-up pitcher models. */
extern "C" void BullpenStage_Build(Stage24A824 *self, s32 parent, s32 view) {
    void *p;
    u8 *fielder;
    s32 i;
    self->parent = parent;
    ((void (*)(void *))Screen_AttachNode)(self->page);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    self->root = (u8 *)p;
    Screen_AttachNode(p, self->page);
    ModelSet_Init(self->skeleton, self->root, 0);
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    self->camera = (Camera24A824 *)p;
    Screen_AttachNode(p, self->root);
    {
        V4_24A824 eye __attribute__((aligned(16)));
        V4_24A824 at __attribute__((aligned(16)));
        V4_24A824 up __attribute__((aligned(16)));
        Camera_SetLookAt(self->camera, Set24A824(&eye, -43.7197f, 10.2487f, -437.28f, 1.0f), Set24A824(&at, -131.754f, -0.884426f, -161.775f, 1.0f), Set24A824(&up, 0.0f, 1.0f, 0.0f, 1.0f));
    }
    SetNear24A824(self->camera, 1.0f);
    SetFar24A824(self->camera, 11000.0f);
    Camera_SetFov(self->camera, 0.727972f);
    Camera_SetClearsDepth(self->camera, 0);
    Camera_SetCenteredScissor(self->camera, (void *)view);
    self->camera->vf18();
    Screen_AttachNode(self->lightA, self->root);
    {
        V4_24A824 color __attribute__((aligned(16)));
        Node_SetColor(self->lightA, Set24A824(&color, 0.81f, 0.81f, 0.81f, 1.0f));
    }
    Screen_AttachNode(self->lightB, self->root);
    {
        V4_24A824 color __attribute__((aligned(16)));
        Node_SetColor(self->lightB, Set24A824(&color, 0.35f, 0.35f, 0.35f, 1.0f));
    }
    {
        V4_24A824 dir __attribute__((aligned(16)));
        Set24A824(&dir, -0.611f, -0.6f, 0.516f, 1.0f);
        Set24A824(&self->lightDir, dir.x, dir.y, dir.z, dir.w);
    }
    Vec_NormalizeSelf(&self->lightDir);
    Camera_SetWideAspect(self->camera);
    V4_24A824 places[2] __attribute__((aligned(16)));
    Set24A824(&places[0], -114.0f, 2.5f, -350.0f, 1.0f);
    Set24A824(&places[1], -114.0f, 2.5f, -309.5f, 1.0f);
    for (i = 0; i < 2; i++) {
        fielder = (u8 *)Memory_New(0x2630);
        if (fielder != 0) {
            fielder = LineupMenu_CreateFielder(fielder, self->skeleton, ModelSet_GetModelLayer(self->skeleton), ModelSet_GetShadowLayer(self->skeleton), i);
        }
        self->fielders[i] = fielder;
        Model_SetPosition(fielder, &places[i]);
        V4_24A824 turn __attribute__((aligned(16)));
        Model_SetRotation(self->fielders[i], Set24A824(&turn, 0.0f, 1.5707964f, 0.0f, 1.0f));
    }
    SetWait24A824(self->fielders[1], 0x3C);
    self->state = 3;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 ModelFiles_IsListReady(void *, s32);
/* Waits for bullpen model files to finish loading and then animates both 3D warming-up pitchers. */
void BullpenStage_Update(BullpenStage *self) {
    switch (self->unk1B6C) {
    case 1:
        if (ModelFiles_IsListReady(ModelFiles_Get(), 4)) {
            self->unk1B6C = 2;
        }
        break;
    case 3:
        fn_1_25B288(self->unk1B64);
        fn_1_25B288(self->unk1B68);
        break;
    }
}

/* Assigns a pitcher (or clears the slot) on one of the two 3D bullpen models. */
void BullpenStage_SetPitcher(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_1_25B084(((void **)((u8 *)&((BullpenStage *)arg0)->unk1B64))[arg1], (void *)arg2, arg3);
}

extern void AmbientLight_Destroy(void *, s32);
extern void *ModelSet_Destroy(void *, s32);
/* Destroys the 3D bullpen stage task and its embedded graphics resources. */
void *BullpenStage_Destroy(void *arg0, s32 arg1) {
    if (arg0) {
        __destroy_arr(((BullpenStage *)arg0)->obj1AA0, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy(((BullpenStage *)arg0)->ambientLight, -1);
        Node_Destroy(((BullpenStage *)arg0)->obj1A20, -1);
        Node_Destroy(((BullpenStage *)arg0)->obj19E0, -1);
        ModelSet_Destroy(((BullpenStage *)arg0)->modelSet, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct { u8 b[6]; } Rec_24AC88;
typedef struct { u8 pad0[6]; u8 flag; Rec_24AC88 rec[40]; } Src_24AC88;
typedef struct { u8 pad0[0x2A9]; u8 flag; u8 pad1[0x12]; Rec_24AC88 rec[40]; } Dst_24AC88;
extern u8 *Match_GetTeamGroups(u8 *);
/* Copies a team's 40 lineup entries and bench start index into the game-state backup. */
void MatchSub_SaveTeamEntries(const Src_24AC88 *arg0) {
    u8 i;
    u8 j;

    ((GameState *)gGameState)->unk2A9 = arg0->flag;
    Match_GetChangeState()[0xC0] = ((LineupGroups *)Match_GetTeamGroups((u8 *)arg0))->benchStart;
    for (i = 0; i < 40; i++) {
        Rec_24AC88 *d = (Rec_24AC88 *)&((GameState *)gGameState)->savedRows[i];
        const Src_24AC88 *s = (const Src_24AC88 *)((const u8 *)arg0 + i * 6);
        for (j = 0; j < 6; j++) {
            d->b[j] = s->rec[0].b[j];
        }
    }
}

extern void *Match_GetBattingTeam(void);
/* Marks the current batter's stats record as a pinch hitter if the batter was replaced. */
void MatchSub_MarkPinchHitter(void) {
    u8 *p = Match_GetBattingTeam();
    u8 idx = ((MatchTeam *)p)->rows[((MatchTeam *)p)->current].player;
    if (idx != ((GameState *)gGameState)->savedBatter) {
        u8 *q = p + idx * 0x2C;
        (*(u8 **)(q + 0x10C))[0x36] = 0xB;
        (*(u8 **)(q + 0x10C))[0x37] = 0xB;
    }
}
#pragma inline_depth(8)
#pragma dont_inline off
static inline void set24ADE0(u8 *o, s32 idx, s32 k) {
    u8 cur = ((GameState *)gGameState)->savedRunners[k];
    u32 n = idx;
    if (cur != n) {
        u8 *e = o + idx * 0x2c;
        e[0xfd] = (*(u8 **)(e + 0x104))[0x70] == 1;
        (*(u8 **)(e + 0x10c))[0x36] = 12;
        (*(u8 **)(e + 0x10c))[0x37] = 12;
    
    }
}
/* Marks any replaced base runners' stats records as pinch runners. */
void MatchSub_MarkPinchRunners(void) {
    u8 *o = Match_GetBattingTeam();
    set24ADE0(o, ((MatchState *)gMatch)->runner[1].player, 0);
    set24ADE0(o, ((MatchState *)gMatch)->runner[2].player, 1);
    set24ADE0(o, ((MatchState *)gMatch)->runner[3].player, 2);
}
#pragma dont_inline reset
typedef struct { u8 f; u8 a; u8 b; u8 pad[3]; } E24AF08;
typedef struct { u8 pad0[0x28D]; u8 flag; u8 pad28E[0x2BC - 0x28E]; E24AF08 e[40]; } G24AF08;
/* Clears the defense-changed flag if the fielding lineup matches its initial backup. */
void MatchSub_ClearUnchangedDefenseFlag(void) {
    u8 id = Match_GetBattingSide();
    if (id != (u8)((GameState *)gGameState)->menuSide && ((GameState *)gGameState)->defenseChanged != 0) {
        E24AF08 *s;
        G24AF08 *g;
        s32 found;
        u8 i;
        E24AF08 *q;
        u8 *p;
        p = Match_GetFieldingTeam();
        g = (G24AF08 *)gGameState;
        s = g->e;
        found = 0;
        for (i = 0; i < 40; i++) {
            q = (E24AF08 *)&((LineupRow *)s)[i];
            if (q->b != ((MatchTeam *)p)->rows[i].position || q->a != ((MatchTeam *)p)->rows[i].player) {
                found = 1;
                break;
            }
        }
        if (!found) {
            ((GameState *)g)->defenseChanged = 0;
        }
    }
}

/* Checks that no injured or disallowed runner remains on base when leaving batting substitutions. */
s32 MatchSub_ValidateRunners(void) {
    u8 id = Match_GetBattingSide();
    if (id == (u8)((GameState *)gGameState)->menuSide) {
        return MatchSub_CheckRunnersEligible();
    }
    return 1;
}

/* Checks that the current batter is eligible when leaving batting substitutions. */
s32 MatchSub_ValidateBatter(void) {
    u8 id = Match_GetBattingSide();
    if (id == (u8)((GameState *)gGameState)->menuSide) {
        void *p = Match_GetBattingTeam();
        u8 *q = Match_GetChangeState();
        int r = Match_GetRowMark(p, q[0xB2]);
        int ok;
        if ((r & 4) == 0 && (r & 2) != 0) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (ok) {
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Checks that the fielding team's pitcher is eligible when leaving defense substitutions. */
s32 MatchSub_ValidatePitcher(void) {
    u8 id = Match_GetBattingSide();
    if (id != (u8)((GameState *)gGameState)->menuSide) {
        void *p = Match_GetFieldingTeam();
        u8 *q = Match_GetChangeState();
        int r = Match_GetRowMark(p, q[0xA3]);
        int ok;
        if ((r & 4) == 0 && (r & 2) != 0) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (ok) {
            ((GameState *)gGameState)->unk2AE = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Checks that all starting fielders are eligible when leaving defense substitutions. */
s32 MatchSub_ValidateFielders(void) {
    u8 id = Match_GetBattingSide();
    if (id != (u8)((GameState *)gGameState)->menuSide) {
        u16 i;
        u8 n;
        void *p;
        int ok;
        p = Match_GetFieldingTeam();
        n = Lineup_CountStarters();
        for (i = 0; (u32)i < (u32)n; i++) {
            int r = Match_GetRowMark(p, (u8)i);
            if ((r & 4) == 0 && (r & 2) != 0) {
                ok = 0;
                goto done;
            }
        }
        ok = 1;
done:
        if (ok) {
            ((GameState *)gGameState)->unk2AE = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Performs a final placeholder validation check that always allows leaving substitution menus. */
int MatchSub_CheckExtraValid(void) { return 1; }

/* Checks whether the team currently open in the pause substitution menus is the fielding team. */
s32 MatchSub_IsFielding(void) {
    u8 a = Match_GetBattingSide();
    u8 b = ((GameState *)gGameState)->menuSide;
    return a != b;
}

/* Checks whether the fielding team's active pitcher row is eligible to stay in the game. */
s32 MatchSub_CheckPitcherEligible(void) {
    void *p = Match_GetFieldingTeam();
    u8 *q = Match_GetChangeState();
    int r = Match_GetRowMark(p, q[0xA3]);
    if ((r & 4) == 0 && (r & 2) != 0) {
        return 0;
    }
    return 1;
}

/* Checks whether all starting fielders on the fielding team are eligible to stay in the game. */
s32 MatchSub_CheckFieldersEligible(void) {
    void *p = Match_GetFieldingTeam();
    u8 n = Lineup_CountStarters();
    u16 i;
    for (i = 0; (u32)i < (u32)n; i++) {
        int r = Match_GetRowMark(p, (u8)i);
        if ((r & 4) == 0 && (r & 2) != 0) {
            return 0;
        }
    }
    return 1;
}

/* Checks whether all runners currently on base are eligible to remain in the game. */
BOOL MatchSub_CheckRunnersEligible(void) {
    void *p = Match_GetBattingTeam();
    u8 *q = Match_GetChangeState();
    s32 i;
    for (i = 0; i < 3; i++) {
        u32 id;
        int r;
        switch (i) {
        case 0: id = q[0xB4]; break;
        case 1: id = q[0xB6]; break;
        case 2: id = q[0xB8]; break;
        }
        if (id != 0xFF) {
            r = Match_GetRowMark(p, id);
            if ((r & 4) == 0 && (r & 2) != 0) {
                return 0;
            }
        }
    }
    return 1;
}

extern int Match_GetRowMark(void *, int);

/* Checks whether the current batter is eligible to remain in the game. */
BOOL MatchSub_CheckBatterEligible(void) {
    void *p = Match_GetBattingTeam();
    u8 *q = Match_GetChangeState();
    int r = Match_GetRowMark(p, q[0xB2]);
    if ((r & 4) == 0 && (r & 2) != 0) {
        return 0;
    }
    return 1;
}
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Collects available bench fielders (and optionally unused pitchers) for in-match substitutions. */
void MatchSub_BuildBenchList(void *a, s32 flag) {
    u8 *Match_GetTeamGroups(u8 *);
    u8 *list = Match_GetChangeState();
    u8 *r = ((u8 *(*)(void *))Match_GetTeamGroups)(a);
    u8 i;
    list[0xB0] = 0;
    i = r[2];
    if (i != r[3]) {
        for (; i <= r[3]; i++) {
            if (!(Match_GetRowMark(a, i) & 1)) {
                list[list[0xB0]++] = i;
            }
        }
    } else if (r[0xE] >= 1) {
        if (!(Match_GetRowMark(a, i) & 1)) {
            list[list[0xB0]++] = r[2];
        }
    }
    if (flag != 0 && ((GameState *)gGameState)->hasDesignatedHitter == 0) {
        u8 j = r[4];
        if (j != r[5]) {
            for (; j <= r[5]; j++) {
                if (!(Match_GetRowMark(a, j) & 1)) {
                    list[list[0xB0]++] = j;
                }
            }
        } else if (r[0x10] >= 1) {
            if (!(Match_GetRowMark(a, j) & 1)) {
                list[list[0xB0]++] = r[4];
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
typedef struct { u8 l0[0x27]; u8 l27[0xAD - 0x27]; u8 nAD; u8 nAE; u8 nAF; u8 nB0; } P24B6BC;
typedef struct { u8 f; u8 r[5]; } E24B6BC;
typedef struct { u8 pad0[7]; E24B6BC e[64]; } T24B6BC;
/* Separates unused bench players into pitcher-capable and non-pitcher candidate lists. */
void MatchSub_BuildEligibleLists(T24B6BC *team) {
    u8 Match_IsDhUsed(void);
    u8 *Match_GetRowPlayerRecord(void *, u8);
    u8 *Match_GetTeamGroups(u8 *);
    P24B6BC *p = (P24B6BC *)Match_GetChangeState();
    u8 *q = (u8 *)((s32 (*)())Match_GetTeamGroups)((u8 *)team);
    u8 i;
    p->nAD = 0;
    p->nB0 = 0;
    if (q[0xE] != 0) {
        for (i = (u8)((s32 (*)())Match_IsDhUsed)() + 9; i <= q[3]; i++) {
            if (!(u8)Match_GetRowMark(team, i)) {
                if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x62] == 1) {
                    p->l27[p->nAD++] = i;
                    if (((s32 (*)())Match_IsDhUsed)() == 0) p->l0[p->nB0++] = i;
                } else {
                    p->l0[p->nB0++] = i;
                }
            }
        }
    }
    if (q[0x10] != 0) {
        for (i = q[4]; i <= q[5]; i++) {
            if (team->e[i].f == 0) {
                if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x62] == 1) {
                    p->l27[p->nAD++] = i;
                    if (((s32 (*)())Match_IsDhUsed)() == 0) p->l0[p->nB0++] = i;
                } else {
                    p->l0[p->nB0++] = i;
                }
            }
        }
    }
}
typedef struct { u8 l0[0x27]; u8 l27[0x46 - 0x27]; u8 l46[0x65 - 0x46]; u8 l65[0x84 - 0x65]; u8 l84[0xAD - 0x84]; u8 nAD; u8 nAE; u8 nAF; u8 nB0; } P24B858;
/* Collects available relievers separated into non-pitcher-role and pitcher-role groups for pitching changes. */
void MatchSub_BuildRelieverLists(void *team) {
    u8 *Match_GetRowPlayerRecord(void *, u8);
    u8 *Match_GetTeamGroups(u8 *);
    P24B858 *p = (P24B858 *)Match_GetChangeState();
    u8 *q = (u8 *)((s32 (*)())Match_GetTeamGroups)(team);
    u8 i;
    u8 n;
    u8 c;
    p->nAD = 0;
    p->nAE = 0;
    p->nAF = 0;
    c = q[1];
    i = q[4];
    if (i != c && q[5] != c && q[0x10] != 0) {
        for (; i <= q[5]; i++) {
            if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x6F] == 0 && !(Match_GetRowMark(team, i) & 1)) {
                p->l27[p->nAD++] = i;
                p->l84[p->nAF++] = i;
            }
        }
        for (i = q[4]; i <= q[5]; i++) {
            if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x6F] == 1 && !(Match_GetRowMark(team, i) & 1)) {
                p->l27[p->nAD++] = i;
                p->l65[p->nAE++] = i;
            }
        }
        for (i = q[4], n = 0; i <= q[5]; i++) {
            if (!(Match_GetRowMark(team, i) & 1)) {
                p->l46[n++] = i;
            }
        }
    }
}

/* Returns the number of available bench players collected for substitution. */
u8 MatchSub_GetBenchCount(void) { return Match_GetChangeState()[0xB0]; }

/* Returns the number of available relievers in the secondary pitching change group. */
u8 MatchSub_GetRelieverGroupBCount(void) { return Match_GetChangeState()[0xAE]; }

/* Returns the number of available relievers in the primary pitching change group. */
u8 MatchSub_GetRelieverGroupACount(void) { return Match_GetChangeState()[0xAF]; }

/* Returns the team roster row index of an available bench player by list index. */
u8 MatchSub_GetBenchRow(u8 arg0) {
    if (arg0 >= Match_GetChangeState()[0xB0]) {
        return 0;
    }
    return Match_GetChangeState()[arg0];
}

/* Returns the team roster row index of a reliever in the secondary pitching group. */
s32 MatchSub_GetRelieverGroupBRow(u8 arg0) {
    u8 *p;
    if (arg0 >= Match_GetChangeState()[0xAE]) {
        return 0;
    }
    p = Match_GetChangeState();
    return (p + arg0)[0x65];
}

/* Returns the team roster row index of a reliever in the primary pitching group. */
s32 MatchSub_GetRelieverGroupARow(u8 arg0) {
    u8 *p;
    if (arg0 >= Match_GetChangeState()[0xAF]) {
        return 0;
    }
    p = Match_GetChangeState();
    return (p + arg0)[0x84];
}

typedef struct MatchSub {
    /* 0000 */ u8 pad0[0x885];
    /* 0885 */ u8 unk885;
} MatchSub;
/* Checks whether the current pitcher is locked from being replaced right now. */
BOOL MatchSub_IsPitcherLocked(void *arg0) {
    return ((MatchSub *)arg0)->unk885 != 0;
}

static inline u8 findSavedPitcher(void *team) {
    u8 n = Lineup_CountStarters(team);
    u32 i;

    for (i = 0; i < n; i++) {
        u8 *entry = &gGameState[(u8)i * 6];
        if (entry[0x2BE] == 1) {
            return entry[0x2BD];
        }
    }
    return 0;
}

/* Checks whether a pitching change has already been made in the current pause session. */
s32 MatchSub_HasPitchingChange(void) {
    return ((GameState *)gGameState)->pitchingChanged != 0;
}

#pragma dont_inline off
/* Updates the fielding team's active pitcher row and pitcher-locked flag after defense substitutions. */
void MatchSub_ApplyFieldingPitcher(void) {
    extern u8 Match_GetRowPosition(void *, u8);
    extern u8 Match_GetRowPlayerIndex(void *, u8);
    extern u8 *Match_GetRowPitchingRecord(void *, u8);
    u8 *team = ((MatchState *)gMatch)->teams[1];
    u8 n = Lineup_CountStarters(team);
    u8 i;

    for (i = 0; i < n; i++) {
        if (Match_GetRowPosition(team, i) == 1) {
            u8 *stats;
            if (Match_GetRowPlayerIndex(team, i) != findSavedPitcher(team)) {
                ((MatchTeam *)team)->newPitcher = 1;
            }
            stats = Match_GetRowPitchingRecord(team, i);
            if (*(u16 *)(stats + 4) == 0 && stats[8] == 0) {
                ((MatchTeam *)team)->newPitcher = 1;
            }
            ((GameState *)gGameState)->pitcherRow = i;
            break;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline off
/* Updates the batting team's pitcher-locked flag if its pitcher changed during batting substitutions. */
void MatchSub_ApplyBattingPitcher(void) {
    extern u8 Match_GetRowPosition(void *, u8);
    extern u8 *Match_GetRowPlayerRecord(void *, u8);
    extern u8 Match_GetRowPlayerIndex(void *, u8);
    extern u8 *Match_GetRowPitchingRecord(void *, u8);
    u8 *team = ((MatchState *)gMatch)->teams[0];
    u8 n = Lineup_CountStarters(team);
    u32 value;
    u8 i;

    for (i = 0; i < n; i++) {
        value = Match_GetRowPosition(team, i);
        if (value == 1) {
            value = Match_GetRowPlayerRecord(team, i)[0x62];
            if (value == 1) {
                u8 *stats;
                if (Match_GetRowPlayerIndex(team, i) != (value = findSavedPitcher(team))) {
                    ((MatchTeam *)team)->newPitcher = 1;
                }
                stats = Match_GetRowPitchingRecord(team, i);
                if (*(u16 *)(stats + 4) == 0 && stats[8] == 0) {
                    ((MatchTeam *)team)->newPitcher = 1;
                }
                break;
            }
        }
    }
}
#pragma dont_inline reset
typedef struct { u8 f; u8 v; u8 r[4]; } E24BDCC;
typedef struct { u8 pad0[7]; E24BDCC e[(0x801 - 7) / 6]; u8 pad7FB[0x801 - 7 - (0x801 - 7) / 6 * 6]; u8 a801; u8 a802; } O24BDCC;
/* Substitutes a bench player as pinch hitter for the current batter. */
void MatchSub_ApplyPinchHitter(u8 arg0) {
    O24BDCC *o = (O24BDCC *)((MatchState *)gMatch)->teams[0];
    u8 *q = Match_GetChangeState();
    u8 idx = fn_1_7DAA8(o);
    u8 t;
    u8 t2;
    { s32 k;
    u8 *p = ((MatchTeam *)o)->warmUps;
    for (k = 0; k < 2; k++) if (p[k] == ((MatchTeam *)o)->rows[arg0].player) p[k] = 0xFF; }
    q[0xB2] = idx;
    q[0xB3] = arg0;
    t = ((MatchTeam *)o)->rows[idx].player;
    ((MatchTeam *)o)->rows[idx].player = ((MatchTeam *)o)->rows[arg0].player;
    o->e[arg0].v = t;
    t2 = ((MatchTeam *)o)->rows[idx].flags;
    ((MatchTeam *)o)->rows[idx].flags = o->e[arg0].f;
    o->e[arg0].f = t2;
    Match_RefreshFielders();
    o->e[arg0].f |= 1;
    MatchSub_BuildBenchList(o, 1);
    q[0xB1] |= 1;
}
typedef struct { u8 f; u8 v; u8 r[4]; } E24BEC0;
typedef struct { u8 pad0[7]; E24BEC0 e[(0x801 - 7) / 6]; u8 pad7FB[0x801 - 7 - (0x801 - 7) / 6 * 6]; u8 a801; u8 a802; } O24BEC0;
/* Reverts a pending pinch-hitter substitution made during the current pause session. */
void MatchSub_UndoPinchHitter(void *arg0) {
    u8 *p = Match_GetChangeState();
    if (p[0xB1] & 1) {
        O24BEC0 *o = (O24BEC0 *)((MatchState *)gMatch)->teams[0];
        u8 t;
        t = ((MatchTeam *)o)->rows[p[0xB2]].player;
        ((MatchTeam *)o)->rows[p[0xB2]].player = ((MatchTeam *)o)->rows[p[0xB3]].player;
        ((MatchTeam *)o)->rows[p[0xB3]].player = t;
        if (t == ((GameState *)gGameState)->savedWarmUps[0]) ((MatchTeam *)o)->warmUps[0] = ((GameState *)gGameState)->savedWarmUps[0];
        if (t == ((GameState *)gGameState)->savedWarmUps[1]) ((MatchTeam *)o)->warmUps[1] = ((GameState *)gGameState)->savedWarmUps[1];
        if (((MatchTeam *)o)->warmUps[0] == ((GameState *)gGameState)->savedWarmUps[0] && ((MatchTeam *)o)->warmUps[1] == ((GameState *)gGameState)->savedWarmUps[1]) ((GameState *)gGameState)->pinchHitterChosen = 0;
        ((MatchTeam *)o)->rows[p[0xB3]].flags &= ~1;
        t = ((MatchTeam *)o)->rows[p[0xB2]].flags;
        ((MatchTeam *)o)->rows[p[0xB2]].flags = ((MatchTeam *)o)->rows[p[0xB3]].flags;
        ((MatchTeam *)o)->rows[p[0xB3]].flags = t;
        Match_RefreshFielders();
        MatchSub_BuildBenchList(o, 1);
        p[0xB1] &= ~1;
    }
}
#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 *Match_GetPlayerRecord(void *, u8);
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
static inline s32 Flag24C00C(void) {
    u8 *g = gMatch;
    if (((MatchState *)g)->inning == ((MatchState *)g)->lastInning && ((MatchState *)g)->bottom == 1) return 0;
    return 1;
}
static inline s32 Ok24C00C(void) {
    if (Match_GetChangeState()[0xAD] == 0 && Match_GetChangeState()[0xB0] == 0) return 1;
    return 0;
}
static inline s32 Count24C00Ca(u8 *t) {
    s32 n;
    s32 i;
    u8 count;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
void MatchSub_BuildEligibleLists(T24B6BC *team);
static inline s32 Check24C00Ca(u8 *t) {
    if (!Flag24C00C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C00C()) return 0;
    return !Count24C00Ca(t);
}
static inline s32 Outer24C00Ca(u8 *t) { return !Check24C00Ca(t); }
static inline s32 Count24C00Cb(u8 *t) {
    s32 i;
    u8 count;
    s32 n;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
static inline s32 Check24C00Cb(u8 *t) {
    if (!Flag24C00C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C00C()) return 0;
    return !Count24C00Cb(t);
}
static inline s32 Outer24C00Cb(u8 *t) { return !Check24C00Cb(t); }
static inline s32 Main24C00C(void) {
    u8 idx = fn_1_7DAA8(Match_GetBattingTeam());
    u8 *t = Match_GetBattingTeam();
    u8 *e = t + idx * 6;
    u8 *pl = (u8 *)((MatchTeam *)t)->players[e[8]].player;
    u8 side = e[9];
    if (((Player *)pl)->mainPosition != 1) return 1;
    if (side != 1) return Outer24C00Ca(t);
    if (((MatchTeam *)t)->newPitcher != 0) return 0;
    return Outer24C00Cb(t);
}
/* Checks whether the current batter is allowed to be replaced by a pinch hitter. */
s32 MatchSub_CanPinchHit(void *arg0) {
    if (!(((GameState *)gGameState)->unk299 & 1)) {
        if (Main24C00C()) return 1;
    }
    return 0;
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma always_inline reset

/* Checks whether a pinch hitter has already been applied in the current at-bat. */
u8 MatchSub_HasPinchHitter(void) {
    return ((GameState *)gGameState)->unk299 & 1;
}
extern s8 *Match_GetOptions(s32);
extern u8 *lbl_1_bss_12060;
extern u8 *Match_GetRowPlayerRecord(void *, u8);
/* Checks whether a given player can be removed without leaving the team with zero pitchers. */
s32 MatchSub_CanBenchPlayerEnter(u8 arg0) {
    u8 *q;
    u8 count;
    u8 *team;
    s32 n;
    s32 away;
    u8 i;
    u8 j;
    u8 k;
    team = Match_GetBattingTeam();
    q = Match_GetTeamGroups(team);
    away = (s32)team != (s32)lbl_1_bss_12060;
    if (!away && (s8)((MatchOptions *)Match_GetOptions(0))->cpuSubs > 0) {
        return 1;
    }
    if (away && (s8)((MatchOptions *)Match_GetOptions(1))->cpuSubs > 0) {
        return 1;
    }
    if (Match_GetPlayerRecord(team, arg0)[0x62] != 1) {
        return 1;
    }
    count = 0;
    {
        n = Match_IsDhUsed() + 9;
        for (i = 0; i < n; i++) {
            if (Match_GetRowPlayerRecord(team, i)[0x62] == 1) {
                if (arg0 != Match_GetRowPlayerIndex(team, i)) {
                    count++;
                }
            }
        }
    }
    if (((LineupGroups *)q)->benchCount != 0) {
        for (j = ((LineupGroups *)q)->benchStart; j <= ((LineupGroups *)q)->unk3; j++) {
            if (!(u8)Match_GetRowMark(team, j) && Match_GetRowPlayerRecord(team, j)[0x62] == 1) {
                count++;
            }
        }
    }
    if (((LineupGroups *)q)->relieverCount != 0) {
        for (k = ((LineupGroups *)q)->relieverStart; k <= ((LineupGroups *)q)->unk5; k++) {
            if (!(u8)Match_GetRowMark(team, k) && Match_GetRowPlayerRecord(team, k)[0x62] == 1) {
                count++;
            }
        }
    }
    if (count != 0) {
        return 1;
    }
    return 0;
}

/* Checks whether there is a base runner on first, second, or third base. */
BOOL MatchSub_HasRunnerOnBase(u32 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    return gMatch[arg0 * 0x18 + 0x19F38] != 0xFF;
}

#pragma push
#pragma use_lmw_stmw on
/* Returns the lineup row index of the runner currently on a given base. */
u8 MatchSub_GetRunnerRow(u32 arg0) {
    s32 n;
    u8 key;
    u8 ret;
    u8 i;
    void *p;

    p = Match_GetBattingTeam();
    key = gMatch[arg0 * 0x18 + 0x19F38];
    n = Match_IsDhUsed() + 9;
    ret = 0xFF;
    for (i = 0; i < n; i++) {
        if (key == Match_GetRowPlayerIndex(p, i)) {
            ret = i;
        }
    }
    return ret;
}
#pragma pop
typedef struct { u8 f7, f8, f9, p[3]; } E24C590;
typedef struct { u8 pad[7]; E24C590 e[1]; } T24C590;
typedef struct { u8 f; u8 p[0x17]; } G24C590;
#define SW24C590(a, b) { u8 tmp = (a); (a) = (b); (b) = tmp; }
/* Substitutes a bench player as pinch runner for the runner on a given base. */
void MatchSub_ApplyPinchRunner(s32 a, u8 i) {
    T24C590 *t = (T24C590 *)((MatchState *)gMatch)->teams[0];
    u8 *h = Match_GetChangeState();
    u8 v = MatchSub_GetRunnerRow(a);
    u8 flag;
    s32 k;
    E24C590 *p;
    for (k = 0; k < 2; k++) {
        if (((MatchTeam *)t)->warmUps[k] == ((MatchTeam *)t)->rows[i].player) ((MatchTeam *)t)->warmUps[k] = 0xff;
    }
    switch (a) {
    case 0: return;
    case 1: h[0xb4] = v; flag = 2; h[0xb5] = i; break;
    case 2: h[0xb6] = v; flag = 4; h[0xb7] = i; break;
    case 3: h[0xb8] = v; flag = 8; h[0xb9] = i; break;
    default: return;
    }
    p = (E24C590 *)&((MatchTeam *)t)->rows[i];
    SW24C590(((MatchTeam *)t)->rows[v].flags, ((LineupRow *)p)->flags);
    {
        u8 tmp = ((G24C590 *)(gMatch + 0x20000 - 0x60c8))[a].f;
        ((G24C590 *)(gMatch + 0x20000 - 0x60c8))[a].f = ((LineupRow *)p)->player;
        ((MatchTeam *)t)->rows[v].player = ((LineupRow *)p)->player;
        ((LineupRow *)p)->player = tmp;
    }
    ((void (*)(void))Bases_RefreshRunners)();
    Match_RefreshFielders();
    ((LineupRow *)p)->flags |= 1;
    MatchSub_BuildBenchList(t, 1);
    h[0xb1] |= flag;
}
#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 *Match_GetPlayerRecord(void *, u8);
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 *Match_GetChangeState(void);
extern void *Match_GetBattingTeam(void);
extern u8 fn_1_7DAA8(void *);
extern u8 MatchSub_GetRunnerRow(u32);
static inline s32 Flag24C86C(void) {
    u8 *g = gMatch;
    if (((MatchState *)g)->inning == ((MatchState *)g)->lastInning && ((MatchState *)g)->bottom == 1) return 0;
    return 1;
}
static inline s32 Ok24C86C(void) {
    if (Match_GetChangeState()[0xAD] == 0 && Match_GetChangeState()[0xB0] == 0) return 1;
    return 0;
}
static inline s32 Count24C86Ca(u8 *t) {
    s32 n;
    s32 i;
    u8 count;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
static inline s32 Check24C86Ca(u8 *t) {
    if (!Flag24C86C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C86C()) return 0;
    return !Count24C86Ca(t);
}
static inline s32 Outer24C86Ca(u8 *t) { return !Check24C86Ca(t); }
static inline s32 Count24C86Cb(u8 *t) {
    s32 i;
    u8 count;
    s32 n;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
static inline s32 Check24C86Cb(u8 *t) {
    if (!Flag24C86C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C86C()) return 0;
    return !Count24C86Cb(t);
}
static inline s32 Outer24C86Cb(u8 *t) { return !Check24C86Cb(t); }
static inline s32 Bit24C86C(s32 n) {
    s32 m;
    switch (n) {
    case 1: m = 2; break;
    case 2: m = 4; break;
    case 3: m = 8; break;
    default: return 0;
    }
    return (Match_GetChangeState()[0xB1] & m) != 0;
}
static inline s32 Main24C86C(s32 n) {
    u8 idx = MatchSub_GetRunnerRow(n);
    u8 *t = Match_GetBattingTeam();
    u8 *e = t + idx * 6;
    u8 *pl = (u8 *)((MatchTeam *)t)->players[e[8]].player;
    u8 side = e[9];
    if (((Player *)pl)->mainPosition != 1) return 1;
    if (side != 1) return Outer24C86Ca(t);
    if (((MatchTeam *)t)->newPitcher != 0) return 0;
    return Outer24C86Cb(t);
}
typedef struct { u8 hi : 4; u8 mid : 3; u8 lo : 1; } B24C6E4;
typedef struct { u8 f; u8 v; u8 r[4]; } E24C6E4;
typedef struct { u8 pad0[7]; E24C6E4 e[(0x801 - 7) / 6]; u8 pad7FB[0x801 - 7 - (0x801 - 7) / 6 * 6]; u8 a801; u8 a802; } O24C6E4;
#pragma dont_inline off
static inline u8 *Rec24C6E4(void) { return Match_GetChangeState(); }
static inline O24C6E4 *Obj24C6E4(void) { return (O24C6E4 *)((MatchState *)gMatch)->teams[0]; }
/* Reverts all pending pinch-runner substitutions made during the current pause session. */
void MatchSub_UndoPinchRunners(void *arg0) {
    O24C6E4 *o = Obj24C6E4();
    u8 *p = Rec24C6E4();
    s32 i;
    u8 a, b, mask;
    u8 t;
    for (i = 1; i <= 3; i++) {
        switch (i) {
        case 1: a = p[0xB4]; mask = 2; b = p[0xB5]; break;
        case 2: a = p[0xB6]; mask = 4; b = p[0xB7]; break;
        case 3: a = p[0xB8]; mask = 8; b = p[0xB9]; break;
        default: return;
        }
        if (p[0xB1] & mask) {
            t = ((MatchState *)gMatch)->runner[i].player;
            ((MatchState *)gMatch)->runner[i].player = o->e[b].v;
            o->e[a].v = o->e[b].v;
            o->e[b].v = t;
            if (t == ((GameState *)gGameState)->savedWarmUps[0]) o->a801 = ((GameState *)gGameState)->savedWarmUps[0];
            if (t == ((GameState *)gGameState)->savedWarmUps[1]) o->a802 = ((GameState *)gGameState)->savedWarmUps[1];
            if (o->a801 == ((GameState *)gGameState)->savedWarmUps[0] && o->a802 == ((GameState *)gGameState)->savedWarmUps[1]) ((GameState *)gGameState)->pinchHitterChosen = 0;
            o->e[b].f &= ~1;
            t = o->e[a].f;
            o->e[a].f = o->e[b].f;
            o->e[b].f = t;
        }
    }
    ((s32 (*)())Bases_RefreshRunners)();
    Match_RefreshFielders();
    MatchSub_BuildBenchList(o, 1);
    ((B24C6E4 *)(p + 0xB1))->mid = 0;
}

#pragma dont_inline reset

/* Checks whether the runner on a given base is eligible to be replaced by a pinch runner. */
s32 MatchSub_CanPinchRun(s32 n) {
    if (!Bit24C86C(n)) {
        if (Main24C86C(n) && Match_GetChangeState()[0xB0] != 0) return 1;
    }
    return 0;
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma always_inline reset

extern u8 MatchSub_GetRunnerRow();
extern s32 MatchSub_CanBenchPlayerEnter(u8);
/* Checks whether the runner on a given base can leave the lineup without exhausting pitchers. */
void MatchSub_CanRunnerBeReplaced(s32 arg0) {
    MatchSub_CanBenchPlayerEnter(MatchSub_GetRunnerRow());
}

/* Checks whether any pinch-runner substitution is currently pending. */
s32 MatchSub_HasPinchRunners(void) {
    return (((u8 *)Match_GetChangeState())[0xB1] & 0xE) != 0;
}
typedef struct { u8 f7, f8, f9, p[3]; } E24CBE8;
typedef struct { u8 pad[7]; E24CBE8 e[1]; } T24CBE8;
#define SW24CBE8(a, b) { u8 tmp = (a); (a) = (b); (b) = tmp; }
/* Substitutes a reliever onto the fielding team and moves the pitcher role if double-switching. */
void MatchSub_ApplyPitchingChange(u8 a, u8 i) {
    T24CBE8 *t = (T24CBE8 *)((MatchState *)gMatch)->teams[1];
    s32 k;
    for (k = 0; k < 2; k++) {
        if (((MatchTeam *)t)->warmUps[k] == ((MatchTeam *)t)->rows[i].player) ((MatchTeam *)t)->warmUps[k] = 0xff;
    }
    SW24CBE8(((MatchTeam *)t)->rows[a].player, ((MatchTeam *)t)->rows[i].player);
    if (((GameState *)gGameState)->pitcherRow == a) {
        SW24CBE8(((MatchTeam *)t)->rows[((GameState *)gGameState)->pitcherRow].flags, t->e[i].f7);
    } else {
        SW24CBE8(((MatchTeam *)t)->rows[a].position, ((MatchTeam *)t)->rows[((GameState *)gGameState)->pitcherRow].position);
        SW24CBE8(t->e[a].f7, t->e[i].f7);
        ((GameState *)gGameState)->pitcherRow = a;
    }
    ((GameState *)gGameState)->defenseChanged = 1;
    ((GameState *)gGameState)->pitchingChanged = 1;
    t->e[i].f7 |= 1;
    Match_RefreshFielders();
    MatchSub_BuildRelieverLists(t);
}

extern u8 *Match_GetTeamGroups(u8 *);
/* Restores the fielding team lineup and flags from backup when undoing a pitching change. */
void MatchSub_UndoPitchingChange(void *arg0) {
    u8 *p;
    u8 *q;
    u8 i;
    u8 j;

    p = ((MatchState *)gMatch)->teams[1];
    ((MatchTeam *)p)->newPitcher = ((GameState *)gGameState)->savedNewPitcher;
    ((GameState *)gGameState)->pitcherRow = ((GameState *)gGameState)->savedPitcherRow;
    ((GameState *)gGameState)->defenseChanged = 0;
    ((GameState *)gGameState)->pitchingChanged = 0;
    ((MatchTeam *)p)->unk6 = ((GameState *)gGameState)->unk2A9;
    q = Match_GetTeamGroups(p);
    ((LineupGroups *)q)->benchStart = Match_GetChangeState()[0xC0];
    for (i = 0; i < 40; i++) {
        s32 off = i * 6;
        u8 *d = p + off;
        u8 *base = gGameState;
        for (j = 0; j < 6; j++) {
            d[j + 7] = base[off + j + 0x2BC];
        }
    }
    Match_RefreshFielders();
}

void MatchSub_BuildBenchList(void *, s32);
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on
typedef struct { u8 x; u8 y; u8 pad[4]; } E24CE54;
static inline void swap24CE54(E24CE54 *pa, E24CE54 *pb) {
    u8 t = pa->y;
    pa->y = pb->y;
    pb->y = t;
    t = pa->x;
    pa->x = pb->x;
    pb->x = t | 1;
}
/* Substitutes a bench player into a starting fielding lineup slot. */
void MatchSub_ApplyFieldingSub(int a, int b)
{
    typedef struct { u8 x; u8 y; u8 pad[4]; } Entry;
    typedef struct { u8 pad[7]; Entry e[1]; } Team;
    Team *team = (Team *)((MatchState *)gMatch)->teams[1];
    swap24CE54((E24CE54 *)&team->e[a], (E24CE54 *)&team->e[b]);
    Match_RefreshFielders();
    MatchSub_BuildBenchList(team, 0);
    ((GameState *)gGameState)->defenseChanged = 1;
}
#pragma auto_inline reset
#pragma dont_inline reset

#pragma opt_propagation reset

/* Swaps the defensive positions of two starting players on the fielding team. */
void MatchSub_SwapFieldingPositions(int a, int b)
{
    u8 *base = ((MatchState *)gMatch)->teams[1];
    u8 t = ((MatchTeam *)base)->rows[a].position;
    ((MatchTeam *)base)->rows[a].position = ((MatchTeam *)base)->rows[b].position;
    (base + b * 6)[9] = t;
    if ((base + b * 6)[9] == 1) {
        ((GameState *)gGameState)->pitcherRow = b;
    } else if (((MatchTeam *)base)->rows[a].position == 1) {
        ((GameState *)gGameState)->pitcherRow = a;
    }
    Match_RefreshFielders();
    MatchSub_BuildBenchList(base, 0);
    ((GameState *)gGameState)->defenseChanged = 1;
}

/* Restores the fielding team lineup and flags from backup when undoing fielding substitutions. */
void MatchSub_UndoFieldingChanges(void *arg0) {
    u8 *p;
    u8 *q;
    u8 i;
    u8 j;

    p = ((MatchState *)gMatch)->teams[1];
    ((MatchTeam *)p)->newPitcher = ((GameState *)gGameState)->savedNewPitcher;
    ((GameState *)gGameState)->pitcherRow = ((GameState *)gGameState)->savedPitcherRow;
    ((GameState *)gGameState)->defenseChanged = 0;
    ((GameState *)gGameState)->pitchingChanged = 0;
    ((MatchTeam *)p)->unk6 = ((GameState *)gGameState)->unk2A9;
    q = Match_GetTeamGroups(p);
    ((LineupGroups *)q)->benchStart = Match_GetChangeState()[0xC0];
    for (i = 0; i < 40; i++) {
        s32 off = i * 6;
        u8 *d = p + off;
        u8 *base = gGameState;
        for (j = 0; j < 6; j++) {
            d[j + 7] = base[off + j + 0x2BC];
        }
    }
    Match_RefreshFielders();
}
typedef struct R24D440 { u8 v[6]; } R24D440;
typedef struct P24D440 { u8 p0[7]; R24D440 r[40]; } P24D440;
typedef struct G24D440 { u8 p0[0x2BC]; R24D440 r[40]; } G24D440;
extern u8 *gGameState;
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern void *Match_GetFieldingTeam(void);
extern u8 MatchSub_GetRunnerRow(u32);
extern int Lineup_CountStarters();
extern u8 Match_GetRowPosition(void *, u8);
extern int Match_IsLeagueMode(void);
extern int Match_IsSuccessMode(void);
extern int Match_IsLifeMode(void);
extern void Match_AddResultsToPlayers(void);
static inline void Save24D440(u8 *p) {
    u8 i;
    u8 j;
    ((GameState *)gGameState)->unk2A9 = ((MatchTeam *)p)->unk6;
    Match_GetChangeState()[0xC0] = ((LineupGroups *)Match_GetTeamGroups(p))->benchStart;
    for (i = 0; i < 40; i++) {
        G24D440 *g = (G24D440 *)gGameState;
        for (j = 0; j < 6; j++) {
            g->r[i].v[j] = ((P24D440 *)p)->r[i].v[j];
        }
    }
}
#pragma dont_inline off
extern u8 *gMatch;
void MatchSub_BuildBenchList(void *a, s32 flag);
static inline void load_24D0BC(u8 *p) {
    u8 i;
    u8 *q;
    ((MatchTeam *)p)->newPitcher = ((GameState *)gGameState)->savedNewPitcher;
    ((GameState *)gGameState)->pitcherRow = ((GameState *)gGameState)->savedPitcherRow;
    ((GameState *)gGameState)->pitchingChanged = ((GameState *)gGameState)->defenseChanged = 0;
    ((MatchTeam *)p)->unk6 = ((GameState *)gGameState)->unk2A9;
    q = Match_GetTeamGroups(p);
    ((LineupGroups *)q)->benchStart = Match_GetChangeState()[0xC0];
    for (i = 0; i < 40; i++) {
        u8 *from = gGameState + i * 6;
        (p + i * 6)[7] = from[0x2BC + 0];
        ((MatchTeam *)p)->rows[i].player = from[0x2BC + 1];
        ((MatchTeam *)p)->rows[i].position = from[0x2BC + 2];
        ((MatchTeam *)p)->rows[i].unk3 = from[0x2BC + 3];
        ((MatchTeam *)p)->rows[i].unk4 = from[0x2BC + 4];
        (p + i * 6)[12] = from[0x2BC + 5];
    }
    Match_RefreshFielders();
}
/* Reverts bullpen warm-up changes and any conflicting pinch-hit, pinch-run, or defense changes. */
void MatchSub_UndoBullpenAndSubs(void) {
    s32 k;
    u8 *other;
    u8 *obj = Match_GetChangeState();
    u8 *team = ((GameState *)gGameState)->menuSide ? lbl_1_bss_12064 : lbl_1_bss_12060;
    u8 j;
    u8 v_0;
    u8 i;
    u8 mask;
    if (team == ((MatchState *)gMatch)->teams[0]) {
        if (obj[0xB1] & 1) {
            i = (team + obj[0xB2] * 6)[8];
            if (i == ((GameState *)gGameState)->savedWarmUps[0] || i == ((GameState *)gGameState)->savedWarmUps[1]) {
                (team + obj[0xB2] * 6)[8] = (team + obj[0xB3] * 6)[8];
                (team + obj[0xB3] * 6)[8] = i;
                (team + obj[0xB3] * 6)[7] &= ~1;
                j = (team + obj[0xB2] * 6)[7];
                (team + obj[0xB2] * 6)[7] = (team + obj[0xB3] * 6)[7];
                (team + obj[0xB3] * 6)[7] = j;
                Match_RefreshFielders();
                MatchSub_BuildBenchList(team, 1);
                obj[0xB1] &= ~1;
            }
        }
        for (team = ((MatchState *)gMatch)->teams[0], k = 1; k < 4; k++) {
            switch (k) {
            case 1:
                mask = 2;
                i = obj[0xB4];
                j = obj[0xB5];
                break;
            case 2:
                mask = 4;
                i = obj[0xB6];
                j = obj[0xB7];
                break;
            case 3:
                mask = 8;
                i = obj[0xB8];
                j = obj[0xB9];
                break;
            default:
                return;
            }
            if (obj[0xB1] & mask) {
                v_0 = gMatch[k * 0x18 + 0x19F38];
                if (v_0 == ((GameState *)gGameState)->savedWarmUps[0] || v_0 == ((GameState *)gGameState)->savedWarmUps[1]) {
                    u8 *q = team + j * 6;
                    s32 t0 = 0x19F38;
                    gMatch[t0 + k * 0x18] = q[8];
                    (team + i * 6)[8] = q[8];
                    q[8] = v_0;
                    q[7] &= ~1;
                    j = (team + i * 6)[7];
                    (team + i * 6)[7] = q[7];
                    q[7] = j;
                    obj[0xB1] ^= mask;
                }
            }
        }
        Bases_RefreshRunners();
        Match_RefreshFielders();
        MatchSub_BuildBenchList(team, 1);
    } else {
        other = ((MatchState *)gMatch)->teams[1];
        if (team == other) {
            load_24D0BC(other);
        }
    }
    team[0x801] = ((GameState *)gGameState)->savedWarmUps[0];
    team[0x802] = ((GameState *)gGameState)->savedWarmUps[1];
    ((GameState *)gGameState)->pinchHitterChosen = 0;
}

#pragma inline_depth(8)
/* Saves a snapshot of the active team's lineup, runners, batter, pitcher, and bullpen before opening pause menus. */
void MatchSub_SaveBackup(void) {
    u8 *t;
    s32 none = 0xFF;
    u32 n;
    void *m;
    u8 i;
    u8 *p;
    ((GameState *)gGameState)->changingTeam = ((GameState *)gGameState)->menuSide ? lbl_1_bss_12064 : lbl_1_bss_12060;
    Save24D440(((GameState *)gGameState)->changingTeam);
    Match_GetBattingTeam();
    ((GameState *)gGameState)->savedRunners[0] = ((MatchState *)gMatch)->runner[1].player;
    ((GameState *)gGameState)->savedRunners[1] = ((MatchState *)gMatch)->runner[2].player;
    ((GameState *)gGameState)->savedRunners[2] = ((MatchState *)gMatch)->runner[3].player;
    ((GameState *)gGameState)->runnerRows[0] = MatchSub_GetRunnerRow(1);
    ((GameState *)gGameState)->runnerRows[2] = MatchSub_GetRunnerRow(2);
    ((GameState *)gGameState)->runnerRows[4] = MatchSub_GetRunnerRow(3);
    ((GameState *)gGameState)->runnerRows[1] = none;
    ((GameState *)gGameState)->runnerRows[3] = none;
    ((GameState *)gGameState)->runnerRows[5] = none;
    t = Match_GetBattingTeam();
    ((GameState *)gGameState)->savedBatter = ((MatchTeam *)t)->rows[((MatchTeam *)t)->current].player;
    ((GameState *)gGameState)->savedSpot = ((MatchTeam *)t)->current;
    ((GameState *)gGameState)->unk29B = none;
    m = Match_GetFieldingTeam();
    n = (u8)Lineup_CountStarters();
    ((GameState *)gGameState)->pitcherRow = none;
    for (i = 0; i < n; i++) {
        if (Match_GetRowPosition(m, i) == 1) ((GameState *)gGameState)->pitcherRow = i;
    }
    ((GameState *)gGameState)->savedPitcherRow = ((GameState *)gGameState)->pitcherRow;
    ((GameState *)gGameState)->defenseChanged = 0;
    ((GameState *)gGameState)->savedPitcher = ((MatchState *)gMatch)->fielder[0].player;
    Match_GetChangeState()[0xC2] = ((MatchTeam *)Match_GetFieldingTeam())->newPitcher;
    p = ((GameState *)gGameState)->changingTeam;
    ((GameState *)gGameState)->savedWarmUps[0] = ((MatchTeam *)p)->warmUps[0];
    ((GameState *)gGameState)->savedWarmUps[1] = ((MatchTeam *)p)->warmUps[1];
    ((GameState *)gGameState)->pinchHitterChosen = 0;
    ((GameState *)gGameState)->defenseChanged = 0;
    ((GameState *)gGameState)->pitchingChanged = 0;
    ((GameState *)gGameState)->unk299 = 0;
    if (((s32 (*)())Match_IsSeasonMode)() || Match_IsLeagueMode() || Match_IsSuccessMode() || Match_IsLifeMode()) Match_AddResultsToPlayers();
}
#pragma inline_depth reset
#pragma dont_inline reset

/* Starts a brief screen fade to black when exiting substitution menus back to the match. */
void MatchSub_FadeIfLeaving(void *arg0) {
    s32 id = (s32)arg0;
    if (id == 0x199 || id == 0x1C) {
        Fade_CoverWith(5, 0, 0, 0);
        return;
    }
}

/* Notifies the match HUD and plays the confirmation chime after completing a substitution. */
void MatchSub_PlayConfirmChime(void) {
    if (CommentaryTask_Get() != 0) {
        fn_1_26E59C(CommentaryTask_Get(), 1);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x202f);
}

typedef struct DefenseSubMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2E74];
    /* 2E78 */ u8 listCursor[0x3E8];
    /* 3260 */ u8 obj3260[0x600];
    /* 3860 */ u8 picture[0x4];
} DefenseSubMenu;
extern void __construct_array(void *, void *, void *, s32, s32);
/* Initializes the base class shared by the in-match fielding and pitching substitution screens. */
void *DefenseSubMenu_Create(void *arg0) {
    FielderMenu_Create(arg0);
    ((DefenseSubMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_64488);
    __construct_array(((DefenseSubMenu *)arg0)->obj3260, Picture_Create, Picture_Destroy, 0x100, 6);
    Picture_Create(((DefenseSubMenu *)arg0)->picture);
    return arg0;
}

/* Destroys the base in-match defensive substitution menu. */
void *DefenseSubMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((DefenseSubMenu *)arg0)->picture, -1);
        __destroy_arr(((DefenseSubMenu *)arg0)->obj3260, Picture_Destroy, 0x100, 6);
        FielderMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void FielderMenu_Init(void *);
extern void *fn_1_1B450(void *);
extern void LineupMenuFlags_SetHeader(void *, s32);
extern void LineupMenuFlags_SetControlTag(void *, s32);
extern void fn_1_1B448(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern s32 Match_GetGameMode(void);
extern const s32 lbl_1_rodata_20460[];
/* Initializes the base defensive substitution menu by delegating to the fielder menu. */
void DefenseSubMenu_Init(void *arg0) {
    FielderMenu_Init(arg0);
}

#pragma cplusplus on
/* Enables header, team banner, control tag, player cards, and player sheet on defensive substitution screens. */
extern "C" void DefenseSubMenu_SetupFlags(V24D870 *self) {
    LineupMenuFlags_SetHeader(fn_1_1B450(self), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(self), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(self), 1);
    fn_1_1B448(fn_1_1B450(self), 1);
    fn_1_1B458(fn_1_1B450(self), 1);
    fn_1_1B460(fn_1_1B450(self), 0);
    fn_1_10C98(self->vfD0(), 1);
}

/* Releases the base defensive substitution menu resources. */
extern "C" void DefenseSubMenu_Release(void *arg0) {
    void FielderMenu_Release(void *);
    FielderMenu_Release(arg0);
}

#pragma cplusplus reset
/* Requests the graphics archives needed by defensive substitution screens. */
void DefenseSubMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
        Scene_SetFiles(Scene_GetManager(), LineupMenu_AppendTeamLogoFile(arg0, ((u8 *)lbl_1_rodata_20460)), 1);
    Screen_SetState(arg0, 2);
}

void Screen_StartBuild(void);
/* Starts building a defensive substitution screen and hides the loading icon. */
void DefenseSubMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

/* Runs base construction for defensive substitution screens. */
void DefenseSubMenu_Build(void *arg0) {
    void FielderMenu_Build(void *);
    FielderMenu_Build(arg0);
}

/* Runs per-frame updates for defensive substitution screens. */
void DefenseSubMenu_Update(void *arg0) {
    void FielderMenu_Update(void *);
    FielderMenu_Update(arg0);
}

/* Refreshes a defensive substitution screen and starts Success mode music when applicable. */
void DefenseSubMenu_Refresh(void *arg0) {
    extern s32 Match_GetGameMode(void);
    extern s32 SuccessMatch_GetOccasion(void);
    void FielderMenu_Refresh(void *);
    FielderMenu_Refresh(arg0);
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}
#pragma cplusplus on
extern "C" void Input_IsDeletePressed(void *);
extern "C" void Input_IsDownPressed(void *);
extern "C" void Input_IsUpPressed(void *);
extern "C" void Input_IsRightPressed(void *);
extern "C" void Input_IsLeftPressed(void *);
extern "C" void Input_IsCancelPressed(void *);
extern "C" s32 DefenseSubMenu_HasChanges(void);
extern "C" void Input_IsAcceptPressed(void *);
extern "C" s32 Input_GetSidePort(s32);
#pragma opt_common_subs off
class C24DA14 { public: virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144(); virtual void vf148(); };
/* Handles controller input while the cursor is on the top tabs of a defensive substitution screen. */
extern "C" void DefenseSubMenu_UpdateTopButtons(C24DA14 *self) {
    s32 done = 0;
    void *pad;
    s32 sel;
    self->vfDC();
    pad = ((void *(*)(void))Input_GetSidePort)();
    sel = ListCursor_GetIndex(((DefenseSubMenu *)self)->listCursor);
    if (((s32 (*)(void *))Input_IsAcceptPressed)(pad)) {
        if (sel == 5) {
            if (((s32 (*)(void *))DefenseSubMenu_HasChanges)(self)) {
                self->vf148();
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (self->vfB8(sel)) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (((s32 (*)(void *))Input_IsCancelPressed)(pad)) {
        if (sel == 0) {
            if (((s32 (*)(void *))DefenseSubMenu_HasChanges)(self)) {
                ListCursor_SetIndex(((DefenseSubMenu *)self)->listCursor, 5);
            } else if (self->vfBC()) {
                done = 1;
            }
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            if (((s32 (*)(void *))DefenseSubMenu_HasChanges)(self)) {
                if (sel == 5) {
                    self->vf148();
                } else {
                    ListCursor_SetIndex(((DefenseSubMenu *)self)->listCursor, 5);
                }
            } else {
                ListCursor_SetIndex(((DefenseSubMenu *)self)->listCursor, 0);
            }
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (((s32 (*)(void *))Input_IsLeftPressed)(pad)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(((DefenseSubMenu *)self)->listCursor)) {
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(void *))Input_IsRightPressed)(pad)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(((DefenseSubMenu *)self)->listCursor)) {
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(void *))Input_IsUpPressed)(pad)) {
        self->vf140();
    } else if (((s32 (*)(void *))Input_IsDownPressed)(pad)) {
        self->vf144();
    } else if (((s32 (*)(void *))Input_IsDeletePressed)(pad)) {
        self->vf12C();
    }
    if (done) Screen_SetState(self, 7);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_1_24DD18(void) {
}

void fn_1_24DD1C(void) {
}

void fn_1_24DD20(void) {
}

void fn_1_24DD24(void) {
}

void fn_1_24DD28(void) {
}

#pragma cplusplus on
extern "C" s32 DefenseSubMenu_CanLeave(void);
/* Routes a top tab choice on a defensive substitution screen to the match or another pause screen. */
extern "C" s32 DefenseSubMenu_SelectOption(Unk248778 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (DefenseSubMenu_CanLeave() == 0) {
            return 0;
        }
        arg0->unkC0(0x1C, 0);
        break;
    case 1:
        arg0->unkC0(0x16, 0);
        break;
    case 2:
        arg0->unkC0(0x17, 0);
        break;
    case 3:
        arg0->unkC0(0x18, 0);
        break;
    case 4:
        arg0->unkC0(0x1B, 0);
        break;
    }
    return 1;
}

/* Validates defensive substitutions and returns to the match. */
extern "C" s32 DefenseSubMenu_GoBack(Unk248778 *arg0) {
    if (DefenseSubMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->unkC0(0x1C, 0);
    return 1;
}

extern "C" void MatchSub_FadeIfLeaving(void *);
/* Starts a screen fade when leaving a defensive substitution screen for the match. */
extern "C" void DefenseSubMenu_OnLeave(Unk248778 *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the dimmed overlay over the reset button on defensive substitution screens. */
extern "C" void DefenseSubMenu_SetResetEnabled(Unk24DEB0 *arg0, s32 arg1) {
    ((V2443C0 *)&arg0->unk3860)->vf10(arg1 == 0);
}
#pragma cplusplus reset
/* Checks whether any substitution or bullpen changes are pending on a defensive screen. */
s32 DefenseSubMenu_HasChanges(void) {
    if (Match_GetChangeState()[0xA5] != 0 || Match_GetChangeState()[0xA6] != 0) {
        return 1;
    }
    return 0;
}

/* Validates the fielding pitcher and starters and commits the active pitcher before leaving defense screens. */
s32 DefenseSubMenu_CanLeave(void) {
    s32 MatchSub_ValidatePitcher(void);
    s32 MatchSub_ValidateFielders(void);
    void MatchSub_ApplyFieldingPitcher(void);
    if (MatchSub_ValidatePitcher() != 0 && MatchSub_ValidateFielders() != 0 && MatchSub_CheckExtraValid() != 0) {
        MatchSub_ApplyFieldingPitcher();
        return 1;
    }
    return 0;
}

/* Scrolls the reserve list up on a defensive substitution screen. */
void DefenseSubMenu_ScrollUp(void *arg0) {
    void FielderMenu_ScrollBenchUp(void *);
    FielderMenu_ScrollBenchUp(arg0);
}

/* Scrolls the reserve list down on a defensive substitution screen. */
void DefenseSubMenu_ScrollDown(void) {
    void FielderMenu_ScrollBenchDown(void);
    FielderMenu_ScrollBenchDown();
}

s32 fn_1_24DF68(void) { return 0; }

s32 fn_1_24DF70(void) { return 0; }

s32 fn_1_24DF78(void) { return 0; }

void fn_1_24DF80(void) {}

void fn_1_24DF84(void) {}

void fn_1_24DF88(void) {}

void fn_1_24DF8C(void) {}

void fn_1_24DF90(void) {}

void fn_1_24DF94(void) {
}

void fn_1_24DF98(void) {
}

void fn_1_24DF9C(void) {
}

void fn_1_24DFA0(void) {}

/* Creates the in-match defensive fielder substitution screen. */
void *FieldingSubMenu_New(void *arg0) {
    void *p = Memory_New(0x3960);
    Unk24E004 *q = (Unk24E004 *)p;
    if (q != 0) {
        q = FieldingSubMenu_Create(q);
    }
    Task_Start(q, arg0, -1);
    return q;
}

extern void FielderMenu_CanSwapPlayers(void);
extern void FielderMenu_CanSwapPositions(void);
extern void FielderMenu_ClampBenchRow(void *);
extern void FielderMenu_EndScroll(void *);
extern void FielderMenu_UpdateList(void *);
extern void LineupMenu_BuildParts(void *);
extern u8 LineupMenu_GetTeam(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void *);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
const s32 lbl_1_rodata_20460[12] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common,
    FILE_env_time_parts, FILE_env_time_defense, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_arrange_teamflag, 0 };
void *lbl_1_data_64468[8] = {
    0, 0, (void *)BullpenStage_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BullpenStage_Update,
    (void *)BullpenStage_Cleanup, 0
};
extern void Screen_ForgetChild(void *, void *);
extern void Screen_RunState(void *);
void *lbl_1_data_64488[86] = {
    0, 0, (void *)DefenseSubMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)DefenseSubMenu_Release, (void *)DefenseSubMenu_Init, (void *)Screen_AreFilesReady,
    (void *)DefenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)DefenseSubMenu_StartBuild,
    (void *)DefenseSubMenu_Build, (void *)Screen_UpdateEnter, (void *)DefenseSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)DefenseSubMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)DefenseSubMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)DefenseSubMenu_SelectOption, (void *)DefenseSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)DefenseSubMenu_SetupFlags, (void *)fn_1_24DFA0, (void *)fn_1_24DF9C,
    (void *)fn_1_24DD1C, (void *)fn_1_24DF98, (void *)DefenseSubMenu_UpdateTopButtons,
    (void *)FielderMenu_UpdateList, (void *)fn_1_24DF78, (void *)fn_1_24DF70, (void *)fn_1_24DF68,
    (void *)FielderMenu_CanSwapPositions, (void *)FielderMenu_CanSwapPlayers, (void *)fn_1_24DF94,
    (void *)fn_1_24DF90, (void *)fn_1_24DF88, (void *)fn_1_24DF8C, (void *)fn_1_24DF84, (void *)fn_1_24DF80,
    (void *)fn_1_24DD28, (void *)FielderMenu_EndScroll, (void *)FielderMenu_CanScrollUp,
    (void *)FielderMenu_CanScrollDown, (void *)FielderMenu_ClampBenchRow, (void *)fn_1_24DD20, (void *)fn_1_24DD24,
    (void *)fn_1_24DD18, (void *)DefenseSubMenu_ScrollUp, (void *)DefenseSubMenu_ScrollDown, 0
};
