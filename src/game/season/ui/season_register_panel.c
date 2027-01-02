/* SeasonRegisterPanel, SeasonRegisterPage and SeasonRegisterEntry. Code from 0x6C0EC0 to 0x6C2B78 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_stats_menu.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/season_practice.h"
#include "game/season/ui/season_register_page.h"
#include "game/season/ui/season_register_panel.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/menu/name_keyboard.h"
#include "game/success/success_game_over.h"
#include "game/season/season_register_entry_data.h"
#include "game/season/ui/season_register_panel_data.h"
/* kinds of the two marks and ids of the points of the page */
const s32 cursorKinds6C10D4[2] = {2, 3};
s32 frameIds6C10D4[2] = {0x400000D4, 0x400000D8};
s32 titlePos6C10D4[2] = {0x400000CC, 0x400000D0};
s32 arrowPos6C10D4 = 0x400000F8;
s32 firstCell6C10D4 = 0x400000DC;
s32 nextColumn6C10D4 = 0x400000E0;
s32 nextRow6C10D4 = 0x400000E8;
s32 markPos6C10D4[2] = {0x400000F0, 0x400000F4};
s32 logoPos6C10D4 = 0x400000EC;
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
static inline void clearFlags6C0F58(void *p) {
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->hi = 0;
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->b = 0;
}
#pragma cplusplus on
class VObj6C2B00 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void fn_vcall44(s32 o) { ((VObjD *)o)->f44(); }
static inline void fn_vcall48(s32 o) { ((VObjD *)o)->f48(); }
#pragma cplusplus reset
extern void Pane_SetPosXY(void *, f32, f32);
extern void Math_SetPoint(void *, f32, f32);
extern void Pane_SetRoot(void *, int);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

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
extern "C" {
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct Vec6B69B0 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B69B0;

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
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
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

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

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma cplusplus on
extern "C" void CursorFrame_SetStill(void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6BB9A8;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_lifetimes off
#pragma dont_inline off
static inline E6BDD38 *at6BDD38(E6BDD38 *b, s32 i) { return &b[i]; }
static inline E6BDD38 *at1_6BDD38(E6BDD38 *b, u8 i) { return &b[i - 1]; }

#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma optimization_level 0

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

/* A list of s32: constructor, destructor, append, begin, end, compare, value and next. */

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void Pane_MoveRect(void *);
u8 Player_GetMainPosition(void *);
void SeasonRegisterPanel_CountPosition(void *, u8, int);
void CursorFrame_SetStill(void *);
void Pane_AddPosXY(f32, f32);
int SeasonRegisterPanel_IsOnFreePlace(u8 *arg0);
void SeasonRegisterPanel_SetCardVisible(u8 *arg0, s32 arg1);
void SeasonRegisterPanel_ShowPlayerOnCard(u8 *arg0, void *arg1);
/* used by the page of 6C0EC0, defined before it */

void SeasonRegisterPage_DestroyThunk(void *arg0, s32 arg1) {
    SeasonRegisterPage_Destroy((u8 *)arg0 - 0xDC, arg1);
}

extern void *SeasonRegisterPanel_Create(void *);
void SeasonRegisterPanel_Build(void *, void *, s32);
void *SeasonRegisterPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x2D80);
    if (p != 0) {
        p = SeasonRegisterPanel_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonRegisterPanel_Build(p, arg1, (s32)arg2);
    }
    return p;
}

extern void *lbl_1_data_161F00[];
void *SeasonRegisterPanel_Create(void *a0) {
    typedef struct {
        u8 head[0x2D40];
        u16 h40, h42, h44[10], h58, h5A, h5C;
        Flags6C0F58 flags;
    } Obj;
    Obj *obj = (Obj *)a0;
    u8 *arg0 = (u8 *)a0;
    int i;
    MenuScreen_Create(arg0);
    SeasonRegisterRoster_Create(((SeasonRegisterPanel *)arg0)->obj2938);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_161F00);
    *(u32 *)(arg0 + OFFSET_OF(SeasonRegisterPanel, obj2938)) = (u32)(((u8 *)lbl_1_data_161F00) + 0xDC);
    *(u32 *)&((SeasonRegisterPanel *)arg0)->child2CC8 = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->child2CCC = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->teamLogo = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->slideGroup = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CF0 = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CF4 = 0;
    ((SeasonRegisterPanel *)arg0)->unk2CF8 = 0;
    Math_ClearVec4((u8 *)&((SeasonRegisterPanel *)arg0)->unk2D00);
    Math_ClearVec4((u8 *)&((SeasonRegisterPanel *)arg0)->markerWidth);
    Math_ClearVec4((u8 *)&((SeasonRegisterPanel *)arg0)->unk2D20);
    Math_ClearVec4(((SeasonRegisterPanel *)arg0)->obj2D30);
    obj->flags.hi = 0;
    obj->flags.b = 0;
    obj->h40 = 0;
    obj->h42 = 0;
    obj->h58 = 0;
    obj->h5A = 0;
    obj->h5C = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->window = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2D68 = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->seasonPlayerCard = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2D70[0] = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2D70[1] = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CD8 = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CE8 = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CDC = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CEC = 0;
    for (i = 0; i < 10; i++) {
        obj->h44[i] = 0;
    }
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CE0 = 0;
    *(u32 *)&((SeasonRegisterPanel *)arg0)->unk2CE4 = 0;
    return obj;
}

