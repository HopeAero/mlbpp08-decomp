/* Functions from 0x001AC50C to 0x001AD6EC of ovl_main. */
#include "common.h"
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
void *BoxScore_Create(void *);
void *NodeGroup_Create(void *);
void *NodeGroup_Destroy(void *, int);
void Fader_Create(void);
void Fader_Destroy(void);
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
void *TableRowList_Destroy(void *, int);
void BoxScore_Destroy(void *, int);
void TableRowList_InitLink(void *);
extern void *lbl_1_data_40670[];
void *TableRowList_Create(void *);
void *TableRowList_CreateItems(void *);
void BoxScore_Release(void *);
void BoxScore_Update(void *);
void BoxScore_PlaceTable(void *);
void Node_SetAlphaTree(void *, f32);
extern const f32 lbl_1_rodata_144B0;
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
#pragma cplusplus reset
void *BoxScoreTable_Create(void *arg0) {
    BoxScore_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40550);
    NodeGroup_Create((char *)arg0 + 0x3780);
    TableRowList_Create((char *)arg0 + 0x379C);
    TableRowList_Create((char *)arg0 + 0x37B8);
    __construct_array((char *)arg0 + 0x37D4, Fader_Create, Fader_Destroy, 0x58, 2);
    return arg0;
}

void *TableRowList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_40670);
    TableRowList_CreateItems((char *)arg0 + 4);
    return arg0;
}

void *TableRowList_CreateItems(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_40690);
    TableRowList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

