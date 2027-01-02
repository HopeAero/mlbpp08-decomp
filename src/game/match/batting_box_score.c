/* NumberPaneList, BattingBoxScore and TableRowList. Code from 0x1A217C to 0x1A3E6C of ovl_main. */
#include "common.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/mii/mii.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/pane.h"
#include "game/match/box_score.h"
#include "game/match/box_score_table.h"
#include "game/match/match_setup.h"
#include "game/match/pitch_plot_result.h"
#include "game/match/pitch_result.h"
#include "game/edit/looks_editor.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/success/success_game_over.h"
#include "game/match/match_team.h"
#include "game/match/table_row_list_data.h"

extern void *NumberPaneList_DestroyLink(void*, int);
extern void NumberPaneList_FreeLink(void*);
extern void * lbl_1_data_3F958[];
void NumberPaneList_ClearLinks(void *);
void *NumberPaneList_DestroyEnd(void *, int);
void NumberPaneList_InitPlace(int *, int);
void *NumberPaneList_CreateEnd(void *);
void NumberPaneList_InitLink(void *);
extern void * lbl_1_data_3F928[];
void *NumberPaneList_Create(void *);
void *NumberPaneList_CreateItems(void *);
extern s32 lbl_1_data_3F970[];
extern void * lbl_1_data_3F808[];
extern void *BoxScoreTable_Create(void *);
void *BattingBoxScore_Create(void *);
void *NumberPaneList_Destroy(void *, s32);
s32 BoxScoreTable_SwitchTeam(void);
void Match_SwitchMenuSide(void);

#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
};

struct V1A2508 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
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

