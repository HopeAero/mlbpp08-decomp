/* Functions from 0x002351D8 to 0x002359B4 of ovl_main. */
#include "common.h"
extern void *memset(void *, int, u32);
extern void StretchBar_SetPictures(void *, void *, void *, void *);
typedef struct {
    u32 data;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 unkC[4];
    u8 unk14[4];
    u8 idx0;
    u8 idx1;
} Surf2354D4Info;
typedef struct {
    u32 unk0;
    u32 *entries;
} Surf2354D4List;
typedef struct {
    u8 unk0[0x18];
    Surf2354D4Info *info;
    Surf2354D4List *list0;
    Surf2354D4List *list1;
} Surf2354D4Res;
typedef struct {
    u32 data;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 unkC[4];
    u8 color[4];
    u8 unk18;
    u8 unk19;
} Surf2354D4Elem;
typedef struct {
    u8 unk0[0xF4];
    Surf2354D4Elem *elems;
    u8 unkF8[0x40];
    u32 entry0;
    u32 entry1;
    f32 width0;
    f32 height0;
    f32 width1;
    f32 height1;
    s32 axis;
    f32 scrollX;
    f32 scrollY;
    u8 dirty;
} Surf2354D4Obj;

extern void *FileData_LoadPalette(s32, s32);
#pragma cplusplus on
class VObj22F968 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};
#pragma cplusplus reset


extern void *Picture_ResolveData(s32, u32);

void Pane_Draw(void *);
#pragma cplusplus on
extern "C" void Pane_Draw(void *);
extern "C" int Memory_NewInHeap(s32, s32);
extern "C" void Screen_AttachNode(void *, void *);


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


#pragma opt_propagation reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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
extern void Memory_Delete(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Picture_Create(void *);


#pragma cplusplus on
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


extern void Picture_Destroy(void *, s32);

#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

extern void *Picture_ResolveData(s32, u32);


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma opt_propagation off


#pragma opt_propagation reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma function_align 4
#pragma function_align reset
#pragma use_lmw_stmw reset


void Screen_AttachNode(void *, void *);


#pragma cplusplus on
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
extern "C" void Screen_AttachNodeAt(void);
extern "C" void *StretchBar_Destroy(void *arg0, s32 arg1);
extern "C" s32 StretchBar_Init(u8 *arg0);
extern "C" void StretchBar_Draw(u8 *arg0);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);


#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


