/* HomeRunMode and V10. Code from 0x337994 to 0x339530 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/replay_overlay.h"
#include "game/match/result_scene.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/home_run/home_run_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/blinker.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/life/life_trait_panel.h"
#include "game/match/injury_scene.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/match_state.h"
#include "game/home_run/home_run_result_screen_data.h"
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern u32 Node_IsVisible(void *);
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);

extern void *fn_1_337A08(void *);

extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
}
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
static inline s32 fn_1_368984_check(void) {
    u8 *p = ((void *)gField);
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(VObj3858A4 *self) {
    if (self) {
        self->vf08();
    }
}
static inline void setVisible3797F0(VObj3858A4 *self, int visible) {
    self->vf10(visible);
}
#pragma cplusplus reset

/* split prep (CpuField_Reset): */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

void *fn_1_337994(void *arg0) {
    void *p = Memory_NewInHeap(0x38C0, 1);
    if (p != 0) {
        p = fn_1_337A08(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *fn_1_337A08(void *arg0) {
    extern void *lbl_1_data_126198[];
    extern void __construct_array(void *, void *, void *, s32, s32);
    MenuScreen_Create(arg0);
    ((HomeRunResultScreen *)arg0)->unk0 = ((u8 *)lbl_1_data_126198);
    Picture_Create(((HomeRunResultScreen *)arg0)->obj2940);
    ((HomeRunResultScreen *)arg0)->unk2A40 = 0;
    ((HomeRunResultScreen *)arg0)->unk2A44 = 0;
    __construct_array(((HomeRunResultScreen *)arg0)->obj2A60, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(((HomeRunResultScreen *)arg0)->obj2F70, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array(((HomeRunResultScreen *)arg0)->obj3270, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)&((HomeRunResultScreen *)arg0)->unk3570 = 0;
    Picture_Create(((HomeRunResultScreen *)arg0)->obj3580);
    *(s32 *)&((HomeRunResultScreen *)arg0)->unk3680 = 0;
    Picture_Create(((HomeRunResultScreen *)arg0)->obj3690);
    Picture_Create(((HomeRunResultScreen *)arg0)->obj3790);
    *(s32 *)&((HomeRunResultScreen *)arg0)->unk3890 = 0;
    ((HomeRunResultScreen *)arg0)->unk38A4 = 0;
    *(s32 *)((u8 *)arg0 + 0x38A8) = 0;
    *(s32 *)((u8 *)arg0 + 0x38AC) = 0;
    *(s32 *)((u8 *)arg0 + 0x38B0) = 0;
    *(s32 *)((u8 *)arg0 + 0x38B4) = 0;
    *(s32 *)((u8 *)arg0 + 0x38B8) = 0;
    *(s32 *)((u8 *)arg0 + 0x38BC) = 0;
    ((HomeRunResultScreen *)arg0)->unk2938 = 0;
    ((HomeRunResultScreen *)arg0)->unk2939 = 0;
    ((HomeRunResultScreen *)arg0)->unk293A = 0;
    *(s32 *)&((HomeRunResultScreen *)arg0)->unk2A48 = 0;
    ((HomeRunResultScreen *)arg0)->unk2A4C = 0;
    ((HomeRunResultScreen *)arg0)->unk2A50 = 0;
    ((HomeRunResultScreen *)arg0)->unk2A54 = 0;
    ((HomeRunResultScreen *)arg0)->unk2A58 = 0;
    *(s32 *)&((HomeRunResultScreen *)arg0)->unk2F60 = 0;
    ((HomeRunResultScreen *)arg0)->unk2F64 = 0;
    ((HomeRunResultScreen *)arg0)->unk2F68 = 0;
    return arg0;
}
#pragma cplusplus on
extern "C" s32 __destroy_arr(...);
extern "C" void *lbl_1_data_126198[];
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
struct D337B2C { virtual ~D337B2C(); };
#define P(o) (*(D337B2C **)(self + (o)))
#define DEL(o) if (P(o)) { delete P(o); P(o) = 0; }
#define Q (*(D337B2C **)((u8 *)(self + off) + BASE))
#define DT(fn, o) ((void (*)(void *, s32))fn)(self + (o), -1)
#define DA(o, n) ((void (*)(void *, void *, s32, s32))__destroy_arr)(self + (o), (void *)Picture_Destroy, 0x100, n)
extern "C" void *fn_1_337B2C(u8 *self, s32 flag) {
    s32 off;
    u32 i;
    u32 j;
    if (self != 0) {
        ((HomeRunResultScreen *)self)->unk0 = (void *)((u8 *)lbl_1_data_126198);
        DEL(0x2a40);
        DEL(0x2a44);
        for (i = 0, off = 0; i < 5; i++, off += 4) {
#define BASE 0x2a48
            if (Q) { delete Q; Q = 0; }
        }
#undef BASE
        for (j = 0, off = 0; j < 3; j++, off += 4) {
#define BASE 0x2f60
            if (Q) { delete Q; Q = 0; }
        }
#undef BASE
        DEL(0x3570);
        DEL(0x3680);
        DEL(0x3890);
        DEL(0x38a8);
        DEL(0x38ac);
        DEL(0x38b0);
        DEL(0x38b4);
        DEL(0x38b8);
        DEL(0x38bc);
        DT(Picture_Destroy, 0x3790);
        DT(Picture_Destroy, 0x3690);
        DT(Picture_Destroy, 0x3580);
        DA(0x3270, 3);
        DA(0x2f70, 3);
        DA(0x2a60, 5);
        DT(Picture_Destroy, 0x2940);
        ((void (*)(void *, s32))MenuScreen_Destroy)(self, 0);
        if (flag > 0) {
            ((void (*)(void *))Memory_Delete)(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

const s32 files337E7C[6] = { FILE_env_homerun_result, FILE_env_homerun_mainmenu, FILE_env_homerun_parts,
    FILE_env_team_logo, FILE_env_team_logo_bg, 0 };
void fn_1_337E7C(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)files337E7C, 1);
    Screen_SetState(arg0, 2);
}

extern void fn_1_338EFC(void *);
extern void fn_1_3383F0(void *);
void fn_1_337EC4(void *arg0)
{
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    fn_1_338EFC(arg0);
    fn_1_3383F0(arg0);
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    Screen_SetState(arg0, 5);
}
void Screen_Update(void *);
void Input_IsAcceptPressed(void *);
void Input_IsCancelPressed(void *);
#pragma cplusplus  on
class V337F38 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class W337F38 { public:
 virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
 virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
 virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
 virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
 virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_337F38(void *p, s32 n) { ((V337F38 *)p)->v10(n); }
static inline void VC0_337F38(void *p, s32 a, s32 b) { ((W337F38 *)p)->vC0(a, b); }
#pragma cplusplus reset
#define SEL (*(s32 *)(self + 0x38A4))
#define SHOW(o) V10_337F38(self + (o), (Node_IsVisible(self + (o)) ^ 1) != 0)
void fn_1_337F38(u8 *self) {
    extern u8 *gAtBat;
    u32 changed = 0;
    ((void (*)(u8 *))Screen_Update)(self);
    if ((((u32 (*)(void))Engine_GetFrameCount)() & 7) == 0) {
        if (((HomeRunResultScreen *)self)->unk2938 != 0) {
            SHOW(0x2F70);
            SHOW(0x3270);
        }
        if (((HomeRunResultScreen *)self)->unk2939 != 0) {
            SHOW(0x3070);
            SHOW(0x3370);
        }
        if (((HomeRunResultScreen *)self)->unk293A != 0) {
            SHOW(0x3170);
            SHOW(0x3470);
        }
    }
    if (Input_IsLeftPressed(0) != 0) {
        if (--((HomeRunResultScreen *)self)->unk38A4 < 0) {
            ((HomeRunResultScreen *)self)->unk38A4 = 3;
        }
        changed = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        if (++((HomeRunResultScreen *)self)->unk38A4 >= 4) {
            ((HomeRunResultScreen *)self)->unk38A4 = 0;
        }
        changed = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        V10_337F38(((HomeRunResultScreen *)self)->unk3890, 0);
        switch (((HomeRunResultScreen *)self)->unk38A4) {
        case 0:
            ((AtBatState *)gAtBat)->mostHomeRuns = *(u16 *)((u8 *)HomeRunMode_GetRankingEntry(0) + 0x18);
            ((AtBatState *)gAtBat)->longestHomeRun = HomeRunMode_GetRanking()[0x1A];
            ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x39);
            VC0_337F38(self, 0x199, 0);
            break;
        case 1:
            ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
            VC0_337F38(self, 0x38, 0);
            ((void (*)(s32))fn_1_32FC68)(1);
            break;
        case 2:
            ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x38);
            VC0_337F38(self, 0x39, 0);
            break;
        case 3:
            if (((HomeRunResultScreen *)self)->unk2938 != 0 || ((HomeRunResultScreen *)self)->unk2939 != 0) {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x3B, 0);
            } else {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x37, 2);
            }
            break;
        }
        Screen_SetState(self, 7);
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0) != 0) {
        if (((HomeRunResultScreen *)self)->unk38A4 != 3) {
            ((HomeRunResultScreen *)self)->unk38A4 = 3;
            changed = 1;
        } else {
            ((HomeRunResultScreen *)self)->unk38A4 = 3;
            V10_337F38(((HomeRunResultScreen *)self)->unk3890, 0);
            if (((HomeRunResultScreen *)self)->unk2938 != 0 || ((HomeRunResultScreen *)self)->unk2939 != 0) {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x3B, 0);
            } else {
                ((void (*)(void *, s32))Scene_ForgetAfter)(Scene_GetManager(), 0x37);
                VC0_337F38(self, 0x37, 2);
            }
            Screen_SetState(self, 7);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    if (changed == 1) {
        s16 *r = Layout_GetPlace(FILE_env_homerun_result, ((s32 *)((u8 *)&((HomeRunResultScreen *)self)->unk3894))[((HomeRunResultScreen *)self)->unk38A4]);
        StretchFrame_SetPos(((HomeRunResultScreen *)self)->unk3890, r[0], r[1]);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus on
extern "C" {
void NumberText_SetAlign(void);
void *PlayerPlate_New(void *, void *);
void PlayerPlate_SetName(void);
void *StretchFrame_New(void *, s32);
void *fn_1_CC724(void *);
void Screen_AddHelpButton(void *, s32, s32);
void NumberText_CreateWithStyle(void);
void NumberText_SetValue(void *, s32, s32, s32);
}
#pragma dont_inline on
struct S3383F0 { u8 pad0[0x2a48]; void *a[5]; u8 pad1[0x2f60 - 0x2a5c]; void *b[3]; };
struct T5_3383F0 { s32 a[5]; };
struct T16_3383F0 { s32 a[16]; };
struct O3383F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct V3383F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct P3383F0 { s32 a; s16 b[6]; s32 c, d, e; };
__declspec(section ".rodata") static T5_3383F0 lbl_1_rodata_26A80 = { { 0x40021100, 0x40021354, 0x400214a4, 0x40000670, 0x40000774 } };
__declspec(section ".rodata") static s32 lbl_1_rodata_26A94[1] = { 0x4002113c };
__declspec(section ".rodata") static T16_3383F0 lbl_1_rodata_26A98 = { { 0x40000090, 0x40000098, 0x40000094, 0x40020e30, 0x400000b4, 0x400000b8, 0x400000bc, 0x400000c0, 0x400000c4, 0x400000c8, 0x4000009c, 0x400000a0, 0x400000cc, 0x400000d0, 0x400000d4, 0x400000d8 } };
#define A7(p, s) ((void (*)(void *, f32, f32))Pane_SetPosXY)(p, s[0], s[1])
#define AC(p) ((void (*)(void *, s32))Pane_SetRoot)(p, 0)
#define SPR(p) ((O3383F0 *)(p))->vf10(1)
#define G10(n) ((void *(*)(void *, s32))Screen_GetLayer)(self, n)
#define BC(d, s) ((void (*)(void *, void *))Screen_AttachNode)(d, s)
#define LY(a) ((s16 *(*)(s32, s32))Layout_GetPlace)(FILE_env_homerun_result, a)
#define E254(d, p) ((void (*)(void *, void *))Picture_SetData)(d, p)
#define R708(p) ((void *(*)(void *, s32))SurfBuilder_Build)(p, 1)
#define A10 ((u8 *(*)(s32))HomeRunMode_GetRankingEntry)(0xa)
#define MIN(a, b) ((a) > (b) ? (b) : (a))
#define NEW ((void *(*)(s32))SurfBuilder_Create)(0x40)
#define R44(p, id) ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(p, FILE_env_homerun_result, id)
#define E5A(p, n) ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(p, n, 1, 0)
#define E569(n) ((void *(*)(void *, void *, s32))NumberText_CreateWithStyle)(G10(0xa), &st, n)
#define H(p) ((void (*)(void *, s32))NumberText_SetAlign)(p, 1)
extern "C" void fn_1_3383F0(void *self_) {
    u8 *self = (u8 *)self_;
    s16 *s;
    T5_3383F0 t5 = lbl_1_rodata_26A80;
    T16_3383F0 t16 = lbl_1_rodata_26A98;
    s32 c = lbl_1_rodata_26A94[0];
    ((HomeRunResultScreen *)self)->unk3894 = 0x400000cc;
    ((HomeRunResultScreen *)self)->unk3898 = 0x400000d0;
    ((HomeRunResultScreen *)self)->unk389C = 0x400000d4;
    ((HomeRunResultScreen *)self)->unk38A0 = 0x400000d8;
    ((void (*)(void *, s32))Screen_AddHelpItem)(self, 0);
    ((void (*)(void *, s32))Screen_AddHelpItem)(self, 1);
    ((void (*)(void *, s32, s32))Screen_AddHelpButton)(self, 0xf, 4);
    ((void (*)(void *, s32, s32))fn_1_E5030)(self, FILE_env_homerun_result, t5.a[0]);
    for (s32 i = 0; i < 5; i++) {
        void *p = NEW;
        ((S3383F0 *)self)->a[i] = p;
        R44(p, t5.a[3]);
        s = LY(t16.a[i + 4]);
        u8 *spr = self + 0x2a60 + i * 0x100;
        E254(spr, R708(((S3383F0 *)self)->a[i]));
        AC(spr);
        BC(spr, G10(0xa));
        A7(spr, s);
        SPR(spr);
    }
    for (s32 j = 0; j < 3; j++) {
        void *p = NEW;
        ((S3383F0 *)self)->b[j] = p;
        R44(p, t5.a[4]);
        switch (j) {
        case 0: s = LY(t16.a[5]); break;
        case 1: s = LY(t16.a[7]); break;
        case 2: s = LY(t16.a[6]); break;
        }
        u8 *spr = self + 0x2f70 + j * 0x100;
        E254(spr, R708(((S3383F0 *)self)->b[j]));
        AC(spr);
        BC(spr, G10(0xa));
        A7(spr, s);
        if (self[0x2938 + j]) {
            ((O3383F0 *)spr)->vf10(1);
        } else {
            ((O3383F0 *)spr)->vf10(0);
        }
    }
    for (s32 k = 0; k < 3; k++) {
        s16 *s = LY(t16.a[k]);
        u8 *spr = self + 0x3270 + k * 0x100;
        ((void (*)(void *, s32, s32))Picture_Load)(spr, FILE_env_homerun_result, c);
        AC(spr);
        BC(spr, G10(0xa));
        A7(spr, s);
        if (self[0x2938 + k]) {
            ((O3383F0 *)spr)->vf10(1);
        } else {
            ((O3383F0 *)spr)->vf10(0);
        }
    }
    s = LY(0x400000c8);
    *(void **)(self + 0x38bc) = ((void *(*)(void *, s32))Screen_CreatePanel)(G10(4), 0);
    AC(*(void **)(self + 0x38bc));
    (*(V3383F0 **)(self + 0x38bc))->vf3C(488.0f, 101.0f);
    A7(*(void **)(self + 0x38bc), s);
    ((HomeRunResultScreen *)self)->unk3570 = NEW;
    R44(((HomeRunResultScreen *)self)->unk3570, t5.a[1]);
    E254(((HomeRunResultScreen *)self)->obj3580, R708(((HomeRunResultScreen *)self)->unk3570));
    AC(self + 0x3580);
    BC(self + 0x3580, G10(0xa));
    SPR(self + 0x3580);
    s = LY(t16.a[3]);
    ((void (*)(void *, s32, void *))Picture_Load)(((HomeRunResultScreen *)self)->obj2940, FILE_env_homerun_parts,
        ((void *(*)(u8))HomeRunMode_GetTeamPicture)(A10[0x1c]));
    AC(self + 0x2940);
    BC(self + 0x2940, G10(0xa));
    A7(self + 0x2940, s);
    SPR(self + 0x2940);
    s = LY(t16.a[9]);
    AC(((HomeRunResultScreen *)self)->obj3790);
    BC(self + 0x3790, ((void *(*)(void *))fn_1_CC724)(self));
    A7(self + 0x3790, s);
    SPR(self + 0x3790);
    ((HomeRunResultScreen *)self)->unk3680 = NEW;
    R44(((HomeRunResultScreen *)self)->unk3680, t5.a[2]);
    E254(((HomeRunResultScreen *)self)->obj3690, R708(((HomeRunResultScreen *)self)->unk3680));
    AC(self + 0x3690);
    BC(self + 0x3690, G10(0xb));
    SPR(self + 0x3690);
    P3383F0 st;
    st.a = 0x33f;
    st.b[0] = 0;
    st.b[1] = 0;
    st.b[2] = 0x11;
    st.b[3] = 0x1e;
    st.b[4] = 0;
    st.b[5] = 0;
    st.c = 0x400c0340;
    st.d = 0x400c4580;
    st.e = 0;
    *(void **)(self + 0x38a8) = E569(3);
    H(*(void **)(self + 0x38a8));
    AC(*(void **)(self + 0x38a8));
    s = LY(0x400000a4);
    A7(*(void **)(self + 0x38a8), s);
    u32 n = *(u16 *)(A10 + 0x18);
    if (*(u16 *)(A10 + 0x18) > 999) n = 999;
    E5A(*(void **)(self + 0x38a8), n);
    *(void **)(self + 0x38ac) = E569(3);
    H(*(void **)(self + 0x38ac));
    AC(*(void **)(self + 0x38ac));
    s = LY(0x400000a8);
    A7(*(void **)(self + 0x38ac), s);
    f32 f = 3.2808f * (f32)(s32)A10[0x1a];
    if (f > 999.0f) f = 999.0f;
    E5A(*(void **)(self + 0x38ac), (s32)f);
    *(void **)(self + 0x38b0) = E569(6);
    H(*(void **)(self + 0x38b0));
    AC(*(void **)(self + 0x38b0));
    s = LY(0x400000ac);
    A7(*(void **)(self + 0x38b0), s);
    u32 m = *(u32 *)(A10 + 0x20);
    if (*(u32 *)(A10 + 0x20) > 999999) m = 999999;
    E5A(*(void **)(self + 0x38b0), m);
    *(void **)(self + 0x38b4) = ((void *(*)(void *, s32))PlayerPlate_New)(G10(0xa), 1);
    AC(*(void **)(self + 0x38b4));
    u8 v1 = A10[0x16];
    ((void (*)(void *, u8))PlayerPlate_SetBack)(*(void **)(self + 0x38b4), v1);
    u8 *q = A10;
    ((void (*)(void *, void *))PlayerPlate_SetName)(*(void **)(self + 0x38b4), q + 2);
    u8 v2 = A10[0x24];
    ((void (*)(void *, u8))PlayerPlate_SetForm)(*(void **)(self + 0x38b4), v2);
    s = LY(t16.a[10]);
    A7(*(void **)(self + 0x38b4), s);
    u8 h = A10[1];
    *(void **)(self + 0x38b8) = ((void *(*)(void *, s32, s32))TeamCell_Create)(G10(0xa), h, 0);
    AC(*(void **)(self + 0x38b8));
    (*(O3383F0 **)(self + 0x38b8))->vf10(1);
    s = LY(t16.a[11]);
    A7(*(void **)(self + 0x38b8), s);
    ((HomeRunResultScreen *)self)->unk3890 = ((void *(*)(void *, s32))StretchFrame_New)(G10(0xb), 0);
    AC(((HomeRunResultScreen *)self)->unk3890);
    ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(((HomeRunResultScreen *)self)->unk3890, 107.0f, 69.0f);
    ((O3383F0 *)((HomeRunResultScreen *)self)->unk3890)->vf10(1);
    s = LY(t16.a[12 + ((HomeRunResultScreen *)self)->unk38A4]);
    ((void (*)(void *, f32, f32))StretchFrame_SetPos)(((HomeRunResultScreen *)self)->unk3890, s[0], s[1]);
}
#pragma dont_inline reset
#pragma cplusplus reset

#undef SEL
#undef SHOW

void HomeRunMode_PlaceRecord(void *arg0, s32 index, s32 type);
void HomeRunMode_StoreTry(void);
s32 HomeRunMode_BeatsRecord();
void fn_1_338EFC(void * self_) {
    u8 * self = (u8 *)self_;
    u8 v;
    s32 i;

    HomeRunMode_StoreTry();
    v = 0xFF;
    HomeRunMode_GetPlayerData()[1] = v;
    HomeRunMode_GetPlayerData()[2] = v;
    HomeRunMode_GetPlayerData()[4] = v;
    HomeRunMode_GetPlayerData()[5] = v;
    if (HomeRunMode_BeatsRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 4, 0) != 0) {
        HomeRunMode_PlaceRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 4);
        v = 1;
        ((HomeRunResultScreen *)self)->unk293A = v;
        HomeRunMode_GetSettings()[0x14] = v;
    }
    if (HomeRunMode_BeatsRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 2, 0) != 0) {
        HomeRunMode_PlaceRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 2);
        HomeRunMode_GetPlayerData()[4] = ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C];
        v = 1;
        HomeRunMode_GetSettings()[0x14] = v;
    }
    if (HomeRunMode_BeatsRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 3, 0) != 0) {
        HomeRunMode_PlaceRecord(self, ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C], 3);
        HomeRunMode_GetPlayerData()[5] = ((u8 *)HomeRunMode_GetRankingEntry(0xA))[0x1C];
        v = 1;
        HomeRunMode_GetSettings()[0x14] = v;
    }
    for (i = 0; i < 10; i++) {
        if (HomeRunMode_BeatsRecord(self, i, 0, 1) != 0) {
            HomeRunMode_PlaceRecord(self, i, 0);
            if (i == 0) {
                v = 1;
                ((HomeRunResultScreen *)self)->unk2938 = v;
                HomeRunMode_GetSettings()[0x14] = v;
            }
            v = i;
            HomeRunMode_GetPlayerData()[1] = v;
            break;
        }
    }
    for (i = 0; i < 10; i++) {
        if (HomeRunMode_BeatsRecord(self, i, 1, 1) != 0) {
            HomeRunMode_PlaceRecord(self, i, 1);
            if (i == 0) {
                v = 1;
                ((HomeRunResultScreen *)self)->unk2939 = v;
                HomeRunMode_GetSettings()[0x14] = v;
            }
            v = i;
            HomeRunMode_GetPlayerData()[2] = v;
            break;
        }
    }
}

