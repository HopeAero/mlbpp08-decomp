/* PitchHint. Code from 0xC519C to 0xC6420 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "engine/file/surf.h"
#include "engine/gfx/random.h"
#include "game/success/success_congrats.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/match_state.h"

extern u8 *gMatch;

extern void PitchChart_AttachTo(void *, void *);
#pragma cplusplus on
struct ObjC6084 {
    u8 unk0[0x150];
    VObjC14E0 backNode;
    u8 unk154[0x330 - 0x154];
    VObjC14E0 leftIcon;
    u8 unk334[0x510 - 0x334];
    VObjC14E0 rightIcon;
    u8 unk514[0x620 - 0x514];
    VObjC14E0 letterNode;
};
#pragma cplusplus reset
extern void PitchHint_Build(void *, void *);
extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
extern void Surf_SetQuadCount(void *, s32);
extern void *Surf_Create(s32, void **, s32, void **, s32);
void *PitchHint_Create(u8 *arg0, void *arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gAtBat[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}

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

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VHolder { char pad[0x50]; VObj sub; };

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

/* Creates the hint that guesses the next pitch in Success. */
void *PitchHint_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x720);
    if (p != 0) {
        p = PitchHint_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    PitchHint_Build(p, arg1);
    return p;
}

typedef struct PitchHint {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ s16 unk3C;
    /* 003E */ s16 unk3E;
    /* 0040 */ u8 unk40;
    /* 0041 */ u8 unk41;
    /* 0042 */ u8 pad42[0x2];
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 pad48[0x8];
    /* 0050 */ u8 obj50[0xE0];
    /* 0130 */ s32 unk130;
    /* 0134 */ s32 unk134;
    /* 0138 */ s32 unk138;
    /* 013C */ s32 unk13C;
    /* 0140 */ s32 unk140;
    /* 0144 */ void *unk144;
    /* 0148 */ u8 pad148[0x8];
    /* 0150 */ u8 picture1[0x100];
    /* 0250 */ u8 obj250[0xE0];
    /* 0330 */ u8 picture2[0x100];
    /* 0430 */ u8 obj430[0xE0];
    /* 0510 */ u8 picture3[0x100];
    /* 0610 */ s32 unk610;
    /* 0614 */ u8 pad614[0xC];
    /* 0620 */ u8 picture4[0x4];
} PitchHint;
/* Prepares the empty hint of the next pitch. */
void *PitchHint_Create(u8 *arg0, void *arg1) {
    extern void *lbl_1_data_138F0[];
    UpdateTask_Create(arg0);
    *(void ***)&((PitchHint *)arg0)->unk0 = lbl_1_data_138F0;
    ((PitchHint *)arg0)->unk38 = 0;
    ((PitchHint *)arg0)->unk3C = 0x15;
    ((PitchHint *)arg0)->unk3E = 0x17;
    ((PitchHint *)arg0)->unk40 = 0;
    ((PitchHint *)arg0)->unk41 = 0;
    ((PitchHint *)arg0)->unk44 = -1;
    Pane_Create(((PitchHint *)arg0)->obj50);
    ((PitchHint *)arg0)->unk138 = 0;
    ((PitchHint *)arg0)->unk13C = 0;
    ((PitchHint *)arg0)->unk140 = 0;
    *(s32 *)&((PitchHint *)arg0)->unk144 = 0;
    Picture_Create(((PitchHint *)arg0)->picture1);
    Pane_Create(((PitchHint *)arg0)->obj250);
    Picture_Create(((PitchHint *)arg0)->picture2);
    Pane_Create(((PitchHint *)arg0)->obj430);
    Picture_Create(((PitchHint *)arg0)->picture3);
    ((PitchHint *)arg0)->unk610 = 0;
    Picture_Create(((PitchHint *)arg0)->picture4);
    ((PitchHint *)arg0)->unk130 = 0;
    ((PitchHint *)arg0)->unk134 = 0;
    return arg0;
}

