/* LifeMessageQueue, LifeChoicePanel and LifeGrowthPanel. Code from 0x45FD20 to 0x460B18 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_growth_chart_data.h"
#include "game/life/life_item_entry_data.h"
#include "game/season/season_message_extra_list_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/form_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_growth_chart.h"
#include "game/life/life_player.h"
#include "game/life/life_talk_free_day.h"
#include "game/life/life_talk_hobby.h"
#include "game/life/life_talk_night.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/season/draft_prospects.h"
#include "game/season/message_queue.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/ui/talk_log.h"
#include "game/life/life_menu.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset

/* 0x1A0 bytes */
typedef struct LifeChoicePanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ u8 sub;
} LifeChoicePanel;

typedef struct LifeAbilityExp {
    /* 00 */ u8 pad0[0x14];
    /* 14 */ u8 obj14[0x62];
    /* 76 */ u8 obj76[26];
    /* 90 */ u8 obj90[4];
} LifeAbilityExp;

/* 0x330 bytes */
typedef struct LifeGrowthPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x196];
    /* 19A */ LifeAbilityExp lifeAbilityExp;
    /* 22E */ u8 pad22E[0xE];
    /* 23C */ s32 unk23C;
    /* 240 */ void *lifeGrowthChart;
    /* 244 */ u8 pad244[0xC];
    /* 250 */ Pane pane;
    /* 32C */ u8 pad32C[0x4];
} LifeGrowthPanel;

extern u8 lbl_1_bss_1D770;
#pragma cplusplus on
inline void VObj4615B0_vf10(void *p, int a) {
    ((VObj4615B0 *)p)->vf10(a);
}
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void InsertPanel_SetStepDone(void *, s32);
extern s32 LifeGrowthChart_AreBasicsDone(u8 *);
extern s32 LifeGrowthChart_IsDone(u8 *);
extern void *lbl_1_data_13A9F8[];
extern void *lbl_1_data_13A9E0[];
extern void *IdList_DestroyMember(void *, s32);
extern void *SeasonMessageExtraList_Destroy(void *, s32);
extern u8 lbl_1_bss_1D774[4];
extern void LifeItemEntry_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);

extern void TalkPanel_Create(void*);
extern void *lbl_1_data_13AA38[];
extern u8 *TalkPanel_GetKind(void *);
extern void *LifeChoiceList_New(void *, void *, void *);
extern void *LifeChoicePanel_Create(void *, int, int);
extern void InsertPanel_LoadFiles(void*, void*);

extern void *lbl_1_data_13A9A8[];
extern void *lbl_1_data_13A948[];
s32 LifeAbilityExp_Create(s32 arg0);
void LifeAbilityExp_Clear();
/* Gives the panel that shows what the player gained in the day its starting values. */
void *LifeGrowthPanel_Create(u8 *arg0, int arg1, int arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13A948);
    LifeAbilityExp_Create((s32)(&((LifeGrowthPanel *)arg0)->lifeAbilityExp));
    Pane_Create(&((LifeGrowthPanel *)arg0)->pane);
    return arg0;
}

/* Gives the experience of the abilities its starting values. */
s32 LifeAbilityExp_Create(s32 arg0) {
    LifeAbilityExp_Clear();
    return arg0;
}

/* Puts all the experience of the abilities at zero. */
void LifeAbilityExp_Clear(u8 *arg0) {
    memset(arg0, 0, 0x14);
    memset(((LifeAbilityExp *)arg0)->obj14, 0, 0x62);
    memset(((LifeAbilityExp *)arg0)->obj76, 0, 0x1A);
    memset(((LifeAbilityExp *)arg0)->obj90, 0, 0x12);
}

