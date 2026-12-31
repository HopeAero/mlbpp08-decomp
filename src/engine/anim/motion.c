/* Functions from 0x8005B294 to 0x8005DD00, found by decomp-toolkit. */
#include "common.h"

extern s32 gBoneTableCount;
extern void *gBoneTreeSkeleton;
extern void *gBoneTreeGroup;
extern s32 gBoneTreeMatrices;
extern s32 *gBoneTreePose;
extern s32 gBoneTreeRemap;
extern u8 lbl_8031AF2C;
extern s32 lbl_8031AF30;
extern s32 gBoneTreeRotations;
extern s32 gBoneTreeTranslations;
extern s32 gBoneTreeScales;
extern s32 gBoneTreeLinks;
extern s32 gBoneTreeFirstBone;
extern u8 gBoneTreeHasScale;
extern f32 lbl_8031C018;

void *Memory_New(u32);
void *Memory_NewArray(u32);
void Vec4_FillOnes(void *, s32);
void Vec4_FillZero(void *, s32);
void *MotionCache_Init(void *);
void *MotionCache_Destroy(void *, s32);
void *fn_8005B46C(void *, s32);

void Memory_DeleteArray(void *);
void Memory_Delete(void *);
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
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, u8 *, 0x10) = 0;
    M2C_FIELD(arg0, u8 *, 0x11) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
    M2C_FIELD(arg0, void ***, 0x18) = Memory_New(0xC);
    M2C_FIELD(arg0, void ***, 0x18)[0] = Memory_NewArray(0x460);
    M2C_FIELD(arg0, void ***, 0x18)[1] = Memory_NewArray(0x460);
    M2C_FIELD(arg0, void ***, 0x18)[2] = Memory_NewArray(0x460);
    Vec4_FillZero(M2C_FIELD(arg0, void ***, 0x18)[0], 0x46);
    Vec4_FillZero(M2C_FIELD(arg0, void ***, 0x18)[1], 0x46);
    Vec4_FillOnes(M2C_FIELD(arg0, void ***, 0x18)[2], 0x46);
    return arg0;
}

