/* EditTraitMenu, EditSelectMenu and EditSession. Code from 0x502238 to 0x50498C of ovl_main. */
#include "common.h"
#include "game/edit/edit_session.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/edit/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/home_run/home_run_player_menu.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/model/plate_group.h"
#include "game/roster/player_card.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_sheet.h"
#include "game/roster/player_table.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_list.h"
#include "game/success/success_settings.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/gfx/file_loader.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/match/hud/formation_menu.h"
#include "game/menu/team_picker.h"
#include "game/sound/voice_team_menu.h"
#include "engine/file/file_data.h"
#include "game/edit/looks_editor.h"
#include "game/save/save_jobs.h"

const s32 lbl_1_rodata_34A28[12] = { FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_homerun_parts,
    FILE_env_homerun_playerselect, FILE_env_ability_block, FILE_env_ability_plate, FILE_env_ability_chr,
    FILE_env_special_ability, FILE_env_player_edit_select, FILE_game_data, 0, 0 };

/* Edit Select Menu: 0x2DF0 bytes. */
typedef struct EditSelectMenu {
    u8 pad0[0x2938];
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ u8 pad2940[0x14];
    /* 2954 */ u8 obj2954[0x2AC];
    /* 2C00 */ void *unk2C00;
    /* 2C04 */ u8 pad2C04[0xB4];
    /* 2CB8 */ void *unk2CB8;
    /* 2CBC */ u8 pad2CBC[0x14];
    /* 2CD0 */ u8 obj2CD0[0x100];
    /* 2DD0 */ u8 unk2DD0;
    /* 2DD1 */ u8 obj2DD1[0xB];
    /* 2DDC */ s32 unk2DDC;
    /* 2DE0 */ void *unk2DE0;
    /* 2DE4 */ void *unk2DE4;
    /* 2DE8 */ void *unk2DE8;
    u8 pad2DEC[0x4];
} EditSelectMenu;

extern u8 fn_1_2B5940(void *);
extern void *PlayerTable_GetById(u16);
extern void *lbl_1_data_143394[];
extern void Screen_UpdateLeave(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
extern s32 Player_GetDayGameTrait(void *arg0);

extern s8 Player_HasBattlerTrait(void *);
extern void *EditTraitMenu_Create(void *);
extern u8 lbl_1_data_143678[224];
extern void __construct_array(void *, void *, void *, s32, s32);

s8 EditTraitMenu_HasPullHitter(void *arg0);
s8 Player_HasPoorSetPositionTrait(void *arg0);
s8 Player_GetPinchPitchingTrait(void *arg0);
s8 Player_GetHeavyBallTrait(void *arg0);
u8 Player_GetMainPosition();
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
void Player_SetPopularPitcherTrait(void *arg0, s8 arg1);
void Player_SetPopularBatterTrait(void *arg0, s8 arg1);
s8 Player_HasPopularPitcherTrait(void *arg0);
s8 Player_GetCatcherTrait(void *arg0);
u8 Player_HasHeadfirstSlideTrait(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma dont_inline off
#pragma optimize_for_size on
static inline void SafeDelete502128(VObj502128 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset

extern void *Player_Copy(void *, void *);

extern void *Player_Copy(void *, void *);

extern s32 Roster_GetTeamSlot(u8, s32);

#pragma cplusplus on
extern "C" {
void __destroy_arr(void *, void *, s32, s32);
}
#pragma cplusplus reset
/* the player presses a button on the uniform number screen: change of list, of number, digit by digit, and the message about it */
void *EditSelectMenu_Create(void *);

/* Creates the screen that chooses which player of the major leagues is edited. */
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma dont_inline on
void *EditSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x2df0);
    if (p != 0) {
        p = EditSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

int fn_1_502F74(void *arg0, void *arg1, void *arg2);

/* Prepares the choice of a player to edit; coming back from the editor keeps the team that was shown. */
void *EditSelectMenu_Create(void *arg0) {
    int v;
    HomeRunPlayerMenu_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_143394);
    Picture_Create(((EditSelectMenu *)arg0)->obj2CD0);
    if (Scene_GetPrevious(Scene_GetManager()) == 0x6C) {
        if (fn_1_502F74(arg0, &((EditSession *)EditSession_Get())->player, &((EditSession *)EditSession_Get())->unk108) != 0) {
            *((u8 *)EditSession_Get() + 1) = 1;
        } else {
            *((u8 *)EditSession_Get() + 1) = 0;
        }
    } else {
        *((u8 *)EditSession_Get() + 1) = v = 0;
        *(u8 *)EditSession_Get() = v;
    }
    v = 0;
    *((u8 *)&((EditSelectMenu *)arg0)->unk2DD0) = v;
    *(((EditSelectMenu *)arg0)->obj2DD1) = v;
    Player_SetSavedNameLetter(&((EditSession *)EditSession_Get())->player, 0, 0xFFFF);
    ((EditSelectMenu *)arg0)->unk2938 = ((EditSession *)EditSession_Get())->unkC;
    ((EditSelectMenu *)arg0)->unk293C = v;
    ((EditSelectMenu *)arg0)->unk2DDC = -1;
    return arg0;
}

extern s32 lbl_1_data_143390;

/* Destroys the choice of a player to edit and notes the team and the player it was on. */
void *EditSelectMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 a;
        u16 b;
        *(void **)arg0 = ((u32 *)lbl_1_data_143394);
        a = ((EditSelectMenu *)arg0)->unk2938;
        ((EditSession *)EditSession_Get())->unkC = a;
        b = Player_GetId(((EditSelectMenu *)arg0)->obj2954);
        ((EditSession *)EditSession_Get())->unk10 = b;
        Picture_Destroy(((EditSelectMenu *)arg0)->obj2CD0, -1);
        HomeRunPlayerMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Entry5024DC {
    u8 data[0xE4];
    Entry5024DC(const Entry5024DC &other);
};

struct VObj5024DC {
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
    virtual Entry5024DC vfE8(s32 type, s32 index);
};
#pragma cplusplus reset

/* Creates the picture of the reset option and finds the original data of the players. */
void EditSelectMenu_BuildReset(u8 *arg0) {
    Pane_SetRoot(((EditSelectMenu *)arg0)->obj2CD0, 0);
    Picture_Load(arg0 + 0x2cd0, FILE_env_player_edit_select, lbl_1_data_143390);
    Screen_AttachNode(arg0 + 0x2cd0, (void *)Screen_GetLayer(arg0, 7));
    ((EditSelectMenu *)arg0)->unk2DE0 = FileData_GetAddress(FILE_game_data, 0x40000020);
    ((EditSelectMenu *)arg0)->unk2DE4 = FileData_GetAddress(FILE_game_data, 0x400416A0);
    ((EditSelectMenu *)arg0)->unk2DE8 = FileData_GetAddress(FILE_game_data, 0x40041060);
}

extern void EditSelectMenu_BuildReset(u8 *arg0);
#pragma cplusplus on
extern "C" void EditSelectMenu_BuildReset(u8 *self);
extern "C" int Player_IsUsed(void *obj);
extern "C" void *Player_Copy(void *, void *);

/* Builds the choice of a player to edit with the cursor on the last one edited. */
extern "C" void EditSelectMenu_Build(u8 *arg0) {
    HomeRunPlayerMenu_Build(arg0);
    EditSelectMenu_BuildReset(arg0);
    if (((EditSession *)EditSession_Get())->unk10 != 0) {
        u8 found[0xE4];
        s32 count;
        s32 i;

        Player_Create(found);
        count = 200;
        if (((EditSelectMenu *)arg0)->unk2938 >= 1 && ((EditSelectMenu *)arg0)->unk2938 <= 30) {
            count = 40;
        }
        for (i = 0; i < count; i++) {
            if (Player_IsUsed(arg0 + 0x2954)) {
                Entry5024DC entry = ((VObj5024DC *)arg0)->vfE8(((EditSelectMenu *)arg0)->unk2938, i);

                Player_Copy(found, &entry);
                Player_Destroy(&entry, -1);
                if (Player_GetId(found) == ((EditSession *)EditSession_Get())->unk10) {
                    ((EditSelectMenu *)arg0)->unk293C = i;
                    break;
                }
            }
        }
        fn_1_33332C(arg0);
        Player_Destroy(found, -1);
    }
}
#pragma cplusplus reset
void Player_SetPoorSetPositionTrait(void *, s8);
void Player_SetPinchPitchingTrait(void *, s8);
void Player_SetHeavyBallTrait(void *, s8);
int Traits_Destroy(int arg0, int arg1);

/* Asks for the files of the choice of a player to edit. */
void EditSelectMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_34A28), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the choice of a player to edit are loaded. */
void EditSelectMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_34A28));
}
#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

