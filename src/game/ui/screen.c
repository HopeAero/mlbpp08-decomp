/* Screen, SlidePieces and SlideGroup. Code from 0x22FF1C to 0x2316B8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/list_types.h"
#include "game/ui/scene_manager_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_pieces_data.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/edit/looks_editor.h"
#include "game/menu/ability_plate.h"
#include "game/mii/mii.h"
#include "game/ui/number_text.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/camera.h"
#include "game/arrange/arrange_search_mode.h"
#include "game/match/hud/edge_marks.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/task.h"

#pragma cplusplus on
class VObj2308E4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28();
};
class VObj230B18 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual s32 vfC4();
};
class VObj230204 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C();
};
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset
extern void ScreenBase_Release(void *);
extern void ScreenBase_Init(void);
extern s32 lbl_1_data_60510[];
/* lbl_1_rodata_1B748: the slots, then the floats their screen uses (+0x70) */
void *SlidePieces_CreateEnd(void *);
extern void *lbl_1_data_604E0[];

extern s32 SlideGroup_IsOver(void *);
extern s32 *SlidePieces_GetEntry(void *);
extern void SlideGroup_MovePiece();
extern void SlidePieces_MoveNext(void *, void *, s32);
extern void *lbl_1_data_604EC[];
void SlidePieces_Clear(void *);
void SlidePieces_ClearPlace(s32 *);
void SlidePieces_SetPlace(s32 *, s32 *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void SlideGroup_Add(void *, void *);
extern s32 Screen_GetSlideEdge(const s32 *);
int fn_1_230680(int *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma pool_data off
#pragma pool_data on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
#pragma pool_data off
#pragma pool_data on
#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma fp_contract off
#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_AreFilesReady(void);
extern void Screen_Build(u8 *arg0);
extern void *Screen_Destroy(u8 *arg0, s32 arg1);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(struct VObj230204 *arg0, void *arg1);
extern int Screen_GoBack(void *arg0);
extern void Screen_GoToNextScene(struct VObj230B18 *arg0);
extern void Screen_HideSheetLayer(u8 *arg0);
extern s32 Screen_IsEnterOver(u8 *arg0);
extern s32 Screen_IsLeaveOver(u8 *arg0);
extern void Screen_OpenSheet(void *);
extern void Screen_Release(u8 *arg0);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *arg0, s32 arg1, s32 arg2);
extern void Screen_ShowMainLayers(u8 *arg0);
extern void Screen_ShowSheetLayer(u8 *arg0);
extern void Screen_StartBuild(void *);
extern void Screen_StartSlideIn(u8 *arg0);
extern void Screen_StartSlideOut(void *self);
extern void Screen_Suspend(void *);
extern void Screen_Update(void *);
extern void Screen_UpdateEnter(void *arg0);
extern void Screen_UpdateHide(void *arg0);
extern void Screen_UpdateLeave(struct VObj22E1A8 *arg0);
extern void Screen_UpdateReturn(struct VObj22E1A8 *arg0);
extern void Screen_UpdateSheet(struct VObj230B18 *arg0);
extern void Screen_WaitFiles(void *);
extern void fn_1_2301C8(void);
extern void fn_1_230268(void *arg0);
extern void fn_1_2304A0(void *arg0);
extern void fn_1_230DD0(void *arg0);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void *);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);

