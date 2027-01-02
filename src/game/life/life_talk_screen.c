/* LifeTalkScreen, LifeNamePlateHolder and LifeStepStack. Code from 0x41AB04 to 0x41D990 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_step_stack_data.h"
#include "game/life/life_story_picture_holder_data.h"
#include "game/life/life_talk_screen_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_menu.h"
#include "game/life/life_school_panel.h"
#include "game/life/life_stat_readers.h"
#include "game/life/life_talk_call.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/model/model_set.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/season/menu/shared_screens.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/life/life_player_box.h"
#include "game/roster/player_pack.h"
#include "game/life/life_command_bar.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_goal.h"
#include "game/life/life_player.h"
#include "game/life/life_real_player_menu.h"
#include "game/life/life_talk_stage.h"
#include "game/screen.h"
#include "game/season/message_queue.h"
#include "game/season/season_dates.h"
#include "game/ui/big_text.h"

typedef struct FilePair41C470 { s32 file[2]; } FilePair41C470;
typedef struct S1D550 { u8 pad0[4]; u32 unk4; u8 pad8[9]; u8 unk11; u8 pad12[0x1E]; } S1D550;
void LifeTalkScreen_ChangeFigure(u8 *self, s32 idx);
typedef struct S41CDF4 { u32 a; u32 b; u8 c; u32 d; u8 e; u8 f; u32 g, h, i, j, k, l, m; } S41CDF4;
typedef struct S41CF84 { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, aA, aB, aC, aD, aE, aF; u32 a10; u8 a14; } S41CF84;
#pragma cplusplus on
struct D890C_Holder { D6A40_Del *object; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
typedef struct VObj41C { struct VT41C *vt; u8 pad[0x2DC0 - 4]; s32 i2DC0; s32 i2DC4; } VObj41C;
struct VT41C { u8 pad[0xF0]; void (*f0)(VObj41C *, s32); };
#pragma cplusplus on
class Cls41C348 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(s32, s32); virtual void vfF4();
    virtual void vfF8(s32, s32);
};
class Cls41AD74 : public Cls41C348 { public:
    virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128();
    virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140();
    virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(); virtual void vf170();
    virtual void vf174(); virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184(); virtual void vf188();
    virtual void vf18C(); virtual void vf190(); virtual void vf194(); virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    virtual void vf1A4(); virtual void vf1A8();
};
class Cls41C35C { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

/* the sound of every option of the page */
static s32 optionSounds41AD[5] = { 17, 18, 19, 20, 21 };
void LifeStepStack_Run(void *, void *, s32);
s32 LifeBackdrop_GetFile(void);
void LifeStepStack_GoNext(void *);
typedef struct S41C3 { s32 a, b, c; } S41C3;
static inline void S41C2_pick(s32 *dst, S41C2 *t, s32 i) { ((S41C2 *)dst)->a = ((s32 *)t)[i]; }
void *LifeTalkScreen_Create(void *);
void LifeTalkScreen_LoadFigure(u8 *);
void LifeTalkScreen_CreateFigure(LifeTalkScreen *);
void LifeTalkScreen_LoadFigureFiles(u8 *);
void LifeTalkScreen_BuildFigure(LifeTalkScreen *);
void fn_1_41CCE4(void);
void fn_1_41CCE8(void);

s32 Life_GetAgent(void *);
s32 LifeStoryPicture_GetFile(s32);

extern void LifeStepStack_GoNext(void *);
extern void LifeStepStack_GoNextOuter(void *);
extern int CharacterViews_WaitFiles(void *);

#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL419D48(x) if (x) { delete x; x = 0; }

#undef DEL419D48
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#define CALL41A004(s) ((V41A004 *)(s))->vC0(0x198, 0)

#undef CALL41A004
#pragma cplusplus reset

extern void PanelHolder_Init(void *, int);
extern void HelpBoxHolder_Init(void *, int);
extern void LifeStepStack_Create(s32 *);
extern void LifeStepStack_SetOwner(int *, int);
extern void LifeStoryPictureHolder_Init(int *, int);
extern void LifeBackdropHolder_Init(int *, int);
extern void LifeTalkFaceHolder_Init(int *, int);
extern void LifeNamePlateHolder_Init(int *, int);
extern void LifePortraitFrameHolder_Init(int *, int);
extern void BigTextHolder_Init(int *, int);
extern void *lbl_1_data_134C80[];

/* Starts the screen of the talks of MLB Life. */
void *LifeTalkScreen_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    TalkScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_134C80);
    PanelHolder_Init(&((LifeTalkScreen *)p)->panel, 0);
    BigTextHolder_Init((int *)(&((LifeTalkScreen *)p)->bigText), 0);
    HelpBoxHolder_Init(&((LifeTalkScreen *)p)->helpBox, 0);
    LifePortraitFrameHolder_Init((int *)(&((LifeTalkScreen *)p)->lifePortraitFrame), 0);
    LifePlayerBoxHolder_Init((s32 *)(&((LifeTalkScreen *)p)->lifePlayerBox), 0);
    LifeNamePlateHolder_Init((int *)(&((LifeTalkScreen *)p)->lifeNamePlate), 0);
    LifeTalkFaceHolder_Init((int *)(((LifeTalkScreen *)p)->obj2BD0), 0);
    LifeBackdropHolder_Init((int *)(&((LifeTalkScreen *)p)->lifeBackdrop), 0);
    LifeStoryPictureHolder_Init((int *)(&((LifeTalkScreen *)p)->lifeStoryPicture), 0);
    Picture_Create(&((LifeTalkScreen *)p)->picture);
    Pane_Create(&((LifeTalkScreen *)p)->pane);
    LifeStepStack_Create((s32 *)(&((LifeTalkScreen *)p)->lifeStepStack));
    ((LifeTalkScreen *)p)->unk2E04 = 0;
    ((LifeTalkScreen *)p)->unk2E05 = 0;
    ((LifeTalkScreen *)p)->unk2E06 = 0;
    *(s32 *)((u8 *)&((LifeTalkScreen *)p)->characterViews) = 0;
    ((LifeTalkScreen *)p)->unk2E0C = 0x21;
    ((LifeTalkScreen *)p)->unk2E08 = 0x21;
    *(s16 *)((u8 *)&((LifeTalkScreen *)p)->unk2E10) = 0;
    *(s16 *)((u8 *)&((LifeTalkScreen *)p)->unk2E12) = 0;
    ((LifeTalkScreen *)p)->unk2DC0 = 0;
    LifeStepStack_SetOwner((int *)(p + OFFSET_OF(LifeTalkScreen, lifeStepStack)), (int)p);
    return arg0;
}

