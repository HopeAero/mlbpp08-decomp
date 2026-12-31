/* Functions from 0x001A1B84 to 0x001A3DA4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *NumberPaneList_DestroyLink(void*, int);
extern void NumberPaneList_FreeLink(void*);
void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void NumberText_SetAverage(void *arg0, u16 arg1, s32 arg2);
extern unsigned char lbl_1_data_3F958[24];
void NumberPaneList_ClearLinks(void *);
void *NumberPaneList_DestroyEnd(void *, int);
void NumberPaneList_InitPlace(int *, int);
void *NumberPaneList_CreateEnd(void *);
void NumberPaneList_InitLink(void *);
extern u8 lbl_1_data_3F928[32];
void *NumberPaneList_Create(void *);
void *NumberPaneList_CreateItems(void *);
extern void Memory_Delete(void*);
extern void* gRemoteShake[];
extern unsigned char lbl_1_data_3F970[];
extern unsigned char lbl_1_data_3F808[];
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
static u32 s_1A1D54_tbl0[2] = { 0x400006f4, 0x4000073c };
static u32 s_1A1D54_tbl1[6][4] = {
    { 0x400008cc, 0x4000095c, 0x40000914, 0x400009a4 },
    { 0x400007ac, 0x4000083c, 0x400007f4, 0x40000884 },
    { 0x400009ec, 0x400009ec, 0x400009ec, 0x400009ec },
    { 0x40000a34, 0x40000a34, 0x40000a34, 0x40000a34 },
    { 0x40000a7c, 0x40000a7c, 0x40000a7c, 0x40000a7c },
    { 0x40000ac4, 0x40000ac4, 0x40000ac4, 0x40000ac4 },
};
static u32 s_1A1D54_tbl2[4] = { 0x40000b5c, 0x40000bc8, 0x40000c34, 0x40000ca0 };
static u32 s_1A1D54_tbl3[3] = { 0x400000a0, 0x400000a8, 0x400000a4 };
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

void *BattingBoxScore_New(void *arg0) {
    void *p = Memory_New(0x38C0);
    if (p != 0) {
        p = BattingBoxScore_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *BattingBoxScore_Create(void *arg0) {
    BoxScoreTable_Create(arg0);
    *(void **)arg0 = lbl_1_data_3F808;
    PictureList_Create((char *)arg0 + 0x3884);
    NumberPaneList_Create((char *)arg0 + 0x38A0);
    if (Scene_GetPrevious(Scene_GetManager()) == 0x20) {
        *((u8 *)arg0 + 0x2B3C) = 1;
    }
    return arg0;
}

void *NumberPaneList_Create(void *arg0) {
    *(void **)arg0 = lbl_1_data_3F928;
    NumberPaneList_CreateItems((char *)arg0 + 4);
    return arg0;
}

extern u8 lbl_1_data_3F948[16];
void *NumberPaneList_CreateItems(void *arg0) {
    *(void **)arg0 = lbl_1_data_3F948;
    NumberPaneList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

void *NumberPaneList_CreateEnd(void *arg0) {
    NumberPaneList_InitLink(arg0);
    *(void **)arg0 = lbl_1_data_3F958;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void* NumberPaneList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { NumberPaneList_DestroyLink(arg0, 0); if (arg1 > 0) NumberPaneList_FreeLink(arg0); } return arg0;
}

void NumberPaneList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
void *NumberPaneList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_3F948;
        NumberPaneList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        NumberPaneList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void NumberPaneList_ClearLinks(void *);
void NumberPaneList_RemoveFirst(void *);
void NumberPaneList_GetEnd(void *, void *);
void NumberPaneList_GetFirst(void *, void *);
void NumberPaneList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((NumberPaneList_GetEnd)(&end, arg0), (NumberPaneList_GetFirst)(&begin, arg0), NumberPaneList_AreDifferent(&begin, &end))
        NumberPaneList_RemoveFirst(arg0);
}

#pragma cplusplus on
extern "C" void NumberPaneList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset
void NumberPaneList_GetFirst(void *arg0, void *arg1) { NumberPaneList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void NumberPaneList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

void NumberPaneList_GetEnd(void *arg0, void *arg1) { NumberPaneList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset
int NumberPaneList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *NumberPaneList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_3F928;
        ((V1A2508 *)arg0)->vf18();
        NumberPaneList_DestroyItems((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
extern "C" void NumberPaneList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NumberPaneList_ClearPlace(&it);
    for (NumberPaneList_GetFirst(&begin, (void *)(arg0 + 4)), NumberPaneList_SetPlace(&it, &begin);
         NumberPaneList_GetEnd(&end, (void *)(arg0 + 4)), NumberPaneList_AreDifferent(&it, &end);
         NumberPaneList_MoveNext(&next, &it, 0)) {
        Node1A257C *obj = *(Node1A257C **)NumberPaneList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    NumberPaneList_ClearLinks((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

void NumberPaneList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void NumberPaneList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
class Obj1A2658 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
extern "C" void *NumberPaneList_GetEntry(void *arg0) {
    return (*(Obj1A2658 **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma dont_inline on
void NumberPaneList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }
#pragma dont_inline reset

#pragma cplusplus on
struct Obj1A266C { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void NumberPaneList_MoveNext(void *arg0, void *arg1, int arg2) {
    NumberPaneList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(Obj1A266C **)arg1)->vf10();
}
#pragma cplusplus reset

void *BattingBoxScore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        NumberPaneList_Destroy((u8 *)arg0 + 0x38A0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x3884, -1);
        BoxScoreTable_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void BattingBoxScore_Init(void) { BoxScoreTable_Init(); }

void BattingBoxScore_Release(void) { BoxScoreTable_Release(); }

void BattingBoxScore_Update(void) { BoxScoreTable_Update(); }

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
extern "C" s32 BattingBoxScore_SelectOption(Obj1A273C *arg0) {
    arg0->vfC0(0x21, 2);
    return 1;
}

#pragma cplusplus on
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 BattingBoxScore_GoBack(Obj1A273C *arg0) {
    switch (Match_GetGameMode()) {
    case 1:
        arg0->vfC0(0xdf, 2);
        break;
    case 2:
        arg0->vfC0(0xb4, 2);
        break;
    case 11:
        arg0->vfC0(0x193, 2);
        break;
    default:
        arg0->vfC0(0x1f, 2);
        break;
    }
    return 1;
}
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
extern const f32 rowHeight_1A3DA4;
extern u8 *Match_GetBattingStats(s32, u8);
extern void *ModeMatch_Get(void);
extern s32 Roster_SumSeasonAtBats(s32);
extern s32 Roster_SumSeasonHits(s32);
extern s32 Roster_SumSeasonHomeRuns(s32);
extern void *BoxScoreTable_CreateDashes(void *, void *, f32, f32);
}
extern "C" s32 BattingBoxScore_SwitchTeam(Obj1A283C *arg0) {
    BoxScoreTable_SwitchTeam();
    Match_SwitchMenuSide();
    arg0->vfC0(0x20, 2);
    return 1;
}
#pragma dont_inline on
void NumberPaneList_InitLink(void *arg0) {
    *(void **)arg0 = lbl_1_data_3F970;
}
#pragma dont_inline reset
