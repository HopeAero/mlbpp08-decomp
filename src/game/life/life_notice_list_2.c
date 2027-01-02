/* LifeNoticeEntryListNode, LifeNoticeEntryList and LifeNoticeEntryListIter. Code from 0x4BDBC0 to 0x4BE6FC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/batting_box_score.h"
#include "game/life/life_amount_input.h"
#include "game/life/life_birth_date_picker.h"
#include "game/life/life_practice_menu_list.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/number_text.h"

/* 0x14 bytes */
typedef struct LifeNoticeEntryListNode {
    /* 00 */ void *vtbl;
    /* 04 */ void *previous;
    /* 08 */ void *next;
    /* 0C */ u8 objC[8];
} LifeNoticeEntryListNode;

/* 0x1C bytes */
typedef struct LifeNoticeEntryList {
    /* 00 */ void *vtbl;
    /* 04 */ LifeNoticeEntryListNode lifeNoticeEntryListNode;
    /* 18 */ int unk18;
} LifeNoticeEntryList;

/* 0x310 bytes */
typedef struct LifeNoticeList {
    /* 000 */ Pane pane_;
    /* 0DC */ LifeNoticeEntryList lifeNoticeEntries;
    /* 0F8 */ u8 padF8[0x8];
    /* 100 */ Pane pane;
    /* 1DC */ u8 pad1DC[0x4];
    /* 1E0 */ Picture picture;
    /* 2D4 */ u8 pad2D4[0xC];
    /* 2E0 */ u8 numberPaneList[16];
    /* 2F0 */ u8 pad2F0[0xC];
    /* 2FC */ void *composedPicture;
    /* 300 */ s32 place;
    /* 304 */ u8 pad304[0xC];
} LifeNoticeList;

#pragma cplusplus on
struct V4BE668 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(void *); };
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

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
void *LifeNoticeEntryList_Create(void *);
/* Gives the notices of the home screen its starting values. */
void *LifeNoticeList_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13DE48);
    LifeNoticeEntryList_Create(&((LifeNoticeList *)arg0)->lifeNoticeEntries);
    Pane_Create(&((LifeNoticeList *)arg0)->pane);
    Picture_Create(&((LifeNoticeList *)arg0)->picture);
    NumberPaneList_Create(((LifeNoticeList *)arg0)->numberPaneList);
    ComposedPictureHolder_Init(&((LifeNoticeList *)arg0)->composedPicture, 0);
    return arg0;
}

