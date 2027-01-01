/* Functions from 0x80020BF0 to 0x80021D74. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/gfx/types.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/2d/palette_anim.h"
#include "engine/file/disc_queue.h"
#include "engine/math/vec.h"
#include "engine/2d/pane.h"
#include "engine/memory.h"
#include "engine/system/task.h"

/* One picture of a group, and the changes it is going through: each one goes from 0 to 1 in so many frames. */
typedef struct PictureElement {
    /* 00 */ Picture *picture;
    /* 04 */ u8 moves : 1;
    u8 moveStarts : 1;
    u8 scales : 1;
    u8 scaleStarts : 1;
    u8 unk4_4 : 1;
    u8 recolors : 1;
    u8 recolorStarts : 1;
    u8 fades : 1;
    /* 05 */ u8 fadeStarts : 1;
    u8 unk5_1 : 7;
    /* 06 */ u8 pad6[0xA];
    /* 10 */ f32 moveFrom[4];
    /* 20 */ f32 moveTo[4];
    /* 30 */ f32 moveTime;
    /* 34 */ u32 moveFrames;
    /* 38 */ u8 pad38[8];
    /* 40 */ f32 scaleFrom[4];
    /* 50 */ f32 scaleTo[4];
    /* 60 */ f32 scaleTime;
    /* 64 */ u32 scaleFrames;
    /* 68 */ u8 pad68[0x18];
    /* 80 */ f32 colorFrom[4];
    /* 90 */ f32 colorTo[4];
    /* A0 */ f32 colorTime;
    /* A4 */ u32 colorFrames;
    /* A8 */ f32 alphaFrom;
    /* AC */ f32 alphaTo;
    /* B0 */ f32 alphaTime;
    /* B4 */ u32 alphaFrames;
    /* B8 */ u8 padB8[8];
} PictureElement;

/* Several pictures that go together (PictureGroupData). */
typedef struct PictureGroup {
    /* 00 */ UpdateTask task;
    /* 38 */ PictureGroupData *data;
    /* 3C */ void *parent;
    /* 40 */ PictureElement *elements; /* made with new[]: the 0x10 bytes before it are the header of the block */
    /* 44 */ u32 count;
    /* 48 */ u8 animating : 1;
    u8 isRoot : 1;
    u8 linearFilter : 1;
    u8 unk48_3 : 5;
    /* 4C */ s32 drawPass;
} PictureGroup;

/* elements[i].picture, with off = i * sizeof(PictureElement): three functions keep their own offset */
#define PICTURE_AT(elements, off) (*(Picture **)((u8 *)(elements) + (off)))

u8 *Picture_GetPalettes(intptr_t);
static inline Picture *FindPictureByData(PictureGroup *arg0, intptr_t id) {
    uintptr_t Picture_GetData(intptr_t);
    u32 i;
    for (i = 0; i < arg0->data->count; i++) {
        uintptr_t cur = Picture_GetData((intptr_t)arg0->elements[i].picture);
        if (cur == (uintptr_t)id) {
            return arg0->elements[i].picture;
        }
    }
    return 0;
}
void Picture_SetPalettes(void *, void *);
extern void *gPictureGroupVtable[];

void *UpdateTask_Create(void *);

#pragma fp_contract off
extern void *PictureGroup_Destroy(void *arg0, s32 arg1);
extern void PictureGroup_OnMessage(void);
extern void PictureGroup_End(PictureGroup *arg0);
extern void PictureGroup_Update(PictureGroup *arg0);
extern int UpdateTask_TryCast(int arg0, void *arg1, int *arg2);
extern void *UpdateTask_Destroy(void*, int);
extern s32 UpdateTask_OnMessage(void *, void *);

#pragma fp_contract reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void *UpdateTask_Destroy(void*, int);


void *PictureGroup_ResolveData(s32 file, s32 offset) {
    M2C_UNK FileData_GetAddress();
    void *Picture_ResolveData(s32, uintptr_t);
    u32 i;
    PictureGroupData *p = (PictureGroupData *)FileData_GetAddress(file, offset);
    if (p != NULL) {
        p->name = (void *)FileData_GetAddress(file, (intptr_t)p->name);
        p->pictures = (void *)FileData_GetAddress(file, (intptr_t)p->pictures);
        for (i = 0; i < p->count; i++) {
            p->pictures[i] = (PictureData *)Picture_ResolveData(file, (intptr_t)p->pictures[i]);
        }
    }
    return p;
}

void Layout_GetFileAddress(void) {
    M2C_UNK FileData_GetAddress();
    FileData_GetAddress();
}
const s32 lbl_8031BC18[1] = { 0 };


s32 Layout_LoadPoint(f32 *arg0, s32 file, s32 offset) {
    M2C_UNK FileData_GetAddress();
    s32 ret;
    s16 *p = (s16 *)FileData_GetAddress(file, offset);
    if (arg0 != NULL && p != NULL) {
        ret = 1;
        arg0[0] = p[0];
        arg0[1] = p[1];
        arg0[2] = 0.0f;
        arg0[3] = 1.0f;
    } else {
        ret = 0;
    }
    return ret;
}

s32 Layout_CopyPoint(f32 *arg0, const s16 *arg1) {
    if (arg0 != NULL && arg1 != NULL) {
        arg0[0] = arg1[0]; arg0[1] = arg1[1]; arg0[2] = 0.0f; arg0[3] = 1.0f;
        return 1;
    }
    return 0;
}

intptr_t PictureGroup_New(intptr_t arg0) {
    extern void *gPictureGroupVtable[];
    void *p = Memory_New(sizeof(PictureGroup));
    if (p != 0) {
        UpdateTask_Create(p);
        ((PictureGroup *)p)->task.vtbl = gPictureGroupVtable;
        ((PictureGroup *)p)->data = 0;
        ((PictureGroup *)p)->parent = 0;
        ((PictureGroup *)p)->elements = 0;
        ((PictureGroup *)p)->count = 0;
        ((PictureGroup *)p)->animating = 1;
        ((PictureGroup *)p)->isRoot = 1;
        ((PictureGroup *)p)->linearFilter = 0;
        ((PictureGroup *)p)->drawPass = 5;
    }
    if (p != 0) {
        p = Task_Start(p, (void *)arg0, -1);
    }
    return (intptr_t)p;
}
#pragma push
#pragma cplusplus on
/* a picture, for delete */
struct PictureObject { virtual void destroy(int); };
static inline void PictureGroup_Clear(PictureGroup *arg0) {
    u32 i;
    if (arg0->elements != 0) {
        for (i = 0; i < arg0->count; i++) {
            PictureObject *q = (PictureObject *)arg0->elements[i].picture;
            if (q != 0) {
                if (q != 0) {
                    q->destroy(1);
                }
                arg0->elements[i].picture = 0;
            }
        }
        if (arg0->elements != 0) {
            if (arg0->elements != 0) {
                Memory_DeleteArray((void *)((u8 *)arg0->elements - 0x10));
            }
            arg0->elements = 0;
        }
        arg0->count = 0;
    }
}
#pragma use_lmw_stmw on
extern "C" s32 PictureGroup_Load(PictureGroup *arg0, s32 file, u32 offset) {
    s32 PictureGroup_Build(PictureGroup *);
    PictureGroupData *obj = (PictureGroupData *)PictureGroup_ResolveData(file, offset);
    arg0->data = obj;
    if (obj != 0) {
        return PictureGroup_Build(arg0);
    }
    PictureGroup_Clear(arg0);
    return 1;
}
#pragma pop


void PictureGroup_SetParent(void *arg0, void *arg1_) {
    void *arg1 = arg1_;
    ((PictureGroup *)arg0)->parent = arg1;
}

intptr_t PictureGroup_FindPicture(PictureGroup *arg0, s32 file, s32 offset) {
    void *Picture_ResolveData(s32, uintptr_t);
    uintptr_t Picture_GetData(intptr_t);
    u32 i;
    s32 off;
    uintptr_t id = (intptr_t)Picture_ResolveData(file, (s32)offset);
    for (i = 0, off = 0; i < arg0->data->count; off += sizeof(PictureElement), i++) {
        uintptr_t cur = Picture_GetData((intptr_t)PICTURE_AT(arg0->elements, off));
        if (cur == id) {
            return (intptr_t)arg0->elements[i].picture;
        }
    }
    return 0;
}

void PictureGroup_SetRoot(PictureGroup *arg0, s32 arg1) {
    u32 i;
    arg0->isRoot = arg1;
    for (i = 0; i < arg0->count; i++) {
        if (arg0->elements[i].picture != 0) {
            Pane_SetRoot((void *)(arg0->elements[i].picture), arg1);
        }
    }
}

s32 PictureGroup_SetPosXY(PictureGroup *arg0, intptr_t arg1, f32 x, f32 y) {
    u32 i;
    if (arg1 != 0) {
        void *q = FindPictureByData(arg0, arg1);
        if (q != 0) {
            Pane_SetPosXY(q, x, y);
        } else {
            return 0;
        }
    } else {
        for (i = 0; i < arg0->count; i++) {
            void *q = arg0->elements[i].picture;
            if (q != 0) {
                Pane_SetPosXY(q, x, y);
            }
        }
    }
    return 1;
}

s32 PictureGroup_SetY(PictureGroup *arg0, intptr_t arg1, f32 arg2) {
    u32 i;
    if (arg1 != 0) {
        void *q = FindPictureByData(arg0, arg1);
        if (q != 0) {
            Pane_SetY(q, arg2);
        } else {
            return 0;
        }
    } else {
        for (i = 0; i < arg0->count; i++) {
            void *q = arg0->elements[i].picture;
            if (q != 0) {
                Pane_SetY(q, arg2);
            }
        }
    }
    return 1;
}

#pragma dont_inline on
void PictureGroup_SetPosXYByData(intptr_t arg0, s32 file, s32 offset, f32 farg0, f32 farg1) {
    void *Picture_ResolveData(s32, uintptr_t);
    s32 PictureGroup_SetPosXY(PictureGroup *, intptr_t, f32, f32);
    PictureGroup_SetPosXY((PictureGroup *)arg0, (intptr_t)Picture_ResolveData(file, (s32)offset), farg0, farg1);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 PictureGroup_Show(PictureGroup *arg0, s32 arg1, void *arg2_) {
    intptr_t arg2 = (intptr_t)arg2_;
    u32 i;
    if (arg2 != 0) {
        PaneMethods *q = (PaneMethods *)FindPictureByData(arg0, arg2);
        if (q == 0) {
            return 0;
        }
        q->setVisible(arg1);
    } else {
        for (i = 0; i < arg0->count; i++) {
            PaneMethods *q = (PaneMethods *)arg0->elements[i].picture;
            if (q != 0) {
                q->setVisible(arg1);
            }
        }
    }
    return 1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *PictureGroup_Destroy(void *arg0, s32 arg1) {
    u32 i;
    s32 off;
    if (arg0 != 0) {
        *(void **)arg0 = gPictureGroupVtable;
        if (((PictureGroup *)arg0)->elements != 0) {
            for (i = 0, off = 0; i < ((PictureGroup *)arg0)->count; off += sizeof(PictureElement), i++) {
                PictureObject *q = (PictureObject *)PICTURE_AT(((PictureGroup *)arg0)->elements, off);
                if (q != 0) {
                    if (q != 0) {
                        q->destroy(1);
                    }
                    PICTURE_AT(((PictureGroup *)arg0)->elements, off) = 0;
                }
            }
            if (((PictureGroup *)arg0)->elements != 0) {
                if (((PictureGroup *)arg0)->elements != 0) {
                    Memory_DeleteArray((void *)((u8 *)((PictureGroup *)arg0)->elements - 0x10));
                }
                ((PictureGroup *)arg0)->elements = 0;
            }
            ((PictureGroup *)arg0)->count = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void PictureGroup_OnMessage(void) {
    M2C_UNK UpdateTask_OnMessage();
    UpdateTask_OnMessage();
}

#pragma cplusplus on
extern "C" void PictureGroup_End(PictureGroup *arg0) {
    u32 i;
    s32 off;
    if (arg0->elements != 0) {
        for (i = 0, off = 0; i < arg0->count; off += sizeof(PictureElement), i++) {
            PictureObject *q = (PictureObject *)PICTURE_AT(arg0->elements, off);
            if (q != 0) {
                if (q != 0) {
                    q->destroy(1);
                }
                PICTURE_AT(arg0->elements, off) = 0;
            }
        }
        if (arg0->elements != 0) {
            if (arg0->elements != 0) {
                Memory_DeleteArray((void *)((u8 *)arg0->elements - 0x10));
            }
            arg0->elements = 0;
        }
        arg0->count = 0;
    }
}
#pragma cplusplus reset

void PictureGroup_Update(PictureGroup *arg0) {
    void PictureGroup_Animate(void *);
    if (arg0->animating) {
        PictureGroup_Animate(arg0);
    }
}
#pragma push
#pragma cplusplus on
static inline void PictureGroup_ClearElements(PictureGroup *self) {
    u32 i;
    if (self->elements != 0) {
        for (i = 0; i < self->count; i++) {
            PictureObject *q = (PictureObject *)self->elements[i].picture;
            if (q != 0) {
                if (q != 0) {
                    q->destroy(1);
                }
                self->elements[i].picture = 0;
            }
        }
        if (self->elements != 0) {
            if (self->elements != 0) {
                Memory_DeleteArray((void *)(((u8 *)self->elements - 0x10)));
            }
            self->elements = 0;
        }
        self->count = 0;
    }
}
extern "C" void PictureGroup_InitElement(void *);
#pragma use_lmw_stmw off
extern "C" s32 PictureGroup_Build(PictureGroup *self) {
    extern void *__construct_new_array(void *, void (*)(void *), void (*)(void *), u32, u32);
    extern void *memset(void *, int, u32);
    if (self->count != self->data->count) {
        PictureGroup_ClearElements(self);
        u32 n = self->data->count;
        self->elements = (PictureElement *)__construct_new_array((void *)Memory_NewArray(n * sizeof(PictureElement) + 0x10), PictureGroup_InitElement, 0, sizeof(PictureElement), n);
        if (self->elements == 0) {
            return 0;
        }
        self->count = self->data->count;
        memset(self->elements, 0, self->count * sizeof(PictureElement));
    }
    for (u32 i = 0; i < self->data->count; i++) {
        if (self->elements[i].picture == 0) {
            void *picture = (void *)Memory_New(0x100);
            if (picture != 0) {
                picture = Picture_Create(picture);
            }
            self->elements[i].picture = (Picture *)picture;
            Node_Attach(self->elements[i].picture, self->parent);
        }
        if (self->elements[i].picture == 0) {
            return 0;
        }
        Node_SetDrawPass(self->elements[i].picture, self->drawPass);
        Picture_SetData(self->elements[i].picture, self->data->pictures[i]);
        Pane_SetRoot(self->elements[i].picture, self->isRoot);
        Picture_SetLinearFilter(self->elements[i].picture, self->linearFilter);
    }
    return 1;
}
#pragma pop


void PictureGroup_InitElement(void *arg0) {
    ((PictureElement *)arg0)->moveFrom[2] = 0.0f;
    ((PictureElement *)arg0)->moveFrom[1] = 0.0f;
    ((PictureElement *)arg0)->moveFrom[0] = 0.0f;
    ((PictureElement *)arg0)->moveFrom[3] = 1.0f;
    ((PictureElement *)arg0)->moveTo[2] = 0.0f;
    ((PictureElement *)arg0)->moveTo[1] = 0.0f;
    ((PictureElement *)arg0)->moveTo[0] = 0.0f;
    ((PictureElement *)arg0)->moveTo[3] = 1.0f;
    ((PictureElement *)arg0)->colorFrom[3] = 1.0f;
    ((PictureElement *)arg0)->colorFrom[2] = 1.0f;
    ((PictureElement *)arg0)->colorFrom[1] = 1.0f;
    ((PictureElement *)arg0)->colorFrom[0] = 1.0f;
    ((PictureElement *)arg0)->colorTo[3] = 1.0f;
    ((PictureElement *)arg0)->colorTo[2] = 1.0f;
    ((PictureElement *)arg0)->colorTo[1] = 1.0f;
    ((PictureElement *)arg0)->colorTo[0] = 1.0f;
}
#pragma push
#pragma cplusplus on
struct PaneVecInit {
    f32 x, y, z, w;
    PaneVecInit() { x = y = z = 0.0f; w = 1.0f; }
    void SetFlat(const f32 *from) { x = from[0]; y = from[1]; z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct NodeColorInit {
    f32 r, g, b, a;
    NodeColorInit() { r = g = b = a = 1.0f; }
    NodeColorInit &operator=(const NodeColorInit &o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
} __attribute__((aligned(16)));
extern "C" {
void Node_SetColor(void *, void *);
void Pane_SetPos(void *, void *);
NodeColorInit Math_LerpVec4(const f32 *, const f32 *, f32);
}
#pragma ppc_iro_level 1
#pragma fp_contract off
extern "C" void PictureGroup_Animate(void *arg0) {
    PictureGroup *self = (PictureGroup *)arg0;
    u32 i;
    for (i = 0; i < self->count; i++) {
        PictureElement *e = &self->elements[i];
        if (e->moves) {
            if (e->moveStarts) {
                e->moveStarts = 0;
            } else {
                e->moveTime += 1.0f / e->moveFrames;
                if (e->moveTime >= 1.0f) {
                    e->moveTime = 1.0f;
                    e->moves = 0;
                }
            }
            PaneVecInit position;
            Vec_Lerp(&position, e->moveFrom, e->moveTo, e->moveTime);
            Pane_SetPos(e->picture, &position);
        }
        if (e->scales) {
            if (e->scaleStarts) {
                e->scaleStarts = 0;
            } else {
                e->scaleTime += 1.0f / e->scaleFrames;
                if (e->scaleTime >= 1.0f) {
                    e->scaleTime = 1.0f;
                    e->scales = 0;
                }
            }
            PaneVecInit from, to, scale;
            from.SetFlat(e->scaleFrom);
            to.SetFlat(e->scaleTo);
            Vec_Lerp(&scale, (f32 *)&from, (f32 *)&to, e->scaleTime);
            Pane_SetScale(e->picture, &scale);
        }
        if (e->recolors) {
            if (e->recolorStarts) {
                e->recolorStarts = 0;
            } else {
                e->colorTime += 1.0f / e->colorFrames;
                if (e->colorTime >= 1.0f) {
                    e->colorTime = 1.0f;
                    e->recolors = 0;
                }
            }
            NodeColorInit color;
            color = Math_LerpVec4(e->colorFrom, e->colorTo, e->colorTime);
            Node_SetColor(e->picture, &color);
        }
        if (e->fades) {
            if (e->fadeStarts) {
                e->fadeStarts = 0;
            } else {
                e->alphaTime += 1.0f / e->alphaFrames;
                if (e->alphaTime >= 1.0f) {
                    e->alphaTime = 1.0f;
                    e->fades = 0;
                }
            }
            Node_SetAlpha(e->picture, e->alphaFrom * (1.0f - e->alphaTime) + e->alphaTo * e->alphaTime);
        }
    }
}
#pragma cplusplus reset
#pragma pop


void PaletteAnim_New(void *arg0_) {
    void *arg0 = arg0_;
    PaletteAnim *result = Memory_New(sizeof(PaletteAnim));
    if (result != 0) result = PaletteAnim_Create(result);
    if (result != 0) (intptr_t)Task_Start(result, arg0, -1);
}

#pragma use_lmw_stmw on
void PaletteAnim_Load(PaletteAnim *arg0, s32 file, void *offset) {
    extern M2C_UNK FileData_GetAddress();
    extern void *FileData_LoadPalette(s32, intptr_t);
    PaletteAnimData *data = (PaletteAnimData *)FileData_GetAddress(file, offset);
    u32 i;
    s32 off;
    if (data != NULL) {
        data->keys = (PaletteAnimKey *)FileData_GetAddress(file, (intptr_t)data->keys);
        data->palettes = (PaletteData **)FileData_GetAddress(file, (intptr_t)data->palettes);
        i = 0;
        off = 0; /* i * 4 */
        for (; i < data->paletteCount; i++) {
            *(s32 *)((u8 *)data->palettes + off) = (intptr_t)FileData_LoadPalette(file, *(s32 *)((u8 *)data->palettes + off));
            off += 4;
        }
    }
    arg0->data = data;
    if (data != NULL) {
        arg0->restart = 1;
        PaletteAnim_Step(arg0);
        arg0->restart = 1;
    }
}
#pragma use_lmw_stmw reset
void PaletteAnim_SetPicture(PaletteAnim *arg0, void *arg1_) {
    Picture *arg1 = arg1_;
    if (arg0->picture != 0 && Picture_GetPalettes((intptr_t)arg0->picture) == (u8 *)&arg0->palettes) {
        Picture_SetPalettes(arg0->picture, arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray(arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    arg0->picture = arg1;
    if (arg1 != 0) {
        PaletteAnim_CopyPalettes(arg0);
    }
}

void PaletteAnim_SetTarget(void *arg0, void *arg1_) {
    struct PaletteData *arg1 = arg1_;
    ((PaletteAnim *)arg0)->target = arg1;
}

void PaletteAnim_SetPlaying(PaletteAnim *arg0, s32 arg1) {
    arg0->playing = arg1;
}

void PaletteAnim_SetLoop(PaletteAnim *arg0, s32 arg1) {
    arg0->loop = arg1;
}

void PaletteAnim_SetSpeed(void *arg0, f32 farg0) {
    ((PaletteAnim *)arg0)->speed = farg0;
}
#pragma push

#pragma function_align 4
#pragma pop



extern void *UpdateTask_Destroy(void *, int);


#pragma function_align 4
#pragma function_align reset



s32 UpdateTask_OnMessage(void *, void *);


int UpdateTask_TryCast(int arg0, void *arg1, int *arg2);

void *UpdateTask_Create(void *);

void *UpdateTask_Destroy(void *arg0, int arg1);

#pragma scheduling on
#pragma cplusplus on
extern "C" s32 UpdateTask_OnMessage(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma scheduling reset


void * gPictureGroupVtable[8] = {
    0, 0, (void *)PictureGroup_Destroy, (void *)UpdateTask_TryCast, (void *)PictureGroup_OnMessage, (void *)PictureGroup_Update, (void *)PictureGroup_End, 0
};
