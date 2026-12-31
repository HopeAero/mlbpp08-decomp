/* Functions from 0x00460B18 to 0x00462A08 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct VObjDel462A08 { virtual ~VObjDel462A08(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class VObj46065C {
public:
    virtual ~VObj46065C() {}
};
struct VObj4615B0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(int a);
};
inline void fn_1_4615B0_call(void *p) {
    ((VObj4615B0 *)p)->vf10(0);
}
class Obj462108 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
class Obj4620C4 {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void *vf10();
};
class Obj462128 {
public:
    virtual void vf08(); virtual void *vf0C();
};
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void TalkPanel_UpdateOpen(void *);
extern void InsertPanel_SetStepDone(void *, s32);
extern void InsertPanel_SetNeedsAccept(void *, int);
extern void *SeasonMessage_GetQueue(void);
extern void InsertPanel_Update(void);
extern s32 LifeText_GetName(s32, s32);
extern void LifeItemEntry_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern f32 Pane_GetY(void *);
extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
extern void LifeStorePanel_ShowCells(void *);
extern void LifeStorePanel_ShowName(void *);
extern void *ListCursor_GetLastVisibleRow(void *);
extern void ScrollBar_SetPosition(void *, void *, s32);
extern s32 ListCursor_GetFirstRow(void *);


extern void TalkPanel_Destroy(void *, int);
extern void Task_Start(void *, void *, s32);
extern void *Memory_New(u32);
extern void *TalkPanel_GetContent(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void LifeItemEntry_Copy(void *, s32);
#pragma cplusplus reset
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern u8 *MessageQueue_GetDetails();
extern void *LifeItemIcon_New(void *);
extern void *LifeItemIconHolder_Access(void *);
extern void LifeItemIcon_SetOwnItem(void *, void *);
extern void LifeItemIconHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
#pragma cplusplus on
class VCls462618 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern void *Screen_CreatePanel(void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, void *, s32);
extern void ComposedPictureHolder_Init(void*, int);
extern void Picture_Create(void*);
extern s32 LifeStoreItemList_FindEntry(void *arg0, u32 arg1);
extern void CursorFrameHolder_Init(void *, int);
extern void ListCursor_Create(void *);


extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma dont_inline on

extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, int);
#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline reset

extern void Memory_Delete(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *TalkLog_Get(void);
extern s32 TalkLog_IsVisible(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *lbl_1_data_13AAA0[];
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *lbl_1_data_13AAA0[];
extern void PanelHolder_InitNull();
extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern void PanelHolder_Destroy(void *, int);
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void LifeItemIconHolder_Init(int *, int);
extern "C" void LabelHolder_Init(int *, int);
extern "C" void LifeItemIconHolder_InitNull(int *);
extern "C" void *LifeStoreItemList_Create(void *);

#pragma cplusplus reset


/* Gives the panel that shows an article received and the storage of the house its starting values. */
void *LifeStorePanel_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    EventPanel_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_13AAA0);
    LifeItemIconHolder_Init((int *)(p + 0x19C), 0);
    Picture_Create(p + 0x1A0);
    Pane_Create(p + 0x2B0);
    LifeItemEntry_Create(p + 0x390);
    LifeStoreItemList_Create(p + 0x394);
    ListCursor_Create(p + 0x3AC);
    Pane_Create(p + 0x420);
    __construct_array(p + 0x500, (void *)PanelHolder_InitNull, (void *)PanelHolder_Destroy, 4, 4);
    __construct_array(p + 0x510, (void *)NumberTextHolder_InitNull, (void *)NumberTextHolder_Destroy, 4, 3);
    ComposedPictureHolder_Init(p + 0x51C, 0);
    Picture_Create(p + 0x520);
    LabelHolder_Init((int *)(p + 0x620), 0);
    __construct_array(p + 0x628, (void *)LifeItemIconHolder_InitNull, (void *)LifeItemIconHolder_Destroy, 4, 0x15);
    CursorFrameHolder_Init(p + 0x67C, 0);
    YesNoWindowHolder_Init(p + 0x680, 0);
    Pane_Create(p + 0x690);
    Pane_Create(p + 0x770);
    p[0x860] = 0;
    *(f32 *)(p + 0x864) = 0.0f;
    *(f32 *)(p + 0x868) = 0.0f;
    *(int *)(p + 0x624) = 0;
    return arg0;
}

void LifeItemIconHolder_Init(int *, int);
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *lbl_1_data_13AAA0[];
/* Leaves empty the place that keeps the picture of an article. */
void LifeItemIconHolder_InitNull(int *arg0) {
    LifeItemIconHolder_Init(arg0, 0);
}

extern void TalkPanel_Destroy(void *, int);
/* Deletes one of the panels of the talks that open in the middle of the screen. */
s32 EventPanel_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkPanel_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_13AB00[];
extern s32 lbl_1_data_13AB28[];
void LifeStoreItemList_Clear(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *LifeStorePanel_Create();
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *lbl_1_data_13AAA0[];
void *LifeStoreItemListNode_InitSentinel(void *);
/* Prepares the list of articles stored at home, still empty. */
void *LifeStoreItemList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_13AB00);
    LifeStoreItemListNode_InitSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_13AB10[];
void LifeStoreItemListNode_InitBase(void *);
/* Prepares the mark that closes the list of articles stored at home. */
void *LifeStoreItemListNode_InitSentinel(void *arg0) {
    LifeStoreItemListNode_InitBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13AB10);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
/* Prepares the common part of an entry of the list of articles stored at home. */
void LifeStoreItemListNode_InitBase(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_13AB28);
}
#pragma dont_inline reset

