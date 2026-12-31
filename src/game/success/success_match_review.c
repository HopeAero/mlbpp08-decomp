/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void *SuccessStage_Get(void);
extern void *Picture_AddEmpty(void *);
extern s32 SuccessMatchReview_GetAbilityMessage(void *, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void FormIcon_SetPicture(void *, s32);
extern void Memory_Delete(void *);
extern void Pane_Create(void *);
extern s32 SuccessItem_Remove(void *, s32, s32);
extern s32 SuccessItem_FindGearSlot(void *, s32, s32);
extern void SuccessItem_Equip(void *, s32, s32);

extern void Picture_SetClipSides(void *, s32, s32, s32, s32);

extern int SurfBuilder_Create(int);

extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(s32, s32);


extern u8 lbl_1_bss_E850[];
extern u32 SuccessItem_IsOwned(void *, int);
#include "item_data.h"
s32 SuccessMatchReview_RollAbility(void *, s32, u32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern u32 SuccessMate_IsUsed(void *);
extern s32 lbl_1_data_5A9B8[];
extern s32 lbl_1_data_5A9A8[];
extern void SuccessWindow_AddTitleBar(void *, void *);
extern void *fn_1_10D1C(void *);
extern void ScrollBar_Show(void *, s32);
extern void ScrollBar_SetPos(void *, f32, f32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void *Screen_CreatePanel(void *, s32);
extern void SuccessOrderBoard_BuildRows(void *);
extern void Quad_SetCornerColor(void *, s32, f32 *);
extern void Quad_SetRect(void *, void *);
extern f32 *Color_SetAlpha(f32 *, f32);
extern f32 *Color_Copy(f32 *, f32 *);
extern f32 *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
extern void *PlayerPlate_New(void *, s32);
extern void *FormIcon_New(void *, void *);
extern void *PositionBadge_New(void *);
extern void *NumberText_Create(void *, s32, s32);
extern void SuccessOrderBoard_FillRow(void *, s32);
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern u32 SuccessMate_IsUsed(void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern u16 lbl_1_bss_93F0;
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern s32 SuccessOrderBoard_Slide(void *, s32);
extern void SuccessOrderBoard_Build(void *);
extern void SuccessOrderBoard_Init(void *);
extern void *gSuccessVersus[];
extern u8 lbl_1_bss_E7C0[];
extern u8 lbl_1_bss_E820[];
extern void Node_SetAlpha(void *, f32);
extern void *SuccessVersus_Create(void *, s32, s32, s32, s32, s32, s32, s32);
extern u8 *gMatch;


extern void *Math_SetRect(void *, f32, f32, f32, f32);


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

extern void *Player_GetSavedName(void *);


#pragma dont_inline on

void *Memory_New(s32);
void Task_Start(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus on


#pragma cplusplus on

extern "C" s32 Player_GetId(...);


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern u8 Player_GetMainPosition(void *);


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on

extern "C" void Picture_SetClipSides(void *, s32, s32, s32, s32);

extern "C" u8 Player_GetAptitude(u8 *, s32);

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


extern "C" void Pane_SetRoot(void *, int);


#pragma cplusplus reset


#pragma dont_inline reset


extern s8 Player_GetCatcherTrait(void *);
extern u8 Player_GetPitcherRole(void *);
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


extern u8 lbl_1_bss_E854[4];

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


extern s32 SuccessParam_GetAbility(void *arg0, s32 arg1);


#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);


#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset


extern s16 lbl_1_bss_93F8;
extern s16 lbl_1_bss_93FA;
extern s16 lbl_1_bss_93FC;


#pragma dont_inline on
#pragma dont_inline reset


#pragma function_align 4


#pragma function_align reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


extern s32 SuccessOrderBoard_FadeBackground(void *, s32);
extern s32 SuccessOrderBoard_Slide(void *, s32);

#pragma cplusplus on
extern "C" {
s32 SuccessOrderBoard_Slide(void *, s32);
}
#pragma cplusplus reset

extern void SuccessOrderBoard_DestroyParts(void *);

void ScrollBar_SetPosition(void *, s32, s32);
extern void * gSuccessVersus[2];


/* Clears the parts of the line-up board. */
void SuccessOrderBoard_Init(void *arg0) {
    s32 i;
    s32 j;
    u32 *p0 = (u32 *)((u8 *)arg0 + 0xF0);
    u32 (*p1)[32] = (u32 (*)[32])((u8 *)arg0 + 0x254);

    for (i = 0; i < 2; i++) {
        p0[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        p0[2 + i] = 0;
    }
    for (i = 0; i < 5; i++) {
        p0[7 + i] = 0;
    }
    for (i = 0; i < 5; i++) {
        p0[12 + i] = 0;
    }
    p0[17] = 0;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 32; j++) {
            p1[i][j] = 0;
        }
    }
}

#pragma cplusplus on
/* Deletes the names, icons and pictures of the line-up board. */
extern "C" void SuccessOrderBoard_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xF0]; V *xF0[2]; V *xF8[5]; V *x10C[5]; V *x120[5]; u8 b[0x120]; V *e[40][4]; } S;
    V *(*e)[4];
    s32 n;
    s32 i, j, k, l;
    S *p = (S *)arg0;
    if (p->x10C[0] != 0) {
        e = p->e;
        for (i = 0; i < 40; i++, e++) {
            if (e[0][0] != 0) {
                V *o = e[0][0];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][0] = 0;
            }
            if (e[0][1] != 0) {
                V *o = e[0][1];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][1] = 0;
            }
            if (e[0][2] != 0) {
                V *o = e[0][2];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][2] = 0;
            }
            if (e[0][3] != 0) {
                V *o = e[0][3];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][3] = 0;
            }
        }
        for (j = 0; j < 5; j++) {
            if (p->x120[j] != 0) {
                V *o = p->x120[j];
                if (o != 0) {
                    o->v08(1);
                }
                p->x120[j] = 0;
            }
        }
        for (k = 0; k < 5; k++) {
            if (p->x10C[k] != 0) {
                V *o = p->x10C[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->x10C[k] = 0;
            }
        }
        for (l = 0; l < 5; l++) {
            if (p->xF8[l] != 0) {
                V *o = p->xF8[l];
                if (o != 0) {
                    o->v08(1);
                }
                p->xF8[l] = 0;
            }
        }
        for (n = 0; n < 2; n++) {
            if (p->xF0[n] != 0) {
                V *o = p->xF0[n];
                if (o != 0) {
                    o->v08(1);
                }
                p->xF0[n] = 0;
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Slides the two halves of the board in or out. */
extern "C" s32 SuccessOrderBoard_Slide(void *arg0, s32 mode) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0;
    };
    typedef struct { u8 a[0x40]; s16 x40; u8 b[0xA]; s16 x4C; u8 c[4]; s16 x52; u8 d[0x9C]; void *xF0, *xF4; u8 e[0x14]; void *x10C, *x110; u8 f[8]; void *x11C; u8 h[0x3E2]; s8 n; } S;
    s32 r;
    S *p = (S *)arg0;
    s32 x;
    if (mode != 0) {
        if (mode == 1) {
            ((V *)p)->v30(2, -0x200, 0, 0x28);
            ((V *)p)->v30(3, 0x200, 0, 0x28);
            ((V *)p)->v30(0, -0x40, 0, 5);
        } else {
            ((V *)p)->v30(2, 0, 0x200, 0x28);
            ((V *)p)->v30(3, 0, -0x200, 0x28);
            ((V *)p)->v30(0, 0, -0x40, 5);
        }
    }
    r = ((V *)p)->v34();
    Pane_SetPosXY(p->x10C, (f32)p->x4C, 0.0f);
    Pane_SetPosXY(p->xF0, (f32)p->x4C, 0.0f);
    Pane_SetPosXY(p->x110, (f32)p->x52, 0.0f);
    x = p->x52;
    if (p->n < 9) {
        x += 12;
    }
    Pane_SetPosXY(p->xF4, (f32)x, 0.0f);
    Pane_SetPosXY(p->x11C, 0.0f, (f32)p->x40);
    return r != 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Builds the line-up board: starters, bench, scroll bar and title. */
extern "C" void SuccessOrderBoard_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0; virtual void v38() = 0; virtual void v3C(f32, f32) = 0;
    };
    typedef struct { u8 a[0xEC]; void *xEC; void *xF0[2]; s32 xF8[4]; s32 x108; void *x10C[4]; void *x11C; V *x120[5]; void *x134; u8 b[8]; u8 x140[0x396]; s16 x4D6; u8 c[0x28]; s8 x500, x501, x502; } S;
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) C4;
    S *p = (S *)arg0;
    s32 i;
    s16 *pos;
    s32 x;
    s32 m;
    void *g;
    C4 rect, b0, a0, b1, a1, b2, a2, b3, a3;
    Screen_AttachNode(p->x140, (s32)p->xEC);
    Quad_SetRect(p->x140, Math_SetRect(rect.v, 0.0f, 0.0f, 512.0f, 448.0f));
    Color_Copy(b0.v, Math_SetFourFloats(a0.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->x140, 0, Color_SetAlpha(b0.v, 1.0f));
    Color_Copy(b1.v, Math_SetFourFloats(a1.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->x140, 1, Color_SetAlpha(b1.v, 1.0f));
    Color_Copy(b2.v, Math_SetFourFloats(a2.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->x140, 2, Color_SetAlpha(b2.v, 1.0f));
    Color_Copy(b3.v, Math_SetFourFloats(a3.v, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(p->x140, 3, Color_SetAlpha(b3.v, 1.0f));
    Node_SetAlpha(p->x140, 0.0f);
    p->x4D6 = 0;
    for (i = 0; i <= 1; i++) {
        p->x10C[i] = Picture_AddEmpty(p->xEC);
        Pane_SetRoot(p->x10C[i], 1);
    }
    for (i = 0; i <= 1; i++) {
        p->x120[i] = (V *)Screen_CreatePanel(p->x10C[i], 2);
        Pane_SetRoot(p->x120[i], 0);
        pos = Layout_GetPlace(0xBE1, lbl_1_data_5A9B8[i]);
        Pane_SetPosXY(p->x120[i], (f32)pos[0], (f32)(pos[1] + 0x1C));
        if (i == 0) {
            p->x120[i]->v3C(190.0f, 316.0f);
        } else {
            p->x120[i]->v3C(317.0f, 316.0f);
        }
    }
    SuccessOrderBoard_BuildRows(p);
    if (p->x500 > p->x501) {
        p->x502 = p->x500;
    } else {
        p->x502 = p->x501;
    }
    for (i = 2; i <= 3; i++) {
        p->x10C[i] = Picture_AddEmpty(p->x10C[i & 1]);
    }
    for (i = 0; i < 2; i++) {
        m = i + 2;
        p->xF8[m] = (s32)SurfBuilder_Create(0x40);
        pos = Layout_GetPlace(0xBE1, lbl_1_data_5A9B8[i]);
        x = pos[0];
        SurfBuilder_AddGroupAt(p->xF8[m], 0xBE1, lbl_1_data_5A9A8[i], x, pos[1] + 0x1C);
        if (i == 1) {
            if (p->x502 < 9) {
                x += 12;
            }
            SurfBuilder_AddGroupAt(p->xF8[m], 0xBE1, lbl_1_data_5A9A8[2], x, pos[1] + 0x1C);
        }
        Picture_SetData((s32)p->x10C[m], SurfBuilder_Build(p->xF8[m], 1));
    }
    if (p->x502 >= 9) {
        p->x134 = ScrollBar_Add(p, p->x10C[1], p->x502, 8, p->x502 - 1, 0xE1, 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(p->x134), 0);
        ScrollBar_SetPos(p->x134, 470.0f, 137.0f);
        ScrollBar_SetPosition(p->x134, 0, 0);
        ScrollBar_Show(p->x134, 1);
    }
    p->x11C = Picture_AddEmpty(p->x10C[0]);
    Pane_SetRoot(p->x11C, 1);
    p->x108 = (s32)SurfBuilder_Create(0x40);
    g = SuccessStage_Get();
    if (g != 0) {
        SuccessWindow_AddTitleBar(g, (void *)p->x108);
    }
    SurfBuilder_AddGroupAt(p->x108, 0xBE1, lbl_1_data_5A9A8[3], 0, 0);
    Picture_SetData((s32)p->x11C, SurfBuilder_Build(p->x108, 1));
}
#pragma cplusplus reset


/* Darkens or clears the background behind the board. */
s32 SuccessOrderBoard_FadeBackground(void *arg0, s32 arg1) {
    s16 *p = (s16 *)arg0;
    if (arg1 == 0) {
        if (p[0x4D6 / 2] >= 0xFF) {
            return 1;
        }
        p[0x4D6 / 2] += 25;
        if (p[0x4D6 / 2] > 0xFF) {
            p[0x4D6 / 2] = 0xFF;
        }
    } else {
        if (p[0x4D6 / 2] == 0) {
            return 1;
        }
        p[0x4D6 / 2] -= 25;
        if (p[0x4D6 / 2] < 0) {
            p[0x4D6 / 2] = 0;
        }
    }
    Node_SetAlpha((u8 *)arg0 + 0x140, 0.65f * ((f32)p[0x4D6 / 2] / 256.0f));
    return 0;
}
#pragma cplusplus on
/* Builds the 40 rows of players. */
extern "C" void SuccessOrderBoard_BuildRows(void *arg0) {
    typedef struct { void *a, *b, *c, *d; } R;
    typedef struct { u8 a[0xEC]; void *xEC; void *xF0[2]; u8 b[0x15C]; R r[40]; u8 c[4]; u8 used[0x28]; s8 x500, x501, x502; } S;
    s32 i;
    s32 k;
    S *p = (S *)arg0;
    for (i = 0; i < 2; i++) {
        void *o = Memory_New(0xE0);
        if (o != 0) {
            o = ((void *(*)(void *))Pane_Create)(o);
        }
        p->xF0[i] = o;
        Screen_AttachNode(p->xF0[i], (s32)p->xEC);
        Pane_SetRoot(p->xF0[i], 1);
    }
    Picture_SetClipSides(p->xF0[1], -1, 0x82, -1, 0x174);
    for (i = 0; i < 40; i++) {
        p->used[i] = 0;
    }
    p->x500 = 0;
    p->x501 = 0;
    for (k = 0; k < 40; k++) {
        R *r = &p->r[k];
        r->a = PlayerPlate_New(p->xF0[k >= 9], 1);
        Pane_SetRoot(r->a, 0);
        r->b = FormIcon_New(p->xF0[k >= 9], p);
        Pane_SetRoot(r->b, 0);
        if (k < 9) {
            r->c = PositionBadge_New(p->xF0[k >= 9]);
            Pane_SetRoot(r->c, 0);
            r->d = NumberText_Create(p->xF0[k >= 9], 6, 0x10);
            Pane_SetRoot(r->d, 0);
        }
        SuccessOrderBoard_FillRow(p, k);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PlayerPlate_ChooseBack();
/* Puts a player in a row: the starters by the batting order, the rest as bench pitchers or fielders. */
extern "C" void SuccessOrderBoard_FillRow(void *arg0, s32 k) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0; virtual void v38() = 0; virtual void v3C(f32, f32) = 0; virtual void v40(void *) = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C(void *, s32, s32) = 0;
    };
    typedef struct { u8 a[0xE6]; u8 kind; u8 b[0x1D]; } Q;
    typedef struct { u8 a[0x167]; u8 slot[10]; u8 ord[11]; Q q[1]; } G;
    typedef struct { V *a, *b, *c, *d; } R;
    typedef struct { u8 a[0x254]; R r[40]; u8 b[4]; u8 used[0x28]; s8 x500, x501, x502; } S;
    S *p = (S *)arg0;
    Q *q;
    R *r;
    s32 n;
    s32 idx = 10;
    s32 x;
    s32 y;
    void *name;
    s32 t;
    if (k < 9) {
        n = lbl_1_bss_BA58[0x167 + k];
        q = (Q *)lbl_1_bss_BA58;
        if (n == 0) {
            ((u8 *)p)[0x3C] = k;
        } else {
            n--;
            n %= 40;
            q = &((G *)q)->q[n];
            p->used[n] = 1;
            n++;
        }
        for (idx = 0; idx < 10; idx++) {
            if (n == ((G *)lbl_1_bss_BA58)->ord[idx]) {
                break;
            }
        }
        if (idx >= 10) {
            idx = 9;
        }
        if (idx < 9) {
            idx++;
        } else {
            idx = 10;
        }
    } else {
                for (n = 0; n < 40; n++) {
            if (p->used[n] == 0 && SuccessMate_IsUsed(&((G *)lbl_1_bss_BA58)->q[n]) == 1) {
                s32 id = (u16)((s32 (*)(void *))Player_GetId)(&((G *)lbl_1_bss_BA58)->q[n]);
                if (id != 0 && id < 0xFB1) {
                    break;
                }
            }
        }
        if (n >= 40) {
            for (n = 0; n < 40; n++) {
                if (p->used[n] == 0 && SuccessMate_IsUsed(&((G *)lbl_1_bss_BA58)->q[n]) == 1) {
                    break;
                }
            }
            if (n >= 40) {
                n = -1;
            }
        }
        if (n >= 0) {
            p->used[n] = 1;
            q = (Q *)(lbl_1_bss_BA58 + 0x17C + n * 0x104);
        } else {
            q = (Q *)(lbl_1_bss_BA58 + 0x17C);
        }
    }
    r = &p->r[k];
    if (k < 9) {
        x = 0x20;
        y = k * 29 + 0x6A;
    } else if (Player_GetMainPosition(q) == 1) {
        x = 0x153;
        y = p->x501 * 29 + 0x87;
        if (n >= 0) {
            p->x501++;
        }
    } else {
        x = 0xD6;
        y = p->x500 * 29 + 0x87;
        if (n >= 0) {
            p->x500++;
        }
    }
    name = Player_GetSavedName(q);
    r->a->v4C(name, ((s32 (*)(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8))PlayerPlate_ChooseBack)(Player_GetMainPosition(q), Player_GetAptitude((u8 *)q, 1), Player_GetAptitude((u8 *)q, 2), Player_GetAptitude((u8 *)q, 3), Player_GetAptitude((u8 *)q, 4), Player_GetAptitude((u8 *)q, 5), Player_GetAptitude((u8 *)q, 6), Player_GetAptitude((u8 *)q, 7), Player_GetAptitude((u8 *)q, 8), Player_GetAptitude((u8 *)q, 9)), 6);
    Pane_SetPosXY(r->a, (f32)x, (f32)y);
    if (n < 0) {
        r->a->v10(0);
    }
    switch (q->kind) {
    case 0:
        t = 0;
        break;
    case 1:
        t = 1;
        break;
    default:
        t = 2;
        break;
    case 3:
        t = 3;
        break;
    case 4:
        t = 4;
        break;
    }
    FormIcon_SetPicture(r->b, t);
    Pane_SetPosXY(r->b, (f32)(x + 0x62), (f32)y);
    if (k < 9) {
        PositionBadge_SetPosition(r->c, idx);
        Pane_SetPosXY(r->c, (f32)(x + 0x7B), (f32)y);
        NumberText_SetValue(r->d, k + 1, 1, 0);
        Pane_SetPosXY(r->d, (f32)(x - 0x14), (f32)y);
    }
    if (n < 0) {
        r->b->v10(0);
    }
}
#pragma cplusplus reset


extern void SuccessMatchReview_LearnAbilities(void *);
extern s32 SuccessMatchReview_UpdateHittingZones(void *);
extern s32 SuccessMatchReview_CalcOpinion(void *);
extern void SuccessMatchReview_CalcExperience(void *);
extern void SuccessMatchReview_CopyPitcherBatting(void *);
s32 SuccessMatchReview_DidPlay(void);
void SuccessMatchReview_CheckBrokenBat(void);
void SuccessMatchReview_FillPitchingText(void);
void SuccessMatchReview_FillBattingText(void);
/* After a match works out what the player gained, or prepares the numbers of his play for the text. */
void *SuccessMatchReview_Create(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        *(u16 *)(lbl_1_bss_BA58 + 0x2D3E) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D40) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D42) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D44) = 0;
        SuccessMatchReview_LearnAbilities(arg0);
        *(u16 *)(lbl_1_bss_BA58 + 0x2D46) = 0;
        ((void (*)(void *))SuccessMatchReview_CheckBrokenBat)(arg0);
        *(u16 *)(lbl_1_bss_BA58 + 0x2D4C) = SuccessMatchReview_UpdateHittingZones(arg0);
        *(u16 *)(lbl_1_bss_BA58 + 0x2D4E) = SuccessMatchReview_CalcOpinion(arg0);
        ((struct { u8 f : 1; u8 rest : 7; } *)(lbl_1_bss_BA58 + 0x2C2D))->f = 0;
        SuccessMatchReview_CalcExperience(arg0);
    } else {
        *(u16 *)(lbl_1_bss_BA58 + 0x2D32) = 0;
        SuccessMatchReview_CopyPitcherBatting(arg0);
        *(u16 *)(lbl_1_bss_BA58 + 0x2D3C) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D3E) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D40) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D42) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D44) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D46) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D48) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D4A) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D4C) = 0;
        *(u16 *)(lbl_1_bss_BA58 + 0x2D4E) = 0;
        if (((u32 (*)(void *))SuccessMatchReview_DidPlay)(arg0) == 1) {
            if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
                ((void (*)(void *))SuccessMatchReview_FillPitchingText)(arg0);
            } else {
                ((void (*)(void *))SuccessMatchReview_FillBattingText)(arg0);
            }
        }
        lbl_1_bss_93F0 = SuccessMatchReview_CalcOpinion(arg0);
    }
    return arg0;
}

