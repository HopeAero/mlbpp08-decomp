/* Functions from 0x8002755C to 0x8002B184. */
#include "common.h"
#include "engine/hardware.h"
#include "engine/sound/types.h"
#include "engine/sound/kss_stream.h"
#include "engine/sound/phrase_stream.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_voice.h"
#include "engine/sound/sound_work.h"
#include "engine/sound/sound_heap.h"
#include "engine/sound/sound_load.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 Commentary_CanSay(s32, s32, s32, s32);
s32 SoundEngine_FindOrder(s32);
s32 SoundEngine_GetMusic(s32);
s32 SoundEngine_GetPlayState(s32);
s32 SoundEngine_GetSoundType(s32);
void SoundEngine_Init(void);
s32 SoundEngine_PickChannels(s32, s32, s32, u32, s32, s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);
void SoundEngine_RunChanges(void);
s32 SoundEngine_RunCommand(s32, u16, s32);
s32 SoundEngine_StartGroupSound(void *);
void SoundEngine_StopGroupSounds(void);
u16 SoundSeq_PlayFromGroup(void *, s32, s32);
s32 Sound_IsSurroundMode(void);
#ifdef __cplusplus
}
#endif
/* 0x10000 is a whole turn */
typedef struct AngleRange { u16 middle, width; } AngleRange;
extern AngleRange gSoundAngleRanges[];
extern s32 gSoundQueuedSoundCount;
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 gSoundThreadsRunning[2];
extern s32 gSoundEventCount;
extern s32 gSoundFrameCount;
extern u32 gSoundTickCount[2];
extern u32 gSoundThreadQueue[2];
s32 *DiscQueue_Get(void);
void DiscQueue_Update(void);
void OSSleepThread(void *);
void SoundEngine_RunSeqOrders(void);
void SoundEngine_RunOrders(void);
void SoundEngine_RunQueuedSounds(void);
void SoundEngine_RunEvents(void);

M2C_UNK SoundEngine_QueueEvent(s32, s32, s32, s32);

extern s32 gSoundSeqOrderCount;
void *memset(void *, int, unsigned long);
void SoundEngine_RunRequest(s32, SndRequest *);
void KssStream_StartFadeOut(s32, s32, s32, s32);
void SoundEngine_FadeOutSound(u16, s16, s32);
void SoundEngine_RampChannelParam(s32, s32, s32, s32);

extern s32 gSoundMono;

extern s32 gSoundFadeOrderWrite;
extern s32 gSoundFadeOrderRead;

s32 PhraseStream_GetPhraseAt(s32);

#pragma cplusplus on
extern "C" {
SndChannel gSoundChannels[55];
intptr_t gWaveBankAddresses[180];
u8 gDrumSet[16];
u8 gWaveBanks[2880];
u8 gWaveHeaders[1440];
SndRequest gSoundPendingMusic;
SndOrder gSoundOrders[48];
SndOrder gSoundEvents[16];
SndChange gSoundSeqOrders[48];
QueuedSound gSoundQueuedSounds[32];
u8 gSoundFadeOrders[12];
SndBank gSoundBanks[16];
SndGroup gSoundGroups[180];
u8 gSoundDucks[288];
SndSpeech gCommentaryLastSpeech;
SndSpeech gCommentaryRefusedSpeech;
u8 gSoundWorkerThread[792];
u8 gSoundTimerThread[792];
u8 gSoundWorkerStack[4096];
u8 gSoundTimerStack[4096];
}
#pragma cplusplus reset
extern s32 gSoundFadeAll;
extern s32 gSoundFadeAllStep;


#pragma push
#pragma inline_depth(4)
#pragma function_align 4

#pragma function_align reset
#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma inline_depth(4)

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
#pragma pop
#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma opt_unroll_loops off
#pragma opt_common_subs off
#pragma function_align 4
#pragma opt_unroll_loops reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern "C" {
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset


#pragma push
#pragma opt_propagation off
#pragma auto_inline off

#pragma pop
#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma push
#pragma inline_depth(4)
#pragma pop

static inline s32 getFrameCounter(void) { return gSoundFrameCount; }
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(1024)
#pragma use_lmw_stmw reset

extern s32 gSoundPhraseLevel;

#pragma inline_depth(0)

#pragma inline_depth reset

void SoundEngine_Setup(void) {
    extern s32 lbl_8031ACCC;
    SoundEngine_Init();
    lbl_8031ACCC = 0x5A8AAB;
}

#pragma use_lmw_stmw on
/* The piece of music that plays on the channels, or 0. */
static inline s32 findMusicChannel(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        SndChannel *p = &gSoundChannels[i];
        if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && (p->flags & 4)) {
            return p->id;
        }
    }
    return 0;
}
static inline void pushEvent(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = gSoundEventCount;
    if (queueCount < 16) {
        gSoundEventCount = queueCount + 1;
        gSoundEvents[queueCount].id = id & 0xFFFFFF;
        gSoundEvents[queueCount].pan = a;
        gSoundEvents[queueCount].volume = b;
        gSoundEvents[queueCount].flags = c;
        gSoundEvents[queueCount].options = id & 0xFF000000;
    }
}
#pragma cplusplus on
extern "C" {
s32 OSCreateThread(void *, void *, void *, void *, u32, s32, u16);
void OSInitThreadQueue(void *);
s32 OSResumeThread(void *);
void AXRegisterCallback(void *);
s32 SoundEngine_WorkerMain(void);
s32 SoundEngine_TimerMain(void);
void SoundEngine_AxCallback(void);
extern volatile s32 gSoundOrderRead;
extern volatile s32 gSoundOrderWrite;
extern s32 gSoundPaused;
extern s32 gSoundTempoBoost;
extern s32 gSoundTempoStep;
extern s32 gSoundPhraseLevel;
extern s32 gSoundPhraseLevelStep;
/* Clears every table of the sound engine and starts its two threads: the worker and the 5 ms timer. */
void SoundEngine_Init(void) {
    s32 i;

    memset(gSoundOrders, 0, sizeof(gSoundOrders));
    memset(gSoundSeqOrders, 0, sizeof(gSoundSeqOrders));
    memset(gSoundEvents, 0, sizeof(gSoundEvents));
    memset(gSoundQueuedSounds, 0, sizeof(gSoundQueuedSounds));
    memset(gSoundFadeOrders, 0, sizeof(gSoundFadeOrders));
    memset(gSoundChannels, 0, sizeof(gSoundChannels));
    memset(gDrumSet, 0, sizeof(gDrumSet));
    memset(gWaveBanks, 0, sizeof(gWaveBanks));
    memset(gSoundBanks, 0, sizeof(gSoundBanks));
    memset(gSoundGroups, 0, sizeof(gSoundGroups));
    memset(gSoundDucks, 0, sizeof(gSoundDucks));
    memset(gWaveBankAddresses, 0, sizeof(gWaveBankAddresses));
    for (i = 0; i < 55; i++) {
        gSoundChannels[i].index = i;
        gSoundChannels[i].magic = 0x5A5A5A5A;
        gSoundChannels[i].magicEnd = 0x8A8A8A8A;
    }
    gSoundOrderWrite = 0;
    gSoundSeqOrderCount = 0;
    gSoundEventCount = 0;
    gSoundQueuedSoundCount = 0;
    gSoundPaused = 0;
    gSoundMono = 0;
    gSoundFrameCount = 0;
    gSoundTempoBoost = 0;
    gSoundTempoStep = 0;
    gSoundFadeAll = 0;
    gSoundFadeAllStep = 0;
    gSoundPhraseLevel = 0;
    gSoundPhraseLevelStep = 0;
    gSoundOrderRead = 0;
    ((SndFadeOrder *)gSoundFadeOrders)->kind = 0x5A5A;
    RemoteSpeaker_Init();
    if (OSCreateThread(gSoundWorkerThread, SoundEngine_WorkerMain, NULL, gSoundWorkerStack + sizeof(gSoundWorkerStack), sizeof(gSoundWorkerStack), 4, 0) != 0) {
        if (OSCreateThread(gSoundTimerThread, SoundEngine_TimerMain, NULL, gSoundTimerStack + sizeof(gSoundTimerStack), sizeof(gSoundTimerStack), 3, 0) != 0) {
            OSInitThreadQueue(gSoundThreadQueue);
            OSResumeThread(gSoundWorkerThread);
            OSResumeThread(gSoundTimerThread);
            AXRegisterCallback(SoundEngine_AxCallback);
        }
    }
}
}
#pragma cplusplus reset
/* Starts the jingle that waits, once no other sound of its class plays. */
static inline void startPendingMusic(void) {
    if (gSoundPendingMusic.id == 0) {
        return;
    }
    if ((u32)(SoundEngine_GetSoundType(gSoundPendingMusic.id) - 4) <= 1) {
        if (findMusicChannel() != 0) {
            return;
        }
        if (PhraseStream_IsAnyPlaying() != 0) {
            s32 id = PhraseStream_FindCurrentPhrase();
            if (PhraseStream_IsPhraseFadingOut((u16)id) == 0) {
                pushEvent(id | 0x80000000, 0, 0, 0);
            }
            return;
        }
    }
    SoundEngine_RunRequest(5, &gSoundPendingMusic);
    memset(&gSoundPendingMusic, 0, sizeof(gSoundPendingMusic));
}
#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
void SoundEngine_RunFrame(void) {
    SoundEngine_RunOrders();
    SoundEngine_RunChanges();
    SoundEngine_RunQueuedSounds();
    SoundEngine_RunSeqOrders();
    SoundEngine_RunEvents();
    startPendingMusic();
    Sound_UpdateTick();
}
#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 SoundEngine_WorkerMain(void) {
    Sound_InitLibrary();
    ((void (*)(void))SoundEngine_CreateStreams)();
    ((void (*)(void))SoundLevels_Reset)();
    while (gSoundThreadsRunning[0] != 0) {
        SoundLoad_Update(gSoundFrameCount++);
        SoundEngine_RunOrders();
        SoundEngine_RunChanges();
        SoundEngine_RunQueuedSounds();
        SoundEngine_RunSeqOrders();
        SoundEngine_RunEvents();
        if (gSoundPendingMusic.id != 0) {
            if ((u32)(SoundEngine_GetSoundType(gSoundPendingMusic.id) - 4) <= 1) {
                if (findMusicChannel() != 0) {
                    goto work;
                }
                if (PhraseStream_IsAnyPlaying() != 0) {
                    s32 id = PhraseStream_FindCurrentPhrase();
                    if (PhraseStream_IsPhraseFadingOut((u16)id) == 0) {
                        pushEvent(id | 0x80000000, 0, 0, 0);
                    }
                    goto work;
                }
            }
            SoundEngine_RunRequest(5, &gSoundPendingMusic);
            memset(&gSoundPendingMusic, 0, sizeof(gSoundPendingMusic));
        }
    work:
        Sound_UpdateTick();
        KssStream_UpdateAll();
        PhraseStream_UpdateAll();
        SoundVoice_UpdateFrame();
        if ((++gSoundTickCount[0] & 3) == 0) {
            DiscQueue_Get();
            DiscQueue_Update();
        }
        OSSleepThread(gSoundThreadQueue);
    }
    gSoundThreadsRunning[0] = -1;
    return 0;
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset

void SoundEngine_AxCallback(void) {

}

s32 SoundEngine_TimerMain(void) {
    while (gSoundThreadsRunning[0] != 0) {
        fn_8002F65C();
        OSSleepTicks((s64)5 * ((BUS_CLOCK / 4) / 1000));
        OSWakeupThread(gSoundThreadQueue);
    }
    OSWakeupThread(gSoundThreadQueue);
    return 0;
}

extern u32 gSoundTickCount[2];
extern u32 gSoundThreadQueue[2];
extern s32 *DiscQueue_Get(void);
extern void DiscQueue_Update(void);
extern void OSSleepThread(void *);
void SoundEngine_WaitTick(void) {
    if (++gSoundTickCount[0] % 4 == 0) {
        DiscQueue_Get();
        DiscQueue_Update();
    }
    OSSleepThread(gSoundThreadQueue);
}

void SoundEngine_RunOrders(void) {
    extern volatile s32 gSoundOrderRead;
    extern volatile s32 gSoundOrderWrite;
    SndRequest req;
    SndOrder *e;

    while (gSoundOrderRead != gSoundOrderWrite) {
        memset(&req, 0, sizeof(req));
        req.id = gSoundOrders[gSoundOrderRead].id;
        req.options = gSoundOrders[gSoundOrderRead].options;
        if ((s32)req.options == 0x5A5A) return;
        if ((SoundLoad_IsBusy() & 4) && (u32)(SoundEngine_GetSoundType(req.id) - 3) <= 1) return;
        if (req.id != 0) {
            req.pan = gSoundOrders[gSoundOrderRead].pan;
            req.volume = gSoundOrders[gSoundOrderRead].volume;
            req.flags = gSoundOrders[gSoundOrderRead].flags;
            req.options = gSoundOrders[gSoundOrderRead].options;
            e = &gSoundOrders[gSoundOrderRead];
            req.angle = e->angle;
            req.distance = e->distance;
            req.angleTarget = e->angleTarget;
            req.angleStep = e->angleStep;
            req.unk28 = e->unk28;
            req.unk2C = e->unk2C;
            req.unk30 = e->unk30;
            req.tag = e->tag;
            req.unk10 = gSoundOrders[gSoundOrderRead].unk10;
            req.unk14 = gSoundOrders[gSoundOrderRead].unk14;
            SoundEngine_RunRequest(0, &req);
            gSoundOrders[gSoundOrderRead].id = 0;
        }
        e = &gSoundOrders[gSoundOrderRead];
        gSoundOrderRead++;
        e->options = 0x5A5A;
        if (gSoundOrderRead >= 0x30) gSoundOrderRead -= 0x30;
    }
}

void SoundEngine_RunEvents(void) {
    SndRequest packet;
    SndOrder *entry;
    s32 i;
    if (gSoundEventCount != 0) {
        memset(&packet, 0, sizeof(packet));
        for (i = 0, entry = gSoundEvents; i < gSoundEventCount; entry++, i++) {
            packet.id = entry->id;
            packet.pan = entry->pan;
            packet.volume = entry->volume;
            packet.flags = entry->flags;
            packet.options = entry->options;
            if (gSoundFadeAll == 0) {
                SoundEngine_RunRequest(3, &packet);
            }
        }
        gSoundEventCount = 0;
    }
}

void SoundEngine_RunQueuedSounds(void) {
    SndRequest packet;
    QueuedSound *entry;
    s32 i;
    if (gSoundQueuedSoundCount != 0) {
        entry = gSoundQueuedSounds;
        for (i = 0; i < gSoundQueuedSoundCount; entry++, i++) {
            packet.id = entry->id;
            packet.pan = entry->pan;
            packet.volume = entry->volume;
            packet.flags = entry->flags;
            packet.options = 0;
            packet.group = entry->group;
            packet.pitchShift = entry->pitchShift;
            packet.volumeShift = entry->volumeShift;
            packet.panShift = entry->panShift;
            packet.surroundShift = entry->surroundShift;
            packet.parent = entry->parent;
            packet.caller = entry->caller;
            packet.caller2 = entry->caller2;
            packet.caller3 = entry->caller3;
            packet.fade = entry->fade;
            packet.fadeStep = entry->fadeStep;
            packet.angle = entry->angle;
            packet.distance = entry->distance;
            packet.angleTarget = entry->angleTarget;
            packet.angleStep = entry->angleStep;
            packet.unk28 = entry->unk3C;
            packet.unk2C = entry->unk40;
            packet.unk30 = entry->unk44;
            packet.tag = entry->tag;
            if (gSoundFadeAll == 0) SoundEngine_RunRequest(1, &packet);
        }
        gSoundQueuedSoundCount = 0;
    }
}

#pragma use_lmw_stmw on
#pragma inline_depth(0)
void SoundEngine_RunSeqOrders(void) {
    SndRequest packet;
    SndChange *entry;
    SndChange *channel;
    s32 handle;
    s32 id;
    s32 index;
    s32 channel_index;
    s32 type;
    if (gSoundSeqOrderCount != 0) {
        memset(&packet, 0, sizeof(packet));
        for (index = 0, entry = gSoundSeqOrders; index < gSoundSeqOrderCount; entry++, index++) {
            id = entry->id;
            type = SoundEngine_GetSoundType((u16)id);
            switch (entry->kind) {
            case 0:
                if (gSoundFadeAll == 0) {
                    packet.id = entry->id;
                    packet.pan = entry->a;
                    packet.volume = entry->b;
                    packet.flags = entry->c;
                    packet.parent = entry->owner;
                    packet.options = 0;
                    SoundEngine_RunRequest(2, &packet);
                }
                break;
            case 1:
                switch (type) {
                case 0:
                    packet.id = (u16)id;
                    handle = SoundDirector_GetKssStream(&packet.id);
                    if (id == (s32)KssStream_GetPlayingPhrase(handle)) {
                        KssStream_StartFadeOut(handle, entry->a, entry->b, 0);
                    }
                    break;
                case 5:
                    for (channel_index = 0, channel = gSoundSeqOrders; channel_index < 4; channel_index++, channel++) {
                        if (id == PhraseStream_GetPhraseAt(channel_index)) {
                            PhraseStream_StartFadeOut(channel_index, channel->a, 7);
                        }
                    }
                    break;
                default:
                    SoundEngine_FadeOutSound((u16)id, entry->a, -1);
                    break;
                }
                break;
            case 2:
                SoundEngine_RampChannelParam(0, entry->id, entry->a, entry->b);
                break;
            case 3:
                SoundEngine_RampChannelParam(1, entry->id, entry->a, entry->b);
                break;
            case 4:
                SoundEngine_RampChannelParam(2, entry->id, entry->a, entry->b);
                break;
            case 5:
                SoundEngine_RampChannelParam(3, entry->id, entry->a, entry->b);
                break;
            }
        }
        gSoundSeqOrderCount = 0;
    }
}

u16 abs(u16);
#define fadeOrders ((SndFadeOrder *)gSoundFadeOrders)
static inline s32 nextFadeOrder(void) {
    s32 index = ++gSoundFadeOrderRead;
    if (index >= 1) {
        index -= 1;
        gSoundFadeOrderRead = index;
    }
    return index;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off
/* Takes the volume and pitch changes out of their queue and starts them on every channel that plays the sound. */
void SoundEngine_RunChanges(void) {
    s32 down;
    s32 id;
    s32 step;
    SndChannel *p;
    u16 time;
    SndFadeOrder *order;
    u16 kind;
    u16 usual = 0;
    s32 index;
    s32 target;

    for (index = gSoundFadeOrderRead; index != gSoundFadeOrderWrite; index = nextFadeOrder()) {
        order = &fadeOrders[(u32)index];
        kind = order->kind;
        if (kind == 0x5A5A) {
            break;
        }
        id = order->id;
        if (id != 0) {
            switch (kind) {
            case 0:
                usual = 2;
                break;
            case 1:
                usual = 80;
                break;
            case 2:
            case 3:
                usual = 80;
                break;
            }
            time = order->time;
            if (time == 0) {
                time = usual;
            }
            step = abs(time);
            target = fadeOrders[index].target;
            down = -step;
            for (index = 0; index < 55; index++) {
                p = &gSoundChannels[index];
                if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && p->id == id) {
                    if (target != p->fades[kind].value) {
                        p->fades[kind].target = target;
                        if (target >= p->fades[kind].value) {
                            p->fades[kind].step = step;
                        } else {
                            p->fades[kind].step = down;
                        }
                    }
                }
            }
            fadeOrders[gSoundFadeOrderRead].id = 0;
            order = &fadeOrders[gSoundFadeOrderRead];
        }
        order->kind = 0x5A5A;
    }
}
#pragma pop

