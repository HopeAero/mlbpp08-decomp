/* LifeSkillMenu and LifeSkillGrid. Code from 0x412324 to 0x413ED8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_player.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/practice/batting_practice_mode.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "engine/file/file_data.h"
#include "game/season/ui/season_gauge.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/panel.h"

/* 0x3BC0 bytes */
typedef struct LifeSkillMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ void *frame2B98;
    /* 2B9C */ void *frame2B9C;
    /* 2BA0 */ void *name;
    /* 2BA4 */ void *position;
    /* 2BA8 */ void *unk2BA8;
    /* 2BAC */ u8 pad2BAC[0x4];
    /* 2BB0 */ Picture picture2BB0;
    /* 2CA4 */ u8 pad2CA4[0xC];
    /* 2CB0 */ Pane pane2CB0;
    /* 2D8C */ u8 pad2D8C[0x4];
    /* 2D90 */ void *unk2D90[7];
    /* 2DAC */ u8 pad2DAC[0x14];
    /* 2DC0 */ u8 obj2DC0[0x900];
    /* 36C0 */ u8 unk36C0;
    /* 36C1 */ u8 pad36C1[0xF];
    /* 36D0 */ Pane pane36D0;
    /* 37AC */ u8 pad37AC[0x4];
    /* 37B0 */ u8 unk37B0[3][0x100];
    /* 3AB0 */ Picture picture3AB0;
    /* 3BA4 */ u8 pad3BA4[0xC];
    /* 3BB0 */ void *unk3BB0;
    /* 3BB4 */ s32 unk3BB4;
    /* 3BB8 */ u8 pad3BB8[0x8];
} LifeSkillMenu;

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
struct VObj4129D4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
};
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
extern "C" VObj412AB8 *PlayerPlate_New(void *, s32);
#pragma cplusplus reset
void SeasonScreen_Build(void *);
void SeasonScreen_Init(void);
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_134238[];

struct Vec16 { f32 x, y, z, w; } __attribute__((aligned(16)));
void LifeSkillGrid_NextPlace(f32 *arg0, u8 arg1, f32 *arg2, u8 *arg3, u8 *arg4, f32 arg5, f32 arg6);
void Pane_SetPos(void *, void *);
extern void Screen_Update(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
void LifeSkillMenu_MoveCursor(u8 *);
void LifeSkillMenu_Accept(void *);
void *LifeSkillMenu_Create(void *);
u8 Life_GetRankPoints(void);
u8 *LifeSkillMenu_GetRankRow(u32 arg0);
void LifeSkillMenu_DrawRankLetter(u8 *arg0, s32 *arg1);
void LifeSkillMenu_DrawRankMark(void *arg0, s32 arg1);
void LifeSkillMenu_DrawSkillNames(void *);
void LifeSkillMenu_DrawSkillLevels(void *);
s32 PackedPlayer_GetMainPosition(void *);
void PositionBadge_SetPosition(void *, u8);

void SeasonScreen_Refresh(void *);

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#define DEL410FD0(x) if (x) { delete x; x = 0; }

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset


#pragma cplusplus on
struct Vec41142C { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
s32 Input_IsCancelPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32);  
 void Pane_SetPos(void *, void *);
}

#pragma cplusplus reset

typedef struct { u8 id; u32 text; } Entry412324;
typedef struct { u8 first; u32 unk4; u32 unk8; s32 type; } Range412324;
const Entry412324 positionIcons412324[9] = {
    { 4, 0x400021AC }, { 8, 0x400022CC }, { 7, 0x40002284 }, { 9, 0x40002314 }, { 2, 0x4000211C }, { 1, 0x400020D4 },
    { 3, 0x40002164 }, { 5, 0x400021F4 }, { 6, 0x4000223C },
};
const Entry412324 abilityLabels412324[7] = {
    { 0, 0x400023A0 }, { 1, 0x400024C0 }, { 2, 0x400023E8 }, { 4, 0x40002508 }, { 6, 0x40002430 }, { 5, 0x40002550 },
    { 3, 0x40002478 },
};
const Entry412324 formLabels412324[33] = {
    { 0, 0x0 }, { 1, 0x400014EC }, { 2, 0x40001534 }, { 3, 0x4000157C }, { 4, 0x400015C4 }, { 5, 0x4000160C },
    { 6, 0x40001654 }, { 7, 0x4000169C }, { 8, 0x400016E4 }, { 9, 0x4000172C }, { 10, 0x40001774 }, { 11, 0x400017BC },
    { 12, 0x40001804 }, { 13, 0x4000184C }, { 14, 0x40001894 }, { 15, 0x400018DC }, { 16, 0x40001924 }, { 17, 0x4000196C },
    { 18, 0x400019B4 }, { 19, 0x400019FC }, { 20, 0x40001A44 }, { 21, 0x40001A8C }, { 22, 0x40001AD4 }, { 23, 0x40001B1C },
    { 24, 0x40001B64 }, { 25, 0x40001BAC }, { 26, 0x40001BF4 }, { 27, 0x40001C3C }, { 28, 0x40001C84 }, { 29, 0x40001CCC },
    { 30, 0x40001D14 }, { 31, 0x40001D5C }, { 32, 0x40001DA4 },
};
const Range412324 ranges412324[4] = {
    { 0x0, 0x40002EA0, 0x40002BB0, 0 },
    { 0x3F, 0x40002E58, 0x40002AAC, 1 },
    { 0x7E, 0x40002E10, 0x400029A8, 2 },
    { 0xBD, 0x40002DC8, 0x400028A4, 3 },
};
const struct Rod29D90Ent buttons412324[3] = {
    { 0x40000320, 0x40000050, 0x181 },
    { 0x40000368, 0x40000054, 0x182 },
    { 0x400003B0, 0x40000058, 0x183 },
};

