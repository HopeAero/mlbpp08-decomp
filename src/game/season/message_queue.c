/* MessageQueue, SpeechFileList and SeasonMessageList. Code from 0x5E792C to 0x5E9564 of ovl_main. */
#include "common.h"
#include "game/season/season_message_data.h"
#include "game/roster/offset_of.h"
#include "game/season/season_message_extra_list_data.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_flow.h"
#include "game/life/life_talk_stage.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/season/day_simulator.h"
#include "game/season/draft_prospects.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/season/ui/unsigned_players_panel.h"
#include "game/ui/scroll_window.h"
#include "game/ui/batter_grade_row.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
struct VCallObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual s32 Get(); /* +0x34 */
};
#pragma cplusplus reset
extern s32 gSeasonMaxYears[3]; /* [0]: the number of seasons (10) */
extern const s32 lbl_1_rodata_3D918[11]; /* events 1-10, 12: news of the first kind */
extern const s32 lbl_1_rodata_3D944[5];  /* events 13-17: news of the second kind */
s32 Season_IsStartOfMonth(void *, s32, void *);
#pragma cplusplus on
class Ptr5EBDCC {
public:
    VObjDel5EBDCC *p;
    inline ~Ptr5EBDCC() { if (p != 0) delete p; }
};
class Unk5EBDCC {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    struct V5EBDCCSlot { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(s32);     } *m_EC;
};
class Unk5EBDCCb {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    class PtrEC {
    public:
        Unk5EBDCC::V5EBDCCSlot *p;
        inline ~PtrEC() { if (p != 0) p->vf18(1); }
    } m_EC;
};
class PtrEC2 {
public:
    V5EBDCCDel *p;
    inline ~PtrEC2() { if (p != 0) delete p; }
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *SpeechFileList_Create(void *);
extern "C" void *lbl_1_data_152AC0[];
struct V5E936C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual int *vf2C();
};
extern "C" int QueuedMessage_GetKind(int *);
#pragma cplusplus on
#pragma cplusplus reset
struct V5E8ED4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
struct V5E90F8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void *vf34();
};
struct Obj5E84F8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void *vf14();
};
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
extern s32 lbl_1_data_152B00[];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *lbl_1_data_152ADC[];
void *SpeechFileListNode_Create(void *);
void *SpeechFileList_Destroy(void *, int);
void SpeechFileList_Clear(void *);
s32 SpeechFileListNode_Destroy(s32 arg0, int arg1);

typedef struct FreeAgentSigningsPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x198];
    /* 019C */ u8 obj19C[0x18];
    /* 01B4 */ u8 obj1B4[0x18];
    /* 01CC */ u8 obj1CC[0x4];
} FreeAgentSigningsPanel;
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void EventPanel_Create();
extern void EventPanel_Destroy(void *, int);
extern void *WindowHolder_Destroy(void *, s32);
extern u8 lbl_1_data_13A9F8[16];
extern void *lbl_1_data_152A60[];
extern void *SeasonTeamCellHolder_Destroy(void *, s32);
void *FreeAgentSigningsPanel_Create(void *arg0, int arg1, int arg2);

#pragma dont_inline on

#pragma dont_inline reset

