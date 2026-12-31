/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
#pragma cplusplus on
struct VObj2B485C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
#pragma cplusplus on
extern "C" int Screen_SetState(void *, s32);
class VObj2A50DC {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void MenuScreen_Init(void *);
#pragma cplusplus reset
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void Pane_Create(void *);
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
extern "C" void Pane_Destroy(void *, s32);
#pragma cplusplus reset
extern s32 Picture_Load(void *, s32, s32);
extern s32 CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void MenuScreen_Build(void *);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void *fn_1_CC724(void *);
extern void ControlMenu_BuildPanels(void *);
extern void ControlMenu_UpdateConnected(void *, int);
extern void ControlMenu_ShowOptions(void *, int);
extern s32 SuccessMatch_GetOccasion(void);
extern s32 MatchLoad_Get();
extern void *Scene_GetManager(void);
extern u8 *gGameState;
extern s32 Engine_GetPad(void);
#pragma cplusplus on
struct VObjF {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual s32 vf40(s32 arg);
    virtual void vf44();
    virtual s32 vf48(s32 arg);
};
extern "C" {
VObjF *PadManager_GetMergedPad(s32, s32);
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj2809DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayMusic(void *, s32, s32);
extern void fn_1_E4D1C(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);

extern void MenuScreen_Create(void *);

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

int Match_IsLeagueMode(void);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

s32 Match_IsSuccessMode(void);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 SuccessMatch_IsSpecialKind(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);

extern s32 SlideGroup_IsOver(void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *Engine_GetRootNode(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void *ControllerPrompt_New(void *);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Input_SetControllerType(s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void SlideGroup_Update(void *);
void Screen_Update(void *);

#pragma scheduling off

#pragma scheduling reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
extern void *Memory_New(u32);
extern void MenuScreen_Init(void *);
extern void SlideGroup_Create(void *);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void *ControlMenu_Create(void *, s32);
extern s32 fn_80020318(void *);

/* Opens the screen to choose and set up the controllers. */
void *ControlMenu_Open(void *arg0) {
    void *p = Memory_NewInHeap(0x3F80, 1);
    if (p != 0) {
        p = ControlMenu_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_6F628[];
#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsExhibitionMode(void);
extern u32 fn_1_79B98(s32);
extern s32 Input_GetControllerType(s32);
extern void Input_SetControllerType(s32, s32);
extern void Fade_SetFrames(s32);
extern void Fade_StartTo(f32);
extern void Fade_StartUncover(void);
extern void SlideGroup_Create(void *);
extern void SlideGroup_Destroy(void *, int);
extern void Screen_DetachNode(void *);
extern void MenuScreen_Destroy(void *, int);
extern void *Quad_Create(void *);
extern void *Quad_Destroy(void *, int);
extern u8 lbl_1_bss_E7B0[];
extern u8 *gHomeRunMode;
extern u8 *gGameState;
extern M2C_UNK Picture_Create(...);
extern void *Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
}
/* two-player controller settings: 3 devices, each with 4 options.
   The members call the engine's own constructors and destructors. */
struct ScreenBase {
    void **vtable;
    u8 pad4[0x2934];
    inline ScreenBase(void **table) {
        MenuScreen_Create(this);
        vtable = table;
    }
    inline ~ScreenBase() { MenuScreen_Destroy(this, 0); }
};
struct ScreenMenu {
    u8 data[0x1C];
    inline ScreenMenu() { SlideGroup_Create(this); }
    inline ~ScreenMenu() { SlideGroup_Destroy(this, -1); }
};
struct ScreenModel {
    u8 data[0xE0];
    inline ScreenModel() { Pane_Create(this); }
    inline ~ScreenModel() { Pane_Destroy(this, -1); }
};
struct ScreenShade {
    u8 data[0x100];
    inline ScreenShade() { Quad_Create(this); }
    inline ~ScreenShade() { Quad_Destroy(this, -1); }
};
struct ScreenWindows {
    u8 item[2][0xE0];
    inline ScreenWindows() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2); }
    inline ~ScreenWindows() { __destroy_arr(this, (void *)Pane_Destroy, 0xE0, 2); }
};
struct ScreenLabels {
    u8 item[3][0x100];
    inline ScreenLabels() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3); }
    inline ~ScreenLabels() { __destroy_arr(this, (void *)Picture_Destroy, 0x100, 3); }
};
struct DeviceScreen : public ScreenBase {
    inline DeviceScreen(s32 startMode, s32 &i, s32 &j, s8 **team);
    inline ~DeviceScreen();
    s32 mode;
    u8 pad293C[4];
    ScreenWindows window;
    Del28276C *panel[2][3];
    u8 pad2B18[8];
    s32 choice1[2];
    s32 choice2[2];
    s32 choice3[2];
    u8 owner;
    s32 swapped;
    s32 device[2];
    s32 oldDevice[2];
    Del28276C *model[3];
    u8 pad2B5C[4];
    ScreenLabels frame;
    ScreenLabels label1;
    ScreenLabels label2;
    ScreenLabels label3;
    ScreenLabels label4;
    ScreenLabels disabled;
    Del28276C *list[3];
    ScreenMenu menu;
    s32 state;
    f32 timer;
    ScreenModel back;
    ScreenShade shade;
    Del28276C *notice[2];
    u8 useOld;
    u8 twoPlayers;
    u8 waiting;
};
const s32 s_textures[3] = { 0x12D, 0xD96, 0 };
static s32 s_deviceKind[3] = { 1, 2, 3 };
s32 s_models[13] = {
    0x40053D6C, 0x40053DB4, 0x40053DFC, 0x40053E44, 0x40053E8C, 0x40053ED4,
    0x40053F1C, 0x40053F64, 0x40053FAC, 0x400544D8, 0x40000DFC, 0x40054448,
    0,
};
static s32 s_frameModel[4][2] = {
    { 0, 0 },
    { 0x40054400, 0x40054550 },
    { 0x400E85DC, 0x400E885C },
    { 0x40000D24, 0x40000F0C },
};
static s32 s_choice2Text[3][2] = {
    { 0x400A8CD4, 0x400A8D1C },
    { 0x400A8CD4, 0x400A8D1C },
    { 0x400A8550, 0x400A8598 },
};
static s32 s_helpText[4][4] = {
    { 0, 0, 0, 0 },
    { 0x400544D8, 0x40054400, 0x40054400, 0x40054448 },
    { 0x400E87D4, 0x400E85DC, 0x40054448, 0x40054448 },
    { 0x40000E8C, 0x40000D24, 0x40000DFC, 0x40000D6C },
};
static s32 s_choice2Pos[4] = { 0, 0x40052374, 0x400E72B8, 0x40052374 };
static s32 s_label4Text[3] = { 0x40055820, 0, 0x400018FC };
inline DeviceScreen::DeviceScreen(s32 startMode, s32 &i, s32 &j, s8 **team)
    : ScreenBase((void **)((u8 *)lbl_1_data_6F628)), mode(startMode), owner(0), swapped(0), state(0), timer(0.0f), useOld(0), twoPlayers(1), waiting(0) {
    for (i = 0; i < 2; i++) {
        device[i] = 4;
        oldDevice[i] = 4;
        for (j = 0; j < 3; j++) {
            if (s_deviceKind[j] == Input_GetControllerType(i)) {
                device[i] = j;
                oldDevice[i] = j;
            }
        }
        for (j = 0; j < 3; j++) {
            panel[i][j] = 0;
        }
        choice1[i] = 2;
        choice3[i] = 2;
        notice[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        model[i] = 0;
        list[i] = 0;
    }
    if (Match_IsSuccessMode() != 0) {
        gGameState[0x22] = lbl_1_bss_E7B0[4];
        gGameState[0x24] = lbl_1_bss_E7B0[6];
        gGameState[0x23] = lbl_1_bss_E7B0[5];
    } else if (Match_IsHomeRunMode() != 0) {
        owner = gHomeRunMode[0xFEC];
    }
    team[0] = (s8 *)(gGameState + 0x22);
    team[1] = (s8 *)(gGameState + 0x3B);
    for (i = 0; i < 2; i++) {
        if (team[i][0] == 0) {
            choice1[i] = 0;
        } else {
            choice1[i] = 1;
        }
        if (fn_1_79B98(i) == 1) {
            choice2[i] = 0;
        } else {
            choice2[i] = 1;
        }
        if (team[i][2] == 0) {
            choice3[i] = 0;
        } else {
            choice3[i] = 1;
        }
    }
    Input_SetControllerType(0, 5);
    Input_SetControllerType(1, 5);
    if (Match_IsSuccessMode() != 0 || Match_IsHomeRunMode() != 0 || gGameState[0xE] != 1) {
        choice1[1] = choice1[0];
        choice2[1] = choice2[0];
        choice3[1] = choice3[0];
        device[1] = device[0];
        twoPlayers = 0;
    }
    if (Match_IsExhibitionMode() != 0 || Match_IsLeagueMode() != 0) {
        swapped = gMatch[0x22] - 1;
    }
    Fade_SetFrames(0x1E);
    Fade_StartTo(0.0f);
    Fade_StartUncover();
    if (MatchLoad_Get() != 0 && Match_IsHomeRunMode() == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x408);
    }
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Prepares the screen of the controllers with the settings each side has. */
extern "C" void *ControlMenu_Create(void *arg0, s32 arg1) {
    s32 i, j;
    s8 *team[2];
    ((DeviceScreen *)arg0)->__ct(arg1, i, j, team);
    return arg0;
}
#pragma pop
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Removes the screen of the controllers. */
extern "C" void *ControlMenu_Destroy(void *arg0, s32 arg1) {
    extern void Screen_DetachNode(void *);
    extern void SlideGroup_Destroy(void *, int);
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *Picture_Destroy(void *, s32);
    extern void *Quad_Destroy(void *, int);
    u8 *self = (u8 *)arg0;
    u8 *row;
    Del28276C *none1;
    s32 slotOff;
    Del28276C *none2;
    s32 rowOff;
    s32 off;
    s32 columnOff;
    u8 *slot;
    s32 k;
    s32 i;
    s32 j;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_6F628);
        Screen_DetachNode(self + 0x3D90);
        for (i = 0, rowOff = 0, off = 0, none1 = 0; i < 2; i++, rowOff += 0xC, off += 4) {
            row = (u8 *)(rowOff + (u32)self);
            for (j = 0, columnOff = 0; j < 3; j++, columnOff += 4) {
                if (*(Del28276C **)((u8 *)(columnOff + (u32)row) + 0x2B00)) {
                    delete *(Del28276C **)((u8 *)(columnOff + (u32)row) + 0x2B00);
                    *(Del28276C **)((u8 *)(columnOff + (u32)row) + 0x2B00) = none1;
                }
            }
            if (*(Del28276C **)(self + off + 0x3F70)) {
                delete *(Del28276C **)(self + off + 0x3F70);
                *(Del28276C **)(self + off + 0x3F70) = none1;
            }
        }
        for (k = 0, slotOff = 0, none2 = 0; k < 2; k++, slotOff += 4) {
            slot = self + slotOff;
            if (*(Del28276C **)(slot + 0x2B50)) {
                if (*(Del28276C **)(slot + 0x2B50)) {
                    delete *(Del28276C **)(slot + 0x2B50);
                    slot = self + slotOff;
                    *(Del28276C **)(slot + 0x2B50) = none2;
                }
            }
            if (*(Del28276C **)(slot + 0x3D60)) {
                if (*(Del28276C **)(slot + 0x3D60)) {
                    delete *(Del28276C **)(slot + 0x3D60);
                    *(Del28276C **)(self + slotOff + 0x3D60) = none2;
                }
            }
        }
        Quad_Destroy(self + 0x3E70, -1);
        Pane_Destroy(self + 0x3D90, -1);
        SlideGroup_Destroy(self + 0x3D6C, -1);
        __destroy_arr(self + 0x3A60, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x3760, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x3460, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x3160, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2E60, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2B60, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2940, (void *)Pane_Destroy, 0xE0, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma pop

/* Asks for the files of the screen of the controllers. */
void ControlMenu_LoadFiles(void *arg0) {
    if (fn_80020318(Engine_GetSound()) == 0) {
        Scene_SetFiles(Scene_GetManager(), (void *)s_textures, 1);
        Screen_SetState(arg0, 2);
    }
}

#pragma cplusplus on
/* Builds the screen of the controllers. */
extern "C" void ControlMenu_Build(VObj2A50DC *arg0) {
    void *p;
    if (Match_IsSuccessMode() != 0 && MatchLoad_Get() != 0 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_Build(arg0);
    p = *(void **)((u8 *)arg0 + 0x2938);
    if (p != 0) {
        Screen_AttachNode(fn_1_CC724(arg0), p);
    }
    ControlMenu_BuildPanels(arg0);
    ControlMenu_UpdateConnected(arg0, 0);
    ControlMenu_UpdateConnected(arg0, 1);
    ControlMenu_ShowOptions(arg0, 0);
    ControlMenu_ShowOptions(arg0, 1);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
extern void Screen_Update(void *);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern s32 Input_IsMinusPressed(s32);
extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 PadManager_IsMotorEnabled(s32);
extern void ControlMenu_HidePanels(u8 *);
extern void ControlMenu_ResetSlide(char *, s32);
extern void ControlMenu_StartSlide(char *, s32, VDelObj *, s32);
extern void ControlPanel_SelectNextOption(u8 *);
extern void ControlPanel_SelectPrevOption(u8 *);
extern s32 ControlPanel_ResetOption(u8 *);
extern void fn_1_2B485C(u8 *);
extern void *ControlPanel_GetOption(void *);
extern void ControlMenu_SaveOptions(void *);
extern void ControlMenu_TestRumble(void *, f32, f32, s32, s32);
extern unsigned int fn_1_2B1E64(char *);
}
#pragma push
#pragma dont_inline off
static inline void playSound(s32 id) {
    Sound_PlayEffect(Engine_GetSound(), id);
}
/* Screen of the controllers: changes the controller, moves among its options and changes them. */
extern "C" void ControlMenu_Update(void *arg0) {
    s32 i, j;
    s32 cur, kind;
    DeviceScreen *self = (DeviceScreen *)arg0;
    Screen_Update(self);
    ControlMenu_UpdateConnected(self, 0);
    ControlMenu_UpdateConnected(self, 1);
    SlideGroup_Update(&self->menu);
    if (self->twoPlayers == 0) {
        s32 ready = 0;
        if (PadManager_IsMotorEnabled(Engine_GetPad()) == 0 && Node_IsVisible(self->disabled.item[0]) == 0) {
            ready = 1;
        }
        ((VDelObj *)self->label4.item[0])->vf10(ready);
        cur = self->device[0];
        kind = s_deviceKind[cur];
        if (SlideGroup_IsOver(&self->menu) != 0) {
            if (Input_IsMinusPressed(0) != 0) {
                playSound(0x100E);
                self->swapped = self->swapped == 0;
                ControlMenu_HidePanels((u8 *)self);
                ControlMenu_ResetSlide((char *)self, 0);
                ((VDelObj *)self->frame.item[cur])->vf10(1);
                if (self->swapped == 0) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[0][cur], 2);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[1][cur], 3);
                } else {
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[0][cur], 2);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[1][cur], 3);
                }
            } else if (Input_IsLeftPressed(0) != 0) {
                playSound(0x1000);
                ControlPanel_SelectPrevOption((u8 *)self->panel[0][cur]);
                ControlPanel_SelectPrevOption((u8 *)self->panel[1][cur]);
                CursorFrame_FitPictureFromFile(self->list[cur], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][cur])], 1);
            } else if (Input_IsRightPressed(0) != 0) {
                playSound(0x1000);
                ControlPanel_SelectNextOption((u8 *)self->panel[0][cur]);
                ControlPanel_SelectNextOption((u8 *)self->panel[1][cur]);
                CursorFrame_FitPictureFromFile(self->list[cur], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][cur])], 1);
            } else if (Input_IsUpPressed(0) != 0) {
                playSound(0x100E);
                if (++self->device[0] >= 3) {
                    self->device[0] = 0;
                }
                ControlMenu_HidePanels((u8 *)self);
                ControlMenu_ResetSlide((char *)self, 0);
                if (cur == 0) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 1);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[1], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[0], 1);
                } else if (cur == 1) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 1);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[2], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[1], 1);
                } else {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 1);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[0], 0);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[2], 1);
                }
                for (j = 0; j < 3; j++) {
                    ControlPanel_ResetOption((u8 *)self->panel[0][j]);
                    ControlPanel_ResetOption((u8 *)self->panel[1][j]);
                    CursorFrame_FitPictureFromFile(self->list[j], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][j])], 1);
                }
            } else if (Input_IsDownPressed(0) != 0) {
                playSound(0x100E);
                if (--self->device[0] < 0) {
                    self->device[0] = 2;
                }
                ControlMenu_HidePanels((u8 *)self);
                ControlMenu_ResetSlide((char *)self, 0);
                if (cur == 0) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 0);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[2], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[0], 0);
                } else if (cur == 1) {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 0);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[0], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[1], 0);
                } else {
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 0);
                    ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->frame.item[1], 1);
                    ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->frame.item[2], 0);
                }
                for (j = 0; j < 3; j++) {
                    ControlPanel_ResetOption((u8 *)self->panel[0][j]);
                    ControlPanel_ResetOption((u8 *)self->panel[1][j]);
                    CursorFrame_FitPictureFromFile(self->list[j], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][j])], 1);
                }
            } else if (Input_IsAcceptPressed(0) != 0) {
                if (Node_IsVisible(self->disabled.item[cur]) != 0 ||
                    ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 3 && PadManager_IsMotorEnabled(Engine_GetPad()) == 0 && self->device[0] != 2)) {
                    playSound(0x1003);
                } else {
                    playSound(0x1001);
                    if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 0) {
                        self->useOld = 0;
                        Screen_SetState(self, 0xF);
                        ControlMenu_SaveOptions(self);
                    } else if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 1) {
                        if (++self->choice1[0] > 1) {
                            self->choice1[0] = 0;
                        }
                        self->choice1[1] = self->choice1[0];
                        ControlMenu_ShowOptions(self, 0);
                        ControlMenu_ShowOptions(self, 1);
                        ((VDelObj *)self->label1.item[cur])->vf10(self->choice1[0] == 1);
                    } else if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 2) {
                        if (++self->choice2[0] > 1) {
                            self->choice2[0] = 0;
                        }
                        self->choice2[1] = self->choice2[0];
                        ControlMenu_ShowOptions(self, 0);
                        ControlMenu_ShowOptions(self, 1);
                        Picture_Load(self->label2.item[cur], 0x1F, s_choice2Text[cur][self->choice2[0]]);
                    } else if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 3) {
                        if (++self->choice3[0] > 1) {
                            self->choice3[0] = 0;
                        }
                        if (self->choice3[0] == 1) {
                            ControlMenu_TestRumble(self, 0.2f, 10.0f, cur, 0);
                        }
                        self->choice3[1] = self->choice3[0];
                        ControlMenu_ShowOptions(self, 0);
                        ControlMenu_ShowOptions(self, 1);
                        ((VDelObj *)self->label3.item[cur])->vf10(self->choice3[0] == 0);
                    }
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                playSound(0x1002);
                if ((s32)ControlPanel_GetOption(self->panel[0][cur]) == 0) {
                    self->useOld = 1;
                    Screen_SetState(self, 0xF);
                } else {
                    ControlPanel_ResetOption((u8 *)self->panel[0][cur]);
                    ControlPanel_ResetOption((u8 *)self->panel[1][cur]);
                    CursorFrame_FitPictureFromFile(self->list[cur], 0x12D, s_helpText[kind][(s32)ControlPanel_GetOption(self->panel[0][cur])], 1);
                }
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            fn_1_2B485C((u8 *)self->panel[i][0]);
            cur = self->device[i];
            if (SlideGroup_IsOver(&self->menu) != 0) {
                if (self->swapped == i && Input_IsLeftPressed(i) != 0) {
                    playSound(0x1000);
                    ControlPanel_SelectPrevOption((u8 *)self->panel[i][cur]);
                } else if (self->swapped == i && Input_IsRightPressed(i) != 0) {
                    playSound(0x1000);
                    ControlPanel_SelectNextOption((u8 *)self->panel[i][cur]);
                } else if (self->swapped == i && Input_IsUpPressed(i) != 0) {
                    playSound(0x1000);
                    if (++self->device[i] >= 3) {
                        self->device[i] = 0;
                    }
                    ControlMenu_HidePanels((u8 *)self);
                    ControlMenu_ResetSlide((char *)self, 0);
                    if (cur == 0) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 0);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 1);
                    } else if (cur == 1) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 0);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 1);
                    } else {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 0);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 1);
                    }
                    for (j = 0; j < 3; j++) {
                        ControlPanel_ResetOption((u8 *)self->panel[i][j]);
                    }
                } else if (self->swapped == i && Input_IsDownPressed(i) != 0) {
                    playSound(0x1000);
                    if (--self->device[i] < 0) {
                        self->device[i] = 2;
                    }
                    ControlMenu_HidePanels((u8 *)self);
                    ControlMenu_ResetSlide((char *)self, 0);
                    if (cur == 0) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][2], 1);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][0], 0);
                    } else if (cur == 1) {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][0], 1);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][1], 0);
                    } else {
                        ControlMenu_StartSlide((char *)self, 1, (VDelObj *)self->panel[self->swapped][1], 1);
                        ControlMenu_StartSlide((char *)self, 2, (VDelObj *)self->panel[self->swapped][2], 0);
                    }
                    for (j = 0; j < 3; j++) {
                        ControlPanel_ResetOption((u8 *)self->panel[i][j]);
                    }
                } else if (self->swapped == i && Input_IsAcceptPressed(i) != 0) {
                    if (fn_1_2B1E64((char *)self->panel[i][cur]) != 0 ||
                        ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 3 && PadManager_IsMotorEnabled(Engine_GetPad()) == 0 && self->device[i] != 2)) {
                        playSound(0x1003);
                    } else {
                        playSound(0x1001);
                        if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 0) {
                            self->useOld = 0;
                            Screen_SetState(self, 0xF);
                            ControlMenu_SaveOptions(self);
                        } else if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 1) {
                            if (++self->choice1[i] > 1) {
                                self->choice1[i] = 0;
                            }
                            ControlMenu_ShowOptions(self, i);
                        } else if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 2) {
                            if (++self->choice2[i] > 1) {
                                self->choice2[i] = 0;
                            }
                            ControlMenu_ShowOptions(self, i);
                        } else if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 3) {
                            if (++self->choice3[i] > 1) {
                                self->choice3[i] = 0;
                            }
                            if (self->choice3[i] == 1) {
                                ControlMenu_TestRumble(self, 0.2f, 10.0f, cur, (u8)i);
                            }
                            ControlMenu_ShowOptions(self, i);
                        }
                    }
                } else if (Input_IsCancelPressed(i) != 0) {
                    playSound(0x1002);
                    if ((s32)ControlPanel_GetOption(self->panel[i][cur]) == 0) {
                        self->useOld = 1;
                        Screen_SetState(self, 0xF);
                    } else {
                        ControlPanel_ResetOption((u8 *)self->panel[i][cur]);
                    }
                }
            }
        }
    }
}
#pragma pop
#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
unsigned int fn_1_2B1E64(char *arg0) {
    return Node_IsVisible(arg0 + 0x1140);
}
#pragma cplusplus on
struct VScreen2B1E6C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
extern "C" {
struct VObj2B2E14;
struct VObjF;
extern VObj2B2E14 *PadManager_GetRemote(s32, s32);
extern s32 MergedPad_GetDeviceKind(void *);
extern s32 MergedPad_IsGcPadConnected(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlphaTree(void *, f32);
extern s32 Remote_GetDeviceKind(void *);
extern void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern s32 SuccessMatch_IsSpecialKind(void);
extern void Fade_CoverWith(s32, s32, s32, s32);
}
#pragma push
#pragma dont_inline off
static inline s32 playerCount(DeviceScreen *self) {
    return self->twoPlayers != 0 ? 2 : 1;
}
/* Checks that the chosen controllers are connected, says so and leaves, or goes back. */
extern "C" void ControlMenu_Confirm(void *arg0) {
    DeviceScreen *self = (DeviceScreen *)arg0;

    s32 count;
    s32 i;
    s32 side;
    s32 device;
    f32 alpha;
    switch (self->state) {
        case 0:
            self->timer = 0.0f;
            ((VDelObj *)&self->back)->vf10(1);
            Node_SetAlphaTree(&self->back, 0.0f);
            self->waiting = 1;
            count = playerCount(self);
            for (i = 0; i < count; i++) {
                side = 1;
                if (self->twoPlayers != 0) {
                    side = 2;
                    if (i == 0) {
                        side = 0;
                    }
                }
                if (self->useOld != 0) {
                    device = self->oldDevice[i];
                } else {
                    device = self->device[i];
                }
                if (device != 2 && (Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), i)) == 1 ||
                                    Remote_GetDeviceKind(PadManager_GetRemote(Engine_GetPad(), i)) == 4)) {
                    ControllerPrompt_Show(self->notice[i], i, s_deviceKind[device], 2, side);
                    self->waiting = 0;
                } else if ((device == 0 && MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), i)) == 2) ||
                           (device == 1 && MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), i)) == 3) ||
                           (device == 2 && MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), i)) != 0)) {
                    ControllerPrompt_Show(self->notice[i], i, s_deviceKind[device], 0, side);
                } else {
                    ControllerPrompt_Show(self->notice[i], i, s_deviceKind[device], 5, side);
                    self->waiting = 0;
                }
            }
            self->state = 1;
            break;
        case 1:
            alpha = 0.1f + Node_GetAlpha(&self->back);
            if (alpha > 1.0f) {
                alpha = 1.0f;
            }
            Node_SetAlphaTree(&self->back, alpha);
            if (alpha >= 1.0f) {
                self->state = 2;
            }
            break;
        case 2:
            if (self->twoPlayers == 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    self->state = 3;
                }
            } else if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
                self->state = 3;
            }
            self->timer += 1.0f;
            if (self->timer > 120.0f) {
                self->state = 3;
            }
            break;
        case 3:
            alpha = Node_GetAlpha(&self->back) - 0.1f;
            if (alpha < 0.0f) {
                alpha = 0.0f;
            }
            Node_SetAlphaTree(&self->back, alpha);
            if (alpha <= 0.0f) {
                ((VDelObj *)&self->back)->vf10(0);
                if (self->waiting != 0) {
                    for (i = 0; i < 2; i++) {
                        if (self->useOld != 0) {
                            device = self->oldDevice[i];
                        } else {
                            device = self->device[i];
                        }
                        if (device != 4) {
                            Input_SetControllerType(i, s_deviceKind[device]);
                        }
                    }
                    self->state = 4;
                } else {
                    self->state = 5;
                }
            }
            break;
        case 4:
            if (MatchLoad_Get() != 0) {
                Fade_CoverWith(5, 0, 0, 0);
            }
            if (Match_IsSuccessMode() != 0 && MatchLoad_Get() != 0 && SuccessMatch_GetOccasion() != 3) {
                if (SuccessMatch_IsSpecialKind() != 0) {
                    playSound(0x407);
                } else {
                    playSound(0x408);
                }
            }
            ((VScreen2B1E6C *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        case 5:
            self->state = 0;
            Screen_SetState(self, 6);
            break;
    }
}
#pragma pop
#pragma cplusplus reset