#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
M2C_UNK memcpy(u8 *, intptr_t, M2C_UNK);
#pragma cplusplus on
extern "C" void SoundEngine_FillChannels(SndRequest *, SndSound *, s32);
#pragma cplusplus reset
/* Music waits while another piece plays: the request is kept and the piece begins to fade out. 1: it can start now. */
static inline s32 holdMusic(SndRequest *req, u32 flags) {
    s32 found;
    s32 playing;

    found = findMusicChannel();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(SndRequest *, s32))SoundDirector_MustHoldMusic)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)&gSoundPendingMusic, (intptr_t)req, sizeof(gSoundPendingMusic));
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
s32 Commentary_PickPhrase(void *);
s32 SoundEngine_StartBankSound(SndRequest *);
s32 SoundEngine_ChangeSound(void *);
static inline s32 fadeTimeOf(SndRequest *req) {
    s32 time = 800;
    if (req->pan != 0) {
        time = req->pan;
    }
    return time;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma auto_inline off
/* Carries out one request, by the class of its sound: voice, command, effect, music piece or stream. */
void SoundEngine_RunRequest(s32 source, SndRequest *req) {
    s32 loop;
    s32 type;
    s32 result = 1;
    s32 mode;

    if (req->id == 0) {
        return;
    }
    type = SoundEngine_GetSoundType(req->id);
    if (source != 5) {
        SoundDirector_FilterRequest(source, type, &req->id);
        if (req->id == 0) {
            return;
        }
        type = SoundEngine_GetSoundType(req->id);
    }
    switch (type) {
    case 0:
        result = ((s32 (*)(s32, void *))KssStream_QueuePhrase)(SoundDirector_GetKssStream(&req->id), req);
        break;
    case 1:
        ((void (*)(u16, u16, u16))SoundEngine_RunCommand)(req->id, req->pan, req->volume);
        result = 0;
        break;
    case 2:
        if (req->options & 0x80000000) {
            if (!(req->options & 0x40000000) || req->tag == 0) {
                ((void (*)(s32, s32, s32))SoundEngine_FadeOutSound)(req->id, fadeTimeOf(req), -1);
            } else {
                SoundEngine_ChangeSound(req);
            }
            result = 2;
        } else if (req->tag == 0 || SoundEngine_ChangeSound(req) != 0) {
            result = SoundEngine_StartBankSound(req);
        }
        break;
    case 3:
    case 4:
        if (req->options & 0x80000000) {
            if (!(req->options & 0x40000000) || req->tag == 0) {
                ((void (*)(s32, s32, s32))SoundEngine_FadeOutSound)(req->id, fadeTimeOf(req), -1);
                result = 2;
            } else {
                SoundEngine_ChangeSound(req);
            }
        } else if (req->tag == 0 || SoundEngine_ChangeSound(req) != 0) {
            result = SoundEngine_StartGroupSound(req);
        }
        break;
    case 5:
        if (req->options & 0x80000000) {
            PhraseStream_StartFadeOutPhrase(req->id, fadeTimeOf(req));
        } else {
            loop = SoundDirector_GetPhraseStream(&req->id);
            mode = PhraseStream_GetDefaultFadeMode(loop);
            if ((req->flags & 7) != 0) {
                mode = req->flags & 7;
            }
            if (holdMusic(req, mode - 1)) {
                PhraseStream_RequestPhrase(loop, req);
            }
        }
        break;
    case 7:
        Commentary_PickPhrase(req);
        req->volume = 0;
        req->flags = 0;
        SoundEngine_RunRequest(4, req);
        break;
    }
    SoundDirector_AfterRequest(source, result, type, &req->id);
}
#pragma pop

s32 SoundEngine_StartBankSound(SndRequest *req) {
    s32 voice;
    SndSound *sound;
    s32 index;
    s32 bank;
    u32 flags;
    SndSound *sounds;

    bank = (req->id >> 8) & 0xF;
    index = req->id & 0xFF;
    sounds = gSoundBanks[bank].sounds;
    if (sounds == NULL) {
        return 1;
    }
    if (gSoundBanks[bank].count <= index) {
        return 1;
    }
    flags = sounds[index].flags;
    if (!holdMusic(req, flags) && (flags & 4)) {
        return 3;
    }

    voice = ((s32 (*)(SndRequest *, SndSound *, u32))SoundDirector_PickEffectChannel)(req, &sounds[index], flags);
    if (voice == 0) {
        voice = ((s32 (*)(s32, s32, s32, u32, s32, s32))SoundEngine_PickChannels)(req->id, sounds[index].firstChannel, sounds[index].lastChannel, flags, sounds[index].priority, sounds[index].trackCount);
    }
    if (voice < 0) {
        return 1;
    }
    req->channel = voice;
    req->soundFlags = flags;
    if (sounds[index].tracks == 0) {
        return 1;
    }
    ((void (*)(SndRequest *, SndSound *, s32))SoundDirector_BeforeFillChannels)(req, sounds, index);
    ((void (*)(SndRequest *, SndSound *, s32))SoundEngine_FillChannels)(req, sounds, index);
    return 0;
}
#pragma pop
extern u32 gSoundHeapBuffer[];
/* The first of a run of channels that play the sound, or -1. */
static inline s32 findPlaying(s32 id, s32 count) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 47; i++) {
        SndChannel *p = &gSoundChannels[i];
        if (Sound_GetChannelOwner(p) != 0 || p->id != id) {
            found = 0;
        } else {
            found++;
            if (found >= count) {
                return i;
            }
        }
    }
    return -1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma inline_depth(4)
