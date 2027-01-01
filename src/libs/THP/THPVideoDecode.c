/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
extern void *memset(void *, int, u32);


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
extern void *lbl_80155B08[];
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
extern void* RumblePattern_Get(int);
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


s32 OSCreateThread(void *thread, void *(*func)(void *), void *param, void *stack, u32 stackSize, s32 prio, u16 attr);
void OSInitMessageQueue(void *queue, void *msgs, s32 count);
/* The movie player: opening a THP file, its buffers, the play control run on every retrace, the audio mixer.
   Structure follows the THP player of the Nintendo SDK as published in zeldaret/tp (CC0). */
typedef struct THPHeader {
    char magic[4];
    u32 version;
    u32 bufSize;
    u32 audioMaxSamples;
    f32 frameRate;
    u32 numFrames;
    u32 firstFrameSize;
    u32 movieDataSize;
    u32 compInfoDataOffsets;
    u32 offsetDataOffsets;
    u32 movieDataOffsets;
    u32 finalFrameDataOffsets;
} THPHeader;
typedef struct THPFrameCompInfo {
    u32 numComponents;
    u8 frameComp[16];
} THPFrameCompInfo;
typedef struct THPVideoInfo {
    u32 xSize;
    u32 ySize;
    u32 videoType;
} THPVideoInfo;
typedef struct THPAudioInfo {
    u32 sndChannels;
    u32 sndFrequency;
    u32 sndNumSamples;
    u32 sndNumTracks;
} THPAudioInfo;
typedef struct THPReadBuffer {
    u8 *ptr;
    s32 frameNumber;
    s32 isValid;
} THPReadBuffer;
typedef struct THPTextureSet {
    u8 *ytexture;
    u8 *utexture;
    u8 *vtexture;
    s32 frameNumber;
} THPTextureSet;
typedef struct THPAudioBuffer {
    s16 *buffer;
    s16 *curPtr;
    u32 validSample;
} THPAudioBuffer;
typedef struct THPPlayer {
    u8 fileInfo[0x3C];
    THPHeader header;            /* 0x3C */
    THPFrameCompInfo compInfo;   /* 0x6C */
    THPVideoInfo videoInfo;      /* 0x80 */
    THPAudioInfo audioInfo;      /* 0x8C */
    u8 *thpWork;                 /* 0x9C */
    s32 open;                    /* 0xA0 */
    u8 state;                    /* 0xA4 */
    u8 internalState;            /* 0xA5 */
    u8 playFlag;                 /* 0xA6: bit 0 = loop */
    u8 audioExist;               /* 0xA7 */
    s32 dvdError;                /* 0xA8 */
    s32 videoError;              /* 0xAC */
    s32 onMemory;                /* 0xB0 */
    u8 *movieData;               /* 0xB4 */
    s32 initOffset;              /* 0xB8 */
    s32 initReadSize;            /* 0xBC */
    s32 initReadFrame;           /* 0xC0 */
    s64 retraceCount;            /* 0xC8 */
    s32 prevCount;               /* 0xD0 */
    s32 curCount;                /* 0xD4 */
    s32 videoDecodeCount;        /* 0xD8 */
    f32 curVolume;               /* 0xDC */
    f32 targetVolume;            /* 0xE0 */
    f32 deltaVolume;             /* 0xE4 */
    s32 rampCount;               /* 0xE8 */
    s32 curAudioTrack;           /* 0xEC */
    s32 curVideoNumber;          /* 0xF0 */
    s32 curAudioNumber;          /* 0xF4 */
    THPTextureSet *dispTextureSet;    /* 0xF8 */
    THPAudioBuffer *playAudioBuffer;  /* 0xFC */
    THPReadBuffer readBuffer[10];     /* 0x100 */
    THPTextureSet textureSet[3];      /* 0x178 */
    THPAudioBuffer audioBuffer[6];    /* 0x1A8 */
} THPPlayer;
extern THPPlayer gTHPPlayer;
void THPPlayer_PushFreeReadBuffer(s32 arg0);
void THPPlayer_PushFreeTextureSet(s32 arg0);
void OSSendMessage(void *, s32, s32);
s32 OSReceiveMessage(void *, s32 *, s32);
void OSSuspendThread(void *);
s32 THPPlayer_PopReadBuffer(void);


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


extern void OSResumeThread(void*);
extern void OSCancelThread(void*);


#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset


void THPPlayer_PushFreeTextureSet(s32 arg0);


s32 THPPlayer_PopReadBuffer2(void);


