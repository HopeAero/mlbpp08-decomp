/* LifeStatsGrid, LifeStatLine and LifeStatsIconList. Code from 0x4CFD88 to 0x4D4AAC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/column_width_list_data.h"
#include "game/life/life_stat_line_data.h"
#include "game/life/life_stats_club_list_data.h"
#include "game/life/life_stats_grid_data.h"
#include "game/life/life_stats_icon_list_data.h"
#include "game/life/number_text_list_data.h"
#include "game/life/scroll_step_list_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "pair.h"
#include "engine/math/vec.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/form_menu.h"
#include "game/life/life_advantage_panel.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_matchups.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_stats.h"
#include "game/life/life_stats_cells.h"
#include "game/life/life_team_role.h"
#include "game/life/life_trait_panel.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/number_text.h"
#include "game/life/life_ability_history_menu.h"
#include "game/life/life_contact_plate.h"
#include "game/system/file_set.h"
#include "game/arrange/uniform_editor.h"
#include "game/life/life_batting_stats_menu.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/life/life_real_player_menu.h"
#include "game/life/life_stat_readers.h"
#include "game/roster/player_code.h"
#include "game/screen.h"
#include "game/success/success_window.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"

const D7CF0_Pair lbl_1_rodata_2F750[30] = {
    { 2, 0x40000AC8 }, { 3, 0x40000B10 }, { 5, 0x40000BA0 },
    { 1, 0x40000A80 }, { 4, 0x40000B58 }, { 7, 0x40000C30 },
    { 8, 0x40000C78 }, { 10, 0x40000D08 }, { 6, 0x40000BE8 },
    { 9, 0x40000CC0 }, { 11, 0x40000D50 }, { 13, 0x40000DE0 },
    { 12, 0x40000D98 }, { 14, 0x40000E28 }, { 18, 0x40000F48 },
    { 17, 0x40000F00 }, { 15, 0x40000E70 }, { 19, 0x40000F90 },
    { 16, 0x40000EB8 }, { 20, 0x40000FD8 }, { 23, 0x400010B0 },
    { 25, 0x40001140 }, { 22, 0x40001068 }, { 21, 0x40001020 },
    { 24, 0x400010F8 }, { 26, 0x40001188 }, { 27, 0x400011D0 },
    { 29, 0x40001260 }, { 28, 0x40001218 }, { 30, 0x400012A8 }
};

s32 lbl_1_data_13F088[20] = {
    0x40001388, 0x400013D0, 0x40001418, 0x40001460, 0x400014A8,
    0x400014F0, 0x40001538, 0x40001580, 0x400015C8, 0x40001610,
    0x40001658, 0x400016A0, 0x400016E8, 0x40001730, 0x40001778,
    0x400017C0, 0x40001808, 0x40001850, 0x40001898, 0x400018E0
};
s32 s_table4D0774_extraA_13F0D8 = 0x400019E4;
s32 s_table4D0774_extraB_13F0DC = 0x40001A50;
s32 s_table4D0774_position_13F0E0 = 0x40000070;
s32 s_table4D0774_icon_13F0E4[3] = { 0x40000074, 0x40000078, 0 };
s32 s_table4D0774_pointsA_13F0F0[7] = {
    0x40073960, 0x40073964, 0x40073968, 0x4007396C, 0x40073970,
    0x40073974, 0x40073978
};
s32 s_table4D0774_pointsB_13F10C[7] = {
    0x4007397C, 0x40073980, 0x40073984, 0x40073988, 0x4007398C,
    0x40073990, 0x40073994
};
s32 s_table4D0774_pointsC_13F128[3] = { 0x40073998, 0x4007399C, 0x400739A0 };
s32 s_table4D0774_headsA_13F134[5] = { 0x400739A4, 0x400739A8, 0x400739AC, 0x400739B0, 0x400739B4 };
s32 s_table4D0774_headsB_13F148[6] = {
    0x400739B8, 0x400739BC, 0x400739C0, 0x400739C4, 0x400739C8,
    0
};
s32 s_table4D0774_headsC_13F160[2] = { 0x400739CC, 0x400739D0 };
s32 s_table4D0774_style_13F168 = 1;
extern void *NumberTextList_Create(void *);
extern void *PlayerNumberList_Create(void *);
#pragma cplusplus on
extern "C" inline void *LifeStatsGrid_InitSetup(void *);
#pragma cplusplus reset
extern void *LifeStatsIconList_Create(void *);
extern void *LifeStatsClubList_Create(void *);
extern u8 *LifeStats_GetSeason(s32);
extern s32 Stats_CalcRate(s32, s32);
static inline s32 getStat4D63C0(s32 mode, s32 idx) {
    u32 a = *(u32 *)((u8 *)LifeStats_GetSeason(idx) + 0x60) >> 22;
    u32 b = (*(u32 *)((u8 *)LifeStats_GetSeason(idx) + 0x60) >> 12) & 0x3FF;
    if (mode == 15) {
        return Stats_CalcRate(b, a);
    }
    if (mode == 1) {
        return a;
    }
    return mode == 3 ? b : 0;
}
extern void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4);
s32 Life_IsPitcher(void);
#pragma cplusplus on
static inline void Unk4CE03C_vf24(Unk4CE03C *self) { self->vf24(); }
static inline void Unk4DC208_vf10(Unk4DC208 *self, int a) { self->vf10(a); }
#pragma cplusplus reset
extern void *lbl_1_data_13F1F4[];
extern void *lbl_1_data_13F1E8[];
extern void *lbl_1_data_13F16C[];
const f32 lbl_1_rodata_2F840[] = { 0.0f };
void Math_ClearVec4(void *);
extern u32 lbl_1_data_15AE4[3];
void *ColumnWidthList_Create(void *);
void *ColumnStyleList_Create(void *);
void *ColumnWidthList_Init(void *);
void *ColumnStyleList_Init(void *);
void *ScrollStepList_Init(void *);
void *LifeStatsIconList_Init(void *);
void *LifeStatsClubList_Init(void *);
void *LifeStatsGrid_Create(void *);
void LifeStatsGrid_SetLayout(void *, void *);
typedef struct Unk4D1F98 { s32 a; s32 b; u8 c0, c1, c2, c3, c4; s32 d, e, f, g, h, i, j, k, l, m, n, o; } Unk4D1F98;
void LifeStatsLayout_Copy(Unk4D1F98 *, Unk4D1F98 *__restrict);
extern void *lbl_1_data_13F1C4[];
extern void *lbl_1_data_13F1B8[];
#pragma cplusplus on
class Unk4CFD88 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30(void *);
};
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
class Menu4D1E38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32, s32);
};
struct Self4D1E38 {
    u8 pad0[0x970];
    Menu4D1E38 *f970;
    Menu4D1E38 *f974;
    Menu4D1E38 *f978;
    u8 f97C;
    u8 f97D;
    u8 pad97E[0x16];
    u8 f994;
};
extern "C" void fn_1_32EB0(void *);
#pragma cplusplus reset

extern void *Pane_Create(void *);
void LifeStatsIconListIter_Set(void *, s32, s32);
s32 *LifeStatsIconList_FindEntry(void *, u32);
void UpdateTask_End_4B1C(void *);

typedef struct Unk4D42DC {
    u8 unk0;
    u8 unk1_0 : 1;
    u8 unk1_1 : 1;
    u8 unk1_2 : 1;
    u8 unk1_3 : 1;
    u8 unk1_4 : 1;
    u8 unk1_5 : 1;
    u8 unk1_6 : 2;
    u8 unk2_0 : 1;
    u8 unk2_1 : 7;
    u8 unk3[5];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD[2];
    u8 unkF;
    u8 unk10;
    u8 unk11[9];
    u8 unk1A;
} Unk4D42DC;

int Math_GetSmallerUnsigned(int, int);
void LifeStatLine_AddRivalAtBats(void *, int);
void LifeStatLine_AddHitsAllowed(void *, int);
void LifeStatLine_AddHomersAllowed(void *, int);
void LifeStatLine_AddStrikeouts(void *, int);
void LifeStatLine_SetPlayed(void *, int);
void LifeStatLine_AddWins(void *, int);
void LifeStatLine_AddLosses(void *, int);
void LifeStatLine_AddSaves(void *, int);
void LifeStatLine_AddOuts(void *, int);
void LifeStatLine_AddEarnedRuns(void *, int);

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_SetPos(void*);

extern void *Pane_GetPos(void *);

extern f32 Pane_GetX(void *);

extern f32 Pane_GetY(void *);

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
static inline void Unk4C092C_vf3C(Unk4C092C *self) { self->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Pane_Destroy(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u16 Life_GetPlayerId(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void *memcpy(void *, const void *, unsigned long);

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 lbl_1_data_140948[33][5]; /* message ids: [kind][variant] */
extern "C" s32 lbl_1_data_140BE0[6][5];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" {

#pragma use_lmw_stmw on
#pragma push
#pragma opt_common_subs off

#pragma pop
#pragma use_lmw_stmw reset

}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Pane_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Math_CopyVec4(void *, void *);