/* Ends the review of the match. */
int SuccessMatchReview_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
/* Notes whether a pitcher pitched and copies his numbers of the match. */
void SuccessMatchReview_CopyPitcherBatting(void *arg0) {
    typedef struct { u8 a[0x10]; u8 v; } F10;
    u8 *d;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D32) = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1 && *(u16 *)(lbl_1_bss_E820 + 4) != 0 && (*(u8 **)(gMatch + 0x1A0AC))[0x1CB] == 0) {
        *(s16 *)(lbl_1_bss_BA58 + 0x2D32) = 1;
    }
    if (*(s16 *)(lbl_1_bss_BA58 + 0x2D32) != 0) {
        d = *(u8 **)(gMatch + 0x1A0AC);
        d[0x194] = lbl_1_bss_E7C0[0x31];
        d[0x195] = lbl_1_bss_E7C0[0x6];
        d[0x196] = lbl_1_bss_E7C0[0x7];
        d[0x197] = lbl_1_bss_E7C0[0x26];
        d[0x198] = lbl_1_bss_E7C0[0x8] + lbl_1_bss_E7C0[0x9];
        d[0x199] = lbl_1_bss_E7C0[0xA];
        d[0x19A] = lbl_1_bss_E7C0[0x12];
        d[0x19B] = lbl_1_bss_E7C0[0xD] + lbl_1_bss_E7C0[0xE];
        d[0x19C] = lbl_1_bss_E7C0[0xB];
        d[0x19D] = lbl_1_bss_E7C0[0xC];
        d[0x19E] = lbl_1_bss_E7C0[0x11];
        d[0x19F] = lbl_1_bss_E7C0[0xF] + lbl_1_bss_E7C0[0x10];
        d[0x1CB] = lbl_1_bss_E820[0x8];
        d[0x1CC] = lbl_1_bss_E820[0xC];
        d[0x1CD] = lbl_1_bss_E820[0xF];
        d[0x1CE] = lbl_1_bss_E820[0x11] + lbl_1_bss_E820[0x12];
        d[0x1CF] = lbl_1_bss_E820[0xA];
        d[0x1D0] = lbl_1_bss_E820[0xB];
        d[0x1C8] = (lbl_1_bss_E820[0x10] + 1) / 2;
        d[0x1C9] = (u32)((F10 *)lbl_1_bss_E820)->v >> 1;
    }
}


