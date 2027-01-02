/* TeamWordmark. Code from 0x23ED6C to 0x23FDBC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub_team.h"
#include "engine/file/file_data.h"
#include "engine/file/surf.h"
#include "game/arrange/logo_letters.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/menu/boot_scene.h"
#include "game/roster/pitch_chart.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/team_logo.h"

/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u32 Traits_GetPitcherRole(void *);
extern void *lbl_1_data_63FD8[];
extern MatchState *gMatch;
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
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
typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 unkA[6];
} Data60AB0;

/* Tests of the substitution rules, and the helpers that read the two teams' lists. */
typedef int (*ReliefCondition)(void);

/* What Unk2375Outer.unk38750 points to; Unk2375Outer has one of its own at 0x3864A. */

extern Unk2375Outer *gAtBat;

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
    Unk2375Inner *inner = outer->unk38758;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = &outer->unk38651[i];
        if (found->unk2 == (u32)position) {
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
    Unk2375Inner *inner = outer->unk3875C;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = &outer->unk38748[i];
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
    inner = outer->unk38758;
    target = gMatch->batter.player;
    i = inner->unk0;
    end = i + inner->unkD;
    p = &outer->unk38651[i];
    for (; i < end; p++, i++) {
        if (target == p->unk1) {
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
    inner = outer->unk3875C;
    target = gMatch->batter.player;
    i = inner->unk0;
    end = i + inner->unkD;
    p = &outer->unk38748[i];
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

#pragma push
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

#pragma pop

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */
#pragma push
#pragma fp_contract off
static inline s32 pitcherRating(u8 *info, u32 job) {
    extern const f32 lbl_1_rodata_1F568;
    extern const f32 lbl_1_rodata_1F56C;
    u8 *player = *(u8 **)(info + 0xC);
    u32 type = (u8)Traits_GetPitcherRole(player + 0x7C);
    s32 ability = (player[0x90] - 80) * 5 + lbl_1_rodata_1F568 * (s32)player[0x91];
    s32 rating;

    ability = ability + lbl_1_rodata_1F56C * (s32)player[0x92];
    rating = lbl_1_rodata_1EFA0[type][job] * 40;
    rating += lbl_1_rodata_1EF90[info[3]] * 20;
    rating += ability * 2000 / 1215;
    switch (job) {
    case 7:
        if (player[0x6E] > 3) {
            rating += 100;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (player[0x6D] > 3) {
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

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma pop

extern MatchState *gMatch;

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
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0xC))[0x62] != 1;
}

/* CpuSub_HasPitchersLeft. */
static inline s32 hasPitchersLeft(void) {
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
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

#pragma push
#pragma dont_inline on

#pragma pop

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

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off

#pragma pop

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

#pragma push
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
    return ((u8 *)gMatch)[0x19F38 + slot * 0x18];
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

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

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

#pragma push
#pragma dont_inline on

#pragma pop

extern void *fn_1_23ED6C(void *, s32, u8);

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

extern void TeamWordmark_Show(u8 *, s32, s32, s32, u8 *);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Pictures of the id sprite (lbl_1_data_61890): six rows, one per display mode, for each kind of id;
 * the second set is the one used when the sprite's 0xE0 flag is on. */

#pragma opt_propagation off
#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_propagation reset

/* The same tables as rows of {file, message id}, one row per language. */

#pragma dont_inline on

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline reset

#pragma push
#pragma opt_propagation off

#pragma pop
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
struct V23ED6C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct B23ED6C { u8 b[0x100]; };
struct S23ED6C { void *vt; u8 p0[0xDC - 4]; s32 xdc; u8 xe0; u8 p1[3]; s32 xe4; s32 xe8; s32 xec; u8 xf0; u8 p2[3]; s32 xf4; u8 p3[8]; u8 x100[0xE0]; u8 x1e0[0xE0]; u8 x2c0[0x100]; void *x3c0[4]; B23ED6C x3d0[4]; s32 x7d0; s32 x7d4; };
extern "C" void *Surf_Create(s32, intptr_t, s32, intptr_t, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_63FD8[];
void *fn_1_23ED6C(void *self_, s32 a, u8 b) {
    S23ED6C *self = (S23ED6C *)self_;
    u8 *q;
    s32 i;
    Pane_Create(self);
    self->vt = lbl_1_data_63FD8;
    self->xdc = a;
    self->xe0 = b;
    self->xe4 = 0x92;
    self->xe8 = 2;
    self->xec = 3;
    self->xf0 = 0;
    self->xf4 = 0;
    Pane_Create(self->x100);
    Pane_Create(self->x1e0);
    Pane_Create(self->x2c0);
    __construct_array(self->x3d0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    self->x7d0 = 0;
    self->x7d4 = 0;
    Screen_AttachNode(self->x100, self);
    Pane_SetRoot(self->x100, 0);
    Screen_AttachNode(self->x1e0, self->x100);
    Pane_SetRoot(self->x1e0, 0);
    Screen_AttachNode(self->x2c0, self->x100);
    Pane_SetRoot(self->x2c0, 0);
    for (i = 0; i < 4; i++) {
        s32 at = i * 4;
        s32 off = i * 0x100;
        *(void **)((u8 *)self + at + 0x3c0) = Surf_Create(0, 0, 0, 0, 1);
        q = ((u8 *)self + 0x3d0 + off);
        Screen_AttachNode(q, self->x2c0);
        Pane_SetRoot(q, 0);
        Picture_SetAutoPos(((u8 *)self + 0x3d0 + off), 0);
        Picture_SetData(((u8 *)self + 0x3d0 + off), (u8 *)*(void **)((u8 *)self + at + 0x3c0) + 0x1C);
        ((V23ED6C *)((u8 *)self + 0x3d0 + off))->v10(0);
    }
    if (self->xe0 == 1) {
        if (self->xdc == 0) {
            Pane_SetPosXY(self->x100, -128.0f, -61.0f);
        } else if (self->xdc == 1) {
            Pane_SetPosXY(self->x100, -128.0f, -52.0f);
        } else if (self->xdc == 2) {
            Pane_SetPosXY(self->x100, -128.0f, -24.0f);
        }
        if (self->xdc == 3) {
            Pane_SetPosXY(self->x100, -79.5f, -43.0f);
        } else if (self->xdc == 4) {
            Pane_SetPosXY(self->x100, -128.0f, -16.0f);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void *fn_1_23EFAC(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn24036CDel *p;
        s32 off;
        s32 i;

        *(void ***)arg0 = lbl_1_data_63FD8;
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            p = *(Fn24036CDel **)(arg0 + off + 0x3C0);
            if (p != 0) {
                delete p;
                *(Fn24036CDel **)(arg0 + off + 0x3C0) = 0;
            }
        }
        p = *(Fn24036CDel **)(arg0 + 0x7D0);
        if (p != 0) {
            delete p;
            *(Fn24036CDel **)(arg0 + 0x7D0) = 0;
        }
        p = *(Fn24036CDel **)(arg0 + 0x7D4);
        if (p != 0) {
            delete p;
            *(Fn24036CDel **)(arg0 + 0x7D4) = 0;
        }
        __destroy_arr(arg0 + 0x3D0, Picture_Destroy, 0x100, 4);
        Pane_Destroy(arg0 + 0x2C0, -1);
        Pane_Destroy(arg0 + 0x1E0, -1);
        Pane_Destroy(arg0 + 0x100, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
class V23F0EC { public: virtual void a(); virtual void b(); virtual void c(s32); };
class W23F0EC { public: virtual void v0(); virtual void v1(); virtual void c(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(s32); };
typedef struct { u8 p0[0x198]; s32 x198; } N23F0EC;
typedef struct { s32 x0, x4, x8, xc; } E23F0EC;
typedef struct { s16 x, y; } P23F0EC;
typedef struct {
    u8 p0[0xdc]; s32 dc; u8 p1[4]; s32 e4, e8, ec; u8 f0; u8 p2[3]; s32 f4; u8 p3[0x1e0 - 0xf8]; u8 x1e0[0x2c0 - 0x1e0]; u8 x2c0[0x3a0 - 0x2c0];
    void *x3a0, *x3a4, *x3a8, *x3ac, *x3b0, *x3b4, *x3b8, *x3bc; void *x3c0, *x3c4, *x3c8, *x3cc;
    u8 x3d0[0x100], x4d0[0x100], x5d0[0x100], x6d0[0x100]; V23F0EC *x7d0; W23F0EC *x7d4;
} S23F0EC;
#define OBJ(x) ((V23F0EC *)(x))
#pragma explicit_zero_data on
E23F0EC lbl_1_data_63898[0x51] = {
{0,0x0,0x0,0x0},
{FILE_env_teamname01,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname02,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname03,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname04,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname05,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname06,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname07,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname08,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname09,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname10,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname11,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname12,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname13,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname14,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname15,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname16,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname17,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname18,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname19,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname20,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname21,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname22,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname23,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname24,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname25,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname26,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname27,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname28,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname29,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname30,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname31,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname32,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_arrange_teamflag,0x0,0x0,0x0},
{FILE_env_teamname41,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname42,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname43,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname44,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname45,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname46,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname47,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname48,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname49,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname50,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_mii_teamname01,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_mii_teamname02,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_mii_teamname03,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_mii_teamname04,0x40000020,0x40002060,0x4000a2a0} };
E23F0EC lbl_1_data_63DA8[30] = {
{FILE_env_teamname_aaa01,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa02,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa03,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa04,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa05,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa06,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa07,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa08,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa09,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa10,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa11,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa12,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa13,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa14,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa15,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa16,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa17,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa18,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa19,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa20,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa21,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa22,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa23,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa24,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa25,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa26,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa27,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa28,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa29,0x40000020,0x40002060,0x4000a2a0},
{FILE_env_teamname_aaa30,0x40000020,0x40002060,0x4000a2a0} };
extern "C" void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
P23F0EC lbl_1_data_63F88[4][5] = {{{48,5},{48,5},{0,5},{0,0},{0,0}},{{86,74},{0,0},{86,0},{0,0},{0,0}},{{115,74},{0,0},{115,0},{0,0},{0,0}},{{0,95},{0,76},{0,21},{0,0},{0,0}}};
#pragma explicit_zero_data reset
#define TBL lbl_1_data_63898
#define TBL2 lbl_1_data_63DA8
#define POS0 lbl_1_data_63F88[0]
#define POS1 lbl_1_data_63F88[1]
#define POS2 lbl_1_data_63F88[2]
#define POS3 lbl_1_data_63F88[3]
#define F(t, f) ((t)f)
#define IS(i) F(s32 (*)(s32), Team_IsMinorLeague)(i)
#define C330(a, b) F(void *(*)(s32, s32), FileData_LoadTexture)(a, b)
#define C3E0(a, b) F(void *(*)(s32, s32), FileData_LoadPalette)(a, b)
#define A77C(a, b, c) F(void (*)(void *, s32, void *), Surf_SetTextures)(a, b, c)
#define A790(a, b, c) F(void (*)(void *, s32, void *), Surf_SetPalettes)(a, b, c)
#define AA84(o, P, d, e) F(void (*)(void *, s32, s32, s32, s32, s32, s32, s32, s32), Surf_SetQuadArea)(o, 0, P[self->dc].x, P[self->dc].y, 0, d, e##_A)
#define AAA(o, P, b, c, d) F(void (*)(void *, s32, s32, s32, s32, s32, s32, s32, s32), Surf_SetQuadArea)(o, 0, P[self->dc].x, P[self->dc].y, 0, b, c, d, 0)
extern u8 lbl_1_rodata_14CE8[];
/* Shows the name of a team drawn as a logo, or the letters written for it. */
extern "C" void TeamWordmark_Show(u8 *self_, s32 id, s32 a2, s32 a3, u8 *a4_) {
    S23F0EC *self = (S23F0EC *)self_;
    s32 a4 = (s32)a4_;
    s32 h = IS(id) ? TBL2[(u32)(id - 0x5d)].x0 : TBL[id].x0;
    s32 changed = 0;
    if (self->e4 != id || self->e8 != a2 || self->ec != a3 || self->e4 != id || (u32)self->f4 != a4 || a4 != 0) changed = 1;
    if (changed) {
        OBJ(self->x3d0)->c(0);
        if (self->x7d0) self->x7d0->c(0);
        if (self->dc == 0 || self->dc == 1 || self->dc == 3) {
            if (a4 != 0 && id == 0x92) {
                if (!self->x7d0) {
                    F(void (*)(void *, s32), Pane_SetRoot)(self->x7d0 = F(V23F0EC *(*)(void *), LogoLetters_Create)(self->x1e0), 0);
                    F(void (*)(void *, s32), LogoLetters_SetMode)(self->x7d0, 0);
                }
                F(void (*)(void *, s32), LogoLetters_ShowRecord)(self->x7d0, a4);
                F(void (*)(void *, f32), Pane_SetX)(self->x7d0, POS0[self->dc].x);
                F(void (*)(void *, f32), Pane_SetY)(self->x7d0, POS0[self->dc].y);
                self->x7d0->c(1);
            } else if (id != 0x92) {
                if (IS(id)) {
                    self->x3a0 = C330(h, TBL2[(u32)(id - 0x5d)].x8);
                    self->x3b0 = C3E0(h, TBL2[(u32)(id - 0x5d)].xc);
                } else {
                    self->x3a0 = C330(h, TBL[id].x8);
                    self->x3b0 = C3E0(h, TBL[id].xc);
                }
                A77C(self->x3c0, 1, &self->x3a0);
                A790(self->x3c0, 1, &self->x3b0);
                F(void (*)(void *, s32, s32, s32, s32, s32), Surf_SetQuadUv)(self->x3c0, 0, 0, 0, 0x9f, 0x80);
                F(void (*)(void *, s32, s32, s32), Surf_SetQuadPos)(self->x3c0, 0, POS0[self->dc].x, POS0[self->dc].y);
                OBJ(self->x3d0)->c(1);
            }
        }
        OBJ(self->x4d0)->c(0);
        if (a2 != 2 && (self->dc == 0 || self->dc == 2)) {
            self->x3a4 = C330(FILE_env_teamname, 0x40000020);
            if (a2 == 0) self->x3b4 = C3E0(FILE_env_teamname, 0x40004260);
            else if (a2 == 1) self->x3b4 = C3E0(FILE_env_teamname, 0x40004480);
            A77C(self->x3c4, 1, &self->x3a4);
            A790(self->x3c4, 1, &self->x3b4);
            if (a2 == 0) AAA(self->x3c4, POS1, 0, 0x7f, 0x19);
            else if (a2 == 1) AAA(self->x3c4, POS1, 0x19, 0x7f, 0x19);
            if (IS(id)) OBJ(self->x4d0)->c(0);
            else if ((u32)(id - 0x1f) <= 1) OBJ(self->x4d0)->c(0);
            else OBJ(self->x4d0)->c(1);
        }
        OBJ(self->x5d0)->c(0);
        if (a3 != 3 && (self->dc == 0 || self->dc == 2)) {
            self->x3a8 = C330(FILE_env_teamname, 0x40000020);
            if (a2 == 0) self->x3b8 = C3E0(FILE_env_teamname, 0x40004260);
            else if (a2 == 1) self->x3b8 = C3E0(FILE_env_teamname, 0x40004480);
            A77C(self->x3c8, 1, &self->x3a8);
            A790(self->x3c8, 1, &self->x3b8);
            if (a3 == 0) AAA(self->x3c8, POS2, 0x32, 0x4b, 0x19);
            else if (a3 == 2) AAA(self->x3c8, POS2, 0x4b, 0x4b, 0x19);
            else AAA(self->x3c8, POS2, 0x64, 0x4b, 0x19);
            if (IS(id)) OBJ(self->x5d0)->c(0);
            else if ((u32)(id - 0x1f) <= 1) OBJ(self->x5d0)->c(0);
            else OBJ(self->x5d0)->c(1);
        }
        OBJ(self->x6d0)->c(0);
        if (self->x7d4) self->x7d4->c(0);
        if ((u32)self->dc <= 2 || self->dc == 4) {
            if (a4 != 0) {
                if (!self->x7d4) {
                    F(void (*)(void *, s32), Pane_SetRoot)(self->x7d4 = F(W23F0EC *(*)(void *, s32, u16), TeamNameText_CreateIn)(self->x2c0, 0, (u16)*(const s32 *)&lbl_1_rodata_14CE8), 0);
                }
                if (a2 == 0) NameText_SetColor(self->x7d4, 0);
                else if (a2 == 1) NameText_SetColor(self->x7d4, 1);
                else NameText_SetColor(self->x7d4, 2);
                self->x7d4->v14(a4);
                F(void (*)(void *, f32), Pane_SetX)(self->x7d4, (256.0f - (f32)((N23F0EC *)self->x7d4)->x198) / 2.0f + (f32)POS3[self->dc].x);
                F(void (*)(void *, f32), Pane_SetY)(self->x7d4, POS3[self->dc].y);
                self->x7d4->c(1);
            } else if (id != 0x92) {
                if (IS(id)) self->x3ac = C330(h, TBL2[(u32)(id - 0x5d)].x4);
                else self->x3ac = C330(h, TBL[id].x4);
                if (a2 == 0) self->x3bc = C3E0(FILE_env_teamname, 0x400046a0);
                else if (a2 == 1) self->x3bc = C3E0(FILE_env_teamname, 0x400048c0);
                else self->x3bc = C3E0(FILE_env_teamname, 0x40004ae0);
                A77C(self->x3cc, 1, &self->x3ac);
                A790(self->x3cc, 1, &self->x3bc);
                AAA(self->x3cc, POS3, 0, 0x100, 0x20);
                if (IS(id)) OBJ(self->x6d0)->c(0);
                else OBJ(self->x6d0)->c(1);
            } else if (self->f0) {
                self->x3ac = C330(FILE_env_teamname, 0x40004b00);
                self->x3bc = C3E0(FILE_env_teamname, 0x40004ae0);
                A77C(self->x3cc, 1, &self->x3ac);
                A790(self->x3cc, 1, &self->x3bc);
                AAA(self->x3cc, POS3, 0, 0x100, 0x20);
                OBJ(self->x6d0)->c(1);
                self->f0 = 0;
            }
        }
    }
    self->e4 = id;
    self->e8 = a2;
    self->ec = a3;
    self->f4 = a4;
}
#pragma cplusplus reset
#pragma fp_contract reset

void fn_1_23FABC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    TeamWordmark_Show(arg0, arg1, arg2, arg3, 0);
}

typedef struct TeamWordmark {
    /* 00 */ u8 pad0[0xE8];
    /* E8 */ s32 unkE8;
    /* EC */ s32 unkEC;
    /* F0 */ u8 unkF0;
} TeamWordmark;

/* Shows the written logo of a team made in Arrange, for a league and division. */
void TeamWordmark_ShowArrangeTeam(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    if (arg1[0] == 0) {
        ((TeamWordmark *)arg0)->unkF0 = 1;
        TeamWordmark_Show(arg0, 0x92, 2, 3, 0);
    } else {
        u8 f = arg1[0x5D];
        s32 a = f & 1;
        if (a != 0 && (f & 0x10) != 0) {
            TeamWordmark_Show(arg0, 0x92, arg2, arg3, arg1 + 0x42);
        } else if (a != 0) {
            TeamWordmark_Show(arg0, arg1[2], arg2, arg3, arg1 + 0x42);
        } else {
            TeamWordmark_Show(arg0, arg1[2], arg2, arg3, 0);
        }
    }
}

/* Shows the written logo of a team made in Arrange, keeping the league and division already set. */
void TeamWordmark_RefreshArrangeTeam(u8 *arg0, u8 *arg1) {
    s32 arg3 = ((TeamWordmark *)arg0)->unkEC;
    s32 arg2 = ((TeamWordmark *)arg0)->unkE8;
    if (arg1[0] == 0) {
        ((TeamWordmark *)arg0)->unkF0 = 1;
        TeamWordmark_Show(arg0, 0x92, 2, 3, 0);
    } else {
        u8 f = arg1[0x5D];
        s32 a = f & 1;
        if (a != 0 && (f & 0x10) != 0) {
            TeamWordmark_Show(arg0, 0x92, arg2, arg3, arg1 + 0x42);
        } else if (a != 0) {
            TeamWordmark_Show(arg0, arg1[2], arg2, arg3, arg1 + 0x42);
        } else {
            TeamWordmark_Show(arg0, arg1[2], arg2, arg3, 0);
        }
    }
}
/* Shows the written logo of a club, with its league and division. */
void TeamWordmark_SetTeam(u8 *a, s32 n) {
    if (n >= 1 && n <= 5) { TeamWordmark_Show(a, n, 0, 0, 0); }
    else if (n >= 6 && n <= 10) { TeamWordmark_Show(a, n, 0, 1, 0); }
    else if (n >= 11 && n <= 14) { TeamWordmark_Show(a, n, 0, 2, 0); }
    else if (n >= 15 && n <= 19) { TeamWordmark_Show(a, n, 1, 0, 0); }
    else if (n >= 20 && n <= 25) { TeamWordmark_Show(a, n, 1, 1, 0); }
    else if (n >= 15 && n <= 30) { TeamWordmark_Show(a, n, 1, 2, 0); }
    else if (n == 31) { TeamWordmark_Show(a, n, 0, 3, 0); }
    else if (n == 32) { TeamWordmark_Show(a, n, 1, 3, 0); }
    else if (Team_IsSuccess(n) != 0) { TeamWordmark_Show(a, n, 2, 3, 0); }
    else if (Team_IsMii(n) != 0) { TeamWordmark_Show(a, n, 2, 3, 0); }
    else if (Team_IsMinorLeague(n) != 0) { TeamWordmark_Show(a, n, 2, 3, 0); }
}

void fn_1_23FD4C(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0 + 0x3D0;
    s32 i;
    for (i = 0; i < 4; i++) {
        Picture_SetLinearFilter(p, arg1);
        p += 0x100;
    }
}


/* Tells which file has the written logo of a club. */
#pragma pool_data off
u32 TeamWordmark_GetFile(int arg0) {
    return ((Data60AB0 *)lbl_1_data_63898)[arg0].unk0;
}
#pragma pool_data reset

#pragma cplusplus on

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void * lbl_1_data_63FD8[16] = {
    0, 0, (void *)fn_1_23EFAC, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
