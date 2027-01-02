/* LeagueNumberInput, League and LeagueScheduleMatchCard. Code from 0x398330 to 0x39999C of ovl_main. */
#include "common.h"
#include "game/league/league_options_menu_data.h"
#include "game/roster/offset_of.h"
#include "game/league/league_save_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/pitch_result.h"
#include "game/league/league_main_menu.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_schedule.h"
#include "game/league/league_team_entry_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/league/league_number_input_data.h"

/* League Main Match Card: 0x120 bytes. */
#include "game/league/league_main_match_card_data.h"

/* League Schedule Match Card: 0x110 bytes. */
typedef struct LeagueScheduleMatchCard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xDC];
    /* 0E0 */ void *unkE0;
    u8 padE4[0x4];
    /* 0E8 */ void *unkE8;
    /* 0EC */ void *stretchBar;
    /* 0F0 */ void *window;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ u8 padF8[0x4];
    /* 00FC */ void *unkFC;
    /* 0100 */ u8 pad100[0x4];
    /* 0104 */ void *unk104;
    /* 0108 */ u8 pad108[0x4];
    /* 10C */ void *picture;
} LeagueScheduleMatchCard;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void LeagueMainMatchCard_BuildBackground(LeagueMainMatchCard *);
void LeagueMainMatchCard_BuildParts(LeagueMainMatchCard *);
s32 LeagueNumberInput_GetAnswer(void *);
void *LeagueNumberInput_New(void *, s32);
void LeagueNumberInput_Open(u8 *);
void LeagueNumberInput_SetLimits(void *, s32, s32);
void LeagueNumberInput_SetValue(void *, s32);
void *LeagueOptionsMenu_New(void *);
void *LeagueOptionsMenu_NewForSetup(void *);
void LeagueOptionsMenu_SetMode(void *, s32);
u8 League_GetHeadToHeadGameNumber(void);
void *League_GetMatchIndex(void);
void League_GetMatchTeams(s32, s32, s32 *, s32 *);
s32 League_GetSeriesGameNumber(s32, s32);
s32 League_IsOpeningMatch(void);
void League_SetMatchIndex(void *);
void League_StoreMatchScore(void *, void *, s32, s32);
#ifdef __cplusplus
}
#endif
extern u32 lbl_1_data_12A150[];
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddText(void *, s32, u32, s32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);
static inline void fn_398330_inl_a(void *o, T398330_A *p) {
    StretchBar_LoadPictures(o, FILE_league_com, p->a, p->b, p->c);
}
static inline void fn_398330_inl_b(void *o, u32 x, T398330_B *p) {
    Window_AddPicture(o, FILE_league_com, x, FILE_league_main, p->b);
}
static inline void fn_3FF27C_append(LList3FF27C *list, LNode3FF27C *n) {
    n->prev = list->tail;
    n->next = (LNode3FF27C *)&list->first;
    list->tail->next = n;
    list->tail = n;
}
struct Ent3FF138;
static inline struct Ent3FF138 *Find3FF138(struct Obj3FF138 *self, int id) {
    struct Node3FF138 *n = self->head.next;
    if (&self->head == n) n = 0;
    while (1) {
        struct Ent3FF138 *e;
        if (n != 0) e = n->data; else e = 0;
        if (id == e->id) return e;
        if (n != 0) {
            n = n->next;
            if (n == &self->head) n = 0;
        }
        if (n == 0) return 0;
    }
}
/* The block at +4 of S3AEEF4, copied member by member. */
#pragma cplusplus on
static inline char *Find3FEF30(Sel3FEF30 *self, int id) {
    Node3FEF30 *end = (Node3FEF30 *)((char *)self + 4);
    Node3FEF30 *n = self->head;
    if (end == n) {
        n = 0;
    }
    while (n != 0) {
        char *o = n ? n->obj : 0;
        if (id == *(int *)(o + 0xE8)) return o;
        if (n != 0) {
            n = n->next;
            if (n == end) n = 0;
        }
    }
    return 0;
}
static inline LNode3FF2A8 *PopFront3FF2A8(u8 *list) {
    LNode3FF2A8 *node = *(LNode3FF2A8 **)(list + 4);
    if ((u8 *)node == list + 4) {
        node = 0;
    }
    if (node != 0) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = 0;
        node->next = 0;
    }
    return node;
}
#pragma cplusplus reset
static inline BOOL InRange1B1C(s32 v) {
    if (v >= 0x1B && v <= 0x1C) {
        return 1;
    }
    return 0;
}
extern FieldPlay *gField;
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
u32 lbl_1_data_12A150[3] = { 0x40022CCC, 0x40022D14, 0x40022D5C };
u32 lbl_1_data_12A15C = 0x4002F418;
u32 lbl_1_data_12A160 = 0x40022AD4;
u32 lbl_1_data_12A164 = 0x40022B1C;
u32 lbl_1_data_12A168 = 0x40022B64;
u32 lbl_1_data_12A16C = 0x40022BAC;
u32 lbl_1_data_12A170[2] = { 0x400335E0, 0x40035200 };
u32 lbl_1_data_12A178 = 0x400011B0;
u32 lbl_1_data_12A17C = 0x400011A4;
u32 lbl_1_data_12A180 = 0x400011B4;
u32 lbl_1_data_12A188[2] = { 0x400011B8, 0x400011BC };
u32 lbl_1_data_12A190[2] = { 0x40001194, 0x40001198 };
u32 lbl_1_data_12A198[2] = { 0x4000119C, 0x400011A0 };
u32 lbl_1_data_12A1A0[2] = { 0x400011A8, 0x400011AC };
u32 lbl_1_data_12A1A8 = 0x400011D0;
u32 lbl_1_data_12A1B0[2] = { 0x400011C8, 0x400011CC };
u32 lbl_1_data_12A1B8[2] = { 0x400011C4, 0x400011C0 };
u32 lbl_1_data_12A1C0 = 0x4002F24C;
u32 lbl_1_data_12A1C4 = 0x4002F250;
u32 lbl_1_data_12A1C8[2] = { 0x4002F244, 0x4002F248 };
u32 lbl_1_data_12A1D0[2] = { 0x4002F264, 0x4002F268 };
u32 lbl_1_data_12A1D8[2] = { 0x4002F25C, 0x4002F260 };
u32 lbl_1_data_12A1E0[2] = { 0x4002F254, 0x4002F258 };
}
#pragma cplusplus reset
extern int League_IsSeasonKind(void);
extern void NumberText_SetValue(void *, s32, s32, s32);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern MatchState *gMatch;
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off
static inline s32 FindSpentRecord_3EB9E4(void) {
    s32 i;
    if (*(s32 *)(((u8 *)gField) + 0x11C) != 0) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (*(s8 *)(((u8 *)gField) + 0x225E + i * 0xAC) <= 0) {
            return i;
        }
    }
    return gField->runner[3].from <= 0 ? 3 : -1;
}
#pragma pop

extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
static inline void fn_38BB_v10(Obj38BB *self, s32 a, f32 b, f32 c) { self->vf10(a, b, c); }
static inline void fn_38BB_v18(Obj38BB *self, void *a) { self->vf18(a); }
static inline void fn_38BB_v1C(Obj38BB *self) { self->vf1C(); }
static inline s32 fn_38BB_v2C(Obj38BB *self) { return self->vf2C(); }
static inline void fn_38BB_s10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)((char *)p + 0x3340))->vf10(a, b, c); }
static inline void fn_38BB_s18(void *p, void *a) { ((Obj38BB *)((char *)p + 0x3340))->vf18(a); }
static inline void fn_38BB_s1C(void *p) { ((Obj38BB *)((char *)p + 0x3340))->vf1C(); }
static inline s32 fn_38BB_s2C(void *p) { return ((Obj38BB *)((char *)p + 0x3340))->vf2C(); }
static inline void fn_38BA_v10(Obj38BA *self, s32 a) { self->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
static inline void fn_3FD0C4_vdel(Obj3FD0C4 *self) { if (self != 0) self->vf08(1); }
#pragma cplusplus reset
#pragma cplusplus on
extern "C" VCls39890C *LeagueScheduleMatchCard_New(VCls39890C *);
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern void *LeagueScheduleMatchCard_Create(void *);

static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern struct LeagueGame *LeaguePlayoff_GetMatch();
extern void *memset(void *, int, u32);
extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void NumberText_SetAlign(void *, s32);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

typedef struct Unk399408 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk399408;

typedef struct Unk399408Pair {
    Unk399408 e[2];
} Unk399408Pair;

extern void *lbl_1_rodata_28078[];

/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

#pragma push
#pragma optimize_for_size on

#pragma pop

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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LeaguePlayoff_SetMatch(s32, s32, void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 LeagueSettings_GetSeriesLength(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

extern void *League_GetSettings(void);

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_strength_reduction on
#pragma dont_inline on
extern "C" {
void *Picture_AddFromFile(void *, s32, u32, s32); 
void NumberText_SetAlign(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);  
  void NumberText_SetValue(void *, s32, s32, s32);
}
#define P(o) (*(void **)(self + (o)))

#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
}

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off
inline void hideAll_3946F4(S3946F4 *s) { s32 i; u8 *p; for (i = 0, p = (u8 *)s; i < 4; i++, p += 4) { (*(V3946F4 **)(p + 0x4690))->v10(0); } }

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {   }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_12A270[];

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

extern "C" u32 lbl_1_data_12A170[];

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void *lbl_1_data_12A22C[];

#pragma cplusplus on
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

void LeagueMainMatchCard_BuildBackground(LeagueMainMatchCard *self) {
    void *parent;
    s32 i;
    parent = self->unkE0;
    self->stretchBar = StretchBar_New(parent);
    Pane_SetRoot(self->stretchBar, 0);
    StretchBar_SetAxis(self->stretchBar, 0);
    StretchBar_LoadPictures(self->stretchBar, FILE_league_com, lbl_1_data_12A150[0], lbl_1_data_12A150[1], lbl_1_data_12A150[2]);
    StretchBar_SetWidth(self->stretchBar, 284.0f);
    self->window = Window_New(parent);
    Window_SetImmediateDraw(self->window, 0);
    Pane_SetRoot(self->window, 0);
    for (i = 0; i < 2; i++) {
        Window_AddText(self->window, FILE_league_schedule, lbl_1_data_12A15C, FILE_league_main, lbl_1_data_12A188[i]);
    }
    Window_AddPicture(self->window, FILE_league_com, lbl_1_data_12A164, FILE_league_main, lbl_1_data_12A17C);
    Window_AddPicture(self->window, FILE_league_com, lbl_1_data_12A168, FILE_league_main, lbl_1_data_12A1A0[0]);
    Window_AddPicture(self->window, FILE_league_com, lbl_1_data_12A168, FILE_league_main, lbl_1_data_12A1A0[1]);
    Window_FlushBatch(self->window);
}

#pragma use_lmw_stmw on
void LeagueMainMatchCard_BuildParts(LeagueMainMatchCard *self) {
    u32 markIds[3];
    f32 leftPos[4] __attribute__((aligned(16)));
    f32 rightPos[4] __attribute__((aligned(16)));
    f32 iconPos[4] __attribute__((aligned(16)));
    f32 markPos[4] __attribute__((aligned(16)));
    f32 numPos[4] __attribute__((aligned(16)));
    f32 namePos[4] __attribute__((aligned(16)));
    u32 *ids;
    u8 *p;
    void *parent;
    void *markParent;
    u8 *m;
    u32 *markId;
    s32 j;
    u32 *numIds;
    u8 *q;
    u32 *nameIds;
    s32 i;
    s32 k;
    self->picture10C = Picture_AddFromFile(self->unkE4, FILE_league_com, lbl_1_data_12A160, 0);
    Pane_SetRoot(self->picture10C, 0);
    SeasonLayout_GetPicturePosition(leftPos, FILE_league_main, lbl_1_data_12A178);
    Pane_SetPos(self->picture10C, leftPos);
    self->picture110 = Picture_AddFromFile(self->unkE8, FILE_league_com, lbl_1_data_12A16C, 0);
    Pane_SetRoot(self->picture110, 0);
    SeasonLayout_GetPicturePosition(rightPos, FILE_league_main, lbl_1_data_12A180);
    Pane_SetPos(self->picture110, rightPos);
    parent = self->unkE8;
    p = (u8 *)self;
    ids = lbl_1_data_12A1B8;
    for (i = 0; i < 2; i++) {
        *(void **)(p + 0xF4) = NumberText_Create(parent, 0, 0x10);
        Pane_SetRoot(*(void **)(p + 0xF4), 0);
        NumberText_SetAlign(*(void **)(p + 0xF4), 2);
        NumberText_SetColor(*(void **)(p + 0xF4), 3);
        NumberText_SetSpacing(*(void **)(p + 0xF4), -2);
        SeasonLayout_GetPicturePosition(iconPos, FILE_league_main, *ids);
        Pane_SetPos(*(void **)(p + 0xF4), iconPos);
        p += 4;
        ids++;
    }
    markIds[0] = lbl_1_data_12A1A8;
    markIds[1] = lbl_1_data_12A1B0[0];
    markIds[2] = lbl_1_data_12A1B0[1];
    markParent = self->unkE0;
    m = (u8 *)self;
    markId = markIds;
    for (k = 0; k < 3; k++) {
        *(void **)(m + 0x114) = NumberText_Create(markParent, 0, 0x10);
        Pane_SetRoot(*(void **)(m + 0x114), 0);
        NumberText_SetAlign(*(void **)(m + 0x114), 1);
        NumberText_SetColor(*(void **)(m + 0x114), 0);
        NumberText_SetSpacing(*(void **)(m + 0x114), -2);
        SeasonLayout_GetPicturePosition(markPos, FILE_league_main, *markId);
        Pane_SetPos(*(void **)(m + 0x114), markPos);
        m += 4;
        markId++;
    }
    numIds = lbl_1_data_12A190;
    q = (u8 *)self;
    nameIds = lbl_1_data_12A198;
    for (j = 0; j < 2; j++) {
        *(void **)(q + 0x104) = SeasonTeamCell_New(self, 2, 0);
        Pane_SetRoot(*(void **)(q + 0x104), 0);
        SeasonLayout_GetPicturePosition(numPos, FILE_league_main, *numIds);
        Pane_SetPos(*(void **)(q + 0x104), numPos);
        *(void **)(q + 0xFC) = LeagueTeamNamePlate_New(self, 1, 1, 0);
        Pane_SetRoot(*(void **)(q + 0xFC), 0);
        SeasonLayout_GetPicturePosition(namePos, FILE_league_main, *nameIds);
        Pane_SetPos(*(void **)(q + 0xFC), namePos);
        q += 4;
        numIds++;
        nameIds++;
    }
}
#pragma use_lmw_stmw reset

extern void *lbl_1_data_12A1E8[];
void *LeagueScheduleMatchCard_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    LeagueMatchCard_Create(arg0);
    ((LeagueScheduleMatchCard *)arg0)->vtable = ((u8 *)lbl_1_data_12A1E8);
    p[0x10C / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x104 / 4] = 0;
    p[0x108 / 4] = 0;
    return arg0;
}

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on
extern "C" void *LeagueScheduleMatchCard_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        Obj3979C4 *p = ((Obj3979C4 *)((LeagueScheduleMatchCard *)self)->picture);
        ((LeagueScheduleMatchCard *)self)->vtable = ((u8 *)lbl_1_data_12A1E8);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            ((LeagueScheduleMatchCard *)self)->picture = 0;
        }
        p = ((Obj3979C4 *)((LeagueScheduleMatchCard *)self)->stretchBar);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            ((LeagueScheduleMatchCard *)self)->stretchBar = 0;
        }
        p = ((Obj3979C4 *)((LeagueScheduleMatchCard *)self)->window);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            ((LeagueScheduleMatchCard *)self)->window = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueScheduleMatchCard, unkF4));
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueScheduleMatchCard, unkF4)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueScheduleMatchCard, unkFC));
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueScheduleMatchCard, unkFC)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueScheduleMatchCard, unk104));
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueScheduleMatchCard, unk104)) = 0;
            }
        }
        LeagueMatchCard_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" VCls39890C *LeagueScheduleMatchCard_New(VCls39890C *owner) {
    void *object = Memory_New(0x110);
    if (object != 0) {
        object = LeagueScheduleMatchCard_Create(object);
    }
    owner = ((VCls39890C *)object)->vf20((s32)owner, -1);
    owner->vf40();
    return owner;
}
#pragma cplusplus reset