void *SeasonRegisterPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonRegisterRoster_Destroy(((SeasonRegisterPanel *)arg0)->obj2938, 0);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" {
void Window_AddPanelByPair(void *, s32, void *, s32, void *);
void SeasonTeamCell_PlaceAt(void *, void *);
void Vec_Add(void *, void *, void *);
void TeamLogo_SetKind(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void Pane_SetClipping(void *, s32);
s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
void Pane_SetRect(void *, void *);
void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
void *SlideGroup_Create(void *);
extern u8 lbl_1_bss_23050[];
}
class V6C10D4 { public: virtual void a(); virtual void b(); virtual void c(s32); virtual void d(); virtual void e(void *); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6C10D4;
typedef struct S6C10D4 {
    u8 p0[0x2938]; u8 x2938[0x2c5c - 0x2938]; u8 x2c5c[0x2cc8 - 0x2c5c];
    void *x2cc8, *x2ccc; void *x2cd0; V6C10D4 *x2cd4; void *x2cd8[2]; V6C10D4 *x2ce0[2]; void *x2ce8[2]; s32 x2cf0;
    u8 p1[0x2d00 - 0x2cf4]; f32 x2d00[4]; f32 x2d10, x2d14; u8 p2[0x2d20 - 0x2d18]; f32 x2d20; u8 p3[0x2d30 - 0x2d24]; f32 x2d30[4];
    u8 p4[0x2d60 - 0x2d40]; void *x2d60; void *x2d64; V6C10D4 *x2d68; void *x2d6c; V6C10D4 *x2d70[2]; void *x2d78;
} S6C10D4;
extern "C" void SeasonRegisterPanel_PlaceCursor(void *arg);
extern "C" void SeasonRegisterPanel_Build(void *self, void *a1, s32 a2) {
    Vec6C10D4 logoAt, arrowAt, window, cursorAt, markAt, cellAt, titleAt;
    void *p;
    fn_1_6BFD10(((S6C10D4 *)self)->x2938);
    ((SeasonRegisterPanel *)self)->unk2CF0 = a2;
    ((void (*)(void *, s32))Pane_SetRoot)(((SeasonRegisterPanel *)self)->window = Window_New(((SeasonRegisterPanel *)self)->child2CC8 = Node_AddChild(a1)), 0);
    Window_AddPanelByPair(((SeasonRegisterPanel *)self)->window, FILE_season_register, frameIds6C10D4, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((SeasonRegisterPanel *)self)->child2CCC = Node_AddChild(((SeasonRegisterPanel *)self)->child2CC8), 0);
    for (u32 i = 0; i < 2; i++) {
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2cd8[(u16)i] = Node_AddChild(((SeasonRegisterPanel *)self)->child2CCC), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2ce8[(u16)i] = SeasonRegisterPage_New(((S6C10D4 *)self)->x2cd8[(u16)i]), 0);
    }
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&logoAt, FILE_season_register, logoPos6C10D4);
    ((void (*)(void *, s32))Pane_SetRoot)(((SeasonRegisterPanel *)self)->positionBoard = PositionBoard_CreateIn(((SeasonRegisterPanel *)self)->child2CC8), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((SeasonRegisterPanel *)self)->positionBoard, &logoAt);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&arrowAt, FILE_season_register, arrowPos6C10D4);
    ((void (*)(void *, s32))Pane_SetRoot)(((SeasonRegisterPanel *)self)->seasonTeamCell = SeasonTeamCell_New(((SeasonRegisterPanel *)self)->child2CC8, 2, 1), 0);
    SeasonTeamCell_PlaceAt(((SeasonRegisterPanel *)self)->seasonTeamCell, &arrowAt);
    ((void (*)(void *, s32))Pane_SetRoot)(((SeasonRegisterPanel *)self)->teamLogo = TeamLogo_CreateIn(((SeasonRegisterPanel *)self)->child2CC8), 0);
    Vec_Add(&cursorAt, &arrowAt, lbl_1_bss_23050);
    ((void (*)(void *, void *))Pane_SetPos)(((SeasonRegisterPanel *)self)->teamLogo, &cursorAt);
    TeamLogo_SetKind(((SeasonRegisterPanel *)self)->teamLogo, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d68 = (V6C10D4 *)((void *(*)(void *, s32))CursorFrame_New)(((SeasonRegisterPanel *)self)->child2CC8, 0), 0);
    CursorFrame_SetSizeKind(((S6C10D4 *)self)->x2d68, 1);
    ((void (*)(void *, s32))CursorFrame_SetStill)(((S6C10D4 *)self)->x2d68, 1);
    ((S6C10D4 *)self)->x2d68->c(0);
    for (u32 i = 0; i < 2; i++) {
        ((S6C10D4 *)self)->x2d70[(u16)i] = (V6C10D4 *)Screen_CreateButtonIcon(((SeasonRegisterPanel *)self)->child2CC8, cursorKinds6C10D4[(u16)i]);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&markAt, FILE_season_register, markPos6C10D4[(u16)i]);
        ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2d70[(u16)i], &markAt);
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d70[(u16)i], 0);
        ((S6C10D4 *)self)->x2d70[(u16)i]->c(0);
    }
    ((void (*)(void *, s32))ListCursor_SetOrientation)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetColumns)(((S6C10D4 *)self)->x2c5c, 6);
    ((void (*)(void *, s32))ListCursor_SetCount)(((S6C10D4 *)self)->x2c5c, 1);
    ((void (*)(void *, s32))ListCursor_SetIndex)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetHorizontalMode)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetVerticalMode)(((S6C10D4 *)self)->x2c5c, 0);
    ListCursor_SetLinesPerPage(((S6C10D4 *)self)->x2c5c, 3);
    fn_1_8216C(((S6C10D4 *)self)->x2c5c, 1);
    fn_1_8215C(((S6C10D4 *)self)->x2c5c, 2);
    ListCursor_SetVisibleColumns(((S6C10D4 *)self)->x2c5c, 3);
    Pane_SetClipping(((SeasonRegisterPanel *)self)->child2CCC, 1);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&cellAt, FILE_season_register, firstCell6C10D4);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(((S6C10D4 *)self)->x2d00, &cellAt);
    ((SeasonRegisterPanel *)self)->markerWidth = (f32)SeasonLayout_GetMarkerWidth(FILE_season_register, firstCell6C10D4, nextColumn6C10D4);
    ((SeasonRegisterPanel *)self)->markerHeight = (f32)SeasonLayout_GetMarkerHeight(FILE_season_register, firstCell6C10D4, nextRow6C10D4);
    Math_ClearRect(&window);
    window.x = ((S6C10D4 *)self)->x2d00[0];
    window.y = ((S6C10D4 *)self)->x2d00[1];
    window.z = window.x + 3.0f * ((SeasonRegisterPanel *)self)->markerWidth;
    window.w = window.y + 6.0f * ((SeasonRegisterPanel *)self)->markerHeight;
    Pane_SetRect(((SeasonRegisterPanel *)self)->child2CCC, &window);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(((S6C10D4 *)self)->x2d30, ((S6C10D4 *)self)->x2d00);
    ((SeasonRegisterPanel *)self)->unk2D20 = window.z - window.x;
    for (u32 i = 0; i < 2; i++) {
        p = ((void *(*)(u32))Memory_New)(0x80);
        if (p) p = Slide_Create(p);
        ((S6C10D4 *)self)->x2ce0[(u16)i] = (V6C10D4 *)p;
        ((S6C10D4 *)self)->x2ce0[(u16)i]->e(((S6C10D4 *)self)->x2cd8[(u16)i]);
        Slide_SetForgetsAtEnd(((S6C10D4 *)self)->x2ce0[(u16)i], 1);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))PlayerCard_GetNode)(((SeasonRegisterPanel *)self)->seasonPlayerCard = SeasonPlayerCard_New(self, ((SeasonRegisterPanel *)self)->child2CC8, 0, 0, 0)), 0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&titleAt, FILE_season_register, titlePos6C10D4[a2]);
    ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))PlayerCard_GetNode)(((SeasonRegisterPanel *)self)->seasonPlayerCard), &titleAt);
    ((void (*)(void *, s32))SeasonRegisterPanel_SetCardVisible)(self, 0);
    p = ((void *(*)(u32))Memory_New)(0x1c);
    if (p) p = SlideGroup_Create(p);
    ((S6C10D4 *)self)->x2cd4 = (V6C10D4 *)p;
    ((void (*)(void *, void *))SlideGroup_Add)(((S6C10D4 *)self)->x2cd4, ((void *(*)(void *))PlayerCard_GetNode)(((SeasonRegisterPanel *)self)->seasonPlayerCard));
    ((void (*)(void *))SeasonRegisterPanel_PlaceCursor)(self);
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

extern void SeasonRegisterPanel_PlaceCursor(void *);
void SeasonRegisterPanel_Reset(u8 *arg0) {
    struct {
        u8 hi : 4;
        u8 lo : 4;
    } *flags;
    s32 i;

    SeasonRegisterRoster_Clear(((SeasonRegisterPanel *)arg0)->obj2938);
    ((SeasonRegisterPanel *)arg0)->unk2D5C = 0;
    flags = (void *)&((SeasonRegisterPanel *)arg0)->unk2D5E;
    flags->hi = 0;
    ((SeasonRegisterPanel *)arg0)->unk2D5A = 0;
    ((SeasonRegisterPanel *)arg0)->unk2CF4 = 0;
    ((SeasonRegisterPanel *)arg0)->unk2D40 = 0;
    ((SeasonRegisterPanel *)arg0)->unk2D42 = 0;
    ((SeasonRegisterPanel *)arg0)->unk2CF8 = 0;
    for (i = 0; i < 10; i++) {
        ((SeasonRegisterPanel *)arg0)->unk2D44[i] = 0;
    }
    ListCursor_SetIndex(((SeasonRegisterPanel *)arg0)->obj2C5C, 0);
    SeasonRegisterPanel_PlaceCursor(arg0);
}

void SeasonRegisterPanel_MoveCard(void *arg0, f32 a, f32 b) {
    SeasonRegisterPanel *self = (SeasonRegisterPanel *)arg0;
    PlayerCard_GetNode(self->seasonPlayerCard);
    Pane_AddPosXY(a, b);
    SlideGroup_Clear(self->slideGroup);
    SlideGroup_Add(self->slideGroup, (void *)PlayerCard_GetNode(self->seasonPlayerCard));
}

void SeasonRegisterPanel_CountPosition(void *, u8, int);
void CursorFrame_SetStill(void *);
void SeasonRegisterPanel_MoveClipRect(SeasonRegisterPanel *self, f32 arg1, f32 arg2) {
    Pane_MoveRect(self->child2CCC);
}