void *TableRowList_CreateEnd(void *arg0) {
    TableRowList_InitLink(arg0);
    *(void **)arg0 = lbl_1_data_3F988;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern void *lbl_1_data_40690[];
void TableRowList_ClearLinks(void *);
void *TableRowList_DestroyItems(void *, int);
int Memory_Delete(void *);
void *TableRowList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_40690);
        TableRowList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        TableRowList_DestroyEnd((s32)((char *)arg0 + 4), -1);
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
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Node1AC724 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void TableRowList_InitPlace(int* arg0, int arg1);
void TableRowList_GetFirst(void *arg0, void *arg1) { TableRowList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TableRowList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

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
extern "C" void Screen_DetachNode(void *);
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
    for (TableRowList_GetFirst(&begin, (void *)(arg0 + 4)), TableRowList_SetPlace(&it, &begin);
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
    *arg0 = 0;
}

void TableRowList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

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

void TableRowList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

void *BoxScoreTable_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((char *)arg0 + 0x37D4, Fader_Destroy, 0x58, 2);
        TableRowList_Destroy((char *)arg0 + 0x37B8, -1);
        TableRowList_Destroy((char *)arg0 + 0x379C, -1);
        NodeGroup_Destroy((char *)arg0 + 0x3780, -1);
        BoxScore_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void BoxScore_Init(void *);
void *ResultScreen_GetFlags(void *);
void ResultScreenFlags_SetTeamCell(void *, s32);
void BoxScoreTable_Init(void *arg0) {
    BoxScore_Init(arg0);
    ResultScreenFlags_SetTeamCell(ResultScreen_GetFlags(arg0), 1);
}

void BoxScoreTable_Release(void *arg0) {
    BoxScore_Release(arg0);
}

void* Scene_GetManager(void);
extern void Screen_SetState(void *, int);
extern s32 lbl_1_data_40528[];
s32 Match_GetGameMode(void);
void BoxScoreTable_LoadFiles(void *arg0) {
    extern s32 lbl_1_data_40528[];
    s32 Match_GetGameMode(void);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_data_40528), 1);
    if (Match_GetGameMode() == 11) {
        Scene_AddFile(Scene_GetManager(), 0x1036);
    }
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" void BoxScoreTable_PlaceTable(Obj1ACAC8 *arg0) {
    s32 n;
    BoxScore_PlaceTable(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x2CFC) >= arg0->vf118()) {
        n = arg0->vf118() - 1;
        Node_SetAlphaTree(((Obj1ACAC8Sub *)((u8 *)arg0 + 0x379C))->vf14(n), 0.5f);
        Node_SetAlphaTree(((Obj1ACAC8Sub *)((u8 *)arg0 + 0x3780))->vf14(n), 0.5f);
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
    for (TableRowList_GetFirst(&begin, (void *)(arg0 + 4)), TableRowList_SetPlace(&it, &begin);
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
extern "C" void BoxScore_BuildColumns(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" inline void Math_ClearVec4(f32 *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *ScrollBar_Add(void *, s32, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void BoxScoreTable_BuildFrame(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));

    BoxScore_BuildColumns(arg0);
    Screen_AddHelpItem(arg0, 2);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 0x10);
    Screen_AddHelpItem(arg0, 0xA);
    Screen_AddTitle(arg0, 0x7CB, lbl_1_data_4054C);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, 0x847, 0x4000006C);
    Layout_LoadPoint(b, 0x847, 0x40000070);
    M2C_FIELD(arg0, void **, 0x2C20) = ScrollBar_Add(arg0, Screen_GetLayer(arg0, 0xD), 0xB, 9, 8, (s32)(b[1] - a[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(M2C_FIELD(arg0, void **, 0x2C20)), 0);
    ScrollBar_SetPos(M2C_FIELD(arg0, void **, 0x2C20), a[0], a[1]);
    Layout_LoadPoint(a, 0x847, 0x40000074);
    Layout_LoadPoint(b, 0x847, 0x40000078);
    M2C_FIELD(arg0, void **, 0x2C24) = ScrollBar_Add(arg0, Screen_GetLayer(arg0, 0xD), 0xB, 9, 8, (s32)(b[0] - a[0]), 1, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(M2C_FIELD(arg0, void **, 0x2C24)), 0);
    ScrollBar_SetPos(M2C_FIELD(arg0, void **, 0x2C24), a[0], a[1]);
}
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(f32 *arg0) {
    arg0[2] = 0.0f;
    arg0[1] = 0.0f;
    arg0[0] = 0.0f;
    arg0[3] = 1.0f;
}
#pragma cplusplus reset

void TableSlide_Update(void *);
#pragma cplusplus on
extern "C" void BoxScoreTable_UpdateScroll(u8 *arg0) {
    ((Obj1ACE18Sub *)(arg0 + 0x37D4))->vf1C();
    ((Obj1ACE18Sub *)(arg0 + 0x382C))->vf1C();
    TableSlide_Update(arg0 + 0x2C30);
}

extern s32 lbl_1_bss_9348;
#pragma cplusplus on
extern "C" void TableSlide_ScrollDown(void *, f32, f32);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" void BoxScoreTable_SetRowsOpacity(u8 *, f32);
#pragma cplusplus on
extern "C" void BoxScoreTable_ScrollUp(Obj1ACAC8 *arg0) {
    Obj1ACE70 *self = (Obj1ACE70 *)arg0;
    s32 n;
    if (M2C_FIELD(arg0, s32 *, 0x2CF4) > 0) {
        TableSlide_ScrollDown((u8 *)arg0 + 0x2C30, (f32)lbl_1_bss_9348, 8.0f);
        M2C_FIELD(arg0, s32 *, 0x2CF4)--;
        ScrollBar_SetPosition(M2C_FIELD(arg0, void **, 0x2C20), M2C_FIELD(arg0, s32 *, 0x2CF4) + arg0->vf118() - 1, 0);
        BoxScoreTable_SetRowsOpacity((u8 *)arg0, 1.0f);
        n = M2C_FIELD(arg0, s32 *, 0x2CF4) + arg0->vf118() - 1;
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
    if (M2C_FIELD(arg0, s32 *, 0x2CFC) - M2C_FIELD(arg0, s32 *, 0x2CF4) > arg0->vf118()) {
        TableSlide_ScrollDown((u8 *)arg0 + 0x2C30, (f32)-lbl_1_bss_9348, 8.0f);
        M2C_FIELD(arg0, s32 *, 0x2CF4)++;
        ScrollBar_SetPosition(M2C_FIELD(arg0, void **, 0x2C20), M2C_FIELD(arg0, s32 *, 0x2CF4) + arg0->vf118() - 1, 0);
        BoxScoreTable_SetRowsOpacity((u8 *)arg0, 1.0f);
        n = M2C_FIELD(arg0, s32 *, 0x2CF4) + arg0->vf118() - 1;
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

extern const f32 lbl_1_rodata_144C0[6];
void TableSlide_ScrollAcross(void *, f32, f32);
void ScrollBar_SetPosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void BoxScoreTable_ScrollRight(Obj1ACAC8 *arg0) {
    if (arg0->vf11C()) {
        Item1AD3C4 *item = arg0->vf110(M2C_FIELD(arg0, s32 *, 0x2CF0));
        TableSlide_ScrollAcross((u8 *)arg0 + 0x2C30, -item->unk4, lbl_1_rodata_144C0[0]);
        M2C_FIELD(arg0, s32 *, 0x2CF0)++;
        ScrollBar_SetPosition(M2C_FIELD(arg0, void **, 0x2C24), M2C_FIELD(arg0, s32 *, 0x2CF0) + arg0->vf114() - 1, 0);
    }
}
#pragma cplusplus reset

s32 BoxScoreTable_CanScrollRight(void) { return 0; }

s32 BoxScoreTable_GetColumn(void) { return 0; }

s32 BoxScoreTable_GetVisibleColumns(void) { return 0; }

extern const f32 lbl_1_rodata_144C0[6];
void TableSlide_ScrollAcross(void *, f32, f32);
void ScrollBar_SetPosition(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetSpacing(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetSymbol(void *, s32);
void NumberText_AddSymbol(void *, s32);
#pragma cplusplus on
extern "C" void BoxScoreTable_ScrollLeft(Obj1ACAC8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2CF0) > 0) {
        TableSlide_ScrollAcross((u8 *)arg0 + 0x2C30, arg0->vf110(M2C_FIELD(arg0, s32 *, 0x2CF0) - 1)->unk4, lbl_1_rodata_144C0[0]);
        M2C_FIELD(arg0, s32 *, 0x2CF0)--;
        ScrollBar_SetPosition(M2C_FIELD(arg0, void **, 0x2C24), M2C_FIELD(arg0, s32 *, 0x2CF0) + arg0->vf114() - 1, 0);
    }
}

extern "C" void BoxScoreTable_SetRowsOpacity(u8 *arg0, f32 x) {
    s32 i;
    s32 n;

    n = ((Obj1ACAC8Sub *)(arg0 + 0x379C))->vf0C();
    for (i = 0; i < n; i++) {
        Node_SetAlphaTree(((Obj1ACAC8Sub *)(arg0 + 0x379C))->vf14(i), x);
        Node_SetAlphaTree(((Obj1ACAC8Sub *)(arg0 + 0x3780))->vf14(i), x);
    }
}

extern "C" s32 TableRowList_CountLinks(u8 *arg0);
extern "C" s32 TableRowList_GetCount(u8 *arg0) {
    return TableRowList_CountLinks(arg0 + 4);
}
extern "C" s32 TableRowList_CountLinks(u8 *arg0) {
    return *(s32 *)(arg0 + 0x14);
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
    for (TableRowList_GetFirst(&begin, (void *)(arg0 + 4)), TableRowList_SetPlace(&it, &begin);
         TableRowList_GetEnd(&end, (void *)(arg0 + 4)), TableRowList_AreDifferent(&it, &end);
         TableRowList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)TableRowList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


extern void BoxScore_Accept(void);
extern void BoxScore_Build(void);
extern void BoxScore_Cancel(void);
extern void BoxScore_PlaceTableForExit(void);
extern void BoxScore_Refresh(void);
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
extern void Screen_StartBuild(void);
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
extern void TableRowList_Add(void);
extern void BoxScore_OnNextTab(void);
extern void BoxScore_OnPreviousTab(void);
extern void ResultScreen_BuildParts(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_144D0[2] = { 11, 9 };
s32 lbl_1_data_40528[9] = { 31, 1691, 1995, 2119, 1671, 3037, 537, 2124, 0 };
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
extern "C" s32 PlayerPlate_GetHeight(void);
extern "C" s32 lbl_1_bss_9348 = (s16)PlayerPlate_GetHeight();
#pragma cplusplus reset
