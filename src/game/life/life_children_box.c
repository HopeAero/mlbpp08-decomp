/* Functions from 0x0047E368 to 0x0047E974 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Pane_Create(void *);
extern void Math_ClearVec4(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void);
extern void Picture_Destroy(void);
extern void *lbl_1_data_13B26C[];
extern void *Memory_New(s32);
void *LifeChildrenBox_Create(u8 *arg0);
extern void Screen_AttachNode(void *, void *);
extern void LifeChildrenBox_BuildPanels(void *);
extern void LifeChildrenBox_BuildChoices(void *, s32, s32);
extern void Screen_DetachNode(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct Data13B1E8 {
    s32 base;
    u8 pad[0x64];
    s32 pos0[2];
    s32 pos1[2];
} Data13B1E8;
typedef struct Pair13B1E8 {
    s32 x;
    s32 y;
} Pair13B1E8;
extern void *Screen_CreatePanel(void *, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
class VObj47E7F4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V47E4F4Obj { virtual void vf08(int); };
#pragma cplusplus reset

void *LifeChildrenBox_New(void *arg0, u32 arg1) {
    void *p;
    s32 kind;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x750);
    if (p != 0) {
        p = LifeChildrenBox_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    switch (arg1) {
    case 1:
        kind = 0;
        break;
    case 2:
        kind = 2;
        break;
    case 3:
        kind = 5;
        break;
    case 4:
        kind = 9;
        break;
    case 5:
        kind = 0xE;
        break;
    }
    Screen_AttachNode(p, arg0);
    LifeChildrenBox_BuildPanels(p);
    LifeChildrenBox_BuildChoices(p, kind, arg1 + 1);
    return p;
}

void *LifeChildrenBox_Create(u8 *arg0) {
    u8 *p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B26C);
    p = arg0 + 0xE0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < arg0 + 0x140);
    *(s32 *)(arg0 + 0x140) = 0;
    *(s32 *)(arg0 + 0x144) = 0;
    __construct_array(arg0 + 0x150, Picture_Create, Picture_Destroy, 0x100, 6);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeChildrenBox_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        V47E4F4Obj *p = *(V47E4F4Obj **)(arg0 + 0x140);
        u8 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_13B26C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x140) = 0;
        }
        p = *(V47E4F4Obj **)(arg0 + 0x144);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x144) = 0;
        }
        for (i = 0; i < 6; i++) {
            Screen_DetachNode(arg0 + 0x150 + i * 0x100);
        }
        __destroy_arr(arg0 + 0x150, (void *)Picture_Destroy, 0x100, 6);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern "C" s32 Picture_Load(...);
extern "C" s32 Math_CopyVec4_F118(...);
typedef struct { s32 base; u8 pad[0x14]; s32 name[24]; s32 pos[3]; } D47E5F8;
typedef f32 V47E5F8[4] __attribute__((aligned(16)));
s32 sBase47E5F8 = 0xFAE;
s32 lbl_1_data_13B1EC[5] = { 0x0, 0x1F, 0x647, 0x0, 0x0 };
s32 sName47E5F8[20] = { 0x400009D8, 0x40000A20, 0x40000900, 0x40000948, 0x40000990, 0x400007E0, 0x40000828, 0x40000870, 0x400008B8, 0x40000678, 0x400006C0, 0x40000708, 0x40000750, 0x40000798, 0x400004C8, 0x40000510, 0x40000558, 0x400005A0, 0x400005E8, 0x40000630 };
/* corners of the two pictures of 47E7F4 */
s32 sPos0_47E7F4[2] = { 0x40000040, 0x40000044 };
s32 sPos1_47E7F4[2] = { 0x40000048, 0x4000004C };
s32 sPos47E5F8[3] = { 0x40000050, 0x40000054, 0x40000058 };
typedef struct { u8 pad[0x100]; } O47E5F8;
struct VO47E5F8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
typedef struct { u8 pad[0xE0]; V47E5F8 pos[7]; O47E5F8 obj[8]; } S47E5F8;
void LifeChildrenBox_BuildChoices(void * self, s32 first, s32 count_) {
    u32 count = (u32)count_;

    V47E5F8 step;
    V47E5F8 at;
    V47E5F8 a;
    V47E5F8 b;
    V47E5F8 c;
    u8 n;
    u32 i;
    u8 k;

    Math_ClearVec4(step);
    Math_ClearVec4(at);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Layout_LoadPoint(a, sBase47E5F8, sPos47E5F8[0]);
    Layout_LoadPoint(b, sBase47E5F8, sPos47E5F8[1]);
    Layout_LoadPoint(c, sBase47E5F8, sPos47E5F8[2]);
    step[0] = b[0] - a[0];
    step[1] = c[1] - a[1];
    ((void (*)(f32 *, f32 *))Math_CopyVec4_F118)(at, a);
    for (i = 0; i < 3; i++) {
        ((void (*)(f32 *, f32 *))Math_CopyVec4_F118)(((S47E5F8 *)self)->pos[(u8)i], at);
        at[0] += step[0];
    }
    ((void (*)(f32 *, f32 *))Math_CopyVec4_F118)(at, a);
    at[1] += step[1];
    for (i = 3; i < 6; i++) {
        ((void (*)(f32 *, f32 *))Math_CopyVec4_F118)(((S47E5F8 *)self)->pos[(u8)i], at);
        at[0] += step[0];
    }
    n = first;
    for (k = 0; k < count; n++, k++) {
        Pane_SetRoot(&((S47E5F8 *)self)->obj[k], 0);
        Screen_AttachNode(&((S47E5F8 *)self)->obj[k], self);
        ((void (*)(void *, s32, s32))Picture_Load)(&((S47E5F8 *)self)->obj[k], sBase47E5F8, sName47E5F8[n]);
        Pane_SetPos(&((S47E5F8 *)self)->obj[k], ((S47E5F8 *)self)->pos[k]);
        ((VO47E5F8 *)&((S47E5F8 *)self)->obj[k])->vf10(1);
    }
}


#pragma cplusplus on
#pragma cplusplus on
typedef f32 V47E7F4[4] __attribute__((aligned(16)));
extern "C" void LifeChildrenBox_BuildPanels(void *arg0) {
    V47E7F4 a;
    V47E7F4 b;
    V47E7F4 c;
    V47E7F4 d;
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Math_ClearVec4(d);
    Layout_LoadPoint(a, sBase47E5F8, sPos0_47E7F4[0]);
    Layout_LoadPoint(b, sBase47E5F8, sPos0_47E7F4[1]);
    Layout_LoadPoint(c, sBase47E5F8, sPos1_47E7F4[0]);
    Layout_LoadPoint(d, sBase47E5F8, sPos1_47E7F4[1]);
    obj = Screen_CreatePanel(arg0, 0);
    M2C_FIELD(arg0, void **, 0x140) = obj;
    Pane_SetRoot(obj, 0);
    M2C_FIELD(arg0, VObj47E7F4 **, 0x140)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0x140), a);
    M2C_FIELD(arg0, VObj47E7F4 **, 0x140)->vf10(1);
    obj = Screen_CreatePanel(arg0, 1);
    M2C_FIELD(arg0, void **, 0x144) = obj;
    Pane_SetRoot(obj, 0);
    M2C_FIELD(arg0, VObj47E7F4 **, 0x144)->vf3C(d[0] - c[0], d[1] - c[1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0x144), c);
    M2C_FIELD(arg0, VObj47E7F4 **, 0x144)->vf10(1);
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset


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
void *lbl_1_data_13B26C[15] = {
    0, 0, (void *)LifeChildrenBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
