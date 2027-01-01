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

void ModelNode_SetModel(void *, void *);

void *memset(void *, int, u32);
extern void *gFlipSpriteVtable[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

extern void *ModelNode_Init(void *);

void FlipSprite_Restart(void *arg0) {
    FlipKey *p;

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
    memset(((FlipSprite *)arg0)->work, 0, 0x20);
    p = ((FlipSprite *)arg0)->images;
    if (p != NULL) {
        TextureSwap_SetPicturePair(((FlipSprite *)arg0)->textures, p[0].picture, p[((FlipSprite *)arg0)->image].picture);
    }
    p = ((FlipSprite *)arg0)->palettes;
    if (p != NULL) {
        TextureSwap_SetPalettePair(((FlipSprite *)arg0)->textures, p[0].picture, p[((FlipSprite *)arg0)->palette].picture);
    }
}

intptr_t FlipSprite_GetModelNode(intptr_t arg0) {
    return (intptr_t)((FlipSprite *)arg0)->model;
}

void FlipSprite_SetUpdateFunc(void *arg0, intptr_t arg1) {
    ((FlipSprite *)arg0)->updateFunc = (s32 (*)(FlipSprite *))arg1;
}

void FlipSprite_SetEndFunc(void *arg0, intptr_t arg1) {
    ((FlipSprite *)arg0)->endFunc = (void (*)(FlipSprite *))arg1;
}

intptr_t FlipSprite_GetWork(intptr_t arg0) {
    return (intptr_t)((FlipSprite *)arg0)->work;
}

#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on
void FlipSprite_Load(void *arg0, intptr_t arg1, s32 file, s32 arg3, s32 arg4, s32 arg5) {
    s32 *p;
    s32 *q;
    s32 v;
    Node_Attach(((FlipSprite *)arg0)->model, (void *)arg1);
    ModelNode_SetModel(((FlipSprite *)arg0)->model, (void *)FileData_LoadModel(file, arg3));
    if (arg4 != 0) {
        p = (s32 *)FileData_GetAddress(file, arg4);
        q = p;
        if (p != 0) {
            while ((v = *q) != 0) {
                *q = (intptr_t)FileData_LoadTexture(file, v);
                q += 2;
            }
        }
        ((FlipSprite *)arg0)->images = (FlipKey *)p;
    }
    if (arg5 != 0) {
        p = (s32 *)FileData_GetAddress(file, arg5);
        q = p;
        if (p != 0) {
            while ((v = *q) != 0) {
                *q = (intptr_t)FileData_LoadPalette(file, v);
                q += 2;
            }
        }
        ((FlipSprite *)arg0)->palettes = (FlipKey *)p;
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
        Node3D_SetMode(((FlipSprite *)arg0)->model, 0xE0);
    } else {
        Node3D_SetMode(((FlipSprite *)arg0)->model, 0);
    }
}

#pragma push
#pragma dont_inline on
void *FlipSprite_Init(void *arg0) {
    FlipSpriteBase_Create(arg0);
    ((FlipSprite *)arg0)->vtbl = gFlipSpriteVtable;
    ModelNode_Init(((FlipSprite *)arg0)->model);
    TextureSwap_Init(((FlipSprite *)arg0)->textures);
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
    memset(((FlipSprite *)arg0)->work, 0, 0x20);
    ((FlipSprite *)arg0)->updateFunc = 0;
    ((FlipSprite *)arg0)->endFunc = 0;
    ((FlipSprite *)arg0)->keepWhenDone = 0;
    return arg0;
}
#pragma pop

#pragma cplusplus on
/* its method table (UpdateTask) */
class FlipSpriteMethods {
public:
    virtual void destroy();
    virtual void tryCast();
    virtual void onMessage();
    virtual void update();
    virtual void end();
};
extern "C" void *FlipSprite_Destroy(FlipSprite *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = gFlipSpriteVtable;
        ((FlipSpriteMethods *)arg0)->end();
        TextureSwap_Destroy_8000C71C(((FlipSprite *)arg0)->textures, -1);
        ModelNode_Destroy(((FlipSprite *)arg0)->model, -1);
        FlipSpriteBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void FlipSprite_End(void *arg0) {
    void (*func)(FlipSprite *) = ((FlipSprite *)arg0)->endFunc;
    if (func != NULL) {
        func(arg0);
    }
    Node_Detach(((FlipSprite *)arg0)->model);
}
#pragma cplusplus on
/* the animation is over: hide it, or delete the task */
static inline void FlipSprite_Finish(FlipSprite *self) {
    if (self->keepWhenDone == 0) {
        UpdateTask_SetFinished(self, 1);
    } else {
        ((NodeMethods *)self->model)->setVisible(0);
    }
}
#pragma push
#pragma optimize_for_size off
#pragma fp_contract off
extern "C" void FlipSprite_Update(void *arg0) {
    FlipSprite *self = (FlipSprite *)arg0;

    if (self->delay > 0) {
        self->delay--;
        return;
    }
    if (self->lifetime > 0 && self->lifetime <= self->age) {
        FlipSprite_Finish(self);
        return;
    }
    if (self->images != 0) {
        self->imageTime -= self->speed;
        while (self->imageTime <= 0.0f) {
            self->image++;
            if (self->images[self->image].picture == 0) {
                self->image = 1;
                self->imageLoops++;
                if (self->imageLoops >= self->maxImageLoops) {
                    FlipSprite_Finish(self);
                    return;
                }
            }
            TextureSwap_SetPicturePair(self->textures, self->images[0].picture, self->images[self->image].picture);
            self->imageTime += self->images[self->image].frames;
        }
    }
    if (self->palettes != 0) {
        self->paletteTime -= self->speed;
        while (self->paletteTime <= 0.0f) {
            self->palette++;
            if (self->palettes[self->palette].picture == 0) {
                self->palette = 1;
                self->paletteLoops++;
                if (self->paletteLoops >= self->maxPaletteLoops) {
                    FlipSprite_Finish(self);
                    return;
                }
            }
            TextureSwap_SetPalettePair(self->textures, self->palettes[0].picture, self->palettes[self->palette].picture);
            self->paletteTime += self->palettes[self->palette].frames;
        }
    }
    if (self->updateFunc != 0 && self->updateFunc(self) == 0 && self->keepWhenDone == 0) {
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
void *gFlipSpriteVtable[8] = { 0, 0, (void *)FlipSprite_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FlipSprite_Update, (void *)FlipSprite_End, 0 };
#pragma push
#pragma optimize_for_size off
#pragma pop