/* Starts the screen of the player's hobbies, nickname and rank. */
void *LifeSkillMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_134238);
    Picture_Create(&((LifeSkillMenu *)arg0)->picture2BB0);
    Pane_Create(&((LifeSkillMenu *)arg0)->pane2CB0);
    __construct_array(((LifeSkillMenu *)arg0)->obj2DC0, Picture_Create, Picture_Destroy, 0x100, 9);
    Pane_Create(&((LifeSkillMenu *)arg0)->pane36D0);
    __construct_array(((LifeSkillMenu *)arg0)->unk37B0, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create(&((LifeSkillMenu *)arg0)->picture3AB0);
    *(s32 *)((u8 *)&((LifeSkillMenu *)arg0)->unk3BB0) = 0;
    return arg0;
}

/* Deletes the screen of hobbies. */
void *LifeSkillMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeSkillMenu *)arg0)->picture3AB0, -1);
        __destroy_arr(((LifeSkillMenu *)arg0)->unk37B0, Picture_Destroy, 0x100, 3);
        Pane_Destroy(&((LifeSkillMenu *)arg0)->pane36D0, -1);
        __destroy_arr(((LifeSkillMenu *)arg0)->obj2DC0, Picture_Destroy, 0x100, 9);
        Pane_Destroy(&((LifeSkillMenu *)arg0)->pane2CB0, -1);
        Picture_Destroy(&((LifeSkillMenu *)arg0)->picture2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifeSkillMenu_Init(void) {
    SeasonScreen_Init();
}

#pragma cplusplus on
/* Frees everything the screen of hobbies built. */
extern "C" void LifeSkillMenu_Release(u8 *arg0) {
    VObjDel44E4D4 *p;
    u8 i;
    p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->unk2BA8);
    if (p) { delete p; *(VObjDel44E4D4 **)((u8 *)&((LifeSkillMenu *)arg0)->unk2BA8) = 0; }
    p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->frame2B98);
    if (p) { delete p; *(VObjDel44E4D4 **)((u8 *)&((LifeSkillMenu *)arg0)->frame2B98) = 0; }
    p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->frame2B9C);
    if (p) { delete p; *(VObjDel44E4D4 **)((u8 *)&((LifeSkillMenu *)arg0)->frame2B9C) = 0; }
    p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->name);
    if (p) { delete p; *(VObjDel44E4D4 **)((u8 *)&((LifeSkillMenu *)arg0)->name) = 0; }
    p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->position);
    if (p) { delete p; *(VObjDel44E4D4 **)((u8 *)&((LifeSkillMenu *)arg0)->position) = 0; }
    for (i = 0; i < 7; i++) {
        p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->unk2D90[i]);
        if (p) { delete p; ((LifeSkillMenu *)arg0)->unk2D90[i] = 0; }
    }
    p = ((VObjDel44E4D4 *)((LifeSkillMenu *)arg0)->unk3BB0);
    if (p) {
        if (p) { delete p; *(VObjDel44E4D4 **)((u8 *)&((LifeSkillMenu *)arg0)->unk3BB0) = 0; }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* Asks for the files of the screen of hobbies. */
void LifeSkillMenu_RequestFiles(void *arg0) {
    s32 files[4] = { FILE_season_mask, FILE_mylife_ability_skill, FILE_mylife_ability_menu, 0 };
    Scene_SetFiles(Scene_GetManager(), files, 1);
    Screen_SetState(arg0, 2);
}

void LifeSkillMenu_BuildButtons(u8 *);
void LifeSkillMenu_BuildRoot(u8 *);
void *LifeSkillMenu_AddFrame(void *, void *, void *, s32, s32, s32);
void *LifeSkillMenu_AddName(void *, void *, void *, s32, s32);
void *LifeSkillMenu_AddPosition(void *, void *, void *, s32, s32);
void *LifeSkillMenu_DrawSheet(u8 *, void *);
void LifeSkillMenu_BuildSkillBars(u8 *, void *);
void LifeSkillMenu_BuildHobbies(u8 *, void *);
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
/* Builds the screen of hobbies: two frames, name, position, seven skills, nine hobbies and the rank. */
void LifeSkillMenu_BuildStep(u8 *arg0) {
    struct Vec16 a;
    struct Vec16 b;
    struct Vec16 c;
    void *p;

    SeasonScreen_Build(arg0);
    if (Scene_GetCurrent(Scene_GetManager()) == 0x182) {
        ((LifeSkillMenu *)arg0)->unk3BB4 = 0;
    } else {
        ((LifeSkillMenu *)arg0)->unk3BB4 = 1;
    }
    LifeSkillMenu_BuildButtons(arg0);
    LifeSkillMenu_BuildRoot(arg0);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    ((LifeSkillMenu *)arg0)->frame2B98 = LifeSkillMenu_AddFrame(arg0, &((LifeSkillMenu *)arg0)->pane2CB0, (void *)0,
        FILE_mylife_ability_skill, 0x40000140, 0x40000144);
    ((LifeSkillMenu *)arg0)->frame2B9C = LifeSkillMenu_AddFrame(arg0, arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0), (void *)1,
        FILE_mylife_ability_skill, 0x40000194, 0x40000198);
    p = Life_GetPlayerRecord();
    ((LifeSkillMenu *)arg0)->name = LifeSkillMenu_AddName(arg0, p, arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0), FILE_mylife_ability_skill, 0x40000148);
    ((LifeSkillMenu *)arg0)->position = LifeSkillMenu_AddPosition(arg0, p, arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0), FILE_mylife_ability_skill, 0x4000014C);
    ((LifeSkillMenu *)arg0)->unk2BA8 = LifeSkillMenu_DrawSheet(arg0, arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0));
    LifeSkillMenu_BuildSkillBars(arg0, arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0));
    if (*(s32 *)(arg0 + OFFSET_OF(LifeSkillMenu, unk3BB4)) == 0) {
        LifeSkillMenu_BuildHobbies(arg0, arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0));
    }
}