/* Starts a sound of one of the 180 groups: 0 when it starts, 1 when it cannot, 3 when it is left waiting. */
s32 SoundEngine_StartGroupSound(void *arg0) {
    s32 index;
    u32 number;
    uintptr_t start;
    SndChannel *p;
    u32 flags;
    s32 id;
    SndSound *records;
    s32 priority;
    uintptr_t end;
    s32 found;
    s32 channel;
    s32 i;
    SndRequest *req = (SndRequest *)arg0;

    number = req->id & 0x3FFF;
    found = 0;
    for (i = 0; i < 180; i++) {
        if (gSoundGroups[i].first <= number && gSoundGroups[i].last >= number) {
            found = i;
            break;
        }
    }
    if (i == 180) {
        return 1;
    }
    if (found >= 180) {
        return 1;
    }

    index = number - gSoundGroups[found].first;
    if (index < 0) {
        return 1;
    }
    records = gSoundGroups[found].sounds;
    if (records == NULL) {
        return 1;
    }
    start = (uintptr_t)((u8 *)gSoundHeapBuffer);
    end = start + 0x50040;
    if (start > (uintptr_t)records->tracks || end < (uintptr_t)records->tracks) {
        return 1;
    }
    if (gSoundGroups[found].count <= index) {
        return 1;
    }
    if (records[index].trackCount >= 55) {
        return 1;
    }
    flags = records[index].flags;
    if (flags & 4) {
        if (flags & 0x200) {
            if (findPlaying(req->id, 1) >= 0) {
                return 1;
            }
        }
        if (!holdMusic(req, flags)) {
            return 3;
        }
        priority = records[index].priority;
        if (records[index].flags & 0x10) {
            priority--;
        }
        channel = ((s32 (*)(SndRequest *, SndSound *, u32, s32))SoundDirector_PickMusicChannel)(req, &records[index], flags, priority);
        if (channel < 0) {
            return 1;
        }
        for (i = channel; i < channel + records[index].trackCount; i++) {
            p = &gSoundChannels[i];
            if (Sound_GetChannelOwner(p) != 0) {
                return 1;
            }
            if (p->id != 0 && p->priority > priority) {
                return 1;
            }
        }
        req->channel = channel;
        req->soundFlags = flags;
        if (records[index].tracks == NULL) {
            return 1;
        }
        ((void (*)(SndRequest *, SndSound *, s32))SoundDirector_BeforeFillChannels)(req, records, index);
        ((void (*)(SndRequest *, SndSound *, s32))SoundEngine_FillChannels)(req, records, index);
    } else {
        channel = ((s32 (*)(SndRequest *, SndSound *, u32))SoundDirector_PickEffectChannel)(req, &records[index], flags);
        if (channel == 0) {
            channel = ((s32 (*)(s32, s32, s32, u32, s32, s32))SoundEngine_PickChannels)(req->id, records[index].firstChannel, records[index].lastChannel, flags, records[index].priority, records[index].trackCount);
        }
        if (channel < 0) {
            return 1;
        }
        req->channel = channel;
        req->soundFlags = flags;
        if (records[index].tracks == NULL) {
            return 1;
        }
        ((void (*)(SndRequest *, SndSound *, s32))SoundDirector_BeforeFillChannels)(req, records, index);
        ((void (*)(SndRequest *, SndSound *, s32))SoundEngine_FillChannels)(req, records, index);
    }
    return 0;
}
#pragma pop
#pragma cplusplus on
extern "C" {
extern u32 gSoundHeapBuffer[];
/* A distance or a speed; copied as a number. */
class SndReal {
public:
    f32 value;
    SndReal() {}
    SndReal &operator=(const SndReal &o) { value = o.value; return *this; }
};
/* A SndMotion whose two real numbers are copied as numbers. */
struct SndMotionCopy {
    s32 angle;
    s32 distance;
    s32 angleTarget;
    s32 angleStep;
    s32 unk10;
    SndReal unk14;
    SndReal unk18;
    s32 tag;
};
/* What a channel keeps when another sound starts on it. */
struct SndKept {
    s32 unk0[3];
};
static inline s32 isOutsideSoundMemory(s32 *data) {
    uintptr_t start;
    uintptr_t end;

    if (data == NULL) {
        return 1;
    }
    start = (uintptr_t)((u8 *)gSoundHeapBuffer);
    end = start + 0x50040;
    if (start > (uintptr_t)data || end < (uintptr_t)data) {
        start = SoundWork_GetBase();
        end = start + 0x100000;
        if (start > (uintptr_t)data || end < (uintptr_t)data) {
            return 1;
        }
    }
    return 0;
}
static inline u32 soundFlagsOf(SndRequest *req) {
    return req->soundFlags;
}
#pragma push
#pragma inline_depth(4)
#pragma function_align 4
/* Fills in the channels of a sound that starts, one for each of its tracks. */
void SoundEngine_FillChannels(SndRequest *req, SndSound *records, s32 index) {
    u32 flags;
    SndChannel *p;
    s32 *data;
    s32 i;
    SndKept kept;
    s32 track;

    data = records[index].tracks;
    if (isOutsideSoundMemory(data)) {
        return;
    }
    for (i = 0; i < records[index].trackCount; i++) {
        p = &gSoundChannels[i + req->channel];
        track = data[i];
        kept = *(SndKept *)p->kept;
        SoundChannel_HandleVoice(i + req->channel, 2);
        memset(p, 0, sizeof(*p));
        p->magic = 0x5A5A5A5A;
        p->magicEnd = 0x8A8A8A8A;
        p->index = i + req->channel;
        p->id = req->id;
        p->requestVolume = req->volume;
        p->requestPan = req->pan;
        p->requestFlags = req->flags;
        p->surround = 0x1400;
        p->surroundTarget = 0x1400;
        *(SndMotionCopy *)&p->angle = *(SndMotionCopy *)&req->angle;
        p->clock = 0x8000;
        p->tempo = 0x8000;
        p->wait = 1;
        p->length = 1;
        p->gate = 1;
        p->velocity = 1;
        p->strength = 1;
        p->releaseWait = 1;
        p->startWait = 3;
        p->priority = records[index].priority;
        p->flags = flags = soundFlagsOf(req);
        p->bank = records[index].waveBank;
        p->pitchOffset = req->pitchShift;
        p->volumeOffset = req->volumeShift;
        p->panOffset = req->panShift;
        p->surroundOffset = req->surroundShift;
        p->parent = req->parent;
        p->caller = req->caller;
        p->caller2 = req->caller2;
        p->caller3 = req->caller3;
        p->unk1F4 = 0x5A8AAB;
        p->locked = 10;
        p->options = req->options & 0x3FFFFFFF;
        *(SndKept *)p->kept = kept;
        if (gSoundFadeAll != 0 && !(flags & 0x80)) {
            p->fade = gSoundFadeAll;
            p->fadeStep = gSoundFadeAllStep;
        } else {
            p->fade = req->fade;
            p->fadeStep = req->fadeStep;
        }
        if (SoundChannel_IsValid(p->index) == 0) {
            return;
        }
        if (SoundChannel_HandleVoice(p->index, 1) == 0 && SoundChannel_HandleVoice(p->index, 1) == 0) {
            return;
        }
        SoundChannel_SetAuxA(p->index, 0);
        SoundChannel_SetAuxB(p->index, 0);
        SoundChannel_SetAuxC(p->index, 0);
        SoundChannel_SetType(p->index, 0);
        SoundChannel_Mute(p->index);
        SoundChannel_SetItd(p->index, 0, 0);
        p->code = (u8 *)data + track;
    }
}
#pragma pop
}
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw off
#pragma inline_depth(4)
#pragma cplusplus on
extern "C" s32 SoundEngine_ChangeSound(void *arg0);
extern "C" s32 SoundEngine_ChangeSound(void *arg0) {
    SndRequest *req = (SndRequest *)arg0;
    SndChannel *channel;
    s32 count = 0;
    s32 i;
    s32 duration;
    s32 frames;
    if (req->tag == 0) return 1;
    for (i = 0, channel = gSoundChannels; i < 55; i++, channel++) {
        if (Sound_GetChannelOwner(channel) == 0 && channel->id != 0 && channel->tag == req->tag) {
            if (!(req->options & 0x80000000)) {
                *(SndMotionCopy *)&channel->angle = *(SndMotionCopy *)&req->angle;
            } else {
                duration = 800;
                if (req->pan != 0) duration = req->pan;
                frames = duration / 5;
                channel->fadeStep = -0x10000 / (frames > 0 ? frames : 1);
                if (channel->fade != 0) continue;
                channel->fade = 0x10000;
            }
            count++;
        }
    }
    return count == 0;
}
#pragma cplusplus reset
#pragma pop
/* First channel of a run of `count` that already plays the sound, or -1. */
static inline s32 findRun(s32 id, s32 first, s32 size, s32 count) {
    SndChannel *p;
    s32 i;
    s32 channel;
    s32 run = 0;

    for (i = 0; i < size; i++) {
        p = &gSoundChannels[ first + i ];
        if (Sound_GetChannelOwner(p) != 0 || p->id != id) {
            run = 0;
        } else {
            run++;
            if (run >= count) {
                return first + i - (count - 1);
            }
        }
    }
    return -1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Chooses the channels for a sound between `first` and `last`: free ones or, if there are none, the least important. */
s32 SoundEngine_PickChannels(s32 id, s32 first, s32 last, u32 flags, s32 priority, s32 count) {
    s32 size;
    s32 busy;
    s32 at;
    s32 result;
    s32 end;
    s32 step;
    s32 free;
    s32 lowest;
    s32 best;
    SndChannel *p;
    s32 i;
    s32 wanted;

    if ((u32)last > 54) {
        return -1;
    }
    ((void (*)(s32 *, s32 *, s32 *, u32 *, s32 *, s32 *))SoundDirector_AdjustChannelPick)(&id, &first, &last, &flags, &priority, &count);
    if (flags & 0x10) {
        priority--;
    }
    if (first == 255) {
        for (i = 0; i < count; i++) {
            p = &gSoundChannels[last + i];
            if (Sound_GetChannelOwner(p) != 0) {
                return -1;
            }
            if (p->id != 0 && p->priority > priority) {
                return -1;
            }
        }
        return last;
    }
    size = last - first + 1;
    if (size <= 0) {
        return -1;
    }
    if (count > size) {
        return -1;
    }
    if (flags & 0x400) {
        wanted = id;
        for (i = 0; i < 55; i++) {
            p = &gSoundChannels[i];
            if (p->id == id && p->locked != 0) {
                return -1;
            }
        }
    }
    if (!(flags & 8) || (flags & 0x200)) {
        result = findRun(id, first, size, count);
        if (result >= 0) {
            return (flags & 0x200) ? -1 : result;
        }
    }
    best = 256;
    lowest = 256;
    free = 0;
    busy = 0;
    if (flags & 0x100) {
        end = first - 1;
        at = first + size - 1;
        if (end < 0) {
            end = 0;
        }
        step = -1;
    } else {
        at = first;
        step = 1;
        end = first + size;
    }
    result = -1;
    for (; at != end; at += step) {
        p = &gSoundChannels[at];
        if (Sound_GetChannelOwner(p) != 0 || (p->id != 0 && p->priority > priority)) {
            free = 0;
            busy = 0;
            lowest = 256;
            continue;
        }
        if (p->id == 0) {
            free++;
            if (free >= count) {
                result = at;
                break;
            }
        } else {
            free = 0;
        }
        busy++;
        if (lowest >= p->priority) {
            lowest = p->priority;
        }
        if (busy >= count) {
            if (best > lowest) {
                result = at;
                best = lowest;
            }
            busy = 0;
            lowest = 256;
        }
    }
    if (!(flags & 0x100)) {
        result -= count - 1;
    }
    return result;
}
#pragma pop
/* Written by the thread of the game and read by the thread of the sound. */
extern volatile s32 gSoundOrderWrite;
extern volatile s32 gSoundOrderRead;
static inline s32 reserveOrder(SndOrder *q, s32 at) {
    s32 n = gSoundOrderWrite++;
    q[at].options = 0x5A5A;
    return n;
}
#pragma push
#pragma inline_depth(4)
#pragma opt_common_subs off
/* Leaves an order in the queue of the sound thread; with bit 30 set, one that moves or changes a sound. */
void SoundEngine_PostOrder(s32 id, s32 a, s32 b, s32 c) {
    SndOrder order;
    s32 next;
    s32 type;
    s32 n;
    SndOrder *e;

    if (id == 0) {
        return;
    }
    next = gSoundOrderWrite + 1;
    if (next >= 48) {
        next -= 48;
    }
    if (next == gSoundOrderRead) {
        return;
    }
    memset(&order, 0, sizeof(order));
    order.options = id & 0xFF000000;
    order.id = id & 0xFFFFFF;
    if (!(id & 0x40000000)) {
        order.pan = a;
        order.volume = b;
        order.flags = c;
    } else {
        if (!(id & 0x80000000)) {
            if ((u32)a > 0xFFFF) {
                a -= 0x10000;
            }
            if ((u32)b > 0xFFFF) {
                b = 0xFFFF;
            }
            if ((u32)c > 0x3FFFF) {
                c = 0x3FFFF;
            }
            a = (0 - a) & 0xFFFF;
            order.angle = a;
            order.distance = b;
        }
        order.tag = c;
    }
    type = SoundEngine_GetSoundType(order.id);
    if (type == 8) {
        return;
    }
    SoundDirector_FilterOrder(type, (u32 *)&order.id);
    if (order.id == 0) {
        return;
    }
    n = reserveOrder(gSoundOrders, gSoundOrderWrite);
    if (gSoundOrderWrite >= 48) {
        gSoundOrderWrite -= 48;
    }
    if (n >= 48) {
        n -= 48;
    }
    e = &gSoundOrders[n];
    gSoundOrders[n].id = order.id;
    e->pan = order.pan;
    e->volume = order.volume;
    e->flags = order.flags;
    e->options = order.options;
    e->unk10 = order.unk10;
    e->unk14 = order.unk14;
    e->angle = order.angle;
    e->distance = order.distance;
    e->angleTarget = order.angleTarget;
    e->angleStep = order.angleStep;
    e->unk28 = order.unk28;
    *(s32 *)&e->unk2C = *(s32 *)&order.unk2C;
    *(s32 *)&e->unk30 = *(s32 *)&order.unk30;
    e->tag = order.tag;
}
#pragma pop

void SoundEngine_PostChange(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    s32 next;
    s32 index;
    SndFadeOrder *entry;
    if (arg0 != 0 && arg1 < 5U) {
        index = gSoundFadeOrderWrite;
        next = index + 1;
        if (next != gSoundFadeOrderRead) {
            gSoundFadeOrderWrite = next;
            if (next >= 1) gSoundFadeOrderWrite = next - 1;
            if (index >= 1) index--;
            ((SndFadeOrder *)gSoundFadeOrders)[index].id = arg0;
            entry = &((SndFadeOrder *)gSoundFadeOrders)[index];
            entry->kind = arg1;
            entry->target = arg2;
            entry->time = arg3;
        }
    }
}

s32 SoundEngine_GetGroupSoundType(s32);
extern s32 lbl_8031ACD0;
extern s32 lbl_8031ACD4;
M2C_UNK SoundEngine_QueueEvent(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = gSoundEventCount;
    if (queueCount < 16) {
        gSoundEventCount = queueCount + 1;
        gSoundEvents[queueCount].id = id & 0xFFFFFF;
        gSoundEvents[queueCount].pan = a;
        gSoundEvents[queueCount].volume = b;
        gSoundEvents[queueCount].flags = c;
        gSoundEvents[queueCount].options = id & 0xFF000000;
    }
}
#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern SndRandomGroup gSoundRandomGroups[];
extern const u8 gSoundRandomBytes[128];
extern s32 gSoundRandomSeed;
extern u16 gSoundRandomGroupCount;
u16 SoundSeq_QueueGroupSound(void *, s16, void *, u32);
u16 SoundSeq_PlayFromGroup(void *obj, s32 sound, s32 chance) {
//D{
    u32 count;
    s32 last;
    s32 n;
    SndRandomGroup *group;
    SndRandomSound *list;
    s32 index;
    s32 rnd;
    s32 i;
//D}

    SndRandomGroup *g = &gSoundRandomGroups[sound];
    count = gSoundRandomGroupCount;
    group = g;
    ((void (*)(void *, s32, s32, u32 *, SndRandomGroup **))SoundDirector_AdjustSeqRandomGroup)(obj, sound, chance, &count, &group);
    if ((s32)count <= sound) {
        return 0;
    }
    {
    s32 seed = gSoundRandomSeed;
    s32 i = seed & 0x7F;
    gSoundRandomSeed = ++seed;
    rnd = gSoundRandomBytes[i] << 8;
    rnd += gSoundRandomBytes[(i + 1) & 0x7F];
    rnd = ((u32)getFrameCounter() >> 1) + (rnd + (seed >> 7));
    }
    if ((u8)rnd < chance) {
        return 0;
    }
    n = group->count;
    list = group->list;
    last = group->last;
    if (n == 1) {
        ((void (*)(void *, SndRandomSound *, SndRandomGroup *))fn_8002718C)(obj, list, group);
        ((void (*)(void *, s32, void *, u32))SoundSeq_QueueGroupSound)(obj, sound, list, rnd);
        return 0;
    }
    index = rnd % n;
    for (i = 0; i < n; i++) {
        if (list[index].id == 0) {
            return 0;
        }
        if (last != list[index].id) {
            group->last = list[index].id;
            ((void (*)(void *, SndRandomSound *, SndRandomGroup *))fn_8002718C)(obj, &list[index], group);
            ((void (*)(void *, s32, void *, u32))SoundSeq_QueueGroupSound)(obj, sound, &list[index], rnd);
            return 0;
        }
        if (++index >= n) {
            index -= n;
        }
    }
    return 0;
}
#pragma pop

extern SndSpeech gCommentarySpeeches[];
static inline void copySpeech(SndSpeech *to, const SndSpeech *from) {
    to->first = from->first;
    to->count = from->count;
    to->mode = from->mode;
    to->last = from->last;
    to->wait = from->wait;
    to->delay = from->delay;
    to->flags = from->flags;
    to->spread = from->spread;
    to->stream = from->stream;
    to->waitStream = from->waitStream;
}
#pragma optimize_for_size on
#pragma optimize_for_size on
u16 SoundSeq_QueueGroupSound(void *arg0, s16 arg1, void *arg2, u32 arg3) {
    u16 offset;
    s32 x, y, z;
    u16 range; int seed;
    u8 mode;
    QueuedSound *entry, *queued;
    if (gSoundQueuedSoundCount >= 32) return 0;
    y = (arg3 >> 6) & 255;
    x = (arg3 >> 3) & 0x3FFF;
    seed = arg3 & 0xFFFF;
    z = y >> 1;
    if (arg3 != 0) {
        while (x > ((SndRandomSound *)arg2)->pitchSpread * 4) x >>= 1;
    } else x = 0;
    if (((SndRandomSound *)arg2)->volumeSpread != 0) {
        while (y > ((SndRandomSound *)arg2)->volumeSpread) y >>= 1;
    } else y = 0;
    if (((SndRandomSound *)arg2)->panSpread != 0) {
        while (z > ((SndRandomSound *)arg2)->panSpread) z >>= 1;
    } else z = 0;
    mode = ((SndRandomSound *)arg2)->angleSpread;
    if (mode != 0) {
        range = ((u16 *)gSoundAngleRanges)[mode * 2 + 1];
        seed &= range - 1;
        offset = seed + (((u16 *)gSoundAngleRanges)[mode * 2] - ((u32)range >> 1));
    } else offset = 0;
    if (arg3 & 1) x = -x;
    if (arg3 & 2) y = -y;
    if (arg3 & 4) z = -z;
    entry = &gSoundQueuedSounds[gSoundQueuedSoundCount];
    entry->group = arg1;
    entry->id = ((SndRandomSound *)arg2)->id;
    entry->pitchShift = x;
    entry->volumeShift = y;
    entry->panShift = z * 0x50;
    entry->surroundShift = 0;
    entry->pan = ((SndChannel *)arg0)->requestPan;
    entry->flags = ((SndChannel *)arg0)->requestFlags;
    entry->volume = ((SndChannel *)arg0)->requestVolume;
    if (((SndChannel *)arg0)->parent != 0) {
        entry->parent = ((SndChannel *)arg0)->parent;
    } else {
        entry->parent = ((SndChannel *)arg0)->id;
    }
    gSoundQueuedSounds[gSoundQueuedSoundCount].caller = ((SndChannel *)arg0)->id;
    queued = &gSoundQueuedSounds[gSoundQueuedSoundCount];
    gSoundQueuedSounds[gSoundQueuedSoundCount].caller2 = ((SndChannel *)arg0)->caller;
    gSoundQueuedSounds[gSoundQueuedSoundCount].caller3 = ((SndChannel *)arg0)->caller2;
    gSoundQueuedSounds[gSoundQueuedSoundCount].fade = ((SndChannel *)arg0)->fade;
    gSoundQueuedSounds[gSoundQueuedSoundCount].fadeStep = ((SndChannel *)arg0)->fadeStep;
    entry->angle = ((SndChannel *)arg0)->angle;
    entry->distance = ((SndChannel *)arg0)->distance;
    entry->angleTarget = ((SndChannel *)arg0)->angleTarget;
    entry->angleStep = ((SndChannel *)arg0)->angleStep;
    entry->unk3C = ((SndChannel *)arg0)->unk1F4;
    entry->unk40 = ((SndChannel *)arg0)->unk1F8;
    entry->unk44 = ((SndChannel *)arg0)->unk1FC;
    entry->tag = ((SndChannel *)arg0)->tag;
    gSoundQueuedSoundCount++;
    queued->angle += offset;
    return ((SndRandomSound *)arg2)->id;
}
#pragma optimize_for_size reset
M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
static inline s32 speechMode(s32 id, s32 mode) {
    if (mode == 0) {
        mode = gCommentarySpeeches[id].mode;
    }
    return mode;
}
static inline s32 speechStream(s32 id, s32 stream) {
    if (stream == 0) {
        stream = gCommentarySpeeches[id].stream;
    }
    return stream;
}
/* What the request of a sound needs here. */
extern u16 gCommentaryPhraseIds[];
extern const u8 gSoundRandomBytes[128];
extern s32 gSoundRandomSeed;
/* A small change around the middle of a range, taken from the random number. */
static inline u16 spreadAngle(u8 mode, s32 rnd) {
    u32 range = ((u16 *)gSoundAngleRanges)[mode * 2 + 1];
    return (rnd & (range - 1)) + (((u16 *)gSoundAngleRanges)[mode * 2] - (range >> 1));
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off
/* Turns the request of a situation into one of its phrases; 0 when nothing is to be said. */
s32 Commentary_PickPhrase(void *arg0) {
    SndRequest *req = arg0;
    s32 id = req->id;
    u16 k = id;
    s32 rnd; /* also decides which phrase */
    const SndSpeech *speech;
    u8 flags;
    s32 bank;
    SndSpeech *entry;
    u16 previous;
    s32 count;
    s32 index;
    u8 last;
    const u16 *ids;
    s32 i;

    if (SoundEngine_GetSoundType(k) != 7) {
        return k;
    }
    k = k - 0xC00;
    req->id = 0;
    req->pan = 0;
    req->volume = 0;
    req->flags = 0;
    if ((s16)k < 0) {
        return 0;
    }
    speech = &gCommentarySpeeches[k];
    copySpeech(&gCommentaryLastSpeech, &gCommentarySpeeches[k]);
    if (Commentary_CanSay(id, 0, 0, 0) == 0) {
        return 0;
    }
    req->pan = gCommentarySpeeches[k].delay;
    flags = gCommentarySpeeches[k].flags;
    {
        s32 seed = gSoundRandomSeed;
        s32 i = seed & 0x7F;
        gSoundRandomSeed = seed + 1;
        rnd = gSoundRandomBytes[i++] << 8;
        rnd += gSoundRandomBytes[i & 0x7F];
        rnd = ((u32)getFrameCounter() >> 1) + (rnd + (gSoundRandomSeed >> 7));
    }
    bank = (flags & 3) << 16;
    if (flags & 0x80) {
        s32 amount = spreadAngle(gCommentarySpeeches[k].spread, rnd);
        amount = (u32)req->angle + amount;
        req->angle = amount;
    }
    ids = gCommentaryPhraseIds;
    ids += speech->first;
    entry = &gCommentarySpeeches[k];
    count = entry->count;
    if (count == 0) {
        return 0;
    }
    if (count == 1) {
        req->id = ids[0] + bank;
        return ids[0] + bank;
    }
    previous = entry->last;
    last = (u8)previous;
    index = rnd % count;
    for (i = 0; i < count; i++) {
        if (last != index) {
            entry->last = index;
            req->id = bank + ids[index];
            return bank + ids[index];
        }
        if (++index >= count) {
            index -= count;
        }
    }
    return 0;
}
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Decides if a phrase may be said now: 1 when it may, 0 when the commentator is busy. */
s32 Commentary_CanSay(s32 id, s32 wanted, s32 arg2, s32 stream) {
    s32 mode = wanted;
    s32 type;
    s32 left;
    u32 wait;
    s32 time;

    type = SoundEngine_GetSoundType(id);
    if (type == 0 && wanted == 0) {
        return 1;
    }
    if (type == 7) {
        if (((s32 (*)(s32))SoundDirector_CanSaySituation)(id) == 0) {
            return 0;
        }
        id -= 0xC00;
        if (mode == 0) {
            mode = speechMode(id, mode);
            stream = speechStream(id, stream);
        }
    }
    if (mode != 1 && gCommentarySpeeches[id].waitStream != 0 && gCommentarySpeeches[id].wait != 0) {
        wait = gCommentarySpeeches[id].wait;
        left = KssStream_CalcTimeLeft(gCommentarySpeeches[id].waitStream - 1);
        time = wait << 2;
        time = time + wait;
        if (left < 0) {
            left = 0;
        }
        if (time < 0) {
            time = 0;
        }
        if (time < left) {
            copySpeech(&gCommentaryRefusedSpeech, &gCommentarySpeeches[id]);
            return 0;
        }
    }
    switch (mode) {
    case 0:
    case 1:
    case 6:
        return 1;
    case 2:
        if (stream == 0) {
            if (KssStream_GetMostQueued() == 0) {
                return 1;
            }
        } else if (KssStream_GetQueuedCount(stream - 1) == 0) {
            return 1;
        }
        break;
    case 3:
        if (stream == 0) {
            if (KssStream_IsAnyActive() == 0) {
                return 1;
            }
        } else if (KssStream_IsActive(stream - 1) == 0) {
            return 1;
        }
        break;
    case 4:
        if (stream == 0) {
            KssStream_ClearAllQueues(0);
        } else {
            KssStream_ClearQueues(stream - 1, 1);
        }
        return 1;
    case 5:
        if (stream == 0) {
            KssStream_StartFadeOutAll(100, 0, 0);
        } else {
            KssStream_StartFadeOut(stream - 1, 100, 0, 0);
        }
        return 1;
    }
    copySpeech(&gCommentaryRefusedSpeech, &gCommentarySpeeches[id]);
    return 0;
}
#pragma pop

/* Class of a sound number: 0 voice, 1 command, 2 effect, 3/4 group sound (4 music), 5 stream, 7 commentary situation, 8 none. */
s32 SoundEngine_GetSoundType(s32 id) {
    if (id >= 0x1000 && id < 0x2000) return 2;
    if (id >= 0xC00 && id < 0xF88) return 7;
    if (id >= 0x4000 && id < 0x10000) return 0;
    if (id >= 0x400 && id < 0x1000) return 1;
    if (id >= 0x20000 && id < 0x30000) return 0;
    if (id >= 0x10000 && id < 0x20000) return 0;
    if (id >= 0x30000 && id < 0x40000) return 0;
    if (id >= 0x3C00 && id < 0x4000) return 5;
    if (id >= 0x2000 && id < 0x3000) return SoundEngine_GetGroupSoundType(id);
    return 8;
}

#pragma optimize_for_size reset

/* 1 while the sound plays, -1 while it fades out, 0 when it does not play. */
s32 SoundEngine_GetPlayState(s32 id) {
    s32 arg0 = id;
    register SndChannel *record;
    s32 i;
    s32 result;
    if (id == 0) {
        return -(u32)(gSoundFadeAll != 0);
    }
    for (i = 0; i < 55; i++) {
        record = &gSoundChannels[i];
        if (Sound_GetChannelOwner(record) == 0 && record->id != 0 && record->id == arg0) {
            result = 1;
            if (record->fade != 0) {
                result = -1;
            }
            return result;
        }
    }
    return PhraseStream_GetPhraseState(arg0);
}


#pragma push
#pragma inline_depth(4)
s32 SoundEngine_GetMusic(s32 arg0) {
    s32 result;

    switch (arg0) {
    case 0:
        return findMusicChannel();
    case 1:
        return PhraseStream_FindCurrentPhrase();
    case 2:
        result = findMusicChannel();
        if (result == 0) {
            result = PhraseStream_FindCurrentPhrase();
        }
        return result;
    }
    return 0;
}
#pragma pop
#pragma push
#pragma function_align 4
s32 SoundEngine_GetGroupSoundType(s32 id) {
    SndSound *records;
    s32 index;
    s32 i;
    s32 found = 0;
    SndGroup *set;

    if ((u32)(id - 0x3C00) <= 0x3FF) {
        return 5;
    }
    for (i = 0; i < 180; i++) {
        if (gSoundGroups[i].first <= id && gSoundGroups[i].last >= id) {
            found = i;
            break;
        }
    }
    if (i == 180) {
        return -1;
    }
    records = *(SndSound **)((u8 *)gSoundGroups + found * 20);
    set = &gSoundGroups[found];
    index = id - set->first;
    if (records == NULL) {
        return -1;
    }
    if (set->count <= index) {
        return -1;
    }
    if (records[index].trackCount >= 55) {
        return -1;
    }
    return ((records[index].flags >> 2) & 1) + 3;
}
#pragma pop

s32 SoundEngine_GetMusicPiece(void) {
    SndChannel *p;
    s32 i;

    i = 0;
    p = gSoundChannels;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && (p->flags & 4)) {
            return p->id;
        }
        i++;
        p++;
    } while (i < 55);
    return 0;
}