static const PanelSlot1B748 s_1B748[14] = {
    { 2, 4 }, { 1, 4 }, { 0, 3 }, { 0, 2 }, { 0, 1 }, { 0, 0 }, { 0, 1 },
    { 0, 0 }, { 1, 4 }, { 0, 3 }, { 0, 2 }, { 0, 1 }, { 0, 0 }, { 1, 4 },
};
static const f32 s_1B7B8[1] = { 0.0f };
static const f32 s_1B7BC[1] = { 640.0f };
static const f32 s_1B7C0[1] = { -1.0f };
static const f32 s_1B7C4[1] = { 1.0f };
static const f32 s_1B7C8[2] = { 0.67334968f, 0.0f };
extern void *lbl_1_data_60410[];
extern void *ScreenBase_Create(void *);
extern void Camera_Destroy(void *, s32);
extern void *SlideGroup_Create(L5B898_Obj *);
extern void __construct_array(void *, void *, void *, s32, s32);
/* Starts the base every menu screen is made on: camera, fourteen drawing layers and transitions. */
void *Screen_Create(void *arg0) {
    ScreenBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_60410);
    Scene_Init(&((Screen *)arg0)->scene);
    Camera_Create(&((Screen *)arg0)->camera);
    __construct_array(((Screen *)arg0)->sideScenes, Scene_Init, Scene_Destroy, 0x100, 2);
    __construct_array(((Screen *)arg0)->sideCameras, Camera_Create, Camera_Destroy, 0x2C0, 2);
    Pane_Create(&((Screen *)arg0)->mainLayer);
    __construct_array(((Screen *)arg0)->layers, Pane_Create, Pane_Destroy, 0xE0, 0xE);
    Pane_Create(&((Screen *)arg0)->sheetLayer);
    Pane_Create(&((Screen *)arg0)->overlayLayer);
    SlideGroup_Create((L5B898_Obj *)&((Screen *)arg0)->slides);
    Fader_Create(&((Screen *)arg0)->fader);
    ((Screen *)arg0)->nextScene = 5;
    ((Screen *)arg0)->nextSceneMode = 0;
    ((Screen *)arg0)->moveStep = 0;
    __construct_array(((Screen *)arg0)->layerPictures, Picture_Create, Picture_Destroy, 0x100, 0xE);
    ((Screen *)arg0)->built = 0;
    ((Screen *)arg0)->layerBuilders[0] = 0;
    ((Screen *)arg0)->layerBuilders[1] = 0;
    ((Screen *)arg0)->layerBuilders[2] = 0;
    ((Screen *)arg0)->layerBuilders[3] = 0;
    ((Screen *)arg0)->layerBuilders[4] = 0;
    ((Screen *)arg0)->layerBuilders[5] = 0;
    ((Screen *)arg0)->layerBuilders[6] = 0;
    ((Screen *)arg0)->layerBuilders[7] = 0;
    ((Screen *)arg0)->layerBuilders[8] = 0;
    ((Screen *)arg0)->layerBuilders[9] = 0;
    ((Screen *)arg0)->layerBuilders[10] = 0;
    ((Screen *)arg0)->layerBuilders[11] = 0;
    ((Screen *)arg0)->layerBuilders[12] = 0;
    ((Screen *)arg0)->layerBuilders[13] = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void *ScreenBase_Destroy(void *, s32);
