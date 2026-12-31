/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern int Input_IsAcceptPressed(int);
extern void Memory_Delete(void *);
extern void Sound_Post(int);


s32 SuccessVersus_LoadFiles(void *);
s32 SuccessVersus_WaitFiles(void *);
s32 SuccessVersus_UpdateEntry(void);
s32 SuccessVersus_UpdateUse(void *);
s32 SuccessVersus_UpdateExit(void *);
int SuccessVersus_Finish(void *);
#pragma cplusplus on
class V21B7A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset

extern void SuccessBlinkWindow_Create(void *);


#include "item_data.h"
extern u8 lbl_1_bss_BA58[];
extern int FileList_IsLoaded(void *);
extern void *gSuccessVersus[];
extern const s32 lbl_1_rodata_1A448[];
extern const s32 lbl_1_rodata_1A458[];
extern void *SuccessVersus_Create(void *, s32, s32, s32, s32, s32, s32, s32);
extern void *TeamLogo_GetFile(void *);
extern void *TeamWordmark_GetFile(void *);
extern void FileLoader_Request(void *, void *);
extern void FileLoader_Release(void *, void *);
extern void SuccessVersus_DestroyParts(void *);
M2C_UNK SuccessVersus_UpdateParts(void *);
typedef struct S21B8F4Sub {
    void *unk0;
    u8 pad4[0xC];
} S21B8F4Sub;
typedef struct S21B8F4 {
    u8 pad0[0x160];
    void *unk160[2];
    u8 pad168[0xC];
    S21B8F4Sub unk174[2];
    u8 pad194[0x31];
    u8 unk1C5;
    u8 pad1C6[0xE];
    void *unk1D4[2];
} S21B8F4;


extern void *Engine_GetFiles(void);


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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


extern void Fade_CoverWith(s32, s32, s32, s32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


extern void SuccessBlinkWindow_Destroy(void*, int);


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


#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Sound_Post(int);


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void FileList_Load(void*);

extern int Input_IsAcceptPressed(int);
extern s32 Fade_IsRunning(void);
extern void Sound_Post(int);
extern void FileList_Release(void *);


#pragma dont_inline on

#pragma dont_inline reset


extern void SuccessBlinkWindow_Create(void *);


#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma function_align 4


#pragma function_align reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


extern void *Engine_GetFiles(void);


extern void SuccessBlinkWindow_BlinkCursor(void);
extern void SuccessBlinkWindow_CreateCursor(void);
extern void SuccessBlinkWindow_DestroyCursor(void);
extern void SuccessBlinkWindow_InitBlinks(void);
extern void SuccessBlinkWindow_IsBlinkOn(void);
extern void SuccessBlinkWindow_SetBlinkGroup(void);
extern void SuccessBlinkWindow_SetBlinkOn(void);
extern void SuccessBlinkWindow_SetState(void);
extern void SuccessBlinkWindow_StartBlink(void);
extern void SuccessBlinkWindow_StartSlide(void);
extern void SuccessBlinkWindow_StopBlink(void);
extern void SuccessBlinkWindow_UpdateBlinks(void);
extern void SuccessBlinkWindow_UpdateSlides(void);
extern void* SuccessVersus_Destroy(void* arg0, int arg1);
extern void SuccessVersus_Release(void *arg0);
extern void SuccessVersus_Update(void *arg0);
extern void fn_1_1EF9B0(void);
extern void fn_1_21B754(void *arg0, void *arg1);
extern void UpdateTask_TryCast(void);
void * gSuccessVersus[2];


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void* gSuccessVersus[];

#pragma cplusplus on
extern "C" void SuccessVersus_Init(u8 *arg0);
extern "C" s32 SuccessVersus_GetTitle(void *arg0);
extern void *lbl_1_data_5AC7C[];
/* Prepares the versus screen with teams, stadium and kind of match. */
extern "C" void *SuccessVersus_Create(void *arg0, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0;
    };
    SuccessBlinkWindow_Create(arg0);
    *(void **)arg0 = (void *)((u8 *)lbl_1_data_5AC7C);
    *(s32 *)((u8 *)arg0 + 0xEC) = a;
    *(s32 *)((u8 *)arg0 + 0xF0) = b;
    *(s32 *)((u8 *)arg0 + 0x1B8) = c;
    *(s32 *)((u8 *)arg0 + 0x1C0) = d;
    *(s32 *)((u8 *)arg0 + 0x1BC) = SuccessVersus_GetTitle(arg0);
    if (g >= 0x26 && g <= 0x27) {
        ((u8 *)arg0)[0x1C5] = (g - 0x26) & 1;
    } else if (g >= 0x23 && g <= 0x24) {
        ((u8 *)arg0)[0x1C5] = (g - 0x23) & 1;
    } else if (lbl_1_bss_BA58[0x2C48] == 1) {
        ((u8 *)arg0)[0x1C5] = 0;
    } else {
        ((u8 *)arg0)[0x1C5] = 1;
    }
    ((u8 *)arg0)[0x1C4] = 1;
    *(s32 *)((u8 *)arg0 + 0x1D4) = e;
    *(s32 *)((u8 *)arg0 + 0x1D8) = f;
    ((u8 *)arg0)[0x1CF] = e - 0x43;
    ((u8 *)arg0)[0x1D0] = f - 0x43;
    ((u8 *)arg0)[0x1CC] = 0;
    ((u8 *)arg0)[0x1CD] = 0xF;
    ((u8 *)arg0)[0x1CE] = 0xD;
    ((s8 *)arg0)[0x1DC] = -1;
    ((s8 *)arg0)[0x1DD] = -1;
    ((s8 *)arg0)[0x1DE] = -1;
    ((s8 *)arg0)[0x1DF] = -1;
    *(s32 *)((u8 *)arg0 + 0x1E0) = 0;
    ((s32 (*)(s32))SuccessVersus_Init)((s32)(arg0));
    ((u8 *)arg0)[0x1B4] = 0;
    ((V *)arg0)->v1C(0);
    return arg0;
}
#pragma cplusplus reset

/* Chooses the title of the versus screen. */
s32 SuccessVersus_GetTitle(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x1B8);
    if (state == 0) {
        return 2;
    }
    if (state == 3) {
        return 3;
    }
    return (u32)(*(s32 *)((u8 *)arg0 + 0x1C0) - 2) <= 1;
}

/* Destroys the versus screen. */
void* SuccessVersus_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessVersus[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_21B754(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the versus screen through its steps. */
extern "C" void SuccessVersus_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 0:
        if ((u32)SuccessVersus_LoadFiles(arg0) == 1) ((V21B7A8 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessVersus_WaitFiles(arg0) == 1) ((V21B7A8 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessVersus_UpdateEntry() == 1) ((V21B7A8 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessVersus_UpdateUse(arg0) == 1) ((V21B7A8 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessVersus_UpdateExit(arg0) == 1) ((V21B7A8 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessVersus_Finish(arg0) == 1) ((V21B7A8 *)arg0)->vf1C(6);
        break;
    }
}

/* Asks for the logos of both teams and the background. */
s32 SuccessVersus_LoadFiles(void *arg0) {
    s32 i;
    S21B8F4 *s = (S21B8F4 *)arg0;
    for (i = 0; i < 2; i++) {
        s->unk160[i] = TeamLogo_GetFile(s->unk1D4[i]);
        FileLoader_Request(Engine_GetFiles(), s->unk160[i]);
        s->unk174[i].unk0 = TeamWordmark_GetFile(s->unk1D4[i]);
        FileLoader_Request(Engine_GetFiles(), s->unk174[i].unk0);
    }
    FileList_Load(((u8 *)lbl_1_rodata_1A448));
    FileList_Load(((u8 (*)[8])lbl_1_rodata_1A458)[s->unk1C5]);
    return 1;
}

#pragma cplusplus reset

extern s32 FileLoader_IsLoaded(void *, void *);
extern void SuccessVersus_Build(void *);
/* Waits for the files and builds the versus screen. */
s32 SuccessVersus_WaitFiles(void *arg0) {
    s32 i;
    S21B8F4 *s = (S21B8F4 *)arg0;
    for (i = 0; i < 2; i++) {
        if (FileLoader_IsLoaded(Engine_GetFiles(), s->unk160[i]) == 0) {
            return 0;
        }
        if (FileLoader_IsLoaded(Engine_GetFiles(), s->unk174[i].unk0) == 0) {
            return 0;
        }
    }
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_1A448)) == 0) {
        return 0;
    }
    if (FileList_IsLoaded(((u8 (*)[8])lbl_1_rodata_1A458)[s->unk1C5]) == 0) {
        return 0;
    }
    SuccessVersus_Build(arg0);
    return 1;
}

#pragma dont_inline reset

/* Moves the parts of the versus screen once before it is used. */
s32 SuccessVersus_UpdateEntry(void) {
    M2C_UNK SuccessVersus_UpdateParts();
    SuccessVersus_UpdateParts();
    return 1;
}

/* Moves the versus screen until it is told to close. */
s32 SuccessVersus_UpdateUse(void *arg0) {
    u8 *p = (u8 *)arg0;

    if (p[0x1B4] != 0) {
        s32 state = *(s32 *)(p + 0x1B8);
        if (state != 1 && state != 2) {
            Fade_CoverWith(0x14, 0, 0, 0);
        }
        return 1;
    }
    SuccessVersus_UpdateParts(arg0);
    return 0;
}

/* Waits for the fade and ends the versus screen. */
s32 SuccessVersus_UpdateExit(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x1B8);

    if (state != 1 && state != 2 && Fade_IsRunning() != 0) {
        return 0;
    }
    SuccessVersus_Finish(arg0);
    return 1;
}

/* Ends the task of the versus screen. */
int SuccessVersus_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

/* Frees what the versus screen made and its files. */
void SuccessVersus_Release(void *arg0) {
    s32 i;
    S21B8F4 *s = (S21B8F4 *)arg0;

    SuccessVersus_DestroyParts(arg0);
    for (i = 0; i < 2; i++) {
        FileLoader_Release(Engine_GetFiles(), s->unk174[i].unk0);
    }
    for (i = 0; i < 2; i++) {
        FileLoader_Release(Engine_GetFiles(), s->unk160[i]);
    }
    FileList_Release(((u8 (*)[8])lbl_1_rodata_1A458)[s->unk1C5]);
    FileList_Release(((u8 *)lbl_1_rodata_1A448));
    gSuccessVersus[0] = NULL;
}


/* Shows the moment of the match: inning, half, outs and bases. */
void SuccessVersus_SetSituation(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(s32 *)(arg0 + 0x1B8) = 2;
    arg0[0x1DC] = arg1;
    arg0[0x1DD] = arg2;
    arg0[0x1DE] = arg3;
    switch (arg4) {
    case 7:
        arg0[0x1DF] = 7;
        break;
    case 6:
        arg0[0x1DF] = 6;
        break;
    case 5:
        arg0[0x1DF] = 5;
        break;
    case 3:
        arg0[0x1DF] = 4;
        break;
    case 4:
        arg0[0x1DF] = 3;
        break;
    case 2:
        arg0[0x1DF] = 2;
        break;
    case 1:
        arg0[0x1DF] = 1;
        break;
    case -1:
        arg0[0x1DF] = -1;
        break;
    default:
        arg0[0x1DF] = 0;
        break;
    }
    *(s32 *)(arg0 + 0x1E0) = arg5;
}

typedef struct Obj21BD70 {
    u8 pad0[0x19A];
    s8 unk19A;
    u8 pad19B[7];
    s16 unk1A2;
    u8 pad1A4;
    s8 unk1A5;
    u8 pad1A6[0xA];
    s8 unk1B0;
    s16 timer;
    u8 pad1B4[4];
    s32 state;
} Obj21BD70;

/* Gives the final score and works out who won. */
void SuccessVersus_SetScore(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x1B8) = 3;
    arg0[0x1CD] = arg1;
    arg0[0x1CE] = arg2;
    if (arg0[0x1C4] == 0) {
        if (arg2 > arg1) {
            arg0[0x1CC] = 0;
        } else if (arg2 < arg1) {
            arg0[0x1CC] = 1;
        } else {
            arg0[0x1CC] = 2;
        }
    } else {
        if (arg1 > arg2) {
            arg0[0x1CC] = 0;
        } else if (arg1 < arg2) {
            arg0[0x1CC] = 1;
        } else {
            arg0[0x1CC] = 2;
        }
    }
}

