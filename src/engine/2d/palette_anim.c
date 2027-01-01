/* Functions from 0x80021D74 to 0x80022500. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/file/flip_sprite.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/memory.h"
#include "engine/file/file_format.h"


u8 *Picture_GetPalettes(intptr_t);
void Picture_SetPalettes(void *, void *);
M2C_UNK PaletteAnim_CopyPalettes();

UpdateTask *UpdateTask_Create(UpdateTask *);
extern intptr_t gTextSceneTask[2];
extern void *gTextSceneTaskVtable[];


extern void (*gPaletteAnimVtable[])(void *);


#pragma fp_contract off
extern void *PaletteAnim_Destroy(void *arg0, s32 arg1);
extern void PaletteAnim_End(PaletteAnim *arg0);
extern void PaletteAnim_Update(PaletteAnim *arg0);
extern void *TextSceneTask_Destroy(void *arg0, s32 arg1);
extern s32 TextSceneTask_OnMessage(void *arg0, void *arg1);
extern void TextSceneTask_Update(void);
extern int UpdateTask_TryCast(int arg0, void *arg1, int *arg2);
extern void *UpdateTask_Destroy(void*, int);
extern s32 UpdateTask_OnMessage(void *, void *);

#pragma fp_contract reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void *UpdateTask_Destroy(void*, int);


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




PaletteAnim *PaletteAnim_Create(PaletteAnim *);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


static inline u32 GetLength(const PaletteAnimData *track) {
    u32 length = 0;
    const PaletteAnimKey *keys = track->keys;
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
static inline void * GetPaletteAt(const PaletteAnim *a) {
    s32 i;
    for (i = 0; i < a->data->keyCount; i++) {
        if (a->data->keys[i].end >= a->time) {
            return a->data->palettes[a->data->keys[i].palette];
        }
    }
    return 0;
}
#pragma push

#pragma function_align 4
s32 PaletteAnim_Step(void *arg0) {
    PaletteAnim *self = (PaletteAnim *)arg0;
    s32 restart;
    u32 last;
    const PictureList *list;
    void *id;
    u32 i;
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
    if (self->savedPalettes == 0) return;
    for (i = 0; i < (list = self->savedPalettes)->count; i++) {
        id = list->items[i];
        if (id == self->target) {
            self->palettes.items[i] = GetPaletteAt(self);
        }
    }
}
#pragma pop


PaletteAnim *PaletteAnim_Create(PaletteAnim *self) {
    
    UpdateTask_Create(&self->task);
    self->task.vtbl = (void **)gPaletteAnimVtable;
    self->data = 0; self->picture = 0; self->savedPalettes = 0; self->target = 0; self->copyBuffer = 0;
    self->restart = 0; self->playing = 0; self->loop = 0; self->active = 1; self->unk54_4 = 0;
    
    self->speed = 1.0f;
    self->time = 0.0f;
    return self;
}

extern void *UpdateTask_Destroy(void *, int);
#pragma cplusplus on
extern "C" void *PaletteAnim_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(void **)arg0 = gPaletteAnimVtable;
        ((TaskMethods *)arg0)->end();
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void PaletteAnim_End(PaletteAnim *arg0) {
    u8 *Picture_GetPalettes(intptr_t);
    void Picture_SetPalettes(void *, void *);
    M2C_UNK PaletteAnim_CopyPalettes();
    if (arg0->picture != 0 && Picture_GetPalettes((intptr_t)arg0->picture) == (u8 *)&arg0->palettes) {
        Picture_SetPalettes(arg0->picture, arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray(arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    if (arg0->picture != 0 && Picture_GetPalettes((intptr_t)arg0->picture) == (u8 *)&arg0->palettes) {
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

void PaletteAnim_Update(PaletteAnim *arg0) {
    M2C_UNK PaletteAnim_Step();
    if (arg0->active) {
        PaletteAnim_Step(arg0);
    }
}

#pragma function_align 4
/* Gives the picture its own copy of its palette list, so the animation can change entries. */
s32 PaletteAnim_CopyPalettes(PaletteAnim *arg0) {
    u8 *src;
    u32 i;
    if (arg0->picture != 0 && Picture_GetPalettes((intptr_t)arg0->picture) == (u8 *)&arg0->palettes) {
        Picture_SetPalettes(arg0->picture, arg0->savedPalettes);
    }
    if (arg0->copyBuffer != 0) {
        Memory_DeleteArray(arg0->copyBuffer);
        arg0->copyBuffer = 0;
    }
    if (arg0->picture == 0) {
        return 0;
    }
    if (Picture_GetPalettes((intptr_t)arg0->picture) == 0) {
        return 0;
    }
    arg0->savedPalettes = (PictureList *)Picture_GetPalettes((intptr_t)arg0->picture);
    src = Picture_GetPalettes((intptr_t)arg0->picture);
    arg0->palettes.count = ((PictureList *)src)->count;
    arg0->palettes.items = ((PictureList *)src)->items;
    if (arg0->palettes.count != 0) {
        arg0->copyBuffer = Memory_NewArray((s32)(arg0->palettes.count * sizeof(void *)));
    }
    arg0->palettes.items = (void **)arg0->copyBuffer;
    for (i = 0; i < arg0->palettes.count; i++) {
        arg0->palettes.items[i] = arg0->savedPalettes->items[i];
    }
    Picture_SetPalettes(arg0->picture, &arg0->palettes);
    return 1;
}
#pragma function_align reset
void *TextSceneTask_Create(void *arg0) {
    M2C_UNK TextScene_Create(void *);
    UpdateTask_Create(arg0);
    *(void ***)arg0 = gTextSceneTaskVtable;
    TextScene_Create((u8 *)arg0 + 0x40);
    gTextSceneTask[0] = (intptr_t)arg0;
    return arg0;
}