s32 SoundEngine_FindOrder(s32 type) {
    SndOrder *entry;
    s32 i;
    for (i = lbl_8031ACD4, entry = &gSoundOrders[i]; i < lbl_8031ACD0 + 1; entry++, i++) {
        if (type == SoundEngine_GetSoundType(entry->id)) {
            return gSoundOrders[i].id;
        }
    }
    return 0;
}

#pragma optimization_level 1
#pragma scheduling off
s32 Ring_GetDistance(s32 *a, s32 *b, s32 size) {
    if (*a == *b) {
        return 0;
    }
    if (*a > *b) {
        return *a - *b;
    }
    return *a + (size - *b);
}
#pragma scheduling reset
#pragma optimization_level reset

#pragma push
#pragma use_lmw_stmw on
void SoundEngine_FadeOutSound(u16 arg0, s16 arg1, s32 arg2) {
    SndChannel *p;
    s32 i;
    s32 value;
    s32 count;
    if (arg0 != 0) {
        count = arg1 / 5;
        value = -0x10000 / (count > 0 ? count : 1);
        i = 0;
        p = gSoundChannels;
        do {
            if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && (p->parent == arg0 || p->id == arg0)) {
                if (arg2 > 0) p->priority = arg2;
                p->fadeStep = value;
                if (p->fade == 0) p->fade = 0x10000;
            }
            i++;
            p++;
        } while (i < 55);
    }
}

