/* Functions from 0x8000AE4C to 0x8000B4E0. */
#include "common.h"

void *FileData_GetAddress(s32, s32);
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, s32);
s32 FileData_LoadModel(s32, s32);
void ModelNode_SetModel(void *, s32);


void *memset(void *, int, u32);
extern void *lbl_80145F08[];
extern void* TextureSwap_Destroy_8000C71C(void*, s32);
extern void ModelNode_Destroy(void*, s32);
extern void Memory_Delete(void*);


#pragma dont_inline on


#pragma dont_inline reset


struct Sprite_800083DC; struct Sprite_800083DC *SurfBuilder_Init(struct Sprite_800083DC *, s32);


void Node_Detach(void *);
void Node_Attach(void *arg0, void *arg1);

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


void* fn_8000AC7C(void** arg0);

extern void Memory_Delete(void*);
void* fn_8000ACC4(void* arg0, s32 arg1);


#pragma cplusplus on
extern "C" void *FlipSprite_Init(void *);
#pragma cplusplus reset


extern void TextureSwap_SetPicturePair(void *arg0, s32 arg1, s32 arg2);
extern void TextureSwap_SetPalettePair(void *arg0, s32 arg1, s32 arg2);
extern void Node3D_SetMode(void *, s32);
extern void ModelNode_Init(void *);
extern void TextureSwap_Init(void *);


void FlipSprite_Restart(void *arg0) {
    s32 (*p)[2];

    M2C_FIELD(arg0, s32 *, 0x178) = 1;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x180) = 1;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = -1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = -1;
    memset((u8 *)arg0 + 0x1A8, 0, 0x20);
    p = M2C_FIELD(arg0, s32 (**)[2], 0x150);
    if (p != NULL) {
        TextureSwap_SetPicturePair((u8 *)arg0 + 0x158, p[0][0], p[M2C_FIELD(arg0, s32 *, 0x178)][0]);
    }
    p = M2C_FIELD(arg0, s32 (**)[2], 0x154);
    if (p != NULL) {
        TextureSwap_SetPalettePair((u8 *)arg0 + 0x158, p[0][0], p[M2C_FIELD(arg0, s32 *, 0x180)][0]);
    }
}

s32 FlipSprite_GetModelNode(s32 arg0) {
    return arg0 + 0x40;
}

void FlipSprite_SetUpdateFunc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
}

void FlipSprite_SetEndFunc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1CC) = arg1;
}

s32 FlipSprite_GetWork(s32 arg0) {
    return arg0 + 0x1A8;
}

#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on
void FlipSprite_Load(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *p;
    s32 *q;
    s32 v;
    Node_Attach((u8 *)arg0 + 0x40, (void *)arg1);
    ModelNode_SetModel((u8 *)arg0 + 0x40, FileData_LoadModel(arg2, arg3));
    if (arg4 != 0) {
        p = (s32 *)FileData_GetAddress(arg2, arg4);
        q = p;
        if (p != 0) {
            while ((v = *q) != 0) {
                *q = (s32)FileData_LoadTexture(arg2, v);
                q += 2;
            }
        }
        M2C_FIELD(arg0, s32 **, 0x150) = p;
    }
    if (arg5 != 0) {
        p = (s32 *)FileData_GetAddress(arg2, arg5);
        q = p;
        if (p != 0) {
            while ((v = *q) != 0) {
                *q = (s32)FileData_LoadPalette(arg2, v);
                q += 2;
            }
        }
        M2C_FIELD(arg0, s32 **, 0x154) = p;
    }
}
#pragma pop
void FlipSprite_SetSpeed(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x188) = farg0;
}

f32 FlipSprite_GetSpeed(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x188);
}

void FlipSprite_SetBillboard(void *arg0, s32 arg1) {
    if (arg1) {
        Node3D_SetMode((u8 *)arg0 + 0x40, 0xE0);
    } else {
        Node3D_SetMode((u8 *)arg0 + 0x40, 0);
    }
}

#pragma push
#pragma dont_inline on
void *FlipSprite_Init(void *arg0) {
    fn_8000AC7C(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_80145F08;
    ModelNode_Init((u8 *)arg0 + 0x40);
    TextureSwap_Init((u8 *)arg0 + 0x158);
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 1;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x180) = 1;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = -1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = -1;
    memset((u8 *)arg0 + 0x1A8, 0, 0x20);
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, u8 *, 0x1D0) = 0;
    return arg0;
}
#pragma pop

