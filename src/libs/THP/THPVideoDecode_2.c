/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
extern void *memset(void *, int, u32);
extern void NullPad_Destroy(void*, s32);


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
extern f32 gPadStickThreshold;    /* how far a stick or trigger counts as pressed */
s32 Pad_GetState(void *pad);
}

static inline PadState *PadStateAt(const ControlPad *pad, s32 back) {
    s32 index = pad->current - back;
    while (index < 0) {
        index += pad->count;
    }
    return &pad->history[index];
}

static inline f32 PadTrigger(const ControlPad *pad, s32 button, s32 back) {
    f32 value = 0.0f;
    switch (button) {
    case 11: value = PadStateAt(pad, back)->triggerR; break;
    case 10: value = PadStateAt(pad, back)->triggerL; break;
    }
    return value;
}

static inline bool PadTriggerDown(const ControlPad *pad, s32 button, s32 back) {
    return PadTrigger(pad, button, back) >= gPadStickThreshold;
}

static inline bool PadUp(const ControlPad *pad, s32 back) {
    return PadStateAt(pad, back)->stickY <= -gPadStickThreshold;
}

static inline bool PadDown(const ControlPad *pad, s32 back) {
    return PadStateAt(pad, back)->stickY >= gPadStickThreshold;
}

static inline bool PadLeft(const ControlPad *pad, s32 back) {
    return PadStateAt(pad, back)->stickX <= -gPadStickThreshold;
}

static inline bool PadRight(const ControlPad *pad, s32 back) {
    return PadStateAt(pad, back)->stickX >= gPadStickThreshold;
}

