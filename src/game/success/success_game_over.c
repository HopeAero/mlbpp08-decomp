/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void UpdateTask_Create(void *);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void *Slide_Create(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
typedef struct E14D28 { s32 w[12]; } E14D28;
extern E14D28 lbl_1_rodata_14D28[];
#pragma cplusplus on
struct CObj1BA8B4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1BB438 { virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, u32, f32); virtual void vf14(); virtual void vf18(void *x = 0); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset
#pragma cplusplus on
struct E1BB438 { void *a; u8 pad4; u8 flag; u8 pad6[2]; };
struct O1BB438 { u8 pad0[4]; E1BB438 e[6]; u8 pad34[12]; V1BB438 sub; };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_14DD0[2];
extern u32 __cvt_fp2unsigned(f32);
extern u32 FileData_LoadPalette(int, u32);
extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot();
extern void TableSlide_SetPart(void *, s32, s32);

extern const s32 lbl_1_rodata_14DD8[];
extern void *Engine_GetFiles(void);
extern void Screen_SetState(void *, int);
extern void FileLoader_RequestList(void *, void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void LooksEditor_Destroy(void *, int);
extern void LooksEditor_Build(void *);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void Pane_Create(void *);
extern void *lbl_1_data_45578[];
extern void LooksEditor_Create(void*);


extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern s32 gSuccessGameOver[2];
void *SuccessGameOver_Create(void *arg0, void *arg1);
#pragma cplusplus on
struct fn_1_1BB2E8_sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32, f32, f32);
    virtual void vf14();
    virtual void vf18(s32);
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
};
struct fn_1_1BB2E8_cls {
    char pad[0x40];
    fn_1_1BB2E8_sub sub;
};
#pragma cplusplus reset

void fn_1_14348(void *);
void Screen_AttachNode(void *, s32);
extern void Screen_SetState(void *, int);
extern void *TableSlide_Destroy(void *, s32);
extern void *TableSlide_Create(void *);
extern void *lbl_1_data_45568[];
extern void TableSlide_InitPart(void *);
extern void Slide_SetForgetsAtEnd(void *, u8);
extern void TableSlide_SetFixedAcross(u8 *, int, u8);
extern void TableSlide_SetFixedDown(u8 *, int, u8);


void Screen_AttachNode(void *, s32);


extern void Picture_Create(void *);
extern void TableSlide_SetPart(void *, s32, s32);


#pragma dont_inline on


#pragma cplusplus on


extern "C" void *Memory_NewInHeap(s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset

#pragma dont_inline reset
extern void Pane_SetRoot();


extern void UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);


#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset


#pragma cplusplus reset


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


extern "C" s32 FileData_LoadTexture();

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


