#pragma ipa file
/* Functions from 0x80056D6C to 0x800580E8. */
#include "common.h"

extern void Mtx_SetIdentity(void *);


#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80055928 {
    f32 x, y, z, w;
} Vec4_80055928;

struct Camera_80055928;
typedef void (Camera_80055928::*Method_80055928)();

struct Mtx34_80055928 {
    f32 m[3][4];
};

struct Camera_80055928 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80055928 eye;
    Vec4_80055928 rotation;
    Vec4_80055928 target;
    Vec4_80055928 up;
    s32 mode : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80055928 update;
    void (*callback)(void);
    f32 projection[4][4];
    f32 unkD4[4][4];
    f32 matrix114[4][4];
    Mtx34_80055928 view;
    f32 matrix184[3][4];
    Vec4_80055928 scissor;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 nearPlane;
    f32 farPlane;
    f32 fov;
    f32 sortNear;
    f32 sortFar;
    u8 unk1E4[0xC];
    Vec4_80055928 clearColor;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80055928 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 offsetX;
    f32 offsetY;
    f32 unk268;
    f32 unk26C;
    Mtx34_80055928 viewInverse;
    u8 viewport[0x18];
    u8 wideAspect;
};

extern "C" {
extern u8 *gGraphics;
}

static inline s32 Full_80055928(const u8 *r) { s32 full = 1; if (*(s32 *)(r + 0x1E40) != 1 && *(s32 *)(r + 0x1E2C) != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)


#pragma cplusplus off
#pragma pop


#pragma fp_contract off
void Camera_UpdateByRotation(u8 *arg0);
#pragma fp_contract reset

void Camera_UpdateByTarget(void *arg0);

#pragma fp_contract off
#pragma fp_contract reset
void fn_80055DEC(void);
#pragma push
#pragma cplusplus on


extern "C" {
extern u8 *gGraphics;
}

#pragma pop


extern void __BzeroDelayLines(void);
extern void AnimKeys_FindScaledPair(void *arg0, s32 *arg1, s32 user, f32 t);
extern s32 fn_800570A0(s32 arg0, s32 arg1);
extern s32 fn_800570E0(s32 arg0, s32 arg1);
extern s32 fn_80057120(s32 arg0, s32 arg1);
extern s32 fn_80057160(s32 arg0, s32 arg1);
extern s32 SkinBase_Destroy(s32 arg0, s32 arg1);
extern s32 Skin_Destroy(s32 arg0, s32 arg1);
extern void fn_8005810C(void);
extern void fn_800581AC(void);
extern void fn_800581C0(void);
extern void fn_8005821C(void);
extern void fn_80058230(void);
extern void fn_800582B8(void);
extern void fn_800582CC(void);
extern void fn_80058328(void);
extern u8 gSoundHeapBuffer[];


#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset



#pragma dont_inline on
#pragma dont_inline reset




void AnimKeys_ReadScaled(s32 arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4, f32 scale) {
    extern void (*lbl_8031AEA0)(s32, s32, s32, s16 *, s16 *);
    s16 x;
    s16 y;

    lbl_8031AEA0(arg0, arg1, arg2, &x, &y);
    *arg3 = (f32)x * scale;
    *arg4 = (f32)y * scale;
}


/* Reads the two RGBA keys of an animation (same arguments as AnimKeys_ReadShorts, which reads pairs of s16). */
void AnimKeys_ReadColors(s32 data, s32 key0, s32 key1, u8 *color0, u8 *color1) {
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
typedef struct {
    u32 flags;
    s32 frames;
    u32 perBlock;
    s32 *blocks;
} Anim80056E64;
typedef struct {
    s32 frame0;
    s32 frame1;
    void *data;
    f32 rate;
    s32 user;
} Key80056E64;
/* Picks the two keys around time t and how far t is between them; tracks with flag 0x100 are split in blocks. */
void AnimKeys_FindPair(void *arg0, s32 *arg1, s32 user, f32 t) {
    Key80056E64 *out = (Key80056E64 *)arg0;
    Anim80056E64 *anim = (Anim80056E64 *)arg1;
    s32 i;

    if (anim->flags & 0x100) {
        s32 per = anim->perBlock;
        s32 block = (s32)t / per;
        out->data = (void *)anim->blocks[block];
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
    M2C_FIELD(arg0, f32 *, 0x48) = 1.0f / scale;
}

void AnimChannels_Create(void *arg0) {
    extern void *lbl_80156958[];
    extern void *lbl_80156970[];
    extern void *lbl_80156988[];
    extern void *lbl_801569A0[];
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, u8 **, 0x18) = ((u8 *)lbl_801569A0);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x8C) = 1.0f;
    M2C_FIELD(arg0, u8 **, 0x68) = ((u8 *)lbl_80156988);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 1.0f;
    M2C_FIELD(arg0, u8 **, 0xB8) = ((u8 *)lbl_80156970);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, f32 *, 0x128) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x124) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x134) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x130) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(arg0, u8 **, 0x108) = ((u8 *)lbl_80156958);
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
}

