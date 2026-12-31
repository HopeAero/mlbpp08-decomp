/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void *SuccessStage_Get(void);
extern int Input_IsAcceptPressed(int);
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Sound_Post(int);
#pragma cplusplus on
struct VObj_1FE2B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

#pragma cplusplus reset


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
extern void Task_Start(void *, void *, s32);
extern u8 *gMatch;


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

extern void Memory_Delete(void*);

#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline reset


extern void UpdateTask_Create(void *);


#pragma dont_inline on

#pragma dont_inline reset

extern void UpdateTask_Destroy(void*, int);


#pragma dont_inline on

void Task_Start(void *, void *, s32);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void *Memory_NewInHeap(s32, s32);


#pragma dont_inline on


extern void fn_800224D4(void*, int);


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


extern void Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset


extern void Sound_Post(int);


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
extern void Sound_Post(int);


#pragma dont_inline on

#pragma dont_inline reset


/* Prepares the question of saving the story. */
void *SuccessSaveTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5A4B4);
    *(void **)lbl_1_bss_B9B0 = arg0;
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    return arg0;
}

extern s32 lbl_1_bss_B9B0[2];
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
    s32 SavePort_GetResult(void *);
    s32 SavePort_IsBusy(void *);
    s32 fn_1_B8908(void);
    s32 Popup_Open(void *, s32, s32, s32, s32);
    u8 Popup_IsAccepted(u8 *arg0);
    void Popup_SetCursor(u8 *arg0, int arg1);
    void Popup_Get(void);
    extern u8 lbl_1_bss_B9B4[];
    typedef struct { u8 a : 1; u8 b : 7; } F;
    switch (*(s32 *)(p + 0x38)) {
    case 0:
        ((s32 (*)())Popup_Open)(((s32 (*)())Popup_Get)(), 0x7A, 0, 0, 1);
        ((s32 (*)())Popup_SetCursor)(((s32 (*)())Popup_Get)(), 0);
        *(s32 *)(p + 0x38) = 1;
        break;
    case 1:
        if (((s32 (*)())fn_1_B8908)(((s32 (*)())Popup_Get)()) == 0) {
            if (((s32 (*)())Popup_IsAccepted)(((s32 (*)())Popup_Get)()) != 0) {
                ((F *)(lbl_1_bss_BA58 + 0x139))->a = 0;
                memcpy(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), lbl_1_bss_E7B0, 0x10);
                memcpy(*(u8 **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160) + 0x10, lbl_1_bss_BA58, 0x2D58);
                ((s32 (*)())SuccessSavePort_StartWrite)(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8), 8, *(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), 0x2D68);
                *(s32 *)(p + 0x38) = 2;
            } else {
                *(u8 *)&lbl_1_bss_B9B4 = 1;
                fn_800224D4(p, 1);
            }
        }
        break;
    case 2:
        if (((s32 (*)())SavePort_IsBusy)(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 0) {
            if (((s32 (*)())SavePort_GetResult)(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 1) {
                *(u8 *)&lbl_1_bss_B9B4 = 0;
                fn_800224D4(p, 1);
            } else {
                *(u8 *)&lbl_1_bss_B9B4 = 1;
                fn_800224D4(p, 1);
            }
        }
        break;
    }
}

extern void *lbl_1_data_5A4B4[];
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
    arg0[0x778] = arg1;
}
#pragma pop
#pragma pop
u8 Popup_GetAnswer(u8 *arg0);
/* Tells whether the question window was answered with yes. */
u8 Popup_IsAccepted(u8 *arg0) { return Popup_GetAnswer(arg0); }
/* Gives the answer of the question window. */
u8 Popup_GetAnswer(u8 *arg0) {
    return arg0[0x777];
}

