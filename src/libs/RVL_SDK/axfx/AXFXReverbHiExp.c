#include "revolution/axfx.h"
#include <cmath>
#include <mem.h>

static u32 __EarlySizeTable[8][3] = {{157, 479, 829},   {317, 809, 1117},  {479, 941, 1487},   {641, 1259, 1949},
                                     {797, 1667, 2579}, {967, 1901, 2903}, {1123, 2179, 3413}, {1279, 2477, 3889}};

static f32 __EarlyCoefTable[8][3] = {{0.4f, -1.0f, 0.3f}, {0.5f, -0.95f, 0.3f}, {0.6f, -0.9f, 0.3f}, {0.75f, -0.85f, 0.3f},
                                     {-0.9f, 0.8f, 0.3f}, {-1.0f, 0.7f, 0.3f},  {-1.0f, 0.7f, 0.3f}, {-1.0f, 0.7f, 0.3f}};

static u32 __FilterSizeTable[7][8] = {{1789, 1999, 2333, 433, 149, 47, 73, 67}, {149, 293, 449, 251, 103, 47, 73, 67},
                                      {947, 1361, 1531, 433, 137, 47, 73, 67},  {1279, 1531, 1973, 509, 149, 47, 73, 67},
                                      {1531, 1847, 2297, 563, 179, 47, 73, 67}, {1823, 2357, 2693, 571, 137, 47, 73, 67},
                                      {1823, 2357, 2693, 571, 179, 47, 73, 67}};

static BOOL __AllocDelayLine(AXFX_REVERBHI_EXP* reverb);
static void __FreeDelayLine(AXFX_REVERBHI_EXP* reverb);
static void __BzeroDelayLines(AXFX_REVERBHI_EXP* reverb);
static BOOL __InitParams(AXFX_REVERBHI_EXP* reverb);

/* The game does not call this function of the SDK and the linker removed it; its 32000 is the first constant of the file.
   FAKEMATCH: it is not in the game, so the body is our reading of what the other functions reserve. */
u32 AXFXReverbHiExpGetMemSize(AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;
    u32 length = __EarlySizeTable[8 - 1][2] + (u32)(reverb->preDelayTimeMax * (f32)32000);

    for (i = 0; i < 5; i++) {
        length += __FilterSizeTable[6][i];
    }
    length *= 3;
    for (ch = 0; ch < 3; ch++) {
        length += __FilterSizeTable[6][5 + ch];
    }
    return length * sizeof(f32);
}

BOOL AXFXReverbHiExpInit(AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;
    BOOL result = TRUE;
    BOOL mask = OSDisableInterrupts();

    reverb->active = 1;

    if (reverb->preDelayTimeMax < 0.0f) {
        AXFXReverbHiExpShutdown(reverb);
        OSRestoreInterrupts(mask);
        return FALSE;
    }

    reverb->earlyMaxLength = __EarlySizeTable[8 - 1][2];
    reverb->preDelayMaxLength = (u32)(reverb->preDelayTimeMax * (f32)32000);

    for (i = 0; i < 3; i++) {
        reverb->combMaxLength[i] = __FilterSizeTable[6][i];
    }

    for (i = 0; i < 2; i++) {
        reverb->allpassMaxLength[i] = __FilterSizeTable[6][3 + i];
    }

    for (ch = 0; ch < 3; ch++) {
        reverb->lastAllpassMaxLength[ch] = __FilterSizeTable[6][5 + ch];
    }

    result = __AllocDelayLine(reverb);
    if (result == FALSE) {
        AXFXReverbHiExpShutdown(reverb);
        OSRestoreInterrupts(mask);
        return FALSE;
    }

    __BzeroDelayLines(reverb);
    result = __InitParams(reverb);
    if (result == FALSE) {
        AXFXReverbHiExpShutdown(reverb);
        OSRestoreInterrupts(mask);
        return FALSE;
    }

    reverb->active &= ~1;
    OSRestoreInterrupts(mask);
    return TRUE;
}

