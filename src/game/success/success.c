/* Functions from 0x001D7BAC to 0x001F43A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "item_data.h"
extern void Success_StepWaitSystem(u8 *);
extern void Success_StepStart(void *);
extern void Success_StepGoToStart(void *);
extern void SuccessMatch_StepShowResult(u8 *);
extern void Success_StepOpenMain(void*);
extern void Success_StepFadeExit(u8 *);
extern void Success_StepExit(u8 *);
extern void Success_StepWaitPhase(void *);
extern void Success_StepChoosePhase(void *);
extern void Success_StepOpenStart(u8*);
extern void Success_StepReopenStart(void *);
extern void Success_StepBeginExit(u8 *);
extern void Success_StepOpenNameEntry(void*);
extern void Success_StepOpenCharMake(void *);
extern void Success_StepStartStory(void *);
extern void fn_1_1F3514(void);
extern void fn_1_1F351C(void);
extern void fn_1_1F3518(void);
extern void Success_StepOpenSettings(void*);
extern void SuccessMatch_StepPrepare(void*);
extern void SuccessMatch_StepGoToPractice(void *);
extern void SuccessMatch_StepGoToChallenge(void *);
extern void Success_StepRegisterPlayer(void *);
extern void Success_StepOpenEnding(void *);
extern void Success_StepLoadPasswordInput(void*);
extern void fn_1_1F3520(void);
extern void fn_1_1F3524(void);
extern void fn_1_1F3528(void);
extern void fn_1_1F352C(void);
extern void Success_StepFadeToGameOver(void *);
typedef struct { s32 delta; s32 vt; void (*fn)(void *); } SceneMethod;
static char sMovieName[] = "pawameja3";
static char *sMovie = sMovieName;
static char sMovieExt[] = ".dat";
static char *sExt[2] = { sMovieExt, 0 };
static char sDevice[] = "pm3usma";
static char *sDev = sDevice;
static s32 sCard[9] = { 0xD0400, 0xD0000, 0xD0000, 0xD4000, 0x8051001, 4, 0, 0, 0 };
static s32 sFilesTitle[6] = { 0x689, 0x29F, 0x7BF, 0x60E, 0x5E2, 0 };
static s32 sFilesGame[6] = { 0x1F, 0x689, 0x29F, 0x7BF, 0x60E, 0 };
extern void Task_Kill(void *);
extern void *lbl_1_bss_94E4;
extern void *lbl_1_bss_94E8[6];
extern void *lbl_1_bss_BA38[2];
extern u8 gMem2Heap[32];
void *Heap_AllocFromTail(void *, s32, s32);
extern void *lbl_1_bss_94E0;
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E854[4];
extern void SuccessTalk_DrawTail(void *, s32, s32);
struct Unk12 { s32 a; s32 b; s32 c; };
extern void *lbl_1_data_52F94[];
extern void *lbl_1_data_52FAC[];
extern void Fade_CoverWith(s32, s32, s32, s32);
extern s32 SuccessSavePort_New(void *, s32);
s32 gSuccessPhase;
extern struct Unk12 lbl_1_data_52CB8;
extern void *lbl_1_data_52E50[];
extern void *lbl_1_data_52E68[];
extern void *lbl_1_data_52E5C[];
extern s32 gSuccessScreenToOpen;
struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
extern void *Engine_GetFiles(void);
extern void *Scene_GetManager();
extern void FileLoader_Request(void *, void *);
extern void FileLoader_Release(void *, void *);
#pragma cplusplus on
class Obj1F01B0 {
public:
    virtual ~Obj1F01B0();
};
#pragma cplusplus reset
extern void Sound_Post(s32);

extern void UpdateTask_Create(void *);
#pragma cplusplus on
class Obj1F0AD8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
#pragma cplusplus reset
extern void Memory_Delete(void *);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class Obj1EBD04 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
#pragma cplusplus on
class Obj1E951 {
public:
    virtual void vf08(s32);
};
/* A menu with four text slots (0x70), their windows (0x80) and a mask of the slots in use. */
struct Menu1EB25C {
    u8 pad0[0x70];
    Obj1E951 *text[4];
    Obj1EBD04 *window[4];
    u16 used;
    u8 pad92[0xA];
    u8 entry[5][2];   /* 0x9C */
    u8 padA6[6];
    Obj1EBD04 *panel[5];   /* 0xAC */
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

/* Text window: four lines of up to 58 characters and one for the speaker, each ended by lbl_1_rodata_14CF4. */
typedef struct {
    u8 pad0[0xEC];
    void *unkEC;
    u8 padF0[0x6C];
    u16 unk15C_0 : 2;
    u16 unk15C_2 : 1;
    u16 unk15C_3 : 1;
    u16 unk15C_4 : 1;
    u16 unk15C_5 : 11;
    u8 pad15E[0x3A];
    u16 unk198[4][59];
    u8 pad370[0x49C];
    s16 unk80C;
    s16 unk80E;
    s16 unk810;
    u16 unk812;
    u8 pad814[0x18];
    s16 unk82C;
    s16 unk82E;
    u16 unk830[59];
    u8 unk8A6;
    u8 unk8A7;
    u8 unk8A8;
    u8 pad8A9[0xF];
    u16 unk8B8;
    u16 unk8BA;
} TextWindow1D9270;

/* How a choice icon is shown: 0 hidden, 1 lit, 2 dimmed. */
static inline s32 choiceIconState(u8 *obj, s32 index) {
    s32 bit = 1 << index;
    if (obj[0x8A6] == 2) {
        if (obj[0x8A8] & bit) {
            return 1;
        }
        return 0;
    }
    return (obj[0x8A8] & bit) ? 1 : (u32)(index - 1) <= 3 ? 2 : 0;
}

static inline void setChoiceIcon(u8 *obj, s32 index, s32 state) {
    if (state != obj[0x8A9 + index]) {
        s32 visible;
        if (state != 0) {
            SuccessTalk_DrawTail(obj, index, state);
            visible = 1;
        } else {
            visible = 0;
        }
        (*(Obj1F0AD8 **)(obj + index * 4 + 0x124))->vf10(visible);
        obj[0x8A9 + index] = state;
    }
}

static inline void refreshChoiceIcon(u8 *obj, s32 index) {
    setChoiceIcon(obj, index, choiceIconState(obj, index));
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" void SuccessTalk_DrawTail(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_1_bss_E850[];

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern u8* gMatch;
extern u8 lbl_1_bss_E850[];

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void fn_800224D4(void*, int);

#pragma cplusplus on

#pragma push
#pragma cplusplus off
#pragma function_align 4

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void UpdateTask_Destroy(void*, int);

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma function_align 4

#pragma pop

#pragma dont_inline on

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

/* A menu with five text slots (0x6C), their windows (0x80) and a mask of the slots in use. */
struct Menu1E9814 {
    u8 pad0[0x6C];
    Obj1E951 *text[5];
    Obj1EBD04 *window[5];
    u16 used;
};

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma pop

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma function_align 4

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma function_align 4

#pragma pop

extern void FileLoader_Request(void *, void *);
void* Engine_GetFiles(void);

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

/* Opens the screen for the current part of the story: start screen, main screen, player registration, ending and
   others. */
void Success_OpenScreen(u32 id) {
    extern void *lbl_1_bss_9530;
    void *p;
    switch (id) {
    case 0:
        break;
    case 1:
        *(s32 *)&lbl_1_bss_9530 = SuccessMain_Open(*(void **)(gMatch + 0x1A0AC));
        break;
    case 13:
        p = (void *)Memory_New(0xEE0);
        if (p != 0) {
            p = (void *)SuccessStart_Create(p, 0);
        }
        *(void **)&lbl_1_bss_9530 = p;
        Task_Start(p, *(void **)(gMatch + 0x1A0AC), -1);
        break;
    case 14:
        p = (void *)Memory_New(0xEE0);
        if (p != 0) {
            p = (void *)SuccessStart_Create(p, 1);
        }
        *(void **)&lbl_1_bss_9530 = p;
        Task_Start(p, *(void **)(gMatch + 0x1A0AC), -1);
        break;
    case 5:
        *(s32 *)&lbl_1_bss_9530 = SuccessEndMenu_Open(*(u8 **)(gMatch + 0x1A0AC), *(u8 **)(gMatch + 0x1A0AC) + 0x380);
        break;
    case 10:
        *(s32 *)&lbl_1_bss_9530 = SuccessSettings_Open(*(u8 **)(gMatch + 0x1A0AC), *(u8 **)(gMatch + 0x1A0AC) + 0x380);
        break;
    case 11:
        *(s32 *)&lbl_1_bss_9530 = SuccessNameEntry_New(*(u8 **)(gMatch + 0x1A0AC), *(u8 **)(gMatch + 0x1A0AC) + 0x380);
        break;
    case 12:
        *(s32 *)&lbl_1_bss_9530 = SuccessCharMake_Open(*(u8 **)(gMatch + 0x1A0AC), *(u8 **)(gMatch + 0x1A0AC) + 0x380);
        break;
    case 15:
        *(s32 *)&lbl_1_bss_9530 = SuccessGameOver_Open(*(u8 **)(gMatch + 0x1A0AC), *(u8 **)(gMatch + 0x1A0AC) + 0x380);
        break;
    default:
        *(s32 *)&lbl_1_bss_9530 = 0;
        break;
    }
}

/* Notes that the display it had opened is gone. */
void Success_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == M2C_FIELD(arg0, void **, 0x9F0)) {
            M2C_FIELD(arg0, void **, 0x9F0) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Sets aside the memory for the pictures and the save of the story. */
s32 Success_AllocateBuffers(void *arg0) {
    s32 i;
    if (lbl_1_bss_94E4 != 0) {
        return 0;
    }
    lbl_1_bss_94E4 = Heap_AllocFromTail(gMem2Heap, 0x40800, 0x40);
    for (i = 0; i < 6; i++) {
        lbl_1_bss_94E8[i] = Heap_AllocFromTail(gMem2Heap, 0x1E400, 0x40);
    }
    for (i = 0; i < 2; i++) {
        lbl_1_bss_BA38[i] = Heap_AllocFromTail(gMem2Heap, 0x32000, 0x40);
    }
    *(void **)((u8 *)arg0 + 0x160) = Heap_AllocFromTail(gMem2Heap, 0x9C40, 0x40);
    return 1;
}

s32 Success_LoadHeroFaces(void *arg0);
void Success_FreeHeroFaces(void *arg0);

/* Loads the data of the characters and of the rival teams. */
s32 Success_LoadPlayerData(u8 *arg0) {
    if (arg0[0x150] != 0) {
        return 0;
    }
    arg0[0x150] = 1;
    FileLoader_Request(Engine_GetFiles(), (void *)0xBE4);
    Success_LoadHeroFaces(arg0);
    FileLoader_Request(Engine_GetFiles(), (void *)0xBE6);
    FileLoader_Request(Engine_GetFiles(), (void *)0xBE9);
    return 1;
}

extern void Memory_Free(void *);
/* Frees the memory and files of the story. */
s32 Success_FreeBuffers(u8 *arg0) {
    s32 i;
    if (lbl_1_bss_94E4 != 0) {
        Memory_Free(lbl_1_bss_94E4);
        lbl_1_bss_94E4 = 0;
    }
    for (i = 0; i < 6; i++) {
        if (lbl_1_bss_94E8[i] != 0) {
            Memory_Free(lbl_1_bss_94E8[i]);
            lbl_1_bss_94E8[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (lbl_1_bss_BA38[i] != 0) {
            Memory_Free(lbl_1_bss_BA38[i]);
            lbl_1_bss_BA38[i] = 0;
        }
    }
    Success_FreeHeroFaces(arg0);
    FileLoader_Release(Engine_GetFiles(), (void *)0xBE4);
    FileLoader_Release(Engine_GetFiles(), (void *)0xBE6);
    FileLoader_Release(Engine_GetFiles(), (void *)0xBE9);
    arg0[0x150] = 0;
    if (*(void **)(arg0 + 0x160) != 0) {
        Memory_Free(*(void **)(arg0 + 0x160));
        *(void **)(arg0 + 0x160) = 0;
    }
    return 1;
}

void Success_FreeHeroFaces(void *arg0);
s32 Success_GetTeamFaceSet(void);
extern void *lbl_1_bss_94E4;
extern void *lbl_1_bss_94E8[6];
extern void *lbl_1_bss_BA38[2];
extern u8 gMem2Heap[32];
void *Heap_AllocFromTail(void *, s32, s32);
void *FileLoader_GetFileSize(void *, s32);
void FileLoader_RequestInto(void *, s32, void *, void *);

/* Loads the pictures of the player's face for the uniform of the moment. */
s32 Success_LoadHeroFaces(void *arg0) {
    s32 id = Success_GetTeamFaceSet() == 0x36 ? 0xEE2 : 0xEE3;
    void *r;
    if (lbl_1_bss_94E0 == (void *)id) {
        return 0;
    }
    Success_FreeHeroFaces(arg0);
    lbl_1_bss_94E0 = (void *)id;
    r = FileLoader_GetFileSize(Engine_GetFiles(), id);
    FileLoader_RequestInto(Engine_GetFiles(), id, lbl_1_bss_94E4, r);
    return 1;
}

/* Lets go of the pictures of the player's face. */
void Success_FreeHeroFaces(void *arg0) {
    void *p = lbl_1_bss_94E0;
    if (p != 0) {
        FileLoader_Release(Engine_GetFiles(), p);
        lbl_1_bss_94E0 = 0;
    }
}

/* Tells which look of the characters to use: from December of the first year on, the one of the second team. */
s32 Success_GetTeamFaceSet(void) {
    if (lbl_1_bss_BA58[0x2C48] == 2 || lbl_1_bss_BA58[0x2C49] == 12) {
        return 0x36;
    }
    return 1;
}
static SceneMethod sStep0 = { 0, -1, (void (*)(void *))Success_StepWaitSystem };
static SceneMethod sStep1 = { 0, -1, (void (*)(void *))Success_StepStart };
static SceneMethod sStep2 = { 0, -1, (void (*)(void *))Success_StepGoToStart };
static SceneMethod sStep3 = { 0, -1, (void (*)(void *))SuccessMatch_StepShowResult };
static SceneMethod sStep4 = { 0, -1, (void (*)(void *))Success_StepOpenMain };
static SceneMethod sStep5 = { 0, -1, (void (*)(void *))Success_StepFadeExit };
static SceneMethod sStep6 = { 0, -1, (void (*)(void *))Success_StepExit };
static SceneMethod sStep7 = { 0, -1, (void (*)(void *))Success_StepWaitPhase };
static SceneMethod sStep8 = { 0, -1, (void (*)(void *))Success_StepChoosePhase };
static SceneMethod sStep9 = { 0, -1, (void (*)(void *))Success_StepOpenStart };
static SceneMethod sStep10 = { 0, -1, (void (*)(void *))Success_StepReopenStart };
static SceneMethod sStep11 = { 0, -1, (void (*)(void *))Success_StepBeginExit };
static SceneMethod sStep12 = { 0, -1, (void (*)(void *))Success_StepOpenNameEntry };
static SceneMethod sStep13 = { 0, -1, (void (*)(void *))Success_StepOpenCharMake };
static SceneMethod sStep14 = { 0, -1, (void (*)(void *))Success_StepStartStory };
static SceneMethod sStep15 = { 0, -1, (void (*)(void *))Success_StepOpenMain };
static SceneMethod sStep16 = { 0, -1, (void (*)(void *))fn_1_1F3514 };
static SceneMethod sStep17 = { 0, -1, (void (*)(void *))fn_1_1F351C };
static SceneMethod sStep18 = { 0, -1, (void (*)(void *))fn_1_1F3518 };
static SceneMethod sStep19 = { 0, -1, (void (*)(void *))Success_StepOpenSettings };
static SceneMethod sStep20 = { 0, -1, (void (*)(void *))SuccessMatch_StepPrepare };
static SceneMethod sStep21 = { 0, -1, (void (*)(void *))SuccessMatch_StepGoToPractice };
static SceneMethod sStep22 = { 0, -1, (void (*)(void *))SuccessMatch_StepGoToChallenge };
static SceneMethod sStep23 = { 0, -1, (void (*)(void *))SuccessMatch_StepShowResult };
static SceneMethod sStep24 = { 0, -1, (void (*)(void *))Success_StepRegisterPlayer };
static SceneMethod sStep25 = { 0, -1, (void (*)(void *))Success_StepBeginExit };
static SceneMethod sStep26 = { 0, -1, (void (*)(void *))Success_StepOpenEnding };
static SceneMethod sStep27 = { 0, -1, (void (*)(void *))Success_StepLoadPasswordInput };
static SceneMethod sStep28 = { 0, -1, (void (*)(void *))fn_1_1F3520 };
static SceneMethod sStep29 = { 0, -1, (void (*)(void *))fn_1_1F3524 };
static SceneMethod sStep30 = { 0, -1, (void (*)(void *))fn_1_1F3528 };
static SceneMethod sStep31 = { 0, -1, (void (*)(void *))fn_1_1F352C };
static SceneMethod sStep32 = { 0, -1, (void (*)(void *))Success_StepFadeToGameOver };
#pragma cplusplus on
struct Record1F2030;
extern "C" void MatchResult_Copy(Record1F2030 *, const Record1F2030 *);
extern "C" s32 Engine_GetFrameCount();
extern u8 gMem1Heap[];
extern "C" void Scene_AddFile(void *, s32);
extern "C" s32 NamePool_New(...);
extern "C" void LoadingSign_Show();
extern "C" s32 Pane_SetZ(...);
extern const f32 lbl_1_rodata_184AC[];
extern "C" s32 Engine_GetRootNode(...);
extern "C" s32 Screen_AttachNode(...);
extern "C" s32 GameRoot_GetScreenLayer(...);
extern u8 lbl_1_data_52C58[];
extern "C" s32 Camera_Create(...);
extern "C" s32 Scene_Init(...);
extern "C" s32 Pane_Create(...);
extern "C" s32 OriginNode_Create(...);
extern "C" s32 Node_Init(...);
extern "C" s32 Picture_Create(...);
extern void *lbl_1_data_52FD0[];
extern "C" void Screen_DetachNode(void *);
extern "C" void *Engine_GetPad(void);
extern "C" void *PadManager_GetMergedPad(void *, s32);
extern "C" void SuccessMatch_RecordResult(void);
/* Prepares the Success game: layers, camera and memory; coming back from a match it also takes the result. */
extern "C" void * Success_Create(void * arg0, void * mode_) {
    s32 mode = (s32)mode_;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
        virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C(s32) = 0;
    };
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    u8 *p = (u8 *)arg0;
    u8 *g = (u8 *)&gSuccessPhase;
    s32 t;
    UpdateTask_Create(p);
    *(void **)p = (void *)((u8 *)lbl_1_data_52FD0);
    ((s32 (*)(s32))Picture_Create)((s32)(p + 0x50));
    ((s32 (*)(s32))Node_Init)((s32)(p + 0x1E0));
    ((s32 (*)(s32))Node_Init)((s32)(p + 0x220));
    ((s32 (*)(s32))Node_Init)((s32)(p + 0x260));
    ((s32 (*)(s32))Node_Init)((s32)(p + 0x2A0));
    ((s32 (*)(s32))OriginNode_Create)((s32)(p + 0x2E0));
    ((s32 (*)(s32))OriginNode_Create)((s32)(p + 0x330));
    ((s32 (*)(s32))Pane_Create)((s32)(p + 0x380));
    ((s32 (*)(s32))Pane_Create)((s32)(p + 0x460));
    ((s32 (*)(s32))Pane_Create)((s32)(p + 0x540));
    ((s32 (*)(s32))Scene_Init)((s32)(p + 0x630));
    ((s32 (*)(s32))Camera_Create)((s32)(p + 0x730));
    *(PMF *)(p + 0xA08) = *(PMF *)lbl_1_data_52C58;
    p[0x150] = 0;
    g[0x19] = 0;
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x630), (s32)(((s32 (*)(void))GameRoot_GetScreenLayer)()));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x730), (s32)(p + 0x630));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x1E0), (s32)(((s32 (*)(void))Engine_GetRootNode)()));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x220), (s32)(p + 0x1E0));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x260), (s32)(p + 0x1E0));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x2A0), (s32)(p + 0x1E0));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x2E0), (s32)(p + 0x220));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x330), (s32)(p + 0x2A0));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x460), (s32)(p + 0x2E0));
    Pane_SetPosXY(p + 0x460, 0.0f, 0.0f);
    ((s32 (*)(s32, f32))Pane_SetZ)((s32)(p + 0x460), *(f32 *)((u8 *)lbl_1_rodata_184AC));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x380), (s32)(p + 0x330));
    Pane_SetPosXY(p + 0x380, 0.0f, 0.0f);
    ((s32 (*)(s32, f32))Pane_SetZ)((s32)(p + 0x380), 0.0f);
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + 0x540), (s32)(p + 0x330));
    Pane_SetPosXY(p + 0x540, 0.0f, 0.0f);
    ((s32 (*)(s32, f32))Pane_SetZ)((s32)(p + 0x540), 0.0f);
    *(s32 *)(p + 0xA00) = 0;
    Screen_DetachNode(p + 0x50);
    *(s32 *)(p + 0x9F0) = 0;
    ((s32 (*)(s32))LoadingSign_Show)((s32)(1));
    *(s32 *)(p + 0x9F4) = (s32)((s32 (*)(s32))NamePool_New)((s32)(p));
    Scene_AddFile(Scene_GetManager(), 0x1F);
    Scene_AddFile(Scene_GetManager(), 0x647);
    *(s32 *)(p + 0x9FC) = (s32)Heap_AllocFromTail(gMem1Heap, 0x400, 0x40);
    *(s32 *)(p + 0x9F8) = (s32)SuccessSavePort_New(p, 0);
    if (mode == 1) {
        Success_AllocateBuffers(p);
        Success_LoadPlayerData(p);
        t = Engine_GetFrameCount();
        t -= *(s32 *)(g + 0x30);
        *(s32 *)(lbl_1_bss_BA58 + 0x100) += t;
        ((s32 (*)(s32, s32))MatchResult_Copy)((s32)(p + 0x164), (s32)(gMatch + 0x1A0B0));
        if (lbl_1_bss_BA58[0x13C] == 0) {
            SuccessMatch_RecordResult();
        }
    }
    ((V *)PadManager_GetMergedPad(Engine_GetPad(), 0))->v5C(0);
    *(s32 *)(p + 0x38) = mode;
    *(s16 *)(g + 0x14) = 0;
    *(s32 *)(g + 8) = 0;
    *(s32 *)(g + 4) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x40) = 0;
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma global_optimizer off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
/* The assignment of this record (0x70 bytes) is the one the compiler writes, member by member. */
struct Record1F2030 {
    u8 b00, b01, b02, b03, b04, b05, b06, b07, b08;
    u16 h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C;
    u8 b1E, b1F, b20, b21, b22, b23, b24, b25, b26, b27,
        b28, b29, b2A, b2B, b2C, b2D, b2E, b2F, b30, b31,
        b32, b33, b34, b35, b36, b37, b38, b39, b3A, b3B,
        b3C, b3D, b3E, b3F, b40, b41, b42, b43, b44, b45,
        b46, b47, b48, b49, b4A, b4B, b4C, b4D, b4E, b4F,
        b50, b51, b52, b53, b54, b55, b56, b57, b58, b59,
        b5A, b5B, b5C, b5D, b5E, b5F, b60, b61, b62, b63,
        b64, b65, b66, b67, b68, b69, b6A, b6B, b6C, b6D,
        b6E;
};
/* Copies a block of results of the match. */
extern "C" void MatchResult_Copy(Record1F2030 *dst, const Record1F2030 *src) {
    *dst = *src;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma inline_depth(smart)

extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void Pane_Destroy(void *, int);
extern void OriginNode_Destroy(void *, int);
extern void Node_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
/* Destroys the Success game. */
void *Success_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Camera_Destroy((u8 *)arg0 + 0x730, -1);
        Scene_Destroy((u8 *)arg0 + 0x630, -1);
        Pane_Destroy((u8 *)arg0 + 0x540, -1);
        Pane_Destroy((u8 *)arg0 + 0x460, -1);
        Pane_Destroy((u8 *)arg0 + 0x380, -1);
        OriginNode_Destroy((u8 *)arg0 + 0x330, -1);
        OriginNode_Destroy((u8 *)arg0 + 0x2E0, -1);
        Node_Destroy((u8 *)arg0 + 0x2A0, -1);
        Node_Destroy((u8 *)arg0 + 0x260, -1);
        Node_Destroy((u8 *)arg0 + 0x220, -1);
        Node_Destroy((u8 *)arg0 + 0x1E0, -1);
        Picture_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern struct Unk12 lbl_1_data_52C64;
void Success_SetStep(void *arg0, struct Unk12 *arg1);

#pragma dont_inline reset
/* Waits for the memory card task and the first files, then goes on. */
void Success_StepWaitSystem(u8 *arg0) {
    extern s32 SavePort_IsBusy(void *);
    extern s32 FileLoader_IsBusy(void *);
    extern void *Scene_GetManager();
    extern s32 fn_1_DA32C(void *);
    extern void Scene_ShowBackground(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_LoadGroup(void *, s32);
    struct Unk12 s;
    if (SavePort_IsBusy(*(void **)(arg0 + 0x9F8)) == 0 && FileLoader_IsBusy(Engine_GetFiles()) == 0) {
        if (fn_1_DA32C(Scene_GetManager()) != 0) {
            arg0[0x15C] = 0;
        } else {
            Scene_ShowBackground(Scene_GetManager());
            arg0[0x15C] = 1;
        }
        *(s32 *)(arg0 + 0x158) = 0;
        Sound_LoadGroup(Engine_GetSound(), 2);
        s = lbl_1_data_52C64;
        Success_SetStep(arg0, &s);
    }
}

#pragma dont_inline on
/* Sets the function that runs every frame from now on. */
void Success_SetStep(void *__restrict arg0, struct Unk12 *__restrict arg1) {
    struct Unk12 *__restrict dst = (struct Unk12 *)((u8 *)arg0 + 0xA08);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}
/* Starts a new session, or continues after a match. */
void Success_StepStart(void *arg0) {
    void* SuccessStage_Open(void*, void*);
    s32 Sound_IsLoading();
    void *Engine_GetSound(void);
    typedef struct { u8 pad[0x138]; u8 f0 : 1; u8 b1 : 1; u8 f2 : 6; u8 pad139[2]; u8 x13B; u8 x13C; u8 pad13D[2]; u8 x13F; u8 pad140[0x2BB0]; s16 x2CF0; } GS;
    f32 ray[4] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    ((s32 (*)())Engine_GetSound)();
    if (((s32 (*)())Sound_IsLoading)() != 0) {
        return;
    }
    MenuBackground_GetColor(ray);
    Camera_SetClearColor(p + 0x730, ray);
    Screen_DetachNode(p + 0x50);
    { s32 st = *(s32 *)(p + 0x38);
    if (st == 0) goto c0; if (st == 1) goto c1; return;
    c0:
        Success_ClearState();
        Success_AllocateBuffers(p);
        Success_LoadPlayerData(p);
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep2);
        return;
    c1:
        if (*(s32 *)(p + 0x9F0) == 0) {
            *(s32 *)(p + 0x9F0) = (s32)((s32 (*)())SuccessStage_Open)(*(void **)(gMatch + 0x1A0AC), p + 0x380);
        }
        if (((GS *)lbl_1_bss_BA58)->x13C == 0) {
            ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep3);
        } else {
            ((GS *)lbl_1_bss_BA58)->x13F = ((GS *)lbl_1_bss_BA58)->x2CF0;
            ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep4);
        }
        return;
    }
}

