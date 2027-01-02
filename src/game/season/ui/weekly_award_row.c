/* WeeklyAwardRow, WeekdayPicture and TeamScoreList. Code from 0x5C1738 to 0x5C2864 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/roster/pitch_chart.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/trade.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/season_message_panel.h"
#include "game/ui/number_text.h"
#include "game/season/season_dates.h"
#include "game/ui/batter_grade_row.h"

/* Weekly Award Row: 0x120 bytes. */
typedef struct WeeklyAwardRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 0DC */ void *unkDC;
    /* 0E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ u8 padE8[0x10];
    /* 0F8 */ void *unkF8;
    /* 00FC */ void *unkFC;
    /* 100 */ void *unk100;
    /* 0104 */ void *unk104;
    /* 108 */ void *unk108;
    u8 pad10C[0x4];
    /* 110 */ f32 unk110;
    /* 114 */ f32 unk114;
    u8 pad118[0x8];
} WeeklyAwardRow;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *Contract_GetPlayerData(u32);
void DeclineBase_Create(void *);
void *DeclineBase_Destroy(void *, s32);
void Decline_LowerWithoutStats(s32, s32);
s32 Decline_RollHalfLoss(void *, void *);
void *PlaceRecord_GetTable(void);
s32 Position_GetNextSubstitute(s32);
void *Postseason_GetData(void);
void *SeasonUserInfo_GetData(void);
void *TeamScoreList_MergeSort(void *, s32, s32, s32);
s32 WeekdayPicture_GetFile(void);
void *WeekdayPicture_GetPictureId(s32, s32);
void *WeekdayPicture_New(void *, s32);
void WeekdayPicture_ShowDay(u8 *, s32);
void *WeeklyAwardRow_New(void *);
void WeeklyAwardRow_ResetTitlePos(void *);
void fn_1_5C21FC(u32);
#ifdef __cplusplus
}
#endif
extern u32 gPlayerPostseasonStatsFirstId[2];
extern u32 gPlayerPostseasonStatsSize;
extern u32 gPlayerPostseasonStats;
extern u16 gPlayerSeasonStatsFirstId;
extern u32 gPlayerSeasonStatsSize;
extern u32 gPlayerSeasonStats;
extern u16 gPlayerSeasonDataFirstId;
extern u32 gPlayerSeasonDataSize;
extern u32 gPlayerSeasonData;
extern u32 gLeagueTeamSize;
extern u32 gLeagueTeams;
extern u32 gTradeOfferSize[1];
extern u32 gTradeOffers;
extern u32 gTeamNewsSize[1];
extern u32 gTeamNews;
extern u32 gTeamHistorySize[1];
extern u32 gTeamHistory;
extern u32 gTeamRecordSize[1];
extern u32 gTeamRecords;
extern u32 gSavedConditionSize;
extern u32 gSavedConditions;
extern u32 gSavedTeamSize;
extern u32 gSavedTeams;
extern void *gLifeStats[1];
extern void *gLifePlayer[1];
extern void *lbl_1_bss_204FC[1];
extern void *lbl_1_bss_204F8[1];
extern u32 gSeasonSettings;
extern void *lbl_1_bss_204F0[1];
extern void *gPostseason[1];
extern void *gSeasonState[1];
extern void *gRecordBook[1];
extern void *gLeagueData[1];
extern void *gSeasonUserInfo[1];
extern void *gPlaceRecords[1];
extern void *gModeFormations[1];
extern void *gSeasonFeats[1] __attribute__((aligned(8)));
#include "unk8003E330.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern void *gWeekdayPictures[];
extern void MonthIcon_SetMonth(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
extern s32 Pane_SetPosXY();
extern u16 gPlayerSeasonDataFirstId;
extern u32 gPlayerSeasonData;
extern u32 gPlayerSeasonDataSize;

typedef struct Obj5C1738 {
    void *vtbl;
    u8 pad4[0xDC - 4];
    s32 mDC;
    s32 mE0;
    s32 mE4;
    s32 mE8;
    s32 mEC;
    s32 mF0;
    s32 mF4;
    s32 mF8;
    s32 mFC;
    s32 m100;
    s32 m104;
    s32 m108;
    u8 pad10C[4];
    u8 m110[0x10];
} Obj5C1738;
extern void *Pane_Create(void *);
extern void *lbl_1_data_14FD00[];

typedef struct Unk5C27C8 {
    s32 key;
    s32 min;
    s32 max;
    s32 unkC;
} Unk5C27C8;
extern const Unk5C27C8 gDeclineLosses[10];

typedef struct Unk5C2318 {
    s32 unk0;
    s32 val;
    struct Unk5C2318 *next;
} Unk5C2318;
extern s32 (*lbl_1_data_14FE48[2])(s32, s32);

extern u32 gTeamNews;
extern u32 gTeamNewsSize[];

extern u32 gTeamRecords;
extern u32 gTeamRecordSize[];

extern u32 gTradeOffers;
extern u32 gTradeOfferSize[];

extern u32 gTeamHistory;
extern u32 gTeamHistorySize[];

extern u32 gSeasonSettings;

extern s32 gSubstitutePositions[];
extern void *lbl_1_data_14FE90[];
extern void *PlayerRanking_Create(void);
extern void PlayerSearch_ExcludeLifePlayer(void);

#pragma cplusplus on
class Obj5C2604 {
public:
    void *vtable;
    Obj5C2604Base *unk4;
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
void *Window_New(void);
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void *Pane_Destroy(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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

extern void *Pane_Destroy(void *, s32);

#pragma cplusplus on
extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma optimization_level 0

#pragma optimization_level reset

#pragma cplusplus reset

#pragma optimization_level 1

/* Pictures of the bank 0x93C and the places of the parts of this result box. The two middle tables are read with
   the number's index: the second one is for numbers of two digits. */
s32 menuTexts_14FCB0[2] = { 0x400929C0, 0x40092B10 };
s32 menuPlace_14FCB8 = 0x40092120;
s32 oneLinePlace = 0x40092124;
s32 twoLinesPlace = 0x40092128;
s32 line00Place = 0x4009212C;
s32 line01Place = 0x40092130;
s32 line10Place = 0x40092134;
s32 numberPlaces_14FCD0[5] = { 0x40092108, 0, 0x40092110, 0, 0x40092118 };
u32 widePlaces[5] = { 0x4009210C, 0, 0x40092114, 0, 0x4009211C };
s32 facePlaces_14FCF8[2] = { 0x40092100, 0x40092104 };
#pragma optimization_level 1
void *WeeklyAwardRow_Create(Obj5C1738 *arg0) {
    Pane_Create(arg0);
    arg0->vtbl = ((u8 *)lbl_1_data_14FD00);
    arg0->mE4 = 0;
    Math_ClearVec4(arg0->m110);
    arg0->mE8 = 0;
    arg0->mEC = 0;
    arg0->mF0 = 0;
    arg0->mF4 = 0;
    arg0->mF8 = 0;
    arg0->mFC = 0;
    arg0->m100 = 0;
    arg0->m104 = 0;
    arg0->m108 = 0;
    arg0->mDC = 0;
    arg0->mE0 = 0;
    return arg0;
}
#pragma optimization_level reset
#pragma optimization_level reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void *WeeklyAwardRow_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u8 *row;
    VObjDel44E4D4 *none3;
    VObjDel44E4D4 *none1;
    VObjDel44E4D4 *none2;
    s32 rowOff;
    s32 off3;
    s32 off1;
    s32 off2;
    s32 i1;
    s32 i2;
    s32 i;
    s32 j;
    if (arg0 != 0) {
        ((WeeklyAwardRow *)self)->vtable = ((u8 *)lbl_1_data_14FD00);
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 2; i1++, off1 += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((WeeklyAwardRow *)self)->unkDC + off1) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)&((WeeklyAwardRow *)self)->unkDC + off1);
                *(VObjDel44E4D4 * *)((u8 *)&((WeeklyAwardRow *)self)->unkDC + off1) = none1;
            }
        }
        if (((VObjDel44E4D4 *)((WeeklyAwardRow *)self)->unkE4)) {
            delete ((VObjDel44E4D4 *)((WeeklyAwardRow *)self)->unkE4);
            *(VObjDel44E4D4 **)((u8 *)&((WeeklyAwardRow *)self)->unkE4) = 0;
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 5; i2++, off2 += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((WeeklyAwardRow *)self)->unkF8 + off2) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)&((WeeklyAwardRow *)self)->unkF8 + off2);
                *(VObjDel44E4D4 * *)((u8 *)&((WeeklyAwardRow *)self)->unkF8 + off2) = none2;
            }
        }
        for (i = 0, rowOff = 0, none3 = 0; i < 2; i++, rowOff += 8) {
            row = (u8 *)(rowOff + (u32)self);
            for (j = 0, off3 = 0; j < 2; j++, off3 += 4) {
                if (*(VObjDel44E4D4 **)((u8 *)(off3 + (u32)row) + 0xE8) != 0) {
                    delete *(VObjDel44E4D4 **)((u8 *)(off3 + (u32)row) + 0xE8);
                    *(VObjDel44E4D4 **)((u8 *)(off3 + (u32)row) + 0xE8) = none3;
                }
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *WeeklyAwardRow_New(void *arg0) {
    void *obj = Memory_New(0x120);
    if (obj != 0) {
        obj = WeeklyAwardRow_Create((Obj5C1738 *)obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls5B9 *)obj)->vf3C();
    }
    return obj;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 1
struct Obj5C19B8 { virtual void v08(); virtual void v0C(); virtual void setVisible(s32); };
struct Vec5C19B8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Self5C19B8 {
    u8 pad[0xDC];
    Obj5C19B8 *faces[2];
    void *menu;
    void *lines[2][2];
    void *numbers[5];
};
extern "C" {
void NumberText_SetAlign(void *, s32);
void Window_AddTextArray(void *, s32, s32 *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void WeeklyAwardRow_SetTwoLines(void *, int);
void NumberText_SetValue(void *, s32, s32, s32);
void Pane_SetRoot(void *, s32);
}
extern "C" void WeeklyAwardRow_Build(Self5C19B8 *self) {
    self->menu = Window_New();
    Pane_SetRoot(self->menu, 0);
    Window_AddTextArray(self->menu, FILE_season_player_stats, menuTexts_14FCB0, 2, 0, 0);
    Vec5C19B8 a;
    Vec5C19B8 b;
    Vec5C19B8 c;
    Vec5C19B8 d;
    Vec5C19B8 e;
    Vec5C19B8 f;
    SeasonLayout_GetPicturePosition(&c, FILE_season_player_stats, menuPlace_14FCB8);
    ((void (*)(void *, void *))Pane_SetPos)(self->menu, &c);
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 2; j++) {
            void *o = MonthlyAwardDisplay_New(self);
            self->lines[i][j] = o;
            Pane_SetRoot(o, 0);
            WeeklyAwardRow_SetTwoLines(self, 0);
        }
    }
    SeasonLayout_GetPicturePosition(&a, FILE_season_player_stats, line10Place);
    SeasonLayout_GetPicturePosition(&b, FILE_season_player_stats, line01Place);
    SeasonLayout_GetPicturePosition(&d, FILE_season_player_stats, line00Place);
    ((void (*)(void *, void *))Pane_SetPos)(self->lines[0][0], &d);
    ((void (*)(void *, void *))Pane_SetPos)(self->lines[0][1], &b);
    ((void (*)(void *, void *))Pane_SetPos)(self->lines[1][0], &a);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->lines[1][1], a.x, b.y);
    for (s32 k = 0; k < 5; k++) {
        void *o = NumberText_Create(self->menu, 0, 0x10);
        self->numbers[k] = o;
        Pane_SetRoot(o, 0);
        NumberText_SetAlign(o, 1);
        NumberText_SetColor(o, 3);
        NumberText_SetValue(o, 0, 1, 0);
        if (numberPlaces_14FCD0[k] != 0) {
            SeasonLayout_GetPicturePosition(&e, FILE_season_player_stats, numberPlaces_14FCD0[k]);
            ((void (*)(void *, void *))Pane_SetPos)(o, &e);
        }
    }
    for (s32 m = 0; m < 2; m++) {
        Obj5C19B8 *o = (Obj5C19B8 *)MonthIcon_New(self->menu, 0);
        self->faces[m] = o;
        Pane_SetRoot(o, 0);
        o->setVisible(0);
        SeasonLayout_GetPicturePosition(&f, FILE_season_player_stats, facePlaces_14FCF8[m]);
        ((void (*)(void *, void *))Pane_SetPos)(o, &f);
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32); extern "C" void MonthIcon_SetMonth(void *, s32); extern "C" void WeekRange_Clear(void *arg0);
extern "C" void WeeklyAwardRow_SetTwoLines(void *arg0, int arg1); extern "C" void NumberText_SetValue(void *, s32, s32, s32);
class C5C1C04 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline on
#pragma opt_strength_reduction on
extern "C" void WeeklyAwardRow_ShowWeek(u8 *self, s32 arg1) {
    s32 out[2] __attribute__((aligned(16)));
    u8 *p;
    u8 *q;
    s32 n;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 j;
    s32 i;
    WeekRange_Clear(out);
    ((void (*)(s32, s32 *))WeeklyAward_GetWeek)(arg1, out);
    n = arg1 + 1;
    NumberText_SetValue(((WeeklyAwardRow *)self)->unkF8, n, 1, 0);
    a = ((s32 (*)(s32, s32))Season_GetDayOfMonthAt)(((s32 (*)(void))Season_GetCalendar)(), out[0]);
    b = ((s32 (*)(s32, s32))Season_GetDayOfMonthAt)(((s32 (*)(void))Season_GetCalendar)(), out[1]);
    NumberText_SetValue(((WeeklyAwardRow *)self)->unk100, a, 1, 0);
    NumberText_SetValue(((WeeklyAwardRow *)self)->unk108, b, 1, 0);
    c = ((s32 (*)(s32, s32))Season_GetMonthAt)(((s32 (*)(void))Season_GetCalendar)(), out[0]);
    d = ((s32 (*)(s32, s32))Season_GetMonthAt)(((s32 (*)(void))Season_GetCalendar)(), out[1]);
    (((C5C1C04 *)((WeeklyAwardRow *)self)->unkFC))->v10(0);
    (((C5C1C04 *)((WeeklyAwardRow *)self)->unk104))->v10(0);
    MonthIcon_SetMonth(((WeeklyAwardRow *)self)->unkDC, c);
    MonthIcon_SetMonth(((WeeklyAwardRow *)self)->unkE0, d);
    (((C5C1C04 *)((WeeklyAwardRow *)self)->unkDC))->v10(1);
    (((C5C1C04 *)((WeeklyAwardRow *)self)->unkE0))->v10(1);
    if (a >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_player_stats, widePlaces[2]);
        ((void (*)(void *, f32 *))Pane_SetPos)(((WeeklyAwardRow *)self)->unk100, v);
    }
    if (b >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_player_stats, widePlaces[4]);
        ((void (*)(void *, f32 *))Pane_SetPos)(((WeeklyAwardRow *)self)->unk108, v);
    }
    if (n >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_player_stats, widePlaces[0]);
        ((void (*)(void *, f32 *))Pane_SetPos)(((WeeklyAwardRow *)self)->unkF8, v);
    }
    p = self;
    for (j = 0; j < 2; j++, p += 8) {
        q = p;
        for (i = 0; i < 2; i++, q += 4) {
            if (((s32 (*)(void *, s32, s32, s32))WeeklyAwardDisplay_ShowWinner)(*(void **)(q + 0xe8), arg1, i, j) != 0 && i == 1) {
                WeeklyAwardRow_SetTwoLines(self, 1);
            }
        }
    }
}
#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct WeekRange {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} WeekRange;
void WeekRange_Clear(void *arg0) {
    ((WeekRange *)arg0)->unk0 = 0;
    ((WeekRange *)arg0)->unk4 = 0;
}

