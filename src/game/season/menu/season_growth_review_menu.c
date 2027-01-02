/* GrowthReviewMap, SeasonGrowthReviewMenu and GrowthResultList. Code from 0x652E20 to 0x654EA8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/growth_result_list_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/day_simulator.h"
#include "game/season/decline.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/team_growth_sources.h"
#include "game/season/ui/growth_row_group.h"
#include "game/season/ui/travel_map.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/ui/season_picture.h"

typedef void (*MenuCallback)(void);

extern s32 Input_IsAcceptPressed(s32);
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Pane_SetPos(void *, void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern s32 SeasonSceneAudio_TryPlayHomeMusic(void *);
extern void SeasonScreen_UpdateSceneAudio(void *);
void fn_1_DA864(void *, void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern int NumberTree_IsLess(void *, void *, void *);
extern void Scene_AddFile(void *, s32);
extern void *PlayerTable_GetById(u32);
extern int GrowthResultList_ReadCount(int *);
extern void GrowthResultList_SetPosition(void *, s32, s32);

#pragma cplusplus on
struct VObj653 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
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
    virtual void vf50(s32, s32);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
};
#pragma cplusplus reset
void *Scene_GetManager(void);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

typedef struct D8008_Node {
    u8 pad0[0x8];
    struct D8008_Node *unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
void GrowthReviewMap_SetDisplayPosition(int *, int);
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);

typedef struct Unk85028Node {
    u8 pad0[4];
    s32 unk4;
    struct Unk85028Node *unk8;
    struct Unk85028Node *unkC;
    struct Unk85028Node *unk10;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 unk4;
    s32 cmp;
} Unk85028Tree;

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);

s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma cplusplus on
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
#pragma cplusplus reset

s32 Input_IsDeletePressed(s32);

void Screen_AddTitle(void *, s32, s32);

void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);

extern void *GrowthReviewMap_Destroy(void *, int);
extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonGrowthReviewMenu_Build(void *self);
extern void SeasonGrowthReviewMenu_BuildPlayerProgressPanel(void *self);
extern void *SeasonGrowthReviewMenu_Destroy(u8 *arg0, int arg1);
extern s32 SeasonGrowthReviewMenu_FinishReview(void *arg0);
extern void SeasonGrowthReviewMenu_HandleDetailInput(u8 *arg0);
extern void SeasonGrowthReviewMenu_Init(void *arg0);
extern void SeasonGrowthReviewMenu_Refresh(void *arg0);
extern void SeasonGrowthReviewMenu_RefreshAfterSelection(void *arg0, s32 arg1);
extern void SeasonGrowthReviewMenu_Release(void *arg0);
extern void SeasonGrowthReviewMenu_RequestFiles(void *arg0);
extern void SeasonGrowthReviewMenu_StartDetailSlide(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonGrowthReviewMenu_Update(struct Unk6534D0 *arg0);
#pragma cplusplus reset
extern void SeasonGrowthReviewMenu_UpdateDetailEntrance(void *self);
extern void SeasonGrowthReviewMenu_UpdateDetailExit(void *self);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void SeasonGrowthReviewMenu_UpdateSceneAudio(void *arg0);

extern void *GrowthReviewMap_Create(void *);
extern void GrowthReviewQuadHolder_Init(int *, int);
extern void NodeHolder_Init(void *, s32);
extern void GrowthReviewTeamPanelHolder_Init(int *, int);
extern void fn_1_D8974(int *, int);
extern MenuCallback lbl_1_data_1587BC[];
extern void *lbl_1_data_15877C[];

typedef struct SeasonGrowthReviewMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ void *unk2B98;
    /* 2B9C */ void *unk2B9C;
    /* 2BA0 */ u8 pad2BA0[0xC];
    /* 2BAC */ u8 obj2BAC[0x10];
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ u8 obj2BC0[0x4];
    /* 2BC4 */ u8 obj2BC4[0x4];
    /* 2BC8 */ u8 obj2BC8[0x4];
    /* 2BCC */ u8 obj2BCC[0x4];
} SeasonGrowthReviewMenu;
/* Prepares the Season progress review. */
#pragma dont_inline on
#pragma use_lmw_stmw on
void *SeasonGrowthReviewMenu_Create(void *arg0) {
    SeasonGrowthMenu_Create(arg0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1587BC);
    *(Unk54CB10 *)((u8 *)arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_15877C);
    GrowthReviewMap_Create(((SeasonGrowthReviewMenu *)arg0)->obj2BAC);
    *(int *)((u8 *)&((SeasonGrowthReviewMenu *)arg0)->unk2BBC) = 0;
    GrowthReviewQuadHolder_Init((int *)(((SeasonGrowthReviewMenu *)arg0)->obj2BC0), 0);
    NodeHolder_Init((int *)(((SeasonGrowthReviewMenu *)arg0)->obj2BC4), 0);
    GrowthReviewTeamPanelHolder_Init((int *)(((SeasonGrowthReviewMenu *)arg0)->obj2BC8), 0);
    fn_1_D8974((int *)(((SeasonGrowthReviewMenu *)arg0)->obj2BCC), 0);
    return arg0;
}

extern void *fn_1_D89B4(void *, s32);
extern void *Memory_DestroyHolder(void *, s32);
extern void *GrowthReviewQuadHolder_Destroy(void *, int);
extern void *GrowthReviewMap_Destroy(void *, int);

