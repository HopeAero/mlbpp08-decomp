/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
#pragma cplusplus on
class Obj4620C4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct V5EF1D4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void Memory_Delete(void *);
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
typedef struct Vec2_5EFA78 { s32 a; s32 b; } Vec2_5EFA78;
extern void InsertPanel_LoadFiles(void *, void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *TalkPanel_Destroy(void *, int);
extern void *Memory_New(u32);
extern void InsertPanel_NeedsAccept(void);
#pragma cplusplus on
class Obj5EF97C { public:
    virtual void v08(); virtual void v0C(); virtual void v10();
};
class Owner5EF97C { public:
    u8 pad[0x184];
    Obj5EF97C *unk184;
};

#pragma cplusplus reset
#pragma cplusplus on
class V5EF5F8 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj5EF680 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
class Self5EF680 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
    u8 pad[0x188 - 4];
    Obj5EF680 *unk188;
};
class V5EF860Sub { public:
    virtual void v08(); virtual void v0C(); virtual void v10(f32, f32, s32); virtual void v14();
    virtual void v18(s32); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
};
#pragma cplusplus reset
extern void InsertPanel_StepEnter(void *);
#pragma cplusplus on
struct Obj5EF520 {
    u8 pad0[0x170];
    void (Obj5EF520::*step)();
    u8 pad17C[0x1C];
    u8 finished;
};
#pragma cplusplus reset
extern void InsertPanel_SetStepDone(void *, s32);
extern void *lbl_1_data_153B28[];
extern void *lbl_1_data_153B88[];
extern void UpdateTask_Create(void *);
extern void InsertPanel_StepShown(void *);
extern void InsertPanel_StepLeave(void *);
extern void *lbl_1_data_153A40[];
typedef struct { s32 a, b, c; } Vec5EDA8C;
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
#pragma cplusplus on
struct V5F01BC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetX(f32);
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

extern void *lbl_1_data_153BA4[];
void SpeechWindowList_Clear(void *);
void *SpeechWindowListNode_Destroy(void *, int);
void *SpeechWindowListNode_Create(void *);
extern void InsertPanel_StartEnter(void *);
extern void InsertPanel_StartLeave(void *);
extern void InsertPanel_TurnPage(void *);
extern void TalkPanel_StartSlide(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
typedef struct { s32 v[3]; } Vec5EF804;
extern void *lbl_1_data_153A58[];
extern void *lbl_1_data_153A4C[];
#pragma cplusplus on
struct VObj606088 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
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
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))


extern void *TradePanel_Create(void *, void *, void *);
extern void EventPanel_LoadFiles(void *, void *);


#pragma cplusplus on
extern "C" void *Node_AddChild();
extern "C" void Task_Start(void *, void *, s32);
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


