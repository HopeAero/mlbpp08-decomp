/* Functions from 0x001B6D20 to 0x001B952C of ovl_main. */
#include "common.h"
extern void Memory_Delete(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;
extern int Text_GetLength(u8 *, u16 *);
extern void *lbl_1_data_44FB0[];
extern s32 gTextCount;
extern void Picture_SetLinearFilter(void *, s32);
extern const u32 lbl_1_rodata_14CC8[8];
extern u32 FileData_LoadPalette(int, u32);
extern void Pane_SetRoot();

extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void Picture_Destroy(void *, int);
extern void Pane_Create(void *);


void Screen_AttachNode(void *, s32);
extern void Memory_DeleteArray(void *);
extern void *TextBase_Destroy(void *, s32);


void Screen_AttachNode(void *, s32);


extern void Picture_Create(void *);


#pragma dont_inline on


#pragma cplusplus on


extern "C" void *Memory_NewInHeap(s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset

#pragma dont_inline reset
extern void Pane_SetRoot();


extern void Memory_Delete(void*);


#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Text_Draw(u8 *arg0);
extern s32 fn_1_1B7680(void);
extern s32 fn_1_1B7688(void);
extern s32 fn_1_1B7690(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
s32 gTextCount;


extern void *TextBase_Create(u8 *);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void Picture_Draw(void *);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" const u16 lbl_1_rodata_14CEC;
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

extern const s32 lbl_1_rodata_14CF8;
extern const s32 lbl_1_rodata_14CFC;
#pragma cplusplus on
extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

extern "C" void Text_LoadCommonColors(u8 *);


extern "C" void Memory_DeleteArray(void *);


extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);
#pragma fp_contract off
#pragma fp_contract reset


const u32 lbl_1_rodata_14CC8[8] = {
    0x40050100, 0x40050140, 0x40050180, 0x400501c0, 0x40050200, 0x40050240, 0x40050280, 0x400502c0
};
const s32 lbl_1_rodata_14CE8[1] = { 48 };
const u16 lbl_1_rodata_14CEC = 4096;
const u16 lbl_1_rodata_14CEE = 3840;
const u16 lbl_1_rodata_14CF0 = 8189;
const u16 lbl_1_rodata_14CF2 = 8190;
const u16 lbl_1_rodata_14CF4 = 8191;
const s32 lbl_1_rodata_14CF8 = 0;
const s32 lbl_1_rodata_14CFC = 0;
/* Sets up what every kind of text has. */
extern "C" void *TextBase_Create(u8 *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_44FB0);
    *(s32 *)(arg0 + 0x130) = 0;
    *(s32 *)(arg0 + 0x134) = 0;
    *(s32 *)(arg0 + 0x138) = 0;
    *(s32 *)(arg0 + 0x13C) = 0;
    *(f32 *)(arg0 + 0x140) = -2.0f;
    *(f32 *)(arg0 + 0x144) = -2.0f;
    *(u16 *)(arg0 + 0x148) = 0x30;
    *(s32 *)(arg0 + 0x14C) = 0;
    *(s32 *)(arg0 + 0x150) = 0;
    *(u8 *)(arg0 + 0x154) = 0;
    gTextCount++;
    *(s32 *)(arg0 + 0x158) = 0;
    *(s32 *)(arg0 + 0x15C) = 0;
    *(s32 *)(arg0 + 0x160) = 0;
    *(s32 *)(arg0 + 0x164) = 0;
    *(s32 *)(arg0 + 0x168) = 0;
    *(s32 *)(arg0 + 0x16C) = 0;
    *(s32 *)(arg0 + 0x170) = 0;
    *(s32 *)(arg0 + 0x174) = 0;
    Picture_SetLinearFilter(arg0, 1);
    return arg0;
}

/* Frees what every kind of text has. */
extern "C" void *TextBase_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_44FB0);
        if (*(void **)((u8 *)arg0 + 0x130) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x130));
            *(void **)((u8 *)arg0 + 0x130) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x134) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x134));
            *(void **)((u8 *)arg0 + 0x134) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x138) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x138));
            *(void **)((u8 *)arg0 + 0x138) = 0;
        }
        gTextCount--;
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
s32 fn_1_1B7680(void) { return 0; }

