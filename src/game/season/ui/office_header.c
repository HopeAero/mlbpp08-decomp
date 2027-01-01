/* OfficeHeader, Roster and OfficeActions. Code from 0x6912E8 to 0x6925E0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/season/season_scenes.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/office_panels.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "engine/2d/picture_group.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/weekly_award_row.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/day_simulator.h"

/* Office Header: 0x150 bytes. */
typedef struct OfficeHeader {
    u8 pad0[0xDC];
    /* 0DC */ u32 unkDC;
    u8 padE0[0x8];
    /* 0E8 */ void *unkE8;
    /* 0EC */ void *unkEC;
    /* 0F0 */ void *unkF0;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ void *unkF8;
    /* 0FC */ void *unkFC;
    /* 100 */ void *unk100;
    u8 pad104[0x10];
    /* 114 */ s32 unk114;
    /* 118 */ s32 unk118;
    /* 11C */ s32 unk11C;
    /* 120 */ s32 unk120;
    /* 124 */ s32 unk124;
    /* 128 */ s32 unk128;
    /* 12C */ s32 unk12C;
    /* 130 */ s32 unk130;
    /* 134 */ s32 unk134;
    /* 138 */ s32 unk138;
    /* 13C */ s32 unk13C;
    /* 140 */ f32 unk140;
    /* 144 */ f32 unk144;
    /* 148 */ f32 unk148;
    /* 14C */ u8 unk14C;
    u8 pad14D[0x3];
} OfficeHeader;

#pragma cplusplus on
struct Virt6912E8 {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf20(void *, int);
};
#pragma cplusplus reset
extern s32 Season_GetMonth();
extern u32 lbl_1_data_15F148;
extern u32 lbl_1_data_15F150[2][3];
extern void Window_SetImmediateDraw(void *, s32);
void OfficeHeader_GetStatusPicturePosition(f32 *);
extern void Window_AddPictureAtXY(void *, u32, u32, s16, s16);
extern s32 Season_CalcWeekday(void *, s32, s32, s32);
extern f32 Math_MinFloat(f32, f32);
void OfficeHeader_UpdateFundsCount(u8 *arg0);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
class VObj692554 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};
#pragma cplusplus reset
extern int Roster_CountPlayers(void);
extern void Roster_GetSlot(void *, int);
extern u8 Roster_GetSlotLevel(void);
#pragma optimize_for_size on
extern void OfficeHeader_RefreshChangedFields(void *);
extern void OfficeHeader_DrawClubEmblem(u8 *);
extern void OfficeHeader_RefreshStatusPicture(u8 *);
extern void OfficeHeader_DrawDate(u8 *);
extern void OfficeHeader_DrawSignedFigure(void *, void *, s32);
extern void OfficeHeader_DrawRosterCount(void *, void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void TeamName_ShowTeam(void *, s32);
extern s32 OfficeHeader_Build(void *);
extern void *OfficeHeader_InitDisplay(void *);
extern void *lbl_1_data_15F17C[];
#pragma cplusplus on
/* Creates the strip at the top of the Season menu with team, date, players and money. */
extern "C" void *OfficeHeader_Create(void *arg0) {
    Virt6912E8 *p = (Virt6912E8 *)Memory_New(0x150);
    if (p != 0) {
        p = (Virt6912E8 *)OfficeHeader_InitDisplay(p);
    }
    p->vf20(arg0, -1);
    OfficeHeader_Build(p);
    return p;
}
#pragma cplusplus reset
/* Prepares the club, date and financial labels for the office header. */
void *OfficeHeader_InitDisplay(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_15F17C);
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0x114) = 0;
    *(s32 *)(p + 0x118) = 0;
    *(s32 *)(p + 0x11C) = 0;
    *(s32 *)(p + 0x120) = 0;
    *(s32 *)(p + 0x134) = 0;
    *(f32 *)(p + 0x140) = 0.0f;
    *(f32 *)(p + 0x144) = 0.0f;
    *(f32 *)(p + 0x148) = 1.0f;
    *(u8 *)(p + 0x14C) = 0;
    return arg0;
}