void LeagueScheduleMatchCard_BuildBackground(LeagueScheduleMatchCard *);
void LeagueScheduleMatchCard_BuildParts(LeagueScheduleMatchCard *);
void LeagueScheduleMatchCard_Build(void *arg0) {
    LeagueMatchCard_BuildLayers(arg0);
    LeagueScheduleMatchCard_BuildBackground(arg0);
    LeagueScheduleMatchCard_BuildParts(arg0);
}

extern u32 lbl_1_data_12A150[];
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_AddText(void *, s32, u32, s32, u32);
extern void Window_AddPicture(void *, s32, u32, s32, u32);
void LeagueScheduleMatchCard_BuildBackground(LeagueScheduleMatchCard *self) {
    void *parent;
    s32 i;
    parent = self->unkE0;
    self->stretchBar = StretchBar_New(parent);
    Pane_SetRoot(self->stretchBar, 0);
    StretchBar_SetAxis(self->stretchBar, 0);
    StretchBar_LoadPictures(self->stretchBar, FILE_league_com, lbl_1_data_12A150[0], lbl_1_data_12A150[1], lbl_1_data_12A150[2]);
    StretchBar_SetWidth(self->stretchBar, 229.0f);
    self->window = Window_New(parent);
    Window_SetImmediateDraw(self->window, 0);
    Pane_SetRoot(self->window, 0);
    for (i = 0; i < 2; i++) {
        Window_AddText(self->window, FILE_league_schedule, lbl_1_data_12A15C, FILE_league_schedule, lbl_1_data_12A1C8[i]);
    }
    Window_AddPicture(self->window, FILE_league_com, lbl_1_data_12A160, FILE_league_schedule, lbl_1_data_12A1C0);
    Window_FlushBatch(self->window);
}

