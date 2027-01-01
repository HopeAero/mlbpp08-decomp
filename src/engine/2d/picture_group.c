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

/* One picture of a group, and the changes it is going through. */
typedef struct PictureElement {
    /* 00 */ u8 unk0[0x10];
    /* 10 */ Vec4f moveFrom;
    /* 20 */ Vec4f moveTo;
    /* 30 */ u8 unk30[0x50];
    /* 80 */ Vec4f colorFrom;
    /* 90 */ Vec4f colorTo;
    /* A0 */ u8 unkA0[0x20];
} PictureElement;


/* Palette Anim: 0x60 bytes. */
typedef struct PaletteAnim {
    u8 pad0[0x38];
    /* 38 */ u8 *unk38;
    u8 pad3C[0x18];
    /* 54 */ u8 unk54;
    u8 pad55[0xB];
} PaletteAnim;

typedef struct Unk80021D5C {
    u8 unk0[0x54];
    u8 unk54_0 : 2;
    u8 loop : 1;
    u8 unk54_3 : 5;
} Unk80021D5C;

typedef struct PictureGroup {
    u8 unk0[0x38];
    u8 *data;
    s32 parent;
    u8 *elements;
    u32 count;
    u8 animating : 1;
    u8 isRoot : 1;
    u8 unk48_2 : 1;
    u8 unk48_3 : 5;
    s32 unk4C;
} PictureGroup;

u8 *Picture_GetPalettes(s32);
static inline PictureGroup *Fn800211D8Find(PictureGroup *arg0, s32 id) {
    u32 Picture_GetData(s32);
    s32 off;
    u32 i;
    for (i = 0, off = 0; i < arg0->data[0xC]; off += 0xC0, i++) {
        u32 cur = Picture_GetData(*(s32 *)(arg0->elements + off));
        if (cur == (u32)id) {
            return *(PictureGroup **)(arg0->elements + i * 0xC0);
        }
    }
    return 0;
}
void Picture_SetPalettes(void *, void *);
extern void *lbl_8014EB50[];

void *UpdateTask_Create(void *);

