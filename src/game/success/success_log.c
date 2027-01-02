/* SuccessLog, SuccessStage and SuccessBackground. Code from 0x1CE27C to 0x1CF488 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_background_data.h"
#include "game/success/success_stage_data.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "engine/gfx/file_loader.h"
#include "engine/system/sound.h"
#include "game/roster/player_code.h"
#include "game/success/success_char_make.h"
#include "game/success/success_faces.h"
#include "game/success/success_log.h"
#include "game/success/success_main.h"
#include "game/success/success_settings.h"
#include "game/success/success_stage.h"
#include "game/success/success_window.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture_group.h"
extern s32 lbl_1_data_48150[3][2];
extern u8 lbl_1_bss_BA58[];
extern void Picture_SetAlpha(void *, s32);
extern u8 lbl_1_data_4B3F0[];
extern u8 lbl_1_data_4B2F8[];
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CF4;
struct Flags138 { u8 pad : 2; u8 b2 : 1; u8 rest : 5; };
struct Flags2C2D { u8 pad : 1; u8 b : 2; u8 rest : 5; };
extern const f32 lbl_1_rodata_14D08;
extern const f32 lbl_1_rodata_14D0C;
extern void Pane_SetPos(void *, void *);

extern MatchState *gMatch;

extern s32 Success_GetTeamFaceSet(void *);

extern u8 lbl_1_bss_BA58[];
/* Constants of the event sequence in SuccessGameOver_PlayPictures */

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

static inline void Clr1B4740(void **pp) {
    *pp = 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *Picture_AddFromImage(void *arg0, void *arg1, s16 *arg2);

/* the body of Picture_AddFromImage, inlined where the creator takes no colour */
static inline void *createTextInline(void *arg0, void *arg1, s16 *color) {
    f32 buf[4] __attribute__((aligned(16)));
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Picture_Create)(p);
    }
    Screen_AttachNode(p, (void *)arg0);
    Pane_SetRoot(p, 0);
    Picture_SetData(p, arg1);
    if (color != 0) {
        buf[0] = buf[1] = buf[2] = lbl_1_rodata_14D08;
        buf[3] = lbl_1_rodata_14D0C;
        Layout_CopyPoint(buf, color);
        Pane_SetPos(p, buf);
    }
    return p;
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole reset

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on

typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
/* Copies the entry's handler to out; the caller passes the id too, but it isn't used. */
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
static inline s32 fn_1_1B8454_width(void *text) {
    return ((s32 (*)(void *))Label_GetWidth)(text) + Text_GetLetterSpacing(text) - Text_GetLetterSpacing(text);
}
static inline fn_1_1B8454_font *fn_1_1B8454_attach(fn_1_1B8454_self *self, void *icon, u16 line, fn_1_1B8454_layout *layout) {
    if (line >= self->lineCount) {
        line = self->lineCount - 1;
    }
    Pane_SetScaleXY(icon, layout->scale, layout->scale);
    fn_1_1B8454_font *font = self->lines[line]->font;
    Screen_AttachNode(icon, (void *)font);
    return font;
}
static inline void fn_1_1B8454_place(fn_1_1B8454_self *self, fn_1_1B8454_layout *layout, void *icon, s32 pos, s32 row) {
    fn_1_1B8454_font *font = fn_1_1B8454_attach(self, icon, row, layout);
    if (self->lines[row]->text[pos] != 0xFFFF) {
        self->lines[row]->text[pos + 1] = 0xFFFF;
    }
    font->vf40(self->lines[row]->text);
    Pane_SetPosXY(icon, (f32)(layout->x + fn_1_1B8454_width(font)), (f32)layout->y);
}
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Cursor position of each option, per screen kind (.rodata+0x14E48). */
/* Extra x of each option on screen kinds 1 and 2 (.rodata+0x151A8). */
/* Cursor sprite per screen kind (.rodata+0x17188). */
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1C19D0 { extern "C" struct G1C19D0 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[232];

#pragma function_align 4

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1C306C { extern "C" struct G1C306C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus on
namespace q1C34F0 { extern "C" struct G1C34F0 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[];
#pragma cplusplus reset
#pragma opt_propagation reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
extern "C" s32 Success_GetTeamFaceSet(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
/* Text lists of the window, one per kind, ended by id 0 (.data+0x46990). */
/* Same for the first slot (.data+0x469F0). */
/* Animations picked at random for the second slot (.data+0x46C68). */
#pragma dont_inline on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

/* Text and position ids of this menu's parts, one table after another. */
/* The same tables as this menu's code uses them (.data+0x47094). */
#pragma cplusplus on
/* The menu object SuccessSettings_Build fills in. */
#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus on
namespace q1C7894 { extern "C" struct G1C7894 lbl_1_bss_BA58; }

#pragma cplusplus reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Success mode's global state, the fields SuccessTraining_StartScene uses. */
struct G1C9638 {
    u8 pad0[0x107];
    u8 unk107;
    u8 pad108[9];
    s8 no;
    u8 used[0x26];
    struct Flags138 unk138;
    u8 pad139[0x1D];
    u8 day;
    u8 pad157[2];
    s8 unk159[5];
    s8 unk15E[7];
    u8 unk165;
    u8 pad166[0x28B7];
    u8 unk2A1D;
    u8 pad2A1E[0x22B];
    u8 unk2C49;
};
namespace q1C9638 { extern "C" struct G1C9638 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
struct G1C9824 {
    u8 pad0[0x138];
    struct Flags138 unk138;
    u8 pad139[0x1E];
    u8 unk157;
    u8 unk158;
    u8 pad159[0x28C4];
    u8 unk2A1D;
    u8 pad2A1E[0x20F];
    struct Flags2C2D unk2C2D;
};
namespace q1C9824 { extern "C" struct G1C9824 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus on

extern u8 lbl_1_bss_BA58[];
#pragma cplusplus reset
#pragma opt_propagation reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation off
#pragma cplusplus on
namespace q1CAE78 { extern "C" struct S1CAE78 lbl_1_bss_BA58; }

#pragma opt_propagation reset
struct Flags13A { u8 a : 4; u8 b8 : 1; u8 b4 : 1; u8 b2 : 1; u8 b1 : 1; };
struct G1CAEFC {
    u8 pad0[0x13A];
    struct Flags13A unk13A;
    u8 pad13B[0x28E2];
    u8 unk2A1D;
    u8 pad2A1E[0x20E];
    struct { u32 a : 16; u32 b : 3; u32 c : 13; } unk2C2C;
    struct { u32 a : 6; u32 b : 3; u32 c : 3; u32 d : 20; } unk2C30;
};
namespace q1CAEFC { extern "C" struct G1CAEFC lbl_1_bss_BA58; }

#pragma cplusplus reset
#pragma opt_propagation reset

#pragma dont_inline on
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C1CB218;
extern s32 Fade_SetOpacity(f32);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) O1CB218;
#define FADE(col, a, b, c, d) Math_CopyFourFloats(&o, Math_SetFourFloats(&col, a, a, a, a)); ((void (*)(void *))Fade_SetColorVector)(&o); ((void (*)(f32))Fade_SetOpacity)(b); ((void (*)(f32))Fade_SetSeconds)(c); Fade_StartTo(d);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 fn_1_1CBA84_isMode34(void) {
    return ((SuccessState *)lbl_1_bss_BA58)->matchKind == 3 || ((SuccessState *)lbl_1_bss_BA58)->matchKind == 4;
}

extern u8 lbl_1_bss_BA58[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

/* A two-frame blinking sprite; five-word entries from +0x20C. */

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* Puts the face of one's own player, with an expression, in a drawing. */
void SuccessFace_SetPlayerPicture(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    extern s32 Success_GetTeamFaceSet(void *);
    s32 i = Success_GetTeamFaceSet((void *)gMatch->unk1A0AC);
    s32 r;
    i--;
    Picture_Load(arg1, ((s32 *)lbl_1_data_4B2F8)[i], ((s32 *)(lbl_1_data_4B3F0 + i * 0x140))[arg2 + arg3 * 2]);
    r = SuccessFaces_GetSkinPalette(arg0);
    Picture_SetPaletteOffset(arg1, (r & 0xF) << 4);
    Picture_SetAlpha(arg1, 0xFF);
}

/* Adds the common bar behind the title of the screens. */
void SuccessWindow_AddTitleBar(void *arg0, void *arg1) {
    s16 *p = Layout_GetPlace(FILE_ScsDispBase1, 0x400445A0);
    SurfBuilder_AddGroupAt(arg1, FILE_ScsDispBase1, 0x40044750, p[0], (s16)(p[1] - 12));
}

#pragma cplusplus on
/* Puts the box of a text in one of its three sizes. */
extern "C" void SuccessWindow_SetHelpBox(void *arg0, V1B2C8C *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 id;
    if (arg3 == 0) {
        id = 0x4003F770;
    } else if (arg3 == 1) {
        id = 0x4003FA3C;
    } else {
        id = 0x4003FD08;
    }
    SurfBuilder_AddGroupAt(arg2, FILE_ScsDispBase1, id, arg4, arg5);
    Picture_SetData(arg1, SurfBuilder_Build(arg2, 1));
    arg1->vf10(1);
}

/* 0x30B0 bytes */
typedef struct SuccessLog {
    /* 0000 */ u8 pad0[0x58];
    /* 0058 */ void *unk58;
    /* 005C */ u8 pad5C[0x1D8];
    /* 0234 */ void *unk234;
    /* 0238 */ void *unk238;
    /* 023C */ u8 pad23C[0x38];
    /* 0274 */ void *unk274;
    /* 0278 */ void *unk278;
    /* 027C */ void *unk27C;
    /* 0280 */ void *unk280;
    /* 0284 */ u8 pad284[0x2E1C];
    /* 30A0 */ s16 unk30A0;
    /* 30A2 */ s8 unk30A2;
    /* 30A3 */ s8 isOpen;
    /* 30A4 */ s16 unk30A4;
    /* 30A6 */ s16 unk30A6;
    /* 30A8 */ s16 unk30A8;
    /* 30AA */ s16 unk30AA;
    /* 30AC */ s16 unk30AC;
    /* 30AE */ s16 unk30AE;
} SuccessLog;

extern "C" void SuccessLog_DrawArrows(void *log);
extern "C" void SuccessLog_DrawBar(void *log);
#pragma push
#pragma dont_inline on
/* Creates the message log: dark background, fifteen lines, bar and arrows. */
extern "C" void SuccessLog_Build(u8 *arg0) {
    void *obj;
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;

    ((SuccessLog *)arg0)->unk30AC = 0;
    obj = Memory_NewInHeap(0x100, 1);
    if (obj != 0) {
        obj = Quad_Create(obj);
    }
    *(void **)((u8 *)&((SuccessLog *)arg0)->unk234) = obj;
    SuccessWindow_SetupShade(((SuccessLog *)arg0)->unk58, obj, 0x200, 0x1C0);
    p = arg0;
    for (i = 0; i < 15; i++) {
        ((SuccessLog *)p)->unk238 = SuccessWindow_CreateText(((SuccessLog *)arg0)->unk58, 0x3A, 0x3A, 0);
        p += 4;
    }
    ((SuccessLog *)arg0)->unk274 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((SuccessLog *)arg0)->unk274, FILE_ScsDispBase1, 0x4000C838);
    *(void **)((u8 *)&((SuccessLog *)arg0)->unk278) = Picture_AddFromImage(((SuccessLog *)arg0)->unk58, SurfBuilder_Build(((SuccessLog *)arg0)->unk274, 1), 0);
    q = arg0;
    for (j = 0; j < 3; j++) {
        ((SuccessLog *)q)->unk27C = Picture_AddEmpty(((SuccessLog *)arg0)->unk58);
        q += 4;
    }
    ((SuccessStage *)arg0)->unk30CC = 0;
    ((SuccessStage *)arg0)->unk30CD = 0;
    SuccessLog_DrawArrows(arg0);
    SuccessLog_DrawBar(arg0);
}
#pragma pop

#pragma cplusplus on
/* Deletes the drawings of the message log. */
extern "C" void SuccessLog_DestroyParts(u8 *arg0) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (((SuccessStage *)arg0)->unk27C[i] != 0) {
            delete ((V1CE0EC *)((SuccessStage *)arg0)->unk27C[i]);
            ((SuccessStage *)arg0)->unk27C[i] = 0;
        }
    }
    if (((SuccessLog *)arg0)->unk278 != 0) {
        delete ((V1CE0EC *)((SuccessLog *)arg0)->unk278);
        ((SuccessLog *)arg0)->unk278 = 0;
    }
    if (((V1CE0EC *)((SuccessLog *)arg0)->unk274) != 0) {
        delete ((V1CE0EC *)((SuccessLog *)arg0)->unk274);
        *(V1CE0EC **)((u8 *)&((SuccessLog *)arg0)->unk274) = 0;
    }
    for (i = 0; i < 15; i++) {
        if (((SuccessStage *)arg0)->unk238[i] != 0) {
            delete ((V1CE0EC *)((SuccessStage *)arg0)->unk238[i]);
            ((SuccessStage *)arg0)->unk238[i] = 0;
        }
    }
    if (((SuccessLog *)arg0)->unk234 != 0) {
        delete ((V1CE0EC *)((SuccessLog *)arg0)->unk234);
        ((SuccessLog *)arg0)->unk234 = 0;
    }
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void SuccessLog_Scroll(void *);
extern "C" void SuccessLog_Fill(u8 *arg0);
/* Shows the past messages while the button is held on the main screen. */
extern "C" void SuccessLog_Update(u8 *p) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a : 1; u8 b : 1; u8 c : 6; } F;
    typedef struct { u8 a[0x234]; void *back; V *w[15]; } S;
    s32 i;
    if (!((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b && ((s32 (*)(s32))SuccessWipe_GetStep)((s32)(p)) == 0 && SuccessMain_Get() != 0 && ((SuccessLog *)p)->unk30A8 != -1 && Input_IsLogHeld() != 0) {
        if (((SuccessLog *)p)->isOpen == 0) {
            ((SuccessLog *)p)->unk30A4 = 0;
            ((SuccessStage *)p)->unk30A3 = 1;
            SuccessLog_Build(p);
        }
        p[OFFSET_OF(SuccessStage, unk30A2)] = 1;
    } else {
        p[OFFSET_OF(SuccessStage, unk30A2)] = 0;
    }
    switch (((SuccessLog *)p)->isOpen) {
    case 1:
        ((SuccessLog *)p)->unk30A4 = ((s32 (*)(f32, s32, void *, s32, s32))SuccessWindow_FadeShade)(0.8f, 0, ((S *)p)->back, 0x100, ((SuccessLog *)p)->unk30A4);
        if (((SuccessLog *)p)->unk30A4 >= 0xFF) {
            SuccessLog_Fill(p);
            ((SuccessStage *)p)->unk30A3++;
        }
        break;
    case 2:
        if (((SuccessLog *)p)->unk30A2 != 0) {
            ((s32 (*)(s32))SuccessLog_Scroll)((s32)(p));
        } else {
            for (i = 0; i < 15; i++) {
                ((S *)p)->w[i]->v10(0);
            }
            ((SuccessLog *)p)->unk30A4 = ((s32 (*)(f32, s32, void *, s32, s32))SuccessWindow_FadeShade)(0.8f, 1, ((S *)p)->back, 0x100, ((SuccessLog *)p)->unk30A4);
            ((SuccessStage *)p)->unk30A3++;
        }
        break;
    case 3:
        ((SuccessLog *)p)->unk30A4 = ((s32 (*)(f32, s32, void *, s32, s32))SuccessWindow_FadeShade)(0.8f, 1, ((S *)p)->back, 0x100, ((SuccessLog *)p)->unk30A4);
        if (((SuccessLog *)p)->unk30A4 == 0) {
            SuccessLog_DestroyParts(p);
            ((SuccessStage *)p)->unk30A3 = 0;
        }
        break;
    default:
        ((SuccessStage *)p)->unk30A3 = 0;
        break;
    }
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset
void SuccessLog_DrawLine(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SuccessLog_BlinkArrows(u8 *arg0);
void SuccessLog_DrawBar(void *arg0);
s32 Input_IsHeld(void *, s32);
typedef struct { u8 p0[0x238]; void *obj[15]; u8 p1[0x30AE - 0x238 - 60]; s16 row[15]; } S1CE880;
/* Moves the past messages up or down and brings the ones that come in. */
void SuccessLog_Scroll(void *arg0) {
    s32 d;
    s32 i;
    s32 y;
    s32 n;
    s32 flag;
    u8 *self = (u8 *)arg0;

    d = 0;
    if (Input_IsHeld(0, 0) != 0) {
        if (((SuccessLog *)self)->unk30AC <= ((SuccessLog *)self)->unk30A0 - 0xD) {
            d = 8;
        }
    } else if (Input_IsHeld(0, 1) != 0) {
        if (((SuccessLog *)self)->unk30AC > 0) {
            d = -8;
        }
    }
    for (i = 0; i < 0xF; i++) {
        y = d + ((S1CE880 *)self)->row[i];
        flag = 0;
        if (y >= 0x1D4) {
            y -= 0x1E0;
            (((SuccessLog *)self)->unk30AC)++;
            if (--((SuccessLog *)self)->unk30AA < 0) {
                ((SuccessLog *)self)->unk30AA += 0x64;
            }
            ((SuccessLog *)self)->unk30AA %= 0x64;
            n = ((SuccessLog *)self)->unk30AA - 0xE;
            if (n < 0) {
                n += 0x64;
            }
            flag = 1;
            n %= 0x64;
        } else if (y <= -0x2C) {
            flag = 1;
            y += 0x1E0;
            (((SuccessLog *)self)->unk30AC)--;
            ((SuccessLog *)self)->unk30AA = (s16)(((SuccessLog *)self)->unk30AA + 1) % 0x64;
            n = ((SuccessLog *)self)->unk30AA;
        }
        ((S1CE880 *)self)->row[i] = y;
        if (flag != 0) {
            SuccessLog_DrawLine(self, i, n, y);
            SuccessLog_DrawBar(self);
        } else {
            ((void (*)(void *, f32))Pane_SetY)(((S1CE880 *)self)->obj[i], (f32)y);
        }
    }
    SuccessLog_BlinkArrows(self);
}

void SuccessLog_DrawLine(u8 *, s32, s32, s32);
/* Fills the lines of the log starting from the newest. */
void SuccessLog_Fill(u8 *arg0) {
    s32 off;
    s16 *p;
    s32 i;
    s32 t;
    s16 v;

    i = 0;
    p = (s16 *)arg0;
    off = 0;
    ((SuccessLog *)arg0)->unk30AA = (s16)(((SuccessLog *)arg0)->unk30A8 + 2) % 100;
    for (; i < 15; i++, off += 0x20, p++) {
        t = ((SuccessLog *)arg0)->unk30AA - i;
        if (t < 0) {
            t += 100;
        }
        t = t % 100;
        v = 0x1B4 - off;
        ((SuccessLog *)p)->unk30AE = v;
        SuccessLog_DrawLine(arg0, i, t, v);
    }
}

typedef struct {
    u8 pad0[0x238];
    void *entries[15];
    u8 pad274[0x14];
    u16 names[100][59];
    s16 count;
    u8 pad30A2[4];
    s16 id;
    s16 cur;
    s16 next;
    s16 scroll;
} Log1CEC80;

#pragma cplusplus on
/* Writes one line of the log, or leaves it empty. */
extern "C" void SuccessLog_DrawLine(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Log1CEC80 *log = (Log1CEC80 *)arg0;
    s16 scroll = log->scroll;
    s32 i;
    if ((scroll == 0 && arg1 < 2) || (scroll == 1 && arg1 == 1) ||
        (scroll > 0x57 && arg3 >= -12)) {
        ((V1B2C8C *)log->entries[arg1])->vf10(0);
        return;
    }

    for (i = 0; i < 59; i++) {
        if (log->names[arg2][i] == lbl_1_rodata_14CF4) {
            break;
        }
    }
    if (i >= 59) {
        log->names[arg2][0] = lbl_1_rodata_14CF4;
    }
    if (log->names[arg2][0] != lbl_1_rodata_14CF4) {
        SuccessWindow_ShowText(log->entries[arg1], log->names[arg2], 0x28, arg3);
    } else {
        ((V1B2C8C *)log->entries[arg1])->vf10(0);
    }
}
#pragma cplusplus reset
void SuccessLog_DrawArrows(void *);
/* Tells whether the message log is on the screen. */
s32 SuccessLog_IsOpen(void *arg0) {
    return ((SuccessLog *)arg0)->isOpen != 0;
}

#pragma dont_inline on
/* Leaves an empty line between two scenes. */
void SuccessLog_AddBlankLine(void *arg0) {
    u16 v;
    if (((SuccessLog *)arg0)->unk30A6 != -1) {
        if (lbl_1_rodata_14CF4 != *(u16 *)((u8 *)arg0 + ((SuccessLog *)arg0)->unk30A8 * 0x76 + 0x288)) {
            v = lbl_1_rodata_14CF4;
            SuccessLog_AddLine(arg0, &v, ((SuccessLog *)arg0)->unk30A6 + 1);
        }
    }
}

/* Keeps a line of dialogue in the log. */
void SuccessLog_AddLine(void *arg0, u16 *arg1, s32 arg2) {
    Log1CEC80 *log = arg0;
    s32 i;
    if (log->id != arg2) {
        log->id = arg2;
        log->cur = (s16)(log->cur + 1) % 100;
        log->count++;
        if (log->count > 100) {
            log->count = 100;
        }
    }
    for (i = 0; i < 59; i++) {
        log->names[log->cur][i] = *arg1;
        if (*arg1 == lbl_1_rodata_14CF4) {
            break;
        }
        arg1++;
    }
    if (i >= 59) {
        log->names[log->cur][0] = lbl_1_rodata_14CF4;
    }
}

/* Makes the arrows of the log blink. */
void SuccessLog_BlinkArrows(u8 *arg0) {
    ((SuccessStage *)arg0)->unk30CC++;
    if ((s8)arg0[0x30CC] >= 13) {
        ((SuccessStage *)arg0)->unk30CC = 0;
        ((SuccessStage *)arg0)->unk30CD ^= 1;
        SuccessLog_DrawArrows(arg0);
    }
}

#pragma cplusplus on
/* Draws the bar and arrows of the log if there is more than one page. */
extern "C" void SuccessLog_DrawArrows(void *arg0) {
    u8 *obj = (u8 *)arg0;
    s32 (*text)[2];
    u8 *entry;
    int show = 0;
    s32 i;

    if (((Log1CEC80 *)arg0)->count >= 13) {
        entry = obj;
        text = lbl_1_data_48150;
        for (i = 0; i < 3; i++) {
            Picture_Load(*(void **)(entry + 0x27C), FILE_ScsDispBase1, (*text)[(s8)obj[0x30CD]]);
            text++;
            entry += 4;
        }
        show = 1;
    }
    (((V1B2C8C *)((SuccessLog *)obj)->unk278))->vf10(show);
    for (s32 j = 0; j < 3; j++) {
        (((V1B2C8C *)((SuccessLog *)obj)->unk27C))->vf10(show);
        obj += 4;
    }
}

/* Puts the grip of the bar according to the messages seen. */
extern "C" void SuccessLog_DrawBar(void *arg0) {
    s16 total = ((Log1CEC80 *)arg0)->count;
    if (total >= 13) {
        f32 span = (f32)total;
        f32 width = 4344.0f;
        f32 right;
        f32 left;
        s32 firstX;
        s32 lastX;

        width /= span;
        if (width < 0.05f) {
            width = 0.05f;
        }
        right = (span - (f32)((SuccessLog *)arg0)->unk30AC) / span;
        right *= 362.0f;
        left = right - width;
        if (left < 0.0f) {
            left = 0.0f;
        }
        firstX = (s32)(41.0f + left);
        lastX = (s32)(41.0f + right);
        Picture_SetClipSides(((SuccessLog *)arg0)->unk280, -1, firstX, -1, lastX);
    }
}

#pragma cplusplus reset

/* Prepares the stage for a scene: takes the characters out and starts fading it in. */
void SuccessStage_StartEvent(u8 *arg0) {
    ((SuccessStage *)arg0)->fade = 1;
    ((SuccessStage *)arg0)->unkFA = 0;
    ((SuccessStage *)arg0)->unkF9 = 0;
    ((SuccessStage *)arg0)->unk10E = 0;
    ((SuccessStage *)arg0)->unk10C = 0;
    ((SuccessStage *)arg0)->unk10A = 0;
    ((SuccessStage *)arg0)->unk106 = 0;
    ((SuccessStage *)arg0)->unk104 = 0;
    ((SuccessStage *)arg0)->unk116 = 0;
    ((SuccessStage *)arg0)->unk1CF = 0;
    SuccessFaces_Reset(arg0);
    SuccessLog_AddBlankLine(arg0);
}

/* Starts fading out what a scene put on the stage. */
void SuccessStage_EndEvent(u8 *arg0) {
    ((SuccessStage *)arg0)->fade = -1;
}

/* Holds or lets go the fade of the stage. */
void SuccessStage_HoldFade(u8 *arg0, u8 arg1) {
    ((SuccessStage *)arg0)->unkF9 = arg1;
}
#pragma cplusplus on
/* Fades the background and the characters in or out. */
void SuccessStage_UpdateFade(u8 * arg0_) {
    void * arg0 = (void *)arg0_;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x5C]; V *x5C[4]; V *x6C[4]; u8 b[0x7C]; s8 xF8; u8 xF9; s16 xFA; u8 c[9]; u8 x105; u8 d[0xB4]; u8 x1BA[4]; } S;
    S *p = (S *)arg0;
    s32 i;
    if (p->xF9 != 0) {
        return;
    }
    switch (p->xF8) {
    default:
        return;
    case 1:
        p->xFA += 16;
        if (p->xFA >= 0xFF) {
            p->xFA = 0xFF;
            p->xF8 = 0;
        }
        break;
    case -1:
    case -2:
        p->xF8--;
        break;
    case -3:
        p->xFA -= 16;
        if (p->xFA <= 0) {
            p->xFA = 0;
            p->xF8 = 0;
        }
        for (i = 0; i < 2; i++) {
            if (p->xF8 != 0) {
                if (p->x105 & (i << 1)) {
                    Picture_SetAlpha(p->x5C[i], p->xFA);
                }
            } else {
                p->x5C[i]->v10(0);
            }
        }
        if (p->xF8 == 0) {
            ((s32 (*)(s32))SuccessFaces_Reset)((s32)(p));
            return;
        }
        break;
    }
    for (i = 0; i < 4; i++) {
        if (p->x1BA[i] != 0) {
            Picture_SetAlpha(p->x6C[i], p->xFA);
            if (p->xFA == 0) {
                ((s32 (*)(s32, s32))SuccessFaces_Hide)((s32)(p), (s32)(p->x1BA[i]));
            }
        }
    }
}
#pragma cplusplus reset

/* Tells whether the stage is fading in or out. */
s32 SuccessStage_GetFade(void *arg0) {
    return ((SuccessStage *)arg0)->fade;
}

void SuccessBackground_StartChange(void *, s32);
#pragma dont_inline off
/* Asks for another background. */
void SuccessBackground_Change(void *arg0, s32 arg1) {
    arg1 = arg1 % 0x35;
    if (arg1 <= 0 || *(s16 *)((u8 *)arg0 + 0x10A) == arg1) {
        return;
    }
    if (*(s8 *)((u8 *)arg0 + 0x104) != 0) {
        *(s16 *)((u8 *)arg0 + 0x10E) = arg1;
        return;
    }
    SuccessBackground_StartChange(arg0, arg1);
}
#pragma dont_inline reset

/* Starts changing the background, loading its file if needed. */
void SuccessBackground_StartChange(void *p, s32 arg1) {
    u8 *arg0 = p;
    s16 v = arg1;
    s32 SuccessBackground_GetLoaded(void *, u8);
    void SuccessBackground_Request(void *, s32, s32);
    *(s16 *)(arg0 + 0x10C) = *(s16 *)(arg0 + 0x10A);
    *(s16 *)(arg0 + 0x10A) = v;
    *(s16 *)(arg0 + 0x10E) = 0;
    if ((u16)(v - 0x31) <= 3) {
        arg0[0x104] = 2;
    } else if (*(s16 *)(arg0 + 0x10A) == SuccessBackground_GetLoaded(*(void **)(arg0 + 0xFC), arg0[0x106])) {
        arg0[0x104] = 2;
    } else if (*(s16 *)(arg0 + 0x10A) == SuccessBackground_GetLoaded(*(void **)(arg0 + 0xFC), arg0[0x106] ^ 1)) {
        u8 t = arg0[0x106];
        arg0[0x104] = 2;
        arg0[0x106] = t ^ 1;
    } else {
        arg0[0x104] = 1;
        SuccessBackground_Request(*(void **)(arg0 + 0xFC), *(s16 *)(arg0 + 0x10A), arg0[0x106]);
    }
}

/* Tells which background is in one of the two places. */
s32 SuccessBackground_GetLoaded(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + OFFSET_OF(SuccessBackground, unk3C));
}

#pragma cplusplus on
extern "C" u8 SuccessBackground_IsLoading(u8* arg0);
/* Fades from one background to the other, with the sound of some places. */
void SuccessBackground_Update(u8 * arg0_) {
    void * arg0 = (void *)arg0_;
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    u8 *p = (u8 *)arg0;
    s32 k;
    s32 snd;
    if (((SuccessStage *)p)->unk104 == 0) {
        if (((SuccessStage *)p)->unk10E != 0) {
            SuccessBackground_StartChange(p, ((SuccessStage *)p)->unk10E);
        }
        return;
    }
    if (((SuccessStage *)p)->unk104 == 1 && ((s32 (*)(s32))SuccessBackground_IsLoading)((s32)(((SuccessStage *)p)->unkFC)) == 0 && FileLoader_IsBusy(Engine_GetFiles()) == 0) {
        (*(u8 *)&((SuccessStage *)p)->unk104)++;
    }
    if (((SuccessStage *)p)->unk104 == 2) {
        if (((SuccessStage *)p)->unk10C != 0) {
            SuccessBackground_Draw(p, 0, ((SuccessStage *)p)->unk10C, ((SuccessStage *)p)->unk108);
        }
        if (((SuccessStage *)p)->unk10A < 0x31) {
            ((SuccessStage *)p)->unk108 = SuccessBackground_GetLoaded(((SuccessStage *)p)->unkFC, ((SuccessStage *)p)->unk106);
            ((SuccessStage *)p)->unk106 ^= 1;
        }
        SuccessBackground_Draw(p, 1, ((SuccessStage *)p)->unk10A, ((SuccessStage *)p)->unk108);
        k = 0;
        if (((s32 (*)(s32))SuccessWipe_GetStep)((s32)(p)) != 0) {
            k = 1;
        }
        if (k == 0 && SuccessMain_Get() != 0) {
            k = ((s32 (*)(void))SuccessMain_GetWeekPictureStep)();
        }
        if (k != 0) {
            *(s16 *)(p + OFFSET_OF(SuccessStage, unk114)) = 0xFF;
        } else {
            *(s16 *)(p + OFFSET_OF(SuccessStage, unk114)) = 0;
        }
        Picture_SetAlpha(((SuccessStage *)p)->unk60, *(s16 *)(p + OFFSET_OF(SuccessStage, unk114)));
        (*(u8 *)&((SuccessStage *)p)->unk104)++;
    } else if (((SuccessStage *)p)->unk104 == 3) {
        *(s16 *)(p + OFFSET_OF(SuccessStage, unk114)) += 0x15;
        if (*(s16 *)(p + OFFSET_OF(SuccessStage, unk114)) >= 0xFF) {
            *(s16 *)(p + OFFSET_OF(SuccessStage, unk114)) = 0xFF;
            (((V *)((SuccessStage *)p)->unk5C))->v10(0);
            ((SuccessStage *)p)->unk104 = 0;
            switch (((SuccessStage *)p)->unk10A) {
            case 0x1B:
                snd = 0x23C3;
                break;
            case 0x20:
                snd = 0x23C2;
                break;
            case 8:
            case 9:
                snd = 0x23C5;
                break;
            case 0xA:
            case 0x29:
                snd = 0x23C4;
                break;
            default:
                snd = 0x23CE;
                break;
            }
            if (snd != 0) {
                Sound_Post(snd);
            }
        }
        Picture_SetAlpha(((SuccessStage *)p)->unk60, *(s16 *)(p + OFFSET_OF(SuccessStage, unk114)));
    }
}
#pragma cplusplus reset

/* Tells whether a background is being loaded. */
u8 SuccessBackground_IsLoading(u8* arg0) {
    return ((SuccessBackground *)arg0)->isLoading;
}

#pragma cplusplus on

s32 lbl_1_data_48150[3][2] = { { 0x4000c874, 0x4000c8e0 }, { 0x4000ca24, 0x4000ca90 }, { 0x4000c94c, 0x4000c9b8 } };
