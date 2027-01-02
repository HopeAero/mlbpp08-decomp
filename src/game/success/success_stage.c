/* SuccessStage, SuccessDate and SuccessWipe. Code from 0x1CBD34 to 0x1CE27C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/match/game_state.h"
#include "game/success/success_stage_data.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/match/game_root.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/gfx/file_loader.h"
#include "engine/system/sound.h"
#include "game/roster/player_code.h"
#include "game/success/success_event.h"
#include "game/success/success_faces.h"
#include "game/success/success_log.h"
#include "game/success/success_model.h"
#include "game/success/success_settings.h"
#include "game/success/success_window.h"
#include "game/success/training_cards.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture_group.h"
#include "engine/system/task.h"
#include "game/success/success_match.h"

/* a picture and the place where it is drawn */
void SuccessWipe_Place(u8 *arg0);
extern void SuccessMap_Scroll(u8 *arg0, s32 arg1);
extern void SuccessMap_Place(u8 *arg0, s32 arg1);
extern void fn_1_1F044C(void *, s32, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern s16 lbl_1_bss_93F6;
extern void Pane_SetScaleXY(void *, f32, f32);
extern void SuccessMap_CenterOn(void *, s32, s32);
void SuccessStage_DestroyParts(void *);
extern s32 SuccessWipe_GetStep(s8 *);
extern u8 lbl_1_bss_BA58[];
s32 SuccessStage_GetCommandLayer(void *);
void *SuccessStage_Get(void);
extern void Picture_SetAlpha(void *, s32);
extern u32 lbl_1_data_48110[];
extern u32 lbl_1_data_4809C[];
#pragma cplusplus on
struct O1CE0EC { u8 pad[0x20C]; V1CE0EC *p20C; V1CE0EC *p210; };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CF4;
struct Flags138 { u8 pad : 2; u8 b2 : 1; u8 rest : 5; };
struct Flags2C2D { u8 pad : 1; u8 b : 2; u8 rest : 5; };
#pragma cplusplus on
struct VObj1CD934 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct VObj1CCB34 { virtual ~VObj1CCB34(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern u8 *gGameState;
extern const f32 lbl_1_rodata_14D08;
extern const f32 lbl_1_rodata_14D0C;
extern void Pane_SetPos(void *, void *);
extern void Pane_SetRoot();

extern MatchState *gMatch;
extern void *Pane_Create(void *);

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

void Pane_SetX(void *, f32);

void Pane_SetY(void *, f32);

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

void *SuccessStage_Get(void);

extern s32 SuccessStage_IsReady(SuccessStage *);
extern void SuccessMap_Show(void *, s32);
extern void SuccessDate_Show(u8 *);
extern void SuccessMap_HideAtExit(void *, s32);
extern void SuccessDate_Hide(u8 *);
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
extern "C" int SuccessStage_GetFaceLayer(void *arg0);
extern "C" void *SuccessStage_GetScreenLayer(void *arg0);
extern "C" void SuccessWipe_Start(u8 *arg0, u8 arg1);
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset
void SuccessMap_Hide(void *, s32);
void SuccessDate_Hide(u8 *);

void SuccessMap_Show(void *, s32);
void SuccessDate_Show(u8 *);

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

s32 SuccessStage_GetCommandLayer(void *);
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

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessDate_Draw(void *, s32);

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

/* Creates the stage where the story is seen: background, characters, date, map and message log. */
void *SuccessStage_Open(void *arg0, void *arg1) {
    extern void *gSuccessStage[];
    extern void *SuccessStage_Create(void *, void *);
    void *obj;
    if (gSuccessStage[0] != 0) {
        return 0;
    }
    obj = Memory_NewInHeap(0x30D0, 1);
    if (obj != 0) {
        obj = SuccessStage_Create(obj, arg1);
    }
    gSuccessStage[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessStage[0];
}
typedef struct E1CBDD0 { u16 h; u8 p[0x74]; } E1CBDD0;
typedef struct S1CBDD0 {
    u8 *vt;
    u8 p0[0x34];
    s32 x38, x3C;
    u8 x40;
    u8 p1[0x5B];
    u8 x9C, x9D;
    u8 p2[0x26];
    u8 xC4, xC5;
    u8 p3[0x26];
    u8 xEC;
    u8 p4[0xB];
    u8 xF8;
    u8 p5[1];
    u16 xFA;
    void *xFC;
    void *x100;
    u8 x104, x105, x106;
    u8 p6[3];
    u16 x10A, x10C, x10E;
    u8 p7[6];
    u8 x116;
    u8 p8[0x1C6 - 0x117];
    u8 x1C6;
    u8 p9[8];
    u8 x1CF;
    u8 p10[4];
    u16 x1D4[22];
    u8 x200;
    u8 p11[0x288 - 0x201];
    E1CBDD0 e[100];
    u16 x30A0;
    u8 p13;
    u8 x30A3;
    u8 p14[2];
    s16 x30A6, x30A8;
} S1CBDD0;
extern void *lbl_1_data_48130[];
extern u32 Success_LoadHeroFaces(void *);
/* the scenes this screen needs in memory */
const s32 scenes17900[15] = { FILE_ScsDispBase1, FILE_ScsDispBase2, FILE_ScsComMain, FILE_ScsParamPlate,
    FILE_env_special_ability, FILE_ScsItemIconSoubi, FILE_ScsItemIconEtc, FILE_ScsButton, FILE_ScsPmUp,
    FILE_ScsPmUpName, FILE_ScsPmPlayer, FILE_ScsItemUse, FILE_ScsItemEqp, FILE_ScsEventData, 0 };

void* SuccessStage_Get(void);
extern void* gSuccessStage[];
/* Gives the stage of the story. */
void* SuccessStage_Get(void) { return gSuccessStage[0]; }

/* Sets up the stage: no background, no characters, empty log of 100 messages. */
void * SuccessStage_Create(void * self_, void * a_) {
    void SuccessStage_Build(void *arg0);
    void *SuccessFaceFiles_Open(void *arg0);
    void* SuccessFaceFiles_Get(void);
    void *SuccessBackground_Open(void *arg0);
    void* SuccessBackground_Get(void);
    S1CBDD0 * self = (S1CBDD0 *)self_;
    s32 a = (s32)a_;
    s32 i;
    UpdateTask_Create(self);
    self->vt = ((u8 *)lbl_1_data_48130);
    self->x38 = a;
    self->x3C = 0;
    self->x40 = 0;
    self->xEC = 0;
    self->x9C = 0;
    self->x9D = 0;
    self->xC4 = 0;
    self->xC5 = 0;
    self->xF8 = 0;
    self->xFA = 0;
    self->x10E = 0;
    self->x10C = 0;
    self->x10A = 0;
    self->x106 = 0;
    self->x104 = 0;
    self->x105 = 0;
    self->x116 = 0;
    self->x1CF = 0;
    self->x200 = 0;
    self->x30A3 = 0;
    self->x30A8 = -1;
    self->x30A6 = -1;
    self->x30A0 = 0;
    for (i = 0; i < 100; i++) {
        self->e[i].h = lbl_1_rodata_14CF4;
    }
    for (i = 0; i < 22; i++) {
        self->x1D4[i] = 0;
    }
    self->xFC = ((void *(*)(void))SuccessBackground_Get)();
    if (self->xFC == 0) {
        self->xFC = ((void *(*)(void *))SuccessBackground_Open)(self);
    }
    self->x100 = ((void *(*)(void))SuccessFaceFiles_Get)();
    if (self->x100 == 0) {
        self->x100 = ((void *(*)(void *))SuccessFaceFiles_Open)(self);
    }
    SuccessStage_Build(self);
    SuccessFaces_Reset((u8 *)self);
    FileList_Load((void *)scenes17900);
    if (Success_LoadHeroFaces(*(void **)(((u8 *)gMatch) + 0x20000 - 0x5F54)) == 1) {
        self->x1C6 |= 2;
    }
    return self;
}

void* SuccessBackground_Get(void);
extern void* lbl_1_bss_BA40[];
#pragma dont_inline on
/* Gives the loader of the backgrounds. */
void* SuccessBackground_Get(void) { return lbl_1_bss_BA40[0]; }
#pragma dont_inline reset

/* Creates the loader of the backgrounds. */
void *SuccessBackground_Open(void *arg0) {
    void *p = Memory_New(0x48);
    if (p != 0) {
        p = SuccessBackground_Create(p);
    }
    lbl_1_bss_BA40[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_BA40[0];
}

void* SuccessFaceFiles_Get(void);
extern void* lbl_1_bss_9500[];
#pragma dont_inline on
/* Gives the loader of the characters' files. */
void* SuccessFaceFiles_Get(void) { return lbl_1_bss_9500[0]; }
#pragma dont_inline reset

/* Creates the loader of the characters' files. */
void *SuccessFaceFiles_Open(void *arg0) {
    void *p = Memory_New(0x58);
    if (p != 0) {
        p = SuccessFaceFiles_Create(p);
    }
    lbl_1_bss_9500[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_9500[0];
}

/* Frees the stage of the story. */
void* SuccessStage_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessStage[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets the event or a loader when it closes. */
void SuccessStage_ForgetChild(SuccessStage *self, void *arg1) {
    extern void *Task_GetCaller(void);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == self->successTalk) {
            self->successTalk = 0;
        } else if (p == self->unkFC) {
            self->unkFC = 0;
        } else if (p == self->unk100) {
            self->unk100 = 0;
        }
    }
    UpdateTask_OnMessage(self, arg1);
}

#pragma cplusplus on
extern "C" s32 SuccessMap_Update(u8 *, s32);
extern "C" s32 SuccessDate_Update(void *);
extern "C" void SuccessWipe_Update(u8 *);
extern "C" void SuccessTabButtons_Blink(u8 *, s32);
#pragma cplusplus on
/* Updates everything on the stage every frame. */
extern "C" void SuccessStage_Update(SuccessStage *self) {
    s32 i;
    if (self->isReady == 0) {
        if (FileList_IsLoaded((void *)scenes17900) == 0) {
            return;
        }
        if (self->unk1C6 & 2) {
            if (FileLoader_IsBusy(Engine_GetFiles()) != 0) {
                return;
            }
            self->unk1C6 ^= 2;
        }
        LoadingSign_Show(0);
        (self->isReady)++;
    }
    for (i = 0; i < 2; i++) {
        SuccessMap_Update((u8 *)self, i);
    }
    SuccessDate_Update((u8 *)self);
    SuccessLog_Update((u8 *)self);
    SuccessBackground_Update((u8 *)self);
    SuccessStreaks_Update((u8 *)self);
    SuccessFaces_Update((u8 *)self);
    SuccessMark_Update((u8 *)self);
    SuccessWipe_Update((u8 *)self);
    SuccessStage_UpdateFade((u8 *)self);
    for (i = 0; i < 2; i++) {
        SuccessTabButtons_Blink((u8 *)self, i);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Lets go of the parts and loaders of the stage. */
void SuccessStage_Release(SuccessStage *self) {
    s32 r;
    SuccessStage_DestroyParts((u8 *)self);
    if (SuccessFaceFiles_Get() != 0 && self->unk100 != 0) {
        Task_Kill((void *)((s32)self->unk100));
        self->unk100 = 0;
    }
    if (SuccessBackground_Get() != 0 && self->unkFC != 0) {
        Task_Kill((void *)((s32)self->unkFC));
        self->unkFC = 0;
    }
    r = (s32)SuccessStatusPanel_Get();
    if ((unsigned)r != 0 && r != 0) {
        Task_Kill((void *)r);
    }
    FileList_Release((void *)scenes17900);
    gSuccessStage[0] = 0;
}

#pragma cplusplus on
/* Creates the six layers of the stage and its first drawings. */
extern "C" void SuccessStage_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x38]; s32 font; u8 b[8]; s32 page[6]; s32 a5C[2]; s32 a64[2]; s32 a6C[4]; s32 a7C, a80, a84, a88, a8C, a90, a94, a98; u8 c[0x20]; s32 aBC, aC0; u8 d[0x20]; s32 aE4, aE8; u8 e[0x120]; s32 a20C, a210; u8 f[0xC]; s32 a220, a224; u8 g[0xC]; s32 a234; V *a238[20]; } S;
    s32 i;
    S *p = (S *)arg0;
    for (i = 0; i < 6; i++) {
        p->page[i] = 0;
    }
    p->a94 = 0;
    p->a98 = 0;
    p->aBC = 0;
    p->aC0 = 0;
    p->a5C[0] = 0;
    p->a5C[1] = 0;
    p->a64[0] = 0;
    p->a64[1] = 0;
    for (i = 0; i < 4; i++) {
        p->a6C[i] = 0;
    }
    p->a7C = 0;
    p->a80 = 0;
    p->aE4 = 0;
    p->aE8 = 0;
    p->a84 = 0;
    p->a88 = 0;
    p->a8C = 0;
    p->a90 = 0;
    p->a234 = 0;
    for (i = 0; i < 20; i++) {
        p->a238[i] = 0;
    }
    p->a20C = 0;
    p->a210 = 0;
    p->a220 = 0;
    p->a224 = 0;
    for (i = 0; i < 6; i++) {
        s32 o = (s32)Memory_NewInHeap(0xE0, 1);
        if (o != 0) {
            o = (s32)((s32 (*)(s32))Pane_Create)((s32)(o));
        }
        p->page[i] = o;
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(o), (s32)(p->font));
        Pane_SetRoot(p->page[i], 1);
    }
    ((s32 (*)(s32, s32, s32, s32, s32))Picture_SetClipSides)((s32)(p->page[3]), (s32)(-1), (s32)(0xD), (s32)(-1), (s32)(0x91));
    p->a98 = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[0]));
    Pane_SetRoot(p->a98, 1);
    for (i = 0; i < 2; i++) {
        p->a5C[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[1]));
    }
    for (i = 0; i < 2; i++) {
        p->a64[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[1]));
    }
    for (i = 0; i < 4; i++) {
        p->a6C[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->page[2]));
    }
    p->a238[0] = (V *)((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->page[5]), (s32)(0x3A), (s32)(0x3A), (s32)(0));
    if (p->a238[0] != 0) {
        V *o = p->a238[0];
        if (o != 0) {
            o->v08(1);
        }
        p->a238[0] = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Deletes the drawings of the stage. */
extern "C" void SuccessStage_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *a, *b; u8 c[0x20]; } E;
    typedef struct { V *a, *b; u8 c[0xC]; } F;
    typedef struct { u8 a[0x44]; V *x44[6]; V *x5C[2]; V *x64[2]; V *x6C[4]; V *x7C[2]; V *x84[2]; V *x8C[2]; E x94[2]; V *xE4, *xE8; u8 b[0x120]; F x20C[2]; V *x234; V *x238[15]; V *x274, *x278, *x27C[3]; } S;
    S *p = (S *)arg0;
    s32 i;
    if (p->x44[0] == 0) {
        return;
    }
    for (i = 0; i < 6; i++) {
        if (p->x44[i] != 0) {
            p->x44[i]->v10(0);
        }
    }
    for (i = 0; i < 2; i++) {
        F *f = &p->x20C[i];
        if (f->b != 0) {
            V *o = f->b;
            if (o != 0) {
                o->v08(1);
            }
            f->b = 0;
        }
        if (f->a != 0) {
            V *o = f->a;
            if (o != 0) {
                o->v08(1);
            }
            f->a = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (p->x27C[i] != 0) {
            V *o = p->x27C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x27C[i] = 0;
        }
    }
    if (p->x278 != 0) {
        V *o = p->x278;
        if (o != 0) {
            o->v08(1);
        }
        p->x278 = 0;
    }
    if (p->x274 != 0) {
        V *o = p->x274;
        if (o != 0) {
            o->v08(1);
        }
        p->x274 = 0;
    }
    for (i = 0; i < 15; i++) {
        if (p->x238[i] != 0) {
            V *o = p->x238[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x238[i] = 0;
        }
    }
    if (p->x234 != 0) {
        V *o = p->x234;
        if (o != 0) {
            o->v08(1);
        }
        p->x234 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x8C[i] != 0) {
            V *o = p->x8C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x8C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x84[i] != 0) {
            V *o = p->x84[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x84[i] = 0;
        }
    }
    if (p->xE8 != 0) {
        V *o = p->xE8;
        if (o != 0) {
            o->v08(1);
        }
        p->xE8 = 0;
    }
    if (p->xE4 != 0) {
        V *o = p->xE4;
        if (o != 0) {
            o->v08(1);
        }
        p->xE4 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x7C[i] != 0) {
            V *o = p->x7C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x7C[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (p->x6C[i] != 0) {
            V *o = p->x6C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x6C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x64[i] != 0) {
            V *o = p->x64[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x64[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x5C[i] != 0) {
            V *o = p->x5C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x5C[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        E *e = &p->x94[i];
        if (e->b != 0) {
            V *o = e->b;
            if (o != 0) {
                o->v08(1);
            }
            e->b = 0;
        }
        if (e->a != 0) {
            V *o = e->a;
            if (o != 0) {
                o->v08(1);
            }
            e->a = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (p->x44[i] != 0) {
            V *o = p->x44[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x44[i] = 0;
        }
    }
}
#pragma cplusplus reset

/* Tells whether the stage has its files. */
s32 SuccessStage_IsReady(SuccessStage *self) {
    return self->isReady != 0;
}

/* Gives the layer where the main screen draws. */
s32 SuccessStage_GetCommandLayer(void *arg0) {
    return ((SuccessStage *)arg0)->commandLayer;
}

/* Gives the layer of the characters, where some screens open too. */
int SuccessStage_GetFaceLayer(void *arg0) {
    return ((SuccessStage *)arg0)->faceLayer;
}

/* Gives the layer of the lines of dialogue. */
s32 SuccessStage_GetMessageLayer(void *arg0) {
    return ((SuccessStage *)arg0)->messageLayer;
}

/* Gives the layer of the log, the map and the choices. */
void *SuccessStage_GetWindowLayer(void *arg0) {
    return ((SuccessStage *)arg0)->windowLayer;
}

/* 0xF8 bytes */
typedef struct SuccessDate {
    /* 00 */ u8 pad0[0x58];
    /* 58 */ void *dateLayer;
    /* 5C */ u8 pad5C[0x88];
    /* E4 */ void *unkE4;
    /* E8 */ void *picture;
    /* EC */ u8 unkEC;
    /* ED */ u8 unkED;
    /* EE */ u8 unkEE;
    /* EF */ u8 unkEF;
    /* F0 */ u16 unkF0;
    /* F2 */ u16 unkF2;
    /* F4 */ u16 unkF4;
    /* F6 */ u16 unkF6;
} SuccessDate;

#pragma dont_inline on
/* Gives the layer where the date is drawn. */
void *SuccessStage_GetDateLayer(void *arg0) {
    return ((SuccessDate *)arg0)->dateLayer;
}
#pragma dont_inline reset

/* Gives the layer for a screen that covers the stage. */
void *SuccessStage_GetScreenLayer(void *arg0) {
    if (SuccessResume_Get() != 0 || SuccessEndMenu_Get() != 0) {
        return gMatch->unk1A0AC + 0x380;
    }
    return ((SuccessStage *)arg0)->unk54;
}

/* 0x20C bytes */
typedef struct SuccessWipe {
    /* 000 */ u8 pad0[0x58];
    /* 058 */ void *unk58;
    /* 05C */ u8 pad5C[0x28];
    /* 084 */ void *unk84;
    /* 088 */ u8 pad88[0x4];
    /* 08C */ void *unk8C;
    /* 090 */ u8 pad90[0x170];
    /* 200 */ s8 unk200;
    /* 201 */ s8 unk201;
    /* 202 */ u8 pad202[0x6];
    /* 208 */ f32 unk208;
} SuccessWipe;

/* Starts closing the screen with a shape that shrinks: a cap, a star, a circle. */
void SuccessWipe_Start(u8 *arg0, u8 arg1) {
    ((SuccessWipe *)arg0)->unk200 = arg1;
    ((SuccessWipe *)arg0)->unk201 = 0;
}

#pragma cplusplus on
extern "C" void SuccessWipe_Animate(u8 *arg0, s32 arg1);
/* Creates, moves and deletes the closing shape. */
extern "C" void SuccessWipe_Update(u8 *arg0) {
    s32 i;
    s32 j;
    s32 k;
    if (((SuccessWipe *)arg0)->unk200 == 0) {
        return;
    }
    if (((SuccessWipe *)arg0)->unk201 == 0) {
        for (i = 0; i < 2; i++) {
            ((SuccessStage *)arg0)->unk64[i + 8] = SurfBuilder_Create(0x40);
            ((SuccessStage *)arg0)->unk64[i + 10] = Picture_AddEmpty(((SuccessWipe *)arg0)->unk58);
        }
    }
    SuccessWipe_Animate(arg0, ((SuccessWipe *)arg0)->unk200 - 1);
    if (((SuccessWipe *)arg0)->unk200 == 0 || ((SuccessWipe *)arg0)->unk201 == 0) {
        for (i = 0; i < 2; i++) {
            (((VObj1CCB34 *)((SuccessStage *)arg0)->unk64[i + 10]))->vf10(0);
        }
        for (j = 0; j < 2; j++) {
            if (((SuccessStage *)arg0)->unk64[j + 10] != 0) {
                delete ((VObj1CCB34 *)((SuccessStage *)arg0)->unk64[j + 10]);
                ((SuccessStage *)arg0)->unk64[j + 10] = 0;
            }
        }
        for (k = 0; k < 2; k++) {
            if (((SuccessStage *)arg0)->unk64[k + 8] != 0) {
                delete ((VObj1CCB34 *)((SuccessStage *)arg0)->unk64[k + 8]);
                ((SuccessStage *)arg0)->unk64[k + 8] = 0;
            }
        }
    }
}
#pragma cplusplus reset

/* Tells how the closing of the screen is going. */
s32 SuccessWipe_GetStep(s8 *arg0) {
    s32 value;
    if (((SuccessStage *)arg0)->unk200 == 0) {
        return 0;
    }
    value = ((SuccessStage *)arg0)->unk201;
    if (value >= 6) {
        return -1;
    }
    return value;
}
#pragma cplusplus on
class V1CCCCC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* the two pictures of each sign */
extern s32 stickers1CCCCC[5][2] ;
struct S1CCCCC {
    u8 p0[0x88];
    void *x88;
    void *x8C;
    V1CCCCC *x90;
    u8 p1[0x104 - 0x94];
    s8 x104;
    u8 p2[0x200 - 0x105];
    u8 x200;
    s8 x201;
    u8 x202, x203;
    u16 x204;
    u8 p3[2];
    f32 x208;
};
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void SuccessWipe_SetPicture(u8 *arg0, s32 arg1);
#pragma cplusplus on
s32 stickers1CCCCC[5][2] = {
    { 0x4002e100, 0x4002e100 },
    { 0x4002e29c, 0x4002e438 },
    { 0x4002e620, 0x4002e620 },
    { 0x4002ea88, 0x4002ea88 },
    { 0x4002e808, 0x4002e808 }
};

/* Shrinks the shape, leaves the screen black and lets it be seen again when the scene is ready. */
extern "C" void SuccessWipe_Animate(u8 *arg0, s32 n) {
    S1CCCCC *self = (S1CCCCC *)arg0;
    s32 idx = n % 5;
    switch (self->x201) {
    case 0:
        self->x204 = 0xFF;
        self->x208 = 4.0f;
        ((void (*)(void *, s32))SuccessWipe_SetPicture)(self, stickers1CCCCC[idx][0]);
        Pane_SetScaleXY(self->x8C, self->x208, self->x208);
        SurfBuilder_AddGroup(self->x88, FILE_ScsDispBase1, stickers1CCCCC[idx == 1 ? 0 : idx][0]);
        Picture_SetData(self->x90, SurfBuilder_Build(self->x88, 1));
        self->x90->vf10(0);
        Sound_Post(0x23C1);
        self->x201++;
        break;
    case 1:
        self->x208 -= 0.2f;
        ((void (*)(void *))SuccessWipe_Place)(self);
        if (self->x208 <= 1.0f) {
            self->x90->vf10(1);
            self->x201++;
        }
        break;
    case 2:
        self->x208 -= 0.2f;
        if (self->x208 <= 0.35f) {
            self->x208 = 0.35f;
            self->x201 = 3;
        }
        ((void (*)(void *))SuccessWipe_Place)(self);
        break;
    case 3:
        self->x208 = 1.0f;
        ((void (*)(void *, s32))SuccessWipe_SetPicture)(self, 0x4002DE80);
        self->x90->vf10(0);
        self->x202 = 0;
        self->x201++;
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    default:
        self->x201++;
        break;
    case 9:
        if (((s32 (*)(void))TrainingCards_Get)() != 0) {
            if (self->x104 != 0) {
                self->x201++;
            } else if (++self->x202 >= 180) {
                self->x201++;
            }
        } else {
            self->x201++;
        }
        break;
    case 10:
        self->x202 = 0;
        self->x203 = 0;
        self->x201++;
    case 11:
        if (((s32 (*)(void *))SuccessFaces_AreLoading)(self) == 0 && ((s32 (*)(void *))SuccessBackground_IsChanging)(self) == 0) {
            if (self->x203 == 0) {
                self->x201++;
            } else if (++self->x202 >= 2) {
                self->x203 = 0;
            }
        } else {
            self->x202 = 0;
            self->x203++;
        }
        break;
    case 12:
        self->x208 = 0.35f;
        ((void (*)(void *, s32))SuccessWipe_SetPicture)(self, stickers1CCCCC[idx][1]);
        ((void (*)(void *))SuccessWipe_Place)(self);
        self->x90->vf10(1);
        Sound_Post(0x23C0);
        self->x201++;
        break;
    case 13:
        self->x208 += 0.2f;
        ((void (*)(void *))SuccessWipe_Place)(self);
        if (self->x208 >= 1.0f) {
            self->x90->vf10(0);
            self->x201++;
        }
        break;
    case 14:
        self->x208 += 0.2f;
        ((void (*)(void *))SuccessWipe_Place)(self);
        if (self->x208 >= 4.0f) {
            self->x200 = 0;
            self->x201 = 0;
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

extern void Pane_SetScaleXY(void *, f32, f32);
void *SuccessBackground_Get(void);
void *SuccessFaceFiles_Get(void);
void SuccessStage_DestroyParts(void *);
#pragma fp_contract off
#pragma cplusplus on
/* Changes the shape that closes the screen. */
extern "C" void SuccessWipe_SetPicture(u8 *arg0, s32 arg1) {
    V1B2C8C *p = ((V1B2C8C *)((SuccessWipe *)arg0)->unk8C);
    int flag;
    if (arg1 != 0) {
        SurfBuilder_AddGroup(((SuccessWipe *)arg0)->unk84, FILE_ScsDispBase1, arg1);
        Picture_SetData(p, SurfBuilder_Build(((SuccessWipe *)arg0)->unk84, 1));
        SuccessWipe_Place(arg0);
        flag = 1;
    } else {
        flag = 0;
    }
    p->vf10(flag);
}
#pragma cplusplus reset

/* Centres the closing shape for its present size. */
void SuccessWipe_Place(u8 *arg0) {
    f32 dx = 512.0f * ((SuccessWipe *)arg0)->unk208;
    f32 dy;
    dx -= 512.0f;
    dx *= 0.5f;
    dy = 448.0f * ((SuccessWipe *)arg0)->unk208;
    dy -= 448.0f;
    dy *= 0.5f;
    Pane_SetPosXY(((SuccessWipe *)arg0)->unk8C, -dx, -dy);
    Pane_SetScaleXY(((SuccessWipe *)arg0)->unk8C, ((SuccessWipe *)arg0)->unk208, ((SuccessWipe *)arg0)->unk208);
}

#pragma cplusplus on
extern "C" void fn_1_1F044C(void *, s32, void *);
/* Shows the map of the town. */
extern "C" void SuccessMap_Show(void *self, s32 arg1) {
    extern PictureAt lbl_1_data_48020[4];
    u8 *arg0 = (u8 *)self;
    u8 *e = arg0 + arg1 * 0x28;

    switch (((SuccessStage *)arg0)->maps[arg1].state) {
    case 5 ... 0x7FFFFFFF:
        ((SuccessStage *)arg0)->maps[arg1].state = 3;
        ((SuccessStage *)arg0)->maps[arg1].unk9 = 1;
        break;
    case 0:
        ((SuccessStage *)arg0)->maps[arg1].state = 1;
        ((SuccessStage *)arg0)->maps[arg1].unk9 = 1;
        ((SuccessStage *)arg0)->maps[arg1].alpha = 0;
        ((SuccessStage *)arg0)->maps[arg1].unkA = 0;
        if (((SuccessStage *)arg0)->maps[arg1].surfBuilder == 0) {
            if (((SuccessStage *)arg0)->maps[arg1].picture == 0) {
                ((SuccessStage *)arg0)->maps[arg1].picture = Picture_AddEmpty(((SuccessStage *)arg0)->windowLayer);
                Pane_SetRoot(((SuccessStage *)arg0)->maps[arg1].picture, 1);
            }
            if (((SuccessStage *)arg0)->maps[arg1].surfBuilder != 0) {
                delete ((VObjDel44E4D4 *)((SuccessStage *)arg0)->maps[arg1].surfBuilder);
                ((SuccessStage *)arg0)->maps[arg1].surfBuilder = 0;
            }
            ((SuccessStage *)arg0)->maps[arg1].surfBuilder = SurfBuilder_Create(0x40);
            fn_1_1F044C(((SuccessStage *)arg0)->maps[arg1].surfBuilder, FILE_ScsComMain, ((u8 *)lbl_1_data_48020));
            Picture_SetData(((SuccessStage *)arg0)->maps[arg1].picture, SurfBuilder_Build(((SuccessStage *)arg0)->maps[arg1].surfBuilder, 1));
            Picture_SetAlpha(((SuccessStage *)arg0)->maps[arg1].picture, ((SuccessStage *)arg0)->maps[arg1].alpha);
            if (!((((SuccessState *)lbl_1_bss_BA58)->flags138 >> 2) & 1) || ((SuccessState *)lbl_1_bss_BA58)->matchKind != 0) {
                ((SuccessStage *)arg0)->maps[arg1].unkA = 1;
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma fp_contract reset
/* Fades the map of the town out. */
void SuccessMap_Hide(void *arg0, s32 arg1) {
    ((u8 *)arg0 + arg1 * 0x28)[0x9C] = 5;
}

/* Fades the map out when its screen closes. */
void SuccessMap_HideAtExit(void *arg0, s32 arg1) {
    ((u8 *)arg0 + arg1 * 0x28)[0x9D] = 0;
    ((u8 *)arg0 + arg1 * 0x28)[0x9C] = 5;
}

extern void *SuccessStage_GetDateLayer(void *);
extern void SuccessDate_Draw(void *, s32);

#pragma cplusplus on
/* Fades and moves one of the maps. */
extern "C" s32 SuccessMap_Update(u8 * arg0_, s32 idx) {
    void * arg0 = (void *)arg0_;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *w; s8 st, x5, sub, x7; s16 al; u8 r[0x1E]; } E;
    typedef struct { u8 a[0x98]; E e[2]; u8 b[0x10]; s8 xF8; u8 c[0xB]; s8 x104; } S;
    s32 on = 0;
    S *p = (S *)arg0;
    E *e = &p->e[idx];
    switch (e->st) {
    default:
        return 0;
    case 1:
        SuccessMap_Place((u8 *)p, idx);
    case 2:
        if (e->sub == 1) {
            if (SuccessTalk_Get() != 0) {
                e->sub++;
            }
        } else if (e->sub == 2) {
            if (p->x104 != 0) {
                e->sub++;
            }
        } else if (e->sub == 3) {
            if (SuccessBackground_IsChanging(p) == 0) {
                e->sub = 0;
            }
        } else {
            e->st++;
        }
        break;
    case 3:
        if (p->xF8 != 1) {
            e->al += 16;
            if (e->al >= 0xFF) {
                e->al = 0xFF;
                e->st++;
            }
            on = 1;
        }
        break;
    case 4:
        SuccessMap_Scroll((u8 *)p, idx);
        break;
    case 5:
        e->al -= 16;
        if (e->al <= 0) {
            e->al = 0;
            e->st = 0;
            e->w->v10(0);
        } else {
            on = 1;
        }
        break;
    }
    if (on != 0) {
        Picture_SetAlpha(e->w, e->al);
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* Puts the map at once on its first place. */
extern "C" void SuccessMap_Place(u8 *arg0, s32 arg1) {
    u8 *e = arg0 + arg1 * 0x28;
    f32 z;
    SuccessMap_CenterOn(arg0, arg1, arg1 != 0 ? lbl_1_bss_93F6 : 0);
    *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)) = *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalX));
    z = 0.0f;
    *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)) = *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalY));
    *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedY)) = z;
    *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedX)) = z;
    Pane_SetPosXY(*(void **)(e + OFFSET_OF(SuccessStage, maps[0].picture)), *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)), *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)));
    (*(V1B2C8C **)(e + OFFSET_OF(SuccessStage, maps[0].picture)))->vf10(1);
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma fp_contract off
static inline f32 Clamp1CD52C(f32 v, f32 lo, f32 hi) {
    if (v > hi) {
        v = hi;
    } else if (v < lo) {
        v = lo;
    }
    return v;
}
typedef struct { f32 xA4, xA8, xAC, xB0, xB4, xB8; u8 q[0x28 - 0x18]; } Panel1CD52C;
typedef struct { u8 p[0xA4]; Panel1CD52C e[2]; } Screen1CD52C;
PictureAt lbl_1_data_48020[4] = {
    { 0x4006D358, -2.0f, 0.0f }, { 0x400AD878, 0.0f, 255.0f }, { 0x400EDB78, -2.0f, 510.0f },
    { 0, 0.0f, 0.0f }
};

/* Sets which place of the town the map has to centre on. */
void SuccessMap_CenterOn(void *self, s32 i, s32 kind) {
    Panel1CD52C *e = &((Screen1CD52C *)self)->e[i];
    f32 x;
    f32 y;
    switch (kind) {
    case 0:
        x = 262.0f;
        y = 218.0f;
        break;
    case 1:
        x = 0.0f;
        y = 263.0f;
        break;
    case 2:
        x = 201.0f;
        y = 304.0f;
        break;
    case 3:
        x = 74.0f;
        y = 296.0f;
        break;
    case 4:
        x = 324.0f;
        y = 157.0f;
        break;
    case 5:
        x = 548.0f;
        y = 183.0f;
        break;
    case 6:
        x = 480.0f;
        y = 105.0f;
        break;
    case 7:
        x = 381.0f;
        y = 257.0f;
        break;
    case 8:
        x = 139.0f;
        y = 239.0f;
        break;
    case 9:
        x = 351.0f;
        y = 287.0f;
        break;
    case 10:
        x = 301.0f;
        y = 317.0f;
        break;
    case 11:
        x = 390.0f;
        y = 341.0f;
        break;
    case 12:
        x = 371.0f;
        y = 347.0f;
        break;
    case 13:
        x = 266.0f;
        y = 123.0f;
        break;
    case 14:
        x = 165.0f;
        y = 90.0f;
        break;
    case 15:
        x = 75.0f;
        y = 145.0f;
        break;
    case 16:
        x = 65.0f;
        y = 113.0f;
        break;
    case 17:
        x = 331.0f;
        y = 287.0f;
        break;
    case 18:
        x = 279.0f;
        y = 258.0f;
        break;
    }
    {
        f32 ax;
        f32 ay;
        x = 896.0f * x / 512.0f;
        y = 768.0f * y / 448.0f;
        ax = Clamp1CD52C(256.0f - x, -382.0f, 0.0f);
        ay = Clamp1CD52C(224.0f - y, -320.0f, 0.0f);
        e->xAC = ax;
        e->xB0 = ay;
    }
    if (e->xAC != e->xA4) {
        e->xB4 = (e->xAC - e->xA4) / 9.0f;
        if (e->xAC > e->xA4) {
            if (e->xB4 < 1.0f) {
                e->xB4 = 1.0f;
            }
        } else {
            if (e->xB4 > -1.0f) {
                e->xB4 = -1.0f;
            }
        }
    } else {
        e->xB4 = 0.0f;
    }
    if (e->xB0 != e->xA8) {
        e->xB8 = (e->xB0 - e->xA8) / 9.0f;
        if (e->xB0 > e->xA8) {
            if (e->xB8 < 1.0f) {
                e->xB8 = 1.0f;
            }
        } else {
            if (e->xB8 > -1.0f) {
                e->xB8 = -1.0f;
            }
        }
    } else {
        e->xB8 = 0.0f;
    }
}
#pragma fp_contract reset

#pragma cplusplus on
#pragma cplusplus on
/* Moves the map towards its place. */
extern "C" void SuccessMap_Scroll(u8 *arg0, s32 arg1)
{
    u8 *e = arg0 + arg1 * 0x28;
    s32 moved = 0;
    f32 zeroX = 0.0f;
    f32 zeroY;

    if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedX)) != zeroX) {
        *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)) += *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedX));
        if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedX)) > zeroX) {
            if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)) >= *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalX))) {
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)) = *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalX));
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedX)) = zeroX;
            }
        } else {
            if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)) <= *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalX))) {
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)) = *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalX));
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedX)) = zeroX;
            }
        }
        moved = 1;
    }

    zeroY = 0.0f;
    if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedY)) != zeroY) {
        *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)) += *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedY));
        if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedY)) > zeroY) {
            if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)) >= *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalY))) {
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)) = *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalY));
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedY)) = zeroY;
            }
        } else {
            if (*(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)) <= *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalY))) {
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)) = *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].goalY));
                *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].speedY)) = zeroY;
            }
        }
        moved = 1;
    }

    switch (moved) {
    case 0:
        return;
    default:
        return Pane_SetPosXY(*(void **)(e + OFFSET_OF(SuccessStage, maps[0].picture)), *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].x)), *(f32 *)(e + OFFSET_OF(SuccessStage, maps[0].y)));
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Shows the sign with the date of the story. */
void SuccessDate_Show(u8 *arg0) {
    s8 s = *(s8 *)((u8 *)&((SuccessDate *)arg0)->unkEC);
    if (s >= 5) {
        ((SuccessDate *)arg0)->unkEC = 3;
    } else if (((SuccessDate *)arg0)->picture == 0 || s == 0) {
        ((SuccessDate *)arg0)->unkEC = 1;
        ((SuccessDate *)arg0)->unkF0 = 0xC0;
        ((SuccessDate *)arg0)->unkF4 = 8;
        ((SuccessDate *)arg0)->unkF6 = 0x94;
        ((SuccessDate *)arg0)->unkF2 = 0x94;
        ((SuccessDate *)arg0)->picture = Picture_AddEmpty(SuccessStage_GetDateLayer(arg0));
        Pane_SetRoot(((SuccessDate *)arg0)->picture, 1);
        SuccessDate_Draw(arg0, 0);
    }
}

