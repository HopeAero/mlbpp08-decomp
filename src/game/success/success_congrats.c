/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_SetScaleXY(void *, f32, f32);
extern u8 lbl_1_bss_BA58[];
extern void Memory_Delete(void *);
#pragma cplusplus on
struct V1CE0EC { virtual ~V1CE0EC(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1BF694 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V1B2C8C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
struct Flags138 { u8 pad : 2; u8 b2 : 1; u8 rest : 5; };
struct Flags2C2D { u8 pad : 1; u8 b : 2; u8 rest : 5; };
extern void Picture_SetData(void *, void *);
extern const f32 lbl_1_rodata_14D08;
extern const f32 lbl_1_rodata_14D0C;
extern s32 Layout_CopyPoint(f32 *, s16 *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetRoot();

extern u8 *gMatch;
extern void Screen_SetState(void *, int);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void Pane_Create(void *);

extern s32 lbl_1_data_47248[];
extern void *lbl_1_data_47298[];
extern u8 lbl_1_bss_E850[4];
extern void *gSuccessCongrats[];
extern void SuccessPage_Create(void *, void *, void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern s32 SuccessItem_IsOwned(void *, int);
extern void *SuccessCongrats_Create(void *, void *, u8);
extern void SuccessCongrats_SetStep(void *, void *);
extern u8 lbl_1_bss_BA58[];
extern u8 SuccessEvent_IsFlagSet(s32);
/* Constants of the event sequence in SuccessGameOver_PlayPictures */
typedef struct { f32 one; f64 fadeOut; f32 zero; f32 speed; f64 fadeIn; } K1BBA64;

void fn_1_14348(void *);
void Screen_AttachNode(void *, s32);
extern s32 Input_IsAcceptPressed(s32);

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

extern void Memory_Delete(void*);

#pragma cplusplus reset

extern void *FileData_GetAddress(s32, s32);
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
extern "C" void Memory_Delete(void *);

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

void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Memory_Delete(void *);

extern void Sound_Post(s32);
extern void SuccessPage_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" u8 Player_GetSkinColor(void *arg0);
extern "C" void Fade_StartTo(f32);
extern "C" void Fade_StartCover(void);
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Player_GetSkinColor(void *arg0);
extern "C" s32 SuccessPage_GetLayer(void *arg0);
extern "C" void Fade_StartUncover(void);
extern "C" void Fade_StartTo(f32);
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

#pragma cplusplus on
extern "C" u8 Player_GetMainPosition(void *);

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

extern void Fade_StartTo(f32);
extern void Fade_StartUncover(void);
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
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);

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

/* Sets up the congratulations. */
void *SuccessCongrats_Create(void *arg0, void *arg1, u8 arg2) {
    u32 *self = arg0;
    SuccessPage_Create(arg0, arg1, ((u8 *)lbl_1_data_47248));
    *self = (u32)((u8 *)lbl_1_data_47298);
    ((u8 *)arg0)[0x58] = arg2;
    self[0x44 / 4] = 0;
    self[0x48 / 4] = 0;
    self[0x4C / 4] = 0;
    self[0x50 / 4] = 0;
    SuccessCongrats_SetStep(arg0, 0);
    return arg0;
}

extern void *SuccessCongrats_Create(void *, void *, u8);
/* Sets the step of the congratulations. */
void SuccessCongrats_SetStep(void *arg0, void *arg1) {
    ((void **)arg0)[0x54 / 4] = arg1;
}

/* Closes the congratulations. */
void* SuccessCongrats_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessCongrats[0] = 0;
        SuccessPage_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline on
void SuccessCongrats_Show(u8 *, int);
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C1CB218;
extern s32 Fade_SetColorVector(void *arg0);
extern s32 Fade_SetOpacity(void);
extern s32 Fade_SetSeconds(void);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) O1CB218;
#define FADE(col, a, b, c, d) Math_CopyFourFloats(&o, Math_SetFourFloats(&col, a, a, a, a)); ((void (*)(void *))Fade_SetColorVector)(&o); ((void (*)(f32))Fade_SetOpacity)(b); ((void (*)(f32))Fade_SetSeconds)(c); Fade_StartTo(d);
extern void Math_SetFourOnes(void *arg0);
extern void ControlMenu_Build(void);
extern void ControlMenu_Confirm(void);
extern void ControlMenu_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SuccessCongrats_Build(u8 *arg0);
extern void SuccessCongrats_DestroyParts(u8 *arg0);
extern void SuccessCongrats_Release(void);
extern s32 SuccessCongrats_Update(u8 *self);
extern void* SuccessControlMenu_Destroy(void* arg0, int arg1);
extern void SuccessControlMenu_LoadFiles(void *arg0);
extern void SuccessPage_Release(void);
extern void SuccessPage_Update(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_1CB89C(void);
extern void fn_1_1F1530(void);
extern void fn_1_1F1700(void);
extern void fn_1_230DD0(void);
extern void fn_1_2B22C8(void);
extern void fn_1_2B22CC(void);
extern void fn_1_2B22D0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_47248[4] = { 4173, 4177, 0, 0 };
void * lbl_1_data_47258[6] = {
    (void *)0x40009194, (void *)0x400091f8, (void *)0x4000925c, (void *)0x400092c0, (void *)0x40009324,
    (void *)0x40009388
};

/* Shows the congratulations with fades until the player presses a button. */
s32 SuccessCongrats_Update(u8 *self) {
    O1CB218 o;
    C1CB218 c0, c2, c5, c7;
    ((void (*)(void *))Math_SetFourOnes)(&o);
    if (*(s32 *)(self + 0x54) > 4 && Input_IsAcceptPressed(0)) return 1;
    switch (*(u32 *)(self + 0x54)) {
    case 0:
        FADE(c0, 1.0f, 0.0f, 0.25f, 0.0f)
        Fade_StartCover();
        SuccessCongrats_SetStep(self, (void *)1);
        break;
    case 1:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_SetStep(self, (void *)2);
        break;
    case 2:
        FADE(c2, 1.0f, 1.0f, 0.25f, 1.0f)
        Fade_StartUncover();
        SuccessCongrats_Show(self, 1);
        SuccessCongrats_SetStep(self, (void *)3);
        break;
    case 3:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_SetStep(self, (void *)4);
        break;
    case 4:
        if (Input_IsAcceptPressed(0)) SuccessCongrats_SetStep(self, (void *)5);
        break;
    case 5:
        FADE(c5, 0.0f, 0.0f, 0.25f, 0.0f)
        Fade_StartCover();
        SuccessCongrats_SetStep(self, (void *)6);
        break;
    case 6:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_Show(self, 0);
        SuccessCongrats_SetStep(self, (void *)7);
        break;
    case 7:
        FADE(c7, 0.0f, 1.0f, 0.25f, 1.0f)
        Fade_StartUncover();
        SuccessCongrats_SetStep(self, (void *)8);
        break;
    case 8:
        if (Fade_IsRunning()) return 0;
        SuccessCongrats_SetStep(self, (void *)9);
        break;
    case 9:
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern "C" void *lbl_1_data_47258[6];
extern "C" void SuccessCongrats_Show(u8 *, int);
extern "C" void *Picture_AddFromFile(void *arg0, void *arg1, void *arg2, s16 *arg3);
#pragma dont_inline on
/* Creates the pictures of the congratulations and starts their music. */
extern "C" void SuccessCongrats_Build(u8 *arg0) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = ((void *(*)(void *))Pane_Create)(p);
    }
    *(void **)(arg0 + 0x44) = p;
    Screen_AttachNode(*(void **)(arg0 + 0x44), SuccessPage_GetLayer(arg0));
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x44), 1);
    if (arg0[0x58] != 0) {
        *(void **)(arg0 + 0x48) = SuccessPage_CreateButton(arg0, ((void **)((u8 *)lbl_1_data_47248))[0], *(void **)(arg0 + 0x44), 0x40000110, 0);
    } else {
        *(void **)(arg0 + 0x48) = SuccessPage_CreateButton(arg0, ((void **)((u8 *)lbl_1_data_47248))[0], *(void **)(arg0 + 0x44), 0x4000017C, 0);
    }
    *(void **)(arg0 + 0x4C) = SuccessPage_CreateButton(arg0, ((void **)((u8 *)lbl_1_data_47248))[0], *(void **)(arg0 + 0x44), 0x40080704, 0);
    *(void **)(arg0 + 0x50) = Picture_AddFromFile(*(void **)(arg0 + 0x44), ((void **)((u8 *)lbl_1_data_47248))[1], lbl_1_data_47258[Player_GetSkinColor(lbl_1_bss_BA58) % 6], 0);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(arg0 + 0x50), 0);
    SuccessCongrats_Show(arg0, 0);
    Sound_Post(0x3C4D);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the pictures of the congratulations. */
extern "C" void SuccessCongrats_Show(u8 *arg0, int arg1) {
    V1BF694 *a = *(V1BF694 **)(arg0 + 0x48);
    if (a != 0) {
        a->vf10();
    }
    V1B2C8C *b = *(V1B2C8C **)(arg0 + 0x4C);
    if (b != 0) {
        b->vf10(arg1);
    }
    b = *(V1B2C8C **)(arg0 + 0x50);
    if (b != 0) {
        b->vf10(arg1);
    }
}
#pragma cplusplus reset

/* Stops the music of the congratulations. */
void SuccessCongrats_Release(void) {
    extern void Sound_Post(s32);
    Sound_Post(0x407);
    gSuccessCongrats[0] = 0;
}

#pragma cplusplus on
/* Deletes the pictures of the congratulations. */
extern "C" void SuccessCongrats_DestroyParts(u8 *arg0) {
    if (*(V1CE0EC **)(arg0 + 0x50) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x50);
        *(V1CE0EC **)(arg0 + 0x50) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x4C) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x4C);
        *(V1CE0EC **)(arg0 + 0x4C) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x48) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x48);
        *(V1CE0EC **)(arg0 + 0x48) = 0;
    }
    if (*(V1CE0EC **)(arg0 + 0x44) != 0) {
        delete *(V1CE0EC **)(arg0 + 0x44);
        *(V1CE0EC **)(arg0 + 0x44) = 0;
    }
}
#pragma cplusplus reset

