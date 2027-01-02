/* SuccessShop, SuccessStart and SuccessItem. Code from 0x21FB4C to 0x223404 of ovl_main. */
#include "common.h"
#include "game/success/success_data.h"
#include "game/roster/offset_of.h"
#include "game/success/success_start_data.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/2d/quad.h"
#include "engine/system/sound.h"
#include "game/success/success_auto_boost.h"
#include "game/success/success_log.h"
#include "game/success/success_model.h"
#include "game/success/success_stage.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/palette_anim.h"
#include "engine/gfx/file_loader.h"
#include "game/match/game_root.h"
#include "game/match/hud/formation_menu.h"
#include "game/save/save_jobs.h"
#include "game/save/save_port.h"
#include "engine/file/surf_builder.h"
#include "game/success/success_window.h"
#include "game/success/success_shop_data.h"

extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

extern int Input_IsCancelPressed(int);
extern void SuccessShop_Ask(SuccessShop *, s32);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
struct Unk12 { s32 a; s32 b; s32 c; };
extern void *lbl_1_data_5F794[];
void SuccessStart_SetStep(u8 *arg0, struct Unk12 *arg1);
extern struct Unk12 lbl_1_data_5F7A0;
extern void *lbl_1_data_5F788[];
extern u8 lbl_1_data_5F87C[28];
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern u32 lbl_1_data_5F730[];

extern void SuccessItem_ShowIconAt(void *, s32, s32, s32, s32);
extern s32 lbl_1_data_5B860[];
extern void *lbl_1_data_5B808[];
extern void __destroy_arr(void *, void (*)(void *, int), u32, u32);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetPaletteOffset(void *, u8);
extern int Input_IsAcceptPressed(int);
extern void SuccessShop_UpdateScrollBar(void *);
extern void SuccessShop_DrawArrows(void *);
extern u32 lbl_1_data_5B178[];
extern void CursorFrame_SetSize(void *, f32, f32);

extern s32 SuccessItem_FindGearSlot(void *, s32, s32);

extern u32 SuccessShop_Slide(void*, int);

extern void Picture_SetData(void *, void *);

typedef struct ItemPair221F54 {
    u8 a;
    u8 b;
} ItemPair221F54;

typedef struct Obj221F54 {
    u8 pad0[0x64];
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    u8 pad74[0xFE - 0x74];
    s8 fFE[6];
    u8 f104;
    u8 f105;
    u8 pad106;
    s8 f107;
    u8 pad108[4];
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    ItemPair221F54 f120[0x80];
    u8 f220[6];
    ItemPair221F54 f226[6][0x100];
    u8 fE26[6][0x100];
    u8 f1426[3][5];
    u8 f1435[12];
    s8 f1441;
} Obj221F54;

extern u8 lbl_1_bss_E850[];
extern void SuccessShop_BackupItems(void *);
extern void SuccessShop_RestoreItems(void *);
extern s32 SuccessItem_CountGear(void *, s32);
extern u32 SuccessItem_IsOwned(void *, int);
extern s32 SuccessItem_CountInBag(void *, s32);
extern s32 SuccessItem_FindFreeSlot(void *, s32);
extern s32 SuccessItem_CountBag(void *);
extern void SuccessShop_FillBuyPage(Obj221F54 *, s32);
extern u8 lbl_1_data_5B898[];
extern void SuccessShop_FillEndingPage(Obj221F54 *, s32);
extern void SuccessShop_FillSellPage(void *, int);
#include "item_data.h"
const s16 sTable1A4C0[4] = { 0xDD, 0x110, 0x114, -1 };
const s16 sTable1A4C8[5] = { 0xEE, 0x100, 0x107, 0x107, -1 };
extern void SuccessShop_DrawBonus(void *, s32, s32, s32, s32, s32);
extern s16 *Layout_GetArea(s32, s32);
extern u8 lbl_1_bss_E854[];
extern s16 lbl_1_data_5B298[];
extern s16 lbl_1_data_5B288[];
extern void SuccessShop_DrawLine(void *, s32);
extern s32 Player_IsUsed(void *);
extern s32 lbl_1_bss_93B8;
extern s32 gSuccessFreeBatters;
extern s32 gSuccessFreePitchers;
void SuccessShop_DrawMoney(SuccessShop *, s32, s32, s32, s32);
void SuccessShop_DrawButtons(u8 *);
extern ItemData5EB70 gSuccessItemTable[];
extern void SuccessShop_SetInStock(void *, s32);
extern s32 SuccessShop_IsInStock(void *, s32);
extern u8 lbl_1_bss_BA58[];
typedef struct Rec221F54 {
    u8 isNew : 1;
    u8 id : 7;
    u8 pad1[8];
} Rec221F54;
typedef struct Save221F54 {
    u8 pad0[0x2A5C];
    Rec221F54 recs[5];
} Save221F54;
extern u8 Player_GetMainPosition(void *);
extern u8 *gMatch;

extern s32 FileLoader_RequestList(void *, void *);
extern void FileLoader_ReleaseList(void *, void *);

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

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

extern "C" void __construct_array(void *, s32 (*)(s32), void *(*)(void *, int), u32, u32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" {
}

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SuccessTabButtons_Place(void *, s32, void *, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 SuccessItem_GetEquippedBonus(void *, s32);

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

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

extern int Input_IsCancelPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

#pragma push
#pragma cplusplus on
#pragma function_align 4

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Input_IsAcceptPressed(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma function_align 4

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align reset

extern void SuccessShop_Build(void *);

extern s32 SuccessShop_FadeBackground(void*);
extern u32 SuccessShop_Slide(void*, int);

#pragma cplusplus on
extern "C" void SuccessShop_BlinkArrows(void *arg0);
extern "C" void SuccessShop_UpdateQuestion(SuccessShop *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessShop_Refresh(void *, s32);

#pragma cplusplus reset

extern void SuccessShop_DrawDescription(void *);

#pragma cplusplus on
extern "C" void SuccessShop_BuildAnswerMark(SuccessShop *);
extern "C" void SuccessShop_BuildScrollBar(void *arg0);

/* Builds the windows, icons and texts of the shop. */
extern "C" void SuccessShop_Build(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(s32, s32) = 0;
    };
    typedef struct { s32 a, b; } Pair;
    typedef struct { u8 a[0x5C]; s32 font; u8 b[0x34]; s32 w[8]; u8 c[4]; Pair num[3]; u8 d[0x10]; s32 page; s32 cam; s16 pos; u8 on; u8 e; s32 hand; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 m;
    Pair *q;
    p->pos = 0;
    if (SuccessEndMenu_Get() == 0) {
        s32 o = ((s32 (*)(s32, s32))Memory_NewInHeap)((s32)(0x100), (s32)(1));
        if (o != 0) {
            o = ((s32 (*)(s32))Quad_Create)((s32)(o));
        }
        p->cam = o;
        ((s32 (*)(s32, s32, s32, s32))SuccessWindow_SetupShade)((s32)(p->font), (s32)(o), (s32)(0x200), (s32)(0x1C0));
        p->on = 1;
    }
    for (i = 0; i < 5; i++) {
        if (i == 0) {
            p->w[0] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->font));
            ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->w[0]), (s32)(1));
        } else {
            p->w[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
        }
    }
    q = p->num;
    for (i = 0; i < 3; i++, q++) {
        q->a = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
        q->b = ((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->w[0]), (s32)(0x10), (s32)(0x10), (s32)(0));
    }
    for (i = 5; i < 8; i++) {
        p->w[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
    }
    p->page = ((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->w[0]), (s32)(0x2A), (s32)(0x15), (s32)(0));
    m = ((s32 (*)(void))SuccessStage_Get)();
    if (m != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32, s32))SuccessTabButtons_Place)((s32)(m), (s32)(0), (s32)(p->w[0]), (s32)(0x1E), (s32)(0x4C), (s32)(0x1CA), (s32)(0x4C));
    }
    SuccessShop_BuildScrollBar(p);
    p->hand = ((s32 (*)(s32, s32))CursorFrame_New)((s32)(p->w[0]), (s32)(0));
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->hand), (s32)(0));
    ((s32 (*)(s32, f32, f32))CursorFrame_SetSize)((s32)(p->hand), 63.0f, 45.0f);
    ((s32 (*)(s32, s32))CursorFrame_SetKind)((s32)(p->hand), (s32)(0));
    ((V *)p)->v20(p->w[0], 0);
    ((s32 (*)(s32))SuccessShop_BuildAnswerMark)((s32)(p));
    SuccessShop_Refresh(p, 0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Slides the shop in or out. */
extern "C" u32 SuccessShop_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj_214050 *)arg0)->vf30(0, -0x190, 0, 0x30);
        } else {
            ((VObj_214050 *)arg0)->vf30(0, 0, -0x190, 0x30);
        }
    }
    r = ((VObj_214050 *)arg0)->vf34();
    Pane_SetPosXY(((SuccessShop *)arg0)->unk94, 0.0f, ((SuccessShop *)arg0)->unk44);
    return r != 0;
}
#pragma cplusplus reset

/* Darkens or clears the background behind the shop. */
s32 SuccessShop_FadeBackground(void *p) {
    u8 *arg0 = (u8 *)p;
    s16 v;
    switch (*(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkEA))) {
    case 0:
        return 0;
    case 1: {
        f32 f = 0.6f;
        v = SuccessWindow_FadeShade(0, *(void **)(arg0 + OFFSET_OF(SuccessShop, unkE4)), 0x33, *(s16 *)(arg0 + OFFSET_OF(SuccessShop, unkE8)), f);
        *(s16 *)(arg0 + OFFSET_OF(SuccessShop, unkE8)) = v;
        if (v >= 0xFF) {
            *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkEA)) = 0;
        }
        break;
    }
    case 2: {
        f32 f = 0.6f;
        v = SuccessWindow_FadeShade(1, *(void **)(arg0 + OFFSET_OF(SuccessShop, unkE4)), 0x33, *(s16 *)(arg0 + OFFSET_OF(SuccessShop, unkE8)), f);
        *(s16 *)(arg0 + OFFSET_OF(SuccessShop, unkE8)) = v;
        if (v == 0) {
            *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkEA)) = 0;
        }
        break;
    }
    }
    return 1;
}
u32 sTable5AEB0[63] = {
    0x40021490, 0x0, 0x0, 0x40021548, 0x0, 0x0,
    0x40038A9C, 0x0, 0x0, 0x40038C84, 0x0, 0x0,
    0x40038E6C, 0x0, 0x0, 0x40039054, 0x0, 0x0,
    0x4003923C, 0x0, 0x0, 0x40039424, 0x0, 0x0,
    0x40001AA0, 0x0, 0x0, 0x40001DC0, 0x0, 0x0,
    0x40001B0C, 0x0, 0x0, 0x40001DC0, 0x42800000, 0x0,
    0x40001B78, 0x0, 0x0, 0x40001DC0, 0x43000000, 0x0,
    0x40001BE4, 0x0, 0x0, 0x40001DC0, 0x43400000, 0x0,
    0x40001C50, 0x0, 0x0, 0x40001DC0, 0x43800000, 0x0,
    0x40001CBC, 0x0, 0x0, 0x40001DC0, 0x43A00000, 0x0,
    0x0, 0x0, 0x0,
};
static u32 sTable5AFAC[21] = {
    0x400011BC, 0x0, 0x0, 0x4003B6E8, 0x0, 0x0,
    0x4000208C, 0x0, 0x0, 0x4000208C, 0x0, 0x42800000,
    0x4000208C, 0x0, 0x43000000, 0x4000208C, 0x0, 0x43400000,
    0x0, 0x0, 0x0,
};
static u32 sTable5B000[6][12] = {
    { 0x40036D5C, 0x0, 0x0, 0x40001AA0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x400372D4, 0x0, 0x0, 0x40001B0C, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x4003784C, 0x0, 0x0, 0x40001B78, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x40037DC4, 0x0, 0x0, 0x40001BE4, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x4003833C, 0x0, 0x0, 0x40001C50, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x400388B4, 0x0, 0x0, 0x40001CBC, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
};
#pragma cplusplus on
/* Draws the goods, prices and money of the shop. */
extern "C" void SuccessShop_Refresh(void *arg0, s32 mode) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; } W;
    typedef struct {
        u8 a[0x40]; u8 x40; u8 b[0x23]; s32 x64; u8 c[4]; s32 x6C; s32 x70; s32 x74[8]; V *x94[8]; u16 xB4; u8 e[2]; W xB8[3]; u8 f[0x2D]; s8 xFD; s8 xFE[9]; s8 x107; u8 g[0xC]; s32 x114; u8 h[4]; s32 x11C; struct { u8 n, m; } x120[1];
    } S;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    void *g;
    S *p = (S *)arg0;
    if (mode == 0) {
        for (i = 0; i <= 2; i++) {
            if (p->x74[i] != 0) {
                V *o = (V *)p->x74[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x74[i] = 0;
            }
            p->x74[i] = (s32)SurfBuilder_Create(0x40);
        }
        g = SuccessStage_Get();
        if (g != 0) {
            SuccessWindow_AddTitleBar(g, (void *)p->x74[0]);
        }
        SuccessWindow_DrawButton(0, (s32)p->x74[0], 0x1E, 0x4C);
        SuccessWindow_DrawButton(1, (s32)p->x74[0], 0x1CA, 0x4C);
        SuccessWindow_DrawPictureList(p->x94[0], p->x74[0], FILE_ScsShop, sTable5AEB0);
        SuccessWindow_DrawPictureList(p->x94[1], p->x74[1], FILE_ScsShop, sTable5B000[p->x107]);
        SuccessWindow_DrawPictureList(p->x94[2], p->x74[2], FILE_ScsShop, sTable5AFAC);
    }
    SuccessShop_DrawButtons((u8 *)p);
    p->xB4 = 0;
    for (j = 3; j < 6; j++) {
        p->x94[j]->v10(0);
        if (p->x74[j] != 0) {
            V *o = (V *)p->x74[j];
            if (o != 0) {
                o->v08(1);
            }
            p->x74[j] = 0;
        }
        p->x74[j] = (s32)SurfBuilder_Create(0x40);
    }
    for (k = 0; k < 3; k++) {
        SuccessShop_DrawLine(p, k);
    }
    SuccessShop_DrawDescription(p);
    ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoney)(p, 4, p->x11C, 0x166, 0x77);
    for (l = 3; l < 6; l++) {
        if (p->xB4 & (1 << l)) {
            Picture_SetData((void *)p->x94[l], (void *)((s32)SurfBuilder_Build((void *)p->x74[l], 1)));
            p->x94[l]->v10(1);
        }
    }
}
#pragma cplusplus reset

extern u32 lbl_1_data_5B120[];
extern u32 lbl_1_data_5B154[];
/* Draws one picture of its own set on a layer of the shop. */
void SuccessShop_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + OFFSET_OF(SuccessShop, unkB4));
    SurfBuilder_AddGroupAt((void *)(*(s32 *)(arg0 + OFFSET_OF(SuccessShop, unk74) + arg1 * 4)), FILE_ScsShop, lbl_1_data_5B120[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

/* Draws a digit or small sign on a layer of the shop. */
void SuccessShop_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + OFFSET_OF(SuccessShop, unkB4));
    SurfBuilder_AddFromFileAt((void *)(*(s32 *)(arg0 + OFFSET_OF(SuccessShop, unk74) + arg1 * 4)), FILE_ScsShop, lbl_1_data_5B178[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

/* Draws one picture of the common set on a layer of the shop. */
void SuccessShop_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + OFFSET_OF(SuccessShop, unkB4));
    SurfBuilder_AddGroupAt((void *)(*(s32 *)(arg0 + OFFSET_OF(SuccessShop, unk74) + arg1 * 4)), FILE_ScsDispBase1, lbl_1_data_5B154[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

extern s16 lbl_1_data_5B268[][2];
#pragma cplusplus on
#pragma dont_inline on
/* Draws the buttons buy, sell, undo and done. */
extern "C" void SuccessShop_DrawButtons(u8 *arg0) {
    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + OFFSET_OF(SuccessShop, surfBuilder8C));
    s32 base;
    s16 x;
    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + OFFSET_OF(SuccessShop, surfBuilder8C)) = 0;
    }
    ((SuccessShop *)arg0)->surfBuilder8C = (s32)SurfBuilder_Create(0x40);
    if (((SuccessShop *)arg0)->unk6C == 0) {
        base = 0;
        x = 0x2F;
    } else {
        base = 1;
        x = 0x75;
    }
    SuccessShop_DrawSymbol(arg0, 6, base, 0, 0);
    SuccessShop_DrawSymbol(arg0, 6, base + 0x3A, 0, 0);
    SuccessShop_DrawPicture(arg0, 6, 0xB, x, 0xF);
    if (((SuccessShop *)arg0)->unk104 + ((SuccessShop *)arg0)->unk105 == 0) {
        SuccessShop_DrawPicture(arg0, 6, 2, lbl_1_data_5B268[4][0], lbl_1_data_5B268[4][1]);
    }
    SuccessShop_DrawPicture(arg0, 6, 6, 0, 0);
    SuccessShop_DrawPicture(arg0, 6, 7, 0, 0);
    Picture_SetData((void *)(((SuccessShop *)arg0)->unkAC), (void *)((s32)SurfBuilder_Build((void *)(((SuccessShop *)arg0)->surfBuilder8C), 1)));
    (*(V21DA9C **)(arg0 + OFFSET_OF(SuccessShop, unkAC)))->vf10(1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 SuccessShop_GetEntrySlot(Obj221F54 *arg0, s32 arg1);
extern "C" void SuccessShop_ShowHelp(u8 *arg0, s32 arg1);
extern "C" u8 SuccessShop_GetEntryItem(Obj221F54 *arg0, s32 arg1);
/* Draws what the item pointed at does, or what the button is for. */
extern "C" void SuccessShop_DrawDescription(void *arg0) {
    typedef struct { u8 a; u8 kind[4]; s8 val[4]; } E;
    typedef struct { s32 a; s16 *b; s32 c, d; } I;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; s32 x38; V *x3C; s8 x40, x41, x42; u8 b[0x25]; s8 x68; u8 c[3]; s32 x6C; u8 d[0x20]; s32 x90; u8 e[0x1C]; V *xB0; u8 f[0x24]; void *xD8; u8 g[4]; V *xE0; u8 h[8]; V *xEC; u8 i[0xC]; s8 xFC, xFD, xFE[9]; s8 x107, x108, x109; u8 j[0x116]; s8 x220[1];
    } S;
    typedef struct { u8 a[0x2A5C]; u8 x2A5C[5][9]; u8 x2A89[5][9]; u8 x2AB6[5][9]; u8 b[0x33]; u8 x2B16[11][9]; u8 x2B79[12][9]; u8 x2BE5[8][9]; } G;
    s32 id = 0;
    E *r;
    s32 i;
    s16 *t = 0;
    s32 n;
    s32 v;
    s32 k;
    if (((S *)arg0)->x40 == 3) {
        t = lbl_1_data_5B288;
    } else if (((S *)arg0)->x40 == 4) {
        t = lbl_1_data_5B298;
    } else if (((S *)arg0)->x40 == 5) {
        t = (s16 *)sTable1A4C0;
    } else if (((S *)arg0)->x40 == 6) {
        t = (s16 *)sTable1A4C8;
    } else {
        id = ((s32 (*)(void *, s32))SuccessShop_GetEntryItem)(arg0, ((S *)arg0)->x40);
        if (id >= 0x29) {
            {
                s32 m = id - 1;
                I *e = (I *)gSuccessItemTable;
                t = e[m].b;
            }
        }
    }
    if (t != 0) {
        SuccessShop_ShowHelp((u8 *)arg0, (s32)t);
    } else {
        ((S *)arg0)->xE0->v10(0);
        if (((S *)arg0)->x90 != 0) {
            V *o = (V *)((S *)arg0)->x90;
            if (o != 0) {
                o->v08(1);
            }
            ((S *)arg0)->x90 = 0;
        }
        ((S *)arg0)->x90 = (s32)SurfBuilder_Create(0x40);
        SuccessShop_DrawSymbol((u8 *)arg0, 7, 0x16, 0x20, 0x178);
        if (((S *)arg0)->x6C == 0) {
            if (id < 0xC) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2B16[id - 1];
            } else if (id < 0x18) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2B79[id - 0xC];
            } else {
                r = (E *)((G *)lbl_1_bss_BA58)->x2BE5[id - 0x18];
            }
        } else {
            n = ((s32 (*)(void *, s32))SuccessShop_GetEntrySlot)(arg0, ((S *)arg0)->x40);
            if (id < 0xC) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2A5C[n];
            } else if (id < 0x18) {
                r = (E *)((G *)lbl_1_bss_BA58)->x2A89[n];
            } else {
                r = (E *)((G *)lbl_1_bss_BA58)->x2AB6[n];
            }
        }
        for (i = 0; i < 3; i++) {
            v = r->val[i];
            if (v != 0 && r->kind[i] == 8) {
                k = SuccessParam_GetTopSpeed(lbl_1_bss_E854, lbl_1_bss_BA58);
                k += (f32)SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 8);
                if (id == lbl_1_bss_BA58[OFFSET_OF(SuccessState, bat)] || id == lbl_1_bss_BA58[OFFSET_OF(SuccessState, glove)] || id == lbl_1_bss_BA58[OFFSET_OF(SuccessState, spikes)]) {
                    k -= v;
                }
                n = k + v;
                k /= 1.609344f;
                n /= 1.609344f;
                v = (u8)n - (u8)k;
                if (v > 2) {
                    v = 2;
                } else if (v < -2) {
                    v = -2;
                }
            }
            SuccessShop_DrawBonus(arg0, i, r->kind[i], v, 0x80, 0x178);
        }
        Picture_SetData((void *)((s32)((S *)arg0)->xB0), (void *)((s32)SurfBuilder_Build((void *)(((S *)arg0)->x90), 1)));
        ((S *)arg0)->xB0->v10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Writes a text in the box below. */
