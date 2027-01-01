/* Types that several files of src/engine/sound use. */
#ifndef ENGINE_SOUND_TYPES_H
#define ENGINE_SOUND_TYPES_H

#include "common.h"

/* Addresses of a wave as the voice of the console wants them: in nibbles, high half first. */
typedef struct Addr { u16 loopFlag; u16 format; u16 loopHi; u16 loopLo; u16 endHi; u16 endLo; u16 curHi; u16 curLo; } Addr;

/* One sound of a bank or of a group. */
typedef struct SndSound {
    /* 00 */ u8 priority;
    /* 01 */ u8 waveBank;
    /* 02 */ u8 firstChannel;   /* 255: always from lastChannel on */
    /* 03 */ u8 lastChannel;
    /* 04 */ u8 trackCount;     /* each track takes one channel */
    /* 05 */ u8 unk5[3];
    /* 08 */ u32 flags;         /* 4 music, 8 may play twice, 0x10 does not replace sounds of its own priority, 0x200 not while it plays */
    /* 0C */ s32 *tracks;       /* where the sequence of each one starts, from here */
} SndSound;

/* The sounds 0x1000 to 0x1FFF: 16 banks. */
typedef struct SndBank {
    SndSound *sounds;
    s32 count;
} SndBank;

/* The sounds 0x2000 to 0x3FFF: 180 groups that are loaded on request. */
typedef struct SndGroup {
    /* 00 */ SndSound *sounds;  /* NULL: not in memory */
    /* 04 */ volatile s32 offset;        /* in the file */
    /* 08 */ volatile s32 count;
    /* 0C */ volatile s32 size;
    /* 10 */ volatile u16 first;         /* numbers of its first and last sound, counting all the groups */
    /* 12 */ volatile u16 last;
} SndGroup;

/* Where a sound comes from and how that place moves. */
typedef struct SndMotion {
    /* 00 */ s32 angle;         /* 0x10000 is a whole turn */
    /* 04 */ s32 distance;
    /* 08 */ s32 angleTarget;
    /* 0C */ s32 angleStep;
    /* 10 */ s32 unk10;
    /* 14 */ f32 unk14;
    /* 18 */ f32 unk18;
    /* 1C */ u32 tag;           /* a second request with the same tag only moves the sound */
} SndMotion;

/* Header of a heap block; the user's memory starts 0x40 bytes after it. */
#pragma cplusplus on

struct SndHeapBlock {
    SndHeapBlock *next;
    SndHeapBlock *prev;
    s32 used;
    u32 size;
    u32 magic;
    SndHeapBlock(SndHeapBlock *n, SndHeapBlock *p, s32 u, u32 s) {
        next = n;
        prev = p;
        used = u;
        size = s;
        magic = 0x50414548;
    }
    void insert(SndHeapBlock *b) {
        next->prev = b;
        next = b;
    }
    void unlink() {
        prev->next = next;
        next->prev = prev;
        prev = this;
        next = this;
    }
};

#pragma cplusplus reset

/* Sizes that a KssStream is created with: bytes of a block, blocks of the ring, blocks read at a time, whether the
   next phrase is read ahead, and how many index sectors are kept. */
typedef struct KssConfig { s32 blockSize; s32 blocks; s32 step; s32 readAhead; s32 indexSlots; } KssConfig;

/* First bytes of the block that comes before the sound data. */
typedef struct KssHeader { s32 size; s16 volume; u16 freq; s32 delay; s32 nextDelay; s32 duration; } KssHeader;

/* One index sector kept in memory: which one (bank << 16 | sector, 0xFFFF = none) and how recently it was used. */
typedef struct KssIndexSlot { u32 key; u32 age; } KssIndexSlot;

/* Request to play a phrase, as the callers fill it: a SndRequest whose first values have another meaning. */
typedef struct KssRequest {
    s32 id;
    s16 delay; s16 f06; s16 volume; s16 f0a;
    u32 options;
    u8 pad10[8];
    SndMotion motion;
    u8 pad38[0xA];
    s16 pitchAdjust; s16 volumeAdjust;
} KssRequest;