extern void *LifeStoreItemListNode_DestroyBase(void *, int);
extern void LifeStoreItemListNode_Free(void *);
#pragma dont_inline on
/* Deletes one entry of the list of articles stored at home. */
s32 LifeStoreItemListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LifeStoreItemListNode_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) LifeStoreItemListNode_Free((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Gives back the memory of one entry of the list of articles stored at home. */
void LifeStoreItemListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

/* Deletes the list of articles stored at home with all its entries. */
void *LifeStoreItemList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AB00);
        LifeStoreItemList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LifeStoreItemListNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifeStoreItemList_Clear(void *);
void LifeStoreItemList_PopBack(void *);
void LifeStoreItemList_GetEnd(void *, void *);
void LifeStoreItemList_GetBegin(void *, void *);
/* Takes every entry out of the list of articles stored at home. */
void LifeStoreItemList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LifeStoreItemList_GetEnd)(&end, arg0), (LifeStoreItemList_GetBegin)(&begin, arg0), LifeStoreItemListIter_NotEqual(&begin, &end))
        LifeStoreItemList_PopBack(arg0);
}

#pragma cplusplus on
/* Takes the last entry out of the list of articles stored at home and deletes it. */
extern "C" void LifeStoreItemList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj46065C *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void LifeStoreItemListIter_Set(int *, int);
#pragma dont_inline on
/* Gives the first place of the list of articles stored at home. */
void LifeStoreItemList_GetBegin(void *arg0, void *arg1) { LifeStoreItemListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points at one place of the list of articles stored at home. */
void LifeStoreItemListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last one of the list of articles stored at home. */
void LifeStoreItemList_GetEnd(void *arg0, void *arg1) { LifeStoreItemListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void *LabelHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_common_subs off
extern "C" {
void CursorFrameHolder_Destroy(void *, int);
void ComposedPictureHolder_Destroy(void *, int);
void YesNoWindowHolder_Destroy();
s32 EventPanel_Destroy(s32 arg0, int arg1);
void *LifeStoreItemList_Destroy(void *arg0, int arg1);
void ListCursor_Destroy(void *, s32);
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, int);
void Memory_Delete(void *);
void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_13AAA0[];
void *LifeStorePanel_Destroy(u8 *self, s32 flag);
}
class Obj460F3C {
public:
    virtual ~Obj460F3C();
};
/* Deletes the panel that shows an article received and the storage of the house and what it holds. */
extern "C" void *LifeStorePanel_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        u32 o;
        u32 i;

        *(u8 **)self = ((u8 *)lbl_1_data_13AAA0);
        if (*(Obj460F3C **)(self + 0x2A8) != 0) {
            delete *(Obj460F3C **)(self + 0x2A8);
            *(Obj460F3C **)(self + 0x2A8) = 0;
        }
        for (i = 0; i < 2; i++) {
            o = (u8)i * 4;
            if (*(Obj460F3C **)(self + o + 0x2A0) != 0) {
                delete *(Obj460F3C **)(self + o + 0x2A0);
                *(Obj460F3C **)(self + o + 0x2A0) = 0;
            }
        }
        Pane_Destroy(self + 0x770, -1);
        Pane_Destroy(self + 0x690, -1);
        ((void (*)(void *, int))YesNoWindowHolder_Destroy)(self + 0x680, -1);
        CursorFrameHolder_Destroy(self + 0x67C, -1);
        __destroy_arr(self + 0x628, (void *)LifeItemIconHolder_Destroy, 4, 0x15);
        ((void (*)(void *, int))LabelHolder_Destroy)(self + 0x620, -1);
        Picture_Destroy(self + 0x520, -1);
        ComposedPictureHolder_Destroy(self + 0x51C, -1);
        __destroy_arr(self + 0x510, (void *)NumberTextHolder_Destroy, 4, 3);
        __destroy_arr(self + 0x500, (void *)PanelHolder_Destroy, 4, 4);
        Pane_Destroy(self + 0x420, -1);
        ListCursor_Destroy(self + 0x3AC, -1);
        LifeStoreItemList_Destroy(self + 0x394, -1);
        Pane_Destroy(self + 0x2B0, -1);
        Picture_Destroy(self + 0x1A0, -1);
        ((void (*)(void *, int))LifeItemIconHolder_Destroy)(self + 0x19C, -1);
        EventPanel_Destroy((s32)self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset


/* Tells if two places of the list of articles stored at home are different. */
int LifeStoreItemListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

/* Creates the panel that shows an article received and the storage of the house. */
void *LifeStorePanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x870);
    if (p != 0) {
        p = LifeStorePanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void EventPanel_Build(void *);
extern void TalkPanel_ShowBack(void *, int);
extern void LifeStorePanel_BuildLayers(void *);
extern void *LifeStorePanel_AddWindow(void *, int, int, int, int);
extern void *LifeStorePanel_StoreItem(void *);
extern void TalkPanel_SetPageCount(void *, int);
extern void InsertPanel_SetNeedsAccept(void *, int);
/* Shows the article received and tells if there is room for it at home. */
void LifeStorePanel_Build(u8 *arg0) {
    EventPanel_Build(arg0);
    TalkPanel_ShowBack(arg0, 0);
    LifeStorePanel_BuildLayers(arg0);
    *(void **)(arg0 + 0x2A0) = LifeStorePanel_AddWindow(arg0, 0, 0xF8C, 0x40000044, 0x40000048);
    *(void **)(arg0 + 0x2A4) = LifeStorePanel_AddWindow(arg0, 1, 0xF8C, 0x4000004C, 0x40000050);
    *(void **)(arg0 + 0x2A8) = LifeStorePanel_StoreItem(arg0);
    if (*(s32 *)(arg0 + 0x418) == 2) {
        TalkPanel_SetPageCount(arg0, 2);
        InsertPanel_SetNeedsAccept(arg0, 0);
    } else {
        TalkPanel_SetPageCount(arg0, 1);
    }
}
int YesNoWindow_SetText(); int YesNoWindow_Open(); int YesNoWindowHolder_Get(); int YesNoWindow_IsWaiting(); int YesNoWindow_ReadAnswer();
int TalkPanel_GetPageCount(); int Input_IsRightPressed(); int Input_IsLeftPressed(); int ListCursor_MoveLeft(); int ListCursor_MoveRight();
#pragma opt_optimizecontrolflow off
/* Handles the article received: goes on, or chooses which one to throw away when the house is full. */
void LifeStorePanel_UpdateOpen(u8 *self) {
    void Sound_PlayEffect(void *, s32);
    void *Engine_GetSound(void);
    void ListCursor_MoveDown(void *);
    s32 ListCursor_DidWrap(void *);
    s32 ListCursor_DidMove(void *);
    void ListCursor_MoveUp(void *);
    void LifeStorePanel_StartScroll(u8 *arg0);
    void LifeStorePanel_ReplaceItem(void *arg0);
    s32 TalkPanel_GetPage(void *);
    void LifeStorePanel_LockQuestion(void *arg0);
    u8 LifeStorePanel_UpdateScroll(u8 *arg0);
    TalkPanel_UpdateOpen(self);
    InsertPanel_SetStepDone(self, 0);
    if (((s32 (*)())TalkPanel_GetPage)(self) == 1) {
        if (TalkPanel_GetPageCount(self) == 1) {
            InsertPanel_SetStepDone(self, 1);
        } else {
            if (TalkLog_Get() != 0 && TalkLog_IsVisible(TalkLog_Get()) != 0) return;
            if (Input_IsAcceptPressed(0)) InsertPanel_SetStepDone(self, 1);
        }
        return;
    }
    if (*(s32 *)(self + 0x624) == 0) goto s0;
    if (*(s32 *)(self + 0x624) == 1) goto s1;
    if (*(s32 *)(self + 0x624) == 2) goto s2;
    return;
s0:
    if (((s32 (*)(u8 *))LifeStorePanel_UpdateScroll)(self) != 0) return;
    if (TalkLog_Get() != 0 && TalkLog_IsVisible(TalkLog_Get()) != 0) return;
    if (Input_IsUpPressed(0)) {
        ((s32 (*)())ListCursor_MoveUp)(self + 0x3AC);
        if (((s32 (*)())ListCursor_DidMove)(self + 0x3AC) == 0) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        } else if (((s32 (*)())ListCursor_DidWrap)(self + 0x3AC)) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        }
        LifeStorePanel_StartScroll(self);
    } else if (Input_IsDownPressed(0)) {
        ((s32 (*)())ListCursor_MoveDown)(self + 0x3AC);
        if (((s32 (*)())ListCursor_DidMove)(self + 0x3AC) == 0) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        } else if (((s32 (*)())ListCursor_DidWrap)(self + 0x3AC)) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        }
        LifeStorePanel_StartScroll(self);
    } else if (Input_IsLeftPressed(0)) {
        ListCursor_MoveLeft(self + 0x3AC);
        if (((s32 (*)())ListCursor_DidMove)(self + 0x3AC) == 0) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        } else if (((s32 (*)())ListCursor_DidWrap)(self + 0x3AC)) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        }
        LifeStorePanel_StartScroll(self);
    } else if (Input_IsRightPressed(0)) {
        ListCursor_MoveRight(self + 0x3AC);
        if (((s32 (*)())ListCursor_DidMove)(self + 0x3AC) == 0) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        } else if (((s32 (*)())ListCursor_DidWrap)(self + 0x3AC)) {
            ((s32 (*)())Sound_PlayEffect)(((s32 (*)())Engine_GetSound)(), 0x1000);
        }
        LifeStorePanel_StartScroll(self);
    } else if (Input_IsAcceptPressed(0)) {
        *(s32 *)(self + 0x624) = 1;
    }
    return;
