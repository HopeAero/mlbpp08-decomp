/* Functions from 0x0058801C to 0x00594014 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma pack(push, 2)
#pragma pack(pop)
#pragma pack(push, 2)
#pragma pack(pop)
extern void Memory_Delete(void *);
void *Season_GetMode(void);
extern void *Memory_New(u32);
#pragma cplusplus on
class VObj_591BB8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual int vf50(void *); virtual void *vf54(void *);
};
extern "C" int Roster_FindPlayerSlotIndex(void *arg0);
extern "C" void *Roster_GetPlayerSlot(void *arg0);
class Vt593Dtor {
public:
    virtual void vf08(s32);
};
extern "C" void *PlayerTable_GetById(void *);
extern "C" void Screen_AttachNode(void *, void *);
#pragma cplusplus reset
u8 PlayerTable_GetMainPosition(void *);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct S589938;
typedef int (S589938::*Pmf589938)(u16);
struct S589938 { u8 pad[0x28]; Pmf589938 fn; };
#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern u32 lbl_1_data_14C9F8[3];

#pragma cplusplus on
extern "C" void fn_1_58C90C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt593Dtor *p;
        *(void **)arg0 = lbl_1_data_14C9F8;
        p = *(Vt593Dtor **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Vt593Dtor **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

extern u8 PackedPlayer_GetOtherPosition(void *, s32);
extern void *PlayerTable_GetById(void *);

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" int Roster_FindPlayerSlotIndex(void *arg0) {
    return ((VObj_591BB8 *)Season_GetMode())->vf50(arg0);
}
/* Gives the roster place where a player is, whatever his team. */
extern "C" void *Roster_GetPlayerSlot(void *arg0) {
    return ((VObj_591BB8 *)Season_GetMode())->vf54(arg0);
}
#pragma cplusplus reset

s32 GameMode_GetPlayerLeague(void) {
    return 2;
}

void GameMode_DressPlayer(void) {
}

s32 Position_IsOutfield(u8 arg0) {
    s32 r = 0;
    if ((u8)(arg0 + 0xF9) <= 2) {
        r = 1;
    }
    return r;
}

u8 Player_GetAwardPosition(void *arg0) {
    s32 j;
    u8 b;
    u8 a;
    u8 best = PlayerTable_GetMainPosition(arg0);
    if (best == 1) {
        return best;
    }
    for (j = 1; j <= 9; j++) {
        u8 i = j;
        if ((s32)Player_GetSeasonGamesAtPosition(arg0, i) > 0) {
            best = i;
        }
    }
    if (Position_IsOutfield(best) != 0) {
        u8 c = PlayerTable_GetMainPosition(arg0);
        a = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 0);
        b = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 1);
        if (Position_IsOutfield(c) != 0) {
            best = c;
        } else if (Position_IsOutfield(a) != 0) {
            best = a;
        } else if (Position_IsOutfield(b) != 0) {
            best = b;
        } else {
            best = c;
        }
    }
    return best;
}

extern void *SeasonGauge_Destroy(void*, int);
void* SeasonChangeGauge_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonGauge_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" void *lbl_1_data_14CB40[];
extern "C" void SeasonGauge_Create(void *, s32);
extern "C" const f32 lbl_1_rodata_3BF38;
extern "C" const f32 lbl_1_rodata_3BF3C;
struct Row591DC4 {
    s32 a;
    u8 b, c;
    f32 d, e, f, g;
    void Reset() {
        a = 0;
        b = 0;
        c = 0;
        d = lbl_1_rodata_3BF38;
        e = lbl_1_rodata_3BF38;
        f = lbl_1_rodata_3BF38;
        g = lbl_1_rodata_3BF3C;
    }
};
/* Only the virtual table of the object, to call its method 0x3C. */
struct Actor591DC4 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void Start();
};
struct Screen591DC4 {
    void *vtbl;
    u8 pad4[0xf8];
    Row591DC4 rows[3];
    f32 value;
    u8 a, b, c;
    s32 unk14C;
    Screen591DC4(s32 arg) {
        SeasonGauge_Create(this, arg);
        vtbl = ((u8 *)lbl_1_data_14CB40);
        Row591DC4 *p = rows;
        do {
            p->Reset();
            p++;
        } while (p < rows + 3);
        value = lbl_1_rodata_3BF38;
        a = 0;
        b = 0;
        c = 1;
    }
    void *operator new(unsigned long size) { return Memory_New(size); }
};
/* Creates the object of 0x150 bytes and starts it. */
extern "C" void *SeasonChangeGauge_New(void *arg0, s32 arg1) {
    Screen591DC4 *screen = new Screen591DC4(arg1);
    if (screen != 0) {
        Screen_AttachNode(screen, arg0);
        ((Actor591DC4 *)screen)->Start();
    }
    return screen;
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern void SeasonGauge_Build(void *);
void SeasonChangeGauge_Build(void *arg0) {
    SeasonGauge_Build(arg0);
}
#pragma dont_inline off
static inline f32 Wrap59257C(f64 x) {
    f32 v = x;
    if (v > 1.0f) {
        v -= (f32)(s32)v;
        if (0.0f == v) {
            v = 1.0f;
        }
    } else if (v < 0.0f) {
        v = 1.0f + (v + (f32)(s32)-v);
        if (1.0f == v) {
            v = 0.0f;
        }
    }
    return v;
}
typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade5920C8;

typedef struct {
    u8 pad0[0xFC];
    Fade5920C8 fade[3];
} Self5920C8;

#pragma dont_inline off
#pragma inline_depth(8)
static inline void Copy5920C8(Fade5920C8 *d, const Fade5920C8 *s) {
    d->state = s->state;
    d->unk4 = s->unk4;
    d->done = s->done;
    d->from = s->from;
    d->to = s->to;
    d->value = s->value;
    d->speed = s->speed;
}

static inline void Set5920C8(Self5920C8 *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    self->fade[i].value = v;
    w = Wrap59257C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

static inline void Start5920C8(Self5920C8 *self, s32 i, f32 v, f32 from, f32 to, s32 state) {
    self->fade[i].to = to;
    self->fade[i].from = from;
    self->fade[i].state = state;
    Set5920C8(self, i, v);
}

void SeasonChangeGauge_SetChange(Self5920C8 *self, s32 flag, f32 a, f32 b) {

    Fade5920C8 init;
    s32 i;
    u8 *p;

    init.state = 0;
    init.unk4 = 0;
    init.done = 0;
    init.from = 0.0f;
    init.to = 0.0f;
    init.value = 0.0f;
    init.speed = 0.01f;
    for (p = (u8 *)self, i = 0; i < 3; p += 0x18, i++) {
        void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
        Copy5920C8((Fade5920C8 *)(p + 0xFC), &init);
        SeasonGauge_SetBarVisible((u8 *)self, i, 0);
    }
    if (a < b) {
        Set5920C8(self, 2, a);
        Start5920C8(self, 0, a, a, b, 0);
        if (flag != 0) {
            self->fade[0].done = 1;
        }
    } else if (a > b) {
        Set5920C8(self, 1, a);
        Start5920C8(self, 2, a, b, a, 1);
        if (flag != 0) {
            self->fade[2].done = 1;
        }
    } else {
        Set5920C8(self, 2, a);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonChangeGauge_SetBarFraction(u8 *arg0, s32 arg1, f32 arg2) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    *(f32 *)(arg0 + arg1 * 0x18 + 0x10C) = arg2;
    SeasonGauge_SetBarValue(arg0, arg1, Wrap59257C(arg2));
    SeasonGauge_SetBarVisible(arg0, arg1, 1);
}
#pragma dont_inline reset

extern void SeasonChangeGauge_AdvanceBars(void *);
extern void SeasonGauge_Update(void *);
f32 SeasonChangeGauge_GetBarFraction(u8 *arg0, s32 arg1) {
    return *(f32 *)(arg0 + arg1 * 0x18 + 0x10C);
}
typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade59269C;

typedef struct {
    u8 pad0[0xFC];
    Fade59269C fade[3];
    f32 unk144;
    u8 up;
    u8 down;
} Self59269C;

#pragma dont_inline off
#pragma inline_depth(8)
static inline f32 Wrap59269C(f32 v) {
    if (v > 1.0f) {
        v -= (s32)v;
        if (v == 0.0f) v = 1.0f;
    } else if (v < 0.0f) {
        f32 w = v + (s32)-v;
        v = 1.0f + w;
        if (v == 1.0f) v = 0.0f;
    }
    return v;
}
static inline void Set59269C(Self59269C *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    ((Fade59269C *)((u8 *)self + i * 0x18 + 0xFC))->value = v;
    w = Wrap59269C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

void SeasonChangeGauge_StartChange(Self59269C *self) {
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    s32 i;
    for (i = 0; i <= 2; i++) {
        if (self->fade[i].done != 0) {
            Fade59269C *f = &self->fade[i];
            f->unk4 = 1;
            SeasonGauge_SetBarVisible((u8 *)self, i, 1);
            if (f->state == 0) {
                Set59269C(self, i, f->from);
                f->speed = 0.01f;
            } else {
                Set59269C(self, i, f->to);
                f->speed = -0.01f;
            }
            self->unk144 = f->value;
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

s32 SeasonChangeGauge_IsIdle(u8 *arg0) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (arg0[0x100 + i * 0x18] != 0) {
            return 0;
        }
    }
    return 1;
}
void SeasonGauge_SetBarVisible(u8 *, s32, s32);
void SeasonGauge_SetBarValue(void *, int, f32);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 High592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 0 && self->fade[i].value > 1.0f) {
        SeasonGauge_SetBarVisible((u8 *)self, 2, 0);
        return 1;
    }
    return 0;
}
static inline u8 Low592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 1 && self->fade[i].value < 0.0f) {
        SeasonGauge_SetBarValue(self, 1, 1.0f);
        return 1;
    }
    return 0;
}
void SeasonChangeGauge_FinishChange(Self59269C *self) {
    s32 i;

    for (i = 0; i <= 2; i++) {
        if (self->fade[i].unk4 == 0 && self->fade[i].done == 0) {
            continue;
        }
        if (self->fade[i].state == 0) {
            self->fade[i].value = self->fade[i].to;
            self->fade[i].unk4 = 0;
            self->fade[i].done = 0;
        } else if (self->fade[i].state == 1) {
            self->fade[i].value = self->fade[i].from;
            self->fade[i].unk4 = 0;
            self->fade[i].done = 0;
        }
        SeasonGauge_SetBarVisible((u8 *)self, i, 1);
        self->up = High592924(self, i);
        self->down = Low592924(self, i);
        SeasonGauge_SetBarValue(self, i, Wrap59269C(((Fade59269C *)((u8 *)self + i * 0x18 + 0xFC))->value));
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonChangeGauge_Update(u8 *arg0) {
    arg0[0x148] = 0;
    arg0[0x149] = 0;
    if (arg0[0x14A] != 0) {
        SeasonChangeGauge_AdvanceBars(arg0);
    }
    SeasonGauge_Update(arg0);
}
#pragma optimization_level 3
#pragma dont_inline off
#pragma inline_depth(8)
void SeasonChangeGauge_AdvanceBars(void *arg0) {
    s32 i;
    Self59269C *self = (Self59269C *)arg0;
    for (i = 0; i <= 2; i++) {
        u8 a;
        u8 b;
        f32 f;
        if (self->fade[i].unk4 == 0) {
            continue;
        }
        self->fade[i].value += self->fade[i].speed;
        if (self->fade[i].value >= self->fade[i].to) {
            self->fade[i].value = self->fade[i].to;
            self->fade[i].unk4 = 0;
        } else if (self->fade[i].value <= self->fade[i].from) {
            self->fade[i].value = self->fade[i].from;
            self->fade[i].unk4 = 0;
        }
        a = High592924(self, i);
        b = Low592924(self, i);
        f = Wrap59269C(self->fade[(u32)i].value);
        SeasonGauge_SetBarValue(self, i, f);
        if (a && self->unk144 > f) self->up = 1;
        if (b && self->unk144 < f) self->down = 1;
        self->unk144 = f;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma optimization_level reset

s32 SeasonChangeGauge_HasWrapped(u8 *arg0) {
    s32 ret = 0;
    if (arg0[0x148] != 0 || arg0[0x149] != 0) {
        ret = 1;
    }
    return ret;
}

u8 SeasonChangeGauge_HasWrappedUp(u8 *arg0) {
    return arg0[0x148];
}

u8 SeasonChangeGauge_HasWrappedDown(u8 *arg0) {
    return arg0[0x149];
}

void SeasonChangeGauge_Pause(u8 *arg0) {
    arg0[0x14A] = 0;
}

void SeasonChangeGauge_Resume(u8 *arg0) {
    arg0[0x14A] = 1;
}

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_14CB40[16] = {
    0, 0, (void *)SeasonChangeGauge_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonChangeGauge_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonChangeGauge_Build
};