extern void Memory_Delete(void *);
extern void *Node_AddChild();
extern void InsertPanel_Create(void *);
extern void InsertPanel_GetParent(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *TalkPanel_Create();
extern void *Screen_CreatePanel(void *, int);
extern void Panel_SetPalette(void *, int);
extern void *Slide_New(void);
extern void *lbl_1_data_153AC8[];
extern void *lbl_1_data_153A34[];
extern void Pane_SetRoot(void *, s32);
#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling on

#pragma scheduling reset
extern s32 Layout_GetWidth(void);


#pragma cplusplus on


#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" {
void EventPanel_Build(void *);
void *PlayerRowHolder_Get(void *);
u8 *MessageQueue_GetDetails(void *);
u32 SeasonMessageExtraList_GetCount(void *);
void *SeasonMessage_GetQueue();
void Pane_SetRoot(void *, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *TalkPanel_GetContent(void *);
void TalkPanel_SetPageCount(void *, s32);
}
#pragma inline_depth(8)
#pragma dont_inline off
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


extern void *SeasonMessage_GetQueue();
extern u8 *MessageQueue_GetDetails(void *);
extern s32 TalkPanel_GetPage(void *);
extern void *SeasonMessageExtraList_GetAt(void *, s32);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern u32 SeasonMessageExtraList_GetCount(void *);
extern u8 *MessageQueue_GetDetails();
#pragma use_lmw_stmw on
void RetiredPlayersPanel_ShowPage(u8 *arg0) {
    void *t;
    u8 *p;
    u8 *tbl;
    u32 idx;
    s32 i;
    SeasonMessage_GetQueue();
    tbl = MessageQueue_GetDetails() + 0x2BC;
    idx = TalkPanel_GetPage(arg0) * 15;
    p = arg0 + 0x19C;
    i = 0;
    while (idx < SeasonMessageExtraList_GetCount(tbl) && i < 15) {
        t = SeasonMessageExtraList_GetAt(tbl, idx);
        PlayerNameCard_ShowRecord(PlayerRowHolder_Get(p), t);
        ((struct V5EF1D4 *)PlayerRowHolder_Get(p))->vf10(1);
        idx++;
        p += 4;
        i++;
    }
    p = (u8 *)((u32 *)(arg0 + 0x19C) + i);
    for (; i < 15; i++) {
        ((struct V5EF1D4 *)PlayerRowHolder_Get(p))->vf10(0);
        p += 4;
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on
void *TalkPanel_Create(p, arg1, arg2)
char *p;
int arg1;
int arg2;
{
    typedef struct { s32 a, b, c; } W3;
    InsertPanel_Create(p);
    *(void **)p = &(*(void * *)lbl_1_data_153AC8);
    *(W3 *)(p + 0x170) = *(W3 *)((u32 *)lbl_1_data_153A34);
    *(s32 *)(p + 0x17C) = 0;
    *(s32 *)(p + 0x180) = 0;
    *(s32 *)(p + 0x184) = 0;
    *(s32 *)(p + 0x188) = 0;
    *(s32 *)(p + 0x18C) = 0;
    *(s32 *)(p + 0x190) = 1;
    *(s32 *)(p + 0x194) = arg2;
    *(u8 *)(p + 0x198) = 0;
    return p;
}
#pragma dont_inline reset

extern void InsertPanel_Destroy(void *, int);
#pragma cplusplus on
extern "C" void *TalkPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = &(*(void * *)lbl_1_data_153AC8);
        if (*(VObjDel44E4D4 **)((char *)arg0 + 0x180) != 0) {
            delete *(VObjDel44E4D4 **)((char *)arg0 + 0x180);
            *(VObjDel44E4D4 **)((char *)arg0 + 0x180) = 0;
        }
        if (*(VObjDel44E4D4 **)((char *)arg0 + 0x17C) != 0) {
            delete *(VObjDel44E4D4 **)((char *)arg0 + 0x17C);
            *(VObjDel44E4D4 **)((char *)arg0 + 0x17C) = 0;
        }
        if (*(VObjDel44E4D4 **)((char *)arg0 + 0x184) != 0) {
            delete *(VObjDel44E4D4 **)((char *)arg0 + 0x184);
            *(VObjDel44E4D4 **)((char *)arg0 + 0x184) = 0;
        }
        if (*(VObjDel44E4D4 **)((char *)arg0 + 0x188) != 0) {
            delete *(VObjDel44E4D4 **)((char *)arg0 + 0x188);
            *(VObjDel44E4D4 **)((char *)arg0 + 0x188) = 0;
        }
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
extern void fn_1_5EF5F4(void);
extern void TalkPanel_SlideWait(u8 *arg0);
extern void *SpeechWindowList_Destroy(void *arg0, int arg1);
extern void *SpeechWindows_Destroy(void *arg0, s32 arg1);
extern void SpeechWindows_Update(u8 *arg0);
extern void fn_1_5F0408(void);
extern int SpeechWindowListNode_GetPrev(int* arg0);
extern s32 SpeechWindowListNode_GetNext(void *arg0);
extern void *SpeechWindowListNode_GetData(void *arg0);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


void TalkPanel_Build(void *arg0) {
    char *p = (char *)arg0;
    void *o;
    InsertPanel_GetParent(p);
    *(void **)(p + 0x180) = Node_AddChild();
    o = Node_AddChild();
    *(void **)(p + 0x17C) = o;
    Call10_5EF468((struct VObj5EF468 *)o);
    o = Screen_CreatePanel(*(void **)(p + 0x17C), 0);
    *(void **)(p + 0x184) = o;
    Pane_SetRoot(o, 0);
    Panel_SetPalette(*(void **)(p + 0x184), 0);
    {
        f32 a = 498.0f;
        f32 b = 240.0f;
        Call3C_5EF468(*(struct VObj5EF468 **)(p + 0x184), a, b);
    }
    Call10_5EF468(*(struct VObj5EF468 **)(p + 0x184));
    *(void **)(p + 0x188) = Slide_New();
}

#pragma cplusplus on
extern "C" void TalkPanel_StepEnter(Obj5EF520 *arg0) {
    (arg0->*(arg0->step))();
    if (arg0->finished != 0) {
        InsertPanel_StepEnter(arg0);
    }
}
#pragma cplusplus reset
void TalkPanel_UpdateOpen(void *arg0) {
    InsertPanel_SetStepDone(arg0, 1);
    InsertPanel_StepShown(arg0);
}

#pragma cplusplus on
struct C5EF5A0 { char pad[0x170]; void (C5EF5A0::*pm)(); };
extern "C" void TalkPanel_StepLeave(u8 *arg0) {
    (((C5EF5A0 *)arg0)->*((C5EF5A0 *)arg0)->pm)();
    if (arg0[0x198] != 0) {
        InsertPanel_SetStepDone(arg0, 1);
    }
    InsertPanel_StepLeave(arg0);
}
#pragma cplusplus reset

void fn_1_5EF5F4(void) {
}

#pragma cplusplus on
extern "C" void TalkPanel_SlideWait(u8 *arg0) {
    if ((*(V5EF5F8 **)(arg0 + 0x188))->v1C() == 0 || (*(V5EF5F8 **)(arg0 + 0x188))->v2C() != 0) {
        return;
    }
    *(Vec5EDA8C *)(arg0 + 0x170) = *(Vec5EDA8C *)((u32 *)lbl_1_data_153A40);
    arg0[0x198] = 1;
}

#pragma push
#pragma opt_optimizecontrolflow off
extern "C" void TalkPanel_SlideTurnPage(Self5EF680 *arg0) {
    if (arg0->unk188->v1C() != 0) {
        switch (arg0->unk188->v2C()) {
        case 0:
            arg0->v3C();
            arg0->v28();
            break;
        }
    }
}
#pragma pop
extern "C" void TalkPanel_StartEnter(u8 *arg0) {
    s32 v;
    InsertPanel_StartEnter(arg0);
    (*(VObj606088 **)(arg0 + 0x17C))->vf10(1);
    v = Layout_GetWidth();
    ((void (*)(void *, f32))Pane_SetX)(*(void **)(arg0 + 0x17C), v);
    TalkPanel_StartSlide(arg0, v);
    (*(s32 *)(arg0 + 0x18C))++;
    Sound_PlayEffect(Engine_GetSound(), 0x2193);
}

extern "C" void TalkPanel_StartLeave(u8 *arg0) {
    s32 v;
    InsertPanel_StartLeave(arg0);
    v = Layout_GetWidth();
    ((void (*)(void *, f32))Pane_SetX)(*(void **)(arg0 + 0x17C), 0.0f);
    TalkPanel_StartSlide(arg0, v);
}

extern "C" void TalkPanel_TurnPage(VObj5EF468 *arg0) {
    arg0->vf2C();
    InsertPanel_TurnPage(arg0);
    *(Vec5EF804 *)((u8 *)arg0 + 0x170) = (*(Vec5EF804 *)lbl_1_data_153A4C);
}

extern "C" void TalkPanel_StartSlide(void *self, s32 arg1) {
    (*(V5EF860Sub **)((u8 *)self + 0x188))->v28();
    (*(V5EF860Sub **)((u8 *)self + 0x188))->v18(*(s32 *)((u8 *)self + 0x17C));
    (*(V5EF860Sub **)((u8 *)self + 0x188))->v10((f32)-arg1, 0.0f, 8);
    *((u8 *)self + 0x198) = 0;
    InsertPanel_SetStepDone(self, 0);
    *(Vec5EF804 *)((u8 *)self + 0x170) = (*(Vec5EF804 *)lbl_1_data_153A58);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_153A20[];
extern s32 InsertPanel_GetPlace(void *);
extern void Pane_SetPosXY(void *, f32, f32);

void *TalkPanel_GetContent(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x17C);
}

#pragma dont_inline on
void *TalkPanel_GetOuterNode(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x180);
}
#pragma dont_inline reset

s32 TalkPanel_GetPage(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C);
}

void TalkPanel_SetPageCount(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
}

void *TalkPanel_GetPageCount(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x190);
}

