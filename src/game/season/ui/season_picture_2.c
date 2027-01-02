/* SeasonPicture, SeasonPictureFigure and PaletteWindowHolder. Code from 0x5ED614 to 0x5EE9B4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/season/day_simulator.h"
#include "game/season/ui/season_picture_2.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/scroll_window.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/season_setup_and_calendar.h"

/* Season Picture Figure: 0x190 bytes. */
typedef struct SeasonPictureFigure {
    /* 000 */ void *vtable;
    /* 0004 */ u8 pad4[0x3D];
    /* 0041 */ u8 obj41[0x1];
    /* 0042 */ u8 obj42[0xA];
    /* 004C */ u8 obj4C[0xB8];
    /* 0104 */ u8 obj104[0x4];
    /* 0108 */ u8 obj108[0x28];
    /* 0130 */ u8 obj130[0x4];
    /* 134 */ s32 unk134;
    u8 pad138[0x8];
    /* 140 */ f32 unk140;
    /* 144 */ f32 unk144;
    u8 pad148[0x8];
    /* 150 */ u8 unk150;
    u8 pad151[0x3F];
} SeasonPictureFigure;
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
#pragma cplusplus on
struct Mem5ED620 { VDel5ED620 *p; };
struct Obj5ED620 { char pad0[0x58]; Mem5ED620 m_58; Mem5ED620 m_5C; Mem5ED620 m_60; Mem5ED620 m_64; };
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void *TimedValueHolder_Destroy(void *, s32);
extern void *SeasonPictureFrame_Destroy(void *, s32);
#pragma cplusplus on
#define OBJ62B680_DEFINED
#pragma cplusplus reset
#pragma cplusplus on
class Obj603FD4;
typedef void (Obj603FD4::*Obj603FD4Fn)();
class Obj603FD4 {
public:
    char pad[0x50];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    char pad2[1];
    Obj603FD4Fn pmf;
    char sub[4];
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj5ED9EC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
#pragma cplusplus reset
extern void fn_1_5EBA70(void);
#pragma cplusplus on
class V5EE124 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma cplusplus reset
extern void *PaletteWindowHolder_Access(void *);
extern void SeasonPictureBack_SetKind(void *);
extern void *lbl_1_data_1538E0[];
extern void *lbl_1_data_1538EC[];
extern void *lbl_1_data_1538F8[];
extern void *lbl_1_data_1538D4[];
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void fn_1_5EBA6C(void *);
extern u32 SeasonPictureKind_GetFile(s32);
#pragma cplusplus on
class Obj5ED9A0 {
public:
    u8 pad[0x4C];
    void (Obj5ED9A0::*pmf)();
    u8 pad58[0x31];
    u8 m89;
    u8 m8A;
};
#pragma cplusplus reset
extern void *SeasonPictureTimes_Get(int);
extern s32 SeasonPicture_RunTimes(void *, void *);
extern void SeasonPictureTimes_Reverse(void *);
typedef struct { s32 w[15]; } Blk5EDDCC;
typedef struct { s32 w[3]; } Vec12_5EDDCC;
extern void *lbl_1_data_153904[];
extern void fn_1_5EBB88(void *);
#pragma cplusplus on
class V5EDD34 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(int);
};
#pragma cplusplus reset
extern s32 Node_SetDrawPassTree(void *, int);
extern void fn_1_5EBCA8(void *);
extern void SeasonPicturePanel_SetKind(u8 *, s32);
extern void SeasonPictureLogo_SetKind(u8 *, u32);
void SeasonPictureFigure_SetTeam(void *arg0, void *arg1);
#pragma cplusplus on
struct V5EE898 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EE898(); };

struct PtrDC5EE900 { V5F88A8 *p; ~PtrDC5EE900() { if (p != 0) delete p; } };
struct PtrE05EE900 { V5EE898 *p; ~PtrE05EE900() { if (p != 0) delete p; } };
struct Obj5EE900 { char pad[0xDC]; PtrDC5EE900 m_DC; PtrE05EE900 m_E0; };
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void *TimedValue_New(void);
extern void *TimedValueHolder_Access(void *);
extern s32 SeasonPictureBack_UpdateSlide(void *);
extern void SeasonPictureBack_StartSlide(void *);
extern f32 TimedValue_GetCurrentValue(void);
extern void NodeHolder_Access(void *);
extern void Pane_SetX(f32);
#pragma cplusplus on
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

