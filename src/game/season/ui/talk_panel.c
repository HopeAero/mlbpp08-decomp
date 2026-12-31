/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
extern void __destroy_arr(void *, void *, s32, s32);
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
extern void *Memory_New(u32);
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
struct Obj5EF520 {
    u8 pad0[0x170];
    void (Obj5EF520::*step)();
    u8 pad17C[0x1C];
    u8 finished;
};
#pragma cplusplus reset
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void Pane_SetRoot(void *, s32);
extern void *lbl_1_data_1539C0[];
extern void PlayerRowHolder_InitNull(void);
extern void PlayerRowHolder_Destroy(void);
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
#pragma cplusplus reset
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))


extern void PlayerRowHolder_InitNull();
extern void PlayerRowHolder_Destroy();
extern void EventPanel_LoadFiles(void *, void *);


extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);

#pragma cplusplus on
extern "C" void Task_Start(void *, void *, s32);
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern void Math_ClearVec4(void *);
extern void InsertPanel_Create(void *);
extern void *RetiredPlayersPanel_Create(void *, int, int);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *TalkPanel_Create();
extern void *lbl_1_data_153AC8[];
extern void *lbl_1_data_153A34[];
extern void Pane_SetRoot(void *, s32);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Window_AddText(void *, u32, s32, s32, s32);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma scheduling on

#pragma scheduling reset


#pragma cplusplus on


#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset


#pragma dont_inline on

void *RetiredPlayersPanel_Create(void *arg0, int unused1, int unused2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1539C0);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 15);
    return arg0;
}
#pragma dont_inline reset

