/* Functions from 0x80021D74 to 0x80022500. */
#include "common.h"


u8 *Picture_GetPalettes(s32);
M2C_UNK Picture_SetPalettes(s32, s32);
M2C_UNK Memory_DeleteArray(s32);
M2C_UNK PaletteAnim_CopyPalettes();
typedef struct Unk80021FCC {
    void *vtbl;
    u8 unk4[0x34];
    s32 track;
    s32 picture;
    s32 savedPalettes;
    s32 part;
    u8 palettes[8];
    s32 copyBuffer;
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 active : 1;
    u8 unk54_4 : 1;
    u8 unk54_5 : 3;
    f32 speed;
    f32 time;
} Unk80021FCC;

struct Unk80022380 *UpdateTask_Create(struct Unk80022380 *);
extern s32 lbl_8031ABC8[2];
extern void *lbl_8014EB90[];


extern void (*lbl_8014EB70[])(void *);


#pragma fp_contract off
extern void UpdateTask_End(void);
extern void UpdateTask_Update(void);
extern void *PaletteAnim_Destroy(void *arg0, s32 arg1);
extern void PaletteAnim_End(Unk80021FCC *arg0);
extern void PaletteAnim_Update(Unk80021FCC *arg0);
extern void *fn_800222E8(void *arg0, s32 arg1);
extern s32 fn_80022358(void *arg0, void *arg1);
extern void fn_8002235C(void);
extern int UpdateTask_TryCast(int arg0, void *arg1, int *arg2);
extern void *UpdateTask_Destroy(void*, int);
extern s32 UpdateTask_OnMessage(void *, void *);

#pragma fp_contract reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void *UpdateTask_Destroy(void*, int);
extern void Memory_Delete(void*);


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


Unk80021FCC *PaletteAnim_Create(Unk80021FCC *);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


