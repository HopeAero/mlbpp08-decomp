/* SeasonHelpTopicList, SeasonHelpRowList and SeasonHelpPanel. Code from 0x68E9E8 to 0x690194 of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "pair.h"
#include "engine/file/file_data.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/season_mode_tools.h"
#include "game/season/ui/bonus_mark_effect.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/pane.h"
#include "game/season/season_scenes.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
void *SeasonHelpTopicList_Free(void *, int);
void *SeasonHelpTopicList_Create(void *);
void *SeasonHelpTopicList_Destroy(void *, int);
void *SeasonHelpRowList_Create(void *);
void *SeasonHelpRowList_Destroy(void *, int);
int SeasonHelpTopicList_GetCount(int *);
int SeasonHelpRowList_Push();
int SeasonHelpRowList_Clear(void *);
void SeasonHelpPanel_Build(void *, void *);
#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
__declspec(weak) void Math_ClearVec4(void *point) { f32 *v = (f32 *)point; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
extern void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetPicturePosition(void *, s32, u32);
void __destroy_arr(void *, void *, int, int);

void __construct_array(void *, void *, void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
typedef void (Obj68A530::*Obj68A530Fn)();
extern "C" {
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
static inline s32 *at_2_68D994(O68E870 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    Node68D994 *node = (Node68D994 *)&list->holder;
    u32 i;
    for (i = 0; i < n; i++) {
        node = node->next;
    }
    return &node->data[off];
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
    void Pane_SetPos(void *, void *);
    void SeasonLayout_GetPicturePosition(void *, s32, u32);
}

#pragma cplusplus reset

extern Tbl13BF88 *lbl_1_data_15ED20[];

/* Tells how many pages a help topic of Season has. */
s32 HelpText_CountPages(s32 arg0) {
    return lbl_1_data_15ED20[arg0]->unkC;
}

/* Gives the title of a page of the Season help. */
void *HelpText_GetTitle(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    return FileData_GetAddress(FILE_season_help_code, lbl_1_data_15ED20[arg0]->unk4[arg1]);
}

extern void *lbl_1_data_15EE18[];
/* Gives the text of a page of the Season help. */
void *HelpText_GetBody(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    return FileData_GetAddress(FILE_season_help_code, lbl_1_data_15ED20[arg0]->unk8[arg1]);
}

typedef struct SeasonHelpPanel {
    /* 0000 */ u32 unk0;
    /* 0004 */ u8 pad4[0x3C];
    /* 0040 */ u8 obj40[0x10];
    /* 0050 */ void *unk50;
    /* 0054 */ u8 obj54[0x2580];
    /* 25D4 */ u8 obj25D4[0x120];
    /* 26F4 */ void *unk26F4;
    /* 26F8 */ void *unk26F8;
    /* 26FC */ void *unk26FC;
    /* 2700 */ u32 unk2700;
} SeasonHelpPanel;
void *SeasonHelpPanel_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((SeasonHelpPanel *)arg0)->unk0 = (u32)((u8 *)lbl_1_data_15EE18);
    Math_ClearVec4(((SeasonHelpPanel *)arg0)->obj40);
    __construct_array(((SeasonHelpPanel *)arg0)->obj54, SeasonHelpTopicList_Create, SeasonHelpTopicList_Destroy, 0x320, 0xC);
    SeasonHelpRowList_Create(((SeasonHelpPanel *)arg0)->obj25D4);
    *(u32 *)&((SeasonHelpPanel *)arg0)->unk26F8 = 0;
    *(u32 *)&((SeasonHelpPanel *)arg0)->unk26FC = 0;
    ((SeasonHelpPanel *)arg0)->unk2700 = 0;
    return arg0;
}

void *SeasonHelpTopicList_Init(void *);
typedef struct SeasonHelpTopicList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x300];
    /* 031C */ u32 unk31C;
} SeasonHelpTopicList;
extern void *lbl_1_data_15EE40[];
void *SeasonHelpTopicList_Create(void *arg0) {
    ((SeasonHelpTopicList *)arg0)->unk31C = (u32)((u8 *)lbl_1_data_15EE40);
    SeasonHelpTopicList_Init(arg0);
    return arg0;
}

void *SeasonHelpTopicList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonHelpTopicList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonHelpRowList_Init(void *);
typedef struct SeasonHelpRowList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} SeasonHelpRowList;
extern void *lbl_1_data_15EE34[];
void *SeasonHelpRowList_Create(void *arg0) {
    ((SeasonHelpRowList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_15EE34);
    SeasonHelpRowList_Init(arg0);
    return arg0;
}

void *SeasonHelpRowList_Free(void *, int);
void *SeasonHelpRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonHelpRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonHelpPanel_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonHelpRowList_Destroy(((SeasonHelpPanel *)arg0)->obj25D4, -1);
        __destroy_arr(((SeasonHelpPanel *)arg0)->obj54, SeasonHelpTopicList_Destroy, 0x320, 0xC);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonHelpPanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x2710);
    if (p != 0) {
        p = SeasonHelpPanel_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonHelpPanel_Build(p, arg1);
    }
    return p;
}

