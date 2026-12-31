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
extern u32 cameraMethod_6FE008[3];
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
extern u8 lbl_1_data_165A10[184];
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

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

#pragma pop


#pragma cplusplus on
extern "C" s32 Camera_TestPlane(void *, void *);

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayCamera_UsePlace(void *, s32);
extern "C" f32 PlayCamera_GetDistance(void *);
extern "C" void PlayCamera_StartHomeRunTrot(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

extern const f32 lbl_1_rodata_45800;
#pragma cplusplus on

#pragma cplusplus reset
typedef struct { f32 x, z, dx, dz; s32 n; } T6FE374;
typedef struct { s32 pos; s32 obj; } P6FE374;
extern void Node3D_SetChanged(void *, s32);
extern const T6FE374 partPlaces_6FD66C[];
#pragma cplusplus on
struct O6FE374 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); u8 pad[0x3C]; f32 x; f32 y; f32 z; };
struct S6FE374 { u8 pad[0x5F0]; O6FE374 **objs; u8 pad2[0x840 - 0x5F4]; s32 state; s32 t; u8 pad3[0x870 - 0x848]; P6FE374 it[6]; };
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset

extern void *MinuteMaidPark_UpdateHomeRunCamera(void *, s32);

extern void MinuteMaidPark_StartHomeRunCamera(void *, s32);

extern void TextureScroll_Update(void *);

extern u8 lbl_1_data_165AC8[176];

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

extern void *KauffmanStadium_Destroy(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *AngelStadium_UpdateHomeRunCamera(void *, s32);

extern void *AngelStadium_StartHomeRunCamera(void *, s32);

extern void *AngelStadium_Destroy(void *, s32);

extern u8 lbl_1_data_165C48[176];

#pragma cplusplus on

#pragma dont_inline off
struct A6FFDDC {
    u8 pad[0x1C];
    A6FFDDC() { PieceMesh_Init(this); }
};

struct B6FFDDC {
    u8 pad[0x110];
    B6FFDDC() { ModelNode_Init(this); }
};

struct Q6FFDDC {
    f32 x, y, z, w;
    Q6FFDDC() { x = y = z = 0.0f; w = 1.0f; }
};

struct T6FFDDC {
    s32 f0;
    s32 f4;
    s32 f8;
    A6FFDDC m0C;
    u8 pad28[0x8];
    B6FFDDC m30;
    A6FFDDC m140;
    u8 pad15C[0x4];
    B6FFDDC m160;
    u8 pad270[0x124];
    s32 f394;
    u8 pad398[0x8];
    Q6FFDDC q3A0[4];
    Q6FFDDC q3E0;
    u8 f3F0;
    u8 pad3F1[0xF];

    static void *operator new(unsigned long size) { return (void *)Memory_New(size); }
    T6FFDDC(s32 a0, s32 a1) : f0(a1), f4(a0), f8(0), f394(0), f3F0(0) {}
};

extern "C" void LensFlare_Build(s32);
#pragma push
#pragma opt_unroll_loops off

#pragma pop
#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus on

extern "C" void *LensFlare_Destroy(void *arg0, s32 arg1);

extern "C" void LensFlare_Show(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void UpdateTask_Create(s32);
extern void *lbl_1_data_165FB8[];

/* Creates the holder of the stadium in use, still without a stadium. */
s32 Ballpark_Create(s32 arg0, s32 arg1, s32 arg2) {
    s32 p;
    if (gStadium[0] != 0) {
        return (s32)gStadium[0];
    }
    p = Memory_New(0x58);
    if (p != 0) {
        UpdateTask_Create(p);
        ((u32 *)p)[0] = (u32)((u8 *)lbl_1_data_165FB8);
        ((s32 *)p)[0x38 / 4] = arg1;
        ((s32 *)p)[0x3C / 4] = 0;
        ((s32 *)p)[0x40 / 4] = 0;
        ((s32 *)p)[0x48 / 4] = 0;
        ((u8 *)p)[0x51] = 0;
        ((s32 *)p)[0x54 / 4] = 0;
    }
    if (p != 0) {
        if (((s32 (*)(s32, s32, s32))Task_Start)(p, arg0, arg2) == 0) {
            p = 0;
        }
    }
    gStadium[0] = (void *)p;
    return p;
}

#pragma cplusplus on
/* Starts, moves or closes the holder of the stadium, as it is told. */
extern "C" s32 Ballpark_RunStep(V700D2C *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (arg0->vf1C() == 0) return 2;
        break;
    case 2:
        arg0->vf14();
        break;
    case 3:
        arg0->vf18();
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

int fn_1_701DB8(void) { return 1; }

extern void* gStadium[];
/* Forgets the stadium in use when it closes. */
void Ballpark_Release(void) {
    gStadium[0] = 0;
}

#pragma cplusplus on
extern "C" s32 Ballpark_IsReady(void *arg0, void *arg1);
extern "C" void Stadium_FreeSecondLoad(void *);
extern "C" void *ScoreCard_New(void *);
extern "C" s32 ScoreCard_IsLoaded(void *);
/* Loads the stadium step by step, and removes it when another one is needed. */
extern "C" void Stadium_UpdateLoader(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x40)) {
    case 1: {
        s32 flag;
        M2C_FIELD(arg0, s32 *, 0x40) = 3;
        flag = 0;
        if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
            flag = 1;
        }
        M2C_FIELD(arg0, void **, 0x3C) = gStadiumMakers[M2C_FIELD(arg0, s32 *, 0x44)].create(arg0, flag, -1);
        M2C_FIELD(arg0, V701DD0 **, 0x3C)->vf50(M2C_FIELD(arg0, s32 *, 0x44));
        break;
    }
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x5C4) == 5) {
            M2C_FIELD(arg0, s32 *, 0x40) = 4;
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
            Ballpark_IsReady(arg0, 0);
        }
        break;
    case 6:
        if (++M2C_FIELD(arg0, s32 *, 0x54) > 1) {
            Stadium_FreeSecondLoad(M2C_FIELD(arg0, void **, 0x3C));
            M2C_FIELD(arg0, s32 *, 0x40) = 7;
        }
        break;
    case 7:
        if (gScoreCard[0] == 0) {
            ScoreCard_New(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 8;
        break;
    case 8:
        if (gScoreCard[0] != 0 && ScoreCard_IsLoaded(gScoreCard[0]) != 0) {
            M2C_FIELD(arg0, s32 *, 0x40) = 5;
        }
        break;
    }
}
#pragma cplusplus reset

