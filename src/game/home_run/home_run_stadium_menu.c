/* Functions from 0x00330FAC to 0x003880DC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void *gInjuryScene[];
extern s32 lbl_1_bss_13428[];
extern void *InjuryScene_Create(void *, void *);
extern void PlayerTable_ClearTables(void);
extern void Roster_ClearTables(void);
extern void Lineup_ClearTables(void);
extern void *memset(void *, int, u32);
extern void Memory_Delete(void *);

typedef struct { u32 w[12]; } Blk30_33BAD8;
typedef struct VObj37C { void (**vt)(struct VObj37C *, s32); } VObj37C;

extern void *Memory_New(u32);

extern void *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return M2C_FIELD((u8 *)gField + i * 0xAC, s16 *, 0x2262) & 0x8000;
}
static inline s32 fn_1_368984_check(void) {
    u8 *p = gField;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (*(s16 *)(p + i * 0xAC + 0x2262) < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
struct VObj3858A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void releaseState3797F0(void *state) {
    if (state) {
        ((VObj3858A4 *)state)->vf08();
    }
}
static inline void setVisible3797F0(VObj37C *obj, int visible) {
    ((VObj3858A4 *)obj)->vf10(visible);
}
#pragma cplusplus reset

extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
/* split prep (CpuField_Reset): */
void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct VObj3334CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};

#pragma cplusplus reset
extern void Memory_Delete(void *);

#pragma use_lmw_stmw on

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

