/* SuccessShop and SuccessVersus. Code from 0x21C4F8 to 0x21FB4C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/batter_panel.h"
#include "game/match/match_load.h"
#include "engine/system/sound.h"
#include "game/roster/player_code.h"
#include "game/success/success_congrats.h"
#include "game/success/success_match.h"
#include "game/success/success_shop.h"
#include "game/success/success_stage.h"
#include "game/success/success_status_panel.h"
#include "game/success/success_versus.h"
#include "game/success/success_window.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "game/ui/team_wordmark.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"
#include "engine/file/surf_builder.h"
#include "game/match/cpu_sub.h"
#include "game/screen.h"
#include "game/success/success_shop_data.h"
#include "game/success/success_versus_data.h"

extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

extern void Picture_SetAlpha(void *, s32);
extern int Input_IsCancelPressed(int);
extern void *SkillStrip_Refresh(void *, s32);
extern void SuccessVersus_DrawSituation(void *);
extern void SuccessVersus_FadeSituation(void *);
extern s32 SuccessShop_FindGearToEquip(void *);
extern s32 SuccessEquipList_Open();
extern void *SuccessEquipList_Get(void);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern int Input_IsAcceptPressed(int);

extern s32 SuccessItem_Remove(void *, s32, s32);
extern s32 SuccessItem_FindGearSlot(void *, s32, s32);
extern void SuccessItem_Equip(void *, s32, s32);

#pragma cplusplus on
class V21E470 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
extern void *Picture_AddFromImage(void *, void *, s16 *);

extern u8 lbl_1_bss_E850[];
extern s32 SuccessItem_IsOwned(void *, s32);
#include "item_data.h"
u32 lbl_1_data_5ACD0[2] = { FILE_ScsVsGreenStadium, FILE_ScsVsGoldenStadium };
u32 lbl_1_data_5ACD8[2] = { 0x400000A4, 0x400000A8 };
u32 lbl_1_data_5ACE0[4] = { 0x40002794, 0x400026BC, 0x400025E4, 0x40002650 };
u32 lbl_1_data_5ACF0[6] = {
    0x40000B0C, 0x40000BC4, 0x40000C7C, 0x40000D80, 0x40000E84, 0x0,
};
u32 lbl_1_data_5AD08[6] = {
    0x4000182C, 0x400018E4, 0x40001A54, 0x40001AC0, 0x40001BC4, 0x40001C30,
};
u32 lbl_1_data_5AD20[2] = {
    0x40000248, 0x4000024C,
};
u32 lbl_1_data_5AD28[2] = {
    0x40001148, 0x40001100,
};
u32 lbl_1_data_5AD30[4] = {
    0x400012B0, 0x400012F8, 0x40001340, 0x40001268,
};
u32 lbl_1_data_5AD40[2] = {
    0x40000220, 0x0,
};
u32 lbl_1_data_5AD48[10] = {
    0x40001F84, 0x40001FCC, 0x40002014, 0x4000205C, 0x400020A4, 0x400020EC,
    0x40002134, 0x4000217C, 0x400021C4, 0x4000220C,
};
u32 lbl_1_data_5AD70[3] = {
    0x40000224, 0x4000022C, 0x40000228,
};
u32 lbl_1_data_5AD80[2] = {
    0x400016F8, 0x400016B0,
};
u32 lbl_1_data_5AD88[2] = {
    0x400001D4, 0x0,
};
u32 lbl_1_data_5AD90[10] = {
    0x400013E0, 0x40001428, 0x40001470, 0x400014B8, 0x40001500, 0x40001548,
    0x40001590, 0x400015D8, 0x40001620, 0x40001668,
};
u32 lbl_1_data_5ADB8[2] = {
    0x40000EC0, 0x40000F2C,
};
u32 lbl_1_data_5ADC0[2] = {
    0x400011D8, 0x40001220,
};
u32 lbl_1_data_5ADC8[3] = {
    0x400001D0, 0x40001190, 0x400001E0,
};
u32 lbl_1_data_5ADD4[3] = {
    0x40000F98, 0x40000FE0, 0x40001028,
};
u32 lbl_1_data_5ADE0[1] = {
    0x40000200,
};
u32 lbl_1_data_5ADE4[1] = {
    0x40001790,
};
u32 lbl_1_data_5ADE8[4] = {
    0x400010B8, 0x40001070, 0x400001E4, 0x400001E8,
};
u32 lbl_1_data_5ADF8[2] = {
    0x40001920, 0x0,
};
u32 lbl_1_data_5AE00[2] = {
    0x40000230, 0x40000234,
};
u32 lbl_1_data_5AE08[1] = {
    0x40001968,
};
u32 lbl_1_data_5AE0C[3] = {
    0x40000238, 0x4000023C, 0x40000240,
};
u32 lbl_1_data_5AE18[10] = {
    0x40001C6C, 0x40001CB4, 0x40001CFC, 0x40001D44, 0x40001D8C, 0x40001DD4,
    0x40001E1C, 0x40001E64, 0x40001EAC, 0x40001EF4,
};
u32 lbl_1_data_5AE40[6] = {
    0x40000204, 0x40000208, 0x40000210, 0x40000218, 0x4000020C, 0x40000214,
};
u32 lbl_1_data_5AE58[2] = {
    0x400001C8, 0x400001CC,
};
u32 lbl_1_data_5AE60[2] = {
    0x400001C0, 0x400001C4,
};
extern void SuccessVersus_MoveLogo(u8 *, s32, s32);
extern s32 SuccessVersus_GetLogoX(u8 *, s32);
extern u32 lbl_1_data_5AE70[];
extern u32 lbl_1_data_5AE68[];
extern void *TeamWordmark_CreateIn(void *, s32, s32);
extern void Math_CopyVec4_F118(void *, void *);
extern void Pane_SetPos(void *, void *);
extern void Vec_AddSelf(void *, void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
M2C_UNK SuccessVersus_UpdateParts(void *);
extern u8 *gMatch;

#pragma cplusplus on
struct Unk21F478 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma cplusplus on
extern "C" void SuccessTabButtons_Remove(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void Fade_CoverWith(s32, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsPreviousTabPressed(int);
extern "C" int Input_IsNextTabPressed(int);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" {
}

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

#pragma push
#pragma cplusplus on
#pragma function_align 4

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Math_ClearVec4(f32 *);

#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Picture_SetAlpha(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

s32 Input_IsHeld(void *, s32);

#pragma dont_inline reset

#pragma cplusplus on

/* Builds all the parts of the versus screen. */
#pragma pool_data off
extern "C" void SuccessVersus_Build(void *a0) {
    extern void SuccessVersus_BuildTitle(void *);
    extern void SuccessVersus_BuildLogos(void *);
    extern void SuccessVersus_BuildVsSign(u8 *);
    extern void SuccessVersus_BuildTeams(void *);
    extern void SuccessVersus_BuildSituation(void *);
    extern void SuccessVersus_BuildScore(void *);
    
    extern u32 lbl_1_data_5ACD8[2];
    u8 *arg0 = (u8 *)a0;
    s32 i;
    for (i = 0; i < 3; i++) {
        void *p = Memory_New(0xE0);
        if (p != 0) {
            p = ((void *(*)(void *))Pane_Create)(p);
        }
        ((SuccessVersus *)arg0)->unkF4[i] = p;
        if (i >= 2) {
            Screen_AttachNode(((SuccessVersus *)arg0)->unkF4[i], (void *)(((SuccessVersus *)arg0)->unkF0));
        } else {
            Screen_AttachNode(((SuccessVersus *)arg0)->unkF4[i], (void *)(*(s32 *)(arg0 + OFFSET_OF(SuccessVersus, window.unkEC))));
        }
        Pane_SetRoot(((SuccessVersus *)arg0)->unkF4[i], 1);
    }
    void *child = Picture_AddEmpty(((SuccessVersus *)arg0)->unkF4[0]);
    ((SuccessVersus *)arg0)->unk168 = child;
    Picture_Load(child, ((u32 *)lbl_1_data_5ACD0)[((SuccessVersus *)arg0)->unk1C5], lbl_1_data_5ACD8[((SuccessVersus *)arg0)->unk1C5]);
    SuccessVersus_BuildTitle(arg0);
    SuccessVersus_BuildLogos(arg0);
    SuccessVersus_BuildVsSign(arg0);
    SuccessVersus_BuildTeams(arg0);
    SuccessVersus_BuildSituation(arg0);
    SuccessVersus_BuildScore(arg0);
    for (i = 0; i < 3; i++) {
        (((V21DA9C *)((SuccessVersus *)arg0)->unkF4[i]))->vf10(1);
    }
    Pane_SetPosXY(((SuccessVersus *)arg0)->unkF4[2], 0.0f, 48.0f);
}
#pragma pool_data reset


