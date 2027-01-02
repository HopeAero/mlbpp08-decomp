/* SeasonEnding, SeasonEndingPostseasonHolder and SeasonEndingAwardsHolder. Code from 0x648348 to 0x649DB4 of ovl_main. */
#include "common.h"
#include "game/season/ui/season_ending_awards_panel_data.h"
#include "game/season/ui/season_ending_division_panel_data.h"
#include "game/season/menu/season_ending_postseason_panel_data.h"
#include "game/season/menu/season_ending_leaders_panel_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_ending.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/menu/shared_screens.h"
#include "game/season/ui/draft_board.h"
#include "game/season/ui/season_division_panel.h"
#include "game/season/ui/season_picture.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_ending_panels.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/season/season_dates.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/screen_shade.h"

/* Season Ending: 0x2E00 bytes. */
typedef struct SeasonEnding {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x120];
    /* 2CC8 */ s32 unk2CC8;
    /* 2CCC */ s32 unk2CCC;
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ s32 unk2CD4;
    /* 2CD8 */ u8 obj2CD8[0x70];
    /* 2D48 */ u8 obj2D48[0x4];
    /* 2D4C */ u8 obj2D4C[0x4];
    /* 2D50 */ u8 obj2D50[0x4];
    /* 2D54 */ u8 obj2D54[0x4];
    /* 2D58 */ u8 obj2D58[0x4];
    /* 2D5C */ u8 obj2D5C[0xC];
    /* 2D68 */ u8 obj2D68[0x4];
    /* 2D6C */ u8 obj2D6C[0x4];
    /* 2D70 */ u8 obj2D70[0x4];
    /* 2D74 */ u8 obj2D74[0x4];
    /* 2D78 */ u8 obj2D78[0x4];
    /* 2D7C */ u8 obj2D7C[0x4];
    /* 2D80 */ u8 obj2D80[0x10];
    /* 2D90 */ u8 obj2D90[0x18];
    /* 2DA8 */ u8 obj2DA8[0x18];
    /* 2DC0 */ u8 obj2DC0[0x8];
    /* 2DC8 */ u8 obj2DC8[0x8];
    /* 2DD0 */ u8 obj2DD0[0x8];
    /* 2DD8 */ u8 obj2DD8[0x8];
    /* 2DE0 */ u8 obj2DE0[0x8];
    /* 2DE8 */ u8 obj2DE8[0x4];
    /* 2DEC */ u8 obj2DEC[0x4];
    /* 2DF0 */ u8 obj2DF0[0xC];
    /* 2DFC */ u8 obj2DFC[0x4];
} SeasonEnding;

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern void Scene_HideBackground(void);
extern s32 Input_IsAcceptPressed(s32);
extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
#pragma cplusplus reset
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
#pragma cplusplus on
extern "C" void SeasonEndingShadeHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonEndingDivisionHolder_Replace(void *, void *);
#pragma cplusplus reset
extern s32 SeasonEndingDivisionPanel_GetHeight(void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
void *PictureHolder_Access(void *);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void SeasonScreen_Init(void *);
extern void fn_1_CC7C8(void *, s32);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void *PictureHolder_Destroy(void *, s32);
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void *Season_GetTeamStadium(void *);

extern void *WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void WindowHolder_Init(void *, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void SeasonScreen_Refresh(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);

#pragma dont_inline on
#pragma cplusplus  on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B647ED4;

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
extern void *lbl_1_data_1574D0[];
extern void NodeHolder_Init(void *, int);

void * SeasonEnding_Create(void * self_) {
    void SeasonEndingShadeHolder_Init(int* arg0, int arg1);
    void *SeasonEndingPostseasonHolder_Destroy(void *arg0, int arg1);
    void SeasonEndingPostseasonHolder_InitNull(void *arg0);
    void *SeasonEndingAwardsHolder_Destroy(void *arg0, int arg1);
    void SeasonEndingAwardsHolder_InitNull(void *arg0);
    void *SeasonEndingLeadersHolder_Destroy(void *arg0, int arg1);
    void SeasonEndingLeadersHolder_InitNull(void *arg0);
    void *SeasonEndingDivisionHolder_Destroy(void *arg0, int arg1);
    void SeasonEndingDivisionHolder_InitNull(void *arg0);
    u8 * self = (u8 *)self_;
    u8 *p;

    SeasonScreen_Create(self);
    *(u8 **)self = ((u8 *)lbl_1_data_1574D0);
    IntList_Create(((SeasonEnding *)self)->obj2BA8);
    ((SeasonEnding *)self)->unk2CD0 = 0;
    ((SeasonEnding *)self)->unk2CD4 = -1;
    p = ((SeasonEnding *)self)->obj2CD8;
    do {
        Math_ClearRect(p);
        p += 0x10;
    } while (p < ((SeasonEnding *)self)->obj2D48);
    NodeHolder_Init(((SeasonEnding *)self)->obj2D48, 0);
    __construct_array(((SeasonEnding *)self)->obj2D4C, (void *)NodeHolder_InitNull, (void *)Memory_DestroyHolder, 4, 7);
    WindowHolder_Init(((SeasonEnding *)self)->obj2D68, 0);
    __construct_array(((SeasonEnding *)self)->obj2D6C, (void *)PictureHolder_InitNull, (void *)PictureHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2D74, (void *)PictureHolder_InitNull, (void *)PictureHolder_Destroy, 4, 7);
    __construct_array(((SeasonEnding *)self)->obj2D90, (void *)PaletteWindowHolder_InitNull, (void *)PaletteWindowHolder_Destroy, 4, 6);
    __construct_array(((SeasonEnding *)self)->obj2DA8, (void *)SeasonEndingDivisionHolder_InitNull, (void *)SeasonEndingDivisionHolder_Destroy, 4, 6);
    __construct_array(((SeasonEnding *)self)->obj2DC0, (void *)PaletteWindowHolder_InitNull, (void *)PaletteWindowHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2DC8, (void *)SeasonEndingLeadersHolder_InitNull, (void *)SeasonEndingLeadersHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2DD0, (void *)PaletteWindowHolder_InitNull, (void *)PaletteWindowHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2DD8, (void *)SeasonEndingAwardsHolder_InitNull, (void *)SeasonEndingAwardsHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2DE0, (void *)WindowHolder_InitNull, (void *)WindowHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2DE8, (void *)PlayerRowHolder_InitNull, (void *)PlayerRowHolder_Destroy, 4, 2);
    __construct_array(((SeasonEnding *)self)->obj2DF0, (void *)SeasonEndingPostseasonHolder_InitNull, (void *)SeasonEndingPostseasonHolder_Destroy, 4, 3);
    SeasonEndingShadeHolder_Init((int *)(((SeasonEnding *)self)->obj2DFC), 0);
    return self;
}
#pragma dont_inline reset

void SeasonEndingPostseasonHolder_Init(int* arg0, int arg1);
void SeasonEndingAwardsHolder_Init(int* arg0, int arg1);
void SeasonEndingLeadersHolder_Init(int* arg0, int arg1);
void SeasonEndingDivisionHolder_Init(int* arg0, int arg1);

void SeasonEndingPostseasonHolder_InitNull(void *arg0) {
    SeasonEndingPostseasonHolder_Init(arg0, 0);
}

void SeasonEndingAwardsHolder_InitNull(void *arg0) {
    SeasonEndingAwardsHolder_Init(arg0, 0);
}

void SeasonEndingLeadersHolder_InitNull(void *arg0) {
    SeasonEndingLeadersHolder_Init(arg0, 0);
}

void SeasonEndingDivisionHolder_InitNull(void *arg0) {
    SeasonEndingDivisionHolder_Init(arg0, 0);
}

#pragma dont_inline on
extern void *IntList_Destroy(void *, s32);
void *SeasonEnding_Destroy(u8 *self, s32 flag) {
    void *SeasonEndingShadeHolder_Destroy(void *arg0, int arg1);
    void *SeasonEndingDivisionHolder_Destroy(void *arg0, int arg1);
    void *SeasonEndingLeadersHolder_Destroy(void *arg0, int arg1);
    void *SeasonEndingAwardsHolder_Destroy(void *arg0, int arg1);
    void *SeasonEndingPostseasonHolder_Destroy(void *arg0, int arg1);
    if (self != 0) {
        SeasonEndingShadeHolder_Destroy(((SeasonEnding *)self)->obj2DFC, -1);
        __destroy_arr(((SeasonEnding *)self)->obj2DF0, (void *)SeasonEndingPostseasonHolder_Destroy, 4, 3);
        __destroy_arr(((SeasonEnding *)self)->obj2DE8, (void *)PlayerRowHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonEnding *)self)->obj2DE0, (void *)WindowHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonEnding *)self)->obj2DD8, (void *)SeasonEndingAwardsHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonEnding *)self)->obj2DD0, (void *)PaletteWindowHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonEnding *)self)->obj2DC8, (void *)SeasonEndingLeadersHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonEnding *)self)->obj2DC0, (void *)PaletteWindowHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonEnding *)self)->obj2DA8, (void *)SeasonEndingDivisionHolder_Destroy, 4, 6);
        __destroy_arr(((SeasonEnding *)self)->obj2D90, (void *)PaletteWindowHolder_Destroy, 4, 6);
        __destroy_arr(((SeasonEnding *)self)->obj2D74, (void *)PictureHolder_Destroy, 4, 7);
        __destroy_arr(((SeasonEnding *)self)->obj2D6C, (void *)PictureHolder_Destroy, 4, 2);
        WindowHolder_Destroy(((SeasonEnding *)self)->obj2D68, -1);
        __destroy_arr(((SeasonEnding *)self)->obj2D4C, (void *)Memory_DestroyHolder, 4, 7);
        Memory_DestroyHolder(((SeasonEnding *)self)->obj2D48, -1);
        IntList_Destroy(((SeasonEnding *)self)->obj2BA8, -1);
        SeasonScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonEnding_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void SeasonEnding_Release(void *arg0) { fn_1_E4D1C(arg0); }

