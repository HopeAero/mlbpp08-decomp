/* Functions from 0x80020654 to 0x80020BF0. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/file/file_format.h"
#include "engine/system/task.h"

/* Shows one picture after another in a node (PictureAnim_SetData). */
typedef struct PictureAnim {
    /* 00 */ void **vtbl;
    /* 04 */ u8 unk4[0x34];
    /* 38 */ s32 data;
    /* 3C */ s32 picture;
    /* 40 */ u8 flags;           /* 0x80: start again */
    /* 44 */ f32 speed;
    /* 48 */ f32 time;
} PictureAnim;


typedef struct Unk80020820 {
    u8 unk0[0x3C];
    s32 picture;
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 active : 1;
    u8 savedUseOffset : 1;
    u8 unk40_5 : 3;
} Unk80020820;


#pragma fp_contract off
extern void* PictureAnim_Destroy(void* arg0, int arg1);
extern void PictureAnim_End(Unk80020820 *arg0);
extern void PictureAnim_Update(Unk80020820 *arg0);

#pragma fp_contract reset

s32 PictureAnim_New(s32 arg0) {
    extern void *lbl_8014EB30[];
    s32 p = (s32)Memory_New(0x4C);
    if (p != 0) {
        UpdateTask_Create((struct Unk80022380 *)p);
        ((PictureAnim *)p)->vtbl = lbl_8014EB30;
        ((PictureAnim *)p)->data = 0;
        ((PictureAnim *)p)->picture = 0;
        ((PictureAnim *)p)->flags = (u8)(((((PictureAnim *)p)->flags & ~0xE0) | 0x10) & ~0x08);
        ((PictureAnim *)p)->speed = 1.0f;
        ((PictureAnim *)p)->time = 0.0f;
    }
    if (p != 0) {
        p = (s32)Task_Start((void *)p, (void *)arg0, -1);
    }
    return p;
}

#pragma use_lmw_stmw on
void PictureAnim_Load(u8 *arg0, s32 file, void *offset) {
    extern M2C_UNK FileData_GetAddress();
    extern void *Picture_ResolveData(s32, u32);
    extern M2C_UNK PictureAnim_Step();
    u8 *obj = (u8 *)FileData_GetAddress(file, offset);
    u32 i;
    s32 off;
    if (obj != NULL) {
        *(s32 *)(obj + 8) = FileData_GetAddress(file, *(s32 *)(obj + 8));
        *(s32 *)(obj + 0x10) = FileData_GetAddress(file, *(s32 *)(obj + 0x10));
        i = 0;
        off = 0;
        for (; i < obj[0xE]; i++) {
            *(s32 *)(*(u8 **)(obj + 0x10) + off) = (s32)Picture_ResolveData(file, (s32)(*(s32 *)(*(u8 **)(obj + 0x10) + off)));
            off += 4;
        }
        *(s32 *)(obj + 0x14) = FileData_GetAddress(file, *(s32 *)(obj + 0x14));
    }
    *(u8 **)(arg0 + 0x38) = obj;
    if (obj != NULL) {
        arg0[0x40] |= 0x80;
        PictureAnim_Step(arg0);
        arg0[0x40] |= 0x80;
    }
}
#pragma use_lmw_stmw reset
void PictureAnim_SetData(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    M2C_UNK PictureAnim_Step();
    ((PictureAnim *)arg0)->data = arg1;
    if (arg1 != 0) {
        ((PictureAnim *)arg0)->flags = (u8) (((PictureAnim *)arg0)->flags | 0x80);
        PictureAnim_Step();
        ((PictureAnim *)arg0)->flags = (u8) (((PictureAnim *)arg0)->flags | 0x80);
    }
}

/* The animated picture is drawn with useOffset on; the old one gets back its own setting. */
void PictureAnim_SetPicture(Unk80020820 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    M2C_UNK Picture_SetUseOffset(s32, s32);
    s32 Picture_IsUseOffset(s32);
    s32 old = arg0->picture;
    if (old != 0) {
        Picture_SetUseOffset(old, arg0->savedUseOffset);
    }
    arg0->picture = arg1;
    if (arg1 != 0) {
        arg0->savedUseOffset = Picture_IsUseOffset(arg1);
        Picture_SetUseOffset(arg0->picture, 1);
    }
}

