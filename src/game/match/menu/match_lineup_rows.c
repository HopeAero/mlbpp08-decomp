/* Functions from 0x0025AF94 to 0x0025E190 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern u8 lbl_1_data_65218[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void);
extern void LineupMenu_Create(void *);
extern void ListCursor_Create(void *);
extern void Slide_Create(void *);
extern void *MatchLineupSide_Create(u8 *);
extern void *MatchLineupSide_Destroy(void *, s32);

#pragma cplusplus on
typedef struct Unk25CC3CEntry {
    u8 pad0[0x1C0];
    u8 unk1C0[0xE4];
    void *unk2A4;
    s32 unk2A8;
    u8 pad2AC[0x24];
    u8 unk2D0[0x50][2];
} Unk25CC3CEntry;

class Unk25E098Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};

class Unk25C8AC {
public:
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
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void unkC0(s32, s32);
    virtual void *vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void unkF0();

    u8 pad4[0x353C];
    u8 unk3540[0x6C];
    s32 unk35AC;
    s32 unk35B0;
    s32 unk35B4;
    u8 pad35B8[0x28];
    Unk25E098Sub unk35E0;
    u8 pad35E4[0x7C];
    Unk25CC3CEntry unk3660[2];
};
#pragma cplusplus reset

#pragma cplusplus on
class Cls25AF94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(f32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VDel25BB70 {
public:
    virtual void vf08(s32);
};
struct Pair25BB70 {
    VDel25BB70 *a;
    VDel25BB70 *b;
};
struct Side25BB70 {
    VDel25BB70 *unk0;
    u8 pad4[0x7C];
    Pair25BB70 unk80[10];
    u8 padD0[0x370 - 0xD0];
};
struct Obj25BB70 {
    u8 pad0[0x35B8];
    VDel25BB70 *unk35B8;
    VDel25BB70 *unk35BC;
    VDel25BB70 *unk35C0[2];
    VDel25BB70 *unk35C8;
    VDel25BB70 *unk35CC;
    u8 pad35D0[0x3900 - 0x35D0];
    Side25BB70 unk3900[2];
};
static inline void SafeDelete25BB70(VDel25BB70 *&p) {
    if (p != 0) {
        if (p != 0) p->vf08(1);
        p = 0;
    }
}
extern "C" void LineupMenu_Release(void *);
#pragma cplusplus reset

extern void *lbl_1_data_650F0[];
extern void MenuBatterModel_Create(void *);
extern void Model_CreateBall(void *);
extern void MenuPitcherAnim_Create(void *);
extern void MenuBatterModel_Init(void *, s32);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void Model_SetFieldRole(void *, s32);
extern void MenuPitcherAnim_SetModel(void *, void *);
extern void Anim_SetMoverMirrored(void *, s32);
extern void MenuBall_Init(void *, s32, s32);
extern void MenuBall_SetShadowHeight(void *, f32);
extern u8 *gGameState;
s32 Match_IsExhibitionMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsSuccessMode(void);
s32 Match_IsLifeMode(void);
s32 fn_1_1CBA60(void);
s32 fn_1_1CBA58(void);
#pragma cplusplus on
struct Unk25B084Src { u8 pad[0x5E]; u16 unk5E; };
class Unk25B084 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    u8 pad4[0x25A0];
    u8 unk25A4[0x6C];
    s32 unk2610;
    u8 pad2614[4];
    s32 unk2618;
    u8 pad261C[4];
    s32 unk2620;
    s32 unk2624;
    Unk25B084Src *unk2628;
};
extern "C" void fn_1_25B158(void *, s32);
extern "C" void MenuPitcherAnim_SetForm(void *, s32, s32);
extern "C" void MenuPitcherAnim_StartThrowing(void *);

#pragma cplusplus on
/* Creates one of the two players shown in the small 3D scene of the field positions, with his ball. */
extern "C" void *LineupMenu_CreateFielder(Cls25AF94 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)self;
    MenuBatterModel_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_650F0);
    Model_CreateBall(p + 0x2290);
    MenuPitcherAnim_Create(p + 0x25A4);
    *(s32 *)(p + 0x2610) = arg4;
    *(s32 *)(p + 0x2614) = 0;
    *(u8 *)(p + 0x261C) = 0;
    *(s32 *)(p + 0x2620) = 0;
    *(s32 *)(p + 0x2628) = 0;
    MenuBatterModel_Init(self, arg1);
    Model_SetLoadsOwnFiles(self, 0);
    Model_SetFieldRole(self, 2);
    MenuPitcherAnim_SetModel(p + 0x25A4, self);
    Anim_SetMoverMirrored(p + 0x25A4, 0);
    self->vf44(2.5f);
    MenuBall_Init(p + 0x2290, arg2, arg3);
    MenuBall_SetShadowHeight(p + 0x2290, 2.5f);
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_25B084(Unk25B084 *self, Unk25B084Src *arg1, s32 arg2) {
    if (arg1 == 0 || arg2 == 0) {
            self->unk2628 = arg1;
            ((Unk25B084 *)(void *)self)->vf10(0);
            fn_1_25B158(self, 0);
    } else if (arg1 != self->unk2628) {
            self->vf10(0);
            self->unk2628 = arg1;
            self->unk2624 = arg2;
            self->unk2618 = arg1->unk5E;
            MenuPitcherAnim_SetForm(self->unk25A4, self->unk2618, self->unk2610);
            MenuPitcherAnim_StartThrowing(self->unk25A4);
            self->unk2620 = 1;
            fn_1_25B158(self, 0);
    }
}
#pragma cplusplus reset
extern f32 lbl_1_rodata_20714;
extern "C" void Model_GetBoneTransform(void *, void *, s32);
extern "C" void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
extern "C" void MenuBall_SetTransform(void *, void *);
extern "C" void MenuBall_SetVisible(void *, s32);
extern "C" void MenuBall_SetShadowOn(void *, s32);
extern "C" void Mtx_GetTranslation(void *, void *);
extern "C" void MenuBall_SetPosition(void *, void *);
extern "C" void fn_1_25B158(void *arg0, s32 arg1) {
    u8 b[0x10] __attribute__((aligned(16)));
    u8 a[0x30] __attribute__((aligned(16)));
    u8 c[0x30] __attribute__((aligned(16)));
    *(s32 *)((u8 *)arg0 + 0x25A0) = arg1;
    if (arg1 == 0) {
        MenuBall_SetVisible((u8 *)arg0 + 0x2290, 0);
        MenuBall_SetShadowOn((u8 *)arg0 + 0x2290, 0);
    } else if (arg1 == 1) {
        MenuBall_SetVisible((u8 *)arg0 + 0x2290, 1);
        MenuBall_SetShadowOn((u8 *)arg0 + 0x2290, 1);
    } else if (arg1 == 2) {
        MenuBall_SetShadowOn((u8 *)arg0 + 0x2290, 0);
        MenuBall_SetVisible((u8 *)arg0 + 0x2290, 1);
        if (*(s32 *)((u8 *)arg0 + 0x25A0) == 2) {
            Model_GetBoneTransform(c, arg0, 0x12);
            Mtx_ScaleColumnsXYZ(c, 0.82224f, 0.82224f, 0.82224f);
            MenuBall_SetTransform((u8 *)arg0 + 0x2290, c);
        }
    } else if (arg1 == 3) {
        MenuBall_SetShadowOn((u8 *)arg0 + 0x2290, 1);
        MenuBall_SetVisible((u8 *)arg0 + 0x2290, 1);
        Model_GetBoneTransform(a, arg0, 0x12);
        Mtx_GetTranslation(b, a);
        MenuBall_SetPosition((u8 *)arg0 + 0x2290, b);
    }
}
#pragma cplusplus reset
extern void MenuPitcherAnim_Update();
extern void MenuPitcherAnim_IsThrowingOver();
extern void MenuPitcherAnim_IsReleaseFrame();
extern void MenuPitcherAnim_IsFormReady();
extern void Look_GetTeamUniform();
extern void Look_GetFaceModel();
extern void Look_DressForMatch();
extern void Look_GetGloveModel();
extern void MenuBall_Move();
extern void MenuBall_SetRotation();
extern void MenuBall_Rotate();
extern void Model_SetGloveColor();
extern void Model_SetAccessory1();
extern void Model_SetAccessory2();
extern void Model_DressPlayer();
extern void MenuBatterModel_SetSide();
extern void Anim_SetFrame();
extern void ModelFiles_Get();
extern void ModelFiles_LoadCrewFace();
extern void ModelFiles_IsCrewFaceReady();
extern void ModelFiles_LoadCrewUniform();
extern void ModelFiles_IsCrewUniformReady();
extern void PitchingForm_GetKind();
extern void fn_1_25B288();
extern void Random_GetFloat();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct O25B288 { virtual void v0(); virtual void v1(); virtual void f10(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual s32 f38(); virtual void vd(); virtual void ve(); virtual void f44(f32); };
static inline void A25B288(void *o, s32 n) { ((O25B288 *)o)->f10(n); }
static inline s32 B25B288(void *o) { return ((O25B288 *)o)->f38(); }
static inline void C25B288(void *o, f32 n) { ((O25B288 *)o)->f44(n); }
#pragma cplusplus off
typedef struct V25B288 { f32 x, y, z, w; } V25B288 __attribute__((aligned(16)));
typedef struct M25B288 { f32 m[12]; } M25B288 __attribute__((aligned(16)));
typedef struct { f32 at[4]; } T025B288;
typedef T025B288 T25B288 __attribute__((aligned(16)));
const T025B288 lbl_1_rodata_20718 = { { -0.16f, -0.13f, -0.075f, 0.1f } };
#define V0(n, a) ((void (*)(void *))n)(a)
#define V1(n, a, b) ((void (*)(void *, s32))n)(a, b)
#define VP(n, a, b) ((void (*)(void *, void *))n)(a, b)
#define I0(n, a) ((s32 (*)(void *))n)(a)
#define P0(n, a) ((u8 *(*)(void *))n)(a)
#define W(o) (*(s32 *)(self + (o)))
#define O25 (self + 0x25A4)
void Anim_SetMoverMirrored(void *, s32);
void MenuPitcherAnim_StartThrowing(void *);
void fn_1_25B158(void *arg0, s32 arg1);
void Sound_PlayEffect(void *, s32);
void *Engine_GetSound(void);
void MenuBall_SetShadowOn(void *, s32);
void MenuBall_SetShadowHeight(void *, f32);
void Model_GetBoneTransform(void *, void *, s32);
void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
void MenuBall_SetTransform(void *, void *);
void fn_1_25B288(u8 *self) {
    if (*(u8 **)(self + 0x2628) != 0 && W(0x2620) != 0) {
        if (W(0x2620) == 1) {
            u8 *t = ((u8 *(*)(void *, s32))Look_GetTeamUniform)(*(u8 **)(self + 0x2628), W(0x2624));
            ((void (*)(void *, void *, s32))ModelFiles_LoadCrewUniform)(((u8 *(*)(void))ModelFiles_Get)(), t, W(0x2610));
            t = P0(Look_GetFaceModel, *(u8 **)(self + 0x2628));
            ((void (*)(void *, void *, s32))ModelFiles_LoadCrewFace)(((u8 *(*)(void))ModelFiles_Get)(), t, W(0x2610));
            W(0x2620) = 2;
        } else if (W(0x2620) == 2) {
            if (((s32 (*)(void *, s32))ModelFiles_IsCrewUniformReady)(((u8 *(*)(void))ModelFiles_Get)(), W(0x2610)) != 0) {
                if (((s32 (*)(void *, s32))ModelFiles_IsCrewFaceReady)(((u8 *(*)(void))ModelFiles_Get)(), W(0x2610)) != 0) {
                    ((void (*)(void *, void *, s32))Look_DressForMatch)(self, *(u8 **)(self + 0x2628), W(0x2624));
                    V0(Look_GetGloveModel, *(u8 **)(self + 0x2628));
                    V1(Model_SetGloveColor, self, (*(u8 **)(self + 0x2628))[0x58]);
                    V1(Model_SetAccessory1, self, 0);
                    V1(Model_SetAccessory2, self, 0);
                    V1(MenuBatterModel_SetSide, self, (*(u8 **)(self + 0x2628))[0x6F]);
                    V1(Anim_SetMoverMirrored, O25, (*(u8 **)(self + 0x2628))[0x6F]);
                    V0(Model_DressPlayer, self);
                    self[0x261C] = 0;
                    self[0x261D] = 1;
                    W(0x2614) = 0;
                    V0(MenuPitcherAnim_StartThrowing, O25);
                    V0(MenuPitcherAnim_StartThrowing, O25);
                    V0(MenuPitcherAnim_Update, O25);
                    W(0x2620) = 3;
                }
            }
        } else if (W(0x2620) == 3) {
            if (I0(MenuPitcherAnim_IsFormReady, O25) == 0) {
                V0(MenuPitcherAnim_Update, O25);
            } else {
                V0(MenuPitcherAnim_StartThrowing, O25);
                A25B288(self, 1);
                ((void (*)(void *, s32, s32, f32))Anim_SetFrame)(self + 0x250, 0, 2, 0.0f);
                V0(MenuPitcherAnim_Update, O25);
                V1(fn_1_25B158, self, 2);
                W(0x2614) = 0;
                W(0x2620) = 4;
            }
        } else {
            V25B288 a;
            T25B288 b;
            V25B288 c;
            M25B288 m;
            a.x = 5.0f;
            a.y = 0.0f;
            a.z = 0.0f;
            a.w = 1.0f;
            b = lbl_1_rodata_20718;
            if (B25B288(self) != 0 && W(0x2614) > 0) {
                W(0x2614)--;
                return;
            }
            self[0x261D] = 0;
            if (I0(MenuPitcherAnim_IsReleaseFrame, O25) != 0) {
                V25B288 v;
                v.z = 0.0f;
                v.y = 0.0f;
                v.x = 0.0f;
                v.w = 1.0f;
                V1(fn_1_25B158, self, 3);
                v.z = ((f32 (*)(f32))Random_GetFloat)(6.2831855f);
                VP(MenuBall_SetRotation, self + 0x2290, &v);
                self[0x261C] = 1;
                if (W(0x2610) == 0) {
                    V1(Sound_PlayEffect, ((void *(*)(void))Engine_GetSound)(), 0x21AC);
                } else if (W(0x2610) == 1) {
                    V1(Sound_PlayEffect, ((void *(*)(void))Engine_GetSound)(), 0x21AD);
                }
            }
            if (W(0x25A0) == 3 || I0(MenuPitcherAnim_IsReleaseFrame, O25) != 0) {
                V25B288 p;
                V25B288 q;
                p.z = 0.0f;
                p.y = 0.0f;
                p.x = 0.0f;
                p.w = 1.0f;
                q.x = a.x;
                q.y = a.y;
                q.z = a.z;
                q.w = a.w;
                q.y = ((f32 *)&b)[I0(PitchingForm_GetKind, *(void **)(self + 0x2618))];
                VP(MenuBall_Move, self + 0x2290, &q);
                p.z = 0.5235988f + ((f32 (*)(f32))Random_GetFloat)(0.5235988f);
                VP(MenuBall_Rotate, self + 0x2290, &p);
                V1(MenuBall_SetShadowOn, self + 0x2290, 1);
                ((void (*)(void *, f32))MenuBall_SetShadowHeight)(self + 0x2290, 0.0f);
            }
            V0(MenuPitcherAnim_Update, O25);
            if (W(0x25A0) == 2) {
                ((void (*)(void *, void *, s32))Model_GetBoneTransform)(&m, self, 0x12);
                ((void (*)(void *, f32, f32, f32))Mtx_ScaleColumnsXYZ)(&m, 0.82224f, 0.82224f, 0.82224f);
                VP(MenuBall_SetTransform, self + 0x2290, &m);
            }
            if (I0(MenuPitcherAnim_IsThrowingOver, O25) != 0) {
                V0(MenuPitcherAnim_StartThrowing, O25);
                V0(MenuPitcherAnim_Update, O25);
                ((void (*)(void *, s32, s32, f32))Anim_SetFrame)(self + 0x250, 0, 2, 0.0f);
                C25B288(self, 2.5f);
                ((void (*)(void *, f32))MenuBall_SetShadowHeight)(self + 0x2290, 2.5f);
                V1(fn_1_25B158, self, 2);
                self[0x261C] = 0;
                self[0x261D] = 1;
                W(0x2614) = 0x64;
            }
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma inline_depth(smart)

extern void BullpenPitcherModel_Destroy(void);
extern void DressedModel_IsShadowOn(void);
extern void MenuBatterModel_SetShadowDirection(void);
extern void MenuBatterModel_SetShadowHeight(void);
extern void MenuBatterModel_SetShadowVisible(void);
extern void MenuBatterModel_SetVisible(void);
extern void Model_GetShadowHeight(void);
extern void Model_IsShadowShown(void);
extern void Model_IsVisible(void);
extern void Model_Refresh(void);
extern void Model_ShowShadow(void);
extern void Screen_AttachNodeAt(void);
extern void fn_1_114574(void);
extern void fn_1_114578(void);
extern void fn_1_11457C(void);
extern void fn_1_DD6A4(void);
extern void Node_QueryType(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
void *lbl_1_data_650F0[24] = {
    0, 0, (void *)BullpenPitcherModel_Destroy, (void *)Node_QueryType, (void *)MenuBatterModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown,
    (void *)MenuBatterModel_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)MenuBatterModel_SetShadowDirection, (void *)MenuBatterModel_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)MenuBatterModel_Init, 0
};
