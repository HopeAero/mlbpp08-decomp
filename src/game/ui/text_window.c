/* TextWindow, TextWindowLine and Label. Code from 0x27F380 to 0x2826B4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/ui/label_data.h"
#include "game/quick_play/mini_match_state.h"
#include "game/ui/text_window_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/team_mark.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/team_select_figure.h"
#include "game/save/save_jobs.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/accept_prompt.h"
#include "game/ui/number_text.h"
#include "game/roster/player_table.h"
#include "game/season/injuries_and_player_worth.h"

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *TextWindow_Create(void *, void *, void *, void *, void *);
void TextWindow_End(u8 *);
s32 TextWindow_IsInState(void *, s32);
void TextWindow_SetBaseColor(u8 *, s32);
void TextWindow_SetChoiceRow(u8 *, s32);
void TextWindow_SetClipping(u8 *, s32);
void TextWindow_SetColor(u8 *, s32);
void TextWindow_SetCursorEnabled(u8 *, u8);
void TextWindow_SetLineHeight(u8 *, void *, s32 *);
void TextWindow_SetPos(void *, f32 *);
void TextWindow_SetPosXY(void *, f32, f32);
void TextWindow_StartPage(void *);
void TextWindow_StartText(u8 *);
void TextWindow_Update(u8 *);
void TextWindow_WriteNumber(u8 *, u32, s32 *);
u16 *Text_AppendLetters(u16 *, u16 *, s32);
#ifdef __cplusplus
}
#endif

typedef struct {
    void *vtbl;
    u8 p4[0x32];
    u16 a36[0x37];
    u8 xa4;
    u8 xa5;
    u8 pa6[2];
    u8 xa8[12];
    void *xb4;
    s32 xb8;
    s32 xbc[3];
    s32 xc8;
    s32 xcc;
    s32 xd0;
    s32 xd4;
    u8 xd8, xd9, xda, xdb, xdc, xdd, xde, xdf, xe0;
    u8 pe1[3];
    s32 xe4;
    s32 xe8;
    s32 xec;
    u8 xf0, xf1;
    u8 pf2[2];
    s32 xf4[60];
    s32 x1e4, x1e8, x1ec, x1f0;
    u16 x1f4[11];
    u16 x20a[0xD300];
    u16 h0, h1, h2;
    s32 x1a810, x1a814;
    u16 h3, h4, h5;
    s32 x1a820, x1a824, x1a828;
    f32 f0, f1, f2, f3;
    u8 c0, c1, c2, c3, c4, c5, c6;
} S280EB4;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern void *memcpy(void *, const void *, unsigned long);
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
extern void TextWindow_ShowWaitMark(void *, s32);
typedef struct NameObj2817A0 { u8 pad0[0x1F4]; u16 name[11]; } NameObj2817A0;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern s32 Text_GetEnglishWord(s32, s32);
extern const u16 lbl_1_rodata_14CF2;
extern u8 *gMiniMatch;
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(&((MiniMatchState *)gMiniMatch)->unk1C4, 0, 4);
    memset(((MiniMatchState *)gMiniMatch)->obj1C8, 0, 0x16);
    memset(&((MiniMatchState *)gMiniMatch)->unk1DE, 0, 1);
    memset(((MiniMatchState *)gMiniMatch)->obj1DF, 0, 0x1A);
    memset(&((MiniMatchState *)gMiniMatch)->ballState, 0, 0x2C4);
    memset(((MiniMatchState *)gMiniMatch)->man, 0, 0x3F0);
    memset(((MiniMatchState *)gMiniMatch)->run, 0, 0x1C0);
    memset(((MiniMatchState *)gMiniMatch)->marks, 0, 0x230);
    memset(&((MiniMatchState *)gMiniMatch)->unkCA0, 0, 2);
}
#pragma pop
extern const u8 lbl_1_rodata_230F8[4];
extern const f32 lbl_1_rodata_230B0[4];
#pragma cplusplus on
class V280C88 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(const void *); };
extern "C" void TextWindowLine_Clear(u8 *);
extern "C" void TextWindow_ResetPlace(u8 *);
#pragma cplusplus reset
#pragma cplusplus on
class Del27FBFC {
public:
    virtual ~Del27FBFC();
};
extern "C" void UpdateTask_End_4B1C(void *);
#pragma cplusplus reset
extern void TextWindow_ClearLines(void *);
extern const u8 lbl_1_rodata_230DC[];
extern s32 colorBits281768[];
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
struct Hold2809DC { u8 pad[0xb4]; VObj2809DC *obj; };
#pragma cplusplus reset



#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

int Match_IsSeasonMode(void);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

typedef struct Vec12 { s32 x, y, z; } Vec12;
void TextWindow_RunStep(void *);
float Engine_GetFrameTime(void);

extern f32 Graphics_GetFrameTime(void*);
#pragma cplusplus on
struct Ptmf27FB88 {
    u8 pad[0xA8];
    void (Ptmf27FB88::*pmf)();
};
#pragma cplusplus reset
#pragma use_lmw_stmw on
void *TextWindow_New(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    void *p = Memory_NewInHeap(0x20000 - 0x57BC, 1);
    if (p != 0) {
        p = TextWindow_Create(p, arg1, arg2, arg3, arg4);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma use_lmw_stmw reset
typedef struct { s32 a; s32 b; void (*f)(); } M27F408;
void (TextWindow_StepStart)();
extern void *lbl_1_data_6DCA0[];
/* places of file 0xA69: the cursor's picture, the first line and the second; how far the cursor stands from the text */
s32 cursorPicture27F380 = 0x400002A0;
s32 firstLine27F380 = 0x40000070;
s32 secondLine27F380 = 0x40000074;
s32 cursorGap27F380 = 5;
void TextWindow_Build(void *self);
M27F408 lbl_1_data_6DC28 = { 0, -1, TextWindow_StepStart };
typedef struct {
    void *vtbl;
    u8 p4[0x32];
    u16 a36[0x37];
    u8 xa4;
    u8 xa5;
    u8 pa6[2];
    M27F408 xa8;
    void *xb4;
    s32 xb8;
    s32 xbc[3];
    s32 xc8;
    s32 xcc;
    s32 xd0;
    s32 xd4;
    u8 xd8, xd9, xda, xdb, xdc, xdd, xde, xdf, xe0;
    u8 pe1[3];
    s32 xe4;
    s32 xe8;
    s32 xec;
    u8 xf0, xf1;
    u8 pf2[2];
    s32 xf4[60];
    s32 x1e4, x1e8, x1ec, x1f0;
    u16 x1f4[11];
    u16 x20a[0xD300];
    u16 h0, h1, h2;
    s32 x1a810, x1a814;
    u16 h3, h4, h5;
    s32 x1a820, x1a824, x1a828;
    f32 f0, f1, f2, f3;
    u8 c0, c1, c2, c3, c4, c5, c6;
} S27F408;
extern void *TextWindow_Destroy(void *, s32);
extern void TextWindow_StepType(void *);
extern void TextWindow_TypeLetters(S280EB4 *self);
extern s32 TextWindow_DrawCode(void);
extern s32 TextWindow_ReadCode(void);
extern s32 TextWindow_WriteWordForNumber(void);
const f32 lbl_1_rodata_230B0[4] = { 100.0f, 400.0f, 10.0f, 200.0f };
/* the digits 0 to 9 and the minus sign of the game's font */
__declspec(section ".rodata") static Digits281F68 digitCodes_230C0 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static Sign281F68 minusCodes_230D8 = { { 27, 0xFFFF } };
const u8 lbl_1_rodata_230DC[28] = { /* It is not set */
    0, 228, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 0, 1, 15, 255, 255
};
const u8 lbl_1_rodata_230F8[4] = { 255, 255, 0, 0 };

