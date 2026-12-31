/* Functions from 0x0025AF94 to 0x0025E190 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern const s32 gMatchLineupMenuFiles[13];
/* Graphics archives of the in-match lineup screen, ended by 0. */
const s32 gMatchLineupMenuFiles[13] = { 0x1F, 0x687, 0xBDD, 0x69B, 0x6B0, 0x64C, 0x689, 0xD5, 0x219, 0x29F, 0x7BF, 0x463, 0 };

extern void *lbl_1_data_65218[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void);
extern void LineupMenu_Create(void *);
extern void ListCursor_Create(void *);
extern void Slide_Create(void *);
extern void *MatchLineupSide_Create(u8 *);
extern void *MatchLineupSide_Destroy(void *, s32);

#pragma cplusplus on
typedef struct Unk25CC3CEntry {
    u8 pad0[0x1C0];
    u8 unk1C0[0xE4];
    void *unk2A4;
    s32 unk2A8;
    u8 pad2AC[0x24];
    u8 unk2D0[0x50][2];
} Unk25CC3CEntry;

class Unk25E098Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};

class Unk25C8AC {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void unkC0(s32, s32);
    virtual void *vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void unkF0();

    u8 pad4[0x353C];
    u8 unk3540[0x6C];
    s32 unk35AC;
    s32 unk35B0;
    s32 unk35B4;
    u8 pad35B8[0x28];
    Unk25E098Sub unk35E0;
    u8 pad35E4[0x7C];
    Unk25CC3CEntry unk3660[2];
};
#pragma cplusplus reset