int TalkPanel_HasMorePages(u8 *arg0) { return *(s32 *)(arg0 + 0x18c) < *(s32 *)(arg0 + 0x190); }

#pragma cplusplus on
#pragma inline_depth reset
extern "C" void TalkPanel_ShowBack(Owner5EF97C *arg0) { arg0->unk184->v10(); }
#pragma cplusplus reset
#pragma inline_depth (smart)


u8 *TalkPanel_GetKind(u8 *arg0) { return *(u8 **)(arg0 + 0x194); }

void TalkPanel_NeedsAccept(void) { InsertPanel_NeedsAccept(); }

extern void *lbl_1_data_153A68[];
extern void *Memory_New(u32);
void* EventPanel_Create(arg0) void* arg0; {
    void* result = arg0;
    TalkPanel_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_153A68);
    return result;
}

void EventPanel_Build(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 t;
    TalkPanel_Build(arg0);
    t = lbl_1_data_153A20[InsertPanel_GetPlace(arg0)];
    if (t != 0) {
        SeasonLayout_GetPicturePosition(v, 0x10EC, t);
        Pane_SetPos(TalkPanel_GetOuterNode(arg0), v);
    } else {
        Pane_SetPosXY(TalkPanel_GetOuterNode(arg0), 0.0f, 0.0f);
    }
    ((void (*)(void *, s32))TalkPanel_ShowBack)(arg0, 1);
}