extern void Task_Kill(void *);
/* Asks for a stadium by the number of its files, taking away the one before. */
void Ballpark_RequestFile(void *arg0, s32 arg1, u8 arg2) {
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x44) == arg1) {
            return;
        }
        p = M2C_FIELD(arg0, void **, 0x3C);
        if (p != 0) {
            Task_Kill(p);
            M2C_FIELD(arg0, void **, 0x3C) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, u8 *, 0x50) = arg2;
}

#pragma cplusplus on
struct V7020A0Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(s32);
};
extern "C" void Ball_SetGravityScale(f32);
extern u8 gGameState[];
#pragma dont_inline on
typedef struct { u8 pad[0x3c]; void *x3c; s32 x40; s32 x44; s32 x48; u8 pad4c[4]; u8 x50; } S701FB4;
extern const s32 gStadiumSettingToFiles[43] ;
extern f32 gStadiumGravity[43][2] ;
extern "C" void AngelStadium_Open(void);
extern "C" void AttPark_Open(void);
extern "C" void Ballpark_Destroy(void);
extern "C" void BullpenStadium_Open(void);
extern "C" void BuschStadium_Open(void);
extern "C" void CamdenYards_Open(void);
extern "C" void CellularField_Open(void);
extern "C" void ChaseField_Open(void);
extern "C" void CitizensBankPark_Open(void);
extern "C" void ComericaPark_Open(void);
extern "C" void CoorsField_Open(void);
extern "C" void DodgerStadium_Open(void);
extern "C" void DolphinStadium_Open(void);
extern "C" void FenwayPark_Open(void);
extern "C" void GreatAmericanPark_Open(void);
extern "C" void JacobsField_Open(void);
extern "C" void KauffmanStadium_Open(void);
extern "C" void Metrodome_Open(void);
extern "C" void MillerPark_Open(void);
extern "C" void MinuteMaidPark_Open(void);
extern "C" void Ml01Stadium_Open(void);
extern "C" void OaklandColiseum_Open(void);
extern "C" void Org01Stadium_Open(void);
extern "C" void Org02Stadium_Open(void);
extern "C" void Org03Stadium_Open(void);
extern "C" void Org04Stadium_Open(void);
extern "C" void Org05Stadium_Open(void);
extern "C" void Org06Stadium_Open(void);
extern "C" void PetcoPark_Open(void);
extern "C" void PncPark_Open(void);
extern "C" void RangersBallpark_Open(void);
extern "C" void RfkStadium_Open(void);
extern "C" void RogersCentre_Open(void);
extern "C" void SafecoField_Open(void);
extern "C" void SeasonStadium_Open(void);
extern "C" void SheaStadium_Open(void);
extern "C" void TropicanaField_Open(void);
extern "C" void TurnerField_Open(void);
extern "C" void WrigleyField_Open(void);
extern "C" void YankeeStadium_Open(void);
extern "C" void UpdateTask_TryCast(void);
const s32 gStadiumSettingToFiles[43] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 36, 35, 37, 36, 35, 38, 39, 40
};

