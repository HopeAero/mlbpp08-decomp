/* Functions from 0x8000AE4C to 0x8000B4E0. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/file/disc_queue.h"
#include "engine/file/file_data.h"
#include "engine/file/flip_sprite.h"
#include "engine/scene/node3d.h"
#include "engine/2d/palette_anim.h"
#include "engine/model/model_node.h"

/* A model that shows one picture after another (FlipSprite_Load). Each list ends in a null picture. */
typedef struct FlipSprite {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x3C];
    /* 040 */ u8 model[0x110];    /* ModelNode */
    /* 150 */ s32 (*images)[2];   /* the picture, and the frame it ends */
    /* 154 */ s32 (*palettes)[2];
    /* 158 */ u8 textures[0x20];  /* TextureSwap */
    /* 178 */ s32 image;
    /* 17C */ f32 imageTime;
    /* 180 */ s32 palette;
    /* 184 */ f32 paletteTime;
    /* 188 */ f32 speed;
    /* 18C */ s32 age;
    /* 190 */ s32 delay;
    /* 194 */ s32 lifetime;
    /* 198 */ s32 imageLoops;
    /* 19C */ s32 paletteLoops;
    /* 1A0 */ s32 maxImageLoops;  /* -1: without end */
    /* 1A4 */ s32 maxPaletteLoops;
    /* 1A8 */ u8 unk1A8[0x20];
    /* 1C8 */ s32 updateFunc;
    /* 1CC */ s32 endFunc;
    /* 1D0 */ u8 keepWhenDone;
} FlipSprite;

/* Clears the depth of a rectangle of the screen (0 to 1). */
typedef struct DepthClear {
    /* 00 */ Node node;
    /* 40 */ void *renderState;
    /* 44 */ f32 left;
    /* 48 */ f32 top;
    /* 4C */ f32 right;
    /* 50 */ f32 bottom;
} DepthClear;


void ModelNode_SetModel(void *, void *);

void *memset(void *, int, u32);
extern void *lbl_80145F08[];

#pragma dont_inline on

#pragma dont_inline reset

/* sprite: a queue of offsets, a queue of images and two tables of ids */
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

extern void *ModelNode_Init(void *);

void FlipSprite_Restart(void *arg0) {
    s32 (*p)[2];

    ((FlipSprite *)arg0)->image = 1;
    ((FlipSprite *)arg0)->imageTime = 0.0f;
    ((FlipSprite *)arg0)->palette = 1;
    ((FlipSprite *)arg0)->paletteTime = 0.0f;
    ((FlipSprite *)arg0)->age = 0;
    ((FlipSprite *)arg0)->delay = 0;
    ((FlipSprite *)arg0)->lifetime = 0;
    ((FlipSprite *)arg0)->imageLoops = 0;
    ((FlipSprite *)arg0)->paletteLoops = 0;
    ((FlipSprite *)arg0)->maxImageLoops = -1;
    ((FlipSprite *)arg0)->maxPaletteLoops = -1;
    memset((u8 *)arg0 + 0x1A8, 0, 0x20);
    p = ((FlipSprite *)arg0)->images;
    if (p != NULL) {
        TextureSwap_SetPicturePair((u8 *)arg0 + 0x158, p[0][0], p[((FlipSprite *)arg0)->image][0]);
    }
    p = ((FlipSprite *)arg0)->palettes;
    if (p != NULL) {
        TextureSwap_SetPalettePair((u8 *)arg0 + 0x158, p[0][0], p[((FlipSprite *)arg0)->palette][0]);
    }
}

s32 FlipSprite_GetModelNode(s32 arg0) {
    return arg0 + 0x40;
}

void FlipSprite_SetUpdateFunc(void *arg0, s32 arg1) {
    ((FlipSprite *)arg0)->updateFunc = arg1;
}

void FlipSprite_SetEndFunc(void *arg0, s32 arg1) {
    ((FlipSprite *)arg0)->endFunc = arg1;
}

s32 FlipSprite_GetWork(s32 arg0) {
    return arg0 + 0x1A8;
}

