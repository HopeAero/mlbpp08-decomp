/* TransferWindow and TransferPanel. Code from 0x2E5940 to 0x2E8C38 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/save/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/save/team_move_menu.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"

/* Transfer Window: 0x1C50 bytes. */
typedef struct TransferWindow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x46C];
    /* 0470 */ u8 obj470[0xE0];
    /* 0550 */ u8 obj550[0xE0];
    /* 0630 */ u8 obj630[0xE0];
    /* 0710 */ u8 obj710[0x600];
    /* 0D10 */ u8 objD10[0x100];
    /* 0E10 */ u8 objE10[0x300];
    /* 1110 */ u8 obj1110[0x200];
    /* 1310 */ u8 obj1310[0x300];
    /* 1610 */ u8 obj1610[0x100];
    /* 1710 */ u8 obj1710[0x100];
    /* 1810 */ u8 obj1810[0x200];
    /* 1A10 */ u8 obj1A10[0x200];
    /* 1C10 */ void *unk1C10;
    /* 1C14 */ void *unk1C14;
    /* 1C18 */ s32 unk1C18;
    /* 1C1C */ s32 unk1C1C;
    /* 1C20 */ s32 unk1C20;
    /* 1C24 */ s32 unk1C24;
    /* 1C28 */ u8 pad1C28[0x4];
    /* 1C2C */ u16 unk1C2C;
    /* 1C2E */ u16 unk1C2E;
    /* 1C30 */ s32 unk1C30;
    /* 1C34 */ s16 unk1C34;
    /* 1C36 */ s16 unk1C36;
    /* 1C38 */ u8 obj1C38[0x4];
    /* 1C3C */ u8 *unk1C3C;
    /* 1C40 */ u8 *unk1C40;
    u8 pad1C44[0xC];
} TransferWindow;
typedef struct { u32 v[2]; } Pair2E6280;
typedef struct { u32 v[3]; } Triple2E62F4;

static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(VObj2F4F00 *self) { return self->v20(); }
#pragma cplusplus reset
void TransferPanel_SetBlockSize(u8 *arg0, u16 arg1, u16 arg2);
extern void TransferPanel_ShowAllPlates(void *);
extern void PlayerPlate_SetMarkVisible(void *, s32);
extern int Player_IsUsed(void *);
void *TransferPanel_GetPlate(u8 *arg0, u16 arg1);
s32 TransferPanel_HasPlainBlanks(u8 *arg0);
#pragma cplusplus on
class V2E81DC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void vf44(void *); virtual void v48(); virtual void vf4C(int, int, int); };
#pragma cplusplus reset
#pragma cplusplus on
class V2E74E0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad[0xFC]; };
class V2E5940 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(void *, void *); };
#pragma cplusplus reset
#pragma cplusplus on
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern void *TransferWindow_Create(u8 *, void *);
#pragma cplusplus on
class V2E8BB0 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *MessageWindow_Create(void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_73FE0[];
extern void *lbl_1_data_73FA0[];
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
/* The object gEditSession points to. */
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern const u32 lbl_1_rodata_2585C[];
extern void *Picture_ResolveData(s32, uintptr_t);
extern void *TransferPanel_Create(void *);
extern void TransferPanel_SetMode(void *, void *);
extern MatchState *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(gMatch->batter.who + 0x7C) != 0 && gMatch->batter.unk3 < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(gMatch->batter.who + 0x7C) != 0 && gMatch->batter.unk3 < 4) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on

extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

extern void __destroy_arr(void *, void *, u32, u32);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V2E2480 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma fp_contract reset
#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma optimize_for_size reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *TransferWindow_New(void *, void *);

#pragma cplusplus reset
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
static inline void toggle2E3570(u8 *arg0, s32 n) {
    I(0x3720) = n;
    if (*(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) != 0) {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 0;
    } else {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 1;
    }
}
static inline void set2E3570(u8 *arg0, s32 n) {
    I(0x3724) = n;
    I(0x371C) = I(0x3728);
    I(0x3728) = 3;
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern int TransferWindow_IsYesChosen(TransferWindow *);

#pragma dont_inline on
#define I(o) (*(s32 *)(arg0 + (o)))
#define B(o) (*(u8 *)(arg0 + 0x20000 - (o)))
#define W(o) (*(u32 *)(arg0 + 0x20000 - (o)))

#undef I
#undef B
#undef W
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" void *TransferPanel_New(void *arg0, void *arg1) {
    V2E5940 *obj = (V2E5940 *)Memory_New(0x940);
    if (obj != 0) {
        obj = (V2E5940 *)TransferPanel_Create(obj);
    }
    if (obj != 0) {
        obj->vf3C(arg0, arg1);
        TransferPanel_SetMode(obj, arg1);
    }
    return obj;
}

