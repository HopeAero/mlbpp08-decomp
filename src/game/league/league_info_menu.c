/* LeagueInfoMenu, LeagueMainMenu and League. Code from 0x393EA4 to 0x395A84 of ovl_main. */
#include "common.h"
#include "game/season/ui/stats_row_list_data.h"
#include "game/season/tabbed_row_list_data.h"
#include "game/league/league_main_menu_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_schedule.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_ranking.h"
#include "game/season/team_news.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/team_player_stats_list.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary_task.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/arrange/batting_order_menu.h"
#include "game/ui/glyph_text.h"
#include "game/arrange/player_pick_menu.h"
#include "game/menu/team_picker.h"
#include "game/season/ui/injury_report_list.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/ui/grid_scroll_list.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"

/* League Info Menu: 0x8E10 bytes. */
typedef struct LeagueInfoMenu {
    /* 0000 */ u8 pad0[0x2BA4];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ u8 unk2BB0;
    /* 2BB1 */ u8 pad2BB1[0x3];
    /* 2BB4 */ u8 obj2BB4[0x1ADC];
    /* 4690 */ s32 unk4690;
    /* 4694 */ s32 unk4694;
    /* 4698 */ s32 unk4698;
    /* 469C */ s32 unk469C;
    /* 46A0 */ void *unk46A0;
    /* 46A4 */ void *unk46A4;
    /* 46A8 */ void *unk46A8;
    /* 46AC */ s32 leagueTeamPicker;
    /* 46B0 */ u32 unk46B0;
    /* 46B4 */ u32 unk46B4;
    /* 46B8 */ u32 unk46B8;
    /* 46BC */ u32 unk46BC;
    u8 pad46C0[0x4750];
} LeagueInfoMenu;

#pragma cplusplus on
/* The block at +4 of S3AEEF4, copied member by member. */
class Obj394148 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

extern "C" {
}

class Obj394D40A { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64(); };

class Obj394D40B { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); };
#pragma cplusplus reset
extern void CursorFrame_SetSize(void *, f32, f32);
extern void NumberText_SetValue(void *, s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */
extern void Pane_SetPos(void *, void *);
extern s32 League_GetTeamCount(void *);
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void SlideGroup_Update(void *);

#pragma cplusplus on
class V394E10A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual s32 vf64(); };

class V394E10B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); };
extern "C" void ScrollList_SetCount(void *, s32, s32);
#pragma cplusplus reset
extern void fn_1_10C98(void *, s32);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void *LeagueMainMenu_Create(void *);
extern void *gLeagueSaveData[];
extern s32 lbl_1_data_129E30;
extern void *LeagueTeamPicker_New(void *, void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *fn_1_CD830(void *, s32);
extern void NumberText_SetAlign(void *, s32);

extern void fn_1_17308(void *);
void Screen_Update(void *);
void Screen_SetState(void *, s32);
s32 Screen_GetLayer(void *, s32);

void *Roster_GetSlot(void *, s32);
s32 Roster_FindPlayer(void *, s32);
void *PlayerTable_GetById(s32);

extern void fn_1_CD87C(void *, int);
/* Record slots of an Obj389930 (at 0x41D0). */
extern void *LeagueAutoPress_Create(void *, s32);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset

extern s32 League_GetTeamCount();

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

void Screen_Update(void *);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

int LeagueAutoPress_Destroy(int, int);

#pragma cplusplus on
extern "C" {
s32 Screen_GetLayer(void *, s32);
void NumberText_SetAlign(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void NumberText_SetValue(void *, s32, s32, s32);
}

#define P(o) (*(void **)(self + (o)))
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_Refresh(void *);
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
extern "C" void *LeagueInfoMenu_Destroy(void *arg0, s32 arg1);
extern "C" void LeagueInfoMenu_Release(u8 *arg0);
extern "C" void LeagueInfoMenu_LoadFiles(void *arg0);
extern "C" void LeagueInfoMenu_Build(void *arg0);
extern "C" void LeagueInfoMenu_Update(u8 *arg0);
extern "C" void LeagueInfoMenu_StartEnter(void *arg0);
extern "C" void LeagueInfoMenu_Refresh(void *arg0);
extern "C" void LeagueInfoMenu_StartLeave(void *arg0);

#undef P
#pragma cplusplus reset

void *LeagueInfoMenu_Create(void *);
extern void *lbl_1_data_129E38[];

#pragma dont_inline on
#pragma use_lmw_stmw on
void *LeagueInfoMenu_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x71F0);
    if (p != 0) {
        p = LeagueInfoMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LeagueInfoMenu_Create(void *arg0) {
    u8 *p = arg0;
    fn_1_CD830(p, 1);
    *(void **)p = &(*(void * *)lbl_1_data_129E38);
    ((LeagueInfoMenu *)p)->unk2BA4 = -1;
    ((LeagueInfoMenu *)p)->unk2BAC = 2;
    ((LeagueInfoMenu *)p)->unk2BB0 = 0;
    PlayerRanking_Create(((LeagueInfoMenu *)p)->obj2BB4);
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46A0) = 0;
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46A4) = 0;
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46A8) = 0;
    ((LeagueInfoMenu *)p)->leagueTeamPicker = 0;
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46B0) = 0;
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46B4) = 0;
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46B8) = 0;
    *(s32 *)((u8 *)&((LeagueInfoMenu *)p)->unk46BC) = 0;
    ((LeagueInfoMenu *)p)->unk4690 = 0;
    ((LeagueInfoMenu *)p)->unk4694 = 0;
    ((LeagueInfoMenu *)p)->unk4698 = 0;
    ((LeagueInfoMenu *)p)->unk469C = 0;
    return p;
}

