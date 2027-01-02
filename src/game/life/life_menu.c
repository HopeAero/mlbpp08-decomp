/* LifeMenu, LifeMenuSteps and LifeCareerSheetMenu. Code from 0x433024 to 0x436204 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_career_sheet_menu_data.h"
#include "game/life/life_command_bar_data.h"
#include "game/life/life_day_flags_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/life/life_command_bar.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_item.h"
#include "game/life/life_notice_list.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player.h"
#include "game/life/life_start_days.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/message_queue.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/talk_log.h"
#include "game/life/life_player_box.h"
#include "game/life/life_stats_panel.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_real_player_menu.h"
#include "game/life/life_talk_free_day.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_night.h"
#include "game/life/life_talk_screen.h"
#include "game/model/model_set.h"
#include "game/season/injuries_and_player_worth.h"
/* A screen position packed as x in the high half and y in the low half. */
typedef struct Rod433284 { s32 unk0[16]; s32 unk40; void *unk44; s32 unk48; } Rod433284;
extern const s32 lbl_1_rodata_2A770[];
void *LifeMenu_Create(void *);
s32 LifeMenu_GetBackdrop(void);
void *LifeBackdrop_GetFile(s32);
s32 LifeChoiceList_GetPictureFile(s32);
void *LifeCommandBarHolder_Get(void *);
void LifeMenuSteps_GoNextOuter(void *);
extern void *lbl_1_data_135CE8[];
void LifeCommandBarHolder_Init(int *, int);
void LifeStatsPanelHolder_Init(int *, int);
void LifeDayPlanHolder_Init(int *, int);
void YesNoWindowHolder_Init(int *, int);
void LifeNoticeListHolder_Init(int *, int);
void LifeChoiceListHolder_Init(int *, int);
void LifeMenuSteps_SetOwner(int *, int);
void LifeMenuSteps_Create(s32 *);
void *SlideGroup_Create(void *);
s32 CharacterViews_WaitFiles(void *);
void LifeCareerSheetMenu_Release(u8 *);

#pragma cplusplus on
struct Widget433320 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct Info433320 {
    s32 first, second, value, side, other;
    bool flag;
    s32 unk18;
};

struct Entry433320 {
    s32 type, value;
};

class VObj434248 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
    virtual void vf2C();
    virtual s32 vf30(u16);
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *);
};
struct D890C_Holder { D6A40_Del *object; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
typedef struct SeqStep6D37BC { SeqFn6D37BC fn; s32 unkC; } SeqStep6D37BC;
typedef struct SeqSm6D37BC {
    SeqOwner6D37BC *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep6D37BC *steps[3];
    s32 mode[3];
} SeqSm6D37BC;
#pragma cplusplus reset

typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;

typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern s32 lbl_1_rodata_2A7C8[];

typedef struct Unk43545C {
    Unk435214 unk0;
    void *unkC;
} Unk43545C;

void LifeMenu_Choose(u8 *);

void LifeMenu_CreateFigure(u8 *);
void LifeMenu_LoadFigureFiles(u8 *);
void LifeMenu_BuildFigure(u8 *);
void fn_1_4356EC(void);
void fn_1_4356F0(void);

void LifeMenu_RequestFigureFiles(u8 *);
void LifeMenu_WaitFigureFiles(u8 *);
void LifeMenu_WaitScreenFiles(u8 *);

void* SeasonScreen_Init(void);
typedef struct LifeMenuSteps {
    /* 00 */ s32 unk0[4];
    /* 10 */ s32 unk10[4];
    /* 20 */ u8 pad20[0x8];
    /* 28 */ s32 unk28[4];
} LifeMenuSteps;

/* 0x2D20 bytes */
typedef struct LifeMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 obj2B98[12];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *lifeCommandBar;
    /* 2BAC */ void *lifePlayerBox;
    /* 2BB0 */ u8 obj2BB0[4];
    /* 2BB4 */ void *lifeBackdrop;
    /* 2BB8 */ void *lifeDayPlan;
    /* 2BBC */ void *yesNoWindow;
    /* 2BC0 */ void *lifeNoticeList;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ u8 unk2BC8;
    /* 2BC9 */ u8 pad2BC9[0x7];
    /* 2BD0 */ u8 obj2BD0[0xE0];
    /* 2CB0 */ SlideGroup slides;
    /* 2CCC */ void *lifeChoiceList;
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ void *characterViews;
    /* 2CD8 */ LifeMenuSteps lifeMenuSteps;
    /* 2D10 */ u8 unk2D10;
    /* 2D11 */ u8 unk2D11;
    /* 2D12 */ u8 unk2D12;
    /* 2D13 */ u8 unk2D13;
    /* 2D14 */ u8 pad2D14[0xC];
} LifeMenu;

/* Starts the home menu of MLB Life. */
void *LifeMenu_Create(void *arg0) {
    u8 *p = arg0;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_135CE8);
    LifeCommandBarHolder_Init((int *)(&((LifeMenu *)p)->lifeCommandBar), 0);
    LifePlayerBoxHolder_Init((s32 *)(&((LifeMenu *)p)->lifePlayerBox), 0);
    LifeStatsPanelHolder_Init((int *)(((LifeMenu *)p)->obj2BB0), 0);
    LifeBackdropHolder_Init((s32 *)(&((LifeMenu *)p)->lifeBackdrop), 0);
    LifeDayPlanHolder_Init((int *)(&((LifeMenu *)p)->lifeDayPlan), 0);
    YesNoWindowHolder_Init((int *)(&((LifeMenu *)p)->yesNoWindow), 0);
    LifeNoticeListHolder_Init((int *)(&((LifeMenu *)p)->lifeNoticeList), 0);
    Pane_Create(((LifeMenu *)p)->obj2BD0);
    SlideGroup_Create(&((LifeMenu *)p)->slides);
    LifeChoiceListHolder_Init((int *)(&((LifeMenu *)p)->lifeChoiceList), 0);
    LifeMenuSteps_Create((s32 *)(&((LifeMenu *)p)->lifeMenuSteps));
    ((LifeMenu *)p)->unk2CD0 = 0;
    ((LifeMenu *)p)->unk2D10 = 0;
    ((LifeMenu *)p)->unk2D11 = 0;
    ((LifeMenu *)p)->unk2D12 = 0;
    ((LifeMenu *)p)->unk2D13 = 0;
    *(s32 *)((u8 *)&((LifeMenu *)p)->characterViews) = 0;
    LifeMenuSteps_SetOwner((int *)(p + OFFSET_OF(LifeMenu, lifeMenuSteps)), (int)p);
    ((LifeMenu *)p)->unk2BC4 = 0;
    ((LifeMenu *)p)->unk2BC8 = 0;
    return arg0;
}

