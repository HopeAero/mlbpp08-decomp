/* LifeDraftPanel, LifeTalkStage and LifePreMatchMenu. Code from 0x45568C to 0x457650 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_input_panel_data.h"
#include "game/match/match_result_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/pitch_plot_result.h"
#include "engine/gfx/random.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_team_figures_menu.h"
#include "game/life/life_birth_date_picker.h"
#include "game/life/life_choice_panel.h"
#include "game/life/life_tutorial_panel.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_news.h"
#include "game/life/life_people.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_stat_readers.h"
#include "game/life/life_store_panel.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_used_items_panel.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/contract_offers.h"
#include "game/season/message_queue.h"
#include "game/season/ui/draft_picks_panel.h"
#include "game/season/ui/season_picture.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/life/life_history.h"
#include "game/life/life_hobby.h"
#include "game/life/life_talk_hobby.h"
#include "game/match/hud/zone_grid.h"
#include "game/roster/player_sheet.h"
#include "game/season/ui/trade_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/voice_player_menu.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_talk_screen.h"
#include "game/life/life_zone_chart.h"
#include "game/season/day_simulator.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"

/* 0x7D0 bytes */
typedef struct LifeDraftPanel {
    /* 000 */ LifeInputPanel panel;
    /* 134 */ void *unk134;
    /* 138 */ u8 pad138[0x8];
    /* 140 */ Picture picture;
    /* 234 */ u8 pad234[0xC];
    /* 240 */ u8 obj240[0x500];
    /* 740 */ void *unk740;
    /* 744 */ ListCursor cursor;
    /* 7B0 */ f32 unk7B0;
    /* 7B4 */ f32 unk7B4;
    /* 7B8 */ u8 pad7B8[0x8];
    /* 7C0 */ u32 unk7C0;
    /* 7C4 */ u32 unk7C4;
    /* 7C8 */ u8 pad7C8[0x8];
} LifeDraftPanel;

/* 0x1B0 bytes */
typedef struct LifeTalkStage {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ void *lifePlacePicture;
    /* 1A0 */ void *lifeStoryPicture;
    /* 1A4 */ s32 kind;
    /* 1A8 */ s16 unk1A8;
    /* 1AA */ s16 unk1AA;
    /* 1AC */ u8 unk1AC;
    /* 1AD */ u8 unk1AD;
} LifeTalkStage;

/* Life Voice Menu: 0x2BA0 bytes. */
typedef struct LifeVoiceMenu {
    u8 pad0[0x2B98];
    /* 2B98 */ void *voiceMenu;
    u8 pad2B9C[0x4];
} LifeVoiceMenu;

typedef void (*MenuCallback)(void);

struct Rod2B128 { s32 a; s32 b; s32 c; s32 d; };
extern void *Picture_Destroy(void *, s32);
extern __declspec(section ".data") u32 lbl_1_bss_1D748;
extern s32 Life_GetSpouse(void);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern MenuCallback lbl_1_data_138DC8[];
extern void *PreMatchMenu_Create(void *);
void LifePlacePictureHolder_Init(int* arg0, int arg1);
extern void InsertHost_Build(void);
extern void InsertHost_Update(void);
extern void InsertHost_End(void);
extern void *TalkPanel_Create(void *);
extern MenuCallback lbl_1_data_139F48[];
extern void *Picture_Create(void *);
extern s32 VoiceMenu_IsOpen(void *);
extern u8 *Life_GetNewPlayer(void);
extern void PackedPlayer_SetVoiceKey(void *, u32);
extern void fn_1_CC7C8(void *, s32);
extern void *VoiceMenu_New(void *, s32);
extern s32 PackedPlayer_GetVoiceKey(void *);
extern void Match_SetMenuSide(s32);
extern void *LifePreMatchMenu_Create(Unk8003E330 *);
#pragma cplusplus on
struct VObjDel4575E8 { virtual ~VObjDel4575E8(); };
#pragma cplusplus reset
extern void *LifeDraftPanel_Create(void *);
Unk8003E330* LifeMatchResult_Create(Unk8003E330* arg0);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void SeasonScreen_Build(void *);

s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

#pragma cplusplus on
extern "C" void Picture_Load(void *, s32, s32);

#pragma cplusplus reset

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_2B0E0[];

/* Asks for the files of the screen where the voice of the new MLB Life player is chosen. */
void LifeVoiceMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B0E0), 1);
    Screen_SetState(arg0, 2);
}

/* Tells if the files of the voice screen have arrived. */
void LifeVoiceMenu_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

u8 VoiceMenu_WasCancelled(void *arg0);
#pragma cplusplus on
/* Builds the screen where the voice is chosen, with the present voice marked. */
extern "C" void LifeVoiceMenu_Build(VObj4556F8 *arg0) {
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    SeasonScreen_Build(arg0);
    ((LifeVoiceMenu *)arg0)->voiceMenu = VoiceMenu_New(arg0, 0);
    VoiceMenu_Open(((LifeVoiceMenu *)arg0)->voiceMenu, (void *)PackedPlayer_GetVoiceKey(Life_GetNewPlayer()));
    Screen_SetState(arg0, 5);
}

/* Waits until a voice is chosen: keeps it and goes on, or goes back. */
extern "C" void LifeVoiceMenu_Update(VObj4556F8 *arg0) {
    if (VoiceMenu_IsOpen(((LifeVoiceMenu *)arg0)->voiceMenu) == 0) {
        if (((s32 (*)(void *))VoiceMenu_WasCancelled)(((LifeVoiceMenu *)arg0)->voiceMenu) != 0) {
            arg0->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        } else {
            void *p = Life_GetNewPlayer();
            PackedPlayer_SetVoiceKey(p, (u32)((void *)VoiceMenu_GetVoice(((LifeVoiceMenu *)arg0)->voiceMenu)));
            arg0->vfC0(0x142, 0);
            Screen_SetState(arg0, 7);
        }
    }
}
#pragma cplusplus reset

/* Tells if the player left the list of voices without choosing. */
u8 VoiceMenu_WasCancelled(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x51);
}

/* Creates the menu shown before an MLB Life match. */
void *LifePreMatchMenu_New(void *arg0) {
    void *p = Memory_New(0x3180);
    if (p != NULL) {
        p = LifePreMatchMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Gives the menu shown before an MLB Life match its starting values. */
void* LifePreMatchMenu_Create(register Unk8003E330* arg0) {
    PreMatchMenu_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_138DC8);
    return arg0;
}

extern void *PreMatchMenu_Destroy(void *, s32);
/* Deletes the menu shown before an MLB Life match and what it holds. */
s32 LifePreMatchMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PreMatchMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Prepares the menu before an MLB Life match and hides the button of the options. */
void LifePreMatchMenu_Init(void *arg0) {
    void PreMatchMenu_Init(void *);
    void *PreMatchMenu_GetFlags(void *);
    void PreMatchMenu_SetOptionsButtonVisible(void *, s32);
    PreMatchMenu_Init(arg0);
    PreMatchMenu_SetOptionsButtonVisible(PreMatchMenu_GetFlags(arg0), 0);
}

/* Asks for the files of the menu before an MLB Life match. */
void LifePreMatchMenu_LoadFiles(void) {
    extern const s32 lbl_1_rodata_2B0F8[];
    void PreMatchMenu_LoadFiles(void);
    void fn_1_DA864(void *, void *);
    PreMatchMenu_LoadFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B0F8));
}

#pragma cplusplus on
/* Does what was chosen before an MLB Life match: play, or look at the line-ups. */
extern "C" s32 LifePreMatchMenu_SelectOption(VObj4556F8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x19D, 0);
        break;
    case 1:
        arg0->vfC0(0x190, 0);
        Match_SetMenuSide(0);
        break;
    case 2:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

/* Stops the player from going back from the menu before an MLB Life match. */
s32 LifePreMatchMenu_GoBack(void) {
    Scene_ForgetAfter(Scene_GetManager(), 0x191);
    return 0;
}

extern void Screen_AddHelpButton(void *, s32, s32);
/* Adds the buttons to the help bar of the menu before an MLB Life match. */
void LifePreMatchMenu_BuildHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpButton(arg0, 0xF, 4);
}

void fn_1_455AA4(void) {}