extern void *PaletteWindowHolder_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *SeasonPictureBack_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void *lbl_1_data_153930[];
void PaletteWindowHolder_Init(int *, int);
void TimedValueHolder_Init(int *, int);
void PaletteWindowHolder_InitNull(void *);

void TimedValueHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

typedef struct SeasonPicture {
    /* 0000 */ u8 pad0[0x5C];
    /* 005C */ u8 *unk5C;
    /* 0060 */ u8 *unk60;
    /* 0064 */ u8 *unk64;
    /* 0068 */ u8 obj68[0x18];
    /* 0080 */ s32 unk80;
    /* 0084 */ s32 unk84;
    /* 0088 */ u8 unk88;
    /* 0089 */ u8 unk89;
} SeasonPicture;
#pragma cplusplus on
extern "C" void *SeasonPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj5ED620 *q = (Obj5ED620 *)arg0;
        __destroy_arr(((SeasonPicture *)arg0)->obj68, (void *)TimedValueHolder_Destroy, 4, 6);
        if (&q->m_64 != 0) {
            if (q->m_64.p != 0) delete q->m_64.p;
        }
        if (&q->m_60 != 0) {
            if (q->m_60.p != 0) delete q->m_60.p;
        }
        if (&q->m_5C != 0) {
            if (q->m_5C.p != 0) delete q->m_5C.p;
        }
        if (&q->m_58 != 0) {
            if (q->m_58.p != 0) delete q->m_58.p;
        }
        SeasonPictureFrame_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
