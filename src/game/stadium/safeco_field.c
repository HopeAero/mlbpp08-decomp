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

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void StadiumBoard_Create(void *);

typedef struct { u16 a, b; } U16Pair708690;
extern void StadiumBoard_ClearInnings(void *);
extern int TextPicture_DrawText();
extern const U16Pair708690 lbl_1_rodata_45D1C;
#pragma use_lmw_stmw on
extern const U16Pair708690 lbl_1_rodata_45D08;

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_166D00[];

/* Creates PETCO Park (San Diego) when that stadium is chosen. */
s32 PetcoPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166D00);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166D00) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Changes the wind of PETCO Park (San Diego): it always blows the same way and only its strength changes. */
void PetcoPark_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 2;
        gMatch[0x13] = 2;
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if ((u32)Random_GetBelow_8005F600(4) == 1) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] > 3) {
            gMatch[0x12] = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
}

/* Removes PETCO Park (San Diego) from memory. */
s32 PetcoPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_70CFF4(s32 arg0, s32 arg1) {
    return PetcoPark_Destroy(arg0 - 0x40, arg1);
}

extern void *lbl_1_data_166DB0[];
/* Creates Safeco Field (Seattle) when that stadium is chosen. */
s32 SafecoField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x860);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_166DB0);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_166DB0) + 0x1C;
        *(u32 *)(result + 0x83C) = 0;
        *(u32 *)(result + 0x840) = 0;
        *(u32 *)(result + 0x844) = 0;
        *(u32 *)(result + 0x848) = 0;
        *(u32 *)(result + 0x84C) = 0;
        *(f32 *)(result + 0x850) = *(f32 *)(result + 0x854) = *(f32 *)(result + 0x858) = 0.0f;
        *(f32 *)(result + 0x85C) = 1.0f;
        *(u8 *)(result + 0x797) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern void Memory_DeleteArray(void *);
extern void Stadium_Release(void *);
/* Frees what Safeco Field (Seattle) made for its roof and the rest of the stadium. */
void SafecoField_Release(void *arg0) {
    void **p = (void **)arg0;
    void *a = p[0x83C / 4];
    if (a != 0) {
        if (a != 0) {
            Memory_DeleteArray(a);
            p[0x83C / 4] = 0;
        }
    }
    a = p[0x840 / 4];
    if (a != 0) {
        if (a != 0) {
            Memory_DeleteArray(a);
            p[0x840 / 4] = 0;
        }
    }
    Stadium_Release(arg0);
}
#pragma cplusplus on
struct I70D138 { u8 pad[0x52]; u8 kind; u8 slot; };
struct P70D138 { f32 x, y; };
struct O70D138 { u8 pad[0x40]; f32 x; f32 y; f32 z; };
struct S70D138 {
    u8 pad0[0x5c4];
    s32 loadState;
    u8 pad5C8[0x5F0 - 0x5C8];
    O70D138 **parts;
    u8 pad5F4[0x6B4 - 0x5F4];
    I70D138 *entries;
    u8 pad6B8[0x740 - 0x6B8];
    FieldVec cornerA;
    FieldVec cornerB;
    u8 pad760[0x838 - 0x760];
    s32 *partCount;
    s32 *roofParts;
    P70D138 *roofStarts;
    s32 roofPartCount;
    u8 pad848[8];
    u8 roofPlane[0x40];
};
#pragma function_align 4
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma dont_inline off
#pragma inline_depth(8)
/* Prepares Safeco Field (Seattle) once its files are loaded and finds the pieces of its roof. */
extern "C" void SafecoField_Build(void *arg0) {
    extern void *Memory_NewArray(s32);
    extern void Node_SetColor(void *, const FieldVec &);
    extern void Plane_MakeFromPoints(void *, void *, void *, const FieldVec &);
    s32 i;
    s32 n;
    s32 j;
    S70D138 *self = (S70D138 *)arg0;
    Stadium_Build(self);
    if (self->loadState == 7) {
        return;
    }
    self->roofPartCount = 0;
    for (i = 0; i < *self->partCount; i++) {
        if ((s32)self->entries[i].slot == 1) {
            self->roofPartCount++;
        }
    }
    self->roofParts = (s32 *)Memory_NewArray(self->roofPartCount * 4);
    self->roofStarts = (P70D138 *)Memory_NewArray(self->roofPartCount * 8);
    self->roofPartCount = n = 0;
    for (j = 0; j < *self->partCount; j++) {
        O70D138 *o = self->parts[j];
        if ((s32)self->entries[j].slot == 1) {
            self->roofParts[self->roofPartCount] = j;
            self->roofStarts[self->roofPartCount].x = o->x;
            self->roofStarts[self->roofPartCount].y = o->z;
            self->roofPartCount++;
        } else if (self->entries[j].kind == 1) {
            if (n == 0) {
                Node_SetColor(o, FieldVec(1.0f, 1.0f, 1.0f, 1.0f));
            } else {
                Node_SetColor(o, FieldVec(232.0f / 255.0f, 208.0f / 255.0f, 174.0f / 255.0f, 1.0f));
            }
            n++;
        }
    }
    FieldVec v0(self->cornerA);
    FieldVec v1(self->cornerB);
    v0.z += 50.0f;
    v1.z += 50.0f;
    Plane_MakeFromPoints(self->roofPlane, &v0, &v1, FieldVec(v1.x, v1.y + 10.0f, v1.z, 1.0f));
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma function_align reset
#pragma cplusplus reset


/* Changes the wind of Safeco Field (Seattle): it blows one of two ways and its strength changes. */
void SafecoField_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x14] = 3;
            gMatch[0x13] = 3;
        } else {
            gMatch[0x14] = 2;
            gMatch[0x13] = 2;
        }
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if ((u32)Random_GetBelow_8005F600(4) == 1) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] > 3) {
            gMatch[0x12] = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
}

