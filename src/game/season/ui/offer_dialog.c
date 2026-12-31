/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void *Node_AddChild(void *);
extern void Pane_SetRoot(void *, s32);
extern void Pane_AddPos(void *, void *);
extern void *Window_New(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
extern void *NumberSpinner_GetValue(void *);
typedef struct { s32 x, y, z; } Tri32;
typedef struct { Tri32 e[3]; } Tri3Tbl;
extern void *lbl_1_rodata_44590[];
void OfferDialog_InstallStepMethod(void *, Tri32);
void SeasonNumberSpinner_SetValueRange(void *, s32, s32);
void SeasonNumberSpinner_RefreshDigitCursor(void *);
s32 SeasonNumberSpinner_GetEditResult(void *);
void OfferDialog_SetStep(u8 *, s32);
void *CursorFrame_SetStill(void *);
extern s32 ListCursor_GetIndex(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
extern void ListCursor_Destroy(void *, s32);
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 PlayerTable_GetById(s32);

extern void *Memory_New(int);

void* SeasonTradeState_Get(void);
extern void* gSeasonTradeState[];
extern int memset();

extern void ListCursor_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

void NumberText_SetColor(void *, s32);

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on
struct Rect6C479C { f32 v[4]; };
struct VObj6C479C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect6C479C vf38();
};
extern "C" f32 Math_GetRectHeight(const Rect6C479C &);
extern "C" f32 Math_GetRectWidth(const Rect6C479C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus reset
extern void *Pane_GetPos(void);
extern void *OfferDialog_Create(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

extern void *lbl_1_data_162730[];

void *OfferDialog_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_162730);
    *(s32 *)(p + 0x44) = 1;
    ListCursor_Create(p + 0x48);
    *(u8 *)(p + 0xB4) = 0;
    *(u8 *)(p + 0xB5) = 0;
    *(s32 *)(p + 0xB8) = -1;
    *(s32 *)(p + 0xBC) = 0;
    *(s32 *)(p + 0xF8) = 0;
    *(s32 *)(p + 0x12C) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x13C) = 0;
    memset(p + 0x134, 0, 8);
    memset(p + 0xC0, 0, 0x10);
    memset(p + 0xFC, 0, 0x30);
    memset(p + 0xD0, 0, 0x28);
    memset(p + 0x140, 0, 8);
    memset(p + 0x148, 0, 0x80);
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *OfferDialog_Destroy(Obj6C4184 *self, s32 arg1) {
    s32 off;
    s32 i;
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_162730);
        for (i = 0, off = 0; i < 32; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + off + 0x148) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + off + 0x148);
                *(VObjDel44E4D4 **)((u8 *)self + off + 0x148) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 12; j++, joff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + joff + 0xFC) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + joff + 0xFC);
                *(VObjDel44E4D4 **)((u8 *)self + joff + 0xFC) = 0;
            }
        }
        for (s32 k = 0, koff = 0; k < 10; k++, koff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + koff + 0xD0) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + koff + 0xD0);
                *(VObjDel44E4D4 **)((u8 *)self + koff + 0xD0) = 0;
            }
        }
        for (s32 m = 0, moff = 0; m < 4; m++, moff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + moff + 0xC0) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + moff + 0xC0);
                *(VObjDel44E4D4 **)((u8 *)self + moff + 0xC0) = 0;
            }
        }
        for (s32 n = 0, noff = 0; n < 2; n++, noff += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)self + noff + 0x134) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)self + noff + 0x134);
                *(VObjDel44E4D4 **)((u8 *)self + noff + 0x134) = 0;
            }
        }
        if (self->cursor != 0) {
            delete self->cursor;
            self->cursor = 0;
        }
        if (self->positionBadge != 0) {
            delete self->positionBadge;
            self->positionBadge = 0;
        }
        if (self->nameRow != 0) {
            delete self->nameRow;
            self->nameRow = 0;
        }
        if (self->frame != 0) {
            delete self->frame;
            self->frame = 0;
        }
        if (self->root != 0) {
            delete self->root;
            self->root = 0;
        }
        ListCursor_Destroy((u8 *)self + 0x48, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void OfferDialog_RunState(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on
void OfferDialog_SetStep(u8 *arg0, s32 arg1) {
    Tri3Tbl tbl;
    *(s32 *)(arg0 + 0x44) = arg1;
    tbl = (*(Tri3Tbl *)lbl_1_rodata_44590);
    OfferDialog_InstallStepMethod(arg0, tbl.e[arg1]);
}

void OfferDialog_InstallStepMethod(void *__restrict arg0, Tri32 arg1) {
    Tri32 *__restrict dst = (Tri32 *)((u8 *)arg0 + 0x38);
    Tri32 *__restrict src = &arg1;
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

#pragma dont_inline reset

void OfferDialog_RunNone(void) {
}

void OfferDialog_PlaceCursor(void *);
void OfferDialog_StartField(u8 *, u8);
void OfferDialog_HandleChoiceInput(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(arg0 + 0x48) != 0) {
            OfferDialog_PlaceCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(arg0 + 0x48) != 0) {
            OfferDialog_PlaceCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x48) == 0) {
            OfferDialog_StartField(arg0, 0);
        } else if (ListCursor_GetIndex(arg0 + 0x48) == 1) {
            OfferDialog_StartField(arg0, 1);
        } else if (ListCursor_GetIndex(arg0 + 0x48) == 2) {
            OfferDialog_SetStep(arg0, 0);
            *(s32 *)(arg0 + 0xb8) = 2;
        } else if (ListCursor_GetIndex(arg0 + 0x48) == 3) {
            OfferDialog_SetStep(arg0, 0);
            *(s32 *)(arg0 + 0xb8) = 3;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        OfferDialog_SetStep(arg0, 0);
        *(s32 *)(arg0 + 0xb8) = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}

/* Starts writing the salary or the years of the offer to a player, with their limits. */
void OfferDialog_StartField(u8 *arg0, u8 arg1) {
    arg0[0xb5] = arg1;
    if (arg1 != 0) {
        SeasonNumberSpinner_SetValueRange(*(void **)(arg0 + arg1 * 4 + 0x140), 5, 1);
    } else {
        SeasonNumberSpinner_SetValueRange(*(void **)(arg0 + arg1 * 4 + 0x140), 0x7530, 0x186);
    }
    SeasonNumberSpinner_RefreshDigitCursor(*(void **)(arg0 + arg0[0xb5] * 4 + 0x140));
    ((void (*)(void *, s32))CursorFrame_SetStill)(*(void **)(arg0 + 0x130), 1);
    OfferDialog_SetStep(arg0, 2);
}

void OfferDialog_UpdateFieldEdit(u8 *arg0) {
    if (SeasonNumberSpinner_GetEditResult(*(void **)(arg0 + arg0[0xb5] * 4 + 0x140)) != 0) {
        ((void (*)(void *, s32))CursorFrame_SetStill)(*(void **)(arg0 + 0x130), 0);
        OfferDialog_SetStep(arg0, 1);
    }
}

#pragma cplusplus on
extern "C" void OfferDialog_PlaceCursor(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 idx = ListCursor_GetIndex(arg0 + 0x48);
    u8 *p = arg0 + idx * 4;
    CursorFrame_SetSize(*(void **)(arg0 + 0x130), Math_GetRectWidth((*(VObj6C479C **)(p + 0xC0))->vf38()), Math_GetRectHeight((*(VObj6C479C **)(p + 0xC0))->vf38()));
    Pane_SetPos(*(void **)(arg0 + 0x130), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0xC0)));
}
#pragma cplusplus reset

