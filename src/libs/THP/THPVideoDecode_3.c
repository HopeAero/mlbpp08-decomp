/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
typedef struct SeqKey { s32 frames; f32 value; } SeqKey;
typedef struct SeqData { u32 flags; SeqKey *keys; } SeqData;
typedef struct SeqPlayer { u8 pad0[4]; s32 chan; u8 paused; u8 pad9[0x73]; SeqData *data; s32 index; s32 wait; } SeqPlayer;
extern void *memset(void *, int, u32);
extern void KPADDisableDPD(u32);
extern void __construct_array(void*, void*, void*, s32, s32);
extern void __destroy_arr(void*, void*, s32, s32);
extern void NullPad_Destroy(void*, s32);
extern void Remote_Create(void);
extern void Remote_Destroy(void);
extern void Memory_Free(void);
extern void *lbl_80155C88[];


/* Controllers. Each pad keeps a ring of its last 60 states, how long each button and stick direction has been
   held, and the vibration pattern being played. */
#pragma cplusplus on
#pragma dont_inline off
struct PadState {
    u32 buttons;
    u32 unk4;
    f32 stickX;         /* 0x08 */
    f32 stickY;         /* 0x0C: down is positive */
    f32 subStickX;      /* 0x10 */
    f32 subStickY;      /* 0x14 */
    f32 triggerR;       /* 0x18 */
    f32 triggerL;       /* 0x1C */
};
struct PadHold {
    u8 repeat : 1;      /* pressed now, or repeating */
    u16 frames : 15;    /* frames held */
    u16 repeatFrames;
};
struct PadRumbleKey { s32 frames; f32 value; };
struct PadRumble { u32 flags; PadRumbleKey *keys; };
struct ControlPad {
    virtual void destroy();
    virtual s32 isConnected();
    virtual s32 v10();
    virtual s32 isHeld(s32 button);
    virtual s32 isTriggered(s32 button);
    virtual s32 isReleased(s32 button);
    virtual s32 isRepeated(s32 button);
    virtual s32 anyHeld();
    virtual s32 anyTriggered();
    virtual s32 anyReleased();
    virtual f32 axisWithDeadZone(s32 axis);
    virtual f32 axis(s32 axis);
    virtual f32 pressure(s32 button);
    virtual s32 v3C(s32);
    virtual s32 v40(s32);
    virtual s32 v44(s32);
    virtual s32 v48(s32);
    virtual s32 directionHeld(s32 direction);
    virtual s32 directionTriggered(s32 direction);
    virtual s32 directionReleased(s32 direction);
    virtual s32 directionRepeated(s32 direction);

    s32 port;               /* 0x04 */
    u8 rumbleOn;            /* 0x08 */
    s32 rumbleId;           /* 0x0C */
    s32 current;            /* 0x10: newest state of the ring */
    s32 count;              /* 0x14 */
    PadHold buttons[19];    /* 0x18 */
    PadHold directions[4];  /* 0x64 */
    PadState *history;      /* 0x74 */
    s32 unk78;
    PadRumble *rumble;      /* 0x7C */
    s32 rumbleIndex;        /* 0x80 */
    s32 rumbleWait;         /* 0x84 */
};
extern "C" {
extern u32 gPadRepeatDelay;    /* frames before a held button repeats */
extern u32 gPadRepeatInterval;    /* frames between repeats */
extern f32 gPadStickThreshold;    /* how far a stick or trigger counts as pressed */
s32 Pad_GetState(void *pad);
}


static inline s32 PadDirection(ControlPad *pad, u32 direction) {
    s32 held = 0;
    switch (direction) {
    case 0: held = pad->axisWithDeadZone(1) <= -gPadStickThreshold; break;
    case 1: held = pad->axisWithDeadZone(1) >= gPadStickThreshold; break;
    case 2: held = pad->axisWithDeadZone(0) <= -gPadStickThreshold; break;
    case 3: held = pad->axisWithDeadZone(0) >= gPadStickThreshold; break;
    }
    return held;
}

static inline void PadCountHeld(PadHold *hold, s32 held) {
    if (held) {
        if (hold->frames > gPadRepeatDelay) {
            if (hold->repeatFrames == 0) {
                hold->repeat = 1;
            } else {
                hold->repeat = 0;
            }
            hold->repeatFrames++;
            hold->repeatFrames %= gPadRepeatInterval;
        } else {
            if (hold->frames == 0) {
                hold->repeat = 1;
            } else {
                hold->repeat = 0;
            }
            hold->frames++;
        }
    } else {
        hold->repeat = 0;
        hold->frames = 0;
        hold->repeatFrames = 0;
    }
}

