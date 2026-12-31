/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern int Input_IsCancelPressed(int);
#pragma cplusplus on
struct VObj213ECCa { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct VObj213ECCb { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); };
struct VDel213ECC { virtual void v08(int); };
#pragma cplusplus reset
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void Picture_Load(void *, s32, u32);
extern int Input_IsAcceptPressed(int);
extern void *Picture_AddEmpty(void *);
extern u8 lbl_1_data_5A210[8];
extern void Pane_SetPosXY(void *, f32, f32);
extern void* gSuccessAssessmentPage[];
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Sound_Post(int);
extern void Fade_SetFrames(int);
extern void Pane_Create(void *);

extern int SurfBuilder_Create(int);
extern void SurfBuilder_AddGroup(int, int, int);
extern int Picture_AddFromImage(int, int, int);

extern void SuccessBlinkWindow_Create(void *);
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern s32 SurfBuilder_Build(s32, s32);

#include "item_data.h"
static u32 s5A210[4] = {
    0x1048, 0x104F, 0x0, 0x0,
};
u32 lbl_1_data_5A220[4] = {
    0x400B167C, 0x400B16E8, 0x400B1754, 0x400B17C0,
};
u32 lbl_1_data_5A230[4] = {
    0x400B182C, 0x400B1898, 0x400B1904, 0x400B1970,
};
u32 lbl_1_data_5A240[5] = {
    0x400B19DC, 0x400B1A48, 0x400B1AB4, 0x400B1B20, 0x400B1B8C,
};
u32 lbl_1_data_5A254[3] = {
    0x400B1C44, 0x400B1CFC, 0x400B1D68,
};
u32 lbl_1_data_5A260[8] = {
    0x400B1150, 0x400B1154, 0x400B1158, 0x400B115C, 0x400B1160, 0x400B1164,
    0x400B1168, 0x400B116C,
};
u32 lbl_1_data_5A280[4][6] = {
    0x400113D8, 0x40011490, 0x40011548, 0x40011600, 0x400116B8, 0x40011770,
    0x400117B8, 0x40011800, 0x40011848, 0x40011890, 0x400118D8, 0x40011920,
    0x40011984, 0x400119E8, 0x40011A4C, 0x40011AB0, 0x40011B14, 0x40011B78,
    0x40011C14, 0x40011CB0, 0x40011D4C, 0x40011DE8, 0x40011E84, 0x40011F20,
};
extern s32 Layout_GetWidth(void);
extern void Quad_SetCornerColor(void *, s32, f32 *);
extern void Quad_SetRect(void *, void *);
extern f32 *Color_SetAlpha(f32 *, f32);
extern f32 *Color_Copy(f32 *, f32 *);
extern f32 *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
extern u8 Player_GetSkinColor(void *);
extern void Node_SetAlphaTree(void *, f32);
extern u8 lbl_1_bss_BA58[];
extern void Fade_StartTo(f32);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern int FileList_IsLoaded(void *);
extern void Quad_Destroy(void *, s32);
extern f32 Fade_GetOpacity(void);

#pragma cplusplus on
struct Unk21E318 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};
#pragma cplusplus reset

static u8 s_217968_0[0x1C];
static u8 s_217968_1[0x1C];
static u8 s_217968_2[0x14];

extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetClipping(void *, s32);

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
extern void Screen_AttachNode(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Fade_StartUncover(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void SuccessBlinkWindow_Destroy(void*, int);

extern s32 SuccessDataMenu_Get(void);
extern s32 SuccessDataMenu_IsEntryDone(void);
extern u32 SuccessAssessmentPage_Slide(void*, int);
extern void SuccessAssessmentPage_Build(void *);
#pragma cplusplus on
class V1FA7A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};

#pragma cplusplus reset

extern void fn_800224D4(void*, int);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" {
}

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern "C" void Pane_SetRoot(void *, int);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

