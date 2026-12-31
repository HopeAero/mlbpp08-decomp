/* Functions from 0x00699E74 to 0x0069FDB8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#ifdef __cplusplus
#else
#endif
extern void Pane_Destroy(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern s32 lbl_1_data_15F990[2];
#pragma cplusplus on
struct F7D0V { virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(s32); };
#pragma cplusplus reset
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *Picture_AddEmpty(void *);
extern void *FileData_LoadPalette(s32, s32);
extern __declspec(section ".rodata") s32 lbl_1_rodata_421E8[];
void Pane_SetPos(void *, void *);


void *Pane_Create(void *);
void Memory_Delete(void *);
typedef struct { u32 x, y, z; } Vec69F8A8;
/* An options screen row (OptionRow_New): its tab, value set and index in lbl_1_rodata_42240, and its name picture. */
typedef struct OptionRow {
    u8 pad0[0xDC];
    s32 tab;   /* 0xDC */
    s32 set;   /* 0xE0: value set (b) */
    s32 index; /* 0xE4: row index (a) */
    s32 value; /* 0xE8 */
    s32 saved; /* 0xEC: value sets 0xD/0xE go back to it */
    u8 disabled; /* 0xF0 */
    u8 pad1[0xF8 - 0xF1];
    void *name;      /* 0xF8: name picture */
    void *valueNode; /* 0xFC: value picture */
    void *box;       /* 0x100 */
    s32 colorDesc;   /* 0x104: handed to Picture_LoadPalettes */
    void *colorRef;  /* 0x108: points at color */
    void *color;     /* 0x10C: FileData_LoadPalette */
} OptionRow;

/* A value of a row's value set (lbl_1_data_15F990): its color (an index into the colors at +0x408) and picture. */
typedef struct OptionValue {
    s32 color;
    s32 picture;
} OptionValue;
/* lbl_1_data_15F990 as the options rows read it. */
typedef struct OptionValues {
    u8 pad0[0x2F8];
    OptionValue pad2[4];     /* 0x2F8: Controller Setup row 2 with controller 2 */
    OptionValue padOther[4]; /* 0x318: the same with other controllers */
    OptionValue *sets[52];   /* 0x338: values per value set */
    s32 colors[1];           /* 0x408 */
} OptionValues;


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
struct V69A464Obj { virtual void vf8(s32); };
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset


#pragma cplusplus reset


#pragma dont_inline on


extern __declspec(section ".rodata") s32 gBalanceTierThresholds[];


#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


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
extern s32 lbl_1_rodata_421E8[4];
extern s32 gBalanceTierThresholds[4];


#pragma fp_contract off


#pragma dont_inline off


#pragma optimize_for_size reset
#pragma optimization_level reset


void Memory_Delete(void *);

#pragma use_lmw_stmw on


extern void *OptionsRow_Destroy(void *arg0, s32 arg1);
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


#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma ppc_iro_level 0
#pragma ppc_iro_level reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling off
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling off

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma scheduling on
#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on
#pragma dont_inline reset
#pragma scheduling off
#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset

void *OptionsRow_Init(void *);
void OptionsRow_Build(void *);


#pragma dont_inline on

#pragma cplusplus on

struct V69FBB8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(u8); };
extern "C" void OptionsRow_RefreshArtwork(void *);
extern s32 lbl_1_data_15FD30[26];
s32 Input_GetControllerType(s32);
extern void *lbl_1_data_15FDB4[];
extern u8 lbl_1_bss_22B30[16];
extern const u32 lbl_1_rodata_42240[];
void *Pane_Create(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void OptionRow_SetValue(void *, void *);
/* Initializes an options row and clears its display fields. */
void *OptionsRow_Init(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15FDB4);
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 2;
    *(u8 *)((u8 *)arg0 + 0xF0) = 0;
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    *(s32 *)((u8 *)arg0 + 0xFC) = 0;
    *(s32 *)((u8 *)arg0 + 0x100) = 0;
    *(s32 *)((u8 *)arg0 + 0x10C) = 0;
    return arg0;
}

