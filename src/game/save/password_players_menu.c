/* Functions from 0x002C4774 to 0x002DA6E8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *memset(void *, int, u32);
typedef struct { u8 b[15]; } T2D20F0;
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
extern const f32 s_pageWidth;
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
extern void PlayerMoveMenu_BuildParts(void *);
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

/* files this screen loads */
const s32 screenFiles2CDC80[5] = { 0x29F, 0x689, 0x7BF, 0x60E, 0 };
/* order buttons, with and without the second page */
const s32 lbl_1_rodata_251D4[3] = { 1, 2, 3 };
const s32 lbl_1_rodata_251E0[3] = { 1, 2, 3 };
u16 emptyText2CE080[4] = { 0xFFFF };
s32 cardParts2CE080[30] = { 0x40013220, 0x400132B0, 0x40013340, 0x400133D0, 0x40013460, 0x400134F0, 0x40013580, 0x40013658, 0x400136A0, 0x400136E8, 0x40013730, 0x40013778, 0x400137C0, 0x40013268, 0x400132F8, 0x40013388, 0x40013418, 0x400134A8, 0x40013538, 0x400135C8, 0x400139B8, 0x40013808, 0x40013850, 0x40013898, 0x400138E0, 0x40013928, 0x40013970, 0x40013610, 0x40013A00, 0 };
/* point the camera looks from, and scroll steps */
f32 camX2CE080 = 322.0f;
f32 camY2CE080 = 512.0f;
f32 camZ2CE080 = 410.0f;
f32 scrollDown2CE080 = 30.0f;
f32 scrollUp2CE080 = -30.0f;
u8 depthTest2CE080 = 1;
u8 depthWrite2CE080 = 1;
/* Creates the saved custom players browser and password display screen. */
u8 *PasswordPlayersMenu_New(void *arg0) {
    u8 *p = Memory_NewInHeap(0x258E0, 1);
    if (p != 0) {
        p = PasswordPlayersMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    p[0x258D3] = 1;
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_73870[];
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void MenuScreen_Create(void *);
extern void SavedPlayersStore_Create(void *);
extern void ListCursor_Create(void *);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetVerticalMode(void *, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);
extern void fn_1_C7D24(void *, s32);
extern void fn_1_C7D2C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
typedef struct { s32 a, b; } Pair2CD444;
typedef struct {
    void *vt;
    u8 pad4[0x2934];
    s32 x2938[32];
    u8 pad29b8[0x29c0 - 0x29b8];
    u8 x29c0[0x2aa0 - 0x29c0];
    u8 x2aa0[0x380];
    s32 x2e20[4];
    u8 x2e30[0x400];
    s32 x3230;
    u8 pad3234[0xc];
    u8 x3240[0x1e00];
    s32 x5040;
    u8 pad5044[0xc];
    u8 x5050[0x100];
    s32 x5150;
    u8 pad5154[0xc];
    u8 x5160[0x100];
    s32 x5260;
    s32 x5264;
    u8 pad5268[8];
    u8 x5270[0xe0];
    u8 x5350[0xf0];
    u8 x5440[0x6c];
    u8 x54ac;
    u8 pad54ad[3];
    s32 x54b0;
    s32 x54b4, x54b8, x54bc;
    u8 x54c0, x54c1;
    u8 pad54c2[2];
    s32 x54c4, x54c8, x54cc, x54d0, x54d4;
    s32 x54d8[4];
    u8 pad54e8[8];
    u8 x54f0[0x55d4 - 0x54f0];
    f32 x55d4[4], x55e4[4], x55f4[4], x5604[4];
    f32 x5614, x5618;
    s32 x561c, x5620, x5624;
    u8 pad5628[0x25288 - 0x5628];
    Pair2CD444 pairs[200];
} Obj2CD444;
/* Initializes the saved custom players browser and password display screen. */
void *PasswordPlayersMenu_Create(void *arg0) {
    Obj2CD444 *self = (Obj2CD444 *)arg0;
    s32 i;
    u8 *p = (u8 *)self;
    MenuScreen_Create(self);
    self->vt = ((char *)lbl_1_data_73870);
    Pane_Create(self->x29c0);
    __construct_array(self->x2aa0, Pane_Create, Pane_Destroy, 0xe0, 4);
    __construct_array(self->x2e30, Picture_Create, Picture_Destroy, 0x100, 4);
    self->x3230 = 0;
    __construct_array(self->x3240, Picture_Create, Picture_Destroy, 0x100, 0x1e);
    self->x5040 = 0;
    Picture_Create(self->x5050);
    self->x5150 = 0;
    Picture_Create(self->x5160);
    self->x5264 = 0;
    Pane_Create(self->x5270);
    Pane_Create(self->x5350);
    ListCursor_Create(self->x5440);
    self->x54c4 = 0;
    self->x54c8 = 0;
    self->x54cc = 0;
    self->x54d0 = 0;
    self->x54d4 = 0;
    Pane_Create(self->x54f0);
    SavedPlayersStore_Create(p + 0x5628);
    __construct_array(p + 0x20000 - 0x5f98, Player_Create, Player_Destroy, 0xe4, 0xc8);
    self->x5620 = 1;
    self->x5624 = 0;
    self->x54b4 = 0;
    self->x54b8 = 0;
    self->x54bc = 0;
    self->x54c0 = 0;
    p[0x258d0] = 1;
    ListCursor_SetOrientation(self->x5440, 1);
    fn_1_8216C(self->x5440, 0);
    ListCursor_SetVerticalMode(self->x5440, 2);
    ListCursor_SetHorizontalMode(self->x5440, 0);
    ListCursor_SetVerticalMode(self->x5440, 2);
    fn_1_C7D24(self->x5440, 2);
    fn_1_C7D2C(self->x5440, 2);
    ListCursor_SetCount(self->x5440, 0xc);
    ListCursor_SetColumns(self->x5440, 4);
    ListCursor_SetIndex(self->x5440, 0);
    *(f32 *)(p + 0x1a064) = 0.0f;
    *(s32 *)(p + 0x5438) = 3;
    for (i = 0; i < 4; i++) {
        self->x55d4[i] = 0.0f;
        self->x55e4[i] = 0.0f;
        self->x55f4[i] = 0.0f;
        self->x5604[i] = 0.0f;
    }
    *(s32 *)(p + 0x258cc) = 0;
    *(s32 *)(p + 0x543c) = 0;
    self->x54b0 = 0;
    self->x561c = 0;
    *(s32 *)(p + 0x5430) = 0;
    *(s32 *)(p + 0x5434) = 0;
    for (i = 0; i < 4; i++) {
        self->x2e20[i] = 0;
        self->x54d8[i] = 0;
    }
    for (i = 0; i < 32; i++) self->x2938[i] = 0;
    for (i = 0; i < 200; i++) self->pairs[i].a = 0;
    self->x5260 = 0;
    self->x5614 = 0.0f;
    self->x5618 = 0.0f;
    self->x54ac = 0;
    *(s32 *)(p + 0x258c8) = 0;
    p[0x258d2] = 0;
    p[0x258d3] = 0;
    p[0x258d1] = 0;
    self->x54c1 = 0;
    return self;
}

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
class D2CD834 { public: virtual ~D2CD834(); };
struct S2CD834 { u8 p0[0x2938]; D2CD834 *a[0x20]; u8 p1[0x2e20 - 0x29b8]; D2CD834 *b[4]; };
extern "C" {
extern void *lbl_1_data_73870[];
void Player_Destroy(void *);
void SavedPlayersStore_Destroy(void *, s32);
void ListCursor_Destroy(void *);
void MenuScreen_Destroy(void *, s32);
void *Pane_Destroy(void *, int);
void Picture_Destroy(void *, s32);
void Memory_Delete(void *);
void __destroy_arr(void *, void *, s32, s32);
/* Destroys the saved custom players browser and password display screen. */
void *PasswordPlayersMenu_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        D2CD834 *n;
        s32 off;
        s32 i;
        *(char **)self = ((char *)lbl_1_data_73870);
        for (i = 0, off = 0, n = 0; i < 0x20; i++, off += 4) {
        if (*(D2CD834 **)(self + off + 0x2938) != 0) { if (*(D2CD834 **)(self + off + 0x2938) != 0) { delete *(D2CD834 **)(self + off + 0x2938); *(D2CD834 **)(self + off + 0x2938) = n; } }
        }
        if (*(D2CD834 **)(self + 0x54d0) != 0) { if (*(D2CD834 **)(self + 0x54d0) != 0) { delete *(D2CD834 **)(self + 0x54d0); *(D2CD834 **)(self + 0x54d0) = 0; } }
        if (*(D2CD834 **)(self + 0x54d4) != 0) { if (*(D2CD834 **)(self + 0x54d4) != 0) { delete *(D2CD834 **)(self + 0x54d4); *(D2CD834 **)(self + 0x54d4) = 0; } }
        if (*(D2CD834 **)(self + 0x5264) != 0) { if (*(D2CD834 **)(self + 0x5264) != 0) { delete *(D2CD834 **)(self + 0x5264); *(D2CD834 **)(self + 0x5264) = 0; } }
        if (*(D2CD834 **)(self + 0x3230) != 0) { if (*(D2CD834 **)(self + 0x3230) != 0) { delete *(D2CD834 **)(self + 0x3230); *(D2CD834 **)(self + 0x3230) = 0; } }
        for (i = 0, off = 0, n = 0; i < 4; i++, off += 4) {
        if (*(D2CD834 **)(self + off + 0x2e20) != 0) { if (*(D2CD834 **)(self + off + 0x2e20) != 0) { delete *(D2CD834 **)(self + off + 0x2e20); *(D2CD834 **)(self + off + 0x2e20) = n; } }
        }
        if (*(D2CD834 **)(self + 0x54d8) != 0) { if (*(D2CD834 **)(self + 0x54d8) != 0) { delete *(D2CD834 **)(self + 0x54d8); *(D2CD834 **)(self + 0x54d8) = 0; } }
        if (*(D2CD834 **)(self + 0x54dc) != 0) { if (*(D2CD834 **)(self + 0x54dc) != 0) { delete *(D2CD834 **)(self + 0x54dc); *(D2CD834 **)(self + 0x54dc) = 0; } }
        if (*(D2CD834 **)(self + 0x54e0) != 0) { if (*(D2CD834 **)(self + 0x54e0) != 0) { delete *(D2CD834 **)(self + 0x54e0); *(D2CD834 **)(self + 0x54e0) = 0; } }
        if (*(D2CD834 **)(self + 0x54e4) != 0) { if (*(D2CD834 **)(self + 0x54e4) != 0) { delete *(D2CD834 **)(self + 0x54e4); *(D2CD834 **)(self + 0x54e4) = 0; } }
        if (*(D2CD834 **)(self + 0x5150) != 0) { if (*(D2CD834 **)(self + 0x5150) != 0) { delete *(D2CD834 **)(self + 0x5150); *(D2CD834 **)(self + 0x5150) = 0; } }
        if (*(D2CD834 **)(self + 0x5040) != 0) { if (*(D2CD834 **)(self + 0x5040) != 0) { delete *(D2CD834 **)(self + 0x5040); *(D2CD834 **)(self + 0x5040) = 0; } }
        if (*(D2CD834 **)(self + 0x54c4) != 0) { if (*(D2CD834 **)(self + 0x54c4) != 0) { delete *(D2CD834 **)(self + 0x54c4); *(D2CD834 **)(self + 0x54c4) = 0; } }
        if (*(D2CD834 **)(self + 0x54c8) != 0) { if (*(D2CD834 **)(self + 0x54c8) != 0) { delete *(D2CD834 **)(self + 0x54c8); *(D2CD834 **)(self + 0x54c8) = 0; } }
        __destroy_arr(self + 0x1a068, (void *)Player_Destroy, 0xe4, 0xc8);
        SavedPlayersStore_Destroy(self + 0x5628, -1);
        Pane_Destroy(self + 0x54f0, -1);
        ((void (*)(void *, s32))ListCursor_Destroy)(self + 0x5440, -1);
        Pane_Destroy(self + 0x5350, -1);
        Pane_Destroy(self + 0x5270, -1);
        Picture_Destroy(self + 0x5160, -1);
        Picture_Destroy(self + 0x5050, -1);
        __destroy_arr(self + 0x3240, (void *)Picture_Destroy, 0x100, 0x1e);
        __destroy_arr(self + 0x2e30, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(self + 0x2aa0, (void *)Pane_Destroy, 0xe0, 4);
        Pane_Destroy(self + 0x29c0, -1);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma pop


#pragma cplusplus on
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_16070(void *, s32);
/* Initializes the saved custom players screen and clears screen flags. */
extern "C" void PasswordPlayersMenu_Init(VObj2CDC34 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
void fn_1_2CDC7C(void *arg0) {
    fn_1_E4D1C(arg0);
}

/* Requests the graphics archives needed by the saved custom players screen. */
void PasswordPlayersMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles2CDC80, 1);
    Screen_SetState(arg0, 2);
}

extern u8 lbl_1_rodata_251F0[];
#pragma cplusplus on
extern "C" s32 Input_GetControllerType(s32);
extern "C" void *ButtonCodeTask_New(void *, s32);
extern "C" void ButtonCodeTask_SetCode(void *, s32, u8 *);
extern "C" void PasswordPlayersMenu_Build(void *);
extern "C" void SavedPlayersStore_Init(s32 *arg0, void *arg1, s32 arg2);
#pragma dont_inline on
#pragma legacy_struct_alignment on
/* Builds the saved custom players screen, initializes its player store, and registers the hidden MLB-mode button
   code. */
extern "C" void PasswordPlayersMenu_BuildStep(void *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    u8 t[] = { 0, 0, 1, 1, 2, 3, 2, 3, 5, 4, 14 };
    if (Input_GetControllerType(0) == 1) {
        t[8] = 4;
        t[9] = 5;
    }
    *(void **)((u8 *)arg0 + 0x5260) = ButtonCodeTask_New(arg0, 0);
    ButtonCodeTask_SetCode(*(void **)((u8 *)arg0 + 0x5260), 0, t);
    PasswordPlayersMenu_Build(arg0);
    SavedPlayersStore_Init((s32 *)((u8 *)arg0 + 0x5628), arg0, 1);
    Screen_SetState(arg0, 5);
}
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
void fn_1_2CDDDC(void) {
}

extern void *Memory_NewInHeap(s32, s32);
extern void *PasswordPlayersMenu_Create(void *);
void fn_1_2CDDE0(void) {
}
#pragma cplusplus on
extern "C" void SavedPlayersStore_SetPaused(u8 *arg0, u8 arg1);
extern "C" s32 SavedPlayersStore_IsJobBusy(void **arg0);
extern "C" s32 SavedPlayersStore_IsBusy(u8 *arg0);
class V2CDDE4 {
public:
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
};
/* Updates the active state of the saved custom players screen and reloads when save data changes. */
extern "C" void PasswordPlayersMenu_Update(u8 *self) {
    extern s32 SavedPlayersStore_PollStatus(u8 *);
    s32 r;
    Screen_Update(self);
    switch (*(u32 *)(self + 0x5620)) {
    case 0: ((V2CDDE4 *)self)->s0(); break;
    case 1: ((V2CDDE4 *)self)->s1(); break;
    case 2: ((V2CDDE4 *)self)->s2(); break;
    case 3: ((V2CDDE4 *)self)->s3(); break;
    case 4: ((V2CDDE4 *)self)->s4(); break;
    case 5: ((V2CDDE4 *)self)->s5(); break;
    case 6: ((V2CDDE4 *)self)->s6(); break;
    case 7: ((V2CDDE4 *)self)->s7(); break;
    case 8: ((V2CDDE4 *)self)->s8(); break;
    case 9: ((V2CDDE4 *)self)->s9(); break;
    case 10: ((V2CDDE4 *)self)->s10(); break;
    case 11: ((V2CDDE4 *)self)->s11(); break;
    case 12: ((V2CDDE4 *)self)->s12(); break;
    case 13: ((V2CDDE4 *)self)->s13(); break;
    case 14: ((V2CDDE4 *)self)->s14(); break;
    }
    if (SavedPlayersStore_IsBusy(self + 0x5628) == 0 && SavedPlayersStore_IsJobBusy((void **)(self + 0x5628)) == 0 && (u32)(*(s32 *)(self + 0x5620) - 0xd) > 1 && self[0x54c0] == 0) {
        if (*(s32 *)(self + 0x5620) == 1 && self[0x258d0] == 0) {
            SavedPlayersStore_PollStatus(self + 0x5628);
            if (SavedPlayersStore_IsBusy(self + 0x5628) == 0 && SavedPlayersStore_IsJobBusy((void **)(self + 0x5628)) == 0) {
                *(s32 *)(self + 0x5624) = 0;
                *(s32 *)(self + 0x5620) = 0xd;
            }
        } else {
            r = SavedPlayersStore_PollStatus(self + 0x5628);
            if ((u32)(r & 4) != 4) {
                if (self[0x258d2] == 1 || (*(u32 *)(self + 0x258c8) & 1) != (u32)(r & 1)) {
                    *(s32 *)(self + 0x258c8) = r;
                    self[0x258d2] = 0;
                    self[0x258d0] = 0;
                    SavedPlayersStore_SetPaused(self + 0x5628, 1);
                }
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct V2CE080 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct I2CE080 { virtual void v08(); virtual void v0C(); virtual void vf10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void vf4C(u16 *, s32, s32); };
typedef struct { u16 v[6]; } T2CE080;
typedef struct { u8 pad[0x2938]; void *items[32]; } W2CE080;
extern "C" {
s32 Input_GetControllerType(s32);
void *Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);
void *PasswordGrid_New(void *);
void *Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetTreeRect(void *, void *);
void Pane_SetClipping(void *, u8);
void Pane_SetRectTransformed(void *, u8);
void Pane_ShowIfOnScreen(void *, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetPosXY(void *, f32, f32);
s16 *FileData_GetAddress(s32, s32);
s16 *Layout_GetPlace(s32, s32);
void *PlayerPlate_New(void *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, f32, s32, s32, s32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void HelpBox_SetText(void *, void *);
void *DataMenu_GetText(s32);
void *PlayerSheet_CreateIn(void *, void *);
void PlayerSheet_ShowPlayer(void *, s32);
void PlayerSheet_SetFilled(void *, s32);
void PlayerSheet_SetInputLocked(void *, int);
void PlayerSheet_SetAllowPageSwitch(void *, s32);
void *PlayerSheet_GetNode(void *);
void PlayerSheet_SetVisible(void *, s32);
void fn_1_DB74(void *, s32);
void *SurfBuilder_Create(s32);
s32 Input_GetButtonPicture(s32, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void Picture_Load(void *, s32, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void fn_1_4C488(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_SetKind(void *, s32);
void Screen_AddHelpItem(void *, s32);
}
extern f32 lbl_1_bss_F860;
#pragma legacy_struct_alignment on
static inline void Cam2CE080(u8 *self) {
    u8 buf[16];
    Pane_SetTreeRect(self + 0x5270, Math_SetRect(buf, lbl_1_bss_F860, camX2CE080, camY2CE080, camZ2CE080));
}
#pragma fp_contract off
/* Builds the password display grid, player plate grid, scroll bar, help boxes, detail card, dialogs, and action
   bar. */
extern "C" void PasswordPlayersMenu_Build(void *self_) {
    s32 mode;
    s32 i;
    s16 *p;
    u8 *self = (u8 *)self_;
    u8 *q;
    s32 *id;
    mode = Input_GetControllerType(0);
    Screen_AttachNode(self + 0x29C0, Screen_GetLayer(self, 7));
    Pane_SetRoot(self + 0x29C0, 0);
    Screen_AttachNode(self + 0x54F0, Screen_GetLayer(self, 5));
    Pane_SetRoot(self + 0x54F0, 1);
    ((V2CE080 *)(self + 0x54F0))->vf10(0);
    Screen_AttachNode(self + 0x2AA0, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self + 0x2AA0, 0);
    Screen_AttachNode(self + 0x2B80, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self + 0x2B80, 1);
    ((V2CE080 *)(self + 0x2B80))->vf10(0);
    Screen_AttachNode(self + 0x2C60, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self + 0x2C60, 1);
    ((V2CE080 *)(self + 0x2C60))->vf10(0);
    Pane_SetRoot(*(void **)(self + 0x3230) = PasswordGrid_New(self + 0x54F0), 0);
    Pane_SetY(*(void **)(self + 0x3230), -8.0f);
    lbl_1_bss_F860 = 0.0f;
    camX2CE080 = 322.0f;
    camY2CE080 = 512.0f;
    camZ2CE080 = 410.0f;
    Screen_AttachNode(self + 0x5270, self + 0x2AA0);
    Pane_SetRoot(self + 0x5270, 0);
    Pane_SetClipping(self + 0x5270, depthTest2CE080);
    Pane_SetRectTransformed(self + 0x5270, depthWrite2CE080);
    Cam2CE080(self);
    Screen_AttachNode(self + 0x5350, self + 0x5270);
    Pane_SetRoot(self + 0x5350, 0);
    p = FileData_GetAddress(0x60E, 0x4001D0FC);
    *(f32 *)(self + 0x1A058) = p[0];
    *(f32 *)(self + 0x1A05C) = p[1];
    p = FileData_GetAddress(0x60E, 0x4001D100);
    *(f32 *)(self + 0x1A060) = (f32)p[0] - *(f32 *)(self + 0x1A058);
    p = FileData_GetAddress(0x60E, 0x4001D104);
    *(f32 *)(self + 0x1A064) = (f32)p[1] - *(f32 *)(self + 0x1A05C);
    Pane_SetY(self + 0x5350, -*(f32 *)(self + 0x1A064));
    {
        T2CE080 t = { 0x00DF, 0x0110, 0x0108, 0x0108, 0x0114, 0xFFFF };
        for (i = 0; i < 32; i++) {
            Pane_SetRoot(((W2CE080 *)self)->items[i] = PlayerPlate_New(self + 0x5350, 1), 0);
            Pane_SetX(((W2CE080 *)self)->items[i], *(f32 *)(self + 0x1A058) + (f32)(i % 4) * *(f32 *)(self + 0x1A060));
            Pane_SetY(((W2CE080 *)self)->items[i], *(f32 *)(self + 0x1A05C) + (f32)(i / 4) * *(f32 *)(self + 0x1A064));
            ((I2CE080 *)((W2CE080 *)self)->items[i])->vf4C(t.v, 0, 6);
            Pane_ShowIfOnScreen(((W2CE080 *)self)->items[i], 0.0f);
            ((I2CE080 *)((W2CE080 *)self)->items[i])->vf10(0);
        }
    }
    if (mode == 1) {
        *(void **)(self + 0x54C4) = Screen_CreateButtonIcon(self + 0x2AA0, 8);
    } else {
        *(void **)(self + 0x54C4) = Screen_CreateButtonIcon(self + 0x2AA0, 0);
    }
    Pane_SetRoot(*(void **)(self + 0x54C4), 0);
    if (mode == 1) {
        p = Layout_GetPlace(0x60E, 0x4001D0EC);
    } else {
        p = Layout_GetPlace(0x60E, 0x4001D6C4);
    }
    Pane_SetX(*(void **)(self + 0x54C4), p[0]);
    Pane_SetY(*(void **)(self + 0x54C4), p[1]);
    (*(V2CE080 **)(self + 0x54C4))->vf10(0);
    if (mode == 1) {
        *(void **)(self + 0x54C8) = Screen_CreateButtonIcon(self + 0x2AA0, 9);
    } else {
        *(void **)(self + 0x54C8) = Screen_CreateButtonIcon(self + 0x2AA0, 1);
    }
    Pane_SetRoot(*(void **)(self + 0x54C8), 0);
    if (mode == 1) {
        p = Layout_GetPlace(0x60E, 0x4001D0F0);
    } else {
        p = Layout_GetPlace(0x60E, 0x4001D6C8);
    }
    Pane_SetX(*(void **)(self + 0x54C8), p[0]);
    Pane_SetY(*(void **)(self + 0x54C8), p[1]);
    (*(V2CE080 **)(self + 0x54C8))->vf10(0);
    *(void **)(self + 0x54CC) = ScrollBar_Add(self, self + 0x2AA0, 0, 0, 0, 0.125f, 0x58, 0, 0);
    p = Layout_GetPlace(0x60E, 0x4001D108);
    Pane_SetRoot(fn_1_10D1C(*(void **)(self + 0x54CC)), 0);
    ScrollBar_SetPos(*(void **)(self + 0x54CC), p[0], p[1]);
    Pane_SetRoot(*(void **)(self + 0x54D0) = HelpBox_New(self + 0x2C60, 0x100, 0x30), 0);
    HelpBox_SetLines(*(void **)(self + 0x54D0), 2);
    p = Layout_GetPlace(0x60E, 0x4001D6B0);
    Pane_SetPosXY(*(void **)(self + 0x54D0), 12.0f, (f32)(p[1] - 8));
    HelpBox_SetText(*(void **)(self + 0x54D0), DataMenu_GetText(1));
    Pane_SetRoot(*(void **)(self + 0x54D4) = HelpBox_New(self + 0x2B80, 0x100, 0x30), 0);
    HelpBox_SetLines(*(void **)(self + 0x54D4), 1);
    p = Layout_GetPlace(0x60E, 0x4001D6B0);
    Pane_SetPosXY(*(void **)(self + 0x54D4), 8.0f, (f32)(p[1] + 0x19));
    HelpBox_SetText(*(void **)(self + 0x54D4), DataMenu_GetText(1));
    *(void **)(self + 0x29B8) = PlayerSheet_CreateIn(self, self + 0x29C0);
    if (*(s32 *)(self + 0x25288) != 0) {
        PlayerSheet_ShowPlayer(*(void **)(self + 0x29B8), *(s32 *)(self + 0x25288));
    } else {
        PlayerSheet_SetFilled(*(void **)(self + 0x29B8), 0);
    }
    PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 1);
    PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29B8), 1);
    Pane_SetRoot(PlayerSheet_GetNode(*(void **)(self + 0x29B8)), 0);
    PlayerSheet_SetVisible(*(void **)(self + 0x29B8), 1);
    fn_1_DB74(*(void **)(self + 0x29B8), 0);
    *(void **)(self + 0x5040) = SurfBuilder_Create(0x40);
    if (mode == 1) {
        SurfBuilder_AddFromFileAtPlace(*(void **)(self + 0x5040), 0x1F, Input_GetButtonPicture(8, 0), 0x60E, 0x4001D0DC);
        SurfBuilder_AddFromFileAtPlace(*(void **)(self + 0x5040), 0x1F, Input_GetButtonPicture(9, 0), 0x60E, 0x4001D0E0);
    } else {
        SurfBuilder_AddFromFileAtPlace(*(void **)(self + 0x5040), 0x1F, Input_GetButtonPicture(8, 0), 0x60E, 0x4001D0D0);
        SurfBuilder_AddFromFileAtPlace(*(void **)(self + 0x5040), 0x1F, Input_GetButtonPicture(9, 0), 0x60E, 0x4001D0D4);
    }
    Screen_AttachNode(self + 0x5050, self + 0x2AA0);
    Pane_SetRoot(self + 0x5050, 0);
    Picture_SetData(self + 0x5050, SurfBuilder_Build(*(void **)(self + 0x5040), 1));
    ((V2CE080 *)(self + 0x5050))->vf10(0);
    *(void **)(self + 0x5264) = YesNoWindow_Add(self + 0x29C0, 1, 5, 0, 0);
    YesNoWindow_SetText(*(void **)(self + 0x5264), DataMenu_GetText(0), 1, 1, 0x19);
    (*(V2CE080 **)(self + 0x5264))->vf10(0);
    fn_1_4C488(*(void **)(self + 0x5264), 0);
    (*(V2CE080 **)(self + 0x5264))->vf10(0);
    {
        for (q = self + 0x3240, id = cardParts2CE080; *id != 0; q += 0x100, id++) {
            Screen_AttachNode(q, Screen_GetLayer(self, 0xB));
            Picture_Load(q, 0x60E, *id);
            Pane_SetRoot(q, 0);
            ((V2CE080 *)q)->vf10(0);
        }
    }
    SurfBuilder_AddGroup(*(void **)(self + 0x2E2C) = SurfBuilder_Create(0x40), 0x60E, 0x4001D974);
    Screen_AttachNode(self + 0x3130, self + 0x2B80);
    Pane_SetRoot(self + 0x3130, 0);
    Picture_SetData(self + 0x3130, SurfBuilder_Build(*(void **)(self + 0x2E2C), 1));
    SurfBuilder_AddGroup(*(void **)(self + 0x5150) = SurfBuilder_Create(0x40), 0x60E, 0x4001D654);
    Screen_AttachNode(self + 0x5160, self + 0x2B80);
    Pane_SetRoot(self + 0x5160, 0);
    Picture_SetData(self + 0x5160, SurfBuilder_Build(*(void **)(self + 0x5150), 1));
    ((V2CE080 *)(self + 0x5160))->vf10(0);
    *(void **)(self + 0x54D8) = CursorFrame_New(self + 0x2AA0, 0);
    CursorFrame_SetSize(*(void **)(self + 0x54D8), 98.0f, 28.0f);
    Pane_SetRoot(*(void **)(self + 0x54D8), 0);
    (*(V2CE080 **)(self + 0x54D8))->vf10(0);
    CursorFrame_SetKind(*(void **)(self + 0x54D8), 0);
    p = Layout_GetPlace(0x60E, 0x4001D0FC);
    *(f32 *)(self + 0x55D4) = p[0];
    *(f32 *)(self + 0x55E4) = p[1];
    *(void **)(self + 0x54DC) = CursorFrame_New(self + 0x2B80, 0);
    CursorFrame_SetSize(*(void **)(self + 0x54DC), 130.0f, 29.0f);
    Pane_SetRoot(*(void **)(self + 0x54DC), 0);
    (*(V2CE080 **)(self + 0x54DC))->vf10(0);
    CursorFrame_SetKind(*(void **)(self + 0x54DC), 0);
    p = Layout_GetPlace(0x60E, 0x4001D6B0);
    *(f32 *)(self + 0x55D8) = p[0] + 9;
    *(f32 *)(self + 0x55E8) = p[1] - 5;
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Pane_SetPosXY(*(void **)(self + 0x54DC), *(f32 *)(self + 0x55D8) + (f32)(*(s32 *)(self + 0x54B4) % 6 * 0x9D), *(f32 *)(self + 0x55E8) + (f32)(*(s32 *)(self + 0x54B4) / 6 * 0x1E));
}
#pragma fp_contract reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset



#pragma cplusplus on
/* Slides the custom player list grid onto the screen. */
extern "C" void PasswordPlayersMenu_SlideListIn(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        Pane_SetPosXY(arg0 + 0x2AA0, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2AA0);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2AA0, 1, 1, 0, 5);
        ((VCls2D4A68 *)(arg0 + 0x2AA0))->vf10(1);
        (*(VCls2D4A68 **)(arg0 + 0x54C4))->vf10(*(u8 *)(arg0 + 0x54C0));
        (*(VCls2D4A68 **)(arg0 + 0x54C8))->vf10(*(u8 *)(arg0 + 0x54C0));
        ((VCls2D4A68 *)(arg0 + 0x5050))->vf10(*(u8 *)(arg0 + 0x54C0));
        (*(s32 *)(arg0 + 0x5624))++;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            *(s32 *)(arg0 + 0x5620) = 1;
            *(s32 *)(arg0 + 0x5624) = 0;
            (*(VCls2D4A68 **)(arg0 + 0x54DC))->vf10(1);
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct V2CED3C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct N2CED3C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void m(s32, s32); };
struct S2D1618;
extern "C" {
void PasswordPlayersMenu_SortByPosition(struct S2D1618 *self);
void Popup_Get(void *);
s32 fn_1_B8908(void);
void PlayerSheet_SetInputLocked(void *, int);
void PlayerSheet_SetAllowPageSwitch(void *, s32);
s32 ListCursor_GetCount(void *);
u16 ListCursor_GetIndex(void *);
s32 ListCursor_GetColumn(void *);
void ListCursor_SetIndex(void *, s32);
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPageRows(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
void Pane_SetY(void *, f32);
void Pane_SetX(void *, f32);
f32 Pane_GetX(void *);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetChanged(void *, s32);
f32 Math_GetAbsoluteFloat(f32);
void PasswordPlayersMenu_RefreshPlates(u8 *);
void PasswordPlayersMenu_ShowSelected(u8 *, s32);
void PasswordPlayersMenu_ClearList(u8 *);
void PasswordPlayersMenu_LoadTeamPlayers(u8 *);
void PasswordPlayersMenu_SortByIndex(u8 *);

u8 CheatCode_IsTriggered(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32);
s32 Input_IsMinusPressed(s32); s32 Input_IsGroupRightPressed(s32); s32 Input_IsGroupLeftPressed(s32);
void ListCursor_MoveRight(void *); void ListCursor_MoveLeft(void *); void ListCursor_MoveUp(void *); void ListCursor_MoveDown(void *); void ListCursor_GetPreviousIndex(void *);
s32 ListCursor_IsAtBottom(void *);
void fn_1_DB74(void *, s32);
void Screen_SetState(void *, s32);
}
#pragma fp_contract off
/* Handles grid navigation, sorting, hidden MLB-team browsing, selection, and exit on the saved players list. */
extern "C" void PasswordPlayersMenu_UpdateList(u8 *self) {
    s32 n;
    s32 redraw;
    f32 next;
    Popup_Get(self);
    if (fn_1_B8908() != 0) {
        return;
    }
    redraw = 0;
    PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 0);
    PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29B8), 1);
    ((V2CED3C *)(self + 0x2AA0))->vf10(1);
    if (*(u8 *)(self + 0x54C0) == 1) {
        n = ListCursor_GetCount(self + 0x5440) / 4;
        ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
        if (ListCursor_GetCount(self + 0x5440) > n * 4) {
            n++;
        }
        {
            u16 cur = *(s32 *)(self + 0x54B0);
            ScrollBar_SetCount(*(void **)(self + 0x54CC), n);
            n = cur;
        }
        ScrollBar_SetPageRows(*(void **)(self + 0x54CC), 3);
        ScrollBar_SetPosition(*(void **)(self + 0x54CC), n + 2, 0);
    } else {
        n = ListCursor_GetCount(self + 0x5440) / 4;
        ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
        if (ListCursor_GetCount(self + 0x5440) > n * 4) {
            n++;
        }
        {
            u16 cur = *(s32 *)(self + 0x54B0);
            ScrollBar_SetCount(*(void **)(self + 0x54CC), n);
            n = cur;
        }
        ScrollBar_SetPageRows(*(void **)(self + 0x54CC), 3);
        ScrollBar_SetPosition(*(void **)(self + 0x54CC), n + 2, 0);
    }
    if (*(u8 *)(self + 0x54AC) != 0) {
        f32 target = -((f32)*(s32 *)(self + 0x54B0) * *(f32 *)(self + 0x1A064));
        f32 pos = *(f32 *)(self + 0x5614);
        if (pos < target) {
            next = 8.0f + pos;
            next = next < target ? next : target;
            { f32 a = *(f32 *)(self + 0x1A064); f32 d = next - target; Pane_SetY(self + 0x5350, scrollDown2CE080 + (-a + d)); }
            Pane_SetChanged(self + 0x5350, 1);
        } else {
            next = pos - 8.0f;
            next = next > target ? next : target;
            { f32 a = *(f32 *)(self + 0x1A064); f32 d = next - target; Pane_SetY(self + 0x5350, scrollUp2CE080 + (-a + d)); }
            Pane_SetChanged(self + 0x5350, 1);
        }
        if (next == target) {
            Pane_SetY(self + 0x5350, -*(f32 *)(self + 0x1A064));
            Pane_SetChanged(self + 0x5350, 1);
            PasswordPlayersMenu_RefreshPlates(self);
            *(u8 *)(self + 0x54AC) = 0;
        }
        *(f32 *)(self + 0x5614) = next;
        return;
    }
    if (*(u8 *)(self + 0x54C0) != 0 && *(s32 *)(self + 0x54BC) != 0) {
        f32 v;
        switch (*(s32 *)(self + 0x5624)) {
        case 0:
            v = Pane_GetX(self + 0x5350);
            if (*(s32 *)(self + 0x54BC) == 1) {
                f32 t = 128.0f + v;
                next = t > 512.0f ? 512.0f : t;
            } else {
                f32 t = v - 128.0f;
                next = t < -512.0f ? -512.0f : t;
            }
            Pane_SetX(self + 0x5350, next);
            if (512.0f == Math_GetAbsoluteFloat(next)) {
                ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
                (*(s32 *)(self + 0x5624))++;
                ListCursor_SetIndex(self + 0x5440, 0);
                *(s32 *)(self + 0x543C) = 0;
                *(s32 *)(self + 0x54B0) = 0;
                *(s32 *)(self + 0x561C) = 0;
                *(f32 *)(self + 0x5614) = 0.0f;
                *(f32 *)(self + 0x5618) = 0.0f;
                Pane_SetY(self + 0x5350, -*(f32 *)(self + 0x1A064));
            }
            break;
        case 1:
            if (*(s32 *)(self + 0x54BC) == 1) {
                Pane_SetX(self + 0x5350, -512.0f);
            } else {
                Pane_SetX(self + 0x5350, 512.0f);
            }
            ((void (*)(u8 *, s32))PasswordPlayersMenu_LoadTeamPlayers)(self, *(s32 *)(self + 0x5430));
            PasswordPlayersMenu_ShowSelected(self, ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440));
            (*(s32 *)(self + 0x5624))++;
            break;
        case 2:
            v = Pane_GetX(self + 0x5350);
            if (*(s32 *)(self + 0x54BC) == 1) {
                f32 t = 128.0f + v;
                next = t > 0.0f ? 0.0f : t;
            } else {
                f32 t = v - 128.0f;
                next = t < 0.0f ? 0.0f : t;
            }
            Pane_SetX(self + 0x5350, next);
            if (0.0f == Math_GetAbsoluteFloat(next)) {
                (*(s32 *)(self + 0x5624))++;
            }
            break;
        case 3:
            *(s32 *)(self + 0x54BC) = 0;
            *(s32 *)(self + 0x5624) = 0;
            break;
        }
        return;
    }
    if (((s32 (*)(void *, s32))CheatCode_IsTriggered)(*(void **)(self + 0x5260), 0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (*(u8 *)(self + 0x54C0) == 0) {
            *(u8 *)(self + 0x54C0) = 1;
            ListCursor_SetIndex(self + 0x5440, 0);
            *(s32 *)(self + 0x543C) = 0;
            *(s32 *)(self + 0x54B0) = 0;
            *(s32 *)(self + 0x561C) = 0;
            *(f32 *)(self + 0x5614) = 0.0f;
            *(f32 *)(self + 0x5618) = 0.0f;
            {
                ListCursor_SetIndex(self + 0x5440, *(s32 *)(self + 0x543C) * 4 + ListCursor_GetColumn(self + 0x5440));
            }
            *(s32 *)(self + 0x5430) = 0;
            PasswordPlayersMenu_ClearList(self);
            ((void (*)(u8 *, s32))PasswordPlayersMenu_LoadTeamPlayers)(self, *(s32 *)(self + 0x5430));
            PasswordPlayersMenu_ShowSelected(self, ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440));
            *(s32 *)(self + 0x54B0) = 0;
            *(s32 *)(self + 0x561C) = 0;
            Pane_SetY(self + 0x5350, -*(f32 *)(self + 0x1A064));
            (*(V2CED3C **)(self + 0x54C4))->vf10(*(u8 *)(self + 0x54C0));
            (*(V2CED3C **)(self + 0x54C8))->vf10(*(u8 *)(self + 0x54C0));
            ((V2CED3C *)(self + 0x5050))->vf10(*(u8 *)(self + 0x54C0));
        } else {
            ListCursor_SetIndex(self + 0x5440, 0);
            *(s32 *)(self + 0x543C) = 0;
            *(s32 *)(self + 0x54B0) = 0;
            *(s32 *)(self + 0x561C) = 0;
            *(f32 *)(self + 0x5614) = 0.0f;
            *(f32 *)(self + 0x5618) = 0.0f;
            *(u8 *)(self + 0x54C0) = 0;
            fn_1_DB74(*(void **)(self + 0x29B8), 0);
            (*(V2CED3C **)(self + 0x54C4))->vf10(*(u8 *)(self + 0x54C0));
            (*(V2CED3C **)(self + 0x54C8))->vf10(*(u8 *)(self + 0x54C0));
            ((V2CED3C *)(self + 0x5050))->vf10(*(u8 *)(self + 0x54C0));
            *(u8 *)(self + 0x258D2) = 1;
            return;
        }
    }
    if (Input_IsRightPressed(0) != 0) {
        if (*(s32 *)(self + 0x258CC) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            redraw = 1;
            ListCursor_MoveRight(self + 0x5440);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (*(s32 *)(self + 0x258CC) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            redraw = 1;
            ListCursor_MoveLeft(self + 0x5440);
        }
    } else if (Input_IsUpPressed(0) != 0) {
        if (*(s32 *)(self + 0x258CC) != 0) {
            n = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
            ListCursor_MoveUp(self + 0x5440);
            if (n != ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440)) {
                s32 k;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                k = *(s32 *)(self + 0x543C);
                if (k == 0) {
                    *(u8 *)(self + 0x54AC) = 1;
                    if (*(s32 *)(self + 0x54B0) != 0) {
                        (*(s32 *)(self + 0x54B0))--;
                    }
                    if (*(s32 *)(self + 0x561C) != 0) {
                        (*(s32 *)(self + 0x561C))--;
                    }
                } else if (k > 0) {
                    *(s32 *)(self + 0x543C) = k - 1;
                }
                redraw = 1;
            }
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (*(s32 *)(self + 0x258CC) != 0) {
            if (ListCursor_IsAtBottom(self + 0x5440) == 0) {
                ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
                n = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
                ListCursor_MoveDown(self + 0x5440);
                ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
                ListCursor_GetPreviousIndex(self + 0x5440);
                if (n != ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440)) {
                    s32 k;
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    k = *(s32 *)(self + 0x543C);
                    if (k == 2) {
                        *(u8 *)(self + 0x54AC) = 1;
                        (*(s32 *)(self + 0x54B0))++;
                        (*(s32 *)(self + 0x561C))++;
                    } else if (k < 2) {
                        *(s32 *)(self + 0x543C) = k + 1;
                    }
                    redraw = 1;
                }
            }
        }
    } else if (*(u8 *)(self + 0x54C0) != 0 && Input_IsGroupRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        redraw = 1;
        if (++*(s32 *)(self + 0x5430) > 29) {
            *(s32 *)(self + 0x5430) = 0;
        }
        *(s32 *)(self + 0x54BC) = 2;
    } else if (*(u8 *)(self + 0x54C0) != 0 && Input_IsGroupLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        redraw = 1;
        if (--*(s32 *)(self + 0x5430) < 0) {
            *(s32 *)(self + 0x5430) = 29;
        }
        *(s32 *)(self + 0x54BC) = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440) < 200 && *(s32 *)(self + 0x20000 + ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440) * 8 + 0x5288) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(s32 *)(self + 0x5620) = 2;
            PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        redraw = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 1);
        PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29B8), 0);
        if ((*(u32 *)(self + 0x258C8) & 1) == 1) {
            ((N2CED3C *)self)->m(0x1A1, 0);
            *(s32 *)(self + 0x5620) = 0xE;
        } else {
            ((N2CED3C *)self)->m(0x1A1, 0);
            Screen_SetState(self, 7);
        }
        redraw = 1;
    } else if (Input_IsMinusPressed(0) != 0) {
        if (*(u8 *)(self + 0x258D1) != 0) {
            *(u8 *)(self + 0x258D1) = 0;
            PasswordPlayersMenu_SortByIndex(self);
        } else {
            *(u8 *)(self + 0x258D1) = 1;
            PasswordPlayersMenu_SortByPosition((struct S2D1618 *)self);
        }
        PasswordPlayersMenu_RefreshPlates(self);
        PasswordPlayersMenu_ShowSelected(self, ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440));
    }
    *(s32 *)(self + 0x55D0) = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440);
    Pane_SetPosXY(*(void **)(self + 0x54D8), *(f32 *)(self + 0x55D4) + (f32)(ListCursor_GetColumn(self + 0x5440) * 0x62), *(f32 *)(self + 0x55E4) + *(f32 *)(self + 0x1A064) * (f32)*(s32 *)(self + 0x543C));
    if (*(s32 *)(self + 0x258CC) == 0) {
        (*(V2CED3C **)(self + 0x54D8))->vf10(0);
    } else {
        (*(V2CED3C **)(self + 0x54D8))->vf10(1);
    }
    if (redraw != 0) {
        PasswordPlayersMenu_ShowSelected(self, ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Checks whether a registered secret controller button sequence has just been completed. */
u8 CheatCode_IsTriggered(void *arg0, s32 arg1) {
    return M2C_FIELD((u8 *)arg0 + arg1, u8 *, 0x298);
}

#pragma cplusplus on
/* Slides the custom player list grid off screen before opening the player action menu. */
extern "C" void PasswordPlayersMenu_SlideListOut(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2AA0);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2AA0, 2, 1, 0, 5);
        (*(s32 *)(arg0 + 0x5624))++;
        (*(VCls2D4A68 **)(arg0 + 0x54DC))->vf10(0);
        (*(VCls2D4A68 **)(arg0 + 0x54D8))->vf10(0);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            *(s32 *)(arg0 + 0x5620) = 3;
            *(s32 *)(arg0 + 0x5624) = 0;
        }
        break;
    }
}