typedef struct Arg68F208 {
    s32 a;
    s32 b;
    u8 c;
} Arg68F208;
#pragma cplusplus on
extern "C" void *TabPanel_New(void *, s32, s32);
extern "C" void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void *ScrollList_New(void *, void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void ScrollList_Init(void *, void *, void *, s32, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" s32 lbl_1_data_15EDE8;
struct V68ECEC { f32 v[4]; } __attribute__((aligned(16)));
struct O68ECEC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void SeasonHelpPanel_Build(void *arg0, void *arg1) {
#define self ((u8 *)arg0)
    u8 *data = (u8 *)&lbl_1_data_15EDE8;
    s32 a[15] = { 0x40001be8, 0x40001c30, 0x40001c78, 0x40001cec, 0x40001d34, 0x40001d7c, 0x40001dc4, 0x40001e0c, 0x40001e54, 0x40001e9c, 0x40001ee4, 0x40001f2c, 0x40001f74, 0x400028cc, 0x40001ae4 };
    s32 b[15] = { 0x40002004, 0x4000204c, 0x40002094, 0x40002108, 0x40002150, 0x40002198, 0x400021e0, 0x40002228, 0x40002270, 0x400022b8, 0x40002300, 0x40002348, 0x40002390, 0x40002884, 0x40001b2c };
    s32 c[15] = { 0x40002420, 0x40002468, 0x400024b0, 0x40002524, 0x4000256c, 0x400025b4, 0x400025fc, 0x40002644, 0x4000268c, 0x400026d4, 0x4000271c, 0x40002764, 0x400027ac, 0x4000283c, 0x40001b74 };
    s32 *tbl[3] = { a, b, c };
    u32 i;
    V68ECEC pos;
    V68ECEC pos2;

    *(void **)(self + 0x50) = TabPanel_New(arg1, 3, 0);
    Pane_SetRoot(*(void **)(self + 0x50), 0);
    for (i = 0; i < 3; i++) {
        TabPanel_SetTabPictures(*(void **)(self + 0x50), FILE_season_help, tbl[i], 0xf);
    }
    SeasonHelpArrows_SetButtonPositions(*(void **)(self + 0x50), FILE_season_help, (s32 *)(data + 0x10));
    PageArrows_MoveIconsToLayout(*(void **)(self + 0x50), FILE_season_help, (s32 *)(data + 0x18));
    *(void **)(self + 0x26FC) = PaletteWindow_New(arg1);
    Pane_SetRoot(*(void **)(self + 0x26FC), 0);
    (*(O68ECEC **)(self + 0x26FC))->v10(0);
    *(f32 *)(self + 0x44) = SeasonLayout_GetMarkerHeight(FILE_season_help, *(s32 *)(data + 0x20), *(s32 *)(data + 0x24));
    *(void **)(self + 0x26F4) = ScrollList_New(self, arg1, 0);
    SeasonLayout_GetPicturePosition(&pos, FILE_season_help, *(s32 *)(data + 0x20));
    Pane_SetPos(ScrollListBase_GetContentNode(*(void **)(self + 0x26F4)), &pos);
    *(void **)(self + 0x26F8) = CursorFrame_New(ScrollListBase_GetLayerNode(*(void **)(self + 0x26F4), 0), 0);
    Pane_SetRoot(*(void **)(self + 0x26F8), 0);
    CursorFrame_SetKind(*(void **)(self + 0x26F8), 1);
    SeasonLayout_GetPicturePosition(&pos2, FILE_season_help, *(s32 *)(data + 0x20));
    Pane_SetPos(*(void **)(self + 0x26F8), &pos2);
    {
        s32 r = (s32)Pane_GetPos(*(void **)(self + 0x26F8));
        ScrollList_Init(*(void **)(self + 0x26F4), *(void **)(self + 0x26F8), self + 0x40, r, 8, 8, -1);
    }
    ScrollListBase_AddScrollBarByIds(*(void **)(self + 0x26F4), FILE_season_help, data + 0x28, 1);
    *(void **)(self + 0x2700) = BonusMarkEffect_New();
}
#pragma cplusplus reset
#undef self

int SeasonHelpTopicList_GetSize(int *);
s32 SeasonHelpRowList_GetSize(void *);
int SeasonHelpTopicList_IsEmpty(int *);
void SeasonHelpRowList_Append(void *, void *);
int SeasonHelpTopicList_Add(void *, int);
extern void CursorFrame_FitPicture(void *, void *, s32);
void SeasonHelpPanel_AddTopic(u8 *arg0, int arg1, s32 arg2, s32 arg3, int arg4) {
    void *obj;
    Arg68F208 s;
    int *q;
    if (arg4 != 0) {
        q = (int *)((u8 (*)[0x320])(((SeasonHelpPanel *)arg0)->obj54))[arg1];
        if ((u32)SeasonHelpTopicList_GetSize(q) >= (u32)SeasonHelpRowList_GetSize(((SeasonHelpPanel *)arg0)->obj25D4)) {
            obj = SeasonHelpRow_New(ScrollListBase_GetLayerNode(((SeasonHelpPanel *)arg0)->unk26F4, 3));
            Pane_SetRoot(obj, 0);
            SeasonHelpRow_SetBackground(obj, 0, 0);
            if (SeasonHelpTopicList_IsEmpty(q) != 0) {
                CursorFrame_FitPicture(((SeasonHelpPanel *)arg0)->unk26F8, (void *)SeasonHelpRow_GetPicture(obj), 0);
            }
            SeasonHelpRowList_Append((u8 *)&((SeasonHelpPanel *)arg0)->unk0 + OFFSET_OF(SeasonHelpPanel, obj25D4), &obj);
        }
        s.a = arg2;
        s.b = arg3;
        s.c = arg4;
        SeasonHelpTopicList_Add(q, (int)&s);
    }
}

int SeasonHelpTopicList_GetSize(int *arg0) {
    return SeasonHelpTopicList_GetCount(arg0);
}

s32 SeasonHelpRowList_GetSize(void *arg0) {
    return SeasonHelpRowList_GetCount(arg0);
}

#pragma dont_inline on
s32 PageArrows_GetIndex(void *);
int SeasonHelpTopicList_IsEmpty(int *arg0) {
    return !SeasonHelpTopicList_GetSize(arg0);
}

void SeasonHelpRowList_Append(void *arg0, void *arg1) {
    SeasonHelpRowList_Push(arg0, arg1);
}

int SeasonHelpTopicList_Append(void *arg0, int arg1);
int SeasonHelpTopicList_Add(void *arg0, int arg1) {
    return SeasonHelpTopicList_Append(arg0, arg1);
}

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SeasonHelpRow_ResetMark(void *);
extern "C" void *SeasonHelpTopicList_At(void *arg0, void *arg1);
extern "C" void SeasonHelpRowIter_Copy(void *arg0, void *arg1);
extern "C" void *SeasonHelpRowIter_Get(void *arg0);
extern "C" void SeasonHelpRowIter_Next(s32 *arg0);
extern "C" int SeasonHelpRowIter_NotEqual(void);
extern "C" void SeasonHelpRowList_End(void *arg0, void *arg1);
extern "C" void SeasonHelpRowList_Begin(void *arg0, s32 arg1);
#pragma dont_inline off
#pragma auto_inline on
typedef struct { void *p; } __attribute__((aligned(8))) I68F20C;
typedef struct { u8 *a; void *b; } R68F20C;
typedef struct { u8 d[0x320]; } Q68F20C;
typedef struct { u8 pad[0x54]; Q68F20C q[10]; } S68F20C;
struct C68F20C { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(int); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(int); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int, int); };
static inline void c10_68F20C(void *o, int a) { ((C68F20C *)o)->v10(a); }
static inline void c2C_68F20C(void *o, int a) { ((C68F20C *)o)->v2C(a); }
static inline void c50_68F20C(void *o, int a, int b) { ((C68F20C *)o)->v50(a, b); }
static inline void c40_68F20C(void *o, int a) { ((C68F20C *)o)->v40(a); }
extern s32 lbl_1_data_15EDE8;
extern s32 lbl_1_data_15EDEC[];
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void ScrollList_SetCount(void *, s32, s32);
extern "C" void PaletteWindow_SetPalette(void *, s32, s32);

extern "C" void SeasonHelpPanel_ShowTab(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    R68F20C *e;
    u8 *q;
    u32 i;
    I68F20C it;
    I68F20C end;
    I68F20C tmp;

    ScrollListBase_ClearRows(((char *)((SeasonHelpPanel *)self)->unk26F4));
    q = (u8 *)&((S68F20C *)self)->q[arg1];
    if (SeasonHelpTopicList_IsEmpty((int *)q)) {
        c2C_68F20C(((SeasonHelpPanel *)self)->unk26F4, 0);
        c50_68F20C(((SeasonHelpPanel *)self)->unk26F4, 0, 1);
        Window_Clear(((SeasonHelpPanel *)self)->unk26FC);
        Window_AddText(((SeasonHelpPanel *)self)->unk26FC, FILE_season_help, lbl_1_data_15EDE8, 0, 0);
        PaletteWindow_SetPalette(((SeasonHelpPanel *)self)->unk26FC, FILE_season_help, lbl_1_data_15EDEC[arg1]);
        c10_68F20C(((SeasonHelpPanel *)self)->unk26FC, 1);
    } else {
        c10_68F20C(((SeasonHelpPanel *)self)->unk26FC, 0);
        c2C_68F20C(((SeasonHelpPanel *)self)->unk26F4, 1);
        c50_68F20C(((SeasonHelpPanel *)self)->unk26F4, 1, 1);
        ScrollList_SetCount(((SeasonHelpPanel *)self)->unk26F4, SeasonHelpTopicList_GetSize((int *)q), -1);
        for (SeasonHelpRowList_Begin(&it, (s32)(((SeasonHelpPanel *)self)->obj25D4)); SeasonHelpRowList_End(&end, self + OFFSET_OF(SeasonHelpPanel, obj25D4)), ((int (*)(void *, void *))SeasonHelpRowIter_NotEqual)(&it, &end); SeasonHelpRowIter_Next((s32 *)&it)) {
            c10_68F20C(*(void **)SeasonHelpRowIter_Get(&it), 0);
            SeasonHelpRow_ShowMark(*(u8 **)SeasonHelpRowIter_Get(&it), 0);
        }
        SeasonHelpRowList_Begin(&tmp, (s32)((u8 *)&((SeasonHelpPanel *)self)->unk0 + OFFSET_OF(SeasonHelpPanel, obj25D4)));
        SeasonHelpRowIter_Copy(&it, &tmp);
        for (i = 0; i < SeasonHelpTopicList_GetSize((int *)q); i++, SeasonHelpRowIter_Next((s32 *)&it)) {
            e = (R68F20C *)SeasonHelpTopicList_At(q, (void *)i);
            SeasonHelpRow_ShowMark(*(u8 **)SeasonHelpRowIter_Get(&it), !SeasonMessage_WasDisplayed(e->b));
            ((void (*)(void *, u8 *))SeasonHelpRow_SetTitle)(*(void **)SeasonHelpRowIter_Get(&it), e->a);
            SeasonHelpRow_SetBackground(*(void **)SeasonHelpRowIter_Get(&it), (s32)i % 2, arg1);
            ScrollListBase_AddRowNode(((SeasonHelpPanel *)self)->unk26F4, *(void **)SeasonHelpRowIter_Get(&it), 1);
            SeasonHelpRow_ResetMark(*(S69051C **)SeasonHelpRowIter_Get(&it));
        }
        ScrollList_UpdateVisibleNodes(((SeasonHelpPanel *)self)->unk26F4, 0);
        c40_68F20C(((SeasonHelpPanel *)self)->unk50, arg1);
    }
}
#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset

int SeasonHelpRowIter_NotEqual(void) {
    return !SeasonHelpRowIter_Equal();
}

typedef struct SeasonHelpRowIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SeasonHelpRowIter;
int SeasonHelpRowIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SeasonHelpRowIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SeasonHelpRowIter_Set(void *arg0, s32 arg1, s32 arg2);
s32 SeasonHelpRowList_GetSize(void *);

void SeasonHelpRowList_Begin(void *arg0, s32 arg1) {
    SeasonHelpRowIter_Set(arg0, 0, arg1);
}

void SeasonHelpRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((SeasonHelpRowIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SeasonHelpRowIter *)arg0)->unk4 = arg2;
}

extern void *SeasonHelpRowList_GetAt(void *, void *);
void *SeasonHelpRowIter_Get();
void *SeasonHelpRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SeasonHelpRowIter *)arg0)->unk4);
    register void *value = ((void *)((SeasonHelpRowIter *)base)->unk0);
    return SeasonHelpRowList_GetAt(field, value);
}

void SeasonHelpRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SeasonHelpRowList_End(void *arg0, void *arg1) {
    SeasonHelpRowIter_Set(arg0, SeasonHelpRowList_GetSize(arg1), (s32)arg1);
}

#pragma scheduling off
void SeasonHelpRowIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset

void *SeasonHelpTopicList_Free(void *, int);
extern void *lbl_1_data_15EEF4[];
int SeasonHelpTopicList_Clear(void *);
void *SeasonHelpTopicList_DestroyBlock(void *, s32);

int SeasonHelpTopicList_AddBlock(void *);
void SeasonHelpTopicList_CopyEntry(s32 *, const s32 *);

void *SeasonHelpTopicList_GetAt();

void *SeasonHelpTopicList_At(void *arg0, void *arg1) {
    return SeasonHelpTopicList_GetAt(arg0, arg1);
}

#pragma cplusplus on
struct VObj68F5A8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual s32 vf34();
    virtual void vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" void SeasonHelpPanel_RefreshTab(void *);