#pragma cplusplus on
/* Cleans up the office header and its display labels. */
extern "C" void *OfficeHeader_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F17C);
        if (*(VObjDel44E4D4 **)(arg0 + 0xF8) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF8);
            *(VObjDel44E4D4 **)(arg0 + 0xF8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xFC) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xFC);
            *(VObjDel44E4D4 **)(arg0 + 0xFC) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x100) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x100);
            *(VObjDel44E4D4 **)(arg0 + 0x100) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x104) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x104);
            *(VObjDel44E4D4 **)(arg0 + 0x104) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x108) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x108);
            *(VObjDel44E4D4 **)(arg0 + 0x108) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x10C) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x10C);
            *(VObjDel44E4D4 **)(arg0 + 0x10C) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x110) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x110);
            *(VObjDel44E4D4 **)(arg0 + 0x110) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE8) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE8);
            *(VObjDel44E4D4 **)(arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF0) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF0);
            *(VObjDel44E4D4 **)(arg0 + 0xF0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF4) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF4);
            *(VObjDel44E4D4 **)(arg0 + 0xF4) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xEC) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xEC);
            *(VObjDel44E4D4 **)(arg0 + 0xEC) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE0) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE0);
            *(VObjDel44E4D4 **)(arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE4) != 0) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE4);
            *(VObjDel44E4D4 **)(arg0 + 0xE4) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
