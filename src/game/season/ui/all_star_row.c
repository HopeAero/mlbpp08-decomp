/* AllStarRow and PlaceNumberHolder. Code from 0x5C4610 to 0x5C5004 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/roster/pitch_chart.h"
#include "game/season/all_star_data.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/row_widgets.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern void NumberTextHolder_Init(void *, s32);
extern void *NumberTextHolder_Destroy(void *, s32);
extern void *PlaceNumberHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void *lbl_1_data_150098[];
void PlaceNumberHolder_Init(int *, int);
void *AllStarRow_Create(void *);
extern void PlayerNameCard_PlaceParts(void *, s32, s32 *);
extern void *WindowHolder_Access(void *);
int PlayerRowHolder_Get(int *arg0);
#pragma cplusplus on
inline s32 Call5BABvf1C(void *o, void *a, s32 b) {
    return ((VCls5BAB *)o)->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

extern void NodeHolder_Init(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void *PictureHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);

void PlayerRowHolder_Init(int *, int);
void *PlayerRowHolder_Destroy(void *, int);
void __construct_array(void *, void *, void *, int, int);
void WindowHolder_Init(void *, int);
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
void WindowHolder_Set(void *, void *);
void PlayerRowHolder_Set(void *, void *);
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
extern MatchState *gMatch;
static inline MatchTeam *Get5BF31C(s32 i) { return &gMatch->teamData[i]; }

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

extern int NodeHolder_Get(int *arg0);
extern void *NodeHolder_Access(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma optimization_level 0

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off
#pragma optimization_level 1

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete5C17B4(VObjDel44E4D4 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset

#pragma optimization_level 1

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
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32); 
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma dont_inline on
#pragma opt_strength_reduction on

#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

/* Three ability ids. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Pictures and places (bank 0x9D2) of the box with a player's ability; the second row of each pair of
   tables is for the short form of the box. */