/* Cleans up the Season progress review. */
void *SeasonGrowthReviewMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_D89B4(((SeasonGrowthReviewMenu *)arg0)->obj2BCC, -1);
        GrowthReviewTeamPanelHolder_Destroy(((SeasonGrowthReviewMenu *)arg0)->obj2BC8, -1);
        Memory_DestroyHolder(((SeasonGrowthReviewMenu *)arg0)->obj2BC4, -1);
        GrowthReviewQuadHolder_Destroy(((SeasonGrowthReviewMenu *)arg0)->obj2BC0, -1);
        GrowthReviewMap_Destroy(((SeasonGrowthReviewMenu *)arg0)->obj2BAC, -1);
        SeasonGrowthMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Opens the Season progress review. */
void *SeasonGrowthReviewMenu_New(void *arg0) {
    void *p = Memory_New(0x2BD0);
    if (p != 0) {
        p = SeasonGrowthReviewMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Clears the controls from the Season progress review. */
void SeasonGrowthReviewMenu_Release(void *arg0) {
    SeasonGrowthMenu_Release(arg0);
}
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" s32 fn_1_605828(void);
extern "C" VObj653 *TeamGrowth_Get(void);
extern "C" void *TeamGrowth_New(void);
extern "C" void TeamGrowth_AddSource(void *, s32, void *);

/* Initializes the Season progress review. */
extern "C" void SeasonGrowthReviewMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    if (SeasonOptions_IsImprovementOn() == 0) {
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    } else if (fn_1_605828() == 1) {
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    } else {
        if (TeamGrowth_Get() == 0) {
            TeamGrowth_New();
            TeamGrowth_AddSource(TeamGrowth_Get(), 2, 0);
        }
        TeamGrowth_Get()->vf0C();
    }
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_3FFE8[];

/* Loads the resources for the Season progress review. */
void SeasonGrowthReviewMenu_RequestFiles(void *arg0) {
    s32 v;
    SeasonGrowthMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FFE8));
    Scene_AddFile(Scene_GetManager(), FILE_season_practice);
    v = SeasonPicture_GetFile(0xf);
    Scene_AddFile(Scene_GetManager(), v);
}

void SeasonGrowthReviewMenu_RefreshHighlightedPlayer(void *);

/* Refreshes the Season progress review. */
void SeasonGrowthReviewMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    SeasonGrowthReviewMenu_RefreshHighlightedPlayer(arg0);
}

void SeasonGrowthReviewMenu_UpdateSceneAudio(void *arg0) {
    if (SeasonSceneAudio_TryPlayHomeMusic(arg0) == 0) {
        SeasonScreen_UpdateSceneAudio(arg0);
    }
}
#pragma cplusplus on
extern "C" void SeasonGrowthReviewMenu_FillProgressDetails(u8 *arg0);
extern "C" void GrowthReviewTeamPanelHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void GrowthReviewQuadHolder_Replace(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));

struct P653128 { s32 a, b; };

struct VA653128 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" s32 lbl_1_data_158770;
extern "C" s32 lbl_1_data_158774;
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *GrowthReviewQuadHolder_Get(void *);
extern "C" void Quad_SetCornerColor(void *, int, void *);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *NodeHolder_Access(void *);
extern "C" void *NodeHolder_Get(void *);
extern "C" void *GrowthReviewPage_New(void *, void *);
extern "C" s32 GrowthReviewTeamPanelHolder_Get(s32 *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void *Slide_New(void);
extern "C" void fn_1_D8AA4(void *, void *);
extern "C" const f32 lbl_1_rodata_3FFF0[];
extern "C" const f32 lbl_1_rodata_3FFF4[];

const s32 lbl_1_rodata_3FFE8[2] = { FILE_season_picture_common, 0 };

const f32 lbl_1_rodata_3FFF0[1] = { 0.0f };

const f32 lbl_1_rodata_3FFF4[1] = { 1.0f };

/* Builds the Season progress review. */
extern "C" void SeasonGrowthReviewMenu_Build(void *self) {
    u8 *arg0 = (u8 *)self;
    SeasonGrowthMenu_Build(arg0);
    Screen_AddTitle(arg0, lbl_1_data_158770, 0x400009EC);
    void *p = Memory_New(0x100);
    if (p) p = Quad_Create(p);
    ((void (*)(void *, void *))GrowthReviewQuadHolder_Replace)(((SeasonGrowthReviewMenu *)arg0)->obj2BC0, p);
    Screen_AttachNode(GrowthReviewQuadHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC0)), (void *)Screen_GetLayer(arg0, 0xB));
    ((VA653128 *)GrowthReviewQuadHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC0)))->vf10(0);
    for (s32 i = 0; i < 4; i++) {
        V653128 v2;
        V653128 v1;
        Color_Copy((f32 *)&v2, (f32 *)Math_SetFourFloats(&v1, lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF4[0]));
        Quad_SetCornerColor(GrowthReviewQuadHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC0)), i, &v2);
    }
    {
        V653128 v3;
        f32 h = (f32)Layout_GetHeight();
        f32 w = (f32)Layout_GetWidth();
        Quad_SetRect(GrowthReviewQuadHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC0)), ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(&v3, lbl_1_rodata_3FFF0[0], lbl_1_rodata_3FFF0[0], w, h));
    }
    Node_SetAlpha(GrowthReviewQuadHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC0)), lbl_1_rodata_3FFF0[0]);
    ((VA653128 *)GrowthReviewQuadHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC0)))->vf10(0);
    NodeHolder_Set(((SeasonGrowthReviewMenu *)arg0)->obj2BC4, Node_AddChild((void *)Screen_GetLayer(arg0, 0xB)));
    Pane_SetY(NodeHolder_Access(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC4)), (f32)Layout_GetHeight());
    ((VA653128 *)NodeHolder_Access(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC4)))->vf10(0);
    VObj653 *win = (VObj653 *)GrowthReviewPage_New(arg0, NodeHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC4)));
    *(VObj653 **)((u8 *)&((SeasonGrowthReviewMenu *)arg0)->unk2BBC) = win;
    win->vf50(0, 1);
    ((void (*)(void *, void *))GrowthReviewTeamPanelHolder_Replace)(((SeasonGrowthReviewMenu *)arg0)->obj2BC8, SeasonPicturePanel_New(NodeHolder_Get(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC4))));
    Pane_SetRoot((void *)GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC8))), 0);
    SeasonPicturePanel_SetKind((u8 *)(GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC8)))), 0xF);
    SeasonPictureFigure_SetTeam((void *)(GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC8)))), Season_GetUserTeam());
    P653128 pr;
    SeasonLayout_GetPicturePosition(&pr, lbl_1_data_158770, lbl_1_data_158774);
    Pane_SetPos((void *)GrowthReviewTeamPanelHolder_Get((s32 *)(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC8))), &pr);
    fn_1_D8AA4(((SeasonGrowthReviewMenu *)arg0)->obj2BCC, Slide_New());
    SeasonGrowthReviewMenu_FillProgressDetails(arg0);
}
extern "C" void PlayerIdList_GetFirst(void *, u32);
extern "C" void *PlayerIdList_GetEntry(void *);
extern "C" void PlayerIdList_MoveNext(s32 *);
extern "C" void PlayerIdList_GetEnd(void *, void *);
extern "C" s32 PlayerIdList_AreDifferent(void *, void *);
extern "C" void *GrowthDetailPanel_New(void);
extern "C" void GrowthReviewMap_InsertRecord(void *, void *, void *, void *);
extern "C" s32 lbl_1_data_158788[];