void *LeagueInfoMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(((LeagueInfoMenu *)arg0)->obj2BB4, -1);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LeagueInfoMenu_Release(u8 *arg0) {
    u32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 4; i++) {
        if (*(Obj38F0D8 **)(arg0 + i * 4 + OFFSET_OF(LeagueInfoMenu, unk4690)) != 0) {
            delete *(Obj38F0D8 **)(arg0 + i * 4 + OFFSET_OF(LeagueInfoMenu, unk4690));
            *(Obj38F0D8 **)(arg0 + i * 4 + OFFSET_OF(LeagueInfoMenu, unk4690)) = 0;
        }
    }
    if (((Obj38F0D8 *)((LeagueInfoMenu *)arg0)->unk46A0) != 0) {
        delete ((Obj38F0D8 *)((LeagueInfoMenu *)arg0)->unk46A0);
        *(Obj38F0D8 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46A0) = 0;
    }
    if (((Obj38F0D8 *)((LeagueInfoMenu *)arg0)->unk46A4) != 0) {
        delete ((Obj38F0D8 *)((LeagueInfoMenu *)arg0)->unk46A4);
        *(Obj38F0D8 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46A4) = 0;
    }
    if (((Obj38F0D8 *)((LeagueInfoMenu *)arg0)->unk46A8) != 0) {
        delete ((Obj38F0D8 *)((LeagueInfoMenu *)arg0)->unk46A8);
        *(Obj38F0D8 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46A8) = 0;
    }
}
#pragma cplusplus reset

extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);
extern void LeagueInfoMenu_BuildBoard(void *);
extern void LeagueInfoMenu_BuildTeamPicker(void *);
extern void LeagueInfoMenu_BuildLists(void *);
extern void LeagueInfoMenu_BuildCursors(void *);
extern void LeagueInfoMenu_Start(void *);
extern void LeagueInfoMenu_SetCursorsStill(void *, s32);
extern void LeagueInfoMenu_ShowTab(void *, s32);
extern void TeamPicker_StartBack(void *);
extern void LeagueInfoMenu_FillList(void *, s32);
extern void LeagueInfoMenu_FillInjuries(void *, s32);
extern void LeagueInfoMenu_FillRosterEvents(void *, s32);
extern void LeagueInfoMenu_FillPitches(void *, s32);
extern void LeagueInfoMenu_FillPlayerStats(void *, s32);

#pragma cplusplus on
class Obj394A88 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 vf38(); virtual s32 vf3C();
};

class Obj394B0C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70();
    virtual u16 vf74();
};
#pragma cplusplus reset
extern const s32 lbl_1_rodata_27F80[];

void LeagueInfoMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_27F80), 1);
}

#pragma cplusplus on
extern "C" void LeagueInfoMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    fn_1_10C98(((Obj394148 *)arg0)->vfD0(), 1);
    LeagueInfoMenu_BuildBoard(arg0);
    LeagueInfoMenu_BuildTeamPicker(arg0);
    LeagueInfoMenu_BuildLists(arg0);
    LeagueInfoMenu_BuildCursors(arg0);
    LeagueInfoMenu_Start(arg0);
    LeagueInfoMenu_ShowTab(arg0, 0);
}
#pragma cplusplus reset
extern s32 LeagueInfoMenu_GetStep(void *);
extern void LeagueInfoMenu_UpdateInput(void *);
extern void LeagueInfoMenu_WaitTeamChange(void *);
extern void LeagueInfoMenu_StartListSlide(void *);
extern void LeagueInfoMenu_UpdateListSlide(void *);

void LeagueInfoMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (LeagueInfoMenu_GetStep(arg0)) {
    case 0:
        LeagueInfoMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueInfoMenu_WaitTeamChange(arg0);
        break;
    case 2:
        LeagueInfoMenu_StartListSlide(arg0);
        break;
    case 3:
        LeagueInfoMenu_UpdateListSlide(arg0);
        break;
    }
}

s32 LeagueInfoMenu_GetStep(void* arg0) { return ((LeagueInfoMenu *)arg0)->unk2BA4; }

void LeagueInfoMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    LeagueInfoMenu_SetCursorsStill(arg0, 1);
}

void LeagueInfoMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    LeagueInfoMenu_SetCursorsStill(arg0, 0);
}

