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
typedef struct O7142C0 { void *vt; u8 pad[0x44]; void *vt48; u8 pad4C[8]; s32 unk54; s32 unk58; } O7142C0;

extern void Task_Kill(void *);
extern void GreatAmericanPark_StartSmoke(void *);
extern void SmokeEmitter_Stop(void *);
typedef struct { u32 w0, w1, w2; } W6F6068;
extern u32 lbl_1_data_165430[3];
extern u32 __ptmf_null[4];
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
#pragma cplusplus on
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma function_align 4
// x
struct Vec6F5510 {
    f32 x, y, z, w;
    Vec6F5510() { x = y = z = 0.0f; w = 1.0f; }
    Vec6F5510(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
} __attribute__((aligned(16)));
struct Self6F5510 {
    void *vt;
    u8 p0[0x3C];
    void *vt2;
    u8 p1[0x83C - 0x44];
    s32 x83C[12];
    u8 p2[0x870 - 0x86C];
    Vec6F5510 v[12];
};
const f32 cPath6F5510[12][4] = {
    { 1250.20557f, -405.256409f, 156.241013f, -1722.00696f },
    { -8.75171661f, -1826.92981f, 1189.68372f, -370.254639f },
    { 50.5677605f, -1678.23804f, -1287.62268f, -521.289917f },
    { -1248.36584f, -476.261963f, 92.8976974f, -1616.56494f }
};
extern "C" void *lbl_1_data_165380[];
extern "C" void *Vec_NormalizeSelf(void *);
extern "C" Vec6F5510 Vec_Scale(void *, f32);
/* Sets up Wrigley Field (Chicago) and the route of its buses. */
extern "C" void *WrigleyField_Create(void *s_, s32 arg1) {
    s32 i;
    Self6F5510 *self = (Self6F5510 *)s_;
    ((void (*)(void *, s32))Stadium_Create)(self, arg1);
    self->vt = ((u8 *)lbl_1_data_165380);
    self->vt2 = ((u8 *)lbl_1_data_165380) + 0x1C;
    Vec6F5510 *p = self->v;
    Vec6F5510 *end = self->v + 12;
    do {
        p->x = p->y = p->z = 0.0f;
        p->w = 1.0f;
        p++;
    } while (p < end);
    for (i = 0; i < 12; i++) {
        self->v[i] = Vec6F5510(cPath6F5510[i][2] - cPath6F5510[i][0], 0.0f, cPath6F5510[i][3] - cPath6F5510[i][1], 1.0f);
        self->v[i] = Vec_Scale(Vec_NormalizeSelf(&self->v[i]), 3.0f);
    }
    for (i = 0; i < 12; i++) {
        self->x83C[i] = 0;
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma function_align reset

typedef struct { u32 unk0; void *unk4; u8 unk8_0 : 1; u8 unk8_1 : 1; u8 unk8_rest : 6; } Unk713184;
/* Creates Wrigley Field (Chicago) when that stadium is chosen. */
s32 WrigleyField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x930);
    if (result != 0) {
        result = (s32)WrigleyField_Create((void *)result, arg1);
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern void StadiumMesh_SetOpenField(void *, f32);
extern f32 lbl_1_rodata_45434;
extern f32 lbl_1_rodata_45438;
/* Prepares Wrigley Field (Chicago) once its files are loaded and finds the buses that pass behind it. */
void WrigleyField_Build(void *arg0) {
    s32 off;
    u8 *rec;
    s32 i;
    f32 k;
    Stadium_Build(arg0);
    StadiumMesh_SetOpenField((u8 *)arg0 + 0x6D0, -580.0f);
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        k = 1000.0f;
        for (i = 0, off = 0; i < **(s32 **)((u8 *)arg0 + 0x838); off += 0x54, i++) {
            s32 t;
            rec = *(u8 **)((u8 *)arg0 + 0x6B4) + off;
            t = rec[0x53] - 1;
            if (t >= 0) {
                if (*(u16 *)(rec + 0x50) & 4) {
                    if (rec[0x52] == 8) {
                        *(s32 *)((u8 *)arg0 + t * 12 + 0x844) = i;
                    } else {
                        *(s32 *)((u8 *)arg0 + t * 12 + 0x840) = i;
                    }
                } else {
                    *(s32 *)((u8 *)arg0 + t * 12 + 0x83C) = i;
                }
                *(f32 *)(*(u8 **)((u8 *)arg0 + 0x6B4) + off + 0x48) -= k;
            }
        }
    }
}

typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6F5828;
#define G6F (*(G_6F5828 **)&gMatch)
/* Changes the wind of Wrigley Field (Chicago): any direction, never calm and stronger than elsewhere. */
void WrigleyField_ChangeWind(u8 *arg0, s32 arg1) {
    if (G6F->x11 == 0 || arg0[0x794] != 0) {
        G6F->x11 = 0;
        G6F->x12 = 0;
        G6F->x14 = 0;
        G6F->x13 = 0;
    } else {
        if (arg1 != 0) {
            G6F->x12 = Random_GetBelow_8005F600(3) + 2;
            G6F->x13 = G6F->x14 = Rand_Range(7);
        }
        if (Rand_Range(3) == 0) {
            u8 old;
            G_6F5828 *p;
            u8 t; u8 mid; s8 lo; s8 hi;
            p = G6F;
            old = p->x14;
            t = (s8)old + (s8)Rand_Range(2) - 1;
            mid = p->x13;
            lo = (s8)mid - 2; hi = (s8)mid + 2;
            if (t > hi) {
                t = hi;
            } else if (t < lo) {
                t = lo;
            }
            if (t > 7) {
                t -= 8;
            }
            G6F->x15 = old;
            G6F->x14 = t;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            G6F->x12++;
        } else if (Random_GetBelow_8005F600(8) == 1) {
            G6F->x12--;
        }
        if (G6F->x12 < 1) {
            G6F->x12 = 1;
        } else if (G6F->x12 > 4) {
            G6F->x12 = 4;
        }
    }
    Stadium_SetWind(arg0, G6F->x14, G6F->x12);
}
#pragma cplusplus on
#pragma dont_inline off
extern "C" void Stadium_Update(void *);
#pragma opt_strength_reduction off
// x
#pragma opt_common_subs off
struct Vec6F5A00 {
    f32 x, y, z, w;
    Vec6F5A00() {}
    Vec6F5A00(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
    Vec6F5A00 &operator=(const Vec6F5A00 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Obj6F5A00 { u8 p0[0x24]; u32 flags; u8 p1[0x18]; Vec6F5A00 pos; };
struct Bits6F5A00 { u8 a:1, f:1, rest:6; };
struct Self6F5A00 {
    u8 p0[0x5F0];
    Obj6F5A00 **tbl;
    u8 p1[0x83C - 0x5F4];
    s32 x83C[4][3];
    u8 p2[0x870 - 0x86C];
    Vec6F5A00 v[12];
};
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Node3D_SetChanged(void *, s32);
/* Moves the buses that pass behind Wrigley Field (Chicago), one frame. */
extern "C" void WrigleyField_Update(Self6F5A00 *self) {
    s32 i;
    ((void (*)(void *))Stadium_Update)(self);
    for (i = 0; i < 4; i++) {
        if (*(s32 *)((u8 *)self + (i * 16 - i * 4) + 0x83C) != 0) {
            Obj6F5A00 *o = self->tbl[*(s32 *)((u8 *)self + (i * 16 - i * 4) + 0x83C)];
            Obj6F5A00 *b = self->tbl[*(s32 *)((u32)self + (i * 4 - i + 1) * 4 + 0x83C)];
            Obj6F5A00 *c = self->tbl[*(s32 *)((u32)self + (i * 4 - i + 2) * 4 + 0x83C)];
            Vec_AddSelf(&o->pos, &self->v[i]);
            if (self->v[i].x > 0.0f && o->pos.x > cPath6F5510[i][2]) {
                o->pos = Vec6F5A00(cPath6F5510[i][0], 32.2215309f, cPath6F5510[i][1], 1.0f);
            } else if (self->v[i].x < 0.0f && o->pos.x < cPath6F5510[i][2]) {
                o->pos = Vec6F5A00(cPath6F5510[i][0], 32.2215309f, cPath6F5510[i][1], 1.0f);
            }
            b->pos = o->pos;
            b->pos.y = 5.07733202f;
            Node3D_SetChanged(o, 1);
            Node3D_SetChanged(b, 1);
            if (((Bits6F5A00 *)&c->flags)->f) {
                c->pos = o->pos;
                c->pos.y = 0.987999976f;
                Node3D_SetChanged(o, 1);
                Node3D_SetChanged(c, 1);
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset

#pragma dont_inline reset


#pragma cplusplus on
/* Shows only what the camera sees of Wrigley Field (Chicago); the buses have their own rule. */
extern "C" void WrigleyField_HideUnseenParts(void *arg0) {
    s32 *p;
    s32 i;
    Stadium_HideUnseenParts(arg0);
    p = (s32 *)arg0;
    for (i = 0; i < 12; i++) {
        VObj10 *obj = (VObj10 *)((void **)((s32 *)arg0)[0x5F0 / 4])[p[0x83C / 4]];
        u8 *tbl = (u8 *)((s32 *)arg0)[0x6B8 / 4];
        obj->vf10(tbl[p[0x83C / 4]]);
        p++;
    }
}
#pragma cplusplus reset

#pragma function_align 4
/* Prepares Wrigley Field (Chicago) for the at-bat camera, with its buses. */
void WrigleyField_SetAtBatView(void *arg0) {
    s32 i;
    Stadium_SetAtBatView(arg0);
    for (i = 0; i < 12; i++) {
        s32 idx = ((s32 *)arg0)[0x83C / 4 + i];
        if (idx != 0) {
            if (*(u8 *)(*(u8 **)((u8 *)arg0 + 0x6B4) + idx * 0x54 + 0x52) == 8) {
                (*(u8 **)((u8 *)arg0 + 0x6B8))[idx] = *((u8 *)arg0 + 0x7DB);
            } else {
                (*(u8 **)((u8 *)arg0 + 0x6B8))[idx] = 1;
            }
        }
    }
}

extern void Stadium_SetFieldView(void *);
/* Prepares Wrigley Field (Chicago) for the cameras of the play, with its buses. */
void WrigleyField_SetFieldView(void *arg0) {
    s32 i;
    Stadium_SetFieldView(arg0);
    for (i = 0; i < 12; i++) {
        s32 idx = ((s32 *)arg0)[0x83C / 4 + i];
        if (idx != 0) {
            if (*(u8 *)(*(u8 **)((u8 *)arg0 + 0x6B4) + idx * 0x54 + 0x52) == 8) {
                (*(u8 **)((u8 *)arg0 + 0x6B8))[idx] = *((u8 *)arg0 + 0x7DB);
            } else {
                (*(u8 **)((u8 *)arg0 + 0x6B8))[idx] = 1;
            }
        }
    }
}

#pragma function_align reset

/* Removes Wrigley Field (Chicago) from memory. */
s32 WrigleyField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
extern void Fountains_UpdateRun();
extern void Fountains_UpdateStop();
#pragma dont_inline on
s32 fn_1_6F5FB8(void *arg0, s32 arg1) {
    return WrigleyField_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
#pragma dont_inline reset

extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void Stadium_CreateCrowd(void);
extern void Stadium_CreateVideoBoard(void);
extern void Stadium_RequestFiles(void);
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
const u8 lbl_1_rodata_45448[8] = { 1, 4, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_165380[44] = {
    0, 0, (void *)WrigleyField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6F5FB8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)WrigleyField_Build, (void *)Stadium_RequestFiles, (void *)WrigleyField_SetAtBatView,
    (void *)WrigleyField_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)WrigleyField_ChangeWind,
    (void *)WrigleyField_HideUnseenParts, (void *)WrigleyField_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