#pragma pop

void SoundEngine_FadeOutMusic(s32 arg0) {
    SndChannel *p;
    s32 i;
    s32 value;
    s32 t;

    t = arg0 / 5;
    value = -0x10000 / (t > 0 ? t : 1);
    i = 0;
    p = gSoundChannels;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && (p->flags & 4)) {
            p->fadeStep = value;
            if (p->fade == 0) {
                p->fade = 0x10000;
            }
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundEngine_StopMusic(void) {
    SndChannel *p;
    s32 i;

    i = 0;
    p = gSoundChannels;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && (p->flags & 4)) {
            SoundChannel_SetVolume(p->index, 0);
            p->id = 0;
            p->releaseWait = 3;
            p->priority = 0;
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundEngine_StopGroupSounds(void) {
    SndChannel *p;
    s32 i;
    s32 t;

    i = 0;
    p = gSoundChannels;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && ((t = SoundEngine_GetSoundType(p->id)) == 3 || t == 4)) {
            SoundChannel_SetVolume(p->index, 0);
            p->id = 0;
            p->releaseWait = 3;
            p->priority = 0;
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundEngine_FadeOutAll(s32 arg0, s32 arg1) {
    SndChannel *var_r30;
    s32 var_r29;
    s32 temp_r4;

    if (gSoundFadeAll == 0) {
        gSoundFadeAll = 0x10000;
        temp_r4 = arg0 / 5;
        gSoundFadeAllStep = -0x10000 / (temp_r4 > 0 ? temp_r4 : 1);
        var_r29 = 0;
        var_r30 = gSoundChannels;
        do {
            if ((Sound_GetChannelOwner(var_r30) == 0) && (var_r30->id != 0) && !(var_r30->flags & arg1)) {
                var_r30->fadeStep = gSoundFadeAllStep;
                if (var_r30->fade == 0) {
                    var_r30->fade = gSoundFadeAll;
                }
            }
            var_r29 += 1;
            var_r30++;
        } while (var_r29 < 0x37);
    }
}

#pragma push
#pragma use_lmw_stmw on
void SoundEngine_RampChannelParam(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SndChannel *record;
    s32 offset;
    s32 i;
    s32 current;
    SndChannel *at;     /* record moved on, so that its first slide is the wanted one */

    if (arg1 != 0) {
        offset = arg0 << 4;
        for (i = 0; i < 55; i++) {
            record = &gSoundChannels[i];
            if (Sound_GetChannelOwner(record) == 0 && record->id != 0 && record->id == arg1) {
                at = (SndChannel *)(offset + (intptr_t)record);
                current = at->slides[0].value;
                if (arg3 != current) {
                    at->slides[0].step = (arg3 - current) / arg2;
                    at->slides[0].end = arg3;
                    at->slides[0].time = arg2;
                }
            }
        }
    }
}
#pragma pop
s32 Sound_IsSurroundMode(void) {
    extern s32 gSoundSurroundMode;
    return gSoundSurroundMode;
}

void Sound_SetSurroundMode(s32 arg0) {
    extern s32 gSoundSurroundMode;
    gSoundSurroundMode = arg0;
}

s32 SoundEngine_RunCommand(s32 id, u16 a, s32 b) {
    extern void (*gSoundCommands[32])(u16, s32);
    u32 index;
    if (SoundEngine_GetSoundType(id) == 1) {
        index = id - 0x400;
        if (index < 0x20) {
            gSoundCommands[index](a, b);
        }
    }
}

void SoundCmd_StopAll(void) {
    void SoundSeq_StopAllExcept(s32);
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    M2C_UNK KssStream_EmptyAllSecondRings();
    extern s32 gSoundPaused;
    extern s32 gSoundPhraseLevel;
    extern s32 gSoundPhraseLevelStep;
    SoundSeq_StopAllExcept(0x40);
    KssStream_StartFadeOutAll(100, 1, 0);
    KssStream_EmptyAllSecondRings();
    PhraseStream_StartFadeOutAll(0x140, 7);
    gSoundPaused = 0;
    gSoundPendingMusic.id = 0;
    gSoundPhraseLevel = 0;
    gSoundPhraseLevelStep = 0;
    gSoundFadeAll = 0;
    gSoundFadeAllStep = 0;
}

void SoundEngine_StopMusic(void);
void SoundCmd_Stop(s32 arg0) {
    switch (arg0) {
    case 0:
        SoundEngine_StopMusic();
        PhraseStream_StartFadeOutAll(0x140, 7);
        gSoundPendingMusic.id = 0;
        break;
    case 1:
        SoundEngine_StopMusic();
        gSoundPendingMusic.id = 0;
        break;
    case 2:
        PhraseStream_StartFadeOutAll(0x140, 7);
        gSoundPendingMusic.id = 0;
        break;
    case 0x8000:
        SoundEngine_StopMusic();
        PhraseStream_StartFadeOutAll(0x140, 3);
        break;
    }
}

void SoundCmd_Pause(void) {
    extern s32 gSoundPaused;
    SndChannel *p;
    s32 i;

    gSoundPaused = 1;
    i = 0;
    p = gSoundChannels;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && (p->flags & 4)) {
            p->releaseWait = 2;
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundCmd_Resume(void) {
    extern s32 gSoundPaused;
    gSoundPaused = 0;
}

#pragma dont_inline on
/* Command 0x404 (Sound_SetOutputMode 1). */
void SoundCmd_SetStereo(void) {
    void PhraseStream_SetAllStereo(void);
    void AXSetMode(s32);
    void MIXSetSoundMode(s32);
    extern s32 gSoundMono;
    gSoundMono = 0;
    PhraseStream_SetAllStereo();
    Sound_SetSurroundMode(0);
    AXSetMode(0);
    MIXSetSoundMode(1);
}

#pragma dont_inline on
/* Command 0x405 (Sound_SetOutputMode 0). */
void SoundCmd_SetMono(void) {
    void PhraseStream_SetAllMono(void);
    void AXSetMode(s32);
    void MIXSetSoundMode(s32);
    extern s32 gSoundMono;
    gSoundMono = 1;
    PhraseStream_SetAllMono();
    Sound_SetSurroundMode(0);
    AXSetMode(0);
    MIXSetSoundMode(0);
}

/* Command 0x406 (Sound_SetOutputMode 2): AX in Dolby Pro Logic II mode. */
void SoundCmd_SetSurround(void) {
    void PhraseStream_SetAllStereo(void);
    void AXSetMode(s32);
    void MIXSetSoundMode(s32);
    extern s32 gSoundMono;
    gSoundMono = 0;
    PhraseStream_SetAllStereo();
    Sound_SetSurroundMode(1);
    AXSetMode(2);
    MIXSetSoundMode(3);
}

void SoundCmd_FadeOutFast(s32 arg0, s32 arg1) {
    s32 duration = 0x1E0;
    if (arg0 != 0) duration = arg0;
    switch (arg1) {
    case 0:
        SoundEngine_FadeOutMusic(duration);
        PhraseStream_StartFadeOutAll(duration, 7);
        gSoundPendingMusic.id = 0;
        break;
    case 1:
        SoundEngine_FadeOutMusic(duration);
        gSoundPendingMusic.id = 0;
        break;
    case 2:
        PhraseStream_StartFadeOutAll(duration, 7);
        gSoundPendingMusic.id = 0;
        break;
    case 3:
        SoundEngine_FadeOutAll(duration, 0);
        gSoundPendingMusic.id = 0;
        break;
    case 0x8000:
        SoundEngine_FadeOutMusic(duration);
        PhraseStream_StartFadeOutAll(duration, 2);
        break;
    }
}

void SoundCmd_FadeOut(s32 arg0, s32 arg1) {
    s32 duration = 0x320;
    if (arg0 != 0) duration = arg0;
    SoundCmd_FadeOutFast((u16) duration, arg1);
}

void SoundCmd_FadeOutSlow(s32 arg0, s32 arg1) {
    s32 duration = 0x1900;
    if (arg0 != 0) duration = arg0;
    SoundCmd_FadeOutFast((u16) duration, arg1);
}

#pragma dont_inline reset

#pragma dont_inline reset

void SoundCmd_SpeedUp(void) {
    extern s32 gSoundTempoStep;
    gSoundTempoStep = 0x80;
}

void SoundCmd_EndSpeedUp(void) {
    extern s32 gSoundTempoStep;
    extern s32 gSoundTempoBoost;
    gSoundTempoStep = 0;
    gSoundTempoBoost = 0;
}

void SoundCmd_LowerPhrases(void) {
    extern s32 gSoundPhraseLevel;
    extern s32 gSoundPhraseLevelStep;
    if ((s32) gSoundPhraseLevel == 0) {
        gSoundPhraseLevel = 0x10000;
    }
    gSoundPhraseLevelStep = -0x51;
}

void SoundCmd_RestorePhrases(void) {
    extern s32 gSoundPhraseLevel;
    extern s32 gSoundPhraseLevelStep;
    if ((s32) gSoundPhraseLevel == 0) {
        gSoundPhraseLevel = 0x10000;
    }
    gSoundPhraseLevelStep = 0x51;
}

void SoundCmd_FadeOutAll(s32 arg0) {
    void SoundEngine_FadeOutAll(s32, s32);
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    M2C_UNK KssStream_EmptyAllSecondRings();
    s32 var_r31;

    var_r31 = 0x320;
    if (arg0 != 0) {
        var_r31 = arg0;
    }
    SoundEngine_FadeOutAll(var_r31, 0x80);
    KssStream_StartFadeOutAll(var_r31, 1, 0);
    KssStream_EmptyAllSecondRings();
    PhraseStream_StartFadeOutAll(var_r31, 7);
}

void SoundCmd_FadeOutKss(s32 arg0, s32 arg1) {
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    void KssStream_StartFadeOut(s32, s32, s32, s32);
    s32 idx;
    s32 flag;
    s32 duration = 0x1E0;

    if (arg1 != 0) duration = arg1;
    idx = arg0 & 0xF;
    flag = ((arg0 >> 4) & 0xF) == 0;
    if (idx == 0) {
        KssStream_StartFadeOutAll(duration, flag, 0);
    } else {
        KssStream_StartFadeOut(idx - 1, duration, flag, 0);
    }
}

void SoundCmd_FadeOutKssSecondRing(s32 arg0, s32 arg1) {
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    void KssStream_StartFadeOut(s32, s32, s32, s32);
    s32 idx;
    s32 flag;
    s32 duration = 0x1E0;

    if (arg1 != 0) duration = arg1;
    idx = arg0 & 0xF;
    flag = ((arg0 >> 4) & 0xF) == 0;
    if (idx == 0) {
        KssStream_StartFadeOutAll(duration, flag, 1);
    } else {
        KssStream_StartFadeOut(idx - 1, duration, flag, 1);
    }
}

void SoundCmd_FadeOutKssFast(s32 arg0) {
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    void KssStream_StartFadeOut(s32, s32, s32, s32);
    s32 idx = arg0 & 0xF;
    s32 flag = ((arg0 >> 4) & 0xF) == 0;

    if (idx == 0) {
        KssStream_StartFadeOutAll(100, flag, 0);
    } else {
        KssStream_StartFadeOut(idx - 1, 100, flag, 0);
    }
}

void SoundCmd_ClearKss(s32 arg0, s32 arg1) {
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_ClearAllQueues(arg1);
    } else {
        KssStream_ClearQueues(idx - 1, arg1);
    }
}

void fn_8002B074(s32 arg0) {
    void fn_800378F0(s32);
    M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_800378F0(1);
    } else {
        fn_800379E4(idx - 1, 1);
    }
}

void fn_8002B090(s32 arg0) {
    void fn_800378F0(s32);
    M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_800378F0(0);
    } else {
        fn_800379E4(idx - 1, 0);
    }
}

void SoundCmd_SetKssMixOn(s32 arg0) {
    void KssStream_SetAllMixOn(s32);
    M2C_UNK KssStream_SetMixOnAt(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_SetAllMixOn(1);
    } else {
        KssStream_SetMixOnAt(idx - 1, 1);
    }
}

void SoundCmd_SetKssMixOff(s32 arg0) {
    void KssStream_SetAllMixOn(s32);
    M2C_UNK KssStream_SetMixOnAt(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_SetAllMixOn(0);
    } else {
        KssStream_SetMixOnAt(idx - 1, 0);
    }
}

void SoundCmd_SetKssMixIndex(s32 arg0, s32 arg1) {
    void KssStream_SetAllMixIndex(s32);
    void KssStream_SetMixIndexAt(s32, s32);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_SetAllMixIndex(arg1);
    } else {
        KssStream_SetMixIndexAt(idx - 1, arg1);
    }
}