/* starts the effect again with its present parameters */
s32 AXFXReverbHiExpSettings(void *fx) {
    s32 inner;
    s32 outer;
    s32 undo;
    outer = OSDisableInterrupts();
    (*(s32 *)((char *)(fx) + (0x10C))) |= 1;
    inner = OSDisableInterrupts();
    (*(s32 *)((char *)(fx) + (0x10C))) |= 1;
    ((void (*)(void *))__FreeDelayLine)(fx);
    OSRestoreInterrupts(inner);
    if (((s32 (*)(void *))AXFXReverbHiExpInit)(fx) == 0) {
        undo = OSDisableInterrupts();
        (*(s32 *)((char *)(fx) + (0x10C))) |= 1;
        ((void (*)(void *))__FreeDelayLine)(fx);
        OSRestoreInterrupts(undo);
        OSRestoreInterrupts(outer);
        return 0;
    }
    (*(s32 *)((char *)(fx) + (0x10C))) = ((*(s32 *)((char *)(fx) + (0x10C))) | 2) & 0xFFFFFFFE;
    OSRestoreInterrupts(outer);
    return 1;
}

void AXFXReverbHiExpShutdown(AXFX_REVERBHI_EXP* reverb) {
    BOOL mask = OSDisableInterrupts();
    reverb->active |= 1;
    __FreeDelayLine(reverb);
    OSRestoreInterrupts(mask);
}


