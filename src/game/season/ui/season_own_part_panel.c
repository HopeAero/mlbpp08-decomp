/* SeasonTrophies, SeasonOwnPartPanel and SeasonOwnPart. Code from 0x6CFA78 to 0x6D1FF8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "game/league/league_flow.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/menu/season_own_part_player_list.h"
#include "game/season/trade.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/page_scroll_list.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/season/player_generator.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/day_simulator.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"

/* Season Own Part Panel: 0x220 bytes. */
typedef struct SeasonOwnPartPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u8 obj38[0xC];
    /* 044 */ s32 unk44;
    /* 0048 */ u8 obj48[0x6C];
    /* 0B4 */ u16 unkB4;
    /* 0B6 */ u16 unkB6;
    /* 00B8 */ u8 objB8[0x58];
    /* 110 */ s32 unk110;
    /* 114 */ s32 unk114;
    /* 118 */ u8 unk118;
    /* 119 */ u8 unk119;
    /* 11A */ u8 unk11A;
    /* 11B */ u8 unk11B;
    /* 11C */ u8 pitcherMoment;
    /* 11D */ u8 unk11D;
    /* 11E */ u8 unk11E;
    /* 11F */ u8 batterMoment;
    /* 120 */ u8 unk120;
    /* 121 */ u8 unk121;
    /* 122 */ u8 unk122;
    /* 123 */ u8 unk123;
    /* 124 */ u8 unk124;
    /* 0125 */ u8 pad125[0xB];
    /* 0130 */ u8 obj130[0x80];
    /* 01B0 */ u8 obj1B0[0x1C];
    /* 01CC */ u8 obj1CC[0x4];
    /* 01D0 */ u8 obj1D0[0x4];
    /* 01D4 */ u8 obj1D4[0x4];
    /* 01D8 */ u8 obj1D8[0xC];
    /* 01E4 */ u8 obj1E4[0x24];
    /* 0208 */ u8 obj208[0x8];
    /* 0210 */ u8 obj210[0x4];
    /* 214 */ void *seasonOwnPartPlayerList;
    u8 pad218[0x8];
} SeasonOwnPartPanel;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 Finance_CalcPayroll(void);
s32 Finance_GetTaxLimit(s32);
void Finance_PayDailySalaries(void);
void *SeasonOwnPartPanel_New(void *, void *);
void SeasonTrophies_AddAllStarMvp(void);
void SeasonTrophies_AddBatterAward(void);
void SeasonTrophies_AddBattingTitle(void);
void SeasonTrophies_AddDivisionSeries(void);
void SeasonTrophies_AddDivisionTitle(void);
void SeasonTrophies_AddEraTitle(void);
void SeasonTrophies_AddFieldingAwards(s32);
void SeasonTrophies_AddHomeRunTitle(void);
void SeasonTrophies_AddLeagueMvp(void);
void SeasonTrophies_AddMonthlyBatter(void);
void SeasonTrophies_AddMonthlyPitcher(void);
void SeasonTrophies_AddMonthlyReliever(void);
void SeasonTrophies_AddMonthlyRookie(void);
void SeasonTrophies_AddPennant(void);
void SeasonTrophies_AddPitcherAward(void);
void SeasonTrophies_AddPositionBatterAwards(s32);
void SeasonTrophies_AddPostseasonMvp(void);
void SeasonTrophies_AddRbiTitle(void);
void SeasonTrophies_AddRelieverAward(void);
void SeasonTrophies_AddRookieAward(void);
void SeasonTrophies_AddSavesTitle(void);
void SeasonTrophies_AddStealTitle(void);
void SeasonTrophies_AddStrikeoutTitle(void);
void SeasonTrophies_AddWildCard(void);
void SeasonTrophies_AddWinsTitle(void);
void SeasonTrophies_AddWorldSeries(void);
u32 SeasonTrophies_GetAllStarMvps(void);
u32 SeasonTrophies_GetBatterAwards(void);
u32 SeasonTrophies_GetBattingTitles(void);
u32 SeasonTrophies_GetDivisionSeries(void);
u32 SeasonTrophies_GetDivisionTitles(void);
u32 SeasonTrophies_GetEraTitles(void);
s32 SeasonTrophies_GetFieldingAwards(void);
u32 SeasonTrophies_GetHomeRunTitles(void);
s32 SeasonTrophies_GetLeagueMvps(void);
u32 SeasonTrophies_GetMonthlyBatters(void);
u32 SeasonTrophies_GetMonthlyPitchers(void);
u32 SeasonTrophies_GetMonthlyRelievers(void);
u32 SeasonTrophies_GetMonthlyRookies(void);
u32 SeasonTrophies_GetPennants(void);
u32 SeasonTrophies_GetPitcherAwards(void);
u32 SeasonTrophies_GetPositionBatterAwards(void);
s32 SeasonTrophies_GetPostseasonMvps(void);
u32 SeasonTrophies_GetRbiTitles(void);
u32 SeasonTrophies_GetRelieverAwards(void);
u32 SeasonTrophies_GetRookieAwards(void);
s32 SeasonTrophies_GetSavesTitles(void);
u32 SeasonTrophies_GetStealTitles(void);
s32 SeasonTrophies_GetStrikeoutTitles(void);
u32 SeasonTrophies_GetWildCards(void);
u32 SeasonTrophies_GetWinsTitles(void);
u32 SeasonTrophies_GetWorldSeries(void);
#ifdef __cplusplus
}
#endif
/* ids of pictures, areas and points of the page */
s32 columnsA6CFA[5] = { 0x400006B0, 0x400006B0, 0x400006F8, 0x400007D0, 0x400006F8 };
s32 columnsB6CFA[3] = { 0x40000740, 0x40000818, 0x40000740 };
s32 columnsC6CFA[3] = { 0x40000788, 0x40000860, 0x40000788 };
static s32 frames6CFA[2] = { 0x40000C2C, 0x40000C98 };
/* each button: free and chosen */
static s32 buttonPics6CFA[18] = { 0x4000092C, 0x400008E4, 0x40000974, 0x400009BC, 0x40000A4C, 0x40000A04, 0x4000092C, 0x400008E4, 0x40000A94, 0x40000974, 0x40000A4C, 0x40000A04, 0x4000092C, 0x400008E4, 0x40000ADC, 0x400009BC, 0x40000A4C, 0x40000A04 };
s32 areaA6CFA[2] = { 0x40000098, 0x4000009C };
static s32 areaA2_6CFA[2] = { 0x400000B0, 0x400000B4 };
s32 areaB6CFA[2] = { 0x400000A0, 0x400000A4 };
static s32 areaB2_6CFA[2] = { 0x400000B8, 0x400000BC };
s32 areaC6CFA[2] = { 0x400000A8, 0x400000AC };
static s32 areaC2_6CFA[2] = { 0x400000C0, 0x400000C4 };
s32 pointA6CFA[2] = { 0x400000B0, 0x400000B0 };
s32 pointB6CFA[2] = { 0x400000B8, 0x400000B8 };
s32 pointC6CFA[2] = { 0x400000C0, 0x400000C0 };
static s32 logoPos6CFA[2] = { 0x400000EC, 0x400000F0 };
static s32 buttonPos6CFA[9] = { 0x400000C8, 0x400000CC, 0x400000D0, 0x400000D4, 0x400000D8, 0x400000DC, 0x400000E0, 0x400000E4, 0x400000E8 };
static s32 windowPos6CFA = 0x400000F8;
#pragma cplusplus on
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void SeasonOwnPart_SetChanceOn(int);
extern void SeasonOwnPart_SetChanceAtBat(int);
extern void fn_1_6D10D8(int);
extern void Pane_SetRoot(void *, s32);
extern void *WindowHolder_Access(void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
typedef struct Bits204FC { u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC;
typedef struct Bits204FC_4 { u32 unk0; u32 a : 7; u32 b : 7; u32 rest : 18; } Bits204FC_4;
typedef struct Bits204FC_B { u32 unk0; u32 pad : 14; u32 a : 7; u32 b : 7; u32 rest : 4; u32 c : 7; u32 rest2 : 25; } Bits204FC_B;
typedef struct Bits204FC_Full { u32 unk0; Bits204FC w4; Bits204FC w8; } Bits204FC_Full;
typedef struct Bits204FC_C { u32 unk0[3]; u32 pad : 7; u32 a : 7; u32 b : 7; u32 c : 7; u32 rest : 4; } Bits204FC_C;
typedef struct Bits204FC_D { u32 unk0[3]; u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC_D;
typedef struct Bits204FC_F { u32 unk0[5]; u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC_F;
typedef struct Bits204FC_E { u32 unk0[4]; u32 a : 7; u32 b : 7; u32 c : 7; u32 d : 7; u32 rest : 4; } Bits204FC_E;
extern Bits204FC *lbl_1_bss_204FC;
struct T6CFD30 { s32 a, b, c; };
struct TT6CFD30 { struct T6CFD30 t[5]; };
extern void *lbl_1_rodata_44AA0[];
extern void SeasonOwnPartPanel_InstallStepMethod(void *, struct T6CFD30 *);
typedef struct Bits204FC_G { u32 unk0[5]; u32 pad : 14; u32 a : 10; u32 rest : 8; u32 unk18; } Bits204FC_G;
typedef struct Bits204FC_H { u32 unk0[6]; u32 a : 10; u32 b : 7; u32 c : 7; u32 rest : 8; } Bits204FC_H;
extern void __destroy_arr(void *, void *, s32, s32);
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u32 Roster_GetPlayerIdAt(s32, s32, s32);
extern u32 Contract_GetSalary(u16);
extern const s32 lbl_1_rodata_44AE8[];
void CursorFrame_SetStill(void *, s32);
void *CursorFrameHolder_Access(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern s32 PlayerTable_GetById(s32);

extern s32 Roster_CountPlayers(void);
extern s32 fn_1_107A00(s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

extern void *Pane_GetPos(void);
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on

extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void *SeasonRosterNameRow_New(void *, s32);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

void *PictureHolder_Destroy(void *, s32);

extern s32 PlayerTable_GetById();

#pragma dont_inline on

#pragma dont_inline reset

#define PL(n) (self + (n) * 0xe4 + 0xbc)

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#undef PL

extern u8 Roster_GetSlotLevel(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void CursorFrameHolder_Init(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

class Obj6CFCFC {
public:
    u8 pad[0x38];
    void (Obj6CFCFC::*pmf)();
};

extern "C" void SeasonOwnPartPanel_SetStep(void *, s32);
extern "C" void *SeasonOwnPartPanel_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1
struct V6CF798 { s32 a[4]; } __attribute__((aligned(16)));
struct F6CF798 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void CursorFrameHolder_Set(void *, void *);
extern "C" void *CursorFrameHolder_Get_38AA84(void *);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on

extern "C" void *SeasonOwnPartPanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x220);
    VCls1C *obj = (VCls1C *)(p ? SeasonOwnPartPanel_Create(p) : p);
    if (obj != 0) {
        obj = (VCls1C *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf1C(arg1);
        }
    }
    return obj;
}

extern "C" void *lbl_1_data_162E90[];
extern "C" void *SlideGroup_Create(void *);
extern "C" void *SeasonOwnPartPanel_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((SeasonOwnPartPanel *)arg0)->vtable = ((u8 *)lbl_1_data_162E90);
    ((SeasonOwnPartPanel *)arg0)->unk44 = 1;
    ListCursor_Create(((SeasonOwnPartPanel *)arg0)->obj48);
    ((SeasonOwnPartPanel *)arg0)->unk110 = 0;
    ((SeasonOwnPartPanel *)arg0)->unk114 = 0;
    *((u8 *)&((SeasonOwnPartPanel *)arg0)->unk121) = 1;
    *((u8 *)&((SeasonOwnPartPanel *)arg0)->unk122) = 0;
    *((u8 *)&((SeasonOwnPartPanel *)arg0)->unk123) = 0;
    Slide_Create(((SeasonOwnPartPanel *)arg0)->obj130);
    SlideGroup_Create(((SeasonOwnPartPanel *)arg0)->obj1B0);
    __construct_array(((SeasonOwnPartPanel *)arg0)->obj1CC, WindowHolder_InitNull, WindowHolder_Destroy, 4, 3);
    __construct_array(((SeasonOwnPartPanel *)arg0)->obj1D8, WindowHolder_InitNull, WindowHolder_Destroy, 4, 3);
    __construct_array(((SeasonOwnPartPanel *)arg0)->obj1E4, PictureHolder_InitNull, PictureHolder_Destroy, 4, 9);
    __construct_array(((SeasonOwnPartPanel *)arg0)->obj208, PlayerRowCellHolder_InitNull, PlayerRowCellHolder_Destroy, 4, 2);
    CursorFrameHolder_Init(((SeasonOwnPartPanel *)arg0)->obj210, 0);
    return arg0;
}

extern void *PictureHolder_Destroy(void *, s32);
extern "C" void *SeasonOwnPartPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        CursorFrameHolder_Destroy(((SeasonOwnPartPanel *)arg0)->obj210, -1);
        __destroy_arr(((SeasonOwnPartPanel *)arg0)->obj208, (void *)PlayerRowCellHolder_Destroy, 4, 2);
        __destroy_arr(((SeasonOwnPartPanel *)arg0)->obj1E4, (void *)PictureHolder_Destroy, 4, 9);
        __destroy_arr(((SeasonOwnPartPanel *)arg0)->obj1D8, (void *)WindowHolder_Destroy, 4, 3);
        __destroy_arr(((SeasonOwnPartPanel *)arg0)->obj1CC, (void *)WindowHolder_Destroy, 4, 3);
        SlideGroup_Destroy(((SeasonOwnPartPanel *)arg0)->obj1B0, -1);
        Slide_Destroy(((SeasonOwnPartPanel *)arg0)->obj130, -1);
        ListCursor_Destroy(((SeasonOwnPartPanel *)arg0)->obj48, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void SeasonOwnPartPanel_Update(Obj6CFCFC *arg0) {
    if (*((u8 *)&((SeasonOwnPartPanel *)arg0)->unk122) == 0) {
        (arg0->*(arg0->pmf))();
    }
}

#pragma cplusplus on
extern "C" void SeasonOwnPartPanel_WaitEnter(SeasonOwnPartPanel *);
extern "C" void SeasonOwnPartPanel_HandleInput(u8 *self);
extern "C" void SeasonOwnPartPanel_StartListSlide(u8 *self);
extern "C" void SeasonOwnPartPanel_UpdateListSlide(u8 *arg0);
extern "C" void SeasonOwnPartPanel_HandlePlayerChoice(SeasonOwnPartPanel *);

__declspec(section ".rodata") void *lbl_1_rodata_44AA0[15] = {
    0, (void *)0xffffffff, (void *)SeasonOwnPartPanel_WaitEnter, 0, (void *)0xffffffff, (void *)SeasonOwnPartPanel_HandleInput, 0, (void *)0xffffffff,
    (void *)SeasonOwnPartPanel_StartListSlide, 0, (void *)0xffffffff, (void *)SeasonOwnPartPanel_UpdateListSlide, 0, (void *)0xffffffff, (void *)SeasonOwnPartPanel_HandlePlayerChoice
};
extern "C" void SeasonOwnPartPanel_SetStep(void *arg0, s32 arg1) {
    struct TT6CFD30 tbl;
    struct T6CFD30 sel;
    ((SeasonOwnPartPanel *)arg0)->unk44 = arg1;
    tbl = (*(struct TT6CFD30 *)lbl_1_rodata_44AA0);
    sel = tbl.t[arg1];
    SeasonOwnPartPanel_InstallStepMethod(arg0, &sel);
}

void SeasonOwnPartPanel_InstallStepMethod(void *__restrict arg0, struct T6CFD30 *__restrict arg1) {
    struct T6CFD30 *__restrict dst = (struct T6CFD30 *)(((SeasonOwnPartPanel *)arg0)->obj38);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}

#pragma cplusplus reset
extern "C" void SeasonOwnPartPanel_WaitEnter(SeasonOwnPartPanel *self) {
    if (self->unk121 == 0) {
        SeasonOwnPartPanel_SetStep((u8 *)self, 1);
    }
}

extern "C" void SeasonOwnPartPanel_RefreshOptions(u8 *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void Input_IsRightPressed(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" void Input_IsLeftPressed(void *);
extern "C" s32 SeasonOwnPartPanel_IsRowOff(u8 *arg0, s32 arg1);
#define Q (self + 0x48)
#define SE(n) Sound_PlayEffect(Engine_GetSound(), n)

extern "C" void SeasonOwnPartPanel_HandleInput(u8 *self) {
    void SeasonOwnPartPanel_RefreshCursor(u8 *self, s32 on);
    s32 SeasonOwnPartPanel_IsOnEmptyCell(u8 *arg0);
    s32 row;
    s32 col;

    ((SeasonOwnPartPanel *)self)->unk124 = 0;
    col = ListCursor_GetIndex(Q) % 4;
    row = ListCursor_GetIndex(Q) / 4;
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(Q)) {
            SE(0x1000);
        }
        row = ListCursor_DidWrap(Q);
        if (!row) {
            col = ListCursor_GetIndex(Q) / 4;
            if (SeasonOwnPartPanel_IsOnEmptyCell(self)) {
                ListCursor_SetIndex(Q, 0);
            } else if (((s32 (*)(s32, s32))SeasonOwnPartPanel_IsRowOff)((s32)(self), (s32)(col))) {
                ListCursor_SetIndex(Q, col * 4);
            }
        }
        SeasonOwnPartPanel_RefreshCursor(self, row);
        ((SeasonOwnPartPanel *)self)->unk124 = 1;
        SE(0x1000);
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(Q)) {
            SE(0x1000);
        }
        row = ListCursor_DidWrap(Q);
        if (!row) {
            col = ListCursor_GetIndex(Q) / 4;
            if (((s32 (*)(s32, s32))SeasonOwnPartPanel_IsRowOff)((s32)(self), (s32)(col))) {
                ListCursor_SetIndex(Q, col * 4);
            }
        }
        SeasonOwnPartPanel_RefreshCursor(self, row);
        ((SeasonOwnPartPanel *)self)->unk124 = 1;
    } else if (((s32 (*)(s32))Input_IsLeftPressed)((s32)(0)) && !((s32 (*)(s32, s32))SeasonOwnPartPanel_IsRowOff)((s32)(self), (s32)(row))) {
        if (((s32 (*)(s32))ListCursor_MoveLeft)((s32)(Q))) {
            SE(0x1000);
        }
        if (SeasonOwnPartPanel_IsOnEmptyCell(self)) {
            ListCursor_SetIndex(Q, 0);
        }
        SeasonOwnPartPanel_RefreshCursor(self, 0);
        ((SeasonOwnPartPanel *)self)->unk124 = 1;
    } else if (((s32 (*)(s32))Input_IsRightPressed)((s32)(0)) && !((s32 (*)(s32, s32))SeasonOwnPartPanel_IsRowOff)((s32)(self), (s32)(row))) {
        if (((s32 (*)(s32))ListCursor_MoveRight)((s32)(Q))) {
            SE(0x1000);
        }
        if (SeasonOwnPartPanel_IsOnEmptyCell(self)) {
            ListCursor_SetIndex(Q, 2);
        }
        SeasonOwnPartPanel_RefreshCursor(self, 0);
        ((SeasonOwnPartPanel *)self)->unk124 = 1;
    } else if (Input_IsAcceptPressed(0)) {
        if (col == 1) {
            SeasonOwnPartPanel_SetStep(self, 2);
            SE(0x100e);
        } else {
            u8 *p = (u8 *)&((SeasonOwnPartPanel *)self)->vtable + (col ? col + row * 3 - 1 : col + row * 3);
            ((bool *)p)[0x118] = !((bool *)p)[0x118];
            SeasonOwnPartPanel_RefreshOptions(self);
            SE(0x1001);
        }
        ((SeasonOwnPartPanel *)self)->unk124 = 1;
    } else if (Input_IsCancelPressed(0)) {
        SeasonOwnPartPanel_RefreshCursor(self, 1);
        ((SeasonOwnPartPanel *)self)->unk124 = 1;
        SE(0x1002);
    }
}
#pragma cplusplus on
struct V6D0184 {
    virtual void v08(); virtual void v0C(); virtual void v10(f32, f32, s32); virtual void v14();
    virtual void v18(void *); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
};
struct O6D0184 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void *WindowHolder_Get(void *);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
}
enum Frame6D0184 { FRAME_ONE_6D0184 = 1, FRAME_TWO_6D0184 = 2 };
extern "C" void SeasonOwnPartPanel_Build(void *arg0, void *parent);

extern "C" void SeasonOwnPartPanel_StartListSlide(u8 *self) {
    s32 n;
    s32 r;
    s32 q;
    q = ListCursor_GetIndex(((SeasonOwnPartPanel *)self)->obj48) / 4;
    n = ((SeasonOwnPartPanel *)self)->unk123 != 0 ? FRAME_TWO_6D0184 : FRAME_ONE_6D0184;
    SlideGroup_Reset(((SeasonOwnPartPanel *)self)->obj1B0);
    SlideGroup_Add((u8 *)&((SeasonOwnPartPanel *)self)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj1B0), ScrollListBase_GetLayerNode(((SeasonOwnPartPanel *)self)->seasonOwnPartPlayerList, 0));
    SlideGroup_StartAll(self + OFFSET_OF(SeasonOwnPartPanel, obj1B0), n, 1, 0, 5);
    ((O6D0184 *)ScrollListBase_GetLayerNode(((SeasonOwnPartPanel *)self)->seasonOwnPartPlayerList, 0))->v10(1);
    ((V6D0184 *)(((SeasonOwnPartPanel *)self)->obj130))->v28();
    if (q == 1) {
        ((V6D0184 *)(self + OFFSET_OF(SeasonOwnPartPanel, obj130)))->v18(WindowHolder_Get(((SeasonOwnPartPanel *)self)->obj1D0));
        r = SeasonLayout_GetMarkerHeight(FILE_season_turn, areaA6CFA[0], areaB6CFA[0]);
        ((void (*)(void *, void *, s32))SeasonOwnPartPlayerList_SetPlayers)(((SeasonOwnPartPanel *)self)->seasonOwnPartPlayerList, ((SeasonOwnPartPanel *)self)->objB8, ((SeasonOwnPartPanel *)self)->unk110);
    } else {
        ((V6D0184 *)(self + OFFSET_OF(SeasonOwnPartPanel, obj130)))->v18(WindowHolder_Get(((SeasonOwnPartPanel *)self)->obj1D4));
        r = SeasonLayout_GetMarkerHeight(FILE_season_turn, areaA6CFA[0], areaC6CFA[0]);
        ((void (*)(void *, void *, s32))SeasonOwnPartPlayerList_SetPlayers)(((SeasonOwnPartPanel *)self)->seasonOwnPartPlayerList, ((SeasonOwnPartPanel *)self)->objB8 + ((SeasonOwnPartPanel *)self)->unk110 * 2, ((SeasonOwnPartPanel *)self)->unk114);
    }
    ((V6D0184 *)(self + OFFSET_OF(SeasonOwnPartPanel, obj130)))->v18(CursorFrameHolder_Get_38AA84(((SeasonOwnPartPanel *)self)->obj210));
    ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access((u8 *)&((SeasonOwnPartPanel *)self)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj210)), 1);
    ((V6D0184 *)(self + OFFSET_OF(SeasonOwnPartPanel, obj130)))->v10(0.0f, (f32)(((SeasonOwnPartPanel *)self)->unk123 != 0 ? r : -r), 5);
    *(bool *)((u8 *)&((SeasonOwnPartPanel *)self)->unk123) = !*(bool *)((u8 *)&((SeasonOwnPartPanel *)self)->unk123);
    SeasonOwnPartPanel_SetStep(self, 3);
    ((SeasonOwnPartPanel *)self)->unk124 = 0;
}
#pragma cplusplus reset

#undef Q
#undef SE

extern "C" void SlideGroup_Update(void *);
extern "C" void ScrollList_SetCursorStill(void *, s32);

extern "C" void SeasonOwnPartPanel_UpdateListSlide(u8 *arg0) {
    if (SlideGroup_IsOver(((SeasonOwnPartPanel *)arg0)->obj1B0) == 0) {
        SlideGroup_Update((u8 *)&((SeasonOwnPartPanel *)arg0)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj1B0));
        ((VObj6CF604 *)(((SeasonOwnPartPanel *)arg0)->obj130))->vf1C();
    } else if (((SeasonOwnPartPanel *)arg0)->unk123 != 0) {
        ScrollList_SetCursorStill(((SeasonOwnPartPanel *)arg0)->seasonOwnPartPlayerList, 0);
        ((void (*)(void *, s32))SeasonOwnPartPlayerList_SetCardLocked)(((SeasonOwnPartPanel *)arg0)->seasonOwnPartPlayerList, 0);
        SeasonOwnPartPanel_SetStep(arg0, 4);
    } else {
        ScrollList_ResetToTop(((SeasonOwnPartPanel *)arg0)->seasonOwnPartPlayerList, 0);
        ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access(((SeasonOwnPartPanel *)arg0)->obj210), 0);
        SeasonOwnPartPanel_SetStep(arg0, 1);
    }
}