void *LifeOrderMenu_Create(void *arg0);
/* Creates the line-up screen of MLB Life. */
void *LifeOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4040);
    if (p != 0) {
        p = LifeOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_138EC0[];
extern void *OrderMenu_Create(void *);
/* Gives the line-up screen of MLB Life its starting values. */
void* LifeOrderMenu_Create(void* arg0) {
    Unk8003E330* result = arg0;
    void* table = ((u8 *)lbl_1_data_138EC0);
    OrderMenu_Create(result);
    result->unk0 = table;
    return result;
}

extern void *OrderMenu_Destroy(void *, s32);
#pragma scheduling on
/* Deletes the line-up screen of MLB Life and what it holds. */
void *LifeOrderMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        OrderMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
/* Prepares the line-up screen of MLB Life so that it can only be looked at. */
void LifeOrderMenu_Init(void *arg0) {
    void OrderMenu_Init(void *);
    void *OrderMenu_GetFlags(void *);
    void OrderMenu_SetMinorsTabVisible(u8 *, u8);
    void OrderMenu_SetFielderLocked(void *, s32);
    void OrderMenu_SetPitcherLocked(void *, s32);
    OrderMenu_Init(arg0);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 0);
    OrderMenu_SetFielderLocked(OrderMenu_GetFlags(arg0), 1);
    OrderMenu_SetPitcherLocked(OrderMenu_GetFlags(arg0), 1);
}

/* Asks for the files of the line-up screen of MLB Life. */
void LifeOrderMenu_LoadFiles(void) {
    extern const s32 lbl_1_rodata_2B100[];
    void OrderMenu_LoadFiles(void);
    void fn_1_DA864(void *, void *);
    OrderMenu_LoadFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B100));
}

extern s32 Match_GetMenuSide(void);
extern void Match_SwitchMenuSide(void);
#pragma cplusplus on
/* Passes from the line-up of one team to the other and then goes back. */
extern "C" s32 LifeOrderMenu_SelectOption(VObj4556F8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (Match_GetMenuSide() == 0) {
            arg0->vfC0(0x190, 2);
        } else {
            arg0->vfC0(0x1A1, 0);
        }
        Match_SwitchMenuSide();
        break;
    case 1:
        return 0;
    case 2:
        return 0;
    case 4:
        return 0;
    }
    return 1;
}
/* Goes back from the second line-up to the first, or to the menu before the match. */
extern "C" s32 LifeOrderMenu_GoBack(VObj4556F8 *arg0) {
    if (arg0->vfDC() == 0) {
        arg0->vfC0(0x1A1, 0);
    } else {
        Match_SetMenuSide(0);
        arg0->vfC0(0x190, 2);
    }
    return 1;
}
#pragma cplusplus reset

/* Adds the buttons to the help bar of the line-up screen of MLB Life. */
void LifeOrderMenu_BuildHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
}

#pragma scheduling reset
Unk8003E330* LifeMatchEnd_Create(Unk8003E330* arg0);
/* Creates the screen at the end of an MLB Life match with the record against that rival. */
void *LifeMatchEnd_New(void *arg0) {
    void *p = Memory_New(0x2EA0);
    if (p != 0) {
        p = LifeMatchEnd_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_138FB8[];
extern void *GameSummary_Create(void *);
/* Gives the screen at the end of an MLB Life match with the record against that rival its starting values. */
Unk8003E330* LifeMatchEnd_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    GameSummary_Create(result);
    result->unk0 = (void*)((u8 *)lbl_1_data_138FB8);
    return result;
}

extern void *GameSummary_Destroy(void *, s32);
/* Deletes the screen at the end of an MLB Life match with the record against that rival and what it holds. */
s32 LifeMatchEnd_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GameSummary_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *Season_GetToday(void);
extern void GameSummary_Init(void);
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsAllStarDay(void *);
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern void GameSummary_SetHeadToHead(void *, s32, s32, s32, s32);
/* Prepares the end screen of an MLB Life match with the wins and losses against that rival this year. */
void LifeMatchEnd_Init(void *arg0) {
    register int c;
    s32 a;
    s32 d;
    s32 len;
    s32 b;
    GameSummary_Init();
    c = (s32)Season_GetUserTeam();
    b = (s32)Season_GetToday();
    if (Season_IsRegularSeason((void *)Season_GetCalendar()) != 0) {
        if (Season_IsAllStarDay((void *)Season_GetCalendar()) != 0) {
            ResultScreen_SetSeasonStats(arg0, 0);
        } else {
        Schedule_FindRival(b, c, &a, &d);
        len = HeadToHead_GetWins((void *)c, a);
        b = HeadToHead_GetLosses((void *)c, a);
        GameSummary_SetHeadToHead(arg0, len + b, len, b, 0);
        }
    } else {
        ResultScreen_SetSeasonStats(arg0, 0);
    }
    fn_1_3A6ADC(arg0, 1);
}

/* Asks for the files of the end screen of an MLB Life match. */
void LifeMatchEnd_LoadFiles(void) {
    extern const s32 lbl_1_rodata_2B108[];
    void GameSummary_LoadFiles(void);
    void fn_1_DA864(void *, void *);
    GameSummary_LoadFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B108));
}

#pragma cplusplus on
#pragma optimization_level 3
extern "C" s32 LifeMatchEnd_SelectOption(struct VObjC0 *arg0);
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
class VObjC0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(int, int);
};
#pragma cplusplus reset
#pragma cplusplus on
/* Goes on from the end of an MLB Life match to the final score. */
extern "C" s32 LifeMatchEnd_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x193, 0);
    return 1;
}
#pragma cplusplus reset

s32 fn_1_455FEC(void) { return 0; }

/* Creates the final score screen of MLB Life. */
void *LifeMatchResult_New(void *arg0) {
    void *p = Memory_New(0x3300);
    if (p != 0) {
        p = LifeMatchResult_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern MenuCallback lbl_1_data_1390B0[];
extern void *MatchResult_Create(void *);
/* Gives the final score screen of MLB Life its starting values. */
Unk8003E330* LifeMatchResult_Create(Unk8003E330* arg0) {
    MatchResult_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_1390B0);
    return arg0;
}

extern void *MatchResult_Destroy(void *, s32);
#pragma scheduling on
/* Deletes the final score screen of MLB Life and what it holds. */
void* LifeMatchResult_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        MatchResult_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
extern void MatchResult_Init(void);
/* Asks for the files of the final score screen of MLB Life. */
void LifeMatchResult_LoadFiles(void) {
    MatchResult_Init();
}

/* Asks for the logos of both teams for the final score of an MLB Life match. */
void LifeMatchResult_LoadLogos(void) {
    extern const s32 lbl_1_rodata_2B110[];
    void MatchResult_LoadLogos(void);
    void fn_1_DA864(void *, void *);
    MatchResult_LoadLogos();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2B110));
}