void AXFXReverbHiExpCallback(AXFX_BUFFERUPDATE* bufferUpdate, AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;
    u32 samp;
    s32* input[3];
    f32 data;
    f32 output[3];
    f32* earlyLine;
    f32 earlyOut;
    f32* preDelayLine;
    f32 preDelayOut;
    f32 filterOut;
    f32* combLine;
    f32 combOutOne;
    f32* allpass;
    f32 outTmp;
    f32 allpassIn;
    f32 allpassCoef;
    f32 lpfOut;
    f32 lpfCoef1;
    f32 lpfCoef2;
    f32 fusedOut[3];
    f32 fusedGain;
    f32 crosstalkGain;
    f32 crosstalkL;
    f32 crosstalkR;
    f32 crosstalkS;
    s32* inBusData[3];
    s32* outBusData[3];

    if (reverb->active != 0) {
        reverb->active &= ~2;
        return;
    }

    input[0] = bufferUpdate->left;
    input[1] = bufferUpdate->right;
    input[2] = bufferUpdate->surround;

    if (reverb->busIn != NULL) {
        inBusData[0] = reverb->busIn->left;
        inBusData[1] = reverb->busIn->right;
        inBusData[2] = reverb->busIn->surround;
    }

    if (reverb->busOut != NULL) {
        outBusData[0] = reverb->busOut->left;
        outBusData[1] = reverb->busOut->right;
        outBusData[2] = reverb->busOut->surround;
    }

    lpfCoef1 = 1.0f - reverb->lpfCoef;
    lpfCoef2 = reverb->lpfCoef;
    allpassCoef = reverb->allpassCoef;
    fusedGain = reverb->fusedGain * 0.6f;
    crosstalkGain = reverb->crosstalk * 0.5f;

    for (samp = 0; samp < 96; samp++) {
        for (ch = 0; ch < 3; ch++) {
            if (reverb->busIn != NULL) {
                data = (f32)(*(input[ch]) + *(inBusData[ch]++));
            } else {
                data = (f32)(*input[ch]);
            }

            earlyLine = reverb->earlyLine[ch];
            earlyOut = earlyLine[reverb->earlyPos[0]] * reverb->earlyCoef[0] + earlyLine[reverb->earlyPos[1]] * reverb->earlyCoef[1] +
                       earlyLine[reverb->earlyPos[2]] * reverb->earlyCoef[2];

            earlyLine[reverb->earlyPos[2]] = data;

            if (reverb->preDelayLength != 0) {
                preDelayLine = reverb->preDelayLine[ch];
                preDelayOut = preDelayLine[reverb->preDelayPos];
                preDelayLine[reverb->preDelayPos] = data;
            } else {
                preDelayOut = data;
            }

            filterOut = 0.0f;
            for (i = 0; i < 3; i++) {
                combLine = reverb->combLine[ch][i];
                combOutOne = combLine[reverb->combPos[i]];
                combLine[reverb->combPos[i]] = preDelayOut + (combOutOne * reverb->combCoef[i]);
                filterOut += combOutOne;
            }

            for (i = 0; i < 2; i++) {
                allpass = reverb->allpassLine[ch][i];
                outTmp = allpass[reverb->allpassPos[i]];
                allpassIn = filterOut + outTmp * allpassCoef;
                allpass[reverb->allpassPos[i]] = allpassIn;
                filterOut = outTmp - allpassIn * allpassCoef;
            }

            lpfOut = lpfCoef1 * filterOut + lpfCoef2 * reverb->lastLpfOut[ch];
            reverb->lastLpfOut[ch] = lpfOut;
            allpass = reverb->lastAllpassLine[ch];
            outTmp = allpass[reverb->lastAllpassPos[ch]];
            allpassIn = lpfOut + outTmp * allpassCoef;
            allpass[reverb->lastAllpassPos[ch]] = allpassIn;
            fusedOut[ch] = outTmp - allpassIn * allpassCoef;
            if (++reverb->lastAllpassPos[ch] >= reverb->lastAllpassLength[ch]) {
                reverb->lastAllpassPos[ch] = 0;
            }

            fusedOut[ch] *= fusedGain;
            fusedOut[ch] += earlyOut;
        }

        crosstalkL = fusedOut[1] + fusedOut[2];
        crosstalkR = fusedOut[0] + fusedOut[2];
        crosstalkS = fusedOut[0] + fusedOut[1];

        output[0] = fusedOut[0] + crosstalkL * crosstalkGain;
        output[1] = fusedOut[1] + crosstalkR * crosstalkGain;
        output[2] = fusedOut[2] + crosstalkS * crosstalkGain;

        *(input[0]++) = (s32)(output[0] * reverb->outGain);
        *(input[1]++) = (s32)(output[1] * reverb->outGain);
        *(input[2]++) = (s32)(output[2] * reverb->outGain);

        if (reverb->busOut != NULL) {
            *(outBusData[0]++) = (s32)(output[0] * reverb->sendGain);
            *(outBusData[1]++) = (s32)(output[1] * reverb->sendGain);
            *(outBusData[2]++) = (s32)(output[2] * reverb->sendGain);
        }

        for (i = 0; i < 3; i++) {
            if (++reverb->earlyPos[i] >= reverb->earlyLength) {
                reverb->earlyPos[i] = 0;
            }
        }

        if (reverb->preDelayLength != 0) {
            if (++reverb->preDelayPos >= reverb->preDelayLength) {
                reverb->preDelayPos = 0;
            }
        }

        for (i = 0; i < 3; i++) {
            if (++reverb->combPos[i] >= reverb->combLength[i]) {
                reverb->combPos[i] = 0;
            }
        }

        for (i = 0; i < 2; i++) {
            if (++reverb->allpassPos[i] >= reverb->allpassLength[i]) {
                reverb->allpassPos[i] = 0;
            }
        }
    }
}

static BOOL __AllocDelayLine(AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;

    for (ch = 0; ch < 3; ch++) {
        reverb->earlyLine[ch] = (f32*)__AXFXAlloc(sizeof(f32) * reverb->earlyMaxLength);
        if (reverb->earlyLine[ch] == NULL)
            return FALSE;

        if (reverb->preDelayMaxLength != 0) {
            reverb->preDelayLine[ch] = (f32*)__AXFXAlloc(sizeof(f32) * reverb->preDelayMaxLength);
            if (reverb->preDelayLine[ch] == NULL)
                return FALSE;
        } else {
            reverb->preDelayLine[ch] = NULL;
        }

        for (i = 0; i < 3; i++) {
            reverb->combLine[ch][i] = (f32*)__AXFXAlloc(sizeof(f32) * reverb->combMaxLength[i]);
            if (reverb->combLine[ch][i] == NULL)
                return FALSE;
        }

        for (i = 0; i < 2; i++) {
            reverb->allpassLine[ch][i] = (f32*)__AXFXAlloc(sizeof(f32) * reverb->allpassMaxLength[i]);
            if (reverb->allpassLine[ch][i] == NULL)
                return FALSE;
        }

        reverb->lastAllpassLine[ch] = (f32*)__AXFXAlloc(sizeof(f32) * reverb->lastAllpassMaxLength[ch]);
        if (reverb->lastAllpassLine[ch] == NULL)
            return FALSE;
    }

    return TRUE;
}

