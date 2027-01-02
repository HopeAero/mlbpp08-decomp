/* BoxScoreTable and TableRowList. Code from 0x1AC50C to 0x1AD6EC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/batting_box_score.h"
#include "game/match/box_score.h"
#include "game/match/pitch_plot_result.h"
#include "game/match/pitch_result.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/match/table_row_list_data.h"
#pragma cplusplus on
struct Obj2 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_40690[];

extern unsigned char lbl_1_data_3F988[24];
void *TableRowList_CreateEnd(void *);
extern void *lbl_1_data_40550[];
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
void *TableRowList_Destroy(void *, int);
extern void *lbl_1_data_40670[];
void *TableRowList_Create(void *);
void *TableRowList_CreateItems(void *);
#pragma cplusplus on
class V1AC7DC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
class Obj1AC92C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
class Obj1ACAC8Sub {
public:
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10();
    virtual void *vf14(s32);
};
struct Item1AD3C4 { s32 unk0; f32 unk4; };
class Obj1ACAC8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual Item1AD3C4 *vf110(s32); virtual u8 vf114();
    virtual u8 vf118(); virtual s32 vf11C();
};
class Obj1ACE18Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C();
};
class Obj1ACE70Sub {
public:
    virtual void vf08(); virtual void vf0C(f32, s32); virtual void vf10(); virtual void vf14(f32);
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
class Obj1ACE70 {
public:
    u8 pad0[0x3780];
    Obj1ACAC8Sub m3780;
    u8 pad3784[0x18];
    Obj1ACAC8Sub m379C;
    u8 pad37A0[0x34];
    Obj1ACE70Sub m37D4;
    u8 pad37D8[0x54];
    Obj1ACE70Sub m382C;
};
typedef struct BoxScoreTable {
    /* 0000 */ void *unk0;
    u8 pad4[0x2B38];
    /* 2B3C */ u8 unk2B3C;
    u8 pad2B3D[0x3];
    /* 2B40 */ u8 obj2B40[0xE0];
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ void *unk2C24;
    /* 2C28 */ u8 pad2C28[0x8];
    /* 2C30 */ u8 tableSlide[0xC0];
    /* 2CF0 */ s32 unk2CF0;
    /* 2CF4 */ s32 unk2CF4;
    /* 2CF8 */ s32 unk2CF8;
    /* 2CFC */ s32 unk2CFC;
    /* 2D00 */ u8 obj2D00[0x540];
    /* 3240 */ u8 obj3240[0x540];
    /* 3780 */ u8 nodeGroup[0x1C];
    /* 379C */ u8 tableRowList1[0x1C];
    /* 37B8 */ u8 tableRowList2[0x1C];
    /* 37D4 */ u8 obj37D4[0x58];
    /* 382C */ u8 obj382C[0x4];
} BoxScoreTable;
#pragma cplusplus reset
void *BoxScoreTable_Create(void *arg0) {
    BoxScore_Create(arg0);
    ((BoxScoreTable *)arg0)->unk0 = ((u8 *)lbl_1_data_40550);
    NodeGroup_Create(((BoxScoreTable *)arg0)->nodeGroup);
    TableRowList_Create(((BoxScoreTable *)arg0)->tableRowList1);
    TableRowList_Create(((BoxScoreTable *)arg0)->tableRowList2);
    __construct_array(((BoxScoreTable *)arg0)->obj37D4, Fader_Create, Fader_Destroy, 0x58, 2);
    return arg0;
}

