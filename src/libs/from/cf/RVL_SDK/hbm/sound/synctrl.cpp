#include <revolution/hbm/sound/synctrl.h>
#include <revolution/hbm/sound/mix.h>
#include <revolution/hbm/sound/syn.h>
#include <revolution/hbm/sound/synenv.h>
#include <revolution/hbm/sound/synmix.h>
#include <revolution/hbm/sound/synpitch.h>
#include <revolution/hbm/sound/synsample.h>
#include <revolution/hbm/sound/synvoice.h>
#include <revolution/ax/AXAlloc.h>
#include <assert.h>

#define MIDI_MESSAGE_CHANNEL_VOICE_NOTE_OFF 8
#define MIDI_MESSAGE_CHANNEL_VOICE_NOTE_ON  9

#define MIDI_MESSAGE_CHANNEL_VOICE_CONTROL_CHANGE 11
#define MIDI_MESSAGE_CHANNEL_VOICE_PROGRAM_CHANGE 12
#define MIDI_CC_CHANNEL_VOLUME                    7
#define MIDI_CC_PAN                               10
#define MIDI_CC_EXPRESSION                        11
#define MIDI_CC_REVERB_SEND_LEVEL                 91
#define MIDI_CC_TREMOLO_DEPTH                     92

static void __HBMSYNProgramChange(HBMSYNSYNTH* synth, u8 midiChannel,
    u8 program);

static void __HBMSYNResetController(HBMSYNSYNTH* synth, u8 midiChannel);

static void __HBMSYNNoteOff(HBMSYNSYNTH* synth, u8 midiChannel, u8 keyNum);
static void __HBMSYNNoteOn(HBMSYNSYNTH* synth, u8 midiChannel, u8 keyNum,
    u8 keyVel);
static void __HBMSYNMidiIn(HBMSYNSYNTH* synth, u8* input);
extern f32 __HBMSYNn128[128];

static void __HBMSYNProgramChange(HBMSYNSYNTH* synth, u8 midiChannel,
    u8 program)
{
    assert(synth);
    assert(midiChannel < 16);
    assert(program < 128);

    synth->inst[midiChannel] = &synth->melodicInst[program];
}

void __HBMSYNSetController(HBMSYNSYNTH* synth, u8 midiChannel, u8 function,
    u8 value)
{
    assert(synth);
    assert(midiChannel < 16);
    assert(function < 128);
    assert(value < 128);

    switch (function)
    {
    case MIDI_CC_CHANNEL_VOLUME:
        synth->volAttn[midiChannel] = __HBMSYNVolumeAttenuation[value];
        break;

    case MIDI_CC_PAN:
        synth->pan[midiChannel] = value;
        break;

    case MIDI_CC_REVERB_SEND_LEVEL:
        synth->auxAAttn[midiChannel] = __HBMSYNVolumeAttenuation[value];
        break;
    }
}

static void __HBMSYNResetController(HBMSYNSYNTH* synth, u8 midiChannel)
{
    assert(synth);
    assert(midiChannel < 16);

    __HBMSYNSetController(synth, midiChannel, MIDI_CC_CHANNEL_VOLUME, 100);
    __HBMSYNSetController(synth, midiChannel, MIDI_CC_PAN, 64);
    __HBMSYNSetController(synth, midiChannel, MIDI_CC_EXPRESSION, 127);
    __HBMSYNSetController(synth, midiChannel, MIDI_CC_REVERB_SEND_LEVEL, 0);
    __HBMSYNSetController(synth, midiChannel, MIDI_CC_TREMOLO_DEPTH, 0);
}

void __HBMSYNResetAllControllers(HBMSYNSYNTH* synth)
{
    u8 midiChannel;

    assert(synth);

    for (midiChannel = 0; midiChannel < NUM_MIDI_CHANNELS; midiChannel++)
    {
        __HBMSYNProgramChange(synth, midiChannel, 0);
        __HBMSYNResetController(synth, midiChannel);
    }
}

static void __HBMSYNNoteOff(HBMSYNSYNTH* synth, u8 midiChannel, u8 keyNum)
{
    HBMSYNVOICE* voice;

    assert(synth);
    assert(midiChannel < 16);
    assert(keyNum < 128);

    voice = synth->voice[midiChannel][keyNum];

    if (voice)
    {
        __HBMSYNSetVoiceToRelease(voice);
        synth->voice[midiChannel][keyNum] = NULL;
    }
}