#pragma cplusplus on
struct V6C16FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct Obj6C16FC { char pad[0x2D68]; V6C16FC *m2D68; };
#pragma cplusplus reset
void SeasonRegisterPanel_AddPlayer(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    ((void (*)(void *))SeasonRegisterRoster_AddShown)(((SeasonRegisterPanel *)arg0)->obj2938);
    SeasonRegisterPanel_CountPosition(arg0, Player_GetMainPosition(arg1), 1);
}

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_SetCursorState(Obj6C16FC *arg0, int arg1, s32 arg2_) {
    void *arg2 = (void *)arg2_;
    CursorFrame_SetStill(arg0->m2D68);
    arg0->m2D68->vf10(arg2);
}
#pragma cplusplus reset
#pragma fp_contract off
void SeasonRegisterPanel_PlaceCursor(void *arg) {
    u8 *arg0 = (u8 *)arg;
    f32 a[4] __attribute__((aligned(16)));
    s32 x = ListCursor_GetRow(((SeasonRegisterPanel *)arg0)->obj2C5C);
    s32 y = ListCursor_GetColumn(((SeasonRegisterPanel *)arg0)->obj2C5C) % 3;

    Math_SetPoint(a, ((SeasonRegisterPanel *)arg0)->unk2D00 + ((SeasonRegisterPanel *)arg0)->markerWidth * y,
               ((SeasonRegisterPanel *)arg0)->unk2D04 + ((SeasonRegisterPanel *)arg0)->markerHeight * x);
    Pane_SetPosXY(((SeasonRegisterPanel *)arg0)->unk2D68, a[0], a[1]);
}
#pragma fp_contract reset

s32 SeasonRegisterEntry_IsMarked(u8 *arg0);
void *SeasonRegisterPanel_FindSelected(u8 *arg0);
void SeasonRegisterPanel_RefreshCard(u8 *arg0);
void SeasonRegisterPanel_CalcRoomLeft(u8 *);
void *SeasonRegisterPanel_GetPageOf(void *, s32);
void SeasonRegisterPanel_FillPage(void *, void *, s32);
s32 SeasonRegisterPanel_IsSelectedMarked(u8 *arg0) {
    return SeasonRegisterEntry_IsMarked(((SeasonRegisterPanel *)arg0)->unk2C48);
}

s32 SeasonRegisterEntry_IsMarked(u8 *arg0) {
    return ((SeasonRegisterEntry *)arg0)->isMarked;
}

u32 SeasonRegisterPanel_GetSelected(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    return *(s32 *)&((SeasonRegisterPanel *)arg0)->unk2C48;
}

s32 SeasonRegisterPanel_PlacePlayer(u8 *arg0, u8 *arg1) {
    if (SeasonRegisterEntry_IsMarked(arg1) != 0) {
        ((SeasonRegisterPanel *)arg0)->unk2CF4 = 0;
        return 0;
    }
    if (((SeasonRegisterPanel *)arg0)->unk2C48 != 0 && SeasonRegisterEntry_IsMarked(((SeasonRegisterPanel *)arg0)->unk2C48) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        ((SeasonRegisterPanel *)arg0)->unk2CF4 = 0;
        return 0;
    }
    *(u8 * *)&((SeasonRegisterPanel *)arg0)->unk2C4C = arg1;
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        ((SeasonRegisterPanel *)arg0)->unk2CF4 = 1;
        return 1;
    }
    if (arg1 != 0) {
        ((SeasonRegisterPanel *)arg0)->unk2CF4 = 2;
        return 2;
    }
    ((SeasonRegisterPanel *)arg0)->unk2CF4 = 1;
    return 1;
}

void SeasonRegisterPanel_FinishPlacing(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    if (SeasonRegisterRoster_RegisterPlayer(((SeasonRegisterPanel *)arg0)->obj2938, ((SeasonRegisterPanel *)arg0)->unk2C4C) == 0) {
        SeasonRegisterPanel_CountPosition(arg0, SeasonRegisterEntry_GetPosition(((SeasonRegisterPanel *)arg0)->unk2C4C), 1);
    }
    SeasonRegisterPanel_Refresh(arg0);
    ((SeasonRegisterPanel *)arg0)->unk2D5E |= 2;
    SeasonRegisterRoster_ClearIncoming(arg0 + OFFSET_OF(SeasonRegisterPanel, obj2938));
}

void SeasonRegisterPanel_CountPosition(void *arg0, u8 arg1, int arg2) {
    u8 *p = arg0;
    if (arg1 == 1) {
        if (arg2 != 0) {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))++;
            (((SeasonRegisterPanel *)p)->unk2D40)++;
        } else {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))--;
            (((SeasonRegisterPanel *)p)->unk2D40)--;
        }
    } else {
        if (arg2 != 0) {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))++;
            (((SeasonRegisterPanel *)p)->unk2D42)++;
        } else {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))--;
            (((SeasonRegisterPanel *)p)->unk2D42)--;
        }
    }
    PositionBoard_SetCount(((SeasonRegisterPanel *)p)->positionBoard, (u8)arg1, (u16)(*(u16 *)(p + 0x2D44 + arg1 * 2)));
}

extern void TeamLogo_SetTeam(void *);
s32 SeasonRegisterPanel_GetPitcherCount(u8 *arg0) {
    return *(u16 *)&((SeasonRegisterPanel *)arg0)->unk2D40;
}

s32 SeasonRegisterPanel_GetFielderCount(u8 *arg0) {
    return *(u16 *)&((SeasonRegisterPanel *)arg0)->unk2D42;
}