static void __BzeroDelayLines(AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;

    for (ch = 0; ch < 3; ch++) {
        if (reverb->earlyLine[ch] != NULL) {
            memset(reverb->earlyLine[ch], 0, sizeof(f32) * reverb->earlyMaxLength);
        }

        if (reverb->preDelayLine[ch] != NULL) {
            memset(reverb->preDelayLine[ch], 0, sizeof(f32) * reverb->preDelayMaxLength);
        }

        for (i = 0; i < 3; i++) {
            if (reverb->combLine[ch][i] != NULL) {
                memset(reverb->combLine[ch][i], 0, sizeof(f32) * reverb->combMaxLength[i]);
            }
        }

        for (i = 0; i < 2; i++) {
            if (reverb->allpassLine[ch][i] != NULL) {
                memset(reverb->allpassLine[ch][i], 0, sizeof(f32) * reverb->allpassMaxLength[i]);
            }
        }

        if (reverb->lastAllpassLine[ch] != NULL) {
            memset(reverb->lastAllpassLine[ch], 0, sizeof(f32) * reverb->lastAllpassMaxLength[ch]);
        }
    }
}

static void __FreeDelayLine(AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;

    for (ch = 0; ch < 3; ch++) {
        if (reverb->earlyLine[ch] != NULL) {
            __AXFXFree(reverb->earlyLine[ch]);
            reverb->earlyLine[ch] = NULL;
        }

        if (reverb->preDelayLine[ch] != NULL) {
            __AXFXFree(reverb->preDelayLine[ch]);
            reverb->preDelayLine[ch] = NULL;
        }

        for (i = 0; i < 3; i++) {
            if (reverb->combLine[ch][i] != NULL) {
                __AXFXFree(reverb->combLine[ch][i]);
                reverb->combLine[ch][i] = NULL;
            }
        }

        for (i = 0; i < 2; i++) {
            if (reverb->allpassLine[ch][i] != NULL) {
                __AXFXFree(reverb->allpassLine[ch][i]);
                reverb->allpassLine[ch][i] = NULL;
            }
        }

        if (reverb->lastAllpassLine[ch] != NULL) {
            __AXFXFree(reverb->lastAllpassLine[ch]);
            reverb->lastAllpassLine[ch] = NULL;
        }
    }
}


