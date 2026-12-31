/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"


#pragma cplusplus on
struct VObj214AF8a { virtual void v08(int); virtual void v0C(); virtual void v10(int); };
struct VObj214AF8s { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); };
#pragma cplusplus reset
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void *SuccessStage_Get(void);
extern void *Picture_AddEmpty(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void Pane_Create(void *);


extern int SurfBuilder_Create(int);
extern void SurfBuilder_AddGroup(int, int, int);
extern int Picture_AddFromImage(int, int, int);

extern void SuccessBlinkWindow_Create(void *);
extern s32 SurfBuilder_Build(s32, s32);


#include "item_data.h"
const s32 lbl_1_rodata_1A130[2] = { 0x104C, 0 };
u32 lbl_1_data_5A380[5] = {
    0x400009EC, 0x400013AC, 0x40001944, 0x4000188C, 0x40001944,
};
u32 lbl_1_data_5A394[3] = {
    0x400019B0, 0x40001B98, 0x40001D80,
};
u32 lbl_1_data_5A3A0[2] = {
    0x400013AC, 0x40000ECC,
};
u32 lbl_1_data_5A3A8[4] = {
    0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC,
};
u32 lbl_1_data_5A3B8[1] = {
    0x400000C0,
};
extern void SuccessFace_SetPlayerPicture(void *, void *, s32, s32);
extern s16 *Layout_GetArea(s32, s32);
extern void Pane_AddY(void *, f32);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetPos(void *, void *);
extern u8 lbl_1_bss_BA58[];
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);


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

extern void Memory_Delete(void*);

#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void Screen_AttachNode(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_Create(void *);

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

void *Memory_New(s32);
void Task_Start(void *, void *, s32);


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


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on


#pragma use_lmw_stmw on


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


extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus reset


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);
extern void *Button_Create(void);
extern void Button_SetPicture(void *, void *, void *);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, void *, void *);


#pragma cplusplus on
extern "C" u8 SuccessEvent_IsFlagSet(s32);

#pragma cplusplus reset


extern u32 SuccessAssessmentPage_Slide(void*, int);

#pragma cplusplus on
extern "C" u32 SuccessAssessmentPage_Slide(void*, int);

#pragma cplusplus reset

extern u32 SuccessAssessmentPage_Slide(void*, int);


#pragma cplusplus on
struct VObj_214050 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

/* Slides the assessment page in or out sideways. */
extern "C" u32 SuccessAssessmentPage_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj_214050 *)arg0)->vf30(3, 0x200, 0, 0x40);
        } else {
            ((VObj_214050 *)arg0)->vf30(3, 0, -0x200, 0x40);
        }
    }
    r = ((VObj_214050 *)arg0)->vf34();
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0xF0), *(s16 *)((u8 *)arg0 + 0x52), 0.0f);
    return r != 0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SuccessAssessmentPage_GetOffset(void *arg0, f32 *out, f32 *a, f32 *b);
