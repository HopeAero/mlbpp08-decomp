#include <revolution/hbm/sound/synenv.h>
#include <revolution/hbm/sound/synctrl.h>
#include <revolution/hbm/sound/synmix.h>
#include <revolution/hbm/sound/synvoice.h>
#include <math.h>
#include <limits.h>
#include <assert.h>

s32 __HBMSYNGetEnvelopeTime(s32 scale, s32 mod, u8 key)
{
    if (scale == LONG_MIN)
        return 0;

    if (mod == LONG_MIN)
        return powf(2.0f, scale / (65536.0f * 1200.0f)) * 1000.0f;

    return powf(2.0f, (mod * __HBMSYNn128[key] + scale) / (65535.0f * 1200.0f))
         * 1000.0f;
}

void __HBMSYNSetupVolumeEnvelope(HBMSYNVOICE* voice)
{
    assert(voice);

    if (voice->art->eg1Attack == LONG_MIN)
    {
        voice->veState = VolEnvState_Decay;
        voice->veAttn = 0;

        if (voice->art->eg1Decay == LONG_MIN)
        {
            voice->veState = VolEnvState_Sustain;
            voice->veAttn = voice->art->eg1Sustain;
        }
    }
    else
    {
        s32 frames = __HBMSYNGetEnvelopeTime(voice->art->eg1Attack,
                         voice->art->eg1Vel2Attack,
                         voice->keyVel)
                   / 3;

        if (frames)
        {
            voice->veAttack = 0;
            voice->veAttackDelta = (100 << 16) / frames;
            voice->veAttn = -(960 << 16);
            voice->veState = VolEnvState_Attack;
        }
        else
        {
            voice->veAttack = 0;
            voice->veAttackDelta = (100 << 16);
            voice->veAttn = -(960 << 16);
            voice->veState = VolEnvState_Attack;
        }
    }

    if (voice->veState < VolEnvState_Sustain)
    {
        s32 frames = __HBMSYNGetEnvelopeTime(voice->art->eg1Decay,
                         voice->art->eg1Key2Decay,
                         voice->keyNum)
                   / 3;

        if (frames)
            voice->veDecay = -(960 << 16) / frames;
        else
            voice->veDecay = -(960 << 16);
    }

    voice->veSustain = voice->art->eg1Sustain;
    voice->veRelease = voice->art->eg1Release;
}

void __HBMSYNRunVolumeEnvelope(HBMSYNVOICE* voice)
{
    assert(voice);

    switch (voice->veState)
    {
    case VolEnvState_Attack:
        voice->veAttack += voice->veAttackDelta;

        if (voice->veAttack >= (99 << 16))
            voice->veAttn = 0;
        else
            voice->veAttn = __HBMSYNAttackAttnTable[voice->veAttack >> 16];

        if (voice->veAttn == 0)
            voice->veState = VolEnvState_Decay;

        break;

    case VolEnvState_Decay:
        voice->veAttn += voice->veDecay;

        if (voice->veAttn <= voice->veSustain)
        {
            voice->veAttn = voice->veSustain;
            voice->veState = VolEnvState_Sustain;
        }

        if (voice->veAttn <= -(720 << 16))
        {
            voice->veState = VolEnvState_End;
            voice->synth->voice[voice->midiChannel][voice->keyNum] = NULL;
        }

        break;

    case VolEnvState_Sustain:
        break;

    case VolEnvState_Release:
        if (voice->veAttn <= -(720 << 16))
            voice->veState = VolEnvState_End;
        else
            voice->veAttn += voice->veRelease;

        break;
    }
}

f32 lbl_80213638[128] = {
    0.0f, 0.007813f, 0.015625f, 0.023438f, 0.03125f, 0.039063f, 0.046875f, 0.054688f, 0.0625f, 0.070313f, 0.078125f,
    0.085938f, 0.09375f, 0.101563f, 0.109375f, 0.117188f, 0.125f, 0.132813f, 0.140625f, 0.148438f, 0.15625f,
    0.164063f, 0.171875f, 0.179688f, 0.1875f, 0.195313f, 0.203125f, 0.210938f, 0.21875f, 0.226563f, 0.234375f,
    0.242188f, 0.25f, 0.257813f, 0.265625f, 0.273438f, 0.28125f, 0.289063f, 0.296875f, 0.304688f, 0.3125f,
    0.320313f, 0.328125f, 0.335938f, 0.34375f, 0.351563f, 0.359375f, 0.367188f, 0.375f, 0.382813f, 0.390625f,
    0.398438f, 0.40625f, 0.414063f, 0.421875f, 0.429688f, 0.4375f, 0.445313f, 0.453125f, 0.460938f, 0.46875f,
    0.476563f, 0.484375f, 0.492188f, 0.5f, 0.507813f, 0.515625f, 0.523438f, 0.53125f, 0.539063f, 0.546875f,
    0.554688f, 0.5625f, 0.570313f, 0.578125f, 0.585938f, 0.59375f, 0.601563f, 0.609375f, 0.617188f, 0.625f,
    0.632813f, 0.640625f, 0.648438f, 0.65625f, 0.664063f, 0.671875f, 0.679688f, 0.6875f, 0.695313f, 0.703125f,
    0.710938f, 0.71875f, 0.726563f, 0.734375f, 0.742188f, 0.75f, 0.757813f, 0.765625f, 0.773438f, 0.78125f,
    0.789063f, 0.796875f, 0.804688f, 0.8125f, 0.820313f, 0.828125f, 0.835938f, 0.84375f, 0.851563f, 0.859375f,
    0.867188f, 0.875f, 0.882813f, 0.890625f, 0.898438f, 0.90625f, 0.914063f, 0.921875f, 0.929688f, 0.9375f,
    0.945313f, 0.953125f, 0.960938f, 0.96875f, 0.976563f, 0.984375f, 0.992188f
};