void *MotionCache_Destroy(void *arg0, s32 arg1) {
    if ((s32)arg0 != 0) {
        if ((s32)M2C_FIELD(arg0, void ***, 0x18)[0] != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void ***, 0x18)[0]);
        }
        if ((s32)M2C_FIELD(arg0, void ***, 0x18)[1] != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void ***, 0x18)[1]);
        }
        if ((s32)M2C_FIELD(arg0, void ***, 0x18)[1] != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void ***, 0x18)[2]);
        }
        if ((s32)M2C_FIELD(arg0, void ***, 0x18) != 0) {
            Memory_Delete(M2C_FIELD(arg0, void ***, 0x18));
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_8005B46C(void *arg0, s32 arg1) {
    if ((s32)arg0 != 0) {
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
        if ((s32)gMotionCaches == 0) {
            gMotionCaches = __construct_new_array(Memory_NewArray(0x48), MotionCache_Init, MotionCache_Destroy, 0x1C, 2);
        }
        gMotionCachesReady = 1;
    }
}
typedef struct SkinBuffer_8005B510 {
    s32 lastUse;
    u8 locked;
    u8 unk5[0x17];
} SkinBuffer_8005B510;

/* Picks a decoded key frame slot: an unused one, else the unlocked one used longest ago. */
SkinBuffer_8005B510 *MotionCache_Pick(void) {
    void *__construct_new_array(void *, void *(*)(void *), void *(*)(void *, s32), u32, u32);
    extern u8 gMotionCachesReady;
    extern void *gMotionCaches;
    SkinBuffer_8005B510 *buffers;
    s32 best;
    s32 oldest;
    s32 i;
    if ((s32)gMotionCachesReady == 0) {
        if ((s32)gMotionCaches == 0) {
            gMotionCaches = __construct_new_array(Memory_NewArray(0x48), MotionCache_Init, MotionCache_Destroy, 0x1C, 2);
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
    if ((s32)arg0 != 0) {
        if (--gBoneTableCount <= 0) gBoneTableCount = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct Motion_8005B660 {
    u32 flags;
    u8 unk4[0x14];
    s32 links;
    s32 unk1C;
} Motion_8005B660;

typedef struct MotionGroup_8005B660 {
    u8 unk0[0x18];
    u8 *bones;
    u8 unk1C[0x14];
    s32 scaleCount;
    u8 unk34[8];
    s32 unk3C;
    s32 links;
} MotionGroup_8005B660;

/* Sets what BoneTree_CalcMatrices walks: skeleton links, matrices to fill, pose and bone remap table. */
void BoneTree_Start(const Motion_8005B660 *motion, const MotionGroup_8005B660 *group, s32 arg2, s32 *arg3, s32 arg4) {
    s32 links;
    
    gBoneTreeSkeleton = (void *)motion;
    gBoneTreeGroup = (void *)group;
    gBoneTreeMatrices = arg2;
    gBoneTreePose = (s32 *)arg3;
    gBoneTreeRemap = arg4;
    gBoneTreeRotations = arg3[0];
    gBoneTreeTranslations = arg3[1];
    gBoneTreeScales = arg3[2];
    if (group != NULL) {
        links = group->links != 0 ? group->links : motion->links;
        gBoneTreeLinks = links;
        gBoneTreeFirstBone = *group->bones;
        if ((group->scaleCount | group->unk3C) != 0) {
            gBoneTreeHasScale = 1;
        } else {
            gBoneTreeHasScale = 0;
        }
    } else {
        gBoneTreeFirstBone = 0;gBoneTreeLinks = motion->links;
        gBoneTreeHasScale = 0;
    }
    lbl_8031AF2C = (motion->flags >> 4) & 1;
    lbl_8031AF30 = motion->unk1C;
}
typedef struct Vec4_8005BAA0 {
    f32 x, y, z, w;
} Vec4_8005BAA0;

typedef struct Mtx34_8005BAA0 {
    f32 m[3][4];
} Mtx34_8005BAA0;

typedef struct Mtx44_8005BAA0 {
    f32 m[4][4];
} __attribute__((aligned(16))) Mtx44_8005BAA0;

/* one bone of the tree: distance to the next sibling and to the first child (0 = none) */
typedef struct BoneLink_8005BAA0 {
    s8 sibling;
    s8 child;
} BoneLink_8005BAA0;

void Mtx_Concat(f32 *, f32 (*)[4], f32 *);
void PSVECScale(f32 *, f32 *, f32);

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma inline_depth(1)

/* rotation (quaternion) and translation -> 3x4 matrix; inlined by the functions that walk the bones */
inline void Motion_MakeBoneMatrix(Mtx44_8005BAA0 *out, const Vec4_8005BAA0 *q, const Vec4_8005BAA0 *t) {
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
#define ROTATIONS ((Vec4_8005BAA0 *)gBoneTreeRotations)
#define TRANSLATIONS ((Vec4_8005BAA0 *)gBoneTreeTranslations)
#define SCALES ((Vec4_8005BAA0 *)gBoneTreeScales)

static inline s32 BoneIndex_8005BAA0(s32 bone) {
    bone += gBoneTreeFirstBone;
    return gBoneTreeRemap != 0 ? ((u16 *)gBoneTreeRemap)[bone] & 0xFFF : bone;
}

static inline s32 BoneIsFixed_8005BAA0(s32 bone) {
    return gBoneTreeRemap != 0 && ((u16 *)gBoneTreeRemap)[bone + gBoneTreeFirstBone] & 0x1000;
}
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma inline_depth(2)
static inline void QuatToRotation_8005B70C(Mtx44_8005BAA0 *out, const Vec4_8005BAA0 *q) {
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
static inline void Scale_8005B70C(f32 *out, f32 *in, f32 s) { f32 *o = out; f32 *i = in; PSVECScale(i, o, s); }
#define ScaleColumn_8005B70C(c, s) do { f32 *p = c; Scale_8005B70C(p, p, s); } while (0)

/* sets the matrix of one bone from its parent's, then its children and the next siblings */
void BoneTree_CalcMatricesScaled(Mtx34_8005BAA0 *parent, s32 bone) {
    s32 index;
    Mtx34_8005BAA0 *matrix;
    BoneLink_8005BAA0 *link;
    Mtx44_8005BAA0 local;
    s32 b = gBoneTreeFirstBone + bone;
    index = gBoneTreeRemap != 0 ? ((u16 *)gBoneTreeRemap)[b] & 0xFFF : b;
    matrix = (Mtx34_8005BAA0 *)gBoneTreeMatrices + index;
    link = (BoneLink_8005BAA0 *)gBoneTreeLinks + bone;
    if (gBoneTreeRemap != 0 && ((u16 *)gBoneTreeRemap)[b] & 0x1000) {
        *matrix = *parent;
    } else {
        if (gBoneTreeHasScale != 0) {
const Vec4_8005BAA0 *trans;
const Vec4_8005BAA0 *scale;
scale = &((Vec4_8005BAA0 *)gBoneTreeScales)[index];
trans = &((Vec4_8005BAA0 *)gBoneTreeTranslations)[index];
QuatToRotation_8005B70C(&local, &((Vec4_8005BAA0 *)gBoneTreeRotations)[index]);

            if (scale->x != 1.0f) {
                ScaleColumn_8005B70C(&local.m[0][0], scale->x);
            }
            if (scale->y != 1.0f) {
                ScaleColumn_8005B70C(&local.m[0][1], scale->y);
            }
            if (scale->z != 1.0f) {
                ScaleColumn_8005B70C(&local.m[0][2], scale->z);
            }
            local.m[0][3] = trans->x;
            local.m[1][3] = trans->y;
            local.m[2][3] = trans->z;
        } else {
            Motion_MakeBoneMatrix(&local, (Vec4_8005BAA0 *)gBoneTreeRotations + index, (Vec4_8005BAA0 *)gBoneTreeTranslations + index);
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


void BoneTree_CalcMatrices(Mtx34_8005BAA0 *parent, s32 bone) {
    s32 index;
    Mtx34_8005BAA0 *matrix;
    BoneLink_8005BAA0 *link;
    Mtx44_8005BAA0 local;
    s32 b = gBoneTreeFirstBone + bone;
    index = gBoneTreeRemap != 0 ? ((u16 *)gBoneTreeRemap)[b] & 0xFFF : b;
    matrix = (Mtx34_8005BAA0 *)gBoneTreeMatrices + index;
    link = (BoneLink_8005BAA0 *)gBoneTreeLinks + bone;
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

typedef struct Pose_8005BFEC {
    void *rotations;
    void *translations;
    u32 *scales;
} Pose_8005BFEC;

typedef struct Skeleton_8005BFEC {
    u8 unk0[0x2C];
    s32 boneCount;
} Skeleton_8005BFEC;

typedef struct Motion_8005BFEC {
    u32 flags;
    s32 length;
    s32 unk8;
    s32 keyCount;
    s16 *keyTimes;
    s32 boneCount;
    u8 *bones;
    u32 *rotationKeys;
    s32 translationCount;
    u8 *translationBones;
    f32 translationUnit;
    s16 *translationKeys;
    s32 scaleCount;
} Motion_8005BFEC;

/* a decoded key frame kept for the next call */
typedef struct KeyCache_8005BFEC {
    s32 lastUse;
    u8 locked;
    const Motion_8005BFEC *motion;
    s32 key;
    u8 unk10;
    u8 unk11;
    const u16 *remap;
    Pose_8005BFEC *pose;
} KeyCache_8005BFEC;

#define CACHE ((KeyCache_8005BFEC *)gMotionCaches)

#pragma push
#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 1
static inline void Fill_8005BFEC(u32 *d, u32 value, s32 n) {
    while (n != 0) {
        *d++ = value;
        n--;
    }
}

static inline KeyCache_8005BFEC *GetCache_8005BFEC(void) {
    void *__construct_new_array(void *, void *(*)(void *), void *(*)(void *, s32), u32, u32);
    extern u8 gMotionCachesReady;
    extern void *gMotionCaches;
    if ((s32)gMotionCachesReady == 0) {
        if ((s32)gMotionCaches == 0) {
            gMotionCaches = __construct_new_array(Memory_NewArray(0x48), MotionCache_Init, MotionCache_Destroy, 0x1C, 2);
        }
        gMotionCachesReady = 1;
    }
    return gMotionCaches;
}

static inline s32 NextUse_8005BFEC(void) {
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

static inline s32 IsKey_8005BFEC(const KeyCache_8005BFEC *cache, const Motion_8005BFEC *motion, s32 key, const u16 *remap, s32 a, s32 b) {
    if (cache->lastUse != 0 && cache->motion == motion && cache->key == key && cache->remap == remap && cache->unk10 == a && cache->unk11 == b) {
        return 1;
    }
    return 0;
}

static inline KeyCache_8005BFEC *FindKey_8005BFEC(const Motion_8005BFEC *motion, s32 key, const u16 *remap, s32 a, s32 b) {
    extern void *gMotionCaches;
    s32 i;
    GetCache_8005BFEC();
    for (i = 0; i < 2; i++) {
        if (IsKey_8005BFEC(&CACHE[i], motion, key, remap, a, b)) {
            CACHE[i].lastUse = NextUse_8005BFEC();
            return &CACHE[i];
        }
    }
    return NULL;
}

static inline void SetKey_8005BFEC(KeyCache_8005BFEC *cache, const Motion_8005BFEC *motion, s32 key, const u16 *remap, s32 a, s32 b) {
    cache->lastUse = NextUse_8005BFEC();
    cache->motion = motion;
    cache->key = key;
    cache->remap = remap;
    cache->unk10 = a;
    cache->unk11 = b;
}

/* last key whose time is not after t */
static inline u16 KeyAt_8005BFEC(const u16 *times, u16 count, f32 t) {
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

static inline KeyCache_8005BFEC *NewCache_8005BFEC(void) {
    KeyCache_8005BFEC *cache = (KeyCache_8005BFEC *)MotionCache_Pick();
    cache->locked = 1;
    return cache;
}

/* pose of a group of bones at time t: decodes the keys before and after it (or takes them from the cache) and blends them */
void Motion_CalcPose(const Skeleton_8005BFEC *skeleton, const Motion_8005BFEC *motion, Pose_8005BFEC *pose, u16 *remap, f32 t) {
    u16 key0;
    u16 key1;
    f32 time0;
    f32 time1;
    f32 length;
    f32 weight;
    KeyCache_8005BFEC *cache0;
    KeyCache_8005BFEC *cache1;

    if (motion->scaleCount != 0 && pose->scales == NULL) {
        s32 n = skeleton->boneCount;
        pose->scales = Memory_NewArray(n * 16);
        Fill_8005BFEC(pose->scales, gColorWhite[0], n * 4);
    }
    length = motion->length;
    if (t >= length) {
        while (t >= length) {
            t -= length;
        }
    } else if (t < 0.0f) {
        t = 0.0f;
    }
    key0 = KeyAt_8005BFEC((u16 *)motion->keyTimes, motion->keyCount, t);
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
    cache0 = FindKey_8005BFEC(motion, key0, remap, 0, 0);
    cache1 = FindKey_8005BFEC(motion, key1, remap, 0, 0);
    if (cache0 == NULL) {
        Pose_8005BFEC *p; cache0 = (KeyCache_8005BFEC *)MotionCache_Pick();
        cache0->locked = 1; p = cache0->pose;
        Motion_DecodeKey(skeleton, motion, p, remap, key0);
        SetKey_8005BFEC(cache0, motion, key0, remap, 0, 0);
    }
    if (cache1 == NULL) {
        Pose_8005BFEC *p; cache1 = (KeyCache_8005BFEC *)MotionCache_Pick();
        cache1->locked = 1; p = cache1->pose;
        Motion_DecodeKey(skeleton, motion, p, remap, key1);
        SetKey_8005BFEC(cache1, motion, key1, remap, 0, 0);
    }
    weight = 0.0f;
    if (motion->keyCount > 1) {
        weight = (t - time0) / (time1 - time0);
    }
    { Pose_8005BFEC *b = cache1->pose; Pose_8005BFEC *a = cache0->pose; Motion_BlendPoses((void *)motion, pose, a, b, remap, weight); }
    cache0->locked = 0;
    cache1->locked = 0;
}
#pragma pop

void Motion_BlendRotations(void *arg0, u8 **arg1, u8 **arg2, u8 **arg3, u16 *arg4, f32 arg5);
typedef struct MotionGroup_8005C630 {
    u32 flags;
    u8 unk4[0x10];
    s32 boneCount;
    u8 *bones; /* consecutive bones: only the first one is read */
    u8 unk1C[0x14];
    s32 scaleCount;
    u8 *scaleBones;
} MotionGroup_8005C630;

typedef struct Vec4_8005C630 {
    f32 x, y, z, w;
} Vec4_8005C630;

typedef struct Pose_8005C630 {
    Vec4_8005C630 *rotations;
    Vec4_8005C630 *translations;
    Vec4_8005C630 *scales;
} Pose_8005C630;

void Motion_BlendScales(MotionGroup_8005C630 *, Pose_8005C630 *, Pose_8005C630 *, Pose_8005C630 *, u16 *, f32);
void Motion_BlendTranslations(const MotionGroup_8005C630 *, Pose_8005C630 *, const Pose_8005C630 *, const Pose_8005C630 *, const u16 *, f32);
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
void Motion_BlendRotations(void *arg0, u8 **arg1, u8 **arg2, u8 **arg3, u16 *arg4, f32 arg5) {
    if (arg4 != NULL) {
        u16 *p;
        s32 n;
        u8 *a;
        u8 *b;
        u8 *c;
        n = M2C_FIELD(arg0, s32 *, 0x14);
        a = *arg1;
        b = *arg2;
        c = *arg3;
        p = arg4 + *M2C_FIELD(arg0, u8 **, 0x18);
        while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF) * 16;
                Motion_SlerpQuat(a + off, b + off, c + off, arg5);
            }
            n--;
            p++;
        }
    } else {
        s32 off = *M2C_FIELD(arg0, u8 **, 0x18) * 16;
        Motion_SlerpQuats(*arg1 + off, *arg2 + off, *arg3 + off, M2C_FIELD(arg0, s32 *, 0x14), arg5);
    }
}
#pragma use_lmw_stmw reset
typedef struct SkinGroup_8005CAB0 {
    u32 flags;
    u8 unk4[0x10];
    s32 count;
    u8 *first;
} SkinGroup_8005CAB0;
#pragma push
#pragma function_align 4
#pragma fp_contract off
void Motion_BlendScales(MotionGroup_8005C630 *group, Pose_8005C630 *dst, Pose_8005C630 *a, Pose_8005C630 *b, u16 *remap, f32 t) {
    s32 n;u8 *bone;
    if (group->scaleCount == 0) { return; }
    n = group->scaleCount;
    bone = group->scaleBones;
    if (remap != NULL) {
        while (n != 0) {
            u16 v = remap[*bone++];
            if (!(v & 0x1000)) {
                s32 off = (v & 0xFFF) * 16;
                Vec4_8005C630 *p = (Vec4_8005C630 *)((u8 *)a->scales + off); Vec4_8005C630 *d = (Vec4_8005C630 *)((u8 *)dst->scales + off); Vec4_8005C630 *q = (Vec4_8005C630 *)((u8 *)b->scales + off);
                d->x = p->x + t * (q->x - p->x);
            d->y = p->y + t * (q->y - p->y);
            d->z = p->z + t * (q->z - p->z);
            }
            n--;
        }
    } else {
        while (n != 0) {
            s32 off = *bone++ * 16;
            Vec4_8005C630 *p = (Vec4_8005C630 *)((u8 *)a->scales + off); Vec4_8005C630 *d = (Vec4_8005C630 *)((u8 *)dst->scales + off); Vec4_8005C630 *q = (Vec4_8005C630 *)((u8 *)b->scales + off);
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
void Motion_CopyRotations(SkinGroup_8005CAB0 *group, u32 **dst, u32 **src, u16 *remap) {
    u16 *p; s32 off; s32 n;
    if (remap != NULL) {
        p = remap + *group->first;
        n = group->count; while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF)*16;
                u32 *d = (u32*)((u8*)*dst + off);
                u32 *s = (u32*)((u8*)*src + off);
                d[0] = s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];
            }
            p++;n--;
        }
    } else {
        u32 *d = *dst + *group->first * 4;
        u32 *s = *src + *group->first * 4;
        n = group->count * 4;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    }
}
#pragma pop
typedef struct SkinGroup_8005CBC4 {
    u32 flags;
    u8 unk4[0x10];
    s32 count;
    u8 *first;
} SkinGroup_8005CBC4;

#pragma push
#pragma function_align 4
void Motion_CopyTranslations(SkinGroup_8005CBC4 *group, u32 **dst, u32 **src, u16 *remap) {
    u16 *p; s32 off; s32 n;
    if (remap != NULL) {
        p = remap + *group->first;
        n = group->count; while (n != 0) {
            if (!(*p & 0x1000)) {
                s32 off = (*p & 0xFFF)*16;
                u32 *d = (u32*)((u8*)dst[1] + off);
                u32 *s = (u32*)((u8*)src[1] + off);
                d[0] = s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];
            }
            p++;n--;
        }
    } else {
        u32 *d = dst[1] + *group->first * 4;
        u32 *s = src[1] + *group->first * 4;
        n = group->count * 4;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    }
}
#pragma pop
typedef struct MotionGroup_8005CCD8 {
    u32 flags;
    u8 unk4[0x10];
    s32 boneCount;
    u8 *bones; /* consecutive: only the first one is read here */
    u8 unk1C[0x14];
    s32 scaleCount;
    u8 *scaleBones;
} MotionGroup_8005CCD8;

typedef struct Pose_8005CCD8 {
    u32 *rotations;    /* 4 words per bone */
    u32 *translations; /* 4 words per bone */
    u32 *scales;       /* 4 words per bone */
} Pose_8005CCD8;

#pragma push
#pragma function_align 4
void Motion_CopyScales(MotionGroup_8005CCD8 *group, Pose_8005CCD8 *dst, Pose_8005CCD8 *src, u16 *remap) {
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
        u32 *d = dst->scales + *group->bones * 4;
        u32 *s = src->scales + *group->bones * 4;
        n = group->boneCount * 4;
        while (n != 0) {
            *d++ = *s++;
            n--;
        }
    }
}
#pragma pop
typedef struct Quat_8005CFDC {
    f32 x, y, z, w;
} Quat_8005CFDC __attribute__((aligned(16)));
#pragma push
#pragma function_align 4
#pragma fp_contract off
#pragma ppc_iro_level 1
static inline void Vec3Lerp_8005CDF8(Vec4_8005C630 *out, const Vec4_8005C630 *v1, const Vec4_8005C630 *v2, f32 s) {
    out->x = v1->x + s * (v2->x - v1->x);
    out->y = v1->y + s * (v2->y - v1->y);
    out->z = v1->z + s * (v2->z - v1->z);
}
void Motion_BlendTranslations(const MotionGroup_8005C630 *group, Pose_8005C630 *dst, const Pose_8005C630 *a, const Pose_8005C630 *b, const u16 *remap, f32 t) {
    if (remap != NULL) {
        s32 n;
        s32 i;
        Vec4_8005C630 *dd = dst->translations;
        const Vec4_8005C630 *pp = a->translations;
        const Vec4_8005C630 *qq = b->translations;
        i = *group->bones;
        n = group->boneCount;
        while (n != 0) {
            u16 v = remap[i];
            if (!(v & 0x1000)) {
                Vec3Lerp_8005CDF8(dd + (v & 0xFFF), pp + (v & 0xFFF), qq + (v & 0xFFF), t);
            }
            i++;
            n--;
        }
    } else {
        s32 n;
        Vec4_8005C630 *d;
        const Vec4_8005C630 *p;
        const Vec4_8005C630 *q;
        
        q = b->translations + *group->bones;p = a->translations + *group->bones;d = dst->translations + *group->bones;
        n = group->boneCount;
        while (n != 0) {
            Vec3Lerp_8005CDF8(d, p, q, t);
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
Quat_8005CFDC *out = (Quat_8005CFDC *)outBytes; const Quat_8005CFDC *q1 = (const Quat_8005CFDC *)q1Bytes; const Quat_8005CFDC *q2 = (const Quat_8005CFDC *)q2Bytes;
    f64 acos(f64);
    f64 sin(f64);
    Quat_8005CFDC to;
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
extern f32 lbl_801687E0[4];
extern f32 lbl_8031A22C;

typedef struct PackedQuat_8005DA64 {
    u32 scale : 2;
    s32 x : 10;
    s32 y : 10;
    s32 z : 10;
} PackedQuat_8005DA64;

typedef struct Quat_8005DA64 {
    f32 x, y, z, w;
} Quat_8005DA64;
void Motion_UnpackQuat();
void Motion_MirrorPose();
extern u32 gColorWhite[4]; /* 1.0f four times: scale of a bone without scale keys */

typedef struct Quat4_8005D4C0 {
    f32 x, y, z, w;
} Vec4_8005D4C0;

typedef struct Pose_8005D4C0 {
    Vec4_8005D4C0 *rotations;
    Vec4_8005D4C0 *translations;
    Vec4_8005D4C0 *scales;
} Pose_8005D4C0;

typedef struct Skeleton_8005D4C0 {
    u8 unk0[0x10];
    Vec4_8005D4C0 *restTranslations;
    Vec4_8005D4C0 *restScales;
    u8 unk18[0x14];
    s32 boneCount;
} Skeleton_8005D4C0;

/* key frames of a group of consecutive bones */
typedef struct Motion_8005D4C0 {
    u32 flags;
    s32 length;
    s32 unk8;
    s32 keyCount;
    s16 *keyTimes;
    s32 boneCount;
    u8 *bones;
    u32 *rotationKeys;
    s32 translationCount;
    u8 *translationBones;
    f32 translationUnit;
    s16 *translationKeys;
    s32 scaleCount;
    u8 *scaleBones;
    f32 scaleUnit;
    s16 *scaleKeys;
} Motion_8005D4C0;

#pragma push
#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma opt_loop_invariants off
static inline void Copy_8005D4C0(void *dst, const void *src) {
    u32 *d = (u32 *)dst;
    const u32 *s = (const u32 *)src;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

static inline void Fill_8005D4C0(u32 *d, u32 value, s32 n) {
    while (n != 0) {
        *d++ = value;
        n--;
    }
}
typedef struct Quat_8005D210 {
    f32 x, y, z, w;
} Quat_8005D210 __attribute__((aligned(16)));

#pragma push
#pragma fp_contract off
void Motion_SlerpQuats(u8 *outBytes, u8 *q1Bytes, u8 *q2Bytes, s32 count, f32 t) {
    s32 n = count;
    const Quat_8005D210 *q2 = (const Quat_8005D210 *)q2Bytes;
    const Quat_8005D210 *q1 = (const Quat_8005D210 *)q1Bytes;
    Quat_8005D210 *out = (Quat_8005D210 *)outBytes;
    while (n-- != 0) {
        f64 acos(f64);
        f64 sin(f64);
        Quat_8005D210 to;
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
void Motion_DecodeKey(const Skeleton_8005D4C0 *skeleton, const Motion_8005D4C0 *motion, Pose_8005D4C0 *pose, u16 *remap, s32 key) {
    f32 unit;
    u8 *moved;
    s16 *data;
    s32 next;
    s32 count;
    s32 bone;
    Vec4_8005D4C0 *rotation;
    Vec4_8005D4C0 *translation;
    u32 *packed;

    if (motion->translationKeys != NULL) {
        unit = 1.0f / motion->translationUnit;
        moved = motion->translationBones;
        next = *moved++;
        { s32 k = key * 3; data = motion->translationKeys + k * motion->translationCount; }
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
                Copy_8005D4C0(translation, &skeleton->restTranslations[bone]);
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
                Vec4_8005D4C0 *rotation = pose->rotations + index;
                Vec4_8005D4C0 *translation = pose->translations + index;
                u32 v = *packed++;
                Motion_UnpackQuat(rotation, &v);
                if (next == bone) {
                    translation->x = data[0] * unit;
                    translation->y = data[1] * unit;
                    translation->z = data[2] * unit;
                    data += 3;
                    next = *moved++;
                } else {
                    Copy_8005D4C0(translation, &skeleton->restTranslations[bone]);
                }
            }
            count--;
            bone++;
        }
    }
    if (motion->scaleKeys != NULL) {
f32 scaleUnit;s32 next;s32 count;Vec4_8005D4C0 *scale;u8 *moved;s16 *data;s32 bone;s32 index;u32 v0;
        if (pose->scales == NULL) {
            s32 n = skeleton->boneCount;
            pose->scales = Memory_NewArray(n * 16);
            Fill_8005D4C0((u32 *)pose->scales, gColorWhite[0], n * 4);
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
                    Copy_8005D4C0(scale, &skeleton->restScales[bone]);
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
                        Copy_8005D4C0(scale, &skeleton->restScales[bone]);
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
static inline f64 fabs_8005DA64(f64 v) { return __fabs(v); }
static inline f32 fabsf_8005DA64(f32 v) { return (f32)fabs_8005DA64(v); }
#define MAX_8005DA64(a, b) ((a) > (b) ? (a) : (b))

/* 32-bit rotation key -> quaternion: three 10-bit axis values; the largest one and a 2-bit range give the angle. */
void Motion_UnpackQuat(Quat_8005DA64 *out, const PackedQuat_8005DA64 *packed) {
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
        s32 m;x = fabsf_8005DA64(x);
        y = fabsf_8005DA64(y);
        z = fabsf_8005DA64(z); x = MAX_8005DA64(x, MAX_8005DA64(y, z));
         angle = ((f32)x + lbl_801687E0[packed->scale]);
        angle *= lbl_8031A22C;
        length = (f32)sqrt(fx * fx + fy * fy + fz * fz);
        {f32 s = (f32)sin(angle) / length;
        out->x = fx * s;
        out->y = fy * s;
        out->z = fz * s;}
        out->w = (f32)cos(angle);
    }
}
#pragma pop





typedef struct MotionGroup_8005DC88 {
    u32 flags;
    u8 unk4[0x10];
    s32 boneCount;
    u8 *bones;
} MotionGroup_8005DC88;

typedef struct Vec4_8005DC88 {
    f32 x, y, z, w;
} Vec4_8005DC88;

typedef struct Pose_8005DC88 {
    Vec4_8005DC88 *rotations;
    Vec4_8005DC88 *translations;
    Vec4_8005DC88 *scales;
} Pose_8005DC88;

#pragma push
#pragma function_align 4
#pragma ppc_iro_level 1
/* Bones marked 0x8000 in the remap table are mirrored: z of the translation and x, y of the rotation change sign. */
void Motion_MirrorPose(MotionGroup_8005DC88 *group, Pose_8005DC88 *pose, const u16 *remap) {
    s32 n;
    if (remap != NULL) {
        s32 n; remap += *group->bones; n = group->boneCount;
        while (n != 0) {
            u16 v = *remap;
            if (v & 0x8000) {
                Vec4_8005DC88 *t; Vec4_8005DC88 *r; v &= 0xFFF; v *= 16;r = (Vec4_8005DC88 *)((u8 *)pose->rotations + v);t = (Vec4_8005DC88 *)((u8 *)pose->translations + v); 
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


f32 lbl_801687E0[4] = { 0.0f, 0.33333334f, 0.6666667f, 1.0f };
s32 gMotionCacheUse = 1;
f32 lbl_8031A22C = 0.0030739654f;
s32 gBoneTreeFirstBone;
s32 gBoneTreeLinks;
s32 gBoneTreeScales;
s32 gBoneTreeTranslations;
s32 gBoneTreeRotations;
s32 lbl_8031AF30;
u8 lbl_8031AF2C;
s32 gBoneTreeRemap;
s32 * gBoneTreePose;
s32 gBoneTreeMatrices;
void * gBoneTreeGroup;
void * gBoneTreeSkeleton;
s32 gBoneTableCount;
u8 gIdentityBonesReady;
void * gMotionCaches;
u8 gMotionCachesReady;
