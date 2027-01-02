/* MonthlyAwardDisplay, SeasonAnimatedBanner and AwardEntry. Code from 0x579C54 to 0x57B474 of ovl_main. */
#include "common.h"
#include "game/season/ui/match_display_counter_data.h"
#include "game/league/award_entry_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "game/roster/pitch_chart.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/postseason_and_records.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/trade.h"
#include "game/season/ui/match_display_counter.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/scroll_window.h"
#include "game/roster/player_table.h"
#include "game/ui/number_text.h"

/* Monthly Award Display: 0x100 bytes. */
typedef struct MonthlyAwardDisplay {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x23];
    /* 0027 */ u8 unk27;
    /* 0028 */ u8 pad28[0xB4];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 0E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ u8 padFC[0x4];
} MonthlyAwardDisplay;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void AwardEntry_ClearPlayer(void *);
s32 AwardEntry_HasTeam(void *);
void *AwardEntry_InitExtendedEntry(void *);
void *AwardEntry_InitPlayerEntry(void *);
void AwardEntry_LoadPlayerClubDetails(void *, void *);
void MatchDisplayCounter_SetColors(void *, s32, s32);
u32 MonthlyAwardDisplay_IsPitchingAward(u8 *);
void *MonthlyAwardDisplay_New(void *);
void MonthlyAwardDisplay_ShowLeagueWinner(void *, void *, s32, s32);
void MonthlyAwardDisplay_ShowReliever(void *, void *, s32);
void MonthlyAwardDisplay_ShowRookie(void *, void *, s32);
void *SeasonAnimatedBanner_New(void *);
void SeasonRosterNameRow_ShowEmptyRow(void *);
s32 WeeklyAwardDisplay_ShowWinner(u8 *, s32, s32, s32);
void *fn_1_57AD3C(void *);
#ifdef __cplusplus
}
#endif
#define L57B958_DEFINED
#pragma cplusplus on
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete57979C(VObj57979C *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset
extern void *Pane_Create(void *);
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
extern void TimedValue_Create(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *lbl_1_data_14B608[];
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
typedef struct W57B000 { s32 a, b, c; } W57B000;
extern void *lbl_1_data_14B56C[];
extern void *lbl_1_data_14B578[];
struct Obj57AF60 { u8 pad[0xFC]; W57B000 v; };
#pragma cplusplus on
struct V57B000 { virtual void vf08(f32, f32, f32); virtual void vf0C(f32); virtual int vf10(); virtual int vf14(); };
extern "C" V57B000 *SeasonAnimatedPicture_GetTimer(void *);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3A898[];
extern void *lbl_1_data_14B584[];
extern void *lbl_1_data_14B590[];
extern void *lbl_1_data_14B490[];
extern void *PlayerPlate_Create(void *);
extern void *PlayerPlate_Destroy(void *, s32);
extern void SeasonAnimatedPicture_Finish(void *);
extern void *SeasonRosterNameRow_Create(void *);
extern void SeasonPlayerRecord_SetPlayerId(void *, void *);
extern void SeasonAnimatedBanner_ApplyAnimatedScale(void *);
#pragma cplusplus on
struct Ptmf57AF20 { u8 pad[0xFC]; void (Ptmf57AF20::*pmf)(); };
struct V57B094 { virtual void v0(); virtual void vf0C(f32, int); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1C(); virtual void v6(); virtual void v7(); virtual s32 vf28(); };
struct V57A6FC { virtual void vf08(int); };
struct V57A794 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(void *); };
extern "C" V57B094 *SeasonAnimatedPicture_GetFader(void *);
extern "C" V57AC84 *Season_GetMode(void);
#pragma cplusplus reset
extern void *lbl_1_data_14B59C[];
extern void SeasonAnimatedPicture_StartAnimation(void *);
#pragma cplusplus on
struct V57B1A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void vf14(f32); virtual void vf18(void *); };
struct V57B1A0B { virtual void v0(); virtual void v1(); virtual void vf10(s32); };
extern "C" void *SeasonAnimatedPicture_GetPicture(void *);
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
typedef struct S578Rect { S578Pt p, q; } __attribute__((aligned(16))) S578Rect;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
/* list refreshed by RosterEventList_DrawVisibleEvents: eleven visible rows, picture ids in pack 0x6AA */
void MonthIcon_SetMonth(void *, s32);

#pragma cplusplus on
struct V57A264 { virtual void v0(); virtual void v1(); virtual void vf10(int); };
struct V57A264A { virtual void v0(); virtual void v1(); virtual void vf10(); };
#pragma cplusplus reset
extern void *PlayerTable_GetById(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern s32 PackedPlayer_GetOriginIcon(void *);
extern void PlayerPlate_Build(void *);
extern void PlayerPlate_ShowInfo(void *, void *, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void SeasonPlayerRecord_LoadIdentity(void *, void *);
extern void MonthlyAwardDisplay_DrawPitchingFigures(void *, void *);
extern void MonthlyAwardDisplay_DrawBattingFigures(void *, void *);
extern void MonthlyAwardDisplay_ShowWinnerPlate(void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern s32 lbl_1_data_14B2F0[2];
extern void MonthlyAwardDisplay_SetAwardHeading(u8 *, s32, s32);
extern void MonthlyAwardDisplay_SetWinnerVisible(u8 *, int);
extern void *MonthlyAward_GetReliever(void *);
extern void *MonthlyAward_GetRookie(void *, s32);
extern void *MonthlyAward_GetPlayer(void *, s32, s32);
extern void MonthlyAwardDisplay_HideUnavailableMonth(u8 *, s32);
extern void MonthlyAwardDisplay_DrawCategoryWinner(u8 *, s32, u8 *);
extern s32 Season_GetMonth(void *);
#pragma cplusplus on
struct V57A1A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void *Pane_Destroy(void *, s32);
extern s32 MonthlyAwardDisplay_DrawWinnerByRole(void *, s32);
extern void *lbl_1_data_14B348[];
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void PaletteWindow_SetPalette(void *, s32, s32);

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetRoot(void *, s32);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
struct V57A948 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(void *, u8, u8); };
struct V57A948B { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

static inline void *Node576CD8_At(Node576CD8 *node, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return node->items[idx];
}

static inline BOOL List576CD8_IsEnd(List576CD8 *list, u32 i) {
    BOOL end = FALSE;
    if (i == list->count) {
        end = TRUE;
    }
    return end;
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V578864;
#pragma dont_inline off
#pragma auto_inline on
static inline void c_578864(void *o, int a) { ((C578864 *)o)->v3C(a); }

extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *Node_AddChild(void *);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
#pragma fp_contract off
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma auto_inline reset
#pragma dont_inline reset
#undef self
#pragma fp_contract reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void NumberText_SetAlign(void *, s32);
#pragma cplusplus on
struct V578A;
extern "C" V578A *MatchDisplayCounter_Create(void);
#pragma cplusplus reset
void MatchDisplayCounter_SetNumberText(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *Node_AddChild(void *);
extern void PlayerNameCard_PlaceParts(void *, s32, s32 *);
extern void SeasonLayout_GetPictureSpanByPair(void *, s32, u32 *);

/* Initializes the match panel with four number displays and empty child references. */
void *MonthlyAwardDisplay_Create(void *p) {
    O3A *arg0 = (O3A *)p;
    Pane_Create(arg0);
    arg0->vt = (u32 *)((u8 *)lbl_1_data_14B348);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    *(s32 *)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkEC) = 0;
    *(s32 *)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkF0) = 0;
    *(s32 *)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkF4) = 0;
    ((MonthlyAwardDisplay *)arg0)->unkF8 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Destroys the match number panel and releases its child references. */
extern "C" void *MonthlyAwardDisplay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        ((MonthlyAwardDisplay *)arg0)->vtable = (void *)((u8 *)lbl_1_data_14B348);
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkEC + off)) {
                delete *(VObjDel44E4D4 **)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkEC + off);
                *(VObjDel44E4D4 * *)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkEC + off) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkE8)) {
            delete ((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkE8);
            *(VObjDel44E4D4 **)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkE8) = 0;
        }
        if (((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkE4)) {
            delete ((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkE4);
            *(VObjDel44E4D4 **)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkE4) = 0;
        }
        if (((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkE0)) {
            delete ((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkE0);
            *(VObjDel44E4D4 **)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkE0) = 0;
        }
        if (((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkDC)) {
            delete ((VObjDel44E4D4 *)((MonthlyAwardDisplay *)arg0)->unkDC);
            *(VObjDel44E4D4 **)((u8 *)&((MonthlyAwardDisplay *)arg0)->unkDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Allocates and attaches the match number panel to its parent screen. */
extern "C" void *MonthlyAwardDisplay_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = MonthlyAwardDisplay_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Builds the match panel artwork, text window and four aligned numbers. */
#pragma pool_data off
extern "C" void MonthlyAwardDisplay_Build(O3A *arg0) {
    u8 pos[16] __attribute__((aligned(16)));
    u32 *ids = ((u32 *)lbl_1_data_14B2F0);
    void **p;
    s32 i;
    void *obj;
    arg0->f_dc = Node_AddChild(arg0);
    ((V57A264 *)arg0->f_dc)->vf10(0);
    arg0->f_e4 = PaletteWindow_New(arg0->f_dc);
    Pane_SetRoot(arg0->f_e4, 0);
    arg0->f_e8 = PlayerNameCard_New(arg0->f_dc);
    Pane_SetRoot(arg0->f_e8, 0);
    PlayerNameCard_PlaceParts(arg0->f_e8, FILE_season_player_stats, (s32 *)&ids[8]);
    p = (void **)arg0;
    for (i = 0; i < 4; i++) {
        obj = NumberText_Create(arg0->f_dc, 2, 0x10);
        p[0xEC / 4] = obj;
        Pane_SetRoot(obj, 0);
        NumberText_SetAlign(obj, 1);
        NumberText_SetColor(obj, 3);
        NumberText_SetValue(obj, 0, 1, 0);
        p++;
    }
    arg0->f_e0 = Window_New(arg0);
    Pane_SetRoot(arg0->f_e0, 0);
    Window_AddText(arg0->f_e0, FILE_season_player_stats, ids[4], 0, 0);
    ((V57A264 *)arg0->f_e0)->vf10(0);
    SeasonLayout_GetPictureSpanByPair(pos, FILE_season_player_stats, &ids[20]);
    Pane_SetPos(arg0->f_e0, pos);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Displays the monthly relief pitcher award. */
extern "C" void MonthlyAwardDisplay_ShowReliever(void *arg0, void *arg1, s32 arg2) {
    u8 *p = (u8 *)MonthlyAward_GetReliever(arg1);
    s32 n = (s32)Team_GetLeague(*(void **)(p + 0x18));
    if (n == arg2 || arg2 == 2) {
        MonthlyAwardDisplay_DrawCategoryWinner((u8 *)arg0, 0, p);
    } else {
        MonthlyAwardDisplay_SetWinnerVisible((u8 *)arg0, 0);
    }
    MonthlyAwardDisplay_HideUnavailableMonth((u8 *)arg0, (s32)arg1);
}

/* Displays the selected league’s rookie of the month. */
extern "C" void MonthlyAwardDisplay_ShowRookie(void *arg0, void *arg1, s32 arg2) {
    MonthlyAwardDisplay_DrawWinnerByRole(arg0, (s32)MonthlyAward_GetRookie(arg1, arg2));
    MonthlyAwardDisplay_HideUnavailableMonth((u8 *)arg0, (s32)arg1);
}

/* Displays the selected league’s monthly batting or pitching winner. */
extern "C" void MonthlyAwardDisplay_ShowLeagueWinner(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    MonthlyAwardDisplay_DrawCategoryWinner((u8 *)arg0, arg2, (u8 *)MonthlyAward_GetPlayer(arg1, arg2, arg3));
    MonthlyAwardDisplay_HideUnavailableMonth((u8 *)arg0, (s32)arg1);
}

extern void MonthlyAwardDisplay_HideUnavailableMonth(u8 *, void *);
/* Hides the award display when the selected month is too recent. */
extern "C" void MonthlyAwardDisplay_HideUnavailableMonth(u8 *arg0, s32 arg1) {
    s32 n = Season_GetMonth(Season_GetCalendar());
    if (n >= 4 && arg1 >= n - 4) {
        (((V57A1A4 *)((MonthlyAwardDisplay *)arg0)->unkE0))->vf10(0);
    }
}

typedef struct WeeklyAwardDisplay {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ V57A1A4 *unkE0;
} WeeklyAwardDisplay;
#pragma cplusplus on
/* Shows a weekly award winner and the award's week. */
extern "C" s32 WeeklyAwardDisplay_ShowWinner(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = MonthlyAwardDisplay_DrawWinnerByRole(arg0, WeeklyAward_Get(arg1, arg2, arg3));
    if (r == 0 && arg2 == 1) {
        (((WeeklyAwardDisplay *)arg0)->unkE0)->vf10(0);
    }
    s32 n = WeeklyAward_GetWeekNumber();
    if (arg1 >= n || n == 0x19) {
        (((WeeklyAwardDisplay *)arg0)->unkE0)->vf10(0);
    }
    return r;
}
#pragma cplusplus reset
/* Shows or hides the award’s winner details. */
extern "C" void MonthlyAwardDisplay_SetWinnerVisible(u8 *arg0, int arg1) {
    (((V57A264A *)((MonthlyAwardDisplay *)arg0)->unkDC))->vf10();
    (((V57A264 *)((MonthlyAwardDisplay *)arg0)->unkE0))->vf10(arg1 == 0);
}

/* Shows the winner’s details and figures for the chosen category. */
extern "C" void MonthlyAwardDisplay_DrawCategoryWinner(u8 *arg0, s32 arg1, u8 *arg2) {
    if (AwardEntry_HasTeam(arg2) == 0) {
        MonthlyAwardDisplay_SetWinnerVisible(arg0, 0);
    } else {
        MonthlyAwardDisplay_SetWinnerVisible(arg0, 1);
        MonthlyAwardDisplay_SetAwardHeading(arg0, arg1, (s32)Team_GetLeague(*(void **)(arg2 + 0x18)));
        if (arg1 == 0) {
            MonthlyAwardDisplay_DrawPitchingFigures(arg0, arg2);
        } else if (arg1 == 1) {
            MonthlyAwardDisplay_DrawBattingFigures(arg0, arg2);
        }
        ((void (*)(void *, void *))MonthlyAwardDisplay_ShowWinnerPlate)(arg0, arg2);
    }
}

/* Draws the winner using the figures for a batter or pitcher. */
extern "C" s32 MonthlyAwardDisplay_DrawWinnerByRole(void *a0, s32 a1) {
    s32 n;
    u8 *arg1 = (u8 *)a1;
    u8 *arg0 = (u8 *)a0;
    if (AwardEntry_HasTeam(arg1) == 0) {
        MonthlyAwardDisplay_SetWinnerVisible(arg0, 0);
        return 0;
    }
    MonthlyAwardDisplay_SetWinnerVisible(arg0, 1);
    n = MonthlyAwardDisplay_IsPitchingAward(arg1) == 0;
    MonthlyAwardDisplay_SetAwardHeading(arg0, n, (s32)Team_GetLeague(*(void **)(arg1 + 0x18)));
    if (MonthlyAwardDisplay_IsPitchingAward(arg1) != 0) {
        MonthlyAwardDisplay_DrawPitchingFigures(arg0, arg1);
    } else {
        MonthlyAwardDisplay_DrawBattingFigures(arg0, arg1);
    }
    ((void (*)(void *, void *))MonthlyAwardDisplay_ShowWinnerPlate)(arg0, arg1);
    return 1;
}

/* Checks whether the award uses pitching figures. */
extern "C" u32 MonthlyAwardDisplay_IsPitchingAward(u8 *arg0) {
    return (((MonthlyAwardDisplay *)arg0)->unk27 >> 7) & 1;
}

extern "C" void NumberText_SetEra(void *, u16, s32);
extern s32 lbl_1_data_14B320[];
#pragma cplusplus on
/* Shows the pitching figures on the award card. */
void MonthlyAwardDisplay_DrawPitchingFigures(void *__restrict arg0, void *__restrict arg1) {
    f32 tmp[4] __attribute__((aligned(16)));
    s32 *t;
    s32 i;
    register u8 *p;
    u8 *q;
    p = (u8 *)arg0;
    q = (u8 *)arg1;
    NumberText_SetEra(((MonthlyAwardDisplay *)p)->unkEC, *(u16 *)(q + 0x1E), 0);
    NumberText_SetValue(((MonthlyAwardDisplay *)p)->unkF0, *(u16 *)(q + 0x20), 1, 0);
    NumberText_SetValue(((MonthlyAwardDisplay *)p)->unkF4, *(u16 *)(q + 0x22), 1, 0);
    NumberText_SetValue(*(void **)((u8 *)&((MonthlyAwardDisplay *)p)->unkF8), *(u16 *)(q + 0x24), 1, 0);
    t = lbl_1_data_14B320;
    for (i = 0; i < 4; i++) {
        SeasonLayout_GetPicturePosition(tmp, FILE_season_player_stats, *t);
        Pane_SetPos(((MonthlyAwardDisplay *)p)->unkEC, tmp);
        t++;
        p += 4;
    }
}
#pragma cplusplus reset
/* Shows the batting figures on the award card. */
extern "C" void MonthlyAwardDisplay_DrawBattingFigures(void *__restrict arg0, void *__restrict arg1) {
    f32 tmp[4] __attribute__((aligned(16)));
    s32 *t;
    s32 i;
    u8 *p;
    u8 *q;
    p = (u8 *)arg0;
    q = (u8 *)arg1;
    NumberText_SetAverage(((MonthlyAwardDisplay *)p)->unkEC, *(u16 *)(q + 0x1E), 0);
    NumberText_SetValue(((MonthlyAwardDisplay *)p)->unkF0, *(u16 *)(q + 0x20), 1, 0);
    NumberText_SetValue(((MonthlyAwardDisplay *)p)->unkF4, *(u16 *)(q + 0x22), 1, 0);
    (*(V57A1A4 **)((u8 *)&((MonthlyAwardDisplay *)p)->unkF8))->vf10(0);
    t = lbl_1_data_14B320 + 4;
    for (i = 0; (short)i < 3; i++) {
        SeasonLayout_GetPicturePosition(tmp, FILE_season_player_stats, *t);
        Pane_SetPos(((MonthlyAwardDisplay *)p)->unkEC, tmp);
        p += 4;
        t++;
    }
}
#pragma cplusplus reset

void PlayerNameCard_ShowRecordWithPosition(void *);
void MonthlyAwardDisplay_ShowWinnerPlate(void* arg0) {
    PlayerNameCard_ShowRecordWithPosition(((MonthlyAwardDisplay *)arg0)->unkE8);
}

s32 lbl_1_data_14B2F0[2] = { 0x40000EB8, 0x40000E70 };
s32 closeIds_14B2F8_14B2F8[4] = { 0x400018E0, 0x40001790, 0x4000194C, 0 };
s32 textIds_14B308_14B308[6] = {
    0x40092D40, 0x40041BC0, 0x400000EC, 0x400000F0, 0x400000F4, 0,
};
/* Changes the heading for the award’s league and category. */
void MonthlyAwardDisplay_SetAwardHeading(u8 *arg0, s32 arg1, s32 arg2) {
    Window_AddPicture(((MonthlyAwardDisplay *)arg0)->unkE4, FILE_season_player_stats, lbl_1_data_14B2F0[arg1], 0, 0);
    PaletteWindow_SetPalette(((MonthlyAwardDisplay *)arg0)->unkE4, FILE_season_player_stats, textIds_14B308_14B308[arg2]);
    Window_AddText(((MonthlyAwardDisplay *)arg0)->unkE4, FILE_season_player_stats, closeIds_14B2F8_14B2F8[arg1], 0, 0);
}

typedef struct SeasonRosterNameRow {
    /* 0000 */ u8 pad0[0x3E8];
    /* 03E8 */ s32 unk3E8;
} SeasonRosterNameRow;
#pragma dont_inline on
/* Prepares a roster row for displaying a player’s name. */
void *SeasonRosterNameRow_Create(void *arg0) {
    PlayerPlate_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_14B490);
    ((SeasonRosterNameRow *)arg0)->unk3E8 = 0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Disposes of the roster row and its extra display. */
extern "C" void *SeasonRosterNameRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        V57A6FC *obj = *(V57A6FC **)((u8 *)&((SeasonRosterNameRow *)arg0)->unk3E8);
        *(void **)arg0 = ((u32 *)lbl_1_data_14B490);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)&((SeasonRosterNameRow *)arg0)->unk3E8) = 0;
        }
        PlayerPlate_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds a player name row to a roster list. */
extern "C" void *SeasonRosterNameRow_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x3F0);
    if (obj != 0) {
        obj = SeasonRosterNameRow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((V57A794 *)obj)->vf3c(arg1);
    }
    return obj;
}
#pragma cplusplus reset

/* Prepares the roster row’s initial name style. */
void SeasonRosterNameRow_InitNameStyle(void *arg0) {
    PlayerPlate_Build(arg0);
    PlayerPlate_ShowInfo(arg0, 0, 0, 6);
}

#pragma cplusplus on
struct V57A85C { virtual void v0(); virtual void v1(); virtual void vf10(int); };
extern "C" s32 Node_IsVisible(void *);
extern "C" V57A85C *Picture_AddEmpty(void);
/* Creates the initially hidden picture beside the player name. */
extern "C" void SeasonRosterNameRow_BuildExtraPicture(void *arg0) {
    V57A85C *p = Picture_AddEmpty();
    *(V57A85C **)((u8 *)&((SeasonRosterNameRow *)arg0)->unk3E8) = p;
    p->vf10(0);
}
typedef struct RecordPlayerFace {
    /* 0000 */ u8 pad0[0x3E8];
    /* 03E8 */ void *unk3E8;
} RecordPlayerFace;
/* Shows the record holder's face when player or fallback artwork is available. */
extern "C" void RecordPlayerFace_ShowPlayer(void *arg0, u16 *arg1) {
    V57A85C *p = (V57A85C *)arg0;
    if (arg1[0] == 0xFFFF && Node_IsVisible(((RecordPlayerFace *)arg0)->unk3E8) == 0) {
        p->vf10(0);
    } else {
        p->vf10(1);
        PlayerPlate_ShowInfo(arg0, arg1, ((u8 *)arg1)[0x14], ((u8 *)arg1)[0x15]);
    }
}
/* Shows the row style used when there is no player. */
extern "C" void SeasonRosterNameRow_ShowEmptyRow(void *arg0) {
    PlayerPlate_ShowInfo(arg0, 0, 0x11, 6);
}

#pragma cplusplus on
extern "C" s32 lbl_1_data_14B3D0[];
/* Fills the record holder's portrait or shows the fallback club artwork. */
extern "C" void RecordPlayerFace_ShowRecordHolder(void *arg0, u8 *arg1) {
    if (fn_1_61B3A8(arg1) != 0) {
        ((V57A948 *)arg0)->vf4C(0, arg1[0x28], arg1[0x29]);
        Picture_Load(((RecordPlayerFace *)arg0)->unk3E8, FILE_season_name_plate,
            lbl_1_data_14B3D0[((s32)((*(s32 *)(arg1 + 0x28) << 20) & 0xFF800000)) >> 24]);
        (((V57A948B *)((RecordPlayerFace *)arg0)->unk3E8))->vf10(1);
    } else {
        ((V57A948 *)arg0)->vf4C(arg1 + 4, arg1[0x28], arg1[0x29]);
        (((V57A948B *)((RecordPlayerFace *)arg0)->unk3E8))->vf10(0);
    }
}
#pragma cplusplus reset

/* Initializes a blank player identity record with invalid IDs. */
extern "C" void *SeasonPlayerRecord_InitBlank(void *arg0) {
    ((u8 *)arg0)[0x14] = 0;
    ((u8 *)arg0)[0x15] = 0;
    memset(arg0, 0xFFFF, 0x14);
    return arg0;
}

typedef struct SeasonPlayerRecord {
    /* 0000 */ u8 pad0[0x14];
    /* 0014 */ u8 unk14;
    /* 0015 */ u8 unk15;
    /* 0016 */ u8 pad16[0x8];
    /* 001E */ u16 unk1E;
} SeasonPlayerRecord;
/* Copies identity and appearance fields from the player table. */
void SeasonPlayerRecord_LoadIdentity(void *arg0, void *arg1) {
    void *a = PlayerTable_GetById(arg1);
    memcpy(arg0, PlayerTable_GetSavedName(arg1), 0x14);
    ((SeasonPlayerRecord *)arg0)->unk14 = PackedPlayer_GetPlateBack(a);
    ((SeasonPlayerRecord *)arg0)->unk15 = PackedPlayer_GetOriginIcon(a);
}

#pragma cplusplus reset
void SeasonPlayerRecord_MarkCleared(u8 *arg0) {
    ((SeasonPlayerRecord *)arg0)->unk15 = 2;
}

int SeasonPlayerRecord_IsMarkedCleared(u8 *arg0) {
    return ((SeasonPlayerRecord *)arg0)->unk15 == 2;
}

#pragma dont_inline on
/* Prepares an entry with no team assigned. */
void *AwardEntry_InitTeamEntry(void *arg0) {
    SeasonPlayerRecord_InitBlank(arg0);
    *(s32 *)&((AwardEntry *)arg0)->unk18 = 0x2C;
    return arg0;
}

/* Loads a player’s display name and team for the entry. */
void AwardEntry_LoadPlayerAndTeam(void *arg0, void *arg1) {
    *(void * *)&((AwardEntry *)arg0)->unk18 = Season_GetMode()->vf24(arg1);
    SeasonPlayerRecord_LoadIdentity(arg0, arg1);
}

/* Checks whether the entry belongs to a team. */
s32 AwardEntry_HasTeam(void *arg0) {
    return *(s32 *)&((AwardEntry *)arg0)->unk18 != 0x2c;
}

#pragma dont_inline on
/* Prepares an empty player award entry. */
void *AwardEntry_InitPlayerEntry(void *arg0) {
    AwardEntry_InitTeamEntry(arg0);
    ((AwardEntry *)arg0)->unk1C = 0;
    ((AwardEntry *)arg0)->unk1E = 0;
    return arg0;
}

#pragma dont_inline on
/* Stores the player ID and populates the associated record. */
void SeasonPlayerRecord_SetPlayerId(void *arg0, void *arg1) {
    ((SeasonPlayerRecord *)arg0)->unk1E = (u16)arg1;
    AwardEntry_LoadPlayerAndTeam(arg0, (void *)(u16)arg1);
}
typedef struct SeasonAwardEntry {
    /* 0000 */ u8 pad0[0x1E];
    /* 001E */ u8 obj1E[0x4];
} SeasonAwardEntry;
/* Checks whether this award entry belongs to a given player. */
s32 SeasonAwardEntry_IsForPlayer(void *arg0, s32 arg1) {
    return *(u16 *)((SeasonAwardEntry *)arg0)->obj1E == arg1;
}

/* Clears the player from the entry. */
void AwardEntry_ClearPlayer(void *arg0) {
    SeasonPlayerRecord_MarkCleared(arg0);
    ((AwardEntry *)arg0)->unk1E = 0;
}

/* Prepares an award entry with its extra club fields cleared. */
void *AwardEntry_InitExtendedEntry(void *arg0) {
    AwardEntry_InitPlayerEntry(arg0);
    *(u8 *)((char *)arg0 + 0x20) = 0;
    *(u8 *)((char *)arg0 + 0x21) = 0;
    *(u8 *)((char *)arg0 + 0x22) = 0;
    return arg0;
}

#pragma dont_inline reset

#pragma cplusplus on
/* Loads the extra club details alongside the player’s identity. */
extern "C" void AwardEntry_LoadPlayerClubDetails(void *arg0, void *arg1) {
    Season_GetMode()->vf34((u8 *)&((AwardEntry *)arg0)->unk20, (u8 *)arg0 + 0x21, (u8 *)&((AwardEntry *)arg0)->unk22);
    SeasonPlayerRecord_SetPlayerId(arg0, arg1);
}
#pragma cplusplus reset

extern void *SeasonAnimatedPicture_Init(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern void SeasonFloatEffect_Build(void);
extern void *SeasonFloatEffect_Create(void *);
extern void *lbl_1_data_14B5A8[];
extern void *lbl_1_data_14B560[];
extern u32 lbl_1_data_14B4E8[2];
extern u32 lbl_1_data_14B4E0[2];
extern void *lbl_1_data_14B4F0[];
#pragma cplusplus on
struct V4C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void vf4c(); };
#pragma cplusplus reset
extern void *SeasonFloatEffect_Destroy(void *, s32);
s32 fn_1_57ACE4(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonFloatEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_57AD3C(void *arg0) {
    V4C *p = (V4C *)Memory_New(0x110);
    if (p != 0) {
        SeasonFloatEffect_Create(p);
        *(void **)p = ((u32 *)lbl_1_data_14B4F0);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf4c();
    }
    return p;
}
#pragma cplusplus reset
void fn_1_57ADBC(void) {
    SeasonFloatEffect_Build();
}

void fn_1_57ADC0(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, FILE_season_parts_character_effect, lbl_1_data_14B4E0[0],
        lbl_1_data_14B4E8[*(s32 *)((u8 *)arg0 + 0xF4)]);
}

typedef struct SeasonAnimatedBanner {
    /* 0000 */ void *vtable;
} SeasonAnimatedBanner;
#pragma dont_inline on
/* Initializes the animated banner with its default phase. */
void *SeasonAnimatedBanner_Create(void *arg0) {
    SeasonAnimatedPicture_Init(arg0);
    ((SeasonAnimatedBanner *)arg0)->vtable = ((u32 *)lbl_1_data_14B5A8);
    *(struct Rod12 *)((u8 *)arg0 + 0xFC) = *(struct Rod12 *)((u32 *)lbl_1_data_14B560);
    return arg0;
}
#pragma dont_inline reset

extern void *SeasonAnimatedPicture_Destroy(void *, s32);
/* Destroys the animated banner. */
s32 SeasonAnimatedBanner_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonAnimatedPicture_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Creates and attaches the animated banner to its screen. */
extern "C" void *SeasonAnimatedBanner_New(void *arg0) {
    V4C *p = (V4C *)Memory_New(0x110);
    if (p != 0) {
        p = (V4C *)SeasonAnimatedBanner_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf4c();
    }
    return p;
}
#pragma cplusplus reset

/* Creates the banner picture and animation controls. */
void SeasonAnimatedBanner_Build(void *arg0) {
    SeasonAnimatedPicture_Build(arg0, FILE_season_parts_character_effect, 0, 0);
}

void fn_1_57AF1C(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
/* Updates the banner and runs the active animation phase. */
extern "C" void SeasonAnimatedBanner_Update(Ptmf57AF20 *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset
void SeasonAnimatedBanner_StepIdle(void) {
}

#pragma cplusplus on
__declspec(section ".rodata") static f32 lbl_1_rodata_3A888[4] = { 5.0f, 1.2f, 1.0f, 4.0f };
extern "C" void SeasonAnimatedBanner_StepGrow(void *arg0) {
    SeasonAnimatedPicture_GetTimer(arg0)->vf10();
    SeasonAnimatedBanner_ApplyAnimatedScale(arg0);
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf14() == 0) {
        SeasonAnimatedPicture_GetTimer(arg0)->vf0C(lbl_1_rodata_3A888[0]);
        ((Obj57AF60 *)arg0)->v = (*(W57B000 *)lbl_1_data_14B56C);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonAnimatedBanner_StepHold(void *arg0) {
    f32 *c = lbl_1_rodata_3A888;
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf10() == 0) {
        SeasonAnimatedPicture_GetTimer(arg0)->vf08(c[1], c[2], c[3]);
        *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B578);
    }
}

#pragma cplusplus on
extern "C" void SeasonAnimatedBanner_StepShrink(void *arg0) {
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf10() == 0) {
        SeasonAnimatedPicture_GetFader(arg0)->vf0C((*(const f32 *)lbl_1_rodata_3A898), 8);
        *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B584);
    }
    SeasonAnimatedBanner_ApplyAnimatedScale(arg0);
}

#pragma cplusplus on
extern "C" void SeasonAnimatedBanner_StepFadeOut(void *arg0) {
    SeasonAnimatedPicture_GetFader(arg0)->vf1C();
    if (SeasonAnimatedPicture_GetFader(arg0)->vf28() == 0) {
        *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B590);
        SeasonAnimatedPicture_Finish(arg0);
    }
}

#pragma cplusplus on
/* Shows the banner picture and starts its animation effects. */
extern "C" void SeasonAnimatedBanner_StartAnimation(void *arg0) {
    u8 *c = (u8 *)lbl_1_rodata_3A888;
    SeasonAnimatedPicture_StartAnimation(arg0);
    ((V57B1A0B *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    SeasonAnimatedPicture_GetTimer(arg0)->vf08(*(f32 *)(c + 8), *(f32 *)(c + 4), *(f32 *)(c + 0x14));
    ((V57B1A0 *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((V57B1A0 *)SeasonAnimatedPicture_GetFader(arg0))->vf14(*(f32 *)(c + 8));
    SeasonAnimatedBanner_ApplyAnimatedScale(arg0);
    *(W57B000 *)((u8 *)arg0 + 0xFC) = (*(W57B000 *)lbl_1_data_14B59C);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 TimedValue_GetCurrentValue(void *);
extern void Pane_SetScaleXY(void *, f32, f32);
/* Applies the current animation scale to both axes of the banner picture. */
void SeasonAnimatedBanner_ApplyAnimatedScale(void *arg0) {
    f32 f;
    f = TimedValue_GetCurrentValue((void *)SeasonAnimatedPicture_GetTimer(arg0));
    Pane_SetScaleXY((void *)SeasonAnimatedPicture_GetPicture(arg0), f, f);
}

extern s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern s32 lbl_1_data_14B558[];
extern s32 lbl_1_data_14B550[];
/* Selects banner artwork and placement for the current display type. */
void SeasonAnimatedBanner_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, FILE_season_parts_character_effect,
        lbl_1_data_14B550[SeasonAnimatedPicture_GetPlaceIndex(arg0)],
        lbl_1_data_14B558[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}

#pragma dont_inline on
/* Initializes the counter with a zero value and a step of one. */
void *MatchDisplayCounter_Init(void *arg0) {
    TimedValue_Create(arg0);
    ((MatchDisplayCounter *)arg0)->vtable = ((u8 *)lbl_1_data_14B608);
    ((MatchDisplayCounter *)arg0)->unk18 = 0;
    ((MatchDisplayCounter *)arg0)->unk1C = 0;
    ((MatchDisplayCounter *)arg0)->unk20 = 1;
    ((MatchDisplayCounter *)arg0)->unk24 = 0;
    ((MatchDisplayCounter *)arg0)->unk28 = 0;
    return arg0;
}
#pragma dont_inline reset

extern s32 TimedValue_Destroy(s32, s32);
/* Destroys the match display counter. */
s32 MatchDisplayCounter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TimedValue_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *MatchDisplayCounter_Init(void *);
extern void *MatchDisplayCounter_Init(void *);
#pragma cplusplus on
/* Allocates and starts a match display counter. */
extern "C" V578A *MatchDisplayCounter_Create(void) {
    V578A *p = (V578A *)Memory_New(0x2C);
    if (p != 0) {
        p = (V578A *)MatchDisplayCounter_Init(p);
    }
    if (p != 0) {
        p->vf1c();
    }
    return p;
}
#pragma cplusplus reset

extern void TimedValue_Start(void *, f32, f32, f32);
void fn_1_57B45C(void) {
}

/* Stores the range and step used by the match display counter. */
void MatchDisplayCounter_SetColors(void *arg0, s32 arg1, s32 arg2) {
    ((MatchDisplayCounter *)arg0)->unk1C = arg1;
    ((MatchDisplayCounter *)arg0)->unk20 = arg2;
}

void MatchDisplayCounter_SetNumberText(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((MatchDisplayCounter *)arg0)->unk18 = arg1;
}

extern s32 PlayerPlate_ShowPackedPlayer(u8 *);
extern s32 PlayerPlate_ShowPlayer(u8 *);
extern void TimedValue_StartTimer(void *, f32);
extern void SeasonAnimatedPicture_Draw(void *);
extern void SeasonFloatEffect_UpdateIdle(void *);
extern void SeasonFloatEffect_Update(void *);
extern void SeasonFloatEffect_StartAnimation(void *);
extern s32 Pane_TryCast(s32, void *, s32 *);
extern void Pane_GetLocalRect(f32 *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
extern void Pane_ClearChanged(void *);
extern void Pane_StartClip(void *);
extern void Pane_EndClip(void *);
const f32 lbl_1_rodata_3A898[2] = { 0.0f, 3.0f };
s32 lbl_1_data_14B320[10] = {
    0x400000e0, 0x400000e8, 0x400000e4, 0x400000dc, 0x400000d8, 0x400000d4, 0x400000d0, 0, 0x400000f8, 0x40000138
};
void *lbl_1_data_14B348[34] = {
    0, 0, (void *)MonthlyAwardDisplay_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)MonthlyAwardDisplay_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_14B3D0[48] = {
    0x400011a8, 0x40000c50, 0x400011f0, 0x40001088, 0x40001358, 0x40000e00, 0x40000f68, 0x40000b78, 0x40000c08,
    0x40000fb0, 0x40000c98, 0x40000a58, 0x40001310, 0x40000e90, 0x40000ed8, 0x40001118, 0x400013e8, 0x40000d28,
    0x40000ce0, 0x40000db8, 0x40000aa0, 0x40001238, 0x40001040, 0x400013a0, 0x40000d70, 0x400010d0, 0x40000ae8,
    0x40000bc0, 0x40000ff8, 0x40001160, 0x40000f20, 0x400012c8, 0x40000e48, 0x40000b30, 0x40001280, 0x40001430,
    0x40001478, 0x400014c0, 0x40001508, 0x40001550, 0x40001598, 0x400015e0, 0x40001628, 0x40001670, 0x400016b8,
    0x40001700, 0x40001748, 0x40001790
};
void *lbl_1_data_14B490[20] = {
    0, 0, (void *)SeasonRosterNameRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)SeasonRosterNameRow_InitNameStyle, (void *)SeasonRosterNameRow_BuildExtraPicture,
    (void *)PlayerPlate_ShowPlayer, (void *)PlayerPlate_ShowPackedPlayer, (void *)PlayerPlate_ShowInfo
};
u32 lbl_1_data_14B4E0[2] = { 0x400004cc, 0 };
u32 lbl_1_data_14B4E8[2] = { 0x40000044, 0x40000054 };
void *lbl_1_data_14B4F0[24] = {
    0, 0, (void *)fn_1_57ACE4, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFloatEffect_UpdateIdle, (void *)SeasonFloatEffect_Update,
    (void *)SeasonFloatEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)fn_1_57ADBC, (void *)SeasonAnimatedPicture_Build,
    (void *)fn_1_57ADC0, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
s32 lbl_1_data_14B550[2] = { 0x4000067c, 0x400006c4 };
s32 lbl_1_data_14B558[2] = { 0x40000044, 0x40000054 };
void *lbl_1_data_14B560[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepIdle };
void *lbl_1_data_14B56C[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepHold };
void *lbl_1_data_14B578[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepShrink };
void *lbl_1_data_14B584[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepFadeOut };
void *lbl_1_data_14B590[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepIdle };
void *lbl_1_data_14B59C[3] = { 0, (void *)0xffffffff, (void *)SeasonAnimatedBanner_StepGrow };
void *lbl_1_data_14B5A8[24] = {
    0, 0, (void *)SeasonAnimatedBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_57AF1C,
    (void *)SeasonAnimatedBanner_Update, (void *)SeasonAnimatedBanner_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying,
    (void *)SeasonAnimatedBanner_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonAnimatedBanner_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
void *lbl_1_data_14B608[8] = {
    0, 0, (void *)TimedValue_Start, (void *)TimedValue_StartTimer, (void *)MatchDisplayCounter_Advance, (void *)MatchDisplayCounter_IsRunning,
    (void *)MatchDisplayCounter_Destroy, (void *)fn_1_57B45C
};
