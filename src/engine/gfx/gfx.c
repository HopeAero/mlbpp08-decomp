/* Functions from 0x80041780 to 0x80042730. */
#include "common.h"
#include "engine/types.h"
#include "engine/gfx/types.h"
#include "engine/gfx/disc_error_screen.h"
#include "engine/scene/node.h"
#include "engine/2d/sprite.h"
#include "engine/file/depth_clear.h"
#include "engine/memory.h"
#include "engine/system/engine.h"
/* not from gfx.h: this file defines functions of it with other types */
#ifdef __cplusplus
extern "C"
#endif
void Gfx_WaitDrawDone(GfxState *);
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *DiscErrorScreen_Create(void *);
s32 DisplayListBuffer_GetSize(void *);
#ifdef __cplusplus
}
#endif
extern void *gDisplayListBufferVtable[];
#include "unk8003E330.h"
extern void *gDiscErrorScreenVtable[];

#pragma cplusplus on
/* the last method is Remote_StartRumble */
struct RumbleMethods {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void StartRumble(s32);
};
#pragma cplusplus reset

#pragma cplusplus on


#pragma cplusplus reset

void *memset(void *, int, unsigned long);


extern struct { u8 unk0[32]; } gMem2Heap;

extern void KPADSetPosParam(s32, f32, f32);
extern void KPADSetHoriParam(s32, f32, f32);
extern void KPADSetDistParam(s32, f32, f32);
extern void KPADSetAccParam(s32, f32, f32);
extern void* memset(void*, int, u32);
extern void *gRemoteVtable[];
extern Unk8003E330* Pad_Create(Unk8003E330*);

/* Repeat state of one button: how long it has been held and whether this frame counts as a press. */
typedef struct ButtonRepeat {
    u8 trigger : 1;
    u16 held : 15;
    u16 cycle;
} ButtonRepeat;

/* What Pad_GetState gives: one frame of a pad, the same for every controller. */
typedef struct PadState {
    /* 00 */ u32 buttons;
    /* 04 */ s32 unk4;
    /* 08 */ f32 stickX, stickY;
    /* 10 */ f32 subX, subY;
    /* 18 */ f32 triggerR, triggerL;
} PadState;

/* The remote of one player. */
typedef struct Remote {
    /* 00 */ void **vtbl;
    /* 04 */ s32 chan;
    /* 08 */ u8 paused;          /* the rumble */
    /* 0C */ s32 rumbleKind;     /* number given to Remote_StartRumble; -1 when the pattern came from outside */
    /* 10 */ s32 index;          /* state of this frame in history */
    /* 14 */ s32 historySize;    /* pad states kept */
    /* 18 */ ButtonRepeat buttons[19];
    /* 64 */ ButtonRepeat stick[4]; /* up, down, left, right */
    /* 74 */ PadState *history;
    /* 78 */ u8 pad78[4];
    /* 7C */ RumblePattern *script;
    /* 80 */ s32 pos;
    /* 84 */ s32 timer;
} Remote;

/* The part of PadManager with the last samples of the remotes. */
typedef struct RemoteSamples {
    /* 000 */ u8 pad0[0x6A0];
    /* 6A0 */ KpadStatus samples[4][16];
} RemoteSamples;

void* Remote_Create(void* arg0) {
    void* result = arg0;
    Pad_Create(result);
    ((Remote *)result)->vtbl = gRemoteVtable;
    return result;
}

extern void Pad_Destroy(void*, int);
intptr_t Remote_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        Pad_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Sets the remote's KPAD smoothing parameters and allocates a history of `count` pad states. */
s32 Remote_Init(Remote *arg0, s32 arg1) {
    s32 size;
    void *buffer;
    s32 result;
    if (arg1 <= 0) {
        result = 0;
    } else {
        KPADSetPosParam(arg0->chan, 0.1f, 0.9f);
        KPADSetHoriParam(arg0->chan, 0.1f, 0.9f);
        KPADSetDistParam(arg0->chan, 0.1f, 0.9f);
        KPADSetAccParam(arg0->chan, 0.1f, 0.9f);
        size = arg1 << 5;
        buffer = Memory_NewArray(size);
        arg0->history = buffer;
        memset(buffer, 0, size);
        arg0->historySize = arg1;
        result = 1;
    }
    return result;
}