__declspec(section ".rodata") static Vec2_5EFA78 lbl_1_rodata_3DDB8 = { 0x10EC, 0 };
void EventPanel_LoadFiles(void *arg0, void *arg1) {
    Vec2_5EFA78 tmp = lbl_1_rodata_3DDB8;
    InsertPanel_LoadFiles(arg0, &tmp);
    InsertPanel_LoadFiles(arg0, arg1);
}

void *TimedTalkPanel_Create(void *arg0) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_153B28);
    *(s32 *)((u8 *)arg0 + 0x19C) = 0;
    return arg0;
}

extern void Memory_Delete(void*);
void* TimedTalkPanel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { TalkPanel_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void TalkPanel_Build(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void InsertPanel_SetNeedsAccept(void *, s32);
extern void *SpeechWindowList_Create(void *);
extern void *lbl_1_data_153B28[];
extern void *lbl_1_data_153B88[];
void TimedTalkPanel_Build(void *arg0) {
    TalkPanel_Build(arg0);
    *(s32 *)((u8 *)arg0 + 0x19C) = 0;
}

void TimedTalkPanel_UpdateOpen(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x19C) += 1;
    if (Input_IsAcceptPressed(0) != 0) {
        InsertPanel_SetStepDone(arg0, 1);
    } else if (*(s32 *)((u8 *)arg0 + 0x19C) > 0x78) {
        InsertPanel_SetNeedsAccept(arg0, 0);
        InsertPanel_SetStepDone(arg0, 1);
    }
}

void *SpeechWindows_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_153B88);
    *((u8 *)arg0 + 0x35) = 0;
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    SpeechWindowList_Create((u8 *)arg0 + 0x40);
    SpeechWindowList_Create((u8 *)arg0 + 0x58);
    return arg0;
}