extern void *lbl_1_data_5A498[];
extern u8 lbl_1_bss_B9BC;
/* Prepares the question of leaving without saving. */
void *SuccessQuitTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5A498);
    *(void **)lbl_1_bss_B9B8 = arg0;
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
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
    extern void Popup_Get(void);
    extern s32 Popup_Open(void *, s32, s32, s32, s32);
    extern s32 fn_1_B8908(void);
    switch (M2C_FIELD(arg0, s32 *, 0x38)) {
    case 0:
        Popup_Open(((void *(*)(void))Popup_Get)(), 0x7C, 0, 0, 1);
        Popup_SetCursor(((void *(*)(void))Popup_Get)(), 0);
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
        break;
    case 1:
        if (((s32 (*)(u8 *))fn_1_B8908)(((void *(*)(void))Popup_Get)()) == 0) {
            if (((s32 (*)(u8 *))Popup_IsAccepted)(((void *(*)(void))Popup_Get)()) != 0) {
                lbl_1_bss_B9BC = 0;
                fn_800224D4(arg0, 1);
            } else {
                lbl_1_bss_B9BC = 1;
                fn_800224D4(arg0, 1);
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

void* SuccessPlaceMenu_Get(void);
extern void* gSuccessPlaceMenu[];
/* Gives the menu of places if it is open. */
void* SuccessPlaceMenu_Get(void) { return gSuccessPlaceMenu[0]; }

extern void SuccessWindow_Destroy(void*, int);
/* Destroys the menu of places. */
void* SuccessPlaceMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessPlaceMenu[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Prepares the menu of places. */
extern "C" void *SuccessPlaceMenu_Create(void *arg0) {
    extern void SuccessWindow_Create(void *);
    extern void *lbl_1_data_5A4D0[];
    extern void *SuccessStage_Get(void);
    extern void SuccessPlaceMenu_Init(void *);
    extern void SuccessMap_Show(void *, int);
    SuccessWindow_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_5A4D0);
    M2C_FIELD(arg0, void **, 0x5C) = SuccessStage_Get();
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, u8 *, 0x1CC) = 0;
    M2C_FIELD(arg0, u8 *, 0x1E4) = 0;
    M2C_FIELD(arg0, u8 *, 0x1BC) = 0;
    M2C_FIELD(arg0, u8 *, 0x1BD) = 0;
    M2C_FIELD(arg0, u8 *, 0x1BE) = 1;
    SuccessPlaceMenu_Init(arg0);
    SuccessMap_Show(M2C_FIELD(arg0, void **, 0x5C), 1);
    ((V21558C *)arg0)->vf1C(1);
    return arg0;
}
#pragma cplusplus reset

/* Notes that a task of the menu of places is gone. */
void SuccessPlaceMenu_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == M2C_FIELD(arg0, void **, 0x60)) {
            M2C_FIELD(arg0, void **, 0x60) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the menu of places through its steps. */
extern "C" void SuccessPlaceMenu_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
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
    extern void SuccessPlaceMenu_Build(void *);
    if ((s8)M2C_FIELD(arg0, u8 *, 0x1CC) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1CC) = M2C_FIELD(arg0, u8 *, 0x1CC) + 1;
    } else {
        SuccessPlaceMenu_Build(arg0);
        M2C_FIELD(arg0, u8 *, 0x1CC) = 0;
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
    extern void SuccessMap_HideAtExit(void *, s32);
    u8 *bytes = (u8 *)arg0;

    if ((s8)bytes[0x1CC] == 0) {
        M2C_FIELD(arg0, s16 *, 0x1CE) = 0;
        SuccessPlaceMenu_Fill(arg0);
        bytes[0x40] = 0;
        SuccessPlaceMenu_ShowSelected((struct Obj215A88 *)arg0);
        bytes[0x1CC] = bytes[0x1CC] + 1;
    } else if ((s8)bytes[0x1CC] == 1) {
        s32 res = SuccessPlaceMenu_ReadButtons(arg0);
        if (res != 0) {
            lbl_1_bss_93F0 = (s8)bytes[0x40];
            lbl_1_bss_93F2 = M2C_FIELD(arg0, s16 *, 0x1CE);
            M2C_FIELD(arg0, s8 *, 0x1D1) = -1;
            SuccessMap_HideAtExit(M2C_FIELD(arg0, void **, 0x5C), 1);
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
    fn_800224D4(arg0, 1);
    return 1;
}

typedef struct Item215A88 {
    s8 unk0;
    u8 pad1;
    s16 unk2;
    s16 unk4;
    u8 pad6[6];
} Item215A88;

typedef struct Obj215A88 {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[0x1B];
    void *unk5C;
    u8 pad60[0x94];
    void *unkF4[2];
    Item215A88 unkFC[8];
    u8 pad15C[0x60];
    s8 unk1BC;
    s8 unk1BD;
    u8 unk1BE;
    u8 pad1BF[0xF];
    s16 unk1CE;
    u8 unk1D0;
    u8 pad1D1[9];
    u8 unk1DA;
    u8 unk1DB;
    u8 unk1DC;
    u8 pad1DD;
    u16 unk1DE;
    u8 unk1E0;
} Obj215A88;

extern void SuccessPlaceMenu_PickMapPoint(void *);
extern void SuccessMap_CenterOn(void *, s32, s32);
void SuccessPlaceMenu_StartIcons(void *arg0, s8 arg1);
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
extern "C" void SuccessPlaceMenu_DrawDescription(u8 *);
extern "C" void SuccessPlaceMenu_ShowSelected(Obj215A88 *);
/* Moves the cursor between the places. */
extern "C" void SuccessPlaceMenu_MoveCursor(u8 *arg0, s32 arg1) {
    u8 raw = arg0[0x40];
    s8 old = raw;
    s32 max = *(s8 *)(arg0 + 0x1BD);
    switch (arg1) {
    case 1:
        arg0[0x40] = (s8)(u8)(raw + 1) % max;
        break;
    case 2:
        if (old != 0) {
            arg0[0x40] = raw - 1;
        } else {
            arg0[0x40] = max - 1;
        }
        break;
    }
    if (old != (s8)arg0[0x40]) {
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

    *(s32 *)(p + 0x64) = 0;
    *(s32 *)(p + 0x68) = 0;
    *(s32 *)(p + 0x6C) = 0;
    *(s32 *)(p + 0x70) = 0;
    *(s32 *)(p + 0x74) = 0;
    *(s32 *)(p + 0x78) = 0;
    *(s32 *)(p + 0x7C) = 0;
    *(s32 *)(p + 0x80) = 0;
    *(s32 *)(p + 0x84) = 0;
    *(s32 *)(p + 0x88) = 0;
    *(s32 *)(p + 0x8C) = 0;
    *(s32 *)(p + 0x90) = 0;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 0;
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA0) = 0;
    *(s32 *)(p + 0xA4) = 0;
    *(s32 *)(p + 0xA8) = 0;
    *(s32 *)(p + 0xAC) = 0;
    *(s32 *)(p + 0xB0) = 0;
    *(s32 *)(p + 0xB4) = 0;
    *(s32 *)(p + 0xB8) = 0;
    *(s32 *)(p + 0xBC) = 0;
    *(s32 *)(p + 0xC0) = 0;
    *(s32 *)(p + 0xCC) = 0;
    *(s32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(s32 *)(p + 0xD8) = 0;
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0xF8) = 0;
    p[0x1D1] = 0;
    *(s16 *)(p + 0x1D2) = 0;
    p[0x1D0] &= ~0x40;
    p[0xC4] = 0;
    p[0xC5] = 0;
    p[0xC6] = 0;
    p[0xC7] = 0;
    p[0xC8] = 0;
    p[0xC9] = 0;
    p[0xCA] = 0;
    p[0xCB] = 0;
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


extern void SuccessPlaceMenu_BlinkCursor(void);
extern void SuccessPlaceMenu_DrawCursor(void);
extern void SuccessWindow_CreateCursor(void);
extern void SuccessWindow_DestroyCursor(void);
extern void SuccessWindow_SetState(void);
extern void SuccessWindow_StartSlide(void);
extern void SuccessWindow_UpdateSlides(void);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void *, void *);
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