s1:
    {
        s32 r = LifeText_GetName(0x14, 0);
        YesNoWindow_SetText(YesNoWindowHolder_Get(self + 0x680), r, 1, 0, 0x19);
        YesNoWindow_Open(YesNoWindowHolder_Get(self + 0x680), 1, 1);
        *(s32 *)(self + 0x624) = 2;
        return;
    }
s2:
    if (TalkLog_Get() != 0) {
        if (TalkLog_IsVisible(TalkLog_Get()) != 0) {
            ((void (*)(s32, s32))LifeStorePanel_LockQuestion)(YesNoWindowHolder_Get(self + 0x680), 0);
            return;
        }
        ((void (*)(s32, s32))LifeStorePanel_LockQuestion)(YesNoWindowHolder_Get(self + 0x680), 1);
    }
    if (YesNoWindow_IsWaiting(YesNoWindowHolder_Get(self + 0x680)) != 0) return;
    if (YesNoWindow_ReadAnswer(YesNoWindowHolder_Get(self + 0x680))) {
        LifeStorePanel_ReplaceItem(self);
        InsertPanel_SetStepDone(self, 1);
    } else {
        *(s32 *)(self + 0x624) = 0;
    }
}
#pragma opt_optimizecontrolflow reset


extern void Window_SetFixed(void *);
extern s32 TalkPanel_GetPage(void *);
extern void LifeStorePanel_BuildStorage(void *);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetIndex(void *);
extern void *LifeStoreItemList_GetAt(void *, s32);
extern void Life_RemoveThisItem(void *);
extern void *Life_StoreItem(void *);
/* Leaves the question window still or lets it be answered. */
void LifeStorePanel_LockQuestion(void *arg0) {
    Window_SetFixed(arg0);
}