#pragma dont_inline on
/* Creates the screen of the player's hobbies, nickname and rank. */
void *LifeSkillMenu_New(void *arg0) {
    void *p = Memory_New(0x3BC0);
    if (p != 0) {
        p = LifeSkillMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Handles the screen of hobbies: its three buttons and going back. */
void LifeSkillMenu_Update(u8 *arg0) {
    LifeSkillMenu *self = (LifeSkillMenu *)arg0;
    Screen_Update((u8 *)self);
    if (self->unk3BB4 == 0 && (Input_IsRightPressed(0) != 0 || Input_IsLeftPressed(0) != 0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        LifeSkillMenu_MoveCursor((u8 *)self);
    } else if (self->unk3BB4 == 0 && Input_IsAcceptPressed(0) != 0) {
        LifeSkillMenu_Accept((u8 *)self);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->unk3BB4 == 0) {
            ((struct VObjC0 *)((u8 *)self))->vfC0(0x14F, 0);
        } else {
            ((struct VObjC0 *)((u8 *)self))->vfC0(0x186, 0);
        }
        Screen_SetState((u8 *)self, 7);
    }
}

#pragma dont_inline reset
/* Places the sheet that holds the screen of hobbies. */
void LifeSkillMenu_BuildRoot(u8 *arg0) {
    struct Vec16 pos;
    Screen_AttachNode(&((LifeSkillMenu *)arg0)->pane2CB0, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0), 0);
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, FILE_mylife_ability_menu, 0x40000060);
    Pane_SetPosXY(arg0 + OFFSET_OF(LifeSkillMenu, pane2CB0), pos.x, pos.y);
}

