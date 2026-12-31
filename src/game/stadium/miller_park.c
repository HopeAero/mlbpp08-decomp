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
extern u8 lbl_1_data_165FB8[];

#pragma cplusplus on

#pragma cplusplus reset

extern void* gStadium[];

#pragma cplusplus on
extern "C" s32 Ballpark_IsReady(void *arg0, void *arg1);
extern "C" void Stadium_FreeSecondLoad(void *);
extern "C" void *ScoreCard_New(void *);
extern "C" s32 ScoreCard_IsLoaded(void *);

#pragma cplusplus reset

extern void Task_Kill(void *);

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

#pragma dont_inline reset

extern "C" void StadiumView_SetLayers(void *, void *);

#pragma cplusplus reset

extern void Stadium_GetLeftFoulPole(void *, void *);

extern void Stadium_GetRightFoulPole(void *, void *);

extern void Stadium_SetVideoBoardParent(void *);
extern void fn_1_6E7734_2(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset


void Stadium_EndHighView(void*);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Stadium_SetCrowdLevel(void *, s32);

#pragma cplusplus reset

void Stadium_RestoreForReplay(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 Stadium_GetLightSet(void *);

#pragma cplusplus on

extern "C" void Stadium_ShowFinalScore(void *);

#pragma cplusplus reset

extern void *lbl_1_data_165FD8[];
extern void ModelTextures_Init(void *);

/* Creates the holder of the picture that a waving flag wears. */
void *FlagPicture_Create(void) {
    s32 p = Memory_New(0x20);
    if (p != 0) {
        ModelTextures_Init((void *)p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_1_data_165FD8);
        M2C_FIELD(p, s32 *, 0x1C) = 0;
    }
    if (p != 0) {
        M2C_FIELD(p, u8 *, 4) = 1;
        M2C_FIELD(p, s32 *, 8) += 1;
    }
    return (void *)p;
}

void fn_1_702744(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

extern void ModelTextures_Apply(void *);
extern void *Engine_GetGraphics(void);
extern void *Gfx_GetTextures(void *);
extern void TexSet_Reset(void *);
extern void TextureSource_AddImages(void *, s32, s32);
/* Gives the picture of the flag to the drawing. */
void FlagPicture_Load(void *arg0) {
    void *p;
    ModelTextures_Apply(arg0);
    TexSet_Reset(Gfx_GetTextures(Engine_GetGraphics()));
    p = M2C_FIELD(arg0, void **, 0x1C);
    TextureSource_AddImages(arg0, M2C_FIELD(p, s32 *, 8), M2C_FIELD(p, s32 *, 0xC));
}

extern void ModelTextures_Destroy(void *, int);
/* Removes the holder of the picture of a flag. */
s32 FlagPicture_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModelTextures_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_7027F0(void) {
}

extern void *lbl_1_data_166010[];
const f32 slotAngles[5] = { 0.2617994f, 0.5235988f, 0.678235f, 2.8797934f, 2.617994f };
/* Sets up Miller Park (Milwaukee) with its roof unknown. */
void *MillerPark_Create(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    s32 i;
    Stadium_Create(self, arg1);
    *(u8 **)self = ((u8 *)lbl_1_data_166010);
    *(u8 **)(self + 0x40) = ((u8 *)lbl_1_data_166010) + 0x1C;
    *(void **)(self + 0x83C) = 0;
    *(void **)(self + 0x840) = 0;
    self[0x86C] = 0;
    for (i = 0; i < 5; i++) {
        ((s32 *)(self + 0x844))[i] = -1;
        ((void **)(self + 0x858))[i] = 0;
    }
    self[0x797] = 0;
    v[0] = *(f32 *)(self + 0x1B0) = 0.0f;
    v[1] = *(f32 *)(self + 0x1B4) = -110.0f;
    v[2] = *(f32 *)(self + 0x1B8) = 29.0f;
    v[3] = *(f32 *)(self + 0x1BC) = 1.0f;
    return self;
}

extern void *MillerPark_Create(void *, s32);
/* Creates Miller Park (Milwaukee) when that stadium is chosen. */
s32 MillerPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x870);
    if (result != 0) {
        result = (s32)MillerPark_Create((void *)result, arg1);
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Prepares Miller Park (Milwaukee) once its files are loaded and finds the five panels of its roof. */
void MillerPark_Build(void *arg0) {
    s32 off;
    s32 i;
    Stadium_Build(arg0);
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        for (i = 0, off = 0; i < **(s32 **)((u8 *)arg0 + 0x838); off += 0x54, i++) {
            s32 t = (*(u8 **)((u8 *)arg0 + 0x6B4) + off)[0x53];
            if (t > 0 && (u32)(t - 1) <= 4) {
                *(s32 *)((u8 *)arg0 + t * 4 + 0x840) = i;
            }
        }
        *((u8 *)arg0 + 0x86C) = 1;
    }
}

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
class VObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32 a);
};
class VObjAC {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vAC(s32 a);
};
#endif
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);
/* Moves Miller Park (Milwaukee) one frame, and its roof while it is closing. */
extern "C" void MillerPark_Update(void *arg0) {
    Stadium_Update(arg0);
    if (((s32 *)arg0)[0x83c / 4] == 4) {
        ((VObjAC *)arg0)->vAC(1);
    }
}
struct D702A2C { u8 pad[0x16]; u8 f16; };
struct V702A2C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void vA4(s32, s32, D702A2C *); virtual void vA8(); virtual void vAC(s32); virtual void vB0(s32); };
extern "C" void Ball_SetGravityScale(f32);
/* Gives Miller Park (Milwaukee) its light and its sky, and closes the roof when it rains. */
extern "C" void MillerPark_SetTimeOfDay(void *self_, s32 a, s32 b, D702A2C *d) {
    V702A2C *self = (V702A2C *)self_;
    if (((u8 *)self_)[0x5D0] == 0) {
        s32 state = *(s32 *)((u8 *)self_ + 0x83C);
        s32 flag = 0;
        if (state == 0) {
            if (a == 0 || (a == 2 && d->f16 == 0)) {
                self->vB0(0);
            } else {
                self->vAC(0);
                flag = 1;
                Ball_SetGravityScale(1.05f);
            }
        } else if (state == 2) {
            if (a == 1 && d->f16) {
                flag = 1;
                self->vAC(1);
            }
        } else if (state >= 3 && state <= 4) {
            flag = 1;
            Ball_SetGravityScale(1.05f);
        }
        if (flag) {
            self->vA4(a, b, d);
            self->vA8();
        } else {
            Stadium_SetTimeOfDay(self_, a, b, d);
        }
    }
}