#pragma use_lmw_stmw on
void LeagueScheduleMatchCard_BuildParts(LeagueScheduleMatchCard *self) {
    f32 titlePos[4] __attribute__((aligned(16)));
    f32 iconPos[4] __attribute__((aligned(16)));
    f32 numPos[4] __attribute__((aligned(16)));
    f32 namePos[4] __attribute__((aligned(16)));
    u32 *ids;
    u8 *p;
    void *parent;
    s32 j;
    u32 *numIds;
    u8 *q;
    u32 *nameIds;
    s32 i;
    self->picture = Picture_AddFromFile(self->unkE8, FILE_league_com, lbl_1_data_12A16C, 0);
    Pane_SetRoot(self->picture, 0);
    SeasonLayout_GetPicturePosition(titlePos, FILE_league_schedule, lbl_1_data_12A1C4);
    Pane_SetPos(self->picture, titlePos);
    parent = self->unkE8;
    p = (u8 *)self;
    ids = lbl_1_data_12A1E0;
    for (i = 0; i < 2; i++) {
        ((LeagueScheduleMatchCard *)p)->unkF4 = NumberText_Create(parent, 0, 0x10);
        Pane_SetRoot(((LeagueScheduleMatchCard *)p)->unkF4, 0);
        NumberText_SetAlign(((LeagueScheduleMatchCard *)p)->unkF4, 2);
        NumberText_SetColor(((LeagueScheduleMatchCard *)p)->unkF4, 3);
        NumberText_SetSpacing(((LeagueScheduleMatchCard *)p)->unkF4, -2);
        SeasonLayout_GetPicturePosition(iconPos, FILE_league_schedule, *ids);
        Pane_SetPos(((LeagueScheduleMatchCard *)p)->unkF4, iconPos);
        p += 4;
        ids++;
    }
    numIds = lbl_1_data_12A1D0;
    q = (u8 *)self;
    nameIds = lbl_1_data_12A1D8;
    for (j = 0; j < 2; j++) {
        ((LeagueScheduleMatchCard *)q)->unk104 = SeasonTeamCell_New(self, 2, 0);
        Pane_SetRoot(((LeagueScheduleMatchCard *)q)->unk104, 0);
        SeasonLayout_GetPicturePosition(numPos, FILE_league_schedule, *numIds);
        Pane_SetPos(((LeagueScheduleMatchCard *)q)->unk104, numPos);
        ((LeagueScheduleMatchCard *)q)->unkFC = LeagueTeamNamePlate_New(self, 1, 1, 0);
        Pane_SetRoot(((LeagueScheduleMatchCard *)q)->unkFC, 0);
        SeasonLayout_GetPicturePosition(namePos, FILE_league_schedule, *nameIds);
        Pane_SetPos(((LeagueScheduleMatchCard *)q)->unkFC, namePos);
        q += 4;
        numIds++;
        nameIds++;
    }
}
#pragma use_lmw_stmw reset

