/* PracticeRulesMenu. Code from 0x296E7C to 0x297EF4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/practice/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/save/save_jobs.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_congrats.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/roster/player_sheet.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"
#include "game/roster/player_code.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"
extern MSortState lbl_1_bss_EAE0;
#define MS_I (lbl_1_bss_EAE0.i)
#define MS_J (lbl_1_bss_EAE0.j)
#define MS_K (lbl_1_bss_EAE0.k)
#define MS_N (lbl_1_bss_EAE0.n)
#define MS_A (lbl_1_bss_EAE0.a)
#define MS_B (lbl_1_bss_EAE0.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
extern void *lbl_1_data_6E610[];
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(&((MiniMatchState *)gMiniMatch)->unk1C4, 0, 4);
    memset(((MiniMatchState *)gMiniMatch)->obj1C8, 0, 0x16);
    memset(&((MiniMatchState *)gMiniMatch)->unk1DE, 0, 1);
    memset(((MiniMatchState *)gMiniMatch)->obj1DF, 0, 0x1A);
    memset(&((MiniMatchState *)gMiniMatch)->ballState, 0, 0x2C4);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->man[0], 0, 0x3F0);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 0, 0x1C0);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->marks[0], 0, 0x230);
    memset(&((MiniMatchState *)gMiniMatch)->unkCA0, 0, 2);
}
#pragma pop
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
typedef struct Bits297E7C {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b : 2;
    u32 c : 2;
    u32 pad2 : 12;
    u32 d : 1;
    u32 pad3 : 1;
    u32 e : 2;
    u32 pad4 : 3;
} Bits297E7C;
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpButton(void *, s32, s32);

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void *Math_SetRect(void *, f32, f32, f32, f32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma use_lmw_stmw on

#pragma opt_optimizecontrolflow off
typedef struct V28295C { f32 x, y, z, w; } __attribute__((aligned(16))) V28295C;

#pragma opt_optimizecontrolflow reset

#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))

#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

static inline f32 mirrorForSide(u8 side, f32 value) {
    if (side != 1) {
        return value;
    }
    return -value;
}

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

/* The batter (0) and the runners on each base (1-3). */
static inline MatchSlot *getBaseSlot(s32 base) {
    return &((MatchState *)gMatch)->runner[base];
}

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline off

static inline void Move_292000(V3_292000 *pos, const V3_292000 *vel, f32 div)
{
    pos->z += vel->z / div;
    pos->x += vel->x / div;
    pos->y += vel->y / div;
}

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma opt_unroll_loops off

#pragma cplusplus on

#pragma cplusplus off
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
static inline s32 Is2960E4(u32 n) {
    s32 r = 0;
    if (((GameState *)gGameState)->mode == 3 && ((GameState *)gGameState)->practiceKind == n) {
        r = 1;
    }
    return r;
}
static inline s32 Not2960E4(void) {
    s32 r = 0;
    if (((GameState *)gGameState)->mode == 3 && !Is2960E4(4)) {
        r = 1;
    }
    return r;
}

#pragma pop

#pragma push
#pragma dont_inline off
static inline s32 Is296158(void) {
    s32 r = 0;
    if ((((GameState *)gGameState)->mode == 3 && ((GameState *)gGameState)->practiceKind == 0) ||
        (((GameState *)gGameState)->mode == 3 && ((GameState *)gGameState)->practiceKind == 1)) {
        r = 1;
    }
    return r;
}

#pragma pop

#pragma push
#pragma dont_inline off
static inline s32 Is296390(u32 n) {
    s32 r = 0;
    if (((GameState *)gGameState)->mode == 3 && ((GameState *)gGameState)->practiceKind == n) {
        r = 1;
    }
    return r;
}
static inline s32 IsB296390(void) {
    s32 r = 0;
    if (((GameState *)gGameState)->mode == 4 && SuccessMatch_IsSpecialKind() != 0) {
        r = 1;
    }
    return r;
}

#pragma pop

#pragma opt_propagation off
#pragma push
#pragma dont_inline off
static inline s32 IsB296448(void) {
    s32 r = 0;
    if (((GameState *)gGameState)->mode == 4 && SuccessMatch_IsSpecialKind() != 0) {
        r = 1;
    }
    return r;
}
static inline s32 IsA296448(u8 *g) {
    s32 r = 1;
    if (((MatchState *)g)->unk88 != 1 && ((MatchState *)g)->unk88 != 2) {
        r = 0;
    }
    return r;
}