/* Begins to leave the Success mode. */
void Success_StepBeginExit(u8 *arg0)
{
    extern struct Unk12 lbl_1_data_52C94;
    extern void Screen_DetachNode();
    extern void Success_SetStep();
    struct Unk12 s;
    Sound_Post(0x40A);
    Screen_DetachNode(arg0 + 0x50);
    *(s32 *)(arg0 + 0xA04) = 10;
    s = lbl_1_data_52C94;
    Success_SetStep(arg0, &s);
}

/* Waits a moment and fades out before leaving. */
void Success_StepFadeExit(u8 *arg0)
{
    extern struct Unk12 lbl_1_data_52CA0;
    extern void LoadingSign_Show();
    extern void Success_SetStep();
    extern void *Engine_GetSound();
    extern void Sound_LoadGroup();
    struct Unk12 s;
    s32 v = *(s32 *)(arg0 + 0xA04) - 1;
    *(s32 *)(arg0 + 0xA04) = v;
    if (v == 0) {
        Sound_Post(0x400);
        LoadingSign_Show(1);
        Sound_LoadGroup(Engine_GetSound(), 1);
        s = lbl_1_data_52CA0;
        Success_SetStep(arg0, &s);
    }
}

/* Leaves Success: to the main menu, or to the points screen when the story was finished. */
void Success_StepExit(u8 *arg0)
{
    extern void *Engine_GetSound();
    extern s32 Sound_IsLoading();
    extern void *Scene_GetManager();
    extern void Scene_RequestChange(void *, int);
    extern void LoadingSign_Show();
    extern void fn_800224D4(void*, int);
    s32 v;
    Engine_GetSound();
    if (Sound_IsLoading() == 0) {
        v = *(s32 *)(arg0 + 0x158);
        if (v == 0) {
            Scene_RequestChange(Scene_GetManager(), 5);
        } else {
            *(s16 *)(lbl_1_bss_BA58 + 0x2CAE) = v;
            Scene_RequestChange(Scene_GetManager(), 0x139);
        }
        LoadingSign_Show(0);
        fn_800224D4(arg0, 1);
    }
}