void *SuccessControlMenu_Create();
/* Opens the controller settings from Success. */
void *SuccessControlMenu_Open(void *arg0, int arg1) {
    void *p = Memory_New(0x3F80);
    if (p != 0) {
        p = SuccessControlMenu_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_472C8[];
extern void ControlMenu_Create(void*);
/* Sets up the controller settings of Success. */
void* SuccessControlMenu_Create(void* arg0) {
    u32* self = arg0;
    ControlMenu_Create(self);
    *self = (u32)((u8 *)lbl_1_data_472C8);
    return self;
}

/* Skips the loading: its files are already there. */
void SuccessControlMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 2);
}

extern s32 lbl_1_data_473BC[];
void fn_1_1CB89C(void) {
}

extern void ControlMenu_Destroy(void*, int);
/* Closes the controller settings of Success. */
void* SuccessControlMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { ControlMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Gives the stored record of one of the fixed characters of the first or second team. */
void SuccessMates_GetStoryRecord(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x48:
        FileData_GetAddress(0xBE4, lbl_1_data_473BC[arg0] * 0xB0 + 0x400001F8);
        break;
    case 0x43:
        FileData_GetAddress(0xBE4, lbl_1_data_473BC[arg0] * 0xB0 + 0x40000698);
        break;
    }
}

