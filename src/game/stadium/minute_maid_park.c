/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern s32 Match_GetGameMode_6D3988(void);
extern s32 Team_GetLeague(s32);
#pragma cplusplus on
struct VC702330 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual s32 v6C(); };
#pragma cplusplus reset
struct VO702330;
struct VT702330 { u8 pad[0x6C]; s32 (*f6C)(struct VO702330 *); };
struct VO702330 { struct VT702330 *vt; };

#pragma cplusplus on
struct V70F2A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void Task_Resume(void *);
extern "C" void Task_Pause(void *);
extern "C" void Sky_SetColours(void *, s32);
struct VObj08 {
    virtual void vf08(s32);
};
struct VDel70EA8C {
    virtual ~VDel70EA8C();
};
struct VObj10 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct V702380 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(s32, s32);
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C();
};
struct O702380 { u8 pad[0x3C]; V702380 *stadium; s32 state; };
struct V6FD964 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(s32);
};
#pragma cplusplus reset
typedef struct { void *(*create)(void *, s32, s32); s32 unk4; } Entry701DD0;
extern Entry701DD0 gStadiumMakers[41];
extern void *gScoreCard[2];
#pragma cplusplus on
struct V701DD0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32);
};
#pragma cplusplus reset
typedef struct O7142C0 { void *vt; u8 pad[0x44]; void *vt48; u8 pad4C[8]; s32 unk54; s32 unk58; } O7142C0;

extern void Task_Kill(void *);
extern void GreatAmericanPark_StartSmoke(void *);
extern void SmokeEmitter_Stop(void *);
typedef struct { u32 w0, w1, w2; } W6F6068;

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = *(f32 *)(part + 0x44) + step;
    *(f32 *)(part + 0x44) = step;
    if (step >= limit) {
        *(f32 *)(part + 0x44) = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset
extern u32 lbl_1_data_165430[3];
extern u32 __ptmf_null[4];
extern u32 lbl_1_data_165698[3];
extern u32 lbl_1_data_167368[3];
extern void StadiumMesh_ClearSpecialHit(void *);
extern u32 lbl_1_data_166B40[3];
extern u32 lbl_1_data_166550[3];
extern void CitizensBankPark_SwingBell(void *);
extern void Angle_WrapVec3(void *);
extern void Crowd_SetMood(void *, s32);
extern s32 Stadium_SetRain(void *, s32, s32, s32);
extern void Stadium_SetHomeRunShow(void *, s32);
extern void Stadium_GetViewPlane(f32 *, void *, s32);

extern const f32 lbl_1_rodata_454C8;
extern void Stadium_HideUnseenParts(void *);
extern u8 lbl_1_data_165468[184];
extern u8 lbl_1_data_165B90[184];
extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
extern s32 Rand_Range(s32);
extern s32 Stadium_IsHomeTeamBatting(void *);
extern void Screen_DetachNode(void *);
extern s32 Memory_New(s32);
extern void* gStadium[];
typedef struct { f32 x, y, z, w; } Q6FBA00;
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern const f32 lbl_1_rodata_45B78[];
extern u32 lbl_1_data_16655C[3];
extern void Stadium_SetHighView(void *, s32);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
typedef struct {
    u8 pad0[0x5F0];
    void **parts;
    u8 pad5F4[0x83C - 0x5F4];
    u8 trainOn;
    u8 trainMoved;
    u8 pad83E[0x848 - 0x83E];
    s32 trainParts[2];
    Q6FBA00 trainStarts[2];
} O6FDBDC;
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern f32 *PlayCamera_GetPlace(void *, f32 *, u8);
extern void PlayCamera_SetPlace(void *, s32, f32 *);
extern u8 lbl_1_data_166240[184];
extern void Ball_SetBounceScale(f32, f32);
extern f32 lbl_1_rodata_45B20;
extern f32 lbl_1_rodata_45B24;
extern void Stadium_Build();
extern void *Fountains_Open(void *, void *, void *, void *);
void Fountains_SetFlow(void *arg0, f32 arg1, f32 arg2);
extern void Stadium_GetDugoutSpot(void *, int);
extern void Stadium_Show(void *);
extern void Stadium_SetVideoBoardParent(void *);
extern void Stadium_GetOnDeckSpot(s32);
extern void *Scene_GetCamera(void *, s32);
extern void Camera_Copy(void *, void *);
extern void Camera_SetChanged(void *, s32);
extern void Stadium_ShareCamera(void *);
typedef struct { u32 a, b; } Pair702290;
typedef struct { f32 x, y; } Vec2f702290;
extern f32 lbl_1_rodata_45AD0;
extern u8 lbl_1_data_165520[176];
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Node3D_SetChanged(void *, s32);
extern void TextPicture_Destroy(void *, s32);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
extern void *Play_GetScene(void);
extern void PlayScene_HideBall(void *);
extern void PlayScene_HideBallShadow(void *);
extern void ModelNode_Destroy(void *, s32);
void PieceMesh_Destroy(void *, s32);
void Task_Destroy(void *, s32);
extern void fn_1_755788(void *, s32);
extern s32 LampGlare_Create(s32, s32, s32, s32, s32);
#pragma cplusplus on
struct V700D2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14();
    virtual s32 vf18(); virtual s32 vf1C();
};
#pragma cplusplus reset
extern f32 lbl_1_rodata_45B60[6];
extern f32 lbl_1_rodata_45558[16];
extern f32 lbl_1_rodata_45598[8];
extern f32 lbl_1_rodata_45E48[14];
extern f32 lbl_1_rodata_458A0[18];
extern u32 lbl_1_data_167374[3];
extern u32 lbl_1_data_1656A4[3];
extern f32 lbl_1_rodata_45450[26];
extern u32 lbl_1_data_16543C[3];
extern f32 lbl_1_rodata_45BF0[10];
extern u32 lbl_1_data_166B4C[3];
typedef struct { u32 x, y, z; } Vec3u_6F61B0;
extern void PlayCamera_UsePlace(void *, s32);
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern s32 PlayCamera_TryCutGameEndingTrot(void *);
extern void PlayCamera_Approach(void *, f32);
extern void PlayCamera_StartHomeRunThirdBase(void *);
extern void TextureReplace_Destroy(void *, s32);
extern f32 lbl_1_rodata_45BC8[3];
extern u8 lbl_1_data_1667F0[176];
typedef struct { u32 a, b, c; } Vec3u;
extern void Memory_DeleteArray(void *);
extern void Stadium_Release(void *);
extern s32 Fountains_Destroy(s32, s32);
typedef struct {
    u8 pad0[0x2C];
    s32 wallHeightMask;
    u8 pad30[0xA0 - 0x30];
    f32 wallHeight;
    f32 upperFenceHeight;
    f32 lowerWallHeight;
} O6F9B9C;
extern void *WrigleyField_Create(void *, s32);
extern f64 StadiumMesh_FindWallTop(void *, void *, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
extern Vec3u gStadiumFiles[];
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void TextureScroll_Init(void);
extern void TextureScroll_Destroy();
extern void Fountains_Build(void *, void *, void *, void *, void *);
extern f32 lbl_1_rodata_455C8;
extern f32 lbl_1_rodata_455C4;
extern u8 lbl_1_bss_25780[8];
extern void StadiumMesh_MarkInView(void *, s32);
extern void Stadium_MarkVisibleParts(void *, s32, s32);
extern void *FileData_GetAddress(s32, s32);
extern void *Memory_NewArray(s32);
extern void *memset(void *, int, u32);
extern void *lbl_1_data_1675A8[4];
extern void Memory_Free(void *);
extern u8 lbl_1_data_166B58[184];
#pragma cplusplus on
struct V71311C { virtual void vf04(); virtual void vf08(); virtual void vf0C(); };
#pragma cplusplus reset
typedef struct { u32 unk0; void *unk4; u8 unk8_0 : 1; u8 unk8_1 : 1; u8 unk8_rest : 6; } Unk713184;

extern void StadiumMesh_SetOpenField(void *, f32);
extern f32 lbl_1_rodata_45434;
extern const f32 lbl_1_rodata_4583C;
extern const f32 lbl_1_rodata_45840[2];
extern f32 lbl_1_rodata_45438;

#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
extern void Fountains_UpdateRun();
extern void Fountains_UpdateStop();
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct V6F6068 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual s32 vf6C();
};

#pragma cplusplus reset

extern void *GreatAmericanPark_UpdateHomeRunCamera(void *, s32);

extern void *GreatAmericanPark_StartHomeRunCamera(void *, s32);

extern u8 lbl_1_data_1655D0[176];
extern u8 gSkyOutsideTints[104];
extern u8 lbl_1_data_1674E8[176];
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

extern u8 *gStadiumMesh;

#pragma fp_contract off

#pragma fp_contract reset
extern u8 lbl_1_data_1656B0[176];

extern void Stadium_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void Stadium_Build();
extern s32 Stadium_IsHomeTeamBatting(void *);
extern u8 *gMatch;

#pragma cplusplus on
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2);
extern "C" void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2);
extern "C" void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetOn(u8 *arg0, s32 arg1);

#pragma cplusplus reset

extern void CellularField_UpdateHomeRunCamera(void *, s32);

#pragma dont_inline on

extern u8 lbl_1_data_165780[184];

#pragma dont_inline off

extern void *Fountains_Open(void *, void *, void *, void *);

typedef struct { s32 a, b, c; } P6FB5E8;
typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E6FB5E8;
#pragma cplusplus on
class V6FB5E8 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual s32 f6C(); };
typedef struct S6FB5E8 {
    u8 pad0[0xFC];
    P6FB5E8 state;
    u8 pad1[0x6B4 - 0x108];
    E6FB5E8 *ents;
    u8 *flags;
    u8 pad2[0x838 - 0x6BC];
    s32 *count;
    u8 pad3[4];
    u8 f840, f841;
} S6FB5E8;
extern P6FB5E8 lbl_1_data_165768;
extern P6FB5E8 lbl_8012DD38_6FB5E8;

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void *ComericaPark_StartHomeRunCamera(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void TextureScroll_SetSpeed(void *, f32, f32);
extern "C" s32 ModelNode_SetTextureSet(...);
extern "C" s32 TextureSet_AddHook(...);
extern "C" s32 ModelNode_GetModel(...);
extern "C" s32 TextureScroll_SetTexture(...);
extern "C" s32 TextureSet_Create(...);
class O6FBC80 {
public:
    virtual void f08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void f18();
    u8 pad[0x5C];
    f32 col[4];
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F08_6FBC80(O6FBC80 *o) { o->f08(); }
static inline void F18_6FBC80(O6FBC80 *o) { o->f18(); }
#pragma cplusplus reset
typedef struct O6FBC80 O6FBC80;
typedef struct V6FBC80 { f32 x, y, z, w; } V6FBC80;
typedef struct Ent6FBC80 { O6FBC80 *obj; s8 t; u8 pad[3]; } Ent6FBC80;
typedef struct Src6FBC80 { u8 pad[0x52]; u8 kind; u8 pad2; } Src6FBC80;
typedef struct Self6FBC80 { Ent6FBC80 *list; s32 count; u8 pad8[8]; u8 work[2][0x40]; s32 done; } Self6FBC80;
extern f32 lbl_1_data_1658E8;
extern const f32 lbl_1_rodata_45648;
extern const f32 lbl_1_rodata_4564C;

#pragma dont_inline reset


extern void TextureScroll_SetSpeed(void *, f32, f32);

extern void DeferredFree_Add(void *);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);
extern void UpdateTask_Create(s32);
extern u8 lbl_1_data_1659B8[32];
extern f32 lbl_1_rodata_45798;
extern f32 lbl_1_rodata_4579C[5];
extern s32 FireworkBurst_Build(s32, s32, s32);

s32 ModelNode_GetRenderState(void *arg0);

static inline s32 fn_1_6FCECC_init(u8 *p) {
    s32 i;
    s32 j = 4;
    *(s32 *)(p + 0x40) = FireworkBurst_Open(*(s32 *)(p + 0x38), 0);
    for (i = 1; i < 25; i++) {
        s32 t = FireworkBurst_Open(*(s32 *)(p + 0x38), fn_1_6FC8C0(*(u8 **)(p + 0x40)));
        *(s32 *)(p + 0x40 + j) = t;
        if (t == 0) {
            return 0;
        }
        j += 4;
    }
    return 1;
}

#pragma cplusplus on
#pragma dont_inline off
extern "C" const f32 lbl_1_rodata_45764;
class Vw6FC8C8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void vf18();
};
typedef struct C6FC8C8 { f32 x, y, z, w; } C6FC8C8;
static inline void Set6FC8C8(C6FC8C8 *s, f64 x, f64 y, f64 z, f64 w) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->w = w;
}