/* Deletes the panel that shows what the player gained in the day and what it holds. */
void *LifeGrowthPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Pane_Destroy(&((LifeGrowthPanel *)arg0)->pane, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the panel that shows what the player gained in the day. */
void *LifeGrowthPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x330);
    if (p != 0) {
        p = LifeGrowthPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void LifeAbilityExp_Copy(u16 *dst, u16 *src);
#pragma dont_inline reset

#pragma dont_inline reset
/* Builds the panel that shows how the abilities grew in the day. */
void LifeGrowthPanel_Build(u8 *arg0) {
    void *p;
    TalkPanel_Build(arg0);
    Screen_AttachNode(&((LifeGrowthPanel *)arg0)->pane, TalkPanel_GetContent(arg0));
    Pane_SetRoot(arg0 + OFFSET_OF(LifeGrowthPanel, pane), 0);
    VObj4615B0_vf10(arg0 + OFFSET_OF(LifeGrowthPanel, pane), 1);
    LifeAbilityExp_Copy((u16 *)(&((LifeGrowthPanel *)arg0)->lifeAbilityExp), Life_GetAbilityExp());
    ((LifeGrowthPanel *)arg0)->lifeGrowthChart = LifeGrowthChart_New(arg0);
    p = Life_GetPlayerRecord();
    LifeGrowthChart_SetPlayer(((LifeGrowthPanel *)arg0)->lifeGrowthChart, TalkPanel_GetContent(arg0), p);
    ((LifeGrowthPanel *)arg0)->unk23C = 0;
}
#pragma push
#pragma legacy_struct_alignment on
typedef struct { u16 v[10]; } A45FFA0;
typedef struct { u16 v[49]; } B45FFA0;
typedef struct { u16 v[13]; } C45FFA0;
typedef struct { u16 v[9]; } D45FFA0;
typedef struct { A45FFA0 a; B45FFA0 b; C45FFA0 c; D45FFA0 d; } S45FFA0;
/* Copies all the experience of the abilities. */
void LifeAbilityExp_Copy(u16 * dst_, u16 * src_) {
    S45FFA0 * dst = (S45FFA0 *)dst_;
    S45FFA0 * src = (S45FFA0 *)src_;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
}
#pragma pop

/* Plays the growth of the day step by step: first the basic abilities, then the rest. */
void LifeGrowthPanel_UpdateOpen(LifeGrowthPanel *self) {
    TalkPanel_UpdateOpen((u8 *)self);
    InsertPanel_SetStepDone((u8 *)self, 0);
    switch (self->unk23C) {
    case 0:
        LifeGrowthChart_StartBasics(self->lifeGrowthChart);
        self->unk23C = 1;
        break;
    case 1:
        if (LifeGrowthChart_AreBasicsDone((u8 *)self->lifeGrowthChart) != 0) {
            self->unk23C = 2;
        }
        break;
    case 2:
        LifeGrowthChart_StartList(self->lifeGrowthChart);
        self->unk23C = 3;
        break;
    case 3:
        if (LifeGrowthChart_IsDone((u8 *)self->lifeGrowthChart) != 0) {
            self->unk23C = 4;
        }
        break;
    case 4:
        InsertPanel_SetNeedsAccept((u8 *)self, 1);
        InsertPanel_SetStepDone((u8 *)self, 1);
        break;
    }
}

#pragma dont_inline reset

/* Tells if the bars of the basic abilities have finished moving. */
s32 LifeGrowthChart_AreBasicsDone(u8 *arg0) {
    return ((LifeGrowthChart *)arg0)->areBasicsDone;
}

/* Tells if everything in the growth chart has finished moving. */
s32 LifeGrowthChart_IsDone(u8 *arg0) {
    s32 ret = 0;
    if (((LifeGrowthChart *)arg0)->areBasicsDone != 0 && ((LifeGrowthChart *)arg0)->unk6AA != 0) {
        ret = 1;
    }
    return ret;
}

struct SceneFiles4 { s32 a, b, c, d; };
/* the screen files of the growth panel */
__declspec(section ".rodata") static struct SceneFiles4 lbl_1_rodata_2B510 = {
    FILE_mylife_ability_experience, FILE_mylife_ability_ability, FILE_season_mask, 0 };
/* Asks for the files the panel that shows what the player gained in the day needs. */
void LifeGrowthPanel_RequestFiles(void *arg0) {
    struct SceneFiles4 s = lbl_1_rodata_2B510;
    InsertPanel_LoadFiles(arg0, &s);
}

/* Gives the queue of talks of MLB Life its starting values. */
void* LifeMessageQueue_Create(void* arg0) {
    void* result = arg0;
    MessageQueue_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13A9A8);
    return result;
}

/* Deletes the queue of talks of MLB Life and what it holds. */
s32 LifeMessageQueue_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        MessageQueue_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Queues a talk of the first file of MLB Life events. */
s32 LifeMessageQueue_AddFirstPack(void *arg0, void *arg1, void *arg2) {
    return MessageQueue_Add(arg0, arg1, 0, arg2);
}

