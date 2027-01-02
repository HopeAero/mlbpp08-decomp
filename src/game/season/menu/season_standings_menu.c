/* SeasonStandingsMenu. Code from 0x568384 to 0x56A988 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/edit/stats_edit_menu.h"
#include "game/league/league_team_figures_menu.h"
#include "game/menu/head_to_head_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/menu/team_picker.h"
#include "game/season/season_setup_and_calendar.h"

/* Season Standings Menu: 0x7860 bytes. */
typedef struct SeasonStandingsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0x14];
    /* 2BAC */ void *userTeam;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ s32 unk2BBC;
    /* 2BC0 */ s32 unk2BC0;
    /* 2BC4 */ u8 pad2BC4[0x18];
    /* 2BDC */ u8 obj2BDC[0x18];
    /* 2BF4 */ u8 obj2BF4[0x48C0];
    /* 74B4 */ void *unk74B4;
    /* 74B8 */ u8 obj74B8[0x1C];
    /* 74D4 */ u8 obj74D4[0x1C];
    /* 74F0 */ u8 obj74F0[0xA8];
    /* 7598 */ u8 obj7598[0xA8];
    /* 7640 */ u8 obj7640[0x1C];
    /* 765C */ u8 obj765C[0x1C];
    /* 7678 */ void *unk7678;
    /* 767C */ void *unk767C;
    /* 7680 */ void *unk7680;
    /* 7684 */ void *unk7684;
    /* 7688 */ void *unk7688;
    /* 768C */ void *unk768C;
    /* 7690 */ u8 pad7690[0x14];
    /* 76A4 */ void *unk76A4;
    /* 76A8 */ u8 pad76A8[0x14];
    /* 76BC */ void *unk76BC;
    /* 76C0 */ u8 pad76C0[0x18];
    /* 76D8 */ void *unk76D8;
    /* 76DC */ u8 pad76DC[0x18];
    /* 76F4 */ u8 obj76F4[0xA8];
    /* 779C */ u8 obj779C[0xA8];
    /* 7844 */ u8 obj7844[0x8];
    /* 784C */ u8 obj784C[0x4];
    /* 7850 */ u8 pad7850[0x10];
} SeasonStandingsMenu;
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetEra(void *, u16, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern s32 TeamFigure_IsPlain(void *);
extern s32 TeamFigure_IsWorst(void *);
extern void Pane_SetPos(void *, void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void SeasonScreen_Init(void *);
extern s32 Screen_GetLayer(void *, s32);
extern void SeasonStandingsMenu_ShowSelectedStandingsView(void *, s32);
extern void fn_1_17308(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *SeasonStandingsMenu_Create(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_14348(void *);
void SeasonScreen_Build(void *);
void SeasonScreen_RequestCommonFiles(void *);
extern void Screen_Update(void *);
extern s32 Season_CountDivisionTeams(void *, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *lbl_1_data_1494E8[];
void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);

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
extern void Math_CopyVec4_F118(void *, const void *);
#pragma cplusplus on
struct Screen_568384;
extern "C" void SeasonStandingsMenu_BuildStandingsViews(Screen_568384 *);
#pragma cplusplus reset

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

extern "C" void Screen_SetState(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

/* Opens the division standings screen. */
void SeasonStandingsMenu_New(void *arg0) {
    void *p = Memory_New(0x7860);
    void *q = p ? SeasonStandingsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the division standings. */
void *SeasonStandingsMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    ((SeasonStandingsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_1494E8);
    p[0x2BA4 / 4] = 0;
    p[0x2BAC / 4] = 0;
    p[0x2BB0 / 4] = 0;
    p[0x2BB4 / 4] = 0;
    p[0x2BB8 / 4] = 0;
    p[0x2BBC / 4] = -1;
    p[0x2BC0 / 4] = 0;
    __construct_array(((SeasonStandingsMenu *)arg0)->obj2BF4, TeamFigureList_Create, TeamFigureList_Destroy, 0xC20, 6);
    p[0x74B4 / 4] = 0;
    p[0x7678 / 4] = 0;
    p[0x7684 / 4] = 0;
    p[0x7688 / 4] = 0;
    memset(((SeasonStandingsMenu *)arg0)->obj765C, 0, 0x1C);
    memset(((SeasonStandingsMenu *)arg0)->obj7640, 0, 0x1C);
    memset(((SeasonStandingsMenu *)arg0)->obj7844, 0, 8);
    memset(((SeasonStandingsMenu *)arg0)->obj784C, 0, 8);
    memset((u8 *)&((SeasonStandingsMenu *)arg0)->unk767C, 0, 8);
    memset(((SeasonStandingsMenu *)arg0)->obj7598, 0, 0xA8);
    memset(((SeasonStandingsMenu *)arg0)->obj74F0, 0, 0xA8);
    memset(((SeasonStandingsMenu *)arg0)->obj74D4, 0, 0x1C);
    memset(((SeasonStandingsMenu *)arg0)->obj74B8, 0, 0x1C);
    memset((u8 *)&((SeasonStandingsMenu *)arg0)->unk76A4, 0, 0x18);
    memset((u8 *)&((SeasonStandingsMenu *)arg0)->unk768C, 0, 0x18);
    memset((u8 *)&((SeasonStandingsMenu *)arg0)->unk76D8, 0, 0x1C);
    memset((u8 *)&((SeasonStandingsMenu *)arg0)->unk76BC, 0, 0x1C);
    memset(((SeasonStandingsMenu *)arg0)->obj779C, 0, 0xA8);
    memset(((SeasonStandingsMenu *)arg0)->obj76F4, 0, 0xA8);
    return arg0;
}

/* Cleans up the division standings screen when it closes. */
void *SeasonStandingsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonStandingsMenu *)arg0)->obj2BF4, TeamFigureList_Destroy, 0xC20, 6);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Obj5685D0 { virtual ~Obj5685D0(); };
typedef Obj5685D0 *P5685D0;
struct Self5685D0 {
    u8 p0[0x74b4];
    P5685D0 a;
    P5685D0 b[7];
    P5685D0 c[7];
    P5685D0 d[7][6];
    P5685D0 e[7][6];
    P5685D0 f[7];
    P5685D0 g[7];
    u32 pad;
    P5685D0 h[2];
    P5685D0 i1;
    P5685D0 i2;
    P5685D0 j[6];
    P5685D0 k[6];
    P5685D0 l[7];
    P5685D0 m[7];
    P5685D0 n[7][6];
    P5685D0 o[7][6];
    P5685D0 p[2];
    P5685D0 q[2];
};
/* Clears the controls and pictures from the division standings screen. */
extern "C" void SeasonStandingsMenu_Release(Self5685D0 *self) {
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
    for (i = 0; i < 7; i++) {
        if (self->f[i]) {
            delete self->f[i];
            self->f[i] = 0;
        }
        if (self->g[i]) {
            delete self->g[i];
            self->g[i] = 0;
        }
        if (self->l[i]) {
            delete self->l[i];
            self->l[i] = 0;
        }
        if (self->m[i]) {
            delete self->m[i];
            self->m[i] = 0;
        }
        for (j = 0; j < 6; j++) {
            if (self->d[i][j]) {
                delete self->d[i][j];
                self->d[i][j] = 0;
            }
            if (self->n[i][j]) {
                delete self->n[i][j];
                self->n[i][j] = 0;
            }
        }
        for (j = 0; j < 6; j++) {
            if (self->e[i][j]) {
                delete self->e[i][j];
                self->e[i][j] = 0;
            }
            if (self->o[i][j]) {
                delete self->o[i][j];
                self->o[i][j] = 0;
            }
        }
        if (self->b[i]) {
            delete self->b[i];
            self->b[i] = 0;
        }
        if (self->c[i]) {
            delete self->c[i];
            self->c[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (self->j[i]) {
            delete self->j[i];
            self->j[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (self->k[i]) {
            delete self->k[i];
            self->k[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->p[i]) {
            delete self->p[i];
            self->p[i] = 0;
        }
        if (self->q[i]) {
            delete self->q[i];
            self->q[i] = 0;
        }
        if (self->h[i]) {
            delete self->h[i];
            self->h[i] = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the division standings. */
extern "C" void SeasonStandingsMenu_StartEnter(SeasonStandingsMenu *self) {
    u8 *p;
    s32 v;
    s32 i;
    fn_1_14348((u8 *)self);
    (((Unk56093C *)((SeasonStandingsMenu *)self)->unk74B4))->vf10(0);
    v = *(s32 *)(((SeasonStandingsMenu *)self)->obj2BDC + self->unk2BB4 * 0xC + self->unk2BB8 * 4);
    p = ((u8 *)self);
    for (i = 0; i < 7; i++) {
        (*(Unk56093C **)(p + 0x76BC))->vf10(v > i);
        (*(Unk56093C **)(p + 0x76D8))->vf10(0);
        p += 4;
    }
    (((Unk56093C *)((SeasonStandingsMenu *)self)->unk767C))->vf10(1);
    (((Unk56093C *)((SeasonStandingsMenu *)self)->unk7680))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonStandingsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Unk56093C *)((SeasonStandingsMenu *)arg0)->unk74B4))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts leaving the division standings. */
extern "C" void SeasonStandingsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (((Unk56093C *)((SeasonStandingsMenu *)arg0)->unk74B4))->vf10(0);
}
#pragma cplusplus reset
extern const s32 lbl_1_rodata_39D50[];
const s32 lbl_1_rodata_39D50[3] = { FILE_season_player_stats_team, FILE_env_teamname, 0 };
/* Loads the resources for the division standings screen. */
void SeasonStandingsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39D50), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
s32 title568384 = 0x400001B0;
s32 tabTexts568384[2] = { 0x40000264, 0x4000021C };
s32 tabBack568384 = 0x400002AC;
s32 hitBacks568384[6] = { 0x4003133C, 0x40031384, 0x4003121C, 0x40031264, 0x400312AC, 0x400312F4 };
s32 pitchBacks568384[6] = { 0x40010A9C, 0x40010AE4, 0x4001097C, 0x400109C4, 0x40010A0C, 0x40010A54 };
s32 hitHead568384 = 0x400315FC;
s32 pitchHead568384 = 0x40010D5C;
s32 tabPlaces568384[2] = { 0x40000058, 0x40000060 };
s32 menuPlace568384 = 0x40000054;
s32 pagePlace568384 = 0x40000050;
s32 hitPlaces568384[7] = { 0x40030E30, 0x40030E34, 0x40030E38, 0x40030E3C, 0x40030E40, 0x40030E44, 0x40030E48 };
s32 pitchPlaces568384[7] = { 0x40010590, 0x40010594, 0x40010598, 0x4001059C, 0x400105A0, 0x400105A4, 0x400105A8 };
s32 hitCells568384[7] = { 0x40030E4C, 0x40030E50, 0x40030E54, 0x40030E58, 0x40030E5C, 0x40030E60, 0x40030E64 };
s32 hitRanks568384[2] = { 0x40030E68, 0x40030E6C };
s32 pitchCells568384[7] = { 0x400105AC, 0x400105B0, 0x400105B4, 0x400105B8, 0x400105BC, 0x400105C0, 0x400105C4 };
s32 pitchRanks568384[2] = { 0x400105C8, 0x400105CC };
s32 pitchNames568384[2] = { 0x400105D0, 0x400105D4 };
s32 hitNames568384[2] = { 0x40030E70, 0x40030E74 };
typedef struct T568B4C { u8 pad[0x2bc4]; s32 a[2][3]; s32 b[2][3]; } T568B4C;
/* Opens the standings on the user's division. */
void SeasonStandingsMenu_Build(u8 *self) {
    void SeasonStandingsMenu_FillPitchingRows(void *arg0);
    void SeasonStandingsMenu_FillBattingRows(void *arg0);
    void SeasonStandingsMenu_SetStep(void *arg0, s32 arg1);
    s32 Season_GetLastSeasonIndex(void *);
    u32 i;
    u32 j;
    SeasonScreen_Build(self);
    Screen_AddTitle(self, FILE_season_player_stats_team, title568384);
    ((SeasonStandingsMenu *)self)->userTeam = Season_GetUserTeam();
    ((void (*)(void *, void *, void *))Team_GetLeagueAndDivision)(((SeasonStandingsMenu *)self)->userTeam, (u8 *)&((SeasonStandingsMenu *)self)->vtable + OFFSET_OF(SeasonStandingsMenu, unk2BB4), (u8 *)&((SeasonStandingsMenu *)self)->vtable + OFFSET_OF(SeasonStandingsMenu, unk2BB8));
    if (((SeasonStandingsMenu *)self)->unk2BB4 == 0) {
        switch (((SeasonStandingsMenu *)self)->unk2BB8) {
        case 0:
            ((SeasonStandingsMenu *)self)->unk2BB0 = 0x22;
            break;
        case 1:
            ((SeasonStandingsMenu *)self)->unk2BB0 = 0x23;
            break;
        case 2:
            ((SeasonStandingsMenu *)self)->unk2BB0 = 0x24;
            break;
        }
    } else if (((SeasonStandingsMenu *)self)->unk2BB4 == 1) {
        switch (((SeasonStandingsMenu *)self)->unk2BB8) {
        case 0:
            ((SeasonStandingsMenu *)self)->unk2BB0 = 0x26;
            break;
        case 1:
            ((SeasonStandingsMenu *)self)->unk2BB0 = 0x27;
            break;
        case 2:
            ((SeasonStandingsMenu *)self)->unk2BB0 = 0x28;
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            ((T568B4C *)self)->a[(u8)i][(u8)j] = (s32)Standings_GetDivisionRow((void *)((u8)((s32 (*)(void *))Season_GetLastSeasonIndex)(Season_GetCalendar())), (u8)i, (u8)j);
            ((T568B4C *)self)->b[(u8)i][(u8)j] = Season_CountDivisionTeams((void *)((u8)i), (u8)j);
        }
    }
    SeasonStandingsMenu_BuildStandingsViews((struct Screen_568384 *)self);
    SeasonStandingsMenu_FillPitchingRows(self);
    SeasonStandingsMenu_FillBattingRows(self);
    SeasonStandingsMenu_ShowSelectedStandingsView(self, 0);
    SeasonStandingsMenu_SetStep(self, 0);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
/* Updates the division standings screen as it runs. */
extern "C" void SeasonStandingsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the standings and its selection frame. */
extern "C" void SeasonStandingsMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (((Unk56093C *)((SeasonStandingsMenu *)arg0)->unk74B4))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes the requested standings view while the screen is hidden. */
extern "C" void SeasonStandingsMenu_ShowHiddenStandingsTab(s32 arg0) {
    s32 i;
    fn_1_230DD0((void *)arg0);
    (((Obj5712E4 *)((SeasonStandingsMenu *)arg0)->unk74B4))->vf10(0);
    SeasonStandingsMenu_ShowSelectedStandingsView((void *)arg0, ((SeasonStandingsMenu *)arg0)->unk2BC0);
    for (i = 0; i < 2; i++) {
        if (i == ((SeasonStandingsMenu *)arg0)->unk2BC0) {
            (*(Obj5712E4 * *)((u8 *)&((SeasonStandingsMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonStandingsMenu, unk767C)))->vf10(1);
        } else {
            (*(Obj5712E4 * *)((u8 *)&((SeasonStandingsMenu *)arg0)->vtable + i * 4 + OFFSET_OF(SeasonStandingsMenu, unk767C)))->vf10(0);
        }
    }
}
#pragma cplusplus reset

void SeasonStandingsMenu_InstallStepMethod(void *, Unk55CDA8 *);
#pragma cplusplus on
/* Brings the standings back after changing the view. */
extern "C" void SeasonStandingsMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (((Unk56093C *)((SeasonStandingsMenu *)arg0)->unk74B4))->vf10(0);
}
#pragma cplusplus reset

extern void SeasonStandingsMenu_SetStep(void *, s32);
#pragma cplusplus on
extern "C" void SeasonStandingsMenu_HandleTabInput(Screen_568384 *self);
extern "C" void SeasonStandingsMenu_RefreshAfterTeamChange(SeasonStandingsMenu *);
extern "C" void SeasonStandingsMenu_GoBack(void *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_39D5C[9] = {
    0, (void *)-1, (void *)SeasonStandingsMenu_HandleTabInput, 0, (void *)-1,
    (void *)SeasonStandingsMenu_RefreshAfterTeamChange, 0, (void *)-1, (void *)SeasonStandingsMenu_GoBack
};
#pragma cplusplus reset
/* Selects the active step for the division standings. */
void SeasonStandingsMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    ((SeasonStandingsMenu *)arg0)->unk2BBC = arg1;
    tbl = *(Unk5609EC *)lbl_1_rodata_39D5C;
    sel = tbl.e[arg1];
    SeasonStandingsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the division standings. */
void SeasonStandingsMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)(((SeasonStandingsMenu *)arg0)->obj2B98);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}
#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class Widget_5690A8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Rec_5690A8 { u8 pad[0xC20]; };
struct Obj_5690A8 {
    u8 unk0[0x2BB4];
    s32 row;
    s32 col;
    u8 unk2BBC[8];
    s32 *list[2][3];
    s32 count[2][3];
    Rec_5690A8 rec[2][3];
    u8 unk74B4[0x765C - 0x74B4];
    void *label[9];
    Widget_5690A8 *cursor;
    u8 unk7684[0x76D8 - 0x7684];
    Widget_5690A8 *line[7];
};
extern "C" {
void TeamFigureList_Fill(u8 *, s32, void *, s32);
s32 StandingsRow_GetTeam(void *);
u8 *TeamFigureRow_GetFigure(void *, s32);
void SeasonStandingsMenu_DrawBattingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3);
}
#pragma dont_inline on
#pragma cplusplus on
/* the ranking page of a team: batters or pitchers, seven rows with six numbers each */
struct Part_568384 {
    virtual ~Part_568384();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_568384 {
    f32 x, y, z, w;
    Point_568384() { Math_ClearVec4(this); }
    Point_568384(const Point_568384 &other) { Math_CopyPoint(this, &other); }
    Point_568384 &operator=(const Point_568384 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_568384 Place_568384 __attribute__((aligned(16)));
struct Screen_568384 {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 tab;                         /* 0x2BA4 */
    u8 pad2BA8[8];
    s32 team;                        /* 0x2BB0 */
    u8 pad2BB4[0xC];
    s32 shown;                       /* 0x2BC0 */
    u8 pad2BC4[0x74B4 - 0x2BC4];
    Part_568384 *cursor;             /* 0x74B4 */
    Part_568384 *hitRanks[7];        /* 0x74B8 */
    Part_568384 *pitchRanks[7];      /* 0x74D4 */
    Part_568384 *hitCells[7][6];     /* 0x74F0 */
    Part_568384 *pitchCells[7][6];   /* 0x7598 */
    Part_568384 *hitNames[7];        /* 0x7640 */
    Part_568384 *pitchNames[7];      /* 0x765C */
    Part_568384 *menu;               /* 0x7678 */
    Part_568384 *hitHead;            /* 0x767C */
    Part_568384 *pitchHead;          /* 0x7680 */
    Part_568384 *hitTitle;           /* 0x7684 */
    Part_568384 *pitchTitle;         /* 0x7688 */
    Part_568384 *hitMarks[6];        /* 0x768C */
    Part_568384 *pitchMarks[6];      /* 0x76A4 */
    Part_568384 *hitRows[7];         /* 0x76BC */
    Part_568384 *pitchRows[7];       /* 0x76D8 */
    Part_568384 *hitBacks[7][6];     /* 0x76F4 */
    Part_568384 *pitchBacks[7][6];   /* 0x779C */
    Part_568384 *tabs[2];            /* 0x7844 */
    Part_568384 *tabBacks[2];        /* 0x784C */
};
extern "C" Place_568384 SeasonLayout_GetPicturePosition(s32, s32);
#pragma dont_inline on
/* left and right move the cursor between the two tabs, A shows the one under it */
extern "C" void SeasonStandingsMenu_HandleTabInput(Screen_568384 *self) {
    self->cursor->show(1);
    if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--self->tab < 0) {
            self->tab = 1;
        }
        Pane_SetPos(self->cursor, &SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, tabPlaces568384[self->tab]));
    } else if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++self->tab == 2) {
            self->tab = 0;
        }
        Pane_SetPos(self->cursor, &SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, tabPlaces568384[self->tab]));
    } else if (Input_IsAcceptPressed(0)) {
        s32 tab = self->tab;
        if (self->shown != tab) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->shown = tab;
            Screen_SetState(self, 12);
        }
    } else if (TeamPicker_HandleInput(self->menu)) {
        SeasonStandingsMenu_SetStep(self, 1);
    } else if (Input_IsCancelPressed(0)) {
        SeasonStandingsMenu_SetStep(self, 2);
    }
}
#pragma dont_inline reset
#pragma dont_inline reset

extern "C" void SeasonStandingsMenu_FillBattingRows(void *arg0) {
    s32 n; s32 i; Obj_5690A8 *self = (Obj_5690A8 *)arg0;
    self->cursor->v10(1);
    n = self->count[self->row][self->col];
    TeamFigureList_Fill((u8 *)self->list[self->row][self->col], n, &self->rec[self->row][self->col], 1);
    for (i = 0; i < 7; i++) {
        if (i < n) {
            SeasonTeamCell_SetTeam(self->label[i], StandingsRow_GetTeam(&self->list[self->row][self->col][i]), 2, 0);
            self->line[i]->v10(1);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 0), 0, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 1), 1, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 2), 2, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 3), 3, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 4), 4, i);
            SeasonStandingsMenu_DrawBattingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 5), 5, i);
        } else {
            self->line[i]->v10(0);
        }
    }
}
#pragma pop

