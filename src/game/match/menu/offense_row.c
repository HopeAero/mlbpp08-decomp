/* Functions from 0x0024FF9C to 0x00251EDC of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *OffenseRowList_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void CursorList_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void LineupMenu_Destroy(void *, s32);
static inline s32 Lt251BD0(s32 a, s32 b) { return a < b + 8; }
#pragma cplusplus on
struct Obj2509B0 { virtual ~Obj2509B0(); };
struct Obj251DD4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct T250AA0Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
struct V25093C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

#pragma cplusplus on
struct Obj25190C_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Obj251B30_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
};
struct Obj251BA4 {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0();
};
struct Obj250E5C : Obj251BA4 {
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124();
};
struct Obj251B30 : Obj251BA4 {
    u8 pad[0x32E0 - 4];
    Obj251B30_Sub sub;
};
struct Obj251BF4 {
    virtual void vf00();
    virtual void vf04();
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *, int, int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj251A58_Sub {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
struct Obj251A58 {
    u8 pad0[0x32C8];
    s32 unk32C8;
    u8 pad1[0x32E0 - 0x32CC];
    Obj251A58_Sub sub;
    u8 pad2[0x3440 - 0x32E4];
    u8 unk3440[0x3520 - 0x3440];
    s32 unk3520;
    s32 unk3524;
    s32 unk3528;
};
#pragma cplusplus reset
extern s16 PlayerPlate_GetHeight(void);
extern void ScrollBar_SetPosition(s32, s32, s32);
extern const f64 lbl_1_rodata_20538;
extern const f32 lbl_1_rodata_20540;
extern void *lbl_1_data_64738[];
extern u8 lbl_1_data_649C8[16];
void OffenseRowChain_Clear(void *);
extern void PlainScreen_Create(void*);

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void** MatchSubReturn_Create(void** arg0);
void *MatchSubReturn_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != 0) {
        p = MatchSubReturn_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void** MatchSubReturn_Create(void** arg0) {
    PlainScreen_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_64738);
    return arg0;
}

extern void PlainScreen_Destroy(void*, int);
extern void Memory_Delete(void*);
void* MatchSubReturn_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Obj250090 {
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
    virtual void vfB8(int);
};
extern "C" void MatchSub_MarkPinchHitter(void);
extern "C" void MatchSub_MarkPinchRunners(void);
extern "C" void MatchSub_ClearUnchangedDefenseFlag(void);
extern "C" void Match_ApplyPlaySettings(void);
extern "C" void MatchSub_PlayConfirmChime(void);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Scene_ForgetAfter(void *, int);
extern "C" void Sound_FadeOutMusic(void *, int);
extern "C" s32 MatchSubReturn_FinishChanges(Obj250090 *arg0) {
    s32 id;
    MatchSub_MarkPinchHitter();
    MatchSub_MarkPinchRunners();
    MatchSub_ClearUnchangedDefenseFlag();
    Match_ApplyPlaySettings();
    MatchSub_PlayConfirmChime();
    if (Scene_GetManager() != 0) {
        switch (Match_GetGameMode()) {
        case 1: id = 0x19b; break;
        case 2: id = 0x19c; break;
        case 4: id = 0x19f; break;
        default: id = 0x199; break;
        }
        Scene_ForgetAfter(Scene_GetManager(), id);
    }
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_FadeOutMusic(Engine_GetSound(), 0x408);
    }
    arg0->vfB8(0);
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_64818[];
#pragma cplusplus on
struct Obj250168 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" void *OffenseRow_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void Picture_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, s32);

extern "C" s32 MatchSubReturn_SelectOption(Obj250168 *arg0) {
    arg0->vfC0(0x199, 2);
    return 1;
}

extern "C" Obj250168 *OffenseRow_New(void *arg0, void *arg1) {
    Obj250168 *p = (Obj250168 *)Memory_New(0x1F0);
    if (p != 0) {
        p = (Obj250168 *)OffenseRow_Create(p);
    }
    Screen_AttachNode(p, arg0);
    p->vf48(arg1);
    return p;
}

extern "C" void *OffenseRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_64818);
    Picture_Create((char *)arg0 + 0xE0);
    *(int *)((char *)arg0 + 0x1E0) = 0;
    *(int *)((char *)arg0 + 0x1E4) = 0;
    return arg0;
}

extern "C" Obj250168 *OffenseRow_Destroy(Obj250168 *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_64818);
        arg0->vf3C();
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" {
extern s32 lbl_1_data_64810;
s32 Picture_ResolveData(s32, s32);
void Picture_SetData(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
u32 *Match_GetRules(void);
void *PlayerRow_New(void *, s32, s32, s32);
void *BatterGradeRow_New(void *, s32);
}
struct Obj2502F0_Sub {
    virtual ~Obj2502F0_Sub();
};
struct Obj2502F0 {
    u8 pad[0x1E0];
    Obj2502F0_Sub *p1E0;
    Obj2502F0_Sub *p1E4;
};
extern "C" void OffenseRow_FreeParts(Obj2502F0 *self) {
    if (self->p1E0 != 0) {
        delete self->p1E0;
        self->p1E0 = 0;
    }
    if (self->p1E4 != 0) {
        delete self->p1E4;
        self->p1E4 = 0;
    }
}

#pragma cplusplus on
extern "C" void OffenseRow_Build(u8 *arg0, s32 arg1) {
    f32 x = 122.0f;
    f32 dx = 1.0f;
    f32 y = 2.0f;
    s32 kind;
    Screen_AttachNode(arg0 + 0xE0, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    Picture_SetData(arg0 + 0xE0, Picture_ResolveData(0x6D8, lbl_1_data_64810));
    Pane_SetX(arg0 + 0xE0, x);
    kind = 0;
    if ((*Match_GetRules() >> 6) & 1) {
        kind = 5;
    }
    *(void **)(arg0 + 0x1E0) = PlayerRow_New(arg0, arg1, kind, 1);
    Pane_SetRoot(*(void **)(arg0 + 0x1E0), 0);
    *(void **)(arg0 + 0x1E4) = BatterGradeRow_New(arg0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x1E4), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x1E4), x + dx, y);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_64810;
extern s32 lbl_1_data_64814;
extern s32 Picture_IsAutoPos(void *);
extern void Picture_SetAutoPos(void *, s32);
extern s32 Picture_ResolveData(s32, s32);
extern void Picture_SetData(void *, s32);
void OffenseRow_SetAlternateBack(u8 *arg0, s32 arg1) {
    s32 saved = Picture_IsAutoPos(arg0 + 0xE0);
    Picture_SetAutoPos(arg0 + 0xE0, 0);
    if (arg1 != 0) {
        Picture_SetData(arg0 + 0xE0, Picture_ResolveData(0x6D8, lbl_1_data_64814));
    } else {
        Picture_SetData(arg0 + 0xE0, Picture_ResolveData(0x6D8, lbl_1_data_64810));
    }
    Picture_SetAutoPos(arg0 + 0xE0, saved);
}

#pragma cplusplus on
struct Obj250538 {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(int);
};
extern "C" Obj250538 *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetPicture(void *, int);
extern "C" void BatterGradeRow_SetPlayer(void *, int, int);
extern "C" void OffenseRow_Fill(void *arg0, int arg1, int arg2, int arg3) {
    PlayerRow_GetPlate(*(void **)((u8 *)arg0 + 0x1E0))->vf44(arg1);
    FormIcon_SetPicture(PlayerRow_GetFormIcon(*(void **)((u8 *)arg0 + 0x1E0)), arg2);
    BatterGradeRow_SetPlayer(*(void **)((u8 *)arg0 + 0x1E4), arg1, arg3);
}
#pragma cplusplus reset

extern u8 lbl_1_data_64880[296];
extern void LineupMenu_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void CursorList_Create(void *);
extern void ListCursor_Create(void *);
extern void Slide_Create(void *);
extern void Pane_Create(void *);
void *OffenseRowList_Create(void *);

extern void MenuScreen_Refresh(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_Build(void);
extern void Screen_EndLeave(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_HideSheetLayer(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_ShowSheetLayer(void);
extern void Screen_StartBuild(void);
extern void Screen_StartLeave(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230268(void);
extern void fn_1_2304A0(void);
extern void fn_1_230DD0(void);
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_64738[54] = {
    0, 0, (void *)MatchSubReturn_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)MatchSubReturn_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)MatchSubReturn_FinishChanges, 0
};
s32 lbl_1_data_64810 = 0x40000728;
s32 lbl_1_data_64814 = 0x40000770;
void *lbl_1_data_64818[20] = {
    0, 0, (void *)OffenseRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)OffenseRow_FreeParts, (void *)OffenseRow_SetAlternateBack,
    (void *)OffenseRow_Fill, (void *)OffenseRow_Build, 0
};