/* Deletes the home menu of MLB Life. */
void *LifeMenu_Destroy(void *arg0, int arg1) {
    extern void *LifeChoiceListHolder_Destroy(void *, int);
    extern void *LifeNoticeListHolder_Destroy(void *, int);
    extern void *YesNoWindowHolder_Destroy(void *, int);
    extern void *LifeDayPlanHolder_Destroy(void *, int);
    extern void *LifeBackdropHolder_Destroy(void *, int);
    extern void *LifeStatsPanelHolder_Destroy(void *, int);
    extern void *LifeCommandBarHolder_Destroy(void *, int);
    if (arg0 != 0) {
        LifeMenuSteps_Destroy((int)(&((LifeMenu *)arg0)->lifeMenuSteps), -1);
        LifeChoiceListHolder_Destroy(&((LifeMenu *)arg0)->lifeChoiceList, -1);
        SlideGroup_Destroy(&((LifeMenu *)arg0)->slides, -1);
        Pane_Destroy(((LifeMenu *)arg0)->obj2BD0, -1);
        LifeNoticeListHolder_Destroy(&((LifeMenu *)arg0)->lifeNoticeList, -1);
        YesNoWindowHolder_Destroy(&((LifeMenu *)arg0)->yesNoWindow, -1);
        LifeDayPlanHolder_Destroy(&((LifeMenu *)arg0)->lifeDayPlan, -1);
        LifeBackdropHolder_Destroy(&((LifeMenu *)arg0)->lifeBackdrop, -1);
        LifeStatsPanelHolder_Destroy(((LifeMenu *)arg0)->obj2BB0, -1);
        LifePlayerBoxHolder_Destroy(&((LifeMenu *)arg0)->lifePlayerBox, -1);
        LifeCommandBarHolder_Destroy(&((LifeMenu *)arg0)->lifeCommandBar, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the home menu of MLB Life. */
void *LifeMenu_New(void *arg0) {
    void *p = Memory_New(0x2D20);
    if (p != 0) {
        p = LifeMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the first data of the home menu of MLB Life. */
void LifeMenu_Init(void) { fn_1_4C7988(SeasonScreen_Init()); }

#pragma optimize_for_size on
/* Asks for the files of the home menu of MLB Life. */
void LifeMenu_RequestFiles(void *arg0) {
    Rod433284 s = (*(const Rod433284 *)lbl_1_rodata_2A770);
    s.unk40 = LifeChoiceList_GetPictureFile(11);
    s.unk44 = LifeBackdrop_GetFile(LifeMenu_GetBackdrop());
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}
#pragma optimize_for_size reset

s32 LifeChoiceList_GetPictureFile(s32);
void *LifeBackdrop_GetFile(s32);
void *LifeMenu_Create(void *);
/* Notes that the files are in and starts building the home menu. */
void LifeMenu_StartBuild(u8 *arg0) {
    ((LifeMenu *)arg0)->unk2D13 = 1;
    Screen_StartBuild(arg0);
}

#pragma cplusplus on
struct V434E34 {
    virtual s32 v08(s32);
};
extern "C" V434E34 *fn_1_62B6A4(void);
#pragma cplusplus reset
extern s32 Life_GetPlayerId(void);
s32 PlayerTable_GetById(u16);
s32 Life_GetShownCondition(void);
u8 Life_GetConditionTrend(void);
extern s32 Roster_IsPlayerInMajors(u16);
u8 Life_GetEnergy(void);
u8 Life_GetFatigue(void);
s32 Life_GetMoney(void);
extern void *Season_GetCalendar(void);
void *Season_GetYear(void *);
s32 Season_GetMonth(void *);
s32 Season_GetDayOfMonth(void *);
s32 Season_GetWeekday(void *);
u8 PackedPlayer_GetMainPosition(void *);
void *LifeStatsPanel_New(void *, s32);
void LifeMenu_SetStatsPanel(void *, void *);
void *LifeMenu_GetStatsPanel(void *);
u32 Life_GetSalary(void);
u32 Life_GetFanCount(void);
s16 Season_GetYearIndex(void);
s32 Life_GetSeasonStat(s32, s32);
s32 Life_GetMinorsStat(s32);
u32 fn_1_4A3A3C(void);
u32 LifeDayFlags_IsWeddingDay(u32 *);
u32 fn_1_434230(u32 *);
s32 Season_GetToday(void);
s32 Season_IsInPeriod(void *, s32, s32);
void LifeDayPlanHolder_Set(void *, void *);
s32 Season_IsAllStarDay(void *);
s32 Season_GetTodaysRival(void);
s32 Schedule_HasTeamGame(void *, s32);
s32 Schedule_GetWeather(void *, s32);
s32 Travel_GetPlace(void);
s32 LifeDayPlan_GetCityPicture(s32);
void *LifeDayPlanHolder_Get(void *);
void LifeCommandBarHolder_Set(void *, void *);
s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);
void *LifeBackdrop_New(void *, void *);
void LifeNoticeListHolder_Set(void *, void *);
void *LifeNoticeListHolder_Get(void *);
s32 Life_IsRetirementPlanned(void);
s32 LifeDayFlags_IsRetirement(void *);
s32 Season_IsRegularSeason(void *);
u16 Life_GetRetirementDay(void);
s32 Team_IsMagicNumberLit(s32);
s32 Team_GetMagicNumber(s32);
void fn_1_434248(void *);
void *LifeChoiceList_New(void *, void *, s32);
void LifeChoiceListHolder_Set(void *, void *);
void *LifeChoiceListHolder_Get(void *);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindowHolder_Set(void *, void *);
void *YesNoWindowHolder_Get(void *);
void LifeMenu_SetState(void *, int);
extern void SeasonScreen_Build(void *);
#pragma cplusplus on
extern "C" void LifeDayPlan_SetPlan(void *, Info433320);
extern "C" void LifeNoticeList_SetNotice(void *, Entry433320);
const s32 lbl_1_rodata_2A770[20] = {
    FILE_env_common, FILE_env_menu_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_team_logo_aaa,
    FILE_mylife_main, FILE_mylife_maininfo, FILE_mylife_common_week, FILE_mylife_common_number,
    FILE_mylife_common_vit_bar, FILE_mylife_chara_win, FILE_mylife_subinfo, FILE_mylife_main_icon,
    FILE_mylife_mini_schedule, FILE_mylife_pawa_code, FILE_mylife_icon_select, 0, 0, 0, 0
};

/* Builds the main menu of MLB Life, with the data of the player. */
extern "C" void LifeMenu_Build(u8 *arg0) {
    s16 *pos;

    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    {
        LifePlayerBoxHolder_Set(&((LifeMenu *)arg0)->lifePlayerBox, LifePlayerBox_New((void *)Screen_GetLayer(arg0, 12), arg0));
        ((Widget433320 *)LifePlayerBoxHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifePlayerBox)))->vf10(1);

        {
            s32 params[12] = {0};
            params[0] = PlayerTable_GetById(Life_GetPlayerId());
            params[1] = ((VObj434248 *)Season_GetMode())->vf28();
            *(u8 *)&params[2] = Season_GetPlayerAge(Life_GetPlayerId());
            params[3] = Life_GetShownCondition();
            *(u8 *)&params[4] = Life_GetConditionTrend();
            ((u8 *)&params[4])[1] = Roster_IsPlayerInMajors(Life_GetPlayerId());
            params[5] = Life_GetEnergy();
            params[6] = Life_GetFatigue();
            params[7] = Life_GetMoney();
            params[8] = (s32)Season_GetYear(Season_GetCalendar());
            params[9] = Season_GetMonth(Season_GetCalendar());
            params[10] = Season_GetDayOfMonth(Season_GetCalendar());
            params[11] = Season_GetWeekday(Season_GetCalendar());
            LifePlayerBox_SetValues(LifePlayerBoxHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifePlayerBox)), params);
        }
        pos = Layout_GetPlace(FILE_mylife_main, 0x40000030);
        Pane_SetPosXY(LifePlayerBoxHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifePlayerBox)), pos[0], pos[1]);

        if (PackedPlayer_GetMainPosition((void *)(PlayerTable_GetById(Life_GetPlayerId()))) == 1) {
            LifeMenu_SetStatsPanel(((LifeMenu *)arg0)->obj2BB0, LifeStatsPanel_New((void *)Screen_GetLayer(arg0, 11), 0));
            if (Roster_IsPlayerInMajors(Life_GetPlayerId())) {
                s32 data[7];
                data[0] = Life_GetSalary();
                data[1] = Life_GetFanCount();
                data[2] = Life_GetSeasonStat(35, Season_GetYearIndex());
                data[3] = Life_GetSeasonStat(33, Season_GetYearIndex());
                data[4] = Life_GetSeasonStat(34, Season_GetYearIndex());
                data[5] = Life_GetSeasonStat(40, Season_GetYearIndex());
                data[6] = Life_GetSeasonStat(49, Season_GetYearIndex());
                LifeStatsPanel_SetValues(LifeMenu_GetStatsPanel(arg0 + OFFSET_OF(LifeMenu, obj2BB0)), data);
            } else {
                s32 data[7];
                data[0] = Life_GetSalary();
                data[1] = Life_GetFanCount();
                data[2] = Life_GetMinorsStat(35);
                data[3] = Life_GetMinorsStat(33);
                data[4] = Life_GetMinorsStat(34);
                data[5] = Life_GetMinorsStat(40);
                data[6] = Life_GetMinorsStat(49);
                LifeStatsPanel_SetValues(LifeMenu_GetStatsPanel(arg0 + OFFSET_OF(LifeMenu, obj2BB0)), data);
            }
        } else {
            LifeMenu_SetStatsPanel(((LifeMenu *)arg0)->obj2BB0, LifeStatsPanel_New((void *)Screen_GetLayer(arg0, 11), 1));
            if (Roster_IsPlayerInMajors(Life_GetPlayerId())) {
                s32 data[7] = {0};
                data[0] = Life_GetSalary();
                data[1] = Life_GetFanCount();
                data[2] = Life_GetSeasonStat(15, Season_GetYearIndex());
                data[3] = Life_GetSeasonStat(6, Season_GetYearIndex());
                data[4] = Life_GetSeasonStat(7, Season_GetYearIndex());
                data[5] = Life_GetSeasonStat(11, Season_GetYearIndex());
                LifeStatsPanel_SetValues(LifeMenu_GetStatsPanel(arg0 + OFFSET_OF(LifeMenu, obj2BB0)), data);
            } else {
                s32 data[7] = {0};
                data[0] = Life_GetSalary();
                data[1] = Life_GetFanCount();
                data[2] = Life_GetMinorsStat(15);
                data[3] = Life_GetMinorsStat(6);
                data[4] = Life_GetMinorsStat(7);
                data[5] = Life_GetMinorsStat(11);
                LifeStatsPanel_SetValues(LifeMenu_GetStatsPanel(arg0 + OFFSET_OF(LifeMenu, obj2BB0)), data);
            }
        }
        ((Widget433320 *)LifeMenu_GetStatsPanel(arg0 + OFFSET_OF(LifeMenu, obj2BB0)))->vf10(1);
        pos = Layout_GetPlace(FILE_mylife_main, 0x40000034);
        Pane_SetPosXY(LifeMenu_GetStatsPanel(arg0 + OFFSET_OF(LifeMenu, obj2BB0)), pos[0], pos[1]);
    }

    s32 side = LifeSeason_GetDayPart();
    s32 first, second;
    s32 other;
    s32 id;
    s32 value;
    s32 state[3];
    Life_PlanToday(state);
    switch (LifePlan_GetAct(state, 1)) {
    case 3:
        first = 1;
        break;
    case 0:
        first = 2;
        break;
    case 1:
        first = 12;
        break;
    case 2:
        first = 0;
        break;
    case 4:
        if (fn_1_4A3A3C() || LifeDayFlags_IsWeddingDay((u32 *)LifeDay_GetFlags()) || fn_1_434230((u32 *)LifeDay_GetFlags())) {
            first = 13;
        } else {
            first = 11;
        }
        break;
    case 5:
        if (Season_IsInPeriod(Season_GetCalendar(), 12, Season_GetToday())) {
            first = 10;
        } else if (Season_IsInPeriod(Season_GetCalendar(), 13, Season_GetToday())) {
            first = 9;
        } else {
            first = 13;
        }
        break;
    }
    if (LifePlan_IsSplit(state)) {
        switch (LifePlan_GetAct(state, 2)) {
        case 3:
            second = 1;
            break;
        case 0:
            second = 2;
            break;
        case 1:
            second = 12;
            break;
        case 2:
            second = 0;
            break;
        case 4:
            if (fn_1_4A3A3C() || LifeDayFlags_IsWeddingDay((u32 *)LifeDay_GetFlags()) || fn_1_434230((u32 *)LifeDay_GetFlags())) {
                second = 13;
            } else {
                second = 11;
            }
            break;
        case 5:
            if (Season_IsInPeriod(Season_GetCalendar(), 12, Season_GetToday())) {
                second = 10;
            } else if (Season_IsInPeriod(Season_GetCalendar(), 13, Season_GetToday())) {
                second = 9;
            } else {
                second = 13;
            }
            break;
        }
    } else {
        second = first;
    }

    LifeDayPlanHolder_Set(&((LifeMenu *)arg0)->lifeDayPlan, LifeDayPlan_New((void *)Screen_GetLayer(arg0, 9)));
    id = ((VObj434248 *)Season_GetMode())->vf28();
    if (first == 0 || second == 0 || first == 1 || second == 1) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            s32 player = Life_GetPlayerId();
            if (((VObj434248 *)Season_GetMode())->vf30(player) == 0) {
                other = 37;
                id = 33;
            } else {
                other = 33;
                id = 37;
            }
        } else {
            other = Season_GetTodaysRival();
        }
    }
    value = 0;
    if (Schedule_HasTeamGame((void *)Season_GetToday(), id)) {
        value = Schedule_GetWeather((void *)Season_GetToday(), id);
    }
    Info433320 info = {0};
    info.first = first;
    info.second = second;
    info.value = value;
    info.side = side;
    info.other = other;
    info.flag = !Roster_IsPlayerInMajors(Life_GetPlayerId());
    info.unk18 = LifeDayPlan_GetCityPicture(Travel_GetPlace());
    LifeDayPlan_SetPlan(LifeDayPlanHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeDayPlan)), info);
    pos = Layout_GetPlace(FILE_mylife_main, 0x40000050);
    Pane_SetPosXY(LifeDayPlanHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeDayPlan)), pos[0], pos[1]);

    LifeCommandBarHolder_Set(&((LifeMenu *)arg0)->lifeCommandBar, LifeCommandBar_New((void *)Screen_GetLayer(arg0, 13), arg0));
    pos = Layout_GetPlace(FILE_mylife_main, 0x4000003C);
    Pane_SetRoot(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 0);
    Pane_SetPosXY(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), pos[0], pos[1]);
    s32 mode = fn_1_62B6A4()->v08(-1);
    if (side == 0 && mode == 1) {
        if (first == 1) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 1);
        } else {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 0);
        }
    } else if (side == 1 && mode == 2) {
        if (second == 1) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 1);
        } else {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 0);
        }
    } else if (side == 0) {
        if (first == 11) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 3);
        } else if (first == 2) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 2);
        } else if (first == 12) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 6);
        } else if (first == 10) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 4);
        } else if (first == 9) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 5);
        } else if (first == 13) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 7);
        }
    } else if (side == 1) {
        if (second == 11) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 3);
        } else if (second == 2) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 2);
        } else if (second == 12) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 6);
        } else if (second == 10) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 4);
        } else if (second == 9) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 5);
        } else if (second == 13) {
            LifeCommandBar_FillMain(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 7);
        }
    }

    if (Scene_HasCursor(Scene_GetManager(), 0x14F)) {
        void *resource = (void *)Scene_LoadCursor(Scene_GetManager(), 0x14F, 1);
        LifeCommandBar_SelectOption(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), resource);
    }
    LifeCommandBar_Draw(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)));
    LifeCommandBar_PlaceMark(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)));

    LifeBackdropHolder_Set(&((LifeMenu *)arg0)->lifeBackdrop, LifeBackdrop_New((void *)Screen_GetLayer(arg0, 8), (void *)LifeMenu_GetBackdrop()));
    pos = Layout_GetPlace(FILE_mylife_main, 0x40000038);
    Pane_SetPosXY(LifeBackdropHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeBackdrop)), pos[0], pos[1]);

    s32 current = ((VObj434248 *)Season_GetMode())->vf28();
    LifeNoticeListHolder_Set(&((LifeMenu *)arg0)->lifeNoticeList, LifeNoticeList_New((void *)Screen_GetLayer(arg0, 8)));
    pos = Layout_GetPlace(FILE_mylife_main, 0x40000048);
    Pane_SetPosXY(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), pos[0], pos[1]);

    s32 state2[3];
    Entry433320 entry;
    if (Life_IsRetirementPlanned()) {
        if (LifeDayFlags_IsRetirement((u32 *)LifeDay_GetFlags())) {
            entry.type = 2;
            LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
        } else {
            s32 added = 0;
            if (Season_IsRegularSeason(Season_GetCalendar())) {
                s32 diff = Life_GetRetirementDay() - Season_GetToday();
                if (diff < 100) {
                    entry.type = 3;
                    entry.value = diff;
                    LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
                    added = 1;
                }
            }
            if (!added) {
                entry.type = 1;
                LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
            }
        }
    }
    Life_PlanToday(state2);
    if (Life_IsPitcher() && Life_HasNextStart()) {
        s32 n = Life_GetDaysToStart(1);
        if (n == 0) {
            entry.type = 0;
            LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
        } else if (n < 5) {
            entry.type = 7;
            entry.value = n;
            LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
        }
    }
    if (Team_IsMagicNumberLit(current)) {
        entry.type = 6;
        entry.value = Team_GetMagicNumber(current);
        LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
    }
    s32 count = (*(u32 *)Player_GetConditionData((u16)Life_GetPlayerId()) >> 16) & 0xFF;
    if (count > 0) {
        entry.type = 5;
        entry.value = count;
        LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);
    }
    s32 result = ((s32 (*)(u16))fn_1_434248)(Life_GetPlayerId());
    entry.type = 8;
    entry.value = result;
    LifeNoticeList_SetNotice(LifeNoticeListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeNoticeList)), entry);

    Screen_AttachNode(((LifeMenu *)arg0)->obj2BD0, (void *)Screen_GetLayer(arg0, 13));
    Pane_SetRoot(arg0 + OFFSET_OF(LifeMenu, obj2BD0), 0);
    LifeChoiceListHolder_Set(&((LifeMenu *)arg0)->lifeChoiceList, LifeChoiceList_New(arg0 + OFFSET_OF(LifeMenu, obj2BD0), arg0, 11));
    ((Widget433320 *)(arg0 + OFFSET_OF(LifeMenu, obj2BD0)))->vf10(0);
    SlideGroup_Add(&((LifeMenu *)arg0)->slides, arg0 + OFFSET_OF(LifeMenu, obj2BD0));
    pos = Layout_GetPlace(FILE_mylife_main, 0x40000044);
    Pane_SetPosXY(LifeChoiceListHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeChoiceList)), pos[0], pos[1]);
    YesNoWindowHolder_Set(&((LifeMenu *)arg0)->yesNoWindow, YesNoWindow_Add((void *)Screen_GetLayer(arg0, 13), 1, 5, 0, 0));
    fn_1_4C488(YesNoWindowHolder_Get(arg0 + OFFSET_OF(LifeMenu, yesNoWindow)), 0);
    LifeMenu_SetState(arg0, 0);
    SeasonScreen_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
