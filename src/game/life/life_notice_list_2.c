/* Functions from 0x004BD37C to 0x004BF770 of ovl_main, found by decomp-toolkit. */
#include "common.h"


#pragma cplusplus on
struct L4BDE78_Del { virtual ~L4BDE78_Del(); };
#pragma cplusplus reset
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, int);
extern void *LifeAmountInput_Create(void *, void *, void *, void *);
#pragma cplusplus on
struct V4BE668 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(void *); };
#pragma cplusplus reset
extern void Memory_Delete(void*);
extern void Screen_AttachNode(void *, void *);


extern void Memory_Delete(void*);

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


extern void *Memory_New(int);


extern void Screen_AttachNode(void *, void *);
void *LifeNoticeList_Create(void *);
#pragma cplusplus on
struct V4BDBC0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
/* Creates the notices of the home screen. */
extern "C" void *LifeNoticeList_New(void *arg0) {
    void *p = Memory_New(0x310);
    if (p != 0) {
        p = LifeNoticeList_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    ((V4BDBC0 *)p)->vf3C();
    return p;
}
#pragma cplusplus reset

extern void *lbl_1_data_13DE48[];
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void NumberPaneList_Create(void *);
extern void ComposedPictureHolder_Init(void *, int);
void *LifeNoticeEntryList_Create(void *);
/* Gives the notices of the home screen its starting values. */
void *LifeNoticeList_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13DE48);
    LifeNoticeEntryList_Create((char *)arg0 + 0xdc);
    Pane_Create((char *)arg0 + 0x100);
    Picture_Create((char *)arg0 + 0x1e0);
    NumberPaneList_Create((char *)arg0 + 0x2e0);
    ComposedPictureHolder_Init((char *)arg0 + 0x2fc, 0);
    return arg0;
}

extern void *lbl_1_data_13DEE8[];
void *LifeNoticeEntryList_Create(void *);
void *LifeNoticeEntryListNode_InitSentinel(void *);
/* Prepares the list of notices, still empty. */
void *LifeNoticeEntryList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_13DEE8);
    LifeNoticeEntryListNode_InitSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    return arg0;
}

extern void *lbl_1_data_13DEF8[];
void LifeNoticeEntryListNode_InitBase(void *);
/* Prepares the mark that closes the list of notices. */
void *LifeNoticeEntryListNode_InitSentinel(void *arg0) {
    LifeNoticeEntryListNode_InitBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13DEF8);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_13DF10[];
#pragma dont_inline on
/* Prepares the common part of an entry of the list of notices. */
void LifeNoticeEntryListNode_InitBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13DF10);
}
#pragma dont_inline reset

extern void *LifeNoticeEntryListNode_DestroyBase(void*, int);
extern void LifeNoticeEntryListNode_Free(void*);
/* Deletes one entry of the list of notices. */
void* LifeNoticeEntryListNode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeNoticeEntryListNode_DestroyBase(arg0, 0); if (arg1 > 0) LifeNoticeEntryListNode_Free(arg0); } return arg0;
}

/* Gives back the memory of one entry of the list of notices. */
void LifeNoticeEntryListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

void LifeNoticeEntryList_Clear(void *);
#pragma dont_inline on
/* Deletes the list of notices with all its entries. */
void *LifeNoticeEntryList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_13DEE8);
        LifeNoticeEntryList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LifeNoticeEntryListNode_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