#pragma cplusplus on
/* Takes the date sign away and deletes it. */
extern "C" void SuccessDate_Hide(u8 *arg0) {
    VObj1CD934 *o = ((VObj1CD934 *)((SuccessDate *)arg0)->picture);
    if (o != 0) {
        ((SuccessDate *)arg0)->unkEC = 5;
        ((SuccessDate *)arg0)->unkF4 = 0xC0;
        o->vf10(1);
        ((SuccessDate *)arg0)->unkEF = 1;
    }
}
#pragma cplusplus reset

/* Brings the date sign in again. */
void SuccessDate_SlideIn(u8 *arg0) {
    if (((SuccessDate *)arg0)->picture != 0) {
        ((SuccessDate *)arg0)->unkEC = 1;
        ((SuccessDate *)arg0)->unkF0 = 0xC0;
        ((SuccessDate *)arg0)->unkF4 = 8;
        ((SuccessDate *)arg0)->unkF6 = 0x94;
        ((SuccessDate *)arg0)->unkF2 = 0x94;
    }
}

#pragma cplusplus on
/* Takes the date sign out but keeps it. */
extern "C" void SuccessDate_SlideOut(u8 *arg0) {
    VObj1CD934 *o = ((VObj1CD934 *)((SuccessDate *)arg0)->picture);
    if (o != 0) {
        ((SuccessDate *)arg0)->unkEC = 5;
        ((SuccessDate *)arg0)->unkF4 = 0xC0;
        o->vf10(1);
        ((SuccessDate *)arg0)->unkEF = 0;
    }
}

