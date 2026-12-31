/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
typedef struct MatchSetup {
    u8 pad0[4];
    u16 teamAHome; /* 0x04: teamA plays at home */
    u16 f6;
    u8 pad8[5];
    u8 fD;         /* 0x0D: Match_GetGameMode() */
    u8 fE;         /* 0x0E: 2 in Season mode */
    u8 padF;
    s8 dh;         /* 0x10: designated hitter (the home team's league has one) */
    u8 pad11[2];
    u8 teamA;      /* 0x13 */
    u8 teamB;      /* 0x14 */
    u8 pad15[3];
    u8 sideA;      /* 0x18: 0 when teamA is at home */
    u8 sideB;      /* 0x19 */
    u8 pad1A[5];
    u8 stadium;    /* 0x1F: the home team's park, or 0x21/0x25 at random for a special game */
    u8 pad20[0x12C];
    u32 b0 : 3;    /* 0x14C bit fields, from the top bit */
    u32 b3 : 2;
    u32 b5 : 4;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 2;   /* Schedule_GetWeather(date, home) */
    u32 b13 : 1;
    u32 b14 : 1;
    u32 b15 : 1;
    u32 b16 : 3;   /* 0 on event 7 days, else 3 */
    u32 b19 : 3;
    u32 b22 : 2;
    u32 b24 : 1;
    u32 b25 : 1;
    u32 b26 : 1;
    u32 b27 : 2;
    u32 b29 : 3;
} MatchSetup;
/* Player record, word 0x5C: main fielding position (1 = pitcher). */
typedef struct PlayerPos5C {
    u8 pad0[0x5C];
    u32 pad5C : 22;
    u32 pos : 4;
    u32 pad5C_6 : 6;
} PlayerPos5C;
static inline void SetPlayerPos(PlayerPos5C *player, u8 pos) {
    if (pos < 1) {
        pos = 1;
    }
    if (pos > 10) {
        pos = 10;
    }
    player->pos = pos;
}
extern void PackedPlayer_SetAptitude(void *, u8, u8); /* set the level at a position */
extern void PackedPlayer_SetRoleAptitude(void *, u8, u8); /* set a pitcher role's level: 0..2 */
extern const s32 gMadeUpPositions[10][10]; /* [main position][position] */
extern const s32 lbl_1_rodata_3DFF8[2];
extern void __destroy_arr(void *, void *, s32, s32);
extern void TimedValueHolder_Destroy(void *, s32);
extern u8 lbl_1_data_15498C[12], lbl_1_data_154998[12], lbl_1_data_1549A4[12], lbl_1_data_154980[12], lbl_1_data_1549B0[12];
extern u8 lbl_1_data_15495C[12], lbl_1_data_154968[12];
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void Memory_Delete(void *);
/* Object with 32 numbered child icons on a layout. */
typedef struct Obj605F00 {
    u8 pad0[0x38];
    void *m_38;
    void *m_3C[0x20];
    void *m_BC; /* layout */
    u8 m_C0;
} Obj605F00;
#pragma cplusplus on
#define OBJ62B680_DEFINED
#pragma cplusplus reset
#pragma cplusplus on
class Obj603FD4;
typedef void (Obj603FD4::*Obj603FD4Fn)();
class Obj603FD4 {
public:
    char pad[0x50];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    char pad2[1];
    Obj603FD4Fn pmf;
    char sub[4];
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk5F0FCCDel {
public:
    virtual ~Unk5F0FCCDel();
};
class Ptr5F0FCC {
public:
    Unk5F0FCCDel *p;
    inline ~Ptr5F0FCC() { if (p != 0) delete p; }
};
class Unk5F0FCC {
public:
    char pad[0x19C];
    Ptr5F0FCC m_19C;
    Ptr5F0FCC m_1A0;
};
#pragma cplusplus reset
extern void *TalkPanel_Destroy(void *, int);
extern void *SeasonOptions_IsDraftOn(void);
extern void *Draft_Get(void);
extern void *Draft_GetBoard(void *);
extern u16 Draft_GetUserPick(void *, int);
extern void *Memory_New(u32);

#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void NumberText_SetValue(void *, s32, s32, s32);

extern void Pane_SetRoot(void *, s32);
extern void *TimedValue_New(void);
extern void PlayerRowHolder_InitNull(void);
extern void PlayerRowHolder_Destroy(void);
extern void *EventPanel_Destroy(void *, int);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
void *EventPanel_Create();
#pragma cplusplus on
class Obj60A7B0 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

#pragma cplusplus on
struct VObj5F4DD4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
};
static inline void Call3C_5F4DD4(VObj5F4DD4 *o) {
    o->vf3C();
}
static inline void Call10_5F4DD4(VObj5F4DD4 *o) {
    o->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj606088 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
static inline void Del606088(VObj606088 *o) {
    if (o != 0) {
        o->vf08(1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5EF468 {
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
    virtual void vf3C(f32, f32);
};
static inline void Call10_5EF468(VObj5EF468 *o) {
    o->vf10(0);
}
static inline void Call3C_5EF468(VObj5EF468 *o, f32 a, f32 b) {
    o->vf3C(a, b);
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5F59EC {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
static inline void Call5F59EC(VObj5F59EC *o) {
    o->vf1C();
}
#pragma cplusplus reset
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

typedef struct Unk3DDC0 { u32 unk0; u32 unk4; } Unk3DDC0;
__declspec(section ".rodata") static Unk3DDC0 cardPacks = { 0xD9A, 0 };
extern void *TradePanel_Create(void *, void *, void *);
extern void WindowHolder_Destroy();
extern void SeasonTeamCellHolder_Destroy();
extern void *TeamNameHolder_Destroy(void *, int);
void TeamNameHolder_InitNull(int *arg0);
extern void NumberTextHolder_Destroy();
extern void NumberTextHolder_InitNull();
extern void WindowHolder_InitNull();
extern void SeasonTeamCellHolder_InitNull();
extern void PlayerRowHolder_InitNull();
extern void PlayerRowHolder_Destroy();
extern void EventPanel_LoadFiles(void *, void *);
extern void TeamNameHolder_Init(int *, int);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);

#pragma cplusplus on
struct V5ED744 { virtual ~V5ED744(); };
struct W5ED744 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~W5ED744(); };
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
extern "C" PM5ED744 lbl_1_data_1538C8;
typedef struct {
    void *vt;
    u8 pad4[0x48];
    PM5ED744 st;
    V5ED744 *x58;
    V5ED744 *x5C;
    V5ED744 *x60;
    V5ED744 *x64;
    W5ED744 *x68[6];
    u8 pad80[4];
    s32 x84;
    u8 x88, x89, x8A;
} S5ED744;
extern "C" u8 lbl_1_data_153910[];
extern "C" void SeasonPictureFrame_Create(void *);
extern "C" void *TimedValue_New(void);
static inline void *rst5ED744(V5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (V5ED744 *)q;
    return q;
}
static inline void rstW5ED744(W5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (W5ED744 *)q;
}
static inline void fill5ED744(S5ED744 *self) {
    s32 i;
    for (i = 0; i < 6; i++) {
        rstW5ED744(self->x68[i], TimedValue_New());
    }
}
extern "C" void TimedValueHolder_InitNull(s32 *arg0);
#pragma inline_depth(8)
#pragma dont_inline off
static inline S5ED744 *mk5ED744(void) {
    S5ED744 *self = (S5ED744 *)Memory_New(0x8C);
    if (self != 0) {
        SeasonPictureFrame_Create(self);
        self->vt = lbl_1_data_153910;
        self->st = lbl_1_data_1538C8;
        self->x58 = 0;
        self->x5C = 0;
        self->x60 = 0;
        self->x64 = 0;
        __construct_array(self->x68, (void *)TimedValueHolder_InitNull, (void *)TimedValueHolder_Destroy, 4, 6);
        self->x84 = 0;
        self->x88 = 0;
        self->x89 = 0;
        self->x8A = 0;
    }
    return self;
}

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

extern void Memory_Delete(void *);
extern void *TimedValue_New(void);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Window_AddText(void *, u32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonMessage_GetQueue();
extern u8 *MessageQueue_GetDetails(void *);
extern void *PlayerRowHolder_Get(void *);
extern u8 *MessageQueue_GetDetails();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void Memory_Delete(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void WindowHolder_Init(void *, s32);
extern void *lbl_1_data_153BE0[];

void *TradePanel_Create(void *arg0, void *arg1, void *arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_153BE0);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 6);
    __construct_array((u8 *)arg0 + 0x1B4, WindowHolder_InitNull, WindowHolder_Destroy, 4, 6);
    WindowHolder_Init((u8 *)arg0 + 0x1CC, 0);
    __construct_array((u8 *)arg0 + 0x1D0, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 2);
    __construct_array((u8 *)arg0 + 0x1D8, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 2);
    __construct_array((u8 *)arg0 + 0x1E0, TeamNameHolder_InitNull, TeamNameHolder_Destroy, 4, 2);
    return arg0;
}

#pragma dont_inline on
void TeamNameHolder_InitNull(int *arg0) {
    TeamNameHolder_Init(arg0, 0);
}

extern void PlayerRowHolder_Destroy();
extern void Memory_Delete();
void *TradePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x1E0, TeamNameHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)arg0 + 0x1D8, SeasonTeamCellHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)arg0 + 0x1D0, NumberTextHolder_Destroy, 4, 2);
        WindowHolder_Destroy((u8 *)arg0 + 0x1CC, -1);
        __destroy_arr((u8 *)arg0 + 0x1B4, WindowHolder_Destroy, 4, 6);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 6);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TradePanel_RequestFiles(void *arg0) {
    Unk3DDC0 s = cardPacks;
    EventPanel_LoadFiles(arg0, &s);
}