void OfferDialog_StartInput(u8 *arg0) {
    OfferDialog_SetStep(arg0, 1);
    *(s32 *)(arg0 + 0xb8) = 0;
}

void OfferDialog_GetSalary(u8 *arg0) {
    NumberSpinner_GetValue(*(void **)(arg0 + 0x140));
}

void *OfferDialog_GetYears(u8 *arg0) {
    return NumberSpinner_GetValue(*(void **)(arg0 + 0x144));
}

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" void * const lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

class Wgt6C4E80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

typedef struct Dlg6C4E80 {
    u8 pad0[0x48];
    u8 sel[0x6C];           /* 0x48 */
    u8 mode;                /* 0xB4 */
    u8 field;               /* 0xB5 */
    u8 flag;                /* 0xB6 */
    u8 padB7;
    s32 unkB8;
    void *root;             /* 0xBC */
    void *layouts[4];       /* 0xC0 */
    Wgt6C4E80 *titleMarks[10]; /* 0xD0: title-place pictures */
    void *nameRow;          /* 0xF8: SeasonRosterNameRow */
    Wgt6C4E80 *stats[12];   /* 0xFC */
    void *positionBadge;     /* 0x12C */
    void *cursor;           /* 0x130 */
    void *bars[2];          /* 0x134 */
    void *frame;            /* 0x13C */
    void *spins[2];         /* 0x140: salary (5 digits), years (1 digit) */
    Wgt6C4E80 *teamMarks[32]; /* 0x148: teams that made an offer */
} Dlg6C4E80;
void *s6C_unk00[4] = { (void *)0x400515b4, (void *)0x400515b8, (void *)0x400515bc, (void *)0x400515c0,  };
static void *s6C_unk04[4] = { (void *)0x400515a8, (void *)0x400515ac, (void *)0x400515b0, (void *)0x00000000 };
static void *s6C_layouts[4] = { (void *)0x4005227c, (void *)0x400522c4, (void *)0x4005230c, (void *)0x40052354 };
static void *s6C_frame[2] = { (void *)0x40052670, (void *)0x400523fc };
static void *s6C_frameA[4] = { (void *)0x40052a8c, (void *)0x40052bdc, (void *)0x40052ef4, (void *)0x40053044 };
static void *s6C_frameB[4] = { (void *)0x40051558, (void *)0x4005155c, (void *)0x40051560, (void *)0x40051564 };
static void *s6C_unk58[4] = { (void *)0x400524a4, (void *)0x400524ec, (void *)0x40052534, (void *)0x00000000 };
static void *s6C_unk68[10] = { (void *)0x40051510, (void *)0x40051510, (void *)0x40051514, (void *)0x40051518, (void *)0x4005151c, (void *)0x40051538, (void *)0x4005153c, (void *)0x40051540, (void *)0x40051544, (void *)0x40051544 };
static void *s6C_cursor[4] = { (void *)0x400526f4, (void *)0x400526ac, (void *)0x4005273c, (void *)0x00000000 };
static void *s6C_titles[2] = { (void *)0x40051568, (void *)0x4005156c };
static void *s6C_spinNames[2] = { (void *)0x40051588, (void *)0x40051590 };
static void *s6C_digits[4] = { (void *)0x4005159c, (void *)0x400515a0, (void *)0x400515a4, (void *)0x00000000 };
#pragma cplusplus on
extern "C" s32 RosterRow_IsOfferingTeam(void *, s32);
extern "C" void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, void *, void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void NumberSpinner_SetValue(void *, void *);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetEra(void *, u16, s32);
class W6C4890 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(f32); virtual void vf44(f32); virtual void vf48(void *);
};
typedef struct { u8 pad[0xfc]; void *stats[2][6]; } U6C4890;
extern "C" u8 PackedPlayer_GetMainPosition(void);
#pragma use_lmw_stmw on
extern "C" void OfferDialog_Build(Dlg6C4E80 *self, void *parent, s32 mode, u8 flag);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void * const lbl_1_rodata_44560[12] = {
    (void *)0x40051520, (void *)0x40051524, (void *)0x40051528, (void *)0x4005152c, (void *)0x40051530,
    (void *)0x40051534, (void *)0x40051548, (void *)0x4005154c, (void *)0x40051550, (void *)0x40051554,
    (void *)0x40051554, (void *)0x40051554
};
__declspec(section ".rodata") void *lbl_1_rodata_44590[10] = {
    0, (void *)0xffffffff, (void *)OfferDialog_RunNone, 0, (void *)0xffffffff, (void *)OfferDialog_HandleChoiceInput, 0, (void *)0xffffffff,
    (void *)OfferDialog_UpdateFieldEdit, 0
};