void * TextWindow_Create(void * self_, void * parent, void * c_, void * d_, void * e_) {
    void TextWindow_StepStart(void *arg0);
    S27F408 * self = (S27F408 *)self_;
    s32 c = (s32)c_;
    s32 d = (s32)d_;
    s32 e = (s32)e_;
    void *p;
    s32 i;

    UpdateTask_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_6DCA0);
    self->xa4 = 0;
    self->xa5 = 0;
    self->xa8 = lbl_1_data_6DC28;
    self->xb4 = 0;
    self->xb8 = 0;
    self->xc8 = 0;
    self->xcc = 0;
    self->xd0 = 0;
    self->xd4 = 0;
    self->xd8 = 0;
    self->xd9 = 1;
    self->xda = 0;
    self->xdb = 1;
    self->xdc = 0;
    self->xdd = 0;
    self->xde = 0;
    self->xdf = 0;
    self->xe0 = 1;
    self->xe4 = d;
    self->xe8 = e;
    self->xec = 0;
    self->xf0 = 0;
    self->xf1 = 0;
    self->x1e4 = 0;
    self->x1e8 = 0;
    self->x1ec = 0;
    self->x1f0 = 0;
    self->h0 = 0;
    self->h1 = 0;
    self->h2 = 0;
    self->x1a810 = 0x21;
    self->x1a814 = 1;
    self->h3 = 0;
    self->h4 = 0;
    self->h5 = 0;
    self->x1a820 = 3;
    self->x1a824 = 0;
    self->x1a828 = 0;
    self->f0 = 0.0f;
    self->f1 = 0.0f;
    self->f2 = 0.0f;
    self->f3 = 0.0f;
    self->c0 = c;
    self->c1 = 0x31;
    self->c2 = 0;
    self->c3 = 1;
    self->c4 = 1;
    self->c5 = 1;
    self->c6 = 0;
    p = Memory_NewInHeap(0xE0, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Pane_Create)(p);
    }
    self->xb4 = p;
    ((s32 (*)())Screen_AttachNode)(p, parent);
    Pane_SetRoot(self->xb4, 0);
    for (i = 0; i < 11; i++) {
        self->x1f4[i] = 0xFFFF;
    }
    memset(self->x20a, 0xFFFF, 0x1A600);
    memset(self->a36, 0xFFFF, 0x6E);
    if (self->xe8 == 0) {
        self->x1a820 = 1;
    }
    for (i = 0; i < 60; i++) {
        self->xf4[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        self->xbc[i] = 0;
    }
    TextWindow_Build(self);
    return self;
}
#pragma cplusplus on
class V27F6FC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(const void *);
};
extern "C" {
extern void *Node_AddChild(void *);
extern void *Slide_Create(void *);
extern void *Label_Add(void *, s32, s32);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
}
typedef struct { s32 x, y, z; } Vec12_27F6FC;
typedef struct { void *p[20]; } Row27F6FC;
typedef struct { u8 pad0[0xBC]; void *bc[14]; u8 pad[0xF4 - 0xBC - 14 * 4]; Row27F6FC rows[1]; } Self27F6FC;
typedef struct { void *obj; u8 b4; u8 pad; u8 text[0x6E]; } Item27F6FC;
Vec12_27F6FC lbl_1_data_6DC34 = {0, -1, (s32)TextWindow_StepStart};
#define U32(o) (*(u32 *)(self + (o)))
#define PTR(o) (*(void **)(self + (o)))
#define ITEM (((Self27F6FC *)self)->rows[i].p[j])
extern "C" u8 *TextWindowLine_Create(u8 *arg0);
extern "C" void TextWindow_SetSpeed(u8 *arg0, s32 a1);
extern "C" void TextWindow_SetState(u8 *arg0, s32 arg1);
extern "C" void TextWindow_SetStep(u8 *__restrict arg0, Vec12 *__restrict arg1);
extern "C" void TextWindow_Build(void *self_) {
    u8 *self = (u8 *)self_;
    u32 i;
    u32 j;
    struct { f32 a[4] __attribute__((aligned(16))); } v;
    void *p;
    U32(0x1A828) = U32(0x1A824) = SeasonLayout_GetMarkerHeight((void *)FILE_season_window_message, firstLine27F380, secondLine27F380);
    if (self[OFFSET_OF(TextWindow, unk1A83C)] >= 0x14) {
        self[OFFSET_OF(TextWindow, unk1A83C)] = 0x14;
    }
    for (i = 0; i < U32(0x1A820); i++) {
        for (j = 0; j < 20; j++) {
            if (j < self[OFFSET_OF(TextWindow, unk1A83C)]) {
                p = Memory_NewInHeap(0x78, 1);
                if (p != 0) {
                    p = TextWindowLine_Create((u8 *)p);
                }
                ITEM = p;
                if (p != 0) {
                    *(s32 *)p = 0;
                }
            } else {
                ITEM = 0;
            }
        }
    }
    PTR(0x1E4) = &((Self27F6FC *)self)->rows[((TextWindow *)self)->unk1EC];
    PTR(0xCC) = SeasonMessageWindow_New(PTR(0xB4));
    Pane_SetRoot(PTR(0xCC), 0);
    ((V27F6FC *)PTR(0xCC))->v10(0);
    PTR(0xB8) = Node_AddChild(PTR(0xB4));
    TextWindow_SetClipping(self, 1);
    for (i = 0; i < U32(0x1A820); i++) {
        ((Self27F6FC *)self)->bc[i] = 0;
        p = Memory_NewInHeap(0xE0, 1);
        if (p != 0) {
            p = ((void *(*)(void *))Pane_Create)(p);
        }
        ((Self27F6FC *)self)->bc[i] = p;
        Screen_AttachNode(((Self27F6FC *)self)->bc[i], PTR(0xB8));
        Pane_SetRoot(((Self27F6FC *)self)->bc[i], 0);
    }
    PTR(0xD0) = AcceptPrompt_New(PTR(0xB4), self);
    AcceptPrompt_SetVisible(PTR(0xD0), 0);
    p = Memory_NewInHeap(0x80, 1);
    if (p != 0) {
        p = Slide_Create(p);
    }
    PTR(0xD4) = p;
    for (i = 0; i < U32(0x1A820); i++) {
        for (j = 0; j < self[OFFSET_OF(TextWindow, unk1A83C)]; j++) {
            if ((Item27F6FC *)ITEM != 0 && ((Item27F6FC *)ITEM)->obj == 0) {
                ((Item27F6FC *)ITEM)->obj = Label_Add(((Self27F6FC *)self)->bc[i], 0x33, 0x31);
                Pane_SetRoot(((Item27F6FC *)ITEM)->obj, 0);
                Pane_SetPosXY(((Item27F6FC *)ITEM)->obj, 0.0f, (u32)(U32(0x1A824) * j));
                ((V27F6FC *)((Item27F6FC *)ITEM)->obj)->v10(0);
                ((V27F6FC *)((Item27F6FC *)ITEM)->obj)->v40(lbl_1_rodata_230F8);
                ((Item27F6FC *)ITEM)->b4 = 0;
                memset(((Item27F6FC *)ITEM)->text, 0, 0x6E);
            }
        }
    }
    PTR(0xC8) = Picture_AddFromFile(PTR(0xB8), FILE_season_window_message, cursorPicture27F380, 0);
    ((V27F6FC *)PTR(0xC8))->v10(0);
    SeasonLayout_GetPicturePosition(&v, FILE_season_window_message, firstLine27F380);
    TextWindow_SetPos(self, (f32 *)&v);
    *(s16 *)((u8 *)&((TextWindow *)self)->unk1A818) = 0;
    ((TextWindow *)self)->unk1A81A = 0;
    ((TextWindow *)self)->unk1A82C = 0.0f;
    TextWindow_SetSpeed(self, 0);
    TextWindow_SetState(self, 0);
    {
        Vec12_27F6FC s = lbl_1_data_6DC34;
        ((void (*)(void *, void *))TextWindow_SetStep)(self, &s);
    }
    ((void (*)(void *))TextWindow_ShowWaitMark)(self);
}
#undef ITEM
#undef PTR
#undef U32
#pragma cplusplus reset

