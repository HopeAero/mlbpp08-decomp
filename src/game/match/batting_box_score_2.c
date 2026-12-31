/* Functions from 0x001A1B84 to 0x001A3DA4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *NumberPaneList_DestroyLink(void*, int);
extern void NumberPaneList_FreeLink(void*);
void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void NumberText_SetAverage(void *arg0, u16 arg1, s32 arg2);
extern void *lbl_1_data_3F958[];
void NumberPaneList_ClearLinks(void *);
void *NumberPaneList_DestroyEnd(void *, int);
void NumberPaneList_InitPlace(int *, int);
void *NumberPaneList_CreateEnd(void *);
void NumberPaneList_InitLink(void *);
extern void *lbl_1_data_3F928[];
void *NumberPaneList_Create(void *);
void *NumberPaneList_CreateItems(void *);
extern void Memory_Delete(void*);
extern void* gRemoteShake[];
extern s32 lbl_1_data_3F970[];
extern void *lbl_1_data_3F808[];
extern const f32 lbl_1_rodata_13F80[];
extern void *BoxScoreTable_Create(void *);
extern void *PictureList_Create(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetPrevious(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *BattingBoxScore_Create(void *);
void *NumberPaneList_Destroy(void *, s32);
void *PictureList_Destroy(void *, s32);
void *BoxScoreTable_Destroy(void *, int);
s32 BoxScoreTable_SwitchTeam(void);
void Match_SwitchMenuSide(void);
extern void Picture_Load(void *, s32, u32);
extern s16 *Layout_GetPlace(s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Memory_NewInHeap(u32, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern u8 lbl_1_data_3F744[60];
#pragma cplusplus on
class VObj1A1D54 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj {
public:
    virtual ~VObj();
};
#pragma cplusplus reset
#pragma cplusplus on
struct V1A2508 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *lbl_1_data_3F948[];

#pragma dont_inline on

void NumberPaneList_ClearLinks(void *);
void NumberPaneList_RemoveFirst(void *);
void NumberPaneList_GetEnd(void *, void *);
void NumberPaneList_GetFirst(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class Node1A257C { public: virtual ~Node1A257C(); };
class Item1A3B1C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };
extern "C" void Screen_DetachNode(void *);
extern "C" void NumberPaneList_ClearPlace(s32 *);
extern "C" void NumberPaneList_SetPlace(s32 *, s32 *);
extern "C" void *NumberPaneList_GetEntry(void *);
extern "C" void NumberPaneList_MoveNext(void *, void *, int);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class Obj1A2658 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Obj1A266C { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma cplusplus on
class Obj1A273C {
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
    virtual void vfC0(int, int);
};

#pragma cplusplus on
extern "C" s32 Match_GetGameMode(void);

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct ColInfo1A288C {
    u32 id;
    f32 width;
    f32 offX;
    f32 padX;
} ColInfo1A288C;

const f32 lbl_1_rodata_13F90[2] = { 32.0f, 0.0f };
const struct {
    ColInfo1A288C columns[16];
    u32 terminator;
} lbl_1_rodata_13F98 = {
    {
        { 0x40009828, 37.0f, 2.0f, 4.0f },
        { 0x40009750, 37.0f, 7.0f, 4.0f },
        { 0x40009a20, 37.0f, 2.0f, 4.0f },
        { 0x40009a68, 37.0f, 2.0f, 4.0f },
        { 0x400099d8, 37.0f, 2.0f, 4.0f },
        { 0x40009e10, 37.0f, -5.0f, 4.0f },
        { 0x40009d80, 37.0f, 7.0f, 4.0f },
        { 0x400098b8, 37.0f, 2.0f, 4.0f },
        { 0x40009900, 37.0f, 2.0f, 4.0f },
        { 0x40009ee8, 37.0f, 2.0f, 4.0f },
        { 0x40009ab0, 37.0f, 2.0f, 4.0f },
        { 0x40009af8, 37.0f, 2.0f, 4.0f },
        { 0x40009b40, 37.0f, 2.0f, 4.0f },
        { 0x40009798, 37.0f, 7.0f, 4.0f },
        { 0x40009e58, 69.0f, 15.0f, 8.0f },
        { 0x40009c18, 69.0f, 15.0f, 24.0f },
    },
    0
};

#pragma cplusplus on
class VObjName1A288C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(u32);
};
class Obj1A283C {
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
    virtual void vfC0(int, int);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8();
    virtual s32 vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC();
    virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual ColInfo1A288C *vf110(s32);
};
class VObj1A32E4Sub {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
};
extern "C" {
extern u32 lbl_1_data_3F780;
extern u32 lbl_1_data_3F784;
extern void BoxScoreTable_BuildFrame(void *);
extern void Screen_AddPicture(void *, s32, u32, s32);
extern s32 PlayerRowList_Create(s32);
extern void Match_ListBattersByOrder(s32, void *, s32);
extern u8 *BoxScore_GetClipPane(u8 *, s32);
extern u8 *BoxScore_GetSlidePane(u8 *, s32);
extern u8 PlayerRowList_GetCount(u8 *);
extern u8 PlayerRowList_GetAt(u8 *, s32);
extern s32 BoxScore_GetScrollBar(u8 *, s32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);
inline void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, s32, u32);
extern void *TableRow_New(void *);
extern s16 PlayerPlate_GetWidth(void);
extern void TableRow_AddCell(void *, s32, f32, f32, f32);
extern void TableRow_BuildPicture(void *);
extern void TableRow_AddNumber(void *, void *);
extern void *Picture_AddFromFile(void *, s32, u32, u32);
extern void *PlayerPlate_New(void *, s32);
extern void ScrollBar_SetPageRows(s32, s32);
extern void ScrollBar_SetCount(s32, s32);
extern void *BattingBoxScore_CreateStat(Obj1A283C *, void *, u8 *, s32, s32, f32, f32);
extern void *BattingBoxScore_CreateTotal(Obj1A283C *, void *, u8 *, s32, f32, f32);
extern void *Match_GetSide(s32);
extern u16 *Match_GetPlayerSeasonBatting(void *, s32);
extern u16 Stats_CalcAverage(u32, u32);
extern void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern u8 *Match_GetBattingStats(s32, u8);
extern void *ModeMatch_Get(void);
extern s32 Roster_SumSeasonAtBats(s32);
extern s32 Roster_SumSeasonHits(s32);
extern s32 Roster_SumSeasonHomeRuns(s32);
extern void *BoxScoreTable_CreateDashes(void *, void *, f32, f32);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
/* the height of a line, of the table, and its three areas: set by the start-up code that the compiler writes (1A3DA4) */
struct Area1A3DA4 {
    f32 left, top, right, bottom;
    Area1A3DA4(f32 l, f32 t, f32 r, f32 b) { Math_SetRect(this, l, t, r, b); }
};
const f32 rowHeight_1A3DA4 = PlayerPlate_GetHeight();
static const f32 tableHeight_1A3DA4 = 10.0f * rowHeight_1A3DA4;
static const Area1A3DA4 headArea_1A3DA4(5.0f, 108.0f, 129.0f, 108.0f + tableHeight_1A3DA4);
static const Area1A3DA4 cellArea_1A3DA4(129.0f, 108.0f, 640.0f, 108.0f + tableHeight_1A3DA4);
static const Area1A3DA4 nameArea_1A3DA4(129.0f, 76.0f, 640.0f, 480.0f);
extern "C" f32 lbl_1_bss_92E8[4];
f32 lbl_1_bss_92E8[4];
#pragma cplusplus reset
extern "C" void BattingBoxScore_BuildTable(Obj1A283C *arg0) {
    u8 orderList[0x29];
    f32 pos1[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    f32 pos3[4] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    void *obj;

    BoxScoreTable_BuildFrame(arg0);
    u8 *team = (u8 *)Match_GetSide(arg0->vfDC());
    Screen_AddPicture(arg0, 0x7cb, lbl_1_data_3F780, 0xc);
    PlayerRowList_Create((s32)orderList);
    Match_ListBattersByOrder(arg0->vfDC(), orderList, 1);

    Pane_SetRect(BoxScore_GetClipPane((u8 *)arg0, 1), (void *)&headArea_1A3DA4);
    Pane_SetRect(BoxScore_GetClipPane((u8 *)arg0, 3), (void *)&nameArea_1A3DA4);
    Pane_SetRect(BoxScore_GetClipPane((u8 *)arg0, 4), (void *)&cellArea_1A3DA4);
    Pane_SetRect(BoxScore_GetClipPane((u8 *)arg0, 5), (void *)&nameArea_1A3DA4);

    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)arg0, 1), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)arg0, 3), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)arg0, 4), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)arg0, 5), 1);

    Pane_SetClipping(BoxScore_GetClipPane((u8 *)arg0, 1), 1);
    Pane_SetClipping(BoxScore_GetClipPane((u8 *)arg0, 3), 1);
    Pane_SetClipping(BoxScore_GetClipPane((u8 *)arg0, 4), 1);
    Pane_SetClipping(BoxScore_GetClipPane((u8 *)arg0, 5), 1);

    Math_ClearVec4(pos1);
    Math_ClearVec4(pos2);
    Math_ClearVec4(pos3);
    Layout_LoadPoint(pos1, 0x847, 0x40000058);
    Layout_LoadPoint(pos2, 0x847, 0x40000060);

    obj = TableRow_New(BoxScore_GetSlidePane((u8 *)arg0, 0));
    Pane_SetRoot(obj, 0);
    TableRow_AddCell(obj, 0, (f32)PlayerPlate_GetWidth(), pos1[0], pos1[1]);
    TableRow_BuildPicture(obj);
    ((VObj1A32E4Sub *)((u8 *)arg0 + 0x37b8))->vf10(obj);

    x = pos1[0] + (f32)PlayerPlate_GetWidth();
    y = pos1[1];
    for (s32 i = 0; i < 16; i++) {
        ColInfo1A288C *col = arg0->vf110(i);
        obj = TableRow_New(BoxScore_GetSlidePane((u8 *)arg0, 3));
        Pane_SetRoot(obj, 0);
        TableRow_AddCell(obj, 0, col->width, x, y);
        TableRow_BuildPicture(obj);
        ((VObj1A32E4Sub *)((u8 *)arg0 + 0x37b8))->vf10(obj);
        void *lbl = Picture_AddFromFileAt(BoxScore_GetSlidePane((u8 *)arg0, 3), 0x847, col->id, x + col->offX, y + 5.0f);
        ((VObj1A32E4Sub *)((u8 *)arg0 + 0x3884))->vf10(lbl);
        x += col->width;
    }

    s32 count = PlayerRowList_GetCount(orderList);
    Layout_LoadPoint(pos3, 0x847, 0x4000005c);
    for (s32 row = 0; row < count; row++) {
        u8 playerIdx = PlayerRowList_GetAt(orderList, row);
        u8 *stats = Match_GetBattingStats(arg0->vfDC(), playerIdx);
        u32 nameId = *(u32 *)(team + playerIdx * 0x2c + 0x104);
        x = pos3[0];
        f32 dy = rowHeight_1A3DA4 * row;
        y = pos3[1] + dy;
        VObjName1A288C *nameObj = (VObjName1A288C *)PlayerPlate_New(BoxScore_GetSlidePane((u8 *)arg0, 1), 1);
        Pane_SetRoot(nameObj, 0);
        Pane_SetPosXY(nameObj, x, y);
        nameObj->vf44(nameId);
        ((VObj1A32E4Sub *)((u8 *)arg0 + 0x3780))->vf10(nameObj);

        obj = TableRow_New(BoxScore_GetSlidePane((u8 *)arg0, 4));
        Pane_SetRoot(obj, 0);
        x += (f32)PlayerPlate_GetWidth();
        for (s32 colIdx = 0; colIdx < 16; colIdx++) {
            ColInfo1A288C *col = arg0->vf110(colIdx);
            TableRow_AddCell(obj, (row & 1) ? 4 : 3, col->width, x, y);
            f32 textY = (y + rowHeight_1A3DA4) - 3.0f;
            void *valObj = BattingBoxScore_CreateStat(arg0, obj, stats, playerIdx, colIdx, x + col->width - col->padX, textY);
            TableRow_AddNumber(obj, valObj);
            x += col->width;
        }
        TableRow_BuildPicture(obj);
        ((VObj1A32E4Sub *)((u8 *)arg0 + 0x379c))->vf10(obj);
    }

    obj = TableRow_New(BoxScore_GetSlidePane((u8 *)arg0, 2));
    Pane_SetRoot(obj, 0);
    TableRow_AddCell(obj, 0, (f32)PlayerPlate_GetWidth(), pos2[0], pos2[1]);
    TableRow_BuildPicture(obj);
    ((VObj1A32E4Sub *)((u8 *)arg0 + 0x37b8))->vf10(obj);

    void *totLbl = Picture_AddFromFile(BoxScore_GetSlidePane((u8 *)arg0, 2), 0x847, lbl_1_data_3F784, 0x40000064);
    ((VObj1A32E4Sub *)((u8 *)arg0 + 0x3884))->vf10(totLbl);

    x = pos2[0] + (f32)PlayerPlate_GetWidth();
    y = pos2[1];
    obj = TableRow_New(BoxScore_GetSlidePane((u8 *)arg0, 5));
    Pane_SetRoot(obj, 0);
    f32 totH = lbl_1_rodata_13F90[0];
    f32 totTextY = (y + totH) - 3.0f;
    for (s32 colIdx = 0; colIdx < 16; colIdx++) {
        ColInfo1A288C *col = arg0->vf110(colIdx);
        TableRow_AddCell(obj, 0, col->width, x, y);
        void *totVal = BattingBoxScore_CreateTotal(arg0, obj, orderList, colIdx, x + col->width - col->padX, totTextY);
        TableRow_AddNumber(obj, totVal);
        x += col->width;
    }
    TableRow_BuildPicture(obj);
    ((VObj1A32E4Sub *)((u8 *)arg0 + 0x37b8))->vf10(obj);

    *(s32 *)((u8 *)arg0 + 0x2cf8) = 16;
    *(s32 *)((u8 *)arg0 + 0x2cfc) = count + 1;

    void *dummyRow = TableRow_New(BoxScore_GetSlidePane((u8 *)arg0, 4));
    ((VObj1A1D54 *)dummyRow)->vf10(0);
    ((VObj1A32E4Sub *)((u8 *)arg0 + 0x379c))->vf10(dummyRow);

    void *dummyName = PlayerPlate_New(BoxScore_GetSlidePane((u8 *)arg0, 1), 1);
    ((VObj1A32E4Sub *)((u8 *)arg0 + 0x3780))->vf10(dummyName);

    ScrollBar_SetPageRows(BoxScore_GetScrollBar((u8 *)arg0, 1), 8);
    ScrollBar_SetPageRows(BoxScore_GetScrollBar((u8 *)arg0, 0), 10);
    ScrollBar_SetCount(BoxScore_GetScrollBar((u8 *)arg0, 1), *(s32 *)((u8 *)arg0 + 0x2cf8));
    ScrollBar_SetCount(BoxScore_GetScrollBar((u8 *)arg0, 0), *(s32 *)((u8 *)arg0 + 0x2cfc));
}

