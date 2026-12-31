#include <internal/fdlibm.h>
#include <revolution/ax.h>
#include <revolution/os.h>
#include <string.h>


/**
 * It's really even worse than this: what appears to be manually unrolled
 * copies.
 *
 * I hope that it's just some compiler pattern that I'm unaware of, but in the
 * meantime I've managed to make a macro that still works.
 *
 * (If you compile for -O0 this will totally break functions)
 */
#define FUNNY_COPY(dst, src, type, n)                                          \
    do {                                                                       \
                                                                               \
        type* __dst = (type*)dst;                                              \
        type* __src = (type*)src;                                              \
        u16 i;                                                                 \
                                                                               \
        for (i = 0; i < n / sizeof(type); i++) {                               \
            *__dst = *__src;                                                   \
            __dst++;                                                           \
            __src++;                                                           \
        }                                                                      \
                                                                               \
    } while (0)

#define ADDRHI(x) (((uintptr_t)x) >> 16 & 0xFFFF)
#define ADDRLO(x) (((uintptr_t)x) & 0xFFFF)

typedef struct _AXITD {
    u8 UNK_0x0[0x40];
} AXITD;

extern AXPB* __AXPB;
static AXPB __s_AXPB[AX_VOICE_MAX] ALIGN(32);

extern AXITD* __AXITD;
static AXITD __s_AXITD[AX_VOICE_MAX] ALIGN(32);

// Did they forget the alignment here?
extern AXVPB* __AXVPB;
extern AXVPB __s_AXVPB[AX_VOICE_MAX];

extern s32 __AXMaxVoices;
extern s32 __AXNumVoices;

extern u32 __AXRecDspCycles;

AXPB * __AXPB;
extern AXITD * __AXITD;
extern AXVPB * __AXVPB;
extern s32 __AXMaxVoices;
extern s32 __AXNumVoices;
extern u32 __AXRecDspCycles;
extern u32 __AXMaxDspCycles;

extern u32 __AXMixCycles[] ;

extern u32 __AXRmtMixCycles[] ;

static void __AXVPBInitCommon(void);
static u32 __AXGetSrcCycles(u16 select, const AXPBSRC* src);

s32 __AXGetNumVoices(void) {
    return __AXNumVoices;
}

void __AXServiceVPB(AXVPB* vpb) {
    AXPB* dst;
    AXPB* src;
    u32 sync;

    __AXNumVoices++;

    dst = &__AXPB[vpb->index];
    src = &vpb->pb;
    sync = vpb->sync;

    if (sync == 0) {
        src->state = dst->state;
        src->ve.currentVolume = dst->ve.currentVolume;
        src->addr.currentAddressHi = dst->addr.currentAddressHi;
        src->addr.currentAddressLo = dst->addr.currentAddressLo;
        return;
    }

    if (sync & AX_PBSYNC_ALL) {
        memcpy(dst, src, sizeof(AXPB));
        return;
    }

    if (sync & AX_PBSYNC_SELECT) {
        dst->srcSelect = src->srcSelect;
        dst->coefSelect = src->coefSelect;
    }

    if (sync & AX_PBSYNC_MIXER_CTRL) {
        dst->mixerCtrl = src->mixerCtrl;
    }

    if (sync & AX_PBSYNC_STATE) {
        dst->state = src->state;
    } else {
        src->state = dst->state;
    }

    if (sync & AX_PBSYNC_TYPE) {
        dst->type = src->type;
    }

    if (sync & AX_PBSYNC_MIX) {
        memcpy(&dst->mix, &src->mix, sizeof(AXPBMIX));
    }

    if (sync & AX_PBSYNC_ITD_SHIFT) {
        dst->itd.targetShiftL = src->itd.targetShiftL;
        dst->itd.targetShiftR = src->itd.targetShiftR;
    } else if (sync & AX_PBSYNC_ITD) {
        FUNNY_COPY(&dst->itd, &src->itd, u16, sizeof(AXPBITD));
        __memclr(vpb->itdBuffer, sizeof(AXITD));
    }

    if (sync & AX_PBSYNC_DPOP) {
        memcpy(&dst->dpop, &src->dpop, sizeof(AXPBDPOP));
    }

    if (sync & AX_PBSYNC_VE_DELTA) {
        src->ve.currentVolume = dst->ve.currentVolume;
        dst->ve.currentDelta = src->ve.currentDelta;
    } else if (sync & AX_PBSYNC_VE) {
        dst->ve.currentVolume = src->ve.currentVolume;
        dst->ve.currentDelta = src->ve.currentDelta;
    }

    if (sync & (AX_PBSYNC_LOOP_FLAG | AX_PBSYNC_LOOP_ADDR | AX_PBSYNC_END_ADDR |
                AX_PBSYNC_CURR_ADDR)) {
        if (sync & AX_PBSYNC_LOOP_FLAG) {
            dst->addr.loopFlag = src->addr.loopFlag;
        }

        if (sync & AX_PBSYNC_LOOP_ADDR) {
            *(u32*)&dst->addr.loopAddressHi = *(u32*)&src->addr.loopAddressHi;
        }

        if (sync & AX_PBSYNC_END_ADDR) {
            *(u32*)&dst->addr.endAddressHi = *(u32*)&src->addr.endAddressHi;
        }

        if (sync & AX_PBSYNC_CURR_ADDR) {
            *(u32*)&dst->addr.currentAddressHi =
                *(u32*)&src->addr.currentAddressHi;
        } else {
            *(u32*)&src->addr.currentAddressHi =
                *(u32*)&dst->addr.currentAddressHi;
        }
    } else if (sync & AX_PBSYNC_ADDR) {
        FUNNY_COPY(&dst->addr, &src->addr, u32, sizeof(AXPBADDR));
    } else {
        src->addr.currentAddressHi = dst->addr.currentAddressHi;
        src->addr.currentAddressLo = dst->addr.currentAddressLo;
    }

    if (sync & AX_PBSYNC_ADPCM) {
        FUNNY_COPY(&dst->adpcm, &src->adpcm, u32, sizeof(AXPBADPCM));
    }

    if (sync & AX_PBSYNC_SRC_RATIO) {
        dst->src.ratioHi = src->src.ratioHi;
        dst->src.ratioLo = src->src.ratioLo;
    } else if (sync & AX_PBSYNC_SRC) {
        FUNNY_COPY(&dst->src, &src->src, u16, sizeof(AXPBSRC));
    }

    if (sync & AX_PBSYNC_ADPCM_LOOP) {
        FUNNY_COPY(&dst->adpcmLoop, &src->adpcmLoop, u16,
                   sizeof(AXPBADPCMLOOP));
    }

    if (sync & AX_PBSYNC_LPF_COEFS) {
        dst->lpf.a0 = src->lpf.a0;
        dst->lpf.b0 = src->lpf.b0;
    } else if (sync & AX_PBSYNC_LPF) {
        FUNNY_COPY(&dst->lpf, &src->lpf, u16, sizeof(AXPBLPF));
    }

    if (sync & AX_PBSYNC_BIQUAD_COEFS) {
        dst->biquad.b0 = src->biquad.b0;
        dst->biquad.b1 = src->biquad.b1;
        dst->biquad.b2 = src->biquad.b2;
        dst->biquad.a1 = src->biquad.a1;
        dst->biquad.a2 = src->biquad.a2;
    } else if (sync & AX_PBSYNC_BIQUAD) {
        FUNNY_COPY(&dst->biquad, &src->biquad, u16, sizeof(AXPBBIQUAD));
    }

    if (sync & AX_PBSYNC_REMOTE) {
        dst->remote = src->remote;
    }

    if (sync & AX_PBSYNC_RMT_MIXER_CTRL) {
        dst->rmtMixerCtrl = src->rmtMixerCtrl;
    }

    if (sync & AX_PBSYNC_RMTMIX) {
        memcpy(&dst->rmtMix, &src->rmtMix, sizeof(AXPBRMTMIX));
    }

    if (sync & AX_PBSYNC_RMTDPOP) {
        memcpy(&dst->rmtDpop, &src->rmtDpop, sizeof(AXPBRMTDPOP));
    }

    if (sync & AX_PBSYNC_RMTSRC) {
        memcpy(&dst->rmtSrc, &src->rmtSrc, sizeof(AXPBRMTSRC));
    }

    if (sync & AX_PBSYNC_RMTIIR_LPF_COEFS) {
        dst->rmtIIR.lpf.a0 = src->rmtIIR.lpf.a0;
        dst->rmtIIR.lpf.b0 = src->rmtIIR.lpf.b0;
    } else if (sync & AX_PBSYNC_RMTIIR_BIQUAD_COEFS) {
        dst->rmtIIR.biquad.b0 = src->rmtIIR.biquad.b0;
        dst->rmtIIR.biquad.b1 = src->rmtIIR.biquad.b1;
        dst->rmtIIR.biquad.b2 = src->rmtIIR.biquad.b2;
        dst->rmtIIR.biquad.a1 = src->rmtIIR.biquad.a1;
        dst->rmtIIR.biquad.a2 = src->rmtIIR.biquad.a2;
    } else if (sync & AX_PBSYNC_RMTIIR) {
        FUNNY_COPY(&dst->rmtIIR, &src->rmtIIR, u16, sizeof(AXPBRMTIIR));
    }
}

void __AXDumpVPB(AXVPB* vpb) {
    AXPB* pb = &__AXPB[vpb->index];

    if (pb->state == AX_VOICE_RUN) {
        __AXDepopVoice(pb);
    }

    vpb->pb.state = AX_VOICE_STOP;
    pb->state = AX_VOICE_STOP;

    __AXPushCallbackStack(vpb);
}

void __AXSyncPBs(u32 baseCycles) {
    u32 cycles;
    u32 prio;
    AXVPB* head;

    __AXNumVoices = 0;

    DCInvalidateRange(__AXPB, __AXMaxVoices * sizeof(AXPB));
    DCInvalidateRange(__AXITD, __AXMaxVoices * sizeof(AXITD));

    cycles = 32 + __AXGetCommandListCycles() + __AXMaxVoices * 600 + baseCycles;

    for (prio = AX_PRIORITY_MAX; prio > AX_PRIORITY_FREE; prio--) {
        for (head = __AXGetStackHead(prio); head != NULL; head = head->next) {
            if (head->pb.itd.flag == 1) {
                cycles += 129;
            }

            if (head->depop) {
                __AXDepopVoice(&__AXPB[head->index]);
            }

            if (head->pb.state == AX_VOICE_RUN) {
                cycles += 387;

                if (head->pb.lpf.on) {
                    cycles += 309;
                }

                if (head->pb.biquad.on) {
                    cycles += 1024;
                }

                if (head->pb.itd.flag == 1) {
                    cycles += 27;
                }

                cycles += __AXGetSrcCycles(head->pb.srcSelect, &head->pb.src);
                cycles += __AXMixCycles[head->pb.mixerCtrl >> 0 & 31] +
                          __AXMixCycles[head->pb.mixerCtrl >> 16 & 31] +
                          __AXMixCycles[head->pb.mixerCtrl >> 21 & 31] +
                          __AXMixCycles[head->pb.mixerCtrl >> 26 & 31];

                if (head->pb.remote == TRUE) {
                    cycles += 613;

                    if (head->pb.rmtIIR.lpf.on == AX_PB_LPF_ON) {
                        cycles += 118;
                    } else if (head->pb.rmtIIR.biquad.on == AX_PB_BIQUAD_ON) {
                        cycles += 834;
                    }

                    cycles +=
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 0 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 2 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 4 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 6 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 8 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 10 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 12 & 3] +
                        __AXRmtMixCycles[head->pb.rmtMixerCtrl >> 14 & 3];
                }

                if (__AXMaxDspCycles > cycles) {
                    __AXServiceVPB(head);
                } else {
                    __AXDumpVPB(head);
                }

            } else {
                __AXServiceVPB(head);
            }

            head->sync = 0;
            head->depop = FALSE;
        }
    }

    __AXRecDspCycles = cycles;

    for (head = __AXGetStackHead(AX_PRIORITY_FREE); head != NULL;
         head = head->next) {
        if (head->depop) {
            __AXDepopVoice(&__AXPB[head->index]);
        }

        head->depop = FALSE;
        __AXPB[head->index].state = AX_VOICE_STOP;
    }

    DCFlushRange(__AXPB, __AXMaxVoices * sizeof(AXPB));
    DCFlushRange(__AXITD, __AXMaxVoices * sizeof(AXITD));
}

AXPB* __AXGetPBs(void) {
    return __AXPB;
}

void __AXSetPBDefault(AXVPB* vpb) {
    vpb->pb.state = AX_VOICE_STOP;
    vpb->pb.itd.flag = 0;
    vpb->sync = AX_PBSYNC_STATE | AX_PBSYNC_ITD | AX_PBSYNC_LPF |
                AX_PBSYNC_BIQUAD | AX_PBSYNC_REMOTE | AX_PBSYNC_RMTSRC |
                AX_PBSYNC_RMTIIR;
    vpb->pb.lpf.on = 0;
    vpb->pb.biquad.on = 0;
    vpb->pb.remote = 0;
    vpb->pb.rmtIIR.lpf.on = 0;
    vpb->pb.rmtSrc.currentAddressFrac = 0;
    vpb->pb.rmtSrc.last_samples[0] = 0;
    vpb->pb.rmtSrc.last_samples[1] = 0;
    vpb->pb.rmtSrc.last_samples[2] = 0;
    vpb->pb.rmtSrc.last_samples[3] = 0;
}

void __AXVPBInit(void) {
    __AXMaxVoices = AX_VOICE_MAX;

    __AXPB = __s_AXPB;
    __AXITD = __s_AXITD;
    __AXVPB = __s_AXVPB;

    __AXVPBInitCommon();
}

void fn_800BB5A0(u32 voices, void* buffer) {
    u8* p;

    if (voices > AX_VOICE_MAX || buffer == NULL || ((u32)buffer & 0x1F)) {
        return;
    }

    __AXMaxVoices = voices;
    p = buffer;
    __AXPB = (AXPB*)p;
    p += voices * sizeof(AXPB);
    __AXITD = (AXITD*)p;
    p += voices * sizeof(AXITD);
    __AXVPB = (AXVPB*)p;

    __AXVPBInitCommon();
}

