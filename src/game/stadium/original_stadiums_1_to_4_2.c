/* Org02Stadium. Code from 0x70424C to 0x704D18 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/play_camera.h"
#include "engine/gfx/render_state.h"
#include "engine/model/texture_set.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/stadium.h"
#include "engine/file/file_data.h"
#include "engine/memory.h"
#include "engine/system/task.h"

/* Org02Stadium: 0x8F0 bytes. */
typedef struct Org02Stadium {
    /* 000 */ s32 unk0;
    u8 pad4[0x3C];
    /* 0040 */ u8 playCamera[0x1CF];
    /* 020F */ u8 obj20F[0xC];
    /* 021B */ u8 obj21B[0xE];
    /* 0229 */ u8 obj229[0x9B];
    /* 2C4 */ s32 unk2C4;
    u8 pad2C8[0x328];
    /* 5F0 */ s32 unk5F0;
    u8 pad5F4[0xC];
    /* 600 */ s32 unk600;
    u8 pad604[0xAC];
    /* 6B0 */ s32 unk6B0;
    /* 6B4 */ u8 *unk6B4;
    /* 6B8 */ u8 *unk6B8;
    u8 pad6BC[0xA4];
    /* 0760 */ f32 unk760;
    /* 0764 */ f32 unk764;
    /* 0768 */ f32 unk768;
    /* 076C */ f32 unk76C;
    u8 pad770[0x45];
    /* 7B5 */ u8 unk7B5;
    u8 pad7B6[0x2];
    /* 7B8 */ s32 unk7B8;
    u8 pad7BC[0x80];
    /* 083C */ u8 textureReplace1[0x30];
    /* 086C */ u8 textureReplace2[0x30];
    /* 89C */ s32 unk89C;
    /* 8A0 */ s32 unk8A0;
    /* 08A4 */ u8 textureReplace3[0x30];
    /* 8D4 */ s32 unk8D4;
    /* 8D8 */ u8 unk8D8;
    u8 pad8D9[0x3];
    /* 8DC */ s32 unk8DC;
    /* 8E0 */ s32 unk8E0;
    u8 pad8E4[0xC];
} Org02Stadium;

/* raise a part's height (+0x44) by step, and report once it reaches limit */
extern u32 lbl_1_data_166550[3];

#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern u32 lbl_1_data_16655C[3];
extern void Stadium_SetHighView(void *, s32);
extern void Stadium_SetAtBatView(void *);
extern Unk13648 *gField;
extern void PlayCamera_Approach(void *, f32);

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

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
#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline off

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

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
class VObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32 a);
};
#endif

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_166568[];
#pragma dont_inline on
#pragma dont_inline reset
/* Sets up the invented stadium with the big neon signs (file org02) and its three animated signs. */
s32 *Org02Stadium_Create(s32 *arg0, s32 arg1) {
    Stadium_Create(arg0, arg1);
    ((Org02Stadium *)arg0)->unk0 = (s32)((u8 *)lbl_1_data_166568);
    arg0[0x10] = (s32)((u8 *)lbl_1_data_166568) + 0x1C;
    TextureReplace_Init((s32 *)((Org02Stadium *)arg0)->textureReplace1);
    arg0[0x219] = 0;
    arg0[0x21A] = 0;
    TextureReplace_Init((s32 *)((Org02Stadium *)arg0)->textureReplace2);
    arg0[0x225] = 0;
    arg0[0x226] = 0;
    ((Org02Stadium *)arg0)->unk89C = 0x18;
    ((Org02Stadium *)arg0)->unk8A0 = -1;
    TextureReplace_Init((s32 *)((Org02Stadium *)arg0)->textureReplace3);
    arg0[0x233] = 0;
    arg0[0x234] = 0;
    ((Org02Stadium *)arg0)->unk8D4 = -1;
    ((Org02Stadium *)arg0)->unk8D8 = 0;
    return arg0;
}