/* Gives the stadium of the team the player is in. */
s32 SuccessMatch_GetStadium(void) {
    s32 ret;
    switch (Player_GetRecordTeam(lbl_1_bss_BA58) & 0xFF) {
    case 0x48:
        ret = 0x26;
        break;
    case 0x43:
        ret = 0x27;
        break;
    }
    return ret;
}

/* Gives the home stadium of a Success team. */
s32 SuccessMatch_GetTeamStadium(s32 arg0) {
    s32 ret = 0x26;
    switch (arg0) {
    case 0x43:
        ret = 0x27;
        break;
    case 0x48:
        ret = 0x26;
        break;
    }
    return ret;
}

/* Tells what kind of match or practice is being played in Success. */
u8 SuccessMatch_GetKind(void) {
    extern u8 lbl_1_bss_BA58[232];
    return lbl_1_bss_BA58[0x13E];
}

/* Tells if the match is one of the September ones of the first or second year. */
u8 SuccessMatch_GetOccasion(void *arg0) {
    extern int SuccessMatch_GetSeriesGame(void *);
    return SuccessMatch_GetSeriesGame(arg0);
}

/* Gives the team the player faces. */
u8 SuccessMatch_GetRival(void) {
    extern u8 lbl_1_bss_BA58[232];
    return lbl_1_bss_BA58[0x13F];
}