extern "C" inline void *LifeStatsGrid_InitSetup(void *arg0) {
    Unk4D1F98 *p = (Unk4D1F98 *)arg0;
    u8 *rects = (u8 *)arg0 + OFFSET_OF(LifeStatsGrid, task.unk4[12]);
    f32 screen[4], first[4], second[4];

    p->a = 0;
    p->b = 1;
    p->c0 = 0;
    p->c1 = 0;
    p->c2 = 0;
    p->c3 = 0;
    p->c4 = 0;
    Math_ClearRect(rects);
    Math_ClearRect(rects + OFFSET_OF(LifeStatsGrid, task.unk4[12]));
    Math_ClearRect(rects + OFFSET_OF(LifeStatsGrid, task.unk4[28]));
    Math_CopyVec4(rects, Math_SetRect(screen, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Math_CopyVec4(rects + OFFSET_OF(LifeStatsGrid, task.unk4[12]), Math_SetRect(first, 0.0f, 0.0f, 0.0f, 0.0f));
    Math_CopyVec4(rects + OFFSET_OF(LifeStatsGrid, task.unk4[28]), Math_SetRect(second, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

/* Creates the grid with the numbers of a table of statistics. */
extern "C" Unk4CFD88 *LifeStatsGrid_New(void *arg0, void *arg1, void *arg2) {
    Unk4CFD88 *p = (Unk4CFD88 *)Memory_NewInHeap(0x9E0, 1);
    if (p != 0) {
        p = (Unk4CFD88 *)LifeStatsGrid_Create(p);
    }
    Task_Start(p, arg0, -1);
    LifeStatsGrid_SetLayout(p, arg2);
    p->vf30(arg1);
    return p;
}

extern "C" void *lbl_1_data_13F178[];
/* Gives the grid with the numbers of a table of statistics its starting values. */
extern "C" void *LifeStatsGrid_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(u32 *)&((LifeStatsGrid *)p)->task.vtbl = (u32)((u8 *)lbl_1_data_13F178);
    Pane_Create(&((LifeStatsGrid *)p)->pane);
    NumberTextList_Create(&((LifeStatsGrid *)p)->numberTexts);
    ((LifeStatsGrid *)p)->unk248 = 0;
    PanelPictureList_Create(&((LifeStatsGrid *)p)->panelPictures24C);
    PanelPictureList_Create(&((LifeStatsGrid *)p)->panelPictures36C);
    PanelPictureList_Create(&((LifeStatsGrid *)p)->panelPictures48C);
    PanelPictureList_Create(&((LifeStatsGrid *)p)->panelPictures5AC);
    LifeStatsIconList_Create(&((LifeStatsGrid *)p)->lifeStatsIcons);
    LifeStatsClubList_Create(&((LifeStatsGrid *)p)->lifeStatsClubs);
    PlayerNumberList_Create(&((LifeStatsGrid *)p)->playerNumbers);
    ((LifeStatsGrid *)p)->unk96C = 0;
    ((LifeStatsGrid *)p)->unk970 = 0;
    ((LifeStatsGrid *)p)->unk974 = 0;
    ((LifeStatsGrid *)p)->unk978 = 0;
    ((LifeStatsGrid *)p)->unk980 = 0;
    ((LifeStatsGrid *)p)->unk984 = 0;
    ((LifeStatsGrid *)p)->unk988 = 0;
    ((LifeStatsGrid *)p)->unk98C = 0;
    ((LifeStatsGrid *)p)->unk990 = 0;
    ((LifeStatsGrid *)p)->still = 0;
    LifeStatsGrid_InitSetup(&((LifeStatsGrid *)p)->unk998);
    ((LifeStatsGrid *)p)->unk120 = 0;
    ((LifeStatsGrid *)p)->unk124 = 0;
    ((LifeStatsGrid *)p)->unk97C = 0;
    ((LifeStatsGrid *)p)->unk97E = 0;
    ((LifeStatsGrid *)p)->unk97D = 0;
    ((LifeStatsGrid *)p)->unk97F = 0;
    return arg0;
}

#pragma cplusplus reset

/* Prepares the list of pictures of the rivals, still empty. */
void *LifeStatsIconList_Create(void *arg0) {
    ((LifeStatsIconList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13F1C4);
    LifeStatsIconList_Init(arg0);
    return arg0;
}

void *LifeStatsIconList_DestroyBase(void *, int);
/* Deletes the list of pictures of the rivals. */
void *LifeStatsIconList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeStatsIconList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the list of clubs of a table, still empty. */
void *LifeStatsClubList_Create(void *arg0) {
    ((LifeStatsClubList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13F1B8);
    LifeStatsClubList_Init(arg0);
    return arg0;
}

void *LifeStatsClubList_DestroyBase(void *, int);
/* Deletes the list of clubs of a table. */
void *LifeStatsClubList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeStatsClubList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PlayerNumberList_Destroy(void *, s32);
extern void *NumberTextList_Destroy(void *, s32);
/* Deletes the grid with the numbers of a table of statistics and what it holds. */
void *LifeStatsGrid_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerNumberList_Destroy(&((LifeStatsGrid *)arg0)->playerNumbers, -1);
        LifeStatsClubList_Destroy(&((LifeStatsGrid *)arg0)->lifeStatsClubs, -1);
        LifeStatsIconList_Destroy(&((LifeStatsGrid *)arg0)->lifeStatsIcons, -1);
        fn_1_D8B7C(&((LifeStatsGrid *)arg0)->panelPictures5AC, -1);
        fn_1_D8B7C(&((LifeStatsGrid *)arg0)->panelPictures48C, -1);
        fn_1_D8B7C(&((LifeStatsGrid *)arg0)->panelPictures36C, -1);
        fn_1_D8B7C(&((LifeStatsGrid *)arg0)->panelPictures24C, -1);
        NumberTextList_Destroy(&((LifeStatsGrid *)arg0)->numberTexts, -1);
        Pane_Destroy(&((LifeStatsGrid *)arg0)->pane, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" int LifeStatsIconListIter_NotEqual(void);
extern "C" void LifeStatsIconList_GetEnd(void *arg0, int *arg1);
extern "C" void LifeStatsIconListIter_Next(s32 *arg0);
extern "C" s32 *LifeStatsIconListIter_GetValue(void *arg0);
extern "C" void LifeStatsIconListIter_Copy(s32 *arg0, const s32 *arg1);
extern "C" void LifeStatsIconList_GetBegin(void *arg0, u32 arg1);
extern "C" void LifeStatsIconListIter_InitNull(void *arg0);
extern "C" s32 NumberTextIter_NotEqual(void);
extern "C" void NumberTextList_End(void *, void *);
extern "C" void NumberTextIter_Next(s32 *);
extern "C" void *NumberTextIter_Get(void *);
extern "C" void NumberTextIter_Copy(s32 *, const s32 *);
extern "C" void NumberTextList_Begin(void *, u32);
extern "C" void NumberTextIter_Clear(void *);
typedef struct { u32 a, b; } It4D00F4;
#define D4D00F4(p) (*(Obj4D00F4 **)(p))
/* Frees everything a table of statistics made. */
extern "C" void LifeStatsGrid_Release(u8 *self) {
    It4D00F4 it0, it1, it2;
    It4D00F4 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, ta, tb;
    u8 *slot;
    u32 i;

    ((s32 (*)(s32))NumberTextIter_Clear)((s32)(&it0));
    ((s32 (*)(s32, s32))NumberTextList_Begin)((s32)(&t0), (s32)(self + OFFSET_OF(LifeStatsGrid, numberTexts)));
    ((s32 (*)(s32, s32))NumberTextIter_Copy)((s32)(&it0), (s32)(&t0));
    for (; ((s32 (*)(s32, s32))NumberTextList_End)((s32)(&t1), (s32)(self + OFFSET_OF(LifeStatsGrid, numberTexts))), ((s32 (*)(s32, s32))NumberTextIter_NotEqual)((s32)(&it0), (s32)(&t1)); ((s32 (*)(s32))NumberTextIter_Next)((s32)(&it0))) {
        if (*(s32 *)((s32 (*)(s32))NumberTextIter_Get)((s32)(&it0)) != 0) {
            delete D4D00F4(((s32 (*)(s32))NumberTextIter_Get)((s32)(&it0)));
            D4D00F4(((s32 (*)(s32))NumberTextIter_Get)((s32)(&it0))) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        slot = self + (u8)i * 4;

        if (D4D00F4(slot + OFFSET_OF(LifeStatsGrid, unk120))) {
            delete D4D00F4(slot + OFFSET_OF(LifeStatsGrid, unk120));
            D4D00F4(slot + OFFSET_OF(LifeStatsGrid, unk120)) = 0;
        }
    }
    ((s32 (*)(s32))PanelPictureIter_Clear)((s32)(&it1));
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t2), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures36C)));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t2));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t3), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures36C))), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t3)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t4), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures48C)));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t4));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t5), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures48C))), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t5)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t6), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures24C)));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t6));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t7), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures24C))), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t7)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    ((s32 (*)(s32, s32))PanelPictureList_Begin)((s32)(&t8), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures5AC)));
    ((s32 (*)(s32, s32))PanelPictureIter_Copy)((s32)(&it1), (s32)(&t8));
    for (; ((s32 (*)(s32, s32))PanelPictureList_End)((s32)(&t9), (s32)(self + OFFSET_OF(LifeStatsGrid, panelPictures5AC))), ((s32 (*)(s32, s32))PanelPictureIter_NotEqual)((s32)(&it1), (s32)(&t9)); ((s32 (*)(s32))PanelPictureIter_Next)((s32)(&it1))) {
        if (*(s32 *)((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)) != 0) {
            delete D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1)));
            D4D00F4(((s32 (*)(s32))PanelPictureIter_Get)((s32)(&it1))) = 0;
        }
    }
    LifeStatsIconListIter_InitNull(&it2);
    ((void (*)(void *, void *))LifeStatsIconList_GetBegin)(&ta, &((LifeStatsGrid *)self)->lifeStatsIcons);
    ((void (*)(void *, void *))LifeStatsIconListIter_Copy)(&it2, &ta);
    for (; ((void (*)(void *, void *))LifeStatsIconList_GetEnd)(&tb, self + OFFSET_OF(LifeStatsGrid, lifeStatsIcons)), ((int (*)(void *, void *))LifeStatsIconListIter_NotEqual)(&it2, &tb); ((void (*)(void *))LifeStatsIconListIter_Next)(&it2)) {
        if (*(s32 *)LifeStatsIconListIter_GetValue(&it2) != 0) {
            delete D4D00F4(LifeStatsIconListIter_GetValue(&it2));
            D4D00F4(LifeStatsIconListIter_GetValue(&it2)) = 0;
        }
    }
    if (D4D00F4(&((LifeStatsGrid *)self)->unk248)) {
        delete D4D00F4(&((LifeStatsGrid *)self)->unk248);
        D4D00F4(&((LifeStatsGrid *)self)->unk248) = 0;
    }
    if (D4D00F4(&((LifeStatsGrid *)self)->unk96C)) {
        delete D4D00F4(&((LifeStatsGrid *)self)->unk96C);
        D4D00F4(&((LifeStatsGrid *)self)->unk96C) = 0;
    }
    UpdateTask_End_4B1C(self);
}
#pragma cplusplus reset

/* Tells if two places of the list of pictures are different. */
int LifeStatsIconListIter_NotEqual(void) {
    return !LifeStatsIconListIter_IsEqual();
}

/* 0x8 bytes */
typedef struct LifeStatsIconListIter {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
} LifeStatsIconListIter;

