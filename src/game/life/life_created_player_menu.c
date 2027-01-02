/* LifeCreatedPlayerMenu, LifePasswordMenu and PasswordGridHolder. Code from 0x43B2F4 to 0x43CF8C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/player.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_created_player_menu.h"
#include "game/life/life_menu.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_talk_match.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/roster/player_card.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/team_logo.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/save/password.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_player.h"
#include "game/roster/player_code.h"

/* 0x2E40 bytes */
typedef struct LifeCreatedPlayerMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 unk2B98;
    /* 2B9C */ s32 unk2B9C;
    /* 2BA0 */ s32 unk2BA0;
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ Player player;
    /* 2C9C */ u8 pad2C9C[0x4];
    /* 2CA0 */ u8 teamLogo2CA0[0xE0];
    /* 2D80 */ void *teamPicker;
    /* 2D84 */ void *teamLogo2D84;
    /* 2D88 */ void *panel;
    /* 2D8C */ void *unk2D8C[18];
    /* 2DD4 */ s32 unk2DD4;
    /* 2DD8 */ s32 unk2DD8;
    /* 2DDC */ s32 unk2DDC;
    /* 2DE0 */ s32 unk2DE0;
    /* 2DE4 */ s32 unk2DE4;
    /* 2DE8 */ s32 unk2DE8;
    /* 2DEC */ s32 unk2DEC;
    /* 2DF0 */ s32 unk2DF0;
    /* 2DF4 */ s32 unk2DF4;
    /* 2DF8 */ s32 unk2DF8;
    /* 2DFC */ s32 unk2DFC;
    /* 2E00 */ s32 unk2E00;
    /* 2E04 */ s32 unk2E04;
    /* 2E08 */ s32 unk2E08;
    /* 2E0C */ s32 unk2E0C;
    /* 2E10 */ s32 unk2E10;
    /* 2E14 */ s32 unk2E14;
    /* 2E18 */ s32 unk2E18;
    /* 2E1C */ s32 unk2E1C;
    /* 2E20 */ s32 unk2E20;
    /* 2E24 */ s32 unk2E24;
    /* 2E28 */ s32 unk2E28;
    /* 2E2C */ void *stretchFrame;
    /* 2E30 */ void *playerCard;
    /* 2E34 */ s32 unk2E34;
    /* 2E38 */ u8 pad2E38[0x8];
} LifeCreatedPlayerMenu;

/* 0x2BB0 bytes */
typedef struct LifePasswordMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 obj2B98[12];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *passwordGrid;
    /* 2BAC */ void *yesNoWindow;
} LifePasswordMenu;

typedef struct Grid43BEB0 {
    u8 pad0[0x2BA4];
    s32 col;
    s32 row;
    u8 pad2BAC[0x2D8C - 0x2BAC];
    void *items[50];
} Grid43BEB0;
extern void *lbl_1_data_136B78[];
s32 Roster_GetPlayerIdAt(s32, s32, s32);
s32 PlayerTable_GetById(s32);
s32 Roster_GetSlot(s32, s32);
extern void Player_Unpack(void *, void *);
void Player_ReadRosterEntry(void *, void *);
void *Lineup_GetPlayerInRow(s32, s16);
void *Player_Copy(void *, void *);
void PlayerCard_SetInputLocked(void *, s32);
s32 Input_IsTeamRightPressed(s32);
s32 Input_IsTeamLeftPressed(s32);
void TeamPicker_StartForward(void *);
void TeamPicker_StartBack(void *);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void LifeCreatedPlayerMenu_BuildParts(void *);
void LifeCreatedPlayerMenu_ShowTeam(void *);
#pragma cplusplus on
class PlayerCell43C0C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(void *); virtual void v48(); virtual void v4C(s32, s32, s32);
};
class Scene43C0C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual s32 vF0(); virtual void vF4();
};
#pragma cplusplus reset
typedef struct { u8 a; u8 b; } Pair2A980;
const u32 lbl_1_rodata_2A960[] = {
    FILE_mylife_active_player_select, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_ability_plate,
    FILE_env_ability_block, FILE_env_ability_chr, FILE_env_special_ability, 0
};

const Pair2A980 lbl_1_rodata_2A980[40] = {
    {1, 0}, {2, 0}, {1, 1}, {2, 1},
    {0, 2}, {1, 2}, {2, 2}, {0, 3}, {1, 3}, {2, 3},
    {0, 4}, {1, 4}, {2, 4}, {3, 4}, {4, 4},
    {0, 5}, {1, 5}, {2, 5}, {3, 5}, {4, 5},
    {0, 6}, {1, 6}, {2, 6}, {3, 6}, {4, 6},
    {0, 7}, {1, 7}, {2, 7}, {3, 7}, {4, 7},
    {0, 8}, {1, 8}, {2, 8}, {3, 8}, {4, 8},
    {0, 9}, {1, 9}, {2, 9}, {3, 9}, {4, 9}
};