extern "C" void OfferDialog_FillPlayerInfo(void *self_, void *data_, void *src) {
    void **data = (void **)data_;
    Dlg6C4E80 *self = (Dlg6C4E80 *)self_;
    Pos6C4E80 p0;
    Pos6C4E80 p1;
    Pos6C4E80 p2;
    Pos6C4E80 p3;
    Pos6C4E80 p4;
    Pos6C4E80 p5;
    Pos6C4E80 p6;
    Pos6C4E80 p7;
    Pos6C4E80 p8;
    Pos6C4E80 p9;
    Pos6C4E80 p10;
    Pos6C4E80 p11;
    Pos6C4E80 p12;
    s32 i;
    s32 count;
    void **q;
    s32 n;
    U6C4890 *it;
    count = 0;
    for (i = 0; i < 32; i++) {
        ((W6C4890 *)self->teamMarks[i])->vf10(0);
        if (RosterRow_IsOfferingTeam(src, i) != 0) {
            SeasonTeamCell_SetTeam(self->teamMarks[count], i, 2, 0);
            ((W6C4890 *)self->teamMarks[count])->vf10(1);
            count++;
        }
    }
    ((W6C4890 *)self->nameRow)->vf48(data[0]);
    PositionBadge_SetPosition(self->positionBadge, ((u8 (*)(void *))PackedPlayer_GetMainPosition)(data[0]));
    SeasonLayout_GetPicturePosition(&p0, 0x8e1, s6C_unk00[0]);
    Pane_SetPos(self->bars[0], &p0);
    SeasonLayout_GetIntegerBounds(&p1, 0x8e1, s6C_unk00[0], s6C_unk00[1]);
    ((W6C4890 *)self->bars[0])->vf40((f32)Rect_GetWidth(&p1));
    if (self->flag != 0 && count != 0) {
        s32 tens = count / 10;
        SeasonLayout_GetIntegerBounds(&p2, 0x8e1, s6C_unk00[2], s6C_unk00[3]);
        s32 x = tens * Rect_GetHeight(&p2);
        SeasonLayout_GetIntegerBounds(&p3, 0x8e1, s6C_unk04[1], s6C_unk04[2]);
        tens = tens * Rect_GetHeight(&p3);
        SeasonLayout_GetIntegerBounds(&p4, 0x8e1, s6C_unk00[0], s6C_unk00[2]);
        ((W6C4890 *)self->bars[0])->vf44((f32)(x + Rect_GetHeight(&p4)));
        SeasonLayout_GetPicturePosition(&p5, 0x8e1, s6C_unk04[0]);
        Pane_SetPos(self->bars[1], &p5);
        SeasonLayout_GetIntegerBounds(&p6, 0x8e1, s6C_unk04[0], s6C_unk04[1]);
        ((W6C4890 *)self->bars[1])->vf40((f32)Rect_GetWidth(&p6));
        SeasonLayout_GetIntegerBounds(&p7, 0x8e1, s6C_unk04[0], s6C_unk04[1]);
        ((W6C4890 *)self->bars[1])->vf44((f32)(tens + Rect_GetHeight(&p7)));
        ((W6C4890 *)self->bars[1])->vf10(1);
    } else {
        SeasonLayout_GetIntegerBounds(&p8, 0x8e1, s6C_unk00[0], s6C_unk00[1]);
        ((W6C4890 *)self->bars[0])->vf44((f32)Rect_GetHeight(&p8));
        ((W6C4890 *)self->bars[1])->vf10(0);
    }
    
    for (n = 0; n < 5; n++) {
        s32 a;
    s32 b;
        a = (s32)data[3 + n];
        b = (s32)data[8 + n];
        it = (U6C4890 *)((u8 *)self + n * 4);
        if (self->mode != 0 && n == 0) {
            NumberText_SetAverage(it->stats[0][0], (u16)a, 0);
            q = &it->stats[1][0];
            NumberText_SetAverage(*q, (u16)b, 0);
        } else if (self->mode == 0 && n == 2) {
            NumberText_SetEra(it->stats[0][0], (u16)a, 0);
            q = &it->stats[1][0];
            NumberText_SetEra(*q, (u16)b, 0);
        } else {
            NumberText_SetValue(it->stats[0][0], a, 1, 0);
            q = &it->stats[1][0];
            NumberText_SetValue(*q, b, 1, 0);
        }
        ((W6C4890 *)it->stats[0][0])->vf10(a != -1);
        ((W6C4890 *)*q)->vf10(b != -1);
    }
    for (n = 0; n < 5; n++) {
        s32 v = (s32)data[13 + n];
        if (v != 0) {
            Picture_Load(self->titleMarks[n], 0x8e1, (s32)s6C_unk58[v - 1]);
            SeasonLayout_GetPicturePosition(&p9, 0x8e1, s6C_unk68[self->mode * 5 + n]);
            Pane_SetPos(self->titleMarks[n], &p9);
            SeasonLayout_GetPicturePosition(&p10, 0x8e1, s6C_frameB[self->mode * 2]);
            Pane_AddPos(self->titleMarks[n], &p10);
        }
        ((W6C4890 *)self->titleMarks[n])->vf10(v != 0);
        v = (s32)data[18 + n];
        if (v != 0) {
            Picture_Load(self->titleMarks[n + 5], 0x8e1, (s32)s6C_unk58[v - 1]);
            SeasonLayout_GetPicturePosition(&p11, 0x8e1, s6C_unk68[self->mode * 5 + n]);
            Pane_SetPos(self->titleMarks[n + 5], &p11);
            SeasonLayout_GetPicturePosition(&p12, 0x8e1, s6C_frameB[self->mode * 2 + 1]);
            Pane_AddPos(self->titleMarks[n + 5], &p12);
        }
        ((W6C4890 *)self->titleMarks[n + 5])->vf10(v != 0);
    }
    NumberSpinner_SetValue(self->spins[0], data[1]);
    NumberSpinner_SetValue(self->spins[1], data[2]);
    ListCursor_SetIndex(self->sel, 0);
    OfferDialog_PlaceCursor(self);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, void *, s32);
