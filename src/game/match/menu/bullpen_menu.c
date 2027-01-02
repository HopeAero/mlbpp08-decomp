/* BullpenMenu, BullpenListPane and BullpenWarmupPane. Code from 0x24651C to 0x24A4C0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/match/menu/match_sub_menu.h"
#include "engine/2d/picture_anim.h"
#include "engine/scene/node3d.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/looks_editor.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_sheet.h"
#include "game/save/save_block.h"
#include "game/success/success_game_over.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/roster/player_card.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/match/menu/bullpen_stage_data.h"

/* Bullpen Menu: 0x4BE0 bytes. */
typedef struct BullpenMenu {
    /* 0000 */ u8 pad0[0x2B40];
    /* 2B40 */ u8 obj2B40[0x600];
    /* 3140 */ u8 picture1[0x100];
    /* 3240 */ u8 listCursor1[0x6C];
    /* 32AC */ u8 listCursor2[0x6C];
    /* 3318 */ u8 listCursor3[0x6C];
    /* 3384 */ s32 unk3384;
    /* 3388 */ void *unk3388;
    /* 338C */ void *unk338C;
    /* 3390 */ u8 unk3390;
    /* 3391 */ u8 pad3391[0xF];
    /* 33A0 */ u8 bullpenListPane[0xE0];
    /* 3480 */ void *unk3480;
    /* 3484 */ void *unk3484;
    u8 pad3488[0xAC8];
    /* 3F50 */ void *unk3F50[40];
    /* 3FF0 */ void *unk3FF0[40];
    /* 4090 */ void *unk4090[40];
    /* 4130 */ void *at4130;
    u8 pad4134[0xC];
    /* 4140 */ u8 at4140[4]; /* V */
    u8 pad4144[0x7C];
    /* 41C0 */ f32 unk41C0;
    /* 41C4 */ f32 unk41C4;
    u8 pad41C8[0x8];
    /* 41D0 */ u8 bullpenWarmupPane[0xE0];
    /* 42B0 */ void *unk42B0;
    /* 42B4 */ void *unk42B4;
    /* 42B8 */ u8 pad42B8[0x108];
    /* 43C0 */ u8 obj43C0[0x1F0];
    /* 45B0 */ void *bullpenStage;
    /* 45B4 */ u8 pad45B4[0xC];
    /* 45C0 */ u8 bullpenStatsPane[0xE0];
    /* 46A0 */ void *surfBuilder;
    /* 46A4 */ u8 pad46A4[0xC];
    /* 46B0 */ u8 obj46B0[0x100];
    /* 47B0 */ u8 obj47B0[0xE0];
    /* 4890 */ void *playerPlate;
    /* 4894 */ void *numberText4894;
    /* 4898 */ void *numberText4898;
    /* 489C */ void *gradeIcon489C;
    /* 48A0 */ void *gradeIcon48A0;
    /* 48A4 */ u8 pad48A4[0xC];
    /* 48B0 */ u8 picture2[0x100];
    /* 49B0 */ void *pitchChart;
    u8 pad49B4[0xC];
    /* 49C0 */ u8 unk49C0;
    /* 49C1 */ u8 unk49C1;
    /* 49C2 */ u8 pad49C2[0x2];
    /* 49C4 */ u8 obj49C4[0x20C];
    /* 4BD0 */ u8 *unk4BD0;
    u8 pad4BD4[0xC];
} BullpenMenu;

#pragma cplusplus on
struct S24A0B4 { u8 pad0[0x32AC]; u8 at32AC[0x3670 - 0x32AC]; u8 at3670[0x4130 - 0x3670]; void *at4130; u8 pad[0x4140 - 0x4134]; V24A0B4 at4140; };
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" s32 ListCursor_GetLastVisibleRow(void *);
#pragma cplusplus reset
extern u8 *Match_GetChangeState(void);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
struct VObj24657C {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void *vfDC();
};
struct T24657C {
    u8 pad0[0x3384];
    s32 unk3384;
    s32 unk3388;
    s32 unk338C;
    u8 unk3390;
    u8 pad3391[0x49C0 - 0x3391];
    u8 unk49C0;
    u8 unk49C1;
    u8 pad49C2[0x4B04 - 0x49C2];
    s32 unk4B04[40];
    u8 unk4BA4[40];
    s32 unk4BCC;
    void *unk4BD0;
};
#pragma cplusplus reset

extern s32 ListCursor_GetFirstRow(void *);
extern const u16 lbl_1_rodata_14CF4;

extern s32 BullpenMenu_GetSelectedPlayer(void *);
extern s32 BullpenMenu_CanLeave(void *);
extern void BullpenMenu_CollectRelievers(void *);
extern void BullpenMenu_BuildRelieverList(void *);
extern void BullpenMenu_FillRelieverList(void *);
extern void BullpenMenu_BuildWarmupPanel(void *);
extern void BullpenMenu_FillWarmupSlots(void *);
extern void BullpenMenu_UpdateDirtyFlag(void *);
extern void CursorFrame_SetStill(void *, s32);

extern void Pane_SetPos(void *, void *);

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_propagation off

#pragma ppc_iro_level 1

#pragma ppc_iro_level reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline reset

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#define C241B34(p) ((P241B34 *)TeamPicker_GetEntry(p))
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void Pane_SetRect(void *, void *);

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void (Pane_SetPos)(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *ListCursor_Destroy(void *, s32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_MoveUp(void *);

s32 ListCursor_MoveDown(void *);

s32 ListCursor_MoveLeft(void *);

s32 ListCursor_MoveRight(void *);

#pragma cplusplus on
extern "C" {

#pragma cplusplus on

extern s32 ListCursor_GetFirstRow(void *);

#pragma cplusplus reset
}
#pragma cplusplus reset

extern void *BullpenMenu_Create(void *);

#pragma push
/* The next two belong right after CpuSub_RatePinchHitter, in the original file that comes before the text
 * sprites. They sit here until this file is split, because their float constants would move the
 * constants NameText_PlaceLetters uses. Move them back when splitting. */
#pragma cplusplus on

/* TeamCell_Build belongs right after TeamCell_CreateOtherIn; same reason as below. */
#pragma cplusplus on
/* CpuSub_PickPinchRunners belongs right before CpuSub_PickPinchRunner; same reason as below. */

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
/* CpuSub_PickWarmUps and its tables belong right before CpuSub_PickWarmUp; same reason as below. */

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* CpuSub_RateWarmUp belongs right after CpuSub_PickWarmUp: it sits here until this file is split, like
 * CpuSub_RatePowerHitter above. */
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma fp_contract reset
/* Same as the two above: belongs right after CpuSub_PickReliever, waits here for the split. */
/* This one also belongs with CpuSub_RatePowerHitter's original file; see the note above it. */

#pragma cplusplus reset
#pragma cplusplus reset
#pragma pop

/* Creates the in-match bullpen warm-up screen. */
void *BullpenMenu_New(void *arg0) {
    void *p = Memory_New(0x4BE0);
    if (p != 0) {
        p = BullpenMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* files this menu keeps loaded */
const s32 menuFiles_24651C[12] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common,
    FILE_env_time_parts, FILE_env_time_bullpen, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_arrange_teamflag, 0 };
extern void *lbl_1_data_64378[];
void *ListCursor_Create(void *);
void *BullpenListPane_Create(void *arg0);
void *BullpenWarmupPane_Create(void *arg0);
void *BullpenStatsPane_Create(void *arg0);
void BullpenRowEntry_Init(void *arg0);
u8 *Match_GetSide(s32);
/* Initializes the in-match bullpen warm-up menu object. */
void *BullpenMenu_Create(void *arg0) {
    u8 *p;
    s32 i;
    struct T24657C *self = (struct T24657C *)arg0;

    LineupMenu_Create(self);
    *(void **)self = ((u8 *)((s32 *)lbl_1_data_64378));
    __construct_array(((BullpenMenu *)self)->obj2B40, Picture_Create, Picture_Destroy, 0x100, 6);
    Picture_Create(((BullpenMenu *)self)->picture1);
    ListCursor_Create(((BullpenMenu *)self)->listCursor1);
    ListCursor_Create(((BullpenMenu *)self)->listCursor2);
    ListCursor_Create(((BullpenMenu *)self)->listCursor3);
    self->unk3384 = 0;
    self->unk3388 = 0;
    self->unk338C = 0;
    self->unk3390 = 0;
    BullpenListPane_Create(((BullpenMenu *)self)->bullpenListPane);
    BullpenWarmupPane_Create(((BullpenMenu *)self)->bullpenWarmupPane);
    BullpenStatsPane_Create(((BullpenMenu *)self)->bullpenStatsPane);
    self->unk49C0 = 0;
    self->unk49C1 = 0;
    p = ((BullpenMenu *)self)->obj49C4;
    do {
        BullpenRowEntry_Init(p);
        p += 8;
    } while (p < (u8 *)self->unk4B04);
    self->unk4BCC = 0;
    self->unk4BD0 = 0;
    for (i = 0; i < 40; i++) {
        self->unk4B04[i] = 0;
        self->unk4BA4[i] = 0;
    }
    self->unk4BD0 = (void *)Match_GetSide((s32)(((struct VObj24657C *)self)->vfDC()));
    return self;
}

typedef struct BullpenListPane {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ u8 picture[0x100];
    /* 01F0 */ u8 obj1F0[0xE0];
    /* 02D0 */ u8 obj2D0[0xE0];
    /* 03B0 */ u8 obj3B0[0x9E0];
    /* 0D90 */ s32 unkD90;
    /* 0D94 */ u8 padD94[0xC];
    /* 0DA0 */ u8 slide[0x80];
    /* 0E20 */ f32 unkE20;
    /* 0E24 */ f32 unkE24;
} BullpenListPane;
/* Initializes the scrollable reliever list pane on the bullpen screen. */
void *BullpenListPane_Create(void *arg0) {
    s32 i;
    Pane_Create(arg0);
    Picture_Create(((BullpenListPane *)arg0)->picture);
    Pane_Create(((BullpenListPane *)arg0)->obj1F0);
    Pane_Create(((BullpenListPane *)arg0)->obj2D0);
    __construct_array(((BullpenListPane *)arg0)->obj3B0, Picture_Create, Picture_Destroy, 0x100, 8);
    Slide_Create(((BullpenListPane *)arg0)->slide);
    ((BullpenListPane *)arg0)->unkE0 = 0;
    ((BullpenListPane *)arg0)->unkE4 = 0;
    for (i = 0; i < 40; i++) {
        ((s32 *)arg0)[0xBB0 / 4 + i] = 0;
        ((s32 *)arg0)[0xCF0 / 4 + i] = 0;
        ((s32 *)arg0)[0xC50 / 4 + i] = 0;
    }
    ((BullpenListPane *)arg0)->unkD90 = 0;
    ((BullpenListPane *)arg0)->unkE20 = 0.0f;
    ((BullpenListPane *)arg0)->unkE24 = 0.0f;
    return arg0;
}

typedef struct BullpenWarmupPane {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ u8 picture[0x100];
    /* 01F0 */ u8 obj1F0[0xE0];
    /* 02D0 */ s32 unk2D0;
    /* 02D4 */ s32 unk2D4;
    /* 02D8 */ s32 unk2D8;
    /* 02DC */ s32 unk2DC;
    /* 02E0 */ u8 pad2E0[0x10];
    /* 02F0 */ u8 obj2F0[0xF0];
    /* 03E0 */ s32 unk3E0;
} BullpenWarmupPane;
/* Initializes the right-hand warm-up slots pane on the bullpen screen. */
void *BullpenWarmupPane_Create(void *arg0) {
    Pane_Create(arg0);
    Picture_Create(((BullpenWarmupPane *)arg0)->picture);
    Pane_Create(((BullpenWarmupPane *)arg0)->obj1F0);
    Node3D_Init(((BullpenWarmupPane *)arg0)->obj2F0);
    ((BullpenWarmupPane *)arg0)->unkE0 = 0;
    ((BullpenWarmupPane *)arg0)->unkE4 = 0;
    ((BullpenWarmupPane *)arg0)->unk2D0 = 0;
    ((BullpenWarmupPane *)arg0)->unk2D8 = 0;
    ((BullpenWarmupPane *)arg0)->unk2D4 = 0;
    ((BullpenWarmupPane *)arg0)->unk2DC = 0;
    ((BullpenWarmupPane *)arg0)->unk3E0 = 0;
    return arg0;
}

typedef struct BullpenStatsPane {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ u8 padE4[0xC];
    /* 00F0 */ u8 picture1[0x100];
    /* 01F0 */ u8 obj1F0[0xE0];
    /* 02D0 */ s32 unk2D0;
    /* 02D4 */ s32 unk2D4;
    /* 02D8 */ s32 unk2D8;
    /* 02DC */ s32 unk2DC;
    /* 02E0 */ s32 unk2E0;
    /* 02E4 */ u8 pad2E4[0xC];
    /* 02F0 */ u8 picture2[0x100];
    /* 03F0 */ s32 unk3F0;
} BullpenStatsPane;
/* Initializes the selected pitcher statistics panel on the bullpen screen. */
void *BullpenStatsPane_Create(void *arg0) {
    Pane_Create(arg0);
    Picture_Create(((BullpenStatsPane *)arg0)->picture1);
    Pane_Create(((BullpenStatsPane *)arg0)->obj1F0);
    Picture_Create(((BullpenStatsPane *)arg0)->picture2);
    ((BullpenStatsPane *)arg0)->unkE0 = 0;
    ((BullpenStatsPane *)arg0)->unk2D0 = 0;
    ((BullpenStatsPane *)arg0)->unk2D4 = 0;
    ((BullpenStatsPane *)arg0)->unk2D8 = 0;
    ((BullpenStatsPane *)arg0)->unk2DC = 0;
    ((BullpenStatsPane *)arg0)->unk2E0 = 0;
    ((BullpenStatsPane *)arg0)->unk3F0 = 0;
    return arg0;
}

/* Initializes an empty row descriptor in the bullpen reliever list. */
void BullpenRowEntry_Init(void *arg0) {
    *(s32 *)((char *)arg0 + 0) = -1;
    *(s32 *)((char *)arg0 + 4) = 2;
}

/* Destroys the scrollable reliever list pane of the bullpen screen. */
void *BullpenListPane_Destroy(char *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy(((BullpenListPane *)arg0)->slide, -1);
        __destroy_arr(((BullpenListPane *)arg0)->obj3B0, Picture_Destroy, 0x100, 8);
        Pane_Destroy(((BullpenListPane *)arg0)->obj2D0, -1);
        Pane_Destroy(((BullpenListPane *)arg0)->obj1F0, -1);
        Picture_Destroy(((BullpenListPane *)arg0)->picture, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Destroys the warm-up slots pane of the bullpen screen. */
u8 *BullpenWarmupPane_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Node3D_Destroy(((BullpenWarmupPane *)arg0)->obj2F0, -1);
        Pane_Destroy(((BullpenWarmupPane *)arg0)->obj1F0, -1);
        Picture_Destroy(((BullpenWarmupPane *)arg0)->picture, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Destroys the selected pitcher statistics panel of the bullpen screen. */
u8 *BullpenStatsPane_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((BullpenStatsPane *)arg0)->picture2, -1);
        Pane_Destroy(((BullpenStatsPane *)arg0)->obj1F0, -1);
        Picture_Destroy(((BullpenStatsPane *)arg0)->picture1, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *ListCursor_Destroy(void *, s32);
/* Destroys the in-match bullpen warm-up screen. */
void *BullpenMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        BullpenStatsPane_Destroy(((BullpenMenu *)arg0)->bullpenStatsPane, -1);
        BullpenWarmupPane_Destroy(((BullpenMenu *)arg0)->bullpenWarmupPane, -1);
        BullpenListPane_Destroy((char *)((BullpenMenu *)arg0)->bullpenListPane, -1);
        ListCursor_Destroy(((BullpenMenu *)arg0)->listCursor3, -1);
        ListCursor_Destroy(((BullpenMenu *)arg0)->listCursor2, -1);
        ListCursor_Destroy(((BullpenMenu *)arg0)->listCursor1, -1);
        Picture_Destroy(((BullpenMenu *)arg0)->picture1, -1);
        __destroy_arr(((BullpenMenu *)arg0)->obj2B40, Picture_Destroy, 0x100, 6);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(void *, s32);
extern "C" void LineupMenuFlags_SetControlTag(void *, s32);
/* Enables the lineup header, team banner, control tag, and player sheet on the bullpen screen. */
extern "C" void BullpenMenu_Init(V24D870 *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    fn_1_10C98(arg0->vfD0(), 1);
}
extern "C" s32 Match_GetGameMode(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_AddHelpLabel(void *, s32, s32, s32);
extern "C" s32 BullpenStage_IsReady(void *);
class V246FEC {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
};

class D246BB8 { public: virtual ~D246BB8(); };
extern "C" {  }
typedef struct {
    u8 p0[0x3388]; D246BB8 *a; D246BB8 *b; u8 p1[0x3480 - 0x3390]; D246BB8 *c; D246BB8 *d;
    u8 p2[0x3F50 - 0x3488]; D246BB8 *x[40]; D246BB8 *y[40]; u8 p3[0x4090 - 0x3F50 - 320]; D246BB8 *z[40]; u8 p4[0x44A0 - 0x4090 - 160]; D246BB8 *m[2]; D246BB8 *n[2]; D246BB8 *o[2];
} S246BB8;
/* Frees the cursors, player rows, warm-up slots, and pitcher stat widgets of the bullpen screen. */
extern "C" void BullpenMenu_Release(u8 *self) {
    s32 i;
    if (((D246BB8 *)((BullpenMenu *)self)->unk3388) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->unk3388); *(D246BB8 **)&((BullpenMenu *)self)->unk3388 = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->unk338C) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->unk338C); *(D246BB8 **)&((BullpenMenu *)self)->unk338C = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->unk3480) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->unk3480); *(D246BB8 **)&((BullpenMenu *)self)->unk3480 = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->unk3484) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->unk3484); *(D246BB8 **)&((BullpenMenu *)self)->unk3484 = 0; }
    for (i = 0; i < 0x28; i++) {
        if (((BullpenMenu *)self)->unk3F50[i] != 0) { delete (D246BB8 *)((BullpenMenu *)self)->unk3F50[i]; ((S246BB8 *)self)->x[i] = 0; }
        if (((BullpenMenu *)self)->unk4090[i] != 0) { delete (D246BB8 *)((BullpenMenu *)self)->unk4090[i]; ((S246BB8 *)self)->z[i] = 0; }
        if (((BullpenMenu *)self)->unk3FF0[i] != 0) { delete (D246BB8 *)((BullpenMenu *)self)->unk3FF0[i]; ((S246BB8 *)self)->y[i] = 0; }
    }
    if (((D246BB8 *)((BullpenMenu *)self)->unk42B0) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->unk42B0); *(D246BB8 **)&((BullpenMenu *)self)->unk42B0 = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->unk42B4) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->unk42B4); *(D246BB8 **)&((BullpenMenu *)self)->unk42B4 = 0; }
    for (i = 0; i < 2; i++) {
        if (((S246BB8 *)self)->m[i] != 0) { delete ((S246BB8 *)self)->m[i]; ((S246BB8 *)self)->m[i] = 0; }
        if (((S246BB8 *)self)->n[i] != 0) { delete ((S246BB8 *)self)->n[i]; ((S246BB8 *)self)->n[i] = 0; }
        if (((S246BB8 *)self)->o[i] != 0) { delete ((S246BB8 *)self)->o[i]; ((S246BB8 *)self)->o[i] = 0; }
    }
    if (((D246BB8 *)((BullpenMenu *)self)->surfBuilder) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->surfBuilder); *(D246BB8 **)&((BullpenMenu *)self)->surfBuilder = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->playerPlate) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->playerPlate); *(D246BB8 **)&((BullpenMenu *)self)->playerPlate = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->numberText4894) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->numberText4894); *(D246BB8 **)&((BullpenMenu *)self)->numberText4894 = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->numberText4898) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->numberText4898); *(D246BB8 **)&((BullpenMenu *)self)->numberText4898 = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->gradeIcon489C) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->gradeIcon489C); *(D246BB8 **)&((BullpenMenu *)self)->gradeIcon489C = 0; }
    if (((D246BB8 *)((BullpenMenu *)self)->gradeIcon48A0) != 0) { delete ((D246BB8 *)((BullpenMenu *)self)->gradeIcon48A0); *(D246BB8 **)&((BullpenMenu *)self)->gradeIcon48A0 = 0; }
    LineupMenu_Release(self);
}

extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void BullpenMenu_UpdateTopButtons(void *);
extern "C" void BullpenMenu_UpdateRelieverList(void *);
extern "C" void BullpenMenu_UpdateWarmupSlots(u8 *);

/* Requests the graphics archive needed by the bullpen warm-up screen. */
extern "C" void BullpenMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)menuFiles_24651C, 1);
    Screen_SetState(arg0, 2);
}

