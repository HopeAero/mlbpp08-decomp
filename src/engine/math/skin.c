#pragma ipa file
/* Functions from 0x80056D6C to 0x800580E8. */
#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/math/mtx.h"
#include "engine/math/skin.h"
#include "engine/math/anim_track.h"
#include "engine/model/shape.h"
#include "engine/memory.h"


extern void AnimKeys_FindScaledPair(void *arg0, s32 *arg1, s32 user, f32 t);
extern intptr_t AnimTrack2C_Destroy(intptr_t arg0, s32 arg1);
extern intptr_t AnimTrack14_Destroy(intptr_t arg0, s32 arg1);
extern intptr_t AnimTrack30_Destroy(intptr_t arg0, s32 arg1);
extern intptr_t AnimTrack18_Destroy(intptr_t arg0, s32 arg1);
extern intptr_t SkinBase_Destroy(intptr_t arg0, s32 arg1);
extern intptr_t Skin_Destroy(intptr_t arg0, s32 arg1);

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

void AnimKeys_ReadScaled(s32 arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4, f32 scale) {
    extern void (*gAnimKeysReadRaw)(s32, s32, s32, s16 *, s16 *);
    s16 x;
    s16 y;

    gAnimKeysReadRaw(arg0, arg1, arg2, &x, &y);
    *arg3 = (f32)x * scale;
    *arg4 = (f32)y * scale;
}

/* Reads the two RGBA keys of an animation (same arguments as AnimKeys_ReadShorts, which reads pairs of s16). */
void AnimKeys_ReadColors(intptr_t data, s32 key0, s32 key1, u8 *color0, u8 *color1) {
    u8 *bytes;
    s32 offset0;
    u8 *src1;
    u8 *src0;
    s32 offset1;

    bytes = (u8 *)data;
    offset0 = key0 * 4;
    offset1 = key1 * 4;
    src0 = (u8 *)(offset0 + data);
    src1 = (u8 *)(offset1 + data);
    color0[0] = bytes[offset0];
    color0[1] = src0[1];
    color0[2] = src0[2];
    color0[3] = src0[3];
    color1[0] = bytes[offset1];
    color1[1] = src1[1];
    color1[2] = src1[2];
    color1[3] = src1[3];
}
/* Picks the two keys around time t and how far t is between them; tracks with flag 0x100 are split in blocks. */
void AnimKeys_FindPair(void *arg0, s32 *arg1, s32 user, f32 t) {
    AnimTrack *out = (AnimTrack *)arg0;
    AnimTrackData *anim = (AnimTrackData *)arg1;
    s32 i;

    if (anim->flags & 0x100) {
        s32 per = anim->blockFrames;
        s32 block = (s32)t / per;
        out->data = ((void **)anim->items)[block];
        i = block * per;
        t -= (u32)i;
        out->user = user;
        i = t;
        out->frame0 = i;
        out->rate = t - i;
        out->frame1 = i + 1;
    } else {
        i = t;
        out->data = anim;
        out->user = user;
        out->rate = t - i;
        if (i < anim->frames - 1) {
            out->frame0 = i;
            out->frame1 = i + 1;
        } else {
            out->frame0 = 0;
            out->frame1 = i;
            out->rate = 1.0f - out->rate;
        }
    }
}

void AnimKeys_FindScaledPair(void *arg0, s32 *arg1, s32 user, f32 t) {
    void AnimKeys_FindPair(void *, s32 *, s32, f32);
    register f32 scale;
    AnimKeys_FindPair(arg0, arg1, user, t);
    scale = (f32)(1 << (((u32)(*arg1 + 0x20) >> 4) & 0xF));
    ((AnimTrack *)arg0)->scale = 1.0f / scale;
}