static BOOL __InitParams(AXFX_REVERBHI_EXP* reverb) {
    u32 ch, i;
    f32 exponent;

    if (reverb->earlyMode >= 8)
        return FALSE;

    if (reverb->preDelayTime < 0.0f || reverb->preDelayTime > reverb->preDelayTimeMax)
        return FALSE;

    if (reverb->fusedMode >= 6)
        return FALSE;

    if (reverb->fusedTime < 0.0f)
        return FALSE;

    if (reverb->coloration < 0.0f || reverb->coloration > 1.0f)
        return FALSE;

    if (reverb->damping < 0.0f || reverb->damping > 1.0f)
        return FALSE;

    if (reverb->crosstalk < 0.0f || reverb->crosstalk > 1.0f)
        return FALSE;

    if (reverb->earlyGain < 0.0f || reverb->earlyGain > 1.0f)
        return FALSE;

    if (reverb->fusedGain < 0.0f || reverb->fusedGain > 1.0f)
        return FALSE;

    if (reverb->outGain < 0.0f || reverb->outGain > 1.0f)
        return FALSE;

    if (reverb->sendGain < 0.0f || reverb->sendGain > 1.0f)
        return FALSE;

    reverb->earlyLength = __EarlySizeTable[reverb->earlyMode][2];
    for (i = 0; i < 3; i++) {
        reverb->earlyPos[i] = reverb->earlyLength - __EarlySizeTable[reverb->earlyMode][i];
        reverb->earlyCoef[i] = __EarlyCoefTable[reverb->earlyMode][i] * reverb->earlyGain * 0.6f;
    }

    reverb->preDelayPos = 0;
    reverb->preDelayLength = (u32)(reverb->preDelayTime * (f32)32000);

    for (i = 0; i < 3; i++) {
        reverb->combPos[i] = 0;
        reverb->combLength[i] = __FilterSizeTable[reverb->fusedMode][i];
        exponent = -3.0f * (f32)(reverb->combLength[i]) / (f32)(reverb->fusedTime * 32000);
        reverb->combCoef[i] = pow(10.0f, exponent);
    }

    for (i = 0; i < 2; i++) {
        reverb->allpassPos[i] = 0;
        reverb->allpassLength[i] = __FilterSizeTable[reverb->fusedMode][3 + i];
    }

    for (ch = 0; ch < 3; ch++) {
        reverb->lastAllpassPos[ch] = 0;
        reverb->lastAllpassLength[ch] = __FilterSizeTable[reverb->fusedMode][5 + ch];
    }

    reverb->allpassCoef = reverb->coloration;
    reverb->lpfCoef = 1.0f - reverb->damping;
    if (reverb->lpfCoef > 0.95f)
        reverb->lpfCoef = 0.95f;

    for (ch = 0; ch < 3; ch++) {
        reverb->lastLpfOut[ch] = 0.0f;
    }

    return TRUE;
}