extern "C" void SeasonOwnPartPanel_HandlePlayerChoice(SeasonOwnPartPanel *self) {
    if (Input_IsAcceptPressed(0) != 0) {
        s32 rec;
        u16 *id;
        s32 i;
        s32 q;
        q = ListCursor_GetIndex(((SeasonOwnPartPanel *)self)->obj48) / 4;
        id = (u16 *)(&((SeasonOwnPartPanel *)self)->obj48[106] + q * 2);
        *id = ((u16 (*)(u8 *))SeasonOwnPartPlayerList_GetSelectedPlayer)((u8 *)self->seasonOwnPartPlayerList);
        rec = ((s32 (*)(u16))PlayerTable_GetById)(*id);
        i = q - 1;
        ((struct VObj6CF6E8 *)PlayerRowCellHolder_Access((s32 *)((s32 *)(((SeasonOwnPartPanel *)self)->obj208) + i)))->vf48(rec);
        ScrollList_SetCursorStill(self->seasonOwnPartPlayerList, 1);
        ((void (*)(void *, s32))SeasonOwnPartPlayerList_SetCardLocked)(self->seasonOwnPartPlayerList, 1);
        self->unk124 = 1;
        SeasonOwnPartPanel_SetStep((u8 *)self, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        ScrollList_SetCursorStill(self->seasonOwnPartPlayerList, 1);
        ((void (*)(void *, s32))SeasonOwnPartPlayerList_SetCardLocked)(self->seasonOwnPartPlayerList, 1);
        self->unk124 = 1;
        SeasonOwnPartPanel_SetStep((u8 *)self, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}

extern "C" s32 SeasonOwnPartPanel_IsOnEmptyCell(u8 *arg0) {
    s32 r = ListCursor_GetIndex(((SeasonOwnPartPanel *)arg0)->obj48) % 4;
    s32 q = ListCursor_GetIndex((u8 *)&((SeasonOwnPartPanel *)arg0)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj48)) / 4;
    s32 ret = 0;
    if (q == 0 && r == 1) {
        ret = 1;
    }
    return ret;
}

extern "C" s32 SeasonOwnPartPanel_IsRowOff(u8 *arg0, s32 arg1) {
    SeasonOwnPartPanel *self = (SeasonOwnPartPanel *)arg0;
    s32 ret = 0;
    if ((arg1 == 0 && self->unk118 == 0) || (arg1 == 1 && self->unk11B == 0) || (arg1 == 2 && self->unk11E == 0)) {
        ret = 1;
    }
    return ret;
}

extern "C" s32 SeasonOwnPartPanel_GetHelpTextId(u8 *arg0) {
    s32 r = ListCursor_GetIndex(((SeasonOwnPartPanel *)arg0)->obj48) % 4;
    s32 q = ListCursor_GetIndex((u8 *)&((SeasonOwnPartPanel *)arg0)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj48)) / 4;
    s32 idx;
    if (r == 1) {
        return 0x14;
    }
    if (r != 0) {
        idx = q * 3 + r - 1;
    } else {
        idx = q * 3 + r;
    }
    return idx * 2 + arg0[0x118 + idx] + 2;
}

extern "C" {
u32 SeasonOwnPart_IsChanceOn(void);
u32 SeasonOwnPart_IsChanceAtBat(void);
u32 fn_1_6D0D10(void);
u32 SeasonOwnPart_IsBatterOn(void);
u32 SeasonOwnPart_GetBatterMoment(void);
u32 fn_1_6D0DA0(void);
u32 SeasonOwnPart_IsPitcherOn(void);
u32 SeasonOwnPart_GetPitcherMoment(void);
u32 fn_1_6D0E30(void);
u32 Season_GetFollowedPitcher(void);
u32 Season_GetFollowedBatter(void);
}
extern "C" void SeasonOwnPartPanel_SetLocked(SeasonOwnPartPanel *self, s32 arg1) {
    self->unk122 = arg1;
    ScrollList_SetCursorStill(self->seasonOwnPartPlayerList, arg1);
    ((void (*)(void *, s32))SeasonOwnPartPlayerList_SetCardLocked)(self->seasonOwnPartPlayerList, arg1);
}

extern "C" u16 SeasonOwnPartPanel_GetPlayerUnderCursor(u8 *arg0) {
    s32 r = ListCursor_GetIndex(((SeasonOwnPartPanel *)arg0)->obj48) % 4;
    s32 q = ListCursor_GetIndex((u8 *)&((SeasonOwnPartPanel *)arg0)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj48)) / 4;
    if (((SeasonOwnPartPanel *)arg0)->unk44 == 1 && r == 1) {
        return *(u16 *)(&((SeasonOwnPartPanel *)arg0)->obj48[106] + q * 2);
    }
    if (((SeasonOwnPartPanel *)arg0)->unk44 == 4 && (((VObj6CF604 *)((SeasonOwnPartPanel *)arg0)->seasonOwnPartPlayerList))->vf3C() == 0) {
        return ((u16 (*)(u8 *))SeasonOwnPartPlayerList_GetSelectedPlayer)((u8 *)((SeasonOwnPartPanel *)arg0)->seasonOwnPartPlayerList);
    }
    return 0;
}
#pragma cplusplus on
struct V6D07D8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void *PictureHolder_Access(void *);
extern "C" void SeasonOwnPartPanel_RefreshCursor(u8 *self, s32 on) {
    if (on) {
        ((V6D07D8 *)CursorFrameHolder_Access(((SeasonOwnPartPanel *)self)->obj210))->v10(0);
        SeasonOwnPartPanel_SetStep(self, 0);
        ((SeasonOwnPartPanel *)self)->unk121 = 1;
    } else {
        s32 a = ListCursor_GetIndex(((SeasonOwnPartPanel *)self)->obj48) % 4;
        s32 q = ListCursor_GetIndex((u8 *)&((SeasonOwnPartPanel *)self)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj48)) / 4;
        if (a == 1) {
            CursorFrame_SetSizeKind(CursorFrameHolder_Access(((SeasonOwnPartPanel *)self)->obj210), 1);
            PlayerRowCellHolder_Access((s32 *)(((SeasonOwnPartPanel *)self)->obj208 + (q - 1) * 4));
            a = (s32)Pane_GetPos();
            Pane_SetPos(CursorFrameHolder_Access((u8 *)&((SeasonOwnPartPanel *)self)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj210)), (void *)a);
        } else {
            if (a) a = a + q * 3 - 1;
            else a += q * 3;
            CursorFrame_FitPictureFromFile(CursorFrameHolder_Access(((SeasonOwnPartPanel *)self)->obj210), FILE_season_turn, (s32)buttonPics6CFA[a * 2], 1);
            PictureHolder_Access(((SeasonOwnPartPanel *)self)->obj1E4 + a * 4);
            a = (s32)Pane_GetPos();
            Pane_SetPos(CursorFrameHolder_Access((u8 *)&((SeasonOwnPartPanel *)self)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj210)), (void *)a);
        }
        ((V6D07D8 *)CursorFrameHolder_Access(self + OFFSET_OF(SeasonOwnPartPanel, obj210)))->v10(1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6D0950 { s32 a[4]; } __attribute__((aligned(16)));
struct O6D0950 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(s32); };
struct S6D0950 { u8 pad0[0xB4]; u16 mB4, mB6; u8 pad1[0x118 - 0xB8]; u8 b[9]; u8 pad2[0x1D8 - 0x121]; u8 m1D8[4], m1DC[4], m1E0[4]; void *a[9]; u8 m208[4], m20C[4]; };
extern "C" void Pane_SetPos(void *, void *);
void SeasonOwnPartPanel_RefreshOptions(u8 * self_) {
    S6D0950 * self = (S6D0950 *)self_;
    s32 i;
    for (i = 0; i < 9; i++) {
        Picture_Load(PictureHolder_Access(&self->a[i]), FILE_season_turn, buttonPics6CFA[i * 2 + self->b[i]]);
        V6D0950 v;
        SeasonLayout_GetPicturePosition(&v, FILE_season_turn, (void *)buttonPos6CFA[i]);
        Pane_SetPos(PictureHolder_Access(&self->a[i]), &v);
    }
    ((O6D0950 *)PlayerRowCellHolder_Access((s32 *)self->m208))->v48(PlayerTable_GetById(self->mB4));
    ((O6D0950 *)PlayerRowCellHolder_Access((s32 *)self->m20C))->v48(PlayerTable_GetById(self->mB6));
    ((O6D0950 *)WindowHolder_Access(self->m1D8))->v10(!self->b[0]);
    ((O6D0950 *)PictureHolder_Access(&self->a[1]))->v10(self->b[0]);
    ((O6D0950 *)PictureHolder_Access(&self->a[2]))->v10(self->b[0]);
    ((O6D0950 *)WindowHolder_Access(self->m1DC))->v10(!self->b[3]);
    ((O6D0950 *)PictureHolder_Access(&self->a[4]))->v10(self->b[3]);
    ((O6D0950 *)PictureHolder_Access(&self->a[5]))->v10(self->b[3]);
    ((O6D0950 *)PlayerRowCellHolder_Access((s32 *)self->m208))->v10(self->b[3]);
    ((O6D0950 *)WindowHolder_Access(self->m1E0))->v10(!self->b[6]);
    ((O6D0950 *)PictureHolder_Access(&self->a[7]))->v10(self->b[6]);
    ((O6D0950 *)PictureHolder_Access(&self->a[8]))->v10(self->b[6]);
    ((O6D0950 *)PlayerRowCellHolder_Access((s32 *)self->m20C))->v10(self->b[6]);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" s32 SeasonOwnPartPanel_IsUnchanged(SeasonOwnPartPanel *self) {
    s32 ret = 1;
    if (self->unk118 != SeasonOwnPart_IsChanceOn()) {
        ret = 0;
    }
    if (self->unk119 != SeasonOwnPart_IsChanceAtBat()) {
        ret = 0;
    }
    if (self->unk11A != fn_1_6D0D10()) {
        ret = 0;
    }
    if (self->unk11E != SeasonOwnPart_IsBatterOn()) {
        ret = 0;
    }
    if (self->batterMoment != SeasonOwnPart_GetBatterMoment()) {
        ret = 0;
    }
    if (self->unk120 != fn_1_6D0DA0()) {
        ret = 0;
    }
    if (self->unk11B != SeasonOwnPart_IsPitcherOn()) {
        ret = 0;
    }
    if (self->pitcherMoment != SeasonOwnPart_GetPitcherMoment()) {
        ret = 0;
    }
    if (self->unk11D != fn_1_6D0E30()) {
        ret = 0;
    }
    if (self->unkB4 != Season_GetFollowedPitcher()) {
        ret = 0;
    }
    if (self->unkB6 != Season_GetFollowedBatter()) {
        ret = 0;
    }
    return ret;
}