#pragma cplusplus on
class V3942C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void fn_1_17308(void *);

extern "C" void LeagueInfoMenu_StartLeave(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    fn_1_17308(arg0);
    for (i = 0; i < 4; i++, p += 4) {
        (*(V3942C0 **)((u8 *)&((LeagueInfoMenu *)p)->unk4690))->vf10(0);
    }
}
#pragma cplusplus reset

void LeagueInfoMenu_Start(void *arg0) {
    void LeagueInfoMenu_SetStep(void *, int);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern s32 League_GetTeamCount();
    s32 i;
    LeagueInfoMenu_SetStep(arg0, 0);
    if (*(s32*)((u8 *)&((LeagueInfoMenu *)arg0)->unk46A8) != 0) {
        NumberText_SetValue((void *)(*(s32*)((u8 *)&((LeagueInfoMenu *)arg0)->unk46A8)), League_GetDay() + 1, 1, 0);
    }
    for (i = 0; i < League_GetTeamCount(); i++) {
        LeagueTeamPicker_AddTeam((void *)(((LeagueInfoMenu *)arg0)->leagueTeamPicker), (void *)i);
    }
    TeamPicker_SetIndex((void *)(((LeagueInfoMenu *)arg0)->leagueTeamPicker), 0);
}

extern void LeagueInfoMenu_SetStep(void *, int);

void LeagueInfoMenu_SetStep(void* arg0, int arg1) { ((LeagueInfoMenu *)arg0)->unk2BA4 = arg1; }
#pragma cplusplus on
extern "C" s32 LeagueInfoMenu_GetTab(void *);
extern "C" u32 LeagueInfoMenu_GetList(u8 *, s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" void LeagueInfoMenu_PreviousTeam(void *);
extern "C" void LeagueInfoMenu_NextTeam(void *);
extern "C" void LeagueInfoMenu_ReverseOrder(void *);
extern "C" void LeagueInfoMenu_ShowPlayerCard(u8 *);
extern "C" void LeagueInfoMenu_ChangeTab(u8 *);
extern "C" void LeagueInfoMenu_GoBack(void *);

extern "C" void LeagueInfoMenu_UpdateInput(void *obj) {
    s32 selected;
    u8 *arg0 = (u8 *)obj;

    selected = LeagueInfoMenu_GetTab(arg0);
    if (((Obj394A88 *)LeagueInfoMenu_GetList(arg0, selected))->vf3C() == 0 &&
        (*(Obj394A88 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B8))->vf3C() == 0 &&
        (*(Obj394A88 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46BC))->vf3C() == 0 &&
        ScrollList_DidSelectionChange((void *)LeagueInfoMenu_GetList(arg0, selected)) == 0) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            LeagueInfoMenu_PreviousTeam(arg0);
        } else if (Input_IsNextTabPressed(0) != 0) {
            LeagueInfoMenu_NextTeam(arg0);
        } else if (Input_IsDeletePressed(0) != 0) {
            LeagueInfoMenu_ReverseOrder(arg0);
        } else if (Input_IsDataPressed(0) != 0) {
            LeagueInfoMenu_ShowPlayerCard(arg0);
        } else if (Input_IsAcceptPressed(0) != 0) {
            LeagueInfoMenu_ChangeTab(arg0);
        } else if (Input_IsCancelPressed(0) != 0) {
            LeagueInfoMenu_GoBack(arg0);
        }
    }
}
#pragma cplusplus reset

s32 LeagueInfoMenu_GetTab(void *arg0) {
    return ((LeagueInfoMenu *)arg0)->unk2BA8;
}

void LeagueInfoMenu_WaitTeamChange(void *arg0) {
    extern void LeagueInfoMenu_SetCursorsStill(void *, s32);
    extern void LeagueInfoMenu_FillList(void *, s32);
    if (TeamPicker_IsMoving((void *)(((LeagueInfoMenu *)arg0)->leagueTeamPicker)) == 0) {
        LeagueInfoMenu_SetCursorsStill(arg0, 0);
        LeagueInfoMenu_FillList(arg0, LeagueInfoMenu_GetTab(arg0));
        LeagueInfoMenu_SetStep(arg0, 0);
    }
}

void LeagueInfoMenu_StartListSlide(void *arg0) {
    extern void SlideGroup_StartAll(void *, void *, s32, s32, s32);
    u8 *p = arg0;
    void *v;
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    v = ScrollListBase_GetLayerNode(*(void **)((u8 *)&((LeagueInfoMenu *)p)->unk46B0), 0);
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    v = ScrollListBase_GetLayerNode(*(void **)((u8 *)&((LeagueInfoMenu *)p)->unk46B4), 0);
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    v = GridScrollList_GetNode(*(void **)((u8 *)&((LeagueInfoMenu *)p)->unk46B8));
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    v = GridScrollList_GetNode(*(void **)((u8 *)&((LeagueInfoMenu *)p)->unk46BC));
    SlideGroup_Add(Screen_GetTransitions(arg0), v);
    SlideGroup_StartAll(Screen_GetTransitions(arg0), *(void **)((u8 *)&((LeagueInfoMenu *)p)->unk2BAC), 1, 0, 5);
    LeagueInfoMenu_SetStep(arg0, 3);
}

