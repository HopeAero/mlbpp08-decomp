/* CalendarEventRow and MonthIconHolder. Code from 0x628934 to 0x628ED0 of ovl_main. */
#include "common.h"
#include "game/season/set_level_data.h"
#include "game/season/find_slot_data.h"
#include "game/roster/offset_of.h"
#include "game/season/l612_a14_data.h"
#include "game/roster/player_stats.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/league/league_schedule.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/season/day_simulator.h"
#include "game/season/postseason_and_records.h"
#include "game/season/roster_and_period_stats.h"
#include "game/season/schedule.h"
#include "game/season/schedule_maker.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/calendar_month.h"
#include "game/season/ui/calendar_title.h"
#include "game/season/ui/season_message_panel.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/season/season_dates.h"
#include "game/season/ui/weekly_award_row.h"
#include "game/season/ui/calendar_event_row_data.h"
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
s32 lbl_1_data_155BE8[3] = { 0x40001590, 0x40001548, 0x40001500 };
s32 lbl_1_data_155BF4 = 0x400015D8;
s32 lbl_1_data_155BF8 = 0x400000C0;
s32 lbl_1_data_155BFC[1] = { 0x400000C8 };
s32 lbl_1_data_155C00 = 0x400000C4;
 extern s32 Season_GetShortYear(void);
extern s32 Season_GetDaysInMonth(void *, s32, s32);

/* First and last day of a week of the season calendar. */
static inline s32 WeekStartDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day;
}

static inline s32 WeekEndDay(s32 week) {
    extern s32 Season_GetLastSeasonIndex(void *);
    extern s32 Season_CalcEventDate(void *, s32, s32);
    s32 day;
    s32 base = Season_GetLastSeasonIndex(Season_GetCalendar()) + 8;
    s32 offset = week * 7;
    day = offset + Season_CalcEventDate(Season_GetCalendar(), 2, base) - 6;
    if (day >= Season_CalcEventDate(Season_GetCalendar(), 3, base)) {
        day += 7;
    }
    return day + 6;
}

extern u32 Season_GetToday(void);

#pragma cplusplus on
 /* the season retire candidates */
   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
#pragma cplusplus on
inline void *operator new(unsigned long, void *p) { return p; }
#pragma cplusplus reset
static inline void E62AF7C_init(E62AF7C *e) {
    s32 j;
    for (j = 0; j < 7; j++) {
        e->a[j] = 0x92;
        e->b[j] = 0x2c;
    }
    e->c = 0;
    e->d = 0;
}
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern u8 lbl_1_data_155190[];
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
extern void Pane_SetPos(void *, void *);
extern s32 Season_CalcEventDate(void *, s32, s32);
#pragma cplusplus on
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
#pragma cplusplus reset
extern u16 gPlayerPostseasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern u8 *gPlayerPostseasonStats;
static inline void L60F_AddCap(s32 diff, s32 off, s32 add) {
    struct Bits60F0 *p;
    s32 v;
    s32 sum;
    s32 idx = diff;
    if (idx < 0) {
        idx = 0;
    }
    p = (struct Bits60F0 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * idx + off);
    v = 99;
    sum = add + (s32)p->val;
    if (sum < 99) {
        v = sum;
    }
    p->val = v;
}
static inline void *L612A14_Init(void *p) {
    Pane_Create(p);
    ((L612A14 *)p)->vtable = lbl_1_data_155190;
    ((L612A14 *)p)->unkDC = 0;
    ((L612A14 *)p)->unkE0 = 0;
    return p;
}
static inline u8 fn_1_slot14(void) { return 0x14; }
static inline u8 *fn_1_slotGet(u8 slot, s32 a, s32 b) { u8 s = slot; return Standings_GetDivisionRow((void *)s, a, b); }
static inline void fn_1_62B924_u8(u8 k, s32 a) { Standings_GetLeagueRow((void *)k, a); }
extern const s32 gParkPictureLayouts[38];
extern s32 gParkPictureIds[76];
void MonthIconHolder_Init(int *, int);
void *MonthIconHolder_Destroy(int *, int);
extern void *lbl_1_data_155C10[];
extern void Window_SetImmediateDraw(void *, s32);
#include "unk8003E330.h"
#include "pair.h"

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