typedef struct TransferPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ u8 objE0[0x3C];
    /* 011C */ VObj2E22FC *unk11C;
    /* 0120 */ VDel316608 *unk120;
    /* 0124 */ VDel316608 *unk124;
    /* 0128 */ VDel316608 *unk128;
    /* 012C */ VDel316608 *unk12C;
    /* 0130 */ VDel316608 *unk130;
    /* 0134 */ u8 pad134[0xC];
    /* 0140 */ u8 obj140[0xE0];
    /* 0220 */ u8 obj220[0x100];
    /* 0320 */ u8 obj320[0x100];
    /* 0420 */ u8 obj420[0x100];
    /* 0520 */ u8 obj520[0x100];
    /* 0620 */ u8 obj620[0x100];
    /* 0720 */ u8 obj720[0x100];
    /* 0820 */ s32 unk820;
    /* 0824 */ u32 unk824;
    /* 0828 */ s32 unk828;
    /* 082C */ u8 pad82C[0x4];
    /* 0830 */ u8 obj830[0x100];
    /* 0930 */ u16 unk930;
    /* 0932 */ u16 unk932;
} TransferPanel;
void *TransferPanel_Create(void *arg0) {
    u8 *object = (u8 *)arg0;
    s32 slot;
    Pane_Create(object);
    ((TransferPanel *)object)->vtable = ((u8 *)lbl_1_data_73FA0);
    *(u32 *)((u8 *)&((TransferPanel *)object)->unkDC) = 0;
    Pane_Create(((TransferPanel *)object)->obj140);
    Picture_Create(((TransferPanel *)object)->obj220);
    Picture_Create(((TransferPanel *)object)->obj320);
    Picture_Create(((TransferPanel *)object)->obj420);
    Picture_Create(((TransferPanel *)object)->obj520);
    Picture_Create(((TransferPanel *)object)->obj620);
    Picture_Create(((TransferPanel *)object)->obj720);
    *(u32 *)((u8 *)&((TransferPanel *)object)->unk820) = 0;
    ((TransferPanel *)object)->unk824 = 0;
    Picture_Create(((TransferPanel *)object)->obj830);
    for (slot = 0; slot < 15; ++slot) {
        ((u32 *)(((TransferPanel *)object)->objE0))[slot] = 0;
    }
    *(u32 *)((u8 *)&((TransferPanel *)object)->unkDC) = 0;
    *(u32 *)((u8 *)&((TransferPanel *)object)->unk120) = 0;
    *(u32 *)((u8 *)&((TransferPanel *)object)->unk12C) = 0;
    *(u32 *)((u8 *)&((TransferPanel *)object)->unk130) = 0;
    ((TransferPanel *)object)->unk930 = 3;
    ((TransferPanel *)object)->unk932 = 5;
    *(u32 *)((u8 *)&((TransferPanel *)object)->unk828) = 0;
    return object;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *TransferPanel_Destroy(u8 *arg0, s32 arg1) {
    VDel316608 *p;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        ((TransferPanel *)arg0)->vtable = ((u8 *)lbl_1_data_73FA0);
        p = ((VDel316608 *)((TransferPanel *)arg0)->unkDC);
        if (p != 0) {
            delete p;
            *(VDel316608 **)((u8 *)&((TransferPanel *)arg0)->unkDC) = 0;
        }
        for (i = 0, off = 0; i < 15; i++, off += 4) {
            p = *(VDel316608 **)(arg0 + off + OFFSET_OF(TransferPanel, objE0));
            if (p != 0) {
                delete p;
                *(VDel316608 **)(arg0 + off + OFFSET_OF(TransferPanel, objE0)) = 0;
            }
        }
        p = ((VDel316608 *)((TransferPanel *)arg0)->unk11C);
        if (p != 0) {
            delete p;
            *(VDel316608 **)((u8 *)&((TransferPanel *)arg0)->unk11C) = 0;
        }
        p = ((TransferPanel *)arg0)->unk120;
        if (p != 0) {
            delete p;
            ((TransferPanel *)arg0)->unk120 = 0;
        }
        p = ((TransferPanel *)arg0)->unk124;
        if (p != 0) {
            delete p;
            ((TransferPanel *)arg0)->unk124 = 0;
        }
        p = ((TransferPanel *)arg0)->unk128;
        if (p != 0) {
            delete p;
            ((TransferPanel *)arg0)->unk128 = 0;
        }
        p = ((TransferPanel *)arg0)->unk12C;
        if (p != 0) {
            delete p;
            ((TransferPanel *)arg0)->unk12C = 0;
        }
        p = ((TransferPanel *)arg0)->unk130;
        if (p != 0) {
            delete p;
            ((TransferPanel *)arg0)->unk130 = 0;
        }
        Picture_Destroy(((TransferPanel *)arg0)->obj830, -1);
        Picture_Destroy(((TransferPanel *)arg0)->obj720, -1);
        Picture_Destroy(((TransferPanel *)arg0)->obj620, -1);
        Picture_Destroy(((TransferPanel *)arg0)->obj520, -1);
        Picture_Destroy(((TransferPanel *)arg0)->obj420, -1);
        Picture_Destroy(((TransferPanel *)arg0)->obj320, -1);
        Picture_Destroy(((TransferPanel *)arg0)->obj220, -1);
        Pane_Destroy(((TransferPanel *)arg0)->obj140, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma cplusplus on
/* 2D nodes of a menu: they are shown, moved and hung from a parent */
struct Node_2E5D08 {
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void scale(f32, f32); virtual void setIds(void *);
    u8 pad04[0xD8];
};
struct Group_2E5D08 : Node_2E5D08 { u8 padDC[4]; };
struct Sprite_2E5D08 : Node_2E5D08 { u8 padDC[0x24]; };
/* panel with a player's name, face and a table of 3 x 5 labels */
struct Panel_2E5D08 : Node_2E5D08 {
    void *title;           /* 0xDC */
    void *cells[15];       /* 0xE0 */
    Node_2E5D08 *face;     /* 0x11C */
    void *icon;            /* 0x120 */
    void *image124;
    void *image128;
    void *image12C;
    void *image130;
    u8 pad134[0xC];
    Group_2E5D08 group;    /* 0x140 */
    Sprite_2E5D08 board;   /* 0x220 */
    Sprite_2E5D08 on;      /* 0x320 */
    Sprite_2E5D08 off;     /* 0x420 */
    Sprite_2E5D08 mark;    /* 0x520 */
    Sprite_2E5D08 frame;   /* 0x620 */
    Sprite_2E5D08 frame2;  /* 0x720 */
    s32 mode;              /* 0x820 */
    s32 mode2;
    s32 u828;
    s32 u82C;
    Sprite_2E5D08 back;    /* 0x830 */
    u16 rows;              /* 0x930 */
    u16 columns;
};
extern "C" void *Label_Add(void *, s32, s32);
extern "C" void TransferPanel_SetProfileName(u8 *arg0, s32 arg1);
typedef struct Ids_2E5D08 { u16 v[8]; } Ids_2E5D08;
__declspec(section ".rodata") static Ids_2E5D08 lbl_1_rodata_25708 = { { /* NO DATA */ 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF } };
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma legacy_struct_alignment on
/* builds the panel; `mode` chooses the size and place of the face */
extern "C" void TransferPanel_Build(Panel_2E5D08 *self, void *parent, s32 mode) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    s32 i;
    s32 j;
    Screen_AttachNodeAt(self, parent, -1);
    Math_ClearVec4(pos);
    Math_ClearVec4(right);
    Math_ClearVec4(below);
    self->face = (Node_2E5D08 *)Screen_CreatePanel(self, 1);
    Panel_SetPalette(self->face, 0);
    if (mode == 1) {
        self->face->scale(144.0f, 83.0f);
    } else if (mode == 2) {
        self->face->scale(339.0f, 93.0f);
    } else {
        self->face->scale(339.0f, 189.0f);
    }
    Pane_SetRoot(self->face, 0);
    Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40009F74);
    self->title = PlayerPlate_New(self, 1);
    Pane_SetRoot(self->title, 0);
    if (mode == 1) {
        Pane_SetPosXY(self->title, pos[0], pos[1]);
    } else if (mode == 2) {
        Pane_SetPosXY(self->title, pos[0], pos[1]);
    } else {
        Pane_SetPosXY(self->title, pos[0] - 60.0f, pos[1]);
    }
    Layout_LoadPoint(right, FILE_env_data_etc_warning, 0x4003310C);
    Layout_LoadPoint(below, FILE_env_data_etc_warning, 0x40033110);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40033108);
            self->cells[i * 5 + j] = PlayerPlate_New(self, 1);
            Pane_SetRoot(self->cells[i * 5 + j], 0);
            Pane_SetPosXY(self->cells[i * 5 + j], pos[0] + i * (right[0] - pos[0]), pos[1] + j * (below[1] - pos[1]));
        }
    }
    Screen_AttachNode(&self->group, self);
    Pane_SetRoot(&self->group, 0);
    Screen_AttachNode(&self->board, &self->group);
    Pane_SetRoot(&self->board, 0);
    Picture_Load(&self->board, FILE_env_data_etc_warning, 0x40033ABC);
    Pane_SetPosXY(&self->board, 4.0f, 34.0f);
    self->image12C = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image12C, FILE_env_data_etc_warning, 0x4003378C);
    Screen_AttachNode(&self->on, &self->group);
    Pane_SetRoot(&self->on, 0);
    Picture_Load(&self->on, FILE_env_data_etc_warning, (s32)SurfBuilder_Build(self->image12C, 1));
    Pane_SetPosXY(&self->on, 0.0f, 0.0f);
    self->image130 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image130, FILE_env_data_etc_warning, 0x40033744);
    Screen_AttachNode(&self->off, &self->group);
    Pane_SetRoot(&self->off, 0);
    Picture_Load(&self->off, FILE_env_data_etc_warning, (s32)SurfBuilder_Build(self->image130, 1));
    Pane_SetPosXY(&self->off, 0.0f, 0.0f);
    (&self->off)->show(0);
    Screen_AttachNode(&self->mark, &self->group);
    Pane_SetRoot(&self->mark, 0);
    Picture_Load(&self->mark, FILE_env_data_etc_warning, 0x400337FC);
    Pane_SetPosXY(&self->mark, 98.0f, 49.0f);
    self->icon = Label_Add(&self->board, 0x80, 0x80);
    Pane_SetRoot(self->icon, 0);
    Pane_SetPosXY(self->icon, 130.0f, 8.0f);
    {
        Ids_2E5D08 ids = lbl_1_rodata_25708;
        TransferPanel_SetProfileName((u8 *)self, (s32)&ids);
    }
    self->image124 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image124, FILE_env_data_etc_warning, 0x40033B28);
    Screen_AttachNode(&self->frame, self->face);
    Pane_SetRoot(&self->frame, 0);
    Picture_SetData(&self->frame, SurfBuilder_Build(self->image124, 1));
    Pane_SetPosXY(&self->frame, 0.0f, 0.0f);
    (&self->frame)->show(0);
    self->image128 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image128, FILE_env_data_etc_warning, 0x40033B94);
    Screen_AttachNode(&self->frame2, self->face);
    Pane_SetRoot(&self->frame2, 0);
    Picture_SetData(&self->frame2, SurfBuilder_Build(self->image128, 1));
    Pane_SetPosXY(&self->frame2, 0.0f, 0.0f);
    (&self->frame2)->show(0);
    {
        s32 id = 0x4000A070;
        Screen_AttachNode(&self->back, self);
        Picture_Load(&self->back, FILE_env_data_etc_warning, id);
    }
    Pane_SetRoot(&self->back, 0);
}
#pragma legacy_struct_alignment reset
#pragma fp_contract reset
#pragma use_lmw_stmw reset
/* nothing calls it: the linker left it out of the game and only its 1.0 stayed among the constants */
static void resetFace_2E5D08(Panel_2E5D08 *self) {
    self->face->scale(1.0f, 1.0f);
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void TransferPanel_SetProfileName(u8 *arg0, s32 arg1) {
    (((VObj2E29D0 *)((TransferPanel *)arg0)->unk120))->vf40(arg1);
}
#pragma cplusplus reset
__declspec(section ".rodata") static Pair2E6280 lbl_1_rodata_25760 = { { 0x400339E0, 0x40033998 } };
void TransferPanel_SetTeamTitle(void *arg0, s32 arg1) {
    Pair2E6280 s = lbl_1_rodata_25760;
    u8 *p = (u8 *)arg0;
    Picture_SetAutoPos(((TransferPanel *)p)->obj830, 0);
    Picture_SetData(p + OFFSET_OF(TransferPanel, obj830), Picture_ResolveData(FILE_env_data_etc_warning, s.v[arg1]));
}

extern void *TransferPanel_Create(void *);
extern void TransferPanel_SetMode(void *, void *);
#pragma opt_common_subs off
__declspec(section ".rodata") static Triple2E62F4 lbl_1_rodata_25768 = { { 0x40033998, 0x40033A50, 0x40033998 } };
void TransferPanel_SetPlayerTitle(void *arg0, s32 arg1) {
    Triple2E62F4 s = lbl_1_rodata_25768;
    Picture_SetAutoPos(((TransferPanel *)arg0)->obj830, 0);
    Picture_SetData(((TransferPanel *)arg0)->obj830, Picture_ResolveData(FILE_env_data_etc_warning, s.v[arg1]));
}

__declspec(section ".rodata") static Triple2E62F4 lbl_1_rodata_25774 = { { 0x40033A50, 0x400339E0, 0x400339E0 } };
void TransferPanel_SetRemoteTitle(void *arg0, s32 arg1) {
    Triple2E62F4 s = lbl_1_rodata_25774;
    Picture_SetAutoPos(((TransferPanel *)arg0)->obj830, 0);
    Picture_SetData(((TransferPanel *)arg0)->obj830, Picture_ResolveData(FILE_env_data_etc_warning, s.v[arg1]));
}

__declspec(section ".rodata") static Triple2E62F4 lbl_1_rodata_25780 = { { 0x40033998, 0x400339E0, 0x400339E0 } };
void TransferPanel_SetProfileTitle(void *arg0, s32 arg1) {
    Triple2E62F4 s = lbl_1_rodata_25780;
    Picture_SetAutoPos(((TransferPanel *)arg0)->obj830, 0);
    Picture_SetData(((TransferPanel *)arg0)->obj830, Picture_ResolveData(FILE_env_data_etc_warning, s.v[arg1]));
}

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw off
struct O2E6468 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
void TransferPanel_SetMode(void * self_, void * mode_) {
    u8 * self = (u8 *)self_;
    s32 mode = (s32)mode_;
    f32 buf[4] __attribute__((aligned(16)));
    u8 *q;
    s32 off;
    s32 i;
    s32 j;
    Math_ClearVec4(buf);
    ((TransferPanel *)self)->unk820 = mode;
    if (((O2E6468 *)((TransferPanel *)self)->unkDC)) {
        (((O2E6468 *)((TransferPanel *)self)->unkDC))->v10(0);
    }
    ((O2E6468 *)(((TransferPanel *)self)->obj140))->v10(0);
    ((O2E6468 *)(((TransferPanel *)self)->obj620))->v10(0);
    ((O2E6468 *)(((TransferPanel *)self)->obj720))->v10(0);
    for (i = 0; i < 3; i++) {
        q = (u8 *)&((TransferPanel *)self)->vtable + i * 0x14;
            for (j = 0; j < 5; j++, q += 4) {
            (*(O2E6468 * *)((TransferPanel *)q)->objE0)->v10(0);
        }
    }
    if (((TransferPanel *)self)->unk820 == 0) {
        for (j = 0, off = 0; j < ((TransferPanel *)self)->unk930; j++) {
            q = (u8 *)&((TransferPanel *)self)->vtable + off;
                for (i = 0; i < ((TransferPanel *)self)->unk932; i++, q += 4) {
                (*(O2E6468 * *)((TransferPanel *)q)->objE0)->v10(1);
            }
            off += 0x14;
        }
    } else if (((TransferPanel *)self)->unk820 != 1) {
        if (((TransferPanel *)self)->unk820 == 2) {
            ((O2E6468 *)(((TransferPanel *)self)->obj140))->v10(1);
            (((O2E6468 *)((TransferPanel *)self)->unk11C))->v3C(339.0f, 93.0f);
        } else if (((TransferPanel *)self)->unk820 == 3) {
            (((O2E6468 *)((TransferPanel *)self)->unkDC))->v10(1);
        } else if (((TransferPanel *)self)->unk820 == 4) {
            (((O2E6468 *)((TransferPanel *)self)->unkDC))->v10(1);
        } else {
            (((O2E6468 *)((TransferPanel *)self)->unk11C))->v10(0);
            ((O2E6468 *)(((TransferPanel *)self)->obj830))->v10(0);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TransferPanel_SetKindSize(u8 *arg0, s32 arg1);
#pragma push
#pragma use_lmw_stmw on
/* hides every part of the panel and shows again the ones of this kind of page */
extern "C" void TransferPanel_ShowKind(Panel_2E5D08 *self, s32 kind) {
    f32 pos[4] __attribute__((aligned(16)));
    u8 *cell;
    s32 off;
    s32 i;
    s32 j;
    Math_ClearVec4(pos);
    self->mode2 = kind;
    if (self->title) {
        ((Node_2E5D08 *)self->title)->show(0);
    }
    (&self->group)->show(0);
    (&self->frame)->show(0);
    (&self->frame2)->show(0);
    for (i = 0; i < 3; i++) {
        cell = (u8 *)&((TransferPanel *)self)->vtable + i * 0x14;
        for (j = 0; j < 5; j++, cell += 4) {
            (*(Node_2E5D08 * *)((TransferPanel *)cell)->objE0)->show(0); /* cells */
        }
    }
    if (self->mode2 == 0) {
        for (j = 0, off = 0; j < self->rows; j++) {
            cell = (u8 *)&((TransferPanel *)self)->vtable + off;
            for (i = 0; i < self->columns; i++, cell += 4) {
                (*(Node_2E5D08 * *)((TransferPanel *)cell)->objE0)->show(1);
            }
            off += 0x14;
        }
    } else if (self->mode2 != 1) {
        if (self->mode2 == 2) {
            (&self->group)->show(1);
        } else if (self->mode2 == 3) {
            (&self->frame)->show(1);
            self->face->show(1);
            (&self->back)->show(1);
        } else {
            (&self->frame2)->show(1);
            (&self->back)->show(1);
            self->face->show(1);
        }
    }
    TransferPanel_SetKindSize((u8 *)self, kind);
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TransferPanel_SetKindSize(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        (((TransferPanel *)arg0)->unk11C)->vf3C(339.0f, 189.0f);
    } else if (arg1 == 1) {
        (((TransferPanel *)arg0)->unk11C)->vf3C(144.0f, 93.0f);
    } else if (arg1 == 2) {
        (((TransferPanel *)arg0)->unk11C)->vf3C(339.0f, 93.0f);
    } else {
        (((TransferPanel *)arg0)->unk11C)->vf3C(339.0f, 103.0f);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void TransferPanel_ShowAllPlates(void *p) {
    u8 *arg0 = (u8 *)p;
    u32 off;
    u8 *row;
    s32 i;
    s32 j;
    for (i = 0, off = 0; i < 3; i++, off += 0x14) {
        row = arg0 + off;
        for (j = 0; j < 5; j++, row += 4) {
            (*(V3186A8 * *)((TransferPanel *)row)->objE0)->vf10(0);
        }
    }
    if (((TransferPanel *)arg0)->unk820 == 0) {
        s32 k;
        s32 l;
        u8 *cell;
        u32 start;
        *(s16 *)((u8 *)&((TransferPanel *)arg0)->unk930) = 3;
        *(s16 *)((u8 *)&((TransferPanel *)arg0)->unk932) = 5;
        for (k = 0, start = 0; k < ((TransferPanel *)arg0)->unk930; start += 0x14, k++) {
            cell = arg0 + start;
            for (l = 0; l < ((TransferPanel *)arg0)->unk932; cell += 4, l++) {
                (*(V3186A8 * *)((TransferPanel *)cell)->objE0)->vf10(1);
            }
        }
    }
}

void *TransferWindow_Create(u8 *arg0, void *arg1) {
    MessageWindow_Create(arg0, 0, 3);
    ((TransferWindow *)arg0)->vtable = ((u8 *)lbl_1_data_73FE0);
    Pane_Create(((TransferWindow *)arg0)->obj470);
    __construct_array(((TransferWindow *)arg0)->obj550, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(((TransferWindow *)arg0)->obj710, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    Picture_Create(((TransferWindow *)arg0)->objD10);
    __construct_array(((TransferWindow *)arg0)->objE10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(((TransferWindow *)arg0)->obj1110, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((TransferWindow *)arg0)->obj1310, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    Picture_Create(((TransferWindow *)arg0)->obj1710);
    __construct_array(((TransferWindow *)arg0)->obj1810, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((TransferWindow *)arg0)->obj1A10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    ((TransferWindow *)arg0)->unk1C1C = 0;
    *(void **)((u8 *)&((TransferWindow *)arg0)->unk1C20) = arg1;
    *(s32 *)((u8 *)&((TransferWindow *)arg0)->unk1C3C) = 0;
    *(s32 *)((u8 *)&((TransferWindow *)arg0)->unk1C40) = 0;
    *(s32 *)((u8 *)&((TransferWindow *)arg0)->unk1C10) = 0;
    *(s16 *)((u8 *)&((TransferWindow *)arg0)->unk1C2C) = 1;
    *(s16 *)((u8 *)&((TransferWindow *)arg0)->unk1C2E) = 1;
    ((TransferWindow *)arg0)->unk1C18 = 0;
    ((TransferWindow *)arg0)->unk1C30 = 0;
    ((TransferWindow *)arg0)->unk1C34 = 0;
    ((TransferWindow *)arg0)->unk1C36 = 0;
    *(s32 *)((u8 *)&((TransferWindow *)arg0)->unk1C14) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *MessageWindow_Destroy(void *, s32);
#pragma opt_common_subs off
extern "C" void *TransferWindow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel316608 *p;
        s32 off;
        s32 i;

        ((TransferWindow *)arg0)->vtable = ((u8 *)lbl_1_data_73FE0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            p = *(VDel316608 **)(arg0 + off + OFFSET_OF(TransferWindow, unk1C3C));
            if (p != 0) {
                if (p != 0) {
                    delete p;
                    *(VDel316608 **)(arg0 + off + OFFSET_OF(TransferWindow, unk1C3C)) = 0;
                }
            }
        }
        p = ((VDel316608 *)((TransferWindow *)arg0)->unk1C10);
        if (p != 0) {
            delete p;
            *(VDel316608 **)((u8 *)&((TransferWindow *)arg0)->unk1C10) = 0;
        }
        p = ((VDel316608 *)((TransferWindow *)arg0)->unk1C14);
        if (p != 0) {
            delete p;
            *(VDel316608 **)((u8 *)&((TransferWindow *)arg0)->unk1C14) = 0;
        }
        __destroy_arr(((TransferWindow *)arg0)->obj1A10, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((TransferWindow *)arg0)->obj1810, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(((TransferWindow *)arg0)->obj1710, -1);
        __destroy_arr(((TransferWindow *)arg0)->obj1310, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(((TransferWindow *)arg0)->obj1110, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((TransferWindow *)arg0)->objE10, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(((TransferWindow *)arg0)->objD10, -1);
        __destroy_arr(((TransferWindow *)arg0)->obj710, (void *)Picture_Destroy, 0x100, 6);
        __destroy_arr(((TransferWindow *)arg0)->obj550, (void *)Pane_Destroy, 0xE0, 2);
        Pane_Destroy(((TransferWindow *)arg0)->obj470, -1);
        MessageWindow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset
#pragma cplusplus on
/* menu with two player panels, one per side */
struct Menu_2E6D68 {
    u8 base[0xE4];
    void *window;              /* 0xE4 */
    u8 padE8[0x470 - 0xE8];
    Group_2E5D08 root;         /* 0x470 */
    Group_2E5D08 pages[2];     /* 0x550 */
    Sprite_2E5D08 tabs[6];     /* 0x710 */
    Sprite_2E5D08 tabsOff;     /* 0xD10 */
    Sprite_2E5D08 arrows[3];   /* 0xE10 */
    Sprite_2E5D08 sides[2];    /* 0x1110 */
    Sprite_2E5D08 titles[4];   /* 0x1310 */
    Sprite_2E5D08 picture;     /* 0x1710 */
    Sprite_2E5D08 buttons[2];  /* 0x1810 */
    Sprite_2E5D08 lights[2];   /* 0x1A10 */
    void *cursor;              /* 0x1C10 */
    void *image;               /* 0x1C14 */
    s32 row;                   /* 0x1C18 */
    s32 u1C1C;
    s32 mode;                  /* 0x1C20 */
    s32 page;                  /* 0x1C24 */
    s32 u1C28;
    u16 rows;                  /* 0x1C2C */
    u16 columns;
    s32 u1C30;
    u16 lit[2];                /* 0x1C34 */
    u8 accepted;               /* 0x1C38 */
    Panel_2E5D08 *panels[2];   /* 0x1C3C */
};
extern "C" void MessageWindow_Build(void *);
extern "C" void TransferWindow_SetKind(Menu_2E6D68 *self, s32 kind);
extern "C" void TransferWindow_PlaceCursor(void *);
extern "C" void TransferPanel_SetTeamTitle(void *, s32);
#pragma push
#pragma use_lmw_stmw off
/* builds the menu: panels, tabs, arrows, buttons and the cursor */
extern "C" void TransferWindow_Build(Menu_2E6D68 *self) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(pos2);
    self->page = 0;
    MessageWindow_Build(self);
    Screen_AttachNode(&self->root, self->window);
    Pane_SetRoot(&self->root, 0);
    Screen_AttachNode(&self->pages[0], &self->root);
    Pane_SetRoot(&self->pages[0], 0);
    Screen_AttachNode(&self->pages[1], &self->root);
    Pane_SetRoot(&self->pages[1], 0);
    self->cursor = Screen_CreateButtonIcon(&self->root, 6);
    Pane_SetRoot(self->cursor, 0);
    {
        s32 places[2] = { 0x40000094, 0x40000098 };
        for (s32 i = 0; i < 2; i++) {
            if (self->mode == 0) {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)0);
            } else if (self->mode == 1) {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)1);
            } else if (self->mode == 2) {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)2);
            } else {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)3);
            }
            Pane_SetRoot(self->panels[i], 0);
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, places[i]);
            if (self->mode == 1) {
                Pane_SetPosXY(self->panels[i], pos[0], pos[1]);
            } else {
                Pane_SetPosXY(self->panels[i], pos[0] - 60.0f, pos[1]);
            }
            TransferPanel_SetTeamTitle(self->panels[i], i);
        }
    }
    {
        Pair2E6280 ids = { { 0x40099034, 0x4009907C } };
        Screen_AttachNode(&self->sides[0], &self->pages[0]);
        Picture_Load(&self->sides[0], FILE_env_common, ids.v[0]);
        (&self->sides[0])->show(1);
        if (self->mode == 1) {
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x400000A4);
            Pane_SetPosXY(&self->sides[0], 257.0f, pos[1]);
            Pane_SetPosXY(&self->sides[0], pos[0], pos[1]);
        } else {
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x4001245C);
            Pane_SetPosXY(&self->sides[0], pos[0], pos[1]);
        }
        Screen_AttachNode(&self->sides[1], &self->pages[0]);
        Picture_Load(&self->sides[1], FILE_env_common, ids.v[1]);
        (&self->sides[1])->show(1);
        if (self->mode == 1) {
            Layout_LoadPoint(pos2, FILE_env_data_etc_warning, 0x400000A8);
            Pane_SetPosXY(&self->sides[1], 361.0f, pos2[1]);
            Pane_SetPosXY(&self->sides[1], pos2[0], pos2[1]);
        } else {
            Layout_LoadPoint(pos2, FILE_env_data_etc_warning, 0x40012460);
            Pane_SetPosXY(&self->sides[1], pos2[0], pos2[1]);
        }
    }
    {
        s32 ids[4] = { 0x40000414, 0x40000414, 0x40000414, 0x40000358 };
        for (s32 i = 0; i < 4; i++) {
            Screen_AttachNode(&self->titles[i], &self->pages[0]);
            Picture_Load(&self->titles[i], FILE_env_data_etc_warning, ids[i]);
            (&self->titles[i])->show(0);
        }
    }
    {
        s32 ids[6] = { 0x40012C68, 0x40012D40, 0x40012DAC, 0x40012BFC, 0x40012B90, 0 };
        s32 idsSmall[6] = { 0x40000414, 0x40000480, 0x400004EC, 0x400339E0, 0x40033998, 0 };
        for (s32 i = 0; i < 6; i++) {
            Screen_AttachNode(&self->tabs[i], &self->pages[0]);
            if (self->mode == 1) {
                Picture_Load(&self->tabs[i], FILE_env_data_etc_warning, idsSmall[i]);
            } else {
                Picture_Load(&self->tabs[i], FILE_env_data_etc_warning, ids[i]);
            }
            (&self->tabs[i])->show(0);
        }
    }
    Screen_AttachNode(&self->tabsOff, &self->pages[0]);
    Picture_Load(&self->tabsOff, FILE_env_data_etc_warning, 0x40012CD4);
    (&self->tabsOff)->show(0);
    {
        s32 ids[3] = { 0x40000310, 0x40000358, 0x400003A0 };
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x400000A0);
        Pane_SetPosXY(&self->titles[3], pos[0], pos[1]);
        for (s32 i = 0; i < 3; i++) {
            Screen_AttachNode(&self->arrows[i], &self->pages[0]);
            Picture_Load(&self->arrows[i], FILE_env_data_etc_warning, ids[i]);
            (&self->arrows[i])->show(0);
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    }
    self->rows = 1;
    self->columns = 1;
    self->image = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image, FILE_env_data_etc_warning, 0x40012B24);
    Screen_AttachNode(&self->picture, &self->pages[1]);
    Picture_SetData(&self->picture, SurfBuilder_Build(self->image, 1));
    (&self->picture)->show(1);
    Pane_SetPosXY(&self->picture, 0.0f, 0.0f);
    Screen_AttachNode(&self->buttons[0], &self->pages[1]);
    Picture_Load(&self->buttons[0], FILE_env_data_etc_warning, 0x4001291C);
    (&self->buttons[0])->show(1);
    Pane_SetPosXY(&self->buttons[0], 198.0f, 233.0f);
    Screen_AttachNode(&self->buttons[1], &self->pages[1]);
    Picture_Load(&self->buttons[1], FILE_env_data_etc_warning, 0x40012964);
    (&self->buttons[1])->show(1);
    Pane_SetPosXY(&self->buttons[1], 292.0f, 233.0f);
    Screen_AttachNode(&self->lights[0], &self->buttons[0]);
    Picture_Load(&self->lights[0], FILE_env_data_etc_warning, 0x400129F4);
    (&self->lights[0])->show(0);
    Pane_SetRoot(&self->lights[0], 0);
    Pane_SetPosXY(&self->lights[0], 0.0f, 0.0f);
    Screen_AttachNode(&self->lights[1], &self->buttons[1]);
    Picture_Load(&self->lights[1], FILE_env_data_etc_warning, 0x400129F4);
    (&self->lights[1])->show(0);
    Pane_SetRoot(&self->lights[1], 0);
    Pane_SetPosXY(&self->lights[1], 0.0f, 0.0f);
    self->accepted = 0;
    s32 players = 0; /* counted and never read: the original keeps its comparisons */
    for (s32 i = 0; i < 2; i++) {
        s32 type = Input_GetControllerType(i);
        if (type == 0) {
            continue;
        }
        if (type == 1) {
            players++;
        }
    }
    TransferWindow_SetKind(self, 0);
    TransferWindow_PlaceCursor(self);
}
#pragma pop
#pragma cplusplus reset

extern "C" void TransferWindow_HideRemoteLight(u8 *arg0, u16 arg1) {
    if (arg1 < 2) {
        ((V2E74E0 *)(((TransferWindow *)arg0)->obj1A10))[arg1].vf10(0);
        ((u16 *)((u8 *)&((TransferWindow *)arg0)->unk1C34))[arg1] = 0;
    }
}

extern "C" void TransferWindow_SetMode(TransferWindow *self, s32 arg1) {
    self->unk1C20 = arg1;
    TransferPanel_SetMode((void *)self->unk1C3C, (void *)arg1);
    TransferPanel_SetMode((void *)self->unk1C40, (void *)arg1);
    if (arg1 <= 2) {
        TransferPanel_SetKindSize(self->unk1C3C, arg1);
        TransferPanel_SetKindSize(self->unk1C40, arg1);
    } else {
        TransferPanel_SetKindSize(self->unk1C3C, 2);
        TransferPanel_SetKindSize(self->unk1C40, 2);
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TransferWindow_ShowArrow(u8 *arg0, s32 arg1);
extern "C" void TransferWindow_ShowQuestion(u8 *arg0, s32 arg1);
#pragma push
#pragma use_lmw_stmw off
/* shows the panels, tabs and arrows for one kind of page (0, 1: both sides; 2: only one) */
extern "C" void TransferWindow_SetKind(Menu_2E6D68 *self, s32 kind) {
    s32 place;
    s32 i;
    TransferWindow_ShowQuestion((u8 *)self, kind);
    if (kind == 2) {
        place = 1;
        self->panels[0]->show(1);
        self->panels[1]->show(0);
        (&self->titles[3])->show(0);
        for (i = 0; i < 3; i++) {
            (&self->arrows[i])->show(0);
        }
    } else {
        place = 0;
        self->panels[0]->show(1);
        self->panels[1]->show(1);
        (&self->titles[3])->show(1);
        if (kind == 1) {
            TransferWindow_ShowArrow((u8 *)self, 2);
        } else if (kind == 0) {
            TransferWindow_ShowArrow((u8 *)self, 0);
        }
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        Math_ClearVec4(pos);
        s32 places[2] = { 0x40000094, 0x4000009C };
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, places[place]);
        if (self->mode == 1) {
            if (place == 0) {
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else {
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            }
        } else if (self->mode == 2) {
            if (kind == 2) {
                Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x4001246C);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else if (place == 0) {
                Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012464);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else {
                Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012468);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            }
        } else if (kind == 2) {
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x4001247C);
            Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
        } else if (place == 0) {
            Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 112.0f);
        } else {
            Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 56.0f);
        }
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TransferPanel_SetKindSize(u8 *arg0, s32 arg1);
extern "C" void TransferPanel_ShowKind(Panel_2E5D08 *self, s32 kind);
/* places the panel of one side for the kind of page and shows its parts */
extern "C" void TransferWindow_SetPanelKind(Menu_2E6D68 *self, s32 side, s32 kind) {
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Pair2E6280 first = { { 0x40000094, 0x4000009C } };
    Layout_LoadPoint(pos, FILE_env_data_etc_warning, first.v[0]);
    if (side == 0) {
        if (kind == 0) {
            Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 112.0f);
        } else if (kind != 1) {
            if (kind == 2) {
                Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012464);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else {
                Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 15.0f);
            }
        }
    } else if (kind != 1) {
        if (kind == 2) {
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012468);
            Pane_SetPosXY(self->panels[1], pos[0], pos[1]);
        } else {
            s32 places[2] = { 0x40000094, 0x40000098 };
            Layout_LoadPoint(pos, FILE_env_data_etc_warning, places[side]);
            Pane_SetPosXY(self->panels[side], pos[0] - 60.0f, pos[1]);
        }
    }
    TransferPanel_SetKindSize((u8 *)self->panels[side], kind);
    TransferPanel_ShowKind(self->panels[side], kind);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw off