/* How a PhraseStream is read, in blocks of 0x10000 bytes. */
typedef struct PhraseBuffers {
    s32 firstBlocks;    /* blocks that are read before it starts */
    s32 blocks;         /* blocks of its ring */
    s32 firstChunk;     /* bytes of each step of that first read */
    s32 readSize;       /* bytes of every later read */
    s32 unk10;
} PhraseBuffers;

typedef struct KssSecTable { u16 *sectors; s32 count; s32 pad; } KssSecTable;

/* The same block for the C functions, with its whole 0x40 bytes. */
typedef struct MemBlock {
    struct MemBlock *next;
    struct MemBlock *prev;
    s32 used;
    u32 size;
    u32 magic;
    u8 pad14[0x2C];
} MemBlock;

/* What a sequence orders about another sound: 0 starts it, 1 fades it out, 2 to 5 slide one of its values. */
typedef struct SndChange {
    s16 kind;
    s32 id;
    s16 a;              /* time of the fade or of the slide */
    s16 b;              /* where the slide ends */
    s16 c;
    s32 owner;
} SndChange;

/* What the game orders and what the sound thread asks itself for; the start of a SndRequest. */
typedef struct SndOrder {
    /* 00 */ s32 id;
    /* 04 */ s16 pan;
    /* 06 */ s16 volume;
    /* 08 */ s16 flags;
    /* 0A */ s16 unkA;
    /* 0C */ u32 options;    /* 0x5A5A: the place is free */
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 angle;
    /* 1C */ s32 distance;
    /* 20 */ s32 angleTarget;
    /* 24 */ s32 angleStep;
    /* 28 */ s32 unk28;
    /* 2C */ f32 unk2C;
    /* 30 */ f32 unk30;
    /* 34 */ s32 tag;
} SndOrder;

/* Takes one of the fades of every channel that plays a sound to a new value. */
typedef struct SndFadeOrder {
    s32 id;
    u16 kind;           /* which of SndChannel.fades; 0x5A5A: the place is free */
    s16 target;
    s16 time;
    u16 unkA;
} SndFadeOrder;

/* Order for the voice of a channel, carried out by SoundChannel_ApplyOrders. */
typedef struct VoiceOrder {
    s16 kind;
    u16 channel;
    uintptr_t value;
    f32 ratio;
    u8 data[16];
} VoiceOrder;

/* One sound of a random group; the spreads say how much its values change each time. */
typedef struct SndRandomSound {
    u16 id;
    u8 pitchSpread;
    u8 volumeSpread;
    u8 panSpread;
    u8 angleSpread;     /* index of a range of angles */
} SndRandomSound;

typedef struct SndRandomGroup {
    SndRandomSound *list;
    u8 count;
    u8 last;
    u8 unk6[2];
} SndRandomGroup;

/* What to say in one situation: a run of phrases and how to choose one. */
typedef struct SndSpeech {
    u16 first;
    u16 count;
    u16 mode;
    u16 last;
    u16 wait;
    u16 delay;          /* before the phrase */
    u8 flags;
    u8 spread;
    u8 stream;
    u8 waitStream;
} SndSpeech;

/* What the match tells the sound: count, score, inning and runners. */
typedef struct SoundSituation {
    /* 00 */ s32 batterVoice;     /* voice key of the batter */
    /* 04 */ u8 unk4[0x13];
    /* 17 */ u8 strikes;
    /* 18 */ u8 balls;
    /* 19 */ u8 outs;
    /* 1A */ u8 homeRuns;
    /* 1B */ u8 awayRuns;
    /* 1C */ s32 inning;
    /* 20 */ s32 half;            /* bit 0: the home team bats */
    /* 24 */ s32 runners[3];      /* 1 when the base is taken */
    /* 30 */ u8 scene;
    /* 31 */ u8 unk31[0x1F];
} SoundSituation;

/* What the sound needs to know of a match before it starts. */
typedef struct SoundMatchSetup {
    /* 00 */ s32 stadium;
    /* 04 */ u32 homeTeam;
    /* 08 */ s32 awayTeam;
    /* 0C */ u8 unkC[0x10];
    /* 1C */ s32 inMatch;         /* 1, or -1 outside a match */
    /* 20 */ u8 unk20[4];
} SoundMatchSetup;

