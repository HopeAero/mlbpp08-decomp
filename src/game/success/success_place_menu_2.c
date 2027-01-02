/* SuccessPlaceMenu, Popup and SuccessSaveTask. Code from 0x215104 to 0x216144 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_state_data.h"
#include "engine/2d/types.h"
#include "game/system/popup_data.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/system/sound.h"
#include "game/roster/player_card.h"
#include "game/success/success_place_menu.h"
#include "game/success/success_stage.h"
#include "game/success/success_window.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "game/match/hud/formation_menu.h"
#include "game/save/save_port.h"
#include "game/system/popup.h"
#include "game/success/success_place_menu_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *SuccessPlaceMenu_Get(void);
void *SuccessPlaceMenu_Open(void *);
void *SuccessQuitTask_Create(void *);
void *SuccessSaveTask_Create(void *);
#ifdef __cplusplus
}
#endif
struct Obj215A88;

extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

extern int Input_IsCancelPressed(int);
extern void SuccessPlaceMenu_ShowSelected(struct Obj215A88 *);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern u8 lbl_1_bss_E7B0[];
extern int Input_IsAcceptPressed(int);

extern s32 lbl_1_bss_B9B8[2];

extern s32 lbl_1_bss_B9B0[2];
extern void* gSuccessPlaceMenu[];
extern void *SuccessPlaceMenu_Create(void *);
extern int SuccessPlaceMenu_Finish(void *);
extern s32 SuccessPlaceMenu_StartEntry(void *);
extern s32 SuccessPlaceMenu_UpdateUse(void *);
extern s32 SuccessPlaceMenu_UpdateExit(void *);
#pragma cplusplus on
class V2156E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
extern void *lbl_1_data_5A4B4[];
#pragma cplusplus on
struct V21558C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
    virtual void vf20(); virtual void vf24(); virtual void vf28();
};
#pragma cplusplus reset

#include "item_data.h"
extern u8 lbl_1_bss_BA58[];
extern u16 lbl_1_bss_93F0;
extern s16 lbl_1_bss_93F2;
extern MatchState *gMatch;

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Input_IsAcceptPressed(int);

#pragma dont_inline on

#pragma dont_inline reset

/* 0x3C bytes */
typedef struct SuccessSaveTask {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
} SuccessSaveTask;

/* Prepares the question of saving the story. */
void *SuccessSaveTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5A4B4);
    *(void **)lbl_1_bss_B9B0 = arg0;
    ((SuccessSaveTask *)arg0)->unk38 = 0;
    return arg0;
}

/* Destroys the save question. */
void* SuccessSaveTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_B9B0[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Asks whether to save, writes the story and notes how it went. */
void SuccessSaveTask_Update(u8 *p) {
    void SuccessSavePort_StartWrite(void *, s32, void *, s32);
    u8 Popup_IsAccepted(u8 *arg0);
    void Popup_SetCursor(u8 *arg0, int arg1);
    extern u8 lbl_1_bss_B9B4[];
    typedef struct { u8 a : 1; u8 b : 7; } F;
    switch (((SuccessSaveTask *)p)->unk38) {
    case 0:
        ((s32 (*)())Popup_Open)(((s32 (*)())Popup_Get)(), 0x7A, 0, 0, 1);
        ((s32 (*)())Popup_SetCursor)(((s32 (*)())Popup_Get)(), 0);
        ((SuccessSaveTask *)p)->unk38 = 1;
        break;
    case 1:
        if (((s32 (*)())fn_1_B8908)(((s32 (*)())Popup_Get)()) == 0) {
            if (((s32 (*)())Popup_IsAccepted)(((s32 (*)())Popup_Get)()) != 0) {
                ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags139)))->a = 0;
                memcpy(*(void **)(gMatch->unk1A0AC + 0x160), lbl_1_bss_E7B0, 0x10);
                memcpy(*(u8 **)(gMatch->unk1A0AC + 0x160) + 0x10, lbl_1_bss_BA58, 0x2D58);
                ((s32 (*)())SuccessSavePort_StartWrite)(*(void **)(gMatch->unk1A0AC + 0x9F8), 8, *(void **)(gMatch->unk1A0AC + 0x160), 0x2D68);
                ((SuccessSaveTask *)p)->unk38 = 2;
            } else {
                *(u8 *)&lbl_1_bss_B9B4 = 1;
                UpdateTask_SetFinished(p, 1);
            }
        }
        break;
    case 2:
        if (((s32 (*)())SavePort_IsBusy)(*(void **)(gMatch->unk1A0AC + 0x9F8)) == 0) {
            if (((s32 (*)())SavePort_GetResult)(*(void **)(gMatch->unk1A0AC + 0x9F8)) == 1) {
                *(u8 *)&lbl_1_bss_B9B4 = 0;
                UpdateTask_SetFinished(p, 1);
            } else {
                *(u8 *)&lbl_1_bss_B9B4 = 1;
                UpdateTask_SetFinished(p, 1);
            }
        }
        break;
    }
}