#pragma dont_inline reset
#pragma cplusplus on
struct V5F07A8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Place5F07A8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct One5F07A8 { s32 v[1]; };
struct Pair5F07A8 { s32 v[2]; } __attribute__((aligned(8)));
struct Table5F07A8 { s32 v[2][9]; };
struct Flags5F07A8 { u8 on[3]; };
/* one of the two players that are compared */
struct Side5F07A8 { u8 names[0xA0]; s32 level; s32 count; };
struct Data5F07A8 { u8 pad0[0x168]; Side5F07A8 side[2]; };
struct Page5F07A8 {
    u8 pad0[0x19C];
    void *card[6];      /* 0x19C */
    void *frame[6];     /* 0x1B4 */
    void *title;        /* 0x1CC */
    void *number[2];    /* 0x1D0 */
    void *stars[2];     /* 0x1D8 */
    VObjDel44E4D4 *grade[2]; /* 0x1E0 */
};
extern "C" {
int Match_IsSeasonMode(void);
void WindowHolder_Set(void *, void *);
void *WindowHolder_Access(void *);
void *WindowHolder_Get(void *);
void Window_AddPanelByPair(void *, s32, void *, s32, s32);
void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
void *PlayerNameCard_New(void *);
void PlayerRowHolder_Set(void *, void *);
void PlayerNameCard_PlacePartsAt(void *, void *, void *);
void *NumberText_Create(void *, s32, s32);
void NumberTextHolder_Set(void *, void *);
void *NumberTextHolder_Access(void *);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, int);
void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCellHolder_Set(void *, void *);
void *SeasonTeamCellHolder_Access(void *);
void *TeamName_Create(void *, s32, s32);
s32 fn_1_873A4(void *);
u16 *fn_1_87ED4(void *, s32);
void PlayerNameCard_ShowPlayer(void *, u16);
void SeasonTeamCell_SetTeam(void *, int, int, int);
void TeamName_ShowTeam(void *, s32);
void Math_CopyVec4_F118(void *, void *);
void EventPanel_Build(void *);
void *TalkPanel_GetContent(void *);
void *Window_New(void *);
void *PlayerRowHolder_Get(void *);
void Window_AddText(void *, u32, s32, s32, s32);
void *TeamNameHolder_Access(void *);
void TeamNameHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
}
#pragma inline_depth(8)
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma dont_inline off
__declspec(section ".rodata") static One5F07A8 bothSidesTable = { { 0x400003C0 } };
__declspec(section ".rodata") static One5F07A8 secondOnlyTable = { { 0x40000478 } };
__declspec(section ".rodata") static Pair5F07A8 titleATable = { { 0x400000B0, 0x400000B4 } };
__declspec(section ".rodata") static Pair5F07A8 titleBTable = { { 0x400000B8, 0x400000BC } };
__declspec(section ".rodata") static Pair5F07A8 titleCTable = { { 0x400000C0, 0x400000C4 } };
__declspec(section ".rodata") static Pair5F07A8 titleDTable = { { 0x400000C8, 0x400000CC } };
__declspec(section ".rodata") static Pair5F07A8 numberCellsTable = { { 0x400000A8, 0x400000AC } };
__declspec(section ".rodata") static Pair5F07A8 starCellsTable = { { 0x40000068, 0x4000006C } };
__declspec(section ".rodata") static Pair5F07A8 gradeCellsTable = { { 0x400000A0, 0x400000A4 } };
__declspec(section ".rodata") static Pair5F07A8 cardCellsTable = { { 0x40000060, 0x40000064 } };
__declspec(section ".rodata") static Table5F07A8 frameCellsTable = { {
        { 0x40000070, 0x40000070, 0x40000070, 0x40000074, 0x40000078, 0x40000078, 0x4000007C, 0x40000080, 0x40000084 },
        { 0x40000088, 0x40000088, 0x40000088, 0x4000008C, 0x40000090, 0x40000090, 0x40000094, 0x40000098, 0x4000009C }
    } };