/* Asks for the stadium of the match and sets how the ball flies in it. */
extern "C" void Ballpark_Request(S701FB4 *p, s32 n) {
    s32 v = gStadiumSettingToFiles[n];

    p->x48 = n;
    if (p->x40 != 0) {
        if (p->x44 == v) goto done;
        if (p->x3c != 0) {
            Task_Kill(p->x3c);
            p->x3c = 0;
        }
        p->x40 = 0;
    }
    p->x44 = v;
    p->x40 = 1;
    p->x50 = 0;
done:
    if ((*(u8 **)&gGameState)[0x12] == 0) {
        Ball_SetGravityScale(gStadiumGravity[p->x48][0]);
    } else {
        Ball_SetGravityScale(gStadiumGravity[p->x48][1]);
    }
    Ball_SetBounceScale(1.0f, 1.0f);
}
#pragma dont_inline reset

extern "C" void StadiumView_SetLayers(void *, void *);
/* Tells whether the stadium is ready; when its files arrive, builds it. */
extern "C" s32 Ballpark_IsReady(void *arg0, void *arg1) {
    V7020A0Obj *p;
    s32 st = M2C_FIELD(arg0, s32 *, 0x40);
    if (st == 5 || st == 1) {
        return 1;
    }
    p = M2C_FIELD(arg0, V7020A0Obj **, 0x3C);
    if (M2C_FIELD(p, s32 *, 0x5C4) < 5) {
        return 0;
    }
    if (arg1 != 0) {
        StadiumView_SetLayers((u8 *)p + 0x40, arg1);
    }
    M2C_FIELD(arg0, V7020A0Obj **, 0x3C)->vf4C();
    if (M2C_FIELD(arg0, s32 *, 0x38) != 1) {
        M2C_FIELD(arg0, V7020A0Obj **, 0x3C)->vf54(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0x28) {
        M2C_FIELD(arg0, s32 *, 0x40) = 5;
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        M2C_FIELD(arg0, s32 *, 0x40) = 9;
    } else {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 7;
    }
    return 1;
}
#pragma cplusplus reset

/* Removes the stadium but keeps its holder. */
void Ballpark_FreeStadium(void *arg0) {
    if (M2C_FIELD(arg0, void **, 0x3C) != 0) {
        Task_Kill(M2C_FIELD(arg0, void **, 0x3C));
        M2C_FIELD(arg0, void **, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}

/* Gives the stadium in use. */
void *Ballpark_GetStadium(void) {
    if (gStadium[0] != 0) {
        return M2C_FIELD(gStadium[0], void **, 0x3C);
    }
    return 0;
}

/* Hangs the video board of the stadium from another part of the scene, or puts it back. */
void Ballpark_SetVideoBoardParent(void *arg0, s32 arg1) {
    if (gStadium[0] == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) == 5) {
        ((void (*)(void *, s32))Stadium_SetVideoBoardParent)(M2C_FIELD(arg0, void **, 0x3C), arg1);
        return;
    }
}


/* Gives the part of the scene of the stadium to which things of the play can be hung. */
void *Ballpark_GetNode(void *arg0) {
    if (gStadium[0] != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x40) != 5) {
            return 0;
        }
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x5E0);
    }
    return 0;
}

/* Shows or hides the stadium. */
s32 Ballpark_Show(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 5) {
        return 0;
    }
    Stadium_Show(M2C_FIELD(arg0, void **, 0x3C));
    return 1;
}

/* Gives the place where the players of a side leave the dugout. */
Vec2f702290 Ballpark_GetDugoutSpot(void *arg0) {
    Vec2f702290 r;
    Vec2f702290 *p = M2C_FIELD(arg0, Vec2f702290 **, 0x3C);
    if (p != 0) {
        p = ((Vec2f702290 *(*)(void *))Stadium_GetDugoutSpot)(p);
        return *p;
    }
    r.y = lbl_1_rodata_45AD0;
    r.x = lbl_1_rodata_45AD0;
    return r;
}

/* Gives the dugout of the team at bat. */
void Ballpark_GetBattingDugout(void *arg0) {
    Stadium_GetDugoutSpot(M2C_FIELD(arg0, void **, 0x3C), gMatch[2] == 0);
}

/* Gives the dugout of the team in the field. */
void Ballpark_GetFieldingDugout(void *arg0) {
    Stadium_GetDugoutSpot(M2C_FIELD(arg0, void **, 0x3C), gMatch[2] != 0);
}

extern void Stadium_GetLeftFoulPole(void *, void *);
void fn_1_702320(void *arg0, void *arg1) {
    Stadium_GetLeftFoulPole(arg0, M2C_FIELD(arg1, void **, 0x3C));
}

extern void Stadium_GetRightFoulPole(void *, void *);
void fn_1_702328(void *arg0, void *arg1) {
    Stadium_GetRightFoulPole(arg0, M2C_FIELD(arg1, void **, 0x3C));
}

/* Tells which show the stadium would make for this home run: 1 train, 3 apple, 4 bell, 5 fountains, 6 sign, 7
   fireworks, 8 smoke. */
s32 Ballpark_GetHomeRunShow(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 5) {
        return 0;
    }
    return M2C_FIELD(arg0, struct VC702330 **, 0x3C)->v6C();
}


/* Gives the place where the next batter of a side waits. */
void Ballpark_GetOnDeckSpot(void *arg0) {
    Stadium_GetOnDeckSpot(*(s32 *)((u8 *)arg0 + 0x3C));
}

extern void Stadium_SetVideoBoardParent(void *);
extern void fn_1_6E7734_2(void *, int);
/* Gives the place where the next batter of the team at bat waits. */
void Ballpark_GetBattingOnDeckSpot(void *arg0) {
    fn_1_6E7734_2(M2C_FIELD(arg0, void **, 0x3C), gMatch[2] == 0);
}