/* Passes from the article received to the storage of the house. */
void LifeStorePanel_ShowPage(void *arg0) {
    if (TalkPanel_GetPage(arg0) != 0 && TalkPanel_GetPage(arg0) == 1) {
        fn_1_4615B0_call((u8 *)arg0 + 0x2B0);
        LifeStorePanel_BuildStorage(arg0);
    }
}
#pragma cplusplus on
extern "C" void LabelHolder_Set(VObjDel462A08 **arg0, VObjDel462A08 *arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *LabelHolder_Access(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeStoreItemList_PushBack(void *, void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 LifeStoreItemList_GetCount(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
struct O461614 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct B461614 { f32 a, b, c, d; };
struct A461614 { u8 pad[0x510]; u8 a510[3][4]; u8 pad51c[0x628 - 0x51C]; u8 a628[21][4]; };
extern "C" {
void PanelHolder_Set(void *, void *); void *PanelHolder_Access(void *); void Panel_SetPalette(void *, s32);
void ComposedPictureHolder_Set(void *, void *); void *ComposedPictureHolder_Get(void *); void *NumberText_Create(void *, s32, s32);
void NumberTextHolder_Set(void *, void *); void *NumberTextHolder_Access(void *); void NumberText_SetAlign(void *, s32); void NumberText_SetSymbol(void *, s32);
void *Life_GetHouse(void); s32 LifeHouse_GetStorageSize(void *); void NumberText_SetValue(void *, s32, s32, s32); s32 Life_CountHomeItems(void);
void *Label_Add(void *, s32, u16); u16 *Life_GetHomeItem(s32); void fn_1_71920(void *, void *); void Math_ClearRect(void *);
void Pane_SetRectTransformed(void *, s32); void Pane_SetRect(void *, void *); void Pane_SetClipping(void *, s32);
void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, s32); void ListCursor_SetColumns(void *, s32); void ListCursor_SetVisibleColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32); void ListCursor_SetScrollByLine(void *, s32); s32 ListCursor_GetVisibleRows(void *); void *ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, void *, f32, s32, s32, s32, s32, s32); void *fn_1_10D1C(void); void ScrollBar_SetPos(void *, f32, f32);
void *CursorFrame_New(void *, s32); void CursorFrameHolder_Set(void *, void *); void CursorFrame_SetSize(void *, f32, f32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32); void YesNoWindowHolder_Set(void *, void *);  void fn_1_4C488(void *, s32);
extern const s32 lbl_1_rodata_14CE8;
}
#define V(o) ((O461614 *)(o))
/* Builds the page with everything stored at home, to choose what to throw away. */
extern "C" void LifeStorePanel_BuildStorage(void *self_) {
    u8 *self = (u8 *)self_;
    s16 *p;
    A461614 *s = (A461614 *)self;
    s32 i;
    {
        s32 x;
        s32 y0;
        s32 x0;
        PanelHolder_Set(self + 0x500, ((void *(*)(void *, s32))Screen_CreatePanel)(self + 0x420, 0));
        Pane_SetRoot(PanelHolder_Access(self + 0x500), 0);
        Panel_SetPalette(PanelHolder_Access(self + 0x500), 6);
        p = Layout_GetPlace(0xF8C, 0x400103A4);
        x = p[0];
        s32 y = p[1];
        p = Layout_GetPlace(0xF8C, 0x400103A0);
        x0 = p[0];
        y0 = p[1];
        x -= x0;
        y -= y0;
        Pane_SetPosXY(PanelHolder_Access(self + 0x500), x0, y0);
        V(PanelHolder_Access(self + 0x500))->vf3C(x, y);
    }
    {
        s32 x;
        s32 y;
        s32 y0;
        s32 x0;
        PanelHolder_Set(self + 0x508, ((void *(*)(void *, s32))Screen_CreatePanel)(self + 0x420, 0));
        Pane_SetRoot(PanelHolder_Access(self + 0x508), 0);
        p = Layout_GetPlace(0xF8C, 0x400103AC);
        x = p[0];
        y = p[1];
        p = Layout_GetPlace(0xF8C, 0x400103A8);
        x0 = p[0];
        y0 = p[1];
        x -= x0;
        y -= y0;
        Pane_SetPosXY(PanelHolder_Access(self + 0x508), x0, y0);
        V(PanelHolder_Access(self + 0x508))->vf3C(x, y);
    }
    {
        s32 x;
        s32 y;
        s32 y0;
        PanelHolder_Set(self + 0x504, ((void *(*)(void *, s32))Screen_CreatePanel)(self + 0x420, 1));
        Pane_SetRoot(PanelHolder_Access(self + 0x504), 0);
        p = Layout_GetPlace(0xF8C, 0x400103B4);
        x = p[0];
        y = p[1];
        p = Layout_GetPlace(0xF8C, 0x400103B0);
        s32 x0 = p[0];
        y0 = p[1];
        x -= x0;
        y -= y0;
        Pane_SetPosXY(PanelHolder_Access(self + 0x504), x0, y0);
        V(PanelHolder_Access(self + 0x504))->vf3C(x, y);
    }
    {
        s32 x;
        s32 y;
        s32 y0;
        PanelHolder_Set(self + 0x50C, ((void *(*)(void *, s32))Screen_CreatePanel)(self + 0x420, 1));
        Pane_SetRoot(PanelHolder_Access(self + 0x50C), 0);
        p = Layout_GetPlace(0xF8C, 0x400103BC);
        x = p[0];
        y = p[1];
        p = Layout_GetPlace(0xF8C, 0x400103B8);
        s32 x0 = p[0];
        y0 = p[1];
        x -= x0;
        y -= y0;
        Pane_SetPosXY(PanelHolder_Access(self + 0x50C), x0, y0);
        V(PanelHolder_Access(self + 0x50C))->vf3C(x, y);
    }
    ComposedPictureHolder_Set(self + 0x51C, SurfBuilder_Create(0x40));
    Screen_AttachNode(self + 0x520, self + 0x420);
    Pane_SetRoot(self + 0x520, 0);
    SurfBuilder_AddGroup(ComposedPictureHolder_Get(self + 0x51C), 0xF8C, 0x40010574);
    Picture_SetData(self + 0x520, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x51C), 1));
    {
        s32 ids[3] =  { 0x400103C8, 0x400103CC, 0x400103D0 };
        for (i = 0; i < 3; i++) {
            NumberTextHolder_Set(s->a510[i], NumberText_Create(self + 0x420, 2, 0x10));
            Pane_SetRoot(NumberTextHolder_Access(s->a510[i]), 0);
            NumberText_SetAlign(NumberTextHolder_Access(s->a510[i]), 1);
            p = Layout_GetPlace(0xF8C, ids[i]);
            Pane_SetPosXY(NumberTextHolder_Access(s->a510[i]), p[0], p[1]);
        }
    }
    NumberText_SetSymbol(NumberTextHolder_Access(self + 0x518), 0xD);
    {
        NumberText_SetValue(NumberTextHolder_Access(self + 0x510), (u8)LifeHouse_GetStorageSize(Life_GetHouse()), 1, 0);
    }
    {
        s32 n = Life_CountHomeItems();
        NumberText_SetValue(NumberTextHolder_Access(self + 0x514), n + 1, 1, 0);
    }
    p = Layout_GetPlace(0xF8C, 0x400103D4);
    LabelHolder_Set((VObjDel462A08 **)(self + 0x620), (VObjDel462A08 *)Label_Add(self + 0x420, 0x80, lbl_1_rodata_14CE8));
    Pane_SetRoot(LabelHolder_Access(self + 0x620), 0);
    Pane_SetPosXY(LabelHolder_Access(self + 0x620), p[0], p[1]);
    LifeStoreItemList_Clear(self + 0x394);
    for (i = 0; i < 0x50; i++) {
        u16 *q = Life_GetHomeItem(i);
        if (!*q) {
            continue;
        }
        LifeStoreItemList_PushBack(self + 0x394, &q);
    }
    {
        u8 *q = self + 0x390;
        LifeStoreItemList_PushBack(self + 0x394, &q);
    }
    p = Layout_GetPlace(0xF8C, 0x400103D8);
    fn_1_71920(self + 0x854, p);
    p = Layout_GetPlace(0xF8C, 0x400103DC);
    *(s32 *)(self + 0x858) = p[0] - *(s16 *)(self + 0x854);
    p = Layout_GetPlace(0xF8C, 0x400103E0);
    *(s32 *)(self + 0x85C) = p[1] - *(s16 *)(self + 0x856);
    Screen_AttachNode(self + 0x690, self + 0x420);
    Pane_SetRoot(self + 0x690, 0);
    {
        B461614 r;
        Math_ClearRect(&r);
        r.a = *(s16 *)(self + 0x854);
        r.b = *(s16 *)(self + 0x856);
        r.c = *(s16 *)(self + 0x854) + *(s32 *)(self + 0x858) * 7;
        r.d = *(s16 *)(self + 0x856) + *(s32 *)(self + 0x85C) * 2;
        Pane_SetRectTransformed(self + 0x690, 1);
        Pane_SetRect(self + 0x690, &r);
    }
    Pane_SetClipping(self + 0x690, 1);
    Screen_AttachNode(self + 0x770, self + 0x690);
    Pane_SetRoot(self + 0x770, 0);
    for (i = 0; i < 0x15; ++i) {
        LifeItemIconHolder_Set((VObjDel44E4D4 **)s->a628[i], (VObjDel44E4D4 *)LifeItemIcon_New(self + 0x770));
        Pane_SetRoot(LifeItemIconHolder_Access(s->a628[i]), 0);
        V(LifeItemIconHolder_Access(s->a628[i]))->vf10(0);
    }
    ListCursor_SetOrientation(self + 0x3AC, 1);
    ListCursor_SetCount(self + 0x3AC, LifeStoreItemList_GetCount(self + 0x394));
    ListCursor_SetColumns(self + 0x3AC, 7);
    ListCursor_SetVisibleColumns(self + 0x3AC, 7);
    ListCursor_SetVisibleRows(self + 0x3AC, 2);
    ListCursor_SetScrollByLine(self + 0x3AC, 1);
    {
        s32 y;
        p = Layout_GetPlace(0xF8C, 0x400103C4);
        y = p[1];
        p = Layout_GetPlace(0xF8C, 0x400103C0);
        y -= p[1];
        *(void **)(self + 0x850) = ScrollBar_Add(self, self + 0x420, ListCursor_CountRows(self + 0x3AC, 0), 0.125f, ListCursor_GetVisibleRows(self + 0x3AC), 0, y, 0, 1);
    }
    Pane_SetRoot(fn_1_10D1C(), 0);
    ScrollBar_SetPos(*(void **)(self + 0x850), p[0], p[1]);
    CursorFrameHolder_Set(self + 0x67C, CursorFrame_New(self + 0x420, 0));
    Pane_SetRoot(CursorFrameHolder_Access(self + 0x67C), 0);
    CursorFrame_SetSize(CursorFrameHolder_Access(self + 0x67C), 46.0f, 46.0f);
    LifeStorePanel_ShowName(self);
    YesNoWindowHolder_Set(self + 0x680, YesNoWindow_Add(TalkPanel_GetContent(self), 1, 5, 0, 0));
    fn_1_4C488(((void *(*)(void *))YesNoWindowHolder_Get)(self + 0x680), 0);
}
#pragma cplusplus reset
#pragma dont_inline reset


