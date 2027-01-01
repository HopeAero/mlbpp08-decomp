/* The animation tracks and the skin of a model with bones (skin.c, shape.c). */
#ifndef ENGINE_MATH_ANIM_TRACK_H
#define ENGINE_MATH_ANIM_TRACK_H

#include "common.h"
#include "engine/file/file_format.h"

/* The data of a track. A long one is split: it is a list of other AnimTrackData. */
typedef struct AnimTrackData {
    /* 00 */ u32 flags;          /* 4: shorts; 8: colours; 0x100: split; bits 4 to 7: how much the numbers are scaled, in powers of 2 */
    /* 04 */ s32 frames;
    /* 08 */ u32 blockFrames;    /* frames of each part, if it is split */
    /* 0C */ intptr_t items;          /* address of the keys, or of the list of parts */
} AnimTrackData;

/* The key of a track that is in use. */
typedef struct AnimKey {
    /* 00 */ s32 flags;          /* 4: shorts; 8: colours; bits 4 to 7: how much the numbers are scaled, in powers of 2 */
    /* 04 */ f32 unk4[4];
} AnimKey;

/* One track of an animation (turn, place, size...): the two keys around the time, and what the reader needs. The data and
   the table of methods say what kind it is. */
typedef struct AnimTrack {
    /* 00 */ s32 frame0;
    /* 04 */ s32 frame1;
    /* 08 */ void *data;
    /* 0C */ f32 rate;           /* how far the time is from one to the other */
    /* 10 */ s32 user;
    /* 14 */ void **vtbl;
    /* 18 */ AnimKey key;        /* room for the kinds that copy it */
    /* 2C */ f32 unk2C[3];
    /* 38 */ f32 unk38[3];
    /* 44 */ s16 unk44;
    /* 46 */ u8 unk46;
    /* 47 */ u8 unk47;
    /* 48 */ f32 scale;          /* of the keys that are shorts */
    /* 4C */ intptr_t current;        /* address of the key in use: in the data, or key */
} AnimTrack;

typedef struct AnimChannels {
    /* 000 */ u8 unk0[4];
    /* 004 */ AnimTrack tracks[4];
    /* 144 */ f32 unk144;
    /* 148 */ s32 unk148;
    /* 14C */ s32 unk14C;
} AnimChannels;

/* Works out the matrices of a model with bones. There is one (gSkin). */
typedef struct Skin {
    /* 000 */ s32 unk0;         /* flag 0x10 of the shape */
    /* 004 */ u32 flags;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ ShapeData *shape;
    /* 014 */ u8 unk14[0x30];
    /* 044 */ BoneLinks *links;
    /* 048 */ f32 (*matrices)[3][4];
    /* 04C */ f32 (*rest)[3][4]; /* inverse of the rest position of each bone */
    /* 050 */ AnimChannels channels[2];
    /* 2F0 */ u8 unk2F0[4];
    /* 2F4 */ void **vtbl;
    /* 2F8 */ u16 *boneFlags;
    /* 2FC */ u8 unk2FC[8];
    /* 304 */ AnimChannels blend;
} Skin;

#endif