void fn_1_2B22C8(void) {
}

void fn_1_2B22CC(void) {
}

void fn_1_2B22D0(void) {
    M2C_UNK MatchSub_PlayConfirmChime();
    s32 MatchLoad_Get();
    if (MatchLoad_Get() != 0) {
        MatchSub_PlayConfirmChime();
    }
}
#pragma cplusplus on
extern "C" {
extern void *ControllerNotice_New(void *, s32, s32, s32, s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Node_SetAlpha(void *, f32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void *Engine_GetRootNode(void);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void Quad_SetRect(void *, void *);
extern void Quad_SetCornerColor(void *, s32, void *);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void *ControllerPrompt_New(void *);
extern void Pane_SetPosXY(void *, f32, f32);
}
#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
struct Rect2B22FC {
    f32 left, top, right, bottom;
    inline Rect2B22FC() {}
} __attribute__((aligned(16)));
/* Makes the panels of the three controllers for each side and their texts. */
extern "C" void ControlMenu_BuildPanels(void *arg0) {
    Rect2B22FC area;
    Rect2B22FC corner0;
    Rect2B22FC corner1;
    Rect2B22FC corner2;
    Rect2B22FC corner3;
    s32 i, j;
    s32 mirrored;
    s32 kind;
    s16 *pos;
    DeviceScreen *self = (DeviceScreen *)arg0;
    Screen_AttachNode(self->window.item[0], Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->window.item[0], 0);
    Screen_AttachNode(self->window.item[1], Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->window.item[1], 0);
    mirrored = 0;
    if (self->twoPlayers != 0) {
        mirrored = gMatch[3] ^ gMatch[2];
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            kind = s_deviceKind[self->device[i]];
            if (mirrored == 0) {
                self->panel[i][j] = (Del28276C *)ControllerNotice_New(self->window.item[i], i, i != 0, s_deviceKind[j], kind, self->twoPlayers);
            } else {
                self->panel[i][j] = (Del28276C *)ControllerNotice_New(self->window.item[i], i, i == 0, s_deviceKind[j], kind, self->twoPlayers);
            }
            Pane_SetRoot(self->panel[i][j], 0);
            ((VDelObj *)self->panel[i][j])->vf10(self->swapped == i);
            if (kind != s_deviceKind[j]) {
                ((VDelObj *)self->panel[i][j])->vf10(0);
            }
        }
    }
    ControlMenu_ShowOptions(self, 0);
    ControlMenu_ShowOptions(self, 1);
    if (self->twoPlayers == 0) {
        for (i = 0; i < 3; i++) {
            self->model[i] = (Del28276C *)SurfBuilder_Create(0x40);
            for (j = 0; s_models[j] != 0; j++) {
                SurfBuilder_AddFromFile(self->model[i], 0x12D, s_models[j]);
            }
            SurfBuilder_AddFromFile(self->model[i], 0x12D, s_frameModel[s_deviceKind[i]][0]);
            if (i == 1) {
                SurfBuilder_AddFromFile(self->model[i], 0x12D, 0x400E866C);
                SurfBuilder_AddFromFile(self->model[i], 0x12D, 0x400E8624);
                SurfBuilder_AddFromFile(self->model[i], 0x12D, 0x400E86B4);
            }
            Screen_AttachNode(self->frame.item[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(self->frame.item[i], 0);
            Picture_SetData(self->frame.item[i], SurfBuilder_Build(self->model[i], 1));
            pos = Layout_GetPlace(0x12D, 0x40052378);
            Pane_SetPosXY(self->frame.item[i], pos[0], pos[1]);
            Screen_AttachNode(self->label1.item[i], self->frame.item[i]);
            Pane_SetRoot(self->label1.item[i], 0);
            Picture_Load(self->label1.item[i], 0x12D, s_frameModel[s_deviceKind[i]][1]);
            ((VDelObj *)self->label1.item[i])->vf10(self->choice1[0] == 1);
            Screen_AttachNode(self->label2.item[i], self->frame.item[i]);
            Pane_SetRoot(self->label2.item[i], 0);
            Picture_SetAutoPos(self->label2.item[i], 0);
            pos = Layout_GetPlace(0x12D, s_choice2Pos[s_deviceKind[i]]);
            Pane_SetPosXY(self->label2.item[i], pos[0], pos[1]);
            Picture_Load(self->label2.item[i], 0x1F, s_choice2Text[i][self->choice2[0]]);
            ((VDelObj *)self->label2.item[i])->vf10(s_deviceKind[i] != 1);
            if (s_deviceKind[i] != 2) {
                Screen_AttachNode(self->label3.item[i], self->frame.item[i]);
                Pane_SetRoot(self->label3.item[i], 0);
                Picture_Load(self->label3.item[i], 0x12D, 0x40054490);
                ((VDelObj *)self->label3.item[i])->vf10(self->choice3[0] == 0);
            }
            Screen_AttachNode(self->label4.item[i], self->frame.item[i]);
            Pane_SetRoot(self->label4.item[i], 0);
            if (s_label4Text[i] != 0) {
                Picture_Load(self->label4.item[i], 0x12D, s_label4Text[i]);
            }
            Node_SetAlpha(self->label4.item[i], 0.5f);
            if (i == 2) {
                ((VDelObj *)self->label4.item[i])->vf10(0);
            } else {
                ((VDelObj *)self->label4.item[i])->vf10(PadManager_IsMotorEnabled(Engine_GetPad()) == 0);
            }
            Screen_AttachNode(self->disabled.item[i], self->frame.item[i]);
            Pane_SetRoot(self->disabled.item[i], 0);
            Picture_Load(self->disabled.item[i], 0x12D, 0x400557B4);
            Node_SetAlpha(self->disabled.item[i], 0.5f);
            ((VDelObj *)self->disabled.item[i])->vf10(0);
            self->list[i] = (Del28276C *)CursorFrame_New(self->frame.item[i], 0);
            Pane_SetRoot(self->list[i], 0);
            CursorFrame_SetKind(self->list[i], 2);
            CursorFrame_FitPictureFromFile(self->list[i], 0x12D, s_helpText[s_deviceKind[i]][0], 1);
            if (s_deviceKind[i] != s_deviceKind[self->device[0]]) {
                ((VDelObj *)self->frame.item[i])->vf10(0);
            }
        }
    }
    Screen_AttachNode(&self->back, Engine_GetRootNode());
    ((VDelObj *)&self->back)->vf10(0);
    Screen_AttachNode(&self->shade, &self->back);
    Pane_SetRoot(&self->shade, 0);
    Quad_SetRect(&self->shade, Math_SetRect(&area, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(&self->shade, 0, Math_SetFourFloats(&corner0, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(&self->shade, 1, Math_SetFourFloats(&corner1, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(&self->shade, 2, Math_SetFourFloats(&corner2, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(&self->shade, 3, Math_SetFourFloats(&corner3, 0.0f, 0.0f, 0.0f, 0.75f));
    for (i = 0; i < 2; i++) {
        self->notice[i] = (Del28276C *)ControllerPrompt_New(&self->back);
        Pane_SetRoot(self->notice[i], 0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void ControlPanel_ShowLayout(u8 *, s32);
extern "C" void fn_1_2B457C(void *, s32);
extern "C" void ControlPanel_ShowRumble(u8 *, s32);
extern "C" s32 Picture_Load(void *, s32, s32);
/* Shows on the panels the options a side has chosen. */
extern "C" void ControlMenu_ShowOptions(void *self, int side) {
    struct S2B2A70 {
        u8 pad0[0x2B00];
        u8 *sub[2][3];
        u8 pad2B18[8];
        s32 unk2B20[2];
        s32 unk2B28[2];
        s32 unk2B30[2];
        u8 pad2B38[0x328];
        u8 wA[3][0x100];
        u8 wB[3][0x100];
        u8 wC[3][0x100];
        u8 pad3760[0x819];
        u8 unk3F79;
    };
    S2B2A70 *s = (S2B2A70 *)self;
    s32 i;
    s32 a = s->unk2B28[side] == 0;
    s32 b = s->unk2B30[side] == 1;

    for (i = 0; i < 3; i++) {
        if (s->unk3F79 == 0) {
            ((VObj2B485C *)s->wA[i])->vf10(s->unk2B20[0] == 1);
            Picture_Load(s->wB[i], 0x1F, s_choice2Text[i][s->unk2B28[0]]);
            ((VObj2B485C *)s->wC[i])->vf10(s->unk2B30[0] == 0);
        }
        ControlPanel_ShowLayout(s->sub[side][i], s->unk2B20[side]);
        fn_1_2B457C(s->sub[side][i], a);
        ControlPanel_ShowRumble(s->sub[side][i], b);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

typedef struct UnkEB08 { s32 i; f32 f; } UnkEB08;
extern UnkEB08 lbl_1_bss_EB08;
typedef struct RumbleOrder { s32 kind; UnkEB08 *power; } RumbleOrder;
extern RumbleOrder s_rumbleOrder;
#pragma cplusplus on
struct VObj2B2E14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(void *arg);
};
extern "C" {
VObj2B2E14 *PadManager_GetGcPad(s32, s32);
void fn_80010CB8(void *, s32);
}
extern void Match_ApplyPlaySettings(void);
#pragma cplusplus on
#define MATCH_FLAGS (gHomeRunMode[0xFEC])
/* Keeps the options of the controllers and applies them to the match. */
extern "C" void ControlMenu_SaveOptions(void *arg0) {
    DeviceScreen *self = (DeviceScreen *)arg0;
    s8 *team[2];
    s32 i;
    team[0] = (s8 *)(gGameState + 0x22);
    team[1] = (s8 *)(gGameState + 0x3B);
    for (i = 0; i < 2; i++) {
        if (self->choice3[i] == 0) {
            team[i][2] = 0;
        } else {
            team[i][2] = 1;
        }
        if (self->choice1[i] == 0) {
            team[i][0] = 0;
        } else {
            team[i][0] = 1;
        }
        if (self->choice2[i] == 1) {
            team[i][1] = 0;
        } else {
            team[i][1] = 1;
        }
    }
    switch (gGameState[0xD]) {
        case 0:
            if (gGameState[0xE] != 2) {
                gGameState[0x54] = gGameState[0x22];
                gGameState[0x56] = gGameState[0x24];
            }
            if (gGameState[0xE] == 1) {
                gGameState[0x6D] = gGameState[0x3B];
                gGameState[0x6F] = gGameState[0x3D];
            }
            Match_ApplyPlaySettings();
            break;
        case 8:
            if ((s8)gGameState[0x22] != 0) {
                MATCH_FLAGS |= 2;
            } else {
                MATCH_FLAGS = MATCH_FLAGS & ~2u;
            }
            if ((s8)gGameState[0x24] != 0) {
                MATCH_FLAGS |= 1;
            } else {
                MATCH_FLAGS = MATCH_FLAGS & ~1u;
            }
            if ((s8)gGameState[0x23] != 0) {
                MATCH_FLAGS |= 4;
            } else {
                MATCH_FLAGS = MATCH_FLAGS & ~4u;
            }
            if (MATCH_FLAGS != self->owner) {
                gGameState[0x17] = 1;
            }
            Match_ApplyPlaySettings();
            break;
        case 1:
        case 2:
            Match_ApplyPlaySettings();
            break;
        case 4:
            lbl_1_bss_E7B0[4] = gGameState[0x22];
            lbl_1_bss_E7B0[6] = gGameState[0x24];
            lbl_1_bss_E7B0[5] = gGameState[0x23];
            Match_ApplyPlaySettings();
            break;
    }
}
#pragma cplusplus reset

/* Shakes the controller for a moment when the vibration is turned on. */
extern "C" void ControlMenu_TestRumble(void *arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4) {
    f32 v;
    lbl_1_bss_EB08.i = arg2;
    v = 255.0f * arg1 / 255.0f;
    lbl_1_bss_EB08.f = v > 1.0f ? 1.0f : v;
    if (arg3 == 2) {
        fn_80010CB8(PadManager_GetGcPad(Engine_GetPad(), arg4), 1);
        PadManager_GetGcPad(Engine_GetPad(), arg4)->vf60(&s_rumbleOrder);
    } else {
        fn_80010CB8(PadManager_GetRemote(Engine_GetPad(), arg4), 1);
        PadManager_GetRemote(Engine_GetPad(), arg4)->vf60(&s_rumbleOrder);
    }
}
#pragma cplusplus reset

/* Clears the movement of the panels before a new one. */
void ControlMenu_ResetSlide(char *arg0, s32 arg1) {
    SlideGroup_ShowAll(arg0 + 0x3d6c);
    SlideGroup_Reset(arg0 + 0x3d6c);
}

#pragma cplusplus on
/* Starts to slide a panel in or out. */
extern "C" void ControlMenu_StartSlide(char *arg0, s32 arg1, VDelObj *arg2, s32 arg3) {
    arg2->vf10(1);
    SlideGroup_AddFullScreen(arg0 + 0x3D6C, arg2);
    SlideGroup_Start(arg0 + 0x3D6C, arg2, arg1, arg3, 0, 5);
}

#pragma cplusplus on
/* Hides the panels of all the controllers. */
extern "C" void ControlMenu_HidePanels(u8 *arg0) {
    u8 *p = arg0;
    u8 *q = arg0 + 0x2B60;
    s32 i;
    for (i = 0; i < 3; i++) {
        (*(VDelObj **)(p + 0x2B00))->vf10(0);
        (*(VDelObj **)(p + 0x2B0C))->vf10(0);
        ((VDelObj *)q)->vf10(0);
        p += 4;
        q += 0x100;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct VObj2B3214 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
extern "C" void ControllerNotice_SetDisabled(void *arg0);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
#pragma use_lmw_stmw on
struct V2B3060 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct E2B3060 { void *a, *b, *c; };
struct S2B3060 { u8 pad[0x2B00]; E2B3060 e[4]; };
/* Darkens the controllers that are not connected. */
void ControlMenu_UpdateConnected(void * self_, int idx_) {
    s32 i;
    u8 * self = (u8 *)self_;
    s32 idx = (s32)idx_;
    if (self[0x3F79] == 0) {
        
        for (i = 0; i < 3; i++) {
            ((V2B3060 *)(self + 0x3A60 + i * 0x100))->vf10(1);
        }
        if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0)) == 3) {
            ((V2B3060 *)(self + 0x3B60))->vf10(0);
        } else if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0)) == 2) {
            ((V2B3060 *)(self + 0x3A60))->vf10(0);
        }
        if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0))) {
            ((V2B3060 *)(self + 0x3C60))->vf10(0);
        }
    } else {
        
        for (i = 0; i < 3; i++) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)(self + idx * 0xC + i * 4))->e[0].a, 1);
        }
        if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), idx)) == 3) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)self)->e[idx].b, 0);
        } else if (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), idx)) == 2) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)self)->e[idx].a, 0);
        }
        if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), idx))) {
            ((void (*)(void *, s32))ControllerNotice_SetDisabled)(((S2B3060 *)self)->e[idx].c, 0);
        }
    }
}
#pragma use_lmw_stmw reset

extern "C" void *ControllerNotice_Create(void *, s32, s32, s32, s32, s32);
extern "C" void ControllerNotice_Build(void *);
/* Darkens the panel of a controller, or not. */
extern "C" void ControllerNotice_SetDisabled(void *arg0) {
    ((VObj2809DC *)((u8 *)arg0 + 0x1140))->vf10();
}

#pragma use_lmw_stmw on
/* Creates the panel of a controller for a side. */
extern "C" void *ControllerNotice_New(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    VObj2B3214 *p = (VObj2B3214 *)Memory_New(0x1250);
    if (p != 0) {
        p = (VObj2B3214 *)ControllerNotice_Create(p, arg1, arg2, arg3, arg4, arg5);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    ControllerNotice_Build(p);
    return p;
}

#pragma cplusplus reset
#pragma opt_common_subs off

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
RumbleOrder s_rumbleOrder = { 0, (void *)&lbl_1_bss_EB08 };
void *lbl_1_data_6F628[56] = {
    0, 0, (void *)ControlMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)ControlMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ControlMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ControlMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ControlMenu_Confirm,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_2B22C8, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_2B22CC, (void *)fn_1_14338,
    (void *)fn_1_2B22D0, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
UnkEB08 lbl_1_bss_EB08;