static inline u32 get60FB_rec2C(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.saveChances;
}

static inline u32 get60FB_rec28(s32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return ((PlayerPastStats *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff))->month.saves;
}

#pragma dont_inline on

#pragma dont_inline reset

/* One ranked player: id, place and value. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

static inline void SetAnim_6118D8(void *widget, s32 kind, s32 variant) {
    Picture_Load(widget, gParkPictureLayouts[kind], ((s32 (*)[2])gParkPictureIds)[kind][variant]);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);
class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

static inline s32 FindSlot_612178(u8 *self, s32 chara) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (BracketLine_IsTeam(((FindSlot *)self)->unk38[i], chara) != 0) {
            return i;
        }
    }
    return 0;
}
static inline void SetLevel_612178(u8 *self, s32 chara, s32 level) {
    BracketLine_SetLastStretch(((SetLevel *)self)->unk38[FindSlot_612178(self, chara)], level);
}
#pragma cplusplus on
static inline void CallVf20_612178(void *obj, s32 v) {
    ((Obj612178 *)obj)->vf20(v);
}
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma push
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma pop

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
inline void L612AA0_Call(void *o) { ((L612AA0_Obj *)o)->v2(0); }
#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

extern s32 Season_GetLastSeasonIndex(void *);
extern s32 (*fn_1_613134(void))[8];

#pragma dont_inline on

#pragma dont_inline reset

extern s32 (*fn_1_613134(void))[8];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V613D8C { s32 v[4]; } __attribute__((aligned(16)));
extern "C" void NumberText_SetAlign(void *, s32);
#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(0)
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma inline_depth(0)
//

#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus  on
struct Id614BFC { u32 a[4]; } __attribute__((aligned(16)));
extern "C" {
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma inline_depth(0)

#pragma push
#pragma dont_inline on

#pragma pop

#pragma inline_depth reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 G6158DC(void *p) { return ((V6158DC *)p)->vf20(); }
static inline void H6158DC(void *p) { ((U6158DC *)p)->vf10(1); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(8)

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
static inline void addPart6162D8(void *p, void *a) { ((Part6162D8 *)p)->v4(a); }
static inline void showPart6162D8(void *p, s32 a) { ((Part6162D8 *)p)->v2(a); }
#pragma cplusplus reset

#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma function_align 4
#pragma function_align reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
static inline void a617C10(void *o) { ((V617C10 *)o)->v08(); }
static inline void b617C10(void *o, s32 x) { ((V617C10 *)o)->v10(x); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma peephole off
#pragma scheduling reset

#pragma scheduling off
#pragma peephole reset

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

static inline s32 currentTeam619FA8(void) {
    return (s32)Season_GetUserTeam();
}

#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Moves player id to team: to the free-agent pool through Roster_AddFreeAgent, otherwise into the team's
 * slot right after its last one (none when it already has 0x2C). src is the slot to copy (NULL
 * builds a new one). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Swaps the players in teamA's slotA and teamB's slotB (the draft passes the team's count slot and
 * the prospect's free-agent slot, with arg5 = 1). */
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* After a move: level 1 (MLB) for the player if the team's MLB count is below Roster_GetMajorsLimit and the
 * groups hold at least 1 and 9, otherwise level 2 (AAA). The group test reads the moved player's
 * record (id), not the slot's, so every MLB player lands in the same group and the 1-and-9 test
 * never passes: in the shipped game a moved player always ends up in AAA. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Swaps the players in teamA/slotA and teamB/slotB: each slot takes the other's id and data (Roster_GetSlotUniformNumber
 * field), level 2, and the team the player comes from (Roster_SetSlotTeam). */
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Takes the scoreboard down, part by part. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
extern s32 Season_GetShortYear(void);
}
struct Vec62620C { f32 v[4]; Vec62620C() {} } __attribute__((aligned(16)));
static inline void *Make62620C(void *q) { if (q != 0) { q = ((void *(*)(void *))Pane_Create)(q); } return q; }
static inline void *Make62620Cb(void *q) { if (q != 0) { q = ListCursor_Create(q); } return q; }