#pragma cplusplus on
extern "C" void WeeklyAwardRow_SetTwoLines(void *arg0, int arg1) {
    ((WeeklyAwardRow *)arg0)->unk110 = 0.0f;
    static s32 tbl[2] = { oneLinePlace, twoLinesPlace };
    ((WeeklyAwardRow *)arg0)->unk114 = SeasonLayout_GetMarkerHeight(FILE_season_player_stats, menuPlace_14FCB8, tbl[arg1]);
}
#pragma cplusplus reset

char *WeeklyAwardRow_GetSize(char *arg0) {
    return arg0 + OFFSET_OF(WeeklyAwardRow, unk110);
}

void WeeklyAwardRow_ResetTitlePos(void *arg0) {
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((WeeklyAwardRow *)arg0)->unkE4, 0.0f, 0.0f);
}

void WeeklyAwardRow_SetWinnerPos(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    Pane_SetPos(((void *(*)[2])(arg0 + 0xE8))[arg2][arg3], arg1);
}

s32 WeeklyAwardRow_SetTitlePosXY(void *arg0, f32 arg1, f32 arg2) {
    return Pane_SetPosXY(((WeeklyAwardRow *)arg0)->unkE4);
}

typedef struct WeekdayPicture {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ s32 unkE0;
} WeekdayPicture;
extern void *lbl_1_data_14FE08[];
#pragma cplusplus on
extern "C" void *WeekdayPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls5B9 *p = ((VCls5B9 *)((WeekdayPicture *)arg0)->unkDC);
        ((WeekdayPicture *)arg0)->vtable = ((u8 *)lbl_1_data_14FE08);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(VCls5B9 **)((u8 *)&((WeekdayPicture *)arg0)->unkDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *WeekdayPicture_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        ((WeekdayPicture *)p)->vtable = ((u8 *)lbl_1_data_14FE08);
        *(s32 *)&((WeekdayPicture *)p)->unkDC = 0;
        ((WeekdayPicture *)p)->unkE0 = arg1;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        (*(VCls5B9 **)&p)->vf3C();
    }
    return p;
}