#pragma cplusplus reset

void* fn_1_32764C(void);
extern u32 SeasonOwnPart_ReadChanceOnField(void*);
u32 SeasonOwnPart_IsChanceOn(void) { return SeasonOwnPart_ReadChanceOnField(fn_1_32764C()); }

u32 SeasonOwnPart_ReadChanceOnField(void *arg0) {
    struct { u32 b0 : 1; u32 rest : 31; } *p = arg0;
    return p->b0;
}

extern u32 SeasonOwnPart_ReadChanceAtBatField(void*);
u32 SeasonOwnPart_IsChanceAtBat(void) { return SeasonOwnPart_ReadChanceAtBatField(fn_1_32764C()); }

u32 SeasonOwnPart_ReadChanceAtBatField(void *arg0) {
    return (*(u32 *)arg0 >> 30) & 1;
}

extern u32 fn_1_6D0D34(void*);
u32 fn_1_6D0D10(void) { return fn_1_6D0D34(fn_1_32764C()); }

u32 fn_1_6D0D34(void *arg0) {
    return (*(u32 *)arg0 >> 29) & 1;
}

extern u32 SeasonOwnPart_ReadBatterOnField(void*);
u32 SeasonOwnPart_IsBatterOn(void) { return SeasonOwnPart_ReadBatterOnField(fn_1_32764C()); }

