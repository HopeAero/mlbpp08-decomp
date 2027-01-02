/* EdgeMarks, PitchHistory and Match. Code from 0x9D8A4 to 0x9F604 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/pitch_history.h"
#include "game/match/menu/match_sub_menu.h"
#include "engine/file/file_data.h"
#include "game/mii/mii.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/player_card.h"
#include "game/sound/commentary_task.h"
#include "game/match/hud/pitch_history_data.h"
#include "game/match/game_state.h"
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 *gGameState;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern void PositionBadge_SetPosition(void *, void *);
extern void *PitchHistory_Create(void *, s32);
extern MatchState *gMatch;
extern void __destroy_arr(void *, void *, s32, s32);
void PitchChart_AttachTo(void *, void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

extern void __construct_array(void *, void *, void *, s32, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern FieldPlay *gField;

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
void PositionBadge_SetPosition(void *, void *);
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

extern void *lbl_1_data_A958[];
extern void *Text_GetLanguage(void);
extern void EdgeMarks_Build(void *, void *);
#pragma use_lmw_stmw on
/* Creates the arrows at the edge of the screen and the panel with a player's name. */
void *EdgeMarks_New(void *arg0, void *arg1)
{
    u8 *p = Memory_New(0x8C0);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_A958);
        p[0x35] = 0;
        *(s32 *)(p + 0x38) = 8;
        __construct_array(p + 0xA0, Picture_Create, Picture_Destroy, 0x100, 4);
        __construct_array(p + 0x4A0, Picture_Create, Picture_Destroy, 0x100, 3);
        *(void **)(p + 0x7A0) = 0;
        *(void **)(p + 0x7A4) = 0;
        Picture_Create(p + 0x7B0);
        *(void **)(p + 0x8B0) = 0;
        *(void **)(p + 0x8B4) = 0;
        p[0x8B8] = *(u8 *)Text_GetLanguage();
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    EdgeMarks_Build(p, arg1);
    return p;
}

