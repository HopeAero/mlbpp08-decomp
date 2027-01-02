/* SuccessStart. Code from 0x223404 to 0x224BD0 of ovl_main. */
#include "common.h"
#include "game/success/success_data.h"
#include "game/success/success_start_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/menu/keyboard.h"
#include "game/success/success_shop.h"
#include "game/system/popup.h"
#include "engine/2d/palette_anim.h"
#include "game/match/hud/formation_menu.h"
#include "game/save/save_jobs.h"
#include "game/save/save_port.h"
#include "engine/file/surf_builder.h"
#include "game/success/success_event.h"

extern int Input_IsCancelPressed(int);
extern s32 gSuccessPhase;
#pragma cplusplus on
struct Obj224B80 {
    u8 pad0[0xEC8];
    void (Obj224B80::*mEC8)();
};
#pragma cplusplus reset
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
struct Unk12 { s32 a; s32 b; s32 c; };
extern void *lbl_1_data_5F864[];
extern void *lbl_1_data_5F870[];
extern void *lbl_1_data_5F87C[];
extern u8 lbl_1_bss_E7B0[];
extern int Input_IsAcceptPressed(int);



#include "item_data.h"
extern u32 strlen(const char *);
extern int sprintf(char *, const char *, ...);
extern s32 gSuccessFreePitchers;
extern s32 gSuccessFreeBatters;
extern void Pad_SetRumblePaused(void *, s32);
extern void *PadManager_GetMergedPad(void *, s32);
extern u32 lbl_1_data_5F834[3];
extern u32 lbl_1_data_5F81C[3];
extern u32 lbl_1_data_5F810[3];
extern void BlinkPicture_Hide(void *);
extern void *BlinkPicture_New(void *, void *, s32, s32, s32, s32, s32, f32, f32);
extern u32 lbl_1_data_5F7D0[3];
extern u32 lbl_1_data_5F7C4[3];
extern u32 lbl_1_data_5F7B8[3];
extern u32 lbl_1_data_5F7AC[3];
struct Unk12;
extern u32 SuccessMate_IsUsed(void *);
extern u8 lbl_1_bss_BA58[];
extern u8 *gMatch;

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);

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

extern int Input_IsAcceptPressed(int);

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline reset

#pragma function_align 4

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

extern "C" int Input_IsAcceptPressed(int);
extern "C" int Input_IsCancelPressed(int);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma optimize_for_size on

#pragma dont_inline on
#pragma optimize_for_size on

