/* SeasonTeamStatsMenu. Code from 0x56A988 to 0x56D284 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/player_pick_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/trade.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/menu/team_picker.h"
#include "game/league/league_schedule.h"
#include "game/season/postseason_and_records.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/team_score_list.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void SeasonTeamStatsMenu_Build(void *);
void *SeasonTeamStatsMenu_Create(void *);
void SeasonTeamStatsMenu_New(void *);
void SeasonTeamStatsMenu_Refresh(void *);
void SeasonTeamStatsMenu_RequestFiles(void *);
void SeasonTeamStatsMenu_StartEnter(void *);
void SeasonTeamStatsMenu_StartLeave(void *);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetPos(void *, void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void SeasonScreen_Init(void *);
extern s32 Screen_GetLayer(void *, s32);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_14348(void *);
void SeasonScreen_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
void SeasonScreen_RequestCommonFiles(void *);
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *lbl_1_data_1497F8[];
extern void Math_ClearVec4(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" Unk56AF50 *Season_GetMode(void);
extern const s32 lbl_1_rodata_39D88[];
typedef struct Unk56B0D0 {
    Unk55CDA8 e[8];
} Unk56B0D0;
extern void *const lbl_1_rodata_39E18[];
extern "C" void SeasonTeamStatsMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void Math_CopyPoint(void *, const void *);

extern void Screen_Update(void *);

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Opens the team statistics screen. */
void SeasonTeamStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x2DD0);
    if (p != 0) {
        p = SeasonTeamStatsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

typedef struct SeasonTeamStatsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2BA0];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ u8 pad2BB0[0x10];
    /* 2BC0 */ u8 obj2BC0[0x10];
    /* 2BD0 */ void *unk2BD0;
    /* 2BD4 */ void *unk2BD4;
    /* 2BD8 */ s32 unk2BD8;
    /* 2BDC */ s32 unk2BDC;
    /* 2BE0 */ u8 pad2BE0[0x4];
    /* 2BE4 */ void *unk2BE4;
    /* 2BE8 */ void *unk2BE8;
    /* 2BEC */ void *unk2BEC;
    /* 2BF0 */ void *unk2BF0;
    /* 2BF4 */ void *unk2BF4;
    /* 2BF8 */ void *unk2BF8;
    /* 2BFC */ void *unk2BFC;
    /* 2C00 */ void *unk2C00;
    /* 2C04 */ void *unk2C04;
    /* 2C08 */ void *unk2C08;
    /* 2C0C */ void *unk2C0C;
    /* 2C10 */ void *unk2C10;
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ void *unk2C18;
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ void *unk2C24;
    /* 2C28 */ void *unk2C28;
    /* 2C2C */ void *unk2C2C;
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ void *unk2C34;
    /* 2C38 */ void *unk2C38;
    /* 2C3C */ void *unk2C3C;
    /* 2C40 */ u8 obj2C40[0x50];
    /* 2C90 */ u8 obj2C90[0x3C];
    /* 2CCC */ u8 obj2CCC[0x78];
    /* 2D44 */ u8 obj2D44[0x14];
    /* 2D58 */ u8 obj2D58[0x14];
    /* 2D6C */ u8 obj2D6C[0x14];
    /* 2D80 */ void *unk2D80;
    /* 2D84 */ void *unk2D84;
    /* 2D88 */ void *unk2D88;
    /* 2D8C */ u8 obj2D8C[0x10];
    /* 2D9C */ u8 obj2D9C[0x10];
    /* 2DAC */ u8 obj2DAC[0x10];
    /* 2DBC */ u8 obj2DBC[0x4];
} SeasonTeamStatsMenu;
/* Prepares the team statistics display. */
void *SeasonTeamStatsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    ((SeasonTeamStatsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_1497F8);
    p[0x2BA4 / 4] = 0;
    p[0x2BA8 / 4] = 0;
    Math_ClearVec4(((SeasonTeamStatsMenu *)arg0)->obj2BC0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = 0;
    p[0x2BD8 / 4] = -1;
    p[0x2BDC / 4] = -1;
    p[0x2BE0 / 4] = -1;
    p[0x2BE4 / 4] = 0;
    p[0x2D80 / 4] = 0;
    p[0x2D84 / 4] = 0;
    p[0x2D88 / 4] = 0;
    memset(((SeasonTeamStatsMenu *)arg0)->obj2D9C, 0, 0x10);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2DAC, 0, 0x10);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2D8C, 0, 0x10);
    memset((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BE8, 0, 0x58);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2C40, 0, 0x50);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2C90, 0, 0x3C);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2CCC, 0, 0x78);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2D6C, 0, 0x14);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2D44, 0, 0x14);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2D58, 0, 0x14);
    memset(((SeasonTeamStatsMenu *)arg0)->obj2DBC, 0, 0x14);
    return arg0;
}

