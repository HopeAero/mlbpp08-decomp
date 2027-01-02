/* Success, SuccessMatch and MatchResult. Code from 0x1F17E8 to 0x1F43D4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/match/match_result_data.h"
#include "game/success/success_data.h"
#include "game/success/success_match_data.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "item_data.h"
#include "game/match/game_root.h"
#include "engine/2d/origin_node.h"
#include "engine/math/math.h"
#include "engine/model/shape.h"
#include "engine/system/scene.h"
#include "engine/system/sound.h"
#include "game/mii/mii.h"
#include "game/success/success.h"
#include "game/success/success_event.h"
#include "game/success/success_mates.h"
#include "game/match/hud/formation_menu.h"
#include "game/menu/keyboard.h"
#include "game/roster/player_sheet.h"
#include "game/success/success_char_make.h"
#include "engine/gfx/file_loader.h"
#include "game/success/success_match_review.h"
#include "game/ui/blinker.h"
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
#pragma cplusplus on
static const char *sMovie = "pawameja3";
static const char *sExt = ".dat";
static const char *sDev = "pm3usma";
struct MovieCard {
    u32 settings[6];
    const char *movie, *device, *extension;
};
static MovieCard sCard = { 0xD0400, 0xD0000, 0xD0000, 0xD4000, 0x8051001, 4, sMovie, sDev, sExt };
#pragma cplusplus reset
s32 lbl_1_data_52BE8[6] = { FILE_env_ability_chr, FILE_env_ability_plate, FILE_env_special_ability, FILE_env_password,
    FILE_env_scs_end_result, 0 };
s32 lbl_1_data_52C00[6] = { FILE_env_common, FILE_env_ability_chr, FILE_env_ability_plate, FILE_env_special_ability, FILE_env_password, 0 };
extern void *lbl_1_bss_94E4;
extern void *lbl_1_bss_94E8[6];
extern void *lbl_1_bss_BA38[2];
extern u8 gMem2Heap[32];
extern void *lbl_1_bss_94E0;
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E854[4];
struct Unk12 { s32 a; s32 b; s32 c; };
extern void *lbl_1_data_52F94[];
extern void *lbl_1_data_52FAC[];
extern void Fade_CoverWith(s32, s32, s32, s32);
extern s32 SuccessSavePort_New(void *, s32);
s32 gSuccessPhase;
extern SceneMethod lbl_1_data_52CB8;
extern void *lbl_1_data_52E50[];
extern void *lbl_1_data_52E68[];
extern void *lbl_1_data_52E5C[];
extern s32 gSuccessScreenToOpen;
struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
extern s32 FileLoader_Request(void *, s32);
extern void FileLoader_Release(void *, void *);

#pragma cplusplus on
/* A menu with four text slots (0x70), their windows (0x80) and a mask of the slots in use. */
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

extern void UpdateTask_SetFinished(void*, int);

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