/* Tells whether the versus screen is still showing what it must; a button hurries it. */
s32 SuccessVersus_IsBusy(Obj21BD70 *arg0) {
    s32 result = 1;

    switch (arg0->state) {
    case 0:
        if (arg0->unk19A >= 2 && arg0->unk1B0 == 0) {
            result = 0;
        }
        break;
    case 1:
        return 0;
    case 2:
        if (arg0->unk1A2 >= 0xFF) {
            result = 0;
            if (arg0->timer == 0x8C) {
                Sound_Post(0x408);
            }
        }
        break;
    case 3:
        if (arg0->unk1A5 >= 2 && arg0->unk1B0 == 0) {
            arg0->timer++;
            if (arg0->timer >= 0xC3) {
                return 0;
            }
            if (arg0->timer >= 0x1E && Input_IsAcceptPressed(0)) {
                arg0->timer = 0xC3;
                Sound_Post(0x409);
            }
        }
        return 1;
    }
    if (result == 0 && arg0->timer < 0x8C) {
        if (Input_IsAcceptPressed(0)) {
            arg0->timer = 0x8C;
            Sound_Post(0x408);
        } else {
            result = 1;
            arg0->timer++;
        }
    }
    return result;
}

/* Asks the versus screen to close. */
void SuccessVersus_Close(u8 *arg0) {
    arg0[0x1B4] = 1;
}

