/* LineScore and Layout. Code from 0x19B1EC to 0x19D0B4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/menu/boot_scene.h"
#include "game/roster/pitch_chart.h"
#include "game/save/save_block.h"
#include "game/sound/commentary.h"
#include "game/sound/commentary_queue.h"
#include "game/ui/number_text.h"
#include "game/ui/team_logo.h"
#include "game/arrange/arrange_team.h"
#include "game/season/ui/season_team_logo.h"

/* Line Score: 0x5A0 bytes. */
typedef struct LineScore {
    u8 pad0[0xEC];
    /* 0EC */ s32 unkEC;
    /* 0F0 */ u16 unkF0;
    u8 padF2[0x232];
    /* 324 */ void *unk324[43];
    /* 03D0 */ u8 obj3D0[0x164];
    /* 534 */ f32 unk534;
    /* 538 */ f32 unk538;
    /* 53C */ f32 unk53C;
    /* 540 */ f32 unk540;
    /* 544 */ f32 unk544;
    /* 548 */ f32 unk548;
    u8 pad54C[0x20];
    /* 56C */ f32 unk56C;
    /* 570 */ f32 unk570;
    /* 574 */ f32 unk574;
    /* 578 */ f32 unk578;
    /* 57C */ f32 unk57C;
    /* 580 */ f32 unk580;
    /* 584 */ f32 unk584;
    /* 588 */ f32 unk588;
    /* 58C */ f32 unk58C[2];
    /* 594 */ f32 unk594[3];
} LineScore;
s32 teamPlaces19B1EC[2][2] = { { 0x4000B7D0, 0x4000B7D4 }, { 0x4000A020, 0x4000A024 } };
s32 inningPlaces19B1EC[2][4] = { { 0x4000B7F8, 0x4000B7FC, 0x4000B800, 0x4000B804 }, { 0x4000A048, 0x4000A04C, 0x4000A050, 0x4000A054 } };
s32 runPlaces19B1EC[2][6] = { { 0x4000B808, 0x4000B80C, 0x4000B810, 0x4000B814, 0x4000B818, 0x4000B81C }, { 0x4000A058, 0x4000A05C, 0x4000A060, 0x4000A064, 0x4000A068, 0x4000A06C } };
extern void NumberText_SetSymbol(void *arg0, s32 arg1);

extern MatchState *gMatch;

/* split prep: prototypes for functions defined before 0x1871F0 and used after it */

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline reset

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

#pragma dont_inline on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

