/* PlayerRankingsMenu and PresetPlayerRankingsMenu. Code from 0x556A7C to 0x5583C0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/roster/player_ranking.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/player_stat_records.h"
#include "game/season/ui/player_ranking_list.h"
#include "game/season/ui/season_message_panel.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/grid_scroll_list.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/task.h"
#include "game/season/ui/team_player_info_list.h"

/* Player Rankings Menu: 0x4750 bytes. */
typedef struct PlayerRankingsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ u8 obj2BB0[0x6C];
    /* 2C1C */ u8 obj2C1C[0x1ADC];
    /* 46F8 */ s32 unk46F8;
    /* 46FC */ u8 unk46FC;
    /* 46FD */ u8 unk46FD;
    /* 46FE */ u8 unk46FE;
    /* 46FF */ u8 unk46FF;
    /* 4700 */ u8 unk4700;
    /* 4701 */ u8 pad4701[0x3];
    /* 4704 */ s32 rankingMode;
    /* 4708 */ s32 unk4708;
    /* 470C */ u8 pad470C[0x18];
    /* 4724 */ void *unk4724;
    /* 4728 */ void *seasonMessagePanel;
    /* 472C */ void *unk472C;
    /* 4730 */ void *unk4730;
    /* 4734 */ u8 pad4734[0x8];
    /* 473C */ void *unk473C;
    /* 4740 */ u8 pad4740[0x10];
} PlayerRankingsMenu;
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
#pragma cplusplus on
class V557C4CB { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(void *);
};
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);
#pragma cplusplus reset
extern void CursorFrame_SetStill(void *, s32);

extern void *lbl_1_data_1476B4[];
extern u32 lbl_1_data_1476B0;
#pragma cplusplus on
struct VObj557588 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
};
#pragma cplusplus reset
extern s32 ScrollListBase_GetIndex(void);

void SeasonScreen_Build(void *);

extern void *ListCursor_Destroy(void *, s32);
extern void *ListCursor_Create(void *);
void *memset(void *, int, unsigned long);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern void PlayerRankingsMenu_SwitchRankingCategory(void *, s32);
extern void PlayerRankingsMenu_FillRankedPlayers(void *);
extern void PlayerRankingsMenu_SetRankingFocus(void *, s32);
extern void PlayerRankingsMenu_ApplyTeamSelection(void *, s32);
#pragma cplusplus on
struct V557B48 {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual s32 vfF4(s32);
    virtual void vfF8();
};
#pragma cplusplus reset
extern s32 SeasonMessagePanel_IsMoving(void *);
extern void PlayerRankingsMenu_SetStep(void *, s32);

void fn_1_14348(void *);

void SeasonScreen_Refresh(void *);

void fn_1_17308(void *);

void SeasonScreen_RequestExtraFile(void *, s32);