u8 SuccessEvent_IsFlagSet(s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void FileList_Release(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

extern int Input_IsCancelPressed(int);

#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma function_align 4

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_5A328[];

#pragma dont_inline on

#pragma dont_inline reset

extern void* gSuccessPrologue[];

extern void *lbl_1_data_5A30C[];
extern void SuccessPrologue_ResetFadeIn(void *);
extern void SuccessPrologue_ResetFadeOut(void *);

/* Sets the fade in back to its start. */
void SuccessPrologue_ResetFadeIn(void *arg0) {
    *(f32 *)((u8 *)arg0 + 0x1AC) = 0.0f;
}

/* Sets the fade out back to its start. */
void SuccessPrologue_ResetFadeOut(void *arg0) {
    *(f32 *)((u8 *)arg0 + 0x1B0) = 1.0f;
}

extern void SuccessPrologue_Build(void *);
/* Destroys the opening scene. */
void *SuccessPrologue_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gSuccessPrologue[0] = 0;
        Quad_Destroy((u8 *)arg0 + 0xA0, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SuccessPrologue_SetState(void *, s32);
s32 SuccessPrologue_LoadFiles(void *);
int SuccessPrologue_WaitFiles(void *);
s32 SuccessPrologue_StartSound(void *);
s32 SuccessPrologue_UpdatePages(void *);
s32 SuccessPrologue_StepFadeOut(void *);
s32 SuccessPrologue_Finish(void *);

void fn_1_212458(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Runs the opening scene through its steps. */
void SuccessPrologue_Update(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x1A0)) {
    case 0:
        if (SuccessPrologue_LoadFiles(arg0)) {
            SuccessPrologue_SetState(arg0, 1);
        }
        break;
    case 1:
        if (SuccessPrologue_WaitFiles(arg0)) {
            SuccessPrologue_SetState(arg0, 2);
        }
        break;
    case 2:
        if (SuccessPrologue_StartSound(arg0)) {
            SuccessPrologue_SetState(arg0, 3);
        }
        break;
    case 3:
        if (SuccessPrologue_UpdatePages(arg0)) {
            SuccessPrologue_SetState(arg0, 4);
        }
        break;
    case 4:
        if (SuccessPrologue_StepFadeOut(arg0)) {
            SuccessPrologue_SetState(arg0, 5);
        }
        break;
    case 5:
        if (SuccessPrologue_Finish(arg0)) {
            SuccessPrologue_SetState(arg0, 6);
        }
        break;
    }
}

/* Sets the step of the opening scene. */
void SuccessPrologue_SetState(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
}

extern void FileList_Load(void*);
/* Asks for the files of the opening scene. */
s32 SuccessPrologue_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern u8 lbl_1_data_5A210[8];
    FileList_Load(lbl_1_data_5A210);
    return 1;
}

/* Waits for the files and builds the opening scene. */
int SuccessPrologue_WaitFiles(void *arg0) {
    if (FileList_IsLoaded(lbl_1_data_5A210) == 0) {
        return 0;
    }
    SuccessPrologue_Build(arg0);
    return 1;
}

/* Starts the sound of the opening scene. */
s32 SuccessPrologue_StartSound(void *arg0) {
    Sound_Post(0x3C32);
    return 1;
}
#pragma cplusplus on
extern "C" s32 SuccessPrologue_OpenCurtain(u8 *arg0);
extern "C" s32 SuccessPrologue_UpdateFadeOut(u8 *arg0);
extern "C" void SuccessPrologue_StartWait(u8 *arg0, s32 arg1);
extern "C" s32 SuccessPrologue_UpdateFadeIn(u8 *arg0);
extern "C" void SuccessPrologue_EndWait(u8 *arg0);
extern "C" s32 SuccessPrologue_UpdateWait(u8 *arg0, u32 arg1);
extern "C" s32 Input_IsFinishPressed(...);
extern "C" s32 Fade_IsRunning(void);
/* Shows the pages one after another; accept hurries and cancel skips it all. */
extern "C" s32 SuccessPrologue_UpdatePages(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x40]; void *x40[3]; V *x4C; u8 b[4]; s32 x54[4]; void *x64[4]; s32 x74; void *x78; void *x7C, *x80, *x84; void *x88[4]; u8 c[0x10C]; u32 x1A4; s32 x1A8; f32 x1AC, x1B0; u32 x1B4; } S;
    S *p = (S *)arg0;
    s32 a;
    s32 b;
    s32 y;
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    if (Input_IsCancelPressed(0) != 0 || ((s32 (*)(s32))Input_IsFinishPressed)((s32)(0)) != 0) {
        return 1;
    }
    if (p->x1A8 == 4 || p->x1A8 == 5) {
        y = 400;
    } else {
        y = p->x1A8 == 6 ? 0 : 200;
    }
    switch (p->x1A4) {
    case 0:
        if (((s32 (*)(void *, s32))SuccessPrologue_UpdateWait)(p, y) != 0) {
            ((s32 (*)(s32))SuccessPrologue_EndWait)((s32)(p));
        }
        break;
    case 1:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x64[0], 1.0f);
            Node_SetAlphaTree(p->x88[0], 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(2));
        } else {
            Node_SetAlphaTree(p->x64[0], p->x1AC);
            Node_SetAlphaTree(p->x88[0], p->x1AC);
        }
        break;
    case 2:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x78, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(3));
        } else {
            Node_SetAlphaTree(p->x78, p->x1AC);
        }
        break;
    case 3:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        b = ((s32 (*)(s32))SuccessPrologue_UpdateFadeOut)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
            b = 1;
        }
        if (a != 0) {
            Node_SetAlphaTree(p->x40[1], 1.0f);
        } else {
            Node_SetAlphaTree(p->x40[1], p->x1AC);
        }
        if (b != 0) {
            Node_SetAlphaTree(p->x40[0], 0.0f);
        } else {
            Node_SetAlphaTree(p->x40[0], p->x1B0);
        }
        if (a != 0 && b != 0) {
            SuccessPrologue_ResetFadeIn(p);
            SuccessPrologue_ResetFadeOut(p);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(4));
        }
        break;
    case 4:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        b = ((s32 (*)(s32))SuccessPrologue_UpdateFadeOut)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
            b = 1;
        }
        if (a != 0) {
            Node_SetAlphaTree(p->x40[2], 1.0f);
        } else {
            Node_SetAlphaTree(p->x40[2], p->x1AC);
        }
        if (b != 0) {
            Node_SetAlphaTree(p->x40[1], 0.0f);
        } else {
            Node_SetAlphaTree(p->x40[1], p->x1B0);
        }
        if (a != 0 && b != 0) {
            SuccessPrologue_ResetFadeIn(p);
            SuccessPrologue_ResetFadeOut(p);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(5));
        }
        break;
    case 5:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeOut)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeOut(p);
            Node_SetAlphaTree(p->x40[2], 0.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(6));
        } else {
            Node_SetAlphaTree(p->x40[2], p->x1B0);
        }
        break;
    case 6:
        p->x4C->v10(1);
        if (((s32 (*)(s32))SuccessPrologue_OpenCurtain)((s32)(p)) != 0) {
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(7));
        }
        break;
    case 7:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x7C, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(8));
        } else {
            Node_SetAlphaTree(p->x7C, p->x1AC);
        }
        break;
    case 8:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x80, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(9));
        } else {
            Node_SetAlphaTree(p->x80, p->x1AC);
        }
        break;
    case 9:
        a = ((s32 (*)(s32))SuccessPrologue_UpdateFadeIn)((s32)(p));
        if (Input_IsAcceptPressed(0) != 0) {
            a = 1;
        }
        if (a != 0) {
            SuccessPrologue_ResetFadeIn(p);
            Node_SetAlphaTree(p->x84, 1.0f);
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(10));
        } else {
            Node_SetAlphaTree(p->x84, p->x1AC);
        }
        break;
    case 10:
        p->x1B4++;
        if (p->x1B4 > 120) {
            p->x1B4 = 0;
            ((s32 (*)(s32, s32))SuccessPrologue_StartWait)((s32)(p), (s32)(11));
            return 1;
        }
        break;
    }
    return 0;
}
#pragma cplusplus reset

