/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Screen_DetachNode();
extern void Node3D_Destroy();

extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);

extern void Sound_PlayEffect(s32, s32);

#pragma cplusplus on
class Obj3BC0Cls {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj19F738Cls {
public:
    virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14();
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
    virtual void vfC8(); virtual void vfCC();
    virtual void *vfD0();
};
#pragma cplusplus reset
extern void Node_SetAlphaTree(void *, f32);

extern s32 Screen_IsEnterOver(void *);
extern s32 Engine_GetSound(void);
extern void Sound_PlayMusic(s32, s32, s32);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);

extern void Screen_SetState(void *, s32);

extern void Memory_Delete(void);
/* split prep: prototypes for functions defined before 0x1871F0 and used after it */
f32 Commentary_GetBallHeight(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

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

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern f32 Math_GetAbsoluteFloat(f32);

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

/* fn_1_18B9B8 uses the next float at pool offset 0x28. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void Picture_Destroy();
extern void Picture_Create();
extern void Memory_Delete();

extern void Memory_Delete();

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

#pragma optimization_level 4
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma optimization_level reset

extern s32 FileData_LoadPalette(s32, s32);

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma cplusplus on
struct Obj19E5F4 {
    virtual void release() = 0;
};
struct Sub19E5F4 {
    u8 pad[0x110];
};
/* The 0x2A0-byte object PictureModel_CreateFromGroup builds and PictureModel_Destroy destroys. */
struct Self19E5F4 {
    void *vt;
    u8 pad4[0xF8];
    u16 count;
    u8 padFE[6];
    void **items;
    void *buf108;
    void *buf10C;
    u8 sub110[0x18];
    Obj19E5F4 *obj128;
    u8 pad12C[4];
    Sub19E5F4 sub130;
    Obj19E5F4 *obj240;
};
#pragma cplusplus reset

#pragma cplusplus on
/* Mode choice screen: two cards side by side, each a cube of four pictures that swings when it is chosen. */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_19F254;
struct NewVec_19F254 { f32 v[4]; NewVec_19F254() {} } __attribute__((aligned(16)));
struct Node_19F254 { u8 raw[0xF0]; };
struct Rect_19F254 { u16 x, y, w, h; };
struct Card_19F254 { s32 scene; u32 texture; u32 palette; Rect_19F254 off; Rect_19F254 on; };
struct Spot_19F254 { s16 x, y; };
struct Window_19F254 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct ModeScreen_19F254 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
    u8 pad4[0x2938 - 4];
    s32 chosen;                 /* 0x2938 */
    s32 frames;                 /* 0x293C */
    Vec4_19F254 swing[2];       /* 0x2940 */
    Vec4_19F254 angle[2];       /* 0x2960 */
    Vec4_19F254 speed;          /* 0x2980 */
    s32 wait[2];                /* 0x2990 */
    f32 pulse[2];               /* 0x2998 */
    u8 spinning[2];             /* 0x29A0 */
    f32 turn[2];                /* 0x29A4 */
    f32 fade;                   /* 0x29AC */
    u8 layer[0x100];            /* 0x29B0 */
    u8 camera[0x2C0];           /* 0x2AB0 */
    void *titleFile;            /* 0x2D70 */
    u8 pad2D74[0xC];
    u8 title[0x100];            /* 0x2D80 */
    void *leftFile;             /* 0x2E80 */
    u8 pad2E84[0xC];
    u8 left[0x100];             /* 0x2E90 */
    void *rightFile;            /* 0x2F90 */
    u8 pad2F94[0xC];
    u8 right[0x100];            /* 0x2FA0 */
    void *helpFile;             /* 0x30A0 */
    u8 pad30A4[0xC];
    u8 help[0x100];             /* 0x30B0 */
    void *text;                 /* 0x31B0 */
    u8 pad31B4[0xC];
    Node_19F254 cards[2];       /* 0x31C0 */
    Node_19F254 plates[2];      /* 0x33A0 */
    Node_19F254 fronts[2];      /* 0x3580 */
    Node_19F254 marks[2];       /* 0x3760 */
    Node_19F254 cubes[2];       /* 0x3940 */
    s32 plateTexture, platePalette;     /* 0x3B20 */
    s32 glowTexture, glowPalette;       /* 0x3B28 */
    s32 frameTexture, framePalette;     /* 0x3B30 */
    void *plate[2];             /* 0x3B38 */
    void *glow[2];              /* 0x3B40 */
    void *frame[2];             /* 0x3B48 */
    void *mark[2];              /* 0x3B50 */
    s32 unk3B58, unk3B5C;
    void *faces[2][4];          /* 0x3B60 */
    struct {
        u32 file;
        u32 pictures[11];
        u16 marginX, marginY;
        u8 pad34[0xC];
    } windowLook;               /* 0x3B80 */
    Window_19F254 *window;      /* 0x3BC0 */
};
extern "C" {
void WiiRemoteMenu_BuildParts(ModeScreen_19F254 *);
void WiiRemoteMenu_AnimateCards(ModeScreen_19F254 *);
void *Math_SetVec4(void *, f32, f32, f32);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
extern u8 *gGameState;
}
#define VEC_19F254(x, y, z) (((void *(*)(const NewVec_19F254 &, f32, f32, f32))Math_SetVec4)(NewVec_19F254(), x, y, z))
/* The screen's own numbers and tables. */
u32 facePicture_19F254 = 0x4002A920;
static u32 facePalette_19F254 = 0x4006AB60;
static Card_19F254 cards_19F254[2] = {
    { 7, facePicture_19F254, facePalette_19F254, { 0, 0, 0xA6, 0x40 }, { 0, 0x100, 0xA6, 0x40 } },
    { 0x37, facePicture_19F254, facePalette_19F254, { 0xA6, 0x40, 0xA6, 0x40 }, { 0xA6, 0x140, 0xA6, 0x40 } },
};
static Rect_19F254 plateRects_19F254[2] = { { 0, 0, 0x80, 0x88 }, { 0x80, 0, 0x80, 0x88 } };
static Rect_19F254 frameRects_19F254[2] = { { 0, 0x33, 0x89, 0x51 }, { 0, 0xAE, 0x89, 0x51 } };
static Rect_19F254 markRects_19F254[2] = { { 0, 0, 0x65, 0x23 }, { 0, 0x84, 0x65, 0x23 } };
static f32 cardPlaces_19F254[2][3] = { { -90.0f, 39.0f, 0.0f }, { 85.0f, 39.0f, 0.0f } };
static u32 windowSpots_19F254[2] = { 0x4009B2D0, 0x4009B2D4 };
static u32 helpPictures_19F254[5] = { 0x4009B598, 0x4009B5E0, 0x4009B628, 0x4009B670, 0 };
static u32 leftPictures_19F254[2] = { 0x4009B4E0, 0 };
static u32 rightPictures_19F254[2] = { 0x4009B528, 0 };
static s32 messages_19F254[2] = { 12, 13 };
static f32 turnStep_19F254 = 0.2f;
__declspec(section ".data") static const u8 spinOnChoice_19F254[1] = { 1 };
static f32 pulseStart_19F254 = 0.03f;
static f32 pulseStep_19F254 = 0.05f;
static s32 pulseWait_19F254 = 120;
const u32 lbl_1_rodata_13E80[2] = { 0xB3, 0 };

