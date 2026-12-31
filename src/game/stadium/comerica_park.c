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
extern const f32 lbl_1_rodata_455C8[];
extern const f32 lbl_1_rodata_455C4;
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

typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6FAD94;
#define G6F (*(G_6FAD94 **)&gMatch)

#pragma cplusplus on
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2);
extern "C" void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2);
extern "C" void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetOn(u8 *arg0, s32 arg1);

#pragma cplusplus reset

extern void CellularField_UpdateHomeRunCamera(void *, s32);

#pragma dont_inline on

extern void *lbl_1_data_165780[];

/* Creates Comerica Park (Detroit) when that stadium is chosen. */
s32 ComericaPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165780);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165780) + 0x1C;
        M2C_FIELD((void *)result, s32 *, 0x83C) = 0;
        M2C_FIELD((void *)result, u8 *, 0x840) = 0;
        M2C_FIELD((void *)result, u8 *, 0x841) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma dont_inline off
/* Frees Comerica Park (Detroit) and its fountains. */
void ComericaPark_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (*(void **)(arg0 + 0x83C) != 0) {
        fn_1_6FBB60_release((s32 *)(arg0 + 0x83C));
    }
}

extern void *Fountains_Open(void *, void *, void *, void *);
/* Prepares Comerica Park (Detroit) once its files are loaded and its fountains. */
void ComericaPark_Build(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 i;
    Stadium_Build(arg0);
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        *(void **)((u8 *)arg0 + 0x83C) = Fountains_Open(**(void ***)((u8 *)arg0 + 0x838), *(void **)((u8 *)arg0 + 0x6B4), *(void **)((u8 *)arg0 + 0x5F0), *(void **)((u8 *)arg0 + 0x604));
        for (i = 0; i < **(s32 **)((u8 *)arg0 + 0x838); i++) {
            if ((*(E **)((u8 *)arg0 + 0x6B4))[i].kind == 0x18) {
                (*(u8 **)((u8 *)arg0 + 0x6B8))[i] = 0;
            }
        }
    }
}

/* Moves the water of Comerica Park (Detroit) one frame. */
void ComericaPark_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    p = *(s32 *)((u8 *)arg0 + 0x83C);
    if (p != 0) {
        if (*(u8 *)((u8 *)arg0 + 0x840) != 0) Fountains_UpdateRun(p);
        else Fountains_UpdateStop(p);
    }
}