/* Creates the player progress panel and imports the selected player's growth entries. */
extern "C" void SeasonGrowthReviewMenu_BuildPlayerProgressPanel(void *self) {
    void *key;
    u8 it[8];
    u8 end[8];
    u8 res[8];
    u8 *arg0 = (u8 *)self;
    Screen_GetLayer(arg0, 9);
    ((SeasonGrowthReviewMenu *)arg0)->unk2B98 = GrowthDetailPanel_New();
    s32 k = TeamPlayerScrollList_GetSelectedPlayer(((u8 *)((SeasonGrowthReviewMenu *)arg0)->unk2B9C));
    VObj64C0 *o = ((VObj64C0 *)((SeasonGrowthReviewMenu *)arg0)->unk2B98);
    o->vf58((u16)k);
    key = TeamPlayerScrollList_GetIdList(((SeasonGrowthReviewMenu *)arg0)->unk2B9C);
    for (PlayerIdList_GetFirst(it, (u32)key); PlayerIdList_GetEnd(end, key), PlayerIdList_AreDifferent(it, end); PlayerIdList_MoveNext((s32 *)it)) {
        GrowthReviewMap_InsertRecord(res, arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BAC), PlayerIdList_GetEntry(it), ((u8 *)lbl_1_data_158788));
    }
}

struct VObj65350CAnim {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

struct VObj65350CWin {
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
    virtual int vf3C();
};
extern "C" void *lbl_1_data_15878C[];
extern "C" const f32 lbl_1_rodata_40000[];

struct VObj6538 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" VObj653 *fn_1_D8A78(void *);
extern "C" void *GrowthReviewQuadHolder_Get(void *);
extern "C" void ScrollList_SetCursorStill(void *, int);

/* Updates the Season progress review. */
extern "C" void SeasonGrowthReviewMenu_Update(Unk6534D0 *arg0) {
    SeasonGrowthMenu_Update(arg0);
    (arg0->*(arg0->cb))();
}

/* Starts opening the highlighted player’s detail panel. */
extern "C" void SeasonGrowthReviewMenu_StartDetailSlide(u8 *arg0) {
    if ((((VObj65350CWin *)((SeasonGrowthReviewMenu *)arg0)->unk2B9C))->vf3C() == 0) {
        if (Input_IsDeletePressed(0) != 0) {
            ((VObj65350CAnim *)fn_1_D8A78(((SeasonGrowthReviewMenu *)arg0)->obj2BCC))->vf28();
            void *target = NodeHolder_Get(((SeasonGrowthReviewMenu *)arg0)->obj2BC4);
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BCC)))->vf18(target);
            f32 f = (*(f32 *)lbl_1_rodata_40000) * (f32)Layout_GetHeight();
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BCC)))->vf10(8, lbl_1_rodata_3FFF0[0], f);
            ((VObj6538 *)NodeHolder_Access(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BC4)))->vf10(1);
            ((VObj6538 *)GrowthReviewQuadHolder_Get(((SeasonGrowthReviewMenu *)arg0)->obj2BC0))->vf10(1);
            ScrollList_SetCursorStill(((SeasonGrowthReviewMenu *)arg0)->unk2B9C, 1);
            (((VObj653 *)((SeasonGrowthReviewMenu *)arg0)->unk2B98))->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_15878C);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
}
extern "C" f32 Slide_GetProgress(void *);
extern "C" void *lbl_1_data_158798[];
extern "C" f32 lbl_1_data_158778;
extern "C" void *lbl_1_data_1587B0[];

/* Updates the detail panel as it moves into view. */
extern "C" void SeasonGrowthReviewMenu_UpdateDetailEntrance(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 f;
    if (fn_1_D8A78(((SeasonGrowthReviewMenu *)arg0)->obj2BCC)->vf1C()) {
        (((VObj653 *)((SeasonGrowthReviewMenu *)arg0)->unk2BBC))->vf50(1, 1);
        *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_158798);
    }
    f = lbl_1_data_158778 * Slide_GetProgress(fn_1_D8A78(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BCC)));
    Node_SetAlpha(GrowthReviewQuadHolder_Get(((SeasonGrowthReviewMenu *)arg0)->obj2BC0), f);
}
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *NodeHolder_Get(void *);
extern "C" void *lbl_1_data_1587A4[];