/* places both panels and the arrows for the kinds of page chosen on each side */
extern "C" void TransferWindow_PlacePanels(Menu_2E6D68 *self, s32 side, s32 kind, s32 otherSide, s32 otherKind) {
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (kind == 0 && (otherKind == 1 || otherKind == 2 || otherKind == 3 || otherKind == 4)) {
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012478);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x4001246C);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012494);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else if ((kind == 1 || kind == 2 || kind == 3 || kind == 4) && otherKind == 0) {
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012470);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012484);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x4001249C);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else if (kind == 0 && otherKind == 0) {
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012474);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x4001247C);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012490);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else if ((kind == 1 || kind == 2 || kind == 3 || kind == 4)
               && (otherKind == 1 || otherKind == 2 || otherKind == 3 || otherKind == 4)) {
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012464);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012468);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012490);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else {
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012478);
        self->panels[side]->show(0);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012478);
        self->panels[otherSide]->show(0);
        Layout_LoadPoint(pos, FILE_env_data_etc_warning, 0x40012494);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    }
}
#pragma pop
#pragma cplusplus reset

void TransferWindow_PlaceForDelete(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Layout_LoadPoint(a, FILE_env_data_etc_warning, 0x40012480);
    Pane_SetPosXY(((void *)((TransferWindow *)arg0)->unk1C3C), a[0], a[1]);
    Layout_LoadPoint(a, FILE_env_data_etc_warning, 0x40012480);
    Pane_SetPosXY(((void *)((TransferWindow *)arg0)->unk1C40), a[0], a[1]);
}