extern "C" void SuccessShop_ShowHelp(u8 *arg0, s32 arg1) {
    SuccessWindow_ShowText(((SuccessShop *)arg0)->unkE0, (void *)arg1, 0x23, 0x167);
    (*(V21DA9C **)(arg0 + OFFSET_OF(SuccessShop, unkB0)))->vf10(0);
}

#pragma use_lmw_stmw on
extern "C" void SuccessStart_LoadFiles(u8 *arg0);
extern "C" void SuccessStart_StepWaitFiles(u8 *arg0);

extern u8 lbl_1_data_5B2D4[20];
extern u8 lbl_1_data_5B2E8[164];
extern u8 lbl_1_data_5B38C[164];
extern u8 lbl_1_data_5B430[164];
extern u8 lbl_1_data_5B4D4[164];
extern u8 lbl_1_data_5B578[164];
extern u8 lbl_1_data_5B61C[164];
extern u8 lbl_1_data_5B6C0[164];
extern u8 lbl_1_data_5B764[164];
u32 lbl_1_data_5B120[13] = {
    0x400016bc, 0x4000143c, 0x400017c0, 0x40002690, 0x40002410, 0x40002794, 0x40002898, 0x40002904, 0x40018198,
    0x4001829c, 0x400183a0, 0x40002a08, 0x40002190
};
u32 lbl_1_data_5B154[9] = {
    0x40042824, 0x40042aa4, 0x40042d70, 0x4004303c, 0x400422d8, 0x4004200c, 0x400425a4, 0x40041d40, 0x40041a74
};
u32 lbl_1_data_5B178[60] = {
    0x400018fc, 0x40001844, 0x4003b9ac, 0x4003b724, 0x4003b790, 0x4003b868, 0x4003b8d4, 0x40013070, 0x400130dc,
    0x40013148, 0x400131b4, 0x40013220, 0x4001328c, 0x400132f8, 0x40013364, 0x400133d0, 0x4001343c, 0x400134a8,
    0x40013514, 0x40013658, 0x40013580, 0x400135ec, 0x40018064, 0x400186d0, 0x4001873c, 0x400187a8, 0x400183dc,
    0x40018448, 0x400184b4, 0x40018520, 0x4001858c, 0x400185f8, 0x40018664, 0x40018814, 0x40018880, 0x400188ec,
    0x40018958, 0x400189c4, 0x40018a30, 0x40018a9c, 0x40018b08, 0x40018b74, 0x40018be0, 0x40018c4c, 0x40018cb8,
    0x40018d24, 0x40018d90, 0x40018dfc, 0x40018e68, 0x40018ed4, 0x40018f40, 0x40018fac, 0x40019018, 0x40019084,
    0x400190f0, 0x4003ba84, 0x4003b7fc, 0x4003b940, 0x400018b4, 0x400017fc
};
s16 lbl_1_data_5B268[8][2] = {
    { 0, 0 },
    { 0, 64 },
    { 0, 128 },
    { 0, 0 },
    { 0, 48 },
    { 48, 13 },
    { 119, 13 },
    { 0, 0 }
};
s16 lbl_1_data_5B288[8] = { 234, 230, 6, 0, 224, 265, 255, -1 };
s16 lbl_1_data_5B298[30] = {
    222, 252, 265, 254, 256, 263, 6, 0, 237, 256, 270, 256, 271, -1, 233, 266, 0, 260, 271, 256, 264, 270, 0, 266,
    274, 265, 256, 255, -1, 0
};
/* Under construction (in Japanese, as a joke): it stands for two questions without a text. */
u8 lbl_1_data_5B2D4[20] = { 6, 24, 7, 33, 10, 1, 1, 64, 1, 27, 1, 99, 1, 108, 1, 50, 255, 255, 0, 0 };
u8 lbl_1_data_5B2E8[164] = { /* Equip right away?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B38C[164] = { /* Equip bat?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 253, 0, 252, 1, 15, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
u8 lbl_1_data_5B430[164] = { /* Equip right away?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B4D4[164] = { /* Equip glove?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 2, 1, 7, 1, 10, 1, 17, 1, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
u8 lbl_1_data_5B578[164] = { /* Equip right away?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B61C[164] = { /* Equip spikes?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 14, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
u8 lbl_1_data_5B6C0[164] = { /* Equip right away?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 18, 0, 252, 1, 20, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_5B764[164] = { /* Equip wristbands?  Yes  No */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 1, 18, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 1, 14,
    0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255
};
void *lbl_1_data_5B808[10] = {
    (void *)&lbl_1_data_5B2D4, (void *)&lbl_1_data_5B2D4, (void *)&lbl_1_data_5B2E8, (void *)&lbl_1_data_5B430,
    (void *)&lbl_1_data_5B578, (void *)&lbl_1_data_5B6C0, (void *)&lbl_1_data_5B38C, (void *)&lbl_1_data_5B4D4,
    (void *)&lbl_1_data_5B61C, (void *)&lbl_1_data_5B764
};

/* Draws one bonus of a piece of gear. */
void SuccessShop_DrawBonus(void *arg0, s32 side, s32 kind, s32 n, s32 x, s32 y) {
    s32 id = kind;
    s32 m = n;
    s32 pic;
    if (m < 0) {
        m = -m;
    }
    if (m > 99) {
        m = 99;
    }
    x += side * 0x5D;
    if (n > 0) {
        pic = 8;
    } else if (n < 0) {
        pic = 9;
    } else {
        pic = 10;
    }
    ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawPicture)(arg0, 7, pic, x, y);
    if (n != 0) {
        switch (id) {
        case 0:
        case 1:
        default:
            id = 0x1B;
            break;
        case 2:
            id = 0x1C;
            break;
        case 3:
            id = 0x1A;
            break;
        case 4:
            id = 0x1D;
            break;
        case 5:
            id = 0x1E;
            break;
        case 6:
            id = 0x1F;
            break;
        case 7:
            id = 0x20;
            break;
        case 8:
            id = 0x17;
            break;
        case 9:
            id = 0x19;
            break;
        case 10:
            id = 0x18;
            break;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, id, x, y);
        if (n > 0) {
            id = 0x21;
        } else if (n < 0) {
            id = 0x22;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, id, x, y);
        id = 0x23;
        x += 0x3E;
        if (m >= 10) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, m / 10 + (id = 0x2D), x + 1, y + 4);
            x += 10;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawSymbol)(arg0, 7, id + m % 10, x, y + 4);
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset
extern "C" s32 SuccessShop_CheckBuy(Obj221F54 *arg0, s32 arg1);
extern "C" s32 SuccessShop_CheckSell(Obj221F54 *arg0, s32 arg1, s32 arg2);
extern "C" s32 SuccessShop_GetSellPrice(void *arg0, s32 arg1);
extern "C" s32 SuccessShop_GetBuyPrice(void *arg0, s32 arg1);
/* Draws one item for sale: icon, name, price, how many and why it cannot be traded. */
extern "C" void SuccessShop_DrawLine(void *arg0, s32 i) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; } W;
    typedef struct {
        u8 a[0x40]; u8 x40; u8 b[0x23]; s32 x64; u8 c[4]; s32 x6C; s32 x70; s32 x74[8]; V *x94[8]; u16 xB4; u8 e[2]; W xB8[3]; u8 f[0x2D]; s8 xFD; s8 xFE[9]; s8 x107; u8 g[0xC]; s32 x114; u8 h[4]; s32 x11C; struct { u8 n, m; } x120[1];
    } S;
    typedef struct { s32 a, b, c, d; } I;
    s32 y;
    s32 id = ((s32 (*)(s32, s32))SuccessShop_GetEntryItem)((s32)(arg0), (s32)(i));
    s32 n = ((s32 (*)(s32, s32))SuccessShop_GetEntrySlot)((s32)(arg0), (s32)(i));
    S *p = (S *)arg0;
    W *w = &p->xB8[i];
    s32 k;
    s32 c;
    s32 t;
    if (id == 0) {
        w->a->v10(0);
        w->b->v10(0);
        return;
    }
    y = i * 0x40;
    if (id < 0x29) {
        c = 8;
    } else {
        if (id < 0x50) {
            c = 4;
        } else {
            c = 5;
        }
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(c), (s32)(0x58), (s32)((y + 0xA7)));
    SuccessItem_ShowIconAt(w->a, id, 1, 0x5A, (y + 0xA9));
    {
        I *e = (I *)gSuccessItemTable;
        s32 m = id - 1;
        t = e[m].a;
    }
    if (Text_CountLetters((const u16 *)t) < 0x18) {
        c = 2;
    } else {
        c = 3;
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(c), (s32)(0x84), (s32)(y + 0xA7));
    SuccessWindow_ShowText(w->b, (void *)t, 0x91, (y + 0xAF));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawPicture)((s32)(arg0), (s32)(3), (s32)(0xC), (s32)(0), (s32)(y));
    if (p->x6C == 0) {
        c = SuccessShop_GetBuyPrice(arg0, id);
    } else {
        c = SuccessShop_GetSellPrice(arg0, id);
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawMoney)((s32)(arg0), (s32)(3), (s32)(c), (s32)(0x167), (s32)(y + 0xA5));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(3), (s32)(7), (s32)(0), (s32)(y));
    if (p->x6C == 1 && id < 0x29) {
        if (((s32 (*)(s32, s32, s32))SuccessShop_CheckSell)((s32)(arg0), (s32)(id), (s32)(n)) != 0) {
            k = 0;
        } else {
            k = 1;
        }
    } else {
        k = p->x120[id].n;
        if (k > 0x63) {
            k = 0x63;
        }
    }
    s32 x = 0;
    if (k >= 10) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(3), (s32)(k / 10 + 8), (s32)(0), (s32)(y));
        x = 10;
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(3), (s32)(k % 10 + 8), (s32)(x), (s32)(y));
    n = p->x6C == 0 ? ((s32 (*)(s32, s32))SuccessShop_CheckBuy)((s32)(arg0), (s32)(id)) : ((s32 (*)(s32, s32, s32))SuccessShop_CheckSell)((s32)(arg0), (s32)(id), (s32)(n));
    if (n != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawPicture)((s32)(arg0), (s32)(5), (s32)(5), (s32)(0), (s32)(y));
        if (n == 2) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(5), (s32)(0x14), (s32)(0), (s32)(y));
        } else if (n == 3) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessShop_DrawSymbol)((s32)(arg0), (s32)(5), (s32)(0x13), (s32)(0), (s32)(y));
        }
    }
}

/* Shows the icon of an item at a place. */
extern "C" void SuccessItem_ShowIcon(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SuccessItem_ShowIconAt(arg0, arg1, 1, arg2, arg3);
}

/* Shows the icon of an item, in the colours it has on the player. */
extern "C" void SuccessItem_ShowIconAt(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s32 lbl_1_data_5F3E8[][2];
    extern s32 lbl_1_data_5F538[];
    s32 a;
    s32 b;
    s32 c;
    if (arg1 == 0 || arg1 >= 0x80) {
        arg1 = 1;
    }
    if (arg1 < 0x29) {
        a = FILE_ScsItemIconSoubi;
        b = lbl_1_data_5F3E8[(u32)(arg1 - 1)][0];
        if (arg2 == 0 || arg1 >= 0xC) {
            c = ((s8 *)lbl_1_data_5F3E8)[(u32)(arg1 - 1) * 8 + 4];
        } else {
            c = ((s8 *)lbl_1_data_5F3E8)[(u32)(arg1 - 1) * 8 + 5];
        }
    } else {
        a = FILE_ScsItemIconEtc;
        b = lbl_1_data_5F538[(u32)(arg1 - 0x29)];
        c = 0;
    }
    Picture_Load(arg0, a, b);
    Picture_SetPaletteOffset(arg0, c);
    Pane_SetPosXY(arg0, (f32)arg3, (f32)arg4);
    ((V21DA9C *)arg0)->vf10(1);
}

/* Adds the icon of an item to a drawing. */
extern "C" void SuccessItem_AddIcon(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_1_data_5F3E8[][2];
    extern s32 lbl_1_data_5F538[];
    s32 a;
    s32 b;
    if (arg0 == 0 || arg0 >= 0x80) {
        arg0 = 1;
    }
    if (arg0 < 0xC && SuccessEndMenu_Get() != 0) {
        a = FILE_ScsItemIconSoubi;
        b = lbl_1_data_5F3E8[(u32)(arg0 - 1)][0];
    } else if (arg0 < 0x29) {
        a = FILE_ScsItemIconSoubi;
        b = lbl_1_data_5F3E8[(u32)(arg0 - 1)][0];
    } else {
        a = FILE_ScsItemIconEtc;
        b = lbl_1_data_5F538[(u32)(arg0 - 0x29)];
    }
    SurfBuilder_AddFromFileAt((void *)arg1, a, b, arg2, arg3);
}

extern "C" void SuccessShop_DrawMoneyDigit(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
#pragma use_lmw_stmw on
/* Draws an amount of money with its comma. */
extern "C" void SuccessShop_DrawMoney(SuccessShop *self, s32 slot, s32 v, s32 x, s32 y) {
    s32 neg;
    s32 px;
    s32 i;
    ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)((u8 *)self, 4, 0xB, x, y);
    neg = 0;
    v = v < 0 ? -v : v;
    if (v > 999999) {
        v = 999999;
    }
    px = x + 0x56;
    for (i = 0; i < 7; i++) {
        if (i == 3 && v >= 1) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)((u8 *)self, 4, 0xA, px + 3, y);
            px -= 6;
        } else if (i == 0 || v != 0) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)((u8 *)self, 4, v % 10, px, y);
            px -= 0xD;
            v /= 10;
        } else if (neg == 0 && self->unk11C < 0) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessShop_DrawMoneyDigit)((u8 *)self, 4, 0xC, px + 2, y);
            neg = 1;
        }
    }
    self->unkB4 |= 1 << slot;
}
#pragma use_lmw_stmw reset

/* Draws one digit or sign of an amount of money. */
extern "C" void SuccessShop_DrawMoneyDigit(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddFromFileAt((void *)(*(s32 *)(arg0 + arg1 * 4 + OFFSET_OF(SuccessShop, unk74))), FILE_ScsParamPlate, lbl_1_data_5B860[arg2], arg3, arg4);
}

/* Builds the arrows and the scroll bar of the shop. */
extern "C" void SuccessShop_BuildScrollBar(void *arg0) {
    u8 *cursor;
    s32 i;
    u8 *self = (u8 *)arg0;
    self[OFFSET_OF(SuccessShop, unkDD)] = 0;
    self[OFFSET_OF(SuccessShop, unkDC)] = 0;
    self[OFFSET_OF(SuccessShop, unkFC)] = 0;
    for (i = 0, cursor = self; i < 2; ++i, cursor += sizeof(void *)) {
        *(void **)(cursor + OFFSET_OF(SuccessShop, unkD0)) = Picture_AddEmpty(*(void **)(self + OFFSET_OF(SuccessShop, unk94)));
    }
    *(void **)(self + OFFSET_OF(SuccessShop, unkD8)) = Picture_AddEmpty(*(void **)(self + OFFSET_OF(SuccessShop, unk94)));
    SuccessShop_DrawArrows(self);
    SuccessShop_UpdateScrollBar(self);
}

/* Makes the arrows of the shop blink. */
extern "C" void SuccessShop_BlinkArrows(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 v = self[OFFSET_OF(SuccessShop, unkDC)] + 1;
    self[OFFSET_OF(SuccessShop, unkDC)] = v;
    if ((s8)v >= 0xE) {
        self[OFFSET_OF(SuccessShop, unkDC)] = 0;
        self[OFFSET_OF(SuccessShop, unkDD)] ^= 1;
        SuccessShop_DrawArrows(self);
    }
}

