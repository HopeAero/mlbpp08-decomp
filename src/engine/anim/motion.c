/* Functions from 0x8005B294 to 0x8005DD00, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/memory.h"
#include "engine/anim/motion.h"
#include "engine/math/vec.h"
#include "engine/model/types.h"

/* A key frame that is already decoded, kept so that it is not done twice. There are two (gMotionCaches). */
typedef struct MotionCache {
    /* 00 */ s32 lastUse;        /* 0: it has nothing */
    /* 04 */ u8 locked;
    /* 08 */ const MotionData *motion;
    /* 0C */ s32 key;
    /* 10 */ u8 unk10;
    /* 11 */ u8 unk11;
    /* 14 */ const u16 *remap;
    /* 18 */ BonePose *pose;     /* room for 70 bones */
} MotionCache;


extern s32 gBoneTableCount;
extern void *gBoneTreeSkeleton;
extern void *gBoneTreeGroup;
extern intptr_t gBoneTreeMatrices;
extern s32 *gBoneTreePose;
extern intptr_t gBoneTreeRemap;
extern u8 lbl_8031AF2C;
extern intptr_t gBoneTreeRestMatrices;
extern intptr_t gBoneTreeRotations;
extern intptr_t gBoneTreeTranslations;
extern intptr_t gBoneTreeScales;
extern intptr_t gBoneTreeLinks;
extern s32 gBoneTreeFirstBone;
extern u8 gBoneTreeHasScale;

void *MotionCache_Init(void *);
void *MotionCache_Destroy(void *, s32);

void Motion_SlerpQuat(u8 *, u8 *, u8 *, f32);
void Motion_SlerpQuats(u8 *, u8 *, u8 *, s32, f32);