/* Works out the experience points of the match by the rival, the date and the result. */
void SuccessMatchReview_CalcExperience(void *arg0) {
    extern const u8 lbl_1_rodata_1A440[];
    extern u8 lbl_1_bss_93F6[];
    s32 kind;
    s32 v;
    s32 up;
    *(s16 *)&lbl_1_bss_93F6 = 0;
    *(s16 *)&lbl_1_bss_93F8 = 0;
    *(s16 *)&lbl_1_bss_93FA = 0;
    *(s16 *)&lbl_1_bss_93FC = 0;
    if (((s32 (*)())SuccessMatchReview_DidPlay)(arg0) == 0) {
        return;
    }
    if (lbl_1_bss_BA58[0x13F] == 0x47) {
        if (lbl_1_bss_BA58[0x2C49] == 9) {
            kind = 3;
        } else {
            kind = 2;
        }
    } else {
        kind = lbl_1_bss_BA58[0x13F] == 0x4C;
    }
    v = ((s8 *)lbl_1_rodata_1A440)[kind * 2];
    up = 0;
    if ((u8)Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (kind == 3) {
            up = 1;
        }
    } else {
        up = 1;
    }
    if (up != 0) {
        up = SuccessItem_IsOwned(lbl_1_bss_E850, 0x50);
    }
    if (up == 0) {
        v += ((s8 *)lbl_1_rodata_1A440)[kind * 2 + 1];
    }
    if (lbl_1_bss_BA58[0x13D] == 1) {
        v += v * 20 / 100;
    } else if (lbl_1_bss_BA58[0x13D] == 2) {
        v += v * 10 / 100;
    }
    if (kind == 0 && lbl_1_bss_BA58[0x2C48] == 1) {
        v /= 2;
    }
    v += *(s16 *)(lbl_1_bss_BA58 + 0x2D4E);
    if (v < 0) {
        v = 1;
    }
    *(s16 *)&lbl_1_bss_93F6 = v;
    if (((struct { u8 a : 1, b : 1, c : 6; } *)(lbl_1_bss_BA58 + 0x13A))->b != 0) {
        *(s16 *)&lbl_1_bss_93F6 = *(s16 *)&lbl_1_bss_93F6 / 2;
    }
    *(s16 *)&lbl_1_bss_93F8 = v;
    *(s16 *)&lbl_1_bss_93FA = (v + 2) / 3;
    if (*(s16 *)&lbl_1_bss_93FA == 0) {
        *(s16 *)&lbl_1_bss_93FA = 1;
    }
    *(s16 *)&lbl_1_bss_93FC = v;
}