#pragma cplusplus on
extern "C" void TeamLogo_SetTeam(void *);
extern "C" void SeasonRegisterPanel_ShowTitleWithLogo(u8 *arg0, s32 arg1, s32 arg2) {
    SeasonRegisterPanel *self = (SeasonRegisterPanel *)arg0;
    if (0x93 <= arg1 && arg1 <= 0xB3) {
        TeamLogo_SetTeam(self->teamLogo);
        (((V6B5C2C *)((SeasonRegisterPanel *)self)->teamLogo))->v10(1);
    } else {
        (((V6B5C2C *)((SeasonRegisterPanel *)self)->teamLogo))->v10(0);
    }
    SeasonTeamCell_SetTeam(self->seasonTeamCell, arg2, 2, 0);
}

extern "C" void SeasonRegisterPanel_ShowTeamTitle(u8 *arg0, s32 arg1) {
    (((V6B5C2C *)((SeasonRegisterPanel *)arg0)->teamLogo))->v10(0);
    SeasonTeamCell_SetTeam(((SeasonRegisterPanel *)arg0)->seasonTeamCell, arg1, 2, 0);
}

struct V6C1B68A { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct V6C1B68B { virtual void v08(); virtual void v0C(); virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(void *); };
extern "C" void SeasonRegisterPanel_FillIncomingPage(u8 *arg0);
extern "C" void SeasonRegisterPanel_StartNextPage(u8 *arg0) {
    u16 i;
    ((void (*)(u8 *, s32))SeasonRegisterPanel_FillIncomingPage)(arg0, 0);
    (((V6C1B68A *)((SeasonRegisterPanel *)arg0)->unk2CD8))->v10(1);
    Pane_SetPosXY(((SeasonRegisterPanel *)arg0)->unk2CDC, 0.0f, 0.0f);
    (((V6C1B68B *)((SeasonRegisterPanel *)arg0)->unk2CE4))->v10(10, -((SeasonRegisterPanel *)arg0)->unk2D20, ((SeasonRegisterPanel *)arg0)->unk2D24);
    Pane_SetPos(((SeasonRegisterPanel *)arg0)->unk2CD8, arg0 + OFFSET_OF(SeasonRegisterPanel, unk2D20));
    (((V6C1B68B *)((SeasonRegisterPanel *)arg0)->unk2CE0))->v10(10, -((SeasonRegisterPanel *)arg0)->unk2D20, ((SeasonRegisterPanel *)arg0)->unk2D24);
    for (i = 0; i < 2; i++) {
        (*(V6C1B68B **)(arg0 + i * 4 + OFFSET_OF(SeasonRegisterPanel, unk2CE0)))->v18(*(void **)(arg0 + i * 4 + OFFSET_OF(SeasonRegisterPanel, unk2CD8)));
    }
    ((SeasonRegisterPanel *)arg0)->unk2D5E |= 0x80;
}

extern "C" void SeasonRegisterPanel_StartPreviousPage(u8 *arg0) {
    u16 i;
    ((void (*)(u8 *, s32))SeasonRegisterPanel_FillIncomingPage)(arg0, 1);
    (((V6C1B68A *)((SeasonRegisterPanel *)arg0)->unk2CD8))->v10(1);
    Pane_SetPosXY(((SeasonRegisterPanel *)arg0)->unk2CDC, 0.0f, 0.0f);
    (((V6C1B68B *)((SeasonRegisterPanel *)arg0)->unk2CE4))->v10(10, ((SeasonRegisterPanel *)arg0)->unk2D20, ((SeasonRegisterPanel *)arg0)->unk2D24);
    Pane_SetPosXY(((SeasonRegisterPanel *)arg0)->unk2CD8, -((SeasonRegisterPanel *)arg0)->unk2D20, ((SeasonRegisterPanel *)arg0)->unk2D24);
    (((V6C1B68B *)((SeasonRegisterPanel *)arg0)->unk2CE0))->v10(10, ((SeasonRegisterPanel *)arg0)->unk2D20, ((SeasonRegisterPanel *)arg0)->unk2D24);
    for (i = 0; i < 2; i++) {
        (*(V6C1B68B **)(arg0 + i * 4 + OFFSET_OF(SeasonRegisterPanel, unk2CE0)))->v18(*(void **)(arg0 + i * 4 + OFFSET_OF(SeasonRegisterPanel, unk2CD8)));
    }
    ((SeasonRegisterPanel *)arg0)->unk2D5E |= 0x80;
}

#pragma cplusplus reset

void SeasonRegisterPanel_ShowCard(u8 *arg0) {
    s32 r = SeasonRegisterPanel_IsOnFreePlace(arg0) == 0;
    SlideGroup_Start(((SeasonRegisterPanel *)arg0)->slideGroup, (void *)(PlayerCard_GetNode(((SeasonRegisterPanel *)arg0)->seasonPlayerCard)), 1, 2, 0, 5);
    SeasonRegisterPanel_SetCardVisible(arg0, r);
    SeasonRegisterPanel_RefreshCard(arg0);
}

void SeasonRegisterPanel_HideCard(u8 *arg0) {
    SeasonRegisterPanel *self = (SeasonRegisterPanel *)arg0;
    SlideGroup_Start(self->slideGroup, (void *)(PlayerCard_GetNode(self->seasonPlayerCard)), 2, 2, 0, 5);
    self->unk2D5E |= 0x20;
}

void SeasonRegisterPanel_ShowTitle(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        SeasonRegisterPanel_ShowTitleWithLogo(arg0, 0xB3, 0x20);
    } else if (arg2 != 0x2C) {
        SeasonRegisterPanel_ShowTeamTitle(arg0, arg2);
    } else {
        SeasonRegisterPanel_ShowTitleWithLogo(arg0, 0xB2, 0x20);
    }
}