/* Starts loading the 3D bullpen pitcher preview stage. */
extern "C" void BullpenMenu_StartBuild(void *arg0) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
    ((BullpenMenu *)arg0)->bullpenStage = BullpenStage_New(arg0);
}

/* Finishes building the bullpen screen once the 3D stage models finish loading. */
extern "C" void BullpenMenu_Build(V246FEC *arg0) {
    if (BullpenStage_IsReady(((BullpenMenu *)arg0)->bullpenStage) != 0) {
        LineupMenu_Build(arg0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 3);
        Screen_AddHelpLabel(arg0, 2, FILE_env_time_bullpen, 0x400019EC);
        arg0->vfE4();
        Screen_SetState(arg0, 5);
    }
}

/* Checks whether the 3D bullpen preview stage has finished loading its models. */
extern "C" s32 BullpenStage_IsReady(void *arg0) {
    return ((BullpenStage *)arg0)->unk1B6C == 2;
}

/* Refreshes the bullpen screen cursors, shows the 3D bullpen view, and plays Success music if applicable. */
extern "C" void BullpenMenu_Refresh(Unk248778 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->unkEC();
    arg0->unk44C0.unk10(1);
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}

/* Updates one frame of the bullpen screen in top-buttons, reliever-list, or warm-up-slots focus. */
extern "C" void BullpenMenu_Update(void *arg0) {
    LineupMenu_Update(arg0);
    switch (((BullpenMenu *)arg0)->unk3384) {
    case 0:
        BullpenMenu_UpdateTopButtons(arg0);
        break;
    case 1:
        BullpenMenu_UpdateRelieverList(arg0);
        break;
    case 2:
        BullpenMenu_UpdateWarmupSlots((u8 *)arg0);
        break;
    }
}

/* Hides the cursors and 3D stage and triggers a fade when returning to the match from the bullpen. */
extern "C" void BullpenMenu_OnLeave(Unk248778 *arg0) {
    arg0->unk3388->unk10(0);
    arg0->unk338C->unk10(0);
    arg0->unk44C0.unk10(0);
    MatchSub_FadeIfLeaving(arg0->vfC4());
}

/* Slides the warm-up pitcher panel into view when entering the bullpen screen. */
extern "C" void BullpenMenu_SlideInWarmup(u8 *arg0) {
    ((Unk2472D4Sub *)(((BullpenMenu *)arg0)->obj43C0))->unk10(1);
    SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x43C0);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x43C0, 1, 3, 0, 5);
}

/* Slides the warm-up pitcher panel out of view when leaving the bullpen screen. */
extern "C" void BullpenMenu_SlideOutWarmup(u8 *arg0) {
    SlideGroup_Add(Screen_GetTransitions(arg0), ((BullpenMenu *)arg0)->obj43C0);
    SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x43C0, 2, 3, 0, 5);
}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void BullpenMenu_UpdateTopButtons(void *);
extern "C" void BullpenMenu_UpdateRelieverList(void *);
extern "C" void BullpenMenu_UpdateWarmupSlots(u8 *);

/* Opens the full player sheet overlay for the highlighted reliever on the bullpen screen. */
extern "C" void BullpenMenu_ShowSheet(Unk248778 *arg0) {
    MenuScreen_ShowSheet(arg0);
    fn_1_E4E10(arg0, BullpenMenu_GetSelectedPlayer(arg0));
    arg0->unk3388->unk10(0);
    arg0->unk338C->unk10(0);
    arg0->unk43C0.unk10(0);
    arg0->unk44C0.unk10(0);
}

/* Closes the player sheet overlay and restores the bullpen cursors and 3D preview. */
extern "C" void BullpenMenu_HideSheet(Unk248778 *arg0) {
    MenuScreen_HideSheet(arg0);
    arg0->unk3388->unk10(1);
    arg0->unk338C->unk10(1);
    arg0->unk43C0.unk10(1);
    arg0->unk44C0.unk10(1);
    arg0->unkEC();
}