extern "C" {
void MenuScreen_Create(void *);
void Scene_Init(void *);
void Camera_Create(void *);
void Node3D_Init(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Picture_ClearDescription(void *);
extern void *lbl_1_data_3F5E4[];
}
#define NEWPICTURE_19F254 ((void (*)(void *))Picture_Create)
#pragma dont_inline off
/* Builds the vectors between two addresses. */
static inline void construct_19F254(Vec4_19F254 *from, Vec4_19F254 *to) {
    do {
        Math_ClearVec4(from);
        from++;
    } while (from < to);
}

/* Builds the screen: nothing loaded yet, both cards still. */
extern "C" void *WiiRemoteMenu_Create(void *screen) {
    ModeScreen_19F254 *self = (ModeScreen_19F254 *)screen;
    s32 i;

    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_3F5E4);
    self->chosen = 0;
    self->frames = 0;
    construct_19F254(self->swing, self->angle);
    construct_19F254(self->angle, &self->speed);
    Math_ClearVec4(&self->speed);
    self->fade = 0.0f;
    Scene_Init(self->layer);
    Camera_Create(self->camera);
    self->titleFile = 0;
    NEWPICTURE_19F254(self->title);
    self->leftFile = 0;
    NEWPICTURE_19F254(self->left);
    self->rightFile = 0;
    NEWPICTURE_19F254(self->right);
    self->helpFile = 0;
    NEWPICTURE_19F254(self->help);
    __construct_array(self->cards, Node3D_Init, Node3D_Destroy, sizeof(Node_19F254), 2);
    __construct_array(self->plates, Node3D_Init, Node3D_Destroy, sizeof(Node_19F254), 8);
    self->plateTexture = 0;
    self->platePalette = 0;
    self->unk3B58 = 0;
    self->unk3B5C = 0;
    Picture_ClearDescription(&self->windowLook);
    self->window = 0;
    for (i = 0; i < 2; i++) {
        self->plate[i] = 0;
        self->glow[i] = 0;
        self->frame[i] = 0;
        self->mark[i] = 0;
        self->faces[i][0] = 0;
        self->faces[i][1] = 0;
        self->faces[i][2] = 0;
        self->faces[i][3] = 0;
        Math_CopyVec4_F118(&self->swing[i], VEC_19F254(0.0f, 0.0f, 0.0f));
        Math_CopyVec4_F118(&self->angle[i], VEC_19F254(0.0f, 0.0f, 0.0f));
        self->spinning[i] = 0;
        self->turn[i] = 0.0f;
        self->wait[i] = 0;
        self->pulse[i] = 0.0f;
    }
    Math_CopyVec4_F118(&self->speed, VEC_19F254(-0.2f, -0.2f, -0.2f));
    if (gGameState[0xE] == 2) {
        gGameState[0xE] = 0;
    }
    return self;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct Deleted_19F490 { virtual ~Deleted_19F490(); };
extern "C" void fn_1_E4D1C(void *);
#define RELEASE_19F490(p) \
    if (p) { \
        delete (Deleted_19F490 *)(p); \
        (p) = 0; \
    }

/* Frees everything the screen loaded. */
extern "C" void WiiRemoteMenu_Release(ModeScreen_19F254 *self) {
    s32 i;

    fn_1_E4D1C(self);
    ((void (*)(void *))Screen_DetachNode)(self->layer);
    ((void (*)(void *))Screen_DetachNode)(self->camera);
    RELEASE_19F490(self->titleFile);
    RELEASE_19F490(self->leftFile);
    RELEASE_19F490(self->rightFile);
    RELEASE_19F490(self->helpFile);
    RELEASE_19F490(self->text);
    for (i = 0; i < 2; i++) {
        RELEASE_19F490(self->plate[i]);
        RELEASE_19F490(self->glow[i]);
        RELEASE_19F490(self->frame[i]);
        RELEASE_19F490(self->mark[i]);
        RELEASE_19F490(self->faces[i][0]);
        RELEASE_19F490(self->faces[i][1]);
        RELEASE_19F490(self->faces[i][2]);
        RELEASE_19F490(self->faces[i][3]);
    }
    RELEASE_19F490(self->window);
}
#undef RELEASE_19F490
#pragma cplusplus reset

extern void *WiiRemoteMenu_Create(void *);

extern void fn_1_16070(void *, s32);
extern void MenuScreen_Init(void *);
#pragma cplusplus on

extern "C" void WiiRemoteMenu_Init(Obj19F738Cls *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

void Scene_SetFiles(void *, void *, s32);
void WiiRemoteMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_13E80, 1);
    Screen_SetState(arg0, 2);
}

void WiiRemoteMenu_Build(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    WiiRemoteMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void WiiRemoteMenu_FadeInCards(void *);

void Screen_UpdateEnter(void *);
void WiiRemoteMenu_UpdateEnter(void *arg0) {
    WiiRemoteMenu_AnimateCards(arg0);
    WiiRemoteMenu_FadeInCards(arg0);
    Screen_UpdateEnter(arg0);
}
#pragma cplusplus on
extern "C" {
void Screen_Update(void *);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Scene_SaveCursor(void *, s32, s32);
void Match_SetGameMode(s8);
void fn_1_7580E8(s32);
void Screen_AttachNode(void *, void *);
Spot_19F254 *Layout_GetPlace(s32, u32);
void Pane_SetPosXY(void *, f32, f32);
void *MainMenu_GetHelpText(s32);
void HelpBox_SetText(void *, void *);
void WiiRemoteMenu_SortCards(u8 *);
f32 Math_GetAbsoluteFloat(f32);
f32 WiiRemoteMenu_WrapAngle(f32);
void Node3D_SetRotationY(void *, f32);
void Screen_SetQuadAlpha(void *, f32);
f32 fn_1_CF020(void *);
void TexQuad_Show(void *, s32);
void WiiRemoteMenu_PulseCardPlates(ModeScreen_19F254 *, void *);
void Sound_PlayEffect(s32, s32);
s32 Engine_GetSound(void);
void Screen_SetState(void *, s32);
}
/* An angle brought back to one turn. */
#define WRAP_19F870(self, a) (((f32 (*)(void *, f32))WiiRemoteMenu_WrapAngle)(self, a))

#pragma dont_inline off
#pragma ppc_iro_level 1
static bool isSolid_19F870(void *picture) {
    return 1.0f == fn_1_CF020(picture);
}

/* One frame while the player chooses: left and right change the card, A enters the mode, B goes back; then the cubes turn. */
extern "C" void WiiRemoteMenu_Update(ModeScreen_19F254 *self) {
    s32 changed;
    s32 mode;
    s32 i, j;

    Screen_Update(self);
    changed = 0;
    if (Input_IsRightPressed(0)) {
        if (self->chosen == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->chosen = 1;
            self->spinning[self->chosen] = spinOnChoice_19F254[0];
            changed = 1;
            self->frames = 0;
            if (0.0f == self->pulse[self->chosen]) {
                self->wait[self->chosen] = 0;
            }
        }
    } else if (Input_IsLeftPressed(0)) {
        if (self->chosen == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->chosen = 0;
            self->spinning[self->chosen] = spinOnChoice_19F254[0];
            changed = 1;
            self->frames = 0;
            if (0.0f == self->pulse[self->chosen]) {
                self->wait[self->chosen] = 0;
            }
        }
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Scene_SaveCursor(Scene_GetManager(), 6, self->chosen);
        Match_SetGameMode(self->chosen == 0 ? (mode = 0) : (mode = 8));
        fn_1_7580E8(3);
        self->vfC0(cards_19F254[self->chosen].scene, 0);
        Screen_SetState(self, 7);
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Scene_SaveCursor(Scene_GetManager(), 6, 0);
        self->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
    if (changed) {
        Spot_19F254 *spot;
        Screen_AttachNode(self->window, &self->fronts[self->chosen]);
        spot = Layout_GetPlace(0xB3, windowSpots_19F254[self->chosen]);
        Pane_SetPosXY(self->window, spot->x, spot->y);
        HelpBox_SetText(self->text, MainMenu_GetHelpText(messages_19F254[self->chosen]));
        WiiRemoteMenu_SortCards((u8 *)self);
        self->angle[self->chosen].y -= turnStep_19F254;
    }
    for (i = 0; i < 2; i++) {
        if (0.0f != Math_GetAbsoluteFloat(self->angle[i].y) && 1.5707964f != Math_GetAbsoluteFloat(self->angle[i].y) && 3.1415927f != Math_GetAbsoluteFloat(self->angle[i].y)) {
            self->swing[i].x *= 0.8;
            if (self->angle[i].y > 1.5707964f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= 1.5707964f) {
                    self->angle[i].y = 1.5707964f;
                    self->swing[i].x = 0.8f;
                }
            } else if (self->angle[i].y > 0.0f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= 0.0f) {
                    self->angle[i].y = 0.0f;
                    self->swing[i].x = 0.8f;
                }
            } else if (self->angle[i].y > -1.5707964f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= -1.5707964f) {
                    self->angle[i].y = -1.5707964f;
                    self->swing[i].x = 0.8f;
                }
            } else if (self->angle[i].y > -3.1415927f) {
                self->angle[i].y -= turnStep_19F254;
                if (self->angle[i].y <= -3.1415927f) {
                    self->angle[i].y = -3.1415927f;
                    self->swing[i].x = 0.8f;
                }
            }
        }
        self->angle[i].y = WRAP_19F870(self, self->angle[i].y);
        Node3D_SetRotationY(&self->cubes[i], self->angle[i].y);
        if (self->angle[i].y >= 0.0f && self->angle[i].y < 1.3707963f) {
            Screen_SetQuadAlpha(self->faces[i][0], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][0], 0.0f);
        }
        if (self->angle[i].y >= 1.5707964f && self->angle[i].y < 2.9415927f) {
            Screen_SetQuadAlpha(self->faces[i][3], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][3], 0.0f);
        }
        if (self->angle[i].y < -1.7707964f && self->angle[i].y >= -3.1415927f) {
            Screen_SetQuadAlpha(self->faces[i][2], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][2], 0.0f);
        }
        if (self->angle[i].y >= -1.5707964f && self->angle[i].y < -0.2f) {
            Screen_SetQuadAlpha(self->faces[i][1], 1.0f);
        } else {
            Screen_SetQuadAlpha(self->faces[i][1], 0.0f);
        }
        for (j = 0; j < 4; j++) {
            TexQuad_Show(self->faces[i][j], isSolid_19F870(self->faces[i][j]));
        }
    }
    WiiRemoteMenu_AnimateCards(self);
    WiiRemoteMenu_PulseCardPlates(self, &self->plates[self->chosen]);
    if (++self->frames >= 240) {
        self->frames = 0;
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma dont_inline reset

void Screen_UpdateLeave(void *);
void WiiRemoteMenu_FadeOutCards(void *);
void WiiRemoteMenu_UpdateLeave(void *arg0) {
    WiiRemoteMenu_FadeOutCards(arg0);
    Screen_UpdateLeave(arg0);
}

#pragma cplusplus on
extern "C" void WiiRemoteMenu_EndEnter(void *arg0) {
    WiiRemoteMenu_AnimateCards((ModeScreen_19F254 *)arg0);
    (*(Obj3BC0Cls **)((u8 *)arg0 + 0x3BC0))->vf10(1);
    *(f32 *)((u8 *)arg0 + 0x29AC) = 0.0f;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void WiiRemoteMenu_StartLeave(void *arg0) {
    (*(Obj3BC0Cls **)((u8 *)arg0 + 0x3BC0))->vf10(0);
}
#pragma cplusplus reset

s32 WiiRemoteMenu_IsEnterOver(void *arg0) {
    if (Screen_IsEnterOver(arg0) && *(f32 *)((u8 *)arg0 + 0x29AC) >= 1.0f) {
        return 1;
    }
    return 0;
}

extern s32 Screen_IsLeaveOver(void *);
s32 WiiRemoteMenu_IsLeaveOver(void *arg0) {
    if (Screen_IsLeaveOver(arg0) && *(f32 *)((u8 *)arg0 + 0x29AC) >= 1.0f) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" {
s32 Engine_GetRootNode(void);
void Camera_SetLookAt(void *, void *, void *, void *);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, u32);
void *Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);
void *SurfBuilder_Build(void *, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
void Node3D_SetScale(void *, void *);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetZ(void *, f32);
void Node3D_SetIgnoreParent(void *, s32);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
void TexQuad_SetIgnoreParent(void *, s32);
void TexQuad_SetSize(void *, f32, f32);
void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
void *TexQuad_GetRenderState(void *);
void *TexQuad_GetModel(void *);
void RenderState_SetBlend(void *, s32);
u16 fn_1_D0824(void *);
u16 fn_1_D082C(void *);
u16 MainMenu_GetRectRight(void *);
u16 MainMenu_GetRectBottom(void *);
void Quad_SetX(void *, f32);
void Quad_SetY(void *, f32);
void Quad_SetScaleX(void *, f32);
void Quad_SetScaleY(void *, f32);
void Screen_SetQuadTiltX(void *, f32);
void Screen_SetQuadHeight(void *, f32);
void Screen_SetQuadTiltY(void *, f32);
Window_19F254 *CursorFrame_New(void *, s32);
void CursorFrame_SetOwnPicture(void *, void *);
void CursorFrame_SetSize(void *, f32, f32);
void Node_SetDrawPass(void *, s32);
}
#pragma dont_inline off
struct __attribute__((aligned(16))) Colour_19F254 {
    f32 r, g, b, a;
    Colour_19F254() {}

    inline Colour_19F254(f32 r, f32 g, f32 b, f32 a) { Math_SetFourFloats(this, r, g, b, a); }
};
#define WHITE_19F254 (*((Colour_19F254 *(*)(const NewVec_19F254 &, f32, f32, f32, f32))Math_SetFourFloats)(NewVec_19F254(), 1.0f, 1.0f, 1.0f, 1.0f))
extern "C" void *TexQuad_New(void *, s32, s32, s32, Colour_19F254 = WHITE_19F254, Colour_19F254 = WHITE_19F254, Colour_19F254 = WHITE_19F254, Colour_19F254 = WHITE_19F254);

/* Cuts the rectangle out of the picture's sheet. */
#define CROP_19F254(picture, rect) TexQuad_SetTexelRect(picture, fn_1_D0824(rect), fn_1_D082C(rect), MainMenu_GetRectRight(rect), MainMenu_GetRectBottom(rect))

/* Loads the screen's pictures and builds its cards, cubes and texts. */
extern "C" void WiiRemoteMenu_BuildParts(ModeScreen_19F254 *self) {
    Spot_19F254 *spot;
    const u32 *picture;     /* 0 ends the lists */
    s32 i, j;

    Screen_AttachNode(self->layer, (void *)Engine_GetRootNode());
    Screen_AttachNode(self->camera, self->layer);
    Camera_SetLookAt(self->camera, VEC_19F254(0.0f, 0.0f, 1800.0f), VEC_19F254(0.0f, 0.0f, -1.0f), VEC_19F254(0.0f, 1.0f, 0.0f));
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 15, 4);
    self->titleFile = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000C64);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000D3C);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000CAC);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000D84);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000CF4);
    SurfBuilder_AddFromFile(self->titleFile, 0xB3, 0x40000DCC);
    Screen_AttachNode(self->title, Screen_GetLayer(self, 1));
    Pane_SetRoot(self->title, 0);
    Picture_SetData(self->title, SurfBuilder_Build(self->titleFile, 1));
    self->text = HelpBox_New(Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(self->text, 0);
    HelpBox_SetLines(self->text, 2);
    spot = Layout_GetPlace(0xB3, 0x40000090);
    Pane_SetPosXY(self->text, spot->x, spot->y);
    HelpBox_SetText(self->text, MainMenu_GetHelpText(messages_19F254[self->chosen]));

    self->leftFile = SurfBuilder_Create(0x40);
    for (picture = leftPictures_19F254; *(const s32 *)picture != 0; picture++) {
        SurfBuilder_AddFromFile(self->leftFile, 0xB3, *picture);
    }
    Screen_AttachNode(self->left, Screen_GetLayer(self, 10));
    Pane_SetRoot(self->left, 0);
    Picture_SetData(self->left, SurfBuilder_Build(self->leftFile, 1));

    self->rightFile = SurfBuilder_Create(0x40);
    for (picture = rightPictures_19F254; *(const s32 *)picture != 0; picture++) {
        SurfBuilder_AddFromFile(self->rightFile, 0xB3, *picture);
    }
    Screen_AttachNode(self->right, Screen_GetLayer(self, 9));
    Pane_SetRoot(self->right, 0);
    Picture_SetData(self->right, SurfBuilder_Build(self->rightFile, 1));

    self->helpFile = SurfBuilder_Create(0x40);
    for (picture = helpPictures_19F254; *(const s32 *)picture != 0; picture++) {
        SurfBuilder_AddFromFile(self->helpFile, 0xB3, *picture);
    }
    Screen_AttachNode(self->help, Screen_GetLayer(self, 12));
    Pane_SetRoot(self->help, 0);
    Picture_SetData(self->help, SurfBuilder_Build(self->helpFile, 1));

    self->plateTexture = FileData_LoadTexture(0xB3, 0x4006AB80);
    self->platePalette = FileData_LoadPalette(0xB3, 0x4007ADC0);
    self->glowTexture = FileData_LoadTexture(0xB3, 0x4008B040);
    self->glowPalette = FileData_LoadPalette(0xB3, 0x4009B280);
    self->frameTexture = FileData_LoadTexture(0xB3, 0x4007ADE0);
    self->framePalette = FileData_LoadPalette(0xB3, 0x4008B020);

    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->cards[i], self->camera);
        Node3D_SetScale(&self->cards[i], VEC_19F254(1.15f, 1.25f, 1.0f));
        Node3D_SetX(&self->cards[i], cardPlaces_19F254[i][0]);
        Node3D_SetY(&self->cards[i], cardPlaces_19F254[i][1]);
        Node3D_SetZ(&self->cards[i], cardPlaces_19F254[i][2]);

        Screen_AttachNode(&self->plates[i], &self->cards[i]);
        Node3D_SetIgnoreParent(&self->plates[i], 0);
        self->plate[i] = TexQuad_New(&self->cards[i], self->plateTexture, self->platePalette, 0x12);
        TexQuad_SetIgnoreParent(self->plate[i], 0);
        CROP_19F254(self->plate[i], &plateRects_19F254[0]);
        TexQuad_SetSize(self->plate[i], 160.0f, 136.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->plate[i]), 1);

        self->glow[i] = TexQuad_New(TexQuad_GetModel(self->plate[i]), self->glowTexture, self->glowPalette, 0x12);
        TexQuad_SetIgnoreParent(self->glow[i], 0);
        TexQuad_SetTexelRect(self->glow[i], 0, 0, 0x8A, 0x8E);
        TexQuad_SetSize(self->glow[i], 160.0f, 136.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->glow[i]), 1);
        Quad_SetY(self->glow[i], 5.0f);
        Quad_SetScaleX(self->glow[i], 0.95f);
        Quad_SetScaleY(self->glow[i], 0.95f);

        Screen_AttachNode(&self->fronts[i], TexQuad_GetModel(self->plate[i]));
        Node3D_SetIgnoreParent(&self->fronts[i], 0);
        self->frame[i] = TexQuad_New(TexQuad_GetModel(self->plate[i]), self->frameTexture, self->framePalette, 0xA);
        TexQuad_SetIgnoreParent(self->frame[i], 0);
        CROP_19F254(self->frame[i], &frameRects_19F254[0]);
        TexQuad_SetSize(self->frame[i], 137.0f, 81.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->frame[i]), 1);
        Quad_SetY(self->frame[i], 15.0f);
        Screen_SetQuadTiltX(self->frame[i], -0.8f);

        Screen_AttachNode(&self->marks[i], TexQuad_GetModel(self->frame[i]));
        Node3D_SetIgnoreParent(&self->marks[i], 0);
        Node3D_SetY(&self->marks[i], -12.0f);
        self->mark[i] = TexQuad_New(&self->marks[i], self->frameTexture, self->framePalette, 0xA);
        TexQuad_SetIgnoreParent(self->mark[i], 0);
        CROP_19F254(self->mark[i], &markRects_19F254[0]);
        TexQuad_SetSize(self->mark[i], 101.0f, 35.0f);
        RenderState_SetBlend(TexQuad_GetRenderState(self->mark[i]), 1);
        Quad_SetY(self->mark[i], -30.0f);

        Screen_AttachNode(&self->cubes[i], TexQuad_GetModel(self->plate[i]));
        Node3D_SetIgnoreParent(&self->cubes[i], 0);
        Node3D_SetY(&self->cubes[i], 15.0f);
        Node3D_SetZ(&self->cubes[i], -75.0f);
        Node_SetAlphaTree(&self->cards[i], 0.0f);
    }
    WiiRemoteMenu_SortCards((u8 *)self);

    self->windowLook.file = 0xB3;
    self->windowLook.pictures[0] = 0x40000FBC;
    self->windowLook.pictures[1] = 0x40001094;
    self->windowLook.pictures[2] = 0x4000116C;
    self->windowLook.pictures[3] = 0x40001004;
    self->windowLook.pictures[4] = 0x400010DC;
    self->windowLook.pictures[5] = 0x400011B4;
    self->windowLook.pictures[6] = 0x4000104C;
    self->windowLook.pictures[7] = 0x40001124;
    self->windowLook.pictures[8] = 0x400011FC;
    self->windowLook.pictures[9] = 0x4001A5E0;
    self->windowLook.pictures[10] = 0x4002A900;
    self->windowLook.marginX = 5;
    self->windowLook.marginY = 5;
    self->window = CursorFrame_New(&self->fronts[self->chosen], 0);
    CursorFrame_SetSize(self->window, 96.0f, 112.0f);
    CursorFrame_SetOwnPicture(self->window, &self->windowLook);
    spot = Layout_GetPlace(0xB3, windowSpots_19F254[self->chosen]);
    Pane_SetPosXY(self->window, spot->x, spot->y);
    self->window->vf10(0);

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            s32 texture = FileData_LoadTexture(0xB3, cards_19F254[i].texture);
            s32 palette = FileData_LoadPalette(0xB3, cards_19F254[i].palette);
            self->faces[i][j] = TexQuad_New(&self->cubes[i], texture, palette, 0x12);
            TexQuad_SetIgnoreParent(self->faces[i][j], 0);
            Node_SetDrawPass(TexQuad_GetModel(self->faces[i][j]), 8);
            CROP_19F254(self->faces[i][j], &cards_19F254[i].off);
            TexQuad_SetSize(self->faces[i][j], 1.1f * cards_19F254[i].off.w, 1.1f * cards_19F254[i].off.h);
            RenderState_SetBlend(TexQuad_GetRenderState(self->faces[i][j]), 1);
            Screen_SetQuadAlpha(self->faces[i][j], 0.0f);
            if (j == 0) {
                Screen_SetQuadHeight(self->faces[i][j], 60.0f);
            } else if (j == 1) {
                Screen_SetQuadTiltY(self->faces[i][j], 1.5707964f);
                Quad_SetX(self->faces[i][j], 60.0f);
            } else if (j == 2) {
                Screen_SetQuadTiltY(self->faces[i][j], 3.1415927f);
                Screen_SetQuadHeight(self->faces[i][j], -60.0f);
            } else if (j == 3) {
                Screen_SetQuadTiltY(self->faces[i][j], 4.712389f);
                Quad_SetX(self->faces[i][j], -60.0f);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *Node3D_GetScale(void *);
f32 Math_SinFloat(f32);
void Node3D_SetRotationZ(void *, f32);
Vec4_19F254 *Node3D_GetRotation(void *);
}
#pragma dont_inline off
#pragma fp_contract off
#pragma ppc_iro_level 1
static inline f32 atMost_1A0EFC(f32 value, f32 top) {
    return value > top ? top : value;
}
static inline f32 atLeast_1A0EFC(f32 value, f64 low) {
    return value < low ? low : value;
}