u32 LifeDayFlags_IsWeddingDay(u32 *arg0) {
    return (((LifeDayFlags *)arg0)->unk0 >> 2) & 1;
}

extern u32 fn_1_434230(u32 *);
u32 fn_1_434230(u32 *arg0) {
    return *arg0 & 1;
}

void LifeMenu_LoadFigure(void *);
void Screen_RunState(void *);
void SeasonScreen_Refresh(void *);
void TalkLog_SetActive(void *, s32);
void Screen_Update(void *);

#pragma cplusplus on
class Obj434334 {
public:
    u8 pad0[0x2B98];
    void (Obj434334::*pmf)();
    u8 pad1[0x2CD4 - 0x2BA4];
    void *unk2CD4;
    u8 pad2[0x2D10 - 0x2CD8];
    u8 unk2D10;
    u8 unk2D11;
    u8 unk2D12;
};
class VObj4343CC {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
#pragma cplusplus reset
void LifeMenu_UpdateExit(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDeletePressed(s32);
void LifeCommandBar_SetLevel(void *, s32);

extern s32 LifeDayFlags_IsRetirement(void*);
/* Tells whether today is the day of the player's last match. */
s32 LifeDayFlags_IsRetirement(void *arg0) {
    return (((LifeDayFlags *)arg0)->unk0 >> 1) & 1;
}

#pragma cplusplus on
extern "C" void fn_1_434248(void *arg0) {
    ((VObj434248 *)Season_GetMode())->vf44(arg0);
}
#pragma cplusplus reset

/* Runs one frame of the home menu and goes on loading the figure of the player. */
void LifeMenu_RunFrame(u8 *arg0) {
    if (((LifeMenu *)arg0)->unk2D12 == 0) {
        LifeMenu_LoadFigure(arg0);
    }
    Screen_RunState(arg0);
}

/* Shows the figure of the player when the home menu is in. */
void LifeMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    if (TalkLog_Get() != 0) {
        TalkLog_SetActive(TalkLog_Get(), 1);
    }
    if (((LifeMenu *)arg0)->unk2D10 != 0) {
        CharacterView_SetVisible(CharacterViews_GetView(((LifeMenu *)arg0)->characterViews, 0), 1);
        ((LifeMenu *)arg0)->unk2D11 = 1;
    }
}

#pragma cplusplus on
/* Runs the present step of the home menu and shows the figure as soon as it is ready. */
extern "C" void LifeMenu_Update(Obj434334 *arg0) {
    void *r;
    Screen_Update(arg0);
    if (arg0->unk2D11 == 0 && arg0->unk2D10 != 0) {
        r = CharacterViews_GetView(arg0->unk2CD4, 0);
        if (r != 0) {
            CharacterView_SetVisible(r, 1);
            arg0->unk2D11 = 1;
        }
    }
    if (TalkLog_Get() == 0 || TalkLog_IsVisible(TalkLog_Get()) == 0) {
        (arg0->*(arg0->pmf))();
    }
}
#pragma cplusplus reset

/* Frees everything the home menu of MLB Life built. */
void LifeMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

#pragma cplusplus on
/* Handles the options of the home menu: move, open a group, choose or go back. */
extern "C" void LifeMenu_UpdateCommands(u8 *arg0) {
    if (((LifeMenu *)arg0)->unk2CD0 != 0) {
        LifeMenu_UpdateExit(arg0);
        return;
    }
    if (Input_IsRightPressed(0) != 0) {
        LifeCommandBar_MoveRight(LifeCommandBarHolder_Get(&((LifeMenu *)arg0)->lifeCommandBar));
    } else if (Input_IsLeftPressed(0) != 0) {
        LifeCommandBar_MoveLeft(LifeCommandBarHolder_Get(&((LifeMenu *)arg0)->lifeCommandBar));
    } else if (Input_IsUpPressed(0) != 0) {
        if (LifeCommandBar_GetLevel(LifeCommandBarHolder_Get(&((LifeMenu *)arg0)->lifeCommandBar)) == 0) {
            if (LifeCommandBar_GetMainOption(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar))) == 3) {
                LifeCommandBar_OpenFirstGroup(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 1);
                LifeCommandBar_Draw(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)));
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else if (LifeCommandBar_GetMainOption(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar))) == 11) {
                LifeCommandBar_OpenSecondGroup(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 1);
                LifeCommandBar_Draw(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)));
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (LifeCommandBar_GetLevel(LifeCommandBarHolder_Get(&((LifeMenu *)arg0)->lifeCommandBar)) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifeCommandBar_SetLevel(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 0);
            LifeCommandBar_Draw(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)));
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((VObj4343CC *)arg0)->vfF8();
    } else if (Input_IsCancelPressed(0) != 0) {
        ((VObj4343CC *)arg0)->vfFC();
    } else if (Input_IsDeletePressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((VObj4343CC *)arg0)->vfC0(0x155, 0);
        Screen_SetState(arg0, 7);
    }
    LifeCommandBar_PlaceMark(LifeCommandBarHolder_Get(&((LifeMenu *)arg0)->lifeCommandBar));
}
#pragma cplusplus reset