/* 0x78 bytes */
typedef struct TextWindowLine {
    /* 00 */ s32 unk0;
    /* 04 */ u8 unk4;
    /* 05 */ u8 pad5[0x1];
    /* 06 */ u8 obj6[0x6E];
    /* 74 */ u8 unk74;
} TextWindowLine;

u8 *TextWindowLine_Create(u8 *arg0) {
    ((TextWindowLine *)arg0)->unk0 = 0;
    ((TextWindowLine *)arg0)->unk4 = 0;
    ((TextWindowLine *)arg0)->unk74 = 0;
    memset(((TextWindowLine *)arg0)->obj6, 0xFFFF, 0x6E);
    return arg0;
}

void TextWindow_SetState(u8 *arg0, s32 arg1) {
    ((TextWindow *)arg0)->state = arg1;
}

void TextWindow_SetStep(u8 *__restrict arg0, Vec12 *__restrict arg1) {
    Vec12 *__restrict dst = (Vec12 *)(((TextWindow *)arg0)->objA8);
    dst->x = arg1->x;
    dst->y = arg1->y;
    dst->z = arg1->z;
}

void TextWindow_Update(u8 *arg0) {
    ((TextWindow *)arg0)->unk1A842 = 0;
    if (((TextWindow *)arg0)->running != 0) {
        TextWindow_RunStep(arg0);
        ((TextWindow *)arg0)->unk1A82C += Engine_GetFrameTime();
    }
}

#pragma cplusplus on
extern "C" void TextWindow_RunStep(void *arg0) {
    Ptmf27FB88 *self = (Ptmf27FB88 *)arg0;
    if (self->pmf) {
        (self->*(self->pmf))();
    }
}
#pragma cplusplus reset
float Engine_GetFrameTime(void) { Graphics_GetFrameTime(Engine_GetGraphics()); }

f32 Graphics_GetFrameTime(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x2054);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void TextWindow_End(u8 *arg0) {
    if (((Del27FBFC *)((TextWindow *)arg0)->unkC8) != 0) {
        delete ((Del27FBFC *)((TextWindow *)arg0)->unkC8);
        *(Del27FBFC **)((u8 *)&((TextWindow *)arg0)->unkC8) = 0;
    }
    if (((Del27FBFC *)((TextWindow *)arg0)->unkD4) != 0) {
        delete ((Del27FBFC *)((TextWindow *)arg0)->unkD4);
        *(Del27FBFC **)((u8 *)&((TextWindow *)arg0)->unkD4) = 0;
    }
    for (u32 i = 0; i < 3; i++) {
        for (u32 j = 0; j < 20; j++) {
            if (*(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4)) != 0) {
                if (**(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4)) != 0) {
                    delete **(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4));
                    **(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4)) = 0;
                }
                if (*(s32 **)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4)) != 0) {
                    Memory_Delete(*(s32 **)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4)));
                    *(s32 *)(arg0 + i * 0x50 + j * 4 + OFFSET_OF(TextWindow, unkF4)) = 0;
                }
            }
        }
    }
    if (((Del27FBFC *)((TextWindow *)arg0)->unkB8) != 0) {
        delete ((Del27FBFC *)((TextWindow *)arg0)->unkB8);
        *(Del27FBFC **)((u8 *)&((TextWindow *)arg0)->unkB8) = 0;
    }
    if (((Del27FBFC *)((TextWindow *)arg0)->unkCC) != 0) {
        delete ((Del27FBFC *)((TextWindow *)arg0)->unkCC);
        *(Del27FBFC **)((u8 *)&((TextWindow *)arg0)->unkCC) = 0;
    }
    for (u32 k = 0; k < 3; k++) {
        if (((TextWindow *)arg0)->unkBC[k] != 0) {
            delete ((Del27FBFC *)((TextWindow *)arg0)->unkBC[k]);
            ((TextWindow *)arg0)->unkBC[k] = 0;
        }
    }
    if (((Del27FBFC *)((TextWindow *)arg0)->unkB4) != 0) {
        delete ((Del27FBFC *)((TextWindow *)arg0)->unkB4);
        *(Del27FBFC **)((u8 *)&((TextWindow *)arg0)->unkB4) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void TextWindow_SetCursorEnabled(u8* arg0, u8 arg1) {
    ((TextWindow *)arg0)->cursorEnabled = arg1;
}

extern void TextWindow_StepType(void *);
Vec12 nextStep27FDD8 = { 0, -1, (s32)TextWindow_StepType };

#pragma dont_inline on
#pragma cplusplus on
extern "C" void TextWindow_StepStart(void *arg0) {
    Vec12 s;
    ((V280C88 *)arg0)->vf30();
    TextWindow_SetState((u8 *)arg0, 1);
    s = nextStep27FDD8;
    TextWindow_SetStep((u8 *)arg0, &s);
}
#pragma cplusplus reset
#pragma cplusplus on
class V27FE44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual u8 v40(void *);
};
class S27FE44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
};
typedef struct { s32 x, y, z; } Vec12_27FE44;
typedef struct { V27FE44 *obj; u8 b4; u8 pad; u8 text[0x6E]; u8 x74; } Item27FE44;
extern "C" void TextWindow_StepWait(u8 *arg0);
Vec12_27FE44 lbl_1_data_6DC4C = {0, -1, (s32)TextWindow_StepWait};
Vec12_27FE44 lbl_1_data_6DC58 = {0, -1, (s32)TextWindow_StepWait};
#define ITEM (((Item27FE44 ***)(self + 0x1E4))[0][i])
extern "C" f32 TextWindow_GetSpeed(u8 *arg0, s32 arg1);
extern "C" s32 Label_GetWidth(void *);
extern "C" s32 Text_GetLetterSpacing(void *);
extern "C" void *Picture_GetData(void *);
extern "C" void TextWindow_StepType(void *self_) {
    u8 *self = (u8 *)self_;
    s32 i;
    ((TextWindow *)self)->unkA4 = 0;
    ((TextWindow *)self)->unkA5 = 0;
    if (((TextWindow *)self)->unkDB) {
        ((TextWindow *)self)->unk1A842 = 1;
        TextWindow_SetState(self, 3);
        ((void (*)(void *))TextWindow_ShowWaitMark)(self);
        {
            Vec12_27FE44 s = lbl_1_data_6DC4C;
            ((void (*)(void *, void *))TextWindow_SetStep)(self, &s);
        }
    } else if ((((TextWindow *)self)->unk1A818 == self[OFFSET_OF(TextWindow, unk1A83C)] && *(u16 *)((u8 *)&((TextWindow *)self)->unk1A81A) == ((TextWindow *)self)->unk1A83D - 1) ||
               (((TextWindow *)self)->unk1A818 == self[OFFSET_OF(TextWindow, unk1A83C)] && ((TextWindow *)self)->unkDC) || ((TextWindow *)self)->unkDD) {
        ((void (*)(void *))TextWindow_ShowWaitMark)(self);
        TextWindow_SetState(self, 2);
        ((TextWindow *)self)->unkDF = 1;
        {
            Vec12_27FE44 s = lbl_1_data_6DC58;
            ((void (*)(void *, void *))TextWindow_SetStep)(self, &s);
        }
    } else {
        ((S27FE44 *)self)->v24();
    }
    for (i = 0; i < self[OFFSET_OF(TextWindow, unk1A83C)]; i++) {
        Item27FE44 *it = ITEM;
        if (it != 0 && it->b4) {
            it->obj->v10(1);
            u8 r = ITEM->obj->v40(ITEM->text);
            ITEM->x74 = r;
            ITEM->b4 = 0;
        }
    }
    if (!((TextWindow *)self)->unkDB && ((TextWindow *)self)->unk1A834 > TextWindow_GetSpeed(self, 2) &&
        ((TextWindow *)self)->unk1A838 > TextWindow_GetSpeed(self, 2) && ((TextWindow *)self)->unk1A818 < self[OFFSET_OF(TextWindow, unk1A83C)] &&
        ((TextWindow *)self)->cursorEnabled) {
        u16 idx;
        s32 right;
        void *text;
        s32 width;
        (((V27FE44 *)((TextWindow *)self)->unkC8))->v10(1);
        idx = *(u16 *)(self + OFFSET_OF(TextWindow, unk1A818));
        if (idx >= self[OFFSET_OF(TextWindow, unk1A83C)]) {
            idx = self[OFFSET_OF(TextWindow, unk1A83C)] - 1;
        }
        text = ((Item27FE44 **)((TextWindow *)self)->unk1E4)[idx]->obj;
        Screen_AttachNode(((TextWindow *)self)->unkC8, text);
        right = ((s32 (*)(void *))Label_GetWidth)(text) + Text_GetLetterSpacing(text);
        width = right - Text_GetLetterSpacing(text);
        ((void (*)(void *, f32))Pane_SetX)(((TextWindow *)self)->unkC8, cursorGap27F380 + width);
        ((void (*)(void *, f32))Pane_AddX)(((TextWindow *)self)->unkC8,
                                             -SeasonLayout_MeasurePictureStripWidth(Picture_GetData(((TextWindow *)self)->unkC8)));
    } else {
        (((V27FE44 *)((TextWindow *)self)->unkC8))->v10(0);
    }
    if (((TextWindow *)self)->unkA5) {
        ((TextWindow *)self)->unk1A838 = ((TextWindow *)self)->unk1A834;
    }
}
#undef ITEM
#pragma cplusplus reset