/* Goes on with the next page after the pause. */
void SuccessPrologue_EndWait(u8 *arg0) {
    *(s32 *)(arg0 + 0x1A4) = *(s32 *)(arg0 + 0x1A8);
}

/* Starts a pause and notes which page follows. */
void SuccessPrologue_StartWait(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A4) = 0;
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0x1A8) = arg1;
    }
}

extern void Fade_StartCover(void);
extern s32 Fade_IsRunning(void);
extern void SuccessPrologue_DestroyParts(void *);

void SuccessPrologue_FadeOut(void *arg0);

#pragma dont_inline on
/* Starts the final fade of the opening scene. */
s32 SuccessPrologue_StepFadeOut(void *arg0) {
    Input_IsAcceptPressed(0);
    SuccessPrologue_FadeOut(arg0);
    return 1;
}
#pragma dont_inline reset

/* Fades the screen out in three quarters of a second. */
void SuccessPrologue_FadeOut(void *arg0) {
    Fade_SetFrames(0x2D);
    Fade_StartTo(0.0f);
    Fade_StartCover();
}

/* Ends the opening scene when the screen is dark. */
s32 SuccessPrologue_Finish(void *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    Sound_Post(0x407);
    fn_800224D4(arg0, 1);
    return 1;
}

/* Frees what the opening scene made. */
void SuccessPrologue_Release(void *arg0) {
    SuccessPrologue_DestroyParts(arg0);
    FileList_Release(lbl_1_data_5A210);
    gSuccessPrologue[0] = 0;
}
#pragma cplusplus on
extern "C" s32 Screen_GetHalfHeight(void);
extern "C" void *SuccessPrologue_CreateButton(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" void SuccessPrologue_AddPicture(void *arg0, s32 arg1, s32 arg2, void *arg3);
extern "C" void Layout_LoadPoint(f32 *, void *, void *);
extern "C" void Math_ClearVec4(f32 *);
#pragma fp_contract off
/* Builds the four pages of the opening scene, with the player's skin colour. */
extern "C" void SuccessPrologue_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) C4;
    typedef struct { u8 a[0x38]; void *x38, *x3C; void *x40[4]; u8 b[4]; s32 x54[4]; void *x64[4]; s32 x74; void *x78; void *x7C, *x80, *x84; void *x88[4]; u8 c[8]; u8 xA0[1]; } S;
    f32 a[4] __attribute__((aligned(16)));
    C4 rect, b0, a0, b1, a1, b2, a2, b3, a3;
    f32 r[4];
    s32 i;
    void *o;
    S *p = (S *)arg0;
    if (Fade_GetOpacity()) {
        Fade_SetFrames(0x2D);
        Fade_StartTo(0.0f);
        Fade_StartUncover();
    }
    Math_ClearVec4(a);
    o = Memory_New(0xE0);
    if (o != 0) {
        o = ((void *(*)(void *))Pane_Create)(o);
    }
    p->x3C = o;
    Screen_AttachNode(p->x3C, (s32)p->x38);
    Pane_SetRoot(p->x3C, 1);
    for (i = 0; i < 4; i++) {
        o = Memory_New(0xE0);
        if (o != 0) {
            o = ((void *(*)(void *))Pane_Create)(o);
        }
        p->x40[i] = o;
        Screen_AttachNode(p->x40[i], (s32)p->x38);
        Pane_SetRoot(p->x40[i], 1);
    }
    for (i = 0; i < 4; i++) {
        p->x54[i] = (s32)SurfBuilder_Create(0x40);
    }
    Layout_LoadPoint(a, (void *)s5A210[0], (void *)lbl_1_data_5A260[0]);
    SuccessPrologue_AddPicture(p, p->x54[0], 0x400000CC, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[0], 0x400D2088, (void *)0);
    p->x64[0] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[0], SurfBuilder_Build(p->x54[0], 1), 0);
    Pane_SetRoot(p->x64[0], 0);
    p->x88[0] = (void *)Picture_AddEmpty(p->x40[0]);
    Pane_SetRoot(p->x88[0], 0);
    Picture_Load(p->x88[0], s5A210[1], lbl_1_data_5A280[0][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    p->x74 = (s32)SurfBuilder_Create(0x40);
    SuccessPrologue_AddPicture(p, p->x74, 0x400A0DA4, (void *)0);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddGroupAt(p->x74, s5A210[0], lbl_1_data_5A220[i], a[0], a[1] + 24.0f * (f32)i);
    }
    p->x78 = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[0], SurfBuilder_Build(p->x74, 1), 0);
    Pane_SetRoot(p->x78, 0);
    SuccessPrologue_AddPicture(p, p->x54[1], 0x4002040C, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[1], 0x400E23A8, (void *)0);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddGroupAt(p->x54[1], s5A210[0], lbl_1_data_5A230[i], a[0], a[1] + 24.0f * (f32)i);
    }
    p->x64[1] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[1], SurfBuilder_Build(p->x54[1], 1), 0);
    Pane_SetRoot(p->x64[1], 0);
    p->x88[1] = (void *)Picture_AddEmpty(p->x40[1]);
    Pane_SetRoot(p->x88[1], 0);
    Picture_Load(p->x88[1], s5A210[1], lbl_1_data_5A280[1][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    SuccessPrologue_AddPicture(p, p->x54[2], 0x4004074C, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[2], 0x400F26C8, (void *)0);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddGroupAt(p->x54[2], s5A210[0], lbl_1_data_5A240[i], a[0], a[1] + 24.0f * (f32)i);
    }
    p->x64[2] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[2], SurfBuilder_Build(p->x54[2], 1), 0);
    Pane_SetRoot(p->x64[2], 0);
    p->x88[2] = (void *)Picture_AddEmpty(p->x40[2]);
    Pane_SetRoot(p->x88[2], 0);
    Picture_Load(p->x88[2], s5A210[1], lbl_1_data_5A280[2][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    SuccessPrologue_AddPicture(p, p->x54[3], 0x40060A8C, (void *)0);
    SuccessPrologue_AddPicture(p, p->x54[3], 0x401129E8, (void *)0);
    p->x64[3] = ((void *(*)(s32, s32, s32))Picture_AddFromImage)((s32)p->x40[3], SurfBuilder_Build(p->x54[3], 1), 0);
    Pane_SetRoot(p->x64[3], 0);
    p->x88[3] = (void *)Picture_AddEmpty(p->x40[3]);
    Pane_SetRoot(p->x88[3], 0);
    Picture_Load(p->x88[3], s5A210[1], lbl_1_data_5A280[3][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
    p->x7C = SuccessPrologue_CreateButton(p, p->x40[3], (void *)lbl_1_data_5A254[0], (void *)lbl_1_data_5A260[5]);
    p->x80 = SuccessPrologue_CreateButton(p, p->x40[3], (void *)lbl_1_data_5A254[1], (void *)lbl_1_data_5A260[6]);
    p->x84 = SuccessPrologue_CreateButton(p, p->x40[3], (void *)lbl_1_data_5A254[2], (void *)lbl_1_data_5A260[7]);
    Screen_AttachNode(p->xA0, (s32)p->x3C);
    Quad_SetRect(p->xA0, Math_SetRect(rect.v, 0.0f, 0.0f, 512.0f, 448.0f));
    Color_Copy(b0.v, Math_SetFourFloats(a0.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 0, Color_SetAlpha(b0.v, 1.0f));
    Color_Copy(b1.v, Math_SetFourFloats(a1.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 1, Color_SetAlpha(b1.v, 1.0f));
    Color_Copy(b2.v, Math_SetFourFloats(a2.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 2, Color_SetAlpha(b2.v, 1.0f));
    Color_Copy(b3.v, Math_SetFourFloats(a3.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->xA0, 3, Color_SetAlpha(b3.v, 1.0f));
    Node_SetAlphaTree(p->x64[0], 0.0f);
    Node_SetAlphaTree(p->x88[0], 0.0f);
    Node_SetAlphaTree(p->x78, 0.0f);
    Node_SetAlphaTree(p->x40[1], 0.0f);
    Node_SetAlphaTree(p->x40[2], 0.0f);
    Pane_SetRect(p->x40[3], Math_SetRect(r, 0.0f, (f32)Screen_GetHalfHeight(), (f32)Layout_GetWidth(), (f32)Screen_GetHalfHeight()));
    Pane_SetClipping(p->x40[3], 1);
    ((V *)p->x40[3])->v10(0);
    Node_SetAlphaTree(p->x7C, 0.0f);
    Node_SetAlphaTree(p->x80, 0.0f);
    if (p->x84 != 0) {
        Node_SetAlphaTree(p->x84, 0.0f);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

extern s32 Layout_GetHeight(void);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);
/* Gives half the height of the screen. */
s32 Screen_GetHalfHeight(void) {
    return (s32)(0.5f * (f32)Layout_GetHeight());
}

/* Creates a picture of the opening scene at its layout place. */
void *SuccessPrologue_CreateButton(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    void *r = Button_Create();
    Button_SetPicture(r, *(void **)lbl_1_data_5A210, arg2);
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, *(void **)lbl_1_data_5A210, arg3);
        Pane_SetPosXY(r, v[0], v[1]);
    }
    return r;
}

/* Adds a picture of the opening scene, at a layout place when one is given. */
void SuccessPrologue_AddPicture(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    f32 v[2] __attribute__((aligned(16)));
    if (arg3 != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, *(void **)lbl_1_data_5A210, arg3);
        SurfBuilder_AddGroupAt(arg1, *(s32 *)lbl_1_data_5A210, arg2, (s16)v[0], (s16)v[1]);
    } else {
        SurfBuilder_AddGroup(arg1, *(s32 *)lbl_1_data_5A210, arg2);
    }
}

#pragma cplusplus on
/* Deletes the pictures and texts of the opening scene. */
extern "C" void SuccessPrologue_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x3C]; V *root; V *w[4]; u8 b[4]; V *x[4]; V *y[4]; V *t1; V *t2; V *z[3]; V *u[4]; } S;
    S *p = (S *)arg0;
    s32 i;
    if (p->t1 != 0) {
        V *o = p->t1;
        if (o != 0) {
            o->v08(1);
        }
        p->t1 = 0;
    }
    if (p->t2 != 0) {
        V *o = p->t2;
        if (o != 0) {
            o->v08(1);
        }
        p->t2 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->z[i] != 0) {
            V *o = p->z[i];
            if (o != 0) {
                o->v08(1);
            }
            p->z[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (p->x[i] != 0) {
            V *o = p->x[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x[i] = 0;
        }
        if (p->y[i] != 0) {
            V *o = p->y[i];
            if (o != 0) {
                o->v08(1);
            }
            p->y[i] = 0;
        }
        if (p->u[i] != 0) {
            V *o = p->u[i];
            if (o != 0) {
                o->v08(1);
            }
            p->u[i] = 0;
        }
        if (p->w[i] != 0) {
            V *o = p->w[i];
            if (o != 0) {
                o->v08(1);
            }
            p->w[i] = 0;
        }
    }
    if (p->root != 0) {
        V *o = p->root;
        if (o != 0) {
            o->v08(1);
        }
        p->root = 0;
    }
}
#pragma cplusplus reset

/* Makes the picture appear a little more and tells when it is complete. */
s32 SuccessPrologue_UpdateFadeIn(u8 *arg0) {
    s32 ret = 0;
    if (*(f32 *)(arg0 + 0x1AC) < 1.0f) {
        *(f32 *)(arg0 + 0x1AC) += 0.02f;
        if (*(f32 *)(arg0 + 0x1AC) > 1.0f) {
            *(f32 *)(arg0 + 0x1AC) = 1.0f;
            ret = 1;
        }
    } else {
        ret = 1;
    }
    return ret;
}

/* Makes the picture vanish a little more and tells when it is gone. */
s32 SuccessPrologue_UpdateFadeOut(u8 *arg0) {
    s32 ret = 0;
    f32 lim = 0.0f;
    f32 v = *(f32 *)(arg0 + 0x1B0);
    if (v > lim) {
        f32 n = v - 0.02f;
        *(f32 *)(arg0 + 0x1B0) = n;
        if (n < lim) {
            *(f32 *)(arg0 + 0x1B0) = lim;
            ret = 1;
        }
    } else {
        ret = 1;
    }
    return ret;
}

extern f32 *Pane_GetRect(void *);
/* Opens the last page from the middle line up and down. */
s32 SuccessPrologue_OpenCurtain(u8 *arg0) {
    f32 buf[4];
    f32 y0 = Pane_GetRect(*(void **)(arg0 + 0x4C))[1] - 28.0f;
    f32 y1 = Pane_GetRect(*(void **)(arg0 + 0x4C))[3] + 28.0f;
    Pane_SetRect(*(void **)(arg0 + 0x4C), Math_SetRect(buf, 0.0f, y0, (f32)Layout_GetWidth(), y1));
    return y0 <= 0.0f;
}

/* Counts a pause, which a button can end. */
s32 SuccessPrologue_UpdateWait(u8 *arg0, u32 arg1) {
    if (Input_IsAcceptPressed(0) != 0) {
        *(u32 *)(arg0 + 0x1B8) = 0;
        return 1;
    }
    *(u32 *)(arg0 + 0x1B8) += 1;
    if (*(u32 *)(arg0 + 0x1B8) < arg1) {
        return 0;
    }
    *(u32 *)(arg0 + 0x1B8) = 0;
    return 1;
}

void *SuccessAssessmentPage_Create(void *arg0, void *arg1);
/* Opens the page with how the coach and the scout rate the player. */
void *SuccessAssessmentPage_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessAssessmentPage[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x128);
    if (obj != 0) {
        obj = SuccessAssessmentPage_Create(obj, arg1);
    }
    gSuccessAssessmentPage[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessAssessmentPage[0];
}

void* SuccessAssessmentPage_Get(void);
/* Gives the assessment page if it is open. */
void* SuccessAssessmentPage_Get(void) { return gSuccessAssessmentPage[0]; }

#pragma cplusplus on
extern "C" u8 SuccessEvent_IsFlagSet(s32);
extern "C" void SuccessAssessmentPage_Init(u8 *);
extern "C" void *lbl_1_data_5A328[];
/* Prepares the assessment page. */
extern "C" void *SuccessAssessmentPage_Create(void *arg0, void *arg1) {
    SuccessBlinkWindow_Create(arg0);
    *(void **)((u8 *)arg0 + 0xEC) = arg1;
    *(void **)arg0 = lbl_1_data_5A328;
    *((u8 *)arg0 + 0x123) = SuccessEvent_IsFlagSet(0x23);
    *((u8 *)arg0 + 0x124) = SuccessEvent_IsFlagSet(0);
    SuccessAssessmentPage_Init((u8 *)arg0);
    ((struct Unk21E318 *)arg0)->vf1C(1);
    return arg0;
}
#pragma cplusplus reset

/* Destroys the assessment page. */
void* SuccessAssessmentPage_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessAssessmentPage[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_213BB8(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the assessment page through its steps. */
extern "C" void SuccessAssessmentPage_Update(void *arg0) {
    extern s32 SuccessAssessmentPage_StartEntry(void *);
    extern int SuccessAssessmentPage_WaitEntry(void *);
    extern s32 SuccessAssessmentPage_UpdateUse(u8 *);
    extern int SuccessAssessmentPage_WaitExit(void *);
    extern int SuccessAssessmentPage_Finish(void *);
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 1:
        if ((u32)SuccessAssessmentPage_StartEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessAssessmentPage_WaitEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessAssessmentPage_UpdateUse((u8 *)arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessAssessmentPage_WaitExit(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessAssessmentPage_Finish(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Builds the assessment page and starts sliding it in. */
s32 SuccessAssessmentPage_StartEntry(void *arg0) {
    if (SuccessDataMenu_Get() != 0) {
        if (SuccessDataMenu_IsEntryDone() == 0) {
            return 0;
        }
    }
    SuccessAssessmentPage_Build(arg0);
    SuccessAssessmentPage_Slide(arg0, 1);
    return 1;
}

extern u32 SuccessAssessmentPage_Slide(void*, int);
/* Waits until the assessment page has finished sliding in. */
int SuccessAssessmentPage_WaitEntry(void* arg0) {
    return SuccessAssessmentPage_Slide(arg0, 0) == 0;
}

#pragma cplusplus on
struct VObj_213DB8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void vf28();
};
extern "C" u32 SuccessAssessmentPage_Slide(void*, int);
/* Waits on the assessment page until it is told to close. */
extern "C" s32 SuccessAssessmentPage_UpdateUse(u8 *arg0) {
    if (arg0[0x122] != 0) {
        SuccessAssessmentPage_Slide(arg0, -1);
        return 1;
    }
    ((VObj_213DB8 *)arg0)->vf28();
    return 0;
}
#pragma cplusplus reset

extern u32 SuccessAssessmentPage_Slide(void*, int);
/* Waits until the assessment page has finished sliding out. */
int SuccessAssessmentPage_WaitExit(void* arg0) {
    return SuccessAssessmentPage_Slide(arg0, 0) == 0;
}

/* Ends the task of the assessment page. */
int SuccessAssessmentPage_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

extern void SuccessAssessmentPage_DestroyParts(char *);
/* Frees what the assessment page made. */
void SuccessAssessmentPage_Release(void) {
    extern void* gSuccessAssessmentPage[];
    ((void (*)(void))SuccessAssessmentPage_DestroyParts)();
    gSuccessAssessmentPage[0] = 0;
}

/* Asks the assessment page to close. */
s32 SuccessAssessmentPage_Close(u8 *arg0) {
    arg0[0x122] = 1;
    return 1;
}

/* Clears the parts of the assessment page. */
void SuccessAssessmentPage_Init(u8 *arg0) {
    *(s32 *)(arg0 + 0xF0) = 0;
    *(s32 *)(arg0 + 0xF4) = 0;
    *(s32 *)(arg0 + 0xF8) = 0;
    *(s32 *)(arg0 + 0xFC) = 0;
    *(s32 *)(arg0 + 0x100) = 0;
    *(s32 *)(arg0 + 0x104) = 0;
    *(s32 *)(arg0 + 0x108) = 0;
    *(s32 *)(arg0 + 0x10C) = 0;
    *(s32 *)(arg0 + 0x114) = 0;
    *(s32 *)(arg0 + 0x110) = 0;
    *(s32 *)(arg0 + 0x118) = 0;
    arg0[0x122] = 0;
}

#pragma cplusplus on
/* Deletes the pictures of the assessment page. */
extern "C" void SuccessAssessmentPage_DestroyParts(char *arg0) {
    VObj213ECCa *p;
    VDel213ECC *d;
    s32 i;
    char *q;
    p = *(VObj213ECCa **)(arg0 + 0xF0);
    if (p != 0) {
        if (p != 0) p->v10(0);
        ((VObj213ECCb *)arg0)->v2C();
        d = *(VDel213ECC **)(arg0 + 0xF4);
        if (d != 0) {
            if (d != 0) d->v08(1);
            *(void **)(arg0 + 0xF4) = 0;
        }
        q = arg0;
        for (i = 0; i < 2; i++) {
            d = *(VDel213ECC **)(q + 0x10C);
            if (d != 0) {
                if (d != 0) d->v08(1);
                *(void **)(q + 0x10C) = 0;
            }
            d = *(VDel213ECC **)(q + 0x114);
            if (d != 0) {
                if (d != 0) d->v08(1);
                *(void **)(q + 0x114) = 0;
            }
            q += 4;
        }
        q = arg0;
        for (i = 0; i < 5; i++) {
            d = *(VDel213ECC **)(q + 0xF8);
            if (d != 0) {
                if (d != 0) d->v08(1);
                *(void **)(q + 0xF8) = 0;
            }
            q += 4;
        }
        d = *(VDel213ECC **)(arg0 + 0xF0);
        if (d != 0) {
            if (d != 0) d->v08(1);
            *(void **)(arg0 + 0xF0) = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SuccessBlinkWindow_BlinkCursor(void);
extern "C" void SuccessBlinkWindow_CreateCursor(void);
extern "C" void SuccessBlinkWindow_DestroyCursor(void);
extern "C" void SuccessBlinkWindow_InitBlinks(void);
extern "C" void SuccessBlinkWindow_IsBlinkOn(void);
extern "C" void SuccessBlinkWindow_SetBlinkGroup(void);
extern "C" void SuccessBlinkWindow_SetBlinkOn(void);
extern "C" void SuccessBlinkWindow_SetState(void);
extern "C" void SuccessBlinkWindow_StartBlink(void);
extern "C" void SuccessBlinkWindow_StartSlide(void);
extern "C" void SuccessBlinkWindow_StopBlink(void);
extern "C" void SuccessBlinkWindow_UpdateBlinks(void);
extern "C" void SuccessBlinkWindow_UpdateSlides(void);
extern "C" void fn_1_1EF9B0(void);
extern "C" void UpdateTask_TryCast(void);
void * lbl_1_data_5A30C[7] = {
    0, 0, (void *)SuccessPrologue_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_212458, (void *)SuccessPrologue_Update,
    (void *)SuccessPrologue_Release
};
void * lbl_1_data_5A328[22] = {
    0, 0, (void *)SuccessAssessmentPage_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_213BB8,
    (void *)SuccessAssessmentPage_Update, (void *)SuccessAssessmentPage_Release,
    (void *)SuccessBlinkWindow_SetState, (void *)SuccessBlinkWindow_CreateCursor, (void *)fn_1_1EF9B0,
    (void *)SuccessBlinkWindow_BlinkCursor, (void *)SuccessBlinkWindow_DestroyCursor,
    (void *)SuccessBlinkWindow_StartSlide, (void *)SuccessBlinkWindow_UpdateSlides,
    (void *)SuccessBlinkWindow_InitBlinks, (void *)SuccessBlinkWindow_SetBlinkGroup,
    (void *)SuccessBlinkWindow_StopBlink, (void *)SuccessBlinkWindow_SetBlinkOn,
    (void *)SuccessBlinkWindow_IsBlinkOn, (void *)SuccessBlinkWindow_StartBlink,
    (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
void * gSuccessAssessmentPage[2];