#pragma pop
#pragma opt_propagation reset

#pragma function_align 4

#pragma function_align reset
#pragma opt_unroll_loops on

#pragma opt_unroll_loops reset

#pragma use_lmw_stmw on

#pragma push
#pragma cplusplus on
static u32 I296;
static u32 J296;
static u32 K296;
static u32 N296;
static u8 *A296;
static u8 *B296;

#pragma pop

#pragma use_lmw_stmw reset

typedef struct PracticeRulesMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ u8 listCursor[0x6C];
    /* 29A4 */ s32 unk29A4;
    /* 29A8 */ s32 unk29A8;
    /* 29AC */ s32 unk29AC;
    /* 29B0 */ u8 obj29B0[0x600];
    /* 2FB0 */ s32 unk2FB0;
    /* 2FB4 */ s32 unk2FB4;
    /* 2FB8 */ s32 unk2FB8;
    /* 2FBC */ s32 unk2FBC;
    /* 2FC0 */ s32 unk2FC0;
    /* 2FC4 */ s32 unk2FC4;
    /* 2FC8 */ u8 pad2FC8[0x8];
    /* 2FD0 */ u8 obj2FD0[0xE0];
    /* 30B0 */ u8 obj30B0[0x500];
    /* 35B0 */ u8 slide[0x80];
    /* 3630 */ s32 unk3630;
    /* 3634 */ u8 pad3634[0x4];
    /* 3638 */ s32 unk3638;
    /* 363C */ s32 unk363C;
    /* 3640 */ s32 unk3640;
    /* 3644 */ s32 unk3644;
    /* 3648 */ s32 unk3648;
    /* 364C */ u8 pad364C[0x28];
    /* 3674 */ s32 unk3674;
    /* 3678 */ s32 unk3678;
    /* 367C */ s32 unk367C;
    /* 3680 */ s32 unk3680;
    /* 3684 */ s32 unk3684;
    /* 3688 */ s32 unk3688;
} PracticeRulesMenu;
void *PracticeRulesMenu_Create(void *arg0) {
    extern void __construct_array(void *, void *, void *, s32, s32);
    u8 *self = (u8 *)arg0;
    u8 *p;

    MenuScreen_Create(self);
    ((PracticeRulesMenu *)self)->unk0 = ((u8 *)lbl_1_data_6E610);
    ListCursor_Create(((PracticeRulesMenu *)self)->listCursor);
    ((PracticeRulesMenu *)self)->unk29A4 = 0;
    ((PracticeRulesMenu *)self)->unk29A8 = 0;
    ((PracticeRulesMenu *)self)->unk29AC = 0;
    __construct_array(((PracticeRulesMenu *)self)->obj29B0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    Pane_Create(((PracticeRulesMenu *)self)->obj2FD0);
    __construct_array(((PracticeRulesMenu *)self)->obj30B0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    Slide_Create(((PracticeRulesMenu *)self)->slide);
    ((PracticeRulesMenu *)self)->unk3630 = 0;
    ((PracticeRulesMenu *)self)->unk3688 = 0;
    ((PracticeRulesMenu *)self)->unk2FB0 = 0;
    ((PracticeRulesMenu *)self)->unk2FB4 = 0;
    ((PracticeRulesMenu *)self)->unk2FB8 = 0;
    ((PracticeRulesMenu *)self)->unk2FBC = 0;
    ((PracticeRulesMenu *)self)->unk2FC0 = 0;
    ((PracticeRulesMenu *)self)->unk2FC4 = 0;
    ((PracticeRulesMenu *)self)->unk3638 = 0;
    ((PracticeRulesMenu *)self)->unk363C = 0;
    ((PracticeRulesMenu *)self)->unk3640 = 0;
    ((PracticeRulesMenu *)self)->unk3644 = 0;
    ((PracticeRulesMenu *)self)->unk3648 = 0;
    p = (u8 *)Match_GetPracticeSettings();
    ((PracticeRulesMenu *)self)->unk3674 = (s8)p[0xF];
    ((PracticeRulesMenu *)self)->unk3678 = (s8)p[0x11];
    ((PracticeRulesMenu *)self)->unk367C = (s8)p[0x10];
    ((PracticeRulesMenu *)self)->unk3680 = (s8)p[0x12];
    ((PracticeRulesMenu *)self)->unk3684 = (s8)p[0x13];
    ListCursor_SetOrientation(self + 0x2938, 1);
    ListCursor_SetVerticalMode(self + 0x2938, 0);
    ListCursor_SetHorizontalMode(self + 0x2938, 2);
    ListCursor_SetCount(self + 0x2938, 6);
    ListCursor_SetIndex(self + 0x2938, 5);
    return self;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *PracticeRulesMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    VObj296FE0 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_6E610);
        obj = *(VObj296FE0 **)((u8 *)&((PracticeRulesMenu *)self)->unk29A4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((PracticeRulesMenu *)self)->unk29A4) = 0;
        }
        obj = *(VObj296FE0 **)((u8 *)&((PracticeRulesMenu *)self)->unk29A8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((PracticeRulesMenu *)self)->unk29A8) = 0;
        }
        obj = *(VObj296FE0 **)((u8 *)&((PracticeRulesMenu *)self)->unk29AC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((PracticeRulesMenu *)self)->unk29AC) = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            obj = *(VObj296FE0 **)(self + off + 0x2FB0);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)off + 0x2FB0) = 0;
            }
        }
        obj = *(VObj296FE0 **)((u8 *)&((PracticeRulesMenu *)self)->unk3688);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((PracticeRulesMenu *)self)->unk3688) = 0;
        }
        Slide_Destroy(((PracticeRulesMenu *)self)->slide, -1);
        __destroy_arr(((PracticeRulesMenu *)self)->obj30B0, (void *)Picture_Destroy, 0x100, 5);
        Pane_Destroy(((PracticeRulesMenu *)self)->obj2FD0, -1);
        __destroy_arr(((PracticeRulesMenu *)self)->obj29B0, (void *)Picture_Destroy, 0x100, 6);
        ListCursor_Destroy(((PracticeRulesMenu *)self)->listCursor, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* packs the screen needs (0 ends the list) */
static const u32 screenPacks[4] = { FILE_env_common, FILE_env_menu_common, FILE_env_camp, 0 };
void PracticeRulesMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenPacks, 1);
    Screen_SetState(arg0, 2);
}