const s8 lbl_1_rodata_2A9D0[10][5] = {
    {-1,  0,  1, -1, -1},
    {-1,  2,  3, -1, -1},
    { 4,  5,  6, -1, -1},
    { 7,  8,  9, -1, -1},
    {10, 11, 12, 13, 14},
    {15, 16, 17, 18, 19},
    {20, 21, 22, 23, 24},
    {25, 26, 27, 28, 29},
    {30, 31, 32, 33, 34},
    {35, 36, 37, 38, 39}
};

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
extern void SeasonScreen_Init(void *);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
typedef struct { s32 w[3]; } Unk435214;
typedef struct { Unk435214 e[2]; } Unk435214Tbl;
extern void *lbl_1_rodata_2AA70[];
void LifePasswordMenu_SetHandler(void *arg0, Unk435214 arg1);

#pragma cplusplus on
struct D890C_Holder { D6A40_Del *object; };
#pragma cplusplus reset

extern void *TeamPicker_CreateIn(void *, void *, int);
extern void *LifePasswordMenu_Create(u8 *);
extern void PasswordGridHolder_Init(int *, int);
extern void *lbl_1_data_136C78[];
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern void *lbl_1_data_136300[1] ;
extern u8 *gMatch;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
class VObj43BA2C {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(s32, s32);
};
#pragma cplusplus reset
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonScreen_Build(void *);
#pragma cplusplus on

extern "C" void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_Update(void *);
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Starts the screen where a created player is chosen to start MLB Life with him. */
void *LifeCreatedPlayerMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136B78);
    ((LifeCreatedPlayerMenu *)p)->unk2B98 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2BB0 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2BB4 = 2;
    Player_Create(&((LifeCreatedPlayerMenu *)p)->player);
    Pane_Create(((LifeCreatedPlayerMenu *)p)->teamLogo2CA0);
    *(s32 *)((u8 *)&((LifeCreatedPlayerMenu *)p)->teamPicker) = 0;
    *(s32 *)((u8 *)&((LifeCreatedPlayerMenu *)p)->teamLogo2D84) = 0;
    *(s32 *)((u8 *)&((LifeCreatedPlayerMenu *)p)->panel) = 0;
    *(s32 *)((u8 *)&((LifeCreatedPlayerMenu *)p)->stretchFrame) = 0;
    *(s32 *)((u8 *)&((LifeCreatedPlayerMenu *)p)->playerCard) = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[0] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[1] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[2] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[3] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[4] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[5] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[6] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[7] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[8] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[9] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[10] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[11] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[12] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[13] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[14] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[15] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[16] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2D8C[17] = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DD4 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DD8 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DDC = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DE0 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DE4 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DE8 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DEC = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DF0 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DF4 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DF8 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2DFC = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E00 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E04 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E08 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E0C = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E10 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E14 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E18 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E1C = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E20 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E24 = 0;
    ((LifeCreatedPlayerMenu *)p)->unk2E28 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Deletes the screen where a created player is chosen to start MLB Life with him. */
extern "C" void *LifeCreatedPlayerMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        VObj441CF0 *obj = ((VObj441CF0 *)((LifeCreatedPlayerMenu *)self)->teamLogo2D84);
        *(void **)self = ((u8 *)lbl_1_data_136B78);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeCreatedPlayerMenu *)self)->teamLogo2D84 = 0;
        }
        obj = ((VObj441CF0 *)((LifeCreatedPlayerMenu *)self)->panel);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeCreatedPlayerMenu *)self)->panel = 0;
        }
        obj = ((VObj441CF0 *)((LifeCreatedPlayerMenu *)self)->stretchFrame);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeCreatedPlayerMenu *)self)->stretchFrame = 0;
        }
        for (i = 0, off = 0; i < 0x28; i++, off += 4) {
            obj = *(VObj441CF0 **)(self + off + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C));
            if (obj != 0) {
                if (obj != 0) obj->v08(1);
                *(void **)(self + off + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)) = 0;
            }
        }
        Pane_Destroy(((LifeCreatedPlayerMenu *)self)->teamLogo2CA0, -1);
        Player_Destroy(&((LifeCreatedPlayerMenu *)self)->player, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares the first data of the screen where a created player is chosen to start MLB Life with him. */
extern "C" void LifeCreatedPlayerMenu_Init(LifeCreatedPlayerMenu *self) {
    SeasonScreen_Init(((Obj43B55C *)self));
    fn_1_10C98(((Obj43B55C *)self)->vfD0(), 1);
    self->unk2B9C = 0xA6;
    self->unk2BA0 = 0;
}
#pragma cplusplus reset
/* Asks for the files of the screen where a created player is chosen to start MLB Life with him. */
void LifeCreatedPlayerMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2A960, 1);
    Screen_SetState(arg0, 2);
}