typedef struct NumberPaneList {
    /* 00 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} NumberPaneList;
void *NumberPaneList_Create(void *arg0) {
    ((NumberPaneList *)arg0)->unk0 = lbl_1_data_3F928;
    NumberPaneList_CreateItems((u8 *)&((NumberPaneList *)arg0)->unk4);
    return arg0;
}

extern void * lbl_1_data_3F948[];

void *NumberPaneList_CreateItems(void *arg0) {
    ((NumberPaneList *)arg0)->unk0 = lbl_1_data_3F948;
    NumberPaneList_CreateEnd((u8 *)&((NumberPaneList *)arg0)->unk4);
    ((NumberPaneList *)arg0)->unk14 = 0;
    return arg0;
}

void *NumberPaneList_CreateEnd(void *arg0) {
    NumberPaneList_InitLink(arg0);
    ((NumberPaneList *)arg0)->unk0 = lbl_1_data_3F958;
    ((NumberPaneList *)arg0)->unk8 = arg0;
    ((NumberPaneList *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
void NumberPaneList_InitLink(void *arg0) {
    ((NumberPaneList *)arg0)->unk0 = lbl_1_data_3F970;
}
#pragma dont_inline reset
#pragma cplusplus reset

void* NumberPaneList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { NumberPaneList_DestroyLink(arg0, 0); if (arg1 > 0) NumberPaneList_FreeLink(arg0); } return arg0;
}

void NumberPaneList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
void *NumberPaneList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((NumberPaneList *)arg0)->unk0 = lbl_1_data_3F948;
        NumberPaneList_ClearLinks(arg0);
        *(int *)&((NumberPaneList *)arg0)->unk8 = 0;
        ((NumberPaneList *)arg0)->unkC = 0;
        NumberPaneList_DestroyEnd((u8 *)&((NumberPaneList *)arg0)->unk4, -1);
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
    u8 *sentinel = (u8 *)&((NumberPaneList *)list)->unk4;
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
        ((NumberPaneList *)arg0)->unk0 = lbl_1_data_3F928;
        ((V1A2508 *)arg0)->vf18();
        NumberPaneList_DestroyItems((u8 *)&((NumberPaneList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

class Node1A257C { public: virtual ~Node1A257C(); };
extern "C" void NumberPaneList_ClearPlace(s32 *);
extern "C" void NumberPaneList_SetPlace(s32 *, s32 *);
extern "C" void *NumberPaneList_GetEntry(void *);
extern "C" void NumberPaneList_MoveNext(void *, void *, int);

extern "C" void NumberPaneList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    NumberPaneList_ClearPlace(&it);
    for (NumberPaneList_GetFirst(&begin, (void *)((s32)&((NumberPaneList *)arg0)->unk4)), NumberPaneList_SetPlace(&it, &begin);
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
#pragma cplusplus reset
#pragma dont_inline reset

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

#pragma cplusplus on
struct Obj1A266C { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma dont_inline reset

extern "C" void NumberPaneList_CopyPlace(s32 *, s32 *);
extern "C" void NumberPaneList_MoveNext(void *arg0, void *arg1, int arg2) {
    NumberPaneList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(Obj1A266C **)arg1)->vf10();
}

#pragma cplusplus off
#pragma dont_inline on
void NumberPaneList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }
#pragma dont_inline reset
#pragma cplusplus reset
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

void BattingBoxScore_Init(void *arg0) { BoxScoreTable_Init(arg0); }

void BattingBoxScore_Release(void *arg0) { BoxScoreTable_Release(arg0); }

void BattingBoxScore_Update(void *arg0) { BoxScoreTable_Update(arg0); }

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

extern "C" s32 BattingBoxScore_GoBack(Obj1A273C *arg0) {
    switch (((s32 (*)(void))Match_GetGameMode)()) {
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
extern "C" {
inline void Math_ClearVec4(f32 *);
}

extern "C" s32 BattingBoxScore_SwitchTeam(Obj1A283C *arg0) {
    BoxScoreTable_SwitchTeam();
    Match_SwitchMenuSide();
    arg0->vfC0(0x20, 2);
    return 1;
}

#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

/* Batting Box Score: 0x38C0 bytes. */
typedef struct BattingBoxScore {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B38];
    /* 2B3C */ u8 obj2B3C[0x1B4];
    /* 2CF0 */ s32 unk2CF0;
    /* 2CF4 */ u8 pad2CF4[0x4];
    /* 2CF8 */ s32 unk2CF8;
    /* 2CFC */ s32 unk2CFC;
    u8 pad2D00[0xA80];
    /* 3780 */ u8 obj3780[0x1C];
    /* 379C */ u8 obj379C[0x1C];
    /* 37B8 */ u8 obj37B8[0xCC];
    /* 3884 */ u8 obj3884[0x1C];
    /* 38A0 */ u8 obj38A0[0x4];
    /* 38A4 */ u8 pad38A4[0x1C];
} BattingBoxScore;

extern void *NumberPaneList_DestroyLink(void*, int);
void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void *NumberPaneList_DestroyEnd(void *, int);
void NumberPaneList_InitLink(void *);
void *NumberPaneList_Destroy(void *, s32);

#pragma dont_inline on