void *fn_1_3392F8(void *__restrict arg0, void *__restrict arg1);
typedef struct { u8 type; u8 p1[0x17]; u16 h18; u8 b1a; u8 b1b; u8 p2[4]; u32 w20; u8 p3[4]; } R339128;
/* Tells if this try beats a record: more home runs, points or distance; if tied, the longer one and then the
   weaker batter. */
s32 HomeRunMode_BeatsRecord(s32 a, s32 idx, s32 mode, s32 flag) {
    R339128 buf;
    s32 result;
    u32 mine;
    u32 other;

    result = 0;
    if (mode == 0) {
        fn_1_3392F8(&buf, (u8 *)HomeRunMode_GetRankingEntry(0) + idx * 0x28);
        mine = buf.h18;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->h18;
    } else if (mode == 1) {
        fn_1_3392F8(&buf, HomeRunMode_GetPointsRow(0) + idx * 0x28);
        mine = buf.w20;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->w20;
    } else if (mode == 2) {
        fn_1_3392F8(&buf, HomeRunMode_GetClubRow(0) + idx * 0x28);
        mine = buf.h18;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->h18;
    } else if (mode == 3) {
        fn_1_3392F8(&buf, HomeRunMode_GetClubPointsRow(0) + idx * 0x28);
        mine = buf.w20;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->w20;
    } else {
        fn_1_3392F8(&buf, HomeRunMode_GetRanking());
        mine = buf.b1a;
        other = ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1a;
    }
    if (buf.type == 0 && other != 0) {
        result = 1;
    } else if (other > mine) {
        result = 1;
    } else if (other == mine && flag != 0) {
        if (((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1a > buf.b1a) {
            result = 1;
        } else if (buf.b1a == ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1a && ((R339128 *)HomeRunMode_GetRankingEntry(0xA))->b1b < buf.b1b) {
            result = 1;
        }
    }
    return result;
}

#pragma use_lmw_stmw on
void *fn_1_3392F8(void *__restrict arg0, void *__restrict arg1) {
    u8 *__restrict d = arg0;
    u8 *__restrict s = arg1;
    d[0] = s[0];
    d[1] = s[1];
    *(u16 *)(d + 2) = *(u16 *)(s + 2);
    *(u16 *)(d + 4) = *(u16 *)(s + 4);
    *(u16 *)(d + 6) = *(u16 *)(s + 6);
    *(u16 *)(d + 8) = *(u16 *)(s + 8);
    *(u16 *)(d + 10) = *(u16 *)(s + 10);
    *(u16 *)(d + 12) = *(u16 *)(s + 12);
    *(u16 *)(d + 14) = *(u16 *)(s + 14);
    *(u16 *)(d + 16) = *(u16 *)(s + 16);
    *(u16 *)(d + 18) = *(u16 *)(s + 18);
    *(u16 *)(d + 20) = *(u16 *)(s + 20);
    d[0x16] = s[0x16];
    *(u16 *)(d + 0x18) = *(u16 *)(s + 0x18);
    d[0x1A] = s[0x1A];
    d[0x1B] = s[0x1B];
    d[0x1C] = s[0x1C];
    *(u32 *)(d + 0x20) = *(u32 *)(s + 0x20);
    d[0x24] = s[0x24];
    return d;
}

#pragma opt_strength_reduction off
/* Writes this try in a table of records, moving the worse ones down. */
void HomeRunMode_PlaceRecord(void *arg0, s32 index, s32 type) {
    u8 *list = 0;
    u8 *p;
    s32 i;
    if (type == 0) {
        list = HomeRunMode_GetRankingEntry(0);
    } else if (type == 1) {
        list = HomeRunMode_GetPointsRow(0);
    } else if (type == 2) {
        list = HomeRunMode_GetClubRow(0);
    } else if (type == 3) {
        list = HomeRunMode_GetClubPointsRow(0);
    } else {
        p = HomeRunMode_GetRankingEntry(10);
        fn_1_3392F8(HomeRunMode_GetRanking(), p);
    }
    if (list != 0) {
        if (type == 0 || type == 1) {
            p = list + 9 * 0x28;
            for (i = 9; i > index; i--) {
                fn_1_3392F8(p, list + (i - 1) * 0x28);
                p -= 0x28;
            }
        }
        fn_1_3392F8(list + index * 0x28, HomeRunMode_GetRankingEntry(10));
    }
}
#pragma opt_strength_reduction reset
/* Writes the home runs, distance and points of the try in the player's own row. */
void HomeRunMode_StoreTry(void)
{
    extern u8 *gAtBat;
    *(u16 *)((u8 *)HomeRunMode_GetRankingEntry(10) + 0x18) = ((AtBatState *)gAtBat)->homeRuns;
    *((u8 *)HomeRunMode_GetRankingEntry(10) + 0x1A) = ((AtBatState *)gAtBat)->longestToday;
    *(u32 *)((u8 *)HomeRunMode_GetRankingEntry(10) + 0x20) = *(u32 *)HomeRunMode_GetCurrentResult();
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_126198[56] = {
    0, 0, (void *)fn_1_337B2C, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_337E7C,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)fn_1_337EC4, (void *)Screen_UpdateEnter,
    (void *)fn_1_337F38, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