s32 fn_800570A0(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 fn_800570E0(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 fn_80057120(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 fn_80057160(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 AnimChannels_Destroy(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    void fn_8005B294(s32, s32);
    if (arg0 != 0) {
        s32 *p = (s32 *)(arg0 + 0x14C);
        if (*p != 0) {
            fn_8005B294(*p, 1);
            *p = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 SkinBase_Destroy(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    void __destroy_arr(s32, s32 (*)(s32, s32), s32, s32);
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x50, AnimChannels_Destroy, 0x150, 2);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* one influence of a vertex group: bone and weight in percent (negative in the last one) */
typedef struct Influence_80057274 {
    s8 bone;
    s8 weight;
} Influence_80057274;

typedef struct Skin_80057274 {
    u8 unk0[0x48];
    f32 (*matrices)[12];
} Skin_80057274;

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
static inline f64 Fabs_80057274(f64 v) { return __fabs(v); }
static inline f32 Abs_80057274(f32 v) { return (f32)Fabs_80057274(v); }
static inline void MtxScale_80057274(f32 *dst, const f32 *src, f32 scale) {
    s32 i;
    for (i = 0; i < 12; i++) {
        *dst++ = *src++ * scale;
    }
}
static inline void MtxAddScaled_80057274(f32 *dst, const f32 *src, f32 scale) {
    f32 *d = dst;
    s32 i = 12;
    while (i-- != 0) {
        *d++ += *src++ * scale;
    }
}


/* mixes the matrices of several bones into matrix `index`; returns the influences that follow */
s32 Skin_BlendMatrix(void *self, s32 data, s32 index) {
    Skin_80057274 *skin = (Skin_80057274 *)self;
    const Influence_80057274 *influence = (const Influence_80057274 *)data;
f32 *out; f32 weight; f32 rest;
    out = skin->matrices[index];
    {
    const f32 *src = skin->matrices[influence->bone];
    weight = influence->weight;
    influence++;
    rest = 100.0f; rest -= Abs_80057274(weight);
    MtxScale_80057274(out, src, 0.01f * Abs_80057274(weight));
    }
    while (weight >= 0.0f) {
        f32 a; s32 bone = influence->bone;
        weight = influence->weight;
        influence++;
        a = Abs_80057274(weight);
        rest -= a;
        MtxAddScaled_80057274(out, skin->matrices[bone], 0.01f * a);
    }
    rest *= 0.01f;
    out[0] += rest;
    out[5] += rest;
    out[10] += rest;
    return (s32)influence;
}
#pragma pop
/* one influence of a vertex group: bone and weight in percent (negative in the last one) */
typedef struct Influence_80057468 {
    s8 bone;
    s8 weight;
} Influence_80057468;

typedef struct Skin_80057468 {
    u8 unk0[0x48];
    f32 (*matrices)[3][4];
    f32 (*inverses)[3][4];
} Skin_80057468;

void Mtx_Concat(f32 *, f32 (*)[4], f32 *);

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
static inline f64 Fabs_80057468(f64 v) { return __fabs(v); }
static inline f32 Abs_80057468(f32 v) { return (f32)Fabs_80057468(v); }
static inline void MtxScale_80057468(f32 *dst, const f32 *src, f32 scale) {
    s32 i;
    for (i = 0; i < 12; i++) {
        *dst++ = *src++ * scale;
    }
}
static inline void MtxAddScaled_80057468(f32 *dst, const f32 *src, f32 scale) {
    const f32 *s = src;
    f32 *d = dst;
    s32 i = 12;
    while (i-- != 0) {
        *d++ += *s++ * scale;
    }
}
/* the same, taking each bone back to its rest position first (matrix * inverse) */
s32 Skin_BlendRestMatrix(void *self, s32 data, s32 index) {
    Skin_80057468 *skin = (Skin_80057468 *)self;
    f32 *out;  f32 weight; f32 rest;
    f32 product[3][4];
    
{ f32 a; s8 bone;
out = &skin->matrices[index][0][0];
bone = ((const Influence_80057468 *)data)->bone;
weight = ((const Influence_80057468 *)data)->weight;
data += sizeof(Influence_80057468);
a = Abs_80057468(weight); rest = 100.0f; rest -= a;
Mtx_Concat(&product[0][0], skin->matrices[bone], &skin->inverses[bone][0][0]);
MtxScale_80057468(out, &product[0][0], 0.01f * a);
}
    while (weight >= 0.0f) {
                f32 a;
        s32 bone = ((const Influence_80057468 *)data)->bone;
        weight = ((const Influence_80057468 *)data)->weight;
        data += sizeof(Influence_80057468);
        a = Abs_80057468(weight);
        rest -= a;
        Mtx_Concat(&product[0][0], skin->matrices[bone], &skin->inverses[bone][0][0]);
        MtxAddScaled_80057468(out, &product[0][0], 0.01f * a);
    }
    rest *= 0.01f;
    out[0] += rest;
    out[5] += rest;
    out[10] += rest;
    return data;
}
#pragma pop


void Skin_BlendMatrices(void *arg0) {
    s32 Skin_BlendMatrix(void *, s32, s32);
    s32 Skin_BlendRestMatrix(void *, s32, s32);
    s32 *info = M2C_FIELD(arg0, s32 **, 0x10);
    s32 idx = info[0x2C / 4];
    s32 val = info[0x20 / 4];
    s32 n = info[0x30 / 4];

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        while (n--) {
            val = Skin_BlendRestMatrix(arg0, val, idx++);
        }
    } else {
        while (n--) {
            val = Skin_BlendMatrix(arg0, val, idx++);
        }
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0x7FFFFFFF;
}
static inline void Ctor577B8(u8 *p) {
    extern void *lbl_80156958[];
    extern void *lbl_80156970[];
    extern void *lbl_80156988[];
    extern void *lbl_801569A0[];
    M2C_FIELD(p, s32 *, 0x1C) = 0;
    M2C_FIELD(p, f32 *, 0x38) = 0.0f;
    M2C_FIELD(p, f32 *, 0x34) = 0.0f;
    M2C_FIELD(p, f32 *, 0x30) = 0.0f;
    M2C_FIELD(p, f32 *, 0x44) = 1.0f;
    M2C_FIELD(p, f32 *, 0x40) = 1.0f;
    M2C_FIELD(p, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(p, u8 **, 0x18) = ((u8 *)lbl_801569A0);
    M2C_FIELD(p, s32 *, 0x6C) = 0;
    M2C_FIELD(p, f32 *, 0x88) = 0.0f;
    M2C_FIELD(p, f32 *, 0x84) = 0.0f;
    M2C_FIELD(p, f32 *, 0x80) = 0.0f;
    M2C_FIELD(p, f32 *, 0x94) = 1.0f;
    M2C_FIELD(p, f32 *, 0x90) = 1.0f;
    M2C_FIELD(p, f32 *, 0x8C) = 1.0f;
    M2C_FIELD(p, u8 **, 0x68) = ((u8 *)lbl_80156988);
    M2C_FIELD(p, s32 *, 0xBC) = 0;
    M2C_FIELD(p, f32 *, 0xD8) = 0.0f;
    M2C_FIELD(p, f32 *, 0xD4) = 0.0f;
    M2C_FIELD(p, f32 *, 0xD0) = 0.0f;
    M2C_FIELD(p, f32 *, 0xE4) = 1.0f;
    M2C_FIELD(p, f32 *, 0xE0) = 1.0f;
    M2C_FIELD(p, f32 *, 0xDC) = 1.0f;
    M2C_FIELD(p, u8 **, 0xB8) = ((u8 *)lbl_80156970);
    M2C_FIELD(p, s32 *, 0x10C) = 0;
    M2C_FIELD(p, f32 *, 0x128) = 0.0f;
    M2C_FIELD(p, f32 *, 0x124) = 0.0f;
    M2C_FIELD(p, f32 *, 0x120) = 0.0f;
    M2C_FIELD(p, f32 *, 0x134) = 1.0f;
    M2C_FIELD(p, f32 *, 0x130) = 1.0f;
    M2C_FIELD(p, f32 *, 0x12C) = 1.0f;
    M2C_FIELD(p, u8 **, 0x108) = ((u8 *)lbl_80156958);
    M2C_FIELD(p, f32 *, 0x144) = 0.0f;
    M2C_FIELD(p, s32 *, 0x148) = 0;
    M2C_FIELD(p, s32 *, 0x14C) = 0;
}
void *gSkinSharedMatrix;
void *gSkin;
void *Skin_Get(void) {
    void *Memory_New(s32);
    void __construct_array(void *, void (*)(void *), s32 (*)(s32, s32), s32, s32);
    extern void *lbl_8015694C[];
    extern void *lbl_80156940[];
    extern s8 lbl_8031AEAC;
    extern u32 lbl_802B5740[];
    u8 *o;

    if (gSkin == NULL) {
        o = (u8 *)Memory_New(0x454);
        if (o != NULL) {
            M2C_FIELD(o, u8 **, 0x2F4) = ((u8 *)lbl_8015694C);
            __construct_array(o + 0x50, AnimChannels_Create, AnimChannels_Destroy, 0x150, 2);
            if (!lbl_8031AEAC) {
                lbl_8031AEAC = 1;
            }
            Mtx_SetIdentity(((u8 *)lbl_802B5740));
            M2C_FIELD(o, s32 *, 0xC) = 0;
            M2C_FIELD(o, u8 **, 8) = ((u8 *)lbl_802B5740);
            M2C_FIELD(o, u32 *, 4) &= 0x7FFFFFFF;
            M2C_FIELD(o, u8 **, 0x2F4) = ((u8 *)lbl_80156940);
            Ctor577B8(o + 0x304);
        }
        gSkin = o;
    }
    return gSkin;
}


s32 Skin_Destroy(s32 arg0, s32 arg1) {
    void Memory_Delete(s32);
    void fn_8005B294(s32, s32);
    void __destroy_arr(s32, s32 (*)(s32, s32), s32, s32);
    s32 sub;

    if (arg0 != 0) {
        sub = arg0 + 0x304;
        if (sub != 0) {
            if (M2C_FIELD(sub, s32 *, 0x14C) != 0) {
                fn_8005B294(M2C_FIELD(sub, s32 *, 0x14C), 1);
                M2C_FIELD(sub, s32 *, 0x14C) = 0;
            }
        }
        if (arg0 != 0) {
            __destroy_arr(arg0 + 0x50, AnimChannels_Destroy, 0x150, 2);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void AnimKeys_ReadColors(s32, s32, s32, u8 *, u8 *);
extern void AnimKeys_ReadScaled(s32, s32, s32, f32 *, f32 *, f32);


typedef struct Matrix_800579D0 { f32 m[3][4]; } Matrix_800579D0;
typedef struct BoneLinks_800579D0 { s8 left, right; } BoneLinks_800579D0; /* distance to the next bone, 0 = none */
typedef struct Skeleton_800579D0 { u8 unk0[0x28]; u32 rootBone; } Skeleton_800579D0;
typedef struct Skin_800579D0 {
    s32 unk0;
    u8 unk4[0xC];
    Skeleton_800579D0 *skeleton;
    u8 unk14[0x30];
    BoneLinks_800579D0 *links;
    Matrix_800579D0 *out;
    Matrix_800579D0 *rest;
    u8 unk50[0x2A8];
    u16 *boneFlags;
} Skin_800579D0;

#pragma push
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */
void Skin_CalcBoneTree(Skin_800579D0 *skin, Matrix_800579D0 *src, s32 bone, Matrix_800579D0 *rest) {
    void PSMTXConcat(void *, void *, void *);
    void Mtx_ConcatSelf2(void *, void *);
    extern u8 *gGraphics;
    Matrix_800579D0 *m;

    if (skin->boneFlags == NULL || !(skin->boneFlags[bone] & 0x1000)) {
        rest = &skin->rest[bone];
    }
    m = &skin->out[bone];
    PSMTXConcat(gGraphics + 0x1FFC, &src[bone], m);
    Mtx_ConcatSelf2(m, rest);
    if (skin->links[bone].right != 0) {
        Skin_CalcBoneTree(skin, src, bone + skin->links[bone].right, rest);
    }
    if (skin->links[bone].left != 0) {
        Skin_CalcBoneTree(skin, src, bone + skin->links[bone].left, rest);
    }
}

/* the same with one common matrix (gSkinSharedMatrix) for every bone */
void Skin_CalcBoneTreeShared(Skin_800579D0 *skin, Matrix_800579D0 *src, s32 bone) {
    void PSMTXConcat(void *, void *, void *);
    void Mtx_ConcatSelf2(void *, void *);
    extern u8 *gGraphics;
    Matrix_800579D0 *m = &skin->out[bone];

    PSMTXConcat(gGraphics + 0x1FFC, &src[bone], m);
    Mtx_ConcatSelf2(m, gSkinSharedMatrix);
    if (skin->links[bone].right != 0) {
        Skin_CalcBoneTreeShared(skin, src, bone + skin->links[bone].right);
    }
    if (skin->links[bone].left != 0) {
        Skin_CalcBoneTreeShared(skin, src, bone + skin->links[bone].left);
    }
}

void Skin_CalcBoneMatricesShared(Skin_800579D0 *skin, Matrix_800579D0 *src, void *common) {
    if (skin->unk0 == 0) {
        gSkinSharedMatrix = common;
        Skin_CalcBoneTreeShared(skin, src, skin->skeleton->rootBone);
    }
}

void Skin_CalcBoneMatrices(Skin_800579D0 *skin, Matrix_800579D0 *src) {
    if (skin->unk0 == 0) {
        Skin_CalcBoneTree(skin, src, skin->skeleton->rootBone, &skin->rest[skin->skeleton->rootBone]);
    }
}
#pragma pop


void *lbl_80156940[3] = { 0, 0, (void *)Skin_Destroy };
void *lbl_8015694C[3] = { 0, 0, (void *)SkinBase_Destroy };
void *lbl_80156958[6] = { 0, 0, (void *)fn_80057160, (void *)AnimKeys_FindScaledPair, (void *)fn_8005810C, (void *)fn_800581AC };
void *lbl_80156970[6] = { 0, 0, (void *)fn_80057120, (void *)AnimKeys_FindScaledPair, (void *)fn_800581C0, (void *)fn_8005821C };
void *lbl_80156988[6] = { 0, 0, (void *)fn_800570E0, (void *)AnimKeys_FindScaledPair, (void *)fn_80058230, (void *)fn_800582B8 };
void *lbl_801569A0[6] = { 0, 0, (void *)fn_800570A0, (void *)AnimKeys_FindScaledPair, (void *)fn_800582CC, (void *)fn_80058328 };
u32 lbl_802B5740[12];
s8 lbl_8031AEAC;
void * lbl_8031AEA8;
void * lbl_8031AEA4;
void (*lbl_8031AEA0)(s32, s32, s32, s16 *, s16 *);