/* Builds the panel with inning, outs and bases. */
#pragma pool_data off
#pragma pool_data off
extern "C" void SuccessVersus_BuildSituation(u8 *arg0) {
    typedef struct { u8 a[0xFC]; s32 xFC; u8 b[0x1C]; s32 x11C; V21DA9C *x120; u8 c[4]; void *x128; void *x12C[2]; void *x134[3]; u8 d[0x62]; u16 x1A2; } S;
    s32 i;
    S *p = (S *)arg0;

    p->x11C = (s32)SurfBuilder_Create(0x40);
    for (i = 0; i < 6; i++) {
        if (i == 2 || i == 3) {
            SurfBuilder_AddGroupAtPlace((void *)p->x11C, FILE_ScsVs, ((u32 *)lbl_1_data_5AD08)[i], FILE_ScsVs, lbl_1_data_5AD20[0]);
        } else if (i == 4 || i == 5) {
            SurfBuilder_AddGroupAtPlace((void *)p->x11C, FILE_ScsVs, ((u32 *)lbl_1_data_5AD08)[i], FILE_ScsVs, lbl_1_data_5AD20[1]);
        } else {
            SurfBuilder_AddGroup((void *)p->x11C, FILE_ScsVs, ((u32 *)lbl_1_data_5AD08)[i]);
        }
    }
    p->x120 = (V21DA9C *)Picture_AddFromImage((void *)p->xFC, (void *)((s32)SurfBuilder_Build((void *)p->x11C, 1)), 0);
    p->x120->vf10(0);
    p->x128 = Picture_AddEmpty((void *)p->xFC);
    for (i = 0; i < 2; i++) {
        p->x12C[i] = Picture_AddEmpty((void *)p->xFC);
    }
    for (i = 0; i < 3; i++) {
        p->x134[i] = Picture_AddEmpty((void *)p->xFC);
    }
    if (fn_1_1CBA60() == 0) {
        Player_GetMainPosition(lbl_1_bss_BA58);
    }
    p->x1A2 = 0;
}
#pragma pool_data reset
#pragma pool_data reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_1_21D0B8(void *arg0, s32 arg1);
/* Draws the inning with its ending, the half, the outs and the runners. */
extern "C" void SuccessVersus_DrawSituation(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 i;
    S *p = (S *)arg0;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    if (p->x104 != 0) {
        p->x104->v10(1);
    }
    p->x120->v10(1);
    if (p->x1DC >= 1) {
        p->x124 = (V *)SurfBuilder_Create(0x40);
        if (p->x1DC < 10) {
            Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AD70[0]);
            a[0] -= 12.0f;
            if (p->x1DC == 1) {
                a[0] += 4.0f;
            } else {
                a[0] += 2.0f;
            }
            a[1] -= 3.0f;
            SurfBuilder_AddFromFileAt((void *)p->x124, FILE_ScsVs, lbl_1_data_5AD48[p->x1DC], a[0], a[1]);
            Layout_LoadPoint(a, FILE_ScsVs, 0x40000250);
            a[0] -= 24.0f;
            if (p->x1DC < 4) {
                SurfBuilder_AddFromFileAt((void *)p->x124, FILE_ScsVs, lbl_1_data_5AD30[p->x1DC - 1], a[0], a[1]);
            } else {
                SurfBuilder_AddFromFileAt((void *)p->x124, FILE_ScsVs, lbl_1_data_5AD30[3], a[0], a[1]);
            }
        } else {
            SurfBuilder_AddFromFileAtPlace((void *)p->x124, FILE_ScsVs, (u32)lbl_1_data_5AD48[p->x1DC / 10], FILE_ScsVs,
                (u32)lbl_1_data_5AD70[1]);
            SurfBuilder_AddFromFileAtPlace((void *)p->x124, FILE_ScsVs, (u32)lbl_1_data_5AD48[p->x1DC % 10], FILE_ScsVs,
                (u32)lbl_1_data_5AD70[2]);
        }
        if (!p->x1DD || p->x1DD == 1) {
            SurfBuilder_AddFromFileAtPlace((void *)p->x124, FILE_ScsVs, (u32)lbl_1_data_5AD28[p->x1DD], FILE_ScsVs,
                (u32)lbl_1_data_5AD40[0]);
        }
        if (p->x128 != 0) {
            Picture_SetData((void *)p->x128, (void *)((s32)SurfBuilder_Build((void *)p->x124, 1)));
        }
    }
    if (p->x1DE >= 0) {
        for (i = 0; i < 2; i++) {
            if (i < p->x1DE) {
                Picture_Load(p->x12C[i], FILE_ScsVs, lbl_1_data_5ADF8[0]);
                Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AD20[0]);
                Layout_LoadPoint(b, FILE_ScsVs, (s32)lbl_1_data_5AE00[i]);
                Vec_AddSelf(a, b);
                Pane_SetPos(p->x12C[i], a);
            } else {
                p->x12C[i]->v10(0);
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            p->x12C[i]->v10(0);
        }
    }
    if (p->x1DF >= 0) {
        for (i = 0; i < 3; i++) {
            p->x134[i]->v10(0);
        }
        if (p->x1DF == 1 || p->x1DF == 4 || p->x1DF == 5 || p->x1DF == 7) {
            Picture_Load(p->x134[0], FILE_ScsVs, lbl_1_data_5AE08[0]);
            Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AD20[1]);
            Layout_LoadPoint(b, FILE_ScsVs, (s32)lbl_1_data_5AE0C[0]);
            Vec_AddSelf(a, b);
            Pane_SetPos(p->x134[0], a);
            p->x134[0]->v10(1);
        }
        if (p->x1DF == 2 || p->x1DF == 4 || p->x1DF == 6 || p->x1DF == 7) {
            Picture_Load(p->x134[1], FILE_ScsVs, lbl_1_data_5AE08[0]);
            Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AD20[1]);
            Layout_LoadPoint(b, FILE_ScsVs, (s32)lbl_1_data_5AE0C[1]);
            Vec_AddSelf(a, b);
            Pane_SetPos(p->x134[1], a);
            p->x134[1]->v10(1);
        }
        if (p->x1DF == 3 || p->x1DF == 5 || p->x1DF == 6 || p->x1DF == 7) {
            Picture_Load(p->x134[2], FILE_ScsVs, lbl_1_data_5AE08[0]);
            Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AD20[1]);
            Layout_LoadPoint(b, FILE_ScsVs, (s32)lbl_1_data_5AE0C[2]);
            Vec_AddSelf(a, b);
            Pane_SetPos(p->x134[2], a);
            p->x134[2]->v10(1);
        }
    } else {
        for (i = 0; i < 3; i++) {
            p->x134[i]->v10(0);
        }
    }
    p->x1A4 = 0;
    i = 0;
    if (p->x140 != 0) {
        p->x140->v10(0);
        if (((s32 (*)(void))MatchLoad_Get)() != 0) {
            if (p->x15C == 0) {
                p->x15C = ((V *(*)(void *))SkillStrip_New)(p->xF4[2]);
            }
            if (p->x15C != 0) {
                if ((u32)i == 1) {
                    if (((s32 (*)(void))MatchLoad_Get)() != 0) {
                        fn_1_21D0B8(p, 0);
                    }
                } else {
                    ((void (*)(void *, s32))SkillStrip_SetVisible)(p->x15C, 0);
                }
            }
        }
    }
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(f32 *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

#pragma function_align 4
s32 fn_1_21CE10(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        u8 id = (((MatchState *)gMatch)->batter.unk10 + i)[0x42];
        if (id == 0x8D) {
            return count;
        }
        if (id == 0xFF) {
            return count;
        }
        count++;
    }
    return count;
}