#pragma cplusplus on
/* Adds a frame between two marks of the screen of hobbies. */
extern "C" void *LifeSkillMenu_AddFrame(void *arg0, void *arg1, void *arg2, s32 file, s32 arg4, s32 arg5) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    VObj4129D4 *obj = (VObj4129D4 *)Screen_CreatePanel(arg1, (s32)arg2);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, file, arg4);
    Layout_LoadPoint(b, file, arg5);
    Pane_SetRoot(obj, 0);
    obj->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPosXY(obj, a[0], a[1]);
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds the plate with the player's name. */
extern "C" void *LifeSkillMenu_AddName(void *arg0, void *arg1, void *arg2, s32 file, s32 offset) {
    VObj412AB8 *p = PlayerPlate_New(arg2, 1);
    struct Vec16 v;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, file, offset);
    Pane_SetRoot(p, 0);
    Pane_SetPosXY(p, v.x, v.y);
    p->vf48(arg1);
    return p;
}
#pragma cplusplus reset

/* Adds the mark of the player's position. */
void *LifeSkillMenu_AddPosition(void *arg0, void *arg1, void *arg2, s32 file, s32 offset) {
    void *p = PositionBadge_New(arg2);
    struct Vec16 v;
    s32 c;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, file, offset);
    Pane_SetRoot(p, 0);
    Pane_SetPosXY(p, v.x, v.y);
    c = PackedPlayer_GetMainPosition(arg1);
    PositionBadge_SetPosition(p, c);
    return p;
}
#pragma opt_common_subs off
typedef struct Vec412C24 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec412C24;
typedef struct Pos412C24 { Vec412C24 a, b, c; } Pos412C24;
/* Builds the bars of the seven skills with the experience of each one. */
void LifeSkillMenu_BuildSkillBars(u8 *self, void *arg1) {
    void *LifeSkillGrid_Init(void *arg0);
    s32 Life_GetSkillExp();
    Pos412C24 pos;
    Vec412C24 d;
    Vec412C24 e;
    u8 col;
    u8 row;
    f32 w;
    u8 i;
    LifeSkillGrid_Init(&pos);
    Layout_LoadPoint(&pos.a, FILE_mylife_ability_skill, 0x40000178);
    Layout_LoadPoint(&pos.b, FILE_mylife_ability_skill, 0x40000180);
    Layout_LoadPoint(&pos.c, FILE_mylife_ability_skill, 0x40000184);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&d, FILE_mylife_ability_skill, 0x4000017C);
    w = d.x - pos.a.x;
    Math_ClearVec4(&e);
    e.x = pos.b.x - pos.a.x;
    e.y = pos.c.y - pos.a.y;
    col = 0;
    row = 0;
    for (i = 0; i < 7; i++) {
        u16 t = ((u16 (*)(u8))Life_GetSkillExp)(abilityLabels412324[i].id);
        Vec412C24 g;
        void *p = ((void *(*)(s32, s32))SeasonGauge_New)((s32)arg1, 2);
        ((LifeSkillMenu *)self)->unk2D90[i] = p;
        Pane_SetRoot(p, 0);
        ((void (*)(void *, f32))SeasonGauge_SetWidth)(((LifeSkillMenu *)self)->unk2D90[i], w);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(((LifeSkillMenu *)self)->unk2D90[i], (f32)t / 255.0f);
        Math_ClearVec4(&g);
        LifeSkillGrid_NextPlace(&pos.a.x, 2, &g.x, &col, &row, pos.b.x - pos.a.x, pos.c.y - pos.a.y);
        Pane_SetPos(((LifeSkillMenu *)self)->unk2D90[i], &g);
        if (((int (*)(void *, int))SeasonGauge_IsBarVisible)(((LifeSkillMenu *)self)->unk2D90[i], 2))
            ((void (*)(void *, int, int))SeasonGauge_SetBarVisible)(((LifeSkillMenu *)self)->unk2D90[i], 2, 0);
        if (((int (*)(void *, int))SeasonGauge_IsBarVisible)(((LifeSkillMenu *)self)->unk2D90[i], 1))
            ((void (*)(void *, int, int))SeasonGauge_SetBarVisible)(((LifeSkillMenu *)self)->unk2D90[i], 1, 0);
        if (!((int (*)(void *, int))SeasonGauge_IsBarVisible)(((LifeSkillMenu *)self)->unk2D90[i], 0))
            ((void (*)(void *, int, int))SeasonGauge_SetBarVisible)(((LifeSkillMenu *)self)->unk2D90[i], 0, 1);
    }
}
#pragma opt_common_subs reset

typedef struct LifeSkillGrid {
    /* 00 */ u8 pad0[0x10];
    /* 10 */ u8 obj10[16];
    /* 20 */ u8 obj20[4];
} LifeSkillGrid;