/* Shows batting numbers in one standings row. */
void SeasonStandingsMenu_DrawBattingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    void **slot;
    if (arg2 == 0) {
        slot = &((void *(*)[6])(((SeasonStandingsMenu *)arg0)->obj7598))[arg3][arg2];
        NumberText_SetAverage(*slot, (u16)*(s32 *)((u8 *)arg1 + 4), 0);
    } else {
        slot = &((void *(*)[6])(((SeasonStandingsMenu *)arg0)->obj7598))[arg3][arg2];
        NumberText_SetValue(*slot, *(s32 *)((u8 *)arg1 + 4), 1, 0);
    }
    if (TeamFigure_IsPlain(arg1) != 0) {
        NumberText_ResetColor(*slot);
    } else if (TeamFigure_IsBest(arg1) != 0) {
        StandingsNumber_StyleHigherValue(*slot);
    } else if (TeamFigure_IsWorst(arg1) != 0) {
        StandingsNumber_StyleLowerValue(*slot);
    }
}
#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class Widget_569410 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Rec_569410 { u8 pad[0xC20]; };
struct Obj_569410 {
    u8 unk0[0x2BB4];
    s32 row;
    s32 col;
    u8 unk2BBC[8];
    s32 *list[2][3];
    s32 count[2][3];
    Rec_569410 rec[2][3];
    u8 unk74B4[0x7640 - 0x74B4];
    void *label[15];
    Widget_569410 *cursor;
    u8 unk7680[0x76BC - 0x7680];
    Widget_569410 *line[7];
};
extern "C" {
void SeasonStandingsMenu_DrawPitchingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3);
}
extern "C" void SeasonStandingsMenu_FillPitchingRows(void *arg0) {
    s32 n; s32 i; Obj_569410 *self = (Obj_569410 *)arg0;
    self->cursor->v10(1);
    n = self->count[self->row][self->col];
    TeamFigureList_Fill((u8 *)self->list[self->row][self->col], n, &self->rec[self->row][self->col], 0);
    for (i = 0; i < 7; i++) {
        if (i < n) {
            SeasonTeamCell_SetTeam(self->label[i], StandingsRow_GetTeam(&self->list[self->row][self->col][i]), 2, 0);
            self->line[i]->v10(1);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 0), 0, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 1), 1, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 2), 2, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 3), 3, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 4), 4, i);
            SeasonStandingsMenu_DrawPitchingFigures((u8 *)self, TeamFigureRow_GetFigure(TeamFigureList_GetRow(&self->rec[self->row][self->col], i), 5), 5, i);
        } else {
            self->line[i]->v10(0);
        }
    }
}
#pragma pop