u32 SeasonOwnPart_ReadBatterOnField(void *arg0) {
    return (*(u32 *)arg0 >> 27) & 1;
}

extern u32 SeasonOwnPart_ReadBatterMomentField(void*);
u32 SeasonOwnPart_GetBatterMoment(void) { return SeasonOwnPart_ReadBatterMomentField(fn_1_32764C()); }

u32 SeasonOwnPart_ReadBatterMomentField(void *arg0) {
    return (*(u32 *)arg0 >> 23) & 3;
}

extern u32 fn_1_6D0DC4(void*);
u32 fn_1_6D0DA0(void) { return fn_1_6D0DC4(fn_1_32764C()); }

u32 fn_1_6D0DC4(void *arg0) {
    return (*(u32 *)arg0 >> 21) & 1;
}

extern u32 SeasonOwnPart_ReadPitcherOnField(void*);
u32 SeasonOwnPart_IsPitcherOn(void) { return SeasonOwnPart_ReadPitcherOnField(fn_1_32764C()); }

u32 SeasonOwnPart_ReadPitcherOnField(void *arg0) {
    return (*(u32 *)arg0 >> 28) & 1;
}

extern u32 SeasonOwnPart_ReadPitcherMomentField(void*);
u32 SeasonOwnPart_GetPitcherMoment(void) { return SeasonOwnPart_ReadPitcherMomentField(fn_1_32764C()); }