typedef struct Unk80021D4C {
    u8 unk0[0x54];
    u8 restart : 1;
    u8 playing : 1;
    u8 unk54_2 : 6;
} Unk80021D4C;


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
    void *Picture_ResolveData(s32, u32);
    s32 off;
    u32 i;
    PictureGroupData *p = (PictureGroupData *)FileData_GetAddress(file, offset);
    if (p != NULL) {
        p->name = (void *)FileData_GetAddress(file, (s32)p->name);
        p->pictures = (void *)FileData_GetAddress(file, (s32)p->pictures);
        for (i = 0, off = 0; i < p->count; i++, off += 4) {
            *(s32 *)((s32)p->pictures + off) = (s32)Picture_ResolveData(file, (s32)(*(s32 *)((s32)p->pictures + off)));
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

s32 PictureGroup_New(s32 arg0) {
    extern void *lbl_8014EB50[];
    s32 p = (s32)Memory_New(0x50);
    if (p != 0) {
        UpdateTask_Create((struct Unk80022380 *)p);
        *(void ***)p = lbl_8014EB50;
        ((PictureGroup *)p)->data = 0;
        ((PictureGroup *)p)->parent = 0;
        ((PictureGroup *)p)->elements = 0;
        ((PictureGroup *)p)->count = 0;
        *(u8 *)(p + 0x48) = (u8)((*(u8 *)(p + 0x48) | 0xC0) & ~0x20); /* animating, isRoot, not unk48_2 */
        ((PictureGroup *)p)->unk4C = 5;
    }
    if (p != 0) {
        p = (s32)Task_Start((void *)p, (void *)arg0, -1);
    }
    return p;
}
#pragma push
#pragma cplusplus on
struct VObj_80020E5C { virtual void v8(int); };
static inline void Clear_80020E5C(PictureGroup *arg0) {
    u32 i;
    s32 off;
    if (arg0->elements != 0) {
        for (i = 0, off = 0; i < arg0->count; off += 0xC0, i++) {
            VObj_80020E5C *q = *(VObj_80020E5C **)(arg0->elements + off);
            if (q != 0) {
                if (q != 0) {
                    q->v8(1);
                }
                *(VObj_80020E5C **)(arg0->elements + off) = 0;
            }
        }
        if (arg0->elements != 0) {
            if (arg0->elements != 0) {
                Memory_DeleteArray((void *)((arg0->elements - 0x10)));
            }
            arg0->elements = 0;
        }
        arg0->count = 0;
    }
}
#pragma use_lmw_stmw on
extern "C" s32 PictureGroup_Load(PictureGroup *arg0, s32 file, u32 offset) {
    s32 PictureGroup_Build(PictureGroup *);
    u8 *obj = (u8 *)PictureGroup_ResolveData(file, offset);
    arg0->data = obj;
    if (obj != 0) {
        return PictureGroup_Build(arg0);
    }
    Clear_80020E5C(arg0);
    return 1;
}
#pragma pop


void PictureGroup_SetParent(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((PictureGroup *)arg0)->parent = arg1;
}

s32 PictureGroup_FindPicture(PictureGroup *arg0, s32 file, s32 offset) {
    void *Picture_ResolveData(s32, u32);
    u32 Picture_GetData(s32);
    u32 i;
    s32 off;
    u32 id = (s32)Picture_ResolveData(file, (s32)offset);
    for (i = 0, off = 0; i < arg0->data[0xC]; off += 0xC0, i++) {
        u32 cur = Picture_GetData(*(s32 *)(arg0->elements + off));
        if (cur == id) {
            return *(s32 *)(arg0->elements + i * 0xC0);
        }
    }
    return 0;
}

void PictureGroup_SetRoot(PictureGroup *arg0, s32 arg1) {
    s32 off;
    u32 i;
    arg0->isRoot = arg1;
    for (i = 0, off = 0; i < arg0->count; off += 0xC0, i++) {
        if (*(s32 *)(arg0->elements + off) != 0) {
            Pane_SetRoot((void *)(*(s32 *)(arg0->elements + off)), arg1);
        }
    }
}

s32 PictureGroup_SetPosXY(PictureGroup *arg0, s32 arg1, f32 x, f32 y) {
    u32 i;
    s32 off;
    if (arg1 != 0) {
        void *q = Fn800211D8Find(arg0, arg1);
        if (q != 0) {
            Pane_SetPosXY(q, x, y);
        } else {
            return 0;
        }
    } else {
        for (i = 0, off = 0; i < arg0->count; off += 0xC0, i++) {
            void *q = *(void **)(arg0->elements + off);
            if (q != 0) {
                Pane_SetPosXY(q, x, y);
            }
        }
    }
    return 1;
}

s32 PictureGroup_SetY(PictureGroup *arg0, s32 arg1, f32 arg2) {
    u32 i;
    s32 off;
    if (arg1 != 0) {
        void *q = Fn800211D8Find(arg0, arg1);
        if (q != 0) {
            Pane_SetY(q, arg2);
        } else {
            return 0;
        }
    } else {
        for (i = 0, off = 0; i < arg0->count; off += 0xC0, i++) {
            void *q = *(void **)(arg0->elements + off);
            if (q != 0) {
                Pane_SetY(q, arg2);
            }
        }
    }
    return 1;
}

#pragma dont_inline on
void PictureGroup_SetPosXYByData(s32 arg0, s32 file, s32 offset, f32 farg0, f32 farg1) {
    void *Picture_ResolveData(s32, u32);
    s32 PictureGroup_SetPosXY(PictureGroup *, s32, f32, f32);
    PictureGroup_SetPosXY((PictureGroup *)arg0, (s32)Picture_ResolveData(file, (s32)offset), farg0, farg1);
}
#pragma dont_inline reset

#pragma cplusplus on
struct VObj80021334 {
    virtual void v8(int);
    virtual void vC(int);
    virtual void v10(s32);
};
#pragma use_lmw_stmw on
extern "C" s32 PictureGroup_Show(PictureGroup *arg0, s32 arg1, void *arg2_) {
    s32 arg2 = (s32)arg2_;
    u32 i;
    s32 off;
    if (arg2 != 0) {
        VObj80021334 *q = (VObj80021334 *)Fn800211D8Find(arg0, arg2);
        if (q == 0) {
            return 0;
        }
        q->v10(arg1);
    } else {
        for (i = 0, off = 0; i < arg0->count; off += 0xC0, i++) {
            VObj80021334 *q = *(VObj80021334 **)(arg0->elements + off);
            if (q != 0) {
                q->v10(arg1);
            }
        }
    }
    return 1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
struct VObj80021428 {
    virtual void v8(int);
};
#pragma use_lmw_stmw on
extern "C" void *PictureGroup_Destroy(void *arg0, s32 arg1) {
    u32 i;
    s32 off;
    if (arg0 != 0) {
        *(void **)arg0 = lbl_8014EB50;
        if (((PictureGroup *)arg0)->elements != 0) {
            for (i = 0, off = 0; i < ((PictureGroup *)arg0)->count; off += 0xC0, i++) {
                VObj80021428 *q = *(VObj80021428 **)(((PictureGroup *)arg0)->elements + off);
                if (q != 0) {
                    if (q != 0) {
                        q->v8(1);
                    }
                    *(void **)(((PictureGroup *)arg0)->elements + off) = 0;
                }
            }
            if (((PictureGroup *)arg0)->elements != 0) {
                if (((PictureGroup *)arg0)->elements != 0) {
                    Memory_DeleteArray((void *)((((PictureGroup *)arg0)->elements - 0x10)));
                }
                ((PictureGroup *)arg0)->elements = (u8 *)0;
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
        for (i = 0, off = 0; i < arg0->count; off += 0xC0, i++) {
            VObj80021428 *q = *(VObj80021428 **)(arg0->elements + off);
            if (q != 0) {
                if (q != 0) {
                    q->v8(1);
                }
                *(VObj80021428 **)(arg0->elements + off) = 0;
            }
        }
        if (arg0->elements != 0) {
            if (arg0->elements != 0) {
                Memory_DeleteArray((void *)((arg0->elements - 0x10)));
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
class Sprite_800215F0 { public: virtual void v8(int); };
struct Element_800215F0 { Sprite_800215F0 *sprite; u8 pad[0xBC]; };
struct Table_800215F0 { u8 pad0[0xC]; u8 count; u8 pad0D[3]; void **images; };
struct Group_800215F0 {
    u8 pad0[0x38];
    Table_800215F0 *table;
    void *parent;
    Element_800215F0 *elements;
    u32 count;
    u8 animating : 1; u8 isRoot : 1; u8 flag20 : 1; u8 low : 5;
    u8 pad49[3];
    s32 priority;
};
static inline void Clear_800215F0(Group_800215F0 *self) {
    u32 i;
    if (self->elements != 0) {
        for (i = 0; i < self->count; i++) {
            Sprite_800215F0 *q = self->elements[i].sprite;
            if (q != 0) {
                if (q != 0) {
                    q->v8(1);
                }
                self->elements[i].sprite = 0;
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
extern "C" s32 PictureGroup_Build(Group_800215F0 *self) {
    extern void *__construct_new_array(void *, void (*)(void *), void (*)(void *), u32, u32);
    extern void *memset(void *, int, u32);
    if (self->count != self->table->count) {
        Clear_800215F0(self);
        u32 n = self->table->count;
        self->elements = (Element_800215F0 *)__construct_new_array((void *)Memory_NewArray(n * sizeof(Element_800215F0) + 0x10), PictureGroup_InitElement, 0, sizeof(Element_800215F0), n);
        if (self->elements == 0) {
            return 0;
        }
        self->count = self->table->count;
        memset(self->elements, 0, self->count * sizeof(Element_800215F0));
    }
    for (u32 i = 0; i < self->table->count; i++) {
        if (self->elements[i].sprite == 0) {
            void *sprite = (void *)Memory_New(0x100);
            if (sprite != 0) {
                sprite = Picture_Create(sprite);
            }
            self->elements[i].sprite = (Sprite_800215F0 *)sprite;
            Node_Attach(self->elements[i].sprite, self->parent);
        }
        if (self->elements[i].sprite == 0) {
            return 0;
        }
        Node_SetDrawPass(self->elements[i].sprite, self->priority);
        Picture_SetData(self->elements[i].sprite, self->table->images[i]);
        Pane_SetRoot(self->elements[i].sprite, self->isRoot);
        Picture_SetLinearFilter(self->elements[i].sprite, self->flag20);
    }
    return 1;
}
#pragma pop


void PictureGroup_InitElement(void *arg0) {
    ((PictureElement *)arg0)->moveFrom.z = 0.0f;
    ((PictureElement *)arg0)->moveFrom.y = 0.0f;
    ((PictureElement *)arg0)->moveFrom.x = 0.0f;
    ((PictureElement *)arg0)->moveFrom.w = 1.0f;
    ((PictureElement *)arg0)->moveTo.z = 0.0f;
    ((PictureElement *)arg0)->moveTo.y = 0.0f;
    ((PictureElement *)arg0)->moveTo.x = 0.0f;
    ((PictureElement *)arg0)->moveTo.w = 1.0f;
    ((PictureElement *)arg0)->colorFrom.w = 1.0f;
    ((PictureElement *)arg0)->colorFrom.z = 1.0f;
    ((PictureElement *)arg0)->colorFrom.y = 1.0f;
    ((PictureElement *)arg0)->colorFrom.x = 1.0f;
    ((PictureElement *)arg0)->colorTo.w = 1.0f;
    ((PictureElement *)arg0)->colorTo.z = 1.0f;
    ((PictureElement *)arg0)->colorTo.y = 1.0f;
    ((PictureElement *)arg0)->colorTo.x = 1.0f;
}
#pragma push
#pragma cplusplus on
struct Vec_8002183C {
    f32 x, y, z, w;
    Vec_8002183C() { x = y = z = 0.0f; w = 1.0f; }
    void SetFlat(const f32 *from) { x = from[0]; y = from[1]; z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Color_8002183C {
    f32 r, g, b, a;
    Color_8002183C() { r = g = b = a = 1.0f; }
    Color_8002183C &operator=(const Color_8002183C &o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
} __attribute__((aligned(16)));
/* one picture of an animated group, with what is moving in it; every movement goes from 0 to 1 in so many frames */
struct Element_8002183C {
    void *sprite;
    u8 moves : 1;
    u8 moveStarts : 1;
    u8 scales : 1;
    u8 scaleStarts : 1;
    u8 unkBit3 : 1;
    u8 recolors : 1;
    u8 recolorStarts : 1;
    u8 fades : 1;
    u8 fadeStarts : 1;
    u8 unk5 : 7;
    u8 pad6[0xA];
    f32 moveFrom[4], moveTo[4];
    f32 moveTime; u32 moveFrames; u8 pad38[8];
    f32 scaleFrom[4], scaleTo[4];
    f32 scaleTime; u32 scaleFrames; u8 pad68[0x18];
    f32 colorFrom[4], colorTo[4];
    f32 colorTime; u32 colorFrames;
    f32 alphaFrom, alphaTo;
    f32 alphaTime; u32 alphaFrames; u8 padB8[8];
};
struct Group_8002183C { u8 pad0[0x40]; Element_8002183C *elements; u32 count; };
extern "C" {
void Node_SetColor(void *, void *);
void Pane_SetPos(void *, void *);
Color_8002183C Math_LerpVec4(const f32 *, const f32 *, f32);
}
#pragma ppc_iro_level 1
#pragma fp_contract off
extern "C" void PictureGroup_Animate(void *arg0) {
    Group_8002183C *self = (Group_8002183C *)arg0;
    u32 i;
    for (i = 0; i < self->count; i++) {
        Element_8002183C *e = &self->elements[i];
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
            Vec_8002183C position;
            Vec_Lerp(&position, e->moveFrom, e->moveTo, e->moveTime);
            Pane_SetPos(e->sprite, &position);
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
            Vec_8002183C from, to, scale;
            from.SetFlat(e->scaleFrom);
            to.SetFlat(e->scaleTo);
            Vec_Lerp(&scale, (f32 *)&from, (f32 *)&to, e->scaleTime);
            Pane_SetScale(e->sprite, &scale);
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
            Color_8002183C color;
            color = Math_LerpVec4(e->colorFrom, e->colorTo, e->colorTime);
            Node_SetColor(e->sprite, &color);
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
            Node_SetAlpha(e->sprite, e->alphaFrom * (1.0f - e->alphaTime) + e->alphaTo * e->alphaTime);
        }
    }
}
#pragma cplusplus reset
#pragma pop


void PaletteAnim_New(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 result = (s32)Memory_New(0x60);
    if (result != 0) result = (s32)PaletteAnim_Create((Unk80021FCC *)result);
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, -1);
}

#pragma use_lmw_stmw on
void PaletteAnim_Load(u8 *arg0, s32 file, void *offset) {
    extern M2C_UNK FileData_GetAddress();
    extern void *FileData_LoadPalette(s32, s32);
    u8 *obj = (u8 *)FileData_GetAddress(file, offset);
    u32 i;
    s32 off;
    if (obj != NULL) {
        ((PaletteAnimData *)obj)->keys = (PaletteAnimKey *)FileData_GetAddress(file, (s32)((PaletteAnimData *)obj)->keys);
        ((PaletteAnimData *)obj)->palettes = (PaletteData **)FileData_GetAddress(file, (s32)((PaletteAnimData *)obj)->palettes);
        i = 0;
        off = 0;
        for (; i < obj[0xB]; i++) {
            *(s32 *)(*(u8 **)(obj + 0x10) + off) = (s32)FileData_LoadPalette(file, *(s32 *)(*(u8 **)(obj + 0x10) + off));
            off += 4;
        }
    }
    ((PaletteAnim *)arg0)->unk38 = obj;
    if (obj != NULL) {
        ((PaletteAnim *)arg0)->unk54 |= 0x80;
        PaletteAnim_Step(arg0);
        ((PaletteAnim *)arg0)->unk54 |= 0x80;
    }
}
#pragma use_lmw_stmw reset
void PaletteAnim_SetPicture(Unk80021FCC *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    if (arg0->picture != 0 && Picture_GetPalettes(arg0->picture) == arg0->palettes) {
        Picture_SetPalettes((void *)arg0->picture, (void *)arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray((void *)arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    arg0->picture = arg1;
    if (arg1 != 0) {
        PaletteAnim_CopyPalettes(arg0);
    }
}

void PaletteAnim_SetPart(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((Unk80021FCC *)arg0)->part = arg1;
}

void PaletteAnim_SetPlaying(Unk80021D4C *arg0, s32 arg1) {
    arg0->playing = arg1;
}

void PaletteAnim_SetLoop(Unk80021D5C *arg0, s32 arg1) {
    arg0->loop = arg1;
}

void PaletteAnim_SetSpeed(void *arg0, f32 farg0) {
    ((Unk80021FCC *)arg0)->speed = farg0;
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


void * lbl_8014EB50[8] = {
    0, 0, (void *)PictureGroup_Destroy, (void *)UpdateTask_TryCast, (void *)PictureGroup_OnMessage, (void *)PictureGroup_Update, (void *)PictureGroup_End, 0
};
