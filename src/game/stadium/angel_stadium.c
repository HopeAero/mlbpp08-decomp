/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Task_Kill(void *);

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

extern void Stadium_HideUnseenParts(void *);
extern void *lbl_1_data_165B90[];
extern u8 *gMatch;
extern s32 Stadium_IsHomeTeamBatting(void *);
extern s32 Memory_New(s32);
extern void* gStadium[];
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void *Fountains_Open(void *, void *, void *, void *);
void Fountains_SetFlow(void *arg0, f32 arg1, f32 arg2);
extern void *Scene_GetCamera(void *, s32);
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
extern void PlayCamera_UsePlace(void *, s32);
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern s32 PlayCamera_TryCutGameEndingTrot(void *);
extern void PlayCamera_Approach(void *, f32);
extern void PlayCamera_StartHomeRunThirdBase(void *);
extern void Stadium_Release(void *);
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
extern void TextureScroll_Init(void);
extern void TextureScroll_Destroy();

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

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);

#pragma cplusplus on
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2);
extern "C" void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2);
extern "C" void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetOn(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma dont_inline reset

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

#pragma dont_inline reset

extern void TextureScroll_SetSpeed(void *, f32, f32);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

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
typedef struct C6FC8C8 { f32 x, y, z, w; } C6FC8C8;
static inline void Set6FC8C8(C6FC8C8 *s, f64 x, f64 y, f64 z, f64 w) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->w = w;
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop

#pragma cplusplus on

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

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset

extern void TextureScroll_Update(void *);

#pragma dont_inline off

#pragma dont_inline reset
#pragma push
#pragma opt_dead_assignments off
#pragma push
#pragma cplusplus  on

#pragma pop
#pragma pop

#pragma function_align 4

#pragma function_align reset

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
