/* SeasonScreen, SeasonPictureList and SeasonScreenSlotStorage. Code from 0x576F60 to 0x5786A0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/season/ui/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/match_load.h"
#include "engine/2d/picture_anim.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player_box.h"
#include "game/mii/mii.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/screen_shade.h"
#include "game/life/life_player_data.h"
#include "game/roster/player_sheet.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/ui/big_text.h"
#include "game/season/season_scenes.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_help_window.h"
#define L57B958_DEFINED
#pragma cplusplus on
typedef struct T577C04 { s32 a, b; } T577C04;
typedef struct T577C04x3 { T577C04 e[3]; } T577C04x3;
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
#pragma cplusplus reset
extern const s32 lbl_1_rodata_3A790[23];
#pragma cplusplus on
extern "C" V57AC84 *Season_GetMode(void);
#pragma cplusplus reset

extern void *PlayerTable_GetById(void *);
extern s32 SeasonScreen_HasQueuedSeasonScene(void *);
extern void *SeasonModeTask_Get(void);
extern s32 Screen_AreFilesReady(void *);
extern void Math_CopyFourFloats(void *);
extern void Quad_SetCornerColor(void *, s32, void *);
typedef struct { s32 x, y, z; } T3A;
typedef struct { T3A e[2]; } T3ATbl;
void SeasonScreen_InstallHelpOverlayMethod(void *, void *);

void *SeasonScreenSlotStorage_Init(void *);
void *SeasonScreenSlotStorage_Destroy(void *, int);
void *SeasonScreenSlotStorage_InitWrapper(void *);
void *SeasonScreenSlotStorage_DestroyWrapper(void *, int);
void SeasonPictureList_GetBeginPosition(void *, u32);
s32 *SeasonPictureList_GetPictureAtPosition(void *);
void SeasonPictureList_AdvancePosition(s32 *);
void SeasonPictureList_GetEndPosition(void *, void *);
int SeasonPictureList_ArePositionsDifferent(void *, void *);
extern void *lbl_1_data_14B0B8[];
extern void *lbl_1_data_14AFC8[60];
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
struct VDelObj575 { virtual void vf08(int); };
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Match_IsLeagueMode(void);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class V578Obj { public: virtual void vf8(int); };
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

extern void Scene_GetCurrent(void);
extern void *SeasonSceneConfig_GetHelpButtons(void);
typedef struct S577880 { s32 type; u8 id; } S577880;
extern void SeasonScreen_AddConfiguredHelpButtons(void *, s32 **);
extern void fn_1_DA864(void *, void *);
extern void fn_1_5779A8();
extern u8 *SeasonScreen_GetRosterFileList(void);
extern void SeasonPictureList_AppendPicture(void *, void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *SeasonModeTask_GetSceneQueue(void *);
extern s32 Life_PopNextScene(void *);
#pragma cplusplus on
struct VObj577 {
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
    virtual s32 vf38();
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
    virtual void vfC0(void *, s32);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
};
#pragma cplusplus reset

#pragma cplusplus on
class VObjC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonScreenSlotStorage_DestroyBlockChain(void *, s32);

#pragma cplusplus reset

typedef struct SeasonScreen {
    /* 0000 */ u8 pad0[0x1990];
    /* 1990 */ u8 obj1990[0xFA8];
    /* 2938 */ u8 obj2938[0x120];
    /* 2A58 */ u8 obj2A58[0x120];
    /* 2B78 */ u8 obj2B78[0xC];
    /* 2B84 */ s32 unk2B84;
    /* 2B88 */ u8 obj2B88[0x1];
    /* 2B89 */ u8 obj2B89[0x3];
    /* 2B8C */ void *unk2B8C;
    /* 2B90 */ void *unk2B90;
    /* 2B94 */ void *unk2B94;
} SeasonScreen;
/* Starts any screen of Season or MLB Life: the common base they all share. */
void *SeasonScreen_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_14AFC8;
    __construct_array(((SeasonScreen *)arg0)->obj2938, SeasonScreenSlotStorage_InitWrapper, SeasonScreenSlotStorage_DestroyWrapper, 0x120, 2);
    *(((SeasonScreen *)arg0)->obj2B88) = 0;
    *(((SeasonScreen *)arg0)->obj2B89) = 0;
    *(s32 *)((u8 *)&((SeasonScreen *)arg0)->unk2B8C) = 0;
    *(s32 *)((u8 *)&((SeasonScreen *)arg0)->unk2B90) = 0;
    *(s32 *)((u8 *)&((SeasonScreen *)arg0)->unk2B94) = 0;
    return arg0;
}

typedef struct SeasonScreenSlotStorage {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} SeasonScreenSlotStorage;
/* Initializes the segmented storage for one of the season screen slots. */
void *SeasonScreenSlotStorage_InitWrapper(void *arg0) {
    ((SeasonScreenSlotStorage *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_14B0B8);
    SeasonScreenSlotStorage_Init(arg0);
    return arg0;
}

/* Destroys the segmented storage for one season screen slot. */
void *SeasonScreenSlotStorage_DestroyWrapper(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonScreenSlotStorage_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct V577130 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); };
#pragma cplusplus reset
extern void PitchChart_Detach(void);
extern s32 SeasonSceneConfig_GetScreenFlags(void);
extern void fn_1_CC7C8(void *, s32);
#pragma cplusplus on
/* Releases the common Season screen controls and overlays. */
extern "C" void *SeasonScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDelObj575 *obj = ((VDelObj575 *)((SeasonScreen *)arg0)->unk2B90);
        *(void **)arg0 = lbl_1_data_14AFC8;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SeasonScreen *)arg0)->unk2B90 = 0;
        }
        if (((SeasonScreen *)arg0)->unk2B8C != 0) {
            Task_Kill(((SeasonScreen *)arg0)->unk2B8C);
            ((SeasonScreen *)arg0)->unk2B8C = 0;
        }
        __destroy_arr(((SeasonScreen *)arg0)->obj2938, (void *)SeasonScreenSlotStorage_DestroyWrapper, 0x120, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Prepares the common Season screen indicators. */
extern "C" void SeasonScreen_Init(V577130 *self) {
    s32 flags;
    MenuScreen_Init(self);
    ((SeasonScreen *)self)->unk2B8C = MatchLoad_CreateNode(self);
    PitchChart_Detach();
    fn_1_10C98(self->vfD0(), 1);
    Scene_GetManager();
    Scene_GetCurrent();
    flags = SeasonSceneConfig_GetScreenFlags();
    fn_1_16070(self->vfD0(), 0);
    fn_1_CC7C8(self->vfD0(), 0);
    if (flags & 2) {
        fn_1_16070(self->vfD0(), 1);
    }
    if (flags & 4) {
        fn_1_CC7C8(self->vfD0(), 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Checks whether the screen is ready to appear. */
s32 SeasonScreen_AreFilesReady(void *arg0) {
    if (SeasonModeTask_Get() != 0 && SeasonScreen_HasQueuedSeasonScene(SeasonModeTask_Get()) != 0) {
        return 0;
    }
    if (LifeMode_Get() != 0 && LifeMode_IsBusy(LifeMode_Get()) != 0) {
        return 0;
    }
    if (fn_80020318(Engine_GetSound()) != 0) {
        return 0;
    }
    return Screen_AreFilesReady(arg0);
}

/* Checks for a pending Season scene in the transition queue. */
s32 SeasonScreen_HasQueuedSeasonScene(void *arg0) {
    return *(u32 *)((u8 *)arg0 + 0x38) != 0;
}

extern s32 Roster_FindPlayer(void *, s32);
extern void *Roster_GetSlot(void *, s32);
extern s32 Contract_GetYearsWithTeam(void *);
extern u8 Condition_GetInjury(void);
extern void PlayerSheet_SetInjury(void *, void *);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Fills the player card of a screen with a player and opens it. */
extern "C" s32 PlayerCard_ShowById(void *scene, u16 id) {
    void *a;
    void *b;
    void *c;
    u8 t;
    if (id == 0) {
        return 0;
    }
    a = Season_GetMode()->vf24((void *)(u32)id);
    b = PlayerTable_GetById((void *)(u32)id);
    c = Roster_GetSlot(a, Roster_FindPlayer(a, id));
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        PlayerSheet_SetPlayer(fn_1_E4E08(scene), b, c, (u8)Contract_GetYearsWithTeam((void *)id));
    } else if (Match_IsLeagueMode() != 0) {
        PlayerSheet_ShowPackedPlayer(fn_1_E4E08(scene), b, c);
    }
    if (Player_GetConditionData(id) != 0) {
        t = Condition_GetInjury();
        PlayerSheet_SetInjury(fn_1_E4E08(scene), (void *)t);
    }
    MenuScreen_OpenSheet(scene);
    return 1;
}

#pragma cplusplus on
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void *SeasonScreen_GetOverlayAnchor(void *self);
extern "C" void ScreenShade_SetColor(s32 self, void *color);
extern "C" s32 Screen_GetOverlayTasks(void *self);
extern "C" const s32 lbl_1_rodata_3A790[23] = {
    0x400006c8, 0x40000710, 0x40000758, 0x400007a0, 0x400007e8, 0x40000830, 0x40000878, 0x400008c0, 0x40000908,
    0x40000950, 0x40000998, 0x400009e0, 0x40000a28, 0x40000a70, 0x40000ab8, 0x40000b00, 0x40000b48, 0x40000b90,
    0x40000bd8, 0x40000c20, 0x40000c68, 0x40000cb0, 0x40000cf8
};
extern "C" void SeasonScreen_SetHelpOverlayStep(void *p, s32 n);
#pragma cplusplus on
/* Builds the shared Season controls and dimming overlay. */
extern "C" void SeasonScreen_Build(u8 *arg0) {
    struct Self : V577130 {
        virtual void vfD4() = 0; virtual void vfD8() = 0; virtual void vfDC() = 0; virtual void vfE0() = 0;
        virtual void vfE4() = 0; virtual int vfE8() = 0;
    };
    struct Child {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(int) = 0;
    };
    f32 color[4] __attribute__((aligned(16)));
    Child *obj;

    MenuScreen_Build(arg0);
    ((Self *)arg0)->vfE4();
    obj = (Child *)ScreenShade_Add(SeasonScreen_GetOverlayAnchor(arg0));
    *(Child **)((u8 *)&((SeasonScreen *)arg0)->unk2B90) = obj;
    obj->vf10(0);
    ScreenShade_SetColor(*(s32 *)((u8 *)&((SeasonScreen *)arg0)->unk2B90),
        Math_SetFourFloats(color, 0.0f, 0.0f, 0.0f, 1.0f));
    if (((Self *)arg0)->vfE8() != 0) {
        if (Match_IsSeasonMode() != 0) {
            ((SeasonScreen *)arg0)->unk2B94 = HelpTextWindow_New((void *)Screen_GetOverlayTasks(arg0), ((SeasonScreen *)arg0)->unk2B90);
        } else if (Match_IsLifeMode() != 0) {
            ((SeasonScreen *)arg0)->unk2B94 = LifeHelpTextWindow_New((void *)Screen_GetOverlayTasks(arg0), ((SeasonScreen *)arg0)->unk2B90);
        }
        SeasonHelpWindow_SetVisible(((SeasonScreen *)arg0)->unk2B94, 0);
        Node_SetChildrenDrawPass(((SeasonScreen *)arg0)->unk2B90, 8);
    }
    SeasonScreen_SetHelpOverlayStep(arg0, 0);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Retrieves the position used to anchor the Season overlay. */
void *SeasonScreen_GetOverlayAnchor(void *arg0) {
    return ((SeasonScreen *)arg0)->obj1990;
}

typedef struct ScreenShade {
    /* 0000 */ u8 pad0[0x100];
    /* 0100 */ u8 obj100[0x38];
    /* 0138 */ u8 unk138;
} ScreenShade;
void ScreenShade_SetColor(s32 arg0, void *arg1) {
    s32 i;
    Math_CopyFourFloats((void *)((ScreenShade *)arg0)->obj100);
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor((void *)arg0, i, (void *)(arg0 + OFFSET_OF(ScreenShade, obj100)));
    }
}

#pragma cplusplus reset

s32 Screen_GetOverlayTasks(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

#pragma cplusplus on
/* Finishes building pictures used by the Season screen. */
extern "C" void SeasonScreen_FinishPictureBuild(u8 *self) {
    u8 it[8];
    u8 end[8];
    MenuScreen_CompilePictures(self);
    for (SeasonPictureList_GetBeginPosition(it, (u32)(((SeasonScreen *)self)->obj2A58)); (SeasonPictureList_GetEndPosition(end, self + 0x2A58), SeasonPictureList_ArePositionsDifferent(it, end) != 0); SeasonPictureList_AdvancePosition((s32 *)it)) {
        VObjC *o = *(VObjC **)SeasonPictureList_GetPictureAtPosition(it);
        o->vf30(0);
    }
}
#pragma cplusplus reset
int SeasonPictureList_ArePositionsEqual(void *, void *);
/* Checks whether the current picture position has reached the end. */
int SeasonPictureList_ArePositionsDifferent(void *arg0, void *arg1) {
    return !SeasonPictureList_ArePositionsEqual(arg0, arg1);
}

typedef struct SeasonPictureList {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ u8 obj10[0x4];
} SeasonPictureList;
/* Checks whether two positions in the same picture list match. */
int SeasonPictureList_ArePositionsEqual(void *arg0, void *arg1) {
    u32 first = ((SeasonPictureList *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SeasonPictureList_SetPosition(void *arg0, s32 arg1, s32 arg2);
/* Starts at the first picture registered on the screen. */
void SeasonPictureList_GetBeginPosition(void *arg0, u32 arg1) {
    SeasonPictureList_SetPosition(arg0, 0, arg1);
}

/* Sets a position in the screen’s registered picture list. */
void SeasonPictureList_SetPosition(void *arg0, s32 arg1, s32 arg2) {
    ((SeasonPictureList *)arg0)->unk0 = arg1;
    *(s32 *)&((SeasonPictureList *)arg0)->unk4 = arg2;
}

s32 *SeasonPictureList_GetIndexedSlot(void *, u32);
#pragma dont_inline on
/* Retrieves the picture at the current position. */
s32 *SeasonPictureList_GetPictureAtPosition(void *arg0) {
    return SeasonPictureList_GetIndexedSlot(((void * *)&((SeasonPictureList *)arg0)->unk0)[1], ((u32 *)arg0)[0]);
}

void SeasonPictureList_GetEndPosition(void *arg0, void *arg1);

#pragma dont_inline reset

/* Moves to the next registered picture. */
void SeasonPictureList_AdvancePosition(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
/* Marks the end of the Season screen’s picture list. */
void SeasonPictureList_GetEndPosition(void *arg0, void *arg1) {
    SeasonPictureList_SetPosition(arg0, SeasonPictureList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SeasonPictureList_GetSize(int *arg0) {
    return SeasonScreenSlotStorage_GetCount(arg0);
}

/* Adds the help buttons assigned to the current scene. */
void SeasonScreen_BuildSceneHelp(void *arg0) {
    s32 **p;
    Scene_GetManager();
    Scene_GetCurrent();
    p = (s32 **)SeasonSceneConfig_GetHelpButtons();
    if (p != 0) {
        SeasonScreen_AddConfiguredHelpButtons(arg0, p);
    }
}

#pragma dont_inline on
#pragma cplusplus on
/* Refreshes the common Season pictures and controls. */
extern "C" void SeasonScreen_Refresh(u8 *self) {
    u8 it[8];
    u8 end[8];
    MenuScreen_Refresh(self);
    ((VObj577 *)self)->vfDC();
    for (SeasonPictureList_GetBeginPosition(it, (u32)(((SeasonScreen *)self)->obj2A58)); (SeasonPictureList_GetEndPosition(end, self + 0x2A58), SeasonPictureList_ArePositionsDifferent(it, end)); SeasonPictureList_AdvancePosition((s32 *)it)) {
        VObjC *o = *(VObjC **)SeasonPictureList_GetPictureAtPosition(it);
        o->vf30(1);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

extern void SeasonSceneAudio_UpdateCurrentScene(void);
extern void Screen_UpdateLeave(void *);
extern s32 SeasonSceneConfig_GetTransitionCode(void);
void SeasonScreen_UpdateSceneAudio(void) {
    SeasonSceneAudio_UpdateCurrentScene();
}

#pragma dont_inline on
#pragma cplusplus on
/* Updates the Season screen and its pictures as it closes. */
extern "C" void SeasonScreen_UpdateLeave(u8 *self) {
    u8 it[8];
    u8 end[8];
    Screen_UpdateLeave(self);
    for (SeasonPictureList_GetBeginPosition(it, (u32)(((SeasonScreen *)self)->obj2938)); (SeasonPictureList_GetEndPosition(end, self + 0x2938), SeasonPictureList_ArePositionsDifferent(it, end)); SeasonPictureList_AdvancePosition((s32 *)it)) {
        VObjC *o = *(VObjC **)SeasonPictureList_GetPictureAtPosition(it);
        o->vf30(0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Checks whether the scene has a configured help mode. */
s32 SeasonScreen_HasSceneHelpMode(void) {
    Scene_GetManager();
    Scene_GetCurrent();
    return SeasonSceneConfig_GetTransitionCode() != 0xFF;
}

extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
#pragma cplusplus on
extern "C" void SeasonScreen_GoBack(VObj577 *);
extern "C" void SeasonScreen_GoToQueuedScene(VObj577 *);
#pragma cplusplus reset
/* Adds a shared text label to the help display. */
void SeasonScreen_AddHelpLabel(void *arg0, s32 arg1, u8 arg2) {
    Screen_AddHelpLabel(arg0, arg1, FILE_season_common, lbl_1_rodata_3A790[arg2]);
}

#pragma dont_inline on
/* Adds the controls listed in a scene’s help configuration. */
void SeasonScreen_AddConfiguredHelpButtons(void *arg0, s32 **arg1) {
    for (; (*arg1)[0] != 0x17; arg1++) {
        S577880 *e = (S577880 *)*arg1;
        s32 v = e->type;
        if (v == 1) {
            v = 0;
        } else if (v == 0) {
            v = 1;
        }
        if (e->id >= 0x15) {
            SeasonScreen_AddHelpLabel(arg0, v, e->id - 0x15);
        } else {
            Screen_AddHelpButton(arg0, v, e->id);
        }
    }
}
#pragma dont_inline reset
/* Closes the screen with the appropriate confirm or cancel sound. */
void SeasonScreen_FinishWithSound(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        SeasonScreen_GoBack(arg0);
        fn_1_5779A8(arg0, 0x1002, arg2);
        break;
    case 1:
        SeasonScreen_GoBack(arg0);
        fn_1_5779A8(arg0, 0x1001, arg2);
        break;
    case 2:
        SeasonScreen_GoToQueuedScene(arg0);
        fn_1_5779A8(arg0, 0x1001, arg2);
        break;
    }
}

#pragma dont_inline on
void fn_1_5779A8(arg0, arg1, arg2)
void *arg0;
s32 arg1;
s32 arg2;
{
    if (arg2 != 0) {
        Sound_PlayEffect(Engine_GetSound(), arg1);
    }
}

#pragma cplusplus on
/* Leaves for the next scheduled Season or MLB Life screen. */
extern "C" void SeasonScreen_GoToQueuedScene(VObj577 *arg0) {
    if (Match_IsSeasonMode() != 0) {
        arg0->vfC0((void *)SeasonSceneQueue_PopScene(SeasonModeTask_GetSceneQueue(SeasonModeTask_Get())), 0);
    } else if (Match_IsLifeMode() != 0) {
        arg0->vfC0((void *)Life_PopNextScene(LifeSceneQueue_Get()), 0);
    }
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
/* Leaves the current Season screen for the requested screen. */
extern "C" void SeasonScreen_GoToScene(VObj577 *arg0, s32 arg1_, s32 arg2) {
    void *arg1 = (void *)arg1_;
    if (arg2 != 0) {
        fn_1_5779A8(arg0, 0x1001);
    }
    arg0->vfC0(arg1, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset
extern void fn_1_5779A8(void *, s32);
#pragma cplusplus on
/* Returns to the previous Season screen. */
extern "C" void SeasonScreen_GoBack(VObj577 *arg0) {
    arg0->vfC0((void *)0x1A1, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset
/* Requests the common season files used by menu loaders. */
void SeasonScreen_RequestCommonFiles(void *arg0) {
    fn_1_DA864(Scene_GetManager(), SeasonScreen_GetCommonFileList());
}

/* Requests the secondary file set used by roster and draft menus. */
void SeasonScreen_RequestRosterFiles(void *arg0) {
    fn_1_DA864(Scene_GetManager(), SeasonScreen_GetRosterFileList());
}

/* Loads an additional Season screen resource. */
void SeasonScreen_RequestExtraFile(void *arg0, s32 arg1_) {
    void *arg1 = (void *)arg1_;
    fn_1_DA864(Scene_GetManager(), SeasonScreen_GetExtraFileList());
    Scene_AddFile(Scene_GetManager(), (s32)SeasonCharacter_GetFile((s32)arg1));
}

#pragma scheduling on
#pragma use_lmw_stmw on
__declspec(section ".rodata") static T577C04x3 lbl_1_rodata_3A7F8 = { { { 3, 6 }, { 2, 4 }, { 3, 5 } } };
/* Adds a scrolling list to the Season screen transition. */
void SeasonScreen_AddListTransition(void *arg0, void *arg1, s32 arg2) {
    T577C04x3 tbl = lbl_1_rodata_3A7F8;
    T577C04 *p = tbl.e;
    s32 i;
    for (i = 0; i < 3; i++, p++) {
        SlideGroup_Add(Screen_GetTransitions(arg0), ScrollListBase_GetLayerNode(arg1, p->b));
        SlideGroup_Start(Screen_GetTransitions(arg0), ScrollListBase_GetLayerNode(arg1, p->b), arg2, p->a, 0, 5);
    }
}

#pragma cplusplus on
/* Registers a picture for display and refresh on the Season screen. */
extern "C" void SeasonScreen_RegisterDisplayPicture(u8 *arg0, void *arg1, s32 arg2) {
    VObj577 *p = (VObj577 *)arg1;
    SeasonPictureList_AppendPicture(((SeasonScreen *)arg0)->obj2938, &p);
    if (arg2 == 0 || p->vf38() != 0) {
        SeasonPictureList_AppendPicture(((SeasonScreen *)arg0)->obj2A58, &p);
    }
}

#pragma cplusplus reset

int SeasonPictureList_AppendToChunk();
/* Adds a picture to a Season screen’s display list. */
void SeasonPictureList_AppendPicture(void *arg0, void *arg1) {
    SeasonPictureList_AppendToChunk(arg0, arg1);
}

void SeasonScreen_GetSceneHelpMode(void) {
    Scene_GetManager();
    Scene_GetCurrent();
    SeasonSceneConfig_GetTransitionCode();
}

#pragma cplusplus on
extern "C" f32 lbl_1_data_14AFC0;
extern "C" void *Screen_GetFader(void *p);
#pragma inline_depth(0)
/* Opens the in-screen help overlay and dims the background. */
extern "C" void SeasonScreen_OpenHelpOverlay(u8 *arg0) {
    struct Self : V577130 {
        virtual void vfD4() = 0; virtual void vfD8() = 0; virtual void vfDC() = 0; virtual void vfE0() = 0;
        virtual void vfE4() = 0; virtual int vfE8() = 0; virtual s32 vfEC() = 0;
    };
    struct Child {
        virtual void vf08() = 0; virtual void vf0C(s32, f32) = 0; virtual void vf10(int) = 0; virtual void vf14(f32) = 0;
        virtual void vf18(s32) = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
    };
    if (((Self *)arg0)->vfE8() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1007);
        arg0[0x2B89] = 0;
        SeasonHelpWindow_ShowTopic((u8 *)(((SeasonScreen *)arg0)->unk2B94), ((Self *)arg0)->vfEC());
        SeasonHelpWindow_SetVisible(((SeasonScreen *)arg0)->unk2B94, 1);
        ((Child *)SeasonScreen_GetOverlayAnchor(arg0))->vf10(1);
        ((Child *)((SeasonScreen *)arg0)->unk2B90)->vf10(1);
        ScreenShade_Fade(((SeasonScreen *)arg0)->unk2B90, 8, 0.0f, lbl_1_data_14AFC0);
        ((Child *)Screen_GetFader(arg0))->vf24();
        ((Child *)Screen_GetFader(arg0))->vf18(SeasonHelpWindow_GetNode(((SeasonScreen *)arg0)->unk2B94));
        ((Child *)Screen_GetFader(arg0))->vf14(0.0f);
        ((Child *)Screen_GetFader(arg0))->vf0C(5, 1.0f);
        SeasonScreen_SetHelpOverlayStep(arg0, 1);
        ((V577130 *)arg0)->vf74();
    }
}
#pragma inline_depth(smart)
#pragma cplusplus reset

extern f32 lbl_1_data_14AFC0;
#pragma cplusplus on
struct V577EF8 {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(f32);
    virtual void vf18(s32); virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
struct V577EF8S : V577130 {
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual int vfE8(); virtual s32 vfEC();
};
#pragma cplusplus reset

void *Screen_GetFader(void *arg0) {
    return (u8 *)arg0 + 0x1A8C;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonScreen_SetHelpOverlayStep(void *arg0, s32 arg1);
/* Starts closing the help overlay and restores the background. */
extern "C" void SeasonScreen_CloseHelpOverlay(u8 *arg0) {
    V577EF8S *self = (V577EF8S *)arg0;
    if (self->vfE8() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1008);
        ((u8 *)self)[0x2B89] = 1;
        ScreenShade_Fade(((SeasonScreen *)self)->unk2B90, 8, lbl_1_data_14AFC0, 0.0f);
        ((V577EF8 *)Screen_GetFader((u8 *)self))->vf24();
        ((V577EF8 *)Screen_GetFader((u8 *)self))->vf18(SeasonHelpWindow_GetNode(((SeasonScreen *)self)->unk2B94));
        ((V577EF8 *)Screen_GetFader((u8 *)self))->vf14(1.0f);
        ((V577EF8 *)Screen_GetFader((u8 *)self))->vf0C(5, 0.0f);
        SeasonScreen_SetHelpOverlayStep((u8 *)self, 1);
        self->vfE0();
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf578018 {
    u8 pad[0x2B78];
    void (Ptmf578018::*pmf)();
};
#pragma cplusplus reset

#pragma cplusplus on
/* Updates the current phase of the help overlay. */
extern "C" void SeasonScreen_UpdateHelpOverlay(Ptmf578018 *arg0) {
    ScreenBase_UpdateHelpOverlay(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset
extern void SeasonScreen_HandleHelpOverlayInput(u8 *arg0);
extern void SeasonScreen_FinishHelpOverlayFade(u8 *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_3A810[6] = {
    0, (void *)-1, (void *)SeasonScreen_HandleHelpOverlayInput, 0, (void *)-1,
    (void *)SeasonScreen_FinishHelpOverlayFade
};
/* Switches the help overlay between input and animation. */
void SeasonScreen_SetHelpOverlayStep(void *arg0, s32 arg1) {
    T3ATbl tbl;
    T3A v;
    ((SeasonScreen *)arg0)->unk2B84 = arg1;
    tbl = *(T3ATbl *)lbl_1_rodata_3A810;
    v = tbl.e[arg1];
    SeasonScreen_InstallHelpOverlayMethod(arg0, &v);
}

/* Installs the action for the current help overlay step. */
void SeasonScreen_InstallHelpOverlayMethod(void *__restrict arg0, void *__restrict arg1) {
    s32 *__restrict src = (s32 *)arg1;
    s32 *__restrict dst = (s32 *)(((SeasonScreen *)arg0)->obj2B78);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Closes the overlay when the help button or Back is pressed. */
void SeasonScreen_HandleHelpOverlayInput(u8 *arg0) {
    extern s32 SeasonHelpWindow_IsVisible(s32);
    extern s32 Input_IsHelpPressed(void);
    extern int Input_IsCancelPressed(int);
    extern void SeasonScreen_CloseHelpOverlay(u8 *);
    s32 v = *(s32 *)((u8 *)&((SeasonScreen *)arg0)->unk2B94);
    if (v != 0) {
        if (SeasonHelpWindow_IsVisible(v) != 0) {
            if (Input_IsHelpPressed() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1008);
            } else if (Input_IsCancelPressed(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1008);
            } else {
                return;
            }
            SeasonScreen_CloseHelpOverlay(arg0);
        }
    }
}

extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern s32 ScreenShade_IsFading(u8 *);
#pragma cplusplus on
struct VObj57817Cb {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78();
};
#pragma inline_depth(0)
/* Updates the help fade and restores screen control when it ends. */
extern "C" void SeasonScreen_FinishHelpOverlayFade(u8 *arg0) {
    ((VObj57817Cb *)Screen_GetFader(arg0))->vf1C();
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        if (((VObj57817Cb *)Screen_GetFader(arg0))->vf28() == 0) {
            if (ScreenShade_IsFading(((u8 *)((SeasonScreen *)arg0)->unk2B90)) == 0) {
                SeasonScreen_SetHelpOverlayStep(arg0, 0);
                if (arg0[0x2B89] != 0) {
                    ((VObj57817Cb *)arg0)->vf78();
                    ((VObj57817Cb *)((SeasonScreen *)arg0)->unk2B90)->vf10(0);
                    ((VObj57817Cb *)SeasonScreen_GetOverlayAnchor(arg0))->vf10(0);
                    SeasonHelpWindow_SetVisible(((SeasonScreen *)arg0)->unk2B94, 0);
                }
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma cplusplus reset

s32 ScreenShade_IsFading(u8 *self) { return ((ScreenShade *)self)->unk138; }

extern void *lbl_1_data_14B0C4[];
void *SeasonScreenSlotStorage_Init(void *);
void SeasonScreenSlotStorage_InitBlock(void *);
/* Initializes an empty segmented list for a season screen slot. */
void *SeasonScreenSlotStorage_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14B0C4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonScreenSlotStorage_InitBlock(((SeasonScreenSlotStorage *)arg0)->obj10);
    return arg0;
}

void *SeasonScreenSlotStorage_Destroy(void *, int);
int SeasonScreenSlotStorage_Clear(void *);
void *SeasonScreenSlotStorage_DestroyBlockChain(void *, s32);
/* Clears and destroys a season screen slot list. */
void *SeasonScreenSlotStorage_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14B0C4);
        SeasonScreenSlotStorage_Clear(arg0);
        *(int *)(((char *)((SeasonScreenSlotStorage *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SeasonScreenSlotStorage *)arg0)->unk18) = 0;
        SeasonScreenSlotStorage_DestroyBlockChain(((SeasonScreenSlotStorage *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a picture to the current group of registered pictures. */
int SeasonPictureList_AppendToChunk(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonScreenSlotStorage_AddBlock(arg0);
    }
    return 1;
}

s32 *SeasonPictureList_GetIndexedSlot(void *, u32);
/* Finds a picture’s entry by its position in the display list. */
s32 *SeasonPictureList_GetIndexedSlot(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SeasonPictureList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int SeasonScreenSlotStorage_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Deletes the blocks and resets the screen slot list. */
extern "C" int SeasonScreenSlotStorage_Clear(void *arg0) {
    V578Obj *p;
    *(s32 *)(((char *)((SeasonScreenSlotStorage *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SeasonScreenSlotStorage *)arg0)->unk18) = 0;
    p = ((V578Obj *)((SeasonScreenSlotStorage *)arg0)->unk14);
    if (p != 0) {
        p->vf8(1);
    }
    ((SeasonScreenSlotStorage *)arg0)->unk18 = ((SeasonScreenSlotStorage *)arg0)->obj10;
    ((SeasonScreenSlotStorage *)arg0)->unk14 = ((SeasonScreenSlotStorage *)arg0)->obj10;
    ((SeasonScreenSlotStorage *)arg0)->unk4 = 0;
    ((SeasonScreenSlotStorage *)arg0)->unk8 = 1;
    ((SeasonScreenSlotStorage *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Allocates and links a new block for the screen slot list. */
int SeasonScreenSlotStorage_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonScreenSlotStorage_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonScreenSlotStorage *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonScreenSlotStorage *)arg0)->obj10;
    *(void **)((char *)((SeasonScreenSlotStorage *)arg0)->unk18 + 4) = node;
    ((SeasonScreenSlotStorage *)arg0)->unk18 = node;
    ((SeasonScreenSlotStorage *)arg0)->unk8 += 1;
    ((SeasonScreenSlotStorage *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14B0D0[];
/* Initializes the table and links of a screen slot list block. */
void SeasonScreenSlotStorage_InitBlock(void *arg0) {
    ((SeasonScreenSlotStorage *)arg0)->unk0 = ((u32 *)lbl_1_data_14B0D0);
    ((SeasonScreenSlotStorage *)arg0)->unk8 = (s32)arg0;
    ((SeasonScreenSlotStorage *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
/* Destroys the chain of screen slot blocks. */
extern "C" void *SeasonScreenSlotStorage_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V578DtorObj *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14B0D0);
        p = *(V578DtorObj **)((u8 *)&((SeasonScreenSlotStorage *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(V578DtorObj **)((u8 *)&((SeasonScreenSlotStorage *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_3A828[];
/* Returns the file list for the shared season menu loader. */
u8 *SeasonScreen_GetCommonFileList(void) {
    extern const s32 lbl_1_rodata_3A828[];
    return ((u8 *)lbl_1_rodata_3A828);
}

extern const s32 lbl_1_rodata_3A838[];
/* Returns the file list for roster and draft menu loaders. */
u8 *SeasonScreen_GetRosterFileList(void) {
    extern const s32 lbl_1_rodata_3A838[];
    return ((u8 *)lbl_1_rodata_3A838);
}

extern const s32 lbl_1_rodata_3A848[];
/* Returns the extra file list for season screen loading. */
u8 *SeasonScreen_GetExtraFileList(void) {
    extern const s32 lbl_1_rodata_3A848[];
    return ((u8 *)lbl_1_rodata_3A848);
}

/* Adds the listed resources to the files the screen needs. */
void SeasonFileList_AddFileIds(s32 arg0, s32 *arg1) {
    extern void FileMap_Insert(void *, s32, s32 *, s32 *);
    u8 buf[8];
    while (*arg1 != 0) {
        FileMap_Insert(buf, arg0, arg1, arg1);
        arg1++;
    }
}

/* Adds one resource to the files the screen needs. */
void SeasonFileList_AddFileId(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    extern void FileMap_Insert(void *, s32, s32 *, s32 *);
    u8 buf[4];
    s32 local;
    local = arg1;
    if (arg1 != 0) {
        FileMap_Insert(buf, arg0, &local, &local);
    }
}

#pragma dont_inline on

const s32 lbl_1_rodata_3A828[4] = { FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag, 0 };
const s32 lbl_1_rodata_3A838[4] = { FILE_env_ability_block, FILE_env_ability_chr, 0, 0 };
const s32 lbl_1_rodata_3A848[6] = { FILE_season_parts_character_spout, FILE_season_parts_character_common,
    FILE_season_mask, FILE_season_window_message, FILE_season_parts_character_secretary, 0 };

extern void Screen_ForgetChild(void *, void *);
extern void Screen_RunState(void *);
extern void fn_1_230268(void *);
extern void Screen_WaitFiles(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_Update(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_UpdateHide(void *);
extern void fn_1_230DD0(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_Suspend(void *);
extern void Screen_Resume(void *);
extern void Screen_StartSlideIn(u8 *);
extern s32 Screen_IsEnterOver(u8 *);
extern void Screen_StartSlideOut(void *);
extern s32 Screen_IsLeaveOver(u8 *);
extern s32 Screen_GoBack(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_GoToNextScene(void *);
extern void fn_1_34748(void);
f32 lbl_1_data_14AFC0 = 0.65f;   // size 8 but this is 4
void *lbl_1_data_14AFC8[60] = {
    0, 0, (void *)SeasonScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonScreen_Build, (void *)Screen_UpdateEnter,
    (void *)Screen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_14B0B8[3] = { 0, 0, (void *)SeasonScreenSlotStorage_DestroyWrapper };
void *lbl_1_data_14B0C4[3] = { 0, 0, (void *)SeasonScreenSlotStorage_Destroy };
void *lbl_1_data_14B0D0[4] = { 0, 0, (void *)SeasonScreenSlotStorage_DestroyBlockChain, 0 };