#pragma cplusplus on
static u8 lbl_802A47B0[0x318];
static u8 lbl_802A4AC8[0x1000];
static u8 lbl_802A5AC8[32];
static u8 lbl_802A5AE8[32];
static void *lbl_802A5B08[3];
static void *lbl_802A5B14[3];
#pragma cplusplus reset
void THPPlayer_RunVideoDecoder();

s32 THPPlayer_CreateVideoDecodeThread(s32 arg0, s32 arg1) {
    extern s32 gTHPVideoThreadCreated;
    extern s32 gTHPVideoFirstFrame;
    extern void THPPlayer_RunVideoDecoderOnMemory(u8 *arg0);
    if (arg1 != 0) {
        if (OSCreateThread(lbl_802A47B0, (void *(*)(void *))THPPlayer_RunVideoDecoderOnMemory, (void *)arg1, lbl_802A4AC8 + sizeof(lbl_802A4AC8), sizeof(lbl_802A4AC8), arg0, 1) == 0) {
            return 0;
        }
    } else {
        if (OSCreateThread(lbl_802A47B0, (void *(*)(void *))THPPlayer_RunVideoDecoder, 0, lbl_802A4AC8 + sizeof(lbl_802A4AC8), sizeof(lbl_802A4AC8), arg0, 1) == 0) {
            return 0;
        }
    }
    OSInitMessageQueue(lbl_802A5AC8, lbl_802A5B08, 3);
    OSInitMessageQueue(lbl_802A5AE8, lbl_802A5B14, 3);
    gTHPVideoThreadCreated = 1;
    gTHPVideoFirstFrame = 1;
    return 1;
}

extern u8 lbl_802A47B0[];
extern s32 gTHPVideoThreadCreated;
void THPPlayer_StartVideoDecodeThread(void) {
    if (gTHPVideoThreadCreated != 0) {
        OSResumeThread(lbl_802A47B0);
    }
}

void THPPlayer_CancelVideoDecodeThread(void) {
    if (gTHPVideoThreadCreated != 0) {
        OSCancelThread(lbl_802A47B0);
        gTHPVideoThreadCreated = 0;
    }
}

extern s32 THPPlayer_PopReadBuffer(void);
extern s32 THPPlayer_PopReadBuffer2(void);
extern void THPPlayer_PushFreeReadBuffer(s32 arg0);
extern s32 THPPlayer_DecodeVideo(THPReadBuffer *);
extern s32 gTHPVideoFirstFrame;   /* first frame still to be decoded */
s32 THPVideoDecode(void *file, void *tileY, void *tileU, void *tileV, void *work);
void THPPlayer_SetPrepareReady(s32 ready);
static inline void *PopFreeTextureSet(void) {
    s32 texture;
    OSReceiveMessage(lbl_802A5AC8, &texture, 1);
    return (void *)texture;
}

static inline void PushDecodedTextureSet(void *texture) {
    OSSendMessage(lbl_802A5AE8, (s32)texture, 1);
}

void THPPlayer_RunVideoDecoder(void *arg0) {
    struct ReadBuffer { u8 *ptr; s32 frame; } *buf;
    s32 count = 0;
    u32 curFrame;

    for (;;) {
        if (gTHPPlayer.audioExist) {
            while (count != 0) {
                buf = (struct ReadBuffer *)THPPlayer_PopReadBuffer2();
                curFrame = (buf->frame + gTHPPlayer.initReadFrame) % gTHPPlayer.header.numFrames;
                if (curFrame == gTHPPlayer.header.numFrames - 1 && !(gTHPPlayer.playFlag & 1)) {
                    THPPlayer_DecodeVideo((THPReadBuffer *)buf);
                }
                THPPlayer_PushFreeReadBuffer((s32)buf);
                count--;
                gTHPPlayer.videoDecodeCount++;
            }
        }
        if (gTHPPlayer.audioExist) {
            buf = (struct ReadBuffer *)THPPlayer_PopReadBuffer2();
        } else {
            buf = (struct ReadBuffer *)THPPlayer_PopReadBuffer();
        }
        count = THPPlayer_DecodeVideo((THPReadBuffer *)buf);
        THPPlayer_PushFreeReadBuffer((s32)buf);
    }
}