/* Draws the arrows, dimmed when there is nothing to scroll. */
extern "C" void SuccessShop_DrawArrows(void *arg0) {
    s32 j;
    u8 *q = (u8 *)arg0;
    s32 i;
    u8 *self = (u8 *)arg0;
    for (i = 0, j = 3; i < 2; i++, j += 2, q += 4) {
        s32 idx;
        if (*(s8 *)(self + OFFSET_OF(SuccessShop, unkFC)) <= 1) {
            idx = i + 0x38;
        } else {
            idx = *(s8 *)(self + OFFSET_OF(SuccessShop, unkDD)) + j;
        }
        Picture_Load(*(void **)(q + OFFSET_OF(SuccessShop, unkD0)), FILE_ScsShop, lbl_1_data_5B178[idx]);
    }
}
/* Sets the size and place of the scroll bar. */
extern "C" void SuccessShop_UpdateScrollBar(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; s32 x38; V *x3C; s8 x40, x41, x42; u8 b[0x25]; s8 x68; u8 c[3]; s32 x6C; u8 d[0x20]; s32 x90; u8 e[0x1C]; V *xB0; u8 f[0x24]; void *xD8; u8 g[4]; V *xE0; u8 h[8]; V *xEC; u8 i[0xC]; s8 xFC, xFD, xFE[9]; s8 x107, x108, x109; u8 j[0x116]; s8 x220[1];
    } S;
    S *p = (S *)arg0;
    f32 h;
    f32 y;
    f32 e;
    s16 *pos = Layout_GetArea(FILE_ScsShop, 0x4003B3F0);
    p->xFC = p->x220[p->x107];
    if (p->xFC <= 3) {
        p->xFC = 1;
    }
    Picture_Load(p->xD8, FILE_ScsShop, lbl_1_data_5B178[p->xFC <= 1 ? 0x37 : 2]);
    h = 149.0f / (f32)p->xFC;
    if (p->xFC > 1) {
        y = h * (f32)(p->xFD + p->xFE[p->x107]);
    } else {
        y = 0.0f;
    }
    if (h < 5.0f) {
        h = 5.0f;
    }
    e = y + h;
    if (e > 150.0f) {
        e = 150.0f;
    }
    Picture_SetClipSides(p->xD8, -1, (s32)((f32)pos[1] + y), -1, (s32)((f32)pos[1] + e));
    SuccessShop_DrawArrows(p);
}
/* Draws the cursor of the shop. */
extern "C" void SuccessShop_DrawCursor(void *arg0) {
    typedef struct { s16 x, y; } XY;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; s32 x38; V *x3C; s8 x40, x41, x42; u8 b[0x25]; s8 x68; u8 c[3]; s32 x6C; u8 d[0x20]; s32 x90; u8 e[0x1C]; V *xB0; u8 f[0x24]; void *xD8; u8 g[4]; V *xE0; u8 h[8]; V *xEC; u8 i[0xC]; s8 xFC, xFD, xFE[9]; s8 x107, x108, x109; u8 j[0x116]; s8 x220[1];
    } S;
    S *p = (S *)arg0;
    s32 on = 0;
    s32 a = 0;
    if (p->x40 < 5) {
        a = p->x40 < 3 ? 3 : 0;
        if (p->x109 == 0 && p->x68 == 0) {
            a += p->x42;
        }
        if (p->x38 != 0) {
            V *o = (V *)p->x38;
            if (o != 0) {
                o->v08(1);
            }
            p->x38 = 0;
        }
        p->x38 = (s32)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup((void *)p->x38, FILE_ScsShop, lbl_1_data_5B120[a]);
        Picture_SetData((void *)p->x3C, (void *)((s32)SurfBuilder_Build((void *)p->x38, 1)));
        Pane_SetPosXY(p->x3C, (f32)lbl_1_data_5B268[p->x40][0], (f32)lbl_1_data_5B268[p->x40][1]);
        a = 1;
    } else {
        Pane_SetPosXY(p->xEC, (f32)lbl_1_data_5B268[p->x40][0], (f32)lbl_1_data_5B268[p->x40][1]);
        on = 1;
    }
    p->x3C->v10(a);
    p->xEC->v10(on);
}

/* Builds the mark for yes or no in the shop's questions. */
extern "C" void SuccessShop_BuildAnswerMark(SuccessShop *self) {
    self->empty = Picture_AddEmpty(self->unk94);
    self->surfBuilderF0 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile((void *)(self->surfBuilderF0), FILE_ScsDispBase1, 0x4000C704);
    Picture_SetData((void *)(*(s32 *)((u8 *)self + OFFSET_OF(SuccessShop, empty))), (void *)((s32)SurfBuilder_Build((void *)(self->surfBuilderF0), 1)));
    (*(V21DA9C **)((u8 *)self + OFFSET_OF(SuccessShop, empty)))->vf10(0);
    self->unkF8 = 0;
    self->unkFB = 0;
    ((u8 *)self)[OFFSET_OF(SuccessShop, unkFA)] = 0;
    self->unk109 = 0;
}

/* Shows a question or notice in the box below. */
extern "C" void SuccessShop_Ask(SuccessShop *self, s32 arg1) {
    self->unk108 = arg1;
    self->unk109 = 1;
    SuccessShop_ShowHelp((u8 *)self, ((s32 *)lbl_1_data_5B808)[arg1]);
    self->unkF8 = 1;
    ((u8 *)self)[OFFSET_OF(SuccessShop, unkF9)] = 0;
}

#pragma cplusplus on
extern "C" s8 SuccessShop_ReadAnswer(void *);
extern "C" void SuccessShop_BlinkAnswerMark(u8 *);
#pragma cplusplus on
/* Runs the question of the shop and blinks its mark. */
extern "C" void SuccessShop_UpdateQuestion(SuccessShop *self) {
    s8 state = (s8)self->unk109;
    if (state == 0) {
        return;
    }
    if (state == 1) {
        self->unk10A = SuccessShop_ReadAnswer((u8 *)self);
        if (self->unk10A != 0) {
            if (self->unk108 < 2) {
                self->unk10A = 1;
            }
            self->unkF8 = 0;
            ((u8 *)self)[OFFSET_OF(SuccessShop, unkFA)] = 11;
            *(s8 *)((u8 *)self + OFFSET_OF(SuccessShop, unk109)) += 1;
        }
    } else if (state == 2) {
        (*(V1FC75C **)((u8 *)self + OFFSET_OF(SuccessShop, unkE0)))->vf10(0);
        *(s8 *)((u8 *)self + OFFSET_OF(SuccessShop, unk109)) = 0;
    }
    self->unkFA = self->unkFA + 1;
    if (self->unkFA >= 11) {
        self->unkFA = 0;
        self->unkFB ^= 1;
    }
    SuccessShop_BlinkAnswerMark((u8 *)self);
}

extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsLeftPressed(int);
/* Reads the yes or no of the shop's question. */
extern "C" s8 SuccessShop_ReadAnswer(void *arg) {
    u8 *arg0 = (u8 *)arg;
    if (arg0[OFFSET_OF(SuccessShop, unk108)] < 2) {
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1001);
            return 1;
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_Post(0x1002);
            return 1;
        }
    } else {
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1001);
            if (((s8 *)arg0)[OFFSET_OF(SuccessShop, unkF9)] != 0) {
                return -1;
            }
            return 1;
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_Post(0x1002);
            return -1;
        }
        if (Input_IsRightPressed(0) != 0) {
            if (((s8 *)arg0)[OFFSET_OF(SuccessShop, unkF9)] == 0) {
                s8 cur;
                Sound_Post(0x1000);
                cur = *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkF9));
                *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkFB)) = 1;
                *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkF9)) = cur ^ 1;
                SuccessShop_BlinkAnswerMark(arg0);
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (((s8 *)arg0)[OFFSET_OF(SuccessShop, unkF9)] != 0) {
                s8 cur;
                Sound_Post(0x1000);
                cur = *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkF9));
                *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkFB)) = 1;
                *(s8 *)(arg0 + OFFSET_OF(SuccessShop, unkF9)) = cur ^ 1;
                SuccessShop_BlinkAnswerMark(arg0);
            }
        }
    }
    return 0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the mark on yes or no. */
extern "C" void SuccessShop_BlinkAnswerMark(u8 *arg0) {
    SuccessShop *self = (SuccessShop *)arg0;
    s32 on;
    if ((s8)self->unkF8 != 0 && *(s8 *)((u8 *)self + OFFSET_OF(SuccessShop, unkFB)) != 0) {
        Pane_SetPosXY(self->empty, (f32)(self->unkF9 * 0x52 + 0x27), 368.0f);
        on = 1;
    } else {
        on = 0;
    }
    (*(V1FC75C **)((u8 *)self + OFFSET_OF(SuccessShop, empty)))->vf10(on);
}

#pragma cplusplus on
extern "C" void SuccessShop_StockGear(void *);
extern "C" void SuccessShop_StockItems(Obj221F54 *);
extern "C" void SuccessShop_Reset(Obj221F54 *, s32);
#pragma cplusplus on
/* Chooses the goods of the visit and opens the list. */
extern "C" void SuccessShop_Prepare(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; } W;
    typedef struct {
        u8 a[0x40]; u8 x40; u8 b[0x23]; s32 x64; u8 c[4]; s32 x6C; s32 x70; s32 x74[8]; V *x94[8]; u16 xB4; u8 e[2]; W xB8[3]; u8 f[0x2D]; s8 xFD; s8 xFE[9]; s8 x107; u8 g[0xC]; s32 x114; u8 h[4]; s32 x11C; struct { u8 n, m; } x120[1];
    } S;
    S *p = (S *)arg0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        p->x70 = 1;
    } else {
        p->x70 = 0;
    }
    p->x107 = 0;
    p->x40 = 0;
    p->xFD = 0;
    for (s32 i = 0; i < 6; i++) {
        p->xFE[i] = 0;
    }
    p->x64 = (s32)SuccessEndMenu_Get();
    for (s32 j = 0; j < 5; j++) {
        ((SuccessState *)lbl_1_bss_BA58)->stock[j] = 0;
    }
    SuccessShop_StockGear(p);
    SuccessShop_StockItems((Obj221F54 *)p);
    SuccessShop_Reset((Obj221F54 *)p, 0);
    ((SuccessState *)lbl_1_bss_BA58)->eventResult = 0;
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
/* Marks an item as for sale in this visit. */
void SuccessShop_SetInStock(void *arg0, s32 arg1) {
    u32 bit = 1U << (arg1 % 32);
    s32 word = arg1 / 32;
    u32 *words = (u32 *)((SuccessState *)lbl_1_bss_BA58)->stock;
    words[word] = words[word] | bit;
}

/* Tells whether an item is for sale in this visit. */
s32 SuccessShop_IsInStock(void *arg0, s32 arg1) {
    s32 word = arg1 / 32;
    return (((SuccessState *)lbl_1_bss_BA58)->stock[word] & (1 << (arg1 % 32))) != 0;
}

#pragma cplusplus on
extern const u8 lbl_1_rodata_1ABB4[];
extern "C" void SuccessShop_AddGearToStock(void *arg0, s32 idx);
/* Draws by luck which bats, gloves and spikes the shop has, at least one of each. */
extern "C" void SuccessShop_StockGear(void *arg0) {
    typedef struct { u8 a[0xA]; u16 fl; u8 b[2]; s16 pct; } E;
    E *e;
    u8 *p = (u8 *)arg0;
    s32 i;
    s32 n;
    s32 pct;
    for (i = 0; i < 25; i++) {
        s32 id = lbl_1_rodata_1ABB4[i];
        e = &((E *)gSuccessItemTable)[id - 1];
        if (!(e->fl & 1)) {
            if (*(s32 *)(p + OFFSET_OF(SuccessShop, unk64)) != 0) {
                SuccessShop_AddGearToStock(p, id);
            } else {
                pct = e->pct;
                if (Rand_Range(99) < pct) {
                    SuccessShop_AddGearToStock(p, lbl_1_rodata_1ABB4[i]);
                }
            }
        }
    }
    n = 0;
    for (i = 0; i < 9; i++) {
        if (SuccessShop_IsInStock(p, lbl_1_rodata_1ABB4[i]) != 0) {
            n++;
        }
    }
    if (n == 0) {
        SuccessShop_AddGearToStock(p, 2);
    }
    n = 0;
    for (i = 9; i < 18; i++) {
        if (SuccessShop_IsInStock(p, lbl_1_rodata_1ABB4[i]) != 0) {
            n++;
        }
    }
    if (n == 0) {
        SuccessShop_AddGearToStock(p, 13);
    }
    n = 0;
    for (i = 18; i < 25; i++) {
        if (SuccessShop_IsInStock(p, lbl_1_rodata_1ABB4[i]) != 0) {
            n++;
        }
    }
    if (n == 0) {
        SuccessShop_AddGearToStock(p, 26);
    }
}
#pragma cplusplus reset