void *fn_8005B294(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void **p = (void **)arg0;
        if (p[6] != 0) {
            Memory_DeleteArray(p[6]);
            p[6] = 0;
        }
        if (p[7] != 0) {
            Memory_DeleteArray(p[7]);
            p[7] = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *MotionCache_Init(void *arg0) {
    ((MotionCache *)arg0)->lastUse = 0;
    ((MotionCache *)arg0)->motion = 0;
    ((MotionCache *)arg0)->key = -1;
    ((MotionCache *)arg0)->unk10 = 0;
    ((MotionCache *)arg0)->unk11 = 0;
    ((MotionCache *)arg0)->locked = 0;
    ((MotionCache *)arg0)->pose = Memory_New(sizeof(BonePose));
    ((MotionCache *)arg0)->pose->rotations = Memory_NewArray(70 * sizeof(NodeVec));
    ((MotionCache *)arg0)->pose->translations = Memory_NewArray(70 * sizeof(NodeVec));
    ((MotionCache *)arg0)->pose->scales = Memory_NewArray(70 * sizeof(NodeVec));
    Vec4_FillZero(((MotionCache *)arg0)->pose->rotations, 0x46);
    Vec4_FillZero(((MotionCache *)arg0)->pose->translations, 0x46);
    Vec4_FillOnes(((MotionCache *)arg0)->pose->scales, 0x46);
    return arg0;
}

void *MotionCache_Destroy(void *arg0, s32 arg1) {
    if ((intptr_t)arg0 != 0) {
        if ((intptr_t)((MotionCache *)arg0)->pose->rotations != 0) {
            Memory_DeleteArray(((MotionCache *)arg0)->pose->rotations);
        }
        if ((intptr_t)((MotionCache *)arg0)->pose->translations != 0) {
            Memory_DeleteArray(((MotionCache *)arg0)->pose->translations);
        }
        if ((intptr_t)((MotionCache *)arg0)->pose->translations != 0) {
            Memory_DeleteArray(((MotionCache *)arg0)->pose->scales);
        }
        if ((intptr_t)((MotionCache *)arg0)->pose != 0) {
            Memory_Delete(((MotionCache *)arg0)->pose);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_8005B46C(void *arg0, s32 arg1) {
    if ((intptr_t)arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void MotionCache_InitAll(void) {
    void *__construct_new_array(void *, void *(*)(void *), void *(*)(void *, s32), u32, u32);
    extern u8 gMotionCachesReady;
    extern void *gMotionCaches;
    if ((s32)gMotionCachesReady == 0) {
        if ((intptr_t)gMotionCaches == 0) {
            gMotionCaches = __construct_new_array(Memory_NewArray(sizeof(MotionCache) * 2 + 16), MotionCache_Init, MotionCache_Destroy, sizeof(MotionCache), 2);
        }
        gMotionCachesReady = 1;
    }
}
/* Picks a decoded key frame slot: an unused one, else the unlocked one used longest ago. */
MotionCache *MotionCache_Pick(void) {
    void *__construct_new_array(void *, void *(*)(void *), void *(*)(void *, s32), u32, u32);
    extern u8 gMotionCachesReady;
    extern void *gMotionCaches;
    MotionCache *buffers;
    s32 best;
    s32 oldest;
    s32 i;
    if ((s32)gMotionCachesReady == 0) {
        if ((intptr_t)gMotionCaches == 0) {
            gMotionCaches = __construct_new_array(Memory_NewArray(sizeof(MotionCache) * 2 + 16), MotionCache_Init, MotionCache_Destroy, sizeof(MotionCache), 2);
        }
        gMotionCachesReady = 1;
    }
    buffers = gMotionCaches;
    best = -1;
    oldest = -1;
    for (i = 0; i < 2; i++) {
        if (buffers[i].locked == 0) {
            if (buffers[i].lastUse == 0) {
                return &buffers[i];
            }
            if (oldest == -1 || oldest > buffers[i].lastUse) {
                oldest = buffers[i].lastUse;
                best = i;
            }
        }
    }
    return &buffers[best];
}

void *BoneTable_Destroy(void *arg0, s32 arg1) {
    if ((intptr_t)arg0 != 0) {
        if (--gBoneTableCount <= 0) gBoneTableCount = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Sets what BoneTree_CalcMatrices walks: skeleton links, matrices to fill, pose and bone remap table. */
void BoneTree_Start(const ShapeData *shape, const MotionData *motion, intptr_t arg2, s32 *arg3, intptr_t arg4) {
    intptr_t links;
    
    gBoneTreeSkeleton = (void *)shape;
    gBoneTreeGroup = (void *)motion;
    gBoneTreeMatrices = arg2;
    gBoneTreePose = (s32 *)arg3;
    gBoneTreeRemap = arg4;
    gBoneTreeRotations = arg3[0];
    gBoneTreeTranslations = arg3[1];
    gBoneTreeScales = arg3[2];
    if (motion != NULL) {
        links = motion->boneLinks != 0 ? (intptr_t)motion->boneLinks : (intptr_t)shape->boneLinks;
        gBoneTreeLinks = links;
        gBoneTreeFirstBone = *motion->bones;
        if ((motion->scaleCount | (intptr_t)motion->scaleKeys) != 0) {
            gBoneTreeHasScale = 1;
        } else {
            gBoneTreeHasScale = 0;
        }
    } else {
        gBoneTreeFirstBone = 0;gBoneTreeLinks = (intptr_t)shape->boneLinks;
        gBoneTreeHasScale = 0;
    }
    lbl_8031AF2C = (shape->flags >> 4) & 1;
    gBoneTreeRestMatrices = (intptr_t)shape->restMatrices;
}
typedef struct AlignedMtx44 {
    f32 m[4][4];
} __attribute__((aligned(16))) AlignedMtx44;

void Mtx_Concat(f32 *, f32 (*)[4], f32 *);
void PSVECScale(f32 *, f32 *, f32);

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma inline_depth(1)

/* rotation (quaternion) and translation -> 3x4 matrix; inlined by the functions that walk the bones */
inline void Motion_MakeBoneMatrix(AlignedMtx44 *out, const NodeVec *q, const NodeVec *t) {
    f32 (*m)[4] = out->m;
    f32 xx = q->x * q->x;
    f32 yy = q->y * q->y;
    f32 zz = q->z * q->z;
    f32 xy = q->x * q->y;
    f32 xz = q->x * q->z;
    f32 yz = q->y * q->z;
    f32 xw = q->w * q->x;
    f32 yw = q->w * q->y;
    f32 zw = q->w * q->z;
    m[0][0] = 1.0f - yy - yy - zz - zz;
    m[0][1] = xy + xy - zw - zw;
    m[0][2] = yw + (yw + (xz + xz));
    m[1][0] = zw + (zw + (xy + xy));
    m[1][1] = 1.0f - xx - xx - zz - zz;
    m[1][2] = yz + yz - xw - xw;
    m[2][0] = xz + xz - yw - yw;
    m[2][1] = xw + (xw + (yz + yz));
    m[2][2] = 1.0f - xx - xx - yy - yy;
    m[0][3] = t->x;
    m[1][3] = t->y;
    m[2][3] = t->z;
}
#define ROTATIONS ((NodeVec *)gBoneTreeRotations)
#define TRANSLATIONS ((NodeVec *)gBoneTreeTranslations)
#define SCALES ((NodeVec *)gBoneTreeScales)

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma inline_depth(2)
static inline void QuatToRotation(AlignedMtx44 *out, const NodeVec *q) {
    f32 (*m)[4] = out->m;
    f32 xx = q->x * q->x;
    f32 yy = q->y * q->y;
    f32 zz = q->z * q->z;
    f32 xy = q->x * q->y;
    f32 xz = q->x * q->z;
    f32 yz = q->y * q->z;
    f32 xw = q->w * q->x;
    f32 yw = q->w * q->y;
    f32 zw = q->w * q->z;
    m[0][0] = 1.0f - yy - yy - zz - zz;
    m[0][1] = xy + xy - zw - zw;
    m[0][2] = yw + (yw + (xz + xz));
    m[1][0] = zw + (zw + (xy + xy));
    m[1][1] = 1.0f - xx - xx - zz - zz;
    m[1][2] = yz + yz - xw - xw;
    m[2][0] = xz + xz - yw - yw;
    m[2][1] = xw + (xw + (yz + yz));
    m[2][2] = 1.0f - xx - xx - yy - yy;
}
static inline void ScaleVec(f32 *out, f32 *in, f32 s) { f32 *o = out; f32 *i = in; PSVECScale(i, o, s); }
#define ScaleColumn(c, s) do { f32 *p = c; ScaleVec(p, p, s); } while (0)

/* sets the matrix of one bone from its parent's, then its children and the next siblings */
void BoneTree_CalcMatricesScaled(GfxMtx34 *parent, s32 bone) {
    s32 index;
    GfxMtx34 *matrix;
    BoneLinks *link;
    AlignedMtx44 local;
    s32 b = gBoneTreeFirstBone + bone;
    index = gBoneTreeRemap != 0 ? ((u16 *)gBoneTreeRemap)[b] & 0xFFF : b;
    matrix = (GfxMtx34 *)gBoneTreeMatrices + index;
    link = (BoneLinks *)gBoneTreeLinks + bone;
    if (gBoneTreeRemap != 0 && ((u16 *)gBoneTreeRemap)[b] & 0x1000) {
        *matrix = *parent;
    } else {
        if (gBoneTreeHasScale != 0) {
const NodeVec *trans;
const NodeVec *scale;
scale = &((NodeVec *)gBoneTreeScales)[index];
trans = &((NodeVec *)gBoneTreeTranslations)[index];
QuatToRotation(&local, &((NodeVec *)gBoneTreeRotations)[index]);

            if (scale->x != 1.0f) {
                ScaleColumn(&local.m[0][0], scale->x);
            }
            if (scale->y != 1.0f) {
                ScaleColumn(&local.m[0][1], scale->y);
            }
            if (scale->z != 1.0f) {
                ScaleColumn(&local.m[0][2], scale->z);
            }
            local.m[0][3] = trans->x;
            local.m[1][3] = trans->y;
            local.m[2][3] = trans->z;
        } else {
            Motion_MakeBoneMatrix(&local, (NodeVec *)gBoneTreeRotations + index, (NodeVec *)gBoneTreeTranslations + index);
        }
        Mtx_Concat(&matrix->m[0][0], parent->m, &local.m[0][0]);
    }
    if (link->child != 0) {
        BoneTree_CalcMatricesScaled(matrix, bone + link->child);
    }
    if (link->sibling != 0) {
        BoneTree_CalcMatricesScaled(parent, bone + link->sibling);
    }
}
#pragma pop

void BoneTree_CalcMatrices(GfxMtx34 *parent, s32 bone) {
    s32 index;
    GfxMtx34 *matrix;
    BoneLinks *link;
    AlignedMtx44 local;
    s32 b = gBoneTreeFirstBone + bone;
    index = gBoneTreeRemap != 0 ? ((u16 *)gBoneTreeRemap)[b] & 0xFFF : b;
    matrix = (GfxMtx34 *)gBoneTreeMatrices + index;
    link = (BoneLinks *)gBoneTreeLinks + bone;
    if (gBoneTreeRemap != 0 && ((u16 *)gBoneTreeRemap)[b] & 0x1000) {
        *matrix = *parent;
    } else {
        Motion_MakeBoneMatrix(&local, ROTATIONS + index, TRANSLATIONS + index);
        Mtx_Concat(&matrix->m[0][0], parent->m, &local.m[0][0]);
    }
    if (link->child != 0) {
        BoneTree_CalcMatrices(matrix, bone + link->child);
    }
    if (link->sibling != 0) {
        BoneTree_CalcMatrices(parent, bone + link->sibling);
    }
}
#pragma pop
void Motion_DecodeKey();
void Motion_BlendPoses(void *, void *, void *, void *, u16 *, f32);
extern u32 gColorWhite[4]; /* 1.0f four times: scale of a bone without scale keys */
extern s32 gMotionCacheUse;    /* use counter of the decoded key frames */

#define CACHE ((MotionCache *)gMotionCaches)

#pragma push
#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 1
static inline void FillWords(u32 *d, u32 value, s32 n) {
    while (n != 0) {
        *d++ = value;
        n--;
    }
}

static inline MotionCache *GetCaches(void) {
    void *__construct_new_array(void *, void *(*)(void *), void *(*)(void *, s32), u32, u32);
    extern u8 gMotionCachesReady;
    extern void *gMotionCaches;
    if ((s32)gMotionCachesReady == 0) {
        if ((intptr_t)gMotionCaches == 0) {
            gMotionCaches = __construct_new_array(Memory_NewArray(sizeof(MotionCache) * 2 + 16), MotionCache_Init, MotionCache_Destroy, sizeof(MotionCache), 2);
        }
        gMotionCachesReady = 1;
    }
    return gMotionCaches;
}

static inline s32 NextUse(void) {
    extern void *gMotionCaches;
    gMotionCacheUse++;
    if (gMotionCacheUse > 0x70000000) {
        s32 i;
        gMotionCacheUse = 1;
        for (i = 0; i < 2; i++) {
            CACHE[i].lastUse = gMotionCacheUse;
        }
        gMotionCacheUse++;
    }
    return gMotionCacheUse;
}

static inline s32 IsKey(const MotionCache *cache, const MotionData *motion, s32 key, const u16 *remap, s32 a, s32 b) {
    if (cache->lastUse != 0 && cache->motion == motion && cache->key == key && cache->remap == remap && cache->unk10 == a && cache->unk11 == b) {
        return 1;
    }
    return 0;
}

static inline MotionCache *FindKey(const MotionData *motion, s32 key, const u16 *remap, s32 a, s32 b) {
    extern void *gMotionCaches;
    s32 i;
    GetCaches();
    for (i = 0; i < 2; i++) {
        if (IsKey(&CACHE[i], motion, key, remap, a, b)) {
            CACHE[i].lastUse = NextUse();
            return &CACHE[i];
        }
    }
    return NULL;
}

static inline void SetKey(MotionCache *cache, const MotionData *motion, s32 key, const u16 *remap, s32 a, s32 b) {
    cache->lastUse = NextUse();
    cache->motion = motion;
    cache->key = key;
    cache->remap = remap;
    cache->unk10 = a;
    cache->unk11 = b;
}

/* last key whose time is not after t */
static inline u16 KeyAt(const u16 *times, u16 count, f32 t) {
    u32 high = count - 1;
    u32 low;
    if (high == 0) {
        return 0;
    }
    if ((u16)t >= times[high]) {
        return high;
    }
    low = 0;
    while (low < high) {
        u32 middle = (low + high) >> 1;
        if (times[middle] <= (u16)t) {
            low = middle + 1;
        } else {
            high = middle;
        }
    }
    low--;
    return low;
}

/* pose of a group of bones at time t: decodes the keys before and after it (or takes them from the cache) and blends them */
void Motion_CalcPose(const ShapeData *skeleton, const MotionData *motion, BonePose *pose, u16 *remap, f32 t) {
    u16 key0;
    u16 key1;
    f32 time0;
    f32 time1;
    f32 length;
    f32 weight;
    MotionCache *cache0;
    MotionCache *cache1;

    if (motion->scaleCount != 0 && pose->scales == NULL) {
        s32 n = skeleton->boneCount;
        pose->scales = Memory_NewArray(n * 16);
        FillWords((u32 *)pose->scales, gColorWhite[0], n * 4);
    }
    length = motion->length;
    if (t >= length) {
        while (t >= length) {
            t -= length;
        }
    } else if (t < 0.0f) {
        t = 0.0f;
    }
    key0 = KeyAt((u16 *)motion->keyTimes, motion->keyCount, t);
    time0 = motion->keyTimes[key0];
    if (t - time0 < 0.00001f) {
        Motion_DecodeKey(skeleton, motion, pose, remap, key0);
        return;
    }
    key1 = key0 + 1;
    if (key1 >= motion->keyCount) {
        key1 = key1 - motion->keyCount;
        time1 = (s32)(1.0f + t);
    } else {
        time1 = motion->keyTimes[key1];
    }
    if (time1 - t < 0.00001f) {
        Motion_DecodeKey(skeleton, motion, pose, remap, key1);
        return;
    }
    cache0 = FindKey(motion, key0, remap, 0, 0);
    cache1 = FindKey(motion, key1, remap, 0, 0);
    if (cache0 == NULL) {
        BonePose *p; cache0 = (MotionCache *)MotionCache_Pick();
        cache0->locked = 1; p = cache0->pose;
        Motion_DecodeKey(skeleton, motion, p, remap, key0);
        SetKey(cache0, motion, key0, remap, 0, 0);
    }
    if (cache1 == NULL) {
        BonePose *p; cache1 = (MotionCache *)MotionCache_Pick();
        cache1->locked = 1; p = cache1->pose;
        Motion_DecodeKey(skeleton, motion, p, remap, key1);
        SetKey(cache1, motion, key1, remap, 0, 0);
    }
    weight = 0.0f;
    if (motion->keyCount > 1) {
        weight = (t - time0) / (time1 - time0);
    }
    { BonePose *b = cache1->pose; BonePose *a = cache0->pose; Motion_BlendPoses((void *)motion, pose, a, b, remap, weight); }
    cache0->locked = 0;
    cache1->locked = 0;
}
#pragma pop

void Motion_BlendRotations(MotionData *arg0, BonePose *arg1, BonePose *arg2, BonePose *arg3, u16 *arg4, f32 arg5);
void Motion_BlendScales(MotionData *, BonePose *, BonePose *, BonePose *, u16 *, f32);
void Motion_BlendTranslations(const MotionData *, BonePose *, const BonePose *, const BonePose *, const u16 *, f32);
void Motion_CopyRotations();
void Motion_CopyTranslations();
void Motion_CopyScales();

#pragma push
#pragma use_lmw_stmw off
void Motion_BlendPoses(void *group, void *dst, void *a, void *b, u16 *remap, f32 t) {
    if (remap == NULL) {
        if (t < 0.0001f || t > 0.9999f) {
            b = t > 0.9999f ? b : a;
            if (dst != b) {
                Motion_CopyRotations(group, dst, b, 0);
                Motion_CopyTranslations(group, dst, b, 0);
                Motion_CopyScales(group, dst, b, 0);
            }
        } else {
            Motion_BlendRotations(group, dst, a, b, NULL, t);
            Motion_BlendTranslations(group, dst, a, b, NULL, t);
            Motion_BlendScales(group, dst, a, b, NULL, t);
        }
    } else {
        if (t < 0.0001f || t > 0.9999f) {
            b = t > 0.9999f ? b : a;
            if (dst != b) {
                Motion_CopyRotations(group, dst, b, remap);
                Motion_CopyTranslations(group, dst, b, remap);
                Motion_CopyScales(group, dst, b, remap);
            }
        } else {
            Motion_BlendRotations(group, dst, a, b, remap, t);
            Motion_BlendTranslations(group, dst, a, b, remap, t);
            Motion_BlendScales(group, dst, a, b, remap, t);
        }
    }
}
#pragma pop

#pragma use_lmw_stmw on
void Motion_BlendRotations(MotionData *arg0, BonePose *arg1, BonePose *arg2, BonePose *arg3, u16 *arg4, f32 arg5) {
    if (arg4 != NULL) {
        u16 *p;
        s32 n;
        u8 *a;
        u8 *b;
        u8 *c;
        n = arg0->boneCount;
        a = (u8 *)arg1->rotations;
        b = (u8 *)arg2->rotations;
        c = (u8 *)arg3->rotations;
        p = arg4 + *arg0->bones;
        while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF) * 16;
                Motion_SlerpQuat(a + off, b + off, c + off, arg5);
            }
            n--;
            p++;
        }
    } else {
        s32 off = *arg0->bones * 16;
        Motion_SlerpQuats((u8 *)arg1->rotations + off, (u8 *)arg2->rotations + off, (u8 *)arg3->rotations + off, arg0->boneCount, arg5);
    }
}
#pragma use_lmw_stmw reset
#pragma push
#pragma function_align 4
#pragma fp_contract off
void Motion_BlendScales(MotionData *group, BonePose *dst, BonePose *a, BonePose *b, u16 *remap, f32 t) {
    s32 n;u8 *bone;
    if (group->scaleCount == 0) { return; }
    n = group->scaleCount;
    bone = group->scaleBones;
    if (remap != NULL) {
        while (n != 0) {
            u16 v = remap[*bone++];
            if (!(v & 0x1000)) {
                s32 off = (v & 0xFFF) * 16;
                NodeVec *p = (NodeVec *)((u8 *)a->scales + off); NodeVec *d = (NodeVec *)((u8 *)dst->scales + off); NodeVec *q = (NodeVec *)((u8 *)b->scales + off);
                d->x = p->x + t * (q->x - p->x);
            d->y = p->y + t * (q->y - p->y);
            d->z = p->z + t * (q->z - p->z);
            }
            n--;
        }
    } else {
        while (n != 0) {
            s32 off = *bone++ * 16;
            NodeVec *p = (NodeVec *)((u8 *)a->scales + off); NodeVec *d = (NodeVec *)((u8 *)dst->scales + off); NodeVec *q = (NodeVec *)((u8 *)b->scales + off);
            d->x = p->x + t * (q->x - p->x);
            d->y = p->y + t * (q->y - p->y);
            d->z = p->z + t * (q->z - p->z);
            n--;
        }
    }
}
#pragma pop

#pragma push
#pragma function_align 4
void Motion_CopyRotations(MotionData *group, BonePose *dst, BonePose *src, u16 *remap) {
    u16 *p; s32 off; s32 n;
    if (remap != NULL) {
        p = remap + *group->bones;
        n = group->boneCount; while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF)*16;
                u32 *d = (u32*)((u8 *)dst->rotations + off);
                u32 *s = (u32*)((u8 *)src->rotations + off);
                d[0] = s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];
            }
            p++;n--;
        }
    } else {
        u32 *d = (u32 *)dst->rotations + *group->bones * 4;
        u32 *s = (u32 *)src->rotations + *group->bones * 4;
        n = group->boneCount * 4;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    }
}
#pragma pop

#pragma push
#pragma function_align 4
void Motion_CopyTranslations(MotionData *group, BonePose *dst, BonePose *src, u16 *remap) {
    u16 *p; s32 off; s32 n;
    if (remap != NULL) {
        p = remap + *group->bones;
        n = group->boneCount; while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF)*16;
                u32 *d = (u32*)((u8 *)dst->translations + off);
                u32 *s = (u32*)((u8 *)src->translations + off);
                d[0] = s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];
            }
            p++;n--;
        }
    } else {
        u32 *d = (u32 *)dst->translations + *group->bones * 4;
        u32 *s = (u32 *)src->translations + *group->bones * 4;
        n = group->boneCount * 4;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    }
}
#pragma pop
#pragma push
#pragma function_align 4
void Motion_CopyScales(MotionData *group, BonePose *dst, BonePose *src, u16 *remap) {
    u16 *p;
    s32 n;
    if (group->scaleCount == 0) {
        return;
    }
    if (remap != NULL) {
        p = remap;
        p += *group->bones;
        n = group->boneCount;
        while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF) * 16;
                u32 *d = (u32 *)((u8 *)dst->scales + off);
                u32 *s = (u32 *)((u8 *)src->scales + off);
                d[0] = s[0];
                d[1] = s[1];
                d[2] = s[2];
                d[3] = s[3];
            }
            p++;
            n--;
        }
    } else {
        u32 *d = (u32 *)dst->scales + *group->bones * 4;
        u32 *s = (u32 *)src->scales + *group->bones * 4;
        n = group->boneCount * 4;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    }
}
#pragma pop
typedef struct AlignedQuat {
    f32 x, y, z, w;
} AlignedQuat __attribute__((aligned(16)));
#pragma push
#pragma function_align 4
#pragma fp_contract off
#pragma ppc_iro_level 1
static inline void LerpVec3(NodeVec *out, const NodeVec *v1, const NodeVec *v2, f32 s) {
    out->x = v1->x + s * (v2->x - v1->x);
    out->y = v1->y + s * (v2->y - v1->y);
    out->z = v1->z + s * (v2->z - v1->z);
}
void Motion_BlendTranslations(const MotionData *group, BonePose *dst, const BonePose *a, const BonePose *b, const u16 *remap, f32 t) {
    if (remap != NULL) {
        s32 n;
        s32 i;
        NodeVec *dd = dst->translations;
        const NodeVec *pp = a->translations;
        const NodeVec *qq = b->translations;
        i = *group->bones;
        n = group->boneCount;
        while (n != 0) {
            u16 v = remap[i];
            if (!(v & 0x1000)) {
                LerpVec3(dd + (v & 0xFFF), pp + (v & 0xFFF), qq + (v & 0xFFF), t);
            }
            i++;
            n--;
        }
    } else {
        s32 n;
        NodeVec *d;
        const NodeVec *p;
        const NodeVec *q;
        
        q = b->translations + *group->bones;p = a->translations + *group->bones;d = dst->translations + *group->bones;
        n = group->boneCount;
        while (n != 0) {
            LerpVec3(d, p, q, t);
            d++;
            p++;
            q++;
            n--;
        }
    }
}
#pragma pop