#pragma cplusplus on
/* Frees the arrows of the edge and the panel with the name. */
extern "C" void *EdgeMarks_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = (VCallObj89274 *)((EdgeMarks *)p)->unk7A4;
        ((EdgeMarks *)arg0)->unk0 = ((u8 *)lbl_1_data_A958);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            ((EdgeMarks *)p)->unk7A4 = 0;
        }
        VCallObj89274 *b = (VCallObj89274 *)((EdgeMarks *)p)->unk8B0;
        if (b != 0) {
            if (b != 0) b->vf08(1);
            ((EdgeMarks *)p)->unk8B0 = 0;
        }
        VCallObj89274 *c = (VCallObj89274 *)((EdgeMarks *)p)->unk8B4;
        if (c != 0) {
            if (c != 0) c->vf08(1);
            ((EdgeMarks *)p)->unk8B4 = 0;
        }
        Picture_Destroy(((EdgeMarks *)p)->obj7B0, -1);
        __destroy_arr((u8 *)&((EdgeMarks *)p)->name[0], (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr((u8 *)&((EdgeMarks *)p)->arrow[0], (void *)Picture_Destroy, 0x100, 4);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_1_9DAC0(void) {
}
#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, void *);
static inline void vis9DE48(void *o, int v) { ((V9DE48 *)o)->vf10(v); }
static inline void set9DE48(V9DE48 *self, void *v) { self->vf44(v); }
#pragma cplusplus reset
typedef struct { u8 b[0x100]; } O9DE48;
typedef struct {
    u8 pad0[0x40];
    void *x40;
    void *x44;
    s32 x48;
    void **x4C;
    s32 x50;
    void **x54;
    f32 x58[8];
    f32 x78[8];
    u8 pad98[8];
    O9DE48 a[4];
    O9DE48 b[3];
    u8 pad7A0[4];
    void *x7A4;
    u8 pad7A8[8];
    u8 x7B0[0x100];
    void *x8B0;
    void *x8B4;
    s8 x8B8;
} S9DE48;

#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
/* arrows and names at the edge of the screen for the fielders the camera does not show (left, centre and right field) */
struct EdgeSpot { EdgePoint at; } __attribute__((aligned(16)));
extern "C" void EdgeMarks_Project(EdgePoint *, EdgeMarks *, f32, f32);
extern "C" void EdgeMarks_DrawLeftFielder(EdgeMarks *, s32);
extern "C" void EdgeMarks_DrawCenterFielder(EdgeMarks *, s32);
extern "C" void EdgeMarks_DrawRightFielder(EdgeMarks *, s32);
extern "C" void EdgeMarks_DrawFielder(EdgeMarks *, s32, u32);
extern "C" void Picture_SetPalettes(void *, void *);
extern s32 edgeArrows[8] ;
extern s32 edgeNames[2][3] ;
/* cells of the layout that hold the place of the name for each side */
extern s32 edgeNameCells[2][8] ;
/* the arrow blinks while the ball is his */
static inline void blinkArrow(EdgeMarks *marks, s32 arrow, s32 fielder) {
    u8 *actor;
    EdgeSpot spot;
    marks->blink++;
    actor = ((u8 *)gField) + (fielder - 1) * 0x150;
    EdgeMarks_Project(&spot.at, marks, 10.26739f * *(f32 *)(actor + 0x2C8), 10.26739f * *(f32 *)(actor + 0x2CC));
    if (marks->offScreen != 0) {
        if (marks->blink & 2) {
            Picture_SetPalettes(&marks->arrow[arrow], marks->paletteA);
            marks->blink = 0;
        } else {
            Picture_SetPalettes(&marks->arrow[arrow], marks->paletteB);
        }
    }
}
/* Puts the arrows towards the three outfielders and the chosen fielder when they are out of the picture; his
   blinks. */
extern "C" void EdgeMarks_Update(EdgeMarks *marks) {
    s32 i;
    EdgeSprite *name;
    s32 fielder;
    EdgeSprite *sprite;
    u32 other;

    sprite = marks->arrow;
    for (i = 0; i < 4; i++) {
        sprite->show(0);
        sprite++;
    }
    name = marks->name;
    for (i = 0; i < 3; i++) {
        name->show(0);
        name++;
    }
    if ((gField->unk1E0 & 1) == 0 || gField->inningOver != 0 || (s8)(u8)gField->overFence != 0) {
        return;
    }
    fielder = gField->chosen;
    switch (fielder) {
    case 7:
        EdgeMarks_DrawLeftFielder(marks, 0);
        EdgeMarks_DrawCenterFielder(marks, 1);
        EdgeMarks_DrawRightFielder(marks, 2);
        blinkArrow(marks, 0, 7);
        break;
    case 8:
        EdgeMarks_DrawCenterFielder(marks, 0);
        EdgeMarks_DrawLeftFielder(marks, 1);
        EdgeMarks_DrawRightFielder(marks, 2);
        blinkArrow(marks, 0, 8);
        break;
    case 9:
        EdgeMarks_DrawRightFielder(marks, 0);
        EdgeMarks_DrawLeftFielder(marks, 1);
        EdgeMarks_DrawCenterFielder(marks, 2);
        blinkArrow(marks, 0, 9);
        break;
    default:
        EdgeMarks_DrawFielder(marks, 3, fielder);
        EdgeMarks_DrawLeftFielder(marks, 0);
        EdgeMarks_DrawCenterFielder(marks, 1);
        EdgeMarks_DrawRightFielder(marks, 2);
        other = gField->chosen;
        if (other != 0 && other <= 9) {
            blinkArrow(marks, 3, other);
        }
        break;
    }
}
#pragma cplusplus reset

#pragma opt_propagation off
/* Creates the arrows, the names of the outfielders and the panel with name and position. */
void EdgeMarks_Build(void *self_, void *arg1) {
    s32 i;
    s32 j;
    s32 k;
    s16 *pos;
    S9DE48 *self = (S9DE48 *)self_;

    for (i = 0; i < 8; i++) {
        pos = Layout_GetPlace(FILE_env_game, edgeNameCells[self->x8B8][i]);
        self->x58[i] = pos[0];
        self->x78[i] = pos[1];
    }
    self->x40 = FileData_LoadPalette(FILE_env_game, 0x40047C60);
    self->x48 = 1;
    self->x4C = &self->x40;
    self->x44 = FileData_LoadPalette(FILE_env_game, 0x400CF3C0);
    self->x50 = 1;
    self->x54 = &self->x44;
    for (j = 0; j < 4; j++) {
        Screen_AttachNode(&self->a[j], (void *)arg1);
        vis9DE48(&self->a[j], 0);
    }
    for (k = 0; k < 3; k++) {
        Screen_AttachNode(&self->b[k], (void *)arg1);
        vis9DE48(&self->b[k], 0);
    }
    self->x7A4 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->x7A4, FILE_env_game, 0x40042CE4);
    Screen_AttachNode(self->x7B0, (void *)arg1);
    Picture_SetData(self->x7B0, SurfBuilder_Build(self->x7A4, 1));
    pos = Layout_GetPlace(FILE_env_game, 0x40041D6C);
    Pane_SetPosXY(self->x7B0, pos[0], pos[1]);
    self->x8B0 = (void *)((s32 (*)(s32, s32))PlayerPlate_New)((s32)(self->x7B0), (s32)(1));
    Pane_SetRoot(self->x8B0, 0);
    set9DE48(self->x8B0, (void *)gMatch->fielder[0].who);
    pos = Layout_GetPlace(FILE_env_game, 0x40041D60);
    Pane_SetPosXY(self->x8B0, pos[0], pos[1]);
    self->x8B4 = (void *)PositionBadge_New(self->x7B0);
    Pane_SetRoot(self->x8B4, 0);
    pos = Layout_GetPlace(FILE_env_game, 0x40041D64);
    Pane_SetPosXY(self->x8B4, pos[0], pos[1]);
    ((void (*)(void *, s32))PositionBadge_SetPosition)(self->x8B4, ((Player *)gMatch->fielder[0].who)->mainPosition);
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset
#pragma cplusplus on
/* where a point of the field falls on the edge of the screen, and whether it is out of view */
extern "C" void EdgeMarks_Project(EdgePoint *at, EdgeMarks *marks, f32 x, f32 y) {
    extern void Camera_ProjectForArrow(f32 *, f32 *, f32, f32, f32);

    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
    Camera_ProjectForArrow(&at->x, &at->y, x, 0.0f, y);
    at->x = 0.8f * at->x;
    at->y = 0.93333334f * at->y;
    marks->offScreen = 1;
    if ((s8)((GameState *)gGameState)->displayStyle.unk3 == 0) {
        if (-8.0f <= at->x && 520.0f >= at->x && -8.0f <= at->y && 456.0f >= at->y) {
            marks->offScreen = 0;
        }
    } else {
        if (-8.0f <= at->x && 520.0f >= at->x && 0.0f <= at->y && 456.0f >= at->y) {
            marks->offScreen = 0;
        }
    }
    if (at->x >= 492.0f) {
        at->x = 492.0f;
        if (at->y <= 16.0f) {
            marks->side = 1;
            at->y = 16.0f;
        } else if (at->y <= 424.0f) {
            marks->side = 2;
        } else {
            marks->side = 3;
            at->y = 424.0f;
        }
    } else if (at->x >= 8.0f) {
        if (at->y <= 16.0f) {
            marks->side = 0;
            at->y = 16.0f;
        } else if (at->y <= 424.0f) {
            marks->offScreen = 0;
        } else {
            marks->side = 4;
            at->y = 424.0f;
        }
    } else {
        at->x = 8.0f;
        if (at->y <= 16.0f) {
            marks->side = 7;
            at->y = 16.0f;
        } else if (at->y <= 424.0f) {
            marks->side = 6;
        } else {
            marks->side = 5;
            at->y = 424.0f;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the left fielder */
extern "C" void EdgeMarks_DrawLeftFielder(EdgeMarks *marks, s32 i) {
    __attribute__((aligned(16))) EdgePoint at;

    EdgeMarks_Project(&at, marks, 10.26739f * gField->fielder[6].x, 10.26739f * gField->fielder[6].z);
    if (marks->offScreen != 0) {
        marks->arrow[i].show(1);
        Picture_Load(&marks->arrow[i], FILE_env_game, edgeArrows[marks->side]);
        Pane_AddX(&marks->arrow[i], 8.0f + at.x);
        Pane_AddY(&marks->arrow[i], 8.0f + at.y);
        Picture_SetPalettes(&marks->arrow[i], marks->paletteA);
        marks->name[0].show(1);
        Picture_Load(&marks->name[0], FILE_env_game, edgeNames[marks->set][0]);
        Pane_SetX(&marks->name[0], 4.0f + (at.x + marks->nameX[marks->side]));
        Pane_SetY(&marks->name[0], 8.0f + (at.y + marks->nameY[marks->side]));
    } else {
        marks->arrow[i].show(0);
        marks->name[0].show(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the centre fielder */
extern "C" void EdgeMarks_DrawCenterFielder(EdgeMarks *marks, s32 i) {
    __attribute__((aligned(16))) EdgePoint at;

    EdgeMarks_Project(&at, marks, 10.26739f * gField->fielder[7].x, 10.26739f * gField->fielder[7].z);
    if (marks->offScreen != 0) {
        marks->arrow[i].show(1);
        Picture_Load(&marks->arrow[i], FILE_env_game, edgeArrows[marks->side]);
        Pane_AddX(&marks->arrow[i], 8.0f + at.x);
        Pane_AddY(&marks->arrow[i], 8.0f + at.y);
        Picture_SetPalettes(&marks->arrow[i], marks->paletteA);
        marks->name[1].show(1);
        Picture_Load(&marks->name[1], FILE_env_game, edgeNames[marks->set][1]);
        Pane_SetX(&marks->name[1], 4.0f + (at.x + marks->nameX[marks->side]));
        Pane_SetY(&marks->name[1], 8.0f + (at.y + marks->nameY[marks->side]));
    } else {
        marks->arrow[i].show(0);
        marks->name[1].show(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the right fielder */
extern "C" void EdgeMarks_DrawRightFielder(EdgeMarks *marks, s32 i) {
    __attribute__((aligned(16))) EdgePoint at;

    EdgeMarks_Project(&at, marks, 10.26739f * gField->fielder[8].x, 10.26739f * gField->fielder[8].z);
    if (marks->offScreen != 0) {
        marks->arrow[i].show(1);
        Picture_Load(&marks->arrow[i], FILE_env_game, edgeArrows[marks->side]);
        Pane_AddX(&marks->arrow[i], 8.0f + at.x);
        Pane_AddY(&marks->arrow[i], 8.0f + at.y);
        Picture_SetPalettes(&marks->arrow[i], marks->paletteA);
        marks->name[2].show(1);
        Picture_Load(&marks->name[2], FILE_env_game, edgeNames[marks->set][2]);
        Pane_SetX(&marks->name[2], 4.0f + (at.x + marks->nameX[marks->side]));
        Pane_SetY(&marks->name[2], 8.0f + (at.y + marks->nameY[marks->side]));
    } else {
        marks->arrow[i].show(0);
        marks->name[2].show(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* arrow of any other fielder (1 to 9) */
extern "C" void EdgeMarks_DrawFielder(EdgeMarks *marks, s32 i, u32 fielder) {
    __attribute__((aligned(16))) EdgePoint at;

    if (fielder != 0 && fielder <= 9) {
        u8 *actor = ((u8 *)gField) + (fielder - 1) * 0x150;
        EdgeMarks_Project(&at, marks, 10.26739f * *(f32 *)(actor + 0x2C8), 10.26739f * *(f32 *)(actor + 0x2CC));
        if (marks->offScreen != 0) {
            marks->arrow[i].show(1);
            Picture_Load(&marks->arrow[i], FILE_env_game, edgeArrows[marks->side]);
            Pane_AddX(&marks->arrow[i], 8.0f + at.x);
            Pane_AddY(&marks->arrow[i], 8.0f + at.y);
            Picture_SetPalettes(&marks->arrow[i], marks->paletteA);
        } else {
            marks->arrow[i].show(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the arrows and the names at the edge of the screen. */
extern "C" void EdgeMarks_Hide(u8 *arg0) {
    s32 i;
    u8 *p = (u8 *)&((EdgeMarks *)arg0)->arrow[0];
    for (i = 0; i < 4; i++) {
        ((VCallObjA3C48 *)p)->vf10(0);
        p += 0x100;
    }
    p = (u8 *)&((EdgeMarks *)arg0)->name[0];
    for (i = 0; i < 3; i++) {
        ((VCallObjA3C48 *)p)->vf10(0);
        p += 0x100;
    }
}

/* Writes the name and the position of a player in the panel and shows it. */
extern "C" void EdgeMarks_SetPlayer(u8 *arg0, u32 arg1, void *arg2) {
    ((EdgeMarks *)arg0)->unk7A0 = 0;
    ((VCallObj9EB98 *)((EdgeMarks *)arg0)->unk8B0)->vf44();
    PositionBadge_SetPosition(((EdgeMarks *)arg0)->unk8B4, arg2);
    ((VCallObj9EB98 *)(((EdgeMarks *)arg0)->obj7B0))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* The same for the batter, writing it only when he changes. */
extern "C" void EdgeMarks_SetBatter(u8 *arg0, u32 arg1, void *arg2) {
    if (((EdgeMarks *)arg0)->unk7A0 != arg1) {
        ((EdgeMarks *)arg0)->unk7A0 = arg1;
        ((VCallObj9EB98 *)((EdgeMarks *)arg0)->unk8B0)->vf44();
        PositionBadge_SetPosition(((EdgeMarks *)arg0)->unk8B4, arg2);
    }
    ((VCallObj9EB98 *)(((EdgeMarks *)arg0)->obj7B0))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the panel with the name of a player. */
extern "C" void EdgeMarks_HidePlayer(u8 *arg0) {
    ((VCallObj9EB98 *)(((EdgeMarks *)arg0)->obj7B0))->vf10(0);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Notes which team opens a menu of the pause: the one in the field or the one at bat. */
void Match_SetMenuTeam(int arg0) {
    if (arg0 == 0) {
        ((GameState *)gGameState)->menuSide = gMatch->firstTeamHome ^ gMatch->bottom;
        gMatch->menuTeam = ((GameState *)gGameState)->menuSide + 1;
        ((GameState *)gGameState)->pausePad = ((GameState *)gGameState)->menuSide;
        return;
    }
    ((GameState *)gGameState)->menuSide = (gMatch->firstTeamHome ^ gMatch->bottom) ^ 1;
    gMatch->menuTeam = ((GameState *)gGameState)->menuSide + 1;
    ((GameState *)gGameState)->pausePad = ((GameState *)gGameState)->menuSide;
}
#pragma dont_inline reset

/* Leaves the data of the match ready for the screens opened from the pause. */
void Match_PrepareMenuData(void) {
    Match_SetMenuTeam(1);
    MatchSub_SaveBackup();
}
void Match_SetMenuTeam(int);
void Scene_RequestChange(u8 *, s32);
/* Opens the screen for a change that must be made: batter, runner, fielder or pitcher. */
void Match_OpenChangeScreen(void) {
    s32 n, a, b;
    u32 m;
    Match_SetMenuTeam(1);
    if (CommentaryTask_Get() != 0) CommentaryTask_NoteMenBeforeChange(CommentaryTask_Get());
    n = gMatch->subKind;
    if (n != 0) {
        if ((u8)(n + 0xFF) <= 1) Match_SetMenuTeam(0);
        else Match_SetMenuTeam(1);
    }
    MatchSub_SaveBackup();
    a = ((GameState *)gGameState)->options[0].cpuSubs != 0;
    b = ((GameState *)gGameState)->options[1].cpuSubs != 0;
    m = gMatch->subKind;
    if (m != 0) {
        if (gMatch->cpuSubKind == 0) {
            
            if (m == 1) Scene_RequestChange(Scene_GetManager(), 0x19);
            else if (m == 2) Scene_RequestChange(Scene_GetManager(), 0x1A);
            else if (m == 3) Scene_RequestChange(Scene_GetManager(), 0x15);
            else if (m == 4) {
                ((GameState *)gGameState)->unk2AE = 1;
                Scene_RequestChange(Scene_GetManager(), 0x16);
            }
            gMatch->subKind = 0;
        }
    } else {
        Match_SetMenuTeam(1);
        if (((GameState *)gGameState)->menuSide == 0) {
            if (a) {
                CpuSub_UpdatePitcher();
                if (gMatch->cpuSubKind == 1) gMatch->subPlayer = ((GameState *)gGameState)->pitcherRow;
            }
        } else {
            if (b) {
                CpuSub_UpdatePitcher();
                if (gMatch->cpuSubKind == 1) gMatch->subPlayer = ((GameState *)gGameState)->pitcherRow;
            }
        }
        if (gMatch->cpuSubKind == 5) {
            Scene_RequestChange(Scene_GetManager(), 0x15);
        } else if (gMatch->cpuSubKind == 1) {
            ((GameState *)gGameState)->unk2AE = 1;
            Scene_RequestChange(Scene_GetManager(), 0x16);
        } else {
            CpuSub_UpdatePitcher();
            if (gMatch->cpuSubKind == 5) {
                Scene_RequestChange(Scene_GetManager(), 0x15);
            } else {
                ((GameState *)gGameState)->unk2AE = 1;
                Scene_RequestChange(Scene_GetManager(), 0x16);
            }
            gMatch->cpuSubKind = 0;
        }
    }
}

/* Asks for another scene of the game to start. */
void Scene_RequestChange(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x404) = arg1;
    arg0[0x410] = 1;
}

/* Creates the chart with the pitches already thrown to the batter. */
void *PitchHistory_New(void *arg0, s32 arg1) {
    void *p = Memory_NewInHeap(0x7300, 1);
    if (p != 0) {
        p = PitchHistory_Create(p, arg1);
    }
    PitchChart_AttachTo(p, arg0);
    PitchHistory_Build(p);
    return p;
}
typedef struct { u8 pad[0x7060]; s32 a[99]; } S9EFD0;
/* Prepares the empty chart of the pitches thrown: nine zones and 99 balls. */
void *PitchHistory_Create(void *self, s32 arg1) {
    extern u8 lbl_1_data_A9D0[];
    extern void __construct_array(void *, void *, void *, s32, s32);
    u8 *p = (u8 *)self;
    s32 i;

    UpdateTask_Create(p);
    ((PitchHistory *)p)->unk38 = arg1;
    ((PitchHistory *)p)->unk0 = lbl_1_data_A9D0;
    Pane_Create(((PitchHistory *)p)->obj40);
    ((PitchHistory *)p)->unk120 = 0;
    __construct_array(((PitchHistory *)p)->obj130, Picture_Create, Picture_Destroy, 0x100, 9);
    *(s32 *)(p + 0xA30) = 0;
    Picture_Create(p + 0xA40);
    *(s32 *)&((PitchHistory *)p)->numberText = 0;
    ((PitchHistory *)p)->total = 0;
    ((PitchHistory *)p)->last = 0;
    ((PitchHistory *)p)->cur = 0;
    __construct_array(((PitchHistory *)p)->objD60, Picture_Create, Picture_Destroy, 0x100, 0x63);
    Pane_Create(((PitchHistory *)p)->obj71F0);
    for (i = 0; i < 99; i++) {
        ((S9EFD0 *)p)->a[i] = 0;
    }
    *(s32 *)(p + 0x72D0) = 0;
    *(s32 *)(p + 0x72D8) = 0;
    *(s32 *)(p + 0x72D4) = 0;
    *(s32 *)(p + 0x72DC) = 0;
    return p;
}

extern u8 lbl_1_data_A9D0[];
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
/* Frees the chart of the pitches thrown. */
extern "C" void *PitchHistory_Destroy(void *arg0, int arg1) {
    u8 *s = (u8 *)arg0;
    u8 *slot;
    s32 off;
    s32 i;
    if (s != 0) {
        VCallObj89274 *o0 = *(VCallObj89274 **)(s + 0xA30);
        ((PitchHistory *)s)->unk0 = lbl_1_data_A9D0;
        if (o0 != 0) {
            if (o0 != 0) {
                o0->vf08(1);
            }
            *(void **)(s + 0xA30) = 0;
        }
        {
            VCallObj89274 *o1 = (VCallObj89274 *)((PitchHistory *)s)->numberText;
            if (o1 != 0) {
                if (o1 != 0) {
                    o1->vf08(1);
                }
                ((PitchHistory *)s)->numberText = 0;
            }
        }
        for (i = 0, off = 0; i < 99; i++, off += 4) {
            VCallObj89274 *o = *(VCallObj89274 **)(s + off + 0x7060);
            if (o != 0) {
                if (o != 0) {
                    o->vf08(1);
                }
                *(void **)(s + off + 0x7060) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 2; j++, joff += 4) {
            VCallObj89274 *a;
            slot = s + joff;
            a = *(VCallObj89274 **)(slot + 0x72D0);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                slot = s + joff;
                *(void **)(slot + 0x72D0) = 0;
            }
            a = *(VCallObj89274 **)(slot + 0x72D8);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                *(void **)(s + joff + 0x72D8) = 0;
            }
        }
        Pane_Destroy(((PitchHistory *)s)->obj71F0, -1);
        __destroy_arr(((PitchHistory *)s)->objD60, (void *)Picture_Destroy, 0x100, 0x63);
        Picture_Destroy(s + 0xA40, -1);
        __destroy_arr(((PitchHistory *)s)->obj130, (void *)Picture_Destroy, 0x100, 9);
        Pane_Destroy(((PitchHistory *)s)->obj40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" s32 Input_IsGroupRightPressed_7A150(void *);
extern "C" s32 Input_IsGroupLeftPressed_7A1F0(void *);
extern "C" int Match_GetPausePad();
extern MatchState *gMatch;
extern u8 *gGameState;
#pragma push
#pragma opt_optimizecontrolflow off
class V9F36C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
/* During a pause of a person shows the chart, and two buttons go from one turn at bat to another. */
extern "C" void PitchHistory_Update(u8 *self) {
    s32 s = ((PitchHistory *)self)->unk120;
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    goto end;
c0:
    ((V9F36C *)(((PitchHistory *)self)->obj40))->v10(0);
    {
        if ((gMatch->menuTeam == 1 && ((GameState *)gGameState)->players != 2 && gMatch->cpuSubKind == 0) ||
            (gMatch->menuTeam == 2 && ((GameState *)gGameState)->players == 1 && gMatch->cpuSubKind == 0)) {
            ((PitchHistory *)self)->unk120 = 1;
        }
    }
    goto end;
c1:
    ((V9F36C *)(((PitchHistory *)self)->obj40))->v10(1);
    PitchHistory_Collect(self);
    PitchHistory_ShowTurn(self, ((PitchHistory *)self)->cur);
    ((V9F36C *)(((PitchHistory *)self)->obj71F0))->v10(((PitchHistory *)self)->last != 0);
    ((PitchHistory *)self)->unk120 = 2;
c2:
    if (gMatch->unk25 == 1) {
        ((V9F36C *)(((PitchHistory *)self)->obj40))->v10(0);
    } else {
        u8 t;
        ((V9F36C *)(((PitchHistory *)self)->obj40))->v10(1);
        t = Match_GetPausePad();
        if (((int (*)(u8))Input_IsGroupLeftPressed_7A1F0)(t)) {
            if (--((PitchHistory *)self)->cur < 0) ((PitchHistory *)self)->cur = ((PitchHistory *)self)->last;
            PitchHistory_ShowTurn(self, ((PitchHistory *)self)->cur);
        } else if (((int (*)(u8))Input_IsGroupRightPressed_7A150)(t)) {
            if (++((PitchHistory *)self)->cur > ((PitchHistory *)self)->last) ((PitchHistory *)self)->cur = 0;
            PitchHistory_ShowTurn(self, ((PitchHistory *)self)->cur);
        }
        Pane_SetX(self + 0x40, ((PitchHistory *)self)->unkB44[gMatch->leftBatter]);
        Pane_SetY(self + 0x40, ((PitchHistory *)self)->unkB4C[gMatch->leftBatter]);
        PitchHistory_RefreshZones(self);
        if ((gMatch->menuTeam == 1 && (((GameState *)gGameState)->players == 2 || gMatch->cpuSubKind != 0)) ||
            (gMatch->menuTeam == 2 && (((GameState *)gGameState)->players != 1 || gMatch->cpuSubKind != 0)) || gMatch->menuTeam == 0) {
            ((PitchHistory *)self)->unk120 = 0;
        }
    }
end:
    return;
}
#pragma pop
#pragma push
#pragma function_align 4
extern MatchState *gMatch;
#pragma cplusplus on

s32 edgeArrows[8] = {
    0x40043000, 0x400431b0, 0x400430d8, 0x40043288, 0x4004306c, 0x400432f4, 0x40043144, 0x4004321c
};
s32 edgeNames[2][3] = { { 0x40047f0c, 0x40047e7c, 0x40047ec4 }, { 0x40048010, 0x40047f80, 0x40047fc8 } };
s32 edgeNameCells[2][8] = {
    { 0x40047d00, 0x40047d04, 0x40047d08, 0x40047d0c, 0x40047cf0, 0x40047cf4, 0x40047cf8, 0x40047cfc },
    { 0x40047d20, 0x40047d24, 0x40047d28, 0x40047d2c, 0x40047d10, 0x40047d14, 0x40047d18, 0x40047d1c }
};
void *lbl_1_data_A958[8] = {
    0, 0, (void *)EdgeMarks_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_9DAC0,
    (void *)UpdateTask_End_4B1C, 0
};
u32 gCutIn[2];
