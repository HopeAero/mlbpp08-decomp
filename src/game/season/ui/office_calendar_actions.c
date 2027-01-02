/* OfficeCalendarActionMap and OfficeCalendarActionIcons. Code from 0x694114 to 0x694E90 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/roster/pitch_chart.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/surf_builder.h"

/* Office Calendar Action Icons: 0x100 bytes. */
#include "game/season/ui/office_calendar_action_icons_data.h"

/* Office Calendar Action Map: 0x18 bytes. */
typedef struct OfficeCalendarActionMap {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0x10];
} OfficeCalendarActionMap;
typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

extern void *lbl_1_data_15F308[];
void *OfficeCalendarActionMap_Init(void *arg0);
void *OfficeCalendarActionMap_RemoveAll(void *arg0);
extern u32 lbl_1_data_15F304;
extern s32 Pane_SetPos(void *);
void OfficeCalendarActionIcons_RefreshArtwork(u8 *arg0);
void OfficeCalendarActionMap_InsertCursor(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
void OfficeCalendarActionMap_DestroySubtree(D8008_Tree *tree, D8008_Node *node);
void *OfficeDivisionStandings_Init(void *arg0, void *arg1, void *arg2);
s32 OfficeDivisionStandings_Build(u8 *, void *);
extern void *OfficeCalendarActionIcons_Init(u8 *, void *);
int OfficeCalendarActionIcons_Build(OfficeCalendarActionIcons *, void *arg1);
#pragma optimize_for_size on

#pragma dont_inline on

#pragma optimize_for_size off
#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off
#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern void *OfficeCalendarActionIcons_Destroy(u8 *arg0, s32 arg1);
extern void *OfficeCalendarActionMap_Destroy(void *arg0, int arg1);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

/* Initializes the icon panel and its action code map. */
void *OfficeCalendarActionIcons_Init(u8 *arg0, void *arg1) {
    Pane_Create(arg0);
    ((OfficeCalendarActionIcons *)arg0)->vtable = ((u8 *)lbl_1_data_15F308);
    *(s32 *)((u8 *)&((OfficeCalendarActionIcons *)arg0)->unkDC) = 0;
    *(s32 *)((u8 *)&((OfficeCalendarActionIcons *)arg0)->unkE0) = 0;
    *(s32 *)((u8 *)&((OfficeCalendarActionIcons *)arg0)->surfBuilder) = 0;
    OfficeCalendarActionMap_Init(((OfficeCalendarActionIcons *)arg0)->objE8);
    *(void **)((u8 *)&((OfficeCalendarActionIcons *)arg0)->unkF8) = arg1;
    OfficeCalendarActionMap_RemoveAll(arg0 + OFFSET_OF(OfficeCalendarActionIcons, objE8));
    return arg0;
}

#pragma cplusplus on
/* Releases the calendar icon panel's controls and action code map. */
extern "C" void *OfficeCalendarActionIcons_Destroy(u8 *arg0, s32 arg1) {
    extern void *OfficeCalendarActionMap_Destroy(void *, int);
    if (arg0 != 0) {
        VObj08 *a = ((VObj08 *)((OfficeCalendarActionIcons *)arg0)->unkE0);
        ((OfficeCalendarActionIcons *)arg0)->vtable = ((u8 *)lbl_1_data_15F308);
        if (a != 0) {
            if (a != 0) {
                a->vf08(1);
            }
            ((OfficeCalendarActionIcons *)arg0)->unkE0 = 0;
        }
        VObj08 *b = ((VObj08 *)((OfficeCalendarActionIcons *)arg0)->unkDC);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            ((OfficeCalendarActionIcons *)arg0)->unkDC = 0;
        }
        VObj08 *c = ((VObj08 *)((OfficeCalendarActionIcons *)arg0)->surfBuilder);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            ((OfficeCalendarActionIcons *)arg0)->surfBuilder = 0;
        }
        OfficeCalendarActionMap_RemoveAll(((OfficeCalendarActionIcons *)arg0)->objE8);
        OfficeCalendarActionMap_Destroy(arg0 + OFFSET_OF(OfficeCalendarActionIcons, objE8), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void *Picture_Create(void *);
/* Creates the display child used for the calendar action artwork. */
int OfficeCalendarActionIcons_Build(OfficeCalendarActionIcons *self, void *arg1) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = Pane_Create(p);
    }
    self->unkDC = p;
    Screen_AttachNode(p, arg1);
    Pane_SetRoot(self->unkDC, 0);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    self->unkE0 = p;
    Screen_AttachNode(p, self->unkDC);
    Pane_SetRoot(self->unkE0, 0);
    return 1;
}