u16 SeasonRegisterPanel_GetPlayerCount(u8 *arg0) {
    return SeasonRegisterList_GetCount(((SeasonRegisterPanel *)arg0)->obj2B44);
}

void SeasonRegisterPanel_RefreshCard(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        SeasonRegisterPanel_SetCardVisible(arg0, 0);
        SeasonRegisterRoster_ClearIncoming(((SeasonRegisterPanel *)arg0)->obj2938);
        SeasonRegisterRoster_ClearSelected(arg0 + OFFSET_OF(SeasonRegisterPanel, obj2938));
    } else {
        SeasonRegisterPanel_ShowPlayerOnCard(arg0, ((void *)((SeasonRegisterPanel *)arg0)->unk2C48));
        SeasonRegisterPanel_SetCardVisible(arg0, 1);
    }
}

void *SeasonRegisterPanel_FindSelected(u8 *arg0) {
    s32 it;
    s32 n;
    u16 i;
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        ((void *)((SeasonRegisterPanel *)arg0)->unk2C48) = 0;
        return 0;
    }
    SeasonRegisterList_Begin(&it, ((SeasonRegisterPanel *)arg0)->obj2B44);
    n = ListCursor_GetIndex(((SeasonRegisterPanel *)arg0)->obj2C5C);
    for (i = 0; i < n; i++, SeasonRegisterListIter_Next(&it)) {
    }
    return *(void **)&((SeasonRegisterPanel *)arg0)->unk2C48 = SeasonRegisterListIter_Get(&it);
}

int SeasonRegisterPanel_IsOnFreePlace(u8 *arg0) {
    u32 a = SeasonRegisterList_GetCount(((SeasonRegisterPanel *)arg0)->obj2B44);
    return a <= (u32)ListCursor_GetIndex(((SeasonRegisterPanel *)arg0)->obj2C5C);
}

void SeasonRegisterPanel_RefreshPositionCounts(u8 *arg0) {
    u16 i;
    for (i = 1; i <= 9; i++) {
        PositionBoard_SetCount(((SeasonRegisterPanel *)arg0)->positionBoard, (u8)i, (u16)(((SeasonRegisterPanel *)arg0)->unk2D44[i]));
    }
}

void fn_1_6C2030(u8 *arg0, u8 arg1) {
    if (((s32 (*)(void *))fn_1_6C039C)(arg0 + 0x2938) != 0) {
        SeasonRegisterPanel_CountPosition(arg0, arg1, 1);
    }
}