#pragma cplusplus reset
#pragma opt_propagation off
s32 ListCursor_GetIndex(void *);
void BullpenMenu_FillStatsPanel(u8 *arg0);
void BullpenMenu_UpdateDirtyFlag(void *arg0);
s32 BullpenMenu_HasChanges(void *arg0);
s32 ListCursor_GetCurrentColumnBottom(void *);
void BullpenMenu_ResetChanges(u8 *arg0);
#pragma cplusplus  on
static inline void a247414(void *o) { ((V247414 *)o)->v57(); }
static inline s32 b247414(void *o, s32 x) { return ((V247414 *)o)->v44(x); }
static inline s32 c247414(void *o) { return ((V247414 *)o)->v45(); }
static inline s32 d247414(void *o) { return ((V247414 *)o)->v53(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
/* Handles controller input while the cursor is on the top tabs of the bullpen screen. */
void BullpenMenu_UpdateTopButtons(void * arg_) {
    s32 Input_GetSidePort(...);
    s32 Input_IsAcceptPressed(...);
    s32 Input_IsCancelPressed(...);
    s32 Input_IsLeftPressed(...);
    s32 Input_IsRightPressed(...);
    s32 Input_IsUpPressed(...);
    s32 Input_IsDownPressed(...);
    u8 * arg = (u8 *)arg_;
    extern void BullpenMenu_ScrollRelieverList(void *, s32);
    extern s32 BullpenMenu_IsScrolling(void *);
    s32 t;
    u8 *self = arg;
    if (BullpenMenu_IsScrolling(self)) return;
    t = ((s32 (*)(s32))Input_GetSidePort)(d247414(self));
    if (((s32 (*)(s32))Input_IsAcceptPressed)(t)) {
        if (ListCursor_GetIndex(((BullpenMenu *)self)->listCursor1) == 5) {
            if (BullpenMenu_HasChanges(self)) {
                BullpenMenu_ResetChanges(self);
                BullpenMenu_UpdateDirtyFlag(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (b247414(self, ListCursor_GetIndex(self + 0x3240))) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(t)) {
        if (BullpenMenu_HasChanges(self)) {
            if (ListCursor_GetIndex(((BullpenMenu *)self)->listCursor1) == 5) {
                BullpenMenu_ResetChanges(self);
                BullpenMenu_UpdateDirtyFlag(self);
            } else {
                ListCursor_SetIndex(self + 0x3240, 5);
                a247414(self);
            }
        } else {
            if (ListCursor_GetIndex(((BullpenMenu *)self)->listCursor1) == 0) {
                if (c247414(self)) Screen_SetState(self, 7);
            } else {
                ListCursor_SetIndex(self + 0x3240, 0);
                a247414(self);
            }
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(t)) {
        if (ListCursor_MoveLeft(((BullpenMenu *)self)->listCursor1)) {
            a247414(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(s32))Input_IsRightPressed)(t)) {
        if (ListCursor_MoveRight(((BullpenMenu *)self)->listCursor1)) {
            a247414(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(s32))Input_IsUpPressed)(t)) {
        if ((ListCursor_GetIndex(((BullpenMenu *)self)->listCursor1) == 0 || ListCursor_GetIndex(self + 0x3240) == 1) && ((BullpenMenu *)self)->unk49C0 != 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor2, ((s32 (*)(void *))ListCursor_GetCurrentColumnBottom)(self + 0x32AC));
            BullpenMenu_ScrollRelieverList(self, 0);
            ((BullpenMenu *)self)->unk3384 = 1;
        } else {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor3, ((s32 (*)(void *))ListCursor_GetCurrentColumnBottom)(self + 0x3318));
            ((BullpenMenu *)self)->unk3384 = 2;
        }
        BullpenMenu_FillStatsPanel(self);
        a247414(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(t)) {
        if ((ListCursor_GetIndex(((BullpenMenu *)self)->listCursor1) == 0 || ListCursor_GetIndex(self + 0x3240) == 1) && ((BullpenMenu *)self)->unk49C0 != 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor2, 1);
            BullpenMenu_ScrollRelieverList(self, 0);
            ((BullpenMenu *)self)->unk3384 = 1;
        } else {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor3, 0);
            ((BullpenMenu *)self)->unk3384 = 2;
        }
        BullpenMenu_FillStatsPanel(self);
        a247414(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline off
static inline s32 closing_2477C4(void *self) { extern s32 BullpenMenu_IsScrolling(void *); return BullpenMenu_IsScrolling(self); }
static inline void leave_2477C4(void *self, s32 how) { extern void BullpenMenu_ScrollRelieverList(void *, s32); BullpenMenu_ScrollRelieverList(self, how); }
#pragma dont_inline reset
#pragma cplusplus on
class C2477C4x { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void v64(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void vDC(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void vEC(); };
#undef SELF
#define SELF ((C2477C4x *)self)
#undef W
#define W(o) (*(s32 *)(self + (o)))
#define PB (*(u8 **)(self + 0x4BD0))
extern "C" { s32 Input_GetSidePort(void); s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); s32 Input_IsDataPressed(void *); s32 Input_IsDeletePressed(s32);  }
#pragma dont_inline off
/* Handles controller input while browsing the bullpen reliever list to pick or remove a pitcher. */
void BullpenMenu_UpdateRelieverList(void * self_) {
    u8 * self = (u8 *)self_;
    u8 *t;
    u8 w;
    s32 a;
    s32 sel;
    s32 m;
    if (closing_2477C4(self)) return;
    SELF->vDC();
    a = Input_GetSidePort();
    sel = *(s32 *)(self + ListCursor_GetIndex(((BullpenMenu *)self)->listCursor2) * 8 + 0x49C4);
    if (Input_IsAcceptPressed(a)) {
        if (((BullpenMenu *)self)->unk49C0) {
            m = W(0x4BCC);
            if (m == 0) {
                u8 *p = ((BullpenMenu *)self)->unk4BD0;
                u8 v = (self + sel)[0x4BA4];
                u8 *q = p + 0x801;
                if (p[0x801] != v && p[0x802] != v) {
                    ListCursor_SetIndex(((BullpenMenu *)self)->listCursor3, 0);
                    W(0x4BCC) = 1;
                    ((BullpenMenu *)self)->unk3384 = 2;
                    ((BullpenMenu *)self)->unk3390 = 1;
                    BullpenMenu_FillStatsPanel(self);
                    SELF->vEC();
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            } else {
                u8 *r;
                t = ((BullpenMenu *)self)->unk4BD0; r = t + 0x801; w = (self + sel)[0x4BA4];
                if (!(t[0x801] == w || t[0x802] == w)) {
                    *(r + (m != 2)) = w;
                    W(0x4BCC) = 0;
                    ((BullpenMenu *)self)->unk3390 = 0;
                    BullpenMenu_FillRelieverList(self);
                    BullpenMenu_FillWarmupSlots(self);
                    BullpenMenu_FillStatsPanel(self);
                    SELF->vEC();
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            }
        }
        BullpenMenu_UpdateDirtyFlag(self);
    } else if (Input_IsCancelPressed(a)) {
        if (W(0x4BCC) == 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor1, 0);
            ((BullpenMenu *)self)->unk3384 = 0;
        } else {
            W(0x4BCC) = 0;
        }
        ((BullpenMenu *)self)->unk3390 = 0;
        BullpenMenu_FillStatsPanel(self);
        SELF->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(a) && W(0x4BCC) == 0) {
        if (((BullpenMenu *)self)->unk49C0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor3, ((s32 (*)(void *))ListCursor_GetCurrentColumnBottom)(self + 0x3318));
            ((BullpenMenu *)self)->unk3384 = 2;
            BullpenMenu_FillStatsPanel(self);
            SELF->vEC();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(a) && W(0x4BCC) == 0) {
        if (((BullpenMenu *)self)->unk49C0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor3, ((s32 (*)(void *))ListCursor_GetCurrentColumnBottom)(self + 0x3318));
            ((BullpenMenu *)self)->unk3384 = 2;
            BullpenMenu_FillStatsPanel(self);
            SELF->vEC();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(a)) {
        ListCursor_MoveUp(self + 0x32AC);
        if (ListCursor_DidWrap(self + 0x32AC) && W(0x4BCC) == 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor1, 0);
            ((BullpenMenu *)self)->unk3384 = 0;
        } else {
            leave_2477C4(self, 0);
        }
        BullpenMenu_FillStatsPanel(self);
        SELF->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(a)) {
        ListCursor_MoveDown(self + 0x32AC);
        if (ListCursor_DidWrap(self + 0x32AC) && W(0x4BCC) == 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor1, 0);
            ((BullpenMenu *)self)->unk3384 = 0;
        } else {
            leave_2477C4(self, 0);
        }
        BullpenMenu_FillStatsPanel(self);
        SELF->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDataPressed((void *)a)) {
        if (BullpenMenu_GetSelectedPlayer(self)) SELF->v64();
    } else if (Input_IsDeletePressed(a)) {
        u8 *p = ((BullpenMenu *)self)->unk4BD0;
        u8 v = (self + sel)[0x4BA4];
        u8 *q = p + 0x801;
        s32 k = -1;
        if (p[0x801] == v) k = 0;
        else if (p[0x802] == v) k = 1;
        if (k != -1) {
            q[k] = 0xFF;
            W(0x4BCC) = 0;
            ((BullpenMenu *)self)->unk3390 = 0;
            BullpenMenu_FillRelieverList(self);
            BullpenMenu_FillWarmupSlots(self);
            BullpenMenu_FillStatsPanel(self);
            SELF->vEC();
            BullpenMenu_UpdateDirtyFlag(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1005);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class C2477C4 { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void v64(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void vDC(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void vEC(); };
#undef SELF
#define SELF ((C2477C4 *)self)
#undef W
#define W(o) (*(s32 *)(self + (o)))
#define PB (*(u8 **)(self + 0x4BD0))
extern "C" { void ListCursor_SetVisiblePlace(void *, u8, u8); }
#pragma dont_inline on
#pragma opt_propagation off
class Unk24A254;
extern "C" s32 BullpenMenu_IsScrolling(Unk24A254 *);
extern "C" void BullpenMenu_ScrollRelieverList(S24A0B4 *, s32);
/* Handles controller input while selecting between the two bullpen warm-up slots. */
extern "C" void BullpenMenu_UpdateWarmupSlots(u8 *self)
{
    s32 a;
    s32 sel;
    if (BullpenMenu_IsScrolling((Unk24A254 *)self)) return;
    SELF->vDC();
    a = Input_GetSidePort();
    sel = *(s32 *)(self + ListCursor_GetIndex(((BullpenMenu *)self)->listCursor2) * 8 + 0x49C4);
    if (Input_IsAcceptPressed(a)) {
        if (((BullpenMenu *)self)->unk49C0) {
            if (W(0x4BCC) == 0) {
                ListCursor_SetVisiblePlace(self + 0x32AC, 0, 1);
                if (ListCursor_GetIndex(((BullpenMenu *)self)->listCursor3) == 0) W(0x4BCC) = 2;
                else W(0x4BCC) = 3;
                if (*(s32 *)(self + ListCursor_GetIndex(self + 0x32AC) * 8 + 0x49C8) == 1) ListCursor_MoveDown(self + 0x32AC);
                ((BullpenMenu *)self)->unk3384 = 1;
                ((BullpenMenu *)self)->unk3390 = 1;
                BullpenMenu_FillStatsPanel(self);
                SELF->vEC();
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                a = (self + sel)[0x4BA4];
                {
                    s32 n = ListCursor_GetIndex(((BullpenMenu *)self)->listCursor3);
                    (((BullpenMenu *)self)->unk4BD0 + n)[0x801] = a;
                }
                W(0x4BCC) = 0;
                ((BullpenMenu *)self)->unk3390 = 0;
                BullpenMenu_FillRelieverList(self);
                BullpenMenu_FillWarmupSlots(self);
                BullpenMenu_FillStatsPanel(self);
                SELF->vEC();
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
        BullpenMenu_UpdateDirtyFlag(self);
    } else if (Input_IsCancelPressed(a)) {
        if (W(0x4BCC) == 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor1, 0);
            ((BullpenMenu *)self)->unk3384 = 0;
        } else {
            W(0x4BCC) = 0;
        }
        ((BullpenMenu *)self)->unk3390 = 0;
        BullpenMenu_FillStatsPanel(self);
        SELF->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(a) && W(0x4BCC) == 0) {
        if (((BullpenMenu *)self)->unk49C0) {
            ListCursor_SetVisiblePlace(self + 0x32AC, 0, 1);
            if (*(s32 *)(self + ListCursor_GetIndex(self + 0x32AC) * 8 + 0x49C8) == 1) ListCursor_MoveDown(self + 0x32AC);
            ((BullpenMenu *)self)->unk3384 = 1;
            BullpenMenu_ScrollRelieverList((S24A0B4 *)self, 0);
            BullpenMenu_FillStatsPanel(self);
            SELF->vEC();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(a) && W(0x4BCC) == 0) {
        if (((BullpenMenu *)self)->unk49C0) {
            ListCursor_SetVisiblePlace(self + 0x32AC, 0, 1);
            if (*(s32 *)(self + ListCursor_GetIndex(self + 0x32AC) * 8 + 0x49C8) == 1) ListCursor_MoveDown(self + 0x32AC);
            ((BullpenMenu *)self)->unk3384 = 1;
            BullpenMenu_ScrollRelieverList((S24A0B4 *)self, 0);
            BullpenMenu_FillStatsPanel(self);
            SELF->vEC();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(a)) {
        ListCursor_MoveUp(((BullpenMenu *)self)->listCursor3);
        if (ListCursor_DidWrap(self + 0x3318) && W(0x4BCC) == 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor1, 2);
            ((BullpenMenu *)self)->unk3384 = 0;
        }
        BullpenMenu_FillStatsPanel(self);
        SELF->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(a)) {
        ListCursor_MoveDown(((BullpenMenu *)self)->listCursor3);
        if (ListCursor_DidWrap(self + 0x3318) && W(0x4BCC) == 0) {
            ListCursor_SetIndex(((BullpenMenu *)self)->listCursor1, 2);
            ((BullpenMenu *)self)->unk3384 = 0;
        }
        BullpenMenu_FillStatsPanel(self);
        SELF->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDataPressed((void *)a)) {
        if (BullpenMenu_GetSelectedPlayer(self)) SELF->v64();
    } else if (Input_IsDeletePressed(a)) {
        if ((((BullpenMenu *)self)->unk4BD0 + ListCursor_GetIndex(((BullpenMenu *)self)->listCursor3))[0x801] != 0xFF) {
            {
                s32 n;
                a = 0xFF;
                n = ListCursor_GetIndex(self + 0x3318);
                (((BullpenMenu *)self)->unk4BD0 + n)[0x801] = a;
            }
            W(0x4BCC) = 0;
            ((BullpenMenu *)self)->unk3390 = 0;
            BullpenMenu_FillRelieverList(self);
            BullpenMenu_FillWarmupSlots(self);
            BullpenMenu_FillStatsPanel(self);
            SELF->vEC();
            BullpenMenu_UpdateDirtyFlag(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1005);
        }
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Undoes unsaved bullpen warm-up changes and rebuilds the reliever and warm-up displays. */
void BullpenMenu_ResetChanges(u8 *arg0) {
    extern void BullpenMenu_SetResetEnabled(void *, s32);
    extern void ListCursor_InitLine(void *, s32, s32, s32);
    extern void ListCursor_SetVisibleColumns(void *, s32);
    extern void ListCursor_SetVisibleRows(void *, s32);
    extern void ListCursor_SetScrollByLine(void *, s32);
    ((void (*)(void *))MatchSub_UndoBullpenAndSubs)(arg0);
    BullpenMenu_SetResetEnabled(arg0, 0);
    BullpenMenu_CollectRelievers(arg0);
    ListCursor_InitLine(((BullpenMenu *)arg0)->listCursor2, ((BullpenMenu *)arg0)->unk49C1 != 0 ? ((BullpenMenu *)arg0)->unk49C1 : 1, 0, 1);
    ListCursor_SetVisibleColumns(arg0 + 0x32AC, 1);
    if (((BullpenMenu *)arg0)->unk49C1 == 0 || ((BullpenMenu *)arg0)->unk49C1 >= 0xB) {
        ListCursor_SetVisibleRows(arg0 + 0x32AC, 0xB);
    } else {
        ListCursor_SetVisibleRows(arg0 + 0x32AC, ((BullpenMenu *)arg0)->unk49C1 + 1);
    }
    ListCursor_SetVerticalMode(arg0 + 0x32AC, 0);
    ListCursor_SetHorizontalMode(arg0 + 0x32AC, 0);
    ListCursor_SetScrollByLine(arg0 + 0x32AC, 1);
    ScrollBar_SetCount(((BullpenMenu *)arg0)->at4130, ((BullpenMenu *)arg0)->unk49C0 == 0 ? 0xB : ((BullpenMenu *)arg0)->unk49C1);
    BullpenMenu_ScrollRelieverList((struct S24A0B4 *)arg0, 1);
    BullpenMenu_FillRelieverList(arg0);
    BullpenMenu_FillWarmupSlots(arg0);
}
#pragma cplusplus on
extern "C" {
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_SetSizeKind(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_GetVisibleRow(void *);
s16 PlayerPlate_GetHeight(void);
}
typedef f32 Vec4_248280[4] __attribute__((aligned(16)));
struct Item_248280 {
    virtual void vf08(); virtual void vf0C();
    virtual void show(s32);
};
struct Picks_248280 { u8 pad0[0x801]; u8 player[2]; };
/* menu with a row of buttons, the list of players and the two chosen ones */
struct Menu_248280 {
    u8 pad0[0x2B40];
    u8 buttons[6][0x100];           /* 0x2B40 */
    u8 pad3140[0x100];
    u8 buttonCursor[0x6C];          /* 0x3240 */
    u8 listCursor[0x6C];            /* 0x32AC */
    u8 pickCursor[0x6C];            /* 0x3318 */
    s32 mode;                       /* 0x3384 */
    Item_248280 *pointer;           /* 0x3388 */
    Item_248280 *heldPointer;       /* 0x338C */
    u8 held;                        /* 0x3390 */
    u8 pad3391[0xF];
    u8 frame[0xE0];                 /* 0x33A0 */
    void *window;                   /* 0x3480 */
    void *textures;                 /* 0x3484 */
    u8 pad3488[8];
    u8 header[0x100];               /* 0x3490 */
    u8 clip[0xE0];                  /* 0x3590 */
    u8 list[0xE0];                  /* 0x3670 */
    u8 titles[8][0x100];            /* 0x3750 */
    void *names[40];                /* 0x3F50 */
    void *positions[40];            /* 0x3FF0 */
    void *marks[40];                /* 0x4090 */
    void *scrollBar;                /* 0x4130 */
    u8 pad4134[0x8C];
    f32 listX;                      /* 0x41C0 */
    f32 listY;                      /* 0x41C4 */
    u8 pad41C8[8];
    u8 pickFrame[0xE0];             /* 0x41D0 */
    void *pickWindow;               /* 0x42B0 */
    void *pickTextures;             /* 0x42B4 */
    u8 pad42B8[8];
    u8 pickHeader[0x100];           /* 0x42C0 */
    u8 pickList[0xE0];              /* 0x43C0 */
    void *pickNames[2];             /* 0x44A0 */
    void *pickPositions[2];         /* 0x44A8 */
    void *pickMarks[2];             /* 0x44B0 */
    u8 pad44B8[8];
    u8 portraits[0xF0];             /* 0x44C0 */
    void *portraitView;             /* 0x45B0 */
    u8 pad45B4[0x40C];
    u8 playerCount;                 /* 0x49C0 */
    u8 rowCount;                    /* 0x49C1 */
    u8 pad49C2[0x20E];
    Picks_248280 *picks;            /* 0x4BD0 */
};
/* puts the pointers on the chosen place */
extern "C" void BullpenMenu_DrawCursor(void *arg0) {
    Menu_248280 *self = (Menu_248280 *)arg0;
    Vec4_248280 pos;
    Math_ClearVec4(pos);
    self->pointer->show(0);
    if (self->mode == 0) {
        Vec4_248280 p;
        Pane_GetWorldPos(p, self->buttons[ListCursor_GetIndex(self->buttonCursor)]);
        Math_CopyVec4_F118(pos, p);
        self->pointer->show(1);
        CursorFrame_SetSizeKind(self->pointer, 6);
        CursorFrame_SetSize(self->pointer, 62.0f, 45.0f);
        Pane_SetPosXY(self->pointer, pos[0], pos[1]);
        self->heldPointer->show(0);
    } else if (self->mode == 1) {
        pos[0] = self->listX;
        s32 row = ListCursor_GetVisibleRow(self->listCursor);
        s32 height = PlayerPlate_GetHeight();
        pos[1] = self->listY + (f32)(height * row);
        self->pointer->show(1);
        CursorFrame_SetSizeKind(self->pointer, 1);
        CursorFrame_SetSize(self->pointer, 146.0f, 28.0f);
        Pane_SetPosXY(self->pointer, pos[0], pos[1]);
        self->heldPointer->show(self->held);
        if (self->held != 0) {
            Vec4_248280 p;
            CursorFrame_SetSizeKind(self->heldPointer, 1);
            Pane_GetWorldPos(p, self->pickNames[ListCursor_GetVisibleRow(self->pickCursor)]);
            Math_CopyVec4_F118(pos, p);
            if (self->picks->player[ListCursor_GetVisibleRow(self->pickCursor)] == 0xFF) {
                CursorFrame_SetSize(self->heldPointer, 123.0f, 28.0f);
                Pane_SetPosXY(self->heldPointer, pos[0], pos[1]);
            } else {
                CursorFrame_SetSize(self->heldPointer, 146.0f, 28.0f);
                Pane_SetPosXY(self->heldPointer, pos[0], pos[1]);
            }
        }
    } else if (self->mode == 2) {
        Vec4_248280 p;
        Pane_GetWorldPos(p, self->pickNames[ListCursor_GetVisibleRow(self->pickCursor)]);
        Math_CopyVec4_F118(pos, p);
        self->pointer->show(1);
        CursorFrame_SetSizeKind(self->pointer, 1);
        if (self->picks->player[ListCursor_GetVisibleRow(self->pickCursor)] == 0xFF) {
            CursorFrame_SetSize(self->pointer, 123.0f, 28.0f);
            Pane_SetPosXY(self->pointer, pos[0], pos[1]);
        } else {
            CursorFrame_SetSize(self->pointer, 146.0f, 28.0f);
            Pane_SetPosXY(self->pointer, pos[0], pos[1]);
        }
        self->heldPointer->show(self->held);
        if (self->held != 0) {
            pos[0] = self->listX;
            s32 row = ListCursor_GetVisibleRow(self->listCursor);
            s32 height = PlayerPlate_GetHeight();
            pos[1] = self->listY + (f32)(height * row);
            CursorFrame_SetSizeKind(self->heldPointer, 1);
            CursorFrame_SetSize(self->heldPointer, 146.0f, 28.0f);
            Pane_SetPosXY(self->heldPointer, pos[0], pos[1]);
        }
    }
}
/* the vector's constructor from the shared header; the linker keeps the copy at Math_ClearVec4 */
static void initVec4_248280(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Routes a top tab selection on the bullpen screen to the match or another substitution screen. */
extern "C" s32 BullpenMenu_SelectOption(Unk248778 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (BullpenMenu_CanLeave(arg0) == 0) {
            return 0;
        }
        arg0->unkC0(0x1C, 0);
        break;
    case 1:
        if (MatchSub_IsFielding()) {
            arg0->unkC0(0x15, 0);
        } else {
            arg0->unkC0(0x19, 0);
        }
        break;
    case 2:
        if (MatchSub_IsFielding()) {
            arg0->unkC0(0x16, 0);
        } else {
            arg0->unkC0(0x1A, 0);
        }
        break;
    case 3:
        arg0->unkC0(0x17, 0);
        break;
    case 4:
        arg0->unkC0(0x18, 0);
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on

/* Validates substitutions and returns from the bullpen screen to the match. */
extern "C" s32 BullpenMenu_GoBack(Unk248778 *arg0) {
    if (BullpenMenu_CanLeave(arg0) == 0) {
        return 0;
    }
    arg0->unkC0(0x1C, 0);
    return 1;
}

/* Builds all panels, lists, top buttons, and cursors of the bullpen warm-up screen. */
extern "C" void BullpenMenu_BuildParts(Unk248778 *arg0) {
    BullpenMenu_CollectRelievers(arg0);
    arg0->unkE8();
    BullpenMenu_BuildRelieverList(arg0);
    BullpenMenu_FillRelieverList(arg0);
    BullpenMenu_BuildWarmupPanel(arg0);
    BullpenMenu_FillWarmupSlots(arg0);
    BullpenMenu_UpdateDirtyFlag(arg0);
    arg0->unk338C = (Unk2472D4Sub *)CursorFrame_New(GameRoot_GetFrontLayer(), 6);
    CursorFrame_SetStill(arg0->unk338C, 1);
    arg0->unk338C->unk10(0);
    arg0->unk3388 = (Unk2472D4Sub *)CursorFrame_New(GameRoot_GetFrontLayer(), 6);
    arg0->unk3388->unk10(0);
}
extern "C" s32 ListCursor_DisableEntry(...);
extern "C" s32 Match_GetRowMark(...);
extern "C" u32 Match_CountTeamRelievers(void *);
extern "C" u32 Match_GetRelieverRow(void *, int);
extern "C" void *Match_GetRowPlayer(void *, u8);
extern "C" void ListCursor_EnableAllEntries(void *);
struct Row248890 { s32 a; s32 b; };
struct Self248890 {
    u8 pad0[0x32AC];
    u8 x32ac[0x49C0 - 0x32AC];
    u8 n49c0;
    u8 n49c1;
    u8 pad2[2];
    Row248890 rows[40];
    void *ptr[40];
    u8 idx[40];
    u8 pad3[4];
    u8 *p4bd0;
};
/* Gathers available team relievers grouped by pitcher role for the bullpen list. */
extern "C" void BullpenMenu_CollectRelievers(void * self_) {
    Self248890 * self = (Self248890 *)self_;
    s32 count[8] = {0};
    void *list[8][40] = {0};
    u8 ids[8][40] = {0};
    void *pl;
    s32 i;

    u8 n = Match_CountTeamRelievers(((BullpenMenu *)self)->unk4BD0);
    for (i = 0; i < n; i++) {
        s32 h = Match_GetRelieverRow(((BullpenMenu *)self)->unk4BD0, i);
        if (!(((s32 (*)(s32, s32))Match_GetRowMark)((s32)(((BullpenMenu *)self)->unk4BD0), (s32)((u8)h)) & 1) && !(((s32 (*)(s32, s32))Match_GetRowMark)((s32)(((BullpenMenu *)self)->unk4BD0), (s32)((u8)h)) & 2)) {
            pl = Match_GetRowPlayer(((BullpenMenu *)self)->unk4BD0, (u8)h);
            u8 pos = Player_GetPitcherRole((void *)(*(s32 *)((u8 *)pl + 0xc)));
            s32 k = count[pos]; list[pos][k] = pl; ids[pos][k] = ((BullpenMenu *)self)->unk4BD0[(u8)h * 6 + 8]; count[pos]++;
        }
    }
    ((BullpenMenu *)self)->unk49C1 = 0;
    ((BullpenMenu *)self)->unk49C0 = 0;
    ListCursor_EnableAllEntries(self->x32ac);
    for (i = 0; i < 8; i++) {
        if (count[i] != 0) {
            ((s32 (*)(s32, s32))ListCursor_DisableEntry)((s32)(self->x32ac), (s32)(((BullpenMenu *)self)->unk49C1));
            self->rows[((BullpenMenu *)self)->unk49C1].a = i;
            self->rows[((BullpenMenu *)self)->unk49C1].b = 1;
            ((BullpenMenu *)self)->unk49C1++;
            for (s32 j = 0; j < count[i]; j++) {
                u8 m = ((BullpenMenu *)self)->unk49C0;
                self->ptr[m] = list[i][j];
                self->idx[m] = ids[i][j];
                self->rows[((BullpenMenu *)self)->unk49C1].a = ((BullpenMenu *)self)->unk49C0;
                self->rows[((BullpenMenu *)self)->unk49C1].b = 0;
                ((BullpenMenu *)self)->unk49C0++;
                ((BullpenMenu *)self)->unk49C1++;
            }
        }
    }
}

extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" s32 BullpenMenu_HasChanges(void *arg0);
typedef struct T248BAC { s32 v[6]; } T248BAC;
typedef f32 V248BAC[4] __attribute__((aligned(16)));
__declspec(section ".rodata") static T248BAC lbl_1_rodata_203B8 = { { 6, 2, 5, 7, 9, 1 } };
__declspec(section ".rodata") static T248BAC lbl_1_rodata_203D0 = { { 6, 3, 4, 7, 9, 1 } };
/* Builds the six top navigation tabs and reset lock overlay on the bullpen screen. */
extern "C" void BullpenMenu_BuildTopButtons(u8 *self) {
    V248BAC v[6];
    extern void BullpenMenu_SetResetEnabled(void *, s32);
    s32 i;
    Math_ClearVec4(v[0]);
    Math_ClearVec4(v[1]);
    Math_ClearVec4(v[2]);
    Math_ClearVec4(v[3]);
    Math_ClearVec4(v[4]);
    Math_ClearVec4(v[5]);
    Layout_LoadPoint(v[0], FILE_env_time_bullpen, 0x400000A0);
    Layout_LoadPoint(v[1], FILE_env_time_bullpen, 0x400000A4);
    Layout_LoadPoint(v[2], FILE_env_time_bullpen, 0x400000A8);
    Layout_LoadPoint(v[3], FILE_env_time_bullpen, 0x400000AC);
    Layout_LoadPoint(v[4], FILE_env_time_bullpen, 0x400000B0);
    Layout_LoadPoint(v[5], FILE_env_time_bullpen, 0x400000B4);
    T248BAC a = lbl_1_rodata_203B8;
    T248BAC b = lbl_1_rodata_203D0;
    for (i = 0; i < 6; i++) {
        Screen_AttachNode(self + 0x2B40 + i * 0x100, ((void *(*)(void *, s32))Screen_GetLayer)(self, 7));
        Pane_SetRoot(self + 0x2B40 + i * 0x100, 0);
        if (MatchSub_IsFielding()) {
            Picture_SetData(self + 0x2B40 + i * 0x100, ((void *(*)(s32))PauseLineup_GetButtonPicture)(a.v[i]));
        } else {
            Picture_SetData(self + 0x2B40 + i * 0x100, ((void *(*)(s32))PauseLineup_GetButtonPicture)(b.v[i]));
        }
        Pane_SetPosXY(self + 0x2B40 + i * 0x100, v[i][0], v[i][1]);
    }
    Screen_AttachNode(((BullpenMenu *)self)->picture1, ((void *(*)(void *, s32))Screen_GetLayer)(self, 7));
    Pane_SetRoot(((BullpenMenu *)self)->picture1, 0);
    Picture_SetData(((BullpenMenu *)self)->picture1, ((void *(*)(s32))PauseLineup_GetButtonPicture)(10));
    Pane_SetPosXY(((BullpenMenu *)self)->picture1, v[5][0], v[5][1]);
    if (BullpenMenu_HasChanges(self)) {
        BullpenMenu_SetResetEnabled(self, 1);
    } else {
        BullpenMenu_SetResetEnabled(self, 0);
    }
    ListCursor_InitLine(((BullpenMenu *)self)->listCursor1, 6, 1, 0);
}
extern "C" {
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Text_GetLanguage(void);
extern "C" void NumberText_SetAlign(void *, s32);
}
extern "C" {
void *Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetRect(void *, void *);
void *PlayerPlate_New(void *, s32);
void *FormIcon_New(void *, void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void ListCursor_SetVisibleColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
}
struct Panel_248E28 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32, f32);
};
struct Pane_248E28 : Panel_248E28 { u8 pad4[0xFC]; };
/* text for the way a player throws and bats */
extern s32 handTexts_249F58[12] ;
/* title of each group of players */
extern s32 groupTitles_248E28[8] ;
/* builds the list of players */
extern "C" void BullpenMenu_BuildRelieverList(void *arg0) {
    Menu_248280 *self = (Menu_248280 *)arg0;
    s16 *p;
    s32 i;
    f32 top, height;
    f32 area[4];
    Screen_AttachNode(self->frame, ((void *(*)(void *, s32))Screen_GetLayer)(self, 10));
    Pane_SetRoot(self->frame, 0);
    self->window = Screen_CreatePanel(self->frame, 0);
    Pane_SetRoot(self->window, 0);
    ((Panel_248E28 *)self->window)->setSize(202.0f, 345.0f);
    p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000B8);
    Pane_SetPosXY(self->window, p[0], p[1]);
    self->textures = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->textures, FILE_env_time_bullpen, 0x40000BC4);
    SurfBuilder_AddFromFile(self->textures, FILE_env_time_bullpen, 0x40000C0C);
    SurfBuilder_AddFromFile(self->textures, FILE_env_time_bullpen, 0x40000C54);
    SurfBuilder_AddFromFile(self->textures, FILE_env_time_bullpen, 0x40000C9C);
    SurfBuilder_AddFromFile(self->textures, FILE_env_time_bullpen, 0x40000CE4);
    Screen_AttachNode(self->header, self->frame);
    Pane_SetRoot(self->header, 0);
    Picture_SetData(self->header, SurfBuilder_Build(self->textures, 1));
    p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000D8);
    self->listX = p[0];
    self->listY = p[1];
    Screen_AttachNode(self->clip, self->frame);
    Pane_SetRoot(self->clip, 0);
    Pane_SetClipping(self->clip, 1);
    Pane_SetRectTransformed(self->clip, 1);
    p = Layout_GetArea(FILE_env_time_bullpen, 0x4000012C);
    Pane_SetRect(self->clip, Math_SetRect(area, p[0], p[1], p[0] + p[2], p[1] + p[3]));
    Screen_AttachNode(self->list, self->clip);
    Pane_SetRoot(self->list, 0);
    for (i = 0; i < 8; i++) {
        Pane_248E28 *title = (Pane_248E28 *)self->titles[i];
        Screen_AttachNode(title, self->list);
        Pane_SetRoot(title, 0);
        Picture_Load(title, FILE_env_time_bullpen, groupTitles_248E28[i]);
        title->show(0);
    }
    for (i = 0; i < 40; i++) {
        self->names[i] = PlayerPlate_New(self->list, 1);
        Pane_SetRoot(self->names[i], 0);
        ((Panel_248E28 *)self->names[i])->show(0);
        self->positions[i] = WarmUpGauge_New(self->names[i]);
        Pane_SetRoot(self->positions[i], 0);
        self->marks[i] = FormIcon_New(self->names[i], self);
        Pane_SetRoot(self->marks[i], 0);
    }
    top = Layout_GetPlace(FILE_env_time_bullpen, 0x400000D0)[1];
    height = (f32)Layout_GetPlace(FILE_env_time_bullpen, 0x400000D4)[1] - top;
    self->scrollBar = ScrollBar_Add(self, self->frame, self->rowCount == 0 ? 0xB : self->rowCount, 0xB, 0, height, 0, 0, 0.125f);
    p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000D0);
    ScrollBar_SetPos(self->scrollBar, p[0], p[1]);
    ListCursor_InitLine(self->listCursor, self->rowCount != 0 ? self->rowCount : 1, 0, 0);
    ListCursor_SetVisibleColumns(self->listCursor, 1);
    if (self->rowCount == 0 || self->rowCount >= 0xB) {
        ListCursor_SetVisibleRows(self->listCursor, 0xB);
    } else {
        ListCursor_SetVisibleRows(self->listCursor, self->rowCount + 1);
    }
    ListCursor_SetVerticalMode(self->listCursor, 0);
    ListCursor_SetHorizontalMode(self->listCursor, 0);
    ListCursor_SetScrollByLine(self->listCursor, 1);
}
extern "C" {
void BullpenStage_Build(void *, void *, void *);
void BullpenMenu_BuildStatsPanel(u8 *, void *);
void BullpenMenu_FillStatsPanel(u8 *);
}
/* builds the panel with the two chosen players */
extern "C" void BullpenMenu_BuildWarmupPanel(void *arg0) {
    Menu_248280 *self = (Menu_248280 *)arg0;
    s16 *p;
    s32 i;
    f32 x, y, step;
    f32 area[4];
    Screen_AttachNode(self->pickFrame, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9));
    Pane_SetRoot(self->pickFrame, 0);
    self->pickWindow = Screen_CreatePanel(self->pickFrame, 0);
    Pane_SetRoot(self->pickWindow, 0);
    ((Panel_248E28 *)self->pickWindow)->setSize(288.0f, 345.0f);
    p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000BC);
    Pane_SetPosXY(self->pickWindow, p[0], p[1]);
    self->pickTextures = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->pickTextures, FILE_env_time_bullpen, 0x40000B88);
    SurfBuilder_AddFromFile(self->pickTextures, FILE_env_time_bullpen, 0x40000D2C);
    SurfBuilder_AddFromFile(self->pickTextures, FILE_env_time_bullpen, 0x40000D74);
    SurfBuilder_AddFromFile(self->pickTextures, FILE_env_time_bullpen, 0x40000DBC);
    SurfBuilder_AddFromFile(self->pickTextures, FILE_env_time_bullpen, 0x40000E04);
    SurfBuilder_AddFromFile(self->pickTextures, FILE_env_time_bullpen, 0x40000E4C);
    SurfBuilder_AddGroup(self->pickTextures, FILE_env_time_bullpen, 0x40000B1C);
    Screen_AttachNode(self->pickHeader, self->pickFrame);
    Pane_SetRoot(self->pickHeader, 0);
    Picture_SetData(self->pickHeader, SurfBuilder_Build(self->pickTextures, 1));
    Screen_AttachNode(self->portraits, GameRoot_GetFrontLayer());
    ((Panel_248E28 *)self->portraits)->show(0);
    BullpenStage_Build(self->portraitView, self->portraits, Math_SetRect(area, -41.25f, -155.35714f, 295.0f, 48.214287f));
    p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000E8);
    x = p[0];
    y = p[1];
    step = (f32)Layout_GetPlace(FILE_env_time_bullpen, 0x400000EC)[1] - y;
    Screen_AttachNode(self->pickList, GameRoot_GetFrontLayer());
    ((Panel_248E28 *)self->pickList)->show(0);
    for (i = 0; i < 2; i++) {
        self->pickNames[i] = PlayerPlate_New(self->pickList, 1);
        Pane_SetRoot(self->pickNames[i], 0);
        f32 down = step * (f32)i;
        Pane_SetPosXY(self->pickNames[i], x, y + down);
        self->pickPositions[i] = WarmUpGauge_New(self->pickNames[i]);
        Pane_SetRoot(self->pickPositions[i], 0);
        p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000C4);
        Pane_SetPosXY(self->pickPositions[i], p[0], p[1]);
        self->pickMarks[i] = FormIcon_New(self->pickNames[i], self);
        Pane_SetRoot(self->pickMarks[i], 0);
        ((Panel_248E28 *)self->pickMarks[i])->show(0);
        p = Layout_GetPlace(FILE_env_time_bullpen, 0x400000C0);
        Pane_SetPosXY(self->pickMarks[i], p[0], p[1]);
    }
    BullpenMenu_BuildStatsPanel((u8 *)self, self->pickFrame);
    BullpenMenu_FillStatsPanel((u8 *)self);
    ListCursor_InitLine(self->pickCursor, 2, 0, 0);
    ListCursor_SetVisibleRows(self->pickCursor, 2);
    ListCursor_SetVerticalMode(self->pickCursor, 0);
    ListCursor_SetHorizontalMode(self->pickCursor, 0);
}

/* Builds the pitcher summary panel showing name, ERA, pitch speed, grades, throwing style, and pitch chart. */
extern "C" void BullpenMenu_BuildStatsPanel(u8 *self, void *parent) {
    s16 *v;
    Screen_AttachNode(((BullpenMenu *)self)->bullpenStatsPane, parent);
    Pane_SetRoot(self + 0x45C0, 0);
    ((BullpenMenu *)self)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((BullpenMenu *)self)->surfBuilder, FILE_env_time_bullpen, 0x40001860);
    SurfBuilder_AddFromFile(((BullpenMenu *)self)->surfBuilder, FILE_env_time_bullpen, 0x4000189C);
    SurfBuilder_AddFromFile(((BullpenMenu *)self)->surfBuilder, FILE_env_time_bullpen, 0x4000192C);
    SurfBuilder_AddFromFile(((BullpenMenu *)self)->surfBuilder, FILE_env_time_bullpen, 0x40001974);
    Text_GetLanguage();
    SurfBuilder_AddFromFile(((BullpenMenu *)self)->surfBuilder, FILE_env_time_bullpen, 0x400018E4);
    Screen_AttachNode(((BullpenMenu *)self)->obj46B0, self + 0x45C0);
    Pane_SetRoot(self + 0x46B0, 0);
    Picture_SetData(self + 0x46B0, SurfBuilder_Build(((BullpenMenu *)self)->surfBuilder, 1));
    Screen_AttachNode(((BullpenMenu *)self)->obj47B0, self + 0x45C0);
    Pane_SetRoot(self + 0x47B0, 0);
    ((BullpenMenu *)self)->playerPlate = PlayerPlate_New(self + 0x47B0, 1);
    Pane_SetRoot(((BullpenMenu *)self)->playerPlate, 0);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x400000F0);
    Pane_SetPosXY(((BullpenMenu *)self)->playerPlate, v[0], v[1]);
    ((BullpenMenu *)self)->numberText4894 = NumberText_Create(self + 0x47B0, 1, 5);
    Pane_SetRoot(((BullpenMenu *)self)->numberText4894, 0);
    NumberText_SetAlign(((BullpenMenu *)self)->numberText4894, 1);
    NumberText_SetColor(((BullpenMenu *)self)->numberText4894, 3);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x400000F4);
    Pane_SetPosXY(((BullpenMenu *)self)->numberText4894, v[0], v[1]);
    ((BullpenMenu *)self)->numberText4898 = NumberText_Create(self + 0x47B0, 1, 3);
    Pane_SetRoot(((BullpenMenu *)self)->numberText4898, 0);
    NumberText_SetAlign(((BullpenMenu *)self)->numberText4898, 1);
    NumberText_SetColor(((BullpenMenu *)self)->numberText4898, 3);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x400000F8);
    Pane_SetPosXY(((BullpenMenu *)self)->numberText4898, v[0], v[1]);
    ((BullpenMenu *)self)->gradeIcon489C = GradeIcon_CreateIn(self + 0x47B0);
    Pane_SetRoot(((BullpenMenu *)self)->gradeIcon489C, 0);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x400000FC);
    Pane_SetPosXY(((BullpenMenu *)self)->gradeIcon489C, v[0], v[1]);
    ((BullpenMenu *)self)->gradeIcon48A0 = GradeIcon_CreateIn(self + 0x47B0);
    Pane_SetRoot(((BullpenMenu *)self)->gradeIcon48A0, 0);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x40000100);
    Pane_SetPosXY(((BullpenMenu *)self)->gradeIcon48A0, v[0], v[1]);
    Screen_AttachNode(((BullpenMenu *)self)->picture2, self + 0x47B0);
    Pane_SetRoot(self + 0x48B0, 0);
    Picture_SetAutoPos(self + 0x48B0, 0);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x40000104);
    Pane_SetPosXY(self + 0x48B0, v[0], v[1]);
    ((BullpenMenu *)self)->pitchChart = PitchChart_CreateIn(self, self + 0x47B0);
    v = Layout_GetPlace(FILE_env_time_bullpen, 0x40000108);
    PitchChart_SetPos(((BullpenMenu *)self)->pitchChart, v[0], v[1]);
}
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" {
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
extern "C" s32 WarmUpGauge_SetValue(...);
extern "C" s32 Match_GetPlayerForm(void *, u8);
}
class V249A90 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *);
};
typedef struct { s32 a; s32 b; } E249A90;
typedef struct { u8 b[0x100]; } O249A90;
typedef struct { u8 p0[0xC]; void *fC; u8 *f10; } I249A90;
typedef struct {
    u8 p0[0x3750]; O249A90 obj[8]; V249A90 *p[40]; void *q[40]; void *r[40];
    u8 p1[0x41C0 - 0x3F50 - 0x1E0]; f32 x; f32 y; u8 p2[0x49C0 - 0x41C8]; u8 n0; u8 n1; u8 p3[2]; E249A90 e[40];
    u8 p4[0x4B04 - 0x49C4 - 0x140]; I249A90 *it[40]; u8 b[40]; u8 p5[0x4BD0 - 0x4BA4 - 40]; u8 *g;
} S249A90;
/* Populates the reliever list rows with role headers, player names, warm-up gauges, and active highlights. */
extern "C" void BullpenMenu_FillRelieverList(void * self_) {
    S249A90 * self = (S249A90 *)self_;
    s32 i;
    s32 k;
    for (s32 j = 0; j < 8; j++) ((V249A90 *)&self->obj[j])->v10(0);
    for (s32 j = 0; j < 0x28; j++) ((V249A90 *)((BullpenMenu *)self)->unk3F50[j])->v10(0);
    for (i = 0, k = 0; i < ((BullpenMenu *)self)->unk49C1; i++) {
        if (self->e[i].b == 1) {
            s32 a = self->e[i].a;
            ((V249A90 *)&self->obj[a])->v10(1);
            Pane_SetPosXY(&self->obj[a], ((BullpenMenu *)self)->unk41C0, 4.0f + (((BullpenMenu *)self)->unk41C4 + i * PlayerPlate_GetHeight()));
        } else {
            self->p[k]->v10(1);
            {
                s32 n = i * PlayerPlate_GetHeight();
                Pane_SetPosXY(self->p[k], ((BullpenMenu *)self)->unk41C0, ((BullpenMenu *)self)->unk41C4 + n);
            }
            {
                s16 *v = Layout_GetPlace(FILE_env_time_bullpen, 0x400000C4);
                Pane_SetPosXY(self->q[k], v[0], v[1]);
                v = Layout_GetPlace(FILE_env_time_bullpen, 0x400000C0);
                Pane_SetPosXY(self->r[k], v[0], v[1]);
            }
            if (i >= ((BullpenMenu *)self)->unk49C0) self->p[k]->v10(0);
            k++;
        }
    }
    for (i = 0; i < ((BullpenMenu *)self)->unk49C0; i++) {
        if (i < ((BullpenMenu *)self)->unk49C0) {
            u8 c;
            self->p[i]->v10(1);
            self->p[i]->v44(self->it[i]->fC);
            ((s32 (*)(void *, u16))WarmUpGauge_SetValue)(self->q[i], *(u16 *)(self->it[i]->f10 + 2));
            c = Match_GetPlayerForm(((BullpenMenu *)self)->unk4BD0, self->b[i]);
            ((s32 (*)(void *, u8))FormIcon_SetForm)(self->r[i], c);
            if (((BullpenMenu *)self)->unk4BD0[0x801] == self->b[i] || ((BullpenMenu *)self)->unk4BD0[0x802] == self->b[i]) {
                PlayerPlate_SetMarkVisible(self->p[i], 1);
            } else {
                PlayerPlate_SetMarkVisible(self->p[i], 0);
            }
        } else {
            self->p[i]->v10(0);
        }
    }
}