#pragma cplusplus on
class VObj8000B0FC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *FlipSprite_Destroy(VObj8000B0FC *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_80145F08;
        arg0->vf18();
        TextureSwap_Destroy_8000C71C((u8 *)arg0 + 0x158, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x40, -1);
        fn_8000ACC4(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void FlipSprite_End(void *arg0) {
    void (*func)(void *) = M2C_FIELD(arg0, void (**)(void *), 0x1CC);
    if (func != NULL) {
        func(arg0);
    }
    Node_Detach((char *)arg0 + 0x40);
}
/* one step of a flip-book animation: which picture and for how many frames; picture 0 ends the list */
typedef struct FlipKey_8000B1CC {
    s32 picture;
    s32 frames;
} FlipKey_8000B1CC;
#pragma cplusplus on
class Drawable_8000B1CC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32);
};
struct FlipSprite_8000B1CC {
    u8 pad0[0x40];
    Drawable_8000B1CC drawable;
    u8 pad44[0x10C];
    FlipKey_8000B1CC *keysA;
    FlipKey_8000B1CC *keysB;
    u8 textures[0x20];
    s32 indexA;
    f32 timeA;
    s32 indexB;
    f32 timeB;
    f32 speed;
    u32 age;
    s32 delay;
    s32 lifetime;
    u32 loopsA;
    u32 loopsB;
    u32 maxLoopsA;
    u32 maxLoopsB;
    u8 pad1A8[0x20];
    s32 (*callback)(FlipSprite_8000B1CC *);
    u8 pad1CC[4];
    u8 keepWhenDone;
};
extern "C" {
void fn_800224D4(void *, s32);
void TextureSwap_SetPicturePair(void *, s32, s32);
void TextureSwap_SetPalettePair(void *, s32, s32);
}
/* the animation is over: hide it, or delete the task */
static inline void Finish_8000B1CC(FlipSprite_8000B1CC *self) {
    if (self->keepWhenDone == 0) {
        fn_800224D4(self, 1);
    } else {
        self->drawable.show(0);
    }
}
#pragma push
#pragma optimize_for_size off
#pragma fp_contract off
extern "C" void FlipSprite_Update(void *arg0) {
    FlipSprite_8000B1CC *self = (FlipSprite_8000B1CC *)arg0;

    if (self->delay > 0) {
        self->delay--;
        return;
    }
    if (self->lifetime > 0 && self->lifetime <= self->age) {
        Finish_8000B1CC(self);
        return;
    }
    if (self->keysA != 0) {
        self->timeA -= self->speed;
        while (self->timeA <= 0.0f) {
            self->indexA++;
            if (self->keysA[self->indexA].picture == 0) {
                self->indexA = 1;
                self->loopsA++;
                if (self->loopsA >= self->maxLoopsA) {
                    Finish_8000B1CC(self);
                    return;
                }
            }
            TextureSwap_SetPicturePair(self->textures, self->keysA[0].picture, self->keysA[self->indexA].picture);
            self->timeA += self->keysA[self->indexA].frames;
        }
    }
    if (self->keysB != 0) {
        self->timeB -= self->speed;
        while (self->timeB <= 0.0f) {
            self->indexB++;
            if (self->keysB[self->indexB].picture == 0) {
                self->indexB = 1;
                self->loopsB++;
                if (self->loopsB >= self->maxLoopsB) {
                    Finish_8000B1CC(self);
                    return;
                }
            }
            TextureSwap_SetPalettePair(self->textures, self->keysB[0].picture, self->keysB[self->indexB].picture);
            self->timeB += self->keysB[self->indexB].frames;
        }
    }
    if (self->callback != 0 && self->callback(self) == 0 && self->keepWhenDone == 0) {
        fn_800224D4(self, 1);
    }
    self->age++;
}
#pragma pop
#pragma cplusplus reset


void DepthClear_SetTop(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x48) = farg0;
}

void DepthClear_SetBottom(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
}


#pragma push
#pragma optimize_for_size off
void *FileData_GetAddress(s32 arg0, s32 arg1);
#pragma pop

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_80145F08[8] = { 0, 0, (void *)FlipSprite_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FlipSprite_Update, (void *)FlipSprite_End, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */


void *FileData_LoadTexture(s32 arg0, s32 arg1);


#pragma push
#pragma optimize_for_size off
void *FileData_LoadPalette(s32 arg0, s32 arg1);
#pragma pop


void TextureSwap_Init(void *arg0);


void *TextureSwap_Destroy_8000C71C(void *arg0, s32 arg1);

void TextureSwap_SetPicturePair(void *arg0, s32 arg1, s32 arg2);

void TextureSwap_SetPalettePair(void *arg0, s32 arg1, s32 arg2);


/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */


