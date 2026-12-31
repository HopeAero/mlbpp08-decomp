/* Functions from 0x0022B4A8 to 0x00236BB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);

extern void *memset(void *, int, u32);
void Pane_SetRoot(void *, s32);

extern void *FileData_LoadPalette(s32, s32);
#pragma cplusplus on
class VObj231058 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VObj231348 {
    virtual ~VObj231348();
};
#pragma cplusplus reset


typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
} Data60AB0;
extern Data60AB0 lbl_1_data_60AB0[40];
extern MenuCallback lbl_1_data_61218[];
extern void *Picture_ResolveData(s32, u32);
extern u32 Picture_ResolveTextures(s32, u32);
extern u32 Picture_ResolvePalettes(s32, u32);
extern u32 *FileData_GetAddress(s32, s32);

void Pane_Draw(void *);
#pragma cplusplus on
extern "C" void Pane_Draw(void *);
extern "C" int Memory_NewInHeap(s32, s32);
extern "C" void Pane_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);

extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma opt_propagation off

#pragma cplusplus on
extern "C" void Node_SetAlpha(void *, f32);


#pragma cplusplus reset

#pragma opt_propagation reset


extern void Node_SetAlpha(void *, f32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void *Memory_New(s32 arg0);
void *AbilityPlate_Create(void *);
int Memory_NewInHeap(s32, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern "C" void Picture_SetData(void *, void *);
#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Pane_Create(void *);
void Picture_Create(void *);


extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset


extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot(void *, s32);

#pragma peephole off

#pragma peephole reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Memory_Delete(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus on
extern "C" MenuCallback lbl_1_data_60A70[];
/* Prepares the plate of an ability: back, frame, name, icon and mark. */
extern "C" void *AbilityPlate_Create(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 off;
    u8 *p;
    s32 i;
    Pane_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_60A70);
    *(s32 *)(self + 0xDC) = 0;
    *(s32 *)(self + 0xE0) = 3;
    __construct_array(self + 0xF0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    Picture_Create(self + 0x2B0);
    Picture_Create(self + 0x3B0);
    Picture_Create(self + 0x4B0);
    *(s32 *)(self + 0x5C0) = 0;
    *(s32 *)(self + 0x5C4) = 0;
    Picture_Create(self + 0x5D0);
    self[0x6D0] = 0;
    self[0x6D1] = 0;
    *(s32 *)(self + 0x5B0) = 1;
    *(s32 *)(self + 0x5B8) = 1;
    i = 0;
    off = 0;
    for (; i < 2; i++) {
        p = self + 0xF0 + off;
        Screen_AttachNode(p, self);
        Pane_SetRoot(p, 0);
        off += 0xE0;
    }
    ((VObj231058 *)(self + 0x2B0))->vf10(0);
    ((VObj231058 *)(self + 0x3B0))->vf10(0);
    ((VObj231058 *)(self + 0x5D0))->vf10(0);
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void *AbilityPlate_Create(void *);
/* Puts away the plate of an ability. */
s32 AbilityPlate_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x5D0, -1);
        Picture_Destroy((u8 *)arg0 + 0x4B0, -1);
        Picture_Destroy((u8 *)arg0 + 0x3B0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2B0, -1);
        __destroy_arr((u8 *)arg0 + 0xF0, Pane_Destroy, 0xE0, 2);
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on