extern void LifeStatus_ReleaseTeam(void);
extern int LifeStepStack_Destroy(int, int);
extern void *LifeStoryPictureHolder_Destroy(void *, int);
extern void *LifeBackdropHolder_Destroy(void *, int);
extern void *LifeTalkFaceHolder_Destroy(void *, int);
extern void *LifeNamePlateHolder_Destroy(void *, int);
extern void *LifePortraitFrameHolder_Destroy(void *, int);
extern void *HelpBoxHolder_Destroy(void *, s32);
extern void *BigTextHolder_Destroy(void *, int);
extern void *PanelHolder_Destroy(void *, s32);
extern void TalkScreen_Destroy(void *, int);
/* Deletes the screen of the talks of MLB Life. */
void *LifeTalkScreen_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_134C80);
        LifeStatus_ReleaseTeam();
        LifeStepStack_Destroy((int)(&((LifeTalkScreen *)arg0)->lifeStepStack), -1);
        Pane_Destroy(&((LifeTalkScreen *)arg0)->pane, -1);
        Picture_Destroy(&((LifeTalkScreen *)arg0)->picture, -1);
        LifeStoryPictureHolder_Destroy(&((LifeTalkScreen *)arg0)->lifeStoryPicture, -1);
        LifeBackdropHolder_Destroy(&((LifeTalkScreen *)arg0)->lifeBackdrop, -1);
        LifeTalkFaceHolder_Destroy(((LifeTalkScreen *)arg0)->obj2BD0, -1);
        LifeNamePlateHolder_Destroy(&((LifeTalkScreen *)arg0)->lifeNamePlate, -1);
        LifePlayerBoxHolder_Destroy(&((LifeTalkScreen *)arg0)->lifePlayerBox, -1);
        LifePortraitFrameHolder_Destroy(&((LifeTalkScreen *)arg0)->lifePortraitFrame, -1);
        HelpBoxHolder_Destroy(&((LifeTalkScreen *)arg0)->helpBox, -1);
        BigTextHolder_Destroy(&((LifeTalkScreen *)arg0)->bigText, -1);
        PanelHolder_Destroy(&((LifeTalkScreen *)arg0)->panel, -1);
        TalkScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u8 lbl_1_bss_1D580[8];
void LifeStatus_ReleaseTeam(void);
/* Lets the talks show the player's present team again. */
void LifeStatus_ReleaseTeam(void) {
    lbl_1_bss_1D580[0] = 0;
}

/* Creates the screen of the talks of MLB Life. */
void *LifeTalkScreen_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifeTalkScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Frees what the screen of the talks built. */
void LifeTalkScreen_Release(void *arg0) {
    TalkScreen_Release(arg0);
}

#pragma cplusplus on
#pragma function_align 4
/* Asks for the files of the talks and the drawing of the player's agent. */
extern "C" void LifeTalkScreen_RequestFiles(Cls41AD74 *self) {
    s32 idx = Life_GetAgent(self) - 1;
    s32 v = optionSounds41AD[idx];
    self->vf1A8();

    s32 files[22] = { FILE_mylife_event1, FILE_mylife_event2, FILE_mylife_event3, FILE_mylife_event4,
        FILE_mylife_event5, FILE_mylife_event6, FILE_mylife_disp_event, FILE_mylife_chara_win,
        FILE_mylife_common_text_frame, FILE_common_pawa_code, FILE_season_mask, FILE_season_window_message,
        FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_team_logo_aaa, FILE_mylife_maininfo,
        FILE_mylife_common_week, FILE_mylife_common_number, FILE_mylife_common_vit_bar, FILE_mylife_talk_chara, 0, 0 };
    files[20] = LifeStoryPicture_GetFile(v);
    fn_1_230268(self);
    Scene_SetFiles(Scene_GetManager(), files, 1);
}
#pragma function_align reset
#pragma cplusplus reset
/* Notes that the files are in and starts building the screen of the talks. */
void LifeTalkScreen_StartBuild(void *arg0) {
    ((LifeTalkScreen *)arg0)->unk2E06 = 1;
    Screen_StartBuild(arg0);
}

void LifeTalkScreen_CreateCalls(void *arg0) {
    LifeTalkCalls_New(arg0);
}

void LifeTalkScreen_CreateInserts(LifeTalkScreen *self) {
    LifeTalkInserts_New(self, (void *)self->unk2B98, (void *)self->unk2B9C);
}

extern void *SeasonMessage_Add(void *, s32, s32, s32, s32);
extern void TextWindow_SetCursorEnabled(u8 *, u8);
extern void TextWindow_SetPosXY(void *, f32, f32);
extern void TextWindow_SetLineHeight(void *, s32, void *);
/* Adds the box where the words of the talks are written. */
void *LifeTalkScreen_AddMessage(LifeTalkScreen *self) {
    s16 *a[2];
    s16 *b;
    void *o = SeasonMessage_Add(self, self->unk2B9C, 3, 1, 1);
    TextWindow_SetCursorEnabled(o, 0);
    a[0] = Layout_GetPlace(FILE_mylife_disp_event, 0x4000008C);
    a[1] = Layout_GetPlace(FILE_mylife_disp_event, 0x40000090);
    b = Layout_GetPlace(FILE_mylife_disp_event, 0x40000034);
    TextWindow_SetPosXY(o, (f32)(a[0][0] + b[0]), (f32)(a[0][1] + b[1]));
    TextWindow_SetLineHeight(o, FILE_mylife_disp_event, a);
    return o;
}

