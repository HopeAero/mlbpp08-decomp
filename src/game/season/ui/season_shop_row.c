/* SeasonShopRow and SeasonShopItem. Code from 0x6C5A78 to 0x6C5E1C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/scroll_window.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
#pragma cplusplus on
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void *WindowHolder_Access(void *);
extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern void Vec_Scale(void *, void *, f32);
extern void *SeasonLayout_CreateNumberAtMarker(void *, s32, void *, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void *lbl_1_data_1627BC;
extern void *lbl_1_data_1627CC[];
extern const f32 lbl_1_rodata_44730[];
extern void *NumberTextHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);

#pragma cplusplus on
class VCls40 {
public:
    virtual void vf08();
    virtual void vf0C();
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
    virtual void vf40(void *);
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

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

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on

extern "C" void Window_AddText(void *, s32, void *, s32, void *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

typedef struct SeasonShopRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
} SeasonShopRow;
extern void *lbl_1_data_1627D0[];
extern void NodeHolder_Init(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
#pragma dont_inline on
u8 *SeasonShopRow_Create(u8 *arg0) {
    Pane_Create(arg0);
    ((SeasonShopRow *)arg0)->vtable = ((u8 *)lbl_1_data_1627D0);
    NodeHolder_Init(((SeasonShopRow *)arg0)->objDC, 0);
    WindowHolder_Init(((SeasonShopRow *)arg0)->objE0, 0);
    NumberTextHolder_Init(((SeasonShopRow *)arg0)->objE4, 0);
    return arg0;
}
#pragma dont_inline reset

u8 *SeasonShopRow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberTextHolder_Destroy(((SeasonShopRow *)arg0)->objE4, -1);
        WindowHolder_Destroy(((SeasonShopRow *)arg0)->objE0, -1);
        Memory_DestroyHolder(((SeasonShopRow *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonShopRow_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonShopRow_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, (void *)arg0);
        ((VCls40 *)p)->vf3C();
    }
    return p;
}

#pragma pool_data off
extern "C" void SeasonShopRow_Build(u8 *arg0) {
    u8 vec[16] __attribute__((aligned(16)));
    u8 buf[16] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    NodeHolder_Set(((SeasonShopRow *)arg0)->objDC, Node_AddChild(arg0));
    SeasonLayout_GetPicturePosition(buf, FILE_season_shop, ((void * *)&lbl_1_data_1627BC)[0]);
    Vec_Scale(vec, buf, (*(f32 *)lbl_1_rodata_44730));
    Pane_AddPos(NodeHolder_Access(((SeasonShopRow *)arg0)->objDC), vec);
    NumberTextHolder_Set(((SeasonShopRow *)arg0)->objE4, SeasonLayout_CreateNumberAtMarker(NodeHolder_Get(((SeasonShopRow *)arg0)->objDC), FILE_season_shop,
        lbl_1_data_1627CC[0], 0));
    WindowHolder_Set(((SeasonShopRow *)arg0)->objE0, Window_New(NodeHolder_Get(((SeasonShopRow *)arg0)->objDC)));
    Window_SetImmediateDraw(WindowHolder_Access(((SeasonShopRow *)arg0)->objE0), 0);
}
#pragma pool_data reset

void *lbl_1_data_1627A8 = (void *)0x400030F0;
static void *s_6C5CAC_titles[2] = { (void *)0x400066D0, (void *)0x40006688 };
static void *s_6C5CAC_titlePos = (void *)0x400001C0;
void *lbl_1_data_1627BC = (void *)0x40000190;
static void *s_6C5CAC_pos1 = (void *)0x40000198;
static void *s_6C5CAC_message = (void *)0x4000661C;
static void *s_6C5CAC_messagePos = (void *)0x400001B8;
extern const Entry3B550 gSeasonShopItemPictures[];
#pragma cplusplus on
extern "C" void *NumberTextHolder_Access(void *arg0);
extern "C" void NumberText_SetValue(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void Window_AddPicture(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
extern "C" void Window_AddText(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
#pragma use_lmw_stmw on
extern "C" void SeasonShopRow_ShowItem(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    NumberText_SetValue(NumberTextHolder_Access(((SeasonShopRow *)arg0)->objE4), arg2, 1, 0);
    Window_ClearDrawLists(WindowHolder_Access(((SeasonShopRow *)arg0)->objE0));
    Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE0)), FILE_season_shop, (void *)gSeasonShopItemPictures[arg1].unk_0x0,
        FILE_season_shop, lbl_1_data_1627BC);
    Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE0)), FILE_season_shop, (void *)gSeasonShopItemPictures[arg1].unk_0x4,
        FILE_season_shop, s_6C5CAC_pos1);
    if (arg3 < 2) {
        Window_AddText(WindowHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE0)), FILE_season_shop, lbl_1_data_1627A8, FILE_season_shop, lbl_1_data_1627BC);
        Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE0)), FILE_season_shop, s_6C5CAC_titles[arg3], FILE_season_shop, s_6C5CAC_titlePos);
        ((VObj6C *)NumberTextHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE4)))->vf10(0);
    } else {
        Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE0)), FILE_season_shop, s_6C5CAC_message, FILE_season_shop, s_6C5CAC_messagePos);
        ((VObj6C *)NumberTextHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE4)))->vf10(1);
    }
    Window_FlushBatch(WindowHolder_Access(arg0 + OFFSET_OF(SeasonShopRow, objE0)));
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

int SeasonShopItem_GetFile(void) { return FILE_season_shop; }

extern const Entry3B550 gSeasonShopItemPictures[];
s32 SeasonShopItem_GetPicture(s32 arg0) {
    return gSeasonShopItemPictures[arg0].unk_0x0;
}

extern void SeasonShopRow_ShowItem(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const Entry3B550 gSeasonShopItemPictures[46] = {
    { 0x40003d8c, 0x40004c70 },
    { 0x40003dd4, 0x40004cb8 },
    { 0x40003e1c, 0x40004d00 },
    { 0x4000312c, 0x40003f40 },
    { 0x40003174, 0x40003f88 },
    { 0x400031bc, 0x40003fd0 },
    { 0x40003564, 0x40004018 },
    { 0x400035ac, 0x40004060 },
    { 0x400035f4, 0x400040a8 },
    { 0x400038c4, 0x400040f0 },
    { 0x4000390c, 0x40004138 },
    { 0x40003954, 0x40004180 },
    { 0x40003204, 0x400041c8 },
    { 0x4000324c, 0x40004210 },
    { 0x40003294, 0x40004258 },
    { 0x4000363c, 0x40004378 },
    { 0x40003684, 0x400043c0 },
    { 0x400036cc, 0x40004408 },
    { 0x4000348c, 0x40004450 },
    { 0x400034d4, 0x40004498 },
    { 0x4000351c, 0x400044e0 },
    { 0x400032dc, 0x40004600 },
    { 0x40003324, 0x40004648 },
    { 0x4000336c, 0x40004690 },
    { 0x40003714, 0x400046d8 },
    { 0x4000375c, 0x40004720 },
    { 0x400037a4, 0x40004768 },
    { 0x400033b4, 0x400042a0 },
    { 0x400033fc, 0x400042e8 },
    { 0x40003444, 0x40004330 },
    { 0x40003a74, 0x40004528 },
    { 0x40003abc, 0x40004570 },
    { 0x40003b04, 0x400045b8 },
    { 0x400037ec, 0x400047b0 },
    { 0x40003834, 0x400047f8 },
    { 0x4000387c, 0x40004840 },
    { 0x4000399c, 0x40004888 },
    { 0x400039e4, 0x400048d0 },
    { 0x40003a2c, 0x40004918 },
    { 0x40003b4c, 0x40004960 },
    { 0x40003b94, 0x400049a8 },
    { 0x40003bdc, 0x400049f0 },
    { 0x40003cfc, 0x40004ac8 },
    { 0x40003c6c, 0x40004a38 },
    { 0x40003cb4, 0x40004b10 },
    { 0x40003d44, 0x40004b58 }
};
const f32 lbl_1_rodata_44730[2] = { -1.0f, 0.0f };
void * lbl_1_data_1627CC[1] = { (void *)0x400001c8 };
void *lbl_1_data_1627D0[34] = {
    0, 0, (void *)SeasonShopRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonShopRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