typedef void (C5ED744::*PM5ED744)();
extern "C" void *lbl_1_data_1538C8[];
typedef struct {
    void *vt;
    u8 pad4[0x48];
    PM5ED744 st;
    V5ED744 *x58;
    V5ED744 *x5C;
    V5ED744 *x60;
    V5ED744 *x64;
    W5ED744 *x68[6];
    u8 pad80[4];
    s32 x84;
    u8 x88, x89, x8A;
} S5ED744;
extern "C" void *lbl_1_data_153910[];
extern "C" void *SeasonPictureFrame_Create(void *);
extern "C" void *SeasonPicturePanel_New(void *);
extern "C" s32 fn_1_5EB4CC(void *);
extern "C" void fn_1_5EB884(void *, void *);
extern "C" void SeasonPictureFrame_BuildSides(void *, void *);
extern "C" void *SeasonPictureLogo_New(void *);
extern "C" void *TimedValue_New(void);
static inline void *rst5ED744(V5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (V5ED744 *)q;
    return q;
}
static inline void rstW5ED744(W5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (W5ED744 *)q;
}
static inline void fill5ED744(S5ED744 *self) {
    s32 i;
    for (i = 0; i < 6; i++) {
        rstW5ED744(self->x68[i], TimedValue_New());
    }
}
extern "C" void TimedValueHolder_InitNull(s32 *arg0);
#pragma inline_depth(8)
#pragma dont_inline off
static inline S5ED744 *mk5ED744(void) {
    S5ED744 *self = (S5ED744 *)Memory_New(0x8C);
    if (self != 0) {
        SeasonPictureFrame_Create(self);
        self->vt = ((u8 *)lbl_1_data_153910);
        self->st = (*(PM5ED744 *)lbl_1_data_1538C8);
        self->x58 = 0;
        self->x5C = 0;
        self->x60 = 0;
        self->x64 = 0;
        __construct_array(self->x68, (void *)TimedValueHolder_InitNull, (void *)TimedValueHolder_Destroy, 4, 6);
        self->x84 = 0;
        self->x88 = 0;
        self->x89 = 0;
        self->x8A = 0;
    }
    return self;
}
extern "C" void *SeasonPicture_New(void *a, void *b) {
    void *q;
    S5ED744 *self = mk5ED744();
    if (self != 0) {
        Task_Start(self, a, -1);
        SeasonPictureFrame_BuildSides(self, (void *)fn_1_5EB4CC(rst5ED744(self->x5C, SeasonPicturePanel_New(rst5ED744(self->x58, ((void *(*)(void *))Node_AddChild)(b))))));
        fn_1_5EB884(self, self->x58);
        rst5ED744(self->x60, SeasonPictureTitle_New(self->x58));
        rst5ED744(self->x64, SeasonPictureLogo_New(self->x58));
        fill5ED744(self);
    }
    return self;
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPicture_Update(Obj5ED9A0 *arg0) {
    arg0->m89 = 0;
    arg0->m8A = 0;
    fn_1_5EBA6C(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonPicture_End(void) { fn_1_5EBA70(); }

#pragma cplusplus on
extern "C" void SeasonPicture_SetVisible(u8 *arg0, s32 arg1) {
    (*(Obj5ED9EC **)(arg0 + 0x58))->vf10();
}
#pragma cplusplus reset

s32 fn_1_5EDA00(u8 *arg0) { return Node_SetDrawPassTree(*(void **)(arg0 + 0x58), 8); }

u32 SeasonPicture_GetFile(s32 arg0) { return SeasonPictureKind_GetFile(arg0); }

void SeasonPicture_SetKind(u8 *arg0, void *arg1, void *arg2) {
    fn_1_5EBCA8(arg0);
    SeasonPicturePanel_SetKind((u8 *)(((void *)((SeasonPicture *)arg0)->unk5C)), (s32)arg1);
    SeasonPictureTitle_SetKind(((SeasonPicture *)arg0)->unk60, (s32)arg1);
    SeasonPictureLogo_SetKind(((SeasonPicture *)arg0)->unk64, (u32)arg1);
    SeasonPictureFigure_SetTeam(((void *)((SeasonPicture *)arg0)->unk5C), arg2);
}

void SeasonPictureFrame_SetLeaving(void *arg0, s32 arg1);
void SeasonPictureLogo_SetLeaving(u8 *arg0, s32 arg1);
u8 SeasonPicture_IsMoving(u8 *arg0) { return ((SeasonPicture *)arg0)->unk88; }

void SeasonPicture_StepIdle(void) {
}

#pragma cplusplus on
extern "C" void SeasonPicture_StartEnter(u8 *arg0) {
    (((V5EDD34 *)((SeasonPicture *)arg0)->unk5C))->v40(0);
    SeasonPictureTitle_SetLeaving(((void *)((SeasonPicture *)arg0)->unk60), 0);
    SeasonPictureLogo_SetLeaving(((SeasonPicture *)arg0)->unk64, 0);
    SeasonPictureFrame_SetLeaving(arg0, 0);
    fn_1_5EBB88(arg0);
    ((SeasonPicture *)arg0)->unk88 = 1;
    ((SeasonPicture *)arg0)->unk80 = 0;
    *(Vec5EDA8C *)(arg0 + 0x4C) = (*(Vec5EDA8C *)lbl_1_data_1538D4);
}
#pragma cplusplus reset

void SeasonPicture_StepEnter(u8 *arg0) {
    if (SeasonPicture_RunTimes(arg0, SeasonPictureTimes_Get(1)) != 0) {
        *(Vec5EDA8C *)(arg0 + 0x4C) = (*(Vec5EDA8C *)lbl_1_data_1538E0);
    }
}

extern s32 SeasonPictureFrame_UpdateSides(u8 *p);
extern void SeasonPictureFrame_UpdateLine(void *p);
extern s32 SeasonPictureFrame_UpdateLights(void *p);
extern int SeasonPicturePanel_UpdateFade(u8 *p);
extern int SeasonPictureLogo_UpdateTurn(u8 *p);
extern int SeasonPictureFigure_UpdateSlide(u8 *p);
extern s32 SeasonPictureTimes_IsStart(void *p, u32 t);
extern s32 SeasonPictureTimes_GetLength(void *p);
extern void SeasonPictureFrame_StartSides(void *p, s32 v);
extern void SeasonPictureFrame_StartLine(void *p, s32 v);
extern void SeasonPictureLogo_StartTurn(u8 *p, s32 v);
extern void SeasonPicturePanel_StartFade(u8 *p, s32 v);
extern void SeasonPictureFigure_StartSlide(u8 *p, int v);
extern void SeasonPictureFrame_StartLights(u8 *p, s32 v);
extern s32 SeasonPictureTimes_IsOver(void *p, s32 t);
s32 SeasonPicture_RunTimes(void *arg0, void *arg1) {
    u8 *p;
    s32 i;
    s32 v;

    SeasonPictureFrame_UpdateSides(arg0);
    SeasonPictureFrame_UpdateLine(arg0);
    SeasonPictureFrame_UpdateLights(arg0);
    SeasonPicturePanel_UpdateFade(((SeasonPicture *)arg0)->unk5C);
    SeasonPictureLogo_UpdateTurn(((SeasonPicture *)arg0)->unk64);
    SeasonPictureTitle_UpdateOpen(((SeasonPicture *)arg0)->unk60);
    SeasonPictureFigure_UpdateSlide(((SeasonPicture *)arg0)->unk5C);
    p = arg1;
    for (i = 0; i < 7; i++) {
        if (SeasonPictureTimes_IsStart(p, ((SeasonPicture *)arg0)->unk80) != 0) {
            v = SeasonPictureTimes_GetLength(p);
            switch (i) {
            case 0:
                SeasonPictureFrame_StartSides(arg0, v);
                break;
            case 1:
                SeasonPictureFrame_StartLine(arg0, v);
                break;
            case 2:
                SeasonPictureLogo_StartTurn(((SeasonPicture *)arg0)->unk64, v);
                break;
            case 3:
                SeasonPictureTitle_StartOpen(((SeasonPicture *)arg0)->unk60, v);
                break;
            case 4:
                SeasonPicturePanel_StartFade(((SeasonPicture *)arg0)->unk5C, v);
                break;
            case 5:
                SeasonPictureFigure_StartSlide(((SeasonPicture *)arg0)->unk5C, v);
                break;
            case 6:
                SeasonPictureFrame_StartLights(arg0, v);
                break;
            }
        }
        p += 8;
    }
    if (SeasonPictureTimes_IsOver(arg1, ((SeasonPicture *)arg0)->unk80) != 0) {
        return 1;
    }
    (((SeasonPicture *)arg0)->unk80)++;
    return 0;
}

void SeasonPicture_StepWaitShown(u8 *arg0) {
    if (++((SeasonPicture *)arg0)->unk84 >= 0x1E) {
        ((SeasonPicture *)arg0)->unk88 = 0;
        ((SeasonPicture *)arg0)->unk89 = 1;
        *(Vec5EDA8C *)(arg0 + 0x4C) = (*(Vec5EDA8C *)lbl_1_data_1538EC);
    }
}

#pragma cplusplus on
extern "C" void SeasonPicture_StartLeave(u8 *arg0) {
    (((V5EDD34 *)((SeasonPicture *)arg0)->unk5C))->v40(1);
    SeasonPictureTitle_SetLeaving(((void *)((SeasonPicture *)arg0)->unk60), 1);
    SeasonPictureLogo_SetLeaving(((SeasonPicture *)arg0)->unk64, 1);
    SeasonPictureFrame_SetLeaving(arg0, 1);
    fn_1_5EBB88(arg0);
    ((SeasonPicture *)arg0)->unk88 = 1;
    ((SeasonPicture *)arg0)->unk80 = 0;
    *(Vec5EDA8C *)(arg0 + 0x4C) = (*(Vec5EDA8C *)lbl_1_data_1538F8);
}

extern "C" void SeasonPicture_StepLeave(u8 *arg0) {
    Blk5EDDCC tmp = *(Blk5EDDCC *)SeasonPictureTimes_Get(0);
    SeasonPictureTimes_Reverse(&tmp);
    if (SeasonPicture_RunTimes(arg0, &tmp) != 0) {
        ((SeasonPicture *)arg0)->unk88 = 0;
        *(Vec12_5EDDCC *)(arg0 + 0x4c) = (*(Vec12_5EDDCC *)lbl_1_data_153904);
    }
}

extern "C" void *GrowthReviewTeamPanelHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

void *SeasonPictureFigure_Create(SeasonPictureFigure *self) {
    SeasonPictureBack_Create(self);
    self->vtable = ((u8 *)lbl_1_data_153930);
    NodeHolder_Init(((SeasonPictureFigure *)self)->obj104, 0);
    __construct_array(((SeasonPictureFigure *)self)->obj108, PaletteWindowHolder_InitNull, PaletteWindowHolder_Destroy, 4, 10);
    TimedValueHolder_Init((int *)(((SeasonPictureFigure *)self)->obj130), 0);
    self->unk134 = 0x12;
    Math_ClearVec4((u8 *)&((SeasonPictureFigure *)self)->unk140);
    self->unk150 = 0;
    return self;
}

void PaletteWindowHolder_InitNull(void *arg0) {
    PaletteWindowHolder_Init(arg0, 0);
}

extern void *SeasonPictureBack_Destroy(void *, s32);
extern void SeasonPictureBack_Build(void *);
extern void NodeHolder_Set(void *, void *);
extern void NodeHolder_Get(void *);
extern void *PaletteWindow_New(void);
extern void PaletteWindowHolder_Set(void *, void *);
extern void *PaletteWindowHolder_Access(void *);
extern void *TimedValue_New(void);
extern void TimedValueHolder_Set(void *, void *);
void PaletteWindowHolder_Init(int *, int);
void TimedValueHolder_Init(int *, int);
#pragma dont_inline on
void *SeasonPictureFigure_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TimedValueHolder_Destroy(((SeasonPictureFigure *)arg0)->obj130, -1);
        __destroy_arr(((SeasonPictureFigure *)arg0)->obj108, PaletteWindowHolder_Destroy, 4, 10);
        Memory_DestroyHolder(((SeasonPictureFigure *)arg0)->obj104, -1);
        SeasonPictureBack_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonPictureFigure_Build(s32 *arg0) {
    s32 *p;
    s32 i;
    SeasonPictureBack_Build(arg0);
    NodeHolder_Set(arg0 + OFFSET_OF(SeasonPictureFigure, obj41), Node_AddChild(arg0));
    p = arg0 + OFFSET_OF(SeasonPictureFigure, obj42);
    for (i = 0; i < 10; i++) {
        NodeHolder_Get(arg0 + OFFSET_OF(SeasonPictureFigure, obj41));
        PaletteWindowHolder_Set(p, PaletteWindow_New());
        Pane_SetRoot(PaletteWindowHolder_Access(p), 0);
        p++;
    }
    TimedValueHolder_Set(arg0 + OFFSET_OF(SeasonPictureFigure, obj4C), TimedValue_New());
}

void SeasonPictureFigure_SetKind(u8 *arg0, void *arg1) {
    SeasonPictureBack_SetKind(arg0);
    *(void **)((u8 *)&((SeasonPictureFigure *)arg0)->unk134) = arg1;
}

#pragma cplusplus on
extern "C" void SeasonPictureFigure_ShowPart(u8 *arg0, s32 arg1, s32 arg2) {
    ((V5EE124 *)PaletteWindowHolder_Access(((SeasonPictureFigure *)arg0)->obj108 + arg1 * 4))->v10(arg2);
}

#pragma cplusplus on
extern "C" s32 SeasonPictureKind_HasFigure(void *, s32);
extern "C" s32 SeasonPictureColors_Has(s32, s32);
extern "C" u32 SeasonPictureKind_GetPartPicture(void *, s32, s32);
extern "C" void Window_AddPicture(void *, u32, s32, s32, s32);
extern "C" void *SeasonPictureColors_Get(s32, s32);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" u32 fn_1_5EC94C(void *, s32);
extern "C" void Window_AddText(void *, u32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on
extern "C" void SeasonPictureFigure_DrawPart(void *arg0, s32 arg1, s32 arg2) {
    struct Panel5EE170 { u8 pad0[0x108]; void *slots[10]; u8 pad1[4]; s32 type; };
    Panel5EE170 *self = (Panel5EE170 *)arg0;
    if (SeasonPictureKind_HasFigure(arg0, self->type)) {
        if (arg1 < 9) {
            if (SeasonPictureColors_Has(arg1, arg2)) {
                void **p = &self->slots[arg1];
                Window_Clear(PaletteWindowHolder_Access(p));
                Window_AddPicture(PaletteWindowHolder_Access(p), SeasonPictureKind_GetFile(self->type), SeasonPictureKind_GetPartPicture(arg0, self->type, arg1), 0, 0);
                PaletteWindow_SetPalette(PaletteWindowHolder_Access(p), FILE_season_picture_common,
                    (s32)SeasonPictureColors_Get(arg1, arg2));
            } else {
                Window_Clear(PaletteWindowHolder_Access(&self->slots[arg1]));
            }
        } else if (arg1 == 9) {
            void **p = &self->slots[arg1];
            Window_Clear(PaletteWindowHolder_Access(p));
            Window_AddText(PaletteWindowHolder_Access(p), SeasonPictureKind_GetFile(self->type), fn_1_5EC94C(arg0, self->type), 0, 0);
        }
        ((V5EE124 *)((void *(*)(void *))NodeHolder_Access)(((SeasonPictureFigure *)arg0)->obj104))->v10(1);
    } else {
        ((V5EE124 *)((void *(*)(void *))NodeHolder_Access)(((SeasonPictureFigure *)arg0)->obj104))->v10(0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

typedef struct { u8 unk0, unk1, unk2, unk3, unk4, unk5, unk6, unk7; } Unk5EE3C4;
extern void SeasonPictureFigure_DrawArrangeUniform(void *, void *);
extern void SeasonPictureFigure_DrawPart(void *, s32, s32);
void SeasonPictureFigure_DrawClub(void *arg0, s32 arg1);
void SeasonPictureFigure_SetTeam(void *arg0, void *arg1) {
    if (Season_HasArrangeUniform(arg1)) {
        SeasonPictureFigure_DrawArrangeUniform(arg0, (u8 *)Season_GetArrangeRecord(arg1) + 0x1C);
    } else {
        SeasonPictureFigure_DrawClub(arg0, Season_GetClubId((u32)arg1) - 1);
    }
}

void SeasonPictureFigure_DrawClub(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 10; i++) {
        SeasonPictureFigure_DrawPart(arg0, i, arg1);
    }
}

#pragma scheduling on
void SeasonPictureFigure_DrawArrangeUniform(void *arg0, void *__restrict arg1) {
    SeasonPictureFigure_DrawPart(arg0, 0, ((Unk5EE3C4 *)arg1)->unk7 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 1, ((Unk5EE3C4 *)arg1)->unk2 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 2, ((Unk5EE3C4 *)arg1)->unk1 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 3, ((Unk5EE3C4 *)arg1)->unk7 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 4, ((Unk5EE3C4 *)arg1)->unk7 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 5, ((Unk5EE3C4 *)arg1)->unk5 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 6, ((Unk5EE3C4 *)arg1)->unk6 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 7, ((Unk5EE3C4 *)arg1)->unk3 + 0x1E);
    SeasonPictureFigure_DrawPart(arg0, 8, ((Unk5EE3C4 *)arg1)->unk3 + 0x1E);
    if (((Unk5EE3C4 *)arg1)->unk4 == 0) {
        SeasonPictureFigure_ShowPart(arg0, 7, 0);
        SeasonPictureFigure_ShowPart(arg0, 8, 0);
    } else if (((Unk5EE3C4 *)arg1)->unk4 == 1) {
        SeasonPictureFigure_ShowPart(arg0, 7, 0);
        SeasonPictureFigure_ShowPart(arg0, 8, 1);
    } else if (((Unk5EE3C4 *)arg1)->unk4 == 2) {
        SeasonPictureFigure_ShowPart(arg0, 7, 1);
        SeasonPictureFigure_ShowPart(arg0, 8, 0);
    }
    SeasonPictureFigure_DrawPart(arg0, 9, 0x1E);
}
#pragma scheduling reset
extern void SeasonPictureBack_SetLeaving(void *, u8);
extern s32 Layout_GetWidth(void);
extern void SeasonPictureFigure_SetLeaving(SeasonPictureFigure *, s32 arg1);
extern void Node_SetVisible(void *, s32);
extern void Node_DrawEntry(void *);
extern void Node_DrawChildren(void *);
extern s32 Pane_TryCast(s32, void *, s32 *);
extern void Pane_GetLocalRect(f32 *);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
extern void Pane_ClearChanged(void *);
extern void Pane_StartClip(void *);
extern void Pane_EndClip(void *);

void SeasonPictureFigure_SetLeaving(SeasonPictureFigure *self, s32 arg1) {
    f32 v;
    self->unk150 = arg1;
    SeasonPictureBack_SetLeaving((u8 *)self, arg1);
    if (self->unk150 != 0) {
        self->unk140 = 0.0f;
        self->unk144 = -Layout_GetWidth();
    } else {
        v = Layout_GetWidth();
        self->unk144 = 0.0f;
        self->unk140 = v;
    }
    NodeHolder_Access(((SeasonPictureFigure *)self)->obj104);
    Pane_SetX(((SeasonPictureFigure *)self)->unk140);
}

#pragma cplusplus on
extern "C" void SeasonPictureFigure_StartSlide(u8 *arg0, int arg1) {
    SeasonPictureBack_StartSlide(arg0);
    if (((SeasonPictureFigure *)arg0)->unk150 != 0) {
        ((VObj5EECA8 *)TimedValueHolder_Access(((SeasonPictureFigure *)arg0)->obj130))->vf08(((SeasonPictureFigure *)arg0)->unk140, ((SeasonPictureFigure *)arg0)->unk144, (f32)arg1);
    } else {
        ((VObj5EECA8 *)TimedValueHolder_Access(((SeasonPictureFigure *)arg0)->obj130))->vf08(((SeasonPictureFigure *)arg0)->unk140, ((SeasonPictureFigure *)arg0)->unk144, (f32)arg1);
        if (((SeasonPictureFigure *)arg0)->unk134 == 0x11 || *(s32 *)((unsigned)(u8 *)&((SeasonPictureFigure *)arg0)->unk134) == 0x10) {
            Sound_PlayEffect(Engine_GetSound(), 0x21B5);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int SeasonPictureFigure_UpdateSlide(u8 *arg0) {
    f32 f;
    if (((V5EE6E4 *)TimedValueHolder_Access(((SeasonPictureFigure *)arg0)->obj130))->vf14() == 0) {
        return 0;
    }
    SeasonPictureBack_UpdateSlide(arg0);
    ((V5EE6E4 *)TimedValueHolder_Access((u8 *)&((SeasonPictureFigure *)arg0)->vtable + OFFSET_OF(SeasonPictureFigure, obj130)))->vf10();
    TimedValueHolder_Access(arg0 + OFFSET_OF(SeasonPictureFigure, obj130));
    f = TimedValue_GetCurrentValue();
    NodeHolder_Access(((SeasonPictureFigure *)arg0)->obj104);
    Pane_SetX(f);
    return ((V5EE6E4 *)TimedValueHolder_Access(arg0 + OFFSET_OF(SeasonPictureFigure, obj130)))->vf14();
}
#pragma cplusplus reset

void PaletteWindowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *PaletteWindowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PaletteWindowHolder_Get(void *p);
extern "C" void * PaletteWindowHolder_Access(void *p) { return PaletteWindowHolder_Get(p); }
extern "C" void *PaletteWindowHolder_Get(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PaletteWindowHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

void TimedValueHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

void * TimedValueHolder_Get(void *arg0);
void * TimedValueHolder_Access(void *arg0) { return TimedValueHolder_Get(arg0); }
void *TimedValueHolder_Get(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus on
extern "C" void TimedValueHolder_Set(void *arg0, void *arg1) {
    V5EE898 *obj = *(V5EE898 **)arg0;
    if (obj != NULL && obj != arg1) {
        delete obj;
    }
    *(void **)arg0 = arg1;
}

extern "C" void *Pane_Destroy(void *, s32);
extern "C" void *SeasonPictureTitle_Destroy(Obj5EE900 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->m_E0.~PtrE05EE900();
        arg0->m_DC.~PtrDC5EE900();
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

void *lbl_1_data_1538C8[3] = { 0, (void *)0xffffffff, (void *)SeasonPicture_StepIdle };
void *lbl_1_data_1538D4[3] = { 0, (void *)0xffffffff, (void *)SeasonPicture_StepEnter };
void *lbl_1_data_1538E0[3] = { 0, (void *)0xffffffff, (void *)SeasonPicture_StepWaitShown };
void *lbl_1_data_1538EC[3] = { 0, (void *)0xffffffff, (void *)SeasonPicture_StepIdle };
void *lbl_1_data_1538F8[3] = { 0, (void *)0xffffffff, (void *)SeasonPicture_StepLeave };
void *lbl_1_data_153904[3] = { 0, (void *)0xffffffff, (void *)SeasonPicture_StepIdle };
void *lbl_1_data_153910[8] = {
    0, 0, (void *)SeasonPicture_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPicture_Update, (void *)SeasonPicture_End, 0
};
void *lbl_1_data_153930[18] = {
    0, 0, (void *)SeasonPictureFigure_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureFigure_Build, (void *)SeasonPictureFigure_SetLeaving, 0
};