#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
void *SeasonMessagePanel_SetMessageText(void *, void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

typedef struct { s32 w[6]; } Unk24_557D30;
typedef struct { s32 w[4]; } Unk16_5582B8;
extern void PlayerRankingsMenu_RefreshTabStatistics(void *, s32);
extern void *PresetPlayerRankingsMenu_Create(void *);
void PlayerRankingsMenu_SetRankingMode(PlayerRankingsMenu *, s32 arg1);

extern void SeasonScreen_Init(void *);

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed();
extern "C" void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" {
s32 Input_IsDeletePressed(s32);  
s32 Input_IsDataPressed(void *);  s32 Input_IsHelpPressed(); void SeasonScreen_OpenHelpOverlay(void *);
s32 Input_IsAcceptPressed(s32);  
s32 Input_IsCancelPressed(s32); 
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset

void *PlayerRankingsMenu_Create(void *, s32, s32);
extern void *lbl_1_data_147520[];

s32 tabTex556[4] = { 0x4000041C, 0x400003D4, 0x40000464, 0x400004D8 };
static s32 tabPos556[3] = { 0x40000078, 0x4000007C, 0x40000080 };
static s32 listPos556 = 0x40000060;
typedef struct Screen556 {
    u8 pad0[0x2BA4];
    s32 state;
    s32 teamKind;
    s32 helpKind;
    u8 pad2BB0[0x6C];
    u8 players[0x1AF0];
    void *tab[3];
    void *tabCover[3];
    void *team;
    void *help;
    void *message;
    void *list[3];
    void *marker[3];
} Screen556;
void PlayerRankingsMenu_BuildRankingTab(Screen556 *, s32, s32, s32 *, s32);
/* Opens the player rankings screen. */
void PlayerRankingsMenu_New(s32 arg0) {
    void *p = Memory_New(0x4750);
    void *q = p ? PlayerRankingsMenu_Create(p, 0, 0) : p;
    if (q != 0) {
        Task_Start(q, (void *)arg0, -1);
    }
}

/* Prepares the player rankings display. */
void *PlayerRankingsMenu_Create(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = arg0;
    SeasonScreen_Create(arg0);
    ((PlayerRankingsMenu *)arg0)->vtable = ((u8 *)lbl_1_data_147520);
    ((PlayerRankingsMenu *)self)->unk2BA4 = -1;
    ((PlayerRankingsMenu *)self)->unk2BA8 = arg1;
    ((PlayerRankingsMenu *)self)->unk2BAC = arg2;
    ListCursor_Create(((PlayerRankingsMenu *)self)->obj2BB0);
    PlayerRanking_Create(((PlayerRankingsMenu *)self)->obj2C1C);
    ((PlayerRankingsMenu *)self)->unk46F8 = 1;
    self[0x46FC] = 1;
    self[0x46FD] = 0;
    self[0x46FE] = 0;
    self[0x46FF] = 0;
    ((PlayerRankingsMenu *)self)->unk4708 = -1;
    *(s32 *)((u8 *)&((PlayerRankingsMenu *)self)->unk4724) = 0;
    *(s32 *)((u8 *)&((PlayerRankingsMenu *)self)->seasonMessagePanel) = 0;
    *(s32 *)((u8 *)&((PlayerRankingsMenu *)self)->unk472C) = 0;
    memset(&self[0x470C], 0, 0xC);
    memset(&self[0x4718], 0, 0xC);
    memset(&self[0x470C], 0, 0xC);
    return arg0;
}

/* Cleans up the player rankings display. */
void *PlayerRankingsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(((PlayerRankingsMenu *)arg0)->obj2C1C, -1);
        ListCursor_Destroy(((PlayerRankingsMenu *)arg0)->obj2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the player rankings display. */
extern "C" void PlayerRankingsMenu_Release(PlayerRankingsMenu *self) {
    u8 *q;
    s32 i;
    VDel5557D4 *p;
    fn_1_E4D1C((u8 *)self);
    q = ((u8 *)self);
    for (i = 0; i < 3; i++) {
        p = *(VDel5557D4 **)(q + 0x470C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x470C) = 0;
        }
        p = *(VDel5557D4 **)(q + 0x4718);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x4718) = 0;
        }
        p = *(VDel5557D4 **)(q + 0x473C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x473C) = 0;
        }
        q += 4;
    }
    p = ((VDel5557D4 *)((PlayerRankingsMenu *)self)->seasonMessagePanel);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        self->seasonMessagePanel = 0;
    }
    p = ((VDel5557D4 *)((PlayerRankingsMenu *)self)->unk472C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        self->unk472C = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the player rankings display. */
extern "C" void PlayerRankingsMenu_StartEnter(PlayerRankingsMenu *self) {
    fn_1_14348(self);
    ((VObj55AE30 **)((u8 *)&((PlayerRankingsMenu *)self)->unk473C))[self->unk46F8]->vf10(0);
}

/* Refreshes the player rankings display. */
extern "C" void PlayerRankingsMenu_Refresh(PlayerRankingsMenu *self) {
    SeasonScreen_Refresh(self);
    ((VObj55AE30 **)((u8 *)&((PlayerRankingsMenu *)self)->unk473C))[self->unk46F8]->vf10(1);
}

/* Starts leaving the player rankings display. */
extern "C" void PlayerRankingsMenu_StartLeave(PlayerRankingsMenu *self) {
    fn_1_17308(self);
    ((VObj55AE30 **)((u8 *)&((PlayerRankingsMenu *)self)->unk473C))[self->unk46F8]->vf10(0);
}

#pragma cplusplus reset

extern const s32 lbl_1_rodata_378A0[];
/* Loads the resources for the player rankings screen. */
void PlayerRankingsMenu_RequestFiles(PlayerRankingsMenu *self) {
    fn_1_230268(self);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_378A0), 1);
    if (self->unk2BAC == 0) {
        SeasonScreen_RequestExtraFile(self, 3);
    }
}

void PlayerRankingsMenu_BuildRankingControls(void *);
/* Sets up the player rankings screen. */
void PlayerRankingsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_stats, 0x400002D0);
    PlayerRankingsMenu_BuildRankingControls(arg0);
}