f32 TextWindow_GetSpeed(u8 *arg0, s32 arg1) {
    if (arg1 == 4) {
        return 60.0f * (f32)(((TextWindow *)arg0)->unk1A83C * 0x31 - 1);
    }
    return lbl_1_rodata_230B0[arg1];
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsFastTextHeld(void);
extern "C" s32 fn_1_7A70C(void);
extern "C" s32 Input_IsTextAdvancePressed(void);
extern "C" s32 Input_IsLogPressed(void);
extern "C" s32 Input_IsLogHeld(void);
extern "C" void TextWindow_ScrollPage(void *);
extern "C" s32 TextWindow_GetState(void *);
extern void *lbl_1_data_6DC64[];
extern "C" void TextWindow_StepWait(u8 *arg0) {
    s32 start;
    Vec12 s;
    if (((TextWindow *)arg0)->unkDB != 0) {
        ((TextWindow *)arg0)->unkDB = 0;
    } else if (TextWindow_GetState(arg0) == 2) {
        start = 0;
        if (Input_IsFastTextHeld() != 0 || fn_1_7A70C() != 0) {
            start = 1;
        }
        if (Input_IsTextAdvancePressed() != 0) {
            start = 1;
        }
        if (Input_IsLogPressed() != 0 || Input_IsLogHeld() != 0) {
            start = 0;
        }
        if (start != 0) {
            ((TextWindow *)arg0)->unkD8 = 0;
            AcceptPrompt_SetVisible(((TextWindow *)arg0)->unkD0, 0);
            if (((TextWindow *)arg0)->unkDF != 0) {
                TextWindow_ScrollPage(arg0);
            } else {
                ((V280C88 *)arg0)->vf30();
            }
            ((V280C88 *)arg0)->vf24();
            s = (*(Vec12 *)lbl_1_data_6DC64);
            TextWindow_SetStep(arg0, &s);
            TextWindow_SetState(arg0, 1);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern f32 TextWindow_GetSpeed();

s32 TextWindow_GetState(void *arg0) {
    return ((TextWindow *)arg0)->state;
}
#pragma cplusplus on
extern "C" void TextWindow_ColorLetter(u8 *arg0, u16 *arg1);
#pragma dont_inline off
static inline s32 F28_280318(void *o, s32 *a) { return ((V280318 *)o)->f28(a); }
static inline s32 F2C_280318(void *o, s32 *a, u16 b) { return ((V280318 *)o)->f2C(a, b); }
static inline void F30_280318(void *o) { ((V280318 *)o)->f30(); }
#pragma cplusplus reset
typedef struct T280318 { s32 a[3]; } T280318;
extern void TextWindow_StepType(void *);
extern void *lbl_1_data_6DC70[];
typedef struct S280318 {
    u8 pad0[0xD0];
    void *d0;
    u8 pad1[4];
    u8 d8;
    u8 pad2;
    u8 da, db, dc, dd;
    u8 pad3[0x12];
    u8 f0, f1;
    u8 pad4[0x118];
    u16 buf[0xD300];
    u16 n;
    u16 c;
    u16 d;
    s32 cur;
    u8 pad5[4];
    u16 count;
    u16 count2;
    u8 pad6[0x10];
    f32 x, y, s0, s1;
    u8 h, w, mode;
} S280318;

void TextWindow_SetText(S280318 *self, u16 *src, s32 cur, s32 mode, s32 force) {
    s32 old;
    s32 line;
    s32 idx;
    s32 col;
    s32 flag;
    T280318 v;

    self->d8 = 0;
    self->s1 = self->s0;
    AcceptPrompt_SetVisible(self->d0, 0);
    old = self->cur;
    self->f0 = self->f1;
    self->cur = cur;
    self->mode = mode;
    self->n = 0;
    memset(self->buf, 0, 0x1A600);
    line = 0;
    col = 0;
    flag = 0;
    for (idx = 0; (u32)idx < 0xD300; idx++) {
        if (flag && idx) {
            idx--;
        }
        self->buf[idx] = *src;
        flag = 0;
        src++;
        if (self->buf[idx] == 0xFFFF) {
            break;
        }
        if (self->mode && (self->buf[idx] & 0xD000)) {
            s32 r = F28_280318(self, &idx);
            if (r == 2) {
                r = F2C_280318(self, &idx, *src++);
            }
            if (r == 1) {
                flag = 1;
            }
            if (flag && idx) {
                idx--;
                flag = 0;
            }
            if (self->buf[idx] == 0xD000) {
                col = 0;
                line++;
            }
        } else {
            ((s32 (*)(s32, s32))TextWindow_ColorLetter)((s32)(self), (s32)(&self->buf[idx]));
            col++;
            self->n++;
            if (col > self->w) {
                col = 0;
                line++;
            }
        }
    }
    if ((u32)idx < 0xD300 && self->buf[idx] != 0xFFFF) {
        self->buf[idx] = 0xFFFF;
    }
    {
        u16 lines = line + 1;
        self->count2 = 0;
        self->count++;
        if (self->cur != old || force) {
            F30_280318(self);
        } else if (lines > self->h - self->count || line >= self->h - 1) {
            TextWindow_ScrollPage(self);
        }
    }
    self->c = 0;
    self->d = 0;
    self->y = self->x = 0.0f;
    self->da = 0;
    self->db = 0;
    self->dc = 0;
    self->dd = 0;
    v = (*(T280318 *)lbl_1_data_6DC70);
    ((void (*)(void *, void *))TextWindow_SetStep)(self, &v);
    ((void (*)(void *, s32))TextWindow_SetState)(self, 1);
}
#pragma dont_inline reset

s32 TextWindow_IsInState(void *arg0, s32 arg1) { return ((TextWindow *)arg0)->state == arg1; }

void TextWindow_SetSpeed(u8 *arg0, s32 a1) {
    ((TextWindow *)arg0)->unk1A838 = ((TextWindow *)arg0)->unk1A834;
    *(f32 *)(arg0 + OFFSET_OF(TextWindow, unk1A834)) = TextWindow_GetSpeed(arg0, a1);
}

extern f32 TextWindow_GetSpeed();

#pragma cplusplus on
extern "C" void TextWindow_StartText(u8 *arg0) {
    AcceptPrompt_SetVisible(((TextWindow *)arg0)->unkD0, 0);
    ((TextWindow *)arg0)->unk1A810 = 0x21;
    ((TextWindow *)arg0)->unk1A81C = 0;
    ((V280C88 *)arg0)->vf30();
}
#pragma cplusplus reset
extern void TextWindow_UpdateClipping(void *);
extern void Pane_SetRect(void *, void *);
extern s32 Text_GetLetterSpacing(void *);
s32 Label_GetLetterWidth(u8 *arg0);
s32 Label_GetLetterHeight(u8 *arg0) {
    return *(u16 *)(arg0 + OFFSET_OF(Label, unk17A));
}

void TextWindow_SetPos(void *arg0, f32 *arg1) {
    TextWindow_SetPosXY(arg0, arg1[0], arg1[1]);
}

void TextWindow_SetPosXY(void *arg0, f32 a, f32 b) {
    Pane_SetPosXY(((TextWindow *)arg0)->unkB4, a, b);
    TextWindow_UpdateClipping(arg0);
}

#pragma dont_inline on
void TextWindow_UpdateClipping(void *arg0) {
    u8 *obj = (u8 *)arg0;
    f32 rect[4];
    if (Pane_IsClipping(((TextWindow *)obj)->unkB8) != 0) {
        s32 width;
        u8 *item = *((u8 * *)((TextWindow *)obj)->unkF4);
        s32 height = Label_GetLetterWidth(item) + Text_GetLetterSpacing(item);
        s32 margin;
        width = ((TextWindow *)obj)->unk1A824;
        margin = width - Label_GetLetterHeight(item);
        Math_SetRect(rect, 0.0f, -margin, height * ((TextWindow *)obj)->unk1A83D,
                   width * ((TextWindow *)obj)->unk1A83C - margin);
        Pane_SetRectTransformed(((TextWindow *)obj)->unkB8, 1);
        Pane_SetRect(((TextWindow *)obj)->unkB8, rect);
        Pane_SetClipping(((TextWindow *)obj)->unkB8, 1);
        fn_1_22B948(((TextWindow *)obj)->unkCC, rect);
    }
}
#pragma dont_inline reset

extern void Text_SetLetterSpacing(void *, s32);
extern f32 TextWindow_GetSpeed();
s32 Label_GetLetterWidth(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, OFFSET_OF(Label, unk178));
}

void TextWindow_SetClipping(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        Pane_SetRectTransformed(((TextWindow *)arg0)->unkB8, 0);
        Pane_ResetRect(((TextWindow *)arg0)->unkB8);
    }
    Pane_SetClipping(((TextWindow *)arg0)->unkB8, arg1);
}

#pragma use_lmw_stmw on
void TextWindow_SetLetterSpacing(u8 *arg0, s32 arg1) {
    u8 *base = ((TextWindow *)arg0)->obj20000;
    u8 *p = arg0;
    u8 *q;
    u32 i = 0;
    u32 j;
    for (; i < *(u32 *)(base - 0x57E0); i++) {
        q = p;
        j = 0;
        for (; j < *(u8 *)(base - 0x57C4); j++) {
            s32 *e = *(s32 **)(q + 0xF4);
            if (*e != 0) {
                Text_SetLetterSpacing((void *)*e, arg1);
            }
            q += 4;
        }
        p += 0x50;
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
void TextWindow_SetLineHeight(u8 *arg0, void *file, s32 *arg2) {
    u8 *p;
    u8 *q;
    u32 i;
    u32 j;
    ((TextWindow *)arg0)->unk1A824 = SeasonLayout_GetMarkerHeight(file, arg2[0], arg2[1]);
    p = arg0;
    for (i = 0; i < ((TextWindow *)arg0)->unk1A820; i++) {
        q = p;
        for (j = 0; j < ((TextWindow *)arg0)->unk1A83C; j++) {
            void **e = *(void ***)(q + 0xF4);
            if (e != 0) {
                Pane_SetY(*e, *(u32 *)(arg0 + OFFSET_OF(TextWindow, unk1A824)) * j);
            }
            q += 4;
        }
        p += 0x50;
    }
    TextWindow_UpdateClipping(arg0);
}

void fn_1_2809D8(void *arg0, s32 arg1) {
}
#pragma cplusplus on
extern "C" void TextWindow_SetVisible(Hold2809DC *arg0, s32 arg1) {
    arg0->obj->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
struct Hold280B3C { u8 pad[0xcc]; VObj2809DC *obj; };
extern "C" void TextWindow_ShowChoiceBar(Hold280B3C *, s32);
#pragma cplusplus reset
void TextWindow_SetWaitMarkEnabled(u8 *arg0, s32 arg1) {
    ((TextWindow *)arg0)->unkD9 = arg1;
    if ((u8)arg1 != 0) {
        return;
    }
    AcceptPrompt_SetVisible(((TextWindow *)arg0)->unkD0, 0);
}

#pragma dont_inline on
void TextWindow_SetChoiceRow(u8 *arg0, s32 arg1) {
    f32 rect[4];

    TextWindow_ShowChoiceBar((struct Hold280B3C *)arg0, 1);
    Math_SetRect(rect, Label_GetLetterWidth(**((u8 * * *)((TextWindow *)arg0)->unk1E4)), 0.0f,
               Label_GetLetterWidth(**((u8 * * *)((TextWindow *)arg0)->unk1E4)) * 0x2F, Label_GetLetterHeight(**((u8 * * *)((TextWindow *)arg0)->unk1E4)));
    fn_1_22B944(((TextWindow *)arg0)->unkCC, rect);
    Pane_SetY(((TextWindow *)arg0)->unkCC, arg1 * ((TextWindow *)arg0)->unk1A824);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on
extern "C" void TextWindow_ShowChoiceBar(Hold280B3C *arg0, s32 arg1) {
    arg0->obj->vf10();
}

extern "C" void TextWindow_ResetPlace(u8 *arg0) {
    ((TextWindow *)arg0)->unkDE = 0;
    ((TextWindow *)arg0)->unk1A818 = 0;
    ((TextWindow *)arg0)->unk1A81A = 0;
    void *obj = *(void **)(arg0 + ((TextWindow *)arg0)->unk1EC * 4 + 0xBC);
    Pane_SetY(obj, 0.0f);
}

#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void TextWindow_ClearLines(void *arg0) {
    u8 *p; u8 *q; u32 i; u32 j;
    for (i = 0, p = (u8 *)arg0; i < ((TextWindow *)arg0)->unk1A820; p += 0x50, i++) {
        for (j = 0, q = p; j < *((u8 *)&((TextWindow *)arg0)->unk1A83C); q += 4, j++) {
            TextWindowLine_Clear(*(u8 **)(q + 0xF4));
            if (**(V280C88 ***)(q + 0xF4) != 0) {
                (**(V280C88 ***)(q + 0xF4))->vf10(0);
                (**(V280C88 ***)(q + 0xF4))->vf40(lbl_1_rodata_230F8);
            }
        }
    }
    TextWindow_ResetPlace((u8 *)arg0);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void TextWindowLine_Clear(u8 *arg0) {
    memset(((TextWindowLine *)arg0)->obj6, 0xFFFF, 0x6E);
    ((TextWindowLine *)arg0)->unk4 = 0;
    ((TextWindowLine *)arg0)->unk74 = 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TextWindow_ClearBlock(u8 *arg0) {
    u8 *base = ((TextWindow *)arg0)->obj20000;
    s32 off = 0;
    u32 i;
    for (i = 0; i < *(u8 *)(base - 0x57C4); i++) {
        u8 *e = *(u8 **)(((u8 *)((TextWindow *)arg0)->unk1E4) + off);
        TextWindowLine_Clear(e);
        V280C88 *o = *(V280C88 **)(((u8 *)((TextWindow *)arg0)->unk1E4) + off);
        o = *(V280C88 **)o;
        if (o != 0) {
            o->vf10(0);
        }
        off += 4;
    }
    TextWindow_ResetPlace(arg0);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
typedef struct E280D28 { u8 b[0x50]; } E280D28;
typedef struct S280D28 {
    u8 pad0[0xBC]; void *mBC[8]; u8 padDC[2]; u8 hDE, hDF; u8 padE0[8]; s32 mE8; u8 padEC[8]; E280D28 arr[3];
    s32 m1E4, m1E8, m1EC, m1F0; u8 pad1F4[0x1A818 - 0x1F4]; u16 h1A818, h1A81A, h1A81C; u16 pad1A81E; s32 m1A820; s32 m1A824;
} S280D28;
void TextWindow_ScrollPage(void * arg_) {
    u8 * arg = (u8 *)arg_;
    S280D28 *p = (S280D28 *)arg;
    if (p->mE8 != 0) {
        p->m1F0 = p->m1EC;
        p->m1E8 = (s32)&p->arr[p->m1EC];
        p->m1EC++;
        if (p->m1EC >= p->m1A820) p->m1EC = 0;
        p->m1E4 = (s32)&p->arr[p->m1EC];
        p->h1A81C = p->h1A818;
        TextWindow_ClearBlock((u8 *)p);
        { s32 t = Pane_GetY(p->mBC[p->m1F0]); p->h1A81C = p->h1A81C + t / p->m1A824; }
        Pane_SetY(p->mBC[p->m1EC], (f32)(p->m1A824 * p->h1A81C));
        p->hDE = 1;
        p->hDF = 0;
        p->h1A818 = 0;
        p->h1A81A = 0;
    }
}

extern "C" s32 TextWindow_IsLineEnd(u8 *arg0) {
    if (((TextWindow *)arg0)->unk1A83E != 0) {
        if (M2C_FIELD(arg0 + ((TextWindow *)arg0)->unk1A80E * 2, u16 *, 0x20A) == 0xD000) {
            return 1;
        }
    }
    if ((lbl_1_rodata_14CF2 & M2C_FIELD(arg0 + ((TextWindow *)arg0)->unk1A80E * 2, u16 *, 0x20A)) == lbl_1_rodata_14CF2) {
        return 1;
    }
    return 0;
}

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off

typedef struct { u8 p0[4]; u8 done; u8 p5; u16 text[64]; } L280EB4;

class O280EB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(void *); virtual s32 v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual s32 v2C(); };
class B280EB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(u16, u32, u32); };
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" void TextWindow_TypeLetters(S280EB4 *self)
{
    u32 n;
    u32 start;
    u32 col;
    u32 row;
    u32 cols;
    u8 done = 0;
    u8 found;
    u8 flag;
    f32 speed;
    s32 i;

    self->xa4 = 0;
    flag = 0;
    speed = self->f2;
    if (self->c4 && fn_1_7A70C()) {
        speed = TextWindow_GetSpeed((u8 *)self, 4);
        self->xd8 = 0;
        flag = 1;
    }
    if (self->c3 && Input_IsFastTextHeld() && speed != TextWindow_GetSpeed((u8 *)self, 4)) {
        speed = TextWindow_GetSpeed((u8 *)self, 1);
    }
    if (self->xde && self->h5 + self->h3 >= self->c0) {
        s32 step;
        self->h5--;
        step = 10;
        if (flag) {
            step = 1;
        }
        (*(O280EB4 **)&self->xd4)->v28();
        (*(O280EB4 **)&self->xd4)->v10(step, 0.0f, (f32)-self->x1a824);
        for (i = 0; i < self->x1a820; i++) {
            (*(O280EB4 **)&self->xd4)->v18((void *)self->xbc[i]);
        }
        (*(O280EB4 **)&self->xd4)->v1C();
        return;
    }
    if (!(*(O280EB4 **)&self->xd4)->v1C()) {
        if ((*(O280EB4 **)&self->xd4)->v2C()) {
            return;
        }
    }
    self->f1 += speed * Engine_GetFrameTime();
    {
        u32 m = __cvt_fp2unsigned(self->f1);
        n = self->f1 - (f32)m >= 0.5f ? m + 1 : m;
    }
    self->xda = 0;
    self->xdb = 0;
    self->xdc = 0;
    self->xdd = 0;
    found = 0;
    if (self->x20a[self->h2] == 0xFFFF) {
        self->xdb = 1;
    }
    start = self->h3;
    for (row = start; row < self->c0; row++) {
        if (self->xd9 != 0) {
            if (row == self->c0 - 1) {
                cols = self->c1 - 1;
            } else {
                cols = self->c1;
            }
        } else {
            cols = self->c1;
        }
        if (row == self->h3 + 1) {
            found = 1;
        }
        if (found) {
            col = row == self->h3 ? self->h4 : 0;
            self->h1 = n;
            if (self->x20a[self->h2] == 0xFFFF) {
                self->xdb = 1;
                row--;
                break;
            }
            break;
        }
        for (col = row == self->h3 ? self->h4 : 0; col < cols; col++) {
            u16 c = self->x20a[self->h2];
            if (c == 0xFFFF) {
                self->xdb = 1;
                break;
            }
            if (self->c2) {
                if (((B280EB4 *)self)->v20(c, col, row)) {
                    (*(L280EB4 ***)&self->x1e4)[row]->text[col] = 0;
                    continue;
                }
                c = self->x20a[self->h2];
                if (c == 0xD034) {
                    TextWindow_SetSpeed((u8 *)self, 2);
                    col--;
                    self->h2++;
                    continue;
                } else if (c == 0xD035) {
                    TextWindow_SetSpeed((u8 *)self, 0);
                    col--;
                    self->h2++;
                    continue;
                } else if (c == 0xD036) {
                    TextWindow_SetSpeed((u8 *)self, 3);
                    col--;
                    self->h2++;
                    continue;
                } else if (c == 0xD033) {
                    self->h2++;
                    self->xda = 1;
                    break;
                } else if (c == 0xD001) {
                    self->h2++;
                    self->xdd = 1;
                    break;
                }
            }
            if (TextWindow_IsLineEnd((u8 *)self)) {
                self->xdc = 1;
                self->h2++;
                break;
            }
            (*(L280EB4 ***)&self->x1e4)[row]->text[col] = self->x20a[self->h2];
            if (col != 0) {
                self->a36[col] = self->x20a[self->h2];
            }
            if (self->h1 == n) {
                done = 1;
                break;
            }
            if (col == 0) {
                for (i = 0; i < 0x37; i++) {
                    self->a36[i] = 0xFFFF;
                }
                self->xa4 = 1;
                self->a36[col] = self->x20a[self->h2];
            }
            self->h1++;
            self->h2++;
        }
        if (self->x20a[self->h2] == 0xFFFF) {
            self->xdb = 1;
        } else if (col == cols && TextWindow_IsLineEnd((u8 *)self)) {
            self->xdc = 1;
            self->h2++;
        }
        self->a36[col] = 0xFFFF;
        (*(L280EB4 ***)&self->x1e4)[row]->text[col] = 0xFFFF;
        (*(L280EB4 ***)&self->x1e4)[row]->done = 1;
        if (self->xdb || done || self->xdd) {
            break;
        }
    }
    if (start != row || self->xdb) {
        self->xa5 = 1;
    }
    self->h4 = col;
    self->h3 = row;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
s32 TextWindow_DrawCode(void) { return 0; }

s32 TextWindow_ReadCode(void) { return 0; }

s32 TextWindow_WriteWordForNumber(void) { return 0; }

void TextWindow_StartPage(void *arg0) { TextWindow_ClearLines(arg0); }

static inline f32 U2815F8(u32 x) { return x; }
extern s32 Label_GetWidth(void *);
void TextWindow_ShowWaitMark(void *p_, s32 unused1) {
    s32 side;
    u8 n;
    f32 a;
    u8 **q;
    s32 len;
    u8 *p;
    u32 one;
    f32 total;
    u16 idx;

    p = (u8 *)p_;
    if (((TextWindow *)p)->unkD9 != 0 && AcceptPrompt_IsVisible(((TextWindow *)p)->unkD0) == 0) {
        AcceptPrompt_SetVisible(((TextWindow *)p)->unkD0, 1);
        idx = ((TextWindow *)p)->unk1A818;
        n = ((TextWindow *)p)->unk1A83C;
        if (idx >= n) {
            idx = n - 1;
        }
        q = ((u8 **)((TextWindow *)p)->unk1E4);
        side = q[idx][0x74];
        if (side == ((TextWindow *)p)->unk1A83D) {
            idx++;
        }
        a = Pane_GetY(*(void **)q[idx]);
        total = Label_GetWidth(*(((void ***)((TextWindow *)p)->unk1E4))[idx]) + Text_GetLetterSpacing(*(((void ***)((TextWindow *)p)->unk1E4))[idx]);
        one = 1;
        a = a + Pane_GetY(*(void **)(p + ((TextWindow *)p)->unk1EC * 4 + 0xBC));
        AcceptPrompt_SetPosXY(((TextWindow *)p)->unkD0, (f32)one * total, a);
    }
}
#pragma opt_propagation reset

void TextWindow_SetBaseColor(u8 *arg0, s32 arg1) {
    ((TextWindow *)arg0)->unkF1 = arg1 - 0xD02A;
}

/* bits 13 to 15 of a character: its color */

#pragma dont_inline on
void TextWindow_ColorLetter(u8 *arg0, u16 *arg1) {
    if (((TextWindow *)arg0)->unkF0 != 0) {
        u32 v = *arg1 & 0x1FFF;
        *arg1 = v;
        *arg1 = v | colorBits281768[((TextWindow *)arg0)->unkF0];
    }
}

s32 Match_IsLifeMode();
s32 Season_IsArrangePlace();
void *Season_GetArrangeRecord();
void *Season_GetArrangeRecord_631078();
void *TextWindow_GetTeamName(NameObj2817A0 *arg0, s32 arg1) {
    u32 n;
    s32 i;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        return arg0->name;
    }
    if (arg1 == 0x2C) {
        return (void *)lbl_1_rodata_230DC;
    }
    if (Season_IsArrangePlace(arg1) != 0 && Arrange_IsTeamUnedited(Season_GetArrangeRecord(arg1)) == 0) {
        for (i = 0; i < 11; i++) {
            arg0->name[i] = 0xFFFF;
        }
        memcpy(arg0->name, Season_GetArrangeRecord_631078(arg1), 0x14);
        arg0->name[10] = 0xFFFF;
        return arg0->name;
    }
    n = Season_GetClubId(arg1) - 1;
    if (n > 0x1D) {
        for (i = 0; i < 11; i++) {
            arg0->name[i] = 0xFFFF;
        }
        return arg0->name;
    }
    return ((void *(*)(s32, s32))PawaCode_GetText)(2, n);
}

#pragma dont_inline reset

void *TextWindow_GetPlayerName(void *arg0, void *arg1) {
    if (arg1 == 0) {
        return (void *)lbl_1_rodata_230DC;
    }
    return PlayerTable_GetSavedName(arg1);
}

void *TextWindow_GetInjuryName(void *arg0, s32 arg1) {
    s32 n;
    if (arg1 == 0) {
        return (void *)lbl_1_rodata_230DC;
    }
    n = Condition_GetInjuryType((u32 *)Player_GetConditionData(arg1)) - 1;
    if (n < 0) {
        n = 0;
    }
    PawaCode_GetText(0, n);
}

#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct S28195C { u8 pad0[0x20A]; u16 buf[0xD300]; u16 n; } S28195C;
#pragma dont_inline on
#pragma use_lmw_stmw on
void TextWindow_WriteText(u8 *arg0, u16 *src, s32 *pos) {
    s32 i;
    if (src != 0 && *src != 0xFFFF) {
        for (i = 0; i < 0x31; i++) {
            u16 next;
            ((S28195C *)arg0)->buf[*pos] = *src++;
            TextWindow_ColorLetter(arg0, (u16 *)(arg0 + 0x20A) + *pos);
            next = *src;
            ((S28195C *)arg0)->n++;
            if (next == 0xFFFF) {
                break;
            }
            (*pos)++;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
void TextWindow_SetColor(u8 *arg0, s32 arg1) {
    if (arg1 == 0xD032) {
        ((TextWindow *)arg0)->unkF0 = ((TextWindow *)arg0)->unkF1;
    } else {
        ((TextWindow *)arg0)->unkF0 = arg1 - 0x10000 + 0x2FD6;
    }
}
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0xF0]; u8 f0; u8 pad1[0x20A - 0xF1]; u16 text[(0x1A80A - 0x20A) / 2]; u16 count; } S281A30;
extern u16 lbl_1_rodata_14CEC;
extern u16 lbl_1_rodata_14CF0;
s32 Text_GetShortenedName(u16 *);
void TextWindow_ColorLetter(u8 *arg0, u16 *arg1);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 len281A30(const u16 *s) { u32 n = 0; for (;;) { if (*s == 0xFFFF) return n; s++; n++; } }
static inline s32 has281A30(u16 c, u16 m) { return (m & c) == m; }
static inline s32 small281A30(u16 c) { return (lbl_1_rodata_14CEC & c) == lbl_1_rodata_14CEC && c != 0 && (lbl_1_rodata_14CF0 & c) != lbl_1_rodata_14CF0; }
static inline s32 smallB281A30(u16 c, u16 m, u16 m2) { return (m & c) == m && c != 0 && (m2 & c) != m2; }
void TextWindow_WritePlayerName(void *arg0, u16 *str, s32 *idx) {
#define self ((S281A30 *)arg0)
    u16 m; u16 m2; u16 *q; u32 len; u8 save; u32 i; u16 c;
    len = 0;

    q = (u16 *)Text_GetShortenedName(str);

    if (q == 0) {
        q = str;
    } else {
        len = len281A30(q);
    }
    if (len == 0) {
        u16 *e = q + 9;
        s32 k;
        for (k = 9; ; e--, k--) {
            if (*e != 0 && *e != 0xFFFF) {
                len = k + 1;
                break;
            }
        }
    }
    save = self->f0;
    TextWindow_SetColor((u8 *)self, 0xD02D);
    m = lbl_1_rodata_14CEC; m2 = lbl_1_rodata_14CF0;
    for (i = 0; i < len; i++) {
        self->text[*idx] = *q++;
        TextWindow_ColorLetter((u8 *)self, (u16 *)((u8 *)self + *idx * 2 + 0x20A));
        c = self->text[*idx];
        if ((m & c) == m && c != 0 && (m2 & c) != m2) {
            self->text[*idx] = c - m;
        }
        self->count++;
        if (i < len - 1) {
            (*idx)++;
        }
    }
    self->f0 = save;
}
#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma function_align reset

#pragma function_align 4
void TextWindow_WriteOrdinal(u8 *p, u32 n, s32 *c) {
    s32 d;
    s32 q;
    s32 last;
    s32 kind;
    TextWindow_SetColor(p, 0xD02D);
    TextWindow_WriteNumber(p, n, c);
    (*c)++;
    q = n;
    kind = 0;
    d = 1;
    while (q >= 10) {
        q /= 10;
        d++;
    }
    last = n;
    if (d > 1) last = (u32)n % 10;
    if (d > 2) n = n % 100;
    if ((u32)(n - 11) > 2) {
        if (last == 1) kind = 1;
        else if (last == 2) kind = 2;
        else if (last == 3) kind = 3;
    }
    TextWindow_WriteText(p, (u16 *)Text_GetEnglishWord(0, kind), c);
}
#pragma function_align reset

void TextWindow_WriteMonth(u8 *arg0, u32 arg1, s32 *arg2) {
    TextWindow_SetColor(arg0, 0xD02D);
    if ((u32)(arg1 - 1) > 0xB) {
        arg1 = 1;
    }
    TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(3, arg1 - 1), arg2);
}

void TextWindow_WriteInnings(u8 *arg0, u32 arg1, s32 *arg2) {
    u32 whole;
    s32 rem;
    TextWindow_SetColor(arg0, 0xD02D);
    whole = arg1 / 3;
    rem = arg1 - whole * 3;
    TextWindow_WriteNumber(arg0, whole, arg2);
    (*arg2)++;
    if (rem > 0) {
        TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(4, 1), arg2);
        (*arg2)++;
        TextWindow_WriteNumber(arg0, rem, arg2);
        (*arg2)++;
    }
    if (arg1 > 3) {
        TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(4, 2), arg2);
    } else {
        TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(4, 0), arg2);
    }
}

extern u16 *Text_FormatNumber(u32);
#pragma function_align 4
#pragma use_lmw_stmw on
void TextWindow_WriteNumber(u8 *arg0, u32 arg1, s32 *arg2) {
    s32 changed = 0;
    u16 *text;
    u32 digits;
    u32 n;
    u32 i;
    if (((TextWindow *)arg0)->unkF1 == ((TextWindow *)arg0)->unkF0) {
        TextWindow_SetColor(arg0, 0xD02D);
        changed = 1;
    }
    n = arg1;
    digits = 1;
    while (n >= 10) {
        n /= 10;
        digits++;
    }
    text = Text_FormatNumber(arg1);
    for (i = 0; i < digits; text++, i++) {
        u16 *dst = (u16 *)(arg0 + (*arg2 + i) * 2 + 0x20A);
        *dst = *text;
        TextWindow_ColorLetter(arg0, dst);
        (((TextWindow *)arg0)->unk1A80A)++;
    }
    if (digits > 1) {
        *arg2 = *arg2 + digits - 1;
    }
    if (changed) {
        TextWindow_SetColor(arg0, ((TextWindow *)arg0)->unkF1 + 0xD02A);
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text281F68;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars281F68;
#pragma legacy_struct_alignment on
extern u16 gNumberText[32];
extern int sprintf(char *, const char *, ...);
extern char numberFormatB3CD8[];
extern char lbl_1_data_EC24[];
/* writes a number as 16-bit game text, ending in 0xFFFF */
u16 * Text_FormatNumber(u32 n_) {
    s32 n = (s32)n_;
    Digits281F68 digits = digitCodes_230C0;
    Text281F68 rev;
    s32 i;
    s32 len;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Sign281F68 minus = minusCodes_230D8;
        Text_Copy(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars281F68 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (i = 0; i < len; i++) {
        Text_AppendLetters(rev.code, &digits.code[n % 10], 1);
        n /= 10;
    }
    for (i = len - 1; i >= 0; i--) {
        Text_AppendLetters(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset

u16 *Text_AppendLetters(u16 *dst, u16 *src, s32 cnt) {
    s32 n = Text_GetEndLength(dst);
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
        if (--cnt <= 0) {
            break;
        }
    }
    dst[n] = 0xFFFF;
    return dst;
}
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x20A]; u16 text[(0x1A80A - 0x20A) / 2]; u16 count; } S2821B4;
void TextWindow_ColorLetter(u8 *arg0, u16 *arg1);
void TextWindow_WriteAverage(void *arg0, s32 pos, s32 width, u32 value, s32 *idx) {
#define self ((u8 *)arg0)
#define S ((S2821B4 *)arg0)
    u32 v;
    u32 last;
    u32 digit;
    u32 pad;
    s32 k;
    u32 scale;
    u32 unit;
    s32 n;
    u32 total;
    u32 i;
    n = 1;
    scale = 10;
    for (v = value; v >= 10; v /= 10) {
        n++;
        scale *= 10;
    }
    unit = scale / 10;
    total = width + 1;
    total = (u8)total;
    last = total - 1;
    digit = value % 10 + 0xCB;
    pad = total - (n + 1);
    for (i = 0; i < total; i++) {
        TextWindow_ColorLetter(self, (u16 *)(self + *idx * 2 + 0x20A));
        if (i == pos) {
            k = (*idx)++;
            S->text[k] = S->text[k] | 4;
        } else if (i == last) {
            v = S->text[*idx];
            S->text[*idx] = v | digit;
        } else if (i <= pad) {
            k = (*idx)++;
            S->text[k] = S->text[k] | 0xCB;
        } else {
            k = (*idx)++;
            S->text[k] = S->text[k] | (value % scale / unit + 0xCB);
            scale = unit;
            unit /= 10;
        }
        S->count++;
    }
}
#pragma use_lmw_stmw reset
#undef self
#undef S
#pragma opt_loop_invariants reset

void TextWindow_WriteEarnedRunAverage(u8 *arg0, u32 arg1, s32 *arg2) {
    extern void TextWindow_WriteHundredths(u8 *, s32, u32, s32 *);
    u32 i;

    if (arg1 >= 9999) {
        for (i = 0; i < 4; i++) {
            TextWindow_ColorLetter(arg0, (u16 *)(arg0 + *arg2 * 2 + 0x20A));
            if (i == 2) {
                *(u16 *)(arg0 + *arg2 * 2 + 0x20A) |= 4;
            } else {
                *(u16 *)(arg0 + *arg2 * 2 + 0x20A) |= 0xD4;
            }
            if (i != 3) {
                (*arg2)++;
            }
            (*(u16 *)(arg0 + OFFSET_OF(TextWindow, unk1A80A)))++;
        }
    } else if (arg1 >= 1000) {
        TextWindow_WriteHundredths(arg0, 2, arg1, arg2);
    } else {
        TextWindow_WriteHundredths(arg0, 1, arg1, arg2);
    }
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_dead_assignments off
void TextWindow_WriteHundredths(u8 *p, s32 n, u32 num, s32 *idx) {
    u32 value;
    u32 digits;
    u32 scale;
    u32 sub;
    u32 i;
    u32 j;
    u32 rest;

    digits = 1;
    scale = 10;
    for (rest = num; rest >= 10; rest /= 10) {
        digits++;
        scale *= 10;
    }
    if (digits < 3) {
        value = 4 - digits;
        for (i = 0; i < value; i++) {
            TextWindow_ColorLetter(p, (u16 *)(p + *idx * 2 + 0x20A));
            if (i == n) {
                *(u16 *)(p + (*idx)++ * 2 + 0x20A) |= 4;
            } else {
                *(u16 *)(p + (*idx)++ * 2 + 0x20A) |= 0xCB;
            }
            (*(u16 *)(p + OFFSET_OF(TextWindow, unk1A80A)))++;
        }
        TextWindow_WriteNumber(p, num, idx);
    } else {
        sub = scale / 10;
        value = num % 10 + 0xCB;
        for (j = 0; j < digits + 1; j++) {
            TextWindow_ColorLetter(p, (u16 *)(p + *idx * 2 + 0x20A));
            if (j == n) {
                *(u16 *)(p + (*idx)++ * 2 + 0x20A) |= 4;
            } else if (j == 3) {
                { u16 *t = (u16 *)(p + *idx * 2 + 0x20A); *t = *t | value; }
            } else {
                { u16 *t = (u16 *)(p + (*idx)++ * 2 + 0x20A); rest = num % scale; *t = *t | (rest / sub + 0xCB); }
                scale = sub;
                sub /= 10;
            }
            (*(u16 *)(p + OFFSET_OF(TextWindow, unk1A80A)))++;
        }
    }
}
#pragma opt_dead_assignments reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

void TextWindow_SetWaiting(void *arg0, s32 arg1) {
    TextWindow_ShowWaitMark(arg0, arg1);
    ((TextWindow *)arg0)->unkD8 = arg1;
}

void TextWindow_SetFastTextAllowed(u8 *p, s32 v) { ((TextWindow *)p)->fastTextAllowed = v; }

void TextWindow_SetSkipAllowed(u8 *p, s32 v) { ((TextWindow *)p)->skipAllowed = v; }

void TextWindow_SetRunning(u8 *p, s32 v) { ((TextWindow *)p)->running = v; }

void *lbl_1_data_6DC64[3] = { 0, (void *)0xffffffff, (void *)TextWindow_StepType };
void *lbl_1_data_6DC70[4] = { 0, (void *)0xffffffff, (void *)TextWindow_StepType, 0 };
s32 colorBits281768[8] = { 0, 8192, 16384, 24576, 32768, 40960, 49152, 57344 };
void *lbl_1_data_6DCA0[16] = {
    0, 0, (void *)TextWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TextWindow_Update,
    (void *)TextWindow_End, (void *)TextWindow_StartText, (void *)TextWindow_DrawCode, (void *)TextWindow_TypeLetters, (void *)TextWindow_ReadCode,
    (void *)TextWindow_WriteWordForNumber, (void *)TextWindow_StartPage, 0, (void *)0x25640000, 0
};