#pragma cplusplus on
struct VDel {
    virtual void vf04(int);
};
struct VOwner {
    char pad[0x144];
    VDel *a;
    char pad2[0x610 - 0x148];
    VDel *b;
};
/* The panel with the name of the pitch that was thrown. */
#pragma cplusplus on
/* one letter: its image, its place there in cells, and how far the next one is */
struct Glyph_C52F4 {
    u8 image;
    u8 column;
    u8 row;
    s8 advance;
};
Glyph_C52F4 glyphs_C52F4[85] = {
    { 0, 0, 0, 15 }, { 0, 0, 0, 16 }, { 0, 1, 0, 16 }, { 0, 2, 0, 16 }, { 0, 3, 0, 16 },
    { 0, 4, 0, 16 }, { 0, 5, 0, 16 }, { 0, 6, 0, 16 }, { 0, 7, 0, 16 }, { 0, 8, 0, 16 },
    { 0, 9, 0, 16 }, { 0, 6, 7, 18 }, { 0, 7, 7, 17 }, { 0, 8, 7, 17 }, { 0, 9, 7, 17 },
    { 0, 10, 7, 16 }, { 0, 11, 7, 16 }, { 0, 0, 8, 17 }, { 0, 1, 8, 17 }, { 0, 2, 8, 9 },
    { 0, 3, 8, 16 }, { 0, 4, 8, 16 }, { 0, 5, 8, 16 }, { 0, 6, 8, 18 }, { 0, 7, 8, 17 },
    { 0, 8, 8, 18 }, { 0, 9, 8, 17 }, { 0, 10, 8, 18 }, { 0, 11, 8, 17 }, { 0, 0, 9, 17 },
    { 0, 1, 9, 17 }, { 0, 2, 9, 17 }, { 0, 3, 9, 17 }, { 0, 4, 9, 19 }, { 0, 5, 9, 16 },
    { 0, 6, 9, 17 }, { 0, 7, 9, 17 }, { 0, 4, 10, 15 }, { 0, 5, 10, 15 }, { 0, 6, 10, 14 },
    { 0, 7, 10, 15 }, { 0, 8, 10, 14 }, { 0, 9, 10, 13 }, { 0, 10, 10, 14 }, { 0, 11, 10, 15 },
    { 1, 1, 0, 9 }, { 1, 2, 0, 13 }, { 1, 3, 0, 15 }, { 1, 4, 0, 9 }, { 1, 5, 0, 18 },
    { 1, 6, 0, 14 }, { 1, 7, 0, 14 }, { 1, 8, 0, 15 }, { 1, 9, 0, 15 }, { 1, 10, 0, 12 },
    { 1, 11, 0, 14 }, { 1, 0, 1, 13 }, { 1, 1, 1, 15 }, { 1, 2, 1, 15 }, { 1, 3, 1, 16 },
    { 1, 4, 1, 14 }, { 1, 5, 1, 14 }, { 1, 6, 1, 14 }, { 1, 7, 1, 9 }, { 1, 8, 1, 9 },
    { 1, 9, 1, 9 }, { 1, 10, 1, 9 }, { 1, 11, 1, 14 }, { 1, 0, 2, 9 }, { 1, 1, 2, 10 },
    { 1, 2, 2, 17 }, { 1, 3, 2, 19 }, { 1, 4, 2, 9 }, { 1, 5, 2, 10 }, { 1, 6, 2, 10 },
    { 1, 7, 2, 10 }, { 1, 8, 2, 10 }, { 1, 9, 2, 12 }, { 1, 10, 2, 12 }, { 1, 11, 2, 17 },
    { 1, 0, 3, 17 }, { 1, 1, 3, 17 }, { 1, 2, 3, 18 }, { 1, 3, 3, 18 }, { 1, 4, 3, 9 },
};
class Node_C52F4 {
public:
    virtual void v08(s32); virtual void v0C(); virtual void show(s32);
    u8 pad4[0x20];
    u8 flags24;
    u8 pad25[0xBB];
};
class Sprite_C52F4 : public Node_C52F4 {
public:
    u8 padE0[0x20];
};
/* the part of the match that says who pitches */
struct Pitcher_C52F4 {
    u8 pad0[0xB5];
    u8 ownPitch[1];                    /* 0xB5: name of the pitch he made up */
};
struct Match_C52F4 {
    u8 pad0[0x18];
    u8 leftHanded;                     /* 0x18 */
    u8 pad19;
    u8 counts[3];                      /* 0x1A */
    u8 pad1D[4];