/* Tells if two places of the list of pictures are the same. */
int LifeStatsIconListIter_IsEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((LifeStatsIconListIter *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        (u32)((LifeStatsIconListIter *)arg0)->unk0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Leaves a place of the list of pictures pointing at nothing. */
void LifeStatsIconListIter_InitNull(void *arg0) {
    ((LifeStatsIconListIter *)arg0)->unk0 = 0;
    ((LifeStatsIconListIter *)arg0)->unk4 = 0;
}

#pragma dont_inline on
/* Gives the first place of the list of pictures. */
void LifeStatsIconList_GetBegin(void *arg0, u32 arg1) {
    LifeStatsIconListIter_Set(arg0, 0, arg1);
}

/* Points at one place of the list of pictures. */
void LifeStatsIconListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((LifeStatsIconListIter *)arg0)->unk0 = arg1;
    ((LifeStatsIconListIter *)arg0)->unk4 = arg2;
}

/* Copies one place of the list of pictures. */
void LifeStatsIconListIter_Copy(s32 *arg0, const s32 *arg1) {
    ((LifeStatsIconListIter *)arg0)->unk0 = ((LifeStatsIconListIter *)arg1)->unk0;
    ((LifeStatsIconListIter *)arg0)->unk4 = ((LifeStatsIconListIter *)arg1)->unk4;
}

/* Gives the picture kept at one place of the list. */
s32 *LifeStatsIconListIter_GetValue(void *arg0) {
    return LifeStatsIconList_FindEntry(*(void **)((u8 *)&((LifeStatsIconListIter *)arg0)->unk4), (u32)((LifeStatsIconListIter *)arg0)->unk0);
}

/* Moves on to the next picture of the list. */
void LifeStatsIconListIter_Next(s32 *arg0) {
    ((LifeStatsIconListIter *)arg0)->unk0 += 1;
}

/* Gives the place after the last picture of the list. */
void LifeStatsIconList_GetEnd(void *arg0, int *arg1) {
    LifeStatsIconListIter_Set(arg0, LifeStatsIconList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

int LifeStatsIconList_ReadCount(int *);
int LifeStatsIconList_GetCount(int *);
/* Tells how many entries the list of pictures of the rivals has. */
int LifeStatsIconList_GetCount(int *arg0) {
    return LifeStatsIconList_ReadCount(arg0);
}

#pragma cplusplus on
/* Shows or hides a table of statistics. */
extern "C" void LifeStatsGrid_SetVisible(void *arg0, s32 arg1) {
    ((Obj4CD330 *)((u8 *)arg0 + OFFSET_OF(LifeStatsGrid, pane)))->vf10(arg1);
}
#pragma cplusplus reset

/* Sets over or under what a table of statistics is drawn. */
s32 LifeStatsGrid_SetLevel(void* arg0) {
    return Pane_SetRoot(&((LifeStatsGrid *)arg0)->pane);
}

/* Moves a table of statistics to a place. */
s32 LifeStatsGrid_SetPos(void* arg0) {
    return Pane_SetPosXY(&((LifeStatsGrid *)arg0)->pane);
}

/* Moves a table of statistics to a point already prepared. */
s32 LifeStatsGrid_SetPoint(void* arg0) {
    return Pane_SetPos(&((LifeStatsGrid *)arg0)->pane);
}

/* Stops a table of statistics from reading the buttons. */
void LifeStatsGrid_SetStill(void *arg0, u8 arg1) {
    ((LifeStatsGrid *)arg0)->still = arg1;
}

/* Tells how many lines a table takes, with its headings. */
int LifeStatsGrid_GetLineCount(void *arg0) {
    return ((LifeStatsGrid *)arg0)->unk984 + 1;
}

/* Gives one line of the table to move it with the others: the headings or a row. */
void *LifeStatsGrid_GetLine(void *arg0, int arg1, u32 arg2) {
    void *p;
    if (arg2 == 0) {
        p = *(void **)((char *)arg0 + OFFSET_OF(LifeStatsGrid, unk120) + arg1 * 4);
        return LifeStatsCells_GetHeader(p);
    }
    p = *(void **)((char *)arg0 + OFFSET_OF(LifeStatsGrid, unk120) + arg1 * 4);
    return LifeStatsCells_GetRow(p, arg2 - 1);
}

#pragma cplusplus on
/* Tells if any part of the table is still moving. */
extern "C" int LifeStatsGrid_IsMoving(void *arg0) {
    Obj4D06C0 *p;
    p = ((Obj4D06C0 *)((LifeStatsGrid *)arg0)->unk970);
    if (p != 0 && p->v3C() != 0) {
        return 1;
    }
    p = ((Obj4D06C0 *)((LifeStatsGrid *)arg0)->unk974);
    if (p != 0 && p->v3C() != 0) {
        return 1;
    }
    p = ((Obj4D06C0 *)((LifeStatsGrid *)arg0)->unk978);
    if (p != 0 && p->v3C() != 0) {
        return 1;
    }
    return 0;
}

extern "C" s32 Season_GetLastSeasonIndex(void *);
extern "C" u8 *Life_GetRetirementData(void);
extern "C" void LifeStatsGrid_FillClubs(void *, s16);
extern "C" void LifeStatsGrid_FillYears(void *, s16);
extern "C" s32 LifeStatsGrid_CountRows(void *);
struct Vec4D0774 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct Layout4D0774 {
    u8 columns, rows;
    f32 width, height;
    u8 widths[0x120];
    u8 styles[0x120];
    s32 style;
    Vec4D0774 offset;
    s32 flags;
};

struct Field4D0774 {
    u32 key;
    s32 unk4;
    u8 align;
    s32 format;
    s32 label;
};

struct Table4D0774 {
    u8 pad0[0x40];
    u8 root[0xE0];
    u8 *left;
    u8 *right;
    u8 cells[0x120];
    Obj4CD330 *cursor;
    u8 labels[0x120];
    u8 names[0x240];
    u8 headings[0x120];
    u8 icons[0x120];
    u8 entries[0x120];
    u8 indices[0x60];
    Obj4CD330 *marker;
    VCls1C_4CC *scroll;
    Unk4CF644 *first;
    Unk4CF644 *second;
    u8 pad97C[8];
    u32 rows, columns;
    u8 pad98C[0xC];
    Unk4D1F98 params;
};
extern "C" void *ScrollStepList_Create(void *);
extern "C" void *TableLayout_Create(u8 *);
extern "C" void *ScrollStepList_Add(void *, void *);
extern "C" void Math_CopyVec4_F118(void *);
struct Lookup4D0774 : VCls1C_4CC {
    virtual void vf20();
    virtual void *vf24(u16);
};

extern "C" void *PageScrollList_New(void *, void *, void *);
extern "C" s32 LifeStatsGrid_CanScroll(void *);
extern "C" void PageScrollList_Init(void *, int, u32, void *);
extern "C" void ScrollListBase_SetExtraRows(void *, int);
extern "C" void ScrollListBase_AddScrollBar(void *, int);
extern "C" void *ScrollListBase_GetLayerNode(void *, int);
extern "C" void ScrollListBase_SetScrollBarVisible(void *, void *);
extern "C" void PageScrollList_SetWrapFade(void *, int);
extern "C" void *ScrollStepList_GetPoint(void *, void *);
extern "C" int ColumnWidthList_Add(void *, f32 *);
extern "C" void ColumnStyleList_Add(void *);
extern "C" u8 *LifeStatsCells_New(void *, void *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, int);
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
extern "C" VCls1C_4CC *ScrollList_New(void *, void *, int);
extern "C" void ScrollListBase_SetCullAxes(void *, int);
extern "C" void ColumnWidthList_ClearAll(void *);
extern "C" void ColumnStyleList_ClearAll(void *);
extern "C" void ColumnWidthList_GetAt(void *, s32);
extern "C" void Pane_SetClipping(void *, int);
extern "C" void CursorFrame_SetKind(void *, int);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void ScrollList_Init(void *, void *, void *, void *, u8, u32, int);
extern "C" void ScrollList_SetCursorStill(void *, int);
extern "C" void ScrollList_SetAutoRefresh(void *, int);
extern "C" void ScrollListBase_SetClipRect(void *, void *, int);
extern "C" void ScrollList_ShowScrollBar(void *, int);
extern "C" s32 *LifeStatsClubList_GetAt(void *, u32);
extern "C" void PanelPictureList_Append(void *, void **);
extern "C" int LifeStatsClubList_GetCount(int *);
extern "C" u16 *fn_1_87ED4(void *, u32);
extern "C" u16 *LifeStats_GetVersusPlayer(u16);
extern "C" void PlayerNameCard_ShowPlayer(void *, void *);
extern "C" void PlayerNameCard_ShowTeam(void *, s32);
extern "C" void PlayerNameCard_PlaceParts(void *, int, s32 *);
extern "C" void LifeStatsIconList_Add(void);
extern "C" s32 fn_1_873A4(void *);
extern "C" int PlayerNumberList_GetCount(int *);
extern "C" s32 LifeStatsGrid_HasTotalRow(void *);
extern "C" s32 LifeStatsGrid_HasCareerRow(void *);
extern "C" void *LifeStatsGrid_GetColumn(void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void NumberText_SetAlign(void *, int);
extern "C" void Life_GetSeasonStat(s32, void *);
extern "C" s32 Life_FindClubIndex(u8);
extern "C" void LifeStatsTable_WriteNumber(void *, s32, s32);
extern "C" void NumberTextList_Add(void);
extern "C" void RowWidget_PlaceNumber(void *, u32, void *, u8);
extern "C" void LifeStatsGrid_ShowVisibleCells(void *);
extern "C" void LifeStatsGrid_ShowColumnHelp(void *);
extern "C" void *TableLayout_Destroy(void *, int);

typedef int (*AppendWidth4D0774)(void *, const f32 &);
typedef f32 *(*ColumnWidth4D0774)(void *, u32);
typedef void (*SetNode4D0774)(void *, int);
typedef int (*GetMode4D0774)(void *);
typedef void (*SetPosition4D0774)(void *, f32, f32);
typedef void (*CopyPoint4D0774)(void *, void *);

/* Builds a table of statistics: names of the rows, headings, numbers, cursor and bars. */
extern "C" void LifeStatsGrid_Build(Table4D0774 *self, s32 arg1) {
    enum { rowHeight = 28, columnWidth = 32 };
    s32 mode;
    u32 count;
    u8 list[0x430] __attribute__((aligned(16)));
    Layout4D0774 config;
    u8 items[0xA0];
    u8 values[0xA0];
    Vec4D0774 point, rect, pos;
    Unk4D1F98 *p = &self->params;

    if (Life_IsPitcher()) {
        mode = (s32)LifePitchingStatsMenu_GetReturnScene();
    } else {
        mode = (s32)LifeBattingStatsMenu_GetReturnScene();
    }
    if (mode == 0x14F) {
        count = Season_GetLastSeasonIndex(Season_GetCalendar()) + 1;
    } else {
        count = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 1;
    }
    LifeStatsGrid_FillClubs(self, count);
    LifeStatsGrid_FillYears(self, count);
    self->rows = ((s32 (*)(void *, s32))LifeStatsGrid_CountRows)(self, p->a);
    self->columns = LifeStatsGrid_GetColumnCount(p->a);

    /* Load the column boundaries for this table type. */
    ScrollStepList_Create(list);
    Math_ClearVec4(&point);
    TableLayout_Create((u8 *)&config);
    if ((p->a >= 11 && p->a <= 19) || p->a == 5 || p->a == 6 || p->a == 20 || p->a == 21) {
        for (u8 i = 0; i < 7; i++) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_pointsA_13F0F0[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ScrollStepList_Add(list, &point);
        }
    } else if (p->a >= 3 && p->a <= 10) {
        for (u8 i = 0; i < 7; i++) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_pointsB_13F10C[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ScrollStepList_Add(list, &point);
        }
    } else {
        for (u8 i = 0; i < 3; i++) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_pointsC_13F128[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ScrollStepList_Add(list, &point);
        }
    }
    Screen_AttachNode(self->root, (void *)arg1);
    ((SetNode4D0774)Pane_SetRoot)(self->root, 0);

    /* The fixed column and scrolling columns share the same row spacing. */
    self->first = (Unk4CF644 *)PageScrollList_New(self, self->root, 0);
    self->first->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    {
        Vec4D0774 tmp;
        PageScrollList_Init(self->first, p->c4 - 1, self->rows, ((void *(*)(void *))Math_ClearVec4)(&tmp));
    }
    ScrollListBase_SetExtraRows(self->first, 1);
    ScrollListBase_AddScrollBar(self->first, (int)(*(f32 *)&p->k - *(f32 *)&p->i));
    ((SetPosition4D0774)Pane_SetPosXY)(ScrollListBase_GetLayerNode(self->first, 6), *(f32 *)&p->h, *(f32 *)&p->i);
    ScrollListBase_SetScrollBarVisible(self->first, (void *)(((GetMode4D0774)LifeStatsGrid_CanScroll)(self)));
    PageScrollList_SetWrapFade(self->first, 0);

    config.columns = 1;
    config.rows = self->rows;
    config.style = 5;
    config.height = rowHeight;
    config.width = columnWidth;
    config.flags = 1;
    for (u8 i = 0; i < self->columns; i++) {
        if (p->a == 1 || p->a == 2) {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths, i == 0 ?
                *(f32 *)ScrollStepList_GetPoint(list, (void *)1) - *(f32 *)ScrollStepList_GetPoint(list, (void *)0) :
                *(f32 *)ScrollStepList_GetPoint(list, (void *)2) - *(f32 *)ScrollStepList_GetPoint(list, (void *)1));
        } else {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths,
                *(f32 *)ScrollStepList_GetPoint(list, (void *)(i + 1)) - *(f32 *)ScrollStepList_GetPoint(list, (void *)i));
        }
        ((void (*)(void *, s32 *))ColumnStyleList_Add)(config.styles, &s_table4D0774_style_13F168);
    }
    if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
        self->left = LifeStatsCells_New(ScrollListBase_GetLayerNode(self->first, 3), &config);
        Screen_AttachNode(LifeStatsCells_GetHeader(self->left), (void *)self->root);
    } else {
        self->left = LifeStatsCells_New(self->root, &config);
    }
    ((SetNode4D0774)Pane_SetRoot)(self->left, 0);
    for (u8 i = 0; i < self->rows; i++) {
        Vec4D0774 step;
        if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
            ScrollListBase_AddRowNode(self->first, LifeStatsCells_GetRow(self->left, i), 0);
        }
        ((VCls1C_4CC *)self->first)->vf1C(Math_SetPoint(&step, lbl_1_rodata_2F840[0], config.height));
    }
    self->first->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    Math_ClearRect(&rect);
    rect.x = 1.0f;
    rect.y = columnWidth;
    rect.z = Layout_GetWidth();
    rect.w = p->c4 * rowHeight + 2;
    PageScrollList_SetClipRect(self->first, &rect);
    PageScrollList_UpdateVisibleRows(self->first, 1.0f);

    self->scroll = ScrollList_New(self, self->root, 1);
    ((SetNode4D0774)Pane_SetRoot)(ScrollListBase_GetLayerNode(self->scroll, 3), 0);
    self->second = (Unk4CF644 *)PageScrollList_New(self, ScrollListBase_GetLayerNode(self->scroll, 3), 0);
    self->second->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    {
        Vec4D0774 tmp;
        PageScrollList_Init(self->second, p->c4 - 1, self->rows, ((void *(*)(void *))Math_ClearVec4)(&tmp));
    }
    ScrollListBase_SetExtraRows(self->second, 1);
    ScrollListBase_AddScrollBar(self->second, 100);
    ScrollListBase_SetScrollBarVisible(self->second, 0);
    PageScrollList_SetWrapFade(self->second, 0);
    ScrollListBase_SetCullAxes(self->second, 4);
    ColumnWidthList_ClearAll(config.widths);
    ColumnStyleList_ClearAll(config.styles);
    config.columns = LifeStatsGrid_GetColumnCount(p->a);
    p->c3 = p->c3 > self->columns ? self->columns : p->c3;
    config.style = p->b;
    config.flags = 0;
    for (u8 i = 1; i <= self->columns; i++) {
        if (p->a == 1 || p->a == 2) {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths,
                *(f32 *)ScrollStepList_GetPoint(list, (void *)2) - *(f32 *)ScrollStepList_GetPoint(list, (void *)1));
        } else {
            ((AppendWidth4D0774)ColumnWidthList_Add)(config.widths,
                *(f32 *)ScrollStepList_GetPoint(list, (void *)(i + 1)) - *(f32 *)ScrollStepList_GetPoint(list, (void *)i));
        }
        ((void (*)(void *, s32 *))ColumnStyleList_Add)(config.styles, &p->b);
    }
    if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
        self->right = LifeStatsCells_New(ScrollListBase_GetLayerNode(self->second, 3), &config);
        Screen_AttachNode(LifeStatsCells_GetHeader(self->right), (void *)ScrollListBase_GetLayerNode(self->scroll, 3));
        ((SetPosition4D0774)Pane_SetPosXY)(LifeStatsCells_GetHeader(self->right),
            *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0), lbl_1_rodata_2F840[0]);
    } else {
        self->right = LifeStatsCells_New(self->root, &config);
    }
    ((SetNode4D0774)Pane_SetRoot)(self->right, 0);
    ((SetPosition4D0774)Pane_SetPosXY)(self->right,
        *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0), lbl_1_rodata_2F840[0]);
    for (u8 i = 0; i < self->rows; i++) {
        Vec4D0774 step;
        ScrollListBase_AddRowNode(self->second, LifeStatsCells_GetRow(self->right, i), 0);
        ((VCls1C_4CC *)self->second)->vf1C(Math_SetPoint(&step, lbl_1_rodata_2F840[0], config.height));
    }
    self->second->vf50(((GetMode4D0774)LifeStatsGrid_CanScroll)(self), 1);
    rect.x = lbl_1_rodata_2F840[0];
    rect.y = lbl_1_rodata_2F840[0];
    rect.z = Layout_GetWidth();
    rect.w = p->c4 * rowHeight + 2;
    PageScrollList_SetClipRect(self->second, &rect);
    Pane_SetClipping(ScrollListBase_GetLayerNode(self->second, 2), 0);
    PageScrollList_UpdateVisibleRows(self->second, 1.0f);

    self->cursor = (Obj4CD330 *)CursorFrame_New(ScrollListBase_GetLayerNode(self->scroll, 0), 0);
    ((SetNode4D0774)Pane_SetRoot)(self->cursor, 0);
    CursorFrame_SetKind(self->cursor, 2);
    CursorFrame_SetSize(self->cursor,
        *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, 0),
               ((f32 *)fn_1_4D7970(self->right))[1]);
    self->cursor->vf10(((GetMode4D0774)LifeStatsGrid_CanScroll)(self));
    {
        Vec4D0774 step, origin;
        ScrollList_Init(self->scroll, self->cursor,
                   Math_SetPoint(&step,
            *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, 0), lbl_1_rodata_2F840[0]),
                   Math_SetPoint(&origin, ((f32 (*)(void *))Pane_GetX)(self->right), lbl_1_rodata_2F840[0]),
                   p->c3, self->columns, -1);
    }
    ScrollList_SetCursorStill(self->scroll, !((GetMode4D0774)LifeStatsGrid_CanScroll)(self));
    ScrollList_SetAutoRefresh(self->scroll, 0);
    for (u8 i = 0; i < self->columns; i++) {
        Vec4D0774 step;
        self->scroll->vf1C(Math_SetPoint(&step,
            *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, i), lbl_1_rodata_2F840[0]));
    }
    rect.x = *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0);
    rect.y = 1.0f;
    rect.z = rect.x;
    for (u8 i = 0; i < p->c3; i++) {
        rect.z += *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->right) + 0xC, i);
    }
    rect.w = 2.0f + (rect.y + p->c4 * rowHeight);
    ScrollListBase_SetClipRect(self->scroll, &rect, 1);
    ScrollListBase_AddScrollBar(self->scroll, (int)(*(f32 *)&p->n - *(f32 *)&p->l));
    ((SetPosition4D0774)Pane_SetPosXY)(ScrollListBase_GetLayerNode(self->scroll, 6), *(f32 *)&p->l, *(f32 *)&p->m);
    ScrollList_ShowScrollBar(self->scroll, ((GetMode4D0774)LifeStatsGrid_CanScroll)(self));

    /* Populate row labels or icons, followed by any optional rows. */
    if (p->a == 3 || p->a == 12 || p->a == 4 || p->a == 13) {
        for (u8 i = 0; i < (u32)LifeStatsClubList_GetCount((int *)self->entries); i++) {
            Vec4D0774 tmp;
            void *label = Picture_AddEmpty((void *)LifeStatsCells_GetRow(self->left, i));
            ((SetNode4D0774)Pane_SetRoot)(label, 0);
            Picture_Load(label, FILE_mylife_myrecord, (*(s32 **)LifeStatsClubList_GetAt(self->entries, i))[1]);
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_position_13F0E0);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(label, &point);
            PanelPictureList_Append(self->names, &label);
        }
    } else if (p->a == 5 || p->a == 6 || p->a == 14 || p->a == 15) {
        LifeStats_CopyMatchupList(items, p->a);
        for (u8 i = 0; i < (u32)fn_1_873A4(items); i++) {
            u16 id = LifeStats_GetVersusPlayer(*fn_1_87ED4(items, i))[4];
            void *icon = PlayerNameCard_New(LifeStatsCells_GetRow(self->left, i));
            ((SetNode4D0774)Pane_SetRoot)(icon, 0);
            PlayerNameCard_ShowPlayer(icon, (void *)id);
            PlayerNameCard_ShowTeam(icon, (s32)(((Lookup4D0774 *)Season_GetMode())->vf24(id)));
            PlayerNameCard_PlaceParts(icon, FILE_mylife_myrecord, s_table4D0774_icon_13F0E4);
            ((void (*)(void *, void **))LifeStatsIconList_Add)(self->icons, &icon);
        }
        IdList_Destroy(items, -1);
    } else {
        for (u8 i = 0; i < (u32)PlayerNumberList_GetCount((int *)self->indices); i++) {
            Vec4D0774 tmp;
            void *label = Picture_AddEmpty((void *)LifeStatsCells_GetRow(self->left, i));
            ((SetNode4D0774)Pane_SetRoot)(label, 0);
            Picture_Load(label, FILE_mylife_myrecord, lbl_1_data_13F088[*(u8 *)PlayerNumberList_GetSlot(self->indices, (u32)i)]);
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_position_13F0E0);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(label, &point);
            PanelPictureList_Append(self->labels, &label);
        }
    }
    if (LifeStatsGrid_HasTotalRow(self)) {
        Vec4D0774 tmp;
        void *label = Picture_AddEmpty((void *)((s32)LifeStatsCells_GetRow(self->left, self->rows - LifeStatsGrid_HasTotalRow(self) - LifeStatsGrid_HasCareerRow(self))));
        ((SetNode4D0774)Pane_SetRoot)(label, 0);
        Picture_Load(label, FILE_mylife_myrecord, s_table4D0774_extraA_13F0D8);
        SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_position_13F0E0);
        ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
        ((void (*)(void *, void *))Pane_SetPos)(label, &point);
        PanelPictureList_Append(self->labels, &label);
    }
    if (LifeStatsGrid_HasCareerRow(self)) {
        Vec4D0774 tmp;
        void *label = Picture_AddEmpty((void *)((s32)LifeStatsCells_GetRow(self->left, self->rows - LifeStatsGrid_HasCareerRow(self))));
        ((SetNode4D0774)Pane_SetRoot)(label, 0);
        Picture_Load(label, FILE_mylife_myrecord, s_table4D0774_extraB_13F0DC);
        SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_position_13F0E0);
        ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
        ((void (*)(void *, void *))Pane_SetPos)(label, &point);
        PanelPictureList_Append(self->labels, &label);
    }

    /* Position the column headings. */
    for (u8 i = 0; i < LifeStatsGrid_GetColumnCount(p->a); i++) {
        void *heading;
        if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
            heading = Picture_AddEmpty((void *)ScrollListBase_GetLayerNode(self->scroll, 3));
        } else {
            heading = Picture_AddEmpty((void *)LifeStatsCells_GetHeader(self->right));
        }
        ((SetNode4D0774)Pane_SetRoot)(heading, 0);
        Picture_Load(heading, FILE_mylife_myrecord, ((Field4D0774 *)LifeStatsGrid_GetColumn((void *)p->a, (void *)i))->label);
        if ((p->a >= 11 && p->a <= 19) || p->a == 5 || p->a == 6 || p->a == 20 || p->a == 21) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_headsA_13F134[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(heading, &point);
        } else if (p->a >= 3 && p->a <= 10) {
            Vec4D0774 tmp;
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_headsB_13F148[i]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            ((void (*)(void *, void *))Pane_SetPos)(heading, &point);
        } else {
            Vec4D0774 tmp, diff, end;
            SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, s_table4D0774_headsC_13F160[0]);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
            SeasonLayout_GetPicturePosition(&end, FILE_mylife_myrecord, s_table4D0774_headsC_13F160[1]);
            Vec_Subtract(&diff, &end, &point);
            ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &diff);
            f32 left = *((ColumnWidth4D0774)ColumnWidthList_GetAt)((u8 *)fn_1_4D7970(self->left) + 0xC, 0);
            f32 x = i * point.x;
            ((SetPosition4D0774)Pane_SetPosXY)(heading, x + left, point.y);
        }
        if (!((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
            Math_CopyPoint(&pos, (void *)Pane_GetPos(self->right));
            Pane_AddPosXY(heading, -pos.x, -pos.y);
        }
        PanelPictureList_Append(self->headings, &heading);
    }

    {
        /* Each column specifies how to fetch and format its cells. */
        u32 rows = self->rows;
        u32 columns = self->columns;
        u32 row;
        for (row = 0; row < rows; row++) {
            void *line = LifeStatsCells_GetRow(self->right, row);
            for (u32 col = 0; col < columns; col++) {
                void *cell = NumberText_Create(line, 0, 6);
                ((SetNode4D0774)Pane_SetRoot)(cell, 0);
                NumberText_SetAlign(cell, 1);
                Field4D0774 *field = (Field4D0774 *)LifeStatsGrid_GetColumn((void *)p->a, (void *)col);
                s32 value = 0;
                s32 valid = 1;
                if (p->a <= 2) {
                    if (row < count) {
                        value = ((s32 (*)(u32, s16))Life_GetSeasonStat)(field->key, row);
                    } else if (LifeStatsGrid_HasTotalRow(self) && row == count) {
                        value = ((s32 (*)(u32, s16))LifeStats_GetTotalUpTo)(field->key, count - 1);
                        valid = LifeStats_IsStatKnown(field->key, mode == 0x14F ? 0 : 1);
                    } else if (LifeStatsGrid_HasCareerRow(self) && row == count + 1) {
                        value = ((s32 (*)(u32))Life_GetMinorsStat)(field->key);
                    }
                } else if (p->a == 11) {
                    if (row < count) {
                        value = LifeStats_GetScoringRunnersStat(field->key, (s16)row);
                    } else {
                        value = LifeStats_GetScoringRunnersStatUpTo(field->key, count - 1);
                    }
                } else if (p->a == 3 || p->a == 12) {
                    void *entry = (void *)Life_FindClubIndex(**(u32 **)LifeStatsClubList_GetAt(self->entries, row));
                    value = LifeStats_GetVersusClubStat(field->key, (void *)(s16)(count - 1), entry);
                } else if (p->a == 4 || p->a == 13) {
                    void *entry = (void *)Life_FindClubIndex(**(u32 **)LifeStatsClubList_GetAt(self->entries, row));
                    value = LifeStats_GetVersusClubStatUpTo(field->key, (void *)(s16)count, entry);
                } else if (p->a == 5 || p->a == 6 || p->a == 14 || p->a == 15) {
                    LifeStats_CopyMatchupList(values, p->a);
                    value = ((s32 (*)(u32, u16))LifeStats_GetVersusPlayerStat)(field->key, *fn_1_87ED4(values, row));
                    IdList_Destroy(values, -1);
                } else if (p->a == 7 || p->a == 16) {
                    value = LifeStats_GetAllStarStat(field->key, (void *)(s16)row);
                } else if (p->a == 8 || p->a == 17) {
                    value = LifeStats_GetWorldSeriesStat(field->key, (void *)(s16)row);
                } else if (p->a == 9 || p->a == 18) {
                    value = LifeStats_GetPostseasonStat(field->key, (void *)(s16)row);
                } else if (p->a == 20 || p->a == 21) {
                    if (row < count) {
                        value = ((s32 (*)(u32, s16))Life_GetSeasonStat)(field->key, row);
                    } else if (LifeStatsGrid_HasTotalRow(self) && row == count) {
                        value = ((s32 (*)(u32, s16))LifeStats_GetTotalUpTo)(field->key, row);
                    }
                } else {
                    value = LifeStats_GetLastFiveStat(field->key);
                }
                if (valid) {
                    LifeStatsTable_WriteNumber(cell, field->format, value);
                } else {
                    LifeStatsTable_WriteNumber(cell, 10, value);
                }
                ((void (*)(void *, void **))NumberTextList_Add)(self->cells, &cell);
                RowWidget_PlaceNumber(line, col, cell, field->align);
            }
        }
    }
    {
        Vec4D0774 tmp, offset;
        SeasonLayout_GetPicturePosition(&tmp, FILE_mylife_myrecord, 0x40021B94);
        ((CopyPoint4D0774)Math_CopyVec4_F118)(&point, &tmp);
        SeasonLayout_GetPicturePosition(&offset, FILE_mylife_myrecord, 0x40021B6C);
        Vec_SubtractSelf(&point, &offset);
    }
    if (((GetMode4D0774)LifeStatsGrid_CanScroll)(self)) {
        if (p->a <= 2) {
            self->marker = (Obj4CD330 *)LifeTextFrame_New(self->root, 0, 0x100, 0x40);
            ((SetNode4D0774)Pane_SetRoot)(self->marker, 0);
            self->marker->vf10(1);
            ((SetPosition4D0774)Pane_SetPosXY)(self->marker, point.x, point.y);
            LifeTextFrame_SetLineCount(self->marker, 2);
        }
        LifeStatsGrid_ShowVisibleCells(self);
    }
    TableLayout_Destroy(&config, -1);
    fn_1_D8C84(list, -1);
}

