/* Functions from 0x00704158 to 0x00704D18 of ovl_main. */
#include "common.h"


typedef struct { u32 w0, w1, w2; } W6F6068;


/* raise a part's height (+0x44) by step, and report once it reaches limit */
extern u32 lbl_1_data_166550[3];

extern void Stadium_HideUnseenParts(void *);
extern s32 Memory_New(s32);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern u32 lbl_1_data_16655C[3];
extern void Stadium_SetHighView(void *, s32);
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern s32 PlayCamera_TryCutGameEndingTrot(void *);
extern void PlayCamera_Approach(void *, f32);
extern void PlayCamera_StartHomeRunThirdBase(void *);
extern void TextureReplace_Destroy(void *, s32);
extern void Stadium_Release(void *);


#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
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


#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset


#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);
extern void Stadium_Build();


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
extern "C" s32 ModelNode_SetTextureSet(...);
extern "C" s32 TextureSet_AddHook(...);
extern "C" s32 TextureSet_Create(...);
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
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop


#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayCamera_StartHomeRunTrot(void *);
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

extern "C" void Stadium_SetCrowdLevel(void *, s32);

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
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);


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


extern void TextureReplace_Init(void *);
extern void Stadium_HideUnseenParts(void *);
extern void *lbl_1_data_166568[];
#pragma dont_inline on
#pragma dont_inline reset
/* Sets up the invented stadium with the big neon signs (file org02) and its three animated signs. */
s32 *Org02Stadium_Create(s32 *arg0, s32 arg1) {
    Stadium_Create(arg0, arg1);
    arg0[0] = (s32)((u8 *)lbl_1_data_166568);
    arg0[0x10] = (s32)((u8 *)lbl_1_data_166568) + 0x1C;
    TextureReplace_Init(arg0 + 0x20F);
    arg0[0x219] = 0;
    arg0[0x21A] = 0;
    TextureReplace_Init(arg0 + 0x21B);
    arg0[0x225] = 0;
    arg0[0x226] = 0;
    arg0[0x227] = 0x18;
    arg0[0x228] = -1;
    TextureReplace_Init(arg0 + 0x229);
    arg0[0x233] = 0;
    arg0[0x234] = 0;
    arg0[0x235] = -1;
    ((u8 *)arg0)[0x8D8] = 0;
    return arg0;
}

/* Creates the invented stadium with the big neon signs (file org02) when that stadium is chosen. */
s32 Org02Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x8F0);
    if (result != 0) {
        result = (s32)Org02Stadium_Create((s32 *)result, arg1);
    }
    if (result != 0) Task_Start(result, arg0, arg2);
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
extern "C" int FileData_LoadTexture(int, int);
extern "C" int FileData_LoadPalette(int, int);
extern "C" void TextureReplace_SetSource(void *, void *);
extern "C" void TextureReplace_SetTarget(void *, int);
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
                p->sign1Picture = FileData_LoadTexture(0x5f, 0x40000b60);
                p->sign1Palette = FileData_LoadPalette(0x5f, 0x40000b84);
                TextureReplace_SetTarget(p->sign1Anim, FileData_LoadTexture(0x5f, 0x40001440));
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
                p->sign2Picture = FileData_LoadTexture(0x5f, 0x40000ee0);
                p->sign2Palette = FileData_LoadPalette(0x5f, 0x40000f04);
                TextureReplace_SetTarget(p->sign2Anim, FileData_LoadTexture(0x5f, 0x400014c0));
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
                p->sign3Picture = FileData_LoadTexture(0x5f, 0x40001020);
                p->sign3Palette = FileData_LoadPalette(0x5f, 0x40001044);
                TextureReplace_SetSource(p->sign3Anim, &p->sign3Material);
                r = ((s32 (*)(void))TextureSet_Create)();
                TextureReplace_SetTarget(p->sign3Anim, FileData_LoadTexture(0x5f, 0x40001540));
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
extern int FileData_LoadTexture();
extern int FileData_LoadPalette();
extern void TextureReplace_SetSource(void *, void *);