/* Tells whether the player took part in the match. */
s32 SuccessMatchReview_DidPlay(void) {
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (*(u16 *)(lbl_1_bss_E820 + 4) == 0) {
            return 0;
        }
    } else {
        if (lbl_1_bss_E7C0[6] == 0) {
            return 0;
        }
    }
    return 1;
}

/* If the bat broke in the match and was not polished, throws it away and gives back the cheap one. */
void SuccessMatchReview_CheckBrokenBat(void) {
    typedef struct {
        u8 pad0[0x2A54];
        u8 id;
        s8 slot;
        u8 pad2A56[0x2F0];
        u16 lastId;
    } StateBA58;
    StateBA58 *state;
    u8 *p = *(u8 **)(gMatch + 0x1A0AC);
    if (p[0x1A0] != 0 && !(((u32)lbl_1_bss_BA58[0x2C2D] >> 7) & 1)) {
        state = (StateBA58 *)lbl_1_bss_BA58;
        if (state->id != 1) {
            state->lastId = state->id;
            SuccessItem_Remove(lbl_1_bss_E850, state->id, state->slot);
            SuccessItem_Equip(lbl_1_bss_E850, 1, SuccessItem_FindGearSlot(lbl_1_bss_E850, 1, 0));
        }
    }
}

extern u8 lbl_1_data_5A9C0[];
/* Sees which special abilities the player earned with his play, up to four. */
void SuccessMatchReview_LearnAbilities(void *p) {
    if (((s32 (*)())SuccessMatchReview_DidPlay)(p) != 0) {
        u16 *row = ((u16 (*)[17])lbl_1_data_5A9C0)[(u8)Player_GetMainPosition(lbl_1_bss_BA58) != 1];
        s32 id;
        s32 n = 0;
        s32 i;
        for (i = 0; i < 16; i++) {
            id = row[i];
            if (id == 0) {
                break;
            }
            if (lbl_1_bss_BA58[0x146 + i] != -1) {
                if (lbl_1_bss_BA58[0x146 + i] >= 100 || SuccessMatchReview_RollAbility(p, i, id) != 0) {
                    s32 v = SuccessMatchReview_GetAbilityMessage(p, id);
                    if (n == 0) {
                        *(s16 *)&lbl_1_bss_BA58[0x2D3E] = v;
                    } else if (n == 1) {
                        *(s16 *)&lbl_1_bss_BA58[0x2D40] = v;
                    } else if (n == 2) {
                        *(s16 *)&lbl_1_bss_BA58[0x2D42] = v;
                    } else if (n == 3) {
                        *(s16 *)&lbl_1_bss_BA58[0x2D44] = v;
                    }
                    n++;
                    if (n >= 4) {
                        break;
                    }
                }
            }
        }
    }
}
s32 lbl_1_data_5A9A8[4] = { 0x400001dc, 0x40000378, 0x40000430, 0x40008760 };
s32 lbl_1_data_5A9B8[2] = { 0x400000a8, 0x400000ac };
u8 lbl_1_data_5A9C0[68] = {
    0, 64, 0, 9, 0, 15, 0, 13, 0, 61, 0, 14, 0, 10, 0, 52, 0, 53, 0, 11, 0, 56, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 19, 0, 20, 0, 21, 0, 18, 0, 1, 0, 24, 0, 2, 0, 30, 0, 23, 0, 22, 0, 29, 0, 39, 0, 49, 0, 50, 0, 51, 0, 31, 0,
    0
};