extern void TransferWindow_UpdateYesNoInput(void *);
extern void TransferWindow_UpdateRemoteInput(TransferWindow *);
extern void TransferWindow_PlaceCursor(void *);
extern void MessageWindow_Cancel(void *);
extern void MessageWindow_Accept(void *);
void TransferWindow_HandleInput(TransferWindow *self) {
    switch (self->unk1C24) {
    case 0:
        TransferWindow_UpdateYesNoInput(self);
        return;
    case 1:
        TransferWindow_UpdateRemoteInput(self);
        return;
    default:
        return;
    }
}

void TransferWindow_Cancel(void *arg0) {
    TransferWindow *self = (TransferWindow *)arg0;
    if (self->unk1C24 == 0) {
        if (self->unk1C18 == 0) {
            self->unk1C18 = 1;
            TransferWindow_PlaceCursor(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            MessageWindow_Cancel(self);
        }
    } else {
        MessageWindow_Cancel(self);
    }
}

void TransferWindow_Accept(void *arg0) {
    MessageWindow_Accept(arg0);
}

void TransferWindow_PlaceYesNoCursor(u8 *);
void TransferWindow_PlaceRemoteCursor(u8 *);
void TransferWindow_PlaceCursor(void *arg0) {
    switch (((TransferWindow *)arg0)->unk1C24) {
    case 0:
        TransferWindow_PlaceYesNoCursor((u8 *)arg0);
        return;
    case 1:
        TransferWindow_PlaceRemoteCursor((u8 *)arg0);
        return;
    default:
        return;
    }
}

#pragma dont_inline off
/* moves the cursor to the row chosen */
void TransferWindow_PlaceYesNoCursor(u8 *arg0) {
    TransferWindow *self = (TransferWindow *)arg0;
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    {
        Ids2E7F7C ids0 = { { 0x400000A4, 0x400000A8 } };
        Ids2E7F7C ids1 = { { 0x4000008C, 0x40000090 } };
        if (self->unk1C20 == 1) {
            Ids2E7F7C ids = { { 0x4000008C, 0x40000090 } };
            Layout_LoadPoint(a, FILE_env_data_etc_warning, ids.v[self->unk1C18 % 2]);
            Pane_SetPosXY(self->unk1C10, a[0] - 4.0f, a[1]);
        } else {
            Ids2E7F7C ids = { { 0x4001244C, 0x40012450 } };
            Layout_LoadPoint(a, FILE_env_data_etc_warning, ids.v[self->unk1C18]);
            Pane_SetPosXY(self->unk1C10, a[0], a[1]);
        }
    }
}
#pragma dont_inline on
void TransferWindow_PlaceRemoteCursor(u8 *arg0) {
    TransferWindow *self = (TransferWindow *)arg0;
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    {
        u32 ids[2] = { 0x40012454, 0x40012458 };
        Layout_LoadPoint(a, FILE_env_data_etc_warning, ids[self->unk1C18]);
    }
    Pane_SetPosXY(self->unk1C10, a[0], a[1]);
}

#pragma cplusplus on
extern "C" void TransferWindow_ShowPlayer(u8 *arg0, s32 arg1, void *arg2, u8 arg3) {
    if (arg2 == 0 || Player_IsUsed(arg2) == 0) {
        ((V2E81DC *)TransferPanel_GetPlate(*(u8 * *)((u8 *)&((TransferWindow *)arg0)->unk1C3C + arg1 * 4), arg3))->vf4C(0, 0x11, 6);
    } else {
        ((V2E81DC *)TransferPanel_GetPlate(*(u8 * *)((u8 *)&((TransferWindow *)arg0)->unk1C3C + arg1 * 4), arg3))->vf44(arg2);
    }
}
#pragma cplusplus reset

void *TransferPanel_GetPlate(u8 *arg0, u16 arg1) {
    return *(void **)(((TransferPanel *)arg0)->objE0 + (arg1 << 2));
}

void TransferWindow_SetPlateMark(u8 *arg0, s32 arg1, s32 arg2, u16 arg3) {
    u8 *p = (u8 *)&((TransferWindow *)arg0)->vtable + arg1 * 4;
    if (TransferPanel_GetPlate(((TransferWindow *)p)->unk1C3C, arg3) != 0) {
        PlayerPlate_SetMarkVisible(TransferPanel_GetPlate(((TransferWindow *)p)->unk1C3C, arg3), arg2);
    }
}

#pragma cplusplus on
extern "C" void TransferWindow_ShowBlankPlate(u8 *arg0, s32 arg1, s32 arg2, u16 arg3) {
    u8 *p = (u8 *)&((TransferWindow *)arg0)->vtable + arg1 * 4;
    if (TransferPanel_HasPlainBlanks(((TransferWindow *)p)->unk1C3C) == 0) {
        ((V2E81DC *)TransferPanel_GetPlate(((TransferWindow *)p)->unk1C3C, arg3))->vf4C(0, arg2, 6);
    } else {
        ((V2E81DC *)TransferPanel_GetPlate(((TransferWindow *)p)->unk1C3C, arg3))->vf4C(0, 0x11, 6);
    }
}
#pragma cplusplus reset

void TransferPanel_SetTeamTitle(void *, s32);
s32 TransferPanel_HasPlainBlanks(u8 *arg0) {
    return ((TransferPanel *)arg0)->unk828;
}

void TransferPanel_SetPlainBlanks(void *arg0, s32 arg1);
void TransferWindow_SetPlainBlanks(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetPlainBlanks(((void **)((u8 *)&((TransferWindow *)arg0)->unk1C3C))[arg1], arg2);
}
void TransferPanel_SetPlainBlanks(void *arg0, s32 arg1) {
    ((TransferPanel *)arg0)->unk828 = arg1;
}

void fn_1_2E8328(void *arg0, s32 arg1, s32 arg2) {
}

void TransferWindow_SetTeamTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetTeamTitle(((void **)((u8 *)&((TransferWindow *)arg0)->unk1C3C))[arg1], arg2);
}

