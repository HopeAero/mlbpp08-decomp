/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
extern s32 Season_GetUserTeam(void);
#pragma cplusplus on
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

void ArrangeExportMap_End();
void ArrangeExportMap_Begin(int *, void *);
int ArrangeExportMapIter_Get(int *);
int *ArrangeExportMapIter_Next(int *);
s32 ArrangeExportMap_GetCount(void *);
int ArrangeExportMapIter_NotEqual(void *, void *);
extern s32 Player_GetBirthYear(void *);
extern void Player_SetBirthYear(void *, s32);
extern void Player_Copy(void *, void *);
extern void Player_SetSavedName(void *, void *);
extern const u16 lbl_1_rodata_44A78[];
typedef struct { u16 v; } Pair16;

extern void Pane_SetRoot(void *, s32);
extern void NumberTextHolder_Set(void *, void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *ArrangeExportMap_Destroy(void *, int);
extern void *ArrangeExportEntry_Destroy(void *, int);
extern void *lbl_1_data_162C38[];
extern void fn_1_2CF18(void *, int);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern void NumberTextHolder_Destroy(void *, s32);
void NumberTextHolder_InitNull(void);
void SeasonTeamCellHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
struct VObj6CD290 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38(); virtual int vf3C();
};
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern s32 PlayerTable_GetById(s32);

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
int ArrangeExportMapIter_Equal(void *, void *);
void *ArrangeExportTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void ArrangeExportMap_Clear(void *);
s32 Random_GetBelowSafe(s32 arg0);
void ExportKeptMapIter_Set(int *arg0, int arg1);
void ArrangeExportMapIter_Set(int *arg0, int arg1);
s32 ArrangeExportTree_Destroy(s32 arg0, int arg1);
extern void *lbl_1_data_162C60[];
void *ExportKeptTree_Insert(D8008_Tree *, void *, void *);
void *ArrangeExportTree_Insert(D8008_Tree *, void *, void *);
void ArrangeSave_Stop(void);
s32 Season_GetUserTeam(void);
void ExportKeptTree_DeleteNodes(D8008_Tree *, D8008_Node *);
extern u32 *IntList_GetAt(void *, int);
void IntList_SwapEntries(void *arg0, int a, int b);
void ArrangeExportTask_StartSave(u8 *arg0, u8 *arg1);
int fn_1_64071C(u8 *arg0);
void ArrangeSave_Start(void *arg0);
void Arrange_StoreTeam(int arg0, void *arg1);
void *ArrangeSave_Get(void);
void PlaceRecord_CopyArrange(s32, void *);
void *fn_1_2B9FAC(s32);
void SpringCamp_SetSite(s32, s32);
int ExpansionPreset_PickCity(int);
int ExpansionPreset_PickStadium(int);
void Memory_Delete(void *);

#pragma cplusplus on
class VCls40 {
public:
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
    virtual void vf40(void *);
};
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset
extern void Memory_Delete(void *);
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, s32);
extern void Task_Kill(void *);

extern int memset();


#pragma dont_inline on

#pragma dont_inline reset


void NumberText_SetColor(void *, s32);


#pragma cplusplus on


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on


class Wgt6C4E80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};


extern "C" void *Picture_AddFromFile(void *, s32, void *, s32);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" Wgt6C4E80 *SeasonTeamCell_New(void *, s32, s32);

#pragma use_lmw_stmw on


#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset


#pragma cplusplus reset


extern s32 Season_GetUserTeam(void);


extern void NumberTextHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Pane_Create(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *NumberTextHolder_Access(void *arg0);
extern "C" void NumberText_SetValue(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void *);
extern void *Memory_New(int);
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Memory_Delete(void*);


extern s32 Player_IsUsed(void *);


#pragma opt_propagation off

#pragma opt_propagation reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);

#pragma inline_depth(0)

#pragma inline_depth(reset)


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);

#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
struct V6CB7AC { s32 a[4]; } __attribute__((aligned(16)));
extern "C" void *SeasonTeamCellHolder_Access(u8 *);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void SeasonTeamCellHolder_Set(void *, void *);

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma dont_inline on


#pragma dont_inline reset


void Pane_Create(void *);
void PictureHolder_Init(void *, s32);
void PictureHolder_InitNull(void);
void PictureHolder_Destroy(void *, s32);
void NumberTextHolder_InitNull(void);
void SeasonTeamCellHolder_Init(void *, s32);
void TeamNameHolder_Init(void *, s32);
extern void *lbl_1_data_162BF8[];
void *SeasonTeamDetails_Create(void *arg0);
void *ArrangeExportTask_Create(void *);
void *ArrangeExportEntry_Create(void *);
extern void ArrangeTeam_CreatePlayers(void *);
extern void *ArrangeExportMap_Create(void *);
extern int ArrangeExportTask_Init(int *);
#pragma cplusplus on
extern "C" void *SeasonTeamDetails_Create(void *);