extern "C" void SeasonHelpPanel_Update(u8 *arg0) {
    s32 it[2];
    u8 *q;
    u32 i;
    if ((((VObj68F5A8 *)((SeasonHelpPanel *)arg0)->unk26F4))->vf34() != 0 &&
        (((VObj68F5A8 *)((SeasonHelpPanel *)arg0)->unk26F4))->vf3C() == 0) {
        s32 idx = PageArrows_GetIndex(((SeasonHelpPanel *)arg0)->unk50);
        SeasonHelpRowList_Begin(it, (s32)(((SeasonHelpPanel *)arg0)->obj25D4));
        q = (u8 *)(((SeasonHelpPanel *)arg0)->obj54 + idx * 0x320);
        for (i = 0; i < SeasonHelpTopicList_GetSize((int *)q); i++, SeasonHelpRowIter_Next(it)) {
            SeasonHelpRow_AnimateMark(*(u8 **)SeasonHelpRowIter_Get(it));
        }
        if (Input_IsNextTabPressed(0) != 0) {
            (((VObj68F5A8 *)((SeasonHelpPanel *)arg0)->unk50))->vf48();
            SeasonHelpPanel_RefreshTab(arg0);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            (((VObj68F5A8 *)((SeasonHelpPanel *)arg0)->unk50))->vf44();
            SeasonHelpPanel_RefreshTab(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonHelpPanel_Release(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    VObj08 *p;
    p = *(VObj08 **)((u8 *)&((SeasonHelpPanel *)arg0)->unk2700);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)&((SeasonHelpPanel *)arg0)->unk2700) = 0;
    }
    for (SeasonHelpRowList_Begin(it, (s32)(((SeasonHelpPanel *)arg0)->obj25D4));
         SeasonHelpRowList_End(end, arg0 + OFFSET_OF(SeasonHelpPanel, obj25D4)), ((int (*)(void *, void *))SeasonHelpRowIter_NotEqual)(it, end);
         SeasonHelpRowIter_Next(it)) {
        if (*(void **)SeasonHelpRowIter_Get(it) != 0) {
            p = *(VObj08 **)SeasonHelpRowIter_Get(it);
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)SeasonHelpRowIter_Get(it) = 0;
        }
    }
    p = ((VObj08 *)((SeasonHelpPanel *)arg0)->unk26F8);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        ((SeasonHelpPanel *)arg0)->unk26F8 = 0;
    }
    p = ((VObj08 *)((SeasonHelpPanel *)arg0)->unk50);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        ((SeasonHelpPanel *)arg0)->unk50 = 0;
    }
    p = ((VObj08 *)((SeasonHelpPanel *)arg0)->unk26FC);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        ((SeasonHelpPanel *)arg0)->unk26FC = 0;
    }
}
#pragma cplusplus reset