void *SpeechWindowList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_153BA4);
    SpeechWindowListNode_Create((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_153BB0[];
void *SpeechWindowListNode_Create(void *);
void SpeechWindowListNodeBase_Init(void *);
void *SpeechWindowListNode_Create(void *arg0) {
    SpeechWindowListNodeBase_Init(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_153BB0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_153BC8[];
extern void *lbl_1_data_153BA4[];
void SpeechWindowListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_153BC8);
}

extern void *SpeechWindowListNodeBase_Destroy(void*, int);
extern void SpeechWindowListNode_Free(void*);
#pragma dont_inline on
void* SpeechWindowListNode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SpeechWindowListNodeBase_Destroy(arg0, 0); if (arg1 > 0) SpeechWindowListNode_Free(arg0); } return arg0;
}
#pragma dont_inline reset

void SpeechWindowListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

void *SpeechWindowList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_153BA4);
        SpeechWindowList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        SpeechWindowListNode_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SpeechWindowList_Clear(void *);
void SpeechWindowList_PopBack(void *);
#pragma cplusplus on
struct VObj5EFE48 { virtual void vf08(int); };
#pragma cplusplus reset
void SpeechWindowList_End(void *, void *);
void SpeechWindowList_Begin(void *, void *);
void SpeechWindowList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SpeechWindowList_End)(&end, arg0), (SpeechWindowList_Begin)(&begin, arg0), SpeechWindowListIter_NotEqual(&begin, &end))
        SpeechWindowList_PopBack(arg0);
}