extern s32 Input_IsFinishPressed(s32);
extern s32 Input_IsDataPressed(void *);
s32 LifeCreatedPlayerMenu_ReadTeamButtons(u8 *);
/* Builds the screen where a created player is chosen to start MLB Life with him when its files are in. */
void LifeCreatedPlayerMenu_BuildStep(u8 *arg0) {
    typedef struct { u8 pad0[0x2BA0]; s32 cell; s32 column; s32 row; } Grid;
    Grid *grid = (Grid *)arg0;
    s32 column = lbl_1_rodata_2A980[grid->cell].a;
    s32 row = lbl_1_rodata_2A980[grid->cell].b;
    grid->column = column;
    grid->row = row;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    SeasonScreen_Build(arg0);
    LifeCreatedPlayerMenu_BuildParts(arg0);
    LifeCreatedPlayerMenu_ShowTeam(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
#pragma fp_contract off
/* Handles the screen of created players: change team, move, choose and see the sheet. */
extern "C" void LifeCreatedPlayerMenu_Update(u8 *arg0) {
    u8 player[0xE4];
    s16 *origin;
    void *list;
    s32 page;
    s32 kind;
    u8 cell;

    Screen_Update(arg0);
    if (LifeCreatedPlayerMenu_ReadTeamButtons(arg0) != 0) {
        PlayerCard_SetInputLocked(((LifeCreatedPlayerMenu *)arg0)->playerCard, 1);
        PlayerCard_SetVisible(((LifeCreatedPlayerMenu *)arg0)->playerCard, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        ((LifeCreatedPlayerMenu *)arg0)->unk2BB4 = 0;
        Screen_SetState(arg0, 0xF);
    } else if (((Scene43C0C0 *)arg0)->vF0() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        cell = lbl_1_rodata_2A9D0[((LifeCreatedPlayerMenu *)arg0)->unk2BA8][((LifeCreatedPlayerMenu *)arg0)->unk2BA4];
        ((LifeCreatedPlayerMenu *)arg0)->unk2BA0 = cell;
        (((VBase658 *)((LifeCreatedPlayerMenu *)arg0)->stretchFrame))->vf10(1);
        origin = Layout_GetPlace(FILE_mylife_active_player_select, ((LifeCreatedPlayerMenu *)arg0)->unk2E34);
        Pane_SetPosXY(((LifeCreatedPlayerMenu *)arg0)->stretchFrame,
                    (f32)origin[0] + 100.0f * (f32)((LifeCreatedPlayerMenu *)arg0)->unk2BA4 - 5.0f,
                    (f32)origin[1] + 30.0f * (f32)((LifeCreatedPlayerMenu *)arg0)->unk2BA8 - 5.0f);
        ((Scene43C0C0 *)arg0)->vF4();
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObj43BA2C *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    } else if (Input_IsAcceptPressed(0) != 0 || Input_IsFinishPressed(0) != 0) {
        Player_Create(player);
        Memory_Clear(player, 0xE4);
        page = (((LifeCreatedPlayerMenu *)arg0)->unk2B9C - 0xA6) * 0x28;
        if (Match_IsLoadedPlayerUsed(((LifeCreatedPlayerMenu *)arg0)->unk2BA0 + page) != 0) {
            Player_Copy(player, (void *)((s32)Match_GetLoadedPlayer(((LifeCreatedPlayerMenu *)arg0)->unk2BA0 + page)));
            if (Player_GetOrigin(player) != 9) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(arg0, 7);
                ((LifeCreatedPlayerMenu *)arg0)->unk2B98 = 1;
                Player_Copy(&((LifeCreatedPlayerMenu *)arg0)->player, (void *)((gMatch + 0xECD0 + ((((LifeCreatedPlayerMenu *)arg0)->unk2B9C - 0xA6) * 0x28 + ((LifeCreatedPlayerMenu *)arg0)->unk2BA0) * 0xE4)));
                list = Life_GetNewPlayer();
                kind = Player_GetRecordTeam(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player));
                Player_Pack(list, arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player));
                if (1 <= kind && kind <= 30) {
                    ((VObj43BA2C *)arg0)->vC0(0x146, 0);
                } else {
                    ((VObj43BA2C *)arg0)->vC0(0x14B, 0);
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        Player_Destroy(player, -1);
    } else if (Input_IsDataPressed(0) != 0) {
        if (Match_IsLoadedPlayerUsed(((LifeCreatedPlayerMenu *)arg0)->unk2BA0 + (((LifeCreatedPlayerMenu *)arg0)->unk2B9C - 0xA6) * 0x28) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Scene43C0C0 *)arg0)->v64();
        }
    }
}
#pragma fp_contract on
#pragma cplusplus reset

/* The screen, its width in pixels, and moving an item sideways by an amount. */
#pragma cplusplus on
#pragma optimization_level 3
/* Takes the chosen created player for MLB Life. */
extern "C" void LifeCreatedPlayerMenu_KeepChoice(u8 *arg0) {
    void *p;
    register int n;
    if (((LifeCreatedPlayerMenu *)arg0)->unk2B98 != 0) {
        Player_Copy(&((LifeCreatedPlayerMenu *)arg0)->player, (void *)((gMatch + 0xECD0 + ((((LifeCreatedPlayerMenu *)arg0)->unk2B9C - 0xA6) * 0x28 + ((LifeCreatedPlayerMenu *)arg0)->unk2BA0) * 0xE4)));
        p = Life_GetNewPlayer();
        n = Player_GetRecordTeam(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player));
        Player_Pack(p, arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player));
        if (n >= 1) {
            if (30 >= n) {
                ((VObj43BA2C *)arg0)->vC0(0x146, 0);
                return;
            }
        }
        ((VObj43BA2C *)arg0)->vC0(0x14B, 0);
    }
}

