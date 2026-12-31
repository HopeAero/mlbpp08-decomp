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
struct O702380 { u8 pad[0x3C]; V702380 *unk3C; s32 unk40; };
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
extern u32 lbl_1_data_165430[3];
extern u32 __ptmf_null[4];
extern u32 lbl_1_data_165698[3];
extern u32 lbl_1_data_167368[3];
extern void StadiumMesh_ClearSpecialHit(void *);
extern u32 lbl_1_data_166B40[3];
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
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
typedef struct {
    u8 pad0[0x5F0];
    void **unk5F0;
    u8 pad5F4[0x83C - 0x5F4];
    u8 unk83C;
    u8 unk83D;
    u8 pad83E[0x848 - 0x83E];
    s32 unk848[2];
    Q6FBA00 unk850[2];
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
typedef struct { u8 pad[0x272]; u8 unk272; u8 pad2[0x2D6F]; u8 unk2FE2; } Unk13648;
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
extern const f32 lbl_1_rodata_45EA0[4];
typedef struct { u8 pad0[0x53]; u8 unk53; } Entry710F20;
typedef struct {
    u8 pad0[0x1E0];
    f32 unk1E0[4];
    u8 pad1F0[0x5C4 - 0x1F0];
    s32 unk5C4;
    u8 pad5C8[0x6B4 - 0x5C8];
    Entry710F20 *unk6B4;
    u8 pad6B8[0x838 - 0x6B8];
    s32 *unk838;
    s32 unk83C;
} Obj710F20;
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
    s32 unk2C;
    u8 pad30[0xA0 - 0x30];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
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

#pragma cplusplus on
extern "C" s32 Camera_TestPlane(void *, void *);

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

extern const f32 lbl_1_rodata_45800;
#pragma cplusplus on

#pragma cplusplus reset

extern void *MinuteMaidPark_UpdateHomeRunCamera(void *, s32);

extern void *MinuteMaidPark_StartHomeRunCamera(void *, s32);

extern void TextureScroll_Update(void *);

extern u8 lbl_1_data_165AC8[176];

#pragma dont_inline off

#pragma dont_inline reset

extern void *KauffmanStadium_Destroy(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset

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

extern "C" void Stadium_SetCrowdLevel(void *);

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
extern f32 slotAngles[9];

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

#pragma dont_inline on

#pragma cplusplus reset

extern void *Org02Stadium_UpdateHomeRunCamera(void *, s32);

extern void *Org02Stadium_StartHomeRunCamera(void *, s32);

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

extern u8 lbl_1_data_1671E8[32];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 Sky_BuildGradient(V700D2C *);
extern "C" s32 Sky_LoadModels(V700D2C *);

#pragma cplusplus reset

extern void Sky_TiltGradient(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Sky_SetColours(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
struct F5E8Obj {
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};

#pragma cplusplus reset


extern u8 lbl_1_data_167208[176];

extern u8 lbl_1_data_167380[176];

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct C_710204 {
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
    u8 pad5D1[0x26B];
    s32 x840;
};
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern "C" void RogersCentre_OpenRoof(u8 *, s32);

#pragma pop
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void StadiumTree_Create(void*);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* a tree of boxes: marks the entries of the leaves that the view touches */
typedef struct { f32 v[4]; } Box71091C __attribute__((aligned(16)));
typedef struct { f32 box[4]; u16 child[2]; u16 first[2]; s8 count[2]; u8 pad[2]; } Node71091C;
typedef struct { Node71091C *nodes; u16 *list; u8 *hit; u32 total; void *view; } Tree71091C;
void Stadium_MarkVisibleParts(void *, s32, s32);
static inline void setBox71091C(Box71091C *b, f32 x, f32 y, f32 z, f32 w) {
    b->v[0] = x;
    b->v[1] = y;
    b->v[2] = z;
    b->v[3] = w;
}
static inline void markLeaf71091C(Tree71091C *tree, Node71091C *node, s32 side) {
    s32 i;
    for (i = node->first[side]; i < node->first[side] + node->count[side]; i++) {
        tree->hit[tree->list[i]] = 1;
    }
}

#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset

#pragma cplusplus reset
#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern int TextPicture_DrawTextIn256Tones();
extern int TextPicture_DrawTextIn16Tones();

#pragma opt_optimizecontrolflow off
typedef struct { s32 flags; u8 a[0x10]; u32 w; u32 h; s32 fmt; u8 b[0xC]; void *obj; u8 *src; u8 c[4]; void *dst; } Img71275C;
typedef struct { u16 h; u16 w; s32 fmt; void *data; s32 a; s32 b; s32 c; s32 d; f32 lod; u8 e; u8 f; u8 g; u8 i; } Tpl71275C;

#pragma opt_optimizecontrolflow reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
const s32 textOrder713520[66] = {
    0, 2, 3, 5, 1, 4, 7, 8, 10, 6, 9, 11, 13, 12, 14, 18, 17, 15, 19, 16, 20, 23, 25, 22, 21, 24, 26, 27, 29, 28, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 0
};
const u16 shortName0_713520[4] = { 0xDD, 0xDC, 0xE7, 0xFFFF };
const u16 shortName1_713520[4] = { 0xDD, 0xEA, 0xEE, 0xFFFF };
const u16 shortName2_713520[4] = { 0xE9, 0xF4, 0xF4, 0xFFFF };
const u16 shortName3_713520[3] = { 0xEF, 0xDD, 0xFFFF };
const u16 shortName4_713520[4] = { 0xEF, 0xEA, 0xED, 0xFFFF };
const u16 shortName5_713520[4] = { 0xDE, 0xF2, 0xEE, 0xFFFF };
const u16 shortName6_713520[4] = { 0xDE, 0xE7, 0xE0, 0xFFFF };
const u16 shortName7_713520[4] = { 0xDF, 0xE0, 0xEF, 0xFFFF };
const u16 shortName8_713520[3] = { 0xE6, 0xDE, 0xFFFF };
const u16 shortName9_713520[4] = { 0xE8, 0xE4, 0xE9, 0xFFFF };
const u16 shortName10_713520[4] = { 0xE7, 0xDC, 0xDC, 0xFFFF };
const u16 shortName11_713520[4] = { 0xEA, 0xDC, 0xE6, 0xFFFF };
const u16 shortName12_713520[4] = { 0xEE, 0xE0, 0xDC, 0xFFFF };
const u16 shortName13_713520[4] = { 0xEF, 0xE0, 0xF3, 0xFFFF };
const u16 shortName14_713520[4] = { 0xDC, 0xEF, 0xE7, 0xFFFF };
const u16 shortName15_713520[4] = { 0xE1, 0xE7, 0xDC, 0xFFFF };
const u16 shortName16_713520[4] = { 0xE9, 0xF4, 0xE8, 0xFFFF };
const u16 shortName17_713520[4] = { 0xEB, 0xE3, 0xE4, 0xFFFF };
const u16 shortName18_713520[4] = { 0xF2, 0xEE, 0xE3, 0xFFFF };
const u16 shortName19_713520[4] = { 0xDE, 0xE3, 0xDE, 0xFFFF };
const u16 shortName20_713520[4] = { 0xDE, 0xE4, 0xE9, 0xFFFF };
const u16 shortName21_713520[4] = { 0xE3, 0xEA, 0xF0, 0xFFFF };
const u16 shortName22_713520[4] = { 0xE8, 0xE4, 0xE7, 0xFFFF };
const u16 shortName23_713520[4] = { 0xEB, 0xE4, 0xEF, 0xFFFF };
const u16 shortName24_713520[4] = { 0xEE, 0xEF, 0xE7, 0xFFFF };
const u16 shortName25_713520[4] = { 0xDC, 0xED, 0xE4, 0xFFFF };
const u16 shortName26_713520[4] = { 0xDE, 0xEA, 0xE7, 0xFFFF };
const u16 shortName27_713520[4] = { 0xE7, 0xDC, 0xDF, 0xFFFF };
const u16 shortName28_713520[3] = { 0xEE, 0xDF, 0xFFFF };
const u16 shortName29_713520[3] = { 0xEE, 0xE1, 0xFFFF };
const u16 shortName30_713520[9] = { 0xDC, 0xE8, 0xE0, 0xED, 0xE4, 0xDE, 0xDC, 0xE9, 0xFFFF };
const u16 shortName31_713520[9] = { 0xE9, 0xDC, 0xEF, 0xE4, 0xEA, 0xE9, 0xDC, 0xE7, 0xFFFF };
const u16 titleName0_713520[4] = { 0xE2, 0xE7, 0xDC, 0xFFFF };
const u16 titleName1_713520[4] = { 0xE2, 0xE4, 0xE2, 0xFFFF };
const u16 titleName2_713520[4] = { 0xE2, 0xF1, 0xEE, 0xFFFF };
const u16 titleName3_713520[3] = { 0xE8, 0xE8, 0xFFFF };
const u16 titleName4_713520[4] = { 0xE2, 0xDC, 0xEE, 0xFFFF };
const u16 titleName5_713520[4] = { 0xE2, 0xED, 0xDC, 0xFFFF };
const u16 titleName6_713520[4] = { 0xDD, 0xF0, 0xED, 0xFFFF };
const u16 titleName7_713520[3] = { 0xE8, 0xEE, 0xFFFF };
const u16 titleName8_713520[2] = { 0xDC, 0xFFFF };
const u16 titleName9_713520[3] = { 0xF2, 0xE5, 0xFFFF };
const u16 groupName0_713520[3] = { 0xE8, 0xE8, 0xFFFF };
const u16 groupName3_713520[4] = { 0xE8, 0xDC, 0xEE, 0xFFFF };
const u16 groupName1_713520[4] = { 0xEB, 0xDE, 0xCC, 0xFFFF };
const u16 groupName2_713520[4] = { 0xEB, 0xDE, 0xCD, 0xFFFF };
const u16 fullName0_713520[8] = { 0xDD, 0xDC, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName1_713520[8] = { 0xDD, 0xEA, 0xEE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName2_713520[8] = { 0xE9, 0xF4, 0xF4, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName3_713520[7] = { 0xEF, 0xDD, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName4_713520[8] = { 0xEF, 0xEA, 0xED, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName5_713520[8] = { 0xDE, 0xF2, 0xEE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName6_713520[8] = { 0xDE, 0xE7, 0xE0, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName7_713520[8] = { 0xDF, 0xE0, 0xEF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName8_713520[7] = { 0xE6, 0xDE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName9_713520[8] = { 0xE8, 0xE4, 0xE9, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName10_713520[8] = { 0xE7, 0xDC, 0xDC, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName11_713520[8] = { 0xEA, 0xDC, 0xE6, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName12_713520[8] = { 0xEE, 0xE0, 0xDC, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName13_713520[8] = { 0xEF, 0xE0, 0xF3, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName14_713520[8] = { 0xDC, 0xEF, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName15_713520[8] = { 0xE1, 0xE7, 0xDC, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName16_713520[8] = { 0xE9, 0xF4, 0xE8, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName17_713520[8] = { 0xEB, 0xE3, 0xE4, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName18_713520[8] = { 0xF2, 0xEE, 0xE3, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName19_713520[8] = { 0xDE, 0xE3, 0xDE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName20_713520[8] = { 0xDE, 0xE4, 0xE9, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName21_713520[8] = { 0xE3, 0xEA, 0xF0, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName22_713520[8] = { 0xE8, 0xE4, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName23_713520[8] = { 0xEB, 0xE4, 0xEF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName24_713520[8] = { 0xEE, 0xEF, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName25_713520[8] = { 0xDC, 0xED, 0xE4, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName26_713520[8] = { 0xDE, 0xEA, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName27_713520[8] = { 0xE7, 0xDC, 0xDF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName28_713520[7] = { 0xEE, 0xDF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
const u16 fullName29_713520[7] = { 0xEE, 0xE1, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF };
#pragma use_lmw_stmw on
extern u8 lbl_1_data_1676A4[];
/* Gives the short written name of a team, such as BAL or BAL with its AAA mark for a farm team. */
void *Team_GetAbbreviation(s32 id) {
    void *a[33] = { (void *)shortName0_713520, (void *)shortName1_713520, (void *)shortName2_713520, (void *)shortName3_713520, (void *)shortName4_713520, (void *)shortName5_713520, (void *)shortName6_713520, (void *)shortName7_713520, (void *)shortName8_713520, (void *)shortName9_713520, (void *)shortName10_713520, (void *)shortName11_713520, (void *)shortName12_713520, (void *)shortName13_713520, (void *)shortName14_713520, (void *)shortName15_713520, (void *)shortName16_713520, (void *)shortName17_713520, (void *)shortName18_713520, (void *)shortName19_713520, (void *)shortName20_713520, (void *)shortName21_713520, (void *)shortName22_713520, (void *)shortName23_713520, (void *)shortName24_713520, (void *)shortName25_713520, (void *)shortName26_713520, (void *)shortName27_713520, (void *)shortName28_713520, (void *)shortName29_713520, (void *)shortName30_713520, (void *)shortName31_713520, 0 };
    void *b[11] = { (void *)titleName0_713520, (void *)titleName1_713520, (void *)titleName2_713520, (void *)titleName3_713520, (void *)titleName4_713520, (void *)titleName5_713520, (void *)titleName6_713520, (void *)titleName7_713520, (void *)titleName8_713520, (void *)titleName9_713520, 0 };
    void *c[5] = { (void *)groupName0_713520, (void *)groupName1_713520, (void *)groupName2_713520, (void *)groupName3_713520, 0 };
    void *d[30] = { (void *)fullName0_713520, (void *)fullName1_713520, (void *)fullName2_713520, (void *)fullName3_713520, (void *)fullName4_713520, (void *)fullName5_713520, (void *)fullName6_713520, (void *)fullName7_713520, (void *)fullName8_713520, (void *)fullName9_713520, (void *)fullName10_713520, (void *)fullName11_713520, (void *)fullName12_713520, (void *)fullName13_713520, (void *)fullName14_713520, (void *)fullName15_713520, (void *)fullName16_713520, (void *)fullName17_713520, (void *)fullName18_713520, (void *)fullName19_713520, (void *)fullName20_713520, (void *)fullName21_713520, (void *)fullName22_713520, (void *)fullName23_713520, (void *)fullName24_713520, (void *)fullName25_713520, (void *)fullName26_713520, (void *)fullName27_713520, (void *)fullName28_713520, (void *)fullName29_713520 };

    if (Team_IsMlb(id)) {
        s32 i = id - 1;
        return a[i];
    }
    if (Team_IsSuccess(id)) {
        s32 i = id - 0x43;
        return b[i];
    }
    if (Team_IsMinorLeague(id)) {
        s32 i = id - 0x5D;
        return d[i];
    }
    if (Team_IsMii(id)) {
        s32 i = id - 0x4D;
        return c[i];
    }
    return lbl_1_data_1676A4;
}
#pragma use_lmw_stmw reset


/* Tells whether a place among the teams of the season is one of the first thirty. */
int Season_IsClubPlace(int arg0) {
    int ret = 0;
    if (0 <= arg0 && arg0 <= 29) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a team is one of the thirty clubs. */
int Team_IsClub(s32 arg0) {
    if (1 <= arg0 && arg0 <= 30) {
        return 1;
    }
    return 0;
}

extern int Season_IsTeamPlace(void *);
/* Tells whether a place of the season is a team or one of the all-star teams. */
int Season_IsTeamOrAllStar(void *arg0) {
    int ret = 0;
    if (Season_IsAllStarPlace(arg0) != 0 || Season_IsTeamPlace(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells if a team is a Major League club or an all-star team. */
int Team_IsMlb(s32 arg0) {
    if (1 <= arg0 && arg0 <= 32) {
        return 1;
    }
    return 0;
}

void* Season_GetClubId(void);
/* Tells whether a team is one of the two all-star teams. */
int Team_IsAllStar(int arg0) {
    if (31 <= arg0 && arg0 <= 32) {
        return 1;
    }
    return 0;
}
/* Tells whether a place of the season is worn by one of the two all-star teams. */
int Season_IsAllStarPlace(void *arg0) { Team_IsAllStar((int)Season_GetClubId()); }

/* Tells if a team was made in Arrange. */
int Team_IsArrange(int arg0) {
    if (33 <= arg0 && arg0 <= 64) {
        return 1;
    }
    return 0;
}

/* Tells whether a place of the season is one of the two kept for the expansion teams. */
int Season_IsExpansionPlace(int arg0) {
    if (30 <= arg0 && arg0 <= 31) {
        return 1;
    }
    return 0;
}

/* Tells whether a team is one of the two expansion teams. */
s32 Team_IsExpansion(s32 arg0) {
    if (0x41 <= arg0 && arg0 <= 0x42) {
        return 1;
    }
    return 0;
}

/* Tells whether a number is a place among the teams of the season, and not the players without a club. */
int Season_IsTeamPlace(void *arg0) {
    int r = 0;
    if ((u32)arg0 <= 31) {
        r = 1;
    }
    return r;
}

/* Tells whether a team is one of the thirty clubs or an expansion team. */
s32 Team_IsClubOrExpansion(s32 arg0) {
    if (Team_IsExpansion(arg0) != 0 || Team_IsClub(arg0) != 0) return 1;
    return 0;
}

extern int Season_IsTeamOrAllStar(void *);
/* Tells whether a place of the season is any of its teams: clubs, expansion or all-stars. */
int Season_IsAnyTeamPlace(void *arg0) {
    int ret = 0;
    if (Season_IsExpansionPlace((int)arg0) != 0 || Season_IsTeamOrAllStar(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a place of the season is the one of the players without a club. */
s32 Season_IsFreeAgentPlace(s32 arg0) {
    return arg0 == 0x20;
}

/* Tells whether a team number is 0, the one of a player without a club. */
s32 Team_IsNone(s32 arg0) {
    return arg0 == 0;
}

/* Tells whether a team number stands for a page of players without a club. */
int Team_IsFreePlayerPage(s32 arg0) {
    if (156 <= arg0 && arg0 <= 159) {
        return 1;
    }
    return 0;
}

/* Tells whether a team number stands for a league logo and not for a team. */
int Team_IsLeagueLogo(s32 arg0) {
    if (147 <= arg0 && arg0 <= 155) {
        return 1;
    }
    return 0;
}

/* Tells if a team is one of the ten of Success. */
int Team_IsSuccess(s32 arg0) {
    if (67 <= arg0 && arg0 <= 76) {
        return 1;
    }
    return 0;
}

/* Tells if a team is one of the teams of Miis. */
int Team_IsMii(s32 arg0) {
    if (77 <= arg0 && arg0 <= 80) {
        return 1;
    }
    return 0;
}

/* Tells if a team is a minor league one. */
int Team_IsMinorLeague(s32 arg0) {
    if (93 <= arg0 && arg0 <= 122) {
        return 1;
    }
    return 0;
}

/* Tells whether a team number stands for a page of players made in the game. */
int Team_IsCreatedPlayerPage(s32 arg0) {
    if (166 <= arg0 && arg0 <= 170) {
        return 1;
    }
    return 0;
}

/* Tells whether a team number stands for a page of players found by the search. */
int Team_IsSearchPage(s32 arg0) {
    if (171 <= arg0 && arg0 <= 175) {
        return 1;
    }
    return 0;
}

int fn_1_7139DC(s32 arg0) {
    if (123 <= arg0 && arg0 <= 145) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
class Obj7139FC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 Has(s32 x); };
#pragma cplusplus reset
extern void *ModeMatch_Get(void);
#pragma cplusplus on
/* Tells which of the eight famous rivalries between leagues two teams of the season make, or none. */
extern "C" s32 Season_GetRivalry(s32 a, s32 b) {
    s32 r = 8;
    s32 x, y;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) return 8;
    if (!((Obj7139FC *)ModeMatch_Get())->Has(a) || !((Obj7139FC *)ModeMatch_Get())->Has(b)) return 8;
    if (Team_GetLeague(a) == Team_GetLeague(b)) return 8;
    x = ((s32 (*)(s32))Season_GetClubId)(a);
    y = ((s32 (*)(s32))Season_GetClubId)(b);
    if ((x == 0x19 && y == 9) || (x == 9 && y == 0x19)) r = 0;
    else if ((x == 6 && y == 0x14) || (x == 0x14 && y == 6)) r = 1;
    else if ((x == 3 && y == 0x11) || (x == 0x11 && y == 3)) r = 2;
    else if ((x == 4 && y == 0x10) || (x == 0x10 && y == 4)) r = 3;
    else if ((x == 0xB && y == 0x1C) || (x == 0x1C && y == 0xB)) r = 4;
    else if ((x == 0x1E && y == 0xC) || (x == 0xC && y == 0x1E)) r = 5;
    else if ((x == 0x16 && y == 0xE) || (x == 0xE && y == 0x16)) r = 6;
    else if ((x == 1 && y == 0x13) || (x == 0x13 && y == 1)) r = 7;
    return r;
}
#pragma cplusplus reset
u8 lbl_1_data_1676A4[4] = { 0, 0, 255, 255 };



/* Gives the number a club has in the lists of recorded team names. */
s32 Team_GetClubVoiceNumber(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    case 9: return 9;
    case 10: return 10;
    case 11: return 11;
    case 12: return 12;
    case 13: return 13;
    case 14: return 14;
    case 15: return 15;
    case 16: return 16;
    case 17: return 17;
    case 18: return 18;
    case 19: return 19;
    case 20: return 20;
    case 21: return 21;
    case 22: return 22;
    case 23: return 23;
    case 24: return 24;
    case 25: return 25;
    case 26: return 26;
    case 27: return 27;
    case 28: return 28;
    case 29: return 29;
    case 30: return 30;
    case 31: return 31;
    case 32: return 32;
    }
    return 0;
}
/* Gives the number an Arrange team has in the lists of recorded team names: the one of its city, or of its base
   club if nothing was changed. */
s32 Team_GetArrangeVoiceNumber(u8 *self) {
    s32 r = 0;

    if (self != 0 && *(u8 **)(self + 0x894) != 0) {
        u8 *p = *(u8 **)(self + 0x894);
        u8 flag = p[0x1B];
        u8 kind = p[0x16];

        if (flag == 0) {
            r = Team_GetClubVoiceNumber(self[1]);
        } else {
            switch (kind) {
            case 0x1C:
                r = 0x2B;
                break;
            case 0x1D:
                r = 0x2C;
                break;
            case 0x1E:
                r = 0x2D;
                break;
            case 0x1F:
                r = 0x2E;
                break;
            case 0x20:
                r = 0x2F;
                break;
            case 0x21:
                r = 0x30;
                break;
            case 0x22:
                r = 0x31;
                break;
            case 0x23:
                r = 0x32;
                break;
            case 0x24:
                r = 0x33;
                break;
            case 0x25:
                r = 0x34;
                break;
            case 0x26:
                r = 0x35;
                break;
            case 0x27:
                r = 0x36;
                break;
            case 0x28:
                r = 0x37;
                break;
            case 0x29:
                r = 0x38;
                break;
            case 0x2A:
                r = 0x39;
                break;
            case 0x2B:
                r = 0x3A;
                break;
            case 0x2C:
                r = 0x3B;
                break;
            case 0x2D:
                r = 0x3C;
                break;
            case 0x2E:
                r = 0x3D;
                break;
            case 0x2F:
                r = 0x3E;
                break;
            case 0x30:
                r = 0x3F;
                break;
            case 0x31:
                r = 0x40;
                break;
            case 0x32:
                r = 0x41;
                break;
            case 0x33:
                r = 0x42;
                break;
            case 0x34:
                r = 0x43;
                break;
            case 0x35:
                r = 0x44;
                break;
            case 0x36:
                r = 0x45;
                break;
            case 0x37:
                r = 0x46;
                break;
            case 0x38:
                r = 0x47;
                break;
            case 0x39:
                r = 0x48;
                break;
            case 0x3A:
                r = 0x49;
                break;
            case 0x3B:
                r = 0x4A;
                break;
            case 0x3C:
                r = 0x4B;
                break;
            case 0x3D:
                r = 0x4C;
                break;
            case 0x3E:
                r = 0x4D;
                break;
            case 0x3F:
                r = 0x4E;
                break;
            case 0x40:
                r = 0x4F;
                break;
            case 0x41:
                r = 0x50;
                break;
            case 0x42:
                r = 0x51;
                break;
            case 0x43:
                r = 0x52;
                break;
            case 0x44:
                r = 0x53;
                break;
            case 0x45:
                r = 0x54;
                break;
            case 0x46:
                r = 0x55;
                break;
            case 0x47:
                r = 0x56;
                break;
            case 0x48:
                r = 0x57;
                break;
            case 0x49:
                r = 0x58;
                break;
            case 0x4A:
                r = 0x59;
                break;
            case 0x4B:
                r = 0x5A;
                break;
            case 0x4C:
                r = 0x5B;
                break;
            case 0x4D:
                r = 0x5C;
                break;
            case 0x4E:
                r = 0x5D;
                break;
            case 0x4F:
                r = 0x5E;
                break;
            case 0x50:
                r = 0x5F;
                break;
            case 0x51:
                r = 0x60;
                break;
            case 0x52:
                r = 0x61;
                break;
            case 0x53:
                r = 0x62;
                break;
            case 0x54:
                r = 0x63;
                break;
            case 0x55:
                r = 0x64;
                break;
            case 0x56:
                r = 0x65;
                break;
            case 0x57:
                r = 0x66;
                break;
            case 0x58:
                r = 0x67;
                break;
            case 0x59:
                r = 0x68;
                break;
            case 0x5A:
                r = 0x69;
                break;
            case 0x5B:
                r = 0x6A;
                break;
            case 0x5C:
                r = 0x6B;
                break;
            case 0x5D:
                r = 0x6C;
                break;
            case 0x5E:
                r = 0x6D;
                break;
            case 0x5F:
                r = 0x6E;
                break;
            case 0x60:
                r = 0x6F;
                break;
            case 0x61:
                r = 0x70;
                break;
            case 0x62:
                r = 0x71;
                break;
            case 0x63:
                r = 0x72;
                break;
            case 0x64:
                r = 0x73;
                break;
            case 0x65:
                r = 0x74;
                break;
            case 0x66:
                r = 0x75;
                break;
            case 0x67:
                r = 0x76;
                break;
            case 0x68:
                r = 0x77;
                break;
            case 0x69:
                r = 0x78;
                break;
            case 0x6A:
                r = 0x79;
                break;
            case 0x6B:
                r = 0x7A;
                break;
            case 0x6C:
                r = 0x7B;
                break;
            case 0x6D:
                r = 0x7C;
                break;
            case 0x6E:
                r = 0x7D;
                break;
            case 0x6F:
                r = 0x7E;
                break;
            case 0x70:
                r = 0x7F;
                break;
            case 0x71:
                r = 0x80;
                break;
            case 0x72:
                r = 0x81;
                break;
            case 0x73:
                r = 0x82;
                break;
            case 0x74:
                r = 0x83;
                break;
            case 0x75:
                r = 0x84;
                break;
            case 0x76:
                r = 0x85;
                break;
            case 0x77:
                r = 0x86;
                break;
            case 0x78:
                r = 0x87;
                break;
            case 0x79:
                r = 0x88;
                break;
            case 0x7A:
                r = 0x89;
                break;
            case 0x7B:
                r = 0x8A;
                break;
            case 0x7C:
                r = 0x8B;
                break;
            case 0x7D:
                r = 0x8C;
                break;
            case 0x7E:
                r = 0x8D;
                break;
            default:
                r = 0;
                break;
            }
        }
    }
    return r;
}


/* Gives the number a team of the match has in the lists of recorded team names. */
int Team_GetVoiceNumber(unsigned char *p) {
    int r = 0;
    int c;
    if (p == 0) {
        return 0;
    }
    c = *p;
    if (c >= 0x43 && c <= 0x4C) {
        switch (c) {
        case 0x43: r = 0x21; break;
        case 0x44: r = 0x22; break;
        case 0x45: r = 0x23; break;
        case 0x46: r = 0x24; break;
        case 0x47: r = 0x25; break;
        case 0x48: r = 0x26; break;
        case 0x49: r = 0x27; break;
        case 0x4A: r = 0x28; break;
        case 0x4B: r = 0x29; break;
        case 0x4C: r = 0x2A; break;
        default: r = 0; break;
        }
    } else if (p != 0 && *(int *)(p + 0x894) != 0) {
        r = Team_GetArrangeVoiceNumber(p);
    } else if (c <= 0x20) {
        r = Team_GetClubVoiceNumber(c);
    } else if (c >= 0x4D && c <= 0x50) {
        switch (c) {
        case 0x4D: r = 0x8E; break;
        case 0x4E: r = 0x8F; break;
        case 0x4F: r = 0x90; break;
        case 0x50: r = 0x91; break;
        default: r = 0; break;
        }
    }
    return r;
}

extern void *lbl_1_data_167930[];
extern void ScreenBase_Create(void *);
extern void StepState_Create(void *);
extern void BootScene_ResetGame(void *);
extern void StepState_Set(void *, s32);
extern void StepState_Destroy(void *, s32);
extern void ScreenBase_Destroy(void *, s32);
s32 BootScene_Create(s32 arg0);
/* Tells which team goes at a place of the lists of teams, ordered by league and division. */
u32 Team_GetByListPlace(u32 arg0) {
    if (arg0 <= 0x40) {
        return textOrder713520[arg0];
    }
    return 0;
}

/* Creates the first scene of the game. */
s32 BootScene_New(s32 arg0) {
    s32 p = Memory_New(0x5c);
    if (p != 0) {
        p = BootScene_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the first scene and puts the whole game at its starting values. */
s32 BootScene_Create(s32 a) {
    O7142C0 *arg0 = (O7142C0 *)a;
    ScreenBase_Create(arg0);
    StepState_Create(&arg0->vt48);
    arg0->vt = lbl_1_data_167930;
    arg0->vt48 = (u8 *)lbl_1_data_167930 + 0x84;
    arg0->unk54 = 0;
    arg0->unk58 = 0;
    BootScene_ResetGame(arg0);
    StepState_Set(&arg0->vt48, 0);
    return (s32)arg0;
}

/* Destroys the first scene of the game. */
void *BootScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        StepState_Destroy((u8 *)arg0 + 0x48, 0);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern const s32 lbl_1_rodata_46480[];
void *Scene_GetManager(void);
extern void Screen_SetState(void *, s32);
void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the first scene. */
void BootScene_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_46480), 1);
    Screen_SetState(arg0, 2);
}

extern void Scene_AreFilesLoaded(void*);
/* Tells whether the files of the first scene are loaded. */
void BootScene_AreFilesLoaded(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

void fn_1_7148DC(void *);
void HomeMenu_SetBlocked(s8);
void LoadingSign_Show(s32);
void Screen_SetState(void *, s32);
void Scene_RequestReplace(void *, s32);
/* Gets the first scene ready to run. */
void BootScene_Build(void *arg0) {
    fn_1_7148DC(arg0);
    HomeMenu_SetBlocked(1);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}
extern u8 gMem2Heap[];
s32 fn_1_8B374();
void *Popup_Get();
s32 Screen_IsInUse();
s32 fn_1_B8908();
void *BootSavePort_New();
s32 SavePort_IsBusy();
void *Heap_AllocFromTail();
s32 BootSavePort_StartReadAll();
s32 SavePort_GetResult();
s32 *Save_GetSection();
s32 Memory_IsAllZero();
void SaveScreen_UnpackExtras();
void *SaveScreen_GetSystemBuffer();
void CardCollection_Unpack();
void CardCollection_Reset();
void *Save_ResetUnlockedExtras(void);
void Arrange_UnpackTeams();
void Arrange_ClearSlots(void);
void fn_1_758334();
void Defense_RestoreFormations();
void SoundOptions_Load();
void DisplayStyle_Restore();
void *HomeRunSave_GetBuffer();
void HomeRunSave_Unpack();
void SavedPlayers_UnpackAllToMatch();
void PracticeOptions_Unpack();
void SaveScreen_UnpackMatchOptions();
void ProfileSaveJob_UnpackAll();
void GameData_Restore();
#define GET(n) r = Save_GetSection(n); p = *(u8 **)(self + 0x58) + r[0];
#define CHK ((s32 (*)(u8 *, s32))Memory_IsAllZero)(p, r[1]) == 0
/* Starts the game: checks the memory, reads the saved game and shares out its parts. */
void BootScene_Update(u8 *self) {
    void ProfileTable_ClearAll(void);
    void SaveScreen_ResetMatchOptions(void);
    void PracticeOptions_Reset(void);
    void DisplayStyle_ResetSaved(void);
    void Defense_ResetAllFormations(void);
    void fn_1_757E9C(s32);
    void SoundOptions_Reset(void);
    s32 *r;
    u8 *p;
    switch (((s32 (*)(void *))fn_1_8B374)(self + 0x48)) {
    case 0:
        if (((s32 (*)(void *))Screen_IsInUse)(Popup_Get()) != 0 && ((s32 (*)(void *))fn_1_B8908)(Popup_Get()) == 0) {
            StepState_Set(self + 0x48, 1);
        }
        break;
    case 1:
        *(void **)(self + 0x54) = ((void *(*)(u8 *, s32))BootSavePort_New)(self, 0);
        if (*(void **)(self + 0x54) != 0) {
            StepState_Set(self + 0x48, 2);
        }
        break;
    case 2:
        if (((s32 (*)(void *))SavePort_IsBusy)(*(void **)(self + 0x54)) == 0) {
            StepState_Set(self + 0x48, 3);
        }
        break;
    case 3:
        if (*(void **)(self + 0x58) == 0) {
            *(void **)(self + 0x58) = ((void *(*)(u8 *, s32, s32))Heap_AllocFromTail)(gMem2Heap, 0xD0000, 0x4000);
        }
        if (*(void **)(self + 0x58) != 0 && ((s32 (*)(void *, void *, s32))BootSavePort_StartReadAll)(*(void **)(self + 0x54), *(void **)(self + 0x58), 0xD0000) != 0) {
            StepState_Set(self + 0x48, 4);
        }
        break;
    case 4:
        if (((s32 (*)(void *))SavePort_IsBusy)(*(void **)(self + 0x54)) == 0) {
            if (((s32 (*)(void *))SavePort_GetResult)(*(void **)(self + 0x54)) == 1) {
                GET(1)
                if (CHK) {
                    ((void (*)(u8 *))SaveScreen_UnpackExtras)(p);
                    memcpy(((void *(*)(void))SaveScreen_GetSystemBuffer)(), p + 0x34, 0x136);
                    ((void (*)(void))CardCollection_Unpack)();
                } else {
                    CardCollection_Reset(Save_ResetUnlockedExtras());
                }
                GET(2)
                if (CHK) {
                    ((void (*)(u8 *))Arrange_UnpackTeams)(p);
                } else {
                    Arrange_ClearSlots();
                }
                GET(3)
                if (CHK) {
                    ((void (*)(u8 *))fn_1_758334)(p);
                } else {
                    ((s32 (*)())fn_1_757E9C)(1);
                }
                GET(4)
                if (CHK) {
                    ((void (*)(u8 *))Defense_RestoreFormations)(p);
                } else {
                    ((s32 (*)())Defense_ResetAllFormations)();
                }
                GET(5)
                if (CHK) {
                    ((void (*)(u8 *))SoundOptions_Load)(p);
                } else {
                    ((s32 (*)())SoundOptions_Reset)();
                }
                GET(6)
                if (CHK) {
                    ((void (*)(u8 *))DisplayStyle_Restore)(p);
                } else {
                    ((s32 (*)())DisplayStyle_ResetSaved)();
                }
                GET(7)
                if (CHK) {
                    memcpy(((void *(*)(void))HomeRunSave_GetBuffer)(), p, 0x149A);
                    ((void (*)(void))HomeRunSave_Unpack)();
                }
                GET(9)
                if (CHK) {
                    ((void (*)(u8 *))SavedPlayers_UnpackAllToMatch)(p);
                }
                GET(10)
                if (CHK) {
                    ((void (*)(u8 *))PracticeOptions_Unpack)(p);
                } else {
                    ((s32 (*)())PracticeOptions_Reset)();
                }
                GET(11)
                if (CHK) {
                    ((void (*)(u8 *))SaveScreen_UnpackMatchOptions)(p);
                } else {
                    ((s32 (*)())SaveScreen_ResetMatchOptions)();
                }
                GET(12)
                if (CHK) {
                    ((void (*)(u8 *))ProfileSaveJob_UnpackAll)(p);
                } else {
                    ((s32 (*)())ProfileTable_ClearAll)();
                }
                GET(13)
                if (CHK) {
                    ((void (*)(u8 *))GameData_Restore)(p);
                }
            }
            if (*(void **)(self + 0x54) != 0) {
                Task_Kill(*(void **)(self + 0x54));
                *(void **)(self + 0x54) = 0;
            }
            if (*(void **)(self + 0x58) != 0) {
                Memory_Free(*(void **)(self + 0x58));
                *(void **)(self + 0x58) = 0;
            }
            StepState_Set(self + 0x48, 5);
        }
        break;
    case 5:
        Screen_SetState(self, 7);
        break;
    }
}
#undef GET
#undef CHK


/* Leaves the first scene for the one of the logos and licences. */
void BootScene_GoToLogos(void *arg0) {
    Scene_RequestReplace(Scene_GetManager(), 2);
    Screen_SetState(arg0, 8);
}

void fn_1_7148DC(void *arg0) {
}

extern u8 *gGameState;
extern u8 *gHomeRunMode;
extern void Scene_SaveCursor(void *, s32, s32);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern void *Save_ResetUnlockedExtras(void);
extern void CardCollection_Reset(void *);
extern void Arrange_ClearSlots(void);
extern void SoundOptions_Reset(void);
extern void PracticeRulesMenu_ResetSettings(void);
extern void MatchOptions_ResetAllCustom(void);
extern void fn_1_757E9C(s32);
extern void Defense_ResetAllFormations(void);
extern void DisplayStyle_ResetSaved(void);
extern void PracticeOptions_Reset(void);
extern void SaveScreen_ResetMatchOptions(void);
extern void ProfileTable_ClearAll(void);
/* Puts every part of the game at its starting values: created players, Arrange teams, settings and modes. */
void BootScene_ResetGame(void *arg0) {
    s32 i;
    u8 kind;
    gGameState[0xD] = 0xC;
    *(u16 *)(gGameState + 0x138) = 0;
    Scene_SaveCursor(Scene_GetManager(), 5, 0);
    for (i = 0; i < 0xC8; i++) {
        Player_SetSavedNameLetter(gMatch + 0xECD0 + i * 0xE4, 0, 0xFFFF);
    }
    kind = Team_GetByListPlace(1);
    gHomeRunMode[0xFED] = kind;
    gHomeRunMode[0xFEE] = 0;
    gHomeRunMode[0xFEC] = 4;
    CardCollection_Reset(Save_ResetUnlockedExtras());
    Arrange_ClearSlots();
    SoundOptions_Reset();
    PracticeRulesMenu_ResetSettings();
    MatchOptions_ResetAllCustom();
    fn_1_757E9C(1);
    Defense_ResetAllFormations();
    DisplayStyle_ResetSaved();
    PracticeOptions_Reset();
    PracticeOptions_Reset();
    SaveScreen_ResetMatchOptions();
    ProfileTable_ClearAll();
}

#pragma cplusplus on

#pragma cplusplus reset

const s32 lbl_1_rodata_46480[2] = { 0, 0 };
