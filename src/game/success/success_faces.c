/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *SuccessTalk_Get(void);
extern void SuccessFaces_Show(void *, s32, s32, s32, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern void Picture_Load(void *, s32, s32);
extern u8 lbl_1_bss_BA58[];
extern void Picture_SetAlpha(void *, s32);
extern u8 lbl_1_data_4B3F0[];
extern u8 lbl_1_data_4B2F8[];
extern void Picture_SetPaletteOffset(void *, s32);
int SuccessFaces_GetSkinPalette(void *);
#pragma cplusplus on
struct V1CE0EC { virtual ~V1CE0EC(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1B2C8C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF4;
struct Flags138 { u8 pad : 2; u8 b2 : 1; u8 rest : 5; };
struct Flags2C2D { u8 pad : 1; u8 b : 2; u8 rest : 5; };
extern void Node_SetAlpha(void *, f32);
extern void Picture_SetData(void *, void *);
extern const f32 lbl_1_rodata_14D08;
extern const f32 lbl_1_rodata_14D0C;
extern s32 Layout_CopyPoint(f32 *, s16 *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetRoot();

extern u8 *gMatch;
extern void *Engine_GetFiles(void);
extern void *Memory_NewInHeap(s32, s32);

extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern u8 lbl_1_bss_BA58[];
/* Constants of the event sequence in SuccessGameOver_PlayPictures */
typedef struct { f32 one; f64 fadeOut; f32 zero; f32 speed; f64 fadeIn; } K1BBA64;

void Screen_AttachNode(void *, s32);

extern void Picture_Create(void *);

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

extern "C" void *Memory_NewInHeap(s32, s32);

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
    Screen_AttachNode(p, (s32)arg0);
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

struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
typedef struct {
    fn_1_1B8064_pmf pmf;
    u8 ret;
    u8 restore;
    u8 pad[6];
} fn_1_1B8064_entry;
/* Copies the entry's handler to out; the caller passes the id too, but it isn't used. */
extern "C" void fn_1_1B812C(fn_1_1B8064_pmf *out, fn_1_1B8064_entry *entry, u16 id);
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
u16 Label_GetWidth(void *arg0);
#pragma cplusplus on
struct fn_1_1B8454_font {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *text);
};
extern "C" s32 Text_GetLetterSpacing(void *arg0);
static inline s32 fn_1_1B8454_width(void *text) {
    return ((s32 (*)(void *))Label_GetWidth)(text) + Text_GetLetterSpacing(text) - Text_GetLetterSpacing(text);
}
typedef struct {
    fn_1_1B8454_font *font;
    u16 x4;
    u16 text[1];
} fn_1_1B8454_line;
typedef struct {
    u8 pad0[0x1E4];
    fn_1_1B8454_line **lines;
    u8 pad1E8[0x1A80E - 0x1E8];
    u16 drawn;
    u8 pad1A810[0x1A83C - 0x1A810];
    u8 lineCount;
    u8 pad1A83D[0x1A848 - 0x1A83D];
    int icons[10];
    s32 iconCount;
} fn_1_1B8454_self;
typedef struct {
    s32 x;
    s32 y;
    f32 scale;
} fn_1_1B8454_layout;
static inline fn_1_1B8454_font *fn_1_1B8454_attach(fn_1_1B8454_self *self, void *icon, u16 line, fn_1_1B8454_layout *layout) {
    if (line >= self->lineCount) {
        line = self->lineCount - 1;
    }
    Pane_SetScaleXY(icon, layout->scale, layout->scale);
    fn_1_1B8454_font *font = self->lines[line]->font;
    Screen_AttachNode(icon, (s32)font);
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

extern void *Memory_NewInHeap(s32, s32);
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

extern void *Memory_NewInHeap(s32, s32);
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

extern void *Engine_GetFiles(void);

extern void Sound_Post(s32);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" u8 Player_GetSkinColor(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Player_GetSkinColor(void *arg0);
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

extern void *Picture_AddEmpty(void *);
#pragma dont_inline on

#pragma cplusplus on
extern "C" u8 Player_GetMainPosition(void *);
extern "C" u16 *Player_GetSavedName(void *);

#pragma cplusplus reset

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
typedef struct { f32 scale; u16 base; s16 x; s16 y; } CursorKind17188;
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

extern void Sound_Post(s32);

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
struct Bits1C19D0 { u8 a : 1, b : 4, c : 1, d : 2; };
struct G1C19D0 {
    u8 pad0[0x108];
    u8 step;
    u8 unk109;
    u8 pad10A[0x2E];
    Bits1C19D0 unk138;
    Bits1C19D0 unk139;
    Bits1C19D0 unk13A;
    u8 pad13B[3];
    u8 unk13E;
    u8 pad13F[0x2B09];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 unk2C4B;
    u8 unk2C4C;
    u8 unk2C4D;
};
namespace q1C19D0 { extern "C" struct G1C19D0 lbl_1_bss_BA58; }
extern "C" void SuccessStage_PlayEvent(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[232];
extern void Sound_Post(s32);

#pragma function_align 4

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Sound_Post(s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
struct G1C306C {
    u8 pad0[0x111];
    u8 no;
    u8 used[0x44];
    u8 kind;
};
namespace q1C306C { extern "C" struct G1C306C lbl_1_bss_BA58; }
extern "C" void SuccessStage_PlayEvent(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus on
struct G1C34F0 {
    u8 pad0[0x109];
    u8 unk109;
    u8 pad10A[0x2B26];
    u32 pad2C30 : 12;
    u32 unk2C30 : 3;
    u32 pad2C31 : 17;
    u8 pad2C34[0x14];
    u8 year;
    u8 month;
    u8 week;
    s8 unk2C4B;
    s8 unk2C4C;
    u8 unk2C4D;
};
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

extern u8 Player_GetSkinColor(void *arg0);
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

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SuccessBackground_IsChanging(void *arg0);
extern "C" s32 SuccessBackground_IsSetByEvent(void *arg0);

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
struct Data46C98 {
    u8 pad0[0x3D8];
    const u16 *unk3D8[9];
    void *unk3FC[3];
    void *unk408[2];
    void *unk410[2];
    s32 unk418[7];
    s32 unk434[7];
    s32 unk450[8];
    s32 unk470[2];
    s32 unk478[2];
    s32 unk480[2];
    s32 unk488[2];
    s32 unk490[2];
    s32 unk498[2];
    s32 unk4A0[6];
    void *unk4B8[6];
    s32 unk4D0;
};
/* The same tables as this menu's code uses them (.data+0x47094). */
void SuccessSettings_DrawValues(u8 *);
#pragma cplusplus on
class Part1C7904 {
public:
    virtual void vf08(s32) = 0;
    virtual void vf0C() = 0;
    virtual void vf10(s32) = 0;
};
/* The menu object SuccessSettings_Build fills in. */
struct Screen1C7904 {
    u8 pad0[0x38];
    s32 parent;
    u8 pad3C[0x10];
    Part1C7904 *layer;
    void *res;
    void *panel;
    void *titles[3];
    Part1C7904 *cursor;
    Part1C7904 *arrows[2];
    void *frame;
    void *labels[7];
    void *mode;
    void *highlight;
    void *text;
    u8 pad9C[4];
    u8 fade[0x11E];
    s16 fadeLevel;
    s8 fadeDir;
};
#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus on
struct G1C7894 { u8 pad[0x138]; u8 pad0 : 1; u8 b1 : 1; u8 rest : 6; };
namespace q1C7894 { extern "C" struct G1C7894 lbl_1_bss_BA58; }

#pragma cplusplus reset
#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void Pane_AddY(void *, f32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessSettings_DrawValues(u8 *);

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
struct S1CAE78 { u8 pad[0x138]; u8 f138; u8 pad139; u8 f13A; u8 pad13B[0x29]; u8 f164; };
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

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 Player_GetMainPosition(void *);
static inline s32 fn_1_1CBA84_isMode34(void) {
    return lbl_1_bss_BA58[0x13E] == 3 || lbl_1_bss_BA58[0x13E] == 4;
}

extern u8 lbl_1_bss_BA58[];

extern u32 Success_LoadHeroFaces(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *Engine_GetFiles(void);
extern "C" s32 FileLoader_IsBusy(void *);
extern "C" void SuccessStreaks_Update(u8 *);
extern "C" void SuccessFaces_Update(u8 *);
extern "C" void SuccessMark_Update(u8 *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);

#pragma cplusplus reset

#pragma fp_contract reset

/* A two-frame blinking sprite; five-word entries from +0x20C. */
struct Blink1CE170 {
    struct V1CE0EC *sprite;
    void *layer;
    s16 x[2];
    s16 y[2];
    u8 count;
    s8 frame;
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on

#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

void SuccessFaces_Reset(u8 *arg0);

#pragma cplusplus on
extern "C" void SuccessFaces_Hide(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessBackground_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SuccessBackground_GetPicture(void *, s32);
extern "C" s32 SuccessBackground_GetFile(void *, s32);
extern "C" s32 lbl_1_data_48AF0[];

/* Puts a background on the stage. */
extern "C" void SuccessBackground_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    V1B2C8C *p;
    arg0[0x105] = arg0[0x105] | (arg1 << 1);
    p = *(V1B2C8C **)(arg0 + arg1 * 4 + 0x5C);
    if (arg2 >= 0x31 && arg2 <= 0x34) {
        Picture_Load(p, 0xEF5, lbl_1_data_48AF0[(u32)(arg2 - 0x31)]);
    } else {
        Picture_Load(p, SuccessBackground_GetFile(*(void **)(arg0 + 0xFC), arg3), SuccessBackground_GetPicture(*(void **)(arg0 + 0xFC), arg3));
    }
    Pane_SetPosXY(p, 0.0f, 0.0f);
    p->vf10(1);
}
#pragma cplusplus reset

s32 FileLoader_IsBusy(void *);
/* Tells whether the background is changing or files are being loaded. */
s32 SuccessBackground_IsChanging(void *arg0)
{
    if (*(s8 *)((u8 *)arg0 + 0x104) != 0 || FileLoader_IsBusy(Engine_GetFiles()) != 0) {
        return 1;
    }
    return 0;
}

void *SuccessTalk_Get(void);
/* Tells whether the scene that is on has already put a background. */
s32 SuccessBackground_IsSetByEvent(void *arg0) {
    if (SuccessTalk_Get() != 0) {
        return *(s8 *)((u8 *)arg0 + 0x104) | *(s16 *)((u8 *)arg0 + 0x10A);
    }
    return -1;
}

/* Starts or ends the moving coloured streaks behind the characters of a scene. */
void SuccessStreaks_Set(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        arg2 %= 5;
        arg0[0x116] = 1;
        arg0[0x117] = arg2;
    } else {
        arg0[0x116] = 20;
    }
    arg0[0x118] = 0;
    arg0[0x119] = 0;
}

#pragma opt_propagation off
/* Opens the coloured streaks, keeps them moving and closes them. */
void SuccessStreaks_Update(u8 * arg0_) {
    void SuccessStreaks_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
    extern u8 lbl_1_data_48168[];
    void * arg0 = (void *)arg0_;
    typedef struct { u8 a[0x116]; s8 st; u8 on; s8 tick; s8 no; } S;
    typedef struct { u8 a[0x998]; s32 t0[6]; s32 t1[6]; s32 t2[3]; } T9;
    u8 *d = (u8 *)lbl_1_data_48168;
    S *p = (S *)arg0;
    s32 i;
    s32 *t1;
    s32 *t0;
    s32 k;
    s8 q;
    s32 *t2;
    switch (p->st) {
    default:
        p->st = 0;
        break;
    case 1:
        p->tick++;
        if (p->tick & 1) {
            t1 = (s32 *)(d + 0x9B0);
            t0 = (s32 *)(d + 0x998);
            k = p->no * 4;
            ((s32 (*)())SuccessStreaks_Draw)(p, 0, *(s32 *)((u8 *)t0 + k), *(s32 *)((u8 *)t1 + k) != 0 ? p->on : 0);
            t1 = (s32 *)(d + 0x9B0);
            ((s32 (*)())SuccessStreaks_Draw)(p, 1, t1[p->no], 0);
            p->no++;
            if (p->no >= 6) {
                p->tick = 0;
                p->no = 0;
                p->st = 10;
            }
        }
        break;
    case 10:
        p->tick--;
        if (p->tick < 0) {
            p->tick = 15;
            t2 = (s32 *)(d + 0x9C8);
            ((s32 (*)())SuccessStreaks_Draw)(p, 1, t2[p->no], 0);
            p->no++;
            p->no %= 3;
        }
        break;
    case 20:
        p->tick++;
        if (p->tick & 1) {
            t1 = (s32 *)(d + 0x9B0);
            t0 = (s32 *)(d + 0x998);
            q = p->no;
            k = q;
            ((s32 (*)())SuccessStreaks_Draw)(p, 0, t0[5 - k], t1[k] != 0 ? p->on : 0);
            t1 = (s32 *)(d + 0x9B0);
            ((s32 (*)())SuccessStreaks_Draw)(p, 1, t1[5 - p->no], 0);
            p->no++;
            if (p->no >= 6) {
                for (i = 0; i < 2; i++) {
                    ((s32 (*)())SuccessStreaks_Draw)(p, i, 0, 0);
                }
                p->st = 0;
            }
        }
        break;
    }
}
#pragma opt_propagation reset

#pragma cplusplus on
extern "C" u8 Picture_GetPaletteOffset(void *);
/* Draws one of the two parts of the coloured streaks. */
extern "C" void SuccessStreaks_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    V1B2C8C *p = *(V1B2C8C **)(arg0 + arg1 * 4 + 0x64);
    int flag;
    if (arg2 != 0) {
        u8 value = Picture_GetPaletteOffset(p);
        if (value != 0 && value != arg3) {
            Picture_SetData(p, 0);
            Picture_SetPaletteOffset(p, 0);
        }
        Picture_Load(p, 0x1049, arg2);
        Pane_SetPosXY(p, 416.0f, 240.0f);
        Picture_SetPaletteOffset(p, (u8)arg3);
        flag = 1;
    } else {
        flag = 0;
    }
    p->vf10(flag);
}
#pragma cplusplus reset

/* Tells whether the coloured streaks are still opening. */
int SuccessStreaks_IsOpening(u8 *arg0) {
    if ((s32)arg0[0x116] == 1 && (s8)arg0[0x119] < 5) {
        return 1;
    }
    return 0;
}

u8 Player_GetSkinColor(void *arg0);
void SuccessFaces_ClearEntry(u8 *arg0, u8 *arg1);
/* Takes a character off the stage. */
void SuccessFaces_Remove(u8 *arg0, int arg1) {
    int i;
    u8 *p;
    for (i = 0, p = arg0 + 0x11A; i < 4; i++, p += 0x14) {
        if (p[2] == arg1) {
            SuccessFaces_ClearEntry(arg0, p);
            break;
        }
    }
    for (i = 0, p = arg0 + 0x16A; i < 4; i++, p += 0x14) {
        if (p[2] == arg1) {
            SuccessFaces_ClearEntry(arg0, p);
            break;
        }
    }
}

extern u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1);
extern u32 SuccessFaceFiles_IsLoaded(void *arg0, s32 arg1);
extern s32 SuccessFaceFiles_HasRoom(void *arg0);
extern s32 SuccessFaceFiles_GetAt(void *arg0, s32 arg1);
extern s32 SuccessFaces_IsNeeded(u8 *arg0, s32 arg1, s32 arg2);
extern void SuccessFaces_Hide(u8 *arg0, s32 arg1);
extern void SuccessFaceFiles_Unload(void *arg0, s32 arg1);
extern void SuccessFaceFiles_Load(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
/* Loads the file of a character, freeing the one of another that is not needed. */
void SuccessFaces_Load(u8 *arg0, s32 arg1, s32 arg2) {
    s32 id;
    s32 i;
    s32 id2;
    s32 j;
    u8 cur;

    if (arg2 == 1 || arg2 == 0x36) {
        return;
    }
    arg2 = SuccessFaces_GetActualCharacter(arg0, arg2);
    if (SuccessFaceFiles_IsLoaded(*(void **)(arg0 + 0x100), arg2) == 1) {
        return;
    }
    if (SuccessFaceFiles_HasRoom(*(void **)(arg0 + 0x100)) == 0) {
        for (i = 5; i >= 0; i--) {
            id = SuccessFaceFiles_GetAt(*(void **)(arg0 + 0x100), i);
            if (SuccessFaces_IsNeeded(arg0, 0, id) == 0) {
                SuccessFaces_Hide(arg0, id);
                SuccessFaceFiles_Unload(*(void **)(arg0 + 0x100), id);
                break;
            }
        }
        if (i < 0) {
            for (j = 5; j >= 0; j--) {
                id2 = SuccessFaceFiles_GetAt(*(void **)(arg0 + 0x100), j);
                if (SuccessFaces_IsNeeded(arg0, 1, id2) == 0) {
                    SuccessFaces_Hide(arg0, id2);
                    SuccessFaceFiles_Unload(*(void **)(arg0 + 0x100), id2);
                    break;
                }
            }
            if (j < 0) {
                return;
            }
        }
    }
    if (arg1 != 0) {
        cur = arg0[0x1C4];
        (arg0 + 0x1BE)[(s8)cur] = arg2;
        arg0[0x1C4] = (s8)(u8)(cur + 1) % 6;
    }
    SuccessFaceFiles_Load(*(void **)(arg0 + 0x100), arg2);
    arg0[0x1C6] |= 1;
}

u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
/* Tells whether a character is on the stage or will come soon. */
s32 SuccessFaces_IsNeeded(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 id = SuccessFaces_GetActualCharacter(arg0, arg0[i * 0x14 + 0x11C]);
        if (id == arg2) {
            return 1;
        }
        if (arg2 == arg0[i + 0x1BA]) {
            return 1;
        }
    }
    if (arg1 != 0) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if (arg2 == arg0[i + 0x1BE]) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

/* Takes all the characters off, and can leave only the player. */
void SuccessFaces_Clear(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *p = arg0 + 0x11A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    p = arg0 + 0x16A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    if (arg1 != 0) {
        SuccessFaces_Show(arg0, 1, 0, 0, 1, 0);
    }
}

/* Sets which character takes one of the four open parts of a scene. */
void SuccessFaces_SetStandIn(u8 *arg0, s32 arg1, u8 arg2) {
    *(u8 *)(arg0 + arg1 + 0x1C7) = arg2;
}

void fn_1_1CFD60(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1 + 0x1CB] = arg2;
}

/* Tells which open part a character number stands for. */
s32 SuccessFaces_GetStandInPart(u8 *arg0, u32 arg1) {
    s32 ret = -1;
    u32 x = arg1 - 0x3E;
    if (x <= 3) {
        ret = (s32)x % 4;
    }
    return ret;
}

/* Gives the real character behind a number of the scene. */
u32 SuccessFaces_GetActualCharacter(u8 *arg0, u32 arg1) {
    u32 ret = arg1;
    s32 idx = SuccessFaces_GetStandInPart(arg0, arg1);
    if (idx != -1) {
        ret = *(u8 *)(arg0 + idx + 0x1C7);
    }
    return ret;
}

/* Puts a character on the stage with a face, a pose and a place. */
void SuccessFaces_Show(void *arg0, s32 id, s32 a, s32 b, s32 c, s32 d) {
    void SuccessFaces_SetPlace(void *arg0, u8 *p, s32 mode, s32 idx, s32 reset);
    extern u8 lbl_1_data_48168[];
    typedef struct { u8 r0, k, no; s8 a, b, c; u8 r1[14]; } E;
    typedef struct { u8 a[0x11A]; E e[4]; u8 b[0x5C]; u8 fl; u8 c[4]; s8 t[8]; } S;
    E *e;
    s32 i;
    s32 r;
    if (id == 0) {
        return;
    }
    SuccessFaces_Load(arg0, 0, id);
    for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
        if (e->no == id) {
            break;
        }
    }
    if (i >= 4) {
        for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
            if (e->no == 0) {
                break;
            }
        }
        if (i >= 4) {
            for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
                if (e->k == 5) {
                    break;
                }
            }
            if (i >= 4) {
                for (i = 0; i < 4; i++) {
                e = &((S *)arg0)->e[i];
                    if (e->k == 0) {
                        break;
                    }
                }
            }
            if (i >= 4) {
                e = &((S *)arg0)->e[3];
            }
        }
        SuccessFaces_Hide(arg0, SuccessFaces_GetActualCharacter(arg0, e->no));
        ((s32 (*)())SuccessFaces_ClearEntry)(arg0, e);
    }
    e->no = id;
    i = SuccessFaces_GetActualCharacter(arg0, id) - 1;
    i = a + i * 0x28;
    e->a = ((s8 *)lbl_1_data_48168)[i];
    if (b >= 0) {
        e->b = b;
    }
    ((s32 (*)())SuccessFaces_SetPlace)(arg0, e, b, c, d);
    switch (e->no) {
    case 0x01:
    case 0x36:
    case 0x1C:
        switch (a) {
        case 0x1B:
            e->c = 7;
            break;
        case 0x1D:
            e->c = 6;
            break;
        default:
            e->c = SuccessFaces_GetSkinPalette(arg0);
            break;
        }
        break;
    case 3:
    case 4:
        e->c = SuccessFaces_GetSkinPalette(arg0);
        break;
    default:
        r = SuccessFaces_GetStandInPart(arg0, e->no);
        if (r != -1) {
            e->c = ((S *)((u8 *)arg0 + r))->t[0];
        } else {
            e->c = 0;
        }
        break;
    }
    if (e->no == 1 || e->no == 0x36) {
        if ((u32)Success_LoadHeroFaces(*(void **)(gMatch + 0x1A0AC)) == 1) {
            ((S *)arg0)->fl |= 2;
        }
    }
}

/* Gives the colour set of one's own player by his skin colour. */
int SuccessFaces_GetSkinPalette(void *arg0) {
    int r;
    switch (Player_GetSkinColor(lbl_1_bss_BA58)) {
    default: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 5; break;
    case 4: r = 3; break;
    case 5: r = 4; break;
    }
    return r;
}

const s16 stopX1D0174[6] = { -88, 88, 168, 344, 424, 600 };
/* Sends a character to one of the six places of the stage. */
void SuccessFaces_SetPlace(void *arg0, u8 *p, s32 mode, s32 idx, s32 reset) {
    s16 cur;
    s16 target;
    s32 step;

    if (idx < 0) {
        return;
    }
    idx %= 6;
    p[1] = idx;
    if (reset == 0) {
        *(s16 *)(p + 8) = stopX1D0174[idx];
    } else if (*(s16 *)(p + 8) == 0) {
        if (mode == 0) {
            *(s16 *)(p + 8) = -0x58;
        } else if (mode == 1) {
            *(s16 *)(p + 8) = 600;
        }
    }
    cur = *(s16 *)(p + 8);
    target = stopX1D0174[idx];
    *(s16 *)(p + 0xC) = target;
    if (cur != target) {
        step = target - cur;
        step = step < 0 ? -step : step;
        step /= (s8)p[6];
        if (step <= 0) {
            step = 1;
        }
        *(s16 *)(p + 0x10) = step;
    }
}

extern s32 SuccessFaceFiles_IsLoading(void *);
extern s32 SuccessFaces_TakeNext(void *);
extern void SuccessFaces_Draw(void *, s32, s32);

#pragma cplusplus on
/* Draws the characters in order when their files are ready. */
extern "C" void SuccessFaces_Update(u8 *arg0) {
    s32 i;
    if (arg0[0x1C6] & 2) {
        if (FileLoader_IsBusy(Engine_GetFiles()) != 0) {
            return;
        }
        arg0[0x1C6] ^= 2;
    }
    if (SuccessFaceFiles_IsLoading(*(void **)(arg0 + 0x100)) != 0) {
        return;
    }
    arg0[0x1C6] = 0;
    arg0[0x1C5] = 0;
    for (i = 3; i >= 0; i--) {
        s32 res = SuccessFaces_TakeNext(arg0);
        if (res >= 0) {
            SuccessFaces_Draw(arg0, i, res);
        } else {
            arg0[0x1BA + i] = 0;
            (*(V1B2C8C **)(arg0 + i * 4 + 0x6C))->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Tells whether the file of a character is being loaded. */
s32 SuccessFaceFiles_IsLoading(void* arg0) {
    return *(u8*)((u8*)arg0 + 0x54);
}

#pragma cplusplus on
extern "C" s32 SuccessFaces_TakeNext(void *arg0);

#pragma opt_common_subs off
/* Chooses the next character to draw, by who is in front. */
s32 SuccessFaces_TakeNext(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 best_idx = -1;
    s32 best_val = -1;
    s32 i;
    for (i = 0; i < 4; i++) {
        if ((p[0x1C5] & (1 << i)) == 0 && p[0x11C + i * 0x14] != 0) {
            s32 val = p[0x11A + i * 0x14];
            if (val > best_val) {
                best_idx = i;
                best_val = val;
            }
        }
    }
    if (best_idx >= 0) {
        p[0x1C5] = p[0x1C5] | (1 << best_idx);
    }
    return best_idx;
}
#pragma opt_common_subs reset
extern "C" void SuccessFaces_Move(void *arg0, u8 *arg1);
/* Draws a character with his face and pose at his place. */
extern "C" void SuccessFaces_Draw(void *arg0, s32 i, s32 k) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 r0[2]; u8 no; s8 a, b, c; u8 r1[2]; s16 x, y; u8 r2[8]; } E;
    typedef struct { u8 a[0x6C]; V *w[4]; u8 b[0x7E]; s16 al; u8 c[0x1E]; E e[4]; E s[4]; u8 st[4]; } S;
    V *w = ((S *)arg0)->w[i];
    E *e = &((S *)arg0)->e[k];
    E *s;
    s32 n;
    s32 id;
    u8 v;
    n = ((s32 (*)(s32, s32))SuccessFaces_GetActualCharacter)((s32)(arg0), (s32)(e->no));
    id = 0;
    if (n != 0) {
        s32 q = n - 1;
        id = ((s32 *)lbl_1_data_4B2F8)[q];
    }
    if (n == 0 || id == 0) {
        w->v10(0);
        return;
    }
    ((s32 (*)(s32, s32))SuccessFaces_Move)((s32)(arg0), (s32)(e));
    s = &((S *)arg0)->s[i];
    if (s->no != n || s->a != e->a || s->b != e->b || s->c != e->c) {
        ((S *)((u8 *)arg0 + i))->st[0] = n;
        s->no = n;
        s->a = e->a;
        s->b = e->b;
        s->c = e->c;
        v = Picture_GetPaletteOffset(w);
        if (v != 0 && v != s->c * 16) {
            Picture_SetData(w, 0);
            Picture_SetPaletteOffset(w, 0);
        }
        {
            s32 q = n - 1;
            Picture_Load(w, id, ((s32 (*)[0x50])lbl_1_data_4B3F0)[q][s->b + s->a * 2]);
        }
        Picture_SetPaletteOffset(w, (u8)(s->c << 4));
        Picture_SetAlpha(w, ((S *)arg0)->al);
        w->v10(1);
        s->y = -1;
        if ((e->no == 1 || e->no == 0x36) && (s32)((u8 *)e)[3] == 0xC) {
            Sound_Post(0x2333);
        }
    }
    if (s->x != e->x || s->y != e->y) {
        s->x = e->x;
        s->y = e->y;
        Pane_SetPosXY(w, (f32)s->x, (f32)s->y);
    }
}

/* Hides the drawing of a character. */
extern "C" void SuccessFaces_Hide(u8 *arg0, s32 arg1) {
    u8 *q;
    s32 i;
    if (arg1 != 0) {
        q = arg0;
        for (i = 0; i < 4; i++) {
            if (arg1 == arg0[0x1BA + i]) {
                arg0[0x1BA + i] = 0;
                (*(V1B2C8C **)(q + 0x6C))->vf10(0);
            }
            q += 4;
        }
    }
}
#pragma cplusplus reset

/* Moves a character towards his place. */
void SuccessFaces_Move(void *arg0, u8 *arg1) {
    s16 tx = *(s16 *)(arg1 + 0xC);
    s16 cx = *(s16 *)(arg1 + 0x8);
    s16 ty;
    s16 cy;
    if (cx < tx) {
        *(s16 *)(arg1 + 0x8) = cx + *(s16 *)(arg1 + 0x10);
        if (*(s16 *)(arg1 + 0x8) > tx) {
            *(s16 *)(arg1 + 0x8) = tx;
        }
    } else if (cx > tx) {
        *(s16 *)(arg1 + 0x8) = cx - *(s16 *)(arg1 + 0x10);
        if (*(s16 *)(arg1 + 0x8) < tx) {
            *(s16 *)(arg1 + 0x8) = tx;
        }
    }
    ty = *(s16 *)(arg1 + 0xE);
    cy = *(s16 *)(arg1 + 0xA);
    if (cy < ty) {
        *(s16 *)(arg1 + 0xA) = cy + *(s16 *)(arg1 + 0x12);
        if (*(s16 *)(arg1 + 0xA) > ty) {
            *(s16 *)(arg1 + 0xA) = ty;
        }
    } else if (cy > ty) {
        *(s16 *)(arg1 + 0xA) = cy - *(s16 *)(arg1 + 0x12);
        if (*(s16 *)(arg1 + 0xA) < ty) {
            *(s16 *)(arg1 + 0xA) = ty;
        }
    }
}

/* Tells whether some character of the scene is not ready yet. */
s32 SuccessFaces_AreLoading(void *arg0)
{
    if (*(u8 *)((u8 *)arg0 + 0x1C6) != 0 && SuccessFaceFiles_IsLoading(*(void **)((u8 *)arg0 + 0x100)) != 0) {
        return 1;
    }
    return 0;
}

/* Puts a character in front of the others. */
void SuccessFaces_BringToFront(u8 *arg0, s32 id) {
    typedef struct { u8 pri; u8 b; u8 id; u8 c[17]; } E;
    typedef struct { u8 a[0x11A]; E e[4]; } S;
    S *p = (S *)arg0;
    E *e = p->e;
    s32 lo = 0xFF;
    s32 hi = 0;
    s32 i;
    for (i = 0; i < 4; i++, e++) {
        if (e->id != 0 && e->id != id) {
            if (e->pri > hi) {
                hi = e->pri;
            }
            if (e->pri < lo) {
                lo = e->pri;
            }
        }
    }
    hi++;
    hi -= lo;
    if (hi > 0xFF) {
        hi = 0xFF;
    }
    e = p->e;
    for (i = 0; i < 4; i++, e++) {
        if (e->id != 0) {
            if (e->id == id) {
                e->pri = hi;
            } else {
                e->pri = e->pri - lo;
            }
        }
    }
}

/* Finds in which of the four entries a character is. */
s32 SuccessFaces_Find(u8 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (arg1 == arg0[i * 0x14 + 0x11C])
            return i;
    }
    return -1;
}

/* Tells in which place of the stage a character is. */
s32 SuccessFaces_GetPlaceOf(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (arg1 == p[0x11C]) {
            return arg0[i * 0x14 + 0x11B];
        }
        p += 0x14;
    }
    return -1;
}

/* Tells the place of the character of an entry. */
s32 SuccessFaces_GetPlaceOfEntry(void *arg0, s32 index) {
    u8 *entry = (u8 *)arg0 + (index % 4) * 0x14;
    if (entry[0x11C] != 0) {
        return entry[0x11B];
    }
    return -1;
}

#pragma function_align 4
/* Tells which character is at a place of the stage. */
s32 SuccessFaces_GetAtPlace(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    arg1 %= 6;
    for (i = 0; i < 4; i++) {
        if (arg1 == p[0x11B]) {
            return arg0[i * 0x14 + 0x11C];
        }
        p += 0x14;
    }
    return -1;
}
/* Tells whether some character is still moving. */
s32 SuccessFaces_AreMoving(u8 *arg0) {
    u8 *slot = arg0 + 0x11A;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (slot[2] != 0 && *(s16 *)(slot + 8) != *(s16 *)(slot + 0xC)) {
            return 1;
        }
        slot += 0x14;
    }
    return 0;
}

/* Sends a character to another height. */
void SuccessFaces_MoveVertically(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = SuccessFaces_Find(arg0, arg1);
    if (idx != -1) {
        s32 v = 0x140 - arg2;
        u8 *p;
        s16 sv;
        s32 old;
        s32 d;
        if (v < -0x7FFF) {
            v = -0x7FFF;
        } else if (v > 0x7FFF) {
            v = 0x7FFF;
        }
        sv = v;
        p = arg0 + idx * 0x14;
        *(s16 *)(p + 0x128) = v;
        old = *(s16 *)(p + 0x124);
        if (old != sv) {
            d = sv - old;
            if (d < 0) {
                d = -d;
            }
            d /= (s8)p[0x120];
            if (d <= 0) {
                d = 1;
            }
            *(s16 *)(p + 0x12C) = d;
        }
    }
}

/* Sets in how many frames a character gets to his place. */
void SuccessFaces_SetSpeed(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = SuccessFaces_Find(arg0, arg1);
    if (idx != -1) {
        arg2 += 6;
        if (arg2 < 1) {
            arg2 = 1;
        } else if (arg2 > 0x7F) {
            arg2 = 0x7F;
        }
        arg0[idx * 0x14 + 0x120] = arg2;
    }
}

/* Starts the little sign of feeling next to a character. */
void SuccessMark_Start(u8 *arg0, s32 arg1, s32 arg2) {
    u8 t = arg1 - 0x10000 + 0xEF4;
    arg0[0x1D0] = (s8)t % 7;
    arg0[0x1D1] = (SuccessFaces_GetPlaceOf(arg0, arg2) - 1) & 3;
    arg0[0x1D2] = 0;
    arg0[0x1D3] = 0;
    arg0[0x1CF] = 1;
}
const s16 markPos1D0CD4[2][4][2] = { { { 156, 184 }, { 236, 184 }, { 272, 184 }, { 352, 184 } }, { { 52, 208 }, { 132, 208 }, { 384, 208 }, { 464, 208 } } };
#pragma cplusplus on
#pragma fp_contract off
struct O1D0CD4 { virtual ~O1D0CD4(); virtual void m0C(); virtual void m10(s32); };
extern "C" void SuccessMark_Draw(u8 *arg0, s32 arg1, s32 arg2, f32 alpha, f32 scale);
struct S1D0CD4 { u8 pad[0x4c]; void *x4c; u8 pad1[0x7c - 0x50]; O1D0CD4 *a[2]; u8 pad2[0x1cf - 0x84]; u8 state; s8 kind, sub, t; };
#define SPRITE(n, id, al, sc) SuccessMark_Draw((u8 *)self, n, id, al, sc)
extern "C" f64 sin(f64);
extern "C" void Pane_AddPosXY(void *, f32, f32);
/* Moves the little sign of feeling next to a character, with its sound. */
extern "C" void SuccessMark_Update(u8 *self_) {
    s32 snd;
    S1D0CD4 *self = (S1D0CD4 *)self_;

    if ((s8)self->state == 0) return;
    snd = 0;
    if ((s8)(s32)self->state == 1) {
        for (s32 i = 0; i < 2; i++) self->a[i] = (O1D0CD4 *)Picture_AddEmpty(self->x4c);
    }
    switch (self->kind) {
    case 0:
        if ((s32)self->state == 1) {
            snd = 0x232a;
            if (self->sub < 2) {
                SPRITE(0, 0x40009688, 1.0f, 1.0f);
                SPRITE(1, 0x400097d0, 1.0f, 1.0f);
            } else {
                SPRITE(0, 0x40009740, 1.0f, 1.0f);
                SPRITE(1, 0x40009788, 1.0f, 1.0f);
            }
        } else {
            if (self->t > 0x13) self->state = 0;
        }
        break;
    case 1:
        if ((s32)self->state == 1) {
            snd = 0x232b;
            if (self->sub < 2) SPRITE(0, 0x4000998c, 1.0f, 0.5f);
            else SPRITE(0, 0x400099d4, 1.0f, 1.0f);
        } else {
            s32 t = self->t;
            if (t < 5) {
                f32 s = 0.5 + 0.3 * t;
                ((void (*)(void *, f32, f32))Pane_SetScaleXY)(self->a[0], s, s);
            } else if (t < 15) {
                ((void (*)(void *, f32, f32))Pane_SetScaleXY)(self->a[0], 1.0f, 1.0f);
            } else {
                self->state = 0;
            }
        }
        break;
    case 2:
        if ((s32)self->state == 1) {
            snd = 0x225f;
            SPRITE(0, 0x40009818, 0.0f, 1.0f);
        } else {
            s32 t = self->t;
            f32 a;
            if (t < 5) a = (f32)t / 5.0f;
            else if (t < 10) a = 1.0f;
            else if (t < 15) a = (f32)(15 - t) / 5.0f;
            else { self->state = 0; break; }
            Node_SetAlpha(self->a[0], a);
        }
        break;
    case 3:
        if ((s32)self->state == 1) {
            snd = 0x225e;
            SPRITE(0, 0x40009ed4, 0.0f, 1.0f);
        } else {
            s32 t = self->t;
            f32 a;
            if (t < 10) a = (f32)t / 10.0f;
            else if (t < 20) a = 1.0f;
            else if (t < 30) a = (f32)(30 - t) / 10.0f;
            else { self->state = 0; break; }
            ((void (*)(void *, f32, f32))Pane_AddPosXY)(self->a[0], 2.0 * ((f64 (*)(f64))sin)(0.20943951 * self->t), -1.0f);
            Node_SetAlpha(self->a[0], a);
        }
        break;
    case 4:
        if ((s32)self->state == 1) {
            snd = 0x232c;
            SPRITE(0, 0x400098a8, 1.0f, 1.0f);
            SPRITE(1, 0x40009944, 1.0f, 1.0f);
            self->a[1]->m10(0);
        } else {
            s32 t = self->t;
            if (t == 5) self->a[1]->m10(1);
            else if (t > 30) self->state = 0;
        }
        break;
    case 5:
        if ((s32)self->state == 1) {
            snd = 0x224f;
            SPRITE(0, 0x4000a050, 1.0f, 0.5f);
        } else {
            s32 t = self->t;
            f32 s;
            if (t < 5) s = 0.5 + 0.3 * t;
            else if (t == 5) s = 1.0f;
            else { self->state = 0; break; }
            ((void (*)(void *, f32, f32))Pane_SetScaleXY)(self->a[0], s, s);
        }
        break;
    case 6:
        if ((s32)self->state == 1) {
            snd = 0x224b;
            SPRITE(0, 0x40009860, 0.0f, 1.0f);
        } else {
            s32 t = self->t;
            f32 a;
            if (t < 10) a = (f32)t / 10.0f;
            else if (t < 20) a = 1.0f;
            else if (t < 30) a = (f32)(30 - t) / 10.0f;
            else { self->state = 0; break; }
            Node_SetAlpha(self->a[0], a);
            Pane_AddY(self->a[0], 1.0f);
        }
        break;
    }
    if (snd != 0) Sound_Post(snd);
    if ((s8)self->state == 0) {
        for (s32 i = 0; i < 2; i++) self->a[i]->m10(0);
        for (s32 i = 0; i < 2; i++) {
            if (self->a[i]) { delete self->a[i]; self->a[i] = 0; }
        }
    } else if ((s8)(s32)self->state == 1) {
        self->state++;
    } else if ((s8)self->state >= 2) {
        self->t++;
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
/* Draws a picture of the little sign of feeling. */
extern "C" void SuccessMark_Draw(u8 *arg0, s32 arg1, s32 arg2, f32 alpha, f32 scale) {
    void *p = *(void **)(arg0 + arg1 * 4 + 0x7C);
    s32 visible;
    if (arg2 != 0) {
        s32 row = (s8)arg0[0x1D0] >= 5;
        s32 col;
        Picture_Load(p, 0x1049, arg2);
        col = (s8)arg0[0x1D1];
        Pane_SetPosXY(p, markPos1D0CD4[row][col][0], markPos1D0CD4[row][col][1]);
        Node_SetAlpha(p, alpha);
        Pane_SetScaleXY(p, scale, scale);
        visible = 1;
    } else {
        visible = 0;
    }
    ((V1B2C8C *)p)->vf10(visible);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Empties the stage of characters and stand-ins. */
extern "C" void SuccessFaces_Reset(u8 *arg0) {
    s32 i;
    u8 *p = arg0 + 0x11A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    p = arg0 + 0x16A;
    for (i = 0; i < 4; i++) {
        SuccessFaces_ClearEntry(arg0, p);
        p += 0x14;
    }
    arg0[0x1C6] = 0;
    arg0[0x1C7] = 0x26;
    arg0[0x1C8] = 0x26;
    arg0[0x1C9] = 0x26;
    arg0[0x1CA] = 0x26;
    arg0[0x1CB] = 0;
    arg0[0x1CC] = 0;
    arg0[0x1CD] = 0;
    arg0[0x1CE] = 0;
    for (i = 0; i < 4; i++) {
        arg0[i + 0x1BA] = 0;
        if (*(V1B2C8C **)(arg0 + i * 4 + 0x6C) != 0) {
            (*(V1B2C8C **)(arg0 + i * 4 + 0x6C))->vf10(0);
        }
    }
    arg0[0x1BE] = 0;
    arg0[0x1BF] = 0;
    arg0[0x1C0] = 0;
    arg0[0x1C1] = 0;
    arg0[0x1C2] = 0;
    arg0[0x1C3] = 0;
    arg0[0x1C4] = 0;
}
#pragma cplusplus reset

/* Empties the entry of a character. */
void SuccessFaces_ClearEntry(u8 *arg0, u8 *arg1) {
    arg1[0] = 0;
    arg1[1] = 0;
    arg1[2] = 0;
    arg1[3] = 0;
    arg1[4] = 0;
    arg1[5] = 0;
    arg1[6] = 6;
    *(u16 *)(arg1 + 8) = 0;
    *(u16 *)(arg1 + 0xA) = 0x140;
    *(u16 *)(arg1 + 0xC) = 0;
    *(u16 *)(arg1 + 0x10) = 0;
    *(u16 *)(arg1 + 0xE) = 0x140;
    *(u16 *)(arg1 + 0x12) = 0;
}

extern void *SuccessModel_Create(void *, s32, s32, void *);
extern u16 *Player_GetSavedName(void *);
extern u16 *Text_GetShortenedName(u16 *);

#pragma opt_strength_reduction off
/* Keeps the player's name to use it in the dialogue. */
void SuccessStage_KeepPlayerName(void *arg0) {
    typedef struct {
        u8 pad0[0x1D4];
        u16 name[21];
    } NameWindow;
    NameWindow *w = arg0;
    if (w->name[0] == 0) {
        u16 *src = Player_GetSavedName(lbl_1_bss_BA58);
        s32 max = 10;
        s32 cnt;
        s32 i;
        if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & *src)) {
            src = Text_GetShortenedName(src);
            max = 20;
        }
        cnt = 0;
        for (i = 0; i < max; i++) {
            u16 v = *src++;
            if (v == 0) {
                continue;
            }
            if (v == 0xFFFF) {
                break;
            }
            w->name[cnt] = v & 0xFFF;
            cnt++;
        }
        w->name[cnt] = lbl_1_rodata_14CF4;
    }
}
extern u8 lbl_1_bss_93EC;
#pragma opt_strength_reduction reset
extern void *SuccessTalk_Open(void *, void *);
/* Gives the player's name for the dialogue. */
void *SuccessStage_GetPlayerName(void *p) {
    return (u8 *)p + 0x1D4;
}

/* Plays an event of the story. */
void SuccessStage_PlayEvent(void *arg0, void *arg1) {
    lbl_1_bss_93EC = Player_GetMainPosition(lbl_1_bss_BA58);
    M2C_FIELD(arg0, void **, 0x3C) = SuccessTalk_Open(*(void **)(gMatch + 0x1A0AC), arg1);
}

/* Creates the model of the player seen while he is being made and at the end menu. */
void *SuccessModel_Open(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *p = Memory_New(0x6540);
    if (p != 0) {
        p = SuccessModel_Create(p, arg1, arg2, arg3);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *SuccessModel_Open(void *arg0, s32 arg1, s32 arg2, void *arg3);

u8 lbl_1_data_48168[2440] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 0, 0, 0, 0, 39, 0, 1, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 19, 0, 21, 22, 0,
    24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4,
    5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 10, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0,
    0, 0, 0, 0, 0, 37, 38, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 4, 6, 0, 0, 9, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 37, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 27, 0, 0, 37, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4,
    5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34,
    0, 0, 38, 0, 0, 0, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 12, 0, 0, 15, 0, 0, 0, 19, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 5, 6, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 9, 0, 0, 0, 0, 0, 15, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 1, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 16, 0, 0, 19, 0, 21, 22, 0, 24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 1, 0, 3, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 19, 0, 21, 22, 0, 24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 0, 0, 1, 0, 3,
    4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 3, 4, 5, 6, 0, 0, 9, 10, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    37, 38, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0,
    3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 20, 21, 22,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19,
    20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 19, 20, 21, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 3, 4, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25,
    26, 27, 28, 29, 30, 31, 32, 33, 34, 0, 0, 0, 0, 39, 0, 1, 0, 3, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0,
    19, 0, 21, 22, 0, 24, 0, 0, 27, 0, 0, 0, 0, 0, 0, 34, 35, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 5, 6, 7, 0, 0, 10,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4, 5, 6, 0,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 3, 4,
    5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 3, 4, 5, 6, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0
};
s32 lbl_1_data_48AF0[20] = {
    0x4003eca0, 0x4003ec34, 0x4003ed0c, 0x4003ed78, 0x400147b8, 0x4001481c, 0x4001489c, 0x40014954, 0x40014ab4,
    0x40014db8, 0, 0, 0x4001585c, 0x400159f4, 0x40015b70, 0x40015110, 0x40015110, 0x40015414, 0x40015718, 0
};
