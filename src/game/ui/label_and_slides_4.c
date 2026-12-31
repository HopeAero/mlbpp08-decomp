/* Functions from 0x001B952C to 0x001BA0E0 of ovl_main. */
#include "common.h"
extern s32 Slide_ReturnsAtEnd(u8 *);
extern void Pane_SetPosXY(void *, f32, f32);
void SlideList_SetPlace(int *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_454D8[];
extern void *Slide_Create(void *);
extern void *lbl_1_data_4550C[];
#pragma cplusplus on
struct V1B975C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset
extern void Math_ClearVec4(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
#pragma cplusplus on
struct B96Node { virtual void vf08(int); };
#pragma cplusplus reset
void SlideList_Clear(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *lbl_1_data_45518[];

extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);


extern void *Task_Start(void *, void *, s32);
extern const f32 lbl_1_rodata_14D1C;
extern const f32 lbl_1_rodata_14D18;
extern void *Math_SetPoint(void *, f32, f32);
#pragma cplusplus on
struct fn_1_1B9E18_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual s32 vf2C();
    char pad[0x1C];
    f32 f20;
    f32 f24;
    s32 f28;
    char pad2[1];
    u8 f2D;
    u8 f2E;
    char pad3[1];
    u8 f30[0x44];
};
#pragma cplusplus reset


#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, void *);

#pragma cplusplus reset


extern "C" void *Memory_NewInHeap(s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset

#pragma dont_inline reset


extern void Memory_Delete(void*);


#pragma cplusplus reset

extern void *SlideList_Destroy(void *arg0, int arg1);
extern void* SlideList_DestroyNode(void* arg0, int arg1);
extern s32 SlideList_GetNextNode(void *arg0);
extern s32 SlideList_GetNodeEntry(s32 arg0);
extern int SlideList_GetPreviousNode(int* arg0);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset


#pragma fp_contract off
#pragma fp_contract reset


#pragma cplusplus reset


#pragma auto_inline off
#pragma auto_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma dont_inline off
#pragma dont_inline reset


#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma peephole reset


#pragma peephole reset


#pragma dont_inline reset

#pragma cplusplus on


struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off
#pragma dont_inline reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma dont_inline reset


extern void **SlideList_CreateNodeBase(void **);
extern void *SlideList_InitEntry(u8 *);


#pragma optimize_for_size reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
/* Sets up a slide: a mover that takes several drawings from one place to another in some frames. */
extern "C" void *Slide_Create(void *arg0);
#pragma dont_inline reset
#pragma cplusplus reset


/* Starts the plain part of an entry of the list. */
void **SlideList_CreateNodeBase(void **arg0) {
    extern s32 lbl_1_data_45530[];
    *arg0 = ((unsigned char *)lbl_1_data_45530);
    return arg0;
}

#pragma dont_inline on
/* Clears the remembered place of an entry. */
void *SlideList_InitEntry(u8 *arg0) {
    Math_ClearVec4(arg0 + 0x10);
    return arg0;
}
#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
extern void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
extern void Math_CopyPoint(void *, void *);
extern void *lbl_1_data_45518[];
extern void *SlideList_DestroyNodeBase(void*, int);
void *SlideList_CopyEntry(void *, void *);
extern void SlideList_FreeNode(void*);
#pragma dont_inline on
/* Destroys one entry of the list. */
void* SlideList_DestroyNode(void* arg0, int arg1) {
 if (arg0 != 0) { SlideList_DestroyNodeBase(arg0, 0); if (arg1 > 0) SlideList_FreeNode(arg0); } return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_4550C[];
/* Gives back the memory of an entry. */
void SlideList_FreeNode(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
/* Destroys the list of drawings of a slide. */
void *SlideList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_4550C);
        SlideList_Clear(arg0);
        *(int *)((char *)arg0 + 0x14) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SlideList_DestroyNode((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SlideList_Clear(void *);
void SlideList_RemoveLast(void *);
void SlideList_GetEnd(void *, void *);
void SlideList_GetFirst(void *, void *);
/* Takes all the drawings out of the list. */
void SlideList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SlideList_GetEnd)(&end, arg0), (SlideList_GetFirst)(&begin, arg0), SlideList_IsOtherPlace(&begin, &end))
        SlideList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last drawing out of the list. */
extern "C" void SlideList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 0x10;
    u8 *node = (u8 *)list[5];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[5] = *(s32 *)(list[5] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((B96Node *)node)->vf08(1);
        }
    }
    list[0x10]--;
}

/* Gives the place of the first drawing of the list. */
void SlideList_GetFirst(void *arg0, void *arg1) { SlideList_SetPlace((int *)arg0, *(int *)((char *)arg1 + 0x18)); }

#pragma cplusplus reset
#pragma dont_inline on
/* Sets the place an iterator points to. */
void SlideList_SetPlace(int* arg0, int arg1) { *arg0 = arg1; }
#pragma dont_inline reset


/* Gives the place after the last drawing of the list. */
void SlideList_GetEnd(void *arg0, void *arg1) { SlideList_SetPlace((int *)arg0, (int)((char *)arg1 + 0x10)); }
#pragma dont_inline reset

/* Tells whether two places of the list are different. */
int SlideList_IsOtherPlace(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SlideList_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
/* Frees a slide. */
extern "C" void *Slide_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_454D8;
        ((V1B975C *)arg0)->vf28();
        SlideList_Destroy((char *)arg0 + 0x30, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Makes a slide in new memory. */
void Slide_New(void) {
    void *p = Memory_NewInHeap(0x80, 1);
    if (p != 0) {
        Slide_Create(p);
    }
}

void *Pane_GetPos(void *);
void Math_CopyVec4_F118(void *, void *);
void *SlideList_GetEntry(void *);
void *SlideList_MoveNext(void *);
void *SlideList_InitEntry(u8 *);
void SlideList_Add();
#pragma cplusplus on
struct V1B9804 { virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, void *); };
struct V1B9928 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
struct V1B99C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
struct V1B99DC { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Starts a slide with the distance given as a pair of numbers. */
extern "C" void Slide_StartTo(V1B9804 *arg0, f32 *arg1, void *arg2) {
    arg0->vf10(arg1[0], arg1[1], arg2);
}


/* Starts moving the drawings a distance in some frames, if they are not moving already. */
extern "C" void Slide_Start(fn_1_1B9E18_cls *arg0, u32 arg1, f32 arg2, f32 arg3) {
    f32 v[3] __attribute__((aligned(16)));
    if (arg0->vf2C() == 0) {
        arg0->f2E = 1;
        Math_CopyVec4_F118((u8 *)arg0 + 0x10, Math_SetPoint(v, arg2, arg3));
        arg0->f20 = 0.0f;
        arg0->f24 = arg1 != 0 ? 1.0f / (f32)arg1 : 1.0f;
        arg0->f28 = arg1 + 1;
    }
}

#pragma dont_inline on
/* Finishes the slide before and takes the present place of each drawing as the new start. */
extern "C" void Slide_TakePlaces(u8 *arg0) {
    int it;
    int end;
    ((V1B9928 *)arg0)->vf10();
    for (SlideList_GetFirst(&it, arg0 + 0x30); SlideList_GetEnd(&end, arg0 + 0x30), SlideList_IsOtherPlace(&it, &end); SlideList_MoveNext(&it)) {
        void *v = Pane_GetPos(*(void **)SlideList_GetEntry(&it));
        Math_CopyVec4_F118((u8 *)SlideList_GetEntry(&it) + 0x10, v);
    }
}
#pragma dont_inline reset

/* Gives the entry at a place of the list. */
extern "C" void *SlideList_GetEntry(void *arg0) {
    return (*(V1B99C8 **)arg0)->vf14();
}

/* Moves to the next place of the list. */
extern "C" void *SlideList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(V1B99DC **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

/* Adds a drawing to the ones a slide moves. */
void Slide_AddDrawing(void *arg0, void *arg1) {
    if (arg1 != 0) {
        u8 buf[0x20] __attribute__((aligned(16)));
        SlideList_InitEntry(buf);
        *(void **)buf = arg1;
        Math_CopyVec4_F118(buf + 0x10, Pane_GetPos(arg1));
        SlideList_Add((u8 *)arg0 + 0x30, buf);
    }
}

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;
void *SlideList_CreateNode(void **, E1B9A98);

/* Adds an entry at the end of the list. */
void SlideList_Add(void *arg0, const E1B9A98 *arg1) {
    void **p = (void **)Memory_NewInHeap(0x30, 1);
    if (p != 0) {
        p = (void **)SlideList_CreateNode(p, *arg1);
    }
    p[1] = *(void **)((u8 *)arg0 + 0x14);
    p[2] = (u8 *)arg0 + 0x10;
    *(void ***)((u8 *)(*(void ***)((u8 *)arg0 + 0x14)) + 8) = p;
    *(void ***)((u8 *)arg0 + 0x14) = p;
    *(s32 *)((u8 *)arg0 + 0x40) += 1;
}

#pragma dont_inline on
/* Creates one entry of the list. */
void *SlideList_CreateNode(void **arg0, E1B9A98 arg1) {
    SlideList_CreateNodeBase(arg0);
    *arg0 = ((u8 *)lbl_1_data_45518);
    SlideList_CopyEntry((char *)arg0 + 0x10, &arg1);
    arg0[2] = arg0;
    arg0[1] = arg0;
    return arg0;
}
#pragma dont_inline reset
/* Copies a drawing and its place into an entry. */
void *SlideList_CopyEntry(void *arg0, void *arg1) {
    *(s32 *)arg0 = *(s32 *)arg1;
    Math_CopyPoint((char *)arg0 + 0x10, (char *)arg1 + 0x10);
    return arg0;
}
#pragma dont_inline on
#pragma cplusplus on
struct P1B9BFC {
    virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual s32 v2C() = 0;
    u8 pad4[0xC]; f32 v[4]; f32 f20; f32 f24; s32 f28; u8 f2C; u8 f2D; u8 f2E; u8 pad2F; u8 f30[0x20];
};
extern "C" void *Math_MixPoint(void *, void *, void *, f32);
extern "C" void *Vec_Add(void *, void *, void *);
/* Moves the drawings one step; at the end stops, or goes back if it has to. */
extern "C" s32 Slide_Update(P1B9BFC *p) {
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
    int it, it2, end, end2;
    V4 step, pos, v2, tmp;
    if (!p->v2C()) {
        return 1;
    }
    p->f20 = p->f20 + p->f24;
    if (1.0f < p->f20) {
        p->f20 = 1.0f;
    }
    p->f28--;
    Math_ClearVec4(&step);
    Math_ClearVec4(&pos);
    Math_MixPoint(&step, Math_SetPoint(&v2, 0.0f, 0.0f), p->v, p->f20);
    for (SlideList_GetFirst(&it, p->f30); SlideList_GetEnd(&end, p->f30), SlideList_IsOtherPlace(&it, &end); SlideList_MoveNext(&it)) {
        if (*(void **)SlideList_GetEntry(&it) != 0) {
            Vec_Add(&tmp, (u8 *)SlideList_GetEntry(&it) + 0x10, &step);
            Math_CopyVec4_F118(&pos, &tmp);
            Pane_SetPosXY(*(void **)SlideList_GetEntry(&it), pos.v[0], pos.v[1]);
        }
    }
    if (p->f28 <= 0) {
        if (Slide_ReturnsAtEnd((u8 *)p)) {
            p->v20();
        } else {
            p->f2E = 0;
            if (p->f2C) {
                SlideList_Clear(p->f30);
            } else {
                for (SlideList_GetFirst(&it2, p->f30); SlideList_GetEnd(&end2, p->f30), SlideList_IsOtherPlace(&it2, &end2); SlideList_MoveNext(&it2)) {
                    void *q = Pane_GetPos(*(void **)SlideList_GetEntry(&it2));
                    Math_CopyVec4_F118((u8 *)SlideList_GetEntry(&it2) + 0x10, q);
                }
            }
        }
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma dont_inline reset


/* Tells whether the drawings go back to the start when the slide ends. */
s32 Slide_ReturnsAtEnd(u8 *arg0) {
    return arg0[0x2D];
}

#pragma cplusplus on
/* Makes a slide end at once. */
extern "C" void Slide_Finish(fn_1_1B9E18_cls *arg0) {
    if (arg0->vf2C()) {
        f32 v = 1.0f;
        arg0->f20 = v;
        arg0->f24 = v;
        arg0->f28 = 0;
    }
}

#pragma dont_inline on
/* Stops the slide and puts the drawings where they were. */
extern "C" void Slide_Return(fn_1_1B9E18_cls *arg0) {
    int it;
    int end;
    if (arg0->vf2C()) {
        for (SlideList_GetFirst(&it, arg0->f30); SlideList_GetEnd(&end, arg0->f30), SlideList_IsOtherPlace(&it, &end); SlideList_MoveNext(&it)) {
            if (*(void **)SlideList_GetEntry(&it) != 0) {
                f32 *p = (f32 *)SlideList_GetEntry(&it);
                f32 a = ((f32 *)SlideList_GetEntry(&it))[4];
                Pane_SetPosXY(*(void **)SlideList_GetEntry(&it), a, p[5]);
            }
        }
        arg0->f2E = 0;
        if (*((u8 *)arg0 + 0x2C) != 0) {
            SlideList_Clear(arg0->f30);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Stops the slide and forgets its drawings. */
void Slide_Clear(u8 *arg0) {
    arg0[0x2E] = 0;
    SlideList_Clear(arg0 + 0x30);
}

#pragma cplusplus on
/* Tells whether the drawings have already gone the whole way. */
extern "C" s32 Slide_HasArrived(fn_1_1B9E18_cls *arg0) {
    if (arg0->vf2C() && arg0->f20 >= 1.0f) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma dont_inline reset
/* Gives the entry before another. */
int SlideList_GetPreviousNode(int* arg0) { return arg0[1]; }

/* Gives the entry after another. */
s32 SlideList_GetNextNode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives what an entry of the list keeps. */
s32 SlideList_GetNodeEntry(s32 arg0) {
    return arg0 + 0x10;
}

/* Destroys the plain part of an entry of the list. */
void *SlideList_DestroyNodeBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *Memory_NewInHeap(s32, s32);
extern void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
extern void Math_CopyPoint(void *, void *);
extern void *lbl_1_data_45518[];
#pragma use_lmw_stmw on
/* Makes a scroll bar and puts it on a screen. */
void *ScrollBar_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8) {
    void *p = Memory_NewInHeap(0x8c, 1);
    if (p != 0) {
        p = ScrollBar_Create(p, arg8, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma use_lmw_stmw off

extern void *lbl_1_data_4550C[3];
extern void *lbl_1_data_45518[6];
#pragma explicit_zero_data on
s32 lbl_1_data_45530[6] = { 0 };
#pragma explicit_zero_data reset