#pragma dont_inline on
/* Empties the three marks that place a table of the screen of hobbies. */
void *LifeSkillGrid_Init(void *arg0) {
    Math_ClearVec4((char *)arg0);
    Math_ClearVec4(((LifeSkillGrid *)arg0)->obj10);
    Math_ClearVec4(((LifeSkillGrid *)arg0)->obj20);
    return arg0;
}
#pragma dont_inline reset
typedef struct V412EF8 { f32 x, y, z, w; } __attribute__((aligned(16))) V412EF8;
typedef struct P412EF8 { V412EF8 a, b, c; } P412EF8;
typedef struct O412EF8 { u8 d[0x100]; } O412EF8;
typedef struct S412EF8 { u8 pad[0x2dac]; void *tex; s32 count; void **list; u8 pad2[8]; O412EF8 obj[9]; } S412EF8;
#pragma opt_common_subs off
/* Builds the nine hobbies and greys those the player cannot do yet. */
void LifeSkillMenu_BuildHobbies(u8 *arg0, void *arg1) {
    void *LifeSkillGrid_Init(void *arg0);
    s32 LifeHobby_HasWhatItNeeds(s32);
    void Picture_SetPalettes(void *, void *);
    u32 i;
    S412EF8 *self = (S412EF8 *)arg0;
    P412EF8 pos;
    V412EF8 g;
    u8 col;
    u8 row;
    LifeSkillGrid_Init(&pos);
    Layout_LoadPoint(&pos.a, FILE_mylife_ability_skill, 0x40000154);
    Layout_LoadPoint(&pos.b, FILE_mylife_ability_skill, 0x40000158);
    Layout_LoadPoint(&pos.c, FILE_mylife_ability_skill, 0x4000015C);
    self->tex = FileData_LoadPalette(FILE_mylife_ability_skill, 0x400c35c0);
    self->count = 1;
    self->list = &self->tex;
    col = 0;
    row = 0;
    for (i = 0; i < 9; i++) {
        Math_ClearVec4(&g);
        LifeSkillGrid_NextPlace(&pos.a.x, 3, &g.x, &col, &row, pos.b.x - pos.a.x, pos.c.y - pos.a.y);
        Screen_AttachNode(&self->obj[(u8)i], arg1);
        Pane_SetRoot(&self->obj[(u8)i], 0);
        Picture_Load(&self->obj[(u8)i], FILE_mylife_ability_skill, positionIcons412324[(u8)i].text);
        Pane_SetPos(&self->obj[(u8)i], &g);
        if (!LifeHobby_HasWhatItNeeds(positionIcons412324[(u8)i].id)) {
            Picture_SetPalettes(&self->obj[(u8)i], &self->count);
        }
    }
}
#pragma opt_common_subs reset

extern s32 Life_GetNickname(void);
void *LifeSkillMenu_FindPicture(u8 *, u32, u32);
#pragma dont_inline on
/* Draws the player's nickname on the sheet. */
void LifeSkillMenu_DrawNickname(void *arg0, void *arg1) {
    struct Vec16 v;
    u32 n;
    Math_ClearVec4(&v);
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x40001EBC);
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x40001F28);
    n = Life_GetNickname();
    if (n != 0) {
        Layout_LoadPoint(&v, FILE_mylife_ability_skill, 0x40000150);
        SurfBuilder_AddFromFileAt(arg1, FILE_mylife_ability_skill,
            (s32)LifeSkillMenu_FindPicture((u8 *)formLabels412324, 33, (u8)n), (s16)v.x, (s16)v.y);
    }
}

/* Draws the title of the part of hobbies. */
void LifeSkillMenu_DrawHobbyTitle(void *arg0, void *arg1) {
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x4000202C);
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x40002098);
}

/* Draws the names and the letters of the seven skills. */
void LifeSkillMenu_DrawSkills(void *arg0, void *arg1) {
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x400027CC);
    LifeSkillMenu_DrawSkillNames(arg1);
    LifeSkillMenu_DrawSkillLevels(arg1);
}

/* Draws the player's rank and its thermometer. */
void LifeSkillMenu_DrawRank(void *arg0, void *arg1) {
    u8 idx;
    u8 *e;
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x40002838);
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x40002D20);
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, 0x40002D8C);
    idx = Life_GetRankPoints();
    e = LifeSkillMenu_GetRankRow(idx);
    SurfBuilder_AddGroup(arg1, FILE_mylife_ability_skill, *(s32 *)(e + 8));
    LifeSkillMenu_DrawRankLetter(arg1, (s32 *)e);
    LifeSkillMenu_DrawRankMark(arg1, idx);
}
#pragma dont_inline reset