/* Creates the invented stadium with the big neon signs (file org02) when that stadium is chosen. */
s32 Org02Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x8F0);
    if (result != 0) {
        result = (s32)Org02Stadium_Create((s32 *)result, arg1);
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
class VObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32 a);
};
#endif
#pragma dont_inline on
class C704370 { public: virtual void v0(); virtual void v1(); virtual void v2(s32); };
typedef struct { u32 id; s32 n; } H704370;
typedef struct { u8 pad[0x53]; u8 slot; } I704370;
typedef struct {
    u8 pad0[0x2a8]; f32 behindHomeLimit; u8 pad2[0x5c4 - 0x2ac]; s32 loadState; u8 pad3[0x5f0 - 0x5c8]; C704370 **parts; u8 pad4[0x6b4 - 0x5f4]; u8 *entries;
    u8 pad5[0x838 - 0x6b8]; s32 *partCount;
    u8 sign1Anim[0x18]; H704370 sign1Material; s32 sign1Picture; s32 sign1Palette; s32 sign1Time; s32 sign1Frame;
    u8 sign2Anim[0x18]; H704370 sign2Material; s32 sign2Picture; s32 sign2Palette; s32 sign2Time; s32 sign2Frame; s32 sign2Wait; s32 targetPart;
    u8 sign3Anim[0x18]; H704370 sign3Material; s32 sign3Picture; s32 sign3Palette; s32 sign3Time; s32 sign3Frame; s32 showPart;
} S704370;
/* Prepares the invented stadium with the big neon signs (file org02) once its files are loaded: three signs with
   moving pictures. */
extern "C" void Org02Stadium_Build(S704370 *p) {
    s32 i;

    ((void (*)(void *))Stadium_Build)(p);
    if (p->loadState != 7) {
        for (i = 0; i < *p->partCount; i++) {
            s32 type = ((I704370 *)(p->entries + i * 0x54))->slot;
            if (type == 1) {
                s32 r;
                p->sign1Material.id = 0x4d415443;
                p->sign1Material.n = 0x10;
                p->sign1Picture = (s32)FileData_LoadTexture(FILE_stadium_org02, 0x40000b60);
                p->sign1Palette = (s32)FileData_LoadPalette(FILE_stadium_org02, 0x40000b84);
                TextureReplace_SetTarget(p->sign1Anim, (void *)FileData_LoadTexture(FILE_stadium_org02, 0x40001440));
                TextureReplace_SetSource(p->sign1Anim, &p->sign1Material);
                r = ((s32 (*)(void))TextureSet_Create)();
                ((void (*)(s32, void *))TextureSet_AddHook)(r, p->sign1Anim);
                ((void (*)(void *, s32))ModelNode_SetTextureSet)(p->parts[i], r);
                if (r != 0) ((C704370 *)r)->v0();
            } else if (type == 2) {
                s32 r;
                p->targetPart = i;
                p->sign2Material.id = 0x4d415443;
                p->sign2Material.n = 0x10;
                p->sign2Picture = (s32)FileData_LoadTexture(FILE_stadium_org02, 0x40000ee0);
                p->sign2Palette = (s32)FileData_LoadPalette(FILE_stadium_org02, 0x40000f04);
                TextureReplace_SetTarget(p->sign2Anim, (void *)FileData_LoadTexture(FILE_stadium_org02, 0x400014c0));
                TextureReplace_SetSource(p->sign2Anim, &p->sign1Material);
                r = ((s32 (*)(void))TextureSet_Create)();
                ((void (*)(s32, void *))TextureSet_AddHook)(r, p->sign2Anim);
                ((void (*)(void *, s32))ModelNode_SetTextureSet)(p->parts[i], r);
                if (r != 0) ((C704370 *)r)->v0();
            } else if (type == 3) {
                s32 r;
                p->showPart = i;
                p->sign3Material.id = 0x4d415443;
                p->sign3Material.n = 0x10;
                p->sign3Picture = (s32)FileData_LoadTexture(FILE_stadium_org02, 0x40001020);
                p->sign3Palette = (s32)FileData_LoadPalette(FILE_stadium_org02, 0x40001044);
                TextureReplace_SetSource(p->sign3Anim, &p->sign3Material);
                r = ((s32 (*)(void))TextureSet_Create)();
                TextureReplace_SetTarget(p->sign3Anim, (void *)FileData_LoadTexture(FILE_stadium_org02, 0x40001540));
                ((void (*)(s32, void *))TextureSet_AddHook)(r, p->sign3Anim);
                ((void (*)(void *, s32))ModelNode_SetTextureSet)(p->parts[i], r);
                if (r != 0) ((C704370 *)r)->v0();
                p->parts[i]->v2(0);
            }
        }
        p->behindHomeLimit = 15.0f;
    }
}
#pragma dont_inline reset
#pragma dont_inline on
typedef struct {
    u8 pad[0x83c]; u8 sign1Anim[0x18]; u8 sign1Material[8]; s32 sign1Picture; s32 sign1Palette; s32 sign1Time; s32 sign1Frame;
    u8 sign2Anim[0x18]; u8 sign2Material[8]; s32 sign2Picture; s32 sign2Palette; s32 sign2Time; s32 sign2Frame; s32 sign2Wait; u8 pad8a0[4];
    u8 sign3Anim[0x18]; u8 sign3Material[8]; s32 sign3Picture; s32 sign3Palette; s32 sign3Time; s32 sign3Frame; u8 pad8d4[4]; u8 showOn;
} S7045EC;