extern void *MessageQueue_GetDetails();
extern void *WindowHolder_Access(void *);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowPlayer(void *, void *);
#pragma cplusplus on
class Unk5E7DF8Lookup {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual s32 vf24(u16);
};
struct Unk5E7DF8Pair {
    u32 x;
    u32 y;
};
struct Unk5E7DF8 {
    u8 pad[0x19C];
    u32 b[6];
    u32 a[6];
    Unk5E7DF8Pair c[6];
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int SeasonMessageExtraList_GetCount(int *arg0);

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void *lbl_1_data_152B50[];
void *SeasonMessageList_Destroy(void *, int);
extern void *SeasonMessageList_GetFront(void *);
extern void SeasonMessageList_PopFront(void *);
void SeasonMessageList_Clear(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern int QueuedMessage_GetId(int *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void FreeAgentSigningsPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1FC);
    if (p != 0) {
        p = FreeAgentSigningsPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void *FreeAgentSigningsPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    ((FreeAgentSigningsPanel *)arg0)->vtable = ((u32 *)lbl_1_data_152A60);
    __construct_array(((FreeAgentSigningsPanel *)arg0)->obj19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 6);
    __construct_array(((FreeAgentSigningsPanel *)arg0)->obj1B4, WindowHolder_InitNull, WindowHolder_Destroy, 4, 6);
    __construct_array(((FreeAgentSigningsPanel *)arg0)->obj1CC, SeasonTeamCellHolder_InitNull, SeasonTeamCellHolder_Destroy, 4, 0xC);
    return arg0;
}

void *FreeAgentSigningsPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((FreeAgentSigningsPanel *)arg0)->obj1CC, SeasonTeamCellHolder_Destroy, 4, 0xC);
        __destroy_arr(((FreeAgentSigningsPanel *)arg0)->obj1B4, WindowHolder_Destroy, 4, 6);
        __destroy_arr(((FreeAgentSigningsPanel *)arg0)->obj19C, PlayerRowHolder_Destroy, 4, 6);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

struct Scenes5E7ADC { s32 a, b; };
__declspec(section ".rodata") static struct Scenes5E7ADC scenes_5E7ADC = { FILE_season_event_fa, 0 };
void FreeAgentSigningsPanel_RequestFiles(void *arg0) {
    struct Unk8 { u32 a; u32 b; };
    struct Scenes5E7ADC s = scenes_5E7ADC;
    EventPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
struct V5E7B14 { s32 a[4]; } __attribute__((aligned(16)));
struct F5E7B14 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P5E7B14 { s32 a, b; } __attribute__((aligned(8)));
struct T5E7B14 { s32 x[3]; };
struct C5E7B14 { u8 x[3]; };
struct O5E7B14 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S5E7B14 { u8 pad[0x19C]; u32 b[6]; u32 a[6]; u32 m[12]; };
__declspec(section ".rodata") static P5E7B14 k8 = { 0x40000264, 0x400002D0 };
__declspec(section ".rodata") static P5E7B14 k10 = { 0x40000050, 0x40000054 };
__declspec(section ".rodata") static T5E7B14 k18 = { { 0x40000064, 0x40000068, 0x4000006C } };
__declspec(section ".rodata") static P5E7B14 k28 = { 0x40000058, 0x4000005C };
__declspec(section ".rodata") static C5E7B14 kc = { { 1, 0, 1 } };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Get(void *);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void FreeAgentSigningsPanel_Build(S5E7B14 *self) {
    F5E7B14 d;
    F5E7B14 b;
    F5E7B14 a;
    P5E7B14 t8 = k8;
    P5E7B14 t10 = k10;
    T5E7B14 t18 = k18;
    V5E7B14 x;
    P5E7B14 t28 = k28;
    EventPanel_Build(self);
    C5E7B14 col = kc;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&d);
    V5E7B14 v;
    SeasonLayout_GetPicturePosition(&v, FILE_season_event_fa, t10.a);
    Math_CopyVec4_F118(&a, &v);
    V5E7B14 w;
    SeasonLayout_GetPicturePosition(&w, FILE_season_event_fa, t10.b);
    Math_CopyVec4_F118(&d, &w);
    s32 i;
    u32 *q;
    for (i = 0; i < 6; i++) {
        SeasonLayout_GetGridCellPosition(&x, FILE_season_event_fa, &t18, i, 2);
        WindowHolder_Set(&self->a[i], Window_New(TalkPanel_GetContent(self)));
        Window_AddTextArray(WindowHolder_Access(&self->a[i]), FILE_season_event_fa, &t8, 2, 0, 0);
        Pane_SetPos(WindowHolder_Access(&self->a[i]), &x);
        ((O5E7B14 *)WindowHolder_Access(&self->a[i]))->v10(0);
        PlayerRowHolder_Set(&self->b[i], PlayerNameCard_New(WindowHolder_Get(&self->a[i])));
        Pane_SetRoot(PlayerRowHolder_Get(&self->b[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->b[i]), &col, &a);
        s32 first = i * 2;
        q = &self->m[first];
        SeasonTeamCellHolder_Set(q, SeasonTeamCell_New(WindowHolder_Get(&self->a[i]), 0, 0));
        Pane_SetRoot(SeasonTeamCellHolder_Access(q), 0);
        V5E7B14 y;
        SeasonLayout_GetPicturePosition(&y, FILE_season_event_fa, t28.a);
        Pane_SetPos(SeasonTeamCellHolder_Access(q), &y);
        q = &self->m[i * 2 + 1];
        SeasonTeamCellHolder_Set(q, SeasonTeamCell_New(WindowHolder_Get(&self->a[i]), 0, 0));
        Pane_SetRoot(SeasonTeamCellHolder_Access(q), 0);
        V5E7B14 z;
        SeasonLayout_GetPicturePosition(&z, FILE_season_event_fa, t28.b);
        Pane_SetPos(SeasonTeamCellHolder_Access(q), &z);
    }
    SeasonMessage_GetQueue();
    u8 *p = (u8 *)MessageQueue_GetDetails();
    if (p != 0) {
        s32 n = SeasonMessageExtraList_GetCount((int *)(p + 0x2BC)) - 1;
        TalkPanel_SetPageCount(self, n / 6 + 1);
    }
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void FreeAgentSigningsPanel_ShowPage(Unk5E7DF8 *arg0) {
    void *p;
    void *q;
    int idx;
    int i;
    SeasonMessage_GetQueue();
    p = MessageQueue_GetDetails();
    if (p == 0) return;
    q = (char *)p + 0x2BC;
    idx = TalkPanel_GetPage(arg0) * 6;
    for (i = 0; (u32)idx < (u32)SeasonMessageExtraList_GetCount((int *)q) && i < 6; idx++, i++) {
        void *t;
        ((Unk38EC88Cls *)WindowHolder_Access(&arg0->a[i]))->vf10(1);
        t = SeasonMessageExtraList_GetAt(q, idx);
        PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&arg0->b[i]), (void *)(*(u16 *)((char *)t + 0x1E)));
        t = SeasonMessageExtraList_GetAt(q, idx);
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(&arg0->c[i].x), *(s32 *)((char *)t + 0x18), 2, 0);
        t = SeasonMessageExtraList_GetAt(q, idx);
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(&((u32 *)arg0->c)[i * 2 + 1]), ((Unk5E7DF8Lookup *)Season_GetMode())->vf24(*(u16 *)((char *)t + 0x1E)), 2, 0);
    }
    for (; i < 6; i++) {
        ((Unk38EC88Cls *)WindowHolder_Access(&arg0->a[i]))->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct SpeechFiles {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ u8 obj38[0x4];
} SpeechFiles;
#pragma dont_inline on
void *SpeechFiles_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((SpeechFiles *)arg0)->vtable = ((u8 *)lbl_1_data_152AC0);
    SpeechFileList_Create(((SpeechFiles *)arg0)->obj38);
    return arg0;
}
#pragma dont_inline reset

