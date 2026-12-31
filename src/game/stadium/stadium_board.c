/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#pragma ipa file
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

#pragma dont_inline reset

extern void *ComericaPark_StartHomeRunCamera(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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
extern u8 lbl_1_data_1667F0[176];
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

extern u8 lbl_1_data_1668A0[176];

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *CitizensBankPark_UpdateHomeRunCamera(void *, s32);

extern void *CitizensBankPark_StartHomeRunCamera(void *, s32);

extern u8 lbl_1_data_166C10[176];

extern u8 lbl_1_data_166CC0[32];
extern void Task_Init(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

/* Removes the pictures of the scoreboard of the stadium. */
extern "C" s32 StadiumBoard_Destroy(s32 arg0, s32 arg1) {
    void **p;
    s32 i;
    if (arg0 != 0) {
        p = (void **)arg0;
        for (i = 0; i < 2; i++) {
            if (p[3] != 0) {
                if (p[3] != 0) {
                    TextPicture_Destroy(p[3], 1);
                    p[3] = 0;
                }
            }
            p++;
        }
        if (M2C_FIELD((void *)arg0, void **, 0x14) != 0) {
            if (M2C_FIELD((void *)arg0, void **, 0x14) != 0) {
                TextPicture_Destroy(M2C_FIELD((void *)arg0, void **, 0x14), 1);
                M2C_FIELD((void *)arg0, void **, 0x14) = 0;
            }
        }
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma dont_reuse_strings on
typedef struct { u8 pad0[0xC]; s32 maxWidth; s32 maxHeight; u8 pad14[0x2C]; } Img711110;
typedef struct { u8 pad0[8]; void **textures; s32 *palettes; } PaneTex800156D8;
typedef struct { u8 pad0[0xC]; PaneTex800156D8 *textureSet; } Pane800156D8;

/* 0x70 bytes: two small names (0, 1) and the score table (2), each with its picture and its two colour lists */
typedef struct {
    void **tex[3];
    Img711110 *img[3];
    s32 colA[6];
    s32 colB[6];
    s32 unk48;
    s32 unk4C[7];
    u8 balls;
    u8 strikes;
    u8 outs;
    void *pane;
} Board7072E8;

extern "C" void *TextPicture_Create(void *);
extern "C" void TextPicture_SetFormat(void *, s32);
extern "C" void fn_1_7113E0(void *, s32);
extern "C" void TextPicture_SetStyle(void *, s32);
extern "C" s32 TextPicture_SetSize(void *, u32, u32);
extern "C" void TextPicture_SetGlyphSize(void *, s32, s32);
extern "C" void TextPicture_DrawText(Img711110 *, u16, u16, u16, u16, const u16 *);
extern "C" void *TextPicture_GetTexture(void *);
extern "C" s32 TextPicture_MakePalette(void *, s32, s32, s32 *);
extern "C" Pane800156D8 *ModelNode_GetModel(void *);
extern "C" void StadiumBoard_DrawInningNumbers(Board7072E8 *, s32);
extern "C" void StadiumBoard_DrawInningRuns(Board7072E8 *, s32, s32, s32, s32);
extern "C" void StadiumBoard_UpdatePictures(Board7072E8 *, s32);
extern "C" void StadiumBoard_ClearInnings(Board7072E8 *);
extern "C" void StadiumBoard_DrawRuns(Board7072E8 *, s32, s32);
extern "C" void StadiumBoard_DrawHits(Board7072E8 *, s32, s32);
extern "C" void StadiumBoard_DrawErrors(Board7072E8 *, s32, s32);
extern "C" void StadiumBoard_DrawCount(Board7072E8 *, s32, s32, s32);
extern "C" s32 Match_IsHomeRunMode(void);
extern "C" s32 Match_IsPracticeMode(void);
extern "C" int sprintf(char *, const char *, ...);
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, u32);
extern char numberFormatB3CD8[];
extern char lbl_1_data_EC24[];
extern u16 gNumberText[32];

/* 16-bit text ends in 0xFFFF; these four are Text_GetEndLength, Text_Copy, Text_AppendLetters and Text_FormatNumber of other files, inlined here */
typedef struct { u16 code[11]; } Digits7072E8;
typedef struct { u16 code[2]; } Codes7072E8;
/* the same, on a word boundary */
typedef struct { Digits7072E8 text; } __attribute__((aligned(4))) DigitsCell7072E8;
typedef struct { Codes7072E8 text; } __attribute__((aligned(4))) CodesCell7072E8;
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text7072E8;
/* one value for each team */
typedef struct { u8 *of[2]; } __attribute__((aligned(8))) TeamPair7072E8;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars7072E8;
__declspec(section ".rodata") static Digits7072E8 digitCodes_45CD8 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static CodesCell7072E8 minusCodes_45CF0 = { { { 27, 0xFFFF } } };
#pragma legacy_struct_alignment on
static inline s32 textLen7072E8(const u16 *s) {
    s32 n = 0;
    while (s[n] != 0xFFFF) {
        n++;
    }
    return n;
}

static inline void textCopy7072E8(u16 *dst, const u16 *src) {
    while (*src != 0xFFFF) {
        *dst++ = *src++;
    }
    *dst = 0xFFFF;
}

static inline u16 *textCat7072E8(u16 *dst, const u16 *src, s32 cnt) {
    s32 n = textLen7072E8(dst);
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
        if (--cnt <= 0) {
            break;
        }
    }
    dst[n] = 0xFFFF;
    return dst;
}

static inline u16 *textNumber7072E8(s32 n) {
    DigitsCell7072E8 digits;
    Text7072E8 rev;
    s32 len;
    digits.text = digitCodes_45CD8;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Codes7072E8 minus = minusCodes_45CF0.text;
        textCopy7072E8(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars7072E8 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (s32 i = 0; i < len; i++) {
        textCat7072E8(rev.code, &digits.text.code[n % 10], 1);
        n /= 10;
    }
    for (s32 i = len - 1; i >= 0; i--) {
        textCat7072E8(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
/* object made with Memory_New and set up by TextPicture_Create, which returns it like a constructor */
static inline Img711110 *newImg7072E8(void) {
    void *p = (void *)Memory_New(0x40);
    if (p != 0) {
        p = TextPicture_Create(p);
    }
    return (Img711110 *)p;
}

static inline void setCell7072E8(Img711110 *img, s32 w, s32 h) {
    img->maxWidth = w;
    img->maxHeight = h;
}

extern "C" void StadiumBoard_Create(Board7072E8 *self);
/* Creates the scoreboard of the stadium. */
extern "C" Board7072E8 *StadiumBoard_Open(void) {
    Board7072E8 *self = (Board7072E8 *)Memory_New(0x70);
    if (self == 0) {
        return 0;
    }
    StadiumBoard_Create(self);
    return self;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Makes the three pictures of the scoreboard: the two team names and the figures. */
extern "C" void StadiumBoard_Create(Board7072E8 *self) {
    s32 i;
    for (i = 0; i < 2; i++) {
        self->img[i] = newImg7072E8();
        TextPicture_SetFormat(self->img[i], 20);
        fn_1_7113E0(self->img[i], 0);
        TextPicture_SetStyle(self->img[i], 2);
        TextPicture_SetStyle(self->img[i], 0x10);
        TextPicture_SetSize(self->img[i], 0x40, 0x20);
        TextPicture_SetGlyphSize(self->img[i], 26, 26);
        setCell7072E8(self->img[i], 0x20, 0x20);
    }
    self->img[2] = newImg7072E8();
    TextPicture_SetFormat(self->img[2], 20);
    fn_1_7113E0(self->img[2], 0);
    TextPicture_SetStyle(self->img[2], 2);
    TextPicture_SetStyle(self->img[2], 0x10);
    TextPicture_SetSize(self->img[2], 0x100, 0x80);
    TextPicture_SetGlyphSize(self->img[2], 26, 26);
    setCell7072E8(self->img[2], 0x20, 0x20);
    self->colA[0] = 0;
    self->colA[1] = 0xFF48C0D8;
    self->colA[2] = 0xFF50AAFA;
    self->colB[0] = 0;
    self->colB[1] = 0xFF48C0D8;
    self->colB[2] = 0xFF50AAFA;
    self->unk48 = 1;
    self->unk4C[0] = 0;
    self->unk4C[1] = 0;
    self->unk4C[3] = 0;
    self->unk4C[5] = 0;
    self->unk4C[2] = 0;
    self->unk4C[4] = 0;
    self->unk4C[6] = 0;
    StadiumBoard_DrawInningNumbers(self, 1);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the final score, with an X when the home team did not need its last turn. */
extern "C" void StadiumBoard_ShowFinal(Board7072E8 *self, u8 *game, u8 **teams) {
    s32 i;
    s32 no;
    s32 first;
    StadiumBoard_ClearInnings(self);
    StadiumBoard_DrawInningNumbers(self, game[0]);
    first = game[0]; if (first % 10 == 0) { first--; }
    for (no = first / 10 * 10 + 1; no < game[0] + 1; no++) {
        StadiumBoard_DrawInningRuns(self, 0, no, (teams[2] + no)[0x806], 0);
        StadiumBoard_DrawInningRuns(self, 1, no, (teams[3] + no)[0x806], 0);
    }
    StadiumBoard_DrawCount(self, 0, 0, 0);
    {
        TeamPair7072E8 team = { { teams[2], teams[3] } };
        for (i = 0; i < 2; i++) {
            StadiumBoard_DrawHits(self, i, team.of[i][0x804]);
            StadiumBoard_DrawErrors(self, i, team.of[i][0x805]);
            StadiumBoard_DrawRuns(self, i, team.of[i][0x803]);
        }
    }
    if (teams[3] == teams[0]) {
        StadiumBoard_DrawInningRuns(self, 1, game[0], (teams[3] + game[0])[0x806], 1);
    } else {
        StadiumBoard_DrawInningRuns(self, 0, game[0], 0, 0);
        StadiumBoard_DrawInningRuns(self, 1, game[0], 0, 1);
    }
    StadiumBoard_UpdatePictures(self, 0);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Leaves the scoreboard empty, for practices and the Home Run mode. */
extern "C" void StadiumBoard_Clear(Board7072E8 *self) {
    s32 i;
    s32 j;
    StadiumBoard_ClearInnings(self);
    static const u16 blankSrc[] = { 0, 0xFFFF };
    const u16 *src = blankSrc;
    u16 blank[] = { *src++, *src++ };
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 10; j++) {
            s32 x = j * 24 + 2;
            s32 y = i * 24;
            TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, blank);
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the whole scoreboard: innings, count, runs, hits and errors. */
extern "C" void StadiumBoard_Refresh(Board7072E8 *self, u8 *game, u8 **teams, s32 all) {
    s32 no;
    s32 half;
    s32 halves;
    s32 inning;
    if (teams[2] == 0 || teams[3] == 0) {
        return;
    }
    StadiumBoard_ClearInnings(self);
    if (Match_IsHomeRunMode() || Match_IsPracticeMode()) {
        return;
    }
    StadiumBoard_DrawInningNumbers(self, game[0]);
    inning = game[0];
    if (game[0] % 10 == 0) {
        inning--;
    }
    no = inning / 10 * 10 + 1;
    half = no * 2 - 1;
    halves = game[0] * 2;
    if (game[2] != 0) {
        halves++;
    }
    for (s32 i = 0; i < 10; i++) {
        s32 runs[] = { (teams[2] + no)[0x806], (teams[3] + no)[0x806] };
        for (s32 j = 0; j < 2; j++) {
            if (half >= halves) {
                break;
            }
            if (all == 0 && half == halves - 1 && runs[j] == 0) {
                break;
            }
            StadiumBoard_DrawInningRuns(self, j, no, runs[j], 0);
            half++;
        }
        no++;
    }
    StadiumBoard_DrawCount(self, game[0x1A], game[0x1B], game[0x1C]);
    {
        TeamPair7072E8 team = { { teams[2], teams[3] } };
        for (s32 i = 0; i < 2; i++) {
            StadiumBoard_DrawHits(self, i, team.of[i][0x804]);
            StadiumBoard_DrawErrors(self, i, team.of[i][0x805]);
            StadiumBoard_DrawRuns(self, i, team.of[i][0x803]);
        }
    }
    StadiumBoard_UpdatePictures(self, 0);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the scoreboard as it was when the recorded play began. */
extern "C" void StadiumBoard_RefreshForReplay(Board7072E8 *self, u8 *const *teams, const u8 *game) {
    Codes7072E8 blank = { { 0, 0xFFFF } };
    s32 no = game[4] / 10;
    s32 half = 0;
    s32 halves = game[4] * 2;
    if (game[5] != 0) {
        halves++;
    }
    StadiumBoard_DrawInningNumbers(self, 1);
    for (s32 i = 0; i < 10; i++) {
        s32 runs[] = { (teams[2] + no)[0x806], (teams[3] + no)[0x806] };

        for (s32 j = 0; j < 2; j++) {
            s32 x = i * 24 + 2;
            s32 y = j * 24;
            if (half < halves) {
                TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, textNumber7072E8(runs[j]));
            } else {
                TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, blank.code);
            }
            half++;
        }
        no++;
    }
    StadiumBoard_DrawCount(self, game[6], game[7], game[8]);
    for (s32 i = 0; i < 2; i++) {
        StadiumBoard_DrawHits(self, i, game[i + 0xB]);
        StadiumBoard_DrawErrors(self, i, game[i + 0xD]);
        StadiumBoard_DrawRuns(self, i, game[i + 9]);
    }
    StadiumBoard_UpdatePictures(self, 0);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset



/* Changes one of the three colours of the team names of the scoreboard. */
void StadiumBoard_SetNameColour(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x18) = arg2;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        break;
    }
}

/* Changes one of the three colours of the figures of the scoreboard. */
void StadiumBoard_SetFigureColour(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x34) = arg2;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x38) = arg2;
        break;
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Puts the newly written pictures on the piece of the scoreboard. */
extern "C" void StadiumBoard_UpdatePictures(Board7072E8 *self, s32 all) {
    void *tex;
    Img711110 *img = 0;
    s32 *col;
    void **from = ModelNode_GetModel(self->pane)->textureSet->textures;
    s32 *to = ModelNode_GetModel(self->pane)->textureSet->palettes;
    s32 found = 0;
    while ((tex = *from) != 0) {
        if (TextPicture_GetTexture(self->img[2]) == tex) {
            img = self->img[2];
            col = self->colB;
            found = 1;
        } else if (all == 1) {
            tex = *from;
            if (TextPicture_GetTexture(self->img[0]) == tex) {
                img = self->img[0];
                col = self->colA;
                found = 1;
            } else {
                tex = *from;
                if (TextPicture_GetTexture(self->img[1]) == tex) {
                    img = self->img[1];
                    col = self->colA;
                    found = 1;
                }
            }
        }
        if (found) {
            *from = TextPicture_GetTexture(img);
            *to = TextPicture_MakePalette(img, 0, 0, col);
            found = 0;
        }
        from += 2;
        to += 2;
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Finds in a piece of the stadium the three pictures of the scoreboard and takes their place. */
extern "C" void StadiumBoard_AttachPiece(Board7072E8 *self, void *pane) {
    s32 found;
    Img711110 *img = 0;
    s32 *col = 0;
    void **from = ModelNode_GetModel(pane)->textureSet->textures;
    s32 *to = ModelNode_GetModel(pane)->textureSet->palettes;
    found = 0;
    self->pane = pane;
    while (*from != 0) {
        if (*self->tex[1] == *from) {
            img = self->img[0];
            col = self->colA;
            found = 1;
        } else if (*self->tex[2] == *from) {
            img = self->img[1];
            col = self->colA;
            found = 1;
        } else if (*self->tex[0] == *from) {
            img = self->img[2];
            col = self->colB;
            found = 1;
        }
        if (found) {
            *from = TextPicture_GetTexture(img);
            *to = TextPicture_MakePalette(img, 0, 2, col);
            found = 0;
        }
        from += 2;
        to += 2;
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the two team names on the scoreboard. */
extern "C" void StadiumBoard_DrawTeamNames(Board7072E8 *self, const u16 *a, const u16 *b, s32 cutA, s32 cutB) {
    s32 i;
    if (cutA) {
        u16 s[12];
        s[10] = 0xFFFF;
        for (i = 0; i < 10; i++) {
            s[i] = a[i];
        }
        TextPicture_DrawText(self->img[0], 0, 0, 0x40, 0x1C, s);
    } else {
        TextPicture_DrawText(self->img[0], 0, 0, 0x40, 0x1C, a);
    }
    if (cutB) {
        u16 s[12];
        s[10] = 0xFFFF;
        for (i = 0; i < 10; i++) {
            s[i] = b[i];
        }
        TextPicture_DrawText(self->img[1], 0, 0, 0x40, 0x1C, s);
    } else {
        TextPicture_DrawText(self->img[1], 0, 0, 0x40, 0x1C, b);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* 255 and 128 are in the constants of this file, but no function reads them */
extern const f32 spareLevels7072E8[2];
const f32 spareLevels7072E8[2] = { 255.0f, 128.0f };
/* Writes the numbers of the innings on the scoreboard, ten by ten. */
extern "C" void StadiumBoard_DrawInningNumbers(Board7072E8 *self, s32 inning) {
    s32 no; s32 last = 9; s32 i;
    Codes7072E8 blank = { { 0, 0xFFFF } };
    if (inning >= 10) {
        last = inning;
    }
    if (inning % 10 == 0) {
        inning--;
    }
    no = inning / 10 * 10 + 1;
    for (i = 0; i < 10; i++) {
        s32 x = i * 24 + 2;
        s32 w = 24;
        if (no < 10) {
            x += 2.0f;
            w -= 4.0f;
        }
        if (last < no) {
            TextPicture_DrawText(self->img[2], x, 0x60, x + w, 0x77, blank.code);
        } else {
            TextPicture_DrawText(self->img[2], x, 0x60, x + w, 0x77, textNumber7072E8(no));
        }
        no++;
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the runs of a team in an inning on the scoreboard. */
extern "C" void StadiumBoard_DrawInningRuns(Board7072E8 *self, s32 team, s32 inning, s32 runs, s32 cross) {
    s32 i;
    s32 x;
    s32 y;
    s32 w = 24;
    s32 done;
    u16 text[6];
    inning %= 10;
    if (inning == 0) {
        x = team * 24 + 2;
        y = 48;
    } else {
        x = inning % 10 * 24 + 2;
        y = team * 24;
    }
    if (cross == 0 && runs < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    done = 0;
    textNumber7072E8(runs);
    for (i = 0; i < 5; i++) {
        text[i] = gNumberText[i];
        if (text[i] == 0xFFFF) {
            done = 1;
            break;
        }
    }
    if (cross != 0 && runs == 0) {
        text[0] = 243;
        text[1] = 0xFFFF;
        done = 1;
    }
    if (done) {
        TextPicture_DrawText(self->img[2], x, y, x + w, y + 23, text);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset






#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Clears the runs of every inning of the scoreboard. */
extern "C" void StadiumBoard_ClearInnings(Board7072E8 *self) {
    s32 i;
    s32 j;
    static const u16 blankSrc[] = { 0, 0xFFFF };
    const u16 *src = blankSrc;
    u16 blank[] = { *src++, *src++ };
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            s32 x = j * 24 + 2;
            s32 y = i * 24;
            if (j == 0) {
                x = i * 24 + 2;
                y = 48;
            }
            TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, blank);
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the total runs of a team on the scoreboard. */
extern "C" void StadiumBoard_DrawRuns(Board7072E8 *self, s32 col, s32 n) {
    char s[8];
    s32 x = (col * 3 + 2) * 24 + 2;
    s32 w = 24;
    if (n < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    sprintf(s, "%d", n);
    TextPicture_DrawText(self->img[2], x, 0x30, x + w, 0x47, textNumber7072E8(n));
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the hits of a team on the scoreboard. */
extern "C" void StadiumBoard_DrawHits(Board7072E8 *self, s32 col, s32 n) {
    char s[8];
    s32 x = (col + 1) * 72 + 2;
    s32 w = 24;
    if (n < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    sprintf(s, "%d", n);
    TextPicture_DrawText(self->img[2], x, 0x30, x + w, 0x47, textNumber7072E8(n));
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the errors of a team on the scoreboard. */
extern "C" void StadiumBoard_DrawErrors(Board7072E8 *self, s32 col, s32 n) {
    s32 x = (col * 3 + 4) * 24 + 2;
    s32 w = 24;
    if (n < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    TextPicture_DrawText(self->img[2], x, 0x30, x + w, 0x47, textNumber7072E8(n));
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes strikes, balls and outs on the scoreboard, and keeps them. */
extern "C" void StadiumBoard_DrawCount(Board7072E8 *self, s32 strikes, s32 balls, s32 outs) {
    TextPicture_DrawText(self->img[2], 0x4A, 0x48, 0x62, 0x5F, textNumber7072E8(balls));
    TextPicture_DrawText(self->img[2], 0x62, 0x48, 0x7A, 0x5F, textNumber7072E8(strikes));
    TextPicture_DrawText(self->img[2], 0x7A, 0x48, 0x92, 0x5F, textNumber7072E8(outs));
    self->strikes = strikes;
    self->balls = balls;
    self->outs = outs;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset





extern u8 lbl_1_data_166D00[176];

const s32 lbl_1_rodata_45D20[2] = { 5, 0 };

/* The functions of this file are compiled at its end: this puts their "%d" strings at multiples of 4. */
#pragma align_array_members on