#pragma use_lmw_stmw on
s32 lbl_1_data_60820[134] = {
    0x40000A6C, 0x400005EC, 0x40000634, 0x4000067C, 0x400006C4, 0x4000070C, 0x40000754, 0x4000079C,
    0x4000082C, 0x4000082C, 0x40000874, 0x400008BC, 0x40000904, 0x400007E4, 0x4000094C, 0x40000994,
    0x400009DC, 0x40000A24, 0x4001A708, 0x4001A750, 0x4001A798, 0x4001A7E0, 0x4001A828, 0x4001A870,
    0x4001A8B8, 0x4001A900, 0x4001A948, 0x4001A990, 0x4001A9D8, 0x4001AA20, 0x4001AA68, 0x4001AAB0,
    0x4001AAF8, 0x4001AB40, 0x4001AB88, 0x4001ABD0, 0x4001AC18, 0x4001AC60, 0x4001ACA8, 0x4001ACF0,
    0x4001AD38, 0x4001AD80, 0x4001ADC8, 0x4001AE10, 0x4001AE58, 0x4001AEA0, 0x4001AEE8, 0x4001AF30,
    0x4001AF78, 0x4001AFC0, 0x4001B008, 0x4001B050, 0x4001B098, 0x4001B0E0, 0x4001B128, 0x4001B170,
    0x4001B1B8, 0x4001B200, 0x4001B248, 0x4001B290, 0x4001B2D8, 0x4001B320, 0x4001B368, 0x4001B3B0,
    0x4001B3F8, 0x4001B440, 0x4001B488, 0x4001B4D0, 0x4001B518, 0x4001B560, 0x4001B5A8, 0x4001B5F0,
    0x4001B638, 0x4001B680, 0x4001B6C8, 0x4001B710, 0x4001B758, 0x4001B7A0, 0x4001B7E8, 0x4001B830,
    0x4001B878, 0x4001B8C0, 0x4001B908, 0x4001B950, 0x4001B998, 0x4001B9E0, 0x4001BA28, 0x4001BA70,
    0x4001BAB8, 0x4001BB00, 0x4001BB48, 0x4001BB90, 0x4001BBD8, 0x4001BC20, 0x4001BC68, 0x4001BCB0,
    0x4001BCF8, 0x4001C2E0, 0x4001BD40, 0x4001BD88, 0x4001BDD0, 0x4001BE18, 0x4001BE60, 0x4001BEA8,
    0x4001BEF0, 0x4001BF38, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x4001BF80, 0x4001BFC8, 0x4001C010, 0x4001C058,
    0x4001C0A0, 0x4001C0E8, 0x4001C130, 0x4001C178, 0x4001C1C0, 0x4001C208, 0x4001C250, 0x4001C298,
    0x4001AAF8, 0x4001AB40, 0x4001AAF8, 0x4001AB40, 0x4001C328, 0x00000000
};
static s32 t232_A38[6] = { 0x40000C3C, 0x40000C84, 0x40000CCC, 0x40000D14, 0x40000D5C, 0x40000DA4 };
static s32 t232_A50[6] = { 0x4009D020, 0x4009CBE0, 0x4009CBE0, 0x4009CE00, 0x400194A0, 0x400194A0 };
static s32 t232_A68[2] = { 0x4009C9C0, 0x4009D240 };
/* Writes an ability on its plate, with the colour of its level. */
extern "C" void AbilityPlate_Show(void *self, s32 id, s32 rank, u32 framed, u32 marked) {
    void Picture_Load(void *, s32, s32);
    void Picture_SetPalettes(void *, void *);
    void Picture_SetAutoPos(void *, s32);
    typedef struct { s32 count; void **list; } Anims;
    typedef struct {
        u8 a[0xDC]; s32 id; s32 rank; u8 b[0xC]; u8 back[0xE0]; u8 front[0xE0]; u8 frame[0x100]; u8 label[0x100];
        u8 icon[0x100]; Anims one; Anims two; void *anim[2]; u8 c[8]; u8 mark[0x100]; u8 frameMade; u8 iconMade;
    } S;
    S *p = (S *)self;

    if (framed == 1) {
        if (p->frameMade == 0) {
            Screen_AttachNode(p->frame, p->back);
            Pane_SetRoot(p->frame, 0);
            Picture_SetAutoPos(p->frame, 0);
            Picture_Load(p->frame, 0x7BF, 0x40000B18);
            Screen_AttachNode(p->label, p->back);
            Pane_SetRoot(p->label, 0);
            p->frameMade = 1;
        }
        Picture_Load(p->label, 0x7BF, t232_A38[(u8)rank]);
        ((VObj231058 *)p->frame)->vf10(1);
        ((VObj231058 *)p->label)->vf10(1);
        if (id == 0 || id == 0x84 || rank == 0) {
            ((VObj231058 *)p->label)->vf10(0);
        } else {
            ((VObj231058 *)p->label)->vf10(1);
        }
    } else if (p->frameMade != 0) {
        ((VObj231058 *)p->frame)->vf10(0);
        ((VObj231058 *)p->label)->vf10(0);
    }
    if (p->iconMade == 0) {
        Screen_AttachNode(p->icon, p->front);
        Pane_SetRoot(p->icon, 0);
        Picture_SetAutoPos(p->icon, 0);
        p->iconMade = 1;
    }
    Picture_Load(p->icon, 0x7BF, lbl_1_data_60820[id]);
    if (marked == 1) {
        Screen_AttachNode(p->mark, p->front);
        Pane_SetRoot(p->mark, 0);
        Picture_SetAutoPos(p->mark, 0);
        if (framed == 1) {
            Picture_Load(p->mark, 0x7BF, 0x40000BCC);
        } else {
            Picture_Load(p->mark, 0x7BF, 0x40000B84);
        }
        ((VObj231058 *)p->mark)->vf10(1);
    } else {
        ((VObj231058 *)p->mark)->vf10(0);
    }
    p->anim[0] = FileData_LoadPalette(0x7BF, t232_A50[(u8)rank]);
    p->one.list = &p->anim[0];
    p->anim[1] = FileData_LoadPalette(0x7BF, t232_A68[rank == 0]);
    p->two.list = &p->anim[1];
    if ((u32)id <= 0x11) {
        Picture_SetPalettes(p->icon, &p->one);
    } else {
        Picture_SetPalettes(p->icon, &p->two);
    }
    if (framed == 1) {
        Picture_SetPalettes(p->frame, &p->one);
        Picture_SetPalettes(p->label, &p->one);
    }
    p->id = id;
    p->rank = rank;
}
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