int SeasonHelpRowList_Reset(void *arg0);
int SeasonHelpTopicList_Reset(void *arg0);
#pragma cplusplus on
extern "C" void SeasonHelpPanel_Clear(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    u8 *q;
    s32 i;
    for (SeasonHelpRowList_Begin(it, (s32)(((SeasonHelpPanel *)arg0)->obj25D4));
         SeasonHelpRowList_End(end, arg0 + OFFSET_OF(SeasonHelpPanel, obj25D4)), ((int (*)(void *, void *))SeasonHelpRowIter_NotEqual)(it, end);
         SeasonHelpRowIter_Next(it)) {
        if (*(void **)SeasonHelpRowIter_Get(it) != 0) {
            VObj08 *p = *(VObj08 **)SeasonHelpRowIter_Get(it);
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)SeasonHelpRowIter_Get(it) = 0;
        }
    }
    SeasonHelpRowList_Reset((u8 *)&((SeasonHelpPanel *)arg0)->unk0 + OFFSET_OF(SeasonHelpPanel, obj25D4));
    q = ((SeasonHelpPanel *)arg0)->obj54;
    for (i = 0; i < 3; i++) {
        SeasonHelpTopicList_Reset(q);
        q += 0x320;
    }
    ScrollListBase_ClearRows(((char *)((SeasonHelpPanel *)arg0)->unk26F4));
}
#pragma cplusplus reset

int SeasonHelpRowList_Reset(void *arg0) {
    return SeasonHelpRowList_Clear(arg0);
}

int SeasonHelpTopicList_Reset(void *arg0) {
    return SeasonHelpTopicList_Clear(arg0);
}

int SeasonHelpPanel_GetSelectedMessage(void *arg0) {
    u8 *slot;
    void *b;
    s32 idx;
    idx = PageArrows_GetIndex(((SeasonHelpPanel *)arg0)->unk50);
    b = (void *)ScrollListBase_GetIndex(((SeasonHelpPanel *)arg0)->unk26F4);
    slot = (u8 *)(((SeasonHelpPanel *)arg0)->obj54 + idx * 0x320);
    if (SeasonHelpTopicList_IsEmpty((int *)slot) != 0) {
        return 0xFFFF;
    }
    return *(int *)((u8 *)SeasonHelpTopicList_At(slot, b) + 4);
}