extern s32 FileLoader_Request(void *, s32);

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
        *(s32 *)&lbl_1_bss_9530 = SuccessMain_Open((void *)((MatchState *)gMatch)->unk1A0AC);
        break;
    case 13:
        p = (void *)Memory_New(0xEE0);
        if (p != 0) {
            p = (void *)SuccessStart_Create(p, 0);
        }
        *(void **)&lbl_1_bss_9530 = p;
        Task_Start(p, (void *)((MatchState *)gMatch)->unk1A0AC, -1);
        break;
    case 14:
        p = (void *)Memory_New(0xEE0);
        if (p != 0) {
            p = (void *)SuccessStart_Create(p, 1);
        }
        *(void **)&lbl_1_bss_9530 = p;
        Task_Start(p, (void *)((MatchState *)gMatch)->unk1A0AC, -1);
        break;
    case 5:
        *(s32 *)&lbl_1_bss_9530 = SuccessEndMenu_Open(((MatchState *)gMatch)->unk1A0AC, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        break;
    case 10:
        *(s32 *)&lbl_1_bss_9530 = SuccessSettings_Open(((MatchState *)gMatch)->unk1A0AC, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        break;
    case 11:
        *(s32 *)&lbl_1_bss_9530 = SuccessNameEntry_New(((MatchState *)gMatch)->unk1A0AC, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        break;
    case 12:
        *(s32 *)&lbl_1_bss_9530 = SuccessCharMake_Open(((MatchState *)gMatch)->unk1A0AC, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        break;
    case 15:
        *(s32 *)&lbl_1_bss_9530 = SuccessGameOver_Open(((MatchState *)gMatch)->unk1A0AC, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
        break;
    default:
        *(s32 *)&lbl_1_bss_9530 = 0;
        break;
    }
}

/* Notes that the display it had opened is gone. */
void Success_ForgetChild(void *arg0, void *arg1) {
    extern void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == ((Success *)arg0)->stage) {
            ((Success *)arg0)->stage = 0;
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

void Success_FreeHeroFaces(void *arg0);

/* Loads the data of the characters and of the rival teams. */
s32 Success_LoadPlayerData(u8 *arg0) {
    if (((Success *)arg0)->unk150 != 0) {
        return 0;
    }
    ((Success *)arg0)->unk150 = 1;
    FileLoader_Request(Engine_GetFiles(), FILE_ScsPlayerData);
    Success_LoadHeroFaces(arg0);
    FileLoader_Request(Engine_GetFiles(), FILE_ScsEnemyData1);
    FileLoader_Request(Engine_GetFiles(), FILE_ScsEnemyData2);
    return 1;
}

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
    FileLoader_Release(Engine_GetFiles(), (void *)FILE_ScsPlayerData);
    FileLoader_Release(Engine_GetFiles(), (void *)FILE_ScsEnemyData1);
    FileLoader_Release(Engine_GetFiles(), (void *)FILE_ScsEnemyData2);
    ((Success *)arg0)->unk150 = 0;
    if (((Success *)arg0)->unk160 != 0) {
        Memory_Free(((Success *)arg0)->unk160);
        ((Success *)arg0)->unk160 = 0;
    }
    return 1;
}

void Success_FreeHeroFaces(void *arg0);
s32 Success_GetTeamFaceSet(void);
extern void *lbl_1_bss_94E4;
extern void *lbl_1_bss_94E8[6];
extern void *lbl_1_bss_BA38[2];
extern u8 gMem2Heap[32];

/* Loads the pictures of the player's face for the uniform of the moment. */
s32 Success_LoadHeroFaces(void *arg0) {
    s32 id = Success_GetTeamFaceSet() == 0x36 ? FILE_ScsFacePawa1 : FILE_ScsFacePawa2;
    void *r;
    if (lbl_1_bss_94E0 == (void *)id) {
        return 0;
    }
    Success_FreeHeroFaces(arg0);
    lbl_1_bss_94E0 = (void *)id;
    r = (void *)FileLoader_GetFileSize(Engine_GetFiles(), id);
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
    if (((SuccessState *)lbl_1_bss_BA58)->year == 2 || ((SuccessState *)lbl_1_bss_BA58)->month == 12) {
        return 0x36;
    }
    return 1;
}
SceneMethod lbl_1_data_52C58 = { 0, -1, (void (*)(void *))Success_StepWaitSystem };
SceneMethod lbl_1_data_52C64 = { 0, -1, (void (*)(void *))Success_StepStart };
static SceneMethod sStep2 = { 0, -1, (void (*)(void *))Success_StepGoToStart };
static SceneMethod sStep3 = { 0, -1, (void (*)(void *))SuccessMatch_StepShowResult };
static SceneMethod sStep4 = { 0, -1, (void (*)(void *))Success_StepOpenMain };
SceneMethod lbl_1_data_52C94 = { 0, -1, (void (*)(void *))Success_StepFadeExit };
SceneMethod lbl_1_data_52CA0 = { 0, -1, (void (*)(void *))Success_StepExit };
SceneMethod lbl_1_data_52CAC = { 0, -1, (void (*)(void *))Success_StepWaitPhase };
SceneMethod lbl_1_data_52CB8 = { 0, -1, (void (*)(void *))Success_StepChoosePhase };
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
extern u8 gMem1Heap[];
extern "C" void *NamePool_New(void *);
extern const f32 lbl_1_rodata_184AC[];
extern void *lbl_1_data_52FD0[];
extern "C" void *PadManager_GetMergedPad(void *, s32);
/* Prepares the Success game: layers, camera and memory; coming back from a match it also takes the result. */
#pragma pool_data off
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
    ((s32 (*)(s32))Picture_Create)((s32)(p + OFFSET_OF(Success, picture)));
    ((s32 (*)(s32))Node_Init)((s32)(p + OFFSET_OF(Success, root)));
    ((s32 (*)(s32))Node_Init)((s32)(p + OFFSET_OF(Success, node220)));
    ((s32 (*)(s32))Node_Init)((s32)(p + OFFSET_OF(Success, node260)));
    ((s32 (*)(s32))Node_Init)((s32)(p + OFFSET_OF(Success, node2A0)));
    ((s32 (*)(s32))OriginNode_Create)((s32)(p + OFFSET_OF(Success, origin2E0)));
    ((s32 (*)(s32))OriginNode_Create)((s32)(p + OFFSET_OF(Success, origin330)));
    ((s32 (*)(s32))Pane_Create)((s32)(p + OFFSET_OF(Success, layer)));
    ((s32 (*)(s32))Pane_Create)((s32)(p + OFFSET_OF(Success, layer460)));
    ((s32 (*)(s32))Pane_Create)((s32)(p + OFFSET_OF(Success, layer540)));
    ((s32 (*)(s32))Scene_Init)((s32)(p + OFFSET_OF(Success, scene)));
    ((s32 (*)(s32))Camera_Create)((s32)(p + OFFSET_OF(Success, camera)));
    *(PMF *)&((Success *)p)->step[0] = *(PMF *)((u8 *)&lbl_1_data_52C58);
    ((Success *)p)->unk150 = 0;
    g[0x19] = 0;
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, scene)), (s32)(((s32 (*)(void))GameRoot_GetScreenLayer)()));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, camera)), (s32)(p + OFFSET_OF(Success, scene)));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, root)), (s32)(((s32 (*)(void))Engine_GetRootNode)()));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, node220)), (s32)(p + OFFSET_OF(Success, root)));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, node260)), (s32)(p + OFFSET_OF(Success, root)));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, node2A0)), (s32)(p + OFFSET_OF(Success, root)));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, origin2E0)), (s32)(p + OFFSET_OF(Success, node220)));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, origin330)), (s32)(p + OFFSET_OF(Success, node2A0)));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, layer460)), (s32)(p + OFFSET_OF(Success, origin2E0)));
    Pane_SetPosXY((u8 *)&((Success *)p)->layer460, 0.0f, 0.0f);
    ((s32 (*)(s32, f32))Pane_SetZ)((s32)(p + OFFSET_OF(Success, layer460)), *(f32 *)((u8 *)lbl_1_rodata_184AC));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, layer)), (s32)(p + OFFSET_OF(Success, origin330)));
    Pane_SetPosXY((u8 *)&((Success *)p)->layer, 0.0f, 0.0f);
    ((s32 (*)(s32, f32))Pane_SetZ)((s32)(p + OFFSET_OF(Success, layer)), 0.0f);
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p + OFFSET_OF(Success, layer540)), (s32)(p + OFFSET_OF(Success, origin330)));
    Pane_SetPosXY((u8 *)&((Success *)p)->layer540, 0.0f, 0.0f);
    ((s32 (*)(s32, f32))Pane_SetZ)((s32)(p + OFFSET_OF(Success, layer540)), 0.0f);
    ((Success *)p)->unkA00 = 0;
    Screen_DetachNode((u8 *)&((Success *)p)->picture);
    ((Success *)p)->stage = 0;
    ((s32 (*)(s32))LoadingSign_Show)((s32)(1));
    *(s32 *)&((Success *)p)->namePool = (s32)((s32 (*)(s32))NamePool_New)((s32)(p));
    Scene_AddFile(Scene_GetManager(), FILE_env_common);
    Scene_AddFile(Scene_GetManager(), FILE_env_menu_common);
    *(s32 *)&((Success *)p)->buffer = (s32)Heap_AllocFromTail(gMem1Heap, 0x400, 0x40);
    *(s32 *)&((Success *)p)->savePort = (s32)SuccessSavePort_New(p, 0);
    if (mode == 1) {
        Success_AllocateBuffers(p);
        Success_LoadPlayerData(p);
        t = (s32)Engine_GetFrameCount();
        t -= *(s32 *)(g + 0x30);
        ((SuccessState *)lbl_1_bss_BA58)->playTime += t;
        ((s32 (*)(s32, s32))MatchResult_Copy)((s32)&((Success *)p)->matchResult, (s32)(gMatch + 0x1A0B0));
        if (((SuccessState *)lbl_1_bss_BA58)->unk13C == 0) {
            SuccessMatch_RecordResult();
        }
    }
    ((V *)PadManager_GetMergedPad(Engine_GetPad(), 0))->v5C(0);
    ((Success *)p)->unk38 = mode;
    *(s16 *)(g + 0x14) = 0;
    *(s32 *)(g + 8) = 0;
    *(s32 *)(g + 4) = 0;
    ((Success *)p)->unk3C = 0;
    ((Success *)p)->unk40 = 0;
    return arg0;
}
#pragma pool_data reset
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
    *(Record1F2030 *)&((MatchResult *)dst)->unk0 = *(Record1F2030 *)&((MatchResult *)src)->unk0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma inline_depth(smart)

