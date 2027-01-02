/* TeamFlag and HomeStadiumMenu. Code from 0x50FD8 to 0x51770 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/team_mark.h"
#include "game/menu/boot_scene.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/team_logo.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/initial_menu.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"

/* Team Flag: 0x410 bytes. */
typedef struct TeamFlag {
    /* 0000 */ void **vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 0E0 */ u8 unkE0;
    /* 00E1 */ u8 padE1[0xF];
    /* 00F0 */ u8 objF0[0x100];
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ void *unk1F4;
    /* 01F8 */ s32 unk1F8;
    /* 01FC */ u8 pad1FC[0x4];
    /* 0200 */ u8 obj200[0x100];
    /* 300 */ void *teamInitial;
    /* 304 */ void *teamLogo;
    /* 0308 */ u8 pad308[0x8];
    /* 0310 */ u8 obj310[0x4];
    /* 0314 */ u8 pad314[0xFC];
} TeamFlag;

extern void* lbl_1_data_4CD0[16];
void Picture_SetPalettes(void*, void*);
void* TeamFlag_Create(void*, s32);
void TeamInitial_SetLetter(void*);
typedef struct Ids513BC { s32 v[32]; } Ids513BC;

void TeamFlag_SetMode(void *, s32);

#pragma cplusplus on
#pragma dont_inline on
/* Prepares the flag of a team, empty. */
void* TeamFlag_Create(void* arg0, s32 arg1) {
    Pane_Create(arg0);
    *((u8 *)&((TeamFlag *)arg0)->unkE0) = arg1;
    ((TeamFlag *)arg0)->vtable = lbl_1_data_4CD0;
    Picture_Create(((TeamFlag *)arg0)->objF0);
    ((TeamFlag *)arg0)->unk1F8 = 0;
    Picture_Create(((TeamFlag *)arg0)->obj200);
    *(s32*)((u8 *)&((TeamFlag *)arg0)->teamInitial) = 0;
    *(s32*)((u8 *)&((TeamFlag *)arg0)->teamLogo) = 0;
    Picture_Create(((TeamFlag *)arg0)->obj310);
    return arg0;
}