extern "C" void WeekdayPicture_Build(u8 *arg0) {
    VCls5BC0 *o = (VCls5BC0 *)Picture_AddEmpty();
    *(VCls5BC0 **)((u8 *)&((WeekdayPicture *)arg0)->unkDC) = o;
    Picture_SetAutoPos(o, 0);
    (((VCls5BC0 *)((WeekdayPicture *)arg0)->unkDC))->vf10(0);
}

extern "C" void WeekdayPicture_ShowDay(u8 *arg0, s32 arg1) {
    Picture_Load(((WeekdayPicture *)arg0)->unkDC, FILE_season_common, ((s32 **)gWeekdayPictures)[((WeekdayPicture *)arg0)->unkE0][arg1]);
    (((VCls5BC0 *)((WeekdayPicture *)arg0)->unkDC))->vf10(1);
}

extern "C" s32 WeekdayPicture_GetFile(void) {
    return FILE_season_common;
}

#pragma cplusplus reset

#pragma cplusplus reset

void *WeekdayPicture_GetPictureId(s32 arg0, s32 arg1) {
    return ((void **)gWeekdayPictures[arg0])[arg1];
}

void* SeasonFeats_GetTable(void);
#pragma force_active on
extern void* gSeasonFeats[];
void* SeasonFeats_GetTable(void) {
    return gSeasonFeats[0];
}