/* Adds up the plays that count toward an ability and says whether it is learned. */
s32 SuccessMatchReview_RollAbility(void *arg0, s32 idx, u32 kind) {
    u8 *d = *(u8 **)(gMatch + 0x1A0AC);
    s32 flag = 0;
    s32 v;
    s32 n;
    s32 k;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;
    s32 t6;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (lbl_1_bss_BA58[0x2C48] != 2 && lbl_1_bss_BA58[0x2C49] != 9) {
            flag = 1;
        }
    } else if (d[0x195] == 0) {
        return 0;
    }
    v = 0;
    switch (kind) {
    case 19:
        v = d[0x198] * 20 + d[0x199] * 30;
        break;
    case 20:
        v = d[0x196] * 10 + d[0x198] * 5;
        break;
    case 21:
        v = d[0x196] * 10 + d[0x198] * 5;
        break;
    case 18:
        if (d[0x195] < 3) {
            v = d[0x196] * 10;
        } else {
            v = d[0x196] * 30 / d[0x195];
        }
        break;
    case 1:
        n = d[0x19C] * 20;
        n -= d[0x19A] * 20;
        v = n;
        break;
    case 24:
        v = d[0x19B] * 30;
        break;
    case 30:
        v = d[0x19D] * 20 + d[0x19F] * 10;
        break;
    case 23:
        v += d[0x196] * 10;
 v -= d[0x194] * 10;
 v += d[0x19F] * 10;
        break;
    case 22:
        if (d[0x196] >= 2) {
            v = d[0x196] * 15;
        }
        break;
    case 29:
        v = d[0x194] * 30;
        break;
    case 39:
        if (Player_GetMainPosition(lbl_1_bss_BA58) == 2) {
            v = d[0x1D2];
        } else {
            for (n = 0; n < 7; n++) {
                if (lbl_1_bss_E7C0[0x1C + n] != 0) {
                    v += 5;
                }
            }
            if (lbl_1_bss_E7C0[0x40] != 0) {
                v += 20;
            }
        }
        break;
    case 49:
        if (d[0x1D2] == 0) {
            v = 0;
        } else {
            v = d[0x1D2] - d[0x1D1] * 10;
        }
        break;
    case 50:
        if (d[0x1D2] == 0) {
            v = 0;
        } else {
            v = d[0x1D2] * 2;
            v -= d[0x1D1] * 10;
        }
        break;
    case 51:
        if (d[0x1D2] == 0) {
            v = 0;
        } else {
            v = d[0x1D2] * 2;
            v -= d[0x1D1] * 20;
        }
        break;
    case 2:
        v = d[0x197] * 15;
        break;
    case 64:
        if (d[0x1CB] != 0) {
            v = d[0x1C7] * 20;
        } else {
            v = 0;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x8] - d[0x1CB];
            if (n > 0) {
                v += n;
            }
        }
        break;
    case 9:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            v = d[0x1CB] * 2;
            v -= d[0x1CF] * 5;
            v -= d[0x1D0] * 5;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x8] - d[0x1CB];
            if (n > 0) {
                v += n;
            }
            n = (lbl_1_bss_E820[0xA] - d[0x1CF]) * 2;
            if (n > 0) {
                v -= n;
            }
            n = (lbl_1_bss_E820[0xB] - d[0x1D0]) * 2;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 15:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            t0 = d[0x1C9] * 5;
            t1 = d[0x1CA];
            t2 = d[0x1CE] * 5;
            v = t0 + t1;
            v -= t2;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x10] / 2 - d[0x1C9];
            n *= 3;
            if (n > 0) {
                v += n;
            }
            n = lbl_1_bss_E820[0x11] + lbl_1_bss_E820[0x12];
            n -= d[0x1CE];
            n *= 2;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 10:
    case 13:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            t0 = d[0x1CC] * 5;
            t1 = d[0x1CE] * 5;
            t2 = d[0x1CF] * 8;
            t3 = d[0x1D0] * 8;
            t4 = d[0x1CB];
            v = t0 + t1;
            v -= t2;
            v -= t3;
            v += t4;
        }
        if (flag != 0) {
            n = (lbl_1_bss_E820[0xC] - d[0x1CC]) * 2;
            n += (lbl_1_bss_E820[0x11] + lbl_1_bss_E820[0x12] - d[0x1CE]) * 2;
            n -= (lbl_1_bss_E820[0xA] - d[0x1CF]) * 3;
            n -= (lbl_1_bss_E820[0xB] - d[0x1D0]) * 3;
            n += (lbl_1_bss_E820[0x8] - d[0x1CB]);
            if (n > 0) {
                v += n;
            }
        }
        break;
    case 61:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            t0 = d[0x1C8] * 5;
            t1 = d[0x1C9] * 5;
            t2 = d[0x1CE] * 5;
            v = t0 + t1;
            v -= t2;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x10] - d[0x1C8] - d[0x1C9];
            n *= 3;
            if (n > 0) {
                v += n;
            }
            n = lbl_1_bss_E820[0x11] + lbl_1_bss_E820[0x12];
            n -= d[0x1CE];
            n *= 3;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 14:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            t0 = d[0x1C8] * 10;
            t1 = d[0x1CA];
            t2 = d[0x1CE] * 5;
            v = t0 + t1;
            v -= t2;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x10] / 2 - d[0x1C8];
            n *= 5;
            if (n > 0) {
                v += n;
            }
            n = lbl_1_bss_E820[0x11] + lbl_1_bss_E820[0x12];
            n -= d[0x1CE];
            n *= 2;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 52:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            t0 = d[0x1C8] * 10;
            t1 = d[0x1C9] * 10;
            t2 = d[0x1CA];
            t3 = d[0x1CC] * 3;
            t4 = d[0x1CD] * 3;
            t5 = d[0x1CE] * 5;
            v = t0 + t1;
            v += t2;
            v -= t3;
            v -= t4;
            v -= t5;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x10] - d[0x1C8] - d[0x1C9];
            n *= 5;
            if (n > 0) {
                v += n;
            }
            n = lbl_1_bss_E820[0xC] - d[0x1CC];
            if (n > 0) {
                v -= n;
            }
            n = (lbl_1_bss_E820[0xF] - d[0x1CD]) * 2;
            if (n > 0) {
                v -= n;
            }
            n = lbl_1_bss_E820[0x11] + lbl_1_bss_E820[0x12];
            n -= d[0x1CE];
            n *= 3;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 53:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