void LeagueInfoMenu_UpdateListSlide(void *arg0) {
    extern void SlideGroup_Update(void *);
    extern void LeagueInfoMenu_ShowTab(void *, s32);
    extern void LeagueInfoMenu_SetCursorsStill(void *, s32);
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        switch (((LeagueInfoMenu *)arg0)->unk2BAC) {
        case 2:
            LeagueInfoMenu_SetStep(arg0, 2);
            ((LeagueInfoMenu *)arg0)->unk2BAC = 1;
            LeagueInfoMenu_ShowTab(arg0, LeagueInfoMenu_GetTab(arg0));
            break;
        case 1:
            LeagueInfoMenu_SetStep(arg0, 0);
            ((LeagueInfoMenu *)arg0)->unk2BAC = 2;
            LeagueInfoMenu_SetCursorsStill(arg0, 0);
            break;
        }
    }
}
#pragma cplusplus on
extern "C" s32 StatsRowList_GetCursor(s32 *arg0, s32 arg1);
extern "C" s32 TabbedRowList_GetCursor(u8 *arg0);
extern "C" void LeagueInfoMenu_SetTab(u8 *arg0, s32 arg1);
extern "C" s32 LeagueInfoMenu_GetTab(void *);
extern "C" void LeagueInfoMenu_FillList(void *, s32);

#pragma dont_inline reset
#pragma dont_inline off
inline void hideAll_3946F4(S3946F4 *s) { s32 i; u8 *p; for (i = 0, p = (u8 *)s; i < 4; i++, p += 4) { (*(V3946F4 **)(p + 0x4690))->v10(0); } }

extern "C" void LeagueInfoMenu_ShowTab(void *arg0, s32 unused) {
    u8 *self = (u8 *)arg0;
    s32 i;

    ((s32 (*)(s32))LeagueInfoMenu_SetTab)((s32)(self));
    (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46B0))->v2c(0);
    (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46B4))->v2c(0);
    (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46B8))->v74(0);
    (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46BC))->v74(0);
    switch (LeagueInfoMenu_GetTab(self)) {
    case 0:
        (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46B0))->v2c(1);
        break;
    case 1:
        (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46B4))->v2c(1);
        break;
    case 2:
        (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46B8))->v74(1);
        break;
    case 3:
        (*(V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk46BC))->v74(1);
        break;
    }
    hideAll_3946F4((S3946F4 *)self);
    ((V3946F4 **)((u8 *)&((LeagueInfoMenu *)self)->unk4690))[LeagueInfoMenu_GetTab(self)]->v10(1);
    ((V3946F4 *(*)(void *))TabbedRowList_GetCursor)(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B0))->v10(0);
    ((V3946F4 *(*)(void *))TabbedRowList_GetCursor)(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B4))->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B8), 0)->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B8), 1)->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46BC), 0)->v10(0);
    ((V3946F4 *(*)(void *, s32))StatsRowList_GetCursor)(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46BC), 1)->v10(0);
    LeagueInfoMenu_FillList(self, LeagueInfoMenu_GetTab(self));
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma dont_inline on
void LeagueInfoMenu_SetTab(u8 *arg0, s32 arg1) {
    ((LeagueInfoMenu *)arg0)->unk2BA8 = arg1;
}

s32 TabbedRowList_GetCursor(u8 *arg0) {
    return *(s32 *)&((TabbedRowList *)arg0)->unkE10;
}

s32 StatsRowList_GetCursor(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 0x3D4];
}

void LeagueInfoMenu_SetCursorsStill(void *arg0, s32 arg1) {
    extern void CursorFrame_SetStill(void *, s32);
    s32 i;
    for (i = 0; i < 4; i++) {
        CursorFrame_SetStill(((void **)arg0)[0x11A4 + i], arg1);
    }
    TeamPicker_SetInactive((void *)(((LeagueInfoMenu *)arg0)->leagueTeamPicker), arg1);
}

void LeagueInfoMenu_PreviousTeam(void *arg0) {
    TeamPicker_StartBack((void *)(((LeagueInfoMenu *)arg0)->leagueTeamPicker));
    LeagueInfoMenu_SetCursorsStill(arg0, 1);
    LeagueInfoMenu_SetStep(arg0, 1);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}

extern void TeamPicker_StartForward(void *);

void LeagueInfoMenu_NextTeam(void *arg0) {
    TeamPicker_StartForward((void *)(((LeagueInfoMenu *)arg0)->leagueTeamPicker));
    LeagueInfoMenu_SetCursorsStill(arg0, 1);
    LeagueInfoMenu_SetStep(arg0, 1);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}

extern u32 LeagueInfoMenu_GetList(u8 *, s32);