#pragma dont_inline reset

extern "C" u8 gMem1Heap[];
extern "C" void *Heap_Alloc(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void UpdateTask_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset
extern s32 FireworkBurst_Destroy(s32, s32);

#pragma optimize_for_size on

#pragma optimize_for_size reset
/* where each kind of part starts, its step per frame and the frame it starts to move at */
typedef struct { f32 x, z, dx, dz; s32 n; } T6FE374;
const T6FE374 partPlaces_6FD66C[4] = {
    { -1224.5055f, 1006.37036f, -0.4081685f, 0.3354568f, 0 },
    { -883.5482f, 723.4736f, -0.4417741f, 0.36173677f, 1000 },
    { -280.56885f, 229.74927f, -0.28056884f, 0.22974926f, 2000 },
};
extern void *lbl_1_data_165A10[];
#pragma optimize_for_size on

/* Sets up Minute Maid Park (Houston), with its train and its roof still unknown. */
void *MinuteMaidPark_Create(void *arg0, s32 arg1) {
    Q6FBA00 *q;
    u8 *vt;
    Stadium_Create(arg0, arg1);
    vt = ((u8 *)lbl_1_data_165A10);
    M2C_FIELD(arg0, u8 **, 0) = vt;
    M2C_FIELD(arg0, u8 **, 0x40) = vt + 0x1C;
    M2C_FIELD(arg0, u8 *, 0x83C) = 0;
    M2C_FIELD(arg0, u8 *, 0x83D) = 0;
    M2C_FIELD(arg0, s32 *, 0x840) = 0;
    M2C_FIELD(arg0, s32 *, 0x844) = 0;
    q = (Q6FBA00 *)((u8 *)arg0 + 0x850);
    do {
        q->x = q->y = q->z = 0.0f;
        q->w = 1.0f;
        q++;
    } while (q < (Q6FBA00 *)((u8 *)arg0 + 0x870));
    q = (Q6FBA00 *)((u8 *)arg0 + 0x8A0);
    q->x = q->y = q->z = 0.0f;
    q->w = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B4) = 0;
    M2C_FIELD(arg0, u8 *, 0x797) = 0;
    return arg0;
}
#pragma optimize_for_size reset