void LifeNoticeEntryList_PopBack(void *);
void LifeNoticeEntryListIter_InitNull(s32 *);
s32 *LifeNoticeEntryListIter_MakeConst(s32 *, s32 *);
void LifeNoticeEntryListIter_Copy(s32 *, s32 *);
void LifeNotice_Copy(s32 *, const s32 *);
void *LifeNoticeEntryListIter_GetValue(void *);
typedef struct L5D0D0_Node L5D0D0_Node;
void LifeNoticeEntryList_Erase(void *, void *, L5D0D0_Node **);
void *LifeNoticeEntryListIter_Next(void *);
extern void *Memory_NewInHeap(u32, int);
typedef struct Unk4BE2C4Entry { void *unk0; u32 unk4; } Unk4BE2C4Entry;
void *LifeNoticeEntryListNode_Create(void *, const Unk4BE2C4Entry);
void LifeNoticeEntryList_PushBack(void *, const Unk4BE2C4Entry *);
void LifeNoticeList_Draw(void *);
int LifeNoticeEntryListIter_NotEqual(void *, void *);
void LifeNoticeEntryList_GetEnd(void *, void *);
void LifeNoticeEntryList_GetBegin(void *, void *);
/* Takes every entry out of the list of notices. */
void LifeNoticeEntryList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LifeNoticeEntryList_GetEnd)(&end, arg0), (LifeNoticeEntryList_GetBegin)(&begin, arg0), LifeNoticeEntryListIter_NotEqual(&begin, &end))
        LifeNoticeEntryList_PopBack(arg0);
}

#pragma cplusplus on
/* Takes the last entry out of the list of notices and deletes it. */
extern "C" void LifeNoticeEntryList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (L4BDE78_Del *)node;
    }
    list[6]--;
}
#pragma cplusplus reset