v += d[0x1CB] * 2;
 v -= d[0x1CC] * 5;
 v -= d[0x1CD] * 10;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x8] - d[0x1CB];
            if (n > 0) {
                v += n;
            }
            n = (lbl_1_bss_E820[0xC] - d[0x1CC]) * 2;
            if (n > 0) {
                v -= n;
            }
            n = (lbl_1_bss_E820[0xF] - d[0x1CD]) * 4;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 55:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            v = d[0x1CB] * 2;
            v += d[0x1C8] * 2;
            v += d[0x1C9] * 2;
            v -= d[0x1CC] * 5;
            v -= d[0x1CD] * 10;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x8] - d[0x1CB];
            if (n > 0) {
                v += n;
            }
            n = lbl_1_bss_E820[0x10] - d[0x1C8] - d[0x1C9];
            if (n > 0) {
                v += n;
            }
            n = (lbl_1_bss_E820[0xC] - d[0x1CC]) * 2;
            if (n > 0) {
                v -= n;
            }
            n = (lbl_1_bss_E820[0xF] - d[0x1CD]) * 4;
            if (n > 0) {
                v -= n;
            }
        }
        break;
    case 11:
        if (d[0x1CB] == 0) {
            v = 0;
        } else {
            t0 = d[0x1C5] * 5;
            t1 = d[0x1C6] * 5;
            v = t0 + t1;
        }
        if (flag != 0) {
            n = lbl_1_bss_E820[0x8] - d[0x1CB];
            if (n > 0) {
                v += n;
            }
        }
        break;
    case 56:
        v = d[0x1CD] * 60;
        break;
    case 58:
        v = d[0x1CE] * 60;
        break;
    case 31:
        v = d[0x19E] * 30;
        break;
    }
    if (flag != 0) {
        if ((u8)Player_GetPitcherRole(lbl_1_bss_BA58) == 0) {
            n = 0x41;
        } else {
            n = 0x50;
        }
    } else {
        n = 0x23;
    }
    v = v * n / 100;
    if (v <= 0) {
        return 0;
    }
    v += lbl_1_bss_BA58[idx + 0x146];
    if (v >= 100) {
        v = 100;
    }
    lbl_1_bss_BA58[idx + 0x146] = v;
    if (v >= 100) {
        return 1;
    }
    return 0;
}