extern "C" void *SeasonTeamDetails_New(void *arg0) {
    void *p = Memory_New(0x130);
    if (p != 0) {
        p = SeasonTeamDetails_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, (s32)arg0);
        ((VCls40 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

extern void __construct_array(void *, void *, void *, s32, s32);
void *SeasonTeamDetails_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_162BF8);
    PictureHolder_Init((u8 *)arg0 + 0xDC, 0);
    __construct_array((u8 *)arg0 + 0xE0, PictureHolder_InitNull, PictureHolder_Destroy, 4, 5);
    PictureHolder_Init((u8 *)arg0 + 0xF4, 0);
    __construct_array((u8 *)arg0 + 0xF8, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 9);
    SeasonTeamCellHolder_Init((u8 *)arg0 + 0x11C, 0);
    TeamNameHolder_Init((u8 *)arg0 + 0x120, 0);
    return arg0;
}

extern void TeamNameHolder_Destroy(void *, s32);
extern void SeasonTeamCellHolder_Destroy(void *, s32);
extern s32 PlayerTable_GetById();
void *SeasonTeamDetails_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TeamNameHolder_Destroy((u8 *)arg0 + 0x120, -1);
        SeasonTeamCellHolder_Destroy((u8 *)arg0 + 0x11C, -1);
        __destroy_arr((u8 *)arg0 + 0xF8, NumberTextHolder_Destroy, 4, 9);
        PictureHolder_Destroy((u8 *)arg0 + 0xF4, -1);
        __destroy_arr((u8 *)arg0 + 0xE0, PictureHolder_Destroy, 4, 5);
        PictureHolder_Destroy((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
typedef struct { f32 a[4] __attribute__((aligned(16))); } V6CC8D8;
/* the pictures of the player's card and where each part goes */
s32 card6CC8D8[2] = { 0x40010D34, 0 };
s32 frames6CC8D8[2][3] = { { 0x40010EF0, 0x40010F80, 0x40010F38 }, { 0x40010FC8, 0x40011058, 0x40011010 } };
s32 marks6CC8D8[4] = { 0x40010DE8, 0x40010E30, 0x40010E78, 0x40010DA0 };
s32 partPos6CC8D8[2] = { 0x400108B4, 0x400108B0 };
s32 framePos6CC8D8[1] = { 0x400108AC };
s32 markPos6CC8D8[3] = { 0x400108A0, 0x400108A4, 0x400108A8 };
s32 numberPos6CC8D8[9] = { 0x400108C0, 0x400108B8, 0x400108BC, 0x400108BC, 0x400108BC, 0x400108C4, 0x400108C8, 0x400108CC, 0x400108D0 };
void PictureHolder_Set(void *, void *);
void *PictureHolder_Access(void *);
void *TeamName_Create(void *, s32, s32);
void TeamNameHolder_Set(void *, void *);
void *TeamNameHolder_Access(void *);
s32 Rect_GetHeight(void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern void Pane_AddY(void *, f32);
void SeasonTeamDetails_Build(u8 *self) {
    s32 j;
    s32 i;
    s32 w;
    V6CC8D8 v50;
    V6CC8D8 v40;
    PictureHolder_Set(self + 0xDC, Picture_AddFromFile(self, 0x7ED, (void *)card6CC8D8[0], 0));
    Pane_SetRoot(PictureHolder_Access(self + 0xDC), 0);
    TeamNameHolder_Set(self + 0x120, TeamName_Create(self, 1, 1));
    Pane_SetRoot(TeamNameHolder_Access(self + 0x120), 0);
    SeasonLayout_GetPicturePosition(&v50, 0x7ED, (void *)partPos6CC8D8[0]);
    Pane_SetPos(TeamNameHolder_Access(self + 0x120), &v50);
    SeasonTeamCellHolder_Set(self + 0x11C, SeasonTeamCell_New(self, 0, 0));
    Pane_SetRoot(SeasonTeamCellHolder_Access(self + 0x11C), 0);
    SeasonLayout_GetPicturePosition(&v40, 0x7ED, (void *)partPos6CC8D8[1]);
    Pane_SetPos(SeasonTeamCellHolder_Access(self + 0x11C), &v40);
    PictureHolder_Set(self + 0xF4, Picture_AddEmpty(self));
    Pane_SetRoot(PictureHolder_Access(self + 0xF4), 0);
    for (j = 0; j < 5; j++) {
        PictureHolder_Set(self + 0xE0 + j * 4, Picture_AddEmpty(self));
        Pane_SetRoot(PictureHolder_Access(self + 0xE0 + j * 4), 0);
    }
    for (i = 0; i < 9; i++) {
        void *slot = self + 0xF8 + i * 4;
        NumberTextHolder_Set(slot, NumberText_Create(self, 0, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(slot), 0);
        NumberText_SetAlign(NumberTextHolder_Access(slot), 1);
        NumberText_SetColor(NumberTextHolder_Access(slot), 3);
        if (i >= 1 && i <= 4) {
            V6CC8D8 v30;
            V6CC8D8 v20;
            SeasonLayout_GetIntegerBounds(&v30, 0x7ED, numberPos6CC8D8[1], numberPos6CC8D8[2]);
            w = Rect_GetHeight(&v30);
            SeasonLayout_GetPicturePosition(&v20, 0x7ED, (void *)numberPos6CC8D8[1]);
            Pane_SetPos(NumberTextHolder_Access(slot), &v20);
            ((void (*)(void *, f32))Pane_AddY)(NumberTextHolder_Access(slot), w * (i - 1));
        } else {
            V6CC8D8 v10;
            SeasonLayout_GetPicturePosition(&v10, 0x7ED, (void *)numberPos6CC8D8[i]);
            Pane_SetPos(NumberTextHolder_Access(slot), &v10);
        }
    }
    NumberText_SetColor(NumberTextHolder_Access(self + 0xF8), 4);
}
typedef struct { f32 a[4] __attribute__((aligned(16))); } V6CCB80;
typedef struct { u8 b0; u8 b1; u8 b2; u8 pad[5]; f32 f8; u8 pad2[4]; } Info6CCB80;
typedef s32 (*Fn6CCB80)(s32);
typedef struct { u8 pad[0x20]; s32 x20; } P6CCB80;
void *PictureHolder_Access(void *);
void *TeamNameHolder_Access(void *);
void SeasonTeamCell_ShowTeamWithNumber(void *, s32, s32, s32, s32);
void TeamName_Show(void *, s32, s32, s32);
void CardTeamMenu_ReadTeamData(s32, void *);
void *SeasonSetup_Get(void);
P6CCB80 *SeasonSetup_FindTeamEntryByCode(void *, s32);
void NumberText_SetFloat(void *, s32, s32, s32, f32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetHeight(void *);
int SeasonTeamDetails_GetRankMark(void *, int);
extern s32 Team_GetOverallRank(s32);
extern s32 Team_GetBattingRank(s32);
extern s32 Team_GetPitchingRank(s32);
extern s32 Team_GetFieldingRank(s32);
void SeasonTeamDetails_ShowTeam(u8 *self, s32 a, s32 id, s32 b, s32 c, s32 d) {
    s32 arr[4];
    Fn6CCB80 fns[4] = {(Fn6CCB80)Team_GetOverallRank, (Fn6CCB80)Team_GetBattingRank, (Fn6CCB80)Team_GetPitchingRank, (Fn6CCB80)Team_GetFieldingRank};

    s32 i;
    s32 j;
    s32 w;
    Info6CCB80 info;
    V6CCB80 v40;
    for (i = 0; i < 4; i++) {
        arr[i] = (u16)fns[i](id);
    }
    SeasonTeamCell_ShowTeamWithNumber(SeasonTeamCellHolder_Access(self + 0x11C), a, b, d, 0);
    TeamName_Show(TeamNameHolder_Access(self + 0x120), a, b, d);
    Picture_Load(PictureHolder_Access(self + 0xF4), 0x7ED, frames6CC8D8[b][c]);
    SeasonLayout_GetPicturePosition(&v40, 0x7ED, (void *)framePos6CC8D8[0]);
    Pane_SetPos(PictureHolder_Access(self + 0xF4), &v40);
    if ((u32)(id - 1) <= 0x1D) {
        P6CCB80 *p;
        CardTeamMenu_ReadTeamData(id, &info);
        p = SeasonSetup_FindTeamEntryByCode(SeasonSetup_Get(), id);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xF8), p->x20, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xFC), arr[0], 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x100), arr[1], 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x104), arr[2], 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x108), arr[3], 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x10C), info.b2, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x110), info.b0, 1, 0);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x114), info.b1, 1, 0);
        NumberText_SetFloat(NumberTextHolder_Access(self + 0x118), 3, 0, 0, info.f8);
        i = info.b2;
    } else {
        NumberText_SetValue(NumberTextHolder_Access(self + 0xF8), 0, 6, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0xFC), 0, 2, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x100), 0, 2, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x104), 0, 2, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x108), 0, 2, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x10C), 0, 1, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x110), 0, 2, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x114), 0, 2, 1);
        NumberText_SetValue(NumberTextHolder_Access(self + 0x118), 0, 4, 1);
        i = 0;
    }
    for (j = 0; j < 4; j++) {
        V6CCB80 v30;
        V6CCB80 v20;
        SeasonLayout_GetIntegerBounds(&v30, 0x7ED, markPos6CC8D8[0], markPos6CC8D8[1]);
        w = Rect_GetHeight(&v30);
        Picture_Load(PictureHolder_Access(self + 0xE0 + j * 4), 0x7ED, marks6CC8D8[SeasonTeamDetails_GetRankMark(self, arr[j])]);
        SeasonLayout_GetPicturePosition(&v20, 0x7ED, (void *)markPos6CC8D8[0]);
        Pane_SetPos(PictureHolder_Access(self + 0xE0 + j * 4), &v20);
        ((void (*)(void *, f32))Pane_AddY)(PictureHolder_Access(self + 0xE0 + j * 4), w * j);
    }
    {
        V6CCB80 v10;
        Picture_Load(PictureHolder_Access(self + 0xF0), 0x7ED, marks6CC8D8[SeasonTeamDetails_GetRankMark(self, i)]);
        SeasonLayout_GetPicturePosition(&v10, 0x7ED, (void *)markPos6CC8D8[2]);
        Pane_SetPos(PictureHolder_Access(self + 0xF0), &v10);
    }
}