#pragma push
#pragma optimization_level 4
/* Slides out the created players and brings in those of the new page. */
extern "C" void LifeCreatedPlayerMenu_UpdateTeamSlide(u8 *arg0) {
    f32 speed = (f32)(Screen_GetPixelWidth(Engine_GetGraphics()) / 5);
    f32 x;

    switch (((LifeCreatedPlayerMenu *)arg0)->unk2BB4) {
    case 0:
        if (((LifeCreatedPlayerMenu *)arg0)->unk2BB0 == 1) {
            x = speed + Pane_GetX(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0);
            if (x < (f32)Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), speed);
            } else {
                Pane_SetX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), (f32)-Screen_GetPixelWidth(Engine_GetGraphics()));
                ((LifeCreatedPlayerMenu *)arg0)->unk2BB4 = 1;
                LifeCreatedPlayerMenu_ShowTeam(arg0);
            }
        } else if (((LifeCreatedPlayerMenu *)arg0)->unk2BB0 == 2) {
            x = Pane_GetX(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0) - speed;
            if (x > (f32)-Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), -speed);
            } else {
                Pane_SetX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), (f32)Screen_GetPixelWidth(Engine_GetGraphics()));
                ((LifeCreatedPlayerMenu *)arg0)->unk2BB4 = 1;
                LifeCreatedPlayerMenu_ShowTeam(arg0);
            }
        }
        break;
    case 1:
        if (((LifeCreatedPlayerMenu *)arg0)->unk2BB0 == 1) {
            x = speed + Pane_GetX(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0);
            if (x < 0.0f) {
                Pane_AddX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), speed);
            } else {
                PlayerCard_SetInputLocked(((LifeCreatedPlayerMenu *)arg0)->playerCard, 0);
                PlayerCard_SetVisible(((LifeCreatedPlayerMenu *)arg0)->playerCard, 1);
                Pane_SetX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), 0.0f);
                ((LifeCreatedPlayerMenu *)arg0)->unk2BB4 = 2;
                Screen_SetState(arg0, 6);
                ((Scene43C0C0 *)arg0)->vF4();
            }
        } else if (((LifeCreatedPlayerMenu *)arg0)->unk2BB0 == 2) {
            x = Pane_GetX(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0) - speed;
            if (x > 0.0f) {
                Pane_AddX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), -speed);
            } else {
                PlayerCard_SetInputLocked(((LifeCreatedPlayerMenu *)arg0)->playerCard, 0);
                PlayerCard_SetVisible(((LifeCreatedPlayerMenu *)arg0)->playerCard, 1);
                Pane_SetX(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, teamLogo2CA0), 0.0f);
                ((LifeCreatedPlayerMenu *)arg0)->unk2BB4 = 2;
                Screen_SetState(arg0, 6);
                ((Scene43C0C0 *)arg0)->vF4();
            }
        }
        break;
    }
}
#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void PlayerCard_SetPlayer(void *, void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern s32 Player_IsUsed(void *);
extern void PlayerCard_SetSideByPosition(void *);
/* Shows the card of the created player under the cursor. */
void LifeCreatedPlayerMenu_ShowPlayer(u8 *arg0) {
    s32 off;
    memset(&((LifeCreatedPlayerMenu *)arg0)->player, 0, 0xE4);
    off = (((LifeCreatedPlayerMenu *)arg0)->unk2B9C - 0xA6) * 0x28;
    Player_Copy(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player), (void *)((s32)Match_GetLoadedPlayer(((LifeCreatedPlayerMenu *)arg0)->unk2BA0 + off)));
    if (Match_IsLoadedPlayerUsed(((LifeCreatedPlayerMenu *)arg0)->unk2BA0 + off) == 0) {
        PlayerCard_SetVisible(((LifeCreatedPlayerMenu *)arg0)->playerCard, 0);
        PlayerCard_SetInputLocked(((LifeCreatedPlayerMenu *)arg0)->playerCard, 1);
    } else {
        PlayerCard_SetPlayer(((LifeCreatedPlayerMenu *)arg0)->playerCard, arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player));
        PlayerCard_SetVisible(((LifeCreatedPlayerMenu *)arg0)->playerCard, 1);
        PlayerCard_SetInputLocked(((LifeCreatedPlayerMenu *)arg0)->playerCard, 0);
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player));
    }
    if (Player_IsUsed(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, player)) != 0) {
        PlayerCard_SetSideByPosition(*(void **)(arg0 + OFFSET_OF(LifeCreatedPlayerMenu, playerCard)));
    }
}