#pragma opt_propagation off
#pragma cplusplus on
struct Q9520 { s32 state; s32 prev; s32 prev2; u32 id; };
namespace q9520 { extern "C" struct Q9520 gSuccessPhase; }
/* Opens the screen asked for and remembers the last phases. */
extern "C" void Success_StepOpenScreen(u8 *arg0)
{
    extern struct Unk12 lbl_1_data_52CAC;
    struct Unk12 s;
    struct Q9520 *q = &q9520::gSuccessPhase;
    q->prev2 = q->prev;
    q->prev = q->state;
    q->state = 0;
    Success_OpenScreen(q->id);
    s = lbl_1_data_52CAC;
    Success_SetStep(arg0, &s);
}
#pragma cplusplus reset
#pragma opt_propagation reset
/* Waits until a screen says which part of the story comes next. */
void Success_StepWaitPhase(void *arg0) {
    struct Unk12 s;
    if (gSuccessPhase != 0) {
        s = lbl_1_data_52CB8;
        Success_SetStep(arg0, &s);
    }
}
/* Chooses what comes next: start screen, new game, week, match, ending or leaving. */
void Success_StepChoosePhase(void *arg0) {
    extern u8 lbl_1_bss_E7B0[];
    void* SuccessStage_Open(void*, void*);
    extern u32 lbl_1_bss_9524[];
    s32 Sound_IsLoading();
    void *Engine_GetSound(void);
    typedef struct { u8 pad[0x138]; u8 f0 : 1; u8 b1 : 1; u8 f2 : 6; u8 pad139[2]; u8 x13B; u8 x13C; u8 pad13D[2]; u8 x13F; u8 pad140[0x2BB0]; s16 x2CF0; } GS;
    u8 *p = (u8 *)arg0;
    ((s32 (*)())Engine_GetSound)();
    if (((s32 (*)())Sound_IsLoading)() != 0) {
        return;
    }
    switch (gSuccessPhase) {
    case 1:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep9);
        break;
    case 2:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep10);
        break;
    case 3:
        *(s32 *)(p + 0x158) = 0;
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep11);
        break;
    case 9:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep12);
        break;
    case 10:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep13);
        break;
    case 12:
        Success_RollNewPlayer(); SuccessMates_CreateFirstTeam(); SuccessParam_Init(lbl_1_bss_E854); SuccessItem_InitInventory(lbl_1_bss_E850);
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep14);
        break;
    case 4:
        if (p[0x150] == 0) {
            Success_AllocateBuffers(p);
            Success_LoadPlayerData(p);
        }
        if (*(s32 *)((u8 *)lbl_1_bss_9524) == 0xC) {
            ((GS *)lbl_1_bss_BA58)->b1 = 0;
        }
        if (*(s32 *)(p + 0x9F0) == 0) {
            *(s32 *)(p + 0x9F0) = (s32)((s32 (*)())SuccessStage_Open)(*(void **)(gMatch + 0x1A0AC), p + 0x380);
        }
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep15);
        break;
    case 5:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep16);
        break;
    case 6:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep17);
        break;
    case 7:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep18);
        break;
    case 8:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep19);
        break;
    case 20:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep20);
        break;
    case 21:
        SuccessMatch_SetupPractice();
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep21);
        break;
    case 22:
        SuccessMatch_SetupChallenge();
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep22);
        break;
    case 15:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep23);
        break;
    case 13:
        *(s32 *)(p + 0x158) = 0;
        if ((s32)((GS *)lbl_1_bss_BA58)->x13B == 1) {
            *(s32 *)(p + 0x158) = 0x1F4;
            if (++((u32 *)lbl_1_bss_E7B0)[3] > 0x7FFFFFFE) {
                ((u32 *)lbl_1_bss_E7B0)[3] = 0x7FFFFFFF;
            }
            ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep24);
        } else {
            ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep25);
        }
        break;
    case 14:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep26);
        break;
    case 11:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep27);
        break;
    case 16:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep28);
        break;
    case 17:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep29);
        break;
    case 19:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep30);
        break;
    case 18:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep31);
        break;
    case 23:
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep32);
        break;
    }
}

/* Opens the start screen with new game and continue. */
void Success_StepOpenStart(u8* arg0) {
    extern void *lbl_1_data_52E44[];
    extern s32 gSuccessScreenToOpen;
    s32 Success_AllocateBuffers(void*);
    void SuccessMain_ResetCommand(void);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    Success_AllocateBuffers(arg0);
    Success_LoadPlayerData(arg0);
    SuccessMain_ResetCommand();
    gSuccessScreenToOpen = 13;
    s = (*(struct Unk12 *)lbl_1_data_52E44);
    Success_SetStep(arg0, &s);
}

/* Opens the start screen again without its opening animation. */
void Success_StepReopenStart(void *arg0) {
    struct Unk12 s;
    gSuccessScreenToOpen = 14;
    s = (*(struct Unk12 *)lbl_1_data_52E50);
    Success_SetStep(arg0, &s);
}

/* Opens the screen where the new player gets his name and position. */
void Success_StepOpenNameEntry(void* arg0) {
    void fn_1_226210(void);
    struct Unk12 s;
    fn_1_226210();
    gSuccessScreenToOpen = 11;
    s = (*(struct Unk12 *)lbl_1_data_52E5C);
    Success_SetStep(arg0, &s);
}

/* Opens the screen that asks how the new player is. */
void Success_StepOpenCharMake(void *arg0) {
    struct Unk12 s;
    gSuccessScreenToOpen = 12;
    s = (*(struct Unk12 *)lbl_1_data_52E68);
    Success_SetStep(arg0, &s);
}

