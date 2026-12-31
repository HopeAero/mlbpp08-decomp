/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
extern s32 HomeMenu_IsOpen(void);
extern void KPADDisableDPD(u32);
extern void WPADDisconnect(u32);
extern s32 WPADControlSpeaker(u32, s32, void*);
extern void RemoteSpeaker_StartPlay(u32, s32);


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
s32 Pad_GetState(void *pad);
}


#pragma dont_inline reset
#pragma cplusplus reset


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


#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" void MergedPad_Update(ControlPad *pad, PadState *first, PadState *second);
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
extern "C" u32 PadManager_IsMotorEnabled(void *);
#pragma function_align reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on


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
struct VUnk88 {
    virtual void v08(); virtual void v0C(); virtual s32 v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual s32 v1C(s32); virtual s32 v20(s32); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual f32 v30(s32); virtual void v34();
    virtual void v38(); virtual s32 v3C(s32);
    virtual s32 v40(s32); virtual s32 v44(s32); virtual s32 v48(s32); virtual s32 v4C(s32);
    virtual s32 v50(s32); virtual s32 v54(s32); virtual s32 v58(s32);
};


#pragma dont_inline off
#pragma function_align 4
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


#pragma dont_inline on
#pragma dont_inline reset

s32 Pad_GetState(void *arg0);


#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma fp_contract off


extern "C" void GcPad_Update(ControlPad *pad);
#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline reset


#pragma cplusplus reset


extern void PadManager_OnRemoteConnect(u32, s32);
#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
/* What the remote sends, in the form the system library gives it (one of a run of 16). */
typedef struct WpadStatus {
    u8 pad0[0x28];
    u8 device;          /* 0x28: 0 remote alone, 1 nunchuk, 2 classic controller */
    s8 error;
    u16 buttons;
    union {
        struct { s16 stickX, stickY, subStickX, subStickY; } classic;   /* 0x2C */
        struct { s16 accel[2]; s8 stickX, stickY; } nunchuk;
    } u;
    u8 pad34[4];
} WpadStatus;
typedef struct KpadStatus {
    u8 pad0[0x5C];
    u8 device;
    s8 error;
    u8 pad5E[2];
    union {
        struct { f32 stickX, stickY; } nunchuk;                         /* 0x60 */
        struct { u32 buttons[3]; f32 stickX, stickY, subStickX, subStickY; } classic;
    } u;
    u8 pad7C[8];
} KpadStatus;
typedef struct GcPad {
    u16 buttons;
    u8 pad2[8];
    s8 error;
} GcPad;
typedef struct Controllers {
    u8 pad0[0x10];
    ControlPad mergedPads[4];   /* 0x010: Wii Remote and GameCube pad of each port together */
    ControlPad remotes[4];      /* 0x230 */
    ControlPad gcPads[4];       /* 0x450 */
    GcPad gcStatus[4];          /* 0x670 */
    KpadStatus remoteStatus[4][16];
} Controllers;
extern "C" {
extern u32 PADRead(GcPad *status);      /* PADRead, PADReset */
extern s32 PADReset(u32 mask);
extern s32 KPADRead(s32 port, KpadStatus *status, u32 count);
extern void KPADGetUnifiedWpadStatus(s32 port, WpadStatus *status, u32 count);
extern void Remote_Update(void *pad);
extern void GcPad_Update(ControlPad *pad);
extern void MergedPad_Update(ControlPad *pad, PadState *first, PadState *second);
}