u32 lbl_1_data_166508[4] = {0x40000b60, 0x40000c40, 0x40000d20, 0x40000e00};
static u32 b7045[4] = {0x40000b84, 0x40000c64, 0x40000d44, 0x40000e24};
static u32 c7045[2] = {0x40000ee0, 0x40000f80};
static u32 d7045[2] = {0x40000f04, 0x40000fa4};
static u32 e7045[3] = {0x40001020, 0x40001180, 0x400012e0};
static u32 f7045[3] = {0x40001044, 0x400011a4, 0x40001304};
/* Changes the pictures of the three signs of the invented stadium with the big neon signs (file org02), one frame. */
extern "C" void Org02Stadium_Update(S7045EC *p) {
    Stadium_Update(p);
    if (p->sign1Time++ > 15) {
        p->sign1Time = 0;
        if (++p->sign1Frame > 3) p->sign1Frame = 0;
        p->sign1Picture = (s32)FileData_LoadTexture(FILE_stadium_org02, lbl_1_data_166508[p->sign1Frame]);
        p->sign1Palette = (s32)FileData_LoadPalette(FILE_stadium_org02, b7045[p->sign1Frame]);
        TextureReplace_SetSource(p->sign1Anim, p->sign1Material);
    }
    if (p->sign2Time++ > p->sign2Wait) {
        p->sign2Time = 0;
        if (++p->sign2Frame > 1) p->sign2Frame = 0;
        p->sign2Picture = (s32)FileData_LoadTexture(FILE_stadium_org02, c7045[p->sign2Frame]);
        p->sign2Palette = (s32)FileData_LoadPalette(FILE_stadium_org02, d7045[p->sign2Frame]);
        TextureReplace_SetSource(p->sign2Anim, p->sign2Material);
    }
    if (p->showOn != 0 && p->sign3Time++ > 6) {
        p->sign3Time = 0;
        if (++p->sign3Frame > 2) p->sign3Frame = 0;
        p->sign3Picture = (s32)FileData_LoadTexture(FILE_stadium_org02, e7045[p->sign3Frame]);
        p->sign3Palette = (s32)FileData_LoadPalette(FILE_stadium_org02, f7045[p->sign3Frame]);
        TextureReplace_SetSource(p->sign3Anim, p->sign3Material);
    }
}
#pragma dont_inline reset

/* Shows only what the camera sees of the invented stadium with the big neon signs (file org02), keeping the
   special sign hidden until it is used. */
extern "C" void Org02Stadium_HideUnseenParts(Org02Stadium *self) {
    s32 idx;
    Stadium_HideUnseenParts(self);
    if (self->unk8D8 == 0 && (idx = self->unk8D4) != 0) {
        VObj *obj = (VObj *)((void **)self->unk5F0)[idx];
        obj->vf10(0);
    }
}

/* Tells whether the home run just hit gets the show of the invented stadium with the big neon signs (file org02):
   its sign that lights up when the ball hits it. */
