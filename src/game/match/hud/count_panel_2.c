/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_40EF8[];
extern void InningBoard_Build(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
struct V1CE0EC { virtual ~V1CE0EC(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1B2C8C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern u8 *gGameState;
extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot();

extern u8 *gMatch;
extern void *Memory_NewInHeap(s32, s32);
extern void CountPanel_Build(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Pane_Create(void *);

extern void *Task_Start(void *, void *, s32);

void Screen_AttachNode(void *, s32);

extern void Picture_Create(void *);

#pragma dont_inline on

#pragma cplusplus on
struct V1B2794 { virtual void vf08(); virtual void vf0C(); virtual void vf10(bool); };

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_40E88[];
#pragma opt_common_subs off
typedef struct E1B226C { s32 anim; s32 pos; } E1B226C;
E1B226C lbl_1_data_40BE8[9] = { {0x400005F0,0}, {0x4000091C,0}, {0x40000B70,0}, {0x40000BDC,0}, {0x40000C48,0}, {0x400007F8,0x400000F0}, {0x400008B0,0x400000FC}, {0x400008B0,0x40000104}, {0,0} };
E1B226C lbl_1_data_40C30[18] = { {0x400005F0,0}, {0x4000091C,0}, {0x40000B70,0}, {0x40000BDC,0}, {0x40000C48,0}, {0x400007F8,0x400000F0}, {0x400008B0,0x400000FC}, {0x400008B0,0x40000104}, {0,0},
    {0x40000B04,0}, {0x40000CB4,0}, {0x40000D20,0}, {0x40000D8C,0}, {0x400007F8,0x40000110}, {0x400008B0,0x4000011C}, {0x400008B0,0x40000124}, {0,0}, {0,0} };
E1B226C lbl_1_data_40CC0[9] = { {0x40000B04,0}, {0x40000CB4,0}, {0x40000D20,0}, {0x40000D8C,0}, {0x400007F8,0x40000110}, {0x400008B0,0x4000011C}, {0x400008B0,0x40000124}, {0,0}, {0,0} };
E1B226C *lbl_1_data_40D08[2][2] = { { lbl_1_data_40C30, lbl_1_data_40CC0 }, { lbl_1_data_40C30, lbl_1_data_40CC0 } };
E1B226C lbl_1_data_40D18[3] = { {0x4000062C,0x400000FC}, {0x4000062C,0x40000100}, {0,0} };
E1B226C lbl_1_data_40D30[6] = { {0x4000062C,0x400000FC}, {0x4000062C,0x40000100}, {0,0}, {0x4000062C,0x4000011C}, {0x4000062C,0x40000120}, {0,0} };
E1B226C lbl_1_data_40D60[3] = { {0x4000062C,0x4000011C}, {0x4000062C,0x40000120}, {0,0} };
E1B226C *lbl_1_data_40D78[2][2] = { { lbl_1_data_40D30, lbl_1_data_40D60 }, { lbl_1_data_40D30, lbl_1_data_40D60 } };
E1B226C lbl_1_data_40D88[4] = { {0x40000674,0x400000F0}, {0x40000674,0x400000F4}, {0x40000674,0x400000F8}, {0,0} };
E1B226C lbl_1_data_40DA8[8] = { {0x40000674,0x400000F0}, {0x40000674,0x400000F4}, {0x40000674,0x400000F8}, {0,0}, {0x40000674,0x40000110}, {0x40000674,0x40000114}, {0x40000674,0x40000118}, {0,0} };
E1B226C lbl_1_data_40DE8[4] = { {0x40000674,0x40000110}, {0x40000674,0x40000114}, {0x40000674,0x40000118}, {0,0} };
E1B226C *lbl_1_data_40E08[2][2] = { { lbl_1_data_40DA8, lbl_1_data_40DE8 }, { lbl_1_data_40DA8, lbl_1_data_40DE8 } };
E1B226C lbl_1_data_40E18[3] = { {0x400006BC,0x40000104}, {0x400006BC,0x40000108}, {0,0} };
E1B226C lbl_1_data_40E30[6] = { {0x400006BC,0x40000104}, {0x400006BC,0x40000108}, {0,0}, {0x400006BC,0x40000124}, {0x400006BC,0x40000128}, {0,0} };
E1B226C lbl_1_data_40E60[3] = { {0x400006BC,0x40000124}, {0x400006BC,0x40000128}, {0,0} };
E1B226C *lbl_1_data_40E78[2][2] = { { lbl_1_data_40E30, lbl_1_data_40E60 }, { lbl_1_data_40E30, lbl_1_data_40E60 } };
extern void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetSpacing(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);

typedef struct S1B226C { u8 pad0[0xDC]; s32 xDC; void *xE0; u8 pad1[0xC]; u8 xF0[0x100]; u8 x1F0[0x200]; u8 x3F0[0x300]; u8 x6F0[0x200]; void *x8F0; } S1B226C;
/* Creates the pictures and lights of the panel with strikes, balls and outs. */
void CountPanel_Build(void * self_) {
    S1B226C * self = (S1B226C *)self_;
    s32 i;
    s32 j;
    s16 *p;
    self->xE0 = SurfBuilder_Create(0x40);
    for (i = (s32)lbl_1_data_40D08[(s8)gGameState[0x154]][self->xDC]; ((E1B226C *)i)->anim != 0; i += 8) {
        if (((E1B226C *)i)->pos != 0) {
            SurfBuilder_AddGroupAtPlace(self->xE0, 0x463, ((E1B226C *)i)->anim, 0x463, ((E1B226C *)i)->pos);
        } else {
            SurfBuilder_AddGroup(self->xE0, 0x463, ((E1B226C *)i)->anim);
        }
    }
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(self->xF0), (s32)(self));
    Pane_SetRoot(self->xF0, 0);
    Picture_SetData(self->xF0, SurfBuilder_Build(self->xE0, 1));
    for (i = 0; i < 2; i++) {
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(self->x1F0 + i * 0x100), (s32)(self));
        Pane_SetRoot(self->x1F0 + i * 0x100, 0);
        Picture_Load(self->x1F0 + i * 0x100, 0x463, lbl_1_data_40D78[(s8)gGameState[0x154]][self->xDC][i].anim);
        p = Layout_GetPlace(0x463, lbl_1_data_40D78[(s8)gGameState[0x154]][self->xDC][i].pos);
        Pane_SetPosXY(self->x1F0 + i * 0x100, p[0], p[1]);
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(self->x6F0 + i * 0x100), (s32)(self));
        Pane_SetRoot(self->x6F0 + i * 0x100, 0);
        Picture_Load(self->x6F0 + i * 0x100, 0x463, lbl_1_data_40E78[(s8)gGameState[0x154]][self->xDC][i].anim);
        p = Layout_GetPlace(0x463, lbl_1_data_40E78[(s8)gGameState[0x154]][self->xDC][i].pos);
        Pane_SetPosXY(self->x6F0 + i * 0x100, p[0], p[1]);
    }
    for (j = 0; j < 3; j++) {
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(self->x3F0 + j * 0x100), (s32)(self));
        Pane_SetRoot(self->x3F0 + j * 0x100, 0);
        Picture_Load(self->x3F0 + j * 0x100, 0x463, lbl_1_data_40E08[(s8)gGameState[0x154]][self->xDC][j].anim);
        p = Layout_GetPlace(0x463, lbl_1_data_40E08[(s8)gGameState[0x154]][self->xDC][j].pos);
        Pane_SetPosXY(self->x3F0 + j * 0x100, p[0], p[1]);
    }
    if (self->xDC == 0) {
        self->x8F0 = NumberText_Create(self, 2, 0x10);
        Pane_SetRoot(self->x8F0, 0);
        NumberText_SetValue(self->x8F0, 0x3e7, 1, 0);
        NumberText_SetAlign(self->x8F0, 1);
        NumberText_SetColor(self->x8F0, 3);
        NumberText_SetSpacing(self->x8F0, -2);
        p = Layout_GetPlace(0x463, 0x4000010c);
        Pane_SetPosXY(self->x8F0, p[0], p[1]);
    }
}
#pragma opt_common_subs reset