typedef struct SpeechFileList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x4];
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} SpeechFileList;
void *SpeechFileList_Create(void *arg0) {
    ((SpeechFileList *)arg0)->vtable = ((u32 *)lbl_1_data_152ADC);
    SpeechFileListNode_Create(((SpeechFileList *)arg0)->obj4);
    ((SpeechFileList *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_152AE8[];
void *SpeechFileListNode_Create(void *);
void SpeechFileListNodeBase_Init(void *);
typedef struct SpeechFileListNode {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} SpeechFileListNode;
void *SpeechFileListNode_Create(void *arg0) {
    SpeechFileListNodeBase_Init(arg0);
    ((SpeechFileListNode *)arg0)->vtable = ((unsigned char *)lbl_1_data_152AE8);
    ((SpeechFileListNode *)arg0)->unk8 = arg0;
    ((SpeechFileListNode *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma dont_inline on
void SpeechFileListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_152B00);
}
#pragma dont_inline reset

extern void *SpeechFileListNodeBase_Destroy(void *, int);
extern void SpeechFileListNode_Free(void *);
s32 SpeechFileListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SpeechFileListNodeBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) SpeechFileListNode_Free((void *)arg0);
    }
    return arg0;
}

void SpeechFileListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

#pragma dont_inline on
void *SpeechFileList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SpeechFileList *)arg0)->vtable = ((u32 *)lbl_1_data_152ADC);
        SpeechFileList_Clear(arg0);
        *(int *)((u8 *)&((SpeechFileList *)arg0)->unk8) = 0;
        ((SpeechFileList *)arg0)->unkC = 0;
        SpeechFileListNode_Destroy((s32)(((SpeechFileList *)arg0)->obj4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SpeechFileList_Clear(void *);
void SpeechFileList_PopBack(void *);
void SpeechFileList_End(void *, void *);
void SpeechFileList_Begin(void *, void *);
void SpeechFileList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SpeechFileList_End)(&end, arg0), (SpeechFileList_Begin)(&begin, arg0), SpeechFileListIter_NotEqual(&begin, &end))
        SpeechFileList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void SpeechFileList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = ((SpeechFileList *)list)->obj4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Del5ED0F4 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