const s32 files648784[] = { FILE_season_ending, FILE_season_team_name, 0, 0 };
void SeasonEnding_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (u8 *)files648784, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    TodayParkPicture_AddFile(Season_GetTeamStadium(Season_GetUserTeam()));
}

#pragma cplusplus on
extern "C" void ParkPicture_Load(void *, void *, int);
extern "C" VT64AAFC *SeasonEndingShadeHolder_Get(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void *SeasonEndingLeadersPanel_New(void *);
extern "C" void *SeasonEndingPostseasonPanel_New(void *);
extern "C" void SeasonEndingLeadersHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonEndingAwardsHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonEndingPostseasonHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void *SeasonEndingLeadersHolder_Get(void *);
extern "C" void *SeasonEndingAwardsHolder_Get(void *);
extern "C" void *SeasonEndingPostseasonHolder_Get(void *);
extern "C" s32 SeasonEndingLeadersPanel_GetHeight(void *);
extern "C" s32 SeasonEndingAwardsPanel_GetHeight(void *);
extern "C" s32 SeasonEndingPostseasonPanel_GetHeight(void *);
extern "C" void SeasonEnding_SetStep(void *, int);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void Window_AddTextAtXY(void *, s32, s32, s16, s16);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void *Postseason_GetMvp(void);
extern "C" void Pane_CalcTreeScreenRect(void *, void *);
static const s32 pairs[6][2] = { {0,0}, {0,1}, {0,2}, {1,0}, {1,1}, {1,2} };
s32 lbl_1_data_157430[2] = { 0x4000158c, 0x400015f8 };
s32 dDig_157438[10] = { 0x40001664, 0x400016ac, 0x400016f4, 0x4000173c, 0x40001784, 0x400017cc, 0x40001814, 0x4000185c, 0x400018a4, 0x400018ec };
s32 dPos_157460[2] = { 0x40000120, 0x40000124 };
s32 dIds_157468[7] = { 0x4000104c, 0x4000104c, 0x40001094, 0x400010dc, 0x400011b4, 0x4000116c, 0x40001124 };
s32 dLab_157488[2] = { 0x40001234, 0x4000127c };
s32 dLab2_157490[3] = { 0x400012c4, 0x4000130c, 0x40001354 };
s32 dRows_1574A0[2] = { 0x400013d0, 0x40001418 };
s32 dHead_1574A8[2] = { 0x40002130, 0x400020e8 };
s32 lbl_1_data_1574B0 = 0x40001550;
static s32 dPositions[3] = { 0x40000154, 0x40000158, 0x4000015c };
s32 dSize_1574C0[2] = { 0x400001c4, 0x400001c8 };
s32 dIcon_1574C8[2] = { 0x40082a00, 0x400827e0 };
struct S64 { u8 p0[0x2CD8]; struct { s32 v[4]; } r2CD8[7]; u8 p2D4C[0x4]; s32 a2D4C[7]; u8 p2D74[0xc]; s32 a2D74[7]; s32 a2D90[6]; s32 a2DA8[6]; s32 a2DC0[2]; s32 a2DC8[2]; s32 a2DD0[2]; s32 a2DD8[2]; s32 a2DE0[2]; s32 a2DE8[2]; s32 a2DF0[3]; };
#pragma legacy_struct_alignment on
__declspec(section ".rodata") static f32 origin6487D8 = 0.0f;
struct Flags6487D8 { u8 items[3]; };
__declspec(section ".rodata") static Flags6487D8 initial6487D8 = { { 1, 1, 0 } };
extern "C" void SeasonEnding_Build(u8 *arg0) {
    f32 points[3][4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 p1[4] __attribute__((aligned(16)));
    f32 p2[4] __attribute__((aligned(16)));
    f32 p3[4] __attribute__((aligned(16)));
    s32 size[4] __attribute__((aligned(8)));
    s32 bounds[4] __attribute__((aligned(8)));
    s32 year, step;
    S64 *self = (S64 *)arg0;
    s32 &y = ((SeasonEnding *)arg0)->unk2CCC;

    SeasonScreen_Build(arg0);
    PictureHolder_Set(((SeasonEnding *)arg0)->obj2D6C, Picture_AddEmpty((void *)Screen_GetLayer(arg0, 1)));
    PictureHolder_Set(((SeasonEnding *)arg0)->obj2D70, Picture_AddEmpty((void *)Screen_GetLayer(arg0, 1)));
    ParkPicture_Load((void *)PictureHolder_Get((s32 *)(((SeasonEnding *)arg0)->obj2D6C)), Season_GetTeamStadium(Season_GetUserTeam()), 1);
    ParkPicture_Load((void *)PictureHolder_Get((s32 *)(((SeasonEnding *)arg0)->obj2D70)), Season_GetTeamStadium(Season_GetUserTeam()), 0);
    SeasonEndingShadeHolder_Replace((VObjDel649A74 **)(((SeasonEnding *)arg0)->obj2DFC), (VObjDel649A74 *)ScreenShade_Add((void *)Screen_GetLayer(arg0, 1)));
    Pane_SetRoot(SeasonEndingShadeHolder_Get(((SeasonEnding *)arg0)->obj2DFC), 0);
    SeasonEndingShadeHolder_Get(((SeasonEnding *)arg0)->obj2DFC)->v10(1);
    NodeHolder_Set(((SeasonEnding *)arg0)->obj2D48, Node_AddChild((void *)Screen_GetLayer(arg0, 1)));
    Math_ClearRect(rect);
    rect[0] = origin6487D8;
    rect[2] = Layout_GetWidth();
    rect[1] = origin6487D8;
    rect[3] = Layout_GetHeight();
    Pane_SetClipping(NodeHolder_Access(((SeasonEnding *)arg0)->obj2D48), 1);
    Pane_SetTreeRect(NodeHolder_Access(((SeasonEnding *)arg0)->obj2D48), rect);
    for (s32 i = 0; i < 7; i++) {
        NodeHolder_Set((u8 *)&self->a2D4C[i], Node_AddChild(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D48)));
        ((VT64AAFC *)NodeHolder_Access((u8 *)&self->a2D4C[i]))->v10(0);
    }
    ((VT64AAFC *)NodeHolder_Access(((SeasonEnding *)arg0)->obj2D4C))->v10(1);
    year = ((s32 (*)(void *))Season_GetLastSeasonYear)(Season_GetCalendar());
    step = SeasonLayout_GetMarkerWidth(FILE_season_ending, dPos_157460[0], dPos_157460[1]);
    SeasonLayout_GetPicturePosition(pos, FILE_season_ending, dPos_157460[0]);
    y = 150;
    WindowHolder_Set(((SeasonEnding *)arg0)->obj2D68, ((void *(*)(void *))Window_New)(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D4C)));
    Pane_SetRoot(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), 0);
    Window_SetImmediateDraw(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), 0);
    Window_AddPictureAtXY(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), FILE_season_ending, lbl_1_data_157430[0], 0, y);
    y += 100;
    Window_AddPictureAtXY(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), FILE_season_ending, lbl_1_data_157430[1], 0, y);
    Window_AddPictureAtXY(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), FILE_season_ending, dDig_157438[year % 10000 / 1000],
                (s16)(s32)pos[0] + -step * 3, pos[1] + y);
    Window_AddPictureAtXY(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), FILE_season_ending, dDig_157438[year % 1000 / 100],
                (s16)(s32)pos[0] + -step * 2, pos[1] + y);
    Window_AddPictureAtXY(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), FILE_season_ending, dDig_157438[year % 100 / 10],
                (s16)(s32)pos[0] + -step, pos[1] + y);
    Window_AddPictureAtXY(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68), FILE_season_ending, dDig_157438[year % 10],
                (s16)(s32)pos[0], pos[1] + y);
    Window_FlushBatch(WindowHolder_Access(((SeasonEnding *)arg0)->obj2D68));
    y += 500;

    PictureHolder_Set(((SeasonEnding *)arg0)->obj2D78, Picture_AddFromFile(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D50), FILE_season_ending, dIds_157468[1], 0));
    Pane_SetY(PictureHolder_Access(((SeasonEnding *)arg0)->obj2D78), y);
    y += 50;
    for (s32 i = 0; i < 6; i++) {
        PaletteWindowHolder_Set((u8 *)&self->a2D90[i], PaletteWindow_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D50)));
        Pane_SetRoot(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0);
        Window_SetImmediateDraw(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), 0);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), FILE_season_ending, dLab_157488[pairs[i][0]], 0, y);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), FILE_season_ending, dLab2_157490[pairs[i][1]], 0, y);
        Window_FlushBatch(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]));
        PaletteWindow_SetPalette(PaletteWindowHolder_Access((u8 *)&self->a2D90[i]), FILE_season_ending, dIcon_1574C8[pairs[i][0]]);
        y += 50;
        SeasonEndingDivisionHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DA8[i]), (VObjDel649A74 *)SeasonEndingDivisionPanel_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D50)));
        Pane_SetRoot(SeasonEndingDivisionHolder_Get((u8 *)&self->a2DA8[i]), 0);
        Pane_AddY(SeasonEndingDivisionHolder_Get((u8 *)&self->a2DA8[i]), y);
        SeasonEndingDivisionPanel_FillDivisionStandings(SeasonEndingDivisionHolder_Get((u8 *)&self->a2DA8[i]), pairs[i][0], pairs[i][1]);
        y = y + SeasonEndingDivisionPanel_GetHeight(SeasonEndingDivisionHolder_Get((u8 *)&self->a2DA8[i])) + 50;
    }
    y += 400;
    PictureHolder_Set(((SeasonEnding *)arg0)->obj2D7C, Picture_AddFromFile(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D54), FILE_season_ending, dIds_157468[2], 0));
    Pane_SetY(PictureHolder_Access(((SeasonEnding *)arg0)->obj2D7C), y);
    y += 50;
    for (s32 i = 0; i < 2; i++) {
        PaletteWindowHolder_Set((u8 *)&self->a2DC0[i], PaletteWindow_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D54)));
        Pane_SetRoot(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), 0);
        Window_SetImmediateDraw(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), 0);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), FILE_season_ending, dRows_1574A0[i], 0, y);
        Window_FlushBatch(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]));
        PaletteWindow_SetPalette(PaletteWindowHolder_Access((u8 *)&self->a2DC0[i]), FILE_season_ending, dIcon_1574C8[i]);
        y += 50;
        SeasonEndingLeadersHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DC8[i]), (VObjDel649A74 *)SeasonEndingLeadersPanel_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D54)));
        Pane_SetRoot(SeasonEndingLeadersHolder_Get((u8 *)&self->a2DC8[i]), 0);
        Pane_AddY(SeasonEndingLeadersHolder_Get((u8 *)&self->a2DC8[i]), y);
        SeasonEndingLeadersPanel_Fill(SeasonEndingLeadersHolder_Get((u8 *)&self->a2DC8[i]), i);
        y = y + SeasonEndingLeadersPanel_GetHeight(SeasonEndingLeadersHolder_Get((u8 *)&self->a2DC8[i])) + 50;
    }
    y += 400;

    PictureHolder_Set(((SeasonEnding *)arg0)->obj2D80, Picture_AddFromFile(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D58), FILE_season_ending, dIds_157468[3], 0));
    Pane_SetY(PictureHolder_Access(((SeasonEnding *)arg0)->obj2D80), y);
    y += 50;
    Flags6487D8 enabled = initial6487D8;
    Math_ClearVec4(points[0]);
    Math_ClearVec4(points[1]);
    Math_ClearVec4(points[2]);
    SeasonLayout_GetPicturePosition(p1, FILE_season_ending, dPositions[1]);
    Math_CopyVec4_F118(points[0], p1);
    SeasonLayout_GetPicturePosition(p2, FILE_season_ending, dPositions[2]);
    Math_CopyVec4_F118(points[1], p2);
    for (s32 i = 0; i < 2; i++) {
        s32 x;
        WindowHolder_Set((u8 *)&self->a2DE0[i], ((void *(*)(void *))Window_New)(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D58)));
        Pane_SetRoot(WindowHolder_Access((u8 *)&self->a2DE0[i]), 0);
        Window_SetImmediateDraw(WindowHolder_Access((u8 *)&self->a2DE0[i]), 0);
        SeasonLayout_GetPicturePosition(p3, FILE_season_ending, dPositions[0]);
        x = p3[0];
        Window_AddPictureAtXY(WindowHolder_Access((u8 *)&self->a2DE0[i]), FILE_season_ending, dHead_1574A8[i], x, y);
        Window_AddTextAtXY(WindowHolder_Access((u8 *)&self->a2DE0[i]), FILE_season_ending, lbl_1_data_1574B0, 0, y);
        Window_FlushBatch(WindowHolder_Access((u8 *)&self->a2DE0[i]));
        PlayerRowHolder_Set((u8 *)&self->a2DE8[i], PlayerNameCard_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D58)));
        Pane_SetRoot(PlayerRowHolder_Get((u8 *)&self->a2DE8[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get((u8 *)&self->a2DE8[i]), enabled.items, points);
        Pane_AddY(PlayerRowHolder_Get((u8 *)&self->a2DE8[i]), y);
        SeasonLayout_GetIntegerBounds(size, FILE_season_ending, dSize_1574C0[0], dSize_1574C0[1]);
        y += Rect_GetHeight(size);
    }
    PlayerNameCard_ShowRecord(PlayerRowHolder_Get(((SeasonEnding *)arg0)->obj2DE8), (Blk20 *)AllStar_GetMvp());
    PlayerNameCard_ShowRecord(PlayerRowHolder_Get(((SeasonEnding *)arg0)->obj2DEC), Postseason_GetMvp());
    y += 50;
    for (s32 i = 0; i < 2; i++) {
        PaletteWindowHolder_Set((u8 *)&self->a2DD0[i], PaletteWindow_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D58)));
        Pane_SetRoot(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), 0);
        Window_SetImmediateDraw(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), 0);
        Window_AddPictureAtXY(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), FILE_season_ending, dRows_1574A0[i], 0, y);
        Window_FlushBatch(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]));
        PaletteWindow_SetPalette(PaletteWindowHolder_Access((u8 *)&self->a2DD0[i]), FILE_season_ending, dIcon_1574C8[i]);
        y += 50;
        SeasonEndingAwardsHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DD8[i]), (VObjDel649A74 *)SeasonEndingAwardsPanel_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D58)));
        Pane_SetRoot(SeasonEndingAwardsHolder_Get((u8 *)&self->a2DD8[i]), 0);
        Pane_AddY(SeasonEndingAwardsHolder_Get((u8 *)&self->a2DD8[i]), y);
        SeasonEndingAwardsPanel_Fill((u8 *)SeasonEndingAwardsHolder_Get((u8 *)&self->a2DD8[i]), i);
        y = y + SeasonEndingAwardsPanel_GetHeight(SeasonEndingAwardsHolder_Get((u8 *)&self->a2DD8[i])) + 50;
    }
    y += 400;

    for (s32 i = 0; i < 3; i++) {
        PictureHolder_Set((u8 *)&self->a2D74[i + 4],
                    Picture_AddFromFile(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D5C), FILE_season_ending, dIds_157468[i + 4], 0));
        Pane_SetY(PictureHolder_Access((u8 *)&self->a2D74[i + 4]), y);
        y += 50;
        SeasonEndingPostseasonHolder_Replace((VObjDel649A74 **)((u8 *)&self->a2DF0[i]), (VObjDel649A74 *)SeasonEndingPostseasonPanel_New(NodeHolder_Get(((SeasonEnding *)arg0)->obj2D5C)));
        Pane_SetRoot(SeasonEndingPostseasonHolder_Get((u8 *)&self->a2DF0[i]), 0);
        Pane_AddY(SeasonEndingPostseasonHolder_Get((u8 *)&self->a2DF0[i]), y);
        SeasonEndingPostseasonPanel_FillRound(SeasonEndingPostseasonHolder_Get((u8 *)&self->a2DF0[i]), i);
        y = y + SeasonEndingPostseasonPanel_GetHeight(SeasonEndingPostseasonHolder_Get((u8 *)&self->a2DF0[i])) + 50;
    }

    for (s32 i = 0; i < 7; i++) {
        Pane_CalcTreeScreenRect(bounds, NodeHolder_Access((u8 *)&self->a2D4C[i]));
        Math_CopyVec4((u8 *)&self->r2CD8[i], bounds);
    }
    SeasonEnding_SetStep(arg0, 0);
}