void *TableRowList_Create(void *arg0) {
    ((TableRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_40670);
    TableRowList_CreateItems((char *)&((TableRowList *)arg0)->unk4);
    return arg0;
}

void *TableRowList_CreateItems(void *arg0) {
    ((TableRowList *)arg0)->unk0 = ((unsigned int *)lbl_1_data_40690);
    TableRowList_CreateEnd((char *)&((TableRowList *)arg0)->unk4);
    ((TableRowList *)arg0)->unk14 = 0;
    return arg0;
}

void *TableRowList_CreateEnd(void *arg0) {
    TableRowList_InitLink(arg0);
    ((TableRowList *)arg0)->unk0 = lbl_1_data_3F988;
    ((TableRowList *)arg0)->unk8 = arg0;
    ((TableRowList *)arg0)->unk4 = arg0;
    return arg0;
}

void TableRowList_ClearLinks(void *);
void *TableRowList_DestroyItems(void *, int);
void *TableRowList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((TableRowList *)arg0)->unk0 = ((unsigned int *)lbl_1_data_40690);
        TableRowList_ClearLinks(arg0);
        *(int *)&((TableRowList *)arg0)->unk8 = 0;
        *(int *)&((TableRowList *)arg0)->unkC = 0;
        TableRowList_DestroyEnd((s32)((char *)&((TableRowList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TableRowList_RemoveFirst(void *);
void TableRowList_GetEnd(void *, void *);
void TableRowList_GetFirst(void *, void *);
void TableRowList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((TableRowList_GetEnd)(&end, arg0), (TableRowList_GetFirst)(&begin, arg0), TableRowList_AreDifferent(&begin, &end))
        TableRowList_RemoveFirst(arg0);
}

#pragma cplusplus on
class Node1AC724 { public: virtual ~Node1AC724(); };
extern "C" void TableRowList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((TableRowList *)list)->unk4;
    u8 *node = (u8 *)(s32)((TableRowList *)list)->unk8;
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    *(s32 *)&((TableRowList *)list)->unk8 = *(s32 *)((s32)((TableRowList *)list)->unk8 + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Node1AC724 *)node;
    }
    ((TableRowList *)list)->unk14--;
}
#pragma cplusplus reset

void TableRowList_InitPlace(int* arg0, int arg1);
void TableRowList_GetFirst(void *arg0, void *arg1) { TableRowList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TableRowList_InitPlace(int* arg0, int arg1) { *(int *)&((TableRowList *)arg0)->unk0 = arg1; }

#pragma dont_inline on
void TableRowList_GetEnd(void *arg0, void *arg1) { TableRowList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int TableRowList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *TableRowList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_40670);
        ((V1AC7DC *)arg0)->vf18();
        TableRowList_DestroyItems((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TableRowList_ClearPlace(s32 *);
extern "C" void TableRowList_SetPlace(s32 *, s32 *);
extern "C" void *TableRowList_GetEntry(void *);
extern "C" void TableRowList_MoveNext(void *, void *, int);
#pragma dont_inline on
extern "C" void TableRowList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    TableRowList_ClearPlace(&it);
    for (TableRowList_GetFirst(&begin, (void *)((s32)&((TableRowList *)arg0)->unk4)), TableRowList_SetPlace(&it, &begin);
         TableRowList_GetEnd(&end, (void *)(arg0 + 4)), TableRowList_AreDifferent(&it, &end);
         TableRowList_MoveNext(&next, &it, 0)) {
        Node1AC724 *obj = *(Node1AC724 **)TableRowList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    TableRowList_ClearLinks((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

void TableRowList_ClearPlace(s32 *arg0) {
    *(s32 *)&((TableRowList *)arg0)->unk0 = 0;
}

void TableRowList_SetPlace(s32 *arg0, s32 *arg1) { *(s32 *)&((TableRowList *)arg0)->unk0 = *arg1; }

#pragma cplusplus on
extern "C" void *TableRowList_GetEntry(void *arg0) {
    return (*(Obj1AC92C **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
struct T1AC940Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void TableRowList_CopyPlace(s32 *, s32 *);
extern "C" void TableRowList_MoveNext(void *arg0, void *arg1, int arg2) {
    TableRowList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T1AC940Obj **)arg1)->vf10();
}
#pragma cplusplus reset

void TableRowList_CopyPlace(s32 *arg0, s32 *arg1) { *(s32 *)&((TableRowList *)arg0)->unk0 = *arg1; }

void *BoxScoreTable_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((BoxScoreTable *)arg0)->obj37D4, Fader_Destroy, 0x58, 2);
        TableRowList_Destroy(((BoxScoreTable *)arg0)->tableRowList2, -1);
        TableRowList_Destroy(((BoxScoreTable *)arg0)->tableRowList1, -1);
        NodeGroup_Destroy(((BoxScoreTable *)arg0)->nodeGroup, -1);
        BoxScore_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ResultScreenFlags_SetTeamCell(void *, s32);
void BoxScoreTable_Init(void *arg0) {
    BoxScore_Init(arg0);
    ResultScreenFlags_SetTeamCell(ResultScreen_GetFlags(arg0), 1);
}

void BoxScoreTable_Release(void *arg0) {
    BoxScore_Release(arg0);
}

extern s32 lbl_1_data_40528[];
s32 Match_GetGameMode(void);
void BoxScoreTable_LoadFiles(void *arg0) {
    extern s32 lbl_1_data_40528[];
    s32 Match_GetGameMode(void);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_data_40528), 1);
    if (Match_GetGameMode() == 11) {
        Scene_AddFile(Scene_GetManager(), FILE_env_team_logo_aaa);
    }
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" void BoxScoreTable_PlaceTable(Obj1ACAC8 *arg0) {
    s32 n;
    BoxScore_PlaceTable(arg0);
    if (((BoxScoreTable *)arg0)->unk2CFC >= arg0->vf118()) {
        n = arg0->vf118() - 1;
        Node_SetAlphaTree(((Obj1ACAC8Sub *)(((BoxScoreTable *)arg0)->tableRowList1))->vf14(n), 0.5f);
        Node_SetAlphaTree(((Obj1ACAC8Sub *)(((BoxScoreTable *)arg0)->nodeGroup))->vf14(n), 0.5f);
    }
}
#pragma cplusplus reset

s32 BoxScoreTable_GetVisibleRows(void) { return 0; }

#pragma dont_inline on
s32 TableRowList_GetAt(s32 arg0, int arg1) {
    void *TableRowList_GetEntry(void *);
    void TableRowList_MoveNext(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    TableRowList_ClearPlace(&it);
    for (TableRowList_GetFirst(&begin, (void *)((s32)&((TableRowList *)arg0)->unk4)), TableRowList_SetPlace(&it, &begin);
         TableRowList_GetEnd(&end, (void *)(arg0 + 4)), TableRowList_AreDifferent(&it, &end);
         TableRowList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)TableRowList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

void BoxScoreTable_Update(void *arg0) {
    BoxScore_Update(arg0);
}

#pragma dont_inline reset

s32 BoxScoreTable_SelectOption(void) { return 0; }

s32 BoxScoreTable_GoBack(void) { return 0; }

s32 BoxScoreTable_SwitchTeam(void) { return 0; }

extern s32 lbl_1_data_4054C;
#pragma cplusplus on
extern "C" inline void Math_ClearVec4(f32 *);
extern "C" void *ScrollBar_Add(void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern "C" void BoxScoreTable_BuildFrame(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));

    BoxScore_BuildColumns(arg0);
    Screen_AddHelpItem(arg0, 2);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 0x10);
    Screen_AddHelpItem(arg0, 0xA);
    Screen_AddTitle(arg0, FILE_env_result_common, lbl_1_data_4054C);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_env_result_pitcher_batter, 0x4000006C);
    Layout_LoadPoint(b, FILE_env_result_pitcher_batter, 0x40000070);
    ((BoxScoreTable *)arg0)->unk2C20 = ScrollBar_Add(arg0, Screen_GetLayer(arg0, 0xD), 0xB, 9, 8, (s32)(b[1] - a[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(((BoxScoreTable *)arg0)->unk2C20), 0);
    ScrollBar_SetPos(((BoxScoreTable *)arg0)->unk2C20, a[0], a[1]);
    Layout_LoadPoint(a, FILE_env_result_pitcher_batter, 0x40000074);
    Layout_LoadPoint(b, FILE_env_result_pitcher_batter, 0x40000078);
    ((BoxScoreTable *)arg0)->unk2C24 = ScrollBar_Add(arg0, Screen_GetLayer(arg0, 0xD), 0xB, 9, 8, (s32)(b[0] - a[0]), 1, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(((BoxScoreTable *)arg0)->unk2C24), 0);
    ScrollBar_SetPos(((BoxScoreTable *)arg0)->unk2C24, a[0], a[1]);
}
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(f32 *arg0) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BoxScoreTable_UpdateScroll(u8 *arg0) {
    ((Obj1ACE18Sub *)(((BoxScoreTable *)arg0)->obj37D4))->vf1C();
    ((Obj1ACE18Sub *)(((BoxScoreTable *)arg0)->obj382C))->vf1C();
    TableSlide_Update(((BoxScoreTable *)arg0)->tableSlide);
}

extern s32 lbl_1_bss_9348;
#pragma cplusplus on
extern "C" void BoxScoreTable_SetRowsOpacity(u8 *, f32);
#pragma cplusplus on
extern "C" void BoxScoreTable_ScrollUp(Obj1ACAC8 *arg0) {
    Obj1ACE70 *self = (Obj1ACE70 *)arg0;
    s32 n;
    if (((BoxScoreTable *)arg0)->unk2CF4 > 0) {
        TableSlide_ScrollDown(((BoxScoreTable *)arg0)->tableSlide, (f32)lbl_1_bss_9348, 8.0f);
        ((BoxScoreTable *)arg0)->unk2CF4--;
        ScrollBar_SetPosition(((BoxScoreTable *)arg0)->unk2C20, ((BoxScoreTable *)arg0)->unk2CF4 + arg0->vf118() - 1, 0);
        BoxScoreTable_SetRowsOpacity((u8 *)arg0, 1.0f);
        n = ((BoxScoreTable *)arg0)->unk2CF4 + arg0->vf118() - 1;
        self->m37D4.vf24();
        self->m37D4.vf18(self->m379C.vf14(n));
        self->m37D4.vf18(self->m3780.vf14(n));
        self->m37D4.vf14(1.0f);
        self->m37D4.vf0C(0.5f, 5);
        self->m382C.vf24();
        self->m382C.vf18(self->m379C.vf14(n + 1));
        self->m382C.vf18(self->m3780.vf14(n + 1));
        self->m382C.vf14(0.5f);
        self->m382C.vf0C(1.0f, 5);
    }
}
#pragma cplusplus reset
extern "C" void BoxScoreTable_ScrollDown(Obj1ACAC8 *arg0) {
    Obj1ACE70 *self = (Obj1ACE70 *)arg0;
    s32 n;
    if (((BoxScoreTable *)arg0)->unk2CFC - ((BoxScoreTable *)arg0)->unk2CF4 > arg0->vf118()) {
        TableSlide_ScrollDown(((BoxScoreTable *)arg0)->tableSlide, (f32)-lbl_1_bss_9348, 8.0f);
        ((BoxScoreTable *)arg0)->unk2CF4++;
        ScrollBar_SetPosition(((BoxScoreTable *)arg0)->unk2C20, ((BoxScoreTable *)arg0)->unk2CF4 + arg0->vf118() - 1, 0);
        BoxScoreTable_SetRowsOpacity((u8 *)arg0, 1.0f);
        n = ((BoxScoreTable *)arg0)->unk2CF4 + arg0->vf118() - 1;
        self->m37D4.vf24();
        self->m37D4.vf18(self->m379C.vf14(n));
        self->m37D4.vf18(self->m3780.vf14(n));
        self->m37D4.vf14(0.0f);
        self->m37D4.vf0C(0.5f, 5);
        self->m382C.vf24();
        self->m382C.vf18(self->m379C.vf14(n - 1));
        self->m382C.vf18(self->m3780.vf14(n - 1));
        self->m382C.vf14(0.5f);
        self->m382C.vf0C(1.0f, 5);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void BoxScoreTable_ScrollRight(Obj1ACAC8 *arg0) {
    if (arg0->vf11C()) {
        Item1AD3C4 *item = arg0->vf110(((BoxScoreTable *)arg0)->unk2CF0);
        TableSlide_ScrollAcross(((BoxScoreTable *)arg0)->tableSlide, -item->unk4, 8.0f);
        ((BoxScoreTable *)arg0)->unk2CF0++;
        ScrollBar_SetPosition(((BoxScoreTable *)arg0)->unk2C24, ((BoxScoreTable *)arg0)->unk2CF0 + arg0->vf114() - 1, 0);
    }
}
#pragma cplusplus reset

s32 BoxScoreTable_CanScrollRight(void) { return 0; }

s32 BoxScoreTable_GetColumn(void) { return 0; }

s32 BoxScoreTable_GetVisibleColumns(void) { return 0; }

void NumberText_SetAlign(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetSymbol(void *, s32);
#pragma cplusplus on
extern "C" void BoxScoreTable_ScrollLeft(Obj1ACAC8 *arg0) {
    if (((BoxScoreTable *)arg0)->unk2CF0 > 0) {
        TableSlide_ScrollAcross(((BoxScoreTable *)arg0)->tableSlide, arg0->vf110(((BoxScoreTable *)arg0)->unk2CF0 - 1)->unk4, 8.0f);
        ((BoxScoreTable *)arg0)->unk2CF0--;
        ScrollBar_SetPosition(((BoxScoreTable *)arg0)->unk2C24, ((BoxScoreTable *)arg0)->unk2CF0 + arg0->vf114() - 1, 0);
    }
}

extern "C" void BoxScoreTable_SetRowsOpacity(u8 *arg0, f32 x) {
    s32 i;
    s32 n;

    n = ((Obj1ACAC8Sub *)(((BoxScoreTable *)arg0)->tableRowList1))->vf0C();
    for (i = 0; i < n; i++) {
        Node_SetAlphaTree(((Obj1ACAC8Sub *)(arg0 + 0x379C))->vf14(i), x);
        Node_SetAlphaTree(((Obj1ACAC8Sub *)(arg0 + 0x3780))->vf14(i), x);
    }
}

extern "C" s32 TableRowList_CountLinks(u8 *arg0);
extern "C" s32 TableRowList_GetCount(u8 *arg0) {
    return TableRowList_CountLinks((u8 *)&((TableRowList *)arg0)->unk4);
}
extern "C" s32 TableRowList_CountLinks(u8 *arg0) {
    return ((TableRowList *)arg0)->unk14;
}

#pragma cplusplus reset

#pragma dont_inline on
void *BoxScoreTable_CreateNumber(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 x, f32 y) {
    void *p = NumberText_Create(arg1, 0, 0x10);
    Pane_SetPosXY(p, x, y);
    Pane_SetRoot(p, 0);
    NumberText_SetAlign(p, 1);
    NumberText_SetSpacing(p, arg3);
    NumberText_SetValue(p, arg2, 1, 0);
    return p;
}
#pragma dont_inline reset

void *BoxScoreTable_CreateDashes(void *arg0, void *arg1, f32 x, f32 y) {
    void *p = BoxScoreTable_CreateNumber(arg0, arg1, 0, 0, x, y);
    NumberText_SetSymbol(p, 0xC);
    NumberText_AddSymbol(p, 0xC);
    return p;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void TableRowList_GetFirst(void *, void *);
extern "C" void TableRowList_GetEnd(void *, void *);
extern "C" int TableRowList_AreDifferent(void *, void *);
extern "C" void TableRowList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    TableRowList_ClearPlace(&it);
    for (TableRowList_GetFirst(&begin, (void *)((s32)&((TableRowList *)arg0)->unk4)), TableRowList_SetPlace(&it, &begin);
         TableRowList_GetEnd(&end, (void *)(arg0 + 4)), TableRowList_AreDifferent(&it, &end);
         TableRowList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)TableRowList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

extern u8 LineupMenu_GetTeam(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
const s32 lbl_1_rodata_144D0[2] = { 11, 9 };
s32 lbl_1_data_40528[9] = { FILE_env_common, FILE_env_order_common, FILE_env_result_common,
    FILE_env_result_pitcher_batter, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag,
    FILE_record_rect, 0 };
s32 lbl_1_data_4054C = 0x400005ac;
void *lbl_1_data_40550[72] = {
    0, 0, (void *)BoxScoreTable_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BoxScoreTable_Release, (void *)BoxScoreTable_Init, (void *)Screen_AreFilesReady, (void *)BoxScoreTable_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BoxScore_Build, (void *)Screen_UpdateEnter,
    (void *)BoxScoreTable_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)BoxScoreTable_PlaceTable, (void *)fn_1_14344, (void *)BoxScore_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BoxScore_PlaceTableForExit, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)BoxScoreTable_SelectOption, (void *)BoxScoreTable_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)BoxScoreTable_BuildFrame, (void *)BoxScore_Accept, (void *)BoxScore_Cancel,
    (void *)BoxScore_OnPreviousTab, (void *)BoxScore_OnNextTab, (void *)BoxScoreTable_SwitchTeam, (void *)BoxScoreTable_UpdateScroll, (void *)BoxScoreTable_ScrollUp,
    (void *)BoxScoreTable_ScrollDown, (void *)BoxScoreTable_ScrollRight, (void *)BoxScoreTable_ScrollLeft, (void *)BoxScoreTable_GetColumn, (void *)BoxScoreTable_GetVisibleColumns,
    (void *)BoxScoreTable_GetVisibleRows, (void *)BoxScoreTable_CanScrollRight
};
void *lbl_1_data_40670[8] = {
    0, 0, (void *)TableRowList_Destroy, (void *)TableRowList_GetCount, (void *)TableRowList_Add, (void *)TableRowList_GetAt, (void *)TableRowList_Clear,
    (void *)TableRowList_ShowAll
};
void *lbl_1_data_40690[4] = { 0, 0, (void *)TableRowList_DestroyItems, 0 };

#pragma cplusplus on
extern "C" s32 lbl_1_bss_9348 = (s16)PlayerPlate_GetHeight();
#pragma cplusplus reset