/* Registers an action code and refreshes its icon display. */
void OfficeCalendarActionIcons_AddAction(u8 *arg0, s32 arg1) {
    s32 out;
    s32 tmp = arg1;
    OfficeCalendarActionMap_InsertCursor(&out, ((OfficeCalendarActionIcons *)arg0)->objE8, &tmp, &lbl_1_data_15F304);
    OfficeCalendarActionIcons_RefreshArtwork(arg0);
}

/* Passes the new position to the calendar action panel child. */
void OfficeCalendarActionIcons_SetPanelPosition(OfficeCalendarActionIcons *self, void *arg1) {
    void *p = self->unkDC;
    if (p != 0) {
        Pane_SetPos(p);
    }
}

int OfficeCalendarActionIcons_BuildIconArtwork(u8 *arg0);
/* Rebuilds and applies the artwork for the active calendar actions. */
void OfficeCalendarActionIcons_RefreshArtwork(u8 *arg0) {
    OfficeCalendarActionIcons *self = (OfficeCalendarActionIcons *)arg0;
    if (self->unkE0 != 0) {
        Picture_SetData(self->unkE0, (s32)OfficeCalendarActionIcons_BuildIconArtwork((u8 *)self));
    }
}

#pragma cplusplus on
extern "C" void OfficeCalendarActionMap_CursorBegin(void *, void *);
extern "C" void OfficeCalendarActionMap_CursorEnd(void *);
extern "C" int OfficeCalendarActionMap_CursorNotEqual(void);
extern "C" int OfficeCalendarActionMap_CursorGet(int *);
extern "C" int *OfficeCalendarActionMap_CursorAdvance(int *);
extern "C" f32 OfficeCalendarActionIcons_GetIconSpacing(void);
extern "C" s32 lbl_1_data_15F2D0[13];
/* Draws the active action icons in order up to the display limit. */
extern "C" int OfficeCalendarActionIcons_BuildIconArtwork(u8 *arg0) {
    int it;
    int end;
    s32 i;
    if (((OfficeCalendarActionIcons *)arg0)->surfBuilder == 0) {
        ((OfficeCalendarActionIcons *)arg0)->surfBuilder = SurfBuilder_Create(0x40);
    }
    i = 0;
    for (OfficeCalendarActionMap_CursorBegin(&it, ((OfficeCalendarActionIcons *)arg0)->objE8);
         ((void (*)(void *, void *))OfficeCalendarActionMap_CursorEnd)(&end, arg0 + OFFSET_OF(OfficeCalendarActionIcons, objE8)), ((int (*)(void *, void *))OfficeCalendarActionMap_CursorNotEqual)(&it, &end);
         OfficeCalendarActionMap_CursorAdvance(&it)) {
        if (((OfficeCalendarActionIcons *)arg0)->unkF8 <= i) {
            break;
        }
        SurfBuilder_AddFromFileAt(((OfficeCalendarActionIcons *)arg0)->surfBuilder, FILE_season_main,
            lbl_1_data_15F2D0[*(s32 *)OfficeCalendarActionMap_CursorGet(&it)], 0,
            i * OfficeCalendarActionIcons_GetIconSpacing());
        i++;
    }
    return (s32)SurfBuilder_Build(((OfficeCalendarActionIcons *)arg0)->surfBuilder, 1);
}
#pragma cplusplus reset
/* Tests whether two cursors point to different entries. */
int OfficeCalendarActionMap_CursorNotEqual(void) {
    return !OfficeCalendarActionMap_CursorEqual();
}

