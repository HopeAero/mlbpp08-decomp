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
extern void *lbl_1_data_165B90[];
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
#pragma push
#pragma opt_dead_assignments off
#pragma push
#pragma cplusplus  on
class H6FEE94 { public: virtual void release(); };
typedef struct P6FEE94 { u8 pad0[0x52]; u8 kind; u8 slot; } P6FEE94;
typedef struct E6FEE94 { u8 b[0x54]; } E6FEE94;
typedef struct S6FEE94 {
    u8 pad0[0x5C4]; s32 loadState; u8 pad1[0x5F0 - 0x5C8]; void **parts; u8 pad2[0x604 - 0x5F4]; void *pictures;
    u8 pad3[0x6B4 - 0x608]; E6FEE94 *entries; u8 *partShown; u8 pad4[0x838 - 0x6BC]; s32 *partCount; s32 fountains; u8 pad5[4]; s32 lightPart;
    u8 pad6[8]; u8 waterScroll[2][0x40];
} S6FEE94;

#pragma pop
#pragma pop

#pragma function_align 4

#pragma function_align reset

extern void *KauffmanStadium_Destroy(void *, s32);

/* Creates Angel Stadium (Anaheim) when that stadium is chosen. */
s32 AngelStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x890);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165B90);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165B90) + 0x1C;
        M2C_FIELD((void *)result, u32 *, 0x83C) = 0;
        ((void (*)(void *))TextureScroll_Init)((u8 *)result + 0x840);
        M2C_FIELD((void *)result, u32 *, 0x880) = 0;
        M2C_FIELD((void *)result, u8 *, 0x884) = 0;
        M2C_FIELD((void *)result, u8 *, 0x885) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma dont_inline off
/* Frees Angel Stadium (Anaheim) and its fountains. */
void AngelStadium_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (*(void **)(arg0 + 0x880) != 0) {
        fn_1_6FBB60_release((s32 *)(arg0 + 0x880));
    }
}
#pragma dont_inline reset

/* Asks for the files of Angel Stadium (Anaheim), with the ones of the fireworks. */
void AngelStadium_RequestFiles(void *arg0) {
    Stadium_RequestFiles(arg0);
    FileList_AddFile(M2C_FIELD(arg0, void **, 0x5C8), 0x198);
}

/* Moves the water of Angel Stadium (Anaheim) one frame. */
void AngelStadium_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    TextureScroll_Update((u8 *)arg0 + 0x840);
    p = *(s32 *)((u8 *)arg0 + 0x880);
    if (p != 0) {
        if (*(u8 *)((u8 *)arg0 + 0x884) != 0) Fountains_UpdateRun(p);
        else Fountains_UpdateStop(p);
    }
}

#pragma push
#pragma optimize_for_size on
/* Turns on the fountains of Angel Stadium (Anaheim) for the change of sides. */
void AngelStadium_StartSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 offset;
    s32 i;
    Stadium_StartSideChange(arg0);
    *(u8 *)((u8 *)arg0 + 0x884) = 1;
    for (i = 0, offset = 0; i < **(s32 **)((u8 *)arg0 + 0x838); offset += sizeof(E), i++) {
        if (((E *)(*(u8 **)((u8 *)arg0 + 0x6B4) + offset))->kind == 0x18) {
            (*(u8 **)((u8 *)arg0 + 0x6B8))[i] = 1;
        }
    }
}