/* Shows pitching numbers in one standings row. */
void SeasonStandingsMenu_DrawPitchingFigures(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    void **slot;
    if (arg2 == 0) {
        slot = &((void *(*)[6])(((SeasonStandingsMenu *)arg0)->obj74F0))[arg3][arg2];
        NumberText_SetEra(*slot, (u16)*(s32 *)((u8 *)arg1 + 4), 0);
    } else {
        slot = &((void *(*)[6])(((SeasonStandingsMenu *)arg0)->obj74F0))[arg3][arg2];
        NumberText_SetValue(*slot, *(s32 *)((u8 *)arg1 + 4), 1, 0);
    }
    if (TeamFigure_IsPlain(arg1) != 0) {
        NumberText_ResetColor(*slot);
    } else if (TeamFigure_IsBest(arg1) != 0) {
        StandingsNumber_StyleHigherValue(*slot);
    } else if (TeamFigure_IsWorst(arg1) != 0) {
        StandingsNumber_StyleLowerValue(*slot);
    }
}

#pragma dont_inline on
/* Refreshes the standings after changing the selected team group. */
void SeasonStandingsMenu_RefreshAfterTeamChange(SeasonStandingsMenu *self) {
    if (TeamPicker_IsMoving(self->unk7678) == 0) {
        s32 r = SeasonTeamPicker_GetTeam(self->unk7678);
        switch (r) {
        case 0x22:
            self->unk2BB4 = 0;
            self->unk2BB8 = 0;
            self->unk2BB0 = r;
            break;
        case 0x23:
            self->unk2BB4 = 0;
            self->unk2BB8 = 1;
            self->unk2BB0 = r;
            break;
        case 0x24:
            self->unk2BB4 = 0;
            self->unk2BB8 = 2;
            self->unk2BB0 = r;
            break;
        case 0x26:
            self->unk2BB4 = 1;
            self->unk2BB8 = 0;
            self->unk2BB0 = r;
            break;
        case 0x27:
            self->unk2BB4 = 1;
            self->unk2BB8 = 1;
            self->unk2BB0 = r;
            break;
        case 0x28:
            self->unk2BB4 = 1;
            self->unk2BB8 = 2;
            self->unk2BB0 = r;
            break;
        }
        SeasonStandingsMenu_ShowSelectedStandingsView((u8 *)self, self->unk2BC0);
        SeasonStandingsMenu_SetStep((u8 *)self, 0);
    }
}
#pragma dont_inline reset
/* Returns to the previous screen from the division standings. */
void SeasonStandingsMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
}