#pragma push
#pragma fp_contract off
void Motion_SlerpQuat(u8 *outBytes, u8 *q1Bytes, u8 *q2Bytes, f32 t) {
AlignedQuat *out = (AlignedQuat *)outBytes; const AlignedQuat *q1 = (const AlignedQuat *)q1Bytes; const AlignedQuat *q2 = (const AlignedQuat *)q2Bytes;
    f64 acos(f64);
    f64 sin(f64);
    AlignedQuat to;
    f32 dot;
    dot = q1->x * q2->x + q1->y * q2->y + q1->z * q2->z + q1->w * q2->w;
    if (dot < 0.0f) {
        to.x = -1.0f * q2->x;
        to.y = -1.0f * q2->y;
        to.z = -1.0f * q2->z;
        to.w = -1.0f * q2->w;dot = -dot;
    } else {
        to = *q2;
    }
    if (1.0f - dot > 0.000001f) {
        f32 theta = acos(dot);
        f32 inv = 1.0f / (f32)sin(theta);
        f32 k1 = inv * (f32)sin((1.0f - t) * theta);
        f32 k2 = inv * (f32)sin(t * theta);
        out->x = q1->x * k1 + to.x * k2;
        out->y = q1->y * k1 + to.y * k2;
        out->z = q1->z * k1 + to.z * k2;
        out->w = q1->w * k1 + to.w * k2;
    } else {
        out->x = q1->x + t * (to.x - q1->x);
        out->y = q1->y + t * (to.y - q1->y);
        out->z = q1->z + t * (to.z - q1->z);
        out->w = q1->w + t * (to.w - q1->w);
    }
}