s32 fn_1_232F80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

void *fn_1_232F88(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

/* Gives the picture that goes next to the name of the ability on a plate. */
void *AbilityPlate_GetNamePicture(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x2D4) >> 6) & 1) {
        return Picture_ResolveData(0x7BF, 0x40000BCC);
    }
    return Picture_ResolveData(0x7BF, 0x40000A6C);
}

/* Turns the picture numbers of a layout table of a file into pictures. */
u32 *Layout_ResolveRows(s32 arg0, s32 arg1) {
    u32 *p;
    u32 *res = FileData_GetAddress(arg0, arg1);
    p = res;
    if (res != NULL) {
        while (p[0] != 0xFF000000) {
            if (p[0] == 0xFE000000) {
                p[1] = Picture_ResolveTextures(arg0, p[1]);
                p[2] = Picture_ResolvePalettes(arg0, p[2]);
                p += 4;
            } else {
                p[0] = (u32)Picture_ResolveData(arg0, p[0]);
                p += 4;
            }
        }
    }
    return res;
}

extern void *Picture_ResolveData(s32, u32);
extern u32 Picture_ResolveTextures(s32, u32);
extern u32 Picture_ResolvePalettes(s32, u32);
extern u32 *FileData_GetAddress(s32, s32);
/* one row of a picture layout: a texture and where it goes, or a pair of animations for the rows after it */
typedef struct {
    u32 texture;
    s32 x;
    s32 y;
    s32 flags;
} LayoutRow23306C;
extern void Pane_SetZ(void *, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Picture_SetOwnTextures(void *, s32);
extern void Picture_SetOwnPalettes(void *, s32);
extern void Picture_SetTextures(void *, s32);
#pragma cplusplus on
class VObj23306C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
#pragma cplusplus reset
s32 Layout_CreatePictures(s32, s32, s32, s32, s32);
void fn_1_233064(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Layout_CreatePictures(arg0, arg1, arg2, arg3, 1);
}

#pragma cplusplus on
extern "C" void Screen_AttachNodeAt(void);
extern "C" void *StadiumPicture_Destroy(void *arg0, s32 arg1);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);