extern u32 Node_IsVisible(void *);
#pragma use_lmw_stmw on
/* Moves the cursor over the created players and jumps the empty places. */
s32 LifeCreatedPlayerMenu_MoveCursor(Grid43BEB0 *self) {
    s32 col;
    s32 row;
    s32 dir;
    s32 count;
    s32 moved;
    u8 item;

    moved = 0;
    col = self->col;
    row = self->row;
    if (Input_IsRightPressed(0)) {
        dir = 2;
        count = 5;
        moved = 1;
    } else if (Input_IsLeftPressed(0)) {
        dir = 3;
        count = 5;
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        dir = 0;
        count = 10;
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        dir = 1;
        count = 10;
        moved = 1;
    }
    if (moved) {
        while (count--) {
            switch (dir) {
                case 0:
                    row--;
                    break;
                case 1:
                    row++;
                    break;
                case 2:
                    col++;
                    break;
                case 3:
                    col--;
                    break;
            }
            if (col < 0) {
                col = 4;
            }
            if (row < 0) {
                row = 9;
            }
            if (col >= 5) {
                col = 0;
            }
            if (row >= 10) {
                row = 0;
            }
            item = lbl_1_rodata_2A9D0[row][col];
            if (item != 0xFF && Node_IsVisible(self->items[item])) {
                break;
            }
        }
    }
    self->col = col;
    self->row = row;
    return moved;
}
#pragma use_lmw_stmw reset