#pragma cplusplus on
class Cls25AF94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(f32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VDel25BB70 {
public:
    virtual void vf08(s32);
};
struct Pair25BB70 {
    VDel25BB70 *a;
    VDel25BB70 *b;
};
struct Side25BB70 {
    VDel25BB70 *unk0;
    u8 pad4[0x7C];
    Pair25BB70 unk80[10];
    u8 padD0[0x370 - 0xD0];
};
struct Obj25BB70 {
    u8 pad0[0x35B8];
    VDel25BB70 *unk35B8;
    VDel25BB70 *unk35BC;
    VDel25BB70 *unk35C0[2];
    VDel25BB70 *unk35C8;
    VDel25BB70 *unk35CC;
    u8 pad35D0[0x3900 - 0x35D0];
    Side25BB70 unk3900[2];
};
static inline void SafeDelete25BB70(VDel25BB70 *&p) {
    if (p != 0) {
        if (p != 0) p->vf08(1);
        p = 0;
    }
}
extern "C" void LineupMenu_Release(void *);
#pragma cplusplus reset

extern u8 lbl_1_data_650F0[];
extern const f32 lbl_1_rodata_20710;
extern void MenuBatterModel_Create(void *);
extern void Model_CreateBall(void *);
extern void MenuPitcherAnim_Create(void *);
extern void MenuBatterModel_Init(void *, s32);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void Model_SetFieldRole(void *, s32);
extern void MenuPitcherAnim_SetModel(void *, void *);
extern void Anim_SetMoverMirrored(void *, s32);
extern void MenuBall_Init(void *, s32, s32);
extern void MenuBall_SetShadowHeight(void *, f32);
extern u8 *gGameState;
s32 Match_IsExhibitionMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsSuccessMode(void);
s32 Match_IsLifeMode(void);
s32 fn_1_1CBA60(void);
s32 fn_1_1CBA58(void);
#pragma cplusplus on
struct Unk25B084Src { u8 pad[0x5E]; u16 unk5E; };
class Unk25B084 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    u8 pad4[0x25A0];
    u8 unk25A4[0x6C];
    s32 unk2610;
    u8 pad2614[4];
    s32 unk2618;
    u8 pad261C[4];
    s32 unk2620;
    s32 unk2624;
    Unk25B084Src *unk2628;
};
extern "C" void fn_1_25B158(void *, s32);
extern "C" void MenuPitcherAnim_SetForm(void *, s32, s32);
extern "C" void MenuPitcherAnim_StartThrowing(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern f32 lbl_1_rodata_20714;
extern "C" void Model_GetBoneTransform(void *, void *, s32);
extern "C" void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
extern "C" void MenuBall_SetTransform(void *, void *);
extern "C" void MenuBall_SetVisible(void *, s32);
extern "C" void MenuBall_SetShadowOn(void *, s32);
extern "C" void Mtx_GetTranslation(void *, void *);
extern "C" void MenuBall_SetPosition(void *, void *);

#pragma cplusplus reset
extern void MenuPitcherAnim_Update();
extern void MenuPitcherAnim_IsThrowingOver();
extern void MenuPitcherAnim_IsReleaseFrame();
extern void MenuPitcherAnim_IsFormReady();
extern void Look_GetTeamUniform();
extern void Look_GetFaceModel();
extern void Look_DressForMatch();
extern void Look_GetGloveModel();
extern void MenuBall_Move();
extern void MenuBall_SetRotation();
extern void MenuBall_Rotate();
extern void Model_SetGloveColor();
extern void Model_SetAccessory1();
extern void Model_SetAccessory2();
extern void Model_DressPlayer();
extern void MenuBatterModel_SetSide();
extern void Anim_SetFrame();
extern void ModelFiles_Get();
extern void ModelFiles_LoadCrewFace();
extern void ModelFiles_IsCrewFaceReady();
extern void ModelFiles_LoadCrewUniform();
extern void ModelFiles_IsCrewUniformReady();
extern void PitchingForm_GetKind();
extern void fn_1_25B288();
extern void Random_GetFloat();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct O25B288 { virtual void v0(); virtual void v1(); virtual void f10(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual s32 f38(); virtual void vd(); virtual void ve(); virtual void f44(f32); };
static inline void A25B288(void *o, s32 n) { ((O25B288 *)o)->f10(n); }
static inline s32 B25B288(void *o) { return ((O25B288 *)o)->f38(); }
static inline void C25B288(void *o, f32 n) { ((O25B288 *)o)->f44(n); }
#pragma cplusplus off
typedef struct V25B288 { f32 x, y, z, w; } V25B288 __attribute__((aligned(16)));
typedef struct M25B288 { f32 m[12]; } M25B288 __attribute__((aligned(16)));
typedef struct { f32 at[4]; } T025B288;
typedef T025B288 T25B288 __attribute__((aligned(16)));
#define V0(n, a) ((void (*)(void *))n)(a)
#define V1(n, a, b) ((void (*)(void *, s32))n)(a, b)
#define VP(n, a, b) ((void (*)(void *, void *))n)(a, b)
#define I0(n, a) ((s32 (*)(void *))n)(a)
#define P0(n, a) ((u8 *(*)(void *))n)(a)
#define W(o) (*(s32 *)(self + (o)))
#define O25 (self + 0x25A4)
void Anim_SetMoverMirrored(void *, s32);
void MenuPitcherAnim_StartThrowing(void *);
void fn_1_25B158(void *arg0, s32 arg1);
void Sound_PlayEffect(void *, s32);
void *Engine_GetSound(void);
void MenuBall_SetShadowOn(void *, s32);
void MenuBall_SetShadowHeight(void *, f32);
void Model_GetBoneTransform(void *, void *, s32);
void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
void MenuBall_SetTransform(void *, void *);

#pragma dont_inline reset
#pragma inline_depth(smart)

/* places and pictures of the page (file 0x64C); the last five have one place for each kind of page */
u32 firstMark25B6F4 = 0x400000BC;
u32 secondMark25B6F4 = 0x400000C0;
u32 noticePlace25B6F4 = 0x400000C4;
u32 widePlace25B6F4 = 0x400000C8;
u32 guidePlace25B6F4 = 0x400000CC;
u32 cursorPlace25B6F4 = 0x40000070;
u32 timePlace25B6F4 = 0x400000B8;
u32 framePlace25B6F4 = 0x4000007C;
u32 guidePicture25B6F4 = 0x40000820;
u32 noticePicture25B6F4 = 0x40000868;
u32 buttonPlaces125B6F4[2] = {0x40000098, 0x4000012C};
u32 buttonPlaces225B6F4[2] = {0x4000009C, 0x40000130};
u32 buttonPlaces325B6F4[2] = {0x400000A0, 0x40000134};
u32 buttonPlaces425B6F4[2] = {0x400000A4, 0x40000138};
u32 buttonPlaces525B6F4[2] = {0, 0x4000013C};
/* the row of the list for each choice, with and without the short list */
extern s32 rowOfChoice25C75C[10] ;
extern s32 shortRowOfChoice25C75C[10] ;
/* the choice of each row of the list */
extern s32 choiceOfRow25BF84[5] ;
extern s32 shortChoiceOfRow25BF84[5] ;
/* Checks whether the player is allowed to jump from the lineup overview into substitution screens. */
s32 MatchLineupMenu_CanEditSubs(void) {
    if (Match_IsExhibitionMode() != 0 || Match_IsLeagueMode() != 0) {
        if (gGameState[0xE] == 2) {
            return 0;
        }
    } else if (Match_IsSuccessMode() != 0) {
        if (fn_1_1CBA60() == 0 && fn_1_1CBA58() == 0) {
            return 0;
        }
    } else if (Match_IsLifeMode() != 0) {
        return 0;
    }
    return 1;
}

void *Memory_New(s32);
void Task_Start(void *, s32, s32);
void *MatchLineupMenu_Create(void *);
/* Creates the in-match both-teams lineup and box score overview screen. */
void *MatchLineupMenu_New(s32 arg0) {
    void *p = Memory_New(0x3D40);
    if (p != 0) {
        p = MatchLineupMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Initializes the in-match lineup and box score overview screen object. */
void *MatchLineupMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_65218);
    __construct_array((u8 *)arg0 + 0x2B40, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array((u8 *)arg0 + 0x3040, Picture_Create, Picture_Destroy, 0x100, 5);
    ListCursor_Create((u8 *)arg0 + 0x3540);
    Slide_Create((u8 *)arg0 + 0x35E0);
    __construct_array((u8 *)arg0 + 0x3660, MatchLineupSide_Create, MatchLineupSide_Destroy, 0x370, 2);
    *(s32 *)((u8 *)arg0 + 0x35AC) = 0;
    *(s32 *)((u8 *)arg0 + 0x35B4) = 0;
    *(s32 *)((u8 *)arg0 + 0x35B0) = 0;
    *(s32 *)((u8 *)arg0 + 0x35B8) = 0;
    *(s32 *)((u8 *)arg0 + 0x35BC) = 0;
    *(s32 *)((u8 *)arg0 + 0x35C8) = 0;
    *(s32 *)((u8 *)arg0 + 0x35D0) = 0;
    *(s32 *)((u8 *)arg0 + 0x35CC) = 0;
    *(s32 *)((u8 *)arg0 + 0x35C0) = 0;
    *(s32 *)((u8 *)arg0 + 0x35C4) = 0;
    return arg0;
}

void Pane_Create(void *);
void RowNodeList_Create(void *);
void *MatchLineupEntry_Init(u8 *);
void MatchLineupOrderSlot_Init(void *);
/* Initializes one team's scrollable lineup column on the in-match lineup overview screen. */
void *MatchLineupSide_Create(u8 *arg0) {
    u8 *p;
    Pane_Create(arg0);
    Pane_Create(arg0 + 0xE0);
    Pane_Create(arg0 + 0x1C0);
    RowNodeList_Create(arg0 + 0x2B4);
    p = arg0 + 0x2D0;
    do {
        MatchLineupEntry_Init(p);
        p += 2;
    } while (p < arg0 + 0x320);
    p = arg0 + 0x320;
    do {
        MatchLineupOrderSlot_Init(p);
        p += 8;
    } while (p < arg0 + 0x370);
    *(s32 *)(arg0 + 0x2A0) = 0;
    *(s32 *)(arg0 + 0x2A4) = 0;
    *(s32 *)(arg0 + 0x2A8) = 0;
    *(s32 *)(arg0 + 0x2B0) = 0;
    *(s32 *)(arg0 + 0x2AC) = 0;
    return arg0;
}

/* Initializes an empty two-byte lineup entry (roster row and used flag). */
void* MatchLineupEntry_Init(u8* arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    return arg0;
}

/* Initializes an empty batting-order number and position badge pointer pair. */
void MatchLineupOrderSlot_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void RowNodeList_Destroy(void *, s32);
void Pane_Destroy(void *, s32);
void Memory_Delete(void *);
void __destroy_arr(void *, void *, s32, s32);
void Slide_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void LineupMenu_Destroy(void *, s32);
void Picture_Destroy(void);
/* Destroys one team's lineup column on the in-match lineup overview screen. */
void *MatchLineupSide_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        RowNodeList_Destroy((u8 *)arg0 + 0x2B4, -1);
        Pane_Destroy((u8 *)arg0 + 0x1C0, -1);
        Pane_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Destroys the in-match lineup and box score overview screen. */
void *MatchLineupMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3660, MatchLineupSide_Destroy, 0x370, 2);
        Slide_Destroy((u8 *)arg0 + 0x35E0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x3540, -1);
        __destroy_arr((u8 *)arg0 + 0x3040, Picture_Destroy, 0x100, 5);
        __destroy_arr((u8 *)arg0 + 0x2B40, Picture_Destroy, 0x100, 5);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LineupMenu_Init(void *);
void fn_1_16070(void *, s32);
void fn_1_10C98(void *, s32);
void *fn_1_1B450(void *);
void LineupMenuFlags_SetHeader(void *, s32);
void LineupMenuFlags_SetTeamBanner(void *, s32);
void LineupMenuFlags_SetControlTag(void *, s32);
void fn_1_1B458(void *, s32);
#pragma cplusplus on
/* Disables default lineup banners/cards and enables the player sheet on the lineup overview screen. */
extern "C" void MatchLineupMenu_Init(Unk25C8AC *arg0) {
    LineupMenu_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 1);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 0);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 0);
    fn_1_1B458(fn_1_1B450(arg0), 0);
}

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma cplusplus on
/* Frees both team columns' panels, badges, button icons, batter stats panel, and count panel. */
extern "C" void MatchLineupMenu_Release(Obj25BB70 *self) {
    s32 i;
    s32 j;
    VDel25BB70 *p;
    for (i = 0; i < 2; i++) {
        p = self->unk3900[i].unk0;
        if (p != 0) {
            if (p != 0) p->vf08(1);
            self->unk3900[i].unk0 = 0;
        }
        for (j = 0; j < 10; j++) {
            p = self->unk3900[i].unk80[j].a;
            if (p != 0) {
                if (p != 0) p->vf08(1);
                self->unk3900[i].unk80[j].a = 0;
            }
            p = self->unk3900[i].unk80[j].b;
            if (p != 0) {
                if (p != 0) p->vf08(1);
                self->unk3900[i].unk80[j].b = 0;
            }
        }
    }
    for (j = 0; j < 2; j++) {
        SafeDelete25BB70(self->unk35C0[j]);
    }
    SafeDelete25BB70(self->unk35B8);
    SafeDelete25BB70(self->unk35BC);
    SafeDelete25BB70(self->unk35C8);
    SafeDelete25BB70(self->unk35CC);
    LineupMenu_Release(self);
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *Engine_GetSound(void);
s32 fn_80020318(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void Scene_AddFile(void *, s32);
void Screen_SetState(void *, s32);
s32 Match_GetGameMode(void);
/* Requests the graphics archives needed by the in-match lineup and box score overview screen. */
void MatchLineupMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)gMatchLineupMenuFiles, 1);
    if (Match_GetGameMode() == 11) {
        Scene_AddFile(Scene_GetManager(), 0x1036);
    }
    Screen_SetState(arg0, 2);
}

void Screen_StartBuild(void);
s32 LoadingSign_IsMade(void);
void LoadingSign_Show(s32);
/* Starts building the lineup overview screen and hides the loading icon. */
void MatchLineupMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

void LineupMenu_Build(void *);
void Screen_AddHelpItem(void *, s32);
void MenuScreen_Refresh(void *);
s32 SuccessMatch_GetOccasion(void);
void Sound_PlayMusic(void *, s32, s32);
void LineupMenu_Update(void *);
void MatchLineupMenu_UpdateCenterButtons(void *);
void MatchLineupMenu_UpdateLists(void *);
void MatchLineupMenu_UpdateScroll(void *);
#pragma cplusplus on
/* Finishes building the lineup overview screen, adds help prompts, and fills both teams' lineups. */
extern "C" void MatchLineupMenu_Build(Unk25C8AC *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpItem(arg0, 3);
    arg0->vfE4();
    arg0->vfEC();
    Screen_SetState(arg0, 5);
}