/* Tells whether the home run just hit gets the show of Comerica Park (Detroit): its fountains. */
s32 ComericaPark_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 8) {
        return 5;
    }
    return 0;
}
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
/* Starts, moves and ends the show of Comerica Park (Detroit) for a home run: its fountains. */
extern "C" void ComericaPark_RunHomeRunShow(S6FB5E8 *self, s32 mode) {
    if (mode == 1 && self->f841) return;
    if (mode == 0) {
        if (((V6FB5E8 *)self)->f6C() == 5) {
            s32 i;
            self->f841 = 1;
            self->state = lbl_1_data_165768;
            self->f840 = 1;
            for (i = 0; i < *self->count; i++) {
                if (self->ents[i].kind == 0x18) self->flags[i] = 1;
            }
        }
    } else if (mode == 2) {
        if (self->f841) {
            s32 i;
            self->f840 = 0;
            self->f841 = 0;
            self->state = *(P6FB5E8 *)__ptmf_null;
            for (i = 0; i < *self->count; i++) {
                if (self->ents[i].kind == 0x18) self->flags[i] = 0;
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
struct V6FB730 {
    f32 x, y, z, w;
    V6FB730(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
typedef struct { s32 a, b, c; } P6FB730;
extern s32 lbl_1_data_165774[];
#pragma cplusplus on
#pragma dont_inline off
static inline void aim6FB730(V6FB730 *v) {
        *(f32 *)((u8 *)gField + 0x60) = v->x / 10.26739f;
        *(f32 *)((u8 *)gField + 0x64) = v->z / 10.26739f;
        *(f32 *)((u8 *)gField + 0x68) = v->y / 10.26739f;
}
/* After a home run in Comerica Park (Detroit), points the camera at its show before following the batter. */
extern "C" void ComericaPark_StartHomeRunCamera(void *self_, s32 kind) {
    u8 *self = (u8 *)self_;
    f32 size;
    f32 far;
    if (self[0x841] != 0) {
        PlayCamera_UsePlace(self + 0x40, 1);
        *(s32 *)(self + 0x2c4) = 0xfa;
        static V6FB730 v(-20.3818f, 214.4639f, -1429.2024f, 1.0f);
        aim6FB730(&v);
        size = 15.5f;
        far = PlayCamera_GetDistance(self + 0x40);
        *(f32 *)((u8 *)gField + 0x6c) = 165.811f * size / far;
        *(P6FB730 *)(self + 0xfc) = *(P6FB730 *)((u8 *)lbl_1_data_165774);
    } else {
        PlayCamera_StartHomeRunTrot(self + 0x40);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset



/* Keeps the camera on the show of Comerica Park (Detroit) for some seconds and then goes on to the batter. */
void ComericaPark_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 size;
    f32 far;
    if (M2C_FIELD(arg0, u8 *, 0x841) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            v[0] = -20.3818f;
            v[1] = 214.4639f;
            v[2] = -1429.2024f;
            v[3] = 1.0f;
            M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
            size = 15.5f;
            far = PlayCamera_GetDistance((u8 *)arg0 + 0x40);
            M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * size / far;
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
        }
    }
}

#pragma dont_inline reset
/* Removes Comerica Park (Detroit) from memory. */
s32 ComericaPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_6FB9E8(void *arg0, s32 arg1) {
    ComericaPark_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void ComericaPark_StartHomeRunCamera(void *, s32);
#pragma dont_inline on
void fn_1_6FB9F0(void *arg0, s32 arg1) {
    ComericaPark_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_1_6FB9F8(s32 arg0, s32 arg1) {
    return ComericaPark_Destroy(arg0 - 0x40, arg1);
}

/* Creates Dolphin Stadium (Florida) when that stadium is chosen. */
s32 DolphinStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_1_rodata_455B8[];
    extern void *lbl_1_data_165838[];
    f32 v[4] __attribute__((aligned(16)));
    const f32 *p = lbl_1_rodata_455B8;
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_165838);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_165838) + 0x1C;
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

/* Prepares Dolphin Stadium (Florida) once its files are loaded: the ball bounces a little more. */
void DolphinStadium_Build(void) {
    Stadium_Build();
    Ball_SetBounceScale((*(f32 *)lbl_1_rodata_455C8), 1.0f);
}

#pragma dont_inline reset

/* Removes Dolphin Stadium (Florida) from memory. */
s32 DolphinStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6FBB58(void *arg0, s32 arg1) {
    return DolphinStadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

/* Removes the fountains of a stadium. */
s32 Fountains_Destroy(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (*(void **)arg0 != 0) {
            if (*(void **)arg0 != 0) {
                Memory_DeleteArray(*(void **)arg0);
                *(s32 *)arg0 = 0;
            }
        }
        __destroy_arr((u8 *)arg0 + 0x10, TextureScroll_Destroy, 0x40, 2);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Creates the fountains of a stadium from its pieces of type 18. */
void *Fountains_Open(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 *p = (s32 *)Memory_New(0xA0);
    if (p != 0) {
        p[0] = 0;
        p[1] = 0;
        __construct_array(p + 4, TextureScroll_Init, TextureScroll_Destroy, 0x40, 2);
        p[0x24] = 0;
    }
    if (p != 0) {
        Fountains_Build(p, arg0, arg1, arg2, arg3);
    }
    return p;
}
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
extern f32 lbl_1_data_1658E8[];
extern const f32 lbl_1_rodata_45648;
extern const f32 lbl_1_rodata_4564C;

/* Finds the fountain pieces, flattens them and gives them the picture of the water that runs. */
void Fountains_Build(void * self_, void * n_, void * src_, void * objs_, void * unused4) {
    Self6FBC80 * self = (Self6FBC80 *)self_;
    s32 n = (s32)n_;
    Src6FBC80 * src = (Src6FBC80 *)src_;
    O6FBC80 ** objs = (O6FBC80 **)objs_;
    s32 i;
    s32 k;
    s32 j;
    O6FBC80 *first;
    O6FBC80 *m;

    for (i = 0; i < n; i++) {
        if (src[i].kind == 0x18) {
            self->count++;
        }
    }
    if (self->count == 0) {
        return;
    }
    self->list = Memory_NewArray(self->count * 8);
    k = 0;
    for (i = 0; i < n; i++) {
        if (src[i].kind == 0x18) {
            V6FBC80 v __attribute__((aligned(16)));
            self->list[k].obj = objs[i];
            v.x = lbl_1_rodata_45648;
            v.y = lbl_1_rodata_45648;
            v.z = lbl_1_rodata_45648;
            v.w = lbl_1_rodata_4564C;
            {
                V6FBC80 *c = (V6FBC80 *)((u8 *)self->list[k].obj + 0x60);
                c->x = v.x;
                c->y = v.y;
                c->z = v.z;
                c->w = v.w;
            }
            Node3D_SetChanged(self->list[k].obj, 1);
            F18_6FBC80(self->list[k].obj);
            self->list[k].t = -Random_GetBelow_8005F600(10);
            k++;
        }
    }
    first = self->list[0].obj;
    m = (O6FBC80 *)((void *(*)(void))TextureSet_Create)();
    for (i = 0; i < 2; i++) {
        ((void (*)(void *, void *))TextureScroll_SetTexture)(self->work[i], (*(void ***)(*(u8 **)(((u8 *(*)(void *))ModelNode_GetModel)(first) + 0xC) + 8))[i * 2]);
        ((void (*)(void *, void *))TextureSet_AddHook)(m, self->work[i]);
        ((s32 (*)(s32, f32, f32))TextureScroll_SetSpeed)((s32)(self->work[i]), lbl_1_rodata_45648, (*(f32 *)lbl_1_data_1658E8));
    }
    for (j = 0; j < self->count; j++) {
        ((void (*)(void *, void *))ModelNode_SetTextureSet)(self->list[j].obj, m);
    }
    if (m != 0) {
        F08_6FBC80(m);
    }
    self->done = 1;
}
#pragma dont_inline reset


extern void TextureScroll_SetSpeed(void *, f32, f32);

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
extern void Stadium_SetTimeOfDay(void);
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
const f32 lbl_1_rodata_455B8[3] = { 0.0f, 13.0f, 5.0f };
const f32 lbl_1_rodata_455C4 = 1.0f;
const f32 lbl_1_rodata_455C8[2] = { 1.04f, 0.0f };
P6FB5E8 lbl_1_data_165768 = { 0, 36, 0 };
s32 lbl_1_data_165774[3] = { 0, 44, 0 };
void *lbl_1_data_165780[46] = {
    0, 0, (void *)ComericaPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)ComericaPark_Release, 0, 0, (void *)fn_1_6FB9F8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_6FB9F0,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_6FB9E8, (void *)ComericaPark_Build,
    (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)ComericaPark_GetHomeRunShow, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)ComericaPark_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)ComericaPark_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)ComericaPark_StartHomeRunCamera,
    (void *)ComericaPark_UpdateHomeRunCamera
};
void *lbl_1_data_165838[44] = {
    0, 0, (void *)DolphinStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6FBB58, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)DolphinStadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
f32 lbl_1_data_1658E8[2] = { 5.33333f, 0.0f };