/* Makes the pictures that a layout table tells, each at its place and depth. */
extern "C" s32 Layout_CreatePictures(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void Picture_SetAutoPos(void *, s32);
    void Picture_SetPalettes(void *, void *);
    LayoutRow23306C *row = (LayoutRow23306C *)arg2;
    VObj23306C **out = (VObj23306C **)arg0;
    s32 count = 0;
    s32 depth = 0;
    s32 imageAnim = 0;
    s32 paletteAnim = 0;
    VObj23306C *last;
    void *obj;

    memset(out, 0, 4);
    while (row->texture != 0xFF000000) {
        if (row->texture == 0xFE000000) {
            imageAnim = row->x;
            paletteAnim = row->y;
            row++;
            continue;
        }
        if (((row->flags >> 4) & 0xF) == depth) {
            obj = Memory_New(0x100);
            if (obj != 0) {
                obj = ((void *(*)(void *))Picture_Create)(obj);
            }
            *out = (VObj23306C *)obj;
            (*out)->vf20((void *)arg3, -1);
            last = *out;
        } else if (((row->flags >> 4) & 0xF) > depth) {
            obj = Memory_New(0x100);
            if (obj != 0) {
                obj = ((void *(*)(void *))Picture_Create)(obj);
            }
            *out = (VObj23306C *)obj;
            (*out)->vf20(last, -1);
            if (*out != 0) {
                Pane_SetRoot(*out, 0);
            }
        } else if (((row->flags >> 4) & 0xF) < depth) {
            obj = Memory_New(0x100);
            if (obj != 0) {
                obj = ((void *(*)(void *))Picture_Create)(obj);
            }
            *out = (VObj23306C *)obj;
            (*out)->vf20((void *)arg3, -1);
            depth = (row->flags >> 4) & 0xF;
            last = *out;
        }
        if (*out != 0) {
            if (imageAnim != 0) {
                Picture_SetOwnTextures(*out, 0);
            }
            if (paletteAnim != 0) {
                Picture_SetOwnPalettes(*out, 0);
            }
            if (arg4 != 0) {
                Picture_SetAutoPos(*out, 0);
                Picture_SetData(*out, (void *)row->texture);
                Pane_SetPosXY(*out, (f32)row->x, (f32)row->y);
            } else {
                Picture_SetData(*out, (void *)row->texture);
                Picture_SetAutoPos(*out, 0);
            }
            Pane_SetZ(*out, 1.0f);
            Pane_SetScaleXY(*out, 1.0f, 1.0f);
            if (imageAnim != 0) {
                Picture_SetOwnTextures(*out, 1);
                Picture_SetTextures(*out, imageAnim);
            }
            if (paletteAnim != 0) {
                Picture_SetOwnPalettes(*out, 1);
                Picture_SetPalettes(*out, (void *)paletteAnim);
            }
            Node_SetAlpha(*out, (f32)(0x80 - ((row->flags & 0xFF00) >> 8)) / 128.0f);
            if (row->flags & 0x10000) {
                (*out)->vf10(0);
            }
        }
        row++;
        out++;
        count++;
    }
    return count;
}
#pragma cplusplus reset

/* Tells how the distances of a ballpark must be shown. */
u32 Stadium_GetDimensionKind(int arg0) {
    return lbl_1_data_60AB0[arg0].unk0;
}

/* Tells how far the left field fence is from home plate, along the line. */
u16 Stadium_GetLeftFieldDistance(int arg0, int arg1) {
    u16 val = lbl_1_data_60AB0[arg0].unk4;
    if (arg1 == 1) {
        return val / 10;
    } else if (arg1 == 2) {
        return val % 10;
    }
    return val;
}

/* Tells how far the fence is from home plate between left and center field. */
u16 Stadium_GetLeftCenterDistance(int arg0, int arg1) {
    u16 val = lbl_1_data_60AB0[arg0].unk6;
    if (arg1 == 1) {
        return val / 10;
    } else if (arg1 == 2) {
        return val % 10;
    }
    return val;
}

/* Tells how far the center field fence is from home plate. */
u16 Stadium_GetCenterFieldDistance(int arg0, int arg1) {
    u16 val = lbl_1_data_60AB0[arg0].unk8;
    if (arg1 == 1) {
        return val / 10;
    } else if (arg1 == 2) {
        return val % 10;
    }
    return val;
}

/* Tells how far the fence is from home plate between center and right field. */
u16 Stadium_GetRightCenterDistance(int arg0, int arg1) {
    u16 val = lbl_1_data_60AB0[arg0].unkA;
    if (arg1 == 1) {
        return val / 10;
    } else if (arg1 == 2) {
        return val % 10;
    }
    return val;
}