#pragma cplusplus on
#pragma optimization_level 3
extern "C" s32 LifeMatchResult_SelectOption(struct VObjC0 *arg0);
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
/* Leaves the final score of an MLB Life match for the next screen. */
extern "C" s32 LifeMatchResult_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x194, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 3
extern "C" int LifeMatchResult_GoBack(struct VObj4556F8 *arg0);
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
/* Goes back from the final score of an MLB Life match. */
extern "C" int LifeMatchResult_GoBack(VObj4556F8 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the panel that asks for the draft round of the new player. */
extern "C" VObj4556F8 *LifeDraftPanel_New(void *arg0, void *arg1) {
    VObj4556F8 *p = (VObj4556F8 *)Memory_New(0x7D0);
    if (p != 0) {
        p = (VObj4556F8 *)LifeDraftPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ListCursor_Create(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" MenuCallback lbl_1_data_1391C8[];
#pragma cplusplus reset
#pragma cplusplus on
/* Starts the panel that asks in which round the new player was drafted. */
extern "C" void *LifeDraftPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1391C8);
    *(u32 *)((u8 *)&((LifeDraftPanel *)arg0)->unk134) = 0;
    Picture_Create(&((LifeDraftPanel *)arg0)->picture);
    __construct_array(((LifeDraftPanel *)arg0)->obj240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    *(u32 *)((u8 *)&((LifeDraftPanel *)arg0)->unk740) = 0;
    ListCursor_Create(&((LifeDraftPanel *)arg0)->cursor);
    Math_ClearVec4((u8 *)&((LifeDraftPanel *)arg0)->unk7B0);
    ((LifeDraftPanel *)arg0)->unk7C0 = 0;
    ((LifeDraftPanel *)arg0)->unk7C4 = 0;
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 3
extern "C" void *LifeDraftPanel_Destroy(void *arg0, int arg1);
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, int, int);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ListCursor_Destroy(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
/* Deletes the panel of the draft round. */
extern "C" void *LifeDraftPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeDraftPanel *)arg0)->cursor, -1);
        __destroy_arr(((LifeDraftPanel *)arg0)->obj240, (void *)Picture_Destroy, 0x100, 5);
        Picture_Destroy(&((LifeDraftPanel *)arg0)->picture, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 3
extern "C" void LifeDraftPanel_Release(void *arg0);
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
class Obj45632C {
public:
    virtual ~Obj45632C();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeInputPanel_Release(void *);
#pragma cplusplus reset
#pragma cplusplus on
/* Frees what the panel of the draft round made. */
extern "C" void LifeDraftPanel_Release(void *arg0) {
    Obj45632C *p = ((Obj45632C *)((LifeDraftPanel *)arg0)->unk134);
    if (p != 0) {
        delete p;
        ((LifeDraftPanel *)arg0)->unk134 = 0;
    }
    p = ((Obj45632C *)((LifeDraftPanel *)arg0)->unk740);
    if (p != 0) {
        delete p;
        ((LifeDraftPanel *)arg0)->unk740 = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

#pragma scheduling reset
extern void LifeInputPanel_Update(void);
void LifeDraftPanel_RunStep(void) {
    LifeInputPanel_Update();
}

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
#pragma cplusplus on
class VObj4563BC_134 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
};
class VObj4563BC_740 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct Obj4563BC {
    u8 pad0[0x134];
    VObj4563BC_134 *unk134;
    u8 pad138[0x8];
    u8 unk140[0x100];
    u8 unk240[5][0x100];
    VObj4563BC_740 *unk740;
    u8 unk744[0x6C];
    f32 unk7B0[2];
    u8 pad7B8[8];
    u32 unk7C0;
    u32 unk7C4;
};
extern "C" {
    extern s32 lbl_1_data_1391B0[6];
    void LifeInputPanel_Build(void *);
    void *LifeInputPanel_GetGroup(void *);
    void Picture_Load(void *, s32, s32);
    u32 __cvt_fp2unsigned(f32);
    void ListCursor_InitGrid(void *, s32, s32, s32, s32);
    void LifeDraftPanel_PlaceCursor(char *);
}
#pragma push
#pragma optimization_level 3
extern "C" void *LifeCutInPanel_New(void *arg0, int arg1, int arg2);
extern "C" void LifeDraftPanel_Build(struct Obj4563BC *self);

extern "C" void LifeDraftPanel_HideCursor(struct Obj456724 *arg0);
extern "C" void LifeDraftPanel_KeepChoice(char *arg0);
extern "C" void LifeDraftPanel_Open(u8 *arg0);

extern "C" void LifeDraftPanel_Update(struct Obj4567AC *self);
extern "C" void LifeInputPanel_RunState(void *);

extern "C" void *LifeOfferPanel_New(void *arg0, void *arg1, void *arg2);
extern "C" s32 LifeTalkInserts_Destroy(s32 arg0, int arg1);
extern "C" void* LifeTalkInserts_FindRow(void* arg0, void* arg1);
extern "C" void LifeTalkInserts_Update(void);
extern "C" void LifeTalkStage_Build(u8 *arg0);
extern "C" void *LifeTalkStage_Destroy(u8 *arg0, s32 arg1);
extern "C" void LifeTalkStage_HideCharacter(u8 *arg0);
extern "C" s32 LifeTalkStage_IsStepDone(u8 *arg0);
extern "C" void *LifeTalkStage_New(void *arg0, void *arg1, void *arg2);
extern "C" void LifeTalkStage_RequestFiles(u8 *arg0);
extern "C" void LifeTalkStage_StartLeave(u8 *arg0);
extern "C" void LifeTalkStage_Update(u8 *arg0);
extern "C" void LineupMenu_BuildParts(void *);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" s32 MatchResult_Accept(void *);
extern "C" void MatchResult_Build(void *);
extern "C" void MatchResult_BuildCursor(u8 *);
extern "C" void MatchResult_BuildParts(u8 *);
extern "C" void MatchResult_BuildTeams(u8 *);
extern "C" s32 MatchResult_Cancel(void *);
extern "C" void MatchResult_HideCursor(u8 *);
extern "C" void MatchResult_PlaceCursor(u8 *);
extern "C" void MatchResult_Refresh(void *);
extern "C" void MatchResult_Release(u8 *);
extern "C" void MatchResult_Update(void *);
extern "C" void OrderMenu_Build(void *);
extern "C" void OrderMenu_BuildParts(void *);
extern "C" void OrderMenu_DrawCursor(void *);
extern "C" void OrderMenu_FillLists(void *);
extern "C" s32 OrderMenu_IsCpuSide(void *);
extern "C" void OrderMenu_Refresh(void *);
extern "C" void OrderMenu_Release(u8 *);
extern "C" void OrderMenu_Update(u8 *);
extern "C" void PreMatchMenu_Build(void *);
extern "C" void PreMatchMenu_BuildButtons(u8 *);
extern "C" void PreMatchMenu_BuildParts(void *);
extern "C" void PreMatchMenu_FillLineups(u8 *);
extern "C" void PreMatchMenu_Release(void *);
extern "C" void PreMatchMenu_Update(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void GameSummary_Release(void *);
extern "C" void GameSummary_StartBuild(void);
extern "C" void GameSummary_Build(void *);
extern "C" void GameSummary_Refresh(void *);
extern "C" void GameSummary_Update(void *);
extern "C" void GameSummary_StartLeave(void *);
extern "C" void GameSummary_OnEntered(void);
extern "C" void GameSummary_Accept(void *);
extern "C" void GameSummary_Cancel(void *);
extern "C" void GameSummary_BuildParts(u8 *);
extern "C" void GameSummary_BuildTeamLogos(void *);
extern "C" void fn_1_4569AC(void *arg0);
extern "C" void fn_1_456B2C(void);
extern "C" void fn_1_456B34(void);
extern "C" void UpdateTask_End_4B1C(void *);
extern "C" void InsertPanel_Update(void *);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void InsertPanel_LoadFiles(void *, void *);
extern "C" void InsertPanel_FreeFiles(u8 *);
extern "C" int InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" void *AllStarVotesPanel_New(void *, void *, void *);
extern "C" void *RetiredPlayersPanel_New(void *, s32, s32);
extern "C" void TalkPanel_StepEnter(void *);
extern "C" void TalkPanel_UpdateOpen(void *);
extern "C" void TalkPanel_StepLeave(u8 *);
extern "C" void TalkPanel_StartEnter(u8 *);
extern "C" void TalkPanel_TurnPage(void *);
extern "C" s32 TalkPanel_HasMorePages(u8 *);
extern "C" void TalkPanel_NeedsAccept(void);
extern "C" void TradePanel_New(void *, void *, void *);
extern "C" void *WeeklyAwardPanel_New(void *, void *, void *);
const s32 lbl_1_rodata_2B0E0[6] = { FILE_env_common, FILE_env_menu_common, FILE_env_voice, FILE_env_keyboard, 0, 0 };
extern "C" const s32 lbl_1_rodata_2B0F8[2] = { FILE_env_team_logo_aaa, 0 };
extern "C" const s32 lbl_1_rodata_2B100[2] = { FILE_env_team_logo_aaa, 0 };
extern "C" const s32 lbl_1_rodata_2B108[2] = { FILE_env_team_logo_aaa, 0 };
extern "C" const s32 lbl_1_rodata_2B110[2] = { FILE_env_team_logo_aaa, 0 };

/* Builds the panel of the draft round. */
extern "C" void LifeDraftPanel_Build(Obj4563BC *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 v2[2] __attribute__((aligned(16)));
    f32 v3[2] __attribute__((aligned(16)));
    f32 v4[2] __attribute__((aligned(16)));
    u8 i;
    VObj4563BC_134 *o134;
    VObj4563BC_740 *o740;

    LifeInputPanel_Build(self);
    o134 = (VObj4563BC_134 *)Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->unk134 = o134;
    Pane_SetRoot(o134, 0);
    SeasonLayout_GetPicturePosition(v0, FILE_mylife_myplayer_info_input, 0x400721A4);
    SeasonLayout_GetPicturePosition(v1, FILE_mylife_myplayer_info_input, 0x400721A8);
    self->unk134->vf3C(v1[0] - v0[0], v1[1] - v0[1]);
    Pane_SetPosXY(self->unk134, v0[0], v0[1]);
    Screen_AttachNode(self->unk140, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->unk140, 0);
    Picture_Load(self->unk140, FILE_mylife_myplayer_info_input, 0x400723C4);
    SeasonLayout_GetPicturePosition(v2, FILE_mylife_myplayer_info_input, 0x40072190);
    Math_CopyVec4_F118(self->unk7B0, v2);
    SeasonLayout_GetPicturePosition(v3, FILE_mylife_myplayer_info_input, 0x40072194);
    self->unk7C0 = __cvt_fp2unsigned(v3[0] - self->unk7B0[0]);
    SeasonLayout_GetPicturePosition(v4, FILE_mylife_myplayer_info_input, 0x40072198);
    self->unk7C4 = __cvt_fp2unsigned(v4[1] - self->unk7B0[1]);

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->unk240[i], LifeInputPanel_GetGroup(self));
        Pane_SetRoot(self->unk240[i], 0);
        Picture_Load(self->unk240[i], FILE_mylife_myplayer_info_input, lbl_1_data_1391B0[i]);
        Pane_SetPosXY(
            self->unk240[i],
            self->unk7B0[0] + (f32)(self->unk7C0 * (i % 3)),
            self->unk7B0[1] + (f32)(self->unk7C4 * (i / 3))
        );
    }

    ListCursor_InitGrid(self->unk744, 5, 3, 1, 0);
    o740 = (VObj4563BC_740 *)CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    self->unk740 = o740;
    Pane_SetRoot(o740, 0);
    CursorFrame_FitPictureFromFile(self->unk740, FILE_mylife_myplayer_info_input, 0x40072430, 1);
    self->unk740->vf10(0);
    LifeDraftPanel_PlaceCursor((char *)self);
}
#pragma pop
#pragma dont_inline on
/* Moves the frame over the chosen draft round. */
extern "C" void LifeDraftPanel_PlaceCursor(char *arg0) {
    f32 x = ((LifeDraftPanel *)arg0)->unk7B4 + (f32)(((LifeDraftPanel *)arg0)->unk7C4 * ListCursor_GetRow(&((LifeDraftPanel *)arg0)->cursor));
    f32 y = ((LifeDraftPanel *)arg0)->unk7B0 + (f32)(((LifeDraftPanel *)arg0)->unk7C0 * ListCursor_GetColumn(arg0 + OFFSET_OF(LifeDraftPanel, cursor)));
    Pane_SetPosXY(((LifeDraftPanel *)arg0)->unk740, y, x);
}
#pragma dont_inline reset
#pragma cplusplus reset
extern u8 Life_GetDraftRound(void);
extern void ListCursor_SetIndex(void *, s32);
extern void LifeInputPanel_SetState(void *, s32);
#pragma cplusplus on
class Obj4567AC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x744 - 4];
    u8 m744[1];
};
extern "C" {
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void Life_SetDraftRound(int);
}
class VObj456724 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class VObj456738 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
};
struct Obj456724 {
    char pad0[0x740];
    VObj456724 *m740;
};
/* Hides or shows the frame over the chosen draft round. */
extern "C" void LifeDraftPanel_HideCursor(Obj456724 *arg0) {
    arg0->m740->vf10();
}