/* Puts the thirty clubs in the team bar by league and division, and the pages of free players after them. */
void EditSelectMenu_BuildTeams(u8 *o) {
    s32 Team_GetByListPlace();
    void *TeamPicker_CreateIn(void *, void *, void *);
    s32 i;
    s32 end;
    s32 j;
    ((EditSelectMenu *)o)->unk2C00 = ((void *(*)(void *, void *, s32))TeamPicker_CreateIn)(o, (void *)Screen_GetLayer(o, 3), 7);
    for (i = 1; i <= 30; i++) {
        if (i >= 1 && i <= 14) {
            if (i >= 1 && i <= 5) {
                C780(0, 0);
            } else if (i >= 6 && i <= 10) {
                C780(0, 1);
            } else if (i >= 11 && i <= 14) {
                C780(0, 2);
            }
        } else if (i >= 15 && i <= 30) {
            if (i >= 15 && i <= 19) {
                C780(1, 0);
            } else if (i >= 20 && i <= 25) {
                C780(1, 1);
            } else if (i >= 26 && i <= 30) {
                C780(1, 2);
            }
        }
    }
    end = Roster_CountTeamPlayers(0) / 40 + 0x9C;
    for (j = 0x9C; j <= end; j++) {
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))TeamPicker_Add)(((EditSelectMenu *)o)->unk2C00, j, 1, 2, 2, 0, 0);
    }
}

#pragma cplusplus on
extern "C" {
void *Player_Copy(void *, void *);
u8 fn_1_2B5940(void *);
void PlayerTable_SetMainTable(void *, s32, s32);
void *PlayerTable_GetById(u16);
void Roster_SetTeamTable(void *, s32, s32, s32);
void Roster_SetFreeAgentTable(void *, s32);
s32 Roster_GetTeamSlot(u8, s32);

void Roster_CopySlot(s32 *, const s32 *);
void *MainSavePort_New(void *, s32);
s32 Input_IsAcceptPressed(s32);
int Player_IsUsed(void *obj);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
extern s32 gGameData;
extern s32 gGameDataSize;
}
#define D ((D502830 *)EditSession_Get())

#pragma inline_depth(8)
#pragma dont_inline reset
#pragma dont_inline off
static inline void Set1_502830(u8 v) { D->x1 = v; }

static inline void Set4_502830(s32 v) { D->x4 = v; }

static inline void Set14_502830(u16 v) { D->x14 = v; }

static inline void Set18_502830(u16 v) { D->x18 = v; }

static inline void Set20_502830(s32 v) { D->x20 = v; }

static inline void *objectNow502830(u8 *from) { return PlayerTable_GetById(Roster_GetSlotPlayerId(from)); }

static inline u8 *slot502830(s32 side, s32 n) { return (u8 *)Roster_GetTeamSlot(side, (s16)n); }

static inline void trade502830(S502830 *p, u32 side1) {
    s32 n1;
    u8 *from1;
    void *target1;
    u8 *to1;
    void *source1;
    s32 id2;

                for (n1 = 0; n1 < 0x28; n1++) {
                    PlayerTable_SetMainTable(p->x2de0, 0xb0, 0);
                    Roster_SetTeamTable(p->x2de4, 8, 0x28, 0);
                    Roster_SetFreeAgentTable(p->x2de8, 0xc8);
                    from1 = (u8 *)Roster_GetTeamSlot(side1, (s16)n1);
                    if (Roster_GetSlotPlayerId(from1) != 0) source1 = objectNow502830(from1);
                    else source1 = 0;
                    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xb0, 0);
                    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
                    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xc8);
                    if (source1 != 0) {
                        to1 = slot502830(side1, n1);
                        id2 = Roster_GetSlotPlayerId(to1); target1 = PlayerTable_GetById(id2);
                        if (fn_1_2B5940(source1) == 1 || fn_1_2B5940(target1) == 1) *(u8 *)EditSession_Get() = 1;
                        PackedPlayer_Copy(target1, source1);
                        Roster_CopySlot((s32 *)to1, (const s32 *)from1);
                    }
                }
}
#define V ((V502830 *)p)

/* One frame of the choice of a player to edit: opens the editor with the player, gives a team its original players
   back, or saves on leaving. */