/* Turns off the fountains of Angel Stadium (Anaheim) when the change of sides ends. */
void AngelStadium_EndSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 offset;
    s32 i;
    Stadium_EndSideChange(arg0);
    *(u8 *)((u8 *)arg0 + 0x884) = 0;
    for (i = 0, offset = 0; i < **(s32 **)((u8 *)arg0 + 0x838); offset += sizeof(E), i++) {
        if (((E *)(*(u8 **)((u8 *)arg0 + 0x6B4) + offset))->kind == 0x18) {
            (*(u8 **)((u8 *)arg0 + 0x6B8))[i] = 0;
        }
    }
}
#pragma optimize_for_size reset
#pragma function_align 4
#pragma cplusplus on
class VObj6FF55C { public: virtual void vf08(); };
struct E6FF55C { u8 pad[0x52]; u8 kind; u8 slot; };
struct Cnt6FF55C { s32 n; };
struct Self6FF55C { u8 pad0[0x5C4]; s32 loadState; u8 pad5C8[0x5F0 - 0x5C8]; void **list; u8 pad5F4[0x604 - 0x5F4]; void *pictures; u8 pad608[0x6B4 - 0x608]; E6FF55C *tbl; u8 *flags; u8 pad6BC[0x838 - 0x6BC]; Cnt6FF55C *cnt; u8 pad83C[0x840 - 0x83C]; u8 waterScroll[0x40]; void *fountains; };
struct T6FF55C { u8 pad[0xC]; struct T2 { u8 pad[8]; void **p; } *p; };
extern "C" {
}
/* Prepares Angel Stadium (Anaheim) once its files are loaded: waterfall and fountains. */
extern "C" void AngelStadium_Build(Self6FF55C *self) {
    void *obj;
    s32 i;
    ((void (*)(void *))Stadium_Build)(self);
    if (self->loadState == 7) return;
    for (i = 0; i < self->cnt->n; i++) {
        s32 k = ((E6FF55C *)((u8 *)self->tbl + i * 0x54))->slot;
        obj = self->list[i];
        if (k == 1) {
            ((void (*)(void *, void *))TextureScroll_SetTexture)(self->waterScroll, ((T6FF55C *(*)(void *))ModelNode_GetModel)(obj)->p->p[0]);
            VObj6FF55C *o = ((VObj6FF55C *(*)(void))TextureSet_Create)();
            ((void (*)(void *, void *))TextureSet_AddHook)(o, self->waterScroll);
            ((void (*)(void *, void *))ModelNode_SetTextureSet)(obj, o);
            if (o != 0) o->vf08();
        }
    }
    self->fountains = Fountains_Open((void *)self->cnt->n, self->tbl, self->list, self->pictures);
    for (i = 0; i < self->cnt->n; i++) {
        if (self->tbl[i].kind == 0x18) self->flags[i] = 0;
    }
    if (self->fountains != 0) Fountains_SetFlow(self->fountains, 0.0f, 4.0f);
    TextureScroll_SetSpeed(self->waterScroll, 0.0f, -1.2f);
}
#pragma cplusplus reset
#pragma function_align reset