#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
#pragma use_lmw_stmw reset

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

#pragma cplusplus on
extern "C" void Screen_Update(void *);

#pragma cplusplus reset

extern void *NodeHolder_Access(void *);
#pragma cplusplus on
extern "C" void SeasonEndingShadeHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
#pragma cplusplus reset
extern s32 SeasonEndingDivisionPanel_GetHeight(void *);
void *PictureHolder_Access(void *);

/* a pointer to a member function */
typedef struct Unk54CB10 { s32 delta; s32 index; void *func; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;

extern void Screen_Update(void *);

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus  on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void SeasonEndingPostseasonHolder_Init(int* arg0, int arg1);
void SeasonEndingAwardsHolder_Init(int* arg0, int arg1);
void SeasonEndingLeadersHolder_Init(int* arg0, int arg1);
void SeasonEndingDivisionHolder_Init(int* arg0, int arg1);

#pragma cplusplus on
extern "C" VT64AAFC *SeasonEndingShadeHolder_Get(void *);
extern "C" void SeasonEndingLeadersHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonEndingAwardsHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonEndingPostseasonHolder_Replace(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void *SeasonEndingLeadersHolder_Get(void *);
extern "C" void *SeasonEndingAwardsHolder_Get(void *);
extern "C" void *SeasonEndingPostseasonHolder_Get(void *);
extern "C" s32 SeasonEndingLeadersPanel_GetHeight(void *);
extern "C" s32 SeasonEndingAwardsPanel_GetHeight(void *);
extern "C" s32 SeasonEndingPostseasonPanel_GetHeight(void *);
extern "C" void SeasonEnding_SetStep(void *, int);

#pragma cplusplus reset

s32 SeasonEndingDivisionPanel_GetHeight(void *arg0) {
    return ((SeasonEndingDivisionPanel *)arg0)->unkDC;
}

s32 SeasonEndingLeadersPanel_GetHeight(void *arg0) {
    return ((SeasonEndingLeadersPanel *)arg0)->unkDC;
}

s32 SeasonEndingAwardsPanel_GetHeight(void *arg0) {
    return ((s32)((SeasonEndingAwardsPanel *)arg0)->unkDC);
}

s32 SeasonEndingPostseasonPanel_GetHeight(void *arg0) {
    return ((SeasonEndingPostseasonPanel *)arg0)->unkDC;
}

#pragma cplusplus on
/* Runs the current step of the ending of the Season. */
extern "C" void SeasonEnding_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern Unk54CB10Tbl lbl_1_rodata_3FCEC;
void SeasonEnding_InstallStepMethod(void *, Unk54CB10);
#pragma dont_inline on
/* Selects the next step of the ending. */
void SeasonEnding_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    ((SeasonEnding *)arg0)->unk2BA4 = arg1;
    tbl = lbl_1_rodata_3FCEC;
    SeasonEnding_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the active step of the ending. */
void SeasonEnding_InstallStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    Unk54CB10 *__restrict dst = (Unk54CB10 *)(((SeasonEnding *)arg0)->obj2B98);
    Unk54CB10 *__restrict src = &arg1;
    dst->delta = src->delta;
    dst->index = src->index;
    dst->func = src->func;
}

#pragma dont_inline reset

/* Waits briefly before the text begins scrolling. */
void SeasonEnding_WaitBeforeScroll(SeasonEnding *self) {
    if (self->unk2CD0 >= 30) {
        self->unk2CD0 = 0;
        self->unk2CC8 = 0;
        SeasonEnding_SetStep(self, 1);
    }
    self->unk2CD0 += 1;
}
#pragma cplusplus on
class A649794 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
struct Line649794 { f32 y; u8 pad4[0xC]; };
struct Roll649794 {
    u8 pad0[0x2CC8];
    s32 pos;                /* 0x2CC8 */
    s32 length;             /* 0x2CCC */
    s32 time;               /* 0x2CD0 */
    s32 speed;              /* 0x2CD4 */
    u8 pad2CD8[0xC];
    Line649794 line[6];     /* 0x2CE4 */
    u8 pad2D44[4];
    u8 roll[4];             /* 0x2D48 */
    u8 *name[9];            /* 0x2D4C */
    u8 bar[4];              /* 0x2D70 */
};
extern "C" void *NodeHolder_Access(void *);
extern "C" void *PictureHolder_Access(void *);
extern "C" void SeasonEnding_SetStep(void *, int);
extern "C" const f32 lbl_1_rodata_3FCE8;
#pragma dont_inline off
#pragma fp_contract off
#pragma opt_propagation off
/* Scrolls the names, updates which name is shown and fades the bar. */
extern "C" void SeasonEnding_UpdateTextScroll(const void *self_) {
    Roll649794 *self = (Roll649794 *)self_;
    self->time = 0;
    Pane_AddY(NodeHolder_Access(self->roll), (f32)self->speed);
    /* FAKEMATCH: a test that vanished stood here (only the second read of pos is left of it); which one is not known, this flag
       is a guess */
    bool scrolling = true;
    if (scrolling) {
        self->pos += self->speed;
    }
    if (-self->pos >= self->length) {
        self->time = 0;
        ((void (*)(void *, int))SeasonEnding_SetStep)(self, 2);
    }
    for (int i = 0; i < 7; i++) {
        s32 pos = -self->pos;
        if ((f32)pos > self->line[i].y) {
            ((A649794 *)NodeHolder_Access(&self->name[i]))->v2(0);
        } else if (i != 0 && (f32)pos < self->line[i - 1].y) {
            ((A649794 *)NodeHolder_Access(&self->name[i]))->v2(0);
        } else {
            ((A649794 *)NodeHolder_Access(&self->name[i]))->v2(1);
        }
    }
    f32 part = (f32)self->pos / (f32)self->length;
    Node_SetAlpha(PictureHolder_Access(self->bar), lbl_1_rodata_3FCE8 + part);
}
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Continues to the next Season screen when the scroll ends or the player confirms. */
extern "C" void SeasonEnding_FinishTextRoll(void *self) {
    u8 *arg0 = (u8 *)self;
    if (Input_IsAcceptPressed(0) != 0 || ((SeasonEnding *)arg0)->unk2CD0 >= 30) {
        ((Obj64996C *)arg0)->vC0(0x131, 0);
        Screen_SetState(arg0, 7);
        Scene_GetManager();
        Scene_HideBackground();
    }
    ((SeasonEnding *)arg0)->unk2CD0 = ((SeasonEnding *)arg0)->unk2CD0 + 1;
}
#pragma cplusplus reset

void SeasonEndingShadeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned shade overlay when the draft summary closes. */
extern "C" void *SeasonEndingShadeHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VT64AAFC * SeasonEndingShadeHolder_Access(void *p);
extern "C" VT64AAFC * SeasonEndingShadeHolder_Get(void *p) { return SeasonEndingShadeHolder_Access(p); }
extern "C" VT64AAFC *SeasonEndingShadeHolder_Access(void *p) {
    return *(VT64AAFC **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned shade overlay in the draft summary. */
extern "C" void SeasonEndingShadeHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonEndingPostseasonHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned summary display when the draft summary closes. */
extern "C" void *SeasonEndingPostseasonHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonEndingPostseasonHolder_Access(void *arg0);
extern "C" void * SeasonEndingPostseasonHolder_Get(void *arg0) { return SeasonEndingPostseasonHolder_Access(arg0); }
extern "C" void *SeasonEndingPostseasonHolder_Access(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned summary display in the draft summary. */
extern "C" void SeasonEndingPostseasonHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonEndingAwardsHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned help display when the draft summary closes. */
extern "C" void *SeasonEndingAwardsHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma peephole off
extern "C" void * SeasonEndingAwardsHolder_Access(void *arg0);
extern "C" void * SeasonEndingAwardsHolder_Get(void *arg0) { return SeasonEndingAwardsHolder_Access(arg0); }
extern "C" void *SeasonEndingAwardsHolder_Access(void *arg0) {
    while (0) {
    }
    return *(void **)arg0;
}
#pragma peephole reset

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned help display in the draft summary. */
extern "C" void SeasonEndingAwardsHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonEndingLeadersHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the owned display panel when the draft summary closes. */
extern "C" void *SeasonEndingLeadersHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonEndingLeadersHolder_Access(void *p);
extern "C" void * SeasonEndingLeadersHolder_Get(void *p) { return SeasonEndingLeadersHolder_Access(p); }
extern "C" void *SeasonEndingLeadersHolder_Access(void *p) {
    switch (0) {
    default:
        return *(void **)p;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the owned display panel in the draft summary. */
extern "C" void SeasonEndingLeadersHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonEndingDivisionHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();
#pragma cplusplus reset

const f32 lbl_1_rodata_3FCE8 = 1.0f;
/* the steps of the ending */
__declspec(section ".rodata") Unk54CB10Tbl lbl_1_rodata_3FCEC = { {
    { 0, -1, (void *)SeasonEnding_WaitBeforeScroll },
    { 0, -1, (void *)SeasonEnding_UpdateTextScroll },
    { 0, -1, (void *)SeasonEnding_FinishTextRoll }
} };

void *lbl_1_data_1574D0[88] = {
    0, 0, (void *)SeasonEnding_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonEnding_Release, (void *)SeasonEnding_Init, (void *)SeasonScreen_AreFilesReady, (void *)SeasonEnding_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonEnding_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonEnding_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