/* Processes the buttons while the progress detail panel is open. */
extern "C" void SeasonGrowthReviewMenu_HandleDetailInput(u8 *arg0) {
    if ((((VObj65350CWin *)((SeasonGrowthReviewMenu *)arg0)->unk2BBC))->vf3C() == 0) {
        s32 pressed = 0;
        if (Input_IsDeletePressed(0) != 0 || Input_IsAcceptPressed(0) != 0) {
            pressed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            pressed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        if (pressed) {
            ((VObj65350CAnim *)fn_1_D8A78(((SeasonGrowthReviewMenu *)arg0)->obj2BCC))->vf28();
            void *target = NodeHolder_Get(((SeasonGrowthReviewMenu *)arg0)->obj2BC4);
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BCC)))->vf18(target);
            f32 f = (f32)Layout_GetHeight();
            ((VObj65350CAnim *)fn_1_D8A78(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BCC)))->vf10(8, lbl_1_rodata_3FFF0[0], f);
            (((VObj653 *)((SeasonGrowthReviewMenu *)arg0)->unk2BBC))->vf50(0, 1);
            *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_1587A4);
        }
    }
}

extern "C" void *NodeHolder_Access(void *);

/* Closes the detail panel and restores the list selection. */
extern "C" void SeasonGrowthReviewMenu_UpdateDetailExit(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 f;
    if (fn_1_D8A78(((SeasonGrowthReviewMenu *)arg0)->obj2BCC)->vf1C()) {
        ((VObj6538 *)NodeHolder_Access(((SeasonGrowthReviewMenu *)arg0)->obj2BC4))->vf10(0);
        ((VObj6538 *)GrowthReviewQuadHolder_Get(((SeasonGrowthReviewMenu *)arg0)->obj2BC0))->vf10(0);
        ScrollList_SetCursorStill(((SeasonGrowthReviewMenu *)arg0)->unk2B9C, 0);
        (((VObj653 *)((SeasonGrowthReviewMenu *)arg0)->unk2B98))->vf68();
        *(Unk54CB10 *)(arg0 + 0x2BA0) = (*(Unk54CB10 *)lbl_1_data_1587B0);
    }
    f = lbl_1_data_158778 * (lbl_1_rodata_3FFF4[0] - Slide_GetProgress(fn_1_D8A78(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BCC))));
    Node_SetAlpha(GrowthReviewQuadHolder_Get(((SeasonGrowthReviewMenu *)arg0)->obj2BC0), f);
}
#pragma cplusplus reset

extern void *NodeHolder_Access(void *);
extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

/* Leaves the progress review when its display has finished. */
s32 SeasonGrowthReviewMenu_FinishReview(void *arg0) {
    if (Node_IsVisible(NodeHolder_Access(((SeasonGrowthReviewMenu *)arg0)->obj2BC4))) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        SeasonScreen_FinishWithSound(arg0, 2, 1);
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void GrowthReviewMap_GetLookupEnd(int *, void *);
extern "C" void GrowthReviewMap_FindPlayerPosition(int *, void *, void *);
extern "C" void GrowthReviewMap_RemovePlayerRecord(void *, void *);
extern "C" int GrowthReviewMap_ArePlayerPositionsEqual(void *, void *);

/* Updates the progress details for the highlighted player. */
extern "C" void SeasonGrowthReviewMenu_RefreshHighlightedPlayer(void *self) {
    u8 *arg0 = (u8 *)self;
    u16 key;
    int it;
    int end;
    key = TeamPlayerScrollList_GetSelectedPlayer(((u8 *)((SeasonGrowthReviewMenu *)arg0)->unk2B9C));
    GrowthReviewMap_GetLookupEnd(&end, ((SeasonGrowthReviewMenu *)arg0)->obj2BAC);
    GrowthReviewMap_FindPlayerPosition(&it, arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BAC), &key);
    if (GrowthReviewMap_ArePlayerPositionsEqual(&it, &end)) {
        (((VObj653 *)((SeasonGrowthReviewMenu *)arg0)->unk2B98))->vf60();
    } else {
        GrowthReviewMap_RemovePlayerRecord(arg0 + OFFSET_OF(SeasonGrowthReviewMenu, obj2BAC), &key);
        (((VObj653 *)((SeasonGrowthReviewMenu *)arg0)->unk2B98))->vf5C();
    }
}
#pragma cplusplus reset

/* Checks whether two growth review positions refer to the same entry. */
int GrowthReviewMap_ArePlayerPositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Refreshes the progress display after the selected row changes. */
void SeasonGrowthReviewMenu_RefreshAfterSelection(void *arg0, s32 arg1) {
    SeasonGrowthMenu_ShowSelectedPlayer(arg0, 0);
    if (arg1 == 0) {
        SeasonGrowthReviewMenu_RefreshHighlightedPlayer(arg0);
    }
}
void SeasonGrowthReviewMenu_PopulateSampleProgress(u8 *);
void *TeamGrowth_GetResultMap(void);
void *GrowthReviewPage_NewGroup(void *);
s32 GrowthRowGroup_SetPlayer(void *, void *);
void fn_1_68E37C(void *, s32, s32, s32);
void GrowthReviewPage_AddGroup(void *, void *);
u8 *fn_1_53BA24(u8 *);
s32 GrowthReviewPage_GetGroupCount(void *);
void GrowthReviewPage_AddRows(void *);

