/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
void *Input_GetPad(s32 arg0);

#pragma cplusplus on
struct V4F0F40 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *);
};
extern "C" {
void SlideGroup_Add(void *, void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void MatchSub_SaveBackup(void);
void InningBoard_Show(void *, s32);
void QuickPauseMenu_Open(void *);
}
#pragma cplusplus reset
#pragma cplusplus on
class VArg4F9190 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x1A];
    u8 unk1A;
    u8 pad1[0x25];
    u8 unk40;
    u8 pad2[3];
    s16 unk44;
} Bss_EAD8;
extern Bss_EAD8 *gMiniMatch;
typedef struct { u8 pad[0x1BB]; u8 unk1BB; u8 unk1BC; u8 unk1BD; } Bss_EAD8b;
extern void RunsFlip_SetVisible(void *, int);
extern s32 Match_IsLifeMode(void);
extern void MiniMan_ShowMark(void *, s32, s32);
extern void BatterPanel_SetFromQuickPlay(void *);
extern u8 MiniMatch_IsBallInPlay(void);
extern void QuickPlayScreen_FillPitcherPanel(void *, s32);
extern u8 gQuickPlaySpeed;
#pragma cplusplus on
class VObj50AF7C {
public:
    virtual void vf08(s32);
    virtual void vf0C(s32);
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj50ECAC { u8 pad[0x260]; void (Obj50ECAC::*m260)(); };
extern "C" void QuickPlayScreen_Update(Obj50ECAC *self);
#pragma cplusplus reset
typedef struct {
    u8 *cont;
    u32 idx;
} Q4E4CFC_It;
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern u8 *gMatch;
extern void QuickPlayScreen_RefreshResult(void *);
extern int Match_IsSuccessMode(void);
extern void UpdateTask_Destroy(void *, int);
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *PlayerTable_GetById(u16);
void *Player_GetSavedName(void *);
extern f32 Pane_GetY(void *);
#pragma cplusplus on
class VCls5097CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void QuickPlay_CopyView(void);
extern void *Scene_Init(void *);
extern void *Camera_Create(void *);
extern void Camera_SetClearsColor(void *, s32);
extern void MenuBackground_GetColor(f32 *);
extern void Camera_SetClearColor(void *, f32 *);
extern void *MenuBackground_New(void *, void *);
extern void *QuickLifePanel_New(void *, void *);
extern s32 SuccessMatch_GetStadium(void);
extern void *Sprite_Create(void *);
extern u8 *gGameState;
extern void Stadium_SetMapPicture(void *, void *, s32, u8);
extern void *Layout_ResolveRows(s32, u32);
extern s32 fn_1_233064(void *, s32, void *, void *);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern void PictureGroup_Load(void *, s32, u32);
extern void PictureGroup_SetRoot(void *, s32);
extern void PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void SlideGroup_Create(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Destroy(void *, s32);
#pragma cplusplus on
class V4FDA24 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *Picture_Create(void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

u8 Player_GetMainPosition();
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound();
void Sound_PlayEffect(void *, s32);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

extern void Memory_Delete(void *);
extern u16 Life_GetPlayerId(void);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern s32 Player_GetTeam(u16);

extern void Season_GetCalendar(void);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_SetY(void *, f32);

#pragma dont_inline on

#pragma dont_inline reset

extern int Season_IsSpringTraining(void);
extern int Life_IsPitcher(void);

#pragma cplusplus on
struct Obj510E48 {
    u8 pad0[0x14];
    VCls5097CC *unk14;
    VCls5097CC *unk18;
    u8 pad1C[4];
    u8 unk20;
    u8 unk21;
};
extern "C" u8 gQuickPlaySpeed;

#pragma cplusplus reset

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

extern void *LifeSeason_GetSettings(void);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern int Player_GetOriginIcon(void *);
extern s32 Player_GetPlateBack(void *);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has a format, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    void *format;
    u8 decimals;
} NumberLayout4EA854;

void Picture_SetData(void *, s32);

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Math_ClearVec4(void *);

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
static inline void SafeDelete502128(VObj502128 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void *Picture_Create(void *);

extern u8 Player_GetRecordTeam(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void PlayerSheet_ShowPlayer(void *, void *);

extern s32 Input_IsAcceptPressed(s32);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

extern void *Picture_Create(void *);

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma scheduling 7400

#pragma scheduling reset

extern void QuickPlayScreen_CheckPauseButton(u8 *);
extern void QuickPlayScreen_RefreshResultByStep(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *QuickPlayScreen_Create(void *, void *, void *);
extern s32 __ptmf_cmpr(void *, void *);
extern void Match_LoadTeamEmblems(void);
void QuickPlayScreen_SetState(u8 *arg0, void *arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* the view of the field on the small map (1 to 6), the one asked for, and the one kept for the next match (7: none) */
u8 gQuickPlaySpeed = 1;
u8 gQuickPlayAskedSpeed = 1;
u8 keptView_5065C8 = 7;
u16 viewSteps_5065C8[7] = { 1, 1, 4, 8, 16, 32, 48 };
typedef struct { s32 delta, offset, func; } State_5065C8; /* a pointer to a method, as the compiler keeps it */
/* the match screen: everything drawn over the field and the step of the play it is waiting for */
typedef struct Hud_5065C8 {
    u8 pad0[0x38];
    void *root;
    void *group;
    void *camera;
    void *layers[12];       /* 0x44 */
    void *sprites[42];      /* 0x74 */
    void *touchList;        /* 0x11C */
    void *plates[30];       /* 0x120 */
    void *stadium;          /* 0x198 */
    void *stadiumParts[7];  /* 0x19C */
    void *countA;           /* 0x1B8 */
    void *countB;           /* 0x1BC */
    void *runners[4];       /* 0x1C0 */
    void *fielders[9];      /* 0x1D0 */
    void *callText;         /* 0x1F4 */
    void *window;           /* 0x1F8 */
    void *face;             /* 0x1FC */
    void *unk200;
    void *pitchMeter;       /* 0x204 */
    void *batMeter;         /* 0x208 */
    void *unk20C;
    void *nextNames[3];     /* 0x210 */
    void *scoreBoard;       /* 0x21C */
    void *unk220;
    void *changeText;       /* 0x224 */
    void *pointText;        /* 0x228 */
    void *card;             /* 0x22C */
    void *unk230;
    void *pauseMenu;        /* 0x234 */
    void *playerMenu;       /* 0x238 */
    void *unk23C;
    void *unk240;
    u8 fades[0x1C];         /* 0x244 */
    State_5065C8 state;     /* 0x260 */
    s32 spriteCount;        /* 0x26C */
    s32 timer;              /* 0x270 */
    s8 frames;              /* 0x274 */
    s16 wait;               /* 0x276 */
    u8 unk278, unk279, plateMode, unk27B, unk27C, unk27D;
    u16 unk27E, unk280;
    s32 mode;               /* 0x284 */
    u8 paused, unk289, unk28A, unk28B, unk28C, cardShown, unk28E;
    s32 result;             /* 0x290 */
    void *nextCache[3];     /* 0x294 */
    u8 step;                /* 0x2A0 */
} Hud_5065C8;
extern void fn_1_5065C8(void);
extern void QuickPlayScreen_BeginLoading(void *arg0);
extern void QuickPlayScreen_RequestFiles(u8 *arg0);
extern void QuickPlayScreen_WaitFiles(u8 *arg0);
extern void QuickPlayScreen_Build(Obj507160 *self);
extern void QuickPlayScreen_UpdatePlayBall(u8 *self);
extern void QuickPlayScreen_StartPlaying(u8 *arg0);
extern void QuickPlayScreen_UpdatePlay(u8 *arg0);
extern void QuickPlayScreen_OpenPause(u8 *arg0);
extern void QuickPlayScreen_WaitPauseIn(u8 *arg0);
extern void QuickPlayScreen_UpdatePause(u8 *arg0);
extern void QuickPlayScreen_WaitPauseOut(u8 *arg0);
extern void QuickPlayScreen_OpenTurnMenu(u8 *arg0);
extern void QuickPlayScreen_WaitTurnMenuIn(u8 *arg0);
extern void QuickPlayScreen_UpdateTurnMenu(u8 *self);
extern void QuickPlayScreen_WaitTurnMenuOut(u8 *arg0);
extern void QuickPlayScreen_UpdatePlayerSheet(u8 *arg0);
extern void QuickPlayScreen_LeavePlayerSheet(u8 *arg0);
extern void QuickPlayScreen_UpdateBreak(u8 *arg0);
extern void QuickPlayScreen_UpdateBreakLeaving(u8 *arg0);
extern void QuickPlayScreen_CheckPitcher(u8 *arg0);
extern void QuickPlayScreen_UpdateNotice(u8 *arg0);
extern void QuickPlayScreen_WaitAfterNotice(void *arg0);
extern void QuickPlayScreen_UpdateMatchEnd(u8 *arg0);
extern void QuickPlayScreen_GoToField(u8 *arg0);
extern void QuickPlayScreen_GoToScreen(u8 *arg0);
extern void QuickPlayScreen_WaitFade(void *arg0);
extern void QuickPlayScreen_OpenLifeTurn(u8 *arg0);
extern void QuickPlayScreen_WaitLifeTurnIn(u8 *arg0);
extern void QuickPlayScreen_WaitLifeTurnAnswer(void *arg0);
/* the step the screen goes on with from the next frame; the pointer goes by value */
#define NEXT_STEP(self, step) ((void (*)(void *, State_5065C8))QuickPlayScreen_SetState)((self), (step))
void fn_1_5065C8(void) {
}

State_5065C8 state14384C = { 0, -1, (s32)fn_1_5065C8 };
State_5065C8 state143858 = { 0, -1, (s32)QuickPlayScreen_RequestFiles };
/* Starts loading the quick play screen, if it was at rest. */
s32 QuickPlayScreen_StartLoading(u8 *arg0) {
    State_5065C8 s;
    if (__ptmf_cmpr(arg0 + 0x260, &state14384C) == 0) {
        arg0[0x28c] = 0;
        s = state143858;
        QuickPlayScreen_SetState(arg0, &s);
        Match_LoadTeamEmblems();
        return 1;
    }
    return 0;
}

/* Changes the step the quick play screen is in. */
void QuickPlayScreen_SetState(u8 *__restrict arg0, void *__restrict arg1) {
    s32 *__restrict src = (s32 *)arg1;
    s32 *__restrict dst = (s32 *)(arg0 + 0x260);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

extern void Match_ReleaseHudFiles(void);
extern void Scoreboard_FreeWindPanel(void *);
extern s32 fn_1_B84E0(void *);
extern s32 UpdateTask_OnMessage(void *, void *);
u8 fn_1_506668(u8 *arg0) {
    return arg0[0x28c];
}

State_5065C8 state143864 = { 0, -1, (s32)fn_1_5065C8 };
State_5065C8 state143870 = { 0, -1, (s32)QuickPlayScreen_Build };
/* Lets the quick play screen be built once its files are in. */
s32 QuickPlayScreen_StartBuilding(u8 *arg0) {
    State_5065C8 s;
    if (__ptmf_cmpr(arg0 + 0x260, &state143864) == 0) {
        s = state143870;
        QuickPlayScreen_SetState(arg0, &s);
        return 1;
    }
    return 0;
}

/* Frees the files of the quick play screen and its wind sign. */
void QuickPlayScreen_ReleaseFiles(u8 *arg0) {
    Match_ReleaseHudFiles();
    if (*(void **)(arg0 + 0x21c) != 0) {
        Scoreboard_FreeWindPanel(*(void **)(arg0 + 0x21c));
    }
}

u32 fn_1_506788(u8 *arg0);
s32 fn_1_506720(u8 *arg0, void *arg1) {
    if (fn_1_B84E0(arg1) == 2 && fn_1_506788(arg0) != 0) {
        return 2;
    }
    return UpdateTask_OnMessage(arg0, arg1);
}

u32 fn_1_506788(u8 *arg0) {
    return (arg0[0x34] >> 7) & 1;
}
State_5065C8 state14387C = { 0, -1, (s32)QuickPlayScreen_BeginLoading };
#pragma cplusplus on
extern "C" void UpdateTask_Create(void *);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 League_IsSkipping(void);
extern "C" void QuickPlay_PickFirstStep(void);
extern "C" void QuickPlay_GoToFirstStep(void);
extern "C" void MiniMatch_Clear(void);
enum { PLATE_OPEN_506794, PLATE_WAIT_506794 = 2 };
extern "C" s32 lbl_1_bss_1E748;
extern "C" void *lbl_1_data_143B28[];
/* Prepares the quick play screen, with the speed of the last time in Season. */
extern "C" void *QuickPlayScreen_Create(void *arg0, void *mode, void *root) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    u32 i;
    UpdateTask_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_143B28);
    self->root = root;
    self->group = 0;
    self->camera = 0;
    self->touchList = 0;
    self->stadium = 0;
    self->countA = 0;
    self->countB = 0;
    self->callText = 0;
    self->window = 0;
    self->face = 0;
    self->unk200 = 0;
    self->pitchMeter = 0;
    self->batMeter = 0;
    self->unk20C = 0;
    self->scoreBoard = 0;
    self->unk220 = 0;
    self->changeText = 0;
    self->pointText = 0;
    self->pauseMenu = 0;
    self->playerMenu = 0;
    self->unk23C = 0;
    self->unk240 = 0;
    SlideGroup_Create(self->fades);
    self->state = state14387C;
    self->spriteCount = 0;
    self->timer = 0;
    self->unk278 = 0;
    self->unk279 = 5;
    self->plateMode = Match_IsSeasonMode() ? PLATE_OPEN_506794 : PLATE_WAIT_506794;
    self->mode = (s32)mode;
    self->unk27D = 0;
    self->result = 0x1A3;
    self->paused = 0;
    self->unk289 = 0;
    self->unk28A = 0;
    self->unk28B = 0;
    self->unk28C = 0;
    self->unk28E = 0;
    self->step = 0;
    for (i = 0; i < 12; i++) {
        self->layers[i] = 0;
    }
    for (i = 0; i < 42; i++) {
        self->sprites[i] = 0;
    }
    for (i = 0; i < 30; i++) {
        self->plates[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        self->runners[i] = 0;
    }
    for (i = 0; i < 9; i++) {
        self->fielders[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        self->nextNames[i] = 0;
    }
    self->unk27B = 0;
    self->unk27C = 0;
    self->unk27E = 0;
    self->unk280 = 0;
    for (i = 0; i < 3; i++) {
        self->nextCache[i] = 0;
    }
    if (self->mode == 0) {
        if (Match_IsLeagueMode() != 0) {
            if (League_IsSkipping() == 0) {
                gQuickPlaySpeed = 5;
                gQuickPlayAskedSpeed = 5;
            }
        } else if (Match_IsSeasonMode() != 0 && keptView_5065C8 != 7) {
            gQuickPlaySpeed = keptView_5065C8;
            gQuickPlayAskedSpeed = keptView_5065C8;
        } else {
            gQuickPlaySpeed = 5;
            gQuickPlayAskedSpeed = 5;
        }
        lbl_1_bss_1E748 = 0;
    } else if (self->mode == 2 || self->mode == 3) {
        gQuickPlaySpeed = 1;
        gQuickPlayAskedSpeed = 1;
    }
    if (self->mode == 1) {
        QuickPlay_PickFirstStep();
    } else if (self->mode == 3) {
        QuickPlay_PickFirstStep();
    } else {
        QuickPlay_GoToFirstStep();
    }
    MiniMatch_Clear();
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void UpdateTask_End_4B1C(void *);
struct Part_506B20 { virtual ~Part_506B20(); };
#define DROP_506B20(part) if ((part) != 0) { delete (Part_506B20 *)(part); (part) = 0; }
/* Frees every part of the quick play screen and keeps the speed for the next match of Season. */
extern "C" void QuickPlayScreen_Release(u8 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    u32 i;
    DROP_506B20(self->stadium);
    DROP_506B20(self->countA);
    DROP_506B20(self->countB);
    DROP_506B20(self->callText);
    self->window = 0;
    DROP_506B20(self->unk20C);
    DROP_506B20(self->face);
    DROP_506B20(self->unk200);
    DROP_506B20(self->scoreBoard);
    self->scoreBoard = 0;
    DROP_506B20(self->unk220);
    DROP_506B20(self->changeText);
    DROP_506B20(self->pointText);
    DROP_506B20(self->unk23C);
    DROP_506B20(self->unk240);
    for (i = 0; i < 42; i++) {
        DROP_506B20(self->sprites[i]);
        self->sprites[i] = 0;
    }
    for (i = 0; i < 30; i++) {
        self->plates[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        DROP_506B20(self->runners[i]);
    }
    for (i = 0; i < 9; i++) {
        DROP_506B20(self->fielders[i]);
    }
    for (i = 0; i < 3; i++) {
        DROP_506B20(self->nextNames[i]);
        self->nextNames[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        DROP_506B20(self->layers[i]);
    }
    DROP_506B20(self->camera);
    DROP_506B20(self->group);
    self->root = 0;
    if (Match_IsSeasonMode() != 0) {
        keptView_5065C8 = gQuickPlaySpeed;
    }
    UpdateTask_End_4B1C(self);
}
#pragma cplusplus reset

#pragma scheduling on
State_5065C8 state143888 = { 0, -1, (s32)fn_1_5065C8 };
/* Quick play screen: takes the darkness away and lists the files of teams and stadium. */
void QuickPlayScreen_BeginLoading(void *arg0) {
    extern void Fade_SetOpacity(f32);
    extern void QuickPlay_ListTeamFiles();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    Fade_SetOpacity(0.0f);
    QuickPlay_ListTeamFiles();
    s = state143888;
    QuickPlayScreen_SetState(arg0, &s);
}
#pragma scheduling reset
State_5065C8 state143894 = { 0, -1, (s32)QuickPlayScreen_WaitFiles };
/* Quick play screen: asks for the next group of files. */
void QuickPlayScreen_RequestFiles(u8 *arg0) {
    extern void QuickPlay_RequestFiles();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    QuickPlay_RequestFiles();
    s = state143894;
    QuickPlayScreen_SetState(arg0, &s);
}

State_5065C8 state1438A0 = { 0, -1, (s32)fn_1_5065C8 };
State_5065C8 state1438AC = { 0, -1, (s32)QuickPlayScreen_RequestFiles };
/* Quick play screen: waits for the group of files and asks for the next one until all are in. */
void QuickPlayScreen_WaitFiles(u8 *arg0) {
    extern s32 QuickPlay_UpdateLoading(void *);
    extern s32 QuickPlay_IsLoaded();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    State_5065C8 t;
    if (QuickPlay_UpdateLoading(*(void **)(arg0 + 0x284)) != 0) {
        if (QuickPlay_IsLoaded() != 0) {
            arg0[0x28C] = 1;
            s = state1438A0;
            QuickPlayScreen_SetState(arg0, &s);
        } else {
            t = state1438AC;
            QuickPlayScreen_SetState(arg0, &t);
        }
    }
}

#pragma cplusplus on
State_5065C8 state1438B8 = { 0, -1, (s32)QuickPlayScreen_StartPlaying };
State_5065C8 state1438C4 = { 0, -1, (s32)QuickPlayScreen_UpdatePlayBall };
#pragma cplusplus on
extern "C" void Math_ClearVec4(void *pos);
extern "C" void Layout_LoadPoint(void *pos, s32 id, s32 flags);
extern "C" void *Picture_Create(void *);
extern "C" void *PictureAnim_New(void *);
extern "C" void PictureAnim_SetPicture(void *, void *);
extern "C" void *MiniMan_Create(void *, void *, s32, f32, f32);
extern "C" void *BatterPanel_New(void *, void *);
extern "C" void BatterPanel_SetVisible(void *, s32);
extern "C" void BatterPanel_SetFromQuickPlay(void *);
extern "C" void *PitcherPanel_New(void *, void *);
extern "C" void PitcherPanel_SetVisible(void *, s32);
extern "C" void QuickPlayScreen_FillPitcherPanel(void *, s32);
extern "C" void *ShiftPanel_New(void *, void *);
extern "C" void ShiftPanel_SetVisible(void *, s32);
extern "C" void *SkillStrip_New(void *);
extern "C" void SkillStrip_SetVisible(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Scoreboard_New(void *, void *, s32);
extern "C" void *SpeedPanel_New(void *);
extern "C" void SpeedPanel_SetVisible(void *, int);
extern "C" void *PitchName_New(void *, s32);
extern "C" void PitchName_SetVisible(void *, s32);
extern "C" void *PitchSpeed_New(void *);
extern "C" void PitchSpeed_SetVisible(void *, s32);
extern "C" void *CallText_Create(void *, void *);
extern "C" void CallText_SetPos(void *, f32, f32);
extern "C" void *RunsFlip_Create(void *, void *);
extern "C" void *NoticeCard_Create(void *, void *);
extern "C" void *InningBoard_Add(void *, void *, f32, f32);
extern "C" void fn_1_1B332C(void *, s32);
extern "C" void InningBoard_Show(void *, s32);
extern "C" void *Pane_SetPos(void *, void *);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *Pane_SetZ(void *, f32);
extern "C" void QuickPlayScreen_RefreshScoreboard(u8 *);
extern "C" void QuickPlayScreen_RefreshSpeed(u8 *);
extern "C" void QuickPlayScreen_ShowOrderHelp(u8 *);
extern "C" void QuickPlayScreen_RefreshButtons(void *);
extern "C" void QuickPlayScreen_SortDepth(void *);
extern "C" void MiniMatch_Start(u8);
extern "C" void QuickPlayScreen_RefreshOrders(Hud_5065C8 *, s32);
extern "C" void *QuickPauseMenu_New(void *, void **);
extern "C" void *QuickTurnMenu_New(void *, void **);
extern "C" void *PlayerSheet_CreateIn(void *, void *);
extern "C" void *PlayerSheet_GetNode(void *);
extern "C" void PlayerSheet_SetInputLocked(void *, s32);
extern "C" void CallText_SetCall(void *, s32);
extern "C" void CallText_Show(void *, s32);
/* Math_ClearVec4 fills a new point through the pointer a function returning a struct gets */
struct Point_5065C8 { f32 x, y, z, w; Point_5065C8(); } __attribute__((aligned(16)));
struct Color_5065C8 { f32 r, g, b, a; } __attribute__((aligned(16)));
#define SHOW_5065C8(part, on) ((V4FDA24 *)(part))->vf10(on)
#define INIT_PLATE_507160(i, file, offset, shown) \
    self->plates[i] = PictureGroup_New(self); \
    PictureGroup_SetParent(self->plates[i], self->layers[2]); \
    PictureGroup_Load(self->plates[i], file, offset); \
    PictureGroup_SetRoot(self->plates[i], 0); \
    PictureGroup_Show(self->plates[i], shown, 0)
#define LAYER_507160(i, parent) \
    p = Memory_New(0xE0); \
    if (p != 0) { \
        p = Pane_Create(p); \
    } \
    self->layers[i] = p; \
    Screen_AttachNode(self->layers[i], parent)
/* creates every part of the screen; which ones depends on the kind of match */
extern "C" void QuickPlayScreen_Build(Obj507160 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    u32 i;
    void *p;
    QuickPlay_CopyView();
    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    self->group = p;
    Screen_AttachNode(self->group, self->root);
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    self->camera = p;
    Screen_AttachNode(self->camera, self->group);
    Camera_SetClearsColor(self->camera, 1);
    ((void (*)(void *, const Color_5065C8 &))Camera_SetClearColor)(self->camera, ((Color_5065C8 (*)(void))MenuBackground_GetColor)());
    if (Match_IsLifeMode()) {
        LAYER_507160(0, self->group);
        LAYER_507160(3, self->root);
        LAYER_507160(2, self->root);
        self->unk230 = MenuBackground_New(self, self->camera);
        self->unk23C = QuickLifePanel_New(self->layers[2], self);
        SHOW_5065C8(self->unk23C, 0);
        LAYER_507160(11, self->root);
    } else if (Match_IsSuccessMode()) {
        LAYER_507160(0, self->group);
        LAYER_507160(3, self->root);
        s32 park = SuccessMatch_GetStadium();
        p = Memory_New(0x110);
        if (p != 0) {
            p = Sprite_Create(p);
        }
        self->stadium = p;
        Screen_AttachNode(self->stadium, self->layers[0]);
        Stadium_SetMapPicture(self->stadium, self->stadiumParts, park, gGameState[0x12]);
    } else {
        for (i = 0; i < 12; i++) {
            if (i <= 1) {
                LAYER_507160(i, self->group);
            } else {
                LAYER_507160(i, self->root);
            }
        }
        p = Memory_New(0x110);
        if (p != 0) {
            p = Sprite_Create(p);
        }
        self->stadium = p;
        Screen_AttachNode(self->stadium, self->layers[0]);
        Stadium_SetMapPicture(self->stadium, self->stadiumParts, ((s8 *)gGameState)[0x1F], gGameState[0x12]);
        self->spriteCount += fn_1_233064(&self->sprites[self->spriteCount], 3, Layout_ResolveRows(0x2A4, 0x4011F060), self->layers[2]);
        self->spriteCount += fn_1_233064(&self->sprites[self->spriteCount], 2, Layout_ResolveRows(0x2A4, 0x4011F0A0), self->layers[1]);
        self->spriteCount += fn_1_233064(&self->sprites[self->spriteCount], 20, Layout_ResolveRows(0x2A4, 0x4011F0D0), self->layers[1]);
        INIT_PLATE_507160(3, 0x2A4, 0x4003839C, 1);
        self->spriteCount += fn_1_233064(&self->sprites[self->spriteCount], 11, Layout_ResolveRows(0xD41, 0x4001F020), self->layers[2]);
        fn_1_233064(&self->sprites[39], 1, Layout_ResolveRows(0xD41, 0x4001F120), self->layers[2]);
        INIT_PLATE_507160(0, 0x2A4, 0x40000810, 0);
        INIT_PLATE_507160(1, 0x2A4, 0x40000E54, 0);
        INIT_PLATE_507160(8, 0x2A4, 0x40000810, 0);
        INIT_PLATE_507160(9, 0x2A4, 0x40000ADC, 0);
        self->plates[10] = PictureGroup_New(self);
        self->plates[12] = PictureGroup_New(self);
        self->plates[11] = PictureGroup_New(self);
        self->plates[15] = PictureGroup_New(self);
        self->plates[16] = PictureGroup_New(self);
        self->plates[17] = PictureGroup_New(self);
        self->plates[13] = PictureGroup_New(self);
        INIT_PLATE_507160(14, 0xD41, 0x40004300, 0);
        INIT_PLATE_507160(18, 0x2A4, 0x4002A718, 0);
        INIT_PLATE_507160(19, 0x2A4, 0x4002A9B8, 0);
        INIT_PLATE_507160(20, 0x2A4, 0x4002A868, 0);
        INIT_PLATE_507160(21, 0x2A4, 0x4002AC58, 0);
        INIT_PLATE_507160(22, 0x2A4, 0x4002AB08, 0);
        INIT_PLATE_507160(23, 0x2A4, 0x4002A290, 0);
        INIT_PLATE_507160(24, 0x2A4, 0x4002A530, 0);
        INIT_PLATE_507160(25, 0x2A4, 0x4002A3E0, 0);
        INIT_PLATE_507160(26, 0x2A4, 0x4002AB08, 0);
        INIT_PLATE_507160(27, 0x2A4, 0x4002AC58, 0);
        INIT_PLATE_507160(28, 0x2A4, 0x4003939C, 0);
        INIT_PLATE_507160(29, 0x2A4, 0x400394EC, 0);
        INIT_PLATE_507160(4, 0x2A4, 0x40038FAC, 0);
        INIT_PLATE_507160(5, 0x2A4, 0x40038E5C, 0);
        INIT_PLATE_507160(6, 0x2A4, 0x4003924C, 0);
        INIT_PLATE_507160(7, 0x2A4, 0x400390FC, 0);
        self->spriteCount += fn_1_233064(&self->sprites[self->spriteCount], 3, Layout_ResolveRows(0xD41, 0x4001F0E0), self->layers[2]);
        self->spriteCount++;
        p = Memory_New(0x100);
        if (p != 0) {
            p = Picture_Create(p);
        }
        self->sprites[41] = p;
        if (self->layers[2] != 0) {
            Screen_AttachNode(self->sprites[41], self->layers[2]);
        }
        Pane_SetZ(self->sprites[41], 1.0f);
        if (self->touchList == 0) {
            self->touchList = PictureAnim_New(self);
        }
        PictureAnim_SetPicture(self->touchList, self->sprites[41]);
        self->spriteCount += fn_1_233064(&self->sprites[self->spriteCount], 1, Layout_ResolveRows(0xD41, 0x4001F140), self->layers[2]);
        for (i = 0; i < 4; i++) {
            p = Memory_New(0x1F0);
            if (p != 0) {
                p = MiniMan_Create(p, self->layers[1], 1, 0.0f, 0.0f);
            }
            self->runners[i] = p;
        }
        for (i = 0; i < 9; i++) {
            p = Memory_New(0x1F0);
            if (p != 0) {
                p = MiniMan_Create(p, self->layers[1], 0, 0.0f, 0.0f);
            }
            self->fielders[i] = p;
        }
        self->pitchMeter = BatterPanel_New(self, self->layers[2]);
        BatterPanel_SetVisible(self->pitchMeter, 1);
        BatterPanel_SetFromQuickPlay(self->pitchMeter);
        self->batMeter = PitcherPanel_New(self, self->layers[2]);
        PitcherPanel_SetVisible(self->batMeter, 1);
        QuickPlayScreen_FillPitcherPanel(self->batMeter, 0);
        self->unk20C = ShiftPanel_New(self, self->layers[2]);
        ShiftPanel_SetVisible(self->unk20C, 1);
        self->unk200 = SkillStrip_New(self->layers[2]);
        SkillStrip_SetVisible(self->unk200, 0);
        for (i = 0; i < 3; i++) {
            self->nextNames[i] = PlayerPlate_New(self->layers[2], 1);
            SHOW_5065C8(self->nextNames[i], 0);
        }
        self->scoreBoard = Scoreboard_New(self, self->layers[2], 0);
        self->unk220 = SpeedPanel_New(self->layers[2]);
        SpeedPanel_SetVisible(self->unk220, 0);
        self->countA = PitchName_New(self->layers[2], 1);
        PitchName_SetVisible(self->countA, 0);
        self->countB = PitchSpeed_New(self->layers[2]);
        PitchSpeed_SetVisible(self->countB, 0);
        self->callText = CallText_Create(self, self->layers[2]);
        CallText_SetPos(self->callText, 256.0f, 267.0f);
        p = Memory_New(0x38);
        if (p != 0) {
            p = RunsFlip_Create(p, self->layers[2]);
        }
        self->pointText = p;
        p = Memory_New(0x34);
        if (p != 0) {
            p = NoticeCard_Create(p, self->layers[2]);
        }
        self->changeText = p;
    }
    Pane_SetPosXY(self->layers[3], 56.0f, 344.0f);
    self->window = InningBoard_Add(self, self->layers[3], 0.0f, 0.0f);
    fn_1_1B332C(self->window, 0);
    InningBoard_Show(self->window, 0);
    if (Match_IsSuccessMode()) {
        if (self->layers[3] != 0) {
            Pane_SetY(self->layers[3], 128.0f);
        }
        if (self->window != 0) {
            InningBoard_Show(self->window, 1);
        }
    }
    if (Match_IsLifeMode()) {
        Point_5065C8 pos = ((Point_5065C8 (*)(void))Math_ClearVec4)();
        Layout_LoadPoint(&pos, 0x103F, 0x40000080);
        if (self->layers[3] != 0) {
            Pane_SetPos(self->layers[3], &pos);
        }
        if (self->window != 0) {
            InningBoard_Show(self->window, 1);
        }
    }
    QuickPlayScreen_RefreshScoreboard((u8 *)self);
    QuickPlayScreen_RefreshSpeed((u8 *)self);
    QuickPlayScreen_ShowOrderHelp((u8 *)self);
    QuickPlayScreen_RefreshButtons(self);
    QuickPlayScreen_SortDepth(self);
    MiniMatch_Start(self->mode);
    *(u16 *)((u8 *)gMiniMatch + 0x1CA) = 0;
    *(u16 *)((u8 *)gMiniMatch + 0x1D0) = 0;
    QuickPlayScreen_RefreshOrders(self, 1);
    if (Match_IsSeasonMode()) {
        void *pauseLayers[4];
        pauseLayers[0] = self->layers[7];
        pauseLayers[1] = self->layers[6];
        pauseLayers[2] = self->layers[5];
        pauseLayers[3] = self->layers[4];
        self->pauseMenu = QuickPauseMenu_New(self, pauseLayers);
        SHOW_5065C8(self->layers[4], 0);
        SHOW_5065C8(self->layers[5], 0);
        SHOW_5065C8(self->layers[6], 0);
        SHOW_5065C8(self->layers[7], 0);
        void *playerLayers[2];
        playerLayers[0] = self->layers[9];
        playerLayers[1] = self->layers[8];
        self->playerMenu = QuickTurnMenu_New(self, playerLayers);
        SHOW_5065C8(self->layers[8], 0);
        SHOW_5065C8(self->layers[9], 0);
        self->unk230 = MenuBackground_New(self, self->camera);
        self->card = PlayerSheet_CreateIn(self, self->layers[10]);
        Pane_SetY(PlayerSheet_GetNode(self->card), 32.0f);
        PlayerSheet_SetInputLocked(self->card, 1);
        SHOW_5065C8(self->layers[10], 0);
    }
    if (self->mode == 1) {
        NEXT_STEP(self, state1438B8);
    } else {
        self->step = 5;
        self->timer = 60;
        if (self->callText != 0) {
            CallText_SetCall(self->callText, 10);
            CallText_Show(self->callText, 1);
        }
        NEXT_STEP(self, state1438C4);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void CallText_Move(void *, f32, f32);
extern "C" void CallText_AddOpacity(void *, f32);
extern "C" void Bases_Clear(void);
static inline void Pos508078(void *p, s32 y) { CallText_Move(p, 0.0f, y); }
State_5065C8 state1438D0 = { 0, -1, (s32)QuickPlayScreen_StartPlaying };
State_5065C8 state1438DC = { 0, -1, (s32)QuickPlayScreen_StartPlaying };
/* Quick play screen: the words that open the match go up and away. */
extern "C" void QuickPlayScreen_UpdatePlayBall(u8 *self) {
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        *(s32 *)(self + 0x270) = 0;
        {
            State_5065C8 m = state1438D0;
            QuickPlayScreen_SetState(self, &m);
        }
        return;
    }
    if (*(u32 *)(self + 0x270) > 40) {
        if (*(void **)(self + 0x1F4)) {
            s32 y = -6;
            Pos508078(*(void **)(self + 0x1F4), y);
            CallText_AddOpacity(*(void **)(self + 0x1F4), 0.6f);
        }
    } else {
        if (*(void **)(self + 0x1F4)) {
            s32 y = -8;
            Pos508078(*(void **)(self + 0x1F4), y);
        }
    }
    if (--*(s32 *)(self + 0x270) == 0) {
        Bases_Clear();
        {
            State_5065C8 m = state1438DC;
            QuickPlayScreen_SetState(self, &m);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

State_5065C8 state1438E8 = { 0, -1, (s32)QuickPlayScreen_UpdatePlay };
/* Quick play screen: lets the match on the small field begin. */
void QuickPlayScreen_StartPlaying(u8 *arg0) {
    extern void MiniMatch_Update(void);
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    arg0[0x2A0] = 1;
    arg0[0x274] = 0;
    *(u16 *)(arg0 + 0x276) = 0;
    QuickPlayScreen_CheckPauseButton(arg0);
    QuickPlayScreen_RefreshResultByStep(arg0);
    if (gQuickPlaySpeed != 1) {
        MiniMatch_Update();
    }
    gMatch[0x9B] = 1;
    s = state1438E8;
    QuickPlayScreen_SetState(arg0, &s);
}
State_5065C8 state1438F4 = { 0, -1, (s32)QuickPlayScreen_OpenPause };
State_5065C8 state143900 = { 0, -1, (s32)QuickPlayScreen_OpenLifeTurn };
State_5065C8 state14390C = { 0, -1, (s32)QuickPlayScreen_GoToField };
State_5065C8 state143918 = { 0, -1, (s32)QuickPlayScreen_UpdateBreak };
State_5065C8 state143924 = { 0, -1, (s32)QuickPlayScreen_UpdateBreak };
State_5065C8 state143930 = { 0, -1, (s32)QuickPlayScreen_UpdateNotice };
State_5065C8 state14393C = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state143948 = { 0, -1, (s32)QuickPlayScreen_UpdateBreak };
State_5065C8 state143954 = { 0, -1, (s32)QuickPlayScreen_OpenPause };
State_5065C8 state143960 = { 0, -1, (s32)QuickPlayScreen_UpdateBreak };
#pragma legacy_struct_alignment on
#pragma cplusplus on
extern "C" void QuickPlayScreen_RefreshButtons(void *);
extern "C" void MiniMatch_ReadButtons(void);
extern "C" void QuickPlayScreen_RefreshOrders(Hud_5065C8 *, s32);
extern "C" void QuickPlayScreen_RefreshFormation(u8 *);
extern "C" u8 QuickPlay_GetSpeed(void);
extern "C" s32 MiniMatch_IsBatterReady(void);
extern "C" void QuickPlayScreen_DrawAtBat(u8 *);
extern "C" void QuickPlayScreen_RefreshResult(void *);
extern "C" void SkillStrip_Refresh(void *, s32);
extern "C" void CallText_Show(void *, s32);
extern "C" void MiniMatch_UpdateFielders(void);
extern "C" void QuickPlayScreen_DrawFielders(void *);
extern "C" s32 QuickPlayScreen_UpdateSpeed(void *, s32);
extern "C" void QuickPlayScreen_RefreshSpeed(u8 *);
extern "C" void QuickPlayScreen_CheckPauseButton(u8 *);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void QuickPlayScreen_HideRunnerNames(void *);
extern "C" void QuickPlayScreen_HidePlayPanels(u8 *);
extern "C" s32 QuickPlayScreen_CheckSuccessHandOver(u8 *);
extern "C" s32 QuickPlay_CanHandOver(void);
extern "C" s32 Match_CheckHandOver(void *);
extern "C" s32 fn_1_50BC38(void);
extern "C" void QuickPlay_FinishHalfInningStart(void);
extern "C" void fn_1_A52D0(void *, s32);
extern "C" void Match_ApplyPlaySettings(void);
extern "C" void QuickPlayScreen_RefreshLifePanel(u8 *);
extern "C" void QuickPlayScreen_NoteRuns(void);
extern "C" u8 QuickPlay_RunPlateAppearance(void);
extern "C" void fn_1_50E938(void);
extern "C" void InningBoard_Show(void *, s32);
extern "C" void InningBoard_Refresh(void *);
extern "C" void QuickPlayScreen_ShowRunnersAtOnce(void *);
extern "C" u8 MiniMatch_GetNextNotice(void);
extern "C" void MiniMatch_StopForNotice(void);
extern "C" void NoticeCard_ShowNext(void *, s32);
extern "C" void MiniMatch_Update(void);
extern "C" void QuickPlayScreen_CountCall(void);
extern "C" void fn_1_50B648(void);
extern "C" void QuickPlayScreen_DrawBall(void *);
extern "C" void QuickPlayScreen_DrawRunners(void *);
extern "C" void QuickPlayScreen_DrawMarks(void *);
extern "C" void QuickPlayScreen_UpdateRunsFlip(u8 *);
extern "C" void QuickPlayScreen_SortDepth(void *);
extern "C" u8 Match_GetBattingSide(void);
extern "C" void Injury_ClearPostponed(u8);
extern "C" void QuickPlayScreen_RefreshPitcherPanel(void *);
extern "C" void QuickPlayScreen_RefreshBatterPanel(void *);
extern "C" void QuickPlayScreen_UpdateRunnerNames(void *);
extern "C" void QuickPlayScreen_UpdateResult(void *);
extern "C" s32 QuickPlayScreen_DrawCall(void *);
extern "C" void QuickPlayScreen_UpdatePitch(void *);
extern "C" void QuickPlayScreen_UpdatePowerMark(u8 *);
extern "C" void QuickPlayScreen_RefreshScoreboard(u8 *);
extern "C" u8 *gAtBat;
#define PLAY_508254(type, off) (*(type *)((u8 *)gMiniMatch + (off)))
/* one frame of the play: moves the small map, and leaves for another step when the play is over or the game is paused */
extern "C" void QuickPlayScreen_UpdatePlay(u8 *arg0) {
    s32 viewChanged = 0;
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    gMatch[0x88] = gQuickPlaySpeed == 1 ? 2 : 1;
    QuickPlayScreen_RefreshButtons(self);
    MiniMatch_ReadButtons();
    QuickPlayScreen_RefreshOrders(self, 0);
    QuickPlayScreen_RefreshFormation((u8 *)self);
    if (QuickPlay_GetSpeed() == 1) {
        if (PLAY_508254(u8, 0x51) != 0) {
            PLAY_508254(u8, 3) = 1;
        } else {
            PLAY_508254(u8, 3) = 0;
        }
    }
    if ((PLAY_508254(u8, 0x51) != 0 && QuickPlay_GetSpeed() != 1 && ((u8 (*)(void *))MiniMatch_IsBatterReady)(self) != 0) || (PLAY_508254(u8, 0x51) != 0 && QuickPlay_GetSpeed() == 1 && self->plateMode != 2)) {
        if (gQuickPlaySpeed == 1) {
            QuickPlayScreen_DrawAtBat((u8 *)self);
            QuickPlayScreen_RefreshResult(self);
            if (self->unk200 != 0) {
                SkillStrip_SetVisible(self->unk200, 1);
                SkillStrip_Refresh(self->unk200, 1);
            }
        }
        if (self->callText != 0) {
            CallText_Show(self->callText, 0);
        }
        MiniMatch_UpdateFielders();
        QuickPlayScreen_DrawFielders(self);
        QuickPlayScreen_UpdateSpeed(self, 1);
        QuickPlayScreen_RefreshSpeed((u8 *)self);
        QuickPlayScreen_CheckPauseButton((u8 *)self);
        if (self->paused != 0 && PLAY_508254(u8, 3) != 0 && PLAY_508254(u8, 0x29) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            PLAY_508254(s16, 0x44) = 0;
            QuickPlayScreen_HideRunnerNames(self);
            PLAY_508254(u8, 0x41) = 0;
            QuickPlayScreen_HidePlayPanels((u8 *)self);
            NEXT_STEP(self, state1438F4);
        }
        return;
    }
    if (QuickPlayScreen_CheckSuccessHandOver((u8 *)self) != 0) {
        return;
    }
    if (QuickPlay_CanHandOver() != 0) {
        u8 end = ((u8 (*)(void *))Match_CheckHandOver)(self);
        if (end == 1) {
            PLAY_508254(u8, 0x51) = 1;
            return;
        }
        if (end == 2) {
            gAtBat[0x375C5] = gMatch[0x19F08];
            PLAY_508254(u8, 0x42) = self->unk27D;
            PLAY_508254(u8, 0x41) = 1;
            PLAY_508254(u8, 0x1A1) = 1;
            ((void (*)(void *))fn_1_50BC38)(self);
            QuickPlay_FinishHalfInningStart();
            if (*(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) == 0 && (*(u8 **)(gMatch + 0x19FAC))[8] == 0) {
                gAtBat[0x37734] = 1;
            }
            if (Match_IsSuccessMode() || Match_IsLifeMode()) {
                if (self->window != 0) {
                    fn_1_A52D0(self->window, 1);
                }
            }
            if (Match_IsLifeMode()) {
                Match_ApplyPlaySettings();
                QuickPlayScreen_RefreshLifePanel((u8 *)self);
                NEXT_STEP(self, state143900);
            } else {
                Match_ApplyPlaySettings();
                NEXT_STEP(self, state14390C);
            }
            return;
        }
    }
    QuickPlayScreen_RefreshSpeed((u8 *)self);
    if (gQuickPlaySpeed <= 1) {
        lbl_1_bss_1E748++;
        QuickPlayScreen_UpdateSpeed(self, 0);
        ((void (*)(void *))QuickPlayScreen_NoteRuns)(self);
        if (QuickPlay_RunPlateAppearance()) {
            QuickPlay_CopyView();
        }
        fn_1_50E938();
            if (gMatch[0x84] == 0xFF || gMatch[0x59] != 0) {
                gMatch[0x84] = 0xFF;
                if (self->window != 0) {
                    gMatch[0x5F] = 1;
                }
                self->timer = 10;
                PLAY_508254(u8, 0x29) = 1;
                PLAY_508254(s16, 0x44) = 1;
                NEXT_STEP(self, state143918);
            } else if (gMatch[0x84] != 0) {
                PLAY_508254(u8, 0x1A2) = 0;
                PLAY_508254(u8, 0x29) = 1;
                PLAY_508254(s16, 0x44) = 1;
                if (self->window != 0) {
                    InningBoard_Refresh(self->window);
                }
                NEXT_STEP(self, state143924);
                return;
            }
        QuickPlayScreen_RefreshResult(self);
        QuickPlayScreen_DrawAtBat((u8 *)self);
        if (self->unk200 != 0) {
            SkillStrip_SetVisible(self->unk200, 1);
            SkillStrip_Refresh(self->unk200, 1);
        }
        if (self->window != 0) {
            InningBoard_Refresh(self->window);
            InningBoard_Show(self->window, 1);
            fn_1_A52D0(self->window, 0);
        }
        if (self->callText != 0) {
            CallText_Show(self->callText, 0);
        }
        if (self->sprites[0] != 0) {
            SHOW_5065C8(self->sprites[0], 0);
        }
        if (self->sprites[2] != 0) {
            SHOW_5065C8(self->sprites[2], 0);
        }
        if (self->sprites[1] != 0) {
            SHOW_5065C8(self->sprites[1], 0);
        }
        QuickPlayScreen_ShowRunnersAtOnce(self);
        QuickPlayScreen_RefreshLifePanel((u8 *)self);
        return;
    }
    if (self->face != 0) {
        SHOW_5065C8(self->face, 0);
    }
    if (self->unk200 != 0) {
        SkillStrip_SetVisible(self->unk200, 0);
    }
    if (MiniMatch_GetNextNotice()) {
        MiniMatch_StopForNotice();
    }
    if (PLAY_508254(u8, 0x54) != 0) {
        PLAY_508254(s16, 0x56) = 100;
        if (self->changeText != 0) {
            NoticeCard_ShowNext(self->changeText, 1);
        }
        NEXT_STEP(self, state143930);
        return;
    }
    do {
        PLAY_508254(u8, 0x2A) = 0;
        MiniMatch_Update();
        QuickPlayScreen_CheckPauseButton((u8 *)self);
        self->frames--;
        ((void (*)(void *))QuickPlayScreen_CountCall)(self);
        ((void (*)(void *))fn_1_50B648)(self);
        if (PLAY_508254(u8, 0x2A) != 0 || PLAY_508254(u8, 0x29) != 0) {
            self->frames = 0;
        }
        if (viewChanged == 0) {
            viewChanged = QuickPlayScreen_UpdateSpeed(self, 0);
        }
    } while (self->frames > 0);
    const u8 framesOfView[7] = { 25, 20, 15, 4, 3, 2, 0 };
    self->frames = framesOfView[gQuickPlaySpeed];
    lbl_1_bss_1E748++;
    QuickPlayScreen_DrawBall(self);
    QuickPlayScreen_DrawFielders(self);
    QuickPlayScreen_DrawRunners(self);
    QuickPlayScreen_DrawMarks(self);
    QuickPlayScreen_UpdateRunsFlip((u8 *)self);
    QuickPlayScreen_SortDepth(self);
    if (PLAY_508254(u8, 0x2A) != 0) {
        if (PLAY_508254(u8, 0x2A) & 1) {
            PLAY_508254(u8, 0x41) = 2;
            if (Match_GetBattingSide()) {
                self->result = 22;
            } else {
                self->result = 25;
            }
        } else if (PLAY_508254(u8, 0x2A) & 2) {
            PLAY_508254(u8, 0x41) = 3;
            if (Match_GetBattingSide()) {
                self->result = 21;
            } else {
                self->result = 26;
            }
        }
        if ((PLAY_508254(u8, 0x2A) & 4) == 0) {
            PLAY_508254(u8, 0x42) = 0;
            Injury_ClearPostponed(PLAY_508254(u8, 0x42));
            NEXT_STEP(self, state14393C);
            return;
        }
    }
    if (PLAY_508254(u8, 0x29) != 0) {
        MiniMatch_Update();
        self->wait = viewSteps_5065C8[gQuickPlaySpeed];
        NEXT_STEP(self, state143948);
        return;
    }
    QuickPlayScreen_RefreshPitcherPanel(self);
    QuickPlayScreen_RefreshBatterPanel(self);
    QuickPlayScreen_UpdateRunnerNames(self);
    QuickPlayScreen_UpdateResult(self);
    QuickPlayScreen_DrawCall(self);
    QuickPlayScreen_UpdatePitch(self);
    QuickPlayScreen_UpdatePowerMark((u8 *)self);
    QuickPlayScreen_RefreshScoreboard((u8 *)self);
    if (self->paused != 0 && PLAY_508254(u8, 3) != 0 && PLAY_508254(u8, 0x29) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        PLAY_508254(s16, 0x44) = 0;
        QuickPlayScreen_HideRunnerNames(self);
        PLAY_508254(u8, 0x41) = 0;
        QuickPlayScreen_HidePlayPanels((u8 *)self);
        NEXT_STEP(self, state143954);
    }
    if (PLAY_508254(u8, 0x29) != 0) {
        NEXT_STEP(self, state143960);
    }
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset

#pragma cplusplus on
State_5065C8 state14396C = { 0, -1, (s32)QuickPlayScreen_WaitPauseIn };
/* Quick play screen: brings the windows of the pause in. */
extern "C" void QuickPlayScreen_OpenPause(u8 *arg0) {
    struct Self { u8 pad[0x54]; V4F0F40 *unk54[4]; };
    extern void QuickPlayScreen_SetState(void *, void *);
    u32 i;
    s32 zero = 0;
    *(u16 *)(gGameState + 6) = zero;
    gGameState[9] = zero;
    MatchSub_SaveBackup();
    if (*(void **)(arg0 + 0x1F8)) {
        InningBoard_Show(*(void **)(arg0 + 0x1F8), 0);
    }
    QuickPauseMenu_Open(*(void **)(arg0 + 0x234));
    for (i = 0; i < 4; i++) {
        if (((Self *)arg0)->unk54[i]) {
            ((Self *)arg0)->unk54[i]->vf10(1);
        }
    }
    SlideGroup_Reset(arg0 + 0x244);
    for (i = 0; i < 4; i++) {
        if (((Self *)arg0)->unk54[i]) {
            SlideGroup_Add(arg0 + 0x244, ((Self *)arg0)->unk54[i]);
        }
    }
    if (((Self *)arg0)->unk54[3]) {
        SlideGroup_Start(arg0 + 0x244, ((Self *)arg0)->unk54[3], 1, 0, 0, 5);
    }
    if (((Self *)arg0)->unk54[2]) {
        SlideGroup_Start(arg0 + 0x244, ((Self *)arg0)->unk54[2], 1, 1, 0, 5);
    }
    if (((Self *)arg0)->unk54[1]) {
        SlideGroup_Start(arg0 + 0x244, ((Self *)arg0)->unk54[1], 1, 2, 0, 5);
    }
    if (((Self *)arg0)->unk54[0]) {
        SlideGroup_Start(arg0 + 0x244, ((Self *)arg0)->unk54[0], 1, 3, 0, 5);
    }
    State_5065C8 s = state14396C;
    QuickPlayScreen_SetState(arg0, &s);
}
#pragma cplusplus reset

State_5065C8 state143978 = { 0, -1, (s32)QuickPlayScreen_UpdatePause };
/* Quick play screen: waits until the windows of the pause are in. */
void QuickPlayScreen_WaitPauseIn(u8 *arg0) {
    extern void SlideGroup_Update(void *);
    extern s32 SlideGroup_IsOver(void *);
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    SlideGroup_Update(arg0 + 0x244);
    if (SlideGroup_IsOver(arg0 + 0x244)) {
        s = state143978;
        QuickPlayScreen_SetState(arg0, &s);
    }
}
State_5065C8 state143984 = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state143990 = { 0, -1, (s32)QuickPlayScreen_GoToField };
State_5065C8 state14399C = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state1439A8 = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state1439B4 = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state1439C0 = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state1439CC = { 0, -1, (s32)QuickPlayScreen_OpenTurnMenu };
State_5065C8 state1439D8 = { 0, -1, (s32)QuickPlayScreen_UpdatePlayerSheet };
State_5065C8 state1439E4 = { 0, -1, (s32)QuickPlayScreen_WaitPauseOut };
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsFinishPressed(s32);
extern "C" s32 QuickPauseMenu_IsOnPlayer(void *);
extern "C" s32 QuickPauseMenu_GetOption(void *);
extern "C" void *QuickPauseMenu_GetPlayer(void *);
extern "C" u16 QuickPauseMenu_GetPlayerId(void *);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" s32 Contract_GetYearsWithTeam(u16);
extern "C" void PlayerSheet_ShowPlayerWithYears(void *, void *, u8);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" s32 Player_GetConditionData(u16);
extern "C" u8 Condition_GetInjury(void);
extern "C" void PlayerSheet_SetInjury(void *, u8);
extern "C" void InningBoard_Show(void *, s32);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" s32 fn_1_509314(u8 *);
#define WINDOW_508DAC(self) ((void *)fn_1_509314((u8 *)(self)->pauseMenu))
/* the pause menu: runs the chosen line, shows a player's card, or folds the four windows away */
extern "C" void QuickPlayScreen_UpdatePause(u8 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    s32 close = 0;
    u32 i;
    if (Input_IsAcceptPressed(0) != 0) {
        if (QuickPauseMenu_IsOnPlayer(self->pauseMenu) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            CursorFrame_SetStill(WINDOW_508DAC(self), 1);
            self->result = 24;
            NEXT_STEP(self, state143984);
            return;
        }
        s32 line = QuickPauseMenu_GetOption(self->pauseMenu);
        if (line == -1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        if (line != -1) {
            CursorFrame_SetStill(WINDOW_508DAC(self), 1);
        }
        if (line == 0) {
            close = 1;
        } else if (line == 1) {
            Match_ApplyPlaySettings();
            ((u8 *)gMiniMatch)[0x1A1] = 0;
            QuickPlay_FinishHalfInningStart();
            NEXT_STEP(self, state143990);
            return;
        } else if (line == 2) {
            if (Match_GetBattingSide()) {
                self->result = 22;
            } else {
                self->result = 25;
            }
            NEXT_STEP(self, state14399C);
            return;
        } else if (line == 3) {
            if (Match_GetBattingSide()) {
                self->result = 21;
            } else {
                self->result = 26;
            }
            NEXT_STEP(self, state1439A8);
            return;
        } else if (line == 4) {
            self->result = 23;
            NEXT_STEP(self, state1439B4);
            return;
        } else if (line == 5) {
            self->result = 24;
            NEXT_STEP(self, state1439C0);
            return;
        } else if (line == 6) {
            NEXT_STEP(self, state1439CC);
            return;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (QuickPauseMenu_IsOnPlayer(self->pauseMenu) == 0 && QuickPauseMenu_GetOption(self->pauseMenu) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            close = 1;
        }
    } else if (Input_IsFinishPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        close = 1;
    } else if (Input_IsDataPressed(0) != 0) {
        if (QuickPauseMenu_IsOnPlayer(self->pauseMenu) != 0) {
            for (i = 0; i < 12; i++) {
                if (self->layers[i] != 0) {
                    SHOW_5065C8(self->layers[i], 0);
                }
            }
            CursorFrame_SetStill(WINDOW_508DAC(self), 1);
            if (self->layers[10] != 0) {
                SHOW_5065C8(self->layers[10], 1);
            }
            void *player = QuickPauseMenu_GetPlayer(self->pauseMenu);
            u32 id = ((u32 (*)(void *))QuickPauseMenu_GetPlayerId)(self->pauseMenu);
            if (Match_IsSeasonMode() != 0) {
                PlayerSheet_ShowPlayerWithYears(self->card, player, (u8)Contract_GetYearsWithTeam(id));
            } else {
                PlayerSheet_ShowPlayer(self->card, player);
            }
            if (Player_GetConditionData(id) != 0) {
                PlayerSheet_SetInjury(self->card, Condition_GetInjury());
            }
            PlayerSheet_SetInputLocked(self->card, 0);
            self->cardShown = 1;
            NEXT_STEP(self, state1439D8);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    }
    if (close != 0) {
        SlideGroup_Reset(self->fades);
        for (u32 j = 0; j < 4; j++) {
            if (self->layers[4 + j] != 0) {
                SlideGroup_Add(self->fades, self->layers[4 + j]);
            }
        }
        if (self->unk28E == 0 && self->window != 0) {
            InningBoard_Show(self->window, 1);
        }
        if (self->layers[7] != 0) {
            SlideGroup_Start(self->fades, self->layers[7], 2, 0, 0, 5);
        }
        if (self->layers[6] != 0) {
            SlideGroup_Start(self->fades, self->layers[6], 2, 1, 0, 5);
        }
        if (self->layers[5] != 0) {
            SlideGroup_Start(self->fades, self->layers[5], 2, 2, 0, 5);
        }
        if (self->layers[4] != 0) {
            SlideGroup_Start(self->fades, self->layers[4], 2, 3, 0, 5);
        }
        CursorFrame_SetStill(WINDOW_508DAC(self), 1);
        NEXT_STEP(self, state1439E4);
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_1_509314(u8 *arg0) {
    return *(s32 *)(arg0 + 0xC8);
}

#pragma cplusplus on
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void QuickPlayScreen_ShowPanels(u8 *);
State_5065C8 state1439F0 = { 0, -1, (s32)QuickPlayScreen_UpdatePlay };
/* Quick play screen: waits until the windows of the pause are out and shows the panels again. */
extern "C" void QuickPlayScreen_WaitPauseOut(u8 *arg0) {
    extern void QuickPlayScreen_SetState(void *, void *);
    VCls5097CC *o;
    SlideGroup_Update(arg0 + 0x244);
    if (SlideGroup_IsOver(arg0 + 0x244)) {
        arg0[0x288] = 0;
        o = *(VCls5097CC **)(arg0 + 0x54);
        if (o) {
            o->vf10(0);
        }
        o = *(VCls5097CC **)(arg0 + 0x58);
        if (o) {
            o->vf10(0);
        }
        o = *(VCls5097CC **)(arg0 + 0x5C);
        if (o) {
            o->vf10(0);
        }
        o = *(VCls5097CC **)(arg0 + 0x60);
        if (o) {
            o->vf10(0);
        }
        QuickPlayScreen_ShowPanels(arg0);
        State_5065C8 s = state1439F0;
        QuickPlayScreen_SetState(arg0, &s);
    }
}

#pragma cplusplus on
extern "C" void QuickTurnMenu_Open(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
State_5065C8 state1439FC = { 0, -1, (s32)QuickPlayScreen_WaitTurnMenuIn };
/* Quick play screen: brings in the settings of the followed player. */
extern "C" void QuickPlayScreen_OpenTurnMenu(u8 *arg0) {
    extern void QuickPlayScreen_SetState(void *, void *);
    VCls5097CC *o;
    QuickTurnMenu_Open(*(void **)(arg0 + 0x238));
    o = *(VCls5097CC **)(arg0 + 0x64);
    if (o) {
        o->vf10(1);
    }
    o = *(VCls5097CC **)(arg0 + 0x68);
    if (o) {
        o->vf10(1);
    }
    SlideGroup_Reset(arg0 + 0x244);
    if (*(void **)(arg0 + 0x64)) {
        SlideGroup_Add(arg0 + 0x244, *(void **)(arg0 + 0x64));
    }
    if (*(void **)(arg0 + 0x68)) {
        SlideGroup_Add(arg0 + 0x244, *(void **)(arg0 + 0x68));
    }
    if (*(void **)(arg0 + 0x68)) {
        SlideGroup_Start(arg0 + 0x244, *(void **)(arg0 + 0x68), 1, 0, 0, 5);
    }
    if (*(void **)(arg0 + 0x64)) {
        SlideGroup_Start(arg0 + 0x244, *(void **)(arg0 + 0x64), 1, 1, 0, 5);
    }
    State_5065C8 s = state1439FC;
    QuickPlayScreen_SetState(arg0, &s);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset
State_5065C8 state143A08 = { 0, -1, (s32)QuickPlayScreen_UpdateTurnMenu };
/* Quick play screen: waits until the list of players is in. */
void QuickPlayScreen_WaitTurnMenuIn(u8 *arg0) {
    extern void SlideGroup_Update(void *);
    extern s32 SlideGroup_IsOver(void *);
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    SlideGroup_Update(arg0 + 0x244);
    if (SlideGroup_IsOver(arg0 + 0x244)) {
        s = state143A08;
        QuickPlayScreen_SetState(arg0, &s);
    }
}
#pragma cplusplus on
extern "C" s32 PlayerSheet_SetPlayer(...);
extern "C" s32 Roster_FindPlayer(...);
extern "C" s32 Roster_GetSlot(...);
extern "C" void QuickTurnMenu_SetStill(void *, s32);
extern "C" s32 QuickTurnMenu_GetPlayerId(...);
extern "C" u8 fn_1_5097C4(u8 *arg0);
struct V50958C { virtual void v0(); virtual void v1(); virtual void v2(s32); };
struct S50958C { u8 pad[0x44]; V50958C *a[12]; };
State_5065C8 state143A14 = { 0, -1, (s32)QuickPlayScreen_WaitTurnMenuOut };
State_5065C8 state143A20 = { 0, -1, (s32)QuickPlayScreen_UpdatePlayerSheet };
/* Quick play screen: runs the settings of the followed player and opens the sheet of the marked one. */
extern "C" void QuickPlayScreen_UpdateTurnMenu(u8 *self) {
    if (((s32 (*)(void *))fn_1_5097C4)(*(void **)(self + 0x238)) != 0) {
        SlideGroup_Reset(self + 0x244);
        if (*(void **)(self + 0x64) != 0) {
            SlideGroup_Add(self + 0x244, *(void **)(self + 0x64));
        }
        if (*(void **)(self + 0x68) != 0) {
            SlideGroup_Add(self + 0x244, *(void **)(self + 0x68));
        }
        if (*(void **)(self + 0x68) != 0) {
            SlideGroup_Start(self + 0x244, *(void **)(self + 0x68), 2, 0, 0, 5);
        }
        if (*(void **)(self + 0x64) != 0) {
            SlideGroup_Start(self + 0x244, *(void **)(self + 0x64), 2, 1, 0, 5);
        }
        State_5065C8 m = state143A14;
        ((void (*)(u8 *, void *))QuickPlayScreen_SetState)(self, &m);
    } else if (((s32 (*)(s32))Input_IsDataPressed)(0) != 0) {
        u32 id = ((u32 (*)(void *))QuickTurnMenu_GetPlayerId)(*(void **)(self + 0x238));
        if ((u16)id != 0) {
            u32 i;

            for (i = 0; i < 12; i++) {
                if (((S50958C *)self)->a[i] != 0) {
                    (((S50958C *)self)->a[i])->v2(0);
                }
            }
            if (*(V50958C **)(self + 0x6C) != 0) {
                (*(V50958C **)(self + 0x6C))->v2(1);
            }
            ((void (*)(void *, s32))PlayerSheet_SetInputLocked)(*(void **)(self + 0x22C), 0);
            ((void (*)(void *, s32))QuickTurnMenu_SetStill)(*(void **)(self + 0x238), 1);
            self[0x28D] = 0;
            s32 a = Player_GetTeam((u16)id);
            void *b = ((void *(*)(s32))PlayerTable_GetById)((u16)id);
            s32 c = ((s32 (*)(s32, s32))Roster_GetSlot)(a, ((s32 (*)(s32, s32))Roster_FindPlayer)(a, (u16)id));
            ((void (*)(void *, void *, s32, s32))PlayerSheet_SetPlayer)(*(void **)(self + 0x22C), b, c, (u8)((s32 (*)(s32))Contract_GetYearsWithTeam)((u16)id));
            if (((s32 (*)(s32))Player_GetConditionData)((u16)id) != 0) {
                s32 x = ((s32 (*)(void))Condition_GetInjury)();
                ((void (*)(void *, s32))PlayerSheet_SetInjury)(*(void **)(self + 0x22C), (u8)x);
            }
            State_5065C8 m = state143A20;
            ((void (*)(u8 *, void *))QuickPlayScreen_SetState)(self, &m);
            Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1001);
        }
    }
}
#pragma cplusplus reset

u8 fn_1_5097C4(u8 *arg0) {
    return arg0[0xB4];
}

#pragma cplusplus on
extern "C" void QuickTurnMenu_ReloadOptions(void *);
State_5065C8 state143A2C = { 0, -1, (s32)QuickPlayScreen_UpdatePause };
/* Quick play screen: waits until the list of players is out and goes back to the menu. */
extern "C" void QuickPlayScreen_WaitTurnMenuOut(u8 *arg0) {
    extern void QuickPlayScreen_SetState(void *, void *);
    VCls5097CC *o;
    SlideGroup_Update(arg0 + 0x244);
    if (SlideGroup_IsOver(arg0 + 0x244)) {
        o = *(VCls5097CC **)(arg0 + 0x64);
        if (o) {
            o->vf10(0);
        }
        o = *(VCls5097CC **)(arg0 + 0x68);
        if (o) {
            o->vf10(0);
        }
        QuickTurnMenu_ReloadOptions(*(void **)(arg0 + 0x238));
        CursorFrame_SetStill((void *)fn_1_509314(*(u8 **)(arg0 + 0x234)), 0);
        State_5065C8 s = state143A2C;
        QuickPlayScreen_SetState(arg0, &s);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_PlayEffect(void *, s32);
State_5065C8 state143A38 = { 0, -1, (s32)QuickPlayScreen_LeavePlayerSheet };
/* Quick play screen: closes the player's sheet with accept or back. */
extern "C" void QuickPlayScreen_UpdatePlayerSheet(u8 *arg0) {
    u8 *p;
    u32 i;
    VCls5097CC *o;
    if (Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        p = arg0;
        for (i = 0; i < 12; i++) {
            o = *(VCls5097CC **)(p + 0x44);
            if (o) {
                o->vf10(1);
            }
            p += 4;
        }
        o = *(VCls5097CC **)(arg0 + 0x6c);
        if (o) {
            o->vf10(0);
        }
        PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x22c), 1);
        State_5065C8 s = state143A38;
        QuickPlayScreen_SetState(arg0, &s);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
State_5065C8 state143A44 = { 0, -1, (s32)QuickPlayScreen_UpdatePause };
State_5065C8 state143A50 = { 0, -1, (s32)QuickPlayScreen_UpdateTurnMenu };
/* Quick play screen: goes back from the player's sheet to the menu or to the list it was opened from. */
extern "C" void QuickPlayScreen_LeavePlayerSheet(u8 *arg0) {
    extern void CursorFrame_SetStill(void *, s32);
    extern void QuickTurnMenu_SetStill(void *, s32);
    extern void QuickPlayScreen_SetState(void *, void *);
    if (arg0[0x28D] != 0) {
        CursorFrame_SetStill((void *)fn_1_509314(*(u8 **)(arg0 + 0x234)), 0);
        (*(VCls5097CC **)(arg0 + 0x64))->vf10(0);
        (*(VCls5097CC **)(arg0 + 0x68))->vf10(0);
        State_5065C8 s = state143A44;
        QuickPlayScreen_SetState(arg0, &s);
    } else {
        QuickTurnMenu_SetStill(*(void **)(arg0 + 0x238), 0);
        State_5065C8 t = state143A50;
        QuickPlayScreen_SetState(arg0, &t);
    }
}
#pragma cplusplus reset
State_5065C8 state143A5C = { 0, -1, (s32)QuickPlayScreen_UpdateMatchEnd };
State_5065C8 state143A68 = { 0, -1, (s32)QuickPlayScreen_UpdateBreakLeaving };
State_5065C8 state143A74 = { 0, -1, (s32)QuickPlayScreen_UpdatePlay };
#pragma cplusplus on
extern "C" void QuickPlayScreen_CheckPauseButton(u8 *);
extern "C" void QuickPlayScreen_RefreshOrders(Hud_5065C8 *, s32);
extern "C" void CallText_Show(void *, s32);
extern "C" void CallText_SetOpacity(void *, f32);
extern "C" void QuickPlayScreen_SetCall(void *, u8);
extern "C" void QuickPlayScreen_HideRunsFlip(u8 *);
extern "C" void InningBoard_Show(void *, s32);
extern "C" void SpeedPanel_SetVisible(void *, int);
extern "C" void fn_1_509E24(void *, s32);
extern "C" void *RunsFlip_IsVisible(u8 *);
extern "C" void QuickPlayScreen_NoteRuns(void);
extern "C" void QuickPlayScreen_RefreshSpeed(u8 *);
typedef struct { u8 frames[7]; } Times_509A50;
/* how long the call stays before the play goes on, by the view of the small map */
__declspec(section ".rodata") static Times_509A50 timesOfView_509A50 = { { 1, 1, 4, 8, 16, 32, 48 } };
#pragma legacy_struct_alignment on
/* the pause after a play: the call in big letters, then the end of the match, the next batter or the play again */
extern "C" void QuickPlayScreen_UpdateBreak(u8 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    self->step = 2;
    QuickPlayScreen_CheckPauseButton((u8 *)self);
    QuickPlayScreen_RefreshOrders(self, 0);
    if (--self->wait < 0) {
        self->wait = viewSteps_5065C8[gQuickPlaySpeed];
        if (gMatch[0x84] == 0xFF || gMatch[0x59] != 0) {
            self->step = 4;
            if (self->callText != 0) {
                CallText_Show(self->callText, 1);
                CallText_SetPos(self->callText, 256.0f, 152.0f);
                CallText_SetOpacity(self->callText, 1.0f);
            }
            if (*(s32 *)(gMatch + 0x78) != 0) {
                QuickPlayScreen_SetCall(self, 14);
            } else if (Match_IsSeasonMode() != 0 && ((s32 (*)(u8 *))Season_IsSpringTraining)(((u8 *(*)(void))Season_GetCalendar)()) != 0) {
                QuickPlayScreen_SetCall(self, 14);
            } else {
                QuickPlayScreen_SetCall(self, 18);
            }
            QuickPlayScreen_HideRunsFlip((u8 *)self);
            if (self->window != 0) {
                gMatch[0x5F] = 1;
                InningBoard_Show(self->window, 1);
                InningBoard_Refresh(self->window);
                fn_1_A52D0(self->window, 0);
            }
            if (self->unk220 != 0) {
                SpeedPanel_SetVisible(self->unk220, 0);
            }
            if (Match_IsSuccessMode() || Match_IsLifeMode()) {
                self->timer = 1;
            } else {
                if (gMatch[0x1A074] != 0xFF || gMatch[0x1A084] != 0xFF) {
                    self->timer = 180;
                    if (self->changeText != 0) {
                        fn_1_509E24(self->changeText, 1);
                        NoticeCard_ShowNext(self->changeText, 1);
                    }
                } else {
                    self->timer = 10;
                }
                if (Match_IsLeagueMode() != 0 && League_IsSkipping() != 0) {
                    self->timer = 60;
                }
            }
            NEXT_STEP(self, state143A5C);
        } else if (((u8 *)gMiniMatch)[0x29] != 0) {
            self->step = 3;
            Times_509A50 times = timesOfView_509A50;
            self->timer = times.frames[gQuickPlaySpeed];
            QuickPlayScreen_SetCall(self, 17);
            if (gQuickPlaySpeed != 1) {
                *(s16 *)((u8 *)gMiniMatch + 0x44) = 58;
            }
            if (self->callText != 0) {
                CallText_Show(self->callText, 1);
            }
            if (self->pointText != 0 && RunsFlip_IsVisible((u8 *)self->pointText) != 0) {
                ((void (*)(void *))QuickPlayScreen_NoteRuns)(self);
                QuickPlayScreen_HideRunsFlip((u8 *)self);
            }
            if (gQuickPlaySpeed <= 3) {
                if (self->callText != 0) {
                    CallText_SetPos(self->callText, 256.0f, 136.0f);
                    CallText_SetOpacity(self->callText, 1.0f);
                }
            } else {
                if (self->callText != 0) {
                    CallText_SetPos(self->callText, 640.0f, 104.0f);
                }
            }
            NEXT_STEP(self, state143A68);
        } else {
            NEXT_STEP(self, state143A74);
        }
    }
    QuickPlayScreen_RefreshSpeed((u8 *)self);
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset

void fn_1_509E24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
State_5065C8 state143A80 = { 0, -1, (s32)QuickPlayScreen_CheckPitcher };
State_5065C8 state143A8C = { 0, -1, (s32)QuickPlayScreen_CheckPitcher };
#pragma cplusplus on
extern "C" void QuickPlayScreen_CountCall(void);
extern "C" f32 CallText_GetX(void *);
extern "C" void MiniMatch_HideMen(void);
extern "C" void QuickPlayScreen_ClearMarks(void **);
extern "C" void QuickPlayScreen_DrawRunners(void *);
extern "C" void QuickPlayScreen_DrawFielders(void *);
extern "C" void QuickPlayScreen_HideRunnerNames(void *);
extern "C" void QuickPlayScreen_RefreshSpeed(u8 *);
/* the call goes away to the left before the play goes on */
extern "C" void QuickPlayScreen_UpdateBreakLeaving(u8 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    ((void (*)(void *))QuickPlayScreen_CountCall)(self);
    if (*(s16 *)((u8 *)gMiniMatch + 0x44) != 0) {
        return;
    }
    if (self->callText != 0 && CallText_GetX(self->callText) > 256.0f) {
        if (CallText_GetX(self->callText) > 256.0f) {
            CallText_Move(self->callText, -16.0f, 0.0f);
        }
    } else if (self->timer != 0) {
        self->timer--;
    } else {
        MiniMatch_HideMen();
        QuickPlayScreen_ClearMarks((void **)self);
        QuickPlayScreen_DrawRunners(self);
        QuickPlayScreen_DrawFielders(self);
        if (self->face != 0) {
            SHOW_5065C8(self->face, 0);
        }
        if (self->unk200 != 0) {
            SkillStrip_SetVisible(self->unk200, 0);
        }
        ((u8 *)gMiniMatch)[0x29] = 0;
        if (gQuickPlaySpeed <= 3) {
            NEXT_STEP(self, state143A80);
        } else {
            if (self->callText != 0) {
                CallText_Move(self->callText, -32.0f, 0.0f);
            }
            if (self->callText != 0 && CallText_GetX(self->callText) < -64.0f) {
                NEXT_STEP(self, state143A8C);
            }
        }
    }
    QuickPlayScreen_HideRunnerNames(self);
    QuickPlayScreen_RefreshSpeed((u8 *)self);
}
#pragma cplusplus reset

/* Gets how far to the right the word of a call is. */
f32 CallText_GetX(void *arg0) {
    return *(f32 *)(*(u8 **)((u8 *)arg0 + 0xc) + 0x40);
}
State_5065C8 state143A98 = { 0, -1, (s32)QuickPlayScreen_GoToScreen };
State_5065C8 state143AA4 = { 0, -1, (s32)QuickPlayScreen_UpdatePlay };
#pragma cplusplus on
extern "C" u8 Match_GetFieldingTeamNumber(void);
extern "C" s8 Match_IsSideAutomatic(u8);
extern "C" s32 QuickPlay_NeedsRealPitcher(void);
extern "C" s32 QuickPlay_HasPitcherChanged(void);
extern "C" void fn_1_73BEB4(void);
extern "C" void fn_1_73BECC(void);
extern "C" void AtBat_RegisterPitcher(void);
/* Quick play screen: at the start of a half inning, opens the changes if a player who is no pitcher is on the
   mound, or registers a new pitcher. */
extern "C" void QuickPlayScreen_CheckPitcher(u8 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    if (Match_GetFieldingTeamNumber() == 0 && Match_IsSideAutomatic(Match_GetFieldingTeamNumber()) <= 0 && gQuickPlaySpeed != 1 && ((u8 (*)(void *))QuickPlay_NeedsRealPitcher)(self) != 0) {
        ((u8 *)gMiniMatch)[0x42] = 0;
        ((u8 *)gMiniMatch)[0x41] = 2;
        self->result = 22;
        NEXT_STEP(self, state143A98);
        return;
    }
    if (gMatch[0x29] == 0 && Match_GetFieldingTeamNumber() == 0 && gQuickPlaySpeed != 1 && ((u8 (*)(void *))QuickPlay_HasPitcherChanged)(self) != 0) {
        if ((*(u8 **)(gMatch + 0x19FAC))[0x19] == 0) {
            fn_1_73BEB4();
        } else {
            fn_1_73BECC();
        }
        AtBat_RegisterPitcher();
    }
    NEXT_STEP(self, state143AA4);
}
#pragma cplusplus reset

extern void *lbl_1_data_143AB0[];
/* Quick play screen: shows the notices of changes and injuries one after another. */
void QuickPlayScreen_UpdateNotice(u8 *arg0) {
    extern void QuickPlayScreen_HideRunnerNames(void *);
    extern void CallText_Show(void *, s32);
    extern u8 MiniMatch_GetNextNotice(void);
    extern void NoticeCard_SetVisible(void *, s32);
    extern void NoticeCard_ShowNext(void *, s32);
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    u8 *p;
    QuickPlayScreen_HideRunnerNames(arg0);
    gMiniMatch->unk44 = 0;
    if (*(void **)(arg0 + 0x1F4) != 0) {
        CallText_Show(*(void **)(arg0 + 0x1F4), 0);
    }
    p = (u8 *)gMiniMatch;
    if ((*(u16 *)(p + 0x56))-- == 0) {
        if (MiniMatch_GetNextNotice() == 0) {
            *((u8 *)gMiniMatch + 0x54) = 0;
            if (*(void **)(arg0 + 0x224) != 0) {
                NoticeCard_SetVisible(*(void **)(arg0 + 0x224), 0);
            }
            arg0[0x279] = 10;
            s = (*(State_5065C8 *)lbl_1_data_143AB0);
            QuickPlayScreen_SetState(arg0, &s);
        } else {
            *(s16 *)((u8 *)gMiniMatch + 0x56) = 100;
            if (*(void **)(arg0 + 0x224) != 0) {
                NoticeCard_ShowNext(*(void **)(arg0 + 0x224), 1);
            }
        }
    }
}

extern void *lbl_1_data_143ABC[];
/* Quick play screen: waits ten frames after the last notice. */
void QuickPlayScreen_WaitAfterNotice(void *arg0) {
    void QuickPlayScreen_SetState();
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    State_5065C8 s;
    if (self->unk279 != 0) {
        self->unk279--;
    }
    if (self->unk279 == 0) {
        s = (*(State_5065C8 *)lbl_1_data_143ABC);
        QuickPlayScreen_SetState(self, &s);
    }
}

extern void *lbl_1_data_143AC8[];
/* Quick play screen: waits with the match over until time or a button, then goes dark. */
void QuickPlayScreen_UpdateMatchEnd(u8 *arg0) {
    extern s32 lbl_1_bss_1E748;
    extern s32 fn_1_294FE4(s32);
    extern s32 fn_1_294FF0(s32);
    extern void NoticeCard_SetVisible(void *, s32);
    extern s32 Match_IsLeagueMode(void);
    void QuickPlayScreen_StartFade();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    if (--*(s32 *)(arg0 + 0x270) != 0 && fn_1_294FE4(0) == 0 && fn_1_294FF0(0) == 0) {
        return;
    }
    if (*(void **)(arg0 + 0x224) != 0) {
        NoticeCard_SetVisible(*(void **)(arg0 + 0x224), 0);
    }
    arg0[0x2A0] = 6;
    if (Match_IsLeagueMode() != 0) {
        *(s32 *)(gMatch + 0x30) = lbl_1_bss_1E748;
    }
    arg0[0x289] = 1;
    if (Match_IsSuccessMode() == 0 && Match_IsLifeMode() == 0) {
        QuickPlayScreen_StartFade(arg0);
    }
    s = (*(State_5065C8 *)lbl_1_data_143AC8);
    QuickPlayScreen_SetState(arg0, &s);
}

extern void *lbl_1_data_143AD4[];
/* Quick play screen: goes dark to play the match in the field from here. */
void QuickPlayScreen_GoToField(u8 *arg0) {
    extern u8 *gAtBat;
    extern void Match_AssignPlayers();
    extern void AtBat_SetState(s32);
    extern void Defense_LoadCustomFormations();
    void QuickPlayScreen_StartFade();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    Match_AssignPlayers();
    gAtBat[0x3767C] = 0;
    AtBat_SetState(7);
    if (Match_IsLifeMode() != 0 && (*(u8 **)(gMatch + 0x19F18))[0x36] != 0xB) {
        AtBat_SetState(2);
    }
    if (gMatch[0x1C] > 2) {
        gMatch[0x1C] = 2;
    }
    arg0[0x28A] = 1;
    if (Match_IsSuccessMode() == 0) {
        QuickPlayScreen_StartFade(arg0);
    }
    Defense_LoadCustomFormations();
    s = (*(State_5065C8 *)lbl_1_data_143AD4);
    QuickPlayScreen_SetState(arg0, &s);
}

extern void *lbl_1_data_143AE0[];
/* Quick play screen: goes dark to open another screen, such as a change of players. */
void QuickPlayScreen_GoToScreen(u8 *arg0) {
    void QuickPlayScreen_StartFade();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    arg0[0x28b] = 1;
    QuickPlayScreen_StartFade();
    s = (*(State_5065C8 *)lbl_1_data_143AE0);
    QuickPlayScreen_SetState(arg0, &s);
}

extern void *lbl_1_data_143AEC[];
/* Quick play screen: waits for the screen to be dark and rests. */
void QuickPlayScreen_WaitFade(void *arg0) {
    extern s32 Fade_IsRunning();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    if (Fade_IsRunning() == 0) {
        s = (*(State_5065C8 *)lbl_1_data_143AEC);
        QuickPlayScreen_SetState(arg0, &s);
    }
}

#pragma cplusplus on
extern "C" void *QuickLifeTurn_New(void *obj);
extern "C" void QuickLifeTurn_Refresh(void);
extern "C" void Math_ClearVec4(void *pos);
extern "C" void SlideGroup_Add(void *list, void *obj);
extern "C" void SlideGroup_Start(void *list, void *obj, s32 a, s32 b, s32 c, s32 d);
extern void *lbl_1_data_143AF8[];

extern "C" void SlideGroup_Add(void *list, void *obj);
extern "C" void SlideGroup_Start(void *list, void *obj, s32 a, s32 b, s32 c, s32 d);

/* Quick play screen of MLB Life: brings in the plate that says the own player has to act. */
extern "C" void QuickPlayScreen_OpenLifeTurn(u8 *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    self->unk240 = QuickLifeTurn_New(self->layers[11]);
    QuickLifeTurn_Refresh();
    Point_5065C8 pos = ((Point_5065C8 (*)(void))Math_ClearVec4)();
    Layout_LoadPoint(&pos, 0x103F, 0x40000114);
    Pane_SetPosXY(self->unk240, pos.x, pos.y);
    if (self->layers[11]) {
        ((V4FDA24 *)self->layers[11])->vf10(1);
    }
    SlideGroup_Reset(self->fades);
    if (self->layers[11]) {
        SlideGroup_Add(self->fades, self->unk240);
    }
    if (self->layers[11]) {
        SlideGroup_Start(self->fades, self->unk240, 1, 3, 0, 5);
    }
    NEXT_STEP(self, (*(State_5065C8 *)lbl_1_data_143AF8));
}
#pragma cplusplus reset

extern void *lbl_1_data_143B04[];
/* Quick play screen of MLB Life: waits until that plate is in. */
void QuickPlayScreen_WaitLifeTurnIn(u8 *arg0) {
    extern void SlideGroup_Update(void *);
    extern s32 SlideGroup_IsOver(void *);
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    SlideGroup_Update(arg0 + 0x244);
    if (SlideGroup_IsOver(arg0 + 0x244)) {
        s = (*(State_5065C8 *)lbl_1_data_143B04);
        QuickPlayScreen_SetState(arg0, &s);
    }
}

extern void *lbl_1_data_143B10[];
/* Quick play screen of MLB Life: waits for accept to go to the field. */
void QuickPlayScreen_WaitLifeTurnAnswer(void *arg0) {
    extern s32 Input_IsAcceptPressed();
    void QuickPlayScreen_SetState();
    State_5065C8 s;
    if (Input_IsAcceptPressed(0) != 0) {
        s = (*(State_5065C8 *)lbl_1_data_143B10);
        QuickPlayScreen_SetState(arg0, &s);
    }
}

/* Starts to darken the screen in half a second. */
void QuickPlayScreen_StartFade(void) {
    extern void Math_SetFourFloats();
    extern void Fade_SetColorVector();
    extern void Fade_SetOpacity(f32);
    extern void Fade_SetSeconds(f32);
    extern void Fade_StartTo(f32);
    extern void Fade_StartCover();
    f32 v[4] __attribute__((aligned(16)));
    ((void (*)(f32 *, f32, f32, f32, f32))Math_SetFourFloats)(v, 0.0f, 0.0f, 0.0f, 1.0f);
    Fade_SetColorVector(v);
    Fade_SetOpacity(0.0f);
    Fade_SetSeconds(0.5f);
    Fade_StartTo(1.0f);
    Fade_StartCover();
}
#pragma cplusplus on
struct V50A760 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void V50(void *p, s32 v) { ((V50A760 *)p)->vf10(v); }
#pragma cplusplus reset
typedef struct { u8 pad0[0x80]; struct V50A760 *a; struct V50A760 *b; } S50A760;
typedef struct { u8 pad0[0x1FE]; u8 x1FE; u8 pad1[0x208 - 0x1FF]; f32 x208; f32 x20C; f32 x210; } G50A760;
#define G50 ((G50A760 *)gMiniMatch)
void MiniMatch_FieldToScreen(f32 *, f32 *, f32 *, f32, f32, f32);
/* Draws the ball of the small field and its shadow. */
void QuickPlayScreen_DrawBall(void *arg0) {
    S50A760 *o = (S50A760 *)arg0;
    f32 x, y, z;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    if (G50->x1FE == 0) {
        V50(o->a, 0);
        V50(o->b, 0);
        return;
    }
    V50(o->a, 1);
    V50(o->b, 1);
    MiniMatch_FieldToScreen(&x, &y, &z, G50->x208, G50->x20C, 0.0f);
    Pane_SetPosXY(o->a, x, y);
    MiniMatch_FieldToScreen(&x, &y, &z, G50->x208, G50->x20C, G50->x210);
    Pane_SetPosXY(o->b, x, y);
    if (G50->x210 > 5.0f) {
        Picture_Load(o->b, 0x2A4, 0x40104748);
    } else {
        Picture_Load(o->b, 0x2A4, 0x40104790);
    }
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void QuickPlayScreen_MarkFielders(u8 *arg0);
extern "C" void MiniMan_Mirror(u8 *);
extern "C" s32 Hud_ShowPlayerIcon(...);
extern "C" void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
extern "C" s32 MiniMan_HasPinstripes(...);
extern "C" s32 QuickPlay_PickFigurePicture(...);
extern "C" void fn_1_5108D8(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetPos(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1);
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0);
typedef struct { u8 b[0x70]; } R50A8;
#define EN (((R50A8 *)gMiniMatch)[i].b)
typedef struct { u8 pad[0x1D0]; void *arr[4]; } S50A8;
/* Draws the nine fielders of the small field. */
extern "C" void QuickPlayScreen_DrawFielders(void *arg0) {
    f32 x, y, z;
    u32 i;
    void *tex;
    u8 flag;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    for (i = 0; i < 9; i++) {
        if (EN[0x4C3] == 0) {
            MiniMan_SetVisible((Obj510E48 *)((S50A8 *)arg0)->arr[i], 0);
        } else {
            MiniMan_SetVisible((Obj510E48 *)((S50A8 *)arg0)->arr[i], 1);
            {
                u8 *e = EN;
                ((s32 (*)(s32, s32, s32, f32, f32, f32))MiniMatch_FieldToScreen)((s32)(&x), (s32)(&y), (s32)(&z), *(f32 *)(e + 0x4D4), *(f32 *)(e + 0x4D8), *(f32 *)(e + 0x4DC));
            }
            ((s32 (*)(s32, f32, f32))MiniMan_SetPos)((s32)(((S50A8 *)arg0)->arr[i]), x, y);
            ((s32 (*)(s32, f32, f32))fn_1_5108D8)((s32)(((S50A8 *)arg0)->arr[i]), x, z);
            {
                s32 sel = 0;
                if (i == 1) {
                    sel = 1;
                }
                u8 *e = EN;
                if (e[0x504] == 1) {
                    tex = ((void *(*)(u16, u8, s16, s32, s32, u8))QuickPlay_PickFigurePicture)(*(u16 *)(e + 0x4F6), *(u16 *)(e + 0x4FC), *(s16 *)(e + 0x4FE), 0, sel, e[0x52F]);
                } else {
                    tex = *(void **)(e + 0x524);
                }
            }
            {
                s32 has = gMatch[2] == 0;
                s32 n = Player_GetRecordTeam(*(void **)(*(u8 **)(EN + 0x528) + 0xC));
                if (((s32 (*)(void *, u8, s32, s32))MiniMan_HasPinstripes)(*(void **)(EN + 0x528), n, 0, has)) {
                    ((s32 (*)(s32, s32, s32))MiniMan_SetPictures)((s32)(((S50A8 *)arg0)->arr[i]), (s32)(tex), (s32)(*(void **)(EN + 0x518)));
                } else {
                    ((s32 (*)(s32, s32, s32))MiniMan_SetPictures)((s32)(((S50A8 *)arg0)->arr[i]), (s32)(tex), (s32)(*(void **)(EN + 0x51C)));
                }
                ((void (*)(void *, void *, s32, s32))Hud_ShowPlayerIcon)(((S50A8 *)arg0)->arr[i], *(void **)(EN + 0x528), 0, has);
            }
            if (EN[0x52F] != 0) {
                MiniMan_Mirror((u8 *)((S50A8 *)arg0)->arr[i]);
            }
                MiniMan_UpdateMark((Obj510E48 *)((S50A8 *)arg0)->arr[i]);
        }
    }
    QuickPlayScreen_MarkFielders((u8 *)arg0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void QuickPlayScreen_MarkRunners(u8 *arg0);
typedef struct { u8 b[0x70]; } R50AA;
#define PLAYER_50AA (((R50AA *)gMiniMatch)[i].b)
typedef struct { u8 pad[0x1C0]; void *arr[4]; } S50AA;
/* Draws the batter and the runners of the small field. */
extern "C" void QuickPlayScreen_DrawRunners(void *arg0) {
    f32 x, y, z;
    u32 i;
    void *tex;
    u8 flag;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (PLAYER_50AA[0x8B3] == 0) {
            MiniMan_SetVisible((Obj510E48 *)((S50AA *)arg0)->arr[i], 0);
        } else {
            MiniMan_SetVisible((Obj510E48 *)((S50AA *)arg0)->arr[i], 1);
            {
                u8 *e = PLAYER_50AA;
                ((s32 (*)(s32, s32, s32, f32, f32, f32))MiniMatch_FieldToScreen)((s32)(&x), (s32)(&y), (s32)(&z), *(f32 *)(e + 0x8C4), *(f32 *)(e + 0x8C8), *(f32 *)(e + 0x8CC));
            }
            ((s32 (*)(s32, f32, f32))MiniMan_SetPos)((s32)(((S50AA *)arg0)->arr[i]), x, y);
            ((s32 (*)(s32, f32, f32))fn_1_5108D8)((s32)(((S50AA *)arg0)->arr[i]), x, z);
            {
                u8 *e = PLAYER_50AA;
                if (e[0x8F4] == 1) {
                    tex = ((void *(*)(u16, u8, s16, s32, s32, u8))QuickPlay_PickFigurePicture)(*(u16 *)(e + 0x8E6), *(u16 *)(e + 0x8EC), *(s16 *)(e + 0x8EE), 0, 0, e[0x91F]);
                } else {
                    tex = *(void **)(e + 0x914);
                }
            }
            {
                s32 has = gMatch[2] != 0;
                s32 n = Player_GetRecordTeam(*(void **)(*(u8 **)(PLAYER_50AA + 0x918) + 0xC));
                if (((s32 (*)(void *, u8, s32, s32))MiniMan_HasPinstripes)(*(void **)(PLAYER_50AA + 0x918), n, 1, has)) {
                    ((s32 (*)(s32, s32, s32))MiniMan_SetPictures)((s32)(((S50AA *)arg0)->arr[i]), (s32)(tex), (s32)(*(void **)(PLAYER_50AA + 0x908)));
                } else {
                    ((s32 (*)(s32, s32, s32))MiniMan_SetPictures)((s32)(((S50AA *)arg0)->arr[i]), (s32)(tex), (s32)(*(void **)(PLAYER_50AA + 0x90C)));
                }
                ((void (*)(void *, void *, s32, s32))Hud_ShowPlayerIcon)(((S50AA *)arg0)->arr[i], *(void **)(PLAYER_50AA + 0x918), 1, has);
            }
            if (PLAYER_50AA[0x91F] != 0) {
                MiniMan_Mirror((u8 *)((S50AA *)arg0)->arr[i]);
            }
                MiniMan_UpdateMark((Obj510E48 *)((S50AA *)arg0)->arr[i]);
        }
    }
    QuickPlayScreen_MarkRunners((u8 *)arg0);
}
#pragma cplusplus reset

/* Shows for a second the mark over the fielders when they have been given an order. */
void QuickPlayScreen_MarkFielders(u8 *arg0) {
    u8 *q;
    u32 i;
    if (*((u8 *)gMiniMatch + 0x1D4) != 0) {
        *((u8 *)gMiniMatch + 0x1D4) = 0;
        q = arg0;
        for (i = 0; i < 9; i++, q += 4) {
            if (*((u8 *)gMiniMatch + i * 0x70 + 0x4C3) == 1) {
                MiniMan_ShowMark(*(void **)(q + 0x1D0), 1, 0x40);
            }
        }
    }
}

/* Shows for a second the mark over the batter and the runners when they have been given an order. */
void QuickPlayScreen_MarkRunners(u8 *arg0) {
    Bss_EAD8 *p = gMiniMatch;
    u8 *q;
    u32 i;
    if (*((u8 *)p + 0x1CE) != 0) {
        *((u8 *)p + 0x1CE) = 0;
        q = arg0;
        for (i = 0; i < 4; i++, q += 4) {
            if (*((u8 *)gMiniMatch + i * 0x70 + 0x8B3) == 1) {
                MiniMan_ShowMark(*(void **)(q + 0x1C0), 1, 0x40);
            }
        }
    }
}
#pragma ppc_iro_level 2
#pragma cplusplus on
struct V50ADEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void C50A(void *p, s32 v) { ((V50ADEC *)p)->vf10(v); }
#pragma cplusplus reset
typedef struct { u8 f0; u8 f1; u8 pad[2]; s32 pic; u8 pad8[4]; f32 x, y, z; u8 idx; u8 kind; u8 pad1A[2]; } E50ADEC;
typedef struct { u8 pad0[0x4D4]; struct { f32 x, y, z; u8 pad[0x64]; } p[9]; struct { f32 x, y, z; u8 pad[0x64]; } q[4]; } G50ADEC;
typedef struct { u8 pad0[0x88]; void *obj[20]; } S50ADEC;
#define GB ((u8 *)gMiniMatch)
/* the four bases on the small map, from home plate (the second one turns the field round), and the same bases on the screen; nothing reads them in the game */
const f32 lbl_1_rodata_35980[4][2] = { { 0.0f, 0.0f }, { 19.4f, -19.4f }, { 0.0f, -38.8f }, { -19.4f, -19.4f } };
const f32 lbl_1_rodata_359A0[4][2] = { { 0.0f, 0.0f }, { -70.71f, -70.71f }, { 0.0f, -122.0f }, { 70.71f, -70.71f } };
const u16 lbl_1_rodata_359C0[4][2] = { { 256, 343 }, { 371, 247 }, { 256, 166 }, { 142, 247 } };
const u16 lbl_1_rodata_359D0[4][2] = { { 256, 343 }, { 12, 150 }, { 256, 11 }, { 500, 150 } };
/* Draws the dust, trouble and pain marks of the small field. */
void QuickPlayScreen_DrawMarks(void *arg0) {
    S50ADEC *o = (S50ADEC *)arg0;
    f32 x, y, z;
    u32 i;
    if (Match_IsLifeMode()) {
        return;
    }
    for (i = 0; i < 20; i++) {
        s32 off = (u8)i * 0x1C;
        E50ADEC *e = (E50ADEC *)(GB + 0xA70 + off);
        if (e->f0 == 0) {
            C50A(o->obj[(u8)i], 0);
        } else {
            C50A(o->obj[(u8)i], 1);
            Picture_SetData(o->obj[(u8)i], ((E50ADEC *)(GB + 0xA70 + off))->pic);
            e = (E50ADEC *)(GB + 0xA70 + off);
            if ((s32)e->f1 != 1) {
                MiniMatch_FieldToScreen(&x, &y, &z, e->x, e->y, e->z);
                Pane_SetPosXY(o->obj[(u8)i], x, y);
            } else {
                u8 idx = e->idx;
                G50ADEC *g = (G50ADEC *)GB;
                f32 px, py, pz;
                if (e->kind != 0) {
                    if (idx > 3) {
                        continue;
                    }
                    px = g->q[idx].x;
                    py = g->q[idx].y;
                    pz = g->q[idx].z;
                } else {
                    if (idx > 8) {
                        continue;
                    }
                    px = g->p[idx].x;
                    py = g->p[idx].y;
                    pz = g->p[idx].z;
                }
                MiniMatch_FieldToScreen(&x, &y, &z, px, py, 3.0f + pz);
                Pane_SetPosXY(o->obj[(u8)i], x, y);
            }
        }
    }
}
#pragma dont_inline reset
#pragma ppc_iro_level reset

extern void BatterPanel_SetFromQuickPlay(void *);
extern void QuickPlayScreen_FillPitcherPanel(void *, s32);
extern u8 gQuickPlaySpeed;
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Takes all the marks of the small field away. */
extern "C" void QuickPlayScreen_ClearMarks(void **arg0) {
    u32 i;
    for (i = 0; i < 20; i++) {
        *((u8 *)gMiniMatch + i * 0x1C + 0xA70) = 0;
        if (arg0[0x22 + i] != 0) {
            ((VObj50AF7C *)arg0[0x22 + i])->vf10(0);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Refreshes the panel of the batter on the quick play screen. */
void QuickPlayScreen_RefreshBatterPanel(void *arg0) {
    if (Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
        return;
    }
    if (*(void **)((u8 *)arg0 + 0x204) != 0) {
        BatterPanel_SetFromQuickPlay(*(void **)((u8 *)arg0 + 0x204));
    }
}

/* Refreshes the panel of the pitcher, or puts the fielder with the ball in it. */
void QuickPlayScreen_RefreshPitcherPanel(void *arg0) {
    if (Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x208) != 0) {
        if (MiniMatch_IsBallInPlay() == 0 || gQuickPlaySpeed == 1) {
            QuickPlayScreen_FillPitcherPanel(*(void **)((u8 *)arg0 + 0x208), 1);
        } else {
            QuickPlayScreen_FillPitcherPanel(*(void **)((u8 *)arg0 + 0x208), 2);
        }
    }
}

#pragma use_lmw_stmw reset
/* Shows the names of the runners on the small field between plays. */
void QuickPlayScreen_UpdateRunnerNames(void *arg0) {
    extern void QuickPlayScreen_HideRunnerNames(void *);
    extern void QuickPlayScreen_DrawRunnerNames(void *, s32);
    QuickPlayScreen_HideRunnerNames(arg0);
    if (gMiniMatch->unk40 != 0) {
        QuickPlayScreen_DrawRunnerNames(arg0, 0);
    }
}

extern void QuickPlayScreen_HideRunnerNames(void *);
extern void QuickPlayScreen_DrawRunnerNames(void *, s32);
/* At the fastest speed, writes the names of the runners as the simulation leaves them. */
void QuickPlayScreen_ShowRunnersAtOnce(void *arg0) {
    QuickPlayScreen_HideRunnerNames(arg0);
    QuickPlayScreen_DrawRunnerNames(arg0, 1);
}

#pragma cplusplus on
/* Shows or hides the plate with the result of the batter. */
extern "C" void QuickPlayScreen_UpdateResult(void *arg0) {
    if (gMiniMatch->unk1A != 0) {
        V4FDA24 *p = *(V4FDA24 **)((u8 *)arg0 + 0x1FC);
        if (p != 0) {
            p->vf10(1);
        }
    } else {
        V4FDA24 *p = *(V4FDA24 **)((u8 *)arg0 + 0x1FC);
        if (p != 0) {
            p->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Counts the frames that the word of a call stays. */
void QuickPlayScreen_CountCall(void) {
    if (gMiniMatch->unk44 != 0) {
        gMiniMatch->unk44 = gMiniMatch->unk44 - 1;
    }
}
extern u8 Play_GetHomeRunKind(void);
extern void CallText_SetCall(void *, s32);
/* writes one of the calls (strike, ball, out...) in the middle of the screen */
void QuickPlayScreen_SetCall(void *arg0, u8 call) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    const s32 texts[19] = { 16, 14, 15, 25, 13, 7, 12, 11, 6, 2, 8, 0, 9, 3, 1, 17, 4, 5, 21 };
    s32 text;
    u8 kind;
    if (call == 3) {
        kind = Play_GetHomeRunKind();
        if (kind != 0) {
            if (kind & 1) {
                text = 25;
            }
            if (kind & 2) {
                text = 22;
            }
            if (kind & 4) {
                text = 23;
            }
            if (kind & 8) {
                text = 24;
            }
            if (text == 25) {
                if (kind & 0x10) {
                    text = 27;
                }
            } else if (text != 24) {
                if (kind & 0x20) {
                    text = 26;
                }
            }
            if (kind & 0x40) {
                text = 28;
            }
            if (self->callText != 0) {
                CallText_SetCall(self->callText, text);
            }
        }
    } else {
        if (self->callText != 0) {
            CallText_SetCall(self->callText, texts[call]);
        }
    }
}
#pragma cplusplus on
extern "C" void CallText_Show(void *, s32);
extern "C" void CallText_SetX(u8 *, f32);
extern "C" void CallText_SetHeight(void *, f32);
extern "C" void QuickPlayScreen_SetCall(void *, u8);
extern "C" s32 Season_IsAllStarDay(u8 *);
extern "C" void Math_SplitTwoDigits(u8, u16 *, u16 *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
/* Shows the word of the call and, with a home run of Season, which number it is. */
extern "C" s32 QuickPlayScreen_DrawCall(void *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    if (self->callText != 0) {
        CallText_Show(self->callText, 0);
    }
    if (self->sprites[0] != 0) {
        SHOW_5065C8(self->sprites[0], 0);
    }
    if (self->sprites[2] != 0) {
        SHOW_5065C8(self->sprites[2], 0);
    }
    if (self->sprites[1] != 0) {
        SHOW_5065C8(self->sprites[1], 0);
    }
    if (*(s16 *)((u8 *)gMiniMatch + 0x44) <= 0) {
        return 0;
    }
    if (self->callText != 0) {
        CallText_Show(self->callText, 1);
        CallText_SetOpacity(self->callText, 1.0f);
        CallText_SetX((u8 *)self->callText, 256.0f);
    }
    if (((u8 *)gMiniMatch)[0x46] == 3) {
        if (self->callText != 0) {
            CallText_SetHeight(self->callText, 112.0f);
        }
    } else {
        if (self->callText != 0) {
            CallText_SetHeight(self->callText, 273.0f);
        }
    }
    QuickPlayScreen_SetCall(self, ((u8 *)gMiniMatch)[0x46]);
    if (((u8 *)gMiniMatch)[0x46] == 3 && ((u8 *)gMiniMatch)[0x47] != 0 && Match_IsSeasonMode() != 0 && Season_IsAllStarDay(((u8 *(*)(void))Season_GetCalendar)()) == 0) {
        if (self->sprites[0] != 0) {
            SHOW_5065C8(self->sprites[0], 0);
        }
        if (self->sprites[2] != 0) {
            SHOW_5065C8(self->sprites[2], 1);
        }
        if (self->sprites[1] != 0) {
            SHOW_5065C8(self->sprites[1], 1);
        }
        u16 tens, ones;
        Math_SplitTwoDigits(((u8 *)gMiniMatch)[0x47], &tens, &ones);
        const u32 bigDigits[10] = { 0x400B74C4, 0x400B750C, 0x400B7554, 0x400B759C, 0x400B75E4, 0x400B762C, 0x400B7674, 0x400B76BC, 0x400B7704, 0x400B774C };
        const u32 smallDigits[10] = { 0x400B7190, 0x400B71D8, 0x400B7220, 0x400B7268, 0x400B72B0, 0x400B72F8, 0x400B7340, 0x400B73A4, 0x400B73EC, 0x400B7434 };
        if (tens != 0) {
            Pane_SetX(self->sprites[1], 248.0f);
            Pane_SetX(self->sprites[2], 264.0f);
            Picture_Load(self->sprites[1], 0x2A4, bigDigits[tens]);
            Picture_Load(self->sprites[2], 0x2A4, bigDigits[ones]);
        } else {
            SHOW_5065C8(self->sprites[1], 0);
            Pane_SetX(self->sprites[2], 256.0f);
            Picture_Load(self->sprites[2], 0x2A4, smallDigits[ones]);
        }
        Pane_SetY(self->sprites[2], 200.0f);
        Pane_SetY(self->sprites[1], 200.0f);
    }
    return 1;
}
#pragma cplusplus reset

extern u8 MiniMatch_IsBatterUp(void);
extern void MiniMan_HideMark(void *);
extern void CallText_Show(void *, s32);
extern void PitchName_SetVisible(void *, s32);
extern void PitchSpeed_SetVisible(void *, s32);
extern u8 *gAtBat;
/* Sets how far to the right the word of a call is. */
void CallText_SetX(u8 *arg0, f32 arg1) {
    *(f32 *)(*(u8 **)(arg0 + 0xC) + 0x40) = arg1;
}

void fn_1_50B648(void) {
    u8 *p = (u8 *)gMiniMatch;
    if (p[0x58] != 0) {
        p[0x58] = p[0x58] - 1;
    }
}
extern void PitchName_Refresh(void *);
extern void PitchName_SetPos(void *, f32, f32);
extern void Hud_DrawPitchSpeed(void *);
extern void PitchSpeed_SetPos(void *, f32, f32);
/* Shows the name and the speed of the last pitch on the quick play screen. */
void QuickPlayScreen_UpdatePitch(void *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    if (gQuickPlaySpeed == 1) {
        if (self->countA != 0) {
            PitchName_SetVisible(self->countA, 0);
        }
        if (self->countB != 0) {
            PitchSpeed_SetVisible(self->countB, 0);
        }
    }
    if (((u8 *)gMiniMatch)[0x59] == 2) {
        return;
    }
    if (self->countA != 0) {
        PitchName_SetVisible(self->countA, 0);
    }
    if (self->countB != 0) {
        PitchSpeed_SetVisible(self->countB, 0);
    }
    if (((u8 *)gMiniMatch)[0x59] == 0) {
        return;
    }
    if (self->countA != 0) {
        PitchName_Refresh(self->countA);
        PitchName_SetVisible(self->countA, 1);
        PitchName_SetPos(self->countA, 256.0f, 352.0f);
    }
    if (self->countB != 0) {
        Hud_DrawPitchSpeed(self->countB);
        PitchSpeed_SetVisible(self->countB, 1);
        PitchSpeed_SetPos(self->countB, 256.0f, 373.0f);
    }
    ((u8 *)gMiniMatch)[0x59] = 2;
}

/* Shows the mark over the batter while he has the power swing on. */
void QuickPlayScreen_UpdatePowerMark(u8 *arg0) {
    if (Match_IsLifeMode() == 0) {
        if (MiniMatch_IsBatterUp() == 0 || gAtBat[0x3767C] == 0) {
            MiniMan_HideMark(*(void **)(arg0 + 0x1C0));
        } else {
            MiniMan_ShowMark(*(void **)(arg0 + 0x1C0), 0, 0xFF);
        }
    }
}

#pragma cplusplus on
extern "C" void QuickPlayScreen_RefreshScoreboard(u8 *);
/* Hides the call, the result, the name and the speed of the pitch before the pause. */
extern "C" void QuickPlayScreen_HidePlayPanels(u8 *arg0) {
    VCls5097CC *o;
    if (*(void **)(arg0 + 0x1F4) != NULL) {
        CallText_Show(*(void **)(arg0 + 0x1F4), 0);
    }
    o = *(VCls5097CC **)(arg0 + 0x1FC);
    if (o != NULL) {
        o->vf10(0);
    }
    if (*(void **)(arg0 + 0x1B8) != NULL) {
        PitchName_SetVisible(*(void **)(arg0 + 0x1B8), 0);
    }
    if (*(void **)(arg0 + 0x1BC) != NULL) {
        PitchSpeed_SetVisible(*(void **)(arg0 + 0x1BC), 0);
    }
}

/* Shows the scoreboard and the panels of batter, pitcher and formation again. */
extern "C" void QuickPlayScreen_ShowPanels(u8 *arg0) {
    QuickPlayScreen_RefreshScoreboard(arg0);
    if (*(void **)(arg0 + 0x204) != 0) {
        BatterPanel_SetVisible(*(void **)(arg0 + 0x204), 1);
        BatterPanel_SetFromQuickPlay(*(void **)(arg0 + 0x204));
    }
    if (*(void **)(arg0 + 0x208) != 0) {
        PitcherPanel_SetVisible(*(void **)(arg0 + 0x208), 1);
        QuickPlayScreen_FillPitcherPanel(*(void **)(arg0 + 0x208), 1);
    }
    if (*(void **)(arg0 + 0x20C) != 0) {
        ShiftPanel_SetVisible(*(void **)(arg0 + 0x20C), 1);
    }
}
extern "C" void Node_SetDrawPassTree(void *, s32);
extern "C" f32 Pane_GetY(void *);
extern "C" f32 fn_1_5108E0(void *);
extern "C" s32 fn_1_294DC0(u16, u8, u8);
extern "C" void MiniMan_SetDepth(void *, u8, f32);
/* Puts what is nearer in front on the small field. */
extern "C" void QuickPlayScreen_SortDepth(void *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    u32 i;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    if (self->layers[1] != 0) {
        Node_SetDrawPassTree(self->layers[1], 8);
    }
    if (*(f32 *)((u8 *)gMiniMatch + 0x210) > 2.0f) {
        Pane_SetZ(self->sprites[4], 1.0f);
    } else {
        f32 height = 448.0f - Pane_GetY(self->sprites[4]);
        Pane_SetZ(self->sprites[4], 0.1f * height);
    }
    Pane_SetZ(self->sprites[3], 44.8f);
    for (i = 0; i < 20; i++) {
        if (((u8 *)gMiniMatch)[i * 0x1C + 0xA70] != 0) {
            if (((u8 *)gMiniMatch)[i * 0x1C + 0xA71] == 0) {
                Pane_SetZ(self->sprites[5 + i], 44.8f);
            } else {
                Pane_SetZ(self->sprites[5 + i], 0.0f);
            }
        }
    }
    for (i = 25; i < 39; i++) {
        Pane_SetZ(self->sprites[i], 0.0f);
    }
    for (i = 39; i < 41; i++) {
        Pane_SetZ(self->sprites[i], 0.0f);
    }
    for (i = 0; i < 4; i++) {
        if (((u8 *)gMiniMatch)[i * 0x70 + 0x8B3] != 0) {
            f32 height = 448.0f - fn_1_5108E0(self->runners[i]);
            s32 order = fn_1_294DC0(*(u16 *)((u8 *)gMiniMatch + i * 0x70 + 0x8E6), *(u16 *)((u8 *)gMiniMatch + i * 0x70 + 0x8EC), ((u8 *)gMiniMatch)[i * 0x70 + 0x91F]);
            MiniMan_SetDepth(self->runners[i], order, 0.1f * height);
        }
    }
    for (u32 j = 0; j < 9; j++) {
        f32 height = 448.0f - fn_1_5108E0(self->fielders[j]);
        s32 order = fn_1_294DC0(*(u16 *)((u8 *)gMiniMatch + j * 0x70 + 0x4F6), *(u16 *)((u8 *)gMiniMatch + j * 0x70 + 0x4FC), ((u8 *)gMiniMatch)[j * 0x70 + 0x52F]);
        MiniMan_SetDepth(self->fielders[j], order, 0.1f * height);
    }
}

extern "C" void QuickPlayScreen_RefreshScoreboard(u8 *);
extern "C" void MiniMatch_ShowAtBatFielders(void);
extern "C" void MiniMatch_ShowAtBatRunners(void);
extern "C" void QuickPlayScreen_DrawFielders(void *);
extern "C" void QuickPlayScreen_DrawRunners(void *);
extern "C" void QuickPlayScreen_DrawBall(void *);
extern "C" void QuickPlayScreen_RefreshPitcherPanel(void *);
extern "C" void QuickPlayScreen_RefreshBatterPanel(void *);
extern "C" void QuickPlayScreen_SortDepth(void *);
/* Draws everybody in his place for the next pitch, with the panels. */
extern "C" void QuickPlayScreen_DrawAtBat(u8 *arg0) {
    u32 i;
    VCls5097CC *o;
    QuickPlayScreen_RefreshScoreboard(arg0);
    MiniMatch_ShowAtBatFielders();
    QuickPlayScreen_DrawFielders(arg0);
    MiniMatch_ShowAtBatRunners();
    QuickPlayScreen_DrawRunners(arg0);
    for (i = 0; i < 20; i++) {
        o = *(VCls5097CC **)(arg0 + i * 4 + 0x88);
        if (o != NULL) {
            o->vf10(0);
        }
    }
    ((u8 *)gMiniMatch)[0x1FE] = 0;
    QuickPlayScreen_DrawBall(arg0);
    QuickPlayScreen_RefreshPitcherPanel(arg0);
    QuickPlayScreen_RefreshBatterPanel(arg0);
    QuickPlayScreen_SortDepth(arg0);
}

extern "C" u8 *gGameState;
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 fn_1_50BC38(void) {
    if (*(u16 *)(gGameState + 4) != 0) {
        ((u8 *)gMiniMatch)[0x188] = 1;
        ((u8 *)gMiniMatch)[0x18A] = 2;
        ((u8 *)gMiniMatch)[0x1C4] = 1;
        ((u8 *)gMiniMatch)[0x189] = 0;
        ((u8 *)gMiniMatch)[0x18B] = 1;
    } else {
        ((u8 *)gMiniMatch)[0x189] = 1;
        ((u8 *)gMiniMatch)[0x18B] = 2;
        ((u8 *)gMiniMatch)[0x1C5] = 1;
        ((u8 *)gMiniMatch)[0x188] = 0;
        ((u8 *)gMiniMatch)[0x18A] = 1;
    }
    return 1;
}

extern "C" void *Input_GetPad(s32 arg0);
/* In Season, notes that the pause was asked for. */
extern "C" void QuickPlayScreen_CheckPauseButton(u8 *arg0) {
    if (Match_IsSeasonMode() != 0) {
        if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 1) != 0) {
            arg0[0x288] = 1;
            ((u8 *)gMiniMatch)[0x42] = 0;
        }
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_1_1CBA60(void);
extern "C" void *SuccessMatch_GetPlayChoices(void);
extern "C" void *SeasonOptions_GetOwnPart(void);
extern "C" u16 Life_GetPlayerId(void);
extern "C" int Life_IsPitcher();
extern "C" void *LifeSeason_GetSettings(void);
extern "C" int LifeSettings_GetAutoPitcherBatting(void *);
extern "C" u8 Bases_HasScoringPosition(void);
extern "C" u8 Bases_HasScoringThreat(void);
extern "C" s32 Bases_IsAnyoneOn(void);
extern "C" s32 Season_GetFollowedPitcher(void);
extern "C" s32 Season_GetFollowedBatter(void);
/* what the player chose to play by hand in a match that otherwise runs by itself */
typedef struct {
    u16 innings : 1;
    u16 batting : 1;
    u16 inningsStop : 1;
    u16 asBatter : 1;
    u16 asPitcher : 1;
    u16 batterWhen : 2;
    u16 pitcherWhen : 2;
    u16 batterStop : 1;
    u16 pitcherStop : 1;
    u16 rest : 5;
    s8 pitcher;
    s8 batter;
} Choice_50BD28;
#define TEAM_50BD28(off) (*(u8 **)(gMatch + (off)))
#define PLAYER_50BD28(off) (*(u16 *)(team + gMatch[off] * 0x2C + 0xF8))
#define PLAY_50BD28(off) (((u8 *)gMiniMatch)[off])
#pragma use_lmw_stmw on
/* Decides if the player has to take control in a match that plays itself. */
extern "C" s32 Match_CheckHandOver(void *arg0) {
    s32 now;
    u8 *team;
    u8 *order;
    Choice_50BD28 *choice;
    u32 kind;
    s32 batterNow = 0;
    s32 pitcherNow = 0;
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    if (Match_IsLeagueMode() != 0) {
        return 0;
    }
    if (Match_IsSeasonMode() != 0) {
        if (Season_IsAllStarDay(((u8 *(*)(void))Season_GetCalendar)()) != 0) {
            return 0;
        }
    } else if (Match_IsSuccessMode()) {
        if (fn_1_1CBA60() != 0) {
            return 0;
        }
    } else {
        Match_IsLifeMode();
    }
    kind = 0;
    team = gMatch + 0x6D8;
    order = gMatch + 0x77A0;
    self->unk27D = 0;
    if (Match_IsSeasonMode() != 0) {
        choice = (Choice_50BD28 *)SeasonOptions_GetOwnPart();
    } else if (Match_IsLifeMode()) {
        s32 player = Life_GetPlayerId();
        if (Life_IsPitcher() != 0) {
            if (TEAM_50BD28(0x19EF4) == team) {
                s32 current = PLAYER_50BD28(0x19F98);
                if (current == player) {
                    return 2;
                }
            } else if (LifeSettings_GetAutoPitcherBatting(LifeSeason_GetSettings()) == 0) {
                s32 current = PLAYER_50BD28(0x19F08);
                if (current == player) {
                    return 2;
                }
            }
        } else if (TEAM_50BD28(0x19EF0) == team) {
            s32 current = PLAYER_50BD28(0x19F08);
            if (current == player) {
                return 2;
            }
        }
        return 0;
    } else {
        choice = (Choice_50BD28 *)SuccessMatch_GetPlayChoices();
    }
    if ((s32)choice->innings == 1 && PLAY_50BD28(0x1A2) == 0) {
        if (choice->batting == 1 && TEAM_50BD28(0x19EF0) == team && Bases_HasScoringPosition()) {
            self->unk27D = 0;
            kind = 3;
            PLAY_50BD28(0x1A2) = 1;
        }
        if (choice->batting == 0 && TEAM_50BD28(0x19EF4) == team && Bases_HasScoringThreat()) {
            self->unk27D = 0;
            kind = 3;
            PLAY_50BD28(0x1A2) = 1;
        }
    }
    if (PLAY_50BD28(0x1A3) == 0) {
        now = 0;
        if (choice->asBatter) {
            s32 wanted, current, same;
            if (Match_IsSeasonMode() != 0) {
                current = PLAYER_50BD28(0x19F98);
                wanted = Season_GetFollowedPitcher();
            } else {
                wanted = choice->batter;
                current = order[gMatch[0x19F98]];
            }
            same = 0;
            if (TEAM_50BD28(0x19EF4) == team && current == wanted) {
                same = 1;
            }
            if (choice->batterWhen == 0 && same) {
                now = 1;
                batterNow = 1;
            }
            if (choice->batterWhen == 1 && Bases_HasScoringThreat() && same) {
                now = 1;
                batterNow = 1;
            }
            if (choice->batterWhen == 2 && Bases_IsAnyoneOn() && same) {
                now = 1;
                batterNow = 1;
            }
        }
        if (choice->asPitcher) {
            s32 wanted, current, same;
            if (Match_IsSeasonMode() != 0) {
                current = PLAYER_50BD28(0x19F08);
                wanted = Season_GetFollowedBatter();
            } else {
                wanted = choice->pitcher;
                current = order[gMatch[0x19F08]];
            }
            same = 0;
            if (TEAM_50BD28(0x19EF0) == team && current == wanted) {
                same = 1;
            }
            if (choice->pitcherWhen == 0 && same) {
                now = 1;
                pitcherNow = 1;
            }
            if (choice->pitcherWhen == 1 && same && Bases_HasScoringPosition()) {
                now = 1;
                pitcherNow = 1;
            }
        }
        if (now) {
            kind = 4;
            PLAY_50BD28(0x1A3) = 1;
        }
    }
    if (kind == 3) {
        return choice->inningsStop == 0 ? 1 : 2;
    }
    if (kind == 4) {
        if (batterNow) {
            return choice->batterStop == 0 ? 1 : 2;
        }
        if (pitcherNow) {
            return choice->pitcherStop == 0 ? 1 : 2;
        }
    }
    return 0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern u8 gQuickPlayAskedSpeed;
/* Raises or lowers the speed of the quick play with the buttons and applies it when it can. */
s32 QuickPlayScreen_UpdateSpeed(void *self, s32 f) {
    s32 r = 0;
    u8 cur;
    u8 next;
    if (((s32 (*)(void))Match_IsSuccessMode)() != 0 || ((s32 (*)(void))Match_IsLifeMode)() != 0) {
        return 0;
    }
    cur = gQuickPlaySpeed;
    next = gQuickPlayAskedSpeed;
    if (cur != next && f == 0) {
        if (cur != 1 && next == 1) {
            if (((u8 *)gMiniMatch)[0x2C] == 1 || ((u8 *)gMiniMatch)[0x2B] == 1) {
                gQuickPlaySpeed = next;
                gAtBat[0x3756A] = 0;
                if (((u8 *)gMiniMatch)[0x2C] == 1) {
                    gAtBat[0x37568] = 1;
                    gAtBat[0x3756C] = 1;
                } else {
                    gAtBat[0x37568] = 2;
                    gAtBat[0x3756C] = 2;
                }
            }
        } else if (cur == 1 && next != 1) {
            if (gAtBat[0x3756C] == 1) {
                ((u8 *)gMiniMatch)[1] = 1;
                gQuickPlaySpeed = gQuickPlayAskedSpeed;
            }
        } else {
            gQuickPlaySpeed = next;
        }
    } else if (*(u16 *)(gGameState + 6) != 0) {
        if ((*(s32 *)((u8 *)Input_GetPad(0) + 0x30) | *(s32 *)((u8 *)Input_GetPad(1) + 0x30)) & 4) {
            if (--gQuickPlayAskedSpeed < 1) {
                gQuickPlayAskedSpeed = 1;
            }
        } else {
            if ((*(s32 *)((u8 *)Input_GetPad(0) + 0x30) | *(s32 *)((u8 *)Input_GetPad(1) + 0x30)) & 8) {
                if (++gQuickPlayAskedSpeed > 6) {
                    gQuickPlayAskedSpeed = 6;
                }
            }
        }
    } else {
        if (*(s32 *)((u8 *)Input_GetPad(0) + 0x30) & 4) {
            if (--gQuickPlayAskedSpeed < 1) {
                gQuickPlayAskedSpeed = 1;
            }
        } else if (*(s32 *)((u8 *)Input_GetPad(0) + 0x30) & 8) {
            if (++gQuickPlayAskedSpeed > 6) {
                gQuickPlayAskedSpeed = 6;
            }
        }
    }
    if (cur != gQuickPlaySpeed) {
        r = 1;
    }
    if (next != gQuickPlayAskedSpeed) {
        Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1004);
    }
    if (gQuickPlaySpeed == 1) {
        gMatch[0x88] = 2;
    } else {
        gMatch[0x88] = 1;
    }
    return r;
}

/* Refreshes the plate of the result while playing and at the end of the match. */
void QuickPlayScreen_RefreshResultByStep(void *arg0) {
    switch (((u8 *)arg0)[0x2A0]) {
    case 1:
        if (gMatch[0x84] == 0xFF) {
            return;
        }
        QuickPlayScreen_RefreshResult(arg0);
        break;
    case 4:
        QuickPlayScreen_RefreshResult(arg0);
        break;
    }
}

extern void SpeedPanel_SetVisible(void *, int);
extern void SpeedPanel_Refresh(void *);
extern void QuickPlayScreen_RefreshResult(void *);

/* Shows the sign of the speed up to date. */
void QuickPlayScreen_RefreshSpeed(u8 *arg0) {
    if (*(void **)(arg0 + 0x220) != 0) {
        SpeedPanel_SetVisible(*(void **)(arg0 + 0x220), 1);
        SpeedPanel_Refresh(*(void **)(arg0 + 0x220));
    }
}
#pragma cplusplus on
class V50C548 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
struct P50C548 { s32 x, y; };
struct A50C548 { u8 pad[0x37C98]; void *arr[3]; };
struct E50C548 { void *p; u8 pad[0x14]; };
struct B50C548 { u8 pad[0x19F58]; E50C548 arr[3]; };
struct S50C548 { u8 pad0[0x210]; V50C548 *obj[3]; u8 pad21C[0x294 - 0x21C]; void *cache[3]; };
/* Writes the names of the runners beside their bases. */
void QuickPlayScreen_DrawRunnerNames(void * self_, s32 flag) {
    S50C548 * self = (S50C548 *)self_;
    P50C548 pos[3] = { { -48, -72 }, { -40, -72 }, { -16, -72 } };
    u32 i;
    s32 b, a;
    void *p;
    f32 x, y, z;
    for (i = 0; i < 3; i++) {
        if (flag) {
            p = ((A50C548 *)gAtBat)->arr[i];
            if (self->obj[i]) self->obj[i]->vf10(0);
        } else {
            p = ((B50C548 *)gMatch)->arr[i].p;
        }
        if (p) {
            if (self->obj[i]) self->obj[i]->vf10(1);
            if (self->cache[i] != p || !self->cache[i]) {
                if (self->obj[i]) {
                    a = Player_GetOriginIcon(p);
                    b = Player_GetPlateBack(p);
                    self->obj[i]->vf4C(Player_GetSavedName(p), b, a);
                }
                self->cache[i] = p;
            }
            MiniMatch_FieldToScreen(&x, &y, &z, *(f32 *)((u8 *)gMiniMatch + i * 0x70 + 0x934), *(f32 *)((u8 *)gMiniMatch + i * 0x70 + 0x938), 0.0f);
            if (self->obj[i]) {
                Pane_SetPosXY(self->obj[i], x + pos[i].x, y + pos[i].y);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the names of the runners. */
extern "C" void QuickPlayScreen_HideRunnerNames(void *arg0) {
    u8 *p = (u8 *)arg0;
    u32 i;
    for (i = 0; i < 3; i++, p += 4) {
        VArg4F9190 *o = *(VArg4F9190 **)(p + 0x210);
        if (o != 0) {
            o->vf10(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void QuickPlayResult_ShowResult(void *, u8, s32);
/* At the fastest speed, writes what the last batter did. */
extern "C" void QuickPlayScreen_RefreshResult(void *arg0) {
    VCls5097CC *o;
    u8 v;
    if (gQuickPlaySpeed > 1) {
        o = *(VCls5097CC **)((u8 *)arg0 + 0x1FC);
        if (o == NULL) return;
        o->vf10(0);
        return;
    }
    v = gAtBat[0x37CC4];
    if (v == 0xFF || *(s32 *)(gAtBat + 0x37C60) == 0) {
        o = *(VCls5097CC **)((u8 *)arg0 + 0x1FC);
        if (o == NULL) return;
        o->vf10(0);
        return;
    }
    if (v > 0x88) return;
    o = *(VCls5097CC **)((u8 *)arg0 + 0x1FC);
    if (o == NULL) return;
    o->vf10(1);
    QuickPlayResult_ShowResult(*(void **)((u8 *)arg0 + 0x1FC), v, 0);
}
#pragma cplusplus reset

/* Writes the state of the match on the scoreboard of the quick play screen. */
void QuickPlayScreen_RefreshScoreboard(u8 *arg0) {
    extern u8 *gAtBat;
    extern s32 Scoreboard_SetState(s32, u8 *, u8 *, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
    if (*(s32 *)(arg0 + 0x21C) != 0) {
        Scoreboard_SetState(*(s32 *)(arg0 + 0x21C),
                   *(u8 **)(gMatch + 0x19EF8),
                   *(u8 **)(gMatch + 0x19EFC),
                   gMatch[0], gMatch[2], gMatch[4],
                   gMatch[0x12], gMatch[0x14],
                   gMatch[0x1A], gMatch[0x1B], gMatch[0x1C],
                   (*(u8 **)(gMatch + 0x19EF8))[0x803],
                   (*(u8 **)(gMatch + 0x19EFC))[0x803],
                   gAtBat[0x37B90], gAtBat[0x37BB8],
                   gAtBat[0x37BE0], gAtBat[0x375D8]);
    }
}
#pragma cplusplus on
extern "C" s32 RunsFlip_Update(...);
extern "C" void *RunsFlip_IsVisible(u8 *arg0);
extern "C" void QuickPlayScreen_HideRunsFlip(u8 *arg0);
extern "C" void RunsFlip_Start(void *arg0, u8 arg1);
struct V50C94C { virtual void v0(); virtual void v1(); virtual void v2(s32); };
/* Shows the big runs of both teams for a second when one of them scores. */
extern "C" void QuickPlayScreen_UpdateRunsFlip(u8 *self) {
    if (((s32 (*)(void))Match_IsSuccessMode)() != 0 || ((s32 (*)(void))Match_IsLifeMode)() != 0) {
        return;
    }
    if (((u8 *)gMiniMatch)[0x46] == 3 && ((u8 (*)(void))MiniMatch_IsBallInPlay)() != 0) {
        if (*(void **)(self + 0x228) != 0) {
            RunsFlip_SetVisible(*(void **)(self + 0x228), 0);
        }
        ((u8 *)gMiniMatch)[0x1BB] = 0;
        return;
    }
    if (((u8 *)gMiniMatch)[0x1BC] != (*(u8 **)(gMatch + 0x20000 - 0x6108))[0x803]) {
        ((u8 *)gMiniMatch)[0x1BB] = 0x3C;
        ((u8 *)gMiniMatch)[0x1BC] = (*(u8 **)(gMatch + 0x20000 - 0x6108))[0x803];
        if (*(void **)(self + 0x228) != 0) {
            RunsFlip_Start(*(void **)(self + 0x228), 0);
        }
    }
    if (((u8 *)gMiniMatch)[0x1BD] != (*(u8 **)(gMatch + 0x20000 - 0x6104))[0x803]) {
        ((u8 *)gMiniMatch)[0x1BB] = 0x3C;
        ((u8 *)gMiniMatch)[0x1BD] = (*(u8 **)(gMatch + 0x20000 - 0x6104))[0x803];
        if (*(void **)(self + 0x228) != 0) {
            RunsFlip_Start(*(void **)(self + 0x228), 1);
        }
    }
    if (((u8 *)gMiniMatch)[0x1BB] == 0x3C && *(void **)(self + 0x228) != 0) {
        RunsFlip_SetVisible(*(void **)(self + 0x228), 1);
    }
    if (((u8 *)gMiniMatch)[0x1BB] == 0) {
        QuickPlayScreen_HideRunsFlip(self);
        return;
    }
    ((u8 *)gMiniMatch)[0x1BB]--;
    if (gQuickPlaySpeed != 1) {
        if (*(u8 **)(self + 0x228) != 0 && RunsFlip_IsVisible(*(u8 **)(self + 0x228)) != 0) {
            ((void (*)(void *))RunsFlip_Update)(*(void **)(self + 0x228));
        }
        if (*(V50C94C **)(self + 0x74) != 0) {
            (*(V50C94C **)(self + 0x74))->v2(0);
        }
        if (*(V50C94C **)(self + 0x7C) != 0) {
            (*(V50C94C **)(self + 0x7C))->v2(0);
        }
        if (*(V50C94C **)(self + 0x78) != 0) {
            (*(V50C94C **)(self + 0x78))->v2(0);
        }
        if (*(void **)(self + 0x1F4) != 0) {
            CallText_Show(*(void **)(self + 0x1F4), 0);
        }
        *(u16 *)((u8 *)gMiniMatch + 0x44) = 0;
    }
}
#pragma cplusplus reset

/* Hides the big runs of both teams. */
void QuickPlayScreen_HideRunsFlip(u8 *arg0) {
    if (*(void **)(arg0 + 0x228) != 0) {
        RunsFlip_SetVisible(*(void **)(arg0 + 0x228), 0);
    }
}

extern void QuickLifePanel_Refresh(void *);

/* Notes the runs that have already been shown. */
void QuickPlayScreen_NoteRuns(void) {
    ((Bss_EAD8b *)gMiniMatch)->unk1BC = *(u8 *)(*(u8 **)(gMatch + 0x19EF8) + 0x803);
    ((Bss_EAD8b *)gMiniMatch)->unk1BD = *(u8 *)(*(u8 **)(gMatch + 0x19EFC) + 0x803);
    ((Bss_EAD8b *)gMiniMatch)->unk1BB = 0;
}

extern void ShiftPanel_RefreshNames(void *);
#pragma cplusplus on
struct VObjCBF4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
/* Refreshes and shows the panel of MLB Life on the quick play screen. */
extern "C" void QuickPlayScreen_RefreshLifePanel(u8 *arg0) {
    VObjCBF4 *o = *(VObjCBF4 **)(arg0 + 0x23C);
    if (o != 0) {
        QuickLifePanel_Refresh(o);
        (*(VObjCBF4 **)(arg0 + 0x23C))->vf10(1);
    }
}
#pragma cplusplus reset

/* Tells which controller the user has, to draw its buttons. */
u8 QuickPlayScreen_GetController(void) {
    extern u8 *gGameState;
    return gGameState[0x2B8];
}
#pragma cplusplus on
extern "C" s32 Engine_GetFrameCount(void);
extern "C" s32 QuickPlay_GetButtonPicture(u8);
extern "C" void *QuickPlay_GetButtonFile(void);
extern "C" void *Picture_ResolveData(s32, void *);
extern "C" u8 QuickPlayScreen_GetController(void);
extern "C" void QuickPlayScreen_SetStopButton(u8 *, s32);
extern "C" void QuickPlayScreen_ResetButtons(u8 *);
extern "C" void *PictureAnim_ResolveData(s32, u32);
extern "C" void PictureAnim_SetData(void *, void *);
extern "C" void PictureAnim_SetPlaying(void *, s32);
extern "C" void PictureAnim_SetLoop(void *, s32);
extern "C" void PictureGroup_SetY(void *, s32, f32);
extern "C" void InningBoard_Show(void *, s32);
extern "C" u8 lbl_1_bss_1E74C;
/* the plates over the field: each one is a part of the match file that can be shown with another picture */
#define PLATE_5065C8(i, on) PictureGroup_Show(self->plates[i], on, 0)
#define PLATE_PIC_5065C8(i, on, pic) PictureGroup_Show(self->plates[i], on, Picture_ResolveData(0x2A4, (void *)(pic)))
/* the picture of the button that calls a function of the play */
#define BUTTON_5065C8(kind) ((s32 (*)(void *, s32))Picture_ResolveData)(QuickPlay_GetButtonFile(), QuickPlay_GetButtonPicture(kind))
/* lights one mark: a sprite of its own with three buttons, a picture of a plate with one or two */
#define MARK_50CC58(sprite, plateA, picA, plateB, picB) \
    switch (((u8 (*)(void *))QuickPlayScreen_GetController)(self)) { \
    case 3: \
        SHOW_5065C8(self->sprites[sprite], 1); \
        break; \
    case 1: \
        PLATE_PIC_5065C8(plateA, 1, picA); \
        break; \
    case 2: \
        PLATE_PIC_5065C8(plateB, 1, picB); \
        break; \
    }
/* puts up the help of the play: the big button, its plates and the mark of what was asked for last */
extern "C" void QuickPlayScreen_RefreshOrders(Hud_5065C8 *self, s32 first) {
    u32 i;
    s32 held;
    s32 near;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    self->unk28E = 0;
    if (self->plateMode != 0) {
        return;
    }
    if (((u8 *)gMiniMatch)[0x51] != 0) {
        if (self->sprites[41] != 0) {
            SHOW_5065C8(self->sprites[41], 0);
        }
        lbl_1_bss_1E74C = 0;
        if (Engine_GetFrameCount() & 8) {
            Picture_SetData(self->sprites[38], BUTTON_5065C8(0));
            held = 1;
        } else {
            Picture_SetData(self->sprites[38], BUTTON_5065C8(1));
            held = 0;
        }
        QuickPlayScreen_ResetButtons((u8 *)self);
        PLATE_5065C8(12, 1);
        PLATE_PIC_5065C8(12, 0, 0x400395B8);
        PLATE_PIC_5065C8(12, held, 0x40039528);
        PLATE_PIC_5065C8(12, held == 0, 0x40039570);
        QuickPlayScreen_SetStopButton((u8 *)self, 1);
    } else {
        Picture_SetData(self->sprites[38], BUTTON_5065C8(2));
        if (((u8 *)gMiniMatch)[0x52] == 1) {
            ((u8 *)gMiniMatch)[0x52] = 2;
            PictureAnim_SetData(self->touchList, PictureAnim_ResolveData(0xD41, 0x4001F1D0));
            PictureAnim_SetPlaying(self->touchList, 1);
            PictureAnim_SetLoop(self->touchList, 1);
            if (self->sprites[41] != 0) {
                SHOW_5065C8(self->sprites[41], 1);
                lbl_1_bss_1E74C = 1;
            }
        }
        QuickPlayScreen_ResetButtons((u8 *)self);
        PLATE_PIC_5065C8(12, 1, 0x400395B8);
        PLATE_PIC_5065C8(12, 0, 0x40039528);
        PLATE_PIC_5065C8(12, 0, 0x40039570);
        QuickPlayScreen_SetStopButton((u8 *)self, 1);
    }
    if (lbl_1_bss_1E74C != 0) {
        PictureGroup_SetY(self->plates[12], 0, 414.0f);
        PictureGroup_SetY(self->plates[15], 0, 413.0f);
        PictureGroup_SetY(self->plates[17], 0, 413.0f);
        PictureGroup_SetY(self->plates[16], 0, 414.0f);
    } else {
        PictureGroup_SetY(self->plates[12], 0, 415.0f);
        PictureGroup_SetY(self->plates[15], 0, 414.0f);
        PictureGroup_SetY(self->plates[17], 0, 414.0f);
        PictureGroup_SetY(self->plates[16], 0, 415.0f);
    }
    if (first != 0 && gQuickPlaySpeed == 1) {
        if (self->window != 0) {
            InningBoard_Show(self->window, 1);
        }
        return;
    }
    if (gQuickPlaySpeed == 1) {
        for (i = 25; i < 39; i++) {
            SHOW_5065C8(self->sprites[(u8)i], 0);
        }
        PLATE_5065C8(12, 0);
        for (i = 18; i <= 29; i++) {
            if (self->plates[(u8)i] != 0) {
                PLATE_5065C8((u8)i, 0);
            }
        }
        QuickPlayScreen_SetStopButton((u8 *)self, 0);
        for (i = 4; i <= 7; i++) {
            if (self->plates[(u8)i] != 0) {
                PLATE_5065C8((u8)i, 0);
            }
        }
        return;
    }
    near = 0;
    if (*(u16 *)(gGameState + 4) != 0) {
        if (gMatch[2] != 0) {
            near = 1;
        }
    } else {
        if (gMatch[2] == 0) {
            near = 1;
        }
    }
    self->unk28E = 1;
    switch (((u8 (*)(void *))QuickPlayScreen_GetController)(self)) {
    case 3:
        if (near != 0) {
            PLATE_5065C8(26, 0);
            PLATE_5065C8(27, 0);
            PLATE_5065C8(4, 1);
            PLATE_5065C8(6, 0);
            PLATE_5065C8(5, 0);
            PLATE_5065C8(7, 0);
            PLATE_5065C8(28, 1);
            PLATE_5065C8(29, 0);
            SHOW_5065C8(self->sprites[36], 0);
            SHOW_5065C8(self->sprites[37], 0);
        } else {
            PLATE_5065C8(26, 0);
            PLATE_5065C8(27, 0);
            PLATE_5065C8(4, 0);
            PLATE_5065C8(6, 1);
            PLATE_5065C8(5, 0);
            PLATE_5065C8(7, 0);
            PLATE_5065C8(28, 0);
            PLATE_5065C8(29, 1);
            SHOW_5065C8(self->sprites[36], 0);
            SHOW_5065C8(self->sprites[37], 0);
        }
        break;
    case 1:
    case 2:
        if (near != 0) {
            PLATE_5065C8(26, 0);
            PLATE_5065C8(27, 0);
            PLATE_5065C8(4, 1);
            PLATE_5065C8(6, 0);
            PLATE_5065C8(5, 1);
            PLATE_5065C8(7, 0);
            PLATE_5065C8(28, 0);
            PLATE_5065C8(29, 0);
            SHOW_5065C8(self->sprites[36], 0);
            SHOW_5065C8(self->sprites[37], 0);
        } else {
            PLATE_5065C8(26, 0);
            PLATE_5065C8(27, 0);
            PLATE_5065C8(4, 0);
            PLATE_5065C8(6, 1);
            PLATE_5065C8(5, 0);
            PLATE_5065C8(7, 1);
            PLATE_5065C8(28, 0);
            PLATE_5065C8(29, 0);
            SHOW_5065C8(self->sprites[36], 0);
            SHOW_5065C8(self->sprites[37], 0);
        }
        break;
    }
    SHOW_5065C8(self->sprites[28], 0);
    SHOW_5065C8(self->sprites[29], 0);
    SHOW_5065C8(self->sprites[30], 0);
    SHOW_5065C8(self->sprites[31], 0);
    SHOW_5065C8(self->sprites[35], 0);
    SHOW_5065C8(self->sprites[32], 0);
    SHOW_5065C8(self->sprites[33], 0);
    SHOW_5065C8(self->sprites[34], 0);
    PLATE_5065C8(24, 0);
    PLATE_5065C8(25, 0);
    PLATE_5065C8(19, 0);
    PLATE_5065C8(20, 0);
    if (near != 0) {
        switch (*(u16 *)((u8 *)gMiniMatch + 0x1CA)) {
        case 0:
            MARK_50CC58(29, 24, 0x4002A464, 19, 0x4002A8EC);
            break;
        case 15:
            MARK_50CC58(31, 24, 0x4002A4F4, 19, 0x4002A97C);
            break;
        case 16:
            MARK_50CC58(30, 24, 0x4002A4AC, 19, 0x4002A934);
            break;
        case 14:
            MARK_50CC58(28, 24, 0x4002A41C, 19, 0x4002A8A4);
            break;
        }
        switch (*(u16 *)((u8 *)gMiniMatch + 0x1CA)) {
        case 20:
            MARK_50CC58(32, 25, 0x4002A314, 20, 0x4002A79C);
            break;
        case 19:
            MARK_50CC58(33, 25, 0x4002A35C, 20, 0x4002A82C);
            break;
        case 17:
            MARK_50CC58(34, 25, 0x4002A3A4, 20, 0x4002A754);
            break;
        case 18:
            MARK_50CC58(35, 25, 0x4002A2CC, 20, 0x4002A7E4);
            break;
        }
    } else {
        switch (*(u16 *)((u8 *)gMiniMatch + 0x1D0)) {
        case 0:
            MARK_50CC58(29, 24, 0x4002A464, 19, 0x4002A8EC);
            break;
        case 3:
            MARK_50CC58(31, 24, 0x4002A4F4, 19, 0x4002A97C);
            break;
        case 4:
            MARK_50CC58(30, 24, 0x4002A4AC, 19, 0x4002A934);
            break;
        case 2:
            MARK_50CC58(28, 24, 0x4002A41C, 19, 0x4002A8A4);
            break;
        case 1:
            MARK_50CC58(28, 24, 0x4002A41C, 19, 0x4002A8A4);
            break;
        }
    }
}
#pragma cplusplus reset

extern void *Picture_ResolveData(s32, void *);
extern u8 QuickPlayScreen_GetController(void);
/* Lights or turns off the drawing of the button that stops the match. */
void QuickPlayScreen_SetStopButton(u8 *arg0, s32 arg1) {
    PictureGroup_Show(*(void **)(arg0 + 0x15C), 0, 0);
    PictureGroup_Show(*(void **)(arg0 + 0x164), 0, 0);
    PictureGroup_Show(*(void **)(arg0 + 0x160), 0, 0);
    switch (((u8 (*)(void *))QuickPlayScreen_GetController)(arg0)) {
    case 3:
        PictureGroup_Show(*(void **)(arg0 + 0x15C), arg1, 0);
        break;
    case 1:
        PictureGroup_Show(*(void **)(arg0 + 0x164), arg1, Picture_ResolveData(0x2A4, (void *)0x400385AC));
        break;
    case 2:
        PictureGroup_Show(*(void **)(arg0 + 0x160), arg1, Picture_ResolveData(0x2A4, (void *)0x40038A28));
        break;
    }
}

/* The same for the small button seen when the help is closed. */
void QuickPlayScreen_SetSmallStopButton(u8 *arg0, s32 arg1) {
    PictureGroup_Show(*(void **)(arg0 + 0x14C), 0, Picture_ResolveData(0x2A4, (void *)0x40000D18));
    PictureGroup_Show(*(void **)(arg0 + 0x14C), 0, Picture_ResolveData(0x2A4, (void *)0x40000C88));
    PictureGroup_Show(*(void **)(arg0 + 0x14C), 0, Picture_ResolveData(0x2A4, (void *)0x40000CD0));
    switch (((u8 (*)(void *))QuickPlayScreen_GetController)(arg0)) {
    case 3:
        PictureGroup_Show(*(void **)(arg0 + 0x14C), arg1, Picture_ResolveData(0x2A4, (void *)0x40000D18));
        break;
    case 1:
        PictureGroup_Show(*(void **)(arg0 + 0x14C), arg1, Picture_ResolveData(0x2A4, (void *)0x40000C88));
        break;
    case 2:
        PictureGroup_Show(*(void **)(arg0 + 0x14C), arg1, Picture_ResolveData(0x2A4, (void *)0x40000CD0));
        break;
    }
}
#pragma cplusplus on
struct V50DE { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S50DE { u8 pad0[0x74]; V50DE *obj[0x40]; };
#define V(i) (((S50DE *)o)->obj[i])
/* Shows or hides the help of the orders as the user has left it. */
extern "C" void QuickPlayScreen_ShowOrderHelp(u8 *o) {
    s32 i;
    u32 j;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    for (i = 26; i < 38; i++) {
        V(i)->vf10(0);
    }
    ((void (*)(void *, s32, void *))PictureGroup_Show)(*(void **)(o + 0x17C), 0, 0);
    ((void (*)(void *, s32, void *))PictureGroup_Show)(*(void **)(o + 0x168), 0, 0);
    switch (((u8 (*)(void *))QuickPlayScreen_GetController)(o)) {
    case 3:
        switch (o[0x27A]) {
        case 0:
            for (j = 25; j < 39; j++) {
                V(j)->vf10(1);
            }
            break;
        case 2:
            for (j = 25; j < 39; j++) {
                V(j)->vf10(0);
            }
            break;
        }
        break;
    case 1:
        switch (o[0x27A]) {
        case 0:
            V(25)->vf10(1);
            V(38)->vf10(1);
            ((void (*)(void *, s32, void *))PictureGroup_Show)(*(void **)(o + 0x17C), 1, 0);
            break;
        case 2:
            ((void (*)(void *, s32, void *))PictureGroup_Show)(*(void **)(o + 0x17C), 0, 0);
            break;
        }
        break;
    case 2:
        switch (o[0x27A]) {
        case 0:
            V(25)->vf10(1);
            V(38)->vf10(1);
            ((void (*)(void *, s32, void *))PictureGroup_Show)(*(void **)(o + 0x168), 1, 0);
            break;
        case 2:
            ((void (*)(void *, s32, void *))PictureGroup_Show)(*(void **)(o + 0x168), 0, 0);
            break;
        }
        break;
    }
}
#pragma cplusplus reset

/* Puts back the pictures of the seven drawings of buttons. */
void QuickPlayScreen_ResetButtons(u8 *self) {
    PictureGroup_SetParent(*(void **)(self + 0x154), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x154), 0x2A4, 0x40038408);
    PictureGroup_SetRoot(*(void **)(self + 0x154), 0);
    PictureGroup_SetParent(*(void **)(self + 0x148), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x148), 0x2A4, 0x40000BE0);
    PictureGroup_SetRoot(*(void **)(self + 0x148), 0);
    PictureGroup_SetParent(*(void **)(self + 0x150), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x150), 0x2A4, 0x400395F0);
    PictureGroup_SetRoot(*(void **)(self + 0x150), 0);
    PictureGroup_SetParent(*(void **)(self + 0x15C), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x15C), 0x2A4, 0x400384E0);
    PictureGroup_SetRoot(*(void **)(self + 0x15C), 0);
    PictureGroup_SetParent(*(void **)(self + 0x160), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x160), 0x2A4, 0x40038A6C);
    PictureGroup_SetRoot(*(void **)(self + 0x160), 0);
    PictureGroup_SetParent(*(void **)(self + 0x164), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x164), 0x2A4, 0x400385E4);
    PictureGroup_SetRoot(*(void **)(self + 0x164), 0);
    PictureGroup_SetParent(*(void **)(self + 0x14C), *(void **)(self + 0x4C));
    PictureGroup_Load(*(void **)(self + 0x14C), 0x2A4, 0x40000D50);
    PictureGroup_SetRoot(*(void **)(self + 0x14C), 0);
}
#pragma cplusplus on
extern "C" void QuickPlayScreen_NoteRuns(void);
extern "C" void QuickPlayScreen_HideRunsFlip(u8 *);
extern "C" void InningBoard_Show(void *, s32);
/* Shows the small button, or the whole help, by the speed and by what the user has open. */
extern "C" void QuickPlayScreen_RefreshButtons(void *arg0) {
    Hud_5065C8 *self = (Hud_5065C8 *)arg0;
    u32 i;
    s32 shown;
    if (Match_IsSuccessMode() || Match_IsLifeMode()) {
        return;
    }
    if (gQuickPlaySpeed == 1 || self->plateMode == 2) {
        for (i = 25; i < 39; i++) {
            if (self->sprites[i] != 0) {
                SHOW_5065C8(self->sprites[i], 0);
            }
        }
        if (gQuickPlaySpeed == 1) {
            ((void (*)(void *))QuickPlayScreen_NoteRuns)(self);
            QuickPlayScreen_HideRunsFlip((u8 *)self);
        } else if (self->window != 0) {
            InningBoard_Show(self->window, 0);
        }
        shown = 1;
        if (((u8 *)gMiniMatch)[0x51] != 0) {
            s32 held;
            if (Engine_GetFrameCount() & 8) {
                held = 1;
                Picture_SetData(self->sprites[40], BUTTON_5065C8(0));
            } else {
                held = 0;
                Picture_SetData(self->sprites[40], BUTTON_5065C8(1));
            }
            QuickPlayScreen_ResetButtons((u8 *)self);
            PLATE_5065C8(8, 1);
            PLATE_5065C8(9, 1);
            PLATE_PIC_5065C8(10, 0, 0x40000B18);
            PLATE_PIC_5065C8(10, held, 0x40000B60);
            PLATE_PIC_5065C8(10, held == 0, 0x40000BA8);
            QuickPlayScreen_SetSmallStopButton((u8 *)self, 1);
        } else {
            Picture_SetData(self->sprites[40], BUTTON_5065C8(2));
            PLATE_5065C8(8, 1);
            PLATE_5065C8(9, 1);
            QuickPlayScreen_ResetButtons((u8 *)self);
            PLATE_PIC_5065C8(10, 1, 0x40000B18);
            PLATE_PIC_5065C8(10, 0, 0x40000B60);
            PLATE_PIC_5065C8(10, 0, 0x40000BA8);
            QuickPlayScreen_SetSmallStopButton((u8 *)self, 1);
        }
        if (self->plateMode == 2) {
            PLATE_5065C8(0, 0);
            PLATE_5065C8(1, 1);
            QuickPlayScreen_SetStopButton((u8 *)self, 0);
            PLATE_5065C8(14, 0);
            PLATE_5065C8(3, 0);
        } else {
            PLATE_5065C8(0, 0);
            PLATE_5065C8(1, 0);
            QuickPlayScreen_SetStopButton((u8 *)self, 0);
            PLATE_5065C8(14, 0);
            PLATE_5065C8(3, 0);
        }
    } else {
        QuickPlayScreen_ResetButtons((u8 *)self);
        PLATE_5065C8(8, 0);
        PLATE_5065C8(9, 0);
        PLATE_5065C8(10, 0);
        QuickPlayScreen_SetSmallStopButton((u8 *)self, 0);
        if (self->window != 0) {
            InningBoard_Show(self->window, 0);
        }
        PLATE_5065C8(0, 0);
        PLATE_5065C8(1, 0);
        QuickPlayScreen_ShowOrderHelp((u8 *)self);
        shown = 0;
    }
    SHOW_5065C8(self->sprites[39], shown);
    SHOW_5065C8(self->sprites[40], 0);
    if (self->plateMode == 2) {
        SHOW_5065C8(self->sprites[40], 0);
    }
    if (Match_IsLeagueMode() != 0) {
        for (i = 2; i < 30; i++) {
            if (self->plates[i] != 0) {
                PLATE_5065C8(i, 0);
            }
        }
        PLATE_5065C8(0, 0);
        PLATE_5065C8(1, 1);
        QuickPlayScreen_ShowOrderHelp((u8 *)self);
        for (i = 25; i < 42; i++) {
            if (self->sprites[i] != 0) {
                SHOW_5065C8(self->sprites[i], 0);
            }
        }
    }
}
#pragma cplusplus reset

/* Refreshes the names of the formations on the quick play screen. */
void QuickPlayScreen_RefreshFormation(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x20C);
    if (p != NULL) {
        ShiftPanel_RefreshNames(p);
    }
}
#pragma use_lmw_stmw on
#define P50E6CC (*(u8 **)(gMatch + 0x19ef4))
/* Tells whether the one on the mound is no pitcher while there are still pitchers to bring in. */
s32 QuickPlay_NeedsRealPitcher(void) {
    s32 fn_1_18A72C(void);
    s32 found = 0;
    u32 i;
    u32 j;
    if (gMatch[0x29] == 0) {
        for (i = 0; i < 9; i++) {
            if (P50E6CC[(u8)i * 6 + 9] == 1 && (u8)Player_GetMainPosition(*(void **)(P50E6CC + P50E6CC[(u8)i * 6 + 8] * 0x2c + 0x104)) != 1) {
                if (gGameState[((s32 (*)())fn_1_18A72C)() * 0x17 + 0x108] - gGameState[((s32 (*)())fn_1_18A72C)() * 0x17 + 0x105] > 0) {
                    for (j = gGameState[((s32 (*)())fn_1_18A72C)() * 0x17 + 0x105]; (u8)j <= gGameState[((s32 (*)())fn_1_18A72C)() * 0x17 + 0x108]; j++) {
                        if ((u8)Player_GetMainPosition(*(void **)(P50E6CC + P50E6CC[(u8)j * 6 + 8] * 0x2c + 0x104)) == 1 && P50E6CC[(u8)j * 6 + 7] == 0) {
                            found = 1;
                            break;
                        }
                    }
                }
                break;
            }
        }
    }
    return found;
}
#undef P50E6CC
#pragma use_lmw_stmw reset

extern u8 *gAtBat;
extern s32 fn_1_18A72C(void);

/* Tells whether the pitcher is no longer the one who started. */
s32 QuickPlay_HasPitcherChanged(void) {
    s32 r = 0;
    u8 i;
    u8 v;
    for (i = 0; i < 9; i++) {
        if ((*(u8 **)(gMatch + 0x19EF4))[i * 6 + 9] == 1) {
            v = (*(u8 **)(gMatch + 0x19EF4) + i * 6)[8];
            break;
        }
    }
    if (v != gAtBat[0x3759A + fn_1_18A72C()]) {
        r = 1;
    }
    return r;
}

/* Tells whether the batter of the small field is at the plate, so that the match can stop. */
s32 MiniMatch_IsBatterReady(void) {
    u8 *p = (u8 *)gMiniMatch;
    if (p[0x8B0] < 3) {
        return 0;
    }
    if (p[0x8B0] > 4) {
        return 0;
    }
    if (0.0f != *(f32 *)(p + 0x8C8)) {
        return 0;
    }
    return p[0x8B3] != 0;
}
#define G50E gMatch
#define H50E ((u8 *)gMiniMatch)
typedef struct { u8 pad[0x1BE]; u8 x1BE[2]; u8 x1C0[2]; } S50E;
#pragma use_lmw_stmw on
void fn_1_50E938(void) {
    s32 Match_IsLeagueMode(void);
    u16 *p;
    u16 *q;
    u8 *a;
    u8 *b;
    s32 ia, ib;
    s32 flag;
    u8 *g;
    if (((s32 (*)())Match_IsLeagueMode)()) {
        return;
    }
    if (Match_IsSuccessMode()) {
        if (((s32 (*)())fn_1_1CBA60)()) {
            return;
        }
    } else if (Match_IsLifeMode()) {
        return;
    }
    g = G50E;
    if (*(u8 **)(g + 0x20000 - 0x6110) == g + 0x6D8) {
        a = g + 0x77A0;
        b = g + 0x10000 - 0x6498;
        ia = 0;
        ib = 1;
    } else {
        a = g + 0x10000 - 0x6498;
        b = g + 0x77A0;
        ib = 0;
        ia = 1;
    }
    flag = 0;
    if (g[2] != 0 && g[3] != 0) {
        flag = 1;
    }
    if (Match_IsSeasonMode()) {
        p = ((u16 *(*)(void))SeasonOptions_GetOwnPart)();
        q = ((u16 *(*)(void))SeasonOptions_GetOwnPart)();
    } else if (!Match_IsLifeMode()) {
        p = ((u16 *(*)(void))SuccessMatch_GetPlayChoices)();
        q = ((u16 *(*)(void))SuccessMatch_GetPlayChoices)();
    }
    if (flag) {
        if (((S50E *)(H50E + ia))->x1BE[0] != a[G50E[0x20000 - 0x60F8]]) {
            u32 v = *p;
            if (((v >> 11) & 1) && ((v >> 7) & 3) <= 1) {
                H50E[0x1A3] = 0;
            }
        }
    } else {
        if (((S50E *)(H50E + ib))->x1C0[0] != b[G50E[0x20000 - 0x6068]]) {
            u32 v = *q;
            if (((v >> 12) & 1) && ((v >> 9) & 3) <= 2) {
                H50E[0x1A3] = 0;
            }
        }
    }
    ((S50E *)(H50E + ia))->x1BE[0] = a[G50E[0x20000 - 0x60F8]];
    ((S50E *)(H50E + ib))->x1C0[0] = b[G50E[0x20000 - 0x6068]];
}
#pragma use_lmw_stmw reset

extern void *lbl_1_data_143B1C[];
/* In Success, hands the match over to the field when the last innings come. */
s32 QuickPlayScreen_CheckSuccessHandOver(u8 *arg0) {
    extern u8 *gAtBat;
    extern void QuickPlay_FinishHalfInningStart();
    extern void Match_ApplyPlaySettings();
    extern s32 fn_1_1CBA60();
    State_5065C8 s;
    if (Match_IsSuccessMode() != 0) {
        if (fn_1_1CBA60() != 0 && gMatch[0] == 8) {
            gAtBat[0x375C5] = gMatch[0x19F08];
            ((u8 *)gMiniMatch)[0x42] = arg0[0x27D];
            ((u8 *)gMiniMatch)[0x41] = 1;
            ((u8 *)gMiniMatch)[0x1A1] = 0;
            ((void (*)(u8 *))fn_1_50BC38)(arg0);
            QuickPlay_FinishHalfInningStart();
            Match_ApplyPlaySettings();
            s = (*(State_5065C8 *)lbl_1_data_143B1C);
            QuickPlayScreen_SetState(arg0, &s);
            return 1;
        }
    } else {
        Match_IsLifeMode();
    }
    return 0;
}

extern s32 QuickPlay_IsActive(void *);
/* Notes the player whose name the play asks to show, for the panel of the pitcher. */
void MiniMatch_NoteNamedPlayer(void *arg0) {
    if (QuickPlay_IsActive(arg0) != 0) {
        ((u8 *)gMiniMatch)[0x50] = 1;
        *(void **)((u8 *)gMiniMatch + 0x4C) = arg0;
    }
}

/* Destroys the quick play screen. */
void *QuickPlayScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SlideGroup_Destroy((u8 *)arg0 + 0x244, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_1_50ECA8(Obj50ECAC *self) {
    QuickPlayScreen_Update(self);
}

/* Runs the present step of the quick play screen. */
extern "C" void QuickPlayScreen_Update(Obj50ECAC *self) {
    (self->*self->m260)();
}
#pragma cplusplus reset

extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_35AD4[12] = { 67, 224, 0, 0, 0, 0, 1, 0, 0, 0, 1, 96 };
void *lbl_1_data_143AB0[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_WaitAfterNotice };
void *lbl_1_data_143ABC[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_UpdatePlay };
void *lbl_1_data_143AC8[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_WaitFade };
void *lbl_1_data_143AD4[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_WaitFade };
void *lbl_1_data_143AE0[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_WaitFade };
void *lbl_1_data_143AEC[3] = { 0, (void *)0xffffffff, (void *)fn_1_5065C8 };
void *lbl_1_data_143AF8[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_WaitLifeTurnIn };
void *lbl_1_data_143B04[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_WaitLifeTurnAnswer };
void *lbl_1_data_143B10[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_GoToField };
void *lbl_1_data_143B1C[3] = { 0, (void *)0xffffffff, (void *)QuickPlayScreen_GoToField };
void *lbl_1_data_143B28[8] = {
    0, 0, (void *)QuickPlayScreen_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_506720, (void *)fn_1_50ECA8,
    (void *)QuickPlayScreen_Release, 0
};
u8 lbl_1_data_143B48[36] = {
    6, 4, 4, 4, 40, 8, 4, 5, 5, 40, 10, 5, 5, 6, 40, 13, 6, 6, 6, 40, 15, 6, 7, 7, 40, 17, 7, 7, 8, 40, 18, 7, 8, 8,
    40, 0
};
u8 lbl_1_data_143B6C[36] = {
    4, 3, 3, 4, 40, 5, 3, 3, 4, 40, 5, 3, 4, 4, 40, 7, 4, 4, 4, 40, 8, 4, 5, 5, 40, 10, 5, 5, 5, 40, 11, 5, 5, 6,
    40, 0
};
u8 lbl_1_data_143B90[32] = {
    6, 6, 6, 30, 6, 7, 8, 30, 7, 7, 8, 30, 7, 8, 9, 30, 8, 8, 9, 30, 8, 10, 10, 30, 8, 10, 10, 30, 0, 0, 0, 0
};
u32 gRecordScene[2];
u32 gRecordWatch[2];
u32 gPlayerCodeFields[2];
u32 lbl_1_bss_1E778[4];
u32 gMatchSeasonTotals[2];
u32 lbl_1_bss_1E760[4];
u32 lbl_1_bss_1E750[4];
u8 lbl_1_bss_1E74C;
s32 lbl_1_bss_1E748;