/* Draws all the fixed parts of the screen of hobbies in one picture. */
void *LifeSkillMenu_DrawSheet(u8 *arg0, void *arg1) {
    extern void LifeSkillMenu_DrawNickname(void *, void *);
    extern void LifeSkillMenu_DrawHobbyTitle(void *, void *);
    extern void LifeSkillMenu_DrawSkills(void *, void *);
    extern void LifeSkillMenu_DrawRank(void *, void *);
    void *p = SurfBuilder_Create(0x40);
    LifeSkillMenu_DrawNickname(arg0, p);
    if (((LifeSkillMenu *)arg0)->unk3BB4 == 0) {
        LifeSkillMenu_DrawHobbyTitle(arg0, p);
    }
    LifeSkillMenu_DrawSkills(arg0, p);
    LifeSkillMenu_DrawRank(arg0, p);
    Screen_AttachNode(&((LifeSkillMenu *)arg0)->picture2BB0, arg1);
    Pane_SetRoot(arg0 + OFFSET_OF(LifeSkillMenu, picture2BB0), 0);
    Picture_SetData(arg0 + OFFSET_OF(LifeSkillMenu, picture2BB0), SurfBuilder_Build(p, 1));
    return p;
}

/* Adds the title and, for the present player, the three buttons to change sheet. */
void LifeSkillMenu_BuildButtons(u8 *arg0) {
    extern void LifeSkillMenu_AddButtonPictures(void *);
    extern void LifeSkillMenu_AddPresentMark(u8 *);
    extern void LifeSkillMenu_AddCursor(u8 *);
    Screen_AddTitle(arg0, FILE_mylife_ability_menu, 0x40000264);
    if (((LifeSkillMenu *)arg0)->unk3BB4 != 1) {
        LifeSkillMenu_AddButtonPictures(arg0);
        LifeSkillMenu_AddPresentMark(arg0);
        LifeSkillMenu_AddCursor(arg0);
    }
}

#pragma use_lmw_stmw on
/* Adds the pictures of the three buttons that change sheet. */
void LifeSkillMenu_AddButtonPictures(void *arg0) {
    u8 *obj;
    const struct Rod29D90Ent *e;
    u32 i;
    u8 *p = (u8 *)arg0;
    Screen_AttachNode(&((LifeSkillMenu *)p)->pane36D0, (void *)Screen_GetLayer(p, 0xC));
    Pane_SetRoot(p + OFFSET_OF(LifeSkillMenu, pane36D0), 0);
    for (i = 0; i < 3; i++) {
        struct Vec16 v;
        Math_ClearVec4(&v);
        e = &buttons412324[(u8)i];
        Layout_LoadPoint(&v, FILE_mylife_ability_menu, e->unk4);
        obj = p + OFFSET_OF(LifeSkillMenu, unk37B0) + (u8)i * 0x100;
        Screen_AttachNode(obj, p + OFFSET_OF(LifeSkillMenu, pane36D0));
        Pane_SetRoot(obj, 0);
        Picture_Load(obj, FILE_mylife_ability_menu, e->unk0);
        Pane_SetPos(obj, &v);
    }
}
#pragma use_lmw_stmw reset

/* Marks which of the three buttons is the sheet being seen. */
void LifeSkillMenu_AddPresentMark(u8 *arg0) {
    struct Vec16 v;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, FILE_mylife_ability_menu, 0x40000054);
    Screen_AttachNode(&((LifeSkillMenu *)arg0)->picture3AB0, &((LifeSkillMenu *)arg0)->pane36D0);
    Pane_SetRoot(arg0 + OFFSET_OF(LifeSkillMenu, picture3AB0), 0);
    Picture_Load(arg0 + OFFSET_OF(LifeSkillMenu, picture3AB0), FILE_mylife_ability_menu, 0x400003F8);
    Pane_SetPos(arg0 + OFFSET_OF(LifeSkillMenu, picture3AB0), &v);
}

/* Adds the cursor of the three buttons, on the second one. */
void LifeSkillMenu_AddCursor(u8 *arg0) {
    LifeSkillMenu *self = (LifeSkillMenu *)arg0;
    void *p = CursorFrame_New(&self->pane36D0, 0);
    self->unk3BB0 = p;
    Pane_SetRoot(p, 0);
    CursorFrame_FitPictureFromFile(self->unk3BB0, FILE_mylife_ability_menu, 0x40000368, 1);
    ((struct Obj2C44 *)self->unk3BB0)->vf10(1);
    Pane_SetPos(self->unk3BB0, Pane_GetPos(&self->picture3AB0));
    self->unk36C0 = 1;
}