/* 1 = remote alone, 2 = with nunchuk, 3 = with classic controller, 4 = anything else or nothing. */
s32 Remote_GetDeviceKind(Remote *arg0)
{
  RemoteSamples *Pad_GetManager(Remote *);
  s32 index = arg0->chan;
  KpadStatus *sample = Pad_GetManager(arg0)->samples[index];
  s32 value = sample->deviceType;
  s32 result;
  if (value == 0)
  {
    goto case0;
  }
  if (value == 1)
  {
    goto case1;
  }
  if (value == 2)
  {
    goto case2;
  }
  value = 4;
  goto fallback;
  case0:
  result = 1;

  goto done;
  case1:
  result = 2;

  goto done;
  case2:
  result = 3;

  goto done;
  fallback:
  result = value;

  done:
  return result;

}

s32 Remote_IsKnownDevice(Remote *arg0) {
    RemoteSamples *Pad_GetManager(Remote *);
    s32 index = arg0->chan;
    KpadStatus *sample = Pad_GetManager(arg0)->samples[index];
    s32 value = sample->deviceType;
    s32 result;
    if (value == 0) {
        goto case0;
    }
    if (value == 1) {
        goto case1;
    }
    if (value == 2) {
        goto case2;
    }
    value = 4;
    goto fallback;
    case0:
    result = 1;
    goto done;
    case1:
    result = 2;
    goto done;
    case2:
    result = 3;
    goto done;
    fallback:
    result = value;
    done:
    return result != 4;
}

void Remote_StartRumble(Remote *arg0, s32 arg1) {
    arg0->rumbleKind = arg1;
    arg0->script = (RumblePattern *)RumblePattern_Get(arg1);
    arg0->pos = 0;
    arg0->timer = 0;
}