void fn_8002B0FC(s32 arg0) {
    void fn_80034F14(s32);
    M2C_UNK fn_800354B8(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034F14(1);
    } else {
        fn_800354B8(idx - 1, 1);
    }
}

void fn_8002B118(s32 arg0) {
    void fn_80034F14(s32);
    M2C_UNK fn_800354B8(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034F14(0);
    } else {
        fn_800354B8(idx - 1, 0);
    }
}

void fn_8002B134(s32 arg0) {
    void fn_80034DFC(s32);
    M2C_UNK fn_80035460(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034DFC(1);
    } else {
        fn_80035460(idx - 1, 1);
    }
}

void fn_8002B150(s32 arg0) {
    void fn_80034DFC(s32);
    M2C_UNK fn_80035460(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034DFC(0);
    } else {
        fn_80035460(idx - 1, 0);
    }
}

void SoundCmd_SetPhraseVolumeGroup(s32 arg0, s32 arg1) {
    void PhraseStream_SetAllVolumeGroups(s32);
    void PhraseStream_SetVolumeGroupAt(s32, s32);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        PhraseStream_SetAllVolumeGroups(arg1);
    } else {
        PhraseStream_SetVolumeGroupAt(idx - 1, arg1);
    }
}

#pragma push
#pragma inline_depth(4)
#pragma push
#pragma inline_depth(4)

