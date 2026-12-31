#include <revolution/hbm/sound/synmix.h>
#include <revolution/hbm/sound/mix.h>
#include <revolution/hbm/sound/synvoice.h>
#include <assert.h>

extern "C" s32 __HBMSYNVolumeAttenuation[128] ;


s32 __HBMSYNVolumeAttenuation[128] = {
    -0x3c00000, -0x3498580, -0x2d11c07, -0x28aac48, -0x258b28e, -0x231eef8, -0x21242d0, -0x1f77b76, -0x1e04916,
    -0x1cbd311, -0x1b98580, -0x1a8f6e3, -0x199d957, -0x18bf1b3, -0x17f11fd, -0x17315c1, -0x167df9d, -0x15d5788,
    -0x1536998, -0x14a0521, -0x1411c07, -0x138a23e, -0x1308d6b, -0x128d492, -0x1216fde, -0x11a5871, -0x113883a,
    -0x10cf9da, -0x106a884, -0x1008ff2, -0xfaac48, -0xf4fa10, -0xef7624, -0xea1dac, -0xe4ee0f, -0xdfe4ee, -0xdb001f,
    -0xd63da4, -0xd19ba9, -0xcd187c, -0xc8b28e, -0xc4686f, -0xc038c6, -0xbc2254, -0xb823f2, -0xb43c8a, -0xb06b19,
    -0xacaeae, -0xa90665, -0xa5716c, -0xa1eef8, -0x9e7e50, -0x9b1ec2, -0x97cfa6, -0x949061, -0x91605c, -0x8e3f0c,
    -0x8b2bea, -0x882679, -0x852e41, -0x8242d0, -0x7f63b9, -0x7c9097, -0x79c907, -0x770cab, -0x745b2c, -0x71b433,
    -0x6f1770, -0x6c8496, -0x69fb5a, -0x677b76, -0x6504a5, -0x6296a7, -0x60313d, -0x5dd42c, -0x5b7f3a, -0x593230,
    -0x56ecd9, -0x54af03, -0x52787c, -0x504916, -0x4e20a2, -0x4bfef6, -0x49e3e7, -0x47cf4d, -0x45c100, -0x43b8dc,
    -0x41b6ba, -0x3fba79, -0x3dc3f6, -0x3bd311, -0x39e7a9, -0x3801a0, -0x3620d8, -0x344535, -0x326e9a, -0x309ced,
    -0x2ed013, -0x2d07f3, -0x2b4475, -0x298580, -0x27cafe, -0x2614d7, -0x2462f8, -0x22b549, -0x210bb7, -0x1f662e,
    -0x1dc49a, -0x1c26e8, -0x1a8d07, -0x18f6e3, -0x17646d, -0x15d593, -0x144a44, -0x12c271, -0x113e0a, -0xfbd00,
    -0xe3f44, -0xcc4c8, -0xb4d7d, -0x9d957, -0x86847, -0x6fa41, -0x58f37, -0x4271e, -0x2c1ea, -0x15f8e, 0
};
s32 __HBMSYNAttackAttnTable[100] = {
    -62914560, -26157189, -22211529, -19903465, -18265868, -16995649, -15957805, -15080320, -14320208, -13649742, -13049989, -12507447, -12012145, -11556511, -11134660, -10741926, -10374548, -10029449, -9704081, -9396310, -9104329, -8826596, -8561787, -8308750, -8066484, -7834110, -7610850, -7396018, -7188999, -6989246, -6796265, -6609613, -6428887, -6253723, -6083789, -5918780, -5758421, -5602455, -5450650, -5302787, -5158668, -5018109, -4880936, -4746991, -4616126, -4488202, -4363090, -4240668, -4120824, -4003451, -3888449, -3775725, -3665190, -3556760, -3450358, -3345907, -3243339, -3142586, -3043586, -2946278, -2850605, -2756514, -2663953, -2572873, -2483227, -2394971, -2308063, -2222461, -2138128, -2055026, -1973120, -1892376, -1812761, -1734244, -1656795, -1580386, -1504989, -1430578, -1357127, -1284611, -1213008, -1142294, -1072448, -1003449, -935276, -867909, -801331, -735522, -670466, -606144, -542542, -479642, -417429, -355889, -295008, -234770, -175164, -116175, -57791, 0
};

void __HBMSYNSetupVolume(HBMSYNVOICE* voice)
{
    assert(voice);

    voice->attn = voice->region->attn + __HBMSYNVolumeAttenuation[voice->keyVel];
}

void __HBMSYNSetupPan(HBMSYNVOICE* voice)
{
    assert(voice);

    voice->pan = voice->synth->pan[voice->midiChannel];
}

s32 __HBMSYNGetVoiceInput(HBMSYNVOICE* voice)
{
    return (voice->attn + voice->veAttn) >> 16;
}

s32 __HBMSYNGetVoiceFader(HBMSYNVOICE* voice)
{
    return (voice->synth->masterVolume
               + voice->synth->volAttn[voice->midiChannel])
        >> 16;
}

void __HBMSYNUpdateMix(HBMSYNVOICE* voice)
{
    HBMMIXSetInput(voice->axvpb, __HBMSYNGetVoiceInput(voice));
    HBMMIXSetAuxA(voice->axvpb,
        voice->synth->auxAAttn[voice->midiChannel] >> 16);
    HBMMIXSetFader(voice->axvpb, __HBMSYNGetVoiceFader(voice));
    HBMMIXSetPan(voice->axvpb, voice->synth->pan[voice->midiChannel]);
}