#pragma cplusplus on
void SpeechWindowList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((VObj5EFE48 *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
#pragma cplusplus on
class L5F01DC_VObj {
public:
    virtual void vf08(int);
    L5F01DC_VObj *unk4;
    L5F01DC_VObj *unk8;
};
#pragma cplusplus reset
L5D0D0_Node *SpeechWindowListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
s32 SpeechWindowList_GetCount(void *arg0);

void SpeechWindowListIter_Set(int *, int);
extern void *SpeechWindowList_Destroy(void *, int);
extern void UpdateTask_Destroy(void *, int);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *SpeechWindows_Create(void *);
extern void fn_1_5EFFE4(void *);

#pragma dont_inline on
void SpeechWindowList_Begin(void *arg0, void *arg1) { SpeechWindowListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
#pragma dont_inline reset

void SpeechWindowListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void SpeechWindowList_End(void *arg0, void *arg1) { SpeechWindowListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int SpeechWindowListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma dont_inline on
void *SpeechWindows_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SpeechWindowList_Destroy((char *)arg0 + 0x58, -1);
        SpeechWindowList_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SpeechWindows_New(void *arg0) {
    void *p = Memory_New(0x70);
    if (p != 0) p = SpeechWindows_Create(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        fn_1_5EFFE4(p);
    }
    return p;
}

void fn_1_5EFFE4(void *arg0) {}

#pragma dont_inline on
void SpeechWindows_Update(u8 *arg0) {
    extern void *SpeechWindowListIter_Get(void *);
    extern void *SpeechWindowListIter_Next(void *);
    extern void SpeechWindowList_RemoveAt(void *, void *, void *);
    extern s32 Script_GetOutcome(void *);
    extern s32 Script_GetCalledMessage(void *);
    extern s32 SpeechWindow_GetKind(void *);
    extern void Script_Resume(void *);
    extern void Task_Kill(void *);
    extern void SpeechWindowListIter_Copy(s32 *, s32 *);
    extern void SpeechWindowListIter_Assign(s32 *, s32 *);
    extern s32 SpeechWindowList_IsEmpty(void *);
    extern void SpeechWindowList_Last(int *, void *);
    extern int SpeechWindowListIter_Equal(void *, void *);
    extern void SpeechWindowList_PushBack(void *, void *);
    extern void SpeechWindows_Open(void *, int, int);
    u8 list[0x18];
    s32 it;
    int it2;
    s32 next;
    s32 tmp;
    s32 next2;
    s32 tmp2;
    s32 end2;
    s32 end;
    s32 type;
    s32 n;
    SpeechWindowList_Create(list);
    for (SpeechWindowList_Begin(&it, arg0 + 0x40);
         SpeechWindowList_End(&end, arg0 + 0x40), SpeechWindowListIter_NotEqual(&it, &end);
         SpeechWindowListIter_Next(&it)) {
        type = Script_GetOutcome(*(void **)SpeechWindowListIter_Get(&it));
        if (type == 3) {
            if (*(void **)SpeechWindowListIter_Get(&it) != 0) {
                Task_Kill(*(void **)SpeechWindowListIter_Get(&it));
                *(void **)SpeechWindowListIter_Get(&it) = 0;
            }
            SpeechWindowList_RemoveAt(&next, arg0 + 0x40, ((void *(*)(s32 *, s32 *))SpeechWindowListIter_Copy)(&tmp, &it));
            SpeechWindowListIter_Assign(&it, &next);
            if (SpeechWindowList_IsEmpty(arg0 + 0x58) == 0) {
                SpeechWindowList_Last(&it2, arg0 + 0x58);
                Script_Resume(*(void **)SpeechWindowListIter_Get(&it2));
                SpeechWindowList_RemoveAt(&next2, arg0 + 0x58, ((void *(*)(s32 *, int *))SpeechWindowListIter_Copy)(&tmp2, &it2));
            }
            SpeechWindowList_End(&end2, arg0 + 0x40);
            if (SpeechWindowListIter_Equal(&it, &end2) != 0) {
                break;
            }
        } else if (type == 2) {
            n = Script_GetCalledMessage(*(void **)SpeechWindowListIter_Get(&it));
            ((void (*)(void *, s32, s32, s32))SpeechWindows_Open)(arg0, n, SpeechWindow_GetKind(*(void **)SpeechWindowListIter_Get(&it)), 0);
            SpeechWindowList_PushBack(arg0 + 0x58, SpeechWindowListIter_Get(&it));
        } else if (type == 4) {
            arg0[0x35] = 1;
        }
    }
    SpeechWindowList_Destroy(list, -1);
}

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset
extern "C" void *SpeechWindowListIter_Get(void *arg0) {
    return (*(V5F01BC **)arg0)->vf14();
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline reset

#pragma dont_inline reset

void SpeechWindowListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma dont_inline on
#pragma cplusplus on
extern "C" void SpeechWindowList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5F01DC_VObj *node = (L5F01DC_VObj *)SpeechWindowListIter_GetNode(arg1, arg2);
    SpeechWindowListIter_Set(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x14)--;
}
#pragma cplusplus reset
L5D0D0_Node *SpeechWindowListIter_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void SpeechWindowListIter_Assign(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma dont_inline on
s32 SpeechWindowList_IsEmpty(void *arg0) {
    return !SpeechWindowList_GetCount(arg0);
}

s32 SpeechWindowList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma dont_inline on
void SpeechWindowList_Last(int *arg0, void *arg1) {
    SpeechWindowListIter_Set(arg0, *(int *)((char *)arg1 + 8));
}
#pragma dont_inline reset
int SpeechWindowListIter_Equal(void *, void *);
int SpeechWindowListIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void SpeechWindowList_PushBack(void *, void *);
void *SpeechWindowListNode_Init(void *, void *);
void SpeechWindowList_PushBack(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SpeechWindowListNode_Init(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *SpeechWindowListNode_Init(void *arg0, void *arg1) {
    SpeechWindowListNodeBase_Init(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_153BB0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SpeechWindowListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void fn_1_5F0408(void) {
}

extern int Match_IsLifeMode(void);
extern void *SeasonSpeechWindow_New(void *);
extern void *LifeSpeechWindow_New(void *);
extern void Script_SetWindow(void *, int);
extern void SpeechWindow_SetScreen(void *, int);
extern void Script_Open(void *, int, int);
void SpeechWindows_SetScreen(void *arg0, int arg1, int arg2) {
    *(int *)((char *)arg0 + 0x3c) = arg1;
    *(int *)((char *)arg0 + 0x38) = arg2;
}

void SpeechWindows_Open(void *arg0, int arg1, int arg2) {
    void *obj = 0;
    if (Match_IsSeasonMode() != 0) {
        obj = SeasonSpeechWindow_New(arg0);
    } else if (Match_IsLifeMode() != 0) {
        obj = LifeSpeechWindow_New(arg0);
    }
    Script_SetWindow(obj, *(int *)((char *)arg0 + 0x38));
    SpeechWindow_SetScreen(obj, *(int *)((char *)arg0 + 0x3c));
    Script_Open(obj, arg1, arg2);
    SpeechWindowList_PushBack((char *)arg0 + 0x40, &obj);
}

extern s32 SpeechWindowList_IsEmpty(void*);
s32 SpeechWindows_IsEmpty(void* arg0) {
    return SpeechWindowList_IsEmpty((u8*)arg0 + 0x40);
}

u8 SpeechWindows_MustLeave(void *p) {
    return *((u8 *)p + 0x35);
}

int SpeechWindowListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 SpeechWindowListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *SpeechWindowListNode_GetData(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *SpeechWindowListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void TradePanel_New(void *owner, void *arg1, void *arg2) {
    void *object = Memory_New(0x1E8);
    if (object != 0) {
        object = TradePanel_Create(object, arg1, arg2);
    }
    if (object != 0) {
        Task_Start(object, owner, -1);
    }
}


extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_Update(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_RequestFiles(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
s32 lbl_1_data_153A20[5] = { 0, 0x40000030, 0x40000034, 0x40000038, 0x4000003c };
void *lbl_1_data_153A34[3] = { 0, (void *)0xffffffff, (void *)fn_1_5EF5F4 };
void *lbl_1_data_153A40[3] = { 0, (void *)0xffffffff, (void *)fn_1_5EF5F4 };

void *lbl_1_data_153A4C[3] = { 0, (void *)0xffffffff, (void *)TalkPanel_SlideTurnPage };
void *lbl_1_data_153A58[4] = { 0, (void *)0xffffffff, (void *)TalkPanel_SlideWait, 0 };

void *lbl_1_data_153A68[24] = {
    0, 0, (void *)EventPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)EventPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)InsertPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4,
    (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
void *lbl_1_data_153AC8[24] = {
    0, 0, (void *)TalkPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C, 0,
    (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage,
    (void *)InsertPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928,
    (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave,
    (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_153B28[24] = {
    0, 0, (void *)TimedTalkPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)TimedTalkPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)InsertPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TimedTalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_153B88[7] = {
    0, 0, (void *)SpeechWindows_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SpeechWindows_Update, (void *)fn_1_5F0408
};
void *lbl_1_data_153BA4[3] = { 0, 0, (void *)SpeechWindowList_Destroy };
void *lbl_1_data_153BB0[6] = {
    0, 0, (void *)SpeechWindowListNode_Destroy, (void *)SpeechWindowListNode_GetPrev, (void *)SpeechWindowListNode_GetNext, (void *)SpeechWindowListNode_GetData
};
#pragma explicit_zero_data on
s32 lbl_1_data_153BC8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
