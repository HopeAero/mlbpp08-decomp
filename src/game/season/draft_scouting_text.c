/* DraftScoutingText and PlayerSkillReport. Code from 0x677A30 to 0x6797B0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/success/success_mates.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/ui/glyph_text.h"

/* Draft Scouting Text: 0x1BC bytes. */
typedef struct DraftScoutingText {
    u8 pad0[0x1B8];
    /* 1B8 */ s32 unk1B8;
} DraftScoutingText;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 DraftScoutingText_BuildPlayerReview(void *, void *, void *, u32);
void DraftScoutingText_Close(void);
void *DraftScoutingText_Get(void);
void *DraftScoutingText_GetOrCreate(void);
u32 fn_1_677B5C(void *);
#ifdef __cplusplus
}
#endif

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

extern void *Text_GetSeasonText(s32, s32);
extern void* lbl_1_bss_22930[];

typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void *PlayerTable_GetById(u32);
extern u8 PackedPlayer_GetMainPosition(void *);

void* SeasonMessage_GetQueue(void);

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
#pragma cplusplus reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;

#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
#pragma pop
#pragma cplusplus reset

#pragma push
#pragma optimization_level 0
#pragma peephole off

#pragma pop

#pragma dont_inline on

#pragma inline_depth(8)
#pragma inline_depth(smart)

#pragma inline_depth(8)
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1
#pragma pop

#pragma dont_inline reset

#define O664888 (*(void **)(arg0 + 0x2B98))
#undef O664888

#pragma push
#pragma optimization_level 2
#pragma pop

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma pool_data off
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#define P(o) (*(void **)(arg0 + (o)))
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off

#undef P
#undef I
#pragma inline_depth(smart)

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" {
void *Text_GetSeasonText(s32, s32);
}

#pragma cplusplus reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_lifetimes off
#pragma cplusplus on
#define DEL(p) if (p != 0) { delete p; p = 0; }

#undef DEL
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling off

#pragma pop

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

void *PlayerTable_GetById(u32);
#pragma cplusplus on
struct VObj672A20 {
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(u32);
};
#pragma cplusplus reset

/* Keeps the ordered collection searchable after insertion. */

/* Keeps the ordered collection searchable after insertion. */

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern "C" {
void *DraftScoutingText_Destroy(void *, int);
void *memcpy(void *, const void *, u32);
}

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *DraftScoutingText_Init(void *);
#pragma opt_optimizecontrolflow off
/* Creates the shared draft scouting text builder if needed. */
extern "C" void *DraftScoutingText_GetOrCreate(void) {
    void *p = lbl_1_bss_22930[0];
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x1BC);
    if (p != 0) {
        p = DraftScoutingText_Init(p);
    }
    lbl_1_bss_22930[0] = p;
    return p;
}
#pragma opt_optimizecontrolflow reset
/* Closes and clears the shared draft scouting text builder. */
extern "C" void DraftScoutingText_Close(void) {
    if (lbl_1_bss_22930[0] != 0) {
        DraftScoutingText_Destroy(lbl_1_bss_22930[0], 1);
        lbl_1_bss_22930[0] = 0;
    }
}

#pragma cplusplus off

#pragma dont_inline reset
/* Returns the shared draft scouting text builder. */
void* DraftScoutingText_Get(void) { return lbl_1_bss_22930[0]; }

/* Initializes the draft scouting text with empty review flags. */
void *DraftScoutingText_Init(void *arg0) {
    GlyphText_Create(arg0);
    ((DraftScoutingText *)arg0)->unk1B8 = 0;
    return arg0;
}