#pragma cplusplus on
/* Updates the player rankings display. */
extern "C" void PlayerRankingsMenu_Update(Ptmf444AF4 *arg0) {
    ((void (*)(Ptmf444AF4 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void *const lbl_1_rodata_378C0[];
void PlayerRankingsMenu_InstallStepMethod(void *, void *);
/* Selects the active step for the player rankings display. */
void PlayerRankingsMenu_SetStep(void *arg0, s32 arg1) {
    PlayerRankingsMenu *self = (PlayerRankingsMenu *)arg0;
    Unk556F1C_Table tbl;
    Unk556F1C_Entry sel;
    self->unk2BA4 = arg1;
    tbl = (*(Unk556F1C_Table *)lbl_1_rodata_378C0);
    sel = tbl.e[self->unk2BA4];
    PlayerRankingsMenu_InstallStepMethod(self, &sel);
}

/* Installs the behavior for the active step of the player rankings display. */
void PlayerRankingsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)(((PlayerRankingsMenu *)arg0)->obj2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)(((PlayerRankingsMenu *)arg0)->obj2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)(((PlayerRankingsMenu *)arg0)->obj2B98))[2] = ((s32 *)arg1)[2];
}
#pragma cplusplus on
extern "C" void Input_IsMinusPressed_7A508(void *);
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0);
class V556FB4 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual s32 m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual s32 m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual s32 m23(); };
struct S556FB4 { u8 pad[0x4730]; V556FB4 *a[3]; };
/* Lets the player browse rankings, change teams and open a player's card. */
extern "C" void PlayerRankingsMenu_HandleRankingInput(u8 *self) {
    s32 n;
    s32 i;
    if (((V556FB4 **)((u8 *)&((PlayerRankingsMenu *)self)->unk4730))[((PlayerRankingsMenu *)self)->unk46F8]->m17() == 3) {
        s32 s = ((PlayerRankingsMenu *)self)->unk2BAC;
        if (s == 0 && ((PlayerRankingsMenu *)self)->unk46FD != 0) {
            PlayerRankingsMenu_SetRankingFocus(self, 1);
            PlayerRankingsMenu_SetStep(self, 4);
        } else if (s == 1) {
            if (((PlayerRankingsMenu *)self)->unk46FE != 0) {
                ((PlayerRankingsMenu *)self)->unk46FE = 0;
                (((V556FB4 *)((PlayerRankingsMenu *)self)->unk472C))->m2(0);
            }
        }
    } else if (((V556FB4 *)GridScrollList_GetColumnList(((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8]))->m17() == 1) {
        ((PlayerRankingsMenu *)self)->unk46FF = 1;
        ((void (*)(void *))PlayerRankingsMenu_RefreshStatisticHelp)(self);
    } else if (((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8]->m23() == 0) {
        if (((s32 (*)(void *))ScrollList_IsBusy)(GridScrollList_GetColumnList(((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8])) == 0) {
            if (((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8]->m12() != 0) {
                if (TeamPicker_HandleInputNoGcGroupJump(((PlayerRankingsMenu *)self)->unk4724) != 0) {
                    PlayerRankingsMenu_SetRankingFocus(self, 1);
                    PlayerRankingsMenu_SetStep(self, 1);
                } else if (Input_IsDeletePressed(0) != 0) {
                    ((bool *)&((PlayerRankingsMenu *)self)->vtable)[0x46ff] = !((PlayerRankingsMenu *)self)->unk46FF;
                    PlayerRankingsMenu_FillRankedPlayers(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else if (((s32 (*)(s32))Input_IsMinusPressed_7A508)(0) != 0) {
                    s32 s = ((PlayerRankingsMenu *)self)->unk2BAC;
                    if (s == 0) {
                        PlayerRankingsMenu_SetRankingFocus(self, 1);
                        PlayerRankingsMenu_SetStep(self, 4);
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else if (s == 1) {
                        ((bool *)&((PlayerRankingsMenu *)self)->vtable)[0x46fe] = !((PlayerRankingsMenu *)self)->unk46FE;
                        (((V556FB4 *)((PlayerRankingsMenu *)self)->unk472C))->m2(self[0x46fe]);
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    }
                } else if (Input_IsDataPressed(0) != 0) {
                    ((void (*)(void *, u16))PlayerCard_ShowById)(self, ((u16 (*)(void *))PlayerRankingList_GetSelectedPlayer)(((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8]));
                } else if (Input_IsHelpPressed() != 0) {
                    SeasonScreen_OpenHelpOverlay(self);
                }
            } else if (((s32 (*)(void *))TeamPicker_HandleInput)(((PlayerRankingsMenu *)self)->unk4724) != 0) {
                PlayerRankingsMenu_SetRankingFocus(self, 1);
                PlayerRankingsMenu_SetStep(self, 1);
            } else if (Input_IsAcceptPressed(0) != 0) {
                n = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8]);
                if (n != ((PlayerRankingsMenu *)self)->unk46F8) {
                    for (i = 0; i < 3; i++) {
                        ((void (*)(void *, s32))TabbedScrollList_SetHeaderIndex)(((S556FB4 *)self)->a[i], n);
                    }
                    ((PlayerRankingsMenu *)self)->unk46F8 = n;
                    PlayerRankingsMenu_SetRankingFocus(self, 1);
                    Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    PlayerRankingsMenu_SetStep(self, 2);
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                if (((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(((V556FB4 **)(self + 0x4730))[((PlayerRankingsMenu *)self)->unk46F8]) == 0) {
                    SeasonScreen_FinishWithSound(self, 0, 1);
                }
            } else if (Input_IsHelpPressed() != 0) {
                SeasonScreen_OpenHelpOverlay(self);
            }
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Starts the transition between ranking categories. */
void PlayerRankingsMenu_StartRankingSlide(PlayerRankingsMenu *self) {
    void *v;
    s32 mode = 1;
    u8 *p;
    s32 i;
    if (self->unk46FC != 0) {
        mode = 2;
    }
    SlideGroup_Reset(Screen_GetTransitions(self));
    p = (u8 *)self;
    for (i = 0; i < 3; i++) {
        v = GridScrollList_GetNode(((PlayerRankingsMenu *)p)->unk4730);
        SlideGroup_Add(Screen_GetTransitions(self), v);
        p += 4;
    }
    SlideGroup_StartAll(Screen_GetTransitions(self), mode, 1, 0, 5);
    PlayerRankingsMenu_SetStep(self, 3);
}
#pragma use_lmw_stmw reset

/* Finishes the transition and refreshes the player rankings. */
void PlayerRankingsMenu_UpdateRankingSlide(PlayerRankingsMenu *self) {
    SlideGroup_Update(Screen_GetTransitions(self));
    if (SlideGroup_IsOver(Screen_GetTransitions(self))) {
        if (self->unk46FC != 0) {
            PlayerRankingsMenu_SetStep(self, 2);
            self->unk46FC = 0;
            PlayerRankingsMenu_SwitchRankingCategory(self, self->unk46F8);
            self->unk46FF = 0;
            PlayerRankingsMenu_FillRankedPlayers(self);
        } else {
            PlayerRankingsMenu_SetStep(self, 0);
            self->unk46FC = 1;
            PlayerRankingsMenu_SetRankingFocus(self, 0);
        }
    }
}

void PlayerRankingsMenu_SetStep(void *, s32);
#pragma cplusplus on
/* Opens or hides the ranking help panel. */
extern "C" void PlayerRankingsMenu_ToggleRankingHelp(u8 *self) {
    if (((PlayerRankingsMenu *)self)->unk46FD != 0) {
        SeasonMessagePanel_StartClose(((PlayerRankingsMenu *)self)->seasonMessagePanel);
    } else {
        SeasonMessagePanel_StartOpen(((PlayerRankingsMenu *)self)->seasonMessagePanel);
    }
    (*(VObj55AE30 * *)((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, seasonMessagePanel)))->vf10(1);
    *(bool *)((u8 *)&((PlayerRankingsMenu *)self)->unk46FD) = !*(bool *)(self + OFFSET_OF(PlayerRankingsMenu, unk46FD));
    PlayerRankingsMenu_SetStep(self, 5);
}
#pragma cplusplus reset

/* Restores control after the ranking help stops moving. */
void PlayerRankingsMenu_FinishHelpTransition(PlayerRankingsMenu *self) {
    if (SeasonMessagePanel_IsMoving(self->seasonMessagePanel) == 0) {
        PlayerRankingsMenu_SetRankingFocus((u8 *)self, 0);
        PlayerRankingsMenu_SetStep((u8 *)self, 0);
    }
}

#pragma cplusplus on
/* Refreshes the rankings once a new team has been selected. */
extern "C" void PlayerRankingsMenu_FinishTeamChange(PlayerRankingsMenu *self) {
    s32 n;
    if (TeamPicker_IsMoving(self->unk4724) == 0) {
        s32 mode = self->unk2BA8;
        if (mode == 0) {
            n = SeasonTeamPicker_GetTeam(self->unk4724);
        } else if (mode == 1) {
            n = (((VObj557588 *)((PlayerRankingsMenu *)self)->unk4724))->v64();
        }
        PlayerRankingsMenu_SetRankingFocus((u8 *)self, 0);
        PlayerRankingsMenu_ApplyTeamSelection((u8 *)self, n);
        PlayerRankingsMenu_FillRankedPlayers((u8 *)self);
        PlayerRankingsMenu_SetStep((u8 *)self, 0);
    }
}

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromTeam(void *, s32);
extern "C" void PlayerRankingsMenu_ApplyTeamSelection(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    ((PlayerRankingsMenu *)self)->unk4700 = 0;
    PlayerRanking_SetShowUnqualified(((PlayerRankingsMenu *)self)->obj2C1C, 0);
    switch (arg1) {
    case 0x29:
        PlayerRanking_FillFromAllTeams((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 0);
        break;
    case 0x21:
        PlayerRanking_FillFromLeague((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 0);
        break;
    case 0x25:
        PlayerRanking_FillFromLeague((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 1);
        break;
    case 0x22:
        PlayerRanking_FillFromDivision((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 0, 0);
        break;
    case 0x23:
        PlayerRanking_FillFromDivision((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 0, 1);
        break;
    case 0x24:
        PlayerRanking_FillFromDivision((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 0, 2);
        break;
    case 0x26:
        PlayerRanking_FillFromDivision((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 1, 0);
        break;
    case 0x27:
        PlayerRanking_FillFromDivision((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 1, 1);
        break;
    case 0x28:
        PlayerRanking_FillFromDivision((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 1, 2);
        break;
    case 0x2A:
        PlayerRanking_FillFromLeagueModeTeams((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C));
        break;
    default:
        PlayerRanking_SetShowUnqualified((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C), 1);
        PlayerRanking_FillFromTeam(self + OFFSET_OF(PlayerRankingsMenu, obj2C1C), arg1);
        ((PlayerRankingsMenu *)self)->unk4700 = 1;
        break;
    }
    ((V557B48 *)arg0)->vfF8();
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Refreshes the stored results for the first three ranking tabs. */
void PlayerRankingsMenu_RefreshFirstThreeRankings(void *arg0) {
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 0);
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 1);
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 2);
}

#pragma use_lmw_stmw on
/* Recomputes and stores the player statistics used by one ranking tab. */
void PlayerRankingsMenu_RefreshTabStatistics(void *self, s32 arg1) {
    u8 *arg0 = self;
    s32 count;
    s32 i;
    count = (s32)RankingColumn_GetCount(arg1);
    for (i = 0; i < count; i++) {
        s32 a = *(s32 *)RankingColumn_Get(arg1, i);
        PlayerRanking_SortByStat(arg0 + OFFSET_OF(PlayerRankingsMenu, obj2C1C), a, ((PlayerRankingsMenu *)arg0)->rankingMode, 0);
        RankingColumn_SetBestAndWorst(arg1, i, PlayerRanking_GetFirstScore(arg0 + OFFSET_OF(PlayerRankingsMenu, obj2C1C)), PlayerRanking_GetLastScore(arg0 + OFFSET_OF(PlayerRankingsMenu, obj2C1C)));
    }
}

#pragma cplusplus on
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0);
/* Shows the list for the new ranking category. */
extern "C" void PlayerRankingsMenu_SwitchRankingCategory(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    ((PlayerRankingsMenu *)arg0)->unk46F8 = arg1;
    for (i = 0; i < 3; i++) {
        (((V555FC0 *)((PlayerRankingsMenu *)p)->unk4730))->vf74(0);
        (((VObj55AE30 *)((PlayerRankingsMenu *)p)->unk473C))->vf10(0);
        p += 4;
    }
    M2C_FIELD((u8 *)arg0 + ((PlayerRankingsMenu *)arg0)->unk46F8 * 4, V555FC0 **, 0x4730)->vf74(1);
    M2C_FIELD((u8 *)arg0 + ((PlayerRankingsMenu *)arg0)->unk46F8 * 4, VObj55AE30 **, 0x473C)->vf10(1);
    PlayerRankingsMenu_FillRankedPlayers(arg0);
    PlayerRankingsMenu_RefreshStatisticHelp((V557B48 *)arg0);
}
#pragma cplusplus reset

/* Switches focus between the rankings list and team selector. */
void PlayerRankingsMenu_SetRankingFocus(void *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i = 0;
    for (; i < 3; i++) {
        GridScrollList_SetCursorStill(((PlayerRankingsMenu *)p)->unk4730, (void *)arg1);
        CursorFrame_SetStill(((PlayerRankingsMenu *)p)->unk473C, arg1);
        p += 4;
    }
    TeamPicker_SetInactive(((PlayerRankingsMenu *)arg0)->unk4724, arg1);
}
extern s32 PlayerRanking_GetPlayer();
extern void ScrollList_SetCount(void *, s32, s32);
#pragma push
#pragma cplusplus on
class C5579BC { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void v20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void v29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
virtual void p47();
virtual void p48();
virtual void p49();
virtual void p50();
virtual void p51();
virtual void p52();
virtual void p53();
virtual void p54();
virtual void p55();
virtual void p56();
virtual void p57();
virtual void p58();
virtual void *v59(s32);
};
typedef struct P5579BC { u16 a; s32 b; } P5579BC;
#define LIST5579BC (*(void **)(self + *(s32 *)(self + 0x46F8) * 4 + 0x4730))
/* Fills the ranking for the selected statistic with up to 99 players. */
void PlayerRankingsMenu_FillRankedPlayers(void * self_) {
    u8 * self = (u8 *)self_;
    void *a;
    s32 n;
    s32 i;
    P5579BC p;
    a = ((C5579BC *)self)->v59( ((PlayerRankingsMenu *)self)->unk46F8);
    ((C5579BC *)LIST5579BC)->v29();
    GridScrollList_GetColumnList(LIST5579BC);
    n = (s32)RankingColumn_Get((s32)a, ScrollListBase_GetIndex());
    PlayerRanking_SortByStat(((PlayerRankingsMenu *)self)->obj2C1C, *(s32 *)n, ((PlayerRankingsMenu *)self)->rankingMode, self[0x46FF]);
    if (self[0x4700])
        n = ((s32 (*)(void *))PlayerRanking_GetCount)((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C));
    else
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)((u8 *)&((PlayerRankingsMenu *)self)->vtable + OFFSET_OF(PlayerRankingsMenu, obj2C1C));
    { s32 m = n > 99 ? 99 : n; n = m; }
    for (i = 0; i < n; i++) {
        p.a = ((s32 (*)(void *, s32))PlayerRanking_GetPlayer)(self + OFFSET_OF(PlayerRankingsMenu, obj2C1C), i);
        p.b = ((s32 (*)(void *, s32))PlayerRanking_GetRank)(self + OFFSET_OF(PlayerRankingsMenu, obj2C1C), i);
        ((void (*)(void *, void *))PlayerRankingList_AppendPlayerRow)(LIST5579BC, &p);
    }
    ((void (*)(void *, s32))PlayerRankingList_SetRankedCount)(LIST5579BC, ((s32 (*)(void *))PlayerRanking_GetRankedCount)(self + OFFSET_OF(PlayerRankingsMenu, obj2C1C)));
    ((void (*)(void *, s32, s32))ScrollList_SetCount)(LIST5579BC, n ? n : 1, -1);
    ((C5579BC *)LIST5579BC)->v20();
}
#pragma pop

extern void *SeasonMessagePanel_SetMessageText(void *, void *);
extern void HelpBox_SetText(void *, void *);
#pragma cplusplus on
/* Shows guidance for the selected ranking statistic. */
extern "C" void PlayerRankingsMenu_RefreshStatisticHelp(V557B48 *arg0) {
    u8 *self = (u8 *)arg0;
    s32 a = arg0->vfF4(((PlayerRankingsMenu *)self)->unk46F8);
    s32 *b;
    GridScrollList_GetColumnList(*(void * *)((u8 *)&((PlayerRankingsMenu *)self)->unk4730 + ((PlayerRankingsMenu *)self)->unk46F8 * 4));
    if (((PlayerRankingsMenu *)self)->unk4708 != (b = (s32 *)RankingColumn_Get(a, ((s32 (*)(void))ScrollListBase_GetIndex)()))[1]) {
        s32 m = ((PlayerRankingsMenu *)self)->unk2BAC;
        if (m == 0) {
            SeasonMessagePanel_SetMessageText(((u8 *)((PlayerRankingsMenu *)self)->seasonMessagePanel), ((void *(*)(int))StatText_Get)(1));
        } else if (m == 1) {
            HelpBox_SetText(((PlayerRankingsMenu *)self)->unk472C, (void *)((s32)((void *(*)(int))StatText_Get)(1)));
        }
        ((PlayerRankingsMenu *)self)->unk4708 = b[1];
    }
}
#pragma cplusplus reset
int PlayerRankingsMenu_GetTabStatGroup(void *arg0, int arg1) {
    switch (arg1) {
    case 1:
        return 0;
    case 0:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
struct Pos556 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } Point556 __attribute__((aligned(16)));
#pragma use_lmw_stmw on
/* Creates the tab picture and controls for one ranking category. */
extern "C" void PlayerRankingsMenu_BuildRankingTab(Screen556 *self, s32 kind, s32 visible, s32 *columns, s32 place) {
    Pos556 pos;
    self->tab[kind] = Picture_AddFromFile((void *)Screen_GetLayer(self, 0xC), FILE_season_stats, tabTex556[kind], tabPos556[place]);
    ((V557C4CA *)self->tab[kind])->v10(visible);
    self->list[kind] = PlayerRankingList_New(self, (void *)Screen_GetLayer(self, 9), columns);
    SeasonLayout_GetPicturePosition(&pos, FILE_season_stats, listPos556);
    ((V557C4CB *)self->list[kind])->v70(&pos);
    ScrollListBase_SetBlockShoulder(self->list[kind], 1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

const s32 lbl_1_rodata_378A0[8] = { FILE_season_stats, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_arrange_teamflag, FILE_stats_pawa_code, FILE_env_font2, 0, 0 };
void *const  lbl_1_rodata_378C0[18] = {
    0, (void *)0xffffffff, (void *)PlayerRankingsMenu_HandleRankingInput, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_FinishTeamChange, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_StartRankingSlide, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_UpdateRankingSlide, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_ToggleRankingHelp, 0, (void *)0xffffffff,
    (void *)PlayerRankingsMenu_FinishHelpTransition
};
__declspec(section ".rodata") static Unk24_557D30 lbl_1_rodata_37908 = { { 1, 2, 0, 3, 2, 1 } };
int PlayerRankingsMenu_BuildRankingTabs(void *arg0) {
    Unk24_557D30 buf = lbl_1_rodata_37908;
    PlayerRankingsMenu_BuildRankingTab(arg0, 0, 1, &buf.w[0], 0);
    PlayerRankingsMenu_BuildRankingTab(arg0, 1, 1, &buf.w[2], 1);
    PlayerRankingsMenu_BuildRankingTab(arg0, 2, 1, &buf.w[4], 2);
    PlayerRankingsMenu_SetRankingMode(arg0, 0);
    return 3;
}

void PlayerRankingsMenu_SetRankingMode(PlayerRankingsMenu *self, s32 arg1) {
    self->rankingMode = arg1;
}

#pragma cplusplus on
extern "C" {
s32 Screen_GetLayer(void *, s32);
void *HelpBox_New(void *, s32, s32);
s32 Rect_GetWidth(void *);
void *LeagueTeamPicker_New(void *, void *, s32);
void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
void PlayerRankingsMenu_SetStep(void *, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
void SeasonMessagePanel_SetCharacter(void *, s32);
s32 League_GetTeamCount(void);
void PlayerRankingsMenu_SwitchRankingCategory(void *, s32);
void PlayerRankingsMenu_ApplyTeamSelection(void *, s32);
}
class Panel556 {
public:
    virtual void p8(); virtual void pC(); virtual void p10(s32); virtual void p14(); virtual void p18(); virtual void p1C();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34();
    virtual void p38(); virtual void p3C(); virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4C();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5C(); virtual void p60(); virtual s32 p64();
    virtual void p68(); virtual void p6C(); virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7C();
    virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8C(); virtual void p90(); virtual void p94();
    virtual void p98(); virtual void p9C(); virtual void pA0(); virtual void pA4(); virtual void pA8(); virtual void pAC();
    virtual void pB0(); virtual void pB4(); virtual void pB8(); virtual void pBC(); virtual void pC0(); virtual void pC4();
    virtual void pC8(); virtual void pCC(); virtual void pD0(); virtual void pD4(); virtual void pD8(); virtual void pDC();
    virtual void pE0(); virtual void pE4(); virtual void pE8(); virtual void pEC();
    virtual s32 vF0();
};
#pragma dont_inline on
extern "C" void PlayerRankingsMenu_RefreshLastTwoRankings(void *arg0);
extern "C" void PresetPlayerRankingsMenu_Build(void *arg0);
extern "C" s32 PresetPlayerRankingsMenu_Destroy(s32 arg0, int arg1);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" int PresetPlayerRankingsMenu_BuildRankingTabs(void *arg0);
extern "C" s32 PresetPlayerRankingsMenu_GetTabStatGroup(void *arg0, s32 arg1);

/* Creates the team selector and controls for browsing the player rankings. */
extern "C" void PlayerRankingsMenu_BuildRankingControls(void *arg) {
    s32 teamPos = 0x40000068;
    s32 helpPos = 0x40000064;
    Point556 step;
    s32 n;
    Screen556 *self = (Screen556 *)arg;
    n = ((Panel556 *)self)->vF0();
    if (self->teamKind == 0) {
        self->team = SeasonTeamPicker_New(self, (void *)Screen_GetLayer(self, 9), 0xF);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, FILE_season_stats, teamPos);
        TeamPicker_SetPos(self->team, &pos);
        SeasonTeamPicker_AddTeamsAndGroups(self->team);
    } else if (self->teamKind == 1) {
        self->team = LeagueTeamPicker_New(self, (void *)Screen_GetLayer(self, 9), 0xF);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, FILE_season_stats, teamPos);
        TeamPicker_SetPos(self->team, &pos);
        for (s32 i = 0; i < League_GetTeamCount(); i++) {
            LeagueTeamPicker_AddTeam(self->team, (void *)i);
        }
        TeamPicker_AddToLeague(self->team, 2, 0x9B);
        TeamPicker_SetIndex(self->team, 0);
    }
    for (s32 i = 0; i < 3; i++) {
        self->marker[i] = CursorFrame_New((void *)Screen_GetLayer(self, 0xC), 0);
        Pane_SetRoot(self->marker[i], 0);
        Math_ClearVec4(&step);
        Point556 gap;
        SeasonLayout_GetIntegerBounds(&gap, FILE_season_stats, tabPos556[0], tabPos556[1]);
        step.x = Rect_GetWidth(&gap);
        step.y = 0.0f;
        CursorFrame_FitPictureFromFile(self->marker[i], FILE_season_stats, tabTex556[0], 1);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, FILE_season_stats, tabPos556[3 - n]);
        TabbedScrollList_InitHeader(self->list[i], self->marker[i], &pos, &step, n, 0, 0);
    }
    if (self->helpKind == 0) {
        self->help = SeasonMessagePanel_New(self, (void *)Screen_GetLayer(self, 0xD));
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, FILE_season_stats, helpPos);
        Pane_SetPos(self->help, &pos);
        SeasonMessagePanel_SetCharacter(self->help, 3);
        ((Panel556 *)self->help)->p10(0);
    } else if (self->helpKind == 1) {
        self->message = HelpBox_New((void *)Screen_GetLayer(self, 0xD), 0x100, 0x30);
        Pane_SetRoot(self->message, 0);
        ((Panel556 *)self->message)->p10(0);
        Point556 pos;
        SeasonLayout_GetPicturePosition(&pos, FILE_season_stats, helpPos);
        Pane_SetPos(self->message, &pos);
        HelpBox_SetLines(self->message, 2);
    }
    PlayerRanking_SetTieBreakByPosition(self->players, 1);
    if (self->teamKind == 0) {
        n = SeasonTeamPicker_GetTeam(self->team);
    } else if (self->teamKind == 1) {
        n = ((Panel556 *)self->team)->p64();
    }
    PlayerRankingsMenu_ApplyTeamSelection(self, n);
    PlayerRankingsMenu_SwitchRankingCategory(self, 0);
    PlayerRankingsMenu_SetStep(self, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Opens the player rankings with a preset group of statistics. */
void PlayerRankingsMenu_OpenWithPreset(s32 arg0) {
    void *p = Memory_New(0x4750);
    void *q = p ? PresetPlayerRankingsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, (void *)arg0, -1);
    }
}

/* Prepares the preset player rankings display. */
void *PresetPlayerRankingsMenu_Create(void *arg0) {
    PlayerRankingsMenu_Create(arg0, 0, 0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1476B4);
    return arg0;
}

extern void *PlayerRankingsMenu_Destroy(void *, int);
/* Cleans up the preset player rankings display. */
s32 PresetPlayerRankingsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlayerRankingsMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Builds the preset player rankings display. */
void PresetPlayerRankingsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_stats, lbl_1_data_1476B0);
    PlayerRankingsMenu_BuildRankingControls(arg0);
}

__declspec(section ".rodata") static Unk16_5582B8 lbl_1_rodata_37930 = { { 4, 2, 3, 3 } };
int PresetPlayerRankingsMenu_BuildRankingTabs(void *arg0) {
    Unk16_5582B8 buf = lbl_1_rodata_37930;
    PlayerRankingsMenu_BuildRankingTab(arg0, 0, 1, &buf.w[0], 1);
    PlayerRankingsMenu_BuildRankingTab(arg0, 1, 1, &buf.w[2], 2);
    PlayerRankingsMenu_BuildRankingTab(arg0, 2, 0, &buf.w[2], 0);
    PlayerRankingsMenu_SetRankingMode(arg0, 1);
    return 2;
}

s32 PresetPlayerRankingsMenu_GetTabStatGroup(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        return 3;
    case 0:
        return 4;
    default:
        return 3;
    }
}

/* Refreshes the stored results for the last two ranking tabs. */
void PlayerRankingsMenu_RefreshLastTwoRankings(void *arg0) {
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 3);
    PlayerRankingsMenu_RefreshTabStatistics(arg0, 4);
}

void *lbl_1_data_147520[100] = {
    0, 0, (void *)PlayerRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayerRankingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerRankingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)PlayerRankingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PlayerRankingsMenu_BuildRankingTabs, (void *)PlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshFirstThreeRankings, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u32 lbl_1_data_1476B0 = 0x40000318;
void *lbl_1_data_1476B4[63] = {
    0, 0, (void *)PresetPlayerRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayerRankingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerRankingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)PresetPlayerRankingsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PresetPlayerRankingsMenu_BuildRankingTabs, (void *)PresetPlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshLastTwoRankings
};