void *fn_1_41AF28(void *arg0) {
    void *p = SpeechWindows_New(arg0);
    SpeechWindows_SetScreen(p, arg0, ((LifeTalkScreen *)arg0)->unk2BA4);
    return p;
}
#pragma cplusplus on
struct V41AF70 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32);
};
struct W41AF70 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 v28();
};
struct I41AF70 { s32 a, b; u8 c; s32 d; u8 e, f; s32 g, h, i, j, k, l, m; };
struct Q41AF70 { s16 x, y; Q41AF70(u32 v) : x(v >> 16), y(v) {} };
extern "C" {
void *LifeBackdropHolder_Get(void *);
void *LifeStoryPictureHolder_Get(void *);
void *LifePortraitFrameHolder_Get(void *);
void *PanelHolder_Access(void *);
void *BigTextHolder_Get(void *);
void *LifeNamePlateHolder_Get(void *);
void *LifeTalkFaceHolder_Get(void *);
void *LifeBackdrop_New(void *, void *);
void *LifeStoryPicture_New(void *, void *);
void PanelHolder_Set(void *, void *);
void *LifeContactPlate_New(s32, s32);
}
extern const s32 lbl_1_rodata_14CE8;
extern "C" void LifeBackdropHolder_Set(void *a0, void *a1);
extern "C" void LifeStoryPictureHolder_Set(void *a0, void *a1);
extern "C" u16 Life_GetPlayerId(void);
extern "C" void *PlayerTable_GetById(u16);
extern "C" s32 Life_GetShownCondition(void);
extern "C" u8 Life_GetConditionTrend(void);
extern "C" s32 Roster_IsPlayerInMajors(void *);
extern "C" u8 Life_GetEnergy(void);
extern "C" u8 Life_GetFatigue(void);
extern "C" s32 Life_GetMoney(void);
extern "C" s32 Season_GetMonth(void *);
extern "C" s32 Season_GetWeekday(void *);
extern "C" void LifePortraitFrameHolder_Set(void *a0, void *a1);
extern "C" void BigTextHolder_Set(void *a0, void *a1);
extern "C" void LifeNamePlateHolder_Set(void *a0, void *a1);
extern "C" void LifeTalkFaceHolder_Set(void *a0, void *a1);
/* Builds the screen of the talks: background, status bar, portrait frame, name and face. */
extern "C" void LifeTalkScreen_BuildStep(void *selfv) {
    u8 *self = (u8 *)selfv;
    s16 *pos;
    TalkScreen_Build(self);
    LifeBackdropHolder_Set(&((LifeTalkScreen *)self)->lifeBackdrop, (void *)LifeBackdrop_New((void *)(((LifeTalkScreen *)self)->unk2B98), (void *)(-1)));
    Pane_SetPosXY(LifeBackdropHolder_Get(&((LifeTalkScreen *)self)->lifeBackdrop), 0.0f, 91.0f);
    ((V41AF70 *)LifeBackdropHolder_Get(&((LifeTalkScreen *)self)->lifeBackdrop))->v10(0);
    LifeStoryPictureHolder_Set(&((LifeTalkScreen *)self)->lifeStoryPicture, (void *)LifeStoryPicture_New((void *)(((LifeTalkScreen *)self)->unk2B98), (void *)(-1)));
    Pane_SetPosXY(LifeStoryPictureHolder_Get(&((LifeTalkScreen *)self)->lifeStoryPicture), 156.0f, 91.0f);
    ((V41AF70 *)LifeStoryPictureHolder_Get(&((LifeTalkScreen *)self)->lifeStoryPicture))->v10(0);
    LifePlayerBoxHolder_Set(&((LifeTalkScreen *)self)->lifePlayerBox, (void *)((s32)LifePlayerBox_New((void *)(((LifeTalkScreen *)self)->unk2B98), self)));
    ((V41AF70 *)LifePlayerBoxHolder_Get(&((LifeTalkScreen *)self)->lifePlayerBox))->v10(1);
    I41AF70 r = { 0 };
    r.a = (u32)PlayerTable_GetById(Life_GetPlayerId());
    r.b = ((W41AF70 *)Season_GetMode())->v28();
    r.c = Season_GetPlayerAge(Life_GetPlayerId());
    r.d = Life_GetShownCondition();
    r.e = Life_GetConditionTrend();
    r.f = Roster_IsPlayerInMajors((void *)Life_GetPlayerId());
    r.g = Life_GetEnergy();
    r.h = Life_GetFatigue();
    r.i = Life_GetMoney();
    r.j = (s32)Season_GetYear(Season_GetCalendar());
    r.k = Season_GetMonth(Season_GetCalendar());
    r.l = Season_GetDayOfMonth(Season_GetCalendar());
    r.m = Season_GetWeekday(Season_GetCalendar());
    LifePlayerBox_SetValues(LifePlayerBoxHolder_Get(&((LifeTalkScreen *)self)->lifePlayerBox), &r);
    Screen_AttachNode(&((LifeTalkScreen *)self)->pane, (void *)(((LifeTalkScreen *)self)->unk2B98));
    Screen_AttachNode(&((LifeTalkScreen *)self)->picture, (void *)((&((LifeTalkScreen *)self)->pane)));
    Pane_SetRoot(&((LifeTalkScreen *)self)->picture, 0);
    Picture_Load(&((LifeTalkScreen *)self)->picture, FILE_mylife_disp_event, 0x4000011C);
    LifePortraitFrameHolder_Set(&((LifeTalkScreen *)self)->lifePortraitFrame, LifePortraitFrame_New(&((LifeTalkScreen *)self)->pane, 0, 1));
    pos = Layout_GetPlace(FILE_mylife_disp_event, 0x40000080);
    Pane_SetPosXY(LifePortraitFrameHolder_Get(&((LifeTalkScreen *)self)->lifePortraitFrame), pos[0], pos[1]);
    PanelHolder_Set(&((LifeTalkScreen *)self)->panel, Screen_CreatePanel(&((LifeTalkScreen *)self)->pane, 6));
    Pane_SetRoot(PanelHolder_Access(&((LifeTalkScreen *)self)->panel), 0);
    s16 *p88 = Layout_GetPlace(FILE_mylife_disp_event, 0x40000088);
    s32 x = p88[0];
    s32 y = p88[1];
    pos = Layout_GetPlace(FILE_mylife_disp_event, 0x40000084);
    x -= pos[0];
    y -= pos[1];
    ((V41AF70 *)PanelHolder_Access(&((LifeTalkScreen *)self)->panel))->v3C(x, y);
    Pane_SetPosXY(PanelHolder_Access(&((LifeTalkScreen *)self)->panel), pos[0], pos[1]);
    pos = Layout_GetPlace(FILE_mylife_disp_event, 0x40000034);
    Pane_SetPosXY(&((LifeTalkScreen *)self)->pane, pos[0], pos[1]);
    BigTextHolder_Set(&((LifeTalkScreen *)self)->bigText, BigText_Add((s32)(&((LifeTalkScreen *)self)->pane), 0x80, (u16)lbl_1_rodata_14CE8, 0, 0));
    Pane_SetRoot(BigTextHolder_Get(&((LifeTalkScreen *)self)->bigText), 0);
    Pane_AddY(BigTextHolder_Get(&((LifeTalkScreen *)self)->bigText), -50.0f);
    LifeNamePlateHolder_Set(&((LifeTalkScreen *)self)->lifeNamePlate, LifeContactPlate_New(((LifeTalkScreen *)self)->unk2B98, 1));
    Pane_SetRoot(LifeNamePlateHolder_Get(&((LifeTalkScreen *)self)->lifeNamePlate), 0);

    Q41AF70 p __attribute__((aligned(4))) = Q41AF70(LifePortraitFrame_GetNamePlace(LifePortraitFrameHolder_Get(&((LifeTalkScreen *)self)->lifePortraitFrame)));
    Pane_SetPosXY(LifeNamePlateHolder_Get(&((LifeTalkScreen *)self)->lifeNamePlate), p.x, p.y);
    ((V41AF70 *)LifeNamePlateHolder_Get(&((LifeTalkScreen *)self)->lifeNamePlate))->v10(0);
    LifeTalkFaceHolder_Set(((LifeTalkScreen *)self)->obj2BD0, LifeTalkFace_New((void *)(((LifeTalkScreen *)self)->unk2B98)));

    Q41AF70 q __attribute__((aligned(4))) = Q41AF70(LifePortraitFrame_GetFacePlace(LifePortraitFrameHolder_Get(&((LifeTalkScreen *)self)->lifePortraitFrame)));
    Pane_SetPosXY(LifeTalkFaceHolder_Get(((LifeTalkScreen *)self)->obj2BD0), q.x, q.y);
    ((V41AF70 *)LifeTalkFaceHolder_Get(((LifeTalkScreen *)self)->obj2BD0))->v10(0);
}
#pragma cplusplus reset

/* Runs one frame of the talks and goes on loading the figure of the player. */
void LifeTalkScreen_RunFrame(u8 *arg0) {
    if (((LifeTalkScreen *)arg0)->unk2E05 == 0) {
        LifeTalkScreen_LoadFigure(arg0);
    }
    Screen_RunState(arg0);
}

s32 fn_1_41B4B8(void) { return 0; }

/* Leaves the talks for the next noted scene, or for the home menu. */
void LifeTalkScreen_GoToNextScene(void *arg0) {
    if (LifeSceneQueue_HasNext(LifeSceneQueue_Get()) != 0) {
        SeasonScreen_GoToScene(arg0, Life_PopNextScene(LifeSceneQueue_Get()), 0);
    } else {
        SeasonScreen_GoToScene(arg0, 0x14F, 0);
    }
}

/* Changes the figure when another person talks and handles the talk. */
void LifeTalkScreen_Update(LifeTalkScreen *self) {
    s32 v = self->unk2E08;
    if (v != 0x21 && self->unk2E04 != 0) {
        LifeTalkScreen_ChangeFigure((u8 *)self, v);
    }
    TalkScreen_Update((u8 *)self);
}

/* A screen position packed as x in the high half and y in the low half. */

extern void *LifePortraitFrameHolder_Get(void *);
extern void Player_SetRecordTeam(void *, u8);

/* Hides the figure when the screen of the talks leaves. */
void LifeTalkScreen_OnLeave(LifeTalkScreen *self) {
    fn_1_17308((u8 *)self);
    self->unk2E05 = 1;
    if (self->unk2E04 != 0) {
        CharacterView_SetVisible(CharacterViews_GetView(self->characterViews, 0), 0);
    }
}
#pragma cplusplus on
#pragma use_lmw_stmw on
/* what the info panel shows: a text, a player or a fixed message */
struct PanelInfo41B5C4 { s32 kind; s32 unk4; s16 message; u32 bits; s16 unk10; u8 unk12, unk13; };
class Panel41B5C4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void setPlayer(void *); virtual void vf4C();
    virtual void setInfo(PanelInfo41B5C4 *);
};
class Screen41B5C4 : public Cls41C348 { public:
    virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128();
    virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140();
    virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(); virtual void vf170();
    virtual void vf174(); virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184(); virtual void vf188();
    virtual void vf18C(); virtual void vf190(); virtual void vf194(); virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    virtual void addName(void *, void *);
};
struct Text41B5C4 { u8 data[0xE4]; };
extern "C" {
void *LifeNamePlateHolder_Get(void *);
void *LifeTalkFaceHolder_Get(void *);
void *LifeContactInfo_Create(u8 *);
u16 Life_GetPlayerId(void);
void *PlayerTable_GetById(u16);
u32 fn_1_4A3960(void);
s32 Life_GetSpouse(void);
}
#define PANEL ((Panel41B5C4 *)LifeNamePlateHolder_Get(self + 0x2BCC))
#define DETAIL ((Panel41B5C4 *)LifeTalkFaceHolder_Get(self + 0x2BD0))
/* Shows who is talking: his name and his face or figure. */
extern "C" void LifeTalkScreen_ShowSpeaker(u8 *self, s32 item, s32 sub) {
    PanelInfo41B5C4 info;
    void *player;
    u16 first, second;
    ((LifeTalkScreen *)self)->unk2DC4 = item;
    ((LifeTalkScreen *)self)->unk2DC0 = sub;
    LifeContactInfo_Create((u8 *)&info);
    first = *(u16 *)(((s32 (*)(s32))MessageQueue_GetDetails)((s32)(SeasonMessage_GetQueue())) + 0xAE4);
    second = *(u16 *)(((s32 (*)(s32))MessageQueue_GetDetails)((s32)(SeasonMessage_GetQueue())) + 0xAE6);
    PANEL->show(1);
    DETAIL->show(1);
    switch (item) {
    case 0:
        player = PlayerTable_GetById(Life_GetPlayerId());
        PANEL->setPlayer(player);
        DETAIL->show(0);
        break;
    case 1: {
        Text41B5C4 name;
        Player_Create(&name);
        player = PlayerTable_GetById(Life_GetPlayerId());
        Player_UnpackWithRosterEntry(&name, (void *)Life_GetPlayerSlot(), player);
        ((Screen41B5C4 *)self)->addName(&name, (void *)((s32 (*)(void))LifeSeason_GetTeamState)());
        Player_SetUniformNumber(&name, 0);
        info.kind = 2;
        if ((u8)fn_1_16EA4(&name) == 1) {
            info.message = 12;
        } else {
            info.message = 14;
        }
        PANEL->setInfo(&info);
        DETAIL->show(0);
        Player_Destroy(&name, -1);
        break;
    }
    case 2: {
        Text41B5C4 name;
        Player_Create(&name);
        player = PlayerTable_GetById(Life_GetPlayerId());
        Player_UnpackWithRosterEntry(&name, (void *)Life_GetPlayerSlot(), player);
        ((Screen41B5C4 *)self)->addName(&name, (void *)((s32 (*)(void))LifeSeason_GetTeamState)());
        Player_SetUniformNumber(&name, 0);
        info.kind = 2;
        if ((u8)fn_1_16EA4(&name) == 1) {
            info.message = 13;
        } else {
            info.message = 15;
        }
        PANEL->setInfo(&info);
        DETAIL->show(0);
        Player_Destroy(&name, -1);
        break;
    }
    case 3:
        if (first == 0) {
            PANEL->show(0);
        } else {
            player = PlayerTable_GetById(first);
            PANEL->setPlayer(player);
        }
        DETAIL->show(0);
        break;
    case 4:
        if (second == 0) {
            PANEL->show(0);
        } else {
            player = PlayerTable_GetById(second);
            PANEL->setPlayer(player);
        }
        DETAIL->show(0);
        break;
    case 5:
        info.kind = 2;
        info.message = 18;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 6:
        DETAIL->show(0);
        break;
    case 7:
        info.kind = 2;
        info.message = 20;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 8:
        info.kind = 2;
        info.message = 1;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 9:
        info.kind = 2;
        info.message = 2;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 10:
        info.kind = 2;
        info.message = 3;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 11:
        info.kind = 2;
        info.message = 4;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 12:
        info.kind = 2;
        info.message = 5;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 13:
        info.kind = 2;
        info.message = 6;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 14:
        info.kind = 2;
        info.message = 7;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 15:
        info.kind = 2;
        info.message = 8;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 16:
        info.kind = 2;
        info.message = 9;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 17:
        info.kind = 2;
        info.message = 10;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 18:
        info.kind = 2;
        info.message = 11;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 19:
        if ((u16)LifeSeason_GetOakley() == 0) {
            PANEL->show(0);
        } else {
            player = PlayerTable_GetById((u16)LifeSeason_GetOakley());
            PANEL->setPlayer(player);
        }
        DETAIL->show(0);
        break;
    case 20:
        info.kind = 2;
        info.message = 16;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 21:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 22:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 23:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 24:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 25:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 26:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 27:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 28:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 29:
        if (fn_1_4A3960() != 0) {
            info.kind = 2;
            info.message = 17;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, item, sub);
        } else {
            info.kind = 2;
            info.message = 6;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 13, sub);
        }
        break;
    case 30:
        if (Life_GetSpouse() == 6) {
            info.kind = 2;
            info.message = 6;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 13, sub);
        } else if (Life_GetSpouse() == 7) {
            info.kind = 2;
            info.message = 7;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 14, sub);
        } else if (Life_GetSpouse() == 8) {
            info.kind = 2;
            info.message = 8;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 15, sub);
        } else if (Life_GetSpouse() == 9) {
            info.kind = 2;
            info.message = 9;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 16, sub);
        } else if (Life_GetSpouse() == 10) {
            info.kind = 2;
            info.message = 10;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 17, sub);
        } else if (Life_GetSpouse() == 11) {
            info.kind = 2;
            info.message = 11;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 18, sub);
        } else if (Life_GetSpouse() != 0) {
            info.kind = 2;
            info.message = Life_GetSpouse();
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, item, sub);
            DETAIL->show(1);
        } else {
            DETAIL->show(0);
        }
        break;
    case 31:
        PANEL->show(0);
        DETAIL->show(0);
        break;
    case 32:
        info.kind = 2;
        info.message = 21;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    }
    ((LifeTalkScreen *)self)->unk2E08 = item;
}
#undef PANEL
#undef DETAIL
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void PackedDate_Clear(u32 *arg0);
void LifeContactInfo_Clear(u8 *self);
/* 0x14 bytes */
typedef struct LifeContactInfo {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s16 unk8;
    /* 0A */ u8 padA[0x2];
    /* 0C */ u8 objC[4];
    /* 10 */ s16 unk10;
    /* 12 */ u8 unk12;
    /* 13 */ u8 unk13;
} LifeContactInfo;

/* Starts empty the data of a person or player known. */
void *LifeContactInfo_Create(u8 *arg0) {
    PackedDate_Clear((u32 *)(((LifeContactInfo *)arg0)->objC));
    LifeContactInfo_Clear(arg0);
    return arg0;
}

/* Empties a date kept in a few bits. */
void PackedDate_Clear(u32 *arg0) {
    *arg0 = *arg0 & 0x7FFF;
}