static inline f32 PadAxis(ControlPad *pad, s32 axis) {
    f32 value = 0.0f;
    switch (axis) {
    case 0: value = pad->history[pad->current].stickX; break;
    case 1: value = pad->history[pad->current].stickY; break;
    case 2: value = pad->history[pad->current].subStickX; break;
    case 3: value = pad->history[pad->current].subStickY; break;
    }
    return value;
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
extern void* Pad_Create(void*);
#pragma cplusplus on
struct VBase5C {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v5C(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V14V18 {
    virtual void v08(); virtual void v0C(); virtual void v10();
    virtual s32 v14(s32); virtual s32 v18(s32);
};
#pragma cplusplus reset
extern void Memory_DeleteArray(s32);
extern u8* gPadManager;
extern void* RumblePattern_Get(int);
extern void NullPad_Create(void);
extern void *lbl_80155BBC[];
extern f32 gPadStickThreshold;
extern void* Memory_NewArray(u32);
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


extern void* Pad_Destroy(void*, int);
extern void Memory_Delete(void*);


extern void* RumblePattern_Get(int);
extern void NullPad_Create(void);
extern void *lbl_80155BBC[];
extern f32 gPadStickThreshold;
#pragma cplusplus on
#pragma function_align reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
void* Pad_Create(void* p) {
    Unk8003E330* arg0 = (Unk8003E330*)p;
    NullPad_Create();
    arg0->vtable = ((u8 *)lbl_80155BBC);
    gPadStickThreshold = 0.4375f; M2C_FIELD(arg0, s32*, 0x10) = 0; arg0->count = 0;memset(arg0->unk18, 0, 0x4C); memset((u8*)arg0 + 0x64, 0, 0x10); arg0->history = 0;
    return arg0;
}

extern "C" void *Pad_Destroy(void *arg0, int arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80155BBC);
        if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, s32 *, 0x74));
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        NullPad_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Memory_DeleteArray(s32);
extern void NullPad_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern u8 *gPadManager;
#pragma dont_inline off
static inline u8 *PadsShared(void) {
    return gPadManager;
}
static inline s32 PadKindDirect(const ControlPad *pad) {
    s32 kind;
    s8 error;
    switch ((s32)(u8)(PadsShared() + pad->port * 0x840)[0x6FC]) {
    case 0: kind = 1; break;
    case 1: kind = 2; break;
    case 2: kind = 3; break;
    default:
        error = (s8)(PadsShared() + pad->port * 12)[0x67A];
        kind = 4;
        if (error == 0) kind = 0;
        break;
    }
    return kind;
}
extern "C" u32 Pad_IsKnownDevice(ControlPad *pad) {
    return PadKindDirect(pad) != 4;
}

#pragma cplusplus reset
#pragma dont_inline on
int fn_8003EE7C(void) { return 1; }
#pragma dont_inline reset
#pragma cplusplus on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" u32 Pad_GetButtonMask(void *arg0, u32 arg1);
extern "C" s32 Pad_IsHeld(ControlPad *pad, s32 button) {
    u32 mask;

    if (button == 10 || button == 11) {
        if (PadTrigger(pad, button, 0) >= gPadStickThreshold) {
            return 1;
        }
    }
    mask = Pad_GetButtonMask(pad, button);
    if (mask == 0) {
        return 0;
    }
    return (mask & pad->history[pad->current].buttons) != 0;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsPressed(ControlPad *pad, s32 button) {
    bool now;
    bool before;

    if (button == 10 || button == 11) {
        before = PadTriggerDown(pad, button, 1);
        now = PadTriggerDown(pad, button, 0);
        if (!before && now) {
            return 1;
        }
    }
    if (pad->buttons[button].frames == 0 && pad->isHeld(button)) {
        return 1;
    }
    return 0;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsReleased(ControlPad *pad, s32 button) {
    bool now;
    bool before;

    if (button == 10 || button == 11) {
        before = PadTriggerDown(pad, button, 1);
        now = PadTriggerDown(pad, button, 0);
        if (before && !now) {
            return 1;
        }
    }
    if (pad->buttons[button].frames != 0 && !pad->isHeld(button)) {
        return 1;
    }
    return 0;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 Pad_IsRepeating(s32 arg0, s32 arg1) {
    return ((u8) M2C_FIELD((arg0 + (arg1 * 4)), u8 *, 0x18) >> 7U) & 1;
}

#pragma cplusplus on
struct VUnk88 {
    virtual void v08(); virtual void v0C(); virtual s32 v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual s32 v1C(s32); virtual s32 v20(s32); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual f32 v30(s32); virtual void v34();
    virtual void v38(); virtual s32 v3C(s32);
    virtual s32 v40(s32); virtual s32 v44(s32); virtual s32 v48(s32); virtual s32 v4C(s32);
    virtual s32 v50(s32); virtual s32 v54(s32); virtual s32 v58(s32);
};

extern "C" s32 Pad_IsAnyHeld(V14V18 *arg0) {
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (arg0->v14(i) != 0) return 1;
    }
    return 0;
}

extern "C" s32 Pad_IsAnyPressed(V14V18 *arg0) {
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (arg0->v18(i) != 0) return 1;
    }
    return 0;
}

extern "C" s32 Pad_IsAnyReleased(VUnk88 *arg0) {
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (arg0->v1C(i) != 0) return 1;
    }
    return 0;
}
#pragma dont_inline off
#pragma function_align 4
extern "C" f32 Pad_GetAxisWithDeadZone(ControlPad *pad, s32 axis);
extern "C" f32 Pad_GetAxis(u8 *arg0, s32 arg1);
extern "C" f32 Pad_GetPressure(u8 *arg0, s32 arg1);
extern "C" s32 Pad_IsButtonOrStickHeld(VUnk88 *arg0, s32 arg1);
extern "C" s32 Pad_IsButtonOrStickPressed(VUnk88 *arg0, s32 arg1);
extern "C" s32 Pad_IsButtonOrStickReleased(VUnk88 *arg0, s32 arg1);
extern "C" s32 Pad_IsButtonOrStickRepeating(VUnk88 *arg0, s32 arg1);
extern "C" s32 Pad_IsStickHeld(VUnk88 *arg0, s32 arg1);
extern "C" s32 Pad_IsStickPressed(ControlPad *pad, s32 direction);
extern "C" s32 Pad_IsStickReleased(ControlPad *pad, s32 direction);
extern "C" s32 Pad_IsStickRepeating(void* arg0, s32 arg1);
extern "C" void Remote_StartRumble_8003FDC8(void* arg0, s32 arg1);
extern "C" void Remote_StartRumblePattern_8003FE0C(VBase5C* arg0, s32 arg1);
extern "C" void* Remote_Destroy_800400C8(void* arg0, int arg1);
extern "C" s32 GcPad_IsKnownDevice(Unk8003E330* arg0);
extern "C" void Remote_StartRumble_800401EC(void* arg0, s32 arg1);
extern "C" void Remote_StartRumblePattern_80040230(VBase5C* arg0, s32 arg1);

extern "C" f32 Pad_GetAxisWithDeadZone(ControlPad *pad, s32 axis) {
    f32 value = PadAxis(pad, axis);

    if (value > 0.0f) {
        value -= 0.2f;
        value *= 1.25f;
        if (value < 0.0f) {
            value = 0.0f;
        } else if (value > 1.0f) {
            value = 1.0f;
        }
    } else if (value < 0.0f) {
        value += 0.2f;
        value *= 1.25f;
        if (value < -1.0f) {
            value = -1.0f;
        } else if (value > 0.0f) {
            value = 0.0f;
        }
    }
    return value;
}
#pragma function_align reset
#pragma dont_inline reset


extern "C" f32 Pad_GetAxis(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return *(f32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(arg0 + 0x10) << 5) + 0x8);
    case 1:
        return *(f32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(arg0 + 0x10) << 5) + 0xC);
    case 2:
        return *(f32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(arg0 + 0x10) << 5) + 0x10);
    case 3:
        return *(f32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(arg0 + 0x10) << 5) + 0x14);
    default:
        return 0.0f;
    }
}