/* Refreshes the lineup overview cursors and plays Success music if applicable. */
extern "C" void MatchLineupMenu_Refresh(Unk25C8AC *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->unkF0();
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}

/* Updates one frame of the lineup overview screen in center-tabs, team-list, or scroll state. */
extern "C" void MatchLineupMenu_Update(Unk25C8AC *arg0) {
    LineupMenu_Update(arg0);
    switch (arg0->unk35AC) {
    case 0:
        MatchLineupMenu_UpdateCenterButtons(arg0);
        break;
    case 1:
        MatchLineupMenu_UpdateLists(arg0);
        break;
    case 2:
        MatchLineupMenu_UpdateScroll(arg0);
        break;
    }
}

extern "C" void MatchSub_FadeIfLeaving(void *);
/* Starts a screen fade when exiting the lineup overview screen back to the match. */
extern "C" void MatchLineupMenu_OnLeave(Unk25C8AC *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}
extern "C" s32 Input_IsDownPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" u32 *Match_GetRules(void);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void MatchLineupSide_ResetScroll(void *arg0);
extern "C" void ScrollBar_SetPosition(void *obj, s32 n, s32 flag);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Input_GetSidePort(void);
struct Self25BF84 {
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
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
};
struct Bits25BF84 { u32 a:25, f:1, rest:6; };
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 Input_IsAcceptPressed(void *);
/* Handles controller input on the vertical center menu tabs of the lineup overview screen. */
void MatchLineupMenu_UpdateCenterButtons(void * self__) {
    Self25BF84 * self_ = (Self25BF84 *)self__;
    s32 done = 0;
    u8 *self = (u8 *)self_;
    void *p;
    ((Self25BF84 *)self)->vfDC();
    p = Input_GetSidePort();
    if (Input_IsAcceptPressed(p)) {
        if (((Self25BF84 *)self)->vfB8(ListCursor_GetIndex(self + 0x3540))) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(p)) {
        if (ListCursor_GetIndex(self + 0x3540) == 0) {
            if (*(s32 *)(self + 0x3908) > 0 || *(s32 *)(self + 0x3C78) > 0) {
                ScrollBar_SetPosition(*(void **)(self + 0x3904), 0, 1);
                ScrollBar_SetPosition(*(void **)(self + 0x3C74), 0, 1);
                MatchLineupSide_ResetScroll(self + 0x3660);
                MatchLineupSide_ResetScroll(self + 0x39D0);
            } else if (((Self25BF84 *)self)->vfBC()) {
                done = 1;
            }
        } else {
            ListCursor_SetIndex(self + 0x3540, 0);
            ((Self25BF84 *)self)->vfF0();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(p)) {
        *(s32 *)(self + 0x35AC) = 1;
        *(s32 *)(self + 0x35B4) = 0;
        if (((Bits25BF84 *)Match_GetRules())->f == 0) {
            *(s32 *)(self + 0x35B0) = choiceOfRow25BF84[ListCursor_GetIndex(self + 0x3540)];
        } else {
            *(s32 *)(self + 0x35B0) = shortChoiceOfRow25BF84[ListCursor_GetIndex(self + 0x3540)];
        }
        ((Self25BF84 *)self)->vfF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(p)) {
        *(s32 *)(self + 0x35AC) = 1;
        *(s32 *)(self + 0x35B4) = 1;
        if (((Bits25BF84 *)Match_GetRules())->f == 0) {
            *(s32 *)(self + 0x35B0) = choiceOfRow25BF84[ListCursor_GetIndex(self + 0x3540)];
        } else {
            *(s32 *)(self + 0x35B0) = shortChoiceOfRow25BF84[ListCursor_GetIndex(self + 0x3540)];
        }
        ((Self25BF84 *)self)->vfF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(p)) {
        if (ListCursor_MoveUp(self + 0x3540)) {
            ((Self25BF84 *)self)->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(p)) {
        if (ListCursor_MoveDown(self + 0x3540)) {
            ((Self25BF84 *)self)->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if (done) {
        Screen_SetState(self, 7);
    }
}


extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 MatchLineupMenu_GetActiveSide(Unk25C8AC *arg0);
extern "C" u32 *Match_GetRules(void);
extern "C" void Pane_SetY(void *, f32);

/* Resets one team's lineup list scroll offset back to the top. */
extern "C" void MatchLineupSide_ResetScroll(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    Pane_SetY((u8 *)arg0 + 0x1C0, 0.0f);
}

extern "C" void *Input_GetSidePort(void);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsDownPressed(void *);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" void MatchLineupMenu_MoveUp(Unk25C8AC *arg0);
extern "C" void MatchLineupMenu_MoveDown(Unk25C8AC *arg0);
extern "C" void MatchLineupMenu_PressCancel(Unk25C8AC *arg0);
extern "C" void MatchLineupMenu_MoveLeft(Unk25C8AC *arg0);
extern "C" void MatchLineupMenu_MoveRight(Unk25C8AC *arg0);
/* Handles directional, cancel, and player-sheet inputs while browsing a team's lineup list. */
extern "C" void MatchLineupMenu_UpdateLists(void *arg) {
    void *p;
    Unk25C8AC *arg0 = (Unk25C8AC *)arg;
    arg0->vfDC();
    p = Input_GetSidePort();
    if (Input_IsCancelPressed(p)) {
        MatchLineupMenu_PressCancel(arg0);
    } else if (Input_IsLeftPressed(p)) {
        MatchLineupMenu_MoveLeft(arg0);
    } else if (Input_IsRightPressed(p)) {
        MatchLineupMenu_MoveRight(arg0);
    } else if (Input_IsUpPressed(p)) {
        MatchLineupMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(p)) {
        MatchLineupMenu_MoveDown(arg0);
    } else if (Input_IsDataPressed(p)) {
        arg0->vf64();
    }
}
extern "C" {
extern "C" s32 MatchLineupSide_CanScrollUp(void *arg0);
extern "C" s32 MatchLineupSide_CanScrollDown(void *arg0);
extern "C" s32 MatchLineupMenu_GetActiveSide(Unk25C8AC *arg0);
extern "C" void MatchLineupMenu_ScrollUp(Unk25C8AC *arg0);
extern "C" s32 ScrollBar_GetCount(void *);
extern "C" void ScrollBar_SetPosition(void *obj, s32 n, s32 flag);
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern const f32 lbl_1_rodata_20774;
}
class Sub25C3B0 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a, f32 x, f32 y);
    virtual void f14();
    virtual void f18(void *a);
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
};
class Obj25C3B0 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0();
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
};
struct At25C3B0 { u8 p0[0x3660]; u32 m; };
struct Arr25C3B0 { u8 p0[0x3660]; struct { u8 b[0x370]; } sides[2]; };
struct S25C3B0 { u8 p0[0x35E0]; Sub25C3B0 sub; };
#pragma opt_common_subs off
/* Moves the cursor up through a team's lineup and bench, wrapping to the bottom if at row 0. */
void MatchLineupMenu_MoveUp(Unk25C8AC * self_) {
    u8 * self = (u8 *)self_;
    s32 n;
    u8 *side2;
    u8 *side;
    f32 y;
    s32 e;

    side = (u8 *)&((Arr25C3B0 *)self)->sides[MatchLineupMenu_GetActiveSide((Unk25C8AC *)self)];
    if (MatchLineupSide_CanScrollUp(side) != 0 && *(s32 *)(self + 0x35B0) == 1) {
        MatchLineupMenu_ScrollUp((Unk25C8AC *)self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        return;
    }
    if (*(s32 *)(self + 0x35B0) > 0) {
        *(s32 *)(self + 0x35B0) -= 1;
    } else {
        if (ScrollBar_GetCount(*(void **)(side + 0x2A4)) > 10) {
            *(s32 *)(self + 0x35B0) = 9;
        } else {
            *(s32 *)(self + 0x35B0) = ScrollBar_GetCount(*(void **)(side + 0x2A4)) - 1;
        }
        if (MatchLineupSide_CanScrollDown(side) != 0) {
            side2 = self + MatchLineupMenu_GetActiveSide((Unk25C8AC *)self) * 0x370;
            n = ScrollBar_GetCount(*(void **)(side2 + 0x3904)) - 10;
            e = -PlayerPlate_GetHeight();
            y = (f32)(e * n);
            ((S25C3B0 *)self)->sub.f28();
            ((S25C3B0 *)self)->sub.f10(8, 0.0f, y);
            ((S25C3B0 *)self)->sub.f18(side2 + 0x3820);
            *(s32 *)(side2 + 0x3908) = ScrollBar_GetCount(*(void **)(side2 + 0x3904)) - 10;
            ScrollBar_SetPosition(*(void **)(side2 + 0x3904), *(s32 *)(side2 + 0x3908) + 9, 0);
            *(s32 *)(self + 0x35AC) = 2;
        }
    }
    ((Obj25C3B0 *)self)->fF0();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma opt_common_subs reset


/* Checks whether a team's lineup list is scrolled below the top row. */
extern "C" s32 MatchLineupSide_CanScrollUp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2A8) > 0;
}

extern "C" s32 MatchLineupSide_GetTotalCount(void *arg0);

/* Checks whether more players exist below the 10 visible rows of a team's lineup list. */
extern "C" s32 MatchLineupSide_CanScrollDown(void *arg0) {
    return MatchLineupSide_GetTotalCount(arg0) > M2C_FIELD(arg0, s32 *, 0x2A8) + 10;
}

/* Returns the total number of starters plus bench players listed for a team. */
extern "C" s32 MatchLineupSide_GetTotalCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2AC) + M2C_FIELD(arg0, s32 *, 0x2B0);
}