/* Lists the players and their recorded progress changes. */
void SeasonGrowthReviewMenu_FillProgressDetails(u8 *arg0) {
    typedef struct {
        s32 index;
        s32 list;
    } Iter;
    typedef struct {
        s32 type;
        s32 value;
        u8 pad08[8];
        s32 unk10;
        s32 unk14;
        s32 unk18;
        s32 unk1C;
        s32 unk20;
        s32 unk24;
    } Entry;
    void GrowthReviewMap_GetFirstPosition(int *, void *);
    void GrowthReviewMap_GetEndPosition();
    int GrowthReviewMap_ArePositionsDifferent();
    int *GrowthReviewMap_AdvancePosition();
    int GrowthReviewMap_GetRecordAtPosition();
    int GrowthResultList_HasEntries();
    void GrowthResultList_GetFirstPosition();
    void *GrowthResultList_GetEntryAtPosition();
    void GrowthResultList_AdvancePosition();
    void GrowthResultList_GetEndPosition();
    int GrowthResultList_ArePositionsDifferent();

    if (TeamGrowth_Get() == 0) {
        SeasonGrowthReviewMenu_PopulateSampleProgress(arg0);
    } else {
        void *tree = TeamGrowth_GetResultMap();
        int it;
        int end;
        for (GrowthReviewMap_GetFirstPosition(&it, tree); GrowthReviewMap_GetEndPosition(&end, tree), GrowthReviewMap_ArePositionsDifferent(&it, &end);
             GrowthReviewMap_AdvancePosition(&it)) {
            if (!GrowthResultList_HasEntries(*(s32 *)(GrowthReviewMap_GetRecordAtPosition(&it) + 4))) {
                Iter j;
                Iter jend;
                void *s;
                GrowthResultList_GetFirstPosition(&j, *(s32 *)(GrowthReviewMap_GetRecordAtPosition(&it) + 4));
                s = GrowthReviewPage_NewGroup(((SeasonGrowthReviewMenu *)arg0)->unk2BBC);
                GrowthRowGroup_SetPlayer(s, PlayerTable_GetById(*(u16 *)GrowthReviewMap_GetRecordAtPosition(&it)));
                for (; GrowthResultList_GetEndPosition(&jend, (int *)*(s32 *)(GrowthReviewMap_GetRecordAtPosition(&it) + 4)),
                       GrowthResultList_ArePositionsDifferent(&j, &jend);
                     GrowthResultList_AdvancePosition((s32 *)&j)) {
                    Entry *e = (Entry *)GrowthResultList_GetEntryAtPosition(&j);
                    s32 type = e->type;
                    if (type >= 0 && type <= 9) {
                        GrowthRowGroup_AddGradeRow(s, type, (s32)fn_1_53BA24((u8 *)e->unk10), (s32)fn_1_53BA24((u8 *)e->unk14),
                                    ((s32 (*)(Entry *))GrowthResult_IsRaise)(e));
                    } else if (type == 11) {
                        s32 n = e->unk24 - 0x21;
                        fn_1_68E37C(s, 11, (u8)n, ((s32 (*)(Entry *))GrowthResult_IsRaise)(e));
                    } else if (type == 10) {
                        GrowthRowGroup_AddAbilityRow(s, 10, e->value, e->unk1C, e->unk20);
                    } else if (type >= 12 && type <= 16) {
                        GrowthRowGroup_AddPracticeRow(s, type, e->unk18, e->value);
                    }
                }
                GrowthReviewPage_AddGroup(((SeasonGrowthReviewMenu *)arg0)->unk2BBC, s);
            }
        }
    }
    if (GrowthReviewPage_GetGroupCount(((SeasonGrowthReviewMenu *)arg0)->unk2BBC) > 0) {
        GrowthReviewPage_AddRows(((SeasonGrowthReviewMenu *)arg0)->unk2BBC);
    }
}

/* Checks whether two browsing positions differ. */
int GrowthReviewMap_ArePositionsDifferent(void) {
    return !GrowthReviewMap_ArePositionsEqual();
}

/* Checks whether two browsing positions match. */
int GrowthReviewMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

/* Checks whether the progress detail list has more entries. */
int GrowthResultList_ArePositionsDifferent(void) {
    return !GrowthResultList_ArePositionsEqual();
}

extern int GrowthResultList_ArePositionsEqual();

/* Checks whether two positions in the progress detail list match. */
#pragma dont_inline reset
int GrowthResultList_ArePositionsEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((GrowthResultList *)arg0)->count);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Retrieves the record at the current browsing position. */
int GrowthReviewMap_GetRecordAtPosition(int* arg0) { return *arg0; }

/* Checks whether there are details for a player’s progress. */
int GrowthResultList_HasEntries(void) {
    return !GrowthResultList_GetCount();
}

/* Counts the stored progress details. */
int GrowthResultList_GetCount(int *arg0) {
    return GrowthResultList_ReadCount(arg0);
}

/* Starts at the first detail in the player’s progress list. */
void GrowthResultList_GetFirstPosition(void *arg0, s32 arg1) {
    GrowthResultList_SetPosition(arg0, 0, arg1);
}

/* Sets a position within the list of progress details. */
void GrowthResultList_SetPosition(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)&((GrowthResultList *)arg0)->vtable = arg1;
    ((GrowthResultList *)arg0)->count = arg2;
}

extern void *GrowthResultList_GetIndexedDetail(void *, void *);
void *GrowthResultList_GetEntryAtPosition();

/* Reads the progress detail at the current position. */
void *GrowthResultList_GetEntryAtPosition(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((GrowthResultList *)arg0)->count);
    register void *value = ((GrowthResultList *)base)->vtable;
    return GrowthResultList_GetIndexedDetail(field, value);
}

/* Moves to the next progress detail. */
void GrowthResultList_AdvancePosition(s32 *arg0) {
    *arg0 += 1;
}

/* Marks the end of the player’s progress details. */
#pragma dont_inline on
void GrowthResultList_GetEndPosition(void *arg0, int *arg1) {
    GrowthResultList_SetPosition(arg0, GrowthResultList_GetCount(arg1), (s32)arg1);
}

int GrowthReviewMap_FindSuccessor(int);

/* Moves to the next record. */
#pragma dont_inline reset
int *GrowthReviewMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = GrowthReviewMap_FindSuccessor(*arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" void *GrowthReviewPage_NewGroup(void *);
extern "C" s32 GrowthRowGroup_SetPlayer(void *, void *);
extern "C" void fn_1_68E37C(void *, s32, s32, s32);
extern "C" void GrowthReviewPage_AddGroup(void *, void *);

/* Fills two preview entries using the user's roster and fixed kinds of progress. */
extern "C" void SeasonGrowthReviewMenu_PopulateSampleProgress(u8 *arg0) {
    u32 id = fn_1_107A00(Season_GetUserTeam(), 1, 0x2C);
    void *s = GrowthReviewPage_NewGroup(((SeasonGrowthReviewMenu *)arg0)->unk2BBC);

    GrowthRowGroup_SetPlayer(s, PlayerTable_GetById((u16)id));
    for (s32 i = 1; i < 9; i++) {
        if (i % 2 == 0) {
            GrowthRowGroup_AddGradeRow(s, i, 7, 6, 1);
        } else {
            GrowthRowGroup_AddGradeRow(s, i, 8, 9, 0);
        }
    }
    GrowthRowGroup_AddAbilityRow(s, 10, 0, 0x47, 0);
    fn_1_68E37C(s, 10, 1, 1);
    for (s32 i = 12; i <= 16; i++) {
        GrowthRowGroup_AddPracticeRow(s, i, 0x46, 0);
    }
    for (s32 i = 1; i <= 12; i++) {
        fn_1_68E37C(s, 11, (u8)i, i % 2 != 0);
    }
    GrowthReviewPage_AddGroup(((SeasonGrowthReviewMenu *)arg0)->unk2BBC, s);
    void *s2 = GrowthReviewPage_NewGroup(((SeasonGrowthReviewMenu *)arg0)->unk2BBC);
    GrowthRowGroup_SetPlayer(s2, PlayerTable_GetById((u16)id));
    fn_1_68E37C(s2, 10, 1, 1);
    GrowthReviewPage_AddGroup(((SeasonGrowthReviewMenu *)arg0)->unk2BBC, s2);
}
#pragma cplusplus reset

/* Finds the first record in player ID order. */
void GrowthReviewMap_GetFirstPosition(int *arg0, void *arg1) {
    GrowthReviewMap_SetDisplayPosition(arg0, (int)GrowthReviewMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void GrowthReviewMap_SetDisplayPosition(int *, int);
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);
void GrowthReviewMap_InitTree(void *);
void GrowthReviewMap_ClearRecords(void *);
s32 GrowthReviewMap_DestroyTree(s32, int);
extern void *lbl_1_data_1588B8[];

/* Marks the end of the collection. */
void GrowthReviewMap_GetEndPosition(int *arg0) {
    GrowthReviewMap_SetDisplayPosition(arg0, 0);
}

typedef struct GrowthReviewMap {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} GrowthReviewMap;
/* Prepares an empty collection. */
void *GrowthReviewMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1588B8);
    GrowthReviewMap_InitTree((u8 *)&((GrowthReviewMap *)arg0)->unk4);
    return arg0;
}

extern void GrowthReviewMap_SetPosition(int *, int);
extern void GrowthReviewMap_ClearTree(void *);
extern Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key);
extern int GrowthReviewMap_AreLookupPositionsDifferent();
extern s32 *GrowthReviewMap_CopyLookupPosition(s32 *, s32 *);
extern void GrowthReviewMap_RemoveEntryAtPosition(u8 *, int *);
void GrowthReviewMap_GetLookupEnd();
void GrowthReviewMap_FindPlayerPosition();

/* Releases the collection and its records. */
void *GrowthReviewMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1588B8);
        GrowthReviewMap_ClearRecords(arg0);
        GrowthReviewMap_DestroyTree((s32)((u8 *)&((GrowthReviewMap *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void GrowthReviewMap_InsertRecord(void *, void *, void *, void *);
void *GrowthReviewMap_InsertTreeEntry(Unk85028Tree *, s32 *, s32 *);

/* Adds a record under its player ID. */
void GrowthReviewMap_InsertRecord(void *arg0, void *arg1, void *arg2, void *arg3) {
    GrowthReviewMap_SetPosition((int *)arg0, (int)GrowthReviewMap_InsertTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2, arg3));
}

/* Removes the highlighted player’s entry from the progress review. */
void GrowthReviewMap_RemovePlayerRecord(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    GrowthReviewMap_FindPlayerPosition(&it, arg0, arg1);
    GrowthReviewMap_GetLookupEnd(&end, arg0);
    if (GrowthReviewMap_AreLookupPositionsDifferent(&it, &end)) {
        GrowthReviewMap_RemoveEntryAtPosition(arg0, (int *)GrowthReviewMap_CopyLookupPosition(&tmp, &it));
    }
}

/* Removes all records from the collection. */
void GrowthReviewMap_ClearRecords(void *arg0) {
    GrowthReviewMap_ClearTree((u8 *)&((GrowthReviewMap *)arg0)->unk4);
}

/* Supplies the end position for comparing a search result. */
void GrowthReviewMap_GetLookupEnd(int *arg0, void *arg1) {
    GrowthReviewMap_SetPosition(arg0, 0);
}

/* Finds the record for a given player ID. */
void GrowthReviewMap_FindPlayerPosition(int *arg0, void *arg1, void *arg2) {
    GrowthReviewMap_SetPosition(arg0, (int)GrowthReviewMap_FindTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

/* Finds the next record in player ID order. */
int GrowthReviewMap_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void GrowthReviewTeamPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }
s32 GrowthReviewTeamPanelHolder_Access(s32 *value);

#pragma opt_optimizecontrolflow off
#pragma peephole off
s32 GrowthReviewTeamPanelHolder_Get(s32 *value) { return GrowthReviewTeamPanelHolder_Access(value); }

s32 GrowthReviewTeamPanelHolder_Access(s32 *value) {
    switch ((s32)value) {
    default:
        break;
    }
    return *value;
}
#pragma opt_optimizecontrolflow reset
#pragma peephole reset

#pragma cplusplus on
extern "C" void GrowthReviewTeamPanelHolder_Replace(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void GrowthReviewQuadHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *GrowthReviewQuadHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel649A74 *p = *(VObjDel649A74 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * GrowthReviewQuadHolder_Access(void *p);

extern "C" void * GrowthReviewQuadHolder_Get(void *p) { return GrowthReviewQuadHolder_Access(p); }

extern "C" void *GrowthReviewQuadHolder_Access(void *p) {
    return *(void **)p;
}

extern "C" void GrowthReviewQuadHolder_Replace(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Finds a progress detail by its position. */
void *GrowthResultList_GetIndexedDetail(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = ((GrowthResultList *)arg0)->firstBlock;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x28 + 12;
}

int GrowthResultList_ReadCount(int* arg0) { return arg0[1]; }

/* Checks whether a lookup found a player’s entry. */
int GrowthReviewMap_AreLookupPositionsDifferent(void *arg0, void *arg1) {
    return !GrowthReviewMap_ArePlayerPositionsEqual(arg0, arg1);
}

/* Copies the lookup position before removing a player’s entry. */
s32 *GrowthReviewMap_CopyLookupPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

/* Sets the browsing position for the collection. */
void GrowthReviewMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

/* Sets the display cursor for the progress review. */
void GrowthReviewMap_SetDisplayPosition(int* arg0, int arg1) { *arg0 = arg1; }

D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *);

/* Finds the record with the lowest player ID. */
D8008_Node *GrowthReviewMap_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

/* Initializes the empty ordered collection. */
void GrowthReviewMap_InitTree(void *arg0) {
    ((GrowthReviewMap *)arg0)->unk0 = 0;
    ((GrowthReviewMap *)arg0)->unk4 = 0;
}

extern void GrowthReviewMap_ClearTree(void *);
s32 GrowthReviewMap_DestroyTree(s32 arg0, int arg1);

/* Disposes of the ordered collection and its contents. */
s32 GrowthReviewMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthReviewMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key);
void GrowthReviewMap_RebalanceAfterInsert(void *, void *);
s32 *GrowthReviewMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void GrowthReviewMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node);

/* Inserts the player’s record in ID order. */
void *GrowthReviewMap_InsertTreeEntry(Unk85028Tree *tree, s32 *key, s32 *value)
{
    Unk85028Node *parent = 0;
    Unk85028Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return 0;
        }
    }
    node = (Unk85028Node *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = (Unk85028Node *)GrowthReviewMap_InitTreeEntry((s32 *)node, (s32)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk10 = node;
        node->unk8 = parent;
        if (parent->unkC != 0 && parent->unkC->unk4 == 1) {
            GrowthReviewMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            GrowthReviewMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unkC = node;
        node->unk8 = parent;
        if (parent->unk10 != 0 && parent->unk10->unk4 == 1) {
            GrowthReviewMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            GrowthReviewMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk4 = 0;
    tree->unk4++;
    return node;
}

void GrowthReviewMap_FreeTreeBranch(void *, void *);
#pragma dont_inline on
/* Clears all of the stored player records. */
void GrowthReviewMap_ClearTree(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        GrowthReviewMap_FreeTreeBranch(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
#pragma dont_inline reset

/* Looks up an entry by player ID. */
Unk85028Node *GrowthReviewMap_FindTreeEntry(Unk85028Tree *tree, void *key) {
    Unk85028Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return node;
        }
    }
    return 0;
}

/* Marks the new record and fixes the order links if needed. */
void GrowthReviewMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node) {
    node->unkC->unk4 = 0;
    node->unk10->unk4 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk4 = 1;
    if (node->unk8->unk4 == 1) {
        GrowthReviewMap_RebalanceAfterInsert(tree, node);
    }
}

void GrowthReviewMap_RebalanceAfterInsert(void *arg0, void *arg1)
{
    typedef struct Link {
        s32 key;
        s32 color;
        struct Link *parent;
    } Link;
    static Unk85028Node *a[4];
    static Unk85028Node *b[4];
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = arg1;
    Unk85028Node *great = (Unk85028Node *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        GrowthReviewMap_RebalanceAfterInsert(tree, a[1]);
    }
}

/* Releases one group of records in the collection. */
#pragma dont_inline on
void GrowthReviewMap_FreeTreeBranch(void *arg0, void *p) {
    s32 *arg1 = p;
    if (arg1[3] != 0) GrowthReviewMap_FreeTreeBranch(arg0, (void *)arg1[3]);
    if (arg1[4] != 0) GrowthReviewMap_FreeTreeBranch(arg0, (void *)arg1[4]);
    Memory_Delete(arg1);
}

void GrowthReviewMap_RemoveEntryAtPosition(u8 *, int *);
void GrowthReviewMap_RemoveTreeEntry(void *, int);

/* Removes the entry at a confirmed lookup position. */
void GrowthReviewMap_RemoveEntryAtPosition(u8 *arg0, int *arg1)
{
    GrowthReviewMap_RemoveTreeEntry((u8 *)&((GrowthReviewMap *)arg0)->unk4, GrowthReviewMap_GetLookupNode(arg1));
}

void GrowthReviewMap_CopyKeyedValue(u8 *, u16 *, u8 *);

/* Prepares the player’s record and its links. */
s32 *GrowthReviewMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    GrowthReviewMap_CopyKeyedValue((u8 *)arg0, (u16 *)a1, (u8 *)a2);
    arg0[1] = a3;
    arg0[2] = a4;
    arg0[3] = a5;
    arg0[4] = a6;
    return arg0;
}

/* Copies a player’s identifier and values into the record. */
void GrowthReviewMap_CopyKeyedValue(u8 *__restrict dst, u16 *__restrict src, u8 *__restrict src2) {
    *(u16 *)dst = *src;
    dst[2] = *src2;
}

int GrowthReviewMap_GetLookupNode(int* arg0) { return *arg0; }

void *GrowthReviewMap_FindRemovalSuccessor(D8008_Node *node);

/* Deletes a player’s record from the ordered progress review. */
void GrowthReviewMap_RemoveTreeEntry(void *arg0, int arg1) {
    D8008_Tree *tree = arg0;
    D8008_Node *node = (D8008_Node *)GrowthReviewMap_FindTreeEntry((Unk85028Tree *)arg0, (void *)arg1);
    D8008_Node *succ;
    D8008_Node *parent;
    if (node == 0) {
        return;
    }
    if (node->unkC == 0 && node->unk10 == 0) {
        parent = node->unk8;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unkC == node) {
            parent->unkC = 0;
        } else {
            parent->unk10 = 0;
        }
    } else if (node->unkC == 0 || node->unk10 == 0) {
        if (node->unkC != 0) {
            node->unkC->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unkC;
                } else {
                    parent->unk10 = node->unkC;
                }
            } else {
                tree->root = node->unkC;
                *(s32 *)((char *)tree->root + 4) = 0;
            }
        } else {
            node->unk10->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unk10;
                } else {
                    parent->unk10 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 4) = 0;
            }
        }
    } else {
        succ = GrowthReviewMap_FindRemovalSuccessor(node);
        if (succ->unk8 == node) {
            succ->unk10 = node->unk10;
            succ->unk8 = node->unk8;
            node->unk10->unk8 = succ;
        } else {
            succ->unk8->unk10 = succ->unkC;
            if (succ->unkC != 0) {
                succ->unkC->unk8 = succ->unk8;
            }
            succ->unk8 = node->unk8;
            succ->unk10 = node->unk10;
            succ->unkC = node->unkC;
            node->unkC->unk8 = succ;
            node->unk10->unk8 = succ;
        }
        parent = node->unk8;
        if (parent != 0) {
            if (parent->unkC == node) {
                parent->unkC = succ;
            } else {
                parent->unk10 = succ;
            }
        } else {
            tree->root = succ;
        }
        *(s32 *)((char *)succ + 4) = *(s32 *)((char *)node + 4);
    }
    tree->unk4--;
    Memory_Delete(node);
}

/* Finds the entry to use when replacing a removed record. */
void *GrowthReviewMap_FindRemovalSuccessor(D8008_Node *node) {
    D8008_Node *p = node->unkC;
    if (p != 0) {
        while (p->unk10 != 0) p = p->unk10;
    } else {
        while ((p = (D8008_Node *)node->unk8) != 0 && p->unkC == node) node = p;
    }
    return p;
}

s32 Screen_GetLayer(void *, s32);

#pragma cplusplus on
const f32 lbl_1_rodata_40000[2] = { -1.0f, 0.0f };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

extern void *NodeHolder_Get(void *);

extern u32 fn_1_107A00(void *, s32, s32);

extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

s32 Screen_GetLayer(void *, s32);

#undef self

extern u32 fn_1_107A00(void *, s32, s32);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

extern void ScrollList_SetCursorStill(void *, int);

#pragma cplusplus on
s32 lbl_1_data_158770 = FILE_season_grow;

s32 lbl_1_data_158774 = 0x400000b8;

f32 lbl_1_data_158778 = 0.25f;

void *lbl_1_data_15877C[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_StartDetailSlide };

#pragma explicit_zero_data on
s32 lbl_1_data_158788[1] = { 0 };
#pragma explicit_zero_data reset

void *lbl_1_data_15878C[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_UpdateDetailEntrance };

void *lbl_1_data_158798[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_HandleDetailInput };

void *lbl_1_data_1587A4[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_UpdateDetailExit };

void *lbl_1_data_1587B0[3] = { 0, (void *)0xffffffff, (void *)SeasonGrowthReviewMenu_StartDetailSlide };

MenuCallback lbl_1_data_1587BC[63] = {
    0, 0, (MenuCallback)SeasonGrowthReviewMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonGrowthReviewMenu_Release, (MenuCallback)SeasonGrowthReviewMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonGrowthReviewMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonGrowthReviewMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonGrowthReviewMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonGrowthReviewMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonGrowthReviewMenu_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
    (MenuCallback)SeasonGrowthReviewMenu_BuildPlayerProgressPanel,
    (MenuCallback)SeasonGrowthReviewMenu_FinishReview,
    (MenuCallback)SeasonGrowthReviewMenu_RefreshAfterSelection,
};

void *lbl_1_data_1588B8[4] = { 0, 0, (void *)GrowthReviewMap_Destroy, 0 };
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