u8 lbl_80227FA0[512] = {
    0, 0, 0, 0, 0, 6, 72, 85, 0, 12, 143, 179, 0, 18, 213, 32, 0, 25, 23, 166, 0, 31, 86, 78, 0, 37, 144, 32, 0, 43,
    196, 40, 0, 49, 241, 112, 0, 56, 23, 4, 0, 62, 51, 243, 0, 68, 71, 74, 0, 74, 80, 24, 0, 80, 77, 114, 0, 86, 62,
    106, 0, 92, 34, 21, 0, 97, 247, 139, 0, 103, 189, 229, 0, 109, 116, 64, 0, 115, 25, 186, 0, 120, 173, 117, 0,
    126, 46, 148, 0, 131, 156, 61, 0, 136, 245, 155, 0, 142, 57, 218, 0, 147, 104, 43, 0, 152, 127, 192, 0, 157,
    127, 210, 0, 162, 103, 154, 0, 167, 54, 86, 0, 171, 235, 74, 0, 176, 133, 187, 0, 181, 4, 243, 0, 185, 104, 66,
    0, 189, 174, 250, 0, 193, 216, 113, 0, 197, 228, 3, 0, 201, 209, 18, 0, 205, 159, 2, 0, 209, 77, 61, 0, 212,
    219, 50, 0, 216, 72, 83, 0, 219, 148, 27, 0, 222, 190, 5, 0, 225, 197, 152, 0, 228, 170, 89, 0, 231, 107, 216,
    0, 234, 9, 167, 0, 236, 131, 94, 0, 238, 216, 158, 0, 241, 9, 8, 0, 243, 20, 72, 0, 244, 250, 11, 0, 246, 186,
    7, 0, 248, 83, 248, 0, 249, 199, 157, 0, 251, 20, 191, 0, 252, 59, 40, 0, 253, 58, 172, 0, 254, 19, 36, 0, 254,
    196, 109, 0, 255, 78, 109, 0, 255, 177, 15, 0, 255, 236, 67, 1, 0, 0, 0, 0, 255, 236, 67, 0, 255, 177, 15, 0,
    255, 78, 109, 0, 254, 196, 109, 0, 254, 19, 35, 0, 253, 58, 172, 0, 252, 59, 40, 0, 251, 20, 190, 0, 249, 199,
    157, 0, 248, 83, 248, 0, 246, 186, 7, 0, 244, 250, 10, 0, 243, 20, 71, 0, 241, 9, 8, 0, 238, 216, 158, 0, 236,
    131, 94, 0, 234, 9, 166, 0, 231, 107, 216, 0, 228, 170, 89, 0, 225, 197, 151, 0, 222, 190, 6, 0, 219, 148, 26,
    0, 216, 72, 82, 0, 212, 219, 48, 0, 209, 77, 61, 0, 205, 159, 2, 0, 201, 209, 17, 0, 197, 228, 4, 0, 193, 216,
    112, 0, 189, 174, 248, 0, 185, 104, 64, 0, 181, 4, 243, 0, 176, 133, 186, 0, 171, 235, 72, 0, 167, 54, 86, 0,
    162, 103, 153, 0, 157, 127, 208, 0, 152, 127, 189, 0, 147, 104, 42, 0, 142, 57, 217, 0, 136, 245, 152, 0, 131,
    156, 61, 0, 126, 46, 146, 0, 120, 173, 115, 0, 115, 25, 187, 0, 109, 116, 63, 0, 103, 189, 227, 0, 97, 247, 136,
    0, 92, 34, 21, 0, 86, 62, 105, 0, 80, 77, 112, 0, 74, 80, 25, 0, 68, 71, 73, 0, 62, 51, 241, 0, 56, 23, 2, 0,
    49, 241, 112, 0, 43, 196, 39, 0, 37, 144, 30, 0, 31, 86, 78, 0, 25, 23, 166, 0, 18, 213, 30, 0, 12, 143, 175, 0,
    6, 72, 85
};
f32 lbl_802281A0[512] = {
    0.09750366f, 0.8022156f, 0.10159302f, -0.0009765625f, 0.09350586f, 0.8020325f, 0.10580444f, -0.0010375977f,
    0.08959961f, 0.8016968f, 0.11010742f, -0.001159668f, 0.08578491f, 0.801178f, 0.114471436f, -0.0012817383f,
    0.08203125f, 0.8004761f, 0.118927f, -0.0014038086f, 0.07836914f, 0.7996216f, 0.12347412f, -0.0015258789f,
    0.074798584f, 0.7986145f, 0.12814331f, -0.0016479492f, 0.0713501f, 0.7974243f, 0.13287354f, -0.0017700195f,
    0.06796265f, 0.796051f, 0.13769531f, -0.0019226074f, 0.064697266f, 0.79452515f, 0.14260864f, -0.0020446777f,
    0.06149292f, 0.7928467f, 0.14761353f, -0.0021972656f, 0.05834961f, 0.7909851f, 0.15270996f, -0.002319336f,
    0.05532837f, 0.7889404f, 0.15789795f, -0.0024719238f, 0.052368164f, 0.78674316f, 0.16317749f, -0.0026550293f,
    0.04949951f, 0.7844238f, 0.16851807f, -0.0028076172f, 0.046722412f, 0.78189087f, 0.17398071f, -0.0029907227f,
    0.044006348f, 0.7792053f, 0.1795044f, -0.0031433105f, 0.041412354f, 0.7763672f, 0.18511963f, -0.003326416f,
    0.038879395f, 0.77337646f, 0.19082642f, -0.0035095215f, 0.03640747f, 0.77023315f, 0.19659424f, -0.003692627f,
    0.0340271f, 0.76693726f, 0.20248413f, -0.0038757324f, 0.03173828f, 0.76348877f, 0.20843506f, -0.004058838f,
    0.029510498f, 0.7598572f, 0.21444702f, -0.004272461f, 0.027374268f, 0.7561035f, 0.22055054f, -0.0044555664f,
    0.025299072f, 0.75219727f, 0.2267456f, -0.0046691895f, 0.02331543f, 0.74816895f, 0.23300171f, -0.004852295f,
    0.021392822f, 0.74398804f, 0.23931885f, -0.005065918f, 0.019561768f, 0.73965454f, 0.24572754f, -0.0053100586f,
    0.017791748f, 0.735199f, 0.25219727f, -0.0055236816f, 0.016052246f, 0.7305908f, 0.25872803f, -0.005706787f,
    0.014404297f, 0.7258606f, 0.26535034f, -0.00592041f, 0.012817383f, 0.7210083f, 0.2720337f, -0.006164551f,
    0.0113220215f, 0.7160034f, 0.27877808f, -0.006378174f, 0.009887695f, 0.710907f, 0.2855835f, -0.0065612793f,
    0.008514404f, 0.70565796f, 0.29244995f, -0.0067749023f, 0.0072021484f, 0.7003174f, 0.29934692f, -0.007019043f,
    0.00592041f, 0.69485474f, 0.30633545f, -0.007232666f, 0.004699707f, 0.68927f, 0.313385f, -0.0074157715f,
    0.0035705566f, 0.68356323f, 0.3204651f, -0.0076293945f, 0.0024719238f, 0.6777344f, 0.3276062f, -0.007873535f,
    0.0014343262f, 0.6718445f, 0.33477783f, -0.008087158f, 0.00045776367f, 0.6658325f, 0.34197998f, -0.008270264f,
    -0.00048828125f, 0.659729f, 0.34924316f, -0.008453369f, -0.0013427734f, 0.65353394f, 0.35656738f, -0.008636475f,
    -0.002166748f, 0.6472168f, 0.3638916f, -0.008850098f, -0.002960205f, 0.6408386f, 0.37127686f, -0.009033203f,
    -0.003692627f, 0.6343384f, 0.37869263f, -0.009216309f, -0.0043640137f, 0.6277771f, 0.38613892f, -0.009338379f,
    -0.0049743652f, 0.6211548f, 0.39361572f, -0.009490967f, -0.005584717f, 0.6144409f, 0.40109253f, -0.009643555f,
    -0.006134033f, 0.6076355f, 0.40859985f, -0.009796143f, -0.006652832f, 0.60076904f, 0.41610718f, -0.009918213f,
    -0.0071411133f, 0.59384155f, 0.42364502f, -0.010009766f, -0.0075683594f, 0.586853f, 0.43121338f, -0.010131836f,
    -0.007965088f, 0.57977295f, 0.43875122f, -0.010223389f, -0.008331299f, 0.57266235f, 0.44631958f, -0.010284424f,
    -0.008666992f, 0.56552124f, 0.45388794f, -0.010345459f, -0.008972168f, 0.5583191f, 0.4614563f, -0.010406494f,
    -0.009216309f, 0.5510559f, 0.46902466f, -0.010406494f, -0.009460449f, 0.5437317f, 0.47659302f, -0.010406494f,
    -0.009674072f, 0.5364075f, 0.48413086f, -0.010375977f, -0.009857178f, 0.5290222f, 0.4916687f, -0.010375977f,
    -0.010009766f, 0.52160645f, 0.49917603f, -0.010314941f, -0.010131836f, 0.51416016f, 0.50668335f, -0.010253906f,
    -0.010253906f, 0.50668335f, 0.51416016f, -0.010131836f, -0.010314941f, 0.49917603f, 0.52160645f, -0.010009766f,
    -0.010375977f, 0.4916687f, 0.5290222f, -0.009857178f, -0.010375977f, 0.48413086f, 0.5364075f, -0.009674072f,
    -0.010406494f, 0.47659302f, 0.5437317f, -0.009460449f, -0.010406494f, 0.46902466f, 0.5510559f, -0.009216309f,
    -0.010406494f, 0.4614563f, 0.5583191f, -0.008972168f, -0.010345459f, 0.45388794f, 0.56552124f, -0.008666992f,
    -0.010284424f, 0.44631958f, 0.57266235f, -0.008331299f, -0.010223389f, 0.43875122f, 0.57977295f, -0.007965088f,
    -0.010131836f, 0.43121338f, 0.586853f, -0.0075683594f, -0.010009766f, 0.42364502f, 0.59384155f, -0.0071411133f,
    -0.009918213f, 0.41610718f, 0.60076904f, -0.006652832f, -0.009796143f, 0.40859985f, 0.6076355f, -0.006134033f,
    -0.009643555f, 0.40109253f, 0.6144409f, -0.005584717f, -0.009490967f, 0.39361572f, 0.6211548f, -0.0049743652f,
    -0.009338379f, 0.38613892f, 0.6277771f, -0.0043640137f, -0.009216309f, 0.37869263f, 0.6343384f, -0.003692627f,
    -0.009033203f, 0.37127686f, 0.6408386f, -0.002960205f, -0.008850098f, 0.3638916f, 0.6472168f, -0.002166748f,
    -0.008636475f, 0.35656738f, 0.65353394f, -0.0013427734f, -0.008453369f, 0.34924316f, 0.659729f, -0.00048828125f,
    -0.008270264f, 0.34197998f, 0.6658325f, 0.00045776367f, -0.008087158f, 0.33477783f, 0.6718445f, 0.0014343262f,
    -0.007873535f, 0.3276062f, 0.6777344f, 0.0024719238f, -0.0076293945f, 0.3204651f, 0.68356323f, 0.0035705566f,
    -0.0074157715f, 0.313385f, 0.68927f, 0.004699707f, -0.007232666f, 0.30633545f, 0.69485474f, 0.00592041f,
    -0.007019043f, 0.29934692f, 0.7003174f, 0.0072021484f, -0.0067749023f, 0.29244995f, 0.70565796f, 0.008514404f,
    -0.0065612793f, 0.2855835f, 0.710907f, 0.009887695f, -0.006378174f, 0.27877808f, 0.7160034f, 0.0113220215f,
    -0.006164551f, 0.2720337f, 0.7210083f, 0.012817383f, -0.00592041f, 0.26535034f, 0.7258606f, 0.014404297f,
    -0.005706787f, 0.25872803f, 0.7305908f, 0.016052246f, -0.0055236816f, 0.25219727f, 0.735199f, 0.017791748f,
    -0.0053100586f, 0.24572754f, 0.73965454f, 0.019561768f, -0.005065918f, 0.23931885f, 0.74398804f, 0.021392822f,
    -0.004852295f, 0.23300171f, 0.74816895f, 0.02331543f, -0.0046691895f, 0.2267456f, 0.75219727f, 0.025299072f,
    -0.0044555664f, 0.22055054f, 0.7561035f, 0.027374268f, -0.004272461f, 0.21444702f, 0.7598572f, 0.029510498f,
    -0.004058838f, 0.20843506f, 0.76348877f, 0.03173828f, -0.0038757324f, 0.20248413f, 0.76693726f, 0.0340271f,
    -0.003692627f, 0.19659424f, 0.77023315f, 0.03640747f, -0.0035095215f, 0.19082642f, 0.77337646f, 0.038879395f,
    -0.003326416f, 0.18511963f, 0.7763672f, 0.041412354f, -0.0031433105f, 0.1795044f, 0.7792053f, 0.044006348f,
    -0.0029907227f, 0.17398071f, 0.78189087f, 0.046722412f, -0.0028076172f, 0.16851807f, 0.7844238f, 0.04949951f,
    -0.0026550293f, 0.16317749f, 0.78674316f, 0.052368164f, -0.0024719238f, 0.15789795f, 0.7889404f, 0.05532837f,
    -0.002319336f, 0.15270996f, 0.7909851f, 0.05834961f, -0.0021972656f, 0.14761353f, 0.7928467f, 0.06149292f,
    -0.0020446777f, 0.14260864f, 0.79452515f, 0.064697266f, -0.0019226074f, 0.13769531f, 0.796051f, 0.06796265f,
    -0.0017700195f, 0.13287354f, 0.7974243f, 0.0713501f, -0.0016479492f, 0.12814331f, 0.7986145f, 0.074798584f,
    -0.0015258789f, 0.12347412f, 0.7996216f, 0.07836914f, -0.0014038086f, 0.118927f, 0.8004761f, 0.08203125f,
    -0.0012817383f, 0.114471436f, 0.801178f, 0.08578491f, -0.001159668f, 0.11010742f, 0.8016968f, 0.08959961f,
    -0.0010375977f, 0.10580444f, 0.8020325f, 0.09350586f, -0.0009765625f, 0.10159302f, 0.8022156f, 0.09750366f
};