#pragma push
#pragma peephole off
void Popup_SetCursorValue(u8 *arg0, int arg1);
#pragma push
#pragma dont_inline on
#pragma peephole on
/* Puts the cursor of the question window on an answer. */
void Popup_SetCursor(u8 *arg0, int arg1) {
    Popup_SetCursorValue(arg0, arg1);
}
/* Writes the answer the question window points at. */
void Popup_SetCursorValue(u8 *arg0, int arg1) {
    ((Popup *)arg0)->cursorValue = arg1;
}
#pragma pop
#pragma pop
u8 Popup_GetAnswer(u8 *arg0);
/* Tells whether the question window was answered with yes. */
u8 Popup_IsAccepted(u8 *arg0) { return Popup_GetAnswer(arg0); }
/* Gives the answer of the question window. */
u8 Popup_GetAnswer(u8 *arg0) {
    return ((Popup *)arg0)->answer;
}

/* 0x3C bytes */
typedef struct SuccessQuitTask {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
} SuccessQuitTask;

extern void *lbl_1_data_5A498[];
extern u8 lbl_1_bss_B9BC;
/* Prepares the question of leaving without saving. */
void *SuccessQuitTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5A498);
    *(void **)lbl_1_bss_B9B8 = arg0;
    ((SuccessQuitTask *)arg0)->unk38 = 0;
    return arg0;
}

extern s32 lbl_1_bss_B9B8[2];
/* Destroys the question of leaving. */
void* SuccessQuitTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_B9B8[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Asks whether to leave and notes the answer. */
void SuccessQuitTask_Update(void *arg0) {
    switch (((SuccessQuitTask *)arg0)->unk38) {
    case 0:
        Popup_Open(((void *(*)(void))Popup_Get)(), 0x7C, 0, 0, 1);
        Popup_SetCursor(((void *(*)(void))Popup_Get)(), 0);
        ((SuccessQuitTask *)arg0)->unk38 = 1;
        break;
    case 1:
        if (((s32 (*)(u8 *))fn_1_B8908)(((void *(*)(void))Popup_Get)()) == 0) {
            if (((s32 (*)(u8 *))Popup_IsAccepted)(((void *(*)(void))Popup_Get)()) != 0) {
                lbl_1_bss_B9BC = 0;
                UpdateTask_SetFinished(arg0, 1);
            } else {
                lbl_1_bss_B9BC = 1;
                UpdateTask_SetFinished(arg0, 1);
            }
        }
        break;
    }
}

/* Opens the menu to choose where to go. */
void *SuccessPlaceMenu_Open(void *arg0) {
    void *obj;
    if (gSuccessPlaceMenu[0] != 0) {
        return 0;
    }
    obj = Memory_NewInHeap(0x1EC, 1);
    if (obj != 0) {
        obj = SuccessPlaceMenu_Create(obj);
    }
    gSuccessPlaceMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessPlaceMenu[0];
}

extern void* gSuccessPlaceMenu[];
/* Gives the menu of places if it is open. */
void* SuccessPlaceMenu_Get(void) { return gSuccessPlaceMenu[0]; }

#pragma cplusplus on
/* Prepares the menu of places. */
extern "C" void *SuccessPlaceMenu_Create(void *arg0) {
    extern void *lbl_1_data_5A4D0[];
    extern void SuccessPlaceMenu_Init(void *);
    SuccessWindow_Create(arg0);
    *(void * *)&((SuccessPlaceMenu *)arg0)->window.task.vtbl = ((u8 *)lbl_1_data_5A4D0);
    ((SuccessPlaceMenu *)arg0)->successMap = SuccessStage_Get();
    ((SuccessPlaceMenu *)arg0)->unk60 = 0;
    ((SuccessPlaceMenu *)arg0)->unk1CC = 0;
    ((SuccessPlaceMenu *)arg0)->unk1E4 = 0;
    ((SuccessPlaceMenu *)arg0)->unk1BC = 0;
    ((SuccessPlaceMenu *)arg0)->unk1BD = 0;
    ((SuccessPlaceMenu *)arg0)->unk1BE = 1;
    SuccessPlaceMenu_Init(arg0);
    SuccessMap_Show(((SuccessPlaceMenu *)arg0)->successMap, 1);
    ((V21558C *)arg0)->vf1C(1);
    return arg0;
}

#pragma cplusplus reset
/* Destroys the menu of places. */
void* SuccessPlaceMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessPlaceMenu[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes that a task of the menu of places is gone. */
void SuccessPlaceMenu_ForgetChild(SuccessPlaceMenu *self, void *arg1) {
    extern void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == self->unk60) {
            self->unk60 = 0;
        }
    }
    UpdateTask_OnMessage(self, arg1);
}