#pragma cplusplus reset

/* Prepares a list of points, still empty. */
void *ScrollStepList_Create(void *arg0) {
    ((ScrollStepList *)arg0)->unk420 = (u32)((u8 *)lbl_1_data_13F16C);
    ScrollStepList_Init(arg0);
    return arg0;
}

/* 0x120 bytes */
typedef struct ColumnStyleList {
    /* 000 */ void *vtbl;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 columnStyleList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} ColumnStyleList;

/* 0x254 bytes */
typedef struct TableLayout {
    /* 000 */ u8 unk0;
    /* 001 */ u8 unk1;
    /* 002 */ u8 pad2[0x6];
    /* 008 */ f32 unk8;
    /* 00C */ ColumnWidthList columnWidths;
    /* 12C */ ColumnStyleList columnStyles;
    /* 24C */ u8 pad24C[0x4];
    /* 250 */ u8 obj250[4];
} TableLayout;

/* Gives the description of a grid its starting values. */
void *TableLayout_Create(u8 *arg0) {
    ((TableLayout *)arg0)->unk0 = 0;
    ((TableLayout *)arg0)->unk1 = 0;
    {
        f32 v = lbl_1_rodata_2F840[0];
        ((TableLayout *)arg0)->unk8 = v;
    }
    ColumnWidthList_Create(&((TableLayout *)arg0)->columnWidths);
    ColumnStyleList_Create(&((TableLayout *)arg0)->columnStyles);
    Math_ClearVec4(((TableLayout *)arg0)->obj250);
    return arg0;
}