/* Shows the panel of the draft round with what was chosen before. */
extern "C" void LifeDraftPanel_Open(u8 *arg0) {
    u8 v;
    LifeInputPanel_Open(arg0);
    v = Life_GetDraftRound();
    if (v != 7) {
        ListCursor_SetIndex(&((LifeDraftPanel *)arg0)->cursor, v);
    } else {
        ListCursor_SetIndex(&((LifeDraftPanel *)arg0)->cursor, 0);
    }
    ((VObj456738 *)arg0)->vf64();
    LifeInputPanel_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void LifeDraftPanel_PlaceCursor(char *);
extern "C" void LifeInputPanel_SetState(void *, s32);
/* Handles the panel of the draft round. */
extern "C" void LifeDraftPanel_Update(Obj4567AC *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self->m744)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState((char *)self, 3);
    } else if (Input_IsCancelPressed(0)) {
        Life_SetDraftRound(7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState((char *)self, 3);
    }
    LifeDraftPanel_PlaceCursor((char *)self);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *LifePlacePictureHolder_Destroy(void *, s32);
extern void *TalkPanel_Destroy(void *, s32);
void LifeTalkStage_SetKind(u8 *arg0, s32 arg1);
extern void LifeInputPanel_KeepChoice(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Life_SetDraftRound();
void fn_1_4569AC(void *arg0) {
    fn_1_4C05E8(arg0);
}

#pragma scheduling on
/* Keeps the draft round the cursor is on. */
void LifeDraftPanel_KeepChoice(char *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    ListCursor_GetIndex(&((LifeDraftPanel *)arg0)->cursor);
    Life_SetDraftRound();
}
#pragma scheduling reset

extern void *lbl_1_data_139238[];
#pragma dont_inline on
/* Gives how one picture or panel of the MLB Life talks is made and how it comes in. */
void *LifeTalkInserts_GetRow(void *arg0) {
    return ((u8 *)lbl_1_data_139238) + (s32)arg0 * 20;
}
#pragma dont_inline reset

extern MenuCallback lbl_1_data_139C50[];
extern void InsertHost_Create(void*);
/* Gives the group of pictures and panels that appear during the talks of MLB Life its starting values. */
Unk8003E330* LifeTalkInserts_Create(register Unk8003E330* arg0) {
    InsertHost_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_139C50);
    return arg0;
}

extern void *InsertHost_Destroy(void *, s32);
#pragma scheduling on
/* Deletes the group of pictures and panels that appear during the talks of MLB Life and what it holds. */
s32 LifeTalkInserts_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        InsertHost_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
class VObj456A90 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
/* Creates the group of pictures and panels that appear during the talks of MLB Life. */
extern "C" void *LifeTalkInserts_New(void *arg0, void *arg1, void *arg2) {
    register VObj456A90 *p = (VObj456A90 *)Memory_New(0x60);
    if (p != NULL) {
        p = (VObj456A90 *)((void *(*)(void *, void *, void *))LifeTalkInserts_Create)(p, arg1, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        p->vf1C();
    }
    return p;
}

extern "C" void fn_1_456B2C(void) { InsertHost_Build(); }

/* Runs one frame of the pictures and panels of a talk. */
extern "C" void LifeTalkInserts_Update(void) { InsertHost_Update(); }

extern "C" void fn_1_456B34(void) { InsertHost_End(); }

#pragma cplusplus reset

extern void* LifeTalkInserts_GetRow(void*);
/* Finds the picture or panel that a talk of MLB Life asks for. */
void* LifeTalkInserts_FindRow(void* arg0, void* arg1) {
    return LifeTalkInserts_GetRow(arg1);
}

#pragma dont_inline on
/* Gives the picture of the place and the person of an MLB Life talk its starting values. */
void *LifeTalkStage_Create(u8 *arg0, void *arg1, void *arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_139F48);
    LifePlacePictureHolder_Init((int *)(&((LifeTalkStage *)arg0)->lifePlacePicture), 0);
    LifeStoryPictureHolder_Init((s32 *)(&((LifeTalkStage *)arg0)->lifeStoryPicture), 0);
    ((LifeTalkStage *)arg0)->unk1AC = 0;
    ((LifeTalkStage *)arg0)->unk1AD = 0;
    return arg0;
}
#pragma dont_inline reset

/* Deletes the picture of the place and the person of an MLB Life talk and what it holds. */
void *LifeTalkStage_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeStoryPictureHolder_Destroy(&((LifeTalkStage *)arg0)->lifeStoryPicture, -1);
        LifePlacePictureHolder_Destroy(&((LifeTalkStage *)arg0)->lifePlacePicture, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the picture of the place and the person of an MLB Life talk. */
void *LifeTalkStage_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x1B0);
    if (p != 0) {
        p = LifeTalkStage_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    LifeTalkStage_SetKind(p, (s32)arg2);
    return p;
}

extern s32 lbl_1_data_139C78[];
extern s32 lbl_1_data_139E58[];
extern void TalkPanel_Build(void *);
extern u32 fn_1_4A3960(void);
extern void *TalkPanel_GetContent(void *);
extern void LifePlacePictureHolder_Set(void *, void *);
extern void *LifePlacePictureHolder_Access(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void *CharacterViews_Get(void);
extern void LifeTalkStage_ShowCharacter(void *);
extern s32 *Life_GetFamilyMember(s32);
extern void *LifeStoryPicture_New(void *, void *);

/* Sets which place and person a talk of MLB Life shows. */
void LifeTalkStage_SetKind(u8 *arg0, s32 arg1) {
    ((LifeTalkStage *)arg0)->kind = arg1;
}

/* Puts up the place, the player and the face of the person who talks. */
void LifeTalkStage_Build(u8 *arg0) {
    s32 id;
    s16 *pos;

    TalkPanel_Build(arg0);

    id = lbl_1_data_139C78[((LifeTalkStage *)arg0)->kind];
    if (((LifeTalkStage *)arg0)->kind == 9 && fn_1_4A3960() != 0) {
        id = 0xA;
    }

    LifePlacePictureHolder_Set(&((LifeTalkStage *)arg0)->lifePlacePicture, LifePlacePicture_New(TalkPanel_GetContent(arg0), (void *)id));

    pos = (s16 *)Layout_GetPlace(FILE_mylife_disp_event, 0x4000003C);
    Pane_SetPosXY(LifePlacePictureHolder_Access(arg0 + OFFSET_OF(LifeTalkStage, lifePlacePicture)), (f32)pos[0], (f32)pos[1]);

    fn_1_71920((u8 *)&((LifeTalkStage *)arg0)->unk1A8, (void *)Layout_GetPlace(FILE_mylife_disp_event, 0x40000040));

    if (CharacterViews_Get() != 0) {
        LifeTalkStage_ShowCharacter(arg0);
    }

    id = lbl_1_data_139E58[((LifeTalkStage *)arg0)->kind];
    if (((LifeTalkStage *)arg0)->kind == 0x39) {
        if (Life_GetSpouse() == 6) {
            id = 0;
        } else if (Life_GetSpouse() == 7) {
            id = 1;
        } else if (Life_GetSpouse() == 8) {
            id = 2;
        } else if (Life_GetSpouse() == 9) {
            id = 3;
        } else if (Life_GetSpouse() == 10) {
            id = 4;
        } else if (Life_GetSpouse() == 11) {
            id = 5;
        } else if (Life_GetSpouse() != 0) {
            id = *(u8 *)((u8 *)Life_GetFamilyMember(Life_GetSpouse() - 100) + 0x1C) + 0xB;
        }
    }

    LifeStoryPictureHolder_Set(&((LifeTalkStage *)arg0)->lifeStoryPicture, LifeStoryPicture_New(TalkPanel_GetContent(arg0), (void *)id));

    pos = (s16 *)Layout_GetPlace(FILE_mylife_disp_event, 0x40000040);
    Pane_SetPosXY(LifeStoryPictureHolder_Get(arg0 + OFFSET_OF(LifeTalkStage, lifeStoryPicture)), (f32)pos[0], (f32)pos[1]);
}
typedef struct { u8 b[0xe4]; } Obj456EDC;
/* Dresses and poses the 3D character of a talk: the player himself, a manager, a coach or a friend. */
void LifeTalkStage_ShowCharacter(void *self_) {
    u16 Life_GetPlayerId(void);
    u32 LifeSeason_GetOakley(void);
    void InsertPanel_SetStepDone(void *, s32);
    extern s32 lbl_1_data_139D68[];
    extern int CharacterViews_WaitFiles();
    extern int CharacterViews_GetView();
    extern void CharacterView_SetFrameKind(void *, s32);
    extern void CharacterView_SetPlace(void *, f32, f32);
    extern int CharacterView_SetPose();
    extern int CharacterView_SetVisible();
    extern void *Player_Create(void *);
    extern void *Player_Destroy(void *, s32);
    extern s32 LifeSeason_GetTeamState(void);
    extern int PlayerTable_GetById();
    extern s32 Life_GetPlayerSlot(void);
    extern int Player_UnpackWithRosterEntry();
    extern int Player_Unpack();
    extern int Roster_IsPlayerInMajors();
    extern void Player_SetRecordTeam(void *, u8);
    extern int LifeStatus_ApplyKeptTeam();
    extern void Player_SetSkinColor(void *, u32);
    extern void Player_SetUniformNumber(void *, u16);
    void *win;
    u8 *self = (u8 *)self_;
    Obj456EDC obj;
    u8 *ids;
    s32 flag;
    u32 n;
    u16 pl;
    if (lbl_1_data_139D68[((LifeTalkStage *)self)->kind] == -1) return;
    CharacterViews_Get();
    if (CharacterViews_WaitFiles() == 0) ((LifeTalkStage *)self)->unk1AC = 1;
    win = (void *)CharacterViews_GetView(CharacterViews_Get(), 1);
    CharacterView_SetFrameKind(win, 1);
    CharacterView_SetPlace(win, (f32)((LifeTalkStage *)self)->unk1A8, (f32)((LifeTalkStage *)self)->unk1AA);
    Player_Create(&obj);
    ids = (u8 *)LifeSeason_GetTeamState();
    flag = PlayerTable_GetById((u16)((s32 (*)())Life_GetPlayerId)());
    Player_UnpackWithRosterEntry(&obj, Life_GetPlayerSlot(), flag);
    flag = Roster_IsPlayerInMajors((u16)((s32 (*)())Life_GetPlayerId)());
    n = (u8)Player_GetRecordTeam(&obj);
    if ((u16)(n + 0xFFFF) <= 0x1d) {
        if (flag == 0) {
            n = (u16)(n + 0x5c);
            Player_SetLevel(&obj, 2);
        } else {
            Player_SetLevel(&obj, 1);
        }
    } else {
        n = 0;
    }
    Player_SetRecordTeam(&obj, (u8)n);
    LifeStatus_ApplyKeptTeam(&obj, ids);
    if (((LifeTalkStage *)self)->kind == 0x2b || ((LifeTalkStage *)self)->kind == 0x14) {
        if ((u8)fn_1_16EA4(&obj) == 1) Player_SetSkinColor(&obj, ids[0]);
        else Player_SetSkinColor(&obj, ids[8]);
        Player_SetUniformNumber(&obj, 0);
    } else if (((LifeTalkStage *)self)->kind == 0x15 || ((LifeTalkStage *)self)->kind == 0x2c) {
        if ((u8)fn_1_16EA4(&obj) == 1) Player_SetSkinColor(&obj, ids[4]);
        else Player_SetSkinColor(&obj, ids[12]);
        Player_SetUniformNumber(&obj, 0);
    } else if (((LifeTalkStage *)self)->kind == 0x2d) {
        pl = *(u16 *)(((u8 *)MessageQueue_GetDetails(SeasonMessage_GetQueue())) + 0xae4);
        if (pl == 0) {
            CharacterView_SetVisible(win, 0);
        } else {
            Player_Unpack(&obj, PlayerTable_GetById(pl));
            flag = Roster_IsPlayerInMajors(pl);
            n = (u8)Player_GetRecordTeam(&obj);
            if ((u16)(n + 0xFFFF) <= 0x1d) {
                if (flag == 0) n = (u16)(n + 0x5c);
            } else {
                n = 0;
            }
            Player_SetRecordTeam(&obj, (u8)n);
        }
    } else if (((LifeTalkStage *)self)->kind == 0x3a) {
        if ((u16)((s32 (*)())LifeSeason_GetOakley)() != 0) {
            Player_Unpack(&obj, PlayerTable_GetById((u16)((s32 (*)())LifeSeason_GetOakley)()));
            flag = Roster_IsPlayerInMajors((u16)((s32 (*)())LifeSeason_GetOakley)());
            n = (u8)Player_GetRecordTeam(&obj);
            if ((u16)(n + 0xFFFF) <= 0x1d) {
                if (flag == 0) n = (u16)(n + 0x5c);
            } else {
                n = 0;
            }
            Player_SetRecordTeam(&obj, (u8)n);
        } else {
            CharacterView_SetVisible(win, 0);
        }
    } else {
        CharacterView_SetVisible(win, 0);
    }
    CharacterView_SetPose(win, lbl_1_data_139D68[((LifeTalkStage *)self)->kind], &obj);
    Player_Destroy(&obj, -1);
    ((LifeTalkStage *)self)->unk1AC = 0;
    ((s32 (*)())InsertPanel_SetStepDone)(self, 1);
}

/* Asks for the pictures of the place and the face of a talk. */
void LifeTalkStage_RequestFiles(u8 *arg0) {
    extern const struct Rod2B128 lbl_1_rodata_2B128;
    void InsertPanel_LoadFiles(void *, void *);
    s32 id = lbl_1_data_139C78[((LifeTalkStage *)arg0)->kind];
    s32 id2 = lbl_1_data_139E58[((LifeTalkStage *)arg0)->kind];

    if (((LifeTalkStage *)arg0)->kind == 9 && fn_1_4A3960() != 0) {
        id = 0xA;
    }
    if (((LifeTalkStage *)arg0)->kind == 0x39) {
        if (Life_GetSpouse() == 6) {
            id2 = 0;
        } else if (Life_GetSpouse() == 7) {
            id2 = 1;
        } else if (Life_GetSpouse() == 8) {
            id2 = 2;
        } else if (Life_GetSpouse() == 9) {
            id2 = 3;
        } else if (Life_GetSpouse() == 10) {
            id2 = 4;
        } else if (Life_GetSpouse() == 11) {
            id2 = 5;
        } else if (Life_GetSpouse() != 0) {
            id2 = *(u8 *)((u8 *)Life_GetFamilyMember(Life_GetSpouse() - 100) + 0x1C) + 0xB;
        }
    }
    {
        struct Rod2B128 s = lbl_1_rodata_2B128;
        s.b = (s32)LifePlacePicture_GetFile(id);
        s.c = LifeStoryPicture_GetFile(id2);
        InsertPanel_LoadFiles(arg0, &s);
    }
}

/* Starts taking away the place and the person of a talk. */
void LifeTalkStage_StartLeave(u8 *arg0) {
    s32 r;
    TalkPanel_StartLeave();
    if (CharacterViews_Get() != 0) {
        r = CharacterViews_GetView(CharacterViews_Get(), 1);
        if (r != 0) {
            CharacterView_SetVisible(r, 0);
            ((LifeTalkStage *)arg0)->unk1AD = 1;
        }
    }
}

/* Runs one frame of the place and person of a talk, and shows the character once his files arrive. */
void LifeTalkStage_Update(u8 *arg0) {
    extern void InsertPanel_SetStepDone(void *, s32);
    extern void InsertPanel_Update(void *);
    InsertPanel_Update(arg0);
    if (((LifeTalkStage *)arg0)->unk1AC != 0) {
        InsertPanel_SetStepDone(arg0, 0);
        if (CharacterViews_Get() != 0) {
            LifeTalkStage_ShowCharacter(arg0);
        }
    }
}

/* Hides the 3D character of a talk. */
void LifeTalkStage_HideCharacter(u8 *arg0) {
    s32 r;
    CharacterViews_GetView(CharacterViews_Get(), 1);
    if (CharacterViews_Get() != 0) {
        r = CharacterViews_GetView(CharacterViews_Get(), 1);
        if (r != 0) {
            CharacterView_SetVisible(r, 0);
            ((LifeTalkStage *)arg0)->unk1AD = 1;
        }
    }
}

/* Tells if the place has finished coming in or going out, and shows the character then. */
s32 LifeTalkStage_IsStepDone(u8 *arg0) {
    extern s32 lbl_1_data_139D68[];
    s32 r;
    if (InsertPanel_IsStepDone() != 0) {
        if (((LifeTalkStage *)arg0)->unk1AD == 0) {
            r = CharacterViews_GetView(CharacterViews_Get(), 1);
            if (lbl_1_data_139D68[((LifeTalkStage *)arg0)->kind] == -1) {
                CharacterView_SetVisible(r, 0);
            } else {
                CharacterView_SetVisible(r, 1);
            }
        }
        return 1;
    }
    return 0;
}

#pragma scheduling reset

void InsertPanel_SetStepDone(void *, s32);

typedef struct LifePlacePictureHolder {
    /* 00 */ void *unk0;
} LifePlacePictureHolder;

/* Sets what the holder of the picture of the place keeps. */
void LifePlacePictureHolder_Init(int* arg0, int arg1) { *(int *)&((LifePlacePictureHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the picture of the place that its holder keeps. */
extern "C" void *LifePlacePictureHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel4575E8 *p = ((VObjDel4575E8 *)((LifePlacePictureHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePlacePictureHolder_Get(void *arg0);
/* Gives the picture of the place that its holder keeps, to use it at once. */
extern "C" void * LifePlacePictureHolder_Access(void *arg0) { return LifePlacePictureHolder_Get(arg0); }
/* Gives the picture of the place that its holder keeps. */
extern "C" void *LifePlacePictureHolder_Get(void *arg0) { return ((LifePlacePictureHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the picture of the place that a holder keeps and deletes the one before. */
extern "C" void LifePlacePictureHolder_Set(void *arg0, void *arg1) {
    VObjDel4575E8 *p = ((VObjDel4575E8 *)((LifePlacePictureHolder *)arg0)->unk0);
    if (p != 0 && p != (VObjDel4575E8 *)arg1) {
        delete p;
    }
    ((LifePlacePictureHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

u32 LifeSeason_GetOakley(void);

#pragma dont_inline on

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma scheduling reset

extern void UpdateTask_End_4B1C(void *);

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);
#pragma cplusplus reset
#pragma dont_inline on
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec45880C;
const struct Rod2B128 lbl_1_rodata_2B128 = { FILE_mylife_disp_event, 0, 0, 0 };

#pragma dont_inline reset

void InsertPanel_LoadFiles(void *, void *);
s32 Input_IsAcceptPressed(s32);
void InsertPanel_Update(void *);

extern u16 Life_GetPlayerId(void);

#pragma scheduling reset

#pragma cplusplus on
/* MLB Life message (0x50-byte text slots from +0x28, see LifeTalk_SetText). */
struct LifeMsg4594F4 {
    u8 pad0[0x10];
    s32 team;
    u8 pad14[4];
    u32 value;
    u8 pad1C[0xC];
    u16 text[40];
};
/* Free-agent market row (0x4C bytes, RosterRow_Create / RosterRow_CreateWithValues). */
struct Row4594F4 {
    u32 unk0;
    u32 salary;
    u32 years;
    s32 id;
    s32 team;
    s32 signTeam;
    u8 pad18[0x34];
};

#pragma cplusplus reset

MenuCallback lbl_1_data_138DC8[62] = {
    0, 0, (MenuCallback)LifePreMatchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)PreMatchMenu_Release, (MenuCallback)LifePreMatchMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifePreMatchMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)PreMatchMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PreMatchMenu_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MenuScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifePreMatchMenu_SelectOption, (MenuCallback)LifePreMatchMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)LifePreMatchMenu_BuildHelp, (MenuCallback)PreMatchMenu_BuildParts,
    (MenuCallback)PreMatchMenu_BuildButtons, (MenuCallback)PreMatchMenu_FillLineups,
    (MenuCallback)fn_1_455AA4,
};
MenuCallback lbl_1_data_138EC0[62] = {
    0, 0, (MenuCallback)LifeOrderMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)OrderMenu_Release, (MenuCallback)LifeOrderMenu_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifeOrderMenu_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)OrderMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)OrderMenu_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)OrderMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifeOrderMenu_SelectOption, (MenuCallback)LifeOrderMenu_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)LineupMenu_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)OrderMenu_BuildParts, (MenuCallback)OrderMenu_FillLists, (MenuCallback)OrderMenu_DrawCursor,
    (MenuCallback)OrderMenu_IsCpuSide, (MenuCallback)LifeOrderMenu_BuildHelp,
};
MenuCallback lbl_1_data_138FB8[62] = {
    0, 0, (MenuCallback)LifeMatchEnd_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)GameSummary_Release, (MenuCallback)LifeMatchEnd_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifeMatchEnd_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)GameSummary_StartBuild, (MenuCallback)GameSummary_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)GameSummary_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)GameSummary_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)GameSummary_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifeMatchEnd_SelectOption, (MenuCallback)fn_1_455FEC, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_F68F0,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)ResultScreen_BuildParts,
    (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam, (MenuCallback)GameSummary_BuildParts,
    (MenuCallback)GameSummary_OnEntered, (MenuCallback)GameSummary_BuildTeamLogos, (MenuCallback)GameSummary_Accept,
    (MenuCallback)GameSummary_Cancel,
};
MenuCallback lbl_1_data_1390B0[64] = {
    0, 0, (MenuCallback)LifeMatchResult_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)MatchResult_Release, (MenuCallback)LifeMatchResult_LoadFiles,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)LifeMatchResult_LoadLogos,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)MatchResult_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)MatchResult_Update, (MenuCallback)Screen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)LineupMenu_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide,
    (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)MatchResult_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)MatchResult_HideCursor, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)LifeMatchResult_SelectOption, (MenuCallback)LifeMatchResult_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_F68F0, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)ResultScreen_BuildParts, (MenuCallback)LineupMenu_GetSide, (MenuCallback)LineupMenu_GetTeam,
    (MenuCallback)MatchResult_BuildParts, (MenuCallback)MatchResult_PlaceCursor,
    (MenuCallback)MatchResult_BuildTeams, (MenuCallback)MatchResult_BuildCursor,
    (MenuCallback)MatchResult_Accept, (MenuCallback)MatchResult_Cancel, 0,
};
s32 lbl_1_data_1391B0[6] = { 0x40072430, 0x40072478, 0x400724c0, 0x40072508, 0x40072550, 0x40072598 };
MenuCallback lbl_1_data_1391C8[28] = {
    0, 0, (MenuCallback)LifeDraftPanel_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeDraftPanel_RunStep, (MenuCallback)LifeDraftPanel_Release, (MenuCallback)LifeInputPanel_SetLevel,
    (MenuCallback)LifeInputPanel_SetVisible, (MenuCallback)LifeInputPanel_IsVisible,
    (MenuCallback)LifeInputPanel_SetPoint, (MenuCallback)LifeInputPanel_SetPos,
    (MenuCallback)LifeInputPanel_GetPoint, (MenuCallback)LifeInputPanel_GetX,
    (MenuCallback)LifeInputPanel_GetY, (MenuCallback)LifeDraftPanel_HideCursor,
    (MenuCallback)LifeInputPanel_IsAccepted, (MenuCallback)LifeInputPanel_SetAccepted,
    (MenuCallback)LifeInputPanel_IsCancelled, (MenuCallback)LifeInputPanel_SetCancelled,
    (MenuCallback)LifeDraftPanel_Build, (MenuCallback)LifeInputPanel_RunState,
    (MenuCallback)LifeDraftPanel_Open, (MenuCallback)LifeDraftPanel_Update, (MenuCallback)fn_1_4569AC,
    (MenuCallback)LifeDraftPanel_KeepChoice, (MenuCallback)LifeInputPanel_NextStep,
    (MenuCallback)LifeInputPanel_PreviousStep,
};
void *lbl_1_data_139238[646] = {
    (void *)LifeTalkStage_New, (void *)0x3b, (void *)0x3, (void *)0x10000, 0, (void *)LifeStorePanel_New, 0, 0,
    (void *)0x1000000, (void *)0x1, (void *)LifeGrowthPanel_New, 0, (void *)0x3, 0, (void *)0x2,
    (void *)LifeEmptyPanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x3, (void *)LifeBlankPanel_New, 0,
    (void *)0x3, (void *)0x1000000, (void *)0x4, (void *)LifeColorPanel_New, 0, (void *)0x3, (void *)0x1000000,
    (void *)0x5, (void *)LifeColorPanel_New, 0, (void *)0x3, 0, (void *)0x6, (void *)LifeOfferPanel_New, 0, (void *)0x3, 0,
    (void *)0x7, (void *)LifeClubOffersPanel_New, 0, (void *)0x3, 0, (void *)0x8, (void *)LifeTalkStage_New, 0,
    (void *)0x3, (void *)0x10000, (void *)0x9, (void *)LifeTalkStage_New, (void *)0x1, (void *)0x3, (void *)0x10000,
    (void *)0xa, (void *)LifeTalkStage_New, (void *)0x2, (void *)0x3, (void *)0x10000, (void *)0xb,
    (void *)LifeTalkStage_New, (void *)0x3, (void *)0x3, (void *)0x10000, (void *)0xc, (void *)LifeTalkStage_New,
    (void *)0x4, (void *)0x3, (void *)0x10000, (void *)0xd, (void *)LifeTalkStage_New, (void *)0x5, (void *)0x3,
    (void *)0x10000, (void *)0xe, (void *)LifeTalkStage_New, (void *)0x6, (void *)0x3, (void *)0x10000, (void *)0xf,
    (void *)LifeTalkStage_New, (void *)0x7, (void *)0x3, (void *)0x10000, (void *)0x10, (void *)LifeTalkStage_New,
    (void *)0x8, (void *)0x3, (void *)0x10000, (void *)0x11, (void *)LifeTalkStage_New, (void *)0x9, (void *)0x3,
    (void *)0x10000, (void *)0x12, (void *)LifeTalkStage_New, (void *)0xa, (void *)0x3, (void *)0x10000,
    (void *)0x13, (void *)LifeTalkStage_New, (void *)0xb, (void *)0x3, (void *)0x10000, (void *)0x14,
    (void *)LifeTalkStage_New, (void *)0xc, (void *)0x3, (void *)0x10000, (void *)0x15, (void *)LifeTalkStage_New,
    (void *)0xd, (void *)0x3, (void *)0x10000, (void *)0x16, (void *)LifeTalkStage_New, (void *)0xe, (void *)0x3,
    (void *)0x10000, (void *)0x17, (void *)LifeTalkStage_New, (void *)0xf, (void *)0x3, (void *)0x10000,
    (void *)0x18, (void *)LifeTalkStage_New, (void *)0x10, (void *)0x3, (void *)0x10000, (void *)0x19,
    (void *)LifeTalkStage_New, (void *)0x11, (void *)0x3, (void *)0x10000, (void *)0x1a, (void *)LifeTalkStage_New,
    (void *)0x12, (void *)0x3, (void *)0x10000, (void *)0x1b, (void *)LifeTalkStage_New, (void *)0x13, (void *)0x3,
    (void *)0x10000, (void *)0x1c, (void *)LifeTalkStage_New, (void *)0x14, (void *)0x3, (void *)0x10000,
    (void *)0x1d, (void *)LifeTalkStage_New, (void *)0x16, (void *)0x3, (void *)0x10000, (void *)0x1e,
    (void *)LifeTalkStage_New, (void *)0x17, (void *)0x3, (void *)0x10000, (void *)0x1f, (void *)LifeTalkStage_New,
    (void *)0x18, (void *)0x3, (void *)0x10000, (void *)0x20, (void *)LifeTalkStage_New, (void *)0x19, (void *)0x3,
    (void *)0x10000, (void *)0x21, (void *)LifeTalkStage_New, (void *)0x1b, (void *)0x3, (void *)0x10000,
    (void *)0x22, (void *)LifeTalkStage_New, (void *)0x1c, (void *)0x3, (void *)0x10000, (void *)0x23,
    (void *)LifeTalkStage_New, (void *)0x1d, (void *)0x3, (void *)0x10000, (void *)0x24, (void *)LifeTalkStage_New,
    (void *)0x1e, (void *)0x3, (void *)0x10000, (void *)0x25, (void *)LifeTalkStage_New, (void *)0x1f, (void *)0x3,
    (void *)0x10000, (void *)0x26, (void *)LifeTalkStage_New, (void *)0x20, (void *)0x3, (void *)0x10000,
    (void *)0x27, (void *)LifeTalkStage_New, (void *)0x21, (void *)0x3, (void *)0x10000, (void *)0x28,
    (void *)LifeTalkStage_New, (void *)0x22, (void *)0x3, (void *)0x10000, (void *)0x29, (void *)LifeTalkStage_New,
    (void *)0x23, (void *)0x3, (void *)0x10000, (void *)0x2a, (void *)LifeTalkStage_New, (void *)0x26, (void *)0x3,
    (void *)0x10000, (void *)0x2b, (void *)LifeTalkStage_New, (void *)0x28, (void *)0x3, (void *)0x10000,
    (void *)0x2c, (void *)LifeTalkStage_New, (void *)0x29, (void *)0x3, (void *)0x10000, (void *)0x2d,
    (void *)LifeTalkStage_New, (void *)0x2a, (void *)0x3, (void *)0x10000, (void *)0x2e, (void *)MonthlyAwardPanel_New, 0,
    (void *)0x3, (void *)0x1000000, (void *)0x2f, (void *)MonthlyAwardPanel_New, (void *)0x1, (void *)0x3, (void *)0x1000000,
    (void *)0x30, (void *)WeeklyAwardPanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x31,
    (void *)LifeNewTeammatesPanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x32, (void *)LifeCutInPanel_New,
    0, (void *)0x3, (void *)0x1000000, (void *)0x33, (void *)LifeCutInPanel_New, (void *)0x1, (void *)0x3,
    (void *)0x1000000, (void *)0x34, (void *)LifeCutInPanel_New, (void *)0x2, (void *)0x3, (void *)0x1000000,
    (void *)0x35, (void *)LifeCutInPanel_New, (void *)0x3, (void *)0x3, (void *)0x1000000, (void *)0x36,
    (void *)LifeCutInPanel_New, (void *)0x4, (void *)0x3, (void *)0x1000000, (void *)0x37,
    (void *)LifeCutInPanel_New, (void *)0x5, (void *)0x3, (void *)0x1000000, (void *)0x38,
    (void *)LifeCutInPanel_New, (void *)0x6, (void *)0x3, (void *)0x1000000, (void *)0x39,
    (void *)LifeCutInPanel_New, (void *)0x7, (void *)0x3, (void *)0x1000000, (void *)0x3a,
    (void *)LifeCutInPanel_New, (void *)0x8, (void *)0x3, (void *)0x1000000, (void *)0x3b,
    (void *)LifeCutInPanel_New, (void *)0x9, (void *)0x3, (void *)0x1000000, (void *)0x3c,
    (void *)LifeCutInPanel_New, (void *)0xa, (void *)0x3, (void *)0x1000000, (void *)0x3d,
    (void *)LifeCutInPanel_New, (void *)0xb, (void *)0x3, (void *)0x1000000, (void *)0x3e,
    (void *)LifeCutInPanel_New, (void *)0xc, (void *)0x3, (void *)0x1000000, (void *)0x3f,
    (void *)LifeCutInPanel_New, (void *)0xd, (void *)0x3, (void *)0x1000000, (void *)0x40,
    (void *)LifeCutInPanel_New, (void *)0xe, (void *)0x3, (void *)0x1000000, (void *)0x41,
    (void *)LifeCutInPanel_New, (void *)0xf, (void *)0x3, (void *)0x1000000, (void *)0x42,
    (void *)LifeCutInPanel_New, (void *)0x10, (void *)0x3, (void *)0x1000000, (void *)0x43,
    (void *)LifeCutInPanel_New, (void *)0x11, (void *)0x3, (void *)0x1000000, (void *)0x44,
    (void *)LifeCutInPanel_New, (void *)0x12, (void *)0x3, (void *)0x1000000, (void *)0x45,
    (void *)LifeCutInPanel_New, (void *)0x13, (void *)0x3, (void *)0x1000000, (void *)0x46,
    (void *)LifeCutInPanel_New, (void *)0x14, (void *)0x3, (void *)0x1000000, (void *)0x47,
    (void *)LifeCutInPanel_New, (void *)0x15, (void *)0x3, (void *)0x1000000, (void *)0x48,
    (void *)LifeCutInPanel_New, (void *)0x16, (void *)0x3, (void *)0x1000000, (void *)0x49,
    (void *)LifeCutInPanel_New, (void *)0x17, (void *)0x3, (void *)0x1000000, (void *)0x4a,
    (void *)LifeCutInPanel_New, (void *)0x18, (void *)0x3, (void *)0x1000000, (void *)0x4b,
    (void *)LifeCutInPanel_New, (void *)0x19, (void *)0x3, (void *)0x1000000, (void *)0x4c, (void *)LifeTutorialPanel_New, 0,
    (void *)0x3, (void *)0x1000000, (void *)0x4d, (void *)LifeTutorialPanel_New, (void *)0x1, (void *)0x3, (void *)0x1000000,
    (void *)0x4e, (void *)LifeTutorialPanel_New, (void *)0x2, (void *)0x3, (void *)0x1000000, (void *)0x4f,
    (void *)LifeTalkStage_New, (void *)0x1a, (void *)0x3, (void *)0x10000, (void *)0x50, (void *)LifeTalkStage_New,
    (void *)0x24, (void *)0x3, (void *)0x10000, (void *)0x51, (void *)LifeTalkStage_New, (void *)0x25, (void *)0x3,
    (void *)0x10000, (void *)0x52, (void *)LifeTalkStage_New, (void *)0x27, (void *)0x3, (void *)0x10000,
    (void *)0x53, (void *)LifeTalkStage_New, (void *)0x15, (void *)0x3, (void *)0x10000, (void *)0x54,
    (void *)LifeTalkStage_New, (void *)0x2b, (void *)0x3, (void *)0x10000, (void *)0x55, (void *)LifeTalkStage_New,
    (void *)0x2c, (void *)0x3, (void *)0x10000, (void *)0x56, (void *)LifeTalkStage_New, (void *)0x2d, (void *)0x3,
    (void *)0x10000, (void *)0x57, (void *)LifeTalkStage_New, (void *)0x2e, (void *)0x3, (void *)0x10000,
    (void *)0x58, (void *)LifeTalkStage_New, (void *)0x2f, (void *)0x3, (void *)0x10000, (void *)0x59,
    (void *)LifeTalkStage_New, (void *)0x30, (void *)0x3, (void *)0x10000, (void *)0x5a, (void *)LifeTalkStage_New,
    (void *)0x31, (void *)0x3, (void *)0x10000, (void *)0x5b, (void *)LifeTalkStage_New, (void *)0x32, (void *)0x3,
    (void *)0x10000, (void *)0x5c, (void *)LifeTalkStage_New, (void *)0x33, (void *)0x3, (void *)0x10000,
    (void *)0x5d, (void *)LifeTalkStage_New, (void *)0x34, (void *)0x3, (void *)0x10000, (void *)0x5e,
    (void *)LifeTalkStage_New, (void *)0x35, (void *)0x3, (void *)0x10000, (void *)0x5f, (void *)LifeTalkStage_New,
    (void *)0x36, (void *)0x3, (void *)0x10000, (void *)0x60, (void *)LifeTalkStage_New, (void *)0x37, (void *)0x3,
    (void *)0x10000, (void *)0x61, (void *)LifeTalkStage_New, (void *)0x38, (void *)0x3, (void *)0x10000,
    (void *)0x62, (void *)LifeTalkStage_New, (void *)0x39, (void *)0x3, (void *)0x10000, (void *)0x63,
    (void *)LifeChoicePanel_New, 0, (void *)0x3, 0, (void *)0x64, (void *)LifeChoicePanel_New, (void *)0x1,
    (void *)0x3, 0, (void *)0x65, (void *)LifeChoicePanel_New, (void *)0x2, (void *)0x3, 0, (void *)0x66,
    (void *)TradePanel_New, 0, (void *)0x3, (void *)0x1000000, (void *)0x67, (void *)LifeChoicePanel_New, (void *)0x3,
    (void *)0x3, 0, (void *)0x68, (void *)LifeChoicePanel_New, (void *)0x4, (void *)0x3, 0, (void *)0x69,
    (void *)LifeChoicePanel_New, (void *)0x5, (void *)0x3, 0, (void *)0x6a, (void *)LifeChoicePanel_New,
    (void *)0x6, (void *)0x3, 0, (void *)0x6b, (void *)LifeChoicePanel_New, (void *)0x7, (void *)0x3, 0,
    (void *)0x6c, (void *)LifeChoicePanel_New, (void *)0x8, (void *)0x3, 0, (void *)0x6d,
    (void *)LifeChoicePanel_New, (void *)0x9, (void *)0x3, 0, (void *)0x6e, (void *)LifeChoicePanel_New,
    (void *)0xa, (void *)0x3, 0, (void *)0x6f, (void *)LifeMoodPanel_New, 0, (void *)0x3, 0, (void *)0x70,
    (void *)LifeTalkStage_New, (void *)0x3a, (void *)0x3, (void *)0x10000, (void *)0x71, (void *)TitleLeadersPanel_New, 0,
    (void *)0x4, (void *)0x1010000, (void *)0x72, (void *)TitleLeadersPanel_New, (void *)0x1, (void *)0x4, (void *)0x1010000,
    (void *)0x73, (void *)TitleLeadersPanel_New, (void *)0x2, (void *)0x4, (void *)0x1010000, (void *)0x74,
    (void *)TitleLeadersPanel_New, (void *)0x3, (void *)0x4, (void *)0x1010000, (void *)0x75, (void *)AllStarVotesPanel_New, 0,
    (void *)0x4, (void *)0x1010000, (void *)0x76, (void *)AllStarVotesPanel_New, (void *)0x1, (void *)0x4, (void *)0x1010000,
    (void *)0x77, (void *)DraftPicksPanel_New, 0, (void *)0x3, (void *)0x1010000, (void *)0x78, (void *)RetiredPlayersPanel_New, 0,
    (void *)0x3, (void *)0x1010000, (void *)0x79, (void *)LifeUsedItemsPanel_New, 0, (void *)0x3, (void *)0x1000000,
    (void *)0x7a, (void *)LifeUsedItemsPanel_New, (void *)0x1, (void *)0x3, (void *)0x1000000, (void *)0x7b,
    (void *)LifeTutorialPanel_New, (void *)0x3, (void *)0x3, (void *)0x1000000, (void *)0x7c, (void *)LifeCutInPanel_New,
    (void *)0x1a, (void *)0x3, (void *)0x1000000, (void *)0x7d, (void *)LifeCutInPanel_New, (void *)0x1b,
    (void *)0x3, (void *)0x1000000, (void *)0x7e, (void *)LifeCutInPanel_New, (void *)0x1c, (void *)0x3,
    (void *)0x1000000, (void *)0x7f, (void *)LifeUsedItemsPanel_New, (void *)0x2, (void *)0x3, (void *)0x1000000, (void *)0x80,
    0
};
MenuCallback lbl_1_data_139C50[10] = {
    0, 0, (MenuCallback)LifeTalkInserts_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeTalkInserts_Update, (MenuCallback)fn_1_456B34, (MenuCallback)fn_1_456B2C,
    (MenuCallback)LifeTalkInserts_FindRow, 0,
};
s32 lbl_1_data_139C78[60] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 9, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37,
    40
};
s32 lbl_1_data_139D68[60] = {
    10, 12, 13, 14, 11, 15, 25, 22, 0, -1, 36, 29, -1, -1, 21, -1, 27, 4, 3, 23, 38, 40, 24, 33, 34, 32, 41, 16, 6,
    5, 7, 8, 17, 1, 2, 18, 19, 20, 29, 29, 22, 26, 31, 37, 39, 35, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    35, 9
};
s32 lbl_1_data_139E58[60] = {
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
    -1, -1
};
MenuCallback lbl_1_data_139F48[24] = {
    0, 0, (MenuCallback)LifeTalkStage_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)LifeTalkStage_Update, (MenuCallback)UpdateTask_End_4B1C, (MenuCallback)LifeTalkStage_Build,
    (MenuCallback)LifeTalkStage_IsStepDone, (MenuCallback)TalkPanel_HasMorePages, (MenuCallback)TalkPanel_StartEnter,
    (MenuCallback)LifeTalkStage_StartLeave, (MenuCallback)TalkPanel_TurnPage,
    (MenuCallback)LifeTalkStage_RequestFiles, (MenuCallback)InsertPanel_FreeFiles, (MenuCallback)fn_1_5E2AC4,
    (MenuCallback)TalkPanel_NeedsAccept, (MenuCallback)LifeTalkStage_HideCharacter, (MenuCallback)InsertPanel_StepNone,
    (MenuCallback)TalkPanel_StepEnter, (MenuCallback)TalkPanel_UpdateOpen, (MenuCallback)InsertPanel_StepDone,
    (MenuCallback)TalkPanel_StepLeave, (MenuCallback)InsertPanel_LoadFiles,
};
