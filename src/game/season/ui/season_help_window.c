/* SeasonHelpWindow, HelpTextWindow and LifeHelpTextWindow. Code from 0x5C0670 to 0x5C133C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/edit/looks_editor.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/text_window.h"
#include "game/life/life_history.h"
#include "game/season/menu/season_help_panel.h"
#include "game/system/file_set.h"
#include "game/ui/scroll_window.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void SeasonHelpWindow_ShowPage(void *, s32);
int ListCursorHolder_Access(int *);
unsigned int SeasonHelpWindow_IsVisible(char *arg0);
extern void *Picture_AddFromFile(void *, void *, void *, s16 *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern unsigned int Node_IsVisible(void *);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern void *WindowHolder_Access(void *);
#pragma cplusplus on
inline s32 Call5BABvf1C(VCls5BAB *self, void *a, s32 b) {
    return self->vf1C((s32)a, b);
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
extern void SeasonHelpWindow_Build(void *, void *);
s32 SeasonHelpWindow_GetPage(char *arg0);
Unk8003E330* HelpTextWindow_Create(Unk8003E330* arg0);

extern void *lbl_1_data_14FC08[];
extern void *SeasonHelpWindow_Create(void*);
extern void *lbl_1_data_14FC38[];
void ButtonBarHolder_Init(int *, int);
void ListCursorHolder_Init(int *, int);
extern void *ButtonBarHolder_Destroy(void *, s32);
extern void *ListCursorHolder_Destroy(void *, s32);
extern void NodeHolder_Init(void *, s32);
extern void PictureHolder_Init(void *, s32);
extern void *PictureHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);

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
extern MatchState *gMatch;
static inline MatchTeam *Get5BF31C(s32 i) { return &gMatch->teamData[i]; }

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

typedef struct SeasonHelpWindow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 obj3C[0x4];
    /* 0040 */ u8 obj40[0x4];
    /* 0044 */ u8 obj44[0x4];
    /* 0048 */ u8 obj48[0x4];
    /* 004C */ u8 obj4C[0x4];
    /* 0050 */ u8 obj50[0x4];
    /* 0054 */ void *unk54;
    /* 0058 */ void *unk58;
} SeasonHelpWindow;
void *SeasonHelpWindow_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((SeasonHelpWindow *)arg0)->vtable = ((u8 *)lbl_1_data_14FC38);
    ((SeasonHelpWindow *)arg0)->unk38 = 0;
    NodeHolder_Init(((SeasonHelpWindow *)arg0)->obj3C, 0);
    WindowHolder_Init(((SeasonHelpWindow *)arg0)->obj40, 0);
    ListCursorHolder_Init((int *)(((SeasonHelpWindow *)arg0)->obj44), 0);
    fn_1_D87DC((s32 *)(((SeasonHelpWindow *)arg0)->obj48), 0);
    PictureHolder_Init(((SeasonHelpWindow *)arg0)->obj4C, 0);
    ButtonBarHolder_Init((int *)(((SeasonHelpWindow *)arg0)->obj50), 0);
    return arg0;
}