u32 lbl_1_data_15F148 = FILE_season_main;
u32 lbl_1_data_15F150[2][3] = { { 0x40000B70, 0x40000BB8, 0x40000B28 }, { 0x40000C48, 0x40000C90, 0x40000C00 } };
static u32 marks691690[5] = { 0x40000DD8, 0x40000E90, 0x40000F48, 0x40001000, 0x40001150 };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B691690;
/* Creates the office club, date, money and roster displays. */
s32 OfficeHeader_Build(void *self_) {
    u8 *self = (u8 *)self_;
    extern void OfficeHeader_GetYearPosition(f32 *);
    extern void OfficeHeader_GetMonthPosition(f32 *);
    extern void OfficeHeader_GetWeekdayPosition(f32 *);
    extern void OfficeHeader_GetDayPosition(f32 *);
    extern void OfficeHeader_GetMajorsCountPosition(f32 *);
    extern void OfficeHeader_GetMinorsCountPosition(f32 *);
    extern void OfficeHeader_GetFundsPosition(f32 *);
    extern void OfficeHeader_GetPayrollPosition(f32 *);
    extern void OfficeHeader_GetStatusPicturePosition(f32 *);
    extern void OfficeHeader_GetTeamNamePosition(f32 *);
    extern void OfficeHeader_GetTeamNamePosition_69235C(f32 *);
    extern void OfficeHeader_GetEmblemPosition(f32 *);
    extern void NumberText_SetAlign(void *, s32);
    extern void Window_AddPictureAtXY(void *, u32, u32, s16, s16);
    extern void Window_SetImmediateDraw(void *, s32);
    extern void Window_AddTextArray(void *, u32, void *, s32, s32, s32);
    extern void SeasonTeamCell_PlaceAt(void *, void *);
    extern s32 Season_GetUserClubId(void);
    extern void fn_1_A433C(void *, s32);
    B691690 v0;
    B691690 v1;
    B691690 v2;
    B691690 v3;
    B691690 v4;
    B691690 v5;
    B691690 v6;
    B691690 v7;
    B691690 v8;
    B691690 v9;
    B691690 va;
    B691690 vb;
    B691690 vc;
    Math_ClearVec4(v0.v);
    *(void **)(self + 0xe4) = (void *)Window_New(self);
    Pane_SetRoot(*(void **)(self + 0xe4), 0);
    Window_AddTextArray(*(void **)(self + 0xe4), lbl_1_data_15F148, marks691690, 5, 0, 0);
    *(void **)(self + 0xe8) = SeasonTeamCell_New(self, 2, 1);
    Pane_SetRoot(*(void **)(self + 0xe8), 0);
    OfficeHeader_GetEmblemPosition(v1.v);
    SeasonTeamCell_PlaceAt(*(void **)(self + 0xe8), v1.v);
    *(void **)(self + 0xec) = TeamName_Create(self, 1, 0);
    Pane_SetRoot(*(void **)(self + 0xec), 0);
    if (Season_GetUserClubId() == 0x41) {
        OfficeHeader_GetTeamNamePosition_69235C(v2.v);
        ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xec), v2.v);
    } else {
        OfficeHeader_GetTeamNamePosition(v3.v);
        ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xec), v3.v);
    }
    *(void **)(self + 0xf4) = (void *)Window_New(self);
    Pane_SetRoot(*(void **)(self + 0xf4), 0);
    Window_SetImmediateDraw(*(void **)(self + 0xf4), 0);
    OfficeHeader_GetStatusPicturePosition(v4.v);
    Math_CopyVec4_F118(v0.v, v4.v);
    Window_AddPictureAtXY(*(void **)(self + 0xf4), lbl_1_data_15F148, lbl_1_data_15F150[*(s32 *)(self + 0x118)][*(s32 *)(self + 0x11c)], (s16)v0.v[0], (s16)v0.v[1]);
    Window_FlushBatch(*(void **)(self + 0xf4));
    *(void **)(self + 0xf0) = WeekdayPicture_New(self, 0);
    Pane_SetRoot(*(void **)(self + 0xf0), 0);
    OfficeHeader_GetWeekdayPosition(v5.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xf0), v5.v);
    *(void **)(self + 0xf8) = (void *)NumberText_Create(self, 8, 4);
    Pane_SetRoot(*(void **)(self + 0xf8), 0);
    NumberText_SetAlign(*(void **)(self + 0xf8), 1);
    OfficeHeader_GetYearPosition(v6.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xf8), v6.v);
    fn_1_A433C(*(void **)(self + 0xf8), 0x12);
    *(void **)(self + 0xfc) = (void *)NumberText_Create(self, 8, 2);
    Pane_SetRoot(*(void **)(self + 0xfc), 0);
    NumberText_SetAlign(*(void **)(self + 0xfc), 1);
    OfficeHeader_GetMonthPosition(v7.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xfc), v7.v);
    fn_1_A433C(*(void **)(self + 0xfc), 0x12);
    *(void **)(self + 0x100) = (void *)NumberText_Create(self, 8, 2);
    Pane_SetRoot(*(void **)(self + 0x100), 0);
    NumberText_SetAlign(*(void **)(self + 0x100), 1);
    OfficeHeader_GetDayPosition(v8.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x100), v8.v);
    fn_1_A433C(*(void **)(self + 0x100), 0x12);
    *(void **)(self + 0x10c) = (void *)NumberText_Create(self, 2, 0x10);
    Pane_SetRoot(*(void **)(self + 0x10c), 0);
    NumberText_SetAlign(*(void **)(self + 0x10c), 1);
    OfficeHeader_GetMajorsCountPosition(v9.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x10c), v9.v);
    NumberText_SetColor(*(void **)(self + 0x10c), 2);
    fn_1_A433C(*(void **)(self + 0x10c), 9);
    *(void **)(self + 0x110) = (void *)NumberText_Create(self, 2, 0x10);
    Pane_SetRoot(*(void **)(self + 0x110), 0);
    NumberText_SetAlign(*(void **)(self + 0x110), 1);
    OfficeHeader_GetMinorsCountPosition(va.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x110), va.v);
    NumberText_SetColor(*(void **)(self + 0x110), 2);
    fn_1_A433C(*(void **)(self + 0x110), 9);
    *(void **)(self + 0x104) = (void *)NumberText_Create(self, 2, 0x10);
    Pane_SetRoot(*(void **)(self + 0x104), 0);
    NumberText_SetAlign(*(void **)(self + 0x104), 1);
    OfficeHeader_GetFundsPosition(vb.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x104), vb.v);
    NumberText_SetColor(*(void **)(self + 0x104), 4);
    fn_1_A433C(*(void **)(self + 0x104), 9);
    *(void **)(self + 0x108) = (void *)NumberText_Create(self, 2, 0x10);
    Pane_SetRoot(*(void **)(self + 0x108), 0);
    NumberText_SetAlign(*(void **)(self + 0x108), 1);
    OfficeHeader_GetPayrollPosition(vc.v);
    ((void(*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x108), vc.v);
    NumberText_SetColor(*(void **)(self + 0x108), 4);
    fn_1_A433C(*(void **)(self + 0x108), 9);
    return 1;
}