int SeasonTeamDetails_GetRankMark(void *arg0, int arg1) {
    if (arg1 == 1 || arg1 == 0x15) {
        return 0;
    }
    if (arg1 == 2 || arg1 == 0x16) {
        return 1;
    }
    if (arg1 == 3 || arg1 == 0x17) {
        return 2;
    }
    return 3;
}

void *ArrangeExportTask_New(void *arg0) {
    void *p = Memory_New(0x4ACC);
    if (p != 0) {
        p = ArrangeExportTask_Create(p);
    }
    if (p != 0) {
        if (ArrangeExportTask_Init(p) == 0) {
            Task_Kill(p);
            return 0;
        }
        Task_Start(p, arg0, -1);
    }
    return p;
}

void *ArrangeExportTask_Create(void *arg0) {
    u8 *p = arg0;
    UpdateTask_Create(p);
    *(void **)p = ((char *)lbl_1_data_162C38);
    p[0x35] = 0;
    *(s32 *)(p + 0x38) = 0;
    ArrangeTeam_CreatePlayers(p + 0x40);
    ArrangeExportMap_Create(p + 0x2488);
    __construct_array(p + 0x2498, ArrangeExportEntry_Create, ArrangeExportEntry_Destroy, 0xF0, 0x28);
    __construct_array(p + 0x4A18, ArrangeExportMap_Create, ArrangeExportMap_Destroy, 0x10, 0xB);
    p[0x4AC8] = 0;
    ArrangeExportMap_Clear(p + 0x2488);
    return arg0;
}

extern void *Player_Create(void *);
void *ArrangeExportEntry_Create(void *arg0) {
    Player_Create((u8 *)arg0 + 0xC);
    return arg0;
}

extern void Player_Destroy(void *, int);
void *ArrangeExportEntry_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy((char *)arg0 + 0xC, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ArrangeExportTask_Destroy(void *arg0, int arg1) {
    u8 *p = arg0;
    if (arg0 != 0) {
        *(void **)p = ((char *)lbl_1_data_162C38);
        ArrangeExportMap_Clear(p + 0x2488);
        __destroy_arr(p + 0x4A18, ArrangeExportMap_Destroy, 0x10, 0xB);
        __destroy_arr(p + 0x2498, ArrangeExportEntry_Destroy, 0xF0, 0x28);
        ArrangeExportMap_Destroy(p + 0x2488, -1);
        fn_1_2CF18(p + 0x40, -1);
        UpdateTask_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return arg0;
}

int ArrangeExportTask_Init(int *arg0) {
    arg0[0x38 / 4] = 0;
    return 1;
}

#pragma cplusplus on
extern "C" void ArrangeExportTask_Update(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x38)) {
    case 1:
        if (((VObj6CD290 *)ArrangeSave_Get())->vf38() != 0) {
            if (((VObj6CD290 *)ArrangeSave_Get())->vf3C() == 1) {
                arg0[0x4AC8] = 1;
            } else {
                arg0[0x4AC8] = 0;
            }
            ArrangeSave_Stop();
            *(s32 *)(arg0 + 0x38) = 0;
        }
        break;
    case 2:
        arg0[0x35] = 1;
        break;
    }
}
#pragma cplusplus reset