extern "C" void Window_AddText(void *, s32, void *, s32, void *);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_FlushBatch(void *);
extern "C" void *SeasonRosterNameRow_New(void *, s32);
extern "C" void *PositionBadge_New(void *);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *NumberSpinner_New(void *, void *, s32, s32, s32);
extern "C" void *NumberSpinner_GetNode(void *);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" Wgt6C4E80 *SeasonTeamCell_New(void *, s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Builds the window where salary and years are offered to a player. */
extern "C" void OfferDialog_Build(Dlg6C4E80 *self, void *parent, s32 mode, u8 flag) {
    Pos6C4E80 numBuf;
    Pos6C4E80 titleBuf;
    Pos6C4E80 subBuf;
    Pos6C4E80 nameBuf;
    Pos6C4E80 groupBuf;
    Pos6C4E80 spinBuf;
    s32 i;
    s32 m2;
    s32 k;

    self->mode = mode;
    self->flag = flag;
    self->root = Node_AddChild(parent);
    self->bars[0] = Screen_CreatePanel(self->root, 0);
    Pane_SetRoot(self->bars[0], 0);
    self->bars[1] = Screen_CreatePanel(self->root, 1);
    Pane_SetRoot(self->bars[1], 0);
    for (i = 0; i < 4; i++) {
        self->layouts[i] = Picture_AddFromFile(self->root, 0x8E1, s6C_layouts[i], 0);
    }

    self->frame = Window_New(self->root);
    Window_SetImmediateDraw(self->frame, 0);
    Pane_SetRoot(self->frame, 0);
    m2 = mode * 2;
    k = m2 + 1;
    Window_AddText(self->frame, 0x8E1, s6C_frameA[m2], 0x8E1, s6C_frameB[m2]);
    Window_AddText(self->frame, 0x8E1, s6C_frameA[k], 0x8E1, s6C_frameB[m2]);
    Window_AddText(self->frame, 0x8E1, s6C_frameA[m2], 0x8E1, s6C_frameB[k]);
    Window_AddText(self->frame, 0x8E1, s6C_frameA[k], 0x8E1, s6C_frameB[k]);
    Window_AddTextArray(self->frame, 0x8E1, s6C_frame, 2, 0, 0);
    if (self->flag != 0) {
        Window_AddPictureArray(self->frame, 0x8E1, s6C_cursor, 3, 0, 0);
    } else {
        Window_AddPictureArray(self->frame, 0x8E1, s6C_cursor, 2, 0, 0);
    }
    Window_FlushBatch(self->frame);

    self->nameRow = SeasonRosterNameRow_New(self->root, 1);
    Pane_SetRoot(self->nameRow, 0);
    SeasonLayout_GetPicturePosition(&titleBuf, 0x8E1, s6C_titles[0]);
    Pane_SetPos(self->nameRow, &titleBuf);
    self->positionBadge = PositionBadge_New(self->root);
    Pane_SetRoot(self->positionBadge, 0);
    SeasonLayout_GetPicturePosition(&subBuf, 0x8E1, s6C_titles[1]);
    Pane_SetPos(self->positionBadge, &subBuf);

    for (i = 0; i < 12; i++) {
        self->stats[i] = NumberText_Create(self->root, 2, 0x10);
        Pane_SetRoot(self->stats[i], 0);
        self->stats[i]->vf10(0);
        if (self->mode == 0 && i % 6 < 2) {
            NumberText_SetAlign(self->stats[i], 2);
        } else {
            NumberText_SetAlign(self->stats[i], 1);
        }
        NumberText_SetColor(self->stats[i], 3);
        NumberText_SetValue(self->stats[i], i, 1, 0);
        SeasonLayout_GetPicturePosition(&nameBuf, 0x8E1, lbl_1_rodata_44560[mode * 6 + i % 6]);
        Pane_SetPos(self->stats[i], &nameBuf);
        SeasonLayout_GetPicturePosition(&groupBuf, 0x8E1, s6C_frameB[mode * 2 + i / 6]);
        Pane_AddPos(self->stats[i], &groupBuf);
    }
    if (mode == 0) {
        NumberText_SetSymbol(self->stats[5], 12);
        self->stats[5]->vf10(1);
        NumberText_SetSymbol(self->stats[11], 12);
        self->stats[11]->vf10(1);
    }

    for (i = 0; i < 10; i++) {
        self->titleMarks[i] = Picture_AddEmpty(self->root);
        self->titleMarks[i]->vf10(0);
    }
    self->cursor = CursorFrame_New(self->root, 0);
    Pane_SetRoot(self->cursor, 0);

    /* Offer fields: salary 5 digits, years 1 digit (range set by OfferDialog_StartField). */
    for (i = 0; i < 2; i++) {
        self->spins[i] = NumberSpinner_New(self, self->root, i != 0 ? 1 : 5, 0, 0);
        SeasonLayout_GetPicturePosition(&spinBuf, 0x8E1, s6C_spinNames[i]);
        Pane_SetPos(NumberSpinner_GetNode(self->spins[i]), &spinBuf);
    }

    for (i = 0; i < 32; i++) {
        SeasonLayout_GetGridCellPosition(&numBuf, 0x8E1, s6C_digits, i, 10);
        self->teamMarks[i] = SeasonTeamCell_New(self->root, 0, 0);
        Pane_SetRoot(self->teamMarks[i], 0);
        self->teamMarks[i]->vf10(0);
        Pane_SetPos(self->teamMarks[i], &numBuf);
    }
    OfferDialog_SetStep((u8 *)self, 0);
    ListCursor_InitLine(self->sel, 4, 0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" u8 PackedPlayer_GetMainPosition(void);
extern "C" s32 LastSeason_GetAverage(s32);
extern "C" s32 LastSeason_GetHomeRuns(s32);
extern "C" s32 LastSeason_GetRunsBattedIn(s32);
extern "C" s32 LastSeason_GetSteals(s32);
extern "C" s32 LastSeason_GetWins(s32);
extern "C" s32 LastSeason_GetLosses(s32);
extern "C" s32 LastSeason_GetEra(s32);
extern "C" s32 LastSeason_GetSaves(s32);
extern "C" s32 LastSeason_GetStrikeouts(s32);
extern "C" s32 Player_GetLastTitlePlace(s32, s32);
extern "C" s32 Player_GetTitlePlace(s32, s32);
extern "C" s32 Player_GetSeasonAverage(s32);
extern "C" s32 Player_GetSeasonHomeRuns(s32);
extern "C" s32 Player_GetSeasonRunsBattedIn(s32);
extern "C" s32 Player_GetSeasonSteals(s32);
extern "C" s32 Player_GetSeasonWins(s32);
extern "C" s32 Player_GetSeasonLosses(s32);
extern "C" s32 Player_GetSeasonEra(s32);
extern "C" s32 Player_GetSeasonSaves(s32);
extern "C" s32 Player_GetSeasonStrikeouts(s32);
extern "C" void OfferDialog_FillPlayerInfo(void *, void *, void *);
extern "C" void OfferDialog_ShowPlayer(void *arg0, void *arg1) {
    typedef struct {
        s32 name, unk4, unk8;
        s32 a[5];
        s32 b[5];
        s32 c[5];
        s32 d[5];
    } Info;
    Info info;
    s32 id = *(u16 *)((u8 *)arg1 + 0xC);
    s32 other;
    info.name = PlayerTable_GetById(id);
    info.unk4 = *(s32 *)((u8 *)arg1 + 4);
    info.unk8 = *(s32 *)((u8 *)arg1 + 8);
    other = PackedPlayer_GetMainPosition() != 1;
    if (other) {
        info.a[0] = LastSeason_GetAverage(id);
        info.a[1] = LastSeason_GetHomeRuns(id);
        info.a[2] = LastSeason_GetRunsBattedIn(id);
        info.a[3] = LastSeason_GetSteals(id);
        info.a[4] = -1;
        info.c[0] = Player_GetLastTitlePlace(id, 0);
        info.c[1] = Player_GetLastTitlePlace(id, 1);
        info.c[2] = Player_GetLastTitlePlace(id, 2);
        info.c[3] = Player_GetLastTitlePlace(id, 3);
        info.c[4] = 0;
        info.b[0] = Player_GetSeasonAverage(id);
        info.b[1] = Player_GetSeasonHomeRuns(id);
        info.b[2] = Player_GetSeasonRunsBattedIn(id);
        info.b[3] = Player_GetSeasonSteals(id);
        info.b[4] = -1;
        info.d[0] = Player_GetTitlePlace(id, 0);
        info.d[1] = Player_GetTitlePlace(id, 1);
        info.d[2] = Player_GetTitlePlace(id, 2);
        info.d[3] = Player_GetTitlePlace(id, 3);
        info.d[4] = 0;
    } else {
        info.a[0] = LastSeason_GetWins(id);
        info.a[1] = LastSeason_GetLosses(id);
        info.a[2] = LastSeason_GetEra(id);
        info.a[3] = LastSeason_GetSaves(id);
        info.a[4] = LastSeason_GetStrikeouts(id);
        info.c[0] = Player_GetLastTitlePlace(id, 4);
        info.c[1] = 0;
        info.c[2] = Player_GetLastTitlePlace(id, 6);
        info.c[3] = Player_GetLastTitlePlace(id, 7);
        info.c[4] = Player_GetLastTitlePlace(id, 8);
        info.b[0] = Player_GetSeasonWins(id);
        info.b[1] = Player_GetSeasonLosses(id);
        info.b[2] = Player_GetSeasonEra(id);
        info.b[3] = Player_GetSeasonSaves(id);
        info.b[4] = Player_GetSeasonStrikeouts(id);
        info.d[0] = Player_GetTitlePlace(id, 4);
        info.d[1] = 0;
        info.d[2] = Player_GetTitlePlace(id, 6);
        info.d[3] = Player_GetTitlePlace(id, 7);
        info.d[4] = Player_GetTitlePlace(id, 8);
    }
    OfferDialog_FillPlayerInfo(arg0, &info, arg1);
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void SearchSession_Open(void);
extern void *SeasonTradeState_Create(void *);
extern s32 SearchSession_Get(void);
void SeasonTradeState_Open(void) {
    void *p;
    SearchSession_Open();
    p = Memory_New(0x1373C);
    if (p != 0) {
        p = SeasonTradeState_Create(p);
    }
    gSeasonTradeState[0] = p;
}

#pragma cplusplus on
class Obj6C5630 {
public:
    virtual ~Obj6C5630();
};
extern "C" void SearchSession_Close(void);
extern "C" void SeasonTradeState_Close(void) {
    SearchSession_Close();
    Obj6C5630 *p = (Obj6C5630 *)gSeasonTradeState[0];
    if (p != 0) {
        delete p;
        gSeasonTradeState[0] = 0;
    }
}
#pragma cplusplus reset

void* SeasonTradeState_Get(void) { return gSeasonTradeState[0]; }

s32 SeasonTradeState_GetSearch(void) {
    return SearchSession_Get();
}

void *lbl_1_data_162730[26] = {
    0, 0, (void *)OfferDialog_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)OfferDialog_RunState, (void *)UpdateTask_End_4B1C,
    (void *)OfferDialog_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * gSeasonTradeState[2];