#pragma opt_propagation reset
#pragma opt_lifetimes reset

extern "C" s32 WarmUpGauge_SetValue(...);
extern "C" void PlayerPlate_SetForm(void *, s32);
extern "C" void PlayerPlate_SetBack(void *, s32);
extern "C" s32 PlayerPlate_SetName(...);
#pragma opt_propagation off
struct A249DC4 { virtual void v0(); virtual void v1(); virtual void m(s32); };
struct B249DC4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void m(void *); };
#define S ((S249DC4 *)self)
#define P(o) (*(void **)(self + (o)))
#define CP(f) ((void (*)(void *, void *))f)
#define CI(f) ((void (*)(void *, s32))f)
/* Updates the two warm-up slot rows and 3D pitcher models to match the currently warming pitchers. */
void BullpenMenu_FillWarmupSlots(void * self_) {
    u8 * self = (u8 *)self_;
    u16 col = lbl_1_rodata_14CF4;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        CP(PlayerPlate_SetName)(S->a[i], &col);
        CI(PlayerPlate_SetBack)(S->a[i], 0xf);
        CI(PlayerPlate_SetForm)(S->a[i], 6);
        CI(WarmUpGauge_SetValue)(S->b[i], 0);
        ((A249DC4 *)S->c[i])->m(0);
        if ((((BullpenMenu *)self)->unk4BD0 + i)[0x801] == 0xff) {
            ((void (*)(void *, s32, s32, void *))BullpenStage_SetPitcher)(((BullpenMenu *)self)->bullpenStage, i, 0, ((void *)((BullpenMenu *)self)->unk4BD0));
        } else {
            for (j = 0; j < ((BullpenMenu *)self)->unk49C0; j++) {
                u8 *e = S->e[j];
                s32 p;
                if (e && (p = *(s32 *)(e + 0xc)) != 0 && (((BullpenMenu *)self)->unk4BD0 + i)[0x801] == self[j + 0x4ba4]) {
                    ((B249DC4 *)S->a[i])->m((void *)p);
                    CI(WarmUpGauge_SetValue)(S->b[i], *(u16 *)(*(u8 **)(S->e[j] + 0x10) + 2));
                    u8 v = ((s32 (*)(void *))FormIcon_GetPicture)(((BullpenMenu *)S)->unk4090[j]);
                    ((A249DC4 *)S->c[i])->m(1);
                    CI(FormIcon_SetForm)(S->c[i], v);
                    CI(FormIcon_SetFrame)(S->c[i], ((s32 (*)(void *))FormIcon_GetFrame)(((BullpenMenu *)self)->unk4090[0]));
                    ((void (*)(void *, s32, s32, void *))BullpenStage_SetPitcher)(((BullpenMenu *)self)->bullpenStage, i, p, ((void *)((BullpenMenu *)self)->unk4BD0));
                }
            }
        }
    }
}
#pragma opt_propagation reset