extern s32 gSeasonHelpLastTab;
extern s32 gSeasonHelpLastRow;
void SeasonHelpPanel_ShowTab(void *, s32);

void SeasonHelpPanel_RefreshTab(void *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
    SeasonHelpPanel_ShowTab(arg0, PageArrows_GetIndex(((SeasonHelpPanel *)arg0)->unk50));
}

void SeasonHelpPanel_KeepPlace(void *arg0) {
    gSeasonHelpLastRow = (s32)ScrollListBase_GetIndex(((SeasonHelpPanel *)arg0)->unk26F4);
    gSeasonHelpLastTab = PageArrows_GetIndex(((SeasonHelpPanel *)arg0)->unk50);
}

void SeasonHelpPanel_RestorePlace(void *arg0) {
    SeasonHelpPanel_ShowTab(arg0, gSeasonHelpLastTab);
    ScrollList_SetIndex(((SeasonHelpPanel *)arg0)->unk26F4, gSeasonHelpLastRow, 1, 0);
}

void *SeasonHelpPanel_GetList(void *arg0) {
    return ((SeasonHelpPanel *)arg0)->unk26F4;
}

extern void *lbl_1_data_15EEDC[];
void *SeasonHelpRowList_InitBlock(void *arg0);
void *SeasonHelpRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15EEDC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonHelpRowList_InitBlock(((SeasonHelpRowList *)arg0)->obj10);
    return arg0;
}