    u8 alwaysShown;                    /* 0x21 */
    u8 hidden;                         /* 0x22 */
    u8 pad23[0x19EF0 - 0x23];
    u8 *mode;                          /* 0x19EF0 */
    u8 pad19EF4[0x19FA0 - 0x19EF4];
    Pitcher_C52F4 *pitcher;            /* 0x19FA0 */
};
#define match_C52F4 (*(Match_C52F4 **)&gMatch)
#define game_C52F4 (*(u8 **)gAtBat)
struct Panel_C52F4 {
    u8 pad0[0x38];
    s32 width;                         /* 0x38: of the whole name */
    u16 cellWidth, cellHeight;         /* 0x3C */
    u8 fading;                         /* 0x40 */
    u8 type;                           /* 0x41: the pitch on the panel */
    u8 pad42[2];
    s32 count;                         /* 0x44: pitches so far */
    u8 pad48[8];
    Node_C52F4 all;                    /* 0x50 */
    u8 pad130[0x14];
    void *back;                        /* 0x144 */
    u8 pad148[8];
    Sprite_C52F4 backNode;             /* 0x150 */
    Node_C52F4 left;                   /* 0x250 */
    Sprite_C52F4 leftIcon;             /* 0x330 */
    Node_C52F4 right;                  /* 0x430 */
    Sprite_C52F4 rightIcon;            /* 0x510 */
    void *letters;                     /* 0x610 */
    u8 pad614[0xC];
    Sprite_C52F4 letterNode;           /* 0x620 */
    void showParts(s32 on) {
        backNode.show(on);
        leftIcon.show(on);
        rightIcon.show(on);
        letterNode.show(on);
    }
};
extern "C" {
s32 Match_GetControlMode(void);
u32 Player_GetPitchType(Pitcher_C52F4 *, u32);
void *Text_GetLanguage(void);
void Surf_SetQuadX(void *, s32, s32, s16);
void Surf_SetQuadY(void *, s32, s16, s16);
void PitchHint_DrawName(Panel_C52F4 *);
void PitchHint_DrawKind(Panel_C52F4 *);
}
/* one frame: fades the panel in or out and writes the name */
extern "C" void PitchHint_Update(Panel_C52F4 *self) {
    self->showParts(0);
    if (SuccessItem_HasPsychicGoggles() == 0) return;
    if (((self->all.flags24 >> 6) & 1) == 0) return;
    if (((MatchState *)match_C52F4)->pauseBlocked == 0 && (((AtBatState *)game_C52F4)->pitcherHeld & 0xF800)) return;
    if (Match_GetControlMode()) return;
    if (SuccessMatch_IsPitchingPractice()) return;
    if ((u8)(((AtBatState *)game_C52F4)->state + 0xE0) <= 4) return;
    if (((MatchState *)match_C52F4)->menuTeam) return;
    if (self->fading) {
        if (Node_GetAlpha(&self->all) < 1.0f) {
            f32 alpha = 0.1f + Node_GetAlpha(&self->all);
            if (alpha > 1.0f) alpha = 1.0f;
            Node_SetAlphaTree(&self->all, alpha);
        }
    } else {
        if (Node_GetAlpha(&self->all) > 0.0f) {
            f32 alpha = Node_GetAlpha(&self->all) - 0.1f;
            if (alpha < 0.0f) alpha = 0.0f;
            Node_SetAlphaTree(&self->all, alpha);
        } else {
            self->all.show(0);
        }
        return;
    }
    if (((MatchState *)match_C52F4)->teams[0][4] == 1) {
        PitchHint_DrawKind(self);
    } else {
        PitchHint_DrawName(self);
    }
}
#pragma cplusplus reset