void AnimChannels_Create(AnimChannels *arg0) {
    extern void *gAnimTrack18Vtable[];
    extern void *gAnimTrack30Vtable[];
    extern void *gAnimTrack14Vtable[];
    extern void *gAnimTrack2CVtable[];
    arg0->tracks[0].key.flags = 0;
    arg0->tracks[0].unk2C[2] = 0.0f;
    arg0->tracks[0].unk2C[1] = 0.0f;
    arg0->tracks[0].unk2C[0] = 0.0f;
    arg0->tracks[0].unk38[2] = 1.0f;
    arg0->tracks[0].unk38[1] = 1.0f;
    arg0->tracks[0].unk38[0] = 1.0f;
    arg0->tracks[0].vtbl = gAnimTrack2CVtable;
    arg0->tracks[1].key.flags = 0;
    arg0->tracks[1].unk2C[2] = 0.0f;
    arg0->tracks[1].unk2C[1] = 0.0f;
    arg0->tracks[1].unk2C[0] = 0.0f;
    arg0->tracks[1].unk38[2] = 1.0f;
    arg0->tracks[1].unk38[1] = 1.0f;
    arg0->tracks[1].unk38[0] = 1.0f;
    arg0->tracks[1].vtbl = gAnimTrack14Vtable;
    arg0->tracks[2].key.flags = 0;
    arg0->tracks[2].unk2C[2] = 0.0f;
    arg0->tracks[2].unk2C[1] = 0.0f;
    arg0->tracks[2].unk2C[0] = 0.0f;
    arg0->tracks[2].unk38[2] = 1.0f;
    arg0->tracks[2].unk38[1] = 1.0f;
    arg0->tracks[2].unk38[0] = 1.0f;
    arg0->tracks[2].vtbl = gAnimTrack30Vtable;
    arg0->tracks[3].key.flags = 0;
    arg0->tracks[3].unk2C[2] = 0.0f;
    arg0->tracks[3].unk2C[1] = 0.0f;
    arg0->tracks[3].unk2C[0] = 0.0f;
    arg0->tracks[3].unk38[2] = 1.0f;
    arg0->tracks[3].unk38[1] = 1.0f;
    arg0->tracks[3].unk38[0] = 1.0f;
    arg0->tracks[3].vtbl = gAnimTrack18Vtable;
    arg0->unk144 = 0.0f;
    arg0->unk148 = 0;
    arg0->unk14C = 0;
}

