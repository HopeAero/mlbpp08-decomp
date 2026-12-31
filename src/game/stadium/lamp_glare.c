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
extern void *LensFlare_Destroy(void *, s32);
extern s32 LensFlare_Open(s32, s32);
extern void LensFlare_Show(u8 *, s32);
extern void LensFlare_Place(void *, void *);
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
#pragma cplusplus on
struct Glare_700A5C;
extern "C" Glare_700A5C *LampGlare_Create(Glare_700A5C *, s32, s32, s32, s32);
#pragma cplusplus reset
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
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma opt_common_subs off
struct Vec_700A5C {
    f32 x, y, z, w;
    Vec_700A5C() { x = y = z = 0.0f; w = 1.0f; }
    Vec_700A5C(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec_700A5C(const Vec_700A5C &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec_700A5C &operator=(const Vec_700A5C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
typedef struct Words_700A5C { s32 m[12]; } Words_700A5C;
static inline void copyWords_700A5C(Words_700A5C *to, const Words_700A5C *from) { *to = *from; }
#pragma cplusplus on
struct Mtx_700A5C {
    s32 m[12];
    Mtx_700A5C() {}
    Mtx_700A5C(const Mtx_700A5C &o) { copyWords_700A5C((Words_700A5C *)this, (const Words_700A5C *)&o); }
    Mtx_700A5C &operator=(const Mtx_700A5C &o) {
        copyWords_700A5C((Words_700A5C *)this, (const Words_700A5C *)&o);
        return *this;
    }
};
struct PlaceBase_700A5C { f32 x, y, z, w; };
typedef PlaceBase_700A5C Place_700A5C __attribute__((aligned(16)));
/* one lamp: where it is and how its square is turned */
struct Lamp_700A5C {
    f32 pos[3];
    f32 turn[3];
};
/* the lamps of one tower and the box that holds them */
struct Tower_700A5C {
    s32 lamps;                         /* a file name until the lamps are loaded */
    s32 count;
    f32 high[3];
    f32 low[3];
};
struct Corner_700A5C {
    Place_700A5C pos;
    u8 pad10[0x20];
    f32 u, v;                          /* 0x30 */
    u8 pad38[8];
};
class Shared_700A5C {
public:
    virtual void release();
};
class Model_700A5C {
public:
    virtual void v08(); virtual void v0C();
    virtual void show(s32 on);
    u8 pad4[0x10C];
};
struct Screen_700A5C { u8 pad0[0x1ECC]; s32 width, height; };
/* the glare of the stadium lamps: a square for every lamp in sight */
struct Glare_700A5C {
    void *vtbl;
    u8 pad4[0x30];
    s32 scene;                         /* 0x34 */
    s32 ringScene;                     /* 0x38 */
    u8 *camera;                        /* 0x3C */
    u8 frustum[0x1E0];                 /* 0x40 */
    s32 file;                          /* 0x220 */
    u8 shown;                          /* 0x224 */
    f32 projection[7];                 /* 0x228 */
    f32 viewport[6];                   /* 0x244 */
    u8 *view;                          /* 0x25C */
    s32 width, height;                 /* 0x260 */
    s32 halfWidth, halfHeight;         /* 0x268 */
    s32 widthSquare;                   /* 0x270 */
    s32 cornerSquare;                  /* 0x274: from the centre of the screen to a corner */
    f32 nearest;                       /* 0x278 */
    u8 geometry[0x24];                 /* 0x27C */
    Model_700A5C model;                /* 0x2A0 */
    Corner_700A5C corners[4];          /* 0x3B0 */
    Shared_700A5C *material;           /* 0x4B0 */
    s32 images[4];                     /* 0x4B4 */
    s32 palettes[4];                   /* 0x4C4 */
    s32 lampCount;                     /* 0x4D4 */
    Tower_700A5C *towers;              /* 0x4D8 */
    Place_700A5C places[4];            /* 0x4E0 */
    f32 size;                          /* 0x520 */
    s32 ring;                          /* 0x524 */
};
extern "C" {
void Task_Init(void *);
void *fn_1_7556B4(void *);
void *FileData_GetAddress(s32, s32);
extern void *lbl_1_data_165CF8[];
void *Engine_GetGraphics(void);
void PieceMesh_Init(void *);
void ModelNode_Init(void *);
}
static inline s32 screenWidth_700A5C() { return ((Screen_700A5C *)Engine_GetGraphics())->width; }
static inline s32 screenHeight_700A5C() { return ((Screen_700A5C *)Engine_GetGraphics())->height; }
/* Sets up the glare of the floodlights, from the lists of lamps of the stadium. */
extern "C" Glare_700A5C *LampGlare_Create(Glare_700A5C *self, s32 file, s32 scene, s32 towers, s32 ringScene) {
    Task_Init(self);
    self->vtbl = ((u8 *)lbl_1_data_165CF8);
    self->scene = scene;
    self->ringScene = ringScene;
    self->camera = 0;
    fn_1_7556B4(self->frustum);
    self->file = file;
    self->shown = 0;
    self->width = screenWidth_700A5C();
    self->height = screenHeight_700A5C();
    self->halfWidth = screenWidth_700A5C() / 2;
    self->halfHeight = screenHeight_700A5C() / 2;
    self->widthSquare = self->width * self->width;
    self->cornerSquare = screenWidth_700A5C() / 2 * (screenWidth_700A5C() / 2) + screenHeight_700A5C() / 2 * (screenHeight_700A5C() / 2);
    PieceMesh_Init(self->geometry);
    ModelNode_Init(&self->model);
    self->lampCount = 0;
    Place_700A5C *place = self->places;
    do {
        place->x = place->y = place->z = 0.0f;
        place->w = 1.0f;
        place++;
    } while (place < self->places + 4);
    self->size = 57.5f;
    self->ring = 0;
    self->towers = (Tower_700A5C *)FileData_GetAddress(file, towers);
    for (s32 i = 0; i < 7; i++) self->projection[i] = 0.0f;
    for (s32 i = 0; i < 6; i++) self->viewport[i] = 0.0f;
    self->view = 0;
    return self;
}
#pragma opt_common_subs reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Removes the glare of the floodlights. */
extern "C" void *LampGlare_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy(arg0 + 0x2A0, -1);
        PieceMesh_Destroy(arg0 + 0x27C, -1);
        fn_1_755788(arg0 + 0x40, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Creates the glare of the floodlights. */
s32 LampGlare_Open(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 p = Memory_New(0x530);
    if (p != 0) {
        p = (s32)LampGlare_Create((struct Glare_700A5C *)p, arg1, arg2, arg3, arg4);
    }
    if (p != 0) {
        Task_Start(p, arg0, arg5);
    }
    return p;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus on
/* Starts, draws or closes the glare of the floodlights, as it is told. */
extern "C" s32 LampGlare_RunStep(V700D2C *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (arg0->vf14() == 0) return 2;
        break;
    case 2:
        if (arg0->vf18() == 0) return 2;
        break;
    case 3:
        arg0->vf1C();
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
extern "C" {
s32 Match_IsLifeMode(void);
void Screen_AttachNode(void *, void *);
s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
Shared_700A5C *TextureTable_Create(s32);
void TextureTable_SetTextures(void *, void *);
void TextureTable_SetPalettes(void *, void *);
void PieceMesh_SetPieceCount(void *, s32);
void Node3D_SetPosition(void *, const Vec_700A5C &);
void ModelNode_SetShader(void *, void *);
Shared_700A5C *RenderState_Create(void);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetBlendMode(void *, s32);
void RenderState_SetCulling(void *, s32);
void ModelNode_SetRenderState(void *, void *);
void Node_SetDrawPass(void *, s32);
void *PieceMesh_GetPiece(void *, s32);
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void Node_SetAlpha(void *, f32);
void *memset(void *, int, u32);
}
/* loads the lamps and the picture of the glare and prepares the squares */
extern "C" s32 LampGlare_Build(Glare_700A5C *self) {
    s32 i;
    for (i = 0; self->towers[i].lamps != 0; i++) {
        self->towers[i].lamps = (s32)FileData_GetAddress(self->file, self->towers[i].lamps);
        self->lampCount += self->towers[i].count;
    }
    if (self->lampCount > 100) {
        self->lampCount = 100;
        if (Match_IsLifeMode()) self->lampCount += 20;
    }
    f32 size = self->size;
    *(Vec_700A5C *)&self->places[0] = Vec_700A5C(-size, size, 0.0f);
    *(Vec_700A5C *)&self->places[1] = Vec_700A5C(-size, -size, 0.0f);
    *(Vec_700A5C *)&self->places[2] = Vec_700A5C(size, -size, 0.0f);
    *(Vec_700A5C *)&self->places[3] = Vec_700A5C(size, size, 0.0f);
    memset(self->images, 0, sizeof(self->images));
    memset(self->palettes, 0, sizeof(self->palettes));
    self->images[0] = FileData_LoadTexture(0x12, 0x4000B4E0);
    self->palettes[0] = FileData_LoadPalette(0x12, 0x4000B504);
    self->material = TextureTable_Create(1);
    TextureTable_SetTextures(self->material, self->images);
    TextureTable_SetPalettes(self->material, self->palettes);
    PieceMesh_SetPieceCount(self->geometry, 1);
    Screen_AttachNode(&self->model, (void *)self->scene);
    Node3D_SetPosition(&self->model, Vec_700A5C(0.0f, 0.0f, 0.0f));
    ModelNode_SetShader(&self->model, self->geometry);
    Shared_700A5C *mode = RenderState_Create();
    RenderState_SetDepthWrite(mode, 0);
    RenderState_SetDepthCompare(mode, 3);
    RenderState_SetDepthTest(mode, 0);
    RenderState_SetLighting(mode, 0);
    RenderState_SetBlend(mode, 1);
    RenderState_SetBlendMode(mode, 1);
    RenderState_SetCulling(mode, 0);
    ModelNode_SetRenderState(&self->model, mode);
    Node_SetDrawPass(&self->model, 5);
    if (mode) mode->release();
    ((void (*)(void *, void *))ModelNode_SetTextureSet)(&self->model, self->material);
    if (self->material) {
        self->material->release();
        self->material = 0;
    }
    void *mesh = PieceMesh_GetPiece(self->geometry, 0);
    MeshPiece_SetTexture(mesh, 0);
    MeshPiece_AllocVertices(mesh, 0, (self->lampCount + 2) * 4);
    f32 corners[4][2] = { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 1.0f, 0.0f }, { 1.0f, 1.0f } };
    for (i = 0; i < 4; i++) {
        MeshVertex_Init(&self->corners[i]);
        self->corners[i].u = corners[i][0];
        self->corners[i].v = corners[i][1];
    }
    Node_SetAlpha(&self->model, 1.0f);
    self->model.show(1);
    self->ring = LensFlare_Open(self->ringScene, self->file);
    return 1;
}
#pragma dont_inline reset
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma fp_contract off
extern "C" {
void MeshPiece_Reset(void *);
void MeshPiece_Build(void *);
void Camera_GetProjection(void *, f32 *);
void Camera_GetViewport(void *, f32 *);
void fn_1_7557C8(void *, u8);
s32 fn_1_755CA0(void *, const Vec_700A5C *, f32);
s32 PlayCamera_IsHighView(void *);
void *Ballpark_GetStadium(void);
f32 *Camera_GetEye(void *);
void *Plane_MakeFromPoints(void *, const Vec_700A5C *, const Vec_700A5C *, const Vec_700A5C *);
void Gfx_Project(f32, f32, f32, void *, f32 *, f32 *, f32 *, f32 *, f32 *);
void Mtx_SetIdentity(Mtx_700A5C *);
void Mtx_RotateZYXVec(Mtx_700A5C *, const Vec_700A5C &);
void Mtx_ScaleColumnsXYZ(Mtx_700A5C *, f32, f32, f32);
void Mtx_RotateZ(Mtx_700A5C *, f32);
f32 Angle_Wrap(f32);
Mtx_700A5C Mtx_Concat3(const Mtx_700A5C &, const Mtx_700A5C &);
void MeshPiece_AddVertex(void *, void *);
f32 Vec_GetLength(const Vec_700A5C &);
}
extern "C" {
Vec_700A5C Vec4_SetFromVec3(const f32 *, f32);
Vec_700A5C Vec_Add(const Vec_700A5C &, const Vec_700A5C &);
Vec_700A5C Vec_Divide(const Vec_700A5C &, f32);
Vec_700A5C Vec_Subtract(const Vec_700A5C &, const Vec_700A5C &);
Vec_700A5C Mtx_MultVec4(const Mtx_700A5C &, const Place_700A5C &);
}
inline f64 abs_701178(f64 x) { return __fabs(x); }
inline f32 side_701178(const Vec_700A5C &p, const Vec_700A5C &plane) {
    return plane.w + (p.x * plane.x + p.y * plane.y + p.z * plane.z);
}
/* the corners of a glare and how it is turned */
struct Square_701178 {
    Vec_700A5C corners[4];
    Mtx_700A5C turn;
    Square_701178(const Mtx_700A5C &m) : turn(m) {}
};
struct Raw_701178 {
    f32 x, y, z, w;
    Raw_701178() {}
} __attribute__((aligned(16)));
static inline void drawGlare_701178(Glare_700A5C *self, void *mesh, const Mtx_700A5C &shape, Mtx_700A5C &product, Vec_700A5C *corners, Mtx_700A5C &turn, const Vec_700A5C &screen, const f32 *lamp) {
    u32 n;
            Vec_700A5C place = Vec4_SetFromVec3(lamp, 1.0f);
            f32 angle = -1.5707964f * ((screen.x + self->halfWidth) * (screen.x + self->halfWidth) / self->widthSquare);
            angle = Angle_Wrap(angle);
            Mtx_SetIdentity(&turn);
            Mtx_RotateZ(&turn, angle);
            ((void (*)(Mtx_700A5C *, const Mtx_700A5C &, const Mtx_700A5C &))Mtx_Concat3)(&product, shape, turn);
            turn = product;
            for (n = 0; n < 4; n++) {
                *(Vec_700A5C *)&corners[n] = Mtx_MultVec4(turn, self->places[n]);
                *(Vec_700A5C *)&corners[n] = Vec_Add(*(Vec_700A5C *)&corners[n], place);
                self->corners[n].pos.x = corners[n].x;
                self->corners[n].pos.y = corners[n].y;
                self->corners[n].pos.z = corners[n].z;
                MeshPiece_AddVertex(mesh, &self->corners[n]);
            }
}
/* draws a glare on every lamp that can be seen and a ring around the one nearest to the centre */
extern "C" s32 LampGlare_Update(Glare_700A5C *self) {
    u32 n;
    void *mesh;
    Tower_700A5C *tower;
    s32 found;
    Lamp_700A5C *lamp;
    s32 limitX, limitY;
    s32 drawn;
    u8 *stadium;
    s32 k;
    if (self->shown == 0) return 1;
    mesh = PieceMesh_GetPiece(self->geometry, 0);
    MeshPiece_Reset(mesh);
    Camera_GetProjection(self->camera, self->projection);
    Camera_GetViewport(self->camera, self->viewport);
    self->view = self->camera + 0x154;
    fn_1_7557C8(self->frustum, 0);
    f32 nearest = self->cornerSquare;
    found = 0;
    drawn = 0;
    tower = self->towers;
    Vec_700A5C best;
    Vec_700A5C screen(0.0f, 0.0f, 0.0f);
    Vec_700A5C high;
    Vec_700A5C low;
    limitX = self->halfWidth + 10;
    limitY = self->halfHeight + 10;
    Vec_700A5C pos;
    stadium = (u8 *)((void *(*)(void))(u32)Ballpark_GetStadium)();
    Vec_700A5C front = ((Vec_700A5C (*)(void *, s32))Stadium_GetViewPlane)(stadium, 0);
    Vec_700A5C plane;
    if (Camera_GetEye(self->camera)[0] > 0.0f) {
        Plane_MakeFromPoints(&plane, &Vec_700A5C(0.0f, 10.0f, 20.0f), &Vec_700A5C(0.0f, 0.0f, 20.0f), &Vec_700A5C(199.13625f, 0.0f, -199.13625f));
    } else {
        Plane_MakeFromPoints(&plane, &Vec_700A5C(0.0f, 0.0f, 20.0f), &Vec_700A5C(0.0f, 10.0f, 20.0f), &Vec_700A5C(-199.13625f, 0.0f, -199.13625f));
    }
    for (s32 i = 0; self->towers[i].lamps != 0; i++, tower++) {
        lamp = (Lamp_700A5C *)tower->lamps;
        high = Vec4_SetFromVec3(tower->high, 1.0f);
        low = Vec4_SetFromVec3(tower->low, 1.0f);
        Vec_700A5C centre = Vec_Divide(Vec_Add(low, high), 2.0f);
        Vec_700A5C half = Vec_Subtract(low, centre);
        f32 radius = Vec_GetLength(half);
        if (PlayCamera_IsHighView(stadium + 0x40) && side_701178(high, plane) > 0.0f && side_701178(low, plane) > 0.0f) continue;
        if (!fn_1_755CA0(self->frustum, &centre, radius)) continue;
        for (k = 0; k < tower->count; k++, lamp++) {
            if (drawn > self->lampCount - 3) break;
            pos = Vec4_SetFromVec3(lamp->pos, 1.0f);
            f32 side = side_701178(pos, front);
            if (side <= 0.0f) continue;
            if (side <= 0.0f) continue;
            Gfx_Project(pos.x, pos.y, pos.z, self->view, self->projection, self->viewport, &screen.x, &screen.y, &screen.z);
            if (screen.z > 1.0f) screen.z = -1.0f;
            screen.x -= 332.0f;
            screen.y -= 228.0f;
            if (screen.z < 0.0f) continue;
            if (screen.x > limitX) continue;
            if (screen.x < -limitX) continue;
            if (screen.y > limitY) continue;
            if (screen.y < -limitY) continue;
            f32 distance = screen.x * screen.x + screen.y * screen.y;
            f32 scale = 1.0f - 0.5f * (distance / self->cornerSquare);
            if (scale < 0.1f) {
                scale = 0.1f;
            } else if (scale > 1.0f) {
                scale = 1.0f;
            }
            Mtx_700A5C shape;
            Mtx_SetIdentity(&shape);
            Mtx_RotateZYXVec(&shape, *((Vec_700A5C *(*)(Raw_701178 *, const f32 *, f32))Vec4_SetFromVec3)(&Raw_701178(), lamp->turn, 1.0f));
            Mtx_ScaleColumnsXYZ(&shape, scale, scale, scale);
            Mtx_700A5C product;
            Mtx_700A5C turn;
            Vec_700A5C corners[4];
            turn = shape;
            drawGlare_701178(self, mesh, shape, product, corners, turn, screen, lamp->pos);
            if (nearest > distance) {
                nearest = self->nearest;
                found = 1;
                best = screen;
            }
            drawn++;
        }
    }
    if (drawn == 0) {
        self->model.show(0);
    } else {
        MeshPiece_Build(mesh);
        self->model.show(1);
    }
    if (found) {
        if ((f32)abs_701178(best.x) < 10.0f) best.x = 0.0f;
        if ((f32)abs_701178(best.y) < 10.0f) best.y = 0.0f;
        LensFlare_Place((void *)self->ring, &best);
    } else {
        LensFlare_Show((u8 *)self->ring, 0);
    }
    return 1;
}
#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset



extern "C" void *LensFlare_Destroy(void *arg0, s32 arg1);
/* Frees the glare of the floodlights and its rings. */
extern "C" void LampGlare_Release(u8 *arg0) {
    if (*(void **)(arg0 + 0x524) != 0) {
        LensFlare_Destroy(*(void **)(arg0 + 0x524), 1);
        *(void **)(arg0 + 0x524) = 0;
    }
    Screen_DetachNode(arg0 + 0x2A0);
}

extern "C" void LensFlare_Show(u8 *arg0, s32 arg1);
/* Turns on or off the glare of the floodlights. */
extern "C" void LampGlare_Show(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    p[0x224] = arg1;
    if (*(u8 **)(p + 0x524) != 0) {
        LensFlare_Show(*(u8 **)(p + 0x524), arg1);
    }
    if (arg1 != 0) {
        if (!((p[0x2C4] >> 6) & 1)) {
            ((VObj10 *)(p + 0x2A0))->vf10(1);
        }
    } else {
        if ((p[0x2C4] >> 6) & 1) {
            ((VObj10 *)(p + 0x2A0))->vf10(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
/* Removes the holder of the stadium. */
s32 Ballpark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void UpdateTask_Create(s32);
extern u8 lbl_1_data_165FB8[];

extern void Task_QueryType(void);
void *lbl_1_data_165CF8[8] = {
    0, 0, (void *)LampGlare_Destroy, (void *)Task_QueryType, (void *)LampGlare_RunStep, (void *)LampGlare_Build,
    (void *)LampGlare_Update, (void *)LampGlare_Release
};