extern "C" f32 lbl_1_rodata_108;
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(f32 *pos) {
    pos[0] = pos[1] = pos[2] = lbl_1_rodata_108;
    pos[3] = 1.0f;
}

#pragma cplusplus reset

s32 PlayerRowList_Create(s32 arg0) {
    M2C_UNK PlayerRowList_Clear();
    PlayerRowList_Clear();
    return arg0;
}

M2C_UNK PlayerRowList_Clear(arg0)
u8 *arg0;
{
    s32 i;
    for (i = 0; i < 0x29; i++) arg0[i] = 0;
}

u8 *BoxScore_GetClipPane(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0xE0 + 0x3240;
}

u8 *BoxScore_GetSlidePane(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0xE0 + 0x2D00;
}

void *BattingBoxScore_GetColumn(void *arg0, s32 arg1) {
    return (void *)&lbl_1_rodata_13F98.columns[arg1];
}

u8 PlayerRowList_GetCount(u8 *arg0) {
    return *arg0;
}

u8 PlayerRowList_GetAt(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 1];
}

s32 BoxScore_GetScrollBar(u8 *arg0, s32 arg1) {
    return ((s32 *)(arg0 + 0x2C20))[arg1];
}

void TableRowList_AddLink(void *, void *);
void TableRowList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    TableRowList_AddLink((char *)arg0 + 4, &local);
}

