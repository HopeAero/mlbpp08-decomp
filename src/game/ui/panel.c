/* Panel, PictureModel and Screen. Code from 0x19D0B4 to 0x19E2DC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/math/vec.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/sound/commentary.h"
#include "game/sound/commentary_queue.h"
#include "engine/2d/picture_group.h"
#include "engine/file/file_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *Panel_Create(void *, s32);
void *Panel_Destroy(void *, s32);
void Panel_Draw(void *);
void Panel_GetInnerPos(u8 *, void *);
u8 *Panel_GetKindInfo(u32);
void Panel_PlacePieces(void *);
void Panel_SetInnerHeight(void *, f32);
void Panel_SetInnerSize(u8 *, f32, f32);
void Panel_SetInnerWidth(void *, f32);
void *Screen_CreatePanel(void *, s32);
#ifdef __cplusplus
}
#endif

extern void *lbl_1_data_3F140[];
void Panel_PlacePiecesFromCorner(void *);
void Panel_PlacePiecesFromCenter(void *);

#pragma cplusplus on
class Obj19D6C0Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(f32 arg);
    f32 pad[0x4E];
    f32 unk_0x13C;
    f32 unk_0x140;
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19D660Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C(f32 arg);
};
#pragma cplusplus reset

/* split prep: prototypes for functions defined before 0x1871F0 and used after it */

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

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

#pragma dont_inline reset
const f32 lbl_1_rodata_13E4C[1];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

/* fn_1_18B9B8 uses the next float at pool offset 0x28. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset


#pragma fp_contract off

#pragma fp_contract reset

#define R(a, b) fn_1_1952FC(self, a, b)
#define S(a, b) fn_1_195368(self, a, b)
#define H(a) fn_1_1953DC(self, a)

#undef R
#undef S
#undef H

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 kind198FB4(u8 *p) {
    return p[0x37] != 0 ? p[0x37] : ((u32 (*)(s32))fn_1_19263C)(fn_1_191B24());
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define F(i) ((u32 (*)(s32))fn_1_1947C4)(i)
#define H(i) (F(i) == 0x1B || F(i) == 0x1C || F(i) == 0x1D)

#undef H
#undef F

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void *Picture_Destroy(void *, s32);
extern void Picture_Create();

typedef struct Panel {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0xF0];
    /* 00F4 */ void *unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ u8 padFC[0x2C];
    /* 0128 */ s32 unk128;
    /* 012C */ s32 *unk12C;
    /* 0130 */ s32 unk130;
    /* 0134 */ f32 unk134;
    /* 0138 */ f32 unk138;
    /* 013C */ f32 unk13C;
    /* 0140 */ f32 unk140;
    /* 0144 */ s32 unk144;
    /* 0148 */ s32 unk148;
    /* 014C */ s32 unk14C;
    /* 0150 */ f32 unk150;
    /* 0154 */ f32 unk154;
} Panel;
void *Panel_Create(void *arg0, s32 arg1) {
    Picture_Create(arg0);
    ((Panel *)arg0)->unk0 = lbl_1_data_3F140;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    ((Panel *)arg0)->unkF8 = 0;
    ((Panel *)arg0)->unk130 = 0;
    ((Panel *)arg0)->unk144 = arg1;
    ((Panel *)arg0)->unk14C = 0;
    ((Panel *)arg0)->unk150 = 1.0f;
    ((Panel *)arg0)->unk154 = 1.0f;
    return arg0;
}