/* Queues a talk of the second file of MLB Life events. */
s32 LifeMessageQueue_AddSecondPack(void *arg0, void *arg1, void *arg2) {
    return MessageQueue_Add(arg0, arg1, 1, arg2);
}

/* Queues a talk of the third file of MLB Life events. */
s32 LifeMessageQueue_AddThirdPack(void *arg0, void *arg1, void *arg2) {
    return MessageQueue_Add(arg0, arg1, 2, arg2);
}

void *SeasonMessageList_GetFront(void *);
s32 SeasonMessageList_IsEmpty(void *);
/* Queues a talk of the fourth file of MLB Life events. */
s32 LifeMessageQueue_AddFourthPack(void *arg0, void *arg1, void *arg2) {
    return MessageQueue_Add(arg0, arg1, 3, arg2);
}

/* Queues a talk of the fifth file of MLB Life events. */
s32 LifeMessageQueue_AddFifthPack(void *arg0, void *arg1, void *arg2) {
    return MessageQueue_Add(arg0, arg1, 4, arg2);
}

/* Queues a talk of the sixth file of MLB Life events. */
s32 LifeMessageQueue_AddSixthPack(void *arg0, void *arg1, void *arg2) {
    return MessageQueue_Add(arg0, arg1, 5, arg2);
}

/* 0xB20 bytes */
typedef struct LifeMessageQueue {
    /* 000 */ void *vtbl;
    /* 004 */ u8 obj4[0xB1C];
} LifeMessageQueue;

/* Gives the talk that is first in the queue, or nothing if it is empty. */
void *LifeMessageQueue_GetFirst(u8 *arg0) {
    if (SeasonMessageList_IsEmpty(((LifeMessageQueue *)arg0)->obj4)) {
        return 0;
    }
    return SeasonMessageList_GetFront(arg0 + OFFSET_OF(LifeMessageQueue, obj4));
}

s32 SeasonMessageList_GetCount(void *);
/* Tells if a list of messages waiting is empty. */
s32 SeasonMessageList_IsEmpty(void *arg0) {
    return !SeasonMessageList_GetCount(arg0);
}

/* Tells how many messages are waiting in a list. */
s32 SeasonMessageList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

extern u8 lbl_1_bss_1D760[16];
#pragma cplusplus on
/* Gives the first message waiting in a list. */
extern "C" void *SeasonMessageList_GetFront(void *arg0) {
    Obj462108 *node = *(Obj462108 **)((char *)arg0 + 0xC);
    if (node != (Obj462108 *)((char *)arg0 + 4)) {
        return node->vf14();
    }
    return lbl_1_bss_1D760;
}
#pragma cplusplus reset

/* Gives the message kept in an entry of the list. */
void *SeasonMessageNode_GetValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Creates the details that go with a talk of MLB Life. */
void *LifeMessage_New(void) {
    void *LifeMessage_Create(void *);
    void *p = Memory_New(0xAE8);
    if (p != 0) {
        p = LifeMessage_Create(p);
    }
    return p;
}

/* 0xAE8 bytes */
typedef struct LifeMessage {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x164];
    /* 168 */ u8 obj168[0x154];
    /* 2BC */ SeasonMessageExtraList seasonMessageExtras;
    /* ADC */ LifeItemEntry lifeItemEntry;
    /* AE0 */ s32 unkAE0;
    /* AE4 */ s16 unkAE4;
    /* AE6 */ s16 unkAE6;
} LifeMessage;

/* Gives the details that go with a talk of MLB Life its starting values. */
void *LifeMessage_Create(void *arg0) {
    SeasonMessage_CreateDetails(arg0);
    ((LifeMessage *)arg0)->vtbl = ((u32 *)lbl_1_data_13A9E0);
    LifeItemEntry_Create(&((LifeMessage *)arg0)->lifeItemEntry);
    ((LifeMessage *)arg0)->unkAE0 = 0;
    ((LifeMessage *)arg0)->unkAE4 = 0;
    ((LifeMessage *)arg0)->unkAE6 = 0;
    return arg0;
}