extern "C" s32 Org02Stadium_GetHomeRunShow(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 idx = ((Org02Stadium *)arg0)->unk8A0;
    u8 *box;
    if (idx != 0) {
        box = ((Org02Stadium *)arg0)->unk6B4 + idx * 0x54;
        v[0] = ((Org02Stadium *)arg0)->unk760;
        v[1] = ((Org02Stadium *)arg0)->unk764;
        v[2] = ((Org02Stadium *)arg0)->unk768;
        v[3] = ((Org02Stadium *)arg0)->unk76C;
        if (*(f32 *)(box + 0x28) < v[0] && *(f32 *)(box + 0x34) > v[0] &&
            *(f32 *)(box + 0x30) < v[2] && *(f32 *)(box + 0x3C) > v[2] &&
            *(f32 *)(box + 0x2C) < v[1] && *(f32 *)(box + 0x38) - 1.0f > v[1]) {
            return 6;
        }
    }
    return 0;
}

/* Starts, moves and ends the show of the invented stadium with the big neon signs (file org02) for a home run: its
   sign that lights up when the ball hits it. */
extern "C" void Org02Stadium_RunHomeRunShow(u8 *arg0, s32 arg1) {
    s32 idx;
    if (arg1 == 1 && ((Org02Stadium *)arg0)->unk8D8 != 0) {
    } else if (arg1 == 0) {
        if (((V6F6068 *)arg0)->vf6C() == 6) {
            idx = ((Org02Stadium *)arg0)->unk8D4;
            ((Org02Stadium *)arg0)->unk8E0 = 0;
            ((Org02Stadium *)arg0)->unk8D8 = 1;
            ((Org02Stadium *)arg0)->unk89C = 1;
            ((Org02Stadium *)arg0)->unk8DC = 6;
            if (idx != 0) {
                ((VObj **)((Org02Stadium *)arg0)->unk5F0)[idx]->vf10(1);
            }
            *(W6F6068 *)(&((Org02Stadium *)arg0)->playCamera[188]) = *(W6F6068 *)lbl_1_data_166550;
        }
    } else if (arg1 == 2) {
        idx = ((Org02Stadium *)arg0)->unk8D4;
        if (idx != 0) {
            ((VObj **)((Org02Stadium *)arg0)->unk5F0)[idx]->vf10(0);
        }
        ((Org02Stadium *)arg0)->unk89C = 0x18;
        ((Org02Stadium *)arg0)->unk8D8 = 0;
    }
}

extern "C" FieldVec Vec4_SetFromVec3(const f32 *, f32);
extern "C" FieldVec Vec_Add(const FieldVec &, const FieldVec &);
extern "C" FieldVec Vec_Divide(const FieldVec &, f32);
/* After a home run in the invented stadium with the big neon signs (file org02), points the camera at its show
   before following the batter. */
extern "C" void Org02Stadium_StartHomeRunCamera(u8 *arg0) {
    if (((Org02Stadium *)arg0)->unk8D8 != 0) {
        if (((Org02Stadium *)arg0)->unk8E0 == 0) {
            u8 *box = ((Org02Stadium *)arg0)->unk6B4 + ((Org02Stadium *)arg0)->unk8A0 * 0x54;
            FieldVec low = Vec4_SetFromVec3((f32 *)(box + 0x28), 1.0f);
            FieldVec high = Vec4_SetFromVec3((f32 *)(box + 0x34), 1.0f);
            FieldVec center = Vec_Divide(Vec_Add(low, high), 2.0f);
            ((FieldPlay *)gField)->cameraToX = center.x / 10.26739f;
            ((FieldPlay *)gField)->cameraToZ = center.z / 10.26739f;
            ((FieldPlay *)gField)->cameraToY = center.y / 10.26739f;
            ((Org02Stadium *)arg0)->unk2C4 = 60;
            Stadium_SetCrowdLevel(arg0, 1);
            Stadium_SetHighView(arg0, 0);
            ((Org02Stadium *)arg0)->unk8E0 = 1;
        }
        *(W6F6068 *)(&((Org02Stadium *)arg0)->playCamera[188]) = *(W6F6068 *)lbl_1_data_16655C;
    } else {
        PlayCamera_StartHomeRunTrot(((Org02Stadium *)arg0)->playCamera);
    }
}
#pragma cplusplus on
struct Cam704B04 { u8 pad0[0x6C]; f32 scale; u8 pad70[4]; f32 eyeX, eyeZ, eyeY, targetX, targetZ, targetY, stepX, stepZ, stepY; };
extern "C" {
extern void PlayCamera_Approach(void *, f32);
}
/* Keeps the camera on the show of the invented stadium with the big neon signs (file org02) for some seconds and
   then goes on to the batter. */