/* one key of an animation: the picture it shows and the frame where it ends */
typedef struct Key_80021D74 { s16 index; s16 end; } Key_80021D74;
typedef struct Track_80021D74 { u8 pad0[0xA]; u8 count; u8 padB; Key_80021D74 *keys; u32 *values; } Track_80021D74;
typedef struct Parts_80021D74 { u32 count; u32 *ids; } Parts_80021D74;
typedef struct Anim_80021D74 {
    u8 pad0[0x38];
    Track_80021D74 *track;
    void *target;
    Parts_80021D74 *parts;
    u32 id;
    u8 pad48[4];
    u32 *shown;
    u8 pad50[4];
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 low : 5;
    u8 pad55[3];
    f32 speed;
    f32 time;
} Anim_80021D74;
static inline u32 Length_80021D74(const Track_80021D74 *track) {
    u32 length = 0;
    const Key_80021D74 *keys = track->keys;
    if (keys != 0) length = keys[track->count - 1].end;
    return length;
}
static inline void Wrap_80021D74(f32 *time, f32 first, u32 last) {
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
static inline s32 Clamp_80021D74(f32 *time, f32 first, u32 last) {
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
static inline u32 Value_80021D74(const Anim_80021D74 *a) {
    s32 i;
    for (i = 0; i < a->track->count; i++) {
        if (a->track->keys[i].end >= a->time) {
            return a->track->values[a->track->keys[i].index];
        }
    }
    return 0;
}
#pragma push

#pragma function_align 4
s32 PaletteAnim_Step(void *arg0) {
    Anim_80021D74 *self = (Anim_80021D74 *)arg0;
    s32 restart;
    u32 last;
    const Parts_80021D74 *parts;
    u32 id;
    u32 i;
    if (self->track == 0) return;
    restart = self->restart;
    if (!restart && !self->playing) return;
    if (restart) {
        self->restart = 0;
    } else {
        self->time += self->speed;
    }
    last = Length_80021D74(self->track);
    if (self->loop) {
        Wrap_80021D74(&self->time, 0.0f, last);
    } else {
        if (Clamp_80021D74(&self->time, 0.0f, last - 1)) {
            self->playing = 0;
        }
    }
    if (self->target == 0) return;
    if (self->parts == 0) return;
    for (i = 0; i < (parts = self->parts)->count; i++) {
        id = parts->ids[i];
        if (id == self->id) {
            self->shown[i] = Value_80021D74(self);
        }
    }
}
#pragma pop


Unk80021FCC *PaletteAnim_Create(Unk80021FCC *self) {
    
    UpdateTask_Create((struct Unk80022380 *)self);
    self->vtbl = lbl_8014EB70;
    self->track = 0; self->picture = 0; self->savedPalettes = 0; self->part = 0; self->copyBuffer = 0;
    self->restart = 0; self->playing = 0; self->loop = 0; self->active = 1; self->unk54_4 = 0;
    
    self->speed = 1.0f;
    self->time = 0.0f;
    return self;
}

extern void *UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
class Obj80022044 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

extern "C" void *PaletteAnim_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(void **)arg0 = lbl_8014EB70;
        ((Obj80022044 *)arg0)->vf18();
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void PaletteAnim_End(Unk80021FCC *arg0) {
    u8 *Picture_GetPalettes(s32);
    M2C_UNK Picture_SetPalettes(s32, s32);
    M2C_UNK Memory_DeleteArray(s32);
    M2C_UNK PaletteAnim_CopyPalettes();
    if (arg0->picture != 0 && Picture_GetPalettes(arg0->picture) == arg0->palettes) {
        Picture_SetPalettes(arg0->picture, arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray(arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    if (arg0->picture != 0 && Picture_GetPalettes(arg0->picture) == arg0->palettes) {
        Picture_SetPalettes(arg0->picture, arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray(arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    arg0->picture = 0;
    if (arg0->picture != 0) {
        PaletteAnim_CopyPalettes(arg0);
    }
}

void PaletteAnim_Update(Unk80021FCC *arg0) {
    M2C_UNK PaletteAnim_Step();
    if (arg0->active) {
        PaletteAnim_Step(arg0);
    }
}

#pragma function_align 4
/* Gives the picture its own copy of its palette list, so the animation can change entries. */
s32 PaletteAnim_CopyPalettes(Unk80021FCC *arg0) {
    s32 Memory_NewArray(s32);
    u8 *src;
    u32 i;
    if (arg0->picture != 0 && Picture_GetPalettes(arg0->picture) == arg0->palettes) {
        Picture_SetPalettes(arg0->picture, arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray(arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    if (arg0->picture == 0) {
        return 0;
    }
    if (Picture_GetPalettes(arg0->picture) == 0) {
        return 0;
    }
    arg0->savedPalettes = (s32)Picture_GetPalettes(arg0->picture);
    src = Picture_GetPalettes(arg0->picture);
    M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(src, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        arg0->copyBuffer = Memory_NewArray(M2C_FIELD(arg0, s32 *, 0x48) * 4);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = arg0->copyBuffer;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x48); i++) {
        M2C_FIELD(arg0, s32 **, 0x4C)[i] = M2C_FIELD(arg0->savedPalettes, s32 **, 4)[i];
    }
    Picture_SetPalettes(arg0->picture, (s32)arg0->palettes);
    return 1;
}
#pragma function_align reset
void *fn_800222A0(void *arg0) {
    M2C_UNK fn_800188CC(void *);
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void ***, 0) = lbl_8014EB90;
    fn_800188CC((u8 *)arg0 + 0x40);
    lbl_8031ABC8[0] = (s32)arg0;
    return arg0;
}

typedef struct Unk80022380 {
    void **vtbl;
    u8 unk4[0x30];
    u8 unk34_7 : 1;
    u8 unk34_6 : 1;
    u8 unk34_0 : 6;
} Unk80022380;

extern s32 lbl_8031ABC8[2];
extern s32 gUpdateTaskCount;
extern void *lbl_8014EBB0[];
void fn_80018960(void *, s32);
void Task_Init(void *);
void Task_Destroy(void *, s32);

void *fn_800222E8(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        lbl_8031ABC8[0] = 0;
        fn_80018960((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 UpdateTask_OnMessage(void *, void *);
s32 fn_80022358(void *arg0, void *arg1) {
    return UpdateTask_OnMessage(arg0, arg1);
}

void fn_8002235C(void) {

}

extern s32 gUpdateTaskTypeId;
int Task_QueryType(int, void*, int*);
int UpdateTask_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gUpdateTaskTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Task_QueryType(arg0, arg1, arg2);
}

Unk80022380 *UpdateTask_Create(Unk80022380 *arg0) {
    Task_Init(arg0);
    arg0->vtbl = lbl_8014EBB0;
    gUpdateTaskCount++;
    arg0->unk34_7 = 0;
    arg0->unk34_6 = 0;
    return arg0;
}

void *UpdateTask_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        gUpdateTaskCount--;
        Task_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma scheduling on
#pragma cplusplus on
struct Obj80022438 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
struct Msg80022438 { s32 unk0; s32 unk4; };
extern "C" s32 Task_OnMessage(void *, void *);
extern "C" s32 UpdateTask_OnMessage(void *arg0, void *arg1) {
    Obj80022438 *obj = (Obj80022438 *)arg0;
    switch (((Msg80022438 *)arg1)->unk4) {
    case 2:
        obj->vf14();
        if ((M2C_FIELD(arg0, u8 *, 0x34) >> 7) & 1) return 2;
        if ((M2C_FIELD(arg0, u8 *, 0x34) >> 6) & 1) return 3;
        break;
    case 3:
        obj->vf18();
        break;
    }
    return Task_OnMessage(arg0, arg1);
}
#pragma cplusplus reset
#pragma scheduling reset
void fn_800224D4(Unk80022380 *arg0, s32 arg1) {
    arg0->unk34_7 = arg1;
}

void fn_800224E4(Unk80022380 *arg0, s32 arg1) {
    arg0->unk34_6 = arg1;
}

s32 fn_800224F4(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x34) >> 6U) & 1;
}
void (*lbl_8014EB70[8])(void *) = {
    0, 0, (void (*)(void *))PaletteAnim_Destroy, (void (*)(void *))UpdateTask_TryCast, (void (*)(void *))UpdateTask_OnMessage,
    (void (*)(void *))PaletteAnim_Update, (void (*)(void *))PaletteAnim_End, 0
};
void * lbl_8014EB90[8] = {
    0, 0, (void *)fn_800222E8, (void *)UpdateTask_TryCast, (void *)fn_80022358, (void *)fn_8002235C, (void *)UpdateTask_End, 0
};
void * lbl_8014EBB0[8] = {
    0, 0, (void *)UpdateTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)UpdateTask_Update, (void *)UpdateTask_End, 0
};
s32 gUpdateTaskCount;
s32 gUpdateTaskTypeId;
s32 lbl_8031ABC8[2];