s32 SeasonRegisterPanel_GetRoomLeft(u8 *arg0) {
    return *(u16 *)&((SeasonRegisterPanel *)arg0)->unk2D58;
}

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_Refresh(u8 *arg0) {
    s32 prev = ((SeasonRegisterPanel *)arg0)->unk2CEC;
    s32 flag;
    u32 i;

    SeasonRegisterPanel_CalcRoomLeft(arg0);
    if (((SeasonRegisterPanel *)arg0)->unk2C54 > 0 || SeasonRegisterList_GetCount(((SeasonRegisterPanel *)arg0)->obj2B44) != 0) {
        if (((SeasonRegisterPanel *)arg0)->unk2D58 == 0) {
            if (SeasonRegisterList_GetCount(((SeasonRegisterPanel *)arg0)->obj2B44) != 0) {
                ListCursor_SetCount(((SeasonRegisterPanel *)arg0)->obj2C5C, SeasonRegisterList_GetCount(arg0 + OFFSET_OF(SeasonRegisterPanel, obj2B44)));
            }
        } else {
            ListCursor_SetCount(((SeasonRegisterPanel *)arg0)->obj2C5C, SeasonRegisterList_GetCount(((SeasonRegisterPanel *)arg0)->obj2B44) + 1);
        }
    } else {
        ListCursor_SetCount(((SeasonRegisterPanel *)arg0)->obj2C5C, 1);
    }
    SeasonRegisterPanel_FillPage(arg0, SeasonRegisterPanel_GetPageOf(arg0, ListCursor_GetIndex(((SeasonRegisterPanel *)arg0)->obj2C5C)), prev);
    flag = ListCursor_GetCount(arg0 + OFFSET_OF(SeasonRegisterPanel, obj2C5C)) > 0x12;
    for (i = 0; i < 2; i++) {
        (*(V6C1B68A **)(arg0 + (u16)i * 4 + OFFSET_OF(SeasonRegisterPanel, unk2D70)))->v10(flag);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_CalcRoomLeft(u8 *);
extern "C" void *SeasonRegisterPanel_GetPageOf(void *, s32);
extern "C" void SeasonRegisterPanel_FillPage(void *, void *, s32);
#pragma cplusplus reset

void SeasonRegisterPanel_CalcRoomLeft(u8 *arg0) {
    s32 it;
    s32 end;
    if (!((((SeasonRegisterPanel *)arg0)->unk2D5F >> 7) & 1)) {
        *(s16 *)&((SeasonRegisterPanel *)arg0)->unk2D58 = 0;
    } else {
        SeasonRegisterList_Begin(&it, ((SeasonRegisterPanel *)arg0)->obj2B44);
        *(s16 *)&((SeasonRegisterPanel *)arg0)->unk2D58 = ((SeasonRegisterPanel *)arg0)->unk2C54;
        while (SeasonRegisterList_End(&end, arg0 + OFFSET_OF(SeasonRegisterPanel, obj2B44)), SeasonRegisterListIter_NotEqual(&it, &end)) {
            u16 old = ((SeasonRegisterPanel *)arg0)->unk2D58;
            *(s16 *)&((SeasonRegisterPanel *)arg0)->unk2D58 = old - 1;
            ((void *(*)(void *, s32))SeasonRegisterListIter_Next)(&it, old);
        }
    }
}

void SeasonRegisterPanel_FillIncomingPage(u8 *arg0) {
    void *SeasonRegisterPanel_GetPageOf(void *, s32);
    void SeasonRegisterPanel_FillPage(void *, void *, s32);
    s32 r31 = ((SeasonRegisterPanel *)arg0)->unk2CE8;
    s32 r4 = ListCursor_GetIndex(((SeasonRegisterPanel *)arg0)->obj2C5C);
    SeasonRegisterPanel_FillPage(arg0, SeasonRegisterPanel_GetPageOf(arg0, r4), r31);
}

void SeasonRegisterPanel_FillPage(void *arg0, void *arg1, s32 arg2) {
    void *panel = (void *)arg2;
    u8 *self = (u8 *)arg0;
    s32 it;
    s32 end;
    u16 i;
    SeasonRegisterList_Begin(&it, ((SeasonRegisterPanel *)self)->obj2B44);
    for (i = 0; i < (s32)arg1 * 18; i++, SeasonRegisterListIter_Next(&it)) {
    }
    for (i = 0; (s32)i < 18; i++, SeasonRegisterListIter_Next(&it)) {
        SeasonRegisterList_End(&end, self + OFFSET_OF(SeasonRegisterPanel, obj2B44));
        if (fn_1_6C2418(&it, &end) != 0) {
            break;
        }
        SeasonRegisterListIter_Get(&it);
        SeasonRegisterPage_SetNameVisible(panel, i, (void *)1);
        SeasonRegisterPage_SetPlayer((u8 *)panel, i, (s32)SeasonRegisterListIter_Get(&it), SeasonRegisterEntry_IsMarked((u8 *)SeasonRegisterListIter_Get(&it)));
        *(void **)((u8 *)SeasonRegisterListIter_Get(&it) + 0xE8) = SeasonRegisterPage_GetName(panel, i);
    }
    if ((s32)i < 18) {
        SeasonRegisterPanel_CalcRoomLeft(self);
        if (((SeasonRegisterPanel *)self)->unk2D58 != 0) {
            SeasonRegisterPage_ShowRoom(panel, i, 0, 0x11, 0, (void *)*(u16 *)&((SeasonRegisterPanel *)self)->unk2D58);
            SeasonRegisterPage_SetNameVisible(panel, i, (void *)1);
            i++;
        }
    }
    for (; (s32)i < 18; i++) {
        SeasonRegisterPage_SetNameVisible(panel, i, 0);
    }
}

int fn_1_6C2418(void *, void *);
int fn_1_6C2418(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void fn_1_6C2430(void *arg0) {
}
#pragma cplusplus on
class V6C2434 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
struct F6C2434 { u8 f80:1; u8 f40:1; u8 f20:1; u8 f10:1; u8 f08:1; u8 f04:1; u8 lo:2; };
struct S6C2434 { u8 p0[0x2c5c]; u8 sub[0x2cd4 - 0x2c5c]; void *o2cd4; V6C2434 *o2cd8; V6C2434 *o2cdc; V6C2434 *o2ce0[2]; u8 p1[0x2cf4 - 0x2ce8]; s32 x2cf4; u8 p2[0x2d5e - 0x2cf8]; F6C2434 f; u8 p3[0x2d68 - 0x2d5f]; void *o2d68; };
extern "C" {
 void SlideGroup_Update(void *); void SeasonRegisterPanel_SetCardVisible(u8 *, s32); void Pane_SetPosXY(void *, f32, f32);
 void SeasonRegisterPanel_FinishPlacing(u8 *); void SeasonRegisterPanel_HideCard(u8 *); 
 int Input_IsLeftPressed(int); s32 ListCursor_MoveLeft(void *); s32 ListCursor_GetPageMove(u8 *); void SeasonRegisterPanel_StartPreviousPage(u8 *);
extern "C" int Input_IsRightPressed(int); s32 ListCursor_MoveRight(void *); void SeasonRegisterPanel_StartNextPage(u8 *); int Input_IsDownPressed(int); s32 ListCursor_MoveDown(void *);
extern "C" int Input_IsUpPressed(int); s32 ListCursor_MoveUp(void *); void SeasonRegisterPanel_PlaceCursor(void *); void SeasonRegisterPanel_RefreshCard(u8 *);
}
extern "C" void SeasonRegisterPanel_UpdateInput(void * self_) {
    S6C2434 * self = (S6C2434 *)self_;
    self->f.f04 = 0;
    self->f.lo = 0;
    if (!self->f.f40) {
        self->f.f08 = self->f.f80;
        self->f.f80 = 0;
        if (!SlideGroup_IsOver(self->o2cd4)) {
            SlideGroup_Update(self->o2cd4);
            self->f.f80 = 1;
        } else {
            if (self->f.f20) {
                SeasonRegisterPanel_SetCardVisible((u8 *)self, 0);
                self->f.f20 = 0;
            }
            if (self->o2ce0[0]->v2C() || self->o2ce0[1]->v2C()) {
                u16 i;
                for (i = 0; i < 2; i++) self->o2ce0[i]->v1C();
                self->f.f80 = 1;
            } else {
                if (self->f.f08) {
                    Pane_SetPosXY(self->o2cdc, 0.0f, 0.0f);
                    self->o2cdc->v10(1);
                    self->o2cd8->v10(0);
                    SeasonRegisterPanel_Refresh((u8 *)self);
                }
                if (self->x2cf4 == 1) {
                    ((void (*)(u8 *, s32))SeasonRegisterPanel_FinishPlacing)((u8 *)self, -1);
                    self->x2cf4 = 0;
                }
                if (self->x2cf4 == 2) {
                    ((void (*)(u8 *, s32))SeasonRegisterPanel_FinishPlacing)((u8 *)self, -1);
                    self->x2cf4 = 0;
                    self->f.f04 = 1;
                    SeasonRegisterPanel_HideCard((u8 *)self);
                }
                if (CursorFrame_IsBlinking((u8 *)self->o2d68)) {
                    s32 moved;
                    s32 old;
                    self->f.f10 = 0;
                    moved = 0;
                    old = ListCursor_GetIndex(self->sub);
                    if (Input_IsLeftPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveLeft(self->sub);
                        if (ListCursor_GetPageMove(self->sub)) { SeasonRegisterPanel_StartPreviousPage((u8 *)self); moved = 1; }
                    }
                    if (Input_IsRightPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveRight(self->sub);
                        if (ListCursor_GetPageMove(self->sub)) { SeasonRegisterPanel_StartNextPage((u8 *)self); moved = 1; }
                    }
                    if (Input_IsDownPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveDown(self->sub);
                    }
                    if (Input_IsUpPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveUp(self->sub);
                    }
                    if (self->f.f10) {
                        SeasonRegisterPanel_PlaceCursor(self);
                    SeasonRegisterPanel_RefreshCard((u8 *)self);
                    }
                    if (moved) {
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else if (ListCursor_GetIndex(self->sub) != old) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

s32 ListCursor_GetPageMove(u8 *arg0) {
    return *(s32 *)(arg0 + 0x34);
}
#pragma dont_inline on
#pragma cplusplus on
struct V6C274C { virtual ~V6C274C(); };
struct S6C274C {
    u8 pad0[0x2CC8];
    V6C274C *a, *b, *c, *d;
    V6C274C *e[2];
    V6C274C *f[2];
    V6C274C *g[2];
    u8 pad1[0x2D60 - 0x2CF0];
    V6C274C *h, *i, *j, *k;
    V6C274C *l[2];
};
extern "C" void SeasonRegisterPanel_Release(S6C274C *self) {
    fn_1_E4D1C(self);
    if (self->a) { delete self->a; self->a = 0; }
    if (self->b) { delete self->b; self->b = 0; }
    if (self->c) { delete self->c; self->c = 0; }
    if (self->d) { delete self->d; self->d = 0; }
    if (self->h) { delete self->h; self->h = 0; }
    if (self->i) { delete self->i; self->i = 0; }
    if (self->j) { delete self->j; self->j = 0; }
    if (self->k) { delete self->k; self->k = 0; }
    for (u16 i = 0; i < 2; i++) {
        if (self->e[i]) { delete self->e[i]; self->e[i] = 0; }
        if (self->f[i]) { delete self->f[i]; self->f[i] = 0; }
        SeasonRegisterPage_DestroyNames((u8 *)self->g[i]);
        if (self->g[i]) { delete self->g[i]; self->g[i] = 0; }
    }
    for (u16 i2 = 0; i2 < 2; i2++) {
        if (self->l[i2]) { delete self->l[i2]; self->l[i2] = 0; }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void *SeasonRegisterPanel_GetPageOf(void *arg0, s32 arg1) {
    return (void *)(arg1 / 18);
}

void PlayerCard_SetVisible(void *);
void PlayerCard_SetInputLocked(void *, s32);
void SeasonRegisterPanel_SetCardVisible(u8 *arg0, s32 arg1) {
    SeasonRegisterPanel *self = (SeasonRegisterPanel *)arg0;
    PlayerCard_SetVisible(self->seasonPlayerCard);
    PlayerCard_SetInputLocked(self->seasonPlayerCard, arg1 == 0);
}

void PlayerCard_SetSide(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
void SeasonRegisterPanel_ShowPlayerOnCard(u8 *arg0, void *arg1) {
    SeasonRegisterPanel *self = (SeasonRegisterPanel *)arg0;
    s32 r = (u8)Player_GetMainPosition(arg1);
    PlayerCard_SetSide(self->seasonPlayerCard, r != 1);
    PlayerCard_SetPlayer(self->seasonPlayerCard, arg1);
}

#pragma cplusplus on
class Obj6C2A9C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void fn_1_CC7C8(void *, int);
extern "C" void SeasonRegisterPanel_Init(Obj6C2A9C *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_OnClose(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj6C2B00 *)((SeasonRegisterPanel *)arg0)->unk2D68))->v10(0);
}
#pragma cplusplus reset
void SeasonRegisterPanel_UpdateInput(void *);
void Screen_Update(void *);
void SeasonRegisterPanel_Update(void *arg0) {
    Screen_Update(arg0);
    SeasonRegisterPanel_UpdateInput(arg0);
}
#pragma cplusplus reset
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void fn_1_6C2B94(void);
void *lbl_1_data_161F00[94] = {
    0, 0, (void *)SeasonRegisterPanel_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonRegisterPanel_Release, (void *)SeasonRegisterPanel_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MenuScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRegisterPanel_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SeasonRegisterPanel_OnClose, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0, (void *)fn_1_6C2B94, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
