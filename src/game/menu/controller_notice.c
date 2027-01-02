/* ControllerNotice and ControllerNoticePart. Code from 0x2B32B8 to 0x2B3758 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/menu/controller_notice.h"
#include "game/roster/player_pack.h"
/* Packs this screen loads (0 ends the list). */
extern const u32 packs_2A1114[12];
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern s32 lbl_1_data_724E0[2];
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

static s32 lbl_1_data_6E6F0[] = {
    0x400C3470, 0x400C3474, 0x400C3478
};
static s32 rowIds298F54[] = {
    0x40044E18, 0x40044E60, 0x40044EA8, 0x40044EF0, 0x40044F38
};
static s32 panelIds298F54[] = {
    0x400BADF4, 0x400BADF8
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
static s32 lbl_1_data_6E718[] = {
    0, 0x400C433C, 0x400C43CC, 0x400C4414, 0x400C445C, 0x400C44A4,
    0x400C4804, 0x400C484C, 0x400C4894, 0x400C48DC, 0x400C496C, 0x400C49B4,
    0x400C45C4, 0x400C460C, 0x400C4654, 0x400C469C, 0x400C46E4, 0x400C472C,
    0x400C4774, 0x400C47BC, 0x400C49FC, 0x400C4A44, 0x400C4A8C, 0x400C44EC,
    0x400C4534, 0x400C457C, 0x400C433C, 0x400C433C, 0x400C4AD4, 0x400C4384
};
static u8 order298F54[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};
static u8 lbl_1_data_6E79C[] = {5, 0, 1, 11, 6, 7, 4, 3, 2, 10, 9, 8};
static f32 lbl_1_data_6E7A8[][2] = {
    {19, 9}, {122, 9}, {225, 9},
    {25, 128}, {128, 128}, {231, 128},
    {25, 163}, {128, 163}, {231, 163},
    {25, 248}, {128, 248}, {231, 248},
    {25, 283}, {128, 283}, {231, 283}
};
static f32 lbl_1_data_6E820[] = {96, 70, 84, 33};

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

void *ControllerNotice_Create(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern u8 lbl_1_data_72548[];
    extern void __construct_array(void *, void *, void *, s32, s32);
    extern void *ControllerNoticePart_Create(void *);
    extern void *ControllerNoticePart_Destroy(void *, s32);
#define A0 ((u8 *)self)
    Pane_Create(self);
    *(void **)self = lbl_1_data_72548;
    *(s32 *)(A0 + 0xDC) = arg1;
    *(s32 *)(A0 + 0xE0) = 0;
    *(u8 *)(A0 + 0xE4) = arg5;
    *(s32 *)(A0 + 0xE8) = arg2;
    *(s32 *)(A0 + 0xEC) = arg3;
    *(s32 *)(A0 + 0xF0) = arg4;
    Pane_Create(A0 + 0x100);
    *(s32 *)(A0 + 0x1E0) = 0;
    *(s32 *)(A0 + 0x1E4) = 0;
    Picture_Create(A0 + 0x1F0);
    *(s32 *)(A0 + 0x2F0) = 0;
    *(s32 *)(A0 + 0x2F4) = 0;
    *(s32 *)(A0 + 0x2F8) = 0;
    __construct_array(A0 + 0x300, ControllerNoticePart_Create, ControllerNoticePart_Destroy, 0x520, 2);
    Picture_Create(A0 + 0xD40);
    Picture_Create(A0 + 0xE40);
    Picture_Create(A0 + 0xF40);
    Picture_Create(A0 + 0x1040);
    Picture_Create(A0 + 0x1140);
    *(s32 *)(A0 + 0x1240) = 0;
    fn_1_2B457C(self, 1);
    if (*(u32 *)(A0 + 0xE8) <= 1) {
        Picture_Load(A0 + 0xF40, FILE_env_controller, lbl_1_data_724E0[0]);
    }
    return self;
}
typedef struct ControllerNoticePart {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ u8 padE4[0xC];
    /* 00F0 */ u8 objF0[0x100];
    /* 01F0 */ s32 unk1F0;
    /* 01F4 */ u8 pad1F4[0xC];
    /* 0200 */ u8 obj200[0x100];
    /* 0300 */ s32 unk300;
    /* 0304 */ u8 pad304[0xC];
    /* 0310 */ u8 obj310[0x100];
    /* 0410 */ s32 unk410;
    /* 0414 */ u8 pad414[0xC];
    /* 0420 */ u8 obj420[0x4];
} ControllerNoticePart;
#pragma opt_common_subs reset
void *ControllerNoticePart_Create(void *arg0) {
    Pane_Create(arg0);
    Picture_Create(((ControllerNoticePart *)arg0)->objF0);
    Picture_Create(((ControllerNoticePart *)arg0)->obj200);
    Picture_Create(((ControllerNoticePart *)arg0)->obj310);
    Picture_Create(((ControllerNoticePart *)arg0)->obj420);
    ((ControllerNoticePart *)arg0)->unkE0 = 0;
    ((ControllerNoticePart *)arg0)->unk1F0 = 0;
    ((ControllerNoticePart *)arg0)->unk300 = 0;
    ((ControllerNoticePart *)arg0)->unk410 = 0;
    return arg0;
}

void *ControllerNoticePart_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((ControllerNoticePart *)arg0)->obj420, -1);
        Picture_Destroy(((ControllerNoticePart *)arg0)->obj310, -1);
        Picture_Destroy(((ControllerNoticePart *)arg0)->obj200, -1);
        Picture_Destroy(((ControllerNoticePart *)arg0)->objF0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct ControllerNotice {
    /* 0000 */ u8 pad0[0x100];
    /* 0100 */ u8 obj100[0xE0];
    /* 01E0 */ void *unk1E0;
    /* 01E4 */ void *unk1E4;
    /* 01E8 */ u8 pad1E8[0x8];
    /* 01F0 */ u8 obj1F0[0x100];
    /* 02F0 */ void *unk2F0;
    /* 02F4 */ void *unk2F4;
    /* 02F8 */ void *unk2F8;
    /* 02FC */ u8 pad2FC[0x4];
    /* 0300 */ u8 obj300[0xA40];
    /* 0D40 */ u8 objD40[0x100];
    /* 0E40 */ u8 objE40[0x100];
    /* 0F40 */ u8 objF40[0x100];
    /* 1040 */ u8 obj1040[0x100];
    /* 1140 */ u8 obj1140[0x100];
    /* 1240 */ void *unk1240;
} ControllerNotice;
#pragma cplusplus on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" u8 lbl_1_data_72548[];
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void *ControllerNoticePart_Destroy(void *, s32);
/* Destructor: frees every part, then the members and the base class. */
extern "C" void *ControllerNotice_Destroy(void *self, s32 flag) {
    Del28276C *none1;
    s32 off1;
    s32 i1;
    u8 *part;
    if (self != 0) {
        *(void **)self = lbl_1_data_72548;
        if (((Del28276C *)((ControllerNotice *)self)->unk1E0) != 0) {
            delete ((Del28276C *)((ControllerNotice *)self)->unk1E0);
            *(Del28276C **)((u8 *)&((ControllerNotice *)self)->unk1E0) = 0;
        }
        if (((Del28276C *)((ControllerNotice *)self)->unk1E4) != 0) {
            delete ((Del28276C *)((ControllerNotice *)self)->unk1E4);
            *(Del28276C **)((u8 *)&((ControllerNotice *)self)->unk1E4) = 0;
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 2; i1++, off1 += 0x520) {
            part = (u8 *)self + off1;
            if (*(Del28276C **)(part + 0x3E0) != 0) {
                delete *(Del28276C **)(part + 0x3E0);
                part = (u8 *)self + off1;
                *(Del28276C **)(part + 0x3E0) = none1;
            }
            if (*(Del28276C **)(part + 0x4F0) != 0) {
                delete *(Del28276C **)(part + 0x4F0);
                part = (u8 *)self + off1;
                *(Del28276C **)(part + 0x4F0) = none1;
            }
            if (*(Del28276C **)(part + 0x600) != 0) {
                delete *(Del28276C **)(part + 0x600);
                part = (u8 *)self + off1;
                *(Del28276C **)(part + 0x600) = none1;
            }
            if (*(Del28276C **)(part + 0x710) != 0) {
                delete *(Del28276C **)(part + 0x710);
                part = (u8 *)self + off1;
                *(Del28276C **)(part + 0x710) = none1;
            }
        }
        if (((Del28276C *)((ControllerNotice *)self)->unk2F0) != 0) {
            delete ((Del28276C *)((ControllerNotice *)self)->unk2F0);
            *(Del28276C **)((u8 *)&((ControllerNotice *)self)->unk2F0) = 0;
        }
        if (((Del28276C *)((ControllerNotice *)self)->unk2F4) != 0) {
            delete ((Del28276C *)((ControllerNotice *)self)->unk2F4);
            *(Del28276C **)((u8 *)&((ControllerNotice *)self)->unk2F4) = 0;
        }
        if (((Del28276C *)((ControllerNotice *)self)->unk2F8) != 0) {
            delete ((Del28276C *)((ControllerNotice *)self)->unk2F8);
            *(Del28276C **)((u8 *)&((ControllerNotice *)self)->unk2F8) = 0;
        }
        if (((Del28276C *)((ControllerNotice *)self)->unk1240) != 0) {
            delete ((Del28276C *)((ControllerNotice *)self)->unk1240);
            *(Del28276C **)((u8 *)&((ControllerNotice *)self)->unk1240) = 0;
        }
        Picture_Destroy(((ControllerNotice *)self)->obj1140, -1);
        Picture_Destroy(((ControllerNotice *)self)->obj1040, -1);
        Picture_Destroy(((ControllerNotice *)self)->objF40, -1);
        Picture_Destroy(((ControllerNotice *)self)->objE40, -1);
        Picture_Destroy(((ControllerNotice *)self)->objD40, -1);
        __destroy_arr(((ControllerNotice *)self)->obj300, (void *)ControllerNoticePart_Destroy, 0x520, 2);
        Picture_Destroy(((ControllerNotice *)self)->obj1F0, -1);
        Pane_Destroy(((ControllerNotice *)self)->obj100, -1);
        Pane_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
