/* SeasonNoticeCodeList, SeasonHelpMenu and SeasonNoticeMenu. Code from 0x654EA8 to 0x65564C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/menu/season_help_panel.h"
#include "game/season/ui/season_division_panel.h"
#include "game/season/ui/travel_map.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void *SeasonScreen_Create(void *);
int Scene_GetPrevious(void);
extern void SeasonScreen_GoToScene(void *, s32, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void *lbl_1_data_1589D4[];
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void SeasonScreen_Build(void *);
void* SeasonMessage_GetQueue(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern void Screen_Update(void *);
extern MenuCallback lbl_1_data_1588D8[];
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void *SeasonNoticeCodeList_Destroy(void *, int);
extern void *SeasonNoticeCodeList_DestroyBlockChain(void *, s32);
extern void *SeasonNoticeCodeList_DestroyStorage(void *, int);
extern void SeasonHelpMenu_Build(u8 *arg0);
extern void* SeasonHelpMenu_Destroy(void* arg0, int arg1);
extern void *SeasonHelpMenu_Release(void);
extern void SeasonHelpMenu_RequestFiles(void *arg0);
extern void SeasonHelpMenu_Update(void *arg0);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);

/* Prepares the help screen. */
#pragma dont_inline on
#pragma use_lmw_stmw on
void* SeasonHelpMenu_Create(void* arg0) {
    SeasonScreen_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_1588D8);
    return arg0;
}

/* Cleans up the help screen. */
void* SeasonHelpMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Opens the help screen. */
void *SeasonHelpMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != 0) {
        p = SeasonHelpMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Clears the controls from the help screen. */
#pragma dont_inline reset
void *SeasonHelpMenu_Release(void) {
    return fn_1_E4D1C();
}

extern const s32 lbl_1_rodata_40008[];

/* Loads the resources for the help screen. */
void SeasonHelpMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40008), 1);
}

extern u32 lbl_1_data_1588C8;
s32 Screen_GetLayer(void *, s32);
void SeasonNoticeMenu_PopulateNoticeGroups(void *, int);
int SeasonNoticeCodeList_CursorNotEqual();
void *SeasonNoticeCodeList_InitStorage(void *);
void *SeasonNoticeCodeList_DestroyStorage(void *, int);
void SeasonNoticeCodeList_CursorBegin(void *, u32);
void *SeasonNoticeCodeList_CursorGet();
void SeasonNoticeCodeList_CursorAdvance(s32 *);
void SeasonNoticeCodeList_CursorEnd(void *, void *);
extern void SeasonHelpPanel_Clear(void *);
extern s32 fn_1_5E6810(void *, s32);
extern s32 fn_1_697CB4(s32);
void SeasonScreen_RegisterDisplayPicture(void *, void *, int);

typedef struct SeasonHelpMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ void *unk2B98;
} SeasonHelpMenu;
/* Builds the help screen. */
void SeasonHelpMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_help, lbl_1_data_1588C8);
    ((SeasonHelpMenu *)arg0)->unk2B98 = SeasonHelpPanel_New(arg0, (void *)Screen_GetLayer(arg0, 4));
    SeasonNoticeMenu_PopulateNoticeGroups(((SeasonHelpMenu *)arg0)->unk2B98, 0);
    Scene_GetManager();
    if (Scene_GetPrevious() == 0xD5) {
        SeasonHelpPanel_RestorePlace(((SeasonHelpMenu *)arg0)->unk2B98);
    }
    SeasonScreen_RegisterDisplayPicture(arg0, SeasonHelpPanel_GetList(((SeasonHelpMenu *)arg0)->unk2B98), 1);
}

extern void SeasonMessage_MarkDisplayed(s32, s32);