extern void *gLeagueMatchIndex[];
#pragma dont_inline on
void League_SetMatchIndex(void *arg0) {
    gLeagueMatchIndex[0] = arg0;
}
#pragma dont_inline reset

void* League_GetMatchIndex(void) { return gLeagueMatchIndex[0]; }

extern int fn_1_268A50(void);
s32 fn_1_398C6C(s32 arg0, s32 arg1) {
    Unk3ABC14 tmp = League_GetMatch(arg0, arg1);
    return tmp.f18;
}

void League_GetMatchTeams(s32 arg0, s32 arg1, s32* arg2, s32* arg3) {
    Unk3ABC14 tmp = League_GetMatch(arg0, arg1);
    *arg2 = tmp.f04;
    *arg3 = tmp.f0C;
}

void League_StoreMatchScore(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    extern void LeagueGame_SetScore(LeagueGame *, s32, s32);
    extern void League_MarkMatchPlayed(s32);
    extern void LeagueHeadToHead_AddResult(s32, s32);
    LeagueGame sp;
    Unk3ABC14 tmp;
    tmp = League_GetMatch((s32)arg0, (s32)arg1);
    sp = *(LeagueGame *)&tmp;
    LeagueGame_SetScore(&sp, arg2, arg3);
    League_SetMatch((s32)arg0, (s32)arg1, &sp);
    if (arg2 != arg3) {
        League_MarkMatchPlayed((s32)arg1);
    }
    if (sp.team1 == sp.winner) {
        LeagueHeadToHead_AddResult(sp.team1, sp.team2);
    } else if (sp.team2 == sp.winner) {
        LeagueHeadToHead_AddResult(sp.team2, sp.team1);
    }
}

s32 League_IsOpeningMatch(void) {
    s32 i;

    if (League_IsSeasonKind() == 0) {
        return 0;
    }
    if (League_GetDay() > 0) {
        return 0;
    }
    ModeMatch_Get();
    if (fn_1_268A50() == 0) {
        return 0;
    }
    for (i = 0; i < League_GetMatchesPerDay(); i++) {
        if (League_IsMatchPlayed(i) != 0) {
            return 0;
        }
    }
    return 1;
}