/* Clears the parts of the versus screen. */
void SuccessVersus_Init(u8 *arg0) {
    *(s32 *)(arg0 + 0xF4) = 0;
    *(s32 *)(arg0 + 0xF8) = 0;
    *(s32 *)(arg0 + 0xFC) = 0;
    *(s32 *)(arg0 + 0x168) = 0;
    *(s32 *)(arg0 + 0x100) = 0;
    *(s32 *)(arg0 + 0x104) = 0;
    *(s32 *)(arg0 + 0x108) = 0;
    *(s32 *)(arg0 + 0x10C) = 0;
    *(s32 *)(arg0 + 0x16C) = 0;
    *(s32 *)(arg0 + 0x170) = 0;
    *(s32 *)(arg0 + 0x178) = 0;
    *(s32 *)(arg0 + 0x17C) = 0;
    *(s32 *)(arg0 + 0x180) = 0;
    *(s32 *)(arg0 + 0x188) = 0;
    *(s32 *)(arg0 + 0x110) = 0;
    *(s32 *)(arg0 + 0x114) = 0;
    *(s32 *)(arg0 + 0x118) = 0;
    *(s32 *)(arg0 + 0x11C) = 0;
    *(s32 *)(arg0 + 0x120) = 0;
    *(s32 *)(arg0 + 0x124) = 0;
    *(s32 *)(arg0 + 0x128) = 0;
    *(s32 *)(arg0 + 0x144) = 0;
    *(s32 *)(arg0 + 0x148) = 0;
    *(s32 *)(arg0 + 0x14C) = 0;
    *(s32 *)(arg0 + 0x154) = 0;
    *(s32 *)(arg0 + 0x150) = 0;
    *(s32 *)(arg0 + 0x158) = 0;
    *(s32 *)(arg0 + 0x12C) = 0;
    *(s32 *)(arg0 + 0x130) = 0;
    *(s32 *)(arg0 + 0x134) = 0;
    *(s32 *)(arg0 + 0x138) = 0;
    *(s32 *)(arg0 + 0x13C) = 0;
    *(s32 *)(arg0 + 0x140) = 0;
    *(s32 *)(arg0 + 0x15C) = 0;
    *(s32 *)(arg0 + 0x18C) = 0;
    *(s32 *)(arg0 + 0x190) = 0;
    arg0[0x1B0] = 0;
    *(s16 *)(arg0 + 0x1A2) = 0;
    arg0[0x19A] = 0;
    *(s16 *)(arg0 + 0x1A0) = 0;
    arg0[0x1A5] = 0;
    *(s16 *)(arg0 + 0x1B2) = 0;
}
#pragma cplusplus on
/* Deletes the pictures of the versus screen. */
extern "C" void SuccessVersus_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120, *x124, *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2];
    } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->xF4[0] == 0) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (p->xF4[i] != 0) {
            p->xF4[i]->v10(0);
        }
    }
    ((V *)p)->v2C();
    for (i = 0; i < 2; i++) {
        if (p->x18C[i] != 0) {
            V *o = p->x18C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x18C[i] = 0;
        }
    }
    if (p->x15C != 0) {
        V *o = p->x15C;
        if (o != 0) {
            o->v08(1);
        }
        p->x15C = 0;
    }
    if (p->x140 != 0) {
        V *o = p->x140;
        if (o != 0) {
            o->v08(1);
        }
        p->x140 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->x134[i] != 0) {
            V *o = p->x134[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x134[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x12C[i] != 0) {
            V *o = p->x12C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x12C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x14C[i] != 0) {
            V *o = p->x14C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x14C[i] = 0;
        }
        if (p->x154[i] != 0) {
            V *o = p->x154[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x154[i] = 0;
        }
    }
    if (p->x148 != 0) {
        V *o = p->x148;
        if (o != 0) {
            o->v08(1);
        }
        p->x148 = 0;
    }
    if (p->x144 != 0) {
        V *o = p->x144;
        if (o != 0) {
            o->v08(1);
        }
        p->x144 = 0;
    }
    if (p->x11C != 0) {
        V *o = p->x11C;
        if (o != 0) {
            o->v08(1);
        }
        p->x11C = 0;
    }
    if (p->x120 != 0) {
        V *o = p->x120;
        if (o != 0) {
            o->v08(1);
        }
        p->x120 = 0;
    }
    if (p->x124 != 0) {
        V *o = p->x124;
        if (o != 0) {
            o->v08(1);
        }
        p->x124 = 0;
    }
    if (p->x128 != 0) {
        V *o = p->x128;
        if (o != 0) {
            o->v08(1);
        }
        p->x128 = 0;
    }
    if (p->x114 != 0) {
        V *o = p->x114;
        if (o != 0) {
            o->v08(1);
        }
        p->x114 = 0;
    }
    if (p->x118 != 0) {
        V *o = p->x118;
        if (o != 0) {
            o->v08(1);
        }
        p->x118 = 0;
    }
    if (p->x110 != 0) {
        V *o = p->x110;
        if (o != 0) {
            o->v08(1);
        }
        p->x110 = 0;
    }
    for (i = 0; i < 2; i++) {
        E *e = &p->x16C[i];
        if (e->d != 0) {
            V *o = e->d;
            if (o != 0) {
                o->v08(1);
            }
            e->d = 0;
        }
        if (e->b != 0) {
            V *o = e->b;
            if (o != 0) {
                o->v08(1);
            }
            e->b = 0;
        }
        if (e->a != 0) {
            V *o = e->a;
            if (o != 0) {
                o->v08(1);
            }
            e->a = 0;
        }
    }
    if (p->x108 != 0) {
        V *o = p->x108;
        if (o != 0) {
            o->v08(1);
        }
        p->x108 = 0;
    }
    if (p->x10C != 0) {
        V *o = p->x10C;
        if (o != 0) {
            o->v08(1);
        }
        p->x10C = 0;
    }
    if (p->x100 != 0) {
        V *o = p->x100;
        if (o != 0) {
            o->v08(1);
        }
        p->x100 = 0;
    }
    if (p->x104 != 0) {
        V *o = p->x104;
        if (o != 0) {
            o->v08(1);
        }
        p->x104 = 0;
    }
    if (p->x168 != 0) {
        V *o = p->x168;
        if (o != 0) {
            o->v08(1);
        }
        p->x168 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->xF4[i] != 0) {
            V *o = p->xF4[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xF4[i] = 0;
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on

const s32 lbl_1_rodata_1A448[4] = { 4249, 2030, 0, 0 };
const s32 lbl_1_rodata_1A458[4] = { 4347, 0, 4348, 0 };
void *lbl_1_data_5AC7C[21] = {
    0, 0, (void *)SuccessVersus_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_21B754, (void *)SuccessVersus_Update,
    (void *)SuccessVersus_Release, (void *)SuccessBlinkWindow_SetState, (void *)SuccessBlinkWindow_CreateCursor,
    (void *)fn_1_1EF9B0, (void *)SuccessBlinkWindow_BlinkCursor, (void *)SuccessBlinkWindow_DestroyCursor,
    (void *)SuccessBlinkWindow_StartSlide, (void *)SuccessBlinkWindow_UpdateSlides,
    (void *)SuccessBlinkWindow_InitBlinks, (void *)SuccessBlinkWindow_SetBlinkGroup,
    (void *)SuccessBlinkWindow_StopBlink, (void *)SuccessBlinkWindow_SetBlinkOn,
    (void *)SuccessBlinkWindow_IsBlinkOn, (void *)SuccessBlinkWindow_StartBlink,
    (void *)SuccessBlinkWindow_UpdateBlinks
};