/* Changes the page of created players with the shoulder buttons. */
s32 LifeCreatedPlayerMenu_ReadTeamButtons(u8 *arg0) {
    LifeCreatedPlayerMenu *self = (LifeCreatedPlayerMenu *)arg0;
    if (Input_IsTeamRightPressed(0) != 0) {
        TeamPicker_StartForward(self->teamPicker);
        self->unk2B9C = TeamPicker_GetNextTeam(self->teamPicker);
        self->unk2BB0 = 2;
        return 1;
    }
    if (Input_IsTeamLeftPressed(0) != 0) {
        TeamPicker_StartBack(self->teamPicker);
        self->unk2B9C = TeamPicker_GetPreviousTeam(self->teamPicker);
        self->unk2BB0 = 1;
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
/* Fills the plates with the created players of the page and marks those that cannot be used. */
extern "C" void LifeCreatedPlayerMenu_ShowTeam(void *self) {
    u8 player[0xE4];
    u8 *cell;
    s32 index;
    s32 i;
    u8 *arg0 = (u8 *)self;

    Player_Create(player);
    Memory_Clear(player, 0xE4);
    ((LifeCreatedPlayerMenu *)arg0)->unk2BAC = 0x28;
    index = (((LifeCreatedPlayerMenu *)arg0)->unk2B9C - 0xA6) * 0x28;
    cell = arg0;
    for (i = 0; i < ((LifeCreatedPlayerMenu *)arg0)->unk2BAC; cell += 4, index++, i++) {
        PlayerPlate_SetMarkVisible(*(void **)(cell + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)), 0);
        Player_Copy(player, (void *)Match_GetLoadedPlayer(index));
        if (Match_IsLoadedPlayerUsed(index) == 0) {
            if (i < 0x12) {
                (*(PlayerCell43C0C0 **)(cell + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)))->v4C(0, 0xF, 6);
            } else {
                (*(PlayerCell43C0C0 **)(cell + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)))->v4C(0, 0x10, 6);
            }
        } else {
            (*(PlayerCell43C0C0 **)(cell + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)))->v44(player);
            if (Player_GetOrigin(player) == 9) {
                PlayerPlate_SetMarkVisible(*(void **)(cell + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)), 1);
            }
        }
        (*(PlayerCell43C0C0 **)(cell + OFFSET_OF(LifeCreatedPlayerMenu, unk2D8C)))->v10(1);
    }
    ((Scene43C0C0 *)arg0)->vF4();
    TeamLogo_SetTeam(((LifeCreatedPlayerMenu *)arg0)->teamLogo2D84, ((LifeCreatedPlayerMenu *)arg0)->unk2B9C);
    (((PlayerCell43C0C0 *)((LifeCreatedPlayerMenu *)arg0)->teamLogo2D84))->v10(1);
    Player_Destroy(player, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
/* Shows the cursor when the screen of created players is in. */
extern "C" void LifeCreatedPlayerMenu_EndEnter(LifeCreatedPlayerMenu *self) {
    s16 *p;
    (((VBase658 *)self->stretchFrame))->vf10(1);
    p = Layout_GetPlace(FILE_mylife_active_player_select, self->unk2E34);
    Pane_SetPosXY(self->stretchFrame,
                (f32)p[0] + 100.0f * (f32)self->unk2BA4 - 5.0f,
                (f32)p[1] + 30.0f * (f32)self->unk2BA8 - 5.0f);
    PlayerCard_SetInputLocked(self->playerCard, 0);
}
#pragma fp_contract on
#pragma cplusplus reset

/* Stops the player's card when the screen of created players leaves. */
void LifeCreatedPlayerMenu_OnLeave(LifeCreatedPlayerMenu *self) {
    PlayerCard_SetInputLocked(self->playerCard, 1);
}

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void Match_LoadClubPlayers(s32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
#pragma ppc_iro_level 1
/* Builds the screen of created players: pages, logo, 40 plates, cursor and card. */
extern "C" void LifeCreatedPlayerMenu_BuildParts(void *self) {
    class Widget {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C(f32, f32) = 0;
    };
    class Scene : public Scene43C0C0 {
    public:
        virtual void vF8() = 0;
    };
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
    struct Self43C360 { u8 pad0[0x2D8C]; Widget *w[40]; };
    u8 *arg0 = (u8 *)self;
    V4 pos;
    Math_ClearVec4(pos.v);
    s32 ids[4] = {0x4000006C, 0x40000068, 0x40000064, 0x40000060};
    s32 kinds[1] = {0x400002BC};
    s16 *p;
    s32 i;

    ((LifeCreatedPlayerMenu *)arg0)->unk2E34 = ids[0];
    Screen_AttachNode(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0, (void *)Screen_GetLayer(arg0, 4));
    Pane_SetRoot(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0, 0);
    Screen_AddTitle(arg0, ((s32 *)lbl_1_rodata_2A960)[0], kinds[0]);
    ((Scene *)arg0)->vF8();
    TeamPicker_SetTeam(((LifeCreatedPlayerMenu *)arg0)->teamPicker, ((LifeCreatedPlayerMenu *)arg0)->unk2B9C);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[2]);
    pos.v[0] = (f32)p[0];
    pos.v[1] = (f32)p[1];
    TeamPicker_SetPos(((LifeCreatedPlayerMenu *)arg0)->teamPicker, pos.v);
    ((LifeCreatedPlayerMenu *)arg0)->panel = (void *)Screen_CreatePanel(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0, 4);
    (((Widget *)((LifeCreatedPlayerMenu *)arg0)->panel))->v10(1);
    Pane_SetRoot(((LifeCreatedPlayerMenu *)arg0)->panel, 0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[3]);
    (((Widget *)((LifeCreatedPlayerMenu *)arg0)->panel))->v3C(78.0f, 65.0f);
    Pane_SetPosXY(((LifeCreatedPlayerMenu *)arg0)->panel, (f32)p[0], (f32)p[1]);
    ((LifeCreatedPlayerMenu *)arg0)->teamLogo2D84 = TeamLogo_CreateFor(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0, ((LifeCreatedPlayerMenu *)arg0)->unk2B9C, 1);
    Pane_SetRoot(((LifeCreatedPlayerMenu *)arg0)->teamLogo2D84, 0);
    (((Widget *)((LifeCreatedPlayerMenu *)arg0)->teamLogo2D84))->v10(1);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[3]);
    Pane_SetPosXY(((LifeCreatedPlayerMenu *)arg0)->teamLogo2D84, 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    Match_LoadClubPlayers(0, 1);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ((LifeCreatedPlayerMenu *)arg0)->unk2E34);
    for (i = 0; i < 0x28; i++) {
        ((Self43C360 *)arg0)->w[i] = (Widget *)PlayerPlate_New(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0, 1);
        Pane_SetRoot(((Self43C360 *)arg0)->w[i], 0);
        (((Self43C360 *)arg0)->w[i])->v10(1);
        Pane_SetPosXY(((Self43C360 *)arg0)->w[i],
                    (f32)p[0] + 100.0f * (f32)((const Pair2A980 *)lbl_1_rodata_2A980)[i].a,
                    (f32)p[1] + 30.0f * (f32)((const Pair2A980 *)lbl_1_rodata_2A980)[i].b);
    }
    ((LifeCreatedPlayerMenu *)arg0)->stretchFrame = StretchFrame_New(((LifeCreatedPlayerMenu *)arg0)->teamLogo2CA0, 0);
    Pane_SetRoot(((LifeCreatedPlayerMenu *)arg0)->stretchFrame, 0);
    StretchFrame_SetInnerSize(((LifeCreatedPlayerMenu *)arg0)->stretchFrame, 98.0f, 28.0f);
    (((Widget *)((LifeCreatedPlayerMenu *)arg0)->stretchFrame))->v10(0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ((LifeCreatedPlayerMenu *)arg0)->unk2E34);
    StretchFrame_SetPos(((LifeCreatedPlayerMenu *)arg0)->stretchFrame, (f32)p[0], (f32)p[1]);
    ((LifeCreatedPlayerMenu *)arg0)->playerCard = PlayerCard_CreateIn(arg0, (void *)Screen_GetLayer(arg0, 9), 0, 1, 0);
    Pane_SetRoot((void *)PlayerCard_GetNode(((LifeCreatedPlayerMenu *)arg0)->playerCard), 0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[1]);
    PlayerCard_SetPos(((LifeCreatedPlayerMenu *)arg0)->playerCard, (f32)p[0], (f32)p[1]);
    PlayerCard_SetInputLocked(((LifeCreatedPlayerMenu *)arg0)->playerCard, 1);
    ((Scene43C0C0 *)arg0)->vF4();
    PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), &((LifeCreatedPlayerMenu *)arg0)->player);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