#pragma cplusplus reset
#pragma cplusplus on
class Obj1CDA30 {
public:
    virtual ~Obj1CDA30();
    virtual void fC();
    virtual void f10(s32 a);
};
static inline void del1CDA30(void *p) { delete (Obj1CDA30 *)p; }
static inline void show1CDA30(Obj1CDA30 *self, s32 a) { self->f10(a); }
#pragma cplusplus reset
void SuccessDate_AddPicture(u8 *arg0, s32 arg1, s32 arg2);
extern u8 lbl_1_bss_BA58[];
#define SELF_1CDA30 ((u8 *)arg0)
/* Draws the date: year, month and week. */
void SuccessDate_Draw(void *arg0, s32 kind) {
    s32 n;
    u8 *g;

    if (*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, picture)) != 0) {
        if (*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkE4)) != 0) {
            del1CDA30(*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkE4)));
            *(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkE4)) = 0;
        }
        *(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkE4)) = SurfBuilder_Create(0x40);
        SuccessDate_AddPicture(SELF_1CDA30, 0, 0);
        SuccessDate_AddPicture(SELF_1CDA30, 1, 0);
        SuccessDate_AddPicture(SELF_1CDA30, 2, 0);
        g = lbl_1_bss_BA58;
        n = ((g[OFFSET_OF(SuccessState, year)] - 1) & 1);
        n = n * 3 + 0x17;
        SuccessDate_AddPicture(SELF_1CDA30, n++, 1);
        SuccessDate_AddPicture(SELF_1CDA30, n++, 1);
        SuccessDate_AddPicture(SELF_1CDA30, n, 1);
        SuccessDate_AddPicture(SELF_1CDA30, (g[OFFSET_OF(SuccessState, month)] - 1) % 12 + 3, 2);
        n = ((g[OFFSET_OF(SuccessState, week)] - 1) & 3) * 2 + 0xF;
        SuccessDate_AddPicture(SELF_1CDA30, n++, 3);
        SuccessDate_AddPicture(SELF_1CDA30, n, 3);
        Picture_SetData(*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, picture)), SurfBuilder_Build(*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkE4)), 1));
        Pane_SetPosXY(*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, picture)), (f32)*(s16 *)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkF0)), (f32)*(s16 *)(SELF_1CDA30 + OFFSET_OF(SuccessDate, unkF2)));
        show1CDA30(*(void **)(SELF_1CDA30 + OFFSET_OF(SuccessDate, picture)), 1);
        ((SuccessDate *)SELF_1CDA30)->pad0[OFFSET_OF(SuccessDate, unkED)] = kind;
        ((SuccessDate *)SELF_1CDA30)->pad0[OFFSET_OF(SuccessDate, unkEE)] = 0;
    }
}

