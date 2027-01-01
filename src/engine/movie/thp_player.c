#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/system/engine.h"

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

/* Other files of the movie player and of the system library. */
s32 THPPlayer_CreateAudioDecodeThread(s32 priority, u8 *movieData);        /* audio decode thread: create, start, cancel */
void THPPlayer_StartAudioDecodeThread(void);
void THPPlayer_CancelAudioDecodeThread(void);
void THPPlayer_PushFreeAudioBuffer(void *audioBuffer);
void *THPPlayer_PopDecodedAudioBuffer(s32 flags);
void THPPlayer_RestoreGX(void);                              /* drawing */
void THPPlayer_SetupYuvToRgb(void *renderMode);
void THPPlayer_DrawYuvToRgb(u8 *y, u8 *u, u8 *v, s16 x, s16 yPos, s16 width, s16 height, s16 polyWidth, s16 polyHeight);
s32 THPPlayer_CreateReadThread(s32 priority);                       /* read thread */
void THPPlayer_StartReadThread(void);
void THPPlayer_CancelReadThread(void);
void THPPlayer_PushFreeReadBuffer(void *readBuffer);
s32 THPPlayer_CreateVideoDecodeThread(s32 priority, u8 *movieData);        /* video decode thread */
void THPPlayer_StartVideoDecodeThread(void);
void THPPlayer_CancelVideoDecodeThread(void);
void THPPlayer_PushFreeTextureSet(void *textureSet);
void *THPPlayer_PopDecodedTextureSet(s32 flags);
void *memset(void *, int, u32);
void *memcpy(void *, const void *, u32);
s32 strcmp(const char *, const char *);
void DCFlushRange(void *, u32);
void DCInvalidateRange(void *, u32);
void LCDisable(void);
u32 OSDisableInterrupts(void);
u32 OSEnableInterrupts(void);
u32 OSRestoreInterrupts(u32);
void OSInitMessageQueue(void *queue, void *msgs, s32 count);
s32 OSSendMessage(void *queue, void *msg, s32 flags);
s32 OSReceiveMessage(void *queue, void *msg, s32 flags);
s32 DVDOpen(const char *name, void *fileInfo);
s32 DVDClose(void *fileInfo);
s32 DVDReadAsyncPrio(void *fileInfo, void *addr, s32 length, s32 offset, void *callback, s32 prio);
s32 DVDReadPrio(void *fileInfo, void *addr, s32 length, s32 offset, s32 prio);
s32 DVDGetCommandBlockStatus(void *fileInfo);
s32 DVDCancel(void *fileInfo);
typedef void (*RetraceCallback)(u32);
RetraceCallback VISetPostRetraceCallback(RetraceCallback callback);
u32 VIGetNextField(void);
u32 VIGetTvFormat(void);
typedef void (*AIDCallback)(void);
AIDCallback AIRegisterDMACallback(AIDCallback callback);
void AIInitDMA(void *addr, u32 length);
void AIStartDMA(void);
u32 AIGetDMAStartAddr(void);
s32 THPInit(void);
void LCEnable(void);
void VIWaitForRetrace(void);

void THPPlayer_InitAllMessageQueue(void);
void THPPlayer_UpdatePlayControl(u32 retraceCount);
s32 THPPlayer_IsTimeForNextFrame(void);
void THPPlayer_UpdateAudioDMA(void);
void THPPlayer_MixAudio(s16 *destination, s16 *source, u32 samples);

#pragma cplusplus on
THPPlayer gTHPPlayer;
static u32 gTHPReadWork[16] __attribute__((aligned(32)));      /* header and pieces read from the file */
static u8 gTHPPrepareQueue[0x20];                                   /* queue: preparation finished */
static u8 gTHPUsedTextureQueue[0x20];                                   /* queue: textures already shown */
static void *lbl_802A30A0[3];
static s16 gTHPMixBuffer[2][0xC0] __attribute__((aligned(32)));  /* mixed sound, double buffer */
#pragma cplusplus reset
extern s32 gTHPPlayerInitialized;                 /* player initialised */
extern void *gTHPPrepareMessage;
extern RetraceCallback gTHPOldRetraceCallback;
extern s32 gTHPMixBufferIndex;                 /* half of the sound buffer in use */
extern AIDCallback gTHPOldDMACallback;
extern s16 *gTHPLastDMABuffer;
extern s16 *gTHPCurDMABuffer;
extern s32 gTHPAudioSystem;                 /* how the sound is mixed with the game's */
extern s32 gTHPReadOffset;                 /* offset being read */
extern s32 gTHPOpenStep;                 /* step of the current read */
extern u32 gTHPCompIndex;                 /* component being read */

