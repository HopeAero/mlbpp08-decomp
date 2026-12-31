/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void TextWindow_SetSpeed(void *, s32);
extern void SeasonHelpWindow_ShowPage(void *, s32);
int ListCursorHolder_Access(int *);
unsigned int SeasonHelpWindow_IsVisible(char *arg0);
extern void *Picture_AddFromFile(void *, s32, u32, u32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern unsigned int Node_IsVisible(void *);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
#pragma cplusplus reset
extern void Pane_SetPos();
extern void Pane_SetRoot(void *, s32);
extern void *WindowHolder_Access(void *);
#pragma cplusplus on
class VCls5BAB {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(s32, s32);
};
inline s32 Call5BABvf1C(void *o, void *a, s32 b) {
    return ((VCls5BAB *)o)->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;

extern void **LifeHelpTextWindow_Create(void **);
extern void *ListCursorHolder_Access_5C1204(void *);
extern s32 ListCursor_GetIndex(void *);
extern void HelpText_GetTitle(void *, s32);
extern void SeasonHelpWindow_Build(void *, void *);
s32 SeasonHelpWindow_GetPage(char *arg0);
Unk8003E330* HelpTextWindow_Create(Unk8003E330* arg0);
extern void Memory_Delete(void *);

extern void *lbl_1_data_14FC08[];
extern void *SeasonHelpWindow_Create(void*);
extern void *lbl_1_data_14FC38[];
void ButtonBarHolder_Init(int *, int);
void ListCursorHolder_Init(int *, int);
extern void *ButtonBarHolder_Destroy(void *, s32);
extern void *ListCursorHolder_Destroy(void *, s32);
extern void *UpdateTask_Create(void *);
extern void NodeHolder_Init(void *, s32);
extern void fn_1_D87DC(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void PictureHolder_Destroy(void *, s32);
extern void fn_1_D881C(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern void UpdateTask_Destroy(void *, s32);

void WindowHolder_Init(void *, int);
#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
void *Window_New(void);
void WindowHolder_Set(void *, void *);
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct { u8 pad0[0x7D8]; u8 b7D8; u8 pad1[0x89C - 0x7D9]; } Team5BF31C;
typedef struct { u8 pad0[0x6D8]; Team5BF31C teams[2]; } G5BF31C;
extern G5BF31C *gMatch;
static inline Team5BF31C *Get5BF31C(s32 i) { return &gMatch->teams[i]; }

#pragma cplusplus on
#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

u32 shadowTex5C0 = 0x400B8834;
static u32 panelLayout5C0 = 0x40000630;
static u32 cursorTex5C0 = 0x4000066C;
static u32 panelPos5C0 = 0x40000084;
static u32 slotPos5C0[2] = { 0x40000050, 0x40000054 };
static u32 slotFrames5C0[2] = { 0x40000054, 0x40000058 };
static u32 dotTex5C0[3] = { 0x40000080, 0x4000007C, 0x40000078 };
static u32 effectPos5C0 = 0x4000006C;

void *SeasonHelpWindow_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14FC38);
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    NodeHolder_Init((u8 *)arg0 + 0x3C, 0);
    WindowHolder_Init((u8 *)arg0 + 0x40, 0);
    ListCursorHolder_Init((int *)((u8 *)arg0 + 0x44), 0);
    fn_1_D87DC((u8 *)arg0 + 0x48, 0);
    PictureHolder_Init((u8 *)arg0 + 0x4C, 0);
    ButtonBarHolder_Init((int *)((u8 *)arg0 + 0x50), 0);
    return arg0;
}

void *SeasonHelpWindow_Destroy(void *arg0, int arg1) {
    if (arg0 != NULL) {
        ButtonBarHolder_Destroy((u8 *)arg0 + 0x50, -1);
        PictureHolder_Destroy((u8 *)arg0 + 0x4C, -1);
        fn_1_D881C((u8 *)arg0 + 0x48, -1);
        ListCursorHolder_Destroy((u8 *)arg0 + 0x44, -1);
        WindowHolder_Destroy((u8 *)arg0 + 0x40, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x3C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
void SeasonHelpWindow_FillButtons(u8 *);
void *NodeHolder_Access(void *);
int NodeHolder_Get(int *);
void Window_AddText(void *, s32, s32, s32, s32);
void *fn_1_D88E0(void *);
void *ButtonBarHolder_Access(void *);
void Node_AddChild(); void SeasonMessage_Add(); void NodeHolder_Set(); void TextWindow_SetCursorEnabled(); void TextWindow_SetPos(); void TextWindow_SetClipping(); void TextWindow_SetLineHeight(); void TextWindow_SetWaitMarkEnabled(); void TextWindow_SetBaseColor(); void WindowHolder_Get(); void PictureHolder_Set(); void ScrollPageCounter_New(); void ScrollPageCounter_SetAlign(); void ScrollPageCounter_SetPositions(); void ScrollPageCounter_SetColor(); void ButtonBar_New(); void ButtonBar_SetPos(); void ListCursor_SetHorizontalMode(); void ListCursor_Create(); void fn_1_D890C();
typedef struct VObjDel44E4D4 VObjDel44E4D4;
void ButtonBarHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
void ListCursorHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
struct T5C07A0 { s32 x, y; };
extern const struct T5C07A0 slotOrder5C0[2] ;
#define V(f) ((void *(*)())(f))
#define N(f) ((void (*)())(f))
#pragma dont_inline on
void SeasonHelpWindow_Build(void *arg0, void *arg1) {
    s32 i;
    void *h;
    u8 *self = (u8 *)arg0;
    f32 v2[4] __attribute__((aligned(16)));
    f32 v0[4] __attribute__((aligned(16)));
    N(NodeHolder_Set)(self + 0x3c, V(Node_AddChild)(arg1));
    SeasonLayout_GetPicturePosition(v0, 0xf2e, panelPos5C0);
    N(Pane_SetPos)(V(NodeHolder_Access)(self + 0x3c), v0);
    N(WindowHolder_Set)(self + 0x40, V(Window_New)(V(NodeHolder_Get)(self + 0x3c)));
    N(Window_AddText)(V(WindowHolder_Access)(self + 0x40), 0xf2e, panelLayout5C0, 0, 0);
    for (i = 0; i < 2; i++) {
        h = V(SeasonMessage_Add)(self, V(WindowHolder_Get)(self + 0x40), slotOrder5C0[i].y, slotOrder5C0[i].x, 0);
        ((void **)(self + 0x54))[i] = h;
        {
            f32 v1[4] __attribute__((aligned(16)));
            SeasonLayout_GetPicturePosition(v1, 0xf2e, slotPos5C0[i]);
            N(TextWindow_SetPos)(h, v1);
        }
        N(TextWindow_SetWaitMarkEnabled)(h, 0);
        N(TextWindow_SetLineHeight)(h, 0xf2e, slotFrames5C0);
        N(TextWindow_SetBaseColor)(h, 0xd02a);
        N(TextWindow_SetCursorEnabled)(h, 0);
        N(TextWindow_SetSpeed)(h, 3);
        N(TextWindow_SetClipping)(h, 0);
    }
    N(fn_1_D890C)(self + 0x48, V(ScrollPageCounter_New)(V(WindowHolder_Get)(self + 0x40)));
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(self + 0x48), 0, 2);
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(self + 0x48), 1, 2);
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(self + 0x48), 2, 1);
    N(ScrollPageCounter_SetPositions)(V(fn_1_D88E0)(self + 0x48), 0xf2e, dotTex5C0);
    N(ScrollPageCounter_SetColor)(V(fn_1_D88E0)(self + 0x48), 0);
    N(PictureHolder_Set)(self + 0x4c, V(Picture_AddFromFile)(V(WindowHolder_Get)(self + 0x40), 0xf2e, cursorTex5C0, 0));
    N(ButtonBarHolder_Set)(self + 0x50, V(ButtonBar_New)(V(WindowHolder_Get)(self + 0x40), 0));
    Pane_SetRoot(V(ButtonBarHolder_Access)(self + 0x50), 0);
    SeasonLayout_GetPicturePosition(v2, 0xf2e, effectPos5C0);
    N(ButtonBar_SetPos)(V(ButtonBarHolder_Access)(self + 0x50), v2[0], v2[1]);
    SeasonHelpWindow_FillButtons(self);
    {
        void *q = Memory_New(0x6c);
        if (q != 0) q = V(ListCursor_Create)(q);
        N(ListCursorHolder_Set)(self + 0x44, q);
    }
    N(ListCursor_SetHorizontalMode)(V(ListCursorHolder_Access)(self + 0x44), 0);
}
#pragma dont_inline reset
#undef V
#undef N

extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern s32 ListCursor_GetPreviousIndex(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void SeasonHelpWindow_Update(u8 *arg0) {
    s32 n;
    s32 m;
    s32 i;
    if (SeasonHelpWindow_IsVisible((char *)arg0) != 0) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            ListCursor_MoveLeft((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            n = ListCursor_GetIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            m = ListCursor_GetPreviousIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            if (m != n) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                SeasonHelpWindow_ShowPage(arg0, 0);
            }
        } else if (Input_IsNextTabPressed(0) != 0) {
            ListCursor_MoveRight((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            n = ListCursor_GetIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            m = ListCursor_GetPreviousIndex((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)));
            if (m != n) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                SeasonHelpWindow_ShowPage(arg0, 0);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            for (i = 0; i < 2; i++) {
                TextWindow_SetSpeed(*(void **)(arg0 + 0x54), 4);
                arg0 += 4;
            }
        }
    }
}

#pragma dont_inline reset

#pragma cplusplus on
class VCls5C0B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual int vf24();
    virtual s32 vf28();
    virtual s32 vf2C();
};
#pragma cplusplus reset
extern void TextWindow_SetText(void *, s32, s32, s32, s32);
extern void ScrollPageCounter_SetCurrent(void *, s32);
extern void *ButtonBarHolder_Access(void *);
int ListCursorHolder_Access(int *);
extern void ButtonBar_Clear(void *);
extern void ButtonBar_AddItem(void *, s32);
extern void ButtonBar_AddPicture(void *, s32, s32);
extern void ButtonBar_AddLabel(void *, s32, s32, s32);
extern void ButtonBar_Finish(void *);
extern void SeasonHelpWindow_ShowPage(void *, s32);
extern void ScrollPageCounter_SetTotal(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
void fn_1_5C0B60(void) {
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void SeasonHelpWindow_FillButtons(u8 *arg0) {
    ButtonBar_Clear(ButtonBarHolder_Access(arg0 + 0x50));
    ButtonBar_AddItem(ButtonBarHolder_Access(arg0 + 0x50), 1);
    if (((VCls5C0B *)arg0)->vf24() > 1) {
        ButtonBar_AddPicture(ButtonBarHolder_Access(arg0 + 0x50), 4, 0);
        ButtonBar_AddLabel(ButtonBarHolder_Access(arg0 + 0x50), 5, 0x1f, shadowTex5C0);
    }
    ButtonBar_Finish(ButtonBarHolder_Access(arg0 + 0x50));
}
#pragma cplusplus reset
#pragma dont_inline reset

extern int NodeHolder_Get(int *arg0);
extern void *NodeHolder_Access(void *arg0);
extern void *NodeHolder_Access_5C1280(void *arg0);
int SeasonHelpWindow_GetNode(char *arg0) {
    return NodeHolder_Get((int *)(arg0 + 0x3c));
}

#pragma cplusplus on
struct VCls5C0C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void SeasonHelpWindow_SetVisible(char *arg0, int arg1)
{
    ((VCls5C0C *)NodeHolder_Access(arg0 + 0x3c))->vf10(arg1);
}
#pragma cplusplus reset

unsigned int SeasonHelpWindow_IsVisible(char *arg0) {
    return Node_IsVisible(NodeHolder_Access_5C1280(arg0 + 0x3c));
}

void fn_1_5C0C74(void) {}

void fn_1_5C0C78(void) {}

#pragma cplusplus on
extern "C" void SeasonHelpWindow_ShowTopic(u8 *arg0, int arg1) {
    *(int *)(arg0 + 0x38) = arg1;
    ListCursor_InitLine((void *)ListCursorHolder_Access((int *)(arg0 + 0x44)), ((VCls5C0B *)arg0)->vf24(), 1, 0);
    ScrollPageCounter_SetTotal(fn_1_D88E0(arg0 + 0x48), ((VCls5C0B *)arg0)->vf24());
    SeasonHelpWindow_ShowPage(arg0, 1);
    SeasonHelpWindow_FillButtons(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonHelpWindow_ShowPage(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        TextWindow_SetSpeed(*(void **)((u8 *)arg0 + i * 4 + 0x54), 3);
    }
    if (arg1 != 0) {
        TextWindow_SetText(*(void **)((u8 *)arg0 + 0x54), ((VCls5C0B *)arg0)->vf28(), 0x21, 1, 1);
    }
    TextWindow_SetText(*(void **)((u8 *)arg0 + 0x58), ((VCls5C0B *)arg0)->vf2C(), 0x21, 1, 1);
    ScrollPageCounter_SetCurrent(fn_1_D88E0((u8 *)arg0 + 0x48), SeasonHelpWindow_GetPage((char *)arg0) + 1);
}
#pragma cplusplus reset

#pragma dont_inline on
s32 SeasonHelpWindow_GetPage(char *arg0) {
    return ListCursor_GetIndex(ListCursorHolder_Access_5C1204(arg0 + 0x44));
}
#pragma dont_inline reset

void *HelpTextWindow_New(void *arg0, void *arg1) {
    Unk8003E330 *p = Memory_New(0x5c);
    if (p != 0) {
        p = HelpTextWindow_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonHelpWindow_Build(p, arg1);
    }
    return p;
}

Unk8003E330* HelpTextWindow_Create(Unk8003E330* arg0) {
    void* table = ((u8 *)lbl_1_data_14FC08);
    Unk8003E330* result = arg0;
    SeasonHelpWindow_Create(result);
    result->unk0 = table;
    return result;
}

extern void SeasonHelpWindow_ShowTopic(u8 *arg0, int arg1);
#pragma dont_inline on
void HelpTextWindow_ShowTopic(u8 *arg0, int arg1) {
    SeasonHelpWindow_ShowTopic(arg0, arg1);
}

void HelpTextWindow_CountPages(void *arg0) {
    void HelpText_CountPages(s32);
    HelpText_CountPages(M2C_FIELD(arg0, s32 *, 0x38));
}

void HelpTextWindow_GetTitle(char *arg0) {
    HelpText_GetTitle(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

extern void HelpText_GetBody(void *, s32);
void HelpTextWindow_GetBody(char *arg0) {
    HelpText_GetBody(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

void *LifeHelpTextWindow_New(void *arg0, void *arg1) {
    Unk8003E330 *p = Memory_New(0x5c);
    if (p != 0) {
        p = (Unk8003E330 *)LifeHelpTextWindow_Create((void **)p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonHelpWindow_Build(p, arg1);
    }
    return p;
}

extern void *lbl_1_data_14FBD8[];
void** LifeHelpTextWindow_Create(void** arg0) {
    SeasonHelpWindow_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_14FBD8);
    return arg0;
}

void LifeHelpTextWindow_ShowTopic(u8 *arg0, int arg1) {
    SeasonHelpWindow_ShowTopic(arg0, arg1);
}
#pragma dont_inline reset

void LifeHelpTextWindow_CountPages(void *arg0) {
    void LifeHelpText_CountPages(s32);
    LifeHelpText_CountPages(M2C_FIELD(arg0, s32 *, 0x38));
}

extern void LifeHelpText_GetTitle(void *, s32);
void LifeHelpTextWindow_GetTitle(char *arg0) {
    LifeHelpText_GetTitle(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

extern void LifeHelpText_GetBody(void *, s32);
void LifeHelpTextWindow_GetBody(char *arg0) {
    LifeHelpText_GetBody(*(void **)(arg0 + 0x38), SeasonHelpWindow_GetPage(arg0));
}

void ButtonBarHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *ButtonBarHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma optimization_level 0
extern "C" void * ButtonBarHolder_Get(void *arg0);
extern "C" void * ButtonBarHolder_Access(void *arg0) { return ButtonBarHolder_Get(arg0); }
extern "C" void *ButtonBarHolder_Get(void *arg0) {
    switch (0) {
    default:
        return *(void **)arg0;
    }
}
#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ButtonBarHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void ListCursorHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
extern "C" void *ListCursorHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int ListCursorHolder_Access(int* arg0) {
    return ListCursorHolder_Get(arg0);
}

void *ListCursorHolder_Access_5C1204(void *arg0) {
    return (void *)ListCursorHolder_Get_5C1210(arg0);
}

int ListCursorHolder_Get(int* arg0) {
    return *arg0;
}

int ListCursorHolder_Get_5C1210(int* arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" void ListCursorHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}

#pragma push
#pragma peephole off
#pragma optimization_level 1
extern "C" void * NodeHolder_Get_5C1284(void *arg0);
extern "C" void * NodeHolder_Access_5C1280(void *arg0) { return NodeHolder_Get_5C1284(arg0); }
extern "C" void *NodeHolder_Get_5C1284(void *arg0) {
    void *result;
    if (1) {
        result = *(void **)arg0;
        return result;
    }
}
#pragma pop

#pragma cplusplus reset

extern void *SeasonHelpWindow_Destroy(void *, int);
s32 HelpTextWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonHelpWindow_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 LifeHelpTextWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonHelpWindow_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const struct T5C07A0 slotOrder5C0[2] = { { 0, 1 }, { 1, 15 } };
void *lbl_1_data_14FBD8[12] = {
    0, 0, (void *)LifeHelpTextWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpWindow_Update, (void *)fn_1_5C0B60,
    (void *)fn_1_5C0C74, (void *)LifeHelpTextWindow_ShowTopic, (void *)LifeHelpTextWindow_CountPages, (void *)LifeHelpTextWindow_GetTitle, (void *)LifeHelpTextWindow_GetBody
};
void *lbl_1_data_14FC08[12] = {
    0, 0, (void *)HelpTextWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpWindow_Update, (void *)fn_1_5C0B60,
    (void *)HelpTextWindow_ShowTopic, (void *)fn_1_5C0C78, (void *)HelpTextWindow_CountPages, (void *)HelpTextWindow_GetTitle, (void *)HelpTextWindow_GetBody
};
void *lbl_1_data_14FC38[30] = {
    0, 0, (void *)SeasonHelpWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonHelpWindow_Update, (void *)fn_1_5C0B60,
    (void *)fn_1_5C0C74, (void *)fn_1_5C0C78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