/* Destroys the display objects and storage owned by an options row. */
extern "C" void *OptionsRow_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    V69A464Obj *o;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15FDB4);
        o = *(V69A464Obj **)(p + 0xF4);
        if (o != NULL) {
            if (o != NULL) {
                o->vf8(1);
            }
            *(s32 *)(p + 0xF4) = 0;
        }
        o = *(V69A464Obj **)(p + 0xF8);
        if (o != NULL) {
            if (o != NULL) {
                o->vf8(1);
            }
            *(s32 *)(p + 0xF8) = 0;
        }
        o = *(V69A464Obj **)(p + 0xFC);
        if (o != NULL) {
            if (o != NULL) {
                o->vf8(1);
            }
            *(s32 *)(p + 0xFC) = 0;
        }
        o = *(V69A464Obj **)(p + 0x100);
        if (o != NULL) {
            if (o != NULL) {
                o->vf8(1);
            }
            *(s32 *)(p + 0x100) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma pool_data on
/* Builds the labels and value graphics for an options row. */
extern "C" void OptionsRow_Build(void *p) {
    OptionValues *t = (OptionValues *)lbl_1_data_15F990;
    u8 *arg0 = (u8 *)p;
    *(void **)(arg0 + 0x10C) = FileData_LoadPalette(0x139, t->colors[0]);
    *(void **)(arg0 + 0x108) = arg0 + 0x10C;
    *(s32 *)(arg0 + 0x104) = 1;
    *(void **)(arg0 + 0xF4) = Picture_AddFromFile(arg0, 0x139, ((s32 *)t)[0], 0);
    Pane_SetRoot(*(void **)(arg0 + 0xF4), 0);
    *(void **)(arg0 + 0xF8) = Picture_AddEmpty(arg0);
    Pane_SetRoot(*(void **)(arg0 + 0xF8), 0);
    *(void **)(arg0 + 0xFC) = Picture_AddEmpty(arg0);
    Pane_SetRoot(*(void **)(arg0 + 0xFC), 0);
    *(void **)(arg0 + 0x100) = Picture_AddFromFile(arg0, 0x139, ((s32 *)t)[1], 0);
    Pane_SetRoot(*(void **)(arg0 + 0x100), 0);
    (*(F7D0V **)(arg0 + 0x100))->v2(0);
}
#pragma pool_data reset
/* Tells a row of OPTIONS which option it shows and its value. */
extern "C" void OptionRow_SetOption(void *arg0, int arg1, void *arg2, int arg3) {
    OptionRow *row = (OptionRow *)arg0;
    Vec69F8A8 v;
    row->tab = arg3;
    v = ((Vec69F8A8 *)((const u8 *)lbl_1_rodata_42240))[arg1 + arg3 * 0x12];
    row->set = v.y;
    row->index = v.x;
    Picture_Load(row->name, 0x139, v.z);
    Pane_SetPos(row->name, lbl_1_bss_22B30);
    OptionRow_SetValue(arg0, arg2);
}

/* Goes on to the next value of a row of the options. */
extern "C" s32 OptionsRow_NextValue(void *arg0) {
    OptionRow *row = (OptionRow *)arg0;
    s32 old = row->value;
    if (row->disabled == 0) {
        if (row->set == 0xD) {
            if (old == 0) {
                row->value = row->saved;
            } else if (1 <= old && old <= 5) {
                row->value = old + 5;
            } else if (6 <= old && old <= 11) {
                row->value = 0;
            }
        } else if (row->set == 0xE) {
            if (old == 0) {
                row->value = 6;
            } else if (6 <= old && old <= 11) {
                row->value = 0;
            }
        } else if (row->tab == 1 && row->index == 2) {
            s32 pad = Input_GetControllerType(0);
            if (pad == 2) {
                row->value = (row->value + 1) & 3;
            } else if (pad == 1) {
                row->value = (row->value + 1) % lbl_1_data_15FD30[row->set];
            } else {
                row->value = (row->value + 1) & 3;
            }
        } else {
            row->value = (old + 1) % lbl_1_data_15FD30[row->set];
        }
        OptionsRow_RefreshArtwork(arg0);
    }
    return old != row->value;
}

/* Steps the options row backward through its available values. */
extern "C" int OptionsRow_PreviousValue(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 old = *(s32 *)(p + 0xE8);
    if (*(u8 *)(p + 0xF0) == 0 && *(u32 *)(p + 0xE0) - 13 <= 1) {
        if (1 <= old && old <= 5) {
            *(s32 *)(p + 0xE8) = old + 1;
            if (*(s32 *)(p + 0xE8) >= 6) {
                *(s32 *)(p + 0xE8) = 1;
            }
            *(s32 *)(p + 0xEC) = *(s32 *)(p + 0xE8);
        } else if (6 <= old && old <= 10) {
            *(s32 *)(p + 0xE8) = *(s32 *)(p + 0xE8) + 1;
            if (*(s32 *)(p + 0xE8) >= 11) {
                *(s32 *)(p + 0xE8) = 6;
            }
            *(s32 *)(p + 0xEC) = *(s32 *)(p + 0xE8) - 5;
        }
        OptionsRow_RefreshArtwork(arg0);
    }
    return old != *(s32 *)(p + 0xE8);
}

/* Changes the value shown in a row of OPTIONS. */
void OptionRow_SetValue(void *arg0, void *arg1) {
    *(void **)((u8 *)arg0 + 0xE8) = arg1;
    OptionsRow_RefreshArtwork(arg0);
}

/* Stores the lock flag and toggles its indicator on the row. */
extern "C" void OptionsRow_SetLockIndicator(void *arg0, s32 arg1) {
    *(u8 *)((u8 *)arg0 + 0xF0) = arg1;
    (*(V69FBB8 **)((u8 *)arg0 + 0x100))->vf10(arg1);
}

/* Tells how many choices a row of the season options has. */
extern "C" void *OptionsMenu_CountChoices(void *arg0) {
    return ((void **)lbl_1_data_15FD30)[*(s32 *)((u8 *)arg0 + 0xE0)];
}

void Picture_LoadPalettes(void *, s32, void *);
s32 Input_GetControllerType(s32);
extern u8 lbl_1_bss_22B40[16];

/* The option rows: file pictures of the row, then the values of each kind of row (color and picture). */
s32 lbl_1_data_15F990[2] = { 0x400045C8, 0x40004634 };
OptionValue lbl_1_data_15F998[5] = { { 4, 0x40002E84 }, { 1, 0x40002E3C }, { 6, 0x40002DF4 }, { 2, 0x40002ECC }, { 5, 0x40002DAC } };
OptionValue lbl_1_data_15F9C0[2] = { { 0, 0x40002F14 }, { 1, 0x40002F5C } };
OptionValue lbl_1_data_15F9D0[2] = { { 1, 0x40002B24 }, { 0, 0x40002ADC } };
OptionValue lbl_1_data_15F9E0[2] = { { 0, 0x40002ADC }, { 1, 0x40002B24 } };
OptionValue lbl_1_data_15F9F0[2] = { { 0, 0x40002B24 }, { 1, 0x40002ADC } };
OptionValue lbl_1_data_15FA00[7] = {
    { 0, 0x40002E3C }, { 2, 0x400024AC }, { 1, 0x40002C44 }, { 1, 0x40002C8C },
    { 1, 0x40002CD4 }, { 1, 0x40002D1C }, { 1, 0x40002D64 }
};
OptionValue lbl_1_data_15FA38[7] = {
    { 1, 0x40002E3C }, { 2, 0x400024AC }, { 0, 0x40002C44 }, { 0, 0x40002C8C },
    { 0, 0x40002CD4 }, { 0, 0x40002D1C }, { 0, 0x40002D64 }
};
OptionValue lbl_1_data_15FA70[3] = { { 1, 0x40002464 }, { 2, 0x400023D4 }, { 0, 0x4000241C } };
OptionValue lbl_1_data_15FA88[2] = { { 1, 0x40002464 }, { 0, 0x4000241C } };
OptionValue lbl_1_data_15FA98[2] = { { 0, 0x40002464 }, { 1, 0x4000241C } };
OptionValue lbl_1_data_15FAA8[2] = { { 1, 0x40002A04 }, { 1, 0x400029BC } };
OptionValue lbl_1_data_15FAB8[4] = { { 1, 0x40002974 }, { 0, 0x400028E4 }, { 6, 0x4000292C }, { 2, 0x400030C4 } };
OptionValue lbl_1_data_15FAD8[2] = { { 1, 0x4000289C }, { 0, 0x40002854 } };
OptionValue lbl_1_data_15FAE8[11] = {
    { 1, 0x40002A94 }, { 0, 0x400025CC }, { 0, 0x400026A4 }, { 0, 0x40002614 },
    { 0, 0x40002584 }, { 0, 0x4000265C }, { 2, 0x4000277C }, { 2, 0x400026EC },
    { 2, 0x400027C4 }, { 2, 0x40002734 }, { 2, 0x4000280C }
};
OptionValue lbl_1_data_15FB40[11] = {
    { 1, 0x40002A94 }, { 0, 0x400025CC }, { 0, 0x400026A4 }, { 0, 0x40002614 },
    { 0, 0x40002584 }, { 0, 0x4000265C }, { 2, 0x4000277C }, { 2, 0x400026EC },
    { 2, 0x400027C4 }, { 2, 0x40002734 }, { 2, 0x4000280C }
};
OptionValue lbl_1_data_15FB98[2] = { { 1, 0x40002A94 }, { 2, 0x40002A4C } };
OptionValue lbl_1_data_15FBA8[2] = { { 1, 0x400024F4 }, { 0, 0x4000253C } };
OptionValue lbl_1_data_15FBB8[3] = { { 0, 0x400022FC }, { 2, 0x400022B4 }, { 1, 0x4000226C } };
OptionValue lbl_1_data_15FBD0[2] = { { 0, 0x400022B4 }, { 1, 0x4000226C } };
OptionValue lbl_1_data_15FBE0[4] = { { 0, 0x40002F14 }, { 4, 0x40002B6C }, { 1, 0x40002BB4 }, { 2, 0x40002BFC } };
OptionValue lbl_1_data_15FC00[2] = { { 1, 0x4000238C }, { 2, 0x40002344 } };
OptionValue lbl_1_data_15FC10[2] = { { 1, 0x40002FEC }, { 0, 0x40002FA4 } };
OptionValue lbl_1_data_15FC20[3] = { { 0, 0x40003154 }, { 1, 0x40002E3C }, { 2, 0x4000310C } };
OptionValue lbl_1_data_15FC38[4] = { { 3, 0x40002344 }, { 4, 0x40003034 }, { 0, 0x4000307C }, { 1, 0x40003274 } };
OptionValue lbl_1_data_15FC58[3] = { { 2, 0x400031E4 }, { 1, 0x4000322C }, { 0, 0x4000241C } };
OptionValue lbl_1_data_15FC70[3] = { { 0, 0x400031E4 }, { 2, 0x4000322C }, { 1, 0x4000241C } };
/* The values of the row of the controller, for each kind of controller. */
static OptionValue sPad69FBEC[4] = { { 1, 0x4000340C }, { 1, 0x400033C4 }, { 1, 0x4000352C }, { 1, 0x400034E4 } };
static OptionValue sOther69FBEC[4] = { { 1, 0x4000349C }, { 1, 0x40003454 }, { 1, 0x400035BC }, { 1, 0x40003574 } };
static OptionValue *sSets69FBEC[26] = {
    lbl_1_data_15F998, lbl_1_data_15F9C0, lbl_1_data_15F9D0, lbl_1_data_15F9E0, lbl_1_data_15F9F0,
    lbl_1_data_15FA00, lbl_1_data_15FA38, lbl_1_data_15FA70, lbl_1_data_15FA88, lbl_1_data_15FA98,
    lbl_1_data_15FAA8, lbl_1_data_15FAB8, lbl_1_data_15FAD8, lbl_1_data_15FAE8, lbl_1_data_15FB40,
    lbl_1_data_15FB98, lbl_1_data_15FBA8, lbl_1_data_15FBB8, lbl_1_data_15FBD0, lbl_1_data_15FBE0,
    lbl_1_data_15FC00, lbl_1_data_15FC10, lbl_1_data_15FC20, lbl_1_data_15FC38, lbl_1_data_15FC58,
    lbl_1_data_15FC70
};
/* How many values each kind of row has. */
s32 lbl_1_data_15FD30[26] = { 5, 2, 2, 2, 2, 7, 7, 3, 2, 2, 2, 4, 2, 11, 11, 2, 2, 3, 2, 4, 2, 2, 3, 4, 3, 3 };
static s32 sColors69FBEC[7] = { 0x40095980, 0x40117AE0, 0x40117D00, 0x40117F20, 0x40118140, 0x40118360, 0x40118580 };
/* Refreshes the row's graphics for the current option and control type. */
extern "C" void OptionsRow_RefreshArtwork(void *arg0) {
    OptionRow *row = (OptionRow *)arg0;
    OptionValue *set;
    if (row->tab == 1 && row->index == 2) {
        s32 pad = Input_GetControllerType(0);
        if (pad == 2) {
            set = sPad69FBEC;
            row->color = FileData_LoadPalette(0x139, sColors69FBEC[set[row->value].color]);
            Picture_Load(row->valueNode, 0x139, set[row->value].picture);
        } else if (pad == 1) {
            set = sSets69FBEC[row->set];
            row->color = FileData_LoadPalette(0x139, sColors69FBEC[set[row->value].color]);
            Picture_Load(row->valueNode, 0x139, set[row->value].picture);
        } else {
            set = sOther69FBEC;
            row->color = FileData_LoadPalette(0x139, sColors69FBEC[set[row->value].color]);
            Picture_Load(row->valueNode, 0x139, set[row->value].picture);
        }
    } else {
        set = sSets69FBEC[row->set];
        row->color = FileData_LoadPalette(0x139, sColors69FBEC[set[row->value].color]);
        Picture_Load(row->valueNode, 0x139, set[row->value].picture);
    }
    row->colorRef = &row->color;
    Picture_LoadPalettes(row->valueNode, 0x139, &row->colorDesc);
    Pane_SetPos(row->valueNode, lbl_1_bss_22B40);
}

#pragma cplusplus reset

#pragma dont_inline reset
const u32 lbl_1_rodata_42240[166] = {
    0, 1, 0x400041fc, 1, 1, 0x400041b4, 2, 2, 0x400042d4, 3, 1, 0x4000428c, 4, 1, 0x40004244, 5, 22, 0x400044cc, 6,
    19, 0x4000404c, 7, 4, 0x40004514, 8, 0, 0x40004124, 9, 0, 0x40004094, 10, 0, 0x4000416c, 11, 0, 0x400040dc, 12,
    6, 0x40004004, 13, 7, 0x40004364, 14, 21, 0x4000431c, 15, 25, 0x400043f4, 16, 8, 0x4000443c, 17, 9, 0x400043ac,
    0, 11, 0x40003bac, 1, 23, 0x40003f54, 2, 10, 0x40003b64, 3, 14, 0x40003ccc, 4, 13, 0x40003c3c, 5, 14,
    0x40003d14, 6, 13, 0x40003c84, 7, 15, 0x40003d5c, 8, 16, 0x40003e34, 9, 5, 0x40003da4, 10, 20, 0x40003b1c, 11,
    7, 0x40003ec4, 12, 21, 0x40003dec, 13, 24, 0x40003a8c, 14, 8, 0x40003ad4, 15, 8, 0x40003e7c, 16, 12, 0x40003f0c,
    0, 0xffffffff, 0, 0, 1, 0x400037f4, 1, 1, 0x4000383c, 2, 1, 0x40003884, 3, 1, 0x400038cc, 4, 1, 0x40003914, 5,
    1, 0x4000395c, 6, 8, 0x400039ec, 7, 8, 0x400039a4, 8, 17, 0x40003644, 9, 17, 0x4000368c, 10, 17, 0x400036d4, 11,
    17, 0x4000371c, 12, 18, 0x40003764, 13, 18, 0x400037ac, 0, 0xffffffff, 0, 0, 0xffffffff, 0, 0, 0xffffffff, 0, 0,
    0xffffffff, 0, 0, 0xc0000000, 0x42800000, 0x3f800000
};
void *lbl_1_data_15FDB4[33] = {
    0, 0, (void *)OptionsRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
extern u8 lbl_1_bss_22B30[16];
extern u8 lbl_1_bss_22B40[16];

extern u8 lbl_1_bss_22B30[16];
extern u8 lbl_1_bss_22B40[16];

u8 lbl_1_bss_22B30[16];
u8 lbl_1_bss_22B40[16];