#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
extern void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Memory_Delete(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
extern void *ScrollBar_Create(void *, f32, void *, void *, void *, void *, void *, void *, void *);
extern void *lbl_1_data_45548[];
void ScrollBar_Build(void *arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

typedef struct { s32 x, y, w, h; } BarRect14D28;
/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */
static const BarRect14D28 barRects14D28[2][3] = {
    { { 114, 0, 14, 20 }, { 114, 20, 14, 2 }, { 114, 22, 14, 20 } },
    { { 0, 50, 20, 14 }, { 20, 50, 2, 14 }, { 22, 50, 20, 14 } },
};
static const BarRect14D28 lbl_1_rodata_14D88[2] = {
    { 124, 42, 4, 10 },
    { 42, 50, 10, 4 },
};
const s32 arrowKinds14DA8[2][2] = { { 4, 5 }, { 2, 3 } };
/* Sets up a scroll bar: how many rows, how many are seen, its length and direction. */
void *ScrollBar_Create(void *arg0, f32 k, void *font, void *n, void *page, void *cur, void *size, void *vert, void *stop) {
    typedef struct {
        void *vtbl; u8 a[0x34]; s32 font, n, page, cur, h, vert, stop; f32 pos, k, spd; u8 active;
        void *w, *tex, *pal[2], *bar, *knob, *barw, *knobw, *arrow[2];
    } S;
    S *p = (S *)arg0;
    s32 dir = (s32)vert;
    s32 len = (s32)size;
    f32 t;
    s32 i;
    s32 m;
    UpdateTask_Create(arg0);
    p->vtbl = ((u8 *)lbl_1_data_45548);
    p->font = (s32)font;
    p->n = (s32)n;
    p->page = (s32)page;
    p->cur = (s32)cur;
    p->h = 0;
    p->vert = dir;
    p->stop = (s32)stop;
    p->pos = 0.0f;
    p->k = k;
    p->spd = 0.0f;
    p->active = 1;
    p->w = 0;
    p->tex = 0;
    p->bar = 0;
    p->knob = 0;
    p->barw = 0;
    p->knobw = 0;
    p->pal[0] = 0;
    p->pal[1] = 0;
    if (dir == 0) {
        p->h = len - (lbl_1_rodata_14D28[dir].w[3] + lbl_1_rodata_14D28[dir].w[11]);
    } else {
        p->h = len - (lbl_1_rodata_14D28[dir].w[2] + lbl_1_rodata_14D28[dir].w[10]);
    }
    i = p->cur;
    if (p->n == 0) {
        t = 0.0f;
    } else {
        m = p->page - 1;
        if (i <= m) {
            t = 0.0f;
        } else {
            t = (f32)(i - m) * ((f32)p->h / (f32)p->n);
        }
    }
    p->pos = t;
    p->arrow[0] = 0;
    p->arrow[1] = 0;
    ScrollBar_Build(arg0);
    return arg0;
}
#pragma use_lmw_stmw reset

extern void *lbl_1_data_45548[];
#pragma cplusplus on
/* Frees a scroll bar. */
extern "C" void *ScrollBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_45548);
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x74) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x74);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x74) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x78) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x78);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x78) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x64) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x64);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x64) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x7C) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x7C);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x7C) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x80) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x80);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x80) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)((u32)arg0 + off) + 0x84) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)((u32)arg0 + off) + 0x84);
                *(VObjDel44E4D4 **)((u8 *)((u32)arg0 + i * 4) + 0x84) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
void ScrollBar_Update(void *arg0);
/* Moves the grip of the bar towards its place. */
void ScrollBar_Update(void *arg0) {
    void Pane_AddY(void *, f32);
    void Pane_AddX(void *, f32);
    f32 Pane_SetY(void *);
    f32 Pane_SetX(void *);
    s32 Pane_GetX();
    s32 Pane_GetY();
    typedef struct { u8 a[0x3C]; s32 n, page, cur, h, vert, stop; f32 pos, k, spd; u8 active; u8 b[0x1F]; void *w; } S;
    S *p = (S *)arg0;
    f32 t;
    f32 d;
    if (p->active == 0) {
        return;
    }
    if (p->spd > 0.0f) {
        if (p->vert == 0) {
            Pane_AddY(p->w, p->spd);
        } else {
            Pane_AddX(p->w, p->spd);
        }
        d = p->vert == 0 ? ((f32 (*)(void *))Pane_GetY)(p->w) : ((f32 (*)(void *))Pane_GetX)(p->w);
        if (d >= p->pos) {
            p->spd = 0.0f;
            t = p->pos;
            if (p->vert == 0) {
                ((s32 (*)(void *, f32))Pane_SetY)(p->w, t);
            } else {
                ((s32 (*)(void *, f32))Pane_SetX)(p->w, t);
            }
        }
    } else if (p->spd < 0.0f) {
        if (p->vert == 0) {
            Pane_AddY(p->w, p->spd);
        } else {
            Pane_AddX(p->w, p->spd);
        }
        d = p->vert == 0 ? ((f32 (*)(void *))Pane_GetY)(p->w) : ((f32 (*)(void *))Pane_GetX)(p->w);
        if (d <= p->pos) {
            p->spd = 0.0f;
            t = p->pos;
            if (p->vert == 0) {
                ((s32 (*)(void *, f32))Pane_SetY)(p->w, t);
            } else {
                ((s32 (*)(void *, f32))Pane_SetX)(p->w, t);
            }
        }
    }
}