/* The voice of the console that a channel uses (AXVPB of the AX library). */
typedef struct SndVoice {
    /* 000 */ u8 unk0[0x14];
    /* 014 */ s32 channel;          /* user value of the voice: the index of its channel */
    /* 018 */ u8 unk18[4];
    /* 01C */ u32 sync;             /* which parts go to the DSP */
    /* 020 */ u8 unk20[0x10];
    /* 030 */ u16 srcSelect;
    /* 032 */ u16 coefSelect;
    /* 034 */ u8 unk34[4];
    /* 038 */ u16 state;            /* 0 stopped, 1 running */
    /* 03A */ u8 unk3A[0x58];
    /* 092 */ u16 envelopeVolume;
    /* 094 */ s16 envelopeDelta;
    /* 096 */ Addr address;
    /* 0A6 */ u8 unkA6[0x3E];
    /* 0E4 */ u16 lowPassHistory;
} SndVoice;

/* A value that goes to another one and stays there. */
typedef struct SndFade {
    s32 value;
    s32 target;
    s32 step;
} SndFade;

/* A value that moves for a given time. */
typedef struct SndSlide {
    s32 value;
    s32 time;
    s32 step;
    s32 end;
} SndSlide;

/* One of the 55 channels of sound. Whoever asked for the sound fills the first fields; the sequencer (SoundSeq_...) runs the
   commands at code and keeps the rest. Volumes are in 1/256, pans from 0 to 0x2800, pitches in 1/256 of a semitone. */