/* Puts a piece of gear for sale with its bonuses. */
extern "C" void SuccessShop_AddGearToStock(void *arg0, s32 idx) {
    typedef struct { u8 pitcher : 1; u8 id : 7; u8 a[4]; u8 b[4]; } Rec221B98;
    typedef struct { u8 a[4]; u8 b[4]; } Src221B98;
    typedef struct { u8 pad[0x2B16]; Rec221B98 first[11]; Rec221B98 second[12]; Rec221B98 third[1]; } State221B98;
    extern u8 lbl_1_bss_BA58[];
    extern Src221B98 *SuccessItem_GetBaseBonus(s32);
    s32 first;
    Src221B98 *src;
    s32 i;
    SuccessShop_SetInStock(arg0, idx);
    first = 0;
    if (idx < 12) {
        first = 1;
    }
    Rec221B98 *rec;
    if (idx < 12) {
        rec = &((State221B98 *)lbl_1_bss_BA58)->first[idx - 1];
    } else if (idx < 24) {
        rec = &((State221B98 *)lbl_1_bss_BA58)->second[idx - 12];
    } else {
        rec = &((State221B98 *)lbl_1_bss_BA58)->third[idx - 24];
    }
    src = SuccessItem_GetBaseBonus(idx);
    rec->id = idx;
    rec->pitcher = first;
    for (i = 0; i < 4; i++) {
        rec->a[i] = src->a[i];
        rec->b[i] = src->b[i];
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Draws by luck which other items the shop has. */
void SuccessShop_StockItems(Obj221F54 *arg0) {
    u32 add;
    s32 rate;
    s32 i;

    for (i = 0x29; i < 0x80; i++) {
        if (gSuccessItemTable[i - 1].fA & 1) {
            add = 0;
        } else if (arg0->f64 != 0) {
            add = 1;
        } else {
            add = 0;
            rate = 1;
            switch (i) {
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x59:
                if (arg0->f70 == 1) {
                    rate = 0;
                }
                break;
            case 0x5E:
            case 0x5F:
            case 0x3C:
                if (arg0->f70 == 0) {
                    rate = 0;
                }
                break;
            }
            if (rate != 0) {
                rate = gSuccessItemTable[i - 1].fE;
            }
            if (rate != 0) {
                if (rate < 99) {
                    if (Rand_Range(99) < rate) {
                        add = 1;
                    }
                } else {
                    add = 1;
                }
            }
        }
        if (add == 1) {
            SuccessShop_SetInStock(arg0, i);
        }
    }
    for (i = 0x29; i < 0x80; i++) {
        if (SuccessShop_IsInStock(arg0, i) != 0) {
            break;
        }
    }
    if (i >= 0x80) {
        SuccessShop_SetInStock(arg0, 0x29);
    }
}
#pragma use_lmw_stmw reset

extern void SuccessShop_ClearBought(void *);
#pragma dont_inline on
#pragma optimize_for_size on
/* Keeps a copy of everything the player has, to be able to undo. */
void SuccessShop_BackupItems(void *arg0) {
    u8 *dst = (u8 *)arg0 + OFFSET_OF(SuccessShop, obj1444);
    u8 *src = &((SuccessState *)lbl_1_bss_BA58)->bat;
    s32 i;
    for (i = 0; i < 50; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[OFFSET_OF(SuccessShop, unk4)] = src[4];
        dst[OFFSET_OF(SuccessShop, unk5)] = src[5];
        dst[OFFSET_OF(SuccessShop, unk6)] = src[6];
        dst[OFFSET_OF(SuccessShop, unk7)] = src[7];
        dst[OFFSET_OF(SuccessShop, unk8)] = src[8];
        dst[OFFSET_OF(SuccessShop, unk9)] = src[9];
        src += 10;
        dst += 10;
    }
    SuccessShop_ClearBought(arg0);
}

#pragma dont_inline on
#pragma optimize_for_size on
/* Gives back everything the player had before trading. */
void SuccessShop_RestoreItems(void *arg0) {
    u8 *src = (u8 *)arg0 + OFFSET_OF(SuccessShop, obj1444);
    u8 *dst = &((SuccessState *)lbl_1_bss_BA58)->bat;
    s32 i;

    for (i = 0; i < 50; i++) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[OFFSET_OF(SuccessShop, unk4)];
        dst[5] = src[OFFSET_OF(SuccessShop, unk5)];
        dst[6] = src[OFFSET_OF(SuccessShop, unk6)];
        dst[7] = src[OFFSET_OF(SuccessShop, unk7)];
        dst[8] = src[OFFSET_OF(SuccessShop, unk8)];
        dst[9] = src[OFFSET_OF(SuccessShop, unk9)];
        src += 10;
        dst += 10;
    }
    SuccessShop_ClearBought(arg0);
}

#pragma dont_inline on
#pragma optimize_for_size off
/* Forgets what was bought in this visit. */
void SuccessShop_ClearBought(void *arg0) {
    s32 i;
    for (i = 0; i < 28; i++) {
        ((u8 *)arg0)[0x1426 + i] = 0;
    }
}
#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4
/* Starts the trade, undoes it, or makes the lists again after changing between buy and sell. */
void SuccessShop_Reset(Obj221F54 *arg0, s32 arg1) {
    s32 j;
    s32 k;
    s32 count;

    if (arg1 == 0) {
        SuccessShop_BackupItems(arg0);
    } else if (arg1 == 1) {
        SuccessShop_RestoreItems(arg0);
    }
    if (arg1 != 2) {
        arg0->f104 = 0;
        arg0->f105 = 0;
        arg0->f10C = ((SuccessState *)lbl_1_bss_BA58)->money;
        arg0->f110 = 0;
        arg0->f114 = 0;
        arg0->f118 = 0;
        arg0->f11C = ((SuccessState *)lbl_1_bss_BA58)->money;
    }
    for (j = 0; j < 0x80; j++) {
        arg0->f120[j].a = 0;
        arg0->f120[j].b = 0;
    }
    for (k = 0; k < 6; k++) {
        for (j = 0; j < 0x100; j++) {
            arg0->f226[k][j].a = 0;
            arg0->fE26[k][j] = 0;
        }
        arg0->f220[k] = 0;
    }
    for (j = 1; j < 0xC; j++) {
        arg0->f120[j].a = SuccessItem_CountGear(lbl_1_bss_E850, j);
    }
    for (j = 0xC; j < 0x18; j++) {
        arg0->f120[j].a = SuccessItem_CountGear(lbl_1_bss_E850, j);
    }
    for (j = 0x18; j < 0x20; j++) {
        arg0->f120[j].a = SuccessItem_CountGear(lbl_1_bss_E850, j);
    }
    for (j = 0x20; j < 0x29; j++) {
        if (SuccessItem_IsOwned(lbl_1_bss_E850, j) == 1) {
            arg0->f120[j].a = 1;
        }
    }
    for (j = 0x29; j < 0x50; j++) {
        arg0->f120[j].a = SuccessItem_CountInBag(lbl_1_bss_E850, j);
    }
    for (j = 0x50; j < 0x72; j++) {
        arg0->f120[j].a = SuccessItem_CountInBag(lbl_1_bss_E850, j);
    }
    count = 0;
    for (k = 1; k < 6; k++) {
        if (arg0->f6C == 0) {
            if (arg0->f64 != 0) {
                SuccessShop_FillEndingPage(arg0, k);
            } else {
                SuccessShop_FillBuyPage(arg0, k);
            }
        } else {
            SuccessShop_FillSellPage(arg0, k);
        }
        for (j = 0; j < 0x100; j++) {
            if (arg0->f226[k][j].a == 0) {
                break;
            }
            arg0->f226[0][count].a = arg0->f226[k][j].a;
            arg0->f226[0][count].b = arg0->f226[k][j].b;
            arg0->fE26[0][count] = arg0->fE26[k][j];
            count++;
        }
    }
    arg0->f226[0][count].a = 0;
    arg0->f220[0] = count;
}

extern s32 SuccessShop_CanTrade(Obj221F54 *arg0, s32 arg1);
/* Lists the goods of one kind that are for sale. */
void SuccessShop_FillBuyPage(Obj221F54 *arg0, s32 arg1) {
    u8 *table = lbl_1_data_5B898;
    s32 max;
    u8 *list;
    s32 id;
    s32 count;
    s32 i;

    switch (arg1) {
    case 0:
        return;
    case 1:
        list = table + 0x3AC8;
        max = 11;
        break;
    case 2:
        max = 12;
        if (arg0->f70 == 0) {
            list = table + 0x3B44;
        } else {
            list = table + 0x3AD4;
        }
        break;
    case 3:
        max = 8;
        if (arg0->f70 == 0) {
            list = table + 0x3B48;
        } else {
            list = table + 0x3AE0;
        }
        break;
    case 4:
        list = table + 0x3AE8;
        max = 39;
        break;
    case 5:
        max = 34;
        list = table + 0x3B10;
        break;
    }
    count = 0;
    for (i = 0; i < max; i++) {
        id = *list++;
        if (id == 0) {
            break;
        }
        if (SuccessShop_CanTrade(arg0, id) != 0 && count < 0xFF) {
            arg0->f226[arg1][count].a = id;
            arg0->f226[arg1][count].b = 0;
            count++;
        }
    }
    arg0->f226[arg1][count].a = 0;
    arg0->f220[arg1] = count;
}

#pragma use_lmw_stmw on
/* Lists the goods of one kind in the last shop of the story. */
void SuccessShop_FillEndingPage(Obj221F54 *arg0, s32 arg1) {
    u8 *tables = lbl_1_data_5B898;
    s32 end;
    u8 *ids;
    u8 id;
    s32 count;
    s32 i;

    switch (arg1) {
    case 0:
        return;
    case 1:
        ids = tables + 0x3E08;
        end = 11;
        break;
    case 2:
        end = 12;
        if (arg0->f70 == 0) {
            ids = tables + 0x3E34;
        } else {
            ids = tables + 0x3E14;
        }
        break;
    case 3:
        end = 8;
        if (arg0->f70 == 0) {
            ids = tables + 0x3E3C;
        } else {
            ids = tables + 0x3E20;
        }
        break;
    case 4:
        ids = tables + 0x3E28;
        end = 39;
        break;
    case 5:
        end = 34;
        ids = tables + 0x3E30;
        break;
    }
    count = 0;
    for (i = 0; i < end; i++) {
        id = *ids++;
        if (id == 0) {
            break;
        }
        if (SuccessShop_CanTrade(arg0, id) != 0 && count < 0xFF) {
            arg0->f226[arg1][count].a = id;
            arg0->f226[arg1][count].b = 0;
            count++;
        }
    }
    arg0->f226[arg1][count].a = 0;
    arg0->f220[arg1] = count;
}
#pragma use_lmw_stmw reset

extern s32 SuccessShop_AddSellEntries();
typedef struct {
    u8 pad0[0x220];
    u8 count[6];
    u8 list[6][0x100][2];
} Unk22264C;
extern s32 SuccessShop_AddSellEntries(void *arg0, s32 arg1, s32 arg2, s32 count);
/* Lists what the player can sell of one kind. */
void SuccessShop_FillSellPage(void *arg0, int arg1) {
    s32 end;
    s32 i;
    s32 r;
    switch (arg1) {
    case 0:
        return;
    case 1:
        i = 1;
        end = 12;
        break;
    case 2:
        i = 12;
        end = 24;
        break;
    case 3:
        i = 24;
        end = 32;
        break;
    case 4:
        i = 41;
        end = 80;
        break;
    case 5:
        i = 80;
        end = 114;
        break;
    }
    r = 0;
    for (; i < end; i++) {
        r = SuccessShop_AddSellEntries(arg0, arg1, i, r);
    }
        (*(u8 (*)[0x100][2])(((Unk22264C *)arg0)->list[arg1]))[r][0] = 0;
    ((Unk22264C *)arg0)->count[arg1] = r;
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Adds to the list every copy of an item that can be sold, but not what was just bought. */
s32 SuccessShop_AddSellEntries(void *arg0, s32 arg1, s32 arg2, s32 count) {
    Obj221F54 *rowBase;
    s32 i;
    s32 used;
    s32 left;
    s32 row;
    s32 which;
    s32 n;
    Obj221F54 *p = (Obj221F54 *)arg0;

    if (p->f120[arg2].a == 0 || SuccessShop_CanTrade(p, arg2) == 0) {
        return count;
    }
    row = arg1 - 1;
    if (row >= 0 && row < 3) {
        for (i = 0; i < p->f120[arg2].a; i++) {
            rowBase = (Obj221F54 *)((u8 *)p + row * sizeof(p->f1426[0]));
            which = SuccessItem_FindGearSlot(lbl_1_bss_E850, arg2, i);
            if (rowBase->f1426[0][which] == 0) {
                p->f226[arg1][count].a = arg2;
                p->f226[arg1][count].b = which;
                p->fE26[arg1][count] = arg1 == 1 ? ((Save221F54 *)lbl_1_bss_BA58)->recs[(s8)p->f226[arg1][count].b].isNew : 0;
                count++;
            }
        }
    } else {
        n = p->f1441;
        left = p->f120[arg2].a;
        used = 0;
        for (i = 0; i < n; i++) {
            if (arg2 == p->f1435[i]) {
                used++;
            }
        }
        left -= used;
        if (left < 0) {
            left = 0;
        }
        p->f120[arg2].a = left;
        if (left != 0) {
            p->f226[arg1][count].a = arg2;
            p->f226[arg1][count].b = 0;
            p->fE26[arg1][count] = 0;
            count++;
        }
    }
    return count;
}
#pragma pop

#pragma peephole off
#pragma peephole on
/* Settles the money and notes how much was spent. */
void SuccessShop_Pay(void *arg0) {
    typedef struct { u8 a[0x2C50]; s32 x2C50; u8 b[0xDE]; s16 x2D32; } G;
    u8 *p = (u8 *)arg0;
    if (((G *)lbl_1_bss_BA58)->x2C50 != *(s32 *)(p + OFFSET_OF(SuccessShop, unk11C))) {
        ((G *)lbl_1_bss_BA58)->x2C50 = *(s32 *)(p + OFFSET_OF(SuccessShop, unk11C));
    }
    ((SuccessState *)lbl_1_bss_BA58)->eventResult = *(s32 *)(p + OFFSET_OF(SuccessShop, unk114));
}
#pragma peephole reset
#pragma peephole reset
/* Gives the item at a line of the list. */
u8 SuccessShop_GetEntryItem(Obj221F54 *arg0, s32 arg1) {
    if (arg1 >= 3) {
        return 0;
    }
    return arg0->f226[arg0->f107][arg1 + arg0->fFE[arg0->f107]].a;
}

/* Gives in which place the player keeps the gear at a line of the list. */
s32 SuccessShop_GetEntrySlot(Obj221F54 *arg0, s32 arg1) {
    if (arg1 >= 3) {
        return 0;
    }
    return *(s8 *)&arg0->f226[arg0->f107][arg1 + arg0->fFE[arg0->f107]].b;
}

/* Tells whether an item is for sale, or whether the shop buys it. */
s32 SuccessShop_CanTrade(Obj221F54 *arg0, s32 arg1) {
    if (arg0->f6C == 0) {
        return SuccessShop_IsInStock(arg0, arg1);
    }
    return (gSuccessItemTable[(u32)(arg1 - 1)].fA & 2) ? 0 : 1;
}

extern s32 SuccessItem_FindFreeSlot(void *, s32);
extern s32 SuccessItem_CountBag(void *);
extern s32 SuccessShop_GetBuyPrice(void *, s32);
/* Tells whether an item can be bought, or why not. */
s32 SuccessShop_CheckBuy(Obj221F54 *arg0, s32 arg1) {
    ItemData5EB70 *item = &gSuccessItemTable[(u32)(arg1 - 1)];
    if (arg0->f120[arg1].a == 1 && arg0->f120[arg1].a >= item->f9) {
        return 2;
    }
    if (arg1 < 0x29) {
        if (arg0->f120[arg1].b != 0) {
            return 2;
        }
        if (SuccessItem_FindFreeSlot(lbl_1_bss_E850, arg1) < 0) {
            return 3;
        }
    } else {
        if (SuccessItem_CountBag(lbl_1_bss_E850) >= 0xC) {
            return 3;
        }
    }
    if (arg0->f11C < SuccessShop_GetBuyPrice(arg0, arg1)) {
        return 1;
    }
    return 0;
}

extern s32 SuccessItem_GetPrice(void *, s32, s32);
/* Gives the price of an item, a tenth less with the coupon. */
s32 SuccessShop_GetBuyPrice(void *arg0, s32 arg1) {
    s32 val = SuccessItem_GetPrice(lbl_1_bss_E850, arg1, 0);
    if ((lbl_1_bss_BA58[0x2C2D] >> 4) & 1) {
        val -= (val + 5) / 10;
    }
    return val;
}

/* Tells whether an item cannot be sold because it is no longer there. */
s32 SuccessShop_CheckSell(Obj221F54 *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0xC) {
        if (lbl_1_bss_BA58[arg2 * 9 + OFFSET_OF(SuccessState, bats)] == 0) {
            return 1;
        }
    } else if (arg1 < 0x18) {
        if (lbl_1_bss_BA58[arg2 * 9 + OFFSET_OF(SuccessState, gloves)] == 0) {
            return 1;
        }
    } else if (arg1 < 0x29) {
        if (lbl_1_bss_BA58[arg2 * 9 + OFFSET_OF(SuccessState, spikesList)] == 0) {
            return 1;
        }
    }
    return arg0->f120[arg1].a == 0;
}

extern s32 SuccessItem_GetResalePrice(void *, s32);
/* Gives what the shop pays for an item: half its price. */
s32 SuccessShop_GetSellPrice(void *arg0, s32 arg1) {
    s32 val = (SuccessItem_GetResalePrice(lbl_1_bss_E850, arg1) * 50) / 100;
    if (val < 1) {
        val = 1;
    }
    return val;
}

/* Notes that a mark or window of the start screen is gone. */
void SuccessStart_ForgetChild(void *arg0, void *arg1) {
    extern void Task_GetCaller(void);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = ((void *(*)(void))Task_GetCaller)();
        if (p == ((SuccessStart *)arg0)->unkCA0) {
            ((SuccessStart *)arg0)->unkCA0 = 0;
        }
        if (p == ((SuccessStart *)arg0)->unkCA4) {
            ((SuccessStart *)arg0)->unkCA4 = 0;
        }
        if (p == ((SuccessStart *)arg0)->unkEC4) {
            ((SuccessStart *)arg0)->unkEC4 = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Prepares the start screen of Success. */
void *SuccessStart_Create(void *arg0, s32 arg1) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = lbl_1_data_5F87C;
    Picture_Create(&((SuccessStart *)arg0)->picture40);
    Picture_Create(&((SuccessStart *)arg0)->picture150);
    Picture_Create(&((SuccessStart *)arg0)->picture260);
    Picture_Create(&((SuccessStart *)arg0)->picture370);
    __construct_array(((SuccessStart *)arg0)->obj480, (s32 (*)(s32))Picture_Create, (void *(*)(void *, int))Picture_Destroy, 0x100, 3);
    Picture_Create(&((SuccessStart *)arg0)->picture790);
    __construct_array(((SuccessStart *)arg0)->obj8A0, (s32 (*)(s32))Picture_Create, (void *(*)(void *, int))Picture_Destroy, 0x100, 4);
    Picture_Create(&((SuccessStart *)arg0)->pictureCB0);
    Picture_Create(&((SuccessStart *)arg0)->pictureDB0);
    ((SuccessStart *)arg0)->unkEB0 = arg1;
    *(struct Unk12 *)((u8 *)arg0 + 0xEC8) = (*(struct Unk12 *)lbl_1_data_5F788);
    return arg0;
}

extern void Picture_Destroy(void *, int);
/* Destroys the start screen of Success. */
void *SuccessStart_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((SuccessStart *)arg0)->pictureDB0, -1);
        Picture_Destroy(&((SuccessStart *)arg0)->pictureCB0, -1);
        __destroy_arr(((SuccessStart *)arg0)->obj8A0, Picture_Destroy, 0x100, 4);
        Picture_Destroy(&((SuccessStart *)arg0)->picture790, -1);
        __destroy_arr(((SuccessStart *)arg0)->obj480, Picture_Destroy, 0x100, 3);
        Picture_Destroy(&((SuccessStart *)arg0)->picture370, -1);
        Picture_Destroy(&((SuccessStart *)arg0)->picture260, -1);
        Picture_Destroy(&((SuccessStart *)arg0)->picture150, -1);
        Picture_Destroy(&((SuccessStart *)arg0)->picture40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Frees what the start screen made and its files. */
extern "C" void SuccessStart_Release(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 b[0x100]; } B;
    typedef struct { u8 a[0x38]; V *x38; u8 a1[4]; B x40; V *x140; u8 a2[0xC]; B x150; V *x250; u8 a3[0xC]; B x260; V *x360; u8 a4[0xC]; B x370; V *x470[3]; u8 a5[4]; B x480[3]; V *x780; u8 a6[0xC]; B x790; V *x890[4]; B x8A0[4]; void *xCA0, *xCA4; V *xCA8, *xCAC; B xCB0; B xDB0; } S;
    s32 i, j;
    S *p = (S *)arg0;
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x40));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x150));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x260));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x370));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x790));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->xCB0));
    ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->xDB0));
    if (p->x38 != 0) {
        V *o = p->x38;
        if (o != 0) {
            o->v08(1);
        }
        p->x38 = 0;
    }
    if (p->x140 != 0) {
        V *o = p->x140;
        if (o != 0) {
            o->v08(1);
        }
        p->x140 = 0;
    }
    if (p->x250 != 0) {
        V *o = p->x250;
        if (o != 0) {
            o->v08(1);
        }
        p->x250 = 0;
    }
    if (p->x360 != 0) {
        V *o = p->x360;
        if (o != 0) {
            o->v08(1);
        }
        p->x360 = 0;
    }
    if (p->x780 != 0) {
        V *o = p->x780;
        if (o != 0) {
            o->v08(1);
        }
        p->x780 = 0;
    }
    if (p->xCA8 != 0) {
        V *o = p->xCA8;
        if (o != 0) {
            o->v08(1);
        }
        p->xCA8 = 0;
    }
    if (p->xCAC != 0) {
        V *o = p->xCAC;
        if (o != 0) {
            o->v08(1);
        }
        p->xCAC = 0;
    }
    for (i = 0; i < 3; i++) {
        ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x480[i]));
        if (p->x470[i] != 0) {
            V *o = p->x470[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x470[i] = 0;
        }
    }
    for (j = 0; j < 4; j++) {
        ((s32 (*)(s32))Screen_DetachNode)((s32)(&p->x8A0[j]));
        if (p->x890[j] != 0) {
            V *o = p->x890[j];
            if (o != 0) {
                o->v08(1);
            }
            p->x890[j] = 0;
        }
    }
    if (p->xCA0 != 0) {
        ((void (*)(void *))Task_Kill)(p->xCA0);
        p->xCA0 = 0;
    }
    if (p->xCA4 != 0) {
        ((void (*)(void *))Task_Kill)(p->xCA4);
        p->xCA4 = 0;
    }
    FileLoader_ReleaseList(Engine_GetFiles(), (void *)lbl_1_data_5F730);
}
#pragma cplusplus reset
/* Counts how many more batters and pitchers can be created. */
void SuccessStart_CountFreePlaces(void *arg0) {
    s32 t;
    s32 a = 0;
    s32 b = 0;
    s32 i;
    for (i = 0; i < 200; i++) {
        if (Player_IsUsed(gMatch + 0xECD0 + i * 0xE4) != 0) {
            t = Player_GetMainPosition(gMatch + 0xECD0 + i * 0xE4) == 1;
            if (t) {
                b++;
            }
            if (!t) {
                a++;
            }
        }
    }
    lbl_1_bss_93B8 = 200 - (a + b);
    gSuccessFreeBatters = 110 - a;
    if (gSuccessFreeBatters > 110) {
        gSuccessFreeBatters = 110;
    }
    if (gSuccessFreeBatters < 0) {
        gSuccessFreeBatters = 0;
    }
    gSuccessFreePitchers = 90 - b;
    if (gSuccessFreePitchers > 90) {
        gSuccessFreePitchers = 90;
    }
    if (gSuccessFreePitchers < 0) {
        gSuccessFreePitchers = 0;
    }
}

