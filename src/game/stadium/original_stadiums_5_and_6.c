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
extern void *lbl_1_data_1667F0[];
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
extern u8 gStadiumFiles[];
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

extern u8 lbl_1_data_165FD8[];
extern void ModelTextures_Init(void *);

extern void ModelTextures_Apply(void *);
extern void *Engine_GetGraphics(void);
extern void *Gfx_GetTextures(void *);
extern void TexSet_Reset(void *);
extern void TextureSource_AddImages(void *, s32, s32);

extern void ModelTextures_Destroy(void *, int);

extern u8 lbl_1_data_166010[184];
extern const f32 slotAngles[9];

extern s32 MillerPark_Create(s32, s32);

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

struct D702A2C { u8 pad[0x16]; u8 f16; };
struct V702A2C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void vA4(s32, s32, D702A2C *); virtual void vA8(); virtual void vAC(s32); virtual void vB0(s32); };
extern "C" void Ball_SetGravityScale(f32);

#pragma cplusplus reset

extern u8 lbl_1_data_1660C8[176];
extern void StadiumView_SetLight(void *, s32);
extern void LampGlare_Show(void *, s32);
extern void Stadium_ShowLampPieces(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern u8 lbl_1_data_166178[176];

#pragma dont_inline reset

extern void *fn_1_70376C_(void);
extern u8 lbl_1_data_166240[184];
extern void Ball_SetBounceScale(f32, f32);
extern f32 lbl_1_rodata_45B20;
extern f32 lbl_1_rodata_45B24;
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

extern u32 lbl_1_data_166234[3];

extern void *SheaStadium_UpdateHomeRunCamera(void *, s32);

extern void *SheaStadium_StartHomeRunCamera(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_data_1662F8[176];

extern f32 lbl_1_rodata_45B58;
extern f32 lbl_1_rodata_45B5C;

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_1663A8[176];

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_166458[176];

extern void TextureReplace_Init(void *);
extern void Stadium_HideUnseenParts(void *);
extern u8 lbl_1_data_166568[184];
#pragma dont_inline on

#pragma dont_inline reset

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
#pragma dont_inline on
class C704370 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
typedef struct { u32 id; s32 n; } H704370;
typedef struct { u8 pad[0x53]; u8 slot; } I704370;
typedef struct {
    u8 pad0[0x2a8]; f32 behindHomeLimit; u8 pad2[0x5c4 - 0x2ac]; s32 loadState; u8 pad3[0x5f0 - 0x5c8]; C704370 **parts; u8 pad4[0x6b4 - 0x5f4]; u8 *entries;
    u8 pad5[0x838 - 0x6b8]; s32 *partCount;
    u8 sign1Anim[0x18]; H704370 sign1Material; s32 sign1Picture; s32 sign1Palette; s32 sign1Time; s32 sign1Frame;
    u8 sign2Anim[0x18]; H704370 sign2Material; s32 sign2Picture; s32 sign2Palette; s32 sign2Time; s32 sign2Frame; s32 sign2Wait; s32 targetPart;
    u8 sign3Anim[0x18]; H704370 sign3Material; s32 sign3Picture; s32 sign3Palette; s32 sign3Time; s32 sign3Frame; s32 showPart;
} S704370;
extern "C" int FileData_LoadTexture(int, int);
extern "C" int FileData_LoadPalette(int, int);
extern "C" void TextureReplace_SetSource(void *, void *);
extern "C" void TextureReplace_SetTarget(void *, int);

#pragma dont_inline reset

extern "C" void Stadium_HideUnseenParts(void *);

extern f32 lbl_1_rodata_45B7C;

extern "C" FieldVec Vec4_SetFromVec3(const f32 *, f32);
extern "C" FieldVec Vec_Add(const FieldVec &, const FieldVec &);
extern "C" FieldVec Vec_Divide(const FieldVec &, f32);

#pragma dont_inline on

#pragma cplusplus reset

extern void *Org02Stadium_UpdateHomeRunCamera(void *, s32);

extern void Org02Stadium_StartHomeRunCamera(u8 *);

extern void *Org02Stadium_Destroy(void *, s32);

extern u8 lbl_1_data_166620[176];

extern void TextureReplace_Destroy(void *, s32);
extern f32 lbl_1_rodata_45BC8[3];
extern void *lbl_1_data_1667F0[];
#pragma dont_inline on

#pragma dont_inline on
typedef struct { u8 pad[0x64]; s32 kind; } C704F10;
typedef struct { u8 pad[0x50]; u16 flags; u8 pad52; u8 slot; } I704F10;
typedef struct {
    u8 pad0[0x5f0]; void **parts; u8 pad1[0x600 - 0x5f4]; s32 numParts; u8 pad2[0x698 - 0x604]; C704F10 *sky; u8 pad3[0x6b4 - 0x69c]; I704F10 *entries;
} S704F10;
typedef struct { f32 r, g, b, a; } V704F10 __attribute__((aligned(16)));
extern void Sky_SetTimeOfDay();
extern void Sky_GetOutsideTint();
extern void Node_SetColor();

#pragma dont_inline reset

/* Sets up the invented stadium with the ferris wheel (file org05) with its ferris wheel and its ship still
   unknown. */
void *Org05Stadium_Create(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 i = 0;
    Stadium_Create(arg0, arg1);
    *(u8 **)self = ((u8 *)lbl_1_data_1667F0);
    *(u8 **)(self + 0x40) = ((u8 *)lbl_1_data_1667F0) + 0x1C;
    *(f32 *)(self + 0x86C) = 0.0f;
    *(f32 *)(self + 0x870) = 0.001f;
    *(f32 *)(self + 0x888) = 0.0f;
    *(f32 *)(self + 0x884) = 0.0f;
    *(f32 *)(self + 0x880) = 0.0f;
    *(f32 *)(self + 0x88C) = 1.0f;
    *(s32 *)(self + 0x85C) = -1;
    *(s32 *)(self + 0x860) = -1;
    *(s32 *)(self + 0x864) = -1;
    *(s32 *)(self + 0x868) = -1;
    while (i < 8) ((s32 *)(self + 0x83C))[i++] = -1;
    return arg0;
}

/* Creates the invented stadium with the ferris wheel (file org05) when that stadium is chosen. */
s32 Org05Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x890);
    if (result != 0) {
        result = (s32)Org05Stadium_Create((void *)result, arg1);
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_strength_reduction off
#pragma cplusplus on
struct SpinVec {
    f32 x, y, z, w;
    SpinVec() {}
    SpinVec(const SpinVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    SpinVec &operator=(const SpinVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
} __attribute__((aligned(16)));
struct SpinItem { u8 pad[0x53]; u8 slot; };
struct SpinPanel { u8 pad0[0x5C4]; s32 loadState; u8 pad5C8[0x5F0 - 0x5C8]; void **list; u8 pad5F4[0x6B4 - 0x5F4]; SpinItem *items; u8 pad6B8[0x838 - 0x6B8]; s32 *count; s32 cabins[8]; s32 wheel, wheelTwin, ship, shipTwin; f32 shipSwingSpeed; u8 pad870[0x880 - 0x870]; SpinVec cabinArm; };
extern "C" {
extern void Node3D_SetMode(void *, s32);
extern SpinVec *Node3D_GetRotation(void *);
extern SpinVec *Node3D_GetPosition(void *);
extern void Node3D_SetRotation(void *, SpinVec *);
extern SpinVec Vec_Subtract(SpinVec *, SpinVec *);
}
/* Prepares the invented stadium with the ferris wheel (file org05) once its files are loaded and finds the ferris
   wheel, its cabins and the swinging ship. */
extern "C" void Org05Stadium_Build(SpinPanel *self) {
    s32 off; s32 i; s32 n;
    ((void (*)(void *))Stadium_Build)(self);
    if (self->loadState != 7) {
        for (n = 0, i = 0, off = 0; i < *self->count; off += 0x54, i++) {
            s32 kind = ((SpinItem *)((u8 *)self->items + off))->slot;
            if (kind == 1) {
                self->wheel = i;
            } else if (kind == 2) {
                self->cabins[n++] = i;
            } else if (kind == 4) {
                self->wheelTwin = i;
            } else if (kind == 3) {
                self->ship = i;
                Node3D_SetMode(self->list[i], 1);
                SpinVec v(*Node3D_GetRotation(self->list[self->ship]));
                v.z = 0.9424779f;
                Node3D_SetRotation(self->list[self->ship], &v);
            } else if (kind == 5) {
                self->shipTwin = i;
                Node3D_SetMode(self->list[i], 1);
            }
        }
        if (self->cabins[0] >= 0 && self->wheel >= 0) {
            SpinVec *a = Node3D_GetPosition(self->list[self->wheel]);
            self->cabinArm = Vec_Subtract(Node3D_GetPosition(self->list[self->cabins[0]]), a);
        }
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct Mtx70540C { f32 m[3][4]; } __attribute__((aligned(16)));
extern "C" {
extern void Stadium_Update(void *);
extern void Node3D_AddRotationZ(void *, f32);
extern SpinVec *Node3D_GetRotation(void *);
extern SpinVec *Node3D_GetPosition(void *);
extern void Node3D_SetRotation(void *, SpinVec *);
extern void Mtx_SetIdentity(Mtx70540C *);
extern void Mtx_RotateZ(Mtx70540C *, f32);
extern SpinVec Mtx_MultVec4(Mtx70540C *, SpinVec *);
extern void Node3D_SetPosition(void *, const SpinVec &);
extern f32 Angle_Wrap(f32);
}
extern f32 lbl_1_data_1667E8[];
/* Turns the ferris wheel of the invented stadium with the ferris wheel (file org05) and swings the ship, one
   frame. */
extern "C" void Org05Stadium_Update(SpinPanel *self) {
    s32 i;
    Stadium_Update(self);
    Node3D_AddRotationZ(self->list[self->wheel], 0.001f);
    SpinVec pos(*Node3D_GetRotation(self->list[self->wheel]));
    SpinVec base(*Node3D_GetPosition(self->list[self->wheel]));
    Node3D_SetRotation(self->list[self->wheelTwin], &pos);
    Mtx70540C m;
    Mtx_SetIdentity(&m);
    Mtx_RotateZ(&m, pos.z);
    SpinVec off = Mtx_MultVec4(&m, &self->cabinArm);
    if (self->cabins[0] >= 0) {
        Node3D_SetPosition(self->list[self->cabins[0]], ((SpinVec (*)(const SpinVec &, const SpinVec &))Vec_Add)(base, off));
    }
    for (i = 1; i < 8; i++) {
        if (self->cabins[i] >= 0) {
            f32 a = Angle_Wrap((f32)(pos.z + (f64)0.7853982f * i));
            Mtx_SetIdentity(&m);
            Mtx_RotateZ(&m, a);
            off = Mtx_MultVec4(&m, &self->cabinArm);
            Node3D_SetPosition(self->list[self->cabins[i]], ((SpinVec (*)(const SpinVec &, const SpinVec &))Vec_Add)(base, off));
        }
    }
    if (self->ship >= 0) {
        SpinVec p(*Node3D_GetRotation(self->list[self->ship]));
        if (p.z > 0.0f) self->shipSwingSpeed -= (*(f32 *)lbl_1_data_1667E8);
        if (p.z < 0.0f) self->shipSwingSpeed += (*(f32 *)lbl_1_data_1667E8);
        p.z = Angle_Wrap(p.z + self->shipSwingSpeed);
        Node3D_SetRotation(self->list[self->ship], &p);
        Node3D_SetRotation(self->list[self->shipTwin], &p);
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset



#pragma cplusplus on
/* Shows only what the camera sees of the invented stadium with the ferris wheel (file org05); the cabins go with
   the wheel. */
extern "C" void Org05Stadium_HideUnseenParts(void *arg0) {
    s32 *p;
    s32 i;
    Stadium_HideUnseenParts(arg0);
    p = (s32 *)arg0;
    for (i = 0; i < 8; i++) {
        s32 idx = p[0x83C / 4];
        if (idx >= 0) {
            void **tbl = (void **)((s32 *)arg0)[0x5F0 / 4];
            VObj *obj = (VObj *)tbl[idx];
            u8 *o2 = (u8 *)tbl[((s32 *)arg0)[0x85C / 4]];
            obj->vf10((o2[0x24] >> 6) & 1);
        }
        p++;
    }
}
#pragma cplusplus reset

/* Removes the invented stadium with the ferris wheel (file org05) from memory. */
s32 Org05Stadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_7057F8(s32 arg0, int arg1) {
    return Org05Stadium_Destroy(arg0 - 0x40, arg1);
}

extern void *lbl_1_data_1668A0[];
/* Creates the invented stadium of file org06 when that stadium is chosen. */
s32 Org06Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1668A0);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1668A0) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Removes the invented stadium of file org06 from memory. */
s32 Org06Stadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 fn_1_7058EC(s32 arg0, int arg1) {
    return Org06Stadium_Destroy(arg0 - 0x40, arg1);
}

/* Tells which files a stadium needs. */
void Stadium_GetFiles(Vec3u *arg0, s32 arg1) {
    s32 i = arg1 - 1;
    *arg0 = ((Vec3u *)gStadiumFiles)[i];
}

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
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_45BE8[2] = { 0.001f, 0.0f };
f32 lbl_1_data_1667E8[2] = { 0.0001f, 0.0f };
void *lbl_1_data_1667F0[44] = {
    0, 0, (void *)Org05Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_7057F8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Org05Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Org05Stadium_HideUnseenParts, (void *)Org05Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_1668A0[44] = {
    0, 0, (void *)Org06Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_7058EC, (void *)PlayCamera_StartInjuryView,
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
u8 gStadiumFiles[496] = {
    0, 0, 0, 65, 0, 0, 0, 66, 64, 1, 32, 28, 0, 0, 0, 67, 0, 0, 0, 68, 64, 1, 105, 196, 0, 0, 0, 36, 0, 0, 0, 39,
    64, 1, 39, 136, 0, 0, 0, 107, 0, 0, 0, 108, 64, 0, 250, 40, 0, 0, 1, 53, 0, 0, 1, 54, 64, 1, 27, 152, 0, 0, 0,
    77, 0, 0, 0, 78, 64, 1, 130, 32, 0, 0, 0, 73, 0, 0, 0, 74, 64, 1, 0, 156, 0, 0, 0, 79, 0, 0, 0, 80, 64, 1, 63,
    92, 0, 0, 0, 59, 0, 0, 0, 60, 64, 1, 110, 36, 0, 0, 0, 89, 0, 0, 0, 90, 64, 0, 255, 56, 0, 0, 0, 21, 0, 0, 0,
    20, 64, 1, 35, 184, 0, 0, 0, 91, 0, 0, 0, 92, 64, 1, 95, 20, 0, 0, 0, 8, 0, 0, 0, 56, 64, 1, 45, 32, 0, 0, 0,
    113, 0, 0, 0, 114, 64, 0, 216, 56, 0, 0, 0, 63, 0, 0, 0, 64, 64, 1, 31, 12, 0, 0, 0, 81, 0, 0, 0, 82, 64, 0,
    226, 88, 0, 0, 0, 34, 0, 0, 0, 37, 64, 1, 75, 212, 0, 0, 0, 99, 0, 0, 0, 100, 64, 0, 223, 200, 0, 0, 0, 50, 0,
    0, 0, 57, 64, 1, 75, 232, 0, 0, 0, 69, 0, 0, 0, 70, 64, 1, 70, 176, 0, 0, 0, 71, 0, 0, 0, 72, 64, 1, 224, 140,
    0, 0, 0, 83, 0, 0, 0, 84, 64, 1, 78, 224, 0, 0, 0, 87, 0, 0, 0, 88, 64, 1, 155, 80, 0, 0, 0, 101, 0, 0, 0, 102,
    64, 1, 35, 124, 0, 0, 0, 105, 0, 0, 0, 106, 64, 1, 61, 132, 0, 0, 0, 61, 0, 0, 0, 62, 64, 0, 245, 212, 0, 0, 0,
    75, 0, 0, 0, 76, 64, 1, 224, 56, 0, 0, 0, 85, 0, 0, 0, 86, 64, 1, 38, 48, 0, 0, 0, 23, 0, 0, 0, 22, 64, 1, 182,
    92, 0, 0, 0, 103, 0, 0, 0, 104, 64, 1, 144, 64, 0, 0, 0, 93, 0, 0, 0, 94, 64, 2, 36, 232, 0, 0, 0, 95, 0, 0, 0,
    96, 64, 1, 107, 180, 0, 0, 0, 97, 0, 0, 0, 98, 64, 1, 104, 220, 0, 0, 6, 168, 0, 0, 6, 169, 64, 1, 74, 96, 0, 0,
    14, 217, 0, 0, 14, 219, 64, 1, 51, 236, 0, 0, 14, 220, 0, 0, 14, 221, 64, 1, 75, 4, 0, 0, 15, 160, 0, 0, 15,
    162, 64, 1, 47, 12, 0, 0, 1, 253, 0, 0, 1, 254, 64, 0, 9, 64, 0, 0, 5, 215, 0, 0, 5, 216, 64, 0, 8, 232, 0, 0,
    1, 251, 0, 0, 1, 252, 64, 0, 12, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