/* Creates Minute Maid Park (Houston) when that stadium is chosen. */
s32 MinuteMaidPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x8C0);
    if (result != 0) {
        result = (s32)MinuteMaidPark_Create((void *)result, arg1);
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Asks for the files of Minute Maid Park (Houston), with the ones of the fireworks. */
void MinuteMaidPark_RequestFiles(void *arg0) {
    Stadium_RequestFiles(arg0);
    FileList_AddFile(M2C_FIELD(arg0, void **, 0x5C8), 0x198);
}
/* Minute Maid Park (Houston): the two cars of its train and the six moving parts of its roof. */
typedef struct { u32 a, b, c; } Method_6FD7D4;
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vector_6FD7D4 {
    f32 x, y, z, w;
    Vector_6FD7D4() {}
    Vector_6FD7D4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vector_6FD7D4(const Vector_6FD7D4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
typedef Vector_6FD7D4 Vec_6FD7D4 __attribute__((aligned(16)));
struct Part_6FD7D4 {
    virtual void v08(); virtual void v0C();
    virtual void show(s32);         /* 0x10 */
    virtual void v14();
    virtual void update();          /* 0x18 */
    u8 pad4[0x3C];
    f32 x, y, z, w;                 /* 0x40 */
};
struct Entry_6FD7D4 {
    u8 pad0[0x53];
    u8 slot;                        /* 0x53: 1 to 3 = moving part of the roof, 4 = train */
};
struct Moving_6FD7D4 { s32 place; s32 part; };
struct Stadium_6FD7D4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68();
    virtual s32 getHomeRunShow();   /* 0x6C */
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual void placeParts(s32);   /* 0xAC */
    u8 pad4[0xFC - 4];
    Method_6FD7D4 method;           /* 0xFC */
    u8 pad108[0x2C4 - 0x108];
    s32 cameraFrames;               /* 0x2C4: frames of the play camera (view +0x284) */
    u8 pad2C8[0x2DC - 0x2C8];
    void *thirdLayer;               /* 0x2DC: layers[2] of the view (view +0x29C) */
    u8 pad2E0[0x5C4 - 0x2E0];
    s32 loadState;                  /* 0x5C4 */
    u8 pad5C8[0x5DC - 0x5C8];
    s32 standsLayer;                /* 0x5DC */
    u8 pad5E0[0x5F0 - 0x5E0];
    Part_6FD7D4 **parts;            /* 0x5F0 */
    u8 pad5F4[0x69C - 0x5F4];
    void *lampGlare;                /* 0x69C */
    u8 pad6A0[0x6AC - 0x6A0];
    u8 *rain;                       /* 0x6AC */
    u8 pad6B0[4];
    Entry_6FD7D4 *entries;          /* 0x6B4 */
    u8 pad6B8[0x740 - 0x6B8];
    Vec_6FD7D4 cornerA;             /* 0x740 */
    Vec_6FD7D4 cornerB;
    u8 pad760[0x7D8 - 0x760];
    u8 showFloodlights, showHaloes, showShadows, showGlow; /* 0x7D8: piece types 9, 10, 6, 8 */
    u8 pad7DC[0x824 - 0x7DC];
    u8 windDirection;               /* 0x824 */
    u8 windForce;                   /* 0x825 */
    u8 pad826[0x838 - 0x826];
    s32 *partCount;                 /* 0x838 */
    u8 trainOn;                     /* 0x83C */
    u8 trainMoved;                  /* 0x83D */
    s32 state;                      /* 0x840 */
    s32 time;                       /* 0x844 */
    s32 trainParts[2];              /* 0x848 */
    Vec_6FD7D4 trainStarts[2];      /* 0x850 */
    Moving_6FD7D4 moving[6];        /* 0x870 */
    Vec_6FD7D4 plane;               /* 0x8A0 */
    s32 fireworks;                  /* 0x8B0 */
    s32 smoke;                      /* 0x8B4 */
};
extern "C" Vec_6FD7D4 *Plane_MakeFromPoints(Vec_6FD7D4 *, const Vec_6FD7D4 &, const Vec_6FD7D4 &, const Vec_6FD7D4 &);
/* Prepares Minute Maid Park (Houston) once its files are loaded and finds the train and the roof. */
extern "C" void MinuteMaidPark_Build(Stadium_6FD7D4 *self) {
    ((void (*)(void *))Stadium_Build)(self);
    if (self->loadState == 7) return;
    s32 car = 0;
    s32 moving = 0;
    Part_6FD7D4 *part;
    for (s32 i = 0; i < *self->partCount; i++) {
        Part_6FD7D4 **parts = self->parts;
        s32 kind = self->entries[i].slot;
        part = parts[i];
        if (kind > 0) {
            if (kind == 4) {
                self->trainParts[car] = i;
                self->trainStarts[car].x = part->x;
                self->trainStarts[car].y = part->y;
                self->trainStarts[car].z = part->z;
                self->trainStarts[car].w = part->w;
                car++;
            }
            if (kind >= 1 && kind <= 3) {
                self->moving[moving].place = kind - 1;
                self->moving[moving].part = i;
                moving++;
            }
        }
    }
    Vec_6FD7D4 a(self->cornerA);
    Vec_6FD7D4 b(self->cornerB);
    a.z += 50.0f;
    b.z += 50.0f;
    Plane_MakeFromPoints(&self->plane, a, b, Vec_6FD7D4(b.x, b.y + 10.0f, b.z));
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* Moves Minute Maid Park (Houston) one frame, and its roof while it is closing. */
extern "C" void MinuteMaidPark_Update(void *arg0) {
    Stadium_Update(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x840) == 4) {
        ((V6FD964 *)arg0)->vfAC(1);
    }
}
#pragma push
#pragma use_lmw_stmw on
struct C_6FD9B4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void vfA4(s32, s32, s32);
    virtual void vfA8();
    virtual void vfAC(s32);
    u8 pad4[0x5CC];
    u8 x5D0;
    u8 pad5D1[0x26F];
    s32 x840;
};
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern "C" void MinuteMaidPark_OpenRoof(u8 *, s32);
/* Gives Minute Maid Park (Houston) its light and its sky, and closes the roof when it rains. */
extern "C" void MinuteMaidPark_SetTimeOfDay(C_6FD9B4 *self, s32 a, s32 b, u8 *d) {
    if (self->x5D0 == 0) {
        s32 done = 0;
        if (self->x840 == 0) {
            if (a == 0 || (a == 2 && d[0x16] == 0)) {
                MinuteMaidPark_OpenRoof((u8 *)self, 0);
            } else {
                self->vfAC(0);
                done = 1;
            }
        } else if (self->x840 == 2) {
            if (a == 1 && d[0x16] != 0) {
                done = 1;
                self->vfAC(1);
            }
        } else if (self->x840 == 3 || self->x840 == 4) {
            done = 1;
        }
        if (done) {
            self->vfA4(a, b, (s32)d);
            self->vfA8();
        } else {
            Stadium_SetTimeOfDay(self, a, b, d);
        }
    }
}
#pragma pop


#pragma cplusplus on
extern "C" s32 Camera_TestPlane(void *, void *);
/* Shows only what the camera sees of Minute Maid Park (Houston); the roof has its own rule. */
extern "C" void MinuteMaidPark_HideUnseenParts(u8 *arg0) {
    u8 *p;
    s32 on;
    s32 i;
    s32 j;
    Stadium_HideUnseenParts(arg0);
    if (arg0[0x83C] != 0) {
        p = arg0;
        for (i = 0; i < 2; i++) {
            VObj10 *obj = (VObj10 *)(*(void ***)(arg0 + 0x5F0))[*(s32 *)(p + 0x848)];
            obj->vf10(1);
            p += 4;
        }
    }
    on = 1;
    if (arg0[0x7B5] != 0 && Camera_TestPlane(arg0 + 0x3E0, arg0 + 0x8A0) > 0) {
        on = 0;
    }
    p = arg0;
    for (j = 0; j < 6; j++) {
        VObj10 *obj = (VObj10 *)(*(void ***)(arg0 + 0x5F0))[*(s32 *)(p + 0x874)];
        obj->vf10(on);
        p += 8;
    }
}
#pragma cplusplus reset

#pragma optimize_for_size on
/* Prepares Minute Maid Park (Houston) for the at-bat camera, with its roof. */
extern "C" void MinuteMaidPark_SetAtBatView(O6FDBDC *arg0) {
    s32 i;
    Stadium_SetAtBatView(arg0);
    if (arg0->trainOn != 0 || arg0->trainMoved != 0) {
        arg0->trainOn = 0;
        arg0->trainMoved = 0;
        for (i = 0; i < 2; i++) {
            u8 *obj = (u8 *)arg0->parts[arg0->trainParts[i]];
            *(f32 *)(obj + 0x40) = arg0->trainStarts[i].x;
            *(f32 *)(obj + 0x48) = arg0->trainStarts[i].z;
            Node3D_SetChanged(obj, 1);
            ((V702380 *)obj)->vf18();
        }
    }
}
#pragma optimize_for_size reset
#pragma cplusplus reset

/* Tells whether the home run just hit gets the show of Minute Maid Park (Houston): the train that runs on the
   left, with smoke and fireworks. */
s32 MinuteMaidPark_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 0x16) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
Vec_6FD7D4 Vec_Add(const Vec_6FD7D4 &, const Vec_6FD7D4 &);
Vec_6FD7D4 *Node3D_GetPosition(void *);
void *Announcer_Get(void);
void Announcer_PlayTrainStart(void *);
void Announcer_PlayTrainEnd(void *);
void SmokeEmitter_MoveTo(s32, Vec_6FD7D4 *);
void SmokeEmitter_Stop(void *);
void MinuteMaidPark_StartTrainSmoke(Stadium_6FD7D4 *);
s32 Fireworks_Open(s32, s32, s32);
void Fireworks_SetArea(void *, f32 *, f32 *);
void Fireworks_SetSize(void *, f32, f32);
void Fireworks_SetPace(void *, s32, s32);
void Fireworks_SetOn(u8 *, s32);
void *Scene_GetCamera(void *, s32);
void Task_Kill(void *);
}
extern Method_6FD7D4 lampsMethod_6FDCE0;
static inline s32 isOn_6FDCE0(u8 *rain) { return rain[0x3CC] != 0; }
/* Starts, moves and ends the show of Minute Maid Park (Houston) for a home run: the train that runs on the left,
   with smoke and fireworks. */