#pragma cplusplus on
extern "C" void LeagueInfoMenu_ReverseOrder(void *arg0) {
    s32 r = LeagueInfoMenu_GetTab(arg0);
    Obj394A88 *o = (Obj394A88 *)LeagueInfoMenu_GetList((u8 *)arg0, r);
    if (o->vf38() != 0) {
        bool *p = (bool *)((u8 *)&((LeagueInfoMenu *)arg0)->unk2BB0);
        LeagueInfoMenu_FillList(arg0, r);
        *p = !*p;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
}

extern "C" u16 TeamPitchList_GetSelectedPlayer(u8 *);

extern "C" void LeagueInfoMenu_ShowPlayerCard(u8 *arg0) {
    s32 r = LeagueInfoMenu_GetTab(arg0);
    Obj394A88 *o = (Obj394A88 *)LeagueInfoMenu_GetList(arg0, r);
    u16 v;
    if (o->vf38() != 0) {
        switch (r) {
        case 0:
            v = (*(Obj394B0C **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B0))->vf74();
            break;
        case 1:
            v = (*(Obj394B0C **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4))->vf74();
            break;
        case 2:
            v = TeamPitchList_GetSelectedPlayer(*(u8 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B8));
            break;
        case 3:
            v = TeamPlayerStatsList_GetSelectedPlayer(*(u8 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46BC));
            break;
        }
        PlayerCard_ShowById(arg0, v);
    }
}

extern "C" void LeagueInfoMenu_ChangeTab(u8 *arg0) {
    Obj394A88 *a;
    void *b;
    s32 i;
    a = (Obj394A88 *)LeagueInfoMenu_GetList(arg0, LeagueInfoMenu_GetTab(arg0));
    if (a->vf38() == 0) {
        b = (void *)TabbedScrollList_GetHeaderIndex(a);
        for (i = 0; i < 4; i++) {
            TabbedScrollList_SetHeaderIndex((void *)LeagueInfoMenu_GetList(arg0, i), (s32)b);
        }
        LeagueInfoMenu_SetTab(arg0, (s32)b);
        LeagueInfoMenu_SetCursorsStill(arg0, 1);
        LeagueInfoMenu_SetStep(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
}

extern "C" void LeagueInfoMenu_GoBack(void *arg0) {
    ((Obj394CB0 *)arg0)->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}
#pragma cplusplus reset

void LeagueInfoMenu_FillList(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        LeagueInfoMenu_FillInjuries(arg0, arg1);
        return;
    case 1:
        LeagueInfoMenu_FillRosterEvents(arg0, arg1);
        return;
    case 2:
        LeagueInfoMenu_FillPitches(arg0, arg1);
        return;
    case 3:
        LeagueInfoMenu_FillPlayerStats(arg0, arg1);
        return;
    default:
        return;
    }
}

extern void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus on
extern "C" void LeagueInfoMenu_FillInjuries(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 a, n, i;
    a = ((Obj394D40A *)*(void **)((u8 *)&((LeagueInfoMenu *)self)->leagueTeamPicker))->v64();
    ((Obj394D40B *)*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B0))->v70();
    n = TeamNews_GetInjuryCount(a);
    for (i = 0; i < n; i++) {
        InjuryReportList_AppendReportEntry(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B0), TeamNews_GetInjury(a, i), a);
    }
    if (n <= 0) {
        n = 1;
    }
    if (n > 30) {
        n = 30;
    }
    ScrollList_SetCount(*(void **)((u8 *)&((LeagueInfoMenu *)self)->unk46B0), n, -1);
}

extern "C" void LeagueInfoMenu_FillRosterEvents(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    s32 a, n, i;
    a = ((V394E10A *)*(void **)((u8 *)&((LeagueInfoMenu *)arg0)->leagueTeamPicker))->vf64();
    ((V394E10B *)*(void **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4))->vf70();
    n = TeamNews_GetLevelMoveCount(a);
    for (i = 0; i < n; i++) {
        RosterEventList_AppendEvent(*(void **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4), TeamNews_GetLevelMove(a, i), a);
    }
    if (n <= 0) n = 1;
    if (n > 30) n = 30;
    ScrollList_SetCount(*(void **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4), n, -1);
}
extern "C" void PlayerRanking_FillFromTeam(void *, s32);
extern "C" u16 PlayerRanking_GetPlayer(void *, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" s32 Player_GetCondition(u16);

struct Item3950D4 {
    bool flag;
    u8 pad;
    u16 id;
    s32 pos;
    void *data;
};
extern "C" void TeamPlayerStatsList_AppendPlayerRow(void *, void *);

struct Obj3950D4A {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void *vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C();
};

struct Self3950D4 {
    u8 pad0[0x2BB0];
    u8 kind;
    u8 pad1[3];
    u8 list[0x46AC - 0x2BB4];
    Obj3950D4A *a;
    u8 pad2[0x46BC - 0x46B0];
    Obj3950D4A *b;
    s32 count;
    u8 pad3[0x82C4 - 0x46C4];
    Item3950D4 items[1];
};

struct Obj394EE0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void *vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C();
};