u8 League_GetHeadToHeadGameNumber(void) {
    return League_CountHeadToHeadGames(gMatch->teamData[0].seasonTeam, gMatch->teamData[1].seasonTeam) + 1;
}

s32 League_GetSeriesGameNumber(s32 arg0, s32 arg1) {
    extern u8 LeagueSettings_GetSeriesLength(void *);
    extern u8 *League_GetDayMatches(s32);
    extern void *League_GetSettings(void);
    Unk3ABC14 cur;
    Unk3ABC14 tmp;
    u8 *p;
    s32 j;
    s32 lim;
    s32 count;
    s32 found;
    s32 i;

    if (League_IsSeasonKind() == 0) {
        return 0;
    }
    if (LeagueSettings_GetSeriesLength(League_GetSettings()) <= 1) {
        return 0;
    }
    tmp = League_GetMatch(arg0, arg1);
    cur = tmp;
    j = arg0 - 1;
    lim = j - LeagueSettings_GetSeriesLength(League_GetSettings());
    count = 0;
    for (found = 1; j >= 0 && j >= lim && found != 0; j--) {
        found = 0;
        p = League_GetDayMatches(j);
        for (i = 0; i < League_GetMatchesPerDay(); p += 0x1C, i++) {
            if (cur.f04 == *(s32 *)(p + 4) && cur.f0C == *(s32 *)(p + 0xC)) {
                found = 1;
                count++;
                break;
            }
        }
    }
    return count + 1;
}

void LeaguePlayoff_StoreMatchScore(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern LeagueGame *LeaguePlayoff_GetMatch();
    extern void LeaguePlayoff_SetMatch(s32, s32, void *);
    extern void LeagueGame_SetScore(LeagueGame *, s32, s32);
    LeagueGame sp8;

    sp8 = *LeaguePlayoff_GetMatch();
    LeagueGame_SetScore(&sp8, arg2, arg3);
    LeaguePlayoff_SetMatch(arg0, arg1, &sp8);
    if (arg2 != arg3) {
        LeaguePlayoff_MarkPlayed(arg0, arg1);
    }
}

void LeagueGame_SetScore(LeagueGame *arg0, s32 arg1, s32 arg2) {
    arg0->state = 2;
    arg0->score1 = arg1;
    arg0->score2 = arg2;
    if (arg2 < arg1) {
        arg0->winner = arg0->team1;
    } else if (arg1 < arg2) {
        arg0->winner = arg0->team2;
    } else {
        arg0->winner = 0x2C;
    }
}