#pragma cplusplus on
/* Frees the flag of a team. */
extern "C" void *TeamFlag_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj532A4 *p = ((VObj532A4 *)((TeamFlag *)arg0)->teamInitial);
        ((TeamFlag *)arg0)->vtable = lbl_1_data_4CD0;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)((u8 *)&((TeamFlag *)arg0)->teamInitial) = 0;
        }
        p = ((VObj532A4 *)((TeamFlag *)arg0)->teamLogo);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VObj532A4 **)((u8 *)&((TeamFlag *)arg0)->teamLogo) = 0;
        }
        Picture_Destroy(((TeamFlag *)arg0)->obj310, -1);
        Picture_Destroy(((TeamFlag *)arg0)->obj200, -1);
        Picture_Destroy(((TeamFlag *)arg0)->objF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Creates the flag of a team and hangs it from a screen. */
extern "C" void* TeamFlag_CreateIn(void* arg0) {
    void* p = Memory_NewInHeap(0x410, 1);
    if (p != 0) {
        p = TeamFlag_Create(p, 0);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    ((VObj55498*)p)->vf3C();
    return p;
}

/* Creates the flag of a team in its other form and hangs it from a screen. */
extern "C" void* TeamFlag_CreateOtherIn(void* arg0) {
    void* p = Memory_NewInHeap(0x410, 1);
    if (p != 0) {
        p = TeamFlag_Create(p, 1);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    ((VObj55498*)p)->vf3C();
    return p;
}

extern "C" void Pane_SetPos(void *, void *);
/* Builds a team flag: cap, colours, initial and MLB logo. */
extern "C" void TeamFlag_Build(TeamFlag *self) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    self->unk1F0 = 1;
    self->unk1F4 = (u8 *)&((TeamFlag *)self)->unk1F8;
    Screen_AttachNode(((TeamFlag *)self)->objF0, (u8 *)self);
    Pane_SetRoot(((TeamFlag *)self)->objF0, 0);
    Picture_Load(((TeamFlag *)self)->objF0, FILE_env_arrange_teamflag, 0x40020950);
    Picture_SetPalettes(((TeamFlag *)self)->objF0, (u8 *)&((TeamFlag *)self)->unk1F0);
    Screen_AttachNode(((TeamFlag *)self)->obj200, (u8 *)self);
    Pane_SetRoot(((TeamFlag *)self)->obj200, 0);
    Picture_Load(((TeamFlag *)self)->obj200, FILE_env_arrange_teamflag, 0x4002087C);
    self->teamInitial = TeamInitial_CreateIn((u8 *)self, 1);
    Pane_SetRoot(self->teamInitial, 0);
    Layout_LoadPoint(v, FILE_env_arrange_teamflag, 0x4001FAD0);
    Pane_SetPos(self->teamInitial, v);
    Screen_AttachNode(((TeamFlag *)self)->obj310, (u8 *)self);
    Pane_SetRoot(((TeamFlag *)self)->obj310, 0);
    Picture_Load(((TeamFlag *)self)->obj310, FILE_env_team_logo_bg, 0x40008D74);
    if (self->unkE0 != 0) {
        self->teamLogo = TeamLogo_CreateOtherIn((u8 *)self);
    } else {
        self->teamLogo = TeamLogo_CreateIn((u8 *)self);
    }
    Pane_SetRoot(self->teamLogo, 0);
    TeamLogo_SetKind(self->teamLogo, 0);
    Layout_LoadPoint(v, FILE_env_arrange_teamflag, 0x4001FAD4);
    Pane_SetPos(self->teamLogo, v);
}

#pragma optimize_for_size on
/* Changes the colour of the cap of the flag, one of 32. */
void TeamFlag_SetCapColor(void *arg0, u32 arg1) {
    if (arg1 <= 0x1F) {
        Ids513BC ids = {
    { 0x40027d20, 0x40027d60, 0x40027da0, 0x40027de0, 0x40027e20, 0x40027e60, 0x40027ea0, 0x40027ee0, 0x40027f20, 0x40027f60, 0x40027fa0, 0x40027fe0, 0x40028020, 0x40028060, 0x400280a0, 0x400280e0, 0x40028120, 0x40028160, 0x400281a0, 0x400281e0, 0x40028220, 0x40028260, 0x400282a0, 0x400282e0, 0x40028320, 0x40028360, 0x400283a0, 0x400283e0, 0x40028420, 0x40028460, 0x400284a0, 0x400284e0 }
};
        M2C_FIELD(arg0, s32 *, 0x1F8) = (s32)FileData_LoadPalette(FILE_env_arrange_teamflag, ids.v[arg1]);
        TeamFlag_SetMode(arg0, 0);
    }
}
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma dont_inline on
/* Gives the flag the colour of the cap of a uniform. */
void TeamFlag_SetCapFromUniform(void *arg0, u8 *arg1) {
    TeamFlag_SetCapColor(arg0, arg1[5]);
}

/* Puts the letter and its colour on a team flag. */
void TeamFlag_SetLetter(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 <= 0x1F) {
        TeamInitial_SetLetter(((TeamFlag *)arg0)->teamInitial);
        TeamInitial_SetColor(((TeamFlag *)arg0)->teamInitial, arg2);
        TeamFlag_SetMode(arg0, 0);
    }
}

/* Puts the letter on the flag with the colour that the uniform gives it. */
void TeamFlag_SetLetterFromUniform(void *arg0, s32 arg1, u8 *arg2) {
    TeamFlag_SetLetter(arg0, arg1, *arg2);
}
#pragma dont_inline reset

void TeamFlag_SetMode(void *, s32);
/* Shows the logo of an MLB team on the flag. */
void TeamFlag_ShowMlbLogo(TeamFlag *self, s32 arg1) {
    if (Team_IsMlb(arg1) != 0) {
        TeamLogo_SetTeam(self->teamLogo, arg1);
        TeamFlag_SetMode((u8 *)self, 1);
    }
}

#pragma dont_inline on
/* Shows on the flag the arrange team's own emblem, or the MLB logo if it was not edited. */
void TeamFlag_ShowSlot(void *arg0, u8 *arg1) {
    if (arg1 != 0) {
        u8 *p = arg1 + 0x42;
        if (Arrange_IsTeamUnedited(p) == 0) {
            TeamFlag_ShowRecord(arg0, p);
        } else {
            TeamFlag_ShowMlbLogo(arg0, arg1[2]);
        }
    }
}

void TeamFlag_SetCapFromUniform(void *, u8 *);
/* Shows an arrange team's own colours and initial on its flag. */
void TeamFlag_ShowRecord(void *arg0, u8 *arg1) {
    u8 *p = arg1 + 0x1C;
    TeamFlag_SetCapFromUniform(arg0, p);
    TeamFlag_SetLetterFromUniform(arg0, arg1[0x15], p);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 TeamFlag_GetMode(void *);
/* Chooses whether the flag shows the cap with the initial or the MLB logo. */
extern "C" void TeamFlag_SetMode(void *arg0, s32 arg1) {
    u8 *a = (u8 *)arg0;
    ((TeamFlag *)a)->unkDC = arg1;
    switch (TeamFlag_GetMode(arg0)) {
    case 0:
        ((VObj52164 *)(((TeamFlag *)a)->objF0))->vf10(1);
        ((VObj52164 *)(((TeamFlag *)a)->obj200))->vf10(1);
        (((VObj52164 *)((TeamFlag *)a)->teamInitial))->vf10(1);
        (((VObj52164 *)((TeamFlag *)a)->teamLogo))->vf10(0);
        ((VObj52164 *)(((TeamFlag *)a)->obj310))->vf10(0);
        break;
    case 1:
        ((VObj52164 *)(((TeamFlag *)a)->objF0))->vf10(0);
        ((VObj52164 *)(((TeamFlag *)a)->obj200))->vf10(0);
        (((VObj52164 *)((TeamFlag *)a)->teamInitial))->vf10(0);
        (((VObj52164 *)((TeamFlag *)a)->teamLogo))->vf10(1);
        ((VObj52164 *)(((TeamFlag *)a)->obj310))->vf10(1);
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

/* Tells whether the flag shows the cap or the MLB logo. */
s32 TeamFlag_GetMode(void *arg0) {
    return ((TeamFlag *)arg0)->unkDC;
}

/* Creates the Home Stadium screen for the scene manager. */
void* HomeStadiumMenu_New(void* arg0) {
    void* p = Memory_New(0x55B0);
    if (p != 0) {
        p = HomeStadiumMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Arrange > Original Team > HOME STADIUM (scene 0x5C; MLB Life Expansion Team too), 0x55B0 bytes */

#pragma use_lmw_stmw on
/* Creates the home stadium screen and lists the stadiums that can be chosen. */
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
/* hypothesis: the target loops keep an offset IV and re-add the base (99.0% with these two
   pragmas, 92.3% without); left: register choice of the loop offset vs the zero constant */
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * lbl_1_data_4CD0[16] = {
    0, 0, (void *)TeamFlag_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TeamFlag_Build
};
