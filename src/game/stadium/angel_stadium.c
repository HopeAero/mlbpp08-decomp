/* AngelStadium. Code from 0x6FF2E8 to 0x6FFC3C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/play_camera.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/model_node.h"
#include "engine/model/texture_set.h"
#include "engine/system/scene.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "game/stadium/firework_burst.h"
#include "game/stadium/fireworks.h"
#include "game/stadium/stadium.h"
#include "engine/memory.h"
#include "engine/system/task.h"
#include "engine/scene/types.h"


extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = ((Node3D *)part)->position.y + step;
    ((Node3D *)part)->position.y = step;
    if (step >= limit) {
        ((Node3D *)part)->position.y = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_165B90[];
extern u8 *gMatch;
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
extern void Stadium_SetAtBatView(void *);
extern Unk13648 *gField;
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_Approach(void *, f32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Fountains_UpdateRun(s32);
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
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F08_6FBC80(O6FBC80 *o) { o->f08(); }
static inline void F18_6FBC80(O6FBC80 *o) { o->f18(); }
#pragma cplusplus reset
typedef struct O6FBC80 O6FBC80;

#pragma dont_inline reset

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

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 PlayCamera_GetDistance(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset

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
    s32 result = (s32)Memory_New(0x890);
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
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

typedef struct AngelStadium {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 playCamera[0x284];
    /* 02C4 */ s32 unk2C4;
    /* 02C8 */ u8 pad2C8[0x300];
    /* 05C8 */ void *unk5C8;
    /* 05CC */ u8 pad5CC[0xE0];
    /* 06AC */ void *unk6AC;
    /* 06B0 */ u8 pad6B0[0x4];
    /* 06B4 */ u8 *unk6B4;
    /* 06B8 */ u8 *unk6B8;
    /* 06BC */ u8 pad6BC[0x17C];
    /* 0838 */ s32 *unk838;
    /* 083C */ u8 pad83C[0x4];
    /* 0840 */ u8 textureScroll[0x40];
    /* 0880 */ void *unk880;
    /* 0884 */ u8 unk884;
    /* 0885 */ u8 unk885;
} AngelStadium;
#pragma dont_inline off
/* Frees Angel Stadium (Anaheim) and its fountains. */
void AngelStadium_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (((AngelStadium *)arg0)->unk880 != 0) {
        fn_1_6FBB60_release((s32 *)((s32)&((AngelStadium *)arg0)->unk880));
    }
}
#pragma dont_inline reset

/* Asks for the files of Angel Stadium (Anaheim), with the ones of the fireworks. */
void AngelStadium_RequestFiles(void *arg0) {
    Stadium_RequestFiles(arg0);
    FileList_AddFile(((AngelStadium *)arg0)->unk5C8, FILE_stadium_hanabi);
}

/* Moves the water of Angel Stadium (Anaheim) one frame. */
void AngelStadium_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    TextureScroll_Update(((AngelStadium *)arg0)->textureScroll);
    p = (s32)((AngelStadium *)arg0)->unk880;
    if (p != 0) {
        if (((AngelStadium *)arg0)->unk884 != 0) Fountains_UpdateRun(p);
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
    ((AngelStadium *)arg0)->unk884 = 1;
    for (i = 0, offset = 0; i < *((AngelStadium *)arg0)->unk838; offset += sizeof(E), i++) {
        if (((E *)(((AngelStadium *)arg0)->unk6B4 + offset))->kind == 0x18) {
            (((AngelStadium *)arg0)->unk6B8)[i] = 1;
        }
    }
}

/* Turns off the fountains of Angel Stadium (Anaheim) when the change of sides ends. */
void AngelStadium_EndSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 offset;
    s32 i;
    Stadium_EndSideChange(arg0);
    ((AngelStadium *)arg0)->unk884 = 0;
    for (i = 0, offset = 0; i < *((AngelStadium *)arg0)->unk838; offset += sizeof(E), i++) {
        if (((E *)(((AngelStadium *)arg0)->unk6B4 + offset))->kind == 0x18) {
            (((AngelStadium *)arg0)->unk6B8)[i] = 0;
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
    void *p = ((AngelStadium *)arg0)->unk6AC;
    if (p != 0 && *(u8 *)((u8 *)p + 0x3CC) != 0) {
        return 0;
    }
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && ((MatchState *)gMatch)->homePark == 0xB) {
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
        PlayCamera_UsePlace(((AngelStadium *)self)->playCamera, 1);
        self->cameraFrames = 0xFA;
        if (!guard6FF95C) {
            lbl_1_bss_25740[0] = -135.61f;
            lbl_1_bss_25740[1] = 242.77f;
            lbl_1_bss_25740[2] = -970.914f;
            lbl_1_bss_25740[3] = 1.0f;
            guard6FF95C = 1;
        }
        f32 k;
        ((FieldPlay *)gField)->cameraToX = lbl_1_bss_25740[0] / 10.26739f;
        ((FieldPlay *)gField)->cameraToZ = lbl_1_bss_25740[2] / 10.26739f;
        ((FieldPlay *)gField)->cameraToY = lbl_1_bss_25740[1] / 10.26739f;
        k = 15.5f;
        ((FieldPlay *)gField)->unk6C = 165.811f * k / PlayCamera_GetDistance(((AngelStadium *)self)->playCamera);
        self->state = &V6FF95C::v9;
    } else {
        PlayCamera_StartHomeRunTrot(((AngelStadium *)self)->playCamera);
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma dont_inline reset

/* Keeps the camera on the show of Angel Stadium (Anaheim) for some seconds and then goes on to the batter. */
void AngelStadium_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (((AngelStadium *)arg0)->unk885 == 0) {
        PlayCamera_UpdateHomeRunTrot(((AngelStadium *)arg0)->playCamera);
    } else if (PlayCamera_TryCutGameEndingTrot(((AngelStadium *)arg0)->playCamera) == 0) {
        if (((AngelStadium *)arg0)->unk2C4 > 0) {
            f32 k;
            ((AngelStadium *)arg0)->unk2C4 -= 1;
            PlayCamera_Approach(((AngelStadium *)arg0)->playCamera, 0.1f);
            v[0] = -135.61f;
            v[1] = 242.77f;
            v[2] = -970.914f;
            v[3] = 1.0f;
            ((FieldPlay *)gField)->cameraToX = v[0] / 10.26739f;
            ((FieldPlay *)gField)->cameraToZ = v[2] / 10.26739f;
            ((FieldPlay *)gField)->cameraToY = v[1] / 10.26739f;
            k = 15.5f;
            ((FieldPlay *)gField)->unk6C = 165.811f * k / PlayCamera_GetDistance(((AngelStadium *)arg0)->playCamera);
        } else if (((AngelStadium *)arg0)->unk2C4 == 0) {
            PlayCamera_StartHomeRunThirdBase(((AngelStadium *)arg0)->playCamera);
        }
    }
}

/* Removes Angel Stadium (Anaheim) from memory. */
void *AngelStadium_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TextureScroll_Destroy(((AngelStadium *)arg0)->textureScroll, -1);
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
__attribute__((aligned(16))) f32 lbl_1_bss_25740[4];
s8 guard6FF95C;
