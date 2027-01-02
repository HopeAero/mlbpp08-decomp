/* KauffmanStadium. Code from 0x6FED7C to 0x6FF2E8 of ovl_main. */
#include "common.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/play_camera.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/model_node.h"
#include "engine/model/texture_set.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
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

extern void Stadium_HideUnseenParts(void *);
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
extern void *Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_SetAtBatView(void *);
extern void Stadium_Release(void *);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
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
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset


extern void *lbl_1_data_165AC8[];

/* Creates Kauffman Stadium (Kansas City) when that stadium is chosen. */
s32 KauffmanStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x8D0);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165AC8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165AC8) + 0x1C;
        M2C_FIELD((void *)result, s32 *, 0x83C) = 0;
        M2C_FIELD((void *)result, u8 *, 0x840) = 0;
        M2C_FIELD((void *)result, u8 *, 0x841) = 0;
        M2C_FIELD((void *)result, s32 *, 0x844) = -1;
        __construct_array((u8 *)result + 0x850, TextureScroll_Init, TextureScroll_Destroy, 0x40, 2);
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

typedef struct KauffmanStadium {
    /* 0000 */ u8 pad0[0x6B4];
    /* 06B4 */ void *unk6B4;
    /* 06B8 */ u8 *unk6B8;
    /* 06BC */ u8 pad6BC[0x11F];
    /* 07DB */ u8 unk7DB;
    /* 07DC */ u8 pad7DC[0x5C];
    /* 0838 */ s32 *unk838;
    /* 083C */ void *unk83C;
    /* 0840 */ u8 unk840;
    /* 0841 */ u8 pad841[0x3];
    /* 0844 */ s32 unk844;
    /* 0848 */ u8 pad848[0x8];
    /* 0850 */ u8 obj850[0x40];
    /* 0890 */ u8 obj890[0x4];
} KauffmanStadium;
#pragma dont_inline off
/* Frees Kauffman Stadium (Kansas City) and its fountains. */
void KauffmanStadium_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (((KauffmanStadium *)arg0)->unk83C != 0) {
        fn_1_6FBB60_release((s32 *)((s32)&((KauffmanStadium *)arg0)->unk83C));
    }
}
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
/* Prepares Kauffman Stadium (Kansas City) once its files are loaded: waterfalls and fountains. */
extern "C" void KauffmanStadium_Build(S6FEE94 *self) {
    s32 i;
    H6FEE94 *h[2];
    Stadium_Build();
    if (self->loadState != 7) {
        h[0] = 0;
        h[1] = 0;
        for (i = 0; i < *self->partCount; i++) {
            s32 n = ((P6FEE94 *)&self->entries[i])->slot;
            if (n > 0) {
                for (s32 j = 0; j < 2; j++) {
                    if (h[j] == 0 && n == j + 1) {
                        h[j] = (H6FEE94 *)((void *(*)(void *))TextureSet_Create)(((void *(*)(void *, s32))TextureScroll_SetTexture)(self->waterScroll[j], **(s32 **)(*(u8 **)((u8 *)((void *(*)(void *))ModelNode_GetModel)(self->parts[i]) + 0xc) + 8)));
                        ((void (*)(void *, void *))TextureSet_AddHook)(h[j], self->waterScroll[j]);
                        TextureScroll_SetSpeed(self->waterScroll[j], 0.0f, -0.63333f);
                    }
                }
            }
                if (n == 3) self->lightPart = i;
        }
        for (s32 i = 0; i < *self->partCount; i++) {
            s32 n = ((P6FEE94 *)&self->entries[i])->slot;
            if (n > 0) {
                for (s32 j = 0; j < 2; j++) {
                    if (n == j + 1) ((void (*)(void *, void *))ModelNode_SetTextureSet)(self->parts[i], h[j]);
                }
            }
        }
        if (h[0]) { h[0]->release(); h[0] = 0; }
        if (h[1]) { h[1]->release(); h[1] = 0; }
        self->fountains = (s32)Fountains_Open((void *)*self->partCount, self->entries, self->parts, self->pictures);
        for (i = 0; i < *self->partCount; i++) {
            if (((P6FEE94 *)&self->entries[i])->kind == 0x18) self->partShown[i] = 0;
        }
    }
}
#pragma pop
#pragma pop