typedef struct SndChannel {
    /* 000 */ s32 magic;             /* 0x5A5A5A5A */
    /* 004 */ u16 index;
    /* 008 */ s32 id;                /* of the sound; 0: free */
    /* 00C */ s16 requestPan;        /* what the request asked for; 0: the sequence decides */
    /* 00E */ s16 requestVolume;
    /* 010 */ u16 wave;
    /* 012 */ u16 priority;
    /* 014 */ u16 changed;
    /* 016 */ u16 releaseWait;       /* frames until the channel is let go; 0: it goes on */
    /* 018 */ u16 startWait;
    /* 01A */ u8 unk1A[2];
    /* 01C */ u16 release;
    /* 01E */ s16 unk1E;
    /* 020 */ u16 bank;              /* of the wave */
    /* 022 */ u16 soundBank;         /* of the sounds that the commands play */
    /* 024 */ u8 *volatile code;     /* next command of the sequence */
    /* 028 */ s32 address;
    /* 02C */ u32 flags;
    /* 030 */ s32 clock;
    /* 034 */ s32 tempo;
    /* 038 */ s32 tempoStep;
    /* 03C */ s32 tempoTime;
    /* 040 */ s32 tempoTarget;
    /* 044 */ s16 wait;
    /* 046 */ s16 length;
    /* 048 */ s16 gatePart;
    /* 04A */ s16 gate;
    /* 04C */ s16 velocity;
    /* 04E */ s16 note;
    /* 050 */ s32 level;
    /* 054 */ s32 levelTime;
    /* 058 */ s32 levelStep;
    /* 05C */ s32 levelTarget;
    /* 060 */ s32 strength;
    /* 064 */ s32 volumeShift;       /* at random (SoundSeq_CmdRandomize) */
    /* 068 */ s32 pan;
    /* 06C */ s32 panTime;
    /* 070 */ s32 panStep;
    /* 074 */ s32 panTarget;
    /* 078 */ s32 fixedPan;
    /* 07C */ s32 panShift;          /* at random */
    /* 080 */ s16 loopCount;
    /* 084 */ s32 loopVolume;        /* what each turn of the loop adds */
    /* 088 */ s32 loopPitch;
    /* 08C */ u8 *loopStart;
    /* 090 */ s16 loopCount2;        /* the same for a loop inside the other */
    /* 094 */ s32 loopVolume2;
    /* 098 */ s32 loopPitch2;
    /* 09C */ u8 *loopStart2;
    /* 0A0 */ u8 unkA0[0xC];
    /* 0AC */ u8 *repeatPoint;
    /* 0B0 */ s16 replayCount;
    /* 0B4 */ u8 *replayStart;
    /* 0B8 */ u8 *replayEnd;
    /* 0BC */ s32 pitch;
    /* 0C0 */ s32 transposeWave;     /* of the wave */
    /* 0C4 */ s32 tuneWave;
    /* 0C8 */ s32 transpose;         /* of the sequence */
    /* 0CC */ s32 tune;
    /* 0D0 */ s32 pitchShift;        /* at random */
    /* 0D4 */ u8 unkD4[4];
    /* 0D8 */ s16 vibratoWait;
    /* 0DA */ s16 vibratoWaitNew;
    /* 0DC */ s16 vibratoIn;
    /* 0DE */ s16 vibratoInNew;
    /* 0E0 */ s32 vibrato;
    /* 0E4 */ s32 vibratoDepth;
    /* 0E8 */ u32 vibratoPhase;
    /* 0EC */ s32 vibratoSpeed;
    /* 0F0 */ s32 vibratoStep;
    /* 0F4 */ s16 bendWait;
    /* 0F6 */ s16 bendWaitNew;
    /* 0F8 */ s16 bendTimeNew;
    /* 0FA */ s16 bendTime;
    /* 0FC */ s32 pitchNow;
    /* 100 */ s32 bendFrom;
    /* 104 */ s32 bendAt;
    /* 108 */ s32 bendStep;
    /* 10C */ s32 bendStart;
    /* 110 */ s32 bendEnd;
    /* 114 */ s32 glide;
    /* 118 */ s32 noiseAt;
    /* 11C */ s32 noiseIndex;
    /* 120 */ s32 noiseSpeed;
    /* 124 */ s32 noiseMask;
    /* 128 */ s32 fade;
    /* 12C */ s32 fadeStep;
    /* 130 */ SndSlide slides[5];    /* 2 pan, 4 low pass */
    /* 180 */ SndFade fades[5];      /* 2 pan, 3 surround, 4 low pass */
    /* 1BC */ s32 parent;            /* first sound of that chain of requests */
    /* 1C0 */ s32 caller;            /* sound that asked for this one */
    /* 1C4 */ s32 caller2;           /* the one that asked for the caller */
    /* 1C8 */ s32 caller3;
    /* 1CC */ s32 surround;
    /* 1D0 */ s32 surroundTime;
    /* 1D4 */ s32 surroundStep;
    /* 1D8 */ s32 surroundTarget;
    /* 1DC */ u8 unk1DC[8];
    /* 1E4 */ u32 angle;             /* where a sound with a place comes from: 0x10000 is a whole turn */
    /* 1E8 */ s32 distance;
    /* 1EC */ u32 angleTarget;
    /* 1F0 */ s32 angleStep;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ f32 unk1F8;
    /* 1FC */ f32 unk1FC;
    /* 200 */ u32 tag;               /* end of the SndMotion that starts at angle */
    /* 204 */ s32 kept[3];           /* stays when another sound starts here; the last one comes from a command of the sequence */
    /* 210 */ s32 pitchOffset;
    /* 214 */ s32 volumeOffset;
    /* 218 */ s32 panOffset;
    /* 21C */ s32 surroundOffset;
    /* 220 */ s32 lowPassOffset;
    /* 224 */ s32 requestFlags;
    /* 228 */ s32 unk228;
    /* 22C */ u32 options;
    /* 230 */ s32 owner;             /* 0 the sequencer, 1 a stereo stream, 2 a KSS stream */
    /* 234 */ s32 locked;
    /* 238 */ s16 lowPassOn;         /* bit 0 */
    /* 23C */ s32 lowPass;
    /* 240 */ u8 unk240[8];
    /* 248 */ SndVoice *voice;
    /* 24C */ s32 volume;
    /* 250 */ u32 magicEnd;          /* 0x8A8A8A8A */
} SndChannel;

/* A group of sounds that goes down when it is too loud. */
typedef struct SndDuck {
    s32 first;
    u8 unk4[4];
    s16 on;
    s32 last;
    s32 limit;
    s32 loudest;       /* of this frame */
    s32 volume;        /* 0 to 0x10000 */
    s32 downStep;
    s32 upStep;
} SndDuck;