extern void *SpeechFiles_Create(void *);
void SpeechFileListIter_Set(int *, int);
#pragma dont_inline on
void SpeechFileList_Begin(void *arg0, void *arg1) { SpeechFileListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
#pragma dont_inline reset

void SpeechFileListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void SpeechFileList_End(void *arg0, void *arg1) { SpeechFileListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
int SpeechFileListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }
#pragma dont_inline reset

void *SpeechFiles_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SpeechFileList_Destroy(((SpeechFiles *)arg0)->obj38, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SpeechFiles_New(void *arg0) {
    void *p = (void *)Memory_NewInHeap(0x50, 1);
    if (p != 0) {
        p = SpeechFiles_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void fn_1_5E8310(void) {
}

void fn_1_5E8314(void) {
}

void SpeechFileList_PushBack(void *, void *);
void *SpeechFileListIter_Get(void *);
void *SpeechFileListIter_Next(void *);
s32 Scene_IsFileLoaded(void *, u32);
extern s32 *SpeechFileList_GetFront(void *);
s32 SpeechFileList_GetCount(void *arg0);
void SpeechFileList_PopFront(void *arg0);
void SpeechFiles_AreLoaded(void *arg0) { Scene_AreFilesLoaded(Scene_GetManager()); }

void SpeechFiles_Request(void *arg0_, u32 *arg1) {
    s32 arg0 = (s32)arg0_;
    s32 it;
    s32 end;
    u32 v;
    s32 found;
    for (; (v = *arg1) != 0; arg1++) {
        if (Scene_IsFileLoaded(Scene_GetManager(), v) == 0) {
            SpeechFileList_PushBack((void *)(arg0 + OFFSET_OF(SpeechFiles, obj38)), arg1);
        } else {
            found = 1;
            SpeechFileList_Begin(&it, (void *)(arg0 + OFFSET_OF(SpeechFiles, obj38)));
            while (SpeechFileList_End(&end, (void *)(arg0 + OFFSET_OF(SpeechFiles, obj38))), SpeechFileListIter_NotEqual(&it, &end)) {
                if (*arg1 == *(u32 *)SpeechFileListIter_Get(&it)) {
                    found = 0;
                    break;
                }
                SpeechFileListIter_Next(&it);
            }
            if (found != 0) {
                SpeechFileList_PushBack((void *)(arg0 + OFFSET_OF(SpeechFiles, obj38)), arg1);
            }
        }
        Scene_AddFile(Scene_GetManager(), *arg1);
    }
}

void SpeechFileList_PushBack(void *, void *);
void *SpeechFileListNode_Init(void *, void *);
void SpeechFileList_PushBack(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SpeechFileListNode_Init(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((SpeechFileList *)arg0)->unk8;
    *(void **)((char *)node + 8) = ((SpeechFileList *)arg0)->obj4;
    *(void **)((char *)((SpeechFileList *)arg0)->unk8 + 8) = node;
    ((SpeechFileList *)arg0)->unk8 = node;
    *(unsigned int *)((u8 *)&((SpeechFileList *)arg0)->unk14) += 1;
}

void *SpeechFileListNode_Init(void *arg0, void *arg1) {
    SpeechFileListNodeBase_Init(arg0);
    ((SpeechFileListNode *)arg0)->unkC = arg1;
    ((SpeechFileListNode *)arg0)->vtable = (void *)((unsigned char *)lbl_1_data_152AE8);
    ((SpeechFileListNode *)arg0)->unk8 = arg0;
    ((SpeechFileListNode *)arg0)->unk4 = arg0;
    return arg0;
}

void *SpeechFileListIter_Get(void *arg0) {
    return (*(struct Obj5E84F8 **)arg0)->vf14();
}

#pragma cplusplus on
extern "C" void *SpeechFileListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj5E850C **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void SpeechFiles_FreeOldest(u8 *arg0) {
    s32 v;
    if ((u32)SpeechFileList_GetCount(((SpeechFiles *)arg0)->obj38) > 1) {
        v = *SpeechFileList_GetFront(arg0 + OFFSET_OF(SpeechFiles, obj38));
        fn_1_DA87C(Scene_GetManager(), v);
        SpeechFileList_PopFront(arg0 + OFFSET_OF(SpeechFiles, obj38));
    }
}

s32 SpeechFileList_GetCount(void *arg0) {
    return ((s32)((SpeechFileList *)arg0)->unk14);
}

extern s32 lbl_1_bss_206E0[];
#pragma cplusplus on
s32 lbl_1_bss_206E0[2];
extern "C" s32 *SpeechFileList_GetFront(void *arg0) {
    V5E8ED4 *node = *(V5E8ED4 **)((u8 *)&((SpeechFileList *)arg0)->unkC);
    if (node != (V5E8ED4 *)(((SpeechFileList *)arg0)->obj4)) {
        return (s32 *)node->vf14();
    }
    return lbl_1_bss_206E0;
}
#pragma cplusplus reset

void *SpeechFileListNode_GetData(void *arg0) {
    return (u8 *)&((SpeechFileListNode *)arg0)->unkC;
}

void SpeechFileList_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = ((SpeechFileList *)list)->obj4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((struct Obj5E85Del *)node)->vf08(1);
        }
    }
    list[5]--;
}

int SpeechFileListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 SpeechFileListNode_GetNext(void *arg0) {
    return ((s32)((SpeechFileListNode *)arg0)->unk8);
}

void *SpeechFileListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *IdList_DestroyMember(void *, int);
extern u16 gSeasonFirstPlayerId;
extern void *lbl_1_data_152B90[];
void *fn_1_5E870C(void *arg0);
void *SeasonMessageExtraList_Create(void *arg0);
void SeasonMessageExtraList_ClearAll(void);
void *fn_1_5E86C4(void *arg0) {
    IdList_Create(arg0);
    *(s32 *)((char *)arg0 + 0xa0) = 0x2c;
    *(s32 *)((char *)arg0 + 0xa4) = 0;
    fn_1_86644(arg0);
    return arg0;
}

#pragma dont_inline on
void *fn_1_5E870C(void *arg0) {
    memset(arg0, 0, 2);
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma optimize_for_size on
typedef struct { void *vt; u16 h4, h6, h8, hA, hC, hE; s32 a, b; } S5E8744;
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
#pragma opt_common_subs off
static inline u8 *Vt5E8744(S5E8744 *self) { self->vt = ((char *)lbl_1_data_152B90); return ((u8 *)self); }
void *SeasonMessage_CreateDetails(void *arg0) {
//PERM
    u8 *m;
    u8 *q;
    u8 *r;
    s32 i;
//END
    __construct_array(Vt5E8744(arg0) + 0x168, fn_1_5E86C4, IdList_DestroyMember, 0xA8, 2);
    fn_1_5E870C(((SeasonMessage *)arg0)->obj2B8);
    SeasonMessageExtraList_Create(((SeasonMessage *)arg0)->obj2BC);
    ((S5E8744 *)arg0)->h4 = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->h6 = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->h8 = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->hA = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->hC = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->hE = gSeasonFirstPlayerId;
    ((S5E8744 *)arg0)->a = 0;
    ((S5E8744 *)arg0)->b = 0;
    for (i = 0, q = arg0, r = arg0, m = ((SeasonMessage *)arg0)->obj28; i < 4; i++, r += 4, m += 0x50, q += 0x50) {
        memset(m, 0, 0x50);
        *(u16 *)(q + 0x28) = 0xFFFF;
        *(s32 *)(r + 0x18) = 0;
    }
    ((void (*)(void *))SeasonMessageExtraList_ClearAll)(((SeasonMessage *)arg0)->obj2BC);
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma inline_depth(0)
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma dont_inline reset
extern void *lbl_1_data_152B9C[];
extern void *lbl_1_data_152B18[];
void *SeasonMessageList_Create(void *);
void *SeasonMessageListNode_Create(void *);
void SeasonMessageExtraList_Clear(void);
void SeasonMessageExtraList_ClearAll(void);
void MessageQueue_Clear(void *);
void *SeasonMessageExtraList_Init(void *);

void *SeasonMessageExtraList_Create(void *arg0) {
    ((SeasonMessageExtraList *)arg0)->unk81C = ((unsigned char *)lbl_1_data_152B9C);
    SeasonMessageExtraList_Init(arg0);
    return arg0;
}

void SeasonMessageExtraList_ClearAll(void) {
    SeasonMessageExtraList_Clear();
}

typedef struct MessageQueue {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x20];
    /* 0024 */ u8 obj24[0x20];
    /* 0044 */ u8 obj44[0x4];
} MessageQueue;
void *MessageQueue_Create(void *arg0) {
    s32 self = (s32)arg0;
    ((MessageQueue *)arg0)->vtable = ((char *)lbl_1_data_152B18);
    SeasonMessageList_Create((void *)((s32)((MessageQueue *)self)->obj4));
    SeasonMessageList_Create((void *)((s32)((MessageQueue *)self)->obj24));
    SeasonMessage_CreateDetails((void *)((s32)((MessageQueue *)self)->obj44));
    MessageQueue_Clear(arg0);
    SeasonMessageList_Clear((void *)(self + OFFSET_OF(MessageQueue, obj4)));
    SeasonMessageList_Clear((void *)(self + OFFSET_OF(MessageQueue, obj24)));
    return arg0;
}

typedef struct SeasonMessageList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x4];
    /* 0008 */ s32 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 pad10[0xC];
    /* 001C */ int unk1C;
} SeasonMessageList;
void *SeasonMessageList_Create(void *arg0) {
    ((SeasonMessageList *)arg0)->vtable = ((unsigned int *)lbl_1_data_152B50);
    SeasonMessageListNode_Create(((SeasonMessageList *)arg0)->obj4);
    ((SeasonMessageList *)arg0)->unk1C = 0;
    return arg0;
}

extern void *lbl_1_data_152B60[];
void *SeasonMessageListNode_Create(void *);
void SeasonMessageListNodeBase_Init(void *);
typedef struct SeasonMessageListNode {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
} SeasonMessageListNode;
void *SeasonMessageListNode_Create(void *arg0) {
    SeasonMessageListNodeBase_Init(arg0);
    ((SeasonMessageListNode *)arg0)->vtable = ((unsigned char *)lbl_1_data_152B60);
    ((SeasonMessageListNode *)arg0)->unk8 = arg0;
    ((SeasonMessageListNode *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_152B78[];
void SeasonMessageListNodeBase_Init(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152B78);
}

extern void *SeasonMessageListNodeBase_Destroy(void *, int);
extern void SeasonMessageListNode_Free(void *);
#pragma dont_inline on
s32 SeasonMessageListNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMessageListNodeBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) SeasonMessageListNode_Free((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SeasonMessageListNode_Free(void *arg0) {
    Memory_Delete(arg0);
}

void *SeasonMessageList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonMessageList *)arg0)->vtable = ((unsigned int *)lbl_1_data_152B50);
        SeasonMessageList_Clear(arg0);
        *(int *)&((SeasonMessageList *)arg0)->unk8 = 0;
        *(int *)&((SeasonMessageList *)arg0)->unkC = 0;
        SeasonMessageListNode_Destroy((s32)(((SeasonMessageList *)arg0)->obj4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void MessageQueue_Clear(void *);
void *SeasonMessage_DestroyDetails(void *, s32);
s32 SeasonMessageList_GetCount(void *);
void *SeasonMessageList_Destroy(void *, int);
void SeasonMessageList_Clear(void *);
void SeasonMessageList_PopBack(void *);
void SeasonMessageList_End(void *, void *);
void SeasonMessageList_Begin(void *, void *);
void SeasonMessageListIter_Set(int *, int);
void SeasonMessageList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SeasonMessageList_End)(&end, arg0), (SeasonMessageList_Begin)(&begin, arg0), SeasonMessageListIter_NotEqual(&begin, &end))
        SeasonMessageList_PopBack(arg0);
}

#pragma cplusplus on
extern "C" void SeasonMessageList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = ((SeasonMessageList *)list)->obj4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Del5ED0F4 *)node;
    }
    list[7]--;
}
#pragma cplusplus reset