/* Shows only what the camera sees of Miller Park (Milwaukee); the roof has its own rule. */
extern "C" void MillerPark_HideUnseenParts(void *arg0) {
    s32 *p;
    s32 i;
    Stadium_HideUnseenParts(arg0);
    p = (s32 *)arg0;
    for (i = 0; i < 5; i++) {
        VObj *obj = (VObj *)((void **)((s32 *)arg0)[0x5F0 / 4])[p[0x844 / 4]];
        u8 *tbl = (u8 *)((s32 *)arg0)[0x6B8 / 4];
        obj->vf10(tbl[p[0x844 / 4]]);
        p++;
    }
}
#pragma cplusplus reset

/* Prepares Miller Park (Milwaukee) for the at-bat camera, with its roof. */
void MillerPark_SetAtBatView(u8 *arg0) {
    Stadium_SetAtBatView(arg0);
    if (arg0[0x86C] != 0) {
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x844)] = 1;
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x848)] = 1;
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x84C)] = 1;
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x850)] = 1;
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x854)] = 1;
    }
}

/* Prepares Miller Park (Milwaukee) for the cameras of the play, taking the roof away when it would cover the view. */
void MillerPark_SetFieldView(u8 *arg0) {
    Stadium_SetFieldView(arg0);
    if (arg0[0x86C] != 0) {
        if (arg0[0x7B5] != 0) {
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x844)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x848)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x84C)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x850)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x854)] = 0;
        } else {
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x844)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x848)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x84C)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x850)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x854)] = 1;
        }
    }
}