void *HomeRunStadiumMenu_New(void *arg0) {
    extern void *HomeRunStadiumMenu_Create(void *);
    void *p = Memory_NewInHeap(0x55B0, 1);
    if (p != 0) {
        p = HomeRunStadiumMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_126278[];
extern void HomeStadiumMenu_Create(void *);
#pragma cplusplus on
extern "C" VObj3334CC *HomeRunStadiumMenu_Create(VObj3334CC *arg0) {
    HomeStadiumMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_126278);
    arg0->vfC0(0x1A1, 0);
    return arg0;
}
#pragma cplusplus reset

extern void HomeStadiumMenu_Destroy(void *, int);
s32 HomeRunStadiumMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        HomeStadiumMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void fn_1_32EF40(void);
extern void HomeRunMode_StartTry(void);
extern void *HomeRunStadiumMenu_GetChosen(void *arg0);
#pragma cplusplus on
extern "C" s32 HomeRunStadiumMenu_SelectOption(VObj3334CC *arg0) {
    HomeRunStadiumMenu_GetChosen(arg0);
    fn_1_32EF40();
    HomeRunMode_StartTry();
    arg0->vfC0(0x199, 0);
    return 1;
}
#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);
void *HomeRunStadiumMenu_GetChosen(void *arg0) {
    return (u8 *)arg0 + 0x5250 + ListCursor_GetIndex((u8 *)arg0 + 0x5538) * 4;
}

extern void* gHomeRunMode[];
extern u8 gMem1Heap[];
extern void *Heap_Alloc(void *, s32, s32);
extern void *memset(void *, int, u32);
s32 HomeRunMode_AllocateMemory(void) {
    extern void Memory_Free(void*);
    if (gHomeRunMode[0] != 0) {
        Memory_Free(gHomeRunMode[0]);
        gHomeRunMode[0] = 0;
    }
    if (gHomeRunMode[0] == 0) {
        gHomeRunMode[0] = Heap_Alloc(gMem1Heap, 0x2028, 0x20);
    }
    memset(gHomeRunMode[0], 0, 0x2028);
    return 1;
}
void HomeRunMode_FreeMemory(void) {
    extern void Memory_Free(void*);
    if (gHomeRunMode[0] != 0) {
        Memory_Free(gHomeRunMode[0]);
        gHomeRunMode[0] = 0;
    }
}

extern s32 FileData_GetOffset(s32, s32);
extern s32 gGameData;
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void PlayerTable_SetRecordsFrom5001(void *);
extern void PlayerTable_SetRecordsFrom5321(void *);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetArrangeTable(void *);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void Lineup_SetTeamTable(void *, s32, s32);
extern void Lineup_SetArrangeTable(void *);
#pragma cplusplus on
extern "C" void GameData_ConnectTables(void) {
    s32 (&slots)[8] = (s32 (&)[8])lbl_1_bss_13428;
    slots[0] = gGameData + FileData_GetOffset(0x609, 0x40000020);
    slots[2] = gGameData + FileData_GetOffset(0x609, 0x40037DE0);
    slots[3] = gGameData + FileData_GetOffset(0x609, 0x400416A0);
    slots[5] = gGameData + FileData_GetOffset(0x609, 0x40041060);
    slots[6] = gGameData + FileData_GetOffset(0x609, 0x40040760);
    PlayerTable_SetMainTable((void *)slots[0], 0xB0, 0);
    PlayerTable_SetRecordsFrom5001((void *)slots[1]);
    PlayerTable_SetRecordsFrom5321((void *)slots[2]);
    Roster_SetTeamTable((void *)slots[3], 8, 0x28, 0);
    Roster_SetArrangeTable((void *)slots[4]);
    Roster_SetFreeAgentTable((void *)slots[5], 0xC8);
    Lineup_SetTeamTable((void *)slots[6], 0x48, 0);
    Lineup_SetArrangeTable((void *)slots[7]);
}
#pragma cplusplus reset
#pragma dont_inline on
void GameData_DisconnectTables(void) {
    s32 *p = lbl_1_bss_13428;
    s32 z = 0;
    PlayerTable_ClearTables();
    Roster_ClearTables();
    Lineup_ClearTables();
    *p++ = z; *p++ = z; *p++ = z; *p++ = z;
    *p++ = z; *p++ = z; *p++ = z; *p++ = z;
}
#pragma dont_inline reset
void *InjuryScene_Open(void *arg0, void *arg1) {
    void *p;
    if (gInjuryScene[0] != 0) {
        return gInjuryScene[0];
    }
    p = Memory_New(0x1BB0);
    if (p != 0) {
        p = InjuryScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gInjuryScene[0] = p;
    return p;
}

void InjuryScene_Close(void) {
    extern void* gInjuryScene[];
    extern void Task_Kill(void*);
    if (gInjuryScene[0] != 0) {
        if (gInjuryScene[0] != 0) {
            Task_Kill(gInjuryScene[0]);
            gInjuryScene[0] = 0;
        }
    }
}

#pragma cplusplus on
#pragma function_align 4
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off

extern "C" void HomeStadiumMenu_Build(void);
extern "C" void HomeStadiumMenu_Init(void);
extern "C" void HomeStadiumMenu_Leave(void);
extern "C" void HomeStadiumMenu_LoadFiles(void);
extern "C" void HomeStadiumMenu_Refresh(void);
extern "C" void HomeStadiumMenu_Release(void);
extern "C" void HomeStadiumMenu_Start(void);
extern "C" void HomeStadiumMenu_Update(void);
extern "C" void HomeStadiumMenu_UpdateScroll(void);
extern "C" void HomeStadiumMenu_WaitFiles(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_126278[56] = {
    0, 0, (void *)HomeRunStadiumMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)HomeStadiumMenu_Release, (void *)HomeStadiumMenu_Init, (void *)Screen_AreFilesReady,
    (void *)HomeStadiumMenu_LoadFiles, (void *)HomeStadiumMenu_WaitFiles, (void *)Screen_StartBuild,
    (void *)HomeStadiumMenu_Start, (void *)Screen_UpdateEnter, (void *)HomeStadiumMenu_Update,
    (void *)HomeStadiumMenu_Leave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)HomeStadiumMenu_UpdateScroll, (void *)HomeStadiumMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)HomeRunStadiumMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)HomeStadiumMenu_Build
};