/* Tests whether two cursors point to the same entry. */
int OfficeCalendarActionMap_CursorEqual(OfficeCalendarActionMap *self, void *arg1) {
    return self->unk0 == *(s32 *)arg1;
}

int OfficeCalendarActionMap_CursorGet(int* arg0) { return *arg0; }

int OfficeCalendarActionMap_Successor(int);
/* Moves a nonempty cursor to the next entry in key order. */
int *OfficeCalendarActionMap_CursorAdvance(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = OfficeCalendarActionMap_Successor(*arg0);
    }
    return arg0;
}

/* Computes vertical spacing between action icons from layout coordinates. */
f32 OfficeCalendarActionIcons_GetIconSpacing(void) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_season_main, 0x400000E8);
    Layout_LoadPoint(b, FILE_season_main, 0x400000EC);
    return b[1] - a[1];
}

extern void *lbl_1_data_15F344[];
void OfficeCalendarActionMap_InitTree(void *arg0);
/* Initializes the map and its tree. */
void *OfficeCalendarActionMap_Init(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15F344);
    OfficeCalendarActionMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *OfficeCalendarActionMap_RemoveAll(void *arg0);
int OfficeCalendarActionMap_DestroyTree(int arg0, int arg1);
/* Destroys the map and releases its entries. */
void *OfficeCalendarActionMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F344);
        OfficeCalendarActionMap_RemoveAll(arg0);
        OfficeCalendarActionMap_DestroyTree((int)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *OfficeCalendarActionMap_Clear(void *);
void OfficeCalendarActionMap_CursorSet(int *, int);
void *OfficeCalendarActionMap_InsertUnique(void *, void *, void *);
/* Returns a cursor for a newly inserted key. */
void OfficeCalendarActionMap_InsertCursor(void *arg0, void *arg1, void *arg2, void *arg3) {
    OfficeCalendarActionMap_CursorSet(arg0, (int)OfficeCalendarActionMap_InsertUnique((char *)arg1 + 4, arg2, arg3));
}

void *OfficeCalendarActionMap_RemoveAll(void *arg0) { extern void *OfficeCalendarActionMap_Clear(void *); return OfficeCalendarActionMap_Clear((char *)arg0 + 4); }

void OfficeCalendarActionMap_CursorSet(int* arg0, int arg1);
D8008_Node *OfficeCalendarActionMap_FirstNode(D8008_Tree *);
/* Initializes the cursor at the first entry by key. */
void OfficeCalendarActionMap_CursorBegin(void *arg0, void *arg1) {
    OfficeCalendarActionMap_CursorSet(arg0, (int)OfficeCalendarActionMap_FirstNode((D8008_Tree *)((char *)arg1 + 4)));
}

void OfficeCalendarActionMap_CursorEnd(void *arg0) {
    OfficeCalendarActionMap_CursorSet(arg0, 0);
}

/* Finds the next entry in key order. */
int OfficeCalendarActionMap_Successor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void OfficeCalendarActionMap_CursorSet(int* arg0, int arg1) { *arg0 = arg1; }

/* Clears the root and count for an empty tree. */
void OfficeCalendarActionMap_InitTree(void *arg0) {
    OfficeCalendarActionMap *self = (OfficeCalendarActionMap *)arg0;
    self->unk0 = 0;
    self->unk4 = 0;
}

/* Releases the tree's entries and optionally frees its storage. */
int OfficeCalendarActionMap_DestroyTree(int arg0, int arg1) {
    if (arg0 != 0) {
        OfficeCalendarActionMap_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void OfficeCalendarActionMap_RecolorAfterInsert(D8008_Tree *tree, D8008_Node *node);
extern void OfficeCalendarActionMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node);
extern D8008_Node *OfficeCalendarActionMap_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
extern int OfficeCalendarActionMap_KeyLess(void *arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on
/* Inserts a new code while rejecting duplicate keys. */
void *OfficeCalendarActionMap_InsertUnique(void *arg0, void *arg1, void *arg2) {
    D8008_Node *parent = 0;
    D8008_Node *node;
    s32 *value = arg2;
    s32 *key = arg1;
    D8008_Tree *tree = arg0;
    node = tree->root;
    while (node != 0) {
        parent = node;
        if (OfficeCalendarActionMap_KeyLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (OfficeCalendarActionMap_KeyLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = OfficeCalendarActionMap_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (OfficeCalendarActionMap_KeyLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            OfficeCalendarActionMap_RecolorAfterInsert(tree, parent);
        }
        if (parent->unk8 == 1) {
            OfficeCalendarActionMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            OfficeCalendarActionMap_RecolorAfterInsert(tree, parent);
        }
        if (parent->unk8 == 1) {
            OfficeCalendarActionMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset
/* Destroys every entry and resets the tree root and count. */
void *OfficeCalendarActionMap_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        OfficeCalendarActionMap_DestroySubtree(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

D8008_Node *OfficeCalendarActionMap_FirstNode(D8008_Tree *);
/* Finds the entry with the smallest key. */
D8008_Node *OfficeCalendarActionMap_FirstNode(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

/* Recolors the parent and children during insertion. */
void OfficeCalendarActionMap_RecolorAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            OfficeCalendarActionMap_RebalanceAfterInsert(tree, node);
        }
    }
}

/* Rotates and recolors the tree after insertion. */
void OfficeCalendarActionMap_RebalanceAfterInsert(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        OfficeCalendarActionMap_RebalanceAfterInsert(tree, a[1]);
    }
}

extern void *lbl_1_data_15F308[];

#pragma dont_inline on
/* Recursively destroys the subtree rooted at a entry. */
void OfficeCalendarActionMap_DestroySubtree(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        OfficeCalendarActionMap_DestroySubtree(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        OfficeCalendarActionMap_DestroySubtree(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

D7CF0_Pair *OfficeCalendarActionMap_InitEntry(D7CF0_Pair *, s32 *, s32 *);
#pragma use_lmw_stmw on
/* Initializes a entry's key, value, color and links. */
D8008_Node *OfficeCalendarActionMap_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    OfficeCalendarActionMap_InitEntry((D7CF0_Pair *)arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

/* Stores a code key and its byte value. */
D7CF0_Pair *OfficeCalendarActionMap_InitEntry(D7CF0_Pair *dst, s32 *__restrict a, s32 *__restrict b) {
    *(s32 *)dst = *a;
    ((u8 *)dst)[4] = *(u8 *)b;
    return dst;
}

/* Compares two action codes as signed integers. */
int OfficeCalendarActionMap_KeyLess(void *arg0, void *arg1, void *arg2)
{
    return *(s32 *)arg1 < *(s32 *)arg2;
}

#pragma cplusplus on
/* Creates the division standings panel used by the Office menu. */
extern "C" void *OfficeDivisionStandings_Create(void *arg0, void *arg1, void *arg2)
{
    VObj694DF8 *obj = (VObj694DF8 *)Memory_New(0x940);
    if (obj != 0) {
        obj = (VObj694DF8 *)OfficeDivisionStandings_Init(obj, arg1, arg2);
    }
    obj->vf20(arg0, -1);
    OfficeDivisionStandings_Build((u8 *)obj, arg0);
    return obj;
}
#pragma cplusplus reset

/* Initializes the standings panel and its two row lists. */
void *OfficeDivisionStandings_Init(void *arg0, void *arg1, void *arg2);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
s32 Pane_SetPos(void *);

s32 OfficeDivisionStandings_Build(u8 *self, void *a);
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;

#pragma cplusplus on

s32 lbl_1_data_15F2D0[13] = {
    0x4000094c, 0x40000994, 0x400008bc, 0x4000070c, 0x40000754, 0x4000079c, 0x400007e4, 0x40000904, 0x4000082c,
    0x40000874, 0x40000a24, 0x40000a6c, 0x40000ab4
};
#pragma explicit_zero_data on
u32 lbl_1_data_15F304 = 0;
#pragma explicit_zero_data reset
void *lbl_1_data_15F308[15] = {
    0, 0, (void *)OfficeCalendarActionIcons_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_15F344[3] = { 0, 0, (void *)OfficeCalendarActionMap_Destroy };