extern "C" void Org02Stadium_UpdateHomeRunCamera(u8 *self) {
    if (((Org02Stadium *)self)->unk8D8 == 0) {
        PlayCamera_UpdateHomeRunTrot(((Org02Stadium *)self)->playCamera);
        return;
    }
    s32 state = ((Org02Stadium *)self)->unk8E0;
    s32 t = --((Org02Stadium *)self)->unk2C4;
    if (state == 1) {
        if (t < 0) {
            ((Org02Stadium *)self)->unk8E0 = 2;
            ((FieldPlay *)gField)->aimX = 18.999083f;
            ((FieldPlay *)gField)->unk7C = 0.19479147f;
            ((FieldPlay *)gField)->aimZ = -72.54979f;
            ((FieldPlay *)gField)->cameraX = -3.424658f;
            ((FieldPlay *)gField)->cameraY = 1.7271185f;
            ((FieldPlay *)gField)->cameraZ = -87.46185f;
            ((FieldPlay *)gField)->unk6C = 17.113653f;
            ((Org02Stadium *)self)->unk2C4 = 0xFA;
            Stadium_SetCrowdLevel(self, 0);
        } else {
            PlayCamera_Approach(((Org02Stadium *)self)->playCamera, 0.01f);
            ((FieldPlay *)gField)->cameraX += ((FieldPlay *)gField)->cameraVx;
            ((FieldPlay *)gField)->cameraZ += ((FieldPlay *)gField)->cameraVz;
            ((FieldPlay *)gField)->cameraY += ((FieldPlay *)gField)->cameraVy;
            ((FieldPlay *)gField)->unk6C += 0.02f;
        }
    } else if (state == 2 && t < 0) {
        if (PlayCamera_TryCutGameEndingTrot(((Org02Stadium *)self)->playCamera) == 0) {
            PlayCamera_StartHomeRunThirdBase(self + 0x40);
            Stadium_SetCrowdLevel(self, 0);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline on
/* Removes the invented stadium with the big neon signs (file org02) from memory. */
extern "C" void *Org02Stadium_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TextureReplace_Destroy(((Org02Stadium *)arg0)->textureReplace3, -1);
        TextureReplace_Destroy(((Org02Stadium *)arg0)->textureReplace2, -1);
        TextureReplace_Destroy(((Org02Stadium *)arg0)->textureReplace1, -1);
        Stadium_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

extern void Org02Stadium_UpdateHomeRunCamera(u8 *);
void *fn_1_704D00(void *arg0, s32 arg1) {
    Org02Stadium_UpdateHomeRunCamera((u8 *)arg0 - 0x40);
}

extern void Org02Stadium_StartHomeRunCamera(u8 *);
void fn_1_704D08(u8 *arg0) {
    Org02Stadium_StartHomeRunCamera(arg0 - 0x40);
}

extern void *Org02Stadium_Destroy(void *, s32);
void *fn_1_704D10(void *arg0, s32 arg1) {
    return Org02Stadium_Destroy((u8 *)arg0 - 0x40, arg1);
}

#pragma dont_inline on

#pragma dont_inline on
typedef struct { f32 r, g, b, a; } V704F10 __attribute__((aligned(16)));

#pragma dont_inline reset

u32 lbl_1_data_166550[3] = { 0, 36, 0 };
u32 lbl_1_data_16655C[3] = { 0, 44, 0 };
void *lbl_1_data_166568[46] = {
    0, 0, (void *)Org02Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_704D10, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_704D08,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_704D00, (void *)Org02Stadium_Build,
    (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)Org02Stadium_GetHomeRunShow, (void *)Stadium_ChangeWind,
    (void *)Org02Stadium_HideUnseenParts, (void *)Org02Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)Org02Stadium_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)Org02Stadium_StartHomeRunCamera,
    (void *)Org02Stadium_UpdateHomeRunCamera
};

const f32 lbl_1_rodata_45BAC[1] = { 7.3f };