void NumberPaneList_GetEnd(void *, void *);
void NumberPaneList_GetFirst(void *, void *);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class Item1A3B1C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };
extern "C" void NumberPaneList_ClearPlace(s32 *);
extern "C" void NumberPaneList_SetPlace(s32 *, s32 *);
extern "C" void *NumberPaneList_GetEntry(void *);
extern "C" void NumberPaneList_MoveNext(void *, void *, int);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class VObjName1A288C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(u32);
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
extern s32 PlayerRowList_Create(s32);
extern u8 *BoxScore_GetClipPane(u8 *, s32);
extern u8 *BoxScore_GetSlidePane(u8 *, s32);
extern u8 PlayerRowList_GetCount(u8 *);
extern u8 PlayerRowList_GetAt(u8 *, s32);
extern s32 BoxScore_GetScrollBar(u8 *, s32);
extern void Pane_SetRect(void *, void *);
inline void Math_ClearVec4(f32 *);
extern s16 PlayerPlate_GetWidth(void);
extern void *Picture_AddFromFile(void *, s32, u32, u32);
extern void *PlayerPlate_New(void *, s32);
extern void *BattingBoxScore_CreateStat(Obj1A283C *, void *, u8 *, s32, s32, f32, f32);
extern void *BattingBoxScore_CreateTotal(Obj1A283C *, void *, u8 *, s32, f32, f32);
extern u16 *Match_GetPlayerSeasonBatting(void *, s32);
extern void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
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
extern "C" void BattingBoxScore_BuildTable(BattingBoxScore *self) {
    u8 orderList[0x29];
    f32 pos1[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    f32 pos3[4] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    void *obj;

    BoxScoreTable_BuildFrame(((Obj1A283C *)self));
    u8 *team = (u8 *)Match_GetSide(((Obj1A283C *)self)->vfDC());
    Screen_AddPicture(((Obj1A283C *)self), FILE_env_result_common, lbl_1_data_3F780, 0xc);
    PlayerRowList_Create((s32)orderList);
    Match_ListBattersByOrder(((Obj1A283C *)self)->vfDC(), orderList, 1);

    Pane_SetRect(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 1), (void *)&headArea_1A3DA4);
    Pane_SetRect(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 3), (void *)&nameArea_1A3DA4);
    Pane_SetRect(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 4), (void *)&cellArea_1A3DA4);
    Pane_SetRect(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 5), (void *)&nameArea_1A3DA4);

    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 1), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 3), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 4), 1);
    Pane_SetRectTransformed(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 5), 1);

    Pane_SetClipping(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 1), 1);
    Pane_SetClipping(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 3), 1);
    Pane_SetClipping(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 4), 1);
    Pane_SetClipping(BoxScore_GetClipPane((u8 *)((Obj1A283C *)self), 5), 1);

    Math_ClearVec4(pos1);
    Math_ClearVec4(pos2);
    Math_ClearVec4(pos3);
    Layout_LoadPoint(pos1, FILE_env_result_pitcher_batter, 0x40000058);
    Layout_LoadPoint(pos2, FILE_env_result_pitcher_batter, 0x40000060);

    obj = TableRow_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 0));
    Pane_SetRoot(obj, 0);
    TableRow_AddCell(obj, 0, (f32)PlayerPlate_GetWidth(), pos1[0], pos1[1]);
    TableRow_BuildPicture(obj);
    ((VObj1A32E4Sub *)(self->obj37B8))->vf10(obj);

    x = pos1[0] + (f32)PlayerPlate_GetWidth();
    y = pos1[1];
    for (s32 i = 0; i < 16; i++) {
        ColInfo1A288C *col = ((Obj1A283C *)self)->vf110(i);
        obj = TableRow_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 3));
        Pane_SetRoot(obj, 0);
        TableRow_AddCell(obj, 0, col->width, x, y);
        TableRow_BuildPicture(obj);
        ((VObj1A32E4Sub *)(self->obj37B8))->vf10(obj);
        void *lbl = Picture_AddFromFileAt(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 3),
            FILE_env_result_pitcher_batter, col->id, x + col->offX, y + 5.0f);
        ((VObj1A32E4Sub *)(self->obj3884))->vf10(lbl);
        x += col->width;
    }

    s32 count = PlayerRowList_GetCount(orderList);
    Layout_LoadPoint(pos3, FILE_env_result_pitcher_batter, 0x4000005c);
    for (s32 row = 0; row < count; row++) {
        u8 playerIdx = PlayerRowList_GetAt(orderList, row);
        u8 *stats = Match_GetBattingStats(((Obj1A283C *)self)->vfDC(), playerIdx);
        u32 nameId = (u32)((MatchTeam *)team)->players[playerIdx].player;
        x = pos3[0];
        f32 dy = rowHeight_1A3DA4 * row;
        y = pos3[1] + dy;
        VObjName1A288C *nameObj = (VObjName1A288C *)PlayerPlate_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 1), 1);
        Pane_SetRoot(nameObj, 0);
        Pane_SetPosXY(nameObj, x, y);
        nameObj->vf44(nameId);
        ((VObj1A32E4Sub *)(self->obj3780))->vf10(nameObj);

        obj = TableRow_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 4));
        Pane_SetRoot(obj, 0);
        x += (f32)PlayerPlate_GetWidth();
        for (s32 colIdx = 0; colIdx < 16; colIdx++) {
            ColInfo1A288C *col = ((Obj1A283C *)self)->vf110(colIdx);
            TableRow_AddCell(obj, (row & 1) ? 4 : 3, col->width, x, y);
            f32 textY = (y + rowHeight_1A3DA4) - 3.0f;
            void *valObj = BattingBoxScore_CreateStat(((Obj1A283C *)self), obj, stats, playerIdx, colIdx, x + col->width - col->padX, textY);
            TableRow_AddNumber(obj, valObj);
            x += col->width;
        }
        TableRow_BuildPicture(obj);
        ((VObj1A32E4Sub *)(self->obj379C))->vf10(obj);
    }

    obj = TableRow_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 2));
    Pane_SetRoot(obj, 0);
    TableRow_AddCell(obj, 0, (f32)PlayerPlate_GetWidth(), pos2[0], pos2[1]);
    TableRow_BuildPicture(obj);
    ((VObj1A32E4Sub *)(self->obj37B8))->vf10(obj);

    void *totLbl = Picture_AddFromFile(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 2),
        FILE_env_result_pitcher_batter, lbl_1_data_3F784, 0x40000064);
    ((VObj1A32E4Sub *)(self->obj3884))->vf10(totLbl);

    x = pos2[0] + (f32)PlayerPlate_GetWidth();
    y = pos2[1];
    obj = TableRow_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 5));
    Pane_SetRoot(obj, 0);
    f32 totH = lbl_1_rodata_13F90[0];
    f32 totTextY = (y + totH) - 3.0f;
    for (s32 colIdx = 0; colIdx < 16; colIdx++) {
        ColInfo1A288C *col = ((Obj1A283C *)self)->vf110(colIdx);
        TableRow_AddCell(obj, 0, col->width, x, y);
        void *totVal = BattingBoxScore_CreateTotal(((Obj1A283C *)self), obj, orderList, colIdx, x + col->width - col->padX, totTextY);
        TableRow_AddNumber(obj, totVal);
        x += col->width;
    }
    TableRow_BuildPicture(obj);
    ((VObj1A32E4Sub *)(self->obj37B8))->vf10(obj);

    self->unk2CF8 = 16;
    self->unk2CFC = count + 1;

    void *dummyRow = TableRow_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 4));
    ((VObj1A1D54 *)dummyRow)->vf10(0);
    ((VObj1A32E4Sub *)(self->obj379C))->vf10(dummyRow);

    void *dummyName = PlayerPlate_New(BoxScore_GetSlidePane((u8 *)((Obj1A283C *)self), 1), 1);
    ((VObj1A32E4Sub *)(self->obj3780))->vf10(dummyName);

    ScrollBar_SetPageRows((void *)(BoxScore_GetScrollBar((u8 *)((Obj1A283C *)self), 1)), 8);
    ScrollBar_SetPageRows((void *)(BoxScore_GetScrollBar((u8 *)((Obj1A283C *)self), 0)), 10);
    ScrollBar_SetCount((void *)(BoxScore_GetScrollBar((u8 *)((Obj1A283C *)self), 1)), self->unk2CF8);
    ScrollBar_SetCount((void *)(BoxScore_GetScrollBar((u8 *)((Obj1A283C *)self), 0)), self->unk2CFC);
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
    TableRowList_AddLink((char *)&((TableRowList *)arg0)->unk4, &local);
}