void* ModeFormations_GetTable(void);
extern void* gModeFormations[];
void* ModeFormations_GetTable(void) {
    return gModeFormations[0];
}

extern void* gPlaceRecords[];
void* PlaceRecord_GetTable(void) {
    return gPlaceRecords[0];
}

void PlaceRecord_SetTable(u8 *arg0) {
    gPlaceRecords[0] = (void*)arg0;
}

extern void* gSeasonUserInfo[];
void* SeasonUserInfo_GetData(void) {
    return gSeasonUserInfo[0];
}

void* LeagueData_GetData(void);
extern void* gLeagueData[];
void* LeagueData_GetData(void) {
    return gLeagueData[0];
}

void LeagueData_SetData(u8 *arg0) {
    gLeagueData[0] = (void*)arg0;
}

void* Record_GetTable(void);
extern void* gRecordBook[];
void* Record_GetTable(void) {
    return gRecordBook[0];
}

void Record_SetTable(u8 *arg0) {
    gRecordBook[0] = (void*)arg0;
}

void* Season_GetState_5C219C(void);
extern void* gSeasonState[];
void* Season_GetState_5C219C(void) {
    return gSeasonState[0];
}

extern void* gPostseason[];
/* Gives the postseason data: who qualified each year and how each series went. */
void* Postseason_GetData(void) {
    return gPostseason[0];
}