s32 fn_1_1B7688(void) { return -1; }

s32 fn_1_1B7690(void) { return -1; }

/* Sets the space between letters. */
void Text_SetLetterSpacing(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14C) = arg1;
}

/* Sets the space between lines. */
void Text_SetLineSpacing(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
}

#pragma auto_inline off
/* Gives the space between letters. */
s32 Text_GetLetterSpacing(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14C);
}
#pragma auto_inline reset

#pragma optimize_for_size on
/* Draws the text unless it is turned off. */
void Text_Draw(u8 *arg0) {
    if (arg0[0x154] == 0) {
        Picture_Draw(arg0);
    }
}
#pragma optimize_for_size reset

#pragma optimize_for_size on
/* Counts the letters of a text up to its end mark. */
int Text_GetLength(u8 *arg0, u16 *arg1) {
    int n = *(int *)(arg0 + 0x13C);
    int i = 0;
    int cnt;
    for (cnt = n; cnt > 0; cnt--) {
        if ((*arg1 & 0x1FFF) == 0x1FFF) {
            break;
        }
        arg1++;
        i++;
    }
    if (i > n) {
        return -1;
    }
    return i;
}
#pragma optimize_for_size reset
/* Loads the eight common colour sets of the letters. */
void Text_LoadCommonColors(u8 *arg0) {
    const u32 *src = lbl_1_rodata_14CC8;
    u32 *dst = (u32 *)arg0;
    u32 i;
    for (i = 0; i < 8; i++) {
        u32 v = *src;
        dst[0x158 / 4] = v;
        dst[0x158 / 4] = FileData_LoadPalette(0x1F, v);
        src++;
        dst++;
    }
}

extern void *memset(void *, int, unsigned long);
/* Forgets which colours the text was using. */
void Text_ClearColors(u8 *arg0) {
    memset(*(void **)(arg0 + 0x138), 0, 0x20);
    *(u32 *)(arg0 + 0x128) = 0;
}

/* Notes a colour the text needs and gives its place in the list. */
u32 Text_UseColor(u8 *arg0, s32 arg1) {
    u32 n = *(u32 *)(arg0 + 0x128);
    u8 *slot = arg0 + arg1 * 4;
    u32 i;
    for (i = 0; i < n; i++) {
        u32 id = *(u32 *)(*(u8 **)(arg0 + 0x12C) + i * 4);
        if (id == *(u32 *)(slot + 0x158)) {
            return i;
        }
    }
    if (n >= 8) {
        return 0;
    }
    *(u32 *)(*(u8 **)(arg0 + 0x12C) + n * 4) = *(u32 *)(slot + 0x158);
    *(u32 *)(arg0 + 0x128) = *(u32 *)(arg0 + 0x128) + 1;
    return n;
}

/* Makes an empty group to move several drawings together and hangs it on another. */
void *Node_AddChild(void *arg0) {
    void *p = Memory_NewInHeap(0xE0, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Pane_Create)(p);
    }
    Screen_AttachNode(p, (s32)arg0);
    Pane_SetRoot(p, 0);
    return p;
}


#pragma dont_inline off
#pragma dont_inline reset


#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma peephole reset


#pragma peephole reset


#pragma dont_inline reset

#pragma cplusplus on


struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off
#pragma dont_inline reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" s32 Text_GetLetterSpacing(void *arg0);
#pragma cplusplus reset

#pragma dont_inline off
#pragma dont_inline reset


#pragma optimize_for_size reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

extern void *Memory_NewInHeap(s32, s32);
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
extern "C" void Memory_Delete(void *);
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


extern void *Memory_NewInHeap(s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

void *lbl_1_data_44FB0[18] = {
    0, 0, (void *)TextBase_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)fn_1_1B7688,
    (void *)fn_1_1B7690, (void *)fn_1_1B7680
};