s32 ScrollBar_Resize(void *, s32);
void fn_1_1BA590(void) {}

/* Tells a scroll bar how many rows the list has. */
s32 ScrollBar_SetCount(void *arg0, s32 arg1) {
    if (arg1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        return ScrollBar_Resize(arg0, M2C_FIELD(arg0, s32 *, 0x4C));
    }
}


/* Sets how many rows are seen at the same time. */
s32 ScrollBar_SetPageRows(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = arg1;
        return ScrollBar_Resize(arg0, M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

/* Moves the handle of a scroll bar to the entry being shown, at once or sliding. */
void ScrollBar_SetPosition(void *arg0, s32 i, s32 fl) {
    f32 Pane_SetY(void *);
    f32 Pane_SetX(void *);
    s32 Pane_GetX();
    s32 Pane_GetY();
    typedef struct { u8 a[0x3C]; s32 n, page, cur, h, vert, stop; f32 pos, k, spd; u8 b[0x20]; void *w; } S;
    S *p = (S *)arg0;
    f32 t;
    f32 d;
    s32 m;
    if (i < 0 || i >= p->n) {
        return;
    }
    if (p->n == 0) {
        t = 0.0f;
    } else {
        m = p->page - 1;
        if (i <= m) {
            t = 0.0f;
        } else {
            t = (f32)(i - m) * ((f32)p->h / (f32)p->n);
        }
    }
    p->pos = t;
    if (fl != 0) {
        d = p->vert == 0 ? ((f32 (*)(void *))Pane_GetY)(p->w) : ((f32 (*)(void *))Pane_GetX)(p->w);
        d = p->pos - d;
    } else {
        d = p->vert == 0 ? ((f32 (*)(void *))Pane_GetY)(p->w) : ((f32 (*)(void *))Pane_GetX)(p->w);
        d = p->k * (p->pos - d);
    }
    if ((p->cur <= 0 && i >= p->n - 1) || (p->cur >= p->n - 1 && i <= 0)) {
        if (p->stop == 0) {
            p->spd = 0.0f;
            t = p->pos;
            if (p->vert == 0) {
                ((s32 (*)())Pane_SetY)(p->w, t);
            } else {
                ((s32 (*)())Pane_SetX)(p->w, t);
            }
        } else {
            p->spd = d;
        }
    } else if (0.0f == p->spd) {
        p->spd = d;
    } else if ((p->spd > 0.0f && d < 0.0f) || (p->spd > 0.0f && d < 0.0f)) {
        p->spd *= -1.0f;
    }
    p->cur = i;
}

/* Sets how long the bar is. */
void ScrollBar_SetLength(u8 *arg0, s32 arg1) {
    if (arg1 <= 0) {
        return;
    }
    if (*(s32 *)(arg0 + 0x4C) == 0) {
        s32 i = *(s32 *)(arg0 + 0x4C);
        *(s32 *)(arg0 + 0x48) = arg1 - (lbl_1_rodata_14D28[i].w[3] + lbl_1_rodata_14D28[i].w[11]);
    } else {
        s32 i = *(s32 *)(arg0 + 0x4C);
        *(s32 *)(arg0 + 0x48) = arg1 - (lbl_1_rodata_14D28[i].w[2] + lbl_1_rodata_14D28[i].w[10]);
    }
    if (*(s32 *)(arg0 + 0x48) <= 0) {
        *(s32 *)(arg0 + 0x48) = 1;
    }
    ScrollBar_Resize(arg0, *(s32 *)(arg0 + 0x4C));
}

extern void ButtonIcon_SetFrame(void *, s32);
extern void ButtonIcon_SetGrey(void *);
extern void Player_CreateCopy(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
extern void Surf_SetQuadRect(void *, s32, s16, s16, s16, s16);


f32 Pane_SetX(void *);
/* Puts the bar at a place across the screen. */
f32 ScrollBar_SetPosX(void *arg0) {
    return Pane_SetX(M2C_FIELD(arg0, void **, 0x64));
}

f32 Pane_SetY(void *);
/* Puts the bar at a height of the screen. */
f32 ScrollBar_SetPosY(void *arg0) {
    return Pane_SetY(M2C_FIELD(arg0, void **, 0x64));
}

/* Puts the bar at a place of the screen. */
void ScrollBar_SetPos(void *arg0, f32 arg1, f32 arg2) {
    ((void (*)(void *, f32))Pane_SetX)(M2C_FIELD(arg0, void **, 0x64), arg1);
    ((void (*)(void *, f32))Pane_SetY)(M2C_FIELD(arg0, void **, 0x64), arg2);
}

#pragma cplusplus on
/* Shows or hides the bar. */
extern "C" void ScrollBar_Show(u8 *arg0) {
    (*(CObj1BA8B4 **)(arg0 + 0x64))->vf10();
}
#pragma cplusplus reset

/* Turns the two arrow buttons of the bar on or off. */
void ScrollBar_EnableArrows(u8 *arg0, s32 arg1) {
    u8 *p = *(u8 **)(arg0 + 0x84);
    if (arg1 != 0) {
        p[0x1EC] = 0;
        ButtonIcon_SetFrame(p, 0);
    } else {
        p[0x1EC] = 1;
    }
    p = *(u8 **)(arg0 + 0x88);
    if (arg1 != 0) {
        p[0x1EC] = 0;
        ButtonIcon_SetFrame(p, 0);
    } else {
        p[0x1EC] = 1;
    }
}

/* Creates the bar, the grip and the two arrows. */
void ScrollBar_Build(void *arg0) {
    s32 FileData_LoadTexture();
    typedef struct { u8 a[0x38]; s32 font; u8 b[0x10]; s32 dir; u8 c[0x14]; s32 page; s32 tex; s32 pal[2]; u8 *bar; u8 *knob; s32 barw; s32 knobw; s32 arrow[2]; } S;
    s32 i;
    S *p = (S *)arg0;
    void *o;
    o = (void *)Memory_NewInHeap(0xE0, 1);
    if (o != 0) {
        o = ((void *(*)(void *))Pane_Create)(o);
    }
    p->page = (s32)o;
    Screen_AttachNode(o, p->font);
    Pane_SetRoot(p->page, 0);
    p->tex = (s32)((s32 (*)())FileData_LoadTexture)(0x1F, 0x400893E0);
    p->pal[0] = (s32)FileData_LoadPalette(0x1F, 0x4008B620);
    p->pal[1] = (s32)FileData_LoadPalette(0x1F, 0x4008BA60);
    p->bar = (u8 *)Surf_Create(1, &p->tex, 2, p->pal, 3);
    Surf_SetAllUv(p->bar, 0, 0, 1, 1);
    Surf_SetAllTextures(p->bar, 0);
    Surf_SetAllPalettes(p->bar, 0);
    o = (void *)Memory_NewInHeap(0x100, 1);
    if (o != 0) {
        o = ((void *(*)(void *))Picture_Create)(o);
    }
    p->barw = (s32)o;
    Screen_AttachNode(o, p->page);
    Pane_SetRoot(p->barw, 0);
    ((s32 (*)())Picture_SetData)(p->barw, p->bar + 0x1C);
    p->knob = (u8 *)Surf_Create(1, &p->tex, 2, p->pal, 1);
    Surf_SetQuadUv(p->knob, 0, 0, 0, 1, 1);
    (*(u8 **)(p->knob + 0x18))[0x18] = 0;
    (*(u8 **)(p->knob + 0x18))[0x19] = 0;
    o = (void *)Memory_NewInHeap(0x100, 1);
    if (o != 0) {
        o = ((void *(*)(void *))Picture_Create)(o);
    }
    p->knobw = (s32)o;
    Screen_AttachNode(o, p->page);
    Pane_SetRoot(p->knobw, 0);
    ((s32 (*)())Picture_SetData)(p->knobw, p->knob + 0x1C);
    for (i = 0; i < 2; i++) {
        p->arrow[i] = (s32)Screen_CreateButtonIcon(p->page, arrowKinds14DA8[p->dir][i]);
        Pane_SetRoot(p->arrow[i], 0);
    }
    ScrollBar_Resize(p, p->dir);
}

#pragma opt_propagation off
/* Draws the bar again for its length and gives the grip the size it needs. */
s32 ScrollBar_Resize(void *arg0, s32 dir) {
    typedef struct {
        u8 a[0x3C];
        s32 count, page, cur, length, dir, stop;
        f32 pos, k, speed;
        u8 visible;
        u8 b[0x13];
        u8 *bar;
        u8 *knob;
        s32 barWindow;
        void *knobWindow;
        u8 *arrow[2];
    } S;
    S *p = (S *)arg0;
    s16 *xy;
    u8 *arrow;
    f32 ratio;
    s16 top;
    s16 right;
    s16 left;
    s32 i;
    s16 bottom;

    p->visible = p->count > p->page;
    for (i = 0; i < 3; i++) {
        s16 x = barRects14D28[dir][i].x;
        s16 y = barRects14D28[dir][i].y;
        Surf_SetQuadUv(p->bar, i, x, y, x + barRects14D28[dir][i].w, y + barRects14D28[dir][i].h);
    }
    if (dir == 0) {
        s16 width;
        s16 end;
        top = barRects14D28[dir][0].h;
        Surf_SetQuadRect(p->bar, 0, 0, 0, barRects14D28[dir][0].w, top);
        width = barRects14D28[dir][1].w;
        bottom = top + p->length;
        if (bottom <= 0) {
            bottom = 1;
        }
        Surf_SetQuadRect(p->bar, 1, 0, top, width, bottom);
        end = bottom + barRects14D28[dir][2].h;
        Surf_SetQuadRect(p->bar, 2, 0, bottom, barRects14D28[dir][2].w, end);
    } else if (dir == 1) {
        s16 height;
        left = barRects14D28[dir][0].w;
        Surf_SetQuadRect(p->bar, 0, 0, 0, left, barRects14D28[dir][0].h);
        right = left + p->length;
        height = barRects14D28[dir][1].h;
        if (right <= 0) {
            right = 1;
        }
        Surf_SetQuadRect(p->bar, 1, left, 0, right, height);
        Surf_SetQuadRect(p->bar, 2, right, 0, right + barRects14D28[dir][2].w, barRects14D28[dir][2].h);
    }

    {
        s16 x = lbl_1_rodata_14D88[dir].x;
        s16 y = lbl_1_rodata_14D88[dir].y;
        s32 w = lbl_1_rodata_14D88[dir].w;
        s32 h = lbl_1_rodata_14D88[dir].h;
        Surf_SetQuadUv(p->knob, 0, x, y, x + w, y + h);
    }
    if (p->visible != 0) {
        ratio = (f32)p->page / (f32)p->count;
    } else {
        ratio = 1.0f;
    }
    if (ratio < 0.0f) {
        ratio = 1.0f;
    }
    if (dir == 0) {
        s16 y0 = barRects14D28[dir][0].h;
        s16 x1 = lbl_1_rodata_14D88[dir].w + 5;
        s16 y1 = y0 + (s32)((f32)p->length * ratio);
        if (y1 - y0 <= 3) {
            y1 = barRects14D28[dir][0].h + 3;
        }
        Surf_SetQuadRect(p->knob, 0, 5, y0, x1, y1);
        ((void (*)(void *, f32))Pane_SetX)(p->knobWindow, 0.0f);
        ((void (*)(void *, f32))Pane_SetY)(p->knobWindow, p->visible != 0 ? p->pos : 0.0f);
    } else if (dir == 1) {
        s16 x0 = barRects14D28[dir][0].w;
        s16 x1 = x0 + (s32)((f32)p->length * ratio);
        s16 y1 = lbl_1_rodata_14D88[dir].h + 5;
        if (x1 - x0 <= 3) {
            x1 = barRects14D28[dir][0].w + 3;
        }
        Surf_SetQuadRect(p->knob, 0, x0, 5, x1, y1);
        ((void (*)(void *, f32))Pane_SetX)(p->knobWindow, p->visible != 0 ? p->pos : 0.0f);
        ((void (*)(void *, f32))Pane_SetY)(p->knobWindow, 0.0f);
    }

    if (dir == 0) {
        xy = Layout_GetPlace(0x1F, 0x4008890C);
        ((void (*)(void *, f32))Pane_SetX)(p->arrow[0], (f32)xy[0]);
        ((void (*)(void *, f32))Pane_SetY)(p->arrow[0], (f32)xy[1]);
        xy = Layout_GetPlace(0x1F, 0x40088910);
        ((void (*)(void *, f32))Pane_SetX)(p->arrow[1], (f32)xy[0]);
        ((void (*)(void *, f32))Pane_SetY)(p->arrow[1], (f32)(*(s16 *)(*(u8 **)(p->bar + 0x18) + 0x26) + 4));
    } else if (dir == 1) {
        xy = Layout_GetPlace(0x1F, 0x40088900);
        ((void (*)(void *, f32))Pane_SetX)(p->arrow[0], (f32)xy[0]);
        ((void (*)(void *, f32))Pane_SetY)(p->arrow[0], (f32)xy[1]);
        xy = Layout_GetPlace(0x1F, 0x40088904);
        ((void (*)(void *, f32))Pane_SetX)(p->arrow[1], (f32)(*(s16 *)(*(u8 **)(p->bar + 0x18) + 0x24) + 4));
        ((void (*)(void *, f32))Pane_SetY)(p->arrow[1], (f32)xy[1]);
    }

    p->speed = 0.0f;
    Surf_SetAllPalettes(p->bar, p->visible == 0);
    (*(u8 **)(p->knob + 0x18))[0x19] = p->visible == 0;
    arrow = p->arrow[0];
    if (p->visible == 0) {
        arrow[0x1EC] = 0;
        ButtonIcon_SetGrey(arrow);
    } else {
        arrow[0x1EC] = 1;
        ButtonIcon_SetFrame(arrow, 0);
    }
    arrow = p->arrow[1];
    if (p->visible == 0) {
        arrow[0x1EC] = 0;
        ButtonIcon_SetGrey(arrow);
    } else {
        arrow[0x1EC] = 1;
        ButtonIcon_SetFrame(arrow, 0);
    }
}
#pragma opt_propagation reset
/* Sets up the movement of a big table with fixed headings: six parts, each with what it follows. */
void *TableSlide_Create(void *a) {
    u8 *p;
    u8 *arg0 = a;
    p = arg0 + 4;
    *(void **)arg0 = ((u8 *)lbl_1_data_45568);
    do {
        TableSlide_InitPart(p);
        p += 8;
    } while (p < arg0 + 0x34);
    Slide_Create(arg0 + 0x40);
    TableSlide_SetFixedAcross(arg0, 0, 1);
    TableSlide_SetFixedDown(arg0, 0, 1);
    TableSlide_SetFixedAcross(arg0, 1, 1);
    TableSlide_SetFixedDown(arg0, 1, 0);
    TableSlide_SetFixedAcross(arg0, 2, 1);
    TableSlide_SetFixedDown(arg0, 2, 1);
    TableSlide_SetFixedAcross(arg0, 3, 0);
    TableSlide_SetFixedDown(arg0, 3, 1);
    TableSlide_SetFixedAcross(arg0, 4, 0);
    TableSlide_SetFixedDown(arg0, 4, 0);
    TableSlide_SetFixedAcross(arg0, 5, 0);
    TableSlide_SetFixedDown(arg0, 5, 1);
    Slide_SetForgetsAtEnd(arg0 + 0x40, 1);
    return arg0;
}


/* Leaves one part of the table empty. */
void TableSlide_InitPart(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 5) = 0;
}

void *Slide_Destroy(void *, s32);
void Memory_Delete(void *);
/* Sets whether the slide forgets its drawings when it ends. */
void Slide_SetForgetsAtEnd(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x2C) = arg1;
}

/* Frees the movement of a table. */
void *TableSlide_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Slide_Destroy((char *)arg0 + 0x40, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Gives the drawing of one of the six parts of the table. */
void TableSlide_SetPart(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((char *)arg0 + arg2 * 8, s32 *, 4) = arg1;
}

#pragma cplusplus on
/* Moves the table one step and tells if it is still moving. */
extern "C" void TableSlide_Update(fn_1_1BB2E8_cls *arg0) {
    if (arg0->sub.vf1C()) {
        arg0->sub.vf28();
    }
    arg0->sub.vf2C();
}

/* Moves the table sideways, without the parts that stay. */
extern "C" void TableSlide_ScrollAcross(fn_1_1BB2E8_cls *arg0, f32 arg1, f32 arg2) {
    u8 *p;
    s32 i;
    arg0->sub.vf28();
    arg0->sub.vf10(__cvt_fp2unsigned(arg2), arg1, lbl_1_rodata_14DD0[0]);
    p = (u8 *)arg0 + 4;
    for (i = 0; i < 6; i++, p += 8) {
        if (*(s32 *)p != 0 && p[4] == 0) {
            arg0->sub.vf18(*(s32 *)p);
        }
    }
}

#pragma cplusplus on
/* Moves the table up or down, without the parts that stay. */
extern "C" void TableSlide_ScrollDown(O1BB438 *o, f32 a, f32 b) {
    E1BB438 *e;
    int i;
    o->sub.vf28();
    o->sub.vf10(lbl_1_rodata_14DD0[0], __cvt_fp2unsigned(b), a);
    e = o->e;
    for (i = 0; i < 6; i++, e++) {
        if (e->a != 0 && e->flag == 0) {
            o->sub.vf18(e->a);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Says if a part stays still when the table moves sideways. */
void TableSlide_SetFixedAcross(u8 *arg0, int idx, u8 val) {
    *(u8 *)(arg0 + (idx << 3) + 8) = val;
}

/* Says if a part stays still when the table moves up or down. */
void TableSlide_SetFixedDown(u8 *arg0, int idx, u8 val) {
    *(u8 *)(arg0 + (idx << 3) + 9) = val;
}

extern void* Memory_New(u32);
void *SuccessLooksEditor_Create(void *);
extern void* Task_Start(void*, void*, s32);
int fn_1_1310C(void *);
/* Opens the appearance screen for the player of Success. */
void *SuccessLooksEditor_Open(void *arg0) {
    void *p = Memory_New(0x16A10);
    if (p != 0) {
        p = SuccessLooksEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the appearance screen for Success. */
void* SuccessLooksEditor_Create(void* arg0) {
    u8* table;
    void** self = arg0;
    LooksEditor_Create(self);
    table = &((u8 *)lbl_1_data_45578)[0];
    *self = table;
    return self;
}

/* Closes the appearance screen of Success and frees its files. */
void *SuccessLooksEditor_Destroy(void **arg0, s32 arg1) {
    if (arg0 != 0) {
        *arg0 = ((u8 *)lbl_1_data_45578);
        FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)lbl_1_rodata_14DD8));
        LooksEditor_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Asks for the files of the appearance screen. */
void SuccessLooksEditor_LoadFiles(void *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), ((u8 *)lbl_1_rodata_14DD8));
    Screen_SetState(arg0, 2);
}

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);
extern const s32 lbl_1_rodata_14DD8[];
/* Tells whether the files of the appearance screen are ready. */
void SuccessLooksEditor_AreFilesLoaded(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_14DD8));
}

/* Builds the appearance screen and makes it ready. */
void SuccessLooksEditor_Build(void *arg0) {
    LooksEditor_Build(arg0);
    Screen_SetState(arg0, 5);
}

extern void FileLoader_RequestList(void *, void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void LooksEditor_Destroy(void *, int);
extern void LooksEditor_Build(void *);
extern void LooksEditor_Update(void);
extern void Memory_Delete(void *);
/* Runs one frame of the appearance screen. */
void SuccessLooksEditor_Update(void) {
    LooksEditor_Update();
}

/* Tells how the appearance screen ended: accepted, cancelled or still open. */
int SuccessLooksEditor_GetResult(void *arg0) {
    if (fn_1_1310C(arg0) == 7) {
        return *(int *)((char *)arg0 + 0x2A20) != 0 ? 1 : -1;
    }
    return 0;
}

extern u8 Player_Copy(void *);
u8 SuccessLooksEditor_LoadPlayer(void *arg0);
/* Gives the appearance screen the player to change. */
u8 SuccessLooksEditor_LoadPlayer(void *arg0) {
    return Player_Copy((u8 *)arg0 + 0x293C);
}

/* Takes out the player as the appearance screen left him. */
void SuccessLooksEditor_CopyPlayer(void *arg0, u8 *arg1) {
    Player_CreateCopy(arg0, arg1 + 0x293C);
}

void fn_1_1BB770(void) {
}

/* Opens the Game Over scene of Success. */
void *SuccessGameOver_Open(void *arg0, void *arg1) {
    void *p;
    if (gSuccessGameOver[0] != 0) {
        return 0;
    }
    p = Memory_New(0x84);
    if (p != 0) {
        p = SuccessGameOver_Create(p, arg1);
    }
    gSuccessGameOver[0] = (s32)p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return (void *)gSuccessGameOver[0];
}
extern void LooksEditor_HidePreview(void);
extern void LooksEditor_ShowPreview(void);
extern void LooksEditor_WaitFiles(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14314(void);
extern void fn_1_14318(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_14DD0[2] = { 0.0f, 0.0f };
const s32 lbl_1_rodata_14DD8[8] = { 31, 1607, 671, 1983, 1673, 3024, 0, 0 };


/* Sets up the Game Over scene, with the uniform of the team he plays in. */
void *SuccessGameOver_Create(void *arg0, void *arg1);


void *SuccessGameOver_Create(void *arg0, void *arg1);

extern s32 gSuccessGameOver[2];

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
extern "C" void Pane_AddX(void *, f32);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
void *lbl_1_data_45548[8] = {
    0, 0, (void *)ScrollBar_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ScrollBar_Update,
    (void *)fn_1_1BA590, 0
};
void *lbl_1_data_45568[4] = { 0, 0, (void *)TableSlide_Destroy, 0 };
void *lbl_1_data_45578[56] = {
    0, 0, (void *)SuccessLooksEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)SuccessLooksEditor_AreFilesLoaded,
    (void *)SuccessLooksEditor_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SuccessLooksEditor_Build, (void *)LooksEditor_WaitFiles, (void *)SuccessLooksEditor_Update,
    (void *)fn_1_14314, (void *)fn_1_14318, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LooksEditor_ShowPreview,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LooksEditor_HidePreview, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)fn_1_1BB770, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


s32 gSuccessGameOver[2];