/* Cleans up the team statistics display. */
s32 SeasonTeamStatsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Obj56AB60 { virtual ~Obj56AB60(); };
typedef Obj56AB60 *P56AB60;
struct Self56AB60 {
    u8 p0[0x2be4];
    P56AB60 a;
    P56AB60 b[22];
    P56AB60 c[20];
    P56AB60 d[15];
    P56AB60 e[6][5];
    P56AB60 f[5];
    P56AB60 g[5];
    P56AB60 h[5];
    P56AB60 i1;
    P56AB60 i2;
    u32 pad;
    P56AB60 j[4];
    P56AB60 k[4];
    P56AB60 l[4];
    P56AB60 m[5];
};
/* Clears the controls and pictures from the team statistics screen. */
extern "C" void SeasonTeamStatsMenu_Release(Self56AB60 *self) {
    s32 i;
    s32 j;

    fn_1_E4D1C(self);
    if (self->a) {
        delete self->a;
        self->a = 0;
    }
    if (self->i1) {
        delete self->i1;
        self->i1 = 0;
    }
    if (self->i2) {
        delete self->i2;
        self->i2 = 0;
    }
    for (i = 0; i < 4; i++) {
        if (self->k[i]) {
            delete self->k[i];
            self->k[i] = 0;
        }
        if (self->l[i]) {
            delete self->l[i];
            self->l[i] = 0;
        }
        if (self->j[i]) {
            delete self->j[i];
            self->j[i] = 0;
        }
    }
    for (i = 0; i < 22; i++) {
        if (self->b[i]) {
            delete self->b[i];
            self->b[i] = 0;
        }
    }
    for (i = 0; i < 20; i++) {
        if (self->c[i]) {
            delete self->c[i];
            self->c[i] = 0;
        }
    }
    for (i = 0; i < 15; i++) {
        if (self->d[i]) {
            delete self->d[i];
            self->d[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 5; j++) {
            if (self->e[i][j]) {
                delete self->e[i][j];
                self->e[i][j] = 0;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        if (self->h[i]) {
            delete self->h[i];
            self->h[i] = 0;
        }
        if (self->f[i]) {
            delete self->f[i];
            self->f[i] = 0;
        }
        if (self->g[i]) {
            delete self->g[i];
            self->g[i] = 0;
        }
        if (self->m[i]) {
            delete self->m[i];
            self->m[i] = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the team statistics display. */
extern "C" void SeasonTeamStatsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (((Unk56093C *)((SeasonTeamStatsMenu *)arg0)->unk2BE4))->vf10(0);
}

#pragma cplusplus on
extern "C" void SeasonTeamStatsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Unk56093C *)((SeasonTeamStatsMenu *)arg0)->unk2BE4))->vf10(1);
}

/* Starts leaving the team statistics display. */
extern "C" void SeasonTeamStatsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (((Unk56093C *)((SeasonTeamStatsMenu *)arg0)->unk2BE4))->vf10(0);
}

#pragma cplusplus on
/* Loads the resources for the team statistics screen. */
extern "C" void SeasonTeamStatsMenu_RequestFiles(void *arg0) {
    ((SeasonTeamStatsMenu *)arg0)->unk2BD0 = Season_GetMode()->vf28();
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39D88), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void SeasonTeamStatsMenu_FillTeamRecord(void *);
extern "C" void SeasonTeamStatsMenu_FillMonthlyResults(void *);
extern "C" void SeasonTeamStatsMenu_SetStep(void *, s32);
s32 titles56A988[2] = { 0x400558C4, 0x40055AEC };
s32 tabTexts56A988[4] = { 0x40055930, 0x40055978, 0x400559C0, 0x40055A08 };
s32 tabBack56A988 = 0x40055A80;
s32 batTexts56A988[4] = { 0x400973D8, 0x40096A18, 0x40096AD0, 0 };
s32 armTexts56A988[5] = { 0x400D8B08, 0x400D82D0, 0x400D833C, 0x400D8674, 0 };
s32 armTextsSeason56A988[5] = { 0x400D8B08, 0x400D8E6C, 0x400D833C, 0x400D8674, 0 };
s32 gameTexts56A988[5] = { 0x400FA34C, 0x400F9C64, 0x400F9CD0, 0x400F9DD4, 0 };
s32 clubTexts56A988[3] = { 0x400FA84C, 0x400FACE0, 0 };
s32 signTexts56A988[7] = { 0x400D8378, 0x400D83C0, 0x400D8408, 0x400D8450, 0x400D8498, 0x400D84E0, 0x400D8528 };
s32 signPlace56A988 = 0x400D76E0;
s32 tabPlaces56A988[4] = { 0x40055610, 0x40055618, 0x4005561C, 0x40055620 };
s32 menuPlace56A988 = 0x40055624;
s32 pagePlaces56A988[2] = { 0x40055628, 0x4005562C };
s32 batFrames56A988[2][2] = { { 0x40095DE0, 0x40095DE4 }, { 0x40095DE8, 0x40095DEC } };
s32 armFrames56A988[2][2] = { { 0x400D76D0, 0x400D76D4 }, { 0x400D76D8, 0x400D76DC } };
s32 gameFrames56A988[2][2] = { { 0x400F9150, 0x400F9154 }, { 0x400F9158, 0x400F915C } };
s32 clubFrames56A988[2][2] = { { 0x400FA3B0, 0x400FA3B4 }, { 0x400FA3B8, 0x400FA3BC } };
s32 batPlaces56A988[6] = { 0x40095DF0, 0x40095DF4, 0x40095DF8, 0x40095E04, 0x40095E08, 0x40095E0C };
s32 batStep56A988[3] = { 0x40095DFC, 0x40095E00, 0x40095E10 };
s32 armPlaces56A988[5] = { 0x400D76EC, 0x400D76F0, 0x400D76F4, 0x400D76F8, 0x400D76FC };
s32 armStep56A988[4] = { 0x400D7700, 0x400D7704, 0x400D7708, 0x400D770C };
s32 armShift56A988 = 0x400D771C;
s32 rolePlaces56A988[2] = { 0x400D7710, 0x400D7714 };
s32 roleShift56A988 = 0x400D7724;
s32 gamePlaces56A988[15] = { 0x400F9164, 0x400F9168, 0x400F916C, 0x400F9170, 0x400F9174, 0x400F9178, 0x400F917C, 0x400F9180, 0x400F9184, 0x400F9188, 0x400F918C, 0x400F9190, 0x400F9194, 0x400F9198, 0x400F919C };
s32 clubPlaces56A988[6] = { 0x400FA3C0, 0x400FA3C4, 0x400FA3C8, 0x400FA3CC, 0x400FA3D0, 0x400FA3D4 };
s32 armHelpPlace56A988 = 0x400D76E8;
s32 gameHelpPlace56A988 = 0x400F9160;
struct Screen_56A988;
extern "C" void SeasonTeamStatsMenu_BuildStatisticsViews(Screen_56A988 *);
extern "C" void SeasonTeamStatsMenu_FillPitchingStats(Screen_56A988 *);
extern "C" void SeasonTeamStatsMenu_FillFieldingStats(Screen_56A988 *);
extern "C" void fn_1_56BC9C(void *__restrict, const void *__restrict);
extern "C" void Math_CopyVec4_F118(void *, const void *);
/* Sets up the team statistics screen. */
extern "C" void SeasonTeamStatsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonTeamStatsMenu_BuildStatisticsViews((Screen_56A988 *)arg0);
    *(s32 *)((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BD4) = *(s32 *)((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BD0);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        Screen_AddTitle(arg0, FILE_season_team_stats, titles56A988[0]);
        ((SeasonTeamStatsMenu *)arg0)->unk2BA8 = (void *)Season_CountTeams();
        SeasonTeamStatsMenu_FillTeamRecord(arg0);
        SeasonTeamStatsMenu_FillPitchingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_FillFieldingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_FillMonthlyResults(arg0);
        SeasonTeamStatsMenu_SetStep(arg0, 0);
    } else if (Match_IsLeagueMode() != 0) {
        Screen_AddTitle(arg0, FILE_season_team_stats, titles56A988[1]);
        SeasonTeamStatsMenu_FillPitchingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_FillFieldingStats((Screen_56A988 *)arg0);
        SeasonTeamStatsMenu_SetStep(arg0, 1);
    }
}

