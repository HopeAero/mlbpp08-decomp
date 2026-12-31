/* Functions from 0x001A3E6C to 0x001A674C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(void *, s32);
void fn_1_14348(void *);
s32 Screen_GetLayer(void *, s32);
void LineupMenu_Build(void *);
void PitchResult_ShowChosen(void *);
void MenuScreen_Refresh(void *);
void PitchResult_PlaceCursors(void *);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *ProfileMatchSave_Create(void *);
void MenuScreen_Create(void *);
void ProfileMatch_Create(void *);
s32 ProfileMatch_IsCounted(void *);
void ProfileMatch_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
void Memory_Delete(void *);
s32 Window_IsMoving(void *);
void Screen_ShowHelpBar(void *, s32);
extern void *lbl_1_data_3F9B8[];
typedef struct Obj1A3ECC {
    u8 pad0[0x2938];
    s32 unk2938;
    s32 unk293C;
    s32 unk2940;
    u8 unk2944;
    u8 pad2945[3];
    u8 unk2948[8];
} Obj1A3ECC;
#pragma cplusplus on
struct Obj1A52DC {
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
    virtual void vfE8();
};
class Obj2 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj1A4CB0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(int);
    void vf1C(int);
};
#pragma cplusplus reset
void Screen_SetState(void *, int);
void ProfileMatch_AddResult(void *);
void *Profile_GetText(int);
void MessageWindow_SetText(void *, void *, int);
void MessageWindow_Open(void *, int, int);
void Screen_Update(void);
void ProfileMatchSave_WaitMessage(void *);
void ProfileMatchSave_WaitSave(void *);
void ProfileMatchSave_RecordMatch(void *);
void ProfileMatchSave_WaitAnswer(u8 *);
#pragma cplusplus on
struct Obj1A4140 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(int); virtual void vfB4();
    virtual int vfB8(int, int);
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj1A48FC {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
class Obj1A4960Child {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
void *TableCellList_GetEntry(void *);
void TableCellList_MoveNext(void *, void *, int);
void *NumberPaneList_Destroy(void *, s32);
void *TableCellList_Destroy(void *, s32);
#pragma cplusplus on
struct V1A47AC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset
void Picture_Destroy(void *, s32);
void Pane_Destroy(void *, s32);
void Memory_Delete(void *);
void Pane_SetRoot(void *, s32);
void StretchBar_Layout(void *);

extern void *TableCellList_DestroyLink(void*, int);
extern void TableCellList_FreeLink(void*);
extern void *lbl_1_data_3FB40[];
void *TableCellList_CreateEnd(void *);
void TableCellList_InitLink(void *);
extern void *lbl_1_data_3FB10[];
void *TableCellList_Create(void *);
void *TableCellList_CreateItems(void *);
s32 YesNoWindow_IsWaiting(void *);
s32 YesNoWindow_ReadAnswer(void *);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
void ProfileSaveJob_Stop(void);
void fn_1_E4D1C(void *);
void MenuScreen_Build(void *);
void Screen_AddHelpItem(void *, s32);
void ProfileSaveJob_Start(void *);
s32 YesNoWindow_Add(s32, s32, s32, s32, s32);
s32 MessageWindow_New(s32, s32, s32);
void Screen_UpdateEnter(void *);

#pragma cplusplus on
struct Obj1A3FA4 {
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
class Obj1A400C {
public:
    virtual ~Obj1A400C();
};
extern "C" void *ProfileMatchSave_New(void *arg0) {
    void *p = Memory_New(0x2950);
    if (p != 0) {
        p = ProfileMatchSave_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern "C" void *ProfileMatchSave_Create(void *p) {
    Obj1A3ECC *arg0 = (Obj1A3ECC *)p;
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3F9B8);
    ProfileMatch_Create(arg0->unk2948);
    arg0->unk2938 = 0;
    arg0->unk293C = 0;
    arg0->unk2940 = 0;
    arg0->unk2944 = 0;
    if (ProfileMatch_IsCounted(arg0->unk2948) == 0) {
        arg0->unk2944 = 1;
    }
    return arg0;
}

extern "C" void *ProfileMatchSave_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ProfileMatch_Destroy((u8 *)arg0 + 0x2948, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void ProfileMatchSave_Init(Obj1A3FA4 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    if (*(u8 *)((u8 *)arg0 + 0x2944) != 0) {
        Screen_SetState(arg0, 5);
        *(s32 *)((u8 *)arg0 + 0x2938) = 4;
    }
}

extern "C" void ProfileMatchSave_Release(void *arg0) {
    Obj1A400C *p = *(Obj1A400C **)((u8 *)arg0 + 0x293C);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x293C) = 0;
    }
    p = *(Obj1A400C **)((u8 *)arg0 + 0x2940);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x2940) = 0;
    }
    ProfileSaveJob_Stop();
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

void ProfileMatchSave_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 2);
    ProfileSaveJob_Start(arg0);
    *(s32 *)((u8 *)arg0 + 0x293C) = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    *(s32 *)((u8 *)arg0 + 0x2940) = MessageWindow_New(Screen_GetLayer(arg0, 0xD), 1, 5);
    Screen_SetState(arg0, 5);
}

void ProfileMatchSave_UpdateEnter(void *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x2944) != 0) {
        Screen_SetState(arg0, 6);
    } else {
        Screen_UpdateEnter(arg0);
    }
}

#pragma cplusplus on
struct Obj10E72C {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual int vf30();
    virtual int vf34();
};
extern "C" Obj10E72C *ProfileSaveJob_GetCurrent(void);
extern "C" void ProfileMatchSave_Update(Obj1A4140 *arg0) {
    Screen_Update();
    switch (*(int *)((char *)arg0 + 0x2938)) {
    case 0:
        ProfileMatchSave_RecordMatch(arg0);
        break;
    case 1:
        ProfileMatchSave_WaitMessage(arg0);
        break;
    case 3:
        ProfileMatchSave_WaitSave(arg0);
        break;
    case 2:
        ProfileMatchSave_WaitAnswer((u8 *)arg0);
        break;
    case 4:
        arg0->vfB0(0);
        Screen_SetState(arg0, 7);
        break;
    }
}

extern "C" void ProfileMatchSave_UpdateLeave(Obj1A4140 *arg0) {
    arg0->vfC0();
    arg0->vfC4();
    Screen_SetState(arg0, 8);
}

extern "C" int ProfileMatchSave_SelectOption(Obj1A4140 *arg0) {
    arg0->vfB8(5, 0);
    return 1;
}

extern "C" void ProfileMatchSave_RecordMatch(void *p) {
    u8 *arg0 = (u8 *)p;
    ProfileMatch_AddResult(arg0 + 0x2948);
    MessageWindow_SetText(*(void **)(arg0 + 0x2940), Profile_GetText(9), 1);
    MessageWindow_Open(*(void **)(arg0 + 0x2940), 0, 1);
    *(int *)(arg0 + 0x2938) = 1;
}

extern "C" void ProfileMatchSave_WaitMessage(void *p) {
    u8 *arg0 = (u8 *)p;
    if (Window_IsMoving(*(void **)(arg0 + 0x2940)) == 0) {
        *(int *)(arg0 + 0x2938) = 3;
        Screen_ShowHelpBar(arg0, 0);
        ProfileSaveJob_GetCurrent()->vf14();
    }
}

extern "C" void ProfileMatchSave_WaitSave(void *p) {
    u8 *arg0 = (u8 *)p;
    if (ProfileSaveJob_GetCurrent()->vf30() != 0) {
        if (ProfileSaveJob_GetCurrent()->vf34() == 1) {
            *(int *)(arg0 + 0x2938) = 4;
        } else {
            *(int *)(arg0 + 0x2938) = 2;
        }
    }
}

extern "C" void ProfileMatchSave_WaitAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x293C)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x293C)) != 0) {
            *(s32 *)(arg0 + 0x2938) = 4;
        } else {
            *(s32 *)(arg0 + 0x2938) = 3;
            ProfileSaveJob_GetCurrent()->vf14();
        }
    }
}
#pragma cplusplus reset

void *Memory_New(u32);
void *TableRow_Create(void *);
void Screen_AttachNode(void *, s32);
void TableRow_AttachPicture(void *);
void *TableRow_New(void *arg0) {
    void *obj = Memory_New(0x220);
    if (obj != 0) {
        obj = TableRow_Create(obj);
    }
    Screen_AttachNode(obj, (s32)arg0);
    TableRow_AttachPicture(obj);
    return obj;
}

void Pane_Create(void *);
void *PitchResultColumn_Create(void *);
void Picture_Create(void *);
void NumberPaneList_Create(void *);
extern void *lbl_1_data_3FAD4[];
void *TableRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3FAD4);
    Picture_Create((char *)arg0 + 0xE0);
    TableCellList_Create((char *)arg0 + 0x1E4);
    NumberPaneList_Create((char *)arg0 + 0x200);
    *(s32 *)((char *)arg0 + 0x1E0) = 0;
    return arg0;
}

void *TableCellList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_3FB10);
    TableCellList_CreateItems((char *)arg0 + 4);
    return arg0;
}

extern void *lbl_1_data_3FB30[];
void *TableCellList_CreateItems(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_3FB30);
    TableCellList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

void *TableCellList_CreateEnd(void *arg0) {
    TableCellList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_3FB40);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
extern s32 lbl_1_data_3FB58[];
void TableCellList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_3FB58);
}

void* TableCellList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { TableCellList_DestroyLink(arg0, 0); if (arg1 > 0) TableCellList_FreeLink(arg0); } return arg0;
}
#pragma dont_inline reset

void TableCellList_ClearLinks(void *);
void TableCellList_InitPlace(int *, int);
void Memory_Delete(void *);
void TableCellList_FreeLink(void *arg0) { Memory_Delete(arg0); }
void *TableCellList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_3FB30);
        TableCellList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        TableCellList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
int TableCellList_AreDifferent(void *, void *);
void TableCellList_RemoveFirst(void *);
void TableCellList_GetEnd(void *, void *);
void TableCellList_GetFirst(void *, void *);
void TableCellList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((TableCellList_GetEnd)(&end, arg0), (TableCellList_GetFirst)(&begin, arg0), TableCellList_AreDifferent(&begin, &end))
        TableCellList_RemoveFirst(arg0);
}

#pragma cplusplus on
extern "C" void TableCellList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Obj1A400C *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void TableCellList_GetFirst(void *arg0, void *arg1) { TableCellList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TableCellList_GetEnd(void *arg0, void *arg1) { TableCellList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }

void TableCellList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

int TableCellList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *TableCellList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_3FB10);
        ((V1A47AC *)arg0)->vf18();
        TableCellList_DestroyItems((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_DetachNode(void *);
extern "C" void TableCellList_ClearPlace(s32 *);
extern "C" void TableCellList_SetPlace(s32 *, s32 *);
#pragma dont_inline on
extern "C" void TableCellList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    TableCellList_ClearPlace(&it);
    for (TableCellList_GetFirst(&begin, (void *)(arg0 + 4)), TableCellList_SetPlace(&it, &begin);
         TableCellList_GetEnd(&end, (void *)(arg0 + 4)), TableCellList_AreDifferent(&it, &end);
         TableCellList_MoveNext(&next, &it, 0)) {
        Obj1A400C *obj = *(Obj1A400C **)TableCellList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    TableCellList_ClearLinks((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

void TableCellList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void TableCellList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *TableCellList_GetEntry(void *arg0) {
    return (*(Obj1A48FC **)arg0)->vf14();
}
#pragma cplusplus reset

void TableCellList_CopyPlace(s32 *, s32 *);
#pragma cplusplus on
struct T1A4910Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void TableCellList_MoveNext(void *arg0, void *arg1, int arg2) {
    TableCellList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T1A4910Obj **)arg1)->vf10();
}
#pragma cplusplus reset

void TableCellList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *TableRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj1A4960Child *obj = *(Obj1A4960Child **)((char *)arg0 + 0x1E0);
        *(void **)arg0 = ((u8 *)lbl_1_data_3FAD4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x1E0) = 0;
        }
        NumberPaneList_Destroy((char *)arg0 + 0x200, -1);
        TableCellList_Destroy((char *)arg0 + 0x1E4, -1);
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void TableRow_AttachPicture(void *arg0) {
    u8 *self = arg0;
    Screen_AttachNode(&self[0xE0], (s32)self);
    Pane_SetRoot(&self[0xE0], 0);
}

void *StretchBar_New(void *);
void StretchBar_SetAxis(void *, s32);
s32 TableRow_GetCellPicture(s32, s32, s32);
void StretchBar_LoadPictures(void *, s32, s32, s32, s32);
void StretchBar_SetWidth(void *, f32);
s32 StretchBar_GetSurface(s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void TableRow_AddCell(void *arg0, s32 arg1, f32 a, f32 b, f32 c) {
    extern void Pane_SetPosXY(void *obj, f32 x, f32 y);
    extern void *SurfBuilder_Create(s32 size);
    extern void SurfBuilder_AddSurfAt(void *dst, s32 src, s16 x, s16 y);
    void *obj = StretchBar_New(arg0);
    StretchBar_SetAxis(obj, 0);
    StretchBar_LoadPictures(obj, 0x84C, TableRow_GetCellPicture((s32)arg0, arg1, 0), TableRow_GetCellPicture((s32)arg0, arg1, 1), TableRow_GetCellPicture((s32)arg0, arg1, 2));
    StretchBar_SetWidth(obj, a);
    Pane_SetRoot(obj, 0);
    Pane_SetPosXY(obj, b, c);
    ((Obj2 *)((u8 *)arg0 + 0x1E4))->vf10((s32)obj);
    if (*(void **)((u8 *)arg0 + 0x1E0) == 0) {
        *(void **)((u8 *)arg0 + 0x1E0) = SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddSurfAt(*(void **)((u8 *)arg0 + 0x1E0), StretchBar_GetSurface((s32)obj), (s16)b, (s16)c);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void StretchBar_SetAxis(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0x150) = arg1;
    StretchBar_Layout(arg0);
}

s32 StretchBar_GetSurface(s32 arg0) {
    return arg0 + 0xFC;
}

void TableCellList_AddLink(void *, void *);
void TableCellList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    TableCellList_AddLink((char *)arg0 + 4, &local);
}

void *TableCellList_CreateLink(void *, void *);
void TableCellList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = TableCellList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *TableCellList_CreateLink(void *arg0, void *arg1) {
    TableCellList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_3FB40);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void TableRow_AddNumber(u8 *arg0) {
    ((Obj1A4CB0 *)(arg0 + 0x200))->vf08();
}
extern "C" void TableRow_BuildPicture(u8 *arg0) {
    Picture_SetData(arg0 + 0xE0, SurfBuilder_Build(*(s32 *)(arg0 + 0x1E0), 1));
    ((Obj1A4CB0 *)(arg0 + 0x1E4))->vf14(0);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TableCellList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    TableCellList_ClearPlace(&it);
    for (TableCellList_GetFirst(&begin, (void *)(arg0 + 4)), TableCellList_SetPlace(&it, &begin);
         TableCellList_GetEnd(&end, (void *)(arg0 + 4)), TableCellList_AreDifferent(&it, &end);
         TableCellList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)TableCellList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
void *TableCellList_GetEntry(void *);
void TableCellList_MoveNext(void *, void *, int);
void *TableCellList_GetEntry(void *);
void TableCellList_MoveNext(void *, void *, int);
#pragma dont_inline on
s32 TableCellList_GetAt(s32 arg0, int arg1) {
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    TableCellList_ClearPlace(&it);
    for (TableCellList_GetFirst(&begin, (void *)(arg0 + 4)), TableCellList_SetPlace(&it, &begin);
         TableCellList_GetEnd(&end, (void *)(arg0 + 4)), TableCellList_AreDifferent(&it, &end);
         TableCellList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)TableCellList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

extern void Math_ClearVec4(void *);
extern s32 gTableCellPictures[][3];
extern void fn_1_1000(void *);
s32 TableCellList_CountLinks(u8 *arg0);
void TableCellList_GetCount(u8 *arg0) {
    TableCellList_CountLinks(arg0 + 4);
}
s32 TableCellList_CountLinks(u8 *arg0) {
    return *(s32 *)(arg0 + 0x14);
}


s32 TableRow_GetCellPicture(s32 arg0, s32 arg1, s32 arg2) {
    return gTableCellPictures[arg1][arg2];
}

#pragma dont_inline reset

int TableCellList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 TableCellList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *TableCellList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *TableCellList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_3FC18[];
extern void ResultScreen_Create(void *);
extern void CursorList_Create(void *);
extern void NodeGroup_Create(void *);
extern void ListCursor_Create(void *);
extern void Slide_Create(void *);
extern void PlayerRowList_Create(void *);
void *PitchResult_Create(void *arg0) {
    u8 *end;
    u8 *p;
    ResultScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3FC18);
    Pane_Create((u8 *)arg0 + 0x2B40);
    Pane_Create((u8 *)arg0 + 0x2C20);
    Pane_Create((u8 *)arg0 + 0x2D00);
    Picture_Create((u8 *)arg0 + 0x2DE0);
    Picture_Create((u8 *)arg0 + 0x2EE0);
    CursorList_Create((u8 *)arg0 + 0x2FE4);
    NodeGroup_Create((u8 *)arg0 + 0x3000);
    ListCursor_Create((u8 *)arg0 + 0x3028);
    Slide_Create((u8 *)arg0 + 0x30A0);
    p = (u8 *)arg0 + 0x3130;
    end = (u8 *)arg0 + 0x3210;
    do {
        PitchResultColumn_Create(p);
        p += 0x20;
    } while (p < end);
    PlayerRowList_Create(end);
    *(s32 *)((u8 *)arg0 + 0x2FE0) = 0;
    *(s32 *)((u8 *)arg0 + 0x301C) = 0;
    *(s32 *)((u8 *)arg0 + 0x3020) = 0;
    *(s32 *)((u8 *)arg0 + 0x3024) = 0;
    *(s32 *)((u8 *)arg0 + 0x3120) = 0;
    *(s32 *)((u8 *)arg0 + 0x3124) = 0;
    *(s32 *)((u8 *)arg0 + 0x3128) = 0;
    return arg0;
}

void *PitchResultColumn_Create(void *arg0) {
    *(s32 *)arg0 = 0;
    Math_ClearVec4((u8 *)arg0 + 0x10);
    return arg0;
}

extern void Slide_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void NodeGroup_Destroy(void *, s32);
extern void CursorList_Destroy(void *, s32);
extern void LineupMenu_Destroy(void*, int);
extern void Memory_Delete(void*);
#pragma dont_inline on
void* ResultScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LineupMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma dont_inline reset

void *PitchResult_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x30A0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x3028, -1);
        NodeGroup_Destroy((u8 *)arg0 + 0x3000, -1);
        CursorList_Destroy((u8 *)arg0 + 0x2FE4, -1);
        Picture_Destroy((u8 *)arg0 + 0x2EE0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2DE0, -1);
        Pane_Destroy((u8 *)arg0 + 0x2D00, -1);
        Pane_Destroy((u8 *)arg0 + 0x2C20, -1);
        Pane_Destroy((u8 *)arg0 + 0x2B40, -1);
        ResultScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void ResultScreen_Init(void *);
void *ResultScreen_GetFlags(void *);
void ResultScreenFlags_SetTeamCell(u8 *, u8);
void PitchResult_Init(void *arg0) {
    ResultScreen_Init(arg0);
    ResultScreenFlags_SetTeamCell(ResultScreen_GetFlags(arg0), 1);
}

void ResultScreenFlags_SetTeamCell(u8 *arg0, u8 arg1) { *arg0 = arg1; }

void *ResultScreen_GetFlags(void *arg0) { return (u8 *)arg0 + 0x2B35; }

#pragma cplusplus on
extern "C" void ResultScreen_Release(void *);
extern "C" void PitchResult_Release(void *arg0) {
    u8 *p;
    s32 i;
    u8 *self = (u8 *)arg0;
    Obj1A4960Child *o;
    o = *(Obj1A4960Child **)(self + 0x2FE0);
    if (o != 0) {
        if (o != 0) o->vf08(1);
        *(void **)(self + 0x2FE0) = 0;
    }
    o = *(Obj1A4960Child **)(self + 0x3020);
    if (o != 0) {
        if (o != 0) o->vf08(1);
        *(void **)(self + 0x3020) = 0;
    }
    o = *(Obj1A4960Child **)(self + 0x3024);
    if (o != 0) {
        if (o != 0) o->vf08(1);
        *(void **)(self + 0x3024) = 0;
    }
    p = self;
    for (i = 0; i < 7; i++) {
        o = *(Obj1A4960Child **)(p + 0x3130);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(p + 0x3130) = 0;
        }
        p += 0x20;
    }
    ResultScreen_Release(arg0);
}
#pragma cplusplus reset

void* Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void Scene_AddFile(void *, s32);
extern void Screen_SetState(void *, int);
extern u32 lbl_1_data_3FB70[];
s32 Match_GetGameMode(void);
void PitchResult_LoadFiles(void *arg0) {
    extern u32 lbl_1_data_3FB70[];
    s32 Match_GetGameMode(void);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_data_3FB70), 1);
    if (Match_GetGameMode() == 11) {
        Scene_AddFile(Scene_GetManager(), 0x1036);
    }
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" void PitchResult_Build(Obj1A52DC *arg0) {
    LineupMenu_Build(arg0);
    arg0->vfE8();
    PitchResult_ShowChosen(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
void PitchResult_PlaceParts(void *arg0) {
    fn_1_14348(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B3C) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 9));
    } else {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 11));
    }
}

void PitchResult_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    PitchResult_PlaceCursors(arg0);
    M2C_FIELD(arg0, u8 *, 0x2B3C) = 0;
}

void fn_1_14348(void *);
void LineupMenu_Build(void *);
void Screen_SetState(void *, int);
void MenuScreen_Refresh(void *);
void LineupMenu_Update(void *);
#pragma cplusplus on
class Obj1A53DC {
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
    virtual void vfE8(); virtual s32 vfEC(); virtual s32 vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual s32 vf10C();
    char pad[0x2B3C - 4];
    u8 unk2B3C;
};
extern "C" {
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsMinusPressed_7A500(s32);
s32 PitchResult_UpdateScroll(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}
#pragma cplusplus reset
void PitchResult_Update(void *arg0) {
    LineupMenu_Update(arg0);
}

#pragma cplusplus on
extern "C" void PitchResult_UpdateButtons(Obj1A53DC *arg0) {
    if (PitchResult_UpdateScroll(arg0) == 0) {
        if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
            if (arg0->vfEC() != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0 || Input_IsCancelPressed(1) != 0) {
            if (arg0->vfF0() != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else if (Input_IsLeftPressed(0) != 0 || Input_IsLeftPressed(1) != 0) {
            arg0->vfFC();
        } else if (Input_IsRightPressed(0) != 0 || Input_IsRightPressed(1) != 0) {
            arg0->vf100();
        } else if (Input_IsUpPressed(0) != 0 || Input_IsUpPressed(1) != 0) {
            arg0->vfF4();
        } else if (Input_IsDownPressed(0) != 0 || Input_IsDownPressed(1) != 0) {
            arg0->vfF8();
        } else if (Input_IsPreviousTabPressed(0) != 0 || Input_IsPreviousTabPressed(1) != 0) {
            arg0->vf104();
        } else if (Input_IsNextTabPressed(0) != 0 || Input_IsNextTabPressed(1) != 0) {
            arg0->vf108();
        } else if (Input_IsMinusPressed_7A500(0) != 0 || Input_IsMinusPressed_7A500(1) != 0) {
            if (arg0->vf10C() != 0) {
                arg0->unk2B3C = 1;
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
    }
}
#pragma cplusplus reset

void PitchResult_OnPreviousTab(void) {
}

void PitchResult_OnNextTab(void) {
}

void fn_1_17308(void *);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
void PitchResult_ScrollUp(void *);
s32 PitchResult_HasRowsBelow(void *);
void PitchResult_PlaceCursors(void *);
void PitchResult_ShowChosen(void *);
void PitchResult_ScrollDown(void *);
s32 PitchResult_HasRowsAbove(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern void Math_CopyVec4_F118(void *, void *);
s32 ListCursor_GetIndex(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Pane_GetWorldPos(void *, void *);
#pragma cplusplus on
struct V1A618CObj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(int);
    virtual void vf18(); virtual void vf1C(int);
};
struct V1A5674Sub {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(int);
};
extern "C" void PitchResult_PlacePartsForExit(void *arg0) {
    fn_1_17308(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B3C) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 9));
    } else {
        Screen_AttachNode((char *)arg0 + 0x2B40, Screen_GetLayer(arg0, 11));
    }
    ((V1A5674Sub *)((char *)arg0 + 0x2FE4))->vf1C(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PitchResult_Accept(Obj1A4140 *arg0) {
    arg0->vfB0(0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PitchResult_Cancel(Obj1A52DC *arg0) {
    arg0->vfBC();
}
#pragma cplusplus reset

void PitchResult_MoveUp(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3128) == 1 && M2C_FIELD(arg0, s32 *, 0x3124) > 0) {
        PitchResult_ScrollUp(arg0);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x3128) > 0) {
            M2C_FIELD(arg0, s32 *, 0x3128)--;
        } else {
            M2C_FIELD(arg0, s32 *, 0x3128) = 8;
            if (PitchResult_HasRowsBelow(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x3128) = 7;
            }
            if (M2C_FIELD(arg0, s32 *, 0x3128) > M2C_FIELD(arg0, s32 *, 0x3120) - 1) {
                M2C_FIELD(arg0, s32 *, 0x3128) = M2C_FIELD(arg0, s32 *, 0x3120) - 1;
            }
        }
        PitchResult_PlaceCursors(arg0);
        PitchResult_ShowChosen(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void PitchResult_MoveDown(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3128) == 7 && M2C_FIELD(arg0, s32 *, 0x3124) + 9 < M2C_FIELD(arg0, s32 *, 0x3120)) {
        PitchResult_ScrollDown(arg0);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x3128) + M2C_FIELD(arg0, s32 *, 0x3124) < M2C_FIELD(arg0, s32 *, 0x3120) - 1) {
            M2C_FIELD(arg0, s32 *, 0x3128)++;
        } else {
            M2C_FIELD(arg0, s32 *, 0x3128) = PitchResult_HasRowsAbove(arg0);
        }
        PitchResult_PlaceCursors(arg0);
        PitchResult_ShowChosen(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void ListCursor_MoveLeft(void *);
void PitchResult_MoveLeft(void *arg0) {
    ListCursor_MoveLeft((char *)arg0 + 0x3028);
    PitchResult_PlaceCursors(arg0);
    PitchResult_ShowChosen(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void ListCursor_MoveRight(void *);
void PitchResult_MoveRight(void *arg0) {
    ListCursor_MoveRight((char *)arg0 + 0x3028);
    PitchResult_PlaceCursors(arg0);
    PitchResult_ShowChosen(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

s32 PitchResult_SwitchTeam(void) { return 0; }

#pragma cplusplus on
struct Obj1A5FE0Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int a, float b, float c);
    virtual void vf14();
    virtual void vf18(void *p);
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual s32 vf2C();
};
struct Obj1A5FE0 {
    char pad0[0x2D00];
    char buf[0x31C];
    void *unk301C;
    char pad3020[0x80];
    Obj1A5FE0Sub sub;
    char pad30A4[0x7C];
    s32 unk3120;
    s32 unk3124;
    s32 unk3128;
};
extern "C" {
extern s32 lbl_1_bss_92F8[];
extern const f32 lbl_1_rodata_140D8[];
void ScrollBar_SetPosition(void *, s32, s32);
}
extern "C" u8 PlayerRowList_GetAt(void *);
extern "C" {
extern "C" void *Match_GetSide(void *);
extern "C" void *Match_GetPlayerRecord(void *, s32);
extern "C" void Match_ListPitchersUsed(void *, void *);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" s32 PlayerPlate_GetHeight(void);
extern "C" s32 PlayerRowList_GetCount(void *);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetPosXY(void *obj, f32 x, f32 y);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern s32 lbl_1_data_3FB9C[];
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec1A5DA0;
class Obj1A5DA0 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(void *a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44(void *a);
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0();
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void* fDC();
};
#pragma cplusplus on
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec1A5910;
struct Self1A5910 { u8 pad0[0x3130]; struct { void *h; u8 pad[0x1C]; } slot[7]; };
struct Pos1A5910 { u8 pad0[0x3140]; u8 pos[7][0x20]; };
class Obj1A5910 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(void *); virtual void v14(); virtual void v18();
    virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32);
};
extern "C" u8 lbl_1_bss_92E8[];
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" {
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
}
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" s32 SurfBuilder_Build(s32, s32);
extern "C" void Picture_SetData(void *, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void PitchResult_BuildPitcherList(u8 *);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
#define D1A5910(o) (*(s32 *)(dat + (o)))
#define P1A5910(o) (*(void **)(self + (o)))
extern "C" void PitchResult_BuildParts(u8 *self) {
    u8 *dat = ((u8 *)lbl_1_data_3FB70);
    s32 i;
    Screen_AddTitle(self, 0x7CB, D1A5910(0x24));
    Screen_AttachNode(self + 0x2B40, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self + 0x2B40, 0);
    Vec1A5910 a;
    Math_ClearVec4(&a);
    Layout_LoadPoint(&a, 0x8DE, 0x40000130);
    {
        void *h = Screen_CreatePanel(self + 0x2B40, 0);
        P1A5910(0x3020) = h;
        Pane_SetRoot(h, 0);
    }
    ((Obj1A5910 *)P1A5910(0x3020))->v3C(494.0f, 83.0f);
    Pane_SetPosXY(P1A5910(0x3020), a.x, a.y);
    Layout_LoadPoint(&a, 0x8DE, 0x40000134);
    {
        void *h = Screen_CreatePanel(self + 0x2B40, 0);
        P1A5910(0x3024) = h;
        Pane_SetRoot(h, 0);
    }
    ((Obj1A5910 *)P1A5910(0x3024))->v3C(377.0f, 259.0f);
    Pane_SetPosXY(P1A5910(0x3024), a.x, a.y);
    Screen_AttachNode(self + 0x2C20, (s32)(self + 0x2B40));
    Pane_SetRoot(self + 0x2C20, 0);
    Pane_SetRect(self + 0x2C20, lbl_1_bss_92E8);
    Pane_SetRectTransformed(self + 0x2C20, 1);
    Pane_SetClipping(self + 0x2C20, 1);
    Screen_AttachNode(self + 0x2D00, (s32)(self + 0x2C20));
    Pane_SetRoot(self + 0x2D00, 0);
    s32 ids[7] = {0x4000013C, 0x40000140, 0x40000144, 0x40000148, 0x4000014C, 0x40000150, 0x40000154};
    P1A5910(0x2FE0) = SurfBuilder_Create(0x40);
    for (i = 0; i < 7; i++) {
        Vec1A5910 v;
        Math_ClearVec4(&v);
        Layout_LoadPoint(&v, 0x8DE, ids[i]);
        SurfBuilder_AddFromFileAt(P1A5910(0x2FE0), 0x8DE, D1A5910(0x28), v.x, v.y);
        Math_CopyVec4_F118(((Pos1A5910 *)self)->pos[i], &v);
    }
    SurfBuilder_AddGroup(P1A5910(0x2FE0), 0x8DE, D1A5910(0x30));
    Screen_AttachNode(self + 0x2EE0, (s32)(self + 0x2B40));
    Pane_SetRoot(self + 0x2EE0, 0);
    Picture_SetData(self + 0x2EE0, SurfBuilder_Build((s32)P1A5910(0x2FE0), 1));
    Vec1A5910 b;
    Vec1A5910 c;
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Layout_LoadPoint(&b, 0x8DE, 0x400001F4);
    for (i = 0; i < 7; i++) {
        void *h;
        Layout_LoadPoint(&c, 0x8DE, ids[i]);
        Vec_AddSelf(&c, &b);
        h = NumberText_Create(self + 0x2B40, 0, 0x10);
        NumberText_SetAlign(h, 1);
        Pane_SetPosXY(h, c.x, c.y);
        Pane_SetRoot(h, 0);
        NumberText_SetValue(h, 0, 1, 0);
        NumberText_SetSpacing(h, -1);
        ((Self1A5910 *)self)->slot[i].h = h;
    }
    PitchResult_BuildPitcherList(self);
    Vec1A5910 d;
    Vec1A5910 e;
    Math_ClearVec4(&d);
    Math_ClearVec4(&e);
    Layout_LoadPoint(&d, 0x8DE, 0x40000224);
    Layout_LoadPoint(&e, 0x8DE, 0x40000228);
    P1A5910(0x301C) = ScrollBar_Add(self, self + 0x2B40, *(s32 *)(self + 0x3120), 9, 8, (s32)(e.y - d.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(), 0);
    ScrollBar_SetPos(P1A5910(0x301C), d.x, d.y);
    {
        void *h = CursorFrame_New(self + 0x2B40, 6);
        Pane_SetRoot(h, 0);
        CursorFrame_SetSize(h, 66.0f, 70.0f);
        ((Obj1A5910 *)(self + 0x2FE4))->v10(h);
    }
    {
        void *h = CursorFrame_New(self + 0x2B40, 1);
        Pane_SetRoot(h, 0);
        ((Obj1A5910 *)(self + 0x2FE4))->v10(h);
    }
    ((Obj1A5910 *)(self + 0x2FE4))->v1C(0);
    ListCursor_InitLine(self + 0x3028, 7, 1, 0);
}
#undef D1A5910
#undef P1A5910
#pragma ppc_iro_level reset
#pragma cplusplus reset

static inline u8 get1A5DA0(u8 *self, s32 i) { return ((u8 (*)(void *, s32))PlayerRowList_GetAt)(self + 0x3210, i); }
extern "C" void PitchResult_BuildPitcherList(u8 *self) {
    Vec1A5DA0 v;
    void *team;
    s32 i;
    void *src;
    void *o;

    team = Match_GetSide(((Obj1A5DA0 *)self)->fDC());
    Match_ListPitchersUsed(((Obj1A5DA0 *)self)->fDC(), self + 0x3210);
    Screen_AttachNode(self + 0x2DE0, (s32)(self + 0x2D00));
    Pane_SetRoot(self + 0x2DE0, 0);
    Picture_Load(self + 0x2DE0, 0x8DE, lbl_1_data_3FB9C[0]);
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, 0x8DE, 0x40000138);
    for (i = 0; i < (u8)PlayerRowList_GetCount(self + 0x3210); i++) {
        src = Match_GetPlayerRecord(team, get1A5DA0(self, i));
        o = PlayerPlate_New(self + 0x2D00, 1);
        Pane_SetRoot(o, 0);
        Pane_SetPosXY(o, v.x, v.y);
        ((Obj1A5DA0 *)o)->f44(src);
        ((Obj1A5DA0 *)(self + 0x3000))->f10(o);
        v.y += (s16)PlayerPlate_GetHeight();
    }
    *(s32 *)(self + 0x3120) = (u8)PlayerRowList_GetCount(self + 0x3210) + 1;
}


extern "C" s32 PitchResult_UpdateScroll(void *arg0) {
    Obj1A5FE0 *o = (Obj1A5FE0 *)arg0;
    if (o->sub.vf2C()) {
        if (o->sub.vf1C()) {
            o->sub.vf28();
            PitchResult_ShowChosen(o);
            PitchResult_PlaceCursors(o);
        }
        return 1;
    }
    return 0;
}

extern "C" void PitchResult_ScrollUp(void *arg0) {
    Obj1A5FE0 *o = (Obj1A5FE0 *)arg0;
    o->sub.vf28();
    o->sub.vf10(8, lbl_1_rodata_140D8[0], lbl_1_bss_92F8[0]);
    o->sub.vf18(o->buf);
    o->unk3124--;
    ScrollBar_SetPosition(o->unk301C, o->unk3124 + 8, 0);
}

extern "C" void PitchResult_ScrollDown(void *arg0) {
    Obj1A5FE0 *o = (Obj1A5FE0 *)arg0;
    o->sub.vf28();
    o->sub.vf10(8, lbl_1_rodata_140D8[0], -lbl_1_bss_92F8[0]);
    o->sub.vf18(o->buf);
    o->unk3124++;
    ScrollBar_SetPosition(o->unk301C, o->unk3124 + 8, 0);
}

extern "C" s32 PitchResult_HasRowsAbove(void *arg0) {
    return ((Obj1A5FE0 *)arg0)->unk3124 > 0;
}

extern "C" s32 PitchResult_HasRowsBelow(void *arg0) {
    Obj1A5FE0 *o = (Obj1A5FE0 *)arg0;
    return o->unk3124 + 9 < o->unk3120;
}

#pragma cplusplus on
extern "C" void PitchResult_PlaceCursors(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    s32 n;

    ((V1A618CObj *)(p + 0x2FE4))->vf1C(1);
    Math_ClearVec4(pos);
    Math_CopyVec4_F118(pos, p + (ListCursor_GetIndex(p + 0x3028) << 5) + 0x3140);
    Pane_SetPosXY(((V1A618CObj *)(p + 0x2FE4))->vf14(0), pos[0], pos[1]);
    n = *(s32 *)(p + 0x3128) + *(s32 *)(p + 0x3124);
    if (n == 0) {
        Pane_GetWorldPos(v1, p + 0x2DE0);
        Math_CopyVec4_F118(pos, v1);
    } else {
        Pane_GetWorldPos(v2, ((V1A618CObj *)(p + 0x3000))->vf14(n - 1));
        Math_CopyVec4_F118(pos, v2);
    }
    Pane_SetPosXY(((V1A618CObj *)(p + 0x2FE4))->vf14(1), pos[0], pos[1]);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj1A62A4 {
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
    virtual void vfD8(); virtual void *vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114(s32);
};

extern "C" void PitchResult_ShowChosen(void *arg0) {
    Obj1A62A4 *obj = (Obj1A62A4 *)arg0;
    s32 n = M2C_FIELD(arg0, s32 *, 0x3128) + M2C_FIELD(arg0, s32 *, 0x3124);
    if (n == 0) {
        obj->vf110();
    } else {
        obj->vf114(n - 1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class Obj1A62D8 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0();
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void* fDC();
};
static inline void *vc1A62D8(void *p) { return ((Obj1A62D8 *)p)->fDC(); }
#pragma cplusplus reset
u8 PitchResult_GetPitcherCount(void *arg0);
u8 *PitchResult_GetColumn(u8 *arg0, s32 arg1);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1);
typedef struct Unk1A65B0 Unk1A65B0;
s32 PitchResult_SumCounts(void *arg0, Unk1A65B0 *arg1);
void PitchResultColumn_SetCount(void **arg0, s32 arg1);
void *Match_GetPitchTypeStats(void *, s32, s32, s32, s32, s32);
void PitchResult_ShowTeam(u8 *self) {
    s32 k;
    s32 i;
    s32 j;
    u8 idx;
    u8 *p;
    u8 sum[14];

    for (k = 0; k < 7; k++) {
        memset(sum, 0, 14);
        for (i = 0; i < ((s32 (*)(void *))PitchResult_GetPitcherCount)(self); i++) {
            idx = PitchResult_GetPitcherRow(self, i);
            p = Match_GetPitchTypeStats(vc1A62D8(self), idx, k, 0, 0, 0);
            for (j = 0; j < 14; j++) {
                sum[j] += p[j];
            }
        }
        PitchResultColumn_SetCount((void **)PitchResult_GetColumn(self, k), PitchResult_SumCounts(self, (Unk1A65B0 *)sum));
    }
}


s32 PlayerRowList_GetCount(void *);
u8 PitchResult_GetPitcherCount(void *arg0) {
    return PlayerRowList_GetCount((u8 *)arg0 + 0x3210);
}

typedef struct Unk1A65B0 {
    u8 unk0, unk1, unk2, unk3, unk4, unk5, unk6;
    u8 unk7, unk8, unk9, unkA, unkB, unkC, unkD;
} Unk1A65B0;

#pragma dont_inline on
u8 *PitchResult_GetColumn(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x20 + 0x3130;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *Match_GetSide(void *);
extern "C" void *Match_GetPitchTypeStats(void *, s32, s32, s32, s32, s32);
extern "C" u8 PitchResult_GetPitcherRow(void *, s32);
extern "C" s32 PitchResult_SumCounts(void *, Unk1A65B0 *);
extern "C" void PitchResultColumn_SetCount(void **, s32);
extern "C" void PitchResult_ShowPitcher(void *arg0, s32 arg1) {
    Obj1A62A4 *obj = (Obj1A62A4 *)arg0;
    s32 sum;
    u32 key;
    Match_GetSide(obj->vfDC());
    key = (u8)PitchResult_GetPitcherRow(arg0, arg1);
    for (arg1 = 0; arg1 < 7; arg1++) {
        sum = PitchResult_SumCounts(arg0, (Unk1A65B0 *)Match_GetPitchTypeStats(obj->vfDC(), key, arg1, 0, 0, 0));
        PitchResultColumn_SetCount((void **)PitchResult_GetColumn((u8 *)arg0, arg1), sum);
    }
}
#pragma cplusplus reset

u8 PlayerRowList_GetAt(void *);
u8 PitchResult_GetPitcherRow(void *arg0, s32 arg1) {
    return PlayerRowList_GetAt((u8 *)arg0 + 0x3210);
}

s32 PitchResult_GetTypePicture(u8 arg0) {
    extern s32 gPitchTypePictures[];
    return gPitchTypePictures[arg0];
}

s32 PitchResult_SumCounts(void *arg0, Unk1A65B0 *arg1) {
    u8 *p = (u8 *)arg1;
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 14; i++) {
        sum += p[i];
    }
    return sum;
}

void PitchResult_MirrorCounts(void *arg0, Unk1A65B0 *arg1) {
    Unk1A65B0 tmp;
    Unk1A65B0 *p = arg1;
    tmp.unk0 = p->unk0; tmp.unk1 = p->unk1; tmp.unk2 = p->unk2; tmp.unk3 = p->unk3;
    tmp.unk4 = p->unk4; tmp.unk5 = p->unk5; tmp.unk6 = p->unk6; tmp.unk7 = p->unk7;
    tmp.unk8 = p->unk8; tmp.unk9 = p->unk9; tmp.unkA = p->unkA; tmp.unkB = p->unkB;
    tmp.unkC = p->unkC; tmp.unkD = p->unkD;
    *(volatile u8 *)&tmp.unk0;
    p->unk2 = tmp.unk6; p->unk6 = tmp.unk2;
    p->unk3 = tmp.unk5; p->unk5 = tmp.unk3;
    p->unk8 = tmp.unkC; p->unkC = tmp.unk8;
    p->unk9 = tmp.unkB; p->unkB = tmp.unk9;
}

s32 ListCursor_GetIndex(void *);
s32 PitchResult_GetChosenResult(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x3028);
}

void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetSpacing(void *, s32);
void PitchResultColumn_SetCount(void **arg0, s32 arg1) {
    if (arg1 > 999) {
        arg1 = 999;
    }
    NumberText_SetValue(*arg0, arg1, 1, 0);
    if (arg1 > 99) {
        NumberText_SetSpacing(*arg0, -2);
    }
}
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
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
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void ResultScreen_BuildParts(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_14120[4] = { 10.0f, 160.0f, 108.0f, 412.0f };
void *lbl_1_data_3F9B8[56] = {
    0, 0, (void *)ProfileMatchSave_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ProfileMatchSave_Release, (void *)ProfileMatchSave_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileMatchSave_Build, (void *)ProfileMatchSave_UpdateEnter,
    (void *)ProfileMatchSave_Update, (void *)ProfileMatchSave_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)ProfileMatchSave_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
s32 gTableCellPictures[5][3] = {
    { 0x4000108c, 0x400010d4, 0x4000111c },
    { 0x400013a4, 0x400013ec, 0x40001434 },
    { 0x400014c4, 0x4000150c, 0x40001554 },
    { 0x40001164, 0x400011ac, 0x400011f4 },
    { 0x40001284, 0x400012cc, 0x40001314 }
};
void *lbl_1_data_3FAD4[15] = {
    0, 0, (void *)TableRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_3FB10[8] = {
    0, 0, (void *)TableCellList_Destroy, (void *)TableCellList_GetCount, (void *)TableCellList_Add, (void *)TableCellList_GetAt, (void *)TableCellList_Clear,
    (void *)TableCellList_ShowAll
};
void *lbl_1_data_3FB30[4] = { 0, 0, (void *)TableCellList_DestroyItems, 0 };
void *lbl_1_data_3FB40[6] = {
    0, 0, (void *)TableCellList_DestroyEnd, (void *)TableCellList_GetPrevLink, (void *)TableCellList_GetNextLink, (void *)TableCellList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_3FB58[6] = { 0 };
#pragma explicit_zero_data reset
u32 lbl_1_data_3FB70[11] = { 31, 1691, 1995, 2270, 1671, 3037, 537, 2030, 0, 0x400005ac, 0x40047d80 };
s32 lbl_1_data_3FB9C[1] = { 0x40070378 };
s32 lbl_1_data_3FBA0[1] = { 0x40047D44 };
s32 gPitchTypePictures[29] = {
    0, 0x40048660, 0x40047f58, 0x40047fa0, 0x40047f10, 0x40047fe8, 0x40048348, 0x40048390, 0x400483d8, 0x40048420,
    0x40048588, 0x400485d0, 0x40048108, 0x40048150, 0x40048228, 0x40048270, 0x400481e0, 0x400482b8, 0x40048198,
    0x40048300, 0x400484b0, 0x40048540, 0x400484f8, 0x40048030, 0x40048078, 0x400480c0, 0x40002e20, 0x40002e20,
    0x40048618
};
void *lbl_1_data_3FC18[118] = {
    0, 0, (void *)PitchResult_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitchResult_Release, (void *)PitchResult_Init, (void *)Screen_AreFilesReady, (void *)PitchResult_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PitchResult_Build, (void *)Screen_UpdateEnter,
    (void *)PitchResult_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)PitchResult_PlaceParts, (void *)fn_1_14344, (void *)PitchResult_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PitchResult_PlacePartsForExit, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PitchResult_UpdateButtons,
    (void *)PitchResult_BuildParts, (void *)PitchResult_Accept, (void *)PitchResult_Cancel, (void *)PitchResult_MoveUp, (void *)PitchResult_MoveDown,
    (void *)PitchResult_MoveLeft, (void *)PitchResult_MoveRight, (void *)PitchResult_OnPreviousTab, (void *)PitchResult_OnNextTab, (void *)PitchResult_SwitchTeam,
    (void *)PitchResult_ShowTeam, (void *)PitchResult_ShowPitcher, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