/* Asks for the files and reads the created players of the save. */
void SuccessStart_LoadFiles(u8 *arg0) {
    struct Unk12 params;
    u8 *p;
    ((SuccessStart *)arg0)->unkCA0 = 0;
    ((SuccessStart *)arg0)->unkCA4 = 0;
    ((SuccessStart *)arg0)->unkEC4 = 0;
    ((SuccessStart *)arg0)->unkCA8 = 0;
    ((SuccessStart *)arg0)->unkCAC = 0;
    ((SuccessStart *)arg0)->unkEBC = 0;
    ((SuccessStart *)arg0)->unkEB8 = 0;
    ((SuccessStart *)arg0)->unkEC0 = 0;
    ((SuccessStart *)arg0)->unk38 = 0;
    ((SuccessStart *)arg0)->unk140 = 0;
    ((SuccessStart *)arg0)->unk250 = 0;
    ((SuccessStart *)arg0)->unk360 = 0;
    ((SuccessStart *)arg0)->unk780 = 0;
    ((SuccessStart *)arg0)->unk470 = 0;
    ((SuccessStart *)arg0)->unk474 = 0;
    ((SuccessStart *)arg0)->unk478 = 0;
    ((SuccessStart *)arg0)->unk890 = 0;
    ((SuccessStart *)arg0)->unk894 = 0;
    ((SuccessStart *)arg0)->unk898 = 0;
    ((SuccessStart *)arg0)->unk89C = 0;
    if (FileLoader_RequestList(Engine_GetFiles(), lbl_1_data_5F730) == 0) {
        UpdateTask_SetFinished(arg0, 1);
    } else {
        p = *(u8 **)(gMatch + 0x20000 - 0x5F54);
        SuccessSavePort_StartQuietRead(*(void **)(p + 0x9F8), 9, *(void **)(p + 0x160), 0x10000 - 0x63C0);
        ((SuccessStart *)arg0)->unkEB4 = 0;
        params = (*(struct Unk12 *)lbl_1_data_5F794);
        SuccessStart_SetStep(arg0, &params);
    }
}

#pragma dont_inline on
/* Sets the function the start screen runs every frame. */
void SuccessStart_SetStep(u8 *__restrict arg0, struct Unk12 *__restrict arg1) {
    struct Unk12 *__restrict dst = (struct Unk12 *)(arg0 + 0xEC8);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}

/* Waits for the save and the files, then counts the free places. */
void SuccessStart_StepWaitFiles(u8 *arg0) {
    void SavedPlayers_UnpackArray(void *, void *, s32);
    void SuccessStart_CountFreePlaces(void *);
    struct Unk12 params;

    if (SavePort_IsBusy(*(void **)(((MatchState *)gMatch)->unk1A0AC + 0x9F8)) == 0) {
        if (SavePort_GetResult(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 1) {
            SavedPlayers_UnpackArray(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), gMatch + 0xECD0, 0xC8);
        }
        SuccessStart_CountFreePlaces(arg0);
        if (FileLoader_AreLoaded(Engine_GetFiles(), lbl_1_data_5F730) != 0) {
            LoadingSign_Show(0);
            *(s32 *)(arg0 + 0xEBC) = 0;
            params = lbl_1_data_5F7A0;
            SuccessStart_SetStep(arg0, &params);
        }
    }
}

