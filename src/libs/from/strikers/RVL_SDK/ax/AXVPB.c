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

void AXSetVoiceItdOn(AXVPB* p) {
    BOOL old;

    old = OSDisableInterrupts();
    p->pb.itd.flag = 1;
    p->pb.itd.shiftL = p->pb.itd.shiftR = p->pb.itd.targetShiftL = p->pb.itd.targetShiftR = 0;
    p->sync &= ~(AX_PBSYNC_ITD_SHIFT);
    p->sync |= AX_PBSYNC_ITD;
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

void AXSetVoiceDpop(AXVPB* p, AXPBDPOP* dpop) {
    BOOL old;

    old = OSDisableInterrupts();
    memcpy(&p->pb.dpop, dpop, sizeof(AXPBDPOP));
    p->sync |= AX_PBSYNC_DPOP;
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

void AXSetVoiceRmtOn(AXVPB* vpb, u16 on) {
    BOOL old = OSDisableInterrupts();

    vpb->pb.remote = on;
    vpb->sync |= AX_PBSYNC_REMOTE;
    OSRestoreInterrupts(old);
}

u32 __AXMixCycles[32] = {
    2, 408, 408, 810, 1404, 1404, 1404, 1404, 408, 816, 816, 1218, 1812, 1812, 1812, 1812, 707, 1115, 1115, 1517,
    2111, 2111, 2111, 2111, 707, 1115, 1115, 1517, 2111, 2111, 2111, 2111
};
u32 __AXRmtMixCycles[4] = { 4, 86, 151, 151 };
u16 __AXCompressorTable[2016] = {
    0x7F63, 0x7EC7, 0x7E2B, 0x7D91, 0x7CF7, 0x7C5E, 0x7BC5, 0x7B2E, 0x7A97, 0x7A01, 0x796B, 0x78D6,
    0x7842, 0x77AF, 0x771C, 0x768B, 0x75F9, 0x7569, 0x74D9, 0x744A, 0x73BB, 0x732E, 0x72A0, 0x7214,
    0x7188, 0x70FD, 0x7073, 0x6FE9, 0x6F60, 0x6ED7, 0x6E50, 0x6DC8, 0x6D42, 0x6CBC, 0x6C37, 0x6BB2,
    0x6B2E, 0x6AAB, 0x6A28, 0x69A6, 0x6925, 0x68A4, 0x6824, 0x67A4, 0x6725, 0x66A7, 0x6629, 0x65AC,
    0x652F, 0x64B4, 0x6438, 0x63BD, 0x6343, 0x62CA, 0x6251, 0x61D8, 0x6160, 0x60E9, 0x6072, 0x5FFC,
    0x5F86, 0x5F11, 0x5E9D, 0x5E29, 0x5DB6, 0x5D43, 0x5CD1, 0x5C5F, 0x5BEE, 0x5B7D, 0x5B0D, 0x5A9D,
    0x5A2E, 0x59C0, 0x5952, 0x58E5, 0x5878, 0x580B, 0x579F, 0x5734, 0x56C9, 0x565F, 0x55F5, 0x558C,
    0x5523, 0x54BB, 0x5453, 0x53EC, 0x5385, 0x531E, 0x52B9, 0x5253, 0x51EE, 0x518A, 0x5126, 0x50C3,
    0x79B6, 0x7930, 0x78AA, 0x7825, 0x77A0, 0x771C, 0x7699, 0x7616, 0x7594, 0x7512, 0x7491, 0x7411,
    0x7391, 0x7311, 0x7292, 0x7214, 0x7196, 0x7119, 0x709C, 0x7020, 0x6FA4, 0x6F29, 0x6EAF, 0x6E35,
    0x6DBB, 0x6D42, 0x6CC9, 0x6C52, 0x6BDA, 0x6B63, 0x6AED, 0x6A77, 0x6A01, 0x698C, 0x6918, 0x68A4,
    0x6831, 0x67BE, 0x674B, 0x66D9, 0x6668, 0x65F7, 0x6587, 0x6517, 0x64A7, 0x6438, 0x63CA, 0x635C,
    0x62EE, 0x6281, 0x6214, 0x61A8, 0x613C, 0x60D1, 0x6066, 0x5FFC, 0x5F92, 0x5F29, 0x5EC0, 0x5E57,
    0x5DEF, 0x5D88, 0x5D21, 0x5CBA, 0x5C54, 0x5BEE, 0x5B88, 0x5B23, 0x5ABF, 0x5A5B, 0x59F7, 0x5994,
    0x5931, 0x58CF, 0x586D, 0x580B, 0x57AA, 0x574A, 0x56E9, 0x5689, 0x562A, 0x55CB, 0x556C, 0x550E,
    0x54B0, 0x5453, 0x53F6, 0x5399, 0x533D, 0x52E1, 0x5286, 0x522B, 0x51D0, 0x5176, 0x511C, 0x50C3,
    0x744A, 0x73D8, 0x7366, 0x72F5, 0x7284, 0x7214, 0x71A4, 0x7135, 0x70C6, 0x7057, 0x6FE9, 0x6F7B,
    0x6F0E, 0x6EA1, 0x6E35, 0x6DC8, 0x6D5D, 0x6CF2, 0x6C87, 0x6C1C, 0x6BB2, 0x6B49, 0x6AE0, 0x6A77,
    0x6A0E, 0x69A6, 0x693F, 0x68D8, 0x6871, 0x680A, 0x67A4, 0x673F, 0x66D9, 0x6675, 0x6610, 0x65AC,
    0x6548, 0x64E5, 0x6482, 0x6420, 0x63BD, 0x635C, 0x62FA, 0x6299, 0x6238, 0x61D8, 0x6178, 0x6119,
    0x60B9, 0x605B, 0x5FFC, 0x5F9E, 0x5F40, 0x5EE3, 0x5E86, 0x5E29, 0x5DCD, 0x5D71, 0x5D15, 0x5CBA,
    0x5C5F, 0x5C04, 0x5BAA, 0x5B50, 0x5AF7, 0x5A9D, 0x5A45, 0x59EC, 0x5994, 0x593C, 0x58E5, 0x588D,
    0x5837, 0x57E0, 0x578A, 0x5734, 0x56DF, 0x5689, 0x5635, 0x55E0, 0x558C, 0x5538, 0x54E4, 0x5491,
    0x543E, 0x53EC, 0x5399, 0x5347, 0x52F6, 0x52A4, 0x5253, 0x5203, 0x51B2, 0x5162, 0x5112, 0x50C3,
    0x6F1C, 0x6EBC, 0x6E5D, 0x6DFE, 0x6DA0, 0x6D42, 0x6CE4, 0x6C87, 0x6C2A, 0x6BCD, 0x6B70, 0x6B14,
    0x6AB8, 0x6A5D, 0x6A01, 0x69A6, 0x694C, 0x68F1, 0x6897, 0x683D, 0x67E4, 0x678B, 0x6732, 0x66D9,
    0x6681, 0x6629, 0x65D2, 0x657A, 0x6523, 0x64CC, 0x6476, 0x6420, 0x63CA, 0x6374, 0x631F, 0x62CA,
    0x6275, 0x6220, 0x61CC, 0x6178, 0x6124, 0x60D1, 0x607E, 0x602B, 0x5FD9, 0x5F86, 0x5F34, 0x5EE3,
    0x5E91, 0x5E40, 0x5DEF, 0x5D9F, 0x5D4E, 0x5CFE, 0x5CAE, 0x5C5F, 0x5C10, 0x5BC1, 0x5B72, 0x5B23,
    0x5AD5, 0x5A87, 0x5A3A, 0x59EC, 0x599F, 0x5952, 0x5905, 0x58B9, 0x586D, 0x5821, 0x57D5, 0x578A,
    0x573F, 0x56F4, 0x56A9, 0x565F, 0x5615, 0x55CB, 0x5581, 0x5538, 0x54EF, 0x54A6, 0x545D, 0x5415,
    0x53CD, 0x5385, 0x533D, 0x52F6, 0x52AE, 0x5267, 0x5221, 0x51DA, 0x5194, 0x514E, 0x5108, 0x50C3,
    0x6A28, 0x69DA, 0x698C, 0x693F, 0x68F1, 0x68A4, 0x6857, 0x680A, 0x67BE, 0x6771, 0x6725, 0x66D9,
    0x668E, 0x6642, 0x65F7, 0x65AC, 0x6561, 0x6517, 0x64CC, 0x6482, 0x6438, 0x63EE, 0x63A5, 0x635C,
    0x6312, 0x62CA, 0x6281, 0x6238, 0x61F0, 0x61A8, 0x6160, 0x6119, 0x60D1, 0x608A, 0x6043, 0x5FFC,
    0x5FB5, 0x5F6F, 0x5F29, 0x5EE3, 0x5E9D, 0x5E57, 0x5E12, 0x5DCD, 0x5D88, 0x5D43, 0x5CFE, 0x5CBA,
    0x5C76, 0x5C32, 0x5BEE, 0x5BAA, 0x5B67, 0x5B23, 0x5AE0, 0x5A9D, 0x5A5B, 0x5A18, 0x59D6, 0x5994,
    0x5952, 0x5910, 0x58CF, 0x588D, 0x584C, 0x580B, 0x57CB, 0x578A, 0x574A, 0x5709, 0x56C9, 0x5689,
    0x564A, 0x560A, 0x55CB, 0x558C, 0x554D, 0x550E, 0x54D0, 0x5491, 0x5453, 0x5415, 0x53D7, 0x5399,
    0x535C, 0x531E, 0x52E1, 0x52A4, 0x5267, 0x522B, 0x51EE, 0x51B2, 0x5176, 0x513A, 0x50FE, 0x50C3,
    0x656E, 0x652F, 0x64F1, 0x64B4, 0x6476, 0x6438, 0x63FB, 0x63BD, 0x6380, 0x6343, 0x6306, 0x62CA,
    0x628D, 0x6251, 0x6214, 0x61D8, 0x619C, 0x6160, 0x6124, 0x60E9, 0x60AD, 0x6072, 0x6037, 0x5FFC,
    0x5FC1, 0x5F86, 0x5F4C, 0x5F11, 0x5ED7, 0x5E9D, 0x5E63, 0x5E29, 0x5DEF, 0x5DB6, 0x5D7C, 0x5D43,
    0x5D0A, 0x5CD1, 0x5C98, 0x5C5F, 0x5C26, 0x5BEE, 0x5BB5, 0x5B7D, 0x5B45, 0x5B0D, 0x5AD5, 0x5A9D,
    0x5A66, 0x5A2E, 0x59F7, 0x59C0, 0x5989, 0x5952, 0x591B, 0x58E5, 0x58AE, 0x5878, 0x5841, 0x580B,
    0x57D5, 0x579F, 0x576A, 0x5734, 0x56FF, 0x56C9, 0x5694, 0x565F, 0x562A, 0x55F5, 0x55C0, 0x558C,
    0x5557, 0x5523, 0x54EF, 0x54BB, 0x5487, 0x5453, 0x541F, 0x53EC, 0x53B8, 0x5385, 0x5352, 0x531E,
    0x52EB, 0x52B9, 0x5286, 0x5253, 0x5221, 0x51EE, 0x51BC, 0x518A, 0x5158, 0x5126, 0x50F4, 0x50C3,
    0x60E9, 0x60B9, 0x608A, 0x605B, 0x602B, 0x5FFC, 0x5FCD, 0x5F9E, 0x5F6F, 0x5F40, 0x5F11, 0x5EE3,
    0x5EB4, 0x5E86, 0x5E57, 0x5E29, 0x5DFB, 0x5DCD, 0x5D9F, 0x5D71, 0x5D43, 0x5D15, 0x5CE7, 0x5CBA,
    0x5C8C, 0x5C5F, 0x5C32, 0x5C04, 0x5BD7, 0x5BAA, 0x5B7D, 0x5B50, 0x5B23, 0x5AF7, 0x5ACA, 0x5A9D,
    0x5A71, 0x5A45, 0x5A18, 0x59EC, 0x59C0, 0x5994, 0x5968, 0x593C, 0x5910, 0x58E5, 0x58B9, 0x588D,
    0x5862, 0x5837, 0x580B, 0x57E0, 0x57B5, 0x578A, 0x575F, 0x5734, 0x5709, 0x56DF, 0x56B4, 0x5689,
    0x565F, 0x5635, 0x560A, 0x55E0, 0x55B6, 0x558C, 0x5562, 0x5538, 0x550E, 0x54E4, 0x54BB, 0x5491,
    0x5468, 0x543E, 0x5415, 0x53EC, 0x53C2, 0x5399, 0x5370, 0x5347, 0x531E, 0x52F6, 0x52CD, 0x52A4,
    0x527C, 0x5253, 0x522B, 0x5203, 0x51DA, 0x51B2, 0x518A, 0x5162, 0x513A, 0x5112, 0x50EA, 0x50C3,
    0x5C98, 0x5C76, 0x5C54, 0x5C32, 0x5C10, 0x5BEE, 0x5BCC, 0x5BAA, 0x5B88, 0x5B67, 0x5B45, 0x5B23,
    0x5B02, 0x5AE0, 0x5ABF, 0x5A9D, 0x5A7C, 0x5A5B, 0x5A3A, 0x5A18, 0x59F7, 0x59D6, 0x59B5, 0x5994,
    0x5973, 0x5952, 0x5931, 0x5910, 0x58F0, 0x58CF, 0x58AE, 0x588D, 0x586D, 0x584C, 0x582C, 0x580B,
    0x57EB, 0x57CB, 0x57AA, 0x578A, 0x576A, 0x574A, 0x5729, 0x5709, 0x56E9, 0x56C9, 0x56A9, 0x5689,
    0x566A, 0x564A, 0x562A, 0x560A, 0x55EB, 0x55CB, 0x55AB, 0x558C, 0x556C, 0x554D, 0x552D, 0x550E,
    0x54EF, 0x54D0, 0x54B0, 0x5491, 0x5472, 0x5453, 0x5434, 0x5415, 0x53F6, 0x53D7, 0x53B8, 0x5399,
    0x537B, 0x535C, 0x533D, 0x531E, 0x5300, 0x52E1, 0x52C3, 0x52A4, 0x5286, 0x5267, 0x5249, 0x522B,
    0x520D, 0x51EE, 0x51D0, 0x51B2, 0x5194, 0x5176, 0x5158, 0x513A, 0x511C, 0x50FE, 0x50E0, 0x50C3,
    0x5878, 0x5862, 0x584C, 0x5837, 0x5821, 0x580B, 0x57F6, 0x57E0, 0x57CB, 0x57B5, 0x579F, 0x578A,
    0x5774, 0x575F, 0x574A, 0x5734, 0x571F, 0x5709, 0x56F4, 0x56DF, 0x56C9, 0x56B4, 0x569F, 0x5689,
    0x5674, 0x565F, 0x564A, 0x5635, 0x561F, 0x560A, 0x55F5, 0x55E0, 0x55CB, 0x55B6, 0x55A1, 0x558C,
    0x5577, 0x5562, 0x554D, 0x5538, 0x5523, 0x550E, 0x54F9, 0x54E4, 0x54D0, 0x54BB, 0x54A6, 0x5491,
    0x547C, 0x5468, 0x5453, 0x543E, 0x5429, 0x5415, 0x5400, 0x53EC, 0x53D7, 0x53C2, 0x53AE, 0x5399,
    0x5385, 0x5370, 0x535C, 0x5347, 0x5333, 0x531E, 0x530A, 0x52F6, 0x52E1, 0x52CD, 0x52B9, 0x52A4,
    0x5290, 0x527C, 0x5267, 0x5253, 0x523F, 0x522B, 0x5217, 0x5203, 0x51EE, 0x51DA, 0x51C6, 0x51B2,
    0x519E, 0x518A, 0x5176, 0x5162, 0x514E, 0x513A, 0x5126, 0x5112, 0x50FE, 0x50EA, 0x50D7, 0x50C3,
    0x5487, 0x547C, 0x5472, 0x5468, 0x545D, 0x5453, 0x5449, 0x543E, 0x5434, 0x5429, 0x541F, 0x5415,
    0x540B, 0x5400, 0x53F6, 0x53EC, 0x53E1, 0x53D7, 0x53CD, 0x53C2, 0x53B8, 0x53AE, 0x53A4, 0x5399,
    0x538F, 0x5385, 0x537B, 0x5370, 0x5366, 0x535C, 0x5352, 0x5347, 0x533D, 0x5333, 0x5329, 0x531E,
    0x5314, 0x530A, 0x5300, 0x52F6, 0x52EB, 0x52E1, 0x52D7, 0x52CD, 0x52C3, 0x52B9, 0x52AE, 0x52A4,
    0x529A, 0x5290, 0x5286, 0x527C, 0x5272, 0x5267, 0x525D, 0x5253, 0x5249, 0x523F, 0x5235, 0x522B,
    0x5221, 0x5217, 0x520D, 0x5203, 0x51F8, 0x51EE, 0x51E4, 0x51DA, 0x51D0, 0x51C6, 0x51BC, 0x51B2,
    0x51A8, 0x519E, 0x5194, 0x518A, 0x5180, 0x5176, 0x516C, 0x5162, 0x5158, 0x514E, 0x5144, 0x513A,
    0x5130, 0x5126, 0x511C, 0x5112, 0x5108, 0x50FE, 0x50F4, 0x50EA, 0x50E0, 0x50D7, 0x50CD, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3, 0x50C3,
    0x7A4C, 0x7A5B, 0x7A6A, 0x7A79, 0x7A88, 0x7A97, 0x7AA6, 0x7AB5, 0x7AC4, 0x7AD3, 0x7AE2, 0x7AF1,
    0x7B00, 0x7B10, 0x7B1F, 0x7B2E, 0x7B3D, 0x7B4C, 0x7B5B, 0x7B6A, 0x7B79, 0x7B89, 0x7B98, 0x7BA7,
    0x7BB6, 0x7BC5, 0x7BD5, 0x7BE4, 0x7BF3, 0x7C02, 0x7C11, 0x7C21, 0x7C30, 0x7C3F, 0x7C4E, 0x7C5E,
    0x7C6D, 0x7C7C, 0x7C8C, 0x7C9B, 0x7CAA, 0x7CBA, 0x7CC9, 0x7CD8, 0x7CE7, 0x7CF7, 0x7D06, 0x7D16,
    0x7D25, 0x7D34, 0x7D44, 0x7D53, 0x7D62, 0x7D72, 0x7D81, 0x7D91, 0x7DA0, 0x7DB0, 0x7DBF, 0x7DCE,
    0x7DDE, 0x7DED, 0x7DFD, 0x7E0C, 0x7E1C, 0x7E2B, 0x7E3B, 0x7E4A, 0x7E5A, 0x7E69, 0x7E79, 0x7E88,
    0x7E98, 0x7EA7, 0x7EB7, 0x7EC7, 0x7ED6, 0x7EE6, 0x7EF5, 0x7F05, 0x7F14, 0x7F24, 0x7F34, 0x7F43,
    0x7F53, 0x7F63, 0x7F72, 0x7F82, 0x7F92, 0x7FA1, 0x7FB1, 0x7FC1, 0x7FD0, 0x7FE0, 0x7FF0, 0x8000,
    0x74CB, 0x74D9, 0x74E7, 0x74F6, 0x7504, 0x7512, 0x7521, 0x752F, 0x753E, 0x754C, 0x755A, 0x7569,
    0x7577, 0x7586, 0x7594, 0x75A2, 0x75B1, 0x75BF, 0x75CE, 0x75DC, 0x75EB, 0x75F9, 0x7608, 0x7616,
    0x7625, 0x7633, 0x7642, 0x7650, 0x765F, 0x766D, 0x767C, 0x768A, 0x7699, 0x76A8, 0x76B6, 0x76C5,
    0x76D3, 0x76E2, 0x76F1, 0x76FF, 0x770E, 0x771C, 0x772B, 0x773A, 0x7748, 0x7757, 0x7766, 0x7774,
    0x7783, 0x7792, 0x77A0, 0x77AF, 0x77BE, 0x77CC, 0x77DB, 0x77EA, 0x77F9, 0x7807, 0x7816, 0x7825,
    0x7834, 0x7842, 0x7851, 0x7860, 0x786F, 0x787E, 0x788C, 0x789B, 0x78AA, 0x78B9, 0x78C8, 0x78D6,
    0x78E5, 0x78F4, 0x7903, 0x7912, 0x7921, 0x7930, 0x793E, 0x794D, 0x795C, 0x796B, 0x797A, 0x7989,
    0x7998, 0x79A7, 0x79B6, 0x79C5, 0x79D4, 0x79E3, 0x79F2, 0x7A01, 0x7A10, 0x7A1F, 0x7A2E, 0x7A3D,
    0x6F89, 0x6F97, 0x6FA4, 0x6FB2, 0x6FC0, 0x6FCD, 0x6FDB, 0x6FE9, 0x6FF7, 0x7004, 0x7012, 0x7020,
    0x702E, 0x703B, 0x7049, 0x7057, 0x7065, 0x7073, 0x7080, 0x708E, 0x709C, 0x70AA, 0x70B8, 0x70C6,
    0x70D4, 0x70E1, 0x70EF, 0x70FD, 0x710B, 0x7119, 0x7127, 0x7135, 0x7143, 0x7150, 0x715E, 0x716C,
    0x717A, 0x7188, 0x7196, 0x71A4, 0x71B2, 0x71C0, 0x71CE, 0x71DC, 0x71EA, 0x71F8, 0x7206, 0x7214,
    0x7222, 0x7230, 0x723E, 0x724C, 0x725A, 0x7268, 0x7276, 0x7284, 0x7292, 0x72A0, 0x72AE, 0x72BD,
    0x72CB, 0x72D9, 0x72E7, 0x72F5, 0x7303, 0x7311, 0x731F, 0x732D, 0x733C, 0x734A, 0x7358, 0x7366,
    0x7374, 0x7382, 0x7391, 0x739F, 0x73AD, 0x73BB, 0x73C9, 0x73D8, 0x73E6, 0x73F4, 0x7402, 0x7411,
    0x741F, 0x742D, 0x743B, 0x744A, 0x7458, 0x7466, 0x7475, 0x7483, 0x7491, 0x74A0, 0x74AE, 0x74BC,
    0x6A84, 0x6A91, 0x6A9E, 0x6AAB, 0x6AB8, 0x6AC5, 0x6AD2, 0x6ADF, 0x6AED, 0x6AFA, 0x6B07, 0x6B14,
    0x6B21, 0x6B2E, 0x6B3B, 0x6B49, 0x6B56, 0x6B63, 0x6B70, 0x6B7D, 0x6B8B, 0x6B98, 0x6BA5, 0x6BB2,
    0x6BBF, 0x6BCD, 0x6BDA, 0x6BE7, 0x6BF4, 0x6C02, 0x6C0F, 0x6C1C, 0x6C2A, 0x6C37, 0x6C44, 0x6C51,
    0x6C5F, 0x6C6C, 0x6C79, 0x6C87, 0x6C94, 0x6CA1, 0x6CAF, 0x6CBC, 0x6CC9, 0x6CD7, 0x6CE4, 0x6CF2,
    0x6CFF, 0x6D0C, 0x6D1A, 0x6D27, 0x6D34, 0x6D42, 0x6D4F, 0x6D5D, 0x6D6A, 0x6D78, 0x6D85, 0x6D93,
    0x6DA0, 0x6DAD, 0x6DBB, 0x6DC8, 0x6DD6, 0x6DE3, 0x6DF1, 0x6DFE, 0x6E0C, 0x6E19, 0x6E27, 0x6E34,
    0x6E42, 0x6E50, 0x6E5D, 0x6E6B, 0x6E78, 0x6E86, 0x6E93, 0x6EA1, 0x6EAF, 0x6EBC, 0x6ECA, 0x6ED7,
    0x6EE5, 0x6EF3, 0x6F00, 0x6F0E, 0x6F1B, 0x6F29, 0x6F37, 0x6F44, 0x6F52, 0x6F60, 0x6F6D, 0x6F7B,
    0x65B8, 0x65C5, 0x65D1, 0x65DE, 0x65EA, 0x65F7, 0x6604, 0x6610, 0x661D, 0x6629, 0x6636, 0x6642,
    0x664F, 0x665B, 0x6668, 0x6675, 0x6681, 0x668E, 0x669A, 0x66A7, 0x66B3, 0x66C0, 0x66CD, 0x66D9,
    0x66E6, 0x66F3, 0x66FF, 0x670C, 0x6719, 0x6725, 0x6732, 0x673F, 0x674B, 0x6758, 0x6765, 0x6771,
    0x677E, 0x678B, 0x6798, 0x67A4, 0x67B1, 0x67BE, 0x67CA, 0x67D7, 0x67E4, 0x67F1, 0x67FD, 0x680A,
    0x6817, 0x6824, 0x6831, 0x683D, 0x684A, 0x6857, 0x6864, 0x6871, 0x687D, 0x688A, 0x6897, 0x68A4,
    0x68B1, 0x68BE, 0x68CB, 0x68D7, 0x68E4, 0x68F1, 0x68FE, 0x690B, 0x6918, 0x6925, 0x6932, 0x693F,
    0x694C, 0x6959, 0x6965, 0x6972, 0x697F, 0x698C, 0x6999, 0x69A6, 0x69B3, 0x69C0, 0x69CD, 0x69DA,
    0x69E7, 0x69F4, 0x6A01, 0x6A0E, 0x6A1B, 0x6A28, 0x6A35, 0x6A42, 0x6A4F, 0x6A5D, 0x6A6A, 0x6A77,
    0x6124, 0x6130, 0x613C, 0x6148, 0x6154, 0x6160, 0x616C, 0x6178, 0x6184, 0x6190, 0x619C, 0x61A8,
    0x61B4, 0x61C0, 0x61CC, 0x61D8, 0x61E4, 0x61F0, 0x61FC, 0x6208, 0x6214, 0x6220, 0x622C, 0x6238,
    0x6244, 0x6250, 0x625D, 0x6269, 0x6275, 0x6281, 0x628D, 0x6299, 0x62A5, 0x62B1, 0x62BD, 0x62C9,
    0x62D6, 0x62E2, 0x62EE, 0x62FA, 0x6306, 0x6312, 0x631F, 0x632B, 0x6337, 0x6343, 0x634F, 0x635B,
    0x6368, 0x6374, 0x6380, 0x638C, 0x6399, 0x63A5, 0x63B1, 0x63BD, 0x63CA, 0x63D6, 0x63E2, 0x63EE,
    0x63FB, 0x6407, 0x6413, 0x641F, 0x642C, 0x6438, 0x6444, 0x6451, 0x645D, 0x6469, 0x6476, 0x6482,
    0x648E, 0x649B, 0x64A7, 0x64B3, 0x64C0, 0x64CC, 0x64D9, 0x64E5, 0x64F1, 0x64FE, 0x650A, 0x6517,
    0x6523, 0x652F, 0x653C, 0x6548, 0x6555, 0x6561, 0x656E, 0x657A, 0x6587, 0x6593, 0x659F, 0x65AC,
    0x5CC5, 0x5CD1, 0x5CDC, 0x5CE7, 0x5CF3, 0x5CFE, 0x5D0A, 0x5D15, 0x5D20, 0x5D2C, 0x5D37, 0x5D43,
    0x5D4E, 0x5D5A, 0x5D65, 0x5D71, 0x5D7C, 0x5D88, 0x5D93, 0x5D9F, 0x5DAA, 0x5DB6, 0x5DC1, 0x5DCD,
    0x5DD8, 0x5DE4, 0x5DEF, 0x5DFB, 0x5E06, 0x5E12, 0x5E1D, 0x5E29, 0x5E35, 0x5E40, 0x5E4C, 0x5E57,
    0x5E63, 0x5E6E, 0x5E7A, 0x5E86, 0x5E91, 0x5E9D, 0x5EA9, 0x5EB4, 0x5EC0, 0x5ECB, 0x5ED7, 0x5EE3,
    0x5EEE, 0x5EFA, 0x5F06, 0x5F11, 0x5F1D, 0x5F29, 0x5F34, 0x5F40, 0x5F4C, 0x5F57, 0x5F63, 0x5F6F,
    0x5F7B, 0x5F86, 0x5F92, 0x5F9E, 0x5FAA, 0x5FB5, 0x5FC1, 0x5FCD, 0x5FD9, 0x5FE4, 0x5FF0, 0x5FFC,
    0x6008, 0x6014, 0x601F, 0x602B, 0x6037, 0x6043, 0x604F, 0x605A, 0x6066, 0x6072, 0x607E, 0x608A,
    0x6096, 0x60A2, 0x60AD, 0x60B9, 0x60C5, 0x60D1, 0x60DD, 0x60E9, 0x60F5, 0x6101, 0x610D, 0x6119,
    0x5898, 0x58A3, 0x58AE, 0x58B9, 0x58C4, 0x58CF, 0x58DA, 0x58E5, 0x58EF, 0x58FA, 0x5905, 0x5910,
    0x591B, 0x5926, 0x5931, 0x593C, 0x5947, 0x5952, 0x595D, 0x5968, 0x5973, 0x597E, 0x5989, 0x5994,
    0x599F, 0x59AA, 0x59B5, 0x59C0, 0x59CB, 0x59D6, 0x59E1, 0x59EC, 0x59F7, 0x5A02, 0x5A0D, 0x5A18,
    0x5A23, 0x5A2E, 0x5A39, 0x5A45, 0x5A50, 0x5A5B, 0x5A66, 0x5A71, 0x5A7C, 0x5A87, 0x5A92, 0x5A9D,
    0x5AA9, 0x5AB4, 0x5ABF, 0x5ACA, 0x5AD5, 0x5AE0, 0x5AEB, 0x5AF7, 0x5B02, 0x5B0D, 0x5B18, 0x5B23,
    0x5B2F, 0x5B3A, 0x5B45, 0x5B50, 0x5B5B, 0x5B67, 0x5B72, 0x5B7D, 0x5B88, 0x5B94, 0x5B9F, 0x5BAA,
    0x5BB5, 0x5BC1, 0x5BCC, 0x5BD7, 0x5BE2, 0x5BEE, 0x5BF9, 0x5C04, 0x5C10, 0x5C1B, 0x5C26, 0x5C32,
    0x5C3D, 0x5C48, 0x5C54, 0x5C5F, 0x5C6A, 0x5C76, 0x5C81, 0x5C8C, 0x5C98, 0x5CA3, 0x5CAE, 0x5CBA,
    0x549B, 0x54A6, 0x54B0, 0x54BB, 0x54C5, 0x54CF, 0x54DA, 0x54E4, 0x54EF, 0x54F9, 0x5504, 0x550E,
    0x5519, 0x5523, 0x552D, 0x5538, 0x5542, 0x554D, 0x5557, 0x5562, 0x556C, 0x5577, 0x5581, 0x558C,
    0x5596, 0x55A1, 0x55AB, 0x55B6, 0x55C0, 0x55CB, 0x55D5, 0x55E0, 0x55EB, 0x55F5, 0x5600, 0x560A,
    0x5615, 0x561F, 0x562A, 0x5635, 0x563F, 0x564A, 0x5654, 0x565F, 0x566A, 0x5674, 0x567F, 0x5689,
    0x5694, 0x569F, 0x56A9, 0x56B4, 0x56BF, 0x56C9, 0x56D4, 0x56DF, 0x56E9, 0x56F4, 0x56FF, 0x5709,
    0x5714, 0x571F, 0x5729, 0x5734, 0x573F, 0x5749, 0x5754, 0x575F, 0x576A, 0x5774, 0x577F, 0x578A,
    0x5795, 0x579F, 0x57AA, 0x57B5, 0x57C0, 0x57CA, 0x57D5, 0x57E0, 0x57EB, 0x57F6, 0x5800, 0x580B,
    0x5816, 0x5821, 0x582C, 0x5837, 0x5841, 0x584C, 0x5857, 0x5862, 0x586D, 0x5878, 0x5883, 0x588D,
    0x50CD, 0x50D7, 0x50E0, 0x50EA, 0x50F4, 0x50FE, 0x5108, 0x5112, 0x511C, 0x5126, 0x5130, 0x513A,
    0x5144, 0x514E, 0x5158, 0x5162, 0x516C, 0x5176, 0x5180, 0x518A, 0x5194, 0x519E, 0x51A8, 0x51B2,
    0x51BC, 0x51C6, 0x51D0, 0x51DA, 0x51E4, 0x51EE, 0x51F8, 0x5203, 0x520D, 0x5217, 0x5221, 0x522B,
    0x5235, 0x523F, 0x5249, 0x5253, 0x525D, 0x5267, 0x5272, 0x527C, 0x5286, 0x5290, 0x529A, 0x52A4,
    0x52AE, 0x52B9, 0x52C3, 0x52CD, 0x52D7, 0x52E1, 0x52EB, 0x52F6, 0x5300, 0x530A, 0x5314, 0x531E,
    0x5329, 0x5333, 0x533D, 0x5347, 0x5352, 0x535C, 0x5366, 0x5370, 0x537A, 0x5385, 0x538F, 0x5399,
    0x53A4, 0x53AE, 0x53B8, 0x53C2, 0x53CD, 0x53D7, 0x53E1, 0x53EC, 0x53F6, 0x5400, 0x540B, 0x5415,
    0x541F, 0x5429, 0x5434, 0x543E, 0x5449, 0x5453, 0x545D, 0x5468, 0x5472, 0x547C, 0x5487, 0x5491,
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
