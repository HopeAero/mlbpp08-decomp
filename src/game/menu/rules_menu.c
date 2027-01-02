/* RulesMenu. Code from 0x755F3C to 0x75834C of ovl_main. */
#include "common.h"
#include "game/ui/screen_types.h"
#include "game/match/game_state.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/recorded_camera.h"
#include "engine/file/file_data.h"
#include "engine/model/model_node.h"
#include "game/menu/exhibition_options_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/text_picture.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/menu/keyboard.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *fn_1_755F3C(void *);
void *fn_1_755FAC(void *);
void *fn_1_7565D0(void *, s32);
void fn_1_75676C(void *);
void fn_1_7567B4(void *);
void fn_1_756810(void *);
void fn_1_75706C(u8 *);
void fn_1_757084(u8 *);
void fn_1_757E9C(s32);
void fn_1_7580E8(s32);
void fn_1_758334(void *);
#ifdef __cplusplus
}
#endif
extern void MainSavePort_StartWrite();
extern int SavePort_IsBusy();
extern void fn_1_757A50();
extern int fn_1_757CC0();
extern void HelpBox_SetText(void *, void *);
#pragma cplusplus on
extern "C" s32 ListCursor_GetFirstRow(void *);
#pragma cplusplus reset

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
static inline int Call77499C(V77499C *self) { return self->v1C(); }
static inline void CallWidget_v44(Unk25DB90Sub *self, void *arg) { self->vf44(arg); }
static inline void Call17B4B0_v08(V17B4B0 *self) { self->v08(); }
static inline void Call17B4B0_v10(V17B4B0 *self, int a) { self->v10(a); }
extern "C" void ModelNode_SetModel(void *, void *);
static inline void Load7535E4(void *obj, s32 a, s32 b) { ModelNode_SetModel(obj, FileData_LoadModel(a, b)); }
static inline s32 CallPad74B81C_v18(VPad74B81C *self, s32 button) { return self->v18(button); }
static inline void Call17B4B4_v50(V17B4B4 *self, int a) { self->v50(a); }
#pragma cplusplus reset
extern u8 *gGameState;
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }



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

#pragma inline_depth(reset)


#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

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

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset



#pragma dont_inline on

#pragma dont_inline reset

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

void __destroy_arr(void *, void *, s32, s32);
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(smart)

#pragma pop

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus reset

#pragma push
#pragma inline_depth(smart)

#pragma pop

#pragma cplusplus on

extern "C" {
   void ModelNode_SetModel(void *, void *);
}
#pragma inline_depth(8)
static inline void set7541D4(D7541D4 *d, void *a, void *x) { d->magic = 0x4D415443; d->size = 0x10; d->data = a; d->x = x; }

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V755A7C;

#pragma ppc_iro_level reset

#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 0
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract reset
#pragma ppc_iro_level 0
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma fp_contract off
static inline f32 Dot755DE4(const V755DE4 *a, const V755DE4 *b) {
    return b->w + (a->z * b->z + (a->x * b->x + a->y * b->y));
}

#pragma fp_contract reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma ppc_iro_level reset


void *fn_1_755F3C(void *arg0) {
    void *p = Memory_New(0x6f40);
    if (p != 0) {
        p = fn_1_755FAC(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" {
extern void __construct_array(void *, void *, void *, s32, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern u8 *gGameState;
extern void *lbl_1_data_168DB4[];
}
/* the match rules as the game keeps them */
struct RuleBits_755FAC {
    u32 innings : 3;
    u32 extra : 2;
    u32 strikeZone : 4;
    u32 bit9 : 1;
    u32 bit10 : 1;
    u32 bits11 : 2;
    u32 bit13 : 1;
    u32 pad14 : 1;
    u32 bit15 : 1;
    u32 bits16 : 3;
    u32 pad19 : 3;
    u32 bits22 : 2;
    u32 bit24 : 1;
    u32 bit25 : 1;
    u32 bit26 : 1;
    u32 bits27 : 2;
    u32 pad29 : 3;
};
struct Match_755FAC {
    u8 pad0[4];
    u16 homeSide;
    u8 pad6[8];
    u8 players;
    u8 padF;
    u8 stadium;
    u8 pad11;
    u8 weather;
    u8 homeTeam;
    u8 awayTeam;
    u8 pad15[0x137];
    RuleBits_755FAC seasonRules;
    RuleBits_755FAC rules;
};
#define MATCH_755FAC ((Match_755FAC *)gGameState)
struct Part_755FAC {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32);
};
struct Palette_755FAC {
    s32 count;
    void **colors;
};
/* the rule settings screen: 16 rows with a value each, plus a confirm button */
struct RuleScreen_755FAC {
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
    virtual void vfB8(); virtual void vfBC(); virtual void changeScreen(s32, s32);
    u8 pad4[0x2934];
    s32 unk2938;
    s32 mode;
    u8 cursor[0x6C];
    s32 step;
    u8 cancelled;
    u8 onButton;
    void *colors[7];
    Palette_755FAC palettes[7];
    u8 pad2A08[8];
    u8 clip[0xE0];
    u8 scroller[0xE0];
    u8 title[0x100];
    Part_755FAC *help;
    void *rowModels[16];
    u8 pad2D14[0xC];
    u8 rows[16][0x100];
    u8 cells[16][0xE0];
    u8 values[19][0x100];
    u8 marks[16][0x100];
    void *scrollBar;
    Part_755FAC *frame;
    s32 unk6E28;
    u8 pad6E2C[4];
    u8 slide[0x80];
    s32 rules[16];
    s32 oldRules[16];
    u8 sliding;
};
struct RuleText_755FAC {
    s32 text;
    s32 palette;
};
extern const s32 s_textures_755FAC[2] ;
/* which rows can be changed in each mode */
u8 s_enabled_755FAC[64] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 0, 1, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1,
};
s32 s_counts_755FAC[16] = { 2, 2, 5, 3, 2, 2, 4, 2, 5, 2, 11, 2, 2, 3, 2, 4 };
s32 s_help_755FAC[17] = { 9, 16, 10, 17, 11, 18, 12, 19, 13, 20, 14, 23, 15, 24, 22, 21, 26 };
s32 s_rowModels_755FAC[16] = {
    0x402896A4, 0x402897A8, 0x402898AC, 0x402899B0, 0x40289AB4, 0x40289BB8, 0x40289CBC, 0x40289DC0, 0x40289EC4, 0x40289FC8, 0x4028A0CC, 0x4028A1D0, 0x4028A2D4, 0x4028A424, 0x4028A574, 0x4028A6C4,
};
RuleText_755FAC s_textB08_755FAC[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC s_textB18_755FAC[2] = { { 0x4028A7D8, 0 }, { 0x4028A820, 1 } };
RuleText_755FAC s_textB28_755FAC[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC s_textB38_755FAC[5] = { { 0x4028A8B0, 1 }, { 0x4028A8F8, 0 }, { 0x4028A940, 4 }, { 0x4028A868, 3 }, { 0x4028A988, 6 } };
RuleText_755FAC s_textB60_755FAC[3] = { { 0x4028AAA8, 0 }, { 0x4028AAF0, 1 }, { 0x4028AB38, 3 } };
RuleText_755FAC s_textB78_755FAC[2] = { { 0x4028A9D0, 0 }, { 0x4028AA18, 4 } };
RuleText_755FAC lbl_1_data_168B88[2] = { { 0x4028AB80, 0 }, { 0x4028ABC8, 1 } };
RuleText_755FAC lbl_1_data_168B98[4] = { { 0x4028AF70, 0 }, { 0x4028AD30, 3 }, { 0x4028ADC0, 3 }, { 0x4028AE98, 1 } };
RuleText_755FAC lbl_1_data_168BB8[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC lbl_1_data_168BC8[5] = { { 0x4028A7D8, 1 }, { 0x4028B000, 3 }, { 0x4028B048, 3 }, { 0x4028B090, 0 }, { 0x4028AA60, 4 } };
RuleText_755FAC lbl_1_data_168BF0[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC lbl_1_data_168C00[11] = { { 0x4028A7D8, 0 }, { 0x4028AD30, 3 }, { 0x4028AD78, 3 }, { 0x4028ADC0, 3 }, { 0x4028AE08, 3 }, { 0x4028AE50, 3 }, { 0x4028AE98, 3 }, { 0x4028AEE0, 3 }, { 0x4028AF28, 3 }, { 0x4028AF70, 3 }, { 0x4028AFB8, 3 } };
RuleText_755FAC lbl_1_data_168C58[4] = { { 0x4028A7D8, 2 }, { 0x4028AC10, 1 }, { 0x4028A8F8, 0 }, { 0x4028AC58, 4 } };
RuleText_755FAC s_textC78_755FAC[2] = { { 0x4028A7D8, 1 }, { 0x4028A820, 0 } };
RuleText_755FAC lbl_1_data_168C88[2] = { { 0x4028AB80, 1 }, { 0x4028ABC8, 0 } };
RuleText_755FAC lbl_1_data_168C98[2] = { { 0x4028B314, 0 }, { 0x4028B35C, 1 } };
RuleText_755FAC s_textCA8_755FAC[3] = { { 0x4028ACE8, 1 }, { 0x4028A8F8, 0 }, { 0x4028ACA0, 3 } };
RuleText_755FAC *s_texts_755FAC[16] = {
    s_textB08_755FAC, s_textB28_755FAC, s_textB38_755FAC, s_textB60_755FAC,
    s_textB78_755FAC, lbl_1_data_168B88, lbl_1_data_168B98, lbl_1_data_168BB8,
    lbl_1_data_168BC8, lbl_1_data_168BF0, lbl_1_data_168C00, lbl_1_data_168C98,
    s_textC78_755FAC, s_textCA8_755FAC, lbl_1_data_168C88, lbl_1_data_168C58,
};
s32 s_colors_755FAC[7] = { 0x402CB860, 0x402D3F20, 0x402D4140, 0x402D4360, 0x402D4580, 0x402D47A0, 0x402D49C0 };
s32 s_markPlaces_755FAC[16] = {
    0x40287FCC, 0x40287FD0, 0x40287FD4, 0x40287FD8, 0x40287FDC, 0x40287FE0, 0x40287FE4, 0x40287FE8,
    0x40287FEC, 0x40287FF0, 0x40287FF4, 0x40287FF8, 0x40287FFC, 0x40288000, 0x40288004, 0x40288008,
};
s32 s_cellPlaces_755FAC[16] = {
    0x40287F8C, 0x40287F90, 0x40287F94, 0x40287F98, 0x40287F9C, 0x40287FA0, 0x40287FA4, 0x40287FA8,
    0x40287FAC, 0x40287FB0, 0x40287FB4, 0x40287FB8, 0x40287FBC, 0x40287FC0, 0x40287FC4, 0x40287FC8,
};
/* pictures of the strike zone and pitch count rows: does the value show one */
u8 s_shown8_755FAC[5] = { 0, 1, 1, 1, 0 };
u8 s_shown10_755FAC[11] = { 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 };
#pragma use_lmw_stmw on
extern "C" void *fn_1_755FAC(void *arg0) {
    s32 team;
    s32 i;
    RuleScreen_755FAC *self = (RuleScreen_755FAC *)arg0;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_168DB4);
    self->unk2938 = 0;
    self->mode = 0;
    ListCursor_Create(self->cursor);
    self->step = 0;
    self->cancelled = 0;
    self->onButton = 1;
    Pane_Create(self->clip);
    Pane_Create(self->scroller);
    ((void *(*)(void *))Picture_Create)(self->title);
    __construct_array(self->rows, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 16);
    __construct_array(self->cells, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 16);
    __construct_array(self->values, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 19);
    __construct_array(self->marks, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 16);
    self->frame = 0;
    self->unk6E28 = 0;
    Slide_Create(self->slide);
    self->sliding = 0;
    self->colors[0] = 0;
    self->colors[1] = 0;
    self->colors[2] = 0;
    self->colors[3] = 0;
    self->colors[4] = 0;
    self->colors[5] = 0;
    self->colors[6] = 0;
    if (Input_GetControllerType(0) == 0) {
        self->mode = 3;
    } else if (Match_IsLeagueMode() != 0 || Match_IsSeasonMode() != 0) {
        self->mode = 2;
    } else if (Match_IsExhibitionMode() != 0 && MATCH_755FAC->players == 2) {
        self->mode = 1;
    } else {
        self->mode = 0;
    }
    ListCursor_SetOrientation(self->cursor, 1);
    fn_1_8216C(self->cursor, 0);
    ListCursor_SetVerticalMode(self->cursor, 2);
    ListCursor_SetHorizontalMode(self->cursor, 1);
    ListCursor_SetCount(self->cursor, 16);
    ListCursor_SetColumns(self->cursor, 2);
    ListCursor_SetVisibleColumns(self->cursor, 2);
    ListCursor_SetVisibleRows(self->cursor, 7);
    ListCursor_SetScrollByLine(self->cursor, 1);
    ListCursor_SetIndex(self->cursor, 0);
    if (self->mode == 3) {
        team = MATCH_755FAC->homeSide == 0 ? MATCH_755FAC->awayTeam : MATCH_755FAC->homeTeam;
        self->rules[0] = MATCH_755FAC->stadium;
        self->rules[4] = MATCH_755FAC->weather;
        self->rules[2] = MATCH_755FAC->seasonRules.innings;
        self->rules[6] = MATCH_755FAC->seasonRules.extra;
        self->rules[8] = MATCH_755FAC->seasonRules.bits16;
        self->rules[10] = MATCH_755FAC->seasonRules.strikeZone;
        self->rules[12] = MATCH_755FAC->seasonRules.bit9;
        self->rules[1] = MATCH_755FAC->seasonRules.bit10;
        self->rules[3] = MATCH_755FAC->seasonRules.bits11;
        self->rules[5] = MATCH_755FAC->seasonRules.bit13;
        self->rules[7] = MATCH_755FAC->seasonRules.bit15;
        self->rules[9] = 0;
        self->rules[15] = MATCH_755FAC->seasonRules.bits22;
        self->rules[14] = MATCH_755FAC->seasonRules.bit24;
        self->rules[11] = MATCH_755FAC->seasonRules.bit26;
        self->rules[13] = MATCH_755FAC->seasonRules.bits27;
    } else if (self->mode == 2) {
        team = fn_1_CD800();
        self->rules[0] = MATCH_755FAC->stadium;
        self->rules[4] = MATCH_755FAC->weather;
        self->rules[2] = MATCH_755FAC->seasonRules.innings;
        self->rules[6] = MATCH_755FAC->seasonRules.extra;
        self->rules[8] = MATCH_755FAC->seasonRules.bits16;
        self->rules[10] = MATCH_755FAC->seasonRules.strikeZone;
        self->rules[12] = MATCH_755FAC->seasonRules.bit9;
        self->rules[1] = MATCH_755FAC->seasonRules.bit10;
        self->rules[3] = MATCH_755FAC->seasonRules.bits11;
        self->rules[5] = MATCH_755FAC->seasonRules.bit13;
        self->rules[7] = MATCH_755FAC->seasonRules.bit15;
        self->rules[9] = MATCH_755FAC->seasonRules.bit25;
        self->rules[15] = MATCH_755FAC->seasonRules.bits22;
        self->rules[14] = MATCH_755FAC->seasonRules.bit24;
        self->rules[11] = MATCH_755FAC->seasonRules.bit26;
        self->rules[13] = MATCH_755FAC->seasonRules.bits27;
    } else {
        team = MATCH_755FAC->homeSide == 0 ? MATCH_755FAC->awayTeam : MATCH_755FAC->homeTeam;
        self->rules[0] = MATCH_755FAC->stadium;
        self->rules[4] = MATCH_755FAC->weather;
        if (self->mode == 1) {
            self->rules[2] = 2;
        } else {
            self->rules[2] = MATCH_755FAC->rules.innings;
        }
        self->rules[6] = MATCH_755FAC->rules.extra;
        self->rules[8] = MATCH_755FAC->rules.bits16;
        self->rules[10] = MATCH_755FAC->rules.strikeZone;
        self->rules[12] = MATCH_755FAC->rules.bit9;
        self->rules[1] = MATCH_755FAC->rules.bit10;
        self->rules[3] = MATCH_755FAC->rules.bits11;
        self->rules[5] = MATCH_755FAC->rules.bit13;
        self->rules[7] = MATCH_755FAC->rules.bit15;
        self->rules[9] = MATCH_755FAC->rules.bit25;
        self->rules[15] = MATCH_755FAC->rules.bits22;
        self->rules[14] = MATCH_755FAC->rules.bit24;
        self->rules[11] = MATCH_755FAC->rules.bit26;
        self->rules[13] = MATCH_755FAC->rules.bits27;
    }
    if (Team_GetMlbLeague(team) == 0) {
        s_texts_755FAC[0] = s_textB08_755FAC;
    } else {
        s_texts_755FAC[0] = Team_GetMlbLeague(team) == 1 ? s_textB18_755FAC : s_textB08_755FAC;
    }
    for (i = 0; i < 16; i++) {
        self->oldRules[i] = self->rules[i];
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct RulesMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ u8 pad2938[4];
    /* 293C */ int unk293C;
    /* 2940 */ u8 obj2940[0x6C];
    /* 29AC */ int unk29AC;
    /* 29B0 */ u8 pad29B0[0x60];
    /* 2A10 */ u8 obj2A10[0xE0];
    /* 2AF0 */ u8 obj2AF0[0xE0];
    /* 2BD0 */ u8 obj2BD0[0x100];
    /* 2CD0 */ void *unk2CD0;
    /* 2CD4 */ u8 pad2CD4[0x4C];
    /* 2D20 */ u8 obj2D20[0x1000];
    /* 3D20 */ u8 obj3D20[0xE00];
    /* 4B20 */ u8 obj4B20[0x1300];
    /* 5E20 */ u8 obj5E20[0x1004];
    /* 6E24 */ void *unk6E24;
    /* 6E28 */ int unk6E28;
    /* 6E2C */ u8 pad6E2C[0x4];
    /* 6E30 */ u8 obj6E30[0x84];
    /* 6EB4 */ s32 unk6EB4;
    /* 6EB8 */ s32 unk6EB8;
    /* 6EBC */ s32 unk6EBC;
    /* 6EC0 */ u8 pad6EC0[0x4];
    /* 6EC4 */ s32 unk6EC4;
    /* 6EC8 */ s32 unk6EC8;
    /* 6ECC */ s32 unk6ECC;
    /* 6ED0 */ s32 unk6ED0;
    /* 6ED4 */ s32 unk6ED4;
    /* 6ED8 */ s32 unk6ED8;
    /* 6EDC */ s32 unk6EDC;
    /* 6EE0 */ s32 unk6EE0;
    /* 6EE4 */ s32 unk6EE4;
    /* 6EE8 */ s32 unk6EE8;
    /* 6EEC */ s32 unk6EEC;
    /* 6EF0 */ u8 pad6EF0[0x4];
    /* 6EF4 */ s32 unk6EF4;
    /* 6EF8 */ s32 unk6EF8;
    /* 6EFC */ s32 unk6EFC;
    /* 6F00 */ u8 pad6F00[0x4];
    /* 6F04 */ s32 unk6F04;
    /* 6F08 */ s32 unk6F08;
    /* 6F0C */ s32 unk6F0C;
    /* 6F10 */ s32 unk6F10;
    /* 6F14 */ s32 unk6F14;
    /* 6F18 */ s32 unk6F18;
    /* 6F1C */ s32 unk6F1C;
    /* 6F20 */ s32 unk6F20;
    /* 6F24 */ s32 unk6F24;
    /* 6F28 */ s32 unk6F28;
    /* 6F2C */ s32 unk6F2C;
} RulesMenu;
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_1_7565D0(void *arg0, s32 arg1) {
    extern void *lbl_1_data_168DB4[];
    extern void __destroy_arr(void *, void *, s32, s32);
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_168DB4);
        VDelObj75CB *p = ((VDelObj75CB *)((RulesMenu *)self)->unk2CD0);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)&((RulesMenu *)self)->unk2CD0) = 0;
        }
        for (i = 0, off = 0; i < 16; i++, off += 4) {
            VDelObj75CB *q = *(VDelObj75CB **)(self + off + 0x2CD4);
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(VDelObj75CB **)(self + (u32)off + 0x2CD4) = 0;
            }
        }
        VDelObj75CB *r = ((VDelObj75CB *)((RulesMenu *)self)->unk6E24);
        if (r != 0) {
            if (r != 0) {
                r->vf08(1);
            }
            *(VDelObj75CB **)((u8 *)&((RulesMenu *)self)->unk6E24) = 0;
        }
        Slide_Destroy(((RulesMenu *)self)->obj6E30, -1);
        __destroy_arr(((RulesMenu *)self)->obj5E20, (void *)Picture_Destroy, 0x100, 0x10);
        __destroy_arr(((RulesMenu *)self)->obj4B20, (void *)Picture_Destroy, 0x100, 0x13);
        __destroy_arr(((RulesMenu *)self)->obj3D20, (void *)Pane_Destroy, 0xE0, 0x10);
        __destroy_arr(((RulesMenu *)self)->obj2D20, (void *)Picture_Destroy, 0x100, 0x10);
        Picture_Destroy(((RulesMenu *)self)->obj2BD0, -1);
        Pane_Destroy(((RulesMenu *)self)->obj2AF0, -1);
        Pane_Destroy(((RulesMenu *)self)->obj2A10, -1);
        ListCursor_Destroy(((RulesMenu *)self)->obj2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_75676C(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)s_textures_755FAC, 1);
    Screen_SetState(arg0, 2);
}