extern "C" f32 Pane_GetY(void *);
extern "C" void MatchLineupMenu_ScrollDown(Unk25C8AC *self);
extern "C" void ScrollBar_SetPosition(void *obj, s32 n, s32 flag);
extern "C" s32 MatchLineupSide_CanScrollUp(void *self);
#pragma dont_inline on /* 25C5E0 */
extern "C" void MatchLineupMenu_MoveDown(Unk25C8AC *arg0) {
    Unk25CC3CEntry *entry = &arg0->unk3660[MatchLineupMenu_GetActiveSide(arg0)];
    s32 n;
    if (MatchLineupSide_CanScrollDown(entry) != 0 && arg0->unk35B0 == 8) {
        MatchLineupMenu_ScrollDown(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        return;
    }
    n = arg0->unk35B0 + entry->unk2A8;
    if (n < MatchLineupSide_GetTotalCount(entry) - 1) {
        arg0->unk35B0++;
    } else {
        arg0->unk35B0 = 0;
        if (MatchLineupSide_CanScrollUp(entry)) {
            entry = &arg0->unk3660[MatchLineupMenu_GetActiveSide(arg0)];
            f32 v = -Pane_GetY(entry->unk1C0);
            arg0->unk35E0.vf28();
            arg0->unk35E0.vf10(8, 0.0f, v);
            arg0->unk35E0.vf18(entry->unk1C0);
            entry->unk2A8 = 0;
            ScrollBar_SetPosition(entry->unk2A4, 9, 0);
            arg0->unk35AC = 2;
        }
    }
    arg0->unkF0();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma dont_inline reset
/* Moves cursor focus from the away team's lineup back to the center navigation menu. */
extern "C" void MatchLineupMenu_MoveRight(Unk25C8AC *arg0) {
    if (MatchLineupMenu_GetActiveSide(arg0) == 0) {
        arg0->unk35AC = 0;
        if (((*Match_GetRules() >> 6) & 1) == 0) {
            ListCursor_SetIndex(arg0->unk3540, rowOfChoice25C75C[arg0->unk35B0]);
        } else {
            ListCursor_SetIndex(arg0->unk3540, shortRowOfChoice25C75C[arg0->unk35B0]);
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Moves cursor focus from the home team's lineup back to the center navigation menu. */
extern "C" void MatchLineupMenu_MoveLeft(Unk25C8AC *arg0) {
    if (MatchLineupMenu_GetActiveSide(arg0) == 1) {
        arg0->unk35AC = 0;
        if (((*Match_GetRules() >> 6) & 1) == 0) {
            ListCursor_SetIndex(arg0->unk3540, rowOfChoice25C75C[arg0->unk35B0]);
        } else {
            ListCursor_SetIndex(arg0->unk3540, shortRowOfChoice25C75C[arg0->unk35B0]);
        }
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 MatchLineupMenu_GetActiveSide(Unk25C8AC *arg0);
extern "C" s32 MatchLineupMenu_CanLeave(void);

/* Returns cursor focus from a team's lineup list back to the top center button. */
extern "C" void MatchLineupMenu_PressCancel(Unk25C8AC *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    arg0->unk35AC = 0;
    ListCursor_SetIndex(arg0->unk3540, 0);
    arg0->unkF0();
}

class Unk25CB44Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *, void *, u8);
};
extern u8 lbl_1_rodata_20784[];
extern u8 lbl_1_rodata_20780[];
#pragma opt_strength_reduction off
class Unk25DB90Sub;
extern "C" Unk25DB90Sub *PlayerRow_GetPlate(void *);
struct V25C908 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void *vf14(s32); };
struct Self25C908 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
};
struct Vec25C908 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Side25C908 { u8 p0[0x3914]; V25C908 list; };
struct Arr25C908 { u8 p0[0x35C0]; V25C908 *arr[2]; };
extern "C" s32 MatchLineupMenu_GetActiveSide(Unk25C8AC *arg0);
extern "C" void InningBoard_Show(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_GetWorldPos(void *, void *);
/* Positions the cursor frame and switches between the inning scoreboard and batter stats panel. */
extern "C" void MatchLineupMenu_DrawCursor(Self25C908 *self_) {
    u8 *self = (u8 *)self_;
    Vec25C908 pos;
    s32 i;
    Math_ClearVec4(&pos);
    (*(V25C908 **)(self + 0x35B8))->vf10(0);
    (*(V25C908 **)(self + 0x35C8))->vf10(0);
    for (i = 0; i < 2; i++) ((Arr25C908 *)self)->arr[i]->vf10(0);
    InningBoard_Show(*(void **)(self + 0x35D0), 0);
    if (*(s32 *)(self + 0x35AC) == 0) {
        Vec25C908 t;
        Pane_GetWorldPos(&t, self + 0x2B40 + ListCursor_GetIndex(self + 0x3540) * 0x100);
        Math_CopyVec4_F118(&pos, &t);
        (*(V25C908 **)(self + 0x35B8))->vf10(1);
        CursorFrame_SetSize(*(void **)(self + 0x35B8), 75.0f, 39.0f);
        Pane_SetPosXY(*(void **)(self + 0x35B8), pos.x, pos.y);
        for (i = 0; i < 2; i++) ((Arr25C908 *)self)->arr[i]->vf10(1);
        InningBoard_Show(*(void **)(self + 0x35D0), 1);
    } else if (*(s32 *)(self + 0x35AC) == 1) {
        s32 idx;
        u8 *side;
        Vec25C908 t;
        MatchLineupMenu_GetActiveSide((Unk25C8AC *)self);
        side = self + MatchLineupMenu_GetActiveSide((Unk25C8AC *)self) * 0x370;
        idx = *(s32 *)(self + 0x35B0) + *(s32 *)(side + 0x3908);
        Pane_GetWorldPos(&t, ((void *(*)(void *))PlayerRow_GetPlate)(((Side25C908 *)side)->list.vf14(idx)));
        Math_CopyVec4_F118(&pos, &t);
        if (idx < *(s32 *)(side + 0x390C)) {
            CursorFrame_SetSizeKind(*(void **)(self + 0x35B8), 5);
        } else {
            CursorFrame_SetSizeKind(*(void **)(self + 0x35B8), 4);
        }
        (*(V25C908 **)(self + 0x35B8))->vf10(1);
        Pane_SetPosXY(*(void **)(self + 0x35B8), pos.x, pos.y);
        self_->vfF4();
    }
}
#pragma opt_strength_reduction reset


struct Unk25CB44Rec { u16 unk0; u8 pad2[4]; u8 unk6; };

extern "C" void *Match_GetSide(s32);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
extern "C" Unk25CB44Rec *Match_GetRowPlayer(void *, u8);
extern "C" void *Match_GetRowBattingRecord(void *, u8);
extern "C" s32 Contract_GetYearsWithTeam(u16);
extern "C" void *fn_1_E4E08(void *);
extern "C" void PlayerSheet_ShowPlayerWithYears(void *, void *, u8);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void PlayerSheet_SetInjury(void *, u8);
extern "C" u8 MatchLineupMenu_GetFocusedRow(Unk25C8AC *arg0);
extern "C" s32 Match_GetGameMode(void);

#pragma use_lmw_stmw on
/* Updates the bottom batter stats panel and full player sheet for the highlighted player. */
extern "C" void MatchLineupMenu_UpdateBatterStats(Unk25C8AC *arg0) {
    void *p;
    u8 idx;
    Unk25CB44Rec *rec;
    void *b;
    void *c;
    u8 t;
    p = Match_GetSide(MatchLineupMenu_GetActiveSide(arg0));
    idx = MatchLineupMenu_GetFocusedRow(arg0);
    rec = Match_GetRowPlayer(p, idx);
    b = Match_MakeRowDisplayPlayer(p, (void *)idx);
    c = Match_GetRowBattingRecord(p, idx);
    M2C_FIELD(arg0, Unk25CB44Sub **, 0x35C8)->vf10(1);
    M2C_FIELD(arg0, Unk25CB44Sub **, 0x35C8)->vf40(b, c, rec->unk6);
    if (Match_GetGameMode() == 1) {
        t = Contract_GetYearsWithTeam(rec->unk0);
        PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(arg0), b, t);
    } else {
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), b);
    }
    PlayerSheet_SetInjury(fn_1_E4E08(arg0), rec->unk6);
}
#pragma use_lmw_stmw reset

/* Returns the team roster row index of the player currently highlighted on the lineup overview screen. */
extern "C" u8 MatchLineupMenu_GetFocusedRow(Unk25C8AC *arg0) {
    Unk25CC3CEntry *entry = &arg0->unk3660[MatchLineupMenu_GetActiveSide(arg0)];
    return entry->unk2D0[arg0->unk35B0 + entry->unk2A8][0];
}

#pragma dont_inline on
/* Returns which team column (0 or 1) currently has cursor focus on the lineup overview screen. */
extern "C" s32 MatchLineupMenu_GetActiveSide(Unk25C8AC *arg0) {
    return arg0->unk35B4;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 MatchSub_IsFielding(void);
extern "C" s32 MatchLineupMenu_CanEditSubs(void);
/* Routes a center tab choice on the lineup overview screen to the match or another pause screen. */
extern "C" s32 MatchLineupMenu_SelectOption(Unk25C8AC *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (MatchLineupMenu_CanLeave() == 0) {
            return 0;
        }
        arg0->unkC0(0x1C, 0);
        break;
    case 1:
        if (MatchLineupMenu_CanEditSubs() == 0) {
            return 0;
        }
        if (MatchSub_IsFielding()) {
            arg0->unkC0(0x16, 0);
        } else {
            arg0->unkC0(0x19, 0);
        }
        break;
    case 2:
        if (MatchLineupMenu_CanEditSubs() == 0) {
            return 0;
        }
        if (MatchSub_IsFielding()) {
            arg0->unkC0(0x15, 0);
        } else {
            arg0->unkC0(0x1A, 0);
        }
        break;
    case 3:
        arg0->unkC0(0x17, 0);
        break;
    case 4:
        if (MatchLineupMenu_CanEditSubs() == 0) {
            return 0;
        }
        arg0->unkC0(0x1B, 0);
        break;
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

/* Validates substitutions and returns from the lineup overview screen to the match. */
extern "C" s32 MatchLineupMenu_GoBack(Unk25C8AC *arg0) {
    if (MatchLineupMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->unkC0(0x1C, 0);
    return 1;
}

class Unk25DB90Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus on
extern "C" void MatchLineupMenu_FillRow(void *arg0, s32 arg1, Unk25DB90Obj *arg2, void *arg3, s32 arg4);
extern "C" {
void PositionBadge_SetPosition(void *, s32);
void ScrollBar_SetCount(void *, s32);
s32 MatchLineupSide_GetTotalCount(void *arg0);
void MatchLineupMenu_CollectSidePlayers(void *, s32);
void *Match_GetSide(s32);
s32 Match_GetStarterCount(s32);
s32 Match_GetRowPosition(void *, s32);
void NumberText_SetColor(void *, s32);
}
class Obj25DA14 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};
class Sub25DA14 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void* f14(s32 a);
    virtual void f18();
    virtual void f1C(s32 a);
};
extern "C" s32 CountPanel_SetTime(...);
extern "C" s32 Match_EstimateLength(...);
extern "C" s32 CountPanel_SetOuts(...);
extern "C" s32 CountPanel_SetBalls(...);
extern "C" s32 CountPanel_SetStrikes(...);
extern "C" s32 CountPanel_Add(...);
extern "C" s32 fn_1_A52D0(...);
extern "C" s32 fn_1_1B332C(...);
extern "C" s32 InningBoard_AddFlatLogos(...);
extern "C" s32 Screen_AddPictureAt(...);
extern "C" s32 Match_GetBattingSide(...);
extern "C" s32 BatterStatsPanel_New(...);
extern "C" s32 Screen_CreateButtonIcon(...);
extern "C" s32 Screen_GetLayer(...);
extern "C" s32 CursorFrame_New(...);
extern "C" void MatchLineupMenu_BuildSideLists(u8 *);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void Math_ClearVec4(void *);
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *place = (f32 *)arg0;
    place[0] = place[1] = place[2] = 0.0f;
    place[3] = 1.0f;
}
#pragma dont_inline reset
extern "C" u8 gMatch[];
struct Vec25CE88 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Pair25CE88 { u32 v[2]; };
class V25CE88 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void Layout_LoadPoint(void *, s32, u32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Builds center tabs, both team lineup lists, batter stats panel, inning scoreboard, and BSO count panel. */
extern "C" void MatchLineupMenu_BuildParts(Unk25C8AC *arg0) {
    u8 *self = (u8 *)arg0;
    s32 i;
    s32 t;
    arg0->vfE8();
    ((void (*)(void *))MatchLineupMenu_BuildSideLists)(self);
    *(void **)(self + 0x35B8) = ((void *(*)(s32, s32))CursorFrame_New)(((s32 (*)(void *, s32))Screen_GetLayer)(self, 13), 6);
    Pane_SetRoot(*(void **)(self + 0x35B8), 0);
    (*(V25CE88 **)(self + 0x35B8))->vf10(0);
    s32 kind[2] = { 2, 3 };
    u32 ids[2] = { firstMark25B6F4, secondMark25B6F4 };
    for (i = 0; i < 2; i++) {
        Vec25CE88 p0;
        Math_ClearVec4(&p0);
        Layout_LoadPoint(&p0, 0x64C, ids[i]);
        *(void **)(self + 0x35C0 + i * 4) = ((void *(*)(s32, s32))Screen_CreateButtonIcon)(((s32 (*)(void *, s32))Screen_GetLayer)(self, 13), kind[i]);
        Pane_SetRoot(*(void **)(self + 0x35C0 + i * 4), 0);
        Pane_SetPosXY(*(void **)(self + 0x35C0 + i * 4), p0.x, p0.y);
    }
    *(void **)(self + 0x35C8) = ((void *(*)(s32))BatterStatsPanel_New)(((s32 (*)(void *, s32))Screen_GetLayer)(self, 12));
    Pane_SetRoot(*(void **)(self + 0x35C8), 0);
    (*(V25CE88 **)(self + 0x35C8))->vf10(0);
    Vec25CE88 p1;
    Math_ClearVec4(&p1);
    if (((u8 (*)(void))Match_GetBattingSide)() == 0) {
        Layout_LoadPoint(&p1, 0x64C, noticePlace25B6F4);
        ((void (*)(void *, s32, s32, s32, f32, f32))Screen_AddPictureAt)(self, 0x64C, noticePicture25B6F4, 10, p1.x, p1.y);
    } else {
        Layout_LoadPoint(&p1, 0x64C, widePlace25B6F4);
        ((void (*)(void *, s32, s32, s32, f32, f32))Screen_AddPictureAt)(self, 0x64C, noticePicture25B6F4, 9, p1.x, p1.y);
    }
    Vec25CE88 p2;
    Math_ClearVec4(&p2);
    Layout_LoadPoint(&p2, 0x64C, guidePlace25B6F4);
    ((void (*)(void *, s32, s32, s32, f32, f32))Screen_AddPictureAt)(self, 0x64C, guidePicture25B6F4, 13, p2.x, p2.y);
    Vec25CE88 p3;
    Math_ClearVec4(&p3);
    Layout_LoadPoint(&p3, 0x64C, cursorPlace25B6F4);
    *(void **)(self + 0x35D0) = ((void *(*)(void *, s32, f32, f32))InningBoard_AddFlatLogos)(self, ((s32 (*)(void *, s32))Screen_GetLayer)(self, 12), p3.x, p3.y);
    ((void (*)(void *, s32))fn_1_1B332C)(*(void **)(self + 0x35D0), 0);
    ((void (*)(void *, s32))fn_1_A52D0)(*(void **)(self + 0x35D0), 1);
    Vec25CE88 p4;
    Math_ClearVec4(&p4);
    Layout_LoadPoint(&p4, 0x64C, timePlace25B6F4);
    *(void **)(self + 0x35CC) = ((void *(*)(s32, s32))CountPanel_Add)(((s32 (*)(void *, s32))Screen_GetLayer)(self, 12), 0);
    Pane_SetRoot(*(void **)(self + 0x35CC), 0);
    Pane_SetPosXY(*(void **)(self + 0x35CC), p4.x, p4.y);
    ((void (*)(void *, u8))CountPanel_SetStrikes)(*(void **)(self + 0x35CC), (*(u8 **)gMatch)[0x1A]);
    ((void (*)(void *, u8))CountPanel_SetBalls)(*(void **)(self + 0x35CC), (*(u8 **)gMatch)[0x1B]);
    ((void (*)(void *, u8))CountPanel_SetOuts)(*(void **)(self + 0x35CC), (*(u8 **)gMatch)[0x1C]);
    if (((s32 (*)(void))Match_GetGameMode)() == 1) {
        t = ((s32 (*)(void))Match_EstimateLength)();
    } else {
        t = *(u32 *)(*(u8 **)gMatch + 0x30) / 3600.0f;
    }
    ((void (*)(void *, u16))CountPanel_SetTime)(*(void **)(self + 0x35CC), t);
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void Math_ClearVec4(void *);
extern u8 *gGameState;
struct Vec25D1B8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Pr25D1B8 { u32 v[2]; };
struct Tbl25D1B8 { u32 ids[10]; Pr25D1B8 pairs[5]; };
static inline u32 Get25D1B8(Pr25D1B8 *p, s32 m) { return p->v[m]; }
class V25D1B8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xFC]; };
struct Self25D1B8 { u8 p0[0x2B40]; V25D1B8 a[5]; V25D1B8 b[5]; };
class W25D1B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" void Layout_LoadPoint(void *, s32, u32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Screen_CreatePanel(void *arg0, s32 arg1);
extern "C" void Screen_AttachNode(void *arg0, s32 arg1);
extern "C" void* PauseLineup_GetButtonPicture(s32 arg0);
extern "C" void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void fn_1_82174(void *arg0, s32 arg1);
extern "C" void ListCursor_DisableEntry(void *arg0, s16 arg1);
/* Builds the vertical panel of five center navigation tabs and disabled overlays on the lineup overview. */
extern "C" void MatchLineupMenu_BuildCenterButtons(Unk25C8AC *arg0) {
    s32 i;
    u8 *self = (u8 *)arg0;
    s32 kind[5];
    Vec25D1B8 p0;
    Math_ClearVec4(&p0);
    Layout_LoadPoint(&p0, 0x64C, framePlace25B6F4);
    *(void **)(self + 0x35BC) = ((void *(*)(s32, s32))Screen_CreatePanel)(((s32 (*)(void *, s32))Screen_GetLayer)(self, 1), 0);
    Pane_SetRoot(*(void **)(self + 0x35BC), 0);
    (*(W25D1B8 **)(self + 0x35BC))->vf3C(95.0f, 203.0f);
    Pane_SetPosXY(*(void **)(self + 0x35BC), p0.x, p0.y);
    Vec25D1B8 pos[5];
    Math_ClearVec4(&pos[0]);
    Math_ClearVec4(&pos[1]);
    Math_ClearVec4(&pos[2]);
    Math_ClearVec4(&pos[3]);
    Math_ClearVec4(&pos[4]);
    if (!(((Bits25BF84 *)((u32 *(*)(void))Match_GetRules)())->f)) {
        Layout_LoadPoint(&pos[0], 0x64C, buttonPlaces125B6F4[0]);
        Layout_LoadPoint(&pos[1], 0x64C, buttonPlaces225B6F4[0]);
        Layout_LoadPoint(&pos[2], 0x64C, buttonPlaces325B6F4[0]);
        Layout_LoadPoint(&pos[3], 0x64C, buttonPlaces425B6F4[0]);
        if (((s32 (*)(void))MatchSub_IsFielding)() != 0) {
            kind[0] = 15; kind[1] = 14; kind[2] = 11; kind[3] = 16; kind[4] = 20;
        } else {
            kind[0] = 15; kind[1] = 12; kind[2] = 13; kind[3] = 16; kind[4] = 20;
        }
    } else {
        Layout_LoadPoint(&pos[0], 0x64C, buttonPlaces125B6F4[1]);
        Layout_LoadPoint(&pos[1], 0x64C, buttonPlaces225B6F4[1]);
        Layout_LoadPoint(&pos[2], 0x64C, buttonPlaces325B6F4[1]);
        Layout_LoadPoint(&pos[3], 0x64C, buttonPlaces425B6F4[1]);
        Layout_LoadPoint(&pos[4], 0x64C, buttonPlaces525B6F4[1]);
        if (((s32 (*)(void))MatchSub_IsFielding)() != 0) {
            kind[0] = 15; kind[1] = 14; kind[2] = 11; kind[3] = 16; kind[4] = 17;
        } else {
            kind[0] = 15; kind[1] = 12; kind[2] = 13; kind[3] = 16; kind[4] = 17;
        }
    }
    for (i = 0; i < 5; i++) {
        void *m;
        ((void (*)(void *, s32))Screen_AttachNode)(&((Self25D1B8 *)self)->a[i], ((s32 (*)(void *, s32))Screen_GetLayer)(self, 8));
        Pane_SetRoot(&((Self25D1B8 *)self)->a[i], 0);
        m = ((void *(*)(s32))PauseLineup_GetButtonPicture)(kind[i]);
        if (m != 0) {
            Picture_SetData(&((Self25D1B8 *)self)->a[i], m);
            Pane_SetPosXY(&((Self25D1B8 *)self)->a[i], pos[i].x, pos[i].y);
        } else {
            ((Self25D1B8 *)self)->a[i].vf10(0);
        }
        ((void (*)(void *, s32))Screen_AttachNode)(&((Self25D1B8 *)self)->b[i], ((s32 (*)(void *, s32))Screen_GetLayer)(self, 8));
        Pane_SetRoot(&((Self25D1B8 *)self)->b[i], 0);
        Picture_SetData(&((Self25D1B8 *)self)->b[i], ((void *(*)(s32))PauseLineup_GetButtonPicture)(0x12));
        Pane_SetPosXY(&((Self25D1B8 *)self)->b[i], pos[i].x, pos[i].y);
        ((Self25D1B8 *)self)->b[i].vf10(0);
    }
    ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)(self + 0x3540, 5, 0, 0);
    if (!(((Bits25BF84 *)((u32 *(*)(void))Match_GetRules)())->f)) {
        ((void (*)(void *, s32))fn_1_82174)(self + 0x3540, 0);
        ((void (*)(void *, s32))ListCursor_DisableEntry)(self + 0x3540, 4);
    }
    if (((s32 (*)(void))MatchLineupMenu_CanEditSubs)() == 0) {
        ((V25D1B8 *)(self + 0x3140))->vf10(1);
        ((V25D1B8 *)(self + 0x3240))->vf10(1);
        if (((Bits25BF84 *)(gGameState + 0x14C))->f) {
            ((V25D1B8 *)(self + 0x3440))->vf10(1);
        }
    }
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" u8 lbl_1_bss_EA28[];
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void Layout_LoadPoint(void *, s32, u32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
struct Vec25D5D4 { f32 x, y, z, w; } __attribute__((aligned(16)));
class V25D5D4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad[0x68]; };
class W25D5D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Pr25D5D4 { void *a; void *b; };
struct Side25D5D4 { u8 p0[0xE0]; u8 e0[0xE0]; u8 c1c0[0xE0]; W25D5D4 *x2a0; void *x2a4; u8 p2[0xC]; V25D5D4 list; Pr25D5D4 pr[10]; };
struct Self25D5D4 { u8 p0[0x3660]; struct { u8 b[0x370]; } side[2]; };
extern "C" void *NumberText_Create(void *arg0, s32 arg1, s32 arg2);
extern "C" void NumberText_SetSymbol(void *arg0, s32 arg1);
extern "C" void NumberText_SetValue(void *arg0, u32 arg1, u32 arg2, s32 arg3);
extern "C" void *PositionBadge_New(void *arg0);
extern "C" void *PlayerRow_New(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void *ScrollBar_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8);
extern "C" void *fn_1_10D1C(void *arg0);
extern "C" void ScrollBar_SetPos(void *arg0, f32 arg1, f32 arg2);
/* Builds both teams' scrollable lineup panels with batting-order numbers, position badges, 40 rows, and scrollbar. */
extern "C" void MatchLineupMenu_BuildSideLists(u8 *self) {
    s32 i;
    u32 kind[2][6] = {
        { 0x40000074, 0x400000A8, 0x400000AC, 0x40000080, 0x40000084, 0x40000088 },
        { 0x40000078, 0x400000B0, 0x400000B4, 0x4000008C, 0x40000090, 0x40000094 }
    };
    ((void (*)(void *, s32))Screen_AttachNode)(self + 0x3660, ((s32 (*)(void *, s32))Screen_GetLayer)(self, 3));
    ((void (*)(void *, s32))Screen_AttachNode)(self + 0x39D0, ((s32 (*)(void *, s32))Screen_GetLayer)(self, 2));
    for (i = 0; i < 2; i++) {
        Vec25D5D4 a;
        Vec25D5D4 b;
        Vec25D5D4 c;
        Math_ClearVec4(&a);
        Math_ClearVec4(&b);
        Math_ClearVec4(&c);
        u8 *s = (u8 *)&((Self25D5D4 *)self)->side[i];
        Side25D5D4 *sd = (Side25D5D4 *)s;
        u32 *ids = kind[i];
        Pane_SetRoot(s, 0);
        Layout_LoadPoint(&a, 0x64C, ids[0]);
        sd->x2a0 = (W25D5D4 *)((void *(*)(void *, s32))Screen_CreatePanel)(s, 0);
        Pane_SetRoot(sd->x2a0, 0);
        sd->x2a0->vf3C(201.0f, 316.0f);
        Pane_SetPosXY(sd->x2a0, a.x, a.y);
        ((void (*)(void *, void *))Screen_AttachNode)(s + 0xE0, s);
        Pane_SetRoot(s + 0xE0, 0);
        Pane_SetRect(s + 0xE0, lbl_1_bss_EA28);
        Pane_SetRectTransformed(s + 0xE0, 1);
        Pane_SetClipping(s + 0xE0, 1);
        ((void (*)(void *, void *))Screen_AttachNode)(s + 0x1C0, s + 0xE0);
        Pane_SetRoot(s + 0x1C0, 0);
        Vec25D5D4 d;
        Vec25D5D4 e;
        Vec25D5D4 f;
        Math_ClearVec4(&d);
        Math_ClearVec4(&e);
        Math_ClearVec4(&f);
        Layout_LoadPoint(&d, 0x64C, ids[3]);
        Layout_LoadPoint(&e, 0x64C, ids[5]);
        Layout_LoadPoint(&f, 0x64C, ids[4]);
        s32 j;
        for (j = 0; j < 10; j++) {
            f32 y = d.y + (f32)(j * PlayerPlate_GetHeight());
            void *o = ((void *(*)(void *, s32, s32))NumberText_Create)(s + 0x1C0, 6, 0x10);
            Pane_SetRoot(o, 0);
            Pane_SetPosXY(o, f.x, y);
            ((V25D5D4 *)o)->vf10(0);
            if (j == 9) {
                ((void (*)(void *, s32))NumberText_SetSymbol)(o, 10);
            } else {
                ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(o, j + 1, 1, 0);
            }
            void *p = ((void *(*)(void *))PositionBadge_New)(s + 0x1C0);
            Pane_SetRoot(p, 0);
            Pane_SetPosXY(p, e.x, y);
            ((V25D5D4 *)p)->vf10(0);
            sd->pr[j].a = o;
            sd->pr[j].b = p;
        }
        s32 k;
        for (k = 0; k < 40; k++) {
            void *q = ((void *(*)(void *, void *, s32, s32))PlayerRow_New)(s + 0x1C0, self, 0, 0);
            Pane_SetRoot(q, 0);
            Pane_SetPosXY(q, d.x, d.y + (f32)(k * PlayerPlate_GetHeight()));
            sd->list.vf10((s32)q);
        }
        Layout_LoadPoint(&b, 0x64C, ids[1]);
        Layout_LoadPoint(&c, 0x64C, ids[2]);
        sd->x2a4 = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32, f32))ScrollBar_Add)(self, s, 0x28, 10, 9, (s32)(c.y - b.y), 0, 0, 0.125f);
        Pane_SetRoot(((void *(*)(void *))fn_1_10D1C)(sd->x2a4), 0);
        ((void (*)(void *, f32, f32))ScrollBar_SetPos)(sd->x2a4, b.x, b.y);
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset



struct Side25DA14 { u8 p0[0x2A4]; void *list; u8 p1[4]; s32 count; u8 p2[4]; Sub25DA14 sub; };
struct Pair25DA14 { Obj25DA14 *a; Obj25DA14 *b; };
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_loop_invariants off
/* Populates both teams' starting orders, position badges, current-batter highlight, and bench rows. */
extern "C" void MatchLineupMenu_FillLists(u8 *self) {
    s32 x;
    Pair25DA14 *pair;
    s32 i;
    u8 *team;
    u8 *side;
    s32 j;
    s32 k;

    side = self + 0x3660;
    for (i = 0; i < 2; i++, side += 0x370) {
        team = (u8 *)Match_GetSide(i);
        *(s32 *)(side + 0x2AC) = (u8)Match_GetStarterCount(i);
        pair = (Pair25DA14 *)(side + 0x320);
        for (j = 0; j < *(s32 *)(side + 0x2AC); pair++, j++) {
            x = Match_GetRowPosition(team, (u8)j);
            pair->b->f10(1);
            PositionBadge_SetPosition(pair->b, (u8)x);
            pair->a->f10(1);
            if (team[5] == j) {
                NumberText_SetColor(pair->a, 1);
            } else {
                NumberText_SetColor(pair->a, 0);
            }
        }
        MatchLineupMenu_CollectSidePlayers(self, i);
        ((Side25DA14 *)side)->sub.f1C(0);
        for (k = 0; k < MatchLineupSide_GetTotalCount(side); k++) {
            ((void (*)(void *, s32, void *, s32, s32))MatchLineupMenu_FillRow)(self, i, ((Side25DA14 *)side)->sub.f14(k),
                                                                   side[0x2D0 + k * 2], side[0x2D1 + k * 2]);
        }
        ScrollBar_SetCount(*(void **)(side + 0x2A4), MatchLineupSide_GetTotalCount(side));
    }
}
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset


#include "FCE6CWidget.h"

extern "C" void *Match_GetSide(s32);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
extern "C" Unk25DB90Sub *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);

#pragma use_lmw_stmw on
/* Fills one lineup overview row with player name, condition icon, and used dimming. */
extern "C" void MatchLineupMenu_FillRow(void *arg0, s32 arg1, Unk25DB90Obj *arg2, void *arg3, s32 arg4) {
    void *p = Match_GetSide(arg1);
    void *b = Match_MakeRowDisplayPlayer(p, arg3);
    s32 c = Match_GetRowForm(p, arg3);
    arg2->vf10(1);
    PlayerRow_GetPlate(arg2)->vf44(b);
    FormIcon_SetPicture(PlayerRow_GetFormIcon(arg2), c);
    if (arg4 != 0) {
        PlayerPlate_SetMarkVisible(PlayerRow_GetPlate(arg2), 1);
    }
}
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma optimization_level 3
#pragma function_align 4
typedef struct { u8 id; u8 flag; } Slot25DC44;
typedef struct { u8 pad0[0x2AC]; s32 first; s32 rest; u8 pad2B4[0x1C]; Slot25DC44 list[0x50]; } Team25DC44;
typedef struct { u8 pad0[0x3660]; Team25DC44 e[2]; } Base25DC44;
s32 Match_GetStarterCount(s32);
s32 Match_GetBenchCount(s32);
s32 Match_GetRelieverCount(s32);
s32 Match_GetSideBenchRow(s32, s32);
s32 Match_GetSideRelieverRow(s32, s32);
void *Match_GetRowPlayerRecord(void *, u8);
s32 Player_GetMainPosition(void *);
s32 Match_GetRowMark(void *, u8);
#pragma cplusplus on
extern "C" void MatchLineupEntry_Read(u8 *arg0, u8 *__restrict arg1);
extern "C" void MatchLineupEntry_Write(u8 *arg0, u8 *__restrict arg1);
#pragma cplusplus reset
/* Collects starters, bench fielders, and pitchers who batted for one team and sorts used reserves last. */
void MatchLineupMenu_CollectSidePlayers(void *__restrict arg0_, s32 arg1) {
    s32 n1;
    s32 id;
    u8 *arg0 = (u8 *)arg0_;
    s32 end;
    s32 first;
    s32 n2;
    Team25DC44 *t = &((Base25DC44 *)arg0)->e[arg1];
    s32 i;
    void *team = Match_GetSide(arg1);
    int count = 0;
    s32 j;
    s32 k;
    s32 last;
    t->first = (u8)Match_GetStarterCount(arg1);
    for (i = 0; i < (first = t->first); i++) {
        t->list[count++].id = i;
    }
    n1 = Match_GetBenchCount(arg1) & 0xFF;
    n2 = Match_GetRelieverCount(arg1) & 0xFF;
    if (0 < n1) for (j = 0; j < n1; j++) {
        id = Match_GetSideBenchRow(arg1, j);
        if ((u8)Player_GetMainPosition(Match_GetRowPlayerRecord(team, id)) != 1) {
            t->list[count++].id = id;
        }
    }
    if (n2 > 0) for (s32 j = 0; j < n2; j++) {
        id = Match_GetSideRelieverRow(arg1, j);
        if ((u8)Player_GetMainPosition(Match_GetRowPlayerRecord(team, id)) == 1) {
            if (((u8 *)Match_GetRowBattingRecord(team, id))[6] != 0) {
                t->list[count++].id = id;
            }
        } else {
            t->list[count++].id = id;
        }
    }
    t->rest = count - first;
    for (s32 k = 0; k < t->rest; k++) {
        if (Match_GetRowMark(team, t->list[first + k].id) & 1) {
            t->list[first + k].flag = 1;
        }
    }
    end = t->rest - 1;
    while (end >= 0) {
        last = -1;
        for (k = 1; k <= end; k++) {
            Slot25DC44 a, b;
            MatchLineupEntry_Read((u8 *)&a, (u8 *)&t->list[first + k - 1]);
            MatchLineupEntry_Read((u8 *)&b, (u8 *)&t->list[(u32)first + k]);
            if (a.flag > b.flag) {
                last = k - 1;
                MatchLineupEntry_Write((u8 *)&t->list[first + k - 1], (u8 *)&b);
                MatchLineupEntry_Write((u8 *)&t->list[(u32)first + k], (u8 *)&a);
            }
        }
        end = last;
    }
}
#pragma function_align reset