void *TableRowList_CreateLink(void *, void *);
void TableRowList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = TableRowList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((TableRowList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (char *)&((TableRowList *)arg0)->unk4;
    *(void **)((char *)((TableRowList *)arg0)->unk8 + 8) = node;
    ((TableRowList *)arg0)->unk8 = node;
    *(unsigned int *)&((TableRowList *)arg0)->unk14 += 1;
}

extern void * lbl_1_data_3F988[];
void TableRowList_InitLink(void *);
void *TableRowList_CreateLink(void *arg0, void *arg1) {
    TableRowList_InitLink(arg0);
    ((TableRowList *)arg0)->unkC = arg1;
    ((TableRowList *)arg0)->unk0 = (void *)((u8 *)lbl_1_data_3F988);
    ((TableRowList *)arg0)->unk8 = arg0;
    ((TableRowList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_3F9A0[];
void TableRowList_InitLink(void *arg0) {
    ((TableRowList *)arg0)->unk0 = ((unsigned char *)lbl_1_data_3F9A0);
}

#pragma cplusplus on
extern "C" s32 ResultScreen_ShowsSeasonStats(unsigned char *);
extern "C" unsigned short BattingBoxScore_GetMatchAtBats(unsigned char *);
extern "C" unsigned short BattingBoxScore_GetSeasonAtBats(unsigned short *);
extern "C" void *BattingBoxScore_CreateAverage(s32, s32, f32, f32, f32);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void NumberPaneList_Clear(s32);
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
                void *h = Picture_AddFromFileAt(arg1, FILE_env_result_pitcher_batter, 0x40000634, x, farg1 + -(rowHeight_1A3DA4 - 3.0f));
                ((VObj1A32E4Sub *)(((BattingBoxScore *)arg0)->obj3884))->vf10(h);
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
        s32 teamId = ((MatchTeam *)team)->seasonTeam;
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
    return ((BattingBoxScore *)arg0)->unk2CF0 < 8;
}

s32 NumberPaneList_CountLinks(void *arg0);
s32 NumberPaneList_GetCount(void *arg0) {
    return NumberPaneList_CountLinks((u8 *)&((NumberPaneList *)arg0)->unk4);
}

void NumberPaneList_AddLink(void *, void *);
void NumberPaneList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    NumberPaneList_AddLink((u8 *)&((NumberPaneList *)arg0)->unk4, &local);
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
    for (NumberPaneList_GetFirst(&begin, (void *)((s32)&((NumberPaneList *)arg0)->unk4)), NumberPaneList_SetPlace(&it, &begin);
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
    for (NumberPaneList_GetFirst(&begin, (void *)((s32)&((NumberPaneList *)arg0)->unk4)), NumberPaneList_SetPlace(&it, &begin);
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
    return (u8 *)&((NumberPaneList *)arg0)->unkC;
}

extern void *TableRowList_DestroyLink(void*, int);
extern void TableRowList_FreeLink(void*);
void* TableRowList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { TableRowList_DestroyLink(arg0, 0); if (arg1 > 0) TableRowList_FreeLink(arg0); } return arg0;
}

void TableRowList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

int TableRowList_GetPrevLink(int* arg0) { return (int)((TableRowList *)arg0)->unk4; }

s32 TableRowList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *TableRowList_GetLinkValue(void *arg0) {
    return (char *)&((TableRowList *)arg0)->unkC;
}

void *NumberPaneList_CreateLink(void *, void *);
void NumberPaneList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = NumberPaneList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((NumberPaneList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((NumberPaneList *)arg0)->unk4;
    *(void **)((char *)((NumberPaneList *)arg0)->unk8 + 8) = node;
    ((NumberPaneList *)arg0)->unk8 = node;
    *(unsigned int *)&((NumberPaneList *)arg0)->unk14 += 1;
}

s32 NumberPaneList_CountLinks(void *arg0) {
    return ((s32)((NumberPaneList *)arg0)->unk14);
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
    *(void **)&((NumberPaneList *)arg0)->unkC = arg1;
    ((NumberPaneList *)arg0)->unk0 = (void *)((unsigned char *)lbl_1_data_3F958);
    ((NumberPaneList *)arg0)->unk8 = arg0;
    ((NumberPaneList *)arg0)->unk4 = arg0;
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