void fn_1_7567B4(void *arg0) {
    void RulesMenu_Build(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    RulesMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" {
extern void Screen_Update(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveRight(void *);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Picture_SetPalettes(void *, void *);
extern void HelpBox_SetText(void *, void *);
extern void fn_1_757964(u8 *arg0);
}
struct Slide_755FAC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual s32 vf1C();
};
static inline void setPlace_755FAC(void *part, f32 x, f32 y) {
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(part, x, y);
}
static inline void setText_755FAC(void *part, s32 file, s32 text) {
    Picture_Load(part, file, (s32)text);
}
static inline u8 isEnabled_755FAC(RuleScreen_755FAC *self, s32 row) {
    s32 index = self->mode;
    index = row + index * 16;
    return s_enabled_755FAC[index];
}
#pragma fp_contract off
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void fn_1_75709C(char *arg0);
const s32 s_textures_755FAC[2] = { FILE_env_vs, 0 };

extern "C" void fn_1_756810(void *arg0) {
    RuleScreen_755FAC *self = (RuleScreen_755FAC *)arg0;
    u8 moved;
    u8 changed;
    u8 newValue;
    s32 row;
    Screen_Update(self);
    moved = 0;
    changed = 0;
    newValue = 0;
    if (self->sliding != 0) {
        if (((Slide_755FAC *)self->slide)->vf1C() != 0) {
            self->sliding = 0;
        } else {
            return;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (self->onButton == 0 && ListCursor_MoveRight(self->cursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            changed = 1;
        }
        moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        if (self->onButton == 0 && ListCursor_MoveLeft(self->cursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            changed = 1;
        }
        moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->onButton != 0) {
            self->onButton = 0;
            ListCursor_SetIndex(self->cursor, 15);
        } else if (ListCursor_MoveUp(self->cursor) == 0) {
            self->onButton = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
        moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->onButton != 0) {
            self->onButton = 0;
            ListCursor_SetIndex(self->cursor, 1);
        } else if (ListCursor_MoveDown(self->cursor) == 0) {
            self->onButton = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
        moved = 1;
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (self->onButton == 0) {
            row = ListCursor_GetIndex(self->cursor);
            if (isEnabled_755FAC(self, row) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x100A);
                if (--self->rules[row] < 0) {
                    self->rules[row] = s_counts_755FAC[row] - 1;
                }
                changed = 1;
                newValue = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (self->onButton == 0) {
            row = ListCursor_GetIndex(self->cursor);
            if (isEnabled_755FAC(self, row) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x100A);
                if (++self->rules[row] >= s_counts_755FAC[row]) {
                    self->rules[row] = 0;
                }
                changed = 1;
                newValue = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        row = ListCursor_GetIndex(self->cursor);
        if (self->onButton == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->frame->show(0);
            self->cancelled = 0;
            Screen_SetState(self, 15);
            if (self->mode == 2) {
                self->changeScreen(0x8E, 2);
            } else {
                self->changeScreen(0xB, 0);
            }
        } else if (isEnabled_755FAC(self, row) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            if (++self->rules[row] >= s_counts_755FAC[row]) {
                self->rules[row] = 0;
            }
            changed = 1;
            newValue = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        moved = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ListCursor_GetIndex(self->cursor);
        if (self->onButton == 1) {
            self->frame->show(0);
            self->cancelled = 1;
            self->changeScreen(0x1A1, 0);
            Screen_SetState(self, 7);
        } else {
            self->onButton = 1;
            changed = 1;
        }
        moved = 1;
    }
    if (moved != 0) {
        fn_1_757964((u8 *)self);
        ScrollBar_SetPosition(self->scrollBar, ListCursor_GetFirstRow(self->cursor) + ListCursor_GetVisibleRows(self->cursor) - 1, 0);
    }
    if (changed == 1) {
        row = ListCursor_GetIndex(self->cursor);
        self->frame->show(1);
        if (self->onButton != 0) {
            CursorFrame_FitPictureFromFile(self->frame, FILE_env_vs, 0x4028A76C, 1);
        } else {
            s16 *place;
            f32 y, x, dx, dy;
            CursorFrame_SetSize(self->frame, 233.0f, 33.0f);
            place = Layout_GetPlace(FILE_env_vs, s_markPlaces_755FAC[0]);
            x = place[0];
            y = place[1];
            dx = Layout_GetPlace(FILE_env_vs, s_markPlaces_755FAC[1])[0] - x;
            dy = Layout_GetPlace(FILE_env_vs, s_markPlaces_755FAC[2])[1] - y;
            y += dy * ListCursor_GetVisibleRow(self->cursor);
            setPlace_755FAC(self->frame, x + dx * ListCursor_GetVisibleColumn(self->cursor), y);
        }
        if (self->onButton != 0) {
            HelpBox_SetText(self->help, Text_GetMatchSetupText(0x19));
        } else {
            if (row == 8 && self->rules[row] == 4) {
                row = 16;
            }
            HelpBox_SetText(self->help, Text_GetMatchSetupText(s_help_755FAC[row]));
        }
    }
    if (newValue == 1) {
        row = ListCursor_GetIndex(self->cursor);
        setText_755FAC(self->values[row], FILE_env_vs, s_texts_755FAC[row][self->rules[row]].text);
        Picture_SetPalettes(self->values[row], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        if (row == 6) {
            if (self->rules[6] != 1) {
                setText_755FAC(self->values[16], FILE_env_vs, 0x4028B0D8);
            } else {
                setText_755FAC(self->values[16], FILE_env_vs, 0x4028B120);
            }
            Picture_SetPalettes(self->values[16], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        } else if (row == 8) {
            ((Part_755FAC *)self->values[17])->show(s_shown8_755FAC[self->rules[8]]);
            Picture_SetPalettes(self->values[17], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        } else if (row == 10) {
            ((Part_755FAC *)self->values[18])->show(s_shown10_755FAC[self->rules[10]]);
            Picture_SetPalettes(self->values[18], &self->palettes[s_texts_755FAC[row][self->rules[row]].palette]);
        }
    }
}
#pragma pop
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_75706C(u8 *arg0) {
    (((VDelObj75CB *)((RulesMenu *)arg0)->unk6E24))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_757084(u8 *arg0) {
    (((VDelObj75CB *)((RulesMenu *)arg0)->unk6E24))->vf10(0);
}

#pragma cplusplus reset
void fn_1_75709C(char *arg0) {
    switch (((RulesMenu *)arg0)->unk29AC) {
    case 0:
        fn_1_757A50(arg0);
        if (fn_1_757CC0(arg0) == 0 || (((RulesMenu *)arg0)->unk293C != 1 && ((RulesMenu *)arg0)->unk293C != 0)) {
            Screen_SetState(arg0, 7);
        } else {
            ((RulesMenu *)arg0)->unk29AC = 1;
        }
        break;
    case 1:
        MainSavePort_StartWrite(((RulesMenu *)arg0)->unk6E28, 3, &((GameState *)gGameState)->rules2, 4);
        ((RulesMenu *)arg0)->unk29AC = 2;
        break;
    case 2:
        if (SavePort_IsBusy(((RulesMenu *)arg0)->unk6E28) == 0) {
            Screen_SetState(arg0, 7);
        }
        break;
    }
}
#pragma cplusplus on
extern "C" {
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, f32, s32, s32);
extern void ScrollBar_Show(void *, s32);
extern void *HelpBox_New(void *, s32, s32);
extern void CursorFrame_SetKind(void *, s32);
extern s32 MainSavePort_New(void *, s32);
}
struct Rect_755FAC {
    s32 edges[4];
};
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Builds the screen where the rules of the match are set. */
extern "C" void RulesMenu_Build(void *arg0) {
    RuleScreen_755FAC *self = (RuleScreen_755FAC *)arg0;
    s32 i;
    s32 k;
    s16 *place;
    Rect_755FAC area;
    Screen_AddTitle(self, FILE_env_vs, 0x4028A700);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpButton(self, 5, 5);
    Screen_AttachNode(self->title, (void *)Screen_GetLayer(self, 7));
    Pane_SetRoot(self->title, 0);
    setText_755FAC(self->title, FILE_env_vs, 0x4028A76C);
    Screen_AttachNode(self->clip, (void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(self->clip, 0);
    Pane_SetClipping(self->clip, 1);
    Pane_SetRectTransformed(self->clip, 1);
    place = Layout_GetArea(FILE_env_vs, 0x40288014);
    Pane_SetTreeRect(self->clip, Math_SetRect(&area, place[0], place[1], place[0] + place[2], place[1] + place[3]));
    Screen_AttachNode(self->scroller, self->clip);
    Pane_SetRoot(self->scroller, 0);
    for (k = 0; k < 16; k++) {
        self->rowModels[k] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->rowModels[k], FILE_env_vs, s_rowModels_755FAC[k]);
        Screen_AttachNode(self->rows[k], self->scroller);
        Pane_SetRoot(self->rows[k], 0);
        Picture_SetAutoPos(self->rows[k], 0);
        Picture_SetData(self->rows[k], SurfBuilder_Build(self->rowModels[k], 1));
    }
    for (s32 i = 0; i < 7; i++) {
        self->colors[i] = FileData_LoadPalette(FILE_env_vs, s_colors_755FAC[i]);
        self->palettes[i].count = 1;
        self->palettes[i].colors = &self->colors[i];
    }
    for (i = 0; i < 19; i++) {
        if (i <= 15U) {
            Screen_AttachNode(self->cells[i], self->rows[i]);
            Pane_SetRoot(self->cells[i], 0);
            place = Layout_GetPlace(FILE_env_vs, s_cellPlaces_755FAC[i]);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->cells[i], place[0], place[1]);
            Screen_AttachNode(self->values[i], self->cells[i]);
            Pane_SetRoot(self->values[i], 0);
            if (isEnabled_755FAC(self, i) != 0) {
                setText_755FAC(self->values[i], FILE_env_vs, s_texts_755FAC[i][self->rules[i]].text);
                Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[i][self->rules[i]].palette]);
            } else {
                setText_755FAC(self->values[i], FILE_env_vs, 0x4028B1B0);
            }
        } else if (i == 16) {
            Screen_AttachNode(self->values[i], self->cells[6]);
            Pane_SetRoot(self->values[i], 0);
            if (self->rules[6] != 1) {
                setText_755FAC(self->values[i], FILE_env_vs, 0x4028B0D8);
            } else {
                setText_755FAC(self->values[i], FILE_env_vs, 0x4028B120);
            }
            Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[6][self->rules[6]].palette]);
        } else if (i == 17) {
            Screen_AttachNode(self->values[i], self->cells[8]);
            Pane_SetRoot(self->values[i], 0);
            setText_755FAC(self->values[i], FILE_env_vs, 0x4028B0D8);
            Picture_SetAutoPos(self->values[i], 0);
            ((Part_755FAC *)self->values[i])->show(s_shown8_755FAC[self->rules[8]]);
            Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[8][self->rules[8]].palette]);
        } else if (i == 18) {
            Screen_AttachNode(self->values[i], self->cells[10]);
            Pane_SetRoot(self->values[i], 0);
            setText_755FAC(self->values[i], FILE_env_vs, 0x4028B168);
            Picture_SetAutoPos(self->values[i], 0);
            ((Part_755FAC *)self->values[i])->show(s_shown10_755FAC[self->rules[10]]);
            Picture_SetPalettes(self->values[i], &self->palettes[s_texts_755FAC[10][self->rules[10]].palette]);
        }
    }
    for (s32 i = 0; i < 16; i++) {
        Screen_AttachNode(self->marks[i], self->rows[i]);
        Pane_SetRoot(self->marks[i], 0);
        setText_755FAC(self->marks[i], FILE_env_vs, 0x4028B2A8);
        Node_SetAlpha(self->marks[i], 0.5f);
        ((Part_755FAC *)self->marks[i])->show((s_enabled_755FAC + self->mode * 16)[i] == 0);
        place = Layout_GetPlace(FILE_env_vs, s_markPlaces_755FAC[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->marks[i], place[0], place[1]);
    }
    self->scrollBar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 4), ListCursor_CountRows(self->cursor, 0), ListCursor_GetVisibleRows(self->cursor), 0, 0xF9, 0.125f, 0, 0);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    place = Layout_GetPlace(FILE_env_vs, 0x40288010);
    ScrollBar_SetPos(self->scrollBar, place[0], place[1]);
    ScrollBar_SetPosition(self->scrollBar, ListCursor_GetFirstRow(self->cursor) + ListCursor_GetVisibleRows(self->cursor) - 1, 0);
    ScrollBar_Show(self->scrollBar, 1);
    self->help = (Part_755FAC *)HelpBox_New((void *)Screen_GetLayer(self, 10), 0x80, 0x32);
    Pane_SetRoot(self->help, 0);
    HelpBox_SetLines(self->help, 2);
    place = Layout_GetPlace(FILE_env_vs, 0x40287F84);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->help, place[0], place[1]);
    HelpBox_SetText(self->help, Text_GetMatchSetupText(0x19));
    self->frame = (Part_755FAC *)CursorFrame_New((void *)Screen_GetLayer(self, 10), 0);
    CursorFrame_SetKind(self->frame, 0);
    CursorFrame_FitPictureFromFile(self->frame, FILE_env_vs, 0x4028A76C, 1);
    self->frame->show(0);
    if (self->mode <= 1U) {
        self->unk6E28 = MainSavePort_New(self, 0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_757964(u8 *arg0) {
    f32 y = Pane_GetY(((RulesMenu *)arg0)->obj2AF0);
    f32 product = 36.0f * ListCursor_GetFirstRow(((RulesMenu *)arg0)->obj2940);
    f32 v = -y - product;
    if (v) {
        ((Obj757964 *)(((RulesMenu *)arg0)->obj6E30))->vf28();
        ((Obj757964 *)(arg0 + 0x6E30))->vf10(8, 0.0f, v);
        ((Obj757964 *)(arg0 + 0x6E30))->vf18(arg0 + 0x2AF0);
        arg0[0x6F30] = 1;
    }
}
#pragma cplusplus reset
#define G757A50 ((S757A50 *)gGameState)
#define W757A50(o) (*(s32 *)((u8 *)arg0 + (o)))
void fn_1_757A50(void *arg0) {
    G757A50->x10 = W757A50(0x6EB0);
    G757A50->x12 = W757A50(0x6EC0);
    G757A50->a.f0 = W757A50(0x6EB8);
    G757A50->a.f1 = W757A50(0x6EC8);
    G757A50->a.f9 = W757A50(0x6ED0);
    G757A50->a.f2 = W757A50(0x6ED8);
    G757A50->a.f3 = W757A50(0x6EE0);
    G757A50->a.f4 = W757A50(0x6EB4);
    G757A50->a.f12 = W757A50(0x6ED4);
    G757A50->a.f5 = W757A50(0x6EBC);
    G757A50->a.f6 = W757A50(0x6EC4);
    G757A50->a.f8 = W757A50(0x6ECC);
    G757A50->a.f10 = W757A50(0x6EEC);
    G757A50->a.f11 = W757A50(0x6EE8);
    G757A50->a.f13 = W757A50(0x6EDC);
    G757A50->a.f14 = W757A50(0x6EE4);
    if (W757A50(0x293C) != 2 && W757A50(0x293C) != 3) {
        if (W757A50(0x293C) != 1) G757A50->b.f0 = W757A50(0x6EB8);
        G757A50->b.f1 = W757A50(0x6EC8);
        G757A50->b.f9 = W757A50(0x6ED0);
        G757A50->b.f2 = W757A50(0x6ED8);
        G757A50->b.f3 = W757A50(0x6EE0);
        G757A50->b.f4 = W757A50(0x6EB4);
        G757A50->b.f12 = W757A50(0x6ED4);
        G757A50->b.f5 = W757A50(0x6EBC);
        G757A50->b.f6 = W757A50(0x6EC4);
        G757A50->b.f8 = W757A50(0x6ECC);
        G757A50->b.f10 = W757A50(0x6EEC);
        G757A50->b.f11 = W757A50(0x6EE8);
        G757A50->b.f13 = W757A50(0x6EDC);
        G757A50->b.f14 = W757A50(0x6EE4);
    }
}

int fn_1_757CC0(u8 *p) {
    if (((s32)((RulesMenu *)p)->unk293C) == 1) {
        if ( ((RulesMenu *)p)->unk6F08 != ((RulesMenu *)p)->unk6EC8 || ((RulesMenu *)p)->unk6F18 != ((RulesMenu *)p)->unk6ED8 || ((RulesMenu *)p)->unk6F20 != ((RulesMenu *)p)->unk6EE0 || ((RulesMenu *)p)->unk6EF4 != ((RulesMenu *)p)->unk6EB4 || ((RulesMenu *)p)->unk6EFC != ((RulesMenu *)p)->unk6EBC || ((RulesMenu *)p)->unk6F04 != ((RulesMenu *)p)->unk6EC4 || ((RulesMenu *)p)->unk6F14 != ((RulesMenu *)p)->unk6ED4 || ((RulesMenu *)p)->unk6F0C != ((RulesMenu *)p)->unk6ECC || ((RulesMenu *)p)->unk6F10 != ((RulesMenu *)p)->unk6ED0 || ((RulesMenu *)p)->unk6F2C != ((RulesMenu *)p)->unk6EEC || ((RulesMenu *)p)->unk6F28 != ((RulesMenu *)p)->unk6EE8 || ((RulesMenu *)p)->unk6F1C != ((RulesMenu *)p)->unk6EDC || ((RulesMenu *)p)->unk6F24 != ((RulesMenu *)p)->unk6EE4) {
            return 1;
        }
        return 0;
    } else {
        if (((RulesMenu *)p)->unk6EF8 != ((RulesMenu *)p)->unk6EB8 ||  ((RulesMenu *)p)->unk6F08 != ((RulesMenu *)p)->unk6EC8 || ((RulesMenu *)p)->unk6F18 != ((RulesMenu *)p)->unk6ED8 || ((RulesMenu *)p)->unk6F20 != ((RulesMenu *)p)->unk6EE0 || ((RulesMenu *)p)->unk6EF4 != ((RulesMenu *)p)->unk6EB4 || ((RulesMenu *)p)->unk6EFC != ((RulesMenu *)p)->unk6EBC || ((RulesMenu *)p)->unk6F04 != ((RulesMenu *)p)->unk6EC4 || ((RulesMenu *)p)->unk6F14 != ((RulesMenu *)p)->unk6ED4 || ((RulesMenu *)p)->unk6F0C != ((RulesMenu *)p)->unk6ECC || ((RulesMenu *)p)->unk6F10 != ((RulesMenu *)p)->unk6ED0 || ((RulesMenu *)p)->unk6F2C != ((RulesMenu *)p)->unk6EEC || ((RulesMenu *)p)->unk6F28 != ((RulesMenu *)p)->unk6EE8 || ((RulesMenu *)p)->unk6F1C != ((RulesMenu *)p)->unk6EDC || ((RulesMenu *)p)->unk6F24 != ((RulesMenu *)p)->unk6EE4) {
            return 1;
        }
        return 0;
    }
}
#define G757E9C ((S757E9C *)gGameState)
void fn_1_757E9C(s32 arg0) {
    G757E9C->x10 = 1;
    G757E9C->x12 = 0;
    G757E9C->a.f0 = 1;
    G757E9C->a.f1 = 0;
    G757E9C->a.f9 = 3;
    G757E9C->a.f3 = 1;
    G757E9C->a.f2 = 0;
    G757E9C->a.f4 = 1;
    G757E9C->a.f5 = 0;
    G757E9C->a.f6 = 0;
    G757E9C->a.f8 = 1;
    G757E9C->a.f7 = 0;
    G757E9C->a.f10 = 2;
    G757E9C->a.f11 = 1;
    G757E9C->a.f12 = 1;
    G757E9C->a.f13 = 0;
    G757E9C->a.f14 = 1;
    if (arg0 != 0) {
        G757E9C->b.f0 = G757E9C->a.f0;
        G757E9C->b.f1 = G757E9C->a.f1;
        G757E9C->b.f9 = G757E9C->a.f9;
        G757E9C->b.f3 = G757E9C->a.f3;
        G757E9C->b.f2 = G757E9C->a.f2;
        G757E9C->b.f4 = G757E9C->a.f4;
        G757E9C->b.f5 = G757E9C->a.f5;
        G757E9C->b.f6 = G757E9C->a.f6;
        G757E9C->b.f8 = G757E9C->a.f8;
        G757E9C->b.f7 = G757E9C->a.f7;
        G757E9C->b.f10 = G757E9C->a.f10;
        G757E9C->b.f11 = G757E9C->a.f11;
        G757E9C->b.f12 = G757E9C->a.f12;
        G757E9C->b.f13 = G757E9C->a.f13;
        G757E9C->b.f14 = G757E9C->a.f14;
    }
}
#define G7580E8 ((S7580E8 *)gGameState)
void fn_1_7580E8(s32 arg0) {
    if (arg0 == 3) {
        G7580E8->a.f0 = 1;
        G7580E8->a.f1 = 2;
        G7580E8->a.f9 = 4;
        G7580E8->a.f2 = 0;
        G7580E8->a.f3 = 1;
        G7580E8->a.f4 = 1;
        G7580E8->a.f7 = 0;
        G7580E8->a.f5 = 0;
        G7580E8->a.f6 = 0;
        G7580E8->a.f8 = 1;
        G7580E8->a.f10 = 2;
        G7580E8->a.f11 = 1;
        G7580E8->a.f12 = 1;
        G7580E8->a.f13 = 0;
        G7580E8->a.f14 = 1;
    } else {
        G7580E8->a.f0 = G7580E8->b.f0;
        G7580E8->a.f1 = G7580E8->b.f1;
        G7580E8->a.f9 = G7580E8->b.f9;
        G7580E8->a.f2 = G7580E8->b.f2;
        G7580E8->a.f3 = G7580E8->b.f3;
        G7580E8->a.f4 = G7580E8->b.f4;
        G7580E8->a.f7 = G7580E8->b.f7 = 0;
        G7580E8->a.f5 = G7580E8->b.f5;
        G7580E8->a.f6 = G7580E8->b.f6;
        G7580E8->a.f8 = G7580E8->b.f8;
        G7580E8->a.f10 = G7580E8->b.f10;
        G7580E8->a.f11 = G7580E8->b.f11;
        G7580E8->a.f12 = G7580E8->b.f12;
        G7580E8->a.f13 = G7580E8->b.f13;
        G7580E8->a.f14 = G7580E8->b.f14;
    }
}

extern void *memcpy(void *, const void *, u32);
void fn_1_758334(void *arg0) {
    memcpy(&((GameState *)gGameState)->rules2, arg0, 4);
}

const u8 lbl_1_rodata_48370[136] = { /* Play against the computer.\nUse this mode to brush up your skills! */
    0, 235, 1, 7, 0, 252, 1, 20, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 4, 31, 254, 0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 4, 1, 14, 0, 0, 1, 8, 1, 10, 0, 255, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 13, 1, 16, 1, 14, 1, 3, 0, 0,
    1, 16, 1, 11, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 14, 1, 6, 1, 4, 1, 7, 1, 7, 1, 14, 0, 9, 255, 255, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_483F8[152] = { /* Play against your friends.\nSeriously battle to see who's the better player! */
    0, 235, 1, 7, 0, 252, 1, 20, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 1, 20, 1, 10, 1, 16, 1,
    13, 0, 0, 1, 1, 1, 13, 1, 4, 1, 0, 1, 9, 0, 255, 1, 14, 0, 4, 31, 254, 0, 238, 1, 0, 1, 13, 1, 4, 1, 10, 1, 16,
    1, 14, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 0, 1, 0,
    0, 0, 1, 18, 1, 3, 1, 10, 0, 38, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 9, 255, 255
};
const u8 lbl_1_rodata_48490[148] = { /* Watch a computer vs. computer game.\nSee how your favorite team holds up! */
    0, 242, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 17, 1, 14, 0, 4, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0, 1, 2, 0, 252, 1, 8,
    1, 0, 0, 4, 31, 254, 0, 238, 1, 0, 1, 0, 0, 0, 1, 3, 1, 10, 1, 18, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 1,
    0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 0, 1, 3, 1, 10, 1, 7, 0,
    255, 1, 14, 0, 0, 1, 16, 1, 11, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48524[148] = { /* Player accustomed to the controls.\nReturn controller to default settings. */
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 252, 0, 254, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10, 1, 8, 1, 0,
    0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1,
    14, 0, 4, 31, 254, 0, 237, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1,
    7, 1, 7, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 1, 1, 0, 252, 1, 16, 1, 7, 1, 15, 0, 0, 1, 14, 1,
    0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_485B8[168] = { /* Player not accustomed to the controls.\nSet to control only batters and pitchers. */
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 252, 0, 254, 0, 254, 1, 16, 1, 14,
    1, 15, 1, 10, 1, 8, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15,
    1, 13, 1, 10, 1, 7, 1, 14, 0, 4, 31, 254, 0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1,
    15, 1, 13, 1, 10, 1, 7, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14,
    0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 255, 255, 0,
    0, 0, 0
};
const u8 lbl_1_rodata_48660[144] = { /* Player who has mastered the controls.\nOperate all controls by yourself. */
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 18, 1, 3, 1, 10, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 1, 8, 0,
    252, 1, 14, 1, 15, 1, 0, 1, 13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13,
    1, 10, 1, 7, 1, 14, 0, 4, 31, 254, 0, 234, 1, 11, 1, 0, 1, 13, 0, 252, 1, 15, 1, 0, 0, 0, 0, 252, 1, 7, 1, 7, 0,
    0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13,
    1, 14, 1, 0, 1, 7, 1, 1, 0, 4, 255, 255
};
const u8 lbl_1_rodata_486F0[120] = { /* Uses the Options set under the MY OPTION controller \nsetup. */
    0, 240, 1, 14, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 234, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0,
    1, 14, 1, 0, 1, 15, 0, 0, 1, 16, 1, 9, 0, 255, 1, 0, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 244, 0, 0,
    0, 234, 0, 235, 0, 239, 0, 228, 0, 234, 0, 233, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 31, 254, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48768[92] = { /* Choose a profile.\nVersus stats will be saved. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4,
    31, 254, 0, 241, 1, 0, 1, 13, 1, 14, 1, 16, 1, 14, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 14, 0, 0, 1, 18, 1, 4,
    1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_487C4[94] = { /* Control only batters/pitchers in Rookie Setup. */
    0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 15, 1,
    15, 1, 0, 1, 13, 1, 14, 0, 30, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 0,
    237, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 1, 16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48824[92] = { /* Enable or disable the designated hitter rule. */
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 0, 1, 14, 1, 4, 1, 2, 1, 9, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0,
    1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 13, 1, 16, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48880[48] = { /* Set the computer level. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 7, 1, 0, 1, 17, 1, 0, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_488B0[48] = { /* Set the starting time. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_488E0[60] = { /* Choose the number of innings. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13,
    0, 0, 1, 10, 1, 1, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4891C[52] = { /* Configure extra innings. */
    0, 222, 1, 10, 1, 9, 1, 1, 1, 4, 1, 2, 1, 16, 1, 13, 1, 0, 0, 0, 1, 0, 1, 19, 1, 15, 1, 13, 0, 252, 0, 0, 1, 4,
    1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48950[56] = { /* Set Mercy Rule conditions. */
    0, 238, 1, 0, 1, 15, 0, 0, 0, 232, 1, 0, 1, 13, 0, 254, 1, 20, 0, 0, 0, 237, 1, 16, 1, 7, 1, 0, 0, 0, 0, 254, 1,
    10, 1, 9, 0, 255, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48988[56] = { /* Enable or disable errors. */
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_489C0[48] = { /* Enable or disable wind. */
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_489F0[40] = { /* Choose the weather. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 0, 0, 252, 1, 15, 1, 3, 1, 0,
    1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48A18[112] = { /* Choose whether to hide or show the\nplayers' condition. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 3, 1, 4, 0, 255, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 3, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0,
    31, 254, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 0, 254, 1, 10, 1, 9, 0, 255, 1, 4, 1, 15,
    1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48A88[80] = { /* Enable or disable injuries in the game. */
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48AD8[112] = { /* Decide whether to use bullpen.\nHave relievers warm-up. */
    0, 223, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 0, 253, 1, 16, 1, 7, 1, 7, 1, 11, 1, 0, 1, 9, 0, 4, 31, 254, 0, 227, 0, 252, 1,
    17, 1, 0, 0, 0, 1, 13, 1, 0, 1, 7, 1, 4, 1, 0, 1, 17, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18, 0, 252, 1, 13, 1, 8, 0,
    29, 1, 16, 1, 11, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48B48[88] = { /* Adjust the frequency of automatic replays. */
    0, 220, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 13, 1, 0, 1, 12, 1, 16, 1, 0,
    1, 9, 0, 254, 1, 20, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 16, 1, 15, 1, 10, 1, 8, 0, 252, 1, 15, 1, 4, 0, 254, 0,
    0, 1, 13, 1, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48BA0[128] = { /* Choose to show in-game player data or\nhide it for a set time. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 3, 1, 10, 1, 18, 0, 0, 1, 4, 1, 9,
    0, 29, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0,
    252, 0, 0, 1, 10, 1, 13, 31, 254, 1, 3, 1, 4, 0, 255, 1, 0, 0, 0, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0,
    0, 252, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_48C20[88] = { /* Set roster size to either 25 or 40 players. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 13, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1, 4, 1, 21, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 0, 1, 4, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 0, 205, 0, 208, 0, 0, 1, 10, 1, 13, 0, 0, 0, 207, 0,
    203, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48C78[88] = { /* Change the speed at which pitches appear. */
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0,
    0, 252, 1, 15, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0,
    0, 252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_48CD0[40] = { /* Exit Game Settings. */
    0, 224, 1, 19, 1, 4, 1, 15, 0, 0, 0, 226, 0, 252, 1, 8, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1,
    2, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_48CF8[184] = { /* Special rule where, in extra innings, the inning\nstarts with one out and the bases loaded. */
    0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 1, 13, 1, 16, 1, 7, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 13,
    1, 0, 0, 3, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 1, 19, 1, 15, 1, 13, 0, 252, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2,
    1, 14, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 31, 254, 1, 14, 1, 15, 0, 252,
    1, 13, 1, 15, 1, 14, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 10, 1, 9, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0,
    0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 1, 7, 1, 10, 0,
    252, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_48DB0[368] = { /* Despite a short distance to right, a deep right-center field\nmakes this a tough place to homer for left-handed batters.\nBalls hit to left field really carry in the summer because of */
    0, 223, 1, 0, 1, 14, 1, 11, 1, 4, 1, 15, 1, 0, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1, 10, 1, 13, 1, 15, 0, 0, 0,
    255, 1, 4, 1, 14, 1, 15, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15,
    0, 3, 0, 0, 0, 252, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0,
    1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 31, 254, 1, 8, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 0,
    254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 7, 1, 0,
    1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13,
    1, 14, 0, 4, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0,
    0, 254, 0, 252, 1, 13, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 16, 1, 8, 1, 8,
    1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_48F20[240] = { /* the wind. Hitters can see pitches clearly as there are no\nobstacles to impede vision when looking towards center\nfield. */
    1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 4, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14,
    0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 14, 1, 0, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0,
    0, 254, 1, 7, 1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0,
    0, 252, 1, 13, 1, 0, 0, 0, 1, 9, 1, 10, 31, 254, 1, 10, 0, 253, 1, 14, 1, 15, 0, 252, 0, 254, 1, 7, 1, 0, 1, 14,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 8, 1, 11, 1, 0, 0, 255, 1, 0, 0, 0, 1, 17, 1, 4, 1, 14, 1, 4, 1, 10, 1, 9, 0,
    0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 7, 1, 10, 1, 10, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 1, 18, 0, 252,
    1, 13, 0, 255, 1, 14, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 31, 254, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_49010[352] = { /* The oldest Major League stadium. The Green Monster which\ntowers above left field stands approximately 37 feet high.\nThis fence allows a lot of doubles, eating up balls which */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 7, 0, 255, 1, 0, 1, 14, 1, 15, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0,
    0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 0, 0,
    0, 239, 1, 3, 1, 0, 0, 0, 0, 226, 1, 13, 1, 0, 1, 0, 1, 9, 0, 0, 0, 232, 1, 10, 1, 9, 1, 14, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 31, 254, 1, 15, 1, 10, 1, 18, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0, 253,
    1, 10, 1, 17, 1, 0, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 14, 1, 15, 0,
    252, 1, 9, 0, 255, 1, 14, 0, 0, 0, 252, 1, 11, 1, 11, 1, 13, 1, 10, 1, 19, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 1,
    7, 1, 20, 0, 0, 0, 206, 0, 210, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 4, 31, 254, 0,
    239, 1, 3, 1, 4, 1, 14, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 1, 14, 0,
    0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 1, 14,
    0, 3, 0, 0, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 16, 1, 11, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14,
    0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_49170[264] = { /* normally go for home runs in other parks. The infield grass is\noften in a bad state, meaning fielders commit a lot of errors\nhere. */
    1, 9, 1, 10, 1, 13, 1, 8, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 2, 1, 10, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1,
    10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0,
    1, 11, 0, 252, 1, 13, 1, 6, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 0, 1, 2, 1, 13, 0, 252, 1, 14, 1, 14, 0, 0, 1, 4, 1, 14, 31, 254, 1, 10, 1, 1, 1, 15, 1, 0, 1, 9, 0, 0,
    1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 0, 0, 3, 0, 0, 1,
    8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 0, 0, 254,
    1, 10, 1, 8, 1, 8, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 0, 1, 13, 1,
    13, 1, 10, 1, 13, 1, 14, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 0, 0, 255, 255
};
const u8 lbl_1_rodata_49278[364] = { /* With a short right field and a shallow right-center, this park\ngives a big advantage to left-handed hitters. On the other\nhand, left-center field, which is nicknamed "Death Valley", */
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1, 10, 1, 13, 1, 15, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3,
    1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 0,
    252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1,
    13, 0, 3, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 31, 254, 1, 2, 1, 4, 1, 17, 1, 0, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 1, 15, 0, 252, 1, 2, 1,
    0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1,
    3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 234, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1,
    15, 1, 3, 1, 0, 1, 13, 31, 254, 1, 3, 0, 252, 1, 9, 0, 255, 0, 3, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254,
    1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1,
    3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 4, 0, 254, 1, 6, 1, 9, 0, 252, 1, 8, 1, 0, 0, 255, 0, 0, 0, 10, 0, 223, 1,
    0, 0, 252, 1, 15, 1, 3, 0, 0, 0, 241, 0, 252, 1, 7, 1, 7, 1, 0, 1, 20, 0, 10, 0, 3, 255, 255
};
const u8 lbl_1_rodata_493E4[244] = { /* is very deep, clearly favoring left-handed pitchers.\nThe infield grass is long, slowing down the speed of\ngroundballs. */
    1, 4, 1, 14, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0, 0, 254, 1, 7, 1, 0,
    0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1,
    1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1,
    14, 0, 4, 31, 254, 0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 2, 1, 13, 0,
    252, 1, 14, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 7, 1, 10, 1, 9, 1, 2, 0, 3, 0, 0, 1, 14, 1, 7, 1, 10, 1, 18, 1,
    4, 1, 9, 1, 2, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0,
    255, 0, 0, 1, 10, 1, 1, 31, 254, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0,
    4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_494D8[368] = { /* Contains a very big outfield meant to give the park a unique\nquality. These dimensions are known to allow a lot of triples,\nbut also make life difficult for outfielders. The infield's */
    0, 222, 1, 10, 1, 9, 1, 15, 0, 252, 1, 4, 1, 9, 1, 14, 0, 0, 0, 252, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0,
    253, 1, 4, 1, 2, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1,
    15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 0, 252, 1, 13, 1,
    6, 0, 0, 0, 252, 0, 0, 1, 16, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 31, 254, 1, 12, 1, 16, 0, 252, 1, 7, 1, 4, 1, 15,
    1, 20, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 1, 14, 1, 0, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1,
    7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 13, 1, 4, 1,
    11, 1, 7, 1, 0, 1, 14, 0, 3, 31, 254, 0, 253, 1, 16, 1, 15, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 8, 0,
    252, 1, 6, 1, 0, 0, 0, 1, 7, 1, 4, 1, 1, 1, 0, 0, 0, 0, 255, 1, 4, 1, 1, 1, 1, 1, 4, 0, 254, 1, 16, 1, 7, 1, 15,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 4,
    0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 38, 1, 14, 255, 255
};
const u8 lbl_1_rodata_49648[196] = { /* artificial turf forces balls to move quickly, while its big dirt\nsections cause a lot of errors. */
    0, 252, 1, 13, 1, 15, 1, 4, 1, 1, 1, 4, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 1, 15, 1, 16, 1, 13, 1, 1, 0, 0, 1, 1,
    1, 10, 1, 13, 0, 254, 1, 0, 1, 14, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 1,
    10, 1, 17, 1, 0, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 3, 0, 0, 1, 18, 1, 3, 1, 4, 1, 7, 1, 0,
    0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 0, 255, 1, 4, 1, 13, 1, 15, 31, 254, 1, 14, 1, 0, 0,
    254, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10,
    1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4970C[372] = { /* The first domed stadium in the world with a retractable roof.\nFitted with average dimensions, but it's a good park to get\nextra base hits in. In particular, the ball travels really well */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 0, 0, 255, 1, 10, 1, 8, 1, 0, 0, 255, 0, 0, 1, 14,
    1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 10, 1, 13,
    1, 7, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 13, 1, 0, 1, 15, 1, 13, 0, 252, 0, 254, 1,
    15, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 13, 1, 10, 1, 10, 1, 1, 0, 4, 31, 254, 0, 225, 1, 4, 1, 15, 1, 15, 1,
    0, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 1, 17, 1, 0, 1, 13, 0, 252, 1, 2, 1, 0, 0, 0, 0, 255,
    1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 4, 1, 15, 0,
    38, 1, 14, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 2, 1, 0, 1, 15, 31, 254, 1, 0, 1, 19, 1, 15, 1, 13, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1,
    3, 1, 4, 1, 15, 1, 14, 0, 0, 1, 4, 1, 9, 0, 4, 0, 0, 0, 228, 1, 9, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1, 4, 0,
    254, 1, 16, 1, 7, 0, 252, 1, 13, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15,
    1, 13, 0, 252, 1, 17, 1, 0, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 18, 1, 0, 1, 7,
    1, 7, 255, 255
};
const u8 lbl_1_rodata_49880[328] = { /* to right-center field when the roof is open. The turf is\nartificial, leading to a fairly smooth playing surface.\nAll together, a good park for groundball pitchers. */
    1, 15, 1, 10, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1,
    1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 10, 1, 10, 1,
    1, 0, 0, 1, 4, 1, 14, 0, 0, 1, 10, 1, 11, 1, 0, 1, 9, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 15, 1, 16, 1, 13,
    1, 1, 0, 0, 1, 4, 1, 14, 31, 254, 0, 252, 1, 13, 1, 15, 1, 4, 1, 1, 1, 4, 0, 254, 1, 4, 0, 252, 1, 7, 0, 3, 0,
    0, 1, 7, 1, 0, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 1, 0, 252, 1, 4, 1,
    13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 8, 1, 10, 1, 10, 1, 15, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 14, 1, 16, 1, 13, 1, 1, 0, 252, 0, 254, 1, 0, 0, 4, 31, 254, 0, 220, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10,
    1, 2, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 3, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 0, 252,
    1, 13, 1, 6, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1,
    7, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_499C8[360] = { /* One of the League's best home run parks primarily due to its\nshallow outfield. A lineup full of power hitters is sure to be\neffective here. To compound the misery of pitchers, the */
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0,
    0, 38, 1, 14, 0, 0, 0, 253, 1, 0, 1, 14, 1, 15, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0,
    1, 11, 0, 252, 1, 13, 1, 6, 1, 14, 0, 0, 1, 11, 1, 13, 1, 4, 1, 8, 0, 252, 1, 13, 1, 4, 1, 7, 1, 20, 0, 0, 0,
    255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 15, 1, 14, 31, 254, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 1, 10,
    1, 18, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 0, 0, 0, 220, 0, 0, 1, 7, 1, 4, 1, 9, 1,
    0, 1, 16, 1, 11, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 11, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0,
    1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 16, 1, 13, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 0, 253, 1, 0, 31, 254, 1, 0, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 1, 3, 1, 0,
    1, 13, 1, 0, 0, 4, 0, 0, 0, 239, 1, 10, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 4, 1, 14, 1, 0, 1, 13, 1, 20, 0, 0, 1, 10, 1, 1, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255
};
const u8 lbl_1_rodata_49B30[116] = { /* stadium also possesses a small amount of foul territory. */
    1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 11, 1, 10, 1, 14, 1,
    14, 1, 0, 1, 14, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 8, 0, 252, 1, 7, 1, 7, 0, 0, 0, 252, 1, 8, 1,
    10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 15, 1, 0, 1, 13, 1, 13, 1,
    4, 1, 15, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_49BA4[364] = { /* Overall, a pitchers' park, its cold air in early spring prevents\nballs from jumping off the bat. This air dries out by summer,\nwhen a breeze blowing to right field gives left-handed */
    0, 234, 1, 17, 1, 0, 1, 13, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1,
    0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 0, 254, 1, 10,
    1, 7, 0, 255, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 14,
    1, 11, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1, 15, 1, 14, 31, 254, 0, 253, 0,
    252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 0, 0, 0, 239, 1, 3, 1, 4, 1, 14,
    0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 0, 255, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 0, 253, 1,
    20, 0, 0, 1, 14, 1, 16, 1, 8, 1, 8, 1, 0, 1, 13, 0, 3, 31, 254, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 252, 0, 0, 0,
    253, 1, 13, 1, 0, 1, 0, 1, 21, 1, 0, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 1, 14,
    0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 255, 255
};
const u8 lbl_1_rodata_49D10[260] = { /* batters a big edge. The left-center field fence stands\nabout 19 feet tall, making it hard for right-handed hitters\nto homer here. */
    0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 1, 0, 0, 255, 1,
    2, 1, 0, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0,
    1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252,
    1, 9, 0, 255, 1, 14, 31, 254, 0, 252, 0, 253, 1, 10, 1, 16, 1, 15, 0, 0, 0, 204, 0, 212, 0, 0, 1, 1, 1, 0, 1, 0,
    1, 15, 0, 0, 1, 15, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 0,
    0, 1, 3, 0, 252, 1, 13, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1, 3, 0,
    252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 1, 15, 1, 10, 0,
    0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_49E14[348] = { /* One of the most spacious ballparks in the Majors, this\nstadium gives up a lot of triples, but relatively few\nhome runs. Left-center field is particularly large, making it */
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1, 14, 1,
    11, 0, 252, 0, 254, 1, 4, 1, 10, 1, 16, 1, 14, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 1, 14, 0, 3, 0, 0, 1,
    15, 1, 3, 1, 4, 1, 14, 31, 254, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0,
    1, 14, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 13, 1, 4,
    1, 11, 1, 7, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 13, 1, 0, 1, 7, 0, 252, 1, 15, 1, 4, 1, 17,
    1, 0, 1, 7, 1, 20, 0, 0, 1, 1, 1, 0, 1, 18, 31, 254, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14,
    0, 4, 0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1,
    7, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1, 4, 0, 254, 1, 16, 1, 7, 0, 252, 1, 13, 1, 7,
    1, 20, 0, 0, 1, 7, 0, 252, 1, 13, 1, 2, 1, 0, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1,
    15, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_49F70[320] = { /* ideal to have speedy outfielders with strong arms. Flyball\npitchers can feel at ease here as they won't have to worry\nso much about surrendering the long ball. */
    1, 4, 0, 255, 1, 0, 0, 252, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0,
    1, 0, 0, 255, 1, 20, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18,
    1, 4, 1, 15, 1, 3, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 0, 252, 1, 13, 1, 8, 1, 14, 0, 4, 0, 0,
    0, 225, 1, 7, 1, 20, 0, 253, 0, 252, 1, 7, 1, 7, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14,
    0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 1, 1, 0, 1, 0, 1, 7, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 1, 14, 1, 0,
    0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 20, 0, 0, 1, 18, 1, 10, 1, 9, 0,
    38, 1, 15, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 18, 1, 10, 1, 13, 1, 13, 1, 20, 31,
    254, 1, 14, 1, 10, 0, 0, 1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 0, 253, 1, 10, 1, 16, 1, 15, 0, 0, 1, 14, 1,
    16, 1, 13, 1, 13, 1, 0, 1, 9, 0, 255, 1, 0, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10,
    1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4A0B0[352] = { /* Perfectly symmetrical from left to right, this ballpark is,\nin a way, a cookie-cutter stadium. The outfield fence was\npushed back about ten feet in 2004. While home runs have */
    0, 235, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 1, 7, 1, 20, 0, 0, 1, 14, 1, 20, 1, 8, 1, 8, 1, 0, 1, 15, 1, 13,
    1, 4, 0, 254, 0, 252, 1, 7, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 14, 0, 3, 31, 254, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 1, 18, 0, 252, 1, 20,
    0, 3, 0, 0, 0, 252, 0, 0, 0, 254, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 29, 0, 254, 1, 16, 1, 15, 1, 15, 1, 0, 1,
    13, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16,
    1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 18, 0, 252, 1, 14, 31,
    254, 1, 11, 1, 16, 1, 14, 1, 3, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0, 0, 0, 252, 0, 253, 1, 10,
    1, 16, 1, 15, 0, 0, 1, 15, 1, 0, 1, 9, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 4, 1, 9, 0, 0, 0, 205, 0, 203, 0,
    203, 0, 207, 0, 4, 0, 0, 0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1,
    9, 1, 14, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A210[184] = { /* decreased, double and triples have increased, making it\neasier overall to score some runs. */
    0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 3, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7,
    1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 0, 1, 3, 0, 252, 1, 17,
    1, 0, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4,
    1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 31, 254, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13,
    0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0,
    0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A2C8[376] = { /* A domed stadium which is currently set up to give pitchers an\nedge. Left field is fairly deep, meaning right-handed batters\nstruggle to homer here. While the right-center field fence is */
    0, 220, 0, 0, 0, 255, 1, 10, 1, 8, 1, 0, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1,
    18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 16, 1, 13, 1, 13, 1, 0, 1, 9, 1, 15, 1, 7, 1,
    20, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 4, 1, 17, 1, 0, 0, 0, 1,
    11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 9, 31, 254, 1, 0, 0, 255, 1, 2, 1, 0, 0, 4,
    0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1, 0, 252, 1,
    4, 1, 13, 1, 7, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2,
    0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 1, 14, 1, 15, 1, 13, 1, 16, 1, 2, 1, 2, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 0, 0, 0, 242, 1, 3, 1, 4, 1, 7, 1, 0,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0,
    0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 4, 1, 14, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4A440[296] = { /* fairly tall, it's also quite shallow, providing left-handed\nhitters with a big advantage. Groundballs move quickly here\ndue to the artificial turf. */
    1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 15, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 1, 4, 1, 15, 0, 38, 1, 14,
    0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 12, 1, 16, 1, 4, 1, 15, 1, 0, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7,
    1, 10, 1, 18, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1, 1,
    15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 31, 254, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0,
    0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 0, 253, 1, 4, 1, 2, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9,
    1, 15, 0, 252, 1, 2, 1, 0, 0, 4, 0, 0, 0, 226, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    14, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 12, 1, 16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 0, 1, 3, 1, 0, 1,
    13, 1, 0, 31, 254, 0, 255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 13, 1, 15,
    1, 4, 1, 1, 1, 4, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 1, 15, 1, 16, 1, 13, 1, 1, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4A568[372] = { /* While very much a pitchers' park, balls really fly off the bat\nhere because of the local climate. Accordingly, the stadium\nis better suited to groundball pitchers as opposed to flyball */
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252,
    0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0,
    0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 1, 1, 7, 1, 20, 0, 0,
    1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0,
    0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10,
    0, 254, 0, 252, 1, 7, 0, 0, 0, 254, 1, 7, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 0, 4, 0, 0, 0, 220, 0, 254, 0, 254,
    1, 10, 1, 13, 0, 255, 1, 4, 1, 9, 1, 2, 1, 7, 1, 20, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252,
    0, 255, 1, 4, 1, 16, 1, 8, 31, 254, 1, 4, 1, 14, 0, 0, 0, 253, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1,
    16, 1, 4, 1, 15, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0,
    252, 1, 7, 1, 7, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 14, 0, 0, 1, 10,
    1, 11, 1, 11, 1, 10, 1, 14, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 7, 1, 20, 0, 253, 0, 252, 1, 7, 1,
    7, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A6DC[228] = { /* pitchers. The right-center field fence measures 18 feet high,\npreventing left-handed batters from homering a lot. */
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2,
    1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1,
    0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 8, 1, 0, 0, 252, 1, 14, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 204, 0, 211, 0, 0,
    1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 3, 31, 254, 1, 11, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1,
    15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 0,
    253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1,
    13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4A7C0[348] = { /* A pitchers' park with a great deal of foul territory.\nThe outfield is seated on all sides, meaning the wind rarely\ncomes into play. The summer air here is very dry, though, */
    0, 220, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0,
    0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 0, 0, 0, 255, 1, 0, 0, 252,
    1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 15, 1, 0, 1, 13, 1, 13, 1, 4, 1, 15, 1, 10, 1,
    13, 1, 20, 0, 4, 31, 254, 0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0,
    1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 14, 1, 4, 0, 255, 1, 0, 1, 14, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 1, 13, 0, 252, 1, 13, 1, 0, 1, 7, 1, 20, 31, 254, 0, 254, 1, 10, 1, 8,
    1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0,
    0, 0, 1, 14, 1, 16, 1, 8, 1, 8, 1, 0, 1, 13, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1,
    4, 1, 14, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 255, 1, 13, 1, 20, 0, 3, 0, 0, 1, 15, 1, 3, 1, 10, 1, 16, 1,
    2, 1, 3, 0, 3, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4A91C[204] = { /* causing balls to really travel. Balls batted on the ground\nare slowed down by the deep infield grass. */
    0, 254, 0, 252, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 15, 1, 13, 0, 252, 1, 17, 1, 0, 1, 7, 0, 4, 0, 0, 0, 221, 0,
    252, 1, 7, 1, 7, 1, 14, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 0, 255, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 31, 254, 0, 252, 1, 13, 1, 0, 0, 0, 1, 14, 1, 7, 1, 10, 1,
    18, 1, 0, 0, 255, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255,
    1, 0, 1, 0, 1, 11, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 2, 1, 13, 0, 252, 1, 14, 1, 14, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_4A9E8[360] = { /* Even more than its wide dimensions, a high humidity which\nprevents balls from lifting off is what makes this a pitchers'\npark. Because of the amount of space in left-center field, */
    0, 224, 1, 17, 1, 0, 1, 9, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 1, 4, 1, 15,
    1, 14, 0, 0, 1, 18, 1, 4, 0, 255, 1, 0, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14,
    0, 3, 0, 0, 0, 252, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3, 0, 0, 1, 3, 1, 16, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0,
    0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 31, 254, 1, 11, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 0, 253,
    0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 7, 1, 4, 1, 1, 1, 15, 1, 4, 1, 9, 1, 2, 0,
    0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 4, 1, 14, 0, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 1,
    14, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0,
    38, 31, 254, 1, 11, 0, 252, 1, 13, 1, 6, 0, 4, 0, 0, 0, 221, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1,
    10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 8, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1,
    15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 255, 255
};
const u8 lbl_1_rodata_4AB50[244] = { /* a centerfielder with good range is a must. Left-handed\nhitters will generally fare better than right-handed hitters\nhere. */
    0, 252, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 1, 18,
    1, 4, 1, 15, 1, 3, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 14,
    0, 0, 0, 252, 0, 0, 1, 8, 1, 16, 1, 14, 1, 15, 0, 4, 0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9,
    0, 255, 1, 0, 0, 255, 31, 254, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0,
    0, 1, 2, 1, 0, 1, 9, 1, 0, 1, 13, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 13, 1, 0, 0, 0, 0, 253, 1,
    0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1,
    3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 31, 254, 1, 3, 1, 0,
    1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4AC44[366] = { /* A stadium which really sees its share of home runs. A section\nof right field seating known as the "home run porch", juts in,\ngiving left-handed hitters a definite advantage. Added to */
    0, 220, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1,
    13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 14, 1, 0, 1, 0, 1, 14, 0, 0, 1, 4, 1, 15, 1, 14, 0, 0, 1, 14, 1,
    3, 0, 252, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4,
    0, 0, 0, 220, 0, 0, 1, 14, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 31, 254, 1, 10, 1, 1, 0, 0, 1, 13, 1, 4, 1,
    2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 10, 1, 3, 1, 10, 1, 8, 1,
    0, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 11, 1, 10, 1, 13, 0, 254, 1, 3, 0, 10, 0, 3, 0, 0, 1, 5, 1, 16, 1, 15, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 3, 31, 254, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29,
    1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 0,
    0, 0, 255, 1, 0, 1, 1, 1, 4, 1, 9, 1, 4, 1, 15, 1, 0, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 1, 15, 0, 252,
    1, 2, 1, 0, 0, 4, 0, 0, 0, 220, 0, 255, 0, 255, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 255, 255
};
const u8 lbl_1_rodata_4ADB4[238] = { /* the dry Texas air, the wind blows towards right-center field,\nmaking this a park which really moves pitchers to tears. */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 13, 1, 20, 0, 0, 0, 239, 1, 0, 1, 19, 0, 252, 1, 14, 0, 0, 0, 252, 1, 4, 1,
    13, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 14, 0,
    0, 1, 15, 1, 10, 1, 18, 0, 252, 1, 13, 0, 255, 1, 14, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0,
    1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 31, 254, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9,
    1, 2, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 18, 1, 3, 1, 4,
    0, 254, 1, 3, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 1, 14, 0, 0, 1, 11,
    1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 0, 0, 252, 1, 13, 1, 14, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_4AEA4[358] = { /* A well-balanced stadium which doesn't really favor hitters or\npitchers. The deepest part of right-center field forms a\nstraight line with the right field foul pole. With a lot of */
    0, 220, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 29, 0, 253, 0, 252, 1, 7, 0, 252, 1, 9, 0, 254, 1, 0, 0, 255, 0, 0, 1,
    14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 0, 255, 1, 10, 1, 0,
    1, 14, 1, 9, 0, 38, 1, 15, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1,
    13, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 13, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 1, 0, 1, 13, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 1, 0, 1, 14, 1, 15,
    0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0,
    1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 1, 8, 1, 14, 0, 0, 0,
    252, 31, 254, 1, 14, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 1, 18,
    1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7,
    0, 255, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 11, 1, 10, 1, 7, 1, 0, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3,
    0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 255, 255
};
const u8 lbl_1_rodata_4B00C[348] = { /* ground to cover in center field, a capable centerfielder is\ndefinitely needed. A difficult place to homer in early spring\ndue to a strong wind that blows from center field. */
    1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1,
    4, 1, 9, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 0, 252,
    0, 0, 0, 254, 0, 252, 1, 11, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1,
    4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 1, 4, 1, 14, 31, 254, 0, 255, 1, 0, 1, 1, 1, 4, 1, 9, 1, 4, 1, 15, 1,
    0, 1, 7, 1, 20, 0, 0, 1, 9, 1, 0, 1, 0, 0, 255, 1, 0, 0, 255, 0, 4, 0, 0, 0, 220, 0, 0, 0, 255, 1, 4, 1, 1, 1,
    1, 1, 4, 0, 254, 1, 16, 1, 7, 1, 15, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1,
    10, 1, 8, 1, 0, 1, 13, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 11, 1, 13, 1,
    4, 1, 9, 1, 2, 31, 254, 0, 255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10,
    1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18,
    1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1,
    7, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4B168[348] = { /* A stadium that's also home to an NFL team. Features a giant\nscoreboard in left-center field known as "Teal Tower".\nWith center field measuring 434 feet from home plate, both */
    0, 220, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 38, 1, 14,
    0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 9, 0, 0,
    0, 233, 0, 225, 0, 231, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 0, 4, 0, 0, 0, 225, 1, 0, 0, 252, 1, 15, 1, 16, 1, 13,
    1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 2, 1, 4, 0, 252, 1, 9, 1, 15, 31, 254, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0,
    253, 1, 10, 0, 252, 1, 13, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9,
    1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1,
    14, 0, 0, 0, 10, 0, 239, 1, 0, 0, 252, 1, 7, 0, 0, 0, 239, 1, 10, 1, 18, 1, 0, 1, 13, 0, 10, 0, 4, 31, 254, 0,
    242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0,
    0, 1, 8, 1, 0, 0, 252, 1, 14, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 207, 0, 206, 0, 207, 0, 0, 1, 1, 1, 0, 1,
    0, 1, 15, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 15, 1, 0,
    0, 3, 0, 0, 0, 253, 1, 10, 1, 15, 1, 3, 255, 255
};
const u8 lbl_1_rodata_4B2C4[300] = { /* left-center and right-center field are very deep, allowing\nbatters to hit a lot of triples. A centerfielder with a lot of\nrange is an absolute must. */
    1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13,
    1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0,
    0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0, 0, 252, 1,
    7, 1, 7, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 31, 254, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 13,
    1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 4, 0, 0, 0, 220, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1, 4, 1,
    0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1,
    10, 1, 1, 31, 254, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 1, 9, 0, 0, 0, 252, 0, 253,
    1, 14, 1, 10, 1, 7, 1, 16, 1, 15, 1, 0, 0, 0, 1, 8, 1, 16, 1, 14, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4B3F0[352] = { /* A park with equal dimensions in right and left field. With a\nmajority of seating located near the infield, almost nothing\ncan be found beyond the outfield except for a giant */
    0, 220, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 0, 1, 12, 1, 16, 0, 252, 1,
    7, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 13, 1, 4,
    1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 31, 254, 1, 8, 0, 252, 1, 5, 1, 10, 1, 13, 1, 4, 1,
    15, 1, 20, 0, 0, 1, 10, 1, 1, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 7, 1, 10, 0, 254, 0,
    252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 9, 1, 0, 0, 252, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1,
    4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 0, 252, 1, 7, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1, 9, 1, 10, 1, 15, 1, 3, 1,
    4, 1, 9, 1, 2, 31, 254, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 1, 1, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0,
    0, 253, 1, 0, 1, 20, 1, 10, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 0, 0, 1, 0, 1, 19, 0, 254, 1, 0, 1, 11, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 2,
    1, 4, 0, 252, 1, 9, 1, 15, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4B550[280] = { /* scoreboard. As a result, a lot of wind blows in from the\noutfield, affecting the flight of balls. Overall, a stadium\nwhich favors pitching. */
    1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 253, 1, 10, 0, 252, 1, 13, 0, 255, 0, 4, 0, 0, 0, 220, 1, 14, 0, 0, 0,
    252, 0, 0, 1, 13, 1, 0, 1, 14, 1, 16, 1, 7, 1, 15, 0, 3, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1,
    1, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 1, 1,
    13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0,
    0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 7, 1, 4,
    1, 2, 1, 3, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 0, 0, 0, 234, 1, 17, 1, 0,
    1, 13, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 31, 254,
    1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4B668[340] = { /* One of the easiest places to homer in the National League.\nBalls hit to left, in particular, have a tendency to really\ntake off. The dimensions of the outfield are very */
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 14, 1,
    15, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 233, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 252, 1, 7, 0, 0, 0,
    231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 4, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 3, 1, 4, 1, 15,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 3, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1,
    4, 0, 254, 1, 16, 1, 7, 0, 252, 1, 13, 0, 3, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0, 252, 0, 0, 1, 15, 1, 0,
    1, 9, 0, 255, 1, 0, 1, 9, 0, 254, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 31,
    254, 1, 15, 0, 252, 1, 6, 1, 0, 0, 0, 1, 10, 1, 1, 1, 1, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1,
    8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16,
    1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 255, 255, 0,
    0
};
const u8 lbl_1_rodata_4B7BC[220] = { /* straightforward, making it a tough ballpark to get a triple in.\nPossesses very little space in foul ground. */
    1, 14, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3, 1, 15, 1, 1, 1, 10, 1, 13, 1, 18, 0, 252, 1, 13, 0, 255, 0, 3, 0,
    0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 0, 0, 0, 252, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0,
    0, 252, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 4, 31, 254, 0, 235, 1, 10, 1, 14, 1,
    14, 1, 0, 1, 14, 1, 14, 1, 0, 1, 14, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1,
    0, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0, 0, 1, 2, 1,
    13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4B898[360] = { /* A new ballpark in operation from the start of the 2008\nseason. A scoreboard is placed in right-center field, while\nleft-center field runs a little bit deeper. Built alongside the */
    0, 220, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 9,
    0, 0, 1, 10, 1, 11, 1, 0, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 205,
    0, 203, 0, 203, 0, 211, 31, 254, 1, 14, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 4, 0, 0, 0, 220, 0, 0, 1, 14, 0,
    254, 1, 10, 1, 13, 1, 0, 0, 253, 1, 10, 0, 252, 1, 13, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 0,
    254, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1,
    0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 18, 1, 3, 1, 4, 1, 7, 1, 0, 31, 254, 1, 7, 1, 0,
    1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 13,
    1, 16, 1, 9, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 0, 253, 1, 4, 1, 15, 0, 0,
    0, 255, 1, 0, 1, 0, 1, 11, 1, 0, 1, 13, 0, 4, 0, 0, 0, 221, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 0, 252, 1, 7, 1, 10,
    1, 9, 1, 2, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4BA00[184] = { /* Anacostia River, it will be interesting to see how much the\nwind and moisture affect play. */
    0, 220, 1, 9, 0, 252, 0, 254, 1, 10, 1, 14, 1, 15, 1, 4, 0, 252, 0, 0, 0, 237, 1, 4, 1, 17, 1, 0, 1, 13, 0, 3,
    0, 0, 1, 4, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 4, 1, 9, 1, 15, 1, 0, 1, 13, 1,
    0, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 0, 1, 0, 0, 0, 1, 3, 1, 10, 1, 18, 0, 0,
    1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 8, 1, 10, 1, 4, 1, 14, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4BAB8[352] = { /* The second oldest park in the Majors. The strong breeze\nwhich is a famous fixture of Chicago, aka the "Windy City",\nmakes the ballpark favor pitchers some days and batters on */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 0, 1, 10, 1, 7, 0, 255, 1, 0, 1, 14, 1,
    15, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1,
    10, 1, 13, 1, 14, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 0, 253, 1,
    13, 1, 0, 1, 0, 1, 21, 1, 0, 31, 254, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1,
    1, 0, 252, 1, 8, 1, 10, 1, 16, 1, 14, 0, 0, 1, 1, 1, 4, 1, 19, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0,
    0, 0, 222, 1, 3, 1, 4, 0, 254, 0, 252, 1, 2, 1, 10, 0, 3, 0, 0, 0, 252, 1, 6, 0, 252, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 10, 0, 242, 1, 4, 1, 9, 0, 255, 1, 20, 0, 0, 0, 222, 1, 4, 1, 15, 1, 20, 0, 10, 0, 3, 31, 254, 1, 8, 0,
    252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13, 1, 6,
    0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1,
    14, 1, 10, 1, 8, 1, 0, 0, 0, 0, 255, 0, 252, 1, 20, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 10, 1, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4BC18[152] = { /* other days. Also well-known for the ivy which grows on its\nout-field fence. */
    1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 20, 1, 14, 0, 4, 0, 0, 0, 220, 1, 7, 1, 14, 1, 10, 0,
    0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 29, 1, 6, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 1, 4, 1, 17, 1, 20, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 2, 1, 13, 1, 10, 1, 18, 1, 14,
    0, 0, 1, 10, 1, 9, 0, 0, 1, 4, 1, 15, 1, 14, 31, 254, 1, 10, 1, 16, 1, 15, 0, 29, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4BCB0[320] = { /* One of the League's best hitters' parks. On top of\npossessing a shallow outfield, the wind adds distance to\nfly balls, meaning a lot of home runs are hit here. */
    0, 234, 1, 9, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0,
    0, 38, 1, 14, 0, 0, 0, 253, 1, 0, 1, 14, 1, 15, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0,
    1, 11, 0, 252, 1, 13, 1, 6, 1, 14, 0, 4, 0, 0, 0, 234, 1, 9, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 10, 1, 1, 31,
    254, 1, 11, 1, 10, 1, 14, 1, 14, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 0, 252,
    1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 252, 0, 255, 0, 255, 1, 14, 0, 0, 0, 255, 1, 4, 1, 14, 1, 15, 0,
    252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 31, 254, 1, 1, 1, 7, 1, 20, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1,
    14, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10,
    1, 1, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1,
    4, 1, 15, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4BDF0[152] = { /* A tough place to get a triple because of the lack of space\nin the outfield. */
    0, 220, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2, 1, 3, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 2, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 0, 0, 0, 253, 1, 0, 0, 254, 0,
    252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 0, 252, 0, 254, 1, 6, 0, 0, 1,
    10, 1, 1, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 31, 254, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10,
    1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4BE88[344] = { /* The stadium's most unique characteristic is a sloped section\nin deep center field known as "Tal's Hill". On top of\npossessing the Major League's deepest center field fence */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 38, 1, 14, 0, 0, 1, 8, 1, 10, 1,
    14, 1, 15, 0, 0, 1, 16, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 13, 0, 252, 0, 254, 1,
    15, 1, 0, 1, 13, 1, 4, 1, 14, 1, 15, 1, 4, 0, 254, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 7, 1, 10, 1,
    11, 1, 0, 0, 255, 0, 0, 1, 14, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 31, 254, 1, 4, 1, 9, 0, 0, 0, 255, 1, 0,
    1, 0, 1, 11, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 6, 1,
    9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 0, 10, 0, 239, 0, 252, 1, 7, 0, 38, 1, 14, 0, 0, 0, 227, 1, 4,
    1, 7, 1, 7, 0, 10, 0, 4, 0, 0, 0, 234, 1, 9, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 10, 1, 1, 31, 254, 1, 11, 1,
    10, 1, 14, 1, 14, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1,
    10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 38, 1, 14, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 1, 0,
    1, 14, 1, 15, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1,
    0, 1, 9, 0, 254, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4BFE0[100] = { /* at 435 feet, this area also features a flagpole. */
    0, 252, 1, 15, 0, 0, 0, 207, 0, 206, 0, 208, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 4, 1,
    14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 252, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 1, 1, 1, 0, 0, 252, 1, 15, 1, 16,
    1, 13, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 1, 1, 7, 0, 252, 1, 2, 1, 11, 1, 10, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C044[364] = { /* Built fairly deep down the line on both sides to allow for a\nlarge number of doubles and triples. Balls really get hung up\nhere whenever the roof is closed. With almost no space in */
    0, 221, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11,
    0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 1, 10, 1, 9, 0,
    0, 0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 1, 14, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 7,
    1, 7, 1, 10, 1, 18, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 31, 254, 1, 7, 0, 252, 1, 13, 1, 2, 1, 0, 0, 0, 1,
    9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 1, 14,
    0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 4, 0, 0, 0, 221, 0, 252, 1,
    7, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 3, 1, 16, 1, 9,
    1, 2, 0, 0, 1, 16, 1, 11, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 1, 0, 1, 17, 1, 0, 1,
    13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 10, 1, 10, 1, 1, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 7, 1, 10, 1,
    14, 1, 0, 0, 255, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 1, 7, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1,
    9, 1, 10, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C1B0[208] = { /* the outfield foul territory, fielders must really pay attention\nwhen balls are hit into the corners. */
    1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 1, 1, 1, 10, 1, 16, 1, 7, 0,
    0, 1, 15, 1, 0, 1, 13, 1, 13, 1, 4, 1, 15, 1, 10, 1, 13, 1, 20, 0, 3, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1,
    0, 1, 13, 1, 14, 0, 0, 1, 8, 1, 16, 1, 14, 1, 15, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 11, 0,
    252, 1, 20, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 9, 1, 15, 1, 4, 1, 10, 1, 9, 31, 254, 1, 18, 1, 3, 1, 0, 1, 9,
    0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 4, 1, 9,
    1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 13, 1, 9, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4C280[352] = { /* Known for being a really beautiful stadium. With a deep\nleft-center field, right-handed batters tend to get a lot of\ndoubles, but very few home runs here. Left-handed pitchers */
    0, 230, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252,
    0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 0, 253, 1, 0, 0, 252, 1, 16, 1, 15, 1, 4, 1, 1, 1, 16, 1, 7,
    0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 0, 0, 0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0,
    0, 0, 255, 1, 0, 1, 0, 1, 11, 31, 254, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13,
    0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0,
    255, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 0, 1, 9, 0, 255, 0,
    0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 31, 254, 0,
    255, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20,
    0, 0, 1, 1, 1, 0, 1, 18, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 0, 1, 3, 1, 0, 1,
    13, 1, 0, 0, 4, 0, 0, 0, 231, 1, 0, 1, 1, 1, 15, 0, 29, 1, 3, 0, 252, 1, 9, 0, 255, 1, 0, 0, 255, 0, 0, 1, 11,
    1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 255, 255
};
const u8 lbl_1_rodata_4C3E0[216] = { /* can really go after hitters then. In the outfield, it pays to\nhave a skilled leftfielder and centerfielder. */
    0, 254, 0, 252, 1, 9, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 1, 2, 1, 10, 0, 0, 0, 252, 1, 1, 1,
    15, 1, 0, 1, 13, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1, 9, 0, 4, 0, 0,
    0, 228, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1,
    4, 1, 15, 0, 0, 1, 11, 0, 252, 1, 20, 1, 14, 0, 0, 1, 15, 1, 10, 31, 254, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0,
    252, 0, 0, 1, 14, 1, 6, 1, 4, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7,
    0, 255, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4C4B8[364] = { /* Opened in 2006, the third ballpark to be called Busch Stadium.\nUnlike the majority of the most recently built baseball\ngrounds, has nearly equal dimensions in right and left field. */
    0, 234, 1, 11, 1, 0, 1, 9, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 205, 0, 203, 0, 203, 0, 209, 0, 3, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 13, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 11, 0, 252, 1, 13,
    1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 0, 221, 1,
    16, 1, 14, 0, 254, 1, 3, 0, 0, 0, 238, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 0, 4, 31, 254, 0, 240, 1, 9, 1,
    7, 1, 4, 1, 6, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 0, 252, 1, 5, 1, 10, 1, 13, 1, 4, 1, 15, 1, 20, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1, 13, 1, 0, 0, 254, 1, 0, 1, 9, 1,
    15, 1, 7, 1, 20, 0, 0, 0, 253, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1,
    7, 1, 7, 31, 254, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 1, 14, 0, 3, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 1, 9,
    1, 0, 0, 252, 1, 13, 1, 7, 1, 20, 0, 0, 1, 0, 1, 12, 1, 16, 0, 252, 1, 7, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9,
    1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C624[342] = { /* A fairly well-balanced park, but probably favors pitchers\njust a little. The outfield is fairly large, meaning it's\nimportant for a team to employ some solid outfielders. */
    0, 220, 0, 0, 1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 29, 0, 253, 0, 252, 1,
    7, 0, 252, 1, 9, 0, 254, 1, 0, 0, 255, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0,
    1, 11, 1, 13, 1, 10, 0, 253, 0, 252, 0, 253, 1, 7, 1, 20, 0, 0, 1, 1, 0, 252, 1, 17, 1, 10, 1, 13, 1, 14, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 31, 254, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 0, 252, 0, 0, 1,
    7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1, 0, 252, 1, 4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 7, 0, 252, 1, 13, 1, 2,
    1, 0, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 15, 0, 38, 1, 14, 31, 254, 1, 4, 1,
    8, 1, 11, 1, 10, 1, 13, 1, 15, 0, 252, 1, 9, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 15, 1, 0,
    0, 252, 1, 8, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 1, 8, 1, 11, 1, 7, 1, 10, 1, 20, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0,
    0, 0, 1, 14, 1, 10, 1, 7, 1, 4, 0, 255, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13,
    1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4C77C[372] = { /* Situated in the highlands of Arizona, the air is dry here year\nround, making balls fly a far distance. A good place, in turn,\nfor groundball pitchers to have success. The dimensions of */
    0, 238, 1, 4, 1, 15, 1, 16, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3,
    1, 4, 1, 2, 1, 3, 1, 7, 0, 252, 1, 9, 0, 255, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 13, 1, 4, 1, 21, 1, 10,
    1, 9, 0, 252, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 4, 1, 14, 0, 0, 0, 255, 1, 13,
    1, 20, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 20, 1, 0, 0, 252, 1, 13, 31, 254, 1, 13, 1, 10, 1, 16, 1, 9, 0,
    255, 0, 3, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 1, 1,
    7, 1, 20, 0, 0, 0, 252, 0, 0, 1, 1, 0, 252, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 1, 15, 0, 252, 1, 9, 0, 254, 1, 0,
    0, 4, 0, 0, 0, 220, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 3, 0, 0, 1, 4,
    1, 9, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 3, 31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 1, 2, 1, 13, 1, 10, 1, 16, 1, 9,
    0, 255, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 1, 14, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 4, 0, 0, 0, 239,
    1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 8, 1, 0, 1, 9, 1, 14, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 10, 1, 1, 255, 255,
    0, 0
};
const u8 lbl_1_rodata_4C8F0[356] = { /* both left-center and right-center field are straightforward\nand fairly shallow, allowing for a lot of home runs. More\ntriples are hit here than in any other park in the Majors. */
    0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0,
    0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 14, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3,
    1, 15, 1, 1, 1, 10, 1, 13, 1, 18, 0, 252, 1, 13, 0, 255, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 1, 0, 252, 1,
    4, 1, 13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 3, 0, 0, 0, 252, 1, 7, 1, 7, 1,
    10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1,
    1, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 0, 0, 0, 232, 1, 10, 1, 13, 1, 0, 31,
    254, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1,
    3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 1, 4, 1, 9, 0, 0, 0, 252, 1, 9, 1, 20, 0, 0, 1, 10,
    1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    232, 0, 252, 1, 5, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4CA54[372] = { /* The Major League's ultimate hitters' paradise. Approximately\none mile above sea level, the air is thin here and there's not\nmuch atmospheric pressure, meaning balls really jump off the */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0,
    38, 1, 14, 0, 0, 1, 16, 1, 7, 1, 15, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1,
    13, 1, 14, 0, 38, 0, 0, 1, 11, 0, 252, 1, 13, 0, 252, 0, 255, 1, 4, 1, 14, 1, 0, 0, 4, 0, 0, 0, 220, 1, 11, 1,
    11, 1, 13, 1, 10, 1, 19, 1, 4, 1, 8, 0, 252, 1, 15, 1, 0, 1, 7, 1, 20, 31, 254, 1, 10, 1, 9, 1, 0, 0, 0, 1, 8,
    1, 4, 1, 7, 1, 0, 0, 0, 0, 252, 0, 253, 1, 10, 1, 17, 1, 0, 0, 0, 1, 14, 1, 0, 0, 252, 0, 0, 1, 7, 1, 0, 1, 17,
    1, 0, 1, 7, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 1, 4, 1, 13, 0, 0, 1, 4, 1, 14, 0, 0, 1, 15, 1, 3, 1,
    4, 1, 9, 0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38,
    1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 31, 254, 1, 8, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 1, 15, 1, 8, 1, 10, 1, 14, 1,
    11, 1, 3, 1, 0, 1, 13, 1, 4, 0, 254, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 16, 1, 13, 1, 0, 0, 3, 0, 0, 1,
    8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 0, 1, 13, 1, 0, 0, 252, 1,
    7, 1, 7, 1, 20, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4CBC8[308] = { /* bat. Hits also drop in easily due to the overall size of the\noutfield, turning many games into slugfests. Has the lowest\nstrikeout total in both Leagues. */
    0, 253, 0, 252, 1, 15, 0, 4, 0, 0, 0, 227, 1, 4, 1, 15, 1, 14, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 255,
    1, 13, 1, 10, 1, 11, 0, 0, 1, 4, 1, 9, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 7, 1, 20, 0, 0, 0, 255, 1, 16, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13, 0, 252, 1, 7, 1, 7, 0, 0, 1, 14,
    1, 4, 1, 21, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0,
    1, 7, 0, 255, 0, 3, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 8, 0, 252, 1, 9, 1, 20, 0, 0, 1,
    2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 1, 14, 1, 7, 1, 16, 1, 2, 1, 1, 1, 0, 1, 14,
    1, 15, 1, 14, 0, 4, 0, 0, 0, 227, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 7, 1, 10, 1, 18, 1, 0, 1, 14,
    1, 15, 31, 254, 1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0, 1, 10, 1, 16, 1, 15, 0, 0, 1, 15, 1, 10, 1, 15, 0, 252,
    1, 7, 0, 0, 1, 4, 1, 9, 0, 0, 0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 1, 14,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_4CCFC[348] = { /* Once regarded as being the ultimate pitchers' ballpark, an\nexpansion of fan seating in 2005 greatly reduced the\nstadium's sizeable foul territory. As a result, the advantage */
    0, 234, 1, 9, 0, 254, 1, 0, 0, 0, 1, 13, 1, 0, 1, 2, 0, 252, 1, 13, 0, 255, 1, 0, 0, 255, 0, 0, 0, 252, 1, 14,
    0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 16, 1, 7, 1, 15, 1, 4, 1, 8, 0, 252, 1,
    15, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7,
    1, 11, 0, 252, 1, 13, 1, 6, 0, 3, 0, 0, 0, 252, 1, 9, 31, 254, 1, 0, 1, 19, 1, 11, 0, 252, 1, 9, 1, 14, 1, 4, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 0, 252, 1, 9, 0, 0, 1, 14, 1, 0, 0, 252, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 4, 1, 9, 0, 0, 0, 205, 0, 203, 0, 203, 0, 208, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 1, 7, 1, 20, 0, 0, 1,
    13, 1, 0, 0, 255, 1, 16, 0, 254, 1, 0, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 14, 1, 15, 0, 252, 0, 255,
    1, 4, 1, 16, 1, 8, 0, 38, 1, 14, 0, 0, 1, 14, 1, 4, 1, 21, 1, 0, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 1, 10,
    1, 16, 1, 7, 0, 0, 1, 15, 1, 0, 1, 13, 1, 13, 1, 4, 1, 15, 1, 10, 1, 13, 1, 20, 0, 4, 0, 0, 0, 220, 1, 14, 0, 0,
    0, 252, 0, 0, 1, 13, 1, 0, 1, 14, 1, 16, 1, 7, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 255, 1,
    17, 0, 252, 1, 9, 1, 15, 0, 252, 1, 2, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4CE58[328] = { /* given to pitching has diminished somewhat. Although\nleft-center and right-center field are both deep, the park\ndoes not allow a relatively large number of triples. */
    1, 2, 1, 4, 1, 17, 1, 0, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0,
    0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 255, 1, 4, 1, 8, 1, 4, 1, 9, 1, 4, 1, 14, 1, 3, 1, 0, 0, 255, 0, 0, 1, 14, 1,
    10, 1, 8, 1, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 4, 0, 0, 0, 220, 1, 7, 1, 15, 1, 3, 1, 10, 1, 16, 1, 2, 1, 3, 31,
    254, 1, 7, 1, 0, 1, 1, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0,
    1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 29, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 0, 253, 1, 10, 1, 15, 1, 3, 0, 0, 0, 255, 1, 0, 1, 0, 1, 11, 0, 3, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 0, 252, 1, 13, 1, 6, 31, 254, 0, 255, 1, 10, 1, 0, 1, 14, 0, 0, 1, 9, 1, 10, 1,
    15, 0, 0, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 1, 13, 1, 0, 1, 7, 0, 252, 1, 15, 1, 4, 1, 17,
    1, 0, 1, 7, 1, 20, 0, 0, 1, 7, 0, 252, 1, 13, 1, 2, 1, 0, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 1,
    10, 1, 1, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 1, 7, 1, 0, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4CFA0[340] = { /* Known as the toughest place in the Majors to score some\nruns. Although not particularly spacious, the moist sea\nbreeze from the ocean nearby greatly limits the flight of */
    0, 230, 1, 9, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 1, 10, 1, 16, 1, 2,
    1, 3, 1, 0, 1, 14, 1, 15, 0, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 0,
    1, 14, 1, 10, 1, 8, 1, 0, 31, 254, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 0, 0, 0, 220, 1, 7, 1, 15, 1, 3, 1, 10, 1,
    16, 1, 2, 1, 3, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 11, 0, 252, 1, 13, 1, 15, 1, 4, 0, 254, 1, 16, 1, 7, 0, 252,
    1, 13, 1, 7, 1, 20, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 4, 1, 10, 1, 16, 1, 14, 0, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 8, 1, 10, 1, 4, 1, 14, 1, 15, 0, 0, 1, 14, 1, 0, 0, 252, 31, 254, 0, 253, 1, 13, 1, 0, 1, 0, 1, 21,
    1, 0, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 0, 254, 1, 0, 0, 252, 1, 9, 0, 0, 1,
    9, 1, 0, 0, 252, 1, 13, 0, 253, 1, 20, 0, 0, 1, 2, 1, 13, 1, 0, 0, 252, 1, 15, 1, 7, 1, 20, 0, 0, 1, 7, 1, 4, 1,
    8, 1, 4, 1, 15, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 7, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 10, 1, 1,
    255, 255
};
const u8 lbl_1_rodata_4D0F4[132] = { /* balls. Batters record very few doubles as well as home runs\nhere. */
    0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 13, 1,
    0, 0, 254, 1, 10, 1, 13, 0, 255, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 1, 1, 0, 1, 18, 0, 0, 0, 255, 1, 10,
    1, 16, 0, 253, 1, 7, 1, 0, 1, 14, 0, 0, 0, 252, 1, 14, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 0, 0, 252, 1, 14, 0, 0,
    1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 31, 254, 1, 3, 1, 0, 1, 13, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4D178[348] = { /* Built directly adjacent to San Francisco Bay, the stadium\nreceives a strong ocean breeze blowing from right field\ntowards home plate. While right field is shallow, its fence */
    0, 221, 1, 16, 1, 4, 1, 7, 1, 15, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 7, 1, 20, 0, 0, 0, 252, 0,
    255, 1, 5, 0, 252, 0, 254, 1, 0, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 238, 0, 252, 1, 9, 0, 0, 0, 225, 1,
    13, 0, 252, 1, 9, 0, 254, 1, 4, 1, 14, 0, 254, 1, 10, 0, 0, 0, 221, 0, 252, 1, 20, 0, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 1, 14, 1, 15, 0, 252, 0, 255, 1, 4, 1, 16, 1, 8, 31, 254, 1, 13, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0,
    1, 14, 0, 0, 0, 252, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 1, 10, 0, 254, 1, 0, 0, 252, 1, 9, 0,
    0, 0, 253, 1, 13, 1, 0, 1, 0, 1, 21, 1, 0, 0, 0, 0, 253, 1, 7, 1, 10, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1,
    13, 1, 10, 1, 8, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 31, 254, 1, 15, 1,
    10, 1, 18, 0, 252, 1, 13, 0, 255, 1, 14, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 15, 1, 0,
    0, 4, 0, 0, 0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7,
    0, 255, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 1, 10, 1, 18, 0, 3, 0, 0, 1, 4, 1, 15, 1, 14,
    0, 0, 1, 1, 1, 0, 1, 9, 0, 254, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4D2D4[164] = { /* stands 25 feet high, meaning very few hitters take a ball\ndeep in that direction. */
    1, 14, 1, 15, 0, 252, 1, 9, 0, 255, 1, 14, 0, 0, 0, 205, 0, 208, 0, 0, 1, 1, 1, 0, 1, 0, 1, 15, 0, 0, 1, 3, 1,
    4, 1, 2, 1, 3, 0, 3, 0, 0, 1, 8, 1, 0, 0, 252, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1,
    1, 1, 0, 1, 18, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 0, 252, 1, 6, 1, 0, 0, 0, 0,
    252, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 31, 254, 0, 255, 1, 0, 1, 0, 1, 11, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3,
    0, 252, 1, 15, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4D378[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
const u8 lbl_1_rodata_4D388[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
const u8 lbl_1_rodata_4D398[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
const u8 lbl_1_rodata_4D3A8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
const u8 lbl_1_rodata_4D3B8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
const u8 lbl_1_rodata_4D3C8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
const u8 lbl_1_rodata_4D3D8[16] = { 1, 9, 1, 10, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255 }; /* nothing */
void *lbl_1_data_168DB4[55] = {
    0, 0, (void *)fn_1_7565D0, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_75676C,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_7567B4, (void *)Screen_UpdateEnter,
    (void *)fn_1_756810, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)fn_1_75709C,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_75706C, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_757084, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