void LifeSceneQueue_Add(void *, s32);
s32 Season_IsPostseason(void *);

/* Chooses the line of options that has the cursor: the main one or a group. */
void LifeCommandBar_SetLevel(void *arg0, s32 arg1) {
    ((LifeCommandBar *)arg0)->level = arg1;
}
void *YesNoWindowHolder_Get(void *arg0);
void *LifeText_Get();
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void YesNoWindow_Open(void *, s32, s32);
void TalkLog_SetEnabled(void *, s32);
void LifeMenu_UpdateExit(void *self);
#pragma cplusplus on
class Obj434BF0 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100(s32 a);
    virtual void f104();
    virtual void f108();
};
#pragma opt_common_subs off
class V4345F0 {
public:
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void vC0(s32, s32);
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();
    virtual void p58();
    virtual void p59();
    virtual void p60();
    virtual void p61();
    virtual void v100(s32);
    virtual void v104();
    virtual void v108();
};
/* Does what the option chosen on the daily menu of MLB Life says. */
extern "C" void LifeTalk_TellFreeAgentWeek(void);
extern "C" s32 Life_PopNextScene(void *);
extern "C" void Scene_SaveCursor(void *, s32, s32);
void LifeMenu_Choose(u8 * arg0_) {
    void * arg0 = (void *)arg0_;

    u32 sel;
    V4345F0 *self = (V4345F0 *)arg0;
    sel = LifeCommandBar_GetChosen(LifeCommandBarHolder_Get(&((LifeMenu *)self)->lifeCommandBar));
    switch (sel) {
    case 1:
        self->v100(1);
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 0:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_ReviewPregame();
        self->v100(0);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x18f);
        self->v104();
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
        self->v108();
        self->vC0(Life_PopNextScene(LifeSceneQueue_Get()), 0);
        Screen_SetState(self, 7);
        break;
    case 2:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_ReviewCampStart();
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x167);
        self->vC0(0x163, 0);
        self->v100(0);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14e);
        Screen_SetState(self, 7);
        break;
    case 3:
        LifeCommandBar_OpenFirstGroup(LifeCommandBarHolder_Get(&((LifeMenu *)self)->lifeCommandBar), 1);
        LifeCommandBar_Draw(LifeCommandBarHolder_Get(&((LifeMenu *)self)->lifeCommandBar));
        break;
    case 4:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_TellContractWeek();
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 5:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_TellFreeAgentWeek();
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 6:
        self->v100(0);
        LifeTalk_CheckMedicineSickness();
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 7:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_TellWedding();
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 8:
        self->vC0(0x15c, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, sel);
        break;
    case 12:
        self->vC0(0x15a, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, sel);
        break;
    case 9:
        self->vC0(0x15b, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, sel);
        break;
    case 13:
        self->vC0(0x161, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, sel);
        break;
    case 11:
        LifeCommandBar_OpenSecondGroup(LifeCommandBarHolder_Get(&((LifeMenu *)self)->lifeCommandBar), 1);
        LifeCommandBar_Draw(LifeCommandBarHolder_Get(&((LifeMenu *)self)->lifeCommandBar));
        break;
    case 18:
        self->vC0(0x17e, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, 0xb);
        break;
    case 10:
        if (Life_IsPitcher() != 0) self->vC0(0x15f, 0);
        else self->vC0(0x15d, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, sel);
        break;
    case 19:
        self->vC0(0x181, 0);
        Screen_SetState(self, 7);
        Scene_SaveCursor(Scene_GetManager(), 0x14f, 0xb);
        break;
    case 14:
        LifeTalk_CheckMedicineSickness();
        LifeMenu_SetState(self, 1);
        break;
    case 15:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_Rest();
        self->v100(0);
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 16:
        LifeTalk_CheckMedicineSickness();
        LifeTalk_PracticeAlone();
        self->v100(0);
        self->v108();
        self->vC0(0x163, 0);
        Screen_SetState(self, 7);
        break;
    case 17:
        LifeTalk_CheckMedicineSickness();
        self->vC0(0x158, 0);
        Screen_SetState(self, 7);
        break;
    }
}
#pragma opt_common_subs reset