u32 SeasonOwnPart_ReadPitcherMomentField(void *arg0) {
    return (*(u32 *)arg0 >> 25) & 3;
}

extern u32 fn_1_6D0E54(void*);
u32 fn_1_6D0E30(void) { return fn_1_6D0E54(fn_1_32764C()); }

u32 fn_1_6D0E54(void *arg0) {
    return (*(u32 *)arg0 >> 22) & 1;
}

extern u32 Season_GetFollowedPitcher(void);
extern u32 Season_GetFollowedBatter(void);
extern void SeasonOwnPartPanel_RefreshOptions(u8 *);
void SeasonOwnPartPanel_LoadOptions(u8 *arg0) {
    SeasonOwnPartPanel *self = (SeasonOwnPartPanel *)arg0;
    self->unk118 = SeasonOwnPart_IsChanceOn() != 0;
    self->unk119 = SeasonOwnPart_IsChanceAtBat() != 0;
    self->unk11A = fn_1_6D0D10() != 0;
    self->unk11E = SeasonOwnPart_IsBatterOn() != 0;
    self->batterMoment = SeasonOwnPart_GetBatterMoment() != 0;
    self->unk120 = fn_1_6D0DA0() != 0;
    self->unk11B = SeasonOwnPart_IsPitcherOn() != 0;
    self->pitcherMoment = SeasonOwnPart_GetPitcherMoment() != 0;
    self->unk11D = fn_1_6D0E30() != 0;
    *(s16 *)((u8 *)&((SeasonOwnPartPanel *)self)->unkB4) = Season_GetFollowedPitcher();
    *(s16 *)((u8 *)&((SeasonOwnPartPanel *)self)->unkB6) = Season_GetFollowedBatter();
    ListCursor_SetIndex(((SeasonOwnPartPanel *)self)->obj48, 0);
    SeasonOwnPartPanel_RefreshOptions((u8 *)self);
}