/* Builds the list of the five pages of created players. */
void LifeCreatedPlayerMenu_BuildTeamPicker(LifeCreatedPlayerMenu *self) {
    u32 i;
    self->teamPicker = TeamPicker_CreateIn((u8 *)self, (void *)Screen_GetLayer((u8 *)self, 3), 7);
    for (i = 0xA6; i <= 0xAA; i++) {
        TeamPicker_Add(self->teamPicker, i, 0, 2, 2, 0, 0);
    }
}

/* Gives the player of a team and a place of the list. */
void LifeCreatedPlayerMenu_GetPlayer(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg2 <= 0x1D) {
        Player_Unpack(arg0, (void *)PlayerTable_GetById((u16)Roster_GetPlayerIdAt(arg2, arg3, 1)));
        Player_ReadRosterEntry(arg0, (void *)Roster_GetSlot(arg2, arg3));
    } else {
        Player_Copy(arg0, (void *)(*(s32 *)((char *)Lineup_GetPlayerInRow(0, (s16)arg3) + 0xC)));
    }
}

#pragma dont_inline on
/* Starts the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136C78);
    PasswordGridHolder_Init((int *)(&((LifePasswordMenu *)arg0)->passwordGrid), 0);
    YesNoWindowHolder_Init(&((LifePasswordMenu *)arg0)->yesNoWindow, 0);
    return arg0;
}
#pragma dont_inline reset

extern void *PasswordGridHolder_Destroy(void *, int);
/* Deletes the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        YesNoWindowHolder_Destroy(&((LifePasswordMenu *)arg0)->yesNoWindow, -1);
        PasswordGridHolder_Destroy(&((LifePasswordMenu *)arg0)->passwordGrid, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifePasswordMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern const s32 lbl_1_rodata_2AA58[];
/* Asks for the files of the screen that shows the password of the MLB Life player. */
void LifePasswordMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AA58), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen that shows the password of the MLB Life player when its files are in. */
void LifePasswordMenu_BuildStep(void *arg0) {
    extern void PasswordGridHolder_Set(void *, void *);
    extern void *PasswordGridHolder_Get(void *);
    extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    extern void *LifeText_Get(s32, s32);
    extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    extern void LifePasswordMenu_SetState(void *, s32);
    u8 *p = (u8 *)arg0;
    u8 buf[0xE4];
    void *a;
    void *b;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    PasswordGridHolder_Set(&((LifePasswordMenu *)p)->passwordGrid, PasswordGrid_New((void *)Screen_GetLayer(arg0, 8)));
    Pane_SetRoot(PasswordGridHolder_Get(p + OFFSET_OF(LifePasswordMenu, passwordGrid)), 0);
    Player_Create(buf);
    a = Life_GetPlayerRecord();
    Player_UnpackWithRosterEntry(buf, (void *)Life_GetPlayerSlot(), a);
    fn_1_779E0(buf, 3);
    fn_1_773C(buf, 3);
    Player_SetOrigin(buf, 9);
    PasswordGrid_ShowPlayer(PasswordGridHolder_Get(p + OFFSET_OF(LifePasswordMenu, passwordGrid)), buf);
    YesNoWindowHolder_Set(&((LifePasswordMenu *)p)->yesNoWindow, YesNoWindow_Add((void *)Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0));
    fn_1_4C488(YesNoWindowHolder_Get(p + OFFSET_OF(LifePasswordMenu, yesNoWindow)), 0);
    b = LifeText_Get(0x2D, 0);
    YesNoWindow_SetText(YesNoWindowHolder_Get(p + OFFSET_OF(LifePasswordMenu, yesNoWindow)), b, 1, 0, 0x19);
    SeasonScreen_Build(arg0);
    Screen_SetState(arg0, 5);
    LifePasswordMenu_SetState(arg0, 0);
    Player_Destroy(buf, -1);
}