void ArrangeExportTask_End(u8 *arg0) {
    ArrangeSave_Stop();
    ArrangeExportMap_Clear(arg0 + 0x2488);
}

void ArrangeExportTask_Reset(u8 *arg0) {
    memset(arg0 + 0x40, 0, 0x2448);
    ArrangeExportMap_Clear(arg0 + 0x2488);
    memset(arg0 + 0x2498, 0, 0x2580);
    *(s32 *)(arg0 + 0x3c) = Season_GetUserTeam();
}
extern void Player_SetLevel(void *, s32);
extern void ArrangeExportMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma opt_propagation off
extern void *Roster_GetSlot(s32, u32);
extern u32 Roster_GetSlotPlayerId(void *);
extern void Player_UnpackWithRosterEntry(void *, void *, s32);
extern void Player_SetId(void *, u16);
extern u32 Player_GetSourceId(u32);
typedef struct { u16 pad; u8 idx; u8 pad3; void *p; s32 v; u8 data[0xF0 - 0xC]; } E6CD3C0;
typedef struct { u8 pad[0x3C]; s32 team; u8 pad2[0x2488 - 0x40]; u8 list[0x10]; E6CD3C0 e[40]; } S6CD3C0;
static inline u16 Key6CD3C0(u16 id) {
    return id;
}
/* Adds a player to the Arrange team being saved, up to 40. */
s32 ArrangeExport_AddPlayer(S6CD3C0 *s, u16 id, s32 x) {
    void *it;
    u32 i;
    E6CD3C0 *added;
    s32 n;
    u16 key;
    void *p;
    void *end;
    s32 rank;
    if (ArrangeExportMap_GetCount(s->list) >= 40) {
        return 0;
    }
    n = ArrangeExportMap_GetCount(s->list);
    memset(&s->e[n], 0, 0xF0);
    key = Key6CD3C0(id);
    for (i = 0; i < 44; i++) {
        p = Roster_GetSlot(s->team, i);
        if (p && key == (u16)Roster_GetSlotPlayerId(p)) {
            s->e[n].p = p;
            break;
        }
    }
    if (!s->e[n].p) {
        return 0;
    }
    if (!(s->e[n].v = PlayerTable_GetById(key))) {
        return 0;
    }
    s->e[n].idx = n;
    Player_UnpackWithRosterEntry(s->e[n].data, s->e[n].p, s->e[n].v);
    Player_SetLevel(s->e[n].data, (u8)x);
    rank = Player_GetSourceId(key);
    Player_SetId(s->e[n].data, rank);
    added = &s->e[n];
    ((void (*)(void *, void *))ArrangeExportMap_End)(&end, s->list);
    ArrangeExportMap_Insert(&it, s->list, &id, &added);
    return !ArrangeExportMapIter_Equal(&it, &end);
}
#pragma opt_propagation reset
#pragma inline_depth(0)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
int ArrangeExportMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}
#pragma dont_inline reset

extern void ArrangeExportTask_LimitMinors(u8 *);
void ArrangeExportTask_CopyPlayers(u8 *);
void ArrangeExport_CopyLineups(u8 *);
void ArrangeExport_CopyRotation(u8 *);
void ArrangeExport_CopyIdentity(u8 *, s32);
/* Turns the user's season team into an Arrange team: players, lineups, rotation, name and uniform. */
int ArrangeExport_BuildTeam(void *arg0, void *arg1) {
    ArrangeExportTask_CopyPlayers(arg0);
    ArrangeExport_CopyLineups(arg0);
    ArrangeExport_CopyRotation(arg0);
    ArrangeExportTask_LimitMajors(arg0);
    ArrangeExportTask_LimitMinors(arg0);
    ArrangeExport_CopyIdentity(arg0, (s32)arg1);
    return 0;
}

extern u16 Player_GetSavedNameLetter(void *, s32);
extern u8 fn_1_16EA4(void *);
extern void Player_SetLevel(void *, s32);
void ArrangeExportTask_LimitMinors(u8 *arg0) {
    u8 *p;
    u8 *base = arg0 + 0xBC;
    s32 cnt;
    s32 i;
    p = base;
    cnt = 0;
    for (i = 0; i < 40; i++, p += 0xE4) {
        if (Player_GetSavedNameLetter(p, 0) == 0xFFFF) {
            break;
        }
        if (fn_1_16EA4(p) != 1) {
            cnt++;
        }
    }
    if (cnt > 15) {
        s32 j;
        for (j = 0; j < 40; j++, base += 0xE4) {
            if (cnt <= 15) {
                break;
            }
            if (Player_IsUsed(base) && fn_1_16EA4(base) == 2) {
                Player_SetLevel(base, 1);
                cnt--;
            }
        }
    }
}
typedef struct { u8 d[0x10]; } Map6CD688;
typedef struct { u8 d[0x114]; } Vec6CD688;
typedef struct { s32 a; } Ret6CD688;
typedef struct { s32 a; } It6CD688;
int ExportKeptMapIter_NotEqual();
u32 *IntList_AccessAt(void *arg0, int arg1);
void IntList_Swap(void *arg0, int a, int b);
void *ExportKeptMap_Create(void *arg0);
void *ExportKeptMap_Destroy(void *arg0, int arg1);
void ExportKeptMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
void ExportKeptMap_Clear(void *arg0);
void ExportKeptMap_End(int *arg0);
void ExportKeptMap_Find(int *arg0, void *arg1, void *arg2);
int IntList_Create();
int IntList_Destroy();
int IntList_IsEmpty();
int IntList_GetSize();
int IntList_PopBack();
int IntList_Empty();
int IntList_Add();
typedef struct { u8 d[0xe4]; } P6CD688;
#define PL(n) (self + (n) * 0xe4 + 0xbc)