#pragma dont_inline on
/* Deletes the details that go with a talk of the season. */
void *SeasonMessage_DestroyDetails(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonMessageExtraList_Destroy(&((LifeMessage *)arg0)->seasonMessageExtras, -1);
        __destroy_arr(((LifeMessage *)arg0)->obj168, IdList_DestroyMember, 0xA8, 2);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void *SeasonMessageExtraList_DestroyBase(void *, int);
/* Deletes the extra list that goes with a talk of the season. */
void *SeasonMessageExtraList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonMessageExtraList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes a list of player numbers kept inside another thing. */
void *IdList_DestroyMember(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IdList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_46055C(void) {
}

extern void *lbl_1_data_13A9EC[];
int SeasonMessageExtraList_Clear(void *);
void *SeasonMessageExtraList_DestroyBlock(void *, s32);
/* Empties the extra list that goes with a talk of the season and deletes it. */
void *SeasonMessageExtraList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonMessageExtraList *)arg0)->vtable = ((u8 *)lbl_1_data_13A9EC);
        SeasonMessageExtraList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonMessageExtraList_DestroyBlock(((SeasonMessageExtraList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Empties the extra list that goes with a talk of the season. */
extern "C" int SeasonMessageExtraList_Clear(void *arg0) {
    Unk463678VNode *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk463678VNode **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = ((SeasonMessageExtraList *)arg0)->obj10;
    *(void **)((char *)arg0 + 0x14) = ((SeasonMessageExtraList *)arg0)->obj10;
    ((SeasonMessageExtraList *)arg0)->unk4 = 0;
    *(s32 *)&((SeasonMessageExtraList *)arg0)->unk8 = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Deletes one part of the extra list that goes with a talk of the season and the parts after it. */
extern "C" void *SeasonMessageExtraList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj46065C *p;
        ((SeasonMessageExtraList *)arg0)->vtable = ((u32 *)lbl_1_data_13A9F8);
        p = ((VObj46065C *)((SeasonMessageExtraList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            ((SeasonMessageExtraList *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *SeasonMessage_DestroyDetails(void *, s32);
/* Deletes the details that go with a talk of MLB Life and what it holds. */
s32 LifeMessage_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMessage_DestroyDetails((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Gives the panel with the options of an MLB Life talk its starting values. */
void *LifeChoicePanel_Create(void *arg0, int arg1, int arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AA38);
    LifeChoiceListHolder_Init((s32 *)((u8 *)&((LifeChoicePanel *)arg0)->sub), 0);
    return arg0;
}

/* Deletes the panel with the options of an MLB Life talk and what it holds. */
void *LifeChoicePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        LifeChoiceListHolder_Destroy((u8 *)&((LifeChoicePanel *)arg0)->sub, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the panel with the options of an MLB Life talk. */
void *LifeChoicePanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1A0);
    if (p != NULL) {
        p = LifeChoicePanel_Create(p, arg1, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
/* Puts the list of options of a talk in its place. */
void LifeChoicePanel_Build(LifeChoicePanel *self) {
    s16 *p;
    void *q;
    TalkPanel_Build(self);
    q = TalkPanel_GetKind(self);
    LifeChoiceListHolder_Set((u8 *)&self->sub, LifeChoiceList_New(TalkPanel_GetContent(self), self, q));
    p = Layout_GetPlace(FILE_mylife_disp_event, 0x4000004C);
    Pane_SetPosXY(LifeChoiceListHolder_Get(&self->sub), (f32)p[0], (f32)p[1]);
}

extern s32 LifeChoiceList_UpdateScroll(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void LifeChoiceList_MoveUp(u8 *);
extern void LifeChoiceList_MoveDown(u8 *);
extern void LifeChoiceList_Accept(u8 *);
#pragma cplusplus on
class Obj460934 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
/* Handles the options of a talk: up, down and accept. */
extern "C" void LifeChoicePanel_UpdateOpen(u8 *arg0) {
    TalkPanel_UpdateOpen(arg0);
    InsertPanel_SetStepDone(arg0, 0);
    if (TalkLog_Get() != NULL && TalkLog_IsVisible(TalkLog_Get()) != 0) {
        return;
    }
    if (LifeChoiceList_UpdateScroll(LifeChoiceListHolder_Get((u8 *)&((LifeChoicePanel *)arg0)->sub)) != 0) {
        return;
    }
    if (Input_IsUpPressed(0) != 0) {
        LifeChoiceList_MoveUp((u8 *)LifeChoiceListHolder_Get(arg0 + OFFSET_OF(LifeChoicePanel, sub)));
    } else if (Input_IsDownPressed(0) != 0) {
        LifeChoiceList_MoveDown((u8 *)LifeChoiceListHolder_Get(arg0 + OFFSET_OF(LifeChoicePanel, sub)));
    } else if (Input_IsAcceptPressed(0) != 0) {
        LifeChoiceList_Accept((u8 *)LifeChoiceListHolder_Get(arg0 + OFFSET_OF(LifeChoicePanel, sub)));
        ((Obj460934 *)arg0)->vf60();
        InsertPanel_SetStepDone(arg0, 1);
    }
}
#pragma cplusplus reset

extern s32 LifeChoiceList_GetPictureFile(void);
/* the screen files of the panel of options; the third one depends on the moment */
__declspec(section ".rodata") static struct SceneFiles4 lbl_1_rodata_2B528 = { FILE_mylife_disp_event, FILE_mylife_icon_select, 0, 0 };
/* Asks for the files the panel with the options of an MLB Life talk needs. */
void LifeChoicePanel_RequestFiles(void *arg0) {
    struct SceneFiles4 s = lbl_1_rodata_2B528;
    TalkPanel_GetKind(arg0);
    s.c = LifeChoiceList_GetPictureFile();
    InsertPanel_LoadFiles(arg0, &s);
}
extern void LifeChoicePanel_RunChoice(void *arg0);
extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);
void *lbl_1_data_13A948[24] = {
    0, 0, (void *)LifeGrowthPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeGrowthPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)LifeGrowthPanel_RequestFiles, (void *)InsertPanel_FreeFiles,
    (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter,
    (void *)LifeGrowthPanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13A9A8[14] = {
    0, 0, (void *)fn_1_5E8E10, (void *)LifeMessageQueue_AddFirstPack, (void *)LifeMessageQueue_AddSecondPack,
    (void *)LifeMessageQueue_AddThirdPack, (void *)LifeMessageQueue_AddFourthPack,
    (void *)LifeMessageQueue_AddFifthPack, (void *)LifeMessageQueue_AddSixthPack, (void *)MessageQueue_HasMessages,
    (void *)LifeMessageQueue_Destroy, (void *)LifeMessageQueue_GetFirst, (void *)fn_1_46055C,
    (void *)LifeMessage_New
};
void *lbl_1_data_13A9E0[3] = { 0, 0, (void *)LifeMessage_Destroy };
void *lbl_1_data_13A9EC[3] = { 0, 0, (void *)SeasonMessageExtraList_DestroyBase };
void *lbl_1_data_13A9F8[4] = { 0, 0, (void *)SeasonMessageExtraList_DestroyBlock, 0 };

/* Does what was chosen in a talk: go out, change the agent, or enjoy a hobby alone. */
void LifeChoicePanel_RunChoice(void *arg0) {
    switch ((u32)TalkPanel_GetKind(arg0)) {
    case 0: LifeTalk_GoOut(); break;
    case 1: fn_1_479AA0(); break;
    case 2: fn_1_47B350(); break;
    case 3: LifeTalk_ChangeAgent(); break;
    case 4: LifeTalk_PlayGolfAlone(); break;
    case 5: LifeTalk_PlayDartsAlone(); break;
    case 6: LifeTalk_GoFishingAlone(); break;
    case 7: LifeTalk_DriveAlone(); break;
    case 8: LifeTalk_ListenMusicAlone(); break;
    case 9: LifeTalk_PlayGameAlone(); break;
    case 10: LifeTalk_ReadBookAlone(); break;
    case 11: LifeTalk_StartHobbyAlone(); break;
    }
}

void *lbl_1_data_13AA38[26] = {
    0, 0, (void *)LifeChoicePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeChoicePanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)LifeChoicePanel_RequestFiles, (void *)InsertPanel_FreeFiles,
    (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter,
    (void *)LifeChoicePanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles,
    (void *)LifeChoicePanel_RunChoice, 0
};
u8 lbl_1_bss_1D774[4];
u8 lbl_1_bss_1D770;
u8 lbl_1_bss_1D760[16];