/* Adds one of the pictures of the date sign. */
void SuccessDate_AddPicture(u8 *arg0, s32 arg1, s32 arg2) {
    s16 *p = Layout_GetPlace(FILE_ScsComMain, ((s32 *)((u8 *)lbl_1_data_48110))[arg2]);
    SurfBuilder_AddFromFileAt(((SuccessDate *)arg0)->unkE4, FILE_ScsComMain, ((s32 *)((u8 *)lbl_1_data_4809C))[arg1], p[0], p[1]);
}
#pragma cplusplus on
/* Slides the date sign and makes it blink when the date changes. */
extern "C" s32 SuccessDate_Update(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xE4]; V *xE4, *xE8; s8 xEC, xED, xEE, xEF; s16 xF0, xF2, xF4, xF6; s8 xF8; } S;
    S *p = (S *)arg0;
    if (p->xE8 == 0) {
        return 0;
    }
    switch (p->xEC) {
    default:
        return 0;
    case 1:
    case 2:
        p->xEC++;
        break;
    case 3:
        if (p->xF8 == 1) {
            break;
        }
        if (p->xF0 > p->xF4) {
            p->xF0 -= 20;
            if (p->xF0 < p->xF4) {
                p->xF0 = p->xF4;
            }
            ((s32 (*)(s32, f32))Pane_SetX)((s32)(p->xE8), (f32)p->xF0);
        }
        if (p->xF2 > p->xF6) {
            p->xF2 -= 20;
            if (p->xF2 < p->xF6) {
                p->xF2 = p->xF6;
            }
            ((s32 (*)(s32, f32))Pane_SetY)((s32)(p->xE8), (f32)p->xF2);
        }
        if (p->xF0 == p->xF4 && p->xF2 == p->xF6) {
            p->xEC++;
        }
        break;
    case 4:
        if (p->xED != 0) {
            p->xEE++;
            if (p->xEE >= 6) {
                p->xEE = 0;
                p->xED++;
                p->xE8->v10(p->xED & 1);
                if (p->xED == 9) {
                    p->xED = 0;
                }
            }
        }
        break;
    case 5:
        if (p->xF0 < p->xF4) {
            p->xF0 += 20;
            if (p->xF0 > p->xF4) {
                p->xF0 = p->xF4;
            }
            ((s32 (*)(s32, f32))Pane_SetX)((s32)(p->xE8), (f32)p->xF0);
        }
        if (p->xF2 < p->xF6) {
            p->xF2 += 20;
            if (p->xF2 > p->xF6) {
                p->xF2 = p->xF6;
            }
            ((s32 (*)(s32, f32))Pane_SetY)((s32)(p->xE8), (f32)p->xF2);
        }
        if (p->xF0 == p->xF4 && p->xF2 == p->xF6) {
            p->xEC = 0;
            if (p->xEF != 0) {
                if (p->xE8 != 0) {
                    V *o = p->xE8;
                    if (o != 0) {
                        o->v08(1);
                    }
                    p->xE8 = 0;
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
        break;
    }
    return 1;
}
#pragma cplusplus reset

/* Moves the date sign up or down to make room for the ability plate. */
void SuccessDate_SetHeight(u8 *arg0, s32 arg1, s32 arg2)
{
    void Pane_SetY(void *, f32);
    void *obj = ((SuccessDate *)arg0)->picture;
    s16 value;

    if (obj != 0) {
        if (arg1 == 0) {
            if (arg2 < -16) {
                arg2 = -16;
            } else if (arg2 > 108) {
                arg2 = 108;
            }
            value = arg2 + 148;
            ((SuccessDate *)arg0)->unkF6 = value;
            ((SuccessDate *)arg0)->unkF2 = value;
            ((void (*)(void *, f32))Pane_SetY)(((SuccessDate *)arg0)->picture, (f32)value);
        } else if (arg1 == 1) {
            value = arg2 + 148;
            ((SuccessDate *)arg0)->unkF2 = value;
            ((void (*)(void *, f32))Pane_SetY)(obj, (f32)value);
        } else {
            ((SuccessDate *)arg0)->unkF6 = arg2 + 148;
        }
    }
}

/* Puts the two buttons at the sides of the page names. */
void SuccessTabButtons_Place(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *p = arg0 + arg1 * 0x14;
    if (((GameState *)gGameState)->controllers[0] <= 1) {
        *(s16 *)(p + OFFSET_OF(SuccessStage, items20C[0].unk8)) = arg3 - 0x12;
        *(s16 *)(p + OFFSET_OF(SuccessStage, items20C[0].unkA)) = arg5 + 0x21;
    } else {
        *(s16 *)(p + OFFSET_OF(SuccessStage, items20C[0].unk8)) = arg3 - 0xF;
        *(s16 *)(p + OFFSET_OF(SuccessStage, items20C[0].unkA)) = arg5 + 0x1D;
    }
    *(s16 *)(p + OFFSET_OF(SuccessStage, items20C[0].unkC)) = arg4 + 2;
    *(s16 *)(p + OFFSET_OF(SuccessStage, items20C[0].unkE)) = arg6 + 2;
    *(void **)(p + OFFSET_OF(SuccessStage, items20C[0].unk4)) = Picture_AddEmpty(arg2);
    p[OFFSET_OF(SuccessStage, items20C[0].unk10)] = 0;
    p[OFFSET_OF(SuccessStage, items20C[0].unk11)] = 0;
}

/* A two-frame blinking sprite; five-word entries from +0x20C. */
extern s32 lbl_1_data_48120[4];

#pragma cplusplus on
/* Takes the two side buttons away. */
extern "C" void SuccessTabButtons_Remove(O1CE0EC *arg0, s32 arg1) {
    O1CE0EC *p = (O1CE0EC *)((u8 *)arg0 + arg1 * 0x14);
    if (p->p210 != 0) {
        delete p->p210;
        p->p210 = 0;
    }
    if (p->p20C != 0) {
        delete p->p20C;
        p->p20C = 0;
    }
}

#pragma cplusplus on
/* Makes the two side buttons blink. */
extern "C" void SuccessTabButtons_Blink(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x14;
    Blink1CE170 *e = (Blink1CE170 *)&((SuccessStage *)arg0)->items20C[arg1];
    if (((SuccessStage *)arg0)->items20C[arg1].unk4 != 0) {
        e->count++;
        if ((s8)e->count >= 15) {
            e->count = 0;
            e->frame ^= 1;
            if (e->sprite != 0) {
                delete e->sprite;
                e->sprite = 0;
            }
            e->sprite = (V1CE0EC *)SurfBuilder_Create(0x40);
            for (s32 i = 0; i < 2; i++) {
                SurfBuilder_AddFromFileAt(e->sprite, FILE_ScsButton, lbl_1_data_48120[e->frame + i * 2], e->x[i], e->y[i]);
            }
            Picture_SetData(e->layer, SurfBuilder_Build(e->sprite, 1));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

const f32 lbl_1_rodata_17A18[2] = { 9.0f, 0.0f };
u32 lbl_1_data_4809C[29] = {
    0x400096B0, 0x400096F8, 0x40009740, 0x4000A0DC, 0x4000A148, 0x4000A1B4, 0x4000A220, 0x4000A28C,
    0x4000A2F8, 0x4000A364, 0x4000A3D0, 0x4000A43C, 0x4000A4A8, 0x4000A514, 0x4000A580, 0x4000A5EC,
    0x4000A634, 0x4000A6A4, 0x4000A6EC, 0x4000A75C, 0x4000A7A4, 0x4000A814, 0x4000A85C, 0x40009ED4,
    0x40009F1C, 0x40009F64, 0x40009FD8, 0x4000A020, 0x4000A068
};
u32 lbl_1_data_48110[4] = { 0x40009600, 0x40009A70, 0x40009A74, 0x40009A78 };
s32 lbl_1_data_48120[4] = { 0x4001a050, 0x4001a0bc, 0x4001a128, 0x4001a194 };
void *lbl_1_data_48130[8] = {
    0, 0, (void *)SuccessStage_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessStage_ForgetChild,
    (void *)SuccessStage_Update, (void *)SuccessStage_Release, 0
};
void * gSuccessStage[2];
