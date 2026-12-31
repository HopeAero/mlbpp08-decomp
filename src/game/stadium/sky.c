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

extern u8 lbl_1_data_166D00[176];

#pragma dont_inline on

extern u8 lbl_1_data_166DB0[176];

extern void Memory_DeleteArray(void *);
extern void Stadium_Release(void *);

#pragma cplusplus on
extern "C" void Stadium_Update(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 PlayCamera_IsHighView(u8 *);
#pragma function_align 4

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

#pragma pop
#pragma cplusplus reset

extern u8 lbl_1_data_166E60[176];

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

#pragma cplusplus on
extern "C" void Stadium_SetHighView(void *, s32);
extern "C" void Stadium_SetDistantDrawing(void *, s32);
extern "C" void Stadium_SetTurfDetail(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset

void PieceMesh_Destroy(void *, s32);
void Task_Destroy(void *, s32);

/* Removes the sky. */
void *Sky_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PieceMesh_Destroy((u8 *)arg0 + 0x40, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_1671E8[];
#pragma use_lmw_stmw on
/* Creates the sky for the weather and the hour. */
s32 Sky_Open(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 result = Memory_New(0xAC);
    if (result != 0) {
        Task_Init((void *)result);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_1671E8);
        PieceMesh_Init((void *)(result + 0x40));
        *(s32 *)(result + 0x58) = 0;
        *(s32 *)(result + 0x64) = 1;
        *(u8 *)(result + 0x69) = 1;
        *(u8 *)(result + 0x6A) = 1;
        *(s32 *)(result + 0x6C) = arg3;
        *(void **)(result + 0x3C) = arg1;
        *(void **)(result + 0x34) = Scene_GetCamera(arg1, 0);
        *(void **)(result + 0x38) = Scene_GetCamera(arg2, 0);
        *(s32 *)(result + 0x5C) = 0;
        *(s32 *)(result + 0x60) = 0;
    }
    if (result != 0) {
        Task_Start(result, arg0, arg4);
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 Sky_BuildGradient(V700D2C *);
extern "C" s32 Sky_LoadModels(V700D2C *);
/* Starts, moves or closes the sky, as it is told. */
extern "C" s32 Sky_RunStep(V700D2C *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (Sky_BuildGradient(arg0) == 0) return 2;
        if (Sky_LoadModels(arg0) == 0) return 2;
        Sky_SetColours(arg0, 0);
        break;
    case 2:
        if (arg0->vf14() == 0) return 2;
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
#pragma cplusplus on
#pragma dont_inline off
struct Colour_70E574 { f32 r, g, b, a; };
struct Point_70E574 { f32 x, y; };
struct Widget_70E574 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
/* one corner as the graphics library takes it */
struct Vertex_70E574 {
    f32 x, y, z, w;
    f32 normal[4];
    Colour_70E574 colour;           /* 0x20 */
    f32 u, v;                       /* 0x30 */
};
typedef Vertex_70E574 AVertex_70E574 __attribute__((aligned(16)));
/* background made of two bands that fade between three colours */
struct Band_70E574 {
    u8 pad0[0x34];
    void *parent;                   /* 0x34 */
    void *textParent;               /* 0x38 */
    void *owner;                    /* 0x3C */
    u8 shape[0x18];                 /* 0x40 */
    Widget_70E574 *pane;            /* 0x58 */
    Widget_70E574 *labels[2];       /* 0x5C */
    s32 kind;                       /* 0x64 */
    u8 highView;                    /* 0x68: black sky for the high camera (Sky_SetHighView) */
    u8 shown;                       /* 0x69 */
    u8 labelShown;                  /* 0x6A */
    s32 group;                      /* 0x6C */
    f32 middle;                     /* 0x70 */
    f32 bottom;                     /* 0x74 */
    f32 top;                        /* 0x78 */
    Colour_70E574 colours[3];       /* 0x7C */
};
extern "C" {
void PieceMesh_SetPieceCount(void *, s32);
void *PieceMesh_GetPiece(void *, s32);
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void MeshPiece_AddVertex(void *, f32 *);
void MeshPiece_Build(void *);
void Screen_AttachNode(void *, void *);
void ModelNode_SetShader(void *, void *);
Widget_70E574 *NullTextures_Get(void);
void ModelNode_SetTextureSet(void *, void *);
void Node3D_SetIgnoreParent(void *, s32);
void Node3D_SetChanged(void *, s32);
Widget_70E574 *RenderState_Create(void);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetLighting(void *, s32);
void Node_SetDrawPass(void *, s32);
void ModelNode_SetRenderState(void *, void *);
}
struct Points_70E574 { Point_70E574 p[8]; };
struct Indices_70E574 { s32 n[8]; };
__declspec(section ".rodata") static Points_70E574 corners_70E574 = { {
    { -320.0f, 0.0f }, { -320.0f, 0.0f }, { 320.0f, 0.0f }, { 320.0f, 0.0f },
    { -320.0f, 0.0f }, { -320.0f, 0.0f }, { 320.0f, 0.0f }, { 320.0f, 0.0f },
} };
__declspec(section ".rodata") static Indices_70E574 cornerColours_70E574 = { { 0, 1, 1, 0, 1, 2, 2, 1 } };
static inline void draw_70E574(Band_70E574 *self, void *strip) {
    Points_70E574 points = corners_70E574;
    points.p[0].y = self->top;
    points.p[1].y = self->middle;
    points.p[2].y = self->middle;
    points.p[3].y = self->top;
    points.p[4].y = self->middle;
    points.p[5].y = self->bottom;
    points.p[6].y = self->bottom;
    points.p[7].y = self->middle;
    Indices_70E574 colourOf = cornerColours_70E574;
    AVertex_70E574 v;
    MeshVertex_Init(&v);
    for (s32 i = 0; i < 8; i++) {
        v.x = points.p[i].x;
        v.y = points.p[i].y;
        v.z = 0.0f;
        v.colour.r = self->colours[colourOf.n[i]].r;
        v.colour.g = self->colours[colourOf.n[i]].g;
        v.colour.b = self->colours[colourOf.n[i]].b;
        v.colour.a = self->colours[colourOf.n[i]].a;
        MeshPiece_AddVertex(strip, &v.x);
    }
    MeshPiece_Build(strip);
}
/* builds the shape and the pane that shows it */
extern "C" s32 Sky_BuildGradient(V700D2C *arg0) {
    Band_70E574 *self = (Band_70E574 *)arg0;
    PieceMesh_SetPieceCount(self->shape, 1);
    void *strip = PieceMesh_GetPiece(self->shape, 0);
    MeshPiece_SetTexture(strip, -1);
    MeshPiece_AllocVertices(strip, 0, 8);
    self->middle = 0.0f;
    self->top = 240.0f;
    self->bottom = -240.0f;
    draw_70E574(self, strip);
    void *p = (void *)Memory_New(0x110);
    if (p != 0) {
        p = ((void *(*)(void *))ModelNode_Init)(p);
    }
    self->pane = (Widget_70E574 *)p;
    Screen_AttachNode(self->pane, self->parent);
    ModelNode_SetShader(self->pane, self->shape);
    Widget_70E574 *a = NullTextures_Get();
    ModelNode_SetTextureSet(self->pane, a);
    if (a != 0) {
        a->v08();
    }
    Widget_70E574 *b = RenderState_Create();
    Node3D_SetIgnoreParent(self->pane, 1);
    Node3D_SetChanged(self->pane, 0);
    RenderState_SetDepthWrite(b, 0);
    RenderState_SetDepthCompare(b, 3);
    RenderState_SetLighting(b, 0);
    Node_SetDrawPass(self->pane, 5);
    ModelNode_SetRenderState(self->pane, b);
    if (b != 0) {
        b->v08();
    }
    self->pane->show(1);
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
void *FileData_LoadModel(s32, s32);
void ModelNode_SetModel(void *, void *);
void RenderState_SetBlend(void *, s32);
void RenderState_SetBlendMode(void *, s32);
}
struct Text_70E880 { s32 file; s32 id[2]; };
struct Texts_70E880 { Text_70E880 group[4]; };
__declspec(section ".rodata") static Texts_70E880 groupTexts_70E880 = { {
    { 0x5A6, { 0x40000020, 0x40005000 } }, { 0x5A5, { 0x40000020, 0x40004B20 } },
    { 0x5A4, { 0x40000020, 0x40004B20 } }, { 0x5A3, { 0x40000020, 0x400049E0 } },
} };
/* Loads the two models of the sky, for the weather and the hour. */
extern "C" s32 Sky_LoadModels(V700D2C *arg0) {
    s32 i;
    Band_70E574 *self = (Band_70E574 *)arg0;
    Texts_70E880 texts = groupTexts_70E880;
    for (i = 0; i < 2; i++) {
        void *p = (void *)Memory_New(0x110);
        if (p != 0) {
            p = ((void *(*)(void *))ModelNode_Init)(p);
        }
        self->labels[i] = (Widget_70E574 *)p;
        if (p == 0) {
            return 0;
        }
        Screen_AttachNode(p, self->textParent);
        Widget_70E574 *label = self->labels[i];
        ModelNode_SetModel(label, FileData_LoadModel(texts.group[self->group].file, texts.group[self->group].id[i]));
    }
    Widget_70E574 *b = RenderState_Create();
    RenderState_SetDepthWrite(b, 0);
    RenderState_SetDepthCompare(b, 1);
    RenderState_SetLighting(b, 1);
    RenderState_SetBlend(b, 1);
    RenderState_SetBlendMode(b, 0);
    for (s32 i = 0; i < 2; i++) {
        Widget_70E574 *label = self->labels[i];
        Node3D_SetIgnoreParent(label, 1);
        Node3D_SetChanged(label, 1);
        ModelNode_SetRenderState(label, b);
        label->show(1);
    }
    if (b != 0) {
        b->v08();
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset



extern void Sky_TiltGradient(void *, s32);
/* Moves the background of the sky with the camera. */
s32 Sky_Update(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (*(s32 *)(p + 0x34) != 0 && *(s32 *)(p + 0x58) != 0 && *(u8 *)(p + 0x69) != 0) {
        Sky_TiltGradient(arg0, *(s32 *)(p + 0x38));
    }
    return 1;
}

#pragma cplusplus on
/* Frees the sky. */
extern "C" void Sky_Release(u8 *arg0) {
    s32 i;
    VDel70EA8C *p = *(VDel70EA8C **)(arg0 + 0x58);
    if (p != 0) {
        delete p;
        *(void **)(arg0 + 0x58) = 0;
    }
    for (i = 0; i < 2; i++) {
        VDel70EA8C *q = *(VDel70EA8C **)(arg0 + 0x5C);
        if (q != 0) {
            delete q;
            *(void **)(arg0 + 0x5C) = 0;
        }
        arg0 += 4;
    }
}
extern "C" {
s32 Match_IsHomeRunMode(void);
void Vec_Subtract(void *, void *, void *);
f32 *Vec_NormalizeSelf(void *);
f32 Vec_Dot2(void *, void *);
void MeshPiece_Reset(void *);
}
#pragma fp_contract off
#pragma dont_inline off
/* Sky_TiltGradient (still open) uses this helper too */
/* three colours of red, green and blue for each kind */
extern "C" u8 gSkyGradientColours[];
static void setColours_70EB34(Band_70E574 *self, s32 kind) {
    s32 i;
    self->kind = kind;
    for (i = 0; i < 3; i++) {
        self->colours[i].r = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3] / 255.0f;
        self->colours[i].g = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 1] / 255.0f;
        self->colours[i].b = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 2] / 255.0f;
    }
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma dont_inline off
extern "C" u8 *gGameState;
struct Rgba_70EE2C { u8 r, g, b, a; };
extern "C" { extern Rgba_70EE2C gSkyModelColours[]; }
extern "C" void Node_SetColor(void *, void *);
typedef Colour_70E574 AColour_70EE2C __attribute__((aligned(16)));
static inline s32 isMode8_70EE2C(void) {
    s32 yes = 0;
    if (gGameState[0xD] == 8) {
        yes = 1;
    }
    return yes;
}
#pragma fp_contract off
#pragma dont_inline off
extern "C" u8 *gMatch;
extern "C" {
extern "C" s32 Match_IsHomeRunMode(void);
void Vec_Subtract(void *, void *, void *);
f32 *Vec_NormalizeSelf(void *);
f32 Vec_Dot2(void *, void *);
void MeshPiece_Reset(void *);
}
struct Vec4_70EB34 {
    f32 x, y, z, w;
    Vec4_70EB34() {}
    Vec4_70EB34(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
    Vec4_70EB34(const Vec4_70EB34 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec4_70EB34 &operator=(const Vec4_70EB34 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
static inline bool Busy70EB34(void) { if (Match_IsHomeRunMode() == 0 && gMatch[0x3D4] == 0) { s32 st = *(s32 *)(gMatch + 8); if (st != 0 && st != 1) return 1; } return 0; }
typedef Vec4_70EB34 AVec4_70EB34 __attribute__((aligned(16)));
/* three colours of red, green and blue for each kind */
extern "C" u8 gSkyGradientColours[];
static void setColours_70EB34_r70EB34(Band_70E574 *self, s32 kind) {
    s32 i;
    self->kind = kind;
    for (i = 0; i < 3; i++) {
        self->colours[i].r = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3] / 255.0f;
        self->colours[i].g = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 1] / 255.0f;
        self->colours[i].b = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 2] / 255.0f;
    }
}
/* moves the bands with the slope of the camera */
extern "C" void Sky_TiltGradient(void *arg0, s32 arg1) {
    Band_70E574 *self = (Band_70E574 *)arg0;
    u8 *camera = (u8 *)arg1;
    if (self->pane != 0 && camera != 0) {
        AVec4_70EB34 dir;
        AVec4_70EB34 d;
        Busy70EB34();
        Vec_Subtract(&d, camera + 0x60, camera + 0x40);
        dir = *(Vec4_70EB34 *)Vec_NormalizeSelf(&d);
        AVec4_70EB34 down(0.0f, -1.0f, 0.0f, 1.0f);
        self->middle = 120.0f + 480.0f * Vec_Dot2(&dir, &down);
        self->top = self->middle <= 0.0f ? 240.0f : 240.0f + self->middle;
        self->bottom = self->middle >= 0.0f ? -240.0f : self->middle - 240.0f;
        void *strip = PieceMesh_GetPiece(self->shape, 0);
        MeshPiece_Reset(strip);
        draw_70E574(self, strip);
    }
}
#pragma dont_inline reset
#pragma fp_contract reset

/* Gives the sky one of its 34 sets of colours, changing its models if needed. */
extern "C" void Sky_SetColours(void *arg0, s32 kind) {
    setColours_70EB34(((Band_70E574 *)arg0), kind);
    if (((Band_70E574 *)arg0)->pane != 0) {
        void *strip = PieceMesh_GetPiece(((Band_70E574 *)arg0)->shape, 0);
        MeshPiece_Reset(strip);
        Points_70E574 points = corners_70E574;
        AVertex_70E574 v;
        points.p[0].y = ((Band_70E574 *)arg0)->top;
        points.p[1].y = ((Band_70E574 *)arg0)->middle;
        points.p[2].y = ((Band_70E574 *)arg0)->middle;
        points.p[3].y = ((Band_70E574 *)arg0)->top;
        points.p[4].y = ((Band_70E574 *)arg0)->middle;
        points.p[5].y = ((Band_70E574 *)arg0)->bottom;
        points.p[6].y = ((Band_70E574 *)arg0)->bottom;
        points.p[7].y = ((Band_70E574 *)arg0)->middle;
        Indices_70E574 colourOf = cornerColours_70E574;
        MeshVertex_Init(&v);
        for (s32 i = 0; i < 8; i++) {
            v.x = points.p[i].x;
            v.y = points.p[i].y;
            v.z = 0.0f;
            v.colour.r = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].r;
            v.colour.g = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].g;
            v.colour.b = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].b;
            v.colour.a = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].a;
            MeshPiece_AddVertex(strip, &v.x);
        }
        MeshPiece_Build(strip);
    }
    if (isMode8_70EE2C()) {
        s32 i;
        s32 group;
        if (kind == 0 || (kind >= 3 && kind <= 12)) {
            group = 0;
        } else if (kind >= 13 && kind <= 19) {
            group = 3;
        } else if (kind == 1 || (kind >= 20 && kind <= 26)) {
            group = 1;
        } else {
            group = 2;
        }
        if (group != ((Band_70E574 *)arg0)->group) {
            for (i = 0; i < 2; i++) {
                VDel70EA8C *p = (VDel70EA8C *)((Band_70E574 *)arg0)->labels[i];
                if (p != 0) {
                    if (p != 0) {
                        delete p;
                        ((Band_70E574 *)arg0)->labels[i] = 0;
                    }
                }
            }
            ((Band_70E574 *)arg0)->group = group;
            Sky_LoadModels((V700D2C *)arg0);
        }
    }
    AColour_70EE2C colour;
    colour.r = gSkyModelColours[kind].r / 255.0f;
    colour.g = gSkyModelColours[kind].g / 255.0f;
    colour.b = gSkyModelColours[kind].b / 255.0f;
    colour.a = gSkyModelColours[kind].a / 255.0f;
    if (((Band_70E574 *)arg0)->group == 0 && kind > 12) {
        colour.a = 0.0f;
    }
    for (s32 i = 0; i < 2; i++) {
        if (((Band_70E574 *)arg0)->labels[i] != 0) {
            Node_SetColor(((Band_70E574 *)arg0)->labels[i], &colour);
            if (i == 1) {
                ((Band_70E574 *)arg0)->labels[i]->show(((Band_70E574 *)arg0)->labelShown);
            }
        }
    }
}
#pragma dont_inline reset


/* Shows or hides the whole sky. */
extern "C" void Sky_Show(void *arg0, u32 arg1) {
    if (*(u8 *)((char *)arg0 + 0x69) != arg1) {
        char *p = (char *)arg0;
        s32 i;
        for (i = 0; i < 2; i++) {
            (*(V70F2A0 **)(p + 0x5C))->vf10(arg1);
            p += 4;
        }
        if (arg1 != 0) {
            Task_Resume(arg0);
            Sky_SetColours(arg0, *(s32 *)((char *)arg0 + 0x64));
        } else if (*(s32 *)((char *)arg0 + 0x2C) == 0) {
            Task_Pause(arg0);
        }
        (*(V70F2A0 **)((char *)arg0 + 0x3C))->vf10(arg1);
        *(u8 *)((char *)arg0 + 0x69) = arg1;
    }
}

#pragma cplusplus on
extern "C" void Node_SetColor(void *, void *);
/* For the high camera of the play, turns the sky black; or brings it back. */
extern "C" void Sky_SetHighView(u8 *arg0, u32 arg1) {
    f32 off[4] __attribute__((aligned(16)));
    f32 on[4] __attribute__((aligned(16)));
    s32 i;
    if (arg0[0x68] != arg1) {
        if (arg1 != 0 && *(void **)(arg0 + 0x58) != 0) {
            off[0] = 0.0f;
            off[1] = 0.0f;
            off[2] = 0.0f;
            off[3] = 1.0f;
            Node_SetColor(*(void **)(arg0 + 0x58), off);
            for (i = 0; i < 2; i++) {
                (*(V70F2A0 **)(arg0 + i * 4 + 0x5C))->vf10(0);
            }
        } else {
            for (i = 0; i < 2; i++) {
                (*(V70F2A0 **)(arg0 + i * 4 + 0x5C))->vf10(1);
            }
            on[0] = 1.0f;
            on[1] = 1.0f;
            on[2] = 1.0f;
            on[3] = 1.0f;
            Node_SetColor(*(void **)(arg0 + 0x58), on);
            Sky_SetColours(arg0, *(s32 *)(arg0 + 0x64));
        }
        arg0[0x68] = arg1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Sky_SetColours(void *, s32);
/* Chooses the colours of the sky by weather, day or night, and inning. */
extern "C" void Sky_SetTimeOfDay(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0) {
        switch (arg1) {
        case 0:
            if (arg3 <= 5) {
                Sky_SetColours(arg0, 0);
            } else {
                s32 v = arg3 - 3;
                if (v > 0x13) {
                    v = 0x13;
                }
                Sky_SetColours(arg0, v);
            }
            break;
        case 1:
            Sky_SetColours(arg0, 1);
            break;
        case 2:
            Sky_SetColours(arg0, 2);
            break;
        }
    } else {
        s32 idx = arg4 + (arg3 - 1) * 2;
        if (idx >= 7) {
            idx = 6;
        }
        Sky_SetColours(arg0, idx + arg1 * 7 + 13);
    }
}
#pragma cplusplus reset

/* Gives the colour with which the sky tints the scenery outside the stadium. */
void Sky_GetOutsideTint(u8 *arg0, f32 *arg1) {
    arg1[0] = gSkyOutsideTints[*(s32 *)(arg0 + 0x64) * 3] / 255.0f;
    arg1[1] = gSkyOutsideTints[*(s32 *)(arg0 + 0x64) * 3 + 1] / 255.0f;
    arg1[2] = gSkyOutsideTints[*(s32 *)(arg0 + 0x64) * 3 + 2] / 255.0f;
    arg1[3] = 1.0f;
}

#pragma cplusplus on
struct F5E8Obj {
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(s32 on);
    virtual void vf10();
};
extern "C" void Sky_SetAtBatView(void *, s32);
/* Hides one of the two models of the sky during the at-bat, where it is not seen. */
void Sky_SetAtBatView(void *arg0, s32 arg1) {
    void *p;
    s32 on = 1;
    if (arg1 != 0) {
        on = 0;
    }
    *((u8 *)arg0 + 0x6A) = on;
    p = *(void **)((u8 *)arg0 + 0x5C);
    if (p != 0 && ((*((u8 *)p + 0x24) >> 6) & 1)) {
        F5E8Obj *q = *(F5E8Obj **)((u8 *)arg0 + 0x60);
        if (q != 0) {
            q->vf0C(on);
        }
    }
}
#pragma cplusplus reset


extern u8 lbl_1_data_167208[176];

extern void Task_QueryType(void);
u8 gSkyGradientColours[312] = {
    47, 47, 70, 94, 142, 199, 208, 255, 235, 54, 66, 66, 90, 90, 90, 161, 161, 141, 194, 196, 200, 201, 204, 204,
    211, 211, 208, 47, 47, 70, 94, 142, 199, 208, 255, 235, 50, 54, 77, 105, 142, 188, 212, 238, 209, 54, 62, 84,
    117, 142, 177, 218, 220, 182, 57, 69, 92, 128, 141, 166, 221, 202, 156, 60, 77, 99, 140, 141, 155, 226, 185,
    130, 63, 84, 107, 151, 141, 144, 230, 168, 104, 67, 92, 114, 163, 140, 133, 235, 151, 78, 90, 119, 142, 174,
    140, 122, 240, 134, 52, 93, 127, 149, 186, 140, 111, 245, 117, 26, 97, 136, 155, 200, 140, 100, 250, 100, 0, 73,
    112, 131, 200, 140, 100, 250, 100, 0, 59, 88, 107, 149, 115, 91, 248, 137, 47, 45, 64, 83, 97, 90, 82, 246, 174,
    94, 20, 39, 58, 46, 64, 74, 245, 212, 143, 10, 20, 29, 39, 50, 58, 165, 134, 97, 0, 10, 14, 36, 43, 50, 96, 95,
    74, 0, 0, 0, 32, 37, 42, 57, 57, 52, 20, 32, 32, 88, 88, 88, 161, 161, 141, 17, 27, 27, 77, 77, 79, 142, 142,
    125, 13, 21, 21, 66, 67, 69, 123, 123, 108, 10, 16, 16, 55, 57, 59, 104, 104, 91, 7, 11, 11, 44, 47, 50, 85, 85,
    75, 3, 5, 5, 33, 37, 41, 66, 66, 58, 0, 0, 0, 22, 27, 32, 47, 47, 42, 20, 32, 32, 88, 88, 88, 161, 161, 141, 17,
    27, 27, 77, 77, 79, 142, 142, 125, 13, 21, 21, 66, 67, 69, 123, 123, 108, 10, 16, 16, 55, 57, 59, 104, 104, 91,
    7, 11, 11, 44, 47, 50, 85, 85, 75, 3, 5, 5, 33, 37, 41, 66, 66, 58, 0, 0, 0, 22, 27, 32, 47, 47, 42, 0, 0, 0, 0,
    0, 0
};
#pragma cplusplus on
/* the colours of the sky, by kind */
Rgba_70EE2C gSkyModelColours[34] = {
    { 255, 255, 255, 255 }, { 58, 66, 68, 50 }, { 120, 127, 134, 60 }, { 255, 255, 255, 255 },
    { 255, 238, 227, 229 }, { 255, 221, 199, 202 }, { 255, 204, 171, 176 }, { 255, 187, 142, 149 },
    { 255, 171, 113, 123 }, { 255, 154, 84, 96 }, { 255, 134, 56, 69 }, { 255, 117, 28, 41 },
    { 250, 100, 0, 15 }, { 255, 255, 255, 0 }, { 255, 255, 255, 42 }, { 255, 255, 255, 85 },
    { 255, 255, 255, 127 }, { 255, 255, 255, 169 }, { 255, 255, 255, 213 }, { 255, 255, 255, 255 },
    { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 58, 66, 68, 50 },
    { 245, 253, 255, 20 }, { 245, 253, 255, 20 }, { 245, 253, 255, 20 }, { 58, 66, 68, 50 },
    { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 245, 253, 255, 20 },
    { 245, 253, 255, 20 }, { 245, 253, 255, 20 }
};
#pragma cplusplus reset
u8 gSkyOutsideTints[104] = {
    255, 255, 255, 204, 204, 204, 242, 242, 242, 255, 255, 255, 242, 242, 242, 242, 229, 229, 242, 229, 216, 229,
    216, 211, 229, 216, 204, 229, 209, 196, 229, 201, 188, 229, 196, 183, 229, 191, 178, 204, 191, 178, 185, 171,
    168, 165, 153, 153, 158, 133, 133, 150, 130, 130, 140, 127, 127, 89, 89, 89, 178, 178, 178, 168, 168, 168, 153,
    153, 153, 133, 133, 133, 114, 114, 114, 94, 94, 94, 76, 76, 76, 204, 204, 204, 184, 184, 184, 168, 168, 168,
    148, 148, 148, 127, 127, 127, 107, 107, 107, 84, 84, 84, 0, 0
};
void *lbl_1_data_1671E8[8] = {
    0, 0, (void *)Sky_Destroy, (void *)Task_QueryType, (void *)Sky_RunStep, (void *)Sky_Update, (void *)Sky_Release, 0
};