void PictureAnim_SetPlaying(Unk80020820 *arg0, s32 arg1) {
    arg0->playing = arg1;
}

void PictureAnim_SetLoop(Unk80020820 *arg0, s32 arg1) {
    arg0->loop = arg1;
}

void PictureAnim_SetSpeed(void *arg0, f32 farg0) {
    ((PictureAnim *)arg0)->speed = farg0;
}

void PictureAnim_SetTime(void *arg0, f32 farg0) {
    ((PictureAnim *)arg0)->time = farg0;
}

f32 PictureAnim_GetTime(void *arg0) {
    return ((PictureAnim *)arg0)->time;
}
typedef struct Anim_800208D4 {
    u8 pad0[0x38];
    PictureAnimData *track;
    void *sprite;
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 low : 5;
    u8 pad41[3];
    f32 speed;
    f32 time;
} Anim_800208D4;
static inline u32 Length_800208D4(const PictureAnimData *track) {
    u32 length = 0;
    const PictureAnimKey *keys = track->keys;
    if (keys != 0) length = keys[track->keyCount - 1].end;
    return length;
}
static inline void Wrap_800208D4(f32 *time, f32 first, u32 last) {
    f32 length = last - first;
    if (*time < first) {
        while (*time < first) {
            *time += length;
        }
    }
    if (*time >= last) {
        while (*time >= last) {
            *time -= length;
        }
    }
}
static inline s32 Clamp_800208D4(f32 *time, f32 first, u32 last) {
    if (*time < first) {
        *time = first;
        return 1;
    }
    if (*time > last) {
        *time = last;
        return 1;
    }
    return 0;
}
static inline void *Picture_800208D4(const PictureAnimData *track, const Anim_800208D4 *a) {
    s32 i;
    for (i = 0; i < track->keyCount; i++) {
        if (track->keys[i].end >= a->time) {
            return track->pictures[track->keys[i].picture];
        }
    }
    return 0;
}
#pragma push
#pragma function_align 4
const s32 lbl_8031BC0C[1] = { 0 };
/* Advances the time (wrapping or stopping at the end) and shows the picture of the current key. */
s32 PictureAnim_Step(void *arg0) {
    u32 Picture_GetData(s32);
    Anim_800208D4 *self = (Anim_800208D4 *)arg0;
    s32 restart;
    u32 last;
    void *picture; const PictureAnimData *track;
    if (self->track == 0) return;
    restart = self->restart;
    if (!restart && !self->playing) return;
    if (restart) {
        self->restart = 0;
    } else {
        self->time += self->speed;
    }
    last = Length_800208D4(self->track);
    if (self->loop) {
        Wrap_800208D4(&self->time, 0.0f, last);
    } else {
        if (Clamp_800208D4(&self->time, 0.0f, last - 1)) {
            self->playing = 0;
        }
    }
    if (self->sprite == 0) return;
    track = self->track;
    picture = Picture_800208D4(track, self);
    if ((void *)Picture_GetData((s32)self->sprite) != picture) {
        Picture_SetData(self->sprite, picture);
    }
}
#pragma pop

void* PictureAnim_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void PictureAnim_End(Unk80020820 *arg0) {
    M2C_UNK Picture_SetUseOffset(s32, s32);
    s32 Picture_IsUseOffset(s32);
    if (arg0->picture != 0) {
        Picture_SetUseOffset(arg0->picture, arg0->savedUseOffset);
    }
    arg0->picture = 0;
    if (arg0->picture != 0) {
        arg0->savedUseOffset = Picture_IsUseOffset(arg0->picture);
        Picture_SetUseOffset(arg0->picture, 1);
    }
}

void PictureAnim_Update(Unk80020820 *arg0) {
    M2C_UNK PictureAnim_Step();
    if (arg0->active) {
        PictureAnim_Step(arg0);
    }
}

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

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
#pragma ppc_iro_level 1
#pragma fp_contract off
#pragma cplusplus reset
#pragma pop


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma function_align 4
#pragma function_align reset


#pragma scheduling on
#pragma scheduling reset

void * lbl_8014EB30[8] = {
    0, 0, (void *)PictureAnim_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PictureAnim_Update, (void *)PictureAnim_End, 0
};