/* Updates the team statistics screen as it runs. */
extern "C" void SeasonTeamStatsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}

/* Selects the active step for the team statistics display. */
extern "C" void SeasonTeamStatsMenu_SetStep(void *arg0, s32 arg1) {
    Unk56B0D0 tbl;
    Unk55CDA8 sel;
    ((SeasonTeamStatsMenu *)arg0)->unk2BD8 = arg1;
    tbl = (*(Unk56B0D0 *)lbl_1_rodata_39E18);
    sel = tbl.e[((SeasonTeamStatsMenu *)arg0)->unk2BD8];
    SeasonTeamStatsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the team statistics display. */
extern "C" void SeasonTeamStatsMenu_InstallStepMethod(void *arg0, Unk55CDA8 *__restrict arg1) {
    *(Rod37C10Ent *)((u8 *)arg0 + 0x2B98) = *(Rod37C10Ent *)arg1;
}
#pragma opt_common_subs off
#pragma dont_inline on
/* Moves through team statistics tabs and opens the selected page. */
extern "C" void SeasonTeamStatsMenu_HandleTabInput(void *self) {
    if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (Match_IsSeasonMode() || Match_IsLifeMode()) {
            if (--((SeasonTeamStatsMenu *)self)->unk2BA4 < 0) {
                ((SeasonTeamStatsMenu *)self)->unk2BA4 = 3;
            }
        } else {
            s32 v = 1;
            if (((SeasonTeamStatsMenu *)self)->unk2BA4 == 1) {
                v = 2;
            }
            ((SeasonTeamStatsMenu *)self)->unk2BA4 = v;
        }
        Pane_SetPos(((SeasonTeamStatsMenu *)self)->unk2BE4, ((void *(*)(void *))Pane_GetPos)(*(void * *)(((SeasonTeamStatsMenu *)self)->obj2D9C + ((SeasonTeamStatsMenu *)self)->unk2BA4 * 4)));
    } else if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (Match_IsSeasonMode() || Match_IsLifeMode()) {
            if (++((SeasonTeamStatsMenu *)self)->unk2BA4 == 4) {
                ((SeasonTeamStatsMenu *)self)->unk2BA4 = 0;
            }
        } else {
            s32 v = 1;
            if (((SeasonTeamStatsMenu *)self)->unk2BA4 == 1) {
                v = 2;
            }
            ((SeasonTeamStatsMenu *)self)->unk2BA4 = v;
        }
        Pane_SetPos(((SeasonTeamStatsMenu *)self)->unk2BE4, ((void *(*)(void *))Pane_GetPos)(*(void * *)(((SeasonTeamStatsMenu *)self)->obj2D9C + ((SeasonTeamStatsMenu *)self)->unk2BA4 * 4)));
    } else if (Input_IsAcceptPressed(0)) {
        if (((SeasonTeamStatsMenu *)self)->unk2BDC != ((SeasonTeamStatsMenu *)self)->unk2BA4) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((SeasonTeamStatsMenu *)self)->unk2BAC = 0;
            ((u8 *)self)[0x2bb0] = 0;
            SeasonTeamStatsMenu_SetStep(self, 5);
        }
    } else if (Input_IsCancelPressed(0)) {
        SeasonTeamStatsMenu_SetStep(self, 7);
    }
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && ((s32 (*)(void *))TeamPicker_HandleInput)(((SeasonTeamStatsMenu *)self)->unk2D88)) {
        SeasonTeamStatsMenu_SetStep(self, 6);
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma cplusplus on
/* the statistics page of one player: four tables (batting, pitching, fielding, by opponent) behind four tabs */
struct Part_56A988 {
    virtual ~Part_56A988();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_56A988 {
    f32 x, y, z, w;
    Point_56A988() { Math_ClearVec4(this); }
    Point_56A988(const Point_56A988 &other) { Math_CopyPoint(this, &other); }
    Point_56A988 &operator=(const Point_56A988 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_56A988 Place_56A988 __attribute__((aligned(16)));
struct Slide_56A988 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Screen_56A988 {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 tab;                         /* 0x2BA4 */
    s32 last;                        /* 0x2BA8 */
    s32 step;                        /* 0x2BAC */
    u8 changed;                      /* 0x2BB0 */
    u8 pad2BB1[0xF];
    Place_56A988 pagePlace;          /* 0x2BC0 */
    s32 player;                      /* 0x2BD0 */
    void *shown;                     /* 0x2BD4 */
    s32 state;                       /* 0x2BD8 */
    s32 table;                       /* 0x2BDC */
    s32 next;                        /* 0x2BE0 */
    Part_56A988 *cursor;             /* 0x2BE4 */
    Part_56A988 *bat[22];            /* 0x2BE8 */
    Part_56A988 *arm[20];            /* 0x2C40 */
    Part_56A988 *game[15];           /* 0x2C90 */
    Part_56A988 *club[6][5];         /* 0x2CCC */
    Part_56A988 *unk2D44[5];         /* 0x2D44 */
    Part_56A988 *roles[5];           /* 0x2D58 */
    Part_56A988 *pitches[5];         /* 0x2D6C */
    Part_56A988 *armHelp;            /* 0x2D80 */
    Part_56A988 *gameHelp;           /* 0x2D84 */
    Part_56A988 *menu;               /* 0x2D88 */
    Part_56A988 *pages[4];           /* 0x2D8C */
    Part_56A988 *tabs[4];            /* 0x2D9C */
    Part_56A988 *tabBacks[4];        /* 0x2DAC */
    Part_56A988 *signs[5];           /* 0x2DBC */
};
#pragma dont_inline on
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void SeasonTeamStatsMenu_FinishTeamChange(void *arg0);
extern "C" void SeasonTeamStatsMenu_GoBack(void *arg0);
extern "C" void SeasonTeamStatsMenu_UpdatePageSlide(Screen_56A988 *self);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_34748(void);
const s32 lbl_1_rodata_39D88[36] = {
    FILE_season_team_stats, FILE_env_teamname01, FILE_env_teamname02, FILE_env_teamname03, FILE_env_teamname04,
    FILE_env_teamname05, FILE_env_teamname06, FILE_env_teamname07, FILE_env_teamname08, FILE_env_teamname09,
    FILE_env_teamname10, FILE_env_teamname11, FILE_env_teamname12, FILE_env_teamname13, FILE_env_teamname14,
    FILE_env_teamname15, FILE_env_teamname16, FILE_env_teamname17, FILE_env_teamname18, FILE_env_teamname19,
    FILE_env_teamname20, FILE_env_teamname21, FILE_env_teamname22, FILE_env_teamname23, FILE_env_teamname24,
    FILE_env_teamname25, FILE_env_teamname26, FILE_env_teamname27, FILE_env_teamname28, FILE_env_teamname29,
    FILE_env_teamname30, FILE_env_teamname31, FILE_env_teamname32, FILE_env_arrange_teamlogo, FILE_env_arrange_teamflag,
    0
};
void *const  lbl_1_rodata_39E18[24] = {
    0, (void *)0xffffffff, (void *)SeasonTeamStatsMenu_FillTeamRecord, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_FillPitchingStats, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_FillFieldingStats, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_FillMonthlyResults, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_HandleTabInput, 0, (void *)0xffffffff, (void *)SeasonTeamStatsMenu_UpdatePageSlide,
    0, (void *)0xffffffff, (void *)SeasonTeamStatsMenu_FinishTeamChange, 0, (void *)0xffffffff,
    (void *)SeasonTeamStatsMenu_GoBack
};

/* turns the page: it slides out, and the new one slides in */
extern "C" void SeasonTeamStatsMenu_UpdatePageSlide(Screen_56A988 *self) {
    self->step += 0x30;
    Slide_56A988 place;
    Math_CopyPoint(&place, &self->pagePlace);
    if (self->step < 0x3C0) {
        if (!(self->step >= 0x1E0 && self->step < 0x3C0)) {
            place.y += self->step;
        } else {
            place.y += 0x3C0 - self->step;
            if (self->changed == 0) {
                self->changed = 1;
                self->next = self->tab;
                for (s32 i = 0; i < 4; i++) {
                    if (i == self->next) {
                        self->pages[i]->show(1);
                    } else {
                        self->pages[i]->show(0);
                    }
                }
            }
        }
    } else {
        SeasonTeamStatsMenu_SetStep(self, self->next);
    }
    for (s32 i = 0; i < 4; i++) {
        Pane_SetPos(self->pages[i], &place);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline on
extern "C" s32 TeamRecord_GetWins(void *);
/* Shows the club's win rate and results against other divisions and leagues. */
void SeasonTeamStatsMenu_FillTeamRecord(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32, s32, s32))NumberText_SetPercentage)((s32)(((SeasonTeamStatsMenu *)self)->unk2BE8), (s32)((u16)((s32 (*)(s32))TeamRecord_GetWinRate)((s32)(((SeasonTeamStatsMenu *)self)->unk2BD4))), (s32)(0));
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2BEC, TeamRecord_GetWins(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2BF0, TeamRecord_GetLosses((s32)(((SeasonTeamStatsMenu *)self)->unk2BD4)), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C00, TeamRecord_GetHomeWins((s32)(((SeasonTeamStatsMenu *)self)->unk2BD4)), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C04, TeamRecord_GetHomeLosses(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C08, TeamRecord_GetRoadWins((s32)(((SeasonTeamStatsMenu *)self)->unk2BD4)), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C0C, TeamRecord_GetRoadLosses(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C10, TeamStats_GetWinsVsEast(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C14, TeamStats_GetLossesVsEast(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C18, TeamStats_GetWinsVsCentral(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C1C, TeamStats_GetLossesVsCentral(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C20, TeamStats_GetWinsVsWest(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C24, TeamStats_GetLossesVsWest(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C28, TeamStats_GetWinsVsNational(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C2C, TeamStats_GetLossesVsNational(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C30, TeamStats_GetWinsVsAmerican(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C34, TeamStats_GetLossesVsAmerican(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C38, TeamRecord_CountLast10Wins(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2C3C, TeamRecord_CountLast10Losses(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2BF4, TeamRecord_GetLongestWinStreak(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2BF8, TeamRecord_GetLongestLossStreak(((SeasonTeamStatsMenu *)self)->unk2BD4), 1, 0);
    NumberText_SetValue(((SeasonTeamStatsMenu *)self)->unk2BFC, 0xa2 - TeamRecord_GetGamesPlayed((s32)(((SeasonTeamStatsMenu *)self)->unk2BD4)), 1, 0);
    ((SeasonTeamStatsMenu *)self)->unk2BDC = 0;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
extern "C" {
s32 TeamRecord_GetWins(void *);
}
extern "C" void SeasonTeamStatsMenu_FillBestRow(Screen_56A988 *, s32);
#pragma dont_inline on
/* fills the pitching table */
extern "C" void SeasonTeamStatsMenu_FillPitchingStats(Screen_56A988 *self) {
    s32 count;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        Team_GetDivisionPlace((s32)self->shown);
    } else {
        League_GetTeamPlace((s32)self->shown);
    }
    NumberText_SetValue(self->arm[0], TeamRecord_GetWins(self->shown), 1, 0);
    NumberText_SetValue(self->arm[1], TeamRecord_GetLosses((s32)self->shown), 1, 0);
    count = TeamRecord_GetLongestWinStreak(self->shown);
    self->arm[2]->show(count > 1);
    NumberText_SetValue(self->arm[2], count, 1, 0);
    count = TeamRecord_GetLongestLossStreak(self->shown);
    self->arm[3]->show(count > 1);
    NumberText_SetValue(self->arm[3], count, 1, 0);
    self->arm[4]->show(TeamRecord_IsOnWinStreak((s32)self->shown));
    NumberText_SetValue(self->arm[4], TeamRecord_GetWinStreak(self->shown), 1, 0);
    SeasonTeamStatsMenu_FillBestRow(self, 0);
    SeasonTeamStatsMenu_FillBestRow(self, 1);
    SeasonTeamStatsMenu_FillBestRow(self, 2);
    SeasonTeamStatsMenu_FillBestRow(self, 3);
    SeasonTeamStatsMenu_FillBestRow(self, 4);
    self->table = 1;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* one pitch of a pitcher in Success mode, and the same for a finished player */
struct Sign_56B910 { u32 known : 1; u32 kind : 4; u32 level : 5; u32 value : 7; u32 number : 5; u32 rest : 10; };
struct Pitch_56B910 {
    u8 known;
    s32 unk4;
    s32 kind;
    u8 value;
    u8 level;
    Pitch_56B910() {}
    Pitch_56B910 &operator=(const Pitch_56B910 &other) { fn_1_56BC9C(this, &other); return *this; }
};
extern "C" {
Pitch_56B910 LeagueTeamBests_GetMostHits(void *);
Pitch_56B910 LeagueTeamBests_GetMostHomeRuns(void *);
Pitch_56B910 LeagueTeamBests_GetMostRuns(void *);
Pitch_56B910 LeagueTeamBests_GetMostRunsAllowed(void *);
Pitch_56B910 LeagueTeamBests_GetMostDoublePlays(void *);
void LeagueTeamNamePlate_SetTeam(void *, s32);
void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
}
#pragma use_lmw_stmw on
/* shows one of the five pitches in the pitching table */
/* the current sign of one arm: value, level, kind and number */
inline void showSign_56B910(Screen_56A988 *self, s32 which) {
        Sign_56B910 *sign;
        switch (which) {
        case 0: sign = (Sign_56B910 *)TeamHistory_GetMostHits(self->shown); break;
        case 1: sign = (Sign_56B910 *)TeamHistory_GetMostHomeRuns(self->shown); break;
        case 2: sign = (Sign_56B910 *)TeamHistory_GetMostRuns(self->shown); break;
        case 3: sign = (Sign_56B910 *)TeamHistory_GetMostRunsAllowed(self->shown); break;
        case 4: sign = (Sign_56B910 *)fn_1_632CD0(self->shown); break;
        }
        int cell = which * 3;
        NumberText_SetValue(self->arm[cell + 5], sign->value, 1, 0);
        self->arm[cell + 5]->show(sign->known);
        NumberText_SetValue(self->arm[cell + 7], sign->level, 1, 0);
        self->arm[cell + 7]->show(sign->known);
        self->arm[cell + 6]->show(0);
        if (sign->known) {
            Picture_Load(self->signs[which], FILE_season_team_stats, signTexts56A988[(int)sign->kind - 4]);
        }
        self->signs[which]->show(sign->known);
        SeasonTeamCell_SetTeam(self->roles[which], sign->number, 2, 0);
        self->roles[which]->show(sign->known);
}
extern "C" void SeasonTeamStatsMenu_FillBestRow(Screen_56A988 *self, s32 which) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
showSign_56B910(self, which);
    } else {
        Pitch_56B910 pitch;
        switch (which) {
        case 0: pitch = LeagueTeamBests_GetMostHits(self->shown); break;
        case 1: pitch = LeagueTeamBests_GetMostHomeRuns(self->shown); break;
        case 2: pitch = LeagueTeamBests_GetMostRuns(self->shown); break;
        case 3: pitch = LeagueTeamBests_GetMostRunsAllowed(self->shown); break;
        case 4: pitch = LeagueTeamBests_GetMostDoublePlays(self->shown); break;
        }
        int cell = which * 3;
        NumberText_SetValue(self->arm[cell + 5], pitch.value, 1, 0);
        self->arm[cell + 5]->show(pitch.known != 0);
        NumberText_SetValue(self->arm[cell + 7], pitch.level + 1, 1, 0);
        self->arm[cell + 7]->show(pitch.known != 0);
        LeagueTeamNamePlate_SetTeam(self->pitches[which], pitch.kind);
        LeagueTeamNamePlate_SetBackByIndex(self->pitches[which], pitch.kind);
        self->pitches[which]->show(pitch.known != 0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void fn_1_56BC9C(void *__restrict to, const void *__restrict from) {
    u8 *__restrict dst = (u8 *)to;
    u8 *__restrict src = (u8 *)from;
    dst[0] = src[0];
    *(int *)(dst + 4) = *(int *)(src + 4);
    *(int *)(dst + 8) = *(int *)(src + 8);
    dst[0xC] = src[0xC];
    dst[0xD] = src[0xD];
}
#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on
/* fills the fielding table */
extern "C" void SeasonTeamStatsMenu_FillFieldingStats(Screen_56A988 *self) {
    s32 count;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        Team_GetDivisionPlace((s32)self->shown);
    } else {
        League_GetTeamPlace((s32)self->shown);
    }
    NumberText_SetValue(self->game[0], TeamRecord_GetWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[1], TeamRecord_GetLosses((s32)self->shown), 1, 0);
    count = TeamRecord_GetLongestWinStreak(self->shown);
    self->game[2]->show(count > 1);
    NumberText_SetValue(self->game[2], count, 1, 0);
    count = TeamRecord_GetLongestLossStreak(self->shown);
    self->game[3]->show(count > 1);
    NumberText_SetValue(self->game[3], count, 1, 0);
    self->game[4]->show(TeamRecord_IsOnWinStreak((s32)self->shown));
    NumberText_SetValue(self->game[4], TeamRecord_GetWinStreak(self->shown), 1, 0);
    NumberText_SetValue(self->game[5], TeamRecord_GetScoredFirstWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[6], TeamRecord_GetComebackWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[7], TeamRecord_GetComebackLosses(self->shown), 1, 0);
    NumberText_SetValue(self->game[8], TeamRecord_GetWalkOffWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[9], TeamRecord_GetWalkOffLosses(self->shown), 1, 0);
    NumberText_SetValue(self->game[10], TeamRecord_GetShutoutWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[11], TeamRecord_GetOneRunWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[12], TeamRecord_GetOneRunLosses(self->shown), 1, 0);
    NumberText_SetValue(self->game[13], TeamRecord_GetExtraInningWins(self->shown), 1, 0);
    NumberText_SetValue(self->game[14], TeamRecord_GetExtraInningLosses(self->shown), 1, 0);
    self->table = 2;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" u32 TeamMonth_GetWins(s32, u8);
extern "C" u32 TeamMonth_GetLosses(s32, u8);
#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on
/* Shows wins, losses, win rate, runs scored and runs allowed by month. */
void SeasonTeamStatsMenu_FillMonthlyResults(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2ccc)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cd0)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2cd4), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(4)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cd8)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cdc)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(4))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2ce0)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2ce4)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2ce8), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(5)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cec)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cf0)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(5))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cf4)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2cf8)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2cfc), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(6)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d00)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d04)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(6))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d08)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d0c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2d10), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(7)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d14)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d18)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(7))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d1c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d20)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2d24), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(8)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d28)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d2c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(8))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d30)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetWins)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d34)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetLosses)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((void (*)(void *, u16, s32))NumberText_SetPercentage)(S(0x2d38), ((s32 (*)(s32, s32))TeamMonth_GetWinRate)((s32)(L), (s32)(9)), 0);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d3c)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRuns)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(S(0x2d40)), (s32)(((s32 (*)(s32, s32))TeamMonth_GetRunsAllowed)((s32)(L), (s32)(9))), (s32)(1), (s32)(0));
    ((SeasonTeamStatsMenu *)self)->unk2BDC = 3;
    SeasonTeamStatsMenu_SetStep(self, 4);
}
#undef S
#undef L
#pragma dont_inline reset

/* Refreshes the statistics once the team selector stops. */
extern "C" void SeasonTeamStatsMenu_FinishTeamChange(void *arg0) {
    s32 n;
    if (TeamPicker_IsMoving(((SeasonTeamStatsMenu *)arg0)->unk2D88) == 0) {
        n = SeasonTeamPicker_GetTeam(((SeasonTeamStatsMenu *)arg0)->unk2D88);
        if (n < *(s32 *)((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BA8)) {
            *(s32 *)((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BD4) = n;
        }
        SeasonTeamWordmark_SetTeam(((SeasonTeamStatsMenu *)arg0)->unk2D80, *(s32 *)((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BD4), 0);
        SeasonTeamWordmark_SetTeam(((SeasonTeamStatsMenu *)arg0)->unk2D84, *(s32 *)((u8 *)&((SeasonTeamStatsMenu *)arg0)->unk2BD4), 0);
        ((void (*)(void *, s32))SeasonTeamStatsMenu_SetStep)(arg0, ((SeasonTeamStatsMenu *)arg0)->unk2BDC);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Returns from team statistics to the previous screen. */
void SeasonTeamStatsMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
}
#pragma cplusplus on
extern "C" {
Place_56A988 SeasonLayout_GetPicturePosition(s32, s32);
Place_56A988 SeasonLayout_GetGridCellPosition(s32, s32 *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
void NumberText_SetAlign(void *, s32);
void *SeasonTeamWordmark_New(void *, s32, s32);
void *LeagueTeamNamePlate_New(void *, s32, s32, s32);
s32 LeagueTeam_GetTeamId(s32);
}
#pragma fp_contract off
/* builds the page */
extern "C" void SeasonTeamStatsMenu_BuildStatisticsViews(Screen_56A988 *self) {
    Place_56A988 places[4];
    for (s32 i = 0; i < 4; i++) {
        places[i] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, tabPlaces56A988[i]);
        self->tabs[i] = (Part_56A988 *)Picture_AddFromFileAt((void *)Screen_GetLayer(self, 12), FILE_season_team_stats,
            (void *)tabTexts56A988[i], places[i].x, places[i].y);
        Pane_SetRoot(self->tabs[i], 0);
        self->tabBacks[i] = (Part_56A988 *)Picture_AddFromFile(self->tabs[i], FILE_season_team_stats, tabBack56A988, 0);
        Pane_SetRoot(self->tabBacks[i], 0);
        self->tabBacks[i]->show(0);
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->tab = 0;
    } else {
        self->tab = 1;
        Pane_SetPos(self->tabs[1], &places[2]);
        Pane_SetPos(self->tabs[2], &places[3]);
        self->tabs[0]->show(0);
        self->tabs[3]->show(0);
    }
    self->cursor = (Part_56A988 *)CursorFrame_New((void *)Screen_GetLayer(self, 12), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_FitPictureFromFile(self->cursor, FILE_season_team_stats, tabBack56A988, 1);
    Pane_SetPos(self->cursor, Pane_GetPos(self->tabs[self->tab]));
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->menu = (Part_56A988 *)SeasonTeamPicker_New(self, (void *)Screen_GetLayer(self, 12), 15);
        TeamPicker_SetPos(self->menu, &SeasonLayout_GetPicturePosition(FILE_season_team_stats, menuPlace56A988));
        SeasonTeamPicker_AddAllTeams(self->menu);
        self->shown = Season_GetUserTeam();
        SeasonTeamPicker_SetTeam(self->menu, self->player);
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->pagePlace = SeasonLayout_GetPicturePosition(FILE_season_team_stats, pagePlaces56A988[0]);
    } else {
        self->pagePlace = SeasonLayout_GetPicturePosition(FILE_season_team_stats, pagePlaces56A988[1]);
    }
    self->pages[0] = (Part_56A988 *)Window_New((void *)Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[0], 0);
    Pane_SetPos(self->pages[0], &self->pagePlace);
    Window_AddPanelByPair(self->pages[0], FILE_season_team_stats, batFrames56A988[0], 0, 4);
    Window_AddPanelByPair(self->pages[0], FILE_season_team_stats, batFrames56A988[1], 1, 0);
    for (s32 i = 0; batTexts56A988[i] != 0; i++) {
        Window_AddText(self->pages[0], FILE_season_team_stats, batTexts56A988[i], 0, 0);
    }
    for (s32 i = 0; i <= 5; i++) {
        self->bat[i] = (Part_56A988 *)NumberText_Create(self->pages[0], 0, 0x10);
        Pane_SetRoot(self->bat[i], 0);
        Pane_SetPos(self->bat[i], &SeasonLayout_GetPicturePosition(FILE_season_team_stats, batPlaces56A988[i]));
        NumberText_SetAlign(self->bat[i], 1);
        NumberText_SetValue(self->bat[i], -1, 1, 0);
    }
    for (s32 i = 6, n = 0; i < 22; n++, i++) {
        Place_56A988 place = SeasonLayout_GetGridCellPosition(FILE_season_team_stats, batStep56A988, n, 2);
        self->bat[i] = (Part_56A988 *)NumberText_Create(self->pages[0], 0, 0x10);
        Pane_SetRoot(self->bat[i], 0);
        Pane_SetPos(self->bat[i], &place);
        NumberText_SetAlign(self->bat[i], 1);
        NumberText_SetValue(self->bat[i], -1, 1, 0);
    }
    self->pages[1] = (Part_56A988 *)Window_New((void *)Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[1], 0);
    Pane_SetPos(self->pages[1], &self->pagePlace);
    Window_AddPanelByPair(self->pages[1], FILE_season_team_stats, armFrames56A988[0], 0, 0);
    Window_AddPanelByPair(self->pages[1], FILE_season_team_stats, armFrames56A988[1], 1, 0);
    s32 seasonText = 0;
    s32 text = 0;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        for (; armTexts56A988[text] != 0; text++) {
            Window_AddText(self->pages[1], FILE_season_team_stats, armTexts56A988[text], 0, 0);
        }
    } else {
        for (; armTextsSeason56A988[seasonText] != 0; seasonText++) {
            Window_AddText(self->pages[1], FILE_season_team_stats, armTextsSeason56A988[seasonText], 0, 0);
        }
    }
    for (s32 i = 0; i <= 4; i++) {
        self->arm[i] = (Part_56A988 *)NumberText_Create(self->pages[1], 0, 0x10);
        Pane_SetRoot(self->arm[i], 0);
        Pane_SetPos(self->arm[i], &SeasonLayout_GetPicturePosition(FILE_season_team_stats, armPlaces56A988[i]));
        NumberText_SetAlign(self->arm[i], 1);
        NumberText_SetValue(self->arm[i], -1, 1, 0);
    }
    Place_56A988 cells[4];
    for (s32 i = 0; i < 4; i++) {
        cells[i] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, armStep56A988[i]);
    }
    for (s32 i = 5, n = 0; i < 20; n++, i++) {
        Place_56A988 place = cells[n % 3];
        place.y += n / 3 * (cells[3].y - cells[0].y);
        self->arm[i] = (Part_56A988 *)NumberText_Create(self->pages[1], 0, 0x10);
        Pane_SetRoot(self->arm[i], 0);
        Pane_SetPos(self->arm[i], &place);
        NumberText_SetAlign(self->arm[i], 1);
        NumberText_SetValue(self->arm[i], -1, 1, 0);
    }
    if (Match_IsLeagueMode()) {
        self->arm[6]->show(0);
        self->arm[9]->show(0);
        self->arm[12]->show(0);
        self->arm[15]->show(0);
        self->arm[18]->show(0);
        cells[0] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, armShift56A988);
        Pane_SetX(self->arm[7], cells[0].x);
        Pane_SetX(self->arm[10], cells[0].x);
        Pane_SetX(self->arm[13], cells[0].x);
        Pane_SetX(self->arm[16], cells[0].x);
        Pane_SetX(self->arm[19], cells[0].x);
    }
    Place_56A988 rolePlaces[2];
    Place_56A988 signPlace;
    rolePlaces[0] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, rolePlaces56A988[0]);
    rolePlaces[1] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, rolePlaces56A988[1]);
    Place_56A988 pitchPlace = SeasonLayout_GetPicturePosition(FILE_season_team_stats, roleShift56A988);
    for (s32 i = 0; i < 5; i++) {
        Place_56A988 place = rolePlaces[0];
        place.y += i * (rolePlaces[1].y - rolePlaces[0].y);
        if (Match_IsSeasonMode() || Match_IsLifeMode()) {
            self->roles[i] = (Part_56A988 *)SeasonTeamCell_New(self->pages[1], 0, 0);
            Pane_SetRoot(self->roles[i], 0);
            Pane_SetPos(self->roles[i], &place);
            SeasonTeamCell_SetTeam(self->roles[i], self->player, 2, 0);
            signPlace = SeasonLayout_GetPicturePosition(FILE_season_team_stats, signPlace56A988);
            signPlace.y += i * (rolePlaces[1].y - rolePlaces[0].y);
            self->signs[i] = (Part_56A988 *)Picture_AddFromFile(self->pages[1], FILE_season_team_stats, signTexts56A988[0], 0);
            Pane_SetRoot(self->signs[i], 0);
            Pane_SetPos(self->signs[i], &signPlace);
            Picture_SetAutoPos(self->signs[i], 0);
        } else if (Match_IsLeagueMode()) {
            place.x = pitchPlace.x;
            self->pitches[i] = (Part_56A988 *)LeagueTeamNamePlate_New(self->pages[1], 1, 0, 0);
            Pane_SetRoot(self->pitches[i], 0);
            Pane_SetPos(self->pitches[i], &place);
            LeagueTeamNamePlate_SetTeam(self->pitches[i], self->player);
            LeagueTeamNamePlate_SetBackByIndex(self->pitches[i], self->player);
        }
    }
    self->armHelp = (Part_56A988 *)SeasonTeamWordmark_New(self->pages[1], 3, 0);
    Pane_SetRoot(self->armHelp, 0);
    Pane_SetPos(self->armHelp, &SeasonLayout_GetPicturePosition(FILE_season_team_stats, armHelpPlace56A988));
    SeasonTeamWordmark_SetTeam(self->armHelp, self->player, 0);
    if (Match_IsLeagueMode()) {
        s32 kind = LeagueTeam_GetTeamId(self->player);
        if (kind == 0x1F || kind == 0x20) {
            Pane_AddY(self->armHelp, -15.0f);
        }
    }
    self->pages[2] = (Part_56A988 *)Window_New((void *)Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[2], 0);
    Pane_SetPos(self->pages[2], &self->pagePlace);
    Window_AddPanelByPair(self->pages[2], FILE_season_team_stats, gameFrames56A988[0], 0, 3);
    Window_AddPanelByPair(self->pages[2], FILE_season_team_stats, gameFrames56A988[1], 1, 0);
    for (s32 i = 0; gameTexts56A988[i] != 0; i++) {
        Window_AddText(self->pages[2], FILE_season_team_stats, gameTexts56A988[i], 0, 0);
    }
    for (s32 i = 0; i < 15; i++) {
        self->game[i] = (Part_56A988 *)NumberText_Create(self->pages[2], 0, 0x10);
        Pane_SetRoot(self->game[i], 0);
        Pane_SetPos(self->game[i], &SeasonLayout_GetPicturePosition(FILE_season_team_stats, gamePlaces56A988[i]));
        NumberText_SetAlign(self->game[i], 1);
        NumberText_SetValue(self->game[i], -1, 1, 0);
    }
    self->gameHelp = (Part_56A988 *)SeasonTeamWordmark_New(self->pages[2], 3, 0);
    Pane_SetRoot(self->gameHelp, 0);
    Pane_SetPos(self->gameHelp, &SeasonLayout_GetPicturePosition(FILE_season_team_stats, gameHelpPlace56A988));
    SeasonTeamWordmark_SetTeam(self->gameHelp, self->player, 0);
    if (Match_IsLeagueMode()) {
        s32 kind = LeagueTeam_GetTeamId(self->player);
        if (kind == 0x1F || kind == 0x20) {
            Pane_AddY(self->gameHelp, -15.0f);
        }
    }
    self->pages[3] = (Part_56A988 *)Window_New((void *)Screen_GetLayer(self, 11));
    Pane_SetRoot(self->pages[3], 0);
    Pane_SetPos(self->pages[3], &self->pagePlace);
    Window_AddPanelByPair(self->pages[3], FILE_season_team_stats, clubFrames56A988[0], 0, 2);
    Window_AddPanelByPair(self->pages[3], FILE_season_team_stats, clubFrames56A988[1], 1, 0);
    for (s32 i = 0; clubTexts56A988[i] != 0; i++) {
        Window_AddText(self->pages[3], FILE_season_team_stats, clubTexts56A988[i], 0, 0);
    }
    Place_56A988 last = SeasonLayout_GetPicturePosition(FILE_season_team_stats, clubPlaces56A988[5]);
    for (s32 i = 0; i < 6; i++) {
        Place_56A988 row[5];
        for (s32 j = 0; j < 5; j++) {
            row[j] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, clubPlaces56A988[j]);
            row[j].y += i * (last.y - row[j].y);
            self->club[i][j] = (Part_56A988 *)NumberText_Create(self->pages[3], 0, 0x10);
            Pane_SetRoot(self->club[i][j], 0);
            Pane_SetPos(self->club[i][j], &row[j]);
            NumberText_SetAlign(self->club[i][j], 1);
            NumberText_SetValue(self->club[i][j], -1, 1, 0);
        }
    }
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        self->pages[0]->show(1);
        self->pages[1]->show(0);
        self->pages[2]->show(0);
        self->pages[3]->show(0);
    } else {
        self->pages[0]->show(0);
        self->pages[1]->show(1);
        self->pages[2]->show(0);
        self->pages[3]->show(0);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

void *lbl_1_data_1497F8[78] = {
    0, 0, (void *)SeasonTeamStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonTeamStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonTeamStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonTeamStatsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonTeamStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonTeamStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonTeamStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonTeamStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