__declspec(section ".rodata") static Flags5F07A8 shownTable = { { 1, 0, 1 } };
extern "C" const f32 lbl_1_rodata_3DE5C = 0.0f;
extern "C" const f32 lbl_1_rodata_3DE60 = 1.0f;
const s32 lbl_1_rodata_3DE68[2] = { 0, 0 };
#pragma legacy_struct_alignment on
extern "C" void TradePanel_Build(void *arg0) {
    One5F07A8 bothSides = bothSidesTable;
    One5F07A8 secondOnly = secondOnlyTable;
    Pair5F07A8 titleA = titleATable;
    Pair5F07A8 titleB = titleBTable;
    Pair5F07A8 titleC = titleCTable;
    Pair5F07A8 titleD = titleDTable;
    Pair5F07A8 numberCells = numberCellsTable;
    Pair5F07A8 starCells = starCellsTable;
    Pair5F07A8 gradeCells = gradeCellsTable;
    Pair5F07A8 cardCells = cardCellsTable;
    Table5F07A8 frameCells = frameCellsTable;
    Page5F07A8 *self = (Page5F07A8 *)arg0;
    s32 i;
    s32 j;

    EventPanel_Build(self);
    WindowHolder_Set(&self->title, Window_New(TalkPanel_GetContent(self)));
    Window_AddPanelByPair(WindowHolder_Access(&self->title), 0xD9A, &titleA, 1, 0);
    Window_AddPanelByPair(WindowHolder_Access(&self->title), 0xD9A, &titleB, 1, 0);
    if (Match_IsSeasonMode() != 0) {
        Window_AddPanelByPair(WindowHolder_Access(&self->title), 0xD9A, &titleC, 0, 4);
        Window_AddPanelByPair(WindowHolder_Access(&self->title), 0xD9A, &titleD, 0, 4);
        Window_AddTextArray(WindowHolder_Access(&self->title), 0xD9A, &bothSides, 1, 0, 0);
        Window_AddTextArray(WindowHolder_Access(&self->title), 0xD9A, &secondOnly, 1, 0, 0);
    } else {
        Window_AddTextArray(WindowHolder_Access(&self->title), 0xD9A, &bothSides, 1, 0, 0);
    }
    Flags5F07A8 shown = shownTable;
    Place5F07A8 spots[3];
    Place5F07A8 cell;
    Math_ClearVec4(&spots[0]);
    Math_ClearVec4(&spots[1]);
    Math_ClearVec4(&spots[2]);
    {
        Place5F07A8 at;
        SeasonLayout_GetPicturePosition(&at, 0xD9A, cardCells.v[0]);
        Math_CopyVec4_F118(&spots[0], &at);
    }
    {
        Place5F07A8 at;
        SeasonLayout_GetPicturePosition(&at, 0xD9A, cardCells.v[1]);
        Math_CopyVec4_F118(&spots[2], &at);
    }
    for (i = 0; i < 6; i++) {
        WindowHolder_Set(&self->frame[i], Window_New(TalkPanel_GetContent(self)));
        Window_AddText(WindowHolder_Access(&self->frame[i]), 0xD9A, 0x40000354, 0, 0);
        ((V5F07A8 *)WindowHolder_Access(&self->frame[i]))->vf10(0);
        PlayerRowHolder_Set(&self->card[i], PlayerNameCard_New(WindowHolder_Get(&self->frame[i])));
        Pane_SetRoot(PlayerRowHolder_Get(&self->card[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->card[i]), &shown, spots);
    }
    for (i = 0; i < 2; i++) {
        NumberTextHolder_Set(&self->number[i], NumberText_Create(TalkPanel_GetContent(self), 0, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(&self->number[i]), 0);
        NumberText_SetAlign(NumberTextHolder_Access(&self->number[i]), 1);
        NumberText_SetColor(NumberTextHolder_Access(&self->number[i]), 4);
        {
            Place5F07A8 at;
            SeasonLayout_GetPicturePosition(&at, 0xD9A, numberCells.v[i]);
            Pane_SetPos(NumberTextHolder_Access(&self->number[i]), &at);
        }
        SeasonTeamCellHolder_Set(&self->stars[i], SeasonTeamCell_New(TalkPanel_GetContent(self), 0, 0));
        Pane_SetRoot(SeasonTeamCellHolder_Access(&self->stars[i]), 0);
        {
            Place5F07A8 at;
            SeasonLayout_GetPicturePosition(&at, 0xD9A, starCells.v[i]);
            Pane_SetPos(SeasonTeamCellHolder_Access(&self->stars[i]), &at);
        }
        TeamNameHolder_Set(&self->grade[i], (VObjDel44E4D4 *)TeamName_Create(TalkPanel_GetContent(self), 1, 1));
        Pane_SetRoot(TeamNameHolder_Access(&self->grade[i]), 0);
        {
            Place5F07A8 at;
            SeasonLayout_GetPicturePosition(&at, 0xD9A, gradeCells.v[i]);
            Pane_SetPos(TeamNameHolder_Access(&self->grade[i]), &at);
        }
    }
    Data5F07A8 *data = (Data5F07A8 *)MessageQueue_GetDetails(SeasonMessage_GetQueue());
    for (i = 0; i < 2; i++) {
        s32 n = fn_1_873A4(&data->side[i]);
        for (j = 0; j < n; j++) {
            SeasonLayout_GetPicturePosition(&cell, 0xD9A, frameCells.v[0][i * 9 + (n - 1) * 3 + j]);
            Pane_SetPos(WindowHolder_Access(&self->frame[j + i * 3]), &cell);
            ((V5F07A8 *)WindowHolder_Access(&self->frame[j + i * 3]))->vf10(1);
            u16 *name = fn_1_87ED4(&data->side[i], j);
            PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&self->card[j + i * 3]), *name);
        }
        NumberText_SetValue(NumberTextHolder_Access(&self->number[i]), data->side[i].count, 1, 0);
        ((V5F07A8 *)NumberTextHolder_Access(&self->number[i]))->vf10(Match_IsSeasonMode());
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(&self->stars[i]), data->side[i].level, 2, 0);
        TeamName_ShowTeam(TeamNameHolder_Access(&self->grade[i]), data->side[i].level);
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment reset

void TeamNameHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *TeamNameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * TeamNameHolder_Get(void *p);
extern "C" void * TeamNameHolder_Access(void *p) { return TeamNameHolder_Get(p); }
extern "C" void *TeamNameHolder_Get(void *p) {
    return *(void **)p;
}

extern "C" void TeamNameHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
void Draft_GetUserPicks(u8 *arg0, u16 *arg1, s32 *arg2) {
    s32 i;
    *arg2 = 0;
    if (SeasonOptions_IsDraftOn() != 0 && Draft_Get() != 0) {
        arg1[0] = 0;
        arg1[1] = 0;
        *arg2 = 0;
        for (i = 0; i < 2; i++) {
            u16 r = Draft_GetUserPick(Draft_GetBoard(Draft_Get()), i);
            arg1[*arg2] = r;
            if (r != 0) {
                *arg0 = 1;
                *arg2 += 1;
            }
            arg0++;
        }
    }
}
#pragma use_lmw_stmw reset
extern void *lbl_1_data_153C40[];
extern void SeasonScreen_Create(void*);
void* TalkScreenBase_Create(void* arg0) {
    SeasonScreen_Create(arg0);
    M2C_FIELD(arg0, void**, 0) = ((u8 *)lbl_1_data_153C40);
    return arg0;
}

extern void SeasonScreen_Destroy(void*, int);
void* TalkScreenBase_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern const s32 lbl_1_rodata_3DE68[];
u8 *fn_1_5F0FBC(void) {
    extern const s32 lbl_1_rodata_3DE68[];
    return ((u8 *)lbl_1_rodata_3DE68);
}

void fn_1_5F0FC8(void) {
}

#pragma cplusplus on
extern "C" void *WeeklyAwardPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk5F0FCC *q = (Unk5F0FCC *)arg0;
        if (&q->m_1A0 != 0) {
            if (q->m_1A0.p != 0) delete q->m_1A0.p;
        }
        if (&q->m_19C != 0) {
            if (q->m_19C.p != 0) delete q->m_19C.p;
        }
        if (q != 0) {
            TalkPanel_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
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
extern "C" void Screen_Update(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_Build(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_Init(void);
extern "C" void SeasonScreen_Refresh(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230268(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void fn_1_41D028(void);
extern "C" void fn_1_41D02C(void);
extern "C" void fn_1_41D030(void);
extern "C" void fn_1_41D034(void);
extern "C" void fn_1_41D03C(void);
extern "C" void fn_1_41D044(void);
extern "C" void fn_1_41D048(void);
extern "C" void fn_1_41D04C(void);
extern "C" void fn_1_41D050(void);
extern "C" void fn_1_41D054(void);
extern "C" void fn_1_41D058(void);
extern "C" void fn_1_41D05C(void);
extern "C" void fn_1_41D060(void);
extern "C" void fn_1_41D064(void);
extern "C" void fn_1_41D068(void);
extern "C" void fn_1_457928(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void TalkScreen_SetPlace(void);
extern "C" void fn_1_5DB1B4(void);
extern "C" void TalkScreen_SetSpeaker(void);
extern "C" void TalkScreen_ShowSpeaker(void);
extern "C" void InsertPanel_Update(void);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void InsertPanel_FreeFiles(void);
extern "C" void InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" void fn_1_5E4664(void);
extern "C" void fn_1_5E466C(void);
extern "C" void fn_1_5E47A4(void);
extern "C" void fn_1_5E47AC(void);
extern "C" void fn_1_5E47B4(void);
extern "C" void fn_1_5E47BC(void);
extern "C" void fn_1_5E4A4C(void);
extern "C" void fn_1_5E50CC(void);
extern "C" void fn_1_5E5178(void);
extern "C" void fn_1_5E541C(void);
extern "C" void fn_1_5E5474(void);
extern "C" void fn_1_5E54C0(void);
extern "C" void TalkPanel_StepEnter(void);
extern "C" void TalkPanel_UpdateOpen(void);
extern "C" void TalkPanel_StepLeave(void);
extern "C" void TalkPanel_StartEnter(void);
extern "C" void TalkPanel_StartLeave(void);
extern "C" void TalkPanel_TurnPage(void);
extern "C" void TalkPanel_HasMorePages(void);
extern "C" void TalkPanel_NeedsAccept(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_E4D1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_153BE0[24] = {
    0, 0, (void *)TradePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)TradePanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)TradePanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
void *lbl_1_data_153C40[94] = {
    0, 0, (void *)TalkScreenBase_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonScreen_Build, (void *)Screen_UpdateEnter,
    (void *)Screen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)TalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)TalkScreen_SetSpeaker, (void *)fn_1_5DB1B4, (void *)fn_1_41D064,
    (void *)fn_1_41D060, (void *)fn_1_41D05C, (void *)TalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054,
    (void *)fn_1_41D050, (void *)fn_1_41D04C, (void *)fn_1_5E5178, (void *)fn_1_5E50CC, (void *)fn_1_5E541C,
    (void *)fn_1_5E5474, (void *)fn_1_5E54C0, (void *)fn_1_5E47BC, (void *)fn_1_41D048, (void *)fn_1_41D044,
    (void *)fn_1_41D03C, (void *)fn_1_41D034, (void *)fn_1_5F0FC8, (void *)fn_1_5E47A4, (void *)fn_1_5E47B4,
    (void *)fn_1_5E47AC, (void *)fn_1_5E466C, (void *)fn_1_5E4664, (void *)fn_1_41D030, (void *)fn_1_5E4A4C,
    (void *)fn_1_41D02C, (void *)fn_1_41D028, (void *)fn_1_5F0FBC, 0
};
