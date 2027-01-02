/* YearStatsMenu, SeasonPlayerVoiceMenu and SeasonPlayerNameMenu. Code from 0x5652F0 to 0x568384 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_talk_stage.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/menu/season_player_edit.h"
#include "game/season/menu/season_player_edit_select_menu.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_message_panel.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_settings.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/edit/voice_player_menu.h"
#include "game/roster/player_pack.h"
#include "game/season/day_simulator.h"
#include "game/season/postseason_and_records.h"
#include "game/season/ui/season_team_cell.h"

/* Season Player Voice Menu: 0x2BB0 bytes. */
typedef struct SeasonPlayerVoiceMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *voiceMenu;
    u8 pad2BAC[0x4];
} SeasonPlayerVoiceMenu;

/* Year Stats Menu: 0x3080 bytes. */
typedef struct YearStatsMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 pad2BA8[0x148];
    /* 2CF0 */ u8 obj2CF0[0x10];
    /* 2D00 */ u8 obj2D00[0x20];
    /* 2D20 */ u8 obj2D20[0x40];
    /* 2D60 */ s32 unk2D60;
    /* 2D64 */ u8 obj2D64[0x6C];
    /* 2DD0 */ void *userTeam;
    /* 2DD4 */ void *userLeague;
    /* 2DD8 */ s32 unk2DD8;
    /* 2DDC */ s32 unk2DDC;
    /* 2DE0 */ s32 unk2DE0;
    /* 2DE4 */ u8 unk2DE4;
    /* 2DE5 */ u8 pad2DE5[0xB];
    /* 2DF0 */ u8 obj2DF0[0xA0];
    /* 2E90 */ void *unk2E90;
    /* 2E94 */ s32 unk2E94;
    /* 2E98 */ void *unk2E98;
    /* 2E9C */ void *unk2E9C;
    /* 2EA0 */ void *unk2EA0;
    /* 2EA4 */ s32 unk2EA4;
    /* 2EA8 */ s32 unk2EA8;
    /* 2EAC */ s32 unk2EAC;
    /* 2EB0 */ void *unk2EB0;
    /* 2EB4 */ u8 obj2EB4[0xC0];
    /* 2F74 */ u8 obj2F74[0x80];
    /* 2FF4 */ u8 obj2FF4[0x28];
    /* 301C */ u8 obj301C[0x28];
    /* 3044 */ s32 unk3044;
    /* 3048 */ s32 unk3048;
    /* 304C */ s32 unk304C;
    /* 3050 */ s32 unk3050;
    /* 3054 */ s32 unk3054;
    /* 3058 */ s32 unk3058;
    /* 305C */ s32 unk305C;
    /* 3060 */ s32 unk3060;
    /* 3064 */ s32 unk3064;
    /* 3068 */ s32 unk3068;
    /* 306C */ s32 unk306C;
    /* 3070 */ s32 unk3070;
    /* 3074 */ u8 pad3074[0xC];
} YearStatsMenu;
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern s32 lbl_1_rodata_39CD8[];
extern s32 lbl_1_rodata_39CE0[][2];
int SeasonSceneRecord_GetHelpSet();
void SeasonSceneAudio_ApplySceneAudio(void *);
extern void SeasonPlayerVoiceMenu_CreateVoicePicker(SeasonPlayerVoiceMenu *);
extern void SeasonPlayerVoiceMenu_LoadCurrentVoice(SeasonPlayerVoiceMenu *);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
extern void *VoiceMenu_New(void *, s32);
extern void SeasonPlayerVoiceMenu_SetStep(SeasonPlayerVoiceMenu *, s32);
extern void *PlayerTable_GetById(u32);
extern s32 Screen_GetLayer(void *, s32);
extern void *lbl_1_data_148F68[];
extern void YearStatsMenu_RefreshYearDetails(void *);
s32 title565F8C = 0x400000DC;
static s32 iconText565F8C = 0x400109BC;
static s32 noText565F8C[10] = { 0x400106A4, 0x400106EC, 0x40010734, 0x4001077C, 0x400107C4, 0x4001080C, 0x40010854, 0x4001089C, 0x400108E4, 0x4001092C };
static s32 hitHead565F8C[4] = { 0x400544B4, 0x40054604, 0x400553A0, 0 };
s32 hitTitle565F8C[10] = { 0x400540D4, 0x4005411C, 0x40054164, 0x400541AC, 0x400541F4, 0x4005423C, 0x40054284, 0x400542CC, 0x40054314, 0x4005435C };
static s32 hitTeams565F8C[21] = { 0x40054640, 0x40054688, 0x400546D0, 0x40054718, 0x40054760, 0x400547A8, 0x400547F0, 0x40054838, 0x40054880, 0x400548C8, 0x40054910, 0x40054958, 0x400549A0, 0x400549E8, 0x40054A30, 0x40054A78, 0x40054AC0, 0x40054B08, 0x40054B50, 0x40054B98, 0x40054BE0 };
static s32 hitSeries565F8C[5] = { 0x400554FC, 0x400553DC, 0x40055424, 0x400554B4, 0x4005546C };
static s32 hitLabel565F8C = 0x40055578;
static s32 pitchHead565F8C[4] = { 0x40011DD4, 0x40011F24, 0x40012A60, 0 };
s32 pitchTitle565F8C[10] = { 0x400119F4, 0x40011A3C, 0x40011A84, 0x40011ACC, 0x40011B14, 0x40011B5C, 0x40011BA4, 0x40011BEC, 0x40011C34, 0x40011C7C };
static s32 pitchTeams565F8C[21] = { 0x40011F60, 0x40011FA8, 0x40011FF0, 0x40012038, 0x40012080, 0x400120C8, 0x40012110, 0x40012158, 0x400121A0, 0x400121E8, 0x40012230, 0x40012278, 0x400122C0, 0x40012308, 0x40012350, 0x40012398, 0x400123E0, 0x40012428, 0x40012470, 0x400124B8, 0x40012500 };
static s32 pitchSeries565F8C[5] = { 0x40012BBC, 0x40012A9C, 0x40012AE4, 0x40012B74, 0x40012B2C };
static s32 pitchLabel565F8C = 0x40012C38;
static s32 framePlace565F8C = 0x40000040;
static s32 pagePlace565F8C = 0x40000044;
static s32 iconPlaces565F8C[3] = { 0x400103EC, 0x400103F4, 0x400103F0 };
static s32 noPlaces565F8C[3] = { 0x400103E0, 0x400103E8, 0x400103E4 };
static s32 frames565F8C[3][2][2] = { { { 0x400103D0, 0x400103D4 }, { 0x400103D8, 0x400103DC } }, { { 0x40052FB8, 0x40052FBC }, { 0x40052FB0, 0x40052FB4 } }, { { 0x40010AF0, 0x40010AF4 }, { 0x40010AE8, 0x40010AEC } } };
static s32 seriesPlaces565F8C[2] = { 0x40010ABC, 0x40010AC0 };
static s32 hitTeamPlaces565F8C[2] = { 0x40010AA4, 0x40010AAC };
static s32 pitchTeamPlaces565F8C[2] = { 0x40010AA8, 0x40010AB0 };
static s32 seriesBack565F8C[2] = { 0x40010AB8, 0x40010AB4 };
static s32 hitCells565F8C[7] = { 0x40052F84, 0x40052F88, 0x40052F8C, 0x40052F90, 0x40052F94, 0x40052F98, 0x40052F9C };
static s32 pitchCells565F8C[5] = { 0x40010AC4, 0x40010AC8, 0x40010ACC, 0x40010AD0, 0x40010AD4 };
static s32 hitTexts565F8C[2] = { 0x40052FA8, 0x40052FAC };
static s32 hitArrows565F8C[2] = { 0x40052FA0, 0x40052FA4 };
static s32 pitchTexts565F8C[2] = { 0x40010AE0, 0x40010AE4 };
static s32 pitchArrows565F8C[2] = { 0x40010AD8, 0x40010ADC };
static s32 cursorFrame565F8C[2] = { 0x400103F8, 0x400103FC };
static s32 cursorPlaces565F8C[3] = { 0x400103F8, 0x40010404, 0x40010400 };
static s32 facePlace565F8C = 0x4000004C;
static s32 helpPlace565F8C = 0x40000048;
#pragma cplusplus on
struct Screen_565F8C;
extern "C" s32 YearStatsMenu_ShowTeams(Screen_565F8C *);
extern "C" void YearStatsMenu_FillPitching(Screen_565F8C *);
extern "C" void YearStatsMenu_FillBatting(Screen_565F8C *);
extern "C" void YearStatsMenu_BuildYearPicker(Screen_565F8C *);
#pragma cplusplus reset
extern void YearStatsMenu_RefreshYearCursor(void *);
extern void YearStatsMenu_SetStep(void *, s32);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_14348(void *);
void SeasonScreen_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
void SeasonScreen_RequestCommonFiles(void *);
extern void Screen_Update(void *);
typedef struct Unk5674E { s8 id; u8 val; u8 pad[2]; } Unk5674E;
extern void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
extern s32 Season_GetYearIndex(void);
extern Unk5674E *Standings_GetDivisionRow(u8, s32, s32);
extern Unk5674E *Standings_GetLeagueRow(u8, s32);
extern s32 Season_CountDivisionTeams(void *, s32);
extern s32 Season_CountLeagueTeams(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void Math_ClearVec4(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void Math_CopyPoint(void *, const void *);
extern void Math_CopyVec4_F118(void *, const void *);
s32 YearStatsMenu_ConvertKmToMiles(s32);
s32 YearStatsMenu_GetLeaguePlace(s32, s32);
s32 YearStatsMenu_GetDivisionPlace(s32, s32);

void SeasonScreen_RequestExtraFile(void *, s32);

extern void Screen_Update(void *);

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* Opens the player name editor screen. */
void *SeasonPlayerNameMenu_New(void *arg0) {
    void *SeasonPlayerNameMenu_Create(void *);
    void *p = Memory_New(0x2F00);
    if (p != 0) {
        p = SeasonPlayerNameMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

typedef struct SeasonPlayerNameMenu {
    /* 0000 */ void *vtable;
} SeasonPlayerNameMenu;
extern void *lbl_1_data_148E70[];
/* Prepares the Season player name editor. */
void* SeasonPlayerNameMenu_Create(register void* arg0) {
    register void* table;
    NameKeyboard_Create(arg0);
    table = (u8 *)lbl_1_data_148E70;
    ((SeasonPlayerNameMenu *)arg0)->vtable = table;
    return arg0;
}

/* Cleans up the Season player name editor. */
s32 SeasonPlayerNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Fills the keyboard with the selected player's current names. */
void SeasonPlayerNameMenu_LoadPlayerNames(void *arg0) {
    void *p = PlayerTable_GetById(SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession()));
    NameKeyboard_SetText(arg0, 0, PackedPlayer_GetFirstName(p));
    NameKeyboard_SetText(arg0, 1, PackedPlayer_GetLastName(p));
    NameKeyboard_SetText(arg0, 2, PackedPlayer_GetSavedName(p));
}

/* Keeps the names entered for the selected player. */
void SeasonPlayerNameMenu_StorePlayerNames(void *arg0) {
    u8 a[0x1c];
    u8 b[0x1c];
    u8 c[0x14];
    u16 id;
    id = SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession());
    NameKeyboard_GetText(arg0, 0, a);
    NameKeyboard_GetText(arg0, 1, b);
    NameKeyboard_GetText(arg0, 2, c);
    SeasonPlayerEdit_SetPlayerNames(SeasonPlayerEdit_GetSession(), id, a, b, c);
}

#pragma cplusplus on
struct Unk5654E0 {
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
    virtual void vfC0(s32, s32);
};
/* Moves on to choosing a voice when the required name text is present. */
extern "C" s32 SeasonPlayerNameMenu_OpenVoiceEditor(Unk5654E0 *arg0) {
    if (NameKeyboard_HasText(arg0, 2) == 0) {
        return 0;
    }
    arg0->vfC0(0x10c, 0);
    return 1;
}
#pragma cplusplus reset

void *SeasonPlayerVoiceMenu_Create(void *);
/* Opens the player voice picker screen. */
void *SeasonPlayerVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonPlayerVoiceMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the Season voice picker. */
void *SeasonPlayerVoiceMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonPlayerVoiceMenu *)arg0)->vtable = (u8 *)lbl_1_data_148F68;
    ((SeasonPlayerVoiceMenu *)arg0)->unk2BA4 = -1;
    return arg0;
}

/* Cleans up the Season voice picker. */
s32 SeasonPlayerVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonPlayerVoiceMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Sets up the player voice picker screen. */
void SeasonPlayerVoiceMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonPlayerVoiceMenu_CreateVoicePicker(arg0);
    SeasonPlayerVoiceMenu_LoadCurrentVoice(arg0);
    SeasonPlayerVoiceMenu_SetStep(arg0, 0);
}

extern u8 lbl_1_rodata_37EC0[16];
void SeasonPlayerVoiceMenu_RequestFiles(void *);
/* Loads the resources for the player voice picker screen. */
void SeasonPlayerVoiceMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_37EC0, 1);
}

#pragma cplusplus on
/* Returns to the roster after confirming the player voice choice. */
extern "C" s32 SeasonPlayerVoiceMenu_ReturnToPlayerRoster(Unk5654E0 *arg0) {
    arg0->vfC0(0x10A, 0);
    return 1;
}

#pragma cplusplus on
/* Updates the player voice picker screen as it runs. */
extern "C" void SeasonPlayerVoiceMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

extern Unk55CDA8 lbl_1_rodata_37ED0[1];
void SeasonPlayerVoiceMenu_SetStep(SeasonPlayerVoiceMenu *, s32);
void SeasonPlayerVoiceMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step for the Season voice picker. */
void SeasonPlayerVoiceMenu_SetStep(SeasonPlayerVoiceMenu *self, s32 arg1) {
    Unk55CDA8 tbl[1];
    self->unk2BA4 = arg1;
    tbl[0] = lbl_1_rodata_37ED0[0];
    SeasonPlayerVoiceMenu_InstallStepMethod(self, tbl[arg1]);
}

/* Installs the behavior for the active step of the Season voice picker. */
void SeasonPlayerVoiceMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((SeasonPlayerVoiceMenu *)arg0)->obj2B98;
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

extern void SeasonPlayerEdit_SetVoice(void *, u16, void *);
#pragma cplusplus on
/* Stores the player voice choice and closes the voice picker. */
extern "C" void SeasonPlayerVoiceMenu_FinishVoiceSelection(SeasonPlayerVoiceMenu *self) {
    if (((s32 (*)(void *))VoiceMenu_IsOpen)(self->voiceMenu) == 0) {
        u16 id = SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession());
        SeasonPlayerEdit_SetVoice(SeasonPlayerEdit_GetSession(), id, (void *)VoiceMenu_GetVoice(self->voiceMenu));
        if (((s32 (*)(void *))VoiceMenu_WasCancelled)(self->voiceMenu) != 0) {
            ((Unk55D030 *)self)->vfC0(0x1A1, 0);
        } else {
            ((Unk55D030 *)self)->vfB8(0);
        }
        Screen_SetState(((Unk55D030 *)self), 7);
    }
}
#pragma cplusplus reset

/* Creates the controls for picking the player’s voice. */
void SeasonPlayerVoiceMenu_CreateVoicePicker(SeasonPlayerVoiceMenu *self) {
    self->voiceMenu = VoiceMenu_New(self, 0);
}

/* Sets the picker to the selected player’s current voice. */
void SeasonPlayerVoiceMenu_LoadCurrentVoice(SeasonPlayerVoiceMenu *self) {
    void *p = (void *)PackedPlayer_GetVoiceKey(PlayerTable_GetById(SeasonPlayerEdit_GetSelectedPlayer((u8 *)SeasonPlayerEdit_GetSession())));
    VoiceMenu_Open(self->voiceMenu, p);
}

int SeasonSceneConfig_ContainsScene(s32 *arg0, s32 arg1);

#pragma dont_inline on

extern void Screen_RunState(void *);
extern void Screen_WaitFiles(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_Suspend(void *);
extern void Screen_Resume(void *);
extern void fn_1_14344(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void fn_1_14330(void);
extern s32 fn_1_14320(void *);
extern void Screen_GoToNextScene(void *);
extern void fn_1_1431C(void);
extern void *fn_1_10CA0(void *);
extern void Screen_ForgetChild(void *, void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);

extern void *lbl_1_data_148E70[62];

extern void *lbl_1_data_148F68[60];

const u32 lbl_1_rodata_37EE0[62][7] = {
0x0000007F, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000080, 0x00000002, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000081, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000082, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000083, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000084, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000085, 0x00000037, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000086, 0x00000037, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000087, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000088, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000089, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008A, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008B, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008C, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008D, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008E, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008F, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000090, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000091, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000092, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000093, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000094, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000095, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000096, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000097, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000098, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000099, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009A, 0x00000005, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009B, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009C, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009D, 0x00000008, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009E, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009F, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A0, 0x00000008, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A1, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A2, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A3, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A4, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A5, 0x00000002, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A6, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A7, 0x00000002, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A8, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A9, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AA, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AB, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AC, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AD, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AE, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AF, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B0, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B1, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B2, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B3, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B4, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B5, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B6, 0x00000027, 0x00000003, 0x3C040000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B7, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B8, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B9, 0x00000027, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BA, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BB, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BC, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
};
static const u32 b565944[92][7] = {
0x0000013D, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000013E, 0x00000000, 0x00000000, 0x00000000, 0x00000004, 0x000000FF, 0x00000000,
0x0000013F, 0x00000003, 0x00000003, 0x3C250000, 0x00000004, 0x000000FF, 0x00000000,
0x00000140, 0x00000008, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000141, 0x00000008, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000142, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000143, 0x00000004, 0x00000003, 0x3C250000, 0x00000004, 0x000000FF, 0x00000000,
0x00000144, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000145, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000146, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000147, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000148, 0x0000003E, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000149, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014A, 0x00000000, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014B, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014C, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014D, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014E, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014F, 0x0000003F, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000150, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000151, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000152, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000153, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000154, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000155, 0x00000042, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000156, 0x00000026, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000157, 0x00000036, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000158, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000159, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015A, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015B, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015C, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015D, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x0000015E, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x0000015F, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x00000160, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x00000161, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000162, 0x00000002, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000163, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000164, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000165, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000166, 0x00000035, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000167, 0x00000041, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000168, 0x00000002, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000169, 0x00000002, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000016A, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x0000016B, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016C, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016D, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016E, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016F, 0x00000024, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000170, 0x00000023, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000171, 0x00000021, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000172, 0x0000001A, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000173, 0x00000008, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000174, 0x0000001E, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000175, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000176, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000177, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000178, 0x00000001, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000179, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017A, 0x0000003B, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017B, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017C, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017D, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017E, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017F, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000180, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000181, 0x00000040, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000182, 0x00000003, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000183, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000184, 0x00000002, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000185, 0x00000004, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000186, 0x00000004, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000187, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000188, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000189, 0x00000021, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018A, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018B, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018C, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018D, 0x0000003B, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018E, 0x00000041, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018F, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000190, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000191, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000192, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000193, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000194, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000195, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000196, 0x00000004, 0x00000003, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000197, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000000, 0x000000FF, 0x00000000,
0x00000198, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000000, 0x000000FF, 0x00000000,
};
static const u32 c565944[120][7] = {
0x000000BD, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BE, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BF, 0x0000000B, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000025, 0x00000001,
0x000000C0, 0x0000000B, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000026, 0x00000001,
0x000000C1, 0x0000000A, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000027, 0x00000001,
0x000000C2, 0x00000000, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000C3, 0x00000003, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000C4, 0x00000015, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000028, 0x00000001,
0x000000C5, 0x0000000C, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000029, 0x00000001,
0x000000C6, 0x0000000C, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002A, 0x00000001,
0x000000C7, 0x0000003D, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002B, 0x00000001,
0x000000C8, 0x00000010, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002C, 0x00000001,
0x000000C9, 0x00000029, 0x00000003, 0x3C110000, 0x00000006, 0x0000002D, 0x00000001,
0x000000CA, 0x00000022, 0x00000003, 0x3C110000, 0x00000006, 0x0000002D, 0x00000001,
0x000000CB, 0x00000028, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001D, 0x00000001,
0x000000CC, 0x00000028, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001D, 0x00000001,
0x000000CD, 0x00000000, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000CE, 0x0000001B, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001E, 0x00000001,
0x000000CF, 0x0000003C, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002E, 0x00000001,
0x000000D0, 0x0000000A, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001C, 0x00000001,
0x000000D1, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D2, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D3, 0x00000000, 0x00000001, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x000000D4, 0x00000016, 0x00000001, 0x00000000, 0x00000006, 0x00000030, 0x00000002,
0x000000D5, 0x00000034, 0x00000003, 0x3C130000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D6, 0x00000035, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D7, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000D8, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000D9, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DA, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DB, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DC, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DD, 0x00000001, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000DE, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DF, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E0, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E1, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E2, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E3, 0x00000019, 0x00000003, 0x3C020000, 0x00000006, 0x00000006, 0x00000001,
0x000000E4, 0x00000014, 0x00000003, 0x3C020000, 0x00000006, 0x00000007, 0x00000001,
0x000000E5, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E6, 0x00000020, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E7, 0x00000026, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E8, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E9, 0x0000002E, 0x00000003, 0x3C170000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EA, 0x0000002D, 0x00000003, 0x3C170000, 0x00000006, 0x00000022, 0x00000002,
0x000000EB, 0x0000002A, 0x00000003, 0x3C190000, 0x00000006, 0x00000024, 0x00000002,
0x000000EC, 0x0000002F, 0x00000003, 0x3C180000, 0x00000006, 0x00000023, 0x00000002,
0x000000ED, 0x00000006, 0x00000003, 0x3C190000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EE, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EF, 0x00000025, 0x00000001, 0x00000000, 0x00000006, 0x00000004, 0x00000002,
0x000000F0, 0x00000026, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F1, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001B, 0x00000002,
0x000000F2, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000001,
0x000000F3, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F4, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F5, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F6, 0x00000024, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F7, 0x00000023, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F8, 0x00000021, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F9, 0x0000001A, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FA, 0x00000008, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FB, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000001,
0x000000FC, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FD, 0x00000001, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FE, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FF, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000100, 0x0000001D, 0x00000003, 0x3C160000, 0x00000006, 0x0000000A, 0x00000001,
0x00000101, 0x00000022, 0x00000003, 0x3C160000, 0x00000006, 0x0000000B, 0x00000002,
0x00000102, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000103, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000104, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000105, 0x00000001, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000106, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000107, 0x0000003B, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000108, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000015, 0x00000002,
0x00000109, 0x00000038, 0x00000001, 0x00000000, 0x00000006, 0x00000015, 0x00000002,
0x0000010A, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010B, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010C, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010D, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010E, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000019, 0x00000002,
0x0000010F, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000110, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000111, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000112, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000113, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000114, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000115, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000016, 0x00000002,
0x00000116, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000117, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000118, 0x0000002C, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000119, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x0000011A, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x0000011B, 0x0000002F, 0x00000001, 0x3C180000, 0x00000006, 0x00000012, 0x00000002,
0x0000011C, 0x00000030, 0x00000001, 0x00000000, 0x00000006, 0x00000013, 0x00000002,
0x0000011D, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000014, 0x00000002,
0x0000011E, 0x00000014, 0x00000001, 0x00000000, 0x00000006, 0x00000008, 0x00000002,
0x0000011F, 0x00000022, 0x00000001, 0x00000000, 0x00000006, 0x0000000C, 0x00000002,
0x00000120, 0x00000022, 0x00000001, 0x00000000, 0x00000006, 0x0000000D, 0x00000002,
0x00000121, 0x0000000A, 0x00000003, 0x3C050000, 0x00000006, 0x00000003, 0x00000002,
0x00000122, 0x00000031, 0x00000001, 0x00000000, 0x00000006, 0x00000005, 0x00000001,
0x00000123, 0x00000018, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x00000124, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000001C, 0x00000002,
0x00000125, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000001C, 0x00000002,
0x00000126, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001F, 0x00000002,
0x00000127, 0x00000039, 0x00000001, 0x00000000, 0x00000006, 0x0000001F, 0x00000002,
0x00000128, 0x0000003A, 0x00000001, 0x00000000, 0x00000006, 0x00000020, 0x00000001,
0x00000129, 0x00000028, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012A, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012B, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012C, 0x0000001B, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012D, 0x0000003C, 0x00000001, 0x00000000, 0x00000006, 0x00000021, 0x00000002,
0x0000012E, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x00000009, 0x00000002,
0x0000012F, 0x00000003, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x00000130, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000131, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000132, 0x00000039, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
0x00000133, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
0x00000134, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
};
#pragma explicit_zero_data on
__declspec(section ".rodata") s32 lbl_1_rodata_39CD8[2] = { 0, 0 };
__declspec(section ".rodata") s32 lbl_1_rodata_39CE0[][2] = {
    { 127, 188 }, { 189, 308 }, { 317, 408 }
};
#pragma explicit_zero_data reset

/* Finds the configuration record for a supported season scene ID. */
void *SeasonSceneConfig_Lookup(void *arg0) {
    u32 id = (u32)arg0;
    if (id - 0x7F <= 0x3D) return (void *)lbl_1_rodata_37EE0[id - 0x7F];
    if (id - 0x13D <= 0x5B) return (void *)b565944[id - 0x13D];
    if (id - 0xBD <= 0x77) return (void *)c565944[id - 0xBD];
    return 0;
}

#pragma cplusplus on
#pragma opt_propagation off
/* 0 when the id is in the first group, 1 when it is in one of the other three */
extern "C" s32 SeasonSceneConfig_IsConfiguredScene(void *arg0) {
    s32 i;
    s32 *const &first = lbl_1_rodata_39CD8;
    s32 id = (s32)arg0;
    if (SeasonSceneConfig_ContainsScene(first, id) != 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (SeasonSceneConfig_ContainsScene(lbl_1_rodata_39CE0[i], id) != 0) {
            return 1;
        }
    }
    return 0;
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset

/* Tests whether a scene ID is inside an inclusive range. */
int SeasonSceneConfig_ContainsScene(s32 *arg0, s32 arg1) {
    int result = 0;
    if (arg1 >= arg0[0] && arg1 <= arg0[1]) {
        result = 1;
    }
    return result;
}

void *SeasonSceneConfig_GetHelpButtons(void *arg0) {
    void *p;
    if (SeasonSceneConfig_IsConfiguredScene(arg0) == 0) {
        return 0;
    }
    p = SeasonSceneConfig_Lookup(arg0);
    if (p == 0) {
        return SeasonHelpSet_Get(1);
    }
    return SeasonHelpSet_Get(SeasonSceneRecord_GetHelpSet(p, arg0));
}

s32 fn_80020318(void);
s32 SeasonSceneConfig_IsConfiguredScene(void *);
void *SeasonSceneConfig_Lookup(void *);
struct S565C48;
void SeasonSceneAudio_PlaySceneMusic(const struct S565C48 *);
s32 SeasonSceneRecord_GetScreenFlags();
s32 SeasonSceneRecord_GetTransitionCode();

int SeasonSceneRecord_GetHelpSet(int* arg0) {
    return arg0[1];
}

/* Gets the setup flags for a scene, defaulting to both enabled bits. */
s32 SeasonSceneConfig_GetScreenFlags(void *arg0)
{
    void *p;
    if (SeasonSceneConfig_IsConfiguredScene(arg0) == 0) {
        return 6;
    } else {
        p = SeasonSceneConfig_Lookup(arg0);
        if (p != 0) {
            return SeasonSceneRecord_GetScreenFlags(p, arg0);
        }
        return 6;
    }
}

typedef struct SeasonSceneRecord {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
} SeasonSceneRecord;
s32 SeasonSceneRecord_GetScreenFlags(void *arg0) {
    return ((SeasonSceneRecord *)arg0)->unk10;
}

/* Gets the configured transition code for a scene or the default value. */
s32 SeasonSceneConfig_GetTransitionCode(void *arg0)
{
    void *p;
    if (SeasonSceneConfig_IsConfiguredScene(arg0) == 0) {
        return 0xff;
    } else {
        p = SeasonSceneConfig_Lookup(arg0);
        if (p != 0) {
            return SeasonSceneRecord_GetTransitionCode(p, arg0);
        }
        return 0xff;
    }
}

s32 SeasonSceneRecord_GetTransitionCode(void *arg0) {
    return ((SeasonSceneRecord *)arg0)->unk14;
}

void SeasonSceneAudio_FadeOutMusic(void)
{
    Sound_FadeOutMusic(Engine_GetSound(), 0x408);
}

/* Updates the audio setup for the current scene. */
void SeasonSceneAudio_UpdateCurrentScene(void) {
    SeasonSceneAudio_ApplySceneAudio((void *)Scene_GetCurrent(Scene_GetManager()));
}

/* Applies audio settings from the scene record when the audio state permits it. */
void SeasonSceneAudio_ApplySceneAudio(void *arg0)
{
    void *p;
    Engine_GetSound();
    if (fn_80020318() == 0 && SeasonSceneConfig_IsConfiguredScene(arg0) != 0) {
        p = SeasonSceneConfig_Lookup(arg0);
        if (p != 0) {
            SeasonSceneAudio_PlaySceneMusic((const struct S565C48 *)((u8 *)p + 8));
        }
    }
}
typedef struct S565C48 { s32 state; u16 id; } S565C48;
#pragma dont_inline on
void SeasonSceneAudio_PlaySceneMusic(const S565C48 *self) {
    void *Season_GetCalendar(void);
    void *Season_GetToday(void);
    u16 id;
    s32 v;
    s32 i;
    switch (self->state) {
    case 0:
        return;
    case 4:
        return;
    case 1:
        if (Season_IsAllStarDay(((s32 (*)())Season_GetCalendar)())) id = 0x3c12;
        else if (Season_IsRegularSeason(((s32 (*)())Season_GetCalendar)())) id = 0x3c10;
        else if (Season_IsTiebreakerTime(((s32 (*)())Season_GetCalendar)()) || Season_IsPostseason(((s32 (*)())Season_GetCalendar)())) id = 0x3c12;
        else id = 0x3c11;
        break;
    case 2:
        v = (s32)((s32 (*)())Season_GetToday)();
        if (Scene_GetCurrent(Scene_GetManager()) == 0x164) v = Season_GetPreviousDay(((s32 (*)())Season_GetCalendar)(), v);
        if (Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 6, v) || Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 7, v)) {
            id = 0x3c28;
        } else if (Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 0xf, v)) {
            fn_1_62B6A4();
            if (v < Season_FindOpeningDay(2, 3)) id = 0x3c28;
            else id = 0x3c29;
        } else {
            id = 0x3c2a;
        }
        {
            s32 t[3] = {0x2e, 0x2f, 0x30};
            for (i = 0; i < 3; i++) {
                if (Season_IsEventDay(((s32 (*)())Season_GetCalendar)(), t[i], v)) id = 0x3c2b;
            }
        }
        if (Match_IsLifeMode()) {
            u16 a = Life_GetRetirementDay();
            if (LifeDayFlags_IsRetirement(LifeDay_GetFlags()) && a == v) id = 0x3c2b;
            if (fn_1_4A39E4() && Season_IsEventDay(((s32 (*)())Season_GetCalendar)(), 0x35, v)) id = 0x3c2b;
            if ((Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 0xc, v) || Season_IsInPeriod(((s32 (*)())Season_GetCalendar)(), 0xd, v)) && fn_1_4C797C()) id = 0x3c19;
        }
        if (Season_GetYearIndex() < 0) id = 0x3c27;
        break;
    case 3:
        id = self->id;
        break;
    case 5:
        SeasonSceneAudio_FadeOutMusic();
        return;
    default:
        return;
    }
    Sound_PlayMusic(Engine_GetSound(), id, 0);
}
#pragma dont_inline reset