#pragma dont_inline on
void SeasonMessageList_Begin(void *arg0, void *arg1) { SeasonMessageListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

#pragma dont_inline reset
void SeasonMessageListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }
#pragma dont_inline on

void SeasonMessageList_End(void *arg0, void *arg1) { SeasonMessageListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int SeasonMessageListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void MessageQueue_Clear(void *);
#pragma dont_inline on
void *MessageQueue_Destroy(void *arg0, int arg1) {
    s32 self = (s32)arg0;
    if (arg0 != 0) {
        ((MessageQueue *)arg0)->vtable = ((char *)lbl_1_data_152B18);
        MessageQueue_Clear(arg0);
        SeasonMessageList_Clear((void *)((s32)((MessageQueue *)self)->obj4));
        SeasonMessageList_Clear((void *)((s32)((MessageQueue *)self)->obj24));
        SeasonMessage_DestroyDetails((void *)((s32)((MessageQueue *)self)->obj44), -1);
        SeasonMessageList_Destroy((void *)(self + OFFSET_OF(MessageQueue, obj24)), -1);
        SeasonMessageList_Destroy((void *)(self + OFFSET_OF(MessageQueue, obj4)), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset
int MessageQueue_HasMessages(void *arg0) {
    int result = 0;
    if (SeasonMessageList_IsEmpty(((MessageQueue *)arg0)->obj4) == 0 || SeasonMessageList_IsEmpty(((MessageQueue *)arg0)->obj24) == 0) {
        result = 1;
    }
    return result;
}

s32 MessageQueue_HasNext(void *arg0) {
    return (void *)SeasonMessageList_GetCount(((MessageQueue *)arg0)->obj4) != 0;
}

#pragma dont_inline reset

typedef struct Unk5E8Entry { u32 unk0, unk4, unk8; } Unk5E8Entry;

#pragma cplusplus on
extern "C" void SeasonMessageList_PushBack(void *, const Unk5E8Entry *);
extern "C" s32 MessageQueue_Add(VCallObj *self, void *arg1_, s32 arg2, void *arg3_) {
    s32 arg1 = (s32)arg1_;
    s32 arg3 = (s32)arg3_;
    s32 entry[3];
    s32 result;
    entry[0] = arg1;
    entry[1] = arg2;
    result = self->Get();
    entry[2] = result;
    if (arg3 == 0) {
        SeasonMessageList_PushBack(((MessageQueue *)self)->obj4, (const Unk5E8Entry *)entry);
    } else if (arg3 == 1) {
        SeasonMessageList_PushBack(((MessageQueue *)self)->obj24, (const Unk5E8Entry *)entry);
    }
    return result;
}
#pragma cplusplus reset
void SeasonMessageList_PushBack(void *arg0, const Unk5E8Entry *arg1) {
    void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
    s32 *p = (s32 *)Memory_NewInHeap(0x18, 1);
    if (p != 0) {
        p = SeasonMessageListNode_Init(p, *arg1);
    }
    p[1] = ((s32)((SeasonMessageList *)arg0)->unk8);
    p[2] = (s32)(((SeasonMessageList *)arg0)->obj4);
    *(s32 **)((u8 *)(((SeasonMessageList *)arg0)->unk8) + 8) = p;
    ((SeasonMessageList *)arg0)->unk8 = p;
    *(s32 *)&((SeasonMessageList *)arg0)->unk1C += 1;
}

#pragma dont_inline on
void *SeasonMessageListNode_Init(void *arg0, const Unk5E8Entry arg1) {
    SeasonMessageListNodeBase_Init((void **)arg0);
    ((SeasonMessageListNode *)arg0)->vtable = ((unsigned char *)lbl_1_data_152B60);
    *(Unk5E8Entry *)((u8 *)arg0 + 0xC) = arg1;
    ((SeasonMessageListNode *)arg0)->unk8 = arg0;
    ((SeasonMessageListNode *)arg0)->unk4 = arg0;
    return arg0;
}
#pragma dont_inline reset
void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
int SeasonMessageList_IsEmpty(void *);
void *SeasonMessageListIter_Get(void *);
void *SeasonMessageListIter_Next(void *);
void SeasonMessageList_PushFront(void *, const Unk5E8Entry *);
void *fn_1_5E8E10(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E18(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E20(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E28(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E30(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E38(void *arg0) {
    return (char *)arg0 + 0x44;
}

void *fn_1_5E8E40(void *arg0) {
    return (char *)arg0 + 0x44;
}

#pragma dont_inline on
void MessageQueue_PutNextFirst(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    if (SeasonMessageList_IsEmpty((void *)((s32)((MessageQueue *)self)->obj24)) == 0) {
        for (SeasonMessageList_Begin(&it, (void *)(self + OFFSET_OF(MessageQueue, obj24))); SeasonMessageList_End(&end, (void *)(self + OFFSET_OF(MessageQueue, obj24))), SeasonMessageListIter_NotEqual(&it, &end); SeasonMessageListIter_Next(&it)) {
            SeasonMessageList_PushFront((void *)(self + OFFSET_OF(MessageQueue, obj4)), SeasonMessageListIter_Get(&it));
        }
        SeasonMessageList_Clear((void *)(self + OFFSET_OF(MessageQueue, obj24)));
    }
}

void *SeasonMessageListIter_Get(void *arg0) {
    return (*(struct V5E8ED4 **)arg0)->vf14();
}

#pragma dont_inline reset

#pragma cplusplus on
struct Obj5E8Del {
    virtual void vf08(int);
};
struct Obj5E8Set {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(int);
};
#pragma cplusplus reset

void SeasonMessageList_PushFront(void *arg0, const Unk5E8Entry *arg1) {
    void *SeasonMessageListNode_Init(void *, Unk5E8Entry);
    void *node = (void *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonMessageListNode_Init(node, *arg1);
    }
    *(void **)((char *)node + 8) = ((SeasonMessageList *)arg0)->unkC;
    *(void **)((char *)node + 4) = ((SeasonMessageList *)arg0)->obj4;
    *(void **)((char *)*(void **)&((SeasonMessageList *)arg0)->unkC + 4) = node;
    ((SeasonMessageList *)arg0)->unkC = node;
    *(unsigned int *)&((SeasonMessageList *)arg0)->unk1C += 1;
}

#pragma cplusplus on
extern "C" void *SeasonMessageListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj5E850C **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

void MessageQueue_RemoveFirst(void *arg0) {
    typedef struct { s32 a; s32 b; struct Obj5E8Del *c; } Tri;
    s32 self = (s32)arg0;
    Tri tmp;
    if (SeasonMessageList_IsEmpty((void *)((s32)((MessageQueue *)self)->obj4)) == 0) {
        tmp = *(Tri *)SeasonMessageList_GetFront((void *)(self + OFFSET_OF(MessageQueue, obj4)));
        if (tmp.c != 0) {
            if (tmp.c != 0) {
                tmp.c->vf08(1);
            }
        }
        ((struct Obj5E8Set *)arg0)->vf30(QueuedMessage_GetId((int *)&tmp));
        tmp.c = 0;
        SeasonMessageList_PopFront((void *)(self + OFFSET_OF(MessageQueue, obj4)));
        MessageQueue_PutNextFirst(arg0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
int QueuedMessage_GetId(int* arg0) { return *arg0; }
#pragma dont_inline reset

void SeasonMessageList_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = ((SeasonMessageList *)list)->obj4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((struct Obj5E85Del *)node)->vf08(1);
        }
    }
    list[7]--;
}

void *MessageQueue_GetDetails(u8 *arg0) {
    void *r;
    void *v;
    if (SeasonMessageList_IsEmpty(((MessageQueue *)arg0)->obj4) != 0) {
        return 0;
    }
    r = *(void **)((u8 *)SeasonMessageList_GetFront(arg0 + OFFSET_OF(MessageQueue, obj4)) + 8);
    if (r == 0) {
        v = ((struct V5E90F8 *)arg0)->vf34();
        *(void **)((u8 *)SeasonMessageList_GetFront(arg0 + OFFSET_OF(MessageQueue, obj4)) + 8) = v;
        r = *(void **)((u8 *)SeasonMessageList_GetFront(arg0 + OFFSET_OF(MessageQueue, obj4)) + 8);
    }
    return r;
}

extern void *SortTable_GetEntryValue(void *, u32);
void QueuedMessage_Copy(s32 *arg0, const s32 *arg1);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void MessageQueue_SortById(void *arg0) {
    s32 self = (s32)arg0;
    const int &n = ((int (*)(void *))SeasonMessageList_GetCount)((void *)((s32)((MessageQueue *)self)->obj4));
    Unk5E8Entry *buf = (Unk5E8Entry *)Memory_NewArray(n * 12);
    void *obj = SortTable_New();
    Unk5E8Entry *p;
    u32 i;
    u32 j;
    void *it;
    void *end;
    SortTable_Init(obj, n, 1);
    SeasonMessageList_Begin(&it, (void *)(self + OFFSET_OF(MessageQueue, obj4)));
    p = buf;
    while (SeasonMessageList_End(&end, (void *)(self + OFFSET_OF(MessageQueue, obj4))), SeasonMessageListIter_NotEqual(&it, &end)) {
        QueuedMessage_Copy((s32 *)p, (const s32 *)SeasonMessageListIter_Get(&it));
        p++;
        SeasonMessageListIter_Next(&it);
    }
    SeasonMessageList_Clear((void *)(self + OFFSET_OF(MessageQueue, obj4)));
    for (i = 0; i < n; i++) {
        SortTable_SetEntry(obj, i, QueuedMessage_GetId((int *)&buf[i]), &buf[i]);
    }
    SortTable_Sort(obj, 1);
    for (j = 0; j < n; j++) {
        SeasonMessageList_PushBack((void *)(self + OFFSET_OF(MessageQueue, obj4)), (const Unk5E8Entry *)SortTable_GetEntryValue(obj, j));
    }
    SortTable_Delete(obj);
    if (buf != 0) {
        Memory_DeleteArray(buf);
    }
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void QueuedMessage_Copy(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

#pragma auto_inline off
#pragma inline_depth(0)
void MessageQueue_Clear(void *arg0) {
    MessageQueue_PutNextFirst(arg0);
    while (MessageQueue_HasNext(arg0) != 0) {
        MessageQueue_RemoveFirst(arg0);
    }
    SeasonMessageList_Clear(((MessageQueue *)arg0)->obj4);
}
#pragma inline_depth(smart)

#pragma cplusplus on
extern "C" int MessageQueue_GetFirstId(V5E936C *arg0) {
    int *r = arg0->vf2C();
    if (r != 0) {
        return QueuedMessage_GetId(r);
    }
    return 0xFFFF;
}
extern "C" int MessageQueue_GetFirstKind(V5E936C *arg0) {
    int *r = arg0->vf2C();
    if (r != 0) {
        return QueuedMessage_GetKind(r);
    }
    return 7;
}
#pragma cplusplus reset
int QueuedMessage_GetKind(int* arg0) { return arg0[1]; }

void *MessageQueue_GetCount(void *arg0) { extern s32 SeasonMessageList_GetCount(void *); return (void *)SeasonMessageList_GetCount(((MessageQueue *)arg0)->obj4); }

extern u8 lbl_1_data_13A9EC[12];
void *SeasonMessageExtraList_Init(void *);
void *SeasonMessageExtraList_InitBlock(void *);
void *SeasonMessageExtraList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_13A9EC;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonMessageExtraList_InitBlock(((SeasonMessageExtraList *)arg0)->obj10);
    return arg0;
}

int SeasonMessageListNode_GetPrev(int* arg0) { return arg0[1]; }

s32 SeasonMessageListNode_GetNext(void *arg0) {
    return ((s32)((SeasonMessageListNode *)arg0)->unk8);
}

void *SeasonMessageListNodeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonMessageExtraList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + OFFSET_OF(SeasonMessageExtraList, obj80C);
    char *p = (char *)arg0 + OFFSET_OF(SeasonMessageExtraList, objC);
    ((SeasonMessageExtraList *)arg0)->vtable = lbl_1_data_13A9F8;
    do {
        AwardEntry_InitPlayerEntry(p);
        p += 0x20;
    } while (p < end);
    ((SeasonMessageExtraList *)arg0)->unk8 = arg0;
    ((SeasonMessageExtraList *)arg0)->unk4 = arg0;
    return arg0;
}

extern void *TalkLog_New(void *, void *, int, int);
extern void *gTalkLog[];
int QueuedMessage_GetKind(int *arg0);
void * gTalkLog[2];
void *TalkLog_GetOrCreate(void *arg0, void *arg1) {
    if (gTalkLog[0] != 0) {
        return gTalkLog[0];
    }
    gTalkLog[0] = TalkLog_New(arg0, arg1, 3, 1);
    return gTalkLog[0];
}

void* TalkLog_Get(void);
void* TalkLog_Get(void) { return gTalkLog[0]; }

void TalkLog_Free(void) {
    if (gTalkLog[0] != 0) {
        Task_Kill(gTalkLog[0]);
        gTalkLog[0] = 0;
    }
}

extern void *SeasonMessageExtraList_Destroy(void *, s32);
extern void *SeasonMessageNode_GetValue(void *);
extern void fn_1_46055C(void);
extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);
void *lbl_1_data_152A60[24] = {
    0, 0, (void *)FreeAgentSigningsPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)FreeAgentSigningsPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)FreeAgentSigningsPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)FreeAgentSigningsPanel_ShowPage, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
void *lbl_1_data_152AC0[7] = {
    0, 0, (void *)SpeechFiles_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E8310, (void *)fn_1_5E8314
};
void *lbl_1_data_152ADC[3] = { 0, 0, (void *)SpeechFileList_Destroy };
void *lbl_1_data_152AE8[6] = {
    0, 0, (void *)SpeechFileListNode_Destroy, (void *)SpeechFileListNode_GetPrev, (void *)SpeechFileListNode_GetNext, (void *)SpeechFileListNode_GetData
};
#pragma explicit_zero_data on
s32 lbl_1_data_152B00[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_152B18[14] = {
    0, 0, (void *)fn_1_5E8E10, (void *)fn_1_5E8E18, (void *)fn_1_5E8E20, (void *)fn_1_5E8E28, (void *)fn_1_5E8E30,
    (void *)fn_1_5E8E38, (void *)fn_1_5E8E40, (void *)MessageQueue_HasMessages, (void *)MessageQueue_Destroy, 0, (void *)fn_1_46055C, 0
};
void *lbl_1_data_152B50[4] = { 0, 0, (void *)SeasonMessageList_Destroy, 0 };
void *lbl_1_data_152B60[6] = {
    0, 0, (void *)SeasonMessageListNode_Destroy, (void *)SeasonMessageListNode_GetPrev, (void *)SeasonMessageListNode_GetNext, (void *)SeasonMessageNode_GetValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_152B78[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_152B90[3] = { 0, 0, (void *)SeasonMessage_DestroyDetails };
void *lbl_1_data_152B9C[3] = { 0, 0, (void *)SeasonMessageExtraList_Destroy };
extern s32 lbl_1_bss_206E0[2];
extern void * gTalkLog[2];

/* The compiler places these in the opposite order. */