#pragma dont_inline on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma cplusplus on
extern "C" void SuccessStart_ShowMark(u8 *arg0);
extern "C" u8 *fn_1_2239F0(u8 *arg0);
/* Builds the start screen; shows it complete when coming back to it. */
extern "C" void SuccessStart_Build(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; u8 g[0x208]; s32 xEB0;
    } S;
    S *p = (S *)arg0;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    Screen_AttachNode(&p->x40, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    p->x38 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile((void *)p->x38, FILE_ScsStartup, 0x4000009C);
    Picture_Load(&p->x40, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x38, 1));
    Screen_AttachNode(&p->x150, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    p->x140 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040550);
    Picture_Load(&p->x150, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x140, 1));
    ((V *)&p->x150)->v10(0);
    Screen_AttachNode(&p->x260, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    p->x250 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile((void *)p->x250, FILE_ScsStartup, 0x40080C24);
    SurfBuilder_AddFromFile((void *)p->x250, FILE_ScsStartup, 0x40080C90);
    SurfBuilder_AddFromFile((void *)p->x250, FILE_ScsStartup, 0x40080CFC);
    SurfBuilder_AddFromFile((void *)p->x250, FILE_ScsStartup, 0x40080D68);
    Picture_Load(&p->x260, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x250, 1));
    Node_SetAlpha(&p->x260, 0.0f);
    ((V *)&p->x260)->v10(0);
    Screen_AttachNode(&p->x370, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    p->x360 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile((void *)p->x360, FILE_ScsStartup, 0x40040694);
    SurfBuilder_AddGroup((void *)p->x360, FILE_ScsStartup, 0x40040880);
    Picture_Load(&p->x370, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x360, 1));
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&p->x480[i], (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        p->x470[i] = (s32)SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddGroup((void *)p->x470[0], FILE_ScsStartup, 0x400C11CC);
    SurfBuilder_AddGroup((void *)p->x470[1], FILE_ScsStartup, 0x400C1284);
    SurfBuilder_AddGroup((void *)p->x470[2], FILE_ScsStartup, 0x400C12F0);
    SurfBuilder_AddGroup((void *)p->x470[2], FILE_ScsStartup, 0x400D2204);
    for (i = 0; i < 3; i++) {
        Picture_Load(&p->x480[i], FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x470[i], 1));
        ((V *)&p->x480[i])->v10(0);
    }
    Screen_AttachNode(&p->x790, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    p->x780 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile((void *)p->x780, FILE_ScsStartup, 0x400D1AC4);
    Picture_Load(&p->x790, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x780, 1));
    ((V *)&p->x790)->v10(0);
    for (j = 0; j < 4; j++) {
        Screen_AttachNode(&p->x8A0[j], (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        p->x890[j] = (s32)SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddGroup((void *)p->x890[0], FILE_ScsStartup, 0x400D1C64);
    SurfBuilder_AddGroup((void *)p->x890[1], FILE_ScsStartup, 0x400D1BAC);
    SurfBuilder_AddGroup((void *)p->x890[2], FILE_ScsStartup, 0x400D1DD4);
    SurfBuilder_AddGroup((void *)p->x890[3], FILE_ScsStartup, 0x400D1D1C);
    for (k = 0; k < 4; k++) {
        Picture_Load(&p->x8A0[k], FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x890[k], 1));
        ((V *)&p->x8A0[k])->v10(0);
    }
    p->xCA0 = BlinkPicture_New(p, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer, FILE_ScsStartup, 0x400D1E8C, 0x400D1F44, 8, 0, 0.0f, 0.0f);
    BlinkPicture_Hide(p->xCA0);
    Pane_SetRoot(fn_1_2239F0((u8 *)p->xCA0), 1);
    p->xCA4 = BlinkPicture_New(p, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer, FILE_ScsStartup, 0x400D1FFC, 0x400D20B4, 8, 0, 0.0f, 0.0f);
    BlinkPicture_Hide(p->xCA4);
    Pane_SetRoot(fn_1_2239F0((u8 *)p->xCA4), 1);
    if (p->xEB0 != 0) {
        struct Unk12 s;
        ((V *)&p->x260)->v10(1);
        Node_SetAlpha(&p->x260, 1.0f);
        for (l = 0; l < 3; l++) {
            ((V *)&p->x480[l])->v10(1);
        }
        Node_SetAlpha(&p->x480[0], 0.2f);
        Node_SetAlpha(&p->x480[1], 0.5f);
        Node_SetAlpha(&p->x480[2], 0.7f);
        ((V *)&p->x790)->v10(1);
        ((V *)&p->x8A0[1])->v10(1);
        ((V *)&p->x8A0[2])->v10(1);
        SuccessStart_ShowMark((u8 *)p->xCA0);
        s = *(struct Unk12 *)lbl_1_data_5F7AC;
        SuccessStart_SetStep((u8 *)p, &s);
    } else {
        struct Unk12 s;
        Sound_Post(0x3C31);
        s = *(struct Unk12 *)lbl_1_data_5F7B8;
        SuccessStart_SetStep((u8 *)p, &s);
    }
}
#pragma cplusplus reset

#pragma dont_inline on

u8 *fn_1_2239F0(u8 *arg0) {
    return arg0 + 0x130;
}

/* Shows the moving mark beside an option. */
void SuccessStart_ShowMark(u8 *arg0) {
    ((SuccessStart *)arg0)->unk244 = 1;
}
void SuccessStart_Build(u8 *);
void SuccessStart_StepDrawFreePlaces(u8 *);
void SuccessStart_StepIntro(u8 *);
/* the movie of the title: name, extension, device and how to read it */
#pragma cplusplus on
static const char *sMovie = "pawameja3";
static const char *sExt = ".dat";
static const char *sDev = "pm3usma";
struct MovieCard {
    u32 settings[6];
    const char *movie, *device, *extension;
};
static MovieCard sCard = { 0xD0400, 0xD0000, 0xD0000, 0xD4000, 0x8051001, 4, sMovie, sDev, sExt };
#pragma cplusplus reset
s32 lbl_1_data_5F730[2] = { 0xBDB, 0 };
static u32 sDigits5F738[10] = {
    0x400D2240, 0x400D2288, 0x400D22D0, 0x400D2318, 0x400D2360, 0x400D23A8,
    0x400D23F0, 0x400D2438, 0x400D2480, 0x400D24C8,
};
static u32 sDigits5F760[10] = {
    0x400D2558, 0x400D25A0, 0x400D25E8, 0x400D2630, 0x400D2678, 0x400D26C0,
    0x400D2708, 0x400D2750, 0x400D2798, 0x400D27E0,
};
u32 lbl_1_data_5F788[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_LoadFiles };
u32 lbl_1_data_5F794[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepWaitFiles };
u32 lbl_1_data_5F7A0[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_Build };
u32 lbl_1_data_5F7AC[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces };
u32 lbl_1_data_5F7B8[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepIntro };
u32 lbl_1_data_5F7C4[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces };
u32 lbl_1_data_5F7D0[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces };
#pragma cplusplus on
/* Brings in the title piece by piece; a button skips it. */
extern "C" void SuccessStart_StepIntro(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; u8 g[0x208]; s32 xEB0, xEB4; s32 xEB8, xEBC;
    } S;
    S *p = (S *)arg0;
    s32 i;
    if (Input_IsAcceptPressed(0) != 0) {
        p->xEB8 = 7;
    }
    switch (p->xEB8) {
    case 0:
        if (p->xEBC >= 10) {
            ((V *)&p->x150)->v10(1);
            p->xEB8++;
        }
        break;
    case 1:
        if (p->xEBC >= 20) {
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040550);
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x400405BC);
            Picture_Load(&p->x150, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x140, 1));
            p->xEB8++;
        }
        break;
    case 2:
        if (p->xEBC >= 30) {
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040550);
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x400405BC);
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040628);
            Picture_Load(&p->x150, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x140, 1));
            p->xEB8++;
        }
        break;
    case 3:
        if (p->xEBC >= 40) {
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040550);
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x400405BC);
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040628);
            SurfBuilder_AddFromFile((void *)p->x140, FILE_ScsStartup, 0x40040700);
            Picture_Load(&p->x150, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->x140, 1));
            p->xEB8++;
        }
        break;
    case 4:
        if (p->xEBC >= 60) {
            ((V *)&p->x260)->v10(1);
            p->xEB8++;
        }
        break;
    case 5:
        if (p->xEBC >= 0x46) {
            Node_SetAlpha(&p->x260, 1.0f);
            p->xEB8++;
        } else {
            Node_SetAlpha(&p->x260, 0.1f * (f32)(p->xEBC - 0x3C));
        }
        break;
    case 6:
        if (p->xEBC >= 0x64) {
            struct Unk12 s;
            for (i = 0; i < 3; i++) {
                ((V *)&p->x480[i])->v10(1);
            }
            Node_SetAlpha(&p->x480[0], 0.2f);
            Node_SetAlpha(&p->x480[1], 0.5f);
            Node_SetAlpha(&p->x480[2], 0.7f);
            ((V *)&p->x790)->v10(1);
            ((V *)&p->x8A0[1])->v10(1);
            ((V *)&p->x8A0[2])->v10(1);
            SuccessStart_ShowMark((u8 *)p->xCA0);
            s = *(struct Unk12 *)lbl_1_data_5F7C4;
            SuccessStart_SetStep((u8 *)p, &s);
        }
        break;
    case 7: {
            struct Unk12 s;
            ((V *)&p->x260)->v10(1);
            Node_SetAlpha(&p->x260, 1.0f);
            for (i = 0; i < 3; i++) {
                ((V *)&p->x480[i])->v10(1);
            }
            Node_SetAlpha(&p->x480[0], 0.2f);
            Node_SetAlpha(&p->x480[1], 0.5f);
            Node_SetAlpha(&p->x480[2], 0.7f);
            ((V *)&p->x790)->v10(1);
            ((V *)&p->x8A0[1])->v10(1);
            ((V *)&p->x8A0[2])->v10(1);
            SuccessStart_ShowMark((u8 *)p->xCA0);
            s = *(struct Unk12 *)lbl_1_data_5F7D0;
            SuccessStart_SetStep((u8 *)p, &s);
        }
        break;
    }
    p->xEBC++;
}
#pragma cplusplus reset
void SuccessStart_StepMenu(u8 *);
static u32 sState5F7FC[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepMenu,
};
static char sFormat5F808[4] = "%d";
static char sFormat5F80C[4] = "%d";
#pragma cplusplus on
/* Draws how many batters and pitchers can still be created. */
extern "C" void SuccessStart_StepDrawFreePlaces(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; s32 xCA8, xCAC; P xCB0, xDB0; s32 xEB0, xEB4; s32 xEB8, xEBC; s32 xEC0; void *xEC4;
    } S;
    S *p = (S *)arg0;
    char buf[5];
    struct Unk12 s;
    Sound_Post(0x3C31);
    if (p->xCA8 != 0) {
        V *o = (V *)p->xCA8;
        if (o != 0) {
            o->v08(1);
        }
        p->xCA8 = 0;
    }
    p->xCA8 = (s32)SurfBuilder_Create(0x40);
    Memory_Clear(buf, 5);
    sprintf(buf, sFormat5F808, gSuccessFreeBatters);
    switch (strlen(buf)) {
    case 3: {
        s16 *pos;
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1470);
        SurfBuilder_AddFromFileAt((void *)p->xCA8, FILE_ScsStartup, sDigits5F760[buf[0] - '0'], pos[0] - 6, pos[1]);
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1474);
        SurfBuilder_AddFromFileAt((void *)p->xCA8, FILE_ScsStartup, sDigits5F760[buf[1] - '0'], pos[0] - 6, pos[1]);
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1478);
        SurfBuilder_AddFromFileAt((void *)p->xCA8, FILE_ScsStartup, sDigits5F760[buf[2] - '0'], pos[0] - 6, pos[1]);
        break;
    }
    case 2: {
        s16 *pos;
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1474);
        SurfBuilder_AddFromFileAt((void *)p->xCA8, FILE_ScsStartup, sDigits5F760[buf[0] - '0'], pos[0] - 6, pos[1]);
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1478);
        SurfBuilder_AddFromFileAt((void *)p->xCA8, FILE_ScsStartup, sDigits5F760[buf[1] - '0'], pos[0] - 6, pos[1]);
        break;
    }
    case 1: {
        s16 *pos;
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1478);
        SurfBuilder_AddFromFileAt((void *)p->xCA8, FILE_ScsStartup, sDigits5F760[buf[0] - '0'], pos[0] - 6, pos[1]);
        break;
    }
    }
    Screen_AttachNode(&p->xCB0, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    Picture_Load(&p->xCB0, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->xCA8, 1));
    if (p->xCAC != 0) {
        V *o = (V *)p->xCAC;
        if (o != 0) {
            o->v08(1);
        }
        p->xCAC = 0;
    }
    p->xCAC = (s32)SurfBuilder_Create(0x40);
    Memory_Clear(buf, 5);
    sprintf(buf, sFormat5F80C, gSuccessFreePitchers);
    switch (strlen(buf)) {
    case 2: {
        s16 *pos;
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D147C);
        SurfBuilder_AddFromFileAt((void *)p->xCAC, FILE_ScsStartup, sDigits5F738[buf[0] - '0'], pos[0], pos[1]);
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1480);
        SurfBuilder_AddFromFileAt((void *)p->xCAC, FILE_ScsStartup, sDigits5F738[buf[1] - '0'], pos[0], pos[1]);
        break;
    }
    case 1: {
        s16 *pos;
        pos = Layout_GetPlace(FILE_ScsStartup, 0x400D1480);
        SurfBuilder_AddFromFileAt((void *)p->xCAC, FILE_ScsStartup, sDigits5F738[buf[0] - '0'], pos[0], pos[1]);
        break;
    }
    }
    Screen_AttachNode(&p->xDB0, (void *)&((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
    Picture_Load(&p->xDB0, FILE_ScsStartup, (s32)SurfBuilder_Build((void *)p->xCAC, 1));
    p->xEBC = 0;
    s = *(struct Unk12 *)sState5F7FC;
    SuccessStart_SetStep(arg0, &s);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Reads the choice: play the story, type a player's password, or leave. */
#pragma pool_data off
extern "C" void SuccessStart_StepMenu(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; s32 xCA8, xCAC; P xCB0, xDB0; s32 xEB0, xEB4; s32 xEB8, xEBC; s32 xEC0; void *xEC4;
    } S;
    S *p = (S *)arg0;
    s32 n;
    if (SuccessResume_Get() != 0) {
        return;
    }
    if (Input_IsUpPressed(0) != 0) {
        if (p->xEC0 == 1) {
            p->xEC0 = 0;
            ((V *)&p->x8A0[1])->v10(1);
            ((V *)&p->x8A0[3])->v10(0);
            ((V *)&p->x8A0[2])->v10(1);
            ((V *)&p->x8A0[0])->v10(0);
            SuccessStart_ShowMark((u8 *)p->xCA0);
            BlinkPicture_Hide(p->xCA4);
            Sound_Post(0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (p->xEC0 == 0) {
            p->xEC0 = 1;
            ((V *)&p->x8A0[3])->v10(1);
            ((V *)&p->x8A0[1])->v10(0);
            ((V *)&p->x8A0[0])->v10(1);
            ((V *)&p->x8A0[2])->v10(0);
            SuccessStart_ShowMark((u8 *)p->xCA4);
            BlinkPicture_Hide(p->xCA0);
            Sound_Post(0x1000);
        }
    }
    if (Input_IsAcceptPressed(0) != 0) {
        switch (p->xEC0) {
        case 0:
            if (gSuccessFreeBatters > 0 && gSuccessFreePitchers > 0) {
                struct Unk12 s;
                Sound_Post(0x1001);
                SuccessSavePort_StartQuietRead(((Success *)((MatchState *)gMatch)->unk1A0AC)->savePort, 8, ((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160, 0x2D68);
                s = (*(struct Unk12 *)lbl_1_data_5F810);
                SuccessStart_SetStep((u8 *)p, &s);
            } else {
                struct Unk12 s;
                Sound_Post(0x1003);
                if (gSuccessFreeBatters == 0) {
                    Popup_Open(Popup_Get(), 0x5C, 0, 0, 1);
                } else {
                    Popup_Open(Popup_Get(), 0x5D, 0, 0, 1);
                }
                s = *(struct Unk12 *)lbl_1_data_5F81C;
                SuccessStart_SetStep((u8 *)p, &s);
            }
            return;
        case 1:
            gSuccessPhase = 0xB;
            break;
        }
        Sound_Post(0x1001);
        UpdateTask_SetFinished(p, 1);
        return;
    }
    if (Input_IsCancelPressed(0) != 0) {
        gSuccessPhase = 3;
        Sound_Post(0x1002);
        UpdateTask_SetFinished(p, 1);
        return;
    }
    p->xEBC++;
    if (p->xEBC >= 0xB4) {
        n = p->xEBC - 0xB4;
        if (n < 5) {
            Pane_SetPosXY(&p->x790, 0.0f, (f32)(n * 2));
        } else if (n < 0xF) {
            Pane_SetPosXY(&p->x790, 0.0f, (f32)((n - 5) * 2 - 10));
        } else if (n < 0x14) {
            Pane_SetPosXY(&p->x790, 0.0f, (f32)(10 - (n - 0xF) * 2));
        } else {
            p->xEBC = 0;
            Pane_SetPosXY(&p->x790, 0.0f, 0.0f);
        }
    } else {
        Pane_SetPosXY(&p->x790, 0.0f, 0.0f);
    }
}
#pragma pool_data reset
#pragma cplusplus reset

/* Waits for the notice that there is no room to be closed. */
void SuccessStart_StepWaitNotice(u8 *arg0) {
    extern u32 lbl_1_data_5F828[3];
    extern u8 *gMatch;
    s32 fn_1_B8908(void);
    struct Unk12 s;
    Popup_Get();
    if (fn_1_B8908() == 0 && SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x20000 - 0x5F54) + 0x9F8)) == 0) {
        s = *(struct Unk12 *)lbl_1_data_5F828;
        SuccessStart_SetStep(arg0, &s);
    }
}
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
/* Looks for a story in progress: asks what to do with it, or starts a new one. */
extern "C" void SuccessStart_StepCheckSave(u8 *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40(void *) = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C(s32) = 0;
    };
    typedef struct { u8 d[0x100]; } P;
    typedef struct {
        u8 a[0x38]; s32 x38; s32 x3C; P x40; s32 x140; u8 b[0xC]; P x150; s32 x250; u8 c[0xC]; P x260; s32 x360; u8 d[0xC]; P x370;
        s32 x470[3]; u8 e[4]; P x480[3]; s32 x780; u8 f[0xC]; P x790; s32 x890[4]; P x8A0[4]; void *xCA0; void *xCA4; s32 xCA8, xCAC; P xCB0, xDB0; s32 xEB0, xEB4; s32 xEB8, xEBC; s32 xEC0; void *xEC4;
    } S;
    S *p = (S *)arg0;
    if (SavePort_IsBusy(((Success *)((MatchState *)gMatch)->unk1A0AC)->savePort) == 0) {
        if (SavePort_GetResult(((Success *)((MatchState *)gMatch)->unk1A0AC)->savePort) == 1) {
            memcpy(lbl_1_bss_E7B0, ((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160, 0x10);
            memcpy(lbl_1_bss_BA58, ((u8 *)((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160) + 0x10, 0x2D58);
            if (lbl_1_bss_E7B0[7] != 0) {
                Pad_SetRumblePaused(PadManager_GetMergedPad(Engine_GetPad(), 0), 1);
            } else {
                ((V *)PadManager_GetMergedPad(Engine_GetPad(), 0))->v5C(0);
            }
            if (SuccessMate_IsUsed(lbl_1_bss_BA58) == 0) {
                Memory_Clear(lbl_1_bss_BA58, 0x2D58);
                gSuccessPhase = 9;
                UpdateTask_SetFinished(p, 1);
            } else {
                struct Unk12 s;
                BlinkPicture_Hide(p->xCA0);
                BlinkPicture_Hide(p->xCA4);
                p->xEC4 = SuccessResume_Open(p, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
                SuccessResume_SetQuestion(p->xEC4, 2);
                s = *(struct Unk12 *)lbl_1_data_5F834;
                SuccessStart_SetStep((u8 *)p, &s);
            }
        } else {
            Memory_Clear(lbl_1_bss_BA58, 0x2D58);
            gSuccessPhase = 9;
            UpdateTask_SetFinished(p, 1);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BlinkPicture_Show(u8 *);
extern "C" {
void SuccessStart_StepDrawFreePlaces(u8 *);
void SuccessStart_StepWaitNotice(u8 *arg0);
void SuccessStart_StepCheckSave(u8 *);
void SuccessStart_StepAnswerResume(u8 *arg0);
void SuccessStart_StepResume(void *arg0);
void SuccessStart_StepEraseSave(u8 *arg0);
}
u32 lbl_1_data_5F810[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepCheckSave };
u32 lbl_1_data_5F81C[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepWaitNotice };
u32 lbl_1_data_5F828[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces };
u32 lbl_1_data_5F834[3] = { 0x0, 0xFFFFFFFF, (u32)SuccessStart_StepAnswerResume };
static u32 sState5F840[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepResume,
};
static u32 sState5F84C[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepEraseSave,
};
static u32 sState5F858[3] = {
    0x0, 0xFFFFFFFF, (u32)SuccessStart_StepDrawFreePlaces,
};
/* Takes the answer: go on with the story, start over, or go back. */
extern "C" void SuccessStart_StepAnswerResume(u8 *arg0) {
    if (SuccessResume_Get() == 0) {
        s32 r = (s32)SuccessResume_GetAnswer();
        if (r == 0) {
            struct Unk12 s = *(struct Unk12 *)sState5F840;
            SuccessStart_SetStep(arg0, &s);
        } else if (r == 1) {
            struct Unk12 s = *(struct Unk12 *)sState5F84C;
            SuccessStart_SetStep(arg0, &s);
        } else {
            struct Unk12 s;
            BlinkPicture_Show((u8 *)(((SuccessStart *)arg0)->unkCA0));
            s = *(struct Unk12 *)sState5F858;
            SuccessStart_SetStep(arg0, &s);
        }
    }
}
#pragma cplusplus reset
/* Goes on with the saved story. */
void SuccessStart_StepResume(void *arg0) {
    gSuccessPhase = 4;
    UpdateTask_SetFinished(arg0, 1);
}

/* Erases the saved story to start a new one. */
void SuccessStart_StepEraseSave(u8 *arg0) {
    extern void SuccessSavePort_StartWrite(void *, s32, void *, s32);
    struct Unk12 params;

    Memory_Clear(lbl_1_bss_BA58, 0x2D58);
    memcpy(((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160, lbl_1_bss_E7B0, 0x10);
    memcpy(((u8 *)((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160) + 0x10, lbl_1_bss_BA58, 0x2D58);
    SuccessSavePort_StartWrite(((Success *)((MatchState *)gMatch)->unk1A0AC)->savePort, 8,
               ((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160, 0x2D68);
    params = (*(struct Unk12 *)lbl_1_data_5F864);
    SuccessStart_SetStep(arg0, &params);
}

/* Waits for the save to be written and starts a new story. */
void SuccessStart_StepWaitErase(u8 *arg0) {
    extern void BlinkPicture_Show(u8 *);
    struct Unk12 params;

    if (SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x20000 - 0x5F54) + 0x9F8)) == 0) {
        if (SavePort_GetResult(*(void **)(*(u8 **)(gMatch + 0x20000 - 0x5F54) + 0x9F8)) == 1) {
            Memory_Clear(lbl_1_bss_BA58, 0x2D58);
            gSuccessPhase = 9;
            UpdateTask_SetFinished(arg0, 1);
        } else {
            BlinkPicture_Show((u8 *)(((SuccessStart *)arg0)->unkCA0));
            params = (*(struct Unk12 *)lbl_1_data_5F870);
            SuccessStart_SetStep(arg0, &params);
        }
    }
}

#pragma cplusplus on
/* Runs the current step of the start screen. */
extern "C" void SuccessStart_Update(Obj224B80 *self) {
    (self->*self->mEC8)();
}
#pragma cplusplus reset

#pragma function_align reset
#pragma use_lmw_stmw reset

void *lbl_1_data_5F864[3] = { 0, (void *)0xffffffff, (void *)SuccessStart_StepWaitErase };
void *lbl_1_data_5F870[3] = { 0, (void *)0xffffffff, (void *)SuccessStart_StepDrawFreePlaces };
void *lbl_1_data_5F87C[7] = {
    0, 0, (void *)SuccessStart_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessStart_ForgetChild,
    (void *)SuccessStart_Update, (void *)SuccessStart_Release
};