struct Ent394EE0 { bool flag; u16 id; s32 f4; void *p; s32 fC; s32 arr[12]; };

struct Self394EE0 {
    u8 pad0[0x2bb0]; u8 b2bb0; u8 pad1[3]; u8 m2bb4[0x46ac - 0x2bb4];
    Obj394EE0 *o46ac; u8 pad2[8]; Obj394EE0 *o46b8; s32 f46bc; s32 count;
    Ent394EE0 ents[1];
};
extern "C" u8 PackedPlayer_GetPitchType(void *, u8);
extern "C" void TeamPitchList_AppendPlayerRow(void *, void *);
typedef struct Table394EE0_1 { s32 v[15]; } Table394EE0_1;
extern Table394EE0_1 lbl_1_rodata_27FA8;

extern "C" const s32 lbl_1_rodata_27F80[10] = { 31, 3384, 2366, 1671, 3037, 537, 1706, 3102, 2124, 0 };

extern "C" void LeagueInfoMenu_FillPitches(void * self_, s32 unused1) {
    Self394EE0 * self = (Self394EE0 *)self_;
    Obj394EE0 *o = self->o46ac;

    Table394EE0_1 t = lbl_1_rodata_27FA8;
    s32 i;
    void *obj = o->vf64();
    PlayerRanking_FillFromTeam(self->m2bb4, (s32)obj);
    self->count = PlayerRanking_GetCount(self->m2bb4);
    { s32 n = (s32)ScrollListBase_GetIndex((void *)GridScrollList_GetColumnList(self->o46b8)); PlayerList_SortByKey(self->m2bb4, t.v[n], self->b2bb0); }
    self->o46b8->vf7C();
    for (i = 0; i < self->count; i++) {
        u16 id = PlayerRanking_GetPlayer(self->m2bb4, i);
        void *p = PlayerTable_GetById(id);
        u8 k = Roster_GetSlotLevel(Roster_GetSlot(obj, Roster_FindPlayer(obj, id)));
        self->ents[i].flag = (k == 2);
        self->ents[i].id = id;
        self->ents[i].f4 = Player_GetCondition(id);
        self->ents[i].p = p;
        for (s32 j = 1; j < 13; j++) {
            self->ents[i].arr[j - 1] = PackedPlayer_GetPitchType(p, j) ? PackedPlayer_GetPitchLevel(p, j) : 0;
        }
        TeamPitchList_AppendPlayerRow(self->o46b8, &self->ents[i]);
    }
    ScrollList_SetCount(self->o46b8, self->count, -1);
}

struct T3950D4 { s32 v[9]; };

__declspec(section ".rodata") Table394EE0_1 lbl_1_rodata_27FA8 = { { 14, 15, 16, 17, 35, 41, 36, 42, 40, 37, 43, 38, 44, 39, 45 } };

__declspec(section ".rodata") static T3950D4 s_tbl_3950D4 = { { 0x2E, 2, 7, 8, 9, 10, 11, 12, 13 } };

void LeagueInfoMenu_FillPlayerStats(void * arg0, s32 unused1) {

    Self3950D4 *self = (Self3950D4 *)arg0;
    T3950D4 tbl = s_tbl_3950D4;
    s32 i;
    void *a;
    u16 id;
    void *data;

    a = (*(Obj3950D4A **)((u8 *)&((LeagueInfoMenu *)arg0)->leagueTeamPicker))->vf64();
    PlayerRanking_FillFromTeam(self->list, (s32)a);
    self->count = PlayerRanking_GetCount(self->list);
    s32 k = (s32)ScrollListBase_GetIndex((void *)GridScrollList_GetColumnList(self->b));
    PlayerList_SortByKey(self->list, tbl.v[k], self->kind);
    self->b->vf7C();
    for (i = 0; i < self->count; i++) {
        id = PlayerRanking_GetPlayer(self->list, i);
        data = PlayerTable_GetById(id);
        self->items[i].flag = Roster_GetSlotLevel(Roster_GetSlot(a, Roster_FindPlayer(a, id))) == 2;
        self->items[i].id = id;
        self->items[i].pos = Player_GetCondition(id);
        self->items[i].data = data;
        TeamPlayerStatsList_AppendPlayerRow(self->b, &self->items[i]);
    }
    ScrollList_SetCount(self->b, self->count, -1);
}

extern "C" s32 lbl_1_data_129E08[];