#pragma cplusplus on
class VCls1C_399 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32);
};
extern "C" void* LeagueNumberInput_Create(void*);
extern "C" void* LeagueNumberInput_New(void* arg0, s32 arg1) {
    void* p = Memory_New(0x70);
    VCls1C_399 *obj = (VCls1C_399 *)(p ? LeagueNumberInput_Create(p) : p);
    if (obj != 0) {
        obj = (VCls1C_399 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf1C(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

extern void *lbl_1_data_12A300[];
extern void* memset(void*, int, unsigned long);
void* LeagueNumberInput_Create(void* arg0) {
    u8* p = arg0;
    UpdateTask_Create(p);
    ((LeagueNumberInput *)p)->vtable = ((u8 *)lbl_1_data_12A300);
    ((LeagueNumberInput *)p)->unk44 = 1;
    ((LeagueNumberInput *)p)->answer = 0;
    ((LeagueNumberInput *)p)->unk4C = 0;
    ((LeagueNumberInput *)p)->unk50 = 0;
    ((LeagueNumberInput *)p)->unk54 = 1;
    ((LeagueNumberInput *)p)->unk58 = 0;
    ((LeagueNumberInput *)p)->unk5C = 0;
    *(s32 *)&((LeagueNumberInput *)p)->numberText = 0;
    memset((u8 *)&((LeagueNumberInput *)p)->buttonIcon68, 0, 8);
    return p;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LeagueNumberInput_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        ((LeagueNumberInput *)arg0)->vtable = ((u8 *)lbl_1_data_12A300);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((LeagueNumberInput *)arg0)->buttonIcon68 + off) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)&((LeagueNumberInput *)arg0)->buttonIcon68 + off);
                *(VObjDel44E4D4 * *)((u8 *)&((LeagueNumberInput *)arg0)->buttonIcon68 + off) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((LeagueNumberInput *)arg0)->numberText) != 0) {
            delete *(VObjDel44E4D4 **)&((LeagueNumberInput *)arg0)->numberText;
            ((VObjDel44E4D4 *)((LeagueNumberInput *)arg0)->numberText) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueNumberInput *)arg0)->pane) != 0) {
            delete *(VObjDel44E4D4 **)&((LeagueNumberInput *)arg0)->pane;
            ((VObjDel44E4D4 *)((LeagueNumberInput *)arg0)->pane) = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueNumberInput_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void LeagueNumberInput_SetStep(void* arg0, s32 arg1) {
    extern void LeagueNumberInput_CopyStep(s32*, s32*);
    ((LeagueNumberInput *)arg0)->unk44 = arg1;
    {
        Unk399408Pair tbl = (*(Unk399408Pair *)lbl_1_rodata_28078);
        Unk399408 tmp = tbl.e[arg1];
        LeagueNumberInput_CopyStep((s32 *)arg0, (s32 *)&tmp);
    }
}

void LeagueNumberInput_CopyStep(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 *__restrict dst = arg0 + 0x38 / 4;
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

#pragma dont_inline on
void LeagueNumberInput_StepWait(s32* arg0) {
    extern void LeagueNumberInput_SetStep(void*, s32);
    if (arg0[0x11]) {
        LeagueNumberInput_SetStep(arg0, 1);
    }
}
#pragma dont_inline reset
LeagueGame *LeaguePlayoff_GetMatch();
void LeagueGame_SetScore(LeagueGame *arg0, s32 arg1, s32 arg2);

void LeagueNumberInput_StepChange(void* arg0) {
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern void LeagueNumberInput_ChangeValue(void*, s32);
    extern void LeagueNumberInput_Close(void*, s32);
    if (Input_IsUpPressed(0) != 0) {
        LeagueNumberInput_ChangeValue(arg0, 1);
    } else if (Input_IsDownPressed(0) != 0) {
        LeagueNumberInput_ChangeValue(arg0, 0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeagueNumberInput_Close(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueNumberInput_Close(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}

void LeagueNumberInput_ChangeValue(void* arg0, s32 arg1) {
    s32 v = ((LeagueNumberInput *)arg0)->unk50;
    if (arg1 != 0) {
        v += ((LeagueNumberInput *)arg0)->unk54;
    } else {
        v -= ((LeagueNumberInput *)arg0)->unk54;
    }
    if (v < ((LeagueNumberInput *)arg0)->unk5C) {
        v = ((LeagueNumberInput *)arg0)->unk58;
    }
    if (v > ((LeagueNumberInput *)arg0)->unk58) {
        v = ((LeagueNumberInput *)arg0)->unk5C;
    }
    LeagueNumberInput_SetValue(arg0, v);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma cplusplus on
extern "C" void LeagueNumberInput_SetAnswer(void*, s32);
extern "C" void LeagueNumberInput_Open(u8* arg0) {
    u8* p;
    s32 i;
    LeagueNumberInput_SetAnswer(arg0, 0);
    ((LeagueNumberInput *)arg0)->unk4C = ((LeagueNumberInput *)arg0)->unk50;
    p = arg0;
    for (i = 0; i < 2; i++) {
        (*(Obj399564**)(p + 0x68))->v10(1);
        p += 4;
    }
    ((LeagueNumberInput *)arg0)->unk44 = 1;
}
#pragma cplusplus reset
void LeagueNumberInput_SetAnswer(void *arg0, s32 arg1) {
    ((LeagueNumberInput *)arg0)->answer = arg1;
}

#pragma cplusplus on
extern "C" void LeagueNumberInput_SetStep(void*, s32);
extern "C" void LeagueNumberInput_Close(void* arg0, s32 arg1) {
    u8* p;
    s32 i;
    LeagueNumberInput_SetAnswer(arg0, arg1);
    if (LeagueNumberInput_GetAnswer(arg0) == 2) {
        LeagueNumberInput_SetValue(arg0, ((LeagueNumberInput *)arg0)->unk4C);
        ((LeagueNumberInput *)arg0)->unk50 = ((LeagueNumberInput *)arg0)->unk4C;
    }
    p = (u8*)arg0;
    for (i = 0; i < 2; i++) {
        (*(Obj399564**)(p + 0x68))->v10(0);
        p += 4;
    }
    LeagueNumberInput_SetStep(arg0, 0);
}
#pragma cplusplus reset
s32 LeagueNumberInput_GetAnswer(void *arg0) {
    return ((LeagueNumberInput *)arg0)->answer;
}

void LeagueNumberInput_SetValue(void* arg0, s32 arg1) {
    u8* p = arg0;
    if (arg1 < ((LeagueNumberInput *)p)->unk5C) {
        arg1 = ((LeagueNumberInput *)p)->unk5C;
    }
    if (arg1 > ((LeagueNumberInput *)p)->unk58) {
        arg1 = ((LeagueNumberInput *)p)->unk58;
    }
    ((LeagueNumberInput *)p)->unk50 = arg1;
    NumberText_SetValue((void *)(((s32)((LeagueNumberInput *)p)->numberText)), arg1, 1, 0);
}

extern void* LeagueNumberInput_Create(void*);
#pragma push
#pragma dont_inline on
void LeagueNumberInput_SetLimits(void* arg0, s32 arg1, s32 arg2) {
    u8* p = arg0;
    s32 v = ((LeagueNumberInput *)p)->unk50;
    ((LeagueNumberInput *)p)->unk5C = arg2;
    ((LeagueNumberInput *)p)->unk58 = arg1;
    if (v < arg2) {
        LeagueNumberInput_SetValue(p, arg2);
    } else if (v > arg1) {
        LeagueNumberInput_SetValue(p, arg1);
    }
}

extern void LeagueNumberInput_Build();
void LeagueNumberInput_Start(void *arg0) {
    LeagueNumberInput_Build(arg0);
    LeagueNumberInput_Close(arg0, 1);
}

#pragma fp_contract off
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const u32 lbl_1_rodata_28070[2] = { 4, 5 };
__declspec(section ".rodata") void *lbl_1_rodata_28078[6] = {
    0, (void *)-1, (void *)LeagueNumberInput_StepWait, 0, (void *)-1, (void *)LeagueNumberInput_StepChange
};

void LeagueNumberInput_Build(LeagueNumberInput *self, void *arg1) {
    extern void NumberText_SetAlign(void *, s32);
    extern void ButtonIcon_GetSize(void *, f32 *);
    extern const u32 lbl_1_rodata_28070[];
    f32 size[4] __attribute__((aligned(16)));
    s16 w;
    s16 h;
    s32 i;
    void *p;

    self->pane = p = Node_AddChild(arg1);
    self->numberText = p = NumberText_Create(p, 0, 0x10);
    Pane_SetRoot(p, 0);
    NumberText_SetAlign(self->numberText, 2);
    for (i = 0; i < 2; i++) {
        p = Screen_CreateButtonIcon(self->pane, lbl_1_rodata_28070[i]);
        *(void * *)((u8 *)&((LeagueNumberInput *)self)->buttonIcon68 + i * 4) = p;
        Pane_SetRoot(p, 0);
    }
    Math_ClearVec4(size);
    NumberText_GetDigitSize(self->numberText, &w, &h);
    ButtonIcon_GetSize(self->buttonIcon68, size);
    Pane_SetPosXY(self->buttonIcon68, 0.5f * -size[0], 0.5f * (f32)-h - size[1]);
    ButtonIcon_GetSize(self->buttonIcon6C, size);
    Pane_SetPosXY(self->buttonIcon6C, 0.5f * -size[0], 0.5f * (f32)h);
}
#pragma fp_contract reset
void *LeagueOptionsMenu_NewForSetup(void *arg0) {
    void *LeagueOptionsMenu_Create(void *);
    void *p = Memory_New(0x2F40);
    if (p != 0) {
        p = LeagueOptionsMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    LeagueOptionsMenu_SetMode(p, 0);
    return p;
}

void LeagueOptionsMenu_SetMode(void *arg0, s32 arg1) { ((LeagueOptionsMenu *)arg0)->unk2BA8 = arg1; }

void *LeagueOptionsMenu_New(void *arg0) {
    void *LeagueOptionsMenu_Create(void *);
    void *p = Memory_New(0x2F40);
    if (p != 0) {
        p = LeagueOptionsMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    LeagueOptionsMenu_SetMode(p, 1);
    return p;
}
#pragma cplusplus on
extern "C" {  void *memset(void *, int, unsigned long); }

void *lbl_1_data_12A1E8[17] = {
    0, 0, (void *)LeagueScheduleMatchCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueMatchCard_SetMatch, (void *)LeagueScheduleMatchCard_Build
};
void *lbl_1_data_12A22C[17] = {
    0, 0, (void *)LeagueMainMatchCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueMainMatchCard_SetMatch, (void *)LeagueMainMatchCard_Build
};
void *lbl_1_data_12A270[34] = {
    0, 0, (void *)LeagueMatchCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueMatchCard_SetMatch, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * gLeagueMatchIndex[2] = { (void *)0xffffffff, 0 };
void *lbl_1_data_12A300[8] = {
    0, 0, (void *)LeagueNumberInput_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LeagueNumberInput_Update, (void *)UpdateTask_End_4B1C,
    (void *)LeagueNumberInput_Start
};

#pragma cplusplus reset