void Postseason_SetData(u8 *arg0) {
    gPostseason[0] = (void*)arg0;
}

void* fn_1_5C21C0(void);
extern void* lbl_1_bss_204F0[];
void* fn_1_5C21C0(void) {
    return lbl_1_bss_204F0[0];
}

void SeasonSettings_SetData(u8 *arg0_) {
    u32 arg0 = (u32)arg0_;
    gSeasonSettings = arg0;
}

void* fn_1_5C21D8(void);
extern void* lbl_1_bss_204F8[];
void* fn_1_5C21D8(void) {
    return lbl_1_bss_204F8[0];
}

void fn_1_5C21E4(u32 arg0) {
    lbl_1_bss_204F8[0] = (void*)arg0;
}

void* fn_1_5C21F0(void);
extern void* lbl_1_bss_204FC[];
void* fn_1_5C21F0(void) {
    return lbl_1_bss_204FC[0];
}

void fn_1_5C21FC(u32 arg0) {
    lbl_1_bss_204FC[0] = (void*)arg0;
}

void* LifePlayer_GetData(void);
extern void* gLifePlayer[];
void* LifePlayer_GetData(void) {
    return gLifePlayer[0];
}

void* LifeStats_GetTable(void);
extern void* gLifeStats[];
void* LifeStats_GetTable(void) {
    return gLifeStats[0];
}

