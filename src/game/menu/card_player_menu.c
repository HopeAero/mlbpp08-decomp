/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

struct T4EC000Table { u32 w[31]; };
struct T4EC000Args { u32 w[13]; };
#pragma cplusplus on
extern "C" {
void TeamWordmark_SetTeam(void *, void *);
}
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
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void *Memory_NewInHeap(s32, s32);
extern void ScreenBase_UpdateDone(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateEnter(void *);
#pragma cplusplus on
class VCls5097CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VCls4E6554 { public:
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
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void MenuScreen_Build(void *);
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_10C98(void *, s32);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void fn_1_E4D1C(void *);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *Memory_New(u32);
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
extern void *Screen_CreatePanel(s32, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Task_Start(void *, void *, s32);
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

u8 Player_GetMainPosition(void *);
void *Screen_GetLayer(void *, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound();
void Sound_PlayEffect(void *, s32);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

#pragma cplusplus on
class Obj4EF {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b);
    u8 pad[0x2934];
    u8 unk2938;
    u8 unk2939;
    u8 pad2[6];
    s32 unk2940;
};
#pragma cplusplus reset
extern void fn_1_17308(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
extern s32 Scene_LoadCursor(void *, s32, s32);
extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_Destroy(void *, s32);

#pragma cplusplus on

extern void ListCursor_Create(void *);

#pragma cplusplus reset

extern s32 ListCursor_GetVisibleRow(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

void PlayerPlate_SetMarkVisible(u8 *, s32);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;

#pragma dont_inline on

#pragma dont_inline reset

extern void *FileData_GetAddress(int, void *);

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

#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *p, int f);

#pragma cplusplus reset

#pragma optimize_for_size on

extern void Scene_SetFiles(void *, void *, s32);
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
void MenuScreen_Refresh(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *Lineup_GetPlayerInRow(s32, s16);
extern u16 Player_GetId(void *);
extern s32 CardCollection_FindPlayer(u32, u16);
#pragma cplusplus on
class Obj4E7CC8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b);
    u8 pad[0x2938];
    s32 unk293C;
    u8 pad2[8];
    u8 unk2948[0x240];
    s32 unk2B88;
};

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
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);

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
extern "C" void MenuScreen_Refresh(void *);
extern "C" void fn_1_17308(void *);
extern "C" void *CardPlayerMenu_Create(void *);

extern "C" void *CardPlayerMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3890, 1);
    if (p != 0) {
        p = CardPlayerMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_141EA4[];
void * CardPlayerMenu_Create(void * self_) {
    void Blinker_Create(void *);
    u8 * self = (u8 *)self_;
    s32 i;
    MenuScreen_Create(self);
    *(u32 **)self = ((u32 *)lbl_1_data_141EA4);
    __construct_array(self + 0x293C, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 3);
    Picture_Create(self + 0x2C20);
    Picture_Create(self + 0x2D30);
    Pane_Create(self + 0x2E30);
    Picture_Create(self + 0x2F20);
    Picture_Create(self + 0x30B0);
    Pane_Create(self + 0x31B0);
    Picture_Create(self + 0x32A0);
    Picture_Create(self + 0x3430);
    Picture_Create(self + 0x3540);
    Picture_Create(self + 0x3650);
    Picture_Create(self + 0x3760);
    Blinker_Create(self + 0x3860);
    *(s32 *)(self + 0x2b8c) = 0;
    *(s32 *)(self + 0x2b90) = 0;
    *(s32 *)(self + 0x2b94) = 0;
    *(s32 *)(self + 0x2b98) = 0;
    *(s32 *)(self + 0x2b9c) = 0;
    for (i = 0; i < 10; i++) {
        ((s32 *)(self + 0x2BA0))[i] = 0;
        ((s32 *)(self + 0x2BC8))[i] = 0;
        ((s32 *)(self + 0x2BF0))[i] = 0;
    }
    *(s32 *)(self + 0x2D20) = 0;
    *(s32 *)(self + 0x2D24) = 0;
    *(s32 *)(self + 0x2F10) = 0;
    for (i = 0; i < 16; i++) {
        ((s32 *)(self + 0x3020))[i] = 0;
        ((s32 *)(self + 0x3060))[i] = 0;
    }
    *(s32 *)(self + 0x30A0) = 0;
    *(s32 *)(self + 0x30A4) = 0;
    *(s32 *)(self + 0x30A8) = 0;
    *(s32 *)(self + 0x3290) = 0;
    for (i = 0; i < 15; i++) {
        ((s32 *)(self + 0x33A0))[i] = 0;
        ((s32 *)(self + 0x33DC))[i] = 0;
    }
    *(s32 *)(self + 0x3418) = 0;
    *(s32 *)(self + 0x341C) = 0;
    *(s32 *)(self + 0x3420) = 0;
    *(s32 *)(self + 0x3530) = 0;
    *(s32 *)(self + 0x3640) = 0;
    *(s32 *)(self + 0x3750) = 0;
    *(s32 *)(self + 0x2938) = 0;
    self[0x2A80] = 1;
    return self;
}
#pragma cplusplus on
class Node_4EB6F4 {
public:
    virtual ~Node_4EB6F4();
    virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setScale(f32 x, f32 y); virtual void vf40(); virtual void setPlayer(void *player);
};
struct Sprite_4EB6F4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible);
};
/* the screen of one side's roster: ten batters, then the pitchers (or relief pitchers) on two pages */
struct RosterScreen_4EB6F4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void openDetail();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 choose(s32 entry); virtual s32 cancel();
    u8 pad4[0x2938 - 4];
    s32 list;               /* 0x2938: 0 starters, 1 and 2 the pages */
    u8 menus[3][0x6C];      /* 0x293C */
    u8 onFirstPage;         /* 0x2A80 */
    u8 pad2A81[3];
    s32 team;               /* 0x2A84 */
    s32 teamKind;           /* 0x2A88 */
    s16 starterCount;       /* 0x2A8C */
    s16 benchCount;         /* 0x2A8E */
    s16 bullpenCount;       /* 0x2A90 */
    s16 starters[10];       /* 0x2A92 */
    s16 bench[16];          /* 0x2AA6 */
    s16 bullpen[16];        /* 0x2AC6 */
    u8 pad2AE6[2];
    s32 starterSlots[10];   /* 0x2AE8 */
    s32 benchSlots[16];     /* 0x2B10 */
    s32 bullpenSlots[15];   /* 0x2B50 */
    Node_4EB6F4 *cursor;    /* 0x2B8C */
    Node_4EB6F4 *background;    /* 0x2B90 */
    Node_4EB6F4 *emblem;    /* 0x2B94 */
    Node_4EB6F4 *teamName;  /* 0x2B98 */
    Node_4EB6F4 *board;     /* 0x2B9C */
    Node_4EB6F4 *starterNames[10];  /* 0x2BA0 */
    Node_4EB6F4 *starterMarks[10];  /* 0x2BC8 */
    Node_4EB6F4 *orderNumbers[10];  /* 0x2BF0 */
    u8 pad2C18[8];
    u8 starterLayer[0x100]; /* 0x2C20 */
    Node_4EB6F4 *starterImage;  /* 0x2D20 */
    Node_4EB6F4 *starterShade;  /* 0x2D24 */
    u8 pad2D28[8];
    u8 starterShadeLayer[0x100];    /* 0x2D30 */
    Sprite_4EB6F4 benchGroup;   /* 0x2E30 */
    u8 pad2E34[0x2F10 - 0x2E34];
    Node_4EB6F4 *benchImage;    /* 0x2F10 */
    u8 pad2F14[0x2F20 - 0x2F14];
    u8 benchLayer[0x100];   /* 0x2F20 */
    Node_4EB6F4 *benchNames[16];    /* 0x3020 */
    Node_4EB6F4 *benchMarks[16];    /* 0x3060 */
    Node_4EB6F4 *benchTitle;    /* 0x30A0 */
    Node_4EB6F4 *benchArrow;    /* 0x30A4 */
    Node_4EB6F4 *benchShade;    /* 0x30A8 */
    u8 pad30AC[4];
    u8 benchShadeLayer[0x100];  /* 0x30B0 */
    Sprite_4EB6F4 bullpenGroup; /* 0x31B0 */
    u8 pad31B4[0x3290 - 0x31B4];
    Node_4EB6F4 *bullpenImage;  /* 0x3290 */
    u8 pad3294[0x32A0 - 0x3294];
    u8 bullpenLayer[0x100]; /* 0x32A0 */
    Node_4EB6F4 *bullpenNames[15];  /* 0x33A0 */
    Node_4EB6F4 *bullpenMarks[15];  /* 0x33DC */
    Node_4EB6F4 *bullpenTitle;  /* 0x3418 */
    Node_4EB6F4 *bullpenArrow;  /* 0x341C */
    Node_4EB6F4 *bullpenShade;  /* 0x3420 */
    u8 pad3424[0x3430 - 0x3424];
    u8 bullpenShadeLayer[0x100];    /* 0x3430 */
    Node_4EB6F4 *starterFrames; /* 0x3530 */
    u8 pad3534[0x3540 - 0x3534];
    u8 starterFrameLayer[0x100];    /* 0x3540 */
    Node_4EB6F4 *benchFrames;   /* 0x3640 */
    u8 pad3644[0x3650 - 0x3644];
    u8 benchFrameLayer[0x100];  /* 0x3650 */
    Node_4EB6F4 *bullpenFrames; /* 0x3750 */
    u8 pad3754[0x3760 - 0x3754];
    u8 bullpenFrameLayer[0x100];    /* 0x3760 */
    u8 blinker[0x24];       /* 0x3860 */
    void *panelFile;        /* 0x3884 */
    void *panelLayout;      /* 0x3888 */
    void *panelColors;      /* 0x388C */
};
extern "C" void Blinker_Destroy(void *, s32);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void ListCursor_Destroy(void *, s32);
extern "C" void MenuScreen_Destroy(void *, int);
extern "C" void *lbl_1_data_141EA4[];
#define FREE_4EB978(part) if (part != 0) { delete part; part = 0; }
#define AT_4EB978(offset) ((RosterScreen_4EB6F4 *)((u8 *)self + (offset)))
#define FREE_AT_4EB978(part) node = slot->part[0]; if (node != 0) { delete node; slot = AT_4EB978(offset); slot->part[0] = 0; }
#define FREE_LAST_4EB978(part) node = slot->part[0]; if (node != 0) { delete node; AT_4EB978(offset)->part[0] = 0; }
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *CardPlayerMenu_Destroy(void *arg0, s32 arg1) {
    RosterScreen_4EB6F4 *self = (RosterScreen_4EB6F4 *)arg0;
    s32 i;
    s32 offset;
    s32 j;
    RosterScreen_4EB6F4 *slot;
    Node_4EB6F4 *node;
    if (self != 0) {
        *(u32 **)self = ((u32 *)lbl_1_data_141EA4);
        FREE_4EB978(self->cursor)
        FREE_4EB978(self->background)
        FREE_4EB978(self->emblem)
        FREE_4EB978(self->teamName)
        FREE_4EB978(self->board)
        for (i = 0, offset = 0; i < 10; i++, offset += 4) {
            slot = AT_4EB978(offset);
            FREE_AT_4EB978(starterNames)
            FREE_AT_4EB978(starterMarks)
            FREE_LAST_4EB978(orderNumbers)
        }
        FREE_4EB978(self->starterImage)
        FREE_4EB978(self->starterShade)
        FREE_4EB978(self->benchImage)
        for (j = 0, offset = 0; j < 16; j++, offset += 4) {
            slot = AT_4EB978(offset);
            FREE_AT_4EB978(benchNames)
            FREE_LAST_4EB978(benchMarks)
        }
        FREE_4EB978(self->benchTitle)
        FREE_4EB978(self->benchArrow)
        FREE_4EB978(self->benchShade)
        FREE_4EB978(self->bullpenImage)
        for (j = 0, offset = 0; j < 15; j++, offset += 4) {
            slot = AT_4EB978(offset);
            FREE_AT_4EB978(bullpenNames)
            FREE_LAST_4EB978(bullpenMarks)
        }
        FREE_4EB978(self->bullpenTitle)
        FREE_4EB978(self->bullpenArrow)
        FREE_4EB978(self->bullpenShade)
        FREE_4EB978(self->starterFrames)
        FREE_4EB978(self->benchFrames)
        FREE_4EB978(self->bullpenFrames)
        Blinker_Destroy(self->blinker, -1);
        Picture_Destroy(self->bullpenFrameLayer, -1);
        Picture_Destroy(self->benchFrameLayer, -1);
        Picture_Destroy(self->starterFrameLayer, -1);
        Picture_Destroy(self->bullpenShadeLayer, -1);
        Picture_Destroy(self->bullpenLayer, -1);
        Pane_Destroy(&self->bullpenGroup, -1);
        Picture_Destroy(self->benchShadeLayer, -1);
        Picture_Destroy(self->benchLayer, -1);
        Pane_Destroy(&self->benchGroup, -1);
        Picture_Destroy(self->starterShadeLayer, -1);
        Picture_Destroy(self->starterLayer, -1);
        __destroy_arr(self->menus, (void *)ListCursor_Destroy, 0x6C, 3);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void CardPlayerMenu_Init(VCls4E6554 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}

extern "C" void CardPlayerMenu_Release(void *arg0) {
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xC8);
    fn_1_E4D1C(arg0);
}

/* the picture file of each team */
__declspec(section ".rodata") static struct T4EC000Table teamPictures_4EC000 = { {
    0x83, 0x83, 0x85, 0x87, 0x88, 0x89, 0x8A, 0x8B, 0x8C, 0x8D,
    0x8E, 0x8F, 0x90, 0x91, 0x92, 0x93, 0x94, 0x95, 0x96, 0x97,
    0x98, 0x99, 0x9A, 0x9B, 0x9C, 0x9D, 0x9E, 0x9F, 0xA0, 0xA1,
    0xA2,
} };
/* the files the screen loads; the last but one is the team's picture */
__declspec(section ".rodata") static struct T4EC000Args screenFiles_4EC000 = { {
    0x1F, 0x647, 0x3DF, 0x69B, 0x29F, 0x7BF, 0x689, 0x609, 0x687, 0xBDD,
    0x84, 0, 0,
} };
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on
extern "C" void CardPlayerMenu_RequestFiles(u8 *arg0) {
    struct T4EC000Args args;
    struct T4EC000Table table;

    *(s32 *)(arg0 + 0x2A84) = Scene_LoadCursor(Scene_GetManager(), 0x3E, 0);
    table = teamPictures_4EC000;
    args = screenFiles_4EC000;
    args.w[11] = table.w[*(s32 *)(arg0 + 0x2A84)];
    Scene_SetFiles(Scene_GetManager(), &args, 1);
    Screen_SetState(arg0, 2);
}
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *FileData_GetAddress(int, void *);
extern "C" void PlayerTable_SetMainTable(void *, s32, s32);
extern "C" void Roster_SetTeamTable(void *, s32, s32, s32);
extern "C" void Roster_SetFreeAgentTable(void *, s32);
extern "C" s32 CardPlayerMenu_GetLeague(u8 *);
extern "C" void Lineup_InitRequest(void *);
extern "C" void fn_1_3FE010(s32, u8, void *);
extern "C" u8 Lineup_GetStarterCount(s32);
extern "C" u8 Lineup_GetFirstStarter(s32);
extern "C" u8 Lineup_GetBenchCount(s32);
extern "C" u8 Lineup_GetFirstBench(s32);
extern "C" u8 Lineup_GetRelieverCount(s32);
extern "C" u8 Lineup_GetFirstReliever(s32);
extern "C" u8 Lineup_GetMinorFielderCount(s32);
extern "C" u8 Lineup_GetFirstMinorFielder(s32);
extern "C" u8 Lineup_GetMinorPitcherCount(s32);
extern "C" u8 Lineup_GetFirstMinorPitcher(s32);
extern "C" s32 CardPlayerMenu_GetPlayer(void *, s16);
extern "C" u16 Player_GetId(void *);
extern "C" s32 CardCollection_FindPlayer(u32, u16);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_8216C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void fn_1_C7D24(void *, s32);
extern "C" void fn_1_C7D2C(void *, s32);
extern "C" void fn_1_C7D34(void *, s32);
extern "C" void fn_1_C7D3C(void *, s32);
extern "C" void CardPlayerMenu_BuildParts(RosterScreen_4EB6F4 *);
/* how the team is prepared before it is shown */
struct TeamSetup_4EC10C { u8 ownTeam; u8 unk1; u8 mode; u8 full; };
#pragma use_lmw_stmw on
extern "C" void CardPlayerMenu_Build(RosterScreen_4EB6F4 *self) {
    TeamSetup_4EC10C setup;
    s32 i;
    s16 start;

    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    self->panelFile = FileData_GetAddress(0x609, (void *)0x40000020);
    self->panelLayout = FileData_GetAddress(0x609, (void *)0x400416A0);
    self->panelColors = FileData_GetAddress(0x609, (void *)0x40041060);
    PlayerTable_SetMainTable(self->panelFile, 0xB0, 0);
    Roster_SetTeamTable(self->panelLayout, 8, 0x28, 0);
    Roster_SetFreeAgentTable(self->panelColors, 0xC8);
    self->teamKind = CardPlayerMenu_GetLeague((u8 *)self);
    Lineup_InitRequest(&setup);
    setup.mode = 2;
    setup.full = 1;
    setup.ownTeam = self->teamKind == 0;
    self->starterCount = 0;
    self->benchCount = 0;
    self->bullpenCount = 0;
    fn_1_3FE010(0, self->team, &setup);

    start = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        self->starters[i] = start + i;
        self->starterSlots[i] = CardCollection_FindPlayer(self->team, Player_GetId((void *)CardPlayerMenu_GetPlayer(self, start + i)));
        self->starterCount++;
    }

    {
        s16 first = Lineup_GetFirstBench(0);
        s16 second = Lineup_GetFirstReliever(0);
        start = first <= second ? first : second;
    }
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (self->benchCount >= 16) break;
        self->bench[self->benchCount] = start + i;
        self->benchSlots[self->benchCount] = CardCollection_FindPlayer(self->team, Player_GetId((void *)CardPlayerMenu_GetPlayer(self, self->bench[self->benchCount])));
        if (self->benchSlots[self->benchCount] >= 0) {
            self->benchCount++;
        }
    }

    {
        s16 first = Lineup_GetFirstMinorFielder(0);
        s16 second = Lineup_GetFirstMinorPitcher(0);
        start = first <= second ? first : second;
    }
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (self->bullpenCount >= 15) break;
        self->bullpen[self->bullpenCount] = start + i;
        self->bullpenSlots[self->bullpenCount] = CardCollection_FindPlayer(self->team, Player_GetId((void *)CardPlayerMenu_GetPlayer(self, self->bullpen[self->bullpenCount])));
        if (self->bullpenSlots[self->bullpenCount] >= 0) {
            self->bullpenCount++;
        }
    }

    for (i = 0; i < 3; i++) {
        ListCursor_SetOrientation(self->menus[i], 1);
        fn_1_8216C(self->menus[i], 0);
        fn_1_C7D24(self->menus[i], 0);
        fn_1_C7D2C(self->menus[i], 0);
        fn_1_C7D34(self->menus[i], 2);
        fn_1_C7D3C(self->menus[i], 2);
    }
    ListCursor_SetCount(self->menus[0], self->starterCount);
    ListCursor_SetColumns(self->menus[0], 1);
    ListCursor_SetIndex(self->menus[0], 0);
    ListCursor_SetCount(self->menus[1], self->benchCount);
    ListCursor_SetColumns(self->menus[1], 2);
    ListCursor_SetIndex(self->menus[1], 0);
    ListCursor_SetCount(self->menus[2], self->bullpenCount);
    ListCursor_SetColumns(self->menus[2], 2);
    ListCursor_SetIndex(self->menus[2], 0);
    CardPlayerMenu_BuildParts(self);
    Screen_SetState(self, 5);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CardPlayerMenu_Refresh(char *arg0) {
    MenuScreen_Refresh(arg0);
    (*(VCls5097CC **)(arg0 + 0x2B8C))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CardPlayerMenu_StartLeave(char *arg0) {
    fn_1_17308(arg0);
    ((VCls5097CC *)(arg0 + 0x3540))->vf10(0);
    ((VCls5097CC *)(arg0 + 0x3650))->vf10(0);
    ((VCls5097CC *)(arg0 + 0x3760))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void Blinker_Update(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 ListCursor_GetCount(void *);
extern "C" s32 ListCursor_GetPerLine(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_GetRow(void *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_DidMove(void *);
extern "C" s32 Player_IsUsed(void *);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *fn_1_E4E08(void *);
extern "C" u8 CardCollection_GetState(s32, u32);
extern "C" s32 CardPlayerMenu_SetPage(u8 *, u32);
extern "C" void CardPlayerMenu_PlaceCursor(void *);
extern "C" void Sound_PlayEffect(void *, s32);
#define SOUND_4EC5DC(id) Sound_PlayEffect(Engine_GetSound(), id)
/* reads the pad: choose, go back, open a player's page, or move the cursor */
extern "C" void CardPlayerMenu_Update(RosterScreen_4EB6F4 *self) {
    s32 moved;
    s32 player;

    Screen_Update(self);
    moved = 0;
    Blinker_Update(self->blinker);
    if (Input_IsAcceptPressed(0) != 0) {
        s32 slot;
        if (self->list == 0) {
            player = self->starters[ListCursor_GetIndex(self->menus[0])];
            slot = self->starterSlots[ListCursor_GetIndex(self->menus[0])];
        } else if (self->list == 1) {
            player = self->bench[ListCursor_GetIndex(self->menus[1])];
            slot = self->benchSlots[ListCursor_GetIndex(self->menus[1])];
        } else if (self->list == 2) {
            player = self->bullpen[ListCursor_GetIndex(self->menus[2])];
            slot = self->bullpenSlots[ListCursor_GetIndex(self->menus[2])];
        }
        if (slot >= 0) {
            if (CardCollection_GetState(self->team, slot) & 1) {
                if (self->choose(player) != 0) {
                    self->cursor->show(0);
                    Screen_SetState(self, 7);
                    SOUND_4EC5DC(0x1001);
                }
            } else {
                SOUND_4EC5DC(0x1003);
            }
        } else {
            SOUND_4EC5DC(0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (self->cancel() != 0) {
            self->cursor->show(0);
            Screen_SetState(self, 7);
            SOUND_4EC5DC(0x1002);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        s32 entry;
        void *data;
        if (self->list == 0) {
            entry = self->starters[ListCursor_GetIndex(self->menus[0])];
        } else if (self->list == 1) {
            entry = self->bench[ListCursor_GetIndex(self->menus[1])];
        } else if (self->list == 2) {
            entry = self->bullpen[ListCursor_GetIndex(self->menus[2])];
        }
        data = (void *)CardPlayerMenu_GetPlayer(self, entry);
        if (data != 0 && Player_IsUsed(data) != 0) {
            if (self->list == 0 && self->starterSlots[ListCursor_GetIndex(self->menus[0])] < 0) {
                SOUND_4EC5DC(0x1003);
            } else {
                SOUND_4EC5DC(0x1001);
                PlayerSheet_ShowPlayer(fn_1_E4E08(self), data);
                self->openDetail();
            }
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        SOUND_4EC5DC(0x1000);
        ListCursor_MoveLeft(self->menus[self->list]);
        if (ListCursor_DidMove(self->menus[self->list]) != 0) {
            if (self->list == 0) {
                s32 page = 2;
                if (self->onFirstPage) page = 1;
                u8 *menu = self->menus[page];
                self->list = page;
                if (ListCursor_GetIndex(self->menus[0]) * ListCursor_GetPerLine(menu) + 1 > ListCursor_GetCount(menu) - 1) {
                    ListCursor_SetIndex(menu, ListCursor_GetCount(menu) - 1);
                } else {
                    ListCursor_SetIndex(menu, ListCursor_GetIndex(self->menus[0]) * ListCursor_GetPerLine(menu) + 1);
                }
            } else if (self->list == 1 || self->list == 2) {
                ListCursor_SetIndex(self->menus[0], ListCursor_GetVisibleRow(self->menus[self->list]));
                self->list = 0;
            }
        }
        moved = 1;
    } else if (Input_IsRightPressed(0) != 0) {
        SOUND_4EC5DC(0x1000);
        ListCursor_MoveRight(self->menus[self->list]);
        if (ListCursor_DidMove(self->menus[self->list]) != 0) {
            if (self->list == 0) {
                s32 page = 2;
                if (self->onFirstPage) page = 1;
                u8 *menu = self->menus[page];
                self->list = page;
                if (ListCursor_GetIndex(self->menus[0]) * ListCursor_GetPerLine(menu) > ListCursor_GetCount(menu) - 1) {
                    ListCursor_SetIndex(menu, ListCursor_GetCount(menu) - 1);
                } else {
                    ListCursor_SetIndex(menu, ListCursor_GetIndex(self->menus[0]) * ListCursor_GetPerLine(menu));
                }
            } else if (self->list == 1 || self->list == 2) {
                ListCursor_SetIndex(self->menus[0], ListCursor_GetRow(self->menus[self->list]));
                self->list = 0;
            }
        }
        moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        s32 before = ListCursor_GetIndex(self->menus[self->list]);
        ListCursor_MoveUp(self->menus[self->list]);
        if (before != ListCursor_GetIndex(self->menus[self->list])) {
            SOUND_4EC5DC(0x1000);
        }
        moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        SOUND_4EC5DC(0x1000);
        ListCursor_MoveDown(self->menus[self->list]);
        moved = 1;
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (CardPlayerMenu_SetPage((u8 *)self, 1) != 0) {
            SOUND_4EC5DC(0x1004);
        }
        moved = 1;
    } else if (Input_IsNextTabPressed(0) != 0) {
        if (CardPlayerMenu_SetPage((u8 *)self, 0) != 0) {
            SOUND_4EC5DC(0x1004);
        }
        moved = 1;
    }
    if (moved != 0) {
        CardPlayerMenu_PlaceCursor(self);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 CardPlayerMenu_SelectOption(Obj4EF *arg0, s32 arg1) {
    arg0->vfC0(0x40, 0);
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}

#pragma cplusplus on
extern "C" s32 CardPlayerMenu_GoBack(Obj4E7CC8 *arg0) {
    arg0->vfC0(0x1a1, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } Point_4ECCC8 __attribute__((aligned(16)));
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" void *TeamWordmark_CreateIn(void *, s32, s32);
extern "C" void TeamWordmark_SetTeam(void *, void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PlayerPlate_SetMarkVisible(u8 *, s32);
extern "C" u8 CardPlayerMenu_GetRowPosition(void *, s16);
extern "C" void *PositionBadge_New(void *);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void Math_CopyPoint(void *, void *);
extern "C" void *ButtonPicture_New(void *);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void Blinker_Add(void *, void *, s32, s32);
extern "C" void Blinker_SetFade(void *, s32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_GetCurrent(void *);
extern "C" s32 Scene_LoadCursor(void *, s32, s32);
extern "C" s32 Scene_HasCursor(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void *Pane_GetPos(void *);
extern "C" void *Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_SetData(void *, s32);
extern s32 boardPiece_4ECCC8;
#define PLACE_4ECCC8(part, file, id) pos = Layout_GetPlace(file, id); Pane_SetPosXY(part, pos[0], pos[1])
#define ATTACH_4ECCC8(layer, parent) Screen_AttachNode(layer, parent); Pane_SetRoot(layer, 0)
#define PICTURE_4ECCC8(layer, image) Picture_SetData(layer, (s32)SurfBuilder_Build(image, 1))
/* builds the screen: the board with the starting ten, and the two pages on the right */
#pragma function_align 4
extern "C" void CardPlayerMenu_BuildParts(RosterScreen_4EB6F4 *self) {
    s16 *pos;

    Screen_AddPicture(self, 0x3DF, 0x40000AB0, 8);
    self->background = (Node_4EB6F4 *)Screen_CreatePanel((s32)Screen_GetLayer(self, 8), 4);
    Pane_SetRoot(self->background, 0);
    self->background->setScale(78.0f, 65.0f);
    PLACE_4ECCC8(self->background, 0x3DF, 0x400000F0);
    self->emblem = (Node_4EB6F4 *)TeamCell_Create(self->background, self->team, 2);
    Pane_SetRoot(self->emblem, 0);
    PLACE_4ECCC8(self->emblem, 0x1F, 0x40091500);
    self->teamName = (Node_4EB6F4 *)TeamWordmark_CreateIn(Screen_GetLayer(self, 8), 2, 0);
    Pane_SetRoot(self->teamName, 0);
    PLACE_4ECCC8(self->teamName, 0x3DF, 0x400000F4);
    TeamWordmark_SetTeam(self->teamName, (void *)self->team);
    self->board = (Node_4EB6F4 *)Screen_CreatePanel((s32)Screen_GetLayer(self, 10), 0);
    Pane_SetRoot(self->board, 0);
    if (self->teamKind == 0) {
        self->board->setScale(184.0f, 333.0f);
    } else {
        self->board->setScale(184.0f, 305.0f);
    }
    PLACE_4ECCC8(self->board, 0x3DF, 0x400000F8);
    self->starterImage = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->starterImage, 0x3DF, boardPiece_4ECCC8);

    {
        s16 x;
        s32 i;
        s16 y;
        s16 step;
        pos = Layout_GetPlace(0x3DF, 0x4000011C);
        x = pos[0];
        y = pos[1];
        step = Layout_GetPlace(0x3DF, 0x40000120)[1] - y;
        for (i = 0; i < self->starterCount; i++) {
            self->orderNumbers[i] = (Node_4EB6F4 *)NumberText_Create(Screen_GetLayer(self, 10), 6, 0x10);
            Pane_SetRoot(self->orderNumbers[i], 0);
            NumberText_SetValue(self->orderNumbers[i], i + 1, 1, 0);
            Pane_SetPosXY(self->orderNumbers[i], x, y + step * i);
            if (self->teamKind == 0 && i == 9) {
                NumberText_SetSymbol(self->orderNumbers[i], 0xA);
            }
        }
    }
    {
        s32 i;
        s16 x;
        s16 y;
        s16 step;
        pos = Layout_GetPlace(0x3DF, 0x40000124);
        x = pos[0];
        y = pos[1];
        step = Layout_GetPlace(0x3DF, 0x40000128)[1] - y;
        for (i = 0; i < self->starterCount; i++) {
            self->starterNames[i] = (Node_4EB6F4 *)PlayerPlate_New(Screen_GetLayer(self, 10), 1);
            Pane_SetRoot(self->starterNames[i], 0);
            Pane_SetPosXY(self->starterNames[i], x, y + step * i);
            self->starterNames[i]->setPlayer((void *)CardPlayerMenu_GetPlayer(self, self->starters[i]));
            if (self->starterSlots[i] < 0) {
                self->starterNames[i]->show(0);
                SurfBuilder_AddFromFileAt(self->starterImage, 0x3DF, 0x400018D4, x, y + step * i);
            }
        }
    }
    ATTACH_4ECCC8(self->starterLayer, Screen_GetLayer(self, 10));
    PICTURE_4ECCC8(self->starterLayer, self->starterImage);
    {
        s16 x;
        s32 i;
        s16 step;
        s16 y;
        pos = Layout_GetPlace(0x3DF, 0x4000012C);
        x = pos[0];
        y = pos[1];
        step = Layout_GetPlace(0x3DF, 0x40000130)[1] - y;
        for (i = 0; i < self->starterCount; i++) {
            self->starterMarks[i] = (Node_4EB6F4 *)PositionBadge_New(Screen_GetLayer(self, 10));
            Pane_SetRoot(self->starterMarks[i], 0);
            Pane_SetPosXY(self->starterMarks[i], x, y + step * i);
            PositionBadge_SetPosition(self->starterMarks[i], CardPlayerMenu_GetRowPosition(self, self->starters[i]));
        }
    }
    self->starterShade = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
    self->starterFrames = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
    s32 starterFrames = 0;
    {
        s32 i;
        s32 shades;
        shades = 0;
        for (i = 0; i < self->starterCount; i++) {
            if (self->starterSlots[i] >= 0) {
                u8 state = CardCollection_GetState(self->team, self->starterSlots[i]);
                if ((state & 1) == 0) {
                    Point_4ECCC8 at;
                    PlayerPlate_SetMarkVisible((u8 *)self->starterNames[i], 1);
                    Math_CopyPoint(&at, Pane_GetPos(self->starterMarks[i]));
                    SurfBuilder_AddFromFileAt(self->starterShade, 0x3DF, 0x40001868, at.x, at.y);
                    shades++;
                } else if ((state & 2) == 0) {
                    Point_4ECCC8 at;
                    Math_CopyPoint(&at, Pane_GetPos(self->starterNames[i]));
                    starterFrames++;
                    SurfBuilder_AddFromFileAt(self->starterFrames, 0x3DF, 0x400017FC, at.x, at.y);
                }
            }
        }
        ATTACH_4ECCC8(self->starterShadeLayer, Screen_GetLayer(self, 10));
        if (shades != 0) {
            PICTURE_4ECCC8(self->starterShadeLayer, self->starterShade);
            Node_SetAlpha(self->starterShadeLayer, 0.5f);
        }
    }

    s32 i;
    ATTACH_4ECCC8(&self->benchGroup, Screen_GetLayer(self, 9));
    self->benchImage = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->benchImage, 0x3DF, 0x4000178C);
    SurfBuilder_AddGroup(self->benchImage, 0x3DF, 0x4000154C);
    SurfBuilder_AddFromFile(self->benchImage, 0x3DF, 0x400016D4);
    SurfBuilder_AddGroup(self->benchImage, 0x3DF, 0x40001130);
    ATTACH_4ECCC8(self->benchLayer, &self->benchGroup);
    PICTURE_4ECCC8(self->benchLayer, self->benchImage);
    self->benchTitle = (Node_4EB6F4 *)ButtonPicture_New(&self->benchGroup);
    Pane_SetRoot(self->benchTitle, 0);
    ButtonPicture_SetButton(self->benchTitle, 5, 0);
    if (Input_IsWiiRemote(0) == 0) {
        pos = Layout_GetPlace(0x3DF, 0x40000110);
    } else {
        pos = Layout_GetPlace(0x3DF, 0x40000118);
    }
    Pane_SetPosXY(self->benchTitle, pos[0], pos[1]);
    self->benchArrow = (Node_4EB6F4 *)Screen_CreateButtonIcon(&self->benchGroup, 1);
    Pane_SetRoot(self->benchArrow, 0);
    if (Input_IsWiiRemote(0) == 0) {
        pos = Layout_GetPlace(0x3DF, 0x40000100);
    } else {
        pos = Layout_GetPlace(0x3DF, 0x40000108);
    }
    Pane_SetPosXY(self->benchArrow, pos[0], pos[1]);
    {
        s16 x;
        s16 y;
        s16 stepX;
        s16 stepY;
        pos = Layout_GetPlace(0x3DF, 0x40000134);
        x = pos[0];
        y = pos[1];
        stepX = Layout_GetPlace(0x3DF, 0x40000138)[0] - x;
        stepY = Layout_GetPlace(0x3DF, 0x4000013C)[1] - y;
        for (i = 0; i < self->benchCount; i++) {
            void *player = (void *)CardPlayerMenu_GetPlayer(self, self->bench[i]);
            self->benchNames[i] = (Node_4EB6F4 *)PlayerPlate_New(&self->benchGroup, 1);
            Pane_SetRoot(self->benchNames[i], 0);
            self->benchNames[i]->setPlayer(player);
            Pane_SetPosXY(self->benchNames[i], x + i % 2 * stepX, y + i / 2 * stepY);
        }
    }
    {
        s16 x;
        s16 y;
        s16 stepX;
        s16 stepY;
        pos = Layout_GetPlace(0x3DF, 0x40000140);
        x = pos[0];
        y = pos[1];
        stepX = Layout_GetPlace(0x3DF, 0x40000144)[0] - x;
        stepY = Layout_GetPlace(0x3DF, 0x40000148)[1] - y;
        for (i = 0; i < self->benchCount; i++) {
            self->benchMarks[i] = (Node_4EB6F4 *)PositionBadge_New(&self->benchGroup);
            Pane_SetRoot(self->benchMarks[i], 0);
            Pane_SetPosXY(self->benchMarks[i], x + i % 2 * stepX, y + i / 2 * stepY);
            PositionBadge_SetPosition(self->benchMarks[i], Player_GetMainPosition((void *)CardPlayerMenu_GetPlayer(self, self->bench[i])));
        }
    }
    s32 benchFrames;
    {
        s32 shades;
        shades = 0;
        self->benchFrames = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
        self->benchShade = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
        benchFrames = 0;
        for (i = 0; i < self->benchCount; i++) {
            u8 state = CardCollection_GetState(self->team, self->benchSlots[i]);
            if ((state & 1) == 0) {
                Point_4ECCC8 at;
                PlayerPlate_SetMarkVisible((u8 *)self->benchNames[i], 1);
                Math_CopyPoint(&at, Pane_GetPos(self->benchMarks[i]));
                SurfBuilder_AddFromFileAt(self->benchShade, 0x3DF, 0x40001868, at.x, at.y);
                shades++;
            } else if ((state & 2) == 0) {
                Point_4ECCC8 at;
                Math_CopyPoint(&at, Pane_GetPos(self->benchNames[i]));
                benchFrames++;
                SurfBuilder_AddFromFileAt(self->benchFrames, 0x3DF, 0x400017FC, at.x, at.y);
            }
        }
        ATTACH_4ECCC8(self->benchShadeLayer, &self->benchGroup);
        if (shades != 0) {
            PICTURE_4ECCC8(self->benchShadeLayer, self->benchShade);
            Node_SetAlpha(self->benchShadeLayer, 0.5f);
        }
    }
    self->benchGroup.show(1);

    ATTACH_4ECCC8(&self->bullpenGroup, Screen_GetLayer(self, 9));
    self->bullpenImage = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->bullpenImage, 0x3DF, 0x40001744);
    SurfBuilder_AddGroup(self->bullpenImage, 0x3DF, 0x40001650);
    SurfBuilder_AddFromFile(self->bullpenImage, 0x3DF, 0x4000168C);
    SurfBuilder_AddGroup(self->bullpenImage, 0x3DF, 0x40001448);
    ATTACH_4ECCC8(self->bullpenLayer, &self->bullpenGroup);
    PICTURE_4ECCC8(self->bullpenLayer, self->bullpenImage);
    self->bullpenTitle = (Node_4EB6F4 *)ButtonPicture_New(&self->bullpenGroup);
    Pane_SetRoot(self->bullpenTitle, 0);
    ButtonPicture_SetButton(self->bullpenTitle, 4, 0);
    if (Input_IsWiiRemote(0) == 0) {
        pos = Layout_GetPlace(0x3DF, 0x4000010C);
    } else {
        pos = Layout_GetPlace(0x3DF, 0x40000114);
    }
    Pane_SetPosXY(self->bullpenTitle, pos[0], pos[1]);
    self->bullpenArrow = (Node_4EB6F4 *)Screen_CreateButtonIcon(&self->bullpenGroup, 0);
    Pane_SetRoot(self->bullpenArrow, 0);
    if (Input_IsWiiRemote(0) == 0) {
        pos = Layout_GetPlace(0x3DF, 0x400000FC);
    } else {
        pos = Layout_GetPlace(0x3DF, 0x40000104);
    }
    Pane_SetPosXY(self->bullpenArrow, pos[0], pos[1]);
    {
        s16 x;
        s16 y;
        s16 stepX;
        s16 stepY;
        pos = Layout_GetPlace(0x3DF, 0x40000134);
        x = pos[0];
        y = pos[1];
        stepX = Layout_GetPlace(0x3DF, 0x40000138)[0] - x;
        stepY = Layout_GetPlace(0x3DF, 0x4000013C)[1] - y;
        for (i = 0; i < self->bullpenCount; i++) {
            void *player = (void *)CardPlayerMenu_GetPlayer(self, self->bullpen[i]);
            self->bullpenNames[i] = (Node_4EB6F4 *)PlayerPlate_New(&self->bullpenGroup, 1);
            Pane_SetRoot(self->bullpenNames[i], 0);
            self->bullpenNames[i]->setPlayer(player);
            Pane_SetPosXY(self->bullpenNames[i], x + i % 2 * stepX, y + i / 2 * stepY);
        }
    }
    {
        s32 i;
        s16 x;
        s16 y;
        s16 stepX;
        s16 stepY;
        pos = Layout_GetPlace(0x3DF, 0x40000140);
        x = pos[0];
        y = pos[1];
        stepX = Layout_GetPlace(0x3DF, 0x40000144)[0] - x;
        stepY = Layout_GetPlace(0x3DF, 0x40000148)[1] - y;
        for (i = 0; i < self->bullpenCount; i++) {
            self->bullpenMarks[i] = (Node_4EB6F4 *)PositionBadge_New(&self->bullpenGroup);
            Pane_SetRoot(self->bullpenMarks[i], 0);
            Pane_SetPosXY(self->bullpenMarks[i], x + i % 2 * stepX, y + i / 2 * stepY);
            PositionBadge_SetPosition(self->bullpenMarks[i], Player_GetMainPosition((void *)CardPlayerMenu_GetPlayer(self, self->bullpen[i])));
        }
    }
    s32 bullpenFrames;
    {
        s32 shades;
        shades = 0;
        self->bullpenFrames = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
        self->bullpenShade = (Node_4EB6F4 *)SurfBuilder_Create(0x40);
        bullpenFrames = 0;
        for (i = 0; i < self->bullpenCount; i++) {
            u8 state = CardCollection_GetState(self->team, self->bullpenSlots[i]);
            if ((state & 1) == 0) {
                Point_4ECCC8 at;
                PlayerPlate_SetMarkVisible((u8 *)self->bullpenNames[i], 1);
                Math_CopyPoint(&at, Pane_GetPos(self->bullpenMarks[i]));
                SurfBuilder_AddFromFileAt(self->bullpenShade, 0x3DF, 0x40001868, at.x, at.y);
                shades++;
            } else if ((state & 2) == 0) {
                Point_4ECCC8 at;
                Math_CopyPoint(&at, Pane_GetPos(self->bullpenNames[i]));
                bullpenFrames++;
                SurfBuilder_AddFromFileAt(self->bullpenFrames, 0x3DF, 0x400017FC, at.x, at.y);
            }
        }
        ATTACH_4ECCC8(self->bullpenShadeLayer, &self->bullpenGroup);
        if (shades != 0) {
            PICTURE_4ECCC8(self->bullpenShadeLayer, self->bullpenShade);
            Node_SetAlpha(self->bullpenShadeLayer, 0.5f);
        }
    }
    self->bullpenGroup.show(0);

    self->cursor = (Node_4EB6F4 *)CursorFrame_New(Screen_GetLayer(self, 13), 1);
    Pane_SetRoot(self->cursor, 0);
    self->cursor->show(0);
    ATTACH_4ECCC8(self->starterFrameLayer, Screen_GetLayer(self, 13));
    if (starterFrames != 0) {
        PICTURE_4ECCC8(self->starterFrameLayer, self->starterFrames);
    }
    ATTACH_4ECCC8(self->benchFrameLayer, Screen_GetLayer(self, 13));
    if (benchFrames != 0) {
        PICTURE_4ECCC8(self->benchFrameLayer, self->benchFrames);
    }
    ATTACH_4ECCC8(self->bullpenFrameLayer, Screen_GetLayer(self, 13));
    if (bullpenFrames != 0) {
        PICTURE_4ECCC8(self->bullpenFrameLayer, self->bullpenFrames);
    }
    Blinker_Add(self->blinker, self->starterFrameLayer, 0x20, 1);
    Blinker_Add(self->blinker, self->benchFrameLayer, 0x20, 1);
    Blinker_Add(self->blinker, self->bullpenFrameLayer, 0x20, 1);
    Blinker_SetFade(self->blinker, 1);

    /* the cursor starts on the player it was on the last time */
    s32 chosen;
    if (Scene_HasCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager())) != 0) {
        chosen = Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1);
    } else {
        self->onFirstPage = 1;
        chosen = 0;
    }
    for (s32 i = 0; i < self->starterCount; i++) {
        if (chosen == self->starters[i]) {
            self->list = 0;
            ListCursor_SetIndex(self->menus[0], i);
            break;
        }
    }
    for (s32 i = 0; i < self->benchCount; i++) {
        if (chosen == self->bench[i]) {
            self->list = 1;
            ListCursor_SetIndex(self->menus[1], i);
            break;
        }
    }
    for (s32 i = 0; i < self->bullpenCount; i++) {
        if (chosen == self->bullpen[i]) {
            self->list = 2;
            ListCursor_SetIndex(self->menus[2], i);
            self->onFirstPage = 0;
            break;
        }
    }
    CardPlayerMenu_SetPage((u8 *)self, self->onFirstPage);
    CardPlayerMenu_PlaceCursor(self);
}
#pragma function_align reset
#pragma cplusplus reset

s32 CardPlayerMenu_GetLeague(u8 *arg0) {
    u32 v = *(u32 *)(arg0 + 0x2A84);
    s32 r;
    if (v - 1 <= 13) {
        return 0;
    }
    r = 2;
    if (v - 15 <= 15) {
        r = 1;
    }
    return r;
}
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
struct V4EE11C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 CardPlayerMenu_SetPage(u8 *self, u32 v) {
    s32 r = 0;
    if (self[0x2A80] != v) {
        r = 1;
    }
    {
        self[0x2A80] = v;
        ((V4EE11C *)(self + 0x2E30))->v10((u8)v);
        ((V4EE11C *)(self + 0x3650))->v10(self[0x2A80]);
        ((V4EE11C *)(self + 0x31B0))->v10(!self[0x2A80]);
        ((V4EE11C *)(self + 0x3760))->v10(!self[0x2A80]);
        if (v) {
            if (*(s32 *)(self + 0x2938) == 2) {
                s32 n = ListCursor_GetCount(self + 0x29A8);
                if (ListCursor_GetIndex(self + 0x2A14) < n) ListCursor_SetIndex(self + 0x29A8, ListCursor_GetIndex(self + 0x2A14));
                else ListCursor_SetIndex(self + 0x29A8, ListCursor_GetCount(self + 0x29A8) - 1);
                *(s32 *)(self + 0x2938) = 1;
            }
        } else {
            if (*(s32 *)(self + 0x2938) == 1) {
                s32 n = ListCursor_GetCount(self + 0x2A14);
                if (ListCursor_GetIndex(self + 0x29A8) < n) ListCursor_SetIndex(self + 0x2A14, ListCursor_GetIndex(self + 0x29A8));
                else ListCursor_SetIndex(self + 0x2A14, ListCursor_GetCount(self + 0x2A14) - 1);
                *(s32 *)(self + 0x2938) = 2;
            }
        }
    }
    return r;
}
#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern s32 ListCursor_GetIndex(void *);
extern void *Pane_GetPos(void *);
s32 CardPlayerMenu_GetPlayer(void *arg0, s16 arg1) {
    return M2C_FIELD(Lineup_GetPlayerInRow(0, arg1), s32 *, 0xC);
}

u8 *Lineup_GetRow(s32, s16);
u8 CardPlayerMenu_GetRowPosition(void *arg0, s16 arg1) {
    return Lineup_GetRow(0, arg1)[2];
}

void CardPlayerMenu_PlaceCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    switch (*(s32 *)(self + 0x2938)) {
    case 0:
        Math_CopyVec4_F118(pos, Pane_GetPos(*(void **)(self + ListCursor_GetIndex(self + 0x293C) * 4 + 0x2BA0)));
        break;
    case 1:
        Math_CopyVec4_F118(pos, Pane_GetPos(*(void **)(self + ListCursor_GetIndex(self + 0x29A8) * 4 + 0x3020)));
        break;
    case 2:
        Math_CopyVec4_F118(pos, Pane_GetPos(*(void **)(self + ListCursor_GetIndex(self + 0x2A14) * 4 + 0x33A0)));
        break;
    }
    Pane_SetPosXY(*(void **)(self + 0x2B8C), pos[0], pos[1]);
}

#pragma cplusplus on

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_338B0[2] = { 0.0f, 1.0f };
s32 boardPiece_4ECCC8 = 0x40000e18;
void *lbl_1_data_141EA4[55] = {
    0, 0, (void *)CardPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CardPlayerMenu_Release, (void *)CardPlayerMenu_Init, (void *)Screen_AreFilesReady, (void *)CardPlayerMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CardPlayerMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CardPlayerMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)CardPlayerMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)CardPlayerMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)CardPlayerMenu_SelectOption, (void *)CardPlayerMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