#pragma cplusplus on
extern "C" void fn_1_21D0B8(void *arg0, s32 arg1);
/* Shows the panel of the moment with its current strength. */
extern "C" void SuccessVersus_FadeSituation(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xFC]; void *g; u8 b[4]; V *x104; u8 c[0x18]; V *x120; u8 d[4]; V *x128; V *x12C[2]; V *x134[3]; V *x140; u8 e[0x18]; void *x15C; u8 f[0x42]; s16 al; s8 x1A4; } S;
    s32 i, j, k, l;
    s32 r;
    s32 al;
    S *p = (S *)arg0;
    al = p->al;
    if (al == 0) {
        if (p->x104 != 0) {
            p->x104->v10(0);
        }
        p->x120->v10(0);
        p->x128->v10(0);
        for (i = 0; i < 2; i++) {
            p->x12C[i]->v10(0);
        }
        for (j = 0; j < 3; j++) {
            p->x134[j]->v10(0);
        }
        if (p->x140 != 0) {
            p->x140->v10(0);
            if (p->x15C != 0) {
                ((s32 (*)(s32, s32))SkillStrip_SetVisible)((s32)(p->x15C), (s32)(0));
            }
        }
    } else {
        if (p->x104 != 0) {
            Picture_SetAlpha(p->x104, al);
        }
        Picture_SetAlpha(p->x120, al);
        Picture_SetAlpha(p->x128, p->al);
        for (k = 0; k < 2; k++) {
            Picture_SetAlpha(p->x12C[k], p->al);
        }
        for (l = 0; l < 3; l++) {
            Picture_SetAlpha(p->x134[l], p->al);
        }
        if (p->x140 != 0) {
            r = (s32)((s32 (*)(s32))fn_1_21CE10)((s32)(p));
            if (p->al == 0xFF && p->x1A4 != 0 && ((s32 (*)(void))MatchLoad_Get)() != 0) {
                if (p->x15C == 0) {
                    p->x15C = (void *)((s32 (*)(s32))SkillStrip_New)((s32)(p->g));
                }
                fn_1_21D0B8(p, r);
            }
        }
    }
}
#pragma cplusplus reset

void fn_1_21D0B8(void *arg0, s32 arg1) {
    u8 *obj = (u8 *)arg0;
    s32 x;
    SkillStrip_Refresh(((SuccessVersus *)obj)->unk15C, 0);
    if (arg1 < 5) {
        x = 224;
    } else {
        x = 136;
        if (arg1 == 5) {
            x = 180;
        }
    }
    if (((MatchState *)gMatch)->leftBatter != 0) {
        x -= 176;
    }
    Pane_SetPosXY((void *)fn_1_8D1DC((s32)((SuccessVersus *)obj)->unk15C), (f32)x, -112.0f);
}