int SeasonHelpRowList_Clear(void *);
void *SeasonHelpRowList_DestroyBlock(void *, s32);
void *SeasonHelpRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonHelpRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_15EEDC);
        SeasonHelpRowList_Clear(arg0);
        *(int *)(((char *)((SeasonHelpRowList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SeasonHelpRowList *)arg0)->unk18) = 0;
        SeasonHelpRowList_DestroyBlock(((SeasonHelpRowList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonHelpRowList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonHelpRowList_AddBlock(arg0);
    }
    return 1;
}

void *SeasonHelpRowList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SeasonHelpRowList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int SeasonHelpRowList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SeasonHelpRowList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((SeasonHelpRowList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SeasonHelpRowList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((SeasonHelpRowList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SeasonHelpRowList *)arg0)->unk18 = ((SeasonHelpRowList *)arg0)->obj10;
    ((SeasonHelpRowList *)arg0)->unk14 = ((SeasonHelpRowList *)arg0)->obj10;
    ((SeasonHelpRowList *)arg0)->unk4 = 0;
    ((SeasonHelpRowList *)arg0)->unk8 = 1;
    ((SeasonHelpRowList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SeasonHelpRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SeasonHelpRowList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonHelpRowList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonHelpRowList *)arg0)->obj10;
    *(void **)((char *)((SeasonHelpRowList *)arg0)->unk18 + 4) = node;
    ((SeasonHelpRowList *)arg0)->unk18 = node;
    ((SeasonHelpRowList *)arg0)->unk8 += 1;
    ((SeasonHelpRowList *)arg0)->unkC = 0;
    return 1;
}

void SeasonHelpTopicList_InitBlock(void *arg0);
void *SeasonHelpTopicList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15EEF4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonHelpTopicList_InitBlock(((SeasonHelpTopicList *)arg0)->obj10);
    return arg0;
}

void *SeasonHelpTopicList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15EEF4);
        SeasonHelpTopicList_Clear(arg0);
        *(int *)(((char *)((SeasonHelpTopicList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SeasonHelpTopicList *)arg0)->unk18) = 0;
        SeasonHelpTopicList_DestroyBlock(((SeasonHelpTopicList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonHelpTopicList_Append(void *arg0, int arg1) {
    SeasonHelpTopicList_CopyEntry((s32 *)((char *)((SeasonHelpTopicList *)arg0)->unk18 + ((SeasonHelpTopicList *)arg0)->unkC * 12 + 12), (const s32 *)arg1);
    ((SeasonHelpTopicList *)arg0)->unk4 += 1;
    ((SeasonHelpTopicList *)arg0)->unkC += 1;
    if (((SeasonHelpTopicList *)arg0)->unkC >= 0x40) {
        SeasonHelpTopicList_AddBlock(arg0);
    }
    return 1;
}

void *SeasonHelpTopicList_FindEntry();
void *SeasonHelpTopicList_GetAt(void *arg0, u32 arg1) {
    return SeasonHelpTopicList_FindEntry(arg0, arg1);
}

int SeasonHelpTopicList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SeasonHelpTopicList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((SeasonHelpTopicList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SeasonHelpTopicList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((SeasonHelpTopicList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SeasonHelpTopicList *)arg0)->unk18 = ((SeasonHelpTopicList *)arg0)->obj10;
    ((SeasonHelpTopicList *)arg0)->unk14 = ((SeasonHelpTopicList *)arg0)->obj10;
    ((SeasonHelpTopicList *)arg0)->unk4 = 0;
    ((SeasonHelpTopicList *)arg0)->unk8 = 1;
    ((SeasonHelpTopicList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SeasonHelpTopicList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonHelpTopicList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonHelpTopicList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonHelpTopicList *)arg0)->obj10;
    *(void **)((char *)((SeasonHelpTopicList *)arg0)->unk18 + 4) = node;
    ((SeasonHelpTopicList *)arg0)->unk18 = node;
    ((SeasonHelpTopicList *)arg0)->unk8 += 1;
    ((SeasonHelpTopicList *)arg0)->unkC = 0;
    return 1;
}

void SeasonHelpTopicList_CopyEntry(s32 *__restrict dst, const s32 *__restrict src) {
    dst[0] = src[0];
    dst[1] = src[1];
    ((u8 *)dst)[8] = ((const u8 *)src)[8];
}

extern void *lbl_1_data_15EF00[];
void SeasonHelpTopicList_InitBlock(void *arg0) {
    ((SeasonHelpTopicList *)arg0)->unk0 = ((u32 *)lbl_1_data_15EF00);
    ((SeasonHelpTopicList *)arg0)->unk8 = (s32)arg0;
    ((SeasonHelpTopicList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SeasonHelpTopicList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((SeasonHelpTopicList *)arg0)->unk4);
        *(void **)arg0 = ((u32 *)lbl_1_data_15EF00);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((SeasonHelpTopicList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15EEE8[];
void *SeasonHelpRowList_InitBlock(void *arg0) {
    ((SeasonHelpRowList *)arg0)->unk0 = ((u32 *)lbl_1_data_15EEE8);
    ((SeasonHelpRowList *)arg0)->unk8 = (s32)arg0;
    ((SeasonHelpRowList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonHelpRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((SeasonHelpRowList *)arg0)->unk4);
        ((SeasonHelpRowList *)arg0)->unk0 = ((u32 *)lbl_1_data_15EEE8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((SeasonHelpRowList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *SeasonHelpTopicList_FindEntry();
void *SeasonHelpTopicList_FindEntry(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = ((SeasonHelpTopicList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

#pragma cplusplus on

extern u8 lbl_1_rodata_41598[];
extern u8 lbl_1_rodata_415A8[];
extern u8 lbl_1_rodata_415B8[];
extern u8 lbl_1_rodata_415C8[];
extern u8 lbl_1_rodata_415D8[];
extern u8 lbl_1_rodata_415E8[];
extern u8 lbl_1_rodata_415F8[];
extern u8 lbl_1_rodata_41608[];
extern u8 lbl_1_rodata_41618[];
extern u8 lbl_1_rodata_41628[];
extern u8 lbl_1_rodata_41638[];
extern u8 lbl_1_rodata_41648[];
extern u8 lbl_1_rodata_41658[];
extern u8 lbl_1_rodata_41668[];
extern u8 lbl_1_rodata_41678[];
extern u8 lbl_1_rodata_41688[];
extern u8 lbl_1_rodata_41698[];
extern u8 lbl_1_rodata_416A8[];
extern u8 lbl_1_rodata_416B8[];
extern u8 lbl_1_rodata_416C8[];
extern u8 lbl_1_rodata_416D8[];
extern u8 lbl_1_rodata_416E8[];
extern u8 lbl_1_rodata_416F8[];
extern u8 lbl_1_rodata_41708[];
extern u8 lbl_1_rodata_41718[];
extern u8 lbl_1_rodata_41728[];
extern u8 lbl_1_rodata_41738[];
extern u8 lbl_1_rodata_41748[];
extern u8 lbl_1_rodata_41758[];
extern u8 lbl_1_rodata_41768[];
extern u8 lbl_1_rodata_41778[];
extern u8 lbl_1_rodata_41788[];
extern u8 lbl_1_rodata_41798[];
extern u8 lbl_1_rodata_417A8[];
extern u8 lbl_1_rodata_417B8[];
extern u8 lbl_1_rodata_417C8[];
extern u8 lbl_1_rodata_417D8[];
extern u8 lbl_1_rodata_417E8[];
extern u8 lbl_1_rodata_417F8[];
extern u8 lbl_1_rodata_41808[];
extern u8 lbl_1_rodata_41818[];
extern u8 lbl_1_rodata_41828[];
extern u8 lbl_1_rodata_41838[];
extern u8 lbl_1_rodata_41848[];
extern u8 lbl_1_rodata_41858[];
extern u8 lbl_1_rodata_41868[];
extern u8 lbl_1_rodata_41878[];
extern u8 lbl_1_rodata_41888[];
extern u8 lbl_1_rodata_41898[];
Tbl13BF88 * lbl_1_data_15ED20[50] = {
    (Tbl13BF88 *)&lbl_1_rodata_41598, (Tbl13BF88 *)&lbl_1_rodata_415A8, (Tbl13BF88 *)&lbl_1_rodata_415B8,
    (Tbl13BF88 *)&lbl_1_rodata_415C8, (Tbl13BF88 *)&lbl_1_rodata_415D8, (Tbl13BF88 *)&lbl_1_rodata_415E8,
    (Tbl13BF88 *)&lbl_1_rodata_415F8, (Tbl13BF88 *)&lbl_1_rodata_41608, (Tbl13BF88 *)&lbl_1_rodata_41618,
    (Tbl13BF88 *)&lbl_1_rodata_41628, (Tbl13BF88 *)&lbl_1_rodata_41638, (Tbl13BF88 *)&lbl_1_rodata_41648,
    (Tbl13BF88 *)&lbl_1_rodata_41658, (Tbl13BF88 *)&lbl_1_rodata_41668, (Tbl13BF88 *)&lbl_1_rodata_41678,
    (Tbl13BF88 *)&lbl_1_rodata_41688, (Tbl13BF88 *)&lbl_1_rodata_41698, (Tbl13BF88 *)&lbl_1_rodata_416A8,
    (Tbl13BF88 *)&lbl_1_rodata_416B8, (Tbl13BF88 *)&lbl_1_rodata_416C8, (Tbl13BF88 *)&lbl_1_rodata_416D8,
    (Tbl13BF88 *)&lbl_1_rodata_416E8, (Tbl13BF88 *)&lbl_1_rodata_416F8, (Tbl13BF88 *)&lbl_1_rodata_41708,
    (Tbl13BF88 *)&lbl_1_rodata_41718, (Tbl13BF88 *)&lbl_1_rodata_41728, (Tbl13BF88 *)&lbl_1_rodata_41738,
    (Tbl13BF88 *)&lbl_1_rodata_41748, (Tbl13BF88 *)&lbl_1_rodata_41758, (Tbl13BF88 *)&lbl_1_rodata_41768,
    (Tbl13BF88 *)&lbl_1_rodata_41778, (Tbl13BF88 *)&lbl_1_rodata_41788, (Tbl13BF88 *)&lbl_1_rodata_41798,
    (Tbl13BF88 *)&lbl_1_rodata_417A8, (Tbl13BF88 *)&lbl_1_rodata_417B8, (Tbl13BF88 *)&lbl_1_rodata_417C8,
    (Tbl13BF88 *)&lbl_1_rodata_417D8, (Tbl13BF88 *)&lbl_1_rodata_417E8, (Tbl13BF88 *)&lbl_1_rodata_417F8,
    (Tbl13BF88 *)&lbl_1_rodata_41808, (Tbl13BF88 *)&lbl_1_rodata_41818, (Tbl13BF88 *)&lbl_1_rodata_41828,
    (Tbl13BF88 *)&lbl_1_rodata_41838, (Tbl13BF88 *)&lbl_1_rodata_41848, (Tbl13BF88 *)&lbl_1_rodata_41858,
    (Tbl13BF88 *)&lbl_1_rodata_41868, (Tbl13BF88 *)&lbl_1_rodata_41878, (Tbl13BF88 *)&lbl_1_rodata_41888,
    (Tbl13BF88 *)&lbl_1_rodata_41898, 0
};
s32 lbl_1_data_15EDE8 = 0x40002970;
s32 lbl_1_data_15EDEC[11] = {
    0x40000880, 0x40000aa0, 0x40000cc0, 0x40000db8, 0x40000dbc, 0x40000db0, 0x40000db4, 0x40000dc8, 0x40000dcc,
    0x40000dc0, 0x40000dc4
};
void *lbl_1_data_15EE18[7] = {
    0, 0, (void *)SeasonHelpPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpPanel_Update, (void *)SeasonHelpPanel_Release
};
void *lbl_1_data_15EE34[3] = { 0, 0, (void *)SeasonHelpRowList_Destroy };
void *lbl_1_data_15EE40[39] = {
    0, 0, (void *)SeasonHelpTopicList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_15EEDC[3] = { 0, 0, (void *)SeasonHelpRowList_Free };
void *lbl_1_data_15EEE8[3] = { 0, 0, (void *)SeasonHelpRowList_DestroyBlock };
void *lbl_1_data_15EEF4[3] = { 0, 0, (void *)SeasonHelpTopicList_Free };
void *lbl_1_data_15EF00[4] = { 0, 0, (void *)SeasonHelpTopicList_DestroyBlock, 0 };
s32 gSeasonHelpLastTab;
s32 gSeasonHelpLastRow;
