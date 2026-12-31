/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Memory_Delete(void *);
extern void Text_SetLineSpacing(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *Scene_CreateManager(void);
extern void Scene_RequestChange(void *, s32);
extern void *Panel_Create(void *, s32);
extern void *lbl_1_data_65408[];
extern u8 lbl_1_data_65414[];
extern void *lbl_1_data_65440[];
extern s32 Pitch_GetSlotStrength(s32);
extern void Memory_Delete(void*);
extern void Panel_SetOuterWidth(void *, f32);
extern s32 Panel_Init(void *);
extern void Panel_Destroy(void *, int);
extern void Pane_SetY(void *, f32);
extern void *lbl_1_data_65440[];
extern u8 *gMatch;

extern void *Memory_New(u32);
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);


struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
extern "C" void *Label_Add(void *, void *, void *);
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma function_align reset


typedef void (P25E::*P25EFn)(int);

extern "C" void UpdateTask_Create(void *);
extern "C" void *Task_Start(void *, void *, int);
extern "C" void MainFlowTask_SetStep(P25E *self, const P25EFn &fn, s32 arg2);
extern "C" void *MainFlowTask_Create(void *arg0);
extern void *lbl_1_data_65420[];
extern s32 lbl_1_bss_EA38[2];

extern "C" void Node_SetVisible(void);
extern "C" void Pane_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
/* Allocates and attaches the root game flow task that creates the scene manager. */
extern "C" void MainFlowTask_New(void *arg0) {
    void *p = Memory_New(0x50);
    void *q = p ? MainFlowTask_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

struct X25E8D4 {
    char pad0[0x38];
    void (X25E8D4::*m38)(int);
    s32 f44;
    s32 f48;
    s32 f4c;
    void StepInitialize(int);
};
typedef void (X25E8D4::*F25E8D4)(int);
extern "C" void MainFlowTask_StepInitialize(P25E *arg0, s32 arg1);
/* the first step, kept as the pointer to a member function that it was */
struct FlowStep { s32 delta; s32 index; void (*fn)(P25E *, s32); };
static FlowStep firstStep = { 0, -1, MainFlowTask_StepInitialize };
static FlowStep nextStep = { 0, -1, MainFlowTask_StepInitialize };
/* Initializes the root game flow task and enters its initialization step. */
extern "C" void *MainFlowTask_Create(void *arg0) {
    X25E8D4 *self = (X25E8D4 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_65420);
    lbl_1_bss_EA38[0] = (s32)arg0;
    self->f4c = 0;
    self->m38 = *(F25E8D4 *)&firstStep;
    ((void (*)(X25E8D4 *, F25E8D4, const char *))MainFlowTask_SetStep)(self, *(F25E8D4 *)&nextStep, "StepInitialize");
    return arg0;
}

#pragma dont_inline on
/* Transitions the root game flow task to a new step callback, running leave and enter phases. */
extern "C" void MainFlowTask_SetStep(P25E *self, const P25EFn &fn, s32 arg2) {
    (self->*self->m38)(2);
    self->m38 = fn;
    self->f44 = arg2;
    self->f48 = 0;
    (self->*self->m38)(1);
}
#pragma dont_inline reset

#pragma cplusplus reset


extern s32 lbl_1_bss_EA38[2];
extern void UpdateTask_Destroy(void *, int);
extern void UpdateTask_OnMessage(void *, void *);


/* Destroys the root game flow task and clears its global singleton pointer. */
void* MainFlowTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_EA38[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forwards task events on the root game flow task to the base task handler. */
void MainFlowTask_OnEvent(void *arg0, void *arg1) {
    UpdateTask_OnMessage(arg0, arg1);
}

void fn_1_25EA68(void) {
}

#pragma cplusplus on
struct Pmf25EA {
    char pad0[0x38];
    void (Pmf25EA::*m38)(int);
};

/* Runs the active step function of the root game flow task each frame. */
extern "C" void MainFlowTask_Update(Pmf25EA *self) {
    (self->*self->m38)(0);
}

/* Creates the scene manager, requests the initial boot scene, and transitions to idle. */
extern "C" void MainFlowTask_StepInitialize(P25E *arg0, s32 arg1) {
    if (arg1 == 0) {
        void *p = Scene_CreateManager();
        *(void **)((u8 *)arg0 + 0x4C) = p;
        Scene_RequestChange(p, 1);
        P25EFn s = *(P25EFn *)((u8 *)lbl_1_data_65408);
        MainFlowTask_SetStep(arg0, s, (s32)lbl_1_data_65414);
    }
}

extern void *Scene_CreateManager(void);
extern void Scene_RequestChange(void *, s32);
extern void *Panel_Create(void *, s32);
extern void *lbl_1_data_65408[];
extern u8 lbl_1_data_65414[];
extern void *lbl_1_data_65440[];
struct Cls25EB {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};
extern "C" void fn_1_25EB08(void) {
}

extern "C" s32 Memory_NewInHeap(s32, s32);
extern "C" void *Label_Add(void *, void *, void *);
/* size of the help box, height of a line, and place of its text */
extern "C" const f32 lbl_1_rodata_20A08[1];
extern "C" const f32 lbl_1_rodata_20A0C[1];
extern "C" const f32 lbl_1_rodata_20A10[1];
extern "C" const f32 lbl_1_rodata_20A14[1];
extern "C" const f32 lbl_1_rodata_20A18[1];
/* Allocates and attaches a framed bottom help-text box with a text label inside. */
extern "C" void *HelpBox_New(void *arg0, void *arg1, void *arg2) {
    void *p = (void *)Memory_NewInHeap(0x160, 1);
    if (p != 0) {
        Panel_Create(p, 6);
        *(void **)p = ((u8 *)lbl_1_data_65440);
        *(s32 *)((u8 *)p + 0x158) = 0;
    }
    Cls25EB *obj = (Cls25EB *)p;
    if (obj != 0) {
        if (obj->vf58() == 0) {
            return 0;
        }
        *(void **)((u8 *)obj + 0x158) = Label_Add(obj, arg1, arg2);
        Pane_SetRoot(*(void **)((u8 *)obj + 0x158), 0);
        Pane_SetPosXY(*(void **)((u8 *)obj + 0x158), lbl_1_rodata_20A14[0], lbl_1_rodata_20A18[0]);
        Screen_AttachNode(obj, arg0);
    }
    return obj;
}

/* Initializes a framed help-text box base object. */
extern "C" void *HelpBox_Create(void *arg0) {
    Panel_Create(arg0, 6);
    *(void **)arg0 = ((u8 *)lbl_1_data_65440);
    *(s32 *)((u8 *)arg0 + 0x158) = 0;
    return arg0;
}

struct VObj25EC40 {
    virtual void vf08(s32);
};
struct Cls25ED {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44(f32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};
struct Hdr25ED { char pad0[0x158]; Cls25ED *o158; };

/* Destroys a framed help-text box and its inner text label. */
extern "C" void *HelpBox_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj25EC40 *obj = *(VObj25EC40 **)((u8 *)arg0 + 0x158);
        *(void **)arg0 = ((u8 *)lbl_1_data_65440);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x158) = 0;
        }
        Panel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern "C" s32 HelpBox_Init(Cls25ED *self);
extern "C" void HelpBox_ResetWidth(Cls25ED *self);
extern "C" void Panel_SetSize(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Panel_SetInnerSize(void);
extern "C" void Panel_Draw(void);
extern "C" void Panel_SetInnerWidth(void);
extern "C" void Panel_SetOuterHeight(void);
extern "C" void Panel_SetInnerHeight(void);
extern "C" void Panel_GetInnerPos(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
extern "C" void UpdateTask_TryCast(void);


/* Initializes the nine-slice frame graphics and default size of a help-text box. */
extern "C" s32 HelpBox_Init(Cls25ED *self) {
    if (!Panel_Init(self)) {
        return 0;
    }
    self->vf3C(lbl_1_rodata_20A08[0], lbl_1_rodata_20A0C[0]);
    return 1;
}

/* Resets the width of a help-text box to its default width. */
extern "C" void HelpBox_ResetWidth(Cls25ED *self) {
    Panel_SetOuterWidth(self, lbl_1_rodata_20A08[0]);
}

/* Changes the help message text displayed inside a help-text box. */
extern "C" void HelpBox_SetText(Hdr25ED *self, void *arg1) {
    self->o158->vf40();
}


const f32 lbl_1_rodata_20A08[1] = { 486.0f };
const f32 lbl_1_rodata_20A0C[1] = { 62.0f };
const f32 lbl_1_rodata_20A10[1] = { 30.0f };
const f32 lbl_1_rodata_20A14[1] = { 25.0f };
const f32 lbl_1_rodata_20A18[1] = { 15.0f };

/* Adjusts the height of a help-text box to fit a given number of text lines. */
extern "C" void HelpBox_SetLines(Cls25ED *self, s32 n) {
    f32 t = (f32)(n - 1) * lbl_1_rodata_20A10[0];
    self->vf44(lbl_1_rodata_20A0C[0] + t);
}

/* Sets the height of a help-text box to an explicit pixel value. */
extern "C" void HelpBox_SetHeight(Cls25ED *self, u32 arg1) {
    self->vf44((f32)arg1);
}

/* Shifts the vertical position of the text label inside a help-text box. */
extern "C" void HelpBox_SetTextY(void *arg0, s32 arg1) {
    Pane_SetY(*(void **)((u8 *)arg0 + 0x158), (f32)arg1);
}

/* Sets the vertical spacing between lines in a help-text box's text label. */
extern "C" void HelpBox_SetLineSpacing(void *arg0) {
    Text_SetLineSpacing(*(void **)((u8 *)arg0 + 0x158));
}

/* Checks whether a pitch type ID belongs to the fastball and straight-pitch family. */
extern "C" s32 Pitch_IsFastballVariant(u32 arg0) {
    if (arg0 - 0x18 <= 3 || arg0 <= 2 || arg0 - 4 <= 1 || arg0 == 0x12 || arg0 == 0x15) {
        return 1;
    }
    return 0;
}

#pragma cplusplus reset
extern int Player_GetPitchType();
extern int Player_GetPitchLevel();
extern int Traits_HasGyroball();
extern int Traits_GetFastballLife();
extern int Traits_GetBreakingSpin();
#pragma opt_lifetimes off
extern u8 *gMatch;
extern const u8 lbl_1_rodata_20AB0[];
extern const u8 lbl_1_rodata_20B98[];
/* Computes the effective strength score of one of the current pitcher's pitch slots. */
s32 Pitch_GetSlotStrength(s32 pos) {
    u8 *p = *(u8 **)(gMatch + 0x20000 - 0x6060);
    u32 v;


    v = (u8)((s32 (*)(void *, u8))Player_GetPitchType)(p, pos);
    if (v == 0x1c) {
        v = p[0xbe];
    }
    switch (v) {
    case 0:
        v = 0;
        break;
    case 1:
    case 26:
    case 27:
        v = lbl_1_rodata_20B98[p[0x90] < 0x82 ? 0 : (p[0x90] - 0x82) / 4 + 1];
        if ((s8)((s32 (*)(void *))Traits_HasGyroball)(p + 0x7c) != 0) {
            v += 12;
        } else {
            v += (s8)((s32 (*)(void *))Traits_GetFastballLife)(p + 0x7c) * 10;
        }
        break;
    default:
        v = lbl_1_rodata_20AB0[(u8)((s32 (*)(void *, u8))Player_GetPitchLevel)(p, pos) + v * 8];
        v += (s8)((s32 (*)(void *))Traits_GetBreakingSpin)(p + 0x7c) * 10;
        break;
    }
    if ((s32)v < 0) {
        v = 0;
    }
    return v;
}
#pragma opt_lifetimes reset


#pragma dont_inline on

const u8 lbl_1_rodata_20A30[28] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 0, 1, 6, 5, 4, 3, 2, 7, 12, 11, 10, 9, 8, 0, 0
};
const u8 lbl_1_rodata_20A4C[100] = {
    20, 20, 15, 10, 10, 35, 55, 50, 45, 35, 50, 65, 45, 65, 50, 50, 65, 70, 75, 65, 15, 20, 20, 25, 25, 10, 10, 15,
    20, 20, 35, 45, 50, 55, 35, 50, 65, 45, 65, 50, 65, 75, 70, 65, 50, 25, 25, 20, 20, 15, 20, 20, 15, 10, 10, 35,
    55, 50, 45, 35, 50, 65, 45, 65, 50, 50, 65, 70, 75, 65, 15, 20, 20, 25, 25, 10, 10, 15, 20, 20, 35, 45, 50, 55,
    35, 50, 65, 45, 65, 50, 65, 75, 70, 65, 50, 25, 25, 20, 20, 15
};
const u8 lbl_1_rodata_20AB0[232] = {
    0, 0, 0, 0, 0, 0, 0, 0, 10, 20, 30, 40, 50, 60, 70, 80, 0, 25, 50, 80, 90, 90, 90, 90, 0, 20, 30, 40, 50, 60,
    70, 80, 0, 25, 31, 38, 46, 55, 65, 76, 0, 30, 36, 42, 49, 56, 64, 72, 0, 20, 30, 40, 50, 60, 70, 80, 0, 15, 25,
    37, 51, 67, 80, 90, 0, 15, 25, 37, 51, 67, 80, 90, 0, 15, 25, 37, 51, 67, 80, 90, 0, 20, 30, 40, 50, 60, 70, 80,
    0, 20, 30, 40, 50, 60, 70, 80, 0, 20, 30, 40, 55, 65, 70, 80, 0, 15, 25, 37, 51, 67, 80, 90, 0, 30, 36, 42, 49,
    56, 64, 72, 0, 30, 36, 42, 49, 56, 64, 72, 0, 20, 30, 40, 55, 65, 70, 80, 0, 10, 20, 30, 50, 80, 130, 210, 0,
    30, 36, 42, 49, 56, 64, 72, 0, 20, 30, 40, 55, 65, 70, 80, 0, 20, 30, 40, 50, 60, 70, 80, 0, 25, 31, 38, 46, 55,
    65, 76, 0, 20, 30, 40, 55, 65, 75, 80, 0, 20, 30, 40, 50, 60, 70, 80, 0, 25, 31, 38, 46, 55, 65, 76, 0, 30, 36,
    42, 49, 56, 64, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_20B98[16] = { 12, 14, 16, 18, 20, 30, 40, 55, 65, 75, 80, 90, 0, 0, 0, 0 };
void *lbl_1_data_65408[3] = { 0, (void *)0xffffffff, (void *)fn_1_25EB08 };
u8 lbl_1_data_65414[12] = { 83, 116, 101, 112, 73, 100, 108, 101, 0, 0, 0, 0 };
void *lbl_1_data_65420[8] = {
    0, 0, (void *)MainFlowTask_Destroy, (void *)UpdateTask_TryCast, (void *)MainFlowTask_OnEvent,
    (void *)MainFlowTask_Update, (void *)fn_1_25EA68, 0
};
void *lbl_1_data_65440[24] = {
    0, 0, (void *)HelpBox_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Panel_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Panel_SetSize,
    (void *)HelpBox_ResetWidth, (void *)Panel_SetOuterHeight, (void *)Panel_SetInnerSize, (void *)Panel_SetInnerWidth, (void *)Panel_SetInnerHeight,
    (void *)Panel_GetInnerPos, (void *)HelpBox_Init, 0
};
s32 lbl_1_bss_EA38[2];
