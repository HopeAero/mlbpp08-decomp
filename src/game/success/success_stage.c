/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* a picture and the place where it is drawn */
typedef struct PictureAt { u32 picture; f32 x; f32 y; } PictureAt;
void *SuccessTalk_Get(void);
void SuccessWipe_Place(u8 *arg0);
extern void SuccessMap_Scroll(u8 *arg0, s32 arg1);
extern void SuccessMap_Place(u8 *arg0, s32 arg1);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void fn_1_1F044C(void *, s32, void *);
extern void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Create(void *);
extern s16 lbl_1_bss_93F6;
extern void Pane_SetScaleXY(void *, f32, f32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SuccessMap_CenterOn(void *, s32, s32);
void SuccessStage_DestroyParts(void *);
extern void FileList_Load(void *);
extern s32 SuccessWipe_GetStep(s8 *);
extern u8 lbl_1_bss_BA58[];
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);
s32 SuccessStage_GetCommandLayer(void *);
void *SuccessStage_Get(void);
extern void Task_Kill(s32);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void Picture_SetAlpha(void *, s32);
extern u32 lbl_1_data_48110[];
extern u32 lbl_1_data_4809C[];
#pragma cplusplus on
struct V1CE0EC { virtual ~V1CE0EC(); };
struct O1CE0EC { u8 pad[0x20C]; V1CE0EC *p20C; V1CE0EC *p210; };
#pragma cplusplus reset
#pragma cplusplus on
struct V1B2C8C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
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
extern void Picture_SetData(void *, void *);
extern const f32 lbl_1_rodata_14D08;
extern const f32 lbl_1_rodata_14D0C;
extern s32 Layout_CopyPoint(f32 *, s16 *);
extern void Pane_SetPos(void *, f32 *);
extern void Pane_SetRoot();

extern u8 *gMatch;
extern void *Engine_GetFiles(void);
extern void Memory_Delete(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void Pane_Create(void *);
void* SuccessResume_Get(void);
void* SuccessEndMenu_Get(void);

extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);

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

extern void Memory_Delete(void*);

#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset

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

extern s16 *Layout_GetPlace(s32, s32);

/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */

f32 Pane_SetX(void *);

f32 Pane_SetY(void *);

#pragma opt_propagation off

#pragma opt_propagation reset

void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Engine_GetFiles(void);

extern void Memory_Delete(void *);

extern void Sound_Post(s32);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void Fade_StartTo(f32);
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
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
extern "C" s16 *Layout_GetPlace(s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *Picture_AddEmpty(void *);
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

extern int FileList_IsLoaded(void*);

extern void Sound_Post(s32);

extern s16 *Layout_GetPlace(s32, s32);
extern s32 SuccessStatusPanel_Get();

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

extern void Fade_StartTo(f32);
extern s32 SuccessStage_IsReady(void *);
extern void SuccessMap_Show(void *, s32);
extern void SuccessDate_Show(u8 *);
extern void SuccessMap_HideAtExit(void *, s32);
extern void SuccessDate_Hide(u8 *);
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
extern "C" void FileList_Release(void *);
extern "C" s32 SuccessBackground_IsChanging(void *arg0);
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
extern "C" int FileList_IsLoaded(void *);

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

#pragma dont_inline on
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C1CB218;
extern s32 Fade_SetColorVector(void *arg0);
extern s32 Fade_SetOpacity(void);
extern s32 Fade_SetSeconds(void);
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
    return lbl_1_bss_BA58[0x13E] == 3 || lbl_1_bss_BA58[0x13E] == 4;
}

extern u8 lbl_1_bss_BA58[];

extern void *SuccessBackground_Create(void *);
extern void *SuccessFaceFiles_Create(void *);

