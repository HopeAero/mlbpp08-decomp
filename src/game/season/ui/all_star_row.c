/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *Memory_New(u32);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
#pragma cplusplus reset
extern void Pane_SetPos();
extern void Pane_SetRoot(void *, s32);
extern void *Picture_AddEmpty(void);
extern void Screen_AttachNode(void *, void *);
extern void NumberTextHolder_Init(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
extern void *PlaceNumberHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, int, int);
extern void *lbl_1_data_150098[];
extern void NumberTextHolder_InitNull(void *);
void PlaceNumberHolder_Init(int *, int);
void *AllStarRow_Create(void *);
extern void PlayerNameCard_PlaceParts(void *, void *, void *);
extern void *WindowHolder_Access(void *);
extern void Window_Clear(void *);
int PlayerRowHolder_Get(int *arg0);
#pragma cplusplus on
class VCls5B9 {
public:
    virtual void vf08(int);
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
class VCls5BAB {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(s32, s32);
};
inline s32 Call5BABvf1C(void *o, void *a, s32 b) {
    return ((VCls5BAB *)o)->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern void Pane_Create(void *);

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

extern void Memory_Delete(void *);

extern void NodeHolder_Init(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);

void PlayerRowHolder_Init(int *, int);
void *PlayerRowHolder_Destroy(void *, int);
void __construct_array(void *, void *, void *, int, int);
void WindowHolder_Init(void *, int);
#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
void *Window_New(void);
void WindowHolder_Set(void *, void *);
void *PlayerNameCard_New(void *);
void PlayerRowHolder_Set(int *, void *);
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void Pane_Destroy(void *, int);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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
typedef struct { u8 pad0[0x7D8]; u8 b7D8; u8 pad1[0x89C - 0x7D9]; } Team5BF31C;
typedef struct { u8 pad0[0x6D8]; Team5BF31C teams[2]; } G5BF31C;
extern G5BF31C *gMatch;
static inline Team5BF31C *Get5BF31C(s32 i) { return &gMatch->teams[i]; }

extern void Pane_Destroy(void *, int);

#pragma cplusplus on
extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern int NodeHolder_Get(int *arg0);
extern void *NodeHolder_Access(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma optimization_level 0

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off
#pragma optimization_level 1

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete5C17B4(VObjDel44E4D4 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32); 
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma dont_inline on
#pragma opt_strength_reduction on

#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

extern "C" void Picture_Load(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

/* Three ability ids. */
typedef struct { s32 id[3]; } Ids5C29B0;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Pictures and places (bank 0x9D2) of the box with a player's ability; the second row of each pair of
   tables is for the short form of the box. */
static s32 nameText = 0x40081E1C;
static s32 valueText = 0x40082024;
static s32 arrowPicture = 0x40082090;
static s32 boxPlace = 0x4008108C;
s32 namePlace_150050 = 0x40081070;
s32 lbl_1_data_150054 = 0x40081068;
static s32 arrowPlace = 0x40081060;
s32 iconPlaces_150060[2][3] = { { 0x40081080, 0x40081078, 0 }, { 0x40082180, 0x40082178, 0x40082188 } };
s32 rankPlace_150078 = 0x40081040;
static s32 pointsPlace = 0x40081048;
s32 numberPlaces_150080[2][3] = { { 0x40081050, 0x40081054, 0x40081058 }, { 0x40082160, 0x40082164, 0x40082168 } };
void *AllStarRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150098);
    NodeHolder_Init((u8 *)arg0 + 0xDC, 0);
    PictureHolder_Init((u8 *)arg0 + 0xE0, 0);
    __construct_array((u8 *)arg0 + 0xE4, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 3);
    NumberTextHolder_Init((u8 *)arg0 + 0xF0, 0);
    PlayerRowHolder_Init((int *)((u8 *)arg0 + 0xF4), 0);
    WindowHolder_Init((u8 *)arg0 + 0xF8, 0);
    PlaceNumberHolder_Init((int *)((u8 *)arg0 + 0xFC), 0);
    return arg0;
}
void *AllStarRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlaceNumberHolder_Destroy((u8 *)arg0 + 0xFC, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0xF8, -1);
        PlayerRowHolder_Destroy((u8 *)arg0 + 0xF4, -1);
        NumberTextHolder_Destroy((u8 *)arg0 + 0xF0, -1);
        __destroy_arr((u8 *)arg0 + 0xE4, NumberTextHolder_Destroy, 4, 3);
        PictureHolder_Destroy((u8 *)arg0 + 0xE0, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *AllStarRow_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != NULL) {
        p = AllStarRow_Create(p);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((VCls5B9 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
class Part5C47E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32);
};
static inline void show5C47E8(void *part, s32 on) { ((Part5C47E8 *)part)->setVisible(on); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } Place5C47E8 __attribute__((aligned(16)));
void *Node_AddChild(void *);
void NodeHolder_Set(void *, void *);
void NumberText_SetAlign(void *, s32);
void *NumberTextHolder_Access(void *);
void NumberTextHolder_Set(void *, void *);
void *PictureHolder_Access(void *);
void PictureHolder_Set(void *, void *);
void Window_SetImmediateDraw(void *, s32);
s32 MonthlyAwardDisplay_IsPitchingAward(void *);
void PlayerNameCard_ShowRecordWithPosition(void *, void *);
void PlayerNameCard_ShowRecord(void *, void *);
void *RankNumber_New(void *);
void RankNumber_Place(void *, s32, s32);
void RankNumber_SetRank(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetAverage(void *, s32, s32);
void NumberText_SetEra(void *, s32, s32);
void Pane_SetY(void *, f32);
s32 PlaceNumberHolder_Access(s32 *);
typedef struct VObjDel44E4D4 VObjDel44E4D4;
void PlaceNumberHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
#pragma dont_inline off
#pragma inline_depth(8)
void AllStarRow_Build(void *self_) {
    u8 *p;
    s32 *t;
    s32 i;
    u8 *self = (u8 *)self_;
    Place5C47E8 a;
    Place5C47E8 b;
    Place5C47E8 c;
    Place5C47E8 d;
    NodeHolder_Set(self + 0xdc, Node_AddChild(self));
    SeasonLayout_GetPicturePosition(&a, 0x9d2, boxPlace);
    { f32 n = -a.y; Pane_SetY(NodeHolder_Access(self + 0xdc), n); }
    show5C47E8(NodeHolder_Access(self + 0xdc), 0);
    WindowHolder_Set(self + 0xf8, ((void *(*)(void *))Window_New)((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Pane_SetRoot(WindowHolder_Access(self + 0xf8), 0);
    Window_SetImmediateDraw(WindowHolder_Access(self + 0xf8), 0);
    PictureHolder_Set(self + 0xe0, ((void *(*)(void *))Picture_AddEmpty)((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Picture_Load(PictureHolder_Access(self + 0xe0), 0x9d2, arrowPicture);
    SeasonLayout_GetPicturePosition(&b, 0x9d2, arrowPlace);
    ((void (*)(void *, void *))Pane_SetPos)(PictureHolder_Access(self + 0xe0), &b);
    show5C47E8(PictureHolder_Access(self + 0xe0), 0);
    ((void (*)(void *, void *))PlayerRowHolder_Set)(self + 0xf4, PlayerNameCard_New((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Pane_SetRoot((void *)((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), 0);
    PlayerNameCard_PlaceParts((void *)((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), (void *)0x9d2, iconPlaces_150060[0]);
    NumberTextHolder_Set(self + 0xf0, NumberText_Create((void *)NodeHolder_Get((int *)(self + 0xdc)), 0, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(self + 0xf0), 0);
    NumberText_SetAlign(NumberTextHolder_Access(self + 0xf0), 1);
    NumberText_SetColor(NumberTextHolder_Access(self + 0xf0), 3);
    SeasonLayout_GetPicturePosition(&c, 0x9d2, pointsPlace);
    ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(self + 0xf0), &c);
    ((void (*)(void *, void *))PlaceNumberHolder_Set)(self + 0xfc, RankNumber_New((void *)NodeHolder_Get((int *)(self + 0xdc))));
    Pane_SetRoot((void *)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 0);
    RankNumber_Place((void *)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 0x9d2, rankPlace_150078);
    show5C47E8((void *)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 0);
    p = self + 0xe4;
    t = numberPlaces_150080[0];
    for (i = 0; i < 3; i++, p += 4, t++) {
        NumberTextHolder_Set(p, NumberText_Create((void *)NodeHolder_Get((int *)(self + 0xdc)), 2, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        SeasonLayout_GetPicturePosition(&d, 0x9d2, *t);
        ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(p), &d);
    }
}
#pragma dont_inline reset

void* AllStar_GetVoteCandidate(void);
extern void AwardEntry_HasTeam(void*);
void AllStarRow_HasCandidate(void) {
    AwardEntry_HasTeam(AllStar_GetVoteCandidate());
}
#pragma cplusplus  on
class O5C47E8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
static inline void A5C47E8(int o, s32 x) { ((O5C47E8 *)o)->v10(x); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V5C47E8 __attribute__((aligned(16)));
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 lbl_1_data_150040[];
s32 PlaceNumberHolder_Access(s32 *);
void AllStarRow_HasCandidate(void);
void Window_AddPicture(void *, s32, s32, s32, s32);
void Window_FlushBatch(void *);
void *NodeHolder_Access(void *);
int AllStarRow_ShowCandidate(s32 self_, void *a, s32 b, s32 c, s32 d) {
    u8 *self = (u8 *)self_;
    u8 *info;
    s32 *tb = lbl_1_data_150040;
    if (((int (*)(s32, s32, s32))AllStarRow_HasCandidate)((s32)a, b, c) == 0) {
        A5C47E8((int)NodeHolder_Access(self + 0xdc), 0);
        return 0;
    }
    Window_Clear(WindowHolder_Access(self + 0xf8));
    Window_AddPicture(WindowHolder_Access(self + 0xf8), 0x9d2, tb[0], 0x9d2, tb[4]);
    Window_AddPicture(WindowHolder_Access(self + 0xf8), 0x9d2, tb[1], 0x9d2, tb[5]);
    Window_FlushBatch(WindowHolder_Access(self + 0xf8));
    info = (u8 *)((int (*)(s32, s32, s32))AllStar_GetVoteCandidate)((s32)a, b, c);
    A5C47E8((int)NodeHolder_Access(self + 0xdc), 1);
    ((void (*)(s32, s32))RankNumber_SetRank)(PlaceNumberHolder_Access((s32 *)(self + 0xfc)), c);
    A5C47E8((int)PlaceNumberHolder_Access((s32 *)(self + 0xfc)), 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xf0), *(s32 *)(info + 0x28), 1, 0);
    ((void (*)(s32, void *))PlayerNameCard_ShowRecord)(((int (*)(void *))PlayerRowHolder_Get)(self + 0xf4), info);
    if (MonthlyAwardDisplay_IsPitchingAward(info)) {
        ((void (*)(void *, s32, s32))NumberText_SetEra)(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    } else {
        ((void (*)(void *, s32, s32))NumberText_SetAverage)(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    }
    if (d == 0) {
        A5C47E8((int)PictureHolder_Access(self + 0xe0), 0);
        return 1;
    }
    if (c == 1) {
        A5C47E8((int)PictureHolder_Access(self + 0xe0), 1);
    }
    if (b == 5 && (u32)(c - 1) <= 2) {
        A5C47E8((int)PictureHolder_Access(self + 0xe0), 1);
    }
    return 1;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline off
#pragma inline_depth(8)
int AllStarRow_ShowPlayer(void *self_, int unused, int info_) {
    s32 *t;
    u8 *p;
    s32 i;
    u8 *self = (u8 *)self_;
    u8 *info = (u8 *)info_;
    Place5C47E8 d;
    Window_Clear(WindowHolder_Access(self + 0xf8));
    Window_AddPicture(WindowHolder_Access(self + 0xf8), 0x9d2, nameText, 0x9d2, namePlace_150050);
    Window_FlushBatch(WindowHolder_Access(self + 0xf8));
    show5C47E8(NodeHolder_Access(self + 0xdc), 1);
    PlayerNameCard_PlaceParts((void *)((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), (void *)0x9d2, iconPlaces_150060[1]);
    PlayerNameCard_ShowRecordWithPosition(((void *(*)(void *))PlayerRowHolder_Get)(self + 0xf4), info);
    show5C47E8((void *)PlaceNumberHolder_Access((void *)(self + 0xfc)), 0);
    t = numberPlaces_150080[0];
    p = self + 0xe4;
    for (i = 0; i < 3; i++, t++, p += 4) {
        SeasonLayout_GetPicturePosition(&d, 0x9d2, t[3]);
        ((void (*)(void *, void *))Pane_SetPos)(NumberTextHolder_Access(p), &d);
    }
    if (MonthlyAwardDisplay_IsPitchingAward(info)) {
        NumberText_SetEra(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    } else {
        NumberText_SetAverage(NumberTextHolder_Access(self + 0xe4), *(u16 *)(info + 0x1e), 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xe8), *(u16 *)(info + 0x20), 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xec), *(u16 *)(info + 0x22), 1, 0);
    }
}
#pragma dont_inline reset

void PlaceNumberHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *PlaceNumberHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 PlaceNumberHolder_Get(s32 *p);
extern "C" s32 PlaceNumberHolder_Access(s32 *p) { return PlaceNumberHolder_Get(p); }
extern "C" s32 PlaceNumberHolder_Get(s32 *p) {
    return *p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlaceNumberHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus on
class VClsE0 {
public:
    virtual void vf08(int);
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
static inline void VClsE0_call3C(void *o) { ((VClsE0 *)o)->vf3C(); }
static inline void VCls5B9_del(void *o) { ((VCls5B9 *)o)->vf08(1); }
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_150098[34] = {
    0, 0, (void *)AllStarRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AllStarRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