#pragma dont_inline on
#pragma cplusplus on
/* Makes the panel of the moment appear or vanish. */
extern "C" void SuccessVersus_UpdateSituation(void *arg0) {
    u8 *obj = (u8 *)arg0;
    if (((SuccessVersus *)obj)->unk1B8 == 2) {
        (((V21DA9C *)((SuccessVersus *)obj)->unkF4[0]))->vf10(0);
        if (((SuccessVersus *)obj)->unk1A2 < 255) {
            if (((SuccessVersus *)obj)->unk1A2 == 0) {
                SuccessVersus_DrawSituation(arg0);
            }
            ((SuccessVersus *)obj)->unk1A2 += 24;
            if (((SuccessVersus *)obj)->unk1A2 > 255) {
                ((SuccessVersus *)obj)->unk1A2 = 255;
            }
            SuccessVersus_FadeSituation(arg0);
        }
    } else if (((SuccessVersus *)obj)->unk1A2 != 0) {
        ((SuccessVersus *)obj)->unk1A2 -= 24;
        if (((SuccessVersus *)obj)->unk1A2 < 0) {
            ((SuccessVersus *)obj)->unk1A2 = 0;
        }
        SuccessVersus_FadeSituation(arg0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma function_align reset
#pragma cplusplus on
extern "C" s32 Picture_AddFromFile(s32, s32, u32, u32);
/* Builds the word won, lost or draw and the two scores. */
extern "C" void SuccessVersus_BuildScore(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    s32 i;
    s32 n;
    S *p = (S *)arg0;
    if (p->x144 == 0) {
        p->x144 = (V *)Picture_AddFromFile((s32)p->xF4[0], FILE_ScsVs, lbl_1_data_5ADD4[p->x1CC], lbl_1_data_5ADE0[0]);
        p->x144->v10(0);
        for (i = 0; i < 2; i++) {
            p->x14C[i] = (V *)SurfBuilder_Create(0x40);
            n = p->x1CD[i];
            if (n > 99) {
                n = 99;
            }
            if (n >= 10) {
                SurfBuilder_AddFromFileAtPlace((void *)p->x14C[i], FILE_ScsVs, (u32)lbl_1_data_5AE18[n / 10],
                    FILE_ScsVs, (u32)lbl_1_data_5AE40[i + 2]);
                SurfBuilder_AddFromFileAtPlace((void *)p->x14C[i], FILE_ScsVs, (u32)lbl_1_data_5AE18[n % 10],
                    FILE_ScsVs, (u32)lbl_1_data_5AE40[i + 4]);
            } else {
                SurfBuilder_AddFromFileAtPlace((void *)p->x14C[i], FILE_ScsVs, (u32)lbl_1_data_5AE18[n % 10],
                    FILE_ScsVs, (u32)lbl_1_data_5AE40[i]);
            }
            p->x154[i] = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)p->xF4[0], (s32)SurfBuilder_Build((void *)p->x14C[i], 1), 0);
            p->x154[i]->v10(0);
        }
        p->x148 = (V *)Picture_AddFromFile((s32)p->xF4[0], FILE_ScsVs, lbl_1_data_5ADE4[0], 0);
        p->x148->v10(0);
        p->x1A5 = 0;
        p->x1B2 = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Brings in the word of the result and the scores from both sides. */
extern "C" void SuccessVersus_UpdateScore(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    f32 v[2][4] __attribute__((aligned(16)));
    s32 i;
    s32 n = 0;
    S *p = (S *)arg0;
    Math_ClearVec4(v[0]);
    Math_ClearVec4(v[1]);
    if (p->x1B8 == 3) {
        if (p->x1A5 == 0) {
            p->x1B2 = 0;
            Picture_SetAlpha(p->x144, p->x194);
            p->x1A8 = 3.0f;
            Pane_SetScaleXY(p->x144, p->x1A8, p->x1A8);
            p->x144->v10(1);
            p->x118->v10(0);
            p->x110->v10(0);
            for (i = 0; i < 2; i++) {
                Picture_SetAlpha(p->x154[i], p->x194);
                p->x154[i]->v10(1);
                Math_CopyVec4_F118(v[i], Pane_GetPos(p->x154[i]));
                if (i == 0) {
                    p->x1AC[i] = v[i][0] - 256.0f;
                } else {
                    p->x1AC[i] = 256.0f + v[i][0];
                }
            }
            if (p->x1CC == 0) {
                i = 0x3C55;
            } else if (p->x1CC == 1) {
                i = 0x3C57;
            } else {
                i = 0x3C56;
            }
            Sound_Post(i);
            p->x1A5++;
        } else if (p->x1A5 == 1) {
            if (p->x1A8 > 1.0f) {
                p->x1A8 = p->x1A8 - 0.2;
                if (p->x1A8 <= 1.0f) {
                    p->x1A8 = 1.0f;
                    Picture_SetAlpha(p->x148, p->x194);
                    p->x148->v10(1);
                }
                Pane_SetScaleXY(p->x144, p->x1A8, p->x1A8);
            }
            for (i = 0; i < 2; i++) {
                if ((f32)p->x1AC[i] < v[i][0]) {
                    p->x1AC[i] += 0x18;
                    if ((f32)p->x1AC[i] >= Pane_GetX(p->x154[i])) {
                        p->x1AC[i] = Pane_GetX(p->x154[i]);
                        n++;
                    }
                } else if ((f32)p->x1AC[i] > v[i][0]) {
                    p->x1AC[i] -= 0x18;
                    if ((f32)p->x1AC[i] <= Pane_GetX(p->x154[i])) {
                        p->x1AC[i] = Pane_GetX(p->x154[i]);
                        n++;
                    }
                }
            }
        }
        if (p->x1A5 < 2) {
            if (n >= 2) {
                p->x1A5 = 2;
            }
        } else if (p->x194 < 0xFF) {
            Picture_SetAlpha(p->x148, p->x194);
        }
    } else if (p->x1A5 != 0) {
        p->x144->v10(0);
        for (i = 0; i < 2; i++) {
            p->x154[i]->v10(0);
        }
        p->x148->v10(0);
        p->x1A5 = 0;
    }
}
#pragma cplusplus reset

/* Builds the title of the versus screen. */
void SuccessVersus_BuildTitle(void *arg0) {
    extern u32 lbl_1_data_5ACE0[4];
    if (((SuccessVersus *)arg0)->unk1BC < 4) {
        ((SuccessVersus *)arg0)->surfBuilder100 = (s32)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup((void *)(((SuccessVersus *)arg0)->surfBuilder100), FILE_ScsVs,
            lbl_1_data_5ACE0[((SuccessVersus *)arg0)->unk1BC]);
        ((SuccessVersus *)arg0)->picture104 = (s32)Picture_AddFromImage((void *)((s32)((SuccessVersus *)arg0)->unkF4[1]), (void *)((s32)SurfBuilder_Build((void *)(((SuccessVersus *)arg0)->surfBuilder100), 1)), 0);
    }
}
#pragma cplusplus on
/* Builds the plates of the two teams with their names, the year and the stadium. */
extern "C" void SuccessVersus_BuildTeams(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    P4 a;
    s32 i;
    S *p = (S *)arg0;
    Math_ClearVec4(&a.x);
    p->x108 = (V *)SurfBuilder_Create(0x40);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddGroup((void *)((int)p->x108), FILE_ScsVs, lbl_1_data_5ACF0[i]);
    }
    SurfBuilder_AddFromFileAtPlace((void *)p->x108, FILE_ScsVs, (u32)lbl_1_data_5AD80[p->x1C5 >= 2 ? 0 : p->x1C5],
        FILE_ScsVs, (u32)lbl_1_data_5AD88[0]);
    SurfBuilder_AddFromFileAtPlace((void *)p->x108, FILE_ScsVs, (u32)(lbl_1_data_5ADC0[((SuccessState *)lbl_1_bss_BA58)->year != 1]),
        FILE_ScsVs, (u32)lbl_1_data_5ADC8[0]);
    p->x10C = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)p->xF4[0], (s32)SurfBuilder_Build((void *)p->x108, 1), 0);
    for (i = 0; i < 2; i++) {
        E *e = &p->x16C[i];
        e->a = (V *)Picture_AddFromFile((s32)p->xF4[0], FILE_ScsVs, lbl_1_data_5AD90[p->x1CF[i] >= 10 ? 0 : p->x1CF[i]],
            lbl_1_data_5AE58[i]);
        e->b = (V *)TeamWordmark_CreateIn(p->xF4[0], 3, 0);
        fn_1_23FABC(e->b, p->x1D4[i], 2, 3);
        Layout_LoadPoint(&a.x, FILE_ScsVs, (s32)lbl_1_data_5AE60[i]);
        Pane_SetPos(e->b, &a);
        Pane_SetRoot(e->b, 0);
        e->d = (V *)Picture_AddFromFile((s32)p->xF4[0], FILE_ScsVs, lbl_1_data_5ADB8[i], 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Builds the logos of the two teams, hidden. */
extern "C" void SuccessVersus_BuildLogos(void *arg0) {
    s32 *p;
    s32 i;
    if (((SuccessVersus *)arg0)->unk18C == 0) {
        p = (s32 *)arg0;
        for (i = 0; i < 2; i++) {
            V21DA9C *obj;
            obj = (V21DA9C *)TeamLogo_CreateFor(((SuccessVersus *)arg0)->unkF4[0], (s32)(*(void **)((u8 *)p + 0x1D4)), 2);
            *(void **)((u8 *)p + 0x18C) = obj;
            Pane_SetRoot(obj, 0);
            obj = *(V21DA9C **)((u8 *)p + 0x18C);
            obj->vf10(0);
            p++;
        }
        ((SuccessVersus *)arg0)->unk194 = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Brings the logos in from the sides and takes them out. */
extern "C" void SuccessVersus_UpdateLogos(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    s32 x;
    S *p = (S *)arg0;
    Math_ClearVec4(a);
    if (p->x1B8 == 0 || p->x1B8 == 3) {
        if (p->x194 == 0) {
            p->x194 = 0xFF;
            for (i = 0; i < 2; i++) {
                if (p->x1B8 == 0) {
                    Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AE68[i]);
                } else {
                    Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AE70[i]);
                }
                if (i == 0) {
                    p->x196[i] = a[0] - 256.0f;
                } else {
                    p->x196[i] = 256.0f + a[0];
                }
                Pane_SetPosXY(p->x18C[i], (f32)p->x196[i], a[1]);
                p->x18C[i]->v10(1);
            }
        } else {
            for (i = 0; i < 2; i++) {
                if (p->x1B8 == 0) {
                    Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AE68[i]);
                } else {
                    Layout_LoadPoint(a, FILE_ScsVs, (s32)lbl_1_data_5AE70[i]);
                }
                x = a[0];
                if (x != p->x196[i]) {
                    SuccessVersus_MoveLogo((u8 *)p, i, x);
                    if (p->x1B0 == 0 && x == p->x196[i]) {
                        p->x1B0 = 1;
                    }
                }
            }
        }
    } else if (p->x194 != 0) {
        p->x194 -= 0x18;
        if (p->x194 <= 0) {
            p->x194 = 0;
        }
        for (i = 0; i < 2; i++) {
            x = SuccessVersus_GetLogoX((u8 *)p, i);
            if (i == 0) {
                x -= 0x100;
            } else {
                x += 0x100;
            }
            if (x != p->x196[i]) {
                SuccessVersus_MoveLogo((u8 *)p, i, x);
                if (x == p->x196[i]) {
                    p->x18C[i]->v10(0);
                }
            }
        }
    }
}
#pragma cplusplus reset

/* where the first logo goes and how far the next one is */
typedef struct LogoPlace { s16 x; s16 step; } LogoPlace;
__declspec(section ".rodata") LogoPlace lbl_1_rodata_1A4A8[2] = { { 44, 280 }, { 24, 328 } };
/* Gives the place of a logo by the kind of screen. */
s32 SuccessVersus_GetLogoX(u8 *arg0, s32 arg1) {
    s32 i = ((SuccessVersus *)arg0)->unk1B8 != 0;
    return lbl_1_rodata_1A4A8[i].x + arg1 * lbl_1_rodata_1A4A8[i].step;
}

/* Moves a logo a step to its place. */
void SuccessVersus_MoveLogo(u8 *arg0, s32 arg1, s32 arg2) {
    s16 *p = (s16 *)(arg0 + 0x196) + arg1;
    if (*p < arg2) {
        *p += 0x14;
        if (*p > arg2) *p = arg2;
    } else {
        *p -= 0x14;
        if (*p < arg2) *p = arg2;
    }
    Pane_SetPosXY(((void **)(arg0 + OFFSET_OF(SuccessVersus, unk18C)))[arg1], (f32)*p, 96.0f);
}


extern s32 Picture_AddFromFile(s32, s32, u32, u32);
/* Builds the VS sign. */
#pragma pool_data off
void SuccessVersus_BuildVsSign(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u32 *d = ((u32 *)lbl_1_data_5ACD0);
    u32 *p1;
    u32 *p2;
    s32 i;
    Math_ClearVec4(v);
    ((SuccessVersus *)arg0)->picture110 = Picture_AddFromFile((s32)((SuccessVersus *)arg0)->unkF4[0], FILE_ScsVs, d[0x3F], d[0x40]);
    ((SuccessVersus *)arg0)->surfBuilder114 = (s32)SurfBuilder_Create(0x40);
    p2 = d + 0x48;
    p1 = d + 0x46;
    for (i = 0; i < 2; i++) {
        SurfBuilder_AddFromFileAtPlace((void *)(((SuccessVersus *)arg0)->surfBuilder114), FILE_ScsVs, (u32)*p1, FILE_ScsVs, (u32)*p2);
        p2++;
        p1++;
    }
    ((SuccessVersus *)arg0)->picture118 = (s32)Picture_AddFromImage((void *)((s32)((SuccessVersus *)arg0)->unkF4[0]), (void *)((s32)SurfBuilder_Build((void *)(((SuccessVersus *)arg0)->surfBuilder114), 1)), 0);
    ((SuccessVersus *)arg0)->unk19A = 0;
    ((SuccessVersus *)arg0)->unk1A0 = 0;
    ((SuccessVersus *)arg0)->unk1B2 = 0;
}
#pragma pool_data reset
#pragma cplusplus on
/* Makes the VS sign fall in from large to normal size. */
extern "C" void SuccessVersus_UpdateVsSign(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) P4;
    typedef struct { V *a, *b, *c, *d; } E;
    typedef struct {
        u8 a[0xF4]; V *xF4[3]; V *x100, *x104, *x108, *x10C, *x110, *x114, *x118, *x11C, *x120; V *x124; V *x128; V *x12C[2]; V *x134[3]; V *x140, *x144, *x148; V *x14C[2]; V *x154[2]; V *x15C; u8 b[8]; V *x168; E x16C[2]; V *x18C[2]; s16 x194; s16 x196[2]; s8 x19A; u8 c; f32 x19C; u8 d[2]; s16 x1A2; s8 x1A4, x1A5; u8 e[2]; f32 x1A8; s16 x1AC[2]; s8 x1B0; u8 f; s16 x1B2; u8 g[4]; s32 x1B8; u8 h[9]; u8 x1C5; u8 i[6]; s8 x1CC; s8 x1CD[2]; u8 x1CF[2]; u8 j[3]; s32 x1D4[2]; s8 x1DC, x1DD, x1DE, x1DF;
    } S;
    S *p = (S *)arg0;
    if (p->x1B8 == 0) {
        if (p->x19A == 0) {
            p->x1B2 = 0;
            p->x19C = 3.0f;
            Picture_SetAlpha(p->x110, p->x194);
            Pane_SetScaleXY(p->x110, p->x19C, p->x19C);
            p->x110->v10(1);
            Sound_Post(0x3C53);
            p->x19A++;
        } else if (p->x19A == 1) {
            if (p->x19C > 1.0f) {
                p->x19C = p->x19C - 0.2;
                if (p->x19C <= 1.0f) {
                    p->x19C = 1.0f;
                    p->x19A++;
                }
                Pane_SetScaleXY(p->x110, p->x19C, p->x19C);
                Picture_SetAlpha(p->x110, p->x194);
            }
        } else if (p->x194 < 0xFF) {
            Picture_SetAlpha(p->x110, p->x194);
        }
    } else if (p->x19A != 0) {
        Picture_SetAlpha(p->x110, p->x194);
        if (p->x194 == 0) {
            p->x110->v10(0);
            p->x19A = 0;
        }
    }
}
#pragma cplusplus reset

/* Flashes the screen white when the logos meet. */
void SuccessVersus_UpdateFlash(void *arg0) {
    s8 *state = (void *)&((SuccessVersus *)arg0)->unk1B0;

    switch (*state) {
    case 1:
        Fade_CoverWith(15, 255, 255, 255);
        ++*state;
        break;
    case 2:
        if (Fade_IsRunning() == 0) {
            ++*state;
        }
        break;
    case 3:
        Fade_UncoverFrom(25, 255, 255, 255);
        ++*state;
        break;
    case 4:
        if (Fade_IsRunning() == 0) {
            *state = 0;
        }
        break;
    }
}

/* Moves every part of the versus screen. */
M2C_UNK SuccessVersus_UpdateParts(void *arg0) {
    extern void SuccessVersus_UpdateLogos(void *);
    extern void SuccessVersus_UpdateVsSign(void *);
    extern void SuccessVersus_UpdateSituation(void *);
    extern void SuccessVersus_UpdateScore(void *);
    extern void SuccessVersus_UpdateFlash(void *);
    SuccessVersus_UpdateLogos(arg0);
    SuccessVersus_UpdateVsSign(arg0);
    SuccessVersus_UpdateSituation(arg0);
    SuccessVersus_UpdateScore(arg0);
    SuccessVersus_UpdateFlash(arg0);
}

/* Opens the shop. */
void *SuccessShop_Open(void *arg0, void *arg1, void *arg2) {
    extern void *gSuccessShop[];
    extern void *SuccessShop_Create(void *, void *, void *);
    void *p;
    if (gSuccessShop[0] != 0) {
        return 0;
    }
    p = Memory_NewInHeap(0x1638, 1);
    if (p != 0) {
        p = SuccessShop_Create(p, arg1, arg2);
    }
    gSuccessShop[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return gSuccessShop[0];
}

extern void* gSuccessShop[];
/* Gives the shop if it is open. */
void* SuccessShop_Get(void) { return gSuccessShop[0]; }

#pragma cplusplus on
/* Prepares the shop and what it has today. */
extern "C" void *SuccessShop_Create(void *arg0, void *arg1, void *arg2) {
    extern void *lbl_1_data_5AE78[];
    extern void SuccessShop_Prepare(void *);
    extern void SuccessShop_Init(void *);
    SuccessWindow_Create(arg0);
    ((SuccessShop *)arg0)->vtable = ((u8 *)lbl_1_data_5AE78);
    ((SuccessShop *)arg0)->unk5C = arg1;
    M2C_FIELD(arg0, void **, OFFSET_OF(SuccessShop, unk6C)) = arg2;
    ((SuccessShop *)arg0)->unk68 = 0;
    SuccessShop_Prepare(arg0);
    SuccessShop_Init(arg0);
    ((Unk21E318 *)arg0)->vf1C(0);
    return arg0;
}
#pragma cplusplus reset
/* Destroys the shop. */
void* SuccessShop_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessShop[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes that the list of gear it had opened is gone. */
void SuccessShop_ForgetChild(void *arg0, void *arg1) {
    extern void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == ((SuccessShop *)arg0)->unk60) {
            ((SuccessShop *)arg0)->unk60 = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 SuccessShop_LoadFiles(void *);
extern "C" int SuccessShop_StartEntry(void *);
extern "C" int SuccessShop_WaitEntry(void *);
extern "C" int SuccessShop_UpdateUse(void *);
extern "C" int SuccessShop_WaitExit(void *);
extern "C" int SuccessShop_Finish(void *);
/* Runs the shop through its steps. */
extern "C" void SuccessShop_Update(void *arg0) {
    switch (((SuccessShop *)arg0)->unk35) {
    case 0:
        if ((u32)SuccessShop_LoadFiles(arg0) == 1) ((V21E470 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessShop_StartEntry(arg0) == 1) ((V21E470 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessShop_WaitEntry(arg0) == 1) ((V21E470 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessShop_UpdateUse(arg0) == 1) ((V21E470 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessShop_WaitExit(arg0) == 1) ((V21E470 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessShop_Finish(arg0) == 1) ((V21E470 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Asks for the files of the shop. */
s32 SuccessShop_LoadFiles(void *arg0) {
    extern const s32 lbl_1_rodata_1A4B8[];
    FileList_Load(((u8 *)lbl_1_rodata_1A4B8));
    return 1;
}

/* Builds the shop and starts sliding it in. */
int SuccessShop_StartEntry(void *arg0) {
    extern const s32 lbl_1_rodata_1A4B8[];
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_1A4B8)) == 0) {
        return 0;
    }
    SuccessShop_Build(arg0);
    SuccessShop_Slide(arg0, 1);
    return 1;
}

/* Waits until the shop and the shade behind it have finished coming in. */
int SuccessShop_WaitEntry(void *arg0) {
    if (SuccessShop_Slide(arg0, 0) == 0 && SuccessShop_FadeBackground(arg0) == 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" s32 SuccessShop_ReadButtons(u8 *arg0);
extern "C" s32 SuccessShop_UpdateEquipOffer(u8 *arg0);
/* One frame of use; on leaving uses up the coupon and offers to put on the new gear. */
extern "C" int SuccessShop_UpdateUse(void *self) {
    u8 *arg0 = (u8 *)self;
    if ((s8)arg0[0x68] == 0) {
        if (SuccessShop_ReadButtons(arg0) != 0) {
            s32 pressed = 0;
            lbl_1_bss_BA58[0x2C2D] &= ~0x10;
            if (arg0[OFFSET_OF(SuccessShop, unk104)] & 0xE) {
                pressed = 1;
            }
            if (arg0[OFFSET_OF(SuccessShop, unk105)] & 0xE) {
                pressed = 1;
            }
            if (pressed != 0) {
                arg0[OFFSET_OF(SuccessShop, unk68)] = 2;
                arg0[OFFSET_OF(SuccessShop, unk69)] = 0;
            } else {
                arg0[OFFSET_OF(SuccessShop, unk68)] += 1;
            }
        }
        SuccessShop_BlinkArrows(arg0);
    } else if ((s8)arg0[0x68] == 1) {
        SuccessShop_Slide(arg0, -1);
        if (*(s16 *)(arg0 + OFFSET_OF(SuccessShop, unkE8)) != 0) {
            arg0[OFFSET_OF(SuccessShop, unkEA)] = 2;
        }
        return 1;
    } else {
        if (SuccessShop_UpdateEquipOffer(arg0) == 0) {
            arg0[OFFSET_OF(SuccessShop, unk68)] = 1;
        }
    }
    SuccessShop_UpdateQuestion(arg0);
    ((V20C968 *)arg0)->vf28();
    return 0;
}
#pragma cplusplus reset

/* Waits until the shop and the shade behind it have finished going away. */
int SuccessShop_WaitExit(void *arg0) {
    if (SuccessShop_Slide(arg0, 0) == 0 && SuccessShop_FadeBackground(arg0) == 0) {
        return 1;
    }
    return 0;
}

/* Ends the task of the shop. */
int SuccessShop_Finish(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

/* Frees what the shop made and its files. */
void SuccessShop_Release(void *arg0) {
    extern void SuccessShop_DestroyParts(void *);
    extern const s32 lbl_1_rodata_1A4B8[];
    extern void *gSuccessShop[];
    SuccessShop_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_1A4B8));
    gSuccessShop[0] = 0;
}

extern s32 SuccessShop_Cancel(u8 *);
extern s32 SuccessShop_Select(u8 *);
extern void SuccessShop_ChangePage(u8 *);
extern void SuccessShop_MoveCursor(u8 *, s32);
/* Reads the buttons of the shop. */
s32 SuccessShop_ReadButtons(u8 *arg0) {
    if (*(s8 *)(arg0 + OFFSET_OF(SuccessShop, unk109)) != 0) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        return SuccessShop_Select(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        return SuccessShop_Cancel(arg0);
    }
    if (Input_IsNextTabPressed(0)) {
        ++arg0[OFFSET_OF(SuccessShop, unk107)];
        if ((s8)arg0[0x107] >= 6) {
            arg0[OFFSET_OF(SuccessShop, unk107)] = 0;
        }
        SuccessShop_ChangePage(arg0);
    } else if (Input_IsPreviousTabPressed(0)) {
        --arg0[OFFSET_OF(SuccessShop, unk107)];
        if ((s8)arg0[0x107] < 0) {
            arg0[OFFSET_OF(SuccessShop, unk107)] = 5;
        }
        SuccessShop_ChangePage(arg0);
    } else if (Input_IsUpPressed(0)) {
        SuccessShop_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessShop_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessShop_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessShop_MoveCursor(arg0, 2);
    }
    return 0;
}

#pragma cplusplus on
/* Shows another kind of goods and keeps the cursor in place. */
extern "C" void SuccessShop_ChangePage(u8 *arg0) {
    s8 old;
    Sound_Post(0x1004);
    old = ((SuccessShop *)arg0)->unk40;
    if (old >= (arg0 + 0x220)[(s8)((SuccessShop *)arg0)->unk107]) {
        ((SuccessShop *)arg0)->unk40 = (arg0 + 0x220)[(s8)((SuccessShop *)arg0)->unk107] - 1;
        if ((s8)((SuccessShop *)arg0)->unk40 < 0) {
            ((SuccessShop *)arg0)->unk40 = 0;
        }
    }
    if ((s8)((SuccessShop *)arg0)->unk40 < 3) {
        ((SuccessShop *)arg0)->unkFD = ((SuccessShop *)arg0)->unk40;
        if ((arg0 + 0x220)[(s8)((SuccessShop *)arg0)->unk107] == 0) {
            ((SuccessShop *)arg0)->unk40 = 3;
            ((Unk21F478 *)arg0)->vf24();
        } else if (old != (s8)((SuccessShop *)arg0)->unk40) {
            ((Unk21F478 *)arg0)->vf24();
        }
    } else if (old != (s8)((SuccessShop *)arg0)->unk40) {
        ((Unk21F478 *)arg0)->vf24();
    }
    SuccessShop_Refresh(arg0, 0);
    SuccessShop_DrawDescription(arg0);
    SuccessShop_UpdateScrollBar(arg0);
}
#pragma cplusplus reset
#pragma function_align 4
#pragma cplusplus on
/* Page of the list: which cells hold something. */
struct Cell21EAD8 { u8 used, unk1; };
struct Screen21EAD8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void Refresh();
    u8 pad4[0x3C];
    s8 col;
    u8 pad41[0x2B];
    s32 locked;
    u8 pad70[0x8D];
    s8 lastCol;
    s8 row[6];
    u8 left, right;
    u8 pad106;
    s8 page;
    u8 pad108[0x118];
    u8 count[6];
    Cell21EAD8 cells[6][256];
};
#pragma dont_inline on
/* Moves the cursor over the goods and the buttons, scrolling the list. */
extern "C" void SuccessShop_MoveCursor(u8 *self_, s32 dir) {
    s32 col, row;
    Screen21EAD8 *self = (Screen21EAD8 *)self_;
    col = self->col;
    row = self->row[self->page];
    switch (dir) {
    case 0:
        col = -1;
        break;
    case 1:
    case 2:
        if (col == 0) {
            self->col = 3;
        } else if (col < 3) {
            if (self->left + self->right != 0)
                self->col = 4;
            else
                self->col = 3;
        } else if (col == 3) {
            if (self->count[self->page] != 0)
                self->col = 0;
        } else if (col == 4) {
            if (self->cells[self->page][(u32)(row + 1)].used != 0)
                self->col = 1;
            else if (self->count[self->page] != 0)
                self->col = 0;
        }
        break;
    case 3:
        if (col + self->row[self->page] == 0 || col == 3) {
            if (self->locked == 0)
                self->col = 6;
            else
                self->col = 5;
        } else {
            s32 step = Input_IsHeld(0, 8) ? -4 : -1;
            if (self->col == 0) {
                s32 r = self->row[self->page];
                r += step;
                if (r < 0)
                    r = 0;
                self->row[self->page] = r;
            } else if (self->col < 3) {
                if (step == -4) {
                    s32 v = self->col + self->row[self->page] - 4;
                    if (v >= 0 && self->cells[self->page][v].used != 0) {
                        s32 r = self->row[self->page] - 4;
                        if (r < 0)
                            r = 0;
                        self->row[self->page] = r;
                        break;
                    }
                }
                self->col += step;
                if (self->col < 0) {
                    s32 c = self->col;
                    s32 r;
                    self->col = 0;
                    r = self->row[self->page];
                    r += c;
                    if (r < 0)
                        r = 0;
                    self->row[self->page] = r;
                }
            } else if (self->col == 4) {
                self->col = 3;
            }
        }
        break;
    case 4:
        if (self->col == 5 || self->col == 6) {
            if (self->count[self->page] != 0)
                self->col = 0;
            else
                self->col = 3;
        } else {
            s32 step = Input_IsHeld(0, 8) ? 4 : 1;
            if (self->col < 2) {
                s32 r;
                if (step == 4) {
                    s32 v = self->col + self->row[self->page] + 4;
                    if (v < self->count[self->page] && self->cells[self->page][v].used != 0) {
                        step = self->row[self->page] + 4;
                        while (step != 0 && self->cells[self->page][step + 3].used == 0)
                            step--;
                        self->row[self->page] = step;
                        break;
                    }
                }
                self->col += step;
                r = self->row[self->page];
                if (self->col >= 3) {
                    r = r + self->col - 3;
                    self->col = 2;
                    while (r != 0 && self->cells[self->page][r + self->col].used == 0)
                        r--;
                    self->row[self->page] = r;
                }
                while (self->col != 0 && self->cells[self->page][r + self->col].used == 0)
                    self->col--;
            } else if (self->col == 2) {
                s32 r = self->row[self->page];
                r += step;
                while (self->cells[self->page][self->col + r].used == 0)
                    r--;
                self->row[self->page] = r;
            } else if (self->col == 3) {
                if (self->left + self->right != 0)
                    self->col = 4;
            }
        }
        break;
    }
    if (col != self->col) {
        Sound_Post(0x1000);
        if (self->col < 3)
            self->lastCol = self->col;
        self->Refresh();
        SuccessShop_DrawDescription(self);
        SuccessShop_UpdateScrollBar(self);
        if (row != self->row[self->page])
            SuccessShop_Refresh(self, 1);
    } else if (row != self->row[self->page]) {
        Sound_Post(0x1000);
        SuccessShop_Refresh(self, 1);
        SuccessShop_UpdateScrollBar(self);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
class S21F034 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); };
extern "C" {   s32 SuccessShop_GetEntryItem(void *, s32);      s32 SuccessItem_AddGearToSlot(void *, s32, s32, s32, s32, s32, s32, s32, s32); s32 SuccessItem_Add(void *, s32); }
#define W(o) (*(s32 *)(self + (o)))
#pragma dont_inline on
/* Buys or sells what is pointed at, undoes, changes between buying and selling, or finishes. */
extern "C" s32 SuccessShop_Select(u8 *self)
{
    u8 raw = ((SuccessShop *)self)->unk40;
    s32 c = (s8)raw;
    if (c == 3) {
        void *p;
        Sound_Post(0x1001);
        SuccessShop_Pay(self);
        p = SuccessStatusPanel_Get();
        if (p) SuccessStatusPanel_Refresh(p);
        return 1;
    } else if (c == 4) {
        Sound_Post(0x1001);
        SuccessShop_Reset(self, 1);
        SuccessShop_Refresh(self, 1);
        return 0;
    } else if ((u8)(raw - 5) <= 1) {
        Sound_Post(0x1001);
        if ((s8)((SuccessShop *)self)->unk40 == 5) W(0x6C) = 0;
        else W(0x6C) = 1;
        SuccessShop_Reset(self, 2);
        {
            s32 p = (s8)((SuccessShop *)self)->unk107;
            ((SuccessShop *)self)->unkFE = 0;
            ((SuccessShop *)self)->unkFF = 0;
            ((SuccessShop *)self)->unk100 = 0;
            ((SuccessShop *)self)->unk101 = 0;
            ((SuccessShop *)self)->unk102 = 0;
            ((SuccessShop *)self)->unk103 = 0;
            if (self[0x226 + p * 512]) {
                ((SuccessShop *)self)->unk40 = 0;
            } else if (W(0x6C) == 0) {
                ((SuccessShop *)self)->unk40 = 6;
            } else {
                ((SuccessShop *)self)->unk40 = 5;
            }
        }
        SuccessShop_Refresh(self, 0);
        ((S21F034 *)self)->v24();
        SuccessShop_DrawDescription(self);
        SuccessShop_UpdateScrollBar(self);
        return 0;
    } else {
        s32 r;
        s32 n;
        n = SuccessShop_GetEntryItem(self, c);
        if (W(0x6C) == 0) {
            r = SuccessShop_CheckBuy(self, n);
            if (r == 0) {
                if (n < 0x20) {
                    s32 i = SuccessItem_AddGearToSlot(lbl_1_bss_E850, n, n < 0xC, -1, 0, 0, -1, 0, 0);
                    s32 t = n < 0xC ? 0 : (n < 0x18 ? 1 : 2);
                    if (i < 5) (self + t * 5)[i + 0x1426] = 1;
                } else {
                    SuccessItem_Add(lbl_1_bss_E850, n);
                    {
                        u8 k = ((SuccessShop *)self)->unk1441;
                        if ((s8)k < 0xC) {
                            (self + (s8)k)[0x1435] = n;
                            ((SuccessShop *)self)->unk1441 = k + 1;
                        }
                    }
                }
                {
                    s32 d;
                    self[0x120 + n * 2]++;
                    self[0x121 + n * 2]++;
                    d = SuccessShop_GetBuyPrice(self, n);
                    W(0x110) -= d;
                    W(0x114) += d;
                    W(0x11C) -= d;
                }
            }
        } else {
            s32 kind = ((s32 (*)(void *, s32))SuccessShop_GetEntrySlot)(self, *(s8 *)(self + OFFSET_OF(SuccessShop, unk40)));
            r = SuccessShop_CheckSell(self, n, kind);
            if (r == 0) {
                s32 d;
                SuccessItem_Remove(lbl_1_bss_E850, n, kind);
                self[0x120 + n * 2]--;
                self[0x121 + n * 2]++;
                d = SuccessShop_GetSellPrice(self, n);
                W(0x110) += d;
                W(0x118) += d;
                W(0x11C) += d;
            }
        }
        if (r == 0) {
            s32 p;
            Sound_Post(0x1001);
            p = (s8)((SuccessShop *)self)->unk107;
            if (p == 0) {
                if (n < 0xC) self[0x104 + W(0x6C)] |= 2;
                else if (n < 0x18) self[0x104 + W(0x6C)] |= 4;
                else if (n < 0x20) self[0x104 + W(0x6C)] |= 8;
                else if (n < 0x50) self[0x104 + W(0x6C)] |= 0x10;
                else self[0x104 + W(0x6C)] |= 0x20;
            } else {
                self[0x104 + W(0x6C)] |= 1 << p;
            }
            SuccessShop_Refresh(self, 1);
        } else {
            Sound_Post(0x1003);
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Takes the cursor to undo or to done. */
s32 SuccessShop_Cancel(u8 *arg0) {
    s8 old;
    Sound_Post(0x1002);
    old = ((SuccessShop *)arg0)->unk40;
    if (((SuccessShop *)arg0)->unk104 + ((SuccessShop *)arg0)->unk105 != 0) {
        if (old != 4) ((SuccessShop *)arg0)->unk40 = 4;
        else ((SuccessShop *)arg0)->unk40 = 3;
    } else {
        ((SuccessShop *)arg0)->unk40 = 3;
    }
    if (old != (s8)((SuccessShop *)arg0)->unk40) {
        ((struct Unk21F478 *)arg0)->vf24();
        SuccessShop_DrawDescription(arg0);
    }
    return 0;
}

/* Offers to put on the gear just bought, one kind at a time. */
s32 SuccessShop_UpdateEquipOffer(u8 *arg0) {
    u8 raw = ((SuccessShop *)arg0)->unk69;
    s8 state = raw;
    if (state == 0) {
        s32 r;
        s32 x;
        do {
            r = SuccessShop_FindGearToEquip(arg0);
        } while (r == 0);
        if (r == -1) {
            return 0;
        }
        x = ((SuccessShop *)arg0)->unk106 + 2;
        if (((SuccessShop *)arg0)->unk6C == 1) {
            x += 4;
        }
        SuccessShop_Ask(arg0, x);
        ((SuccessShop *)arg0)->unk69++;
    } else if (state == 1) {
        if ((s8)((SuccessShop *)arg0)->unk109 == 0) {
            if ((s8)(u8)((SuccessShop *)arg0)->unk10A == 1) {
                ((SuccessShop *)arg0)->unk69 = raw + 1;
            } else {
                ((SuccessShop *)arg0)->unk69 = 0;
            }
        }
    } else if (state == 2) {
        *(s32 *)(arg0 + OFFSET_OF(SuccessShop, unk60)) = SuccessEquipList_Open(arg0, *(s32 *)(arg0 + OFFSET_OF(SuccessShop, unk5C)), 1, ((SuccessShop *)arg0)->unk106);
        ((SuccessShop *)arg0)->unk69++;
    } else {
        if (SuccessEquipList_Get() == 0) {
            ((SuccessShop *)arg0)->unk69 = 0;
        }
    }
    return 1;
}
/* Finds a kind of gear that was traded and puts the cheap one on if nothing is left. */
s32 SuccessShop_FindGearToEquip(void * p_) {
    u8 * p = (u8 *)p_;
    s32 i;
    s32 bit;
    s32 id;
    s32 n;
    s32 r;
    for (i = 1; i < 4; i++) {
        bit = 1 << i;
        if ((p[OFFSET_OF(SuccessShop, unk104)] & bit) || (p[OFFSET_OF(SuccessShop, unk105)] & bit)) {
            break;
        }
    }
    if (i >= 4) {
        return -1;
    }
    p[OFFSET_OF(SuccessShop, unk106)] = i - 1;
    p[OFFSET_OF(SuccessShop, unk104)] &= bit ^ 0xFF;
    if (!(p[OFFSET_OF(SuccessShop, unk105)] & bit)) {
        return 1;
    }
    p[OFFSET_OF(SuccessShop, unk105)] &= bit ^ 0xFF;
    id = 0;
    n = 0;
    switch (p[OFFSET_OF(SuccessShop, unk106)]) {
    case 0:
        if (((SuccessState *)lbl_1_bss_BA58)->bat == 0) {
            id = 1;
            n = SuccessItem_FindGearSlot(lbl_1_bss_E850, 1, 0);
        }
        break;
    case 1:
        if (((SuccessState *)lbl_1_bss_BA58)->glove == 0) {
            id = 12;
            n = SuccessItem_FindGearSlot(lbl_1_bss_E850, 12, 0);
        }
        break;
    case 2:
        if (((SuccessState *)lbl_1_bss_BA58)->spikes == 0) {
            id = 24;
            n = SuccessItem_FindGearSlot(lbl_1_bss_E850, 24, 0);
        }
        break;
    }
    if (id != 0 && SuccessItem_IsOwned(lbl_1_bss_E850, id) == 1u) {
        SuccessItem_Equip(lbl_1_bss_E850, id, n);
    }
    r = SuccessItem_CountKind(lbl_1_bss_E850, p[OFFSET_OF(SuccessShop, unk106)]);
    if (r == 0) {
        return 0;
    }
    return r >= 2;
}

/* Clears the parts of the shop. */
void SuccessShop_Init(void *arg0) {
    u8 *p = arg0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkE4)) = 0;
    *(u8 *)(p + OFFSET_OF(SuccessShop, unkEA)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk74)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk78)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk7C)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk80)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk84)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk88)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, surfBuilder8C)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk90)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk94)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk98)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unk9C)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkA0)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkA4)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkA8)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkAC)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkB0)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkB8)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkBC)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkC0)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkC4)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkC8)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkCC)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkE0)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkD0)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkD4)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkD8)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, unkEC)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, surfBuilderF0)) = 0;
    *(s32 *)(p + OFFSET_OF(SuccessShop, empty)) = 0;
}