/* Lights up the strikes of the panel. */
extern "C" void CountPanel_SetStrikes(u8 *arg0, u8 arg1) {
    u8 *p;
    u8 v = arg1 > 2 ? 2 : arg1;
    s32 i;
    p = arg0 + 0x1f0;
    for (i = 0; i < 2; i++, p += 0x100) {
        ((V1B2794 *)p)->vf10(i < v);
    }
}

/* Lights up the balls of the panel. */
extern "C" void CountPanel_SetBalls(u8 *arg0, u8 arg1) {
    u8 *p;
    u8 v = arg1 > 3 ? 3 : arg1;
    s32 i;
    p = arg0 + 0x3f0;
    for (i = 0; i < 3; i++, p += 0x100) {
        ((V1B2794 *)p)->vf10(i < v);
    }
}

/* Lights up the outs of the panel. */
extern "C" void CountPanel_SetOuts(u8 *arg0, u8 arg1) {
    u8 *p;
    u8 v = arg1 > 2 ? 2 : arg1;
    s32 i;
    p = arg0 + 0x6f0;
    for (i = 0; i < 2; i++, p += 0x100) {
        ((V1B2794 *)p)->vf10(i < v);
    }
}

extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *InningBoard_Create(void *, s32, f32, f32, s32);
extern "C" void NumberText_SetValue(void *, void *, s32, s32);
/* Writes the minutes the match has lasted. */
extern "C" void CountPanel_SetTime(u8 *arg0, void *arg1) {
    void *p = *(void **)(arg0 + 0x8f0);
    if (p != 0) {
        NumberText_SetValue(p, arg1, 1, 0);
    }
}