void TransferPanel_SetPlayerTitle(void *, s32);
void TransferWindow_SetPlayerTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetPlayerTitle(((void **)((u8 *)&((TransferWindow *)arg0)->unk1C3C))[arg1], arg2);
}

void TransferPanel_SetRemoteTitle(void *, s32);
void TransferWindow_SetRemoteTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetRemoteTitle(((void **)((u8 *)&((TransferWindow *)arg0)->unk1C3C))[arg1], arg2);
}

void TransferPanel_SetProfileTitle(void *, s32);
void TransferWindow_SetProfileTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetProfileTitle(((void **)((u8 *)&((TransferWindow *)arg0)->unk1C3C))[arg1], arg2);
}

#pragma cplusplus on
extern "C" void TransferWindow_ShowArrow(u8 *arg0, s32 arg1) {
    u8 *p;
    u8 *base;
    s32 i;
    s32 j;
    ((V3186A8 *)(((TransferWindow *)arg0)->obj1610))->vf10(0);
    base = ((TransferWindow *)arg0)->objE10;
    p = base;
    for (i = 0; i < 3; i++) {
        ((V3186A8 *)p)->vf10(0);
        p += 0x100;
    }
    for (j = 0; j < 3; j++) {
        if (arg1 == j) {
            ((V3186A8 *)base)->vf10(1);
        } else {
            ((V3186A8 *)base)->vf10(0);
        }
        base += 0x100;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TransferWindow_ShowQuestion(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    ((V3186A8 *)(((TransferWindow *)arg0)->obj1310))->vf10(0);
    ((V3186A8 *)(((TransferWindow *)arg0)->objD10))->vf10(0);
    p = ((TransferWindow *)arg0)->obj710;
    for (i = 0; i < 6; i++) {
        if (arg1 == i) {
            ((V3186A8 *)p)->vf10(1);
        } else {
            ((V3186A8 *)p)->vf10(0);
        }
        p += 0x100;
    }
}
#pragma cplusplus reset

int TransferWindow_IsYesChosen(TransferWindow *self) {
    return self->unk1C18 == 0;
}

extern void MessageWindow_Open(void *);
u16 TransferWindow_GetChoice(TransferWindow *self) {
    return (u32)self->unk1C18;
}

#pragma cplusplus on
extern "C" void TransferWindow_OpenYesNo(TransferWindow *self, s32 arg1, s32 arg2) {
    MessageWindow_Open((u8 *)self);
    self->unk1C24 = 0;
    ((V3186A8 *)(((TransferWindow *)self)->obj550))->vf10(1);
    ((V3186A8 *)(((TransferWindow *)self)->obj630))->vf10(0);
    self->unk1C18 = 0;
    TransferWindow_PlaceCursor((u8 *)self);
}

extern "C" void TransferWindow_OpenRemoteChoice(TransferWindow *self, s32 arg1, s32 arg2) {
    MessageWindow_Open((u8 *)self);
    self->unk1C24 = 1;
    ((V3186A8 *)(((TransferWindow *)self)->obj550))->vf10(0);
    ((V3186A8 *)(((TransferWindow *)self)->obj630))->vf10(1);
    self->unk1C18 = 0;
    TransferWindow_PlaceCursor((u8 *)self);
}

extern "C" void TransferWindow_SetBlockSize(u8 *arg0, int arg1, int arg2) {
    ((TransferWindow *)arg0)->unk1C2C = arg1;
    ((TransferWindow *)arg0)->unk1C2E = arg2;
    TransferPanel_SetBlockSize(((TransferWindow *)arg0)->unk1C3C, arg1, arg2);
    TransferPanel_SetBlockSize(((TransferWindow *)arg0)->unk1C40, ((TransferWindow *)arg0)->unk1C2C, ((TransferWindow *)arg0)->unk1C2E);
    TransferPanel_ShowAllPlates(((void *)((TransferWindow *)arg0)->unk1C3C));
    TransferPanel_ShowAllPlates(((void *)((TransferWindow *)arg0)->unk1C40));
}

struct V2E87A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void TransferPanel_SetBlockSize(u8 *arg0, u16 arg1, u16 arg2) {
    ((TransferPanel *)arg0)->unk930 = arg1;
    ((TransferPanel *)arg0)->unk932 = arg2;
}

extern "C" void TransferPanel_SetProfileNumber(u8 *arg0, s32 arg1);
extern "C" void TransferPanel_SetNumberVisible(u8 *arg0, int arg1);
extern "C" void TransferPanel_SetRemoteBoard(u8 *arg0, int arg1);
extern "C" void TransferWindow_ShowProfile(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    struct Rod20 { u32 a, b, c, d, e; };
    u8 *p = (u8 *)&((TransferWindow *)arg0)->vtable + arg1 * 4;
    TransferPanel_SetProfileName(((TransferWindow *)p)->unk1C3C, arg3);
    struct Rod20 s = *(struct Rod20 *)lbl_1_rodata_2585C;
    if (arg2 <= 4) {
        TransferPanel_SetProfileNumber(((TransferWindow *)p)->unk1C3C, ((s32 *)&s)[arg2]);
        (((V3186A8 *)((TransferWindow *)p)->unk1C3C))->vf10(1);
        TransferPanel_SetNumberVisible(((TransferWindow *)p)->unk1C3C, 1);
        TransferPanel_SetRemoteBoard(((TransferWindow *)p)->unk1C3C, 0);
    } else {
        (((V3186A8 *)((TransferWindow *)p)->unk1C3C))->vf10(1);
        TransferPanel_SetNumberVisible(((TransferWindow *)p)->unk1C3C, 0);
        TransferPanel_SetRemoteBoard(((TransferWindow *)p)->unk1C3C, 1);
    }
}

extern "C" void TransferPanel_SetProfileNumber(u8 *arg0, s32 arg1) {
    Picture_Load(((TransferPanel *)arg0)->obj520, FILE_env_data_etc_warning, arg1);
}

extern "C" void TransferPanel_SetNumberVisible(u8 *arg0, int arg1) {
    ((V2E87A0 *)(((TransferPanel *)arg0)->obj520))->vf10();
}

extern "C" void TransferPanel_SetRemoteBoard(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        ((V3186A8 *)(((TransferPanel *)arg0)->obj320))->vf10(1);
        ((V3186A8 *)(((TransferPanel *)arg0)->obj420))->vf10(0);
    } else {
        ((V3186A8 *)(((TransferPanel *)arg0)->obj320))->vf10(0);
        ((V3186A8 *)(((TransferPanel *)arg0)->obj420))->vf10(1);
    }
}

extern "C" void TransferWindow_ShowOverwriteQuestion(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        ((V3186A8 *)(((TransferWindow *)arg0)->obj710))->vf10(1);
        ((V3186A8 *)(((TransferWindow *)arg0)->objD10))->vf10(0);
    } else {
        ((V3186A8 *)(((TransferWindow *)arg0)->obj710))->vf10(0);
        ((V3186A8 *)(((TransferWindow *)arg0)->objD10))->vf10(1);
    }
}

