/* ExpansionPositionList, ExpansionCountryList and ExpansionGradeList. Code from 0x683AB8 to 0x685400 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/edit/looks_editor.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_practice_data.h"
#include "game/season/ui/player_rating_display.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/season/arrange_export_task.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/roster_work.h"
#include "game/season/season_setup_and_calendar.h"

/* Expansion Country List: 0x10C bytes. */
typedef struct ExpansionCountryList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} ExpansionCountryList;

/* Expansion Grade List: 0x10C bytes. */
typedef struct ExpansionGradeList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} ExpansionGradeList;

/* Expansion Position List: 0x8C bytes. */
typedef struct ExpansionPositionList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
    u8 pad1C[0x70];
    /* 008C */ u8 pad8C[0x10];
    /* 009C */ u32 unk9C;
} ExpansionPositionList;

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

#pragma cplusplus on
static inline int fn670C34_v3C(void *o) { return ((VObj670C34 *)o)->vf3C(); }
static inline int fn670C34_v4C(void *o) { return ((VObj670C34 *)o)->vf4C(); }
#pragma cplusplus reset
#pragma cplusplus on
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

typedef struct Obj685244 {
    void *vtbl;
    u16 arr[27];
    u16 unk3A;
    u16 unk3C;
    u8 unk3E;
} Obj685244;
extern s32 lbl_1_bss_22958[28];
extern void *lbl_1_data_15E0B4[];
extern u32 PlayerTable_GetMainPosition(u16);
extern u32 PlayerTable_GetBattingSide(u16);
extern u32 PlayerTable_GetThrowingHand(u16);
extern s32 *ExpansionGradeList_GetAt(void *, u32);
extern void *lbl_1_data_15E094[];
s32 Season_GetPlaceRecord(s32);
extern void *lbl_1_data_15E07C[];
u8 *ExpansionPositionList_GetAt(void *, int);
void ExpansionPositionList_SwapAt(void *, int, int);
void ExpansionPositionList_CopyEntry(void *, void *);

typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void *Season_GetUserTeam(void);
/* What DraftScoutingText_EvaluatePlayer finds out about a player's abilities. */

#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
/* The options list cursor (scene 0x12D, +0x2DF0): vf38 says whether the row under it changed. */
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma ppc_unroll_instructions_limit 128

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Season_GetUserTeam(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonExpansionRoster_PickPresetClubs(void);

#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#pragma cplusplus on
static inline void v40658E98(void *p, f32 a) { ((V658E98 *)p)->v40(a); }
static inline void v44658E98(void *p, f32 a) { ((V658E98 *)p)->v44(a); }
#pragma cplusplus reset
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma optimization_level 0
#pragma peephole off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma inline_depth(8)
#pragma cplusplus on
static inline s32 vt6601C0(void *p) { return ((V6601C0 *)p)->v3C(); }
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)

#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
static inline void v08661980(void *p, s32 a) { ((V661980 *)p)->v08(a, 0); }
static inline void vC0661980(void *p, s32 a) { ((W661980 *)p)->fC0(a, 0); }
#pragma cplusplus reset
#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G

#pragma dont_inline on

#pragma cplusplus on
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* A batting-order slot of the team data (Lineup_GetSavedWithoutDh/Lineup_GetSavedWithDh return 9 of them). */
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset
/* One row of the MLB/AAA list (read back by ArrangeExport_ConfirmPlayers). */

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#define O664888 (*(void **)(arg0 + 0x2B98))
#pragma cplusplus on
static inline s32 v3C664888(void *o) { return ((V664888 *)o)->v3C(); }
static inline s32 v4C664888(void *o) { return ((V664888 *)o)->v4C(); }

#pragma cplusplus reset
#undef O664888

#pragma push
#pragma optimization_level 2
#pragma dont_inline on