extern "C" void Screen_ClearHelpBar(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_FinishHelpBar(void *);
#pragma cplusplus on
/* Slides in the three-option action bar for inspecting abilities, viewing the password, or deleting a player. */
extern "C" void PasswordPlayersMenu_SlideActionsIn(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        Pane_SetPosXY(arg0 + 0x2B80, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2B80);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2B80, 1, 1, 0, 5);
        ((VCls2D4A68 *)(arg0 + 0x2B80))->vf10(1);
        ((VCls2D4A68 *)(arg0 + 0x2AA0))->vf10(0);
        ((VCls2D4A68 *)(arg0 + 0x5160))->vf10(*(u8 *)(arg0 + 0x54C0));
        (*(s32 *)(arg0 + 0x5624))++;
        Screen_ClearHelpBar(arg0);
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 4);
        Screen_FinishHelpBar(arg0);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            *(s32 *)(arg0 + 0x5620) = 4;
            *(s32 *)(arg0 + 0x5624) = 0;
            (*(VCls2D4A68 **)(arg0 + 0x54DC))->vf10(1);
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void HelpBox_SetText(void *, void *);
extern "C" s32 fn_1_B8908(void);
extern "C" void Popup_Get(void *);
class V2CFA78 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Handles cursor movement and choice confirmation in the player action bar. */
extern "C" void PasswordPlayersMenu_UpdateActions(u8 *self) {
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    Popup_Get(self);
    if (fn_1_B8908() != 0) return;
    if (self[0x258d0] == 0) {
        *(s32 *)(self + 0x5620) = 5;
        *(s32 *)(self + 0x54b8) = 0;
        return;
    }
    PlayerSheet_SetInputLocked(*(void **)(self + 0x29b8), 0);
    PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29b8), 1);
    ((V2CFA78 *)(self + 0x2aa0))->v10(0);
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x54b4) > 2) *(s32 *)(self + 0x54b4) = 0;
        if (self[0x54c0] != 0) HelpBox_SetText(*(void **)(self + 0x54d4), DataMenu_GetText(lbl_1_rodata_251D4[*(s32 *)(self + 0x54b4)]));
        else HelpBox_SetText(*(void **)(self + 0x54d4), DataMenu_GetText(lbl_1_rodata_251E0[*(s32 *)(self + 0x54b4)]));
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x54b4) < 0) *(s32 *)(self + 0x54b4) = 2;
        if (self[0x54c0] != 0) HelpBox_SetText(*(void **)(self + 0x54d4), DataMenu_GetText(lbl_1_rodata_251D4[*(s32 *)(self + 0x54b4)]));
        else HelpBox_SetText(*(void **)(self + 0x54d4), DataMenu_GetText(lbl_1_rodata_251E0[*(s32 *)(self + 0x54b4)]));
    } else if (Input_IsUpPressed(0) == 0 && Input_IsDownPressed(0) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (self[0x54c0] != 0 && (u32)(*(s32 *)(self + 0x54b4) - 1) <= 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(s32 *)(self + 0x5620) = 5;
            *(s32 *)(self + 0x54b8) = 1;
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            *(s32 *)(self + 0x5620) = 5;
            *(s32 *)(self + 0x54b8) = 0;
        }
    }
    Pane_SetPosXY(*(void **)(self + 0x54dc), *(f32 *)(self + 0x55d8) + (f32)(*(s32 *)(self + 0x54b4) % 6 * 0x9c), *(f32 *)(self + 0x55e8));
}
#pragma cplusplus reset


extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" f32 lbl_1_rodata_251EC;
extern "C" void HelpBox_SetText(void *, void *);

#pragma cplusplus on
/* Slides the player action bar off screen and transitions to the chosen action or back to the list. */
extern "C" void PasswordPlayersMenu_SlideActionsOut(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2B80);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2B80, 2, 1, 0, 5);
        (*(s32 *)(arg0 + 0x5624))++;
        (*(VCls2D4A68 **)(arg0 + 0x54DC))->vf10(0);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            if (*(s32 *)(arg0 + 0x54B8) == 0) {
                *(s32 *)(arg0 + 0x5620) = 0;
            } else if (*(s32 *)(arg0 + 0x54B4) == 0) {
                *(s32 *)(arg0 + 0x5620) = 6;
            } else if (*(s32 *)(arg0 + 0x54B4) == 1) {
                *(s32 *)(arg0 + 0x5620) = 9;
            } else {
                *(s32 *)(arg0 + 0x5620) = 12;
            }
            ((VCls2D4A68 *)(arg0 + 0x2B80))->vf10(0);
            *(s32 *)(arg0 + 0x5624) = 0;
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void PlayerSheet_SetAbilityCursorEnabled(void *, u8);
/* Slides in the ability description help bar and enables the player sheet's ability cursor. */
extern "C" void PasswordPlayersMenu_SlideAbilityHelpIn(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        Pane_SetPosXY(arg0 + 0x2C60, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2C60);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2C60, 1, 1, 0, 5);
        ((VCls2D4A68 *)(arg0 + 0x2C60))->vf10(1);
        HelpBox_SetText(*(void **)(arg0 + 0x54D0), emptyText2CE080);
        (*(s32 *)(arg0 + 0x5624))++;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            PlayerSheet_SetAbilityCursorEnabled(*(void **)(arg0 + 0x29B8), 1);
            *(s32 *)(arg0 + 0x5620) = 7;
            *(s32 *)(arg0 + 0x5624) = 0;
        }
        break;
    }
}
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
/* Enables or disables the interactive ability inspection cursor on a player detail sheet. */
void PlayerSheet_SetAbilityCursorEnabled(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x3F) = arg1;
}

#pragma cplusplus on
extern "C" void *PlayerSheet_GetAbilityHelp(void *);
/* Displays help text for the highlighted ability on the player detail sheet until the user cancels. */
extern "C" void PasswordPlayersMenu_UpdateAbilityHelp(u8 *arg0) {
    Popup_Get(arg0);
    if (fn_1_B8908() == 0) {
        PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x29B8), 0);
        PlayerSheet_SetAllowPageSwitch(*(void **)(arg0 + 0x29B8), 1);
        if (PlayerSheet_GetAbilityHelp(*(void **)(arg0 + 0x29B8)) != 0) {
            (*(VCls2D4A68 **)(arg0 + 0x54D0))->vf10(1);
            HelpBox_SetText(*(void **)(arg0 + 0x54D0), PlayerSheet_GetAbilityHelp(*(void **)(arg0 + 0x29B8)));
        } else {
            (*(VCls2D4A68 **)(arg0 + 0x54D0))->vf10(1);
            HelpBox_SetText(*(void **)(arg0 + 0x54D0), emptyText2CE080);
        }
        if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            *(s32 *)(arg0 + 0x5620) = 8;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Slides out the ability help bar and disables the ability cursor to return to the action menu. */
extern "C" void PasswordPlayersMenu_SlideAbilityHelpOut(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2C60);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2C60, 2, 1, 0, 5);
        (*(s32 *)(arg0 + 0x5624))++;
        PlayerSheet_SetAbilityCursorEnabled(*(void **)(arg0 + 0x29B8), 0);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            *(s32 *)(arg0 + 0x5620) = 3;
            ((VCls2D4A68 *)(arg0 + 0x2C60))->vf10(0);
            *(s32 *)(arg0 + 0x5624) = 0;
        }
        break;
    }
}
#pragma dont_inline reset
extern "C" s32 PasswordGrid_ShowPlayer(...);
struct V2D010C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* Shows the password of the chosen player. */
extern "C" void PasswordPlayersMenu_ShowPassword(u8 *self) {
    switch (*(s32 *)(self + 0x5624)) {
    case 0:
        Pane_SetPosXY(self + 0x54f0, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(self), self + 0x54f0);
        SlideGroup_Start(Screen_GetTransitions(self), self + 0x54f0, 1, 0, 0, 5);
        SlideGroup_Add(Screen_GetTransitions(self), self + 0x29c0);
        SlideGroup_Start(Screen_GetTransitions(self), self + 0x29c0, 2, 0, 0, 5);
        (*(s32 *)(self + 0x5624))++;
        ((V2D010C *)(self + 0x54f0))->vf10(1);
        (*(V2D010C **)(self + 0x3230))->vf10(1);
        PlayerSheet_SetInputLocked(*(void **)(self + 0x29b8), 1);
        ((void (*)(void *, s32))PasswordGrid_ShowPlayer)(*(void **)(self + 0x3230), *(s32 *)(self + 0x20000 + ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440) * 8 + 0x5288));
        Screen_ClearHelpBar(self);
        Screen_AddHelpItem(self, 0);
        Screen_AddHelpItem(self, 1);
        Screen_FinishHelpBar(self);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(self));
        if (SlideGroup_IsOver(Screen_GetTransitions(self))) {
            SlideGroup_Clear(Screen_GetTransitions(self));
            *(s32 *)(self + 0x5620) = 10;
            ((V2D010C *)(self + 0x29c0))->vf10(0);
            *(s32 *)(self + 0x5624) = 0;
        }
        break;
    }
}


extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void PasswordPlayersMenu_LoadSavedPlayers(u8 *);
extern "C" void PasswordPlayersMenu_ClearList(u8 *);

/* Keeps the generated player password displayed until the user presses accept or cancel. */
extern "C" void PasswordPlayersMenu_UpdatePassword(void *arg0) {
    Popup_Get(arg0);
    if (fn_1_B8908() == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x258D0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x5620) = 11;
        } else {
            ((VCls2D4A68 *)((u8 *)arg0 + 0x54F0))->vf10(1);
            if (Input_IsAcceptPressed(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                M2C_FIELD(arg0, s32 *, 0x5620) = 11;
            } else if (Input_IsCancelPressed(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                M2C_FIELD(arg0, s32 *, 0x5620) = 11;
            }
        }
    }
}

/* Slides the password grid away, brings back the player detail card, and clears the password display. */
extern "C" void PasswordPlayersMenu_HidePassword(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x54F0);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x54F0, 2, 0, 0, 5);
        Pane_SetPosXY(arg0 + 0x29C0, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x29C0);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x29C0, 1, 0, 0, 5);
        (*(s32 *)(arg0 + 0x5624))++;
        ((VCls2D4A68 *)(arg0 + 0x29C0))->vf10(1);
        PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x29B8), 0);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            PasswordGrid_Clear(*(u8 **)(arg0 + 0x3230));
            *(s32 *)(arg0 + 0x5620) = 3;
            ((VCls2D4A68 *)(arg0 + 0x54F0))->vf10(0);
            *(s32 *)(arg0 + 0x5624) = 0;
        }
        break;
    }
}
extern "C" void PasswordPlayersMenu_SyncToMatch(void *);
#pragma push
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
struct P2D0498 { s32 a, b; };
struct V2D0498 { virtual void v0(); virtual void v1(); virtual void v2(s32); };
extern "C" s32 SavedPlayersStore_IsBusy(u8 *arg0);
extern "C" s32 SavedPlayersStore_IsJobBusy(void **arg0);
extern "C" s32 SavedPlayersStore_DeletePlayer(u8 *arg0, u32 arg1, s32 arg2);
/* Confirms deletion of the selected custom player, erases them from storage, and refreshes the list. */
extern "C" void PasswordPlayersMenu_UpdateDelete(u8 *self) {
    s32 st = *(s32 *)(self + 0x5624);
    if (st == 0) goto c0;
    if (st == 1) goto c1;
    if (st == 2) goto c2;
    if (st == 3) goto c3;
    if (st == 4) goto c4;
    if (st == 5) goto c5;
    if (st == 6) goto c6;
    goto end;
    c0:
        PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 1);
        PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29B8), 0);
        (*(V2D0498 **)(self + 0x5264))->v2(1);
        YesNoWindow_Open(*(void **)(self + 0x5264), 1, 1);
        (*(s32 *)(self + 0x5624))++;
    c1:
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x5264)) == 0) {
            (*(V2D0498 **)(self + 0x5264))->v2(0);
            if (YesNoWindow_ReadAnswer(*(void **)(self + 0x5264))) {
                self[0x54C1] = 1;
                (*(s32 *)(self + 0x5624))++;
            } else {
                PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29B8), 1);
                *(s32 *)(self + 0x5620) = 3;
                *(s32 *)(self + 0x5624) = 0;
                PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 0);
                self[0x54C1] = 1;
            }
        }
        goto end;
    c2:
        if (SavedPlayersStore_IsBusy(self + 0x5628) == 0 && SavedPlayersStore_IsJobBusy((void **)(self + 0x5628)) == 0) {
            SavedPlayersStore_DeletePlayer(self + 0x5628, 0, ((P2D0498 *)(self + 0x2528C))[((s32 (*)(void *))ListCursor_GetIndex)(self + 0x5440)].a);
            PasswordPlayersMenu_ClearList(self);
            PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 1);
            (*(s32 *)(self + 0x5624))++;
        }
        goto end;
    c3:
        if (SavedPlayersStore_IsBusy(self + 0x5628) == 0 && SavedPlayersStore_IsJobBusy((void **)(self + 0x5628)) == 0) {
            PasswordPlayersMenu_LoadSavedPlayers(self);
            PasswordPlayersMenu_SyncToMatch(self);
            (*(s32 *)(self + 0x5624))++;
        }
        goto end;
    c4:
        (*(s32 *)(self + 0x5624))++;
        goto end;
    c5:
        (*(s32 *)(self + 0x5624))++;
        goto end;
    c6:
        self[0x258D2] = 1;
        *(s32 *)(self + 0x5620) = 0;
        *(s32 *)(self + 0x5624) = 0;
        ListCursor_SetIndex(self + 0x5440, 0);
        *(s32 *)(self + 0x543C) = 0;
        *(s32 *)(self + 0x54B0) = 0;
        *(s32 *)(self + 0x561C) = 0;

        *(f32 *)(self + 0x5614) = 0.0f;
        *(f32 *)(self + 0x5618) = 0.0f;
        *(s32 *)(self + 0x54B4) = 0;
        PlayerSheet_SetInputLocked(*(void **)(self + 0x29B8), 0);
        PlayerSheet_SetAllowPageSwitch(*(void **)(self + 0x29B8), 1);
        end:;
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma pop


#pragma cplusplus on
extern "C" s32 SavedPlayersStore_ReadSlot(u8 *arg0, u32 arg1, s32 arg2);
extern "C" void SavedPlayersStore_GetLastResult(void **arg0);
extern "C" void SavedPlayersStore_SetPaused(u8 *arg0, u8 arg1);
#pragma dont_inline on
/* Reads the saved custom players from storage and populates or clears the on-screen list. */
extern "C" void PasswordPlayersMenu_UpdateLoad(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x29B8), 1);
        if (SavedPlayersStore_IsBusy(arg0 + 0x5628) == 0 && SavedPlayersStore_IsJobBusy((void **)(arg0 + 0x5628)) == 0) {
            SavedPlayersStore_ReadSlot(arg0 + 0x5628, 0, 0);
            *(s32 *)(arg0 + 0x5624) = 1;
        }
        break;
    case 1:
        if (SavedPlayersStore_IsBusy(arg0 + 0x5628) == 0 && SavedPlayersStore_IsJobBusy((void **)(arg0 + 0x5628)) == 0) {
            if (((s32 (*)(void **))SavedPlayersStore_GetLastResult)((void **)(arg0 + 0x5628)) == 1) {
                *(s32 *)(arg0 + 0x5624) = 2;
            } else {
                *(s32 *)(arg0 + 0x5624) = 3;
            }
        }
        break;
    case 2:
        ListCursor_SetIndex(arg0 + 0x5440, 0);
        *(s32 *)(arg0 + 0x543C) = 0;
        *(s32 *)(arg0 + 0x54B0) = 0;
        *(s32 *)(arg0 + 0x561C) = 0;
        *(f32 *)(arg0 + 0x5614) = 0.0f;
        *(f32 *)(arg0 + 0x5618) = 0.0f;
        PasswordPlayersMenu_LoadSavedPlayers(arg0);
        *(s32 *)(arg0 + 0x5620) = 1;
        *(s32 *)(arg0 + 0x5624) = 0;
        SavedPlayersStore_SetPaused(arg0 + 0x5628, 0);
        break;
    case 3:
        PasswordPlayersMenu_ClearList(arg0);
        *(s32 *)(arg0 + 0x5620) = 1;
        *(s32 *)(arg0 + 0x5624) = 0;
        SavedPlayersStore_SetPaused(arg0 + 0x5628, 0);
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
extern "C" u16 Player_GetSavedNameLetter(void *, s32);
extern "C" void Player_SetSavedName(u8 *arg0, u16 *arg1);
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
typedef struct { u16 id; u16 pad; s32 a; s32 b; s32 c; s32 d; } B2D084C;
typedef struct { u8 b[0xE4]; } N2D084C;
/* Copies all two hundred saved custom players from the storage manager into global match memory. */
extern "C" void PasswordPlayersMenu_SyncToMatch(void *self) {
    N2D084C name;
    s32 i;
    void *p;
    Player_Create(&name);
    B2D084C b = {0};
    memset(&name, 0, 0xe4);
    b.id = 0xffff;
    Player_SetSavedName((u8 *)&name, (u16 *)&b);
    for (i = 0; i < 0xc8; i++) {
        p = SavedPlayersStore_GetPlayer((u8 *)self + 0x5628, 0, i);
        if (p != 0) {
            if (Player_GetSavedNameLetter(p, 0) == 0xffff) {
                Player_Copy(gMatch + 0x10000 - 0x1330 + i * 0xe4, &name);
            } else {
                Player_Copy(gMatch + 0x10000 - 0x1330 + i * 0xe4, p);
            }
        } else {
            Player_Copy(gMatch + 0x10000 - 0x1330 + i * 0xe4, &name);
        }
    }
    ((void (*)(void *, s32))Player_Destroy)(&name, -1);
}
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

extern "C" void PasswordPlayersMenu_SyncToMatch(void *);
u8 SavedPlayersStore_HasSlot0(u8 *arg0);
/* Synchronizes custom players to match memory if needed and starts exiting the screen. */
extern "C" void PasswordPlayersMenu_UpdateExit(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5624)) {
    case 0:
        *(s32 *)(arg0 + 0x5624) = 0xA;
    case 1:
        if (((VSub2D0964 *)(arg0 + 0x5628))->vf0C() == 0 || ((VSub2D0964 *)(arg0 + 0x5628))->vf0C() == 5) {
            if (((s32 (*)(u8 *))SavedPlayersStore_HasSlot0)(arg0 + 0x5628) != 0) {
                PasswordPlayersMenu_SyncToMatch(arg0);
            }
            Screen_SetState(arg0, 7);
            (*(s32 *)(arg0 + 0x5624))++;
        } else {
            if (((s32 (*)(u8 *))SavedPlayersStore_HasSlot0)(arg0 + 0x5628) != 0) {
                PasswordPlayersMenu_SyncToMatch(arg0);
            }
            Screen_SetState(arg0, 7);
            (*(s32 *)(arg0 + 0x5624))++;
        }
        break;
    case 0xA:
        Screen_SetState(arg0, 7);
        (*(s32 *)(arg0 + 0x5624))++;
        break;
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PasswordPlayersMenu_ResetClip(u8 *);
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Updates the thirty-two visible player name plates for the current scroll window and resets clipping. */
extern "C" void PasswordPlayersMenu_RefreshPlates(u8 *arg0) {
    typedef struct {
        u8 pad0[0x2938];
        VItem2D0A70 *items[32];
        u8 pad29B8[0x561C - 0x29B8];
        s32 page;
        u8 pad5620[0x25288 - 0x5620];
        Entry2D0A70 tbl[200];
    } Work;
    Work *work = (Work *)arg0;
    s32 page = work->page;
    s32 start = page * 4;
    s32 offset;
    s32 i;

    if (page == 0) {
        start = 0;
    }
    for (i = 0; i < 4; i++) {
        if (start != 0) {
            start--;
        }
    }
    offset = page == 0 ? 4 : 0;
    for (i = 0; i < 32; i++) {
        work->items[i]->vf10(0);
    }
    for (i = 0; i < 32; i++) {
        if ((u16)(i + offset) < 32 && i + start < 200) {
            void *obj = work->tbl[i + start].obj;
            if (obj != 0 && i + offset < 32) {
                work->items[i + offset]->vf44(obj);
                work->items[i + offset]->vf10(1);
            }
        }
    }
    PasswordPlayersMenu_ResetClip(arg0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 lbl_1_rodata_25248;
extern f32 lbl_1_bss_F860;
void *Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetTreeRect(void *, void *);
/* Resets the clipping rectangle of the saved custom players grid. */
void PasswordPlayersMenu_ResetClip(u8 *arg0) {
    if (*(u8 *)(arg0 + 0x54C0) == 0) {
        u8 buf[16];
        Pane_SetTreeRect(arg0 + 0x5270, Math_SetRect(buf, lbl_1_bss_F860, camX2CE080, camY2CE080, 30.0f + camZ2CE080));
    }
    if (*(u8 *)(arg0 + 0x54C0) == 0) {
        u8 buf2[16];
        Pane_SetTreeRect(arg0 + 0x5270, Math_SetRect(buf2, lbl_1_bss_F860, camX2CE080, camY2CE080, camZ2CE080));
    }
}

/* Displays the highlighted player from the saved players list on the detail card. */
void PasswordPlayersMenu_ShowSelected(u8 *arg0, s32 arg1) {
    u8 *e;
    if (arg1 >= 200) {
        arg1 = 199;
    }
    if (arg1 >= 200 || (e = arg0 + 0x20000 + arg1 * 8, *(s32 *)(e + 0x5288) == 0)) {
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x29B8), 0);
    } else {
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x29B8), 1);
        PlayerSheet_ShowPlayer(*(void **)(arg0 + 0x29B8), *(s32 *)(e + 0x5288));
    }
}
typedef struct { u8 b[0xe4]; } R2D0CDC;
typedef struct { void *p; s32 v; } P2D0CDC;
typedef struct {
    u8 pad0[0x5434];
    s32 n;
    s32 x5438;
    s32 x543c;
    u8 pad1[0x1a064 - 0x5440];
    f32 f;
    R2D0CDC r[200];
    P2D0CDC p[200];
    s32 x258c8;
    s32 x258cc;
    u8 a, b;
} S2D0CDC;
extern const u16 lbl_1_rodata_14CF4;
/* Loads all valid custom players from save slot zero, sorts them, and refreshes the grid and detail card. */
void PasswordPlayersMenu_LoadSavedPlayers(u8 *obj) {
    void PasswordPlayersMenu_SortByIndex(u8 *);
    void Pane_SetY(void *, f32);
    s32 ListCursor_GetCount(void *);
    void ListCursor_SetCount(void *, s32);
    s32 ListCursor_GetColumn(void *);
    S2D0CDC *self = (S2D0CDC *)obj;
    s32 i;
    u16 mask;
    void *p;
    s32 m;
    ListCursor_SetIndex(obj + 0x5440, ((s32 (*)())ListCursor_GetColumn)(obj + 0x5440) + self->x543c * 4);
    self->n = 0;
    mask = lbl_1_rodata_14CF4;
    for (i = 0; i < 200; i++) {
        p = SavedPlayersStore_GetPlayer(obj + 0x5628, 0, i);
        if (p != 0 && (mask & Player_GetSavedNameLetter(p, 0)) != mask) {
            Player_Copy(&self->r[self->n], p);
            self->p[self->n].p = &self->r[self->n];
            self->p[self->n].v = i;
            self->n++;
        }
    }
    self->x258cc = self->n;
    m = self->n + (4 - self->n % 4);
    if (!(self->n % 4)) m = self->n;
    ((s32 (*)())ListCursor_SetCount)(obj + 0x5440, m > 12 ? m : 12);
    self->x5438 = ((s32 (*)())ListCursor_GetCount)(obj + 0x5440) / 4;
    for (i = self->n; i < 200; i++) {
        self->p[i].p = 0;
        self->p[i].v = -1;
    }
    i = 0;
    *(s32 *)(obj + 0x54b0) = i;
    ((s32 (*)())Pane_SetY)(obj + 0x5350, -self->f);
    ((s32 (*)())PasswordPlayersMenu_SortByIndex)(obj);
    PasswordPlayersMenu_RefreshPlates(obj);
    ((void (*)(u8 *, s32))PasswordPlayersMenu_ShowSelected)(obj, ((s32 (*)(void *))ListCursor_GetIndex)(obj + 0x5440));
    PlayerSheet_SetInputLocked(*(void **)(obj + 0x29b8), 0);
    self->a = 1;
    self->b = i;
}


extern s32 ListCursor_GetColumn(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern void Pane_SetY(void *, f32);
extern void PasswordPlayersMenu_SortByIndex(u8 *);
extern void PasswordPlayersMenu_RefreshPlates(u8 *);
#pragma dont_inline on
/* Clears the displayed custom player list and hides its name plates. */
void PasswordPlayersMenu_ClearList(u8 *arg0) {
    s32 i;
    ListCursor_SetIndex(arg0 + 0x5440, *(s32 *)(arg0 + 0x543C) * 4 + ListCursor_GetColumn(arg0 + 0x5440));
    *(s32 *)(arg0 + 0x5434) = 0;
    ListCursor_SetCount(arg0 + 0x5440, 12);
    *(s32 *)(arg0 + 0x258CC) = 0;
    *(s32 *)(arg0 + 0x5438) = ListCursor_GetCount(arg0 + 0x5440) / 4;
    for (i = 0; i < 200; i++) {
        *(s32 *)(arg0 + i * 8 + 0x25288) = 0;
        *(s32 *)(arg0 + i * 8 + 0x2528C) = -1;
    }
    *(s32 *)(arg0 + 0x54B0) = 0;
    Pane_SetY(arg0 + 0x5350, -*(f32 *)(arg0 + 0x1A064));
    PasswordPlayersMenu_SortByIndex(arg0);
    PasswordPlayersMenu_RefreshPlates(arg0);
    PasswordPlayersMenu_ShowSelected(arg0, ((s32 (*)(void *))ListCursor_GetIndex)(arg0 + 0x5440));
    PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x29B8), 0);
    *(u8 *)(arg0 + 0x258D0) = 1;
    *(u8 *)(arg0 + 0x258D1) = 0;
}