/* Makes the board with the runs of each inning and puts it on a screen, with one kind of logo. */
extern "C" void *InningBoard_AddFlatLogos(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    void *p = Memory_NewInHeap(0x350, 1);
    if (p != 0) {
        p = InningBoard_Create(p, arg1, arg2, arg3, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Makes the board with the runs of each inning and puts it on a screen. */
extern "C" void *InningBoard_Add(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    void *p = Memory_NewInHeap(0x350, 1);
    if (p != 0) {
        p = InningBoard_Create(p, arg1, arg2, arg3, 1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Sets up the board with the runs of each inning. */
extern "C" void *InningBoard_Create(void *arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0;
    s32 i;

    UpdateTask_Create(arg0);
    *(void **)arg0 = lbl_1_data_40EF8;
    *(s32 *)(p + 0x38) = arg1;
    p[0x3C] = 1;
    p[0x3D] = 0;
    *(s16 *)(p + 0x3E) = 0;
    *(f32 *)(p + 0x40) = arg2;
    *(f32 *)(p + 0x44) = arg3;
    p[0x48] = arg4;
    Pane_Create(p + 0x50);
    *(s32 *)(p + 0x130) = 0;
    Picture_Create(p + 0x140);
    *(s32 *)(p + 0x240) = 0;
    *(s32 *)(p + 0x244) = 0;
    for (i = 0; i < 10; i++) {
        ((s32 *)(p + 0x264))[i] = 0;
    }
    for (i = 0; i < 13; i++) {
        ((s32 *)(p + 0x2A8))[i] = 0;
        ((s32 *)(p + 0x2DC))[i] = 0;
    }
    InningBoard_Build(arg0);
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
/* Frees the board with the runs of each inning. */
extern "C" void *InningBoard_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u8 *slot;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        *(void **)self = lbl_1_data_40EF8;
        if (*(V1CE0EC **)(self + 0x130)) {
            delete *(V1CE0EC **)(self + 0x130);
            *(V1CE0EC **)(self + 0x130) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(V1CE0EC **)(self + off + 0x240)) {
                delete *(V1CE0EC **)(self + off + 0x240);
                *(V1CE0EC **)(self + off + 0x240) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 10; j++, joff += 4) {
            if (*(V1CE0EC **)(self + joff + 0x264)) {
                delete *(V1CE0EC **)(self + joff + 0x264);
                *(V1CE0EC **)(self + joff + 0x264) = 0;
            }
        }
        for (s32 k = 0, koff = 0; k < 13; k++, koff += 4) {
            slot = self + koff;
            if (*(V1CE0EC **)(slot + 0x2A8)) {
                delete *(V1CE0EC **)(slot + 0x2A8);
                slot = self + koff;
                *(V1CE0EC **)(slot + 0x2A8) = 0;
            }
            if (*(V1CE0EC **)(slot + 0x2DC)) {
                delete *(V1CE0EC **)(slot + 0x2DC);
                *(V1CE0EC **)(self + koff + 0x2DC) = 0;
            }
        }
        Picture_Destroy(self + 0x140, -1);
        Pane_Destroy(self + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Makes the number of the inning being played blink. */
extern "C" void InningBoard_Update(u8 *arg0) {
    if (arg0[0x3C] != 0 && arg0[0x3D] != 0) {
        u32 inning = gMatch[0] <= 10 ? gMatch[0] : gMatch[0] - 10;
        u16 idx = inning;
        if (gMatch[0x5F] == 0) {
            u32 n = *(u16 *)(arg0 + 0x3E) + 1;
            *(u16 *)(arg0 + 0x3E) = n;
            if (gMatch[2] == 0) {
                (*(V1B2C8C **)(arg0 + (idx - 1) * 4 + 0x2A8))->vf10((n >> 4) & 1);
            } else {
                (*(V1B2C8C **)(arg0 + (idx - 1) * 4 + 0x2DC))->vf10((n >> 4) & 1);
            }
            if (*(u16 *)(arg0 + 0x3E) >= 0xFF) {
                *(u16 *)(arg0 + 0x3E) = 0;
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void CountPanel_Destroy(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_40E88[16] = {
    0, 0, (void *)CountPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