void fn_1_702D4C(void) {
}
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class VSpr702D50 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct Spr702D50 : public VSpr702D50 { u8 pad4[0x3C]; f32 x; u8 pad44[0xC]; u8 rotation[4]; f32 rotationY; };
struct Self702D50 { u8 pad0[0x5F0]; Spr702D50 **list; u8 pad5F4[0x83C - 0x5F4]; s32 state; s32 roofFrame; s32 idx[5]; s32 flag[5]; };
extern "C" {
extern void Node3D_SetChanged(void *, s32);
extern void Angle_WrapVec3(void *);
}
/* Opens the roof of Miller Park (Milwaukee), at once or little by little. */
extern "C" void MillerPark_OpenRoof(Self702D50 *self, s32 mode) {
    Spr702D50 *s; Spr702D50 *t; s32 i; s32 j;
    if (self->state == 2) return;
    if (mode == 0) {
        for (i = 0; i < 5; i++) {
            s = self->list[self->idx[i]];
            s->x = 0.0f;
            if (i < 3) s->rotationY = 0.0f;
            else s->rotationY = 3.1415927f;
            self->flag[i] = 0;
            Node3D_SetChanged(s, 1);
            s->vf18();
        }
        self->state = 2;
    } else if (self->state == 1) {
        s32 done = 1;
        for (j = 0; j < 5; j++) {
            t = self->list[self->idx[j]];
            if (self->flag[j] == 1) {
                if (j < 3) {
                    t->rotationY -= 0.00022607834f;
                    if (t->rotationY <= 0.0f) {
                        t->rotationY = 0.0f;
                        self->flag[j] = 0;
                    }
                } else {
                    t->rotationY += 0.00022607834f;
                    if (t->rotationY >= 3.1415927f) {
                        t->rotationY = 3.1415927f;
                        self->flag[j] = 0;
                    }
                }
                Angle_WrapVec3(t->rotation);
                Node3D_SetChanged(t, 1);
                t->vf18();
                done = 0;
            } else if (self->flag[j] == 2) {
                if (t->x < 0.0f) {
                    t->x -= -1.0f;
                    if (t->x > 0.0f) {
                        t->x = 0.0f;
                        self->state = 5;
                    }
                }
                Node3D_SetChanged(t, 1);
                t->vf18();
                done = 0;
            }
        }
        if (done != 0) self->state = 2;
    } else if (self->state == 3) {
        self->state = 1;
        self->flag[2] = 2;
        self->flag[3] = 1;
        self->flag[4] = 1;
    } else if (self->state == 5) {
        self->flag[0] = 1;
        self->flag[1] = 1;
        self->flag[2] = 1;
        self->flag[3] = 1;
        self->flag[4] = 1;
        self->state = 1;
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
class VSpr702FE4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct Spr702FE4 : public VSpr702FE4 { u8 pad4[0x3C]; f32 x; u8 pad44[0xC]; u8 rotation[4]; f32 rotationY; };
struct Self702FE4 { u8 pad0[0x5F0]; Spr702FE4 **list; u8 pad5F4[0x794 - 0x5F4]; u8 covered; u8 pad795[0x83C - 0x795]; s32 state; s32 roofFrame; s32 idx[5]; s32 flag[5]; };
extern "C" {
extern void Node3D_SetChanged(void *, s32);
extern void Angle_WrapVec3(void *);
}
/* Closes the roof of Miller Park (Milwaukee), at once or little by little. */
extern "C" void MillerPark_CloseRoof(Self702FE4 *self, s32 mode) {
    Spr702FE4 *s; s32 i; Spr702FE4 *t; s32 j; s32 k;
    if (self->state == 3) return;
    if (mode == 0) {
        for (i = 0; i < 5; i++) {
            s = self->list[self->idx[i]];
            s->rotationY = slotAngles[i];
            if (i == 2) s->x += -214.2963f;
            self->flag[i] = 3;
            Node3D_SetChanged(s, 1);
            s->vf18();
        }
        self->state = 3;
        self->covered = 1;
    } else if (self->state == 4) {
        for (j = 0; j < 5; j++) {
            t = self->list[self->idx[j]];
            if (self->flag[j] == 1) {
                if (j < 3) {
                    t->rotationY += 0.00022607834f;
                    Angle_WrapVec3(t->rotation);
                    if (t->rotationY >= slotAngles[j]) {
                        t->rotationY = slotAngles[j];
                        self->flag[j] = 3;
                        if (j == 2) self->flag[j] = 2;
                    }
                } else {
                    t->rotationY -= 0.00022607834f;
                    Angle_WrapVec3(t->rotation);
                    if (t->rotationY <= slotAngles[j]) {
                        t->rotationY = slotAngles[j];
                        self->flag[j] = 3;
                    }
                }
                Node3D_SetChanged(t, 1);
                t->vf18();
            } else if (self->flag[j] == 2) {
                if (t->x > -214.2963f) {
                    t->x += -1.0f;
                    if (t->x < -214.2963f) {
                        t->x = -214.2963f;
                        self->flag[j] = 3;
                        self->state = 3;
                        self->covered = 1;
                    }
                }
                Node3D_SetChanged(t, 1);
                t->vf18();
            }
        }
        self->roofFrame++;
    } else if (self->state == 2) {
        k = 0;
        while (k < 5) self->flag[k++] = 1;
        self->state = 4;
        self->roofFrame = 0;
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
class VSpr703284 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct Spr703284 : public VSpr703284 { u8 pad4[0x3C]; f32 x; u8 pad44[0xC]; u8 rotation[4]; f32 rotationY; };
class VSelf703284 { public:
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
 virtual void vfAC(s32); virtual void vfB0(s32);
};
struct Self703284 : public VSelf703284 { u8 pad4[0x5F0 - 4]; Spr703284 **list; u8 pad5F4[0x69C - 0x5F4]; void *lampGlare; u8 pad6A0[0x7D8 - 0x6A0]; u8 showFloodlights; u8 showHaloes; u8 showShadows; u8 showGlow; u8 pad7DC[0x83C - 0x7DC]; s32 state; s32 roofFrame; s32 idx[5]; s32 flag[5]; };
extern "C" {
extern void Node3D_SetChanged(void *, s32);
extern void Angle_WrapVec3(void *);
extern void LampGlare_Show(void *, s32);
}
/* Puts the roof of Miller Park (Milwaukee) as it was at a given moment, for the replays. */
extern "C" void MillerPark_SetRoofFrame(Self703284 *self, s32 mode) {
    s32 k;
    Spr703284 *t;
    Spr703284 *s;
    s32 n;
    s32 j;
    s32 i;
    if (mode == -1) {
        self->vfB0(0);
        return;
    }
    if (mode == -2 || (f32)mode >= 3000.0f) {
        self->vfAC(0);
    } else {
        self->roofFrame = mode;
        self->state = 3;
        self->vfB0(0);
        self->state = 4;
        k = 0; while (k < 5) self->flag[k++] = 1;
        for (n = 0; n < mode; n++) {
            for (j = 0; j < 5; j++) {
                t = self->list[self->idx[j]];
                if (self->flag[j] == 1) {
                    if (j < 3) {
                        t->rotationY += 0.00022607834f;
                        Angle_WrapVec3(t->rotation);
                        if (t->rotationY >= slotAngles[j]) {
                            t->rotationY = slotAngles[j];
                            self->flag[j] = 3;
                            if (j == 2) self->flag[j] = 2;
                        }
                    } else {
                        t->rotationY -= 0.00022607834f;
                        Angle_WrapVec3(t->rotation);
                        if (t->rotationY <= slotAngles[j]) {
                            t->rotationY = slotAngles[j];
                            self->flag[j] = 3;
                        }
                    }
                } else if (self->flag[j] == 2) {
                    if (t->x > -214.2963f) {
                        t->x += -1.0f;
                        if (t->x < -214.2963f) {
                            t->x = -214.2963f;
                            self->flag[j] = 3;
                            self->state = 3;
                        }
                    }
                }
            }
        }
        for (i = 0; i < 5; i++) { s = self->list[self->idx[i]]; Node3D_SetChanged(s, 1); s->vf18(); }
    }
    self->showShadows = 0;
    self->showFloodlights = 1;
    self->showHaloes = 1;
    self->showGlow = 1;
    LampGlare_Show(self->lampGlare, 1);
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset




/* Tells how far the roof of Miller Park (Milwaukee) has closed. */
s32 MillerPark_GetRoofFrame(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x83C);
    if (state == 2) {
        return -1;
    }
    if (state == 3) {
        return -2;
    }
    return *(s32 *)((u8 *)arg0 + 0x840);
}

/* Removes Miller Park (Milwaukee) from memory. */
s32 MillerPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_1660C8[];
extern void StadiumView_SetLight(void *, s32);
extern void LampGlare_Show(void *, s32);
extern void Stadium_ShowLampPieces(void *);
#pragma dont_inline on
s32 fn_1_7035A8(s32 arg0, int arg1) {
    return MillerPark_Destroy(arg0 - 0x40, arg1);
}
#pragma dont_inline reset
/* Creates the Metrodome (Minnesota) when that stadium is chosen. */
s32 Metrodome_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1660C8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1660C8) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x796) = 0;
        M2C_FIELD((void *)result, u8 *, 0x797) = 0;
        M2C_FIELD((void *)result, u8 *, 0x794) = 1;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Gives the Metrodome (Minnesota) its fixed indoor light, whatever the weather or the hour. */
void Metrodome_SetTimeOfDay(void *arg0) {
    if (*((u8 *)arg0 + 0x5D0) == 0) {
        StadiumView_SetLight((u8 *)arg0 + 0x40, 0x11);
        *((u8 *)arg0 + 0x7DA) = 1;
        *((u8 *)arg0 + 0x7DB) = 1;
        *((u8 *)arg0 + 0x7D8) = 1;
        *((u8 *)arg0 + 0x7D9) = 1;
        LampGlare_Show(*(void **)((u8 *)arg0 + 0x69C), 1);
        Stadium_ShowLampPieces(arg0);
    }
}

/* Gives the Metrodome (Minnesota) its indoor light in a replay; its roof never moves. */
void Metrodome_SetRoofFrame(void *arg0) {
    StadiumView_SetLight((u8 *)arg0 + 0x40, 0);
    *((u8 *)arg0 + 0x7DA) = 1;
    *((u8 *)arg0 + 0x7DB) = 1;
    *((u8 *)arg0 + 0x7D8) = 1;
    *((u8 *)arg0 + 0x7D9) = 1;
    LampGlare_Show(*(void **)((u8 *)arg0 + 0x69C), 1);
}

/* Removes the Metrodome (Minnesota) from memory. */
s32 Metrodome_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_70376C(void *arg0, s32 arg1) {
    return (void *)Metrodome_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
extern void *lbl_1_data_166178[];
/* Creates the invented stadium of file ml01 when that stadium is chosen. */
s32 Ml01Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166178);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166178) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Removes the invented stadium of file ml01 from memory. */
s32 Ml01Stadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_703860(void *arg0, s32 arg1) {
    return (void *)Ml01Stadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
#pragma dont_inline reset

extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void Stadium_ChangeWind(void);
extern void Stadium_CreateCrowd(void);
extern void Stadium_CreateVideoBoard(void);
extern void Stadium_RunStep(void);
extern void Stadium_SetClosedRoofLights(void);
extern void Stadium_SetFloodlightsByTime(void);
extern void Stadium_SetLampGlowByTime(void);
extern void Stadium_SetPieceDrawMode(void);
extern void Stadium_SetShadowsByTime(void);
extern void Stadium_TintBySky(void);
extern void Stadium_UpdateScoreboard(void);
extern void Stadium_WaitFiles(void);
extern void fn_1_537C5C(void);
extern void fn_1_6E5AC4(void);
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void fn_1_6E82F4(void);
extern void RefObject_Release_701F8(void);
extern void UpdateTask_TryCast(void);
extern void ModelTextures_QueryType(void);
extern void ModelTextures_AfterDraw(void);
extern void TextureSource_GetCount(void);
extern void TextureSource_GetTexture(void);
extern void TextureSource_GetPalette(void);
extern void TextureSource_SetLinearFilter(void);
extern void fn_8005F444(void);
extern void fn_8005F454(void);
void *lbl_1_data_165FD8[14] = {
    0, 0, (void *)RefObject_Release_701F8, (void *)ModelTextures_QueryType, (void *)FlagPicture_Destroy, (void *)FlagPicture_Load,
    (void *)ModelTextures_AfterDraw, (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter,
    (void *)fn_8005F444, (void *)fn_8005F454, (void *)fn_1_7027F0
};
void *lbl_1_data_166010[46] = {
    0, 0, (void *)MillerPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_7035A8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)MillerPark_Build, (void *)Stadium_RequestFiles, (void *)MillerPark_SetAtBatView,
    (void *)MillerPark_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)MillerPark_HideUnseenParts, (void *)MillerPark_Update, (void *)MillerPark_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)MillerPark_SetRoofFrame, (void *)MillerPark_GetRoofFrame, (void *)Stadium_SetPieceDrawMode,
    (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd, (void *)fn_1_702D4C, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)MillerPark_CloseRoof, (void *)MillerPark_OpenRoof, 0
};
void *lbl_1_data_1660C8[44] = {
    0, 0, (void *)Metrodome_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_70376C, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Metrodome_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)Metrodome_SetRoofFrame,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_166178[44] = {
    0, 0, (void *)Ml01Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_703860, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