extern u8 PackedPlayer_GetArmStrength(void *);
extern u8 PackedPlayer_GetFielding(void *);
extern u8 PackedPlayer_GetRunSpeed(void *);
extern u8 PackedPlayer_GetErrorResistance(void *);
extern u8 PackedPlayer_GetControl(void *);
extern u8 PackedPlayer_GetStamina(void *);
extern u8 PlayerTable_GetPitcherStars(void *);
extern u8 PlayerTable_GetBatterStars(void *);
extern void PlayerSkillReport_AddGrade(void *, s32 *, s32);
extern void DraftScoutingText_UpdateWeakestRating(void *, s32, s32 *, s32);
/* Destroys the draft scouting text and releases its storage. */
void *DraftScoutingText_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GlyphText_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma peephole off
u32 fn_1_677B64(int *arg0);
u32 fn_1_677B5C(void *arg0) {
    return fn_1_677B64((int *)arg0 + 1);
}
u32 fn_1_677B64(int *arg0) {
    return fn_1_6797A8(arg0);
}

#pragma peephole reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *PlayerTable_GetById(u32);
extern "C" void DraftScoutingText_WrapLines(void *);
extern "C" s32 DraftScoutingText_WriteReview(void *, const AbilityReview &, void *);
extern "C" AbilityReview DraftScoutingText_EvaluatePlayer(void *, void *, void *);
extern "C" void *fn_1_55BD60(void *);
/* Builds the scouting text for the requested player when an assessment is available. */
extern "C" s32 DraftScoutingText_BuildPlayerReview(void *self, void *a, void *out, u32 size) {
    void *p;
    if (a == 0) return 0;
    GlyphText_Clear(self);
    p = PlayerTable_GetById((u32)a);
    if (p == 0) return 0;
    AbilityReview r = DraftScoutingText_EvaluatePlayer(self, a, p);
    if (!DraftScoutingText_WriteReview(self, r, p)) return 0;
    DraftScoutingText_WrapLines(self);
    if (size < fn_1_677B5C(self) + 1) {
        memcpy(out, fn_1_55BD60(self), size * 2);
    } else {
        u32 n = (fn_1_677B5C(self) + 1) * 2;
        memcpy(out, fn_1_55BD60(self), n);
    }
    GlyphText_Clear(self);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void DraftScoutingText_WrapLines(void *arg0) {
    extern void GlyphText_CreateCopy(void *, void *);
    extern u16 *fn_1_677DE4(void *, u32);
    extern void GlyphText_RemoveLast(void *);
    extern void GlyphText_AppendText(void *, void *);
    s32 text[0x1B8 / 4];
    s32 line[0x1B8 / 4];
    u32 length;
    u32 pos;
    s32 wrapped;
    u32 i;

    GlyphText_CreateCopy(text, arg0);
    GlyphText_Clear(arg0);
    length = fn_1_677B5C(text);
    for (pos = 0; pos < length; pos++) {
        wrapped = 0;
        GlyphText_Create(line);
        GlyphText_Clear(line);
        for (i = pos; i < length; i++) {
            u16 *c;
            if (*fn_1_677DE4(text, pos) == 0) break;
            c = fn_1_677DE4(text, pos);
            GlyphText_AppendGlyph(line, *c);
            pos++;
            if (pos == 0x1C && pos < length - 1) {
                wrapped = 1;
            }
            if (length == 0x1D && *fn_1_677DE4(text, pos - 1) == 4) {
                GlyphText_RemoveLast(line);
            }
        }
        if (wrapped) {
            GlyphText_AppendGlyph(arg0, 0x1FFE);
        }
        GlyphText_AppendText(arg0, line);
        GlyphText_AppendGlyph(arg0, 0);
        GlyphText_Destroy(line, -1);
    }
    GlyphText_Destroy(text, -1);
}

void *fn_1_679714(void *arg0, u32 idx);
#pragma push
#pragma optimization_level 1
u16 *fn_1_677DEC(void *arg0, u32 idx);
u16 *fn_1_677DE4(void *arg0, u32 idx) {
    return fn_1_677DEC((u8 *)arg0 + 4, idx);
}
u16 *fn_1_677DEC(void *arg0, u32 idx) {
    return fn_1_679714(arg0, idx);
}

#pragma pop

void PlayerSkillReport_RateContact(void *, void *, s32 *);
void PlayerSkillReport_RatePower(void *, void *, s32 *);
void PlayerSkillReport_RateRunningSpeed(void *, void *, s32 *);
void PlayerSkillReport_RateArmStrength(void *, void *, s32 *);
void PlayerSkillReport_RateFielding(void *, void *, s32 *);
void PlayerSkillReport_RateErrorResistance(void *, void *, s32 *);
void PlayerSkillReport_RatePitchSpeed(void *, void *, s32 *);
void PlayerSkillReport_RatePitchControl(void *, void *, s32 *);
void PlayerSkillReport_RatePitchStamina(void *, void *, s32 *);
void PlayerSkillReport_RatePlayerStars(void *, void *, s32 *);
#pragma cplusplus on
extern "C" s32 DraftScoutingText_WriteLowStatComment(void *, const AbilityReview &, void *);
extern "C" void DraftScoutingText_WriteGradeComment(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_TryWritePositionComment(void *, const AbilityReview &, void *);
extern "C" s32 fn_1_678724(void *, const AbilityReview &, void *);
extern "C" s32 fn_1_678A10(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_TryWriteLowStatNote(void *, const AbilityReview &, void *);
extern "C" s32 DraftScoutingText_WriteReview(void *arg0, const AbilityReview &arg1, void *arg2) {
    if (arg1.score <= 10) {
        DraftScoutingText_WriteGradeComment(arg0, arg1, arg2);
        return 1;
    }
    if (DraftScoutingText_TryWritePositionComment(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (fn_1_678724(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (fn_1_678A10(arg0, arg1, arg2) != 0) {
        return 1;
    }
    if (DraftScoutingText_TryWriteLowStatNote(arg0, arg1, arg2) != 0) {
        return 1;
    }
    DraftScoutingText_WriteGradeComment(arg0, arg1, arg2);
    return 1;
}

#pragma cplusplus on
extern "C" void DraftScoutingText_WriteGradeComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((arg1.flags & 0x400) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    if ((arg1.flags & 0x800) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    if ((arg1.flags & 0x1000) && DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
        return;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 0x2000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1B));
            return;
        }
    }
    if (arg1.flags & 0x4000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1B));
            return;
        }
    }
    if (arg1.flags & 0x8000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
            return;
        }
    }
    if (arg1.flags & 0x10000) {
        if (roll < 50) {
            if (DraftScoutingText_WriteLowStatComment(arg0, arg1, arg2) != 0) {
                return;
            }
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
            return;
        }
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1C));
}