extern "C" void MinuteMaidPark_RunHomeRunShow(Stadium_6FD7D4 *self, s32 step) {
    if (step == 1 && self->trainOn) {
        Vec_6FD7D4 move(-36.0f, 25.0f, 36.0f);
        for (s32 i = 0; i < 2; i++) {
            Part_6FD7D4 *car = self->parts[self->trainParts[i]];
            car->x += -1.4028442f;
            car->z += 1.1487464f;
            car->show(1);
            Node3D_SetChanged(car, 1);
            car->update();
        }
        Vec_6FD7D4 place = Vec_Add(*Node3D_GetPosition(self->parts[self->trainParts[0]]), move);
        SmokeEmitter_MoveTo(self->smoke, &place);
    } else if (step == 0) {
        if (self->getHomeRunShow() == 1) {
            self->trainOn = 1;
            self->method = lampsMethod_6FDCE0;
            Announcer_PlayTrainStart(Announcer_Get());
            MinuteMaidPark_StartTrainSmoke(self);
            Vec_6FD7D4 place(self->trainStarts[0]);
            SmokeEmitter_MoveTo(self->smoke, &place);
            if (self->rain == 0 || !isOn_6FDCE0(self->rain)) {
                self->fireworks = Fireworks_Open((s32)self, self->standsLayer, (s32)Scene_GetCamera(self->thirdLayer, 0));
                Vec_6FD7D4 from(-400.0f, 400.0f, -1500.0f);
                Vec_6FD7D4 size(200.0f, 100.0f, 0.0f);
                Fireworks_SetArea((void *)self->fireworks, &from.x, &size.x);
                Fireworks_SetSize((void *)self->fireworks, 1.0f, 0.2f);
                Fireworks_SetPace((void *)self->fireworks, 10, 30);
                Fireworks_SetOn((u8 *)self->fireworks, 1);
            }
        }
    } else if (step == 2) {
        if (self->trainOn) {
            self->trainOn = 0;
            self->trainMoved = 1;
            self->method = *(Method_6FD7D4 *)__ptmf_null;
            Announcer_PlayTrainEnd(Announcer_Get());
            if (self->fireworks != 0) {
                if (self->fireworks != 0) {
                    Task_Kill((void *)self->fireworks);
                    self->fireworks = 0;
                }
            }
            SmokeEmitter_Stop((void *)self->smoke);
            if (self->smoke != 0) {
                Task_Kill((void *)self->smoke);
                self->smoke = 0;
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void PlayCamera_UsePlace(void *, s32);
extern "C" f32 PlayCamera_GetDistance(void *);
extern "C" void PlayCamera_StartHomeRunTrot(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

extern "C" void MinuteMaidPark_CloseRoof(u8 *arg0, s32 arg1);
extern "C" s32 MinuteMaidPark_Destroy(s32 arg0, int arg1);
extern "C" s32 MinuteMaidPark_GetRoofFrame(void *arg0);
extern "C" void MinuteMaidPark_SetRoofFrame(Stadium_6FD7D4 *self, s32 time);
extern "C" void MinuteMaidPark_StartHomeRunCamera(void *self, s32 arg1);
extern "C" void MinuteMaidPark_UpdateHomeRunCamera(void *view, s32);
extern "C" void PlayCamera_LimitBehindHome(void);
extern "C" void PlayCamera_StartBaserunningView(void);
extern "C" void PlayCamera_StartHighView(void);
extern "C" void PlayCamera_StartHomeRunMode(void);
extern "C" void PlayCamera_StartInjuryView(void);
extern "C" void PlayCamera_StartTelevisionView(void);
extern "C" void PlayCamera_StartTurningView(void);
extern "C" void Stadium_ChangeWind(void);
extern "C" void Stadium_CreateCrowd(void);
extern "C" void Stadium_CreateVideoBoard(void);
extern "C" void Stadium_RunStep(void);
extern "C" void Stadium_SetClosedRoofLights(void);
extern "C" void Stadium_SetFloodlightsByTime(void);
extern "C" void Stadium_SetLampGlowByTime(void);
extern "C" void Stadium_SetPieceDrawMode(void);
extern "C" void Stadium_SetShadowsByTime(void);
extern "C" void Stadium_TintBySky(void);
extern "C" void Stadium_UpdateScoreboard(void);
extern "C" void Stadium_WaitFiles(void);
extern "C" void fn_1_6E5ACC(void);
extern "C" void fn_1_6FED64(void *arg0, s32 arg1);
extern "C" void fn_1_6FED6C(void *arg0, s32 arg1);
extern "C" s32 fn_1_6FED74(s32 arg0, s32 arg1);
extern "C" void UpdateTask_TryCast(void);
Method_6FD7D4 lampsMethod_6FDCE0 = { 0, 36, 0 };
Vec3u_6F61B0 cameraMethod_6FE008 = { 0, 44, 0 };
/* After a home run in Minute Maid Park (Houston), points the camera at its show before following the batter. */
extern "C" void MinuteMaidPark_StartHomeRunCamera(void *self, s32 arg1) {
    O6FDBDC *arg0 = (O6FDBDC *)self;
    if (arg0->trainOn != 0) {
        s32 i;
        PlayCamera_UsePlace((u8 *)arg0 + 0x40, 2);
        for (i = 0; i < 2; i++) {
            u8 *obj = (u8 *)arg0->parts[arg0->trainParts[i]];
            ((VObj10 *)obj)->vf10(1);
            M2C_FIELD(gField, f32 *, 0x60) = *(f32 *)(obj + 0x40) / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = *(f32 *)(obj + 0x48) / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = *(f32 *)(obj + 0x44) / 10.26739f;
        }
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0xC8;
        M2C_FIELD(gField, f32 *, 0x6C) = 1492.2991f / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = cameraMethod_6FE008;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)arg0 + 0x40);
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* the camera follows the train while it moves */
struct Camera_6FE130 {
    u8 pad0[0x60];
    f32 x, z, y;                    /* 0x60 */
    f32 scale;                      /* 0x6C */
    u8 pad70[0x10];
    f32 target[3];                  /* 0x80 */
    f32 step[3];                    /* 0x8C */
};
/* Keeps the camera on the show of Minute Maid Park (Houston) for some seconds and then goes on to the batter. */
extern "C" void MinuteMaidPark_UpdateHomeRunCamera(void *view, s32) {
    Stadium_6FD7D4 *self = (Stadium_6FD7D4 *)view;
    if (self->trainOn == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)self + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)self + 0x40) == 0) {
        if (self->cameraFrames > 0) {
            self->cameraFrames--;
            for (s32 i = 0; i < 2; i++) {
                Part_6FD7D4 *car = self->parts[self->trainParts[i]];
                car->show(1);
                (*(Camera_6FE130 **)&gField)->x = car->x / 10.26739f;
                (*(Camera_6FE130 **)&gField)->z = car->z / 10.26739f;
                (*(Camera_6FE130 **)&gField)->y = car->y / 10.26739f;
            }
            PlayCamera_Approach((u8 *)self + 0x40, 0.1f);
            (*(Camera_6FE130 **)&gField)->target[0] += (*(Camera_6FE130 **)&gField)->step[0];
            (*(Camera_6FE130 **)&gField)->target[1] += (*(Camera_6FE130 **)&gField)->step[1];
            (*(Camera_6FE130 **)&gField)->target[2] += (*(Camera_6FE130 **)&gField)->step[2];
            (*(Camera_6FE130 **)&gField)->scale = 1492.2991f / PlayCamera_GetDistance((u8 *)self + 0x40);
        } else if (self->cameraFrames == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)self + 0x40);
            Announcer_PlayTrainEnd(Announcer_Get());
        }
    }
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset


extern const f32 lbl_1_rodata_45800;
#pragma cplusplus on
/* Opens the roof of Minute Maid Park (Houston), at once or little by little. */
extern "C" void MinuteMaidPark_OpenRoof(u8 *arg0, s32 arg1) {
    s32 off;
    V6FD964 *obj;
    s32 i;
    if (*(s32 *)(arg0 + 0x840) != 2 && arg1 == 0) {
        for (i = 0, off = 0; i < 6; i++, off += 8) {
            u8 *p = arg0 + off;
            obj = (V6FD964 *)(*(void ***)(arg0 + 0x5F0))[*(s32 *)(p + 0x874)];
            *(f32 *)((u8 *)obj + 0x40) = 0.0f;
            *(f32 *)((u8 *)obj + 0x48) = 0.0f;
            Node3D_SetChanged(obj, 1);
            obj->vf18();
        }
        *(s32 *)(arg0 + 0x840) = 2;
    }
}
#pragma cplusplus reset
typedef struct { s32 pos; s32 obj; } P6FE374;
extern void Node3D_SetChanged(void *, s32);
#pragma cplusplus on
struct O6FE374 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); u8 pad[0x3C]; f32 x; f32 y; f32 z; };
struct S6FE374 { u8 pad[0x5F0]; O6FE374 **objs; u8 pad2[0x840 - 0x5F4]; s32 state; s32 t; u8 pad3[0x870 - 0x848]; P6FE374 it[6]; };
#pragma ppc_iro_level 1
/* Closes the roof of Minute Maid Park (Houston), at once or little by little. */
extern "C" void MinuteMaidPark_CloseRoof(u8 *arg0, s32 arg1) {
    S6FE374 *self = (S6FE374 *)arg0;
    O6FE374 *o; s32 i; O6FE374 *q; s32 j;
    s32 state = self->state;
    if (state != 3) {
        if (arg1 == 0 || (f32)self->t >= 3000.0f) {
            for (i = 0; i < 6; i++) {
                o = self->objs[self->it[i].obj];
                o->x = partPlaces_6FD66C[self->it[i].pos].x;
                o->z = partPlaces_6FD66C[self->it[i].pos].z;
                Node3D_SetChanged(o, 1);
                o->v18();
            }
            self->state = 3;
            arg0[0x794] = 1;
        } else if (state == 4) {
            s32 done = 1;
            for (j = 0; j < 6; j++) {
                q = self->objs[self->it[j].obj];
                const T6FE374 *e = &partPlaces_6FD66C[self->it[j].pos];
                if (self->t >= e->n) {
                    q->x += e->dx;
                    q->z += e->dz;
                    Node3D_SetChanged(q, 1);
                    q->v18();
                    done = 0;
                }
            }
            if (done) {
                self->state = 3;
                arg0[0x794] = 1;
            }
            self->t += 1;
        } else if (state == 2) {
            self->state = 4;
            self->t = 0;
        }
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
extern "C" void LampGlare_Show(void *, s32);
/* puts the moving parts where they are at a given frame (-1 = at the start, -2 = at the end) */
extern "C" void MinuteMaidPark_SetRoofFrame(Stadium_6FD7D4 *self, s32 time) {
    Part_6FD7D4 *part;
    s32 i;
    if (time == -1) {
        MinuteMaidPark_OpenRoof((u8 *)self, 0);
    } else {
        if (time == -2 || (f32)time >= 3000.0f) {
            self->placeParts(0);
        } else {
            self->time = time;
            self->state = 3;
            MinuteMaidPark_OpenRoof((u8 *)self, 0);
            self->state = 4;
            for (s32 frame = 0; frame < time; frame++) {
                for (s32 i = 0; i < 6; i++) {
                    part = self->parts[self->moving[i].part];
                    s32 place = self->moving[i].place;
                    if (frame > partPlaces_6FD66C[place].n) {
                        part->x += partPlaces_6FD66C[place].dx;
                        part->z += partPlaces_6FD66C[place].dz;
                    }
                }
            }
            for (i = 0; i < 6; i++) {
                part = self->parts[self->moving[i].part];
                Node3D_SetChanged(part, 1);
                part->update();
            }
        }
        self->showShadows = 0;
        self->showFloodlights = 1;
        self->showHaloes = 1;
        self->showGlow = 1;
        LampGlare_Show(self->lampGlare, 1);
    }
}
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma cplusplus reset



/* Tells how far the roof of Minute Maid Park (Houston) has closed. */
s32 MinuteMaidPark_GetRoofFrame(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x840);
    if (state == 2) {
        return -1;
    }
    if (state == 3) {
        return -2;
    }
    return *(s32 *)((u8 *)arg0 + 0x844);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct RangeBase_6FE7E8 {
    f32 x, y, z, w;
    RangeBase_6FE7E8(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
};
typedef RangeBase_6FE7E8 Range_6FE7E8 __attribute__((aligned(16)));
struct ColourBase_6FE7E8 { f32 r, g, b, a; };
typedef ColourBase_6FE7E8 Colour_6FE7E8 __attribute__((aligned(16)));
struct SmokeSettings_6FE7E8;
extern "C" {
void SmokeSettings_Init(SmokeSettings_6FE7E8 *);
void SmokeSettings_SetHoldTime(SmokeSettings_6FE7E8 *, f32, f32);
void SmokeSettings_SetFadeOutTime(SmokeSettings_6FE7E8 *, f32, f32);
void SmokeSettings_SetAngle(SmokeSettings_6FE7E8 *, f32, f32);
void SmokeSettings_SetSpin(SmokeSettings_6FE7E8 *, f32, f32);
void SmokeSettings_SetColor(SmokeSettings_6FE7E8 *, Colour_6FE7E8);
void SmokeSettings_SetPosition(SmokeSettings_6FE7E8 *, Range_6FE7E8, Range_6FE7E8);
void SmokeSettings_SetVelocity(SmokeSettings_6FE7E8 *, Range_6FE7E8, Range_6FE7E8);
void SmokeSettings_SetAcceleration(SmokeSettings_6FE7E8 *, Range_6FE7E8, Range_6FE7E8);
void SmokeSettings_SetSize(SmokeSettings_6FE7E8 *, Range_6FE7E8, Range_6FE7E8);
void SmokeSettings_SetGrowth(SmokeSettings_6FE7E8 *, Range_6FE7E8, Range_6FE7E8);
void SmokeSettings_SetGrowthAcceleration(SmokeSettings_6FE7E8 *, Range_6FE7E8, Range_6FE7E8);
s32 SmokeEmitter_New(Stadium_6FD7D4 *, s32, SmokeSettings_6FE7E8 *, s32);
void ParticleEmitter_SetVisible(s32, s32);
s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
}
struct SmokeSettings_6FE7E8 {
    s32 count;
    s32 model;
    s32 palette;                    /* 0x08 */
    u8 loops;
    s32 mode;                       /* 0x10 */
    f32 rate;
    u8 pad18[0x120 - 0x18];
};
/* Starts the smoke of the train of Minute Maid Park (Houston), carried by the wind. */
extern "C" void MinuteMaidPark_StartTrainSmoke(Stadium_6FD7D4 *self) {
    if (self->smoke == 0) {
        SmokeSettings_6FE7E8 settings;
        SmokeSettings_Init(&settings);
        f32 x, z;
        z = x = 0.0f;
        if (self->windForce) {
            switch (self->windDirection) {
            case 0: z = 10.0f; break;
            case 1: z = x = 10.0f; break;
            case 2: x = 10.0f; break;
            case 3: x = 10.0f; z = -10.0f; break;
            case 4: z = -10.0f; break;
            case 5: z = x = -10.0f; break;
            case 6: x = -10.0f; break;
            case 7: x = -10.0f; z = 10.0f; break;
            }
            x *= self->windForce;
            z *= self->windForce;
        }
        settings.count = 70;
        settings.loops = 1;
        SmokeSettings_SetHoldTime(&settings, 0.0f, 0.0f);
        SmokeSettings_SetFadeOutTime(&settings, 1.0f, 0.5f);
        SmokeSettings_SetVelocity(&settings, Range_6FE7E8(x, 25.0f, z), Range_6FE7E8(2.0f, 20.0f, 2.0f));
        SmokeSettings_SetAcceleration(&settings, Range_6FE7E8(0.0f, 0.0f, 0.0f), Range_6FE7E8(0.2f, 0.0f, 0.0f));
        SmokeSettings_SetAngle(&settings, 0.0f, 1.0f);
        SmokeSettings_SetSpin(&settings, 0.0f, 1.0f);
        SmokeSettings_SetSize(&settings, Range_6FE7E8(20.0f, 20.0f, 0.0f), Range_6FE7E8(3.0f, 3.0f, 0.0f));
        SmokeSettings_SetGrowth(&settings, Range_6FE7E8(7.0f, 7.0f, 0.0f), Range_6FE7E8(4.0f, 4.0f, 0.0f));
        SmokeSettings_SetGrowthAcceleration(&settings, Range_6FE7E8(0.3f, 0.3f, 0.0f), Range_6FE7E8(0.1f, 0.1f, 0.0f));
        Colour_6FE7E8 colour = { 0.8f, 0.8f, 0.8f, 0.5f };
        SmokeSettings_SetColor(&settings, colour);
        settings.mode = 3;
        settings.rate = 0.01f;
        settings.model = FileData_LoadTexture(0x461, 0x40003500);
        settings.palette = FileData_LoadPalette(0x461, 0x40000080);
        SmokeSettings_SetPosition(&settings, Range_6FE7E8(0.0f, 0.0f, -0.0f), Range_6FE7E8(1.0f, 2.0f, 1.0f));
        self->smoke = SmokeEmitter_New(self, self->standsLayer, &settings, -1);
        ParticleEmitter_SetVisible(self->smoke, 1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Removes Minute Maid Park (Houston) from memory. */
s32 MinuteMaidPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void MinuteMaidPark_UpdateHomeRunCamera(void *, s32);
void fn_1_6FED64(void *arg0, s32 arg1) {
    MinuteMaidPark_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void MinuteMaidPark_StartHomeRunCamera(void *, s32);
void fn_1_6FED6C(void *arg0, s32 arg1) {
    MinuteMaidPark_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void TextureScroll_Update(void *);
s32 fn_1_6FED74(s32 arg0, s32 arg1) {
    return MinuteMaidPark_Destroy(arg0 - 0x40, arg1);
}

extern u8 lbl_1_data_165AC8[176];

void *lbl_1_data_165A10[46] = {
    0, 0, (void *)MinuteMaidPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6FED74, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_6FED6C,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_6FED64, (void *)MinuteMaidPark_Build,
    (void *)MinuteMaidPark_RequestFiles, (void *)MinuteMaidPark_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)MinuteMaidPark_GetHomeRunShow, (void *)Stadium_ChangeWind,
    (void *)MinuteMaidPark_HideUnseenParts, (void *)MinuteMaidPark_Update, (void *)MinuteMaidPark_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)MinuteMaidPark_SetRoofFrame, (void *)MinuteMaidPark_GetRoofFrame, (void *)Stadium_SetPieceDrawMode,
    (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd, (void *)MinuteMaidPark_RunHomeRunShow,
    (void *)Stadium_TintBySky, (void *)Stadium_SetClosedRoofLights, (void *)MinuteMaidPark_CloseRoof,
    (void *)MinuteMaidPark_StartHomeRunCamera, (void *)MinuteMaidPark_UpdateHomeRunCamera
};