/* Tells how far the right field fence is from home plate, along the line. */
u16 Stadium_GetRightFieldDistance(int arg0, int arg1) {
    u16 val = lbl_1_data_60AB0[arg0].unkC;
    if (arg1 == 1) {
        return val / 10;
    } else if (arg1 == 2) {
        return val % 10;
    }
    return val;
}
MenuCallback lbl_1_data_60A70[16] = {
    0, 0, (MenuCallback)AbilityPlate_Destroy, (MenuCallback)Pane_TryCast, (MenuCallback)Node_SetVisible,
    (MenuCallback)Pane_Draw, (MenuCallback)Pane_Update, (MenuCallback)Node_DrawEntry,
    (MenuCallback)Screen_AttachNodeAt, (MenuCallback)Node_DrawChildren, (MenuCallback)Pane_UpdateMatrix,
    (MenuCallback)Pane_ClearChanged, (MenuCallback)Pane_StartClip, (MenuCallback)Pane_EndClip,
    (MenuCallback)Pane_GetLocalRect, 0,
};
Data60AB0 lbl_1_data_60AB0[40] = {
    { 2, 0, 0, 0, 0, 0, 0 },
    { 0, 3330, 3640, 4100, 3730, 3180, 0 },
    { 0, 3100, 3790, 4200, 3800, 3020, 0 },
    { 0, 3180, 3990, 4080, 3850, 3140, 0 },
    { 1, 3150, 3700, 4040, 3700, 3220, 0 },
    { 1, 3280, 3750, 4000, 3750, 3280, 0 },
    { 0, 3300, 3770, 4000, 3720, 3350, 0 },
    { 0, 3250, 3700, 4100, 3750, 3250, 0 },
    { 0, 3450, 3700, 4200, 3650, 3300, 0 },
    { 0, 3300, 3850, 4100, 3850, 3300, 0 },
    { 1, 3430, 3850, 4080, 3670, 3270, 0 },
    { 0, 3330, 3700, 4040, 3700, 3330, 0 },
    { 0, 3300, 3880, 4000, 3880, 3300, 0 },
    { 0, 3310, 3900, 4050, 3871, 3270, 0 },
    { 0, 3320, 3880, 4000, 3810, 3250, 0 },
    { 0, 3350, 3800, 4010, 3900, 3300, 0 },
    { 0, 3300, 3610, 4340, 3610, 3450, 0 },
    { 0, 3380, 3710, 4100, 3710, 3380, 0 },
    { 0, 3290, 3740, 4010, 3690, 3300, 0 },
    { 0, 3360, 3770, 4029, 3700, 3350, 0 },
    { 0, 3550, 3680, 4000, 3680, 3530, 0 },
    { 0, 3280, 3790, 4040, 3700, 3250, 0 },
    { 0, 3150, 3620, 4350, 3730, 3260, 0 },
    { 0, 3440, 3700, 4000, 3740, 3450, 0 },
    { 0, 3250, 3890, 3990, 3750, 3200, 0 },
    { 0, 3360, 3750, 4000, 3750, 3350, 0 },
    { 0, 3280, 3760, 4070, 3760, 3339, 0 },
    { 0, 3470, 3900, 4150, 3750, 3500, 0 },
    { 0, 3300, 3850, 3950, 3850, 3300, 0 },
    { 0, 3340, 3670, 3960, 3820, 3220, 0 },
    { 0, 3390, 3640, 3990, 4210, 3090, 0 },
    { 0, 3120, 3310, 3740, 3490, 3120, 0 },
    { 0, 3380, 4230, 4130, 3960, 3380, 0 },
    { 0, 3120, 3570, 3740, 3570, 3120, 0 },
    { 0, 3090, 3720, 3950, 3720, 3090, 0 },
    { 0, 3120, 3560, 3740, 3560, 3120, 0 },
    { 0, 3000, 3700, 4300, 3700, 3000, 0 },
    { 0, 3120, 3260, 3740, 3560, 3120, 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0 }
};


/* Tells which stadium is the home of a team. */
s32 Team_GetHomeStadium(u32 arg0) {
    s32 r = 0;
    switch (arg0) {
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 3; break;
    case 4: r = 4; break;
    case 5: r = 5; break;
    case 6: r = 6; break;
    case 7: r = 7; break;
    case 8: r = 8; break;
    case 9: r = 9; break;
    case 10: r = 10; break;
    case 11: r = 11; break;
    case 12: r = 12; break;
    case 13: r = 13; break;
    case 14: r = 14; break;
    case 15: r = 15; break;
    case 16: r = 16; break;
    case 17: r = 17; break;
    case 18: r = 18; break;
    case 19: r = 19; break;
    case 20: r = 20; break;
    case 21: r = 21; break;
    case 22: r = 22; break;
    case 23: r = 23; break;
    case 24: r = 24; break;
    case 25: r = 25; break;
    case 26: r = 26; break;
    case 27: r = 27; break;
    case 28: r = 28; break;
    case 29: r = 29; break;
    case 30: r = 30; break;
    case 31:
    case 32: r = 3; break;
    }
    return r;
}