#pragma cplusplus on

extern "C" s32 DraftScoutingText_WriteLowStatComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if (arg1.lowStat == 0) {
        return 0;
    }
    switch (arg1.lowStat) {
    case 1:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x21));
        break;
    case 2:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x20));
        break;
    case 3:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1E));
        break;
    case 4:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1D));
        break;
    case 5:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x1F));
        break;
    case 6:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x22));
        break;
    case 7:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x25));
        break;
    case 8:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x23));
        break;
    case 9:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x24));
        break;
    case 10:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x26));
        break;
    default:
        return 0;
    }
    roll = Random_GetBelow(100);
    switch (arg1.lowRank) {
    case 0:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        break;
    case 1:
        if (roll < 70) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        }
        break;
    case 2:
        if (roll < 50) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x27));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        }
        break;
    case 3:
        if (roll < 75) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    case 4:
        if (roll < 50) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    case 5:
        if (roll < 25) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x28));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        }
        break;
    default:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x29));
        break;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 DraftScoutingText_TryWritePositionComment(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if (!(arg1.flags & 1)) {
        return 0;
    }
    if (!(arg1.flags & 2)) {
        return 0;
    }
    roll = Random_GetBelow(100);
    switch (PackedPlayer_GetMainPosition(arg2)) {
    case 2:
        if (roll < 60) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 1:
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 40) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    case 7:
    case 8:
    case 9:
        if (roll < 33) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0));
        } else if (roll < 66) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 1));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 2));
        }
        break;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 80) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    } else if (arg1.flags & 4) {
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    } else {
        if (roll < 20) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 3));
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 4));
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_1_678724(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((s32)((VObj672A20 *)Season_GetMode())->vf10(arg2) < 22) {
        return 0;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 50 && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 1)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xA));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 1;
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2C));
        }
        return 1;
    }
    if (arg1.flags & 4) {
        if ((arg1.flags & 8) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 2)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 7));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 2;
            return 1;
        }
        if ((arg1.flags & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 4)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 9));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 4;
            return 1;
        }
        if ((arg1.flags & 0x20) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 8)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 8));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 8;
            return 1;
        }
        if ((arg1.flags & 0x40) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x10)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 5));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xB));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x10;
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_1_678A10(void *arg0, const AbilityReview &arg1, void *arg2) {
    s32 roll;

    if ((s32)((VObj672A20 *)Season_GetMode())->vf10(arg2) > 22) {
        return 0;
    }
    roll = Random_GetBelow(100);
    if (arg1.flags & 2) {
        if (roll < 50 && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x1000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xA));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x1000;
        } else {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2A));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x2C));
        }
        return 1;
    }
    if (arg1.flags & 4) {
        if ((arg1.flags & 8) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x2000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 7));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x2000;
            return 1;
        }
        if ((arg1.flags & 0x10) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x4000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 9));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x4000;
            return 1;
        }
        if ((arg1.flags & 0x20) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x8000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 8));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x8000;
            return 1;
        }
        if ((arg1.flags & 0x40) && !(M2C_FIELD(arg0, s32 *, 0x1B8) & 0x10000)) {
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 6));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xB));
            GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xC));
            M2C_FIELD(arg0, s32 *, 0x1B8) |= 0x10000;
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 DraftScoutingText_TryWriteLowStatNote(void *arg0, const AbilityReview &arg1, void *arg2) {
    if (Random_GetBelow(100) < 50) {
        return 0;
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x3A));
    switch (arg1.lowStat) {
    case 1:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x12));
        break;
    case 2:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x16));
        break;
    case 3:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x15));
        break;
    case 4:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x17));
        break;
    case 5:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x18));
        break;
    case 6:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x14));
        break;
    case 9:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x10));
        break;
    case 8:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xF));
        break;
    default:
        GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0xE));
        break;
    }
    GlyphText_AppendString(arg0, Text_GetSeasonText(0x21, 0x19));
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Calculates the player's scouting score and chooses strengths and weaknesses to mention. */
AbilityReview DraftScoutingText_EvaluatePlayer(void *arg0, void *arg1, void *arg2) {
    AbilityReview review = { 0 };
    review.score = 0;
    review.flags = 0;
    review.position = PackedPlayer_GetMainPosition(arg2);
    if (review.position != 1) {
        PlayerSkillReport_RateContact(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePower(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateRunningSpeed(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateArmStrength(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateFielding(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RateErrorResistance(arg0, arg2, (s32 *)&review);
    } else {
        PlayerSkillReport_RatePitchSpeed(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePitchControl(arg0, arg2, (s32 *)&review);
        PlayerSkillReport_RatePitchStamina(arg0, arg2, (s32 *)&review);
    }
    PlayerSkillReport_RatePlayerStars(arg0, arg1, (s32 *)&review);
    return review;
}

extern u8 PackedPlayer_GetContact(void *);
/* Grades the player’s contact hitting. */
void PlayerSkillReport_RateContact(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetContact(arg1);
    s32 n = Ability_GetLetter(2, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x120;
    } else if (n <= 2) {
        arg2[1] |= 0x100;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 1, arg2, n);
}

extern u8 PackedPlayer_GetPower(void *);
/* Grades the player’s hitting power. */
void PlayerSkillReport_RatePower(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetPower(arg1);
    s32 n = Ability_GetLetter(0, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x90;
    } else if (n <= 2) {
        arg2[1] |= 0x10;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 2, arg2, n);
}

/* Grades the player’s running speed. */
void PlayerSkillReport_RateRunningSpeed(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetRunSpeed(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    if (n <= 1) {
        arg2[1] |= 0x240;
    } else if (n <= 2) {
        arg2[1] |= 0x40;
    }
    DraftScoutingText_UpdateWeakestRating(arg0, 3, arg2, n);
}

/* Grades the player’s throwing arm. */
void PlayerSkillReport_RateArmStrength(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetArmStrength(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 4, arg2, n);
}

/* Grades the player’s fielding skill. */
void PlayerSkillReport_RateFielding(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetFielding(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 5, arg2, n);
}

/* Grades how reliably the player avoids fielding errors. */
void PlayerSkillReport_RateErrorResistance(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetErrorResistance(arg1);
    s32 n = Ability_GetLetter(1, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 6, arg2, n);
}

/* Rates the speed of the player’s pitches. */
void PlayerSkillReport_RatePitchSpeed(void *arg0, void *arg1, s32 *arg2) {
    s32 v = PackedPlayer_GetPitchSpeed(arg1);
    if (v >= 0x8C) {
        arg2[1] |= 8;
    }
    arg2[0] += (s32)(0.05f * (f32)v);
}

/* Grades the pitcher’s control. */
void PlayerSkillReport_RatePitchControl(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetControl(arg1);
    s32 n = Ability_GetLetter(3, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 8, arg2, n);
}

/* Grades the pitcher’s stamina. */
void PlayerSkillReport_RatePitchStamina(void *arg0, void *arg1, s32 *arg2) {
    u8 t = PackedPlayer_GetStamina(arg1);
    s32 n = Ability_GetLetter(4, t);
    PlayerSkillReport_AddGrade(arg0, arg2, n);
    DraftScoutingText_UpdateWeakestRating(arg0, 9, arg2, n);
}

/* Rates the player’s overall ability using the appropriate stars. */
void PlayerSkillReport_RatePlayerStars(void *arg0, void *arg1, s32 *arg2) {
    u32 a = PlayerTable_GetPitcherStars(arg1);
    u32 b = PlayerTable_GetBatterStars(arg1);
    if (a >= 4 || b >= 4) {
        arg2[1] |= 0x20000;
    }
    if (a < b) {
        arg2[0] += b;
    } else {
        arg2[0] += a;
    }
}

void PlayerSkillReport_AddGrade(void *unused, long *p, long n) {
    if (n <= 0) {
        p[1] |= 0x400;
    } else if (n <= 1) {
        p[1] |= 0x801;
    } else if (n <= 2) {
        if (p[1] & 4) {
            p[1] |= 2;
        } else {
            p[1] |= 4;
        }
        p[1] |= 0x1000;
    } else if (n <= 3) {
        p[1] |= 0x2000;
    } else if (n <= 4) {
        p[1] |= 0x4000;
    } else if (n <= 5) {
        p[1] |= 0x8000;
    } else if (n <= 6) {
        p[1] |= 0x10000;
    }
    p[0] += 6 - n;
}

/* Keeps the lowest rating found for the review, with a tie-break roll. */
void DraftScoutingText_UpdateWeakestRating(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    if (arg2[4] == 0 || arg3 < arg2[4]) {
        arg2[4] = arg3;
        arg2[3] = arg1;
    } else if (arg3 == arg2[4] && Random_GetBelow(2) != 0) {
        arg2[4] = arg3;
        arg2[3] = arg1;
    }
    if (arg2[6] == 0 || arg2[6] < arg3) {
        arg2[6] = arg3;
        arg2[5] = arg1;
    } else if (arg3 == arg2[4] && Random_GetBelow(2) != 0) {
        arg2[6] = arg3;
        arg2[5] = arg1;
    }
}

void *fn_1_679714(void *arg0, u32 idx) {
    u32 n = idx / 0xC8;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0xC8;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + idx * 2 + OFFSET_OF(ListBlock, items);
}

int fn_1_6797A8(int* arg0) { return arg0[1]; }

#pragma cplusplus on

void * lbl_1_bss_22930[2];