extern intptr_t gTextSceneTask[2];
extern s32 gUpdateTaskCount;
extern void *gUpdateTaskVtable[];
void Task_Init(void *);
void *Task_Destroy(void *, s32);

void *TextSceneTask_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gTextSceneTask[0] = 0;
        TextScene_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 UpdateTask_OnMessage(void *, void *);
s32 TextSceneTask_OnMessage(void *arg0, void *arg1) {
    return UpdateTask_OnMessage(arg0, arg1);
}

void TextSceneTask_Update(void) {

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

UpdateTask *UpdateTask_Create(UpdateTask *arg0) {
    Task_Init(arg0);
    arg0->vtbl = gUpdateTaskVtable;
    gUpdateTaskCount++;
    arg0->finished = 0;
    arg0->childrenStopped = 0;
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
struct TaskMessage { s32 unk0; s32 kind; }; /* 2: work; 3: the task ends */
extern "C" s32 Task_OnMessage(void *, void *);
extern "C" s32 UpdateTask_OnMessage(void *arg0, void *arg1) {
    TaskMethods *obj = (TaskMethods *)arg0;
    switch (((TaskMessage *)arg1)->kind) {
    case 2:
        obj->update();
        if (((UpdateTask *)arg0)->finished) return 2;
        if (((UpdateTask *)arg0)->childrenStopped) return 3;
        break;
    case 3:
        obj->end();
        break;
    }
    return Task_OnMessage(arg0, arg1);
}
#pragma cplusplus reset
#pragma scheduling reset
void UpdateTask_SetFinished(UpdateTask *arg0, s32 arg1) {
    arg0->finished = arg1;
}

void UpdateTask_SetChildrenStopped(UpdateTask *arg0, s32 arg1) {
    arg0->childrenStopped = arg1;
}

s32 UpdateTask_AreChildrenStopped(void *arg0) {
    return ((UpdateTask *)arg0)->childrenStopped;
}
void (*gPaletteAnimVtable[8])(void *) = {
    0, 0, (void (*)(void *))PaletteAnim_Destroy, (void (*)(void *))UpdateTask_TryCast, (void (*)(void *))UpdateTask_OnMessage,
    (void (*)(void *))PaletteAnim_Update, (void (*)(void *))PaletteAnim_End, 0
};
void * gTextSceneTaskVtable[8] = {
    0, 0, (void *)TextSceneTask_Destroy, (void *)UpdateTask_TryCast, (void *)TextSceneTask_OnMessage, (void *)TextSceneTask_Update, (void *)UpdateTask_End, 0
};
void * gUpdateTaskVtable[8] = {
    0, 0, (void *)UpdateTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)UpdateTask_Update, (void *)UpdateTask_End, 0
};
s32 gUpdateTaskCount;
s32 gUpdateTaskTypeId;
intptr_t gTextSceneTask[2];