#pragma cplusplus on
/* Runs the menu of places through its steps. */
extern "C" void SuccessPlaceMenu_Update(void *arg0) {
    switch (*(s8 *)((u8 *)((SuccessPlaceMenu *)arg0) + 0x35)) {
    case 1:
        if ((u32)SuccessPlaceMenu_StartEntry(arg0) == 1) ((V2156E8 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessPlaceMenu_UpdateUse(arg0) == 1) ((V2156E8 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessPlaceMenu_UpdateExit(arg0) == 1) ((V2156E8 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessPlaceMenu_Finish(arg0) == 1) ((V2156E8 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Builds the menu of places a frame after it opens. */
extern "C" s32 SuccessPlaceMenu_StartEntry(void *arg0) {
    SuccessPlaceMenu *self = (SuccessPlaceMenu *)arg0;
    extern void SuccessPlaceMenu_Build(void *);
    if ((s8)self->unk1CC == 0) {
        self->unk1CC = self->unk1CC + 1;
    } else {
        SuccessPlaceMenu_Build(self);
        self->unk1CC = 0;
        return 1;
    }
    return 0;
}

#pragma cplusplus on
/* One frame of use; gives the chosen place to the event. */
extern "C" s32 SuccessPlaceMenu_UpdateUse(void *arg0) {
    extern void SuccessPlaceMenu_Fill(void *);
    extern s32 SuccessPlaceMenu_ReadButtons(void *);
    extern s32 SuccessPlaceMenu_UpdateParts(void *);
    u8 *bytes = (u8 *)arg0;

    if ((s8)bytes[0x1CC] == 0) {
        ((SuccessPlaceMenu *)arg0)->unk1CE = 0;
        SuccessPlaceMenu_Fill(arg0);
        ((SuccessPlaceMenu *)bytes)->window.unk40 = 0;
        SuccessPlaceMenu_ShowSelected((struct Obj215A88 *)arg0);
        ((SuccessPlaceMenu *)bytes)->unk1CC = ((SuccessPlaceMenu *)bytes)->unk1CC + 1;
    } else if ((s8)bytes[0x1CC] == 1) {
        s32 res = SuccessPlaceMenu_ReadButtons(arg0);
        if (res != 0) {
            lbl_1_bss_93F0 = (s8)bytes[0x40];
            lbl_1_bss_93F2 = ((SuccessPlaceMenu *)arg0)->unk1CE;
            ((SuccessPlaceMenu *)arg0)->unk1D1 = -1;
            SuccessMap_HideAtExit(((SuccessPlaceMenu *)arg0)->successMap, 1);
            return 1;
        }
    }

    SuccessPlaceMenu_UpdateParts(arg0);
    ((V21558C *)arg0)->vf28();
    return 0;
}
#pragma cplusplus reset

/* Waits for the icons to leave and closes the menu. */
extern "C" s32 SuccessPlaceMenu_UpdateExit(void *arg0) {
    extern s32 SuccessPlaceMenu_UpdateParts(void *);
    if (SuccessPlaceMenu_UpdateParts(arg0) == 0) {
        SuccessPlaceMenu_Finish(arg0);
        return 1;
    }
    ((V21558C *)arg0)->vf28();
    return 0;
}
#pragma cplusplus reset

/* Ends the task of the menu of places. */
int SuccessPlaceMenu_Finish(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

s32 SuccessPlaceMenu_GetSelected(Obj215A88 *arg0);

extern void SuccessPlaceMenu_DestroyParts(void *);
/* Frees what the menu of places made. */
void SuccessPlaceMenu_Release(void *arg0) {
    extern void* gSuccessPlaceMenu[];
    extern void SuccessPlaceMenu_DestroyParts(void *);
    SuccessPlaceMenu_DestroyParts(arg0);
    gSuccessPlaceMenu[0] = 0;
}

extern s16 lbl_1_bss_93F8;
extern s16 lbl_1_bss_93FA;
extern s16 lbl_1_bss_93FC;
extern s16 lbl_1_bss_93FE;
extern s16 lbl_1_bss_9400;
extern s16 lbl_1_bss_9402;
extern s16 lbl_1_bss_9404;
extern s16 lbl_1_bss_9406;
extern void SuccessPlaceMenu_AddPlace(Obj215A88 *, s32);
/* Collects the places the event offers. */
void SuccessPlaceMenu_Fill(void *arg0) {
    Obj215A88 *obj = (Obj215A88 *)arg0;
    s32 i;
    obj->unk1BD = 0;
    for (i = 0; i < 8; i++) {
        obj->unkFC[i].unk0 = 0;
    }
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_93F8);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_93FA);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_93FC);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_93FE);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_9400);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_9402);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_9404);
    SuccessPlaceMenu_AddPlace(obj, lbl_1_bss_9406);
    SuccessPlaceMenu_StartIcons(obj, 2);
}

/* Adds a place to the menu. */
void SuccessPlaceMenu_AddPlace(Obj215A88 *arg0, s32 arg1) {
    s8 idx;
    if (arg1 == 0) {
        return;
    }
    idx = arg0->unk1BD;
    if (idx >= 8) {
        return;
    }
    if (arg1 < 7 || arg1 > 18) {
        arg1 = 7;
    }
    arg0->unkFC[idx].unk0 = arg1;
    arg0->unkFC[idx].unk2 = -60;
    arg0->unkFC[idx].unk4 = 21;
    arg0->unk1BD++;
}

extern s32 SuccessPlaceMenu_Select(Obj215A88 *);
extern s32 fn_1_215D04(void *);
extern void SuccessPlaceMenu_MoveCursor(u8 *, s32);
/* Reads the buttons on the menu of places. */
s32 SuccessPlaceMenu_ReadButtons(void *arg0) {
    if (Input_IsAcceptPressed(0)) {
        return SuccessPlaceMenu_Select(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        return fn_1_215D04(arg0);
    }
    if (Input_IsUpPressed(0)) {
        SuccessPlaceMenu_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessPlaceMenu_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessPlaceMenu_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessPlaceMenu_MoveCursor(arg0, 2);
    }
    return 0;
}

#pragma cplusplus on
extern "C" void SuccessPlaceMenu_ShowSelected(Obj215A88 *);
/* Moves the cursor between the places. */
extern "C" void SuccessPlaceMenu_MoveCursor(u8 *arg0, s32 arg1) {
    u8 raw = ((SuccessPlaceMenu *)arg0)->window.unk40;
    s8 old = raw;
    s32 max = ((SuccessPlaceMenu *)arg0)->unk1BD;
    switch (arg1) {
    case 1:
        ((SuccessPlaceMenu *)arg0)->window.unk40 = (s8)(u8)(raw + 1) % max;
        break;
    case 2:
        if (old != 0) {
            ((SuccessPlaceMenu *)arg0)->window.unk40 = raw - 1;
        } else {
            ((SuccessPlaceMenu *)arg0)->window.unk40 = max - 1;
        }
        break;
    }
    if (old != (s8)((SuccessPlaceMenu *)arg0)->window.unk40) {
        Sound_Post(0x1000);
        ((VObj_1FE2B0 *)arg0)->vf24();
        SuccessPlaceMenu_DrawDescription(arg0);
        SuccessPlaceMenu_ShowSelected((Obj215A88 *)arg0);
    }
}
#pragma cplusplus reset

/* Chooses the place pointed at and sends the icons away. */
s32 SuccessPlaceMenu_Select(Obj215A88 *arg0) {
    if (arg0->unk1BE != 0) {
        return 0;
    }
    Sound_Post(0x1001);
    arg0->unk1BC = arg0->unk40;
    arg0->unk1CE = arg0->unkFC[arg0->unk1BC].unk0;
    SuccessPlaceMenu_StartIcons(arg0, 3);
    arg0->unk1D0 |= 0x20;
    return 1;
}

s32 fn_1_215D04(void *arg0) { return 0; }

/* Shows the place pointed at on the map and in the display. */
void SuccessPlaceMenu_ShowSelected(Obj215A88 *arg0) {
    SuccessPlaceMenu_PickMapPoint(arg0);
    SuccessMap_CenterOn(arg0->unk5C, 1, SuccessPlaceMenu_GetSelected(arg0));
}

/* Gives the place under the cursor. */
s32 SuccessPlaceMenu_GetSelected(Obj215A88 *arg0) {
    return arg0->unkFC[arg0->unk40].unk0;
}

/* Clears the parts of the menu of places. */
void SuccessPlaceMenu_Init(void *arg0) {
    u8 *p = arg0;

    ((SuccessPlaceMenu *)p)->unk64 = 0;
    ((SuccessPlaceMenu *)p)->unk68 = 0;
    ((SuccessPlaceMenu *)p)->unk6C = 0;
    ((SuccessPlaceMenu *)p)->unk70 = 0;
    ((SuccessPlaceMenu *)p)->unk74 = 0;
    ((SuccessPlaceMenu *)p)->unk78 = 0;
    ((SuccessPlaceMenu *)p)->unk7C = 0;
    ((SuccessPlaceMenu *)p)->unk80 = 0;
    ((SuccessPlaceMenu *)p)->unk84 = 0;
    ((SuccessPlaceMenu *)p)->unk88 = 0;
    ((SuccessPlaceMenu *)p)->unk8C = 0;
    ((SuccessPlaceMenu *)p)->unk90 = 0;
    ((SuccessPlaceMenu *)p)->unk94 = 0;
    ((SuccessPlaceMenu *)p)->unk98 = 0;
    ((SuccessPlaceMenu *)p)->unk9C = 0;
    ((SuccessPlaceMenu *)p)->unkA0 = 0;
    ((SuccessPlaceMenu *)p)->unkA4[0] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[1] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[2] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[3] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[4] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[5] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[6] = 0;
    ((SuccessPlaceMenu *)p)->unkA4[7] = 0;
    ((SuccessPlaceMenu *)p)->unkCC = 0;
    ((SuccessPlaceMenu *)p)->unkD0 = 0;
    ((SuccessPlaceMenu *)p)->unkE4 = 0;
    ((SuccessPlaceMenu *)p)->unkE8 = 0;
    ((SuccessPlaceMenu *)p)->successWindow = 0;
    ((SuccessPlaceMenu *)p)->unkD4 = 0;
    ((SuccessPlaceMenu *)p)->unkD8 = 0;
    ((SuccessPlaceMenu *)p)->unkDC[0] = 0;
    ((SuccessPlaceMenu *)p)->unkDC[1] = 0;
    ((SuccessPlaceMenu *)p)->surfBuilderF0 = 0;
    ((SuccessPlaceMenu *)p)->unkF4 = 0;
    ((SuccessPlaceMenu *)p)->unkF8 = 0;
    ((SuccessPlaceMenu *)p)->unk1D1 = 0;
    ((SuccessPlaceMenu *)p)->unk1D2 = 0;
    ((SuccessPlaceMenu *)p)->unk1D0 &= ~0x40;
    ((SuccessPlaceMenu *)p)->unkC4[0] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[1] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[2] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[3] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[4] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[5] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[6] = 0;
    ((SuccessPlaceMenu *)p)->unkC4[7] = 0;
}

#pragma cplusplus on
/* Deletes the icons, map and texts of the menu of places. */
extern "C" void SuccessPlaceMenu_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x3C]; V *x3C; u8 b[0x24]; V *x64[8]; V *x84[8]; V *xA4[8]; u8 c[8]; V *xCC, *xD0, *xD4, *xD8; V *xDC[2]; V *xE4, *xE8, *xEC, *xF0; V *xF4[2]; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->x3C != 0) {
        ((V *)p)->v2C();
        for (i = 0; i < 2; i++) {
            if (p->xF4[i] != 0) {
                V *o = p->xF4[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->xF4[i] = 0;
            }
        }
        if (p->xF0 != 0) {
            V *o = p->xF0;
            if (o != 0) {
                o->v08(1);
            }
            p->xF0 = 0;
        }
        for (i = 0; i < 2; i++) {
            if (p->xDC[i] != 0) {
                V *o = p->xDC[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->xDC[i] = 0;
            }
        }
        if (p->xD8 != 0) {
            V *o = p->xD8;
            if (o != 0) {
                o->v08(1);
            }
            p->xD8 = 0;
        }
        if (p->xD4 != 0) {
            V *o = p->xD4;
            if (o != 0) {
                o->v08(1);
            }
            p->xD4 = 0;
        }
        if (p->xEC != 0) {
            V *o = p->xEC;
            if (o != 0) {
                o->v08(1);
            }
            p->xEC = 0;
        }
        if (p->xE8 != 0) {
            V *o = p->xE8;
            if (o != 0) {
                o->v08(1);
            }
            p->xE8 = 0;
        }
        if (p->xE4 != 0) {
            V *o = p->xE4;
            if (o != 0) {
                o->v08(1);
            }
            p->xE4 = 0;
        }
        if (p->xD0 != 0) {
            V *o = p->xD0;
            if (o != 0) {
                o->v08(1);
            }
            p->xD0 = 0;
        }
        if (p->xCC != 0) {
            V *o = p->xCC;
            if (o != 0) {
                o->v08(1);
            }
            p->xCC = 0;
        }
        for (i = 0; i < 8; i++) {
            if (p->xA4[i] != 0) {
                V *o = p->xA4[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->xA4[i] = 0;
            }
        }
        for (i = 0; i < 8; i++) {
            if (p->x84[i] != 0) {
                V *o = p->x84[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x84[i] = 0;
            }
        }
        for (i = 0; i < 8; i++) {
            if (p->x64[i] != 0) {
                V *o = p->x64[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x64[i] = 0;
            }
        }
    }
}
#pragma cplusplus reset

void *lbl_1_data_5A498[7] = {
    0, 0, (void *)SuccessQuitTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessQuitTask_Update,
    (void *)UpdateTask_End_4B1C
};
void *lbl_1_data_5A4B4[7] = {
    0, 0, (void *)SuccessSaveTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessSaveTask_Update,
    (void *)UpdateTask_End_4B1C
};
void *lbl_1_data_5A4D0[14] = {
    0, 0, (void *)SuccessPlaceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessPlaceMenu_ForgetChild,
    (void *)SuccessPlaceMenu_Update, (void *)SuccessPlaceMenu_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessPlaceMenu_DrawCursor, (void *)SuccessPlaceMenu_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
void * gSuccessPlaceMenu[2];