#pragma pop
#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern u32 gSoundHeapBuffer[];
inline void *operator new(unsigned long, void *p) { return p; }

#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)

#pragma cplusplus reset
#pragma pop

extern SndRandomSound gSoundRandomList00[];
extern SndRandomSound gSoundRandomList01[];
extern SndRandomSound gSoundRandomList02[];
extern SndRandomSound gSoundRandomList03[];
extern SndRandomSound gSoundRandomList04[];
extern SndRandomSound gSoundRandomList05[];
extern SndRandomSound gSoundRandomList06[];
extern SndRandomSound gSoundRandomList07[];
extern SndRandomSound gSoundRandomList08[];
extern SndRandomSound gSoundRandomList09[];
extern SndRandomSound gSoundRandomList11[];
extern SndRandomSound gSoundRandomList12[];
extern SndRandomSound gSoundRandomList13[];
extern SndRandomSound gSoundRandomList16[];
extern SndRandomSound gSoundRandomList17[];
extern SndRandomSound gSoundRandomList18[];
extern SndRandomSound gSoundRandomList19[];
extern SndRandomSound gSoundRandomList20[];
extern SndRandomSound gSoundRandomList21[];
extern SndRandomSound gSoundRandomList10[];
extern SndRandomSound gSoundRandomList15[];
extern SndRandomSound gSoundRandomList22[];
extern SndRandomSound gSoundRandomList23[];
extern SndRandomSound gSoundRandomList24[];
extern SndRandomSound gSoundRandomList25[];
extern SndRandomSound gSoundRandomList26[];
extern SndRandomSound gSoundRandomList27[];
extern SndRandomSound gSoundRandomList14[];
SndRandomGroup gSoundRandomGroups[28] = {
    { gSoundRandomList00, 3, 0, { 0, 0 } },
    { gSoundRandomList01, 3, 0, { 0, 0 } },
    { gSoundRandomList02, 3, 0, { 0, 0 } },
    { gSoundRandomList03, 12, 0, { 0, 0 } },
    { gSoundRandomList04, 5, 0, { 0, 0 } },
    { gSoundRandomList05, 8, 0, { 0, 0 } },
    { gSoundRandomList06, 6, 0, { 0, 0 } },
    { gSoundRandomList07, 14, 0, { 0, 0 } },
    { gSoundRandomList08, 9, 0, { 0, 0 } },
    { gSoundRandomList09, 17, 0, { 0, 0 } },
    { gSoundRandomList10, 1, 0, { 0, 0 } },
    { gSoundRandomList11, 21, 0, { 0, 0 } },
    { gSoundRandomList12, 21, 0, { 0, 0 } },
    { gSoundRandomList13, 16, 0, { 0, 0 } },
    { gSoundRandomList14, 1, 0, { 0, 0 } },
    { gSoundRandomList15, 1, 0, { 0, 0 } },
    { gSoundRandomList16, 3, 0, { 0, 0 } },
    { gSoundRandomList17, 3, 0, { 0, 0 } },
    { gSoundRandomList18, 3, 0, { 0, 0 } },
    { gSoundRandomList19, 3, 0, { 0, 0 } },
    { gSoundRandomList20, 3, 0, { 0, 0 } },
    { gSoundRandomList21, 3, 0, { 0, 0 } },
    { gSoundRandomList22, 1, 0, { 0, 0 } },
    { gSoundRandomList23, 1, 0, { 0, 0 } },
    { gSoundRandomList24, 1, 0, { 0, 0 } },
    { gSoundRandomList25, 1, 0, { 0, 0 } },
    { gSoundRandomList26, 1, 0, { 0, 0 } },
    { gSoundRandomList27, 1, 0, { 0, 0 } }
};
u16 gSoundSeqSoundIds[108] = {
    0x225B, 0xCB21, 0xCB22, 0x3DBF, 0x2386, 0x2385, 0x2355, 0, 0x226E, 0x2271, 0x226F, 0x21EA, 0x220A, 0x2210,
    0x2189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x226B, 0x226C, 0x219E, 0x2207, 0, 0, 0, 0, 0, 0,
    0x101E, 0x101D, 0, 0, 0, 0, 0, 0x2085, 0x20D4, 0x2091, 0x20AC, 0x208D, 0x208E, 0x208F, 0x208C, 0x20C8, 0x0409,
    0x0410, 0x2099, 0x20B4, 0x2097, 0x20B2, 0x20CB, 0x3C23, 0x3C24, 0, 0, 0, 0x2044, 0x2098, 0x20B3, 0x2086, 0x2087,
    0x2088, 0x2089, 0x208A, 0x208B, 0x20C6, 0x20C7, 0x20C9, 0x3C01, 0, 0x3C4F, 0x3C51, 0x20C6, 0x20C7, 0, 0x0409,
    0x207A, 0x20CD, 0x209D, 0x20B8, 0x209E, 0x20B9, 0x3C07, 0, 0, 0, 0x23C5, 0x23C4, 0x23C3, 0x23C2, 0, 0, 0
};
/* Ranges of angles for each angleSpread. */
AngleRange gSoundAngleRanges[6] = {
    { 0, 0 }, { 0, 0x4000 }, { 0, 0x8000 }, { 0x8000, 0x4000 }, { 0xC000, 0x8000 }, { 0, 0x6000 }
};
void (*gSoundCommands[32])(u16, s32) = {
    (void (*)(u16, s32))SoundCmd_StopAll, (void (*)(u16, s32))SoundCmd_Stop, (void (*)(u16, s32))SoundCmd_Pause,
    (void (*)(u16, s32))SoundCmd_Resume, (void (*)(u16, s32))SoundCmd_SetStereo, (void (*)(u16, s32))SoundCmd_SetMono,
    (void (*)(u16, s32))SoundCmd_SetSurround, (void (*)(u16, s32))SoundCmd_FadeOutFast, (void (*)(u16, s32))SoundCmd_FadeOut,
    (void (*)(u16, s32))SoundCmd_FadeOutSlow, (void (*)(u16, s32))SoundCmd_FadeOutAll, (void (*)(u16, s32))SoundCmd_SpeedUp,
    (void (*)(u16, s32))SoundCmd_EndSpeedUp, (void (*)(u16, s32))SoundCmd_LowerPhrases, (void (*)(u16, s32))SoundCmd_RestorePhrases,
    (void (*)(u16, s32))SoundCmd_FadeOutAll, (void (*)(u16, s32))SoundCmd_FadeOutKss, (void (*)(u16, s32))SoundCmd_FadeOutKssSecondRing,
    (void (*)(u16, s32))SoundCmd_FadeOutKssFast, (void (*)(u16, s32))SoundCmd_ClearKss, (void (*)(u16, s32))fn_8002B074,
    (void (*)(u16, s32))fn_8002B090, (void (*)(u16, s32))SoundCmd_SetKssMixOn, (void (*)(u16, s32))SoundCmd_SetKssMixOff,
    (void (*)(u16, s32))SoundCmd_SetKssMixIndex, (void (*)(u16, s32))fn_8002B0FC, (void (*)(u16, s32))fn_8002B118,
    (void (*)(u16, s32))fn_8002B134, (void (*)(u16, s32))fn_8002B150, (void (*)(u16, s32))SoundCmd_SetPhraseVolumeGroup,
    (void (*)(u16, s32))fn_80027174, (void (*)(u16, s32))fn_80027178
};
SndRandomSound gSoundRandomList14[1] = { { 0, 1, 10, 0, 3 } };
u16 gSoundRandomGroupCount = 28;
u16 gSoundSeqSoundCount[4] = { 105, 0, 0, 0 };

u32 gSoundTickCount[2];
u32 gSoundThreadQueue[2];
s32 gSoundSurroundMode;
s32 gSoundFadeOrderRead;
s32 gSoundFadeOrderWrite;
s32 lbl_8031ACD4;
s32 lbl_8031ACD0;
s32 lbl_8031ACCC;
volatile s32 gSoundOrderRead;
volatile s32 gSoundOrderWrite;
s32 gSoundPhraseLevelStep;
s32 gSoundPhraseLevel;
s32 gSoundFadeAllStep;
s32 gSoundFadeAll;
s32 gSoundTempoStep;
s32 gSoundTempoBoost;
s32 gSoundMono;
s32 gSoundPaused;
s32 gSoundFrameCount;
s32 gSoundQueuedSoundCount;
s32 gSoundEventCount;

s32 gSoundThreadsRunning[2] = { 1 };