void *SeasonHelpWindow_Destroy(void *arg0, int arg1) {
    if (arg0 != NULL) {
        ButtonBarHolder_Destroy(((SeasonHelpWindow *)arg0)->obj50, -1);
        PictureHolder_Destroy(((SeasonHelpWindow *)arg0)->obj4C, -1);
        fn_1_D881C(((SeasonHelpWindow *)arg0)->obj48, -1);
        ListCursorHolder_Destroy(((SeasonHelpWindow *)arg0)->obj44, -1);
        WindowHolder_Destroy(((SeasonHelpWindow *)arg0)->obj40, -1);
        Memory_DestroyHolder(((SeasonHelpWindow *)arg0)->obj3C, -1);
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
void Window_AddText(void *, void *, s32, void *, s32);
void *fn_1_D88E0(void *);
void *ButtonBarHolder_Access(void *);
  void NodeHolder_Set(void *, void *);     void TextWindow_SetWaitMarkEnabled(void *, s32);  void WindowHolder_Get(); void PictureHolder_Set(void *, void *);     void *ButtonBar_New(void *, void *); void ButtonBar_SetPos(u8 *, f32, f32);   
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
    N(NodeHolder_Set)(((SeasonHelpWindow *)self)->obj3C, V(Node_AddChild)(arg1));
    SeasonLayout_GetPicturePosition(v0, FILE_season_tutorial, panelPos5C0);
    N(Pane_SetPos)(V(NodeHolder_Access)(((SeasonHelpWindow *)self)->obj3C), v0);
    N(WindowHolder_Set)(((SeasonHelpWindow *)self)->obj40, V(Window_New)(V(NodeHolder_Get)(((SeasonHelpWindow *)self)->obj3C)));
    N(Window_AddText)(V(WindowHolder_Access)(((SeasonHelpWindow *)self)->obj40), FILE_season_tutorial, panelLayout5C0, 0, 0);
    for (i = 0; i < 2; i++) {
        h = V(SeasonMessage_Add)(self, V(WindowHolder_Get)(((SeasonHelpWindow *)self)->obj40), slotOrder5C0[i].y, slotOrder5C0[i].x, 0);
        ((void **)((u8 *)&((SeasonHelpWindow *)self)->unk54))[i] = h;
        {
            f32 v1[4] __attribute__((aligned(16)));
            SeasonLayout_GetPicturePosition(v1, FILE_season_tutorial, slotPos5C0[i]);
            N(TextWindow_SetPos)(h, v1);
        }
        N(TextWindow_SetWaitMarkEnabled)(h, 0);
        N(TextWindow_SetLineHeight)(h, FILE_season_tutorial, slotFrames5C0);
        N(TextWindow_SetBaseColor)(h, 0xd02a);
        N(TextWindow_SetCursorEnabled)(h, 0);
        N(TextWindow_SetSpeed)(h, 3);
        N(TextWindow_SetClipping)(h, 0);
    }
    N(fn_1_D890C)(((SeasonHelpWindow *)self)->obj48, V(ScrollPageCounter_New)(V(WindowHolder_Get)(((SeasonHelpWindow *)self)->obj40)));
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(((SeasonHelpWindow *)self)->obj48), 0, 2);
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(((SeasonHelpWindow *)self)->obj48), 1, 2);
    N(ScrollPageCounter_SetAlign)(V(fn_1_D88E0)(((SeasonHelpWindow *)self)->obj48), 2, 1);
    N(ScrollPageCounter_SetPositions)(V(fn_1_D88E0)(((SeasonHelpWindow *)self)->obj48), FILE_season_tutorial, dotTex5C0);
    N(ScrollPageCounter_SetColor)(V(fn_1_D88E0)(((SeasonHelpWindow *)self)->obj48), 0);
    N(PictureHolder_Set)(((SeasonHelpWindow *)self)->obj4C, V(Picture_AddFromFile)(V(WindowHolder_Get)(((SeasonHelpWindow *)self)->obj40), FILE_season_tutorial, cursorTex5C0, 0));
    N(ButtonBarHolder_Set)(((SeasonHelpWindow *)self)->obj50, V(ButtonBar_New)(V(WindowHolder_Get)(((SeasonHelpWindow *)self)->obj40), 0));
    Pane_SetRoot(V(ButtonBarHolder_Access)(((SeasonHelpWindow *)self)->obj50), 0);
    SeasonLayout_GetPicturePosition(v2, FILE_season_tutorial, effectPos5C0);
    N(ButtonBar_SetPos)(V(ButtonBarHolder_Access)(((SeasonHelpWindow *)self)->obj50), v2[0], v2[1]);
    SeasonHelpWindow_FillButtons(self);
    {
        void *q = Memory_New(0x6c);
        if (q != 0) q = V(ListCursor_Create)(q);
        N(ListCursorHolder_Set)(((SeasonHelpWindow *)self)->obj44, q);
    }
    N(ListCursor_SetHorizontalMode)(V(ListCursorHolder_Access)(((SeasonHelpWindow *)self)->obj44), 0);
}
#pragma dont_inline reset
#undef V
#undef N

extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
void SeasonHelpWindow_Update(u8 *arg0) {
    s32 n;
    s32 m;
    s32 i;
    if (SeasonHelpWindow_IsVisible((char *)arg0) != 0) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            ListCursor_MoveLeft((void *)ListCursorHolder_Access((int *)(((SeasonHelpWindow *)arg0)->obj44)));
            n = ListCursor_GetIndex((void *)ListCursorHolder_Access((int *)(arg0 + OFFSET_OF(SeasonHelpWindow, obj44))));
            m = ListCursor_GetPreviousIndex((void *)ListCursorHolder_Access((int *)(arg0 + OFFSET_OF(SeasonHelpWindow, obj44))));
            if (m != n) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                SeasonHelpWindow_ShowPage(arg0, 0);
            }
        } else if (Input_IsNextTabPressed(0) != 0) {
            ListCursor_MoveRight((void *)ListCursorHolder_Access((int *)(((SeasonHelpWindow *)arg0)->obj44)));
            n = ListCursor_GetIndex((void *)ListCursorHolder_Access((int *)(arg0 + OFFSET_OF(SeasonHelpWindow, obj44))));
            m = ListCursor_GetPreviousIndex((void *)ListCursorHolder_Access((int *)(arg0 + OFFSET_OF(SeasonHelpWindow, obj44))));
            if (m != n) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                SeasonHelpWindow_ShowPage(arg0, 0);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            for (i = 0; i < 2; i++) {
                TextWindow_SetSpeed(((SeasonHelpWindow *)arg0)->unk54, 4);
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
extern void TextWindow_SetText(void *, u16 *, s32, s32, s32);
extern void *ButtonBarHolder_Access(void *);
int ListCursorHolder_Access(int *);
extern void ButtonBar_Clear(void *);
extern void ButtonBar_AddItem(void *, s32);
extern void ButtonBar_AddPicture(void *, s32, s32);
extern void ButtonBar_AddLabel(void *, s32, s32, s32);
extern void ButtonBar_Finish(void *);
extern void SeasonHelpWindow_ShowPage(void *, s32);
void fn_1_5C0B60(void) {
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void SeasonHelpWindow_FillButtons(u8 *arg0) {
    ButtonBar_Clear(ButtonBarHolder_Access(((SeasonHelpWindow *)arg0)->obj50));
    ButtonBar_AddItem(ButtonBarHolder_Access(arg0 + OFFSET_OF(SeasonHelpWindow, obj50)), 1);
    if (((VCls5C0B *)arg0)->vf24() > 1) {
        ButtonBar_AddPicture(ButtonBarHolder_Access(arg0 + OFFSET_OF(SeasonHelpWindow, obj50)), 4, 0);
        ButtonBar_AddLabel(ButtonBarHolder_Access(arg0 + OFFSET_OF(SeasonHelpWindow, obj50)), 5, FILE_env_common, shadowTex5C0);
    }
    ButtonBar_Finish(ButtonBarHolder_Access(arg0 + OFFSET_OF(SeasonHelpWindow, obj50)));
}
#pragma cplusplus reset
#pragma dont_inline reset

extern int NodeHolder_Get(int *arg0);
extern void *NodeHolder_Access(void *arg0);
extern void *NodeHolder_Access_5C1280(void *arg0);
int SeasonHelpWindow_GetNode(char *arg0) {
    return NodeHolder_Get((int *)(((SeasonHelpWindow *)arg0)->obj3C));
}

#pragma cplusplus on
struct VCls5C0C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void SeasonHelpWindow_SetVisible(char *arg0, int arg1)
{
    ((VCls5C0C *)NodeHolder_Access(((SeasonHelpWindow *)arg0)->obj3C))->vf10(arg1);
}
#pragma cplusplus reset

unsigned int SeasonHelpWindow_IsVisible(char *arg0) {
    return Node_IsVisible(NodeHolder_Access_5C1280(((SeasonHelpWindow *)arg0)->obj3C));
}

void fn_1_5C0C74(void) {}

void fn_1_5C0C78(void) {}

#pragma cplusplus on
extern "C" void SeasonHelpWindow_ShowTopic(u8 *arg0, int arg1) {
    VCls5C0B *self = (VCls5C0B *)arg0;
    *(int *)((u8 *)&((SeasonHelpWindow *)self)->unk38) = arg1;
    ListCursor_InitLine((void *)ListCursorHolder_Access((int *)(((SeasonHelpWindow *)self)->obj44)), self->vf24(), 1, 0);
    ScrollPageCounter_SetTotal(fn_1_D88E0(((SeasonHelpWindow *)self)->obj48), self->vf24());
    SeasonHelpWindow_ShowPage((u8 *)self, 1);
    SeasonHelpWindow_FillButtons((u8 *)self);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonHelpWindow_ShowPage(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        TextWindow_SetSpeed(*(void **)((u8 *)arg0 + i * 4 + OFFSET_OF(SeasonHelpWindow, unk54)), 3);
    }
    if (arg1 != 0) {
        TextWindow_SetText(((SeasonHelpWindow *)arg0)->unk54, (u16 *)(((VCls5C0B *)arg0)->vf28()), 0x21, 1, 1);
    }
    TextWindow_SetText(((SeasonHelpWindow *)arg0)->unk58, (u16 *)(((VCls5C0B *)arg0)->vf2C()), 0x21, 1, 1);
    ScrollPageCounter_SetCurrent(fn_1_D88E0(((SeasonHelpWindow *)arg0)->obj48), (u8 *)(SeasonHelpWindow_GetPage((char *)arg0) + 1));
}
#pragma cplusplus reset

#pragma dont_inline on
s32 SeasonHelpWindow_GetPage(char *arg0) {
    return ListCursor_GetIndex(ListCursorHolder_Access_5C1204(((SeasonHelpWindow *)arg0)->obj44));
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

typedef struct HelpTextWindow {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ void *unk38;
} HelpTextWindow;
void HelpTextWindow_CountPages(void *arg0) {
    void HelpText_CountPages(s32);
    HelpText_CountPages(((s32)((HelpTextWindow *)arg0)->unk38));
}

void HelpTextWindow_GetTitle(char *arg0) {
    HelpText_GetTitle(((HelpTextWindow *)arg0)->unk38, SeasonHelpWindow_GetPage(arg0));
}

void HelpTextWindow_GetBody(char *arg0) {
    HelpText_GetBody(((HelpTextWindow *)arg0)->unk38, SeasonHelpWindow_GetPage(arg0));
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

typedef struct LifeHelpTextWindow {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ void *unk38;
} LifeHelpTextWindow;
void LifeHelpTextWindow_CountPages(void *arg0) {
    void LifeHelpText_CountPages(s32);
    LifeHelpText_CountPages(((s32)((LifeHelpTextWindow *)arg0)->unk38));
}

void LifeHelpTextWindow_GetTitle(char *arg0) {
    LifeHelpText_GetTitle(((LifeHelpTextWindow *)arg0)->unk38, SeasonHelpWindow_GetPage(arg0));
}

void LifeHelpTextWindow_GetBody(char *arg0) {
    LifeHelpText_GetBody(((LifeHelpTextWindow *)arg0)->unk38, SeasonHelpWindow_GetPage(arg0));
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