/* The movement of both cards: the chosen one grows and comes to the front, the cubes swing and the marks turn. */
extern "C" void WiiRemoteMenu_AnimateCards(ModeScreen_19F254 *self) {
    Vec4_19F254 size;
    s32 i;

    Math_ClearVec4(&size);
    for (i = 0; i < 2; i++) {
        Math_CopyVec4_F118(&size, Node3D_GetScale(&self->cards[i]));
        if (i == self->chosen) {
            size.x = atMost_1A0EFC(size.x + 0.04f, 1.2f);
            size.y = atMost_1A0EFC(size.y + 0.04f, 1.2f);
        } else {
            size.x = atLeast_1A0EFC(size.x - 0.02f, 1.05);
            size.y = atLeast_1A0EFC(size.y - 0.02f, 1.05);
        }
        Node3D_SetScale(&self->cards[i], &size);
        if (i == self->chosen) {
            Node3D_SetZ(&self->cards[i], -199.0f);
        } else {
            Node3D_SetZ(&self->cards[i], -200.0f);
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->swing[i].x > 1.0f) {
            self->swing[i].x = 1.0f;
        }
        if (self->swing[i].z > 1.0f) {
            self->swing[i].z = 1.0f;
        }
        if (self->swing[i].x < -1.0f) {
            self->swing[i].x = -1.0f;
        }
        if (self->swing[i].z < -1.0f) {
            self->swing[i].z = -1.0f;
        }
        self->swing[i].x *= 0.98;
        self->swing[i].z *= 0.98;
        self->angle[i].x += self->speed.x;
        self->angle[i].x = WRAP_19F870(self, self->angle[i].x);
        Screen_SetQuadTiltY(self->faces[i][0], WRAP_19F870(self, self->swing[i].x * Math_SinFloat(self->angle[i].x)));
        Screen_SetQuadTiltY(self->faces[i][1], WRAP_19F870(self, 1.5707964f + self->swing[i].x * Math_SinFloat(self->angle[i].x)));
        Screen_SetQuadTiltY(self->faces[i][2], WRAP_19F870(self, 3.1415927f + self->swing[i].x * Math_SinFloat(self->angle[i].x)));
        Screen_SetQuadTiltY(self->faces[i][3], WRAP_19F870(self, 4.712389f + self->swing[i].x * Math_SinFloat(self->angle[i].x)));
    }
    for (i = 0; i < 2; i++) {
        if (i == self->chosen) {
            CROP_19F254(self->plate[i], &plateRects_19F254[1]);
            CROP_19F254(self->frame[i], &frameRects_19F254[1]);
            CROP_19F254(self->mark[i], &markRects_19F254[1]);
            for (s32 j = 0; j < 4; j++) {
                CROP_19F254(self->faces[i][j], &cards_19F254[i].on);
            }
        } else {
            CROP_19F254(self->plate[i], &plateRects_19F254[0]);
            CROP_19F254(self->frame[i], &frameRects_19F254[0]);
            CROP_19F254(self->mark[i], &markRects_19F254[0]);
            for (s32 j = 0; j < 4; j++) {
                CROP_19F254(self->faces[i][j], &cards_19F254[i].off);
            }
        }
    }
    if (self->frames % 240 == 0 && self->spinning[self->chosen] == 0) {
        self->spinning[self->chosen] = 1;
    }
    for (s32 k = 0; k < 2; k++) {
        f32 shown;
        if (self->spinning[k]) {
            self->turn[k] -= 0.2f;
            if (self->turn[k] < 0.0f) {
                self->spinning[k] = 0;
                self->turn[k] = 6.2831855f;
            }
            Node3D_SetRotationZ(&self->marks[k], WRAP_19F870(self, self->turn[k]));
            fn_1_CF020(self->mark[k]);
            if ((Node3D_GetRotation(&self->marks[k])->z > 1.0707964f && Node3D_GetRotation(&self->marks[k])->z <= 3.1415927f) ||
                (Node3D_GetRotation(&self->marks[k])->z < -1.0707964f && Node3D_GetRotation(&self->marks[k])->z >= -3.1415927f)) {
                shown = 0.0f;
            } else {
                shown = 1.0f;
            }
            Screen_SetQuadAlpha(self->mark[k], shown);
        }
    }
}
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