#pragma opt_lifetimes off
int ArrangeExportTask_LimitMajors(self)
u8 *self;
{
    Vec6CD688 v;
    Map6CD688 m;
    u8 *pl1;
    u8 *pl2;
    u8 *pl3;
    u32 j;
    u32 j2;
    Ret6CD688 r1;
    s32 k1;
    Ret6CD688 r2;
    s32 k2;
    Ret6CD688 r3;
    s32 k3;
    It6CD688 end1;
    It6CD688 it1;
    It6CD688 end2;
    It6CD688 it2;
    u32 count;
    u8 *q;
    s32 n;

    ExportKeptMap_Create(&m);
    ExportKeptMap_Clear(&m);
    for (count = 0; count < 9; count++) {
        q = self + count * 3;
        if (q[0x44] != 1) {
            pl1 = PL(q[0x43]);
            if (fn_1_16EA4(pl1) != 1) {
                Player_SetLevel(pl1, 1);
            }
            k1 = q[0x43];
            ExportKeptMap_Insert(&r1, &m, &k1, &pl1);
        }
    }
    for (count = 0; count < 9; count++) {
        q = self + count * 3;
        if (q[0x5f] != 1) {
            pl2 = PL(q[0x5e]);
            if (fn_1_16EA4(pl2) != 1) {
                Player_SetLevel(pl2, 1);
            }
            k2 = q[0x5e];
            ExportKeptMap_Insert(&r2, &m, &k2, &pl2);
        }
    }
    for (count = 0; count < self[0x2484]; count++) {
        q = self + count;
        pl3 = PL(q[0x245c]);
        if (fn_1_16EA4(pl3) != 1) {
            Player_SetLevel(pl3, 1);
        }
        k3 = q[0x245c];
        ExportKeptMap_Insert(&r3, &m, &k3, &pl3);
    }
    count = 0;
    q = self + 0xbc;
    for (n = 0; (u32)n < 40; n++) {
        if (fn_1_16EA4(q) == 1) {
            count++;
        }
        q += 0xe4;
    }
    if (count <= 25) {
        ExportKeptMap_Destroy(&m, -1);
        return;
    }
    IntList_Create(&v);
    IntList_Empty(&v);
    for (j = 0; j < 40; j++) {
        if (Player_IsUsed(PL(j))) {
            ExportKeptMap_Find((int *)&it1, &m, &j);
            ((void (*)(void *, void *))ExportKeptMap_End)(&end1, &m);
            if (!((s32 (*)(void *, void *))ExportKeptMapIter_NotEqual)(&end1, &it1)) {
                IntList_Add(&v, &j);
            }
        }
    }
    n = count - 25;
    while (n > 0) {
        s32 r;
        u8 *p;
        if (!IntList_IsEmpty(&v)) {
            break;
        }
        r = ((s32 (*)())Random_GetBelowSafe)(IntList_GetSize(&v));
        p = (u8 *)&((P6CD688 *)(self + 0xbc))[*IntList_AccessAt(&v, r)];
        if (fn_1_16EA4(p) == 1) {
            Player_SetLevel(p, 2);
            n--;
            count--;
        }
        if (!IntList_IsEmpty(&v)) {
            IntList_Swap(&v, IntList_GetSize(&v) - 1, r);
        }
        IntList_PopBack(&v);
    }
    if (count <= 25) {
        IntList_Destroy(&v, -1);
        ExportKeptMap_Destroy(&m, -1);
        return;
    }
    for (j2 = 0; j2 < 40; j2++) {
        if (Player_IsUsed(PL(j2))) {
            ExportKeptMap_Find((int *)&it2, &m, &j2);
            ((void (*)(void *, void *))ExportKeptMap_End)(&end2, &m);
            if (!((s32 (*)(void *, void *))ExportKeptMapIter_NotEqual)(&end2, &it2)) {
                Player_SetLevel(PL(j2), 2);
                count--;
            }
        }
    }
    if (count <= 25) {
        IntList_Destroy(&v, -1);
        ExportKeptMap_Destroy(&m, -1);
        return;
    }
    IntList_Destroy(&v, -1);
    ExportKeptMap_Destroy(&m, -1);
}
#pragma opt_lifetimes reset
#undef PL


int ExportKeptMapIter_NotEqual(void) {
    return !ExportKeptMapIter_Equal();
}

int ExportKeptMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

u32 *IntList_AccessAt(void *arg0, int arg1) { return IntList_GetAt(arg0, arg1); }

void IntList_Swap(void *arg0, int a, int b) { IntList_SwapEntries(arg0, a, b); }

void ArrangeExportTask_CopyPlayers(u8 *arg0) {
    int it;
    int end;
    Pair16 tmp;
    int idx;
    for (ArrangeExportMap_Begin(&it, arg0 + 0x2488);
         ArrangeExportMap_End(&end, arg0 + 0x2488), ArrangeExportMapIter_NotEqual(&it, &end);
         ArrangeExportMapIter_Next(&it)) {
        u8 *p = (u8 *)*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 0xC;
        if ((Player_GetBirthYear(p) & 0xFFFF) > 0x7C6) {
            Player_SetBirthYear(p, 0x7C6);
        }
        Player_Copy(arg0 + *(u8 *)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 2) * 0xE4 + 0xBC,
                   (u8 *)*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 0xC);
    }
    idx = ArrangeExportMap_GetCount(arg0 + 0x2488);
    if (idx < 0x28) {
        tmp = *(Pair16 *)&(*(u16 *)lbl_1_rodata_44A78);
        Player_SetSavedName(arg0 + idx * 0xE4 + 0xBC, &tmp);
    }
}

int ArrangeExportMapIter_NotEqual(void *arg0, void *arg1) {
    return !ArrangeExportMapIter_Equal(arg0, arg1);
}

int ArrangeExportMapIter_Get(int* arg0) { return *arg0; }