#pragma dont_inline reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus  on
static inline void a66767C(void *o, s32 x) { ((VX66767C *)o)->v10(x); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
static inline void v10667A08(void *p, s32 a) { ((V667A08 *)p)->v10(a); }
static inline s32 v3C667A08(void *p) { return ((V667A08 *)p)->v3C(); }
#pragma cplusplus reset
#define P(o) (*(void **)(arg0 + (o)))
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off

#undef P
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on

#pragma pop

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
#pragma opt_lifetimes off
#pragma cplusplus on
#define DEL(p) if (p != 0) { delete p; p = 0; }

#undef DEL
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
inline Table66E354 *copyTable66E354(Table66E354 *dst, const Table66E354 *src) {
    *dst = *src;
    return dst;
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void* Season_GetUserTeam(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Season_GetUserTeam(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

/* Value stored per player id in the lineup screen's map (LineupSnapshotMap_InsertRecord inserts it). */
/* One batting-order row of the lineup screen (read back by SeasonBattingOrderMenu_CopyOrderToRoster). */
/* Map from player id to LineupPlayer672 (vtable, then the tree header used by LineupSnapshotMap_InitTree). */
/* What the map's iterator points at (LineupSnapshotMap_GetRecordAtPosition). */

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void* Season_GetUserTeam(void);

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma peephole off

#pragma peephole reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma optimization_level 1

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

static void tmp_a(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) != 1 && (u32)arg1 == (u8)PlayerTable_GetBattingSide(p[2])) count++;
    }
}

static void tmp_b(void *arg0, int arg1) {
    u8 count = 0;
    u16 *p = (u16 *)arg0;
    u32 i = 0;
    for (; i < ((u8 *)arg0)[0x56]; p++, i++) {
        if ((u8)PlayerTable_GetMainPosition(p[2]) == 1 && (u32)arg1 == (u8)PlayerTable_GetThrowingHand(p[2])) count++;
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
static inline void c08_67FE68(void *o, int a, int b) { ((C67FE68 *)o)->v08(a, b); }
static inline int c24_67FE68(void *o) { return ((C67FE68 *)o)->v24(); }
#pragma cplusplus reset
void *Season_GetUserTeam(void);

#pragma auto_inline reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on
#pragma optimize_for_size reset

#pragma peephole off

#pragma peephole reset

/* One generated player of SeasonExpansionRoster_GeneratePlayers (16 bytes, read by PlayerGenerator_MakePlayers). */
void *ExpansionCountryList_Create(void *);
void *ExpansionCountryList_Destroy(void *, s32);
void *ExpansionGradeList_Create(void *);
void *ExpansionGradeList_Destroy(void *, s32);
void *ExpansionPositionList_Create(void *);
void *ExpansionPositionList_Destroy(void *, s32);
void SeasonExpansionRoster_FillCountries(void *);
void SeasonExpansionRoster_FillGrades(void *);
void SeasonExpansionRoster_FillPositions(void *);
int ExpansionCountryList_GetSize(void *);
s32 *ExpansionCountryList_At(void *, u32);
void ExpansionCountryList_Swap(void *, int, int);
int ExpansionCountryList_Pop(void *);
int ExpansionGradeList_GetSize(void *);
s32 *ExpansionGradeList_At(void *, u32);
void ExpansionGradeList_Swap(void *, int, int);
int ExpansionGradeList_Pop(void *);
int ExpansionPositionList_GetSize(void *);
u8 *ExpansionPositionList_At(void *, int);
void ExpansionPositionList_Swap(void *, int, int);
int ExpansionPositionList_Pop(void *);
void SeasonExpansionRoster_PickPresetClubs(void);

void *ExpansionCountryList_Init(void *);
extern void *lbl_1_data_15E04C[];

void *ExpansionCountryList_Create(void *arg0) {
    ((ExpansionCountryList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_15E04C);
    ExpansionCountryList_Init(arg0);
    return arg0;
}

void *ExpansionCountryList_Free(void *, int);
void *ExpansionCountryList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ExpansionCountryList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ExpansionGradeList_Init(void *);
extern void *lbl_1_data_15E040[];
void *ExpansionGradeList_Create(void *arg0) {
    ((ExpansionGradeList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_15E040);
    ExpansionGradeList_Init(arg0);
    return arg0;
}

void *ExpansionGradeList_Free(void *, int);
void *ExpansionGradeList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ExpansionGradeList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ExpansionPositionList_Init(void *);
extern void *lbl_1_data_15E034[];
void *ExpansionPositionList_Create(void *arg0) {
    ((ExpansionPositionList *)arg0)->unk9C = (u32)((u8 *)lbl_1_data_15E034);
    ExpansionPositionList_Init(arg0);
    return arg0;
}

void *ExpansionPositionList_Free(void *, int);
void *ExpansionPositionList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ExpansionPositionList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int ExpansionCountryList_GetCount(int *arg0);
s32 *ExpansionCountryList_GetAt(void *arg0, u32 arg1);
void ExpansionCountryList_SwapAt(void *arg0, int a, int b);
int ExpansionCountryList_RemoveLast(void *arg0);
int ExpansionCountryList_GetSize(void *arg0) { return ExpansionCountryList_GetCount(arg0); }

s32 *ExpansionCountryList_At(void *arg0, u32 arg1) { return ExpansionCountryList_GetAt(arg0, arg1); }

void ExpansionCountryList_Swap(void *arg0, int a, int b) { ExpansionCountryList_SwapAt(arg0, a, b); }

int ExpansionCountryList_Pop(void *arg0) { return ExpansionCountryList_RemoveLast(arg0); }

int ExpansionGradeList_GetSize(void *arg0) { return ExpansionGradeList_GetCount(arg0); }

s32 *ExpansionGradeList_At(void *arg0, u32 arg1) { return ExpansionGradeList_GetAt(arg0, arg1); }

void ExpansionGradeList_SwapAt(void *, int, int);
void ExpansionGradeList_Swap(void *arg0, int a, int b) { ExpansionGradeList_SwapAt(arg0, a, b); }

int ExpansionGradeList_Pop(void *arg0) { return ExpansionGradeList_RemoveLast(arg0); }

int ExpansionPositionList_GetSize(void *arg0) { return ExpansionPositionList_GetCount(arg0); }

u8 *ExpansionPositionList_At(void *arg0, int arg1) { return ExpansionPositionList_GetAt(arg0, arg1); }

void ExpansionPositionList_Swap(void *arg0, int a, int b) { ExpansionPositionList_SwapAt(arg0, a, b); }

int ExpansionPositionList_Pop(void *arg0) { return ExpansionPositionList_RemoveLast(arg0); }

extern int ExpansionCountryList_Append();
extern int ExpansionGradeList_Append();
#pragma cplusplus on
/* 40 places: a random number of each kind, kind 0 in the rest */
typedef void (*AddKind)(void *list, const s32 &kind);
extern "C" void ExpansionCountryList_Add(void);
extern "C" void SeasonExpansionRoster_FillCountries(void *arg0) {
    s32 i;
    s32 n;
    s32 total = 0;
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 1);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 2);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 6);
    n = Random_GetRange(2, 5);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 7);
    n = Random_GetRange(1, 4);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 8);
    n = Random_GetRange(0, 4);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 9);
    n = Random_GetRange(0, 2);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 11);
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 10);
    n = Random_GetRange(0, 3);
    for (i = 0; i < n; total++, i++) ((AddKind)ExpansionCountryList_Add)(arg0, 3);
    for (; total < 40; total++) ((AddKind)ExpansionCountryList_Add)(arg0, 0);
}
#pragma cplusplus reset