extern void Camera_Destroy(void *, int);
extern void OriginNode_Destroy(void *, int);
/* Destroys the Success game. */
void *Success_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Camera_Destroy(&((Success *)arg0)->camera, -1);
        Scene_Destroy(&((Success *)arg0)->scene, -1);
        Pane_Destroy(&((Success *)arg0)->layer540, -1);
        Pane_Destroy(&((Success *)arg0)->layer460, -1);
        Pane_Destroy(&((Success *)arg0)->layer, -1);
        OriginNode_Destroy(((Success *)arg0)->origin330, -1);
        OriginNode_Destroy(((Success *)arg0)->origin2E0, -1);
        Node_Destroy(&((Success *)arg0)->node2A0, -1);
        Node_Destroy(&((Success *)arg0)->node260, -1);
        Node_Destroy(&((Success *)arg0)->node220, -1);
        Node_Destroy(&((Success *)arg0)->root, -1);
        Picture_Destroy(&((Success *)arg0)->picture, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
struct Obj1F2698 {
    u8 pad[0xA08];
    void (Obj1F2698::*callback)();
};
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Runs one frame of the current step and counts the time played. */
extern "C" void Success_Update(Obj1F2698 *arg0) {
    (arg0->*arg0->callback)();
    ++((SuccessState *)lbl_1_bss_BA58)->playTime;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void FileLoader_ReleaseList(void *, void *);
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Frees what the Success game holds. */
#pragma pool_data off
extern "C" void Success_Release(u8 *arg0) {
    Obj1F01B0 *obj;

    if (((Success *)arg0)->stage != 0) {
        Task_Kill(((Success *)arg0)->stage);
        ((Success *)arg0)->stage = 0;
    }
    if (((Success *)arg0)->buffer != 0) {
        Memory_Free(((Success *)arg0)->buffer);
        ((Success *)arg0)->buffer = 0;
    }
    obj = ((Obj1F01B0 *)((Success *)arg0)->unkA00);
    if (obj != 0) {
        delete obj;
        ((Success *)arg0)->unkA00 = 0;
    }
    Screen_DetachNode(&((Success *)arg0)->picture);
    Screen_DetachNode(((Success *)arg0)->origin2E0);
    Screen_DetachNode(((Success *)arg0)->origin330);
    Screen_DetachNode(&((Success *)arg0)->layer460);
    Screen_DetachNode(&((Success *)arg0)->layer);
    Screen_DetachNode(&((Success *)arg0)->node220);
    Screen_DetachNode(&((Success *)arg0)->node260);
    Screen_DetachNode(&((Success *)arg0)->node2A0);
    Screen_DetachNode(&((Success *)arg0)->root);
    Success_FreeBuffers(arg0);
    Scene_AddFile(Scene_GetManager(), FILE_env_common);
    Scene_AddFile(Scene_GetManager(), FILE_env_menu_common);
    if (gSuccessPhase == 0xB) {
        FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)lbl_1_data_52C00));
    }
}
#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset

void Success_SetStep(void *arg0, struct Unk12 *arg1);

#pragma dont_inline reset
/* Waits for the memory card task and the first files, then goes on. */
#pragma pool_data off
void Success_StepWaitSystem(u8 *arg0) {
    extern void Sound_LoadGroup(void *, s32);
    struct Unk12 s;
    if (SavePort_IsBusy(((Success *)arg0)->savePort) == 0 && FileLoader_IsBusy(Engine_GetFiles()) == 0) {
        if (fn_1_DA32C(Scene_GetManager()) != 0) {
            ((Success *)arg0)->unk15C = 0;
        } else {
            Scene_ShowBackground(Scene_GetManager());
            ((Success *)arg0)->unk15C = 1;
        }
        ((Success *)arg0)->unk158 = 0;
        Sound_LoadGroup(Engine_GetSound(), 2);
        s = (*(struct Unk12 *)&lbl_1_data_52C64);
        Success_SetStep(arg0, &s);
    }
}
#pragma pool_data reset

#pragma dont_inline on
/* Sets the function that runs every frame from now on. */
void Success_SetStep(void *__restrict arg0, struct Unk12 *__restrict arg1) {
    struct Unk12 *__restrict dst = (struct Unk12 *)((Success *)arg0)->step;
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}
/* Starts a new session, or continues after a match. */
void Success_StepStart(void *arg0) {
    void* SuccessStage_Open(void*, void*);
    s32 Sound_IsLoading();
    typedef struct { u8 pad[0x138]; u8 f0 : 1; u8 b1 : 1; u8 f2 : 6; u8 pad139[2]; u8 x13B; u8 x13C; u8 pad13D[2]; u8 x13F; u8 pad140[0x2BB0]; s16 x2CF0; } GS;
    f32 ray[4] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    ((s32 (*)())Engine_GetSound)();
    if (((s32 (*)())Sound_IsLoading)() != 0) {
        return;
    }
    MenuBackground_GetColor(ray);
    Camera_SetClearColor(&((Success *)p)->camera, ray);
    Screen_DetachNode(&((Success *)p)->picture);
    { s32 st = ((Success *)p)->unk38;
    if (st == 0) goto c0; if (st == 1) goto c1; return;
    c0:
        Success_ClearState();
        Success_AllocateBuffers(p);
        Success_LoadPlayerData(p);
        ((void (*)(void *, SceneMethod))Success_SetStep)(arg0, sStep2);
        return;
    c1:
        if (((Success *)p)->stage == 0) {
            *(s32 *)&((Success *)p)->stage = (s32)((s32 (*)())SuccessStage_Open)((void *)((MatchState *)gMatch)->unk1A0AC, &((Success *)p)->layer);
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
#pragma pool_data off
void Success_StepBeginExit(u8 *arg0)
{
    extern void Success_SetStep();
    struct Unk12 s;
    Sound_Post(0x40A);
    Screen_DetachNode(&((Success *)arg0)->picture);
    ((Success *)arg0)->unkA04 = 10;
    s = (*(struct Unk12 *)&lbl_1_data_52C94);
    Success_SetStep(arg0, &s);
}
#pragma pool_data reset

/* Waits a moment and fades out before leaving. */
#pragma pool_data off
void Success_StepFadeExit(u8 *arg0)
{
    extern void Success_SetStep();
    extern void Sound_LoadGroup(void *, s32);
    struct Unk12 s;
    s32 v = ((Success *)arg0)->unkA04 - 1;
    ((Success *)arg0)->unkA04 = v;
    if (v == 0) {
        Sound_Post(0x400);
        LoadingSign_Show(1);
        Sound_LoadGroup(Engine_GetSound(), 1);
        s = (*(struct Unk12 *)&lbl_1_data_52CA0);
        Success_SetStep(arg0, &s);
    }
}
#pragma pool_data reset

/* Leaves Success: to the main menu, or to the points screen when the story was finished. */
void Success_StepExit(u8 *arg0)
{
    extern s32 Sound_IsLoading();
    extern void Scene_RequestChange(void *, int);
    extern void UpdateTask_SetFinished(void*, int);
    s32 v;
    Engine_GetSound();
    if (Sound_IsLoading() == 0) {
        v = ((Success *)arg0)->unk158;
        if (v == 0) {
            Scene_RequestChange(Scene_GetManager(), 5);
        } else {
            ((SuccessState *)lbl_1_bss_BA58)->points = v;
            Scene_RequestChange(Scene_GetManager(), 0x139);
        }
        LoadingSign_Show(0);
        UpdateTask_SetFinished(arg0, 1);
    }
}

#pragma opt_propagation off
#pragma cplusplus on
struct Q9520 { s32 state; s32 prev; s32 prev2; u32 id; };
namespace q9520 { extern "C" struct Q9520 gSuccessPhase; }
/* Opens the screen asked for and remembers the last phases. */
#pragma pool_data off
extern "C" void Success_StepOpenScreen(u8 *arg0)
{
    struct Unk12 s;
    struct Q9520 *q = &q9520::gSuccessPhase;
    q->prev2 = q->prev;
    q->prev = q->state;
    q->state = 0;
    Success_OpenScreen(q->id);
    s = (*(struct Unk12 *)&lbl_1_data_52CAC);
    Success_SetStep(arg0, &s);
}
#pragma pool_data reset
#pragma cplusplus reset
#pragma opt_propagation reset
/* Waits until a screen says which part of the story comes next. */
#pragma pool_data off
void Success_StepWaitPhase(void *arg0) {
    struct Unk12 s;
    if (gSuccessPhase != 0) {
        s = (*(struct Unk12 *)&lbl_1_data_52CB8);
        Success_SetStep(arg0, &s);
    }
}
#pragma pool_data reset
/* Chooses what comes next: start screen, new game, week, match, ending or leaving. */
void Success_StepChoosePhase(void *arg0) {
    extern u8 lbl_1_bss_E7B0[];
    void* SuccessStage_Open(void*, void*);
    extern u32 lbl_1_bss_9524;
    s32 Sound_IsLoading();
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
        ((Success *)p)->unk158 = 0;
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
        if (((Success *)p)->unk150 == 0) {
            Success_AllocateBuffers(p);
            Success_LoadPlayerData(p);
        }
        if (*(s32 *)&lbl_1_bss_9524 == 0xC) {
            ((GS *)lbl_1_bss_BA58)->b1 = 0;
        }
        if (((Success *)p)->stage == 0) {
            *(s32 *)&((Success *)p)->stage = (s32)((s32 (*)())SuccessStage_Open)((void *)((MatchState *)gMatch)->unk1A0AC, &((Success *)p)->layer);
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
        ((Success *)p)->unk158 = 0;
        if ((s32)((GS *)lbl_1_bss_BA58)->x13B == 1) {
            ((Success *)p)->unk158 = 0x1F4;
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
    SuccessPrologue_Open(arg0, &((Success *)((MatchState *)gMatch)->unk1A0AC)->layer);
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
    ((SuccessState *)lbl_1_bss_BA58)->year = 1;
    ((SuccessState *)lbl_1_bss_BA58)->month = 2;
    ((SuccessState *)lbl_1_bss_BA58)->week = 1;
    gSuccessPhase = 4;
    s = (*(struct Unk12 *)lbl_1_data_52EA4);
    Success_SetStep(arg0, &s);
}

/* Opens the main screen of the week. */
void Success_StepOpenMain(void* arg0) {
    extern void *lbl_1_data_52EB0[];
    extern s32 gSuccessScreenToOpen;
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
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    s32 mode;

    if (Fade_IsRunning() == 0) {
        fn_1_226210();
        mode = 0;
        switch (((SuccessState *)lbl_1_bss_BA58)->year) {
            case 1:
                mode = 0x26;
                break;
            case 2:
                mode = 0x27;
                break;
        }
        ((SuccessMatch *)arg0)->unk154 = SuccessVersus_Open(
            arg0,
            (s32)(arg0 + OFFSET_OF(SuccessMatch, obj460)),
            (s32)(arg0 + OFFSET_OF(SuccessMatch, obj460)),
            0,
            (u8)SuccessMatch_GetSeriesGame(),
            Player_GetRecordTeam(lbl_1_bss_BA58),
            ((SuccessState *)lbl_1_bss_BA58)->rival,
            mode
        );
        ((SuccessMatch *)arg0)->unkA04 = 0;
        s = (*(struct Unk12 *)lbl_1_data_52ED4);
        Success_SetStep(arg0, &s);
    }
}

/* Keeps the versus screen for a second. */
void SuccessMatch_StepHoldVersus(u8 *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52EE0[];
    extern void SuccessVersus_Close();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessVersus_IsBusy(((SuccessMatch *)arg0)->unk154) == 0) {
        s32 n = ((SuccessMatch *)arg0)->unkA04 + 1;
        ((SuccessMatch *)arg0)->unkA04 = n;
        if (n > 0x3C) {
            SuccessVersus_Close(((SuccessMatch *)arg0)->unk154);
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
    extern void Scene_RequestChange();
    extern void SuccessMatchTask_Open();
    extern void UpdateTask_SetFinished();
    ((SuccessState *)lbl_1_bss_BA58)->unk13C = 0;
    lbl_1_bss_9550 = (s32)Engine_GetFrameCount();
    lbl_1_bss_9539 = 1;
    Scene_RequestChange(Scene_GetManager(), 0x19F);
    SuccessMatchTask_Open(0, Scene_GetManager(), -1);
    UpdateTask_SetFinished(arg0, 1);
}

/* Goes to the field for a practice against a team mate. */
void SuccessMatch_StepGoToPractice(void *arg0) {
    extern u8 lbl_1_bss_9539;
    extern void Scene_RequestChange();
    extern s32 Engine_GetRootTask();
    extern void SuccessMatchTask_Open();
    extern void UpdateTask_SetFinished();
    lbl_1_bss_9539 = 1;
    Scene_RequestChange(Scene_GetManager(), 0x19F);
    SuccessMatchTask_Open(1, Engine_GetRootTask(), -1);
    UpdateTask_SetFinished(arg0, 1);
}

/* Goes to the field for a one-inning challenge against a team mate. */
void SuccessMatch_StepGoToChallenge(void *arg0) {
    extern u8 lbl_1_bss_9539;
    extern void Scene_RequestChange();
    extern s32 Engine_GetRootTask();
    extern void SuccessMatchTask_Open();
    extern void UpdateTask_SetFinished();
    lbl_1_bss_9539 = 1;
    Scene_RequestChange(Scene_GetManager(), 0x19F);
    SuccessMatchTask_Open(1, Engine_GetRootTask(), -1);
    UpdateTask_SetFinished(arg0, 1);
}

/* Shows the final score of the match. */
void SuccessMatch_StepShowResult(u8 *arg0) {
    extern void *lbl_1_data_52EF8[];
    extern void *lbl_1_data_52F04[];
    extern u8 lbl_1_bss_9538;
    void SuccessVersus_SetScore(void *, s32, s32);
    void Success_SetStep(void *, struct Unk12 *);

    if ((u8)SuccessMatch_GetSeriesGame() == 3 && ((SuccessState *)lbl_1_bss_BA58)->unk13D == 1) {
        struct Unk12 s;
        lbl_1_bss_9538 = 1;
        s = (*(struct Unk12 *)lbl_1_data_52EF8);
        Success_SetStep(arg0, &s);
    } else {
        struct Unk12 s;
        s32 mode = 0;
        void *result;
        switch (((SuccessState *)lbl_1_bss_BA58)->year) {
            case 1:
                mode = 0x26;
                break;
            case 2:
                mode = 0x27;
                break;
        }
        result = SuccessVersus_Open(
            arg0,
            (s32)(arg0 + OFFSET_OF(SuccessMatch, obj460)),
            (s32)(arg0 + OFFSET_OF(SuccessMatch, obj460)),
            3,
            (u8)SuccessMatch_GetSeriesGame(),
            Player_GetRecordTeam(lbl_1_bss_BA58),
            ((SuccessState *)lbl_1_bss_BA58)->rival,
            mode
        );
        ((SuccessMatch *)arg0)->unk154 = result;
        SuccessVersus_SetScore(result, ((SuccessState *)lbl_1_bss_BA58)->score, ((SuccessState *)lbl_1_bss_BA58)->rivalScore);
        ((SuccessMatch *)arg0)->unkA04 = 0;
        s = (*(struct Unk12 *)lbl_1_data_52F04);
        Success_SetStep(arg0, &s);
    }
}

/* Keeps the final score for half a second. */
void SuccessMatch_StepHoldResult(u8 *arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52F10[];
    extern void SuccessVersus_Close();
    void Success_SetStep();
    struct Unk12 s;
    if (SuccessVersus_IsBusy(((SuccessMatch *)arg0)->unk154) == 0) {
        s32 n = ((SuccessMatch *)arg0)->unkA04 + 1;
        ((SuccessMatch *)arg0)->unkA04 = n;
        if (n > 0x1E) {
            SuccessVersus_Close(((SuccessMatch *)arg0)->unk154);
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
    if (((SuccessMatch *)arg0)->unk150 == 0) {
        Success_AllocateBuffers(arg0);
        Success_LoadPlayerData(arg0);
    }
    if (((SuccessMatch *)arg0)->successStage == 0) {
        ((SuccessMatch *)arg0)->successStage = SuccessStage_Open(*(void**)(gMatch + 0x20000 - 0x5F54), ((SuccessMatch *)arg0)->obj380);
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
    s32 Fade_StartTo(f32);
    s32 Fade_StartUncover(void);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    ((SuccessState *)lbl_1_bss_BA58)->flags138 |= 0x40;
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
#pragma pool_data off
void Success_StepRegisterPlayer(void *arg0) {
    extern u8 lbl_1_bss_BA58[];
    extern u32 lbl_1_bss_9558;
    extern u8 *gMatch;
    extern u8 lbl_1_bss_E7B0[];
    extern void *lbl_1_data_52F40[];
    void Player_SetRecordTeam(void *, u8);
    u32 Success_StoreCreatedPlayer(void *);
    void FileLoader_RequestList(void *, void *);
    void *memcpy(void *, const void *, u32);
    void SuccessSavePort_StartWrite(void *, s32, void *, s32);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;

    Player_SetRecordTeam(lbl_1_bss_BA58, ((SuccessState *)lbl_1_bss_BA58)->recordTeam);
    lbl_1_bss_9558 = Success_StoreCreatedPlayer(lbl_1_bss_BA58);
    FileLoader_RequestList(Engine_GetFiles(), ((u8 *)lbl_1_data_52BE8));
    Memory_Clear(lbl_1_bss_BA58, 0x2D58);
    memcpy(((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160, lbl_1_bss_E7B0, 0x10);
    memcpy(((u8 *)((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160) + 0x10, lbl_1_bss_BA58, 0x2D58);
    SuccessSavePort_StartWrite(((Success *)((MatchState *)gMatch)->unk1A0AC)->savePort, 8,
               ((Success *)((MatchState *)gMatch)->unk1A0AC)->unk160, 0x2D68);
    s = (*(struct Unk12 *)lbl_1_data_52F40);
    Success_SetStep(arg0, &s);
}
#pragma pool_data reset

/* Waits for the save and opens the screen that keeps the finished player. */
void Success_StepOpenSaveMenu(u8 *arg0) {
    extern u8 *gMatch;
    extern u32 lbl_1_bss_9558;
    extern void *lbl_1_bss_9554;
    extern void *lbl_1_data_52F4C[];
    void fn_1_226210(void);
    void *SuccessSaveMenu_Open(void *, u8);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;

    if (FileLoader_IsBusy(Engine_GetFiles()) == 0 &&
        SavePort_IsBusy(((Success *)((MatchState *)gMatch)->unk1A0AC)->savePort) == 0) {
        if (((Success *)arg0)->stage != 0) {
            Task_Kill(((Success *)arg0)->stage);
            ((Success *)arg0)->stage = 0;
        }
        fn_1_226210();
        if (((Success *)arg0)->savePort != 0) {
            Task_Kill(((Success *)arg0)->savePort);
            ((Success *)arg0)->savePort = 0;
        }
        lbl_1_bss_9554 = SuccessSaveMenu_Open(arg0, (u8)lbl_1_bss_9558);
        s = (*(struct Unk12 *)lbl_1_data_52F4C);
        Success_SetStep(arg0, &s);
    }
}

/* Waits for the screen of the finished player to close. */
#pragma pool_data off
void Success_StepCloseSaveMenu(void* arg0) {
    extern void* lbl_1_bss_9554;
    extern void *lbl_1_data_52F58[];
    s32 fn_1_CC7D0(void*);
    void FileLoader_ReleaseList(void*, void*);
    void Success_SetStep(void*, struct Unk12*);
    struct Unk12 s;
    if (fn_1_CC7D0(lbl_1_bss_9554) != 0) {
        if (lbl_1_bss_9554 != 0) {
            Task_Kill(lbl_1_bss_9554);
            lbl_1_bss_9554 = 0;
        }
        FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)lbl_1_data_52BE8));
        s = (*(struct Unk12 *)lbl_1_data_52F58);
        Success_SetStep(arg0, &s);
    }
}
#pragma pool_data reset

/* Goes to leave Success after the player is registered. */
void Success_StepAfterRegister(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52F64[];
    void Success_SetStep();
    struct Unk12 s = (*(struct Unk12 *)lbl_1_data_52F64);
    Success_SetStep(arg0, &s);
}

/* Loads the files of the screen where a player's password is typed. */
#pragma pool_data off
void Success_StepLoadPasswordInput(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern void *lbl_1_data_52F70[];
    void FileLoader_RequestList(void*, void*);
    void fn_1_226210(void);
    void Success_SetStep();
    struct Unk12 s;
    FileLoader_RequestList(Engine_GetFiles(), ((u8 *)lbl_1_data_52C00));
    fn_1_226210();
    s = (*(struct Unk12 *)lbl_1_data_52F70);
    Success_SetStep(arg0, &s);
}
#pragma pool_data reset

/* Opens the screen where a player's password is typed. */
void Success_StepOpenPasswordInput(u8* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    extern u8 lbl_1_bss_BA58[];
    extern void* lbl_1_bss_955C;
    extern void *lbl_1_data_52F7C[];
    void* SuccessPasswordInput_New(void*);
    void Success_SetStep();
    struct Unk12 s;
    if (FileLoader_IsBusy(Engine_GetFiles()) == 0) {
        if (((Success *)arg0)->savePort != 0) {
            Task_Kill(((Success *)arg0)->savePort);
            ((Success *)arg0)->savePort = 0;
        }
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 1;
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
    *(s32 *)&((Success *)arg0)->savePort = SuccessSavePort_New(arg0, 0);
    s = (*(struct Unk12 *)lbl_1_data_52F94);
    Success_SetStep(arg0, &s);
}

/* Goes back to the start screen after the password screen. */
#pragma pool_data off
void Success_StepReturnToStart(void *arg0) {
    extern void *lbl_1_data_52FA0[];
    extern s32 gSuccessPhase;
    void FileLoader_ReleaseList(void *, void *);
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    if (SavePort_IsBusy(((Success *)arg0)->savePort) == 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)lbl_1_data_52C00));
        gSuccessPhase = 2;
        s = (*(struct Unk12 *)lbl_1_data_52FA0);
        Success_SetStep(arg0, &s);
    }
}
#pragma pool_data reset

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
    void Success_SetStep(void *, struct Unk12 *);
    struct Unk12 s;
    if (Fade_IsRunning() == 0) {
        fn_1_226210();
        Screen_DetachNode(&((Success *)arg0)->picture);
        gSuccessScreenToOpen = 15;
        s = (*(struct Unk12 *)lbl_1_data_52FB8);
        Success_SetStep(arg0, &s);
    }
}

/* Goes to the start screen when the files are ready. */
void Success_StepGoToStart(void *arg0) {
    extern void *lbl_1_data_52FC4[];
    extern s32 gSuccessPhase;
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
    Task_Start((void *)((MatchState *)gMatch)->unk1A0AC, arg0, -1);
    return (void *)((MatchState *)gMatch)->unk1A0AC;
}

/* Makes the Success game from the main menu. */
void *Success_NewScene(void *arg0) {
    void *Success_Create(void *, void *);
    void *p = Memory_New(0xA20);
    if (p != 0) {
        p = Success_Create(p, 0);
    }
    *(void **)(gMatch + 0x1A0AC) = p;
    Task_Start((void *)((MatchState *)gMatch)->unk1A0AC, arg0, -1);
    return (void *)((MatchState *)gMatch)->unk1A0AC;
}

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma dont_inline off
u32 lbl_1_bss_9524;
/* Nothing reads this one. */
#pragma force_active on
u32 lbl_1_bss_9528;
#pragma force_active reset
s32 gSuccessScreenToOpen;
void *lbl_1_bss_9530;
u16 lbl_1_bss_9534[2];
u8 lbl_1_bss_9538;
u8 lbl_1_bss_9539;
extern "C" void Math_SetFourOnes(void *);
struct White {
    f32 v[4];
    White() { Math_SetFourOnes(v); }
};
White lbl_1_bss_9540;
s32 lbl_1_bss_9550;
void *lbl_1_bss_9554;
u32 lbl_1_bss_9558;
void *lbl_1_bss_955C;
#pragma cplusplus reset