void *TableRowList_CreateLink(void *, void *);
void TableRowList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = TableRowList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

extern void *lbl_1_data_3F988[];
void TableRowList_InitLink(void *);
void *TableRowList_CreateLink(void *arg0, void *arg1) {
    TableRowList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((u8 *)lbl_1_data_3F988);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_3F9A0[];
void TableRowList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_3F9A0);
}

#pragma cplusplus on
extern "C" s32 ResultScreen_ShowsSeasonStats(unsigned char *);
extern "C" unsigned short BattingBoxScore_GetMatchAtBats(unsigned char *);
extern "C" unsigned short BattingBoxScore_GetSeasonAtBats(unsigned short *);
extern "C" void *BattingBoxScore_CreateAverage(s32, s32, f32, f32, f32);
extern "C" void BoxScore_Accept(void);
extern "C" void BoxScore_Build(void);
extern "C" void BoxScore_Cancel(void);
extern "C" void BoxScore_PlaceTableForExit(void);
extern "C" void BoxScore_Refresh(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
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
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void NumberPaneList_DestroyItems(void);
extern "C" void NumberPaneList_Clear(void);
extern "C" void BattingBoxScore_Destroy(void);
extern "C" void BattingBoxScore_Init(void);
extern "C" void BattingBoxScore_Release(void);
extern "C" void BattingBoxScore_Update(void);
extern "C" void BattingBoxScore_SelectOption(void);
extern "C" void BattingBoxScore_GoBack(void);
extern "C" void BattingBoxScore_SwitchTeam(void);
extern "C" void BoxScore_OnNextTab(void);
extern "C" void BoxScore_OnPreviousTab(void);
extern "C" s32 BattingBoxScore_GetVisibleRows(void);
extern "C" s32 BattingBoxScore_GetVisibleColumns(void);
extern "C" s32 BattingBoxScore_CanScrollRight(u8* arg0);
extern "C" s32 NumberPaneList_GetCount(void *arg0);
extern "C" void NumberPaneList_Add(void *arg0, void *arg1);
extern "C" s32 NumberPaneList_GetAt(s32 arg0, int arg1);
extern "C" void NumberPaneList_ShowAll(s32 arg0, s32 arg1);
extern "C" int NumberPaneList_GetPrevLink(int* arg0);
extern "C" s32 NumberPaneList_GetNextLink(void *arg0);
extern "C" void *NumberPaneList_GetLinkValue(void *arg0);
extern "C" void* TableRowList_DestroyEnd(void* arg0, int arg1);
extern "C" int TableRowList_GetPrevLink(int* arg0);
extern "C" s32 TableRowList_GetNextLink(void *arg0);
extern "C" void *TableRowList_GetLinkValue(void *arg0);
extern "C" void ResultScreen_BuildParts(void);
extern "C" void BoxScoreTable_LoadFiles(void);
extern "C" void BoxScoreTable_PlaceTable(void);
extern "C" void BoxScoreTable_UpdateScroll(void);
extern "C" void BoxScoreTable_ScrollUp(void);
extern "C" void BoxScoreTable_ScrollDown(void);
extern "C" void BoxScoreTable_ScrollRight(void);
extern "C" void BoxScoreTable_ScrollLeft(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
u32 lbl_1_data_3F780 = 0x40000444;
u32 lbl_1_data_3F784 = 0x40009c60;

extern "C" void *BattingBoxScore_CreateStat(Obj1A283C *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1) {
    void *team = Match_GetSide(arg0->vfDC());
    s32 val = 0;
    void *ret;
    switch (arg4) {
    case 0:
        val = arg2[6] - ((arg2[0xe] + arg2[0xd]) + (arg2[0xf] + arg2[0x10]));
        break;
    case 1:
        val = arg2[7];
        break;
    case 2:
        val = arg2[8];
        break;
    case 3:
        val = arg2[9];
        break;
    case 4:
        val = arg2[10];
        break;
    case 5:
        val = arg2[11];
        break;
    case 6:
        val = arg2[12];
        break;
    case 7:
        val = arg2[0x11];
        break;
    case 8:
        val = arg2[0xf] + arg2[0x10];
        break;
    case 9:
        val = arg2[0xd];
        break;
    case 10:
        val = arg2[0xe];
        break;
    case 11:
        val = arg2[0x16];
        break;
    case 12:
        val = arg2[0x12];
        break;
    case 13:
        val = arg2[0x1a];
        break;
    case 14: {
        u16 hits;
        u16 ab;
        if (ResultScreen_ShowsSeasonStats((u8 *)arg0) != 0) {
            u16 *p = Match_GetPlayerSeasonBatting(team, arg3);
            hits = arg2[7] + p[1];
            ab = BattingBoxScore_GetMatchAtBats(arg2) + BattingBoxScore_GetSeasonAtBats(p);
        } else {
            hits = arg2[7];
            ab = BattingBoxScore_GetMatchAtBats(arg2);
        }
        val = Stats_CalcAverage(ab, hits);
        break;
    }
    case 15:
        if (ResultScreen_ShowsSeasonStats((u8 *)arg0) != 0) {
            u16 *p = Match_GetPlayerSeasonBatting(team, arg3);
            val = arg2[10] + p[4];
            if (arg2[10] != 0) {
                f32 x = farg0;
                x += -23.0f;
                void *h = Picture_AddFromFileAt(arg1, 0x847, 0x40000634, x, farg1 + -(rowHeight_1A3DA4 - 3.0f));
                ((VObj1A32E4Sub *)((u8 *)arg0 + 0x3884))->vf10(h);
            }
        }
        break;
    }
    if (arg4 == 14) {
        ret = BattingBoxScore_CreateAverage((s32)arg0, (s32)arg1, (f32)val, farg0, farg1);
    } else {
        s32 opt = 0;
        if (arg4 == 15 && val > 9) {
            opt = -2;
            farg0 += 5.0f;
        }
        if (arg4 == 15) {
            if (val > 999) {
                val = 999;
            }
        } else {
            if (val > 99) {
                val = 99;
            }
        }
        ret = BoxScoreTable_CreateNumber((s32)arg0, (s32)arg1, farg0, farg1, val, opt);
        if (val > 0 || arg4 == 0 || arg4 == 1) {
            ((VObj1A1D54 *)ret)->vf10(1);
        } else {
            ((VObj1A1D54 *)ret)->vf10(0);
        }
    }
    return ret;
}
#pragma cplusplus reset

s32 ResultScreen_ShowsSeasonStats(unsigned char *arg0) {
    return arg0[0x2b34];
}

unsigned short BattingBoxScore_GetMatchAtBats(unsigned char *arg0) {
    return arg0[6] - (arg0[0xd] + arg0[0xe] + arg0[0xf] + arg0[0x10]);
}

unsigned short BattingBoxScore_GetSeasonAtBats(unsigned short *arg0) {
    return arg0[0] - (arg0[7] + arg0[8] + arg0[9] + arg0[10]);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *BattingBoxScore_CreateTotal(Obj1A283C *arg0, void *arg1, u8 *arg2, s32 arg3, f32 farg0, f32 farg1) {
    u8 *team = (u8 *)Match_GetSide(arg0->vfDC());
    u16 total = 0;
    u16 ab = 0;
    u16 hits = 0;
    s32 count = PlayerRowList_GetCount(arg2);
    s32 i;
    for (i = 0; i < count; i++) {
        u8 idx = PlayerRowList_GetAt(arg2, i);
        u8 *p = Match_GetBattingStats(arg0->vfDC(), idx);
        switch (arg3) {
        case 0:
            total = total + (p[6] - ((p[0xe] + p[0xd]) + (p[0xf] + p[0x10])));
            break;
        case 1:
            total += p[7];
            break;
        case 2:
            total += p[8];
            break;
        case 3:
            total += p[9];
            break;
        case 4:
            total += p[10];
            break;
        case 5:
            total += p[11];
            break;
        case 6:
            total += p[12];
            break;
        case 7:
            total += p[0x11];
            break;
        case 8:
            total = total + p[0x10] + p[0xf];
            break;
        case 9:
            total += p[0xd];
            break;
        case 10:
            total += p[0xe];
            break;
        case 11:
            total += p[0x16];
            break;
        case 12:
            total += p[0x12];
            break;
        case 13:
            total += p[0x1a];
            break;
        case 14:
            ab += BattingBoxScore_GetMatchAtBats(p);
            hits += p[7];
            break;
        }
    }
    if (ResultScreen_ShowsSeasonStats((u8 *)arg0) != 0) {
        u16 a;
        u16 b;
        s32 teamId = team[3];
        if (arg3 == 14) {
            ModeMatch_Get();
            a = Roster_SumSeasonAtBats(teamId);
            ModeMatch_Get();
            b = Roster_SumSeasonHits(teamId);
            total = Stats_CalcAverage(a, b);
        } else if (arg3 == 15) {
            ModeMatch_Get();
            total = Roster_SumSeasonHomeRuns(teamId);
        }
    } else if (arg3 == 14) {
        total = Stats_CalcAverage(ab, hits);
    }
    s32 opt = 0;
    if (arg3 == 14) {
        return BattingBoxScore_CreateAverage((s32)arg0, (s32)arg1, (f32)total, farg0, farg1);
    }
    if (arg3 == 15) {
        if (ResultScreen_ShowsSeasonStats((u8 *)arg0) != 0) {
            if (total > 9) {
                opt = -2;
                farg0 += 5.0f;
            }
            if (total > 999) {
                total = 999;
            }
            return BoxScoreTable_CreateNumber((s32)arg0, (s32)arg1, farg0, farg1, total, opt);
        }
        return BoxScoreTable_CreateDashes(arg0, arg1, farg0, farg1);
    }
    if (total > 99) {
        total = 99;
    }
    return BoxScoreTable_CreateNumber((s32)arg0, (s32)arg1, farg0, farg1, total, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

void *BattingBoxScore_CreateAverage(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    void *res = BoxScoreTable_CreateNumber(arg0, arg1, arg3, arg4, 0, 0);
    NumberText_SetAverage(res, (u16)arg2, 0);
    return res;
}

void BoxScore_OnNextTab(void) {
}

void BoxScore_OnPreviousTab(void) {
}

s32 BattingBoxScore_GetVisibleRows(void) {
    return 10;
}

s32 BattingBoxScore_GetVisibleColumns(void) {
    return 8;
}

s32 BattingBoxScore_CanScrollRight(u8* arg0) {
    return *(s32*)(arg0 + 0x2CF0) < 8;
}

s32 NumberPaneList_CountLinks(void *arg0);
void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void NumberText_SetAverage(void *arg0, u16 arg1, s32 arg2);
void Memory_Delete(void *arg0);
s32 NumberPaneList_GetCount(void *arg0) {
    return NumberPaneList_CountLinks((char *)arg0 + 4);
}

void NumberPaneList_AddLink(void *, void *);
void NumberPaneList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    NumberPaneList_AddLink((char *)arg0 + 4, &local);
}

int NumberPaneList_AreDifferent(void *arg0, void *arg1);
#pragma dont_inline on
s32 NumberPaneList_GetAt(s32 arg0, int arg1) {
    void *NumberPaneList_GetEntry(void *);
    void NumberPaneList_MoveNext(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NumberPaneList_ClearPlace(&it);
    for (NumberPaneList_GetFirst(&begin, (void *)(arg0 + 4)), NumberPaneList_SetPlace(&it, &begin);
         NumberPaneList_GetEnd(&end, (void *)(arg0 + 4)), NumberPaneList_AreDifferent(&it, &end);
         NumberPaneList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)NumberPaneList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void NumberPaneList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NumberPaneList_ClearPlace(&it);
    for (NumberPaneList_GetFirst(&begin, (void *)(arg0 + 4)), NumberPaneList_SetPlace(&it, &begin);
         NumberPaneList_GetEnd(&end, (void *)(arg0 + 4)), NumberPaneList_AreDifferent(&it, &end);
         NumberPaneList_MoveNext(&next, &it, 0)) {
        (*(Item1A3B1C **)NumberPaneList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

int NumberPaneList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 NumberPaneList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *NumberPaneList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

extern void *TableRowList_DestroyLink(void*, int);
extern void TableRowList_FreeLink(void*);
void* TableRowList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { TableRowList_DestroyLink(arg0, 0); if (arg1 > 0) TableRowList_FreeLink(arg0); } return arg0;
}

void TableRowList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

int TableRowList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 TableRowList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *TableRowList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *NumberPaneList_CreateLink(void *, void *);
void NumberPaneList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = NumberPaneList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

s32 NumberPaneList_CountLinks(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void *NumberPaneList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *TableRowList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *NumberPaneList_CreateLink(void *arg0, void *arg1) {
    NumberPaneList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_3F958);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
void *lbl_1_data_3F808[72] = {
    0, 0, (void *)BattingBoxScore_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BattingBoxScore_Release, (void *)BattingBoxScore_Init, (void *)Screen_AreFilesReady, (void *)BoxScoreTable_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BoxScore_Build, (void *)Screen_UpdateEnter,
    (void *)BattingBoxScore_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)BoxScoreTable_PlaceTable, (void *)fn_1_14344, (void *)BoxScore_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BoxScore_PlaceTableForExit, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)BattingBoxScore_SelectOption, (void *)BattingBoxScore_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)BattingBoxScore_BuildTable, (void *)BoxScore_Accept, (void *)BoxScore_Cancel,
    (void *)BoxScore_OnPreviousTab, (void *)BoxScore_OnNextTab, (void *)BattingBoxScore_SwitchTeam, (void *)BoxScoreTable_UpdateScroll, (void *)BoxScoreTable_ScrollUp,
    (void *)BoxScoreTable_ScrollDown, (void *)BoxScoreTable_ScrollRight, (void *)BoxScoreTable_ScrollLeft, (void *)BattingBoxScore_GetColumn, (void *)BattingBoxScore_GetVisibleColumns,
    (void *)BattingBoxScore_GetVisibleRows, (void *)BattingBoxScore_CanScrollRight
};
void *lbl_1_data_3F928[8] = {
    0, 0, (void *)NumberPaneList_Destroy, (void *)NumberPaneList_GetCount, (void *)NumberPaneList_Add, (void *)NumberPaneList_GetAt, (void *)NumberPaneList_Clear,
    (void *)NumberPaneList_ShowAll
};
void *lbl_1_data_3F948[4] = { 0, 0, (void *)NumberPaneList_DestroyItems, 0 };
void *lbl_1_data_3F958[6] = {
    0, 0, (void *)NumberPaneList_DestroyEnd, (void *)NumberPaneList_GetPrevLink, (void *)NumberPaneList_GetNextLink, (void *)NumberPaneList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_3F970[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_3F988[6] = {
    0, 0, (void *)TableRowList_DestroyEnd, (void *)TableRowList_GetPrevLink, (void *)TableRowList_GetNextLink, (void *)TableRowList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_3F9A0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
u32 lbl_1_bss_92F8[2];