static inline void PushUsedTextureSet(void *texture) {
    OSSendMessage(gTHPUsedTextureQueue, texture, 0);
}

static inline void *PopUsedTextureSet(void) {
    void *texture;
    if (OSReceiveMessage(gTHPUsedTextureQueue, &texture, 0) == 1) {
        return texture;
    }
    return NULL;
}

static inline s32 WaitUntilPrepare(void) {
    void *ready;
    OSReceiveMessage(gTHPPrepareQueue, &ready, 1);
    if (ready) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 ProperTimingForStart(void) {
    if (gTHPPlayer.videoInfo.videoType & 1) {
        if (VIGetNextField() == 0) return TRUE;
    } else if (gTHPPlayer.videoInfo.videoType & 2) {
        if (VIGetNextField() == 1) return TRUE;
    } else {
        return TRUE;
    }
    return FALSE;
}

/* Has the last read of the movie file finished? */
static inline s32 ReadFinished(void) {
    switch (DVDGetCommandBlockStatus(&gTHPPlayer.fileInfo)) {
    case 1: return FALSE;
    case 0: return TRUE;
    default: return FALSE;
    }
}
s32 THPPlayer_Init(s32 audioSystem) {
    u32 enabled;

    memset(&gTHPPlayer, 0, sizeof(gTHPPlayer));
    LCEnable();
    OSInitMessageQueue(gTHPUsedTextureQueue, lbl_802A30A0, 3);
    if (THPInit() == 0) {
        return 0;
    }
    enabled = OSDisableInterrupts();
    gTHPAudioSystem = audioSystem;
    gTHPMixBufferIndex = 0;
    gTHPLastDMABuffer = 0;
    gTHPCurDMABuffer = 0;
    gTHPOldDMACallback = AIRegisterDMACallback(THPPlayer_UpdateAudioDMA);
    if (gTHPOldDMACallback == 0 && gTHPAudioSystem != 0) {
        AIRegisterDMACallback(0);
        OSRestoreInterrupts(enabled);
        return 0;
    }
    OSRestoreInterrupts(enabled);
    if (gTHPAudioSystem == 0) {
        memset(gTHPMixBuffer, 0, sizeof(gTHPMixBuffer));
        DCFlushRange(gTHPMixBuffer, sizeof(gTHPMixBuffer));
        AIInitDMA(gTHPMixBuffer[gTHPMixBufferIndex], sizeof(gTHPMixBuffer[0]));
        AIStartDMA();
    }
    gTHPPlayerInitialized = 1;
    return 1;
}


#define ALIGN32(x) (((x) + 31) & ~31)

void THPPlayer_Quit(void) {
    u32 enabled;
    LCDisable();
    enabled = OSDisableInterrupts();
    if (gTHPOldDMACallback != NULL) {
        AIRegisterDMACallback(gTHPOldDMACallback);
    }
    OSRestoreInterrupts(enabled);
    gTHPPlayerInitialized = 0;
}

s32 THPPlayer_Close(void) {
    if (gTHPPlayer.open && gTHPPlayer.state == 0) {
        gTHPPlayer.open = 0;
        DVDClose(&gTHPPlayer.fileInfo);
        return 1;
    }
    return 0;
}

u32 THPPlayer_CalcNeedMemory(void) {
    u32 size;
    u32 area;
    if (gTHPPlayer.open) {
        if (gTHPPlayer.onMemory) {
            size = ALIGN32(gTHPPlayer.header.movieDataSize);
        } else {
            size = ALIGN32(gTHPPlayer.header.bufSize) * 10;
        }
        area = gTHPPlayer.videoInfo.xSize * gTHPPlayer.videoInfo.ySize;
        size += ALIGN32(area) * 3;
        size += ALIGN32(area / 4) * 3;
        size += ALIGN32(area / 4) * 3;
        if (gTHPPlayer.audioExist) {
            size += ALIGN32(gTHPPlayer.header.audioMaxSamples * 4) * 6;
        }
        return size + 0x1000;
    }
    return 0;
}
#pragma push
#pragma use_lmw_stmw on
s32 THPPlayer_SetBuffer(u8 *buffer) {
    u32 i;
    u8 *ptr;
    u32 ysize;
    u32 uvsize;

    if (gTHPPlayer.open && gTHPPlayer.state == 0) {
        ptr = buffer;
        if (gTHPPlayer.onMemory) {
            gTHPPlayer.movieData = buffer;
            ptr += gTHPPlayer.header.movieDataSize;
        } else {
            for (i = 0; i < 10; i++) {
                gTHPPlayer.readBuffer[i].ptr = ptr;
                ptr += ALIGN32(gTHPPlayer.header.bufSize);
            }
        }
        ysize = ALIGN32(gTHPPlayer.videoInfo.xSize * gTHPPlayer.videoInfo.ySize);
        uvsize = ALIGN32(gTHPPlayer.videoInfo.xSize * gTHPPlayer.videoInfo.ySize / 4);
        for (i = 0; i < 3; i++) {
            gTHPPlayer.textureSet[i].ytexture = ptr;
            DCInvalidateRange(ptr, ysize);
            ptr += ysize;
            gTHPPlayer.textureSet[i].utexture = ptr;
            DCInvalidateRange(ptr, uvsize);
            ptr += uvsize;
            gTHPPlayer.textureSet[i].vtexture = ptr;
            DCInvalidateRange(ptr, uvsize);
            ptr += uvsize;
        }
        if (gTHPPlayer.audioExist) {
            for (i = 0; i < 6; i++) {
                gTHPPlayer.audioBuffer[i].buffer = (s16 *)ptr;
                gTHPPlayer.audioBuffer[i].curPtr = (s16 *)ptr;
                gTHPPlayer.audioBuffer[i].validSample = 0;
                ptr += ALIGN32(gTHPPlayer.header.audioMaxSamples * 4);
            }
        }
        gTHPPlayer.thpWork = ptr;
        return TRUE;
    }
    return FALSE;
}
#pragma pop


#pragma dont_inline on
void THPPlayer_InitAllMessageQueue(void) {
    s32 i;
    if (gTHPPlayer.onMemory == 0) {
        for (i = 0; i < 10; i++) {
            THPPlayer_PushFreeReadBuffer(&gTHPPlayer.readBuffer[i]);
        }
    }
    for (i = 0; i < 3; i++) {
        THPPlayer_PushFreeTextureSet(&gTHPPlayer.textureSet[i]);
    }
    if (gTHPPlayer.audioExist) {
        for (i = 0; i < 6; i++) {
            THPPlayer_PushFreeAudioBuffer(&gTHPPlayer.audioBuffer[i]);
        }
    }
    OSInitMessageQueue(gTHPPrepareQueue, &gTHPPrepareMessage, 1);
}
#pragma dont_inline reset

void THPPlayer_SetPrepareReady(intptr_t ready) {
    OSSendMessage(gTHPPrepareQueue, (void *)ready, 1);
}
#pragma push
#pragma use_lmw_stmw on
s32 THPPlayer_Prepare(s32 frame, s32 flag, s32 audioTrack) {
    s32 offset;
    u8 *threadData;

    if (gTHPPlayer.open && gTHPPlayer.state == 0) {
        if (frame > 0) {
            if (gTHPPlayer.header.offsetDataOffsets == 0) {
                return FALSE;
            }
            if (gTHPPlayer.header.numFrames > frame) {
                offset = gTHPPlayer.header.offsetDataOffsets + (frame - 1) * 4;
                if (DVDReadPrio(&gTHPPlayer.fileInfo, gTHPReadWork, 32, offset, 2) < 0) {
                    return FALSE;
                }
                gTHPPlayer.initOffset = gTHPPlayer.header.movieDataOffsets + gTHPReadWork[0];
                gTHPPlayer.initReadFrame = frame;
                gTHPPlayer.initReadSize = gTHPReadWork[1] - gTHPReadWork[0];
            } else {
                return FALSE;
            }
        } else {
            gTHPPlayer.initOffset = gTHPPlayer.header.movieDataOffsets;
            gTHPPlayer.initReadSize = gTHPPlayer.header.firstFrameSize;
            gTHPPlayer.initReadFrame = frame;
        }
        if (gTHPPlayer.audioExist) {
            if (audioTrack < 0 || audioTrack >= gTHPPlayer.audioInfo.sndNumTracks) {
                return FALSE;
            }
            gTHPPlayer.curAudioTrack = audioTrack;
        }
        flag &= 1;
        gTHPPlayer.playFlag = flag;
        gTHPPlayer.videoDecodeCount = 0;
        if (gTHPPlayer.onMemory) {
            if (DVDReadPrio(&gTHPPlayer.fileInfo, gTHPPlayer.movieData, gTHPPlayer.header.movieDataSize,
                            gTHPPlayer.header.movieDataOffsets, 2) < 0) {
                return FALSE;
            }
            threadData = gTHPPlayer.movieData + gTHPPlayer.initOffset - gTHPPlayer.header.movieDataOffsets;
            THPPlayer_CreateVideoDecodeThread(20, threadData);
            if (gTHPPlayer.audioExist) {
                THPPlayer_CreateAudioDecodeThread(12, threadData);
            }
        } else {
            THPPlayer_CreateVideoDecodeThread(20, NULL);
            if (gTHPPlayer.audioExist) {
                THPPlayer_CreateAudioDecodeThread(12, NULL);
            }
            THPPlayer_CreateReadThread(8);
        }
        gTHPPlayer.curVideoNumber = -1;
        gTHPPlayer.curAudioNumber = 0;
        THPPlayer_InitAllMessageQueue();
        THPPlayer_StartVideoDecodeThread();
        if (gTHPPlayer.audioExist) {
            THPPlayer_StartAudioDecodeThread();
        }
        if (gTHPPlayer.onMemory == 0) {
            THPPlayer_StartReadThread();
        }
        if (WaitUntilPrepare() == FALSE) {
            return FALSE;
        }
        gTHPPlayer.state = 1;
        gTHPPlayer.internalState = 0;
        gTHPPlayer.dispTextureSet = NULL;
        gTHPPlayer.playAudioBuffer = NULL;
        gTHPOldRetraceCallback = VISetPostRetraceCallback(THPPlayer_UpdatePlayControl);
        return TRUE;
    }
    return FALSE;
}
#pragma pop


s32 THPPlayer_Play(void) {
    if (gTHPPlayer.open && (gTHPPlayer.state == 1 || gTHPPlayer.state == 4)) {
        gTHPPlayer.state = 2;
        gTHPPlayer.prevCount = 0;
        gTHPPlayer.curCount = 0;
        gTHPPlayer.retraceCount = -1;
        return 1;
    }
    return 0;
}

void THPPlayer_Stop(void) {
    if (gTHPPlayer.open && gTHPPlayer.state != 0) {
        gTHPPlayer.internalState = 0;
        gTHPPlayer.state = 0;
        VISetPostRetraceCallback(gTHPOldRetraceCallback);
        if (gTHPPlayer.onMemory == 0) {
            DVDCancel(&gTHPPlayer.fileInfo);
            THPPlayer_CancelReadThread();
        }
        THPPlayer_CancelVideoDecodeThread();
        if (gTHPPlayer.audioExist) {
            THPPlayer_CancelAudioDecodeThread();
        }
        while (PopUsedTextureSet() != NULL) {
        }
        gTHPPlayer.curVolume = gTHPPlayer.targetVolume;
        gTHPPlayer.rampCount = 0;
        gTHPPlayer.dvdError = 0;
        gTHPPlayer.videoError = 0;
    }
}
/* PlayControl of the SDK, run after every retrace: picks the next decoded frame and ends the movie. */
void THPPlayer_UpdatePlayControl(u32 retraceCount) {
    THPTextureSet *decodedTexture;
    s32 curFrame;

    if (gTHPOldRetraceCallback != NULL) {
        gTHPOldRetraceCallback(retraceCount);
    }
    decodedTexture = (THPTextureSet *)-1;
    if (gTHPPlayer.open && gTHPPlayer.state == 2) {
        if (gTHPPlayer.dvdError || gTHPPlayer.videoError) {
            gTHPPlayer.internalState = 5;
            gTHPPlayer.state = 5;
            return;
        }
        ++gTHPPlayer.retraceCount;
        if (gTHPPlayer.retraceCount == 0) {
            if (ProperTimingForStart()) {
                if (gTHPPlayer.audioExist) {
                    if (gTHPPlayer.curVideoNumber - gTHPPlayer.curAudioNumber <= 1) {
                        decodedTexture = THPPlayer_PopDecodedTextureSet(0);
                        gTHPPlayer.curVideoNumber++;
                    } else {
                        gTHPPlayer.internalState = 2;
                    }
                } else {
                    decodedTexture = THPPlayer_PopDecodedTextureSet(0);
                }
            } else {
                gTHPPlayer.retraceCount = -1;
            }
        } else {
            if (gTHPPlayer.retraceCount == 1) {
                gTHPPlayer.internalState = 2;
            }
            if (THPPlayer_IsTimeForNextFrame()) {
                if (gTHPPlayer.audioExist) {
                    if (gTHPPlayer.curVideoNumber - gTHPPlayer.curAudioNumber <= 1) {
                        decodedTexture = THPPlayer_PopDecodedTextureSet(0);
                        gTHPPlayer.curVideoNumber++;
                    }
                } else {
                    decodedTexture = THPPlayer_PopDecodedTextureSet(0);
                }
            }
        }
        if (decodedTexture != NULL && decodedTexture != (THPTextureSet *)-1) {
            if (gTHPPlayer.dispTextureSet != NULL) {
                PushUsedTextureSet(gTHPPlayer.dispTextureSet);
            }
            gTHPPlayer.dispTextureSet = decodedTexture;
        }
        if ((gTHPPlayer.playFlag & 1) == 0) {
            if (gTHPPlayer.audioExist) {
                curFrame = gTHPPlayer.curAudioNumber + gTHPPlayer.initReadFrame;
                if (curFrame == gTHPPlayer.header.numFrames && gTHPPlayer.playAudioBuffer == NULL) {
                    gTHPPlayer.internalState = 3;
                    gTHPPlayer.state = 3;
                }
            } else {
                if (gTHPPlayer.dispTextureSet != NULL) {
                    curFrame = gTHPPlayer.dispTextureSet->frameNumber + gTHPPlayer.initReadFrame;
                } else {
                    curFrame = gTHPPlayer.initReadFrame - 1;
                }
                if (curFrame == gTHPPlayer.header.numFrames - 1 && decodedTexture == NULL) {
                    gTHPPlayer.internalState = 3;
                    gTHPPlayer.state = 3;
                }
            }
        }
    }
}
extern s64 __div2i(s64 dividend, s64 divisor);   /* 64-bit division of the runtime library */
extern const f32 lbl_8031BD4C;
s32 THPPlayer_IsTimeForNextFrame(void) {
    s32 frameRate;

    if (gTHPPlayer.videoInfo.videoType & 1) {
        if (VIGetNextField() == 0) {
            return TRUE;
        }
    } else if (gTHPPlayer.videoInfo.videoType & 2) {
        if (VIGetNextField() == 1) {
            return TRUE;
        }
    } else {
        frameRate = lbl_8031BD4C * gTHPPlayer.header.frameRate;
        if (VIGetTvFormat() == 1) {
            gTHPPlayer.curCount = __div2i(gTHPPlayer.retraceCount * frameRate, 5000);
        } else {
            gTHPPlayer.curCount = __div2i(gTHPPlayer.retraceCount * frameRate, 5994);
        }
        if (gTHPPlayer.prevCount != gTHPPlayer.curCount) {
            gTHPPlayer.prevCount = gTHPPlayer.curCount;
            return TRUE;
        }
    }
    return FALSE;
}



#pragma push
#pragma use_lmw_stmw on
s32 THPPlayer_DrawCurrentFrame(void *renderMode, s32 x, s32 y, s32 polyWidth, s32 polyHeight) {
    if (gTHPPlayer.open && gTHPPlayer.state != 0 && gTHPPlayer.dispTextureSet != NULL) {
        THPPlayer_SetupYuvToRgb(renderMode);
        THPPlayer_DrawYuvToRgb(gTHPPlayer.dispTextureSet->ytexture, gTHPPlayer.dispTextureSet->utexture,
                    gTHPPlayer.dispTextureSet->vtexture, x, y, gTHPPlayer.videoInfo.xSize,
                    gTHPPlayer.videoInfo.ySize, polyWidth, polyHeight);
        THPPlayer_RestoreGX();
        return (gTHPPlayer.dispTextureSet->frameNumber + gTHPPlayer.initReadFrame) % gTHPPlayer.header.numFrames;
    }
    return -1;
}
#pragma pop

s32 THPPlayer_GetVideoInfo(void *info) {
    if (gTHPPlayer.open) {
        memcpy(info, &gTHPPlayer.videoInfo, sizeof(THPVideoInfo));
        return 1;
    }
    return 0;
}

s32 THPPlayer_GetAudioInfo(void *info) {
    if (gTHPPlayer.open) {
        memcpy(info, &gTHPPlayer.audioInfo, sizeof(THPAudioInfo));
        return 1;
    }
    return 0;
}

s32 THPPlayer_GetState(void) {
    return gTHPPlayer.state;
}

/* THPPlayerDrawDone of the SDK: after drawing, gives back the textures already shown to the decoder. */
void THPPlayer_EndDraw(void) {
    void *texture;

    Gfx_WaitDrawDone(Engine_GetGraphics());
    if (gTHPPlayerInitialized) {
        for (;;) {
            texture = PopUsedTextureSet();
            if (texture == NULL) {
                break;
            }
            VIWaitForRetrace();
            THPPlayer_PushFreeTextureSet(texture);
        }
    }
}
void THPPlayer_UpdateAudioDMA(void) {
    u32 enabled;

    if (gTHPAudioSystem == 0) {
        gTHPMixBufferIndex ^= 1;
        AIInitDMA(gTHPMixBuffer[gTHPMixBufferIndex], sizeof(gTHPMixBuffer[0]));
        enabled = OSEnableInterrupts();
        THPPlayer_MixAudio(gTHPMixBuffer[gTHPMixBufferIndex], NULL, 96);
        DCFlushRange(gTHPMixBuffer[gTHPMixBufferIndex], sizeof(gTHPMixBuffer[0]));
        OSRestoreInterrupts(enabled);
    } else {
        if (gTHPAudioSystem == 1) {
            if (gTHPLastDMABuffer != 0) {
                gTHPCurDMABuffer = gTHPLastDMABuffer;
            }
            gTHPOldDMACallback();
            gTHPLastDMABuffer = (s16 *)(uintptr_t)(AIGetDMAStartAddr() + 0x80000000);
        } else {
            gTHPOldDMACallback();
            gTHPCurDMABuffer = (s16 *)(uintptr_t)(AIGetDMAStartAddr() + 0x80000000);
        }
        gTHPMixBufferIndex ^= 1;
        AIInitDMA(gTHPMixBuffer[gTHPMixBufferIndex], sizeof(gTHPMixBuffer[0]));
        enabled = OSEnableInterrupts();
        if (gTHPCurDMABuffer != 0) {
            DCInvalidateRange(gTHPCurDMABuffer, sizeof(gTHPMixBuffer[0]));
        }
        THPPlayer_MixAudio(gTHPMixBuffer[gTHPMixBufferIndex], gTHPCurDMABuffer, 96);
        DCFlushRange(gTHPMixBuffer[gTHPMixBufferIndex], sizeof(gTHPMixBuffer[0]));
        OSRestoreInterrupts(enabled);
    }
}
#pragma push
#pragma function_align 4
#pragma opt_optimizecontrolflow off
extern u16 gTHPVolumeTable[];   /* volume curve, 0 to 127 */
/* Adds the movie's sound, at its volume, to `source` (or to silence when there is none). */
void THPPlayer_MixAudio(s16 *destination, s16 *source, u32 samples) {
    u32 sampleNum;
    u32 requestSample;
    u32 i;
    s16 *dst;
    s16 *src;
    s16 *curPtr;
    s32 mix;
    u16 attenuation;

    if (source != NULL) {
        if (gTHPPlayer.open && gTHPPlayer.internalState == 2 && gTHPPlayer.audioExist) {
            requestSample = samples;
            dst = destination;
            src = source;
            do {
                do {
                    if (gTHPPlayer.playAudioBuffer == NULL) {
                        if ((gTHPPlayer.playAudioBuffer = THPPlayer_PopDecodedAudioBuffer(0)) == NULL) {
                            memcpy(dst, src, requestSample * 4);
                            return;
                        }
                        gTHPPlayer.curAudioNumber++;
                    }
                } while ((sampleNum = gTHPPlayer.playAudioBuffer->validSample) == 0);
                if (sampleNum >= requestSample) {
                    sampleNum = requestSample;
                }
                curPtr = gTHPPlayer.playAudioBuffer->curPtr;
                for (i = 0; i < sampleNum; i++) {
                    if (gTHPPlayer.rampCount != 0) {
                        gTHPPlayer.rampCount--;
                        gTHPPlayer.curVolume += gTHPPlayer.deltaVolume;
                    } else {
                        gTHPPlayer.curVolume = gTHPPlayer.targetVolume;
                    }
                    attenuation = gTHPVolumeTable[(s32)gTHPPlayer.curVolume];
                    mix = src[0] + (attenuation * curPtr[0] >> 15);
                    if (mix < -32768) mix = -32768;
                    if (mix > 32767) mix = 32767;
                    dst[0] = mix;
                    mix = src[1] + (attenuation * curPtr[1] >> 15);
                    if (mix < -32768) mix = -32768;
                    if (mix > 32767) mix = 32767;
                    dst[1] = mix;
                    dst += 2;
                    src += 2;
                    curPtr += 2;
                }
                requestSample -= sampleNum;
                gTHPPlayer.playAudioBuffer->validSample -= sampleNum;
                gTHPPlayer.playAudioBuffer->curPtr = curPtr;
                if (gTHPPlayer.playAudioBuffer->validSample == 0) {
                    THPPlayer_PushFreeAudioBuffer(gTHPPlayer.playAudioBuffer);
                    gTHPPlayer.playAudioBuffer = NULL;
                }
                if (requestSample == 0) {
                    return;
                }
            } while (TRUE);
        } else {
            memcpy(destination, source, samples * 4);
        }
    } else {
        if (gTHPPlayer.open && gTHPPlayer.internalState == 2 && gTHPPlayer.audioExist) {
            requestSample = samples;
            dst = destination;
            do {
                do {
                    if (gTHPPlayer.playAudioBuffer == NULL) {
                        if ((gTHPPlayer.playAudioBuffer = THPPlayer_PopDecodedAudioBuffer(0)) == NULL) {
                            memset(dst, 0, requestSample * 4);
                            return;
                        }
                        gTHPPlayer.curAudioNumber++;
                    }
                } while ((sampleNum = gTHPPlayer.playAudioBuffer->validSample) == 0);
                if (sampleNum >= requestSample) {
                    sampleNum = requestSample;
                }
                curPtr = gTHPPlayer.playAudioBuffer->curPtr;
                for (i = 0; i < sampleNum; i++) {
                    if (gTHPPlayer.rampCount != 0) {
                        gTHPPlayer.rampCount--;
                        gTHPPlayer.curVolume += gTHPPlayer.deltaVolume;
                    } else {
                        gTHPPlayer.curVolume = gTHPPlayer.targetVolume;
                    }
                    attenuation = gTHPVolumeTable[(s32)gTHPPlayer.curVolume];
                    mix = attenuation * curPtr[0] >> 15;
                    if (mix < -32768) mix = -32768;
                    if (mix > 32767) mix = 32767;
                    dst[0] = mix;
                    mix = attenuation * curPtr[1] >> 15;
                    if (mix < -32768) mix = -32768;
                    if (mix > 32767) mix = 32767;
                    dst[1] = mix;
                    dst += 2;
                    curPtr += 2;
                }
                requestSample -= sampleNum;
                gTHPPlayer.playAudioBuffer->validSample -= sampleNum;
                gTHPPlayer.playAudioBuffer->curPtr = curPtr;
                if (gTHPPlayer.playAudioBuffer->validSample == 0) {
                    THPPlayer_PushFreeAudioBuffer(gTHPPlayer.playAudioBuffer);
                    gTHPPlayer.playAudioBuffer = NULL;
                }
                if (requestSample == 0) {
                    return;
                }
            } while (TRUE);
        } else {
            memset(destination, 0, samples * 4);
        }
    }
}
#pragma pop



s32 THPPlayer_StartOpenFile(void) {
    gTHPOpenStep = 0;
    return 0;
}
#pragma push
#pragma opt_optimizecontrolflow off
/* THPPlayerOpen is split in steps called once per frame: 0 = done, 1 = failed, 2 = still reading. */
s32 THPPlayer_UpdateOpenFile(const char *name) {
    switch (gTHPOpenStep) {
    case 0:
        if (gTHPPlayerInitialized == 0) {
            return 1;
        }
        if (gTHPPlayer.open) {
            return 1;
        }
        memset(&gTHPPlayer.videoInfo, 0, sizeof(THPVideoInfo));
        memset(&gTHPPlayer.audioInfo, 0, sizeof(THPAudioInfo));
        if (DVDOpen(name, &gTHPPlayer.fileInfo) == 0) {
            return 1;
        }
        if (DVDReadAsyncPrio(&gTHPPlayer.fileInfo, gTHPReadWork, sizeof(gTHPReadWork), 0, NULL, 2) < 0) {
            DVDClose(&gTHPPlayer.fileInfo);
            return 1;
        }
        gTHPOpenStep = 1;
        break;
    case 1:
        if (ReadFinished()) {
            gTHPOpenStep = 2;
            return 0;
        }
        break;
    case 2:
        return 0;
    }
    return 2;
}
#pragma pop


s32 THPPlayer_StartCheckHeader(void) {
    gTHPOpenStep = 0;
    return 0;
}
#pragma push
#pragma opt_optimizecontrolflow off
s32 THPPlayer_UpdateCheckHeader(void) {
    switch (gTHPOpenStep) {
    case 0:
        memcpy(&gTHPPlayer.header, gTHPReadWork, sizeof(THPHeader));
        if (strcmp(gTHPPlayer.header.magic, "THP") != 0) {
            DVDClose(&gTHPPlayer.fileInfo);
            return 1;
        }
        if (gTHPPlayer.header.version != 0x11000) {
            DVDClose(&gTHPPlayer.fileInfo);
            return 1;
        }
        gTHPReadOffset = gTHPPlayer.header.compInfoDataOffsets;
        DVDReadAsyncPrio(&gTHPPlayer.fileInfo, gTHPReadWork, 32, gTHPReadOffset, NULL, 2);
        gTHPOpenStep = 1;
        break;
    case 1:
        if (ReadFinished()) {
            gTHPOpenStep = 2;
            return 0;
        }
        break;
    case 2:
        return 0;
    }
    return 2;
}
#pragma pop


s32 THPPlayer_StartReadComponents(void) {
    gTHPOpenStep = 0;
    return 0;
}
#pragma push
#pragma opt_optimizecontrolflow off
s32 THPPlayer_UpdateReadComponents(void) {
    switch (gTHPOpenStep) {
    case 0:
        memcpy(&gTHPPlayer.compInfo, gTHPReadWork, sizeof(THPFrameCompInfo));
        gTHPReadOffset += sizeof(THPFrameCompInfo);
        gTHPPlayer.audioExist = 0;
        gTHPCompIndex = 0;
        gTHPOpenStep = 1;
        break;
    case 1:
        switch (gTHPPlayer.compInfo.frameComp[gTHPCompIndex]) {
        case 0:
            if (DVDReadAsyncPrio(&gTHPPlayer.fileInfo, gTHPReadWork, 32, gTHPReadOffset, NULL, 2) < 0) {
                DVDClose(&gTHPPlayer.fileInfo);
                return 1;
            }
            break;
        case 1:
            if (DVDReadAsyncPrio(&gTHPPlayer.fileInfo, gTHPReadWork, 32, gTHPReadOffset, NULL, 2) < 0) {
                DVDClose(&gTHPPlayer.fileInfo);
                return 1;
            }
            break;
        default:
            return 1;
        }
        gTHPOpenStep = 2;
        break;
    case 2:
        if (ReadFinished() == TRUE) {
            switch (gTHPPlayer.compInfo.frameComp[gTHPCompIndex]) {
            case 0:
                memcpy(&gTHPPlayer.videoInfo, gTHPReadWork, sizeof(THPVideoInfo));
                gTHPReadOffset += sizeof(THPVideoInfo);
                break;
            case 1:
                memcpy(&gTHPPlayer.audioInfo, gTHPReadWork, sizeof(THPAudioInfo));
                gTHPPlayer.audioExist = 1;
                gTHPReadOffset += sizeof(THPAudioInfo);
                break;
            default:
                return 1;
            }
            if (++gTHPCompIndex < gTHPPlayer.compInfo.numComponents) {
                gTHPOpenStep = 1;
            } else {
                gTHPOpenStep = 3;
                return 0;
            }
        }
        break;
    case 3:
        return 0;
    }
    return 2;
}
#pragma pop


s32 THPPlayer_EndOpen(s32 onMemory) {
    gTHPOpenStep = 0;
    gTHPPlayer.onMemory = onMemory;
    gTHPPlayer.internalState = 0;
    gTHPPlayer.state = 0;
    gTHPPlayer.playFlag = 0;
    gTHPPlayer.open = 1;
    gTHPPlayer.curVolume = 127.0f;
    gTHPPlayer.targetVolume = 127.0f;
    gTHPPlayer.rampCount = 0;
    return 0;
}

const f32 lbl_8031BD4C = 100.0f;

u16 gTHPVolumeTable[128] = {
    0, 2, 8, 18, 32, 50, 73, 99, 130, 164, 203, 245, 292, 343, 398, 457, 520, 587, 658, 733, 812, 895, 983, 1074,
    1170, 1269, 1373, 1481, 1592, 1708, 1828, 1952, 2080, 2212, 2348, 2488, 2632, 2781, 2933, 3090, 3250, 3415,
    3583, 3756, 3933, 4114, 4298, 4487, 4680, 4877, 5079, 5284, 5493, 5706, 5924, 6145, 6371, 6600, 6834, 7072,
    7313, 7559, 7809, 8063, 8321, 8583, 8849, 9119, 9394, 9672, 9954, 10241, 10531, 10826, 11125, 11427, 11734,
    12045, 12360, 12679, 13002, 13329, 13660, 13995, 14335, 14678, 15025, 15377, 15732, 16092, 16456, 16823, 17195,
    17571, 17951, 18335, 18723, 19115, 19511, 19911, 20316, 20724, 21136, 21553, 21974, 22398, 22827, 23260, 23696,
    24137, 24582, 25031, 25484, 25941, 26402, 26868, 27337, 27810, 28288, 28769, 29255, 29744, 30238, 30736, 31238,
    31744, 32254, 32768
};
u32 gTHPCompIndex;
s32 gTHPOpenStep;
s32 gTHPReadOffset;
s32 gTHPAudioSystem;
s16 * gTHPCurDMABuffer;
s16 * gTHPLastDMABuffer;
AIDCallback gTHPOldDMACallback;
s32 gTHPMixBufferIndex;
RetraceCallback gTHPOldRetraceCallback;
void * gTHPPrepareMessage;
s32 gTHPPlayerInitialized;