#pragma cplusplus on
extern "C" s32 BullpenMenu_GetSelectedPlayer(void *);
extern "C" u16 Player_GetEarnedRunAverage(void *);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" u8 Player_GetPitchSpeed(void *);
extern "C" u8 Pitch_KmhToMph(s32);
extern "C" void NumberText_SetValue(void *, u8, s32, s32);
extern "C" s32 PitchingForm_GetKind(u16);
extern "C" u8 Player_GetThrowingHand(void *);
#pragma opt_lifetimes off
/* Updates the bullpen pitcher stats panel with the currently highlighted pitcher's abilities. */
extern "C" void BullpenMenu_FillStatsPanel(u8 *arg0) {
    s32 p;
    s8 idx;
    p = BullpenMenu_GetSelectedPlayer(arg0);
    if (p != 0) {
        ((Unk2472D4Sub *)(((BullpenMenu *)arg0)->obj47B0))->unk10(1);
        (((Unk24EC24Sub *)((BullpenMenu *)arg0)->playerPlate))->vf44((void *)p);
        NumberText_SetEra(((BullpenMenu *)arg0)->numberText4894, Player_GetEarnedRunAverage((void *)p), 0);
        NumberText_SetValue(((BullpenMenu *)arg0)->numberText4898, Pitch_KmhToMph(Player_GetPitchSpeed((void *)p)), 1, 0);
        GradeIcon_ShowPlayerValue(((BullpenMenu *)arg0)->gradeIcon489C, (void *)p, 6);
        GradeIcon_ShowPlayerValue(((BullpenMenu *)arg0)->gradeIcon48A0, (void *)p, 7);
        idx = PitchingForm_GetKind(Player_GetPitchingForm((void *)p));
        idx = idx * 2;
        if ((idx = idx + Player_GetThrowingHand((void *)p)) < 0 || idx > 11) {
            idx = 0;
        }
        Picture_Load(((BullpenMenu *)arg0)->picture2, FILE_env_ability_block, handTexts_249F58[idx]);
        PitchChart_SetPlayer(((BullpenMenu *)arg0)->pitchChart, (void *)p);
    } else {
        ((Unk2472D4Sub *)(((BullpenMenu *)arg0)->obj47B0))->unk10(0);
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma cplusplus on
/* Scrolls the bullpen reliever list container and updates its scrollbar position. */
extern "C" void BullpenMenu_ScrollRelieverList(S24A0B4 *arg0, s32 arg1) {
    f32 v = Pane_GetY(arg0->at3670);
    v = -v - (f32)(ListCursor_GetFirstRow(arg0->at32AC) * (s16)PlayerPlate_GetHeight());
    arg0->at4140.vf28();
    if (v) {
        arg0->at4140.vf10(8, 0.0f, v);
        arg0->at4140.vf18(arg0->at3670);
    }
    if (arg1 != 0) {
        arg0->at4140.vf24();
    }
    ScrollBar_SetPosition(((BullpenMenu *)arg0)->at4130, ListCursor_GetLastVisibleRow(arg0->at32AC), arg1);
}
#pragma cplusplus reset

class Unk24A1D4Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    virtual s32 unk1C();
    virtual void vf20(); virtual void vf24();
    virtual void unk28();
    virtual s32 unk2C();
};

class Unk24A254 {
public:
    virtual void vf08();
    u8 pad4[0x313C];
    Unk2472D4Sub unk3140;
    u8 pad3144[0xFFC];
    Unk24A1D4Sub unk4140;
};

/* Advances the reliever list scroll animation and reports whether it is still moving. */
extern "C" s32 BullpenMenu_IsScrolling(Unk24A254 *arg0) {
    if (arg0->unk4140.unk2C()) {
        if (arg0->unk4140.unk1C()) {
            arg0->unk4140.unk28();
        }
        return 1;
    }
    return 0;
}

/* Shows or hides the dimmed overlay over the bullpen reset button. */
extern "C" void BullpenMenu_SetResetEnabled(Unk24A254 *arg0, s32 arg1) {
    arg0->unk3140.unk10(arg1 == 0);
}

/* Checks whether any substitution or bullpen changes have been made since entering the pause menus. */
extern "C" s32 BullpenMenu_HasChanges(void *arg0) {
    if (Match_GetChangeState()[0xA5] != 0 || Match_GetChangeState()[0xA6] != 0) {
        return 1;
    }
    return 0;
}

/* Validates all pending match substitutions and commits the active pitcher before leaving the bullpen. */
extern "C" s32 BullpenMenu_CanLeave(void *arg0) {
    if (MatchSub_ValidateBatter() && MatchSub_ValidateRunners() && MatchSub_ValidatePitcher() && MatchSub_ValidateFielders() && MatchSub_CheckExtraValid()) {
        if (MatchSub_IsFielding()) {
            MatchSub_ApplyFieldingPitcher();
        } else {
            MatchSub_ApplyBattingPitcher();
        }
        return 1;
    }
    return 0;
}

/* Returns the team roster entry for the pitcher currently highlighted in the reliever list or warm-up slots. */
extern "C" void *BullpenMenu_GetSelectedRow(void *a) {
    u8 *arg0 = (u8 *)a;
    s32 idx;
    s32 i;
    if (((BullpenMenu *)arg0)->unk3384 == 1) {
        idx = ListCursor_GetIndex(((BullpenMenu *)arg0)->listCursor2);
        return *(void **)(arg0 + *(s32 *)(arg0 + idx * 8 + 0x49C4) * 4 + 0x4B04);
    } else if (((BullpenMenu *)arg0)->unk3384 == 2) {
        idx = ListCursor_GetIndex(((BullpenMenu *)arg0)->listCursor3);
        for (i = 0; i < ((BullpenMenu *)arg0)->unk49C0; i++) {
            if (*(u8 *)(((BullpenMenu *)arg0)->unk4BD0 + idx + 0x801) == *(u8 *)(arg0 + i + 0x4BA4)) {
                return *(void **)(arg0 + i * 4 + 0x4B04);
            }
        }
    }
    return 0;
}

/* Returns the player record for the pitcher currently highlighted on the bullpen screen. */
extern "C" s32 BullpenMenu_GetSelectedPlayer(void *arg0) {
    u8 *p = (u8 *)BullpenMenu_GetSelectedRow(arg0);
    if (p != 0) {
        return *(s32 *)(p + 0xC);
    }
    return 0;
}

extern void *BullpenMenu_GetSelectedRow(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 BullpenMenu_HasChanges(void);
extern void BullpenMenu_SetResetEnabled(void *, s32);
/* Updates the bullpen change flag by comparing the warm-up slots against their initial backup. */
extern "C" void BullpenMenu_UpdateDirtyFlag(void *arg0) {
    u8 v;
    if (*(u8 *)(((BullpenMenu *)arg0)->unk4BD0 + 0x801) != Match_GetChangeState()[0xBE] || *(u8 *)(((BullpenMenu *)arg0)->unk4BD0 + 0x802) != Match_GetChangeState()[0xBF]) {
        v = 1;
        Match_GetChangeState()[0xA6] = v;
    } else {
        v = 0;
        Match_GetChangeState()[0xA6] = v;
    }
    if (BullpenMenu_HasChanges(arg0) != 0) {
        BullpenMenu_SetResetEnabled((Unk24A254 *)arg0, 1);
    } else {
        BullpenMenu_SetResetEnabled((Unk24A254 *)arg0, 0);
    }
}

extern "C" void LineupMenu_BuildParts(void *);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void *);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
s32 handTexts_249F58[12] = {
    0x40001288, 0x40001168, 0x40001360, 0x40001240, 0x400012d0, 0x400011b0, 0x40001318, 0x400011f8, 0, 0, 0, 0
};
s32 groupTitles_248E28[8] = {
    0x40000edc, 0x40000f24, 0x40000f6c, 0x40000fb4, 0x400010d4, 0x4000108c, 0x40001044, 0x40000ffc
};

extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_RunState(void *);
void *lbl_1_data_64378[60] = {
    0, 0, (void *)BullpenMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BullpenMenu_Release, (void *)BullpenMenu_Init, (void *)Screen_AreFilesReady,
    (void *)BullpenMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)BullpenMenu_StartBuild,
    (void *)BullpenMenu_Build, (void *)Screen_UpdateEnter, (void *)BullpenMenu_Update, (void *)Screen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)BullpenMenu_ShowSheet,
    (void *)BullpenMenu_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)BullpenMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)BullpenMenu_SlideInWarmup, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BullpenMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)BullpenMenu_SlideOutWarmup, (void *)Screen_IsLeaveOver, (void *)BullpenMenu_SelectOption,
    (void *)BullpenMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts,
    (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)BullpenMenu_BuildParts,
    (void *)BullpenMenu_BuildTopButtons, (void *)BullpenMenu_DrawCursor
};