intptr_t AnimTrack2C_Destroy(intptr_t arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

intptr_t AnimTrack14_Destroy(intptr_t arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

intptr_t AnimTrack30_Destroy(intptr_t arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

intptr_t AnimTrack18_Destroy(intptr_t arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

intptr_t AnimChannels_Destroy(intptr_t arg0, s32 arg1) {
    void fn_8005B294(intptr_t, s32);
    if (arg0 != 0) {
        s32 *p = &((AnimChannels *)arg0)->unk14C;
        if (*p != 0) {
            fn_8005B294(*p, 1);
            *p = 0;
        }
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

intptr_t SkinBase_Destroy(intptr_t arg0, s32 arg1) {
    void __destroy_arr(intptr_t, s32 (*)(s32, s32), s32, s32);
    if (arg0 != 0) {
        __destroy_arr((intptr_t)((Skin *)arg0)->channels, AnimChannels_Destroy, sizeof(AnimChannels), 2);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
/* one influence of a vertex group: bone and weight in percent (negative in the last one) */
typedef struct Influence {
    s8 bone;
    s8 weight;
} Influence;


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
static inline f64 Abs64(f64 v) { return __fabs(v); }
static inline f32 Abs32(f32 v) { return (f32)Abs64(v); }
static inline void Mtx_PutScaled(f32 *dst, const f32 *src, f32 scale) {
    s32 i;
    for (i = 0; i < 12; i++) {
        *dst++ = *src++ * scale;
    }
}
static inline void Mtx_AddScaled(f32 *dst, const f32 *src, f32 scale) {
    f32 *d = dst;
    s32 i = 12;
    while (i-- != 0) {
        *d++ += *src++ * scale;
    }
}

/* mixes the matrices of several bones into matrix `index`; returns the influences that follow */
intptr_t Skin_BlendMatrix(void *self, intptr_t data, s32 index) {
    Skin *skin = (Skin *)self;
    const Influence *influence = (const Influence *)data;
f32 *out; f32 weight; f32 rest;
    out = skin->matrices[index][0];
    {
    const f32 *src = skin->matrices[influence->bone][0];
    weight = influence->weight;
    influence++;
    rest = 100.0f; rest -= Abs32(weight);
    Mtx_PutScaled(out, src, 0.01f * Abs32(weight));
    }
    while (weight >= 0.0f) {
        f32 a; s32 bone = influence->bone;
        weight = influence->weight;
        influence++;
        a = Abs32(weight);
        rest -= a;
        Mtx_AddScaled(out, skin->matrices[bone][0], 0.01f * a);
    }
    rest *= 0.01f;
    out[0] += rest;
    out[5] += rest;
    out[10] += rest;
    return (intptr_t)influence;
}
#pragma pop
void Mtx_Concat(f32 *, f32 (*)[4], f32 *);

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
static inline void Mtx_AddScaledRest(f32 *dst, const f32 *src, f32 scale) {
    const f32 *s = src;
    f32 *d = dst;
    s32 i = 12;
    while (i-- != 0) {
        *d++ += *s++ * scale;
    }
}
/* the same, taking each bone back to its rest position first (matrix * inverse) */
intptr_t Skin_BlendRestMatrix(void *self, intptr_t data, s32 index) {
    Skin *skin = (Skin *)self;
    f32 *out;  f32 weight; f32 rest;
    f32 product[3][4];
    
{ f32 a; s8 bone;
out = &skin->matrices[index][0][0];
bone = ((const Influence *)data)->bone;
weight = ((const Influence *)data)->weight;
data += sizeof(Influence);
a = Abs32(weight); rest = 100.0f; rest -= a;
Mtx_Concat(&product[0][0], skin->matrices[bone], &skin->rest[bone][0][0]);
Mtx_PutScaled(out, &product[0][0], 0.01f * a);
}
    while (weight >= 0.0f) {
                f32 a;
        s32 bone = ((const Influence *)data)->bone;
        weight = ((const Influence *)data)->weight;
        data += sizeof(Influence);
        a = Abs32(weight);
        rest -= a;
        Mtx_Concat(&product[0][0], skin->matrices[bone], &skin->rest[bone][0][0]);
        Mtx_AddScaledRest(out, &product[0][0], 0.01f * a);
    }
    rest *= 0.01f;
    out[0] += rest;
    out[5] += rest;
    out[10] += rest;
    return data;
}
#pragma pop

void Skin_BlendMatrices(Skin *arg0) {
    intptr_t Skin_BlendMatrix(void *, intptr_t, s32);
    intptr_t Skin_BlendRestMatrix(void *, intptr_t, s32);
    ShapeData *info = arg0->shape;
    s32 idx = info->boneCount;
    intptr_t val = (intptr_t)info->influences;
    s32 n = info->blendCount;

    if (arg0->unk0 != 0) {
        while (n--) {
            val = Skin_BlendRestMatrix(arg0, val, idx++);
        }
    } else {
        while (n--) {
            val = Skin_BlendMatrix(arg0, val, idx++);
        }
    }
    arg0->flags &= 0x7FFFFFFF;
}
static inline void AnimChannels_Construct(AnimChannels *p) {
    extern void *gAnimTrack18Vtable[];
    extern void *gAnimTrack30Vtable[];
    extern void *gAnimTrack14Vtable[];
    extern void *gAnimTrack2CVtable[];
    p->tracks[0].key.flags = 0;
    p->tracks[0].unk2C[2] = 0.0f;
    p->tracks[0].unk2C[1] = 0.0f;
    p->tracks[0].unk2C[0] = 0.0f;
    p->tracks[0].unk38[2] = 1.0f;
    p->tracks[0].unk38[1] = 1.0f;
    p->tracks[0].unk38[0] = 1.0f;
    p->tracks[0].vtbl = gAnimTrack2CVtable;
    p->tracks[1].key.flags = 0;
    p->tracks[1].unk2C[2] = 0.0f;
    p->tracks[1].unk2C[1] = 0.0f;
    p->tracks[1].unk2C[0] = 0.0f;
    p->tracks[1].unk38[2] = 1.0f;
    p->tracks[1].unk38[1] = 1.0f;
    p->tracks[1].unk38[0] = 1.0f;
    p->tracks[1].vtbl = gAnimTrack14Vtable;
    p->tracks[2].key.flags = 0;
    p->tracks[2].unk2C[2] = 0.0f;
    p->tracks[2].unk2C[1] = 0.0f;
    p->tracks[2].unk2C[0] = 0.0f;
    p->tracks[2].unk38[2] = 1.0f;
    p->tracks[2].unk38[1] = 1.0f;
    p->tracks[2].unk38[0] = 1.0f;
    p->tracks[2].vtbl = gAnimTrack30Vtable;
    p->tracks[3].key.flags = 0;
    p->tracks[3].unk2C[2] = 0.0f;
    p->tracks[3].unk2C[1] = 0.0f;
    p->tracks[3].unk2C[0] = 0.0f;
    p->tracks[3].unk38[2] = 1.0f;
    p->tracks[3].unk38[1] = 1.0f;
    p->tracks[3].unk38[0] = 1.0f;
    p->tracks[3].vtbl = gAnimTrack18Vtable;
    p->unk144 = 0.0f;
    p->unk148 = 0;
    p->unk14C = 0;
}
void *gSkinSharedMatrix;
void *gSkin;
void *Skin_Get(void) {
    void __construct_array(void *, void (*)(AnimChannels *), s32 (*)(s32, s32), s32, s32);
    extern void *gSkinBaseVtable[];
    extern void *gSkinVtable[];
    extern s8 lbl_8031AEAC;
    extern u32 gSkinIdentityMatrix[];
    Skin *o;

    if (gSkin == NULL) {
        o = (Skin *)Memory_New(sizeof(Skin));
        if (o != NULL) {
            o->vtbl = gSkinBaseVtable;
            __construct_array(o->channels, AnimChannels_Create, AnimChannels_Destroy, sizeof(AnimChannels), 2);
            if (!lbl_8031AEAC) {
                lbl_8031AEAC = 1;
            }
            Mtx_SetIdentity(((u8 *)gSkinIdentityMatrix));
            o->unkC = 0;
            o->unk8 = gSkinIdentityMatrix;
            o->flags &= 0x7FFFFFFF;
            o->vtbl = gSkinVtable;
            AnimChannels_Construct(&o->blend);
        }
        gSkin = o;
    }
    return gSkin;
}

intptr_t Skin_Destroy(intptr_t arg0, s32 arg1) {
    void fn_8005B294(intptr_t, s32);
    void __destroy_arr(intptr_t, s32 (*)(s32, s32), s32, s32);
    AnimChannels *sub;

    if (arg0 != 0) {
        sub = &((Skin *)arg0)->blend;
        if (sub != 0) {
            if (sub->unk14C != 0) {
                fn_8005B294(sub->unk14C, 1);
                sub->unk14C = 0;
            }
        }
        if (arg0 != 0) {
            __destroy_arr((intptr_t)((Skin *)arg0)->channels, AnimChannels_Destroy, sizeof(AnimChannels), 2);
        }
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}


#pragma push
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */
void Skin_CalcBoneTree(Skin *skin, GfxMtx34 *src, s32 bone, GfxMtx34 *rest) {
    void PSMTXConcat(void *, void *, void *);
    GfxMtx34 *m;

    if (skin->boneFlags == NULL || !(skin->boneFlags[bone] & 0x1000)) {
        rest = (GfxMtx34 *)skin->rest[bone];
    }
    m = (GfxMtx34 *)skin->matrices[bone];
    PSMTXConcat(&gGraphics->modelView, &src[bone], m);
    Mtx_ConcatSelf2(m, rest);
    if (skin->links[bone].child != 0) {
        Skin_CalcBoneTree(skin, src, bone + skin->links[bone].child, rest);
    }
    if (skin->links[bone].sibling != 0) {
        Skin_CalcBoneTree(skin, src, bone + skin->links[bone].sibling, rest);
    }
}

/* the same with one common matrix (gSkinSharedMatrix) for every bone */
void Skin_CalcBoneTreeShared(Skin *skin, GfxMtx34 *src, s32 bone) {
    void PSMTXConcat(void *, void *, void *);
    GfxMtx34 *m = (GfxMtx34 *)skin->matrices[bone];

    PSMTXConcat(&gGraphics->modelView, &src[bone], m);
    Mtx_ConcatSelf2(m, gSkinSharedMatrix);
    if (skin->links[bone].child != 0) {
        Skin_CalcBoneTreeShared(skin, src, bone + skin->links[bone].child);
    }
    if (skin->links[bone].sibling != 0) {
        Skin_CalcBoneTreeShared(skin, src, bone + skin->links[bone].sibling);
    }
}

void Skin_CalcBoneMatricesShared(Skin *skin, GfxMtx34 *src, void *common) {
    if (skin->unk0 == 0) {
        gSkinSharedMatrix = common;
        Skin_CalcBoneTreeShared(skin, src, skin->shape->rootBone);
    }
}

void Skin_CalcBoneMatrices(Skin *skin, GfxMtx34 *src) {
    if (skin->unk0 == 0) {
        Skin_CalcBoneTree(skin, src, skin->shape->rootBone, (GfxMtx34 *)skin->rest[skin->shape->rootBone]);
    }
}
#pragma pop

void *gSkinVtable[3] = { 0, 0, (void *)Skin_Destroy };
void *gSkinBaseVtable[3] = { 0, 0, (void *)SkinBase_Destroy };
void *gAnimTrack18Vtable[6] = { 0, 0, (void *)AnimTrack18_Destroy, (void *)AnimKeys_FindScaledPair, (void *)AnimTrack18_UseKey, (void *)AnimTrack18_GetKey };
void *gAnimTrack30Vtable[6] = { 0, 0, (void *)AnimTrack30_Destroy, (void *)AnimKeys_FindScaledPair, (void *)AnimTrack30_UseKey, (void *)AnimTrack30_GetKey };
void *gAnimTrack14Vtable[6] = { 0, 0, (void *)AnimTrack14_Destroy, (void *)AnimKeys_FindScaledPair, (void *)AnimTrack14_UseKey, (void *)AnimTrack14_GetKey };
void *gAnimTrack2CVtable[6] = { 0, 0, (void *)AnimTrack2C_Destroy, (void *)AnimKeys_FindScaledPair, (void *)AnimTrack2C_UseKey, (void *)AnimTrack2C_GetKey };
u32 gSkinIdentityMatrix[12];
s8 lbl_8031AEAC;
void * gAnimKeysTrack;
void * gAnimKeysRead;
void (*gAnimKeysReadRaw)(s32, s32, s32, s16 *, s16 *);