void *RetiredPlayersPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 15);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *RetiredPlayersPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1D8);
    if (p != 0) {
        p = RetiredPlayersPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus on
struct V5EEF30 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis5EEF30(void *o, int v) { ((V5EEF30 *)o)->vf10(v); }
typedef struct { u8 pad0[0x19C]; void *card[15]; } Grid_5EEF30;
extern "C" {
void EventPanel_Build(void *);
s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
void *PlayerNameCard_New(void *);
void *PlayerNameCard_GetWindow(void *);
void PlayerNameCard_PlaceParts(void *, s32, void *);
void PlayerRowHolder_Set(void *, void *);
void Pane_AddPosXY(void *, f32, f32);
void *PlayerRowHolder_Get(void *);
u8 *MessageQueue_GetDetails(void *);
u32 SeasonMessageExtraList_GetCount(void *);
void *SeasonMessage_GetQueue();
void Math_ClearVec4(void *);
void Pane_SetRoot(void *, s32);
void Window_AddText(void *, u32, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *TalkPanel_GetContent(void *);
void TalkPanel_SetPageCount(void *, s32);
}
#pragma inline_depth(8)
#pragma dont_inline off
/* the 5 rows of 3 cards of one page of the list */
extern "C" void RetiredPlayersPanel_Build(void *arg0) {
    EventPanel_Build(arg0);
    s32 image = 0x40000210;
    s32 cell = 0x4000004C;
    s32 n;
    s32 anims[3] = { 0x40000040, 0x40000044, 0 };
    s32 across[2] = { 0x4000004C, 0x40000050 };
    s32 down[2] = { 0x4000004C, 0x40000058 };
    f32 step[4] __attribute__((aligned(16)));
    Math_ClearVec4(step);
    step[0] = SeasonLayout_GetMarkerWidthByPair(0xDAA, across);
    step[1] = SeasonLayout_GetMarkerHeightByPair(0xDAA, down);
    Grid_5EEF30 *self = (Grid_5EEF30 *)arg0;
    n = 0;
    for (s32 row = 0; row < 5; row++) {
        for (s32 column = 0; column < 3; column++) {
            PlayerRowHolder_Set(&self->card[n], PlayerNameCard_New(TalkPanel_GetContent(self)));
            Pane_SetRoot(PlayerRowHolder_Get(&self->card[n]), 0);
            Window_AddText(PlayerNameCard_GetWindow(PlayerRowHolder_Get(&self->card[n])), 0xDAA, image, 0, 0);
            vis5EEF30(PlayerNameCard_GetWindow(PlayerRowHolder_Get(&self->card[n])), 1);
            PlayerNameCard_PlaceParts(PlayerRowHolder_Get(&self->card[n]), 0xDAA, anims);
            f32 place[4] __attribute__((aligned(16)));
            SeasonLayout_GetPicturePosition(place, 0xDAA, cell);
            Pane_SetPos(PlayerRowHolder_Get(&self->card[n]), place);
            Pane_AddPosXY(PlayerRowHolder_Get(&self->card[n]), step[0] * (f32)column, step[1] * (f32)row);
            n++;
        }
    }

    s32 last = SeasonMessageExtraList_GetCount(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x2BC) - 1;
    TalkPanel_SetPageCount(self, last / 15 + 1);
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


const f32 lbl_1_rodata_3DD88[2] = { 0.0f, 1.0f };
struct SceneFiles2 { s32 a, b; };
__declspec(section ".rodata") static struct SceneFiles2 lbl_1_rodata_3DD90 = { 0xDAA, 0 };
void RetiredPlayersPanel_RequestFiles(void *arg0) {
    struct SceneFiles2 s = lbl_1_rodata_3DD90;
    EventPanel_LoadFiles(arg0, &s);
}
const s32 lbl_1_rodata_3DD98[2] = { 0xDAA, 0 };

extern void *SeasonMessage_GetQueue();
extern u8 *MessageQueue_GetDetails(void *);
extern void *PlayerRowHolder_Get(void *);
extern u32 SeasonMessageExtraList_GetCount(void *);
extern u8 *MessageQueue_GetDetails();
#pragma use_lmw_stmw on
void RetiredPlayersPanel_ShowPage(u8 *arg0);
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma dont_inline reset

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


void TalkPanel_Build(void *arg0);

#pragma cplusplus on
extern "C" void TalkPanel_StepEnter(Obj5EF520 *arg0);
#pragma cplusplus reset
void TalkPanel_UpdateOpen(void *arg0);

#pragma cplusplus on
extern "C" void TalkPanel_StepLeave(u8 *arg0);
#pragma cplusplus reset


#pragma cplusplus on

extern "C" void TalkPanel_StartEnter(u8 *arg0);

extern "C" void TalkPanel_StartLeave(u8 *arg0);

extern "C" void TalkPanel_TurnPage(VObj5EF468 *arg0);


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_153A20[];
extern s32 InsertPanel_GetPlace(void *);
extern void Pane_SetPosXY(void *, f32, f32);

void *TalkPanel_GetContent(void *arg0);

#pragma dont_inline on
void *TalkPanel_GetOuterNode(void *arg0);
#pragma dont_inline reset


void TalkPanel_SetPageCount(void *arg0, s32 arg1);


int TalkPanel_HasMorePages(u8 *arg0);

#pragma cplusplus on
#pragma inline_depth reset
extern "C" void TalkPanel_ShowBack(Owner5EF97C *arg0);
#pragma cplusplus reset
#pragma inline_depth (smart)


void TalkPanel_NeedsAccept(void);

extern void *lbl_1_data_153A68[];
extern void *Memory_New(u32);
void EventPanel_LoadFiles(void *arg0, void *arg1);


extern void Memory_Delete(void*);

extern void TalkPanel_Build(void *);


#pragma dont_inline on
#pragma dont_inline reset


extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset
#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline on


#pragma dont_inline on
#pragma dont_inline reset


extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_Update(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
void *lbl_1_data_1539C0[24] = {
    0, 0, (void *)RetiredPlayersPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)RetiredPlayersPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)RetiredPlayersPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)RetiredPlayersPanel_ShowPage, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
extern s32 lbl_1_data_153A20[5];
extern void *lbl_1_data_153A34[3];


extern void *lbl_1_data_153A68[24];
extern void *lbl_1_data_153AC8[24];
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