#pragma opt_optimizecontrolflow off
/* Asks to save and to leave MLB Life when going back from the home menu. */
void LifeMenu_UpdateExit(void *p) {
    u8 *self = (u8 *)p;
    if (((LifeMenu *)self)->unk2CD0 == 1) goto c1;
    if (((LifeMenu *)self)->unk2CD0 == 2) goto c2;
    if (((LifeMenu *)self)->unk2CD0 == 4) goto c4;
    return;
    c1:
        YesNoWindow_SetText(YesNoWindowHolder_Get(&((LifeMenu *)self)->yesNoWindow), LifeText_Get(0x1C, 0), 1, 1, 0x19);
        YesNoWindow_Open(YesNoWindowHolder_Get(self + OFFSET_OF(LifeMenu, yesNoWindow)), 1, 1);
        ((LifeMenu *)self)->unk2CD0 = 2;
        if (TalkLog_Get()) {
            TalkLog_SetEnabled(TalkLog_Get(), 0);
        }
        return;
    c2:
        if (YesNoWindow_IsWaiting(YesNoWindowHolder_Get(&((LifeMenu *)self)->yesNoWindow)) == 0) {
            if (YesNoWindow_ReadAnswer(YesNoWindowHolder_Get(self + OFFSET_OF(LifeMenu, yesNoWindow))) != 0) {
                ((Obj434BF0 *)self)->fC0(0x168, 0);
                Screen_SetState(self, 7);
                ((LifeMenu *)self)->unk2CD0 = 0;
            } else {
                YesNoWindow_SetText(YesNoWindowHolder_Get(self + OFFSET_OF(LifeMenu, yesNoWindow)), LifeText_Get(0x1D, 0), 1, 0, 0x19);
                YesNoWindow_Open(YesNoWindowHolder_Get(self + OFFSET_OF(LifeMenu, yesNoWindow)), 1, 1);
                ((LifeMenu *)self)->unk2CD0 = 4;
            }
        }
        return;
    c4:
        if (YesNoWindow_IsWaiting(YesNoWindowHolder_Get(&((LifeMenu *)self)->yesNoWindow)) == 0) {
            if (YesNoWindow_ReadAnswer(YesNoWindowHolder_Get(self + OFFSET_OF(LifeMenu, yesNoWindow))) != 0) {
                ((Obj434BF0 *)self)->fC0(5, 0);
                Screen_SetState(self, 7);
                ((LifeMenu *)self)->unk2CD0 = 0;
            } else {
                ((LifeMenu *)self)->unk2CD0 = 0;
                if (TalkLog_Get()) {
                    TalkLog_SetEnabled(TalkLog_Get(), 1);
                }
            }
        }
        
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

/* Hides the figure of the player when the home menu leaves. */
void LifeMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    ((LifeMenu *)arg0)->unk2D12 = 1;
    if (((LifeMenu *)arg0)->unk2D10 != 0) {
        CharacterView_SetVisible(CharacterViews_GetView(((LifeMenu *)arg0)->characterViews, 0), 0);
    }
    if (TalkLog_Get() != 0) {
        TalkLog_SetActive(TalkLog_Get(), 0);
    }
}