/* Creates the stage where the story is seen: background, characters, date, map and message log. */
void *SuccessStage_Open(void *arg0, void *arg1) {
    extern void *gSuccessStage[];
    extern void *Memory_NewInHeap(s32, s32);
    extern void *Task_Start(void *, void *, s32);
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
const s32 scenes17900[15] = { 0xEF5, 0x1049, 0x103D, 0x109B, 0x7BF, 0xC11, 0xC13, 0x10E5, 0x943, 0x941, 0x10BC, 0x10E8, 0x10F1, 0xEDF, 0 };
/* Sets up the stage: no background, no characters, empty log of 100 messages. */
void * SuccessStage_Create(void * self_, void * a_) {
    void SuccessFaces_Reset(u8 *arg0);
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
    if (Success_LoadHeroFaces(*(void **)(gMatch + 0x20000 - 0x5F54)) == 1) {
        self->x1C6 |= 2;
    }
    return self;
}

void* SuccessStage_Get(void);
extern void* gSuccessStage[];
/* Gives the stage of the story. */
void* SuccessStage_Get(void) { return gSuccessStage[0]; }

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
void SuccessStage_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == M2C_FIELD(arg0, void **, 0x3C)) {
            M2C_FIELD(arg0, void **, 0x3C) = 0;
        } else if (p == M2C_FIELD(arg0, void **, 0xFC)) {
            M2C_FIELD(arg0, void **, 0xFC) = 0;
        } else if (p == M2C_FIELD(arg0, void **, 0x100)) {
            M2C_FIELD(arg0, void **, 0x100) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
extern "C" int FileList_IsLoaded(void *);
extern "C" void *Engine_GetFiles(void);
extern "C" s32 FileLoader_IsBusy(void *);
extern "C" void LoadingSign_Show(s32);
extern "C" s32 SuccessMap_Update(u8 *, s32);
extern "C" s32 SuccessDate_Update(void *);
extern "C" void SuccessLog_Update(u8 *);
extern "C" void SuccessBackground_Update(u8 *);
extern "C" void SuccessStreaks_Update(u8 *);
extern "C" void SuccessFaces_Update(u8 *);
extern "C" void SuccessMark_Update(u8 *);
extern "C" void SuccessWipe_Update(u8 *);
extern "C" void SuccessStage_UpdateFade(u8 *);
extern "C" void SuccessTabButtons_Blink(u8 *, s32);
#pragma cplusplus on
/* Updates everything on the stage every frame. */
extern "C" void SuccessStage_Update(u8 *arg0) {
    s32 i;
    if (*(s8 *)(arg0 + 0x40) == 0) {
        if (FileList_IsLoaded((void *)scenes17900) == 0) {
            return;
        }
        if (arg0[0x1C6] & 2) {
            if (FileLoader_IsBusy(Engine_GetFiles()) != 0) {
                return;
            }
            arg0[0x1C6] ^= 2;
        }
        LoadingSign_Show(0);
        (*(s8 *)(arg0 + 0x40))++;
    }
    for (i = 0; i < 2; i++) {
        SuccessMap_Update(arg0, i);
    }
    SuccessDate_Update(arg0);
    SuccessLog_Update(arg0);
    SuccessBackground_Update(arg0);
    SuccessStreaks_Update(arg0);
    SuccessFaces_Update(arg0);
    SuccessMark_Update(arg0);
    SuccessWipe_Update(arg0);
    SuccessStage_UpdateFade(arg0);
    for (i = 0; i < 2; i++) {
        SuccessTabButtons_Blink(arg0, i);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Lets go of the parts and loaders of the stage. */
void SuccessStage_Release(u8 *arg0) {
    extern void FileList_Release(void *);
    extern s32 SuccessStatusPanel_Get();
    s32 r;
    SuccessStage_DestroyParts(arg0);
    if (SuccessFaceFiles_Get() != 0 && *(s32 *)(arg0 + 0x100) != 0) {
        Task_Kill(*(s32 *)(arg0 + 0x100));
        *(s32 *)(arg0 + 0x100) = 0;
    }
    if (SuccessBackground_Get() != 0 && *(s32 *)(arg0 + 0xFC) != 0) {
        Task_Kill(*(s32 *)(arg0 + 0xFC));
        *(s32 *)(arg0 + 0xFC) = 0;
    }
    r = SuccessStatusPanel_Get();
    if ((unsigned)r != 0 && r != 0) {
        Task_Kill(r);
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
s32 SuccessStage_IsReady(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x40) != 0;
}

/* Gives the layer where the main screen draws. */
s32 SuccessStage_GetCommandLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

/* Gives the layer of the characters, where some screens open too. */
int SuccessStage_GetFaceLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

/* Gives the layer of the lines of dialogue. */
s32 SuccessStage_GetMessageLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

/* Gives the layer of the log, the map and the choices. */
void *SuccessStage_GetWindowLayer(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x58);
}

#pragma dont_inline on
/* Gives the layer where the date is drawn. */
void *SuccessStage_GetDateLayer(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x58);
}
#pragma dont_inline reset

/* Gives the layer for a screen that covers the stage. */
void *SuccessStage_GetScreenLayer(void *arg0) {
    if (SuccessResume_Get() != 0 || SuccessEndMenu_Get() != 0) {
        return *(u8 **)(gMatch + 0x1A0AC) + 0x380;
    }
    return M2C_FIELD(arg0, void **, 0x54);
}

/* Starts closing the screen with a shape that shrinks: a cap, a star, a circle. */
void SuccessWipe_Start(u8 *arg0, u8 arg1) {
    arg0[0x200] = arg1;
    arg0[0x201] = 0;
}

#pragma cplusplus on
extern "C" void SuccessWipe_Animate(u8 *arg0, s32 arg1);
/* Creates, moves and deletes the closing shape. */
extern "C" void SuccessWipe_Update(u8 *arg0) {
    s32 i;
    s32 j;
    s32 k;
    if (*(s8 *)(arg0 + 0x200) == 0) {
        return;
    }
    if (*(s8 *)(arg0 + 0x201) == 0) {
        for (i = 0; i < 2; i++) {
            *(void **)(arg0 + i * 4 + 0x84) = SurfBuilder_Create(0x40);
            *(void **)(arg0 + i * 4 + 0x8C) = Picture_AddEmpty(*(void **)(arg0 + 0x58));
        }
    }
    SuccessWipe_Animate(arg0, *(s8 *)(arg0 + 0x200) - 1);
    if (*(s8 *)(arg0 + 0x200) == 0 || *(s8 *)(arg0 + 0x201) == 0) {
        for (i = 0; i < 2; i++) {
            (*(VObj1CCB34 **)(arg0 + i * 4 + 0x8C))->vf10(0);
        }
        for (j = 0; j < 2; j++) {
            if (*(VObj1CCB34 **)(arg0 + j * 4 + 0x8C) != 0) {
                delete *(VObj1CCB34 **)(arg0 + j * 4 + 0x8C);
                *(VObj1CCB34 **)(arg0 + j * 4 + 0x8C) = 0;
            }
        }
        for (k = 0; k < 2; k++) {
            if (*(VObj1CCB34 **)(arg0 + k * 4 + 0x84) != 0) {
                delete *(VObj1CCB34 **)(arg0 + k * 4 + 0x84);
                *(VObj1CCB34 **)(arg0 + k * 4 + 0x84) = 0;
            }
        }
    }
}
#pragma cplusplus reset

/* Tells how the closing of the screen is going. */
s32 SuccessWipe_GetStep(s8 *arg0) {
    s32 value;
    if (arg0[0x200] == 0) {
        return 0;
    }
    value = arg0[0x201];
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
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Sound_Post(s32);
extern "C" void SuccessWipe_SetPicture(u8 *arg0, s32 arg1);
extern "C" void* TrainingCards_Get(void);
extern "C" s32 SuccessFaces_AreLoading(void *arg0);
#pragma cplusplus on
extern "C" void UpdateTask_TryCast(void);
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
        SurfBuilder_AddGroup(self->x88, 0xEF5, stickers1CCCCC[idx == 1 ? 0 : idx][0]);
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
extern void SurfBuilder_AddGroup(void *, s32, s32);
void *SuccessBackground_Get(void);
void *SuccessFaceFiles_Get(void);
void SuccessStage_DestroyParts(void *);
#pragma fp_contract off
#pragma cplusplus on
/* Changes the shape that closes the screen. */
extern "C" void SuccessWipe_SetPicture(u8 *arg0, s32 arg1) {
    V1B2C8C *p = *(V1B2C8C **)(arg0 + 0x8C);
    int flag;
    if (arg1 != 0) {
        SurfBuilder_AddGroup(*(void **)(arg0 + 0x84), 0xEF5, arg1);
        Picture_SetData(p, SurfBuilder_Build(*(void **)(arg0 + 0x84), 1));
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
    f32 dx = 512.0f * *(f32 *)(arg0 + 0x208);
    f32 dy;
    dx -= 512.0f;
    dx *= 0.5f;
    dy = 448.0f * *(f32 *)(arg0 + 0x208);
    dy -= 448.0f;
    dy *= 0.5f;
    Pane_SetPosXY(*(void **)(arg0 + 0x8C), -dx, -dy);
    Pane_SetScaleXY(*(void **)(arg0 + 0x8C), *(f32 *)(arg0 + 0x208), *(f32 *)(arg0 + 0x208));
}

#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void fn_1_1F044C(void *, s32, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
/* Shows the map of the town. */
extern "C" void SuccessMap_Show(void *self, s32 arg1) {
    extern PictureAt lbl_1_data_48020[4];
    u8 *arg0 = (u8 *)self;
    u8 *e = arg0 + arg1 * 0x28;

    switch (*(s8 *)(e + 0x9C)) {
    case 5 ... 0x7FFFFFFF:
        e[0x9C] = 3;
        e[0x9D] = 1;
        break;
    case 0:
        e[0x9C] = 1;
        e[0x9D] = 1;
        *(s16 *)(e + 0xA0) = 0;
        e[0x9E] = 0;
        if (*(void **)(e + 0x94) == 0) {
            if (*(void **)(e + 0x98) == 0) {
                *(void **)(e + 0x98) = Picture_AddEmpty(*(void **)(arg0 + 0x58));
                Pane_SetRoot(*(void **)(e + 0x98), 1);
            }
            if (*(void **)(e + 0x94) != 0) {
                delete *(VObjDel44E4D4 **)(e + 0x94);
                *(void **)(e + 0x94) = 0;
            }
            *(void **)(e + 0x94) = SurfBuilder_Create(0x40);
            fn_1_1F044C(*(void **)(e + 0x94), 0x103D, ((u8 *)lbl_1_data_48020));
            Picture_SetData(*(void **)(e + 0x98), SurfBuilder_Build(*(void **)(e + 0x94), 1));
            Picture_SetAlpha(*(void **)(e + 0x98), *(s16 *)(e + 0xA0));
            if (!((lbl_1_bss_BA58[0x138] >> 2) & 1) || lbl_1_bss_BA58[0x13E] != 0) {
                e[0x9E] = 1;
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
    *(f32 *)(e + 0xA4) = *(f32 *)(e + 0xAC);
    z = 0.0f;
    *(f32 *)(e + 0xA8) = *(f32 *)(e + 0xB0);
    *(f32 *)(e + 0xB8) = z;
    *(f32 *)(e + 0xB4) = z;
    Pane_SetPosXY(*(void **)(e + 0x98), *(f32 *)(e + 0xA4), *(f32 *)(e + 0xA8));
    (*(V1B2C8C **)(e + 0x98))->vf10(1);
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

    if (*(f32 *)(e + 0xB4) != zeroX) {
        *(f32 *)(e + 0xA4) += *(f32 *)(e + 0xB4);
        if (*(f32 *)(e + 0xB4) > zeroX) {
            if (*(f32 *)(e + 0xA4) >= *(f32 *)(e + 0xAC)) {
                *(f32 *)(e + 0xA4) = *(f32 *)(e + 0xAC);
                *(f32 *)(e + 0xB4) = zeroX;
            }
        } else {
            if (*(f32 *)(e + 0xA4) <= *(f32 *)(e + 0xAC)) {
                *(f32 *)(e + 0xA4) = *(f32 *)(e + 0xAC);
                *(f32 *)(e + 0xB4) = zeroX;
            }
        }
        moved = 1;
    }

    zeroY = 0.0f;
    if (*(f32 *)(e + 0xB8) != zeroY) {
        *(f32 *)(e + 0xA8) += *(f32 *)(e + 0xB8);
        if (*(f32 *)(e + 0xB8) > zeroY) {
            if (*(f32 *)(e + 0xA8) >= *(f32 *)(e + 0xB0)) {
                *(f32 *)(e + 0xA8) = *(f32 *)(e + 0xB0);
                *(f32 *)(e + 0xB8) = zeroY;
            }
        } else {
            if (*(f32 *)(e + 0xA8) <= *(f32 *)(e + 0xB0)) {
                *(f32 *)(e + 0xA8) = *(f32 *)(e + 0xB0);
                *(f32 *)(e + 0xB8) = zeroY;
            }
        }
        moved = 1;
    }

    switch (moved) {
    case 0:
        return;
    default:
        return Pane_SetPosXY(*(void **)(e + 0x98), *(f32 *)(e + 0xA4), *(f32 *)(e + 0xA8));
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Shows the sign with the date of the story. */
void SuccessDate_Show(u8 *arg0) {
    s8 s = *(s8 *)(arg0 + 0xEC);
    if (s >= 5) {
        *(u8 *)(arg0 + 0xEC) = 3;
    } else if (*(void **)(arg0 + 0xE8) == 0 || s == 0) {
        *(u8 *)(arg0 + 0xEC) = 1;
        *(u16 *)(arg0 + 0xF0) = 0xC0;
        *(u16 *)(arg0 + 0xF4) = 8;
        *(u16 *)(arg0 + 0xF6) = 0x94;
        *(u16 *)(arg0 + 0xF2) = 0x94;
        *(void **)(arg0 + 0xE8) = Picture_AddEmpty(SuccessStage_GetDateLayer(arg0));
        Pane_SetRoot(*(void **)(arg0 + 0xE8), 1);
        SuccessDate_Draw(arg0, 0);
    }
}

#pragma cplusplus on
/* Takes the date sign away and deletes it. */
extern "C" void SuccessDate_Hide(u8 *arg0) {
    VObj1CD934 *o = *(VObj1CD934 **)(arg0 + 0xE8);
    if (o != 0) {
        *(u8 *)(arg0 + 0xEC) = 5;
        *(u16 *)(arg0 + 0xF4) = 0xC0;
        o->vf10(1);
        *(u8 *)(arg0 + 0xEF) = 1;
    }
}
#pragma cplusplus reset

/* Brings the date sign in again. */
void SuccessDate_SlideIn(u8 *arg0) {
    if (*(void **)(arg0 + 0xE8) != 0) {
        *(u8 *)(arg0 + 0xEC) = 1;
        *(u16 *)(arg0 + 0xF0) = 0xC0;
        *(u16 *)(arg0 + 0xF4) = 8;
        *(u16 *)(arg0 + 0xF6) = 0x94;
        *(u16 *)(arg0 + 0xF2) = 0x94;
    }
}

#pragma cplusplus on
/* Takes the date sign out but keeps it. */
extern "C" void SuccessDate_SlideOut(u8 *arg0) {
    VObj1CD934 *o = *(VObj1CD934 **)(arg0 + 0xE8);
    if (o != 0) {
        *(u8 *)(arg0 + 0xEC) = 5;
        *(u16 *)(arg0 + 0xF4) = 0xC0;
        o->vf10(1);
        *(u8 *)(arg0 + 0xEF) = 0;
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
static inline void show1CDA30(void *p, s32 a) { ((Obj1CDA30 *)p)->f10(a); }
#pragma cplusplus reset
void SuccessDate_AddPicture(u8 *arg0, s32 arg1, s32 arg2);
void *SurfBuilder_Create(s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
extern u8 lbl_1_bss_BA58[];
#define SELF_1CDA30 ((u8 *)arg0)
/* Draws the date: year, month and week. */
void SuccessDate_Draw(void *arg0, s32 kind) {
    s32 n;
    u8 *g;

    if (*(void **)(SELF_1CDA30 + 0xE8) != 0) {
        if (*(void **)(SELF_1CDA30 + 0xE4) != 0) {
            del1CDA30(*(void **)(SELF_1CDA30 + 0xE4));
            *(void **)(SELF_1CDA30 + 0xE4) = 0;
        }
        *(void **)(SELF_1CDA30 + 0xE4) = SurfBuilder_Create(0x40);
        SuccessDate_AddPicture(SELF_1CDA30, 0, 0);
        SuccessDate_AddPicture(SELF_1CDA30, 1, 0);
        SuccessDate_AddPicture(SELF_1CDA30, 2, 0);
        g = lbl_1_bss_BA58;
        n = ((g[0x2C48] - 1) & 1);
        n = n * 3 + 0x17;
        SuccessDate_AddPicture(SELF_1CDA30, n++, 1);
        SuccessDate_AddPicture(SELF_1CDA30, n++, 1);
        SuccessDate_AddPicture(SELF_1CDA30, n, 1);
        SuccessDate_AddPicture(SELF_1CDA30, (g[0x2C49] - 1) % 12 + 3, 2);
        n = ((g[0x2C4A] - 1) & 3) * 2 + 0xF;
        SuccessDate_AddPicture(SELF_1CDA30, n++, 3);
        SuccessDate_AddPicture(SELF_1CDA30, n, 3);
        Picture_SetData(*(void **)(SELF_1CDA30 + 0xE8), SurfBuilder_Build(*(void **)(SELF_1CDA30 + 0xE4), 1));
        Pane_SetPosXY(*(void **)(SELF_1CDA30 + 0xE8), (f32)*(s16 *)(SELF_1CDA30 + 0xF0), (f32)*(s16 *)(SELF_1CDA30 + 0xF2));
        show1CDA30(*(void **)(SELF_1CDA30 + 0xE8), 1);
        SELF_1CDA30[0xED] = kind;
        SELF_1CDA30[0xEE] = 0;
    }
}

/* Adds one of the pictures of the date sign. */
void SuccessDate_AddPicture(u8 *arg0, s32 arg1, s32 arg2) {
    s16 *p = Layout_GetPlace(0x103D, ((s32 *)((u8 *)lbl_1_data_48110))[arg2]);
    SurfBuilder_AddFromFileAt(*(void **)(arg0 + 0xE4), 0x103D, ((s32 *)((u8 *)lbl_1_data_4809C))[arg1], p[0], p[1]);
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
    f32 Pane_SetY(void *);
    void *obj = M2C_FIELD(arg0, void **, 0xE8);
    s16 value;

    if (obj != 0) {
        if (arg1 == 0) {
            if (arg2 < -16) {
                arg2 = -16;
            } else if (arg2 > 108) {
                arg2 = 108;
            }
            value = arg2 + 148;
            M2C_FIELD(arg0, s16 *, 0xF6) = value;
            M2C_FIELD(arg0, s16 *, 0xF2) = value;
            ((void (*)(void *, f32))Pane_SetY)(M2C_FIELD(arg0, void **, 0xE8), (f32)value);
        } else if (arg1 == 1) {
            value = arg2 + 148;
            M2C_FIELD(arg0, s16 *, 0xF2) = value;
            ((void (*)(void *, f32))Pane_SetY)(obj, (f32)value);
        } else {
            M2C_FIELD(arg0, s16 *, 0xF6) = arg2 + 148;
        }
    }
}

/* Puts the two buttons at the sides of the page names. */
void SuccessTabButtons_Place(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *p = arg0 + arg1 * 0x14;
    if (gGameState[0x2B8] <= 1) {
        *(s16 *)(p + 0x214) = arg3 - 0x12;
        *(s16 *)(p + 0x216) = arg5 + 0x21;
    } else {
        *(s16 *)(p + 0x214) = arg3 - 0xF;
        *(s16 *)(p + 0x216) = arg5 + 0x1D;
    }
    *(s16 *)(p + 0x218) = arg4 + 2;
    *(s16 *)(p + 0x21A) = arg6 + 2;
    *(void **)(p + 0x210) = Picture_AddEmpty(arg2);
    p[0x21C] = 0;
    p[0x21D] = 0;
}

/* A two-frame blinking sprite; five-word entries from +0x20C. */
struct Blink1CE170 {
    struct V1CE0EC *sprite;
    void *layer;
    s16 x[2];
    s16 y[2];
    u8 count;
    s8 frame;
};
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
    Blink1CE170 *e = (Blink1CE170 *)(p + 0x20C);
    if (*(void **)(p + 0x210) != 0) {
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
                SurfBuilder_AddFromFileAt(e->sprite, 0x10E5, lbl_1_data_48120[e->frame + i * 2], e->x[i], e->y[i]);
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