#pragma dont_inline reset

/* Starts the story of a new player. */
void Success_StepStartStory(void *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52E74[];
    void Success_SetStep();
    struct Unk12 s;
    Sound_Post(0x407);
    s = (*(struct Unk12 *)lbl_1_data_52E74);
    Success_SetStep(arg0, &s);
}

/* Opens the opening scene of the story. */
void Success_StepOpenPrologue(void *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52E8C[];
    extern u8 *gMatch;
    void SuccessPrologue_Open();
    void Success_SetStep();
    struct Unk12 s;
    SuccessPrologue_Open(arg0, *(u8 **)(gMatch + 0x1A0AC) + 0x380);
    s = (*(struct Unk12 *)lbl_1_data_52E8C);
    Success_SetStep(arg0, &s);
}

/* Waits for the opening scene to end. */
void Success_StepWaitPrologue(void *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52E98[];
    extern s32 SuccessPrologue_Get();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessPrologue_Get() == 0) {
        s = (*(struct Unk12 *)lbl_1_data_52E98);
        Success_SetStep(arg0, &s);
    }
}

/* Sets the calendar to the first week of February of the first year. */
void Success_StepSetFirstWeek(void *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52EA4[];
    extern u8 lbl_1_bss_BA58[];
    extern s32 gSuccessPhase;
    void Success_SetStep();
    struct Unk12 s;
    lbl_1_bss_BA58[0x2C48] = 1;
    lbl_1_bss_BA58[0x2C49] = 2;
    lbl_1_bss_BA58[0x2C4A] = 1;
    gSuccessPhase = 4;
    s = (*(struct Unk12 *)lbl_1_data_52EA4);
    Success_SetStep(arg0, &s);
}

/* Opens the main screen of the week. */
void Success_StepOpenMain(void* arg0) {
    extern void *lbl_1_data_52EB0[];
    extern s32 gSuccessScreenToOpen;
    s32 FileLoader_IsBusy(void*);
    s32 SuccessMain_Get(void);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    if (FileLoader_IsBusy(Engine_GetFiles()) == 0 && SuccessMain_Get() == 0) {
        gSuccessScreenToOpen = 1;
        s = (*(struct Unk12 *)lbl_1_data_52EB0);
        Success_SetStep(arg0, &s);
    }
}

void fn_1_1F3514(void) {
}

void fn_1_1F3518(void) {
}

void fn_1_1F351C(void) {
}

void fn_1_1F3520(void) {
}

void fn_1_1F3524(void) {}

void fn_1_1F3528(void) {}

void fn_1_1F352C(void) {}

/* Waits for the command menu to close and opens the settings, with save and quit. */
void Success_StepOpenSettings(void* arg0) {
    extern void *lbl_1_data_52EBC[];
    extern s32 gSuccessScreenToOpen;
    void* SuccessSettings_Get(void);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    if (SuccessSettings_Get() == 0) {
        gSuccessScreenToOpen = 10;
        s = (*(struct Unk12 *)lbl_1_data_52EBC);
        Success_SetStep(arg0, &s);
    }
}

/* Prepares a team match: teams, line-ups and the fade out. */
void SuccessMatch_StepPrepare(void* arg0) {
    extern void *lbl_1_data_52EC8[];
    void SuccessMatch_SetupRules(void);
    void SuccessMatch_SetupTeams(void);
    void Fade_CoverWith(s32, s32, s32, s32);
    void Sound_Post(s32);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    SuccessMatch_SetupRules();
    SuccessMatch_SetupTeams();
    Fade_CoverWith(30, 0, 0, 0);
    Sound_Post(0x408);
    s = (*(struct Unk12 *)lbl_1_data_52EC8);
    Success_SetStep(arg0, &s);
}