/* Builds the assessment page with its bars. */
extern "C" void SuccessAssessmentPage_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xEC]; void *xEC; V *xF0; void *xF4; void *xF8[5]; s32 x10C[2]; V *x114[2]; s16 *x11C; s16 x120; u8 x122, x123, x124; } S;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    s32 i;
    void *o;
    S *p = (S *)arg0;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    o = Memory_New(0xE0);
    if (o != 0) {
        o = ((void *(*)(void *))Pane_Create)(o);
    }
    p->xF0 = (V *)o;
    Screen_AttachNode(p->xF0, (s32)p->xEC);
    Pane_SetRoot(p->xF0, 1);
    p->x11C = Layout_GetArea(lbl_1_rodata_1A130[0], lbl_1_data_5A3B8[0]);
    p->x120 = p->x11C[2];
    Layout_LoadPoint(a, (void *)lbl_1_rodata_1A130[0], (void *)lbl_1_data_5A3A8[0]);
    Layout_LoadPoint(b, (void *)lbl_1_rodata_1A130[0], (void *)lbl_1_data_5A3A8[1]);
    SuccessAssessmentPage_GetOffset(p, c, b, a);
    p->x123 = 1;
    for (i = 0; i < 5; i++) {
        if (p->x123 != 0 || i < 3) {
            p->xF8[i] = ((void *(*)(void *, void *))Button_Create)(p, p->xF0);
            if (i == 1) {
                if (p->x124 != 0) {
                    ((void (*)(void *, s32, s32))Button_SetPicture)(p->xF8[i], lbl_1_rodata_1A130[0], lbl_1_data_5A3A0[1]);
                } else {
                    ((void (*)(void *, s32, s32))Button_SetPicture)(p->xF8[i], lbl_1_rodata_1A130[0], lbl_1_data_5A3A0[0]);
                }
            } else {
                ((void (*)(void *, s32, s32))Button_SetPicture)(p->xF8[i], lbl_1_rodata_1A130[0], lbl_1_data_5A380[i]);
            }
            Pane_SetRoot(p->xF8[i], 0);
        }
    }
    for (i = 0; i < 2; i++) {
        p->x10C[i] = (s32)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(p->x10C[i], lbl_1_rodata_1A130[0], lbl_1_data_5A394[0]);
        SurfBuilder_AddGroup(p->x10C[i], lbl_1_rodata_1A130[0], lbl_1_data_5A394[i + 1]);
        p->x114[i] = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)p->xF0, SurfBuilder_Build(p->x10C[i], 1), 0);
    }
    Layout_LoadPoint(a, (void *)lbl_1_rodata_1A130[0], (void *)lbl_1_data_5A3A8[2]);
    Layout_LoadPoint(b, (void *)lbl_1_rodata_1A130[0], (void *)lbl_1_data_5A3A8[3]);
    if (p->x124 == 0) {
        p->x114[0]->v10(0);
        b[0] += (f32)(p->x120 * 0x28) / 100.0f;
    } else {
        a[0] += (f32)(p->x120 * 0x3C) / 100.0f;
        b[0] += (f32)(p->x120 * 0x50) / 100.0f;
    }
    Pane_SetPos(p->x114[0], a);
    Pane_SetPos(p->x114[1], b);
    p->xF4 = (void *)Picture_AddEmpty(p->xF0);
    Pane_SetRoot(p->xF4, 0);
    SuccessFace_SetPlayerPicture((void *)SuccessStage_Get(), p->xF4, 0, 0);
    Pane_SetPosXY(p->xF4, 88.0f, 320.0f);
    if (p->xF8[2] != 0) {
        f32 r[4];
        Pane_SetRect(p->xF8[2], Math_SetRect(r, (f32)p->x11C[0], 0.0f, (f32)p->x11C[0] + (f32)(p->x120 * *(s16 *)(lbl_1_bss_BA58 + 0x2A30)) / 100.0f, 448.0f));
        Pane_SetRectTransformed(p->xF8[2], 1);
        Pane_SetClipping(p->xF8[2], 1);
    }
    if (p->xF8[3] != 0) {
        Pane_AddY(p->xF8[3], c[1]);
    }
    if (p->xF8[4] != 0) {
        f32 r[4];
        Pane_AddY(p->xF8[4], c[1]);
        Pane_SetRect(p->xF8[4], Math_SetRect(r, (f32)p->x11C[0], 0.0f, (f32)p->x11C[0] + (f32)(p->x120 * *(s16 *)(lbl_1_bss_BA58 + 0x2A32)) / 100.0f, 448.0f));
        Pane_SetRectTransformed(p->xF8[4], 1);
        Pane_SetClipping(p->xF8[4], 1);
    }
    p->xF0->v10(1);
}
#pragma cplusplus reset


/* Works out how far one layout place is from another. */
void SuccessAssessmentPage_GetOffset(void *arg0, f32 *out, f32 *a, f32 *b) {
    out[0] = a[0] - b[0];
    out[1] = a[1] - b[1];
}