static void __HBMSYNNoteOn(HBMSYNSYNTH* synth, u8 midiChannel, u8 keyNum,
    u8 keyVel)
{
    assert(synth);
    assert(midiChannel < 16);
    assert(keyNum < 128);
    assert(keyVel < 128);

    if (keyVel)
    {
        AXVPB* axvpb;

        if (synth->voice[midiChannel][keyNum])
        {
            __HBMSYNSetVoiceToRelease(synth->voice[midiChannel][keyNum]);
            synth->voice[midiChannel][keyNum] = NULL;
        }

        axvpb = AXAcquireVoice(31, &__HBMSYNClearVoiceReferences, (u32)synth);
        if (axvpb)
        {
            int index = HBMAllocIndex(axvpb->index);
            if (index >= 0)
            {
                HBMSYNVOICE* voice = __HBMSYNVoice + index;

                voice->axvpb = axvpb;
                voice->synth = synth;
                voice->midiChannel = midiChannel;
                voice->keyNum = keyNum;
                voice->keyVel = keyVel;

                if (__HBMSYNGetWavetableData(voice))
                {
                    synth->voice[midiChannel][keyNum] = voice;
                    synth->notes++;

                    __HBMSYNSetupPitch(voice);
                    __HBMSYNSetupVolume(voice);
                    __HBMSYNSetupPan(voice);
                    __HBMSYNSetupVolumeEnvelope(voice);

                    HBMMIXInitChannel(axvpb, __HBMSYNGetVoiceInput(voice), synth->auxAAttn[midiChannel] >> 16, synth->pan[midiChannel], __HBMSYNGetVoiceFader(voice));

                    __HBMSYNSetupSample(voice);
                    __HBMSYNSetupSrc(voice);

                    axvpb->pb.state = 1;
                    axvpb->sync |= AX_PBSYNC_STATE;
                }
                else
                {
                    voice->synth = NULL;

                    HBMMIXReleaseChannel(axvpb);
                    HBMFreeIndex(index);
                    AXFreeVoice(axvpb);
                }
            }
            else
            {
                AXFreeVoice(axvpb);
            }
        }
    }
    else
    {
        __HBMSYNNoteOff(synth, midiChannel, keyNum);
    }
}

static void __HBMSYNMidiIn(HBMSYNSYNTH* synth, u8* input)
{
    u8* ch;
    u8 midiFunction;
    u8 midiChannel;
    u8 _2ndByte;
    u8 _3rdByte;

    assert(synth);
    assert(input);

    ch = input;

    midiFunction = *ch >> 4;
    midiChannel = *ch & 0x0f;
    ch++;

    _2ndByte = *ch;
    ch++;

    switch (midiFunction)
    {
    case MIDI_MESSAGE_CHANNEL_VOICE_NOTE_OFF:
        __HBMSYNNoteOff(synth, midiChannel, _2ndByte);
        break;

    case MIDI_MESSAGE_CHANNEL_VOICE_NOTE_ON:
        _3rdByte = *ch;
        __HBMSYNNoteOn(synth, midiChannel, _2ndByte, _3rdByte);
        break;

    case MIDI_MESSAGE_CHANNEL_VOICE_CONTROL_CHANGE:
        _3rdByte = *ch;
        __HBMSYNSetController(synth, midiChannel, _2ndByte, _3rdByte);
        break;

    case MIDI_MESSAGE_CHANNEL_VOICE_PROGRAM_CHANGE:
        __HBMSYNProgramChange(synth, midiChannel, _2ndByte);
        break;
    }
}

void __HBMSYNRunInputBufferEvents(HBMSYNSYNTH* synth)
{
    u8(*input)[3];
    for (input = synth->input; synth->inputCounter; synth->inputCounter--)
    {
        __HBMSYNMidiIn(synth, *input);

        input++;
    }

    synth->inputPosition = *synth->input;
}

BOOL __HBMSYNGetWavetableData(HBMSYNVOICE* voice)
{
    HBMSYNSYNTH* synth = voice->synth;
    u32 regionIndex = synth->inst[voice->midiChannel]->keyRegion[voice->keyNum];

    if (regionIndex == 0xffff)
        return FALSE;
    voice->region = synth->region + regionIndex;
    voice->art = synth->art + voice->region->articulationIndex;
    voice->sample = synth->sample + voice->region->sampleIndex;
    voice->adpcm = synth->adpcm + voice->sample->adpcmIndex;

    return TRUE;
}