/* Frees the sheets of letters and of the window of the hint. */
extern "C" void PitchHint_FreeParts(VOwner *arg0) {
    VDel *p = arg0->a;
    if (p != 0) {
        if (p != 0) p->vf04(1);
        arg0->a = 0;
    }
    p = arg0->b;
    if (p != 0) {
        if (p != 0) p->vf04(1);
        arg0->b = 0;
    }
}
#pragma cplusplus on
u8 noName_C5578[] = { 0x1A, 0x2D, 0x38, 0x27, 0x2C, 0x00, 0x19, 0x39, 0x38 };
/* cuts the background in three: the ends stay as they are, the middle is stretched */
static inline void stretch_C5578(Panel_C52F4 *self) {
    Surf_SetQuadUv(self->back, 0, 0, 0, 0x12, 0x2C);
    Surf_SetQuadX(self->back, 0, -0x12, 0);
    Surf_SetQuadY(self->back, 0, 0, 0x2C);
    s32 width = self->width;
    Surf_SetQuadUv(self->back, 1, 0x12, 0, 0x14, 0x2C);
    Surf_SetQuadX(self->back, 1, 0, width);
    Surf_SetQuadY(self->back, 1, 0, 0x2C);
    Surf_SetQuadUv(self->back, 2, 0x14, 0, 0x26, 0x2C);
    Surf_SetQuadX(self->back, 2, (s16)width, width + 0x12);
    Surf_SetQuadY(self->back, 2, 0, 0x2C);
}
/* puts one letter in the row and says how far the next one is */
static inline s32 letter_C5578(Panel_C52F4 *self, s32 place, s32 x, s8 letter) {
    u16 w = self->cellWidth;
    u16 h = self->cellHeight;
    const Glyph_C52F4 *glyph = &glyphs_C52F4[letter];
    u8 u = w * glyph->column;
    u8 v = h * glyph->row;
    u8 image = glyph->image;
    u8 advance = glyph->advance;
    if (letter == 0) {
        Surf_SetQuad(self->letters, place, 0, 0, (s16)x, 9, 0, 0, 1, 1, 0);
    } else {
        Surf_SetQuad(self->letters, place, image, 0, (s16)x, 9, u, v, (s16)w, (s16)h, 0);
    }
    return advance;
}
static inline void centre_C5578(Panel_C52F4 *self) {
    Pane_SetX(&self->backNode, 0.5f * (f32)-self->width);
    Pane_SetX(&self->letterNode, 0.5f * (f32)-self->width);
}
/* writes the name of the last pitch */
#pragma function_align 4
/* Writes the name of a pitch the pitcher may throw next, at times a false one. */
extern "C" void PitchHint_DrawName(Panel_C52F4 *self) {
    s8 *from;
    s32 place;
    u32 type;
    s32 length;
    s32 x;
    u8 *next;
    s32 n;
    s32 known;
    s8 *to;
    if (((AtBatState *)game_C52F4)->unk378B7 == 0 && ((AtBatState *)game_C52F4)->state != 10) return;
    if (((MatchState *)match_C52F4)->menuTeam == 0) self->showParts(1);
    u8 slot = ((AtBatState *)game_C52F4)->cpuSlot;
    if (slot == 0) slot = 1;
    type = Player_GetPitchType(((Pitcher_C52F4 *)((MatchState *)match_C52F4)->fielder[0].who), slot);
    s32 count = ((MatchState *)match_C52F4)->outs + (((MatchState *)match_C52F4)->strikes + ((MatchState *)match_C52F4)->balls);
    if ((u8)type == 0) return;
    if ((u8)type != self->type || count != self->count) {
        self->type = type;
        self->count = count;
        u8 types[12];
        for (s32 j = 0; j < 12; j++) types[j] = 0;
        known = 0;
        next = types;
        for (n = 0; n < 12; n++) {
            if (Player_GetPitchLevel(((Pitcher_C52F4 *)((MatchState *)match_C52F4)->fielder[0].who), (u8)n) && (u8)Player_GetPitchType(((Pitcher_C52F4 *)((MatchState *)match_C52F4)->fielder[0].who), (u8)n)) {
                *next = Player_GetPitchType(((Pitcher_C52F4 *)((MatchState *)match_C52F4)->fielder[0].who), (u8)n);
                next++;
                known++;
            }
        }
        if ((u8)Random_GetBelow(10) >= 7) type = types[(u8)Random_GetBelow(known)];
        Surf_SetQuadCount(self->letters, 0);
        u8 *name;
        if (((AtBatState *)game_C52F4)->intentionalBall) {
            name = noName_C5578;
        } else if ((u8)type == 0x1C || (u8)type == 0x1A) {
            name = ((Pitcher_C52F4 *)((MatchState *)match_C52F4)->fielder[0].who)->ownPitch;
        } else if ((u8)type == 1 || (u8)type == 0x1B) {
            if (*(s8 *)Text_GetLanguage() == 0) {
                name = fn_1_295A28(1);
            } else {
                name = fn_1_295A28(0x1B);
            }
        } else {
            name = fn_1_295A28((u8)((u8)type > 0x19 ? 1 : (u8)type));
        }
        s8 text[32];
        u8 letter;
        for (s32 i = 0; i < 32; i++) text[i] = 0x55;
        self->width = 0;
        length = 0;
        to = text;
        for (s32 i = 0; i < 9; i++) {
            letter = name[i];
            if ((s8)letter != 0 && (s8)letter != 0x55) {
                self->width += glyphs_C52F4[(s8)letter].advance;
                *to++ = letter;
                length++;
            }
        }
        if (length <= 0) return;
        stretch_C5578(self);
        from = text;
        x = 0;
        for (place = 0; place < length; place++) {
            x += letter_C5578(self, place, x, *from);
            from++;
        }
        Surf_SetQuadCount(self->letters, length);
        centre_C5578(self);
    }
    if (((MatchState *)match_C52F4)->leftBatter == 0) {
        Pane_SetPosXY(&self->all, 272.0f, 100.0f);
        Pane_SetPosXY(&self->left, 0.0f, 42.0f);
        Pane_SetPosXY(&self->right, -8.0f, 54.0f);
    } else {
        Pane_SetPosXY(&self->all, 240.0f, 100.0f);
        Pane_SetPosXY(&self->left, 0.0f, 42.0f);
        Pane_SetPosXY(&self->right, 8.0f, 54.0f);
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
s8 fast_C5C30[] = { 0x10, 0x25, 0x37, 0x38, 0x0C, 0x25, 0x30, 0x30, 0x43, 0x55 };
s8 breaking_C5C30[] = { 0x0C, 0x36, 0x29, 0x25, 0x2F, 0x2D, 0x32, 0x2B, 0x00, 0x0C, 0x25, 0x30, 0x30, 0x43, 0x55 };
#pragma opt_lifetimes off
/* Writes only whether the pitch that may come is fast or breaking. */
extern "C" void PitchHint_DrawKind(Panel_C52F4 *self) {
    s32 length;
    s8 *name;
    s32 x;
    if (((AtBatState *)game_C52F4)->batPlan.done == 0) return;
    Surf_SetQuadCount(self->letters, 0);
    u8 slot = ((AtBatState *)game_C52F4)->batPlan.guess;
    if (slot == 0) slot = 1;
    s32 type = Player_GetPitchType(((Pitcher_C52F4 *)((MatchState *)match_C52F4)->fielder[0].who), slot);
    self->width = 0;
    switch ((u8)type) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 18:
    case 21:
    case 23:
    case 24:
        name = fast_C5C30;
        break;
    default:
        name = breaking_C5C30;
        break;
    }
    x = 0;
    length = 0;
    while (*name != 0x55) {
        s8 letter = *name;
        self->width += glyphs_C52F4[letter].advance;
        x += letter_C5578(self, length, x, letter);
        length++;
        name++;
    }
    Surf_SetQuadCount(self->letters, length);
    self->showParts(1);
    Surf_SetQuadUv(self->back, 0, 0, 0, 0x12, 0x2C);
    Surf_SetQuadX(self->back, 0, -0x12, 0);
    Surf_SetQuadY(self->back, 0, 0, 0x2C);
    x = self->width;                   /* from here on: where the right end goes */
    Surf_SetQuadUv(self->back, 1, 0x12, 0, 0x14, 0x2C);
    Surf_SetQuadX(self->back, 1, 0, x);
    Surf_SetQuadY(self->back, 1, 0, 0x2C);
    Surf_SetQuadUv(self->back, 2, 0x14, 0, 0x26, 0x2C);
    Surf_SetQuadX(self->back, 2, (s16)x, x + 0x12);
    Surf_SetQuadY(self->back, 2, 0, 0x2C);
    centre_C5578(self);
    if (((AtBatState *)game_C52F4)->view == 1) {
        if (((MatchState *)match_C52F4)->leftBatter == 0) {
            Pane_SetPosXY(&self->all, 350.0f, 106.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, 8.0f, 54.0f);
        } else {
            Pane_SetPosXY(&self->all, 270.0f, 106.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, -8.0f, 54.0f);
        }
    } else {
        if (((MatchState *)match_C52F4)->leftBatter == 0) {
            Pane_SetPosXY(&self->all, 110.0f, 170.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, 8.0f, 54.0f);
        } else {
            Pane_SetPosXY(&self->all, 402.0f, 170.0f);
            Pane_SetPosXY(&self->left, 0.0f, 42.0f);
            Pane_SetPosXY(&self->right, -8.0f, 54.0f);
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the window, the letters and the two marks of the hint. */
extern "C" void PitchHint_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    s32 j;
    s32 i;

    Screen_AttachNode(((PitchHint *)self)->obj50, (void *)arg1);
    Pane_SetPosXY(self + 0x50, 230.0f, 100.0f);
    *(void **)&((PitchHint *)self)->unk13C = FileData_LoadTexture(FILE_env_thought_reading, 0x400045A0);
    *(void **)&((PitchHint *)self)->unk140 = FileData_LoadPalette(FILE_env_thought_reading, 0x40004E00);
    ((PitchHint *)self)->unk144 = Surf_Create(1, (void **)(self + 0x13C), 1, (void **)(self + 0x140), 3);
    for (i = 0; i < 3; i++) {
        Surf_SetQuad(((PitchHint *)self)->unk144, i, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    for (j = 0; j < 3; j++) {
        Surf_SetQuadCount(((PitchHint *)self)->unk144, 3);
    }
    Screen_AttachNode(self + 0x150, (void *)(self + 0x50));
    Pane_SetRoot(self + 0x150, 0);
    Picture_SetData(self + 0x150, ((u8 *)((PitchHint *)self)->unk144) + 0x1C);
    Picture_SetLinearFilter(self + 0x150, 1);
    ((ObjC6084 *)self)->backNode.vf10(0);
    Screen_AttachNode(((PitchHint *)self)->obj250, (void *)(self + 0x50));
    Pane_SetRoot(self + 0x250, 0);
    Screen_AttachNode(self + 0x330, (void *)(self + 0x250));
    Pane_SetRoot(self + 0x330, 0);
    Picture_Load(self + 0x330, FILE_env_thought_reading, 0x4000048C);
    Pane_SetPosXY(self + 0x330, -12.0f, -12.0f);
    ((ObjC6084 *)self)->leftIcon.vf10(0);
    Screen_AttachNode(((PitchHint *)self)->obj430, (void *)(self + 0x50));
    Pane_SetRoot(self + 0x430, 0);
    Screen_AttachNode(self + 0x510, (void *)(self + 0x430));
    Pane_SetRoot(self + 0x510, 0);
    Picture_Load(self + 0x510, FILE_env_thought_reading, 0x400004D4);
    Pane_SetPosXY(self + 0x510, -12.0f, -12.0f);
    ((ObjC6084 *)self)->rightIcon.vf10(0);
    *(void **)&((PitchHint *)self)->unk130 = FileData_LoadTexture(FILE_env_thought_reading, 0x40004E60);
    *(void **)&((PitchHint *)self)->unk134 = FileData_LoadTexture(FILE_env_thought_reading, 0x40000540);
    *(void **)&((PitchHint *)self)->unk138 = FileData_LoadPalette(FILE_env_thought_reading, 0x40004E40);
    *(void **)&((PitchHint *)self)->unk610 = Surf_Create(2, (void **)(self + 0x130), 1, (void **)(self + 0x138), 0x20);
    Screen_AttachNode(self + 0x620, (void *)(self + 0x50));
    Pane_SetRoot(self + 0x620, 0);
    Picture_SetData(self + 0x620, (u8 *)((PitchHint *)self)->unk610 + 0x1C);
    Picture_SetLinearFilter(self + 0x620, 1);
    ((ObjC6084 *)self)->letterNode.vf10(0);
    Node_SetAlphaTree(self + 0x50, 0.0f);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the hint of the next pitch. */
extern "C" void PitchHint_SetVisible(VHolder *arg0, s32 arg1) {
    arg0->sub.vf10();
}
#pragma cplusplus reset

/* Lets the hint of the next pitch appear little by little. */
void PitchHint_FadeIn(void *arg0) {
    ((PitchHint *)arg0)->unk40 = 1;
}

/* Lets the hint of the next pitch go away little by little. */
void PitchHint_FadeOut(void *arg0) {
    ((PitchHint *)arg0)->unk40 = 0;
}

/* Frees the hint of the next pitch. */
void *PitchHint_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((PitchHint *)arg0)->picture4, -1);
        Picture_Destroy(((PitchHint *)arg0)->picture3, -1);
        Pane_Destroy(((PitchHint *)arg0)->obj430, -1);
        Picture_Destroy(((PitchHint *)arg0)->picture2, -1);
        Pane_Destroy(((PitchHint *)arg0)->obj250, -1);
        Picture_Destroy(((PitchHint *)arg0)->picture1, -1);
        Pane_Destroy(((PitchHint *)arg0)->obj50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void * lbl_1_data_138F0[8] = {
    0, 0, (void *)PitchHint_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchHint_Update,
    (void *)PitchHint_FreeParts, 0
};
