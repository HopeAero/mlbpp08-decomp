/* Functions from 0x8000AC60 to 0x8000AE4C. */
#include "common.h"


extern void *lbl_80145EE8[];
extern s32 lbl_8031AA70;
extern void UpdateTask_Create(void*);
extern void Memory_Delete(void*);


#pragma cplusplus on
class VObj8000AD2C {
public:
    virtual void vf08();
};
struct Obj8000AD2C {
    u8 pad0[0x40];
    u8 unk40[0x118];
    u8 unk158[0x88];
};
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


struct Sprite_800083DC; struct Sprite_800083DC *SurfBuilder_Init(struct Sprite_800083DC *, s32);


void Node_Detach(void *);

void Node_Detach(void *arg0);


struct Node_800083DC;
typedef struct Head_800083DC { void *vtbl; struct Node_800083DC *next; struct Node_800083DC *prev; } Head_800083DC;
typedef struct Queue_800083DC { void *vtbl; s32 size; s32 blocks; s32 used; Head_800083DC head; } Queue_800083DC;
/* sprite: a queue of offsets, a queue of images and two tables of ids */
typedef struct Sprite_800083DC {
    void *vtbl;
    Queue_800083DC layers;
    u8 pad20[0x100];
    void *vtbl120;
    Queue_800083DC offsets;
    u8 pad140[0x80];
    void *vtbl1C0;
    u16 unk1C4;
    u16 unk1C6;
    u16 unk1C8;
    u16 capacity;
    u8 unk1CC;
    u8 unk1CD;
    u32 *idsA;
    u32 *idsB;
    void *unk1D8;
} Sprite_800083DC;
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
extern "C" Sprite_800083DC *SurfBuilder_Init(Sprite_800083DC *self, s32 capacity);
#pragma cplusplus reset
#pragma pop


extern void Memory_Delete(void *);


f32 fn_8000AC60(void) { return 0.0f; }

s32 fn_8000AC68(void) { return 0; }

s32 fn_8000AC70(void) { return 0; }

void UpdateTask_End(void) {}

void* fn_8000AC7C(void** arg0) {
 UpdateTask_Create(arg0);
 *arg0 = lbl_80145EE8;
 lbl_8031AA70++;
 return arg0;
}

extern void UpdateTask_Destroy(void*, s32);
extern void Memory_Delete(void*);
void* fn_8000ACC4(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        lbl_8031AA70--;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void UpdateTask_Update(void) {

}

#pragma cplusplus on
extern "C" void *Memory_New(s32);
extern "C" void *FlipSprite_Init(void *);
extern "C" void ModelNode_SetRenderState(void *, VObj8000AD2C *);
extern "C" void ModelNode_SetTextureSet(void *, VObj8000AD2C *);
extern "C" VObj8000AD2C *RenderState_GetBlended(void);
extern "C" VObj8000AD2C *TextureSet_Create(void);
extern "C" void TextureSet_AddHook(VObj8000AD2C *, void *);
extern "C" void *Task_Start(void *, void *, s32);
#pragma cplusplus reset

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *FlipSprite_Create(void *arg0) {
    VObj8000AD2C *o;
    Obj8000AD2C *obj = (Obj8000AD2C *)Memory_New(0x1E0);
    if (obj != 0) {
        obj = (Obj8000AD2C *)FlipSprite_Init(obj);
    }
    if (obj != 0) {
        Node_Detach(obj->unk40);
        o = RenderState_GetBlended();
        ModelNode_SetRenderState(obj->unk40, o);
        if (o != 0) {
            o->vf08();
        }
        o = TextureSet_Create();
        ModelNode_SetTextureSet(obj->unk40, o);
        TextureSet_AddHook(o, obj->unk158);
        if (o != 0) {
            o->vf08();
        }
        obj = (Obj8000AD2C *)Task_Start(obj, arg0, -1);
    }
    return obj;
}
#pragma pop

#pragma cplusplus on
class VObj8000AE14 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void FlipSprite_Show(void *arg0) {
    ((VObj8000AE14 *)((u8 *)arg0 + 0x40))->vf10();
}
#pragma cplusplus reset

s32 FlipSprite_GetFrame(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x178);
}

void FlipSprite_SetDelay(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
}

void FlipSprite_SetLifetime(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x194) = arg1;
}

void FlipSprite_SetLoops(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
}

s32 FlipSprite_GetAge(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C);
}


#pragma push
#pragma dont_inline on
void *FlipSprite_Init(void *arg0);
#pragma pop


/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_80145EE8[8] = { 0, 0, (void *)fn_8000ACC4, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)UpdateTask_Update, (void *)UpdateTask_End, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */


void* Memory_New(s32);


/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */


s32 lbl_8031AA70;