void WiiRemoteMenu_FadeInCards(void *arg0) {
    u8 *base = (u8 *)arg0;
    u8 *p;
    s32 i;
    *(f32 *)(base + 0x29AC) += 0.1f;
    if (*(f32 *)(base + 0x29AC) >= 1.0f) {
        *(f32 *)(base + 0x29AC) = 1.0f;
    }
    p = base + 0x31C0;
    for (i = 0; i < 2; i++, p += 0xF0) {
        Node_SetAlphaTree(p, *(f32 *)(base + 0x29AC));
    }
}

#pragma cplusplus on
extern "C" void WiiRemoteMenu_FadeOutCards(void *arg0) {
    u8 *base = (u8 *)arg0;
    u8 *p;
    s32 i;
    *(f32 *)(base + 0x29AC) += 0.05f;
    if (*(f32 *)(base + 0x29AC) >= 1.0f) {
        *(f32 *)(base + 0x29AC) = 1.0f;
    }
    p = base + 0x31C0;
    for (i = 0; i < 2; i++, p += 0xF0) {
        if (*(f32 *)(base + 0x29AC) >= 1.0f) {
            ((Obj3BC0Cls *)p)->vf10(0);
        } else {
            Node_SetAlphaTree(p, 1.0f - *(f32 *)(base + 0x29AC));
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Quad_SetAngle(void *, f32);
/* The light behind each card: it goes round once, waits, and starts again; the other card's stops at the end of its turn. */
extern "C" void WiiRemoteMenu_PulseCardPlates(ModeScreen_19F254 *self, void *unused) {
    s32 i;

    for (i = 0; i < 2; i++) {
        f32 bright;
        if (self->wait[i] == 0) {
            if (1.0f != fn_1_CF020(self->glow[i])) {
                self->pulse[i] += pulseStart_19F254;
            } else {
                self->pulse[i] += pulseStep_19F254;
            }
            if (self->pulse[i] >= 1.0f) {
                self->pulse[i] = 0.0f;
                self->wait[i] = pulseWait_19F254;
            }
        }
        if (self->pulse[i] <= 0.2f) {
            bright = Math_GetAbsoluteFloat(Math_SinFloat(3.1415927f * (self->pulse[i] / 0.2f)));
        } else if (self->pulse[i] <= 0.4f) {
            bright = 1.0f;
        } else {
            bright = 1.0f - (self->pulse[i] - 0.4f) / 0.6f;
        }
        Screen_SetQuadAlpha(self->glow[i], bright);
        Quad_SetAngle(self->glow[i], -WRAP_19F870(self, 6.2831855f * self->pulse[i]));
        if (--self->wait[i] <= 0) {
            if (self->chosen == i || 0.0f != self->pulse[i]) {
                self->wait[i] = 0;
            } else {
                self->wait[i] = 1;
            }
        }
    }
}
#pragma cplusplus reset

extern void Screen_AttachNode(void *, void *);
void WiiRemoteMenu_SortCards(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x2938) == 0) {
        Screen_AttachNode(arg0 + 0x32B0, arg0 + 0x2AB0);
        Screen_AttachNode(arg0 + 0x31C0, arg0 + 0x2AB0);
    } else {
        Screen_AttachNode(arg0 + 0x31C0, arg0 + 0x2AB0);
        Screen_AttachNode(arg0 + 0x32B0, arg0 + 0x2AB0);
    }
}

f32 WiiRemoteMenu_WrapAngle(f32 arg0) {
    if (arg0 > 6.2831855f) {
        arg0 -= 6.2831855f;
    }
    if (arg0 > 3.1415927f) {
        arg0 -= 6.2831855f;
    } else if (arg0 < -3.1415927f) {
        arg0 += 6.2831855f;
    }
    return arg0;
}

extern void __destroy_arr();
extern void Node3D_Destroy();
extern void Camera_Destroy();
extern void Scene_Destroy();
extern void MenuScreen_Destroy();
void *WiiRemoteMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x33A0, Node3D_Destroy, 0xF0, 8);
        __destroy_arr(arg0 + 0x31C0, Node3D_Destroy, 0xF0, 2);
        Picture_Destroy(arg0 + 0x30B0, -1);
        Picture_Destroy(arg0 + 0x2FA0, -1);
        Picture_Destroy(arg0 + 0x2E90, -1);
        Picture_Destroy(arg0 + 0x2D80, -1);
        Camera_Destroy(arg0 + 0x2AB0, -1);
        Scene_Destroy(arg0 + 0x29B0, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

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
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_3F5E4[55] = {
    0, 0, (void *)WiiRemoteMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)WiiRemoteMenu_Release, (void *)WiiRemoteMenu_Init, (void *)Screen_AreFilesReady, (void *)WiiRemoteMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)WiiRemoteMenu_Build, (void *)WiiRemoteMenu_UpdateEnter,
    (void *)WiiRemoteMenu_Update, (void *)WiiRemoteMenu_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)WiiRemoteMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)WiiRemoteMenu_IsEnterOver, (void *)WiiRemoteMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)WiiRemoteMenu_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