typedef struct SndEnvelope {
    u8 state;
    u8 attack;
    u8 decay;
    u8 sustain;
    u8 hold;
    u8 release;
    u8 unk6[2];
    f64 step;
    f64 level;
    u32 count;
    u8 unk1C[4];
} SndEnvelope;

/* Asks the sound engine for a sound (SoundEngine_RunRequest). */
typedef struct SndRequest {
    /* 00 */ s32 id;
    /* 04 */ s16 pan;
    /* 06 */ s16 volume;
    /* 08 */ s16 flags;
    /* 0A */ s16 unkA;
    /* 0C */ u32 options;        /* bit 31: fades the sound out, bit 30: moves the one with the tag */
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
    /* 18 */ s32 angle;
    /* 1C */ s32 distance;
    /* 20 */ s32 angleTarget;
    /* 24 */ s32 angleStep;
    /* 28 */ s32 unk28;
    /* 2C */ f32 unk2C;
    /* 30 */ f32 unk30;
    /* 34 */ s32 tag;
    /* 38 */ s32 fade;
    /* 3C */ s32 fadeStep;
    /* 40 */ u16 group;          /* SndRandomGroup that it was taken from */
    /* 42 */ s16 pitchShift;     /* at random */
    /* 44 */ s16 volumeShift;
    /* 46 */ s16 panShift;
    /* 48 */ s16 surroundShift;
    /* 4C */ s32 parent;         /* first sound of the chain that asked for it */
    /* 50 */ s32 caller;         /* sound that asked for it */
    /* 54 */ s32 caller2;
    /* 58 */ s32 caller3;
    /* 5C */ s32 channel;        /* first channel that it takes */
    /* 60 */ u32 soundFlags;     /* of its SndSound */
} SndRequest;

/* A request of a sequence that waits for the end of the frame (SoundSeq_QueueGroupSound). */
typedef struct QueuedSound {
    /* 00 */ s16 group;
    /* 02 */ u16 id;
    /* 04 */ s16 pan;
    /* 06 */ s16 flags;
    /* 08 */ s16 volume;
    /* 0A */ s16 pitchShift;
    /* 0C */ s16 volumeShift;
    /* 0E */ s16 panShift;
    /* 10 */ s16 surroundShift;
    /* 14 */ s32 parent;
    /* 18 */ s32 caller;
    /* 1C */ s32 caller2;
    /* 20 */ s32 caller3;
    /* 24 */ s32 fade;
    /* 28 */ s32 fadeStep;
    /* 2C */ s32 angle;
    /* 30 */ s32 distance;
    /* 34 */ s32 angleTarget;
    /* 38 */ s32 angleStep;
    /* 3C */ s32 unk3C;
    /* 40 */ f32 unk40;
    /* 44 */ f32 unk44;
    /* 48 */ s32 tag;
} QueuedSound;

typedef struct VoiceBankDesc {
    char* name;
    s32 offset;
    s32 size;
    s32 entrynum;
    s32 flags;
} VoiceBankDesc;

/* One of the 180 banks of waves (and the drum set). */
typedef struct WaveBank {
    s16 kind;           /* 0 empty, 1 with envelopes (InstrumentWave), 2 plain, 3 drum set (DrumKey) */
    s16 count;
    void *waves;
    s32 offset;         /* in the file */
    s32 size;
} WaveBank;

/* A wave with its pitch and its envelope. */
typedef struct InstrumentWave {
    s32 address;
    s8 transpose;
    s8 tune;
    u8 attack;
    u8 decay;
    u8 hold;
    u8 sustain;
    u8 release;
    u8 unkB;
} InstrumentWave;

/* One key of the drum set: its wave, pitch, envelope and place. */
typedef struct DrumKey {
    u8 wave;
    s8 transpose;
    s8 tune;
    u8 attack;
    u8 decay;
    u8 hold;
    u8 sustain;
    u8 release;
    u8 pan;
    u8 unk9[3];
} DrumKey;

/* How a wave is to be played: its addresses, its ADPCM coefficients and the state of its loop. */
typedef struct WaveHeader {
    Addr address;
    u8 adpcm[0x28];
    u8 loop[8];
} WaveHeader;

typedef struct WaveHeaders {
    u16 count;
    u8 unk2[2];
    WaveHeader *waves;
} WaveHeaders;

#endif