static inline void PadAdvance(ControlPad *pad) {
    PadState *state;
    pad->current = (pad->current + 1) % pad->count;
    state = (PadState *)Pad_GetState(pad);
    state->buttons = 0;
    state->unk4 = 0;
    state->stickX = 0.0f;
    state->stickY = 0.0f;
    state->subStickX = 0.0f;
    state->subStickY = 0.0f;
    state->triggerR = 0.0f;
    state->triggerL = 0.0f;
}

static inline void PadClamp(f32 *value, f32 low, f32 high) {
    if (*value < low) {
        *value = low;
    } else if (*value > high) {
        *value = high;
    }
}

static inline void PadClampState(PadState *state) {
    PadClamp(&state->stickX, -1.0f, 1.0f);
    PadClamp(&state->stickY, -1.0f, 1.0f);
    PadClamp(&state->subStickX, -1.0f, 1.0f);
    PadClamp(&state->subStickY, -1.0f, 1.0f);
    PadClamp(&state->triggerL, 0.0f, 1.0f);
    PadClamp(&state->triggerR, 0.0f, 1.0f);
}
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct Unk8003E330 {
 void* vtable;
 s32 port;
 u8 unk8[12];
 s32 count;
 u8 unk18[92];
 void* history;
} Unk8003E330;
extern u8* gPadManager;
extern void NullPad_Create(void);
extern f32 gPadStickThreshold;
extern void* memset(void*, int, u32);
extern u8* Pad_GetManager(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma peephole on

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(smart)

#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth(0)

#pragma inline_depth(smart)


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma auto_inline off

#pragma auto_inline reset


#pragma auto_inline off

#pragma auto_inline reset


#pragma auto_inline off

#pragma auto_inline reset


#pragma auto_inline off

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset


#pragma auto_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
/* Structure follows the THP player of the Nintendo SDK as published in zeldaret/tp (CC0). */


Unk8003E330* MergedPad_Create(Unk8003E330* arg0);

extern void Memory_Delete(void*);
void* Remote_Destroy_8003E36C(void* arg0, int arg1);

s32 MergedPad_Init(Unk8003E330* arg0, s32 arg1);


extern void NullPad_Create(void);
extern f32 gPadStickThreshold;
#pragma cplusplus on
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
extern "C" void PADControlMotor(s32, u32);
#pragma function_align reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on


extern void NullPad_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u8 *gPadManager;
#pragma dont_inline off
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma dont_inline off
#pragma function_align 4
extern "C" void NullPad_StartRumblePattern(void);
extern "C" void NullPad_StartRumble(void);
extern "C" void NullPad_GetPressure(void);
extern "C" void NullPad_IsAnyReleased(void);
extern "C" void NullPad_IsAnyPressed(void);
extern "C" void NullPad_IsAnyHeld(void);
extern "C" void NullPad_IsKnownDevice(void);
extern "C" void* Remote_Destroy_800400C8(void* arg0, int arg1);
extern "C" void* PadManager_Destroy(void* arg0, int arg1);
extern "C" s32 fn_80040E44(u8 *arg0);
extern "C" s32 PadManager_IsHeld(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsPressed(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsReleased(s32 arg0, s32 arg1);
extern "C" s32 PadManager_IsRepeating(s32 arg0, s32 arg1);
extern "C" f32 PadManager_GetAxisWithDeadZone(s32 arg0, s32 arg1);
extern "C" f32 PadManager_GetAxisWithDeadZone_80041190(s32 arg0, s32 arg1);
extern "C" s32 PadManager_IsButtonOrStickHeld(s32 arg0, s32 arg1);
extern "C" s32 PadManager_IsButtonOrStickPressed(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsButtonOrStickReleased(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsButtonOrStickRepeating(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsStickHeld(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsStickPressed(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsStickReleased(u8 *arg0, s32 arg1);
extern "C" s32 PadManager_IsStickRepeating(u8 *arg0, s32 arg1);

#pragma function_align reset
#pragma dont_inline reset


#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align reset
#pragma dont_inline reset


#pragma cplusplus reset


extern u8* gPadManager;


#pragma dont_inline on
u8* Pad_GetManager(void* arg0);
#pragma dont_inline reset

s32 Pad_GetState(void *arg0);


#pragma push
#pragma opt_common_subs off
u32 GcPad_ConvertButtons(void *pad, u32 buttons);
#pragma pop


Unk8003E330* GcPad_Create(Unk8003E330* arg0);

void* Remote_Destroy_800400C8(void* arg0, int arg1);

s32 GcPad_Init(Unk8003E330* arg0, s32 arg1);

#pragma dont_inline reset

#pragma cplusplus on
/* Status of one GameCube controller, as PADRead leaves it. */
struct GcPadStatus {
    u16 buttons;
    s8 stickX;
    s8 stickY;
    s8 subStickX;
    s8 subStickY;
    u8 triggerL;
    u8 triggerR;
    u8 analogA;
    u8 analogB;
    s8 error;
};
#pragma dont_inline off
#pragma function_align 4
#pragma fp_contract off
extern "C" void GcPad_UpdateRumble(SeqPlayer *);
extern "C" u32 GcPad_ConvertButtons(void *pad, u32 buttons);


extern "C" void GcPad_Update(ControlPad *pad) {
    PadHold *hold;
    u32 i;
    GcPadStatus *status;
    PadState *state;

    hold = pad->buttons;
    for (i = 0; i < 19; i++, hold++) {
        PadCountHeld(hold, pad->isHeld(i));
    }
    hold = pad->directions;
    for (i = 0; i < 4; i++, hold++) {
        PadCountHeld(hold, PadDirection(pad, i));
    }
    PadAdvance(pad);
    s32 port = pad->port;
    status = (GcPadStatus *)(Pad_GetManager(pad) + 0x670) + port;
    state = (PadState *)Pad_GetState(pad);
    state->buttons |= GcPad_ConvertButtons(pad, status->buttons);
    state->stickX += status->stickX / 88.0f;
    state->stickY += -status->stickY / 88.0f;
    state->subStickX += status->subStickX / 64.0f;
    state->subStickY += -status->subStickY / 64.0f;
    state->triggerR += status->triggerR / 150.0f;
    state->triggerL += status->triggerL / 150.0f;
    PadClampState(state);
    GcPad_UpdateRumble((SeqPlayer *)pad);
}
#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline reset


extern "C" void PADControlMotor(s32, u32);
extern "C" void GcPad_UpdateRumble(SeqPlayer *p) {
    SeqKey *key;

    if (!p->paused && p->data != 0) {
        p->data = 0;
        PADControlMotor(p->chan, 0);
    }
    if (p->data != 0) {
        if (p->wait > 0) {
            p->wait--;
            return;
        }
        key = &p->data->keys[p->index];
        if (key->frames == 0) {
            if (p->data->flags & 1) {
                p->index = 0;
                key = p->data->keys;
            } else {
                p->data = 0;
                PADControlMotor(p->chan, 0);
                p->data = 0;
                p->index = 0;
                return;
            }
        }
        p->wait = key->frames;
        p->index++;
        if (key->value > 0.0f) {
            PADControlMotor(p->chan, 1);
        } else {
            PADControlMotor(p->chan, 0);
        }
    }
}

#pragma cplusplus reset

extern u8 gMem2Heap[32];
void Heap_Alloc(void *, s32, s32);
void PadManager_AllocWpadMemory(s32 arg0) {
    Heap_Alloc(gMem2Heap, arg0, 0);
}

s32 PadManager_FreeWpadMemory(s32 arg0) {
    if (arg0 != 0) {
        Memory_Free();
    }
    return 0;
}

/* The pad manager (gPad): four merged pads at +0x10, four Wii Remotes at +0x230, four GameCube pads at +0x450. */
void* PadManager_Create(void* arg0) {
    NullPad_Create();
    *(void**)arg0 = ((u8 *)lbl_80155C88);
    __construct_array((u8*)arg0 + 0x10, MergedPad_Create, Remote_Destroy_8003E36C, 0x88, 4);
    __construct_array((u8*)arg0 + 0x230, Remote_Create, Remote_Destroy, 0x88, 4);
    __construct_array((u8*)arg0 + 0x450, GcPad_Create, Remote_Destroy_800400C8, 0x88, 4);
    gPadManager = (u8*)arg0;
    memset((u8*)arg0 + 0x670, 0, 0x30);
    memset((u8*)arg0 + 0x6A0, 0, 0x2100);
    return arg0;
}

void* PadManager_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gPadManager = 0;
        __destroy_arr((u8*)arg0 + 0x450, Remote_Destroy_800400C8, 0x88, 4);
        __destroy_arr((u8*)arg0 + 0x230, Remote_Destroy, 0x88, 4);
        __destroy_arr((u8*)arg0 + 0x10, Remote_Destroy_8003E36C, 0x88, 4);
        NullPad_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void WPADRegisterAllocator(void (*)(s32), s32 (*)(s32));
extern void KPADInit(void);
extern u32 WPADGetStatus(void);
extern void WPADSetConnectCallback(s32, void (*)(u32, s32));
extern void PADInit(void);
extern s32 Remote_Init(void *, s32);
extern void PadManager_OnRemoteConnect(u32, s32);
#pragma dont_inline on
s32 PadManager_Init(u8 *arg0) {
    s32 chan;
    u32 i;

    WPADRegisterAllocator(PadManager_AllocWpadMemory, PadManager_FreeWpadMemory);
    KPADInit();
    while (WPADGetStatus() != 3) {
    }
    for (chan = 0; chan < 4; chan++) {
        WPADSetConnectCallback(chan, PadManager_OnRemoteConnect);
        KPADDisableDPD(chan);
    }
    PADInit();
    for (i = 0; i < 4; i++) {
        *(u32 *)(arg0 + i * 0x88 + 0x14) = i;
        MergedPad_Init((Unk8003E330 *)(arg0 + 0x10 + i * 0x88), 0x3C);
        *(u32 *)(arg0 + i * 0x88 + 0x234) = i;
        Remote_Init(arg0 + 0x230 + i * 0x88, 0x3C);
        *(u32 *)(arg0 + i * 0x88 + 0x454) = i;
        GcPad_Init((Unk8003E330 *)(arg0 + 0x450 + i * 0x88), 0x3C);
    }
    return 1;
}
#pragma dont_inline reset

void fn_80040B8C(void) {
    M2C_UNK fn_80108D3C();
    fn_80108D3C();
}
#pragma cplusplus on
extern "C" {
extern void GcPad_Update(ControlPad *pad);
}

#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 fn_80040E44(u8 *arg0);

extern "C" s32 PadManager_IsHeld(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsPressed(u8 *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus on


extern "C" s32 PadManager_IsReleased(s32 arg0, s32 arg1);

extern "C" s32 PadManager_IsRepeating(s32 arg0, s32 arg1);

extern "C" f32 PadManager_GetAxisWithDeadZone(s32 arg0, s32 arg1);

extern "C" f32 PadManager_GetAxisWithDeadZone_80041190(s32 arg0, s32 arg1);

extern "C" s32 PadManager_IsButtonOrStickHeld(s32 arg0, s32 arg1);

extern "C" s32 PadManager_IsButtonOrStickPressed(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsButtonOrStickReleased(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsButtonOrStickRepeating(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsStickHeld(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsStickPressed(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsStickReleased(u8 *arg0, s32 arg1);

extern "C" s32 PadManager_IsStickRepeating(u8 *arg0, s32 arg1);

#pragma cplusplus reset


void PadManager_OnRemoteConnect(u32 arg0, s32 arg1);
#pragma auto_inline reset

void *lbl_80155C88[26] = {
    0, 0, (void *)PadManager_Destroy, (void *)NullPad_IsKnownDevice, (void *)fn_80040E44, (void *)PadManager_IsHeld, (void *)PadManager_IsPressed,
    (void *)PadManager_IsReleased, (void *)PadManager_IsRepeating, (void *)NullPad_IsAnyHeld, (void *)NullPad_IsAnyPressed, (void *)NullPad_IsAnyReleased,
    (void *)PadManager_GetAxisWithDeadZone, (void *)PadManager_GetAxisWithDeadZone_80041190, (void *)NullPad_GetPressure, (void *)PadManager_IsButtonOrStickHeld, (void *)PadManager_IsButtonOrStickPressed,
    (void *)PadManager_IsButtonOrStickReleased, (void *)PadManager_IsButtonOrStickRepeating, (void *)PadManager_IsStickHeld, (void *)PadManager_IsStickPressed, (void *)PadManager_IsStickReleased,
    (void *)PadManager_IsStickRepeating, (void *)NullPad_StartRumble, (void *)NullPad_StartRumblePattern, 0
};
extern u8 * gPadManager;