#pragma cplusplus on
extern "C" void Stadium_Update(void *);
/* Moves Safeco Field (Seattle) one frame, and its roof while it is closing. */
extern "C" void SafecoField_Update(void *arg0) {
    Stadium_Update(arg0);
    if (((s32 *)arg0)[0x848 / 4] == 4) {
        ((VObjAC *)arg0)->vAC(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows only what the camera sees of Safeco Field (Seattle); the roof has its own rule. */
extern "C" void SafecoField_HideUnseenParts(void *arg0) {
    long i;
    Stadium_HideUnseenParts(arg0);
    for (i = 0; i < ((s32 *)arg0)[0x844 / 4]; i++) {
        unsigned int idx = ((s32 *)((s32 *)arg0)[0x83C / 4])[i];
        VObj *obj = (VObj *)((void **)((s32 *)arg0)[0x5F0 / 4])[idx];
        obj->vf10(((u8 *)((s32 *)arg0)[0x6B8 / 4])[idx]);
    }
}

/* Prepares Safeco Field (Seattle) for the at-bat camera, with its roof. */
extern "C" void SafecoField_SetAtBatView(void *arg0) {
    s32 i;
    Stadium_SetAtBatView(arg0);
    for (i = 0; i < ((s32 *)arg0)[0x844 / 4]; i++) {
        unsigned int idx = ((s32 *)((s32 *)arg0)[0x83C / 4])[i];
        if (*(u16 *)((u8 *)((s32 *)arg0)[0x6B4 / 4] + idx * 0x54 + 0x50) & 0x8000) {
            ((u8 *)((s32 *)arg0)[0x6B8 / 4])[idx] = 0;
        } else {
            ((u8 *)((s32 *)arg0)[0x6B8 / 4])[idx] = 1;
        }
    }
}

/* Prepares Safeco Field (Seattle) for the change of sides, with the roof in sight. */
extern "C" void SafecoField_StartSideChange(void *arg0) {
    s32 i;
    Stadium_StartSideChange(arg0);
    for (i = 0; i < ((s32 *)arg0)[0x844 / 4]; i++) {
        unsigned int idx = ((s32 *)((s32 *)arg0)[0x83C / 4])[i];
        ((u8 *)((s32 *)arg0)[0x6B8 / 4])[idx] = 1;
    }
}

extern "C" s32 PlayCamera_IsHighView(u8 *);
#pragma function_align 4
/* Prepares Safeco Field (Seattle) for the cameras of the play, taking the roof away when it would cover the view. */
extern "C" void SafecoField_SetFieldView(u8 *arg0) {
    s32 i;
    Stadium_SetFieldView(arg0);
    if (PlayCamera_IsHighView(arg0 + 0x40)) {
        u8 flag = 1;
        if (Camera_TestPlane(arg0 + 0x3E0, arg0 + 0x850) > 0) {
            flag = 0;
        }
        for (i = 0; i < *(s32 *)(arg0 + 0x844); i++) {
            (*(u8 **)(arg0 + 0x6B8))[(*(s32 **)(arg0 + 0x83C))[i]] = flag;
        }
    } else {
        for (i = 0; i < *(s32 *)(arg0 + 0x844); i++) {
            (*(u8 **)(arg0 + 0x6B8))[(*(s32 **)(arg0 + 0x83C))[i]] = 1;
        }
    }
}
#pragma function_align reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct C_70D7AC {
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
    u8 pad5D1[0x277];
    s32 x840;
};
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern "C" void SafecoField_OpenRoof(u8 *, s32);
/* Gives Safeco Field (Seattle) its light and its sky, and closes the roof when it rains. */
extern "C" void SafecoField_SetTimeOfDay(C_70D7AC *self, s32 a, s32 b, u8 *d) {
    if (self->x5D0 == 0) {
        s32 done = 0;
        if (self->x840 == 0) {
            if (a == 0 || (a == 2 && d[0x16] == 0)) {
                SafecoField_OpenRoof((u8 *)self, 0);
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
#pragma cplusplus reset
#pragma cplusplus on
class O70D8E4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    u8 pad[0x3C];
    f32 x, y, z;
};
struct P70D8E4 { f32 x, y; };
struct S70D8E4 {
    u8 pad0[0x5F0];
    O70D8E4 **parts;
    u8 pad5F4[0x83C - 0x5F4];
    s32 *roofParts;
    P70D8E4 *roofStarts;
    s32 roofPartCount;
    s32 roofState;
};
#pragma opt_strength_reduction off
#pragma dont_inline on
/* Opens the roof of Safeco Field (Seattle), at once or little by little. */
void SafecoField_OpenRoof(u8 * self_, s32 arg1) {
    S70D8E4 * self = (S70D8E4 *)self_;
    s32 i;
    O70D8E4 *o;
    s32 j;
    if (self->roofState == 2) {
        return;
    }
    if (arg1 == 0) {
        for (i = 0; i < self->roofPartCount; i++) {
            o = self->parts[self->roofParts[i]];
            o->x = 1019.2384f + self->roofStarts[i].x;
            o->z = -1055.4479f + self->roofStarts[i].y;
            Node3D_SetChanged(o, 1);
            o->v4();
        }
        self->roofState = 2;
    } else if (self->roofState == 1) {
        for (j = 0; j < self->roofPartCount; j++) {
            o = self->parts[self->roofParts[j]];
            o->x += 0.33974615f;
            o->z += -0.35181597f;
            if (o->x > 1019.2384f + self->roofStarts[j].x) {
                o->x = 1019.2384f + self->roofStarts[j].x;
                o->z = -1055.4479f + self->roofStarts[j].y;
                self->roofState = 2;
            }
            Node3D_SetChanged(o, 1);
            o->v4();
        }
    } else if (self->roofState == 3) {
        self->roofState = 1;
    }
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma opt_strength_reduction off
void LampGlare_Show(void *, s32);
void SafecoField_OpenRoof(u8 *, s32);
void Node3D_SetChanged(void *, s32);
typedef struct { u8 pad[0x40]; f32 x; f32 f44; f32 y; } O70DCB0;
typedef struct { f32 x; f32 y; } P70DCB0;
void SafecoField_SetRoofFrame(u8 *self, s32 n);
#pragma cplusplus on
class V70DCB0 {
public:
    virtual void f8(); virtual void fC(); virtual void f10(); virtual void f14(); virtual void f18();
    virtual void f1C(); virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2C();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40();
    virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54();
    virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68();
    virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual void f7C();
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8C(); virtual void f90();
    virtual void f94(); virtual void f98(); virtual void f9C(); virtual void fA0(); virtual void fA4();
    virtual void fA8(); virtual void fAC(s32 a);
};
#pragma opt_strength_reduction off
typedef struct { u8 pad[0x40]; f32 x; f32 f44; f32 y; } O70DAD8;
typedef struct { f32 x; f32 y; } P70DAD8;
class V70DAD8 {
public:
    virtual void f8(); virtual void fC(); virtual void f10(); virtual void f14(); virtual void f18();
};
/* Closes the roof of Safeco Field (Seattle), at once or little by little. */
extern "C" void SafecoField_CloseRoof(u8 *self, s32 n) {
    O70DAD8 *o;
    s32 j;
    O70DAD8 *q;
    s32 i;

    if (*(s32 *)(self + 0x848) == 3) {
        return;
    }
    if (n == 0) {
        j = 0; for (; j < *(s32 *)(self + 0x844); j++) {
            o = (*(O70DAD8 ***)(self + 0x5F0))[(*(s32 **)(self + 0x83C))[j]];
            o->x = (*(P70DAD8 **)(self + 0x840))[j].x;
            o->y = (*(P70DAD8 **)(self + 0x840))[j].y;
            Node3D_SetChanged(o, 1);
            ((V70DAD8 *)o)->f18();
        }
        *(s32 *)(self + 0x848) = 3;
        self[0x794] = 1;
    } else if (*(s32 *)(self + 0x848) == 4) {
        for (i = 0; i < *(s32 *)(self + 0x844); i++) {
            q = (*(O70DAD8 ***)(self + 0x5F0))[(*(s32 **)(self + 0x83C))[i]];
            q->x -= 0.33974615f;
            q->y -= -0.35181597f;
            if (q->x < (*(P70DAD8 **)(self + 0x840))[i].x) {
                q->x = (*(P70DAD8 **)(self + 0x840))[i].x;
                q->y = (*(P70DAD8 **)(self + 0x840))[i].y;
                *(s32 *)(self + 0x848) = 3;
                self[0x794] = 1;
            }
            Node3D_SetChanged(q, 1);
            ((V70DAD8 *)q)->f18();
        }
        (*(s32 *)(self + 0x84C))++;
    } else if (*(s32 *)(self + 0x848) == 2) {
        *(s32 *)(self + 0x848) = 4;
        *(s32 *)(self + 0x84C) = 0;
    }
}
#pragma opt_strength_reduction reset

#pragma opt_lifetimes off
#pragma function_align 4
/* Puts the roof of Safeco Field (Seattle) as it was at a given moment, for the replays. */
void SafecoField_SetRoofFrame(u8 *self, s32 n) {
    O70DCB0 *o;
    O70DCB0 *m;
    s32 j;
    s32 i;
    s32 k;
    if (n == -1) {
        SafecoField_OpenRoof(self, 0);
        return;
    }
    if (n == -2) {
        ((V70DCB0 *)self)->fAC(0);
    } else {
        *(s32 *)(self + 0x848) = 3;
        SafecoField_OpenRoof(self, 0);
        *(s32 *)(self + 0x848) = 4;
        for (i = 0; i < n; i++) {
            for (j = 0; j < *(s32 *)(self + 0x844); j++) {
                o = (*(O70DCB0 ***)(self + 0x5F0))[(*(s32 **)(self + 0x83C))[j]];
                o->x = o->x - 0.33974615f;
                o->y -= -0.35181597f;
                if (o->x < (*(P70DCB0 **)(self + 0x840))[j].x) {
                    o->x = (*(P70DCB0 **)(self + 0x840))[j].x;
                    o->y = (*(P70DCB0 **)(self + 0x840))[j].y;
                    *(s32 *)(self + 0x848) = 3;
                }
            }
        }
        for (k = 0; k < *(s32 *)(self + 0x844); k++) {
            o = (*(O70DCB0 ***)(self + 0x5F0))[(*(s32 **)(self + 0x83C))[k ] ];
            Node3D_SetChanged(o, 1);
            ((V70DCB0 *)o)->f18();
        }
    }
    self[0x7DA] = 0;
    self[0x7D8] = 1;
    self[0x7D9] = 1;
    self[0x7DB] = 1;
    LampGlare_Show(*(void **)(self + 0x69C), 1);
}
#pragma function_align reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset




/* Tells how far the roof of Safeco Field (Seattle) has closed. */
s32 SafecoField_GetRoofFrame(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x848);
    if (state == 2) {
        return -1;
    }
    if (state == 3) {
        return -2;
    }
    return *(s32 *)((u8 *)arg0 + 0x84C);
}

/* Removes Safeco Field (Seattle) from memory. */
s32 SafecoField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_70DED8(void *arg0, s32 arg1) {
    return (void *)SafecoField_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

extern void *lbl_1_data_166E60[];
/* Creates the small field seen behind the Season screens when that stadium is chosen. */
s32 SeasonStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166E60);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166E60) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x796) = 0;
        M2C_FIELD((void *)result, u8 *, 0x797) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern void *Engine_GetGraphics(void);
extern void fn_80044A08(void *, s32);
extern void Stadium_LoadLightSets(void *);
extern void Stadium_LoadTurfDetail(void *);
extern void Stadium_BuildPieces(void *);
extern void StadiumTree_Load(void *, s32, s32);
#pragma cplusplus on
class VObj54 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v54(s32 a);
};
/* Prepares the small field seen behind the Season screens once its files are loaded: only the pieces, without
   scoreboard, crowd or collision. */
extern "C" void SeasonStadium_Build(void *arg0) {
    fn_80044A08(Engine_GetGraphics(), 0);
    Stadium_LoadLightSets(arg0);
    Stadium_LoadTurfDetail(arg0);
    Stadium_BuildPieces(arg0);
    StadiumTree_Load((u8 *)arg0 + 0x780, ((s32 *)arg0)[0x7E4 / 4], ((s32 *)arg0)[0x838 / 4]);
    ((VObj54 *)arg0)->v54(0);
    ((s32 *)arg0)[0x5C4 / 4] = 6;
}

#pragma cplusplus on
extern "C" void Stadium_SetHighView(void *, s32);
extern "C" void Stadium_SetDistantDrawing(void *, s32);
extern "C" void Stadium_SetTurfDetail(void *, f32);
/* Prepares the small field seen behind the Season screens to be seen by the camera of the Season screens. */
extern "C" void SeasonStadium_SetAtBatView(void *arg0) {
    VObj *obj;
    Stadium_SetHighView(arg0, 0);
    Stadium_SetDistantDrawing(arg0, 1);
    obj = (VObj *)((s32 *)arg0)[0x5F4 / 4];
    if (obj != 0) {
        obj->vf10(0);
    }
    Stadium_SetTurfDetail(arg0, ((f32 *)arg0)[0x7D0 / 4]);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Removes the small field seen behind the Season screens from memory. */
s32 SeasonStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_70E0BC(void *arg0, s32 arg1) {
    return (void *)SeasonStadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

/* Creates AT&T Park (San Francisco) when that stadium is chosen. */
s32 AttPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_1_rodata_45D58[];
    extern void *lbl_1_data_166F10[];
    f32 v[4] __attribute__((aligned(16)));
    const f32 *p = lbl_1_rodata_45D58;
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_166F10);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_166F10) + 0x1C;
        v[0] = p[0];
        v[1] = p[1];
        v[2] = p[2];
        v[3] = p[3];
        *(f32 *)(result + 0x1E0) = v[0];
        *(f32 *)(result + 0x1E4) = v[1];
        *(f32 *)(result + 0x1E8) = v[2];
        *(f32 *)(result + 0x1EC) = v[3];
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Changes the wind of AT&T Park (San Francisco): always the same way and never calm. */
void AttPark_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 7;
        gMatch[0x13] = 7;
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 2;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if ((u32)Random_GetBelow_8005F600(4) == 1) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] < 1) {
            gMatch[0x12] = 1;
        } else if (gMatch[0x12] > 4) {
            gMatch[0x12] = 4;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
}

