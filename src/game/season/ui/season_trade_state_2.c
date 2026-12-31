/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
#pragma cplusplus on
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset


extern void *Node_AddChild(void *);
extern void Pane_SetRoot(void *, s32);
extern void Pane_AddPos(void *, void *);
extern void *WindowHolder_Access(void *);
extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Access(void *);
extern void *NodeHolder_Get(void *);
extern void Vec_Scale(void *, void *, f32);
extern void *SeasonLayout_CreateNumberAtMarker(void *, s32, void *, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void *lbl_1_data_1627BC[];
extern void *lbl_1_data_1627CC[];
extern const f32 lbl_1_rodata_44730[];
extern void Memory_Delete(void *);
extern void NumberTextHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);

void Memory_Delete(void *);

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
class VObj6C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset
extern void Memory_Delete(void *);
extern void *Memory_New(int);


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
extern "C" void Window_FlushBatch(void *);

#pragma use_lmw_stmw on


#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset


#pragma cplusplus reset


extern void NumberTextHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void *lbl_1_data_1627D0[];
extern void Pane_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
#pragma dont_inline on
u8 *SeasonShopRow_Create(u8 *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1627D0);
    NodeHolder_Init(arg0 + 0xDC, 0);
    WindowHolder_Init(arg0 + 0xE0, 0);
    NumberTextHolder_Init(arg0 + 0xE4, 0);
    return arg0;
}
#pragma dont_inline reset

u8 *SeasonShopRow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberTextHolder_Destroy(arg0 + 0xE4, -1);
        WindowHolder_Destroy(arg0 + 0xE0, -1);
        Memory_DestroyHolder(arg0 + 0xDC, -1);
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
        Screen_AttachNode(p, (s32)arg0);
        ((VCls40 *)p)->vf3C();
    }
    return p;
}

extern "C" void SeasonShopRow_Build(u8 *arg0) {
    u8 vec[16] __attribute__((aligned(16)));
    u8 buf[16] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    NodeHolder_Set(arg0 + 0xDC, Node_AddChild(arg0));
    SeasonLayout_GetPicturePosition(buf, 0x9D8, lbl_1_data_1627BC[0]);
    Vec_Scale(vec, buf, (*(f32 *)lbl_1_rodata_44730));
    Pane_AddPos(NodeHolder_Access(arg0 + 0xDC), vec);
    NumberTextHolder_Set(arg0 + 0xE4, SeasonLayout_CreateNumberAtMarker(NodeHolder_Get(arg0 + 0xDC), 0x9D8, lbl_1_data_1627CC[0], 0));
    WindowHolder_Set(arg0 + 0xE0, Window_New(NodeHolder_Get(arg0 + 0xDC)));
    Window_SetImmediateDraw(WindowHolder_Access(arg0 + 0xE0), 0);
}

void *lbl_1_data_1627A8 = (void *)0x400030F0;
static void *s_6C5CAC_titles[2] = { (void *)0x400066D0, (void *)0x40006688 };
static void *s_6C5CAC_titlePos = (void *)0x400001C0;
static void *s_6C5CAC_pos0 = (void *)0x40000190;
static void *s_6C5CAC_pos1 = (void *)0x40000198;
static void *s_6C5CAC_message = (void *)0x4000661C;
static void *s_6C5CAC_messagePos = (void *)0x400001B8;
extern const Entry3B550 gSeasonShopItemPictures[];
#pragma cplusplus on
extern "C" void *NumberTextHolder_Access(void *arg0);
extern "C" void NumberText_SetValue(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void Window_ClearDrawLists(void *arg0);
extern "C" void Window_AddPicture(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
extern "C" void Window_AddText(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
extern "C" void Window_FlushBatch(void *arg0);
#pragma use_lmw_stmw on
extern "C" void SeasonShopRow_ShowItem(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    NumberText_SetValue(NumberTextHolder_Access(arg0 + 0xE4), arg2, 1, 0);
    Window_ClearDrawLists(WindowHolder_Access(arg0 + 0xE0));
    Window_AddPicture(WindowHolder_Access(arg0 + 0xE0), 0x9D8, (void *)gSeasonShopItemPictures[arg1].unk_0x0, 0x9D8, s_6C5CAC_pos0);
    Window_AddPicture(WindowHolder_Access(arg0 + 0xE0), 0x9D8, (void *)gSeasonShopItemPictures[arg1].unk_0x4, 0x9D8, s_6C5CAC_pos1);
    if (arg3 < 2) {
        Window_AddText(WindowHolder_Access(arg0 + 0xE0), 0x9D8, lbl_1_data_1627A8, 0x9D8, s_6C5CAC_pos0);
        Window_AddPicture(WindowHolder_Access(arg0 + 0xE0), 0x9D8, s_6C5CAC_titles[arg3], 0x9D8, s_6C5CAC_titlePos);
        ((VObj6C *)NumberTextHolder_Access(arg0 + 0xE4))->vf10(0);
    } else {
        Window_AddPicture(WindowHolder_Access(arg0 + 0xE0), 0x9D8, s_6C5CAC_message, 0x9D8, s_6C5CAC_messagePos);
        ((VObj6C *)NumberTextHolder_Access(arg0 + 0xE4))->vf10(1);
    }
    Window_FlushBatch(WindowHolder_Access(arg0 + 0xE0));
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

int SeasonShopItem_GetFile(void) { return 0x9D8; }

extern const Entry3B550 gSeasonShopItemPictures[];
s32 SeasonShopItem_GetPicture(s32 arg0) {
    return gSeasonShopItemPictures[arg0].unk_0x0;
}

extern void SeasonShopRow_ShowItem(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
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