#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on
void FlipSprite_Load(void *arg0, s32 arg1, s32 file, s32 arg3, s32 arg4, s32 arg5) {
    s32 *p;
    s32 *q;
    s32 v;
    Node_Attach((u8 *)arg0 + 0x40, (void *)arg1);
    ModelNode_SetModel((u8 *)arg0 + 0x40, (void *)FileData_LoadModel(file, arg3));
    if (arg4 != 0) {
        p = (s32 *)FileData_GetAddress(file, arg4);
        q = p;
        if (p != 0) {
            while ((v = *q) != 0) {
                *q = (s32)FileData_LoadTexture(file, v);
                q += 2;
            }
        }
        ((FlipSprite *)arg0)->images = (s32 (*)[2])p;
    }
    if (arg5 != 0) {
        p = (s32 *)FileData_GetAddress(file, arg5);
        q = p;
        if (p != 0) {
            while ((v = *q) != 0) {
                *q = (s32)FileData_LoadPalette(file, v);
                q += 2;
            }
        }
        ((FlipSprite *)arg0)->palettes = (s32 (*)[2])p;
    }
}
#pragma pop
void FlipSprite_SetSpeed(void *arg0, f32 farg0) {
    ((FlipSprite *)arg0)->speed = farg0;
}

f32 FlipSprite_GetSpeed(void *arg0) {
    return ((FlipSprite *)arg0)->speed;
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
    FlipSpriteBase_Create(arg0);
    ((FlipSprite *)arg0)->vtbl = lbl_80145F08;
    ModelNode_Init((u8 *)arg0 + 0x40);
    TextureSwap_Init((u8 *)arg0 + 0x158);
    ((FlipSprite *)arg0)->images = 0;
    ((FlipSprite *)arg0)->palettes = 0;
    ((FlipSprite *)arg0)->image = 1;
    ((FlipSprite *)arg0)->imageTime = 0.0f;
    ((FlipSprite *)arg0)->palette = 1;
    ((FlipSprite *)arg0)->paletteTime = 0.0f;
    ((FlipSprite *)arg0)->speed = 1.0f;
    ((FlipSprite *)arg0)->age = 0;
    ((FlipSprite *)arg0)->delay = 0;
    ((FlipSprite *)arg0)->lifetime = 0;
    ((FlipSprite *)arg0)->imageLoops = 0;
    ((FlipSprite *)arg0)->paletteLoops = 0;
    ((FlipSprite *)arg0)->maxImageLoops = -1;
    ((FlipSprite *)arg0)->maxPaletteLoops = -1;
    memset((u8 *)arg0 + 0x1A8, 0, 0x20);
    ((FlipSprite *)arg0)->updateFunc = 0;
    ((FlipSprite *)arg0)->endFunc = 0;
    ((FlipSprite *)arg0)->keepWhenDone = 0;
    return arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" void *FlipSprite_Destroy(VObj8000B0FC *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_80145F08;
        arg0->vf18();
        TextureSwap_Destroy_8000C71C((u8 *)arg0 + 0x158, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x40, -1);
        FlipSpriteBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void FlipSprite_End(void *arg0) {
    void (*func)(void *) = (void (*)(void *))((FlipSprite *)arg0)->endFunc;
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
}
/* the animation is over: hide it, or delete the task */
static inline void Finish_8000B1CC(FlipSprite_8000B1CC *self) {
    if (self->keepWhenDone == 0) {
        UpdateTask_SetFinished(self, 1);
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
        UpdateTask_SetFinished(self, 1);
    }
    self->age++;
}
#pragma pop
#pragma cplusplus reset

void DepthClear_SetTop(void *arg0, f32 farg0) {
    ((DepthClear *)arg0)->top = farg0;
}

void DepthClear_SetBottom(void *arg0, f32 farg0) {
    ((DepthClear *)arg0)->bottom = farg0;
}

#pragma push
#pragma optimize_for_size off
#pragma pop

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
void *lbl_80145F08[8] = { 0, 0, (void *)FlipSprite_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FlipSprite_Update, (void *)FlipSprite_End, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */

#pragma push
#pragma optimize_for_size off
#pragma pop

/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */

