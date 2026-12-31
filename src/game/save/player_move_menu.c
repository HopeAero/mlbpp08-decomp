/* Functions from 0x002C4774 to 0x002DA6E8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *memset(void *, int, unsigned long);
typedef struct { u8 b[15]; } T2D20F0;
extern const T2D20F0 kinds2D20F0;
extern u8 Player_GetPositionGroups(void *);
extern s32 MenuSavePort_StartWrite(void *, s32, void *, s32);
typedef struct { u8 pad[0x38]; u16 v[16]; } S2C7204;
typedef struct { u8 pad[0xC]; s32 unkC; s32 unk10; u32 count; u16 v[16]; } S2C712C;

#pragma cplusplus on
struct VSub2D0964 {
    u8 pad0[0x14A2C];
    virtual void vf08();
    virtual s32 vf0C();
};
#pragma cplusplus reset
typedef struct S2D9A58 {
    u8 pad0[0x1A3B0];
    void *unk1A3B0;
} S2D9A58;
#pragma cplusplus on
struct VDelObj2C4F78 { virtual void vf08(s32 arg); };
#pragma cplusplus reset
typedef struct VDelObj2C4F78 VDelObj2C4F78;
#pragma cplusplus on
struct VObj2D5E28 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
typedef struct VObj2D5E28 VObj2D5E28;
#pragma cplusplus on
struct E2D5E28 { VObj2D5E28 obj; u8 pad[0x10BC]; };
struct S2D5E28 { u8 pad[0x3770]; E2D5E28 e[2]; };
#pragma cplusplus reset
typedef struct S2D5E28 S2D5E28;
typedef struct { s32 v[6]; } T2D5E28;
extern const T2D5E28 lbl_1_rodata_25400;
extern u8 lbl_1_data_73224[228];
extern s32 Window_IsMoving(void *);
extern s32 TransferWindow_IsAccepted(void *);
extern u32 TransferWindow_GetChoice(void *);
extern void *PasswordNameScreen_New(void);
extern int NameScreen_IsDone(void *);
extern void NameScreen_GetFirstName(void *, void *);
extern void *Player_GetLastName(void *);
extern void NameScreen_GetLastName(void *, void *);
extern void *Player_GetSavedName(void *);
extern void NameScreen_GetShownName(void *, void *);
extern void Player_SetVoiceKey(void *, int);
extern void Player_SetFirstName(void *, void *);
extern void Task_Kill(void *);
extern u16 NameScreen_GetVoiceId(u8 *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void *PlayerMoveMenu_GetBlankPlayer(s32);
extern void Player_Copy(void *, void *);
extern void *SavedPlayersStore_GetPlayer(void *, s32, s32);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern void Player_SetMainPosition(void *, s32);
extern void __register_global_object(void *, void *, void *);
typedef struct { u8 pad0[0x10]; s8 guard; u8 pad1[3]; u8 reg[0xc]; u8 obj[0xe4]; } S2D2208;
extern S2D2208 lbl_1_bss_F868;
s32 SavedPlayersStore_WaitSingleOp(u8 *);
s32 SavedPlayersStore_UpdateSwapJob(u8 *);
s32 SavedPlayersStore_UpdateLoadJob(u8 *);
s32 SavedPlayersStore_UpdateSaveJob(u8 *);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void SlideGroup_Clear(void *);
extern void PlayerSheet_SetVisible(void *, s32);
extern void PlayerSheet_SetAllowPageSwitch(void *, s32);
void PlayerMovePick_Clear(void *);
struct S2D5AE4;
void PlayerMoveMenu_ReadPagePlayers(struct S2D5AE4 *, u8 *, s32, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
void PlayerSheet_SetFilled(void *, s32);
void PlayerSheet_ShowPlayer(void *, s32);
#pragma cplusplus on
struct VCls2CD238 {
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
    virtual void vf3C(u16 *, s32);
};
struct S2CD238 {
    u8 pad0[0x3B10];
    VCls2CD238 *slots[0xEB];
    u8 pad3EBC[0x3FB4 - 0x3EBC];
    s32 count;
    u16 values[0xEC];
};
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *PasswordPlayersMenu_Create(void *);

extern u8 sceneFiles_2C4774[68];
extern void *lbl_1_bss_F96C;
extern void PlayerMoveMenu_SetListState(void *, s32, void *);
extern void *SavedPlayersStore_GetSlotState(void *, s32);
extern s32 PlayerMoveMenu_IsBlankPlayer(void *);
extern void Player_WriteCodeWithStats(void *, void *);
extern void Save_PackFields(void *, void *, void *);
#pragma cplusplus on
struct VCls2D4A68 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VSub2D59C8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32, f32, f32); virtual void vf14(); virtual void vf18(void *);
    virtual s32 vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
};
struct VObj2D59C8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern f32 lbl_1_rodata_251EC;
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_2534C;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, s32);
extern int PlayerSaveList_IsDone(void *);
extern int PlayerSaveList_WasSaved(void *);
extern void PlayerSheet_SetInputLocked(void *, int);
#pragma cplusplus on
struct VCls2CC2C4 {
    virtual void vf08(); virtual void vf0C();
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
    virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V2D5D5C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(s32, s32, s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V2DA678 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VItem2D0A70 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
typedef struct { void *obj; s32 idx; } Entry2D0A70;
#pragma cplusplus reset
#pragma cplusplus on
class VObj2CDC34 {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
typedef struct { u32 a; u32 b; } Pair2D;
void PasswordPlayerEntry_Copy(Pair2D *, Pair2D *);
extern void Picture_Create(void *);
extern void *__construct_array(void *, void *, void *, s32, s32);
extern void Player_Create(void *);
void *PlayerMovePage_Destroy(void *, int);
void *PlayerMovePage_Create(void *);
extern void SavePort_SelectChannel();
typedef struct Grid2C8 {
    void *handle;
    u8 pad4[0x54];
    s32 vals[2];
    s32 mode;
    u8 pad64[0xC];
    u8 cur;
    u8 pad71;
    u8 cells[2][200][200];
} Grid2C8;
#pragma cplusplus on
extern s32 lbl_1_data_73108[];
struct V2C48A8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void m(s32, s32); };

#pragma cplusplus reset

extern s32 MainSavePort_StartRead(void *, s32, s32, s32);
extern void MenuScreen_Build(void *);
extern void PlayerMoveMenu_ShowCursors(void *);
extern void PlayerMoveMenu_ShowPagePlayers(void *, s32, void *, s32);
s32 PlayerMoveMenu_GetAction(void *);
void PlayerMoveMenu_CopyPlayers(void *);
void PlayerMoveMenu_SwapPlayers(void *);
void PlayerMoveMenu_DeletePlayers(void *);
extern s32 TransferWindow_IsYesChosen(void *);
extern void Player_Destroy(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
void PlayerSheet_SetFilled(void *, s32);
void PlayerSheet_ShowPlayer(void *, s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void MenuScreen_Init(void *);
extern void *Memory_New(u32);
extern void *DataMenu_Create(void *);
extern void Task_Start(void *, void *, s32);
extern void Blowfish_Destroy(void *, s32);
extern void SavedPlayersStore_SetMode(void *, s32);
extern s32 MenuSavePort_New(void *, s32);
extern s32 lbl_1_data_73108[];
extern const u16 charIds_2C4774[];
void *DataMenu_GetText(s32 arg0);

extern void *Pane_Destroy(void *, int);
extern void ListCursor_Destroy(void *);
extern void MenuScreen_Destroy(void *, s32);
static inline void del2C4F78(VDelObj2C4F78 **pp) {
    if (*pp != 0) {
        if (*pp != 0) {
            (*pp)->vf08(1);
        }
        *pp = 0;
    }
}
int Pane_Create();

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern u16 ListCursor_GetIndex(void *);
extern void Scene_SaveCursor(void *, s32, s32);
extern u8 *MyDataSession_Get(void);

extern void Screen_Update(void *);
extern void DataMenu_UpdateInput(void *);
extern void DataMenu_SlidePageIn(void *);
extern void DataMenu_SlidePageOut(void *);
extern void DataMenu_WaitSaveCheck(void *);
extern s32 SavePort_IsBusy(void *);
extern s32 Player_IsValidSaved(void *);
extern u8 *gMatch;

#pragma cplusplus on
extern "C" s32 DataMenu_RefreshCursor(...);
extern "C" void SlideGroup_Start(void *mgr, void *node, s32 a, s32 b, s32 c, s32 d);
extern "C" void SlideGroup_Add(void *mgr, void *node);
struct V2C54CC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct N2C54CC : V2C54CC { u8 pad[0xdc]; };
struct S2C54CC { u8 pad[0x4860]; N2C54CC n[8]; };
#define P2C54CC ((S2C54CC *)self)

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_73320[];
extern u8 lbl_1_data_73308[];

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

extern void SavedPlayers_UnpackOne(void *, void *);
extern void SavedPlayersStore_UpdatePoll(void *);

typedef struct S2C7DDC { void *h; s32 f4; u32 flags; u8 unkC[0x4c]; s32 arr[2]; u8 unk60[7]; u8 f67; u8 f68; u8 f69; u16 f6a; u8 unk6c[5]; u8 f71; } S2C7DDC;

typedef struct S2C7FCC { void *h; s32 f4; u8 unk8[0x58]; s32 f60; u8 unk64[2]; u8 f66; u8 unk67[5]; u8 c; u8 d; u8 e; u8 f; u8 unk70[2]; u8 data[1]; } S2C7FCC;

#pragma function_align 4

#pragma function_align reset

void SavedPlayers_PackFromMatch(void *, u8);

extern void SavedPlayers_PackOne(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void SavedPlayers_UnpackToMatch(void *, u8);
extern void UpdateTask_Destroy(void *, s32);
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimization_level reset
extern void* lbl_1_data_73330[68];

extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_73464[];
extern void *PlayerMoveMenu_New(void *);

extern void *PasswordInputMenu_Create(void *);
extern void fn_1_16070(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk2CA28C {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_25128[68];

extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PasswordInputMenu_Build(void *);

void PasswordInputMenu_SlideKeyboardIn(void *);
void PasswordInputMenu_UpdateTyping(void *);
void PasswordInputMenu_WaitDecodeYesNo(void *);
void PasswordInputMenu_CheckNeedsName(void *);
void PasswordInputMenu_OpenQuitYesNo(void *);
void PasswordInputMenu_WaitQuitYesNo(u8 *);
void PasswordInputMenu_SlideCardIn(void *);
void PasswordInputMenu_WaitCardSlideIn(u8 *);
void PasswordInputMenu_UpdatePreview(u8 *);
void PasswordInputMenu_SlideCardOut(u8 *);
void PasswordInputMenu_StartSave(u8 *);
void PasswordInputMenu_WaitSave(u8 *);
void PasswordInputMenu_OpenNameScreen(u8 *);
void PasswordInputMenu_WaitNameScreen(u8 *);

#pragma cplusplus on

#pragma cplusplus reset
typedef struct { u8 p0[0x3fb8]; u16 src[235]; u8 p1[0x4a90 - 0x3fb8 - 470]; u16 dst[235]; } S2CA484;
#pragma function_align 4

#pragma function_align reset


extern u8 fn_1_ECBC(void *);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);
#pragma cplusplus on

#pragma dont_inline on

extern "C" const f32 lbl_1_rodata_2514C;
extern "C" void SlideGroup_Add(void *mgr, void *node);
extern "C" void SlideGroup_Start(void *mgr, void *node, s32 a, s32 b, s32 c, s32 d);

extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Input_IsNextTabPressed(s32);

#pragma function_align 4

#pragma function_align reset


#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_16070(void *, s32);

#pragma cplusplus reset

extern u8 screenFiles2CDC80[68];

extern u8 lbl_1_rodata_251F0[];
#pragma cplusplus on
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *ButtonCodeTask_New(void *, s32);
extern "C" void ButtonCodeTask_SetCode(void *, s32, u8 *);
extern "C" void PasswordPlayersMenu_Build(void *);
extern "C" void SavedPlayersStore_Init(s32 *arg0, void *arg1, s32 arg2);
#pragma dont_inline on
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma cplusplus reset
extern void *PasswordNameScreen_New(void);
extern int NameScreen_IsDone(void *);
extern void NameScreen_GetFirstName(void *, void *);
extern void *Player_GetLastName(void *);
extern void NameScreen_GetLastName(void *, void *);
extern void *Player_GetSavedName(void *);
extern void NameScreen_GetShownName(void *, void *);
extern void Player_SetVoiceKey(void *, int);
extern void Player_SetFirstName(void *, void *);
extern void Task_Kill(void *);

extern void *Memory_NewInHeap(s32, s32);
extern void *PasswordPlayersMenu_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_ClearHelpBar(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_FinishHelpBar(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" f32 lbl_1_rodata_251EC;
extern "C" u8 emptyText2CE080[];
extern "C" void HelpBox_SetText(void *, void *);

#pragma cplusplus on

#pragma cplusplus on
extern "C" void PlayerSheet_SetAbilityCursorEnabled(void *, u8);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void Pane_SetPosXY(void *, f32, f32);
extern f32 lbl_1_rodata_251EC;
extern void PasswordGrid_Clear(u8 *);
extern void Popup_Get(void *);
extern s32 fn_1_B8908(void);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma cplusplus on
extern "C" void *PlayerSheet_GetAbilityHelp(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
extern "C" s32 PasswordGrid_ShowPlayer(...);
struct V2D010C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void PasswordPlayersMenu_LoadSavedPlayers(u8 *);
extern "C" void PasswordPlayersMenu_ClearList(u8 *);

extern "C" void PasswordPlayersMenu_SyncToMatch(void *);
#pragma push
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
struct P2D0498 { s32 a, b; };
struct V2D0498 { virtual void v0(); virtual void v1(); virtual void v2(s32); };
extern "C" s32 SavedPlayersStore_IsBusy(u8 *arg0);
extern "C" s32 SavedPlayersStore_IsJobBusy(void **arg0);
extern "C" s32 SavedPlayersStore_DeletePlayer(u8 *arg0, u32 arg1, s32 arg2);

#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma pop


#pragma cplusplus on
extern "C" s32 SavedPlayersStore_ReadSlot(u8 *arg0, u32 arg1, s32 arg2);
extern "C" void SavedPlayersStore_GetLastResult(void **arg0);
extern "C" void SavedPlayersStore_SetPaused(u8 *arg0, u8 arg1);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
extern "C" void PasswordPlayersMenu_SyncToMatch(void *);
u8 SavedPlayersStore_HasSlot0(u8 *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PasswordPlayersMenu_ResetClip(u8 *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 emptyText2CE080[];
extern f32 lbl_1_rodata_25248;
extern f32 lbl_1_bss_F860;
void *Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetTreeRect(void *, void *);

extern s32 ListCursor_GetColumn(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern void Pane_SetY(void *, f32);
extern void PasswordPlayersMenu_SortByIndex(u8 *);
extern void PasswordPlayersMenu_RefreshPlates(u8 *);
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma peephole off

#pragma peephole reset

typedef struct { u8 v[15]; } Kinds2D20F0;
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

#pragma dont_inline on

u32 PlayerMoveMenu_IsPitcherPlace(u16 arg0) {
    return arg0 % 40 < 0x12;
}

void *PlayerMoveMenu_GetBlankPlayer(s32 arg0) {
    S2D2208 *p = &lbl_1_bss_F868;
    if (p->guard == 0) {
        Player_Create(p->obj);
        __register_global_object(p->obj, Player_Destroy, p->reg);
        p->guard = 1;
    }
    memset(p->obj, 0, 0xe4);
    Player_SetSavedNameLetter(p->obj, 0, 0xFFFF);
    if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(arg0) != 0) {
        Player_SetMainPosition(p->obj, 1);
    } else {
        Player_SetMainPosition(p->obj, 2);
    }
    return p->obj;
}

#pragma dont_inline reset
extern u16 Player_GetSavedNameLetter(void *, s32);
s32 PlayerMoveMenu_IsBlankPlayer(void *arg0) {
    if (arg0 == 0) {
        return 1;
    }
    return Player_GetSavedNameLetter(arg0, 0) == 0xFFFF;
}

void *PlayerMoveMenu_Create(void *);
void *PlayerMoveMenu_New(void *arg0) {
    void *p = Memory_New(0x20000 - 0x4EF0);
    if (p != 0) {
        p = PlayerMoveMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_739EC[];
typedef struct { u8 pad0[0xE0]; void *cells[3][5]; u8 pad11C[4]; } Group_2D2380;
typedef struct { u8 pad0[0x14]; void *title; u8 pad18[0x108]; Group_2D2380 groups[2]; u8 pad360[0xD60]; } Page_2D2380;
typedef struct {
    void *vtable;
    u8 pad4[0x2934];
    s32 x2938;
    s32 column;
    s32 row;
    s32 x2944;
    s32 x2948;
    s32 x294C;
    void *frames[5];
    u8 pad2964[0xC];
    u8 frameModels[5][0x100];
    u8 cornerModels[2][0x100];
    u8 sideModels[4][0x100];
    u8 model3470[0x100];
    s32 x3570;
    void *sides[4];
    s32 x3584;
    s32 x3588;
    s32 x358C;
    s32 x3590;
    s32 x3594;
    u8 pad3598[8];
    u8 model35A0[0x100];
    void *texts[2];
    s32 x36A8;
    s32 state;
    s32 x36B0;
    s32 kind;
    s32 firstColumn;
    s32 firstRow;
    u8 list36C0[0x90];
    Page_2D2380 pages[2];
    u8 cursor[0x50];
    u8 target[0x50];
    u8 loader[0x14A30];
    u8 pad1A3A0[8];
    s32 x1A3A8;
    u8 pad1A3AC[8];
    u8 saved[0xBB8];
    u8 pad1AF6C[0x190];
    u8 *savedPtr;
    u8 pad1B100[5];
    u8 x1B105;
    u8 pad1B106[2];
    u8 tail[1];
} Screen_2D2380;
void *PlayerMoveList_Create(s32 *arg0);
void *PlayerMoveList_Destroy(void *arg0, s32 arg1);
void PlayerMovePick_Create(void *arg0);
void PlayerMoveTarget_Create(void *arg0);
void PlayerMoveTarget_Clear(void *arg0);
void *PlayerMoveMenu_Create(void *self_) {
    Screen_2D2380 *self = (Screen_2D2380 *)self_;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    MenuScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_739EC);
    __construct_array(self->frameModels, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(self->cornerModels, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->sideModels, Picture_Create, Picture_Destroy, 0x100, 4);
    Picture_Create(self->model3470);
    Picture_Create(self->model35A0);
    Slide_Create(self->list36C0);
    __construct_array(self->pages, PlayerMoveList_Create, PlayerMoveList_Destroy, 0x10C0, 2);
    PlayerMovePick_Create(self->cursor);
    PlayerMovePick_Create(self->target);
    SavedPlayersStore_Create(self->loader);
    PlayerMoveTarget_Create(self->tail);
    for (i = 0; i < 5; i++) {
        self->frames[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        self->sides[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->texts[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        Page_2D2380 *page = &self->pages[i];
        page->title = 0;
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 3; k++) {
                for (m = 0; m < 5; m++) {
                    page->groups[j].cells[k][m] = 0;
                }
            }
        }
    }
    self->x3588 = 0;
    self->x358C = 0;
    self->x3584 = 0;
    self->x36A8 = 0;
    self->kind = 0;
    self->firstRow = 0;
    self->firstColumn = 0;
    self->state = 0;
    self->x2938 = 0;
    self->x1A3A8 = 0;
    SavedPlayersStore_Init((s32 *)self->loader, self, 1);
    PlayerMoveTarget_Clear(self->tail);
    self->x1B105 = 0;
    self->x3590 = 0;
    self->x3594 = 0;
    self->x2944 = 1;
    self->column = 1;
    self->x2948 = 1;
    self->row = 1;
    self->x3570 = 0;
    self->savedPtr = self->saved;
    memset(self->savedPtr, 0, sizeof(self->saved));
    SavedPlayersStore_SetExtraPtr(self->loader, self->savedPtr);
    return self;
}


void *PlayerMoveList_Create(s32 *arg0) {
    arg0[0] = 5;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    Picture_Create(arg0 + 8);
    __construct_array(arg0 + 0x48, PlayerMovePage_Create, PlayerMovePage_Destroy, 0x120, 2);
    __construct_array((u8 *)arg0 + 0x360, Player_Create, Player_Destroy, 0xE4, 0xF);
    arg0[5] = 0;
    memset(arg0 + 0xD8, 0, 0xD5C);
    return arg0;
}

void *PlayerMovePage_Create(void *arg0) {
    Pane_Create(arg0);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    *(s32 *)((u8 *)arg0 + 0xF4) = 0;
    *(s32 *)((u8 *)arg0 + 0xF8) = 0;
    *(s32 *)((u8 *)arg0 + 0xFC) = 0;
    *(s32 *)((u8 *)arg0 + 0x100) = 0;
    *(s32 *)((u8 *)arg0 + 0x104) = 0;
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    *(s32 *)((u8 *)arg0 + 0x10C) = 0;
    *(s32 *)((u8 *)arg0 + 0x110) = 0;
    *(s32 *)((u8 *)arg0 + 0x114) = 0;
    *(s32 *)((u8 *)arg0 + 0x118) = 0;
    return arg0;
}

#pragma dont_inline reset

void *Pane_Destroy(void *, int);
int Memory_Delete(void *);
void *PlayerMovePage_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void PlayerMovePick_Create(void *arg0) {
    *(s32 *)arg0 = 0;
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 8) = 0;
    *(u8 *)((u8 *)arg0 + 0x4C) = 0;
}

void PlayerMoveTarget_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
}

void PlayerMoveTarget_Clear(void *arg0) {
    M2C_FIELD(arg0, u8 *, 4) = 0;
}

void *PlayerMoveList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x360, Player_Destroy, 0xE4, 0xF);
        __destroy_arr((u8 *)arg0 + 0x120, PlayerMovePage_Destroy, 0x120, 2);
        Picture_Destroy((u8 *)arg0 + 0x20, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class V2D2800 { public: virtual ~V2D2800(); };
extern "C" {
extern void *lbl_1_data_739EC[];
void SavedPlayersStore_Destroy(void *, s32);
void *PlayerMoveList_Destroy(void *, s32);
void Slide_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
}
/* Destructor: frees every part, then the members from the last to the first. */
extern "C" void *PlayerMoveMenu_Destroy(void *self, s32 arg1) {
    u8 *base;
    V2D2800 *none3;
    V2D2800 *none2;
    V2D2800 *none1;
    s32 blockOff;
    s32 rowOff;
    u8 *group;
    s32 i;
    s32 j;
    u8 *cell;
    s32 off1;
    s32 off2;
    s32 block;
    s32 side;
    s32 row;
    s32 k;
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_739EC);
        for (i = 0, off1 = 0, none1 = 0; i < 5; i++, off1 += 4) {
            if (*(V2D2800 **)((u8 *)self + off1 + 0x2950)) {
                if (*(V2D2800 **)((u8 *)self + off1 + 0x2950)) {
                    delete *(V2D2800 **)((u8 *)self + off1 + 0x2950);
                    *(V2D2800 **)((u8 *)self + off1 + 0x2950) = none1;
                }
            }
        }
        for (j = 0, off2 = 0, none2 = 0; j < 4; j++, off2 += 4) {
            if (*(V2D2800 **)((u8 *)self + off2 + 0x3574)) {
                if (*(V2D2800 **)((u8 *)self + off2 + 0x3574)) {
                    delete *(V2D2800 **)((u8 *)self + off2 + 0x3574);
                    *(V2D2800 **)((u8 *)self + off2 + 0x3574) = none2;
                }
            }
        }
        if (*(V2D2800 **)((u8 *)self + 0x3588)) {
            if (*(V2D2800 **)((u8 *)self + 0x3588)) {
                delete *(V2D2800 **)((u8 *)self + 0x3588);
                *(V2D2800 **)((u8 *)self + 0x3588) = 0;
            }
        }
        if (*(V2D2800 **)((u8 *)self + 0x36A8)) {
            delete *(V2D2800 **)((u8 *)self + 0x36A8);
            *(V2D2800 **)((u8 *)self + 0x36A8) = 0;
        }
        for (block = 0, blockOff = 0, none3 = 0; block < 2; block++, blockOff += 0x10C0) {
            base = (u8 *)self + blockOff;
            if (*(V2D2800 **)(base + 0x3764)) {
                if (*(V2D2800 **)(base + 0x3764)) {
                    delete *(V2D2800 **)(base + 0x3764);
                    *(V2D2800 **)(base + 0x3764) = none3;
                }
            }
            for (group = base + 0x3870, side = 0; side < 2; side++, group += 0x120) {
                for (row = 0, rowOff = 0; row < 3; row++, rowOff += 0x14) {
                    for (cell = group + rowOff, k = 0; k < 5; k++, cell += 4) {
                        if (*(V2D2800 **)(cell + 0xE0)) {
                            if (*(V2D2800 **)(cell + 0xE0)) {
                                delete *(V2D2800 **)(cell + 0xE0);
                                *(V2D2800 **)(cell + 0xE0) = none3;
                            }
                        }
                    }
                }
            }
        }
        if (*(V2D2800 **)((u8 *)self + 0x3590)) {
            delete *(V2D2800 **)((u8 *)self + 0x3590);
            *(V2D2800 **)((u8 *)self + 0x3590) = 0;
        }
        if (*(V2D2800 **)((u8 *)self + 0x3594)) {
            delete *(V2D2800 **)((u8 *)self + 0x3594);
            *(V2D2800 **)((u8 *)self + 0x3594) = 0;
        }
        if (*(V2D2800 **)((u8 *)self + 0x3570)) {
            delete *(V2D2800 **)((u8 *)self + 0x3570);
            *(V2D2800 **)((u8 *)self + 0x3570) = 0;
        }
        if (*(V2D2800 **)((u8 *)self + 0x3598)) {
            delete *(V2D2800 **)((u8 *)self + 0x3598);
            *(V2D2800 **)((u8 *)self + 0x3598) = 0;
        }
        SavedPlayersStore_Destroy((u8 *)self + 0x5970, -1);
        __destroy_arr((u8 *)self + 0x3750, (void *)PlayerMoveList_Destroy, 0x10c0, 2);
        Slide_Destroy((u8 *)self + 0x36c0, -1);
        Picture_Destroy((u8 *)self + 0x35a0, -1);
        Picture_Destroy((u8 *)self + 0x3470, -1);
        __destroy_arr((u8 *)self + 0x3070, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr((u8 *)self + 0x2e70, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x2970, (void *)Picture_Destroy, 0x100, 5);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void fn_1_10C98(void *, s32);
#pragma cplusplus on
extern "C" void PlayerMoveMenu_Init(VObj2CDC34 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

extern void MenuScreen_Build(void *);
extern void fn_1_E4D1C(void *);
extern void Player_Destroy(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void *PlayerMovePage_Destroy(void *, int);
extern int Memory_Delete(void *);
void PlayerMoveMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

/* Files this screen loads, closed by a 0. */
const s32 lbl_1_rodata_25260[9] = { 0x5AB, 0x9D4, 0x689, 0x134, 0x29F, 0x689, 0x7BF, 0x5AE, 0 };
/* How far a page of names slides when the list turns. */
const f32 s_pageWidth[1] = { 360.0f };
s32 SavedPlayersStore_IsBusy(u8 *arg0);
s32 SavedPlayersStore_PollStatus(u8 *arg0);
u8 SavedPlayersStore_HasSlot0(u8 *arg0);
void SavedPlayersStore_GetLastResult(void **arg0);
void SavedPlayersStore_ClearSlot(Grid2C8 *arg0, s32 arg1);
void fn_1_2C83B8(void);
s32 SavedPlayersStore_IsJobBusy(void **arg0);
void SavedPlayersStore_SelectFile(void **arg0);
void SavedPlayersStore_CheckSave(void **arg0);
extern void SavedPlayersStore_CopyBatch(void *, s32, s32, s32, s32);
extern void SavedPlayersStore_SwapBatch(void *, s32, s32, s32, s32);
#pragma cplusplus on
extern "C" {
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsTeamRightPressed(s32);
extern s32 Input_IsTeamLeftPressed(s32);
extern s32 Input_IsGroupRightPressed(s32);
extern s32 Input_IsGroupLeftPressed(s32);
extern s32 Input_IsPressed(s32, s32);
extern void MessageWindow_SetText(void *, void *, s32);
extern void MessageWindow_Open(void *, s32, s32);
extern void MessageWindow_SetBoxSize(void *, s32, s32);
extern void TransferWindow_SetMode(void *, s32);
extern s32 Input_GetControllerType(s32);
extern void Screen_AddTitle(void *, s32, s32);
extern void Screen_AddHelpPicture(void *, s32, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void Screen_AddHelpItem(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Panel_SetPalette(void *, s32);
extern void Pane_SetScaleY(void *, f32);
extern void *MessageWindow_New(void *, s32, s32);
extern void Screen_AttachNode(void *, void *);
extern s32 Input_GetButtonPicture(s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetData(void *, void *);
extern void Math_CopyVec4_F118(f32 *, f32 *);
extern void Pane_GetWorldPos(f32 *, void *);
extern void *PlayerPlate_New(void *, s32);
extern s16 PlayerPlate_GetWidth(void);
extern s16 PlayerPlate_GetHeight(void);
extern void PageCounter_SetPartPos(void *, s32, f32, f32);
extern void PageCounter_SetTotal(void *, s32);
extern void PageCounter_SetColor(void *, s32);
extern void *PageCounter_New(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRect(void *, void *);
}
/* A picture on the screen. */
struct Sprite2D21D0 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32);
    u8 pad4[0xFC];
};
/* An arrow or cursor object that is placed through its own table. */
struct Mark2D21D0 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32, f32);
};
/* One picked player: which list, which place. */
struct Pick2D21D0 {
    s32 side;               /* 0x00: 0 = own list, 1 = the other one */
    s32 cell;               /* 0x04: place inside the page */
    s32 index;              /* 0x08: place in the whole list */
    s32 page;               /* 0x0C */
    s32 items[15];          /* 0x10: every player covered by the selection */
    u8 active;              /* 0x4C */
};
/* One page of names; two of them take turns while the list turns. */
struct Page2D21D0 {
    u8 sprite[0xE0];
    V2D5D5C *names[15];     /* 0xE0 */
    u8 pad11C[4];
};
struct List2D21D0 {
    s32 unk0;
    s32 page;               /* 0x04 */
    s32 pageCount;          /* 0x08 */
    s32 front;              /* 0x0C: which of the two pages is shown */
    f32 x;                  /* 0x10 */
    Sprite2D21D0 *pager;    /* 0x14 */
    u8 pad18[8];
    Sprite2D21D0 frame;     /* 0x20 */
    Page2D21D0 pages[2];    /* 0x120 */
    u8 players[15][0xE4];   /* 0x360 */
    u8 pad10BC[4];
};
/* The screen that moves created players between two lists. */
struct Screen2D21D0 : VCls2CC2C4 {
    u8 pad4[0x293C - 4];
    s32 rows;               /* 0x293C: size of the cursor */
    s32 columns;            /* 0x2940 */
    s32 pickedRows;         /* 0x2944 */
    s32 pickedColumns;      /* 0x2948 */
    s32 cursorStep;         /* 0x294C */
    Sprite2D21D0 *cursors[5];   /* 0x2950 */
    u8 pad2964[0xC];
    Sprite2D21D0 menu[5];   /* 0x2970 */
    Sprite2D21D0 title;     /* 0x2E70 */
    u8 pad2F70[0x100];
    Sprite2D21D0 arrows[4]; /* 0x3070 */
    Sprite2D21D0 board;     /* 0x3470 */
    void *boardAnim;        /* 0x3570 */
    void *marks[4];         /* 0x3574 */
    u8 pad3584[4];
    void *titleAnim;        /* 0x3588 */
    u8 pad358C[4];
    Mark2D21D0 *lights[2];  /* 0x3590 */
    void *message;          /* 0x3598 */
    u8 pad359C[0x104];
    void *lines[2];         /* 0x36A0 */
    Sprite2D21D0 *dialog;   /* 0x36A8 */
    s32 state;              /* 0x36AC */
    s32 nextState;          /* 0x36B0 */
    s32 menuItem;           /* 0x36B4 */
    s32 row;                /* 0x36B8 */
    s32 column;             /* 0x36BC: 0-4 own list, 5-9 the other one */
    u8 mover[0x80];         /* 0x36C0 */
    s32 movingSide;         /* 0x3740 */
    u8 pad3744[0xC];
    List2D21D0 lists[2];    /* 0x3750 */
    Pick2D21D0 from;        /* 0x58D0 */
    Pick2D21D0 to;          /* 0x5920 */
    u8 roster[1];           /* 0x5970 */
};
extern "C" {
extern void PlayerMoveMenu_NextPage(u8 *, s32);
extern void PlayerMoveMenu_PreviousPage(u8 *, s32);
extern void PlayerMoveMenu_ReloadPlayers(void *);
extern s32 PlayerMoveMenu_HasPlayersToSend(void *);
extern void PlayerMoveMenu_SetSendEnabled(u8 *, int);
extern void MessageWindow_SetSize(void *, f32, f32);
extern void TransferWindow_SetKind(void *, s32);
extern void TransferWindow_OpenRemoteChoice(void *, s32, s32);
extern void TransferWindow_OpenYesNo(void *, s32, s32);
extern void TransferWindow_ShowArrow(void *, s32);
extern void Math_ClearVec4(f32 *);
extern void *Screen_GetLayer(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void PlayerMoveMenu_BuildParts(Screen2D21D0 *);
extern void PlayerMoveMenu_AskConfirm(Screen2D21D0 *);
extern void PlayerMoveMenu_BuildPictures(Screen2D21D0 *);
extern void PlayerMoveMenu_BuildArrows(u8 *);
extern void PlayerMoveMenu_BuildCursors(u8 *);
extern void PlayerMoveMenu_BuildDialog(void *);
extern void PlayerMoveMenu_BuildCards(u8 *);
extern void PlayerMoveMenu_BuildLists(Screen2D21D0 *);
extern void PlayerMoveMenu_ShowCards(Screen2D21D0 *);
extern s32 PlayerMovePick_IsSet(void *);
extern s32 PlayerMoveMenu_GetCursorList(void *);
extern s32 PlayerMovePage_GetPlate(s32 *, s32);
extern u8 *PlayerMoveList_GetPage(u8 *);
extern s32 PlayerMovePage_GetPlateAt(s32 *, s32, s32);
extern f32 PlayerMoveMenu_GetBlockWidth(void *, s32);
extern f32 PlayerMoveMenu_GetBlockHeight(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void CursorFrame_SetStill(void *, s32);
extern u8 *PlayerMoveList_GetOtherPage(u8 *);
extern void PageCounter_SetPage(u8 *, s32);
extern void Pane_SetX(void *, f32);
extern void PlayerMoveMenu_ShowPagePlayers(void *, s32, void *, s32);
}
#pragma cplusplus reset
typedef struct Screen2D21D0 Screen2D21D0;
void PlayerMoveMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_25260, 1);
    Screen_SetState(arg0, 2);
}

void PlayerMoveMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    PlayerMoveMenu_BuildParts(arg0);
    PlayerMoveMenu_ShowCursors(arg0);
    Screen_SetState(arg0, 5);
}
typedef struct { u16 text[75]; } Message2D2E90;
/* Message shown when the other list has nobody to move. */
__declspec(section ".rodata") static Message2D2E90 lbl_1_rodata_25288 = { {
    0x00E9, 0x010A, 0x0000, 0x010B, 0x0107, 0x00FC, 0x0114, 0x0100, 0x010D, 0x010E,
    0x0000, 0x010D, 0x0100, 0x0102, 0x0104, 0x010E, 0x010F, 0x0100, 0x010D, 0x0100,
    0x00FF, 0x0000, 0x010A, 0x0109, 0x0000, 0x1FFE, 0x00EE, 0x0100, 0x0109, 0x00FF,
    0x0104, 0x0109, 0x0102, 0x001E, 0x00ED, 0x0100, 0x00FE, 0x0100, 0x0104, 0x0111,
    0x0104, 0x0109, 0x0102, 0x0000, 0x00E7, 0x0104, 0x010E, 0x010F, 0x0004, 0x1FFE,
    0x00EB, 0x0107, 0x00FC, 0x0114, 0x0100, 0x010D, 0x0000, 0x00FE, 0x00FC, 0x0109,
    0x0109, 0x010A, 0x010F, 0x0000, 0x00FD, 0x0100, 0x0000, 0x010E, 0x0100, 0x0109,
    0x010F, 0x0004, 0x1FFE, 0x1FFE, 0xFFFF,
} };
#pragma cplusplus on
extern "C" s32 PlayerMoveMenu_WatchSaves(u8 *arg0);
extern "C" void PlayerMoveMenu_UpdateNotice(u8 *arg0);
extern "C" void PlayerMoveMenu_WaitSend(void *arg0);
extern "C" void PlayerMoveMenu_UpdateReceiveConfirm(void *arg0);
extern "C" s32 PlayerMoveMenu_CopyToMatch(u8 *arg0);
extern "C" void PlayerMoveMenu_WaitNotice(void *arg0);
extern "C" void PlayerMoveMenu_UpdateConfirm(u8 *arg0);
extern "C" void PlayerMoveMenu_RefillLists(u8 *self);
extern "C" void PlayerMoveMenu_UpdatePageSlide(u8 *arg0);
extern "C" s32 PlayerMoveMenu_UpdateGrid(void *);
extern "C" void PlayerMoveMenu_StartExit(void *arg0);
extern "C" s32 PlayerMoveMenu_UpdateTabs(Screen2D21D0 *self);
typedef struct S2D61D8 S2D61D8;
typedef struct S2D9EBC S2D9EBC;
typedef struct S2D9A58 S2D9A58;
extern "C" void PlayerMoveMenu_LoadSlots(S2D61D8 *arg0);
extern "C" void PlayerMoveMenu_UpdateRemoteChoice(S2D9A58 *arg0);
extern "C" void PlayerMoveMenu_CheckFirstRemote(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_CheckSecondRemote(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_StartRemoteRead(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_ReadRemoteKind(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_PickRemoteConfirm(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_OpenReceiveConfirm(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_OpenSendConfirm(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_UpdateSendConfirm(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_ReceivePlayers(S2D9EBC *arg0);
extern "C" void PlayerMoveMenu_WaitRemoteRead(S2D9EBC *arg0);
class V2D2C30 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();  virtual void v46(s32, s32); };
typedef struct { u8 p0[0x1A3A0]; s32 x1a3a0; u8 p1[8]; s32 x1a3ac; } T2D2C30;
extern "C" void PlayerMoveMenu_Update(u8 *self)
{
    s32 done;
    s32 r;

    Screen_Update(self);
    done = 0;
    switch (*(u32 *)(self + 0x36AC)) {
    case 0:
        if (SavedPlayersStore_IsBusy(self + 0x5970) == 0) {
            if (SavedPlayersStore_IsJobBusy((void **)(self + 0x5970)) == 0) {
                *(s32 *)(self + 0x36AC) = 1;
            }
        }
        break;
    case 1:
        r = SavedPlayersStore_PollStatus(self + 0x5970);
        if ((r & 0xC) == 0) {
            ((T2D2C30 *)self)->x1a3a0 = r;
            ((T2D2C30 *)self)->x1a3ac = 3;
            *(s32 *)(self + 0x36AC) = 5;
            *(s32 *)(self + 0x36B0) = 2;
            PlayerMoveMenu_ShowCursors(self);
        }
        break;
    case 2:
        if (((s32 (*)(void *))PlayerMoveMenu_UpdateTabs)(self)) {
            if ((((T2D2C30 *)self)->x1a3a0 & 1) && !SavedPlayersStore_GetSlotState(self + 0x5970, 0)) {
                PlayerMoveMenu_StartExit(self);
            } else {
                done = 1;
            }
        }
        break;
    case 3:
        done = ((s32 (*)(void *))PlayerMoveMenu_UpdateGrid)(self);
        break;
    case 4:
        PlayerMoveMenu_UpdatePageSlide(self);
        break;
    case 5:
        PlayerMoveMenu_LoadSlots((S2D61D8 *)self);
        break;
    case 6:
        PlayerMoveMenu_RefillLists(self);
        break;
    case 7:
        PlayerMoveMenu_UpdateConfirm(self);
        break;
    case 8:
        PlayerMoveMenu_WaitNotice(self);
        break;
    case 9:
        done = PlayerMoveMenu_CopyToMatch(self);
        break;
    case 20:
        PlayerMoveMenu_CheckFirstRemote((S2D9EBC *)self);
        break;
    case 22:
        PlayerMoveMenu_CheckSecondRemote((S2D9EBC *)self);
        break;
    case 11:
        PlayerMoveMenu_UpdateRemoteChoice((S2D9A58 *)self);
        break;
    case 21:
        PlayerMoveMenu_StartRemoteRead((S2D9EBC *)self);
        break;
    case 19:
        PlayerMoveMenu_ReadRemoteKind((S2D9EBC *)self);
        break;
    case 18:
        PlayerMoveMenu_PickRemoteConfirm((S2D9EBC *)self);
        break;
    case 14:
        PlayerMoveMenu_OpenReceiveConfirm((S2D9EBC *)self);
        break;
    case 15:
        PlayerMoveMenu_OpenSendConfirm((S2D9EBC *)self);
        break;
    case 12:
        PlayerMoveMenu_UpdateReceiveConfirm(self);
        break;
    case 13:
        PlayerMoveMenu_UpdateSendConfirm((S2D9EBC *)self);
        break;
    case 16:
        PlayerMoveMenu_ReceivePlayers((S2D9EBC *)self);
        break;
    case 17:
        PlayerMoveMenu_WaitSend(self);
        break;
    case 23:
        PlayerMoveMenu_WaitRemoteRead((S2D9EBC *)self);
        break;
    case 24:
        PlayerMoveMenu_UpdateNotice(self);
        break;
    }
    if ((u32)(*(s32 *)(self + 0x36AC) - 2) <= 1) {
        PlayerMoveMenu_WatchSaves(self);
    }
    if (done) {
        CursorFrame_SetStill(*(void **)(self + 0x2950), 1);
        ((V2D2C30 *)self)->v46(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset

#pragma legacy_struct_alignment on
#pragma cplusplus on
/* The five entries of the menu on the left. Returns 1 when the screen is left. */
extern "C" s32 PlayerMoveMenu_UpdateTabs(Screen2D21D0 *self) {
    s32 leave = 0;
    if (Input_IsLeftPressed(0) != 0) {
        if (--self->menuItem < 0) {
            self->menuItem = 4;
        }
        PlayerMoveMenu_ShowCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        if (++self->menuItem > 4) {
            self->menuItem = 0;
        }
        PlayerMoveMenu_ShowCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsTeamRightPressed(0) != 0) {
        PlayerMoveMenu_NextPage((u8 *)self, 0);
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        PlayerMoveMenu_PreviousPage((u8 *)self, 0);
    } else if (Input_IsGroupRightPressed(0) == 0 && Input_IsGroupLeftPressed(0) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (self->menuItem != 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
            if (self->menuItem == 0) {
                self->nextState = 0xC;
                MessageWindow_SetSize(self->dialog, 444.0f, 167.0f);
                MessageWindow_SetSize(self->dialog, 414.0f, 127.0f);
                TransferWindow_SetKind(self->dialog, 5);
                self->dialog->show(1);
                TransferWindow_OpenRemoteChoice(self->dialog, 1, 1);
                self->state = 0xB;
            } else if (self->menuItem == 1) {
                if (PlayerMoveMenu_HasPlayersToSend(self) != 0) {
                    self->nextState = 0xD;
                    MessageWindow_SetSize(self->dialog, 444.0f, 167.0f);
                    MessageWindow_SetSize(self->dialog, 414.0f, 127.0f);
                    TransferWindow_SetKind(self->dialog, 5);
                    self->dialog->show(1);
                    TransferWindow_OpenRemoteChoice(self->dialog, 1, 1);
                    self->state = 0xB;
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else {
                    self->state = 0x18;
                    Message2D2E90 message = lbl_1_rodata_25288;
                    MessageWindow_Open(self->message, 1, 1);
                    MessageWindow_SetText(self->message, message.text, 1);
                    MessageWindow_SetBoxSize(self->message, 0x172, 0xDD);
                    Pane_SetPosXY(self->message, 253.0f, 221.0f);
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else {
                self->state = 3;
                PlayerMoveMenu_ReloadPlayers(self);
                PlayerMoveMenu_ShowCursors(self);
                TransferWindow_SetMode(self->dialog, 0);
                self->pickedRows = 1;
                self->rows = 1;
                self->pickedColumns = 1;
                self->columns = 1;
                self->cursorStep = 0;
            }
        } else if (Input_IsPressed(0, 5) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            leave = 1;
            self->vfC0(0x1A1, 0);
        }
    }
    return leave;
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset
extern void Popup_Get(void *);
extern s32 fn_1_B8908(void);
extern void PlayerSheet_ShowPlayer(void *, s32);
#pragma cplusplus on
typedef struct { u8 data[0xE4]; } Item_2D31F0;
typedef struct { s32 pad0; s32 count; s32 limit; u8 padC[0x354]; Item_2D31F0 items[15]; u8 pad10BC[4]; } Page_2D31F0;
typedef struct {
    u8 pad0[0x293C];
    s32 column;
    s32 row;
    s32 x2944;
    s32 x2948;
    s32 holding;
    u8 pad2950[0x36B4 - 0x2950];
    s32 kind;
    s32 firstColumn;
    s32 firstRow;
    u8 pad36C0[0x3750 - 0x36C0];
    Page_2D31F0 pages[2];
    u8 cursor[0xA0];
    u8 loader[4];
} Screen_2D31F0;
class VScreen_2D31F0 { public:
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void refresh(); };
extern "C" {
s32 SavedPlayersStore_IsBusy(u8 *);
s32 PlayerMovePick_IsSet(void *);
void PlayerMoveMenu_MoveUp(void *);
void PlayerMoveMenu_MoveDown(void *);
void PlayerMoveMenu_MoveLeft(void *);
void PlayerMoveMenu_MoveRight(void *);
void PlayerMoveMenu_AcceptCell(u8 *);
void PlayerMoveMenu_CancelCell(u8 *);
s32 PlayerMoveMenu_GetCursorList(void *);
s32 PlayerMoveMenu_GetCursorCell(void *);
void PlayerMoveMenu_ShowCursors(void *);
void PlayerMoveMenu_NextPage(u8 *, s32);
void PlayerMoveMenu_PreviousPage(u8 *, s32);
s32 PlayerMoveMenu_CanPick(void *, s32, s32 *);
s32 PlayerMoveMenu_IsBlockOneRole(u8 *);
s32 Input_IsHeld(s32, s32);
s32 Input_IsPressed(s32, s32);
s32 Input_IsReleased(s32, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsDataPressed(s32);
s32 Input_IsTeamRightPressed(s32);
s32 Input_IsTeamLeftPressed(s32);
s32 Input_IsGroupRightPressed(s32);
s32 Input_IsGroupLeftPressed(s32);
void *fn_1_E4E08(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}
extern "C" s32 PlayerMoveMenu_UpdateGrid(void *self_) {
    Screen_2D31F0 *self;
    s32 left;
    s32 old;
    Page_2D31F0 *page;
    Item_2D31F0 *item;
    self = (Screen_2D31F0 *)self_;
    s32 why = 0;
    if (SavedPlayersStore_IsBusy(self->loader)) {
        return 0;
    }
    if (((s32 (*)(void *))fn_1_B8908)(((void *(*)(void))Popup_Get)())) {
        return 0;
    }
    switch (self->holding) {
    case 0:
        if (Input_IsLeftPressed(0)) {
            PlayerMoveMenu_MoveLeft(self);
        } else if (Input_IsRightPressed(0)) {
            PlayerMoveMenu_MoveRight(self);
        } else if (Input_IsUpPressed(0)) {
            PlayerMoveMenu_MoveUp(self);
        } else if (Input_IsDownPressed(0)) {
            PlayerMoveMenu_MoveDown(self);
        } else if (Input_IsTeamRightPressed(0)) {
            PlayerMoveMenu_NextPage((u8 *)self, 0);
        } else if (Input_IsTeamLeftPressed(0)) {
            PlayerMoveMenu_PreviousPage((u8 *)self, 0);
        } else if (Input_IsGroupRightPressed(0)) {
        } else if (Input_IsGroupLeftPressed(0)) {
        } else if (Input_IsDataPressed(0)) {
            if (self->column == 1 && self->row == 1) {
                if (!PlayerMovePick_IsSet(self->cursor)) {
                    if (PlayerMoveMenu_CanPick(self, 0, &why)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        Page_2D31F0 *page = &self->pages[PlayerMoveMenu_GetCursorList(self)];
                        Item_2D31F0 *item = &page->items[PlayerMoveMenu_GetCursorCell(self)];
                        ((void (*)(void *, void *))PlayerSheet_ShowPlayer)(fn_1_E4E08(self), item);
                        ((VScreen_2D31F0 *)self)->refresh();
                        PlayerMoveMenu_ShowCursors(self);
                    } else {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    }
                } else {
                    if (PlayerMoveMenu_CanPick(self, 1, &why)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        Page_2D31F0 *page = &self->pages[PlayerMoveMenu_GetCursorList(self)];
                        Item_2D31F0 *item = &page->items[PlayerMoveMenu_GetCursorCell(self)];
                        ((void (*)(void *, void *))PlayerSheet_ShowPlayer)(fn_1_E4E08(self), item);
                        ((VScreen_2D31F0 *)self)->refresh();
                        PlayerMoveMenu_ShowCursors(self);
                    } else {
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    }
                }
            }
        } else if (Input_IsAcceptPressed(0)) {
            if ((u32)(self->kind - 2) > 2) {
                PlayerMoveMenu_AcceptCell((u8 *)self);
                self->holding = 0;
            } else if (PlayerMovePick_IsSet(self->cursor)) {
                if (PlayerMoveMenu_CanPick(self, 1, &why)) {
                    PlayerMoveMenu_AcceptCell((u8 *)self);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else {
                if (PlayerMoveMenu_CanPick(self, 0, &why)) {
                    self->holding = 1;
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            }
        } else if (Input_IsPressed(0, 5)) {
            self->x2944 = 1;
            self->column = 1;
            self->x2948 = 1;
            self->row = 1;
            self->holding = 0;
            PlayerMoveMenu_CancelCell((u8 *)self);
        }
        break;
    case 1:
        if (Input_IsReleased(0, 4)) {
            if ((u32)(self->kind - 2) <= 2) {
                if (PlayerMovePick_IsSet(self->cursor)) {
                    self->holding = 0;
                } else if (self->holding == 1) {
                    PlayerMoveMenu_AcceptCell((u8 *)self);
                    self->holding = 0;
                }
            } else {
                self->holding = 0;
            }
        } else if (Input_IsHeld(0, 4)) {
            if (self->kind == 2) {
                if (!PlayerMovePick_IsSet(self->cursor)) {
                    if (Input_IsLeftPressed(0)) {
                        left = self->column;
                        if (left > 1) {
                            self->column = left - 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->column = left;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        old = self->column;
                        if (old + self->firstColumn < 3) {
                            self->column = old + 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self) && self->pages[PlayerMoveMenu_GetCursorList(self)].count < self->pages[PlayerMoveMenu_GetCursorList(self)].limit - 1) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->column = old;
                        }
                    } else if (Input_IsUpPressed(0)) {
                        s32 old = self->row;
                        if (old > 1) {
                            self->row = old - 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->row = old;
                        }
                    } else if (Input_IsDownPressed(0)) {
                        s32 old = self->row;
                        if (old + self->firstRow % 5 < 5) {
                            self->row = old + 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->row = old;
                        }
                    }
                }
            } else if (self->kind == 4) {
                if (!PlayerMovePick_IsSet(self->cursor)) {
                    if (Input_IsLeftPressed(0)) {
                        s32 old = self->column;
                        if (old > 1) {
                            self->column = old - 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->column = old;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        s32 old = self->column;
                        if (old + self->firstColumn < 3) {
                            self->column = old + 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self) && self->pages[PlayerMoveMenu_GetCursorList(self)].count < self->pages[PlayerMoveMenu_GetCursorList(self)].limit - 1) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->column = old;
                        }
                    } else if (Input_IsUpPressed(0)) {
                        s32 old = self->row;
                        if (old > 1) {
                            self->row = old - 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->row = old;
                        }
                    } else if (Input_IsDownPressed(0)) {
                        s32 old = self->row;
                        if (old + self->firstRow % 5 < 5) {
                            self->row = old + 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->row = old;
                        }
                    }
                }
            } else if (self->kind == 3) {
                if (!PlayerMovePick_IsSet(self->cursor)) {
                    if (Input_IsLeftPressed(0)) {
                        s32 old = self->column;
                        if (old > 1) {
                            self->column = old - 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->column = old;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        s32 old = self->column;
                        if (old + self->firstColumn < 3) {
                            self->column = old + 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self) && self->pages[PlayerMoveMenu_GetCursorList(self)].count < self->pages[PlayerMoveMenu_GetCursorList(self)].limit - 1) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->column = old;
                        }
                    } else if (Input_IsUpPressed(0)) {
                        s32 old = self->row;
                        if (old > 1) {
                            self->row = old - 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->row = old;
                        }
                    } else if (Input_IsDownPressed(0)) {
                        s32 old = self->row;
                        if (old + self->firstRow % 5 < 5) {
                            self->row = old + 1;
                        }
                        if (PlayerMoveMenu_IsBlockOneRole((u8 *)self)) {
                            PlayerMoveMenu_ShowCursors(self);
                        } else {
                            self->row = old;
                        }
                    }
                }
            } else {
                self->holding = 0;
                PlayerMoveMenu_ShowCursors(self);
            }
        } else {
            self->holding = 0;
            PlayerMoveMenu_ShowCursors(self);
        }
        break;
    }
    return 0;
}
#pragma cplusplus reset



extern s32 PlayerMoveMenu_GetCursorList(void *);
extern s32 PlayerMoveMenu_GetCursorCell(void *);
extern s32 PlayerMoveMenu_CanPick(void *, s32, s32 *);
void PlayerMovePick_Set(u8 *, s32, u8 *, s32);
extern void PlayerMoveMenu_ShowCursors(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma dont_inline on
s32 PlayerMovePick_IsSet(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x4c);
}
#pragma dont_inline reset

void PlayerMoveMenu_MoveUp(void *arg0) {
    if (--M2C_FIELD(arg0, s32 *, 0x36BC) < 0) {
        M2C_FIELD(arg0, s32 *, 0x36BC) = 9;
        if (M2C_FIELD(arg0, s32 *, 0x2940) + 8 > 9) {
            M2C_FIELD(arg0, s32 *, 0x36BC) = 10 - M2C_FIELD(arg0, s32 *, 0x2940);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x36BC) < 5) {
        if (M2C_FIELD(arg0, s32 *, 0x36BC) + M2C_FIELD(arg0, s32 *, 0x2940) > 4) {
            M2C_FIELD(arg0, s32 *, 0x36BC) = 5 - M2C_FIELD(arg0, s32 *, 0x2940);
        }
        if (M2C_FIELD(arg0, s32 *, 0x36BC) < 0) {
            M2C_FIELD(arg0, s32 *, 0x36BC) = 0;
        }
    }
    if (M2C_FIELD((u8 *)arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754) >= 13) {
        M2C_FIELD(arg0, s32 *, 0x36B8) = 0;
    }
    PlayerMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void PlayerMoveMenu_MoveDown(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x36BC) = M2C_FIELD(arg0, s32 *, 0x36BC) + 1;
    if (M2C_FIELD(arg0, s32 *, 0x2940) == 0) {
        M2C_FIELD(arg0, s32 *, 0x2940) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x36BC) + M2C_FIELD(arg0, s32 *, 0x2940) - 1 > 9) {
        M2C_FIELD(arg0, s32 *, 0x36BC) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x36BC) + M2C_FIELD(arg0, s32 *, 0x2940) - 1 > 4 && M2C_FIELD(arg0, s32 *, 0x36BC) < 5) {
        M2C_FIELD(arg0, s32 *, 0x36BC) = 5;
    }
    if (M2C_FIELD((u8 *)arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754) >= 13) {
        M2C_FIELD(arg0, s32 *, 0x36B8) = 0;
    }
    PlayerMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void PlayerMoveMenu_MoveLeft(void *arg0) {
    if (--M2C_FIELD(arg0, s32 *, 0x36B8) < 0) {
        M2C_FIELD(arg0, s32 *, 0x36B8) = 2;
        if (M2C_FIELD(arg0, s32 *, 0x293C) + 1 > 2) {
            M2C_FIELD(arg0, s32 *, 0x36B8) = 3 - M2C_FIELD(arg0, s32 *, 0x293C);
        }
    }
    if (M2C_FIELD((u8 *)arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754) >= 13) {
        M2C_FIELD(arg0, s32 *, 0x36B8) = 0;
    }
    PlayerMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void PlayerMoveMenu_MoveRight(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x36B8) = M2C_FIELD(arg0, s32 *, 0x36B8) + 1;
    if (M2C_FIELD(arg0, s32 *, 0x293C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x293C) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x36B8) + M2C_FIELD(arg0, s32 *, 0x293C) - 1 > 2) {
        M2C_FIELD(arg0, s32 *, 0x36B8) = 0;
    }
    if (M2C_FIELD((u8 *)arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754) >= 13) {
        M2C_FIELD(arg0, s32 *, 0x36B8) = 0;
    }
    PlayerMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma dont_inline on
void PlayerMoveMenu_AcceptCell(u8 *arg0) {
    s32 result = 0;
    if (PlayerMovePick_IsSet(arg0 + 0x58D0) != 0) {
        if (PlayerMoveMenu_CanPick(arg0, 1, &result) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            PlayerMovePick_Set(arg0 + 0x5920, PlayerMoveMenu_GetCursorList(arg0), (u8 *)PlayerMoveMenu_GetCursorCell(arg0), M2C_FIELD(arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754));
            PlayerMoveMenu_AskConfirm((Screen2D21D0 *)arg0);
            PlayerMoveMenu_ShowCursors(arg0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else {
        if (PlayerMoveMenu_CanPick(arg0, 0, &result) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            M2C_FIELD(arg0, s32 *, 0x2944) = M2C_FIELD(arg0, s32 *, 0x293C);
            M2C_FIELD(arg0, s32 *, 0x2948) = M2C_FIELD(arg0, s32 *, 0x2940);
            PlayerMovePick_Set(arg0 + 0x58D0, PlayerMoveMenu_GetCursorList(arg0), (u8 *)PlayerMoveMenu_GetCursorCell(arg0), M2C_FIELD(arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754));
            if (M2C_FIELD(arg0, s32 *, 0x36B4) == 4) {
                PlayerMoveMenu_AskConfirm((Screen2D21D0 *)arg0);
            }
            PlayerMoveMenu_ShowCursors(arg0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
}
#pragma dont_inline reset
void PlayerMovePick_Set(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    arg0[0x4C] = 1;
    *(s32 *)(arg0 + 0x0) = arg1;
    *(u8 **)(arg0 + 0x4) = arg2;
    *(u8 **)(arg0 + 0x8) = arg2 + arg3 * 15;
    *(s32 *)(arg0 + 0xC) = arg3;
}

#pragma dont_inline on
void PlayerMoveMenu_CancelCell(u8 *arg0) {
    if (PlayerMovePick_IsSet(arg0 + 0x58D0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        PlayerMovePick_Clear(arg0 + 0x58D0);
        PlayerMoveMenu_ShowCursors(arg0);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        *(s32 *)(arg0 + 0x36AC) = 2;
        PlayerMoveMenu_ShowCursors(arg0);
    }
}
#pragma dont_inline reset
void PlayerMovePick_Clear(void *arg0) {
    s32 i;
    for (i = 0; i < 15; i++) {
        M2C_FIELD(arg0, s32 *, 0x10 + i * 4) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

#pragma dont_inline on
s32 PlayerMoveMenu_GetCursorList(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x36BC) >= 5;
}

#pragma opt_propagation off
s32 PlayerMoveMenu_GetCursorCell(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 a;
    s32 b;
    if (PlayerMoveMenu_GetCursorList(arg0) == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x36B8);
        b = M2C_FIELD(arg0, s32 *, 0x36BC);
        return a * 5 + b;
    }
    a = M2C_FIELD(arg0, s32 *, 0x36B8);
    b = M2C_FIELD(arg0, s32 *, 0x36BC);
    a = a * 5 + b;
    return a - 5;
}
#pragma opt_propagation reset
#pragma dont_inline reset

void PlayerMoveMenu_Refresh(void) {
}

#pragma cplusplus on
extern "C" void PlayerMoveMenu_StartLeave(u8 *arg0) {
    s32 i;
    u8 *p;
    p = arg0;
    for (i = 0; i < 5; i++) {
        (*(VCls2D4A68 **)(p + 0x2950))->vf10(0);
        p += 4;
    }
    p = arg0 + 0x3070;
    for (i = 0; i < 4; i++) {
        ((VCls2D4A68 *)p)->vf10(0);
        p += 0x100;
    }
    {
        s32 k;
        for (k = 0; k < 4; k++) {
            (*(VCls2D4A68 **)(arg0 + 0x3574))->vf10(0);
            arg0 += 4;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Puts a picture where the layout of file 0x5AB says. */
static void placeSprite(Sprite2D21D0 *sprite, s32 layout) {
    s16 *pos = Layout_GetPlace(0x5AB, layout);
    Pane_SetPosXY(sprite, pos[0], pos[1]);
}
/* Creates every object of the screen. */
extern "C" void PlayerMoveMenu_BuildParts(Screen2D21D0 *self) {
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    Screen_AddTitle(self, 0x5AB, 0x40011330);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    if (Input_GetControllerType(0) != 1) {
        Screen_AddHelpButtonPicture(self, 0, 0);
        Screen_AddHelpPicture(self, 0x1F, 0x400A2E24);
        Screen_AddHelpLabel(self, 0xE, 0x5AB, 0x40000708);
    }
    Screen_AddHelpItem(self, 3);
    Math_ClearVec4(pos);
    for (i = 0; i < 2; i++) {
        self->lights[i] = (Mark2D21D0 *)Screen_CreatePanel(Screen_GetLayer(self, 9), 0);
        Panel_SetPalette(self->lights[i], 0);
        self->lights[i]->setSize(321.0f, 54.0f);
        Pane_SetScaleY(self->lights[i], 0.5f);
        Pane_SetRoot(self->lights[i], 0);
        if (i == 0) {
            Layout_LoadPoint(pos, 0x5AB, 0x40010C98);
        } else {
            Layout_LoadPoint(pos, 0x5AB, 0x40010C9C);
        }
        Pane_SetPosXY(self->lights[i], pos[0], pos[1]);
    }
    PlayerMoveMenu_BuildPictures(self);
    PlayerMoveMenu_BuildLists(self);
    PlayerMoveMenu_BuildCursors((u8 *)self);
    PlayerMoveMenu_BuildCards((u8 *)self);
    PlayerMoveMenu_BuildArrows((u8 *)self);
    PlayerMoveMenu_BuildDialog(self);
    self->message = MessageWindow_New(Screen_GetLayer(self, 0xD), 1, 5);
    Pane_SetRoot(self->message, 0);
    Pane_SetPosXY(self->message, 0.0f, 0.0f);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Back to its normal size (nobody calls it any more). */
static void resetScale(void *sprite) {
    Pane_SetScaleY(sprite, 1.0f);
}
/* Creates the menu, the board, the title and the button pictures. */
extern "C" void PlayerMoveMenu_BuildPictures(Screen2D21D0 *self) {
    s32 menuTextures[5] = { 0x40011070, 0x400110B8, 0x4000046C, 0x400004B4, 0x400004FC };
    s32 i;
    s32 pad;
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(&self->menu[i], Screen_GetLayer(self, 0xC));
        Picture_Load(&self->menu[i], 0x5AB, menuTextures[i]);
        Pane_SetPosXY(&self->menu[i], i * 58 + 212, 15.0f);
        Pane_SetRoot(&self->menu[i], 0);
    }
    self->boardAnim = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->boardAnim, 0x5AB, 0x40011464);
    Screen_AttachNode(&self->board, Screen_GetLayer(self, 0xC));
    Picture_SetData(&self->board, SurfBuilder_Build(self->boardAnim, 1));
    Pane_SetPosXY(&self->board, 270.0f, 15.0f);
    Pane_SetRoot(&self->board, 0);
    self->board.show(1);
    self->titleAnim = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->titleAnim, 0x5AB, 0x4001120C);
    SurfBuilder_AddFromFile(self->titleAnim, 0x5AB, 0x400112C4);
    Screen_AttachNode(&self->title, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->title, 0);
    Picture_SetData(&self->title, SurfBuilder_Build(self->titleAnim, 1));
    self->title.show(1);
    Pane_SetPosXY(&self->title, 0.0f, 0.0f);
    s32 buttons[4][2] = {
        { 0x400A2764, 0x40010CE0 }, { 0x400A283C, 0x40010CE4 }, { 0x400A27AC, 0x40010CE8 }, { 0x400A2884, 0x40010CE4 },
    };
    for (i = 0; i < 4; i++) {
        Screen_AttachNode(&self->arrows[i], Screen_GetLayer(self, 0xB));
        Picture_Load(&self->arrows[i], 0x1F, buttons[i][0]);
        s16 *pos = Layout_GetPlace(0x5AB, buttons[i][1]);
        Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        Pane_SetRoot(&self->arrows[i], 0);
    }
    pad = Input_GetControllerType(0);
    Picture_Load(&self->arrows[0], 0x1F, Input_GetButtonPicture(6, 0));
    Picture_Load(&self->arrows[1], 0x1F, Input_GetButtonPicture(7, 0));
    if (pad == 1) {
        placeSprite(&self->arrows[0], 0x40010CE0);
        placeSprite(&self->arrows[1], 0x40010CE4);
    } else if (pad == 3) {
        placeSprite(&self->arrows[0], 0x40010CD0);
        placeSprite(&self->arrows[1], 0x40010CD4);
    } else {
        placeSprite(&self->arrows[0], 0x40010CE0);
        placeSprite(&self->arrows[1], 0x40010CE4);
    }
    self->arrows[2].show(0);
    self->arrows[3].show(0);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 ButtonIcon_SetSynced(...);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" s32 Screen_CreateButtonIcon(...);
extern "C" void Layout_LoadPoint(f32 *, s32, s32);
extern "C" void Math_ClearVec4(f32 *);
struct V2D4848 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { s32 a; s32 b; } P2D4848;
typedef struct { P2D4848 p[4]; } T2D4848;
extern "C" void PlayerMoveMenu_BuildArrows(u8 *self) {
    T2D4848 tbl = { { { 0, 0x40010c88 }, { 1, 0x40010c90 }, { 0, 0x40010c8c }, { 1, 0x40010c94 } } };
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    for (i = 0; i < 4; i++) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, 0x5AB, tbl.p[i].b);
        *(void **)(self + i * 4 + 0x3574) = ((void *(*)(void *, s32))Screen_CreateButtonIcon)(Screen_GetLayer(self, 0xD), tbl.p[i].a);
        Pane_SetRoot(*(void **)(self + i * 4 + 0x3574), 0);
        Pane_SetPosXY(*(void **)(self + i * 4 + 0x3574), pos[0], pos[1]);
        Pane_SetRoot(*(void **)(self + i * 4 + 0x3574), 0);
        ((void (*)(void *, s32))ButtonIcon_SetSynced)(*(void **)(self + i * 4 + 0x3574), 1);
    }
    (*(V2D4848 **)(self + 0x357c))->vf10(0);
    (*(V2D4848 **)(self + 0x3580))->vf10(0);
}
#pragma cplusplus reset


extern void *Screen_GetLayer(void *, s32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void *TransferWindow_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void MessageWindow_SetSize(void *, f32, f32);
extern void *RemoteSavePort_New(void *, s32);
extern void Math_ClearVec4(f32 *);
extern void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void PlayerCard_SetPos(void *, f32, f32);
extern void PlayerCard_SetVisible(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
typedef struct { s32 cell[2]; } CellPair2D5124;
#pragma cplusplus on
extern "C" void PlayerMoveMenu_BuildCursors(u8 *arg0) {
    s32 tbl[5] = { 0, 0, 0, 0, 0 };
    s32 i;
    for (i = 0; i < 5; i++) {
        *(void **)(arg0 + i * 4 + 0x2950) = CursorFrame_New(Screen_GetLayer(arg0, 0xC), 0);
        CursorFrame_SetKind(*(void **)(arg0 + i * 4 + 0x2950), tbl[i]);
        Pane_SetRoot(*(void **)(arg0 + i * 4 + 0x2950), 0);
        ((VCls2D4A68 *)(*(void **)(arg0 + i * 4 + 0x2950)))->vf10(1);
    }
    CursorFrame_SetStill(*(void **)(arg0 + 0x2954), 1);
    CursorFrame_SetStill(*(void **)(arg0 + 0x2960), 1);
}

extern "C" void PlayerMoveMenu_BuildDialog(void *arg0) {
    M2C_FIELD(arg0, void **, 0x36A8) = TransferWindow_New(Screen_GetLayer(arg0, 0xD), 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x36A8), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x36A8), 0.0f, 0.0f);
    ((VCls2D4A68 *)M2C_FIELD(arg0, void **, 0x36A8))->vf10(0);
    MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 200.0f, 240.0f);
    MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 233.0f, 201.0f);
    M2C_FIELD((u8 *)arg0 + 0x20000, void **, -0x5C50) = RemoteSavePort_New(arg0, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Puts the cursors over the chosen menu entry and players. */
extern "C" void PlayerMoveMenu_ShowCursors(void *arg0) {
    Screen2D21D0 *self = (Screen2D21D0 *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 height;
    s32 side;
    s32 i;
    void *cell;
    for (i = 0; i < 5; i++) {
        self->cursors[i]->show(0);
    }
    if (PlayerMoveMenu_HasPlayersToSend(self) != 0) {
        PlayerMoveMenu_SetSendEnabled((u8 *)self, 1);
    } else {
        PlayerMoveMenu_SetSendEnabled((u8 *)self, 1);
    }
    Math_ClearVec4(pos);
    if (self->state == 2 || self->state == 0 || self->state == 1 || self->state == 5 || self->state == 6 ||
        (self->state == 4 && self->nextState == 2)) {
        self->cursors[0]->show(1);
        f32 at[4] __attribute__((aligned(16)));
        Pane_GetWorldPos(at, &self->menu[self->menuItem]);
        Math_CopyVec4_F118(pos, at);
        Pane_SetPosXY(self->cursors[0], pos[0], pos[1]);
        CursorFrame_SetSize(self->cursors[0], 58.0f, 45.0f);
        CursorFrame_SetStill(self->cursors[0], 0);
    } else {
        self->cursors[0]->show(1);
        f32 at[4] __attribute__((aligned(16)));
        Pane_GetWorldPos(at, &self->menu[self->menuItem]);
        Math_CopyVec4_F118(pos, at);
        Pane_SetPosXY(self->cursors[0], pos[0], pos[1]);
        CursorFrame_SetSize(self->cursors[0], 58.0f, 45.0f);
        CursorFrame_SetStill(self->cursors[0], 1);
        if (PlayerMovePick_IsSet(&self->from) != 0 && self->from.page == self->lists[self->from.side].page) {
            cell = (void *)PlayerMovePage_GetPlate((s32 *)PlayerMoveList_GetPage((u8 *)&self->lists[self->from.side]), self->from.cell);
            self->cursors[1]->show(1);
            f32 at[4] __attribute__((aligned(16)));
            Pane_GetWorldPos(at, cell);
            Math_CopyVec4_F118(pos, at);
            Pane_SetPosXY(self->cursors[1], pos[0], pos[1]);
            height = PlayerMoveMenu_GetBlockHeight(self, self->pickedColumns);
            CursorFrame_SetSize(self->cursors[1], PlayerMoveMenu_GetBlockWidth(self, self->pickedRows), height);
        }
        side = PlayerMoveMenu_GetCursorList(self);
        List2D21D0 *list = &self->lists[side];
        cell = 0;
        if (side == 0) {
            cell = (void *)PlayerMovePage_GetPlateAt((s32 *)PlayerMoveList_GetPage((u8 *)list), self->row, self->column);
        } else if (side == 1) {
            s32 column = self->column - 5;
            cell = (void *)PlayerMovePage_GetPlateAt((s32 *)PlayerMoveList_GetPage((u8 *)list), self->row, column);
        }
        self->cursors[2]->show(1);
        {
            f32 at[4] __attribute__((aligned(16)));
            Pane_GetWorldPos(at, cell);
            Math_CopyVec4_F118(pos, at);
        }
        Pane_SetPosXY(self->cursors[2], pos[0], pos[1]);
        height = PlayerMoveMenu_GetBlockHeight(self, self->columns);
        CursorFrame_SetSize(self->cursors[2], PlayerMoveMenu_GetBlockWidth(self, self->rows), height);
    }
    PlayerMoveMenu_ShowCards(self);
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 PlayerMovePage_GetPlate(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 0x38];
}

#pragma dont_inline on
u8 *PlayerMoveList_GetPage(u8 *arg0) {
    return arg0 + *(s32 *)(arg0 + 0xC) * 0x120 + 0x120;
}
#pragma dont_inline reset

s32 PlayerMovePage_GetPlateAt(s32 *arg0, s32 arg1, s32 arg2) {
    return arg0[arg1 * 5 + arg2 + 0x38];
}
#pragma opt_common_subs off
#pragma use_lmw_stmw off
#pragma dont_inline on
#pragma cplusplus on
struct O2D4EBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct I2D4EBC { u8 b[0xE4]; };
struct L2D4EBC { I2D4EBC it[18]; u8 pad[0x10C0 - 18 * 0xE4]; };
struct S2D4EBC { u8 pad[0x3AB0]; L2D4EBC side[2]; };
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void PlayerCard_SetPlayer(void *, void *);
extern "C" void PlayerCard_SetSideByPosition(void *);
extern "C" void *fn_1_E4E08(void *);
extern "C" void *SavedPlayersStore_GetPlayer(void *, s32, s32);
extern "C" s32 PlayerMoveMenu_GetCursorCell(void *);
extern "C" s32 PlayerMoveMenu_IsBlankPlayer(void *);
extern "C" s32 fn_1_1310C(void *);
#define W2D4EBC(o) (*(s32 *)((u8 *)self + (o)))
#define P2D4EBC(o) (*(void **)((u8 *)self + (o)))
#define O2D4(o) (*(O2D4EBC **)((u8 *)self + (o)))
extern "C" void PlayerMoveMenu_ShowCards(Screen2D21D0 *self) {
    void *line;
    u8 *it = (u8 *)self;
    s32 i;
    for (i = 0; i < 2; i++, it += 4) {
        line = *(void **)(it + 0x36A0);
        PlayerCard_SetVisible(line, 0);
        PlayerCard_SetInputLocked(line, 1);
        (*(O2D4EBC **)(it + 0x295C))->vf10(0);
    }
    if (fn_1_1310C(self) == 6 || fn_1_1310C(self) == 9) {
        s32 st = W2D4EBC(0x36AC);
        if ((u32)st > 2 && (u32)(st - 5) > 1 && !(st == 4 && W2D4EBC(0x36B0) == 2)) {
            u32 name = (u16)PlayerMoveMenu_GetCursorCell(self);
            u8 *p;
            if (name >= 200) name = 199;
            it = (u8 *)P2D4EBC(0x36A0);
            p = (u8 *)&((S2D4EBC *)self)->side[PlayerMoveMenu_GetCursorList(self)].it[name];
            PlayerCard_SetPlayer(it, p);
            PlayerCard_SetSideByPosition(it);
            if (PlayerMoveMenu_IsBlankPlayer(p) == 0) {
                PlayerCard_SetVisible(it, 1);
                PlayerCard_SetInputLocked(it, 0);
                ((void (*)(void *, void *))PlayerSheet_ShowPlayer)(fn_1_E4E08(self), p);
                O2D4(0x295C)->vf10(1);
            }
            if (PlayerMovePick_IsSet((u8 *)self + 0x58D0) != 0) {
                it = (u8 *)P2D4EBC(0x36A4);
                line = SavedPlayersStore_GetPlayer((u8 *)self + 0x5970, W2D4EBC(0x58D0), W2D4EBC(0x58D8));
                if (line != 0) {
                    PlayerCard_SetVisible(it, 1);
                    PlayerCard_SetInputLocked(it, 0);
                    PlayerCard_SetPlayer(it, line);
                    PlayerCard_SetSideByPosition(it);
                    O2D4(0x2960)->vf10(1);
                }
            }
            if (W2D4EBC(0x293C) > 1 || W2D4EBC(0x2940) > 1) {
                if (P2D4EBC(0x36A0) != 0) PlayerCard_SetVisible(P2D4EBC(0x36A0), 0);
                if (P2D4EBC(0x36A4) != 0) PlayerCard_SetVisible(P2D4EBC(0x36A4), 0);
                if (O2D4(0x295C) != 0) O2D4(0x295C)->vf10(0);
                if (O2D4(0x2960) != 0) O2D4(0x2960)->vf10(0);
            }
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset


#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" void PlayerMoveMenu_BuildCards(u8 *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(pos);
    s32 textures[2] = { 0x40000080, 0x40000084 };
    for (i = 0; i < 2; i++) {
        *(void **)(arg0 + i * 4 + 0x36A0) = PlayerCard_CreateIn(arg0, Screen_GetLayer(arg0, 0xA), 0, 0, 0);
        Layout_LoadPoint(pos, 0x5AB, textures[i]);
        PlayerCard_SetPos(*(void **)(arg0 + i * 4 + 0x36A0), pos[0], pos[1]);
        PlayerCard_SetVisible(*(void **)(arg0 + i * 4 + 0x36A0), 1);
        CursorFrame_SetSize(*(void **)(arg0 + (i + 3) * 4 + 0x2950), 160.0f, 203.0f);
        Pane_SetPosXY(*(void **)(arg0 + (i + 3) * 4 + 0x2950), pos[0], pos[1]);
        (*(VCls2D4A68 **)(arg0 + (i + 3) * 4 + 0x2950))->vf10(0);
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
/* Where the parts of one list sit, as entries of the layout in file 0x5AB. */
struct ListLayout2D5260 {
    s32 frame;
    s32 names;
    s32 pager[3];
};
/* Creates both lists: frame, page number and the two pages of names that take turns. */
extern "C" void PlayerMoveMenu_BuildLists(Screen2D21D0 *self) {
    f32 pos[4] __attribute__((aligned(16)));
    void *layer;
    s32 side;
    List2D21D0 *list;
    s32 i;
    Page2D21D0 *page;
    s32 j;
    s16 *framePos;
    Math_ClearVec4(pos);
    layer = Screen_GetLayer(self, 0xB);
    ListLayout2D5260 layouts[2] = {
        { 0x400000B0, 0x40000098, { 0x40010CB8, 0x40010CBC, 0x40010CC0 } },
        { 0x400000B4, 0x400000A4, { 0x40010CC4, 0x40010CC8, 0x40010CCC } },
    };
    for (side = 0; side < 2; side++) {
        list = &self->lists[side];
        ListLayout2D5260 *layout = &layouts[side];
        Screen_AttachNode(&list->frame, Screen_GetLayer(self, 0xD));
        Picture_Load(&list->frame, 0x5AB, 0x4000069C);
        if (side == 0) {
            framePos = Layout_GetPlace(0x5AB, 0x400000B0);
        } else {
            framePos = Layout_GetPlace(0x5AB, 0x400000B4);
        }
        Pane_SetPosXY(&list->frame, framePos[0], framePos[1]);
        list->pager = (Sprite2D21D0 *)PageCounter_New(layer, 1);
        Pane_SetRoot(list->pager, 0);
        PageCounter_SetColor(list->pager, 0);
        if (side == 1) {
            list->pager->show(0);
        }
        for (j = 0; j < 3; j++) {
            Layout_LoadPoint(pos, 0x5AB, layout->pager[j]);
            PageCounter_SetPartPos(list->pager, j, pos[0], pos[1]);
        }
        Layout_LoadPoint(pos, 0x5AB, layout->names);
        for (i = 0; i < 2; i++) {
            page = &list->pages[i];
            Screen_AttachNode(page, layer);
            Pane_SetRoot(page, 0);
            Pane_SetPosXY(page, pos[0], pos[1]);
            Pane_SetClipping(page, 1);
            Pane_SetRect(page, &lbl_1_bss_F868);
            for (j = 0; j < 3; j++) {
                for (s32 k = 0; k < 5; k++) {
                    V2D5D5C *name = (V2D5D5C *)PlayerPlate_New(page, 1);
                    Pane_SetRoot(name, 0);
                    f32 x = j * PlayerPlate_GetWidth();
                    Pane_SetPosXY(name, x, k * PlayerPlate_GetHeight());
                    name->vf4C(0, 0xF, 6);
                    page->names[j * 5 + k] = name;
                }
            }
        }
        list->x = pos[0];
        list->frame.show(0);
        list->page = 0;
        list->pageCount = 14;
        PageCounter_SetPage((u8 *)list->pager, 1);
        PageCounter_SetTotal(list->pager, list->pageCount);
        Pane_SetX(PlayerMoveList_GetOtherPage((u8 *)list), list->x + s_pageWidth[0]);
        ((Sprite2D21D0 *)PlayerMoveList_GetOtherPage((u8 *)list))->show(0);
        PlayerMoveMenu_ShowPagePlayers(self, side, PlayerMoveList_GetPage((u8 *)list), list->page);
        PlayerMoveMenu_ReadPagePlayers((S2D5AE4 *)self, list->players[0], side, list->page);
    }
}
#pragma cplusplus reset


#pragma dont_inline on
u8 *PlayerMoveList_GetOtherPage(u8 *arg0) {
    return arg0 + ((*(s32 *)(arg0 + 0xC) + 1) % 2) * 0x120 + 0x120;
}

extern void PageCounter_SetPage(u8 *arg0, s32 arg1);
extern void Pane_SetX(void *arg0, f32 arg1);
extern void PlayerMoveMenu_StartPageSlide(u8 *arg0, s32 arg1, s32 arg2);
void PlayerMoveMenu_NextPage(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x3750 + arg1 * 0x10C0;
    u8 *obj;
    if (++*(s32 *)(p + 4) > *(s32 *)(p + 8) - 1) {
        *(s32 *)(p + 4) = 0;
    }
    PageCounter_SetPage(*(u8 **)(p + 0x14), *(s32 *)(p + 4) + 1);
    obj = PlayerMoveList_GetOtherPage(p);
    Pane_SetX(obj, *(f32 *)(p + 0x10) + s_pageWidth[0]);
    PlayerMoveMenu_ShowPagePlayers(arg0, arg1, obj, *(s32 *)(p + 4));
    PlayerMoveMenu_StartPageSlide(arg0, arg1, 0);
    if (*(s32 *)(arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0 + 0x3754) >= 13) {
        *(s32 *)(arg0 + 0x36B8) = 0;
    }
    PlayerMoveMenu_ShowCursors(arg0);
}

extern void PageCounter_SetPage(u8 *, s32);
extern void Pane_SetX(void *, f32);
extern void PlayerMoveMenu_StartPageSlide(u8 *, s32, s32);
void PlayerMoveMenu_PreviousPage(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x3750 + arg1 * 0x10C0;
    u8 *obj;
    if (--*(s32 *)(p + 4) < 0) {
        *(s32 *)(p + 4) = *(s32 *)(p + 8) - 1;
    }
    PageCounter_SetPage(*(u8 **)(p + 0x14), *(s32 *)(p + 4) + 1);
    obj = PlayerMoveList_GetOtherPage(p);
    Pane_SetX(obj, *(f32 *)(p + 0x10) - s_pageWidth[0]);
    PlayerMoveMenu_ShowPagePlayers(arg0, arg1, obj, *(s32 *)(p + 4));
    PlayerMoveMenu_StartPageSlide(arg0, arg1, 1);
    if (*(s32 *)(arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0 + 0x3754) >= 13) {
        *(s32 *)(arg0 + 0x36B8) = 0;
    }
    PlayerMoveMenu_ShowCursors(arg0);
}

#pragma dont_inline reset

typedef struct S2D5AE4 {
    u8 pad[0x5970];
    u8 sub[1];
} S2D5AE4;

#pragma dont_inline on
void PlayerMoveMenu_ReloadPlayers(void *arg0) {
    S2D5AE4 *p = (S2D5AE4 *)arg0;
    PlayerMoveMenu_SetListState(p, 0, SavedPlayersStore_GetSlotState(p->sub, 0));
    PlayerMoveMenu_ReadPagePlayers(p, (u8 *)p + 0x3AB0, 0, *(s32 *)((u8 *)p + 0x3754));
    PlayerMoveMenu_SetListState(p, 1, SavedPlayersStore_GetSlotState(p->sub, 1));
    PlayerMoveMenu_ReadPagePlayers(p, (u8 *)p + 0x4B70, 1, *(s32 *)((u8 *)p + 0x4814));
}

void PlayerMoveList_FlipPage(void *);
#pragma cplusplus on
extern "C" void PlayerMoveMenu_UpdatePageSlide(u8 *arg0) {
    u8 *p;
    if (((VSub2D59C8 *)(arg0 + 0x36C0))->vf1C() != 0) {
        *(s32 *)(arg0 + 0x36AC) = *(s32 *)(arg0 + 0x36B0);
        p = arg0 + 0x3750 + *(s32 *)(arg0 + 0x3740) * 0x10C0;
        PlayerMoveList_FlipPage(p);
        PlayerMoveMenu_ReadPagePlayers((S2D5AE4 *)arg0, p + 0x360, *(s32 *)(arg0 + 0x3740), *(s32 *)(p + 4));
        ((VObj2D59C8 *)PlayerMoveList_GetOtherPage(p))->vf10(0);
        PlayerMoveMenu_ShowCursors(arg0);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
void PlayerMoveList_FlipPage(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = (M2C_FIELD(arg0, s32 *, 0xC) + 1) % 2;
}

#pragma cplusplus on
extern "C" void PlayerMoveMenu_StartPageSlide(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + 0x3750 + arg1 * 0x10C0;
    f32 f = s_pageWidth[0];
    s32 old;
    if (arg2 == 0) {
        f = -f;
    }
    ((VSub2D59C8 *)(arg0 + 0x36C0))->vf28();
    ((VSub2D59C8 *)(arg0 + 0x36C0))->vf10(8, f, 0.0f);
    ((VSub2D59C8 *)(arg0 + 0x36C0))->vf18(PlayerMoveList_GetOtherPage(p));
    ((VSub2D59C8 *)(arg0 + 0x36C0))->vf18(PlayerMoveList_GetPage(p));
    old = *(s32 *)(arg0 + 0x36AC);
    *(s32 *)(arg0 + 0x3740) = arg1;
    *(s32 *)(arg0 + 0x36B0) = old;
    ((VObj2D59C8 *)PlayerMoveList_GetOtherPage(p))->vf10(1);
    *(s32 *)(arg0 + 0x36AC) = 4;
    Sound_PlayEffect(Engine_GetSound(), 0x100E);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void PlayerMoveMenu_ReadPagePlayers(S2D5AE4 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 base = arg3 * 15;
    s32 i;
    s32 idx;
    void *r;
    for (i = 0; i < 15; i++) {
        idx = base + i;
        if (idx < 200) {
            r = SavedPlayersStore_GetPlayer(&arg0->sub, arg2, idx);
            if (r != 0) {
                Player_Copy(arg1, r);
            } else {
                Player_Copy(arg1, PlayerMoveMenu_GetBlankPlayer(idx));
            }
        } else {
            Player_Copy(arg1, PlayerMoveMenu_GetBlankPlayer(14));
        }
        arg1 += 0xE4;
    }
}
#pragma use_lmw_stmw reset
void PlayerMoveMenu_ClearPagePlayers(void *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 base = arg3 * 15;
    s32 i;
    for (i = 0; i < 15; i++) {
        Player_Copy(arg1, PlayerMoveMenu_GetBlankPlayer(base + i));
        arg1 += 0xE4;
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void PlayerMoveMenu_ShowPagePlayers(void *arg0, s32 mode, void *arr, s32 page) {
    S2D5AE4 *self = (S2D5AE4 *)arg0;
    u8 *p = (u8 *)arr;
    s32 idx;
    s32 base = page * 15;
    s32 i;
    V2D5D5C *obj;
    for (i = 0; i < 15; i++) {
        idx = base + i;
        obj = *(V2D5D5C **)(p + 0xE0);
        if (idx < 200) {
            void *player = SavedPlayersStore_GetPlayer(&self->sub, mode, idx);
            if (player != 0) {
                ((VItem2D0A70 *)obj)->vf44(player);
            } else if (mode == 0) {
                if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(idx) != 0) {
                    obj->vf4C(0, 0xF, 6);
                } else {
                    obj->vf4C(0, 0x10, 6);
                }
            } else {
                obj->vf4C(0, 0x11, 6);
            }
            ((VItem2D0A70 *)obj)->vf10(1);
        } else {
            obj->vf4C(0, 0x12, 6);
            ((VItem2D0A70 *)obj)->vf10(1);
        }
        p += 4;
    }
}
#pragma cplusplus reset
#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void PlayerMoveMenu_ShowBlankPage(void *unused, s32 mode, u8 *arr, s32 k) {
    u8 *p = arr;
    s32 base = k * 15;
    s32 i;
    V2D5D5C *obj;
    for (i = 0; i < 15; i++) {
        obj = *(V2D5D5C **)(p + 0xE0);
        if (mode == 0) {
            if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(base + i) != 0) {
                obj->vf4C(0, 0xF, 6);
            } else {
                obj->vf4C(0, 0x10, 6);
            }
        } else {
            obj->vf4C(0, 0x11, 6);
        }
        p += 4;
    }
}

#pragma cplusplus on
extern "C" void *Picture_ResolveData(s32, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void PlayerMoveMenu_SetListState(void *self, s32 idx, void *type) {
    if ((u32)type - 4 <= 1) {
        ((S2D5E28 *)self)->e[idx].obj.vf10(0);
    } else {
        T2D5E28 tbl = { { 0x4000069C, 0x4000069C, 0x4000069C, 0x4000069C, 0x0, 0x0 } };
        VObj2D5E28 *obj;
        void *res = Picture_ResolveData(0x5AB, tbl.v[(s32)type]);
        obj = &((S2D5E28 *)self)->e[idx].obj;
        obj->vf10(1);
        Picture_SetAutoPos(obj, 0);
        Picture_SetData(obj, res);
        obj->vf10(0);
    }
}
#pragma cplusplus reset

typedef struct S2D61D8 {
    u8 pad0[0x2938];
    s32 state;
    u8 pad1[0x36AC - 0x293C];
    s32 f36AC;
    u8 pad2[0x1A3A0 - 0x36B0];
    s32 a;
    s32 b;
    s32 c;
    u32 flags;
    u8 pad3[0x1B104 - 0x1A3B0];
    u8 g;
} S2D61D8;
typedef struct S2D61D8B {
    u8 pad0[0x1A3AC];
    u32 hi : 31;
    u32 f0 : 1;
} S2D61D8B;
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw off
void Popup_Get(void *);
s32 fn_1_B8908(void);
void *SavedPlayersStore_GetSlotState(void *, s32);
s32 SavedPlayersStore_IsBusy(u8 *arg0);
s32 SavedPlayersStore_PollStatus(u8 *arg0);
void SavedPlayersStore_SetPaused(u8 *arg0, u8 arg1);
void SavedPlayersStore_ClearSlot();
void SavedPlayersStore_ResetPollFlags();
void PlayerMoveTarget_Clear(void *arg0);
void PlayerMoveMenu_ShowCursors(void *arg0);
u8 *PlayerMoveList_GetPage(u8 *arg0);
void PlayerMoveMenu_ReadPagePlayers();
void PlayerMoveMenu_ClearPagePlayers();
void PlayerMoveMenu_ShowPagePlayers();
void PlayerMoveMenu_ShowBlankPage();
void PlayerMoveMenu_SetListState();
#define W2D5F28(o) (*(s32 *)(self + (o)))
void PlayerMoveMenu_RefillLists(u8 *self) {
    switch (W2D5F28(0x2938)) {
    case 0:
        if (SavedPlayersStore_IsBusy(self + 0x5970) == 0) {
            ((void (*)(void))Popup_Get)();
            if (fn_1_B8908() == 0) {
                W2D5F28(0x2938) = 1;
                SavedPlayersStore_ResetPollFlags(self + 0x5970);
                if (self[0x1B10C] != 0 && ((s32 (*)())SavedPlayersStore_GetLastResult)(self + 0x5970) == 2) {
                    if (self[0x1B105] == 0) {
                        SavedPlayersStore_ClearSlot(self + 0x5970, W2D5F28(0x1B108));
                    }
                    self[0x1B105] = 0;
                }
                SavedPlayersStore_SetPaused(self + 0x5970, 0);
            }
        }
        break;
    case 1: {
        s32 r = SavedPlayersStore_PollStatus(self + 0x5970);
        if ((r & 0xC) == 0) {
            self[0x1B105] = 0;
            W2D5F28(0x1A3A0) = r;
            W2D5F28(0x2938) = 2;
        }
        break;
    }
    case 2: {
        u8 *a = self + 0x3750;
        u8 *b = self + 0x4810;
        if (W2D5F28(0x1A3A0) & 1) {
            PlayerMoveMenu_SetListState(self, 0, SavedPlayersStore_GetSlotState(self + 0x5970, 0));
            PlayerMoveMenu_ReadPagePlayers(self, a + 0x360, 0, *(s32 *)(a + 4));
            PlayerMoveMenu_ShowPagePlayers(self, 0, PlayerMoveList_GetPage(a), *(s32 *)(a + 4));
        } else {
            PlayerMoveMenu_SetListState(self, 0, 5);
            PlayerMoveMenu_ClearPagePlayers(self, a + 0x360, 0, *(s32 *)(a + 4));
            PlayerMoveMenu_ShowBlankPage(self, 0, PlayerMoveList_GetPage(a), *(s32 *)(a + 4));
        }
        if (W2D5F28(0x1A3A0) & 2) {
            PlayerMoveMenu_SetListState(self, 1, SavedPlayersStore_GetSlotState(self + 0x5970, 1));
            PlayerMoveMenu_ReadPagePlayers(self, b + 0x360, 1, *(s32 *)(b + 4));
            PlayerMoveMenu_ShowPagePlayers(self, 1, PlayerMoveList_GetPage(b), *(s32 *)(b + 4));
        } else {
            PlayerMoveMenu_SetListState(self, 1, 5);
            PlayerMoveMenu_ClearPagePlayers(self, b + 0x360, 1, *(s32 *)(b + 4));
            PlayerMoveMenu_ShowBlankPage(self, 1, PlayerMoveList_GetPage(b), *(s32 *)(b + 4));
        }
        if ((u32)W2D5F28(0x1A3A4) == (u32)W2D5F28(0x1A3A0)) {
            W2D5F28(0x36AC) = W2D5F28(0x36B0);
        } else {
            W2D5F28(0x36AC) = 5;
            W2D5F28(0x1A3AC) = 3;
        }
        W2D5F28(0x2938) = 0;
        PlayerMoveMenu_ShowCursors(self);
        SavedPlayersStore_ResetPollFlags(self + 0x5970);
        PlayerMoveTarget_Clear(self + 0x1B108);
        SavedPlayersStore_SetPaused(self + 0x5970, 0);
        break;
    }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern s32 PlayerMoveMenu_LoadSlot(S2D61D8 *self_, s32 side);
void PlayerMoveMenu_LoadSlots(S2D61D8 *self_) {
    u8 *self = (u8 *)self_;
    switch (*(s32 *)(self + 0x2938)) {
    case 0:
        *(s32 *)(self + 0x1A3A4) = *(s32 *)(self + 0x1A3A0);
        *(s32 *)(self + 0x2938) += 1;
    case 1:
        if (*(u32 *)(self + 0x1A3AC) & 1) {
            if (PlayerMoveMenu_LoadSlot((S2D61D8 *)self, 0) != 0) {
                *(s32 *)(self + 0x2938) += 1;
            }
        } else {
            *(s32 *)(self + 0x2938) += 1;
        }
        break;
    case 2:
        *(s32 *)(self + 0x2938) += 1;
        break;
    case 3:
        *(s32 *)(self + 0x36AC) = 6;
        *(s32 *)(self + 0x2938) = 0;
        *(s32 *)(self + 0x1A3AC) = 0;
        self[0x1B104] = 0;
        break;
    }
}
#pragma opt_common_subs off
#pragma dont_inline on
typedef struct { u8 pad0[0x1a3a0]; u32 input; u8 pad1[4]; u32 state; u8 pad2[0x1b104 - 0x1a3ac]; u8 flag; } S2D62A8;
void SavedPlayersStore_SelectFile(void **arg0);
void SavedPlayersStore_CheckSave(void **arg0);
void SavedPlayersStore_ClearSlot(Grid2C8 *arg0, s32 arg1);
void fn_1_2C83B8(void);
s32 PlayerMoveMenu_LoadSlot(S2D61D8 * self_, s32 side) {
    u8 * self = (u8 *)self_;
    s32 ret = 0;
    u32 mask = 2;
    u32 in;
    if (side == 0) mask = 1;
    in = ((S2D62A8 *)self)->input;
    switch (((S2D62A8 *)self)->state) {
    case 0:
        ((void (*)(void *, s32))SavedPlayersStore_SelectFile)(self + 0x5970, side);
        if (side == 0) {
            ((void (*)(void *))SavedPlayersStore_CheckSave)(self + 0x5970);
            ((S2D62A8 *)self)->state = 1;
        } else {
            ((S2D62A8 *)self)->state = 10;
        }
        break;
    case 1:
        if (((s32 (*)(void *))SavedPlayersStore_IsJobBusy)(self + 0x5970) == 0) {
            if (((s32 (*)(void *))SavedPlayersStore_GetLastResult)(self + 0x5970) == 1) ((S2D62A8 *)self)->state = 2;
            else ((S2D62A8 *)self)->state = 10;
        }
        break;
    case 2:
        if (SavedPlayersStore_IsBusy(self + 0x5970) == 0 && ((s32 (*)(s32))fn_1_B8908)(((s32 (*)(void))Popup_Get)()) == 0) ((S2D62A8 *)self)->state = 6;
        break;
    case 6:
        if (SavedPlayersStore_IsBusy(self + 0x5970) == 0 && ((s32 (*)(s32))fn_1_B8908)(((s32 (*)(void))Popup_Get)()) == 0) {
            if ((in & mask) || ((S2D62A8 *)self)->flag) {
                SavedPlayersStore_ReadSlot(self + 0x5970, side, 0);
                ((S2D62A8 *)self)->state = 7;
            } else {
                ((S2D62A8 *)self)->state = 10;
            }
        }
        break;
    case 7:
        if (SavedPlayersStore_IsBusy(self + 0x5970) == 0 && ((s32 (*)(s32))fn_1_B8908)(((s32 (*)(void))Popup_Get)()) == 0) {
            if (((s32 (*)(void *))SavedPlayersStore_GetLastResult)(self + 0x5970) == 1) ((S2D62A8 *)self)->state = 10;
            else ((S2D62A8 *)self)->state = 9;
        }
        break;
    case 9:
        ((void (*)(void *, s32))SavedPlayersStore_ClearSlot)(self + 0x5970, side);
        ((S2D62A8 *)self)->state = 10;
        break;
    case 10:
        ((void (*)(void *))fn_1_2C83B8)(self + 0x5970);
        ((S2D62A8 *)self)->state = 0;
        ret = 1;
        break;
    }
    return ret;
}
#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma dont_inline on
s32 PlayerMoveMenu_WatchSaves(u8 *arg0) {
    s32 changed = 0;
    u32 v = SavedPlayersStore_PollStatus(arg0 + 0x5970);
    if (v & 0xC) {
        return 1;
    }
    *(s32 *)(arg0 + 0x20000 - 0x5C54) = 0;
    if ((*(u32 *)(arg0 + 0x20000 - 0x5C60) & 3) != (v & 3)) {
        changed = 1;
    }
    if (changed != 0) {
        SavedPlayersStore_SetPaused(arg0 + 0x5970, 1);
        if (SavedPlayersStore_IsBusy(arg0 + 0x5970) == 0) {
            ((void (*)(void))Popup_Get)();
            if (fn_1_B8908() == 0) {
                *(s32 *)(arg0 + 0x36AC) = 5;
                *(u32 *)(arg0 + 0x20000 - 0x5C60) = v;
                PlayerMovePick_Clear(arg0 + 0x58D0);
                *(s32 *)(arg0 + 0x36B0) = 2;
                *(s32 *)(arg0 + 0x20000 - 0x5C54) = 3;
            }
        }
    }
    return 0;
}

void PlayerMoveMenu_UpdateConfirm(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x36A8)) == 0) {
        if (TransferWindow_IsYesChosen(*(void **)(arg0 + 0x36A8)) != 0) {
            PlayerMoveTarget_Clear(arg0 + 0x20000 - 0x4EF8);
            switch (PlayerMoveMenu_GetAction(arg0)) {
            case 2:
                PlayerMoveMenu_CopyPlayers(arg0);
                break;
            case 3:
                PlayerMoveMenu_SwapPlayers(arg0);
                break;
            case 4:
                PlayerMoveMenu_DeletePlayers(arg0);
                break;
            }
            *(s32 *)(arg0 + 0x36AC) = 6;
            *(s32 *)(arg0 + 0x2944) = 1;
            *(s32 *)(arg0 + 0x293C) = 1;
            *(s32 *)(arg0 + 0x2948) = 1;
            *(s32 *)(arg0 + 0x2940) = 1;
        } else {
            s32 i;
            for (i = 0; i < 15; i++) {
                *(s32 *)(arg0 + 0x58E0 + i * 4) = 0xFFFF;
            }
            for (i = 0; i < 15; i++) {
                *(s32 *)(arg0 + 0x5930 + i * 4) = 0xFFFF;
            }
            *(s32 *)(arg0 + 0x2944) = 1;
            *(s32 *)(arg0 + 0x293C) = 1;
            *(s32 *)(arg0 + 0x2948) = 1;
            *(s32 *)(arg0 + 0x2940) = 1;
            *(s32 *)(arg0 + 0x36AC) = *(s32 *)(arg0 + 0x36B0);
        }
        PlayerMovePick_Clear(arg0 + 0x58D0);
        PlayerMovePick_Clear(arg0 + 0x5920);
        PlayerMoveMenu_ShowCursors(arg0);
    }
}

#pragma dont_inline reset

#pragma dont_inline on
s32 PlayerMoveMenu_GetAction(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x36B4);
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" {
extern void TransferWindow_PlacePanels(void *, s32, s32, s32, s32);
extern void TransferWindow_PlaceForDelete(void *);
extern void TransferWindow_ShowPlayer(void *, s32, void *, u16);
extern void TransferWindow_SetPlateMark(void *, s32, s32, u16);
extern void TransferWindow_ShowBlankPlate(void *, s32, s32, u16);
extern void TransferWindow_SetPlainBlanks(void *, s32, s32);
extern void TransferWindow_SetPlayerTitle(void *, s32, s32);
extern void TransferWindow_SetBlockSize(void *, u16, u16);
extern void TransferWindow_ShowOverwriteQuestion(void *, s32);
extern s32 PlayerMoveMenu_GetAction(void *);
extern s32 PlayerMoveMenu_ListCopyPlaces(u8 *);
extern s32 PlayerMoveMenu_ListSwapPlaces(u8 *);
extern s32 PlayerMoveMenu_ListDeletePlaces(u8 *);
}
/* One created player, as the game stores it. */
struct Man2D671C {
    u8 data[0xE4];
    Man2D671C() { Player_Create(this); }
    ~Man2D671C() { ((void (*)(void *, s32))Player_Destroy)(this, -1); }
};
#pragma opt_common_subs off
/* Opens the "is this right?" window: both pages as they are now, with the players that change marked. */
extern "C" void PlayerMoveMenu_AskConfirm(Screen2D21D0 *self) {
    void *other;
    u16 row;
    u16 first;
    self->nextState = self->state;
    self->state = 7;
    self->dialog->show(1);
    TransferWindow_OpenYesNo(self->dialog, 1, 1);
    TransferWindow_SetBlockSize(self->dialog, self->rows, self->columns);
    Man2D671C man;
    Man2D671C man2;
    memset(&man, 0, sizeof(man));
    memset(&man2, 0, sizeof(man2));
    if (PlayerMovePick_IsSet(&self->from) != 0) {
        other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, self->from.index);
        if (other != 0) {
            Player_Copy(&man, other);
        }
    }
    if (PlayerMovePick_IsSet(&self->to) != 0) {
        other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, self->to.index);
        if (other != 0) {
            Player_Copy(&man2, other);
        }
    }
    switch (PlayerMoveMenu_GetAction(self)) {
    case 2: {
        MessageWindow_SetSize(self->dialog, 454.0f, 370.0f);
        MessageWindow_SetSize(self->dialog, 456.0f, 373.0f);
        TransferWindow_SetKind(self->dialog, 0);
        PlayerMoveMenu_ListCopyPlaces((u8 *)self);
        TransferWindow_ShowOverwriteQuestion(self->dialog, 0);
        s32 fromSide = self->from.side;
        if (fromSide == 1 && self->to.side == 0) {
            if (fromSide == 0) {
                TransferWindow_SetPlainBlanks(self->dialog, 0, 1);
            } else {
                TransferWindow_SetPlainBlanks(self->dialog, 0, 0);
            }
            if (self->to.side == 0) {
                TransferWindow_SetPlainBlanks(self->dialog, 1, 1);
            } else {
                TransferWindow_SetPlainBlanks(self->dialog, 1, 0);
            }
        } else {
            if (fromSide == 0) {
                TransferWindow_SetPlainBlanks(self->dialog, 0, 0);
            } else {
                TransferWindow_SetPlainBlanks(self->dialog, 0, 1);
            }
            if (self->to.side == 0) {
                TransferWindow_SetPlainBlanks(self->dialog, 1, 0);
            } else {
                TransferWindow_SetPlainBlanks(self->dialog, 1, 1);
            }
        }
        if (self->from.side == 1 && self->to.side == 0) {
            for (u16 i = 0; i < 15; i++) {
                s32 index = i + self->to.page * 15;
                if (index < 200) {
                    other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, index);
                    if (other != 0) {
                        Player_Copy(&man, other);
                        TransferWindow_ShowPlayer(self->dialog, 0, &man, i);
                    } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->to.page * 15) != 0) {
                        TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, i);
                    } else {
                        TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, i);
                    }
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0x12, i);
                }
                TransferWindow_SetPlateMark(self->dialog, 0, 1, i);
            }
            for (u16 i = 0; i < 15; i++) {
                s32 index = i + self->from.page * 15;
                if (index < 200) {
                    other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                    if (other != 0) {
                        Player_Copy(&man, other);
                        TransferWindow_ShowPlayer(self->dialog, 1, &man, i);
                    } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->from.page * 15) != 0) {
                        TransferWindow_ShowBlankPlate(self->dialog, 1, 0xF, i);
                    } else {
                        TransferWindow_ShowBlankPlate(self->dialog, 1, 0x10, i);
                    }
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 1, 0x12, i);
                }
                TransferWindow_SetPlateMark(self->dialog, 1, 1, i);
            }
        } else {
            for (u16 i = 0; i < 15; i++) {
                s32 index = i + self->from.page * 15;
                if (index < 200) {
                    other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                    if (other != 0) {
                        Player_Copy(&man, other);
                        TransferWindow_ShowPlayer(self->dialog, 0, &man, i);
                    } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->from.page * 15) != 0) {
                        TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, i);
                    } else {
                        TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, i);
                    }
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0x12, i);
                }
                TransferWindow_SetPlateMark(self->dialog, 0, 1, i);
            }
            for (u16 i = 0; i < 15; i++) {
                s32 index = i + self->to.page * 15;
                if (index < 200) {
                    other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, index);
                    if (other != 0) {
                        Player_Copy(&man, other);
                        TransferWindow_ShowPlayer(self->dialog, 1, &man, i);
                    } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->to.page * 15) != 0) {
                        TransferWindow_ShowBlankPlate(self->dialog, 1, 0xF, i);
                    } else {
                        TransferWindow_ShowBlankPlate(self->dialog, 1, 0x10, i);
                    }
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 1, 0x12, i);
                }
                TransferWindow_SetPlateMark(self->dialog, 1, 1, i);
            }
        }
        if (self->from.side == 1 && self->to.side == 0) {
            TransferWindow_ShowArrow(self->dialog, 0);
            u16 firstTo = self->to.index % 15;
            for (row = 0; row < self->rows; row++) {
                for (u16 column = 0; column < self->columns; column++) {
                    s32 index = column + (row * 5 + self->to.index);
                    if (index < 200) {
                        s32 cell;
                        other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, index);
                        if (other != 0) {
                            Player_Copy(&man, other);
                            cell = column + (firstTo + row * 5);
                            TransferWindow_ShowPlayer(self->dialog, 0, &man, cell);
                            TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                            TransferWindow_ShowOverwriteQuestion(self->dialog, 1);
                        } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->to.index)) != 0) {
                            cell = column + (firstTo + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, cell);
                            TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                        } else {
                            cell = column + (firstTo + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, cell);
                            TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                        }
                    }
                }
            }
            first = self->from.index % 15;
            for (row = 0; row < self->rows; row++) {
                for (u16 column = 0; column < self->columns; column++) {
                    s32 index = column + (row * 5 + self->from.index);
                    if (index < 200) {
                        s32 cell;
                        other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                        if (other != 0) {
                            Player_Copy(&man, other);
                            cell = column + (first + row * 5);
                            TransferWindow_ShowPlayer(self->dialog, 1, &man, cell);
                            TransferWindow_SetPlateMark(self->dialog, 1, 0, cell);
                        } else {
                            if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->from.index)) != 0) {
                                cell = column + (first + row * 5);
                                TransferWindow_ShowBlankPlate(self->dialog, 1, 0xF, cell);
                            } else {
                                cell = column + (first + row * 5);
                                TransferWindow_ShowBlankPlate(self->dialog, 1, 0x10, cell);
                            }
                            TransferWindow_SetPlateMark(self->dialog, 1, 0, cell);
                        }
                    }
                }
            }
            TransferWindow_SetPlayerTitle(self->dialog, 0, self->to.side);
            TransferWindow_SetPlayerTitle(self->dialog, 1, self->from.side);
        } else {
            TransferWindow_ShowArrow(self->dialog, 1);
            u16 firstFrom = self->from.index % 15;
            for (row = 0; row < self->rows; row++) {
                for (u16 column = 0; column < self->columns; column++) {
                    if (PlayerMovePick_IsSet(&self->from) != 0) {
                        s32 index = column + (row * 5 + self->from.index);
                        if (index < 200) {
                            s32 cell;
                            other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                            if (other != 0) {
                                Player_Copy(&man, other);
                                cell = column + (firstFrom + row * 5);
                                TransferWindow_ShowPlayer(self->dialog, 0, &man, cell);
                                TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                            } else {
                                if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->from.index)) != 0) {
                                    cell = column + (firstFrom + row * 5);
                                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, cell);
                                } else {
                                    cell = column + (firstFrom + row * 5);
                                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, cell);
                                }
                                TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                            }
                        }
                    }
                }
            }
            u16 firstTo = self->to.index % 15;
            for (row = 0; row < self->rows; row++) {
                for (u16 column = 0; column < self->columns; column++) {
                    s32 index = column + (row * 5 + self->to.index);
                    if (index < 200) {
                        s32 cell;
                        other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, index);
                        if (other == 0) {
                            if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->to.index)) != 0) {
                                cell = column + (firstTo + row * 5);
                                TransferWindow_ShowBlankPlate(self->dialog, 1, 0xF, cell);
                            } else {
                                cell = column + (firstTo + row * 5);
                                TransferWindow_ShowBlankPlate(self->dialog, 1, 0x10, cell);
                            }
                            TransferWindow_SetPlateMark(self->dialog, 1, 0, cell);
                        } else {
                            Player_Copy(&man2, other);
                            cell = column + (firstTo + row * 5);
                            TransferWindow_ShowPlayer(self->dialog, 1, &man2, cell);
                            TransferWindow_SetPlateMark(self->dialog, 1, 0, cell);
                            TransferWindow_ShowOverwriteQuestion(self->dialog, 1);
                        }
                    }
                }
            }
            TransferWindow_SetPlayerTitle(self->dialog, 0, self->from.side);
            TransferWindow_SetPlayerTitle(self->dialog, 1, self->to.side);
        }
        TransferWindow_PlacePanels(self->dialog, 0, 0, 1, 0);
        break;
    }
    case 3: {
        MessageWindow_SetSize(self->dialog, 456.0f, 373.0f);
        TransferWindow_SetKind(self->dialog, 1);
        PlayerMoveMenu_ListSwapPlaces((u8 *)self);
        if (self->from.side == 0) {
            TransferWindow_SetPlainBlanks(self->dialog, 0, 0);
        } else {
            TransferWindow_SetPlainBlanks(self->dialog, 0, 1);
        }
        if (self->to.side == 0) {
            TransferWindow_SetPlainBlanks(self->dialog, 1, 0);
        } else {
            TransferWindow_SetPlainBlanks(self->dialog, 1, 1);
        }
        TransferWindow_PlacePanels(self->dialog, 0, 0, 1, 0);
        for (u16 i = 0; i < 15; i++) {
            s32 index = i + self->from.page * 15;
            if (index < 200) {
                other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                if (other != 0) {
                    Player_Copy(&man, other);
                    TransferWindow_ShowPlayer(self->dialog, 0, &man, i);
                } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->from.page * 15) != 0) {
                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, i);
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, i);
                }
            } else {
                TransferWindow_ShowBlankPlate(self->dialog, 0, 0x12, i);
            }
            TransferWindow_SetPlateMark(self->dialog, 0, 1, i);
        }
        u16 firstFrom = self->from.index % 15;
        for (row = 0; row < self->rows; row++) {
            for (u16 column = 0; column < self->columns; column++) {
                s32 index = column + (row * 5 + self->from.index);
                if (index < 200) {
                    s32 cell;
                    other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                    if (other != 0) {
                        Player_Copy(&man, other);
                        cell = column + (firstFrom + row * 5);
                        TransferWindow_ShowPlayer(self->dialog, 0, &man, cell);
                        TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                    } else {
                        if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->from.index)) != 0) {
                            cell = column + (firstFrom + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, cell);
                        } else {
                            cell = column + (firstFrom + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, cell);
                        }
                        TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                    }
                }
            }
        }
        for (u16 i = 0; i < 15; i++) {
            s32 index = i + self->to.page * 15;
            if (index < 200) {
                other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, index);
                if (other != 0) {
                    Player_Copy(&man, other);
                    TransferWindow_ShowPlayer(self->dialog, 1, &man, i);
                } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->to.page * 15) != 0) {
                    TransferWindow_ShowBlankPlate(self->dialog, 1, 0xF, i);
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 1, 0x10, i);
                }
            } else {
                TransferWindow_ShowBlankPlate(self->dialog, 1, 0x12, i);
            }
            TransferWindow_SetPlateMark(self->dialog, 1, 1, i);
        }
        u16 firstTo = self->to.index % 15;
        for (row = 0; row < self->rows; row++) {
            for (u16 column = 0; column < self->columns; column++) {
                s32 index = column + (row * 5 + self->to.index);
                if (index < 200) {
                    s32 cell;
                    other = SavedPlayersStore_GetPlayer(self->roster, self->to.side, index);
                    if (other != 0) {
                        Player_Copy(&man2, other);
                        cell = column + (firstTo + row * 5);
                        TransferWindow_ShowPlayer(self->dialog, 1, &man2, cell);
                        TransferWindow_SetPlateMark(self->dialog, 1, 0, cell);
                    } else {
                        if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->to.index)) != 0) {
                            cell = column + (firstTo + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 1, 0xF, cell);
                        } else {
                            cell = column + (firstTo + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 1, 0x10, cell);
                        }
                        TransferWindow_SetPlateMark(self->dialog, 1, 0, cell);
                    }
                }
            }
        }
        TransferWindow_SetPlayerTitle(self->dialog, 0, self->from.side);
        TransferWindow_SetPlayerTitle(self->dialog, 1, self->to.side);
        TransferWindow_PlacePanels(self->dialog, 0, 0, 1, 0);
        break;
    }
    case 4: {
        MessageWindow_SetSize(self->dialog, 464.0f, 187.0f);
        MessageWindow_SetSize(self->dialog, 454.0f, 254.0f);
        MessageWindow_SetSize(self->dialog, 456.0f, 264.0f);
        TransferWindow_SetKind(self->dialog, 2);
        TransferWindow_PlaceForDelete(self->dialog);
        PlayerMoveMenu_ListDeletePlaces((u8 *)self);
        if (self->from.side == 0) {
            TransferWindow_SetPlainBlanks(self->dialog, 0, 0);
        } else {
            TransferWindow_SetPlainBlanks(self->dialog, 0, 1);
        }
        if (self->to.side == 0) {
            TransferWindow_SetPlainBlanks(self->dialog, 1, 0);
        } else {
            TransferWindow_SetPlainBlanks(self->dialog, 1, 1);
        }
        for (u16 i = 0; i < 15; i++) {
            s32 index = i + self->from.page * 15;
            if (index < 200) {
                other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                if (other != 0) {
                    Player_Copy(&man, other);
                    TransferWindow_ShowPlayer(self->dialog, 0, &man, i);
                } else if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(i + self->from.page * 15) != 0) {
                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, i);
                } else {
                    TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, i);
                }
            } else {
                TransferWindow_ShowBlankPlate(self->dialog, 0, 0x12, i);
            }
            TransferWindow_SetPlateMark(self->dialog, 0, 1, i);
        }
        u16 firstFrom = self->from.index % 15;
        for (row = 0; row < self->rows; row++) {
            for (u16 column = 0; column < self->columns; column++) {
                s32 index = column + (row * 5 + self->from.index);
                if (index < 200) {
                    s32 cell;
                    other = SavedPlayersStore_GetPlayer(self->roster, self->from.side, index);
                    if (other != 0) {
                        Player_Copy(&man, other);
                        cell = column + (firstFrom + row * 5);
                        TransferWindow_ShowPlayer(self->dialog, 0, &man, cell);
                        TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                    } else {
                        if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(column + (row * 5 + self->from.index)) != 0) {
                            cell = column + (firstFrom + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 0, 0xF, cell);
                        } else {
                            cell = column + (firstFrom + row * 5);
                            TransferWindow_ShowBlankPlate(self->dialog, 0, 0x10, cell);
                        }
                        TransferWindow_SetPlateMark(self->dialog, 0, 0, cell);
                    }
                }
            }
        }
        TransferWindow_SetPlayerTitle(self->dialog, 0, self->from.side);
        break;
    }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma opt_loop_invariants off
#pragma opt_common_subs off
typedef struct { u8 d[0xE4]; } A_2D7B04;
typedef struct { u8 p[0x3AB0]; A_2D7B04 a[15]; u8 q[0x364]; A_2D7B04 b[15]; } S_2D7B04;
static inline void *at_2D7B04(void *s, s32 off) { return (u8 *)s + off; }
typedef struct { u8 d[0xC8]; } B_2D7B04;
#define W(s) (*(void **)((u8 *)(s) + 0x36A8))
#define M(s) (*(s32 *)((u8 *)(s) + 0x1B100))
#define P(s) (*(B_2D7B04 **)((u8 *)(s) + 0x1B0FC))
void PlayerMoveMenu_ShowRemoteLists(void *self) {
    s32 PlayerMoveMenu_UnpackPlayer(void *arg0, void *arg1, void *arg2);
    A_2D7B04 a;
    A_2D7B04 b;
    u32 i;
    void *p;

    Player_Create(&a);
    Player_Create(&b);
    memset(&a, 0, 0xE4);
    memset(&b, 0, 0xE4);
    switch (PlayerMoveMenu_GetAction(self)) {
    case 0:
        TransferWindow_SetPlainBlanks(W(self), 0, 1);
        TransferWindow_SetPlainBlanks(W(self), 1, 1);
        if (M(self) == 3) {
            TransferWindow_SetPanelKind(W(self), 0, 0);
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 0);
        } else if (M(self) == 4) {
            TransferWindow_SetPanelKind(W(self), 0, 2);
            TransferWindow_PlacePanels(W(self), 0, 2, 1, 0);
        } else if (M(self) == 2) {
            TransferWindow_SetPanelKind(W(self), 0, 3);
            TransferWindow_PlacePanels(W(self), 0, 3, 1, 0);
        } else {
            TransferWindow_SetPanelKind(W(self), 0, 0);
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 0);
        }
        TransferWindow_SetPanelKind(W(self), 1, 0);
        for (i = 0; i < 15; i++) {
            if (M(self) == 3) {
                PlayerMoveMenu_UnpackPlayer(self, &P(self)[(u16)i], &b);
                p = &b;
            } else {
                p = &((S_2D7B04 *)self)->a[(u16)i];
            }
            if (p != 0) {
                Player_Copy(&a, p);
                TransferWindow_ShowPlayer(W(self), 0, &a, i);
            } else {
                if (PlayerMoveMenu_IsPitcherPlace(i)) {
                    TransferWindow_ShowBlankPlate(W(self), 0, 0xF, i);
                } else {
                    TransferWindow_ShowBlankPlate(W(self), 0, 0x10, i);
                }
            }
            TransferWindow_SetPlateMark(W(self), 0, 0, i);
        }
        for (i = 0; i < 15; i++) {
            p = &((S_2D7B04 *)self)->b[(u16)i];
            if (p != 0) {
                Player_Copy(&a, p);
                TransferWindow_ShowPlayer(W(self), 1, &a, i);
            } else {
                if (PlayerMoveMenu_IsPitcherPlace(i)) {
                    TransferWindow_ShowBlankPlate(W(self), 1, 0xF, i);
                } else {
                    TransferWindow_ShowBlankPlate(W(self), 1, 0x10, i);
                }
            }
            TransferWindow_SetPlateMark(W(self), 1, 0, i);
        }
        if (M(self) == 3) {
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 0);
        } else if (M(self) == 4) {
            TransferWindow_PlacePanels(W(self), 0, 2, 1, 0);
        } else if (M(self) == 2) {
            TransferWindow_PlacePanels(W(self), 0, 3, 1, 0);
        } else {
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 0);
        }
        TransferWindow_SetRemoteTitle(W(self), 0, 1);
        TransferWindow_SetRemoteTitle(W(self), 1, 0);
        break;
    case 1:
        if (M(self) == 3) {
            TransferWindow_SetPanelKind(W(self), 0, 0);
        } else if (M(self) == 4) {
            TransferWindow_SetPanelKind(W(self), 0, 2);
        } else if (M(self) == 2) {
            TransferWindow_SetPanelKind(W(self), 0, 3);
        } else {
            TransferWindow_SetPanelKind(W(self), 0, 4);
        }
        TransferWindow_SetPlainBlanks(W(self), 0, 1);
        TransferWindow_SetPlainBlanks(W(self), 1, 1);
        TransferWindow_SetPanelKind(W(self), 0, 0);
        if (M(self) == 3) {
            TransferWindow_SetPanelKind(W(self), 1, 0);
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 0);
        } else if (M(self) == 4) {
            TransferWindow_SetPanelKind(W(self), 1, 2);
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 2);
        } else if (M(self) == 2) {
            TransferWindow_SetPanelKind(W(self), 1, 3);
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 3);
        } else {
            TransferWindow_SetPanelKind(W(self), 1, 4);
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 4);
        }
        for (i = 0; i < 15; i++) {
            p = SavedPlayersStore_GetPlayer((u8 *)self + 0x5970, 1, (u16)i);
            if (p != 0) {
                Player_Copy(&a, p);
                TransferWindow_ShowPlayer(W(self), 0, &a, i);
            } else {
                PlayerMoveMenu_IsPitcherPlace(i);
                TransferWindow_ShowBlankPlate(W(self), 0, 0x11, i);
            }
            TransferWindow_SetPlateMark(W(self), 0, 0, i);
        }
        if (M(self) == 3) {
            for (i = 0; i < 15; i++) {
                if (M(self) == 3) {
                    PlayerMoveMenu_UnpackPlayer(self, &P(self)[(u16)i], &b);
                    p = &b;
                } else {
                    p = &((S_2D7B04 *)self)->a[(u16)i];
                }
                if (p != 0) {
                    Player_Copy(&a, p);
                    TransferWindow_ShowPlayer(W(self), 1, &a, i);
                } else {
                    if (PlayerMoveMenu_IsPitcherPlace(i)) {
                        TransferWindow_ShowBlankPlate(W(self), 1, 0xF, i);
                    } else {
                        TransferWindow_ShowBlankPlate(W(self), 1, 0x10, i);
                    }
                }
                TransferWindow_SetPlateMark(W(self), 1, 0, i);
            }
        } else if (M(self) == 4) {
            s32 ids[16] = {0};
            ProfileSaveJob_ReadNameFromPacked(P(self), ids);
            TransferWindow_ShowProfile(W(self), 1, 5, ids);
        }
        if (M(self) == 3) {
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 0);
        } else if (M(self) == 4) {
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 2);
        } else if (M(self) == 2) {
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 3);
        } else {
            TransferWindow_PlacePanels(W(self), 0, 0, 1, 4);
        }
        TransferWindow_SetRemoteTitle(W(self), 0, 0);
        TransferWindow_SetRemoteTitle(W(self), 1, 1);
        break;
    }
    ((void (*)(void *, s32))Player_Destroy)(&b, -1);
    ((void (*)(void *, s32))Player_Destroy)(&a, -1);
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset



extern void SavedPlayersStore_CopyBatch(void *, s32, s32, s32, s32);
extern void SavedPlayersStore_SwapBatch(void *, s32, s32, s32, s32);
extern s32 PlayerMoveMenu_GetCursorCell(void *);
extern u32 PlayerMoveMenu_IsPitcherPlace(u16);
void PlayerMoveTarget_SetList(void *arg0, s32 arg1);
void PlayerMoveMenu_CopyPlayers(void *arg0) {
    SavedPlayersStore_CopyBatch((u8 *)arg0 + 0x5970, M2C_FIELD(arg0, s32 *, 0x58D0), M2C_FIELD(arg0, s32 *, 0x58D8),
                M2C_FIELD(arg0, s32 *, 0x5920), M2C_FIELD(arg0, s32 *, 0x5928));
    PlayerMoveTarget_SetList((u8 *)arg0 + 0x1B108, M2C_FIELD(arg0, s32 *, 0x5920));
    M2C_FIELD(arg0, u8 *, 0x1B105) = 1;
}

void PlayerMoveTarget_SetList(void *arg0, s32 arg1) {
    ((u8 *)arg0)[4] = 1;
    ((s32 *)arg0)[0] = arg1;
}
#pragma dont_inline on
s32 PlayerMoveMenu_ListCopyPlaces(u8 *self) {
    s32 PlayerMoveMenu_ListCopyTargets(void *);
    s32 base;
    s32 step;
    s32 idx;
    u16 count;
    s32 i;
    s32 j;
    s32 n;
    base = (u16)*(s32 *)(self + 0x58d8);
    count = 0;
    *(s32 *)(self + 22752) = 0xffff;
    *(s32 *)(self + 22756) = 0xffff;
    *(s32 *)(self + 22760) = 0xffff;
    *(s32 *)(self + 22764) = 0xffff;
    *(s32 *)(self + 22768) = 0xffff;
    *(s32 *)(self + 22772) = 0xffff;
    *(s32 *)(self + 22776) = 0xffff;
    *(s32 *)(self + 22780) = 0xffff;
    *(s32 *)(self + 22784) = 0xffff;
    *(s32 *)(self + 22788) = 0xffff;
    *(s32 *)(self + 22792) = 0xffff;
    *(s32 *)(self + 22796) = 0xffff;
    *(s32 *)(self + 22800) = 0xffff;
    *(s32 *)(self + 22804) = 0xffff;
    *(s32 *)(self + 22808) = 0xffff;
    for (i = 0, step = 0; i < *(s32 *)(self + 0x2944); i++) {
        for (j = 0; j < *(s32 *)(self + 0x2948); j++) {
            idx = j + base;
            if (idx >= 0xc8) {
                continue;
            }
            if (SavedPlayersStore_GetPlayer(self + 0x5970, *(s32 *)(self + 0x58d0), idx) == 0) {
                n = *(s32 *)(self + 0x5928) + (j + step);
                if (n < 0xc8 && SavedPlayersStore_GetPlayer(self + 0x5970, *(s32 *)(self + 0x5920), n) != 0) {
                    *(s32 *)(self + 0x58e0 + count * 4) = idx;
                    count++;
                }
                continue;
            }
            *(s32 *)(self + 0x58e0 + count * 4) = idx;
            count++;
        }
        base += 5;
        step += 5;
    }
    ((void (*)(u8 *))PlayerMoveMenu_ListCopyTargets)(self);
    SavedPlayersStore_SetSourceIndices((S2C712C *)(self + 0x5970), *(s32 *)(self + 0x2944), *(s32 *)(self + 0x2948), (u16)count, (s32 *)(self + 0x58e0));
    return 1;
}
#pragma dont_inline reset


void PlayerMoveMenu_SwapPlayers(void *arg0) {
    SavedPlayersStore_SwapBatch((u8 *)arg0 + 0x5970, M2C_FIELD(arg0, s32 *, 0x58D0), M2C_FIELD(arg0, s32 *, 0x58D8),
                M2C_FIELD(arg0, s32 *, 0x5920), M2C_FIELD(arg0, s32 *, 0x5928));
    M2C_FIELD(arg0, u8 *, 0x1B105) = 1;
}

extern s32 PlayerMoveMenu_ListSwapTargets(void *arg0);
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 PlayerMoveMenu_ListSwapPlaces(u8 *arg0) {
    s32 start = (u16)M2C_FIELD(arg0, s32 *, 0x58D8);
    s32 index;
    u16 n = 0;
    s32 i;
    s32 j;
    s32 k;

    for (k = 0; k < 15; k++) {
        ((s32 *)(arg0 + 0x58E0))[k] = 0xFFFF;
    }
    for (k = 0; k < 15; k++) {
        ((s32 *)(arg0 + 0x5930))[k] = 0xFFFF;
    }
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x2944); i++) {
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x2948); j++) {
            index = j + (start + i * 5);
            if (index < 200) {
                if (SavedPlayersStore_GetPlayer(arg0 + 0x5970, M2C_FIELD(arg0, s32 *, 0x58D0), index) == 0) {
                    s32 other = M2C_FIELD(arg0, s32 *, 0x5928) + (j + i * 5);
                    if (other < 200 && SavedPlayersStore_GetPlayer(arg0 + 0x5970, M2C_FIELD(arg0, s32 *, 0x5920), other) != 0) {
                        ((s32 *)(arg0 + 0x58E0))[n] = index;
                    }
                    n++;
                } else {
                    ((s32 *)(arg0 + 0x58E0))[n++] = index;
                }
            }
        }
    }
    PlayerMoveMenu_ListSwapTargets(arg0);
    SavedPlayersStore_SetSourceIndices((S2C712C *)(arg0 + 0x5970), M2C_FIELD(arg0, s32 *, 0x2944), M2C_FIELD(arg0, s32 *, 0x2948), n,
                (s32 *)(arg0 + 0x58E0));
    return 1;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma function_align 4
/* A place of the board that is held: side, number and the numbers it covers. */
struct Hold2D8604 { s32 side; s32 x4; s32 place; s32 xC; u32 covered[16]; };
struct Side2D8604 { s32 page; u8 pad4[0x10BC]; };
struct Scene2D8604 {
    u8 pad0[0x2944];
    s32 rows, columns;
    u8 pad294C[0x3754 - 0x294C];
    Side2D8604 side[2];
    u8 pad58D4[4];
};
#define HOLD(self) ((Hold2D8604 *)((u8 *)(self) + 0x58D0))
struct Places2D8604 { u16 from[15]; u16 to[15]; };
/* Would the held group overlap the place the cursor is on? */
extern "C" s32 PlayerMoveMenu_IsOverPickedBlock(void *arg0) {
    u16 count;
    u16 i;
    u16 start = ((Scene2D8604 *)arg0)->side[PlayerMoveMenu_GetCursorList(arg0)].page * 15 + PlayerMoveMenu_GetCursorCell(arg0);
    if (HOLD(arg0)->place >= 200) return 0;
    if (start >= 200) return 0;
    Places2D8604 list;
    for (s32 k = 0; k < 15; k++) {
        list.from[k] = 0xFFFF;
        list.to[k] = 0xFFFF;
    }
    count = 0;
    for (i = 0; i < ((Scene2D8604 *)arg0)->rows; i++) {
        for (u16 j = 0; j < ((Scene2D8604 *)arg0)->columns; j++) {
            list.from[count] = HOLD(arg0)->place + i * 5 + j;
            list.to[count] = start + i * 5 + j;
            count++;
        }
    }
    if (HOLD(arg0)->side == PlayerMoveMenu_GetCursorList(arg0)) {
        for (u16 i = 0; i < count; i++) {
            if (list.from[i] != 0xFFFF) {
                for (u16 j = 0; j < count; j++) {
                    if (list.from[i] == list.to[j]) return 1;
                }
            }
        }
    }
    return 0;
}
#undef HOLD
#pragma function_align reset
#pragma cplusplus reset


s32 PlayerMoveMenu_IsRolePlaceMismatch(void *arg0) {
    u16 a = M2C_FIELD(arg0, s32 *, 0x58D8);
    u16 b = M2C_FIELD((u8 *)arg0 + PlayerMoveMenu_GetCursorList(arg0) * 0x10C0, s32 *, 0x3754) * 15 + PlayerMoveMenu_GetCursorCell(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x58D0) == 0 && PlayerMoveMenu_GetCursorList(arg0) == 0 && PlayerMoveMenu_IsPitcherPlace(a) != PlayerMoveMenu_IsPitcherPlace(b)) {
        return 1;
    }
    return 0;
}

void PlayerMoveMenu_DeletePlayers(void *arg0) {
    SavedPlayersStore_DeleteBatch((u8 *)arg0 + 0x5970, M2C_FIELD(arg0, s32 *, 0x58D0), M2C_FIELD(arg0, s32 *, 0x58D8));
    M2C_FIELD(arg0, u8 *, 0x1B105) = 1;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 PlayerMoveMenu_ListDeletePlaces(u8 *arg0) {
    s32 start = (u16)M2C_FIELD(arg0, s32 *, 0x58D8);
    s32 index;
    u16 n = 0;
    s32 i;
    s32 j;
    s32 k;

    for (k = 0; k < 15; k++) {
        ((s32 *)(arg0 + 0x58E0))[k] = 0xFFFF;
    }
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x2944); i++) {
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x2948); j++) {
            index = j + (start + i * 5);
            if (index < 200) {
                if (SavedPlayersStore_GetPlayer(arg0 + 0x5970, M2C_FIELD(arg0, s32 *, 0x58D0), index) != 0) {
                    ((s32 *)(arg0 + 0x58E0))[n++] = index;
                }
            }
        }
    }
    SavedPlayersStore_SetSourceIndices((S2C712C *)(arg0 + 0x5970), M2C_FIELD(arg0, s32 *, 0x2944), M2C_FIELD(arg0, s32 *, 0x2948), n,
                (s32 *)(arg0 + 0x58E0));
    return 1;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" u8 Player_GetMainPosition(s32 arg0);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* One side of the screen: the page it shows and its 15 players. */
struct List2D8B1C { s32 x0; s32 page; u8 pad8[0x360 - 8]; u8 players[15][0xE4]; };
struct Screen2D8B1C {
    u8 pad0[0x36B8];
    s32 row;
    u8 pad36BC[0x3750 - 0x36BC];
    struct { s32 x0; s32 page; u8 pad8[0x10B8]; } list[2];
    struct { s32 side; s32 x4; s32 place; } hold;
    u8 pad58DC[0x5970 - 0x58DC];
    u8 teams[4];
};
extern "C" {
s32 PlayerMoveMenu_IsBlockOneRole(u8 *self);
s32 PlayerMoveMenu_IsOverPickedBlock(void *arg0);
}
/* May what the cursor is on be picked up (moving = 0) or take the held players? why = number of the message. */
extern "C" s32 PlayerMoveMenu_CanPick(void *arg0, s32 moving, s32 *why) {
    void *at;
    s32 ok = 1;
    void *held;
    void *other;
    s32 side = PlayerMoveMenu_GetCursorList(((Screen2D8B1C *)arg0));
    s32 off = side * 0x10C0;
    List2D8B1C *list = (List2D8B1C *)((u8 *)((Screen2D8B1C *)arg0)->list + off);
    s32 state = (s32)SavedPlayersStore_GetSlotState(((Screen2D8B1C *)arg0)->teams, side);
    if (state == 5) return 0;
    if ((u16)(((Screen2D8B1C *)arg0)->row * 3 + *(s32 *)((u8 *)arg0 + off + 0x3754) * 15) >= 200) return 0;
    if (moving == 0) {
        if (PlayerMoveMenu_IsBlankPlayer(list->players[PlayerMoveMenu_GetCursorCell(((Screen2D8B1C *)arg0))])) {
            ok = 0;
        } else {
            switch (PlayerMoveMenu_GetAction(((Screen2D8B1C *)arg0))) {
            case 3:
                if (state != 0) {
                    ok = 0;
                    if (why) *why = 5;
                }
                break;
            case 4:
                if (state != 0) {
                    ok = 0;
                    if (why) *why = 7;
                }
                break;
            }
        }
        if (!PlayerMoveMenu_IsBlockOneRole((u8 *)((Screen2D8B1C *)arg0))) {
            ok = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else {
        at = list->players[PlayerMoveMenu_GetCursorCell(((Screen2D8B1C *)arg0))];
        held = SavedPlayersStore_GetPlayer(((Screen2D8B1C *)arg0)->teams, ((Screen2D8B1C *)arg0)->hold.side, ((Screen2D8B1C *)arg0)->hold.place);
        switch (PlayerMoveMenu_GetAction(((Screen2D8B1C *)arg0))) {
        case 3:
            if (PlayerMoveMenu_IsBlankPlayer(at)) {
                other = PlayerMoveMenu_GetBlankPlayer((u16)(((Screen2D8B1C *)arg0)->list[PlayerMoveMenu_GetCursorList(((Screen2D8B1C *)arg0))].page * 15 + PlayerMoveMenu_GetCursorCell(((Screen2D8B1C *)arg0))));
                if (side == 0 && !(Player_GetMainPosition((s32)held) == 1 && Player_GetMainPosition((s32)other) == 1) && (Player_GetMainPosition((s32)held) == 1 || Player_GetMainPosition((s32)other) == 1)) {
                    ok = 0;
                    if (why) *why = 2;
                }
            } else if (state != 0) {
                ok = 0;
                if (why) *why = 5;
            } else if (((Player_GetMainPosition((s32)held) == 1 && Player_GetMainPosition((s32)at) != 1) || (Player_GetMainPosition((s32)held) != 1 && Player_GetMainPosition((s32)at) == 1))) {
                if (side == 0 || side == 1) {
                    ok = 0;
                    if (why) *why = 2;
                }
            } else {
                if (((Screen2D8B1C *)arg0)->hold.side == side && ((Screen2D8B1C *)arg0)->hold.place == list->page * 15 + PlayerMoveMenu_GetCursorCell(((Screen2D8B1C *)arg0))) ok = 0;
            }
            if (!PlayerMoveMenu_IsBlockOneRole((u8 *)((Screen2D8B1C *)arg0))) {
                    ok = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            if (PlayerMoveMenu_IsOverPickedBlock(((Screen2D8B1C *)arg0))) {
                    ok = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            if (PlayerMoveMenu_IsRolePlaceMismatch(((Screen2D8B1C *)arg0))) {
                ok = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 2:
            if (state == 0 || state == 4) {
                if (!PlayerMoveMenu_IsBlankPlayer(at)) {
                    if (side == 0 && ((Player_GetMainPosition((s32)at) == 1 && Player_GetMainPosition((s32)held) != 1) || (Player_GetMainPosition((s32)at) != 1 && Player_GetMainPosition((s32)held) == 1))) {
                        if (why) {
                            if (Player_GetMainPosition((s32)held) == 1) *why = 4;
                            else *why = 3;
                        }
                        ok = 0;
                    }
                } else if (PlayerMoveMenu_IsBlankPlayer(at) && PlayerMoveMenu_IsBlankPlayer(held)) {
                    ok = 0;
                } else if (Player_GetMainPosition((s32)held) != 1 && PlayerMoveMenu_IsBlankPlayer(at) && Player_GetMainPosition((s32)at) == 1) {
                    if (side == 0) {
                        ok = 0;
                        if (why) *why = 3;
                    }
                } else if (Player_GetMainPosition((s32)held) == 1 && PlayerMoveMenu_IsBlankPlayer(at) && Player_GetMainPosition((s32)at) != 1) {
                    if (side == 0) {
                        ok = 0;
                        if (why) *why = 4;
                    }
                }
                if (((Screen2D8B1C *)arg0)->hold.side == side && ((Screen2D8B1C *)arg0)->hold.place == list->page * 15 + PlayerMoveMenu_GetCursorCell(((Screen2D8B1C *)arg0))) ok = 0;
                if (!PlayerMoveMenu_IsBlockOneRole((u8 *)((Screen2D8B1C *)arg0))) {
                    ok = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
                if (PlayerMoveMenu_IsOverPickedBlock(((Screen2D8B1C *)arg0))) {
                    ok = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else if (state >= 1 && state <= 3) {
                ok = 0;
                if (why) *why = 6;
            }
            if (PlayerMoveMenu_IsRolePlaceMismatch(((Screen2D8B1C *)arg0))) {
                ok = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        }
    }
    return ok;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SavedPlayersStore_SetDestIndices(void *arg0, u32 n, s32 *src);
extern "C" u8 Player_GetMainPosition(s32 arg0);
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma opt_propagation off
/* A place of the board that is held: side, number and the numbers it covers. */
struct Hold2D90C4 { s32 side; s32 x4; s32 place; s32 xC; u32 covered[16]; };
struct Scene2D90C4 {
    u8 pad0[0x2944];
    s32 rows, columns;
    u8 pad294C[0x58D0 - 0x294C];
    Hold2D90C4 hold[2];
    u8 teams[4];
};
extern "C" s32 PlayerMoveMenu_ListCopyTargets(void *arg0) {
    s32 place;
    Scene2D90C4 *self = (Scene2D90C4 *)arg0;
    u16 first = (u16)self->hold[1].place;
    void *other;
    u32 count = 0;
    void *mine = SavedPlayersStore_GetPlayer(self->teams, self->hold[0].side, self->hold[0].place);
    for (s32 i = 0; i < 15; i++) {
        if (i < self->rows * self->columns) {
            if (self->hold[0].covered[i] != 0xFFFF) {
                for (s32 j = 0; j < self->rows; j++) {
                    for (s32 k = 0; (s32)k < self->columns; k++) {
                        s32 row = j * 5; s32 start = first + row; place = k + start;
                        if ((s32)place >= 200) continue;
                        if (SavedPlayersStore_GetPlayer(self->teams, self->hold[1].side, place) == 0) {
                        {
                        bool found = 0;
                        if (count >= 16) count = 15;
                        for (u32 n = 0; n < count; n++) {
                            u32 old = self->hold[1].covered[n];
                            if (old == (u32)place) found = 1;
                        }
                        if (self->hold[0].covered[i] - self->hold[0].place == k + row && !found) {
                            other = PlayerMoveMenu_GetBlankPlayer(place);
                            if (Player_GetMainPosition((s32)mine) == 1 && Player_GetMainPosition((s32)other) == 1) {
                                self->hold[1].covered[count++] = place; k = 200; j = 200;
                            } else if (Player_GetMainPosition((s32)mine) != 1 && Player_GetMainPosition((s32)other) != 1) {
                                self->hold[1].covered[count++] = place; k = 200; j = 200;
                            } else if (self->hold[1].side == 1) {
                                self->hold[1].covered[count++] = place; k = 200; j = 200;
                            }
                        }
                        }
                        } else {
                        {
                        bool found = 0;
                        if (count >= 16) count = 15;
                        for (u32 n = 0; n < count; n++) {
                            u32 old = self->hold[1].covered[n];
                            if (old == (u32)place) found = 1;
                        }
                        if (self->hold[0].covered[i] - self->hold[0].place == k + row && !found) {
                            other = PlayerMoveMenu_GetBlankPlayer(place);
                            if (Player_GetMainPosition((s32)mine) == 1 && Player_GetMainPosition((s32)other) == 1) {
                                self->hold[1].covered[count++] = place; k = 200; j = 200;
                            } else if (Player_GetMainPosition((s32)mine) != 1 && Player_GetMainPosition((s32)other) != 1) {
                                self->hold[1].covered[count++] = place; k = 200; j = 200;
                            } else if (self->hold[1].side == 1) {
                                self->hold[1].covered[count++] = place; k = 200; j = 200;
                            }
                        }
                        }
                        }
                    }
                }
            }
        } else {
            self->hold[0].covered[i] = 0xFFFF;
        }
    }
    SavedPlayersStore_SetDestIndices(self->teams, count, (s32 *)self->hold[1].covered);
    return 1;
}
#pragma opt_lifetimes reset
#pragma function_align reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SavedPlayersStore_SetDestIndices(void *arg0, u32 n, s32 *src);
extern "C" u8 Player_GetMainPosition(s32 arg0);
#pragma function_align 4
#pragma opt_common_subs off
/* A place of the board that is held: side, number and the numbers it covers. */
struct Hold2D93EC { s32 side; s32 x4; s32 place; s32 xC; s32 covered[16]; };
struct Scene2D93EC {
    u8 pad0[0x2944];
    s32 rows, columns;
    u8 pad294C[0x58D0 - 0x294C];
    Hold2D93EC hold[2];
    u8 teams[4];
};
extern "C" s32 PlayerMoveMenu_ListSwapTargets(void *arg0) {
    Scene2D93EC *self = (Scene2D93EC *)arg0;
    s32 first = (u16)self->hold[1].place;
    s32 place;
    s32 count = 0;
    s32 i;
    s32 j;
    for (i = 0; i < self->rows; i++) {
        for (j = 0; j < self->columns; j++) {
            if (first + i * 5 + j >= 200) return 0;
        }
    }
    for (s32 i = 0; i < self->rows; i++) {
        for (s32 j = 0; j < self->columns; j++) {
            place = first + i * 5 + j;
            if (SavedPlayersStore_GetPlayer(self->teams, self->hold[1].side, place) == 0) {
                s32 from = self->hold[0].place + (j + i * 5);
                if (from < 200 && SavedPlayersStore_GetPlayer(self->teams, self->hold[0].side, from) != 0) {
                    self->hold[1].covered[count] = place;
                }
                count++;
            } else {
                self->hold[1].covered[count++] = place;
            }
        }
    }
    count = 0;
    for (i = 0; i < self->rows; i++) {
        for (j = 0; j < self->columns; j++) {
            if (self->hold[1].place + (j + i * 5) < 200 && self->hold[0].place + (j + i * 5) < 200) {
                void *to = PlayerMoveMenu_GetBlankPlayer(self->hold[1].place + (j + i * 5));
                void *from = PlayerMoveMenu_GetBlankPlayer(self->hold[0].place + (j + i * 5));
                if (to != 0 && from != 0) {
                    if (Player_GetMainPosition((s32)to) != Player_GetMainPosition((s32)from) && self->hold[1].side == 0) {
                        self->hold[1].covered[ count ] = 0xFFFF;
                        self->hold[0].covered[ count ] = 0xFFFF;
                    }
                } else if (self->hold[1].side == 0) {
                    if (((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(self->hold[1].place + (j + i * 5)) != ((u32 (*)(s32))PlayerMoveMenu_IsPitcherPlace)(self->hold[0].place + (j + i * 5))) {
                        self->hold[1].covered[ count ] = 0xFFFF;
                        self->hold[0].covered[ count ] = 0xFFFF;
                    }
                }
                count++;
            }
        }
    }
    SavedPlayersStore_SetDestIndices(self->teams, count, self->hold[1].covered);
    return 1;
}
#pragma function_align reset
#pragma opt_common_subs reset
#pragma cplusplus reset




void PlayerMoveMenu_WaitNotice(void *arg0) {
    Popup_Get(arg0);
    if (fn_1_B8908() == 0) {
        M2C_FIELD(arg0, s32 *, 0x36AC) = M2C_FIELD(arg0, s32 *, 0x36B0);
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 PlayerMoveMenu_CopyToMatch(u8 *arg0) {
    s32 i;
    void *p;

    if (((VSub2D0964 *)(arg0 + 0x5970))->vf0C() == 0 || ((VSub2D0964 *)(arg0 + 0x5970))->vf0C() == 5) {
        if (((s32 (*)(u8 *))SavedPlayersStore_HasSlot0)(arg0 + 0x5970) != 0) {
            for (i = 0; i < 200; i++) {
                p = SavedPlayersStore_GetPlayer(arg0 + 0x5970, 0, i);
                if (PlayerMoveMenu_IsBlankPlayer(p) != 0) {
                    Player_Copy(gMatch + 0xECD0 + i * 0xE4, PlayerMoveMenu_GetBlankPlayer(i));
                } else {
                    Player_Copy(gMatch + 0xECD0 + i * 0xE4, p);
                }
            }
        }
        return 1;
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

void PlayerMoveMenu_StartExit(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x36AC) = 9;
}

/* Nothing in the game reads this table any more. */
const s32 lbl_1_rodata_25438[8] = { -1, 7, 6, 5, 4, 0x9A, 0x9B, 0x9C };

f32 PlayerMoveMenu_GetBlockWidth(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        return 98.0f;
    case 2:
        return 196.0f;
    case 3:
        return 294.0f;
    default:
        return 98.0f;
    }
}

f32 PlayerMoveMenu_GetBlockHeight(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
        return 28.0f;
    case 2:
        return 56.0f;
    case 3:
        return 84.0f;
    case 4:
        return 112.0f;
    case 5:
        return 140.0f;
    default:
        return 28.0f;
    }
}
#pragma cplusplus on
extern "C" u8 Player_GetMainPosition(s32 arg0);
#pragma dont_inline on
typedef struct { u8 pad0[0x3754]; struct { s32 page; u8 pad4[0x10BC]; } side[2]; } Scene2D9830;
/* Is everything on this page of the same kind? */
extern "C" s32 PlayerMoveMenu_IsBlockOneRole(u8 *self) {
    s32 m;
    u16 a;
    u16 b;
    u16 d;
    s32 i;
    u16 c;
    s32 base;
    s32 n;
    s32 j;
    s32 q;
    u16 place;
    s32 k;
    s32 q2;
    s32 same;
    base = (u16)(((Scene2D9830 *)self)->side[PlayerMoveMenu_GetCursorList(self)].page * 15 + ((s32 (*)(void *))PlayerMoveMenu_GetCursorCell)(self));
    same = 1;
    c = 0;
    b = 0;
    m = base;
    for (i = 0; i < *(s32 *)(self + 0x293C); m += 5, i++) {
        for (n = 0; n < *(s32 *)(self + 0x2940); n++) {
            place = n + m;
            if (place < 200) {
                s32 r = PlayerMoveMenu_IsPitcherPlace(place);
                if (r) c++;
                if (!r) b++;
            }
        }
    }
    if (c && b) same = 0;
    b = 0;
    d = 0;
    i = base;
    for (j = 0; j < *(s32 *)(self + 0x293C); i += 5, j++) {
        for (q = 0; q < *(s32 *)(self + 0x2940); q++) {
            place = q + i;
            if (place < 200) {
                void *player = SavedPlayersStore_GetPlayer(self + 0x5970, PlayerMoveMenu_GetCursorList(self), place);
                if (player) {
                    s32 r = ((u8 (*)(void *))Player_GetMainPosition)(player) == 1;
                    if (r) b++;
                    if (!r) d++;
                }
            }
        }
    }
    if (b && d) same = 0;
    d = 0;
    a = 0;
    i = base;
    for (k = 0; k < *(s32 *)(self + 0x293C); i += 5, k++) {
        for (q2 = 0; q2 < *(s32 *)(self + 0x2940); q2++) {
            u16 place = q2 + i;
            if (place < 200) {
                s32 r = PlayerMoveMenu_IsPitcherPlace(place);
                if (r) d++;
                if (!r) a++;
            }
        }
    }
    if (PlayerMoveMenu_GetCursorList(self) == 0 && d && a) same = 0;
    return same;
}
#pragma dont_inline reset
#pragma cplusplus reset


s32 SavePort_IsIdle(void *);
void PlayerMoveMenu_UpdateRemoteChoice(S2D9A58 *arg0) {
    if (SavePort_IsIdle(arg0->unk1A3B0) != 0) {
        if (Window_IsMoving(M2C_FIELD(arg0, void **, 0x36A8)) == 0) {
            if ((u32)TransferWindow_IsAccepted(M2C_FIELD(arg0, void **, 0x36A8)) == 1) {
                SavePort_SelectChannel(arg0->unk1A3B0, (u16)TransferWindow_GetChoice(M2C_FIELD(arg0, void **, 0x36A8)));
                if (M2C_FIELD(arg0, s32 *, 0x36B0) == 0xC) {
                    if (SavePort_IsIdle(arg0->unk1A3B0) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x36AC) = 0x15;
                    }
                } else {
                    if (SavePort_IsIdle(arg0->unk1A3B0) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x36AC) = 0x15;
                    }
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
            }
        }
    }
}

typedef struct S2D9EBC {
    u8 pad0[0x1A3B0];
    void *unk1A3B0;
    u8 pad1A3B4[0x1B0FC - 0x1A3B4];
    s32 unk1B0FC;
    s32 unk1B100;
} S2D9EBC;
extern void PlayerMoveMenu_ShowPagePlayers(void *, s32, void *, s32);
extern void PlayerMoveMenu_ReloadPlayers(void *);
extern s32 Window_IsMoving(void *);
extern s32 TransferWindow_IsYesChosen(void *);
extern void TransferWindow_HideRemoteLight(void *, s32, s32);
extern s32 SavePort_GetResult(void *);
extern void TransferWindow_SetKind(void *, s32);
extern void TransferWindow_OpenRemoteChoice(void *, s32, s32);
s32 SavePort_IsIdle(void *arg0) {
    s32 result = 0;
    if (*(s32 *)((u8 *)arg0 + 0x38) == 4 && *(s32 *)((u8 *)arg0 + 0x3C) == 0) {
        result = 1;
    }
    return result;
}

#pragma dont_inline on
void PlayerMoveMenu_UpdateReceiveConfirm(void *arg0) {
    if (Window_IsMoving(M2C_FIELD(arg0, void **, 0x36A8)) == 0) {
        if (TransferWindow_IsYesChosen(M2C_FIELD(arg0, void **, 0x36A8)) != 0) {
            SavePort_IsIdle(M2C_FIELD((u8 *)arg0 + 0x20000, void **, -0x5C50));
            M2C_FIELD(arg0, s32 *, 0x36AC) = 0x10;
        } else {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
        }
    }
}

#pragma dont_inline on
extern void *PlayerMoveList_GetPlayer(void *, s32);
extern void PlayerMoveMenu_PackPlayer(void *, void *, void *);
extern s32 RemoteSavePort_StartWrite(void *, s32, void *, s32);
#pragma dont_inline on
#pragma opt_loop_invariants off
void PlayerMoveMenu_UpdateSendConfirm(S2D9EBC *arg0) {
    u8 *upper;
    s32 i;
    if (Window_IsMoving(M2C_FIELD(arg0, void **, 0x36A8)) == 0) {
        if (TransferWindow_IsYesChosen(M2C_FIELD(arg0, void **, 0x36A8)) != 0) {
            if ((u32)SavePort_IsIdle(arg0->unk1A3B0) == 1) {
                upper = (u8 *)arg0 + 0x20000;
                for (i = 0; i < 15; i++) {
                    PlayerMoveMenu_PackPlayer(arg0, PlayerMoveList_GetPlayer((u8 *)arg0 + 0x4810, i), M2C_FIELD(upper, u8 **, -0x4F04) + i * 0xC8);
                }
                if (RemoteSavePort_StartWrite(arg0->unk1A3B0, 1, (void *)arg0->unk1B0FC, 0xBB8) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x36AC) = 0x11;
                }
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
        }
    }
}
#pragma opt_loop_invariants reset
void *PlayerMoveList_GetPlayer(void *arg0, s32 arg1) {
    return (u8 *)arg0 + arg1 * 0xE4 + 0x360;
}

#pragma cplusplus on
extern "C" void PlayerMoveMenu_OpenReceiveConfirm(S2D9EBC *arg0) {
    extern void TransferWindow_SetKind(void *, s32);
    extern void TransferWindow_OpenYesNo(void *, s32, s32);
    extern void TransferWindow_ShowQuestion(void *, s32);
    extern void TransferWindow_ShowArrow(void *, s32);
    extern void PlayerMoveMenu_ShowRemoteLists(void *);
    extern void MessageWindow_SetSize(void *, f32, f32);
    if ((u32)Window_IsMoving(M2C_FIELD(arg0, void **, 0x36A8)) != 1) {
        if (arg0->unk1B100 == 3) {
            if (M2C_FIELD(arg0, s32 *, 0x36B0) == 0xC) {
                ((VCls2D4A68 *)M2C_FIELD(arg0, void **, 0x36A8))->vf10(1);
                TransferWindow_OpenYesNo(M2C_FIELD(arg0, void **, 0x36A8), 1, 1);
                if (arg0->unk1B100 == 3) {
                    TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 3);
                } else if (arg0->unk1B100 != 3) {
                    TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 3);
                }
                TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 3);
                TransferWindow_ShowQuestion(M2C_FIELD(arg0, void **, 0x36A8), 3);
                TransferWindow_ShowArrow(M2C_FIELD(arg0, void **, 0x36A8), 1);
                MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 454.0f, 370.0f);
                MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 456.0f, 373.0f);
                PlayerMoveMenu_ShowRemoteLists(arg0);
                M2C_FIELD(arg0, s32 *, 0x36AC) = M2C_FIELD(arg0, s32 *, 0x36B0);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
        }
    }
}
#pragma cplusplus reset

extern void TransferWindow_OpenYesNo(void *, s32, s32);
extern void TransferWindow_ShowQuestion(void *, s32);
extern void TransferWindow_ShowArrow(void *, s32);
extern void PlayerMoveMenu_ShowRemoteLists(void *);
#pragma cplusplus on
extern "C" void PlayerMoveMenu_OpenSendConfirm(S2D9EBC *arg0) {
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1 && M2C_FIELD(arg0, s32 *, 0x36B0) != 0xC) {
        ((VCls2D4A68 *)M2C_FIELD(arg0, void **, 0x36A8))->vf10(1);
        TransferWindow_OpenYesNo(M2C_FIELD(arg0, void **, 0x36A8), 1, 1);
        if (arg0->unk1B100 == 3) {
            TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 4);
        } else if (arg0->unk1B100 != 3) {
            TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 4);
        }
        TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 4);
        TransferWindow_ShowQuestion(M2C_FIELD(arg0, void **, 0x36A8), 4);
        TransferWindow_ShowArrow(M2C_FIELD(arg0, void **, 0x36A8), 1);
        MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 454.0f, 370.0f);
        MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 456.0f, 373.0f);
        PlayerMoveMenu_ShowRemoteLists(arg0);
        M2C_FIELD(arg0, s32 *, 0x36AC) = M2C_FIELD(arg0, s32 *, 0x36B0);
    }
}
#pragma cplusplus reset

void PlayerMoveMenu_CheckFirstRemote(S2D9EBC *arg0) {
    extern s32 SavePort_GetResult(void *);
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        if (SavePort_GetResult(arg0->unk1A3B0) == 1) {
            TransferWindow_HideRemoteLight(M2C_FIELD(arg0, void **, 0x36A8), 0, 0);
        } else if (SavePort_GetResult(arg0->unk1A3B0) == 2) {
            TransferWindow_HideRemoteLight(M2C_FIELD(arg0, void **, 0x36A8), 0, 1);
        }
        SavePort_SelectChannel(arg0->unk1A3B0, 1);
        if (SavePort_IsIdle(arg0->unk1A3B0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 0x16;
        }
    }
}

#pragma cplusplus on
extern "C" void PlayerMoveMenu_CheckSecondRemote(S2D9EBC *arg0) {
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        if (SavePort_GetResult(arg0->unk1A3B0) == 1) {
            TransferWindow_HideRemoteLight(M2C_FIELD(arg0, void **, 0x36A8), 1, 0);
        } else if (SavePort_GetResult(arg0->unk1A3B0) == 2) {
            TransferWindow_HideRemoteLight(M2C_FIELD(arg0, void **, 0x36A8), 1, 1);
        }
        MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 444.0f, 167.0f);
        MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x36A8), 414.0f, 127.0f);
        TransferWindow_SetKind(M2C_FIELD(arg0, void **, 0x36A8), 5);
        ((VCls2D4A68 *)M2C_FIELD(arg0, void **, 0x36A8))->vf10(1);
        TransferWindow_OpenRemoteChoice(M2C_FIELD(arg0, void **, 0x36A8), 1, 1);
        M2C_FIELD(arg0, s32 *, 0x36AC) = 0xB;
    }
}
#pragma cplusplus reset

void PlayerMoveMenu_StartRemoteRead(S2D9EBC *arg0) {
    extern u32 TransferWindow_GetChoice(void *);
    extern s32 RemoteSavePort_StartRead(void *, s32, void *, s32);
    extern s32 RemoteSavePort_StartQuietRead(void *, s32, void *, s32);
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        SavePort_SelectChannel(arg0->unk1A3B0, (u16)TransferWindow_GetChoice(M2C_FIELD(arg0, void **, 0x36A8)));
        if (M2C_FIELD(arg0, s32 *, 0x36B0) == 0xC) {
            if (RemoteSavePort_StartRead(arg0->unk1A3B0, 1, (void *)arg0->unk1B0FC, 0xBB8) != 0) {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x17;
            }
        } else {
            memset((void *)arg0->unk1B0FC, 0, 0xBB8);
            if (RemoteSavePort_StartQuietRead(arg0->unk1A3B0, 1, (void *)arg0->unk1B0FC, 0xBB8) != 0) {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x13;
            }
        }
    }
}

void PlayerMoveMenu_ReadRemoteKind(S2D9EBC *arg0) {
    extern s32 SavePort_GetRemoteDataKind(void *);
    extern s32 RemoteSavePort_StartQuietRead(void *, s32, void *, s32);
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        if (M2C_FIELD(arg0, s32 *, 0x36B0) == 0xC) {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
            arg0->unk1B100 = SavePort_GetRemoteDataKind(arg0->unk1A3B0);
            switch (arg0->unk1B100) {
            case 0:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            case 4:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            default:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            }
        } else {
            arg0->unk1B100 = SavePort_GetRemoteDataKind(arg0->unk1A3B0);
            switch (arg0->unk1B100) {
            case 0:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            case 4:
                memset((void *)arg0->unk1B0FC, 0, 0xD48);
                if (RemoteSavePort_StartQuietRead(arg0->unk1A3B0, 2, (void *)arg0->unk1B0FC, 0xD48) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                }
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            default:
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0x12;
                break;
            }
        }
    }
}

s32 RemoteSaveBlock_GetDataKind(void *);
s32 SavePort_GetRemoteDataKind(void *arg0) {
    return RemoteSaveBlock_GetDataKind((u8 *)arg0 + 0x94);
}

s32 RemoteSaveBlock_GetDataKind(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1DC);
}

void PlayerMoveMenu_PickRemoteConfirm(S2D9EBC *arg0) {
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        if (M2C_FIELD(arg0, s32 *, 0x36B0) == 0xC) {
            if (arg0->unk1B100 == 0) {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
            } else if (arg0->unk1B100 == 3) {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0xE;
            } else {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
            }
        } else if ((u32)arg0->unk1B100 <= 1) {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 0xF;
        } else {
            ((s32 *)arg0)[0x36AC / 4] = 0xF;
        }
    }
}

void PlayerMoveMenu_WaitRemoteRead(S2D9EBC *arg0) {
    extern s32 SavePort_GetResult(void *);
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        if (M2C_FIELD(arg0, s32 *, 0x36B0) == 0xC) {
            if (SavePort_GetResult(arg0->unk1A3B0) == 1) {
                arg0->unk1B100 = 3;
                M2C_FIELD(arg0, s32 *, 0x36AC) = 0xE;
            } else {
                M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
        }
    }
}

void PlayerMoveMenu_ReceivePlayers(S2D9EBC *arg0) {
    u8 *p = (u8 *)arg0 + 0x4810;
    if ((u32)SavePort_IsBusy(arg0->unk1A3B0) != 1) {
        SavedPlayersStore_ImportBatch((u8 *)arg0 + 0x5970, (u8 *)arg0->unk1B0FC);
        PlayerMoveMenu_ReadPagePlayers((S2D5AE4 *)arg0, p + 0x360, 1, 0);
        PlayerMoveMenu_ShowPagePlayers(arg0, 1, PlayerMoveList_GetPage(p), 0);
        PlayerMoveMenu_ReloadPlayers(arg0);
        M2C_FIELD(arg0, s32 *, 0x36AC) = 2;
        PlayerMoveMenu_ShowCursors(arg0);
    }
}

void PlayerMoveMenu_WaitSend(void *arg0) {
    if ((u32)SavePort_IsBusy(*(void **)((u8 *)arg0 + 0x1A3B0)) != 1) {
        *(s32 *)((u8 *)arg0 + 0x36AC) = 2;
        PlayerMoveMenu_ShowCursors(arg0);
    }
}
#pragma dont_inline reset

#pragma optimize_for_size on
void PlayerMoveMenu_PackPlayer(void *arg0, void *arg1, void *arg2) {
    s32 buf[64] = {0};
    Player_WriteCodeWithStats(arg1, buf);
    Save_PackFields(buf, arg2, lbl_1_bss_F96C);
}
#pragma optimize_for_size reset

extern void *lbl_1_bss_F96C;
extern void Player_WriteCodeWithStats(void *, void *);
extern void Save_PackFields(void *, void *, void *);
extern s32 Save_UnpackFields(void *, void *, void *);
extern void Player_ReadCodeWithStats(void *, void *);
extern u8 Player_GetOrigin(void *);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern void *SavedPlayersStore_GetSlotState(void *, s32);
extern void PlayerMoveMenu_SetListState(void *, s32, void *);
extern s32 PlayerMoveMenu_IsBlankPlayer(void *);
s32 PlayerMoveMenu_UnpackPlayer(void *arg0, void *arg1, void *arg2) {
    s32 buf[64] = {0};
    s32 ret = Save_UnpackFields(arg1, buf, lbl_1_bss_F96C);
    Player_ReadCodeWithStats(arg2, buf);
    if (!Player_GetOrigin(arg2)) {
        Player_SetSavedNameLetter(arg2, 0, 0xFFFF);
    }
    return ret;
}

s32 PlayerMoveMenu_HasPlayersToSend(void *arg0) {
    u8 *p;
    u16 count = 0;
    s32 i;
    PlayerMoveMenu_SetListState(arg0, 1, SavedPlayersStore_GetSlotState((u8 *)arg0 + 0x5970, 1));
    p = (u8 *)arg0 + 0x4B70;
    for (i = 0; i < 15; i++, p += 0xE4) {
        if (PlayerMoveMenu_IsBlankPlayer(p)) {
            count++;
        }
    }
    return count != 15;
}

#pragma cplusplus on
extern "C" void PlayerMoveMenu_SetSendEnabled(u8 *arg0, int arg1) {
    ((VObj2D59C8 *)(arg0 + 0x3470))->vf10(arg1 == 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerMoveMenu_UpdateNotice(u8 *arg0) {
    (*(V2DA678 **)(arg0 + 0x3598))->vf10(1);
    if (Window_IsMoving(*(void **)(arg0 + 0x3598)) == 0) {
        *(s32 *)(arg0 + 0x36AC) = 2;
        (*(V2DA678 **)(arg0 + 0x3598))->vf10(0);
    }
}
#pragma cplusplus reset
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_25478[4] = { 183.0f, 477.0f, 448.0f, 0.0f };
void *lbl_1_data_739EC[55] = {
    0, 0, (void *)PlayerMoveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PlayerMoveMenu_Release, (void *)PlayerMoveMenu_Init, (void *)Screen_AreFilesReady, (void *)PlayerMoveMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayerMoveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayerMoveMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerMoveMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PlayerMoveMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