#pragma cplusplus on
/* Runs one frame of the screen of the password. */
extern "C" void LifePasswordMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

/* Frees everything the screen that shows the password of the MLB Life player built. */
void LifePasswordMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

#pragma dont_inline on
/* Changes what the screen of the password is doing. */
void LifePasswordMenu_SetState(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    ((LifePasswordMenu *)arg0)->unk2BA4 = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_2AA70);
    LifePasswordMenu_SetHandler(arg0, tbl.e[arg1]);
}

/* Keeps the function that runs each frame in the screen of the password. */
void LifePasswordMenu_SetHandler(void *__restrict arg0, Unk435214 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)(((LifePasswordMenu *)arg0)->obj2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma dont_inline reset

extern void YesNoWindow_Open(void *, s32, s32);
extern void LifePasswordMenu_SetState(void *, s32);
extern void LifeSceneQueue_Add(void *, s32);
/* Waits for the accept button and warns that he cannot come back to the password. */
void LifePasswordMenu_WaitAccept(u8 *arg0) {
    if (Input_IsRightPressed(0) == 0 && Input_IsLeftPressed(0) == 0 && Input_IsUpPressed(0) == 0 && Input_IsDownPressed(0) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            YesNoWindow_Open(YesNoWindowHolder_Get(&((LifePasswordMenu *)arg0)->yesNoWindow), 1, 1);
            LifePasswordMenu_SetState(arg0, 1);
        } else if (Input_IsCancelPressed(0) == 0) {
            Input_IsDataPressed(0);
        }
    }
}

#pragma cplusplus on
struct Obj43CDA4 : Obj444B30 {
    u8 pad4[0x2BA8];
    u8 m2BAC[4];
};
/* Waits for the answer: yes goes on with the talk, no shows the password again. */
extern "C" void LifePasswordMenu_WaitAnswer(Obj43CDA4 *arg0) {
    if (YesNoWindow_IsWaiting(YesNoWindowHolder_Get(arg0->m2BAC)) == 0) {
        if (YesNoWindow_ReadAnswer(YesNoWindowHolder_Get(arg0->m2BAC)) != 0) {
            fn_1_46A42C();
            arg0->vfC0(0x163, 0);
            Screen_SetState(arg0, 7);
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x15C);
        } else {
            LifePasswordMenu_SetState(arg0, 0);
        }
    }
}
#pragma cplusplus reset

typedef struct PasswordGridHolder {
    /* 00 */ void *unk0;
} PasswordGridHolder;

/* Keeps the table of letters of a password in an empty place. */
void PasswordGridHolder_Init(int* arg0, int arg1) { *(int *)&((PasswordGridHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the table of letters of a password that a screen keeps. */
extern "C" void *PasswordGridHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((PasswordGridHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PasswordGridHolder_Access(void *arg0);
/* Gives the kept table of letters of a password. */
extern "C" void * PasswordGridHolder_Get(void *arg0) { return PasswordGridHolder_Access(arg0); }
/* Reads the kept table of letters of a password. */
extern "C" void *PasswordGridHolder_Access(void *arg0) { return ((PasswordGridHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new table of letters of a password and deletes the old one. */
extern "C" void PasswordGridHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Creates the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifePitcherStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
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
extern void SeasonScreen_UpdateHelpOverlay(void *);
const s32 lbl_1_rodata_2AA58[6] = { FILE_env_common, FILE_env_menu_common, FILE_env_password, FILE_mylife_pawa_code, 0, 0 };
void *lbl_1_data_136B78[64] = {
    0, 0, (void *)LifeCreatedPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)LifeCreatedPlayerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeCreatedPlayerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeCreatedPlayerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeCreatedPlayerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)LifeCreatedPlayerMenu_UpdateTeamSlide, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeCreatedPlayerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeCreatedPlayerMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)LifeCreatedPlayerMenu_KeepChoice, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)LifeCreatedPlayerMenu_MoveCursor, (void *)LifeCreatedPlayerMenu_ShowPlayer,
    (void *)LifeCreatedPlayerMenu_BuildTeamPicker, (void *)LifeCreatedPlayerMenu_GetPlayer
};
void *lbl_1_data_136C78[60] = {
    0, 0, (void *)LifePasswordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePasswordMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePasswordMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePasswordMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePasswordMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

__declspec(section ".rodata") void *lbl_1_rodata_2AA70[6] = {
    0, (void *)-1, (void *)LifePasswordMenu_WaitAccept, 0, (void *)-1, (void *)LifePasswordMenu_WaitAnswer
};