extern "C" void PadManager_Update(Controllers *pads) {
    WpadStatus raw[16];
    u32 resetMask;
    u32 i;
    u32 j;
    KpadStatus *status;
    WpadStatus *from;

    PADRead(pads->gcStatus);
    resetMask = 0;
    for (i = 0; i < 4; i++) {
        u32 bit = 0x80000000 >> i;
        if (pads->gcStatus[i].error == -1) {
            resetMask |= bit;
        }
    }
    if (resetMask != 0) {
        PADReset(resetMask);
    }
    for (i = 0; i < 4; i++) {
        KPADRead(i, pads->remoteStatus[i], 16);
        KPADGetUnifiedWpadStatus(i, raw, 16);
        status = pads->remoteStatus[i];
        from = raw;
        for (j = 0; j < 16; j++, status++, from++) {
            if (from->error == 0) {
                switch (from->device) {
                case 1:
                    status->u.nunchuk.stickX = from->u.nunchuk.stickX / 88.0f;
                    status->u.nunchuk.stickY = from->u.nunchuk.stickY / 88.0f;
                    break;
                case 2:
                    status->u.classic.stickX = from->u.classic.stickX / 4 / 88.0f;
                    status->u.classic.stickY = from->u.classic.stickY / 4 / 88.0f;
                    status->u.classic.subStickX = from->u.classic.subStickX / 4 / 88.0f;
                    status->u.classic.subStickY = from->u.classic.subStickY / 4 / 88.0f;
                    break;
                }
            }
        }
        Remote_Update(&pads->remotes[i]);
        GcPad_Update(&pads->gcPads[i]);
        MergedPad_Update(&pads->mergedPads[i], (PadState *)Pad_GetState(&pads->remotes[i]), (PadState *)Pad_GetState(&pads->gcPads[i]));
    }
}
#pragma cplusplus reset


s32 PadManager_GetMergedPad(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x88) + 0x10;
}

s32 PadManager_GetRemote(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x88) + 0x230;
}

s32 PadManager_GetGcPad(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x88) + 0x450;
}

#pragma cplusplus on
extern "C" s32 fn_80040E44(u8 *arg0) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v10() != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsHeld(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v14(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsPressed(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v18(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on


extern "C" s32 PadManager_IsReleased(s32 arg0, s32 arg1) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (((VUnk88*)PadManager_GetMergedPad(arg0, i))->v1C(arg1)) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsRepeating(s32 arg0, s32 arg1) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (((VUnk88*)PadManager_GetMergedPad(arg0, i))->v20(arg1)) {
            return 1;
        }
    }
    return 0;
}

extern "C" f32 PadManager_GetAxisWithDeadZone(s32 arg0, s32 arg1) {
    f32 sum = 0.0f;
    u32 i;
    for (i = 0; i < 4; i++) {
        sum += ((VUnk88*)PadManager_GetMergedPad(arg0, i))->v30(arg1);
    }
    if (sum < -1.0f) {
        sum = -1.0f;
    } else if (sum > 1.0f) {
        sum = 1.0f;
    }
    return sum;
}

extern "C" f32 PadManager_GetAxisWithDeadZone_80041190(s32 arg0, s32 arg1) {
    f32 sum = 0.0f;
    u32 i;
    for (i = 0; i < 4; i++) {
        sum += ((VUnk88*)PadManager_GetMergedPad(arg0, i))->v30(arg1);
    }
    if (sum < -1.0f) {
        sum = -1.0f;
    } else if (sum > 1.0f) {
        sum = 1.0f;
    }
    return sum;
}

extern "C" s32 PadManager_IsButtonOrStickHeld(s32 arg0, s32 arg1) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (((VUnk88*)PadManager_GetMergedPad(arg0, i))->v3C(arg1)) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsButtonOrStickPressed(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v40(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsButtonOrStickReleased(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v44(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsButtonOrStickRepeating(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v48(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsStickHeld(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v4C(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsStickPressed(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v50(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsStickReleased(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v54(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

extern "C" s32 PadManager_IsStickRepeating(u8 *arg0, s32 arg1) {
    s32 off = 0;
    u32 i;
    for (i = 0; i < 4; i++, off += 0x88) {
        if (((VUnk88 *)(arg0 + off + 0x10))->v58(arg1) != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma cplusplus reset

u32 PadManager_IsMotorEnabled(void *pads) {
    s32 WPADIsMotorEnabled();
    return WPADIsMotorEnabled() != 0;
}

void PadManager_OnRemoteConnect(u32 arg0, s32 arg1) {
    if (arg1 >= 0 && RemoteSpeaker_IsOpen() != 0) WPADControlSpeaker(arg0, 1, RemoteSpeaker_StartPlay);
    if (arg1 == 0) {
        if (HomeMenu_IsOpen() == 0) KPADDisableDPD(arg0);
        if (arg0 >= 2) WPADDisconnect(arg0);
    }
}
#pragma auto_inline reset