/* Gives the message for an ability earned in a match. */
s32 SuccessMatchReview_GetAbilityMessage(void *arg0, u32 id) {
    s32 r = 0;
    switch (id) {
    case 19:
        r = 0x3E;
        break;
    case 20:
        r = 0x3F;
        break;
    case 21:
        r = 0x42;
        break;
    case 18:
        r = 0x3D;
        break;
    case 1:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 1) < 4) {
            r = 0x2D;
        }
        break;
    case 24:
        r = 0x45;
        break;
    case 2:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 2) < 4) {
            r = 0x31;
        }
        break;
    case 30:
        r = 0x49;
        break;
    case 23:
        r = 0x43;
        break;
    case 22:
        r = 0x44;
        break;
    case 29:
        r = 0x47;
        break;
    case 39:
        r = 0x51;
        break;
    case 49:
        r = 0x4E;
        break;
    case 50:
        if ((s8)Player_GetCatcherTrait(lbl_1_bss_BA58) < 3) {
            r = 0x4F;
        }
        break;
    case 51:
        if ((s8)Player_GetCatcherTrait(lbl_1_bss_BA58) < 4) {
            r = 0x50;
        }
        break;
    case 64:
        r = 0x6E;
        break;
    case 9:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 9) < 4) {
            r = 0x6B;
        }
        break;
    case 15:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 15) < 4) {
            r = 0x67;
        }
        break;
    case 13:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 13) < 4) {
            r = 0x5F;
        }
        break;
    case 61:
        r = 0x7A;
        break;
    case 14:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 14) < 4) {
            r = 0x65;
        }
        break;
    case 10:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 10) < 4) {
            r = 0x61;
        }
        break;
    case 52:
        r = 0x72;
        break;
    case 53:
        r = 0x73;
        break;
    case 11:
        if (((s32 (*)(void *, s32))SuccessParam_GetAbility)(&lbl_1_bss_E854, 11) < 4) {
            r = 0x63;
        }
        break;
    case 56:
        r = 0x105A;
        break;
    case 58:
        r = 0x105C;
        break;
    case 31:
        r = 0x103F;
        break;
    }
    return r;
}
extern s32 Player_GetZoneUpIn(void *);
extern s32 Player_GetZoneUp(void *);
extern s32 Player_GetZoneUpAway(void *);
extern s32 Player_GetZoneIn(void *);
extern s32 Player_GetZoneMiddle(void *);
extern s32 Player_GetZoneAway(void *);
extern s32 Player_GetZoneDownIn(void *);
extern s32 Player_GetZoneDown(void *);
extern s32 Player_GetZoneDownAway(void *);
extern void Player_SetZoneUpIn(void *, s32);
extern void Player_SetZoneUp(void *, s32);
extern void Player_SetZoneUpAway(void *, s32);
extern void Player_SetZoneIn(void *, s32);
extern void Player_SetZoneMiddle(void *, s32);
extern void Player_SetZoneAway(void *, s32);
extern void Player_SetZoneDownIn(void *, s32);
extern void Player_SetZoneDown(void *, s32);
extern void Player_SetZoneDownAway(void *, s32);
typedef struct H21ADA0 { u8 pad[0x2C34]; s16 h[9]; } H21ADA0;
#pragma use_lmw_stmw on
/* Changes the nine hitting zones by where the player hit well or badly. */
s32 SuccessMatchReview_UpdateHittingZones(void *arg0) {
    u8 *p;
    s32 count;
    s32 i;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        return 0;
    }
    p = *(u8 **)(*(u8 **)&gMatch + 0x1A0AC) + 0x194;
    if (p[1] == 0) {
        return 0;
    }
    count = 0;
    for (i = 0; i < 9; i++) {
        s32 dir;
        s32 v;
        s32 cur;
        v = p[i + 0xd] * 25;
        v += p[i + 0x16] * 30;
        v -= p[i + 0x1f] * 15;
        v -= p[i + 0x28] * 25;
        v += ((H21ADA0 *)lbl_1_bss_BA58)->h[i];
        if (v <= -100) {
            dir = -1;
            v += 100;
        } else if (v >= 100) {
            dir = 1;
            v -= 100;
        } else {
            dir = 0;
        }
        if (v < -1000) {
            v = -1000;
        } else if (v > 1000) {
            v = 1000;
        }
        ((H21ADA0 *)lbl_1_bss_BA58)->h[i] = v;
        if (dir != 0) {
            switch (i) {
            case 0: default: cur = Player_GetZoneUpIn(lbl_1_bss_BA58); break;
            case 1: cur = Player_GetZoneUp(lbl_1_bss_BA58); break;
            case 2: cur = Player_GetZoneUpAway(lbl_1_bss_BA58); break;
            case 3: cur = Player_GetZoneIn(lbl_1_bss_BA58); break;
            case 4: cur = Player_GetZoneMiddle(lbl_1_bss_BA58); break;
            case 5: cur = Player_GetZoneAway(lbl_1_bss_BA58); break;
            case 6: cur = Player_GetZoneDownIn(lbl_1_bss_BA58); break;
            case 7: cur = Player_GetZoneDown(lbl_1_bss_BA58); break;
            case 8: cur = Player_GetZoneDownAway(lbl_1_bss_BA58); break;
            }
            dir += cur;
            if (dir < -1) {
                dir = -1;
            } else if (dir > 1) {
                dir = 1;
            }
            switch (i) {
            case 0: default: Player_SetZoneUpIn(lbl_1_bss_BA58, dir); break;
            case 1: Player_SetZoneUp(lbl_1_bss_BA58, dir); break;
            case 2: Player_SetZoneUpAway(lbl_1_bss_BA58, dir); break;
            case 3: Player_SetZoneIn(lbl_1_bss_BA58, dir); break;
            case 4: Player_SetZoneMiddle(lbl_1_bss_BA58, dir); break;
            case 5: Player_SetZoneAway(lbl_1_bss_BA58, dir); break;
            case 6: Player_SetZoneDownIn(lbl_1_bss_BA58, dir); break;
            case 7: Player_SetZoneDown(lbl_1_bss_BA58, dir); break;
            case 8: Player_SetZoneDownAway(lbl_1_bss_BA58, dir); break;
            }
            if (dir != cur) {
                count++;
            }
        }
    }
    return count;
}
#pragma use_lmw_stmw reset