/* Moves the water of Kauffman Stadium (Kansas City) one frame. */
void KauffmanStadium_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    TextureScroll_Update(((KauffmanStadium *)arg0)->obj850);
    TextureScroll_Update(((KauffmanStadium *)arg0)->obj890);
    p = (s32)((KauffmanStadium *)arg0)->unk83C;
    if (p != 0) {
        if (((KauffmanStadium *)arg0)->unk840 != 0) Fountains_UpdateRun(p);
        else Fountains_UpdateStop(p);
    }
}

#pragma function_align 4
/* Turns on the fountains of Kauffman Stadium (Kansas City) for the change of sides. */
void KauffmanStadium_StartSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 i;
    s32 idx;
    Stadium_StartSideChange(arg0);
    idx = ((KauffmanStadium *)arg0)->unk844;
    if (idx != 0 && ((KauffmanStadium *)arg0)->unk7DB != 0) {
        (((KauffmanStadium *)arg0)->unk6B8)[idx] = 1;
    }
    for (i = 0; i < *((KauffmanStadium *)arg0)->unk838; i++) {
        if ((((E *)((KauffmanStadium *)arg0)->unk6B4))[i].kind == 0x18) {
            (((KauffmanStadium *)arg0)->unk6B8)[i] = 1;
        }
    }
    ((KauffmanStadium *)arg0)->unk840 = 1;
}
#pragma function_align reset

/* Turns off the fountains of Kauffman Stadium (Kansas City) when the change of sides ends. */
void KauffmanStadium_EndSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 i;
    s32 idx;
    Stadium_EndSideChange(arg0);
    idx = ((KauffmanStadium *)arg0)->unk844;
    if (idx != 0) {
        (((KauffmanStadium *)arg0)->unk6B8)[idx] = 0;
    }
    idx = ((KauffmanStadium *)arg0)->unk844;
    if (idx != 0) {
        (((KauffmanStadium *)arg0)->unk6B8)[idx] = 0;
    }
    for (i = 0; i < *((KauffmanStadium *)arg0)->unk838; i++) {
        if ((((E *)((KauffmanStadium *)arg0)->unk6B4))[i].kind == 0x18) {
            (((KauffmanStadium *)arg0)->unk6B8)[i] = 0;
        }
    }
    ((KauffmanStadium *)arg0)->unk840 = 0;
}

/* Removes Kauffman Stadium (Kansas City) from memory. */
void *KauffmanStadium_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((KauffmanStadium *)arg0)->obj850, TextureScroll_Destroy, 0x40, 2);
        Stadium_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *KauffmanStadium_Destroy(void *, s32);
void *fn_1_6FF2E0(void *arg0, s32 arg1) {
    return KauffmanStadium_Destroy((u8 *)arg0 - 0x40, arg1);
}

extern void Stadium_ChangeWind(u8 *, s32);
extern void Stadium_CreateCrowd(u8 *);
extern void Stadium_CreateVideoBoard(u8 *);
extern s32 Stadium_RunStep(void *, s32 *);
extern void Stadium_SetClosedRoofLights(u8 *);
extern void Stadium_SetFloodlightsByTime(u8 *, s32, s32, s32);
extern void Stadium_SetLampGlowByTime(void *, s32, s32, s32);
extern void Stadium_SetPieceDrawMode(u8 *, void *, u32);
extern void Stadium_SetShadowsByTime(void *, s32, s32, s32);
extern void Stadium_TintBySky(u8 *, s32, s32, u8 *);
extern void Stadium_UpdateScoreboard(void *, s32, s32);
extern void Stadium_WaitFiles(void *);
extern void fn_1_6E82F4(void);
void *lbl_1_data_165AC8[44] = {
    0, 0, (void *)KauffmanStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)KauffmanStadium_Release, 0, 0, (void *)fn_1_6FF2E0, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)KauffmanStadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)KauffmanStadium_StartSideChange, (void *)KauffmanStadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)KauffmanStadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