/* Shows the screen with the two teams before the match. */
void SuccessMatch_StepShowVersus(u8 *arg0) {
    extern void *lbl_1_data_52ED4[];
    s32 Fade_IsRunning(void);
    void fn_1_226210(void);
    u8 Player_GetRecordTeam(void *);
    void *SuccessVersus_Open(void *, void *, void *, s32, s32, s32, s32, s32);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    s32 mode;

    if (Fade_IsRunning() == 0) {
        fn_1_226210();
        mode = 0;
        switch (lbl_1_bss_BA58[0x2C48]) {
            case 1:
                mode = 0x26;
                break;
            case 2:
                mode = 0x27;
                break;
        }
        *(void **)(arg0 + 0x154) = SuccessVersus_Open(
            arg0,
            arg0 + 0x460,
            arg0 + 0x460,
            0,
            (u8)SuccessMatch_GetSeriesGame(),
            Player_GetRecordTeam(lbl_1_bss_BA58),
            lbl_1_bss_BA58[0x13F],
            mode
        );
        *(s32 *)(arg0 + 0xA04) = 0;
        s = (*(struct Unk12 *)lbl_1_data_52ED4);
        Success_SetStep(arg0, &s);
    }
}

/* Keeps the versus screen for a second. */
void SuccessMatch_StepHoldVersus(u8 *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52EE0[];
    extern s32 SuccessVersus_IsBusy();
    extern void SuccessVersus_Close();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessVersus_IsBusy(*(void **)(arg0 + 0x154)) == 0) {
        s32 n = *(s32 *)(arg0 + 0xA04) + 1;
        *(s32 *)(arg0 + 0xA04) = n;
        if (n > 0x3C) {
            SuccessVersus_Close(*(void **)(arg0 + 0x154));
            s = (*(struct Unk12 *)lbl_1_data_52EE0);
            Success_SetStep(arg0, &s);
        }
    }
}

/* Waits for the versus screen to close. */
void SuccessMatch_StepCloseVersus(void *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52EEC[];
    extern s32 SuccessVersus_Get();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessVersus_Get() == 0) {
        s = (*(struct Unk12 *)lbl_1_data_52EEC);
        Success_SetStep(arg0, &s);
    }
}

/* Goes to the field to play the match. */
void SuccessMatch_StepGoToField(void *arg0) {
    extern u8 lbl_1_bss_BA58[];
    extern s32 lbl_1_bss_9550;
    extern u8 lbl_1_bss_9539;
    extern s32 Engine_GetFrameCount();
    extern void *Scene_GetManager();
    extern void Scene_RequestChange();
    extern void SuccessMatchTask_Open();
    extern void fn_800224D4();
    lbl_1_bss_BA58[0x13C] = 0;
    lbl_1_bss_9550 = Engine_GetFrameCount();
    lbl_1_bss_9539 = 1;
    Scene_RequestChange(Scene_GetManager(), 0x19F);
    SuccessMatchTask_Open(0, Scene_GetManager(), -1);
    fn_800224D4(arg0, 1);
}

/* Goes to the field for a practice against a team mate. */
void SuccessMatch_StepGoToPractice(void *arg0) {
    extern u8 lbl_1_bss_9539;
    extern void *Scene_GetManager();
    extern void Scene_RequestChange();
    extern s32 Engine_GetRootTask();
    extern void SuccessMatchTask_Open();
    extern void fn_800224D4();
    lbl_1_bss_9539 = 1;
    Scene_RequestChange(Scene_GetManager(), 0x19F);
    SuccessMatchTask_Open(1, Engine_GetRootTask(), -1);
    fn_800224D4(arg0, 1);
}

/* Goes to the field for a one-inning challenge against a team mate. */
void SuccessMatch_StepGoToChallenge(void *arg0) {
    extern u8 lbl_1_bss_9539;
    extern void *Scene_GetManager();
    extern void Scene_RequestChange();
    extern s32 Engine_GetRootTask();
    extern void SuccessMatchTask_Open();
    extern void fn_800224D4();
    lbl_1_bss_9539 = 1;
    Scene_RequestChange(Scene_GetManager(), 0x19F);
    SuccessMatchTask_Open(1, Engine_GetRootTask(), -1);
    fn_800224D4(arg0, 1);
}

/* Shows the final score of the match. */
void SuccessMatch_StepShowResult(u8 *arg0) {
    extern void *lbl_1_data_52EF8[];
    extern void *lbl_1_data_52F04[];
    extern u8 lbl_1_bss_9538;
    u8 Player_GetRecordTeam(void *);
    void *SuccessVersus_Open(void *, void *, void *, s32, s32, s32, s32, s32);
    void SuccessVersus_SetScore(void *, s32, s32);
    void Success_SetStep(void *, struct Unk12 *);

    if ((u8)SuccessMatch_GetSeriesGame() == 3 && lbl_1_bss_BA58[0x13D] == 1) {
        struct Unk12 s;
        lbl_1_bss_9538 = 1;
        s = (*(struct Unk12 *)lbl_1_data_52EF8);
        Success_SetStep(arg0, &s);
    } else {
        struct Unk12 s;
        s32 mode = 0;
        void *result;
        switch (lbl_1_bss_BA58[0x2C48]) {
            case 1:
                mode = 0x26;
                break;
            case 2:
                mode = 0x27;
                break;
        }
        result = SuccessVersus_Open(
            arg0,
            arg0 + 0x460,
            arg0 + 0x460,
            3,
            (u8)SuccessMatch_GetSeriesGame(),
            Player_GetRecordTeam(lbl_1_bss_BA58),
            lbl_1_bss_BA58[0x13F],
            mode
        );
        *(void **)(arg0 + 0x154) = result;
        SuccessVersus_SetScore(result, lbl_1_bss_BA58[0x141], lbl_1_bss_BA58[0x142]);
        *(s32 *)(arg0 + 0xA04) = 0;
        s = (*(struct Unk12 *)lbl_1_data_52F04);
        Success_SetStep(arg0, &s);
    }
}

/* Keeps the final score for half a second. */
void SuccessMatch_StepHoldResult(u8 *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52F10[];
    extern s32 SuccessVersus_IsBusy();
    extern void SuccessVersus_Close();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessVersus_IsBusy(*(void **)(arg0 + 0x154)) == 0) {
        s32 n = *(s32 *)(arg0 + 0xA04) + 1;
        *(s32 *)(arg0 + 0xA04) = n;
        if (n > 0x1E) {
            SuccessVersus_Close(*(void **)(arg0 + 0x154));
            s = (*(struct Unk12 *)lbl_1_data_52F10);
            Success_SetStep(arg0, &s);
        }
    }
}

/* Waits for the final score to close. */
void SuccessMatch_StepCloseResult(void *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52F1C[];
    extern s32 SuccessVersus_Get();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessVersus_Get() == 0) {
        s = (*(struct Unk12 *)lbl_1_data_52F1C);
        Success_SetStep(arg0, &s);
    }
}

/* Gets the story ready again after a match. */
void SuccessMatch_StepReturnToStory(u8* arg0) {
    extern void *lbl_1_data_52F28[];
    extern u8 *gMatch;
    s32 Success_AllocateBuffers(void*);
    void* SuccessStage_Open(void*, void*);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    if (arg0[0x150] == 0) {
        Success_AllocateBuffers(arg0);
        Success_LoadPlayerData(arg0);
    }
    if (*(void**)(arg0 + 0x9F0) == 0) {
        *(void**)(arg0 + 0x9F0) = SuccessStage_Open(*(void**)(gMatch + 0x20000 - 0x5F54), arg0 + 0x380);
    }
    s = (*(struct Unk12 *)lbl_1_data_52F28);
    Success_SetStep(arg0, &s);
}