#pragma cplusplus on
/* Deletes the windows, icons and texts of the shop. */
extern "C" void SuccessShop_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
        typedef struct { u8 a[0x74]; V *x74[8]; V *x94[8]; u8 b[4]; V *e[3][2]; V *xD0[2]; V *xD8; u8 c[4]; V *xE0, *xE4; u8 d[4]; V *xEC, *xF0, *xF4; } S;
    s32 i, j, k, l;
    S *p = (S *)arg0;
    void *g;
    V *(*e)[2];
    if (p->x94[0] != 0) {
        g = ((void *(*)(void))SuccessStage_Get)();
        if (g != 0) {
            ((void (*)(void *, s32))SuccessTabButtons_Remove)(g, 0);
        }
        if (p->xF4 != 0) {
            V *o = p->xF4;
            if (o != 0) {
                o->v08(1);
            }
            p->xF4 = 0;
        }
        if (p->xF0 != 0) {
            V *o = p->xF0;
            if (o != 0) {
                o->v08(1);
            }
            p->xF0 = 0;
        }
        if (p->xEC != 0) {
            V *o = p->xEC;
            if (o != 0) {
                o->v08(1);
            }
            p->xEC = 0;
        }
        ((V *)p)->v2C();
        if (p->xD8 != 0) {
            V *o = p->xD8;
            if (o != 0) {
                o->v08(1);
            }
            p->xD8 = 0;
        }
        for (i = 0; i < 2; i++) {
            if (p->xD0[i] != 0) {
                V *o = p->xD0[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->xD0[i] = 0;
            }
        }
        if (p->xE0 != 0) {
            V *o = p->xE0;
            if (o != 0) {
                o->v08(1);
            }
            p->xE0 = 0;
        }
        e = p->e;
        for (j = 0; j < 3; j++, e++) {
            if (e[0][0] != 0) {
                V *o = e[0][0];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][0] = 0;
            }
            if (e[0][1] != 0) {
                V *o = e[0][1];
                if (o != 0) {
                    o->v08(1);
                }
                e[0][1] = 0;
            }
        }
        for (k = 0; k < 8; k++) {
            if (p->x94[k] != 0) {
                V *o = p->x94[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->x94[k] = 0;
            }
        }
        for (l = 0; l < 8; l++) {
            if (p->x74[l] != 0) {
                V *o = p->x74[l];
                if (o != 0) {
                    o->v08(1);
                }
                p->x74[l] = 0;
            }
        }
        if (p->xE4 != 0) {
            V *o = p->xE4;
            if (o != 0) {
                o->v08(1);
            }
            p->xE4 = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SuccessWindow_BlinkCursor(void *);
extern "C" const s32 lbl_1_rodata_1A4B8[2] = { FILE_ScsShop, 0 };
u32 lbl_1_data_5AE68[2] = { 0x400001d8, 0x400001dc };
u32 lbl_1_data_5AE70[2] = { 0x400001f8, 0x400001fc };
void *lbl_1_data_5AE78[14] = {
    0, 0, (void *)SuccessShop_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessShop_ForgetChild,
    (void *)SuccessShop_Update, (void *)SuccessShop_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessShop_DrawCursor, (void *)SuccessWindow_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
void * gSuccessShop[2];