/* Gives the team the player is in. */
u8 SuccessMatch_GetOwnTeam(void) {
    extern u8 lbl_1_bss_BA58[232];
    extern int Player_GetRecordTeam(void *);
    return Player_GetRecordTeam(lbl_1_bss_BA58);
}

#pragma dont_inline on
/* Tells whether the player's team is the home team. */
s32 SuccessMatch_IsAtHome(void) {
    return lbl_1_bss_BA58[0x140] == 0;
}
#pragma dont_inline reset

u8 fn_1_1CBA58(void) {
    return SuccessEvent_IsFlagSet(0xC);
}

extern u8 Player_GetMainPosition(void *);
static inline s32 fn_1_1CBA84_isMode34(void) {
    return lbl_1_bss_BA58[0x13E] == 3 || lbl_1_bss_BA58[0x13E] == 4;
}

s32 fn_1_1CBA60(void) {
    M2C_UNK Match_IsSuccessMode();
    Match_IsSuccessMode();
    return 0;
}

/* Tells whether it is the batting practice of Success. */
s32 SuccessMatch_IsBattingPractice(void) {
    s32 ret = 0;
    if (fn_1_1CBA84_isMode34() && Player_GetMainPosition(lbl_1_bss_BA58) != 1) {
        ret = 1;
    }
    return ret;
}