extern "C" void PlayCamera_LimitBehindHome(void);
extern "C" void PlayCamera_StartBaserunningView(void);
extern "C" void PlayCamera_StartHighView(void);
extern "C" void PlayCamera_StartHomeRunMode(void);
extern "C" void PlayCamera_StartInjuryView(void);
extern "C" void PlayCamera_StartTelevisionView(void);
extern "C" void PlayCamera_StartTurningView(void);
extern "C" void Stadium_ChangeWind(void);
extern "C" void Stadium_CreateCrowd(void);
extern "C" void Stadium_CreateVideoBoard(void);
extern "C" void Stadium_RunStep(void);
extern "C" void Stadium_SetClosedRoofLights(void);
extern "C" void Stadium_SetFloodlightsByTime(void);
extern "C" void Stadium_SetLampGlowByTime(void);
extern "C" void Stadium_SetPieceDrawMode(void);
extern "C" void Stadium_SetShadowsByTime(void);
extern "C" void Stadium_TintBySky(void);
extern "C" void Stadium_UpdateScoreboard(void);
extern "C" void Stadium_WaitFiles(void);
extern "C" void fn_1_537C5C(void);
extern "C" void fn_1_6E5ACC(void);
extern "C" void fn_1_6E5CE8(void);
extern "C" void fn_1_6E5CEC(void);
extern "C" void UpdateTask_TryCast(void);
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
        p->sign1Picture = FileData_LoadTexture(0x5f, lbl_1_data_166508[p->sign1Frame]);
        p->sign1Palette = FileData_LoadPalette(0x5f, b7045[p->sign1Frame]);
        TextureReplace_SetSource(p->sign1Anim, p->sign1Material);
    }
    if (p->sign2Time++ > p->sign2Wait) {
        p->sign2Time = 0;
        if (++p->sign2Frame > 1) p->sign2Frame = 0;
        p->sign2Picture = FileData_LoadTexture(0x5f, c7045[p->sign2Frame]);
        p->sign2Palette = FileData_LoadPalette(0x5f, d7045[p->sign2Frame]);
        TextureReplace_SetSource(p->sign2Anim, p->sign2Material);
    }
    if (p->showOn != 0 && p->sign3Time++ > 6) {
        p->sign3Time = 0;
        if (++p->sign3Frame > 2) p->sign3Frame = 0;
        p->sign3Picture = FileData_LoadTexture(0x5f, e7045[p->sign3Frame]);
        p->sign3Palette = FileData_LoadPalette(0x5f, f7045[p->sign3Frame]);
        TextureReplace_SetSource(p->sign3Anim, p->sign3Material);
    }
}
#pragma dont_inline reset


extern "C" void Stadium_HideUnseenParts(void *);
/* Shows only what the camera sees of the invented stadium with the big neon signs (file org02), keeping the
   special sign hidden until it is used. */
extern "C" void Org02Stadium_HideUnseenParts(void *arg0) {
    s32 idx;
    Stadium_HideUnseenParts(arg0);
    if (((u8 *)arg0)[0x8D8] == 0 && (idx = ((s32 *)arg0)[0x235]) != 0) {
        VObj *obj = (VObj *)((void **)((s32 *)arg0)[0x17C])[idx];
        obj->vf10(0);
    }
}

/* Tells whether the home run just hit gets the show of the invented stadium with the big neon signs (file org02):
   its sign that lights up when the ball hits it. */