u32 TeamRecord_Get_5C2220(s32 arg0) {
    return gTeamRecords + gTeamRecordSize[0] * arg0;
}

void TeamHistory_SetTable(u8 *arg0_, s32 arg1) {
    u32 arg0 = (u32)arg0_;
    gTeamHistory = arg0;
    gTeamHistorySize[0] = arg1;
}

u32 TeamHistory_Get(s32 arg0) {
    return gTeamHistory + gTeamHistorySize[0] * arg0;
}

u32 TeamNews_Get(s32 arg0) {
    return gTeamNews + gTeamNewsSize[0] * arg0;
}

void TradeOffer_SetTable(u8 *arg0_, s32 arg1) {
    u32 arg0 = (u32)arg0_;
    gTradeOffers = arg0;
    gTradeOfferSize[0] = arg1;
}

u32 TradeOffer_GetEntry(s32 arg0) {
    return gTradeOffers + gTradeOfferSize[0] * arg0;
}

/* Gives a player's contract data: salary, next salary, years left and service time. */
#pragma pool_data off
void* Contract_GetPlayerData(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonDataFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (void*)(gPlayerSeasonData + gPlayerSeasonDataSize * diff);
}
#pragma pool_data on

#pragma force_active reset
u32 TeamScoreList_IsNotLess(u32 a, u32 b) {
    return a >= b;
}

u32 TeamScoreList_IsNotGreater(u32 a, u32 b) {
    return a <= b;
}

#pragma use_lmw_stmw on
Unk5C2318 *TeamScoreList_MergeByScore(Unk5C2318 *a, Unk5C2318 *b, s32 mode) {
    Unk5C2318 head;
    Unk5C2318 *tail = &head;
    while (a != NULL && b != NULL) {
        if (lbl_1_data_14FE48[mode](a->val, b->val)) {
            tail->next = a;
            tail = a;
            a = a->next;
        } else {
            tail->next = b;
            tail = b;
            b = b->next;
        }
    }
    tail->next = (a != NULL) ? a : b;
    return head.next;
}
typedef struct N5C23B8 { u16 id; s32 val; struct N5C23B8 *next; } N5C23B8;
typedef int (*Cmp5C23B8)(s32, s32);
extern Cmp5C23B8 lbl_1_data_14FE50[];
void *PlayerRanking_IsQualified(s32, void *, u16);
void * TeamScoreList_MergeQualifiedFirst(void * a__, void * b__, s32 k, s32 c__) {
    N5C23B8 * a_ = (N5C23B8 *)a__;
    N5C23B8 * b_ = (N5C23B8 *)b__;
    void * c_ = (void *)c__;
    N5C23B8 head;
    N5C23B8 *tail;
    void *c;
    N5C23B8 *b = b_;
    N5C23B8 *a = a_;
    void *x, *y;
    c = c_;
    tail = &head;

    while (a != 0 && b != 0) {
        x = PlayerRanking_IsQualified(0, c, a->id);
        y = PlayerRanking_IsQualified(0, c, b->id);
        if ((x != 0 && y != 0) || (x == 0 && y == 0)) {
            if (lbl_1_data_14FE50[k](a->val, b->val)) {
                tail->next = a;
                tail = a;
                a = a->next;
            } else {
                tail->next = b;
                tail = b;
                b = b->next;
            }
        } else if (x != 0) {
            tail->next = a;
            tail = a;
            a = a->next;
        } else {
            tail->next = b;
            tail = b;
            b = b->next;
        }
    }
    tail->next = a != 0 ? a : b;
    return head.next;
}