#pragma optimization_level reset
#pragma dont_inline reset
#pragma opt_lifetimes reset


/* Copies a two-byte lineup list entry into a temporary variable during sorting. */
extern "C" void MatchLineupEntry_Read(u8 *arg0, u8 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Writes a two-byte lineup list entry back into the lineup list array during sorting. */
extern "C" void MatchLineupEntry_Write(u8 *arg0, u8 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
/* Scrolls the active team's lineup list up by one row. */
extern "C" void MatchLineupMenu_ScrollUp(Unk25C8AC *arg0) {
    Unk25CC3CEntry *entry = &arg0->unk3660[MatchLineupMenu_GetActiveSide(arg0)];
    f32 v = PlayerPlate_GetHeight();
    s32 n;
    arg0->unk35E0.vf28();
    arg0->unk35E0.vf10(8, 0.0f, v);
    arg0->unk35E0.vf18((u8 *)entry + 0x1C0);
    n = --entry->unk2A8;
    ScrollBar_SetPosition(M2C_FIELD(entry, void **, 0x2A4), n + 9, 0);
    arg0->unk35AC = 2;
}

/* Scrolls the active team's lineup list down by one row. */
extern "C" void MatchLineupMenu_ScrollDown(Unk25C8AC *arg0) {
    Unk25CC3CEntry *entry = &arg0->unk3660[MatchLineupMenu_GetActiveSide(arg0)];
    f32 v = -PlayerPlate_GetHeight();
    s32 n;
    arg0->unk35E0.vf28();
    arg0->unk35E0.vf10(8, 0.0f, v);
    arg0->unk35E0.vf18((u8 *)entry + 0x1C0);
    n = ++entry->unk2A8;
    ScrollBar_SetPosition(M2C_FIELD(entry, void **, 0x2A4), n + 9, 0);
    arg0->unk35AC = 2;
}

#pragma use_lmw_stmw reset

/* Advances the lineup list scroll animation and restores list input when finished. */
extern "C" void MatchLineupMenu_UpdateScroll(void *arg0) {
    Unk25C8AC *self = (Unk25C8AC *)arg0;
    if (self->unk35E0.vf1C()) {
        self->unk35E0.vf28();
        self->unk35AC = 1;
        self->unkF0();
    }
    self->unk35E0.vf2C();
}


#pragma cplusplus reset

/* Validates all match substitutions and commits the active pitcher before leaving the lineup overview. */
s32 MatchLineupMenu_CanLeave(void) {
    extern s32 MatchSub_ValidateBatter(void);
    extern s32 MatchSub_ValidateRunners(void);
    extern s32 MatchSub_ValidatePitcher(void);
    extern s32 MatchSub_ValidateFielders(void);
    extern s32 MatchSub_IsFielding(void);
    extern void MatchSub_ApplyFieldingPitcher(void);
    extern void MatchSub_ApplyBattingPitcher(void);
    if (MatchSub_ValidateBatter() && MatchSub_ValidateRunners() && MatchSub_ValidatePitcher() && MatchSub_ValidateFielders()) {
        if (MatchSub_IsFielding()) {
            MatchSub_ApplyFieldingPitcher();
        } else {
            MatchSub_ApplyBattingPitcher();
        }
        return 1;
    }
    return 0;
}


extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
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
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_207EC[5] = { 10.0f, 118.0f, 485.0f, 398.0f, 0.0f };
s32 rowOfChoice25C75C[10] = { 0, 0, 0, 0, 1, 1, 2, 2, 3, 3 };
s32 shortRowOfChoice25C75C[10] = { 0, 0, 0, 0, 1, 1, 2, 3, 4, 4 };
s32 choiceOfRow25BF84[5] = { 3, 4, 6, 8, 0 };
s32 shortChoiceOfRow25BF84[5] = { 3, 4, 6, 7, 8 };
void *lbl_1_data_65218[86] = {
    0, 0, (void *)MatchLineupMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)MatchLineupMenu_Release, (void *)MatchLineupMenu_Init, (void *)Screen_AreFilesReady,
    (void *)MatchLineupMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)MatchLineupMenu_StartBuild,
    (void *)MatchLineupMenu_Build, (void *)Screen_UpdateEnter, (void *)MatchLineupMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MatchLineupMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)MatchLineupMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)MatchLineupMenu_SelectOption, (void *)MatchLineupMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)MatchLineupMenu_BuildParts, (void *)MatchLineupMenu_BuildCenterButtons,
    (void *)MatchLineupMenu_FillLists, (void *)MatchLineupMenu_DrawCursor,
    (void *)MatchLineupMenu_UpdateBatterStats, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0
};