/* Tells whether it is the pitching practice of Success. */
s32 SuccessMatch_IsPitchingPractice(void) {
    s32 ret = 0;
    if (fn_1_1CBA84_isMode34() && Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a match or practice of any kind is set. */
s32 SuccessMatch_IsAnyKind(void) {
    extern u8 lbl_1_bss_BA58[232];
    return lbl_1_bss_BA58[0x13E] >= 1u;
}

/* Tells whether it is one of the special matches or practices of Success. */
s32 SuccessMatch_IsSpecialKind(void) {
    extern u8 lbl_1_bss_BA58[232];
    s32 r = 0;
    if ((u8)(lbl_1_bss_BA58[0x13E] + 0xFE) <= 2) {
        r = 1;
    }
    return r;
}

extern u8 lbl_1_bss_E858[36];
/* Gives what the player chose to play himself in a Success match. */
u8 *SuccessMatch_GetPlayChoices(void) {
    extern u8 lbl_1_bss_E858[36];
    return lbl_1_bss_E858;
}

/* Gives the runs of the rival team. */
u8 SuccessMatch_GetRivalScore(void) {
    if (SuccessMatch_IsAtHome() != 0) {
        return gMatch[0xEDB];
    }
    return gMatch[0x1777];
}

/* Gives the runs of the player's team. */
u8 SuccessMatch_GetOwnScore(void) {
    if (SuccessMatch_IsAtHome() != 0) {
        return gMatch[0x1777];
    }
    return gMatch[0xEDB];
}

extern u8 lbl_1_bss_BA58[];
s32 SuccessMatch_IsAtHome(void);
u16 Player_GetId(void *arg0);
/* Gives the number shown in the batting and pitching practices. */
s16 SuccessMatch_GetPracticeCount(void) {
    return *(s16 *)(lbl_1_bss_BA58 + 0x144);
}

/* Finds a player of the team by his number: oneself or one of the forty mates. */
u8 *SuccessMates_FindPlayer(u32 arg0) {
    u8 *p;
    u8 *result = 0;
    s32 i;
    if (arg0 == 0xFA1) {
        result = lbl_1_bss_BA58;
    } else {
        p = lbl_1_bss_BA58 + 0x17C;
        for (i = 0; i < 0x28; i++) {
            if (arg0 == Player_GetId(p)) {
                result = ((u8 (*)[0x104])(lbl_1_bss_BA58 + 0x17C))[i];
                break;
            }
            p += 0x104;
        }
    }
    return result;
}

/* Tells whether the player has the Rookie's Charm. */
void SuccessItem_HasRookieCharm(void) {
    extern u8 lbl_1_bss_E850[4];
    extern s32 SuccessItem_IsOwned(void *, int);
    SuccessItem_IsOwned(lbl_1_bss_E850, 0x50);
}

/* Tells whether the player has the Psychic Goggles. */
s32 SuccessItem_HasPsychicGoggles(void) {
    return SuccessItem_IsOwned(lbl_1_bss_E850, 0x60);
}

extern u8 lbl_1_bss_9539[8];
int SuccessMatch_IsStarted(void);
/* Tells whether the game went from the story to a match. */
int SuccessMatch_IsStarted(void) {
    return lbl_1_bss_9539[0];
}

void *lbl_1_data_47298[12] = {
    0, 0, (void *)SuccessCongrats_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1F1530, (void *)SuccessPage_Update,
    (void *)SuccessPage_Release, (void *)SuccessCongrats_Update, (void *)SuccessCongrats_Build, (void *)fn_1_1F1700,
    (void *)SuccessCongrats_Release, (void *)SuccessCongrats_DestroyParts
};
void *lbl_1_data_472C8[56] = {
    0, 0, (void *)SuccessControlMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady,
    (void *)SuccessControlMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)ControlMenu_Build, (void *)Screen_UpdateEnter, (void *)ControlMenu_Update, (void *)Screen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ControlMenu_Confirm, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_2B22C8,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_2B22CC, (void *)fn_1_14338, (void *)fn_1_2B22D0, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)fn_1_1CB89C, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
u8 lbl_1_data_473A8[12] = { 9, 10, 11, 12, 20, 27, 33, 39, 40, 41, 0, 0 };
u8 lbl_1_data_473B4[6] = { 0, 1, 18, 22, 28, 36 };
s32 lbl_1_data_473BC[11] = { -1, -1, 0, -1, -1, -1, 1, 2, 3, 2, 3 };
u8 lbl_1_data_473E8[2520] = {
    2, 6, 20, 30, 2, 4, 7, 9, 4, 8, 0, 1, 100, 125, 15, 85, 135, 148, 0, 2, 0, 2, 0, 2, 0, 0, 0, 0, 4, 9, 20, 60, 4,
    8, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 70, 4, 8, 4, 8, 4, 8, 1, 3, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4,
    8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0,
    0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 9, 20, 60, 4, 8, 4, 8, 4, 8, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 3, 40, 80, 1, 3, 7, 10, 3, 6, 2, 3, 100, 120, 40, 85, 130, 145, 0, 2, 0, 2, 0, 2, 0, 0, 0,
    0, 2, 4, 60, 90, 1, 3, 5, 8, 4, 6, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 3, 80, 120, 2, 3,
    4, 8, 1, 3, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 100, 2, 5, 3, 8, 2, 4, 2, 3, 0, 0,
    0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 3, 80, 120, 3, 5, 4, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 100, 3, 5, 4, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2,
    3, 80, 120, 2, 3, 4, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 120, 3, 6, 4, 8,
    2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 80, 120, 2, 4, 5, 8, 2, 4, 2, 3, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 0, 30, 4, 6, 10, 15, 3, 5, 0, 1, 120, 155, 80, 110, 140, 150, 0, 2,
    0, 2, 0, 2, 0, 0, 0, 0, 2, 4, 20, 45, 5, 7, 10, 15, 5, 7, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 2, 4, 20, 50, 5, 7, 8, 15, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 40, 7, 9,
    8, 15, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 50, 6, 8, 8, 15, 4, 6, 1, 2, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 40, 6, 8, 8, 15, 4, 7, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 45, 6, 8, 8, 15, 3, 5, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    2, 4, 20, 45, 6, 8, 8, 15, 3, 5, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 20, 45, 6, 8, 8,
    15, 3, 5, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 7, 0, 40, 5, 7, 6, 7, 2, 4, 0, 1, 100, 125,
    40, 85, 130, 145, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4,
    8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0,
    0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 5, 9, 30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 9,
    30, 80, 6, 9, 4, 8, 4, 8, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 8, 30, 50, 6, 8, 8, 12, 6,
    10, 0, 1, 115, 150, 80, 95, 140, 155, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 0, 2,
    0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 6, 10, 4, 8, 2, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 6, 10, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12,
    70, 120, 7, 12, 8, 12, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8,
    12, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 1, 2, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 12, 70, 120, 7, 12, 8, 12, 6, 10, 1, 2, 0, 0, 0, 0, 80, 80, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 4, 10, 20, 2, 4, 7, 9, 4, 8, 0, 1, 100, 125, 15, 85, 130, 140, 0, 2, 0, 2, 0, 2,
    0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20,
    50, 4, 6, 4, 6, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1,
    2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4,
    6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 7, 20, 40, 4, 6, 4, 6, 4, 6, 1, 2, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 8, 0, 30, 3, 5, 7, 9, 4, 6, 0, 1, 100, 125, 40, 85, 130, 140,
    0, 2, 0, 2, 0, 2, 0, 1, 0, 0, 8, 14, 30, 65, 3, 5, 5, 7, 5, 7, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 8, 14, 30, 80, 3, 5, 2, 4, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 60, 5,
    7, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 70, 3, 5, 5, 7, 4, 6, 1, 3, 0,
    0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 60, 5, 7, 5, 7, 5, 7, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 65, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    8, 14, 30, 65, 5, 7, 5, 7, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 14, 30, 65, 4, 6, 5,
    6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 0, 30, 10, 15, 7, 9, 2, 4, 1, 2, 100,
    125, 40, 85, 130, 140, 0, 2, 0, 2, 0, 2, 0, 1, 0, 0, 2, 5, 50, 85, 12, 15, 6, 8, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 100, 12, 15, 4, 6, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 5, 50, 80, 12, 15, 6, 8, 3, 5, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 90,
    12, 15, 6, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 80, 12, 15, 6, 8, 4, 6, 2,
    3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 12, 15, 5, 7, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 12, 15, 6, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 5, 50, 85, 12, 15, 6, 8, 2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 0, 30,
    3, 5, 7, 9, 8, 14, 0, 1, 110, 135, 30, 85, 130, 142, 0, 3, 0, 3, 0, 3, 0, 2, 0, 2, 2, 5, 50, 85, 3, 5, 5, 7, 8,
    14, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 100, 3, 5, 2, 4, 8, 14, 2, 3, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 80, 3, 5, 4, 6, 8, 14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 2, 5, 50, 90, 3, 5, 5, 7, 8, 14, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5,
    50, 80, 3, 5, 5, 7, 8, 14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 3, 5, 4, 6, 8,
    14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 3, 5, 5, 7, 8, 14, 1, 2, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 3, 5, 5, 7, 8, 14, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 3, 0, 30, 3, 5, 7, 9, 4, 6, 0, 1, 110, 135, 30, 85, 135, 148, 0, 3, 0, 3, 0, 3, 0, 2, 0, 2, 2,
    5, 50, 85, 3, 5, 5, 7, 5, 7, 0, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 100, 3, 5, 2, 4,
    2, 4, 2, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 80, 5, 7, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0,
    80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 90, 3, 5, 5, 7, 4, 6, 1, 3, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 2, 5, 50, 80, 5, 7, 5, 7, 5, 7, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50,
    85, 4, 6, 4, 6, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 5, 7, 5, 7, 4, 6, 1,
    2, 0, 0, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 5, 50, 85, 4, 6, 5, 7, 4, 6, 1, 2, 0, 0, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_47DC0[252] = {
    1, 2, 10, 20, 2, 7, 7, 9, 4, 8, 0, 0, 80, 100, 15, 45, 125, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 35, 55, 2,
    5, 3, 4, 2, 4, 0, 0, 20, 30, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 40, 60, 2, 5, 1, 3, 1, 4, 0, 1,
    15, 20, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 35, 45, 2, 5, 1, 3, 2, 4, 0, 0, 20, 25, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 50, 2, 5, 3, 4, 1, 3, 0, 0, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 2, 35, 50, 2, 5, 2, 3, 2, 4, 0, 0, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 55,
    2, 5, 2, 3, 2, 3, 0, 0, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 55, 2, 5, 2, 3, 2, 3, 0,
    0, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 40, 55, 2, 5, 2, 3, 2, 3, 0, 0, 20, 40, 0, 10, 80,
    80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_47EBC[252] = {
    2, 2, 20, 30, 6, 7, 7, 9, 7, 9, 0, 0, 120, 120, 15, 45, 135, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6,
    8, 6, 8, 6, 8, 0, 1, 20, 30, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 8, 0, 1,
    15, 20, 0, 0, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 65, 75, 6, 8, 6, 8, 6, 9, 0, 1, 20, 25, 0, 0, 80, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 8, 0, 1, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 6, 8, 65, 75, 6, 8, 6, 8, 6, 9, 0, 1, 20, 25, 0, 5, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80,
    6, 8, 6, 8, 6, 8, 0, 1, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 8, 0,
    1, 20, 40, 0, 10, 80, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 8, 70, 80, 6, 8, 6, 8, 6, 7, 0, 1, 20, 40, 0, 10, 80,
    80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