void LifeStoreItemList_PushBack(void *, void *);
void *LifeStoreItemListNode_Create(void *, void *);
/* Adds one entry at the end of the list of articles stored at home. */
void LifeStoreItemList_PushBack(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = LifeStoreItemListNode_Create(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

/* Makes one entry of the list of articles stored at home with its value. */
void *LifeStoreItemListNode_Create(void *arg0, void *arg1) {
    LifeStoreItemListNode_InitBase(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_13AB10);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

/* Tells how many entries the list of articles stored at home has. */
s32 LifeStoreItemList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma opt_common_subs off
/* Throws away the article chosen and stores the new one. */
void LifeStorePanel_ReplaceItem(void *arg0) {
    s32 n = ListCursor_GetCount((u8 *)arg0 + 0x3AC) - 1;
    s32 cur = ListCursor_GetIndex((u8 *)arg0 + 0x3AC);
    if (cur != n) {
        void **p = LifeStoreItemList_GetAt((u8 *)arg0 + 0x394, ListCursor_GetIndex((u8 *)arg0 + 0x3AC));
        Life_RemoveThisItem(*p);
        Life_StoreItem((u8 *)arg0 + 0x390);
    }
}
#pragma opt_common_subs reset
/* Gives one entry of the list of articles stored at home by its place. */
void *LifeStoreItemList_GetAt(void *arg0, s32 arg1) {
    return (void *)LifeStoreItemList_FindEntry(arg0, arg1);
}

#pragma opt_common_subs reset
/* Walks the list of articles stored at home to the place asked, from the nearer end. */
s32 LifeStoreItemList_FindEntry(void *arg0, u32 arg1) {
    s32 it;
    s32 last;
    u32 i;
    void LifeStoreItemListIter_Next(s32 *);
    s32 LifeStoreItemListIter_GetValue(s32 *);
    s32 *LifeStoreItemListIter_Previous(s32 *);
    void LifeStoreItemListIter_Copy(s32 *, s32 *);
    LifeStoreItemList_GetBegin(&it, arg0);
    if (arg1 <= M2C_FIELD(arg0, u32 *, 0x14) >> 1) {
        for (i = 0; i < arg1; i++) {
            LifeStoreItemListIter_Next(&it);
        }
        return LifeStoreItemListIter_GetValue(&it);
    }
    LifeStoreItemList_GetEnd(&last, arg0);
    LifeStoreItemListIter_Copy(&it, &last);
    for (i = M2C_FIELD(arg0, u32 *, 0x14); i > arg1; i--) {
        LifeStoreItemListIter_Previous(&it);
    }
    return LifeStoreItemListIter_GetValue(&it);
}

#pragma cplusplus on
/* Moves on to the next entry of the list of articles stored at home. */
extern "C" void *LifeStoreItemListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

/* Gives what is kept at one place of the list of articles stored at home. */
s32 LifeStoreItemListIter_GetValue(s32 *arg0) {
    return (s32)Obj462108_vf14(arg0);
}

/* Copies one place of the list of articles stored at home. */
void LifeStoreItemListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Moves back to the entry before in the list of articles stored at home. */
extern "C" void *LifeStoreItemListIter_Previous(void **arg0) {
    *arg0 = (*(Obj462128 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset
void *LifeItemIconHolder_Access(void *arg0);
s32 LifeStoreItemList_GetCount(void *arg0);
void *LifeStoreItemList_GetAt(void *arg0, s32 arg1);
void LifeItemIcon_SetOwnItem(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
f32 Pane_GetY(void *);
void LifeStorePanel_ShowCells(void *p);
typedef struct { u8 pad[0x628]; s32 cells[21]; } Cells46216C;
#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma cplusplus on
class Obj46216C {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};
/* Draws the articles of the storage that are in view. */
void LifeStorePanel_ShowCells(void *p) {
    u8 *self = (u8 *)p;
    s32 k;
    u8 *cell;
    s32 n;
    s32 i;
    s32 j;
    s32 idx;

    n = (s32)(-Pane_GetY(self + 0x770) / (f32)*(s32 *)(self + 0x85C)) * 7;
    k = n / 7;
    for (i = 0; i < 3; i++, k++) {
        for (j = 0; j < 7; j++) {
            idx = j + i * 7;
            cell = (u8 *)&((Cells46216C *)self)->cells[idx];
            Pane_SetPosXY(LifeItemIconHolder_Access(cell), *(s16 *)(self + 0x854) + *(s32 *)(self + 0x858) * j,
                        *(s16 *)(self + 0x856) + *(s32 *)(self + 0x85C) * k);
            idx += n;
            if ((u32)LifeStoreItemList_GetCount(self + 0x394) <= (u32)idx) {
                ((Obj46216C *)LifeItemIconHolder_Access(cell))->f10(0);
            } else {
                void **p = (void **)LifeStoreItemList_GetAt(self + 0x394, idx);
                LifeItemIcon_SetOwnItem(LifeItemIconHolder_Access(cell), *p);
                ((Obj46216C *)LifeItemIconHolder_Access(cell))->f10(1);
            }
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset


/* Starts moving the storage towards the row of the cursor. */
void LifeStorePanel_StartScroll(u8 *arg0) {
    f32 f;
    f32 v;
    arg0[0x860] = 1;
    f = Pane_GetY(arg0 + 0x770);
    v = (f32)(-(*(s32 *)(arg0 + 0x85C) * ListCursor_GetFirstRow(arg0 + 0x3AC)));
    *(f32 *)(arg0 + 0x868) = v;
    *(f32 *)(arg0 + 0x864) = (v - f) / 8.0f;
}

#pragma cplusplus on
class VCls4624B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *, s32);
};
#pragma cplusplus reset
extern void *LifeItem_GetName(s32);
extern void *LabelHolder_Access(void *);
extern s32 ListCursor_GetVisibleRow(void *);
extern s32 ListCursor_GetVisibleColumn(void *);
extern void *CursorFrameHolder_Access(void *);

/* Moves the storage until it reaches the row of the cursor. */
u8 LifeStorePanel_UpdateScroll(u8 *arg0) {
    f32 speed;
    f32 cur;
    if (*(u8 *)(arg0 + 0x860) != 0) {
        if (Pane_GetY(arg0 + 0x770) != *(f32 *)(arg0 + 0x868)) {
            Pane_AddY(arg0 + 0x770, *(f32 *)(arg0 + 0x864));
            speed = *(f32 *)(arg0 + 0x864);
            if (speed > 0.0f) {
                cur = Pane_GetY(arg0 + 0x770);
                if (cur >= *(f32 *)(arg0 + 0x868)) {
                    Pane_SetY(arg0 + 0x770, *(f32 *)(arg0 + 0x868));
                    *(u8 *)(arg0 + 0x860) = 0;
                }
            } else if (speed < 0.0f) {
                cur = Pane_GetY(arg0 + 0x770);
                if (cur <= *(f32 *)(arg0 + 0x868)) {
                    Pane_SetY(arg0 + 0x770, *(f32 *)(arg0 + 0x868));
                    *(u8 *)(arg0 + 0x860) = 0;
                }
            }
        } else {
            *(u8 *)(arg0 + 0x860) = 0;
        }
    }
    if (((u32 (*)(void *))LifeStoreItemList_GetCount)(arg0 + 0x394) > 0xE) {
        ScrollBar_SetPosition(*(void **)(arg0 + 0x850), ListCursor_GetLastVisibleRow(arg0 + 0x3AC), 0);
    }
    LifeStorePanel_ShowCells(arg0);
    LifeStorePanel_ShowName(arg0);
    return *(u8 *)(arg0 + 0x860);
}

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
/* Writes the name of the article chosen and puts the frame over it. */
extern "C" void LifeStorePanel_ShowName(void *arg0) {
    void *name = LifeItem_GetName(**(u16 **)LifeStoreItemList_GetAt((u8 *)arg0 + 0x394, ListCursor_GetIndex((u8 *)arg0 + 0x3AC)));
    f32 x;
    f32 y;
    ((VCls4624B8 *)LabelHolder_Access((u8 *)arg0 + 0x620))->vf3C(name, 0x30);
    y = (f32)(*(s16 *)((u8 *)arg0 + 0x856) + *(s32 *)((u8 *)arg0 + 0x85C) * ListCursor_GetVisibleRow((u8 *)arg0 + 0x3AC));
    x = (f32)(*(s16 *)((u8 *)arg0 + 0x854) + *(s32 *)((u8 *)arg0 + 0x858) * ListCursor_GetVisibleColumn((u8 *)arg0 + 0x3AC));
    Pane_SetPosXY(CursorFrameHolder_Access((u8 *)arg0 + 0x67C), x, y);
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void EventPanel_LoadFiles(void*, void*);
struct Unk16 { s32 a; s32 b; s32 c; s32 d; };
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_2B558 = { 0xf8c, 0xf96, 0xf90, 0 };
/* Asks for the files the panel that shows an article received and the storage of the house needs. */
void LifeStorePanel_RequestFiles(void *arg0) {
    struct Unk16 s = lbl_1_rodata_2B558;
    EventPanel_LoadFiles(arg0, &s);
}

#pragma cplusplus on
/* Adds one of the frames of the panel at its place. */
extern "C" void *LifeStorePanel_AddWindow(void *arg0, int arg1, int arg2, int arg3, int arg4) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    VCls462618 *obj = (VCls462618 *)Screen_CreatePanel((u8 *)arg0 + 0x2B0);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (void *)arg2, arg3);
    Layout_LoadPoint(b, (void *)arg2, arg4);
    Pane_SetRoot(obj, 0);
    obj->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPosXY(obj, a[0], a[1]);
    return obj;
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Stores the article received and draws its picture. */
void *LifeStorePanel_StoreItem(void *p) {
    u8 *arg0 = (u8 *)p;
    void *obj = SurfBuilder_Create(0x40);
    s16 *q;
    SurfBuilder_AddGroup(obj, 0xF8C, 0x40000100);
    LifeItemEntry_Copy(arg0 + 0x390, (s32)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0xADC));
    *(void **)(arg0 + 0x418) = Life_StoreItem(arg0 + 0x390);
    Screen_AttachNode(arg0 + 0x1A0, arg0 + 0x2B0);
    Pane_SetRoot(arg0 + 0x1A0, 0);
    Picture_SetData(arg0 + 0x1A0, SurfBuilder_Build(obj, 1));
    LifeItemIconHolder_Set((struct VObjDel44E4D4 **)(arg0 + 0x19C), (struct VObjDel44E4D4 *)LifeItemIcon_New(arg0 + 0x2B0));
    Pane_SetRoot(LifeItemIconHolder_Access(arg0 + 0x19C), 0);
    q = Layout_GetPlace(0xF8C, 0x40000040);
    Pane_SetPosXY(LifeItemIconHolder_Access(arg0 + 0x19C), (f32)q[0], (f32)q[1]);
    LifeItemIcon_SetOwnItem(LifeItemIconHolder_Access(arg0 + 0x19C), arg0 + 0x390);
    return obj;
}

#pragma cplusplus reset
#pragma dont_inline on
/* Prepares the two pages of the panel in their places. */
void LifeStorePanel_BuildLayers(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 a[4] __attribute__((aligned(16)));
    s16 *q;
    Screen_AttachNode(arg0 + 0x2B0, TalkPanel_GetContent(arg0));
    Pane_SetRoot(arg0 + 0x2B0, 0);
    Screen_AttachNode(arg0 + 0x420, TalkPanel_GetContent(arg0));
    Pane_SetRoot(arg0 + 0x420, 0);
    q = Layout_GetPlace(0xF96, 0x40000054);
    Pane_SetPosXY(arg0 + 0x420, (f32)q[0], (f32)q[1]);
    Math_ClearVec4(a);
    Layout_LoadPoint(a, (void *)0xF96, 0x40000030);
    Pane_SetPosXY(arg0 + 0x2B0, a[0], a[1]);
}
#pragma dont_inline reset

/* Gives the entry before this one in the list of articles stored at home. */
int LifeStoreItemListNode_GetPrevious(int* arg0) { return arg0[1]; }

/* Gives the entry after this one in the list of articles stored at home. */
s32 LifeStoreItemListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives what one entry of the list of articles stored at home keeps. */
void *LifeStoreItemListNode_GetValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Deletes the common part of an entry of the list of articles stored at home. */
void *LifeStoreItemListNode_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Sets what the holder of a text keeps. */
void LabelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void Memory_Delete(void *);
/* Deletes a text that its holder keeps. */
extern "C" void *LabelHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LabelHolder_Get(void *p);
/* Gives a text that its holder keeps, to use it at once. */
extern "C" void * LabelHolder_Access(void *p) { return LabelHolder_Get(p); }
/* Gives a text that its holder keeps. */
extern "C" void *LabelHolder_Get(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes a text that a holder keeps and deletes the one before. */
extern "C" void LabelHolder_Set(VObjDel462A08 **arg0, VObjDel462A08 *arg1);
#pragma cplusplus reset

/* Sets what the holder of the picture of an article keeps. */
void LifeItemIconHolder_Init(int* arg0, int arg1);

#pragma cplusplus on
/* Deletes the picture of an article that its holder keeps. */
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **arg0, int arg1);

/* Gives the picture of an article that its holder keeps, to use it at once. */
extern "C" void * LifeItemIconHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the picture of an article that a holder keeps and deletes the one before. */
extern "C" void LifeItemIconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
extern void ComposedPictureHolder_Destroy(void *, int);

#pragma cplusplus on
extern "C" {
void *ComposedPictureHolder_Get(void *); void ComposedPictureHolder_Set(void *, void *);
void fn_1_71920(void *, void *); u8 (LifeSeason_GetTeamMood)(void *arg0);
void *SurfBuilder_Create(s32); void Screen_AttachNode(void *, void *); void *TalkPanel_GetContent(void *);
void Pane_SetRoot(void *, int); void Picture_SetData(void *, void *); void *SurfBuilder_Build(void *, s32); s16 *Layout_GetPlace(s32, s32); void Pane_SetPosXY(void *, f32, f32);
#pragma fp_contract off
extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


}
#pragma cplusplus reset
#pragma fp_contract reset


/* Tells the mood of the MLB Life player's team, 0 to 100. */
u8 LifeSeason_GetTeamMood(void *arg0);

void InsertPanel_SetStepDone(void *, s32);
void TalkPanel_UpdateOpen(void *);
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset


#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

extern void CursorFrameHolder_Destroy(void *, int);
extern void PanelHolder_Destroy(void *, int);
extern void ListCursor_Destroy(void *, s32);
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, s32); void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32); void ListCursor_SetScrollByLine(void *, s32); void PanelHolder_Set(void *, void *); void *PanelHolder_Access(void *);
void Math_ClearRect(void *); void fn_1_71920(void *, void *);
void Pane_SetRectTransformed(void *, s32); void Pane_SetRect(void *, void *); void Pane_SetClipping(void *, s32);
void *ScrollBar_Add(void *, void *, void *, f32, s32, s32, s32, s32, s32); void *fn_1_10D1C(void);
void ScrollBar_SetPos(void *, f32, f32); s32 ListCursor_GetVisibleRows(void *); void *CursorFrame_New(void *, s32); void CursorFrameHolder_Set(void *, void *);
}
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(1)
#pragma dont_inline reset
#pragma cplusplus reset


extern void ListCursor_MoveUp(void *);
extern s32 ListCursor_DidMove(void *);
extern s32 ListCursor_DidWrap(void *);
extern void ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);

extern void *CursorFrameHolder_Access(void *);


void *lbl_1_data_13AAA0[24] = {
    0, 0, (void *)LifeStorePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeStorePanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)LifeStorePanel_RequestFiles, (void *)InsertPanel_FreeFiles,
    (void *)LifeStorePanel_ShowPage, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone,
    (void *)TalkPanel_StepEnter, (void *)LifeStorePanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave,
    (void *)EventPanel_LoadFiles
};
void *lbl_1_data_13AB00[4] = { 0, 0, (void *)LifeStoreItemList_Destroy, 0 };
void *lbl_1_data_13AB10[6] = {
    0, 0, (void *)LifeStoreItemListNode_Destroy, (void *)LifeStoreItemListNode_GetPrevious,
    (void *)LifeStoreItemListNode_GetNext, (void *)LifeStoreItemListNode_GetValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_13AB28[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