/* Refreshes only the office header fields that have changed. */
void OfficeHeader_RefreshChangedFields(void *arg0) {
    u8 *p = arg0;
    if (*(u32 *)(p + 0xDC) & 1) {
        OfficeHeader_DrawClubEmblem(p);
    }
    if (*(u32 *)(p + 0xDC) & 2) {
        OfficeHeader_RefreshStatusPicture(p);
    }
    if (*(u32 *)(p + 0xDC) & 4) {
        OfficeHeader_DrawDate(p);
    }
    if (*(u32 *)(p + 0xDC) & 8) {
        OfficeHeader_DrawSignedFigure(p, *(void **)(p + 0x104), *(s32 *)(p + 0x130));
    }
    if (*(u32 *)(p + 0xDC) & 0x10) {
        OfficeHeader_DrawSignedFigure(p, *(void **)(p + 0x108), *(s32 *)(p + 0x134));
    }
    if (*(u32 *)(p + 0xDC) & 0x20) {
        OfficeHeader_DrawRosterCount(p, *(void **)(p + 0x10C), *(s32 *)(p + 0x138));
    }
    if (*(u32 *)(p + 0xDC) & 0x40) {
        OfficeHeader_DrawRosterCount(p, *(void **)(p + 0x110), *(s32 *)(p + 0x13C));
    }
    *(u32 *)(p + 0xDC) = 0;
}

/* Shows the selected club’s emblem and colours in the office header. */
void OfficeHeader_DrawClubEmblem(u8 *arg0) {
    void *a = ((OfficeHeader *)arg0)->unkE8;
    void *b;
    if (a != 0) {
        SeasonTeamCell_SetTeam(a, ((OfficeHeader *)arg0)->unk114, 2, 0);
    }
    b = ((OfficeHeader *)arg0)->unkEC;
    if (b != 0) {
        TeamName_ShowTeam(b, ((OfficeHeader *)arg0)->unk114);
    }
}

/* Redraws the header picture selected by the two status fields. */
#pragma pool_data off
#pragma pool_data off
void OfficeHeader_RefreshStatusPicture(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    f32 tmp[2];
    if (((OfficeHeader *)arg0)->unkF4 != 0) {
        Math_ClearVec4(pos);
        Window_Clear(((OfficeHeader *)arg0)->unkF4);
        Window_SetImmediateDraw(((OfficeHeader *)arg0)->unkF4, 0);
        OfficeHeader_GetStatusPicturePosition(tmp);
        Math_CopyVec4_F118(pos, tmp);
        Window_AddPictureAtXY(((OfficeHeader *)arg0)->unkF4, ((u32 *)&lbl_1_data_15F148)[0],
                    ((u32 *)(((u8 *)lbl_1_data_15F150) + ((OfficeHeader *)arg0)->unk118 * 12))[((OfficeHeader *)arg0)->unk11C],
                    pos[0], pos[1]);
        Window_FlushBatch(((OfficeHeader *)arg0)->unkF4);
    }
}
#pragma pool_data reset
#pragma pool_data reset

/* Displays the weekday, year, month and day in the office header. */
#pragma pool_data off
void OfficeHeader_DrawDate(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 n;

    Math_ClearVec4(pos);
    WeekdayPicture_ShowDay(((OfficeHeader *)arg0)->unkF0, ((OfficeHeader *)arg0)->unk120);
    if (((OfficeHeader *)arg0)->unkF8 != 0) {
        NumberText_SetValue(((OfficeHeader *)arg0)->unkF8, ((OfficeHeader *)arg0)->unk124, 4, 0);
    }
    if (((OfficeHeader *)arg0)->unkFC != 0) {
        n = ((OfficeHeader *)arg0)->unk128;
        if (n >= 10) {
            NumberText_SetValue(((OfficeHeader *)arg0)->unkFC, n, 2, 0);
            Layout_LoadPoint(pos, ((u32 *)&lbl_1_data_15F148)[0], 0x400000F8);
            ((void (*)(void *, f32 *))Pane_SetPos)(((OfficeHeader *)arg0)->unkFC, pos);
        } else {
            NumberText_SetValue(((OfficeHeader *)arg0)->unkFC, n, 1, 0);
            Layout_LoadPoint(pos, ((u32 *)&lbl_1_data_15F148)[0], 0x400000FC);
            ((void (*)(void *, f32 *))Pane_SetPos)(((OfficeHeader *)arg0)->unkFC, pos);
        }
    }
    if (((OfficeHeader *)arg0)->unk100 != 0) {
        n = ((OfficeHeader *)arg0)->unk12C;
        if (n >= 10) {
            NumberText_SetValue(((OfficeHeader *)arg0)->unk100, n, 2, 0);
            Layout_LoadPoint(pos, ((u32 *)&lbl_1_data_15F148)[0], 0x40000100);
            ((void (*)(void *, f32 *))Pane_SetPos)(((OfficeHeader *)arg0)->unk100, pos);
        } else {
            NumberText_SetValue(((OfficeHeader *)arg0)->unk100, n, 1, 0);
            Layout_LoadPoint(pos, ((u32 *)&lbl_1_data_15F148)[0], 0x40000104);
            ((void (*)(void *, f32 *))Pane_SetPos)(((OfficeHeader *)arg0)->unk100, pos);
        }
    }
}
#pragma pool_data reset

/* Shows a signed office figure with a distinct color for negative amounts. */
void OfficeHeader_DrawSignedFigure(void *arg0, void *arg1, s32 arg2) {
    if (arg1 != 0) {
        NumberText_SetValue(arg1, arg2, 1, 0);
        if (arg2 >= 0) {
            NumberText_SetColor(arg1, 4);
        } else {
            NumberText_SetColor(arg1, 1);
        }
    }
}

void OfficeHeader_UpdateFundsCount(u8 *arg0) {
    ((OfficeHeader *)arg0)->unk148 = Math_MinFloat(0.1f + ((OfficeHeader *)arg0)->unk148, 1.0f);
    if (1.0f <= ((OfficeHeader *)arg0)->unk148) {
        OfficeHeader_SetFunds(arg0, (s32)((OfficeHeader *)arg0)->unk144, 0);
        ((OfficeHeader *)arg0)->unk14C = 0;
        OfficeHeader_UpdateFundsCount(arg0);
    } else {
        OfficeHeader_SetFunds(arg0, (s32)Math_Mix((f32 *)(arg0 + 0x140), (f32 *)(arg0 + 0x144), (f32 *)(arg0 + 0x148)), 0);
    }
}

/* Shows the current number of players in a roster group. */
void OfficeHeader_DrawRosterCount(void *arg0, void *arg1, s32 arg2) {
    if (arg1 != 0) {
        void *p = arg1;
        NumberText_SetValue(p, arg2, 1, 0);
    }
}

#pragma dont_inline on
/* Sets the club to display in the office header. */
void OfficeHeader_SetClub(u8 *arg0, s32 arg1) {
    ((OfficeHeader *)arg0)->unk114 = arg1;
    ((OfficeHeader *)arg0)->unkDC |= 1;
    OfficeHeader_RefreshChangedFields(arg0);
}

/* Selects the office header status picture and requests a redraw. */
void OfficeHeader_SetStatusPicture(u8 *arg0, s32 arg1, s32 arg2) {
    ((OfficeHeader *)arg0)->unk118 = arg1;
    ((OfficeHeader *)arg0)->unk11C = arg2;
    ((OfficeHeader *)arg0)->unkDC |= 2;
    OfficeHeader_RefreshChangedFields(arg0);
}

#pragma optimize_for_size off
/* Updates the office date and works out the day of the week. */
void OfficeHeader_SetDate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((OfficeHeader *)arg0)->unk124 = arg1 + 0x7D0;
    ((OfficeHeader *)arg0)->unk128 = arg2;
    ((OfficeHeader *)arg0)->unk12C = arg3;
    ((OfficeHeader *)arg0)->unk120 = Season_CalcWeekday(Season_GetCalendar(), arg1, arg2, arg3);
    ((OfficeHeader *)arg0)->unkDC |= 4;
    OfficeHeader_RefreshChangedFields(arg0);
}
#pragma optimize_for_size reset
/* Updates the displayed funds, optionally counting to the new value. */
void OfficeHeader_SetFunds(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        ((OfficeHeader *)arg0)->unk140 = (f32)((OfficeHeader *)arg0)->unk130;
        ((OfficeHeader *)arg0)->unk144 = (f32)arg1;
        ((OfficeHeader *)arg0)->unk148 = 0.0f;
        ((OfficeHeader *)arg0)->unk14C = 1;
        OfficeHeader_UpdateFundsCount(arg0);
    } else {
        ((OfficeHeader *)arg0)->unk130 = arg1;
        ((OfficeHeader *)arg0)->unkDC |= 8;
        OfficeHeader_RefreshChangedFields(arg0);
    }
}