void PracticeRulesMenu_Build(void *arg0) {
    void PracticeRulesMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticeRulesMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma push
#pragma cplusplus on
class Cur297234 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(f32, f32, s32);
    virtual void v3();
    virtual void v4(void *);
    virtual s32 v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
class Self297234 {
public:
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23();
    virtual void m24();
    virtual void m25();
    virtual void m26();
    virtual void m27();
    virtual void m28();
    virtual void m29();
    virtual void m30();
    virtual void m31();
    virtual void m32();
    virtual void m33();
    virtual void m34();
    virtual void m35();
    virtual void m36();
    virtual void m37();
    virtual void m38();
    virtual void m39();
    virtual void m40();
    virtual void m41();
    virtual void m42();
    virtual void m43();
    virtual void m44();
    virtual void m45();
    virtual void m46(s32, s32);
};
typedef struct { s16 x; s16 y; } Pos297234;
typedef struct { s32 n; void **p; } Item297234;
typedef struct { u8 pad0[0xf]; u8 a; u8 c; u8 b; u8 d; u8 e; } P297234;
typedef struct { u32 a : 3; u32 pad1 : 6; u32 b : 1; u32 c : 1; u32 d : 2; u32 pad2 : 14; u32 e : 2; u32 pad3 : 3; } Bits297234;
typedef struct { u8 pad[3]; struct { u8 t; u8 v; } e[4]; } Q297234;
typedef struct {
    u8 pad0[0x2938];
    u8 x2938[0x6c];
    void *x29a4;
    u8 pad29a8[0x30b0 - 0x29a8];
    u8 x30b0[5][0x100];
    u8 x35b0[0x80];
    s32 x3630;
    s32 x3634;
    void *x3638[5];
    Item297234 x364c[5];
    s32 x3674[5];
    void *x3688;
} S297234;
extern "C" {
extern void Screen_Update(void *);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern void HelpBox_SetText(void *, void *);
extern void Picture_SetPalettes(void *, void *);
}
s32 optionCount_6E480[6] = { 5, 2, 2, 2, 3, -1 };
static u32 rowText0[6] = { 0x4004DFE4, 0x4004E02C, 0x4004E074, 0x4004DF9C, 0x4004E0BC, 0 };
static u32 rowText1[2] = { 0x4004E194, 0x4004E14C };
static u32 rowText2[2] = { 0x4004E194, 0x4004E14C };
static u32 rowText3[2] = { 0x4004E104, 0x4004E1DC };
static u32 rowText4[4] = { 0x4004E2B4, 0x4004E02C, 0x4004E26C, 0 };
u32 *rowTexts_6E4D8[6] = { rowText0, rowText1, rowText2, rowText3, rowText4, 0 };
static u32 frameColours[5] = { 0x40092A40, 0x40092C60, 0x40092E80, 0x400932C0, 0x400930A0 };
static s32 rowColours[5][5] = {
    { 1, 0, 3, 4, 2 },
    { 1, 0, 0, 0, 0 },
    { 1, 0, 0, 0, 0 },
    { 0, 1, 0, 0, 0 },
    { 1, 0, 4, 0, 0 },
};
static u32 cursorCells[6] = { 0x4004D2B4, 0x4004D2B8, 0x4004D2BC, 0x4004D2C0, 0x4004D2C4, 0x4004D2C8 };
u32 rowCells_6E580[6] = { 0x4004D2A0, 0x4004D2A4, 0x4004D2A8, 0x4004D2AC, 0x4004D2B0, 0 };
static s32 helpLines[6] = { 8, 9, 10, 11, 12, 13 };
u32 rowPictures_6E5B0[6][4] = {
    { 0x4004D918, 0x4004D960, 0x4004D9A8, 0 },
    { 0x4004DA1C, 0x4004DA64, 0x4004DAAC, 0 },
    { 0x4004DB20, 0x4004DB68, 0x4004DBB0, 0 },
    { 0x4004DC24, 0x4004DC6C, 0x4004DCB4, 0 },
    { 0x4004DE00, 0x4004DDB8, 0x4004DD28, 0x4004DD70 },
    { 0x4004DE78, 0x4004DEC0, 0, 0 },
};
#define CUR ((Cur297234 *)self->x35b0)
extern "C" void PracticeRulesMenu_Update(S297234 *self) {
    s32 moved;
    u32 n;
    Screen_Update(self);
    moved = 0;
    n = 0;
    if (self->x3630 != 0) {
        if (CUR->v5()) {
            if (self->x3630 == 3) {
                self->x3630 = 0;
            } else {
                n = ListCursor_GetIndex(self->x2938);
                CUR->v8();
                if (self->x3630 == 1) {
                    if (++self->x3674[n] >= optionCount_6E480[n]) {
                        self->x3674[n] = 0;
                    }
                    CUR->v2(-self->x3634, 0.0f, 8);
                    void *o = self->x30b0[n];
                    Pane_AddX(o, self->x3634 * 2);
                    CUR->v4(o);
                    self->x3630 = 3;
                } else {
                    if (--self->x3674[n] < 0) {
                        self->x3674[n] = optionCount_6E480[n] - 1;
                    }
                    CUR->v2(self->x3634, 0.0f, 8);
                    void *o = self->x30b0[n];
                    Pane_AddX(o, -self->x3634 * 2);
                    CUR->v4(o);
                    self->x3630 = 3;
                }
                n = 1;
            }
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (ListCursor_GetIndex(self->x2938) != 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            CUR->v8();
            CUR->v2(self->x3634, 0.0f, 8);
            CUR->v4(self->x30b0[ListCursor_GetIndex(self->x2938)]);
            self->x3630 = 2;
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (ListCursor_GetIndex(self->x2938) != 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            CUR->v8();
            CUR->v2(-self->x3634, 0.0f, 8);
            CUR->v4(self->x30b0[ListCursor_GetIndex(self->x2938)]);
            self->x3630 = 1;
        }
    } else if (Input_IsUpPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self->x2938);
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self->x2938);
        moved = 1;
    } else if (Input_IsAcceptPressed(0)) {
        if (ListCursor_GetIndex(self->x2938) == 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            P297234 *p = (P297234 *)Match_GetPracticeSettings();
            p->a = self->x3674[0];
            p->b = self->x3674[1];
            p->c = self->x3674[2];
            p->d = self->x3674[3];
            p->e = self->x3674[4];
            Bits297234 *q = (Bits297234 *)Match_GetRules();
            q->a = self->x3674[0];
            q->b = self->x3674[1];
            q->c = self->x3674[2];
            q->d = self->x3674[3];
            q->e = self->x3674[4];
            Q297234 *r = (Q297234 *)Match_GetPracticeOptions(1);
            u8 v = p->a;
            for (s32 i = 0; i < 4; i++) {
                r->e[i].t = 2;
                r->e[i].v = v;
            }
            ((Self297234 *)self)->m46(0x1A1, 0);
            Screen_SetState(self, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            CUR->v8();
            CUR->v2(-self->x3634, 0.0f, 8);
            CUR->v4(self->x30b0[ListCursor_GetIndex(self->x2938)]);
            self->x3630 = 1;
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self->x2938) == 5) {
            ((Self297234 *)self)->m46(0x1A1, 0);
            Screen_SetState(self, 7);
        } else {
            ListCursor_SetIndex(self->x2938, 5);
        }
        moved = 1;
    }
    if (moved) {
        Pos297234 *pos = (Pos297234 *)Layout_GetPlace(FILE_env_camp, (u32)cursorCells[ListCursor_GetIndex(self->x2938)]);
        Pane_SetPosXY(self->x29a4, pos->x, pos->y);
        HelpBox_SetText(self->x3688, PracticeHelp_GetText(helpLines[ListCursor_GetIndex(self->x2938)]));
    }
    if (n == 1) {
        n = ListCursor_GetIndex(self->x2938);
        void *o = self->x30b0[n];
        Picture_SetAutoPos(o, 0);
        Picture_Load(o, FILE_env_camp, rowTexts_6E4D8[n][self->x3674[n]]);
        Picture_SetPalettes(o, &self->x364c[rowColours[n][self->x3674[n]]]);
    }
}
#pragma pop

void PracticeRulesMenu_Refresh(void) {
}

void Screen_UpdateLeave(void);
void PracticeRulesMenu_StartLeave(void) {
}

void PracticeRulesMenu_UpdateLeave(void) {
    Screen_UpdateLeave();
}
#pragma push
#pragma cplusplus on
class V297930 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(f32, f32); };
extern "C" {
typedef struct { s32 v[4]; } Rect297930;
typedef struct {
    u8 pad0[0x2938];
    u8 x2938[0x6c];
    void *x29a4;
    void *x29a8;
    void *x29ac;
    u8 x29b0[6][0x100];
    void *x2fb0[6];
    u8 pad2fc8[8];
    u8 x2fd0[0xe0];
    u8 x30b0[5][0x100];
    u8 pad35b0[0x84];
    s32 x3634;
    void *x3638[5];
    Item297234 x364c[5];
    s32 x3674[5];
    void *x3688;
} S297930;
extern void *HelpBox_New(void *, s32, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpButton(void *, s32, s32);
}
extern "C" void PracticeRulesMenu_BuildParts(S297930 *self) {
    Rect297930 rect;
    Pos297234 *p;
    Pos297234 *q;
    s32 i;
    s32 j;
    s32 x0;
    s32 y0;
    s32 x1;
    Screen_AddTitle(self, FILE_env_camp, 0x4004DF30);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0x10, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpButton(self, 5, 5);
    self->x29a8 = Screen_CreatePanel((void *)Screen_GetLayer(self, 8), 0);
    Pane_SetRoot(self->x29a8, 0);
    ((V297930 *)self->x29a8)->v13(295.0f, 255.0f);
    p = (Pos297234 *)Layout_GetPlace(FILE_env_camp, 0x4004D298);
    Pane_SetPosXY(self->x29a8, p->x, p->y);
    self->x29ac = Screen_CreatePanel((void *)Screen_GetLayer(self, 8), 1);
    Pane_SetRoot(self->x29ac, 0);
    ((V297930 *)self->x29ac)->v13(263.0f, 231.0f);
    p = (Pos297234 *)Layout_GetPlace(FILE_env_camp, 0x4004D29C);
    Pane_SetPosXY(self->x29ac, p->x, p->y);
    for (i = 0; i < 6; i++) {
        self->x2fb0[i] = SurfBuilder_Create(0x40);
        for (j = 0; j < 4; j++) {
            if (rowPictures_6E5B0[i][j] != 0) {
                SurfBuilder_AddFromFile(self->x2fb0[i], FILE_env_camp, rowPictures_6E5B0[i][j]);
            }
        }
        Screen_AttachNode(self->x29b0[i], (void *)Screen_GetLayer(self, 8));
        Pane_SetRoot(self->x29b0[i], 0);
        Picture_SetData(self->x29b0[i], SurfBuilder_Build(self->x2fb0[i], 1));
    }
    for (i = 0; i < 5; i++) {
        self->x3638[i] = FileData_LoadPalette(FILE_env_camp, frameColours[i]);
        self->x364c[i].n = 1;
        self->x364c[i].p = &self->x3638[i];
    }
    Screen_AttachNode(self->x2fd0, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self->x2fd0, 0);
    Pane_SetClipping(self->x2fd0, 1);
    Pane_SetRectTransformed(self->x2fd0, 1);
    p = (Pos297234 *)Layout_GetPlace(FILE_env_camp, 0x4004D2CC);
    x0 = p->x;
    y0 = p->y;
    q = (Pos297234 *)Layout_GetPlace(FILE_env_camp, 0x4004D2D0);
    x1 = q->x;
    Pane_SetTreeRect(self->x2fd0, Math_SetRect(&rect, x0, y0, x1, q->y));
    self->x3634 = x1 - x0;
    for (j = 0; j <= 4; j++) {
        Screen_AttachNode(self->x30b0[j], self->x2fd0);
        Picture_Load(self->x30b0[j], FILE_env_camp, rowTexts_6E4D8[j][self->x3674[j]]);
        Pane_SetRoot(self->x30b0[j], 0);
        p = (Pos297234 *)Layout_GetPlace(FILE_env_camp, (u32)rowCells_6E580[j]);
        Pane_SetPosXY(self->x30b0[j], p->x, p->y);
        Picture_SetPalettes(self->x30b0[j], &self->x364c[rowColours[j][self->x3674[j]]]);
    }
    self->x3688 = HelpBox_New((void *)Screen_GetLayer(self, 0xb), 0x100, 0x30);
    Pane_SetRoot(self->x3688, 0);
    HelpBox_SetLines(self->x3688, 2);
    p = (Pos297234 *)Layout_GetPlace(FILE_env_camp, 0x4004D290);
    Pane_SetPosXY(self->x3688, p->x, p->y);
    HelpBox_SetText(self->x3688, PracticeHelp_GetText(helpLines[ListCursor_GetIndex(self->x2938)]));
    self->x29a4 = CursorFrame_New((void *)Screen_GetLayer(self, 8), 0);
    Pane_SetRoot(self->x29a4, 0);
    CursorFrame_SetSize(self->x29a4, 239.0f, 33.0f);
    p = (Pos297234 *)Layout_GetPlace(FILE_env_camp, (u32)cursorCells[ListCursor_GetIndex(self->x2938)]);
    Pane_SetPosXY(self->x29a4, p->x, p->y);
}
#pragma pop

void PracticeRulesMenu_ResetSettings(void) {
    u8 *p = (u8 *)Match_GetPracticeSettings();
    Bits297E7C *q;
    p[0xF] = 1;
    p[0x11] = 1;
    p[0x10] = 1;
    p[0x12] = 0;
    p[0x13] = 1;
    q = Match_GetRules();
    q->a = 1;
    q->b = 3;
    q->c = 0;
    q->e = 1;
    q->d = 0;
    MatchOptions_InitForPractice();
    p[0xE] = 1;
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_6E610[56] = {
    0, 0, (void *)PracticeRulesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PracticeRulesMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PracticeRulesMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PracticeRulesMenu_Update, (void *)PracticeRulesMenu_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticeRulesMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PracticeRulesMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