#pragma cplusplus on
/* Makes the match be seen from a given camera. */
extern "C" void CameraDirector_UseCamera(O702380 *arg0, void *arg1) {
    if (arg0->state == 5 && arg1 != 0 && arg0->stadium != 0) {
        V702380 *p = (V702380 *)Scene_GetCamera(*(void **)((u8 *)arg0->stadium + 0x2DC), 0);
        if (p != 0) {
            Camera_Copy(p, arg1);
            Camera_SetChanged(p, 1);
            p->vf18();
            Stadium_ShareCamera((u8 *)arg0->stadium + 0x40);
            arg0->stadium->vf74();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares the stadium for the at-bat camera. */
extern "C" void Ballpark_SetAtBatView(O702380 *arg0) {
    if (arg0->state == 5) {
        arg0->stadium->vf54();
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Prepares the stadium for the cameras of the play. */
extern "C" void Ballpark_SetFieldView(O702380 *arg0) {
    if (arg0->state == 5) {
        arg0->stadium->vf58();
    }
}
#pragma cplusplus reset


void Stadium_EndHighView(void*);
/* Ends the high camera when the ball leaves the field. */
void Ballpark_EndHighView(void* arg0) {
    if (*(s32*)((u8*)arg0 + 0x40) == 5) {
        Stadium_EndHighView(*(void**)((u8*)arg0 + 0x3C));
    }
}


#pragma cplusplus on
/* Prepares the stadium for the change of sides. */
extern "C" void Ballpark_StartSideChange(O702380 *arg0) {
    if (arg0->state == 5) {
        arg0->stadium->vf5C();
    }
}

/* Ends the change of sides in the stadium. */
extern "C" void Ballpark_EndSideChange(O702380 *arg0) {
    if (arg0->state == 5) {
        arg0->stadium->vf60();
    }
}

/* Updates the scoreboard of the stadium. */
extern "C" void Ballpark_UpdateScoreboard(O702380 *arg0, s32 arg1) {
    if (arg0->state == 5) {
        arg0->stadium->vf64(arg1, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Tells the scoreboard of the stadium that it was a hit, an error or a fielder's choice. */
extern "C" void Ballpark_ShowHitSign(O702380 *arg0) {
    if (arg0->state == 5) {
        arg0->stadium->vf68();
    }
}

extern "C" void Stadium_SetCrowdLevel(void *, s32);
/* Chooses which part of the crowd of the stadium is shown. */
extern "C" void Ballpark_SetCrowdLevel(O702380 *arg0, s32 arg1) {
    if (arg0->state == 5) {
        Stadium_SetCrowdLevel(arg0->stadium, arg1);
    }
}

#pragma cplusplus reset

/* Tells the crowd of the stadium what has just happened. */
void *Ballpark_SetCrowdMood(void *arg0, s32 arg1) {
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 5) {
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x6B0);
        if (p == NULL) {
            return p;
        }
        Crowd_SetMood(p, arg1);
    }
}

/* Tells in what mood the crowd of the stadium is. */
s32 Ballpark_GetCrowdMood(void *arg0) {
    void *p;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 5 || (p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x6B0)) == NULL) {
        return 0;
    }
    return M2C_FIELD(p, s32 *, 0x48);
}

void Stadium_RestoreForReplay(void *, void *);
/* Puts the stadium as it was when the recorded play began. */
void Ballpark_RestoreForReplay(void *arg0, void *arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x40) == 5) {
        Stadium_RestoreForReplay(*(void **)((u8 *)arg0 + 0x3C), arg1);
    }
}

/* Tells whether the stadium is covered: no wind and no rain. */
u8 Ballpark_IsRoofClosed(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 5) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u8 *, 0x794);
}

#pragma cplusplus on
/* Changes the wind of the stadium in its own way. */
extern "C" void Ballpark_ChangeWind(O702380 *arg0) {
    if (arg0->state != 5) {
        return;
    }
    arg0->stadium->vf70();
}
#pragma cplusplus reset

/* Makes it rain in the stadium, or closes its roof. */
s32 Ballpark_SetRain(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 5) {
        return 0;
    }
    return Stadium_SetRain(M2C_FIELD(arg0, void **, 0x3C), arg1, arg2, arg3);
}

extern u8 Stadium_GetLightSet(void *);
/* Tells which set of lights the players must have in this stadium at this hour. */
u8 Ballpark_GetLightSet(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x3C);
    if (p == NULL || *(s32 *)((u8 *)arg0 + 0x40) != 5) {
        return 0;
    }
    return Stadium_GetLightSet(p);
}
/* Starts or ends what the stadium does to celebrate a home run. */
void Ballpark_SetHomeRunShow(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x40) == 5) {
        Stadium_SetHomeRunShow(*(void **)((u8 *)arg0 + 0x3C), arg1);
    }
}