extern void *lbl_1_data_13DEE8[];
void *LifeNoticeEntryList_Create(void *);
void *LifeNoticeEntryListNode_InitSentinel(void *);
/* Prepares the list of notices, still empty. */
void *LifeNoticeEntryList_Create(void *arg0) {
    ((LifeNoticeEntryList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_13DEE8);
    LifeNoticeEntryListNode_InitSentinel(&((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode);
    ((LifeNoticeEntryList *)arg0)->unk18 = 0;
    return arg0;
}

extern void *lbl_1_data_13DEF8[];
void LifeNoticeEntryListNode_InitBase(void *);
/* Prepares the mark that closes the list of notices. */
void *LifeNoticeEntryListNode_InitSentinel(void *arg0) {
    LifeNoticeEntryListNode_InitBase(arg0);
    ((LifeNoticeEntryListNode *)arg0)->vtbl = ((unsigned char *)lbl_1_data_13DEF8);
    ((LifeNoticeEntryListNode *)arg0)->next = arg0;
    ((LifeNoticeEntryListNode *)arg0)->previous = arg0;
    return arg0;
}

extern s32 lbl_1_data_13DF10[];
#pragma dont_inline on
/* Prepares the common part of an entry of the list of notices. */
void LifeNoticeEntryListNode_InitBase(void *arg0) {
    ((LifeNoticeEntryListNode *)arg0)->vtbl = ((unsigned char *)lbl_1_data_13DF10);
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
        ((LifeNoticeEntryList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_13DEE8);
        LifeNoticeEntryList_Clear(arg0);
        *(int *)((u8 *)&((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode.previous) = 0;
        ((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode.next = 0;
        LifeNoticeEntryListNode_Destroy(&((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode, -1);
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
    u8 *sentinel = (u8 *)&((LifeNoticeEntryList *)list)->lifeNoticeEntryListNode;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    *(s32 *)&((LifeNoticeEntryList *)list)->lifeNoticeEntryListNode.previous = *(s32 *)((s32)((LifeNoticeEntryList *)list)->lifeNoticeEntryListNode.previous + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (L4BDE78_Del *)node;
    }
    ((LifeNoticeEntryList *)list)->unk18--;
}
#pragma cplusplus reset

void LifeNoticeEntryListIter_Set(int* arg0, int arg1);
/* Gives the first place of the list of notices. */
void LifeNoticeEntryList_GetBegin(void *arg0, void *arg1) { LifeNoticeEntryListIter_Set((int *)arg0, (int)((LifeNoticeEntryList *)arg1)->lifeNoticeEntryListNode.next); }

/* Points at one place of the list of notices. */
void LifeNoticeEntryListIter_Set(int* arg0, int arg1) { *(int *)&((LifeNoticeEntryList *)arg0)->vtbl = arg1; }

#pragma dont_inline on
/* Gives the place after the last one of the list of notices. */
void LifeNoticeEntryList_GetEnd(void *arg0, void *arg1) { LifeNoticeEntryListIter_Set((int *)arg0, (int)&((LifeNoticeEntryList *)arg1)->lifeNoticeEntryListNode); }
#pragma dont_inline reset

typedef struct LifeNoticeEntryListIter {
    /* 00 */ void *unk0;
} LifeNoticeEntryListIter;

/* Tells if two places of the list of notices are different. */
int LifeNoticeEntryListIter_NotEqual(void *arg0, void *arg1) { return (int)((LifeNoticeEntryListIter *)arg0)->unk0 != *(int *)arg1; }

#pragma cplusplus on
struct V4BDFC8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma dont_inline on
/* Deletes the notices of the home screen and what it holds. */
void *LifeNoticeList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ComposedPictureHolder_Destroy(&((LifeNoticeList *)arg0)->composedPicture, -1);
        NumberPaneList_Destroy(((LifeNoticeList *)arg0)->numberPaneList, -1);
        Picture_Destroy(&((LifeNoticeList *)arg0)->picture, -1);
        Pane_Destroy(&((LifeNoticeList *)arg0)->pane, -1);
        LifeNoticeEntryList_Destroy(&((LifeNoticeList *)arg0)->lifeNoticeEntries, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Prepares the place of the notices of the home screen. */
extern "C" void LifeNoticeList_Build(u8 *self) {
    Pane_SetRoot(self, 0);
    Screen_AttachNode(&((LifeNoticeList *)self)->picture, self);
    Pane_SetRoot(self + OFFSET_OF(LifeNoticeList, picture), 0);
    ((V4BDFC8 *)(self + OFFSET_OF(LifeNoticeList, picture)))->vf10(0);
    Screen_AttachNode(&((LifeNoticeList *)self)->pane, self + OFFSET_OF(LifeNoticeList, picture));
    Pane_SetRoot(self + OFFSET_OF(LifeNoticeList, pane), 0);
    ComposedPictureHolder_Set(&((LifeNoticeList *)self)->composedPicture, SurfBuilder_Create(0x40));
    ((LifeNoticeList *)self)->place = Layout_GetPlace(FILE_mylife_main, 0x4000004c)[1];
    ((LifeNoticeList *)self)->place -= Layout_GetPlace(FILE_mylife_main, 0x40000048)[1];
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
    LifeNoticeEntryList_GetBegin(&a, &((LifeNoticeList *)arg0)->lifeNoticeEntries);
    LifeNoticeEntryListIter_Copy(&it, &a);
    while (LifeNoticeEntryList_GetEnd(&d, arg0 + OFFSET_OF(LifeNoticeList, lifeNoticeEntries)), LifeNoticeEntryListIter_NotEqual(&it, &d)) {
        LifeNotice_Copy(tmp, (s32 *)LifeNoticeEntryListIter_GetValue(&it));
        if (tmp[0] == *arg1) {
            LifeNoticeEntryList_Erase(&c, arg0 + OFFSET_OF(LifeNoticeList, lifeNoticeEntries), (L5D0D0_Node **)LifeNoticeEntryListIter_MakeConst(&b, &it));
            LifeNoticeEntryListIter_Copy(&it, &c);
        } else {
            LifeNoticeEntryListIter_Next(&it);
        }
    }
    LifeNoticeEntryList_PushBack(arg0 + OFFSET_OF(LifeNoticeList, lifeNoticeEntries), (const Unk4BE2C4Entry *)arg1);
    LifeNoticeList_Draw(arg0);
}

#pragma cplusplus reset

#pragma dont_inline reset

/* Leaves a place of the list of notices pointing at nothing. */
void LifeNoticeEntryListIter_InitNull(s32 *arg0) {
    ((LifeNoticeEntryListIter *)arg0)->unk0 = 0;
}

/* Copies one place of the list of notices. */
void LifeNoticeEntryListIter_Copy(s32 *arg0, s32 *arg1) { *(s32 *)&((LifeNoticeEntryListIter *)arg0)->unk0 = (s32)((LifeNoticeEntryListIter *)arg1)->unk0; }

#pragma cplusplus on
#pragma dont_inline on
class V4BE18C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Gives what is kept at one place of the list of notices. */
extern "C" void *LifeNoticeEntryListIter_GetValue(void *arg0) {
    return (((V4BE18C *)((LifeNoticeEntryListIter *)arg0)->unk0))->vf14();
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Copies one notice of the home screen. */
void LifeNotice_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Copies a place of the list of notices to take that notice out. */
s32 *LifeNoticeEntryListIter_MakeConst(s32 *arg0, s32 *arg1) { *(s32 *)&((LifeNoticeEntryListIter *)arg0)->unk0 = *arg1; return arg0; }

typedef struct L5D0D0_Node L5D0D0_Node;
struct L5D0D0_Node { void **vtable; L5D0D0_Node *prev; L5D0D0_Node *next; };
L5D0D0_Node *LifeNoticeEntryListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma cplusplus on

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
    ((LifeNoticeEntryList *)arg1)->unk18 -= 1;
}
#pragma cplusplus reset
#pragma dont_inline reset
/* Gives the entry at a place of the list of notices. */
L5D0D0_Node *LifeNoticeEntryListIter_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

#pragma cplusplus on
class Obj4BE280 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Moves on to the next entry of the list of notices. */
extern "C" void *LifeNoticeEntryListIter_Next(void *arg0) {
    *(void **)arg0 = (((Obj4BE280 *)((LifeNoticeEntryListIter *)arg0)->unk0))->vf10();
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
    *(void **)((char *)value + 4) = ((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode.previous;
    *(void **)((char *)value + 8) = &((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode;
    *(void **)((char *)((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode.previous + 8) = value;
    ((LifeNoticeEntryList *)arg0)->lifeNoticeEntryListNode.previous = value;
    *(unsigned int *)((u8 *)&((LifeNoticeEntryList *)arg0)->unk18) += 1;
}

/* Makes one entry of the list of notices with its value. */
void *LifeNoticeEntryListNode_Create(void *arg0, const Unk4BE2C4Entry arg1) {
    LifeNoticeEntryListNode_InitBase(arg0);
    ((LifeNoticeEntryListNode *)arg0)->vtbl = ((unsigned char *)lbl_1_data_13DEF8);
    *(Unk4BE2C4Entry *)&((LifeNoticeEntryListNode *)arg0)->objC[0] = arg1;
    ((LifeNoticeEntryListNode *)arg0)->next = arg0;
    ((LifeNoticeEntryListNode *)arg0)->previous = arg0;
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
extern "C" void NumberText_SetAlign(void *, s32);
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
    LifeNoticeEntryList_GetBegin(beg, &((LifeNoticeList *)self)->lifeNoticeEntries);
    LifeNoticeEntryListIter_Copy(it, beg);
    SurfBuilder_Clear(ComposedPictureHolder_Get(&((LifeNoticeList *)self)->composedPicture));
    ((V4BE3AC *)(&((LifeNoticeList *)self)->picture))->v10(0);
    ((V4BE3AC *)(((LifeNoticeList *)self)->numberPaneList))->v18();
    for (n = 0; LifeNoticeEntryList_GetEnd(end, self + OFFSET_OF(LifeNoticeList, lifeNoticeEntries)), LifeNoticeEntryListIter_NotEqual(it, end); LifeNoticeEntryListIter_Next(it), n++) {

        LifeNotice_Copy(tmp, (s32 *)LifeNoticeEntryListIter_GetValue(it));
        s32 k = tmp[0];
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeNoticeList, composedPicture)), FILE_mylife_main,
            tblC4BE3AC[lbl_1_data_13DD90[k]], 0, (s16)(n * ((LifeNoticeList *)self)->place));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeNoticeList, composedPicture)), FILE_mylife_main, tblB4BE3AC[k], 0,
            (s16)(n * ((LifeNoticeList *)self)->place));
        if (k >= 3) {
            p = NumberText_Create(self + OFFSET_OF(LifeNoticeList, pane), 2, 0x10);
            Pane_SetRoot(p, 0);
            NumberText_SetColor(p, tblD4BE3AC[lbl_1_data_13DD90[k]]);
            NumberText_SetAlign(p, 1);
            NumberText_SetValue(p, tmp[1], 1, 0);
            s16 *q = Layout_GetPlace(FILE_mylife_main, tblE4BE3AC[k][0]);
            Pane_SetPosXY(p, q[0], q[1] + n * ((LifeNoticeList *)self)->place);
            ((V4BE3AC *)(self + OFFSET_OF(LifeNoticeList, numberPaneList)))->v10(p);
        }
    }
    if (n != 0) {
        Picture_SetData(self + OFFSET_OF(LifeNoticeList, picture), SurfBuilder_Build(ComposedPictureHolder_Get(self + OFFSET_OF(LifeNoticeList, composedPicture)), 1));
        ((V4BE3AC *)(self + OFFSET_OF(LifeNoticeList, picture)))->v10((void *)1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset

/* Gives the entry before this one in the list of notices. */
int LifeNoticeEntryListNode_GetPrevious(int* arg0) { return (int)((LifeNoticeEntryListNode *)arg0)->previous; }

/* Gives the entry after this one in the list of notices. */
s32 LifeNoticeEntryListNode_GetNext(void *arg0) {
    return (s32)((LifeNoticeEntryListNode *)arg0)->next;
}

/* Gives what one entry of the list of notices keeps. */
void *LifeNoticeEntryListNode_GetValue(void *arg0) {
    return (((LifeNoticeEntryListNode *)arg0)->objC);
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

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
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
