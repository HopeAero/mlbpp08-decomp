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

typedef struct SndChannel {
    s32 magic;
    u16 index;
    u8 unk6[2];
    s32 id;
    u8 unkC[0x220];
    u32 options;
    u8 unk230[0x18];
    SndVoice *voice;
    s32 volume;
    u32 magicEnd;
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

typedef struct SndDuck {
    s32 first;
    u8 unk4[8];
    s32 last;
    u8 unk10[4];
    s32 loudest;
    s32 volume;
    u8 unk1C[8];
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

typedef struct Unk800283FCPacket {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    u8 unk10[0x24];
    s32 unk34;
    u8 unk38[0x14];
    s32 unk4C;
    u8 unk50[0x14];
} Unk800283FCPacket;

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