/* Opens the end of the story, where the player's career is closed. */
void Success_StepOpenEnding(void *arg0) {
    extern u8 lbl_1_bss_BA58[];
    extern void *lbl_1_data_52F34[];
    extern s32 gSuccessScreenToOpen;
    void fn_1_226210(void);
    f32 Fade_GetOpacity(void);
    void Fade_SetFrames(s32);
    void Fade_StartTo(f32);
    void Fade_StartUncover(void);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    lbl_1_bss_BA58[0x138] |= 0x40;
    fn_1_226210();
    if (0.0f != Fade_GetOpacity()) {
        Fade_SetFrames(30);
        Fade_StartTo(0.0f);
        Fade_StartUncover();
    }
    gSuccessScreenToOpen = 5;
    s = (*(struct Unk12 *)lbl_1_data_52F34);
    Success_SetStep(arg0, &s);
}

/* Keeps the finished player among the created ones, clears the story and saves. */
void Success_StepRegisterPlayer(void *arg0) {
    extern u8 lbl_1_bss_BA58[];
    extern u32 lbl_1_bss_9558;
    extern u8 lbl_1_data_52BE8[];
    extern u8 *gMatch;
    extern u8 lbl_1_bss_E7B0[];
    extern void *lbl_1_data_52F40[];
    void Player_SetRecordTeam(void *, u8);
    u32 Success_StoreCreatedPlayer(void *);
    void FileLoader_RequestList(void *, void *);
    void Memory_Clear(void *, s32);
    void *memcpy(void *, const void *, u32);
    void SuccessSavePort_StartWrite(void *, s32, void *, s32);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;

    Player_SetRecordTeam(lbl_1_bss_BA58, lbl_1_bss_BA58[0x2A2D]);
    lbl_1_bss_9558 = Success_StoreCreatedPlayer(lbl_1_bss_BA58);
    FileLoader_RequestList(Engine_GetFiles(), lbl_1_data_52BE8);
    Memory_Clear(lbl_1_bss_BA58, 0x2D58);
    memcpy(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), lbl_1_bss_E7B0, 0x10);
    memcpy(*(u8 **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160) + 0x10, lbl_1_bss_BA58, 0x2D58);
    SuccessSavePort_StartWrite(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8), 8,
               *(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x160), 0x2D68);
    s = (*(struct Unk12 *)lbl_1_data_52F40);
    Success_SetStep(arg0, &s);
}

/* Waits for the save and opens the screen that keeps the finished player. */
void Success_StepOpenSaveMenu(u8 *arg0) {
    extern u8 *gMatch;
    extern u32 lbl_1_bss_9558;
    extern void *lbl_1_bss_9554;
    extern void *lbl_1_data_52F4C[];
    s32 FileLoader_IsBusy(void *);
    s32 SavePort_IsBusy(void *);
    void Task_Kill(void *);
    void fn_1_226210(void);
    void *SuccessSaveMenu_Open(void *, u8);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;

    if (FileLoader_IsBusy(Engine_GetFiles()) == 0 &&
        SavePort_IsBusy(*(void **)(*(u8 **)(gMatch + 0x1A0AC) + 0x9F8)) == 0) {
        if (*(void **)(arg0 + 0x9F0) != 0) {
            Task_Kill(*(void **)(arg0 + 0x9F0));
            *(void **)(arg0 + 0x9F0) = 0;
        }
        fn_1_226210();
        if (*(void **)(arg0 + 0x9F8) != 0) {
            Task_Kill(*(void **)(arg0 + 0x9F8));
            *(void **)(arg0 + 0x9F8) = 0;
        }
        lbl_1_bss_9554 = SuccessSaveMenu_Open(arg0, (u8)lbl_1_bss_9558);
        s = (*(struct Unk12 *)lbl_1_data_52F4C);
        Success_SetStep(arg0, &s);
    }
}

/* Waits for the screen of the finished player to close. */
void Success_StepCloseSaveMenu(void* arg0) {
    extern void* lbl_1_bss_9554;
    extern u8 lbl_1_data_52BE8[];
    extern void *lbl_1_data_52F58[];
    s32 fn_1_CC7D0(void*);
    void Task_Kill(void*);
    void FileLoader_ReleaseList(void*, void*);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    if (fn_1_CC7D0(lbl_1_bss_9554) != 0) {
        if (lbl_1_bss_9554 != 0) {
            Task_Kill(lbl_1_bss_9554);
            lbl_1_bss_9554 = 0;
        }
        FileLoader_ReleaseList(Engine_GetFiles(), lbl_1_data_52BE8);
        s = (*(struct Unk12 *)lbl_1_data_52F58);
        Success_SetStep(arg0, &s);
    }
}

/* Goes to leave Success after the player is registered. */
void Success_StepAfterRegister(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52F64[];
    void Success_SetStep();
    struct Unk12 s = (*(struct Unk12 *)lbl_1_data_52F64);
    Success_SetStep(arg0, &s);
}

/* Loads the files of the screen where a player's password is typed. */
void Success_StepLoadPasswordInput(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern u8 lbl_1_data_52C00[];
    extern void *lbl_1_data_52F70[];
    void FileLoader_RequestList(void*, void*);
    void fn_1_226210(void);
    void Success_SetStep();
    struct Unk12 s;
    FileLoader_RequestList(Engine_GetFiles(), lbl_1_data_52C00);
    fn_1_226210();
    s = (*(struct Unk12 *)lbl_1_data_52F70);
    Success_SetStep(arg0, &s);
}

/* Opens the screen where a player's password is typed. */
void Success_StepOpenPasswordInput(u8* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    extern u8 lbl_1_bss_BA58[];
    extern void* lbl_1_bss_955C;
    extern void *lbl_1_data_52F7C[];
    s32 FileLoader_IsBusy(void*);
    void Task_Kill();
    void* SuccessPasswordInput_New(void*);
    void Success_SetStep();
    struct Unk12 s;
    if (FileLoader_IsBusy(Engine_GetFiles()) == 0) {
        if (*(void**)(arg0 + 0x9f8) != 0) {
            Task_Kill(*(void**)(arg0 + 0x9f8));
            *(void**)(arg0 + 0x9f8) = 0;
        }
        ((struct Flags138*)(lbl_1_bss_BA58 + 0x138))->b6 = 1;
        lbl_1_bss_955C = SuccessPasswordInput_New(arg0);
        s = (*(struct Unk12 *)lbl_1_data_52F7C);
        Success_SetStep(arg0, &s);
    }
}

/* Waits for the password screen to close. */
void Success_StepClosePasswordInput(void *arg0) {
    extern void *lbl_1_bss_955C;
    extern void *lbl_1_data_52F88[];
    s32 fn_1_CC7D0(void *);
    void Task_Kill(void *);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    if (fn_1_CC7D0(lbl_1_bss_955C) != 0) {
        if (lbl_1_bss_955C != 0) {
            Task_Kill(lbl_1_bss_955C);
            lbl_1_bss_955C = 0;
        }
        s = (*(struct Unk12 *)lbl_1_data_52F88);
        Success_SetStep(arg0, &s);
    }
}

/* Starts again the task that reads and writes the save. */
void Success_StepRestartSaveTask(void *arg0)
{
    struct Unk12 s;
    *(s32 *)((u8 *)arg0 + 0x9F8) = SuccessSavePort_New(arg0, 0);
    s = (*(struct Unk12 *)lbl_1_data_52F94);
    Success_SetStep(arg0, &s);
}

/* Goes back to the start screen after the password screen. */
void Success_StepReturnToStart(void *arg0) {
    extern u8 lbl_1_data_52C00[];
    extern void *lbl_1_data_52FA0[];
    extern s32 gSuccessPhase;
    s32 SavePort_IsBusy(void *);
    void FileLoader_ReleaseList(void *, void *);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    if (SavePort_IsBusy(*(void **)((u8 *)arg0 + 0x9F8)) == 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), lbl_1_data_52C00);
        gSuccessPhase = 2;
        s = (*(struct Unk12 *)lbl_1_data_52FA0);
        Success_SetStep(arg0, &s);
    }
}