const f32 lbl_1_rodata_1A500[2] = { 150.0f, 0.0f };
const u8 lbl_1_rodata_1A508[24] = { /* Cheap Bat */
    0, 222, 1, 3, 1, 0, 0, 252, 1, 11, 0, 0, 0, 221, 0, 252, 1, 15, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1A520[24] = { /* Cheap Glove */
    0, 222, 1, 3, 1, 0, 0, 252, 1, 11, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 255, 255
};
const u8 lbl_1_rodata_1A538[32] = { /* Cheap Spikes */
    0, 222, 1, 3, 1, 0, 0, 252, 1, 11, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_1A558[16] = { 0, 221, 0, 252, 1, 15, 0, 0, 0, 242, 0, 252, 1, 19, 255, 255 }; /* Bat Wax */
const u8 lbl_1_rodata_1A568[20] = { 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 0, 242, 0, 252, 1, 19, 255, 255 }; /* Glove Wax */
const u8 lbl_1_rodata_1A57C[22] = { 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 0, 0, 242, 0, 252, 1, 19, 255, 255 }; /* Spikes Wax */
const u8 lbl_1_rodata_1A594[28] = { /* Active Drink */
    0, 220, 0, 254, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 0, 223, 1, 13, 1, 4, 1, 9, 1, 6, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A5B0[40] = { /* Carryover Chocolate */
    0, 222, 0, 252, 1, 13, 1, 13, 1, 20, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1, 7,
    0, 252, 1, 15, 1, 0, 255, 255
};
const u8 lbl_1_rodata_1A5D8[148] = { /* Recover vitality and motivation.  Injuries heal faster. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 8, 1, 10, 1, 15, 1, 4, 1, 17, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 228, 1, 9, 1, 5, 1, 16, 1, 13, 1, 4, 1, 0, 1, 14, 0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 1, 0, 252, 1, 14,
    1, 15, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A66C[78] = { /* Avoid losing experience due to injury. */
    0, 220, 1, 17, 1, 10, 1, 4, 0, 255, 0, 0, 1, 7, 1, 10, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 0, 1, 19, 1, 11, 1, 0,
    1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 0, 255, 1, 16, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 9, 1, 5, 1,
    16, 1, 13, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A6BC[108] = { /* Items a little cheaper during next trip to the Shop. */
    0, 228, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 0, 254, 1, 3,
    1, 0, 0, 252, 1, 11, 1, 0, 1, 13, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15,
    0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 3, 1, 10, 1, 11,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A728[76] = { /* Jewelry girls would love to receive. */
    0, 229, 1, 0, 1, 18, 1, 0, 1, 7, 1, 13, 1, 20, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 14, 0, 0, 1, 18, 1, 10, 1, 16,
    1, 7, 0, 255, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17,
    1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A774[76] = { /* Cute toy girls would love to receive. */
    0, 222, 1, 16, 1, 15, 1, 0, 0, 0, 1, 15, 1, 10, 1, 20, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 14, 0, 0, 1, 18, 1, 10,
    1, 16, 1, 7, 0, 255, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 254, 1, 0, 1, 4,
    1, 17, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A7C0[84] = { /* Luxury item girls would love to receive. */
    0, 231, 1, 16, 1, 19, 1, 16, 1, 13, 1, 20, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 14,
    0, 0, 1, 18, 1, 10, 1, 16, 1, 7, 0, 255, 0, 0, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0,
    0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A814[204] = {
    0, 223, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 1, 14, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0,
    0, 255, 1, 4, 0, 254, 1, 15, 1, 14, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 1, 14, 0, 38, 0,
    0, 0, 252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 0, 60, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2,
    0, 7, 0, 0, 0, 252, 1, 7, 1, 15, 1, 3, 1, 10, 1, 16, 1, 2, 1, 3, 0, 3, 0, 0, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0,
    0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 15, 1, 4, 1, 8, 1, 0, 1, 14, 0, 0, 1, 18, 1, 13, 1, 10, 1, 9, 1, 2, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_1A8E0[152] = { /* Your girlfriend will like you more  and come by more often. */
    0, 244, 1, 10, 1, 16, 1, 13, 0, 0, 1, 2, 1, 4, 1, 13, 1, 7, 1, 1, 1, 13, 1, 4, 1, 0, 1, 9, 0, 255, 0, 0, 1, 18,
    1, 4, 1, 7, 1, 7, 0, 0, 1, 7, 1, 4, 1, 6, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 1,
    9, 0, 255, 0, 0, 0, 254, 1, 10, 1, 8, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 10, 1,
    1, 1, 15, 1, 0, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1A978[80] = { /* Provides Equip Item Power Skill boost. */
    0, 235, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 228,
    1, 15, 1, 0, 1, 8, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 238, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253,
    1, 10, 1, 10, 1, 14, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1A9C8[172] = {
    0, 235, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 228,
    1, 15, 1, 0, 1, 8, 0, 0, 0, 239, 1, 10, 1, 11, 0, 0, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 238, 1, 11, 1,
    0, 1, 0, 0, 255, 0, 0, 0, 41, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 1, 14, 0, 42, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 0, 0, 0, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 41, 1, 1, 1, 4, 1, 0, 1, 7, 0,
    255, 1, 0, 1, 13, 1, 14, 0, 42, 0, 0, 0, 238, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 10, 1, 10, 1, 14, 1, 15,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_1AA74[78] = { /* Provides Equip Item Speed Skill boost. */
    0, 235, 1, 13, 1, 10, 1, 17, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 0, 0, 0, 228,
    1, 15, 1, 0, 1, 8, 0, 0, 0, 238, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 0, 238, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253,
    1, 10, 1, 10, 1, 14, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1AAC4[46] = { /* Gives you more Energy. */
    0, 226, 1, 4, 1, 17, 1, 0, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 0, 224, 1, 9,
    1, 0, 1, 13, 1, 2, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1AAF4[190] = { /* For some time,  Carryover Points will be restored quickly. */
    0, 225, 1, 10, 1, 13, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 222, 0, 252,
    1, 13, 1, 13, 1, 20, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 1, 18, 1,
    4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 13, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 255, 0, 0, 1, 12, 1,
    16, 1, 4, 0, 254, 1, 6, 1, 7, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_1ABB4[28] = {
    2, 3, 4, 5, 6, 7, 8, 9, 10, 13, 14, 15, 16, 17, 18, 19, 20, 21, 25, 26, 27, 28, 29, 30, 31, 0, 0, 0
};
s32 lbl_1_data_5B860[14] = {
    0x400309a8, 0x40030a14, 0x40030a80, 0x40030aec, 0x40030b58, 0x40030bc4, 0x40030c30, 0x40030c9c, 0x40030d08,
    0x40030d74, 0x4003093c, 0x400307f8, 0x40030864, 0x400308d0
};
u8 lbl_1_data_5B898[32] = { /* On Fire Arch */
    0, 234, 1, 9, 0, 0, 0, 225, 1, 4, 1, 13, 1, 0, 0, 0, 0, 220, 1, 13, 0, 254, 1, 3, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5B8B8[24] = { 0, 221, 1, 10, 1, 8, 0, 253, 1, 0, 1, 13, 0, 0, 0, 220, 1, 13, 0, 254, 1, 3, 255, 255 }; /* Bomber Arch */
u8 lbl_1_data_5B8D0[24] = { 0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 1, 4, 1, 2, 1, 3, 1, 15, 1, 20, 255, 255, 0, 0 }; /* The Mighty */
u8 lbl_1_data_5B8E8[16] = { 0, 241, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 }; /* V Shot */
u8 lbl_1_data_5B8F8[16] = { 0, 242, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 }; /* W Shot */
u8 lbl_1_data_5B908[16] = { 0, 243, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 }; /* X Shot */
u8 lbl_1_data_5B918[32] = { /* Ribbie Getter */
    0, 237, 1, 4, 0, 253, 0, 253, 1, 4, 1, 0, 0, 0, 0, 226, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5B938[24] = { 0, 227, 1, 4, 1, 15, 1, 2, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 0, 205, 255, 255 }; /* Hitgetter 2 */
u8 lbl_1_data_5B950[24] = { 0, 228, 1, 8, 1, 11, 0, 252, 0, 254, 1, 15, 0, 0, 0, 237, 1, 4, 1, 14, 1, 0, 255, 255 }; /* Impact Rise */
u8 lbl_1_data_5B968[28] = { /* Marvin's Bat */
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 221, 0, 252, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5B984[28] = { /* Mizzoto Glove */
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 255, 255
};
u8 lbl_1_data_5B9A0[36] = { /* Mizzoto Glove Pro */
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 0, 0, 0, 235, 1, 13, 1,
    10, 255, 255
};
u8 lbl_1_data_5B9C4[36] = { /* Mizzoto Mitt Pro */
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 232, 1, 4, 1, 15, 1, 15, 0, 0, 0, 235, 1, 13, 1, 10,
    255, 255, 0, 0
};
u8 lbl_1_data_5B9E8[20] = { 0, 220, 1, 4, 1, 8, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0 }; /* Aim Shot */
u8 lbl_1_data_5B9FC[28] = { /* Perfect Shot */
    0, 235, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 0, 0, 0, 238, 1, 3, 1, 10, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BA18[24] = { 0, 227, 1, 0, 0, 252, 1, 17, 1, 20, 1, 18, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 255, 255 }; /* Heavyweight */
u8 lbl_1_data_5BA30[28] = { /* The Doctor K */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 223, 1, 10, 0, 254, 1, 15, 1, 10, 1, 13, 0, 0, 0, 230, 255, 255, 0, 0
};
u8 lbl_1_data_5BA4C[20] = { 0, 220, 0, 254, 1, 0, 0, 0, 0, 238, 1, 15, 1, 16, 0, 255, 255, 255, 0, 0 }; /* Ace Stud */
u8 lbl_1_data_5BA60[32] = { /* Pitching Heart */
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 0, 227, 1, 0, 0, 252, 1, 13, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BA80[24] = { 0, 237, 1, 0, 1, 19, 0, 38, 1, 14, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0, 255, 255 }; /* Rex's Glove */
u8 lbl_1_data_5BA98[24] = { 0, 232, 0, 252, 1, 13, 1, 6, 0, 38, 1, 14, 0, 0, 0, 232, 1, 4, 1, 15, 1, 15, 255, 255 }; /* Mark's Mitt */
u8 lbl_1_data_5BAB0[20] = { 0, 239, 1, 13, 1, 4, 0, 0, 0, 225, 0, 252, 1, 9, 1, 2, 1, 14, 255, 255 }; /* Tri Fangs */
u8 lbl_1_data_5BAC4[36] = { /* Accelerator Soles */
    0, 220, 0, 254, 0, 254, 1, 0, 1, 7, 1, 0, 1, 13, 0, 252, 1, 15, 1, 10, 1, 13, 0, 0, 0, 238, 1, 10, 1, 7, 1, 0,
    1, 14, 255, 255
};
u8 lbl_1_data_5BAE8[32] = { /* Soles of Angels */
    0, 238, 1, 10, 1, 7, 1, 0, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 9, 1, 2, 1, 0, 1, 7, 1, 14, 255, 255
};
u8 lbl_1_data_5BB08[32] = { /* Mizzoto Spikes */
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255, 0, 0
};
u8 lbl_1_data_5BB28[36] = { /* Mizzoto Spikes 2 */
    0, 232, 1, 4, 1, 21, 1, 21, 1, 10, 1, 15, 1, 10, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 0, 0, 205,
    255, 255, 0, 0
};
u8 lbl_1_data_5BB4C[28] = { /* Falcon Spikes */
    0, 225, 0, 252, 1, 7, 0, 254, 1, 10, 1, 9, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255
};
u8 lbl_1_data_5BB68[32] = { /* Steel Spikes */
    0, 238, 1, 15, 1, 0, 1, 0, 1, 7, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5BB88[32] = { /* White Wristband */
    0, 242, 1, 3, 1, 4, 1, 15, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255
};
u8 lbl_1_data_5BBA8[36] = { /* Orange Wristband */
    0, 234, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    255, 255, 0, 0
};
u8 lbl_1_data_5BBCC[28] = { /* Red Wristband */
    0, 237, 1, 0, 0, 255, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255
};
u8 lbl_1_data_5BBE8[32] = { /* Gray Wristband */
    0, 226, 1, 13, 0, 252, 1, 20, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255,
    0, 0
};
u8 lbl_1_data_5BC08[32] = { /* Blue Wristband */
    0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5BC28[44] = { /* Light Blue Wristband */
    0, 231, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0,
    253, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5BC54[36] = { /* Yellow Wristband */
    0, 244, 1, 0, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    255, 255, 0, 0
};
u8 lbl_1_data_5BC78[32] = { /* Black Wristband */
    0, 221, 1, 7, 0, 252, 0, 254, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255,
    255
};
u8 lbl_1_data_5BC98[32] = { /* Pink Wristband */
    0, 235, 1, 4, 1, 9, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5BCB8[16] = { 0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 255, 255 }; /* POWERIN */
u8 lbl_1_data_5BCC8[24] = { /* POWERIN DX */
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 223, 0, 243, 255, 255, 0, 0
};
u8 lbl_1_data_5BCE0[32] = { /* POWERIN Special */
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7,
    255, 255
};
u8 lbl_1_data_5BD00[32] = { /* POWERIN Builder */
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 221, 1, 16, 1, 4, 1, 7, 0, 255, 1, 0, 1, 13,
    255, 255
};
u8 lbl_1_data_5BD20[40] = { /* POWERIN Builder DX */
    0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 221, 1, 16, 1, 4, 1, 7, 0, 255, 1, 0, 1, 13, 0,
    0, 0, 223, 0, 243, 255, 255, 0, 0
};
u8 lbl_1_data_5BD48[40] = { /* Bat-shining Towel */
    0, 221, 0, 252, 1, 15, 0, 29, 1, 14, 1, 3, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 10, 1, 18, 1, 0, 1, 7,
    255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5BD70[32] = { /* Shuffle Whistle */
    0, 238, 1, 3, 1, 16, 1, 1, 1, 1, 1, 7, 1, 0, 0, 0, 0, 242, 1, 3, 1, 4, 1, 14, 1, 15, 1, 7, 1, 0, 255, 255
};
u8 lbl_1_data_5BD90[60] = { /* Legendary Players of Baseball */
    0, 231, 1, 0, 1, 2, 1, 0, 1, 9, 0, 255, 0, 252, 1, 13, 1, 20, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1,
    14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 221, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 255, 255
};
u8 lbl_1_data_5BDCC[44] = { /* Chocolate Sponge Cake */
    0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1, 7, 0, 252, 1, 15, 1, 0, 0, 0, 0, 238, 1, 11, 1, 10, 1, 9, 1, 2, 1, 0, 0,
    0, 0, 222, 0, 252, 1, 6, 1, 0, 255, 255
};
u8 lbl_1_data_5BDF8[48] = { /* Invincible Chocolate */
    0, 228, 1, 9, 1, 17, 1, 4, 1, 9, 0, 254, 1, 4, 0, 253, 1, 7, 1, 0, 0, 0, 0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1,
    7, 0, 252, 1, 15, 1, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5BE28[32] = { /* Shiny Fragrance */
    0, 238, 1, 3, 1, 4, 1, 9, 1, 20, 0, 0, 0, 225, 1, 13, 0, 252, 1, 2, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5BE48[40] = { /* Booster Supplement */
    0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1, 0, 1,
    9, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BE70[56] = { /* H-Recovery Bonus Supplement */
    0, 227, 0, 29, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1, 16, 1, 14,
    0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15, 255, 255
};
u8 lbl_1_data_5BEA8[40] = { /* Vision Supplement */
    0, 241, 1, 4, 1, 14, 1, 4, 1, 10, 1, 9, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15,
    255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5BED0[40] = { /* Recovery Supplement */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1, 7, 1, 0, 1, 8, 1,
    0, 1, 9, 1, 15, 255, 255
};
u8 lbl_1_data_5BEF8[48] = { /* The Secrets of Hitting */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 227, 1,
    4, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 255, 255, 0, 0
};
u8 lbl_1_data_5BF28[48] = { /* The Secrets of Defense */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 223, 1,
    0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5BF58[48] = { /* The Secrets of Pitching */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 235, 1,
    4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5BF88[32] = { /* Discount Coupon */
    0, 223, 1, 4, 1, 14, 0, 254, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 0, 222, 1, 10, 1, 16, 1, 11, 1, 10, 1, 9, 255, 255
};
u8 lbl_1_data_5BFA8[28] = { /* Nailcare Set */
    0, 233, 0, 252, 1, 4, 1, 7, 0, 254, 0, 252, 1, 13, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5BFC4[28] = { /* Surprise Bag */
    0, 238, 1, 16, 1, 13, 1, 11, 1, 13, 1, 4, 1, 14, 1, 0, 0, 0, 0, 221, 0, 252, 1, 2, 255, 255, 0, 0
};
u8 lbl_1_data_5BFE0[28] = { /* Heart Pendant */
    0, 227, 1, 0, 0, 252, 1, 13, 1, 15, 0, 0, 0, 235, 1, 0, 1, 9, 0, 255, 0, 252, 1, 9, 1, 15, 255, 255
};
u8 lbl_1_data_5BFFC[22] = { 0, 226, 1, 4, 0, 252, 1, 9, 1, 15, 0, 0, 0, 221, 1, 0, 0, 252, 1, 13, 255, 255 }; /* Giant Bear */
u8 lbl_1_data_5C014[30] = { /* Pricey Handbag */
    0, 235, 1, 13, 1, 4, 0, 254, 1, 0, 1, 20, 0, 0, 0, 227, 0, 252, 1, 9, 0, 255, 0, 253, 0, 252, 1, 2, 255, 255
};
u8 lbl_1_data_5C034[46] = { /* Self-composed Love Ode */
    0, 238, 1, 0, 1, 7, 1, 1, 0, 29, 0, 254, 1, 10, 1, 8, 1, 11, 1, 10, 1, 14, 1, 0, 0, 255, 0, 0, 0, 231, 1, 10, 1,
    17, 1, 0, 0, 0, 0, 234, 0, 255, 1, 0, 255, 255
};
u8 lbl_1_data_5C064[28] = { /* Annie's Paper */
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 0, 252, 1, 11, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_5C080[40] = { /* The Player I Loved */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 228, 0, 0, 0, 231, 1, 10, 1, 17, 1,
    0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_5C0A8[36] = { /* Autographed Ball */
    0, 220, 1, 16, 1, 15, 1, 10, 1, 2, 1, 13, 0, 252, 1, 11, 1, 3, 1, 0, 0, 255, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7,
    255, 255, 0, 0
};
u8 lbl_1_data_5C0CC[20] = { 0, 222, 1, 10, 1, 8, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 255, 255, 0, 0 }; /* Compress */
u8 lbl_1_data_5C0E0[24] = { 0, 235, 0, 252, 1, 4, 1, 9, 1, 6, 1, 4, 1, 7, 1, 7, 1, 0, 1, 13, 255, 255, 0, 0 }; /* Painkiller */
u8 lbl_1_data_5C0F8[32] = { /* Courage Booster */
    0, 222, 1, 10, 1, 16, 1, 13, 0, 252, 1, 2, 1, 0, 0, 0, 0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_5C118[44] = { /* Inspiration Medicine */
    0, 228, 1, 9, 1, 14, 1, 11, 1, 4, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 232, 1, 0, 0, 255, 1, 4, 0,
    254, 1, 4, 1, 9, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C144[36] = { /* Head Straightener */
    0, 227, 1, 0, 0, 252, 0, 255, 0, 0, 0, 238, 1, 15, 1, 13, 0, 252, 1, 4, 1, 2, 1, 3, 1, 15, 1, 0, 1, 9, 1, 0, 1,
    13, 255, 255
};
u8 lbl_1_data_5C168[12] = { 0, 222, 0, 252, 1, 9, 0, 255, 1, 20, 255, 255 }; /* Candy */
u8 lbl_1_data_5C174[30] = { /* Rookie's Charm */
    0, 237, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 222, 1, 3, 0, 252, 1, 13, 1, 8, 255, 255
};
u8 lbl_1_data_5C194[36] = { /* Graduate's Charm */
    0, 226, 1, 13, 0, 252, 0, 255, 1, 16, 0, 252, 1, 15, 1, 0, 0, 38, 1, 14, 0, 0, 0, 222, 1, 3, 0, 252, 1, 13, 1,
    8, 255, 255, 0, 0
};
u8 lbl_1_data_5C1B8[48] = { /* Reg Insurance Contract */
    0, 237, 1, 0, 1, 2, 0, 0, 0, 228, 1, 9, 1, 14, 1, 16, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 222, 1, 10, 1,
    9, 1, 15, 1, 13, 0, 252, 0, 254, 1, 15, 0, 0, 255, 255
};
u8 lbl_1_data_5C1E8[48] = { /* Spec Insurance Contract */
    0, 238, 1, 11, 1, 0, 0, 254, 0, 0, 0, 228, 1, 9, 1, 14, 1, 16, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 222,
    1, 10, 1, 9, 1, 15, 1, 13, 0, 252, 0, 254, 1, 15, 255, 255
};
u8 lbl_1_data_5C218[56] = { /* Subst Insurance Contract */
    0, 238, 1, 16, 0, 253, 1, 14, 1, 15, 0, 0, 0, 228, 1, 9, 1, 14, 1, 16, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0,
    0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 0, 252, 0, 254, 1, 15, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5C250[8] = { 0, 228, 0, 234, 0, 240, 255, 255 }; /* IOU */
u8 lbl_1_data_5C258[24] = { 0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255, 0, 0 }; /* Swing Ring */
u8 lbl_1_data_5C270[28] = { /* Swing Ring 2 */
    0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 0, 0, 0, 205, 255, 255, 0, 0
};
u8 lbl_1_data_5C28C[28] = { /* Ankle Weight */
    0, 220, 1, 9, 1, 6, 1, 7, 1, 0, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 255, 255, 0, 0
};
u8 lbl_1_data_5C2A8[32] = { /* Ankle Weight 2 */
    0, 220, 1, 9, 1, 6, 1, 7, 1, 0, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 205, 255, 255, 0, 0
};
u8 lbl_1_data_5C2C8[24] = { 0, 225, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 0, 238, 1, 15, 1, 10, 1, 9, 1, 0, 255, 255 }; /* Focus Stone */
u8 lbl_1_data_5C2E0[28] = { /* Focus Stone 2 */
    0, 225, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 0, 238, 1, 15, 1, 10, 1, 9, 1, 0, 0, 0, 0, 205, 255, 255
};
u8 lbl_1_data_5C2FC[46] = { /* Concentration Earplugs */
    0, 222, 1, 10, 1, 9, 0, 254, 1, 0, 1, 9, 1, 15, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 224, 0, 252,
    1, 13, 1, 11, 1, 7, 1, 16, 1, 2, 1, 14, 255, 255
};
u8 lbl_1_data_5C32C[52] = { /* Concentration Earplugs 2 */
    0, 222, 1, 10, 1, 9, 0, 254, 1, 0, 1, 9, 1, 15, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 224, 0, 252,
    1, 13, 1, 11, 1, 7, 1, 16, 1, 2, 1, 14, 0, 0, 0, 205, 255, 255, 0, 0
};
u8 lbl_1_data_5C360[48] = { /* Multi-color Spin Ball */
    0, 232, 1, 16, 1, 7, 1, 15, 1, 4, 0, 29, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 0, 238, 1, 11, 1, 4, 1, 9, 0,
    0, 0, 221, 0, 252, 1, 7, 1, 7, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5C390[48] = { /* Multi-color Spin Ball 2 */
    0, 232, 1, 16, 1, 7, 1, 15, 1, 4, 0, 29, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 0, 238, 1, 11, 1, 4, 1, 9, 0,
    0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 205, 255, 255
};
u8 lbl_1_data_5C3C0[32] = { /* Psychic Goggles */
    0, 235, 1, 14, 1, 20, 0, 254, 1, 3, 1, 4, 0, 254, 0, 0, 0, 226, 1, 10, 1, 2, 1, 2, 1, 7, 1, 0, 1, 14, 255, 255
};
u8 lbl_1_data_5C3E0[48] = { /* Super Romance Necklace */
    0, 238, 1, 16, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 10, 1, 8, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 0, 233, 1, 0, 0,
    254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C410[40] = { /* Recovery Necklace */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254,
    1, 0, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5C438[40] = { /* Protection Necklace */
    0, 235, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0,
    252, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5C460[40] = { /* Courage Necklace */
    0, 222, 1, 10, 1, 16, 1, 13, 0, 252, 1, 2, 1, 0, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0,
    255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5C488[40] = { /* Anti-sloth Necklace */
    0, 220, 1, 9, 1, 15, 1, 4, 0, 29, 1, 14, 1, 7, 1, 10, 1, 15, 1, 3, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0,
    252, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5C4B0[44] = { /* Anti-injury Necklace */
    0, 220, 1, 9, 1, 15, 1, 4, 0, 29, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7,
    0, 252, 0, 254, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C4DC[46] = { /* Mind Training Necklace */
    0, 232, 1, 4, 1, 9, 0, 255, 0, 0, 0, 239, 1, 13, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 233, 1, 0, 0,
    254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 255, 255
};
u8 lbl_1_data_5C50C[44] = { /* Pot-of-Gold Necklace */
    0, 235, 1, 10, 1, 15, 0, 29, 1, 10, 1, 1, 0, 29, 0, 226, 1, 10, 1, 7, 0, 255, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6,
    1, 7, 0, 252, 0, 254, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5C538[36] = { /* Prince's Necklace */
    0, 235, 1, 13, 1, 4, 1, 9, 0, 254, 1, 0, 0, 38, 1, 14, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254,
    1, 0, 255, 255
};
u8 lbl_1_data_5C55C[36] = { /* Fortune Necklace */
    0, 225, 1, 10, 1, 13, 1, 15, 1, 16, 1, 9, 1, 0, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0,
    255, 255, 0, 0
};
u8 lbl_1_data_5C580[40] = { /* Goddess Necklace */
    0, 226, 1, 10, 0, 255, 0, 255, 1, 0, 1, 14, 1, 14, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0,
    255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5C5A8[32] = { /* Tourmaline Ring */
    0, 239, 1, 10, 1, 16, 1, 13, 1, 8, 0, 252, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5C5C8[40] = { /* Sleep Tight Pillow */
    0, 238, 1, 7, 1, 0, 1, 0, 1, 11, 0, 0, 0, 239, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 235, 1, 4, 1, 7, 1, 7, 1, 10,
    1, 18, 255, 255, 0, 0
};
u8 lbl_1_data_5C5F0[28] = { /* Gunder Robots */
    0, 226, 1, 16, 1, 9, 0, 255, 1, 0, 1, 13, 0, 0, 0, 237, 1, 10, 0, 253, 1, 10, 1, 15, 1, 14, 255, 255
};
u8 lbl_1_data_5C60C[30] = { /* Gambler's Ring */
    0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5C62C[36] = { /* Gambler's Ticket */
    0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0, 239, 1, 4, 0, 254, 1, 6, 1, 0, 1, 15,
    255, 255, 0, 0
};
u8 lbl_1_data_5C650[28] = { /* Champion Ring */
    0, 222, 1, 3, 0, 252, 1, 8, 1, 11, 1, 4, 1, 10, 1, 9, 0, 0, 0, 237, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_5C66C[44] = { /* Annie's Math Problems */
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 0, 235, 1, 13, 1, 10, 0,
    253, 1, 7, 1, 0, 1, 8, 1, 14, 255, 255
};
u8 lbl_1_data_5C698[60] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 0, 235, 1, 13, 1, 10, 0,
    253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5C6D4[44] = { /* Annie's Problem Stack */
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 0, 0, 0,
    238, 1, 15, 0, 252, 0, 254, 1, 6, 255, 255
};
u8 lbl_1_data_5C700[60] = {
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 0, 0, 0,
    238, 1, 15, 0, 252, 0, 254, 1, 6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5C73C[52] = { /* The Professor's Homework */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 255, 255, 0, 0
};
u8 lbl_1_data_5C770[64] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255
};
u8 lbl_1_data_5C7B0[36] = { /* Marvin's Homework */
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1,
    6, 255, 255
};
u8 lbl_1_data_5C7D4[52] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1,
    6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5C808[24] = { 0, 226, 0, 252, 1, 8, 1, 0, 0, 0, 0, 239, 1, 4, 0, 254, 1, 6, 1, 0, 1, 15, 255, 255 }; /* Game Ticket */
u8 lbl_1_data_5C820[28] = { /* Sarah's Photo */
    0, 238, 0, 252, 1, 13, 0, 252, 1, 3, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C83C[28] = { /* Annie's Photo */
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C858[28] = { /* Becky's Photo */
    0, 221, 1, 0, 0, 254, 1, 6, 1, 20, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C874[30] = { /* Marvin's Photo */
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C894[28] = { /* Alvin's Photo */
    0, 220, 1, 7, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 235, 1, 3, 1, 10, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_5C8B0[32] = { /* Favorite bat. */
    0, 225, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5C8D0[32] = { /* PWR increases. */
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5C8F0[32] = { /* PWR increases. */
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5C910[68] = { /* PWR increases, but CON decreases. */
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253,
    1, 16, 1, 15, 0, 0, 0, 222, 0, 234, 0, 233, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14,
    0, 4, 255, 255
};
u8 lbl_1_data_5C954[30] = { /* CON increases. */
    0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5C974[30] = { /* CON increases. */
    0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5C994[68] = { /* PWR decreases, but CON increases. */
    0, 235, 0, 242, 0, 237, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253,
    1, 16, 1, 15, 0, 0, 0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14,
    0, 4, 255, 255
};
u8 lbl_1_data_5C9D8[32] = { /* PWR increases. */
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5C9F8[32] = { /* PWR increases. */
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_5CA18[60] = { /* PWR and trajectory increases. */
    0, 235, 0, 242, 0, 237, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 15, 1, 13, 0, 252, 1, 5, 1, 0, 0, 254, 1, 15, 1,
    10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5CA54[36] = { /* CON increases. */
    0, 222, 0, 234, 0, 233, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_5CA78[32] = { /* Favorite glove. */
    0, 225, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 2, 1, 7, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_5CA98[28] = { /* FLD improve. */
    0, 225, 0, 231, 0, 223, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CAB4[46] = { /* FLD and E RES improve. */
    0, 225, 0, 231, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 224, 0, 0, 0, 237, 0, 224, 0, 238, 0, 0, 1, 4, 1,
    8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_5CAE4[28] = { /* FLD improve. */
    0, 225, 0, 231, 0, 223, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CB00[32] = { /* CTRL increases. */
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CB20[32] = { /* CTRL increases. */
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CB40[96] = { /* CTRL and STAM decrease, but TOP SPD increases. */
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 0, 255,
    1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 0, 239, 0, 234, 0, 235,
    0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255,
    0, 0
};
u8 lbl_1_data_5CBA0[32] = { /* CTRL increases. */
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CBC0[76] = { /* TOP SPD increases, but CTRL decrease. */
    0, 239, 0, 234, 0, 235, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0, 0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 255, 1, 0, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_5CC0C[52] = { /* CTRL and STAM increases. */
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 1, 4, 1,
    9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CC40[48] = { /* FLD and E RES improve. */
    0, 225, 0, 231, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 224, 0, 0, 0, 237, 0, 224, 0, 238, 0, 0, 1, 4, 1,
    8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CC70[48] = { /* FLD and E RES improve. */
    0, 225, 0, 231, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 224, 0, 0, 0, 237, 0, 224, 0, 238, 0, 0, 1, 4, 1,
    8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CCA0[36] = { /* Favorite Spikes. */
    0, 225, 0, 252, 1, 17, 1, 10, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 0, 238, 1, 11, 1, 4, 1, 6, 1, 0, 1, 14, 0, 4, 255,
    255, 0, 0
};
u8 lbl_1_data_5CCC4[52] = { /* CTRL and STAM increases. */
    0, 222, 0, 239, 0, 237, 0, 231, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 1, 4, 1,
    9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CCF8[40] = { /* TOP SPD increases. */
    0, 239, 0, 234, 0, 235, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CD20[32] = { /* STAM increases. */
    0, 238, 0, 239, 0, 220, 0, 232, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255,
    255
};
u8 lbl_1_data_5CD40[40] = { /* RUN SPD increases. */
    0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CD68[52] = { /* RUN SPD and FLD improve. */
    0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 225, 0, 231, 0, 223,
    0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CD9C[38] = { /* RUN SPD increases. */
    0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1,
    0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5CDC4[76] = { /* PWR increases, but RUN SPD decreases. */
    0, 235, 0, 242, 0, 237, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 3, 0, 0, 0, 253,
    1, 16, 1, 15, 0, 0, 0, 237, 0, 240, 0, 233, 0, 0, 0, 238, 0, 235, 0, 223, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1,
    0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5CE10[36] = { /* White Wristband. */
    0, 242, 1, 3, 1, 4, 1, 15, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_5CE34[36] = { /* Orange Wristband. */
    0, 234, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    0, 4, 255, 255
};
u8 lbl_1_data_5CE58[32] = { /* Red Wristband. */
    0, 237, 1, 0, 0, 255, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255, 0,
    0
};
u8 lbl_1_data_5CE78[32] = { /* Gray Wristband. */
    0, 226, 1, 13, 0, 252, 1, 20, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255,
    255
};
u8 lbl_1_data_5CE98[32] = { /* Blue Wristband. */
    0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_5CEB8[44] = { /* Light Blue Wristband. */
    0, 231, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 221, 1, 7, 1, 16, 1, 0, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0,
    253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_5CEE4[36] = { /* Yellow Wristband. */
    0, 244, 1, 0, 1, 7, 1, 7, 1, 10, 1, 18, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255,
    0, 4, 255, 255
};
u8 lbl_1_data_5CF08[40] = { /* Black Wristband. */
    0, 221, 1, 7, 0, 252, 0, 254, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4,
    255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5CF30[32] = { /* Pink Wristband. */
    0, 235, 1, 4, 1, 9, 1, 6, 0, 0, 0, 242, 1, 13, 1, 4, 1, 14, 1, 15, 0, 253, 0, 252, 1, 9, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_5CF50[56] = { /* Recover a little vitality. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0,
    1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CF88[56] = { /* Recover a lot of vitality. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0,
    0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5CFC0[68] = { /* Max vitality increases a little. */
    0, 232, 0, 252, 1, 19, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 4, 255, 255,
    0, 0
};
u8 lbl_1_data_5D004[60] = { /* Max vitality increases a lot. */
    0, 232, 0, 252, 1, 19, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_5D040[92] = { /* Equipped wooden bat seldom breaks in a game. */
    0, 224, 1, 12, 1, 16, 1, 4, 1, 11, 1, 11, 1, 0, 0, 255, 0, 0, 1, 18, 1, 10, 1, 10, 0, 255, 1, 0, 1, 9, 0, 0, 0,
    253, 0, 252, 1, 15, 0, 0, 1, 14, 1, 0, 1, 7, 0, 255, 1, 10, 1, 8, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D09C[44] = { /* Reshuffle Fate Cards. */
    0, 237, 1, 0, 1, 14, 1, 3, 1, 16, 1, 1, 1, 1, 1, 7, 1, 0, 0, 0, 0, 225, 0, 252, 1, 15, 1, 0, 0, 0, 0, 222, 0,
    252, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5D0C8[152] = { /* Acquire Power Hitter or Hit for Avg,  Fastball Life or Spin. */
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 227, 1, 4, 1,
    15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 10, 1, 13, 0, 0, 0, 227, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 220,
    1, 17, 1, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 225, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 1, 10, 1, 13,
    0, 0, 0, 238, 1, 11, 1, 4, 1, 9, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D160[160] = { /* More experience rec'd in next practice.  May also cause Tooth Decay. */
    0, 232, 1, 10, 1, 13, 1, 0, 0, 0, 1, 0, 1, 19, 1, 11, 1, 0, 1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 13,
    1, 0, 0, 254, 0, 38, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 232, 0, 252, 1, 20, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0,
    239, 1, 10, 1, 10, 1, 15, 1, 3, 0, 0, 0, 223, 1, 0, 0, 254, 0, 252, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D200[160] = { /* Unlikely to get injured in next practice.  May also cause Tooth Decay. */
    0, 240, 1, 9, 1, 7, 1, 4, 1, 6, 1, 0, 1, 7, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 4, 1,
    9, 1, 5, 1, 16, 1, 13, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0,
    252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 232, 0, 252, 1, 20, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0, 239,
    1, 10, 1, 10, 1, 15, 1, 3, 0, 0, 0, 223, 1, 0, 0, 254, 0, 252, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D2A0[140] = { /* Easier to dazzle scouts and managers,  for a short time. */
    0, 224, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 0, 252, 1, 21, 1, 21, 1, 7, 1, 0, 0,
    0, 1, 14, 0, 254, 1, 10, 1, 16, 1, 15, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 8, 0, 252, 1, 9, 0, 252, 1,
    2, 1, 0, 1, 13, 1, 14, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 14, 1, 3, 1, 10, 1, 13, 1, 15, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0,
    0, 4, 255, 255
};
u8 lbl_1_data_5D32C[132] = { /* For a period of time, use only a little vitality  in practice. */
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 0, 252, 0, 0, 1, 7,
    1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D3B0[208] = { /* For a period of time, Hyper Recovery Bonus area  expands and Hyper Recovery Bonus is easier to use. */
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 227, 1, 20, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17,
    1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1, 16, 1, 14, 0, 0, 0, 252, 1, 13, 1, 0, 0, 252, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 1, 19, 1, 11, 0, 252, 1, 9, 0, 255, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 227, 1, 20,
    1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1,
    16, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 16, 1,
    14, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D480[120] = { /* For a period of time, view Hyper Recovery Bonus  gauge. */
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 17, 1, 4, 1, 0, 1, 18, 0, 0, 0, 227, 1, 20, 1, 11, 1, 0, 1, 13, 0, 0, 0,
    237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 221, 1, 10, 1, 9, 1, 16, 1, 14, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 2, 0, 252, 1, 16, 1, 2, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D4F8[84] = { /* Recovery rate increases when in hospital. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 13, 0, 252, 1, 15, 1, 0, 0, 0, 1, 4, 1, 9, 0,
    254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1,
    10, 1, 14, 1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_5D54C[76] = { /* Acquire a batting Special Ability. */
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5D598[72] = { /* Acquire a fielding Special Ability. */
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 252, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 4, 255, 255
};
u8 lbl_1_data_5D5E0[72] = { /* Acquire a pitching Special Ability. */
    0, 220, 0, 254, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1,
    9, 1, 2, 0, 0, 0, 238, 1, 11, 1, 0, 0, 254, 1, 4, 0, 252, 1, 7, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15,
    1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D628[108] = { /* For a period of time, protects against Broken Nails. */
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 11, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 14, 0, 0, 0, 252, 1, 2, 0,
    252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 0, 221, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 0, 0, 233, 0, 252, 1, 4, 1, 7,
    1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D694[60] = { /* Be fun to see what's inside! */
    0, 221, 1, 0, 0, 0, 1, 1, 1, 16, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 0, 1, 0, 0, 0, 1, 18, 1, 3, 0, 252,
    1, 15, 0, 38, 1, 14, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_5D6D0[88] = { /* Read these special words and she'll melt. */
    0, 237, 1, 0, 0, 252, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 1, 14, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 0, 254, 1, 4, 0,
    252, 1, 7, 0, 0, 1, 18, 1, 10, 1, 13, 0, 255, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 14, 1, 3, 1, 0, 0, 38,
    1, 7, 1, 7, 0, 0, 1, 8, 1, 0, 1, 7, 1, 15, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_5D728[96] = { /* Paper explaining Annie's conjectured theorem. */
    0, 235, 0, 252, 1, 11, 1, 0, 1, 13, 0, 0, 1, 0, 1, 19, 1, 11, 1, 7, 0, 252, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0,
    0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 254, 1, 10, 1, 9, 1, 5, 1, 0, 0, 254, 1, 15, 1, 16, 1,
    13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 1, 10, 1, 13, 1, 0, 1, 8, 0, 4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_5D788[80] = { /* Album with photos of you taken by Sara. */
    0, 220, 1, 7, 0, 253, 1, 16, 1, 8, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 11, 1, 3, 1, 10, 1, 15, 1, 10, 1,
    14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 15, 0, 252, 1, 6, 1, 0, 1, 9, 0, 0, 0, 253, 1, 20, 0,
    0, 0, 238, 0, 252, 1, 13, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_5D7D8[76] = { /* Commemorative signed ball from Becky. */
    0, 222, 1, 10, 1, 8, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 0, 252, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 1, 14, 1, 4, 1, 2,
    1, 9, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 221, 1, 0, 0,
    254, 1, 6, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D824[132] = { /* For a period of time, jammed fingers and bruises  heal faster. */
    0, 225, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0, 255, 0, 0, 1, 10, 1, 1, 0, 0, 1,
    15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 1, 5, 0, 252, 1, 8, 1, 8, 1, 0, 0, 255, 0, 0, 1, 1, 1, 4, 1, 9, 1, 2, 1, 0, 1,
    13, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 13, 1, 16, 1, 4, 1, 14, 1, 0, 1, 14, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D8A8[32] = { /* Cures Timidity. */
    0, 222, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 239, 1, 4, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5D8C8[32] = { /* Cures Laziness. */
    0, 222, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 231, 0, 252, 1, 21, 1, 4, 1, 9, 1, 0, 1, 14, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5D8E8[40] = { /* Cures Lovesickness. */
    0, 222, 1, 16, 1, 13, 1, 0, 1, 14, 0, 0, 0, 231, 1, 10, 1, 17, 1, 0, 1, 14, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1,
    14, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5D910[56] = { /* Recover vitality a little. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5D948[184] = { /* When Batting is on Lock-On,  Base Running and Fielding are on Auto. */
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 14, 0, 0, 1, 10,
    1, 9, 0, 0, 0, 231, 1, 10, 0, 254, 1, 6, 0, 29, 0, 234, 1, 9, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221,
    0, 252, 1, 14, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0,
    225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 220, 1,
    16, 1, 15, 1, 10, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DA00[68] = { /* Studying becomes more effective. */
    0, 238, 1, 15, 1, 16, 0, 255, 1, 20, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 1, 0, 0, 254, 1, 10, 1, 8, 1, 0, 1, 14, 0,
    0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 0, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0,
    0
};
u8 lbl_1_data_5DA44[68] = { /* Receive money while in hospital. */
    0, 237, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 0, 1, 8, 1, 10, 1, 9, 1, 0, 1, 20, 0, 0, 1, 18, 1, 3, 1, 4, 1,
    7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1, 10, 1, 14, 1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DA88[84] = { /* Receive a lot of money while in hospital. */
    0, 237, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0,
    1, 8, 1, 10, 1, 9, 1, 0, 1, 20, 0, 0, 1, 18, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1, 10, 1, 14,
    1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_5DADC[76] = { /* Helps when you're in a bad situation. */
    0, 227, 1, 0, 1, 7, 1, 11, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0,
    0, 0, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 0, 255, 0, 0, 1, 14, 1, 4, 1, 15, 1, 16, 0, 252, 1, 15, 1,
    4, 1, 10, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5DB28[72] = { /* Proof of debt. Makes you look bad. */
    0, 235, 1, 13, 1, 10, 1, 10, 1, 1, 0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 0, 0, 253, 1, 15, 0, 4, 0, 0, 0, 232, 0,
    252, 1, 6, 1, 0, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 7, 1, 10, 1, 10, 1, 6, 0, 0, 0, 253, 0, 252, 0, 255,
    0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DB70[180] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15,
    1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238,
    1, 15, 1, 13, 1, 0, 1, 9, 1, 2, 1, 15, 1, 3, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 204,
    0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0,
    59, 0, 205, 0, 4, 255, 255
};
u8 lbl_1_data_5DC24[180] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15,
    1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238,
    1, 15, 1, 13, 1, 0, 1, 9, 1, 2, 1, 15, 1, 3, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 205,
    0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0,
    59, 0, 207, 0, 4, 255, 255
};
u8 lbl_1_data_5DCD8[184] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11,
    1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236,
    1, 16, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1, 14, 1, 14, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DD90[184] = {
    0, 228, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11,
    1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 236,
    1, 16, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1, 14, 1, 14, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DE48[184] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239,
    1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DF00[184] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 239,
    1, 0, 0, 254, 1, 3, 1, 9, 1, 4, 1, 12, 1, 16, 1, 0, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59,
    0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0,
    0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5DFB8[184] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 1, 0,
    1, 9, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0,
    204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0,
    0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E070[184] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 1, 0,
    1, 9, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 235, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0,
    205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0,
    0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E128[192] = {
    0, 228, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 235, 1, 10, 1, 4,
    1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 204, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 59, 0, 205, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E1E8[192] = {
    0, 228, 1, 9, 0, 0, 0, 253, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0,
    1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 235, 1, 10, 1, 4,
    1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E2A8[80] = { /* Recover vitality a little each week. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0,
    0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 1, 18, 1, 0, 1,
    0, 1, 6, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5E2F8[64] = { /* Prevents limbs from giving out. */
    0, 235, 1, 13, 1, 0, 1, 17, 1, 0, 1, 9, 1, 15, 1, 14, 0, 0, 1, 7, 1, 4, 1, 8, 0, 253, 1, 14, 0, 0, 1, 1, 1, 13,
    1, 10, 1, 8, 0, 0, 1, 2, 1, 4, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1, 16, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_5E338[52] = { /* Not affected by Timidity. */
    0, 233, 1, 10, 1, 15, 0, 0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0,
    239, 1, 4, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5E36C[52] = { /* Not affected by Laziness. */
    0, 233, 1, 10, 1, 15, 0, 0, 0, 252, 1, 1, 1, 1, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0,
    231, 0, 252, 1, 21, 1, 4, 1, 9, 1, 0, 1, 14, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5E3A0[76] = { /* Chance of injury decreases a little. */
    0, 222, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0,
    0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1,
    7, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E3EC[52] = { /* Retain more in practice. */
    0, 237, 1, 0, 1, 15, 0, 252, 1, 4, 1, 9, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13,
    0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E420[68] = { /* Find money in pockets sometimes. */
    0, 225, 1, 4, 1, 9, 0, 255, 0, 0, 1, 8, 1, 10, 1, 9, 1, 0, 1, 20, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 10, 0, 254,
    1, 6, 1, 0, 1, 15, 1, 14, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 1, 15, 1, 4, 1, 8, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E464[52] = { /* Easier to impress scouts. */
    0, 224, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 0, 1, 14, 1,
    14, 0, 0, 1, 14, 0, 254, 1, 10, 1, 16, 1, 15, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_5E498[32] = { /* Luck improves. */
    0, 231, 1, 16, 0, 254, 1, 6, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E4B8[48] = { /* Luck improves greatly. */
    0, 231, 1, 16, 0, 254, 1, 6, 0, 0, 1, 4, 1, 8, 1, 11, 1, 13, 1, 10, 1, 17, 1, 0, 1, 14, 0, 0, 1, 2, 1, 13, 1, 0,
    0, 252, 1, 15, 1, 7, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E4E8[88] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 241, 1, 4, 1, 15, 0,
    252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 1, 13, 1, 0, 0, 255, 1, 16, 0, 254, 1,
    0, 0, 255, 0, 0, 0, 253, 1, 20, 0, 0, 0, 204, 0, 203, 0, 82, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E540[72] = { /* Recover more vitality when resting. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 17, 1, 4, 1, 15, 0,
    252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 13, 1, 0, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2,
    0, 4, 255, 255
};
u8 lbl_1_data_5E588[84] = { /* Increases chance of drawing Marvin Card. */
    0, 228, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 1, 14, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 0, 254, 1, 0,
    0, 0, 1, 10, 1, 1, 0, 0, 0, 255, 1, 13, 0, 252, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 252, 1, 13, 1, 17, 1,
    4, 1, 9, 0, 0, 0, 222, 0, 252, 1, 13, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E5DC[84] = { /* Gamble-Up now on Boost Abilities screen. */
    0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 0, 29, 0, 240, 1, 11, 0, 0, 1, 9, 1, 10, 1, 18, 0, 0, 1, 10, 1, 9, 0,
    0, 0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 0, 0, 0, 220, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 0,
    1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E630[152] = { /* Use ticket once to gamble for increased stats  in the abilites screen. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 4, 0, 254, 1, 6, 1, 0, 1, 15, 0, 0, 1, 10, 1, 9, 0, 254, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 2, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13,
    1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 0, 1, 14, 0, 0, 1,
    14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5E6C8[172] = {
    0, 228, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 220, 1, 7,
    1, 7, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 59, 0, 205, 0, 3, 0, 0, 0, 241, 1, 4, 1, 15, 0,
    252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 0, 240, 1, 14, 1, 0, 0, 255, 0, 0, 0, 59, 0, 207, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E774[100] = { /* Math problems made by Annie. Something to study. */
    0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0,
    255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 238, 1, 10, 1, 8, 1, 0, 1,
    15, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 16, 0, 255, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5E7D8[72] = {
    0, 232, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1, 10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0,
    255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1,
    0, 0, 42, 255, 255
};
u8 lbl_1_data_5E820[144] = { /* Stack of math problems made by Annie.  Something to study. */
    0, 238, 1, 15, 0, 252, 0, 254, 1, 6, 0, 0, 1, 10, 1, 1, 0, 0, 1, 8, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1,
    10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0, 255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9,
    1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 238, 1, 10, 1, 8, 1, 0, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 16, 0,
    255, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_5E8B0[96] = {
    0, 238, 1, 15, 0, 252, 0, 254, 1, 6, 0, 0, 1, 10, 1, 1, 0, 0, 1, 8, 0, 252, 1, 15, 1, 3, 0, 0, 1, 11, 1, 13, 1,
    10, 0, 253, 1, 7, 1, 0, 1, 8, 1, 14, 0, 0, 1, 8, 0, 252, 0, 255, 1, 0, 0, 0, 0, 253, 1, 20, 0, 0, 0, 220, 1, 9,
    1, 9, 1, 4, 1, 0, 0, 4, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_5E910[144] = { /* The Professor's homework.  Something to study. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 1,
    3, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 238,
    1, 10, 1, 8, 1, 0, 1, 15, 1, 3, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 16, 0, 255, 1, 20,
    0, 4, 255, 255
};
u8 lbl_1_data_5E9A0[144] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 13, 1, 10, 1, 1, 1, 0, 1, 14, 1, 14, 1, 10, 1, 13, 0, 38, 1, 14, 0, 0, 1,
    3, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1, 6, 0, 4, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 228, 1, 15, 0, 38, 1, 14, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 0, 255, 1, 10, 1, 9,
    1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_5EA30[48] = { /* Assignment from Marvin. */
    0, 220, 1, 14, 1, 14, 1, 4, 1, 2, 1, 9, 1, 8, 1, 0, 1, 9, 1, 15, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 232,
    0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5EA60[52] = {
    0, 232, 0, 252, 1, 13, 1, 17, 1, 4, 1, 9, 0, 38, 1, 14, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 1, 18, 1, 10, 1, 13, 1,
    6, 0, 0, 0, 41, 0, 223, 1, 10, 1, 9, 1, 0, 0, 42, 255, 255, 0, 0
};
u8 lbl_1_data_5EA94[36] = { /* Go watch a game. */
    0, 226, 1, 10, 0, 0, 1, 18, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_5EAB8[36] = { /* Picture of Sarah. */
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 238, 0, 252, 1, 13, 0, 252, 1, 3,
    0, 4, 255, 255
};
u8 lbl_1_data_5EADC[36] = { /* Picture of Annie. */
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 4,
    255, 255
};
u8 lbl_1_data_5EB00[36] = { /* Picture of Becky. */
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 221, 1, 0, 0, 254, 1, 6, 1, 20, 0,
    4, 255, 255
};
u8 lbl_1_data_5EB24[38] = { /* Picture of Yarben. */
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 244, 0, 252, 1, 13, 0, 253, 1, 0,
    1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_5EB4C[36] = { /* Picture of Alvin. */
    0, 235, 1, 4, 0, 254, 1, 15, 1, 16, 1, 13, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 220, 1, 7, 1, 17, 1, 4, 1, 9, 0, 4,
    255, 255
};
ItemData5EB70 gSuccessItemTable[] = {
    { (const char *)lbl_1_rodata_1A508, (const char *)lbl_1_data_5C8B0, 0, 5, 3, 100, 0 },
    { (const char *)lbl_1_data_5B898, (const char *)lbl_1_data_5C8D0, 0, 5, 0, 600, 100 },
    { (const char *)lbl_1_data_5B8B8, (const char *)lbl_1_data_5C8F0, 0, 5, 0, 900, 50 },
    { (const char *)lbl_1_data_5B8D0, (const char *)lbl_1_data_5C910, 0, 5, 0, 1050, 30 },
    { (const char *)lbl_1_data_5B8E8, (const char *)lbl_1_data_5C954, 0, 5, 0, 600, 100 },
    { (const char *)lbl_1_data_5B8F8, (const char *)lbl_1_data_5C974, 0, 5, 0, 1050, 50 },
    { (const char *)lbl_1_data_5B908, (const char *)lbl_1_data_5C994, 0, 5, 0, 900, 30 },
    { (const char *)lbl_1_data_5B918, (const char *)lbl_1_data_5C9D8, 0, 5, 0, 300, 100 },
    { (const char *)lbl_1_data_5B938, (const char *)lbl_1_data_5C9F8, 0, 5, 0, 450, 30 },
    { (const char *)lbl_1_data_5B950, (const char *)lbl_1_data_5CA18, 0, 5, 0, 750, 30 },
    { (const char *)lbl_1_data_5B968, (const char *)lbl_1_data_5CA54, 0, 5, 1, 10, 0 },
    { (const char *)lbl_1_rodata_1A520, (const char *)lbl_1_data_5CA78, 1, 5, 3, 100, 0 },
    { (const char *)lbl_1_data_5B984, (const char *)lbl_1_data_5CA98, 1, 5, 0, 600, 100 },
    { (const char *)lbl_1_data_5B9A0, (const char *)lbl_1_data_5CAB4, 1, 5, 0, 1050, 30 },
    { (const char *)lbl_1_data_5B9C4, (const char *)lbl_1_data_5CAE4, 1, 5, 0, 1200, 30 },
    { (const char *)lbl_1_data_5B9E8, (const char *)lbl_1_data_5CB00, 1, 5, 0, 600, 30 },
    { (const char *)lbl_1_data_5B9FC, (const char *)lbl_1_data_5CB20, 1, 5, 0, 900, 30 },
    { (const char *)lbl_1_data_5BA18, (const char *)lbl_1_data_5CB40, 1, 5, 0, 750, 100 },
    { (const char *)lbl_1_data_5BA30, (const char *)lbl_1_data_5CBA0, 1, 5, 0, 750, 30 },
    { (const char *)lbl_1_data_5BA4C, (const char *)lbl_1_data_5CBC0, 1, 5, 0, 1050, 30 },
    { (const char *)lbl_1_data_5BA60, (const char *)lbl_1_data_5CC0C, 1, 5, 0, 1050, 100 },
    { (const char *)lbl_1_data_5BA80, (const char *)lbl_1_data_5CC40, 1, 5, 1, 100, 0 },
    { (const char *)lbl_1_data_5BA98, (const char *)lbl_1_data_5CC70, 1, 5, 1, 100, 0 },
    { (const char *)lbl_1_rodata_1A538, (const char *)lbl_1_data_5CCA0, 2, 5, 3, 100, 0 },
    { (const char *)lbl_1_data_5BAB0, (const char *)lbl_1_data_5CCC4, 2, 5, 0, 750, 100 },
    { (const char *)lbl_1_data_5BAC4, (const char *)lbl_1_data_5CCF8, 2, 5, 0, 900, 30 },
    { (const char *)lbl_1_data_5BAE8, (const char *)lbl_1_data_5CD20, 2, 5, 0, 750, 30 },
    { (const char *)lbl_1_data_5BB08, (const char *)lbl_1_data_5CD40, 2, 5, 0, 750, 100 },
    { (const char *)lbl_1_data_5BB28, (const char *)lbl_1_data_5CD68, 2, 5, 0, 1350, 10 },
    { (const char *)lbl_1_data_5BB4C, (const char *)lbl_1_data_5CD9C, 2, 5, 0, 1200, 10 },
    { (const char *)lbl_1_data_5BB68, (const char *)lbl_1_data_5CDC4, 2, 5, 0, 600, 30 },
    { (const char *)lbl_1_data_5BB88, (const char *)lbl_1_data_5CE10, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BBA8, (const char *)lbl_1_data_5CE34, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BBCC, (const char *)lbl_1_data_5CE58, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BBE8, (const char *)lbl_1_data_5CE78, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC08, (const char *)lbl_1_data_5CE98, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC28, (const char *)lbl_1_data_5CEB8, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC54, (const char *)lbl_1_data_5CEE4, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC78, (const char *)lbl_1_data_5CF08, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BC98, (const char *)lbl_1_data_5CF30, 3, 1, 1, 5, 100 },
    { (const char *)lbl_1_data_5BCB8, (const char *)lbl_1_data_5CF50, 4, 12, 0, 60, 100 },
    { (const char *)lbl_1_data_5BCC8, (const char *)lbl_1_data_5CF88, 4, 12, 0, 120, 60 },
    { (const char *)lbl_1_data_5BCE0, (const char *)lbl_1_rodata_1A5D8, 4, 12, 0, 90, 30 },
    { (const char *)lbl_1_data_5BD00, (const char *)lbl_1_data_5CFC0, 4, 12, 1, 90, 30 },
    { (const char *)lbl_1_data_5BD20, (const char *)lbl_1_data_5D004, 4, 12, 1, 150, 30 },
    { (const char *)lbl_1_data_5BD48, (const char *)lbl_1_data_5D040, 4, 12, 0, 150, 50 },
    { (const char *)lbl_1_data_5BD70, (const char *)lbl_1_data_5D09C, 4, 12, 1, 300, 50 },
    { (const char *)lbl_1_data_5BD90, (const char *)lbl_1_data_5D0C8, 4, 12, 3, 1000, 0 },
    { (const char *)lbl_1_data_5BDCC, (const char *)lbl_1_data_5D160, 4, 12, 0, 60, 80 },
    { (const char *)lbl_1_data_5BDF8, (const char *)lbl_1_data_5D200, 4, 12, 0, 90, 40 },
    { (const char *)lbl_1_data_5BE28, (const char *)lbl_1_data_5D2A0, 4, 12, 0, 50, 100 },
    { (const char *)lbl_1_data_5BE48, (const char *)lbl_1_data_5D32C, 4, 12, 0, 90, 50 },
    { (const char *)lbl_1_data_5BE70, (const char *)lbl_1_data_5D3B0, 4, 12, 1, 90, 30 },
    { (const char *)lbl_1_data_5BEA8, (const char *)lbl_1_data_5D480, 4, 12, 1, 90, 30 },
    { (const char *)lbl_1_data_5BED0, (const char *)lbl_1_data_5D4F8, 4, 12, 1, 60, 20 },
    { (const char *)lbl_1_data_5BEF8, (const char *)lbl_1_data_5D54C, 4, 12, 1, 600, 0 },
    { (const char *)lbl_1_data_5BF28, (const char *)lbl_1_data_5D598, 4, 12, 1, 600, 0 },
    { (const char *)lbl_1_data_5BF58, (const char *)lbl_1_data_5D5E0, 4, 12, 1, 600, 0 },
    { (const char *)lbl_1_data_5BF88, (const char *)lbl_1_rodata_1A6BC, 4, 12, 1, 30, 0 },
    { (const char *)lbl_1_data_5BFA8, (const char *)lbl_1_data_5D628, 4, 12, 0, 150, 80 },
    { (const char *)lbl_1_data_5BFC4, (const char *)lbl_1_data_5D694, 4, 12, 0, 600, 0 },
    { (const char *)lbl_1_data_5BFE0, (const char *)lbl_1_rodata_1A728, 4, 12, 0, 450, 100 },
    { (const char *)lbl_1_data_5BFFC, (const char *)lbl_1_rodata_1A774, 4, 12, 0, 600, 100 },
    { (const char *)lbl_1_data_5C014, (const char *)lbl_1_rodata_1A7C0, 4, 12, 0, 750, 100 },
    { (const char *)lbl_1_data_5C034, (const char *)lbl_1_data_5D6D0, 4, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C064, (const char *)lbl_1_data_5D728, 4, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C080, (const char *)lbl_1_data_5D788, 4, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C0A8, (const char *)lbl_1_data_5D7D8, 4, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C0CC, (const char *)lbl_1_data_5D824, 4, 12, 0, 30, 80 },
    { (const char *)lbl_1_data_5C0E0, (const char *)lbl_1_rodata_1A66C, 4, 12, 0, 45, 100 },
    { (const char *)lbl_1_data_5C0F8, (const char *)lbl_1_data_5D8A8, 4, 12, 1, 60, 40 },
    { (const char *)lbl_1_data_5C118, (const char *)lbl_1_data_5D8C8, 4, 12, 0, 60, 50 },
    { (const char *)lbl_1_data_5C144, (const char *)lbl_1_data_5D8E8, 4, 12, 1, 60, 40 },
    { (const char *)lbl_1_data_5C168, (const char *)lbl_1_data_5D910, 4, 12, 0, 5, 100 },
    { (const char *)lbl_1_rodata_1A558, (const char *)lbl_1_rodata_1A978, 4, 12, 0, 600, 20 },
    { (const char *)lbl_1_rodata_1A568, (const char *)lbl_1_rodata_1A9C8, 4, 12, 0, 600, 20 },
    { (const char *)lbl_1_rodata_1A57C, (const char *)lbl_1_rodata_1AA74, 4, 12, 0, 600, 20 },
    { (const char *)lbl_1_rodata_1A594, (const char *)lbl_1_rodata_1AAC4, 4, 12, 0, 80, 80 },
    { (const char *)lbl_1_rodata_1A5B0, (const char *)lbl_1_rodata_1AAF4, 4, 12, 0, 50, 80 },
    { (const char *)lbl_1_data_5C174, (const char *)lbl_1_data_5D948, 5, 12, 0, 30, 100 },
    { (const char *)lbl_1_data_5C194, (const char *)lbl_1_data_5DA00, 5, 12, 1, 150, 30 },
    { (const char *)lbl_1_data_5C1B8, (const char *)lbl_1_data_5DA44, 5, 12, 3, 150, 0 },
    { (const char *)lbl_1_data_5C1E8, (const char *)lbl_1_data_5DA88, 5, 12, 3, 210, 0 },
    { (const char *)lbl_1_data_5C218, (const char *)lbl_1_data_5DADC, 5, 12, 3, 300, 0 },
    { (const char *)lbl_1_data_5C250, (const char *)lbl_1_data_5DB28, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C258, (const char *)lbl_1_data_5DB70, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C270, (const char *)lbl_1_data_5DC24, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C28C, (const char *)lbl_1_data_5DCD8, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C2A8, (const char *)lbl_1_data_5DD90, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C2C8, (const char *)lbl_1_data_5DE48, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C2E0, (const char *)lbl_1_data_5DF00, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C2FC, (const char *)lbl_1_data_5DFB8, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C32C, (const char *)lbl_1_data_5E070, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C360, (const char *)lbl_1_data_5E128, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C390, (const char *)lbl_1_data_5E1E8, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C3C0, (const char *)lbl_1_rodata_1A814, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C3E0, (const char *)lbl_1_rodata_1A8E0, 5, 12, 0, 300, 50 },
    { (const char *)lbl_1_data_5C410, (const char *)lbl_1_data_5E2A8, 5, 12, 0, 450, 50 },
    { (const char *)lbl_1_data_5C438, (const char *)lbl_1_data_5E2F8, 5, 12, 1, 300, 10 },
    { (const char *)lbl_1_data_5C460, (const char *)lbl_1_data_5E338, 5, 12, 1, 450, 10 },
    { (const char *)lbl_1_data_5C488, (const char *)lbl_1_data_5E36C, 5, 12, 0, 450, 50 },
    { (const char *)lbl_1_data_5C4B0, (const char *)lbl_1_data_5E3A0, 5, 12, 0, 450, 50 },
    { (const char *)lbl_1_data_5C4DC, (const char *)lbl_1_data_5E3EC, 5, 12, 1, 600, 10 },
    { (const char *)lbl_1_data_5C50C, (const char *)lbl_1_data_5E420, 5, 12, 1, 300, 10 },
    { (const char *)lbl_1_data_5C538, (const char *)lbl_1_data_5E464, 5, 12, 0, 300, 100 },
    { (const char *)lbl_1_data_5C55C, (const char *)lbl_1_data_5E498, 5, 12, 1, 300, 10 },
    { (const char *)lbl_1_data_5C580, (const char *)lbl_1_data_5E4B8, 5, 12, 1, 450, 10 },
    { (const char *)lbl_1_data_5C5A8, (const char *)lbl_1_data_5E4E8, 5, 12, 0, 600, 50 },
    { (const char *)lbl_1_data_5C5C8, (const char *)lbl_1_data_5E540, 5, 12, 1, 450, 0 },
    { (const char *)lbl_1_data_5C5F0, (const char *)lbl_1_data_5E588, 5, 12, 1, 100, 0 },
    { (const char *)lbl_1_data_5C60C, (const char *)lbl_1_data_5E5DC, 5, 12, 1, 1500, 0 },
    { (const char *)lbl_1_data_5C62C, (const char *)lbl_1_data_5E630, 5, 12, 0, 90, 100 },
    { (const char *)lbl_1_data_5C650, (const char *)lbl_1_data_5E6C8, 5, 12, 1, 1000, 0 },
    { (const char *)lbl_1_data_5C66C, (const char *)lbl_1_data_5E774, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C698, (const char *)lbl_1_data_5E7D8, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C6D4, (const char *)lbl_1_data_5E820, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C700, (const char *)lbl_1_data_5E8B0, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C73C, (const char *)lbl_1_data_5E910, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C770, (const char *)lbl_1_data_5E9A0, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C7B0, (const char *)lbl_1_data_5EA30, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C7D4, (const char *)lbl_1_data_5EA60, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C808, (const char *)lbl_1_data_5EA94, 5, 12, 3, 1, 0 },
    { (const char *)lbl_1_data_5C820, (const char *)lbl_1_data_5EAB8, 5, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C83C, (const char *)lbl_1_data_5EADC, 5, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C858, (const char *)lbl_1_data_5EB00, 5, 12, 1, 10, 0 },
    { (const char *)lbl_1_data_5C874, (const char *)lbl_1_data_5EB24, 5, 12, 1, 1, 0 },
    { (const char *)lbl_1_data_5C894, (const char *)lbl_1_data_5EB4C, 5, 12, 1, 30, 0 },
};
u8 lbl_1_data_5F360[] = {
    2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 0, 0, 13, 14, 15, 16,
    17, 18, 19, 20, 21, 22, 23, 0, 25, 26, 27, 28, 29, 30, 31, 0,
    41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56,
    57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72,
    73, 74, 75, 76, 77, 78, 79, 0, 80, 81, 82, 83, 84, 85, 86, 87,
    88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103,
    104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119,
    120, 121, 122, 123, 124, 125, 126, 127, 0, 0, 0, 0, 13, 14, 15, 0,
    28, 29, 30, 31, 0, 0, 0, 0,
};
s32 lbl_1_data_5F3E8[42][2] = {
    { 0x400062f8, 0x1000000 },
    { 0x40006388, 0x9010000 },
    { 0x40006388, 0xa020000 },
    { 0x40006388, 0xb030000 },
    { 0x40006340, 0x8050000 },
    { 0x40006340, 0x9000000 },
    { 0x40006340, 0xa070000 },
    { 0x40006340, 0xb010000 },
    { 0x40006388, 0x8020000 },
    { 0x40006388, 0x9030000 },
    { 0x40006340, 0xa050000 },
    { 0x400063d0, 0 },
    { 0x40006418, 0x4000000 },
    { 0x40006460, 0x1000000 },
    { 0x400064f0, 0x1000000 },
    { 0x40006418, 0x3000000 },
    { 0x40006460, 0x2000000 },
    { 0x40006418, 0x5000000 },
    { 0x40006460, 0x1000000 },
    { 0x40006418, 0x3000000 },
    { 0x40006460, 0x5000000 },
    { 0x400064a8, 0x2000000 },
    { 0x400064f0, 0x5000000 },
    { 0x40006538, 0 },
    { 0x40006580, 0 },
    { 0x400065c8, 0 },
    { 0x40006610, 0 },
    { 0x40006658, 0 },
    { 0x40006658, 0x1000000 },
    { 0x400066a0, 0 },
    { 0x400066e8, 0 },
    { 0x40006730, 0 },
    { 0x40006730, 0x1000000 },
    { 0x40006730, 0x2000000 },
    { 0x40006730, 0x3000000 },
    { 0x40006730, 0x4000000 },
    { 0x40006730, 0x5000000 },
    { 0x40006730, 0x6000000 },
    { 0x40006730, 0x7000000 },
    { 0x40006730, 0x8000000 },
    { 0x40006268, 0 },
    { 0x400062b0, 0 }
};
s32 lbl_1_data_5F538[106] = {
    0x40014ac4, 0x40014b0c, 0x40014b54, 0x40014b9c, 0x40014be4, 0x40014c2c, 0x40014c74, 0x40014cbc, 0x40014d04,
    0x40014d4c, 0x40014d94, 0x40014ddc, 0x40014e24, 0x40014e6c, 0x40014eb4, 0x40014efc, 0x40014f44, 0x40014f8c,
    0x40014fd4, 0x4001501c, 0x40015064, 0x400150ac, 0x400150f4, 0x4001513c, 0x40015184, 0x400151cc, 0x40015214,
    0x4001525c, 0x400152a4, 0x400152ec, 0x40015334, 0x4001537c, 0x400153c4, 0x4001540c, 0x4001621c, 0x40016264,
    0x400162ac, 0x400162f4, 0x4001633c, 0x40015454, 0x4001549c, 0x400154e4, 0x4001552c, 0x40015574, 0x400155bc,
    0x40015604, 0x4001564c, 0x40015694, 0x400156dc, 0x40015724, 0x4001576c, 0x400157b4, 0x400157fc, 0x40015844,
    0x4001588c, 0x400158d4, 0x4001591c, 0x40015964, 0x400159ac, 0x400159f4, 0x40015a3c, 0x40015a84, 0x40015acc,
    0x40015b14, 0x40015b5c, 0x40015ba4, 0x40015bec, 0x40015c34, 0x40015c7c, 0x40015cc4, 0x40015d0c, 0x40015d54,
    0x40015d9c, 0x40015de4, 0x40015e2c, 0x40015f94, 0x40015fdc, 0x40015e74, 0x40015ebc, 0x40015f04, 0x40015f4c,
    0x40016024, 0x4001606c, 0x400160b4, 0x400160fc, 0x40016144, 0x4001618c, 0x400161d4, 0x40014a34, 0x40014a7c,
    0x2030405, 0x6070809, 0xa0b0000, 0xd0e0f10, 0x11121314, 0x15000000, 0x191a1b1c, 0x1d1e1f00, 0x3d4b4c4d, 0,
    0x70000000, 0xd0e0f16, 0x17000000, 0x1c1d1e1f, 0, 0
};