int ArrangeExportTree_GetNext(int);
int *ArrangeExportMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = ArrangeExportTree_GetNext(*arg0);
    }
    return arg0;
}

extern s32 Rotation_GetCount(void *);
extern u16 Rotation_GetPitcher(void *, s32);
extern u8 Roster_GetSlotLevel(void *);
extern void Roster_SetSlotLevel(void *, int);
void ArrangeExportMap_Find(int *, void *, void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
extern u16 *Lineup_GetSavedWithDh(void *);
typedef struct RosterSlot6CDC18 { u16 id; u16 slot : 4; u16 flag : 1; u16 pad : 11; } RosterSlot6CDC18;
#pragma use_lmw_stmw on
/* Copies the two lineups of the season team to the Arrange team being saved; those in the minors who are in them
   go up. */
void ArrangeExport_CopyLineups(u8 *arg0) {
    int it;
    int it2;
    int end;
    int end2;
    RosterSlot6CDC18 *p;
    u8 *dst;
    u32 i;
    p = (RosterSlot6CDC18 *)Lineup_GetSavedWithoutDh(*(void **)(arg0 + 0x3C));
    dst = arg0;
    for (i = 0; i < 9; i++, p++, dst += 3) {
        if (p->slot == 1) {
            dst[0x43] = 0;
            dst[0x44] = 1;
            dst[0x45] = p->flag;
            continue;
        }
        ArrangeExportMap_Find(&it, arg0 + 0x2488, p);
        ArrangeExportMap_End(&end, arg0 + 0x2488);
        if (ArrangeExportMapIter_NotEqual(&it, &end)) {
            dst[0x43] = *(u8 *)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 2);
            dst[0x44] = p->slot;
            dst[0x45] = p->flag;
            if (Roster_GetSlotLevel(*(void **)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 4)) != 1) {
                Roster_SetSlotLevel(*(void **)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 4), 1);
            }
        }
    }
    p = (RosterSlot6CDC18 *)Lineup_GetSavedWithDh(*(void **)(arg0 + 0x3C));
    dst = arg0;
    for (i = 0; i < 9; i++, p++, dst += 3) {
        ArrangeExportMap_Find(&it2, arg0 + 0x2488, p);
        ArrangeExportMap_End(&end2, arg0 + 0x2488);
        if (ArrangeExportMapIter_NotEqual(&it2, &end2)) {
            dst[0x5E] = *(u8 *)(*(int *)(ArrangeExportMapIter_Get(&it2) + 4) + 2);
            dst[0x5F] = p->slot;
            dst[0x60] = p->flag;
            if (Roster_GetSlotLevel(*(void **)(*(int *)(ArrangeExportMapIter_Get(&it2) + 4) + 4)) != 1) {
                Roster_SetSlotLevel(*(void **)(*(int *)(ArrangeExportMapIter_Get(&it2) + 4) + 4), 1);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Copies the starting pitchers of the season team to the Arrange team being saved. */
void ArrangeExport_CopyRotation(u8 *arg0) {
    u16 key;
    int it;
    int end;
    u32 n;
    u32 i;
    arg0[0x2484] = 0;
    n = Rotation_GetCount(*(void **)(arg0 + 0x3C));
    for (i = 0; i < n; i++) {
        key = Rotation_GetPitcher(*(void **)(arg0 + 0x3C), i);
        ArrangeExportMap_Find(&it, arg0 + 0x2488, &key);
        ArrangeExportMap_End(&end, arg0 + 0x2488);
        if (ArrangeExportMapIter_NotEqual(&it, &end)) {
            arg0[arg0[0x2484] + 0x245C] = *(u8 *)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 2);
            arg0[0x2484]++;
            if (Roster_GetSlotLevel(*(void **)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 4)) != 1) {
                Roster_SetSlotLevel(*(void **)(*(int *)(ArrangeExportMapIter_Get(&it) + 4) + 4), 1);
            }
        }
    }
}
extern u32 Uniform_GetDefaultChoices(void);
extern void Uniform_CopyChoices(void *, u32);
extern void *Team_GetTactics(s32);
extern void Team_CopyTactics(void *, void *);
extern u8 Team_GetCity(u8);
/* Copies the name, logo, uniform and tactics of the season team to the Arrange team being saved. */
void ArrangeExport_CopyIdentity(u8 *self, s32 x) {
    s32 Season_GetClubId(s32);
    void *Season_GetArrangeRecord(s32);
    s32 Season_IsArrangePlace(s32);
    u8 v;
    s32 i;
    self[0x40] = 1;
    self[0x41] = x;
    self[0x42] = ((s32 (*)())Season_GetClubId)(*(s32 *)(self + 0x3C));
    Team_CopyTactics(self + 0x79, Team_GetTactics(*(s32 *)(self + 0x3C)));
    if (((s32 (*)())Season_IsArrangePlace)(*(s32 *)(self + 0x3C))) {
        void *p = (void *)((s32 (*)())Season_GetArrangeRecord)(*(s32 *)(self + 0x3C));
        if (p) memcpy(self + 0x82, p, 0x38);
        else memset(self + 0x82, 0, 0x38);
    } else {
        v = self[0x42];
        self[0x98] = Team_GetCity(v);
        self[0x9C] = v;
        self[0x97] = 0;
        for (i = 0; i < 2; i++) Uniform_CopyChoices(self + 0x9E + i * 10, Uniform_GetDefaultChoices());
    }
    if (((s32 (*)())Season_IsArrangePlace)(*(s32 *)(self + 0x3C)) && (self[0x42] < 0x41 || self[0x42] > 0x42)) self[0x2485] = 2;
    else self[0x2485] = 1;
}


void ArrangeExportTask_SaveTeam(u8 *arg0) { ArrangeExportTask_StartSave(arg0, arg0 + 0x40); }

#pragma cplusplus on
extern "C" void ArrangeExportTask_StartSave(u8 *arg0, u8 *arg1) {
    if (fn_1_64071C(arg0) != 0) {
        arg0[0x4AC8] = 0;
        ArrangeSave_Start(arg0);
        Arrange_StoreTeam(arg1[1], arg1);
        ((VCls40 *)ArrangeSave_Get())->vf1C();
        *(s32 *)(arg0 + 0x38) = 1;
    }
}
#pragma cplusplus reset
typedef struct { u16 name[10]; u8 data[36]; } Row44928;   /* the name in letter codes, ended by 0xFFFF */
const Row44928 gExpansionTeamPresets[6] = {
    { { 0x0EB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x10E, 0xFFFF },
      { 0, 0x0A, 0x5C, 0x0C, 0x01, 0x03, 0x20, 0xFF, 0x05, 0, 0, 0, 0, 0, 0x05, 0x05, 0x05, 0,
        0, 0x01, 0x01, 0, 0, 0x05, 0x05, 0x05, 0x05, 0, 0x10, 0x0F, 0x17, 0x05, 0x12, 0, 0, 0 } },
    { { 0x0F2, 0x104, 0x107, 0x0FF, 0x0FD, 0x10A, 0x114, 0x10E, 0xFFFF, 0x000 },
      { 0, 0x16, 0x5C, 0x03, 0, 0x06, 0x20, 0xFF, 0x15, 0x09, 0, 0, 0, 0x09, 0x15, 0x15, 0x15, 0,
        0x02, 0x15, 0, 0, 0, 0x04, 0x15, 0x04, 0x04, 0, 0x17, 0x09, 0x0C, 0x04, 0, 0, 0, 0 } },
    { { 0x0E3, 0x10A, 0x109, 0x100, 0x114, 0x0FD, 0x100, 0x100, 0x10E, 0xFFFF },
      { 0, 0x07, 0x5C, 0x12, 0, 0x09, 0x20, 0xFF, 0x0B, 0x0E, 0x0E, 0, 0, 0x04, 0x0E, 0x04, 0x0B, 0,
        0x13, 0x04, 0x04, 0, 0, 0x0E, 0x04, 0x0E, 0x13, 0, 0x08, 0x0F, 0x0E, 0x05, 0x19, 0, 0, 0 } },
    { { 0x0F2, 0x104, 0x109, 0x102, 0x10E, 0xFFFF, 0x000, 0x000, 0x000, 0x000 },
      { 0, 0x16, 0x5C, 0x06, 0x02, 0x05, 0x20, 0xFF, 0x08, 0, 0, 0x08, 0x01, 0, 0x08, 0x08, 0x08, 0,
        0, 0x01, 0x01, 0, 0x01, 0x08, 0, 0x08, 0, 0x08, 0x17, 0x09, 0x0E, 0x07, 0x13, 0, 0, 0 } },
    { { 0x0EE, 0x0FC, 0x108, 0x110, 0x10D, 0x0FC, 0x104, 0x10E, 0xFFFF, 0x000 },
      { 0, 0x12, 0x5C, 0x0A, 0, 0x0A, 0x20, 0xFF, 0x16, 0x04, 0x04, 0, 0, 0x04, 0x16, 0x16, 0x02, 0,
        0x01, 0x16, 0x16, 0, 0, 0x04, 0x16, 0x04, 0x01, 0x04, 0x13, 0x01, 0x0D, 0x15, 0x12, 0x01, 0x09, 0 } },
    { { 0x0E2, 0x110, 0x109, 0x108, 0x100, 0x109, 0xFFFF, 0x000, 0x000, 0x000 },
      { 0, 0x06, 0x5C, 0x16, 0, 0x08, 0x20, 0xFF, 0x11, 0, 0, 0x01, 0x02, 0x12, 0x11, 0x12, 0x11, 0x12,
        0x11, 0x01, 0x01, 0, 0, 0x12, 0x11, 0x12, 0x11, 0x12, 0x07, 0x15, 0x0E, 0x0D, 0x05, 0x0E, 0, 0 } },
};
void PlaceRecord_SetExpansionPreset(int arg0, int arg1) {
    u8 a;
    u8 b;
    PlaceRecord_CopyArrange(arg1, (void *)&gExpansionTeamPresets[arg0]);
    a = ExpansionPreset_PickCity(0x7F);
    ((u8 *)fn_1_2B9FAC(arg1))[0x16] = a;
    b = ExpansionPreset_PickStadium(0);
    ((u8 *)fn_1_2B9FAC(arg1))[0x1A] = b;
    SpringCamp_SetSite(arg1, Random_GetBelowSafe(2) + 2);
}

int ExpansionPreset_PickCity(int arg0) {
    int ret = 0x7f;
    while (ret == 0x7f) {
        int t = Random_GetBelowSafe(0x2f) + 0x1c;
        if (t != arg0) {
            ret = t;
        }
    }
    return ret;
}

s32 Random_GetBelowSafe(s32 arg0);

int ExpansionPreset_PickStadium(int arg0) {
    int ret = 0;
    while (ret == 0) {
        int t = Random_GetBelowSafe(0x1d) + 1;
        if (t != arg0) {
            ret = t;
        }
    }
    return ret;
}

u8 ArrangeExportTask_WasSaved(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x4ac8);
}