extern s32 Season_GetPlayStyle(void);
extern void *Season_GetToday(void);
extern s32 Schedule_HasTeamGame(void *, s32);
extern void *Season_GetCalendar(void);
extern s32 Season_IsRuleDay(s32, s32, u32);
s32 SeasonSceneAudio_TryPlayHomeMusic(void *arg0) {
    void *p;
    void *q;
    if (Match_IsSeasonMode() != 0 && Season_GetPlayStyle() != 2) {
        p = Season_GetUserTeam();
        if (Schedule_HasTeamGame(Season_GetToday(), (s32)p) != 0 || (q = Season_GetToday(), Season_IsRuleDay((s32)Season_GetCalendar(), 1, (u32)q) != 0)) {
            return 0;
        }
    }
    if (Match_IsLifeMode() != 0) {
        ((void (*)(s32))SeasonSceneAudio_ApplySceneAudio)(0x14F);
    } else {
        ((void (*)(s32))SeasonSceneAudio_ApplySceneAudio)(0xD4);
    }
    return 1;
}

void *YearStatsMenu_Create(void *arg0);
/* Opens the year-by-year statistics screen. */
void YearStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3080);
    void *q = p ? YearStatsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *lbl_1_data_1492B8[];
/* Prepares the year statistics screen. */
void *YearStatsMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *d;
    u8 *e;
    SeasonScreen_Create(arg0);
    ((YearStatsMenu *)p)->vtable = ((u8 *)lbl_1_data_1492B8);
    ((YearStatsMenu *)p)->unk2BA4 = 0;
    Math_ClearVec4(((YearStatsMenu *)p)->obj2CF0);
    a = ((YearStatsMenu *)p)->obj2D00;
    b = ((YearStatsMenu *)p)->obj2D20;
    do {
        Math_ClearVec4(a);
        a += 0x10;
    } while (a < b);
    c = p + OFFSET_OF(YearStatsMenu, unk2D60);
    do {
        Math_ClearVec4(b);
        b += 0x10;
    } while (b < c);
    ((YearStatsMenu *)p)->unk2D60 = -1;
    ListCursor_Create(((YearStatsMenu *)p)->obj2D64);
    ((YearStatsMenu *)p)->unk2DD8 = 0;
    d = ((YearStatsMenu *)p)->obj2DF0;
    e = (u8 *)&((YearStatsMenu *)p)->unk2E90;
    do {
        Math_ClearVec4(d);
        d += 0x10;
    } while (d < e);
    *(s32 *)(p + OFFSET_OF(YearStatsMenu, unk2E90)) = 0;
    ((YearStatsMenu *)p)->unk2E94 = 0;
    *(s32 *)((u8 *)&((YearStatsMenu *)p)->unk2E98) = 0;
    *(s32 *)((u8 *)&((YearStatsMenu *)p)->unk2E9C) = 0;
    *(s32 *)((u8 *)&((YearStatsMenu *)p)->unk2EA0) = 0;
    ((YearStatsMenu *)p)->unk2EA4 = 0;
    ((YearStatsMenu *)p)->unk2EA8 = 0;
    ((YearStatsMenu *)p)->unk2EAC = 0;
    *(s32 *)((u8 *)&((YearStatsMenu *)p)->unk2EB0) = 0;
    ((YearStatsMenu *)p)->unk3044 = 0;
    ((YearStatsMenu *)p)->unk3048 = 0;
    ((YearStatsMenu *)p)->unk304C = 0;
    ((YearStatsMenu *)p)->unk3050 = 0;
    ((YearStatsMenu *)p)->unk3054 = 0;
    ((YearStatsMenu *)p)->unk3058 = 0;
    ((YearStatsMenu *)p)->unk305C = 0;
    ((YearStatsMenu *)p)->unk3060 = 0;
    ((YearStatsMenu *)p)->unk3064 = 0;
    ((YearStatsMenu *)p)->unk3068 = 0;
    ((YearStatsMenu *)p)->unk306C = 0;
    ((YearStatsMenu *)p)->unk3070 = 0;
    memset(((YearStatsMenu *)p)->obj2FF4, 0, 0x28);
    memset(((YearStatsMenu *)p)->obj301C, 0, 0x28);
    memset(((YearStatsMenu *)p)->obj2EB4, 0, 0xC0);
    memset(((YearStatsMenu *)p)->obj2F74, 0, 0x80);
    return arg0;
}