/* Prepares the list with the widths of the columns, still empty. */
void *ColumnWidthList_Create(void *arg0) {
    ((ColumnWidthList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13F1F4);
    ColumnWidthList_Init(arg0);
    return arg0;
}

void *ColumnWidthList_DestroyBase(void *, int);
/* Deletes the list with the widths of the columns. */
void *ColumnWidthList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ColumnWidthList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the list with the look of the columns, still empty. */
void *ColumnStyleList_Create(void *arg0) {
    ((ColumnStyleList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_13F1E8);
    ColumnStyleList_Init(arg0);
    return arg0;
}

void *ColumnStyleList_DestroyBase(void *, int);
/* Deletes the list with the look of the columns. */
void *ColumnStyleList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ColumnStyleList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ScrollStepList_Append(void *, void *);
void *ScrollStepList_FindEntry(void *, void *);
int ColumnWidthList_Append(void *, f32 *);
/* Adds one entry to a list of points. */
void *ScrollStepList_Add(void *arg0, void *arg1) {
    return ScrollStepList_Append(arg0, arg1);
}

/* Gives one point of a list of points. */
void *ScrollStepList_GetPoint(void *arg0, void *arg1) {
    return ScrollStepList_FindEntry(arg0, arg1);
}

/* Deletes the description of a grid and what it holds. */
void *TableLayout_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ColumnStyleList_Destroy(&((TableLayout *)arg0)->columnStyles, -1);
        ColumnWidthList_Destroy(&((TableLayout *)arg0)->columnWidths, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Adds one entry to the list with the widths of the columns. */
int ColumnWidthList_Add(void *arg0, f32 *arg1) {
    return ColumnWidthList_Append(arg0, arg1);
}

int ColumnStyleList_Append();
s32 *ColumnWidthList_FindEntry(void *, u32);
/* Adds one entry to the list with the look of the columns. */
void ColumnStyleList_Add(void *arg0) {
    ColumnStyleList_Append(arg0);
}

/* Empties the list with the widths of the columns before filling it again. */
void ColumnWidthList_ClearAll(void *arg0) {
    ColumnWidthList_Clear(arg0);
}

/* Empties the list with the look of the columns before filling it again. */
void ColumnStyleList_ClearAll(void *arg0) {
    ColumnStyleList_Clear(arg0);
}

/* Gives one entry of the list with the widths of the columns. */
void ColumnWidthList_GetAt(void *arg0, s32 arg1) {
    ColumnWidthList_FindEntry(arg0, arg1);
}

s32 *LifeStatsClubList_FindEntry(void *, u32);
/* Gives one entry of the list of clubs of a table. */
s32 *LifeStatsClubList_GetAt(void *arg0, u32 arg1) {
    return LifeStatsClubList_FindEntry(arg0, arg1);
}

/* Tells how many entries the list of clubs of a table has. */
int LifeStatsClubList_GetCount(int *arg0) {
    return LifeStatsClubList_ReadCount(arg0);
}

int LifeStatsIconList_Append();
int NumberTextList_Append();
/* Adds one entry to the list of pictures of the rivals. */
void LifeStatsIconList_Add(void) {
    LifeStatsIconList_Append();
}

/* Adds one entry to the list of numbers of a table. */
void NumberTextList_Add(void) {
    NumberTextList_Append();
}

#pragma cplusplus on
/* Runs one frame of a table: sideways by columns, up and down by rows. */
extern "C" void LifeStatsGrid_Update(Self4D1E38 *self) {
    fn_1_32EB0(self);
    if (self->f994 == 0) {
        if (LifeStatsGrid_CanScroll(self) != 0) {
            self->f97D = self->f970->vf3C();
            self->f97C = self->f974->vf3C();
            ScrollList_SetCursorStill(self->f970, self->f974->vf3C());
            self->f974->vf50(self->f970->vf3C() == 0, 1);
            self->f978->vf50(self->f970->vf3C() == 0, 1);
            LifeStatsGrid_ShowColumnHelp(self);
            LifeStatsGrid_ShowVisibleCells(self);
        }
    } else {
        ScrollList_SetCursorStill(self->f970, 1);
        self->f974->vf50(0, 1);
        self->f978->vf50(0, 1);
    }
}
#pragma cplusplus reset

/* Tells a table what to show and how large it is. */
void LifeStatsGrid_SetLayout(void *arg0, void *arg1) {
    LifeStatsLayout_Copy((Unk4D1F98 *)&((LifeStatsGrid *)arg0)->unk998, (Unk4D1F98 *)arg1);
}

extern s32 fn_1_873A4(void *);
extern int PlayerNumberList_GetCount(int *);
extern int LifeStatsClubList_GetCount(int *);

/* Copies the description of a table of statistics. */
void LifeStatsLayout_Copy(Unk4D1F98 *d, Unk4D1F98 *__restrict s) {
    d->a = s->a;
    d->b = s->b;
    d->c0 = s->c0;
    d->c1 = s->c1;
    d->c2 = s->c2;
    d->c3 = s->c3;
    d->c4 = s->c4;
    d->d = s->d;
    d->e = s->e;
    d->f = s->f;
    d->g = s->g;
    d->h = s->h;
    d->i = s->i;
    d->j = s->j;
    d->k = s->k;
    d->l = s->l;
    d->m = s->m;
    d->n = s->n;
    d->o = s->o;
}

/* Counts the rows of a table: seasons, clubs or rivals, and the totals. */
s32 LifeStatsGrid_CountRows(void *arg0) {
    u8 buf[0x9C];
    s32 n, a, b;

    switch ((s32)((LifeStatsGrid *)arg0)->unk998) {
    case 3: case 4: case 0xC: case 0xD:
        return LifeStatsClubList_GetCount((int *)&((LifeStatsGrid *)arg0)->lifeStatsClubs);
    case 5: case 6: case 0xE: case 0xF:
        LifeStats_CopyMatchupList(buf, *(u32 *)&((LifeStatsGrid *)arg0)->unk998);
        n = fn_1_873A4(buf);
        IdList_Destroy(buf, -1);
        return n;
    default:
        a = LifeStatsGrid_HasTotalRow(arg0);
        b = PlayerNumberList_GetCount((int *)&((LifeStatsGrid *)arg0)->playerNumbers);
        return LifeStatsGrid_HasCareerRow(arg0) + (b + a);
    }
}

/* Tells if a table ends with the total of these seasons. */
s32 LifeStatsGrid_HasTotalRow(void *arg0) {
    return ((LifeStatsGrid *)arg0)->hasTotalRow;
}

/* Tells if a table ends with the total of the whole career. */
s32 LifeStatsGrid_HasCareerRow(void *arg0) {
    return ((LifeStatsGrid *)arg0)->hasCareerRow;
}

/* Tells if a table moves with its own cursor. */
s32 LifeStatsGrid_CanScroll(void *arg0) {
    return ((LifeStatsGrid *)arg0)->canScroll;
}
#pragma cplusplus on
extern "C" void NumberTextList_GetAt(void *arg0);
#pragma fp_contract off
#pragma dont_inline on
struct S4D2130 {
    u8 pad0[0x120];
    void *col[2];
    u8 list[0x5AC - 0x128];
    u8 list2[0x970 - 0x5AC];
    void *first;
    void *unk974;
    void *second;
    u8 u97C, u97D, u97E, u97F;
    u8 pad980[4];
    u32 rows;
    u32 cols;
    s32 unk98C;
    u8 pad990[0x13];
    u8 m;
    u8 n;
};
extern "C" {
}
#define W4D2130(g, j) (((f32 *(*)(void *, u32))ColumnWidthList_GetAt)((u8 *)((void *(*)(void *))fn_1_4D7970)(g) + 0xC, j))
static inline void Vis4D2130(void **o, s32 v) { ((V4D2130 *)*o)->v10(v); }
extern "C" void *ScrollListBase_GetIndex(void *);
extern "C" void *ScrollListBase_GetPrevIndex(void *arg0);
extern "C" s32 ScrollList_GetVisibleSlot(s32 *);
extern "C" void ScrollListBase_GetClipRect(void *arg0);
extern "C" s32 PageScrollList_CalcScrollDistance(u8 *, s32);
extern "C" int NumberTextList_GetSize(void *arg0);
extern "C" void **PanelPictureList_At(void *, void *);
/* Shows only the numbers that are in view and hides the others, to save work. */
extern "C" void LifeStatsGrid_ShowVisibleCells(void *self_) {
    S4D2130 *self = (S4D2130 *)self_;
    s32 a;
    s32 b;
    s32 c;
    s32 end;
    s32 d;
    s32 e;
    s32 start;
    a = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->first);
    b = ((s32 (*)(void *))ScrollListBase_GetPrevIndex)(self->first);
    c = ((s32 (*)(void *))ScrollList_GetVisibleSlot)(self->first);
    d = ((s32 (*)(void *))ScrollListBase_GetIndex)(self->second);
    e = ((s32 (*)(void *))ScrollListBase_GetPrevIndex)(self->second);
    f32 p[4];
    f32 q[4];
    ((f32 (*)(void *))Pane_GetY)(ScrollListBase_GetLayerNode(self->second, 3));
    ((void (*)(f32 *, f32 *))Math_CopyRect)(p, ((f32 *(*)(void *))ScrollListBase_GetClipRect)(self->second));
    ((f32 (*)(void *))Pane_GetX)(ScrollListBase_GetLayerNode(self->first, 3));
    ((void (*)(f32 *, f32 *))Math_CopyRect)(q, ((f32 *(*)(void *))ScrollListBase_GetClipRect)(self->first));
    start = d;
    if (d - 1 >= 0) start = d - 1;
    end = self->rows;
    if ((u32)(d + self->n) <= (u32)end) end = d + self->n;
    if (__abs(a - b) >= 2) self->u97F = 1;
    if (__abs(d - e) >= 2) {
        self->u97E = 1;
        s32 k = ((s32 (*)(void *, s32))PageScrollList_CalcScrollDistance)(self->second, -1) / 8;
        self->unk98C = k;
        if (d != 0) self->unk98C = k - k * 2;
    }
    s32 m = self->m;
    s32 last = self->cols;
    if ((u32)a > (u32)(last - m)) {
        s32 t = a - m - 1;
        a = t > 0 ? t : 0;
    } else if (a < m) {
        s32 t = a + m + 1;
        a = 0;
        last = (u32)t > (u32)last ? last : t;
    } else {
        s32 o = a - c;
        s32 s = o - 1;
        s32 t = m + o + 1;
        a = s > 0 ? s : 0;
        last = (u32)t > (u32)last ? last : t;
    }
    if (self->u97F != 0 && self->u97D != 0) {
        ((s32 (*)(void *))NumberTextList_GetSize)(self->list);
        s32 j;
        s32 i;
        for (i = start; i < end; i++) {
            s32 x = (s32)((f32 (*)(void *))Pane_GetX)(ScrollListBase_GetLayerNode(self->first, 3));
            for (j = 0; (u32)j < self->cols; j++) {
                if ((f32)x + 5.0f * *W4D2130(self->col[0], j) < lbl_1_rodata_2F840[0]
                    || 220.0f < (f32)x - 5.0f * *W4D2130(self->col[0], j)) {
                    ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(0);
                } else {
                    ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(1);
                }
                x = (s32)((f32)x + *W4D2130(self->col[1], j));
            }
        }
        for (s32 j = 0; (u32)j < self->cols; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))PanelPictureList_At)(self->list2, j))->v10(1);
        }
    } else if (self->u97E != 0 && self->u97C != 0) {
        ((s32 (*)(void *))NumberTextList_GetSize)(self->list);
        for (s32 i = 0; (u32)i < self->rows; i++) {
            for (s32 j = a; j < last; j++) {
                ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(1);
            }
        }
    } else {
        for (s32 j = 0; (u32)j < self->cols; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))PanelPictureList_At)(self->list2, j))->v10(0);
        }
        for (s32 j = a; j < last; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))PanelPictureList_At)(self->list2, j))->v10(1);
        }
        for (s32 j = 0; (u32)j < self->rows; j++) {
            ((V4D2130 *)((void **(*)(void *, u8))LifeStatsCells_GetRow)(self->col[1], (u8)j))->v10(0);
        }
        for (s32 j = start; j < end; j++) {
            ((V4D2130 *)((void **(*)(void *, u8))LifeStatsCells_GetRow)(self->col[1], (u8)j))->v10(1);
        }
        s32 count = ((s32 (*)(void *))NumberTextList_GetSize)(self->list);
        for (s32 j = 0; j < count; j++) {
            ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j))->v10(0);
        }
        for (s32 i = start; i < end; i++) {
            for (s32 j = a; j < last; j++) {
                ((V4D2130 *)*((void **(*)(void *, s32))NumberTextList_GetAt)(self->list, j + i * self->cols))->v10(1);
            }
        }
    }
    if (self->u97D == 0 && self->u97C == 0) goto clear;
    return;
clear:
    self->u97E = 0;
    self->u97F = 0;
}
#undef W4D2130
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset

void NumberTextList_GetSlot(void *);
int LifeStatsClubList_Append();
void *ScrollListBase_GetIndex(void *);
void *LifeStatsGrid_GetColumn(void *, void *);
void *StatText_Get(int, void *);
void LifeTextFrame_SetLine(void *, void *, int);
void Math_CopyVec4_F118(void *);
int ScrollStepList_AddBlock(void *);
/* Gives one entry of the list of numbers of a table. */
void NumberTextList_GetAt(void *arg0) {
    NumberTextList_GetSlot(arg0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
/* Finds the clubs he has numbers against, in this season or in any. */
extern "C" void LifeStatsGrid_FillClubs(void *self, s16 count) {
    s32 Life_FindClubIndex(u8);
    void *LifeStats_GetVersusClub(s32, void *);
    void LifeStatsClubList_Add(void *);
    s32 last = count - 1;
    u32 k;
    s32 found = 0;
    u32 i;
    u8 j;

    for (i = 0; i < 30; i++) {
        if ((s32)((LifeStatsGrid *)self)->unk998 == 3 || (s32)((LifeStatsGrid *)self)->unk998 == 0xC) {
            if (LifeStatLine_IsPlayed(LifeStats_GetVersusClub(last, (void *)Life_FindClubIndex(lbl_1_rodata_2F750[(u8)i].unk0))) != 0) {
                const D7CF0_Pair *entry = &lbl_1_rodata_2F750[(u8)i];
                ((void (*)(void *, const D7CF0_Pair **))LifeStatsClubList_Add)(&((LifeStatsGrid *)self)->lifeStatsClubs, &entry);
            }
        } else {
            k = (u8)i * sizeof(D7CF0_Pair);
            for (j = 0; j < count; j++) {
                if (LifeStatLine_IsPlayed(LifeStats_GetVersusClub(j, (void *)Life_FindClubIndex(*(s32 *)((u8 *)lbl_1_rodata_2F750 + k)))) != 0) {
                    found = 1;
                }
            }
            if (found != 0) {
                const D7CF0_Pair *entry = (const D7CF0_Pair *)((u8 *)lbl_1_rodata_2F750 + k);
                ((void (*)(void *, const D7CF0_Pair **))LifeStatsClubList_Add)(&((LifeStatsGrid *)self)->lifeStatsClubs, &entry);
            }
            found = 0;
        }
    }
}
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Adds one entry to the list of clubs of a table. */
void LifeStatsClubList_Add(void *arg0) {
    LifeStatsClubList_Append(arg0);
}
#pragma switch_tables off
extern void *LifeStats_GetAllStar(s32);
extern void *LifeStats_GetPostseason(s32);
extern void *LifeStats_GetWorldSeries(s32);
/* Finds the seasons that have a row in the table. */
void LifeStatsGrid_FillYears(void * self_, s16 n_) {
    u8 * self = (u8 *)self_;
    s32 n = (s32)n_;
    switch ((s32)((LifeStatsGrid *)self)->unk998) {
    case (-2147483647 - 1) ... 0:
    case 1:
    case 2:
    case 11:
    case 20:
    case 21: {
        u8 i;
        for (i = 0; i < n; i++) {
            PlayerNumberList_Add(self + OFFSET_OF(LifeStatsGrid, playerNumbers), &i);
        }
        break;
    }
    case 7:
    case 16: {
        u8 j;
        for (j = 0; j < n; j++) {
            if (LifeStatLine_IsPlayed(LifeStats_GetAllStar(j)) != 0) {
                PlayerNumberList_Add(self + OFFSET_OF(LifeStatsGrid, playerNumbers), &j);
            }
        }
        break;
    }
    case 8:
    case 17: {
        u8 k;
        for (k = 0; k < n; k++) {
            if (LifeStatLine_IsPlayed(LifeStats_GetWorldSeries(k)) != 0) {
                PlayerNumberList_Add(self + OFFSET_OF(LifeStatsGrid, playerNumbers), &k);
            }
        }
        break;
    }
    case 9:
    case 18: {
        u8 m;
        for (m = 0; m < n; m++) {
            if (LifeStatLine_IsPlayed(LifeStats_GetPostseason(m)) != 0) {
                PlayerNumberList_Add(self + OFFSET_OF(LifeStatsGrid, playerNumbers), &m);
            }
        }
        break;
    }
    default: {
        u8 x = n - 1;
        PlayerNumberList_Add(&((LifeStatsGrid *)self)->playerNumbers, &x);
        break;
    }
    }
}
#pragma switch_tables reset

/* Writes what the chosen column means. */
void LifeStatsGrid_ShowColumnHelp(void *arg0) {
    void *r = ScrollListBase_GetIndex(((LifeStatsGrid *)arg0)->unk970);
    r = LifeStatsGrid_GetColumn(((LifeStatsGrid *)arg0)->unk998, r);
    r = StatText_Get(1, *(void **)((char *)r + 4));
    LifeTextFrame_SetLine(((LifeStatsGrid *)arg0)->unk96C, r, 0);
}

extern u8 lbl_1_data_15AD8[12];
void *ScrollStepList_Init(void *);
void *ScrollStepList_InitBlock(void *);
/* Prepares the first part of a list of points. */
void *ScrollStepList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((ScrollStepList *)fields)->vtbl = (u32)lbl_1_data_15AD8;
    ((ScrollStepList *)fields)->size = 0;
    *(u32 *)&((ScrollStepList *)fields)->unk8 = 1;
    ((ScrollStepList *)fields)->unkC = 0;
    ScrollStepList_InitBlock(((ScrollStepList *)arg0)->scrollStepList);
    return arg0;
}

/* Writes one entry at the end of a list of points. */
void *ScrollStepList_Append(void *arg0, void *arg1) {
    Math_CopyVec4_F118(((char *)((ScrollStepList *)arg0)->unk18) + ((ScrollStepList *)arg0)->unkC * 16 + 0x10);
    *(s32 *)&((ScrollStepList *)arg0)->size += 1;
    if (++((ScrollStepList *)arg0)->unkC >= 0x40) {
        ScrollStepList_AddBlock(arg0);
    }
    return (void *)1;
}

/* Finds where one entry of a list of points is kept. */
void *ScrollStepList_FindEntry(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (void *)((ScrollStepList *)arg0)->scrollStepList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 0x10 + 0x10;
}

/* Makes room for more entries in a list of points. */
int ScrollStepList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x410, 1);
    if (node != 0) {
        node = ScrollStepList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((ScrollStepList *)node)->unk8 = ((ScrollStepList *)arg0)->unk18;
    ((ScrollStepList *)node)->size = ((ScrollStepList *)arg0)->scrollStepList;
    *(void **)((char *)((ScrollStepList *)arg0)->unk18 + 4) = node;
    ((ScrollStepList *)arg0)->unk18 = node;
    *(s32 *)&((ScrollStepList *)arg0)->unk8 += 1;
    ((ScrollStepList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13F278[];
void *LifeStatsClubList_Init(void *);
void *LifeStatsClubList_InitBlock(void *);
/* Prepares the first part of the list of clubs of a table. */
void *LifeStatsClubList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((LifeStatsClubList *)fields)->vtbl = (u32)((u8 *)lbl_1_data_13F278);
    ((LifeStatsClubList *)fields)->unk4 = 0;
    *(u32 *)&((LifeStatsClubList *)fields)->unk8 = 1;
    ((LifeStatsClubList *)fields)->unkC = 0;
    LifeStatsClubList_InitBlock(((LifeStatsClubList *)arg0)->lifeStatsClubList);
    return arg0;
}

int LifeStatsClubList_Clear(void *);
void *LifeStatsClubList_DestroyBlock(void *, s32);
/* Empties the list of clubs of a table and deletes it. */
void *LifeStatsClubList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeStatsClubList *)arg0)->vtbl = ((u8 *)lbl_1_data_13F278);
        LifeStatsClubList_Clear(arg0);
        *(int *)(((char *)((LifeStatsClubList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LifeStatsClubList *)arg0)->unk18) = 0;
        LifeStatsClubList_DestroyBlock(((LifeStatsClubList *)arg0)->lifeStatsClubList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of clubs of a table. */
int LifeStatsClubList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeStatsClubList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeStatsClubList_FindEntry(void *, u32);
/* Finds where one entry of the list of clubs of a table is kept. */
s32 *LifeStatsClubList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeStatsClubList *)arg0)->lifeStatsClubList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of clubs of a table has. */
int LifeStatsClubList_ReadCount(int* arg0) {
    return (int)((LifeStatsClubList *)arg0)->unk4;
}