s32 lbl_1_data_150040 = 0x40081E1C;
static s32 valueText = 0x40082024;
static s32 arrowPicture = 0x40082090;
static s32 boxPlace = 0x4008108C;
s32 namePlace_150050 = 0x40081070;
s32 lbl_1_data_150054 = 0x40081068;
static s32 arrowPlace = 0x40081060;
s32 iconPlaces_150060[2][3] = { { 0x40081080, 0x40081078, 0 }, { 0x40082180, 0x40082178, 0x40082188 } };
s32 rankPlace_150078 = 0x40081040;
static s32 pointsPlace = 0x40081048;
s32 numberPlaces_150080[2][3] = { { 0x40081050, 0x40081054, 0x40081058 }, { 0x40082160, 0x40082164, 0x40082168 } };
typedef struct AllStarRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
    /* 00E8 */ u8 objE8[0x4];
    /* 00EC */ u8 objEC[0x4];
    /* 00F0 */ u8 objF0[0x4];
    /* 00F4 */ u8 objF4[0x4];
    /* 00F8 */ u8 objF8[0x4];
    /* 00FC */ u8 objFC[0x4];
} AllStarRow;
void *AllStarRow_Create(void *arg0) {
    Pane_Create(arg0);
    ((AllStarRow *)arg0)->vtable = ((u8 *)lbl_1_data_150098);
    NodeHolder_Init(((AllStarRow *)arg0)->objDC, 0);
    PictureHolder_Init(((AllStarRow *)arg0)->objE0, 0);
    __construct_array(((AllStarRow *)arg0)->objE4, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    NumberTextHolder_Init(((AllStarRow *)arg0)->objF0, 0);
    PlayerRowHolder_Init((int *)(((AllStarRow *)arg0)->objF4), 0);
    WindowHolder_Init(((AllStarRow *)arg0)->objF8, 0);
    PlaceNumberHolder_Init((int *)(((AllStarRow *)arg0)->objFC), 0);
    return arg0;
}
void *AllStarRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlaceNumberHolder_Destroy(((AllStarRow *)arg0)->objFC, -1);
        WindowHolder_Destroy(((AllStarRow *)arg0)->objF8, -1);
        PlayerRowHolder_Destroy(((AllStarRow *)arg0)->objF4, -1);
        NumberTextHolder_Destroy(((AllStarRow *)arg0)->objF0, -1);
        __destroy_arr(((AllStarRow *)arg0)->objE4, NumberTextHolder_Destroy, 4, 3);
        PictureHolder_Destroy(((AllStarRow *)arg0)->objE0, -1);
        Memory_DestroyHolder(((AllStarRow *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *AllStarRow_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != NULL) {
        p = AllStarRow_Create(p);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((VCls5B9 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
class Part5C47E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32);
};
static inline void show5C47E8(void *part, s32 on) { ((Part5C47E8 *)part)->setVisible(on); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } Place5C47E8 __attribute__((aligned(16)));
void NodeHolder_Set(void *, void *);
void NumberText_SetAlign(void *, s32);
void *NumberTextHolder_Access(void *);
void NumberTextHolder_Set(void *, void *);
void *PictureHolder_Access(void *);
void PictureHolder_Set(void *, void *);
void Window_SetImmediateDraw(void *, s32);
void PlayerNameCard_ShowRecordWithPosition(void *, void *);
void PlayerNameCard_ShowRecord(void *, void *);
void RankNumber_Place(void *, s32, s32);
void NumberText_SetEra(void *, u16, s32);
s32 PlaceNumberHolder_Access(s32 *);
typedef struct VObjDel44E4D4 VObjDel44E4D4;
void PlaceNumberHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
#pragma dont_inline off
#pragma inline_depth(8)
void AllStarRow_Build(void *self_) {
    u8 *p;
    s32 *t;
    s32 i;
    u8 *self = (u8 *)self_;
    Place5C47E8 a;
    Place5C47E8 b;
    Place5C47E8 c;
    Place5C47E8 d;
    NodeHolder_Set(((AllStarRow *)self)->objDC, Node_AddChild(self));
    SeasonLayout_GetPicturePosition(&a, FILE_season_stats_all_star, boxPlace);
    { f32 n = -a.y; Pane_SetY(NodeHolder_Access(((AllStarRow *)self)->objDC), n); }
    show5C47E8(NodeHolder_Access(((AllStarRow *)self)->objDC), 0);
    WindowHolder_Set(((AllStarRow *)self)->objF8, ((void *(*)(void *))Window_New)((void *)NodeHolder_Get((int *)(((AllStarRow *)self)->objDC))));
    Pane_SetRoot(WindowHolder_Access(((AllStarRow *)self)->objF8), 0);
    Window_SetImmediateDraw(WindowHolder_Access(((AllStarRow *)self)->objF8), 0);
    PictureHolder_Set(((AllStarRow *)self)->objE0, ((void *(*)(void *))Picture_AddEmpty)((void *)NodeHolder_Get((int *)(((AllStarRow *)self)->objDC))));
    Picture_Load(PictureHolder_Access(((AllStarRow *)self)->objE0), FILE_season_stats_all_star, arrowPicture);
    SeasonLayout_GetPicturePosition(&b, FILE_season_stats_all_star, arrowPlace);
    ((void (*)(void *, void *))Pane_SetPos)(PictureHolder_Access(((AllStarRow *)self)->objE0), &b);
    show5C47E8(PictureHolder_Access(((AllStarRow *)self)->objE0), 0);
    ((void (*)(void *, void *))PlayerRowHolder_Set)(((AllStarRow *)self)->objF4, PlayerNameCard_New((void *)NodeHolder_Get((int *)(((AllStarRow *)self)->objDC))));
    Pane_SetRoot((void *)((void *(*)(void *))PlayerRowHolder_Get)(((AllStarRow *)self)->objF4), 0);
    PlayerNameCard_PlaceParts((void *)((void *(*)(void *))PlayerRowHolder_Get)(((AllStarRow *)self)->objF4), FILE_season_stats_all_star,
        (s32 *)iconPlaces_150060[0]);
    NumberTextHolder_Set(((AllStarRow *)self)->objF0, NumberText_Create((void *)NodeHolder_Get((int *)(((AllStarRow *)self)->objDC)), 0, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(((AllStarRow *)self)->objF0), 0);
    NumberText_SetAlign(NumberTextHolder_Access(((AllStarRow *)self)->objF0), 1);
    NumberText_SetColor(NumberTextHolder_Access(((AllStarRow *)self)->objF0), 3);
    SeasonLayout_GetPicturePosition(&c, FILE_season_stats_all_star, pointsPlace);
    ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(((AllStarRow *)self)->objF0), &c);
    ((void (*)(void *, void *))PlaceNumberHolder_Set)(((AllStarRow *)self)->objFC, RankNumber_New((void *)NodeHolder_Get((int *)(((AllStarRow *)self)->objDC))));
    Pane_SetRoot((void *)PlaceNumberHolder_Access((s32 *)(((AllStarRow *)self)->objFC)), 0);
    RankNumber_Place((void *)PlaceNumberHolder_Access((s32 *)(((AllStarRow *)self)->objFC)), FILE_season_stats_all_star, rankPlace_150078);
    show5C47E8((void *)PlaceNumberHolder_Access((s32 *)(((AllStarRow *)self)->objFC)), 0);
    p = ((AllStarRow *)self)->objE4;
    t = numberPlaces_150080[0];
    for (i = 0; i < 3; i++, p += 4, t++) {
        NumberTextHolder_Set(p, NumberText_Create((void *)NodeHolder_Get((int *)(((AllStarRow *)self)->objDC)), 2, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        SeasonLayout_GetPicturePosition(&d, FILE_season_stats_all_star, *t);
        ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(p), &d);
    }
}
#pragma dont_inline reset

void AllStarRow_HasCandidate(void) {
    AwardEntry_HasTeam(AllStar_GetVoteCandidate());
}
#pragma cplusplus  on
class O5C47E8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
static inline void A5C47E8(int o, s32 x) { ((O5C47E8 *)o)->v10(x); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V5C47E8 __attribute__((aligned(16)));
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
s32 PlaceNumberHolder_Access(s32 *);
void AllStarRow_HasCandidate(void);
void Window_AddPicture(void *, s32, s32, s32, s32);
void *NodeHolder_Access(void *);
#pragma pool_data off
int AllStarRow_ShowCandidate(s32 self_, void *a, s32 b, s32 c, s32 d) {
    u8 *self = (u8 *)self_;
    u8 *info;
    s32 *tb = ((s32 *)&lbl_1_data_150040);
    if (((int (*)(s32, s32, s32))AllStarRow_HasCandidate)((s32)a, b, c) == 0) {
        A5C47E8((int)NodeHolder_Access(((AllStarRow *)self)->objDC), 0);
        return 0;
    }
    Window_Clear(WindowHolder_Access(((AllStarRow *)self)->objF8));
    Window_AddPicture(WindowHolder_Access((u8 *)&((AllStarRow *)self)->vtable + OFFSET_OF(AllStarRow, objF8)), FILE_season_stats_all_star, tb[0], FILE_season_stats_all_star, tb[4]);
    Window_AddPicture(WindowHolder_Access(self + OFFSET_OF(AllStarRow, objF8)), FILE_season_stats_all_star, tb[1], FILE_season_stats_all_star, tb[5]);
    Window_FlushBatch(WindowHolder_Access(self + OFFSET_OF(AllStarRow, objF8)));
    info = (u8 *)((int (*)(s32, s32, s32))AllStar_GetVoteCandidate)((s32)a, b, c);
    A5C47E8((int)NodeHolder_Access(((AllStarRow *)self)->objDC), 1);
    ((void (*)(s32, s32))RankNumber_SetRank)(PlaceNumberHolder_Access((s32 *)(((AllStarRow *)self)->objFC)), c);
    A5C47E8((int)PlaceNumberHolder_Access((s32 *)((u8 *)&((AllStarRow *)self)->vtable + OFFSET_OF(AllStarRow, objFC))), 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(((AllStarRow *)self)->objF0), *(s32 *)(info + 0x28), 1, 0);
    ((void (*)(s32, void *))PlayerNameCard_ShowRecord)(((int (*)(void *))PlayerRowHolder_Get)(((AllStarRow *)self)->objF4), info);
    if (MonthlyAwardDisplay_IsPitchingAward(info)) {
        ((void (*)(void *, s32, s32))NumberText_SetEra)(NumberTextHolder_Access(((AllStarRow *)self)->objE4), *(u16 *)(info + 0x1e), 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(((AllStarRow *)self)->objE8), *(u16 *)(info + 0x20), 1, 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(((AllStarRow *)self)->objEC), *(u16 *)(info + 0x22), 1, 0);
    } else {
        ((void (*)(void *, s32, s32))NumberText_SetAverage)(NumberTextHolder_Access(((AllStarRow *)self)->objE4), *(u16 *)(info + 0x1e), 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(((AllStarRow *)self)->objE8), *(u16 *)(info + 0x20), 1, 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(((AllStarRow *)self)->objEC), *(u16 *)(info + 0x22), 1, 0);
    }
    if (d == 0) {
        A5C47E8((int)PictureHolder_Access(((AllStarRow *)self)->objE0), 0);
        return 1;
    }
    if (c == 1) {
        A5C47E8((int)PictureHolder_Access(((AllStarRow *)self)->objE0), 1);
    }
    if (b == 5 && (u32)(c - 1) <= 2) {
        A5C47E8((int)PictureHolder_Access(((AllStarRow *)self)->objE0), 1);
    }
    return 1;
}
#pragma pool_data reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline off
#pragma inline_depth(8)
int AllStarRow_ShowPlayer(void *self_, int unused, int info_) {
    s32 *t;
    u8 *p;
    s32 i;
    u8 *self = (u8 *)self_;
    u8 *info = (u8 *)info_;
    Place5C47E8 d;
    Window_Clear(WindowHolder_Access(((AllStarRow *)self)->objF8));
    Window_AddPicture(WindowHolder_Access(((AllStarRow *)self)->objF8), FILE_season_stats_all_star, lbl_1_data_150040,
        FILE_season_stats_all_star, namePlace_150050);
    Window_FlushBatch(WindowHolder_Access(((AllStarRow *)self)->objF8));
    show5C47E8(NodeHolder_Access(((AllStarRow *)self)->objDC), 1);
    PlayerNameCard_PlaceParts((void *)((void *(*)(void *))PlayerRowHolder_Get)(((AllStarRow *)self)->objF4), FILE_season_stats_all_star,
        (s32 *)iconPlaces_150060[1]);
    PlayerNameCard_ShowRecordWithPosition(((void *(*)(void *))PlayerRowHolder_Get)(((AllStarRow *)self)->objF4), info);
    show5C47E8((void *)PlaceNumberHolder_Access((void *)(((AllStarRow *)self)->objFC)), 0);
    t = numberPlaces_150080[0];
    p = ((AllStarRow *)self)->objE4;
    for (i = 0; i < 3; i++, t++, p += 4) {
        SeasonLayout_GetPicturePosition(&d, FILE_season_stats_all_star, t[3]);
        ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(p), &d);
    }
    if (MonthlyAwardDisplay_IsPitchingAward(info)) {
        NumberText_SetEra(NumberTextHolder_Access(((AllStarRow *)self)->objE4), *(u16 *)(info + 0x1e), 0);
        NumberText_SetValue(NumberTextHolder_Access(((AllStarRow *)self)->objE8), *(u16 *)(info + 0x20), 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(((AllStarRow *)self)->objEC), *(u16 *)(info + 0x22), 1, 0);
    } else {
        NumberText_SetAverage(NumberTextHolder_Access(((AllStarRow *)self)->objE4), *(u16 *)(info + 0x1e), 0);
        NumberText_SetValue(NumberTextHolder_Access(((AllStarRow *)self)->objE8), *(u16 *)(info + 0x20), 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(((AllStarRow *)self)->objEC), *(u16 *)(info + 0x22), 1, 0);
    }
}
#pragma dont_inline reset

void PlaceNumberHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *PlaceNumberHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 PlaceNumberHolder_Get(s32 *p);
extern "C" s32 PlaceNumberHolder_Access(s32 *p) { return PlaceNumberHolder_Get(p); }
extern "C" s32 PlaceNumberHolder_Get(s32 *p) {
    return *p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlaceNumberHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus on
static inline void VClsE0_call3C(void *o) { ((VClsE0 *)o)->vf3C(); }
static inline void VCls5B9_del(void *o) { ((VCls5B9 *)o)->vf08(1); }
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_150098[34] = {
    0, 0, (void *)AllStarRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AllStarRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