extern "C" s32 Org02Stadium_GetHomeRunShow(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 idx = *(s32 *)(arg0 + 0x8A0);
    u8 *box;
    if (idx != 0) {
        box = *(u8 **)(arg0 + 0x6B4) + idx * 0x54;
        v[0] = *(f32 *)(arg0 + 0x760);
        v[1] = *(f32 *)(arg0 + 0x764);
        v[2] = *(f32 *)(arg0 + 0x768);
        v[3] = *(f32 *)(arg0 + 0x76C);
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
    if (arg1 == 1 && arg0[0x8D8] != 0) {
    } else if (arg1 == 0) {
        if (((V6F6068 *)arg0)->vf6C() == 6) {
            idx = *(s32 *)(arg0 + 0x8D4);
            *(s32 *)(arg0 + 0x8E0) = 0;
            arg0[0x8D8] = 1;
            *(s32 *)(arg0 + 0x89C) = 1;
            *(s32 *)(arg0 + 0x8DC) = 6;
            if (idx != 0) {
                (*(VObj ***)(arg0 + 0x5F0))[idx]->vf10(1);
            }
            *(W6F6068 *)(arg0 + 0xFC) = *(W6F6068 *)lbl_1_data_166550;
        }
    } else if (arg1 == 2) {
        idx = *(s32 *)(arg0 + 0x8D4);
        if (idx != 0) {
            (*(VObj ***)(arg0 + 0x5F0))[idx]->vf10(0);
        }
        *(s32 *)(arg0 + 0x89C) = 0x18;
        arg0[0x8D8] = 0;
    }
}

extern "C" FieldVec Vec4_SetFromVec3(const f32 *, f32);
extern "C" FieldVec Vec_Add(const FieldVec &, const FieldVec &);
extern "C" FieldVec Vec_Divide(const FieldVec &, f32);
/* After a home run in the invented stadium with the big neon signs (file org02), points the camera at its show
   before following the batter. */
extern "C" void Org02Stadium_StartHomeRunCamera(u8 *arg0) {
    if (arg0[0x8D8] != 0) {
        if (*(s32 *)(arg0 + 0x8E0) == 0) {
            u8 *box = *(u8 **)(arg0 + 0x6B4) + *(s32 *)(arg0 + 0x8A0) * 0x54;
            FieldVec low = Vec4_SetFromVec3((f32 *)(box + 0x28), 1.0f);
            FieldVec high = Vec4_SetFromVec3((f32 *)(box + 0x34), 1.0f);
            FieldVec center = Vec_Divide(Vec_Add(low, high), 2.0f);
            M2C_FIELD(gField, f32 *, 0x60) = center.x / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = center.z / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = center.y / 10.26739f;
            *(s32 *)(arg0 + 0x2C4) = 60;
            Stadium_SetCrowdLevel(arg0, 1);
            Stadium_SetHighView(arg0, 0);
            *(s32 *)(arg0 + 0x8E0) = 1;
        }
        *(W6F6068 *)(arg0 + 0xFC) = *(W6F6068 *)lbl_1_data_16655C;
    } else {
        PlayCamera_StartHomeRunTrot(arg0 + 0x40);
    }
}
#pragma cplusplus on
struct Cam704B04 { u8 pad0[0x6C]; f32 scale; u8 pad70[4]; f32 eyeX, eyeZ, eyeY, targetX, targetZ, targetY, stepX, stepZ, stepY; };
extern "C" {
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern void Stadium_SetCrowdLevel(void *, s32);
extern void PlayCamera_Approach(void *, f32);
extern void PlayCamera_StartHomeRunThirdBase(void *);
extern s32 PlayCamera_TryCutGameEndingTrot(void *);
}
/* Keeps the camera on the show of the invented stadium with the big neon signs (file org02) for some seconds and
   then goes on to the batter. */
extern "C" void Org02Stadium_UpdateHomeRunCamera(u8 *self) {
    if (self[0x8D8] == 0) {
        PlayCamera_UpdateHomeRunTrot(self + 0x40);
        return;
    }
    s32 state = *(s32 *)(self + 0x8E0);
    s32 t = --*(s32 *)(self + 0x2C4);
    if (state == 1) {
        if (t < 0) {
            *(s32 *)(self + 0x8E0) = 2;
            ((Cam704B04 *)gField)->eyeX = 18.999083f;
            ((Cam704B04 *)gField)->eyeY = 0.19479147f;
            ((Cam704B04 *)gField)->eyeZ = -72.54979f;
            ((Cam704B04 *)gField)->targetX = -3.424658f;
            ((Cam704B04 *)gField)->targetY = 1.7271185f;
            ((Cam704B04 *)gField)->targetZ = -87.46185f;
            ((Cam704B04 *)gField)->scale = 17.113653f;
            *(s32 *)(self + 0x2C4) = 0xFA;
            Stadium_SetCrowdLevel(self, 0);
        } else {
            PlayCamera_Approach(self + 0x40, 0.01f);
            ((Cam704B04 *)gField)->targetX += ((Cam704B04 *)gField)->stepX;
            ((Cam704B04 *)gField)->targetZ += ((Cam704B04 *)gField)->stepZ;
            ((Cam704B04 *)gField)->targetY += ((Cam704B04 *)gField)->stepY;
            ((Cam704B04 *)gField)->scale += 0.02f;
        }
    } else if (state == 2 && t < 0) {
        if (PlayCamera_TryCutGameEndingTrot(self + 0x40) == 0) {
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
        TextureReplace_Destroy((u8 *)arg0 + 0x8A4, -1);
        TextureReplace_Destroy((u8 *)arg0 + 0x86C, -1);
        TextureReplace_Destroy((u8 *)arg0 + 0x83C, -1);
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


extern void TextureReplace_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline on
typedef struct { f32 r, g, b, a; } V704F10 __attribute__((aligned(16)));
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