/* Moves among the three buttons and goes round at the ends. */
void LifeSkillMenu_MoveCursor(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern void *Math_SetPoint(void *, f32, f32);
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s8 *idx = (void *)&((LifeSkillMenu *)arg0)->unk36C0;
    if (Input_IsRightPressed(0) != 0) {
        if (++*idx == 3) {
            *idx = 0;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--*idx < 0) {
            *idx = 2;
        }
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_mylife_ability_menu, buttons412324[*idx].unk4);
    Pane_SetPos(((LifeSkillMenu *)arg0)->unk3BB0, Math_SetPoint(v, pos[0], pos[1]));
}

/* Opens the sheet of the chosen button, unless it is the one being seen. */
void LifeSkillMenu_Accept(void *arg0) {
    u8 *p = (u8 *)arg0;
    const struct Rod29D90Ent *tbl = buttons412324;
    if (tbl[(s8)p[0x36C0]].unk8 == 0x182) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((struct VObjC0 *)arg0)->vfC0(tbl[(s8)p[0x36C0]].unk8, 0);
        Screen_SetState(arg0, 7);
    }
}

#pragma dont_inline on
/* Draws a list of pictures in columns. */
void LifeSkillMenu_DrawGrid(s32 file, u32 *arg1, void *arg2, void *arg3, u8 arg4, f32 arg5, f32 arg6) {
    u8 i = 0;
    u8 a;
    u8 b;
    f32 pos[2] __attribute__((aligned(16)));
    b = 0;
    a = 0;
    while (arg1[i] != 0) {
        Math_ClearVec4(pos);
        LifeSkillGrid_NextPlace((f32 *)arg3, arg4, pos, &b, &a, arg5, arg6);
        SurfBuilder_AddFromFileAt(arg2, file, arg1[i], pos[0], pos[1]);
        i++;
    }
}

void LifeSkillGrid_NextPlace(f32 *arg0, u8 arg1, f32 *arg2, u8 *arg3, u8 *arg4, f32 arg5, f32 arg6);
#pragma fp_contract off
/* Gives the place of the next cell of a table and moves on to the following column or row. */
void LifeSkillGrid_NextPlace(f32 *__restrict origin, u8 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY) {
    out[0] = origin[0] + stepX * *column;
    out[1] = origin[1] + stepY * *row;
    (*column)++;
    if (*column == columns) {
        *column = 0;
        (*row)++;
    }
}
#pragma fp_contract reset