void *Panel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((Panel *)arg0)->unk0 = lbl_1_data_3F140;
        if (((Panel *)arg0)->unkF4 != 0) {
            Memory_DeleteArray(((Panel *)arg0)->unkF4);
            ((Panel *)arg0)->unkF4 = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class Obj19D1A8Cls {
public:
    virtual void vf8(s32 arg);
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual s32 vf58();
};
/* Creates an empty panel of a screen, whose size is given afterwards. */
extern "C" void *Screen_CreatePanel(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x160, 1);
    if (p != 0) {
        Picture_Create();
        *(void **)p = lbl_1_data_3F140;
        *(s32 *)(p + 0xF4) = 0;
        *(s32 *)(p + 0xF8) = 0;
        *(s32 *)(p + 0x130) = 0;
        *(s32 *)(p + 0x144) = arg1;
        *(s32 *)(p + 0x14C) = 0;
        *(f32 *)(p + 0x150) = 1.0f;
        *(f32 *)(p + 0x154) = 1.0f;
    }
    if (p != 0) {
        if (((Obj19D1A8Cls *)p)->vf58() == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((Obj19D1A8Cls *)p)->vf8(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
/* a frame made of nine sprites: four corners, four sides that grow, and the middle */
typedef Point_19D0B4 Place_19D0B4 __attribute__((aligned(16)));
struct Sprite_19D0B4 {
    u8 pad0[4];
    s16 left, top, right, bottom;
    s16 texture[4];
    u8 red, green, blue, alpha;
    u8 sheet, flags;
    u8 pad1A[2];
};
struct SpriteHeader_19D0B4 {
    u32 magic, size;
    u8 pad8[4];
    s16 x, y, width, height;
    u8 pad14[2];
    u16 count;
    Sprite_19D0B4 *sprites;
    void *colours;
    void *textures;
    u8 pad24[8];
};
class Frame_19D0B4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void resize(f32 width, f32 height);
    u8 pad004[0xF0];
    Sprite_19D0B4 *sprites;          /* 0xF4 */
    s32 count;                       /* 0xF8 */
    SpriteHeader_19D0B4 header;      /* 0xFC */
    s32 textureCount;                /* 0x128 */
    s32 *textures;                   /* 0x12C */
    s32 texture;                     /* 0x130 */
    f32 left, right, top, bottom;    /* 0x134 */
    s32 kind;                        /* 0x144 */
    s32 variant;                     /* 0x148 */
    s32 anchor;                      /* 0x14C */
    f32 width, height;               /* 0x150 */
    void release() {
        if (sprites) { Memory_DeleteArray(sprites); sprites = 0; }
    }
    s32 allocate(s32 n) {
        if (sprites) {
            release();
            sprites = 0;
        }
        count = n;
        sprites = (Sprite_19D0B4 *)Memory_NewArrayInHeap(sizeof(Sprite_19D0B4) * (count + 1), 1);
        if (!sprites) return 0;
        return 1;
    }
};
extern "C" {
void *memset(void *, int, unsigned long);
void *Picture_ResolveData(s32, uintptr_t);
void Picture_SetData(void *, void *);
void Panel_SetPalette(u8 *, s32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* makes the nine sprites and measures the corners; false: no such kind of frame */
extern "C" s32 Panel_Init(Frame_19D0B4 *self) {
    s32 *ids;
    void *colours;
    s32 i;
    ids = (s32 *)Panel_GetKindInfo(self->kind);
    if (!ids) return 0;
    if (!self->allocate(9)) return 0;
    colours = ((Sheet_19D0B4 *)Picture_ResolveData(ids[0], (s32)ids[1]))->colours;
    if (!colours) return 0;
    memset(self->sprites, 0, (self->count + 1) * sizeof(Sprite_19D0B4));
    memset(&self->header, 0, sizeof(self->header));
    memset(&self->textureCount, 0, 8);
    self->header.magic = 0x53555246;
    self->header.size = sizeof(self->header);
    self->header.x = 0;
    self->header.y = 0;
    self->header.width = 100;
    self->header.height = 100;
    self->header.sprites = self->sprites;
    self->header.count = self->count;
    self->header.colours = colours;
    self->header.textures = &self->textureCount;
    Picture_SetData(self, &self->header);
    for (i = 0; i < 9; i++) {
        Sprite_19D0B4 *sprite = &self->sprites[i];
        Sheet_19D0B4 *sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], (s32)ids[i + 1]);
        sprite->texture[0] = sheet->sprites->texture[0];
        sprite->texture[1] = sheet->sprites->texture[1];
        sprite->texture[2] = sheet->sprites->texture[2];
        sprite->texture[3] = sheet->sprites->texture[3];
        sprite->red = 0xFF;
        sprite->green = 0xFF;
        sprite->blue = 0xFF;
        sprite->alpha = 0xFF;
        sprite->sheet = 0;
        sprite->flags = 0;
        switch (i) {
        case 0:
            self->left = sheet->sprites->right - sheet->sprites->left;
            self->top = sheet->sprites->bottom - sheet->sprites->top;
            break;
        case 8:
            self->right = sheet->sprites->right - sheet->sprites->left;
            self->bottom = sheet->sprites->bottom - sheet->sprites->top;
            break;
        }
    }
    Panel_SetPalette((u8 *)self, 0);
    self->resize(self->width, self->height);
    return 1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

extern void Panel_PlacePiecesFromCorner(void *arg0);
extern void Panel_PlacePiecesFromCenter(void *arg0);
void Panel_SetInnerSize(u8 *arg0, f32 arg1, f32 arg2) {
    if (((Panel *)arg0)->unk150 == arg1 && ((Panel *)arg0)->unk154 == arg2) {
        return;
    }
    ((Panel *)arg0)->unk150 = arg1;
    ((Panel *)arg0)->unk154 = arg2;
    switch (((Panel *)arg0)->unk14C) {
    case 0:
        Panel_PlacePiecesFromCorner(arg0);
        break;
    case 1:
        Panel_PlacePiecesFromCenter(arg0);
        break;
    }
}

extern void Pane_Draw(void *);
extern void Panel_PlacePiecesFromCorner(void *);
extern void Panel_PlacePiecesFromCenter(void *);
void Panel_Draw(void *arg0) {
    Pane_Draw(arg0);
}

#pragma optimization_level 4
#pragma opt_optimizecontrolflow off
void Panel_GetCenter(u8 *arg0, f32 *arg1) {
    f32 *p;
    f32 off;
    switch (((Panel *)arg0)->unk14C) {
    case 0:
        p = Pane_GetPos(arg0);
        arg1[0] = p[0];
        arg1[1] = p[1];
        arg1[2] = p[2];
        arg1[3] = p[3];
        off = 0.5f * ((Panel *)arg0)->unk150;
        arg1[0] = arg1[0] + (((Panel *)arg0)->unk134 + off);
        break;
    case 1:
        p = Pane_GetPos(arg0);
        arg1[0] = p[0];
        arg1[1] = p[1];
        arg1[2] = p[2];
        arg1[3] = p[3];
        break;
    }
}
#pragma opt_optimizecontrolflow reset
#pragma optimization_level reset
#pragma cplusplus on
extern "C" void Panel_SetOuterWidth(Obj19D660Cls *self, f32 arg1) {
    f32 t = ((Panel *)self)->unk134;
    t += ((Panel *)self)->unk138;
    if (arg1 < t) {
        return;
    }
    self->vf4C(arg1 - t);
}
#pragma cplusplus reset

void Panel_SetInnerWidth(void *arg0, f32 arg1) {
    s32 mode;
    if (((Panel *)arg0)->unk150 != arg1) {
        mode = ((Panel *)arg0)->unk14C;
        ((Panel *)arg0)->unk150 = arg1;
        switch (mode) {
        case 0:
            Panel_PlacePiecesFromCorner(arg0);
            return;
        case 1:
            Panel_PlacePiecesFromCenter(arg0);
            return;
        }
    }
}

extern void *gPanelKinds[];

#pragma cplusplus on
extern "C" void Panel_SetOuterHeight(Obj19D6C0Cls *arg0, f32 arg1) {
    f32 t = arg0->unk_0x13C;
    t += arg0->unk_0x140;
    if (arg1 < t) {
        return;
    }
    arg0->vf50(arg1 - t);
}
#pragma cplusplus reset

void Panel_SetInnerHeight(void *arg0, f32 arg1) {
    if (((Panel *)arg0)->unk154 == arg1) {
        return;
    }
    ((Panel *)arg0)->unk154 = arg1;
    switch (((Panel *)arg0)->unk14C) {
    case 0:
        Panel_PlacePiecesFromCorner(arg0);
        break;
    case 1:
        Panel_PlacePiecesFromCenter(arg0);
        break;
    }
}

#pragma cplusplus on
/* how solid the whole frame is */
extern "C" void Panel_SetOpacity(Frame_19D0B4 *self, f32 solid) {
    if (solid < 0.0f && solid > 1.0f) return;
    f32 alpha = 255.0f * solid;
    for (s32 i = 0; i < 9; i++) {
        self->sprites[i].alpha = alpha;
    }
}
#pragma cplusplus reset

extern void *Picture_ResolveData(s32, uintptr_t);
void Panel_SetPalette(u8 *arg0, s32 arg1) {
    u8 *p = Panel_GetKindInfo(((u32)((Panel *)arg0)->unk144));
    s32 *t;
    if (p == NULL) {
        return;
    }
    t = *(s32 **)(p + 0x28);
    if (t == NULL) {
        s32 *r;
        if (arg1 != 0) {
            return;
        }
        r = *(s32 **)((u8 *)Picture_ResolveData(*(s32 *)(p + 0x0), (s32)(*(s32 *)(p + 0x4))) + 0x20);
        if (r == NULL) {
            return;
        }
        if (r[0] == 0) {
            return;
        }
        ((Panel *)arg0)->unk130 = *(s32 *)r[1];
    } else {
        if (arg1 >= t[0]) {
            return;
        }
        ((Panel *)arg0)->unk130 = ((s32 *)t[1])[arg1];
        ((Panel *)arg0)->unk130 = (s32)FileData_LoadPalette(*(s32 *)(p + 0x0), ((Panel *)arg0)->unk130);
    }
    ((Panel *)arg0)->unk128 = 1;
    ((Panel *)arg0)->unk12C = (s32 *)(arg0 + 0x130);
    ((Panel *)arg0)->unk148 = arg1;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);
}
/* the size and place of a frame around a table of rows and columns */
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);
}
/* the size and place of a frame around a table of rows and columns */
extern "C" void Panel_CalcTextBounds(Frame_19D0B4 *self, Place_19D0B4 *size, Place_19D0B4 *out, s32 width, s32 height, s32 columns, s32 rows) {
    s32 h, w;
    s32 kind, anchor;
    f32 *at;
    at = (f32 *)Pane_GetPos(self);
    anchor = self->anchor;
    kind = self->kind;
    Place_19D0B4 edge;
    Vec4_Set(&edge, 0.0f, 0.0f, 0.0f, 1.0f);
    w = width * columns;
    h = height * rows;
    w += (s32)(2.0f * edge.x);
    h += (s32)(2.0f * edge.y);
    Vec4_Set(size, w, h, 0.0f, 1.0f);
    Panel_CalcInnerPos(out, kind, anchor, at, (f32 *)size);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

extern void Panel_CalcInnerPos(void *, s32, s32, f32 *, f32 *);
void Panel_GetInnerPos(u8 *arg0, void *arg1) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 *p;
    s32 x, y;
    b[2] = 0.0f;
    b[1] = 0.0f;
    b[0] = 0.0f;
    b[3] = 1.0f;
    a[2] = 0.0f;
    a[1] = 0.0f;
    a[0] = 0.0f;
    a[3] = 1.0f;
    p = Pane_GetPos(arg0);
    b[0] = p[0];
    b[1] = p[1];
    b[2] = p[2];
    b[3] = p[3];
    Vec4_Set(a, ((Panel *)arg0)->unk150, ((Panel *)arg0)->unk154, 0.0f, 1.0f);
    y = ((Panel *)arg0)->unk14C;
    x = ((Panel *)arg0)->unk144;
    Panel_CalcInnerPos(arg1, x, y, b, a);
}

void Panel_PlacePieces(void *arg0) {
    switch (((Panel *)arg0)->unk14C) {
    case 0:
        Panel_PlacePiecesFromCorner(arg0);
        break;
    case 1:
        Panel_PlacePiecesFromCenter(arg0);
        break;
    }
}

#pragma function_align 4
typedef struct E19DADC { u8 p0[4]; s16 x, y, w, h; u8 pC[0x10]; } E19DADC;
void Panel_PlacePiecesFromCorner(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    f32 f4, f5;
    s32 i;
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
    v[3] = 1.0f;
    for (i = 0; i < 9; i++) {
        E19DADC *e = &(((E19DADC *)((Panel *)self)->unkF4))[i];
        switch (i) {
        case 0: case 3: case 6: v[0] = 0.0f; f4 = ((Panel *)self)->unk134; break;
        case 1: case 4: case 7: v[0] = ((Panel *)self)->unk134; f4 = ((Panel *)self)->unk150; break;
        case 2: case 5: case 8: v[0] = ((Panel *)self)->unk134 + ((Panel *)self)->unk150; f4 = ((Panel *)self)->unk138; break;
        }
        if (i >= 0 && i <= 2) { v[1] = 0.0f; f5 = ((Panel *)self)->unk13C; }
        else if (i >= 3 && i <= 5) { v[1] = ((Panel *)self)->unk13C; f5 = ((Panel *)self)->unk154; }
        else { v[1] = ((Panel *)self)->unk13C + ((Panel *)self)->unk154; f5 = ((Panel *)self)->unk140; }
        e->x = (s32)v[0];
        e->y = (s32)v[1];
        e->w = e->x + f4;
        e->h = e->y + f5;
    }
}
#pragma function_align reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* places the nine sprites around the middle of the frame */
extern "C" void Panel_PlacePiecesFromCenter(void *frame) {
    Frame_19D0B4 *self = (Frame_19D0B4 *)frame;
    Place_19D0B4 at;
    f32 width, height;
    s32 i;
    for (i = 0; i < 9; i++) {
        Sprite_19D0B4 *sprite = &self->sprites[i];
        at.x = 0.5f * self->width;
        switch (i) {
        case 0: case 3: case 6:
            width = self->left;
            at.x += width;
            at.x *= -1.0f;
            break;
        case 1: case 4: case 7:
            at.x *= -1.0f;
            width = self->width;
            if (self->kind == 5) {
                at.x -= 1.0f;
                width += 2.0f;
            }
            break;
        case 2: case 5: case 8:
            width = self->right;
            break;
        }
        at.y = 0.5f * self->height;
        if (i >= 0 && i <= 2) {
            height = self->top;
            at.y += height;
            at.y *= -1.0f;
        } else if (i >= 3 && i <= 5) {
            at.y *= -1.0f;
            height = self->height;
            if (self->kind == 5) {
                at.y -= 1.0f;
                height += 2.0f;
            }
        } else {
            height = self->bottom;
        }
        sprite->left = (s32)at.x;
        sprite->top = (s32)at.y;
        sprite->right = sprite->left + width;
        sprite->bottom = sprite->top + height;
    }
}
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
/* false: no such kind of frame, or its pictures are not loaded */
static inline s32 Measure19DE38(f32 *first, f32 *last, u32 kind) {
    Sheet_19D0B4 *sheet;
    s32 *ids = (s32 *)Panel_GetKindInfo(kind);
    if (!ids) return 0;
    if (first) {
        sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], (s32)ids[1]);
        if (!sheet) return 0;
        first[0] = sheet->sprites->right - sheet->sprites->left;
        first[1] = sheet->sprites->bottom - sheet->sprites->top;
    }
    if (last) {
        sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], (s32)ids[9]);
        if (!sheet) return 0;
        last[0] = sheet->sprites->right - sheet->sprites->left;
        last[1] = sheet->sprites->bottom - sheet->sprites->top;
    }
    return 1;
}
#pragma auto_inline off
/* the sizes of the first and the last corner of a kind of frame */
extern "C" void Panel_GetCornerSizes(f32 *first, f32 *last, u32 kind) {
    Measure19DE38(first, last, kind);
}
#pragma auto_inline reset
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma auto_inline off
extern "C" void Panel_GetCornerSizes(f32 *, f32 *, u32);
/* where the inside of a frame starts */
extern "C" void Panel_CalcInnerPos(void *result, s32 kind, s32 anchor, f32 *at, f32 *size) {
    f32 *out = (f32 *)result;
    Place_19D0B4 shift;
    Vec4_Set(&shift, 0.0f, 0.0f, 0.0f, 1.0f);
    Place_19D0B4 place;
    Place_19D0B4 corner;
    Panel_GetCornerSizes(&corner.x, 0, kind);
    switch (anchor) {
    case 0:
        place.x = at[0] + corner.x;
        place.y = at[1] + corner.y;
        break;
    case 1:
        place.x = at[0] - 0.5f * size[0];
        place.y = at[1] - 0.5f * size[1];
        break;
    }
    place.x += shift.x;
    place.y += shift.y;
    out[0] = place.x;
    out[1] = place.y;
    out[2] = place.z;
    out[3] = place.w;
}
#pragma auto_inline reset
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