/* the pictures of one entry: a resource file and the texture and palette of each kind */
typedef struct {
    s32 file;
    s32 iconImage;
    s32 iconPalette;
    s32 smallImage;
    s32 smallPalette;
    s32 largeImage;
    s32 largePalette;
} Picture233868;
typedef struct {
    u8 pad0[0x18];
    u8 unk18;
} MeshItem233868;
typedef struct {
    u8 pad0[0x18];
    MeshItem233868 *items;
} Mesh233868;
typedef struct {
    u8 pad0[0xDC];
    s32 kind;
    s32 id;
    u8 shown;
    u8 padE5[0x3];
    u16 *image;
    void *palette;
    Mesh233868 *mesh;
    u8 padF4[0xC];
    u8 sprite[0x100];
} Obj233868;
extern Picture233868 lbl_1_data_60DB8[40];
extern void *FileData_LoadTexture(s32, s32);
extern void Surf_SetTextures(void *, u32, void *);
extern void Surf_SetPalettes(void *, u32, void *);
extern void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
extern void Surf_SetQuadRect(void *, u32, s16, s16, s16, s16);

#pragma cplusplus on
extern "C" u8 *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
/* Makes the picture of a ballpark for a menu. */
extern "C" void *StadiumPicture_New(void *arg0) {
    u8 *obj = (u8 *)Memory_NewInHeap(0x200, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_61218);
        *(s32 *)(obj + 0xDC) = 3;
        *(s32 *)(obj + 0xE0) = 0x26;
        *(u8 *)(obj + 0xE4) = 1;
        *(s32 *)(obj + 0xE8) = 0;
        *(s32 *)(obj + 0xEC) = 0;
        *(u8 **)(obj + 0xF0) = 0;
        Picture_Create(obj + 0x100);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    *(u8 **)(obj + 0xF0) = Surf_Create(0, 0, 0, 0, 1);
    Screen_AttachNode(obj + 0x100, obj);
    Picture_SetAutoPos(obj + 0x100, 0);
    Pane_SetRoot(obj + 0x100, 0);
    Picture_SetData(obj + 0x100, *(u8 **)(obj + 0xF0) + 0x1C);
    ((VObj231058 *)(obj + 0x100))->vf10(0);
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts away the picture of a ballpark. */
extern "C" void *StadiumPicture_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj231348 *obj = *(VObj231348 **)((u8 *)arg0 + 0xF0);
        *(void **)arg0 = ((u8 *)lbl_1_data_61218);
        if (obj != 0) {
            delete obj;
            *(void **)((u8 *)arg0 + 0xF0) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Shows the picture of a stadium: icon, small photo or large photo. */
extern "C" void StadiumPicture_Show(Obj233868 *obj, s32 kind, s32 id) {
    s32 index;
    s32 width;
    s32 height;
    s16 right;
    s16 bottom;

    if (obj->kind == kind && obj->id == id) {
        return;
    }
    index = id - 1 < 0 ? 0 : id - 1;
    if (kind == 0) {
        obj->image = (u16 *)FileData_LoadTexture(0x8E2, lbl_1_data_60DB8[index].iconImage);
        obj->palette = FileData_LoadPalette(0x8E2, lbl_1_data_60DB8[index].iconPalette);
    } else if (kind == 1) {
        obj->image = (u16 *)FileData_LoadTexture(lbl_1_data_60DB8[index].file, lbl_1_data_60DB8[index].smallImage);
        obj->palette = FileData_LoadPalette(lbl_1_data_60DB8[index].file, lbl_1_data_60DB8[index].smallPalette);
    } else if (kind == 2) {
        obj->image = (u16 *)FileData_LoadTexture(lbl_1_data_60DB8[index].file, lbl_1_data_60DB8[index].largeImage);
        obj->palette = FileData_LoadPalette(lbl_1_data_60DB8[index].file, lbl_1_data_60DB8[index].largePalette);
    }
    Surf_SetTextures(obj->mesh, 1, &obj->image);
    Surf_SetPalettes(obj->mesh, 1, &obj->palette);
    obj->mesh->items[0].unk18 = 0;
    obj->mesh->items[0].unk18 = 0;
    width = obj->image[1];
    height = obj->image[0];
    right = width;
    bottom = height;
    Surf_SetQuadUv(obj->mesh, 0, 0, 0, right, bottom);
    Surf_SetQuadRect(obj->mesh, 0, 0, 0, right, bottom);
    ((VObj231058 *)obj->sprite)->vf10(obj->shown);
    obj->kind = kind;
    obj->id = id;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void *gAnnouncer[];

#pragma dont_inline on
s32 *fn_1_233A18(s32 *arg0) {
    *arg0 = 0;
    return arg0;
}

int fn_1_233A24(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void *Announcer_Create(void) {
    if (gAnnouncer[0] == NULL) {
        void *p = Memory_New(4);
        if (p != NULL) {
            p = fn_1_233A18((s32 *)p);
        }
        gAnnouncer[0] = p;
    }
    return gAnnouncer[0];
}

void Announcer_Destroy(void) {
    fn_1_233A24((int)gAnnouncer[0], 1);
    gAnnouncer[0] = 0;
}

#pragma dont_inline reset


extern void Node_SetAlpha(void *, f32);

void* Announcer_Get(void);
extern void* gAnnouncer[];
void* Announcer_Get(void) { return gAnnouncer[0]; }

#pragma use_lmw_stmw on
#pragma opt_propagation off

Picture233868 lbl_1_data_60DB8[40] = {
    { 2275, 0x40017460, 0x4001f6a0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2276, 0x4001f6c0, 0x40027900, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2277, 0x40027920, 0x4002fb60, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2278, 0x4002fb80, 0x40037dc0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2279, 0x40037de0, 0x40040020, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2280, 0x40040040, 0x40048280, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2281, 0x400482a0, 0x400504e0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2282, 0x40050500, 0x40058740, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2283, 0x40058760, 0x400609a0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2284, 0x400609c0, 0x40068c00, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2285, 0x40068c20, 0x40070e60, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2286, 0x40070e80, 0x400790c0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2287, 0x400790e0, 0x40081320, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2288, 0x40081340, 0x40089580, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2289, 0x400895a0, 0x400917e0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2290, 0x40091800, 0x40099a40, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2291, 0x40099a60, 0x400a1ca0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2308, 0x400a1cc0, 0x400a9f00, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2292, 0x400a9f20, 0x400b2160, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2293, 0x400b2180, 0x400ba3c0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2294, 0x400ba3e0, 0x400c2620, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2295, 0x400c2640, 0x400ca880, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2296, 0x400ca8a0, 0x400d2ae0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2297, 0x400d2b00, 0x400dad40, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2298, 0x400dad60, 0x400e2fa0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2299, 0x400e2fc0, 0x400eb200, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2300, 0x400eb220, 0x400f3460, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2301, 0x400f3480, 0x400fb6c0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2302, 0x400fb6e0, 0x40103920, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2303, 0x40103940, 0x4010bb80, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2304, 0x4010bba0, 0x40113de0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2305, 0x40113e00, 0x4011c040, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2306, 0x4011c060, 0x401242a0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 2307, 0x401242c0, 0x4012c500, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 3947, 0x4012c520, 0x40134760, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 3948, 0x40134780, 0x4013c9c0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 4006, 0x4013c9e0, 0x40144c20, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 3947, 0x4012c520, 0x40134760, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 3948, 0x40134780, 0x4013c9c0, 0x40000020, 0x40020260, 0x40020280, 0x400284c0 },
    { 0, 0, 0, 0, 0, 0, 0 }
};
MenuCallback lbl_1_data_61218[16] = {
    0, 0, (MenuCallback)StadiumPicture_Destroy, (MenuCallback)Pane_TryCast, (MenuCallback)Node_SetVisible,
    (MenuCallback)Pane_Draw, (MenuCallback)Pane_Update, (MenuCallback)Node_DrawEntry,
    (MenuCallback)Screen_AttachNodeAt, (MenuCallback)Node_DrawChildren, (MenuCallback)Pane_UpdateMatrix,
    (MenuCallback)Pane_ClearChanged, (MenuCallback)Pane_StartClip, (MenuCallback)Pane_EndClip,
    (MenuCallback)Pane_GetLocalRect, 0,
};
extern void * gAnnouncer[4];

#pragma pool_data off
#pragma pool_data on