extern void *TeamScoreList_MergeQualifiedFirst(void *, void *, s32, s32);
#pragma dont_inline on
#pragma optimize_for_size on
void *TeamScoreList_MergeSort(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk5C2318 *slow;
    Unk5C2318 *fast;
    Unk5C2318 *mid;
    void *a;
    if (arg0 == NULL || ((Unk5C2318 *)arg0)->next == NULL) {
        return arg0;
    }
    slow = arg0;
    fast = ((Unk5C2318 *)arg0)->next;
    if (fast != NULL) {
        fast = fast->next;
    }
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
        if (fast != NULL) {
            fast = fast->next;
        }
    }
    mid = slow->next;
    slow->next = NULL;
    if (arg3 != 0) {
        a = TeamScoreList_MergeSort(mid, arg1, arg2, arg3);
        return TeamScoreList_MergeQualifiedFirst(TeamScoreList_MergeSort(arg0, arg1, arg2, arg3), a, arg1, arg2);
    }
    a = TeamScoreList_MergeSort(mid, arg1, arg2, arg3);
    return TeamScoreList_MergeByScore(TeamScoreList_MergeSort(arg0, arg1, arg2, arg3), a, arg1);
}
#pragma optimize_for_size reset
#pragma dont_inline reset
s32 Position_GetNextSubstitute(s32 arg0) {
    s32 v = gSubstitutePositions[arg0];
    if (v == arg0) {
        v = 0xE;
    }
    return v;
}