#pragma cplusplus on
/* A null pattern stops the rumble. */
extern "C" void Remote_StartRumblePattern(RumbleMethods* arg0, intptr_t arg1) {
    if (arg1 == 0) {
        arg0->StartRumble(0);
        return;
    }
    ((Remote *)arg0)->rumbleKind = -1;
    ((Remote *)arg0)->script = (RumblePattern *)arg1;
    ((Remote *)arg0)->pos = 0;
    ((Remote *)arg0)->timer = 0;
}
#pragma cplusplus on
extern "C" { RemoteSamples *Pad_GetManager(Remote *); s32 PadManager_IsMotorEnabled(void); void WPADControlMotor(s32, s32); }
static inline s32 Remote_GetKindOf(RemoteSamples *p, s32 chan) {
    switch (p->samples[chan][0].deviceType) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    default:
        return 4;
    }
}
static inline void Remote_StopRumble(Remote *o) {
    if (o->script != 0) {
        o->script = 0;
        WPADControlMotor(o->chan, 0);
    }
}
#pragma cplusplus on
/* the methods of a pad that Remote_Update uses */
struct RemoteMethods {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual s32 IsDown(u32 button);
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual f32 GetAxis(s32 vertical);
};
extern "C" {
    extern u32 gPadRepeatDelay;
    extern u32 gPadRepeatInterval;
    extern f32 gPadStickThreshold;
    intptr_t Pad_GetState(void *);
    u32 Remote_ConvertButtons(void *, u32);
    s32 Remote_ConvertClassicButtons(void *, u32);
    void Remote_UpdateRumble(void *);
}
static inline void ButtonRepeat_Update(ButtonRepeat *r, s32 down) {
    if (down) {
        if (r->held > gPadRepeatDelay) {
            if (r->cycle == 0) {
                r->trigger = 1;
            } else {
                r->trigger = 0;
            }
            r->cycle++;
            r->cycle %= gPadRepeatInterval;
        } else {
            if (r->held == 0) {
                r->trigger = 1;
            } else {
                r->trigger = 0;
            }
            r->held++;
        }
    } else {
        r->trigger = 0;
        r->held = 0;
        r->cycle = 0;
    }
}
static inline void Remote_Clamp(f32 *v, f32 lo, f32 hi) {
    if (*v < lo) {
        *v = lo;
    } else if (*v > hi) {
        *v = hi;
    }
}
/* Per-frame update of one controller: button repeat, then buttons and sticks of the remote and its extension. */
extern "C" void Remote_Update(void *arg0) {
    Remote *p = (Remote *)arg0;
    u32 i;
    ButtonRepeat *r;
    PadState *state;
    s32 channel;
    KpadStatus *sample;

    r = p->buttons;
    for (i = 0; i < 19; i++, r++) {
        ButtonRepeat_Update(r, ((RemoteMethods *)p)->IsDown(i));
    }
    r = p->stick;
    for (i = 0; i < 4; i++, r++) {
        bool down = false;
        switch (i) {
        case 0:
            down = ((RemoteMethods *)p)->GetAxis(1) <= -gPadStickThreshold;
            break;
        case 1:
            down = ((RemoteMethods *)p)->GetAxis(1) >= gPadStickThreshold;
            break;
        case 2:
            down = ((RemoteMethods *)p)->GetAxis(0) <= -gPadStickThreshold;
            break;
        case 3:
            down = ((RemoteMethods *)p)->GetAxis(0) >= gPadStickThreshold;
            break;
        }
        ButtonRepeat_Update(r, down);
    }
    p->index = (p->index + 1) % p->historySize;
    state = (PadState *)Pad_GetState(p);
    state->buttons = 0;
    state->unk4 = 0;
    state->stickX = 0.0f;
    state->stickY = 0.0f;
    state->subX = 0.0f;
    state->subY = 0.0f;
    state->triggerR = 0.0f;
    state->triggerL = 0.0f;
    channel = p->chan;
    sample = Pad_GetManager(p)->samples[channel];
    state = (PadState *)Pad_GetState(p);
    state->buttons |= Remote_ConvertButtons(p, sample->hold);
    switch (sample->deviceType) {
    case 1:
        state->stickX += sample->ext.nunchuk.stick.x;
        state->stickY += -sample->ext.nunchuk.stick.y;
        break;
    case 2:
        state->buttons &= 0x2000;
        state->buttons |= Remote_ConvertClassicButtons(p, sample->ext.classic.hold);
        state->stickX += sample->ext.classic.lstick.x;
        state->stickY += -sample->ext.classic.lstick.y;
        state->subX += sample->ext.classic.rstick.x;
        state->subY += -sample->ext.classic.rstick.y;
        state->triggerL += sample->ext.classic.ltrigger;
        state->triggerR += sample->ext.classic.rtrigger;
        break;
    }
    Remote_Clamp(&state->stickX, -1.0f, 1.0f);
    Remote_Clamp(&state->stickY, -1.0f, 1.0f);
    Remote_Clamp(&state->subX, -1.0f, 1.0f);
    Remote_Clamp(&state->subY, -1.0f, 1.0f);
    Remote_Clamp(&state->triggerL, 0.0f, 1.0f);
    Remote_Clamp(&state->triggerR, 0.0f, 1.0f);
    Remote_UpdateRumble(p);
}
#pragma cplusplus reset

extern "C" void Remote_UpdateRumble(void *arg0) {
    Remote *o = (Remote *)arg0;
    RumbleStep *step;

    if (o->paused == 0) {
        Remote_StopRumble(o);
    }
    if (o->script != 0) {
        if (o->timer > 0) {
            o->timer--;
        } else {
            step = &o->script->steps[o->pos];
            if (step->wait == 0) {
                if (o->script->flags & 1) {
                    o->pos = 0;
                    step = o->script->steps;
                } else {
                    o->script = 0;
                    WPADControlMotor(o->chan, 0);
                    o->script = 0;
                    o->pos = 0;
                    return;
                }
            }
            o->timer = step->wait;
            o->pos++;
            if (step->level > 0.0f) {
                if (Remote_GetKindOf(Pad_GetManager(o), o->chan) != 3 && ((u32 (*)(RemoteSamples *))PadManager_IsMotorEnabled)(Pad_GetManager(o)) == 1) {
                    WPADControlMotor(o->chan, 1);
                }
            } else {
                WPADControlMotor(o->chan, 0);
            }
        }
    }
}
#pragma cplusplus reset

extern "C" void DisplayListBuffer_Create(DisplayListBuffer *p) {
    p->vtbl = gDisplayListBufferVtable;
    p->count = 0;
    p->index = 0;
    p->size = 0;
    p->entries = 0;
    p->cursor = 0;
}