#pragma use_lmw_stmw on
void THPPlayer_RunVideoDecoderOnMemory(u8 *arg0) {
    struct { u8 *p; u32 i; } s;
    u32 step;
    u32 next;
    u32 i;
    u32 count;
    u32 remainder;
    i = 0;
    count = 0;
    s.p = arg0;
    step = M2C_FIELD(&gTHPPlayer, u32 *, 0xBC);
    for (;;) {
        if (M2C_FIELD(&gTHPPlayer, u8 *, 0xA7)) {
            while (count--) {
                M2C_FIELD(&gTHPPlayer, u32 *, 0xD8)++;
                remainder = (i + M2C_FIELD(&gTHPPlayer, u32 *, 0xC0)) % M2C_FIELD(&gTHPPlayer, u32 *, 0x50);
        if (remainder == M2C_FIELD(&gTHPPlayer, u32 *, 0x50) - 1) {
                    if (!(M2C_FIELD(&gTHPPlayer, u8 *, 0xA6) & 1)) break;
                    step = *(u32 *)s.p;
                    s.p = M2C_FIELD(&gTHPPlayer, u8 **, 0xB4);
                } else {
                    next = *(u32 *)s.p;
                    s.p += step;
                    step = next;
                }
                ++i;
            }
        }
        s.i = i;
        count = THPPlayer_DecodeVideo((THPReadBuffer *)&s);
        remainder = (i + M2C_FIELD(&gTHPPlayer, u32 *, 0xC0)) % M2C_FIELD(&gTHPPlayer, u32 *, 0x50);
        if (remainder == M2C_FIELD(&gTHPPlayer, u32 *, 0x50) - 1) {
            if (M2C_FIELD(&gTHPPlayer, u8 *, 0xA6) & 1) {
                step = *(u32 *)s.p;
                s.p = M2C_FIELD(&gTHPPlayer, u8 **, 0xB4);
            } else {
                OSSuspendThread(lbl_802A47B0);
            }
        } else {
            next = *(u32 *)s.p;
            s.p += step;
            step = next;
        }
        ++i;
    }
}
#pragma use_lmw_stmw reset
/* Structure follows the THP player of the Nintendo SDK as published in zeldaret/tp (CC0). */
#pragma push
#pragma use_lmw_stmw on
s32 THPPlayer_DecodeVideo(THPReadBuffer *readBuffer) {
    THPTextureSet *textureSet;
    u32 i;
    u32 *offsets;
    u8 *tile;
    s32 framesLate;
    s32 frame;

    framesLate = 0;
    offsets = (u32 *)(readBuffer->ptr + 8);
    tile = &readBuffer->ptr[gTHPPlayer.compInfo.numComponents * 4] + 8;
    textureSet = PopFreeTextureSet();
    for (i = 0; i < gTHPPlayer.compInfo.numComponents; i++) {
        switch (gTHPPlayer.compInfo.frameComp[i]) {
        case 0:
            if ((gTHPPlayer.videoError = THPVideoDecode(tile, textureSet->ytexture, textureSet->utexture, textureSet->vtexture, gTHPPlayer.thpWork))) {
                if (gTHPVideoFirstFrame) {
                    THPPlayer_SetPrepareReady(0);
                    gTHPVideoFirstFrame = 0;
                }
                OSSuspendThread(lbl_802A47B0);
            }
            textureSet->frameNumber = readBuffer->frameNumber;
            PushDecodedTextureSet(textureSet);
            frame = gTHPPlayer.curVideoNumber + 1;
            framesLate = frame > gTHPPlayer.videoDecodeCount ? frame - gTHPPlayer.videoDecodeCount : 0;
            gTHPPlayer.videoDecodeCount++;
        }
        tile += *offsets;
        offsets++;
    }
    if (gTHPVideoFirstFrame) {
        THPPlayer_SetPrepareReady(1);
        gTHPVideoFirstFrame = 0;
    }
    return framesLate;
}
#pragma pop

extern u8 lbl_802A5AC8[32];
void THPPlayer_PushFreeTextureSet(s32 arg0) {
    OSSendMessage(lbl_802A5AC8, arg0, 0);
}

s32 THPPlayer_PopDecodedTextureSet(s32 arg0) {
    s32 value;

    if (OSReceiveMessage(lbl_802A5AE8, &value, arg0) == 1) {
        return value;
    }
    return 0;
}

Unk8003E330* MergedPad_Create(Unk8003E330* arg0) { Pad_Create(arg0); arg0->vtable = ((u8 *)lbl_80155B08); return arg0; }