void LeagueInfoMenu_BuildBoard(void *p) {
    s32 *t = lbl_1_data_129E08;
    f32 pos[4] __attribute__((aligned(16)));
    void *h = (void *)Screen_GetLayer((void *)p, 0xC);
    u8 *self = (u8 *)p;
    void *group = SurfBuilder_Create(0x40);
    s32 entry;
    ((LeagueInfoMenu *)self)->unk46A0 = group;
    SurfBuilder_AddGroup(group, FILE_league_info, t[0]);
    entry = League_IsSeasonKind() != 0 ? t[1] : t[3];
    SurfBuilder_AddFromFileAtPlace(((LeagueInfoMenu *)self)->unk46A0, FILE_league_com, entry, FILE_league_info, t[2]);
    ((LeagueInfoMenu *)self)->unk46A4 = ((void *(*)(void *))Picture_AddEmpty)(h);
    Picture_SetData(((LeagueInfoMenu *)self)->unk46A4, SurfBuilder_Build(((LeagueInfoMenu *)self)->unk46A0, 1));
    Pane_SetRoot(((LeagueInfoMenu *)self)->unk46A4, 0);
    if (League_IsSeasonKind() != 0) {
        void *obj = NumberText_Create(h, 0, 0x10);
        ((LeagueInfoMenu *)self)->unk46A8 = obj;
        Pane_SetRoot(obj, 0);
        SeasonLayout_GetPicturePosition(pos, FILE_league_info, t[4]);
        Pane_SetPos(((LeagueInfoMenu *)self)->unk46A8, pos);
        NumberText_SetColor(((LeagueInfoMenu *)self)->unk46A8, 3);
        NumberText_SetAlign(((LeagueInfoMenu *)self)->unk46A8, 2);
        NumberText_SetSpacing(((LeagueInfoMenu *)self)->unk46A8, -2);
    }
}

extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" s32 lbl_1_data_129E20[];

struct VObj395510 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(void *); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(void *);
};

void LeagueInfoMenu_BuildCursors(void *arg0) {
    void *h = (void *)Screen_GetLayer((void *)arg0, 0xC);
    s32 i;
    f32 pos[4] __attribute__((aligned(16)));
    f32 next[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(pos, FILE_league_info, lbl_1_data_129E20[0]);
    SeasonLayout_GetPicturePosition(next, FILE_league_info, lbl_1_data_129E20[1]);
    Math_SetPoint(step, next[0] - pos[0], 0.0f);
    for (i = 0; i < 4; i++) {
        *(void * *)((u8 *)&((LeagueInfoMenu *)arg0)->unk4690 + i * 4) = CursorFrame_New(h, 0);
        Pane_SetRoot(*(void * *)((u8 *)&((LeagueInfoMenu *)arg0)->unk4690 + i * 4), 0);
        CursorFrame_SetSize(*(void * *)((u8 *)&((LeagueInfoMenu *)arg0)->unk4690 + i * 4), 81.0f, 45.0f);
        TabbedScrollList_InitHeader((void *)(LeagueInfoMenu_GetList((u8 *)arg0, i)), *(void * *)((u8 *)&((LeagueInfoMenu *)arg0)->unk4690 + i * 4), pos, step, 4, 0, 0);
    }
}
#pragma cplusplus reset

void LeagueInfoMenu_BuildTeamPicker(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    *(void **)((u8 *)&((LeagueInfoMenu *)arg0)->leagueTeamPicker) = LeagueTeamPicker_New(arg0, (void *)Screen_GetLayer((void *)arg0, 9), 15);
    SeasonLayout_GetPicturePosition(v, FILE_league_info, lbl_1_data_129E30);
    TeamPicker_SetPos(*(void **)((u8 *)&((LeagueInfoMenu *)arg0)->leagueTeamPicker), v);
}
#pragma cplusplus on
extern "C" s32 lbl_1_data_129E34;
extern "C" VObj395510 *RosterEventList_New(void *, void *, s32);
extern "C" void *TeamPitchList_New(void *, void *);

extern "C" void LeagueInfoMenu_BuildLists(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *h = (void *)Screen_GetLayer((void *)arg0, 9);
    SeasonLayout_GetPicturePosition(v, FILE_league_info, lbl_1_data_129E34);
    *(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B0) = (VObj395510 *)InjuryReportList_New(arg0, h);
    (*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B0))->vf28(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B0), 1);
    *(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4) = RosterEventList_New(arg0, h, 1);
    (*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4))->vf28(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B4), 1);
    *(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B8) = (VObj395510 *)TeamPitchList_New(arg0, h);
    (*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B8))->vf70(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46B8), 1);
    *(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46BC) = (VObj395510 *)TeamPlayerStatsList_New(arg0, h);
    (*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46BC))->vf70(v);
    ScrollListBase_SetBlockShoulder(*(VObj395510 **)((u8 *)&((LeagueInfoMenu *)arg0)->unk46BC), 1);
}
#pragma cplusplus reset

extern void *LeagueMainMenu_Create(void *);

u32 LeagueInfoMenu_GetList(u8 *arg0, s32 arg1) {
    u32 v[4];
    v[0] = ((LeagueInfoMenu *)arg0)->unk46B0;
    v[1] = ((LeagueInfoMenu *)arg0)->unk46B4;
    v[2] = ((LeagueInfoMenu *)arg0)->unk46B8;
    v[3] = ((LeagueInfoMenu *)arg0)->unk46BC;
    return v[arg1];
}

extern u32 lbl_1_bss_13604;

void League_SetSaveData(u32 arg0, u32 arg1) {
    gLeagueSaveData[0] = (void *)arg0;
    lbl_1_bss_13604 = arg1;
}

void* League_GetSaveData(void);

void* League_GetSaveData(void) { return gLeagueSaveData[0]; }

extern u8 lbl_1_data_129FE4[332];

void *LeagueMainMenu_Create(void *a0) {
    u8 *arg0 = (u8 *)a0;
    fn_1_CD830(arg0, 1);
    LeagueAutoPress_Create(((LeagueMainMenu *)arg0)->obj2BA4, 0);
    *(u32 *)arg0 = (u32)lbl_1_data_129FE4;
    *(u32 *)(arg0 + OFFSET_OF(LeagueMainMenu, obj2BA4)) = (u32)(lbl_1_data_129FE4 + 0xF0);
    *(u32 *)&((LeagueMainMenu *)arg0)->unk2BB0 = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->yesNoWindow = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->unk2BB8 = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->picture = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->numberText = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->leagueMatchList = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->leagueRankBoard = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->leagueStartWindow = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->unk2BBC[0] = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->unk2BBC[1] = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->unk2BC4 = 0;
    *(u32 *)&((LeagueMainMenu *)arg0)->unk2BC8 = 0;
    ((LeagueMainMenu *)arg0)->unk2BCC = 0;
    ((LeagueMainMenu *)arg0)->unk2BD0 = 0;
    ((LeagueMainMenu *)arg0)->unk2BD4 = 0;
    ((LeagueMainMenu *)arg0)->unk2BD8 = 0;
    ((LeagueMainMenu *)arg0)->unk2BDC = 0;
    ((LeagueMainMenu *)arg0)->unk2BEC = 0;
    ((LeagueMainMenu *)arg0)->unk2BF0 = 0;
    ((LeagueMainMenu *)arg0)->unk2BF4 = 0;
    ((LeagueMainMenu *)arg0)->unk2BFC = 0;
    ((LeagueMainMenu *)arg0)->unk2C00 = 0;
    ((LeagueMainMenu *)arg0)->unk2C04 = 0;
    ((LeagueMainMenu *)arg0)->unk2C08 = 0;
    ((LeagueMainMenu *)arg0)->unk2C0C = 0;
    ((LeagueMainMenu *)arg0)->unk2C10 = 0;
    if (Scene_GetCurrent(Scene_GetManager()) == 0x90) {
        Scene_ForgetAfter(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()));
    }
    League_AreConditionsShown();
    return arg0;
}

void *LeagueMainMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        LeagueAutoPress_Destroy((int)(((LeagueMainMenu *)arg0)->obj2BA4), 0);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class D3957E8 { public: virtual ~D3957E8(); };

struct S3957E8 {
    u8 pad0[0x2BB4]; D3957E8 *a;
    u8 pad1[0x2BC4 - 0x2BB8]; D3957E8 *c4[2]; D3957E8 *cc[5];
    D3957E8 *e0; D3957E8 *e4; D3957E8 *e8; D3957E8 *ec[3]; D3957E8 *f8; D3957E8 *fc[1];
};
#define DEL3957E8(p) if (p) { delete p; p = 0; }

extern "C" void LeagueMainMenu_Release(void * self_) {
    S3957E8 * self = (S3957E8 *)self_;
    s32 i;
    fn_1_E4D1C(self);
    DEL3957E8(self->a);
    DEL3957E8(self->e4);
    DEL3957E8(self->e0);
    for (i = 0; i < ((s32 (*)())League_GetMatchesPerDay)(); i++) {
        DEL3957E8(self->ec[i]);
    }
    for (i = 0; i < ((s32 (*)())League_GetTeamCount)(); i++) {
        DEL3957E8(self->fc[i]);
    }
    DEL3957E8(self->e8);
    DEL3957E8(self->f8);
    for (i = 0; i < 2; i++) {
        DEL3957E8(self->c4[i]);
    }
    for (s32 j = 0; j < 5; j++) {
        DEL3957E8(self->cc[j]);
    }
}
#pragma cplusplus reset

void *LeagueMainMenu_New(void *arg0) {
    void *p = Memory_New(0x2C20);
    if (p != 0) {
        p = LeagueMainMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
s32 lbl_1_data_129E08[6] = { 0x400001e0, 0x40022c3c, 0x4000006c, 0x40022bf4, 0x40000060, 0 };

s32 lbl_1_data_129E20[4] = { 0x40000050, 0x40000054, 0x40000058, 0x4000005c };

s32 lbl_1_data_129E30 = 0x40000064;

s32 lbl_1_data_129E34 = 0x40000068;

void *lbl_1_data_129E38[78] = {
    0, 0, (void *)LeagueInfoMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueInfoMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueInfoMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueInfoMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueInfoMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueInfoMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueInfoMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueInfoMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

void * gLeagueSaveData[1];

u32 lbl_1_bss_13604;
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* The last number of this file; no function that is left in the game reads it. */
#pragma force_active on
const f32 lbl_1_rodata_28014 = 1.0f;
#pragma force_active reset