extern void *lbl_1_data_162C54[];
void ExportKeptTree_Init(void *arg0);
void ExportKeptMap_Clear(void *arg0);
s32 ExportKeptTree_Destroy(s32 arg0, int arg1);

void *ExportKeptMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_162C54);
    ExportKeptTree_Init((char *)arg0 + 4);
    return arg0;
}

void *ExportKeptMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_162C54);
        ExportKeptMap_Clear(arg0);
        ExportKeptTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ExportKeptMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ExportKeptMapIter_Set((int *)arg0, (int)ExportKeptTree_Insert((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

extern void *lbl_1_data_162C60[];
void ExportKeptMapIter_Set(int *arg0, int arg1);
extern void ExportKeptTree_Clear(void *);
D8008_Node *ExportKeptTree_Find(D8008_Tree *tree, void *key);
void ArrangeExportTree_Init(void *arg0);

void ExportKeptMap_Clear(void *arg0) {
    ExportKeptTree_Clear((char *)arg0 + 4);
}

void ExportKeptMap_End(int *arg0) {
    ExportKeptMapIter_Set(arg0, 0);
}

void ExportKeptMap_Find(int *arg0, void *arg1, void *arg2) {
    ExportKeptMapIter_Set(arg0, (int)ExportKeptTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *ArrangeExportMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_162C60);
    ArrangeExportTree_Init((char *)arg0 + 4);
    return arg0;
}

void *ArrangeExportMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_162C60);
        ArrangeExportMap_Clear(arg0);
        ArrangeExportTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 ArrangeExportMap_GetCount(void *arg0) {
    return ArrangeExportTree_GetCount((char *)arg0 + 4);
}

void ArrangeExportMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ArrangeExportMapIter_Set((int *)arg0, (int)ArrangeExportTree_Insert((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

extern void ArrangeExportTree_Clear(void *);
void ArrangeExportTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node);
void ArrangeExportMapIter_Set(int* arg0, int arg1);
D8008_Node *ArrangeExportTree_Find(D8008_Tree *tree, void *key);
D8008_Node *ArrangeExportTree_GetFirst(D8008_Tree *);

void ArrangeExportMap_Clear(void *arg0) {
    ArrangeExportTree_Clear((char *)arg0 + 4);
}

void ArrangeExportMap_Begin(int *arg0, void *arg1) {
    ArrangeExportMapIter_Set(arg0, (int)ArrangeExportTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void ArrangeExportMap_End(int *arg0) {
    ArrangeExportMapIter_Set(arg0, 0);
}

void ArrangeExportMap_Find(int *arg0, void *arg1, void *arg2) {
    ArrangeExportMapIter_Set(arg0, (int)ArrangeExportTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int ArrangeExportTree_GetNext(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

#pragma use_lmw_stmw on
void IntList_SwapEntries(void *arg0, int a, int b) {
    u32 y, x;
    x = *IntList_GetAt(arg0, a);
    y = *IntList_GetAt(arg0, b);
    *IntList_GetAt(arg0, a) = y;
    *IntList_GetAt(arg0, b) = x;
}
#pragma use_lmw_stmw reset
void ArrangeExportMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

int ArrangeExportTree_GetCount(int* arg0) { return arg0[1]; }

void ExportKeptMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void ExportKeptTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ExportKeptTree_Clear(void *);
s32 ExportKeptTree_Destroy(s32 arg0, int arg1);
s32 ExportKeptTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ExportKeptTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void ExportKeptTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void ExportKeptTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ExportKeptTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *ExportKeptTree_Insert(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ExportKeptTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (FileTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ExportKeptTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            ExportKeptTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ExportKeptTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            ExportKeptTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void ExportKeptTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ExportKeptTree_DeleteNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

int FileTree_IsLess(void *, void *, void *);
D8008_Node *ExportKeptTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (FileTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (FileTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void ExportKeptTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            ExportKeptTree_Rebalance(tree, node);
        }
    }
}

void ExportKeptTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        ExportKeptTree_Rebalance(tree, a[1]);
    }
}

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void ExportKeptTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        ExportKeptTree_DeleteNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        ExportKeptTree_DeleteNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

void ArrangeExportTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void ArrangeExportTree_Clear(void *);
s32 ArrangeExportTree_Destroy(s32 arg0, int arg1);
s32 ArrangeExportTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ArrangeExportTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int NumberTree_IsLess(void *, void *, void *);
void ArrangeExportTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void ArrangeExportTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *ArrangeExportTree_InitNode(D8008_Node *arg0, u16 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *ArrangeExportTree_Insert(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ArrangeExportTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ArrangeExportTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            ArrangeExportTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ArrangeExportTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            ArrangeExportTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void ArrangeExportTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ArrangeExportTree_DeleteNodes(tree, tree->root);
        tree->root = 0;
        *(s32 *)((char *)arg0 + 4) = 0;
    }
}

D8008_Node *ArrangeExportTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *ArrangeExportTree_GetFirst(D8008_Tree *);
D8008_Node *ArrangeExportTree_GetFirst(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void ArrangeExportTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk8 = 1;
    if (node->unkC->unk8 != 1) {
        return;
    }
    ArrangeExportTree_Rebalance(tree, node);
}


void ArrangeExportTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        ArrangeExportTree_Rebalance(tree, a[1]);
    }
}

void ArrangeExportTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        ArrangeExportTree_DeleteNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        ArrangeExportTree_DeleteNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

void *ExportKeptTree_SetPair(void *, s32 *, s32 *);
#pragma use_lmw_stmw on
D8008_Node *ExportKeptTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    ExportKeptTree_SetPair(arg0, arg1, arg2);
    *(s32 *)((char *)arg0 + 8) = arg3;
    *(void **)((char *)arg0 + 0xC) = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

#pragma use_lmw_stmw on
D8008_Node *ArrangeExportTree_InitNode(D8008_Node *arg0, u16 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    ArrangeExportTree_SetPair(arg0, arg1, arg2);
    *(s32 *)((char *)arg0 + 8) = arg3;
    *(void **)((char *)arg0 + 0xC) = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

void *ExportKeptTree_SetPair(void *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    ((s32 *)arg0)[0] = *arg1;
    ((s32 *)arg0)[1] = *arg2;
    return arg0;
}

#pragma use_lmw_stmw reset

void *ArrangeExportTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *ArrangeExportTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const u16 lbl_1_rodata_44A78[4] = { 65535, 0, 0, 0 };
void *lbl_1_data_162BF8[16] = {
    0, 0, (void *)SeasonTeamDetails_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonTeamDetails_Build
};
void *lbl_1_data_162C38[7] = {
    0, 0, (void *)ArrangeExportTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ArrangeExportTask_Update, (void *)ArrangeExportTask_End
};
void *lbl_1_data_162C54[3] = { 0, 0, (void *)ExportKeptMap_Destroy };
void *lbl_1_data_162C60[4] = { 0, 0, (void *)ArrangeExportMap_Destroy, 0 };