extern void *lbl_1_data_61320[];
extern void Memory_DeleteArray();
void *StretchBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = lbl_1_data_61320;
        if (M2C_FIELD(arg0, void **, 0xF4) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0xF4));
            M2C_FIELD(arg0, void **, 0xF4) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *StretchBar_New(void *arg0) {
    u8 *p = (u8 *)Memory_NewInHeap(0x160, 1);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = lbl_1_data_61320;
        *(s32 *)(p + 0xF4) = 0;
        *(s32 *)(p + 0xF8) = 0;
        *(s32 *)(p + 0x138) = 0;
        *(s32 *)(p + 0x13C) = 0;
        *(s32 *)(p + 0x150) = -1;
        *(f32 *)(p + 0x154) = 1.0f;
        *(f32 *)(p + 0x158) = 1.0f;
        *(u8 *)(p + 0x15C) = 0;
    }
    if (p != 0) {
        if (((VObj22F968 *)p)->vf3C() == 0) {
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}

extern "C" void *Memory_NewArrayInHeap(s32, s32);
extern "C" s32 StretchBar_Init(u8 *arg0) {
    void *old = *(void **)(arg0 + 0xF4);
    if (old != 0) {
        if (old != 0) {
            Memory_DeleteArray(old);
            *(void **)(arg0 + 0xF4) = 0;
        }
        *(void **)(arg0 + 0xF4) = 0;
    }
    *(s32 *)(arg0 + 0xF8) = 3;
    *(void **)(arg0 + 0xF4) = Memory_NewArrayInHeap((*(s32 *)(arg0 + 0xF8) + 1) * 0x1C, 1);
    if (*(void **)(arg0 + 0xF4) == 0) {
        return 0;
    }
    memset(*(void **)(arg0 + 0xF4), 0, (*(s32 *)(arg0 + 0xF8) + 1) * 0x1C);
    memset(arg0 + 0xFC, 0, 0x2C);
    memset(arg0 + 0x128, 0, 8);
    memset(arg0 + 0x130, 0, 8);
    *(s32 *)(arg0 + 0xFC) = 0x53555246; /* "SURF" */
    *(s32 *)(arg0 + 0x100) = 0x2C;
    *(s16 *)(arg0 + 0x108) = 0;
    *(s16 *)(arg0 + 0x10A) = 0;
    *(s16 *)(arg0 + 0x10C) = 100;
    *(s16 *)(arg0 + 0x10E) = 100;
    *(void **)(arg0 + 0x114) = *(void **)(arg0 + 0xF4);
    *(s16 *)(arg0 + 0x112) = *(s32 *)(arg0 + 0xF8);
    *(void **)(arg0 + 0x118) = arg0 + 0x128;
    *(void **)(arg0 + 0x11C) = arg0 + 0x130;
    Picture_SetData(arg0, arg0 + 0xFC);
    *(s32 *)(arg0 + 0x128) = 1;
    *(void **)(arg0 + 0x12C) = arg0 + 0x138;
    *(s32 *)(arg0 + 0x130) = 1;
    *(void **)(arg0 + 0x134) = arg0 + 0x13C;
    return 1;
}

#pragma cplusplus reset
void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
#pragma use_lmw_stmw on
void StretchBar_LoadPictures(void *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    void *a = Picture_ResolveData(arg1, arg2);
    void *b = Picture_ResolveData(arg1, arg3);
    void *c = Picture_ResolveData(arg1, arg4);
    StretchBar_SetPictures(arg0, a, b, c);
}

void StretchBar_Layout(void *);
void StretchBar_SetPictures(void *arg0, void *arg1, void *arg2, void *arg3) {
    Surf2354D4Obj *obj = (Surf2354D4Obj *)arg0;
    Surf2354D4Res *src = (Surf2354D4Res *)arg1;
    Surf2354D4Info *info = src->info;
    u8 idx0 = info->idx0;
    u8 idx1 = info->idx1;
    s32 i;

    obj->entry0 = src->list0->entries[idx0];
    obj->entry1 = src->list1->entries[idx1];
    for (i = 0; i < 3; i++) {
        Surf2354D4Elem *elem = &obj->elems[i];
        switch (i) {
        case 0:
            src = (Surf2354D4Res *)arg1;
            break;
        case 1:
            src = (Surf2354D4Res *)arg2;
            break;
        case 2:
            src = (Surf2354D4Res *)arg3;
            break;
        }
        elem->left = src->info->left;
        elem->top = src->info->top;
        elem->right = src->info->right;
        elem->bottom = src->info->bottom;
        elem->unkC[0] = src->info->unkC[0];
        elem->unkC[1] = src->info->unkC[1];
        elem->unkC[2] = src->info->unkC[2];
        elem->unkC[3] = src->info->unkC[3];
        elem->color[0] = 0xFF;
        elem->color[1] = 0xFF;
        elem->color[2] = 0xFF;
        elem->color[3] = 0xFF;
        elem->unk18 = 0;
        elem->unk19 = 0;
        elem->data = src->info->data;
        switch (i) {
        case 0:
            obj->width0 = src->info->right - src->info->left;
            obj->height0 = src->info->bottom - src->info->top;
            break;
        case 2:
            obj->width1 = src->info->right - src->info->left;
            obj->height1 = src->info->bottom - src->info->top;
            break;
        }
    }
    StretchBar_Layout(obj);
}

#pragma use_lmw_stmw reset

void StretchBar_SetPalette(u8 *arg0, s32 arg1, s32 arg2) {
    *(void **)(arg0 + 0x13C) = FileData_LoadPalette(arg1, arg2);
    *(s32 *)(arg0 + 0x130) = 1;
    *(void **)(arg0 + 0x134) = arg0 + 0x13C;
}

extern void StretchBar_Layout(void *);
void StretchBar_SetWidth(void *arg0, f32 arg1) {
    f32 t = M2C_FIELD(arg0, f32 *, 0x140);
    t += M2C_FIELD(arg0, f32 *, 0x148);
    if (arg1 < t) return;
    if (M2C_FIELD(arg0, s32 *, 0x150) != 0) return;
    M2C_FIELD(arg0, f32 *, 0x154) = arg1 - t;
    StretchBar_Layout(arg0);
}

void StretchBar_SetHeight(void *arg0, f32 arg1) {
    f32 t = M2C_FIELD(arg0, f32 *, 0x144);
    t += M2C_FIELD(arg0, f32 *, 0x14C);
    if (!(arg1 < t) && M2C_FIELD(arg0, s32 *, 0x150) == 1) {
        M2C_FIELD(arg0, f32 *, 0x158) = arg1 - t;
        StretchBar_Layout(arg0);
    }
}

void StretchBar_Draw(u8 *arg0) {
    if (arg0[0x15C] != 0) {
        StretchBar_Layout(arg0);
    }
    Pane_Draw(arg0);
}

#pragma function_align 4
void StretchBar_Layout(void *arg0) {
    Surf2354D4Obj *obj = (Surf2354D4Obj *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 width;
    f32 height;
    s32 i;

    pos[0] = pos[1] = pos[2] = 0.0f;
    pos[3] = 1.0f;
    if (obj->axis < 0 || obj->axis >= 2) {
        return;
    }
    for (i = 0; i < 3; i++) {
        s32 axis = obj->axis;
        Surf2354D4Elem *elem = &obj->elems[i];
        switch (axis) {
        case 0:
            switch (i) {
            case 0:
                pos[0] = 0.0f;
                width = obj->width0;
                break;
            case 1:
                pos[0] = obj->width0;
                width = obj->scrollX;
                break;
            case 2:
                pos[0] = obj->width0 + obj->scrollX;
                width = obj->width1;
                break;
            }
            break;
        case 1:
            pos[0] = 0.0f;
            width = obj->width0;
            break;
        }
        switch (obj->axis) {
        case 0:
            pos[1] = 0.0f;
            height = obj->height0;
            break;
        case 1:
            switch (i) {
            case 0:
                pos[1] = 0.0f;
                height = obj->height0;
                break;
            case 1:
                pos[1] = obj->height0;
                height = obj->scrollY;
                break;
            case 2:
                pos[1] = obj->height0 + obj->scrollY;
                height = obj->height1;
                break;
            }
            break;
        }
        elem->left = pos[0];
        elem->top = pos[1];
        elem->right = elem->left + width;
        elem->bottom = elem->top + height;
    }
    obj->dirty = 0;
}
#pragma function_align reset

void * lbl_1_data_61320[16] = {
    0, 0, (void *)StretchBar_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)StretchBar_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)StretchBar_Init
};
