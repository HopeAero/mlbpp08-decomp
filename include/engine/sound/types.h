/* Types that several files of src/engine/sound use. */
#ifndef ENGINE_SOUND_TYPES_H
#define ENGINE_SOUND_TYPES_H

#include "common.h"

typedef struct Addr { u16 loopFlag; u16 format; u16 loopHi; u16 loopLo; u16 endHi; u16 endLo; u16 curHi; u16 curLo; } Addr;

typedef struct Snd8002873C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5[3];
    u32 flags;
    s32 unkC;
} Snd8002873C;

typedef struct Bank8002873C { struct Snd8002873C *sounds; s32 count; } Bank8002873C;

#pragma cplusplus on

struct Blk8002B2C8 {
    Blk8002B2C8 *next;
    Blk8002B2C8 *prev;
    s32 used;
    u32 size;
    u32 magic;
    Blk8002B2C8(Blk8002B2C8 *n, Blk8002B2C8 *p, s32 u, u32 s) {
        next = n;
        prev = p;
        used = u;
        size = s;
        magic = 0x50414548;
    }
    void insert(Blk8002B2C8 *b) {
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

typedef struct KssConfig { s32 blockSize; s32 blocks; s32 step; s32 readAhead; s32 indexSlots; } KssConfig;

typedef struct KssHeader { s32 size; s16 volume; u16 freq; s32 delay; s32 f0c; s32 duration; } KssHeader;

typedef struct KssIndexSlot { u32 key; u32 age; } KssIndexSlot;

typedef struct KssTone {
    s32 f00; s32 f04; s32 f08; s32 f0c; s32 f10;
    f32 f14; f32 f18;
    u32 f1c; /* owner tag: a second request with the same tag only updates the tone */
} KssTone;

typedef struct KssRequest {
    s32 id;
    s16 delay; s16 f06; s16 volume; s16 f0a;
    u32 channelFlags;
    u8 pad10[8];
    KssTone tone;
    u8 pad38[0xA];
    s16 pitchAdjust; s16 volumeAdjust;
} KssRequest;

typedef struct KssSecTable { u16 *sectors; s32 count; s32 pad; } KssSecTable;

typedef struct MemBlock {
    struct MemBlock *next;
    struct MemBlock *prev;
    s32 used;
    u32 size;
    u32 magic;
    u8 pad14[0x2C];
} MemBlock;

typedef struct Obj80030470 { u8 pad0[8]; s32 id; u8 padC[0x18]; u8 *volatile code; } Obj80030470;

typedef struct Quad80023C10 {
    u8 pad0[0x20];
    f32 vertices[4][16];
} Quad80023C10;

typedef struct Rec8002A3B0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5[3];
    u32 unk8;
    s32 *unkC;
} Rec8002A3B0;

typedef struct Req8002873C {
    s32 id;
    u8 unk4[0x58];
    s32 voice;
    u32 flags;
} Req8002873C;

typedef struct Set8002A3B0 {
    Rec8002A3B0 *records;
    u8 unk4[4];
    s32 count;
    u8 unkC[4];
    u16 first;
    u16 last;
} Set8002A3B0;

typedef struct SndChange {
    s16 kind;
    s32 id;
    s16 a;
    s16 b;
    s16 c;
    s32 owner;
} SndChange;

typedef struct SndVoice {
    u8 unk0[0x38];
    u16 state;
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
    /* 012 */ s16 priority;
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
    /* 1BC */ s32 parent;
    /* 1C0 */ s32 unk1C0;
    /* 1C4 */ s32 unk1C4;
    /* 1C8 */ u8 unk1C8[4];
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
    /* 200 */ s32 unk200;
    /* 204 */ u8 unk204[8];
    /* 20C */ s32 unk20C;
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

#pragma cplusplus on

typedef struct SndChannel80027588 {
    s32 magic;
    u16 index;
    u8 unk6[0x24A];
    u32 magicEnd;
} SndChannel80027588;

#pragma cplusplus reset

typedef struct SndChannel8002920C {
    u8 unk0[8];
    s32 id;
    u8 unkC[6];
    u16 priority;
    u8 unk14[0x220];
    s32 unk234;
    u8 unk238[0x1C];
} SndChannel8002920C;

typedef struct SndChannel8002C860 {
    u8 unk0[0x10];
    u16 wave;
    u8 unk12[0xE];
    u16 bank;
    u8 unk22[0x232];
} SndChannel8002C860;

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

typedef struct SndFadeOrder80028290 {
    s32 id;
    u16 kind;
    s16 target;
    s16 time;
    u16 unkA;
} SndFadeOrder80028290;

typedef struct SndRequest80028914 {
    s32 id;
    u8 unk4[0x58];
    s32 channel;
    u32 flags;
} SndRequest80028914;

typedef struct SndSpeech80029E58 {
    u16 first;
    u16 count;
    u16 mode;
    u16 last;
    u16 wait;
    u16 volume;
    u8 flags;
    u8 spread;
    u8 stream;
    u8 waitStream;
} SndSpeech80029E58;

/* Asks the sound engine for a sound (SoundEngine_RunRequest). */
typedef struct SndRequest {
    /* 00 */ s32 id;
    /* 04 */ s16 pan;
    /* 06 */ s16 volume;
    /* 08 */ s16 flags;
    /* 0A */ s16 unkA;
    /* 0C */ s32 unkC;
    /* 10 */ u8 unk10[8];
    /* 18 */ s32 angle;
    /* 1C */ s32 distance;
    /* 20 */ s32 angleTarget;
    /* 24 */ s32 angleStep;
    /* 28 */ s32 unk28;
    /* 2C */ f32 unk2C;
    /* 30 */ f32 unk30;
    /* 34 */ s32 unk34;
    /* 38 */ s32 fade;
    /* 3C */ s32 fadeStep;
    /* 40 */ u16 unk40;
    /* 42 */ s16 pitchShift;     /* at random */
    /* 44 */ s16 volumeShift;
    /* 46 */ s16 panShift;
    /* 48 */ s16 unk48;
    /* 4C */ s32 parent;         /* sound that asked for it */
    /* 50 */ s32 unk50;
    /* 54 */ s32 unk54;
    /* 58 */ s32 unk58;
    /* 5C */ u8 unk5C[8];
} SndRequest;

/* A request of a sequence that waits for the end of the frame (SoundSeq_QueueGroupSound). */
typedef struct QueuedSound {
    /* 00 */ s16 unk0;
    /* 02 */ u16 id;
    /* 04 */ s16 pan;
    /* 06 */ s16 flags;
    /* 08 */ s16 volume;
    /* 0A */ s16 pitchShift;
    /* 0C */ s16 volumeShift;
    /* 0E */ s16 panShift;
    /* 10 */ s16 unk10;
    /* 14 */ s32 parent;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
    /* 20 */ s32 unk20;
    /* 24 */ s32 fade;
    /* 28 */ s32 fadeStep;
    /* 2C */ s32 angle;
    /* 30 */ s32 distance;
    /* 34 */ s32 angleTarget;
    /* 38 */ s32 angleStep;
    /* 3C */ s32 unk3C;
    /* 40 */ f32 unk40;
    /* 44 */ f32 unk44;
    /* 48 */ s32 unk48;
} QueuedSound;

typedef struct Unk80236890 {
    u8 unk0[0x17];
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 unk1A;
    u8 unk1B;
    s32 inning;
    s32 half;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30[0x20];
} Unk80236890;

typedef struct Unk80236930 {
    u8 unk0[4];
    u16 unk4;
    u8 unk6[2];
    s32 unk8;
    u8 unkC[6];
    s16 unk12;
    u8 unk14[2];
    s16 unk16;
    u8 unk18[0x14];
    s32 unk2C;
    u8 unk30[0xF8];
    s32 unk128;
    s32 unk12C;
    u8 unk130[0x8C];
    s32 unk1BC;
    u8 unk1C0[0x24];
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    s32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u32 unk200;
    u8 unk204[0x50];
} Unk80236930;

typedef struct Unk8023FD68 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Unk8023FD68;

typedef struct Unk802407E8 {
    u32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA[2];
    u32 unkC;
    u8 unk10[0x28];
} Unk802407E8;

typedef struct Unk80240B68 {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s32 unk10;
} Unk80240B68;

typedef struct UnkListNode {
    struct UnkListNode *next;
    void *unk4;
} UnkListNode;

typedef struct VoiceBankDesc {
    char* name;
    s32 offset;
    s32 size;
    s32 entrynum;
    s32 flags;
} VoiceBankDesc;

typedef struct VoiceOrder8002C860 {
    s16 kind;
    s16 channel;
    u32 value;
    f32 time;
    u8 unkC[16];
} VoiceOrder8002C860;

typedef struct VoicePiece {
    u8 *ptr;
    s32 size;
} VoicePiece;

typedef struct VoiceWork {
    char dir0[0xC0];
    char dir1[0xC0];
    struct {
        void *ptr;
        s32 count;
    } slot[4];
    s32 data[4][0x20];
} VoiceWork;

typedef struct WaveBank {
    s16 kind;
    s16 count;
    void *waves;
    s32 unk8;
    s32 unkC;
} WaveBank;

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