void SeasonOwnPartPanel_SaveOptions(u8* arg0) {
    if (arg0[0x118] != 0) {
        SeasonOwnPart_SetChanceOn(arg0[0x118]);
        SeasonOwnPart_SetChanceAtBat(arg0[0x119]);
        fn_1_6D10D8(arg0[0x11A]);
    } else {
        SeasonOwnPart_SetChanceOn(0);
        SeasonOwnPart_SetChanceAtBat(0);
        fn_1_6D10D8(0);
    }
    if (arg0[0x11B] != 0) {
        SeasonOwnPart_SetPitcherOn(arg0[0x11B]);
        SeasonOwnPart_SetPitcherMoment(arg0[0x11C]);
        fn_1_6394DC(arg0[0x11D]);
    } else {
        SeasonOwnPart_SetPitcherOn(0);
        SeasonOwnPart_SetPitcherMoment(0);
        fn_1_6394DC(0);
    }
    if (arg0[0x11E] != 0) {
        SeasonOwnPart_SetBatterOn(arg0[0x11E]);
        SeasonOwnPart_SetBatterMoment(arg0[0x11F]);
        fn_1_6393CC(arg0[0x120]);
    } else {
        SeasonOwnPart_SetBatterOn(0);
        SeasonOwnPart_SetBatterMoment(0);
        fn_1_6393CC(0);
    }
    Season_SetFollowedPitcher(((SeasonOwnPartPanel *)arg0)->unkB4);
    Season_SetFollowedBatter(((SeasonOwnPartPanel *)arg0)->unkB6);
}

extern void SeasonOwnPart_WriteChanceOnField(void*, int);
void SeasonOwnPart_SetChanceOn(int arg0) { SeasonOwnPart_WriteChanceOnField(fn_1_32764C(), arg0); }

void SeasonOwnPart_WriteChanceOnField(void *arg0, int arg1) {
    struct { u32 b0 : 1; u32 rest : 31; } *p = arg0;
    p->b0 = arg1;
}

extern void SeasonOwnPart_WriteChanceAtBatField(void*, int);
void SeasonOwnPart_SetChanceAtBat(int arg0) { SeasonOwnPart_WriteChanceAtBatField(fn_1_32764C(), arg0); }

void SeasonOwnPart_WriteChanceAtBatField(void *arg0, int arg1) {
    struct { u32 b0 : 1; u32 b1 : 1; u32 rest : 30; } *p = arg0;
    p->b1 = arg1;
}

extern void fn_1_6D110C(void*, int);
void fn_1_6D10D8(int arg0) { fn_1_6D110C(fn_1_32764C(), arg0); }

void fn_1_6D110C(void *arg0, int arg1) {
    struct { u32 b0 : 2; u32 b2 : 1; u32 rest : 29; } *p = arg0;
    p->b2 = arg1;
}

void SeasonOwnPartPanel_Enter(u8 *arg0, s32 arg1) {
    s32 v = ListCursor_GetIndex(((SeasonOwnPartPanel *)arg0)->obj48) % 4;
    ListCursor_SetIndex((u8 *)&((SeasonOwnPartPanel *)arg0)->vtable + OFFSET_OF(SeasonOwnPartPanel, obj48), arg1 != 0 ? v + 8 : v);
    if (SeasonOwnPartPanel_IsOnEmptyCell(arg0) != 0) {
        ListCursor_SetIndex(arg0 + OFFSET_OF(SeasonOwnPartPanel, obj48), 0);
    } else if (arg1 == 0 && SeasonOwnPartPanel_IsRowOff(arg0, 0) != 0) {
        ListCursor_SetIndex(arg0 + OFFSET_OF(SeasonOwnPartPanel, obj48), 0);
    } else if (arg1 != 0 && SeasonOwnPartPanel_IsRowOff(arg0, 2) != 0) {
        ListCursor_SetIndex(arg0 + OFFSET_OF(SeasonOwnPartPanel, obj48), 8);
    }
    SeasonOwnPartPanel_RefreshCursor(arg0, 0);
    ((SeasonOwnPartPanel *)arg0)->unk121 = 0;
}