#pragma use_lmw_stmw on
/* Loads all players from an MLB team into the list for the hidden MLB browsing mode. */
void PasswordPlayersMenu_LoadTeamPlayers(u8 *arg0) {
    extern s32 TeamList_GetTeam(s32);
    extern s32 Roster_CountTeamPlayers(u8);
    extern s32 Roster_GetTeamPlayerIdAt(u8, s16);
    extern void *PlayerTable_GetById(u16);
    extern void *Roster_GetTeamSlot(u8, s16);
    extern void Player_Unpack(void *, void *);
    extern void Player_ReadRosterEntry(void *, void *);
    typedef struct { u8 b[0xE4]; } Obj;
    typedef struct { Obj *obj; s32 idx; } Ent;
    typedef struct {
        u8 pad0[0x1A068];
        Obj objs[200];
        Ent tbl[200];
        u8 pad258C8[4];
        s32 count;
    } Work;
    s32 n;
    s32 i;
    s32 v;
    s32 type;
    s32 m;
    u8 buf[0xE4];

    type = TeamList_GetTeam(0);
    n = Roster_CountTeamPlayers(type);
    for (i = 0; i < n; i++) {
        Player_Create(buf);
        v = Roster_GetTeamPlayerIdAt(type, i);
        memset(buf, 0, 0xE4);
        Player_Unpack(buf, PlayerTable_GetById(v));
        Player_ReadRosterEntry(buf, Roster_GetTeamSlot(type, i));
        Player_Copy(&((Work *)arg0)->objs[i], buf);
        ((Work *)arg0)->tbl[i].obj = &((Work *)arg0)->objs[i];
        ((Work *)arg0)->tbl[i].idx = i;
        ((void (*)(void *, int))Player_Destroy)(buf, -1);
    }
    ((Work *)arg0)->count = n;
    m = n + (4 - n % 4);
    if (n % 4 == 0) {
        m = n;
    }
    ListCursor_SetCount(arg0 + 0x5440, m > 12 ? m : 12);
    *(s32 *)(arg0 + 0x5438) = ListCursor_GetCount(arg0 + 0x5440) / 4;
    for (i = n; i < 200; i++) {
        ((Work *)arg0)->tbl[i].obj = 0;
        ((Work *)arg0)->tbl[i].idx = -1;
    }
    PasswordPlayersMenu_SortByIndex(arg0);
    PasswordPlayersMenu_RefreshPlates(arg0);
    *(u8 *)(arg0 + 0x258D1) = 0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline reset
void PasswordPlayerEntry_Swap(Pair2D *arg0, Pair2D *arg1);
#pragma dont_inline on
#define PLAYER_TYPE(p) (((u8 (*)(void *))Player_GetMainPosition)(p))
/* puts the pitchers first and each group back in the order of its index */
void PasswordPlayersMenu_SortByIndex(u8 *arg0) {
    typedef struct { u8 pad[0x25288]; Pair2D arr[200]; } S;
    s32 Player_GetMainPosition();
    s32 i1, j1, i2, j2, i3, j3;
    S *self;
    self = (S *)arg0;
    for (i1 = 0; i1 < 199; i1++) {
        if ((void *)self->arr[i1].a != 0 && PLAYER_TYPE((void *)self->arr[i1].a) == 1) continue;
        for (j1 = i1 + 1; j1 < 200; j1++) {
            if ((void *)self->arr[j1].a != 0 && PLAYER_TYPE((void *)self->arr[j1].a) == 1) PasswordPlayerEntry_Swap(&self->arr[i1], &self->arr[j1]);
        }
    }
    for (i2 = 0; i2 < 200; i2++) {
        if ((void *)self->arr[i2].a != 0 && PLAYER_TYPE((void *)self->arr[i2].a) == 1) {
            for (j2 = i2 + 1; j2 < 200; j2++) {
                if ((void *)self->arr[j2].a != 0 && PLAYER_TYPE((void *)self->arr[j2].a) == 1 && (s32)self->arr[i2].b > (s32)self->arr[j2].b) PasswordPlayerEntry_Swap(&self->arr[i2], &self->arr[j2]);
            }
        }
    }
    for (i3 = 0; i3 < 200; i3++) {
        if ((void *)self->arr[i3].a != 0 && PLAYER_TYPE((void *)self->arr[i3].a) != 1) {
            for (j3 = i3 + 1; j3 < 200; j3++) {
                if ((void *)self->arr[j3].a != 0 && PLAYER_TYPE((void *)self->arr[j3].a) != 1 && (s32)self->arr[i3].b > (s32)self->arr[j3].b) PasswordPlayerEntry_Swap(&self->arr[i3], &self->arr[j3]);
            }
        }
    }
}
#undef PLAYER_TYPE
#pragma dont_inline reset

/* Swaps two player pointer and index entries in the password players list. */
void PasswordPlayerEntry_Swap(Pair2D *arg0, Pair2D *arg1) {
    Pair2D tmp = *arg0;
    PasswordPlayerEntry_Copy(arg0, arg1);
    PasswordPlayerEntry_Copy(arg1, &tmp);
}

#pragma peephole off
/* Copies one player pointer and index entry in the password players list. */
void PasswordPlayerEntry_Copy(Pair2D *__restrict arg0, Pair2D *__restrict arg1) {
    ((u32 *)arg0)[0] = ((u32 *)arg1)[0];
    ((u32 *)arg0)[1] = ((u32 *)arg1)[1];
}
#pragma peephole reset
#define PT(x) (*(void **)&(x))
typedef struct S2D1618 { u8 pad[0x25288]; Pair2D arr[200]; } S2D1618;
#pragma dont_inline on
#define F2D(s, p) ((u32)(u8)PasswordPlayersMenu_GetPositionOrder(s, p))
#define K2D(p, k) (((u8 (*)(void *, s32))fn_1_32BF90)(p, k))
#define P2D(p) (((u8 (*)(void *))Player_GetMainPosition)(p))
#define Q2D(p) ((s32)((u8 (*)(void *))Player_GetUniformNumber)(p))
/* Sorts the displayed players by position group, role aptitude, name, and uniform number. */
void PasswordPlayersMenu_SortByPosition(struct S2D1618 *self) {
    u32 PasswordPlayersMenu_GetPositionOrder(void *unused, void *item);
    void Memory_SwapBytes(u8 *arg0, u8 *arg1);
    s32 Player_GetUniformNumber();
    s32 fn_1_32BF90();
    s32 Player_GetRoleAptitude();
    s32 Player_GetMainPosition();

    u8 flags[200];
    Pair2D tmpA[200];
    Pair2D tmpB[200];
    s32 n = 0;
    s32 m = 0;
    s32 i;
    s32 j;
    for (i = 0; i < 199; i++) {
        if ((void *)self->arr[i].a != 0) {
            if (P2D((void *)self->arr[i].a) == 1) {
                n++;
                continue;
            }
            m++;
        }
        for (j = i + 1; j < 200; j++) {
            if ((void *)self->arr[j].a != 0 && P2D((void *)self->arr[j].a) == 1) PasswordPlayerEntry_Swap(&self->arr[i], &self->arr[j]);
        }
    }
    for (i = 0; i < 200; i++) flags[i] = 0;
    for (i = 0; i < (u8)n; i++) {
        PasswordPlayerEntry_Copy(&tmpA[i], &self->arr[i]);
        if (!((u8 (*)(void *, s32))Player_GetRoleAptitude)((void *)self->arr[i].a, 0)) flags[i] = 0;
        else if (((u8 (*)(void *, s32))Player_GetRoleAptitude)((void *)self->arr[i].a, 1) == 1) flags[i] = 2;
        else if (((u8 (*)(void *, s32))Player_GetRoleAptitude)((void *)self->arr[i].a, 2) == 2) flags[i] = 3;
        else flags[i] = 1;
    }
    for (i = 1; i < (u8)n; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpA[j].a) > F2D(self, (void *)(&tmpA[j])[1].a)) {
                PasswordPlayerEntry_Swap(&tmpA[j], &tmpA[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)n; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpA[j].a) == F2D(self, (void *)(&tmpA[j])[1].a) && K2D((void *)tmpA[j].a, 0) > K2D((void *)(&tmpA[j])[1].a, 0)) {
                PasswordPlayerEntry_Swap(&tmpA[j], &tmpA[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)n; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpA[j].a) == F2D(self, (void *)(&tmpA[j])[1].a) && K2D((void *)tmpA[j].a, 0) == K2D((void *)(&tmpA[j])[1].a, 0) && K2D((void *)tmpA[j].a, 1) > K2D((void *)(&tmpA[j])[1].a, 1)) {
                PasswordPlayerEntry_Swap(&tmpA[j], &tmpA[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)n; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpA[j].a) == F2D(self, (void *)(&tmpA[j])[1].a) && K2D((void *)tmpA[j].a, 0) == K2D((void *)(&tmpA[j])[1].a, 0) && K2D((void *)tmpA[j].a, 1) == K2D((void *)(&tmpA[j])[1].a, 1) && flags[j] > flags[j + 1]) {
                PasswordPlayerEntry_Swap(&tmpA[j], &tmpA[j + 1]);
                Memory_SwapBytes(&flags[j], &flags[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)n; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpA[j].a) == F2D(self, (void *)(&tmpA[j])[1].a) && K2D((void *)tmpA[j].a, 0) == K2D((void *)(&tmpA[j])[1].a, 0) && K2D((void *)tmpA[j].a, 1) == K2D((void *)(&tmpA[j])[1].a, 1) && flags[j] == flags[j + 1] && Q2D((void *)tmpA[j].a) > Q2D((void *)(&tmpA[j])[1].a)) {
                PasswordPlayerEntry_Swap(&tmpA[j], &tmpA[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 0; i < (u8)n; i++) PasswordPlayerEntry_Copy(&self->arr[i], &tmpA[i]);
    for (i = 0; i < (u8)m; i++) PasswordPlayerEntry_Copy(&tmpB[i], &self->arr[(u8)n + i]);
    for (i = 1; i < (u8)m; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpB[j].a) > F2D(self, (void *)(&tmpB[j])[1].a)) {
                PasswordPlayerEntry_Swap(&tmpB[j], &tmpB[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)m; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpB[j].a) == F2D(self, (void *)(&tmpB[j])[1].a) && P2D((void *)tmpB[j].a) > P2D((void *)(&tmpB[j])[1].a)) {
                PasswordPlayerEntry_Swap(&tmpB[j], &tmpB[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)m; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpB[j].a) == F2D(self, (void *)(&tmpB[j])[1].a) && P2D((void *)tmpB[j].a) == P2D((void *)(&tmpB[j])[1].a) && K2D((void *)tmpB[j].a, 0) > K2D((void *)(&tmpB[j])[1].a, 0)) {
                PasswordPlayerEntry_Swap(&tmpB[j], &tmpB[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)m; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpB[j].a) == F2D(self, (void *)(&tmpB[j])[1].a) && P2D((void *)tmpB[j].a) == P2D((void *)(&tmpB[j])[1].a) && K2D((void *)tmpB[j].a, 0) == K2D((void *)(&tmpB[j])[1].a, 0) && K2D((void *)tmpB[j].a, 1) > K2D((void *)(&tmpB[j])[1].a, 1)) {
                PasswordPlayerEntry_Swap(&tmpB[j], &tmpB[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 1; i < (u8)m; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (F2D(self, (void *)tmpB[j].a) == F2D(self, (void *)(&tmpB[j])[1].a) && P2D((void *)tmpB[j].a) == P2D((void *)(&tmpB[j])[1].a) && K2D((void *)tmpB[j].a, 0) == K2D((void *)(&tmpB[j])[1].a, 0) && K2D((void *)tmpB[j].a, 1) == K2D((void *)(&tmpB[j])[1].a, 1) && Q2D((void *)tmpB[j].a) > Q2D((void *)(&tmpB[j])[1].a)) {
                PasswordPlayerEntry_Swap(&tmpB[j], &tmpB[j + 1]);
            } else {
                break;
            }
        }
    }
    for (i = 0; i < (u8)m; i++) PasswordPlayerEntry_Copy(&self->arr[(u8)n + i], &tmpB[i]);
}
#undef PT
#undef F2D
#undef K2D
#undef P2D
#undef Q2D
#pragma dont_inline reset

/* Swaps the values of two single-byte variables in memory. */
void Memory_SwapBytes(u8 *arg0, u8 *arg1) {
    u8 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

typedef struct { u8 v[15]; } Kinds2D20F0;
__declspec(section ".rodata") static Kinds2D20F0 kinds2D20F0 = { { 1, 3, 7, 11, 15, 5, 13, 9, 2, 6, 14, 10, 4, 12, 8 } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* Maps a player's defensive position group flags to a numeric sorting priority. */
u32 PasswordPlayersMenu_GetPositionOrder(void *unused, void *item) {
    Kinds2D20F0 kinds = kinds2D20F0;
    u32 i;
    for (i = 0; i < 15; i++) {
        if (kinds.v[(u8)i] == Player_GetPositionGroups(item)) {
            return i;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

#pragma dont_inline on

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
void *lbl_1_data_73870[70] = {
    0, 0, (void *)PasswordPlayersMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_2CDC7C, (void *)PasswordPlayersMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PasswordPlayersMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PasswordPlayersMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PasswordPlayersMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)fn_1_2CDDDC, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_2CDDE0, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)PasswordPlayersMenu_SlideListIn, (void *)PasswordPlayersMenu_UpdateList,
    (void *)PasswordPlayersMenu_SlideListOut, (void *)PasswordPlayersMenu_SlideActionsIn,
    (void *)PasswordPlayersMenu_UpdateActions, (void *)PasswordPlayersMenu_SlideActionsOut,
    (void *)PasswordPlayersMenu_SlideAbilityHelpIn, (void *)PasswordPlayersMenu_UpdateAbilityHelp,
    (void *)PasswordPlayersMenu_SlideAbilityHelpOut, (void *)PasswordPlayersMenu_ShowPassword,
    (void *)PasswordPlayersMenu_UpdatePassword, (void *)PasswordPlayersMenu_HidePassword,
    (void *)PasswordPlayersMenu_UpdateDelete, (void *)PasswordPlayersMenu_UpdateLoad,
    (void *)PasswordPlayersMenu_UpdateExit
};
void * lbl_1_bss_F96C;
S2D2208 lbl_1_bss_F868;
u32 lbl_1_bss_F864;
f32 lbl_1_bss_F860;