extern "C" s32 Input_IsPressed(void *, s32);
extern "C" void TransferWindow_UpdateRemoteInput(TransferWindow *self) {
    if (Input_IsPressed(0, 2) != 0) {
        if (++self->unk1C18 > 1) {
            self->unk1C18 = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TransferWindow_PlaceCursor(self);
        }
    } else if (Input_IsPressed(0, 3) != 0) {
        if (--self->unk1C18 < 0) {
            self->unk1C18 = 0;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TransferWindow_PlaceCursor(self);
        }
    } else if (Input_IsPressed(0, 4) != 0) {
        TransferWindow_Accept(self);
        *(((TransferWindow *)self)->obj1C38) = 1;
    } else if (Input_IsPressed(0, 5) != 0) {
        TransferWindow_Cancel(self);
        *(((TransferWindow *)self)->obj1C38) = 0;
    }
}

#pragma cplusplus reset

s32 TransferWindow_IsAccepted(u8 *arg0) {
    return ((TransferWindow *)arg0)->obj1C38[0];
}
void TransferWindow_UpdateYesNoInput(void * self_) {
    u8 * self = (u8 *)self_;
    if (((TransferWindow *)self)->unk1C20 == 1) {
        if (Input_IsPressed(0, 2)) {
            if (++((TransferWindow *)self)->unk1C18 > 1) {
                ((TransferWindow *)self)->unk1C18 = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (Input_IsPressed(0, 3)) {
            if (--((TransferWindow *)self)->unk1C18 < 0) {
                ((TransferWindow *)self)->unk1C18 = 0;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (Input_IsPressed(0, 4)) {
            TransferWindow_Accept(self);
        } else if (Input_IsPressed(0, 5)) {
            TransferWindow_Cancel(self);
        }
    } else {
        if (Input_IsPressed(0, 1)) {
            if (++((TransferWindow *)self)->unk1C18 > 1) {
                ((TransferWindow *)self)->unk1C18 = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (((s32 (*)(s32, s32))Input_IsReleased)(0, 0)) {
            if (--((TransferWindow *)self)->unk1C18 < 0) {
                ((TransferWindow *)self)->unk1C18 = 0;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (Input_IsPressed(0, 4)) {
            TransferWindow_Accept(self);
        } else if (Input_IsPressed(0, 5)) {
            TransferWindow_Cancel(self);
        }
    }
}

#pragma cplusplus on
extern "C" void *TransferWindow_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x1C50);
    if (obj != 0) {
        obj = TransferWindow_Create((u8 *)obj, arg1);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
    }
    ((V2E8BB0 *)obj)->v3C();
    return obj;
}
#pragma cplusplus reset

extern void MessageWindow_CenterContent(u8 *);
extern void MessageWindow_Cleanup(void *);
extern void MessageWindow_Measure(u8 *);
extern void MessageWindow_Update(u8 *);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const u8 lbl_1_rodata_25850[12] = { 0, 223, 1, 16, 1, 8, 1, 8, 1, 20, 255, 255 }; /* Dummy */
const u32 lbl_1_rodata_2585C[5] = { 0x400337fc, 0x40033844, 0x4003388c, 0x400338d4, 0x4003391c };
void *lbl_1_data_73FA0[16] = {
    0, 0, (void *)TransferPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TransferPanel_Build
};
void *lbl_1_data_73FE0[22] = {
    0, 0, (void *)TransferWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)MessageWindow_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TransferWindow_Build,
    (void *)MessageWindow_Cleanup, (void *)MessageWindow_Measure, (void *)MessageWindow_CenterContent,
    (void *)TransferWindow_HandleInput, (void *)MessageWindow_Accept, (void *)MessageWindow_Cancel
};