#pragma cplusplus reset

DisplayListBuffer *DisplayListBuffer_Destroy(DisplayListBuffer *arg0, s32 arg1) {
    u32 i;
    s32 offset;
    if (arg0 != NULL) {
        arg0->vtbl = (void *)gDisplayListBufferVtable;
        Gfx_WaitDrawDone(Engine_GetGraphics());
        if (arg0->entries != 0) {
            for (i = 0, offset = 0; i < (u32)arg0->count; offset += 12, i++) {
                Memory_Free((void *)(((DisplayListEntry *)((u8 *)arg0->entries + offset))->data));
            }
            if (arg0->entries != 0) {
                Memory_DeleteArray(arg0->entries);
                arg0->entries = 0;
            }
            arg0->size = 0;
            arg0->count = 0;
            arg0->index = 0;
            arg0->cursor = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma push
#pragma use_lmw_stmw on
static inline void DisplayListBuffer_Free(DisplayListBuffer *p) {
    u32 i;
    Gfx_WaitDrawDone(Engine_GetGraphics());
    if (p->entries != 0) {
        for (i = 0; i < p->count; i++) {
            Memory_Free((void *)p->entries[i].data);
        }
        if (p->entries != 0) {
            Memory_DeleteArray(p->entries);
            p->entries = 0;
        }
        p->size = 0;
        p->count = 0;
        p->index = 0;
        p->cursor = 0;
    }
}
s32 DisplayListBuffer_Init(void *arg0, u32 count, u32 size) {
    extern u8 gMem1Heap[];
    DisplayListBuffer *p = arg0;
    u32 i;

    DisplayListBuffer_Free(p);
    size = (size + 31) & ~31;
    p->entries = Memory_NewArray(count * sizeof(DisplayListEntry));
    for (i = 0; i < count; i++) {
        p->entries[i].used = 0;
        p->entries[i].ready = 0;
        p->entries[i].data = (void *)Heap_Alloc(gMem1Heap, size, 32);
        if (p->entries[i].data == 0) {
            DisplayListBuffer_Free(p);
            return 0;
        }
        memset(p->entries[i].data, 0, size);
    }
    p->index = 0;
    p->size = size;
    p->count = count;
    p->cursor = p->entries[p->index].data;
    return 1;
}
#pragma pop

void DisplayListBuffer_Release(DisplayListBuffer *arg0) {
    u32 i;
    Gfx_WaitDrawDone(Engine_GetGraphics());
    if (arg0->entries != 0) {
        for (i = 0; i < arg0->count; i++) {
            Memory_Free((void *)arg0->entries[i].data);
        }
        if (arg0->entries != 0) {
            Memory_DeleteArray(arg0->entries);
            arg0->entries = 0;
        }
        arg0->size = 0;
        arg0->count = 0;
        arg0->index = 0;
        arg0->cursor = 0;
    }
}

s32 DisplayListBuffer_GetSize(void *arg0) {
    return ((DisplayListBuffer *)arg0)->size;
}

intptr_t DisplayListBuffer_GetWriteCursor(DisplayListBuffer *arg0) {
    s32 index = arg0->index;
    DisplayListEntry *entries = arg0->entries;
    if (entries[index].used != 0) {
        s32 next = (index + 1) % (s32)arg0->count;
        arg0->index = next;
        arg0->cursor = entries[next].data;
        entries[next].ready = 0;
        arg0->entries[arg0->index].used = 0;
        arg0->entries[arg0->index].length = 0;
    }
    return (intptr_t)arg0->cursor;
}

void DisplayListBuffer_EndWrite(DisplayListBuffer *arg0, void *arg1_) {
    uintptr_t arg1 = (uintptr_t)arg1_;
    DisplayListEntry *entry = &arg0->entries[arg0->index];
    uintptr_t start = (uintptr_t)entry->data;
    if (start > arg1 || arg1 >= arg0->size + start) return;
    if ((uintptr_t)arg0->cursor == arg1) return;
    entry->length = arg1 - (uintptr_t)arg0->cursor;
    arg0->cursor = (void *)arg1;
    arg0->entries[arg0->index].ready = 1;
}

void DisplayListBuffer_Flush(DisplayListBuffer *arg0) {
    void DCFlushRange(void *, u32);
    DCFlushRange((void *)arg0->entries[arg0->index].data, arg0->size);
}

void DisplayListBuffer_Reset(DisplayListBuffer *arg0) {
    s32 index = arg0->index;
    DisplayListEntry *entries = arg0->entries;
    if (entries[index].used != 0) {
        s32 next = (index + 1) % (s32)arg0->count;
        arg0->index = next;
        arg0->cursor = entries[next].data;
        entries[next].ready = 0;
        arg0->entries[arg0->index].used = 0;
        arg0->entries[arg0->index].length = 0;
    }
    arg0->cursor = arg0->entries[arg0->index].data;
    arg0->entries[arg0->index].ready = 0;
}

intptr_t DisplayListBuffer_GetReadyList(DisplayListBuffer *arg0) {
    if (arg0->entries[arg0->index].ready != 0) {
        arg0->entries[arg0->index].used = 1;
        return (intptr_t)arg0->entries[arg0->index].data;
    }
    return 0;
}

s32 DisplayListBuffer_GetReadySize(DisplayListBuffer *arg0) {
    if (arg0->entries[arg0->index].ready != 0) {
        return arg0->entries[arg0->index].length;
    }
    return 0;
}

void *DiscErrorScreen_Create(void *arg0) {
    Node_Init(arg0);
    ((DiscErrorScreen *)arg0)->node.vtbl = gDiscErrorScreenVtable;
    Sprite_Create(&((DiscErrorScreen *)arg0)->sprite);
    ((DiscErrorScreen *)arg0)->message = -1;
    return arg0;
}

void *DiscErrorScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Sprite_Destroy((u8 *)arg0 + 0x60, -1);
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void Node_Update(void *);
extern "C" void fn_8003EE7C(void);
extern "C" void Pad_IsHeld(void);
extern "C" void Pad_IsPressed(void);
extern "C" void Pad_IsReleased(void);
extern "C" void Pad_IsRepeating(void);
extern "C" void Pad_IsAnyHeld(void);
extern "C" void Pad_IsAnyPressed(void);
extern "C" void Pad_IsAnyReleased(void);
extern "C" void Pad_GetAxisWithDeadZone(void);
extern "C" void Pad_GetAxis(void);
extern "C" void Pad_GetPressure(void);
extern "C" void Pad_IsButtonOrStickHeld(void);
extern "C" void Pad_IsButtonOrStickPressed(void);
extern "C" void Pad_IsButtonOrStickReleased(void);
extern "C" void Pad_IsButtonOrStickRepeating(void);
extern "C" void Pad_IsStickHeld(void);
extern "C" void Pad_IsStickPressed(void);
extern "C" void Pad_IsStickReleased(void);
extern "C" void Pad_IsStickRepeating(void);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
void *gRemoteVtable[26] = {
    0, 0, (void *)Remote_Destroy, (void *)Remote_IsKnownDevice, (void *)fn_8003EE7C, (void *)Pad_IsHeld, (void *)Pad_IsPressed,
    (void *)Pad_IsReleased, (void *)Pad_IsRepeating, (void *)Pad_IsAnyHeld, (void *)Pad_IsAnyPressed, (void *)Pad_IsAnyReleased,
    (void *)Pad_GetAxisWithDeadZone, (void *)Pad_GetAxis, (void *)Pad_GetPressure, (void *)Pad_IsButtonOrStickHeld, (void *)Pad_IsButtonOrStickPressed,
    (void *)Pad_IsButtonOrStickReleased, (void *)Pad_IsButtonOrStickRepeating, (void *)Pad_IsStickHeld, (void *)Pad_IsStickPressed, (void *)Pad_IsStickReleased,
    (void *)Pad_IsStickRepeating, (void *)Remote_StartRumble, (void *)Remote_StartRumblePattern, 0
};
void *gDisplayListBufferVtable[4] = { 0, 0, (void *)DisplayListBuffer_Destroy, 0 };
void *gDiscErrorScreenVtable[14] = {
    0, 0, (void *)DiscErrorScreen_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};

#pragma pop

#pragma pop

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" {  extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void DCFlushRange(void *, u32);

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset


#pragma peephole on
#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