/* Stores the payroll total and refreshes its display in the office header. */
void OfficeHeader_SetPayroll(u8 *arg0, s32 arg1) {
    ((OfficeHeader *)arg0)->unk134 = arg1;
    ((OfficeHeader *)arg0)->unkDC |= 0x10;
    OfficeHeader_RefreshChangedFields(arg0);
}

/* Sets how many major leaguers the strip of the Season menu shows. */
void OfficeHeader_SetMajorsCount(u8 *arg0, s32 arg1) {
    ((OfficeHeader *)arg0)->unk138 = arg1;
    ((OfficeHeader *)arg0)->unkDC |= 0x20;
    OfficeHeader_RefreshChangedFields(arg0);
}

/* Sets how many minor leaguers the strip of the Season menu shows. */
void OfficeHeader_SetMinorsCount(u8 *arg0, s32 arg1) {
    ((OfficeHeader *)arg0)->unk13C = arg1;
    ((OfficeHeader *)arg0)->unkDC |= 0x40;
    OfficeHeader_RefreshChangedFields(arg0);
}
#pragma dont_inline reset

#pragma pool_data off
void OfficeHeader_GetYearPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000F0);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetMonthPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000F8);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetWeekdayPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x40000108);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetDayPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x40000100);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetMajorsCountPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000B0);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetMinorsCountPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000B8);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetFundsPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000C0);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetPayrollPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000C8);
}
#pragma pool_data reset

/* Gets the position of the status picture in the office header. */
#pragma pool_data off
void OfficeHeader_GetStatusPicturePosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000E4);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetTeamNamePosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000E0);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetTeamNamePosition_69235C(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000E0);
}
#pragma pool_data reset

#pragma pool_data off
void OfficeHeader_GetEmblemPosition(f32 *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, ((u32 *)&lbl_1_data_15F148)[0], 0x400000D0);
}
#pragma pool_data reset

#pragma optimize_for_size reset
extern s32 Season_GetDayOfMonth();
extern u8 Season_GetShortYear();
/* Puts today's team, standing, date, money, payroll and players on the strip of the Season menu. */
void OfficeHeader_Refresh(u8 *arg0) {
    s32 a, b, c, d;
    u8 y, x;
    Season_GetUserPlace(&a, &b);
    OfficeHeader_SetClub(arg0, (s32)Season_GetUserTeam());
    OfficeHeader_SetStatusPicture(arg0, a, b);
    Season_GetCalendar();
    x = Season_GetDayOfMonth();
    Season_GetCalendar();
    y = Season_GetMonth();
    OfficeHeader_SetDate(arg0, Season_GetShortYear(), y, x);
    OfficeHeader_SetFunds(arg0, Finance_GetMoney(), 0);
    OfficeHeader_SetPayroll(arg0, Finance_CalcPayroll());
    Roster_CountByLevel((void *)Season_GetUserTeam(), &c, &d);
    OfficeHeader_SetMajorsCount(arg0, c);
    OfficeHeader_SetMinorsCount(arg0, d);
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on

/* Counts how many players of a team are in the majors and how many in the minors. */
void Roster_CountByLevel(void *arg0, s32 *arg1, s32 *arg2) {
    int i;
    int n;
    *arg2 = 0;
    *arg1 = 0;
    n = Roster_CountPlayers();
    for (i = 0; i < n; i++) {
        Roster_GetSlot(arg0, i);
        if (Roster_GetSlotLevel() == 1) {
            (*arg1)++;
        } else {
            (*arg2)++;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
/* Adds the office action selector to the screen. */
extern "C" void *OfficeActions_New(void *arg0, int arg1) {
    void *p = Memory_New(0x3F4);
    VObj692554 *obj = (VObj692554 *)(p ? OfficeActions_Create(p) : p);
    if (obj != 0) {
        obj = (VObj692554 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf1C(arg1);
        }
    }
    return obj;
}

/* Prepares the office action lists and their cursors. */

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off
#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_15F17C[33] = {
    0, 0, (void *)OfficeHeader_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
void NumberText_SetAlign(void *, s32);

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;

#pragma cplusplus on