/* Hides the ball when a home run leaves AT&T Park (San Francisco) and falls into the water of the bay. */
void AttPark_HideSplashedBall(void) {
    if (gField->leftStadium == 1 && gField->outOfSight != 0 && Play_GetScene() != 0) {
        PlayScene_HideBall(Play_GetScene());
        PlayScene_HideBallShadow(Play_GetScene());
    }
}

/* Removes AT&T Park (San Francisco) from memory. */
s32 AttPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_70E378(void *arg0, s32 arg1) {
    return (void *)AttPark_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

void PieceMesh_Destroy(void *, s32);
void Task_Destroy(void *, s32);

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
const u8 lbl_1_rodata_45D54[4] = { 0, 3, 0, 0 };
const f32 lbl_1_rodata_45D58[6] = { 0.0f, 14.0f, 5.0f, 1.0f, 2.424457e-38f, 0.0f };
void *lbl_1_data_166D00[44] = {
    0, 0, (void *)PetcoPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_70CFF4, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)PetcoPark_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_166DB0[44] = {
    0, 0, (void *)SafecoField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)SafecoField_Release, 0, 0, (void *)fn_1_70DED8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)SafecoField_Build, (void *)Stadium_RequestFiles, (void *)SafecoField_SetAtBatView,
    (void *)SafecoField_SetFieldView, (void *)SafecoField_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)SafecoField_ChangeWind,
    (void *)SafecoField_HideUnseenParts, (void *)SafecoField_Update, (void *)SafecoField_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)SafecoField_SetRoofFrame, (void *)SafecoField_GetRoofFrame, (void *)Stadium_SetPieceDrawMode,
    (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)SafecoField_CloseRoof
};
void *lbl_1_data_166E60[44] = {
    0, 0, (void *)SeasonStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_70E0BC, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)SeasonStadium_Build, (void *)Stadium_RequestFiles, (void *)SeasonStadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_166F10[44] = {
    0, 0, (void *)AttPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_70E378, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)AttPark_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)AttPark_HideSplashedBall, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