u8 *Panel_GetKindInfo(u32 arg0) {
    if (arg0 <= 16) {
        return ((u8 (*)[0x2c])gPanelKinds)[arg0];
    }
    return 0;
}

void *PictureModel_New(void *arg0, s32 file, s32 offset, s32 arg3, f32 arg4, f32 arg5) {
    extern void *Picture_ResolveData(s32, uintptr_t);
    extern void *PictureModel_Create(void *, u8 *, s32, f32, f32);
    extern void PictureModel_Build(void *);
    void *p;
    u8 *q = (u8 *)Picture_ResolveData(file, (s32)offset);
    if (*(u16 *)(q + 0x14) != 4) {
        return 0;
    }
    p = Memory_NewInHeap(0x2A0, 1);
    if (p != 0) {
        p = PictureModel_Create(p, q, arg3, arg4, arg5);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        PictureModel_Build(p);
    }
    return p;
}

#pragma function_align 4
void *PictureModel_NewFromGroup(void *arg0, s32 file, s32 offset, s32 arg3, f32 arg4, f32 arg5) {
    extern void *PictureModel_CreateFromGroup(void *, u8 *, s32, f32, f32);
    extern void PictureModel_Build(void *);
    void *p;
    s32 i;
    u8 *q = PictureGroup_ResolveData(file, offset);
    if (*(u32 *)q != 0x53555247 || *(u32 *)(q + 4) != 0x18) {
        return 0;
    }
    for (i = 0; i < *(u8 *)(q + 0xC); i++) {
        if (*(u16 *)((*(u8 ***)(q + 0x10))[i] + 0x14) != 4) {
            return 0;
        }
    }
    p = Memory_NewInHeap(0x2A0, 1);
    if (p != 0) {
        p = PictureModel_CreateFromGroup(p, q, arg3, arg4, arg5);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        PictureModel_Build(p);
    }
    return p;
}