#pragma cplusplus on
extern "C" void SeasonStandingsMenu_FillPitchingRows(void *);
extern "C" void SeasonStandingsMenu_FillBattingRows(void *);
#pragma use_lmw_stmw on
/* Shows the controls belonging to the selected standings tab. */
extern "C" void SeasonStandingsMenu_ShowSelectedStandingsView(void *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    s32 first = arg1 == 0;
    s32 second = arg1 == 1;
    (((V55CB78 *)((SeasonStandingsMenu *)arg0)->unk7684))->vf10(first);
    (((V55CB78 *)((SeasonStandingsMenu *)arg0)->unk7688))->vf10(second);
    p = (u8 *)arg0;
    for (i = 0; i < 7; i++) {
        (((V55CB78 *)((SeasonStandingsMenu *)p)->unk76BC))->vf10(first);
        (((V55CB78 *)((SeasonStandingsMenu *)p)->unk76D8))->vf10(second);
        p += 4;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 6; i++) {
        (((V55CB78 *)((SeasonStandingsMenu *)p)->unk768C))->vf10(first);
        p += 4;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 6; i++) {
        (((V55CB78 *)((SeasonStandingsMenu *)p)->unk76A4))->vf10(second);
        p += 4;
    }
    if (first) {
        SeasonStandingsMenu_FillPitchingRows(arg0);
    } else if (second) {
        SeasonStandingsMenu_FillBattingRows(arg0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
Place_568384 Vec_Add(const Place_568384 &, const Place_568384 &);
Place_568384 Vec_Subtract(const Place_568384 &, const Place_568384 &);
Place_568384 Vec_Scale(const Place_568384 &, f32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
}
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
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

/* builds the page */
extern "C" void SeasonStandingsMenu_BuildStandingsViews(Screen_568384 *self) {
    Place_568384 first, cell, step, rowStep, rank, rankStep, number, numberStep, name, nameStep;
    for (s32 i = 0; i < 2; i++) {
        Place_568384 place;
        place = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, tabPlaces568384[i]);
        self->tabs[i] = (Part_568384 *)Picture_AddFromFileAt((void *)Screen_GetLayer(self, 12),
            FILE_season_player_stats_team, (void *)tabTexts568384[i], place.x, place.y);
        Pane_SetRoot(self->tabs[i], 0);
        self->tabBacks[i] = (Part_568384 *)Picture_AddFromFileAt((void *)Screen_GetLayer(self, 12),
            FILE_season_player_stats_team, (void *)tabBack568384, place.x, place.y);
        Pane_SetRoot(self->tabBacks[i], 0);
        self->tabBacks[i]->show(0);
    }
    self->cursor = (Part_568384 *)CursorFrame_New((void *)Screen_GetLayer(self, 12), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_FitPictureFromFile(self->cursor, FILE_season_player_stats_team, tabBack568384, 1);
    Pane_SetPos(self->cursor, Pane_GetPos(self->tabs[self->tab]));
    self->menu = (Part_568384 *)SeasonTeamPicker_New(self, (void *)Screen_GetLayer(self, 12), 15);
    TeamPicker_SetPos(self->menu, &SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, menuPlace568384));
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x22);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x23);
    SeasonTeamPicker_AddToLeague(self->menu, 0, 0x24);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x26);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x27);
    SeasonTeamPicker_AddToLeague(self->menu, 1, 0x28);
    SeasonTeamPicker_SetTeam(self->menu, self->team);
    Place_568384 page = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pagePlace568384);
    first = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[0]);
    cell = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[1]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[2]), cell);
    self->pitchTitle = (Part_568384 *)Picture_AddFromFile((void *)Screen_GetLayer(self, 10),
        FILE_season_player_stats_team, pitchBacks568384[0], 0);
    Pane_SetRoot(self->pitchTitle, 0);
    Pane_SetPos(self->pitchTitle, &Vec_Add(page, first));
    for (s32 i = 0; i < 6; i++) {
        self->pitchMarks[i] = (Part_568384 *)Picture_AddFromFile((void *)Screen_GetLayer(self, 10),
            FILE_season_player_stats_team, pitchBacks568384[1], 0);
        Pane_SetRoot(self->pitchMarks[i], 0);
        Pane_SetPos(self->pitchMarks[i], &Vec_Add(Vec_Add(page, cell), Vec_Scale(step, i)));
    }
    self->pitchHead = (Part_568384 *)Window_New((void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(self->pitchHead, 0);
    Pane_SetPos(self->pitchHead, &page);
    Window_AddText(self->pitchHead, FILE_season_player_stats_team, pitchHead568384, 0, 0);
    self->pitchHead->show(0);
    first = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[3]);
    cell = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[4]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[5]), cell);
    rowStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchPlaces568384[6]), first);
    rank = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchRanks568384[0]);
    rankStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchRanks568384[1]), rank);
    number = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchCells568384[0]);
    numberStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchCells568384[6]), number);
    name = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchNames568384[0]);
    nameStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchNames568384[1]), name);
    for (s32 i = 0; i < 7; i++) {
        s32 layer = i % 2 ? 10 : 9;
        s32 kind = i % 2 ? 4 : 2;
        Place_568384 row = Vec_Add(first, Vec_Scale(rowStep, i));
        self->pitchRows[i] = (Part_568384 *)Picture_AddFromFile((void *)Screen_GetLayer(self, layer),
            FILE_season_player_stats_team, pitchBacks568384[kind], 0);
        Pane_SetRoot(self->pitchRows[i], 0);
        Pane_SetPos(self->pitchRows[i], &Vec_Add(page, row));
        self->pitchRanks[i] = (Part_568384 *)NumberText_Create(self->pitchRows[i], 6, 0x10);
        Pane_SetRoot(self->pitchRanks[i], 0);
        NumberText_SetAlign(self->pitchRanks[i], 1);
        NumberText_SetValue(self->pitchRanks[i], i + 1, 1, 0);
        Pane_SetPos(self->pitchRanks[i], &Vec_Subtract(Vec_Add(rank, Vec_Scale(rankStep, i)), row));
        if (i == 0) NumberText_SetColor(self->pitchRanks[i], 1);
        self->pitchNames[i] = (Part_568384 *)SeasonTeamCell_New(self->pitchRows[i], 0, 0);
        Pane_SetRoot(self->pitchNames[i], 0);
        Pane_SetPos(self->pitchNames[i], &Vec_Subtract(Vec_Add(name, Vec_Scale(nameStep, i)), row));
        SeasonTeamCell_SetTeam(self->pitchNames[i], 0, 2, 0);
        for (s32 j = 0; j < 6; j++) {
            self->pitchBacks[i][j] = (Part_568384 *)Picture_AddFromFile(self->pitchRows[i],
                FILE_season_player_stats_team, pitchBacks568384[kind + 1], 0);
            Pane_SetRoot(self->pitchBacks[i][j], 0);
            Pane_SetPos(self->pitchBacks[i][j], &Vec_Subtract(Vec_Add(cell, Vec_Scale(step, j)), first));
            self->pitchCells[i][j] = (Part_568384 *)NumberText_Create(self->pitchRows[i], 0, 0x10);
            Pane_SetRoot(self->pitchCells[i][j], 0);
            NumberText_SetAlign(self->pitchCells[i][j], 1);
            NumberText_SetValue(self->pitchCells[i][j], i * 6 + j, 1, 0);
            Place_568384 place = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, pitchCells568384[j % 6]);
            Pane_SetPos(self->pitchCells[i][j], &Vec_Subtract(Vec_Add(place, Vec_Scale(numberStep, i)), row));
        }
    }
    first = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[0]);
    cell = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[1]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[2]), cell);
    self->hitTitle = (Part_568384 *)Picture_AddFromFile((void *)Screen_GetLayer(self, 10),
        FILE_season_player_stats_team, hitBacks568384[0], 0);
    Pane_SetRoot(self->hitTitle, 0);
    Pane_SetPos(self->hitTitle, &Vec_Add(page, first));
    for (s32 i = 0; i < 6; i++) {
        self->hitMarks[i] = (Part_568384 *)Picture_AddFromFile((void *)Screen_GetLayer(self, 10),
            FILE_season_player_stats_team, hitBacks568384[1], 0);
        Pane_SetRoot(self->hitMarks[i], 0);
        Pane_SetPos(self->hitMarks[i], &Vec_Add(Vec_Add(page, cell), Vec_Scale(step, i)));
    }
    self->hitHead = (Part_568384 *)Window_New((void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(self->hitHead, 0);
    Pane_SetPos(self->hitHead, &page);
    Window_AddText(self->hitHead, FILE_season_player_stats_team, hitHead568384, 0, 0);
    self->hitHead->show(0);
    first = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[3]);
    cell = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[4]);
    step = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[5]), cell);
    rowStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitPlaces568384[6]), first);
    rank = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitRanks568384[0]);
    rankStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitRanks568384[1]), rank);
    number = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitCells568384[0]);
    numberStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitCells568384[6]), number);
    name = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitNames568384[0]);
    nameStep = Vec_Subtract(SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitNames568384[1]), name);
    for (s32 i = 0; i < 7; i++) {
        s32 layer = i % 2 ? 10 : 9;
        s32 kind = i % 2 ? 4 : 2;
        Place_568384 row = Vec_Add(first, Vec_Scale(rowStep, i));
        self->hitRows[i] = (Part_568384 *)Picture_AddFromFile((void *)Screen_GetLayer(self, layer),
            FILE_season_player_stats_team, hitBacks568384[kind], 0);
        Pane_SetRoot(self->hitRows[i], 0);
        Pane_SetPos(self->hitRows[i], &Vec_Add(page, row));
        self->hitRanks[i] = (Part_568384 *)NumberText_Create(self->hitRows[i], 6, 0x10);
        Pane_SetRoot(self->hitRanks[i], 0);
        NumberText_SetAlign(self->hitRanks[i], 1);
        NumberText_SetValue(self->hitRanks[i], i + 1, 1, 0);
        Pane_SetPos(self->hitRanks[i], &Vec_Subtract(Vec_Add(rank, Vec_Scale(rankStep, i)), row));
        if (i == 0) NumberText_SetColor(self->hitRanks[i], 1);
        self->hitNames[i] = (Part_568384 *)SeasonTeamCell_New(self->hitRows[i], 0, 0);
        Pane_SetRoot(self->hitNames[i], 0);
        Pane_SetPos(self->hitNames[i], &Vec_Subtract(Vec_Add(name, Vec_Scale(nameStep, i)), row));
        SeasonTeamCell_SetTeam(self->hitNames[i], 0, 2, 0);
        for (s32 j = 0; j < 6; j++) {
            self->hitBacks[i][j] = (Part_568384 *)Picture_AddFromFile(self->hitRows[i], FILE_season_player_stats_team,
                hitBacks568384[kind + 1], 0);
            Pane_SetRoot(self->hitBacks[i][j], 0);
            Pane_SetPos(self->hitBacks[i][j], &Vec_Subtract(Vec_Add(cell, Vec_Scale(step, j)), first));
            self->hitCells[i][j] = (Part_568384 *)NumberText_Create(self->hitRows[i], 0, 0x10);
            Pane_SetRoot(self->hitCells[i][j], 0);
            NumberText_SetAlign(self->hitCells[i][j], 1);
            NumberText_SetValue(self->hitCells[i][j], i * 6 + j, 1, 0);
            Place_568384 place = SeasonLayout_GetPicturePosition(FILE_season_player_stats_team, hitCells568384[j % 6]);
            Pane_SetPos(self->hitCells[i][j], &Vec_Subtract(Vec_Add(place, Vec_Scale(numberStep, i)), row));
        }
    }
}
#pragma cplusplus reset

void *lbl_1_data_1494E8[88] = {
    0, 0, (void *)SeasonStandingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonStandingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonStandingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonStandingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonStandingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)SeasonStandingsMenu_UpdateHide, (void *)SeasonStandingsMenu_ShowHiddenStandingsTab,
    (void *)SeasonStandingsMenu_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonStandingsMenu_StartEnter, (void *)fn_1_14344, (void *)SeasonStandingsMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)SeasonStandingsMenu_StartLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
