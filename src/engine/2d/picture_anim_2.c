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
    /* 00 */ UpdateTask task;
    /* 38 */ PictureAnimData *data;
    /* 3C */ intptr_t picture;
    /* 40 */ u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 active : 1;
    u8 savedUseOffset : 1;      /* what the picture had (Picture_SetUseOffset) */
    u8 unk40_5 : 3;
    /* 44 */ f32 speed;         /* frames of the data for each frame */
    /* 48 */ f32 time;
} PictureAnim;


#pragma fp_contract off
extern void* PictureAnim_Destroy(void* arg0, int arg1);
extern void PictureAnim_End(PictureAnim *arg0);
extern void PictureAnim_Update(PictureAnim *arg0);

#pragma fp_contract reset

intptr_t PictureAnim_New(intptr_t arg0) {
    extern void *gPictureAnimVtable[];
    void *p = Memory_New(sizeof(PictureAnim));
    if (p != 0) {
        UpdateTask_Create(p);
        ((PictureAnim *)p)->task.vtbl = gPictureAnimVtable;
        ((PictureAnim *)p)->data = 0;
        ((PictureAnim *)p)->picture = 0;
        ((PictureAnim *)p)->restart = 0;
        ((PictureAnim *)p)->playing = 0;
        ((PictureAnim *)p)->loop = 0;
        ((PictureAnim *)p)->active = 1;
        ((PictureAnim *)p)->savedUseOffset = 0;
        ((PictureAnim *)p)->speed = 1.0f;
        ((PictureAnim *)p)->time = 0.0f;
    }
    if (p != 0) {
        p = Task_Start(p, (void *)arg0, -1);
    }
    return (intptr_t)p;
}

#pragma use_lmw_stmw on
void PictureAnim_Load(PictureAnim *arg0, s32 file, void *offset) {
    extern M2C_UNK FileData_GetAddress();
    extern void *Picture_ResolveData(s32, uintptr_t);
    extern M2C_UNK PictureAnim_Step();
    PictureAnimData *data = (PictureAnimData *)FileData_GetAddress(file, offset);
    u32 i;
    s32 off;
    if (data != NULL) {
        data->name = (char *)FileData_GetAddress(file, (intptr_t)data->name);
        data->pictures = (PictureData **)FileData_GetAddress(file, (intptr_t)data->pictures);
        i = 0;
        off = 0; /* i * 4 */
        for (; i < data->pictureCount; i++) {
            *(s32 *)((u8 *)data->pictures + off) = (s32)Picture_ResolveData(file, *(s32 *)((u8 *)data->pictures + off));
            off += 4;
        }
        data->keys = (PictureAnimKey *)FileData_GetAddress(file, (intptr_t)data->keys);
    }
    arg0->data = data;
    if (data != NULL) {
        arg0->restart = 1;
        PictureAnim_Step(arg0);
        arg0->restart = 1;
    }
}
#pragma use_lmw_stmw reset
void PictureAnim_SetData(void *arg0, void *arg1_) {
    PictureAnimData *arg1 = arg1_;
    M2C_UNK PictureAnim_Step();
    ((PictureAnim *)arg0)->data = arg1;
    if (arg1 != 0) {
        ((PictureAnim *)arg0)->restart = 1;
        PictureAnim_Step();
        ((PictureAnim *)arg0)->restart = 1;
    }
}

/* The animated picture is drawn with useOffset on; the old one gets back its own setting. */
void PictureAnim_SetPicture(PictureAnim *arg0, void *arg1_) {
    intptr_t arg1 = (intptr_t)arg1_;
    M2C_UNK Picture_SetUseOffset(intptr_t, s32);
    s32 Picture_IsUseOffset(intptr_t);
    intptr_t old = arg0->picture;
    if (old != 0) {
        Picture_SetUseOffset(old, arg0->savedUseOffset);
    }
    arg0->picture = arg1;
    if (arg1 != 0) {
        arg0->savedUseOffset = Picture_IsUseOffset(arg1);
        Picture_SetUseOffset(arg0->picture, 1);
    }
}

void PictureAnim_SetPlaying(PictureAnim *arg0, s32 arg1) {
    arg0->playing = arg1;
}

void PictureAnim_SetLoop(PictureAnim *arg0, s32 arg1) {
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
static inline u32 GetLength(const PictureAnimData *track) {
    u32 length = 0;
    const PictureAnimKey *keys = track->keys;
    if (keys != 0) length = keys[track->keyCount - 1].end;
    return length;
}
static inline void WrapTime(f32 *time, f32 first, u32 last) {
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
static inline s32 ClampTime(f32 *time, f32 first, u32 last) {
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
static inline void *GetPictureAt(const PictureAnimData *track, const PictureAnim *a) {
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
    uintptr_t Picture_GetData(intptr_t);
    PictureAnim *self = (PictureAnim *)arg0;
    s32 restart;
    u32 last;
    void *picture; const PictureAnimData *track;
    if (self->data == 0) return;
    restart = self->restart;
    if (!restart && !self->playing) return;
    if (restart) {
        self->restart = 0;
    } else {
        self->time += self->speed;
    }
    last = GetLength(self->data);
    if (self->loop) {
        WrapTime(&self->time, 0.0f, last);
    } else {
        if (ClampTime(&self->time, 0.0f, last - 1)) {
            self->playing = 0;
        }
    }
    if (self->picture == 0) return;
    track = self->data;
    picture = GetPictureAt(track, self);
    if ((void *)Picture_GetData((intptr_t)self->picture) != picture) {
        Picture_SetData((void *)self->picture, picture);
    }
}
#pragma pop

void* PictureAnim_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void PictureAnim_End(PictureAnim *arg0) {
    M2C_UNK Picture_SetUseOffset(intptr_t, s32);
    s32 Picture_IsUseOffset(intptr_t);
    if (arg0->picture != 0) {
        Picture_SetUseOffset(arg0->picture, arg0->savedUseOffset);
    }
    arg0->picture = 0;
    if (arg0->picture != 0) {
        arg0->savedUseOffset = Picture_IsUseOffset(arg0->picture);
        Picture_SetUseOffset(arg0->picture, 1);
    }
}

void PictureAnim_Update(PictureAnim *arg0) {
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



#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma function_align 4
#pragma function_align reset


#pragma scheduling on
#pragma scheduling reset

void * gPictureAnimVtable[8] = {
    0, 0, (void *)PictureAnim_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PictureAnim_Update, (void *)PictureAnim_End, 0
};