extern "C" void *SlideGroup_Destroy(void *, int);
#pragma use_lmw_stmw on
/* Puts away a screen with its layers, cameras and pictures. */
extern "C" void *Screen_Destroy(u8 *arg0, s32 arg1) {
    long off;
    s32 i;
    if (arg0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_60410);
        for (i = 0, off = 0; i < 14; i++, off += 4) {
            register VObj231348 *obj = *(VObj231348 **)(arg0 + off + OFFSET_OF(Screen, layerBuilders));
            if (obj != 0) {
                delete obj;
                *(s32 *)(arg0 + (u32)off + OFFSET_OF(Screen, layerBuilders)) = 0;
            }
        }
        __destroy_arr(((Screen *)arg0)->layerPictures, (void *)Picture_Destroy, 0x100, 0xE);
        Fader_Destroy(&((Screen *)arg0)->fader, -1);
        SlideGroup_Destroy(&((Screen *)arg0)->slides, -1);
        Pane_Destroy(&((Screen *)arg0)->overlayLayer, -1);
        Pane_Destroy(&((Screen *)arg0)->sheetLayer, -1);
        __destroy_arr(((Screen *)arg0)->layers, (void *)Pane_Destroy, 0xE0, 0xE);
        Pane_Destroy(&((Screen *)arg0)->mainLayer, -1);
        __destroy_arr(((Screen *)arg0)->sideCameras, (void *)Camera_Destroy, 0x2C0, 2);
        __destroy_arr(((Screen *)arg0)->sideScenes, (void *)Scene_Destroy, 0x100, 2);
        Camera_Destroy(&((Screen *)arg0)->camera, -1);
        Scene_Destroy(&((Screen *)arg0)->scene, -1);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_2301C8(void) {
    ScreenBase_Init();
}

/* Takes a screen out of the picture and frees its groups. */
void Screen_Release(u8 *arg0) {
    Screen_DetachNode(&((Screen *)arg0)->scene);
    ScreenBase_Release(arg0);
}

#pragma cplusplus on
/* Tells a screen that something it had opened is gone. */
extern "C" void Screen_ForgetChild(VObj230204 *arg0, void *arg1) {
    if (fn_1_B84E0(arg1) == 1) {
        arg0->vf1C();
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

void fn_1_230268(void *arg0) {
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the present screen are in memory. */
void Screen_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

/* Empty base step of every frame of a menu screen. */
void Screen_Update(void *arg0) {
}

#pragma cplusplus on
extern "C" void *Math_SetVec4(void *, f32, f32, f32);
extern "C" void Camera_SetFov(void *, f32);
/* Builds what every screen has: cameras and fourteen layers, still hidden. */
extern "C" void Screen_Build(u8 *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    u8 *item;
    u8 *icon;
    s32 i;

    Screen_AttachNode(((Screen *)arg0)->sideScenes, GameRoot_GetScreenLayer());
    Screen_AttachNode(((Screen *)arg0)->sideCameras, ((Screen *)arg0)->sideScenes);
    Screen_AttachNode(&((Screen *)arg0)->scene, GameRoot_GetScreenLayer());
    Screen_AttachNode(&((Screen *)arg0)->camera, &((Screen *)arg0)->scene);
    Camera_SetLookAt(&((Screen *)arg0)->camera, Math_SetVec4(pos, s_1B7B8[0], s_1B7B8[0], s_1B7BC[0]),
                Math_SetVec4(at, s_1B7B8[0], s_1B7B8[0], s_1B7C0[0]),
                Math_SetVec4(up, s_1B7B8[0], s_1B7C4[0], s_1B7B8[0]));
    Camera_SetFov(&((Screen *)arg0)->camera, s_1B7C8[0]);
    Screen_AttachNode(&((Screen *)arg0)->sideScenes[1], GameRoot_GetScreenLayer());
    Screen_AttachNode(&((Screen *)arg0)->sideCameras[1], &((Screen *)arg0)->sideScenes[1]);
    Screen_AttachNode(&((Screen *)arg0)->mainLayer, &((Screen *)arg0)->scene);
    ((VObj22FCAC *)(arg0 + OFFSET_OF(Screen, mainLayer)))->vf10(0);
    icon = (u8 *)((Screen *)arg0)->layers;
    item = icon;
    for (i = 0; i < 14; i++) {
        Screen_AttachNode(item, &((Screen *)arg0)->mainLayer);
        item += 0xE0;
    }
    Screen_AttachNode(&((Screen *)arg0)->sheetLayer, &((Screen *)arg0)->scene);
    ((VObj22FCAC *)(arg0 + OFFSET_OF(Screen, sheetLayer)))->vf10(0);
    Screen_AttachNode(&((Screen *)arg0)->overlayLayer, GameRoot_GetScreenLayer());
    ((VObj22FCAC *)(arg0 + OFFSET_OF(Screen, overlayLayer)))->vf10(0);
    item = (u8 *)((Screen *)arg0)->layerPictures;
    for (i = 0; i < 14; i++) {
        Screen_AttachNode(item, icon);
        Pane_SetRoot(item, 0);
        ((VObj22FCAC *)item)->vf10(0);
        icon += 0xE0;
        item += 0x100;
    }
    ((Screen *)arg0)->built = 1;
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void Screen_CompilePictures(void *);
void fn_1_2304A0(void *arg0) {
    Screen_CompilePictures(arg0);
}

s32 Screen_RunEnter(void *);
void SlideGroup_Update(s32 self);
void SlideGroup_Clear(void *self);
/* One frame of a screen coming in; when it is in, it can be used. */
void Screen_UpdateEnter(void *arg0) {
    if (Screen_RunEnter(arg0) != 0) {
        Screen_SetState(arg0, 6);
    }
}

#pragma cplusplus on
extern "C" s32 Screen_RunLeave(void *self);
/* One frame of a screen going out; at the end asks for the next scene. */
extern "C" void Screen_UpdateLeave(VObj22E1A8 *arg0) {
    if (Screen_RunLeave(arg0) != 0) {
        arg0->vfC8();
        arg0->vfCC();
        Screen_SetState(arg0, 8);
    }
}

#pragma cplusplus on
#pragma dont_inline on
/* Starts to slide or fade in the layers of a screen. */
extern "C" void Screen_StartSlideIn(u8 *arg0) {
    struct Self {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0;
        virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0;
        virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0;
        virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0;
        virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0;
    };
    struct Panel {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(s32, f32, f32) = 0; virtual void vf14() = 0;
        virtual void vf18(void *) = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
    };
    s32 i;

    SlideGroup_Clear(&((Screen *)arg0)->slides);
    ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf24();
    for (i = 0; i < 14; i++) {
        u8 *item = arg0 + OFFSET_OF(Screen, layers) + i * 0xE0;
        const PanelSlot1B748 *slot = &s_1B748[i];
        if (fn_1_230680((int *)slot) == 0) {
            if (fn_1_1310C(arg0) == 14) {
                Pane_SetPosXY(item, s_1B7B8[0], s_1B7B8[0]);
            }
            SlideGroup_Add(arg0 + OFFSET_OF(Screen, slides), item);
            SlideGroup_Start(arg0 + OFFSET_OF(Screen, slides), item, 1, Screen_GetSlideEdge((s32 *)slot), 0, 5);
        } else if (fn_1_230680((int *)slot) == 1) {
            ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf18(item);
        }
    }
    ((Self *)arg0)->vf94();
    ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf10(5, s_1B7B8[0], s_1B7C4[0]);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

int fn_1_230680(int* arg0) { return *arg0; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Screen_GetSlideEdge(const s32 *arg0);
extern "C" void SlideGroup_Add(void *arg0, void *arg1);
/* Starts to slide or fade out the layers of a screen. */
extern "C" void Screen_StartSlideOut(void *self) {
    struct Self {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0;
        virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0;
        virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0;
        virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0;
        virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0;
        virtual void vf98() = 0; virtual void vf9C() = 0; virtual void vfA0() = 0; virtual void vfA4() = 0;
        virtual void vfA8() = 0; virtual void vfAC() = 0; virtual void vfB0() = 0;
    };
    struct Panel {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(s32, f32, f32) = 0; virtual void vf14() = 0;
        virtual void vf18(void *) = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
    };
    u8 *arg0 = (u8 *)self;
    s32 i;

    SlideGroup_Clear(&((Screen *)arg0)->slides);
    ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf24();
    for (i = 0; i < 14; i++) {
        u8 *item = (u8 *)&((Screen *)arg0)->layers[i];
        const PanelSlot1B748 *slot = &s_1B748[i];
        if (fn_1_230680((int *)slot) == 0) {
            SlideGroup_Add(arg0 + OFFSET_OF(Screen, slides), item);
            SlideGroup_Start(arg0 + OFFSET_OF(Screen, slides), item, 2, Screen_GetSlideEdge((s32 *)slot), 0, 5);
        } else if (fn_1_230680((int *)slot) == 1) {
            ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf18(item);
        }
    }
    ((Self *)self)->vfB0();
    ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf10(5, s_1B7C4[0], s_1B7B8[0]);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Runs the coming in of a screen: start, wait for the slides, end. */
extern "C" s32 Screen_RunEnter(void *self) {
    struct Self {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0;
        virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0;
        virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0;
        virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0;
        virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0;
        virtual void vf98() = 0; virtual int vf9C() = 0;
    };
    struct Panel {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(s32) = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
    };
    u8 *arg0 = (u8 *)self;
    Self *obj = (Self *)self;

    switch (((Screen *)arg0)->moveStep) {
    case 0:
        if (fn_1_1310C(arg0) == 5) {
            obj->vf84();
        }
        obj->vf90();
        if (fn_1_1310C(arg0) == 5) {
            ((Panel *)(arg0 + OFFSET_OF(Screen, mainLayer)))->vf10(1);
        }
        ((Screen *)arg0)->moveStep = 1;
        break;
    case 1:
        obj->vf88();
        SlideGroup_Update((s32)&((Screen *)arg0)->slides);
        ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf1C();
        if (obj->vf9C() != 0) {
            ((Screen *)arg0)->moveStep = 2;
        }
        break;
    case 2:
        SlideGroup_Clear(&((Screen *)arg0)->slides);
        ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf24();
        obj->vf8C();
        ((Screen *)arg0)->moveStep = 0;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void SlideGroup_Update(s32 self);
void SlideGroup_Clear(void *self);
void Scene_RequestReplace(void *, s32);
void Scene_RequestNoHistory(void *, s32);
#pragma cplusplus on
/* Tells whether the layers of a screen have finished coming in. */
extern "C" s32 Screen_IsEnterOver(u8 *arg0) {
    if (SlideGroup_IsOver(&((Screen *)arg0)->slides) && ((VObj2308E4 *)(arg0 + OFFSET_OF(Screen, fader)))->vf28() == 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void SlideGroup_Update(s32 self);
extern "C" void SlideGroup_Clear(void *self);
/* Runs the going out of a screen: start, wait for the slides, end. */
extern "C" s32 Screen_RunLeave(void *self) {
    struct Self {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0;
        virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0;
        virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0;
        virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0;
        virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0;
        virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0;
        virtual void vf98() = 0; virtual void vf9C() = 0; virtual void vfA0() = 0; virtual void vfA4() = 0;
        virtual void vfA8() = 0; virtual void vfAC() = 0; virtual void vfB0() = 0; virtual int vfB4() = 0;
    };
    struct Panel {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
    };
    u8 *arg0 = (u8 *)self;
    Self *obj = (Self *)self;

    switch (((Screen *)arg0)->moveStep) {
    case 0:
        if (fn_1_1310C(arg0) == 7) {
            obj->vfA0();
        }
        obj->vfAC();
        ((Screen *)arg0)->moveStep = 1;
        break;
    case 1:
        obj->vfA4();
        SlideGroup_Update((s32)&((Screen *)arg0)->slides);
        ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf1C();
        if (obj->vfB4() != 0) {
            if (fn_1_1310C(arg0) == 7) {
                obj->vfA8();
            }
            ((Screen *)arg0)->moveStep = 2;
        }
        break;
    case 2:
        SlideGroup_Clear(&((Screen *)arg0)->slides);
        ((Panel *)(arg0 + OFFSET_OF(Screen, fader)))->vf24();
        ((Screen *)arg0)->moveStep = 0;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

/* Tells whether the layers of a screen have finished going out. */
extern "C" s32 Screen_IsLeaveOver(u8 *arg0) {
    if (SlideGroup_IsOver(&((Screen *)arg0)->slides) && ((VObj2308E4 *)(arg0 + OFFSET_OF(Screen, fader)))->vf28() == 0) {
        return 1;
    }
    return 0;
}

/* Asks for the screen from before; it is what the back button does. */
extern "C" int Screen_GoBack(void *arg0) {
    ((VObjC0_22 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Sets which scene opens when the present screen leaves. */
void Screen_SetNextScene(void *arg0, s32 arg1, s32 arg2) {
    ((Screen *)arg0)->nextScene = arg1;
    ((Screen *)arg0)->nextSceneMode = arg2;
}

#pragma cplusplus on
/* Asks for the scene chosen once the screen has finished leaving. */
extern "C" void Screen_GoToNextScene(VObj230B18 *arg0) {
    s32 v;
    if (((Screen *)arg0)->nextSceneMode == 0) {
        v = arg0->vfC4();
        Scene_RequestChange(Scene_GetManager(), v);
    } else if (((Screen *)arg0)->nextSceneMode == 1) {
        v = arg0->vfC4();
        Scene_RequestReplace(Scene_GetManager(), v);
    } else if (((Screen *)arg0)->nextSceneMode == 2) {
        v = arg0->vfC4();
        Scene_RequestNoHistory(Scene_GetManager(), v);
    }
}
#pragma cplusplus reset
/* Asks for another scene that takes the place of the present one in the history. */
void Scene_RequestReplace(void *arg0, s32 arg1) {
    ((SceneManager *)arg0)->current = arg1;
    ((SceneManager *)arg0)->changing = 1;
    ((SceneManager *)arg0)->replacesHistory = 1;
}

/* Asks for another scene without writing it in the history. */
void Scene_RequestNoHistory(void *arg0, s32 arg1) {
    ((SceneManager *)arg0)->current = arg1;
    ((SceneManager *)arg0)->changing = 1;
    ((SceneManager *)arg0)->skipsHistory = 1;
}

#pragma cplusplus on
extern "C" void ScreenBase_ShowSheetLayer(void);
extern "C" void ScreenBase_HideSheetLayer(void);
extern "C" void ScreenBase_ShowMainLayers(void);
/* While a player's sheet is open, closes it with A or B. */
extern "C" void Screen_UpdateSheet(VObj230B18 *arg0) {
    Task_Update((void *)fn_1_E4DE8(arg0));
    if (Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0) {
        arg0->vf6C();
        Screen_SetState(arg0, 0xA);
    }
}

/* Puts the dark layer of the player's sheet over a screen. */
extern "C" void Screen_ShowSheetLayer(u8 *arg0) {
    ScreenBase_ShowSheetLayer();
    ((VObj231058 *)(arg0 + OFFSET_OF(Screen, mainLayer)))->vf10(0);
    ((VObj231058 *)(arg0 + OFFSET_OF(Screen, sheetLayer)))->vf10(1);
}

/* Takes the layer of the player's sheet off a screen. */
extern "C" void Screen_HideSheetLayer(u8 *arg0) {
    ScreenBase_HideSheetLayer();
    ((VObj231058 *)(arg0 + OFFSET_OF(Screen, sheetLayer)))->vf10(0);
}

/* Shows again the layers of a screen that the player's sheet had covered. */
extern "C" void Screen_ShowMainLayers(u8 *arg0) {
    ScreenBase_ShowMainLayers();
    ((VObj231058 *)(arg0 + OFFSET_OF(Screen, mainLayer)))->vf10(1);
}

#pragma cplusplus reset

#pragma cplusplus on
/* One frame of a hidden screen coming back; then it can be used again. */
extern "C" void Screen_UpdateReturn(VObj22E1A8 *arg0) {
    if (Screen_RunEnter(arg0) != 0) {
        arg0->vf98();
        Screen_SetState(arg0, 6);
    }
}
#pragma cplusplus reset

extern s32 Screen_RunLeave();
extern void *Screen_GetPictureList(void *, s32);
extern void SurfBuilder_AddSurfAt(void *, intptr_t, s16, s16);
/* One frame of a screen going out of view without being closed. */
void Screen_UpdateHide(void *arg0) {
    if (Screen_RunLeave(arg0) != 0) {
        Screen_SetState(arg0, 0xD);
    }
}

void fn_1_230DD0(void *arg0) {
    Screen_SetState(arg0, 0xE);
}

/* Adds a group of fixed pictures to a layer of the screen. */
void Screen_AddPictureGroup(void *arg0, s32 file, s32 offset, s32 arg3) {
    SurfBuilder_AddGroup(Screen_GetPictureList(arg0, arg3), file, offset);
}

/* Puts a group of pictures of a file on a layer of a screen, at a given place. */
void Screen_AddPictureGroupAt(void *arg0, s32 file, s32 offset, s32 arg3, f32 farg0, f32 farg1) {
    SurfBuilder_AddGroupAt(Screen_GetPictureList(arg0, arg3), file, offset, (s16)farg0, (s16)farg1);
}

/* Adds one fixed picture to a layer of the screen. */
void Screen_AddPicture(void *arg0, s32 file, s32 offset, s32 arg3) {
    SurfBuilder_AddFromFile(Screen_GetPictureList(arg0, arg3), file, offset);
}

/* Puts a picture already found on a layer of a screen. */
void Screen_AddLoadedPicture(void *arg0, s32 arg1, s32 arg2) {
    SurfBuilder_AddSurf(Screen_GetPictureList(arg0, arg2), arg1);
}

/* Puts a picture already found on a layer of a screen, at a given place. */
void Screen_AddLoadedPictureAt(void *arg0, void *arg1_, s32 arg2, f32 farg0, f32 farg1) {
    s32 arg1 = (s32)arg1_;
    SurfBuilder_AddSurfAt(Screen_GetPictureList(arg0, arg2), arg1, (s16)farg0, (s16)farg1);
}

/* Adds one fixed picture to a layer of the screen at a given place. */
void Screen_AddPictureAt(void *arg0, s32 file, s32 offset, s32 arg3, f32 farg0, f32 farg1) {
    SurfBuilder_AddFromFileAt(Screen_GetPictureList(arg0, arg3), file, offset, (s16)farg0, (s16)farg1);
}

/* Gives the list of fixed pictures of a layer, creating it if needed. */
void *Screen_GetPictureList(void *arg0, s32 arg1) {
    if (((Screen *)arg0)->layerBuilders[arg1] == 0) {
        ((Screen *)arg0)->layerBuilders[arg1] = SurfBuilder_Create(0x40);
    }
    return ((Screen *)arg0)->layerBuilders[arg1];
}

#pragma cplusplus on
/* Joins the fixed pictures of each layer of a screen in one drawing. */
extern "C" void Screen_CompilePictures(void *arg0) {
    u8 *base = (u8 *)arg0;
    u8 *p = base + OFFSET_OF(Screen, layerPictures);
    s32 i;
    for (i = 0; i < 14; i++) {
        void *q = *(void **)(base + OFFSET_OF(Screen, layerBuilders));
        if (q != 0) {
            Picture_SetData(p, SurfBuilder_Build(q, 1));
            Pane_SetRoot(p, 0);
            ((VObj231058 *)p)->vf10(1);
        }
        base += 4;
        p += 0x100;
    }
}
#pragma cplusplus reset

/* Tells from which side of the picture a layer of a screen slides in. */
s32 Screen_GetSlideEdge(const s32 *slot) {
    s32 table[4] = { 0, 1, 2, 3 };
    return table[slot[1]];
}
void *SlidePieces_Create(void *);
/* Prepares a group of screen pieces that slide in and out from the edges. */
void *SlideGroup_Create(L5B898_Obj *arg0) {
    arg0->vtbl = ((u8 *)lbl_1_data_604E0);
    SlidePieces_Create(arg0->list);
    SlidePieces_Clear(arg0->list);
    return arg0;
}

/* Prepares the empty list of a group of sliding pieces. */
void *SlidePieces_Create(void *arg0) {
    *(void **)arg0 = ((u32 *)lbl_1_data_604EC);
    SlidePieces_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_604F8[];
void *SlidePieces_CreateEnd(void *);
void SlidePieces_InitLink(void *);
/* Makes the end mark of that list point at itself. */
void *SlidePieces_CreateEnd(void *arg0) {
    SlidePieces_InitLink(arg0);
    ((PointerLink *)arg0)->vtbl = ((unsigned char *)lbl_1_data_604F8);
    *(void * *)&((PointerLink *)arg0)->next = arg0;
    *(void * *)&((PointerLink *)arg0)->prev = arg0;
    return arg0;
}

#pragma dont_inline on
/* Base step of a link of that list. */
void SlidePieces_InitLink(void *arg0) {
    ((PointerLink *)arg0)->vtbl = ((u8 *)lbl_1_data_60510);
}
#pragma dont_inline reset

extern void fn_1_23126C(void*);
/* Frees the end mark of that list. */
void* SlidePieces_DestroyEnd(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        SlidePieces_DestroyLink(arg0, 0);
        if (arg1 > 0) fn_1_23126C(arg0);
    }
    return arg0;
}

void fn_1_23126C(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
/* Puts away the list of a group of sliding pieces. */
void *SlidePieces_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SlidePieces *)arg0)->vtbl = ((u32 *)lbl_1_data_604EC);
        SlidePieces_Clear(arg0);
        ((SlidePieces *)arg0)->unk8 = 0;
        ((SlidePieces *)arg0)->unkC = 0;
        SlidePieces_DestroyEnd(&((SlidePieces *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SlidePieces_Clear(void *);
void SlidePieces_RemoveLast(void *);
void fn_1_2313DC(void *, void *);
void fn_1_2313CC(void *, void *);
int SlidePieces_AreDifferent(void *, void *);
/* Empties the list of a group of sliding pieces. */
void SlidePieces_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_2313DC)(&end, arg0), (fn_1_2313CC)(&begin, arg0), SlidePieces_AreDifferent(&begin, &end))
        SlidePieces_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last link out of that list. */
extern "C" void SlidePieces_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj231348 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void fn_1_2313D4(int *, int);
void fn_1_2313CC(void *arg0, void *arg1) { fn_1_2313D4((int *)arg0, (int)((SlidePieces *)arg1)->unkC); }

void fn_1_2313D4(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_2313DC(void *arg0, void *arg1) { fn_1_2313D4((int *)arg0, (int)&((SlidePieces *)arg1)->unk4); }
#pragma dont_inline reset
/* Tells whether two places of that list are not the same. */
int SlidePieces_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void SlideGroup_Clear(void *);
void *SlidePieces_Destroy(void *, int);
/* Puts away a group of sliding pieces. */
void *SlideGroup_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SlideGroup *)arg0)->vtbl = ((u8 *)lbl_1_data_604E0);
        SlideGroup_Clear(arg0);
        SlidePieces_Destroy(&((SlideGroup *)arg0)->pieces, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Moves the pieces of the group one frame. */
void SlideGroup_Update(s32 self) {
    s32 iterator, begin, previous, end;
    if (SlideGroup_IsOver((void *)self) == 0) {
        SlidePieces_ClearPlace(&iterator);
        for (fn_1_2313CC(&begin, (void *)(self + OFFSET_OF(SlideGroup, pieces))), SlidePieces_SetPlace(&iterator, &begin);
             fn_1_2313DC(&end, (void *)(self + OFFSET_OF(SlideGroup, pieces))), SlidePieces_AreDifferent(&iterator, &end);
             SlidePieces_MoveNext(&previous, &iterator, 0)) {
            SlideGroup_MovePiece((void *)self, *SlidePieces_GetEntry(&iterator));
        }
    }
}
#pragma dont_inline reset

/* Empties a place of that list. */
void SlidePieces_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of that list. */
void SlidePieces_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the piece at a place of that list. */
extern "C" s32 *SlidePieces_GetEntry(void *arg0) {
    return (*(VObj231524 **)arg0)->vf14();
}

struct T231538Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void SlidePieces_CopyPlace(s32 *, s32 *);
/* Goes to the next place of that list and gives the one before. */
extern "C" void SlidePieces_MoveNext(void *arg0, void *arg1, s32 arg2) {
    SlidePieces_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T231538Obj **)arg1)->vf10();
}
#pragma cplusplus reset

/* Makes a new place of that list equal to another one. */
void SlidePieces_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern s32 SlideGroup_HasPiece();
extern void SlideGroup_AddWithBox(void *, void *, void *);
extern void SlideGroup_InitPiece(void *);
extern void SlideGroup_FindClippedParts(void *);
/* Adds a piece to the group, with the room it takes on the screen. */
void SlideGroup_Add(void *arg0, void *arg1) {
    u8 buf[4];
    if (arg1 != 0 && SlideGroup_HasPiece(arg0) == 0) {
        NumberText_ClearBox(buf);
        if (arg1 != 0) {
            Pane_MeasureTreeBox(buf, arg1);
        }
        SlideGroup_AddWithBox(arg0, arg1, buf);
    }
}

struct Unk231790;
extern void SlideGroup_CopyBox(void *, void *);
extern void *SlideGroup_CreatePiece(void *);
extern void SlidePieces_Add(void *, void *);
extern s32 SlideGroup_HasPiece();
/* Adds a piece to the group with the rectangle it is given. */
void SlideGroup_AddWithBox(void *arg0, void *arg1, void *arg2) {
    u8 *obj;
    u8 *tmp;
    if (SlideGroup_HasPiece(arg0) == 0) {
        tmp = (u8 *)Memory_NewInHeap(0x80, 1);
        if (tmp != 0) {
            tmp = (u8 *)SlideGroup_CreatePiece(tmp);
        }
        obj = tmp;
        SlideGroup_InitPiece(obj);
        *(void **)obj = arg1;
        ((SlidePiece *)obj)->mode = 0;
        Math_CopyVec4_F118(&((SlidePiece *)obj)->home, Pane_GetPos(arg1));
        SlideGroup_CopyBox((struct Unk231790 *)&((SlidePiece *)obj)->box, (struct Unk231790 *)arg2);
        SlideGroup_FindClippedParts(obj);
        SlidePieces_Add(&((SlideGroup *)arg0)->pieces, &obj);
    }
}

extern void *Math_SetVec4(void *, f32, f32, f32);
/* Leaves an entry of the group empty. */
void SlideGroup_InitPiece(void *arg0);


/* Copies a rectangle. */
void SlideGroup_CopyBox(void *, void *);

#pragma dont_inline on

/* Prepares the memory of an entry of the group. */
void *SlideGroup_CreatePiece(void *arg0);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
void SlidePieces_Add(void *, void *);
/* Adds a piece at the end of that list. */
void SlidePieces_Add(void *arg0, void *arg1);

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)
/* Empties the group and leaves the pieces where they are. */
void SlideGroup_Clear(void *arg0);
#pragma pop

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */
#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size on
/* Starts to slide a piece in or out through one side of the screen. */
void SlideGroup_Start(void *arg0, void *arg1, s32 mode, s32 edge, s32 follow, s32 frames);

#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline on
/* Tells whether all the pieces of the group have stopped. */
s32 SlideGroup_IsOver(void *arg0);
#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline on
/* Moves one piece of the group one step; at the end puts it exactly in its place. */
void SlideGroup_MovePiece(void *arg0, S2322EC *p);
#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on

/* Tells whether a piece is in the group. */
s32 SlideGroup_HasPiece(s32 arg0, u32 arg1);

/* Lists the parts of a piece that have their own frame, to move the frame with them. */
void SlideGroup_FindClippedParts(void *arg0);

void *lbl_1_data_60410[52] = {
    0, 0, (void *)Screen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)Screen_Release, (void *)fn_1_2301C8, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)Screen_UpdateEnter,
    (void *)Screen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C
};
void *lbl_1_data_604E0[3] = { 0, 0, (void *)SlideGroup_Destroy };
void *lbl_1_data_604EC[3] = { 0, 0, (void *)SlidePieces_Destroy };

void *lbl_1_data_604F8[6] = {
    0, 0, (void *)SlidePieces_DestroyEnd, (void *)fn_1_2328A4, (void *)fn_1_2328AC, (void *)fn_1_2328B4
};
#pragma explicit_zero_data on
s32 lbl_1_data_60510[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