#pragma cplusplus on
/* The 0x2A0-byte object PictureModel_CreateFromGroup builds and PictureModel_Destroy destroys. */
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
struct V19E2DC { f32 x, y, z, w; V19E2DC() {} V19E2DC(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    V19E2DC &operator=(const V19E2DC &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } } __attribute__((aligned(16)));
inline void *operator new(unsigned long, void *p) { return p; }
extern "C" {
}

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" s32 Picture_TryCast(s32, void *, s32 *);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void *);
extern u32 lbl_1_data_3F1A0[14];
extern void *lbl_1_data_3F1D8[2];
void * lbl_1_data_3F140[24] = {
    0, 0, (void *)Panel_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Panel_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Panel_SetSize, (void *)Panel_SetOuterWidth,
    (void *)Panel_SetOuterHeight, (void *)Panel_SetInnerSize, (void *)Panel_SetInnerWidth, (void *)Panel_SetInnerHeight, (void *)Panel_GetInnerPos,
    (void *)Panel_Init, 0
};
u32 lbl_1_data_3F1A0[14] = {
    0x4008C620, 0x4008C840, 0x4008CA60, 0x4008CC80, 0x4008CEA0, 0x4008D0C0, 0x4008D2E0, 0x4008D500,
    0x4008D720, 0x4008D940, 0x4008DB60, 0x4008DD80, 0x4008DFA0, 0x4008E1C0
};
void *lbl_1_data_3F1D8[2] = { (void *)0xe, (void *)&lbl_1_data_3F1A0 };
void *gPanelKinds[188] = {
    (void *)FILE_env_common, (void *)0x4008bd1c, (void *)0x4008bdf4, (void *)0x4008becc, (void *)0x4008bd64,
    (void *)0x4008be3c, (void *)0x4008bf14, (void *)0x4008bdac, (void *)0x4008be84, (void *)0x4008bf5c,
    (void *)&lbl_1_data_3F1D8, (void *)FILE_env_common, (void *)0x4008e404, (void *)0x4008e4dc, (void *)0x4008e5b4,
    (void *)0x4008e44c, (void *)0x4008e524, (void *)0x4008e5fc, (void *)0x4008e494, (void *)0x4008e56c,
    (void *)0x4008e644, 0, (void *)FILE_env_common, (void *)0x4008ecfc, (void *)0x4008edd4, (void *)0x4008eeac,
    (void *)0x4008ed44, (void *)0x4008ee1c, (void *)0x4008eef4, (void *)0x4008ed8c, (void *)0x4008ee64,
    (void *)0x4008ef3c, 0, (void *)FILE_env_common, (void *)0x4008efc8, (void *)0x4008f0a0, (void *)0x4008f178,
    (void *)0x4008f010, (void *)0x4008f0e8, (void *)0x4008f1c0, (void *)0x4008f058, (void *)0x4008f130,
    (void *)0x4008f208, 0, (void *)FILE_env_common, (void *)0x40091780, (void *)0x40091858, (void *)0x40091930,
    (void *)0x400917c8, (void *)0x400918a0, (void *)0x40091978, (void *)0x40091810, (void *)0x400918e8,
    (void *)0x400919c0, 0, (void *)FILE_env_common, (void *)0x400927dc, (void *)0x400928b4, (void *)0x4009298c,
    (void *)0x40092824, (void *)0x400928fc, (void *)0x400929d4, (void *)0x4009286c, (void *)0x40092944,
    (void *)0x40092a1c, 0, (void *)FILE_env_common, (void *)0x4009fb7c, (void *)0x4009fc54, (void *)0x4009fd2c,
    (void *)0x4009fbc4, (void *)0x4009fc9c, (void *)0x4009fd74, (void *)0x4009fc0c, (void *)0x4009fce4,
    (void *)0x4009fdbc, 0, (void *)FILE_league_com, (void *)0x40033e08, (void *)0x40033ee0, (void *)0x40033fb8,
    (void *)0x40033e50, (void *)0x40033f28, (void *)0x40034000, (void *)0x40033e98, (void *)0x40033f70,
    (void *)0x40034048, 0, (void *)FILE_env_arrange_appoint_player, (void *)0x40002b64, (void *)0x40002c3c,
    (void *)0x40002d14, (void *)0x40002bac, (void *)0x40002c84, (void *)0x40002d5c, (void *)0x40002bf4,
    (void *)0x40002ccc, (void *)0x40002da4, 0, (void *)FILE_env_arrange_appoint_player, (void *)0x40002e30,
    (void *)0x40002f08, (void *)0x40002fe0, (void *)0x40002e78, (void *)0x40002f50, (void *)0x40003028,
    (void *)0x40002ec0, (void *)0x40002f98, (void *)0x40003070, 0, (void *)FILE_env_arrange_appoint_player,
    (void *)0x40003960, (void *)0x40003a38, (void *)0x40003b10, (void *)0x400039a8, (void *)0x40003a80,
    (void *)0x40003b58, (void *)0x400039f0, (void *)0x40003ac8, (void *)0x40003ba0, 0,
    (void *)FILE_env_arrange_appoint_player, (void *)0x40003694, (void *)0x4000376c, (void *)0x40003844,
    (void *)0x400036dc, (void *)0x400037b4, (void *)0x4000388c, (void *)0x40003724, (void *)0x400037fc,
    (void *)0x400038d4, 0, (void *)FILE_env_arrange_appoint_player, (void *)0x400030fc, (void *)0x400031d4,
    (void *)0x400032ac, (void *)0x40003144, (void *)0x4000321c, (void *)0x400032f4, (void *)0x4000318c,
    (void *)0x40003264, (void *)0x4000333c, 0, (void *)FILE_env_arrange_appoint_player, (void *)0x40003c2c,
    (void *)0x40003d04, (void *)0x40003ddc, (void *)0x40003c74, (void *)0x40003d4c, (void *)0x40003e24,
    (void *)0x40003cbc, (void *)0x40003d94, (void *)0x40003e6c, 0, (void *)FILE_env_arrange_appoint_player,
    (void *)0x400033c8, (void *)0x400034a0, (void *)0x40003578, (void *)0x40003410, (void *)0x400034e8,
    (void *)0x400035c0, (void *)0x40003458, (void *)0x40003530, (void *)0x40003608, 0,
    (void *)FILE_env_arrange_appoint_player, (void *)0x40003ef8, (void *)0x40003fd0, (void *)0x400040a8,
    (void *)0x40003f40, (void *)0x40004018, (void *)0x400040f0, (void *)0x40003f88, (void *)0x40004060,
    (void *)0x40004138, 0, (void *)FILE_mylife_common_text_frame, (void *)0x40000350, (void *)0x40000428,
    (void *)0x40000500, (void *)0x40000398, (void *)0x40000470, (void *)0x40000548, (void *)0x400003e0,
    (void *)0x400004b8, (void *)0x40000590, 0, 0
};