/* Empties the data of a person or player known. */
void LifeContactInfo_Clear(u8 *self) {
    ((LifeContactInfo *)self)->unk0 = 0;
    ((LifeContactInfo *)self)->unk4 = 0;
    ((LifeContactInfo *)self)->unk8 = 0;
    ((LifeContactInfo *)self)->unk10 = 0;
    ((LifeContactInfo *)self)->unk12 = 0;
    ((LifeContactInfo *)self)->unk13 = 0;
}

void fn_1_41C318(void) {
}

#pragma cplusplus on
/* Changes who is talking and puts his first face. */
extern "C" void LifeTalkScreen_SetSpeaker(VObj41C *self, s32 arg) {
    if (self->i2DC4 != arg) {
        self->i2DC4 = arg;
        self->i2DC0 = 0;
    }
    ((Cls41C348 *)self)->vfF0(arg, self->i2DC0);
}
#pragma cplusplus reset
extern void fn_1_41C318(void);

#pragma cplusplus on
extern "C" void fn_1_41C348(Cls41C348 *self, s32 arg) {
    self->vfF8(arg, 1);
}

extern "C" s32 Life_GetHouse(void);
extern "C" s32 LifeBackdrop_FindHouse(void *, s32);
extern "C" void LifeBackdrop_SetPicture(void *, s32);
extern "C" void LifeStoryPicture_SetPicture(void *, s32);
extern "C" void *LifeStoryPictureHolder_Get(void *);
extern "C" void *LifeBackdropHolder_Get(void *);
/* Chooses the place of the talk: the player's house or the drawing of his agent. */
extern "C" void LifeTalkScreen_SetPlace(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        s32 x = LifeSeason_GetDayPart();
        s32 ret = LifeBackdrop_FindHouse((void *)Life_GetHouse(), x);
        LifeBackdrop_SetPicture(LifeBackdropHolder_Get(&((LifeTalkScreen *)arg0)->lifeBackdrop), ret);
        ((Cls41C35C *)LifeBackdropHolder_Get(arg0 + OFFSET_OF(LifeTalkScreen, lifeBackdrop)))->vf10(1);
        ((Cls41C35C *)LifeStoryPictureHolder_Get(&((LifeTalkScreen *)arg0)->lifeStoryPicture))->vf10(0);
    } else if (arg1 == 1) {
        s32 no = Life_GetAgent(arg0);
        void *obj = LifeStoryPictureHolder_Get(&((LifeTalkScreen *)arg0)->lifeStoryPicture);
        s32 idx = no - 1;
        LifeStoryPicture_SetPicture(obj, optionSounds41AD[idx]);
        ((Cls41C35C *)LifeStoryPictureHolder_Get(arg0 + OFFSET_OF(LifeTalkScreen, lifeStoryPicture)))->vf10(1);
        LifeBackdrop_SetPicture(LifeBackdropHolder_Get(&((LifeTalkScreen *)arg0)->lifeBackdrop), 1);
        ((Cls41C35C *)LifeBackdropHolder_Get(arg0 + OFFSET_OF(LifeTalkScreen, lifeBackdrop)))->vf10(1);
    }
}

#pragma cplusplus reset
/* the two files of the page: the first one is only known at run time */

__declspec(section ".rodata") static FilePair41C470 pageFiles41C470 = { { 0, 0x10AB } };
/* list of one file and its end */
s32 fileList41C470[2];
/* Tells which file has the background of a place of the talks. */
s32 *LifeTalkScreen_GetPlaceFile(void *arg0, s32 arg1) {
    FilePair41C470 files = pageFiles41C470;
    LifeMenu_GetBackdrop();
    files.file[0] = LifeBackdrop_GetFile();
    fileList41C470[0] = files.file[arg1];
    return fileList41C470;
}

#pragma c99 on
#pragma use_lmw_stmw on
void LifeTalkScreen_CreateFigure(LifeTalkScreen *);
void LifeTalkScreen_LoadFigureFiles(u8 *);
void LifeTalkScreen_BuildFigure(LifeTalkScreen *);
void fn_1_41CCE4(void);
void fn_1_41CCE8(void);
/* a step of the page's sequence: method and name */
typedef struct NamedStep41C600 { S41C3 method; char *name; } NamedStep41C600;
#pragma c99 on
#pragma use_lmw_stmw on
#pragma explicit_zero_data on
/* the steps have no names */
char stepName41C5C4[4] = "";
char stepName41C600[4] = "";
char stepName41C740[4] = "";
char stepName41CCE4[4] = "";
char stepName41CCE8[4] = "";
#pragma explicit_zero_data reset
S41C3 sMethod41C5C4 = { 0, -1, (s32)LifeTalkScreen_CreateFigure };
S41C3 sMethod41C600 = { 0, -1, (s32)LifeTalkScreen_LoadFigureFiles };
S41C3 sMethod41C740 = { 0, -1, (s32)LifeTalkScreen_BuildFigure };
S41C3 sMethod41CCE4 = { 0, -1, (s32)fn_1_41CCE4 };
S41C3 sMethod41CCE8 = { 0, -1, (s32)fn_1_41CCE8 };
/* Goes on loading, step by step, the figure of the person who talks. */
void LifeTalkScreen_LoadFigure(u8 *arg0) {
    NamedStep41C600 steps[5] = {
        { sMethod41C5C4, stepName41C5C4 },
        { sMethod41C600, stepName41C600 },
        { sMethod41C740, stepName41C740 },
        { sMethod41CCE4, stepName41CCE4 },
        { sMethod41CCE8, stepName41CCE8 },
    };
    LifeStepStack_Run(&((LifeTalkScreen *)arg0)->lifeStepStack, steps, 5);
}
#pragma use_lmw_stmw reset
#pragma c99 reset
#pragma use_lmw_stmw reset
#pragma c99 reset
/* Creates the place for the figure of who talks. */
void LifeTalkScreen_CreateFigure(LifeTalkScreen *self) {
    self->characterViews = CharacterViews_Create((u8 *)self, 2);
    LifeStepStack_GoNext(&self->lifeStepStack);
}

void LifeTalkScreen_RequestFigureFiles(LifeTalkScreen *);
void LifeTalkScreen_WaitFigureFiles(LifeTalkScreen *);
void LifeTalkScreen_WaitScreenFiles(void *);
#pragma explicit_zero_data on
/* the steps have no names */
char stepName41C6B0[4] = "";
char stepName41C6E8[4] = "";
char stepName41C728[4] = "";
#pragma explicit_zero_data reset
S41C3 sMethod41C6B0 = { 0, -1, (s32)LifeTalkScreen_RequestFigureFiles };
S41C3 sMethod41C6E8 = { 0, -1, (s32)LifeTalkScreen_WaitFigureFiles };
S41C3 sMethod41C728 = { 0, -1, (s32)LifeTalkScreen_WaitScreenFiles };
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Page41C600;
typedef void (Page41C600::*Method41C600)();
/* a step of the page's sequence: method and name */
struct MethodStep41C600 { Method41C600 method; char *name; };
/* Loads the files of the figure, with its own three steps. */
extern "C" void LifeTalkScreen_LoadFigureFiles(u8 *arg0) {
    MethodStep41C600 steps[3] = {
        { *(Method41C600 *)&sMethod41C6B0, stepName41C6B0 },
        { *(Method41C600 *)&sMethod41C6E8, stepName41C6E8 },
        { *(Method41C600 *)&sMethod41C728, stepName41C728 },
    };
    LifeStepStack_Run(&((LifeTalkScreen *)arg0)->lifeStepStack, steps, 3);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Asks for the files of the figure. */
void LifeTalkScreen_RequestFigureFiles(LifeTalkScreen *self) {
    CharacterViews_LoadFiles(self->characterViews);
    LifeStepStack_GoNext(&self->lifeStepStack);
}

/* Waits for the files of the figure. */
void LifeTalkScreen_WaitFigureFiles(LifeTalkScreen *self) {
    if (CharacterViews_WaitFiles(self->characterViews)) {
        LifeStepStack_GoNext(&self->lifeStepStack);
    }
}

/* Waits until the files of the screen are in too. */
void LifeTalkScreen_WaitScreenFiles(void *self) {
    if (((LifeTalkScreen *)self)->unk2E06) {
        LifeStepStack_GoNextOuter(&((LifeTalkScreen *)self)->lifeStepStack);
    }
}

/* Builds the figure of the player, in his major or minor league uniform. */
void LifeTalkScreen_BuildFigure(LifeTalkScreen *self) {
    extern void CharacterView_SetFrameKind(void *, s32);
    extern void CharacterView_SetPlace(void *, f32, f32);
    extern u16 Life_GetPlayerId(void);
    extern void *PlayerTable_GetById(u16);
    extern s32 Roster_IsPlayerInMajors(void *);
    extern void CharacterView_SetPose(void *, s32, void *);
    struct {
        u16 pos[2];
        u8 text[0xE4];
    } label;
    void *obj;
    u32 r;
    s32 flag;
    u16 v;

    CharacterViews_CreateAll(self->characterViews, self->unk2B9C);
    obj = CharacterViews_GetView(self->characterViews, 0);
    CharacterView_SetFrameKind(obj, 0);
    r = LifePortraitFrame_GetFacePlace(LifePortraitFrameHolder_Get(&self->lifePortraitFrame));
    label.pos[0] = r >> 16;
    label.pos[1] = r;
    CharacterView_SetPlace(obj, ((PackedPos *)label.pos)->x, ((PackedPos *)label.pos)->y);
    Player_Create(label.text);
    Player_UnpackWithRosterEntry(label.text, (void *)Life_GetPlayerSlot(), PlayerTable_GetById(Life_GetPlayerId()));
    flag = Roster_IsPlayerInMajors((void *)Life_GetPlayerId());
    v = Player_GetRecordTeam(label.text);
    if (flag == 0) {
        v = v + 0x5C;
    }
    Player_SetRecordTeam(label.text, (u8)v);
    CharacterView_SetPose(obj, 0x24, label.text);
    Player_Destroy(label.text, -1);
    LifeStepStack_GoNext(&self->lifeStepStack);
    self->unk2E04 = 1;
}

extern void LifeStepStack_Run(void *, void *, s32);
#pragma dont_inline on
void fn_1_41C888(void) {
    LifeStatus_ReleaseTeam();
}
#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct { u8 b[0xE4]; } R41C88C;
#pragma cplusplus on
class V41C88C { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void p64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void pC0();
    virtual void pC4();
    virtual void pC8();
    virtual void pCC();
    virtual void pD0();
    virtual void pD4();
    virtual void pD8();
    virtual void pDC();
    virtual void pE0();
    virtual void pE4();
    virtual void pE8();
    virtual void pEC();
    virtual void pF0();
    virtual void pF4();
    virtual void pF8();
    virtual void pFC();
    virtual void p100();
    virtual void p104();
    virtual void p108();
    virtual void p10C();
    virtual void p110();
    virtual void p114();
    virtual void p118();
    virtual void p11C();
    virtual void p120();
    virtual void p124();
    virtual void p128();
    virtual void p12C();
    virtual void p130();
    virtual void p134();
    virtual void p138();
    virtual void p13C();
    virtual void p140();
    virtual void p144();
    virtual void p148();
    virtual void p14C();
    virtual void p150();
    virtual void p154();
    virtual void p158();
    virtual void p15C();
    virtual void p160();
    virtual void p164();
    virtual void p168();
    virtual void p16C();
    virtual void p170();
    virtual void p174();
    virtual void p178();
    virtual void p17C();
    virtual void p180();
    virtual void p184();
    virtual void p188();
    virtual void p18C();
    virtual void p190();
    virtual void p194();
    virtual void p198();
    virtual void p19C();
    virtual void p1A0();
    virtual void v1A4(void *, void *);
};
extern "C" {
void *PlayerTable_GetById(u16);
void Player_Unpack(void *, void *);
u16 Life_GetPlayerId(void);
s32 Roster_IsPlayerInMajors(void *);
void Player_SetRecordTeam(void *, u8);
void CharacterView_SetPose(void *, s32, void *);
void Player_SetSkinColor(void *, u32);
}
/* Changes the figure for the one of the person who talks now. */
extern "C" void LifeTalkScreen_ChangeFigure(u8 *self, s32 idx)
{
    void *m = CharacterViews_GetView(((LifeTalkScreen *)self)->characterViews, 0);
    if (((LifeTalkScreen *)self)->unk2E0C == idx) {
        if ((u32)(idx - 3) > 1) return;
    }
    R41C88C a;
    u8 *s;
    s32 k;
    u16 num;
    Player_Create(&a);
    Player_Unpack(&a, PlayerTable_GetById(Life_GetPlayerId()));
    s = (u8 *)LifeSeason_GetTeamState();
    k = Roster_IsPlayerInMajors((void *)Life_GetPlayerId());
    num = Player_GetRecordTeam(&a);
    if ((u16)(num + 0xFFFF) <= 0x1D) {
        if (k == 0) {
            num = num + 0x5C;
            Player_SetLevel(&a, 2);
        } else {
            Player_SetLevel(&a, 1);
        }
    } else {
        num = 0;
    }
    Player_SetRecordTeam(&a, (u8)num);
    ((V41C88C *)self)->v1A4(&a, s);
    if (idx != 3) ((LifeTalkScreen *)self)->unk2E10 = 0;
    if (idx != 4) ((LifeTalkScreen *)self)->unk2E12 = 0;
    ((void (*)(void *, s32))CharacterView_SetVisible)(m, 1);
    if (idx == 0) {
        CharacterView_SetPose(m, 0x24, &a);
    } else if (idx == 1) {
        if ((u8)fn_1_16EA4(&a) == 1) Player_SetSkinColor(&a, s[0]);
        else Player_SetSkinColor(&a, s[8]);
        Player_SetUniformNumber(&a, 0);
        CharacterView_SetPose(m, 0x25, &a);
    } else if (idx == 2) {
        if ((u8)fn_1_16EA4(&a) == 1) Player_SetSkinColor(&a, s[4]);
        else Player_SetSkinColor(&a, s[0xC]);
        Player_SetUniformNumber(&a, 0);
        CharacterView_SetPose(m, 0x27, &a);
    } else if (idx == 3) {
        R41C88C b;
        u16 t;
        Player_Create(&b);
        t = *(u16 *)((u8 *)MessageQueue_GetDetails((u8 *)SeasonMessage_GetQueue()) + 0xAE4);
        if (t == 0) {
            ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
        } else if (t != ((LifeTalkScreen *)self)->unk2E10) {
            u16 num;
            s32 k;
            Player_Unpack(&b, PlayerTable_GetById(t));
            k = Roster_IsPlayerInMajors((void *)t);
                    num = Player_GetRecordTeam(&b);
                    if ((u16)(num + 0xFFFF) <= 0x1D) {
                        if (k == 0) num = num + 0x5C;
                    } else {
                        num = 0;
                    }
                    Player_SetRecordTeam(&b, (u8)num);
            CharacterView_SetPose(m, 0x23, &b);
        }
            ((LifeTalkScreen *)self)->unk2E10 = t;
        Player_Destroy(&b, -1);
    } else if (idx == 4) {
        R41C88C c;
        u16 t;
        Player_Create(&c);
        t = *(u16 *)((u8 *)MessageQueue_GetDetails((u8 *)SeasonMessage_GetQueue()) + 0xAE6);
        if (t == 0) {
            ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
        } else if (t != ((LifeTalkScreen *)self)->unk2E12) {
            u16 num;
            s32 k;
            Player_Unpack(&c, PlayerTable_GetById(t));
            k = Roster_IsPlayerInMajors((void *)t);
                    num = Player_GetRecordTeam(&c);
                    if ((u16)(num + 0xFFFF) <= 0x1D) {
                        if (k == 0) num = num + 0x5C;
                    } else {
                        num = 0;
                    }
                    Player_SetRecordTeam(&c, (u8)num);
            CharacterView_SetPose(m, 0x23, &c);
        }
            ((LifeTalkScreen *)self)->unk2E12 = t;
        Player_Destroy(&c, -1);
    } else if (idx == 0x13) {
        if ((u16)LifeSeason_GetOakley() != 0) {
            Player_Unpack(&a, PlayerTable_GetById(LifeSeason_GetOakley()));
            k = Roster_IsPlayerInMajors((void *)LifeSeason_GetOakley());
                    num = Player_GetRecordTeam(&a);
                    if ((u16)(num + 0xFFFF) <= 0x1D) {
                        if (k == 0) num = num + 0x5C;
                    } else {
                        num = 0;
                    }
                    Player_SetRecordTeam(&a, (u8)num);
            CharacterView_SetPose(m, 0x23, &a);
        } else {
            ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
        }
    } else {
        ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
    }
    ((LifeTalkScreen *)self)->unk2E0C = idx;
    ((LifeTalkScreen *)self)->unk2E08 = 0x21;
    Player_Destroy(&a, -1);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_1_41CCE4(void) {
}

void fn_1_41CCE8(void) {
}
extern u16 Life_GetPlayerId(void);
extern void *PlayerTable_GetById(u16);
extern s32 Life_GetShownCondition(void);
extern u8 Life_GetConditionTrend(void);
extern s32 Roster_IsPlayerInMajors(void *);
extern u8 Life_GetEnergy(void);
extern u8 Life_GetFatigue(void);
extern s32 Life_GetMoney(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetWeekday(void *);
extern u32 lbl_1_bss_1D550[];
extern void LifeStatus_Copy(S41CDF4 *dst, const S41CDF4 *src);
#pragma cplusplus on
class V41CCEC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 v8(); };
/* Keeps the player's data of this moment: team, form, energy, money and date. */
extern "C" void LifeStatus_Keep(void) {
    S41CDF4 r = { 0 };
    r.a = (u32)PlayerTable_GetById(Life_GetPlayerId());
    r.b = ((V41CCEC *)Season_GetMode())->v8();
    r.c = Season_GetPlayerAge(Life_GetPlayerId());
    r.d = Life_GetShownCondition();
    r.e = Life_GetConditionTrend();
    r.f = Roster_IsPlayerInMajors((void *)Life_GetPlayerId());
    r.g = Life_GetEnergy();
    r.h = Life_GetFatigue();
    r.i = Life_GetMoney();
    r.j = (s32)Season_GetYear(Season_GetCalendar());
    r.k = Season_GetMonth(Season_GetCalendar());
    r.l = Season_GetDayOfMonth(Season_GetCalendar());
    r.m = Season_GetWeekday(Season_GetCalendar());
    LifeStatus_Copy((S41CDF4 *)&(*(S1D550 *)lbl_1_bss_1D550), &r);
}
#pragma cplusplus reset

/* Copies the data of the status bar. */
void LifeStatus_Copy(S41CDF4 *dst, const S41CDF4 *src) {
    dst->a = src->a; dst->b = src->b; dst->c = src->c; dst->d = src->d;
    dst->e = src->e; dst->f = src->f; dst->g = src->g; dst->h = src->h;
    dst->i = src->i; dst->j = src->j; dst->k = src->k; dst->l = src->l;
    dst->m = src->m;
}

void TeamStaffLook_Copy(S41CF84 *dst, const S41CF84 *src);

/* Dresses a figure with the team the player had when his data were kept. */
void LifeStatus_ApplyKeptTeam(void *arg0, S41CF84 *arg1) {
    u8 flag = (*(S1D550 *)lbl_1_bss_1D550).unk11;
    u16 v;
    if (lbl_1_bss_1D580[0]) {
        v = Season_GetClubId((*(S1D550 *)lbl_1_bss_1D550).unk4);
        if (v != Player_GetRecordTeam(arg0)) {
            TeamStaffLook_Copy(arg1, (S41CF84 *)Life_GetOldTeamState());
        }
        if (v >= 1 && v <= 30) {
            if (flag == 0) {
                v = v + 92;
            }
        } else if (v < 93 || v > 122) {
            v = 0;
        }
        if (flag != 0) {
            Player_SetLevel(arg0, 1);
        } else {
            Player_SetLevel(arg0, 2);
        }
        Player_SetRecordTeam(arg0, (u8)v);
    }
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Copies the looks of the persons of the team. */
void TeamStaffLook_Copy(S41CF84 *dst, const S41CF84 *src) {
    dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
    dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
    dst->a8 = src->a8; dst->a9 = src->a9; dst->aA = src->aA; dst->aB = src->aB;
    dst->aC = src->aC; dst->aD = src->aD; dst->aE = src->aE; dst->aF = src->aF;
    dst->a10 = src->a10; dst->a14 = src->a14;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
void fn_1_41D028(void) {
}

void fn_1_41D02C(void) {
}

void fn_1_41D030(void) {
}

#pragma dont_inline reset
s32 fn_1_41D034(void) { return 0; }

s32 fn_1_41D03C(void) { return 0; }

void fn_1_41D044(void) {
}

void fn_1_41D048(void) {
}

void fn_1_41D04C(void) {
}

void fn_1_41D050(void) {
}

void fn_1_41D054(void) {
}

void fn_1_41D058(void) {
}

void fn_1_41D05C(void) {
}

void fn_1_41D060(void) {
}

void fn_1_41D064(void) {
}

void fn_1_41D068(void) {
}

void fn_1_41D06C(void) {
}

/* Starts the control of a task done in steps inside steps. */
void LifeStepStack_Create(s32 *arg0) {
    s32 i;
    ((LifeStepStack *)arg0)->unk0[0] = 0;
    ((LifeStepStack *)arg0)->unk10[0] = -1;
    for (i = 1; i < 4; i++) {
        ((LifeStepStack *)arg0)->unk0[i] = 0;
        ((LifeStepStack *)arg0)->unk10[i] = -1;
        ((LifeStepStack *)arg0)->unk10[i + 3] = 0;
        ((LifeStepStack *)arg0)->unk28[i] = -1;
    }
}

/* Deletes the control of a task done in steps. */
int LifeStepStack_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells the control of steps which screen it works for. */
void LifeStepStack_SetOwner(int* arg0, int arg1) { ((LifeStepStack *)arg0)->unk0[0] = arg1; }

extern void LifeStepStack_GoNext(void *);
/* Goes to the next step and starts again the inner ones. */
void LifeStepStack_GoNext(void *arg0) {
    s32 *p = arg0;
    s32 i;
    ((LifeStepStack *)p)->unk0[p[4] + 1]++;
    for (i = ((LifeStepStack *)p)->unk10[0] + 1; i < 3; i++) {
        ((LifeStepStack *)p)->unk0[i + 1] = 0;
    }
}

/* Goes to the next step of the task that contains this one. */
void LifeStepStack_GoNextOuter(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of a list of steps. */
extern "C" void LifeStepStack_Run(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma cplusplus reset

/* Keeps the drawing that goes with a talk in an empty place. */
void LifeStoryPictureHolder_Init(int* arg0, int arg1) { *(int *)&((LifeStoryPictureHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the drawing that goes with a talk that a screen keeps. */
extern "C" void *LifeStoryPictureHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeStoryPictureHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma optimization_level 1
extern "C" void * LifeStoryPictureHolder_Access(void *arg0);
/* Gives the kept drawing that goes with a talk. */
extern "C" void * LifeStoryPictureHolder_Get(void *arg0) { return LifeStoryPictureHolder_Access(arg0); }
/* Reads the kept drawing that goes with a talk. */
extern "C" void *LifeStoryPictureHolder_Access(void *arg0) { return ((LifeStoryPictureHolder *)arg0)->unk0; }
#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new drawing that goes with a talk and deletes the old one. */
extern "C" void LifeStoryPictureHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeBackdropHolder {
    /* 00 */ void *unk0;
} LifeBackdropHolder;

/* Keeps the background picture of MLB Life in an empty place. */
void LifeBackdropHolder_Init(int* arg0, int arg1) { *(int *)&((LifeBackdropHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the background picture of MLB Life that a screen keeps. */
extern "C" void *LifeBackdropHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeBackdropHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeBackdropHolder_Access(void *arg0);
/* Gives the kept background picture of MLB Life. */
extern "C" void * LifeBackdropHolder_Get(void *arg0) { return LifeBackdropHolder_Access(arg0); }
/* Reads the kept background picture of MLB Life. */
extern "C" void *LifeBackdropHolder_Access(void *arg0) { return ((LifeBackdropHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new background picture of MLB Life and deletes the old one. */
extern "C" void LifeBackdropHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the face of the person who talks in an empty place. */
void LifeTalkFaceHolder_Init(int* arg0, int arg1) { *(int *)&((Picture *)arg0)->pane.node.vtbl = arg1; }

#pragma cplusplus on
/* Deletes the face of the person who talks that a screen keeps. */
extern "C" void *LifeTalkFaceHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((Picture *)arg0)->pane.node.vtbl);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void * LifeTalkFaceHolder_Access(void *arg0);
/* Gives the kept face of the person who talks. */
extern "C" void * LifeTalkFaceHolder_Get(void *arg0) { return LifeTalkFaceHolder_Access(arg0); }
/* Reads the kept face of the person who talks. */
extern "C" void *LifeTalkFaceHolder_Access(void *arg0) { return *(void **)arg0; }
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new face of the person who talks and deletes the old one. */
extern "C" void LifeTalkFaceHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeNamePlateHolder {
    /* 00 */ void *unk0;
} LifeNamePlateHolder;

/* Keeps the plate with the name of who talks in an empty place. */
void LifeNamePlateHolder_Init(int* arg0, int arg1) { *(int *)&((LifeNamePlateHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the plate with the name of who talks that a screen keeps. */
extern "C" void *LifeNamePlateHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeNamePlateHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeNamePlateHolder_Access(void *arg0);
/* Gives the kept plate with the name of who talks. */
extern "C" void * LifeNamePlateHolder_Get(void *arg0) { return LifeNamePlateHolder_Access(arg0); }
/* Reads the kept plate with the name of who talks. */
extern "C" void *LifeNamePlateHolder_Access(void *arg0) {
    void *r;
    for (;;) {
        r = ((LifeNamePlateHolder *)arg0)->unk0;
        break;
    }
    return r;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new plate with the name of who talks and deletes the old one. */
extern "C" void LifeNamePlateHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifePortraitFrameHolder {
    /* 00 */ void *unk0;
} LifePortraitFrameHolder;

/* Keeps the frame of a portrait in an empty place. */
void LifePortraitFrameHolder_Init(int* arg0, int arg1) { *(int *)&((LifePortraitFrameHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the frame of a portrait that a screen keeps. */
extern "C" void *LifePortraitFrameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifePortraitFrameHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePortraitFrameHolder_Access(void *arg0);
/* Gives the kept frame of a portrait. */
extern "C" void * LifePortraitFrameHolder_Get(void *arg0) { return LifePortraitFrameHolder_Access(arg0); }
typedef struct BigTextHolder {
    /* 00 */ void *unk0;
} BigTextHolder;

/* Reads the kept frame of a portrait. */
extern "C" void *LifePortraitFrameHolder_Access(void *arg0) { return ((BigTextHolder *)arg0)->unk0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new frame of a portrait and deletes the old one. */
extern "C" void LifePortraitFrameHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the text in big letters in an empty place. */
void BigTextHolder_Init(int* arg0, int arg1) { *(int *)&((BigTextHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the text in big letters that a screen keeps. */
extern "C" void *BigTextHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((BigTextHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *LifePortraitFrameHolder_Get(void *);
extern "C" void * BigTextHolder_Access(void *arg0);
/* Gives the kept text in big letters. */
extern "C" void * BigTextHolder_Get(void *arg0) { return BigTextHolder_Access(arg0); }
/* Reads the kept text in big letters. */
extern "C" void *BigTextHolder_Access(void *arg0) { return LifePortraitFrameHolder_Get(arg0); }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new text in big letters and deletes the old one. */
extern "C" void BigTextHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern s32 TalkScreen_StepShowMessage(void *);
extern s32 TalkScreen_StepWaitMessage(void *);
extern s32 TalkScreen_StepNextMessage(void *);
extern s32 TalkScreen_StepRepeat(void *);
void *lbl_1_data_134C80[108] = {
    0, 0, (void *)LifeTalkScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)LifeTalkScreen_RunFrame, (void *)LifeTalkScreen_Release, (void *)TalkScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeTalkScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)LifeTalkScreen_StartBuild, (void *)LifeTalkScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeTalkScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TalkScreen_StartEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTalkScreen_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeTalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)LifeTalkScreen_SetSpeaker,
    (void *)fn_1_41C348, (void *)fn_1_41D064, (void *)fn_1_41D060, (void *)fn_1_41D05C,
    (void *)LifeTalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054, (void *)fn_1_41D050,
    (void *)fn_1_41D04C, (void *)TalkScreen_FadeIn, (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert,
    (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage, (void *)fn_1_41D048, (void *)fn_1_41D044, (void *)fn_1_41D03C,
    (void *)fn_1_41D034, (void *)TalkScreen_RemoveInsertNow, (void *)TalkScreen_IsInsertIdle, (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept,
    (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone, (void *)fn_1_41D030, (void *)TalkScreen_IsShowingMessage, (void *)fn_1_41D02C,
    (void *)fn_1_41D028, (void *)LifeTalkScreen_GetPlaceFile, (void *)LifeTalkScreen_CreateCalls, (void *)LifeTalkScreen_CreateInserts,
    (void *)LifeTalkScreen_AddMessage, (void *)fn_1_41AF28, (void *)fn_1_41D06C, (void *)TalkScreen_StepNone,
    (void *)TalkScreen_StepShowMessage, (void *)TalkScreen_StepWaitMessage, (void *)TalkScreen_StepNextMessage, (void *)TalkScreen_StepRepeat, (void *)fn_1_41B4B8,
    (void *)LifeTalkScreen_GoToNextScene, (void *)fn_1_41C318, (void *)fn_1_41C888, 0
};
u32 lbl_1_bss_1D588[2];
u8 lbl_1_bss_1D580[8];
u32 lbl_1_bss_1D550[12];