/* Opens the page with how much each girl likes the player. */
void *SuccessLovePage_Open(void *arg0, void *arg1) {
    extern void* gSuccessLovePage[];
    extern void *Memory_New(s32);
    extern void *SuccessLovePage_Create(void *, void *);
    extern void Task_Start(void *, void *, s32);
    void *obj;
    if (gSuccessLovePage[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x124);
    if (obj != 0) {
        obj = SuccessLovePage_Create(obj, arg1);
    }
    gSuccessLovePage[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessLovePage[0];
}

void* SuccessLovePage_Get(void);
extern void* gSuccessLovePage[];
/* Gives the love page if it is open. */
void* SuccessLovePage_Get(void) { return gSuccessLovePage[0]; }

extern void SuccessBlinkWindow_Create(void *);
extern s32 SuccessLovePage_IsFirstGirlKnown(void);
extern u8 SuccessEvent_IsFlagSet(s32);
extern void SuccessLovePage_Init(void *);
extern void *lbl_1_data_5A3C0[];
extern s32 SuccessLovePage_IsFirstGirlKnown();
#pragma cplusplus on
/* Prepares the love page and notes which of the three girls the player has met. */
extern "C" void *SuccessLovePage_Create(void *self, void *owner) {
    SuccessBlinkWindow_Create(self);
    M2C_FIELD(self, void **, 0) = ((u8 *)lbl_1_data_5A3C0);
    M2C_FIELD(self, u8 *, 0x121) = 0;
    M2C_FIELD(self, u8 *, 0x122) = 0;
    M2C_FIELD(self, u8 *, 0x123) = 0;
    M2C_FIELD(self, void **, 0xEC) = owner;
    if (SuccessLovePage_IsFirstGirlKnown(self) != 0) {
        M2C_FIELD(self, u8 *, 0x121) = 1;
    }
    M2C_FIELD(self, u8 *, 0x122) = SuccessEvent_IsFlagSet(0x66);
    M2C_FIELD(self, u8 *, 0x123) = SuccessEvent_IsFlagSet(0x3E);
    SuccessLovePage_Init(self);
    ((Unk21E318 *)self)->vf1C(1);
    return self;
}
#pragma cplusplus reset

/* Tells whether the date is past the first week of April of the first year, when the first girl is known. */
s32 SuccessLovePage_IsFirstGirlKnown(void) {
    extern u8 lbl_1_bss_BA58[];
    if (lbl_1_bss_BA58[0x2C48] > 1) {
        return 1;
    }
    if (lbl_1_bss_BA58[0x2C49] > 4) {
        return 1;
    }
    if (lbl_1_bss_BA58[0x2C49] == 4 && lbl_1_bss_BA58[0x2C4A] > 1) {
        return 1;
    }
    return 0;
}

/* Destroys the love page. */
void* SuccessLovePage_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessLovePage[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_2147E4(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the love page through its steps. */
extern "C" void SuccessLovePage_Update(void *arg0) {
    extern s32 SuccessLovePage_StartEntry(void *);
    extern int SuccessLovePage_WaitEntry(void *);
    extern s32 SuccessLovePage_UpdateUse(void *);
    extern int SuccessLovePage_WaitExit(void *);
    extern int SuccessLovePage_Finish(void *);
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 1:
        if ((u32)SuccessLovePage_StartEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessLovePage_WaitEntry(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessLovePage_UpdateUse(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessLovePage_WaitExit(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessLovePage_Finish(arg0) == 1) ((V1FA7A0 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

extern void SuccessLovePage_Build(void *);
extern u32 SuccessLovePage_Slide(void *, int);
/* Builds the love page and starts sliding it in. */
s32 SuccessLovePage_StartEntry(void *arg0) {
    if (SuccessDataMenu_Get() != 0) {
        if (SuccessDataMenu_IsEntryDone() == 0) {
            return 0;
        }
    }
    SuccessLovePage_Build(arg0);
    SuccessLovePage_Slide(arg0, 1);
    return 1;
}

extern u32 SuccessLovePage_Slide(void*, int);
/* Waits until the love page has finished sliding in. */
int SuccessLovePage_WaitEntry(void* arg0) {
    return SuccessLovePage_Slide(arg0, 0) == 0;
}

#pragma cplusplus on
/* Waits on the love page until it is told to close. */
extern "C" s32 SuccessLovePage_UpdateUse(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0;
    };
    if (*(u8 *)((u8 *)arg0 + 0x120) != 0) {
        SuccessLovePage_Slide(arg0, -1);
        return 1;
    }
    ((V *)arg0)->v28();
    return 0;
}
#pragma cplusplus reset
extern u32 SuccessLovePage_Slide(void*, int);
/* Waits until the love page has finished sliding out. */
int SuccessLovePage_WaitExit(void* arg0) {
    return SuccessLovePage_Slide(arg0, 0) == 0;
}

/* Ends the task of the love page. */
int SuccessLovePage_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

extern void SuccessLovePage_DestroyParts(u8 *);
/* Frees what the love page made. */
void SuccessLovePage_Release(void) {
    extern void* gSuccessLovePage[];
    ((void (*)(void))SuccessLovePage_DestroyParts)();
    gSuccessLovePage[0] = 0;
}

/* Asks the love page to close. */
s32 SuccessLovePage_Close(void *arg0) {
    *(u8 *)((u8 *)arg0 + 0x120) = 1;
    return 1;
}

/* Clears the parts of the love page. */
void SuccessLovePage_Init(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[0xF0 / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0x104 / 4] = 0;
    p[0x110 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0x108 / 4] = 0;
    p[0x114 / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x10C / 4] = 0;
    p[0x118 / 4] = 0;
    *(u8 *)((u8 *)arg0 + 0x120) = 0;
}

#pragma cplusplus on
/* Deletes the pictures of the love page. */
extern "C" void SuccessLovePage_DestroyParts(u8 *arg0) {
    u8 *q;
    s32 i;
    VObj214AF8a *p;
    p = *(VObj214AF8a **)(arg0 + 0xF0);
    if (p != 0) {
        if (p != 0) p->v10(0);
        ((VObj214AF8s *)arg0)->v2C();
        q = arg0;
        for (i = 0; i < 3; i++) {
            p = *(VObj214AF8a **)(q + 0x110);
            if (p != 0) {
                if (p != 0) p->v08(1);
                *(void **)(q + 0x110) = 0;
            }
            p = *(VObj214AF8a **)(q + 0x104);
            if (p != 0) {
                if (p != 0) p->v08(1);
                *(void **)(q + 0x104) = 0;
            }
            p = *(VObj214AF8a **)(q + 0xF8);
            if (p != 0) {
                if (p != 0) p->v08(1);
                *(void **)(q + 0xF8) = 0;
            }
            q += 4;
        }
        p = *(VObj214AF8a **)(arg0 + 0xF4);
        if (p != 0) {
            if (p != 0) p->v08(1);
            *(void **)(arg0 + 0xF4) = 0;
        }
        p = *(VObj214AF8a **)(arg0 + 0xF0);
        if (p != 0) {
            if (p != 0) p->v08(1);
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
const f32 lbl_1_rodata_1A158[2] = { 1.0f, 0.0f };
void *lbl_1_data_5A3C0[22] = {
    0, 0, (void *)SuccessLovePage_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_2147E4, (void *)SuccessLovePage_Update,
    (void *)SuccessLovePage_Release, (void *)SuccessBlinkWindow_SetState, (void *)SuccessBlinkWindow_CreateCursor,
    (void *)fn_1_1EF9B0, (void *)SuccessBlinkWindow_BlinkCursor, (void *)SuccessBlinkWindow_DestroyCursor,
    (void *)SuccessBlinkWindow_StartSlide, (void *)SuccessBlinkWindow_UpdateSlides,
    (void *)SuccessBlinkWindow_InitBlinks, (void *)SuccessBlinkWindow_SetBlinkGroup,
    (void *)SuccessBlinkWindow_StopBlink, (void *)SuccessBlinkWindow_SetBlinkOn,
    (void *)SuccessBlinkWindow_IsBlinkOn, (void *)SuccessBlinkWindow_StartBlink,
    (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
void * gSuccessLovePage[2];
s32 lbl_1_bss_B9B0;
u8 lbl_1_bss_B9B4;
s32 lbl_1_bss_B9B8;
u8 lbl_1_bss_B9BC;