/* Works out how much the player impressed with his play. */
s32 SuccessMatchReview_CalcOpinion(void *arg0) {
    u8 *x = *(u8 **)(gMatch + 0x1A0AC);
    s32 v;
    s32 f;
    s32 m;
    s32 r;
    s32 lim;
    f = (u8)Player_GetMainPosition(lbl_1_bss_BA58);
    if (f == 1) {
        v = x[0x1C5] + x[0x1C6];
        v += x[0x1C7];
        v += x[0x1C8];
        v += x[0x1C9];
        v += x[0x1CA] / 3;
        v += x[0x1CB] * 2;
        v -= x[0x1CC];
        v -= x[0x1CD] * 2;
        v -= x[0x1CE];
        v -= x[0x1CF] * 3;
        v -= x[0x1D0] * 2;
        if (v < 10) {
            if (((u8 *)&lbl_1_bss_E820)[8] > x[0x1CB]) {
                v += (((u8 *)&lbl_1_bss_E820)[8] - x[0x1CB]) / 3;
                v -= ((u8 *)&lbl_1_bss_E820)[10];
            }
        }
        lbl_1_bss_BA58[0x2CF4] = 0;
    } else {
        v = x[0x195] * 2;
        if (x[0x196] == 0 && v > 6) {
            v = 6;
        }
        v += x[0x196] * 3;
        v += x[0x198];
        v += x[0x199] * 2;
        v -= x[0x19A] * 2;
        v += x[0x19B];
        v += x[0x19C] * 2;
        v += x[0x19D];
        v -= x[0x19E];
        v += x[0x19F];
        lbl_1_bss_BA58[0x2CF4] = x[0x196];
    }
    if (lbl_1_bss_BA58[0x13D] == 1) {
        v += v * 20 / 100;
    } else if (lbl_1_bss_BA58[0x13D] == 2) {
        v += v * 10 / 100;
    }
    if (f == 1) {
        if ((u8)Player_GetPitcherRole(lbl_1_bss_BA58) == 0) {
            m = 45;
        } else {
            m = 60;
        }
    } else {
        m = 50;
    }
    if (lbl_1_bss_BA58[0x2C48] >= 2) {
        m -= 10;
    }
    r = v * m / 100;
    lim = 30;
    if (lbl_1_bss_BA58[0x2C48] == 2 && lbl_1_bss_BA58[0x2C49] >= 8 && lbl_1_bss_BA58[0x13D] != 1 && *(s16 *)(lbl_1_bss_BA58 + 0x2A32) + 30 < 80) {
        lim = 90 - *(s16 *)(lbl_1_bss_BA58 + 0x2A32);
    }
    if (r < 0) {
        r = 0;
    } else if (r > lim) {
        r = lim;
    }
    if (lbl_1_bss_BA58[0x2C48] == 2 && lbl_1_bss_BA58[0x2C49] == 9 && lbl_1_bss_BA58[0x13D] == 1 && *(s16 *)(lbl_1_bss_BA58 + 0x2A32) + r < 80) {
        r = 80 - *(s16 *)(lbl_1_bss_BA58 + 0x2A32);
    }
    return r;
}

/* Prepares innings, strikeouts and runs of the pitcher for the text. */
void SuccessMatchReview_FillPitchingText(void) {
    u8 *p;
    u8 v;
    s32 total;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D3C) = 1;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D3E) = lbl_1_bss_E820[8] / 3;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D40) = lbl_1_bss_E820[8] % 3;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D42) = lbl_1_bss_E820[0xA];
    *(s16 *)(lbl_1_bss_BA58 + 0x2D44) = lbl_1_bss_E820[0x10];
    if (*(s16 *)(lbl_1_bss_BA58 + 0x2D32) != 0) {
        return;
    }
    p = *(u8 **)(gMatch + 0x1A0AC);
    v = p[0x1CB];
    if (v == 0 && p[0x1CC] == 0 && p[0x1CE] == 0) {
        return;
    }
    *(s16 *)(lbl_1_bss_BA58 + 0x2D46) = v / 3;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D48) = v % 3;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D4A) = p[0x1CF];
    total = p[0x1C8];
    total += p[0x1C9];
    *(s16 *)(lbl_1_bss_BA58 + 0x2D4C) = total;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D4E) = 1;
}

/* Prepares at bats, hits, home runs and runs batted in for the text. */
void SuccessMatchReview_FillBattingText(void) {
    *(s16 *)(lbl_1_bss_BA58 + 0x2D3C) = 2;
    *(s16 *)(lbl_1_bss_BA58 + 0x2D3E) = lbl_1_bss_E7C0[6];
    *(s16 *)(lbl_1_bss_BA58 + 0x2D3E) -= lbl_1_bss_E7C0[0xF] + lbl_1_bss_E7C0[0x10];
    *(s16 *)(lbl_1_bss_BA58 + 0x2D3E) -= lbl_1_bss_E7C0[0xD] + lbl_1_bss_E7C0[0xE];
    if (*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) < 0) {
        *(s16 *)(lbl_1_bss_BA58 + 0x2D3E) = 0;
    }
    *(s16 *)(lbl_1_bss_BA58 + 0x2D40) = lbl_1_bss_E7C0[7];
    *(s16 *)(lbl_1_bss_BA58 + 0x2D42) = lbl_1_bss_E7C0[0xA];
    *(s16 *)(lbl_1_bss_BA58 + 0x2D44) = lbl_1_bss_E7C0[0xB];
}

/* Opens the screen with the two teams face to face. */
void *SuccessVersus_Open(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *obj;
    if (gSuccessVersus[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x1E4);
    if (obj != 0) {
        obj = SuccessVersus_Create(obj, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    }
    gSuccessVersus[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessVersus[0];
}

void* SuccessVersus_Get(void);
extern void* gSuccessVersus[];
/* Gives the versus screen if it is open. */
void* SuccessVersus_Get(void) { return gSuccessVersus[0]; }

#pragma cplusplus on
/* Prepares the versus screen with teams, stadium and kind of match. */
extern "C" void *SuccessVersus_Create(void *arg0, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
#pragma cplusplus reset


#pragma dont_inline reset


#pragma cplusplus on

const u8 lbl_1_rodata_1A440[8] = { 8, 4, 10, 5, 12, 6, 20, 10 };