/* Updates the help screen. */
void SeasonHelpMenu_Update(void *arg0) {
    s32 id;
    Screen_Update(arg0);
    if (Input_IsAcceptPressed(0) != 0) {
        id = SeasonHelpPanel_GetSelectedMessage(((SeasonHelpMenu *)arg0)->unk2B98);
        if (id == 0xFFFF) {
            SeasonScreen_GoToScene(arg0, 0xD4, 1);
        } else {
            ((struct VObj655070 *)SeasonMessage_GetQueue())->vf08(id, 0);
            SeasonScreen_GoToScene(arg0, 0xD5, 1);
            SeasonMessage_MarkDisplayed(id, 1);
            SeasonHelpPanel_KeepPlace(((SeasonHelpMenu *)arg0)->unk2B98);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_GoToScene(arg0, 0xD4, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Fills three groups of notices and marks the ones whose conditions are met. */
void SeasonNoticeMenu_PopulateNoticeGroups(void *arg0, int arg1) {
    s32 i;
    u8 buf[0x118];
    s32 it[2];
    s32 end[2];
    SeasonHelpPanel_Clear(arg0);
    for (i = 0; i < 3; i++) {
        SeasonNoticeCodeList_InitStorage(buf);
        SeasonLedgerMessage_QueueTaggedMessages(buf, i);
        for (SeasonNoticeCodeList_CursorBegin(it, (u32)buf); SeasonNoticeCodeList_CursorEnd(end, buf), SeasonNoticeCodeList_CursorNotEqual(it, end); SeasonNoticeCodeList_CursorAdvance(it)) {
            s32 id = *(s32 *)SeasonNoticeCodeList_CursorGet(it);
            s32 a = fn_1_5E6810(((u8 *(*)(s32))SeasonNotice_GetNoticeDefinitionTable)(0), id);
            s32 b = fn_1_697CB4(id);
            if (arg1 != 0) {
                b = 1;
            }
            SeasonHelpPanel_AddTopic(arg0, i, a, id, b);
        }
        SeasonNoticeCodeList_DestroyStorage(buf, -1);
    }
    SeasonHelpPanel_ShowTab(arg0, 0);
}

/* Checks whether two positions differ in the notice list. */
int SeasonNoticeCodeList_CursorNotEqual(void) {
    return !SeasonNoticeCodeList_CursorEqual();
}

extern int SeasonNoticeCodeList_CursorEqual();

typedef struct SeasonNoticeCodeList {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ char *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} SeasonNoticeCodeList;
/* Checks whether two positions refer to the same list and entry. */
int SeasonNoticeCodeList_CursorEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((SeasonNoticeCodeList *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void *SeasonNoticeCodeList_Init(void *);
extern void *lbl_1_data_1589C8[];
extern void *lbl_1_data_1588CC[];

/* Initializes the storage for a list of season notice codes. */
void *SeasonNoticeCodeList_InitStorage(void *arg0) {
    ((SeasonNoticeCodeList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_1588CC);
    SeasonNoticeCodeList_Init(arg0);
    return arg0;
}

void *SeasonNoticeCodeList_Destroy(void *, int);

/* Releases the storage for a list of season notice codes. */
void *SeasonNoticeCodeList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonNoticeCodeList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonNoticeCodeList_CursorSet(void *arg0, s32 arg1, s32 arg2);
int SeasonNoticeCodeList_ReadCount(int *arg0);
void SeasonNoticeCodeList_InitBlock(void *arg0);

/* Starts at the first notice code in the list. */
void SeasonNoticeCodeList_CursorBegin(void *arg0, u32 arg1) {
    SeasonNoticeCodeList_CursorSet(arg0, 0, arg1);
}

/* Sets the list and position of a notice lookup. */
void SeasonNoticeCodeList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    ((SeasonNoticeCodeList *)arg0)->unk0 = arg1;
    ((SeasonNoticeCodeList *)arg0)->unk4 = arg2;
}

extern void *SeasonNoticeCodeList_GetAt(void *, void *);
void *SeasonNoticeCodeList_CursorGet();

/* Gets the notice code at the current position. */
void *SeasonNoticeCodeList_CursorGet(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((SeasonNoticeCodeList *)arg0)->unk4);
    register void *value = ((void *)((SeasonNoticeCodeList *)base)->unk0);
    return SeasonNoticeCodeList_GetAt(field, value);
}

/* Advances to the next notice code. */
void SeasonNoticeCodeList_CursorAdvance(s32 *arg0) {
    *arg0 += 1;
}

/* Sets the position just past the final notice code. */
#pragma dont_inline on
void SeasonNoticeCodeList_CursorEnd(void *arg0, void *arg1) {
    SeasonNoticeCodeList_CursorSet(arg0, SeasonNoticeCodeList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SeasonNoticeCodeList_GetCount(int *arg0) { return SeasonNoticeCodeList_ReadCount(arg0); }

/* Initializes the empty notice list. */
void *SeasonNoticeCodeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1589C8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonNoticeCodeList_InitBlock(((SeasonNoticeCodeList *)arg0)->obj10);
    return arg0;
}

int SeasonNoticeCodeList_Clear(void *);
void *SeasonNoticeCodeList_DestroyBlockChain(void *, s32);

/* Clears and destroys the notice list. */
void *SeasonNoticeCodeList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((SeasonNoticeCodeList *)arg0)->unk0 = ((u8 *)lbl_1_data_1589C8);
        SeasonNoticeCodeList_Clear(arg0);
        *(int *)(((SeasonNoticeCodeList *)arg0)->unk18 + 4) = 0;
        *(int *)((u8 *)&((SeasonNoticeCodeList *)arg0)->unk18) = 0;
        SeasonNoticeCodeList_DestroyBlockChain(((SeasonNoticeCodeList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Finds a notice code at the requested list position. */
void *SeasonNoticeCodeList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SeasonNoticeCodeList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int SeasonNoticeCodeList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
class VObj655528 {
public:
    virtual void vf08(int);
};

/* Clears all stored notice codes and resets the list. */
extern "C" int SeasonNoticeCodeList_Clear(void *arg0) {
    VObj655528 *p;
    *(s32 *)(((SeasonNoticeCodeList *)arg0)->unk18 + 4) = 0;
    *(s32 *)((u8 *)&((SeasonNoticeCodeList *)arg0)->unk18) = 0;
    p = ((VObj655528 *)((SeasonNoticeCodeList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((u8 *)&((SeasonNoticeCodeList *)arg0)->unk18) = ((SeasonNoticeCodeList *)arg0)->obj10;
    ((SeasonNoticeCodeList *)arg0)->unk14 = ((SeasonNoticeCodeList *)arg0)->obj10;
    ((SeasonNoticeCodeList *)arg0)->unk4 = 0;
    ((SeasonNoticeCodeList *)arg0)->unk8 = 1;
    ((SeasonNoticeCodeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Initializes the links of a notice code block. */
void SeasonNoticeCodeList_InitBlock(void *arg0) {
    *(void * *)&((SeasonNoticeCodeList *)arg0)->unk0 = ((u32 *)lbl_1_data_1589D4);
    ((SeasonNoticeCodeList *)arg0)->unk8 = (s32)arg0;
    ((SeasonNoticeCodeList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
/* Releases the linked blocks that hold notice codes. */
extern "C" void *SeasonNoticeCodeList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj6555C0 *p;
        *(void * *)&((SeasonNoticeCodeList *)arg0)->unk0 = ((u32 *)lbl_1_data_1589D4);
        p = *(VObj6555C0 **)((u8 *)&((SeasonNoticeCodeList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VObj6555C0 **)((u8 *)&((SeasonNoticeCodeList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void SeasonScreen_Build(void *);

#pragma cplusplus on
const s32 lbl_1_rodata_40008[4] = { FILE_season_help, FILE_season_event, 0, 0 };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on
extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
u32 lbl_1_data_1588C8 = 0x400019c0;

void *lbl_1_data_1588CC[3] = { 0, 0, (void *)SeasonNoticeCodeList_DestroyStorage };

MenuCallback lbl_1_data_1588D8[60] = {
    0, 0, (MenuCallback)SeasonHelpMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonHelpMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonHelpMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonHelpMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonHelpMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};

void *lbl_1_data_1589C8[3] = { 0, 0, (void *)SeasonNoticeCodeList_Destroy };

void *lbl_1_data_1589D4[3] = { 0, 0, (void *)SeasonNoticeCodeList_DestroyBlockChain };
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