static void __AXVPBInitCommon(void) {
    u32 i;
    u32* dst;

    __AXMaxDspCycles = OS_BUS_CLOCK_SPEED / 667;
    __AXRecDspCycles = 0;

    for (dst = (u32*)__AXPB, i = __AXMaxVoices * (sizeof(AXPB) / sizeof(u32));
         i > 0; i--) {
        *dst++ = 0;
    }

    for (dst = (u32*)__AXITD, i = __AXMaxVoices * (sizeof(AXITD) / sizeof(u32));
         i > 0; i--) {
        *dst++ = 0;
    }

    for (dst = (u32*)__AXVPB, i = __AXMaxVoices * (sizeof(AXVPB) / sizeof(u32));
         i > 0; i--) {
        *dst++ = 0;
    }

    for (i = 0; i < __AXMaxVoices; i++) {
        AXPB* pb = &__AXPB[i];
        AXITD* itd = &__AXITD[i];
        AXVPB* vpb = &__AXVPB[i];

        vpb->index = i;
        vpb->itdBuffer = itd;
        __AXSetPBDefault(vpb);

        if (i == __AXMaxVoices - 1) {
            pb->nextHi = pb->nextLo = 0;
            vpb->pb.nextHi = vpb->pb.nextLo = 0;
        } else {
            vpb->pb.nextHi = ADDRHI((uintptr_t)pb + 320);
            vpb->pb.nextLo = ADDRLO((uintptr_t)pb + 320);

            pb->nextHi = ADDRHI((uintptr_t)pb + 320);
            pb->nextLo = ADDRLO((uintptr_t)pb + 320);
        }

        vpb->pb.currHi = ADDRHI(pb);
        vpb->pb.currLo = ADDRLO(pb);

        pb->currHi = ADDRHI(pb);
        pb->currLo = ADDRLO(pb);

        vpb->pb.itd.bufferHi = ADDRHI(itd);
        vpb->pb.itd.bufferLo = ADDRLO(itd);

        pb->itd.bufferHi = ADDRHI(itd);
        pb->itd.bufferLo = ADDRLO(itd);

        vpb->priority = AX_PRIORITY_MIN;
        __AXPushFreeStack(vpb);
    }

    DCFlushRange(__AXPB, __AXMaxVoices * sizeof(AXPB));
}

void AXSetVoiceSrcType(AXVPB* vpb, u32 type) {
    BOOL old;
    AXPB* ppb;

    old = OSDisableInterrupts();
    ppb = &vpb->pb;
    switch (type) {
    case AX_SRC_TYPE_NONE:
        ppb->srcSelect = 2;
        break;
    case AX_SRC_TYPE_LINEAR:
        ppb->srcSelect = 1;
        break;
    case AX_SRC_TYPE_4TAP_8K:
        ppb->srcSelect = 0;
        ppb->coefSelect = 0;
        break;
    case AX_SRC_TYPE_4TAP_12K:
        ppb->srcSelect = 0;
        ppb->coefSelect = 1;
        break;
    case AX_SRC_TYPE_4TAP_16K:
        ppb->srcSelect = 0;
        ppb->coefSelect = 2;
        break;
    }

    vpb->sync |= AX_PBSYNC_SELECT;
    OSRestoreInterrupts(old);
}

void AXSetVoiceState(AXVPB* vpb, u16 state) {
    BOOL enabled = OSDisableInterrupts();

    if (vpb->pb.state == state) {
        OSRestoreInterrupts(enabled);
        return;
    }

    vpb->pb.state = state;
    vpb->sync |= AX_PBSYNC_STATE;

    if (state == AX_VOICE_STOP) {
        vpb->depop = TRUE;
    }

    OSRestoreInterrupts(enabled);
}

void AXSetVoiceType(AXVPB* vpb, u16 type) {
    BOOL old;

    old = OSDisableInterrupts();
    vpb->pb.type = type;
    vpb->sync |= AX_PBSYNC_TYPE;
    OSRestoreInterrupts(old);
}

void AXSetVoiceMix(AXVPB* vpb, AXPBMIX* mix) {
    BOOL old;
    s32 mixerCtrl;
    u16* dst;
    u16* src;

    src = (u16*)mix;
    dst = (u16*)&vpb->pb.mix;
    mixerCtrl = 0;

    old = OSDisableInterrupts();

    if ((*dst++ = *src++))
        mixerCtrl |= 0x1;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x5;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x2;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x6;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x10000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x50000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x20000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x60000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x200000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0xA00000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x400000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0xC00000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x4000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x14000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x8000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x18000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x8;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x18;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x80000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x180000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x1000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x3000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x20000000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x60000000;

    vpb->pb.mixerCtrl = mixerCtrl;
    vpb->sync |= AX_PBSYNC_MIX | AX_PBSYNC_MIXER_CTRL;
    OSRestoreInterrupts(old);
}

void AXSetVoiceItdTarget(AXVPB* p, u16 lShift, u16 rShift) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.itd.targetShiftL = lShift;
    p->pb.itd.targetShiftR = rShift;
    p->sync |= AX_PBSYNC_ITD_SHIFT;
    OSRestoreInterrupts(old);
}

void AXSetVoiceVe(AXVPB* vpb, AXPBVE* ve) {
    BOOL old;

    old = OSDisableInterrupts();
    vpb->pb.ve.currentVolume = ve->currentVolume;
    vpb->pb.ve.currentDelta = ve->currentDelta;
    vpb->sync |= AX_PBSYNC_VE;
    OSRestoreInterrupts(old);
}

void AXSetVoiceAddr(AXVPB* vpb, AXPBADDR* addr) {
    BOOL enabled = OSDisableInterrupts();

    u32* dst = (u32*)&vpb->pb.addr;
    const u32* src = (u32*)addr;

    // :(
    *dst = *src;
    dst++;
    src++;

    *dst = *src;
    dst++;
    src++;

    *dst = *src;
    dst++;
    src++;

    *dst = *src;

    switch (addr->format) {
    case AX_SAMPLE_FORMAT_PCM_S16:
        dst++;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0x08000000;
        *dst = 0;
        break;
    case AX_SAMPLE_FORMAT_PCM_S8:
        dst++;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0;
        *dst++ = 0x01000000;
        *dst = 0;
        break;
    case AX_SAMPLE_FORMAT_DSP_ADPCM:
    default:
        break;
    }

    vpb->sync &= ~(AX_PBSYNC_LOOP_FLAG | AX_PBSYNC_LOOP_ADDR |
                   AX_PBSYNC_END_ADDR | AX_PBSYNC_CURR_ADDR);
    vpb->sync |= AX_PBSYNC_ADDR | AX_PBSYNC_ADPCM;

    OSRestoreInterrupts(enabled);
}

void AXSetVoiceLoop(AXVPB* p, u16 loop) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.addr.loopFlag = loop;
    p->sync |= AX_PBSYNC_LOOP_FLAG;
    OSRestoreInterrupts(old);
}

void AXSetVoiceLoopAddr(AXVPB* p, u32 addr) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.addr.loopAddressHi = addr >> 16;
    p->pb.addr.loopAddressLo = addr;
    p->sync |= AX_PBSYNC_LOOP_ADDR;
    OSRestoreInterrupts(old);
}

void AXSetVoiceEndAddr(AXVPB* p, u32 addr) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.addr.endAddressHi = addr >> 16;
    p->pb.addr.endAddressLo = addr;
    p->sync |= AX_PBSYNC_END_ADDR;
    OSRestoreInterrupts(old);
}

void AXSetVoiceCurrentAddr(AXVPB* p, u32 addr) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.addr.currentAddressHi = addr >> 16;
    p->pb.addr.currentAddressLo = addr;
    p->sync |= AX_PBSYNC_CURR_ADDR;
    OSRestoreInterrupts(old);
}

void AXSetVoiceAdpcm(AXVPB* vpb, AXPBADPCM* adpcm) {
    BOOL old;
    u32* dst;
    u32* src;

    dst = (void*)&vpb->pb.adpcm;
    src = (void*)adpcm;

    old = OSDisableInterrupts();

    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst = *src;

    vpb->sync |= AX_PBSYNC_ADPCM;
    OSRestoreInterrupts(old);
}

void AXSetVoiceSrc(AXVPB* vpb, AXPBSRC* src_) {
    BOOL old;
    u16* dst;
    u16* src;

    dst = (void*)&vpb->pb.src;
    src = (void*)src_;

    old = OSDisableInterrupts();

    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst = *src;

    vpb->sync &= ~AX_PBSYNC_SRC_RATIO;
    vpb->sync |= AX_PBSYNC_SRC;
    OSRestoreInterrupts(old);
}

void AXSetVoiceSrcRatio(AXVPB* vpb, float ratio) {
    u32 r;
    BOOL old;

    old = OSDisableInterrupts();
    r = 65536.0f * ratio;
    vpb->pb.src.ratioHi = r >> 16;
    vpb->pb.src.ratioLo = r;
    vpb->sync |= AX_PBSYNC_SRC_RATIO;
    OSRestoreInterrupts(old);
}

void AXSetVoiceAdpcmLoop(AXVPB* vpb, AXPBADPCMLOOP* adpcmloop) {
    BOOL old;
    u16* dst;
    u16* src;

    dst = (void*)&vpb->pb.adpcmLoop;
    src = (void*)adpcmloop;
    old = OSDisableInterrupts();

    *dst++ = *src++;
    *dst++ = *src++;
    *dst = *src;

    vpb->sync |= AX_PBSYNC_ADPCM_LOOP;
    OSRestoreInterrupts(old);
}

void AXSetVoiceLpf(AXVPB* vpb, AXPBLPF* lpf) {
    BOOL old;
    u16* dst;
    u16* src;

    dst = (u16*)&vpb->pb.lpf;
    src = (u16*)lpf;

    old = OSDisableInterrupts();

    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst = *src;
    vpb->sync |= AX_PBSYNC_LPF;

    OSRestoreInterrupts(old);
}

void AXSetVoiceLpfCoefs(AXVPB* vpb, u16 a0, u16 b0) {
    BOOL old;

    old = OSDisableInterrupts();

    vpb->pb.lpf.a0 = a0;
    vpb->pb.lpf.b0 = b0;
    vpb->sync |= AX_PBSYNC_LPF_COEFS;

    OSRestoreInterrupts(old);
}

#define fM_PI 3.14159265358979323846f

#if 0 // not linked in this game
void AXGetLpfCoefs(u16 freq, u16* a, u16* b) {
    f32 rf31 = 2.0f - (f32)cos(2 * fM_PI * freq / AX_SAMPLE_RATE);
    f32 rf30 = (f32)sqrt(rf31 * rf31 - 1.0f) - rf31;

    *b = 32768 * -rf30;
    *a = 32767 - *b;
}
#endif

void AXSetVoiceRmtOn(AXVPB* vpb, u16 on) {
    BOOL old = OSDisableInterrupts();

    vpb->pb.remote = on;
    vpb->sync |= AX_PBSYNC_REMOTE;
    OSRestoreInterrupts(old);
}

void AXSetVoiceRmtMix(AXVPB* vpb, AXPBRMTMIX* mix) {
    BOOL old;
    u16 mixerCtrl;
    u16* dst;
    u16* src;

    src = (u16*)mix;
    dst = (u16*)&vpb->pb.rmtMix;
    mixerCtrl = 0;

    old = OSDisableInterrupts();

    if ((*dst++ = *src++))
        mixerCtrl |= 0x1;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x2;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x4;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x8;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x10;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x20;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x40;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x80;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x100;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x200;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x400;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x800;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x1000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x2000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x4000;
    if ((*dst++ = *src++))
        mixerCtrl |= 0x8000;

    vpb->pb.rmtMixerCtrl = mixerCtrl;
    vpb->sync |= AX_PBSYNC_RMTMIX | AX_PBSYNC_RMT_MIXER_CTRL;
    OSRestoreInterrupts(old);
}

void AXSetMaxDspCycles(u32 num) {
    __AXMaxDspCycles = num;
}

static u32 __AXGetSrcCycles(u16 select, const AXPBSRC* src) {
    u32 ratio = src->ratioHi << 16 | src->ratioLo;

    if (select == 0) {
        return (ratio * 512 + 32768) / 65536 + 1561;
    }

    if (select == 1) {
        return (ratio * 512 + 32768) / 65536 + 1466;
    }

    return 605;
}

s32 AXGetMaxVoices(void) {
    return __AXMaxVoices;
}

/* our game has another version of this function than the project this file comes from */
void fn_800BBF58(s32 arg0) {
    extern s32 lbl_8031B660;
    lbl_8031B660 = arg0;
}

/* our game has another version of this function than the project this file comes from */
s32 AXGetMaxDspCycles(void) {
    extern s32 lbl_8031B660;
    return lbl_8031B660;
}

void AXSetVoiceItdOn(AXVPB* p) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.itd.flag = 1;
    p->pb.itd.shiftL = p->pb.itd.shiftR = p->pb.itd.targetShiftL = p->pb.itd.targetShiftR = 0;
    p->sync &= ~(AX_PBSYNC_ITD_SHIFT);
    p->sync |= AX_PBSYNC_ITD;
    OSRestoreInterrupts(old);
}

void AXSetVoiceDpop(AXVPB* p, AXPBDPOP* dpop) {
    BOOL old;

    old = OSDisableInterrupts();
    memcpy(&p->pb.dpop, dpop, sizeof(AXPBDPOP));
    p->sync |= AX_PBSYNC_DPOP;
    OSRestoreInterrupts(old);
}