void LifeNoticeEntryListIter_Set(int* arg0, int arg1);
/* Gives the first place of the list of notices. */
void LifeNoticeEntryList_GetBegin(void *arg0, void *arg1) { LifeNoticeEntryListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points at one place of the list of notices. */
void LifeNoticeEntryListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
/* Gives the place after the last one of the list of notices. */
void LifeNoticeEntryList_GetEnd(void *arg0, void *arg1) { LifeNoticeEntryListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

/* Tells if two places of the list of notices are different. */
int LifeNoticeEntryListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(s32);
extern void ComposedPictureHolder_Set(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus on
struct V4BDFC8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void ComposedPictureHolder_Destroy(void *, int);
extern void NumberPaneList_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Pane_Destroy(void *, int);
#pragma dont_inline on
/* Deletes the notices of the home screen and what it holds. */
void *LifeNoticeList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ComposedPictureHolder_Destroy((char *)arg0 + 0x2fc, -1);
        NumberPaneList_Destroy((char *)arg0 + 0x2e0, -1);
        Picture_Destroy((char *)arg0 + 0x1e0, -1);
        Pane_Destroy((char *)arg0 + 0x100, -1);
        LifeNoticeEntryList_Destroy((char *)arg0 + 0xdc, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Prepares the place of the notices of the home screen. */
extern "C" void LifeNoticeList_Build(u8 *self) {
    Pane_SetRoot(self, 0);
    Screen_AttachNode(self + 0x1e0, self);
    Pane_SetRoot(self + 0x1e0, 0);
    ((V4BDFC8 *)(self + 0x1e0))->vf10(0);
    Screen_AttachNode(self + 0x100, self + 0x1e0);
    Pane_SetRoot(self + 0x100, 0);
    ComposedPictureHolder_Set(self + 0x2fc, SurfBuilder_Create(0x40));
    *(s32 *)(self + 0x300) = Layout_GetPlace(0x1092, 0x4000004c)[1];
    *(s32 *)(self + 0x300) -= Layout_GetPlace(0x1092, 0x40000048)[1];
}

/* Adds a notice to the home screen, or changes it if it was there. */
extern "C" void LifeNoticeList_SetNotice(u8 *arg0, s32 *arg1) {
    s32 it;
    s32 tmp[2];
    s32 a;
    s32 c;
    s32 b;
    s32 d;
    LifeNoticeEntryListIter_InitNull(&it);
    LifeNoticeEntryList_GetBegin(&a, arg0 + 0xdc);
    LifeNoticeEntryListIter_Copy(&it, &a);
    while (LifeNoticeEntryList_GetEnd(&d, arg0 + 0xdc), LifeNoticeEntryListIter_NotEqual(&it, &d)) {
        LifeNotice_Copy(tmp, (s32 *)LifeNoticeEntryListIter_GetValue(&it));
        if (tmp[0] == *arg1) {
            LifeNoticeEntryList_Erase(&c, arg0 + 0xdc, (L5D0D0_Node **)LifeNoticeEntryListIter_MakeConst(&b, &it));
            LifeNoticeEntryListIter_Copy(&it, &c);
        } else {
            LifeNoticeEntryListIter_Next(&it);
        }
    }
    LifeNoticeEntryList_PushBack(arg0 + 0xdc, (const Unk4BE2C4Entry *)arg1);
    LifeNoticeList_Draw(arg0);
}

#pragma cplusplus reset

#pragma dont_inline reset

/* Leaves a place of the list of notices pointing at nothing. */
void LifeNoticeEntryListIter_InitNull(s32 *arg0) {
    *arg0 = 0;
}

/* Copies one place of the list of notices. */
void LifeNoticeEntryListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Copies one notice of the home screen. */
void LifeNotice_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Copies a place of the list of notices to take that notice out. */
s32 *LifeNoticeEntryListIter_MakeConst(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

typedef struct L5D0D0_Node L5D0D0_Node;
struct L5D0D0_Node { void **vtable; L5D0D0_Node *prev; L5D0D0_Node *next; };
L5D0D0_Node *LifeNoticeEntryListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma cplusplus on
class V4BE18C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
/* Gives what is kept at one place of the list of notices. */
extern "C" void *LifeNoticeEntryListIter_GetValue(void *arg0) {
    return (*(V4BE18C **)arg0)->vf14();
}

class V4BE1C0 { public: virtual void vf08(int); };
/* Takes one notice out of the list. */
extern "C" void LifeNoticeEntryList_Erase(void *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5D0D0_Node *node = LifeNoticeEntryListIter_GetNode(arg1, arg2);
    LifeNoticeEntryListIter_Set((int *)arg0, (int)node->next);
    if (node->prev != 0) node->prev->next = node->next;
    if (node->next != 0) node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) ((V4BE1C0 *)node)->vf08(1);
    *(int *)((char *)arg1 + 0x18) -= 1;
}
#pragma cplusplus reset
#pragma dont_inline reset
/* Gives the entry at a place of the list of notices. */
L5D0D0_Node *LifeNoticeEntryListIter_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

#pragma cplusplus on
class Obj4BE280 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Moves on to the next entry of the list of notices. */
extern "C" void *LifeNoticeEntryListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj4BE280 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

/* Adds one entry at the end of the list of notices. */
void LifeNoticeEntryList_PushBack(void *arg0, const Unk4BE2C4Entry *arg1) {
    void *value;
    value = (void *)Memory_NewInHeap(0x14, 1);
    if (value != 0) {
        value = LifeNoticeEntryListNode_Create(value, *arg1);
    }
    *(void **)((char *)value + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)value + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = value;
    *(void **)((char *)arg0 + 8) = value;
    *(unsigned int *)((char *)arg0 + 0x18) += 1;
}

/* Makes one entry of the list of notices with its value. */
void *LifeNoticeEntryListNode_Create(void *arg0, const Unk4BE2C4Entry arg1) {
    LifeNoticeEntryListNode_InitBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13DEF8);
    *(Unk4BE2C4Entry *)((char *)arg0 + 0xC) = arg1;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma cplusplus on
#pragma opt_propagation off
s32 lbl_1_data_13DD90[9] = { 0, 2, 2, 2, 4, 1, 3, 0, 4 };
static s32 tblB4BE3AC[9] = { 0x400005E4, 0x4000062C, 0x40000674, 0x400006BC, 0x4000074C, 0x40000794, 0x400007DC, 0x40000704, 0x40000824 };
static s32 tblC4BE3AC[5] = { 0x40000448, 0x40000490, 0x400004D8, 0x40000520, 0x40000568 };
static s32 tblD4BE3AC[5] = { 3, 2, 5, 4, 6 };
static s32 tblE4BE3AC[9][2] = { {0,0}, {0,0}, {0,0}, {0x400000A0,0}, {0x400000A8,0}, {0x400000AC,0}, {0x400000B0,0}, {0x400000A4,0}, {0x400000B4,0} };
class V4BE3AC { public: virtual void v08(); virtual void v0C(); virtual void v10(void *); virtual void v14(); virtual void v18(); };
extern "C" void *ComposedPictureHolder_Get(void *);
extern "C" void SurfBuilder_Clear(void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s16);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma dont_inline on
/* Draws the notices one under the other, with their number of days if they have one. */
extern "C" void LifeNoticeList_Draw(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 tmp[2];
    s32 it[2];
    s32 beg[1];
    s32 end[1];
    void *p;
    s32 n;
    LifeNoticeEntryListIter_InitNull(it);
    LifeNoticeEntryList_GetBegin(beg, self + 0xdc);
    LifeNoticeEntryListIter_Copy(it, beg);
    SurfBuilder_Clear(ComposedPictureHolder_Get(self + 0x2fc));
    ((V4BE3AC *)(self + 0x1e0))->v10(0);
    ((V4BE3AC *)(self + 0x2e0))->v18();
    for (n = 0; LifeNoticeEntryList_GetEnd(end, self + 0xdc), LifeNoticeEntryListIter_NotEqual(it, end); LifeNoticeEntryListIter_Next(it), n++) {

        LifeNotice_Copy(tmp, (s32 *)LifeNoticeEntryListIter_GetValue(it));
        s32 k = tmp[0];
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x2fc), 0x1092, tblC4BE3AC[lbl_1_data_13DD90[k]], 0, (s16)(n * *(s32 *)(self + 0x300)));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + 0x2fc), 0x1092, tblB4BE3AC[k], 0, (s16)(n * *(s32 *)(self + 0x300)));
        if (k >= 3) {
            p = NumberText_Create(self + 0x100, 2, 0x10);
            Pane_SetRoot(p, 0);
            NumberText_SetColor(p, tblD4BE3AC[lbl_1_data_13DD90[k]]);
            NumberText_SetAlign(p, 1);
            NumberText_SetValue(p, tmp[1], 1, 0);
            s16 *q = Layout_GetPlace(0x1092, tblE4BE3AC[k][0]);
            Pane_SetPosXY(p, q[0], q[1] + n * *(s32 *)(self + 0x300));
            ((V4BE3AC *)(self + 0x2e0))->v10(p);
        }
    }
    if (n != 0) {
        Picture_SetData(self + 0x1e0, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x2fc), 1));
        ((V4BE3AC *)(self + 0x1e0))->v10((void *)1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset


/* Gives the entry before this one in the list of notices. */
int LifeNoticeEntryListNode_GetPrevious(int* arg0) { return arg0[1]; }

/* Gives the entry after this one in the list of notices. */
s32 LifeNoticeEntryListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives what one entry of the list of notices keeps. */
void *LifeNoticeEntryListNode_GetValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Deletes the common part of an entry of the list of notices. */
void *LifeNoticeEntryListNode_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Creates the number that is changed digit by digit. */
extern "C" void *LifeAmountInput_New(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    void *p = Memory_New(0x3B0);
    V4BE668 *q;
    if (p != 0) {
        p = LifeAmountInput_Create(p, arg2, arg3, arg4);
    }
    q = (V4BE668 *)p;
    if (q != 0) {
        q = (V4BE668 *)Task_Start(q, arg0, -1);
        if (q != 0) {
            q->vf1c(arg1);
        }
    }
    return q;
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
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
void *lbl_1_data_13DE48[40] = {
    0, 0, (void *)LifeNoticeList_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifeNoticeList_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_13DEE8[4] = { 0, 0, (void *)LifeNoticeEntryList_Destroy, 0 };
void *lbl_1_data_13DEF8[6] = {
    0, 0, (void *)LifeNoticeEntryListNode_Destroy, (void *)LifeNoticeEntryListNode_GetPrevious,
    (void *)LifeNoticeEntryListNode_GetNext, (void *)LifeNoticeEntryListNode_GetValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_13DF10[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
