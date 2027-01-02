/* HomeRunPlayerMenu. Code from 0x330FAC to 0x333360 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/replay_overlay.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/arrange/arrange_team.h"
#include "game/arrange/original_team_menu.h"
#include "game/home_run/home_run_menu.h"
#include "game/menu/boot_scene.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_table.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/divider_line.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/team_logo.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/match/injury_scene.h"
#include "game/menu/ability_plate.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/team_picker.h"
#include "game/roster/player_code.h"
#include "game/match/match_state.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset

/* Home Run Player Menu: 0x2CC0 bytes. */
typedef struct HomeRunPlayerMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ s32 unk2944;
    /* 2948 */ u8 pad2948[0x4];
    /* 294C */ s32 unk294C;
    /* 2950 */ s32 unk2950;
    /* 2954 */ u8 obj2954[0xEC];
    /* 2A40 */ u8 obj2A40[0xE0];
    /* 2B20 */ u8 obj2B20[0xE0];
    /* 2C00 */ s32 teamPicker;
    /* 2C04 */ void *unk2C04;
    /* 2C08 */ void *unk2C08;
    /* 2C0C */ void *unk2C0C;
    /* 2C10 */ void *unk2C10;
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ s32 unk2C18;
    /* 2C1C */ s32 unk2C1C;
    /* 2C20 */ s32 unk2C20;
    /* 2C24 */ s32 unk2C24;
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ s32 unk2C2C;
    /* 2C30 */ s32 unk2C30;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ s32 unk2C40;
    /* 2C44 */ s32 unk2C44;
    /* 2C48 */ s32 unk2C48;
    /* 2C4C */ s32 unk2C4C;
    /* 2C50 */ s32 unk2C50;
    /* 2C54 */ s32 unk2C54;
    /* 2C58 */ s32 unk2C58;
    /* 2C5C */ s32 unk2C5C;
    /* 2C60 */ s32 unk2C60;
    /* 2C64 */ s32 unk2C64;
    /* 2C68 */ s32 unk2C68;
    /* 2C6C */ s32 unk2C6C;
    /* 2C70 */ s32 unk2C70;
    /* 2C74 */ s32 unk2C74;
    /* 2C78 */ s32 unk2C78;
    /* 2C7C */ s32 unk2C7C;
    /* 2C80 */ s32 unk2C80;
    /* 2C84 */ s32 unk2C84;
    /* 2C88 */ s32 unk2C88;
    /* 2C8C */ s32 unk2C8C;
    /* 2C90 */ s32 unk2C90;
    /* 2C94 */ s32 unk2C94;
    /* 2C98 */ s32 unk2C98;
    /* 2C9C */ s32 unk2C9C;
    /* 2CA0 */ s32 unk2CA0;
    /* 2CA4 */ s32 unk2CA4;
    /* 2CA8 */ s32 unk2CA8;
    /* 2CAC */ s32 unk2CAC;
    /* 2CB0 */ s32 unk2CB0;
    /* 2CB4 */ void *unk2CB4;
    /* 2CB8 */ s32 unk2CB8;
    /* 2CBC */ s32 unk2CBC;
} HomeRunPlayerMenu;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *HomeRunPlayerMenu_Create(void *);
void *HomeRunPlayerMenu_Destroy(void *, s32);
void *HomeRunPlayerMenu_New(void *);
void HomeRunPlayerMenu_ReadPlayer(void *, s32, u32, s32);
void HomeRunPlayerMenu_ShowCursor(u8 *);
void fn_1_331920(void);
void fn_1_332670(u8 *);
#ifdef __cplusplus
}
#endif
typedef struct Grid331E1C {
    u8 pad0[0x2940];
    s32 col;
    s32 row;
    u8 pad2948[0x2C14 - 0x2948];
    void *items[50];
} Grid331E1C;
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern u32 Node_IsVisible(void *);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void *memset(void *, int, u32);
extern void *Lineup_GetPlayerInRow(s32, s16);
extern void *Player_Copy(void *, void *);
extern void *lbl_1_data_125E10[];
#pragma cplusplus on
struct VObjDel3311A0 { virtual ~VObjDel3311A0(); };
#pragma cplusplus reset


extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
}
#pragma cplusplus on
class VObj331350 {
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
#pragma cplusplus reset
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
static inline s32 fn_1_368984_check(void) {
    u8 *p = ((void *)gField);
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(VObj3858A4 *self) {
    if (self) {
        self->vf08();
    }
}
static inline void setVisible3797F0(VObj3858A4 *self, int visible) {
    self->vf10(visible);
}
#pragma cplusplus reset

extern void PlayerCard_SetInputLocked(void *, u8);
/* split prep (CpuField_Reset): */

/* Creates the screen that chooses the batter of Home Run mode. */
void *HomeRunPlayerMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2cc0, 1);
    if (p != 0) {
        p = HomeRunPlayerMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen that chooses the batter. */
void *HomeRunPlayerMenu_Create(void *arg0) {
    extern void *lbl_1_data_125E10[];
    extern s32 Team_GetByListPlace(s32);
    u8 *p = (u8 *)arg0;
    u8 v;
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_125E10);
    ((HomeRunPlayerMenu *)p)->unk294C = 0;
    ((HomeRunPlayerMenu *)p)->unk2950 = 2;
    Player_Create(((HomeRunPlayerMenu *)p)->obj2954);
    Pane_Create(((HomeRunPlayerMenu *)p)->obj2A40);
    Pane_Create(((HomeRunPlayerMenu *)p)->obj2B20);
    ((HomeRunPlayerMenu *)p)->teamPicker = 0;
    *(s32 *)((u8 *)&((HomeRunPlayerMenu *)p)->unk2C04) = 0;
    *(s32 *)((u8 *)&((HomeRunPlayerMenu *)p)->unk2C08) = 0;
    *(s32 *)((u8 *)&((HomeRunPlayerMenu *)p)->unk2C0C) = 0;
    *(s32 *)((u8 *)&((HomeRunPlayerMenu *)p)->unk2C10) = 0;
    *(s32 *)((u8 *)&((HomeRunPlayerMenu *)p)->unk2CB4) = 0;
    ((HomeRunPlayerMenu *)p)->unk2CB8 = 0;
    if (HomeRunMode_GetSettings()[1] == 0) {
        v = Team_GetByListPlace(1);
        HomeRunMode_GetSettings()[1] = v;
    }
    ((HomeRunPlayerMenu *)p)->unk2938 = HomeRunMode_GetSettings()[1];
    ((HomeRunPlayerMenu *)p)->unk293C = HomeRunMode_GetSettings()[2];
    v = Team_GetHomeStadium(Team_GetByListPlace(1));
    HomeRunMode_GetSettings()[3] = v;
    *(s32 *)((u8 *)&((HomeRunPlayerMenu *)p)->unk2C14) = 0;
    ((HomeRunPlayerMenu *)p)->unk2C18 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C1C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C20 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C24 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C28 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C2C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C30 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C34 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C38 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C3C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C40 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C44 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C48 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C4C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C50 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C54 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C58 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C5C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C60 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C64 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C68 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C6C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C70 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C74 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C78 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C7C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C80 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C84 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C88 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C8C = 0;
    ((HomeRunPlayerMenu *)p)->unk2C90 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C94 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C98 = 0;
    ((HomeRunPlayerMenu *)p)->unk2C9C = 0;
    ((HomeRunPlayerMenu *)p)->unk2CA0 = 0;
    ((HomeRunPlayerMenu *)p)->unk2CA4 = 0;
    ((HomeRunPlayerMenu *)p)->unk2CA8 = 0;
    ((HomeRunPlayerMenu *)p)->unk2CAC = 0;
    ((HomeRunPlayerMenu *)p)->unk2CB0 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Deletes the screen that chooses the batter. */
extern "C" void *HomeRunPlayerMenu_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        ((HomeRunPlayerMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_125E10);
        if (((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C04) != 0) {
            delete ((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C04);
            *(VObjDel3311A0 **)&((HomeRunPlayerMenu *)arg0)->unk2C04 = 0;
        }
        if (((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C08) != 0) {
            delete ((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C08);
            *(VObjDel3311A0 **)&((HomeRunPlayerMenu *)arg0)->unk2C08 = 0;
        }
        if (((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C0C) != 0) {
            delete ((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C0C);
            *(VObjDel3311A0 **)&((HomeRunPlayerMenu *)arg0)->unk2C0C = 0;
        }
        if (((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C10) != 0) {
            delete ((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2C10);
            *(VObjDel3311A0 **)&((HomeRunPlayerMenu *)arg0)->unk2C10 = 0;
        }
        if (((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2CB4) != 0) {
            delete ((VObjDel3311A0 *)((HomeRunPlayerMenu *)arg0)->unk2CB4);
            *(VObjDel3311A0 **)&((HomeRunPlayerMenu *)arg0)->unk2CB4 = 0;
        }
        for (i = 0, off = 0; i < 40; i++, off += 4) {
            if (*(VObjDel3311A0 **)((u8 *)((u32)arg0 + off) + 0x2C14) != 0) {
                delete *(VObjDel3311A0 **)((u8 *)((u32)arg0 + off) + 0x2C14);
                *(VObjDel3311A0 **)((u8 *)((u32)arg0 + i * 4) + 0x2C14) = 0;
            }
        }
        Pane_Destroy(((HomeRunPlayerMenu *)arg0)->obj2B20, -1);
        Pane_Destroy(((HomeRunPlayerMenu *)arg0)->obj2A40, -1);
        Player_Destroy(((HomeRunPlayerMenu *)arg0)->obj2954, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_331350(VObj331350 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Screen with the players of a team: a grid of 40 names, tabs for the teams, and what the chosen player looks like. */
#pragma cplusplus on
#pragma dont_inline off
struct Player_330FAC { /* one player's data, 0xE4 */
    u32 data[0x39];
    Player_330FAC() { Player_Create(this); }
    ~Player_330FAC() { Player_Destroy(this, -1); }
};
#pragma dont_inline reset
struct Part_330FAC {
    virtual ~Part_330FAC();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height); virtual void vf40(); virtual void setPlayer(void *player); virtual void vf48();
    virtual void setText(s32, s32, s32);
};
struct Emblem_330FAC {
    virtual ~Emblem_330FAC();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setTeam(s32 team);
};
struct Notice_330FAC {
    virtual ~Notice_330FAC();
    virtual void vf0C(); virtual void show(s32 on);
    u8 unk4[0xDC];
};
typedef struct Cell_330FAC { u8 column; u8 row; } Cell_330FAC;
struct Scene_330FAC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void showPlayer();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void leave(s32 next, s32 out); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual s32 moveCursor();
    virtual void playerChanged(); virtual void makeTabs(); virtual Player_330FAC readPlayer(s32 team, s32 player);
    u8 unk4[0x2934];
    s32 team;                       /* 0x2938 */
    s32 player;                     /* 0x293C */
    s32 column;                     /* 0x2940 */
    s32 row;                        /* 0x2944 */
    s32 count;                      /* 0x2948 */
    s32 direction;                  /* 0x294C */
    s32 slide;                      /* 0x2950 */
    u8 shown[0xE4];                 /* 0x2954 */
    u8 unk2A38[8];
    u8 pane[0xE0];                  /* 0x2A40 */
    Notice_330FAC notice;           /* 0x2B20 */
    void *tabs;                     /* 0x2C00 */
    Part_330FAC *line;              /* 0x2C04 */
    Emblem_330FAC *emblem;          /* 0x2C08 */
    Emblem_330FAC *rivalEmblem;     /* 0x2C0C */
    Part_330FAC *window;            /* 0x2C10 */
    Part_330FAC *cells[40];         /* 0x2C14 */
    Part_330FAC *cursor;            /* 0x2CB4 */
    void *status;                   /* 0x2CB8 */
    s32 gridPlace;                  /* 0x2CBC */
};
const s32 layouts_330FAC[8] = { FILE_env_homerun_playerselect, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_ability_plate, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_special_ability, 0x0 };
const Cell_330FAC cells_330FAC[40] = {
    { 1, 0 }, { 2, 0 }, { 1, 1 }, { 2, 1 }, { 0, 2 }, { 1, 2 }, { 2, 2 }, { 0, 3 },
    { 1, 3 }, { 2, 3 }, { 0, 4 }, { 1, 4 }, { 2, 4 }, { 3, 4 }, { 4, 4 }, { 0, 5 },
    { 1, 5 }, { 2, 5 }, { 3, 5 }, { 4, 5 }, { 0, 6 }, { 1, 6 }, { 2, 6 }, { 3, 6 },
    { 4, 6 }, { 0, 7 }, { 1, 7 }, { 2, 7 }, { 3, 7 }, { 4, 7 }, { 0, 8 }, { 1, 8 },
    { 2, 8 }, { 3, 8 }, { 4, 8 }, { 0, 9 }, { 1, 9 }, { 2, 9 }, { 3, 9 }, { 4, 9 },
};
const u8 grid_330FAC[10][5] = {
    { 255, 0, 1, 255, 255 },
    { 255, 2, 3, 255, 255 },
    { 4, 5, 6, 255, 255 },
    { 7, 8, 9, 255, 255 },
    { 10, 11, 12, 13, 14 },
    { 15, 16, 17, 18, 19 },
    { 20, 21, 22, 23, 24 },
    { 25, 26, 27, 28, 29 },
    { 30, 31, 32, 33, 34 },
    { 35, 36, 37, 38, 39 },
};
extern const u16 lbl_1_rodata_14CF4;
extern "C" {
int HomeRunPlayerMenu_ReadTeamButtons(char *);
int fn_1_331914(void);
s32 Team_GetByListPlace(s32);
void Screen_Update(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(void *);
void PlayerCard_SetPlayer(void *, void *);
u16 Player_GetSavedNameLetter(void *, s32);
s32 Player_IsUsed(void *);
void PlayerSheet_ShowPlayer(void *, void *);
void Match_LoadClubPlayers(s32, u8);
void HomeRunPlayerMenu_BuildParts(Scene_330FAC *);
void HomeRunPlayerMenu_FillGrid(Scene_330FAC *);
void HomeRunPlayerMenu_DrawMinorsLine(Scene_330FAC *, s32);
void Screen_AddHelpButtonPicture(void *, s32, void *);
void Screen_AddHelpButton(void *, s32, s32);
void TeamPicker_SetTeam(void *, s32);
void *PlayerPlate_New(void *, s32);
void *StretchFrame_New(void *, s32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_SetPos(void *, f32, f32);
void *TeamPicker_CreateIn(void *, void *, s32);
}
#pragma cplusplus reset
void fn_1_331398(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)layouts_330FAC, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* the place of the player in the grid, then the screen */
extern "C" void HomeRunPlayerMenu_Build(Scene_330FAC *self) {
    s32 column = cells_330FAC[self->player].column;
    s32 row = cells_330FAC[self->player].row;
    self->column = column;
    self->row = row;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    Arrange_ClearBackups();
    MenuScreen_Build(self);
    HomeRunPlayerMenu_BuildParts(self);
    HomeRunPlayerMenu_FillGrid(self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* one frame: change of team, cursor, the way out, the player chosen and the look at a player */
extern "C" void HomeRunPlayerMenu_Update(Scene_330FAC *self) {
    Screen_Update(self);
    if (HomeRunPlayerMenu_ReadTeamButtons((char *)self) != 0) {
        PlayerCard_SetInputLocked(self->status, 1);
        PlayerCard_SetVisible(self->status, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        self->slide = 0;
        Screen_SetState(self, 0xF);
    } else if (self->moveCursor() != 0) {
        s16 *origin;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        self->player = grid_330FAC[self->row][self->column];
        self->cursor->show(1);
        origin = Layout_GetPlace(FILE_env_homerun_playerselect, self->gridPlace);
        StretchFrame_SetPos(self->cursor, (f32)origin[0] + 100.0f * (f32)self->column, (f32)origin[1] + 30.0f * (f32)self->row);
        self->playerChanged();
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->leave(0x1A1, 0);
        Screen_SetState(self, 7);
        fn_1_32FC68(0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Player_330FAC player;
        Memory_Clear(&player, 0xE4);
        if (self->team >= 1 && self->team <= 30) {
            Player_Copy(&player, (void *)&self->readPlayer(self->team, self->player));
            if (Player_IsUsed(&player) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(self, 7);
        } else if (self->team >= 0x9C && self->team <= 0x9F) {
            Player_Copy(&player, (void *)((s32)&((Player_330FAC (*)(s32, s32))HomeRunMode_ReadPlayer)(self->team, self->player)));
            if (Player_IsUsed(&player) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(self, 7);
        } else if (self->team >= 0xA6 && self->team <= 0xAA) {
            s32 page = (self->team - 0xA6) * 40;
            if (Match_IsLoadedPlayerUsed(self->player + page) != 0) {
                Player_Copy(&player, (void *)Match_GetLoadedPlayer(self->player + page));
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(self, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
        }
        HomeRunMode_SetPlayer(self->team, self->player, self->shown);
        if (fn_1_331914() != 0) {
            self->leave(0x199, 0);
            fn_1_32EF54();
            HomeRunMode_StartTry();
        } else {
            self->leave(0x39, 0);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        if ((self->team >= 1 && self->team <= 30) || (self->team >= 0x9C && self->team <= 0x9F)) {
            s32 empty = lbl_1_rodata_14CF4;
            if (empty != (empty & Player_GetSavedNameLetter(self->shown, 0))) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->showPlayer();
            }
        } else if (self->team >= 0xA6 && self->team <= 0xAA) {
            if (Match_IsLoadedPlayerUsed(self->player + (self->team - 0xA6) * 40) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->showPlayer();
            }
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 lbl_1_bss_12080[8];
int fn_1_331914(void);
int fn_1_331914(void) {
    return lbl_1_bss_12080[0];
}

void fn_1_331920(void) {
}
#pragma cplusplus on
#pragma fp_contract off
/* the grid slides out, changes team and slides in from the other side */
extern "C" void HomeRunPlayerMenu_SlideTeam(Scene_330FAC *self) {
    f32 speed = (f32)(Screen_GetPixelWidth(Engine_GetGraphics()) / 5);
    f32 x;

    switch (self->slide) {
    case 0:
        if (self->direction == 1) {
            x = speed + Pane_GetX(self->pane);
            if (x < (f32)Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(self->pane, speed);
            } else {
                Pane_SetX(self->pane, (f32)-Screen_GetPixelWidth(Engine_GetGraphics()));
                self->slide = 1;
                HomeRunPlayerMenu_FillGrid(self);
            }
        } else if (self->direction == 2) {
            x = Pane_GetX(self->pane) - speed;
            if (x > (f32)-Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(self->pane, -speed);
            } else {
                Pane_SetX(self->pane, (f32)Screen_GetPixelWidth(Engine_GetGraphics()));
                self->slide = 1;
                HomeRunPlayerMenu_FillGrid(self);
            }
        }
        break;
    case 1:
        if (self->direction == 1) {
            x = speed + Pane_GetX(self->pane);
            if (x < 0.0f) {
                Pane_AddX(self->pane, speed);
            } else {
                PlayerCard_SetInputLocked(self->status, 0);
                PlayerCard_SetVisible(self->status, 1);
                Pane_SetX(self->pane, 0.0f);
                self->slide = 2;
                Screen_SetState(self, 6);
                self->playerChanged();
            }
        } else if (self->direction == 2) {
            x = Pane_GetX(self->pane) - speed;
            if (x > 0.0f) {
                Pane_AddX(self->pane, -speed);
            } else {
                PlayerCard_SetInputLocked(self->status, 0);
                PlayerCard_SetVisible(self->status, 1);
                Pane_SetX(self->pane, 0.0f);
                self->slide = 2;
                Screen_SetState(self, 6);
                self->playerChanged();
            }
        }
        break;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void *memset(void *, int, u32);
/* reads the player under the cursor and shows the data, or hides it when the place is empty */
extern "C" void HomeRunPlayerMenu_ShowPlayer(Scene_330FAC *self) {
    memset(self->shown, 0, 0xE4);
    if (self->team >= 1 && self->team <= 30) {
        Player_Copy(self->shown, (void *)&self->readPlayer(self->team, self->player));
        s32 empty = lbl_1_rodata_14CF4;
        if (empty == (empty & Player_GetSavedNameLetter(self->shown, 0))) {
            PlayerCard_SetVisible(self->status, 0);
            PlayerCard_SetInputLocked(self->status, 1);
        } else {
            PlayerCard_SetPlayer(self->status, self->shown);
            PlayerCard_SetVisible(self->status, 1);
            PlayerCard_SetInputLocked(self->status, 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
        }
    } else if (self->team >= 0x9C && self->team <= 0x9F) {
        Player_Copy(self->shown, (void *)((s32)&((Player_330FAC (*)(s32, s32))HomeRunMode_ReadPlayer)(self->team, self->player)));
        s32 empty = lbl_1_rodata_14CF4;
        if (empty == (empty & Player_GetSavedNameLetter(self->shown, 0))) {
            PlayerCard_SetVisible(self->status, 0);
            PlayerCard_SetInputLocked(self->status, 1);
        } else {
            PlayerCard_SetPlayer(self->status, self->shown);
            PlayerCard_SetVisible(self->status, 1);
            PlayerCard_SetInputLocked(self->status, 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
        }
    } else if (self->team >= 0xA6 && self->team <= 0xAA) {
        s32 page = (self->team - 0xA6) * 40;
        Player_Copy(self->shown, (void *)Match_GetLoadedPlayer(self->player + page));
        if (Match_IsLoadedPlayerUsed(self->player + page) == 0) {
            PlayerCard_SetVisible(self->status, 0);
            PlayerCard_SetInputLocked(self->status, 1);
        } else {
            PlayerCard_SetPlayer(self->status, self->shown);
            PlayerCard_SetVisible(self->status, 1);
            PlayerCard_SetInputLocked(self->status, 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Moves the cursor over the grid of 5 by 10 players, jumping over the empty places. */
s32 HomeRunPlayerMenu_MoveCursor(Grid331E1C *self) {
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
            item = grid_330FAC[row][col];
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
extern int Input_IsTeamRightPressed(int);
extern int Input_IsTeamLeftPressed(int);
extern void TeamPicker_StartForward(void *);
extern void TeamPicker_StartNextGroup(void *);
extern void TeamPicker_StartBack(void *);
extern void TeamPicker_StartPreviousGroup(void *);
/* Changes the team with the shoulder buttons. */
int HomeRunPlayerMenu_ReadTeamButtons(char *p)
{
    HomeRunPlayerMenu *self = (HomeRunPlayerMenu *)p;
    if (Input_IsTeamRightPressed(0)) {
        TeamPicker_StartForward((void *)(self->teamPicker));
        self->unk2938 = TeamPicker_GetNextTeam((void *)(self->teamPicker));
        self->unk294C = 2;
        return 1;
    }
    if (Input_IsGroupRightPressed(0)) {
        TeamPicker_StartNextGroup((void *)(self->teamPicker));
        self->unk2938 = TeamPicker_GetNextGroupTeam((void *)(self->teamPicker));
        self->unk294C = 2;
        return 1;
    }
    if (Input_IsTeamLeftPressed(0)) {
        TeamPicker_StartBack((void *)(self->teamPicker));
        self->unk2938 = TeamPicker_GetPreviousTeam((void *)(self->teamPicker));
        self->unk294C = 1;
        return 1;
    }
    if (Input_IsGroupLeftPressed(0)) {
        TeamPicker_StartPreviousGroup((void *)(self->teamPicker));
        self->unk2938 = TeamPicker_GetPreviousGroupTeam((void *)(self->teamPicker));
        self->unk294C = 1;
        return 1;
    }
    return 0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
/* fills the grid with the players of the team */
extern "C" void HomeRunPlayerMenu_FillGrid(Scene_330FAC *self) {
    s32 empty;
    s16 *origin;
    Player_330FAC player;
    Memory_Clear(&player, 0xE4);
    switch (self->team) {
    case -0x80000000 ... 30: {
        self->count = Roster_CountTeamPlayers(self->team);
        Match_LoadClubPlayers(0, self->team);
        u8 *cell;
        s32 mask;
        u8 *rest;
        s32 i;
        s32 j;
        cell = (u8 *)self;
        mask = lbl_1_rodata_14CF4;
        for (i = 0; i < self->count; cell += 4, i++) {
            Player_Copy(&player, (void *)&self->readPlayer(self->team, i));
            if (mask == (mask & Player_GetSavedNameLetter(&player, 0))) {
                (((Part_330FAC *)((HomeRunPlayerMenu *)cell)->unk2C14))->setText(0, 17, 6);
            } else {
                (((Part_330FAC *)((HomeRunPlayerMenu *)cell)->unk2C14))->setPlayer(&player);
            }
            (*(Part_330FAC **)(cell + 0x2C14))->show(1);
        }
        j = self->count;
        for (rest = (u8 *)self + j * 4; j < 40; rest += 4, j++) {
            (*(Part_330FAC **)(rest + 0x2C14))->show(0);
        }
        break;
    }
    case 0xA6 ... 0xAA: {
        self->count = 40;
        empty = (self->team - 0xA6) * 40;
        for (s32 i = 0; i < self->count; empty++, i++) {
            Player_Copy(&player, (void *)Match_GetLoadedPlayer(empty));
            if (Match_IsLoadedPlayerUsed(empty) == 0) {
                if (i < 18) {
                    self->cells[i]->setText(0, 15, 6);
                } else {
                    self->cells[i]->setText(0, 16, 6);
                }
            } else {
                self->cells[i]->setPlayer(&player);
            }
            self->cells[i]->show(1);
        }
        break;
    }
    case 0x9C ... 0x9F: {
        empty = lbl_1_rodata_14CF4;
        for (u32 i = 0; i < 40; i++) {
            Player_Copy(&player, (void *)((s32)&((Player_330FAC (*)(s32, s32))HomeRunMode_ReadPlayer)(self->team, i)));
            if (empty == (empty & Player_GetSavedNameLetter(&player, 0))) {
                self->cells[i]->setText(0, 17, 6);
            } else {
                self->cells[i]->setPlayer(&player);
            }
            self->cells[i]->show(1);
        }
        break;
    }
    }
    if (Node_IsVisible(self->cursor) != 0 && Node_IsVisible(self->cells[grid_330FAC[self->row][self->column]]) == 0) {
        self->column = 1;
        self->row = 0;
        self->player = 0;
        origin = Layout_GetPlace(FILE_env_homerun_playerselect, self->gridPlace);
        StretchFrame_SetPos(self->cursor, (f32)origin[0] + 100.0f * (f32)self->column, (f32)origin[1] + 30.0f * (f32)self->row);
    }
    self->playerChanged();
    if (Team_IsFreePlayerPage(self->team) != 0 || Team_IsCreatedPlayerPage(self->team) != 0) {
        TeamLogo_SetTeam(self->rivalEmblem, self->team);
        self->rivalEmblem->show(1);
        self->emblem->show(0);
    } else {
        self->emblem->setTeam(self->team);
        self->emblem->show(1);
        self->rivalEmblem->show(0);
    }
    HomeRunPlayerMenu_DrawMinorsLine(self, (u8)Lineup_GetFirstMinorFielder(0));
}
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
/* Shows the cursor when the screen has come in. */
extern "C" void HomeRunPlayerMenu_ShowCursor(u8 *arg0) {
    s16 *p;
    (((VObj3858A4 *)((HomeRunPlayerMenu *)arg0)->unk2CB4))->vf10(1);
    p = Layout_GetPlace(FILE_env_homerun_playerselect, ((HomeRunPlayerMenu *)arg0)->unk2CBC);
    StretchFrame_SetPos(((HomeRunPlayerMenu *)arg0)->unk2CB4,
               (f32)p[0] + 100.0f * (f32)((HomeRunPlayerMenu *)arg0)->unk2940,
               (f32)p[1] + 30.0f * (f32)((HomeRunPlayerMenu *)arg0)->unk2944);
    PlayerCard_SetInputLocked(((void *)((HomeRunPlayerMenu *)arg0)->unk2CB8), 0);
}
#pragma fp_contract reset
#pragma cplusplus reset

void fn_1_332670(u8 *arg0) {
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2cb8), 1);
}
#pragma cplusplus on
#pragma fp_contract off
/* builds the screen */
extern "C" void HomeRunPlayerMenu_BuildParts(Scene_330FAC *self) {
    struct Point { f32 v[4]; } __attribute__((aligned(16)));
    typedef Point Place __attribute__((aligned(16)));
    Place place;
    Math_ClearVec4(place.v);
    struct Places { s32 v[4]; } places = { { 0x4000006C, 0x40000068, 0x40000064, 0x40000060 } };
    s32 backgrounds[1] = { 0x400002BC };
    s16 *p;
    s32 i;
    s32 cell;
    s32 pair;

    self->gridPlace = places.v[0];
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpButtonPicture(self, 8, 0);
    Screen_AddHelpButton(self, 9, 13);
    Screen_AttachNode(self->pane, (void *)Screen_GetLayer(self, 4));
    Pane_SetRoot(self->pane, 0);
    Screen_AddTitle(self, layouts_330FAC[0], backgrounds[0]);
    self->makeTabs();
    TeamPicker_SetTeam(self->tabs, self->team);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[2]);
    place.v[0] = (f32)p[0];
    place.v[1] = (f32)p[1];
    TeamPicker_SetPos(self->tabs, place.v);
    self->window = (Part_330FAC *)Screen_CreatePanel(self->pane, 4);
    self->window->show(1);
    Pane_SetRoot(self->window, 0);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[3]);
    self->window->setSize(78.0f, 65.0f);
    Pane_SetPosXY(self->window, (f32)p[0], (f32)p[1]);
    self->emblem = (Emblem_330FAC *)TeamCell_Create(self->pane, HomeRunMode_GetRankingEntry(10)[1], 2);
    Pane_SetRoot(self->emblem, 0);
    self->emblem->show(1);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[3]);
    Pane_SetPosXY(self->emblem, 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    self->rivalEmblem = (Emblem_330FAC *)TeamLogo_CreateFor(self->pane, HomeRunMode_GetRankingEntry(10)[1], 1);
    Pane_SetRoot(self->rivalEmblem, 0);
    self->rivalEmblem->show(1);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[3]);
    Pane_SetPosXY(self->rivalEmblem, 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    Match_LoadClubPlayers(0, 1);
    p = Layout_GetPlace(layouts_330FAC[0], self->gridPlace);
    for (i = 0; i < 40; i++) {
        self->cells[i] = (Part_330FAC *)PlayerPlate_New(self->pane, 1);
        Pane_SetRoot(self->cells[i], 0);
        self->cells[i]->show(1);
        Pane_SetPosXY(self->cells[i], (f32)p[0] + 100.0f * (f32)cells_330FAC[i].column, (f32)p[1] + 30.0f * (f32)cells_330FAC[i].row);
    }
    Screen_AttachNode(&self->notice, (void *)self->pane);
    Pane_SetRoot(&self->notice, 0);
    self->notice.show(1);
    HomeRunPlayerMenu_DrawMinorsLine(self, (u8)Lineup_GetFirstMinorFielder(0));
    self->cursor = (Part_330FAC *)StretchFrame_New(self->pane, 0);
    Pane_SetRoot(self->cursor, 0);
    StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
    self->cursor->show(0);
    p = Layout_GetPlace(layouts_330FAC[0], self->gridPlace);
    StretchFrame_SetPos(self->cursor, (f32)p[0], (f32)p[1]);
    self->status = PlayerCard_CreateIn(self, (void *)Screen_GetLayer(self, 9), 0, 1, 0);
    Pane_SetRoot((void *)PlayerCard_GetNode(self->status), 0);
    p = Layout_GetPlace(layouts_330FAC[0], places.v[1]);
    PlayerCard_SetPos(self->status, (f32)p[0], (f32)p[1]);
    PlayerCard_SetInputLocked(self->status, 1);
    self->playerChanged();
    PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->shown);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
/* the tabs of the teams: six divisions, the special teams and the pages of made players */
extern "C" void HomeRunPlayerMenu_AddTeams(Scene_330FAC *self) {
    u32 i;
    self->tabs = TeamPicker_CreateIn(self, (void *)Screen_GetLayer(self, 3), 7);
    for (i = 1; i <= 5; i++) TeamPicker_AddTeam(self->tabs, 0, 0, Team_GetByListPlace(i));
    for (i = 6; i <= 10; i++) TeamPicker_AddTeam(self->tabs, 0, 1, Team_GetByListPlace(i));
    for (i = 11; i <= 14; i++) TeamPicker_AddTeam(self->tabs, 0, 2, Team_GetByListPlace(i));
    for (i = 15; i <= 19; i++) TeamPicker_AddTeam(self->tabs, 1, 0, Team_GetByListPlace(i));
    for (i = 20; i <= 25; i++) TeamPicker_AddTeam(self->tabs, 1, 1, Team_GetByListPlace(i));
    for (i = 26; i <= 30; i++) TeamPicker_AddTeam(self->tabs, 1, 2, Team_GetByListPlace(i));
    s32 pages = Roster_CountTeamPlayers(0) / 40;
    for (i = 0x9C; i <= pages + 0x9C; i++) TeamPicker_Add(self->tabs, i, 1, 2, 2, 0, 0);
    for (i = 0xA6; i <= 0xAA; i++) TeamPicker_Add(self->tabs, i, 2, 2, 2, 0, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
static inline void deleteLine332E1C(Part_330FAC *&line) {
    if (line) {
        if (line) {
            delete line;
            line = 0;
        }
    }
}
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
static f32 lineTop332E1C(f32 y) {
    return y - 1.0f;
}
/* Draws the line that parts the minor league players in the grid. */
extern "C" void HomeRunPlayerMenu_DrawMinorsLine(Scene_330FAC *self, s32 cell) {
    s16 *pos;
    s32 a, b, x, y;
    if (self->team > 30) {
        self->notice.show(0);
        return;
    }
    self->notice.show(1);
    deleteLine332E1C(self->line);
    pos = Layout_GetPlace(FILE_env_homerun_playerselect, self->gridPlace);
    self->line = (Part_330FAC *)DividerLine_New(&self->notice);
    Pane_SetRoot(self->line, 0);
    x = pos[0] - 2;
    y = pos[1] - 1;
    a = cells_330FAC[cell].column;
    b = cells_330FAC[cell].row;
    switch (cell) {
    case 40 ... 0x7FFFFFFF:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, 300.0f + y);
        DividerLine_DrawHorizontal(self->line, 500);
        break;
    case -0x80000000 ... 0:
        Pane_SetX(self->line, 100.0f + x);
        Pane_SetY(self->line, y);
        DividerLine_DrawHorizontal(self->line, 200);
        break;
    case 1:
        Pane_SetX(self->line, 100.0f + x);
        Pane_SetY(self->line, 30.0f + y);
        DividerLine_DrawHorizontalStep(self->line, 100, -30, 100);
        break;
    case 4:
    case 7:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, y + 30.0f * b);
        DividerLine_DrawHorizontal(self->line, 300);
        break;
    default:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, y + 30.0f * (b + 1));
        DividerLine_DrawHorizontalStep(self->line, (s32)(100.0f * a), -30, (s32)(100.0f * (3 - a)));
        break;
    case 10 ... 39:
        Pane_SetX(self->line, x);
        if (cells_330FAC[cell].column == 0) {
            Pane_SetY(self->line, lineTop332E1C(pos[1] + 30.0f * cells_330FAC[cell].row));
            DividerLine_DrawHorizontal(self->line, 500);
        } else {
            Pane_SetY(self->line, lineTop332E1C(pos[1] + 30.0f * (cells_330FAC[cell].row + 1)));
            DividerLine_DrawHorizontalStep(self->line, (s32)(100.0f * cells_330FAC[cell].column), -30, (s32)(100.0f * (5 - cells_330FAC[cell].column)));
        }
        break;
    }
}
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Reads a player of the team shown. */
void HomeRunPlayerMenu_ReadPlayer(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    u8 buf[0xE0];
    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg2 - 0x9C <= 3) {
        HomeRunMode_ReadPlayer(buf, arg2, arg3);
        Player_Copy(arg0, (void *)buf);
        Player_Destroy(buf, -1);
    } else {
        Player_Copy(arg0, (void *)(*(s32 *)((char *)Lineup_GetPlayerInRow(0, (s16)arg3) + 0xC)));
    }
}

#pragma cplusplus on
struct VObj33332C {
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
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
};
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling off
#pragma opt_common_subs off
extern "C" void fn_1_33332C(VObj33332C *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i = *(s32 *)(p + 0x293C);
    const u8 *row;
    const u8 *table = (const u8 *)cells_330FAC;
    s32 offset = i * 2;
    s32 b;
    s32 a;
    row = table + offset;
    a = table[offset];
    b = row[1];
    *(s32 *)(p + 0x2940) = a;
    *(s32 *)(p + 0x2944) = b;
    arg0->vfE0();
}
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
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
void *lbl_1_data_125E10[60] = {
    0, 0, (void *)HomeRunPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)fn_1_331350, (void *)Screen_AreFilesReady,
    (void *)fn_1_331398, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)HomeRunPlayerMenu_Build,
    (void *)Screen_UpdateEnter, (void *)HomeRunPlayerMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)HomeRunPlayerMenu_SlideTeam, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)HomeRunPlayerMenu_ShowCursor,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_332670, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_331920, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)HomeRunPlayerMenu_MoveCursor,
    (void *)HomeRunPlayerMenu_ShowPlayer, (void *)HomeRunPlayerMenu_AddTeams, (void *)HomeRunPlayerMenu_ReadPlayer,
    0
};