extern "C" f32 Pad_GetPressure(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 10:
        return *(f32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(arg0 + 0x10) << 5) + 0x1C);
    case 11:
        return *(f32 *)(*(u8 **)(arg0 + 0x74) + (*(s32 *)(arg0 + 0x10) << 5) + 0x18);
    default:
        if (((VUnk88 *)arg0)->v14(arg1) != 0) {
            return 1.0f;
        }
        return 0.0f;
    }
}

#pragma cplusplus on
extern "C" s32 Pad_IsButtonOrStickHeld(VUnk88 *arg0, s32 arg1) {
    s32 a = arg0->v14(arg1);
    return (a | arg0->v4C(arg1)) != 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Pad_IsButtonOrStickPressed(VUnk88 *arg0, s32 arg1) {
    s32 a = arg0->v18(arg1);
    return (a | arg0->v50(arg1)) != 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Pad_IsButtonOrStickReleased(VUnk88 *arg0, s32 arg1) {
    s32 a = arg0->v1C(arg1);
    return (a | arg0->v54(arg1)) != 0;
}
#pragma cplusplus reset

extern "C" s32 Pad_IsButtonOrStickRepeating(VUnk88 *arg0, s32 arg1) {
    s32 a = arg0->v20(arg1);
    return (a | arg0->v58(arg1)) != 0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Pad_IsStickHeld(VUnk88 *arg0, s32 arg1) {
    s32 result = 0;
    switch (arg1) {
    case 0: result = arg0->v30(1) <= -gPadStickThreshold; break;
    case 1: result = arg0->v30(1) >= gPadStickThreshold; break;
    case 2: result = arg0->v30(0) <= -gPadStickThreshold; break;
    case 3: result = arg0->v30(0) >= gPadStickThreshold; break;
    }
    return result;
}
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsStickPressed(ControlPad *pad, s32 direction) {
    bool result = false;

    switch (direction) {
    case 0: result = PadUp(pad, 0) && !PadUp(pad, 1); break;
    case 1: result = PadDown(pad, 0) && !PadDown(pad, 1); break;
    case 2: result = PadLeft(pad, 0) && !PadLeft(pad, 1); break;
    case 3: result = PadRight(pad, 0) && !PadRight(pad, 1); break;
    }
    return result;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsStickReleased(ControlPad *pad, s32 direction) {
    bool result = false;

    switch (direction) {
    case 0: result = !PadUp(pad, 0) && PadUp(pad, 1); break;
    case 1: result = !PadDown(pad, 0) && PadDown(pad, 1); break;
    case 2: result = !PadLeft(pad, 0) && PadLeft(pad, 1); break;
    case 3: result = !PadRight(pad, 0) && PadRight(pad, 1); break;
    }
    return result;
}
#pragma function_align reset
#pragma dont_inline reset


extern "C" s32 Pad_IsStickRepeating(void* arg0, s32 arg1) {
    s32 result = 0;
    switch (arg1) {
    case 0:
        result = (((u8*)arg0)[0x64] >> 7) & 1;
        break;
    case 1:
        result = (((u8*)arg0)[0x68] >> 7) & 1;
        break;
    case 2:
        result = (((u8*)arg0)[0x6C] >> 7) & 1;
        break;
    case 3:
        result = (((u8*)arg0)[0x70] >> 7) & 1;
        break;
    }
    return result;
}

#pragma cplusplus reset
void Remote_StartRumble_8003FDC8(void* arg0, s32 arg1) {
    M2C_FIELD(arg0, s32*, 0xC) = arg1;
    M2C_FIELD(arg0, void**, 0x7C) = RumblePattern_Get(arg1);
    M2C_FIELD(arg0, s32*, 0x80) = 0;
    M2C_FIELD(arg0, s32*, 0x84) = 0;
}

#pragma cplusplus on
extern "C" void Remote_StartRumblePattern_8003FE0C(VBase5C* arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->v5C(0);
        return;
    }
    M2C_FIELD(arg0, s32*, 0xC) = -1;
    M2C_FIELD(arg0, s32*, 0x7C) = arg1;
    M2C_FIELD(arg0, s32*, 0x80) = 0;
    M2C_FIELD(arg0, s32*, 0x84) = 0;
}
#pragma cplusplus reset

extern u8* gPadManager;

void Pad_GetAcceleration(f32* arg0, void* arg1, s32 arg2) {
    f32 w;
    f32 x;
    f32 y;
    f32 z;
    u8* p = gPadManager + M2C_FIELD(arg1, s32*, 0x4) * 0x840;
    p += arg2 * 0x84;
    z = M2C_FIELD(p, f32*, 0x6B4);
    y = M2C_FIELD(p, f32*, 0x6B0);
    x = M2C_FIELD(p, f32*, 0x6AC);
    w = 1.0f;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    arg0[3] = w;
}

#pragma dont_inline on
u8* Pad_GetManager(void* arg0) {
    return gPadManager;
}
#pragma dont_inline reset

s32 Pad_GetState(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x74) + (M2C_FIELD(arg0, s32 *, 0x10) << 5);
}

/* Bit of the pad state for a button number (0-3 up, down, left, right of the cross; 10 and 11 the triggers). */
u32 Pad_GetButtonMask(void *arg0, u32 arg1) {
    switch (arg1) {
    case 2: return 1;
    case 3: return 2;
    case 0: return 8;
    case 1: return 4;
    case 5: return 0x400;
    case 6: return 0x80;
    case 4: return 0x200;
    case 7: return 0x100;
    case 9: return 0x800;
    case 8: return 0x1000;
    case 10: return 0x40;
    case 11: return 0x20;
    case 12: return 0x10000;
    case 13: return 0x8000;
    case 14: return 0x2000;
    case 15: return 0x4000;
    case 16: return 0x10;
    case 17: return 0x20000;
    case 18: return 0x40000;
    }
    return 0;
}

#pragma push
#pragma opt_common_subs off
u32 Remote_ConvertButtons(void *pad, u32 buttons) {
    u32 result = 0;

    result |= buttons & 0x1;
    result |= buttons & 0x2;
    result |= buttons & 0x4;
    result |= buttons & 0x8;
    result |= (buttons >> 4) & 0x80;
    result |= (buttons >> 2) & 0x100;
    result |= (buttons >> 2) & 0x2000;
    result |= (buttons << 8) & 0x1000;
    result |= (buttons >> 1) & 0x800;
    result |= buttons & 0x200;
    result |= (buttons << 2) & 0x400;
    result |= (buttons >> 9) & 0x10;
    result |= buttons & 0x4000;
    return result;
}
#pragma pop

#pragma push
#pragma opt_common_subs off
u32 GcPad_ConvertButtons(void *pad, u32 buttons) {
    u32 result = 0;

    result |= buttons & 0x1;
    result |= buttons & 0x2;
    result |= buttons & 0x4;
    result |= buttons & 0x8;
    result |= (buttons << 7) & 0x800;
    result |= (buttons << 10) & 0x8000;
    result |= (buttons << 10) & 0x10000;
    result |= (buttons >> 1) & 0x80;
    result |= (buttons >> 1) & 0x100;
    result |= (buttons >> 1) & 0x200;
    result |= (buttons >> 1) & 0x400;
    result |= buttons & 0x1000;
    return result;
}
#pragma pop

#pragma push
#pragma opt_common_subs off
u32 Remote_ConvertClassicButtons(void *pad, u32 buttons) {
    u32 result = 0;

    result |= (buttons << 3) & 0x8;
    result |= (buttons >> 1) & 0x1;
    result |= (buttons << 15) & 0x20000;
    result |= (buttons << 6) & 0x200;
    result |= (buttons << 3) & 0x80;
    result |= (buttons << 5) & 0x400;
    result |= (buttons << 2) & 0x100;
    result |= (buttons << 11) & 0x40000;
    result |= (buttons << 6) & 0x8000;
    result |= (buttons << 2) & 0x1000;
    result |= (buttons << 2) & 0x2000;
    result |= (buttons >> 1) & 0x800;
    result |= (buttons << 3) & 0x10000;
    result |= (buttons >> 12) & 0x4;
    result |= (buttons >> 14) & 0x2;
    return result;
}
#pragma pop

extern void *lbl_80155C20[];
Unk8003E330* GcPad_Create(Unk8003E330* arg0) { Pad_Create(arg0); arg0->vtable = ((u8 *)lbl_80155C20); return arg0; }

void* Remote_Destroy_800400C8(void* arg0, int arg1) {
 if (arg0 != 0) { Pad_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 GcPad_Init(Unk8003E330* arg0, s32 arg1) {
 s32 size;
 void* p;
 if(arg1 <= 0) return 0;
 size = arg1 << 5;
 p = Memory_NewArray(size);
 arg0->history = p;
 memset(p, 0, size);
 arg0->count = arg1;
 return 1;
}

s32 GcPad_IsKnownDevice(Unk8003E330* arg0) {
    s32 index = arg0->port;
    s8 b;
    s32 result;
    b = (s8)(Pad_GetManager(arg0) + index * 12)[0x67A];
    result = 4;
    if (b == 0) result = 0;
    if (result != 4) return 1;
    return 0;
}
#pragma dont_inline reset
void Remote_StartRumble_800401EC(void* arg0, s32 arg1) {
    M2C_FIELD(arg0, s32*, 0xC) = arg1;
    M2C_FIELD(arg0, void**, 0x7C) = RumblePattern_Get(arg1);
    M2C_FIELD(arg0, s32*, 0x80) = 0;
    M2C_FIELD(arg0, s32*, 0x84) = 0;
}

#pragma cplusplus on
extern "C" void Remote_StartRumblePattern_80040230(VBase5C* arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->v5C(0);
        return;
    }
    M2C_FIELD(arg0, s32*, 0xC) = -1;
    M2C_FIELD(arg0, s32*, 0x7C) = arg1;
    M2C_FIELD(arg0, s32*, 0x80) = 0;
    M2C_FIELD(arg0, s32*, 0x84) = 0;
}
#pragma dont_inline off
#pragma function_align 4
#pragma fp_contract off
extern "C" u32 GcPad_ConvertButtons(void *pad, u32 buttons);


#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline reset


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus reset


#pragma auto_inline reset

void *lbl_80155BBC[25] = {
    0, 0, (void *)Pad_Destroy, (void *)Pad_IsKnownDevice, (void *)fn_8003EE7C, (void *)Pad_IsHeld, (void *)Pad_IsPressed,
    (void *)Pad_IsReleased, (void *)Pad_IsRepeating, (void *)Pad_IsAnyHeld, (void *)Pad_IsAnyPressed, (void *)Pad_IsAnyReleased,
    (void *)Pad_GetAxisWithDeadZone, (void *)Pad_GetAxis, (void *)Pad_GetPressure, (void *)Pad_IsButtonOrStickHeld, (void *)Pad_IsButtonOrStickPressed,
    (void *)Pad_IsButtonOrStickReleased, (void *)Pad_IsButtonOrStickRepeating, (void *)Pad_IsStickHeld, (void *)Pad_IsStickPressed, (void *)Pad_IsStickReleased,
    (void *)Pad_IsStickRepeating, (void *)Remote_StartRumble_8003FDC8, (void *)Remote_StartRumblePattern_8003FE0C
};
void *lbl_80155C20[26] = {
    0, 0, (void *)Remote_Destroy_800400C8, (void *)GcPad_IsKnownDevice, (void *)fn_8003EE7C, (void *)Pad_IsHeld, (void *)Pad_IsPressed,
    (void *)Pad_IsReleased, (void *)Pad_IsRepeating, (void *)Pad_IsAnyHeld, (void *)Pad_IsAnyPressed, (void *)Pad_IsAnyReleased,
    (void *)Pad_GetAxisWithDeadZone, (void *)Pad_GetAxis, (void *)Pad_GetPressure, (void *)Pad_IsButtonOrStickHeld, (void *)Pad_IsButtonOrStickPressed,
    (void *)Pad_IsButtonOrStickReleased, (void *)Pad_IsButtonOrStickRepeating, (void *)Pad_IsStickHeld, (void *)Pad_IsStickPressed, (void *)Pad_IsStickReleased,
    (void *)Pad_IsStickRepeating, (void *)Remote_StartRumble_800401EC, (void *)Remote_StartRumblePattern_80040230, 0
};
u8 * gPadManager;