#pragma cplusplus on
/* Notes the screen with the games of the day to be shown after the chosen action. */
extern "C" void LifeMenu_QueueDayGames(void *arg0, s32 arg1) {
    if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        if (fn_1_62B6A4()->v08(-1) == 0 || arg1 != 0) {
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x154);
        } else {
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x153);
        }
    } else {
        if (fn_1_62B6A4()->v08(-1) == 0 || arg1 != 0) {
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x152);
        } else {
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x151);
        }
    }
}
#pragma cplusplus reset

/* Notes the screen with the games of the day to be shown after the player's match. */
void LifeMenu_QueueMatchDayGames(void) {
    if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x154);
    } else {
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x152);
    }
}

/* Notes the scenes that end the day. */
void LifeMenu_QueueDayEnd(void) {
    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14E);
    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
}

#pragma dont_inline on
/* Closes the open group of options, or asks to leave MLB Life. */
void LifeMenu_GoBack(u8 *arg0) {
    if (LifeCommandBar_GetLevel(LifeCommandBarHolder_Get(&((LifeMenu *)arg0)->lifeCommandBar)) == 1) {
        LifeCommandBar_SetLevel(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)), 0);
        LifeCommandBar_Draw(LifeCommandBarHolder_Get(arg0 + OFFSET_OF(LifeMenu, lifeCommandBar)));
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else {
        ((LifeMenu *)arg0)->unk2CD0 = 1;
    }
}
#pragma dont_inline reset
void SlideGroup_Update();
void SlideGroup_StartAll();
void LifeMenu_SetState(void *arg0, int arg1);
void *LifeChoiceListHolder_Get(void *arg0);
void LifeTalk_StartHobbyAlone();
void LifeChoiceList_MoveUp();
void LifeChoiceList_MoveDown();
s32 LifeChoiceList_Accept();
s32 LifeChoiceList_UpdateScroll(void *);
void LifeMenu_UpdateHobbyList(u8 *self);
#pragma cplusplus on
class Obj434FE4 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100(s32 a);
    virtual void f104();
    virtual void f108();
};
#pragma opt_optimizecontrolflow off
/* Handles the list of hobbies that comes in when he wants to enjoy one alone. */
void LifeMenu_UpdateHobbyList(u8 *self) {
    {
    s32 st = ((LifeMenu *)self)->unk2BC4;
    if (st == 0) goto c0;
    if (st == 1) goto c1;
    if (st == 2) goto c2;
    if (st == 3) goto c3;
    if (st == 4) goto c4;
    return;
    }
    c0:
        SlideGroup_StartAll(&((LifeMenu *)self)->slides, 1, 3, 0, 5);
        ((Obj434FE4 *)(((LifeMenu *)self)->obj2BD0))->f10(1);
        ((LifeMenu *)self)->unk2BC4 = 1;
        return;
    c1:
        SlideGroup_Update(&((LifeMenu *)self)->slides);
        if (SlideGroup_IsOver(self + OFFSET_OF(LifeMenu, slides)) != 0) {
            ((LifeMenu *)self)->unk2BC4 = 2;
        }
        return;
    c2:
        if (LifeChoiceList_UpdateScroll(LifeChoiceListHolder_Get(&((LifeMenu *)self)->lifeChoiceList)) == 0) {
            if (Input_IsUpPressed(0) != 0) {
                LifeChoiceList_MoveUp(LifeChoiceListHolder_Get(self + OFFSET_OF(LifeMenu, lifeChoiceList)));
            } else if (Input_IsDownPressed(0) != 0) {
                LifeChoiceList_MoveDown(LifeChoiceListHolder_Get(self + OFFSET_OF(LifeMenu, lifeChoiceList)));
            } else if (Input_IsAcceptPressed(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeTalk_StartHobbyAlone(LifeChoiceList_Accept(LifeChoiceListHolder_Get(self + OFFSET_OF(LifeMenu, lifeChoiceList))));
                ((LifeMenu *)self)->unk2BC4 = 3;
                ((LifeMenu *)self)->unk2BC8 = 1;
            } else if (Input_IsCancelPressed(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                ((LifeMenu *)self)->unk2BC4 = 3;
                ((LifeMenu *)self)->unk2BC8 = 0;
            }
        }
        return;
    c3:
        SlideGroup_StartAll(&((LifeMenu *)self)->slides, 2, 3, 0, 5);
        ((LifeMenu *)self)->unk2BC4 = 4;
        return;
    c4:
        SlideGroup_Update(&((LifeMenu *)self)->slides);
        if (SlideGroup_IsOver(self + OFFSET_OF(LifeMenu, slides)) != 0) {
            if (((LifeMenu *)self)->unk2BC8 != 0) {
                ((Obj434FE4 *)self)->f100(0);
                ((Obj434FE4 *)self)->f108();
                ((Obj434FE4 *)self)->fC0(0x163, 0);
                Screen_SetState(self, 7);
            } else {
                ((LifeMenu *)self)->unk2BC4 = 0;
                LifeMenu_SetState(self, 0);
            }
        }
        
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

void LifeMenu_SetHandler(void *arg0, Unk435214 arg1);
s32 Season_IsCampTime(void);
s32 Life_GetHouse(void);
s32 LifeBackdrop_FindHouse(void *, s32);
void LifeMenuSteps_Run(void *, void *, s32);
void LifeMenuSteps_GoNext(void *);
/* Changes what the home menu is doing: options or list of hobbies. */
void LifeMenu_SetState(void *arg0, int arg1) {
    Unk435214Tbl tbl;
    ((LifeMenu *)arg0)->unk2BA4 = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_2A7C8);
    LifeMenu_SetHandler(arg0, tbl.e[arg1]);
}

/* Keeps the function that runs each frame in the home menu. */
void LifeMenu_SetHandler(void *__restrict arg0, Unk435214 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)(((LifeMenu *)arg0)->obj2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Tells which background goes behind the home menu: camp, hotel of the majors or minors, or his house by day or
   night. */
s32 LifeMenu_GetBackdrop(void) {
    s32 x;
    s32 ret;
    if (Life_IsAtHome() == 0) {
        Season_GetCalendar();
        if (Season_IsCampTime() != 0) {
            ret = 0;
        } else {
            x = Roster_IsPlayerInMajors(Life_GetPlayerId());
            ret = 2;
            if (x != 0) {
                ret = 3;
            }
        }
    } else {
        x = LifeSeason_GetDayPart();
        ret = LifeBackdrop_FindHouse((void *)Life_GetHouse(), x);
    }
    return ret;
}

#pragma c99 on
#pragma use_lmw_stmw on
__declspec(section ".rodata") s32 lbl_1_rodata_2A7C8[6] = { 0, 240, 0, 0, 244, 0 };
/* the steps of loading the figure, each with its name (empty) */
#pragma explicit_zero_data on
char lbl_1_data_135C68[4] = "";
char lbl_1_data_135C6C[4] = "";
char lbl_1_data_135C70[4] = "";
char lbl_1_data_135C74[4] = "";
char lbl_1_data_135C78[4] = "";
#pragma explicit_zero_data reset
Unk435214 lbl_1_data_135C7C = { 0, -1, (s32)LifeMenu_CreateFigure };
Unk435214 lbl_1_data_135C88 = { 0, -1, (s32)LifeMenu_LoadFigureFiles };
Unk435214 lbl_1_data_135C94 = { 0, -1, (s32)LifeMenu_BuildFigure };
Unk435214 lbl_1_data_135CA0 = { 0, -1, (s32)fn_1_4356EC };
Unk435214 lbl_1_data_135CAC = { 0, -1, (s32)fn_1_4356F0 };
#pragma explicit_zero_data on
char lbl_1_data_135CB8[4] = "";
char lbl_1_data_135CBC[4] = "";
char lbl_1_data_135CC0[4] = "";
#pragma explicit_zero_data reset
Unk435214 lbl_1_data_135CC4 = { 0, -1, (s32)LifeMenu_RequestFigureFiles };
Unk435214 lbl_1_data_135CD0 = { 0, -1, (s32)LifeMenu_WaitFigureFiles };
Unk435214 lbl_1_data_135CDC = { 0, -1, (s32)LifeMenu_WaitScreenFiles };

/* Goes on loading, step by step, the figure of the player of the home menu. */
void LifeMenu_LoadFigure(void *arg0) {
    Unk43545C tbl[5] = {
        {lbl_1_data_135C7C, lbl_1_data_135C68},
        {lbl_1_data_135C88, lbl_1_data_135C6C},
        {lbl_1_data_135C94, lbl_1_data_135C70},
        {lbl_1_data_135CA0, lbl_1_data_135C74},
        {lbl_1_data_135CAC, lbl_1_data_135C78},
    };
    LifeMenuSteps_Run(&((LifeMenu *)arg0)->lifeMenuSteps, tbl, 5);
}
#pragma use_lmw_stmw reset
/* Creates the place for the figure of the player. */
void LifeMenu_CreateFigure(u8 *arg0) {
    *(s32 *)((u8 *)&((LifeMenu *)arg0)->characterViews) = (s32)CharacterViews_Create(arg0, 1);
    LifeMenuSteps_GoNext(&((LifeMenu *)arg0)->lifeMenuSteps);
}

#pragma use_lmw_stmw on
#pragma c99 on
#pragma use_lmw_stmw on
/* Loads the files of the figure, with its own three steps. */
void LifeMenu_LoadFigureFiles(u8 *arg0) {
    Unk43545C tbl[3] = {
        {lbl_1_data_135CC4, lbl_1_data_135CB8},
        {lbl_1_data_135CD0, lbl_1_data_135CBC},
        {lbl_1_data_135CDC, lbl_1_data_135CC0},
    };
    LifeMenuSteps_Run(&((LifeMenu *)arg0)->lifeMenuSteps, tbl, 3);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
/* Asks for the files of the figure of the home menu. */
void LifeMenu_RequestFigureFiles(u8 *arg0) {
    CharacterViews_LoadFiles(((LifeMenu *)arg0)->characterViews);
    LifeMenuSteps_GoNext(&((LifeMenu *)arg0)->lifeMenuSteps);
}

void *LifeCommandBarHolder_Get(void *);
s32 CharacterViews_WaitFiles(void *);
/* Waits for the files of the figure of the home menu. */
void LifeMenu_WaitFigureFiles(u8 *arg0) {
    if (CharacterViews_WaitFiles(((LifeMenu *)arg0)->characterViews)) {
        LifeMenuSteps_GoNext(&((LifeMenu *)arg0)->lifeMenuSteps);
    }
}

#pragma optimize_for_size on
/* Waits until the files of the home menu are in too. */
void LifeMenu_WaitScreenFiles(u8 *arg0) {
    if (((LifeMenu *)arg0)->unk2D13 != 0) {
        LifeMenuSteps_GoNextOuter(&((LifeMenu *)arg0)->lifeMenuSteps);
    }
}
#pragma optimize_for_size reset

/* Builds the figure of the player beside his statistics, in his present uniform. */
void LifeMenu_BuildFigure(u8 *arg0) {
    extern void CharacterView_SetFrameKind(void *, s32);
    extern u32 LifeStatsPanel_GetFacePlace(void *);
    extern void CharacterView_SetPlace(void *, f32, f32);
    extern void Player_Unpack(void *, void *);
    extern void Player_SetRecordTeam(void *, u8);
    extern void CharacterView_SetPose(void *, s32, void *);
    struct {
        u16 pos[2];
        u8 text[0xE4];
    } label;
    void *obj;
    u32 r;
    s32 flag;
    u16 v;

    CharacterViews_CreateAll(((LifeMenu *)arg0)->characterViews, (s32)Screen_GetLayer(arg0, 11));
    obj = CharacterViews_GetView(((LifeMenu *)arg0)->characterViews, 0);
    CharacterView_SetFrameKind(obj, 0);
    r = LifeStatsPanel_GetFacePlace(LifeMenu_GetStatsPanel(((LifeMenu *)arg0)->obj2BB0));
    label.pos[0] = r >> 16;
    label.pos[1] = r;
    CharacterView_SetPlace(obj, ((PackedPos *)label.pos)->x, ((PackedPos *)label.pos)->y);
    CharacterView_SetVisible(obj, 0);
    Player_Create(label.text);
    Player_Unpack(label.text, (void *)(PlayerTable_GetById(Life_GetPlayerId())));
    flag = Roster_IsPlayerInMajors(Life_GetPlayerId());
    v = Player_GetRecordTeam(label.text);
    if (flag == 0) {
        v = v + 0x5C;
    }
    Player_SetRecordTeam(label.text, (u8)v);
    CharacterView_SetPose(obj, 0x24, label.text);
    Player_Destroy(label.text, -1);
    LifeMenuSteps_GoNext(&((LifeMenu *)arg0)->lifeMenuSteps);
    ((LifeMenu *)arg0)->unk2D10 = 1;
}

void fn_1_4356EC(void) {
}

void fn_1_4356F0(void) {
}

#pragma c99 off

/* Starts the control of the steps that load the figure of the home menu. */
void LifeMenuSteps_Create(s32 *arg0) {
    s32 i;
    ((LifeMenuSteps *)arg0)->unk0[0] = 0;
    ((LifeMenuSteps *)arg0)->unk10[0] = -1;
    for (i = 1; i < 4; i++) {
        ((LifeMenuSteps *)arg0)->unk0[i] = 0;
        ((LifeMenuSteps *)arg0)->unk10[i] = -1;
        ((LifeMenuSteps *)arg0)->unk10[i + 3] = 0;
        ((LifeMenuSteps *)arg0)->unk28[i] = -1;
    }
}

/* Deletes the control of the steps of the home menu. */
int LifeMenuSteps_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells the control of steps that it works for the home menu. */
void LifeMenuSteps_SetOwner(int* arg0, int arg1) { ((LifeMenuSteps *)arg0)->unk0[0] = arg1; }

extern void LifeMenuSteps_GoNext(void *);
/* Goes to the next step of the figure of the home menu. */
void LifeMenuSteps_GoNext(void *arg0) {
    s32 *p = arg0;
    s32 i;
    ((LifeMenuSteps *)p)->unk0[p[4] + 1]++;
    for (i = ((LifeMenuSteps *)p)->unk10[0] + 1; i < 3; i++) {
        ((LifeMenuSteps *)p)->unk0[i + 1] = 0;
    }
}

/* Goes to the next step of the task that contains this one, in the home menu. */
void LifeMenuSteps_GoNextOuter(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of the figure of the home menu. */
extern "C" void LifeMenuSteps_Run(void *p, void *arg1, s32 arg2) {
    SeqSm6D37BC *arg0 = (SeqSm6D37BC *)p;
    SeqStep6D37BC *steps = (SeqStep6D37BC *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma cplusplus reset

extern u8 lbl_1_data_135E30[240];
void *LifeCareerSheetMenu_Create(void *);

typedef struct LifeChoiceListHolder {
    /* 00 */ void *unk0;
} LifeChoiceListHolder;

/* Keeps the list of choices in an empty place. */
void LifeChoiceListHolder_Init(int* arg0, int arg1) { *(int *)&((LifeChoiceListHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the list of choices that a screen keeps. */
extern "C" void *LifeChoiceListHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeChoiceListHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeChoiceListHolder_Access(void *arg0);
/* Gives the kept list of choices. */
extern "C" void * LifeChoiceListHolder_Get(void *arg0) { return LifeChoiceListHolder_Access(arg0); }
/* Reads the kept list of choices. */
extern "C" void *LifeChoiceListHolder_Access(void *arg0) { return ((LifeChoiceListHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new list of choices and deletes the old one. */
extern "C" void LifeChoiceListHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeNoticeListHolder {
    /* 00 */ void *unk0;
} LifeNoticeListHolder;

/* Keeps the list of notices of the home menu in an empty place. */
void LifeNoticeListHolder_Init(int* arg0, int arg1) { *(int *)&((LifeNoticeListHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the list of notices of the home menu that a screen keeps. */
extern "C" void *LifeNoticeListHolder_Destroy(void *a0, int arg1) {
    if (a0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeNoticeListHolder *)a0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(a0);
    }
    return a0;
}

extern "C" void * LifeNoticeListHolder_Access(void *arg0);
/* Gives the kept list of notices of the home menu. */
extern "C" void * LifeNoticeListHolder_Get(void *arg0) { return LifeNoticeListHolder_Access(arg0); }
/* Reads the kept list of notices of the home menu. */
extern "C" void *LifeNoticeListHolder_Access(void *arg0) { return ((LifeNoticeListHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new list of notices of the home menu and deletes the old one. */
extern "C" void LifeNoticeListHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* 0x4 bytes */
typedef struct YesNoWindowHolder {
    /* 00 */ void *unk0;
} YesNoWindowHolder;

/* Keeps the yes or no window in an empty place. */
void YesNoWindowHolder_Init(int* arg0, int arg1) { *(int *)&((YesNoWindowHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the yes or no window that a screen keeps. */
extern "C" void *YesNoWindowHolder_Destroy(void *a0, int arg1) {
    if (a0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((YesNoWindowHolder *)a0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(a0);
    }
    return a0;
}

extern "C" void * YesNoWindowHolder_Access(void *arg0);
/* Gives the kept yes or no window. */
extern "C" void * YesNoWindowHolder_Get(void *arg0) { return YesNoWindowHolder_Access(arg0); }
/* Reads the kept yes or no window. */
extern "C" void *YesNoWindowHolder_Access(void *arg0) { return ((YesNoWindowHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new yes or no window and deletes the old one. */
extern "C" void YesNoWindowHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeDayPlanHolder {
    /* 00 */ void *unk0;
} LifeDayPlanHolder;

/* Keeps the plan of the day in an empty place. */
void LifeDayPlanHolder_Init(int* arg0, int arg1) { *(int *)&((LifeDayPlanHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the plan of the day that a screen keeps. */
extern "C" void *LifeDayPlanHolder_Destroy(void *a0, int arg1) {
    if (a0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeDayPlanHolder *)a0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(a0);
    }
    return a0;
}

extern "C" void * LifeDayPlanHolder_Access(void *arg0);
/* Gives the kept plan of the day. */
extern "C" void * LifeDayPlanHolder_Get(void *arg0) { return LifeDayPlanHolder_Access(arg0); }
/* Reads the kept plan of the day. */
extern "C" void *LifeDayPlanHolder_Access(void *arg0) { return ((LifeDayPlanHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new plan of the day and deletes the old one. */
extern "C" void LifeDayPlanHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeStatsPanelHolder {
    /* 00 */ void *unk0;
} LifeStatsPanelHolder;

/* Keeps the panel with salary, fans and statistics in an empty place. */
void LifeStatsPanelHolder_Init(int* arg0, int arg1) { *(int *)&((LifeStatsPanelHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the panel with salary, fans and statistics that a screen keeps. */
extern "C" void *LifeStatsPanelHolder_Destroy(void *a0, int arg1) {
    if (a0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeStatsPanelHolder *)a0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(a0);
    }
    return a0;
}

extern "C" void * LifeStatsPanelHolder_Access(void *arg0);
/* Gives the panel with the player's statistics of the MLB Life menu. */
extern "C" void * LifeMenu_GetStatsPanel(void *arg0) { return LifeStatsPanelHolder_Access(arg0); }
/* Reads the kept panel with salary, fans and statistics. */
extern "C" void *LifeStatsPanelHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the panel of statistics of the MLB Life menu, deleting the old one. */
extern "C" void LifeMenu_SetStatsPanel(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeCommandBarHolder {
    /* 00 */ void *unk0;
} LifeCommandBarHolder;

/* Keeps the bar of options of the home menu in an empty place. */
void LifeCommandBarHolder_Init(int* arg0, int arg1) { *(int *)&((LifeCommandBarHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the bar of options of the home menu that a screen keeps. */
extern "C" void *LifeCommandBarHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeCommandBarHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeCommandBarHolder_Access(void *arg0);
/* Gives the kept bar of options of the home menu. */
extern "C" void * LifeCommandBarHolder_Get(void *arg0) { return LifeCommandBarHolder_Access(arg0); }
/* Reads the kept bar of options of the home menu. */
extern "C" void *LifeCommandBarHolder_Access(void *arg0) { return ((LifeCommandBarHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new bar of options of the home menu and deletes the old one. */
extern "C" void LifeCommandBarHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Creates the common part of the screens about the career: four buttons and a title. */
void *LifeCareerSheetMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = LifeCareerSheetMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the common part of the screens about the career: four buttons and a title. */
void *LifeCareerSheetMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_135E30;
    ((LifeCareerSheetMenu *)arg0)->picture = 0;
    ((LifeCareerSheetMenu *)arg0)->cursorFrame = 0;
    ((LifeCareerSheetMenu *)arg0)->unk2BB4 = 0;
    ((LifeCareerSheetMenu *)arg0)->unk2B9C = 0;
    ((LifeCareerSheetMenu *)arg0)->unk2BA0 = 0;
    ((LifeCareerSheetMenu *)arg0)->unk2BA4 = 0;
    ((LifeCareerSheetMenu *)arg0)->unk2BA8 = 0;
    return arg0;
}

/* Deletes the common part of the screens about the career: four buttons and a title. */
s32 LifeCareerSheetMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the common part of the screens about the career: four buttons and a title built. */
extern "C" void LifeCareerSheetMenu_Release(u8 *arg0) {
    s32 i;
    VDel436128 *p;
    fn_1_E4D1C(arg0);
    p = ((VDel436128 *)((LifeCareerSheetMenu *)arg0)->picture);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((LifeCareerSheetMenu *)arg0)->picture = 0;
    }
    p = ((VDel436128 *)((LifeCareerSheetMenu *)arg0)->cursorFrame);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((LifeCareerSheetMenu *)arg0)->cursorFrame = 0;
    }
    for (i = 0; i < 4; i++) {
        p = ((VDel436128 *)((LifeCareerSheetMenu *)arg0)->unk2B9C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((LifeCareerSheetMenu *)arg0)->unk2B9C = 0;
        }
        arg0 += 4;
    }
}
#pragma cplusplus reset

/* Runs the usual end of the entrance in the screens about the career. */
void LifeCareerSheetMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Runs the usual start of leaving in the screens about the career. */
void LifeCareerSheetMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
void *lbl_1_data_135CE8[68] = {
    0, 0, (void *)LifeMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)LifeMenu_RunFrame,
    (void *)LifeMenu_Release, (void *)LifeMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)LifeMenu_StartBuild, (void *)LifeMenu_Build,
    (void *)Screen_UpdateEnter, (void *)LifeMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeMenu_UpdateCommands, (void *)LifeMenu_UpdateHobbyList, (void *)LifeMenu_Choose,
    (void *)LifeMenu_GoBack, (void *)LifeMenu_QueueDayGames, (void *)LifeMenu_QueueMatchDayGames,
    (void *)LifeMenu_QueueDayEnd, 0
};