u32 __AXMixCycles[32] = {
    2, 408, 408, 810, 1404, 1404, 1404, 1404, 408, 816, 816, 1218, 1812, 1812, 1812, 1812, 707, 1115, 1115, 1517,
    2111, 2111, 2111, 2111, 707, 1115, 1115, 1517, 2111, 2111, 2111, 2111
};
u32 __AXRmtMixCycles[4] = { 4, 86, 151, 151 };
u8 lbl_80224E40[4032] = {
    127, 99, 126, 199, 126, 43, 125, 145, 124, 247, 124, 94, 123, 197, 123, 46, 122, 151, 122, 1, 121, 107, 120,
    214, 120, 66, 119, 175, 119, 28, 118, 139, 117, 249, 117, 105, 116, 217, 116, 74, 115, 187, 115, 46, 114, 160,
    114, 20, 113, 136, 112, 253, 112, 115, 111, 233, 111, 96, 110, 215, 110, 80, 109, 200, 109, 66, 108, 188, 108,
    55, 107, 178, 107, 46, 106, 171, 106, 40, 105, 166, 105, 37, 104, 164, 104, 36, 103, 164, 103, 37, 102, 167,
    102, 41, 101, 172, 101, 47, 100, 180, 100, 56, 99, 189, 99, 67, 98, 202, 98, 81, 97, 216, 97, 96, 96, 233, 96,
    114, 95, 252, 95, 134, 95, 17, 94, 157, 94, 41, 93, 182, 93, 67, 92, 209, 92, 95, 91, 238, 91, 125, 91, 13, 90,
    157, 90, 46, 89, 192, 89, 82, 88, 229, 88, 120, 88, 11, 87, 159, 87, 52, 86, 201, 86, 95, 85, 245, 85, 140, 85,
    35, 84, 187, 84, 83, 83, 236, 83, 133, 83, 30, 82, 185, 82, 83, 81, 238, 81, 138, 81, 38, 80, 195, 121, 182,
    121, 48, 120, 170, 120, 37, 119, 160, 119, 28, 118, 153, 118, 22, 117, 148, 117, 18, 116, 145, 116, 17, 115,
    145, 115, 17, 114, 146, 114, 20, 113, 150, 113, 25, 112, 156, 112, 32, 111, 164, 111, 41, 110, 175, 110, 53,
    109, 187, 109, 66, 108, 201, 108, 82, 107, 218, 107, 99, 106, 237, 106, 119, 106, 1, 105, 140, 105, 24, 104,
    164, 104, 49, 103, 190, 103, 75, 102, 217, 102, 104, 101, 247, 101, 135, 101, 23, 100, 167, 100, 56, 99, 202,
    99, 92, 98, 238, 98, 129, 98, 20, 97, 168, 97, 60, 96, 209, 96, 102, 95, 252, 95, 146, 95, 41, 94, 192, 94, 87,
    93, 239, 93, 136, 93, 33, 92, 186, 92, 84, 91, 238, 91, 136, 91, 35, 90, 191, 90, 91, 89, 247, 89, 148, 89, 49,
    88, 207, 88, 109, 88, 11, 87, 170, 87, 74, 86, 233, 86, 137, 86, 42, 85, 203, 85, 108, 85, 14, 84, 176, 84, 83,
    83, 246, 83, 153, 83, 61, 82, 225, 82, 134, 82, 43, 81, 208, 81, 118, 81, 28, 80, 195, 116, 74, 115, 216, 115,
    102, 114, 245, 114, 132, 114, 20, 113, 164, 113, 53, 112, 198, 112, 87, 111, 233, 111, 123, 111, 14, 110, 161,
    110, 53, 109, 200, 109, 93, 108, 242, 108, 135, 108, 28, 107, 178, 107, 73, 106, 224, 106, 119, 106, 14, 105,
    166, 105, 63, 104, 216, 104, 113, 104, 10, 103, 164, 103, 63, 102, 217, 102, 117, 102, 16, 101, 172, 101, 72,
    100, 229, 100, 130, 100, 32, 99, 189, 99, 92, 98, 250, 98, 153, 98, 56, 97, 216, 97, 120, 97, 25, 96, 185, 96,
    91, 95, 252, 95, 158, 95, 64, 94, 227, 94, 134, 94, 41, 93, 205, 93, 113, 93, 21, 92, 186, 92, 95, 92, 4, 91,
    170, 91, 80, 90, 247, 90, 157, 90, 69, 89, 236, 89, 148, 89, 60, 88, 229, 88, 141, 88, 55, 87, 224, 87, 138, 87,
    52, 86, 223, 86, 137, 86, 53, 85, 224, 85, 140, 85, 56, 84, 228, 84, 145, 84, 62, 83, 236, 83, 153, 83, 71, 82,
    246, 82, 164, 82, 83, 82, 3, 81, 178, 81, 98, 81, 18, 80, 195, 111, 28, 110, 188, 110, 93, 109, 254, 109, 160,
    109, 66, 108, 228, 108, 135, 108, 42, 107, 205, 107, 112, 107, 20, 106, 184, 106, 93, 106, 1, 105, 166, 105, 76,
    104, 241, 104, 151, 104, 61, 103, 228, 103, 139, 103, 50, 102, 217, 102, 129, 102, 41, 101, 210, 101, 122, 101,
    35, 100, 204, 100, 118, 100, 32, 99, 202, 99, 116, 99, 31, 98, 202, 98, 117, 98, 32, 97, 204, 97, 120, 97, 36,
    96, 209, 96, 126, 96, 43, 95, 217, 95, 134, 95, 52, 94, 227, 94, 145, 94, 64, 93, 239, 93, 159, 93, 78, 92, 254,
    92, 174, 92, 95, 92, 16, 91, 193, 91, 114, 91, 35, 90, 213, 90, 135, 90, 58, 89, 236, 89, 159, 89, 82, 89, 5,
    88, 185, 88, 109, 88, 33, 87, 213, 87, 138, 87, 63, 86, 244, 86, 169, 86, 95, 86, 21, 85, 203, 85, 129, 85, 56,
    84, 239, 84, 166, 84, 93, 84, 21, 83, 205, 83, 133, 83, 61, 82, 246, 82, 174, 82, 103, 82, 33, 81, 218, 81, 148,
    81, 78, 81, 8, 80, 195, 106, 40, 105, 218, 105, 140, 105, 63, 104, 241, 104, 164, 104, 87, 104, 10, 103, 190,
    103, 113, 103, 37, 102, 217, 102, 142, 102, 66, 101, 247, 101, 172, 101, 97, 101, 23, 100, 204, 100, 130, 100,
    56, 99, 238, 99, 165, 99, 92, 99, 18, 98, 202, 98, 129, 98, 56, 97, 240, 97, 168, 97, 96, 97, 25, 96, 209, 96,
    138, 96, 67, 95, 252, 95, 181, 95, 111, 95, 41, 94, 227, 94, 157, 94, 87, 94, 18, 93, 205, 93, 136, 93, 67, 92,
    254, 92, 186, 92, 118, 92, 50, 91, 238, 91, 170, 91, 103, 91, 35, 90, 224, 90, 157, 90, 91, 90, 24, 89, 214, 89,
    148, 89, 82, 89, 16, 88, 207, 88, 141, 88, 76, 88, 11, 87, 203, 87, 138, 87, 74, 87, 9, 86, 201, 86, 137, 86,
    74, 86, 10, 85, 203, 85, 140, 85, 77, 85, 14, 84, 208, 84, 145, 84, 83, 84, 21, 83, 215, 83, 153, 83, 92, 83,
    30, 82, 225, 82, 164, 82, 103, 82, 43, 81, 238, 81, 178, 81, 118, 81, 58, 80, 254, 80, 195, 101, 110, 101, 47,
    100, 241, 100, 180, 100, 118, 100, 56, 99, 251, 99, 189, 99, 128, 99, 67, 99, 6, 98, 202, 98, 141, 98, 81, 98,
    20, 97, 216, 97, 156, 97, 96, 97, 36, 96, 233, 96, 173, 96, 114, 96, 55, 95, 252, 95, 193, 95, 134, 95, 76, 95,
    17, 94, 215, 94, 157, 94, 99, 94, 41, 93, 239, 93, 182, 93, 124, 93, 67, 93, 10, 92, 209, 92, 152, 92, 95, 92,
    38, 91, 238, 91, 181, 91, 125, 91, 69, 91, 13, 90, 213, 90, 157, 90, 102, 90, 46, 89, 247, 89, 192, 89, 137, 89,
    82, 89, 27, 88, 229, 88, 174, 88, 120, 88, 65, 88, 11, 87, 213, 87, 159, 87, 106, 87, 52, 86, 255, 86, 201, 86,
    148, 86, 95, 86, 42, 85, 245, 85, 192, 85, 140, 85, 87, 85, 35, 84, 239, 84, 187, 84, 135, 84, 83, 84, 31, 83,
    236, 83, 184, 83, 133, 83, 82, 83, 30, 82, 235, 82, 185, 82, 134, 82, 83, 82, 33, 81, 238, 81, 188, 81, 138, 81,
    88, 81, 38, 80, 244, 80, 195, 96, 233, 96, 185, 96, 138, 96, 91, 96, 43, 95, 252, 95, 205, 95, 158, 95, 111, 95,
    64, 95, 17, 94, 227, 94, 180, 94, 134, 94, 87, 94, 41, 93, 251, 93, 205, 93, 159, 93, 113, 93, 67, 93, 21, 92,
    231, 92, 186, 92, 140, 92, 95, 92, 50, 92, 4, 91, 215, 91, 170, 91, 125, 91, 80, 91, 35, 90, 247, 90, 202, 90,
    157, 90, 113, 90, 69, 90, 24, 89, 236, 89, 192, 89, 148, 89, 104, 89, 60, 89, 16, 88, 229, 88, 185, 88, 141, 88,
    98, 88, 55, 88, 11, 87, 224, 87, 181, 87, 138, 87, 95, 87, 52, 87, 9, 86, 223, 86, 180, 86, 137, 86, 95, 86, 53,
    86, 10, 85, 224, 85, 182, 85, 140, 85, 98, 85, 56, 85, 14, 84, 228, 84, 187, 84, 145, 84, 104, 84, 62, 84, 21,
    83, 236, 83, 194, 83, 153, 83, 112, 83, 71, 83, 30, 82, 246, 82, 205, 82, 164, 82, 124, 82, 83, 82, 43, 82, 3,
    81, 218, 81, 178, 81, 138, 81, 98, 81, 58, 81, 18, 80, 234, 80, 195, 92, 152, 92, 118, 92, 84, 92, 50, 92, 16,
    91, 238, 91, 204, 91, 170, 91, 136, 91, 103, 91, 69, 91, 35, 91, 2, 90, 224, 90, 191, 90, 157, 90, 124, 90, 91,
    90, 58, 90, 24, 89, 247, 89, 214, 89, 181, 89, 148, 89, 115, 89, 82, 89, 49, 89, 16, 88, 240, 88, 207, 88, 174,
    88, 141, 88, 109, 88, 76, 88, 44, 88, 11, 87, 235, 87, 203, 87, 170, 87, 138, 87, 106, 87, 74, 87, 41, 87, 9,
    86, 233, 86, 201, 86, 169, 86, 137, 86, 106, 86, 74, 86, 42, 86, 10, 85, 235, 85, 203, 85, 171, 85, 140, 85,
    108, 85, 77, 85, 45, 85, 14, 84, 239, 84, 208, 84, 176, 84, 145, 84, 114, 84, 83, 84, 52, 84, 21, 83, 246, 83,
    215, 83, 184, 83, 153, 83, 123, 83, 92, 83, 61, 83, 30, 83, 0, 82, 225, 82, 195, 82, 164, 82, 134, 82, 103, 82,
    73, 82, 43, 82, 13, 81, 238, 81, 208, 81, 178, 81, 148, 81, 118, 81, 88, 81, 58, 81, 28, 80, 254, 80, 224, 80,
    195, 88, 120, 88, 98, 88, 76, 88, 55, 88, 33, 88, 11, 87, 246, 87, 224, 87, 203, 87, 181, 87, 159, 87, 138, 87,
    116, 87, 95, 87, 74, 87, 52, 87, 31, 87, 9, 86, 244, 86, 223, 86, 201, 86, 180, 86, 159, 86, 137, 86, 116, 86,
    95, 86, 74, 86, 53, 86, 31, 86, 10, 85, 245, 85, 224, 85, 203, 85, 182, 85, 161, 85, 140, 85, 119, 85, 98, 85,
    77, 85, 56, 85, 35, 85, 14, 84, 249, 84, 228, 84, 208, 84, 187, 84, 166, 84, 145, 84, 124, 84, 104, 84, 83, 84,
    62, 84, 41, 84, 21, 84, 0, 83, 236, 83, 215, 83, 194, 83, 174, 83, 153, 83, 133, 83, 112, 83, 92, 83, 71, 83,
    51, 83, 30, 83, 10, 82, 246, 82, 225, 82, 205, 82, 185, 82, 164, 82, 144, 82, 124, 82, 103, 82, 83, 82, 63, 82,
    43, 82, 23, 82, 3, 81, 238, 81, 218, 81, 198, 81, 178, 81, 158, 81, 138, 81, 118, 81, 98, 81, 78, 81, 58, 81,
    38, 81, 18, 80, 254, 80, 234, 80, 215, 80, 195, 84, 135, 84, 124, 84, 114, 84, 104, 84, 93, 84, 83, 84, 73, 84,
    62, 84, 52, 84, 41, 84, 31, 84, 21, 84, 11, 84, 0, 83, 246, 83, 236, 83, 225, 83, 215, 83, 205, 83, 194, 83,
    184, 83, 174, 83, 164, 83, 153, 83, 143, 83, 133, 83, 123, 83, 112, 83, 102, 83, 92, 83, 82, 83, 71, 83, 61, 83,
    51, 83, 41, 83, 30, 83, 20, 83, 10, 83, 0, 82, 246, 82, 235, 82, 225, 82, 215, 82, 205, 82, 195, 82, 185, 82,
    174, 82, 164, 82, 154, 82, 144, 82, 134, 82, 124, 82, 114, 82, 103, 82, 93, 82, 83, 82, 73, 82, 63, 82, 53, 82,
    43, 82, 33, 82, 23, 82, 13, 82, 3, 81, 248, 81, 238, 81, 228, 81, 218, 81, 208, 81, 198, 81, 188, 81, 178, 81,
    168, 81, 158, 81, 148, 81, 138, 81, 128, 81, 118, 81, 108, 81, 98, 81, 88, 81, 78, 81, 68, 81, 58, 81, 48, 81,
    38, 81, 28, 81, 18, 81, 8, 80, 254, 80, 244, 80, 234, 80, 224, 80, 215, 80, 205, 80, 195, 80, 195, 80, 195, 80,
    195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195,
    80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80,
    195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195,
    80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80,
    195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195,
    80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80,
    195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195,
    80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 80, 195, 122, 76, 122, 91, 122, 106, 122, 121, 122, 136, 122, 151,
    122, 166, 122, 181, 122, 196, 122, 211, 122, 226, 122, 241, 123, 0, 123, 16, 123, 31, 123, 46, 123, 61, 123, 76,
    123, 91, 123, 106, 123, 121, 123, 137, 123, 152, 123, 167, 123, 182, 123, 197, 123, 213, 123, 228, 123, 243,
    124, 2, 124, 17, 124, 33, 124, 48, 124, 63, 124, 78, 124, 94, 124, 109, 124, 124, 124, 140, 124, 155, 124, 170,
    124, 186, 124, 201, 124, 216, 124, 231, 124, 247, 125, 6, 125, 22, 125, 37, 125, 52, 125, 68, 125, 83, 125, 98,
    125, 114, 125, 129, 125, 145, 125, 160, 125, 176, 125, 191, 125, 206, 125, 222, 125, 237, 125, 253, 126, 12,
    126, 28, 126, 43, 126, 59, 126, 74, 126, 90, 126, 105, 126, 121, 126, 136, 126, 152, 126, 167, 126, 183, 126,
    199, 126, 214, 126, 230, 126, 245, 127, 5, 127, 20, 127, 36, 127, 52, 127, 67, 127, 83, 127, 99, 127, 114, 127,
    130, 127, 146, 127, 161, 127, 177, 127, 193, 127, 208, 127, 224, 127, 240, 128, 0, 116, 203, 116, 217, 116, 231,
    116, 246, 117, 4, 117, 18, 117, 33, 117, 47, 117, 62, 117, 76, 117, 90, 117, 105, 117, 119, 117, 134, 117, 148,
    117, 162, 117, 177, 117, 191, 117, 206, 117, 220, 117, 235, 117, 249, 118, 8, 118, 22, 118, 37, 118, 51, 118,
    66, 118, 80, 118, 95, 118, 109, 118, 124, 118, 138, 118, 153, 118, 168, 118, 182, 118, 197, 118, 211, 118, 226,
    118, 241, 118, 255, 119, 14, 119, 28, 119, 43, 119, 58, 119, 72, 119, 87, 119, 102, 119, 116, 119, 131, 119,
    146, 119, 160, 119, 175, 119, 190, 119, 204, 119, 219, 119, 234, 119, 249, 120, 7, 120, 22, 120, 37, 120, 52,
    120, 66, 120, 81, 120, 96, 120, 111, 120, 126, 120, 140, 120, 155, 120, 170, 120, 185, 120, 200, 120, 214, 120,
    229, 120, 244, 121, 3, 121, 18, 121, 33, 121, 48, 121, 62, 121, 77, 121, 92, 121, 107, 121, 122, 121, 137, 121,
    152, 121, 167, 121, 182, 121, 197, 121, 212, 121, 227, 121, 242, 122, 1, 122, 16, 122, 31, 122, 46, 122, 61,
    111, 137, 111, 151, 111, 164, 111, 178, 111, 192, 111, 205, 111, 219, 111, 233, 111, 247, 112, 4, 112, 18, 112,
    32, 112, 46, 112, 59, 112, 73, 112, 87, 112, 101, 112, 115, 112, 128, 112, 142, 112, 156, 112, 170, 112, 184,
    112, 198, 112, 212, 112, 225, 112, 239, 112, 253, 113, 11, 113, 25, 113, 39, 113, 53, 113, 67, 113, 80, 113, 94,
    113, 108, 113, 122, 113, 136, 113, 150, 113, 164, 113, 178, 113, 192, 113, 206, 113, 220, 113, 234, 113, 248,
    114, 6, 114, 20, 114, 34, 114, 48, 114, 62, 114, 76, 114, 90, 114, 104, 114, 118, 114, 132, 114, 146, 114, 160,
    114, 174, 114, 189, 114, 203, 114, 217, 114, 231, 114, 245, 115, 3, 115, 17, 115, 31, 115, 45, 115, 60, 115, 74,
    115, 88, 115, 102, 115, 116, 115, 130, 115, 145, 115, 159, 115, 173, 115, 187, 115, 201, 115, 216, 115, 230,
    115, 244, 116, 2, 116, 17, 116, 31, 116, 45, 116, 59, 116, 74, 116, 88, 116, 102, 116, 117, 116, 131, 116, 145,
    116, 160, 116, 174, 116, 188, 106, 132, 106, 145, 106, 158, 106, 171, 106, 184, 106, 197, 106, 210, 106, 223,
    106, 237, 106, 250, 107, 7, 107, 20, 107, 33, 107, 46, 107, 59, 107, 73, 107, 86, 107, 99, 107, 112, 107, 125,
    107, 139, 107, 152, 107, 165, 107, 178, 107, 191, 107, 205, 107, 218, 107, 231, 107, 244, 108, 2, 108, 15, 108,
    28, 108, 42, 108, 55, 108, 68, 108, 81, 108, 95, 108, 108, 108, 121, 108, 135, 108, 148, 108, 161, 108, 175,
    108, 188, 108, 201, 108, 215, 108, 228, 108, 242, 108, 255, 109, 12, 109, 26, 109, 39, 109, 52, 109, 66, 109,
    79, 109, 93, 109, 106, 109, 120, 109, 133, 109, 147, 109, 160, 109, 173, 109, 187, 109, 200, 109, 214, 109, 227,
    109, 241, 109, 254, 110, 12, 110, 25, 110, 39, 110, 52, 110, 66, 110, 80, 110, 93, 110, 107, 110, 120, 110, 134,
    110, 147, 110, 161, 110, 175, 110, 188, 110, 202, 110, 215, 110, 229, 110, 243, 111, 0, 111, 14, 111, 27, 111,
    41, 111, 55, 111, 68, 111, 82, 111, 96, 111, 109, 111, 123, 101, 184, 101, 197, 101, 209, 101, 222, 101, 234,
    101, 247, 102, 4, 102, 16, 102, 29, 102, 41, 102, 54, 102, 66, 102, 79, 102, 91, 102, 104, 102, 117, 102, 129,
    102, 142, 102, 154, 102, 167, 102, 179, 102, 192, 102, 205, 102, 217, 102, 230, 102, 243, 102, 255, 103, 12,
    103, 25, 103, 37, 103, 50, 103, 63, 103, 75, 103, 88, 103, 101, 103, 113, 103, 126, 103, 139, 103, 152, 103,
    164, 103, 177, 103, 190, 103, 202, 103, 215, 103, 228, 103, 241, 103, 253, 104, 10, 104, 23, 104, 36, 104, 49,
    104, 61, 104, 74, 104, 87, 104, 100, 104, 113, 104, 125, 104, 138, 104, 151, 104, 164, 104, 177, 104, 190, 104,
    203, 104, 215, 104, 228, 104, 241, 104, 254, 105, 11, 105, 24, 105, 37, 105, 50, 105, 63, 105, 76, 105, 89, 105,
    101, 105, 114, 105, 127, 105, 140, 105, 153, 105, 166, 105, 179, 105, 192, 105, 205, 105, 218, 105, 231, 105,
    244, 106, 1, 106, 14, 106, 27, 106, 40, 106, 53, 106, 66, 106, 79, 106, 93, 106, 106, 106, 119, 97, 36, 97, 48,
    97, 60, 97, 72, 97, 84, 97, 96, 97, 108, 97, 120, 97, 132, 97, 144, 97, 156, 97, 168, 97, 180, 97, 192, 97, 204,
    97, 216, 97, 228, 97, 240, 97, 252, 98, 8, 98, 20, 98, 32, 98, 44, 98, 56, 98, 68, 98, 80, 98, 93, 98, 105, 98,
    117, 98, 129, 98, 141, 98, 153, 98, 165, 98, 177, 98, 189, 98, 201, 98, 214, 98, 226, 98, 238, 98, 250, 99, 6,
    99, 18, 99, 31, 99, 43, 99, 55, 99, 67, 99, 79, 99, 91, 99, 104, 99, 116, 99, 128, 99, 140, 99, 153, 99, 165,
    99, 177, 99, 189, 99, 202, 99, 214, 99, 226, 99, 238, 99, 251, 100, 7, 100, 19, 100, 31, 100, 44, 100, 56, 100,
    68, 100, 81, 100, 93, 100, 105, 100, 118, 100, 130, 100, 142, 100, 155, 100, 167, 100, 179, 100, 192, 100, 204,
    100, 217, 100, 229, 100, 241, 100, 254, 101, 10, 101, 23, 101, 35, 101, 47, 101, 60, 101, 72, 101, 85, 101, 97,
    101, 110, 101, 122, 101, 135, 101, 147, 101, 159, 101, 172, 92, 197, 92, 209, 92, 220, 92, 231, 92, 243, 92,
    254, 93, 10, 93, 21, 93, 32, 93, 44, 93, 55, 93, 67, 93, 78, 93, 90, 93, 101, 93, 113, 93, 124, 93, 136, 93,
    147, 93, 159, 93, 170, 93, 182, 93, 193, 93, 205, 93, 216, 93, 228, 93, 239, 93, 251, 94, 6, 94, 18, 94, 29, 94,
    41, 94, 53, 94, 64, 94, 76, 94, 87, 94, 99, 94, 110, 94, 122, 94, 134, 94, 145, 94, 157, 94, 169, 94, 180, 94,
    192, 94, 203, 94, 215, 94, 227, 94, 238, 94, 250, 95, 6, 95, 17, 95, 29, 95, 41, 95, 52, 95, 64, 95, 76, 95, 87,
    95, 99, 95, 111, 95, 123, 95, 134, 95, 146, 95, 158, 95, 170, 95, 181, 95, 193, 95, 205, 95, 217, 95, 228, 95,
    240, 95, 252, 96, 8, 96, 20, 96, 31, 96, 43, 96, 55, 96, 67, 96, 79, 96, 90, 96, 102, 96, 114, 96, 126, 96, 138,
    96, 150, 96, 162, 96, 173, 96, 185, 96, 197, 96, 209, 96, 221, 96, 233, 96, 245, 97, 1, 97, 13, 97, 25, 88, 152,
    88, 163, 88, 174, 88, 185, 88, 196, 88, 207, 88, 218, 88, 229, 88, 239, 88, 250, 89, 5, 89, 16, 89, 27, 89, 38,
    89, 49, 89, 60, 89, 71, 89, 82, 89, 93, 89, 104, 89, 115, 89, 126, 89, 137, 89, 148, 89, 159, 89, 170, 89, 181,
    89, 192, 89, 203, 89, 214, 89, 225, 89, 236, 89, 247, 90, 2, 90, 13, 90, 24, 90, 35, 90, 46, 90, 57, 90, 69, 90,
    80, 90, 91, 90, 102, 90, 113, 90, 124, 90, 135, 90, 146, 90, 157, 90, 169, 90, 180, 90, 191, 90, 202, 90, 213,
    90, 224, 90, 235, 90, 247, 91, 2, 91, 13, 91, 24, 91, 35, 91, 47, 91, 58, 91, 69, 91, 80, 91, 91, 91, 103, 91,
    114, 91, 125, 91, 136, 91, 148, 91, 159, 91, 170, 91, 181, 91, 193, 91, 204, 91, 215, 91, 226, 91, 238, 91, 249,
    92, 4, 92, 16, 92, 27, 92, 38, 92, 50, 92, 61, 92, 72, 92, 84, 92, 95, 92, 106, 92, 118, 92, 129, 92, 140, 92,
    152, 92, 163, 92, 174, 92, 186, 84, 155, 84, 166, 84, 176, 84, 187, 84, 197, 84, 207, 84, 218, 84, 228, 84, 239,
    84, 249, 85, 4, 85, 14, 85, 25, 85, 35, 85, 45, 85, 56, 85, 66, 85, 77, 85, 87, 85, 98, 85, 108, 85, 119, 85,
    129, 85, 140, 85, 150, 85, 161, 85, 171, 85, 182, 85, 192, 85, 203, 85, 213, 85, 224, 85, 235, 85, 245, 86, 0,
    86, 10, 86, 21, 86, 31, 86, 42, 86, 53, 86, 63, 86, 74, 86, 84, 86, 95, 86, 106, 86, 116, 86, 127, 86, 137, 86,
    148, 86, 159, 86, 169, 86, 180, 86, 191, 86, 201, 86, 212, 86, 223, 86, 233, 86, 244, 86, 255, 87, 9, 87, 20,
    87, 31, 87, 41, 87, 52, 87, 63, 87, 73, 87, 84, 87, 95, 87, 106, 87, 116, 87, 127, 87, 138, 87, 149, 87, 159,
    87, 170, 87, 181, 87, 192, 87, 202, 87, 213, 87, 224, 87, 235, 87, 246, 88, 0, 88, 11, 88, 22, 88, 33, 88, 44,
    88, 55, 88, 65, 88, 76, 88, 87, 88, 98, 88, 109, 88, 120, 88, 131, 88, 141, 80, 205, 80, 215, 80, 224, 80, 234,
    80, 244, 80, 254, 81, 8, 81, 18, 81, 28, 81, 38, 81, 48, 81, 58, 81, 68, 81, 78, 81, 88, 81, 98, 81, 108, 81,
    118, 81, 128, 81, 138, 81, 148, 81, 158, 81, 168, 81, 178, 81, 188, 81, 198, 81, 208, 81, 218, 81, 228, 81, 238,
    81, 248, 82, 3, 82, 13, 82, 23, 82, 33, 82, 43, 82, 53, 82, 63, 82, 73, 82, 83, 82, 93, 82, 103, 82, 114, 82,
    124, 82, 134, 82, 144, 82, 154, 82, 164, 82, 174, 82, 185, 82, 195, 82, 205, 82, 215, 82, 225, 82, 235, 82, 246,
    83, 0, 83, 10, 83, 20, 83, 30, 83, 41, 83, 51, 83, 61, 83, 71, 83, 82, 83, 92, 83, 102, 83, 112, 83, 122, 83,
    133, 83, 143, 83, 153, 83, 164, 83, 174, 83, 184, 83, 194, 83, 205, 83, 215, 83, 225, 83, 236, 83, 246, 84, 0,
    84, 11, 84, 21, 84, 31, 84, 41, 84, 52, 84, 62, 84, 73, 84, 83, 84, 93, 84, 104, 84, 114, 84, 124, 84, 135, 84,
    145
};
u8 lbl_80225E00[8192] = {
    0, 0, 0, 0, 2, 159, 15, 60, 2, 159, 15, 72, 2, 159, 15, 77, 2, 159, 15, 92, 2, 159, 15, 97, 2, 159, 15, 141, 2,
    159, 15, 146, 19, 2, 19, 3, 18, 4, 19, 5, 19, 6, 142, 0, 140, 0, 139, 0, 0, 146, 0, 255, 0, 158, 128, 0, 0, 254,
    12, 229, 0, 158, 128, 0, 0, 254, 12, 230, 0, 254, 12, 231, 0, 254, 12, 232, 129, 0, 0, 254, 12, 233, 137, 0, 22,
    252, 220, 209, 22, 253, 0, 0, 22, 251, 0, 1, 38, 252, 2, 160, 128, 0, 2, 156, 0, 48, 2, 159, 0, 76, 19, 2, 19,
    3, 18, 4, 19, 5, 19, 6, 142, 0, 140, 0, 139, 0, 0, 146, 0, 255, 22, 252, 220, 209, 22, 253, 0, 1, 22, 251, 0, 1,
    38, 252, 2, 160, 128, 0, 2, 156, 0, 71, 142, 0, 129, 0, 137, 0, 0, 159, 186, 190, 38, 254, 2, 192, 128, 0, 2,
    156, 0, 81, 130, 0, 2, 148, 0, 81, 35, 255, 129, 0, 38, 254, 2, 192, 128, 0, 2, 156, 0, 91, 39, 255, 2, 64, 127,
    255, 46, 206, 47, 207, 22, 205, 12, 0, 129, 0, 46, 201, 31, 251, 47, 203, 2, 191, 0, 132, 0, 128, 12, 0, 142, 0,
    129, 0, 137, 112, 177, 0, 2, 145, 0, 128, 10, 14, 193, 0, 2, 146, 0, 128, 0, 159, 13, 4, 76, 0, 28, 126, 2, 19,
    28, 126, 23, 111, 22, 252, 186, 173, 46, 253, 0, 33, 38, 201, 2, 160, 0, 4, 2, 156, 0, 132, 2, 223, 129, 0, 137,
    112, 142, 120, 46, 206, 47, 207, 22, 205, 13, 8, 22, 201, 0, 0, 22, 203, 0, 120, 0, 129, 13, 8, 0, 130, 0, 0, 0,
    155, 0, 95, 0, 154, 0, 192, 129, 0, 137, 0, 143, 0, 2, 191, 0, 132, 25, 62, 25, 60, 177, 121, 2, 148, 0, 171, 0,
    90, 27, 94, 2, 159, 0, 179, 153, 0, 27, 94, 27, 92, 0, 123, 0, 178, 76, 0, 27, 94, 27, 92, 0, 130, 0, 192, 25,
    62, 25, 60, 177, 121, 2, 148, 0, 190, 0, 90, 27, 94, 2, 159, 0, 198, 153, 0, 27, 94, 27, 92, 0, 123, 0, 197, 76,
    0, 27, 94, 27, 92, 0, 130, 1, 128, 25, 62, 25, 60, 177, 121, 2, 148, 0, 209, 0, 90, 27, 94, 2, 159, 0, 217, 153,
    0, 27, 94, 27, 92, 0, 123, 0, 216, 76, 0, 27, 94, 27, 92, 0, 130, 4, 0, 25, 62, 25, 60, 177, 121, 2, 148, 0,
    228, 0, 90, 27, 94, 2, 159, 0, 236, 153, 0, 27, 94, 27, 92, 0, 123, 0, 235, 76, 0, 27, 94, 27, 92, 0, 130, 4,
    192, 25, 62, 25, 60, 177, 121, 2, 148, 0, 247, 0, 90, 27, 94, 2, 159, 0, 255, 153, 0, 27, 94, 27, 92, 0, 123, 0,
    254, 76, 0, 27, 94, 27, 92, 0, 130, 5, 128, 25, 62, 25, 60, 177, 121, 2, 148, 1, 10, 0, 90, 27, 94, 2, 159, 1,
    18, 153, 0, 27, 94, 27, 92, 0, 123, 1, 17, 76, 0, 27, 94, 27, 92, 0, 130, 6, 64, 25, 62, 25, 60, 177, 121, 2,
    148, 1, 29, 0, 90, 27, 94, 2, 159, 1, 37, 153, 0, 27, 94, 27, 92, 0, 123, 1, 36, 76, 0, 27, 94, 27, 92, 0, 130,
    7, 0, 25, 62, 25, 60, 177, 121, 2, 148, 1, 48, 0, 90, 27, 94, 2, 159, 1, 56, 153, 0, 27, 94, 27, 92, 0, 123, 1,
    55, 76, 0, 27, 94, 27, 92, 0, 130, 7, 192, 25, 62, 25, 60, 177, 121, 2, 148, 1, 67, 0, 90, 27, 94, 2, 159, 1,
    75, 153, 0, 27, 94, 27, 92, 0, 123, 1, 74, 76, 0, 27, 94, 27, 92, 0, 130, 8, 128, 25, 62, 25, 60, 177, 121, 2,
    148, 1, 86, 0, 90, 27, 94, 2, 159, 1, 94, 153, 0, 27, 94, 27, 92, 0, 123, 1, 93, 76, 0, 27, 94, 27, 92, 0, 130,
    9, 64, 25, 62, 25, 60, 177, 121, 2, 148, 1, 105, 0, 90, 27, 94, 2, 159, 1, 113, 153, 0, 27, 94, 27, 92, 0, 123,
    1, 112, 76, 0, 27, 94, 27, 92, 0, 130, 10, 0, 25, 62, 25, 60, 177, 121, 2, 148, 1, 124, 0, 90, 27, 94, 2, 159,
    1, 132, 153, 0, 27, 94, 27, 92, 0, 123, 1, 131, 76, 0, 27, 94, 27, 92, 0, 155, 0, 17, 0, 154, 0, 36, 0, 130, 2,
    64, 25, 62, 25, 60, 177, 121, 2, 148, 1, 147, 0, 90, 27, 94, 2, 159, 1, 155, 153, 0, 27, 94, 27, 92, 0, 123, 1,
    154, 76, 0, 27, 94, 27, 92, 0, 130, 10, 192, 25, 62, 25, 60, 177, 121, 2, 148, 1, 166, 0, 90, 27, 94, 2, 159, 1,
    174, 153, 0, 27, 94, 27, 92, 0, 123, 1, 173, 76, 0, 27, 94, 27, 92, 0, 130, 2, 100, 25, 62, 25, 60, 177, 121, 2,
    148, 1, 185, 0, 90, 27, 94, 2, 159, 1, 193, 153, 0, 27, 94, 27, 92, 0, 123, 1, 192, 76, 0, 27, 94, 27, 92, 0,
    130, 10, 228, 25, 62, 25, 60, 177, 121, 2, 148, 1, 204, 0, 90, 27, 94, 2, 159, 1, 212, 153, 0, 27, 94, 27, 92,
    0, 123, 1, 211, 76, 0, 27, 94, 27, 92, 0, 130, 2, 136, 25, 62, 25, 60, 177, 121, 2, 148, 1, 223, 0, 90, 27, 94,
    2, 159, 1, 231, 153, 0, 27, 94, 27, 92, 0, 123, 1, 230, 76, 0, 27, 94, 27, 92, 0, 130, 11, 8, 25, 62, 25, 60,
    177, 121, 2, 148, 1, 242, 0, 90, 27, 94, 2, 159, 1, 250, 153, 0, 27, 94, 27, 92, 0, 123, 1, 249, 76, 0, 27, 94,
    27, 92, 0, 130, 2, 172, 25, 62, 25, 60, 177, 121, 2, 148, 2, 5, 0, 90, 27, 94, 2, 159, 2, 13, 153, 0, 27, 94,
    27, 92, 0, 123, 2, 12, 76, 0, 27, 94, 27, 92, 0, 130, 11, 44, 25, 62, 25, 60, 177, 121, 2, 148, 2, 24, 0, 90,
    27, 94, 2, 159, 2, 32, 153, 0, 27, 94, 27, 92, 0, 123, 2, 31, 76, 0, 27, 94, 27, 92, 2, 159, 0, 111, 129, 0,
    137, 112, 142, 96, 46, 206, 44, 207, 22, 205, 13, 8, 22, 201, 0, 0, 22, 203, 1, 128, 28, 192, 0, 128, 0, 0, 0,
    131, 0, 192, 0, 129, 13, 8, 0, 132, 255, 255, 28, 228, 2, 191, 0, 132, 143, 0, 128, 241, 128, 201, 104, 0, 74,
    0, 25, 27, 105, 148, 75, 35, 17, 95, 2, 73, 128, 241, 128, 201, 104, 56, 74, 40, 25, 27, 105, 148, 75, 35, 27,
    31, 27, 29, 28, 6, 2, 159, 0, 111, 129, 0, 137, 112, 142, 96, 46, 206, 44, 207, 22, 205, 13, 8, 22, 201, 0, 0,
    22, 203, 1, 128, 28, 192, 0, 128, 0, 0, 0, 131, 0, 192, 0, 129, 13, 8, 0, 132, 255, 255, 28, 228, 2, 191, 0,
    132, 143, 0, 128, 241, 128, 201, 104, 0, 74, 0, 25, 27, 105, 148, 125, 0, 75, 35, 17, 95, 2, 120, 128, 241, 128,
    201, 104, 56, 74, 40, 25, 27, 105, 148, 125, 0, 75, 35, 27, 31, 27, 29, 28, 6, 2, 159, 0, 111, 129, 0, 137, 112,
    142, 96, 0, 224, 12, 210, 46, 206, 44, 207, 22, 205, 2, 208, 22, 201, 0, 0, 22, 203, 1, 64, 2, 191, 0, 132, 129,
    0, 137, 0, 0, 222, 2, 212, 0, 159, 13, 183, 76, 0, 28, 126, 2, 19, 0, 254, 12, 223, 0, 222, 2, 213, 0, 159, 13,
    186, 76, 0, 28, 126, 2, 19, 0, 254, 12, 224, 0, 154, 0, 31, 0, 222, 2, 215, 0, 159, 13, 19, 52, 0, 76, 0, 28,
    126, 2, 19, 0, 254, 12, 211, 0, 222, 2, 214, 0, 159, 13, 51, 52, 0, 76, 0, 28, 126, 2, 19, 0, 254, 12, 212, 0,
    222, 2, 214, 0, 159, 13, 83, 20, 251, 52, 0, 76, 0, 28, 126, 2, 19, 0, 254, 12, 213, 0, 222, 2, 214, 0, 159, 13,
    115, 20, 246, 76, 0, 28, 126, 2, 19, 0, 254, 12, 214, 129, 0, 0, 222, 3, 60, 0, 154, 0, 3, 0, 155, 13, 179, 31,
    254, 53, 0, 71, 0, 28, 127, 3, 19, 0, 255, 12, 215, 20, 126, 31, 254, 53, 0, 71, 0, 28, 127, 3, 19, 0, 255, 12,
    216, 20, 126, 31, 254, 53, 0, 71, 0, 28, 127, 3, 19, 0, 255, 12, 217, 20, 126, 31, 254, 53, 0, 71, 0, 28, 127,
    3, 19, 0, 255, 12, 218, 20, 126, 31, 254, 53, 0, 71, 0, 28, 127, 3, 19, 0, 255, 12, 219, 20, 126, 31, 254, 53,
    0, 71, 0, 28, 127, 3, 19, 0, 255, 12, 220, 20, 126, 31, 254, 53, 0, 71, 0, 28, 127, 3, 19, 0, 255, 12, 221, 20,
    126, 31, 254, 53, 0, 71, 0, 28, 127, 3, 19, 0, 255, 12, 222, 129, 0, 0, 222, 2, 242, 177, 0, 2, 149, 3, 57, 137,
    0, 0, 223, 2, 245, 3, 0, 12, 64, 0, 255, 12, 226, 0, 223, 2, 246, 3, 0, 12, 64, 0, 255, 12, 227, 0, 159, 12, 96,
    0, 255, 12, 225, 0, 222, 2, 243, 46, 206, 0, 222, 2, 244, 46, 207, 22, 205, 12, 64, 22, 201, 0, 0, 22, 203, 0,
    64, 2, 191, 0, 132, 2, 159, 3, 65, 0, 159, 12, 96, 0, 255, 12, 226, 0, 255, 12, 227, 0, 255, 12, 225, 140, 0,
    139, 0, 129, 0, 0, 222, 2, 216, 6, 1, 2, 148, 4, 106, 0, 195, 12, 223, 23, 127, 138, 0, 129, 0, 137, 0, 0, 222,
    3, 6, 0, 223, 3, 5, 31, 31, 77, 0, 20, 129, 141, 30, 31, 216, 0, 152, 128, 0, 0, 128, 13, 8, 168, 48, 17, 47, 3,
    96, 172, 56, 173, 48, 172, 56, 0, 254, 3, 5, 143, 0, 0, 128, 13, 8, 0, 193, 12, 225, 28, 97, 25, 58, 25, 25,
    176, 81, 25, 25, 17, 94, 3, 113, 182, 81, 128, 144, 182, 0, 110, 51, 27, 126, 0, 222, 3, 45, 177, 0, 2, 149, 3,
    129, 0, 192, 12, 225, 28, 32, 0, 131, 3, 46, 2, 191, 6, 171, 0, 222, 3, 49, 177, 0, 2, 149, 3, 141, 0, 128, 3,
    50, 0, 193, 12, 225, 28, 65, 2, 191, 6, 195, 0, 128, 2, 249, 129, 0, 16, 12, 27, 30, 0, 128, 3, 77, 16, 8, 27,
    30, 0, 195, 12, 211, 23, 127, 0, 195, 12, 212, 23, 127, 0, 195, 12, 213, 23, 127, 0, 195, 12, 214, 23, 127, 0,
    222, 3, 59, 177, 0, 2, 149, 4, 71, 0, 222, 3, 90, 177, 0, 2, 149, 3, 196, 10, 2, 193, 0, 2, 148, 3, 186, 0, 128,
    3, 91, 0, 193, 12, 225, 0, 130, 13, 12, 2, 191, 6, 195, 2, 159, 3, 204, 0, 128, 13, 12, 0, 193, 12, 225, 0, 131,
    3, 91, 2, 191, 6, 171, 2, 159, 3, 204, 0, 128, 13, 12, 0, 193, 12, 225, 17, 96, 3, 203, 25, 63, 27, 31, 0, 130,
    3, 85, 140, 0, 129, 0, 25, 92, 0, 155, 0, 5, 0, 153, 85, 85, 0, 128, 13, 8, 17, 4, 3, 218, 25, 95, 27, 31, 0,
    129, 12, 192, 0, 132, 13, 8, 0, 135, 16, 0, 17, 18, 3, 242, 74, 0, 28, 30, 0, 16, 137, 0, 31, 188, 21, 119, 21,
    18, 28, 127, 0, 31, 128, 195, 144, 195, 151, 195, 149, 195, 149, 0, 79, 0, 27, 63, 0, 4, 0, 6, 24, 159, 26, 223,
    24, 159, 26, 223, 24, 159, 26, 223, 24, 159, 26, 223, 26, 220, 141, 0, 0, 129, 3, 61, 0, 130, 2, 64, 0, 195, 12,
    215, 23, 127, 0, 248, 3, 77, 0, 129, 3, 63, 0, 130, 10, 192, 0, 195, 12, 216, 23, 127, 0, 248, 3, 81, 0, 129, 3,
    65, 0, 130, 2, 100, 0, 195, 12, 217, 23, 127, 0, 248, 3, 78, 0, 129, 3, 67, 0, 130, 10, 228, 0, 195, 12, 218,
    23, 127, 0, 248, 3, 82, 0, 129, 3, 69, 0, 130, 2, 136, 0, 195, 12, 219, 23, 127, 0, 248, 3, 79, 0, 129, 3, 71,
    0, 130, 11, 8, 0, 195, 12, 220, 23, 127, 0, 248, 3, 83, 0, 129, 3, 73, 0, 130, 2, 172, 0, 195, 12, 221, 23, 127,
    0, 248, 3, 80, 0, 129, 3, 75, 0, 130, 11, 44, 0, 195, 12, 222, 23, 127, 0, 248, 3, 84, 0, 222, 2, 242, 177, 0,
    2, 149, 4, 106, 0, 222, 2, 245, 0, 223, 2, 247, 130, 0, 2, 147, 4, 86, 120, 0, 2, 159, 4, 89, 2, 149, 4, 89,
    116, 0, 0, 254, 2, 245, 0, 222, 2, 246, 0, 223, 2, 248, 130, 0, 2, 147, 4, 101, 120, 0, 2, 159, 4, 104, 2, 149,
    4, 104, 116, 0, 0, 254, 2, 246, 142, 0, 129, 0, 0, 222, 2, 242, 177, 0, 2, 149, 4, 127, 0, 222, 2, 243, 0, 220,
    2, 244, 46, 206, 44, 207, 22, 205, 12, 160, 22, 201, 0, 1, 22, 203, 0, 64, 2, 191, 0, 132, 129, 0, 137, 0, 0,
    222, 2, 210, 0, 223, 2, 211, 46, 206, 47, 207, 22, 205, 2, 208, 22, 201, 0, 1, 22, 203, 1, 64, 2, 191, 0, 132,
    129, 0, 0, 222, 2, 208, 0, 220, 2, 209, 177, 0, 2, 148, 2, 131, 0, 192, 12, 210, 2, 159, 0, 111, 142, 0, 0, 196,
    12, 230, 25, 5, 0, 229, 12, 230, 0, 134, 4, 0, 129, 0, 137, 112, 25, 28, 46, 206, 44, 207, 31, 198, 46, 205, 22,
    201, 0, 1, 22, 203, 4, 128, 2, 191, 0, 132, 2, 191, 4, 230, 2, 159, 0, 111, 142, 0, 0, 196, 12, 231, 25, 5, 0,
    229, 12, 231, 0, 134, 6, 64, 129, 0, 137, 112, 25, 28, 46, 206, 44, 207, 31, 198, 46, 205, 22, 201, 0, 1, 22,
    203, 4, 128, 2, 191, 0, 132, 2, 191, 4, 230, 2, 159, 0, 111, 142, 0, 0, 196, 12, 232, 25, 5, 0, 229, 12, 232, 0,
    134, 8, 128, 129, 0, 137, 112, 25, 28, 46, 206, 44, 207, 31, 198, 46, 205, 22, 201, 0, 1, 22, 203, 4, 128, 2,
    191, 0, 132, 2, 191, 4, 230, 2, 159, 0, 111, 139, 0, 129, 0, 31, 196, 31, 229, 93, 0, 0, 154, 2, 171, 0, 155, 2,
    170, 0, 129, 13, 8, 208, 0, 212, 0, 17, 31, 4, 247, 220, 49, 212, 49, 212, 49, 220, 49, 78, 49, 27, 37, 142, 0,
    25, 31, 25, 29, 47, 206, 45, 207, 137, 0, 31, 166, 45, 205, 22, 201, 0, 0, 22, 203, 4, 128, 2, 191, 0, 132, 0,
    224, 12, 210, 143, 0, 141, 0, 138, 0, 0, 128, 13, 8, 0, 129, 0, 0, 28, 65, 28, 102, 128, 241, 128, 192, 160, 0,
    174, 0, 145, 65, 78, 0, 72, 0, 17, 47, 5, 42, 128, 241, 128, 192, 160, 0, 175, 0, 153, 65, 79, 50, 73, 34, 128,
    241, 128, 192, 160, 0, 174, 0, 145, 65, 78, 58, 72, 42, 128, 241, 128, 192, 160, 0, 175, 0, 153, 65, 79, 50, 73,
    34, 27, 95, 27, 93, 0, 128, 13, 8, 128, 241, 128, 192, 160, 0, 174, 0, 145, 65, 78, 0, 72, 0, 17, 47, 5, 76,
    128, 241, 128, 192, 160, 0, 175, 0, 153, 65, 79, 50, 73, 34, 128, 241, 128, 192, 160, 0, 174, 0, 145, 65, 78,
    58, 72, 42, 128, 241, 128, 192, 160, 0, 175, 0, 153, 65, 79, 50, 73, 34, 27, 95, 27, 93, 0, 128, 13, 8, 128,
    241, 128, 192, 160, 0, 174, 0, 145, 65, 78, 0, 72, 0, 17, 47, 5, 110, 128, 241, 128, 192, 160, 0, 175, 0, 153,
    65, 79, 50, 73, 34, 128, 241, 128, 192, 160, 0, 174, 0, 145, 65, 78, 58, 72, 42, 128, 241, 128, 192, 160, 0,
    175, 0, 153, 65, 79, 50, 73, 34, 27, 95, 27, 93, 0, 192, 12, 210, 2, 223, 141, 0, 143, 0, 138, 0, 137, 0, 129,
    104, 0, 152, 0, 0, 0, 153, 0, 1, 0, 129, 0, 0, 25, 62, 25, 60, 17, 96, 5, 147, 161, 0, 130, 113, 2, 119, 31, 25,
    25, 60, 161, 0, 130, 113, 2, 119, 31, 25, 25, 60, 31, 216, 177, 0, 2, 148, 5, 192, 0, 222, 12, 228, 177, 0, 2,
    148, 5, 162, 25, 28, 25, 28, 25, 28, 2, 159, 0, 111, 139, 0, 122, 0, 0, 254, 12, 228, 132, 0, 0, 153, 0, 192,
    31, 30, 160, 0, 25, 30, 25, 30, 25, 28, 0, 224, 12, 210, 0, 154, 0, 0, 0, 152, 8, 64, 78, 0, 72, 0, 46, 206, 44,
    207, 22, 205, 13, 8, 22, 201, 0, 0, 22, 203, 0, 192, 2, 159, 5, 214, 139, 0, 0, 216, 12, 228, 0, 153, 0, 192,
    160, 0, 25, 30, 0, 254, 12, 228, 25, 30, 25, 28, 0, 224, 12, 210, 78, 0, 46, 206, 44, 207, 22, 205, 13, 8, 22,
    201, 0, 0, 22, 203, 0, 192, 2, 191, 0, 132, 138, 72, 0, 131, 13, 8, 0, 128, 0, 0, 0, 129, 0, 0, 25, 121, 25, 58,
    176, 65, 166, 75, 240, 81, 180, 65, 145, 0, 17, 48, 5, 239, 167, 146, 241, 81, 181, 32, 153, 65, 166, 147, 240,
    81, 180, 40, 145, 65, 0, 131, 13, 8, 0, 128, 0, 192, 0, 129, 0, 192, 25, 121, 25, 58, 176, 65, 166, 75, 240, 81,
    180, 65, 145, 0, 17, 48, 6, 6, 167, 146, 241, 81, 181, 32, 153, 65, 166, 147, 240, 81, 180, 40, 145, 65, 0, 192,
    12, 210, 2, 159, 0, 111, 142, 72, 139, 112, 137, 96, 0, 224, 12, 210, 46, 206, 44, 207, 22, 205, 1, 128, 22,
    201, 0, 1, 22, 203, 1, 128, 129, 0, 0, 222, 12, 229, 31, 249, 93, 0, 0, 249, 12, 229, 0, 154, 2, 171, 0, 155, 2,
    170, 0, 129, 13, 8, 208, 0, 212, 0, 17, 31, 6, 43, 220, 49, 212, 49, 212, 49, 220, 49, 78, 49, 27, 57, 2, 191,
    0, 132, 143, 0, 141, 0, 138, 0, 0, 128, 13, 8, 0, 129, 4, 0, 0, 131, 0, 0, 0, 130, 0, 192, 25, 24, 25, 91, 25,
    89, 160, 0, 174, 0, 145, 0, 78, 91, 240, 75, 17, 95, 6, 79, 160, 49, 174, 0, 145, 64, 78, 90, 240, 74, 160, 49,
    174, 0, 145, 0, 78, 91, 240, 75, 160, 49, 174, 0, 145, 0, 78, 0, 240, 0, 27, 62, 142, 0, 0, 192, 12, 210, 25,
    30, 25, 28, 46, 206, 44, 207, 22, 205, 4, 0, 22, 201, 0, 1, 22, 203, 1, 128, 2, 191, 0, 132, 22, 252, 220, 209,
    22, 253, 0, 4, 22, 251, 0, 1, 38, 252, 2, 160, 128, 0, 2, 156, 6, 107, 2, 159, 0, 111, 22, 252, 220, 209, 22,
    253, 0, 2, 22, 251, 0, 1, 2, 159, 15, 155, 2, 159, 0, 76, 140, 0, 138, 0, 143, 0, 0, 129, 10, 192, 0, 130, 2,
    64, 31, 161, 17, 18, 6, 137, 25, 94, 25, 92, 240, 0, 27, 62, 25, 30, 25, 28, 46, 206, 44, 207, 45, 205, 17, 3,
    6, 162, 22, 201, 0, 1, 22, 203, 0, 36, 31, 161, 17, 18, 6, 155, 25, 94, 25, 92, 240, 0, 27, 62, 2, 191, 0, 132,
    25, 30, 25, 28, 46, 206, 44, 207, 45, 205, 22, 201, 0, 1, 22, 203, 0, 36, 2, 191, 0, 132, 2, 159, 0, 111, 0,
    135, 255, 255, 28, 131, 25, 126, 128, 225, 176, 79, 31, 94, 226, 225, 182, 79, 31, 94, 226, 225, 17, 47, 6, 189,
    183, 154, 31, 95, 226, 225, 182, 155, 31, 94, 226, 225, 111, 48, 27, 31, 28, 100, 27, 127, 2, 223, 140, 0, 139,
    0, 28, 160, 0, 131, 3, 112, 25, 26, 25, 24, 27, 122, 27, 120, 25, 25, 25, 27, 0, 131, 13, 3, 17, 5, 6, 211, 25,
    26, 27, 122, 0, 128, 13, 3, 0, 136, 0, 4, 0, 131, 3, 112, 0, 139, 0, 1, 0, 135, 0, 0, 25, 63, 25, 26, 208, 195,
    242, 203, 242, 169, 226, 80, 227, 121, 110, 80, 20, 130, 252, 0, 31, 126, 27, 94, 17, 47, 6, 255, 208, 195, 242,
    203, 242, 169, 227, 80, 226, 121, 110, 80, 20, 130, 252, 0, 31, 62, 27, 94, 208, 195, 242, 203, 242, 169, 226,
    80, 227, 121, 110, 80, 20, 130, 252, 0, 31, 126, 27, 94, 208, 195, 242, 203, 242, 169, 227, 80, 226, 0, 110, 0,
    20, 130, 252, 0, 31, 62, 27, 94, 0, 136, 255, 255, 0, 139, 255, 255, 28, 5, 0, 131, 3, 112, 25, 122, 25, 120,
    27, 26, 27, 24, 27, 25, 27, 27, 141, 0, 138, 0, 2, 223, 2, 191, 7, 230, 140, 0, 138, 0, 143, 0, 25, 91, 25, 89,
    129, 0, 25, 92, 0, 128, 13, 8, 0, 136, 0, 3, 25, 95, 27, 31, 25, 95, 27, 31, 25, 95, 27, 31, 25, 95, 27, 31, 0,
    129, 12, 96, 0, 130, 255, 221, 0, 199, 12, 224, 74, 0, 17, 96, 7, 74, 137, 18, 31, 188, 21, 119, 21, 18, 28,
    127, 0, 31, 0, 120, 7, 67, 24, 90, 27, 26, 80, 0, 31, 29, 74, 195, 144, 195, 151, 195, 149, 195, 149, 0, 79, 0,
    27, 63, 90, 0, 0, 4, 0, 130, 3, 41, 24, 159, 26, 223, 24, 159, 26, 223, 24, 159, 26, 223, 24, 159, 26, 223, 0,
    136, 255, 255, 26, 220, 0, 130, 3, 34, 39, 220, 26, 223, 39, 219, 26, 223, 39, 218, 26, 223, 0, 130, 3, 14, 39,
    217, 26, 223, 39, 216, 26, 223, 142, 0, 139, 0, 2, 223, 2, 191, 7, 230, 141, 0, 139, 0, 143, 0, 25, 91, 25, 69,
    129, 0, 25, 92, 0, 128, 13, 8, 0, 136, 0, 3, 0, 132, 0, 3, 25, 95, 27, 31, 25, 95, 27, 31, 25, 95, 27, 31, 25,
    95, 27, 31, 0, 129, 12, 96, 0, 130, 255, 221, 31, 37, 74, 0, 17, 96, 7, 159, 137, 18, 0, 120, 7, 144, 24, 90,
    27, 26, 80, 0, 31, 31, 124, 0, 177, 20, 2, 148, 7, 153, 25, 31, 0, 16, 2, 159, 7, 158, 124, 80, 176, 20, 25,
    154, 183, 0, 79, 0, 31, 37, 74, 57, 90, 0, 0, 4, 0, 130, 3, 41, 24, 159, 26, 223, 24, 159, 26, 223, 24, 159, 26,
    223, 24, 159, 26, 223, 0, 136, 255, 255, 26, 220, 0, 130, 3, 34, 39, 220, 26, 223, 39, 219, 26, 223, 39, 218,
    26, 223, 0, 130, 3, 14, 39, 217, 26, 223, 39, 216, 26, 223, 142, 0, 140, 0, 2, 223, 2, 191, 7, 230, 0, 128, 12,
    96, 0, 130, 255, 221, 17, 96, 7, 203, 24, 68, 27, 4, 0, 0, 0, 0, 0, 4, 0, 130, 3, 41, 24, 159, 26, 223, 24, 159,
    26, 223, 24, 159, 26, 223, 24, 159, 26, 223, 0, 130, 3, 34, 39, 220, 26, 223, 39, 219, 26, 223, 39, 218, 26,
    223, 0, 130, 3, 14, 39, 217, 26, 223, 39, 216, 26, 223, 2, 223, 0, 130, 3, 8, 25, 94, 46, 209, 25, 94, 46, 212,
    25, 94, 46, 213, 25, 94, 46, 214, 25, 94, 46, 215, 25, 94, 46, 216, 25, 94, 46, 217, 25, 94, 46, 160, 25, 94,
    46, 161, 25, 94, 46, 162, 25, 94, 46, 163, 25, 94, 46, 164, 25, 94, 46, 165, 25, 94, 46, 166, 25, 94, 46, 167,
    25, 94, 46, 168, 25, 94, 46, 169, 25, 94, 46, 170, 25, 94, 46, 171, 25, 94, 46, 172, 25, 94, 46, 173, 25, 94,
    46, 174, 25, 94, 46, 175, 25, 94, 46, 222, 25, 94, 46, 218, 25, 94, 46, 219, 25, 94, 46, 220, 2, 223, 2, 223, 0,
    192, 12, 226, 0, 129, 2, 218, 0, 130, 0, 0, 28, 98, 2, 191, 11, 209, 0, 248, 2, 249, 2, 223, 0, 192, 12, 227, 0,
    129, 2, 220, 0, 130, 0, 192, 28, 98, 2, 191, 11, 209, 0, 248, 2, 253, 2, 223, 0, 192, 12, 226, 0, 129, 2, 218,
    0, 130, 0, 0, 28, 98, 0, 196, 12, 227, 0, 133, 0, 192, 2, 191, 11, 235, 0, 248, 2, 249, 0, 251, 2, 253, 2, 223,
    0, 192, 12, 226, 0, 129, 2, 218, 0, 130, 0, 0, 0, 131, 13, 8, 0, 196, 12, 227, 0, 133, 0, 192, 2, 191, 12, 81,
    0, 248, 2, 249, 0, 251, 2, 253, 2, 223, 0, 192, 12, 225, 0, 129, 2, 234, 0, 130, 1, 128, 28, 98, 2, 191, 11,
    209, 0, 248, 3, 1, 2, 223, 0, 192, 12, 225, 0, 129, 2, 234, 0, 130, 1, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3,
    1, 2, 159, 8, 32, 0, 192, 12, 225, 0, 129, 2, 234, 0, 130, 1, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 1, 2,
    159, 8, 44, 0, 192, 12, 225, 0, 129, 2, 234, 0, 130, 1, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 1, 2, 159, 8,
    56, 0, 192, 12, 225, 0, 129, 2, 234, 0, 130, 1, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 1, 2, 159, 8, 74, 0,
    192, 12, 225, 0, 129, 2, 234, 0, 130, 1, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 1, 2, 223, 0, 192, 12,
    225, 0, 129, 2, 234, 0, 130, 1, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 1, 2, 159, 8, 32, 0, 192, 12,
    225, 0, 129, 2, 234, 0, 130, 1, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 1, 2, 159, 8, 44, 0, 192, 12,
    225, 0, 129, 2, 234, 0, 130, 1, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 1, 2, 159, 8, 56, 0, 192, 12,
    225, 0, 129, 2, 234, 0, 130, 1, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 1, 2, 159, 8, 74, 0, 192, 12,
    226, 0, 129, 2, 222, 0, 130, 4, 0, 28, 98, 2, 191, 11, 209, 0, 248, 2, 250, 2, 223, 0, 192, 12, 227, 0, 129, 2,
    224, 0, 130, 4, 192, 28, 98, 2, 191, 11, 209, 0, 248, 2, 254, 2, 223, 0, 192, 12, 226, 0, 129, 2, 222, 0, 130,
    4, 0, 28, 98, 0, 196, 12, 227, 0, 133, 4, 192, 2, 191, 11, 235, 0, 248, 2, 250, 0, 251, 2, 254, 2, 223, 0, 192,
    12, 226, 0, 129, 2, 222, 0, 130, 4, 0, 0, 131, 13, 8, 0, 196, 12, 227, 0, 133, 4, 192, 2, 191, 12, 81, 0, 248,
    2, 250, 0, 251, 2, 254, 2, 223, 0, 192, 12, 225, 0, 129, 2, 236, 0, 130, 5, 128, 28, 98, 2, 191, 11, 209, 0,
    248, 3, 2, 2, 223, 0, 192, 12, 225, 0, 129, 2, 236, 0, 130, 5, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 2, 2,
    159, 8, 226, 0, 192, 12, 225, 0, 129, 2, 236, 0, 130, 5, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 2, 2, 159, 8,
    238, 0, 192, 12, 225, 0, 129, 2, 236, 0, 130, 5, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 2, 2, 159, 8, 250, 0,
    192, 12, 225, 0, 129, 2, 236, 0, 130, 5, 128, 28, 98, 2, 191, 11, 209, 0, 248, 3, 2, 2, 159, 9, 12, 0, 192, 12,
    225, 0, 129, 2, 236, 0, 130, 5, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 2, 2, 223, 0, 192, 12, 225, 0,
    129, 2, 236, 0, 130, 5, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 2, 2, 159, 8, 226, 0, 192, 12, 225, 0,
    129, 2, 236, 0, 130, 5, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 2, 2, 159, 8, 238, 0, 192, 12, 225, 0,
    129, 2, 236, 0, 130, 5, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 2, 2, 159, 8, 250, 0, 192, 12, 225, 0,
    129, 2, 236, 0, 130, 5, 128, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 2, 2, 159, 9, 12, 0, 192, 12, 226, 0,
    129, 2, 226, 0, 130, 6, 64, 28, 98, 2, 191, 11, 209, 0, 248, 2, 251, 2, 223, 0, 192, 12, 227, 0, 129, 2, 228, 0,
    130, 7, 0, 28, 98, 2, 191, 11, 209, 0, 248, 2, 255, 2, 223, 0, 192, 12, 226, 0, 129, 2, 226, 0, 130, 6, 64, 28,
    98, 0, 196, 12, 227, 0, 133, 7, 0, 2, 191, 11, 235, 0, 248, 2, 251, 0, 251, 2, 255, 2, 223, 0, 192, 12, 226, 0,
    129, 2, 226, 0, 130, 6, 64, 0, 131, 13, 8, 0, 196, 12, 227, 0, 133, 7, 0, 2, 191, 12, 81, 0, 248, 2, 251, 0,
    251, 2, 255, 2, 223, 0, 192, 12, 225, 0, 129, 2, 238, 0, 130, 7, 192, 28, 98, 2, 191, 11, 209, 0, 248, 3, 3, 2,
    223, 0, 192, 12, 225, 0, 129, 2, 238, 0, 130, 7, 192, 28, 98, 2, 191, 11, 209, 0, 248, 3, 3, 2, 159, 9, 164, 0,
    192, 12, 225, 0, 129, 2, 238, 0, 130, 7, 192, 28, 98, 2, 191, 11, 209, 0, 248, 3, 3, 2, 159, 9, 176, 0, 192, 12,
    225, 0, 129, 2, 238, 0, 130, 7, 192, 28, 98, 2, 191, 11, 209, 0, 248, 3, 3, 2, 159, 9, 188, 0, 192, 12, 225, 0,
    129, 2, 238, 0, 130, 7, 192, 28, 98, 2, 191, 11, 209, 0, 248, 3, 3, 2, 159, 9, 206, 0, 192, 12, 225, 0, 129, 2,
    238, 0, 130, 7, 192, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 3, 2, 223, 0, 192, 12, 225, 0, 129, 2, 238, 0,
    130, 7, 192, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 3, 2, 159, 9, 164, 0, 192, 12, 225, 0, 129, 2, 238, 0,
    130, 7, 192, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 3, 2, 159, 9, 176, 0, 192, 12, 225, 0, 129, 2, 238, 0,
    130, 7, 192, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 3, 2, 159, 9, 188, 0, 192, 12, 225, 0, 129, 2, 238, 0,
    130, 7, 192, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 3, 2, 159, 9, 206, 0, 192, 12, 226, 0, 129, 2, 230, 0,
    130, 8, 128, 28, 98, 2, 191, 11, 209, 0, 248, 2, 252, 2, 223, 0, 192, 12, 227, 0, 129, 2, 232, 0, 130, 9, 64,
    28, 98, 2, 191, 11, 209, 0, 248, 3, 0, 2, 223, 0, 192, 12, 226, 0, 129, 2, 230, 0, 130, 8, 128, 28, 98, 0, 196,
    12, 227, 0, 133, 9, 64, 2, 191, 11, 235, 0, 248, 2, 252, 0, 251, 3, 0, 2, 223, 0, 192, 12, 226, 0, 129, 2, 230,
    0, 130, 8, 128, 0, 131, 13, 8, 0, 196, 12, 227, 0, 133, 9, 64, 2, 191, 12, 81, 0, 248, 2, 252, 0, 251, 3, 0, 2,
    223, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 223, 0, 192, 12,
    225, 0, 129, 2, 240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 10, 102, 0, 192, 12, 225, 0,
    129, 2, 240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 10, 114, 0, 192, 12, 225, 0, 129, 2,
    240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 10, 126, 0, 192, 12, 225, 0, 129, 2, 240, 0,
    130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 10, 144, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10,
    0, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 223, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 0, 131,
    13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 10, 102, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 0, 131,
    13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 10, 114, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 0, 131,
    13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 10, 126, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 0, 131,
    13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 10, 144, 0, 192, 12, 225, 0, 129, 2, 230, 0, 130, 8, 128, 28, 98,
    2, 191, 11, 209, 0, 248, 2, 252, 2, 223, 0, 192, 12, 225, 0, 129, 2, 232, 0, 130, 9, 64, 28, 98, 2, 191, 11,
    209, 0, 248, 3, 0, 2, 223, 0, 192, 12, 225, 0, 129, 2, 230, 0, 130, 8, 128, 28, 98, 0, 196, 12, 225, 0, 133, 9,
    64, 2, 191, 11, 235, 0, 248, 2, 252, 0, 251, 3, 0, 2, 223, 0, 192, 12, 225, 0, 129, 2, 230, 0, 130, 8, 128, 0,
    131, 13, 8, 0, 196, 12, 225, 0, 133, 9, 64, 2, 191, 12, 81, 0, 248, 2, 252, 0, 251, 3, 0, 2, 223, 0, 192, 12,
    225, 0, 129, 2, 240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 11, 40, 0, 192, 12, 225, 0,
    129, 2, 240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 11, 52, 0, 192, 12, 225, 0, 129, 2,
    240, 0, 130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 11, 64, 0, 192, 12, 225, 0, 129, 2, 240, 0,
    130, 10, 0, 28, 98, 2, 191, 11, 209, 0, 248, 3, 4, 2, 159, 11, 82, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10,
    0, 0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 11, 40, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0,
    0, 131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 11, 52, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 0,
    131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 11, 64, 0, 192, 12, 225, 0, 129, 2, 240, 0, 130, 10, 0, 0,
    131, 13, 8, 2, 191, 12, 33, 0, 248, 3, 4, 2, 159, 11, 82, 25, 26, 25, 57, 176, 114, 25, 92, 240, 122, 25, 26,
    180, 106, 145, 0, 241, 160, 17, 47, 11, 227, 181, 35, 153, 114, 25, 92, 240, 161, 180, 43, 145, 122, 25, 93,
    241, 160, 27, 124, 110, 0, 79, 18, 153, 0, 27, 127, 129, 43, 2, 223, 25, 26, 25, 57, 176, 114, 25, 92, 240, 122,
    25, 26, 180, 106, 145, 0, 241, 160, 17, 47, 11, 253, 181, 35, 153, 114, 25, 92, 240, 161, 180, 43, 145, 122, 25,
    93, 241, 160, 27, 124, 110, 0, 79, 18, 153, 9, 27, 127, 27, 125, 28, 4, 28, 69, 28, 98, 25, 26, 25, 57, 176,
    114, 25, 92, 240, 122, 25, 26, 180, 106, 145, 0, 241, 160, 17, 47, 12, 25, 181, 35, 153, 114, 25, 92, 240, 161,
    180, 43, 145, 122, 25, 93, 241, 160, 27, 124, 110, 0, 79, 30, 153, 0, 27, 127, 27, 125, 2, 223, 28, 227, 142, 0,
    129, 0, 137, 113, 24, 191, 27, 126, 76, 0, 27, 126, 17, 47, 12, 46, 76, 0, 27, 126, 76, 0, 27, 126, 76, 0, 27,
    62, 28, 39, 28, 98, 143, 80, 25, 57, 176, 114, 25, 92, 240, 122, 25, 26, 25, 57, 180, 106, 145, 0, 241, 160, 25,
    57, 17, 47, 12, 73, 181, 35, 153, 114, 25, 92, 240, 161, 25, 57, 180, 43, 145, 122, 25, 93, 241, 160, 25, 57,
    27, 124, 110, 0, 79, 18, 153, 0, 27, 127, 27, 125, 2, 223, 28, 227, 142, 0, 129, 0, 137, 113, 24, 191, 27, 126,
    76, 0, 27, 126, 17, 47, 12, 94, 76, 0, 27, 126, 76, 0, 27, 126, 76, 0, 27, 62, 0, 9, 129, 0, 137, 113, 24, 191,
    27, 126, 76, 0, 27, 126, 17, 47, 12, 109, 76, 0, 27, 126, 76, 0, 27, 126, 76, 0, 27, 62, 28, 39, 28, 98, 143,
    80, 25, 57, 176, 114, 25, 92, 240, 122, 25, 26, 25, 57, 180, 106, 145, 0, 241, 160, 25, 57, 17, 47, 12, 136,
    181, 35, 153, 114, 25, 92, 240, 161, 25, 57, 180, 43, 145, 122, 25, 93, 241, 160, 25, 57, 27, 124, 110, 0, 79,
    18, 153, 5, 27, 127, 27, 125, 28, 4, 28, 69, 28, 98, 25, 26, 25, 57, 176, 114, 25, 92, 240, 122, 25, 26, 25, 57,
    180, 106, 145, 0, 241, 160, 25, 57, 17, 47, 12, 168, 181, 35, 153, 114, 25, 92, 240, 161, 25, 57, 180, 43, 145,
    122, 25, 93, 241, 160, 25, 57, 27, 124, 110, 0, 79, 30, 153, 0, 27, 127, 27, 125, 2, 223, 0, 152, 0, 0, 2, 223,
    0, 128, 12, 192, 28, 98, 25, 57, 25, 26, 176, 0, 25, 94, 25, 92, 240, 80, 180, 0, 145, 122, 25, 93, 241, 160,
    17, 8, 12, 201, 181, 35, 153, 114, 25, 92, 240, 161, 180, 43, 145, 122, 25, 93, 241, 160, 79, 35, 153, 0, 27,
    127, 110, 43, 31, 30, 2, 223, 0, 128, 12, 192, 0, 131, 13, 8, 28, 227, 142, 0, 129, 0, 137, 113, 24, 191, 27,
    126, 76, 0, 27, 126, 17, 8, 12, 225, 76, 0, 27, 126, 76, 0, 27, 126, 76, 0, 27, 62, 28, 39, 28, 98, 143, 80, 25,
    57, 176, 0, 25, 94, 25, 92, 240, 80, 25, 57, 180, 0, 145, 122, 25, 93, 241, 160, 25, 57, 17, 8, 12, 253, 181,
    35, 153, 114, 25, 92, 240, 161, 25, 57, 180, 43, 145, 122, 25, 93, 241, 160, 25, 57, 79, 35, 153, 0, 27, 127,
    110, 43, 31, 30, 2, 223, 0, 138, 2, 34, 2, 79, 14, 131, 2, 126, 4, 155, 4, 180, 4, 205, 13, 189, 13, 223, 5,
    123, 6, 11, 14, 198, 6, 124, 6, 114, 8, 31, 8, 32, 8, 44, 8, 56, 8, 74, 8, 74, 8, 74, 8, 74, 8, 93, 8, 105, 8,
    118, 8, 131, 8, 144, 8, 144, 8, 144, 8, 144, 8, 157, 8, 170, 8, 184, 8, 198, 8, 212, 8, 212, 8, 212, 8, 212, 8,
    157, 8, 170, 8, 184, 8, 198, 8, 212, 8, 212, 8, 212, 8, 212, 8, 31, 8, 226, 8, 238, 8, 250, 9, 12, 9, 12, 9, 12,
    9, 12, 9, 31, 9, 43, 9, 56, 9, 69, 9, 82, 9, 82, 9, 82, 9, 82, 9, 95, 9, 108, 9, 122, 9, 136, 9, 150, 9, 150, 9,
    150, 9, 150, 9, 95, 9, 108, 9, 122, 9, 136, 9, 150, 9, 150, 9, 150, 9, 150, 8, 31, 9, 164, 9, 176, 9, 188, 9,
    206, 9, 206, 9, 206, 9, 206, 9, 225, 9, 237, 9, 250, 10, 7, 10, 20, 10, 20, 10, 20, 10, 20, 10, 33, 10, 46, 10,
    60, 10, 74, 10, 88, 10, 88, 10, 88, 10, 88, 10, 33, 10, 46, 10, 60, 10, 74, 10, 88, 10, 88, 10, 88, 10, 88, 8,
    31, 10, 102, 10, 114, 10, 126, 10, 144, 10, 144, 10, 144, 10, 144, 10, 163, 10, 175, 10, 188, 10, 201, 10, 214,
    10, 214, 10, 214, 10, 214, 10, 227, 10, 240, 10, 254, 11, 12, 11, 26, 11, 26, 11, 26, 11, 26, 10, 227, 10, 240,
    10, 254, 11, 12, 11, 26, 11, 26, 11, 26, 11, 26, 8, 31, 11, 40, 11, 52, 11, 64, 11, 82, 11, 82, 11, 82, 11, 82,
    10, 163, 11, 101, 11, 114, 11, 127, 11, 140, 11, 140, 11, 140, 11, 140, 10, 227, 11, 153, 11, 167, 11, 181, 11,
    195, 11, 195, 11, 195, 11, 195, 10, 227, 11, 153, 11, 167, 11, 181, 11, 195, 11, 195, 11, 195, 11, 195, 12, 176,
    12, 179, 12, 208, 12, 208, 7, 26, 7, 107, 7, 192, 16, 0, 18, 0, 20, 0, 142, 0, 0, 196, 12, 230, 25, 5, 0, 229,
    12, 230, 0, 134, 4, 0, 25, 30, 25, 28, 46, 206, 44, 207, 22, 205, 4, 0, 22, 201, 0, 1, 22, 203, 4, 128, 2, 191,
    0, 132, 25, 30, 25, 28, 46, 206, 44, 207, 22, 205, 9, 64, 22, 201, 0, 1, 22, 203, 1, 128, 2, 191, 0, 132, 2,
    159, 14, 1, 142, 0, 0, 196, 12, 231, 25, 5, 0, 229, 12, 231, 0, 134, 6, 64, 25, 30, 25, 28, 46, 206, 44, 207,
    22, 205, 6, 64, 22, 201, 0, 1, 22, 203, 4, 128, 2, 191, 0, 132, 25, 30, 25, 28, 46, 206, 44, 207, 22, 205, 10,
    0, 22, 201, 0, 1, 22, 203, 1, 128, 2, 191, 0, 132, 2, 159, 14, 1, 139, 0, 129, 0, 137, 0, 31, 196, 31, 229, 93,
    0, 0, 154, 2, 171, 0, 155, 2, 170, 0, 129, 13, 8, 208, 0, 212, 0, 17, 31, 14, 19, 220, 49, 212, 49, 212, 49,
    220, 49, 78, 49, 27, 37, 25, 30, 25, 28, 46, 206, 44, 207, 0, 230, 255, 205, 22, 201, 0, 0, 22, 203, 1, 128, 0,
    129, 0, 0, 28, 65, 2, 191, 0, 132, 2, 191, 14, 87, 25, 30, 25, 28, 46, 206, 44, 207, 0, 230, 255, 205, 22, 201,
    0, 0, 22, 203, 1, 128, 2, 191, 0, 132, 2, 191, 14, 87, 25, 30, 25, 28, 46, 206, 44, 207, 0, 230, 255, 205, 22,
    201, 0, 0, 22, 203, 1, 128, 2, 191, 0, 132, 2, 191, 14, 87, 25, 30, 25, 28, 46, 206, 44, 207, 0, 230, 255, 205,
    22, 201, 0, 0, 22, 203, 1, 128, 0, 129, 8, 128, 28, 65, 2, 191, 0, 132, 2, 191, 14, 87, 2, 159, 0, 111, 143, 0,
    141, 0, 138, 0, 0, 224, 12, 210, 0, 128, 13, 8, 28, 102, 128, 241, 128, 192, 160, 0, 174, 0, 145, 65, 78, 0, 72,
    0, 17, 47, 14, 117, 128, 241, 128, 192, 160, 0, 175, 0, 153, 65, 79, 50, 73, 34, 128, 241, 128, 192, 160, 0,
    174, 0, 145, 65, 78, 58, 72, 42, 128, 241, 128, 192, 160, 0, 175, 0, 153, 65, 79, 50, 73, 34, 27, 95, 27, 93, 0,
    192, 12, 210, 142, 0, 2, 223, 142, 0, 25, 31, 25, 29, 47, 206, 45, 207, 22, 205, 13, 8, 22, 201, 0, 0, 22, 203,
    3, 0, 2, 191, 0, 132, 28, 128, 143, 0, 0, 128, 13, 8, 0, 131, 0, 0, 28, 67, 128, 240, 128, 192, 106, 0, 72, 0,
    17, 47, 14, 164, 128, 240, 128, 192, 107, 50, 73, 34, 128, 240, 128, 192, 106, 58, 72, 42, 128, 240, 128, 192,
    107, 50, 73, 34, 27, 95, 27, 93, 128, 240, 128, 192, 104, 0, 124, 0, 74, 0, 17, 47, 14, 187, 128, 240, 128, 192,
    105, 50, 125, 0, 75, 34, 128, 240, 128, 192, 104, 58, 124, 0, 74, 42, 128, 240, 128, 192, 105, 50, 125, 0, 75,
    34, 27, 95, 27, 93, 28, 4, 2, 159, 0, 111, 142, 72, 139, 120, 129, 104, 0, 224, 12, 210, 47, 206, 45, 207, 22,
    205, 1, 128, 22, 201, 0, 1, 22, 203, 1, 128, 2, 191, 0, 132, 129, 0, 0, 156, 1, 128, 77, 0, 47, 206, 45, 207,
    22, 205, 8, 128, 22, 201, 0, 1, 22, 203, 1, 128, 129, 0, 137, 0, 0, 222, 12, 229, 31, 249, 93, 0, 0, 249, 12,
    229, 0, 154, 2, 171, 0, 155, 2, 170, 0, 129, 13, 8, 208, 0, 212, 0, 17, 31, 14, 245, 220, 49, 212, 49, 212, 49,
    220, 49, 78, 49, 27, 57, 2, 191, 0, 132, 143, 0, 141, 0, 138, 0, 0, 128, 13, 8, 0, 129, 4, 0, 0, 131, 0, 0, 0,
    130, 0, 192, 25, 24, 25, 91, 25, 89, 160, 0, 174, 0, 145, 0, 78, 91, 240, 75, 17, 95, 15, 25, 160, 49, 174, 0,
    145, 64, 78, 90, 240, 74, 160, 49, 174, 0, 145, 0, 78, 91, 240, 75, 160, 49, 174, 0, 145, 0, 78, 0, 240, 0, 27,
    62, 142, 0, 0, 192, 12, 210, 25, 30, 25, 28, 46, 206, 44, 207, 22, 205, 4, 0, 22, 201, 0, 1, 22, 203, 1, 128, 2,
    191, 0, 132, 22, 252, 220, 209, 22, 253, 0, 4, 22, 251, 0, 1, 38, 252, 2, 160, 128, 0, 2, 156, 15, 53, 2, 159,
    0, 111, 142, 0, 31, 204, 29, 158, 22, 252, 236, 192, 46, 253, 38, 252, 2, 160, 128, 0, 2, 156, 15, 66, 2, 255,
    0, 0, 0, 0, 0, 0, 0, 0, 2, 255, 142, 0, 29, 188, 29, 190, 129, 0, 0, 222, 3, 7, 6, 1, 2, 149, 15, 89, 14, 0, 0,
    254, 2, 216, 31, 205, 31, 141, 2, 255, 0, 0, 0, 0, 0, 0, 0, 0, 2, 255, 142, 0, 29, 188, 29, 190, 129, 0, 0, 222,
    3, 7, 6, 1, 2, 149, 15, 114, 14, 0, 0, 254, 2, 216, 0, 130, 12, 233, 31, 205, 31, 141, 2, 255, 0, 222, 2, 217,
    6, 1, 2, 149, 15, 131, 0, 222, 3, 42, 46, 218, 0, 222, 3, 43, 46, 219, 0, 222, 3, 44, 46, 220, 31, 205, 31, 141,
    2, 255, 0, 222, 3, 42, 46, 218, 38, 219, 46, 219, 38, 220, 46, 220, 31, 205, 31, 141, 2, 255, 0, 0, 0, 0, 0, 0,
    0, 0, 2, 255, 0, 0, 0, 0, 0, 0, 0, 0, 2, 255, 15, 169, 15, 172, 15, 228, 15, 231, 142, 0, 129, 0, 137, 0, 2,
    191, 15, 234, 39, 255, 0, 158, 15, 151, 76, 0, 28, 126, 3, 19, 28, 127, 23, 111, 0, 33, 2, 159, 0, 55, 0, 33,
    129, 0, 137, 0, 2, 191, 15, 234, 36, 255, 2, 191, 15, 240, 37, 255, 2, 191, 15, 240, 39, 255, 46, 206, 44, 207,
    22, 201, 0, 1, 47, 205, 45, 203, 129, 0, 137, 0, 2, 191, 15, 234, 36, 255, 28, 158, 28, 188, 2, 191, 15, 240,
    37, 255, 2, 191, 15, 240, 39, 255, 28, 223, 28, 253, 129, 0, 2, 191, 15, 234, 38, 255, 28, 30, 137, 0, 2, 191,
    15, 240, 32, 255, 31, 95, 2, 191, 15, 234, 33, 255, 2, 191, 15, 234, 35, 255, 38, 201, 2, 160, 0, 4, 2, 156, 15,
    220, 2, 159, 128, 181, 0, 33, 2, 159, 128, 0, 0, 33, 2, 159, 0, 76, 0, 33, 38, 254, 2, 192, 128, 0, 2, 156, 15,
    234, 2, 223, 39, 254, 3, 192, 128, 0, 2, 156, 15, 240, 2, 223, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0
};
AXVPB __s_AXVPB[AX_VOICE_MAX];

extern AXITD * __AXITD;
extern AXVPB * __AXVPB;
extern s32 __AXMaxVoices;
extern s32 __AXNumVoices;
extern u32 __AXRecDspCycles;
extern u32 __AXMaxDspCycles;

AXITD * __AXITD;
AXVPB * __AXVPB;
s32 __AXMaxVoices;
s32 __AXNumVoices;
u32 __AXRecDspCycles;
u32 __AXMaxDspCycles;