/* fn_1_18B9B8 uses the next float at pool offset 0x28. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset


#pragma fp_contract off

#pragma fp_contract reset

#define R(a, b) fn_1_1952FC(self, a, b)
#define S(a, b) fn_1_195368(self, a, b)
#define H(a) fn_1_1953DC(self, a)

#undef R
#undef S
#undef H

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 kind198FB4(u8 *p) {
    return p[0x37] != 0 ? p[0x37] : ((u32 (*)(s32))fn_1_19263C)(fn_1_191B24());
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define F(i) ((u32 (*)(s32))fn_1_1947C4)(i)
#define H(i) (F(i) == 0x1B || F(i) == 0x1C || F(i) == 0x1D)

#undef H
#undef F

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
class Dl19B398x {
public:
    virtual ~Dl19B398x();
};
typedef struct {
    void *vt;
    u8 pad4[0xfc];
    u8 x100[0xe0];
    Dl19B398x *x1e0;
    u8 pad1e4[0xc];
    u8 x1f0[0x100];
    Dl19B398x *x2f0;
    Dl19B398x *x2f4;
    Dl19B398x *x2f8;
    Dl19B398x *x2fc;
    Dl19B398x *x300;
    Dl19B398x *x304;
    u8 pad308[0x1c];
    Dl19B398x *x324[10];
    u8 pad34c[0x1c];
    Dl19B398x *x368[13];
    Dl19B398x *x39c[13];
    Dl19B398x *x3d0[10];
    Dl19B398x *x3f8[10];
    Dl19B398x *x420;
    u8 pad424[0xc];
    u8 x430[4];
} Ob19B398x;
#pragma cplusplus on
/* the scoreboard: runs per inning of both teams, and runs, hits and errors at the end */
class Part_19B1EC {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void show(s32 on);
};
struct NumberStyle_19B1EC {
    s32 list;
    s16 unk4, unk6, unk8, unkA, unkC, unkE;
    s32 texture, digits, unk18;
};
struct Team_19B1EC {
    u8 id;
    u8 pad001[0x802];
    u8 runs, hits, errors;           /* 0x803 */
    u8 pad806;
    u8 inningRuns[10];               /* 0x807 */
    u8 extraRuns[11];                /* 0x811 */
    u8 inningHits[10];               /* 0x81C */
    u8 extraHits[10];                /* 0x826 */
};
struct Board_19B1EC {
    void *vtable;
    u8 pad004[0xD8];
    u16 unkDC;
    f32 x, y;                        /* 0x0E0 */
    u8 small;                        /* 0x0E8 */
    s32 mode;                        /* 0x0EC */
    u16 innings;                     /* 0x0F0 */
    u8 pad0F2[0xE];
    u8 body[0xE0];                   /* 0x100 */
    void *frame;                     /* 0x1E0 */
    u8 pad1E4[0xC];
    u8 back[0x100];                  /* 0x1F0 */
    Part_19B1EC *teams[2];           /* 0x2F0 */
    Part_19B1EC *previous;           /* 0x2F8 */
    Part_19B1EC *next;               /* 0x2FC */
    Part_19B1EC *previousArrow;      /* 0x300 */
    Part_19B1EC *nextArrow;          /* 0x304 */
    NumberStyle_19B1EC inningStyle;  /* 0x308 */
    Part_19B1EC *inningNumbers[10];  /* 0x324 */
    NumberStyle_19B1EC runStyle;     /* 0x34C */
    Part_19B1EC *runs[2][13];        /* 0x368 */
    Part_19B1EC *hits[2][10];        /* 0x3D0 */
    void *markFrame;                 /* 0x420 */
    u8 pad424[0xC];
    u8 mark[0x100];                  /* 0x430 */
    s32 turn;                        /* 0x530 */
    f32 inningX, inningX2;           /* 0x534 */
    f32 inningY, inningY2;           /* 0x53C */
    f32 inningStep, inningStep2;     /* 0x544 */
    f32 runX, runX2;                 /* 0x54C */
    f32 runY, runY2;                 /* 0x554 */
    f32 runStepX, runStepX2;         /* 0x55C */
    f32 runStepY, runStepY2;         /* 0x564 */
    f32 hitX, hitX2;                 /* 0x56C */
    f32 hitY, hitY2;                 /* 0x574 */
    f32 hitStepX, hitStepX2;         /* 0x57C */
    f32 hitStepY, hitStepY2;         /* 0x584 */
    f32 markX[2];                    /* 0x58C */
    f32 markY[2];                    /* 0x594 */
};
struct Pos_19B1EC { s16 x, y; };
extern "C" {
extern void *lbl_1_data_3F0B8[];
void LineScore_Build(Board_19B1EC *);
void LineScore_Refresh(Board_19B1EC *);
}
#pragma use_lmw_stmw on
/* the constructor */
extern "C" Board_19B1EC *LineScore_Create(Board_19B1EC *self, s32 mode, s32 turn, s32 small, f32 x, f32 y) {
    Pane_Create(self);
    self->vtable = lbl_1_data_3F0B8;
    self->unkDC = 0;
    self->x = x;
    self->y = y;
    self->small = small;
    self->mode = mode;
    self->innings = gMatch->inning;
    Pane_Create(self->body);
    self->frame = 0;
    Picture_Create(self->back);
    self->previous = 0;
    self->next = 0;
    self->previousArrow = 0;
    self->nextArrow = 0;
    self->markFrame = 0;
    Picture_Create(self->mark);
    self->turn = turn;
    for (s32 i = 0; i < 2; i++) {
        self->teams[i] = 0;
    }
    for (s32 i = 0; i < 10; i++) {
        self->inningNumbers[i] = 0;
    }
    for (s32 i = 0; i < 13; i++) {
        self->runs[0][i] = 0;
        self->runs[1][i] = 0;
    }
    for (s32 i = 0; i < 10; i++) {
        self->hits[0][i] = 0;
        self->hits[1][i] = 0;
    }
    LineScore_Build(self);
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void *LineScore_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_3F0B8[];
    Ob19B398x *self = (Ob19B398x *)arg0;
    s32 off;
    Ob19B398x * slot;
    s32 i;
    s32 i2;
    s32 off2;
    s32 i3;
    s32 off3;
    Dl19B398x * none;
    if (self != 0) {
        self->vt = lbl_1_data_3F0B8;
        if (self->x1e0) { delete self->x1e0; self->x1e0 = 0; }
        if (self->x2f0) { delete self->x2f0; self->x2f0 = 0; }
        if (self->x2f4) { delete self->x2f4; self->x2f4 = 0; }
        if (self->x2f8) { delete self->x2f8; self->x2f8 = 0; }
        if (self->x2fc) { delete self->x2fc; self->x2fc = 0; }
        if (self->x300) { delete self->x300; self->x300 = 0; }
        if (self->x304) { delete self->x304; self->x304 = 0; }
        for (i = 0, off = 0, none = 0; i < 10; i++, off += 4) {
            slot = (Ob19B398x *)((u8 *)self + off);
            if (slot->x324[0]) {
                delete slot->x324[0];
                slot = (Ob19B398x *)((u8 *)self + off);
                slot->x324[0] = none;
            }
        }
        for (i2 = 0, off2 = 0, none = 0; i2 < 13; i2++, off2 += 4) {
            slot = (Ob19B398x *)((u8 *)self + off2);
            if (slot->x368[0]) {
                delete slot->x368[0];
                slot = (Ob19B398x *)((u8 *)self + off2);
                slot->x368[0] = none;
            }
            if (slot->x39c[0]) {
                delete slot->x39c[0];
                slot = (Ob19B398x *)((u8 *)self + off2);
                slot->x39c[0] = none;
            }
        }
        for (i3 = 0, off3 = 0, none = 0; i3 < 10; i3++, off3 += 4) {
            slot = (Ob19B398x *)((u8 *)self + off3);
            if (slot->x3d0[0]) {
                delete slot->x3d0[0];
                slot = (Ob19B398x *)((u8 *)self + off3);
                slot->x3d0[0] = none;
            }
            if (slot->x3f8[0]) {
                delete slot->x3f8[0];
                slot = (Ob19B398x *)((u8 *)self + off3);
                slot->x3f8[0] = none;
            }
        }
        if (self->x420) {
            if (self->x420) { delete self->x420; self->x420 = 0; }
        }
        Picture_Destroy(self->x430, -1);
        Picture_Destroy(self->x1f0, -1);
        Pane_Destroy(self->x100, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 TeamLogo_ShowArrangeTeam(void *, void *);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
void *NumberText_CreateWithStyle(void *, NumberStyle_19B1EC *, s32);
void NumberText_SetAlign(void *, s32);
void ButtonPicture_SetButton(void *, s32, s32);
s32 Input_GetControllerType(s32);
}
#define POS(id) (Pos_19B1EC *)Layout_GetPlace(FILE_env_scoreboard, id)
/* builds the board: 0 the small one of the game, 1 the big one with the hits */
extern "C" void LineScore_Build(Board_19B1EC *self) {
    Pos_19B1EC *place;
    Screen_AttachNode(self->body, self);
    Pane_SetRoot(self->body, 0);
    Pane_SetX(self->body, self->x);
    Pane_SetY(self->body, self->y);
    self->frame = SurfBuilder_Create(0x40);
    if (self->mode == 0) {
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000C274);
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000CB04);
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000CA4C);
    } else {
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000ABE4);
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000B5A4);
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000B3BC);
        SurfBuilder_AddGroup(self->frame, FILE_env_scoreboard, 0x4000B760);
    }
    Screen_AttachNode(self->back, self->body);
    Pane_SetRoot(self->back, 0);
    Picture_SetData(self->back, SurfBuilder_Build(self->frame, 1));
    Team_19B1EC *teams[2] = { *(Team_19B1EC **)(((u8 *)gMatch) + 0x19EF8), *(Team_19B1EC **)(((u8 *)gMatch) + 0x19EFC) };
    for (s32 i = 0; i < 2; i++) {
        if (self->small) {
            self->teams[i] = (Part_19B1EC *)TeamLogo_CreateOtherIn(self->body);
        } else {
            self->teams[i] = (Part_19B1EC *)TeamLogo_CreateIn(self->body);
        }
        Pane_SetRoot(self->teams[i], 0);
        TeamLogo_SetKind(self->teams[i], 3);
        place = POS(teamPlaces19B1EC[self->mode][i]);
        Pane_SetPosXY(self->teams[i], place->x, place->y);
        if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
            SeasonTeamLogo_SetMatchTeam(self->teams[i], teams[i]);
        } else {
            u8 id = teams[i]->id;
            TeamLogo_SetTeam(self->teams[i], id);
            if (Team_IsArrange(id)) {
                TeamLogo_ShowArrangeTeam(self->teams[i], (void *)(Arrange_BuildMatchTeam((u8 *)teams[i])));
            }
        }
    }
    self->inningStyle.list = FILE_env_scoreboard;
    self->inningStyle.unk4 = 0;
    self->inningStyle.unk6 = 0x42;
    self->inningStyle.unk8 = 12;
    self->inningStyle.unkA = 11;
    self->inningStyle.unkC = 0;
    self->inningStyle.unkE = 1;
    self->inningStyle.texture = 0x40001D60;
    self->inningStyle.digits = 0x40009FA0;
    self->inningStyle.unk18 = 0;
    for (s32 i = 0; i < 10; i++) {
        self->inningNumbers[i] = (Part_19B1EC *)NumberText_CreateWithStyle(self->body, &self->inningStyle, 2);
        Pane_SetRoot(self->inningNumbers[i], 0);
        NumberText_SetAlign(self->inningNumbers[i], 1);
    }
    place = POS(inningPlaces19B1EC[self->mode][0]);
    self->inningX = place->x;
    self->inningY = place->y;
    place = POS(inningPlaces19B1EC[self->mode][1]);
    self->inningStep = place->x - self->inningX;
    place = POS(inningPlaces19B1EC[self->mode][2]);
    self->inningX2 = place->x;
    self->inningY2 = place->y;
    place = POS(inningPlaces19B1EC[self->mode][3]);
    self->inningStep2 = place->x - self->inningX2;
    self->runStyle.list = FILE_env_scoreboard;
    self->runStyle.unk4 = 0;
    self->runStyle.unk6 = 0x4D;
    self->runStyle.unk8 = 20;
    self->runStyle.unkA = 32;
    self->runStyle.unkC = 0;
    self->runStyle.unkE = -7;
    self->runStyle.texture = 0x40001D60;
    self->runStyle.digits = 0x40009FA0;
    self->runStyle.unk18 = 0;
    for (s32 i = 0; i < 13; i++) {
        self->runs[0][i] = (Part_19B1EC *)NumberText_CreateWithStyle(self->body, &self->runStyle, 3);
        Pane_SetRoot(self->runs[0][i], 0);
        NumberText_SetAlign(self->runs[0][i], 1);
        self->runs[1][i] = (Part_19B1EC *)NumberText_CreateWithStyle(self->body, &self->runStyle, 3);
        Pane_SetRoot(self->runs[1][i], 0);
        NumberText_SetAlign(self->runs[1][i], 1);
    }
    place = POS(runPlaces19B1EC[self->mode][0]);
    self->runX = place->x;
    self->runY = place->y;
    place = POS(runPlaces19B1EC[self->mode][1]);
    self->runStepX = place->x - self->runX;
    place = POS(runPlaces19B1EC[self->mode][2]);
    self->runStepY = place->y - self->runY;
    place = POS(runPlaces19B1EC[self->mode][3]);
    self->runX2 = place->x;
    self->runY2 = place->y;
    place = POS(runPlaces19B1EC[self->mode][4]);
    self->runStepX2 = place->x - self->runX2;
    place = POS(runPlaces19B1EC[self->mode][5]);
    self->runStepY2 = place->y - self->runY2;
    s32 more = self->innings > 10;
    self->previous = (Part_19B1EC *)ButtonPicture_New(self->body);
    Pane_SetRoot(self->previous, 0);
    ButtonPicture_SetButton(self->previous, 4, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7E4);
        } else {
            place = POS(0x4000B7DC);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A034);
        } else {
            place = POS(0x4000A02C);
        }
    }
    Pane_SetPosXY(self->previous, place->x, place->y);
    self->previous->show(more);
    self->next = (Part_19B1EC *)ButtonPicture_New(self->body);
    Pane_SetRoot(self->next, 0);
    ButtonPicture_SetButton(self->next, 5, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7E0);
        } else {
            place = POS(0x4000B7D8);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A030);
        } else {
            place = POS(0x4000A028);
        }
    }
    Pane_SetPosXY(self->next, place->x, place->y);
    self->next->show(more);
    self->previousArrow = (Part_19B1EC *)Screen_CreateButtonIcon(self->body, 0);
    Pane_SetRoot(self->previousArrow, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7F4);
        } else {
            place = POS(0x4000B7EC);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A044);
        } else {
            place = POS(0x4000A03C);
        }
    }
    Pane_SetPosXY(self->previousArrow, place->x, place->y);
    self->previousArrow->show(more);
    self->nextArrow = (Part_19B1EC *)Screen_CreateButtonIcon(self->body, 1);
    Pane_SetRoot(self->nextArrow, 0);
    if (self->mode == 0) {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000B7F0);
        } else {
            place = POS(0x4000B7E8);
        }
    } else {
        if (Input_GetControllerType(0) == 0 || Input_GetControllerType(0) == 1) {
            place = POS(0x4000A040);
        } else {
            place = POS(0x4000A038);
        }
    }
    Pane_SetPosXY(self->nextArrow, place->x, place->y);
    self->nextArrow->show(more);
    if (self->mode == 1) {
        for (s32 i = 0; i < 10; i++) {
            self->hits[0][i] = (Part_19B1EC *)NumberText_Create(self->body, 1, 2);
            Pane_SetRoot(self->hits[0][i], 0);
            NumberText_SetAlign(self->hits[0][i], 1);
            self->hits[1][i] = (Part_19B1EC *)NumberText_Create(self->body, 1, 2);
            Pane_SetRoot(self->hits[1][i], 0);
            NumberText_SetAlign(self->hits[1][i], 1);
        }
        place = POS(0x4000A070);
        self->hitX = place->x;
        self->hitY = place->y;
        place = POS(0x4000A074);
        self->hitStepX = place->x - self->hitX;
        place = POS(0x4000A078);
        self->hitStepY = place->y - self->hitY;
        place = POS(0x4000A07C);
        self->hitX2 = place->x;
        self->hitY2 = place->y;
        place = POS(0x4000A080);
        self->hitStepX2 = place->x - self->hitX2;
        place = POS(0x4000A084);
        self->hitStepY2 = place->y - self->hitY2;
    }
    if (self->mode == 0) {
        self->markFrame = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->markFrame, FILE_env_scoreboard, 0x4000CC08);
        Screen_AttachNode(self->mark, self->body);
        Pane_SetRoot(self->mark, 0);
        Picture_SetData(self->mark, SurfBuilder_Build(self->markFrame, 1));
        place = POS(0x4000B820);
        self->markX[0] = place->x;
        self->markY[0] = place->y;
        place = POS(0x4000B824);
        self->markX[1] = place->x;
        self->markY[1] = place->y;
    }
    LineScore_Refresh(self);
}
#undef POS
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 Match_IsSuccessMode(void);
void LineScore_SetRuns(void *, u32, s32, u32, u32);
void LineScore_SetInningNumber(u8 *, s32, u32);
void LineScore_SetHits(u8 *, u32, s32, u32);
}
#define TEAM(n) (*(Team_19B1EC **)(((u8 *)gMatch) + 0x19EF8 + (n) * 4))
/* writes the numbers of the page of innings that is shown */
extern "C" void LineScore_Refresh(Board_19B1EC *self) {
    s32 i;
    u16 count;
    for (i = 0; i <= 9; i++) {
        ((Part_19B1EC *)((LineScore *)self)->unk324[i])->show(0);
    }
    for (i = 0; i <= 9; i++) {
        ((Part_19B1EC *)((LineScore *)self)->unk324[i + 17])->show(0);
        ((Part_19B1EC *)((LineScore *)self)->unk324[i + 30])->show(0);
    }
    if (((LineScore *)self)->unkEC == 1) {
        for (i = 0; i <= 9; i++) {
            self->hits[0][i]->show(0);
            self->hits[1][i]->show(0);
        }
    }
    count = self->innings <= 10 ? 10 : self->innings - 10;
    for (i = 0; i < count; i++) {
        if (((LineScore *)self)->unkF0 <= 10) {
            if (i == 9 && ((LineScore *)self)->unkF0 != 10) {
                break;
            }
            ((Part_19B1EC *)((LineScore *)self)->unk324[i])->show(1);
            LineScore_SetInningNumber((u8 *)self, i, (u16)(i + 1));
        } else {
            ((Part_19B1EC *)((LineScore *)self)->unk324[i])->show(1);
            LineScore_SetInningNumber((u8 *)self, i, (u16)(i + 11));
        }
    }
    u8 last = 0;
    for (s32 j = 0; j < count; j++) {
        if (((LineScore *)self)->unkF0 <= 10) {
            if (j >= ((LineScore *)self)->unkF0) {
                break;
            }
            self->runs[0][j]->show(1);
            LineScore_SetRuns(self, 0, j, TEAM(0)->inningRuns[j], 0);
            last = TEAM(0)->inningRuns[j];
            if (((LineScore *)self)->unkEC == 1) {
                self->hits[0][j]->show(1);
                LineScore_SetHits((u8 *)self, 0, j, TEAM(0)->inningHits[j]);
            }
            if (j < ((LineScore *)self)->unkF0 - 1 || gMatch->bottom == 1) {
                self->runs[1][j]->show(1);
                LineScore_SetRuns(self, 1, j, TEAM(1)->inningRuns[j], 0);
                last = TEAM(1)->inningRuns[j];
                if (((LineScore *)self)->unkEC == 1) {
                    self->hits[1][j]->show(1);
                    LineScore_SetHits((u8 *)self, 1, j, TEAM(1)->inningHits[j]);
                }
            }
        } else {
            self->runs[0][j]->show(1);
            LineScore_SetRuns(self, 0, j, TEAM(0)->extraRuns[j], 0);
            last = TEAM(0)->extraRuns[j];
            if (((LineScore *)self)->unkEC == 1) {
                self->hits[0][j]->show(1);
                LineScore_SetHits((u8 *)self, 0, j, TEAM(0)->extraHits[j]);
            }
            if (j < count - 1 || gMatch->bottom == 1) {
                self->runs[1][j]->show(1);
                LineScore_SetRuns(self, 1, j, TEAM(1)->extraRuns[j], 0);
                last = TEAM(1)->extraRuns[j];
                if (((LineScore *)self)->unkEC == 1) {
                    self->hits[1][j]->show(1);
                    LineScore_SetHits((u8 *)self, 1, j, TEAM(1)->extraHits[j]);
                }
            }
        }
    }
    u8 *game = ((u8 *)gMatch);
    if ((((MatchState *)game)->matchOver && ((MatchTeam *)gMatch->home)->runs > ((MatchTeam *)gMatch->away)->runs) || (((MatchTeam *)gMatch->home)->runs > ((MatchTeam *)gMatch->away)->runs && (Match_IsSuccessMode() || Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) && gMatch->unk88 && gMatch->unk84 == 0xFF)) {
        if (((LineScore *)self)->unkF0 >= gMatch->inning) {
            u16 inning = ((LineScore *)self)->unkF0 > 10 ? ((LineScore *)self)->unkF0 - 10 : ((LineScore *)self)->unkF0;
            s32 at = inning - 1;
            ((Part_19B1EC *)((LineScore *)self)->unk324[at + 30])->show(1);
            if (gMatch->bottom == 0) {
                LineScore_SetRuns(self, 1, at, 0, 1);
            } else {
                LineScore_SetRuns(self, 1, at, last, 0);
            }
        }
    }
    LineScore_SetRuns(self, 0, 10, ((MatchTeam *)gMatch->away)->runs, 0);
    LineScore_SetRuns(self, 1, 10, ((MatchTeam *)gMatch->home)->runs, 0);
    LineScore_SetRuns(self, 0, 11, ((MatchTeam *)gMatch->away)->hits, 0);
    LineScore_SetRuns(self, 1, 11, ((MatchTeam *)gMatch->home)->hits, 0);
    LineScore_SetRuns(self, 0, 12, ((MatchTeam *)gMatch->away)->errors, 0);
    LineScore_SetRuns(self, 1, 12, ((MatchTeam *)gMatch->home)->errors, 0);
    if (((LineScore *)self)->unkEC == 0) {
        Pane_SetX(self->mark, ((LineScore *)self)->unk58C[self->turn]);
        Pane_SetY(self->mark, ((LineScore *)self)->unk594[self->turn]);
    }
}
#undef TEAM
#pragma cplusplus reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma fp_contract off
extern "C" void LineScore_SetInningNumber(u8 *arg0, s32 arg1, u32 arg2) {
    LineScore *self = (LineScore *)arg0;
    u16 value = (arg2 > 99) ? 99 : arg2;

    NumberText_SetValue(self->unk324[arg1], value, 1, 0);
    if (value < 10) {
        Pane_SetX(self->unk324[arg1], self->unk534 + self->unk544 * (f32)arg1);
        Pane_SetY(self->unk324[arg1], self->unk53C);
    } else {
        Pane_SetX(self->unk324[arg1], self->unk538 + self->unk548 * (f32)arg1);
        Pane_SetY(self->unk324[arg1], self->unk540);
    }
}
#pragma cplusplus on
#pragma cplusplus on
extern "C" void LineScore_SetRuns(void *arg0, u32 i, s32 j, u32 n, u32 big) {
    typedef struct { u8 a[0x368]; void *w[2][13]; u8 b[0x17c]; f32 x328, x32C, x330, x334, x338, x33C, x340, x344; } S19CBD0;
    S19CBD0 *p = (S19CBD0 *)arg0;
    u16 v = n > 99 ? 99 : n;
    if (big == 1) {
        if (v == 0) {
            NumberText_SetSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
            Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else if (v < 10) {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 0.7f);
        }
    } else if (v < 10) {
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
        Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 1.0f);
    } else {
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j - 1.0f);
        Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 0.9f);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void LineScore_SetHits(u8 *arg0, u32 arg1, s32 arg2, u32 arg3) {
    u16 value = arg3 > 99 ? 99 : arg3;

    NumberText_SetValue(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], value, 1, 0);
    if (value < 10) {
        Pane_SetX(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], ((LineScore *)arg0)->unk56C + ((LineScore *)arg0)->unk57C * arg2);
        Pane_SetY(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], ((LineScore *)arg0)->unk574 + ((LineScore *)arg0)->unk584 * arg1);
    } else {
        Pane_SetX(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], ((LineScore *)arg0)->unk570 + ((LineScore *)arg0)->unk580 * arg2);
        Pane_SetY(((void *(*)[10])(arg0 + 0x3D0))[arg1][arg2], ((LineScore *)arg0)->unk578 + ((LineScore *)arg0)->unk588 * arg1);
    }
}

#pragma fp_contract reset
#pragma cplusplus reset

void LineScore_TurnPage(u8 *arg0) {
    if (((LineScore *)arg0)->unkF0 > 10) {
        u32 lim = 10;
        u32 v = gMatch->inning;
        if (v < 10) {
            lim = v;
        }
        ((LineScore *)arg0)->unkF0 = lim;
        LineScore_Refresh((struct Board_19B1EC *)arg0);
        return;
    }
    {
        u32 v = gMatch->inning;
        if (v > 10) {
            ((LineScore *)arg0)->unkF0 = v;
            LineScore_Refresh((struct Board_19B1EC *)arg0);
        }
    }
}


s32 LineScore_HasTwoPages(void *arg0) {
    return gMatch->inning > 10;
}

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * lbl_1_data_3F0B8[16] = {
    0, 0, (void *)LineScore_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