/* Tells whether the home run just hit gets the show of Angel Stadium (Anaheim): its fountains and fireworks. */
s32 AngelStadium_GetHomeRunShow(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x6AC);
    if (p != 0 && *(u8 *)((u8 *)p + 0x3CC) != 0) {
        return 0;
    }
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 0xB) {
        return 7;
    }
    return 0;
}
#pragma function_align 4
#pragma cplusplus on
#pragma dont_inline off
class V6FF728 { public:
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
 virtual s32 vf6C();
};
class V6FF728;
typedef void (V6FF728::*PM6FF728)();
struct E6FF728 { u8 pad[0x52]; u8 kind; u8 slot; };
struct Cnt6FF728 { s32 n; };
struct F6FF728 { u8 pad[0x3CC]; u8 strength; };
struct Self6FF728 : public V6FF728 { u8 pad4[0xFC - 4]; PM6FF728 state; u8 pad108[0x2DC - 0x108]; void *thirdLayer; u8 pad2E0[0x5DC - 0x2E0]; s32 standsLayer; u8 pad5E0[0x6AC - 0x5E0]; F6FF728 *rain; u8 pad6B0[4]; u8 *tbl; u8 *flags; u8 pad6BC[0x838 - 0x6BC]; Cnt6FF728 *cnt; void *fireworks; u8 pad840[0x884 - 0x840]; u8 fountainsOn, showOn; };
static inline bool Chk6FF728(F6FF728 *p) { return p->strength; }
/* Starts, moves and ends the show of Angel Stadium (Anaheim) for a home run: its fountains and fireworks. */
extern "C" void AngelStadium_RunHomeRunShow(Self6FF728 *self, s32 mode) {
    s32 i;
    s32 z;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    if (mode == 1) {
    } else if (mode == 0) {

        if (self->vf6C() == 7) {
            self->showOn = 1;
            self->state = &V6FF728::v7;
            if (self->rain != 0 && Chk6FF728(self->rain)) {
            } else {
                self->fireworks = ((void *(*)(void *, s32, void *))Fireworks_Open)(self, self->standsLayer, Scene_GetCamera(self->thirdLayer, 0));
                a[0] = -300.0f;
                a[1] = 380.0f;
                a[2] = -1600.0f;
                a[3] = 1.0f;
                b[0] = 200.0f;
                b[1] = 100.0f;
                b[2] = 0.0f;
                b[3] = 1.0f;
                Fireworks_SetArea(self->fireworks, a, b);
                Fireworks_SetSize(self->fireworks, 1.0f, 0.2f);
                Fireworks_SetPace(self->fireworks, 10, 30);
                Fireworks_SetOn((u8 *)self->fireworks, 1);
            }
            for (i = 0; i < self->cnt->n; i++) {
                if (((E6FF728 *)(self->tbl + i * 0x54))->kind == 0x18) self->flags[i] = 1;
            }
            self->fountainsOn = 1;
        }



    } else if (mode == 2) {
        if (self->showOn != 0) {
            z = 0;
            self->fountainsOn = z;
            self->showOn = z;
            self->state = 0;
            if (self->fireworks != 0) {
                if (self->fireworks != 0) {
                    Task_Kill(self->fireworks);
                    self->fireworks = (void *)z;
                }
            }
            for (i = 0; i < self->cnt->n; i++) {
                if (((E6FF728 *)(self->tbl + i * 0x54))->kind == 0x18) self->flags[i] = 0;
            }
        }

    }
}
#pragma cplusplus reset
#pragma function_align reset
#pragma dont_inline reset
#pragma opt_common_subs off
#pragma cplusplus on
#pragma dont_inline off
class V6FF95C { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); };
typedef void (V6FF95C::*PM6FF95C)();
struct Cam6FF95C { u8 pad0[0x60]; f32 x, y, z, fov; };
struct Vec6FF95C { f32 x, y, z, w; Vec6FF95C(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } };
struct Self6FF95C : public V6FF95C { u8 pad4[0xFC - 4]; PM6FF95C state; u8 pad108[0x2C4 - 0x108]; s32 cameraFrames; u8 pad2C8[0x885 - 0x2C8]; u8 showOn; };
extern s8 guard6FF95C;
extern f32 lbl_1_bss_25740[4] ;
/* After a home run in Angel Stadium (Anaheim), points the camera at its show before following the batter. */
extern "C" void AngelStadium_StartHomeRunCamera(void *arg0, s32 arg1) {
    Self6FF95C *self = (Self6FF95C *)arg0;
    if (self->showOn != 0) {
        PlayCamera_UsePlace((u8 *)self + 0x40, 1);
        self->cameraFrames = 0xFA;
        if (!guard6FF95C) {
            lbl_1_bss_25740[0] = -135.61f;
            lbl_1_bss_25740[1] = 242.77f;
            lbl_1_bss_25740[2] = -970.914f;
            lbl_1_bss_25740[3] = 1.0f;
            guard6FF95C = 1;
        }
        f32 k;
        *(f32 *)((u8 *)gField + 0x60) = lbl_1_bss_25740[0] / 10.26739f;
        *(f32 *)((u8 *)gField + 0x64) = lbl_1_bss_25740[2] / 10.26739f;
        *(f32 *)((u8 *)gField + 0x68) = lbl_1_bss_25740[1] / 10.26739f;
        k = 15.5f;
        *(f32 *)((u8 *)gField + 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)self + 0x40);
        self->state = &V6FF95C::v9;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)self + 0x40);
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma dont_inline reset



/* Keeps the camera on the show of Angel Stadium (Anaheim) for some seconds and then goes on to the batter. */
void AngelStadium_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x885) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            f32 k;
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            v[0] = -135.61f;
            v[1] = 242.77f;
            v[2] = -970.914f;
            v[3] = 1.0f;
            M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
            k = 15.5f;
            M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
        }
    }
}

/* Removes Angel Stadium (Anaheim) from memory. */
void *AngelStadium_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TextureScroll_Destroy((u8 *)arg0 + 0x840, -1);
        Stadium_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void AngelStadium_UpdateHomeRunCamera(void *, s32);
void fn_1_6FFC24(void *arg0, s32 arg1) {
    AngelStadium_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void AngelStadium_StartHomeRunCamera(void *, s32);
void fn_1_6FFC2C(void *arg0, s32 arg1) {
    AngelStadium_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void *AngelStadium_Destroy(void *, s32);
void *fn_1_6FFC34(void *arg0, s32 arg1) {
    return AngelStadium_Destroy((u8 *)arg0 - 0x40, arg1);
}

extern u8 lbl_1_data_165C48[176];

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
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_165B90[46] = {
    0, 0, (void *)AngelStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)AngelStadium_Release, 0, 0, (void *)fn_1_6FFC34, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_6FFC2C,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_6FFC24, (void *)AngelStadium_Build,
    (void *)AngelStadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)AngelStadium_StartSideChange, (void *)AngelStadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)AngelStadium_GetHomeRunShow, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)AngelStadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)AngelStadium_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)AngelStadium_StartHomeRunCamera,
    (void *)AngelStadium_UpdateHomeRunCamera
};
void * gStadium[4];
f32 lbl_1_bss_25740[4];
s8 guard6FF95C;