#pragma dont_inline on
/* Fades out before the Game Over scene. */
void Success_StepFadeToGameOver(void *arg0) {
    struct Unk12 s;
    Fade_CoverWith(0x1E, 0, 0, 0);
    s = (*(struct Unk12 *)lbl_1_data_52FAC);
    Success_SetStep(arg0, &s);
}

/* Opens the Game Over scene when the picture is dark. */
void Success_StepOpenGameOver(void *arg0) {
    extern void *lbl_1_data_52FB8[];
    extern s32 gSuccessScreenToOpen;
    s32 Fade_IsRunning(void);
    void fn_1_226210(void);
    void Screen_DetachNode(void *);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    if (Fade_IsRunning() == 0) {
        fn_1_226210();
        Screen_DetachNode((u8 *)arg0 + 0x50);
        gSuccessScreenToOpen = 15;
        s = (*(struct Unk12 *)lbl_1_data_52FB8);
        Success_SetStep(arg0, &s);
    }
}

/* Goes to the start screen when the files are ready. */
void Success_StepGoToStart(void *arg0) {
    extern void *lbl_1_data_52FC4[];
    extern s32 gSuccessPhase;
    extern s32 FileLoader_IsBusy(void *);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    if (FileLoader_IsBusy(Engine_GetFiles()) == 0) {
        gSuccessPhase = 1;
        s = (*(struct Unk12 *)lbl_1_data_52FC4);
        Success_SetStep(arg0, &s);
    }
}

/* Makes the Success game with the way it was entered. */
void *Success_New(void *arg0, void *arg1) {
    void *Success_Create(void *, void *);
    void *p = Memory_New(0xA20);
    if (p != 0) {
        p = Success_Create(p, arg1);
    }
    *(void **)(gMatch + 0x1A0AC) = p;
    Task_Start(*(void **)(gMatch + 0x1A0AC), arg0, -1);
    return *(void **)(gMatch + 0x1A0AC);
}

/* Makes the Success game from the main menu. */
void *Success_NewScene(void *arg0) {
    void *Success_Create(void *, void *);
    void *p = Memory_New(0xA20);
    if (p != 0) {
        p = Success_Create(p, 0);
    }
    *(void **)(gMatch + 0x1A0AC) = p;
    Task_Start(*(void **)(gMatch + 0x1A0AC), arg0, -1);
    return *(void **)(gMatch + 0x1A0AC);
}

#pragma dont_inline reset

#pragma cplusplus on
struct Obj1F2698 {
    u8 pad[0xA08];
    void (Obj1F2698::*callback)();
};
/* Runs one frame of the current step and counts the time played. */
extern "C" void Success_Update(Obj1F2698 *arg0) {
    (arg0->*arg0->callback)();
    ++*(s32 *)(lbl_1_bss_BA58 + 0x100);
}

#pragma cplusplus on
extern "C" void Task_Kill(void *);
extern "C" void Memory_Free(void *);
extern "C" void FileLoader_ReleaseList(void *, void *);
extern "C" u8 lbl_1_data_52C00[];
/* Frees what the Success game holds. */
extern "C" void Success_Release(u8 *arg0) {
    Obj1F01B0 *obj;

    if (*(void **)(arg0 + 0x9F0) != 0) {
        Task_Kill(*(void **)(arg0 + 0x9F0));
        *(void **)(arg0 + 0x9F0) = 0;
    }
    if (*(void **)(arg0 + 0x9FC) != 0) {
        Memory_Free(*(void **)(arg0 + 0x9FC));
        *(void **)(arg0 + 0x9FC) = 0;
    }
    obj = *(Obj1F01B0 **)(arg0 + 0xA00);
    if (obj != 0) {
        delete obj;
        *(Obj1F01B0 **)(arg0 + 0xA00) = 0;
    }
    Screen_DetachNode(arg0 + 0x50);
    Screen_DetachNode(arg0 + 0x2E0);
    Screen_DetachNode(arg0 + 0x330);
    Screen_DetachNode(arg0 + 0x460);
    Screen_DetachNode(arg0 + 0x380);
    Screen_DetachNode(arg0 + 0x220);
    Screen_DetachNode(arg0 + 0x260);
    Screen_DetachNode(arg0 + 0x2A0);
    Screen_DetachNode(arg0 + 0x1E0);
    Success_FreeBuffers(arg0);
    Scene_AddFile(Scene_GetManager(), 0x1F);
    Scene_AddFile(Scene_GetManager(), 0x647);
    if (gSuccessPhase == 0xB) {
        FileLoader_ReleaseList(Engine_GetFiles(), lbl_1_data_52C00);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_184AC[1] = { 10.0f };
void *lbl_1_data_52E44[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52E50[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52E5C[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52E68[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52E74[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenPrologue };
void *lbl_1_data_52E80[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenPrologue };
void *lbl_1_data_52E8C[3] = { 0, (void *)0xffffffff, (void *)Success_StepWaitPrologue };
void *lbl_1_data_52E98[3] = { 0, (void *)0xffffffff, (void *)Success_StepSetFirstWeek };
void *lbl_1_data_52EA4[3] = { 0, (void *)0xffffffff, (void *)Success_StepWaitPhase };
void *lbl_1_data_52EB0[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52EBC[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52EC8[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepShowVersus };
void *lbl_1_data_52ED4[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepHoldVersus };
void *lbl_1_data_52EE0[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepCloseVersus };
void *lbl_1_data_52EEC[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepGoToField };
void *lbl_1_data_52EF8[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenMain };
void *lbl_1_data_52F04[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepHoldResult };
void *lbl_1_data_52F10[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepCloseResult };
void *lbl_1_data_52F1C[3] = { 0, (void *)0xffffffff, (void *)SuccessMatch_StepReturnToStory };
void *lbl_1_data_52F28[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenMain };
void *lbl_1_data_52F34[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52F40[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenSaveMenu };
void *lbl_1_data_52F4C[3] = { 0, (void *)0xffffffff, (void *)Success_StepCloseSaveMenu };
void *lbl_1_data_52F58[3] = { 0, (void *)0xffffffff, (void *)Success_StepAfterRegister };
void *lbl_1_data_52F64[3] = { 0, (void *)0xffffffff, (void *)Success_StepBeginExit };
void *lbl_1_data_52F70[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenPasswordInput };
void *lbl_1_data_52F7C[3] = { 0, (void *)0xffffffff, (void *)Success_StepClosePasswordInput };
void *lbl_1_data_52F88[3] = { 0, (void *)0xffffffff, (void *)Success_StepRestartSaveTask };
void *lbl_1_data_52F94[3] = { 0, (void *)0xffffffff, (void *)Success_StepReturnToStart };
void *lbl_1_data_52FA0[3] = { 0, (void *)0xffffffff, (void *)Success_StepChoosePhase };
void *lbl_1_data_52FAC[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenGameOver };
void *lbl_1_data_52FB8[3] = { 0, (void *)0xffffffff, (void *)Success_StepOpenScreen };
void *lbl_1_data_52FC4[3] = { 0, (void *)0xffffffff, (void *)Success_StepChoosePhase };
void *lbl_1_data_52FD0[8] = {
    0, 0, (void *)Success_Destroy, (void *)UpdateTask_TryCast, (void *)Success_ForgetChild, (void *)Success_Update,
    (void *)Success_Release, 0
};
void * lbl_1_bss_955C;
u32 lbl_1_bss_9558;
void * lbl_1_bss_9554;
s32 lbl_1_bss_9550;
u32 lbl_1_bss_9540[4];
u8 lbl_1_bss_9539;
u8 lbl_1_bss_9538;
u8 lbl_1_bss_9534[2];
void * lbl_1_bss_9530;
s32 gSuccessScreenToOpen;
u32 lbl_1_bss_9524[2];