/* Cleans up the year-by-year statistics screen when it closes. */
void *YearStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((YearStatsMenu *)arg0)->obj2D64, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct D5661A0 { virtual ~D5661A0(); };
struct S5661A0 {
    char p0[0x2e90]; D5661A0 *x2e90, *x2e94, *x2e98, *x2e9c, *x2ea0, *x2ea4, *x2ea8, *x2eac, *x2eb0;
    D5661A0 *a2eb4[8][6];
    D5661A0 *a2f74[8][4];
    D5661A0 *a2ff4[10];
    D5661A0 *a301c[10];
    D5661A0 *x3044, *x3048, *x304c, *x3050, *x3054, *x3058, *x305c, *x3060, *x3064, *x3068, *x306c, *x3070;
};
#define DEL(p) if (p) { delete p; p = 0; }
/* Clears the controls and pictures from the year-by-year statistics screen. */
extern "C" void YearStatsMenu_Release(S5661A0 *self) {
    fn_1_E4D1C(self);
    for (s32 i = 0; i < 10; i++) {
        DEL(self->a2ff4[i]);
        DEL(self->a301c[i]);
    }
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 6; j++) { DEL(self->a2eb4[i][j]); }
        for (s32 j = 0; j < 4; j++) { DEL(self->a2f74[i][j]); }
    }
    DEL(self->x2e90);
    DEL(self->x2e94);
    DEL(self->x2e98);
    DEL(self->x2e9c);
    DEL(self->x2ea0);
    DEL(self->x2eac);
    DEL(self->x2eb0);
    DEL(self->x3044);
    DEL(self->x3048);
    DEL(self->x304c);
    DEL(self->x3050);
    DEL(self->x3054);
    DEL(self->x3058);
    DEL(self->x305c);
    DEL(self->x3060);
    DEL(self->x2ea4);
    DEL(self->x2ea8);
    DEL(self->x3064);
    DEL(self->x3068);
    DEL(self->x306c);
    DEL(self->x3070);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Starts the entrance to the year statistics screen. */
extern "C" void YearStatsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (((Unk56093C *)((YearStatsMenu *)arg0)->unk2E90))->vf10(0);
}

#pragma cplusplus on
extern "C" void YearStatsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Unk56093C *)((YearStatsMenu *)arg0)->unk2E90))->vf10(1);
}

/* Starts leaving the year statistics screen. */
extern "C" void YearStatsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (((Unk56093C *)((YearStatsMenu *)arg0)->unk2E90))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_39D08[];
/* Loads the resources for the year-by-year statistics screen. */
void YearStatsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39D08), 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

extern void YearStatsMenu_RefreshYearDetails(void *);
extern void YearStatsMenu_RefreshYearCursor(void *);
extern void YearStatsMenu_SetStep(void *, s32);
#pragma cplusplus on
#pragma opt_common_subs off
/* Sets up the year-by-year statistics screen. */
extern "C" void YearStatsMenu_Build(YearStatsMenu *self) {
    SeasonScreen_Build(self);
    self->userTeam = Season_GetUserTeam();
    self->userLeague = (void *)Season_GetUserLeague();
    Screen_AddTitle(self, FILE_season_team_stats, title565F8C);
    ListCursor_SetOrientation(((YearStatsMenu *)self)->obj2D64, 0);
    fn_1_8216C(((YearStatsMenu *)self)->obj2D64, 1);
    ListCursor_SetColumns(((YearStatsMenu *)self)->obj2D64, 5);
    ListCursor_SetCount(((YearStatsMenu *)self)->obj2D64, 10);
    ListCursor_SetIndex(((YearStatsMenu *)self)->obj2D64, 0);
    YearStatsMenu_BuildYearPicker((Screen_565F8C *)self);
    YearStatsMenu_RefreshYearCursor(self);
    YearStatsMenu_SetStep(self, 0);
}
#pragma opt_common_subs reset
#pragma cplusplus on
/* Updates the year-by-year statistics screen as it runs. */
extern "C" void YearStatsMenu_Update(Ptmf56E6D4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

/* Hides the year statistics and its cursor. */
extern "C" void YearStatsMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (((Unk56093C *)((YearStatsMenu *)arg0)->unk2E90))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes the detail view for the new year while the screen is hidden. */
extern "C" void YearStatsMenu_ShowHiddenYearPage(void *arg0) {
    fn_1_230DD0(arg0);
    (((Unk56093C *)((YearStatsMenu *)arg0)->unk2E90))->vf10(0);
    YearStatsMenu_RefreshYearDetails(arg0);
}

/* Brings the year statistics back after changing views. */
extern "C" void YearStatsMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (((Unk56093C *)((YearStatsMenu *)arg0)->unk2E90))->vf10(0);
}

#pragma cplusplus reset

void YearStatsMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern Unk5609EC lbl_1_rodata_39D18;
/* Selects the active step for the year statistics screen. */
void YearStatsMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    ((YearStatsMenu *)arg0)->unk2D60 = arg1;
    tbl = lbl_1_rodata_39D18;
    sel = tbl.e[arg1];
    YearStatsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the year statistics screen. */
void YearStatsMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)(((YearStatsMenu *)arg0)->obj2B98);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
/* Moves around the year grid and opens the highlighted year. */
extern "C" void YearStatsMenu_HandleYearCursor(YearStatsMenu *self) {
    (((Unk56093C *)((YearStatsMenu *)self)->unk2E90))->vf10(1);
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(((YearStatsMenu *)self)->obj2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(self);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(((YearStatsMenu *)self)->obj2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(self);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(((YearStatsMenu *)self)->obj2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(self);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(((YearStatsMenu *)self)->obj2D64) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            YearStatsMenu_RefreshYearCursor(self);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->unk2DD8 = 0;
        Screen_SetState(self, 0xC);
        YearStatsMenu_SetStep(self, 2);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(self, 0, 1);
    }
}

extern "C" void Screen_SetState(void *, s32);
extern "C" void YearStatsMenu_SetStep(void *, s32);
/* Switches batting and pitching views or goes back to year selection. */
extern "C" void YearStatsMenu_HandleYearDetails(YearStatsMenu *self) {
    if (Input_IsPreviousTabPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        self->unk2DD8 = !self->unk2DD8;
        self->unk2DDC = 0;
        self->unk2DE0 = 1;
        self->unk2DE4 = 0;
        YearStatsMenu_SetStep(self, 1);
    } else if (Input_IsNextTabPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        self->unk2DD8 = !self->unk2DD8;
        self->unk2DDC = 0;
        self->unk2DE0 = -1;
        self->unk2DE4 = 0;
        YearStatsMenu_SetStep(self, 1);
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(self, 0xC);
        YearStatsMenu_SetStep(self, 0);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Screen_SetState(self, 0xC);
        YearStatsMenu_SetStep(self, 0);
    }
}
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
const s32 lbl_1_rodata_39D08[2] = { FILE_season_team_stats, 0 };
const f32 lbl_1_rodata_39D10[1] = { 0.0f };
const f32 lbl_1_rodata_39D14[1] = { 1.0f };
extern "C" void YearStatsMenu_UpdateYearPageSlide(YearStatsMenu *);
extern "C" void YearStatsMenu_HandleYearDetails(YearStatsMenu *);
__declspec(section ".rodata") Unk5609EC lbl_1_rodata_39D18 = { {
    { 0, -1, (s32)YearStatsMenu_HandleYearCursor },
    { 0, -1, (s32)YearStatsMenu_UpdateYearPageSlide },
    { 0, -1, (s32)YearStatsMenu_HandleYearDetails }
} };

/* Slides from the current statistics view to the other view. */
extern "C" void YearStatsMenu_UpdateYearPageSlide(YearStatsMenu *self) {
    extern void Math_CopyPoint(void *, const void *);
    extern void YearStatsMenu_RefreshYearDetails(void *);
    extern void YearStatsMenu_SetStep(void *, s32);
    f32 pos[4] __attribute__((aligned(16)));

    self->unk2DDC += 0x40;
    Math_CopyPoint(pos, ((YearStatsMenu *)self)->obj2CF0);
    if (self->unk2DDC < 0x280) {
        pos[0] += (f32)(self->unk2DE0 * self->unk2DDC);
    } else if (self->unk2DDC >= 0x280 && self->unk2DDC < 0x500) {
        pos[0] += (f32)(self->unk2DE0 * (self->unk2DDC - 0x500));
        if (self->unk2DE4 == 0) {
            self->unk2DE4 = 1;
            YearStatsMenu_RefreshYearDetails((u8 *)self);
        }
    } else if (self->unk2DDC >= 0x500) {
        YearStatsMenu_SetStep((u8 *)self, 2);
    }
    Pane_SetPos(self->unk2E9C, pos);
    Pane_SetPos(self->unk2EA0, pos);
}

#pragma dont_inline reset
#pragma cplusplus reset

/* Places the selection frame on the highlighted year. */
void YearStatsMenu_RefreshYearCursor(void *p0) {
    u8 *arg0 = (u8 *)p0;
    int i = ListCursor_GetIndex(((YearStatsMenu *)arg0)->obj2D64);
    *(int *)((u8 *)&((YearStatsMenu *)arg0)->unk2BA4) = i;
    Pane_SetPos(((YearStatsMenu *)arg0)->unk2E90, ((YearStatsMenu *)arg0)->obj2DF0 + i * 16);
}
#pragma cplusplus on
#pragma dont_inline on
struct O566E38 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Shows the batting or pitching figures for the selected year. */
void YearStatsMenu_RefreshYearDetails(void * self_) {
    u8 * self = (u8 *)self_;
    switch (((YearStatsMenu *)self)->unk2D60) {
    case 0:
        (((O566E38 *)((YearStatsMenu *)self)->unk2EB0))->v10(1);
        (((O566E38 *)((YearStatsMenu *)self)->unk2E98))->v10(1);
        (((O566E38 *)((YearStatsMenu *)self)->unk2E9C))->v10(0);
        (((O566E38 *)((YearStatsMenu *)self)->unk2EA0))->v10(0);
        break;
    case 1:
    case 2:
        (((O566E38 *)((YearStatsMenu *)self)->unk2EB0))->v10(0);
        (((O566E38 *)((YearStatsMenu *)self)->unk2E98))->v10(0);
        if (((YearStatsMenu *)self)->unk2DD8 == 1) {
            (((O566E38 *)((YearStatsMenu *)self)->unk2E9C))->v10(1);
            (((O566E38 *)((YearStatsMenu *)self)->unk2EA0))->v10(0);
            Picture_Load(*(void **)((u8 *)&((YearStatsMenu *)self)->unk3044), FILE_season_team_stats, hitTitle565F8C[((YearStatsMenu *)self)->unk2BA4]);
            YearStatsMenu_FillBatting((Screen_565F8C *)self);
        } else {
            (((O566E38 *)((YearStatsMenu *)self)->unk2E9C))->v10(0);
            (((O566E38 *)((YearStatsMenu *)self)->unk2EA0))->v10(1);
            Picture_Load(*(void **)((u8 *)&((YearStatsMenu *)self)->unk3048), FILE_season_team_stats, pitchTitle565F8C[((YearStatsMenu *)self)->unk2BA4]);
            YearStatsMenu_FillPitching((Screen_565F8C *)self);
        }
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* the yearly results page of one player: ten years, batting and pitching tables of the regular season and the series */
struct Part_565F8C {
    virtual ~Part_565F8C();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_565F8C {
    f32 x, y, z, w;
    Point_565F8C() { Math_ClearVec4(this); }
    Point_565F8C(const Point_565F8C &other) { Math_CopyPoint(this, &other); }
    Point_565F8C &operator=(const Point_565F8C &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_565F8C Place_565F8C __attribute__((aligned(16)));
struct Rect_565F8C { s32 left, top, right, bottom; };
struct Screen_565F8C {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 year;                        /* 0x2BA4 */
    s32 fullYear;                    /* 0x2BA8 */
    f32 pitchSpeed[8];               /* 0x2BAC: miles per hour */
    f32 pitching[3][8];              /* 0x2BCC */
    f32 trajectory[8];               /* 0x2C2C */
    f32 batting[5][8];               /* 0x2C4C */
    u8 pad2CEC[4];
    Place_565F8C pagePlace;          /* 0x2CF0 */
    Place_565F8C seriesPlaces[2];    /* 0x2D00 */
    Place_565F8C teamPlaces[2][2];   /* 0x2D20 */
    s32 state;                       /* 0x2D60 */
    u8 list[0x6C];                   /* 0x2D64 */
    void *player;                    /* 0x2DD0 */
    void *record;                    /* 0x2DD4 */
    s32 batter;                      /* 0x2DD8 */
    s32 step;                        /* 0x2DDC */
    s32 side;                        /* 0x2DE0 */
    u8 changed;                      /* 0x2DE4 */
    u8 pad2DE5[0xB];
    Place_565F8C cursorPlaces[10];   /* 0x2DF0 */
    Part_565F8C *cursor;             /* 0x2E90 */
    Part_565F8C *unk2E94;            /* 0x2E94 */
    Part_565F8C *frame;              /* 0x2E98 */
    Part_565F8C *hitPage;            /* 0x2E9C */
    Part_565F8C *pitchPage;          /* 0x2EA0 */
    Part_565F8C *hitTabs;            /* 0x2EA4 */
    Part_565F8C *pitchTabs;          /* 0x2EA8 */
    Part_565F8C *face;               /* 0x2EAC */
    Part_565F8C *help;               /* 0x2EB0 */
    Part_565F8C *hitCells[8][6];     /* 0x2EB4 */
    Part_565F8C *pitchCells[8][4];   /* 0x2F74 */
    Part_565F8C *icons[10];          /* 0x2FF4 */
    Part_565F8C *numbers[10];        /* 0x301C */
    Part_565F8C *hitTitle;           /* 0x3044 */
    Part_565F8C *pitchTitle;         /* 0x3048 */
    Part_565F8C *hitLabel;           /* 0x304C */
    Part_565F8C *hitTeam;            /* 0x3050 */
    Part_565F8C *hitOther;           /* 0x3054 */
    Part_565F8C *pitchLabel;         /* 0x3058 */
    Part_565F8C *pitchTeam;          /* 0x305C */
    Part_565F8C *pitchOther;         /* 0x3060 */
    Part_565F8C *hitBack;            /* 0x3064 */
    Part_565F8C *pitchBack;          /* 0x3068 */
    Part_565F8C *hitSeries;          /* 0x306C */
    Part_565F8C *pitchSeries;        /* 0x3070 */
};
extern "C" {
void *Season_GetCalendar(void);
void *Season_GetYear(void *);
s32 Season_GetMonth(void *);
s32 TeamHistory_GetLeaguePlace(s32, s32);
s32 TeamHistory_GetDivisionPlace(s32, s32);
}
#pragma use_lmw_stmw on
/* shows the two teams of the chosen year (and the name of the series); false: that year has none */
extern "C" s32 YearStatsMenu_ShowTeams(Screen_565F8C *self) {
    s32 now;
    s32 hit;
    s32 other;
    s32 last;
    u8 month;
    s32 kind;
    now = (s32)Season_GetYear(Season_GetCalendar()) & 0xFFFF;
    month = Season_GetMonth(Season_GetCalendar());
    self->fullYear = self->year + 2008;
    if (self->fullYear == now && month > 3) {
        hit = YearStatsMenu_GetLeaguePlace((s32)self, (s32)self->player);
        other = YearStatsMenu_GetDivisionPlace((s32)self, (s32)self->player);
    } else if (self->fullYear < now) {
        hit = TeamHistory_GetLeaguePlace(self->year, 7);
        other = TeamHistory_GetDivisionPlace(self->year, 7);
    } else {
        self->hitLabel->show(0);
        self->pitchLabel->show(0);
        self->hitTeam->show(0);
        self->pitchTeam->show(0);
        self->hitOther->show(0);
        self->pitchOther->show(0);
        self->hitBack->show(0);
        self->pitchBack->show(0);
        self->hitSeries->show(0);
        self->pitchSeries->show(0);
        return 0;
    }
    if (hit > 21) hit = 21;
    Picture_Load(self->hitTeam, FILE_season_team_stats, hitTeams565F8C[(u32)(hit - 1)]);
    Picture_Load(self->pitchTeam, FILE_season_team_stats, pitchTeams565F8C[(u32)(hit - 1)]);
    Picture_Load(self->hitOther, FILE_season_team_stats, hitTeams565F8C[(u32)(other - 1)]);
    Picture_Load(self->pitchOther, FILE_season_team_stats, pitchTeams565F8C[(u32)(other - 1)]);
    self->hitLabel->show(1);
    self->pitchLabel->show(1);
    self->hitTeam->show(1);
    self->pitchTeam->show(1);
    self->hitOther->show(1);
    self->pitchOther->show(1);
    last = 0;
    kind = 1;
    switch (Postseason_GetTeamResult(self->year, (s32)self->player)) {
    case 0: last = 1; kind = 1; break;
    case 1: last = 1; kind = 2; break;
    case 2: last = 1; kind = 3; break;
    case 3: last = 1; kind = 4; break;
    case 4: last = 0; break;
    }
    Pane_SetPos(self->hitLabel, &self->seriesPlaces[last]);
    Pane_SetPos(self->pitchLabel, &self->seriesPlaces[last]);
    Pane_SetPos(self->hitTeam, &self->teamPlaces[last][0]);
    Pane_SetPos(self->pitchTeam, &self->teamPlaces[last][0]);
    Pane_SetPos(self->hitOther, &self->teamPlaces[last][1]);
    Pane_SetPos(self->pitchOther, &self->teamPlaces[last][1]);
    if (last == 1) {
        self->hitBack->show(1);
        self->pitchBack->show(1);
        self->hitSeries->show(1);
        self->pitchSeries->show(1);
        Picture_Load(self->hitSeries, FILE_season_team_stats, hitSeries565F8C[kind]);
        Picture_Load(self->pitchSeries, FILE_season_team_stats, hitSeries565F8C[kind]);
    } else {
        self->hitBack->show(0);
        self->pitchBack->show(0);
        self->hitSeries->show(0);
        self->pitchSeries->show(0);
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
/* Looks up the requested club's place in its league standings. */
s32 YearStatsMenu_GetLeaguePlace(s32 arg0, s32 arg1) {
    s32 *e;
    s32 n;
    u8 i;
    s32 a, b;
    Team_GetLeagueAndDivision(arg1, &a, &b);
    e = (s32 *)Standings_GetLeagueRow(Season_GetYearIndex(), a);
    n = Season_CountLeagueTeams(a);
    for (i = 0; i < n; i++) {
        if (arg1 == (*(s32 *)((u8 *)e + (i << 2)) >> 24)) {
            return *((u8 *)e + (i << 2) + 1);
        }
    }
    return 0;
}
#pragma function_align 4
/* Looks up the requested club's place in its division standings. */
s32 YearStatsMenu_GetDivisionPlace(s32 arg0, s32 arg1) {
    s32 *e;
    s32 n;
    u8 i;
    s32 a, b;
    Team_GetLeagueAndDivision(arg1, &a, &b);
    e = (s32 *)Standings_GetDivisionRow(Season_GetYearIndex(), a, b);
    n = Season_CountDivisionTeams((void *)a, b);
    for (i = 0; i < n; i++) {
        if (arg1 == (*(s32 *)((u8 *)e + (i << 2)) >> 24)) {
            return *((u8 *)e + (i << 2) + 1);
        }
    }
    return 0;
}
#pragma function_align reset
#pragma cplusplus on
extern "C" {
s32 TeamHistory_GetPitchSpeed(s32, u8);
f32 TeamHistory_GetControl(s32, u8);
f32 TeamHistory_GetStamina(s32, u8);
f32 TeamHistory_GetPitchLevel(s32, u8);
void NumberText_SetFloat(void *, f32, s32, s32, s32);
}
/* fills the pitching table of the chosen year */
extern "C" void YearStatsMenu_FillPitching(Screen_565F8C *self) {
    u16 year = self->year;
    u32 months = 8;
    if (!YearStatsMenu_ShowTeams(self)) {
        months = 0;
    } else if (self->fullYear == (s32)Season_GetYear(Season_GetCalendar())) {
        months = (u8)(Season_GetMonth(Season_GetCalendar()) - 3);
    }
    for (u8 i = 0; i < 8; i++) {
        if (i < months) {
            self->pitchSpeed[i] = 0.1f * YearStatsMenu_ConvertKmToMiles(TeamHistory_GetPitchSpeed(year, i));
            NumberText_SetFloat(self->pitchCells[i][0], self->pitchSpeed[i], 1, 1, 0);
            self->pitchCells[i][0]->show(1);
            self->pitching[0][i] = TeamHistory_GetControl(year, i);
            NumberText_SetFloat(self->pitchCells[i][1], self->pitching[0][i], 1, 1, 0);
            self->pitchCells[i][1]->show(1);
            self->pitching[1][i] = TeamHistory_GetStamina(year, i);
            NumberText_SetFloat(self->pitchCells[i][2], self->pitching[1][i], 1, 1, 0);
            self->pitchCells[i][2]->show(1);
            self->pitching[2][i] = TeamHistory_GetPitchLevel(year, i);
            NumberText_SetFloat(self->pitchCells[i][3], self->pitching[2][i], 1, 1, 0);
            self->pitchCells[i][3]->show(1);
        } else {
            self->pitchCells[i][0]->show(0);
            self->pitchCells[i][1]->show(0);
            self->pitchCells[i][2]->show(0);
            self->pitchCells[i][3]->show(0);
        }
    }
}
#pragma cplusplus reset

extern const f32 lbl_8031BB00; /* 1.6093: kilometres in a mile */
/* Turns kilometres into miles, rounded. */
s32 YearStatsMenu_ConvertKmToMiles(s32 arg0) {
    return (s32)(0.5f + (f32)arg0 / lbl_8031BB00);
}
#pragma cplusplus on
extern "C" {
f32 TeamHistory_GetTrajectory(s32, u8);
f32 TeamHistory_GetContact(s32, u8);
f32 TeamHistory_GetPower(s32, u8);
f32 TeamHistory_GetRunSpeed(s32, u8);
f32 TeamHistory_GetArmStrength(s32, u8);
f32 TeamHistory_GetFielding(s32, u8);
}
/* fills the batting table of the chosen year */
extern "C" void YearStatsMenu_FillBatting(Screen_565F8C *self) {
    u16 year = self->year;
    u32 months = 8;
    if (!YearStatsMenu_ShowTeams(self)) {
        months = 0;
    } else if (self->fullYear == (s32)Season_GetYear(Season_GetCalendar())) {
        months = (u8)(Season_GetMonth(Season_GetCalendar()) - 3);
    }
    for (u8 i = 0; i < 8; i++) {
        if (i < months) {
            self->trajectory[i] = lbl_1_rodata_39D14[0] + TeamHistory_GetTrajectory(year, i);
            NumberText_SetFloat(self->hitCells[i][0], self->trajectory[i], 1, 1, 0);
            self->hitCells[i][0]->show(1);
            self->batting[0][i] = TeamHistory_GetContact(year, i);
            NumberText_SetFloat(self->hitCells[i][1], self->batting[0][i], 1, 1, 0);
            self->hitCells[i][1]->show(1);
            self->batting[1][i] = TeamHistory_GetPower(year, i);
            NumberText_SetFloat(self->hitCells[i][2], self->batting[1][i], 1, 1, 0);
            self->hitCells[i][2]->show(1);
            self->batting[2][i] = TeamHistory_GetRunSpeed(year, i);
            NumberText_SetFloat(self->hitCells[i][3], self->batting[2][i], 1, 1, 0);
            self->hitCells[i][3]->show(1);
            self->batting[3][i] = TeamHistory_GetArmStrength(year, i);
            NumberText_SetFloat(self->hitCells[i][4], self->batting[3][i], 1, 1, 0);
            self->hitCells[i][4]->show(1);
            self->batting[4][i] = TeamHistory_GetFielding(year, i);
            NumberText_SetFloat(self->hitCells[i][5], self->batting[4][i], 1, 1, 0);
            self->hitCells[i][5]->show(1);
        } else {
            self->hitCells[i][0]->show(0);
            self->hitCells[i][1]->show(0);
            self->hitCells[i][2]->show(0);
            self->hitCells[i][3]->show(0);
            self->hitCells[i][4]->show(0);
            self->hitCells[i][5]->show(0);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
Place_565F8C SeasonLayout_GetPicturePosition(s32, s32);
Rect_565F8C SeasonLayout_GetPictureSpanByPair(s32, s32 *);
Place_565F8C SeasonLayout_GetColumnFirstCellPosition(s32, s32 *, s32, s32);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, void *, f32, f32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSizeVector(void *, Rect_565F8C);
void NumberText_SetAlign(void *, s32);
void SeasonTeamCell_PlaceAt(void *, void *);
void SeasonMessagePanel_SetCharacter(void *, s32);
void *SeasonMessagePanel_SetMessageText(void *, void *);
void *Text_GetSeasonText(s32, s32);
}
#pragma fp_contract off
/* builds the page */
extern "C" void YearStatsMenu_BuildYearPicker(Screen_565F8C *self) {
    self->frame = (Part_565F8C *)Window_New((void *)Screen_GetLayer(self, 11));
    Pane_SetRoot(self->frame, 0);
    Window_AddPanelByPair(self->frame, FILE_season_team_stats, frames565F8C[0][0], 0, 0);
    Window_AddPanelByPair(self->frame, FILE_season_team_stats, frames565F8C[0][1], 1, 0);
    Pane_SetPos(self->frame, &SeasonLayout_GetPicturePosition(FILE_season_team_stats, framePlace565F8C));
    Place_565F8C place;
    for (s32 i = 0; i < 10; i++) {
        place = SeasonLayout_GetColumnFirstCellPosition(FILE_season_team_stats, iconPlaces565F8C, i, 5);
        self->icons[i] = (Part_565F8C *)Picture_AddFromFileAt(self->frame, FILE_season_team_stats,
            (void *)iconText565F8C, place.x, place.y);
        Pane_SetRoot(self->icons[i], 0);
        place = SeasonLayout_GetColumnFirstCellPosition(FILE_season_team_stats, noPlaces565F8C, i, 5);
        self->numbers[i] = (Part_565F8C *)Picture_AddFromFileAt(self->frame, FILE_season_team_stats,
            (void *)noText565F8C[i], place.x, place.y);
        Pane_SetRoot(self->numbers[i], 0);
        self->cursorPlaces[i] = SeasonLayout_GetColumnFirstCellPosition(FILE_season_team_stats, cursorPlaces565F8C, i, 5);
    }
    self->cursor = (Part_565F8C *)CursorFrame_New(self->frame, 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSizeVector(self->cursor, SeasonLayout_GetPictureSpanByPair(FILE_season_team_stats, cursorFrame565F8C));
    CursorFrame_SetKind(self->cursor, 0);
    for (s32 i = 0; i < 2; i++) {
        self->seriesPlaces[i] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, seriesPlaces565F8C[i]);
        self->teamPlaces[i][0] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, hitTeamPlaces565F8C[i]);
        self->teamPlaces[i][1] = SeasonLayout_GetPicturePosition(FILE_season_team_stats, pitchTeamPlaces565F8C[i]);
    }
    self->pagePlace = SeasonLayout_GetPicturePosition(FILE_season_team_stats, pagePlace565F8C);
    self->hitPage = (Part_565F8C *)Window_New((void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->hitPage, 0);
    Window_AddPanelByPair(self->hitPage, FILE_season_team_stats, frames565F8C[1][0], 0, 3);
    Window_AddPanelByPair(self->hitPage, FILE_season_team_stats, frames565F8C[1][1], 1, 0);
    for (s32 i = 0; hitHead565F8C[i] != 0; i++) {
        Window_AddText(self->hitPage, FILE_season_team_stats, hitHead565F8C[i], 0, 0);
    }
    Pane_SetPos(self->hitPage, &self->pagePlace);
    self->hitPage->show(0);
    self->hitTitle = (Part_565F8C *)Picture_AddFromFile(self->hitPage, FILE_season_team_stats, hitTitle565F8C[0], 0x40052F60);
    Picture_SetAutoPos(self->hitTitle, 0);
    self->hitLabel = (Part_565F8C *)Picture_AddFromFile(self->hitPage, FILE_season_team_stats, hitLabel565F8C, 0);
    self->hitTeam = (Part_565F8C *)Picture_AddFromFile(self->hitPage, FILE_season_team_stats, hitTeams565F8C[0], 0);
    self->hitOther = (Part_565F8C *)Picture_AddFromFile(self->hitPage, FILE_season_team_stats, hitTeams565F8C[0], 0);
    self->hitBack = (Part_565F8C *)Picture_AddFromFile(self->hitPage, FILE_season_team_stats, hitSeries565F8C[0], seriesBack565F8C[0]);
    self->hitBack->show(0);
    self->hitSeries = (Part_565F8C *)Picture_AddFromFile(self->hitPage, FILE_season_team_stats, hitSeries565F8C[1], seriesBack565F8C[1]);
    Picture_SetAutoPos(self->hitSeries, 0);
    self->hitSeries->show(0);
    for (s32 i = 0; i < 8; i++) {
        Place_565F8C last = SeasonLayout_GetPicturePosition(FILE_season_team_stats, hitCells565F8C[6]);
        for (s32 j = 0; j < 6; j++) {
            Place_565F8C cell = SeasonLayout_GetPicturePosition(FILE_season_team_stats, hitCells565F8C[j]);
            cell.y += i * (last.y - cell.y);
            self->hitCells[i][j] = (Part_565F8C *)NumberText_Create(self->hitPage, 2, 0x10);
            Pane_SetRoot(self->hitCells[i][j], 0);
            Pane_SetPos(self->hitCells[i][j], &cell);
            NumberText_SetAlign(self->hitCells[i][j], 1);
            NumberText_SetFloat(self->hitCells[i][j], lbl_1_rodata_39D10[0], 1, 1, 0);
        }
    }
    self->hitTabs = (Part_565F8C *)SeasonHelpArrows_New(self->hitPage);
    Pane_SetRoot(self->hitTabs, 0);
    PageArrows_MoveIconsToLayout(self->hitTabs, FILE_season_team_stats, hitArrows565F8C);
    SeasonHelpArrows_SetButtonPositions(self->hitTabs, FILE_season_team_stats, hitTexts565F8C);
    self->pitchPage = (Part_565F8C *)Window_New((void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->pitchPage, 0);
    Window_AddPanelByPair(self->pitchPage, FILE_season_team_stats, frames565F8C[2][0], 0, 2);
    Window_AddPanelByPair(self->pitchPage, FILE_season_team_stats, frames565F8C[2][1], 1, 0);
    for (s32 i = 0; pitchHead565F8C[i] != 0; i++) {
        Window_AddText(self->pitchPage, FILE_season_team_stats, pitchHead565F8C[i], 0, 0);
    }
    Pane_SetPos(self->pitchPage, &self->pagePlace);
    self->pitchPage->show(0);
    self->pitchTitle = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, FILE_season_team_stats, pitchTitle565F8C[0], 0x40010AA0);
    Picture_SetAutoPos(self->pitchTitle, 0);
    self->pitchLabel = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, FILE_season_team_stats, pitchLabel565F8C, 0);
    self->pitchTeam = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, FILE_season_team_stats, pitchTeams565F8C[0], 0);
    self->pitchOther = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, FILE_season_team_stats, pitchTeams565F8C[0], 0);
    self->pitchBack = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, FILE_season_team_stats, pitchSeries565F8C[0],
        seriesBack565F8C[0]);
    self->pitchSeries = (Part_565F8C *)Picture_AddFromFile(self->pitchPage, FILE_season_team_stats,
        pitchSeries565F8C[1], seriesBack565F8C[1]);
    Picture_SetAutoPos(self->pitchSeries, 0);
    for (s32 i = 0; i < 8; i++) {
        Place_565F8C last = SeasonLayout_GetPicturePosition(FILE_season_team_stats, pitchCells565F8C[4]);
        for (s32 j = 0; j < 4; j++) {
            Place_565F8C cell = SeasonLayout_GetPicturePosition(FILE_season_team_stats, pitchCells565F8C[j]);
            cell.y += i * (last.y - cell.y);
            self->pitchCells[i][j] = (Part_565F8C *)NumberText_Create(self->pitchPage, 2, 0x10);
            Pane_SetRoot(self->pitchCells[i][j], 0);
            Pane_SetPos(self->pitchCells[i][j], &cell);
            NumberText_SetAlign(self->pitchCells[i][j], 1);
            NumberText_SetFloat(self->pitchCells[i][j], lbl_1_rodata_39D10[0], 1, 1, 0);
        }
    }
    self->pitchTabs = (Part_565F8C *)SeasonHelpArrows_New(self->pitchPage);
    Pane_SetRoot(self->pitchTabs, 0);
    PageArrows_MoveIconsToLayout(self->pitchTabs, FILE_season_team_stats, pitchArrows565F8C);
    SeasonHelpArrows_SetButtonPositions(self->pitchTabs, FILE_season_team_stats, pitchTexts565F8C);
    self->face = (Part_565F8C *)SeasonTeamCell_New((void *)Screen_GetLayer(self, 12), 2, 1);
    Pane_SetRoot(self->face, 0);
    SeasonTeamCell_PlaceAt(self->face, &SeasonLayout_GetPicturePosition(FILE_season_team_stats, facePlace565F8C));
    SeasonTeamCell_SetTeam(self->face, (s32)self->player, 2, 0);
    self->help = (Part_565F8C *)SeasonMessagePanel_New(self, (void *)Screen_GetLayer(self, 12));
    Pane_SetRoot(self->help, 0);
    Pane_SetPos(self->help, &SeasonLayout_GetPicturePosition(FILE_season_team_stats, helpPlace565F8C));
    SeasonMessagePanel_SetCharacter(self->help, 3);
    SeasonMessagePanel_SetMessageText(self->help, Text_GetSeasonText(0x22, 0));
}
#pragma fp_contract reset
#pragma cplusplus reset

void *lbl_1_data_1492B8[78] = {
    0, 0, (void *)YearStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)YearStatsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)YearStatsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)YearStatsMenu_Build, (void *)Screen_UpdateEnter, (void *)YearStatsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)YearStatsMenu_UpdateHide,
    (void *)YearStatsMenu_ShowHiddenYearPage, (void *)YearStatsMenu_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)YearStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)YearStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)YearStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