void SeasonOwnPartPanel_InitValues(void *);
void SeasonOwnPartPanel_BuildParts(void *, void *);
void SeasonOwnPartPanel_Build(void *arg0, void *parent) {
    SeasonOwnPartPanel_BuildParts(arg0, parent);
    SeasonOwnPartPanel_InitValues(arg0);
}
#pragma cplusplus on
struct S6D123C { u8 p0[0x1CC]; s32 a[3]; s32 b[3]; s32 e[9]; s32 g[2]; };
struct O6D123C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct V2_6D123C { f32 x, y; } __attribute__((aligned(16)));
extern "C" {
void *WindowHolder_Access(void *);
void WindowHolder_Set(void *, void *);
void PictureHolder_Set(void *, void *);
void *SeasonRosterNameRow_New(void *, s32);
void CursorFrameHolder_Set(void *, void *);
}
#pragma opt_common_subs off
extern "C" void SeasonOwnPartPanel_BuildParts(void *page, void *parent) {
    s32 i;
    for (i = 0; i < 3; i++) {
        WindowHolder_Set(&((S6D123C *)page)->a[i], Window_New(parent));
        Pane_SetRoot(WindowHolder_Access(&((S6D123C *)page)->a[i]), 0);
        Window_SetImmediateDraw(WindowHolder_Access(&((S6D123C *)page)->a[i]), 0);
        WindowHolder_Set(&((S6D123C *)page)->b[i], Window_New(parent));
        Pane_SetRoot(WindowHolder_Access(&((S6D123C *)page)->b[i]), 0);
        ((O6D123C *)WindowHolder_Access(&((S6D123C *)page)->b[i]))->v10(0);
        if (i == 0) {
            Window_AddPanelByPair(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, areaA6CFA, 0, 0);
            Window_AddPanelByPair(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, areaA2_6CFA, 0, 0);
            Window_AddPictureArray(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, columnsA6CFA, 5, 0, 0);
            Window_AddTextArray(WindowHolder_Access(&((S6D123C *)page)->b[i]), FILE_season_turn, frames6CFA, 2,
                FILE_season_turn, (s32)pointA6CFA);
        } else if (i == 1) {
            Window_AddPanelByPair(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, areaB6CFA, 0, 2);
            Window_AddPanelByPair(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, areaB2_6CFA, 0, 2);
            Window_AddPictureArray(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, columnsB6CFA, 3, 0, 0);
            Window_AddTextArray(WindowHolder_Access(&((S6D123C *)page)->b[i]), FILE_season_turn, frames6CFA, 2,
                FILE_season_turn, (s32)pointB6CFA);
        } else if (i == 2) {
            Window_AddPanelByPair(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, areaC6CFA, 0, 3);
            Window_AddPanelByPair(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, areaC2_6CFA, 0, 3);
            Window_AddPictureArray(WindowHolder_Access(&((S6D123C *)page)->a[i]), FILE_season_turn, columnsC6CFA, 3, 0, 0);
            Window_AddTextArray(WindowHolder_Access(&((S6D123C *)page)->b[i]), FILE_season_turn, frames6CFA, 2,
                FILE_season_turn, (s32)pointC6CFA);
        }
        Window_FlushBatch(WindowHolder_Access(&((S6D123C *)page)->a[i]));
    }
    for (i = 0; i < 2; i++) {
        PlayerRowCellHolder_Set(&((S6D123C *)page)->g[i], SeasonRosterNameRow_New(WindowHolder_Get((u8 *)&((SeasonOwnPartPanel *)page)->vtable + (i + 1) * 4 + OFFSET_OF(SeasonOwnPartPanel, obj1CC)), 1));
        Pane_SetRoot((s32 *)PlayerRowCellHolder_Access((s32 *)(&((S6D123C *)page)->g[i])), 0);
        V2_6D123C v;
        SeasonLayout_GetPicturePosition(&v, FILE_season_turn, (void *)logoPos6CFA[i]);
        Pane_SetPos((s32 *)PlayerRowCellHolder_Access((s32 *)(&((S6D123C *)page)->g[i])), &v);
    }
    for (i = 0; i < 9; i++) {
        PictureHolder_Set(&((S6D123C *)page)->e[i], Picture_AddEmpty(WindowHolder_Get((u8 *)&((SeasonOwnPartPanel *)page)->vtable + (i / 3) * 4 + OFFSET_OF(SeasonOwnPartPanel, obj1CC))));
    }
    CursorFrameHolder_Set(((SeasonOwnPartPanel *)page)->obj210, CursorFrame_New(parent, 0));
    Pane_SetRoot(CursorFrameHolder_Access(((SeasonOwnPartPanel *)page)->obj210), 0);
    ((SeasonOwnPartPanel *)page)->seasonOwnPartPlayerList = SeasonOwnPartPlayerList_New((u8 *)page, parent);
    ((O6D123C *)ScrollListBase_GetLayerNode(((SeasonOwnPartPanel *)page)->seasonOwnPartPlayerList, 0))->v10(0);
    V2_6D123C w;
    SeasonLayout_GetPicturePosition(&w, FILE_season_turn, (void *)windowPos6CFA);
    Pane_SetPos(ScrollListBase_GetLayerNode(((SeasonOwnPartPanel *)page)->seasonOwnPartPlayerList, 0), &w);
    ScrollList_SetCursorStill(((SeasonOwnPartPanel *)page)->seasonOwnPartPlayerList, 1);
    ((void (*)(void *, s32))SeasonOwnPartPlayerList_SetCardLocked)(((SeasonOwnPartPanel *)page)->seasonOwnPartPlayerList, 1);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma optimization_level 1
#pragma opt_common_subs off
extern void *Roster_GetSlot(s32, s32);
typedef struct { u8 pad[0xB8]; u16 list[44]; s32 n1; s32 n2; u8 pad2[0x214 - 0x118]; u8 *p; } S6D15FC;
void SeasonOwnPartPanel_InitValues(void * s_) {
    S6D15FC * s = (S6D15FC *)s_;
//P
    s32 v;
    s32 count;
    u8 *q;
    s32 a;
    s32 n;
    s32 i;
//E
    s32 x, y;
    a = (s32)Season_GetUserTeam();
    count = Roster_CountPlayers();
    q = (u8 *)s;
    n = 0;
    for (i = 0; i < count; i++) {
        v = fn_1_107A00(a, i, 0x2C);
        if ((u8)Roster_GetSlotLevel(Roster_GetSlot(a, i)) == 1) {
            if ((u8)PlayerTable_GetMainPosition((u16)v) == 1) s->n1++;
            else s->n2++;
            *(u16 *)(q + 0xB8) = v;
            q += 2;
            n++;
        }
    }
    RosterSort_SortIdsByPosition(s->list, n, a);
    x = (u16)Season_GetFollowedPitcher();
    Season_SetFollowedPitcher((u16)(x ? x : s->list[0]));
    y = (u16)Season_GetFollowedBatter();
    Season_SetFollowedBatter((u16)(y ? y : s->list[s->n1]));
    SeasonOwnPartPlayerList_SetPlayers(s->p, s->list, s->n1);
    ListCursor_SetOrientation(((SeasonOwnPartPanel *)s)->obj48, 1);
    fn_1_8216C(((SeasonOwnPartPanel *)s)->obj48, 1);
    ListCursor_SetColumns(((SeasonOwnPartPanel *)s)->obj48, 4);
    ListCursor_SetCount(((SeasonOwnPartPanel *)s)->obj48, 12);
    ListCursor_SetIndex(((SeasonOwnPartPanel *)s)->obj48, 0);
    SeasonOwnPartPanel_LoadOptions((u8 *)s);
    SeasonOwnPartPanel_RefreshCursor((u8 *)s, 1);
    SeasonOwnPartPanel_SetStep(s, 0);
}
#pragma opt_common_subs reset
#pragma optimization_level reset

void SeasonTrophies_AddWildCard(void) {
    s32 v = lbl_1_bss_204FC->a + 1;
    lbl_1_bss_204FC->a = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetWildCards(void) {
    return lbl_1_bss_204FC->a;
}

void SeasonTrophies_AddDivisionTitle(void) {
    s32 v = lbl_1_bss_204FC->b + 1;
    lbl_1_bss_204FC->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetDivisionTitles(void) {
    return lbl_1_bss_204FC->b;
}

void SeasonTrophies_AddDivisionSeries(void) {
    s32 v = lbl_1_bss_204FC->c + 1;
    lbl_1_bss_204FC->c = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetDivisionSeries(void) {
    return lbl_1_bss_204FC->c;
}

void SeasonTrophies_AddPennant(void) {
    s32 v = lbl_1_bss_204FC->d + 1;
    lbl_1_bss_204FC->d = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetPennants(void) {
    return lbl_1_bss_204FC->d;
}

void SeasonTrophies_AddWorldSeries(void) {
    Bits204FC_4 *p = (Bits204FC_4 *)lbl_1_bss_204FC;
    s32 v = p->a + 1;
    p->a = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetWorldSeries(void) {
    return ((Bits204FC_4 *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddMonthlyBatter(void) {
    Bits204FC_4 *p = (Bits204FC_4 *)lbl_1_bss_204FC;
    s32 v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetMonthlyBatters(void) {
    return ((Bits204FC_4 *)lbl_1_bss_204FC)->b;
}

void SeasonTrophies_AddMonthlyPitcher(void) {
    Bits204FC_B *p = (Bits204FC_B *)lbl_1_bss_204FC;
    s32 v = p->a + 1;
    p->a = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetMonthlyPitchers(void) {
    return ((Bits204FC_B *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddMonthlyReliever(void) {
    Bits204FC_B *p = (Bits204FC_B *)lbl_1_bss_204FC;
    s32 v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetMonthlyRelievers(void) {
    return ((Bits204FC_Full *)lbl_1_bss_204FC)->w4.d;
}

void SeasonTrophies_AddMonthlyRookie(void) {
    Bits204FC_B *p = (Bits204FC_B *)lbl_1_bss_204FC;
    s32 v = p->c + 1;
    p->c = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetMonthlyRookies(void) {
    return ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.a;
}

void SeasonTrophies_AddAllStarMvp(void) {
    s32 v = ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.b + 1;
    ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetAllStarMvps(void) {
    return ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.b;
}

void SeasonTrophies_AddPostseasonMvp(void) {
    s32 v = ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.c + 1;
    ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.c = v < 99 ? v : 99;
}

s32 SeasonTrophies_GetPostseasonMvps(void) {
    return ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.c;
}

void SeasonTrophies_AddLeagueMvp(void) {
    s32 v = ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.d + 1;
    ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.d = v < 99 ? v : 99;
}

s32 SeasonTrophies_GetLeagueMvps(void) {
    return ((Bits204FC_Full *)lbl_1_bss_204FC)->w8.d;
}

void SeasonTrophies_AddBattingTitle(void) {
    Bits204FC_D *p = (Bits204FC_D *)lbl_1_bss_204FC;
    s32 v = p->a + 1;
    p->a = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetBattingTitles(void) {
    return ((Bits204FC_D *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddHomeRunTitle(void) {
    Bits204FC_D *p = (Bits204FC_D *)lbl_1_bss_204FC;
    s32 v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetHomeRunTitles(void) {
    return ((Bits204FC_C *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddRbiTitle(void) {
    Bits204FC_D *p = (Bits204FC_D *)lbl_1_bss_204FC;
    s32 v = p->c + 1;
    p->c = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetRbiTitles(void) {
    return ((Bits204FC_C *)lbl_1_bss_204FC)->b;
}

void SeasonTrophies_AddStealTitle(void) {
    s32 v = ((Bits204FC_C *)lbl_1_bss_204FC)->c + 1;
    ((Bits204FC_C *)lbl_1_bss_204FC)->c = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetStealTitles(void) {
    return ((Bits204FC_C *)lbl_1_bss_204FC)->c;
}

void SeasonTrophies_AddWinsTitle(void) {
    Bits204FC_E *p = (Bits204FC_E *)lbl_1_bss_204FC;
    s32 v = p->a + 1;
    p->a = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetWinsTitles(void) {
    return ((Bits204FC_E *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddEraTitle(void) {
    Bits204FC_E *p = (Bits204FC_E *)lbl_1_bss_204FC;
    s32 v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetEraTitles(void) {
    return ((Bits204FC_E *)lbl_1_bss_204FC)->b;
}

void SeasonTrophies_AddStrikeoutTitle(void) {
    s32 v = ((Bits204FC_E *)lbl_1_bss_204FC)->c + 1;
    ((Bits204FC_E *)lbl_1_bss_204FC)->c = v < 99 ? v : 99;
}

s32 SeasonTrophies_GetStrikeoutTitles(void) {
    return ((Bits204FC_E *)lbl_1_bss_204FC)->c;
}

void SeasonTrophies_AddSavesTitle(void) {
    s32 v = ((Bits204FC_E *)lbl_1_bss_204FC)->d + 1;
    ((Bits204FC_E *)lbl_1_bss_204FC)->d = v < 99 ? v : 99;
}

s32 SeasonTrophies_GetSavesTitles(void) {
    return ((Bits204FC_E *)lbl_1_bss_204FC)->d;
}

void SeasonTrophies_AddPitcherAward(void) {
    Bits204FC_F *p = (Bits204FC_F *)lbl_1_bss_204FC;
    s32 v = p->a + 1;
    p->a = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetPitcherAwards(void) {
    return ((Bits204FC_F *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddRookieAward(void) {
    Bits204FC_F *p = (Bits204FC_F *)lbl_1_bss_204FC;
    s32 v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetRookieAwards(void) {
    return ((Bits204FC_F *)lbl_1_bss_204FC)->b;
}

void SeasonTrophies_AddFieldingAwards(s32 arg0) {
    Bits204FC_G *p = (Bits204FC_G *)lbl_1_bss_204FC;
    s32 v = p->a + arg0;
    p->a = v < 999 ? v : 999;
}

s32 SeasonTrophies_GetFieldingAwards(void) {
    return ((Bits204FC_G *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddPositionBatterAwards(s32 arg0) {
    Bits204FC_H *p = (Bits204FC_H *)lbl_1_bss_204FC;
    s32 v = p->a + arg0;
    p->a = v < 999 ? v : 999;
}

u32 SeasonTrophies_GetPositionBatterAwards(void) {
    return ((Bits204FC_H *)lbl_1_bss_204FC)->a;
}

void SeasonTrophies_AddBatterAward(void) {
    Bits204FC_H *p = (Bits204FC_H *)lbl_1_bss_204FC;
    s32 v = p->b + 1;
    p->b = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetBatterAwards(void) {
    return ((Bits204FC_H *)lbl_1_bss_204FC)->b;
}

void SeasonTrophies_AddRelieverAward(void) {
    Bits204FC_H *p = (Bits204FC_H *)lbl_1_bss_204FC;
    s32 v = p->c + 1;
    p->c = v < 99 ? v : 99;
}

u32 SeasonTrophies_GetRelieverAwards(void) {
    return ((Bits204FC_H *)lbl_1_bss_204FC)->c;
}

void Finance_PayDailySalaries(void) {
    extern s32 Season_GetDaysInMonth(void *, s32, s32);
    extern void Finance_AddSalaryExpense(s32);
    s32 a = Finance_CalcPayroll() / 7;
    s32 b = Season_GetShortYear();
    s32 c = Season_GetMonthAt(Season_GetCalendar(), b);
    s32 d = Season_GetDaysInMonth(Season_GetCalendar(), b, c);
    Finance_AddSalaryExpense(a / d);
}

/* Adds up the salaries of the user's team. */
s32 Finance_CalcPayroll(void) {
    s32 a = (s32)Season_GetUserTeam();
    s32 n = Roster_CountPlayers();
    s32 sum = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        u32 r = Roster_GetPlayerIdAt(a, i, 1);
        sum += (u16)Contract_GetSalary((u16)r);
    }
    return sum;
}

/* Tells how much a team can pay in salaries in a year before the luxury tax. */
s32 Finance_GetTaxLimit(s32 arg0) {
    if (arg0 < 0) {
        arg0 = 0;
    }
    return lbl_1_rodata_44AE8[arg0];
}

#pragma inline_depth(8)
#pragma inline_depth(0)

#pragma cplusplus on

void *lbl_1_data_162E90[44] = {
    0, 0, (void *)SeasonOwnPartPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonOwnPartPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)SeasonOwnPartPanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
const s32 lbl_1_rodata_44AE8[10] = { 155000, 162000, 170000, 178000, 186000, 194000, 202000, 210000, 218000, 226000 };