void ExpansionCountryList_Add(void) {
    ExpansionCountryList_Append();
}

#pragma cplusplus on
extern "C" void ExpansionGradeList_Add(void);
extern "C" void SeasonExpansionRoster_FillGrades(void *arg0) {
    s32 n;
    s32 j;
    s32 i;
    n = Random_GetBelow(2);
    i = 0;
    for (j = 0; j < n; j++) {
        ((AddKind)ExpansionGradeList_Add)(arg0, 4);
        i++;
    }
    {
        s32 k;
        n = Random_GetRange(0xD, 0x11);
        for (k = 0; k < n; k++) {
            ((AddKind)ExpansionGradeList_Add)(arg0, 3);
            i++;
        }
    }
    while (i < 0x28) {
        ((AddKind)ExpansionGradeList_Add)(arg0, 2);
        i++;
    }
}
#pragma cplusplus reset

void ExpansionGradeList_Add();
void ExpansionGradeList_Add() {
    ExpansionGradeList_Append();
}
typedef struct { u8 a; u8 b; } P683F84;
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41458 = { 1, 0 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4145C = { 1, 1 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41460 = { 1, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41464 = { 2, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41468 = { 3, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4146C = { 4, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41470 = { 5, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41474 = { 6, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41478 = { 7, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_4147C = { 8, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41480 = { 9, 2 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41484 = { 1, 0 };
__declspec(section ".rodata") static P683F84 lbl_1_rodata_41488 = { 0, 2 };
#pragma legacy_struct_alignment on
void SeasonExpansionRoster_FillPositions(void *arg0) {
    s32 i;

    for (i = 0; i < 5; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41458;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4145C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41460;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 3; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41464;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41468;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4146C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41470;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41474;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41478;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_4147C;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 2; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41480;
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 11; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41484;
        u.t.b = Random_GetRange(0, 3);
        ExpansionPositionList_Add(arg0, &u.t);
    }
    for (i = 0; i < 5; i++) {
        union { P683F84 t; s32 pad; } u;
        u.t = lbl_1_rodata_41488;
        u.t.a = Random_GetRange(2, 10);
        ExpansionPositionList_Add(arg0, &u.t);
    }
}
#pragma legacy_struct_alignment reset

int ExpansionPositionList_Append(void *, void *);
int ExpansionPositionList_Add(void *arg0, void *arg1) {
    return ExpansionPositionList_Append(arg0, arg1);
}

void Season_SetArrangeFlag(s32, s32);
void SeasonExpansionRoster_PickPresetClubs(void) {
    s32 a = Random_GetBelow(6);
    s32 b;
    PlaceRecord_SetExpansionPreset(a, Season_GetPlaceRecord(0x1e), 0);
    b = Random_GetBelow(6);
    while (a == b) {
        b = Random_GetBelow(6);
    }
    PlaceRecord_SetExpansionPreset(b, Season_GetPlaceRecord(0x1f), 0);
    Season_SetArrangeFlag(0x1e, 1);
    Season_SetArrangeFlag(0x1f, 1);
}

u8 *Season_GetArrangeRecord(s32);
int Season_IsTeamCountChanged(void);
int ExpansionPositionList_AddBlock(void *);
void fn_1_6842E4(void *arg0) {
    u8 *a = Season_GetArrangeRecord(0x1e);
    u8 *b = Season_GetArrangeRecord(0x1f);
    if (Season_IsTeamCountChanged()) {
        if (Season_GetClubId((u32)Season_GetUserTeam()) == 0x41) {
            Roster_ReplanTeam(Season_GetUserTeam());
        }
    } else {
        a[0x1b] = 0;
        b[0x1b] = 0;
    }
}

extern void *lbl_1_data_15E064[];
void *ExpansionPositionList_InitBlock(void *);
void *ExpansionPositionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E064);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionPositionList_InitBlock(((ExpansionPositionList *)arg0)->obj10);
    return arg0;
}

int ExpansionPositionList_Clear(void *);
void *ExpansionPositionList_DestroyBlock(void *, s32);
void *ExpansionPositionList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ExpansionPositionList *)arg0)->vtable = ((u8 *)lbl_1_data_15E064);
        ExpansionPositionList_Clear(arg0);
        *(int *)(((char *)((ExpansionPositionList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ExpansionPositionList *)arg0)->unk18) = 0;
        ExpansionPositionList_DestroyBlock(((ExpansionPositionList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ExpansionPositionList_Append(void *arg0, void *arg1) {
    ExpansionPositionList_CopyEntry(((char *)((ExpansionPositionList *)arg0)->unk18) + ((ExpansionPositionList *)arg0)->unkC * 2 + 0xc, arg1);
    ((ExpansionPositionList *)arg0)->unk4 += 1;
    if (++((ExpansionPositionList *)arg0)->unkC >= 0x40) {
        ExpansionPositionList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionPositionList_DropLastBlock(void *);
int ExpansionPositionList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionPositionList_DropLastBlock(arg0);
    }
    return 1;
}

u8 *ExpansionPositionList_GetAt(void *arg0, int arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(ExpansionPositionList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (u8 *)(node + off * 2 + OFFSET_OF(ListBlock, items));
}

void ExpansionPositionList_SwapAt(void *arg0, int a, int b) {
    u8 tmp[2];
    u8 *p = ExpansionPositionList_GetAt(arg0, a);
    tmp[0] = p[0];
    tmp[1] = p[1];
    ExpansionPositionList_CopyEntry(ExpansionPositionList_GetAt(arg0, a), ExpansionPositionList_GetAt(arg0, b));
    ExpansionPositionList_CopyEntry(ExpansionPositionList_GetAt(arg0, b), tmp);
}

int ExpansionPositionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionPositionList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(((char *)((ExpansionPositionList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ExpansionPositionList *)arg0)->unk18) = 0;
    p = ((VObj676B78 *)((ExpansionPositionList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ExpansionPositionList *)arg0)->unk18 = ((ExpansionPositionList *)arg0)->obj10;
    ((ExpansionPositionList *)arg0)->unk14 = ((ExpansionPositionList *)arg0)->obj10;
    ((ExpansionPositionList *)arg0)->unk4 = 0;
    ((ExpansionPositionList *)arg0)->unk8 = 1;
    ((ExpansionPositionList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

void *ExpansionGradeList_InitBlock(void *);
void *ExpansionPositionList_InitBlock(void *);
u8 *ExpansionPositionList_GetAt(void *, int);
void ExpansionPositionList_CopyEntry(void *, void *);
int ExpansionPositionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x8c, 1);
    if (node != 0) {
        node = ExpansionPositionList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((ExpansionPositionList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((ExpansionPositionList *)arg0)->obj10;
    *(void **)((char *)((ExpansionPositionList *)arg0)->unk18 + 4) = node;
    ((ExpansionPositionList *)arg0)->unk18 = node;
    ((ExpansionPositionList *)arg0)->unk8 += 1;
    ((ExpansionPositionList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
struct ListNode684704 {
    virtual void vf08(int);
    ListNode684704 *next;
    ListNode684704 *prev;
};
extern "C" int ExpansionPositionList_DropLastBlock(void *arg0) {
    ListNode684704 *node = ((ListNode684704 *)((ExpansionPositionList *)arg0)->unk18);
    if ((void *)node == ((ExpansionPositionList *)arg0)->obj10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    ((ExpansionPositionList *)arg0)->unkC = 0x3f;
    ((ExpansionPositionList *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

void *ExpansionGradeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E07C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionGradeList_InitBlock(((ExpansionGradeList *)arg0)->obj10);
    return arg0;
}

int ExpansionGradeList_Clear(void *);
void *ExpansionGradeList_DestroyBlock(void *, s32);
void *ExpansionGradeList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ExpansionGradeList *)arg0)->vtable = ((u8 *)lbl_1_data_15E07C);
        ExpansionGradeList_Clear(arg0);
        *(int *)(((char *)((ExpansionGradeList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ExpansionGradeList *)arg0)->unk18) = 0;
        ExpansionGradeList_DestroyBlock(((ExpansionGradeList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int ExpansionGradeList_AddBlock();
int ExpansionGradeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ExpansionGradeList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionGradeList_DropLastBlock(void *);
int ExpansionGradeList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionGradeList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *ExpansionGradeList_GetAt(void *, u32);
s32 *ExpansionGradeList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(ExpansionGradeList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

void ExpansionGradeList_SwapAt(void *arg0, int a, int b) {
    u32 y, x;
    x = *ExpansionGradeList_GetAt(arg0, a);
    y = *ExpansionGradeList_GetAt(arg0, b);
    *ExpansionGradeList_GetAt(arg0, a) = y;
    *ExpansionGradeList_GetAt(arg0, b) = x;
}

int ExpansionGradeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionGradeList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(((char *)((ExpansionGradeList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ExpansionGradeList *)arg0)->unk18) = 0;
    p = ((VObj676B78 *)((ExpansionGradeList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ExpansionGradeList *)arg0)->unk18 = ((ExpansionGradeList *)arg0)->obj10;
    ((ExpansionGradeList *)arg0)->unk14 = ((ExpansionGradeList *)arg0)->obj10;
    ((ExpansionGradeList *)arg0)->unk4 = 0;
    ((ExpansionGradeList *)arg0)->unk8 = 1;
    ((ExpansionGradeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int ExpansionGradeList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ExpansionGradeList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((ExpansionGradeList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((ExpansionGradeList *)arg0)->obj10;
    *(void **)((char *)((ExpansionGradeList *)arg0)->unk18 + 4) = node;
    ((ExpansionGradeList *)arg0)->unk18 = node;
    ((ExpansionGradeList *)arg0)->unk8 += 1;
    ((ExpansionGradeList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
extern "C" int ExpansionGradeList_DropLastBlock(void *arg0) {
    ListNode684704 *node = ((ListNode684704 *)((ExpansionGradeList *)arg0)->unk18);
    if ((void *)node == ((ExpansionGradeList *)arg0)->obj10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    ((ExpansionGradeList *)arg0)->unkC = 0x3f;
    ((ExpansionGradeList *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *ExpansionCountryList_InitBlock(void *);
extern void *Growth_GetRecordAt(int);
void *ExpansionCountryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E094);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ExpansionCountryList_InitBlock(((ExpansionCountryList *)arg0)->obj10);
    return arg0;
}

int ExpansionCountryList_Clear(void *);
void *ExpansionCountryList_DestroyBlock(void *, s32);
void *ExpansionCountryList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ExpansionCountryList *)arg0)->vtable = ((u8 *)lbl_1_data_15E094);
        ExpansionCountryList_Clear(arg0);
        *(int *)(((char *)((ExpansionCountryList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ExpansionCountryList *)arg0)->unk18) = 0;
        ExpansionCountryList_DestroyBlock(((ExpansionCountryList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ExpansionCountryList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ExpansionCountryList_AddBlock(arg0);
    }
    return 1;
}

int ExpansionCountryList_DropLastBlock(void *);
int ExpansionCountryList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ExpansionCountryList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *ExpansionCountryList_GetAt(void *, u32);
s32 *ExpansionCountryList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(ExpansionCountryList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

void ExpansionCountryList_SwapAt(void *arg0, int a, int b) {
    u32 y, x;
    x = *ExpansionCountryList_GetAt(arg0, a);
    y = *ExpansionCountryList_GetAt(arg0, b);
    *ExpansionCountryList_GetAt(arg0, a) = y;
    *ExpansionCountryList_GetAt(arg0, b) = x;
}

int ExpansionCountryList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ExpansionCountryList_Clear(void *arg0) {
    VObj676B78 *p;
    *(s32 *)(((char *)((ExpansionCountryList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ExpansionCountryList *)arg0)->unk18) = 0;
    p = ((VObj676B78 *)((ExpansionCountryList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ExpansionCountryList *)arg0)->unk18 = ((ExpansionCountryList *)arg0)->obj10;
    ((ExpansionCountryList *)arg0)->unk14 = ((ExpansionCountryList *)arg0)->obj10;
    ((ExpansionCountryList *)arg0)->unk4 = 0;
    ((ExpansionCountryList *)arg0)->unk8 = 1;
    ((ExpansionCountryList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int ExpansionCountryList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ExpansionCountryList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((ExpansionCountryList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((ExpansionCountryList *)arg0)->obj10;
    *(void **)((char *)((ExpansionCountryList *)arg0)->unk18 + 4) = node;
    ((ExpansionCountryList *)arg0)->unk18 = node;
    ((ExpansionCountryList *)arg0)->unk8 += 1;
    ((ExpansionCountryList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
extern "C" int ExpansionCountryList_DropLastBlock(void *arg0) {
    DCF0Obj *node = ((DCF0Obj *)((ExpansionCountryList *)arg0)->unk18);
    if ((void *)node == ((ExpansionCountryList *)arg0)->obj10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    ((ExpansionCountryList *)arg0)->unkC = 0x3f;
    ((ExpansionCountryList *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E0A0[];
void *ExpansionCountryList_InitBlock(void *arg0) {
    ((ExpansionCountryList *)arg0)->vtable = ((u32 *)lbl_1_data_15E0A0);
    ((ExpansionCountryList *)arg0)->unk8 = (s32)arg0;
    ((ExpansionCountryList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionCountryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((u8 *)&((ExpansionCountryList *)arg0)->unk4);
        ((ExpansionCountryList *)arg0)->vtable = ((u32 *)lbl_1_data_15E0A0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((u8 *)&((ExpansionCountryList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15E088[];
void *ExpansionGradeList_InitBlock(void *arg0) {
    ((ExpansionGradeList *)arg0)->vtable = ((u32 *)lbl_1_data_15E088);
    ((ExpansionGradeList *)arg0)->unk8 = (s32)arg0;
    ((ExpansionGradeList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((u8 *)&((ExpansionGradeList *)arg0)->unk4);
        ((ExpansionGradeList *)arg0)->vtable = ((u32 *)lbl_1_data_15E088);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((u8 *)&((ExpansionGradeList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ExpansionPositionList_CopyEntry(void *arg0, void *__restrict arg1) {
    ((u8 *)arg0)[0] = ((u8 *)arg1)[0];
    ((u8 *)arg0)[1] = ((u8 *)arg1)[1];
}

#pragma cplusplus reset

extern void *lbl_1_data_15E070[];
void *ExpansionPositionList_InitBlock(void *arg0) {
    ((ExpansionPositionList *)arg0)->vtable = ((u32 *)lbl_1_data_15E070);
    ((ExpansionPositionList *)arg0)->unk8 = (s32)arg0;
    ((ExpansionPositionList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionPositionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj676B78 *obj = *(VObj676B78 **)((u8 *)&((ExpansionPositionList *)arg0)->unk4);
        ((ExpansionPositionList *)arg0)->vtable = ((u32 *)lbl_1_data_15E070);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj676B78 **)((u8 *)&((ExpansionPositionList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *Growth_FindRecord(u32 arg0) {
    s32 i;
    for (i = 0; i < 0x2c; i++) {
        void *p = Growth_GetRecordAt(i);
        if (*(u16 *)((char *)p + 0x40) == arg0) {
            return p;
        }
    }
    return 0;
}

void* fn_1_6CC6CC(void);
void* Growth_GetRecordAt(int arg0) { return SeasonPracticeData_GetRecordAt(fn_1_6CC6CC(), arg0); }

void *Growth_GetRecord(s32 arg0) {
    return Growth_FindRecord(arg0);
}

void Growth_CreateRecord(Obj685244 *self)
{
    int i;
    self->vtbl = ((char *)lbl_1_data_15E0B4);
    self->unk3A = 0;
    self->unk3C = 0;
    self->unk3E = 0x22;
    for (i = 0; i < 27; i++) {
        self->arr[i] = lbl_1_bss_22958[i];
    }
}

int Growth_DestroyRecord(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Keeps how far a player has got in one of the 27 kinds of growth. */
void Growth_SetValue(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        arg2 = 0;
    }
    if (arg2 > 0xFF) {
        arg2 = 0xFF;
    }
    *(u16 *)(arg0 + arg1 * 2 + 4) = arg2;
}

u8 Growth_GetValue(u8 *arg0, s32 arg1) {
    return ((u16 *)arg0)[arg1 + 2];
}

void Growth_SetChosenBattingForm(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x3A) = arg1;
}

s32 Growth_GetChosenBattingForm(u8 *arg0) { return *(u16 *)(arg0 + 0x3A); }

void Growth_SetChosenPitchingForm(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x3C) = arg1;
}

s32 Growth_GetChosenPitchingForm(u8 *arg0) {
    return *(u16 *)(arg0 + 0x3C);
}

void Growth_SetChosenTrait(u8 *arg0, u8 arg1) { *(u8 *)(arg0 + 0x3E) = arg1; }

u8 Growth_GetChosenTrait(u8 *arg0) { return *(u8 *)(arg0 + 0x3E); }

int Growth_HasChosenTrait(u8 *arg0) { return arg0[0x3E] < 0x21; }

void *lbl_1_data_15E034[3] = { 0, 0, (void *)ExpansionPositionList_Destroy };
void *lbl_1_data_15E040[3] = { 0, 0, (void *)ExpansionGradeList_Destroy };
void *lbl_1_data_15E04C[3] = { 0, 0, (void *)ExpansionCountryList_Destroy };
void *lbl_1_data_15E058[3] = { 0, 0, (void *)fn_1_6837A0 };
void *lbl_1_data_15E064[3] = { 0, 0, (void *)ExpansionPositionList_Free };
void *lbl_1_data_15E070[3] = { 0, 0, (void *)ExpansionPositionList_DestroyBlock };
void *lbl_1_data_15E07C[3] = { 0, 0, (void *)ExpansionGradeList_Free };
void *lbl_1_data_15E088[3] = { 0, 0, (void *)ExpansionGradeList_DestroyBlock };
void *lbl_1_data_15E094[3] = { 0, 0, (void *)ExpansionCountryList_Free };
void *lbl_1_data_15E0A0[4] = { 0, 0, (void *)ExpansionCountryList_DestroyBlock, 0 };
s32 lbl_1_data_15E0B0[1] = { 127 };
void *lbl_1_data_15E0B4[3] = { 0, 0, (void *)Growth_DestroyRecord };

s32 lbl_1_bss_22958[28];