#pragma cplusplus on
/* Gives the stadium the light and the sky of the moment. */
extern "C" void Ballpark_SetTimeOfDay(O702380 *arg0) {
    if (arg0->state == 5) {
        arg0->stadium->vf7C();
    }
}

extern "C" void Stadium_ShowFinalScore(void *);
/* Leaves the final score on the scoreboard of the stadium. */
extern "C" void Ballpark_ShowFinalScore(O702380 *arg0) {
    if (arg0->state == 5) {
        Stadium_ShowFinalScore(arg0->stadium);
    }
}

/* Gives one of the planes that limit what the camera sees. */
extern "C" void Ballpark_GetViewPlane(f32 *arg0, void *arg1, s32 arg2) {
    if (*(s32 *)((u8 *)arg1 + 0x40) != 5) {
        arg0[0] = 0.0f;
        arg0[1] = 0.0f;
        arg0[2] = 0.0f;
        arg0[3] = 1.0f;
    } else {
        Stadium_GetViewPlane(arg0, *(void **)((u8 *)arg1 + 0x3C), arg2);
    }
}

#pragma cplusplus reset

extern u8 lbl_1_data_165FD8[];
extern void ModelTextures_Init(void *);

Entry701DD0 gStadiumMakers[41] = {
    { 0, 0 },
    { (void *)CamdenYards_Open, 0 },
    { (void *)FenwayPark_Open, 0 },
    { (void *)YankeeStadium_Open, 0 },
    { (void *)TropicanaField_Open, 0 },
    { (void *)RogersCentre_Open, 0 },
    { (void *)CellularField_Open, 0 },
    { (void *)JacobsField_Open, 0 },
    { (void *)ComericaPark_Open, 0 },
    { (void *)KauffmanStadium_Open, 0 },
    { (void *)Metrodome_Open, 0 },
    { (void *)AngelStadium_Open, 0 },
    { (void *)OaklandColiseum_Open, 0 },
    { (void *)SafecoField_Open, 0 },
    { (void *)RangersBallpark_Open, 0 },
    { (void *)TurnerField_Open, 0 },
    { (void *)DolphinStadium_Open, 0 },
    { (void *)SheaStadium_Open, 0 },
    { (void *)CitizensBankPark_Open, 0 },
    { (void *)RfkStadium_Open, 0 },
    { (void *)WrigleyField_Open, 0 },
    { (void *)GreatAmericanPark_Open, 0 },
    { (void *)MinuteMaidPark_Open, 0 },
    { (void *)MillerPark_Open, 0 },
    { (void *)PncPark_Open, 0 },
    { (void *)BuschStadium_Open, 0 },
    { (void *)ChaseField_Open, 0 },
    { (void *)CoorsField_Open, 0 },
    { (void *)DodgerStadium_Open, 0 },
    { (void *)PetcoPark_Open, 0 },
    { (void *)AttPark_Open, 0 },
    { (void *)Org01Stadium_Open, 0 },
    { (void *)Org02Stadium_Open, 0 },
    { (void *)Org03Stadium_Open, 0 },
    { (void *)Org04Stadium_Open, 0 },
    { (void *)Org05Stadium_Open, 0 },
    { (void *)Org06Stadium_Open, 0 },
    { (void *)Ml01Stadium_Open, 0 },
    { (void *)BullpenStadium_Open, 0 },
    { (void *)BullpenStadium_Open, 0 },
    { (void *)SeasonStadium_Open, 0 }
};
f32 gStadiumGravity[43][2] = {
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.03f, 1.06f },
    { 0.94f, 0.94f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 0.92f, 1.0f },
    { 0.85f, 0.85f },
    { 1.0f, 1.05f },
    { 1.05f, 1.05f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f },
    { 1.0f, 1.0f }
};
void *lbl_1_data_165FB8[8] = {
    0, 0, (void *)Ballpark_Destroy, (void *)UpdateTask_TryCast, (void *)Ballpark_RunStep, (void *)Stadium_UpdateLoader,
    (void *)Ballpark_Release, (void *)fn_1_701DB8
};