#pragma dont_inline on
void DeclineBase_Create(void *self) {
    Obj5C25EC *arg0 = self;
    arg0->vtable = (void **)((u8 *)lbl_1_data_14FE90);
    arg0->unk4 = 0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *DeclineBase_Destroy(void *self, s32 arg1) {
    if (self != 0) {
        Obj5C2604Base *p = ((Obj5C2604 *)self)->unk4;
        ((Obj5C2604 *)self)->vtable = ((u8 *)lbl_1_data_14FE90);
        if (p != 0) {
            if (p != 0) {
                p->vf10(1);
            }
            ((Obj5C2604 *)self)->unk4 = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma dont_inline reset

void DeclineBase_InitRanking(void *self) {
    Obj5C25EC *arg0 = self;
    void *p = Memory_New(0x1ADC);
    if (p != 0) {
        p = PlayerRanking_Create();
    }
    arg0->unk4 = p;
    PlayerSearch_ExcludeLifePlayer();
}

s32 Decline_RollLoss(const Unk5C27C8 *arg0);
void Decline_LowerWithoutStats(s32 unused, s32 arg1) {
    const Unk5C27C8 *p = gDeclineLosses;
    s32 i;
    s32 j;
    s32 cur;
    s32 val;
    s32 lim;
    for (i = 0; i < 10; i++) {
        cur = Player_GetValueByKey(p->key, arg1);
        if (cur > p->unkC) {
            val = cur - Decline_RollLoss(p);
            lim = p->unkC;
            Player_SetValueByKey(p->key, arg1, val > lim ? val : lim);
        }
        p++;
    }
    for (j = 0x22; j <= 0x2D; j++) {
        if (j != 0x22) {
            cur = Player_GetValueByKey(j, arg1);
            if (cur > 1) {
                val = cur - Random_GetSecondBelow(3);
                if (val <= 1) {
                    val = 1;
                }
                Player_SetValueByKey(j, arg1, val);
            }
        }
    }
}

s32 Decline_RollLoss(const Unk5C27C8 *arg0) {
    return arg0->min + Random_GetSecondBelow(arg0->max - arg0->min + 1);
}

s32 Decline_RollHalfLoss(void *arg0, void *arg1) {
    const Unk5C27C8 *p = gDeclineLosses;
    s32 i;
    for (i = 0; i < 10; i++, p++) {
        if (p->key == (s32)arg1) {
            return Decline_RollLoss(p) / 2;
        }
    }
    return 1;
}

extern s32 Pane_TryCast(s32, void *, s32 *);
extern void Pane_GetLocalRect(f32 *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
extern void Pane_ClearChanged(void *);
extern void Pane_StartClip(void *);
extern void Pane_EndClip(void *);
extern s32 lbl_1_data_14FD88[7];
extern s32 lbl_1_data_14FDA4[7];
extern s32 lbl_1_data_14FDC0[7];
extern s32 lbl_1_data_14FDDC[7];
const Unk5C27C8 gDeclineLosses[10] = {
    { 7, 0, 2, 1 },
    { 8, 2, 4, 1 },
    { 9, 40, 70, 25 },
    { 10, 2, 4, 3 },
    { 11, 2, 4, 3 },
    { 12, 2, 4, 3 },
    { 13, 2, 4, 3 },
    { 15, 7, 12, 120 },
    { 16, 10, 30, 80 },
    { 17, 20, 50, 25 }
};
void *lbl_1_data_14FD00[34] = {
    0, 0, (void *)WeeklyAwardRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)WeeklyAwardRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_14FD88[7] = { 0x400364CC, 0x4003631C, 0x40036364, 0x400363AC, 0x400363F4, 0x4003643C, 0x40036484 };
s32 lbl_1_data_14FDA4[7] = { 0x40036700, 0x40036550, 0x40036598, 0x400365E0, 0x40036628, 0x40036670, 0x400366B8 };
s32 lbl_1_data_14FDC0[7] = { 0x40036934, 0x40036784, 0x400367CC, 0x40036814, 0x4003685C, 0x400368A4, 0x400368EC };
s32 lbl_1_data_14FDDC[7] = { 0x40036B68, 0x400369B8, 0x40036A00, 0x40036A48, 0x40036A90, 0x40036AD8, 0x40036B20 };
void * gWeekdayPictures[4] = {
    (void *)&lbl_1_data_14FD88, (void *)&lbl_1_data_14FDA4, (void *)&lbl_1_data_14FDC0, (void *)&lbl_1_data_14FDDC
};
void *lbl_1_data_14FE08[16] = {
    0, 0, (void *)WeekdayPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)WeekdayPicture_Build
};
s32 (*lbl_1_data_14FE48[2])(s32, s32) = { (s32 (*)(s32, s32))TeamScoreList_IsNotGreater, (s32 (*)(s32, s32))TeamScoreList_IsNotLess };
Cmp5C23B8 lbl_1_data_14FE50[2] = { (Cmp5C23B8)TeamScoreList_IsNotGreater, (Cmp5C23B8)TeamScoreList_IsNotLess };
s32 gSubstitutePositions[14] = { 0, 11, 9, 9, 9, 9, 10, 10, 10, 11, 11, 11, 12, 0 };
void *lbl_1_data_14FE90[4] = { 0, 0, (void *)DeclineBase_Destroy, (void *)DeclineBase_InitRanking };

/* the variables, the last one first: that is how the compiler lays them out */
__declspec(weak) u32 gPlayerPostseasonStatsFirstId[2];
__declspec(weak) u32 gPlayerPostseasonStatsSize;
__declspec(weak) u32 gPlayerPostseasonStats;
__declspec(weak) u16 gPlayerSeasonStatsFirstId;
__declspec(weak) u32 gPlayerSeasonStatsSize;
__declspec(weak) u32 gPlayerSeasonStats;
__declspec(weak) u16 gPlayerSeasonDataFirstId;
__declspec(weak) u32 gPlayerSeasonDataSize;
__declspec(weak) u32 gPlayerSeasonData;
__declspec(weak) u32 gLeagueTeamSize;
__declspec(weak) u32 gLeagueTeams;
__declspec(weak) u32 gTradeOfferSize[1];
__declspec(weak) u32 gTradeOffers;
__declspec(weak) u32 gTeamNewsSize[1];
__declspec(weak) u32 gTeamNews;
__declspec(weak) u32 gTeamHistorySize[1];
__declspec(weak) u32 gTeamHistory;
__declspec(weak) u32 gTeamRecordSize[1];
__declspec(weak) u32 gTeamRecords;
__declspec(weak) u32 gSavedConditionSize;
__declspec(weak) u32 gSavedConditions;
__declspec(weak) u32 gSavedTeamSize;
__declspec(weak) u32 gSavedTeams;
__declspec(weak) void *gLifeStats[1];
__declspec(weak) void *gLifePlayer[1];
__declspec(weak) void *lbl_1_bss_204FC[1];
__declspec(weak) void *lbl_1_bss_204F8[1];
__declspec(weak) u32 gSeasonSettings;
__declspec(weak) void *lbl_1_bss_204F0[1];
__declspec(weak) void *gPostseason[1];
__declspec(weak) void *gSeasonState[1];
__declspec(weak) void *gRecordBook[1];
__declspec(weak) void *gLeagueData[1];
__declspec(weak) void *gSeasonUserInfo[1];
__declspec(weak) void *gPlaceRecords[1];
__declspec(weak) void *gModeFormations[1];
__declspec(weak) void *gSeasonFeats[1] __attribute__((aligned(8)));