#pragma dont_inline reset
#pragma ppc_iro_level 0
/* Draws the names of the seven skills. */
void LifeSkillMenu_DrawSkillNames(void *arg0) {
    void *LifeSkillGrid_Init(void *arg0);
    u32 i;
    u32 t[8];
    struct Vec16 v[3];
    for (i = 0; i < 7; i++) {
        t[i] = abilityLabels412324[i].text;
    }
    t[i] = 0;
    LifeSkillGrid_Init(v);
    Layout_LoadPoint(&v[0], FILE_mylife_ability_skill, 0x40000160);
    Layout_LoadPoint(&v[1], FILE_mylife_ability_skill, 0x40000164);
    Layout_LoadPoint(&v[2], FILE_mylife_ability_skill, 0x40000168);
    LifeSkillMenu_DrawGrid(FILE_mylife_ability_skill, t, arg0, &v[0], 2, v[1].x - v[0].x, v[2].y - v[0].y);
}
#pragma ppc_iro_level reset
#pragma opt_lifetimes off
#pragma opt_common_subs off
/* Draws the letter of the level of each skill. */
void LifeSkillMenu_DrawSkillLevels(void *arg0) {
    void *LifeSkillGrid_Init(void *arg0);
    s32 Life_GetSkillLevel(u8);
    void SurfBuilder_AddSurfAt(void *, intptr_t, s16, s16);
    u32 i;
    u32 t[8];
    struct Vec16 v[3];
    struct Vec16 g;
    u8 a;
    u8 b;
    for (i = 0; i < 7; i++) {
        t[(u8)i] = (s32)GradeIcon_GetPicture((s32)(0xc - Life_GetSkillLevel(abilityLabels412324[(u8)i].id)));
    }
    t[(u8)i] = 0;
    LifeSkillGrid_Init(v);
    Layout_LoadPoint(&v[0], FILE_mylife_ability_skill, 0x4000016C);
    Layout_LoadPoint(&v[1], FILE_mylife_ability_skill, 0x40000170);
    Layout_LoadPoint(&v[2], FILE_mylife_ability_skill, 0x40000174);
    i = 0;
    b = 0;
    a = 0;
    while (((s32 *)t)[(u8)i] != 0) {
        Math_ClearVec4(&g);
        LifeSkillGrid_NextPlace(&v[0].x, 2, &g.x, &b, &a, v[1].x - v[0].x, v[2].y - v[0].y);
        SurfBuilder_AddSurfAt(arg0, t[(u8)i], g.x, g.y);
        i++;
    }
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset

/* Draws the letter of the player's rank. */
void LifeSkillMenu_DrawRankLetter(u8 *arg0, s32 *arg1) {
    f32 v[2] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Layout_LoadPoint(v, FILE_mylife_ability_skill, 0x40000188);
    SurfBuilder_AddFromFileAt(arg0, FILE_mylife_ability_skill, arg1[1], (s16)v[0], (s16)v[1]);
}

/* Draws the mark on the thermometer of the rank. */
void LifeSkillMenu_DrawRankMark(void *arg0, s32 arg1) {
    extern void LifeSkillMenu_CalcRankMark(void *, s32);
    struct Vec16 v;
    Math_ClearVec4(&v);
    LifeSkillMenu_CalcRankMark(&v, arg1);
    SurfBuilder_AddGroupAt(arg0, FILE_mylife_ability_skill, 0x40002C1C, (s16)v.x, (s16)v.y);
}
typedef struct K413C6C { u8 base; u8 pad[0xB]; s32 type; } K413C6C;
typedef struct O413C6C { u8 d[0x100]; } __attribute__((aligned(16))) O413C6C;
#pragma fp_contract off
#pragma opt_propagation off
#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
/* Works out how high the mark of the rank goes by the player's points. */
void LifeSkillMenu_CalcRankMark(void *out, s32 level) {
    u8 *LifeSkillMenu_GetRankRow(u32);
    struct Vec16 top;
    struct Vec16 bottom;
    struct Vec16 pos;
    O413C6C obj;
    K413C6C *k = (K413C6C *)LifeSkillMenu_GetRankRow(level);
    f32 limit;
    f32 size;
    f32 step;
    Math_ClearVec4(&top);
    Math_ClearVec4(&bottom);
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&top, FILE_mylife_ability_skill, 0x4000018C);
    Layout_LoadPoint(&bottom, FILE_mylife_ability_skill, 0x40000190);
    pos.x = bottom.x;
    Picture_Create(&obj);
    Picture_Load(&obj, FILE_mylife_ability_skill, 0x40002874);
    limit = Pane_GetY(&obj);
    step = (bottom.y - top.y) / 189.0f;
    size = 31.0f;
    size *= 0.5f;
    if (k->type != 0 && k->type != 3) {
        pos.y = size + (bottom.y - step * (f32)(u32)level);
    } else if (k->type == 0) {
        f32 y = size + (bottom.y - 63.0f * step);
        f32 d = (bottom.y - y) / 63.0f;
        pos.y = bottom.y - d * (f32)(u32)level;
    } else {
        f32 y = size + (bottom.y - 189.0f * step);
        pos.y = y - (y - limit) / 66.0f * (f32)(s32)(level - k->base);
    }
    Math_CopyVec4_F118(out, &pos);
    Picture_Destroy(&obj, -1);
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset
#pragma opt_propagation reset
#pragma fp_contract reset

/* Finds the picture of a number in a table. */
void *LifeSkillMenu_FindPicture(u8 *arg0, u32 arg1, u32 arg2) {
    u32 i;
    for (i = 0; i < arg1; i++) {
        u8 k = i;
        if (arg2 == arg0[k * 8]) {
            arg0 += k * 8;
            return *(void * *)((u8 *)((LifeSkillMenu *)arg0) + 0x4);
        }
    }
    return 0;
}

#pragma opt_propagation off
/* Finds which of the four ranks some points belong to. */
u8 *LifeSkillMenu_GetRankRow(u32 arg0) {
    u8 *p = (u8 *)ranges412324;
    u8 idx = 0;
    if (arg0 >= p[0]) {
        idx = 0;
        if (arg0 >= p[0x10]) {
            idx = 1;
            if (arg0 >= p[0x20]) {
                idx = 2;
                if (arg0 >= p[0x30]) {
                    idx = 3;
                }
            }
        }
    }
    return (u8 *)ranges412324 + idx * 16;
}
#pragma opt_propagation reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
void *lbl_1_data_134238[60] = {
    0, 0, (void *)LifeSkillMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeSkillMenu_Release, (void *)LifeSkillMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeSkillMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeSkillMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeSkillMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