extern void* Pad_Destroy(void*, int);
extern void Memory_Delete(void*);
void* Remote_Destroy_8003E36C(void* arg0, int arg1) {
 if (arg0 != 0) { Pad_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 MergedPad_Init(Unk8003E330* arg0, s32 arg1) {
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

s32 MergedPad_GetDeviceKind(Unk8003E330* arg0) {
 s32 index = arg0->port;
 u8 value = (Pad_GetManager(arg0) + index * 0x840)[0x6FC];
 s32 result;
 switch ((s32)value) {
 case 0: result = 1; break;
 case 1: result = 2; break;
 case 2: result = 3; break;
 default:
  index = arg0->port;
  result = (s8)(Pad_GetManager(arg0) + index * 12)[0x67A];
  if (result == 0) return 0;
  result = 4;
  break;
 }
 return result;
}

/* Tells if a GameCube controller answers on this port. */
s32 MergedPad_IsGcPadConnected(Unk8003E330* arg0) {
 s32 index = arg0->port;
 return (s8)(Pad_GetManager(arg0) + index * 12)[0x67A] == 0;
}

u32 MergedPad_IsKnownDevice(Unk8003E330* arg0) {
    s32 index = arg0->port;
    u8 value = (Pad_GetManager(arg0) + index * 0x840)[0x6FC];
    s32 result;
    s8 b;
    switch ((s32)value) {
    case 0: result = 1; break;
    case 1: result = 2; break;
    case 2: result = 3; break;
    default:
        index = arg0->port;
        b = (s8)(Pad_GetManager(arg0) + index * 12)[0x67A];
        result = 4;
        if (b == 0) result = 0;
        break;
    }
    return result != 4;
}

void Remote_StartRumble_8003E5CC(void* arg0, s32 arg1) {
    M2C_FIELD(arg0, s32*, 0xC) = arg1;
    M2C_FIELD(arg0, void**, 0x7C) = RumblePattern_Get(arg1);
    M2C_FIELD(arg0, s32*, 0x80) = 0;
    M2C_FIELD(arg0, s32*, 0x84) = 0;
}

extern void* RumblePattern_Get(int);
extern f32 gPadStickThreshold;
#pragma cplusplus on
extern "C" void Remote_StartRumblePattern_8003E610(VBase5C* arg0, s32 arg1) {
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
extern "C" void MergedPad_UpdateRumble(ControlPad *pad);
extern "C" void MergedPad_Update(ControlPad *pad, PadState *first, PadState *second) {
    u32 i;
    PadHold *hold;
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
    state = (PadState *)Pad_GetState(pad);
    state->buttons = first->buttons;
    state->unk4 = first->unk4;
    state->stickX = first->stickX;
    state->stickY = first->stickY;
    state->subStickX = first->subStickX;
    state->subStickY = first->subStickY;
    state->triggerR = first->triggerR;
    state->triggerL = first->triggerL;
    state->buttons |= second->buttons;
    state->stickX += second->stickX;
    state->stickY += second->stickY;
    state->subStickX += second->subStickX;
    state->subStickY += second->subStickY;
    state->triggerR += second->triggerR;
    state->triggerL += second->triggerL;
    PadClampState(state);
    MergedPad_UpdateRumble(pad);
}
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
extern "C" void PADControlMotor(s32, u32);
extern "C" void WPADControlMotor(s32, s32);
extern "C" u32 PadManager_IsMotorEnabled(void *);
static inline s32 PadKind(ControlPad *pad) {
    s32 index = pad->port;
    u8 device = (Pad_GetManager(pad) + index * 0x840)[0x6FC];
    s32 kind;
    s8 error;
    switch ((s32)device) {
    case 0: kind = 1; break;
    case 1: kind = 2; break;
    case 2: kind = 3; break;
    default:
        index = pad->port;
        error = (s8)(Pad_GetManager(pad) + index * 12)[0x67A];
        kind = 4;
        if (error == 0) kind = 0;
        break;
    }
    return kind;
}
static inline void PadStopMotors(ControlPad *pad) {
    PADControlMotor(pad->port, 0);
    WPADControlMotor(pad->port, 0);
}
extern "C" void MergedPad_UpdateRumble(ControlPad *pad) {
    PadRumbleKey *key;

    if (!pad->rumbleOn && pad->rumble != 0) {
        pad->rumble = 0;
        PadStopMotors(pad);
    }
    if (pad->rumble != 0) {
        if (pad->rumbleWait > 0) {
            pad->rumbleWait--;
            return;
        }
        key = &pad->rumble->keys[pad->rumbleIndex];
        if (key->frames == 0) {
            if (pad->rumble->flags & 1) {
                pad->rumbleIndex = 0;
                key = pad->rumble->keys;
            } else {
                pad->rumble = 0;
                PadStopMotors(pad);
                pad->rumble = 0;
                pad->rumbleIndex = 0;
                return;
            }
        }
        pad->rumbleWait = key->frames;
        pad->rumbleIndex++;
        if (key->value > 0.0f) {
            PADControlMotor(pad->port, 1);
            if (PadKind(pad) != 3 && PadManager_IsMotorEnabled(Pad_GetManager(pad)) == 1) {
                WPADControlMotor(pad->port, 1);
            }
        } else {
            PadStopMotors(pad);
        }
    }
}
#pragma function_align reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
void* Pad_Create(void* p);

extern "C" void *Pad_Destroy(void *arg0, int arg1);

extern void Memory_Delete(void *);
#pragma dont_inline off
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsHeld(ControlPad *pad, s32 button);
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsPressed(ControlPad *pad, s32 button);
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsReleased(ControlPad *pad, s32 button);
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset


int fn_8003EE7C(void);

s32 Pad_IsRepeating(s32 arg0, s32 arg1);

#pragma cplusplus on
struct VUnk88 {
    virtual void v08(); virtual void v0C(); virtual s32 v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual s32 v1C(s32); virtual s32 v20(s32); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual f32 v30(s32); virtual void v34();
    virtual void v38(); virtual s32 v3C(s32);
    virtual s32 v40(s32); virtual s32 v44(s32); virtual s32 v48(s32); virtual s32 v4C(s32);
    virtual s32 v50(s32); virtual s32 v54(s32); virtual s32 v58(s32);
};

extern "C" s32 Pad_IsAnyHeld(V14V18 *arg0);

extern "C" s32 Pad_IsAnyPressed(V14V18 *arg0);

extern "C" s32 Pad_IsAnyReleased(VUnk88 *arg0);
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

extern "C" f32 Pad_GetAxisWithDeadZone(ControlPad *pad, s32 axis);
#pragma function_align reset
#pragma dont_inline reset


extern "C" f32 Pad_GetAxis(u8 *arg0, s32 arg1);

extern "C" f32 Pad_GetPressure(u8 *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 Pad_IsButtonOrStickHeld(VUnk88 *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Pad_IsButtonOrStickPressed(VUnk88 *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Pad_IsButtonOrStickReleased(VUnk88 *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" s32 Pad_IsButtonOrStickRepeating(VUnk88 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Pad_IsStickHeld(VUnk88 *arg0, s32 arg1);
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsStickPressed(ControlPad *pad, s32 direction);
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 Pad_IsStickReleased(ControlPad *pad, s32 direction);
#pragma function_align reset
#pragma dont_inline reset


extern "C" s32 Pad_IsStickRepeating(void* arg0, s32 arg1);

#pragma cplusplus reset


#pragma dont_inline on
u8* Pad_GetManager(void* arg0);
#pragma dont_inline reset

s32 Pad_GetState(void *arg0);
void *lbl_80155B08[26] = {
    0, 0, (void *)Remote_Destroy_8003E36C, (void *)MergedPad_IsKnownDevice, (void *)fn_8003EE7C, (void *)Pad_IsHeld, (void *)Pad_IsPressed,
    (void *)Pad_IsReleased, (void *)Pad_IsRepeating, (void *)Pad_IsAnyHeld, (void *)Pad_IsAnyPressed, (void *)Pad_IsAnyReleased,
    (void *)Pad_GetAxisWithDeadZone, (void *)Pad_GetAxis, (void *)Pad_GetPressure, (void *)Pad_IsButtonOrStickHeld, (void *)Pad_IsButtonOrStickPressed,
    (void *)Pad_IsButtonOrStickReleased, (void *)Pad_IsButtonOrStickRepeating, (void *)Pad_IsStickHeld, (void *)Pad_IsStickPressed, (void *)Pad_IsStickReleased,
    (void *)Pad_IsStickRepeating, (void *)Remote_StartRumble_8003E5CC, (void *)Remote_StartRumblePattern_8003E610, 0
};


#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma fp_contract off


#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline reset


extern "C" void PADControlMotor(s32, u32);

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
extern void MergedPad_Update(ControlPad *pad, PadState *first, PadState *second);
}

#pragma cplusplus reset


u32 PadManager_IsMotorEnabled(void *pads);

#pragma auto_inline reset

s32 gTHPVideoFirstFrame;
s32 gTHPVideoThreadCreated;