#pragma cplusplus on
/* Empties the list of clubs of a table. */
extern "C" int LifeStatsClubList_Clear(void *arg0) {
    Unk4C0398 *p;
    *(s32 *)(((char *)((LifeStatsClubList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LifeStatsClubList *)arg0)->unk18) = 0;
    p = ((Unk4C0398 *)((LifeStatsClubList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LifeStatsClubList *)arg0)->unk18 = ((LifeStatsClubList *)arg0)->lifeStatsClubList;
    ((LifeStatsClubList *)arg0)->unk14 = ((LifeStatsClubList *)arg0)->lifeStatsClubList;
    ((LifeStatsClubList *)arg0)->unk4 = 0;
    *(s32 *)&((LifeStatsClubList *)arg0)->unk8 = 1;
    ((LifeStatsClubList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list of clubs of a table. */
int LifeStatsClubList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeStatsClubList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeStatsClubList *)node)->unk8 = ((LifeStatsClubList *)arg0)->unk18;
    ((LifeStatsClubList *)node)->unk4 = ((LifeStatsClubList *)arg0)->lifeStatsClubList;
    *(void **)((char *)((LifeStatsClubList *)arg0)->unk18 + 4) = node;
    ((LifeStatsClubList *)arg0)->unk18 = node;
    *(s32 *)&((LifeStatsClubList *)arg0)->unk8 += 1;
    ((LifeStatsClubList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13F290[];
void *LifeStatsIconList_Init(void *);
void *LifeStatsIconList_InitBlock(void *);
/* Prepares the first part of the list of pictures of the rivals. */
void *LifeStatsIconList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((LifeStatsIconList *)fields)->vtbl = (u32)((u8 *)lbl_1_data_13F290);
    ((LifeStatsIconList *)fields)->unk4 = 0;
    *(u32 *)&((LifeStatsIconList *)fields)->unk8 = 1;
    ((LifeStatsIconList *)fields)->unkC = 0;
    LifeStatsIconList_InitBlock(((LifeStatsIconList *)arg0)->lifeStatsIconList);
    return arg0;
}

int LifeStatsIconList_Clear(void *);
void *LifeStatsIconList_DestroyBlock(void *, s32);
/* Empties the list of pictures of the rivals and deletes it. */
void *LifeStatsIconList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeStatsIconList *)arg0)->vtbl = ((u8 *)lbl_1_data_13F290);
        LifeStatsIconList_Clear(arg0);
        *(int *)(((char *)((LifeStatsIconList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LifeStatsIconList *)arg0)->unk18) = 0;
        LifeStatsIconList_DestroyBlock(((LifeStatsIconList *)arg0)->lifeStatsIconList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of pictures of the rivals. */
int LifeStatsIconList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeStatsIconList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeStatsIconList_FindEntry(void *, u32);
/* Finds where one entry of the list of pictures of the rivals is kept. */
s32 *LifeStatsIconList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeStatsIconList *)arg0)->lifeStatsIconList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of pictures of the rivals has. */
int LifeStatsIconList_ReadCount(int* arg0) {
    return (int)((LifeStatsIconList *)arg0)->unk4;
}

#pragma cplusplus on
/* Empties the list of pictures of the rivals. */
extern "C" int LifeStatsIconList_Clear(void *arg0) {
    Unk4C0398 *p;
    *(s32 *)(((char *)((LifeStatsIconList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LifeStatsIconList *)arg0)->unk18) = 0;
    p = ((Unk4C0398 *)((LifeStatsIconList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LifeStatsIconList *)arg0)->unk18 = ((LifeStatsIconList *)arg0)->lifeStatsIconList;
    ((LifeStatsIconList *)arg0)->unk14 = ((LifeStatsIconList *)arg0)->lifeStatsIconList;
    ((LifeStatsIconList *)arg0)->unk4 = 0;
    *(s32 *)&((LifeStatsIconList *)arg0)->unk8 = 1;
    ((LifeStatsIconList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list of pictures of the rivals. */
int LifeStatsIconList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeStatsIconList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeStatsIconList *)node)->unk8 = ((LifeStatsIconList *)arg0)->unk18;
    ((LifeStatsIconList *)node)->unk4 = ((LifeStatsIconList *)arg0)->lifeStatsIconList;
    *(void **)((char *)((LifeStatsIconList *)arg0)->unk18 + 4) = node;
    ((LifeStatsIconList *)arg0)->unk18 = node;
    *(s32 *)&((LifeStatsIconList *)arg0)->unk8 += 1;
    ((LifeStatsIconList *)arg0)->unkC = 0;
    return 1;
}

/* Writes one entry at the end of the list of numbers of a table. */
int NumberTextList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        NumberTextList_AddBlock(arg0);
    }
    return 1;
}

void *NumberTextChunk_Create(void *);
int NumberTextList_AddBlock(void *arg0);
/* Makes room for more entries in the list of numbers of a table. */
int NumberTextList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = NumberTextChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    ((NumberTextList *)node)->unk8 = ((void *)((NumberTextList *)arg0)->numberTextChunk.prev);
    ((NumberTextList *)node)->count = &((NumberTextList *)arg0)->numberTextChunk;
    *(void **)((char *)*(void **)((char *)arg0 + OFFSET_OF(NumberTextList, numberTextChunk.prev)) + 4) = node;
    *(void * *)&((NumberTextList *)arg0)->numberTextChunk.prev = node;
    *(s32 *)&((NumberTextList *)arg0)->unk8 += 1;
    ((NumberTextList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13F2D8[];
void *ColumnStyleList_Init(void *);
void *ColumnStyleList_InitBlock(void *);
/* Prepares the first part of the list with the look of the columns. */
void *ColumnStyleList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((ColumnStyleList *)fields)->vtbl = (u32)((u8 *)lbl_1_data_13F2D8);
    ((ColumnStyleList *)fields)->unk4 = 0;
    *(u32 *)&((ColumnStyleList *)fields)->unk8 = 1;
    ((ColumnStyleList *)fields)->unkC = 0;
    ColumnStyleList_InitBlock(((ColumnStyleList *)arg0)->columnStyleList);
    return arg0;
}

int ColumnStyleList_Clear(void *);
void *ColumnStyleList_DestroyBlock(void *, s32);
/* Empties the list with the look of the columns and deletes it. */
void *ColumnStyleList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ColumnStyleList *)arg0)->vtbl = ((u8 *)lbl_1_data_13F2D8);
        ColumnStyleList_Clear(arg0);
        *(int *)(((char *)((ColumnStyleList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ColumnStyleList *)arg0)->unk18) = 0;
        ColumnStyleList_DestroyBlock(((ColumnStyleList *)arg0)->columnStyleList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list with the look of the columns. */
int ColumnStyleList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ColumnStyleList_AddBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
/* Empties the list with the look of the columns. */
extern "C" int ColumnStyleList_Clear(void *arg0) {
    Unk4C0398 *p;
    *(s32 *)(((char *)((ColumnStyleList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ColumnStyleList *)arg0)->unk18) = 0;
    p = ((Unk4C0398 *)((ColumnStyleList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ColumnStyleList *)arg0)->unk18 = ((ColumnStyleList *)arg0)->columnStyleList;
    ((ColumnStyleList *)arg0)->unk14 = ((ColumnStyleList *)arg0)->columnStyleList;
    ((ColumnStyleList *)arg0)->unk4 = 0;
    *(s32 *)&((ColumnStyleList *)arg0)->unk8 = 1;
    ((ColumnStyleList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list with the look of the columns. */
int ColumnStyleList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ColumnStyleList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((ColumnStyleList *)node)->unk8 = ((ColumnStyleList *)arg0)->unk18;
    ((ColumnStyleList *)node)->unk4 = ((ColumnStyleList *)arg0)->columnStyleList;
    *(void **)((char *)((ColumnStyleList *)arg0)->unk18 + 4) = node;
    ((ColumnStyleList *)arg0)->unk18 = node;
    *(s32 *)&((ColumnStyleList *)arg0)->unk8 += 1;
    ((ColumnStyleList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13F2F0[];
void *ColumnWidthList_Init(void *);
void *ColumnWidthList_InitBlock(void *);
/* Prepares the first part of the list with the widths of the columns. */
void *ColumnWidthList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((ColumnWidthList *)fields)->vtbl = (u32)((u8 *)lbl_1_data_13F2F0);
    ((ColumnWidthList *)fields)->unk4 = 0;
    *(u32 *)&((ColumnWidthList *)fields)->unk8 = 1;
    ((ColumnWidthList *)fields)->unkC = 0;
    ColumnWidthList_InitBlock(((ColumnWidthList *)arg0)->columnWidthList);
    return arg0;
}

int ColumnWidthList_Clear(void *);
void *ColumnWidthList_DestroyBlock(void *, s32);
/* Empties the list with the widths of the columns and deletes it. */
void *ColumnWidthList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ColumnWidthList *)arg0)->vtbl = ((u8 *)lbl_1_data_13F2F0);
        ColumnWidthList_Clear(arg0);
        *(int *)(((char *)((ColumnWidthList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ColumnWidthList *)arg0)->unk18) = 0;
        ColumnWidthList_DestroyBlock(((ColumnWidthList *)arg0)->columnWidthList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ColumnWidthList_AddBlock(void *);
#pragma cplusplus on
/* Writes one entry at the end of the list with the widths of the columns. */
int ColumnWidthList_Append(void *__restrict a0, f32 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)a0;
    s32 n;
    s32 t;
    ((f32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = ((ColumnWidthList *)arg0)->unkC;
    t = (s32)((ColumnWidthList *)arg0)->unk4;
    ((ColumnWidthList *)arg0)->unkC = n + 1;
    *(s32 *)&((ColumnWidthList *)arg0)->unk4 = t + 1;
    if (((ColumnWidthList *)arg0)->unkC >= 0x40) {
        ColumnWidthList_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
s32 *ColumnWidthList_FindEntry(void *, u32);
/* Finds where one entry of the list with the widths of the columns is kept. */
s32 *ColumnWidthList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((ColumnWidthList *)arg0)->columnWidthList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma cplusplus on
/* Empties the list with the widths of the columns. */
extern "C" int ColumnWidthList_Clear(void *arg0) {
    Unk4C0398 *p;
    *(s32 *)(((char *)((ColumnWidthList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ColumnWidthList *)arg0)->unk18) = 0;
    p = ((Unk4C0398 *)((ColumnWidthList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ColumnWidthList *)arg0)->unk18 = ((ColumnWidthList *)arg0)->columnWidthList;
    ((ColumnWidthList *)arg0)->unk14 = ((ColumnWidthList *)arg0)->columnWidthList;
    ((ColumnWidthList *)arg0)->unk4 = 0;
    *(s32 *)&((ColumnWidthList *)arg0)->unk8 = 1;
    ((ColumnWidthList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list with the widths of the columns. */
int ColumnWidthList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ColumnWidthList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((ColumnWidthList *)node)->unk8 = ((ColumnWidthList *)arg0)->unk18;
    ((ColumnWidthList *)node)->unk4 = ((ColumnWidthList *)arg0)->columnWidthList;
    *(void **)((char *)((ColumnWidthList *)arg0)->unk18 + 4) = node;
    ((ColumnWidthList *)arg0)->unk18 = node;
    *(s32 *)&((ColumnWidthList *)arg0)->unk8 += 1;
    ((ColumnWidthList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_13F2FC[];
/* Prepares a new part of the list with the widths of the columns. */
void *ColumnWidthList_InitBlock(void *arg0) {
    ((ColumnWidthList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F2FC);
    *(s32 *)&((ColumnWidthList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((ColumnWidthList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list with the widths of the columns and the parts after it. */
extern "C" void *ColumnWidthList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((u8 *)&((ColumnWidthList *)arg0)->unk4);
        ((ColumnWidthList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F2FC);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((u8 *)&((ColumnWidthList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13F2E4[];
/* Prepares a new part of the list with the look of the columns. */
void *ColumnStyleList_InitBlock(void *arg0) {
    ((ColumnStyleList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F2E4);
    *(s32 *)&((ColumnStyleList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((ColumnStyleList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list with the look of the columns and the parts after it. */
extern "C" void *ColumnStyleList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((u8 *)&((ColumnStyleList *)arg0)->unk4);
        ((ColumnStyleList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F2E4);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((u8 *)&((ColumnStyleList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13F29C[];
/* Prepares a new part of the list of pictures of the rivals. */
void *LifeStatsIconList_InitBlock(void *arg0) {
    ((LifeStatsIconList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F29C);
    *(s32 *)&((LifeStatsIconList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((LifeStatsIconList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of pictures of the rivals and the parts after it. */
extern "C" void *LifeStatsIconList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((u8 *)&((LifeStatsIconList *)arg0)->unk4);
        ((LifeStatsIconList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F29C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((u8 *)&((LifeStatsIconList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13F284[];
/* Prepares a new part of the list of clubs of a table. */
void *LifeStatsClubList_InitBlock(void *arg0) {
    ((LifeStatsClubList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F284);
    *(s32 *)&((LifeStatsClubList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((LifeStatsClubList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of clubs of a table and the parts after it. */
extern "C" void *LifeStatsClubList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((u8 *)&((LifeStatsClubList *)arg0)->unk4);
        ((LifeStatsClubList *)arg0)->vtbl = ((u32 *)lbl_1_data_13F284);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((u8 *)&((LifeStatsClubList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Prepares a new part of a list of points. */
void *ScrollStepList_InitBlock(void *arg0) {
    char *end = (void *)((ScrollStepList *)arg0)->obj410;
    char *p = (void *)((ScrollStepList *)arg0)->scrollStepList;
    ((ScrollStepList *)arg0)->vtbl = lbl_1_data_15AE4;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    *(s32 *)&((ScrollStepList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((ScrollStepList *)arg0)->size = (s32)arg0;
    return arg0;
}

/* Tells if what happened at the plate counts as an at-bat. */
int AtBatResult_IsAtBat(u8 arg0) {
    if (arg0 == 0x1F || arg0 == 0x20 || arg0 == 0x23 || arg0 == 0x24 || arg0 == 0x78 || arg0 == 0x83 || arg0 == 0x84 || arg0 == 0x85 || arg0 == 0x88
        || (arg0 >= 0x2E && arg0 <= 0x3C) || (arg0 >= 0x79 && arg0 <= 0x82)) {
        return 0;
    }
    return 1;
}

/* Tells if what happened at the plate was a hit. */
int AtBatResult_IsHit(u8 arg0) {
    return arg0 < 30;
}

/* Tells if what happened at the plate was a home run. */
int AtBatResult_IsHomeRun(u8 arg0) {
    return (u8)(arg0 + 0xE5) <= 3;
}

/* Tells if what happened at the plate was a strikeout. */
int AtBatResult_IsStrikeout(u8 arg0) {
    if (arg0 == 0x21 || arg0 == 0x22 || (u8)(arg0 + 0x93) <= 1) {
        return 1;
    }
    return 0;
}

s32 Match_GetSideOf(void *);
/* Gives the other team of a match. */
s32 LifeStatsKeeper_GetRivalSide(void *arg0) {
    return (s32)Match_GetSide(Match_GetSideOf(arg0) != 1);
}

extern s32 Season_GetYearIndex(void);
void LifeStatsKeeper_AddPitching(void *, char *, void *, s32);
void LifeStatsKeeper_AddBatting(void *, char *, const u8 *, s32);
s32 Life_GetSeasonStats(void);
void LifeStats_SetSeason(s32, void *);
#pragma use_lmw_stmw on
/* Notes a match of the regular season: his numbers, the club, the rivals, the difficulty and his streaks. */
void LifeStatsKeeper_StoreRegular(void *arg0, char *arg1) {
    char *p;
    s32 i;
    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            if (Life_IsPitcher() != 0) {
                LifeStatsKeeper_AddPitching(arg0, arg1, *(void **)(p + 0x18), i);
            } else {
                LifeStatsKeeper_AddBatting(arg0, arg1, *(void **)(p + 0x14), i);
            }
            LifeStats_SetSeason(Season_GetYearIndex(), (void *)Life_GetSeasonStats());
            if (LifeSeason_IsSkipping() == 0) {
                LifeDifficulty_AddMatch(arg0, *(u8 **)(p + 0x14), *(u8 **)(p + 0x18));
            }
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
            LifeStats_UpdateStreaks(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18));
        }
    }
}
#pragma use_lmw_stmw reset

/* Notes a spring match and what the manager thought of it. */
void LifeStatsKeeper_StoreSpring(void *arg0, char *arg1) {
    char *p;
    s32 i;
    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
            LifeTrust_JudgeSpring();
        }
    }
}

extern void LifeStats_SetAllStar(s32, void *);
void LifeStatLine_Load(void *arg0, void *arg1);
void LifeStatLine_AddPitchingCounts(void *arg0, void *arg1, const Unk4D42DC *arg2);
void LifeStatLine_AddPitchingResult(void *arg0, void *arg1, const Unk4D42DC *arg2);
extern void LifeStats_SetPostseason(s32, void *);
void LifeStatLine_AddBatting(void *arg0, void *arg1, const u8 *arg2);
extern void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4);
#pragma use_lmw_stmw on
/* Notes his numbers in the All-Star Game. */
void LifeStatsKeeper_StoreAllStar(void *arg0, char *arg1) {
    D7CF0_Pair buf;
    char *p;
    s32 id = Season_GetYearIndex();
    s32 i;

    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatPair_Create((s32)&buf);
            LifeStatLine_Load(&buf, LifeStats_GetAllStar(id));
            if (Life_IsPitcher() != 0) {
                LifeStatLine_AddPitchingCounts(arg0, &buf, *(const Unk4D42DC **)(p + 0x18));
            } else {
                LifeStatLine_AddBatting(arg0, &buf, *(const u8 **)(p + 0x14));
            }
            LifeStats_SetAllStar(id, &buf);
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma scheduling off
/* Takes a short line of statistics to add to it. */
void LifeStatLine_Load(void *arg0, void *arg1)
{
    *(D7CF0_Pair *)&((LifeStatLine *)arg0)->unk0 = *(D7CF0_Pair *)arg1;
}

extern void LifeStats_SetWorldSeries(s32, void *);
#pragma scheduling on
/* Notes his numbers in a match of the World Series. */
void LifeStatsKeeper_StoreWorldSeries(void *arg0, char *arg1) {
    D7CF0_Pair buf;
    char *p;
    s32 id = Season_GetYearIndex();
    s32 i;

    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatPair_Create((s32)&buf);
            LifeStatLine_Load(&buf, LifeStats_GetWorldSeries(id));
            if (Life_IsPitcher() != 0) {
                LifeStatLine_AddPitchingResult(arg0, &buf, *(const Unk4D42DC **)(p + 0x18));
            } else {
                LifeStatLine_AddBatting(arg0, &buf, *(const u8 **)(p + 0x14));
            }
            LifeStats_SetWorldSeries(id, &buf);
        }
    }
}
/* Notes his numbers in a match of the postseason. */
void LifeStatsKeeper_StorePostseason(void *arg0, char *arg1) {
    D7CF0_Pair buf;
    char *p;
    s32 id = Season_GetYearIndex();
    s32 i;

    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, p += 0x2C) {
        if (*(u16 *)p == Life_GetPlayerId()) {
            LifeStatPair_Create((s32)&buf);
            LifeStatLine_Load(&buf, LifeStats_GetPostseason(id));
            if (Life_IsPitcher() != 0) {
                LifeStatLine_AddPitchingResult(arg0, &buf, *(const Unk4D42DC **)(p + 0x18));
            } else {
                LifeStatLine_AddBatting(arg0, &buf, *(const u8 **)(p + 0x14));
            }
            LifeStats_SetPostseason(id, &buf);
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
        }
    }
}

extern s32 MatchTeam_GetSeasonTeam(u8 *);
extern s32 Player_IsUsed(void *);
extern void *LifeStats_GetMinors(void);
extern void SeasonStats_StorePlayer(void *, void *);
extern void LifeStats_SetMinors(void *);
extern void Life_AddMinorsMatches(s32);
extern void *LifeStats_GetVersusClub(s32, void *);
extern void LifeStats_SetVersusClub(s32, void *, void *);
extern void LifeStats_AddRecentMatch(void *);
extern u16 *Match_GetPlayer(s32, s32);
extern u8 *LifeStats_FindVersusPlayer(u32);
extern void LifeStatsKeeper_AddOwnTurn(void *, void *, int, int);
void LifeStatsKeeper_AddRivalTurn(void *arg0, void *arg1, int arg2);
#pragma use_lmw_stmw on
/* Notes a match in the minors, without touching the numbers of the majors. */
void LifeStatsKeeper_StoreMinors(void *arg0, char *arg1) {
    u8 buf[0xA0];
    char *q;
    char *p;
    void *id;
    s32 i;
    id = (void *)MatchTeam_GetSeasonTeam((u8 *)arg1);
    q = arg1;
    p = arg1 + 0xF8;
    for (i = 0; i < 0x28; i++, q += 0x2C, p += 0x2C) {
        if (Player_IsUsed(*(void **)(q + 0x104)) != 0 && *(u16 *)p == (u16)Life_GetPlayerId()) {
            void *obj = (void *)Life_GetSeasonStats();
            memcpy(buf, obj, 0xA0);
            memcpy(obj, LifeStats_GetMinors(), 0xA0);
            SeasonStats_StorePlayer(p, id);
            LifeStats_SetMinors(obj);
            memcpy(obj, buf, 0xA0);
            Life_AddMinorsMatches(1);
            LifeStatsKeeper_ReviewDay(arg0, *(void **)(p + 0x14), *(void **)(p + 0x18), arg1, i);
        }
    }
}

/* Adds a match of the pitcher: against the club, among the last five and against each batter. */
void LifeStatsKeeper_AddPitching(void *arg0, char *arg1, void *arg2, s32 arg3) {
    D7CF0_Pair buf;
    s32 count;
    s32 i;
    void *team;
    s32 id;
    s32 side;

    LifeStatPair_Create((s32)&buf);
    team = (void *)MatchTeam_GetSeasonTeam((u8 *)((void *)LifeStatsKeeper_GetRivalSide(arg1)));
    id = Season_GetYearIndex();
    LifeStatLine_Load(&buf, LifeStats_GetVersusClub(id, team));
    LifeStatLine_AddPitchingResult(arg0, &buf, arg2);
    LifeStats_SetVersusClub(id, team, &buf);
    LifeStatPair_Clear((u32 *)&buf);
    LifeStatLine_AddPitchingResult(arg0, &buf, arg2);
    LifeStats_AddRecentMatch(&buf);
    side = Match_GetSideOf(arg1) != 1;
    count = Match_CountPlateAppearances(side);
    for (i = 0; i <= count; i++) {
        u16 *player;
        u8 *entry;
        u8 *slot = Match_GetPlateAppearance(side, i);
        if (slot == NULL) {
            continue;
        }
        if (slot[5] == 0xFF) {
            break;
        }
        if (slot[1] != arg3) {
            continue;
        }
        player = Match_GetPlayer((s32)Match_GetSide(side), slot[0]);
        entry = LifeStats_FindVersusPlayer(*player);
        if (entry != NULL) {
            LifeStatsKeeper_AddRivalTurn(arg0, entry, slot[5]);
            *(u16 *)(entry + 8) = *player;
        }
    }
}

#pragma use_lmw_stmw on
/* Adds a match of the batter: against the club, among the last five and against each pitcher. */
void LifeStatsKeeper_AddBatting(void *arg0, char *arg1, const u8 *arg2, s32 arg3) {
    D7CF0_Pair buf;
    s32 i;
    void *team;
    s32 id;
    s32 side;

    LifeStatPair_Create((s32)&buf);
    team = (void *)MatchTeam_GetSeasonTeam((u8 *)((void *)LifeStatsKeeper_GetRivalSide(arg1)));
    id = Season_GetYearIndex();
    LifeStatLine_Load(&buf, LifeStats_GetVersusClub(id, team));
    LifeStatLine_AddBatting(arg0, &buf, arg2);
    LifeStats_SetVersusClub(id, team, &buf);
    LifeStatPair_Clear((u32 *)&buf);
    LifeStatLine_AddBatting(arg0, &buf, arg2);
    LifeStats_AddRecentMatch(&buf);
    side = Match_GetSideOf(arg1) != 1;
    for (i = 0; i < 8; i++) {
        u16 *player;
        u8 *entry;
        u8 no = (arg2 + i)[0x52];
        if (no == 0xFF) {
            break;
        }
        player = Match_GetPlayer((s32)Match_GetSide(side), no);
        entry = LifeStats_FindVersusPlayer(*player);
        if (entry != NULL) {
            LifeStatsKeeper_AddOwnTurn(arg0, entry, (arg2 + i)[0x42], (arg2 + i)[0x4A]);
            *(u16 *)(entry + 8) = *player;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

/* Adds what the batters did to him: at-bats, hits, home runs and strikeouts. */
void LifeStatLine_AddPitchingCounts(void *arg0, void *arg1, const Unk4D42DC *arg2) {
    LifeStatLine_AddRivalAtBats(arg1, arg2->unk1A);
    LifeStatLine_AddHitsAllowed(arg1, arg2->unkC);
    LifeStatLine_AddHomersAllowed(arg1, arg2->unkF);
    LifeStatLine_AddStrikeouts(arg1, arg2->unk10);
    if (arg2->unk1_0) {
        LifeStatLine_SetPlayed(arg1, 1);
    }
}

#pragma scheduling off
/* Adds the at-bats of the batters who faced him. */
void LifeStatLine_AddRivalAtBats(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_GetSmallerUnsigned(p->unk0_0 + arg1, 999);
}

void LifeStatLine_AddAtBats(void *, int);
void LifeStatLine_AddHits(void *, int);
void LifeStatLine_AddHomers(void *, int);
void LifeStatLine_AddRunsBattedIn(void *, int);
void LifeStatLine_SetPlayed(void *, int);
int AtBatResult_IsAtBat(u8);
int AtBatResult_IsHit(u8);
int AtBatResult_IsHomeRun(u8);
int AtBatResult_IsStrikeout(u8);
void LifeStatLine_AddRivalAtBats(void *, int);
void LifeStatLine_AddHitsAllowed(void *, int);
void LifeStatLine_AddHomersAllowed(void *, int);
void LifeStatLine_AddStrikeouts(void *, int);
/* Adds the hits he allowed. */
void LifeStatLine_AddHitsAllowed(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds the home runs he allowed. */
void LifeStatLine_AddHomersAllowed(void *arg0, int arg1) {
    struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds the batters he struck out. */
void LifeStatLine_AddStrikeouts(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)&((LifeStatLine *)arg0)->unk4;
    p->a = Math_GetSmallerUnsigned(p->a + arg1, 999);
}

/* Notes that he played in the match. */
void LifeStatLine_SetPlayed(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk4_20 = arg1;
}

#pragma scheduling on
#pragma dont_inline on
/* Adds his results as a pitcher: wins, losses, saves, innings and earned runs. */
void LifeStatLine_AddPitchingResult(void *arg0, void *arg1, const Unk4D42DC *arg2) {
    LifeStatLine_AddWins(arg1, arg2->unk1_4);
    LifeStatLine_AddLosses(arg1, arg2->unk1_5);
    LifeStatLine_AddSaves(arg1, arg2->unk2_0);
    LifeStatLine_AddOuts(arg1, arg2->unk8);
    LifeStatLine_AddEarnedRuns(arg1, arg2->unkA);
    if (arg2->unk1_0) {
        LifeStatLine_SetPlayed(arg1, 1);
    }
}
#pragma dont_inline reset
#pragma scheduling reset

/* Adds a win of the pitcher. */
void LifeStatLine_AddWins(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_GetSmallerUnsigned(p->unk0_0 + arg1, 999);
}

void LifeStatLine_AddLosses(void *, int);
/* Adds a loss of the pitcher. */
void LifeStatLine_AddLosses(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds a save of the pitcher. */
void LifeStatLine_AddSaves(void *arg0, int arg1) {
    struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds the outs he got, which make his innings. */
void LifeStatLine_AddOuts(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)&((LifeStatLine *)arg0)->unk4;
    p->a = Math_GetSmallerUnsigned(p->a + arg1, 999);
}

/* Adds the earned runs he allowed. */
void LifeStatLine_AddEarnedRuns(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)&((LifeStatLine *)arg0)->unk4;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

#pragma scheduling reset

#pragma dont_inline on
/* Adds his numbers as a batter: at-bats, hits, home runs and runs batted in. */
void LifeStatLine_AddBatting(void *arg0, void *arg1, const u8 *arg2) {
    u32 a = arg2[0x10] + arg2[0xf];
    u32 b = arg2[0xd] + arg2[0xe];
    LifeStatLine_AddAtBats(arg1, arg2[6] - (a + b));
    LifeStatLine_AddHits(arg1, arg2[7]);
    LifeStatLine_AddHomers(arg1, arg2[0xa]);
    LifeStatLine_AddRunsBattedIn(arg1, arg2[0xb]);
    if (arg2[0x36] != 0) {
        LifeStatLine_SetPlayed(arg1, 1);
    }
}
#pragma dont_inline reset
/* Adds his at-bats. */
void LifeStatLine_AddAtBats(void *arg0, int arg1) {
    Unk4D4358 *p = arg0;
    p->unk0_0 = Math_GetSmallerUnsigned(p->unk0_0 + arg1, 999);
}

/* Adds his hits. */
void LifeStatLine_AddHits(void *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = arg0;
    p->b = Math_GetSmallerUnsigned(p->b + arg1, 999);
}

/* Adds his home runs. */
void LifeStatLine_AddHomers(void *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = arg0; p->b = Math_GetSmallerUnsigned(p->b + arg1, 999); }

/* Adds his runs batted in. */
void LifeStatLine_AddRunsBattedIn(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)&((LifeStatLine *)arg0)->unk4; p->a = Math_GetSmallerUnsigned(p->a + arg1, 999); }

#pragma dont_inline on
/* Adds one turn of a batter to what the pitcher has against him. */
void LifeStatsKeeper_AddRivalTurn(void *arg0, void *arg1, int arg2) {
    if (AtBatResult_IsAtBat(arg2)) {
        LifeStatLine_AddRivalAtBats(arg1, 1);
    }
    if (AtBatResult_IsHit(arg2)) {
        LifeStatLine_AddHitsAllowed(arg1, 1);
    }
    if (AtBatResult_IsHomeRun(arg2)) {
        LifeStatLine_AddHomersAllowed(arg1, 1);
    }
    if (AtBatResult_IsStrikeout(arg2)) {
        LifeStatLine_AddStrikeouts(arg1, 1);
    }
}

/* Adds one turn of the batter to what he has against that pitcher. */
void LifeStatsKeeper_AddOwnTurn(void *arg0, void *arg1, int arg2, int arg3) {
    if (AtBatResult_IsAtBat(arg2)) {
        LifeStatLine_AddAtBats(arg1, 1);
    }
    if (AtBatResult_IsHit(arg2)) {
        LifeStatLine_AddHits(arg1, 1);
    }
    if (AtBatResult_IsHomeRun(arg2)) {
        LifeStatLine_AddHomers(arg1, 1);
    }
    LifeStatLine_AddRunsBattedIn(arg1, arg3);
}

#pragma use_lmw_stmw on
/* After a match reviews everything it changes: energy, trust, difficulty, goals and fans. */
void LifeStatsKeeper_ReviewDay(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    extern int Season_IsRuleDay();
    extern s32 Season_GetEventDate(void *, s32);
    extern void *Season_GetToday(void);
    extern void Life_KeepDayStats(void *, void *, void *, void *, s32);
    extern void **LifeMatchExp_Create(void **);
    extern int LifeMatchExp_Destroy(void **, int);
    extern void LifeMatchExp_Add(void *);
    extern void LifeTrust_ReviewMatch(void);
    extern void LifeDifficulty_Adjust(void *);
    extern void Life_SetLastPitchDay(u16);
    extern void LifeGoal_CheckAll(void);
    extern void LifeRank_RunDailyChecks(void);
    extern void Life_WinFans(void *, void *, void *);
    void *obj[2];
    s32 inRange = 0;
    s32 today = 0;
    void *day = Season_GetToday();
    s32 limit;

    if (Season_IsRuleDay(Season_GetCalendar(), 1, day) != 0) {
        today = 1;
    }
    limit = Season_GetEventDate(Season_GetCalendar(), 0x20);
    if ((s32)Season_GetToday() >= limit) {
        limit = Season_GetEventDate(Season_GetCalendar(), 0x21);
        if ((s32)Season_GetToday() <= limit) {
            inRange = 1;
        }
    }
    Life_KeepDayStats(arg0, arg1, arg2, arg3, arg4);
    LifeMatchExp_Create(obj);
    LifeMatchExp_Add(obj);
    if (today == 0) {
        LifeTrust_ReviewMatch();
    }
    if (inRange == 0 && today == 0) {
        LifeDifficulty_Adjust(arg0);
        if (((Unk4D42DC *)arg2)->unk1_1) {
            Life_SetLastPitchDay((u16)(s32)Season_GetToday());
        }
    }
    LifeGoal_CheckAll();
    LifeRank_RunDailyChecks();
    Life_WinFans(arg0, arg2, arg1);
    LifeMatchExp_Destroy(obj, -1);
}
#pragma use_lmw_stmw reset

void *lbl_1_data_13F16C[3] = { 0, 0, (void *)fn_1_D8C84 };
void *lbl_1_data_13F178[16] = {
    0, 0, (void *)LifeStatsGrid_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeStatsGrid_Update,
    (void *)LifeStatsGrid_Release, (void *)LifeStatsGrid_SetLevel, (void *)LifeStatsGrid_SetVisible,
    (void *)LifeStatsGrid_SetPoint, (void *)LifeStatsGrid_SetPos, (void *)LifeStatsGrid_SetStill,
    (void *)LifeStatsGrid_Build, 0, 0, 0
};
void *lbl_1_data_13F1B8[3] = { 0, 0, (void *)LifeStatsClubList_Destroy };
void *lbl_1_data_13F1C4[9] = { 0, 0, (void *)LifeStatsIconList_Destroy, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_13F1E8[3] = { 0, 0, (void *)ColumnStyleList_Destroy };
void *lbl_1_data_13F1F4[33] = {
    0, 0, (void *)ColumnWidthList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
void *lbl_1_data_13F278[3] = { 0, 0, (void *)LifeStatsClubList_DestroyBase };
void *lbl_1_data_13F284[3] = { 0, 0, (void *)LifeStatsClubList_DestroyBlock };
void *lbl_1_data_13F290[3] = { 0, 0, (void *)LifeStatsIconList_DestroyBase };
void *lbl_1_data_13F29C[15] = { 0, 0, (void *)LifeStatsIconList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_13F2D8[3] = { 0, 0, (void *)ColumnStyleList_DestroyBase };
void *lbl_1_data_13F2E4[3] = { 0, 0, (void *)ColumnStyleList_DestroyBlock };
void *lbl_1_data_13F2F0[3] = { 0, 0, (void *)ColumnWidthList_DestroyBase };
void *lbl_1_data_13F2FC[3] = { 0, 0, (void *)ColumnWidthList_DestroyBlock };
void *lbl_1_data_13F308[12] = {
    0, 0, (void *)fn_1_4D5EE4, (void *)Life_NoteTeamMatch, (void *)Life_FillCareerLine,
    (void *)LifeStatsKeeper_StoreRegular, (void *)LifeStatsKeeper_StoreSpring, (void *)LifeStatsKeeper_StoreAllStar,
    (void *)LifeStatsKeeper_StoreWorldSeries, (void *)LifeStatsKeeper_StorePostseason,
    (void *)LifeStatsKeeper_StoreMinors, 0
};
