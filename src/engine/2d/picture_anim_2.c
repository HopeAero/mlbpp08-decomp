/* Functions from 0x80020654 to 0x80020BF0. */
#include "common.h"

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


struct Unk80022380 *UpdateTask_Create(struct Unk80022380 *);
s32 Memory_New(s32);
s32 Task_Start(s32, s32, s32);


#pragma fp_contract off
extern void* PictureAnim_Destroy(void* arg0, int arg1);
extern void PictureAnim_End(Unk80020820 *arg0);
extern void PictureAnim_Update(Unk80020820 *arg0);
extern int UpdateTask_TryCast(int arg0, void *arg1, int *arg2);
extern void *UpdateTask_Destroy(void*, int);
extern s32 UpdateTask_OnMessage(void *, void *);

#pragma fp_contract reset

s32 PictureAnim_New(s32 arg0) {
    extern void *lbl_8014EB30[];
    s32 p = Memory_New(0x4C);
    if (p != 0) {
        UpdateTask_Create((struct Unk80022380 *)p);
        M2C_FIELD(p, void ***, 0) = lbl_8014EB30;
        M2C_FIELD(p, s32 *, 0x38) = 0;
        M2C_FIELD(p, s32 *, 0x3C) = 0;
        M2C_FIELD(p, u8 *, 0x40) = (u8)(((M2C_FIELD(p, u8 *, 0x40) & ~0xE0) | 0x10) & ~0x08);
        M2C_FIELD(p, f32 *, 0x44) = 1.0f;
        M2C_FIELD(p, f32 *, 0x48) = 0.0f;
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma use_lmw_stmw on
void PictureAnim_Load(u8 *arg0, s32 arg1, void *arg2) {
    extern M2C_UNK FileData_GetAddress();
    extern s32 Picture_ResolveData(s32, s32);
    extern M2C_UNK PictureAnim_Step();
    u8 *obj = (u8 *)FileData_GetAddress(arg1, arg2);
    u32 i;
    s32 off;
    if (obj != NULL) {
        *(s32 *)(obj + 8) = FileData_GetAddress(arg1, *(s32 *)(obj + 8));
        *(s32 *)(obj + 0x10) = FileData_GetAddress(arg1, *(s32 *)(obj + 0x10));
        i = 0;
        off = 0;
        for (; i < obj[0xE]; i++) {
            *(s32 *)(*(u8 **)(obj + 0x10) + off) = Picture_ResolveData(arg1, *(s32 *)(*(u8 **)(obj + 0x10) + off));
            off += 4;
        }
        *(s32 *)(obj + 0x14) = FileData_GetAddress(arg1, *(s32 *)(obj + 0x14));
    }
    *(u8 **)(arg0 + 0x38) = obj;
    if (obj != NULL) {
        arg0[0x40] |= 0x80;
        PictureAnim_Step(arg0);
        arg0[0x40] |= 0x80;
    }
}
#pragma use_lmw_stmw reset
void PictureAnim_SetData(void *arg0, s32 arg1) {
    M2C_UNK PictureAnim_Step();
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x40) = (u8) (M2C_FIELD(arg0, u8 *, 0x40) | 0x80);
        PictureAnim_Step();
        M2C_FIELD(arg0, u8 *, 0x40) = (u8) (M2C_FIELD(arg0, u8 *, 0x40) | 0x80);
    }
}

/* The animated picture is drawn with useOffset on; the old one gets back its own setting. */
void PictureAnim_SetPicture(Unk80020820 *arg0, s32 arg1) {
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
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
}

void PictureAnim_SetTime(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x48) = farg0;
}

f32 PictureAnim_GetTime(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x48);
}
/* one key of a sprite animation: the frame where it ends and the picture it shows */
typedef struct Key_800208D4 { u16 end; u16 picture; } Key_800208D4;
typedef struct Track_800208D4 { u8 pad0[0xF]; u8 count; void **pictures; Key_800208D4 *keys; } Track_800208D4;
typedef struct Anim_800208D4 {
    u8 pad0[0x38];
    Track_800208D4 *track;
    void *sprite;
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 low : 5;
    u8 pad41[3];
    f32 speed;
    f32 time;
} Anim_800208D4;
static inline u32 Length_800208D4(const Track_800208D4 *track) {
    u32 length = 0;
    const Key_800208D4 *keys = track->keys;
    if (keys != 0) length = keys[track->count - 1].end;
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
static inline void *Picture_800208D4(const Track_800208D4 *track, const Anim_800208D4 *a) {
    s32 i;
    for (i = 0; i < track->count; i++) {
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
    void Picture_SetData(void *, void *);
    u32 Picture_GetData(s32);
    Anim_800208D4 *self = (Anim_800208D4 *)arg0;
    s32 restart;
    u32 last;
    void *picture; const Track_800208D4 *track;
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


extern void *UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);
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


s32 Memory_New(s32);
s32 Task_Start(s32, s32, s32);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void *UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);


#pragma function_align 4
#pragma function_align reset

typedef struct Unk80022380 {
    void **vtbl;
    u8 unk4[0x30];
    u8 unk34_7 : 1;
    u8 unk34_6 : 1;
    u8 unk34_0 : 6;
} Unk80022380;


s32 UpdateTask_OnMessage(void *, void *);


int UpdateTask_TryCast(int arg0, void *arg1, int *arg2);

Unk80022380 *UpdateTask_Create(Unk80022380 *arg0);

void *UpdateTask_Destroy(void *arg0, int arg1);

#pragma scheduling on
#pragma cplusplus on
extern "C" s32 UpdateTask_OnMessage(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma scheduling reset


void * lbl_8014EB30[8] = {
    0, 0, (void *)PictureAnim_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PictureAnim_Update, (void *)PictureAnim_End, 0
};