#undef self
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 L627820_Part(void *arg0)
{
    s32 b;
    s32 a;
    a = CalendarMonth_GetShownMonth(arg0);
    b = Season_GetShortYear();
    return Season_GetDaysInMonth(Season_GetCalendar(), b, a);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *NumberTextHolder_Access(void *);
extern void *WindowHolder_Access(void *);
extern void *MonthIconHolder_Access(void *);
extern void NumberText_SetAlign(void *, s32);
extern s32 Season_CalcWeekday(void *, s32, s32, s32);
extern void CalendarEventRow_ShowDate(u8 *, s32, s32, s32);
extern void CalendarListRow_SetText(void *, void *, s32);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void MonthIconHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
extern "C" s32 lbl_1_data_155C04[];
extern "C" s32 lbl_1_data_155BFC[];
#pragma cplusplus on

extern "C" void CalendarEventRow_Build(u8 *arg0) {
    u8 *p;
    s32 *picture;
    s32 i;
    CalendarListRow_BuildName(arg0);
    WindowHolder_Set(((CalendarEventRow *)arg0)->objEC, Window_New(arg0));
    Window_SetImmediateDraw(WindowHolder_Access(((CalendarEventRow *)arg0)->objEC), 0);
    p = ((CalendarEventRow *)arg0)->objF0;
    picture = lbl_1_data_155C04;
    for (i = 0; i < 3; i++, p += 4, picture++) {
        f32 pos[4] __attribute__((aligned(16)));
        NumberTextHolder_Set(p, NumberText_Create(arg0, 0, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        SeasonLayout_GetPicturePosition(pos, FILE_season_schedule, *picture);
        Pane_SetPos(NumberTextHolder_Access(p), pos);
        ((VObj625740 *)NumberTextHolder_Access(p))->vf10(0);
    }
    MonthIconHolder_Set((VObjDel44E4D4 **)((CalendarEventRow *)arg0)->objFC, (VObjDel44E4D4 *)MonthIcon_New(arg0, 1));
    Pane_SetRoot(MonthIconHolder_Access(((CalendarEventRow *)arg0)->objFC), 0);
    {
        f32 pos[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(pos, FILE_season_schedule, lbl_1_data_155BFC[0]);
        Pane_SetPos(MonthIconHolder_Access(((CalendarEventRow *)arg0)->objFC), pos);
    }
    ((VObj625740 *)MonthIconHolder_Access(((CalendarEventRow *)arg0)->objFC))->vf10(0);
    NumberText_SetSymbol(NumberTextHolder_Access(((CalendarEventRow *)arg0)->objF4), 0xD);
    CalendarListRow_BuildNote(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *WindowHolder_Access(void *);
extern "C" void *MonthIconHolder_Access(void *);
extern "C" void MonthIcon_SetMonth(void *, s32);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void CalendarEventRow_ShowNumbers(void *, void *);
extern "C" s32 lbl_1_data_155BE8[];
#pragma use_lmw_stmw on
extern "C" void CalendarEventRow_ShowMonth(u8 *arg0, void *arg1, s32 arg2, void *arg3) {
    CalendarEventRow_ShowNumbers(arg0, 0);
    Window_Clear(WindowHolder_Access(((CalendarEventRow *)arg0)->objEC));
    Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(CalendarEventRow, objEC)), FILE_season_schedule, lbl_1_data_155BF4, FILE_season_schedule,
        lbl_1_data_155BFC[0]);
    Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(CalendarEventRow, objEC)), FILE_season_schedule, lbl_1_data_155BE8[arg2],
        FILE_season_schedule, lbl_1_data_155C00);
    MonthIcon_SetMonth(MonthIconHolder_Access(((CalendarEventRow *)arg0)->objFC), (s32)arg1);
    ((VObj625740 *)MonthIconHolder_Access(arg0 + OFFSET_OF(CalendarEventRow, objFC)))->vf10(1);
    Window_FlushBatch(WindowHolder_Access(arg0 + OFFSET_OF(CalendarEventRow, objEC)));
    CalendarListRow_ShowNote(arg0);
    CalendarListRow_SetText(arg0, arg3, -1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_1_data_155BF8;
#pragma dont_inline on
extern "C" void CalendarEventRow_ShowDate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 b, a;
    CalendarEventRow_ShowNumbers(arg0, (void *)1);
    Window_Clear(WindowHolder_Access(((CalendarEventRow *)arg0)->objEC));
    NumberText_SetValue(NumberTextHolder_Access(((CalendarEventRow *)arg0)->objF0), arg1, 1, 0);
    NumberText_SetValue(NumberTextHolder_Access(((CalendarEventRow *)arg0)->objF8), arg2, 1, 0);
    a = (s32)WeekdayPicture_GetPictureId(2, arg3);
    b = WeekdayPicture_GetFile();
    Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(CalendarEventRow, objEC)), b, a, FILE_season_schedule, lbl_1_data_155BF8);
    Window_FlushBatch(WindowHolder_Access(arg0 + OFFSET_OF(CalendarEventRow, objEC)));
    if ((s32)Season_GetToday() >= ((CalendarEventRow *)arg0)->unk100) {
        CalendarListRow_ShowNote(arg0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CalendarEventRow_ShowNumbers(void *arg0, void *arg1) {
    u8 *p = ((CalendarEventRow *)arg0)->objF0;
    s32 i;
    for (i = 0; i < 3; i++) {
        ((VObj625740 *)NumberTextHolder_Access(p))->vf10((int)arg1);
        p += 4;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 CalendarEventRow_GetDay(void *arg0) {
    return ((CalendarEventRow *)arg0)->unk100;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 CalendarEventRow_IsAhead(void *arg0) {
    s32 ret = 0;
    if (((CalendarEventRow *)arg0)->unk100 != -1 && ((s32 (*)(void *))CalendarListRow_IsNoteShown)(arg0) == 0) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline reset

void CalendarEventRow_SetDay(void *arg0, s32 arg1, void *arg2) {
    s32 c, a, b;
    ((CalendarEventRow *)arg0)->unk100 = arg1;
    a = Season_GetMonthAt(Season_GetCalendar(), ((CalendarEventRow *)arg0)->unk100);
    b = Season_GetDayOfMonthAt(Season_GetCalendar(), ((CalendarEventRow *)arg0)->unk100);
    c = Season_GetShortYear();
    CalendarEventRow_ShowDate((u8 *)arg0, a, b, Season_CalcWeekday(Season_GetCalendar(), c, a, b));
    CalendarListRow_SetText(arg0, arg2, -1);
}

void MonthIconHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *MonthIconHolder_Destroy(int *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *MonthIconHolder_Get(void *arg0);
extern "C" void *MonthIconHolder_Access(void *arg0) {
    return MonthIconHolder_Get(arg0);
}
extern "C" void *MonthIconHolder_Get(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus on
extern "C" void MonthIconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
s32 lbl_1_data_155C04[3] = { 0x400000b4, 0x400000bc, 0x400000b8 };
void *lbl_1_data_155C10[34] = {
    0, 0, (void *)CalendarEventRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)CalendarEventRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