#pragma pop
extern f32 gPackedQuatFractions[4];
extern f32 gPackedQuatAngleUnit;

/* a turn in the file: the axis, and which of four fractions the angle has */
typedef struct PackedQuat {
    u32 scale : 2;
    s32 x : 10;
    s32 y : 10;
    s32 z : 10;
} PackedQuat;

void Motion_UnpackQuat();
void Motion_MirrorPose();
extern u32 gColorWhite[4]; /* 1.0f four times: scale of a bone without scale keys */

#pragma push
#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma opt_loop_invariants off
static inline void CopyWords4(void *dst, const void *src) {
    u32 *d = (u32 *)dst;
    const u32 *s = (const u32 *)src;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

static inline void FillWordsDecode(u32 *d, u32 value, s32 n) {
    while (n != 0) {
        *d++ = value;
        n--;
    }
}
#pragma push
#pragma fp_contract off
void Motion_SlerpQuats(u8 *outBytes, u8 *q1Bytes, u8 *q2Bytes, s32 count, f32 t) {
    s32 n = count;
    const AlignedQuat *q2 = (const AlignedQuat *)q2Bytes;
    const AlignedQuat *q1 = (const AlignedQuat *)q1Bytes;
    AlignedQuat *out = (AlignedQuat *)outBytes;
    while (n-- != 0) {
        f64 acos(f64);
        f64 sin(f64);
        AlignedQuat to;
        f32 dot;
        dot = q1->x * q2->x + q1->y * q2->y + q1->z * q2->z + q1->w * q2->w;
        if (dot < 0.0f) {
            to.x = -1.0f * q2->x;
            to.y = -1.0f * q2->y;
            to.z = -1.0f * q2->z;
            to.w = -1.0f * q2->w;dot = -dot;
        } else {
            to = *q2;
        }
        if (1.0f - dot > 0.000001f) {
            f32 theta = acos(dot);
            f32 inv = 1.0f / (f32)sin(theta);
            f32 k1 = inv * (f32)sin((1.0f - t) * theta);
            f32 k2 = inv * (f32)sin(t * theta);
            out->x = q1->x * k1 + to.x * k2;
            out->y = q1->y * k1 + to.y * k2;
            out->z = q1->z * k1 + to.z * k2;
            out->w = q1->w * k1 + to.w * k2;
        } else {
            out->x = q1->x + t * (to.x - q1->x);
            out->y = q1->y + t * (to.y - q1->y);
            out->z = q1->z + t * (to.z - q1->z);
            out->w = q1->w + t * (to.w - q1->w);
        }
        out++;
        q1++;
        q2++;
    }
}
#pragma pop

/* Decodes key frame key of a motion into a pose: packed rotations, translations and scales (rest values for bones without keys). */
void Motion_DecodeKey(const ShapeData *skeleton, const MotionData *motion, BonePose *pose, u16 *remap, s32 key) {
    f32 unit;
    u8 *moved;
    s16 *data;
    s32 next;
    s32 count;
    s32 bone;
    NodeVec *rotation;
    NodeVec *translation;
    u32 *packed;

    if (motion->placeKeys != NULL) {
        unit = 1.0f / motion->placeUnit;
        moved = motion->placeBones;
        next = *moved++;
        { s32 k = key * 3; data = motion->placeKeys + k * motion->placeCount; }
    } else {
        next = -1;
    }
    count = motion->boneCount;
    bone = *motion->bones;
    rotation = pose->rotations + bone;
    translation = pose->translations + bone;
    packed = motion->rotationKeys + key * count;
    if (remap == NULL) {
        while (count != 0) {
            u32 v = *packed++;
            Motion_UnpackQuat(rotation, &v);
            if (next == bone) {
                translation->x = data[0] * unit;
                translation->y = data[1] * unit;
                translation->z = data[2] * unit;
                data += 3;
                next = *moved++;
            } else {
                CopyWords4(translation, &((const NodeVec *)skeleton->restPlaces)[bone]);
            }
            count--;
            bone++;
            rotation++;
            translation++;
        }
    } else {
        while (count != 0) {
            u32 v0 = remap[bone];
            s32 index = v0 & 0xFFF;
            if (v0 & 0x1000) {
                packed++;
                if (next == bone) {
                    next = *moved++;
                    data += 3;
                }
            } else {
                NodeVec *rotation = pose->rotations + index;
                NodeVec *translation = pose->translations + index;
                u32 v = *packed++;
                Motion_UnpackQuat(rotation, &v);
                if (next == bone) {
                    translation->x = data[0] * unit;
                    translation->y = data[1] * unit;
                    translation->z = data[2] * unit;
                    data += 3;
                    next = *moved++;
                } else {
                    CopyWords4(translation, &((const NodeVec *)skeleton->restPlaces)[bone]);
                }
            }
            count--;
            bone++;
        }
    }
    if (motion->scaleKeys != NULL) {
f32 scaleUnit;s32 next;s32 count;NodeVec *scale;u8 *moved;s16 *data;s32 bone;s32 index;u32 v0;
        if (pose->scales == NULL) {
            s32 n = skeleton->boneCount;
            pose->scales = Memory_NewArray(n * 16);
            FillWordsDecode((u32 *)pose->scales, gColorWhite[0], n * 4);
        }
        scaleUnit = 1.0f / motion->scaleUnit;
{ s32 k = key * 3; data = motion->scaleKeys + k * motion->scaleCount; }
scale = pose->scales;
count = motion->boneCount;
bone = *motion->bones;
moved = motion->scaleBones; next = *moved++;
        if (remap == NULL) {
            while (count != 0) {
                if (next == bone) {
                    scale->x = data[0] * scaleUnit;
                    scale->y = data[1] * scaleUnit;
                    scale->z = data[2] * scaleUnit;
                    data += 3;
                    next = *moved++;
                } else if (skeleton->restScales != NULL) {
                    CopyWords4(scale, &((const NodeVec *)skeleton->restScales)[bone]);
                } else {
                    u32 *d = (u32 *)scale;
                    d[0] = d[1] = d[2] = d[3] = gColorWhite[0];
                }
                bone++;
                scale++;
                count--;
            }
        } else {
            while (count != 0) {
                u32 v0 = remap[bone];
                s32 index = v0 & 0xFFF;
                if (v0 & 0x1000) {
                    if (next == bone) {
                        next = *moved++;
                        data += 3;
                    }
                } else {
                    scale = pose->scales + index;
                    if (next == bone) {
                        scale->x = data[0] * scaleUnit;
                        scale->y = data[1] * scaleUnit;
                        scale->z = data[2] * scaleUnit;
                        data += 3;
                        next = *moved++;
                    } else if (skeleton->restScales != NULL) {
                        CopyWords4(scale, &((const NodeVec *)skeleton->restScales)[bone]);
                    } else {
                        u32 *d = (u32 *)scale;
                        d[0] = d[1] = d[2] = d[3] = gColorWhite[0];
                    }
                }
                bone++;
                count--;
            }
        }
    }
    if (remap != NULL) {
        Motion_MirrorPose(motion, pose, remap);
    }
}
#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 0
#pragma opt_propagation on
#pragma opt_common_subs off
static inline f64 Abs64(f64 v) { return __fabs(v); }
static inline f32 Abs32(f32 v) { return (f32)Abs64(v); }
#define MAX_OF(a, b) ((a) > (b) ? (a) : (b))

/* 32-bit rotation key -> quaternion: three 10-bit axis values; the largest one and a 2-bit range give the angle. */
void Motion_UnpackQuat(NodeVec *out, const PackedQuat *packed) {
    f64 cos(f64);
    f64 sin(f64);
    f64 sqrt(f64);
    if ((packed->z | (packed->x | packed->y)) == 0) {
        out->x = out->y = out->z = 0.0f;
        out->w = 1.0f;
    } else {
        s32 x = packed->x;
        s32 y = packed->y;
        s32 z = packed->z;
        f32 fx = x;
        f32 fy = y;
        f32 fz = z;
        f32 length;
        f32 angle;
        s32 m;x = Abs32(x);
        y = Abs32(y);
        z = Abs32(z); x = MAX_OF(x, MAX_OF(y, z));
         angle = ((f32)x + gPackedQuatFractions[packed->scale]);
        angle *= gPackedQuatAngleUnit;
        length = (f32)sqrt(fx * fx + fy * fy + fz * fz);
        {f32 s = (f32)sin(angle) / length;
        out->x = fx * s;
        out->y = fy * s;
        out->z = fz * s;}
        out->w = (f32)cos(angle);
    }
}
#pragma pop

#pragma push
#pragma function_align 4
#pragma ppc_iro_level 1
/* Bones marked 0x8000 in the remap table are mirrored: z of the translation and x, y of the rotation change sign. */
void Motion_MirrorPose(MotionData *group, BonePose *pose, const u16 *remap) {
    s32 n;
    if (remap != NULL) {
        s32 n; remap += *group->bones; n = group->boneCount;
        while (n != 0) {
            u16 v = *remap;
            if (v & 0x8000) {
                NodeVec *t; NodeVec *r; v &= 0xFFF; v *= 16;r = (NodeVec *)((u8 *)pose->rotations + v);t = (NodeVec *)((u8 *)pose->translations + v); 
                t->z *= -1.0f;
                r->x *= -1.0f;
                r->y *= -1.0f;
            }
            remap++;
            n--;
        }
    }
}
#pragma pop

f32 gPackedQuatFractions[4] = { 0.0f, 0.33333334f, 0.6666667f, 1.0f };
s32 gMotionCacheUse = 1;
f32 gPackedQuatAngleUnit = 0.0030739654f;
s32 gBoneTreeFirstBone;
intptr_t gBoneTreeLinks;
intptr_t gBoneTreeScales;
intptr_t gBoneTreeTranslations;
intptr_t gBoneTreeRotations;
intptr_t gBoneTreeRestMatrices;
u8 lbl_8031AF2C;
intptr_t gBoneTreeRemap;
s32 * gBoneTreePose;
intptr_t gBoneTreeMatrices;
void * gBoneTreeGroup;
void * gBoneTreeSkeleton;
s32 gBoneTableCount;
u8 gIdentityBonesReady;
void * gMotionCaches;
u8 gMotionCachesReady;