extern "C" void EditSelectMenu_Update(S502830 *p) {
    s32 side;
    if (p->x2ddc < 0) {
        HomeRunPlayerMenu_Update(p);
        if (p->x2dd0 != 0) {
            s16 *r = Layout_GetPlace(FILE_env_player_edit_select, 0x40000064);
            StretchFrame_SetPos(p->x2cb4, r[0], r[1]);
        }
        if (Input_IsAcceptPressed(0) != 0) {
            s32 v = V->m47();
            if ((v == 0x39 || v == 5) && p->x2dd1 != 0) {
                s32 side = (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938;
                trade502830(p, (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938);
                Set1_502830(1);
                HomeRunPlayerMenu_FillGrid(p);
                Screen_SetState(p, 6);
            }
        }
        if (fn_1_1310C(p) == 7) {
            if (V->m47() == 0x1a1) {
                if (*(u8 *)EditSession_Get() == 1) {
                    Screen_SetState(p, 6);
                    p->x2ddc = 0;
                    p->x2dd0 = 1;
                    p->x2dd1 = 1;
                    V->m54();
                } else {
                    V->m46(0x41, 0);
                    p->x2ddc = 0;
                }
            } else if (V->m47() == 0x39) {
                s32 side = (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938;
                if (p->x2dd0 == 0) {
                    if (Player_IsUsed(p->x2954) != 0) {
                        u8 *e;
    void *f;
    s32 id;

                        Player_Copy(D->x24, p->x2954);
                        Player_Copy(D->x108, p->x2954);
                        Player_Copy(D->x2d0, p->x2954);
                        Set20_502830(Player_GetVoiceKey(D->x24));
                        Set14_502830(Player_GetPitchingForm(p->x2954));
                        Set18_502830(Player_GetBattingForm(p->x2954));
                        PlayerTable_SetMainTable(p->x2de0, 0xb0, 0);
                        Roster_SetTeamTable(p->x2de4, 8, 0x28, 0);
                        Roster_SetFreeAgentTable(p->x2de8, 0xc8);
                        id = Player_GetId(p->x2954);
                        f = PlayerTable_GetById(id);
                        e = (u8 *)Roster_GetTeamSlot(side, 0);
                        while (id != Roster_GetSlotPlayerId(e)) e += 8;
                        PlayerTable_SetMainTable(lbl_1_bss_13428, 0xb0, 0);
                        Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
                        Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xc8);
                        Memory_Clear(D->x1ec, 0xe4);
                        Player_UnpackWithRosterEntry(D->x1ec, e, f);
                        {
                            D502830 *g = D;
                            Player_Copy(D->x2d0, g->x1ec);
                        }
                        Set4_502830(0);
                        V->m46(0x6c, 0);
                    } else {
                        Screen_SetState(p, 6);
                    }
                }
            }
        }
    } else if (p->x2ddc == 0) {
        p->x2ddc = 1;
        p->x2cc0 = MainSavePort_New(p, 0);
    } else if (p->x2ddc == 1) {
        if (SavePort_IsBusy(p->x2cc0) == 0) {
            MainSavePort_StartWrite(p->x2cc0, 0xd, (void *)gGameData, gGameDataSize);
            p->x2ddc = 2;
        }
    } else {
        if (SavePort_IsBusy(p->x2cc0) == 0) {
            Screen_SetState(p, 7);
            *(u8 *)EditSession_Get() = 0;
        }
    }
}
#undef D
#undef V
#pragma cplusplus reset

/* Copies one place of the roster of a team. */
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline on
void Roster_CopySlot(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}
typedef struct { s32 a; s32 b; } Sel502D94;
typedef struct {
    u8 pad0[0x2940]; Sel502D94 x2940; u8 pad2948[0x2a40 - 0x2948]; u8 x2a40[0x274]; void *x2cb4; u8 pad2cb8[0x2dd0 - 0x2cb8];
    u8 x2dd0; u8 x2dd1; u8 pad2[2]; Sel502D94 x2dd4;
} S502D94;

/* Moves the cursor through the players and to the reset option at the foot. */
s32 EditSelectMenu_MoveCursor(S502D94 *p) {
    s32 b;
    s32 a;
    u8 *tbl = ((u8 *)lbl_1_rodata_34A28);
    s32 r = 0;

    if (p->x2dd0 != 0) {
        if (Input_IsUpPressed(0) != 0) {
            p->x2dd4.b = p->x2940.b = 10;
            r = HomeRunPlayerMenu_MoveCursor(p);
        }
        if (Input_IsDownPressed(0) != 0) {
            p->x2dd4.b = p->x2940.b = 10;
            r = HomeRunPlayerMenu_MoveCursor(p);
        }
        if (r != 0) {
            Screen_AttachNode(p->x2cb4, p->x2a40);
            ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(p->x2cb4, *(f32 *)(tbl + 0x38), *(f32 *)(tbl + 0x3c));
            p->x2dd0 = 0;
            p->x2dd1 = 0;
        }
    } else {
        a = p->x2940.a;
        b = p->x2940.b;
        p->x2dd4.a = a;
        p->x2dd4.b = b;
        r = HomeRunPlayerMenu_MoveCursor(p);
        if (r != 0) {
            if (Input_IsUpPressed(0) != 0) p->x2dd4.b--;
            else if (Input_IsDownPressed(0) != 0) p->x2dd4.b++;
            if (p->x2dd4.b != p->x2940.b) {
                p->x2dd0 = 1;
                p->x2dd1 = 1;
                Screen_AttachNode(p->x2cb4, (void *)Screen_GetLayer(p, 7));
                ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(p->x2cb4, *(f32 *)(tbl + 0x40), *(f32 *)(tbl + 0x44));
                p->x2940.a = a;
                p->x2940.b = b;
            }
        }
    }
    return r;
}

int Player_IsUsed(void *arg0);
void PlayerCard_SetSideByPosition(void *arg0);
void PlayerCard_SetInputLocked(void *arg0, int arg1);

/* Shows the card of the player under the cursor, or hides it on the reset option. */
void EditSelectMenu_ShowPlayer(void *arg0) {
    HomeRunPlayerMenu_ShowPlayer(arg0);
    if (Player_IsUsed(((EditSelectMenu *)arg0)->obj2954)) {
        PlayerCard_SetSideByPosition(((EditSelectMenu *)arg0)->unk2CB8);
    }
    if (((EditSelectMenu *)arg0)->unk2DD0) {
        PlayerCard_SetVisible(((EditSelectMenu *)arg0)->unk2CB8, 0);
        PlayerCard_SetInputLocked(((EditSelectMenu *)arg0)->unk2CB8, 1);
    }
}

int fn_1_502F74(void *arg0, void *arg1, void *arg2) {
    char sp1C[0x14];
    char sp8[0x14];
    Traits_CopyFromPlayer(sp1C, arg1);
    Traits_CopyFromPlayer(sp8, arg2);
    Traits_Destroy((int)sp8, -1);
    Traits_Destroy((int)sp1C, -1);
    return 0;
}

/* Sets in the special ability editor how the pitcher does with runners in scoring position. */
void EditTraitMenu_ChoosePinchPitching(void *arg0, void *arg1, int arg2) {
    Player_SetPinchPitchingTrait(arg0, arg2 - 1);
}

void Player_SetVersusLeftyBatterTrait(void *, s8);

/* Sets in the special ability editor how the pitcher does against left-handed batters. */
void EditTraitMenu_ChooseVersusLeftyBatter(void *arg0, void *arg1, int arg2) {
    Player_SetVersusLeftyBatterTrait(arg0, arg2 - 1);
}

/* Sets in the special ability editor whether the pitcher does badly with runners on base. */
void EditTraitMenu_ChoosePoorSetPosition(void *arg0, void *arg1, int arg2) {
    Player_SetPoorSetPositionTrait(arg0, arg2 == 0);
}

void Player_SetAfterHitTrait(void *, s8);

/* Sets in the special ability editor how the player pitches after giving up a hit. */
void EditTraitMenu_ChooseAfterHit(void *arg0, void *arg1, int arg2) {
    Player_SetAfterHitTrait(arg0, arg2 - 1);
}

void Player_SetFastballLifeTrait(void *, s8);

/* Sets in the special ability editor how much life the pitcher's fastball has. */
void EditTraitMenu_ChooseFastballLife(void *arg0, void *arg1, int arg2) {
    Player_SetFastballLifeTrait(arg0, arg2 - 1);
}

void Player_SetBreakingSpinTrait(void *, s8);

/* Sets in the special ability editor how much spin the pitcher's breaking balls have. */
void EditTraitMenu_ChooseBreakingSpin(void *arg0, void *arg1, int arg2) {
    Player_SetBreakingSpinTrait(arg0, arg2 - 1);
}

void Player_SetQuickReleaseTrait(void *, s8);

/* Sets in the special ability editor how quick the pitcher delivers with runners on. */
void EditTraitMenu_ChooseQuickRelease(void *arg0, void *arg1, int arg2) {
    Player_SetQuickReleaseTrait(arg0, arg2 - 1);
}

void Player_SetRecoveryTrait(void *, s8);

/* Sets in the special ability editor how fast the pitcher recovers from being tired. */
void EditTraitMenu_ChooseRecovery(void *arg0, void *arg1, int arg2) {
    Player_SetRecoveryTrait(arg0, arg2 - 1);
}

void Player_SetLowPitchTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher controls low pitches well. */
void EditTraitMenu_ChooseLowPitch(void *arg0, void *arg1, int arg2) {
    Player_SetLowPitchTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
void EditTraitMenu_ChooseHeavyBall(void *arg0, void *arg1, int arg2) {
    Player_SetHeavyBallTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetSafePitchTrait(void *, s8);

/* Sets in the special ability editor whether a badly thrown pitch tends to miss the middle or go right there. */
void EditTraitMenu_ChooseSafePitch(void *arg0, void *arg1, int arg2) {
    Player_SetSafePitchTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetPoorCloserTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher does badly when closing out a game. */
void EditTraitMenu_ChoosePoorCloser(void *arg0, void *arg1, int arg2) {
    Player_SetPoorCloserTrait(arg0, arg2 == 0);
}

void Player_SetWildTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher walks many batters. */
void EditTraitMenu_ChooseWild(void *arg0, void *arg1, int arg2) {
    Player_SetWildTrait(arg0, arg2 == 0);
}

void Player_SetStrongFinisherTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher does well in the late innings. */
void EditTraitMenu_ChooseStrongFinisher(void *arg0, void *arg1, int arg2) {
    Player_SetStrongFinisherTrait(arg0, arg2 == 0);
}

void Player_SetSlowStarterTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher is slow at getting going. */
void EditTraitMenu_ChooseSlowStarter(void *arg0, void *arg1, int arg2) {
    Player_SetSlowStarterTrait(arg0, arg2 == 0);
}

void Player_SetDrKTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher does well with two strikes. */
void EditTraitMenu_ChooseDrK(void *arg0, void *arg1, int arg2) {
    Player_SetDrKTrait(arg0, arg2 == 0);
}

void Player_SetPickoffTrait(void *, s8);

/* Sets in the special ability editor whether a pitcher is good at throwing to the bases. */
void EditTraitMenu_ChoosePickoff(void *arg0, void *arg1, int arg2) {
    Player_SetPickoffTrait(arg0, arg2 == 0);
}

void Player_SetSameDeliveryTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher's motion hides what he throws. */
void EditTraitMenu_ChooseSameDelivery(void *arg0, void *arg1, int arg2) {
    Player_SetSameDeliveryTrait(arg0, arg2 == 0);
}

void Player_SetReflexesTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher fields well the balls hit back to him. */
void EditTraitMenu_ChooseReflexes(void *arg0, void *arg1, int arg2) {
    Player_SetReflexesTrait(arg0, arg2 == 0);
}

void Player_SetLuckTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher tends to win or to lose games by luck. */
void EditTraitMenu_ChooseLuck(void *arg0, void *arg1, int arg2) {
    Player_SetLuckTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetShortTemperTrait(void *, s8);

/* Sets in the special ability editor whether the player loses his cool when he is hit. */
void EditTraitMenu_ChooseShortTemper(void *arg0, void *arg1, int arg2) {
    Player_SetShortTemperTrait(arg0, arg2 == 0);
}

void Player_SetBattlerTrait(void *, s8);
void Player_SetPokerFaceTrait(void *, s8);

/* Sets in the special ability editor whether a pitcher is one who does not give in or one who shows no feelings. */
void EditTraitMenu_ChooseComposure(void *arg0, void *arg1, int arg2) {
    Player_SetBattlerTrait(arg0, arg2 == 0);
    Player_SetPokerFaceTrait(arg0, arg2 == 1);
}

void Player_SetIntimidatingPitcherTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher makes batters nervous. */
void EditTraitMenu_ChooseIntimidatingPitcher(void *arg0, void *arg1, int arg2) {
    Player_SetIntimidatingPitcherTrait(arg0, arg2 == 0);
}

void Player_SetInjuryTrait(void *, s8);

/* Sets in the special ability editor how easily the player gets hurt. */
void EditTraitMenu_ChoosePitcherInjury(void *arg0, void *arg1, int arg2) {
    Player_SetInjuryTrait(arg0, arg2 - 1);
}

void Player_SetPitcherConsistencyTrait(void *, s8);

/* Sets in the special ability editor how much the condition changes what the pitcher does. */
void EditTraitMenu_ChoosePitcherConsistency(void *arg0, void *arg1, int arg2) {
    Player_SetPitcherConsistencyTrait(arg0, arg2 - 1);
}

void Player_SetGyroballTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher's ball spins like a gyroscope. */
void EditTraitMenu_ChooseGyroball(void *arg0, void *arg1, int arg2) {
    Player_SetGyroballTrait(arg0, arg2 == 0);
}

void Player_SetNaturalCutTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher's fastball sometimes turns inside or outside. */
void EditTraitMenu_ChooseNaturalCut(void *arg0, void *arg1, int arg2) {
    Player_SetNaturalCutTrait(arg0, arg2 == 0);
}

void Player_SetCarelessTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher relaxes too much against weak batters. */
void EditTraitMenu_ChooseCareless(void *arg0, void *arg1, int arg2) {
    Player_SetCarelessTrait(arg0, arg2 == 0);
}

void Player_SetClutchTrait(void *, s8);

/* Sets in the special ability editor how the batter does with runners in scoring position, in five steps. */
void EditTraitMenu_ChooseClutch(void *arg0, void *arg1, int arg2) {
    Player_SetClutchTrait(arg0, arg2 - 2);
}

void Player_SetVersusLeftyTrait(void *, s8);

/* Sets in the special ability editor how the batter does against left-handed pitchers, in five steps. */
void EditTraitMenu_ChooseVersusLefty(void *arg0, void *arg1, int arg2) {
    Player_SetVersusLeftyTrait(arg0, arg2 - 2);
}

void Player_SetHitForAvgTrait(void *, s8);

/* Sets in the special ability editor whether the player gets many hits. */
void EditTraitMenu_ChooseHitForAvg(void *arg0, void *arg1, int arg2) {
    Player_SetHitForAvgTrait(arg0, arg2 == 0);
}

void Player_SetPowerHitterTrait(void *, s8);

/* Sets in the special ability editor whether the player gets many home runs. */
void EditTraitMenu_ChoosePowerHitter(void *arg0, void *arg1, int arg2) {
    Player_SetPowerHitterTrait(arg0, arg2 == 0);
}

void Player_SetSprayHitterTrait(void *, s8);

/* Sets in the special ability editor whether the player hits well to all fields. */
void EditTraitMenu_ChooseSprayHitter(void *arg0, void *arg1, int arg2) {
    Player_SetSprayHitterTrait(arg0, arg2 == 0);
}

void Player_SetOppositeFieldTrait(void *, s8);

/* Sets in the special ability editor whether the player is good at hitting to the opposite field. */
void EditTraitMenu_ChooseOppositeField(void *arg0, void *arg1, int arg2) {
    Player_SetOppositeFieldTrait(arg0, arg2 == 0);
}

void Player_SetHotHitterTrait(void *, s8);

/* Sets in the special ability editor whether the player heats up with each hit. */
void EditTraitMenu_ChooseHotHitter(void *arg0, void *arg1, int arg2) {
    Player_SetHotHitterTrait(arg0, arg2 == 0);
}

void Player_SetToughOutTrait(void *, s8);

/* Sets in the special ability editor whether the player has excellent bat control. */
void EditTraitMenu_ChooseToughOut(void *arg0, void *arg1, int arg2) {
    Player_SetToughOutTrait(arg0, arg2 == 0);
}

void Player_SetBuntTrait(void *, s8);

/* Sets in the special ability editor how well the player bunts: normal, good or great. */
void EditTraitMenu_ChooseBunt(void *arg0, void *arg1, int arg2) {
    Player_SetBuntTrait(arg0, arg2 + 1);
}

void Player_SetInfieldHitTrait(u8 *, s8);

/* Sets in the special ability editor how fast the player leaves home plate: normal, fast or very fast. */
void EditTraitMenu_ChooseInfieldHit(void *arg0, void *arg1, int arg2) {
    Player_SetInfieldHitTrait(arg0, arg2 + 1);
}

void Player_SetBackToBackTrait(void *, s8);

/* Sets in the special ability editor whether the player hits well after the previous batter got a hit. */
void EditTraitMenu_ChooseBackToBack(void *arg0, void *arg1, int arg2) {
    Player_SetBackToBackTrait(arg0, arg2 == 0);
}

void Player_SetFirstPitchTrait(void *, s8);

/* Sets in the special ability editor whether the player is good against the first pitch. */
void EditTraitMenu_ChooseFirstPitch(void *arg0, void *arg1, int arg2) {
    Player_SetFirstPitchTrait(arg0, arg2 == 0);
}

void Player_SetTableSetterTrait(void *, s8);

/* Sets in the special ability editor whether the player is good at getting on base. */
void EditTraitMenu_ChooseTableSetter(void *arg0, void *arg1, int arg2) {
    Player_SetTableSetterTrait(arg0, arg2 == 0);
}

void Player_SetTwoStrikeWeaknessTrait(void *, s8);

/* Sets in the special ability editor whether the player bats poorly with two strikes. */
void EditTraitMenu_ChooseTwoStrikeWeakness(void *arg0, void *arg1, int arg2) {
    Player_SetTwoStrikeWeaknessTrait(arg0, arg2 == 0);
}

void Player_SetBasesLoadedTrait(void *arg0, u8 arg1);
void Player_SetBarehandTrait(void *arg0, int arg1);
void Player_SetHeadfirstSlideTrait(void *arg0, int arg1);
void Player_SetCatcherTrait(void *, s8);

/* Sets in the special ability editor how the player hits with the bases loaded. */
void EditTraitMenu_ChooseBasesLoaded(void *arg0, void *arg1, int arg2) {
    Player_SetBasesLoadedTrait(arg0, arg2 + 1);
}

void Player_SetWalkOffTrait(void *arg0, u8 arg1);

/* Sets in the special ability editor how the player hits when he can end the game. */
void EditTraitMenu_ChooseWalkOff(void *arg0, void *arg1, int arg2) {
    Player_SetWalkOffTrait(arg0, arg2 + 1);
}

void Player_SetRallyHitterTrait(void *, s8);

/* Sets in the special ability editor whether the player hits well when his team is losing. */
void EditTraitMenu_ChooseRallyHitter(void *arg0, void *arg1, int arg2) {
    Player_SetRallyHitterTrait(arg0, arg2 == 0);
}

void Player_SetPinchHitterTrait(void *, s8);

/* Sets in the special ability editor whether the player is a good pinch hitter. */
void EditTraitMenu_ChoosePinchHitter(void *arg0, void *arg1, int arg2) {
    Player_SetPinchHitterTrait(arg0, arg2 == 0);
}

void Player_SetIntimidatingHitterTrait(void *, s8);

/* Sets in the special ability editor whether the player makes pitchers nervous. */
void EditTraitMenu_ChooseIntimidatingHitter(void *arg0, void *arg1, int arg2) {
    Player_SetIntimidatingHitterTrait(arg0, arg2 == 0);
}

void Player_SetPullHitterTrait_75888(void *, s8);

/* Sets in the special ability editor whether the player often pulls the ball. */
void EditTraitMenu_ChoosePullHitter(void *arg0, void *arg1, int arg2) {
    Player_SetPullHitterTrait_75888(arg0, arg2 == 0);
}

void Player_SetRefinedTrait(void *, s8);

/* Sets in the special ability editor whether the player is a smart hitter with a great swing. */
void EditTraitMenu_ChooseRefined(void *arg0, void *arg1, int arg2) {
    Player_SetRefinedTrait(arg0, arg2 == 0);
}

void Player_SetThrowingTrait(void *, s8);

/* Sets in the special ability editor how accurate the player's throws are. */
void EditTraitMenu_ChooseThrowing(void *arg0, void *arg1, int arg2) {
    Player_SetThrowingTrait(arg0, arg2 - 1);
}

/* Sets in the special ability editor how easily the player gets hurt. */
void EditTraitMenu_ChooseInjury(void *arg0, void *arg1, int arg2) {
    Player_SetInjuryTrait(arg0, arg2 - 1);
}

void Player_SetConsistencyTrait(u8 *, s8);

/* Sets in the special ability editor how much the condition changes what the player does. */
void EditTraitMenu_ChooseConsistency(void *arg0, void *arg1, int arg2) {
    Player_SetConsistencyTrait(arg0, arg2 - 1);
}

void Player_SetStealingTrait(void *, s8);

/* Sets in the special ability editor how good the player is at stealing bases. */
void EditTraitMenu_ChooseStealing(void *arg0, void *arg1, int arg2) {
    Player_SetStealingTrait(arg0, arg2 - 1);
}

void Player_SetBaseRunningTrait(void *, s8);

/* Sets in the special ability editor how good the player is at running the bases. */
void EditTraitMenu_ChooseBaseRunning(void *arg0, void *arg1, int arg2) {
    Player_SetBaseRunningTrait(arg0, arg2 - 1);
}

void Player_SetGoldGloverTrait(void *, s8);

/* Sets in the special ability editor whether the player is a top class fielder. */
void EditTraitMenu_ChooseGoldGlover(void *arg0, void *arg1, int arg2) {
    Player_SetGoldGloverTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor whether the player is good at catching barehanded. */
void EditTraitMenu_ChooseBarehand(void *arg0, void *arg1, int arg2) {
    Player_SetBarehandTrait(arg0, arg2 == 0);
}

void Player_SetSpiderCatchTrait(void *, s8);

/* Sets in the special ability editor whether the player can climb the outfield wall. */
void EditTraitMenu_ChooseSpiderCatch(void *arg0, void *arg1, int arg2) {
    Player_SetSpiderCatchTrait(arg0, arg2 == 0);
}

void Player_SetErrorProneTrait(void *, s8);

/* Sets in the special ability editor whether the player makes errors under pressure. */
void EditTraitMenu_ChooseErrorProne(void *arg0, void *arg1, int arg2) {
    Player_SetErrorProneTrait(arg0, arg2 == 0);
}

void Player_SetLaserBeamTrait(void *, s8);

/* Sets in the special ability editor whether the player throws low and fast from the outfield. */
void EditTraitMenu_ChooseLaserBeam(void *arg0, void *arg1, int arg2) {
    Player_SetLaserBeamTrait(arg0, arg2 == 0);
}

void Player_SetPivotManTrait(void *arg0, int arg1);

/* Sets in the special ability editor whether the player turns double plays easily. */
void EditTraitMenu_ChoosePivotMan(void *arg0, void *arg1, int arg2) {
    Player_SetPivotManTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor whether the player slides headfirst to beat a close play. */
void EditTraitMenu_ChooseHeadfirstSlide(void *arg0, void *arg1, int arg2) {
    if (arg2 < 0) {
        Player_SetHeadfirstSlideTrait(arg0, 0);
    } else {
        Player_SetHeadfirstSlideTrait(arg0, 3);
    }
}

void Player_SetTackleTrait(void *, s8);

/* Sets in the special ability editor whether the player runs into the catcher to score. */
void EditTraitMenu_ChooseTackle(void *arg0, void *arg1, int arg2) {
    Player_SetTackleTrait(arg0, arg2 == 0);
}

void Player_SetBreakupTrait(void *, s8);

/* Sets in the special ability editor whether the player breaks up double plays. */
void EditTraitMenu_ChooseBreakup(void *arg0, void *arg1, int arg2) {
    Player_SetBreakupTrait(arg0, arg2 == 0);
}

void Player_SetTrashTalkTrait(void *, s8);

/* Sets in the special ability editor whether the catcher unsettles hitters with his comments. */
void EditTraitMenu_ChooseTrashTalk(void *arg0, void *arg1, int arg2) {
    Player_SetTrashTalkTrait(arg0, arg2 == 0);
}

void Player_SetBlockerTrait(void *, s8);

/* Sets in the special ability editor whether the catcher protects the plate well. */
void EditTraitMenu_ChooseBlocker(void *arg0, void *arg1, int arg2) {
    Player_SetBlockerTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor how good the player is at handling pitchers as a catcher. */
void EditTraitMenu_ChooseCatcherSkill(void *arg0, void *arg1, int arg2) {
    if (arg2 < 0) {
        Player_SetCatcherTrait(arg0, 1);
    } else {
        Player_SetCatcherTrait(arg0, arg2 + 3);
    }
}

/* Sets in the special ability editor whether the player is a favourite of the fans. */
void EditTraitMenu_ChoosePopular(void *arg0, s32 arg1, s32 arg2) {
    if (Player_GetMainPosition(arg0, arg1) == 1) {
        Player_SetPopularPitcherTrait(arg0, arg2 == 0);
    } else {
        Player_SetPopularBatterTrait(arg0, arg2 == 0);
    }
}

void Player_SetSwingTrait(void *, s8);

/* Sets in the special ability editor whether the player often swings for power or for contact. */
void EditTraitMenu_ChooseSwing(void *arg0, void *arg1, int arg2) {
    Player_SetSwingTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetPatienceTrait(void *, s8);

/* Sets in the special ability editor whether the player swings from the first pitch or waits for his pitch. */
void EditTraitMenu_ChoosePatience(void *arg0, void *arg1, int arg2) {
    Player_SetPatienceTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetStealTacticTrait(void *, s8);

/* Sets in the special ability editor whether the player steals often or seldom. */
void EditTraitMenu_ChooseStealTactic(void *arg0, void *arg1, int arg2) {
    Player_SetStealTacticTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetAggressiveRunningTrait(void *, s8);

/* Sets in the special ability editor whether the player runs the bases aggressively. */
void EditTraitMenu_ChooseAggressiveRunning(void *arg0, void *arg1, int arg2) {
    Player_SetAggressiveRunningTrait(arg0, arg2 == 0);
}

void Player_SetAggressiveFieldingTrait(void *, s8);

/* Sets in the special ability editor whether the player fields aggressively. */
void EditTraitMenu_ChooseAggressiveFielding(void *arg0, void *arg1, int arg2) {
    Player_SetAggressiveFieldingTrait(arg0, arg2 == 0);
}

void Player_SetPitchMixTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher throws mostly fastballs or mostly breaking balls. */
void EditTraitMenu_ChoosePitchMix(void *arg0, void *arg1, int arg2) {
    Player_SetPitchMixTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetQuickTempoTrait(void *, s8);

/* Sets in the special ability editor whether the pitcher works at a quick tempo. */
void EditTraitMenu_ChooseQuickTempo(void *arg0, void *arg1, int arg2) {
    Player_SetQuickTempoTrait(arg0, arg2 == 0);
}

void Player_SetMoodMakerTrait(void *, s8);

/* Sets in the special ability editor whether the player's batting changes the mood of the team. */
void EditTraitMenu_ChooseMoodMaker(void *arg0, void *arg1, int arg2) {
    Player_SetMoodMakerTrait(arg0, arg2 == 0);
}

void Player_SetTeamMoraleTrait(void *, s8);

/* Sets in the special ability editor whether the player lifts or lowers the morale of the team. */
void EditTraitMenu_ChooseTeamMorale(void *arg0, void *arg1, int arg2) {
    Player_SetTeamMoraleTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetBuntTacticTrait(void *, s8);

/* Sets in the special ability editor whether the player bunts to advance runners or never does. */
void EditTraitMenu_ChooseBuntTactic(void *arg0, void *arg1, int arg2) {
    Player_SetBuntTacticTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetDayGameTrait(u8 *, s32);

/* Sets in the special ability editor whether the player is better or worse in day games. */
void EditTraitMenu_ChooseDayGame(void *arg0, void *arg1, int arg2) {
    Player_SetDayGameTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetNightGameTrait(void *, void *);

/* Sets in the special ability editor whether the player is better or worse in night games. */
void EditTraitMenu_ChooseNightGame(void *arg0, void *arg1, int arg2) {
    Player_SetNightGameTrait(arg0, (void *)(arg2 == 0 ? 1 : -(arg2 == 1)));
}

void Player_SetRainTrait(void *, void *);

/* Sets in the special ability editor whether the player is better or worse in the rain. */
void EditTraitMenu_ChooseRain(void *arg0, void *arg1, int arg2) {
    Player_SetRainTrait(arg0, (void *)(arg2 == 0 ? 1 : -(arg2 == 1)));
}

void Player_SetGoodEyeTrait(void *arg0, int arg1);

/* Sets in the special ability editor whether the player tells balls from strikes well. */
void EditTraitMenu_ChooseGoodEye(void *arg0, void *arg1, int arg2) {
    Player_SetGoodEyeTrait(arg0, arg2 == 0);
}

/* Tells the special ability editor how the pitcher does with runners in scoring position. */
s32 EditTraitMenu_GetPinchPitchingChoice(void *arg0) {
    return Player_GetPinchPitchingTrait(arg0) + 1;
}

s8 Player_GetVersusLeftyBatterTrait(void *arg0);

/* Tells the special ability editor how the pitcher does against left-handed batters. */
s32 EditTraitMenu_GetVersusLeftyBatterChoice(void *arg0) {
    return Player_GetVersusLeftyBatterTrait(arg0) + 1;
}

/* Tells the special ability editor whether the pitcher does badly with runners on base. */
s32 EditTraitMenu_GetPoorSetPositionChoice(void *arg0) {
    return -!Player_HasPoorSetPositionTrait(arg0);
}

s8 Player_GetAfterHitTrait(void *arg0);

/* Tells the special ability editor how the player pitches after giving up a hit. */
s32 EditTraitMenu_GetAfterHitChoice(void *arg0) {
    return Player_GetAfterHitTrait(arg0) + 1;
}

/* Tells the special ability editor how much life the pitcher's fastball has. */
s32 EditTraitMenu_GetFastballLifeChoice(void *arg0) {
    return Player_GetFastballLifeTrait(arg0) + 1;
}

/* Tells the special ability editor how much spin the pitcher's breaking balls have. */
s32 EditTraitMenu_GetBreakingSpinChoice(void *arg0) {
    return Player_GetBreakingSpinTrait(arg0) + 1;
}

s8 Player_GetQuickReleaseTrait(void *arg0);

/* Tells the special ability editor how quick the pitcher delivers with runners on. */
s32 EditTraitMenu_GetQuickReleaseChoice(void *arg0) {
    return Player_GetQuickReleaseTrait(arg0) + 1;
}

s8 Player_GetRecoveryTrait(void *arg0);

/* Tells the special ability editor how fast the pitcher recovers from being tired. */
s32 EditTraitMenu_GetRecoveryChoice(void *arg0) {
    return Player_GetRecoveryTrait(arg0) + 1;
}

s8 Player_HasLowPitchTrait(void *arg0);

/* Tells the special ability editor whether the pitcher controls low pitches well. */
s32 EditTraitMenu_GetLowPitchChoice(void *arg0) {
    return -!Player_HasLowPitchTrait(arg0);
}

/* Tells the special ability editor whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
s32 EditTraitMenu_GetHeavyBallChoice(void *arg0) {
    s8 r = Player_GetHeavyBallTrait(arg0);
    if (r > 0) {
        return 0;
    } else if (r < 0) {
        return 1;
    }
    return -1;
}

s8 Player_GetSafePitchTrait(void *arg0);

/* Tells the special ability editor whether a badly thrown pitch tends to miss the middle or go right there. */
s32 EditTraitMenu_GetSafePitchChoice(void *arg0) {
    s8 r = Player_GetSafePitchTrait(arg0);
    if (r > 0) {
        return 0;
    } else if (r < 0) {
        return 1;
    }
    return -1;
}

s8 Player_HasPoorCloserTrait(void *arg0);

/* Tells the special ability editor whether the pitcher does badly when closing out a game. */
s32 EditTraitMenu_GetPoorCloserChoice(void *arg0) {
    return -!Player_HasPoorCloserTrait(arg0);
}

s8 Player_HasWildTrait(void *arg0);

/* Tells the special ability editor whether the pitcher walks many batters. */
s32 EditTraitMenu_GetWildChoice(void *arg0) {
    return -!Player_HasWildTrait(arg0);
}

s8 Player_HasStrongFinisherTrait(void *arg0);

/* Tells the special ability editor whether the pitcher does well in the late innings. */
s32 EditTraitMenu_GetStrongFinisherChoice(void *arg0) {
    return -!Player_HasStrongFinisherTrait(arg0);
}

s8 Player_HasSlowStarterTrait(void *arg0);

/* Tells the special ability editor whether the pitcher is slow at getting going. */
s32 EditTraitMenu_GetSlowStarterChoice(void *arg0) {
    return -!Player_HasSlowStarterTrait(arg0);
}

s8 Player_HasDrKTrait(void *arg0);

/* Tells the special ability editor whether the pitcher does well with two strikes. */
s32 EditTraitMenu_GetDrKChoice(void *arg0) {
    return -!Player_HasDrKTrait(arg0);
}

s8 Player_HasPickoffTrait(void *arg0);

/* Tells the special ability editor whether a pitcher is good at throwing to the bases. */
s32 EditTraitMenu_GetPickoffChoice(void *arg0) {
    return -!Player_HasPickoffTrait(arg0);
}

s8 Player_HasSameDeliveryTrait(void *arg0);

/* Tells the special ability editor whether the pitcher's motion hides what he throws. */
s32 EditTraitMenu_GetSameDeliveryChoice(void *arg0) {
    return -!Player_HasSameDeliveryTrait(arg0);
}

s8 Player_HasReflexesTrait(void *arg0);

/* Tells the special ability editor whether the pitcher fields well the balls hit back to him. */
s32 EditTraitMenu_GetReflexesChoice(void *arg0) {
    return -!Player_HasReflexesTrait(arg0);
}

s8 Player_GetLuckTrait(void *arg0);

/* Tells the special ability editor whether the pitcher tends to win or to lose games by luck. */
s32 EditTraitMenu_GetLuckChoice(void *arg0) {
    s8 r = Player_GetLuckTrait(arg0);
    if (r > 0) {
        return 0;
    } else if (r < 0) {
        return 1;
    }
    return -1;
}

s8 Player_HasShortTemperTrait(void *arg0);

/* Tells the special ability editor whether the player loses his cool when he is hit. */
s32 EditTraitMenu_GetShortTemperChoice(void *arg0) {
    return -!Player_HasShortTemperTrait(arg0);
}

/* Tells the special ability editor whether a pitcher is one who does not give in or one who shows no feelings. */
s32 EditTraitMenu_GetComposureChoice(void *arg0) {
    if (Player_HasBattlerTrait(arg0) != 0) {
        return 0;
    }
    if (Player_HasPokerFaceTrait(arg0) != 0) {
        return 1;
    }
    return -1;
}

s8 Player_HasIntimidatingPitcherTrait(void *arg0);

/* Tells the special ability editor whether the pitcher makes batters nervous. */
s32 EditTraitMenu_GetIntimidatingPitcherChoice(void *arg0) {
    return -!Player_HasIntimidatingPitcherTrait(arg0);
}

/* Tells the special ability editor how easily the player gets hurt. */
s32 EditTraitMenu_GetPitcherInjuryChoice(void *arg0) {
    return Player_GetInjuryTrait(arg0) + 1;
}

s8 Player_GetPitcherConsistencyTrait(void *arg0);

/* Tells the special ability editor how much the condition changes what the pitcher does. */
s32 EditTraitMenu_GetPitcherConsistencyChoice(void *arg0) {
    return Player_GetPitcherConsistencyTrait(arg0) + 1;
}

s8 Player_HasGyroballTrait(void *arg0);

/* Tells the special ability editor whether the pitcher's ball spins like a gyroscope. */
s32 EditTraitMenu_GetGyroballChoice(void *arg0) {
    return -!Player_HasGyroballTrait(arg0);
}

s8 Player_HasNaturalCutTrait(void *arg0);

/* Tells the special ability editor whether the pitcher's fastball sometimes turns inside or outside. */
s32 EditTraitMenu_GetNaturalCutChoice(void *arg0) {
    return -!Player_HasNaturalCutTrait(arg0);
}

s8 Player_HasCarelessTrait(void *arg0);

/* Tells the special ability editor whether the pitcher relaxes too much against weak batters. */
s32 EditTraitMenu_GetCarelessChoice(void *arg0) {
    return -!Player_HasCarelessTrait(arg0);
}

extern void *EditTraitMenu_Create(void *);
extern s8 Player_GetClutchTrait(void *arg0);

/* Tells the special ability editor how the batter does with runners in scoring position, in five steps. */
s32 EditTraitMenu_GetClutchChoice(void *arg0) {
    return Player_GetClutchTrait(arg0) + 2;
}

extern s8 Player_GetVersusLeftyTrait(void *arg0);

/* Tells the special ability editor how the batter does against left-handed pitchers, in five steps. */
s32 EditTraitMenu_GetVersusLeftyChoice(void *arg0) {
    return Player_GetVersusLeftyTrait(arg0) + 2;
}

/* Tells the special ability editor whether the player gets many hits. */
s32 EditTraitMenu_GetHitForAvgChoice(void *arg0) {
    return -!Player_HasHitForAvgTrait(arg0);
}

/* Tells the special ability editor whether the player gets many home runs. */
s32 EditTraitMenu_GetPowerHitterChoice(void *arg0) {
    return -!Player_HasPowerHitterTrait(arg0);
}

/* Tells the special ability editor whether the player hits well to all fields. */
s32 EditTraitMenu_GetSprayHitterChoice(void *arg0) {
    return -!Player_HasSprayHitterTrait(arg0);
}

/* Tells the special ability editor whether the player is good at hitting to the opposite field. */
s32 EditTraitMenu_GetOppositeFieldChoice(void *arg0) {
    return -!Player_HasOppositeFieldTrait(arg0);
}

/* Tells the special ability editor whether the player heats up with each hit. */
s32 EditTraitMenu_GetHotHitterChoice(void *arg0) {
    return -!Player_HasHotHitterTrait(arg0);
}

/* Tells the special ability editor whether the player has excellent bat control. */
s32 EditTraitMenu_GetToughOutChoice(void *arg0) {
    return -!Player_HasToughOutTrait(arg0);
}

/* Tells the special ability editor how well the player bunts: normal, good or great. */
s32 EditTraitMenu_GetBuntChoice(void *arg0) {
    return Player_GetBuntTrait(arg0) - 1;
}

/* Tells the special ability editor how fast the player leaves home plate: normal, fast or very fast. */
s32 EditTraitMenu_GetInfieldHitChoice(void *arg0) {
    return Player_GetInfieldHitTrait(arg0) - 1;
}

/* Tells the special ability editor whether the player hits well after the previous batter got a hit. */
s32 EditTraitMenu_GetBackToBackChoice(void *arg0) {
    return -!Player_HasBackToBackTrait(arg0);
}

/* Tells the special ability editor whether the player is good against the first pitch. */
s32 EditTraitMenu_GetFirstPitchChoice(void *arg0) {
    return -!Player_HasFirstPitchTrait(arg0);
}

/* Tells the special ability editor whether the player is good at getting on base. */
s32 EditTraitMenu_GetTableSetterChoice(void *arg0) {
    return -!Player_HasTableSetterTrait(arg0);
}

/* Tells the special ability editor whether the player bats poorly with two strikes. */
s32 EditTraitMenu_GetTwoStrikeWeaknessChoice(void *arg0) {
    return -!Player_HasTwoStrikeWeaknessTrait(arg0);
}

/* Tells the special ability editor how the player hits with the bases loaded. */
s32 EditTraitMenu_GetBasesLoadedChoice(void *arg0) {
    return Player_GetBasesLoadedTrait(arg0) - 1;
}

/* Tells the special ability editor how the player hits when he can end the game. */
s32 EditTraitMenu_GetWalkOffChoice(void *arg0) {
    return Player_GetWalkOffTrait(arg0) - 1;
}

/* Tells the special ability editor whether the player hits well when his team is losing. */
s32 EditTraitMenu_GetRallyHitterChoice(void *arg0) {
    return -!Player_HasRallyHitterTrait(arg0);
}

/* Tells the special ability editor whether the player is a good pinch hitter. */
s32 EditTraitMenu_GetPinchHitterChoice(void *arg0) {
    return -!Player_HasPinchHitterTrait(arg0);
}

s8 Player_HasIntimidatingHitterTrait(void *arg0);

/* Tells the special ability editor whether the player makes pitchers nervous. */
s32 EditTraitMenu_GetIntimidatingHitterChoice(void *arg0) {
    return -!Player_HasIntimidatingHitterTrait(arg0);
}

/* Tells the special ability editor whether the player often pulls the ball. */
s32 EditTraitMenu_GetPullHitterChoice(void *arg0) {
    return -!EditTraitMenu_HasPullHitter(arg0);
}

extern s32 Traits_HasPullHitter(void *);

#include "game/edit/edit_trait_menu_data.h"
/* Tells whether the player often pulls the ball. */
s8 EditTraitMenu_HasPullHitter(void *arg0) {
    return Traits_HasPullHitter(((EditTraitMenu *)arg0)->obj7C);
}

/* Tells the special ability editor whether the player is a smart hitter with a great swing. */
s32 EditTraitMenu_GetRefinedChoice(void *arg0) {
    return -!Player_HasRefinedTrait(arg0);
}

s8 Player_GetThrowingTrait(void *arg0);

/* Tells the special ability editor how accurate the player's throws are. */
s32 EditTraitMenu_GetThrowingChoice(void *arg0) {
    return Player_GetThrowingTrait(arg0) + 1;
}

/* Tells the special ability editor how easily the player gets hurt. */
s32 EditTraitMenu_GetInjuryChoice(void *arg0) {
    return Player_GetInjuryTrait(arg0) + 1;
}

s8 Player_GetConsistencyTrait(void *arg0);

/* Tells the special ability editor how much the condition changes what the player does. */
s32 EditTraitMenu_GetConsistencyChoice(void *arg0) {
    return Player_GetConsistencyTrait(arg0) + 1;
}

s8 Player_GetStealingTrait(void *arg0);

/* Tells the special ability editor how good the player is at stealing bases. */
s32 EditTraitMenu_GetStealingChoice(void *arg0) {
    return Player_GetStealingTrait(arg0) + 1;
}

s8 Player_GetBaseRunningTrait(void *arg0);

/* Tells the special ability editor how good the player is at running the bases. */
s32 EditTraitMenu_GetBaseRunningChoice(void *arg0) {
    return Player_GetBaseRunningTrait(arg0) + 1;
}

s8 Player_HasGoldGloverTrait(void *arg0);

/* Tells the special ability editor whether the player is a top class fielder. */
s32 EditTraitMenu_GetGoldGloverChoice(void *arg0) {
    return -!Player_HasGoldGloverTrait(arg0);
}

extern int Player_HasBarehandTrait(void *);

/* Tells the special ability editor whether the player is good at catching barehanded. */
s32 EditTraitMenu_GetBarehandChoice(void *arg0) {
    return -!Player_HasBarehandTrait(arg0);
}

s8 Player_HasSpiderCatchTrait(void *arg0);

/* Tells the special ability editor whether the player can climb the outfield wall. */
s32 EditTraitMenu_GetSpiderCatchChoice(void *arg0) {
    return -!Player_HasSpiderCatchTrait(arg0);
}

s8 Player_HasErrorProneTrait(void *arg0);

/* Tells the special ability editor whether the player makes errors under pressure. */
s32 EditTraitMenu_GetErrorProneChoice(void *arg0) {
    return -!Player_HasErrorProneTrait(arg0);
}

s8 Player_HasLaserBeamTrait(void *arg0);

/* Tells the special ability editor whether the player throws low and fast from the outfield. */
s32 EditTraitMenu_GetLaserBeamChoice(void *arg0) {
    return -!Player_HasLaserBeamTrait(arg0);
}

extern int Player_HasPivotManTrait(void *);

/* Tells the special ability editor whether the player turns double plays easily. */
s32 EditTraitMenu_GetPivotManChoice(void *arg0) {
    return -!Player_HasPivotManTrait(arg0);
}

/* Tells the special ability editor whether the player slides headfirst to beat a close play. */
int EditTraitMenu_GetHeadfirstSlideChoice(void *arg0) {
    return -(Player_HasHeadfirstSlideTrait(arg0) == 0);
}

s8 Player_HasTackleTrait(void *arg0);

/* Tells the special ability editor whether the player runs into the catcher to score. */
s32 EditTraitMenu_GetTackleChoice(void *arg0) {
    return -!Player_HasTackleTrait(arg0);
}

s8 Player_HasBreakupTrait(void *arg0);

/* Tells the special ability editor whether the player breaks up double plays. */
s32 EditTraitMenu_GetBreakupChoice(void *arg0) {
    return -!Player_HasBreakupTrait(arg0);
}

s8 Player_HasTrashTalkTrait(void *arg0);

/* Tells the special ability editor whether the catcher unsettles hitters with his comments. */
s32 EditTraitMenu_GetTrashTalkChoice(void *arg0) {
    return -!Player_HasTrashTalkTrait(arg0);
}

s8 Player_HasBlockerTrait(void *arg0);

/* Tells the special ability editor whether the catcher protects the plate well. */
s32 EditTraitMenu_GetBlockerChoice(void *arg0) {
    return -!Player_HasBlockerTrait(arg0);
}

/* Tells the special ability editor how good the player is at handling pitchers as a catcher. */
int EditTraitMenu_GetCatcherSkillChoice(void *arg0) {
    u32 x = Player_GetCatcherTrait(arg0);
    return x >= 3 ? (int)(x - 3) : -1;
}

/* Tells the special ability editor whether the player is a favourite of the fans. */
int EditTraitMenu_GetPopularChoice(void *arg0, s32 arg1) {
    if (Player_GetMainPosition(arg0, arg1) == 1) {
        return -!Player_HasPopularPitcherTrait(arg0);
    }
    return -!Player_HasPopularBatterTrait(arg0);
}

s8 Player_GetSwingTrait(void *arg0);

/* Tells the special ability editor whether the player often swings for power or for contact. */
int EditTraitMenu_GetSwingChoice(void *arg0) {
    s8 x = Player_GetSwingTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_GetPatienceTrait(void *arg0);

/* Tells the special ability editor whether the player swings from the first pitch or waits for his pitch. */
int EditTraitMenu_GetPatienceChoice(void *arg0) {
    s8 x = Player_GetPatienceTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_GetStealTacticTrait(void *arg0);

/* Tells the special ability editor whether the player steals often or seldom. */
int EditTraitMenu_GetStealTacticChoice(void *arg0) {
    s8 x = Player_GetStealTacticTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_HasAggressiveRunningTrait(void *arg0);

/* Tells the special ability editor whether the player runs the bases aggressively. */
s32 EditTraitMenu_GetAggressiveRunningChoice(void *arg0) {
    return -!Player_HasAggressiveRunningTrait(arg0);
}

s8 Player_HasAggressiveFieldingTrait(void *arg0);

/* Tells the special ability editor whether the player fields aggressively. */
s32 EditTraitMenu_GetAggressiveFieldingChoice(void *arg0) {
    return -!Player_HasAggressiveFieldingTrait(arg0);
}

s8 Player_GetPitchMixTrait(void *arg0);

/* Tells the special ability editor whether the pitcher throws mostly fastballs or mostly breaking balls. */
int EditTraitMenu_GetPitchMixChoice(void *arg0) {
    s8 x = Player_GetPitchMixTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_HasQuickTempoTrait(void *arg0);

/* Tells the special ability editor whether the pitcher works at a quick tempo. */
s32 EditTraitMenu_GetQuickTempoChoice(void *arg0) {
    return -!Player_HasQuickTempoTrait(arg0);
}

s8 Player_HasMoodMakerTrait(void *arg0);

/* Tells the special ability editor whether the player's batting changes the mood of the team. */
s32 EditTraitMenu_GetMoodMakerChoice(void *arg0) {
    return -!Player_HasMoodMakerTrait(arg0);
}

s8 Player_GetTeamMoraleTrait(void *arg0);

/* Tells the special ability editor whether the player lifts or lowers the morale of the team. */
int EditTraitMenu_GetTeamMoraleChoice(void *arg0) {
    s8 x = Player_GetTeamMoraleTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_GetBuntTacticTrait(void *arg0);

/* Tells the special ability editor whether the player bunts to advance runners or never does. */
int EditTraitMenu_GetBuntTacticChoice(void *arg0) {
    s8 x = Player_GetBuntTacticTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

/* Tells the special ability editor whether the player is better or worse in day games. */
int EditTraitMenu_GetDayGameChoice(void *arg0) {
    s32 x = Player_GetDayGameTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

extern s32 Player_GetNightGameTrait(void *arg0);

/* Tells the special ability editor whether the player is better or worse in night games. */
int EditTraitMenu_GetNightGameChoice(void *arg0) {
    s32 x = Player_GetNightGameTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

extern s32 Player_GetRainTrait(void *arg0);

/* Tells the special ability editor whether the player is better or worse in the rain. */
int EditTraitMenu_GetRainChoice(void *arg0) {
    s32 x = Player_GetRainTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

extern int Player_HasGoodEyeTrait(void *);

/* Tells the special ability editor whether the player tells balls from strikes well. */
s32 EditTraitMenu_GetGoodEyeChoice(void *arg0) {
    return -!Player_HasGoodEyeTrait(arg0);
}

/* Creates the screen that changes the special abilities of a player. */
void *EditTraitMenu_New(void *arg0) {
    void *p = Memory_New(0x5500);
    if (p != 0) {
        p = EditTraitMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the special ability editor. */
void *EditTraitMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    ((EditTraitMenu *)arg0)->vtable = lbl_1_data_143678;
    __construct_array(((EditTraitMenu *)arg0)->obj2940, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(((EditTraitMenu *)arg0)->obj2B40, Picture_Create, Picture_Destroy, 0x100, 0x18);
    __construct_array(((EditTraitMenu *)arg0)->obj4340, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(((EditTraitMenu *)arg0)->obj4840, Picture_Create, Picture_Destroy, 0x100, 0xB);
    Player_Create(((EditTraitMenu *)arg0)->obj53E4);
    return arg0;
}

#pragma cplusplus on
struct Cls5046FC {
    void *vt;
    u8 pad0[0x5340 - 4];
    VObj502128 *cursor;
    VObj502128 *unk5344;
    VObj502128 *unk5348;
    VObj502128 *unk534C;
    VObj502128 *unk5350;
    VObj502128 *row[25];
    VObj502128 *choice[9];
    VObj502128 *choicePicture;
    VObj502128 *help;
};

/* Destroys the special ability editor. */
#pragma dont_inline reset
#pragma dont_inline off
#pragma opt_common_subs off
#pragma optimize_for_size on
extern "C" void *EditTraitMenu_Destroy(Cls5046FC *self, s32 arg1) {
    s32 off;
    s32 i;
    if (self != 0) {
        self->vt = lbl_1_data_143678;
        SafeDelete502128(self->choicePicture);
        SafeDelete502128(self->help);
        for (i = 0, off = 0; i < 25; i++, off += 4) {
            SafeDelete502128(*(VObj502128 * *)(((EditTraitMenu *)self)->obj5354 + off));
        }
        for (s32 j = 0, joff = 0; j < 9; j++, joff += 4) {
            SafeDelete502128(*(VObj502128 * *)(((EditTraitMenu *)self)->obj53B8 + joff));
        }
        SafeDelete502128(self->unk534C);
        SafeDelete502128(self->unk5350);
        SafeDelete502128(self->unk5344);
        SafeDelete502128(self->unk5348);
        SafeDelete502128(self->cursor);
        Player_Destroy(((EditTraitMenu *)self)->obj53E4, -1);
        __destroy_arr(((EditTraitMenu *)self)->obj4840, (void *)Picture_Destroy, 0x100, 11);
        __destroy_arr(((EditTraitMenu *)self)->obj4340, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(((EditTraitMenu *)self)->obj2B40, (void *)Picture_Destroy, 0x100, 24);
        __destroy_arr(((EditTraitMenu *)self)->obj2940, (void *)Picture_Destroy, 0x100, 2);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);

s32 lbl_1_data_143390 = 0x4000019c;

void *lbl_1_data_143394[59] = {
    0, 0, (void *)EditSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)fn_1_331350, (void *)EditSelectMenu_AreFilesReady, (void *)EditSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)EditSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)EditSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)HomeRunPlayerMenu_SlideTeam, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)HomeRunPlayerMenu_ShowCursor,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_332670, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_331920, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)EditSelectMenu_MoveCursor,
    (void *)EditSelectMenu_ShowPlayer, (void *)EditSelectMenu_BuildTeams, (void *)HomeRunPlayerMenu_ReadPlayer
};

#pragma force_active on
/* four numbers that no code left in the file reads */
const f32 lbl_1_rodata_34A60[4] = { 98.0f, 28.0f, 65.0f, 45.0f };
#pragma use_lmw_stmw reset
#pragma force_active reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma optimize_for_size reset
