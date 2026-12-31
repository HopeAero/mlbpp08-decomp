/* Functions from 0x002C4774 to 0x002DA6E8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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

/* Creates the password entry screen used to import custom players by password. */
void *PasswordInputMenu_New(void *arg0) {
    void *p = Memory_New(0x4C70);
    if (p != 0) {
        p = PasswordInputMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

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
extern void *lbl_1_data_736BC[];
typedef struct S2C9C1C { void *vt; u8 p0[0x3850 - 4]; s32 x3850; s32 x3854[84]; s32 x39A4; u8 p1[0x39E0 - 0x39A8]; s32 x39E0; s32 x39E4; s32 x39E8; u8 p2[0xC]; s32 x39F8, x39FC, x3A00, x3A04, x3A08; u8 p3[0x3B10 - 0x3A0C]; s32 x3B10[235]; s32 x3EBC; u8 p4[0x3FB4 - 0x3EC0]; s32 x3FB4; u16 x3FB8[235]; u8 x418E; u8 p5; s32 x4190, x4194, x4198, x419C; } S2C9C1C;
/* Initializes the password entry screen, its on-screen keyboard cursor, and its decoded player buffer. */
void * PasswordInputMenu_Create(void * p_) {
    void ListCursor_SetIndex(void *, s32);
    u8 * p = (u8 *)p_;
    S2C9C1C *self = (S2C9C1C *)p;
    s32 i;
    s32 j;
    MenuScreen_Create(p);
    self->vt = ((u8 *)lbl_1_data_736BC);
    ListCursor_Create(p + 0x2940);
    Pane_Create(p + 0x29B0);
    Pane_Create(p + 0x2A90);
    Pane_Create(p + 0x2B70);
    Picture_Create(p + 0x2C50);
    Picture_Create(p + 0x2D50);
    __construct_array(p + 0x2E50, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 7);
    Picture_Create(p + 0x3550);
    Pane_Create(p + 0x3660);
    Picture_Create(p + 0x3750);
    Math_ClearVec4(p + 0x39B0);
    Math_ClearVec4(p + 0x39C0);
    Math_ClearVec4(p + 0x39D0);
    Picture_Create(p + 0x3A10);
    Pane_Create(p + 0x3ED0);
    Player_Create(p + 0x437C);
    Password_Create(p + 0x4460);
    self->x3FB4 = 0;
    self->x39E8 = 0;
    self->x4190 = 0;
    self->x4194 = 0;
    self->x3A08 = 0;
    for (i = 0; i < 235; i++) {
        self->x3B10[i] = 0;
        self->x3FB8[i] = 0xFFFF;
    }
    for (j = 0; j < 84; j++) self->x3854[j] = 0;
    self->x39FC = 0;
    self->x3A00 = 0;
    self->x3A04 = 0;
    self->x39F8 = 0;
    self->x3850 = 0;
    self->x39A4 = 0;
    self->x39E0 = 0;
    *(s32 *)(p + 0x3740) = 0;
    *(s32 *)(p + 0x3650) = 0;
    self->x3EBC = 0;
    ListCursor_SetOrientation(p + 0x2940, 1);
    ListCursor_SetVerticalMode(p + 0x2940, 0);
    ListCursor_SetHorizontalMode(p + 0x2940, 0);
    ListCursor_SetCount(p + 0x2940, 0x54);
    ListCursor_SetColumns(p + 0x2940, 0xE);
    ((s32 (*)())ListCursor_SetIndex)(p + 0x2940, 0);
    self->x4198 = 0;
    self->x418E = 0;
    self->x419C = 0;
    return self;
}

#pragma cplusplus on
extern "C" s32 Memory_Delete(...);
extern "C" s32 Password_Destroy(...);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
extern "C" void *lbl_1_data_736BC[];
struct D2C9F0C { virtual ~D2C9F0C(); };
static inline void del2C9F0C(D2C9F0C *&p) { if (p) { delete p; p = 0; } }
struct S2C9F0C { u8 p0[0x3854]; D2C9F0C *keys[84]; u8 p1[0x39fc - 0x3854 - 84 * 4]; D2C9F0C *bar[3]; u8 p2[0x3b10 - 0x39fc - 12]; D2C9F0C *letters[235]; };
#define S ((S2C9F0C *)self)
#define P(o) (*(D2C9F0C **)(self + (o)))
#define DT(fn, o) ((void (*)(void *, s32))fn)(self + (o), -1)
/* Destroys the password entry screen and all of its keyboard, text, and preview widgets. */
extern "C" void *PasswordInputMenu_Destroy(u8 *self, s32 flag) {
    s32 off;
    s32 i;
    s32 j;
    s32 k;
    if (self != 0) {
        *(void **)self = (void *)((u8 *)lbl_1_data_736BC);
        if (P(0x3740)) { del2C9F0C(P(0x3740)); }
        if (P(0x39e0)) { del2C9F0C(P(0x39e0)); }
        if (P(0x3740)) { del2C9F0C(P(0x3740)); }
        if (P(0x39a4)) { del2C9F0C(P(0x39a4)); }
        if (P(0x3ebc)) { del2C9F0C(P(0x3ebc)); }
        if (P(0x3650)) { del2C9F0C(P(0x3650)); }
        if (P(0x3850)) { del2C9F0C(P(0x3850)); }
        for (i = 0, off = 0; i < 235; i++, off += 4) {
            if ((*(D2C9F0C **)((u8 *)(self + off) + 0x3b10))) { del2C9F0C((*(D2C9F0C **)((u8 *)(self + off) + 0x3b10))); }
        }
        for (j = 0, off = 0; j < 84; j++, off += 4) {
            if ((*(D2C9F0C **)((u8 *)(self + off) + 0x3854))) { del2C9F0C((*(D2C9F0C **)((u8 *)(self + off) + 0x3854))); }
        }
        for (k = 0, off = 0; k < 3; k++, off += 4) {
            del2C9F0C((*(D2C9F0C **)((u8 *)(self + off) + 0x39fc)));
        }
        del2C9F0C(P(0x3ec0));
        DT(Password_Destroy, 0x4460);
        DT(Player_Destroy, 0x437c);
        DT(Pane_Destroy, 0x3ed0);
        DT(Picture_Destroy, 0x3a10);
        DT(Picture_Destroy, 0x3750);
        DT(Pane_Destroy, 0x3660);
        DT(Picture_Destroy, 0x3550);
        ((void (*)(void *, void *, s32, s32))__destroy_arr)(self + 0x2e50, (void *)Picture_Destroy, 0x100, 7);
        DT(Picture_Destroy, 0x2d50);
        DT(Picture_Destroy, 0x2c50);
        DT(Pane_Destroy, 0x2b70);
        DT(Pane_Destroy, 0x2a90);
        DT(Pane_Destroy, 0x29b0);
        DT(ListCursor_Destroy, 0x2940);
        ((void (*)(void *, s32))MenuScreen_Destroy)(self, 0);
        if (flag > 0) {
            ((void (*)(void *))Memory_Delete)(self);
        }
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
/* Initializes the password entry screen and starts it in the typing state. */
extern "C" void PasswordInputMenu_Init(Unk2CA28C *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    *(s32 *)((u8 *)arg0 + 0x2938) = 1;
    *(s32 *)((u8 *)arg0 + 0x293C) = 1;
}
#pragma cplusplus reset

void fn_1_2CA2E0(void *arg0) {
    fn_1_E4D1C(arg0);
}

/* Files this screen loads, closed by a 0. */
const s32 lbl_1_rodata_25128[9] = { 0x1F, 0x647, 0x29F, 0x689, 0x7BF, 0x203, 0x36B, 0x60E, 0 };
#pragma cplusplus on
extern "C" {
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsGroupRightPressed_7A150(s32);
extern s32 Input_IsGroupLeftPressed_7A1F0(s32);
extern void ListCursor_SetIndex(void *, s32);
extern s32 ListCursor_DidWrap(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern void Player_Destroy(void *);
extern s32 Password_Reset(void *);
extern s32 Password_Decode(void *);
extern s32 Password_SetText(void *, void *);
extern s32 Password_CopyPlayerOut(void *, void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void Pane_GetWorldPos(f32 *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern s32 PasswordInputMenu_MoveCaretRight(u8 *);
extern s32 PasswordInputMenu_MoveCaretLeft(u8 *);
extern s32 PasswordInputMenu_MoveCaretUp(u8 *);
extern s32 PasswordInputMenu_MoveCaretDown(u8 *);
extern void PasswordInputMenu_IncLength(void *);
extern void PasswordInputMenu_DecLength(u8 *);
extern void PasswordInputMenu_SetChar(u8 *, s32, u16);
extern void PasswordInputMenu_InsertChar(u8 *, s32, u16);
extern void PasswordInputMenu_DeleteChar(u8 *, s32);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Panel_SetPalette(void *, s32);
extern void *Label_Add(void *, s32, s32);
extern void Label_SetFont(void *, s32);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void CursorFrame_SetKind(void *, s32);
extern void Screen_AddHelpItem(void *, s32);
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern void *fn_1_10D1C(void *);
extern void ScrollBar_SetPos(void *, f32, f32);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void *DataMenu_GetText(s32);
extern void *PlayerSaveList_New(void *);
extern void fn_1_4C488(void *, s32);
extern void *PlayerSheet_CreateIn(void *, void *);
extern void *PlayerSheet_GetNode(void *);
extern void fn_1_DB74(void *, s32);
}
/* The characters of the keyboard: three pages of six rows of 14, each page closed by its own entry. */
extern u8 lbl_1_data_73480[];
/* A group of pictures, and a picture. */
struct Layer2C9BAC {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32);
    u8 pad4[0xDC];
};
struct Sprite2C9BAC {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32);
    u8 pad4[0xFC];
};
/* A frame that is stretched, or one character of the text. */
struct Shape2C9BAC {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32, f32); virtual void setText(u16 *);
};
typedef struct { f32 x; f32 y; f32 z; f32 w; } Point2C9BAC __attribute__((aligned(16)));
/* The keyboard where a player's password is typed. */
struct Keyboard2C9BAC : VCls2CC2C4 {
    u8 pad4[0x2938 - 4];
    s32 state;                      /* 0x2938 */
    s32 onKeys;                     /* 0x293C: 0 = on the three buttons below */
    u8 grid[0x6C];                  /* 0x2940: moves the cursor over the keys */
    s32 button;                     /* 0x29AC: 0 = done, 1 = insert, 2 = leave */
    Layer2C9BAC frameLayer;         /* 0x29B0 */
    Layer2C9BAC textLayer;          /* 0x2A90: slides up and down with the text */
    Layer2C9BAC barLayer;           /* 0x2B70 */
    Sprite2C9BAC insertMark;        /* 0x2C50 */
    Sprite2C9BAC root;              /* 0x2D50 */
    Sprite2C9BAC rows[7];           /* 0x2E50 */
    Sprite2C9BAC paper;             /* 0x3550 */
    void *paperAnim;                /* 0x3650 */
    u8 pad3654[0xC];
    Layer2C9BAC keyLayer;           /* 0x3660 */
    Shape2C9BAC *paperShade;        /* 0x3740 */
    u8 pad3744[0xC];
    Sprite2C9BAC keyBoard;          /* 0x3750 */
    void *keyBoardAnim;             /* 0x3850 */
    Shape2C9BAC *keys[84];          /* 0x3854 */
    Sprite2C9BAC *keyCursor;        /* 0x39A4 */
    u8 pad39A8[8];
    Point2C9BAC keyOrigin;               /* 0x39B0 */
    u8 pad39C0[0x10];
    Point2C9BAC buttonOrigin;            /* 0x39D0 */
    Sprite2C9BAC *caret;            /* 0x39E0 */
    u8 pad39E4[4];
    s32 place;                      /* 0x39E8: character the caret is on */
    s32 key;                        /* 0x39EC */
    s32 unk39F0;
    s32 row;                        /* 0x39F4 */
    void *scrollBar;                /* 0x39F8 */
    u8 pad39FC[8];
    Sprite2C9BAC *buttonCursor;     /* 0x3A04 */
    void *saver;                    /* 0x3A08 */
    u8 pad3A0C[4];
    Sprite2C9BAC unk3A10;
    Shape2C9BAC *letters[235];      /* 0x3B10 */
    Sprite2C9BAC *question;         /* 0x3EBC */
    Shape2C9BAC *keyShade;          /* 0x3EC0 */
    void *card;                     /* 0x3EC4 */
    u8 pad3EC8[8];
    Layer2C9BAC cardLayer;          /* 0x3ED0 */
    s32 step;                       /* 0x3FB0 */
    s32 length;                     /* 0x3FB4 */
    u16 text[235];                  /* 0x3FB8 */
    u8 inserting;                   /* 0x418E */
    s32 leftHeld;                   /* 0x4190 */
    s32 rightHeld;                  /* 0x4194 */
    s32 unk4198;
    s32 page;                       /* 0x419C */
    u8 pad41A0[0x437C - 0x41A0];
    u8 player[0xE4];                /* 0x437C */
    u8 password[0x630];             /* 0x4460 */
    u16 code[235];                  /* 0x4A90 */
};
extern "C" {
extern void PasswordInputMenu_UpdateTyping(Keyboard2C9BAC *);
extern void PasswordInputMenu_SlideKeyboardIn(Keyboard2C9BAC *);
extern void PasswordInputMenu_Build(Keyboard2C9BAC *);
}
#pragma cplusplus reset
typedef struct Keyboard2C9BAC Keyboard2C9BAC;
/* Requests the graphics archives needed by the password entry screen. */
void PasswordInputMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_25128, 1);
    Screen_SetState(arg0, 2);
}

extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
/* Builds the password entry screen layout and moves it into the active state. */
void PasswordInputMenu_BuildStep(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x293C) = 0;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PasswordInputMenu_Build((Keyboard2C9BAC *)arg0);
    Screen_SetState(arg0, 5);
}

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
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void PasswordInputMenu_Update(u8 *arg0);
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
extern void fn_1_2CC348(void);
extern void fn_1_2CC34C(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
u8 lbl_1_data_73480[512] = {
    0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231, 0, 232, 0, 233,
    0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245, 32, 252, 32,
    253, 32, 254, 32, 255, 33, 0, 33, 1, 33, 2, 33, 3, 33, 4, 33, 5, 33, 6, 33, 7, 33, 8, 33, 9, 33, 10, 33, 11, 33,
    12, 33, 13, 33, 14, 33, 15, 33, 16, 33, 17, 33, 18, 33, 19, 33, 20, 33, 21, 64, 204, 64, 205, 64, 206, 64, 207,
    64, 208, 64, 209, 64, 210, 64, 211, 64, 212, 64, 59, 64, 60, 64, 82, 64, 61, 64, 63, 64, 64, 64, 65, 64, 66, 64,
    67, 64, 92, 64, 79, 64, 98, 64, 83, 64, 84, 64, 93, 64, 179, 64, 8, 64, 9, 64, 96, 64, 100, 64, 88, 64, 138, 64,
    139, 255, 255, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231,
    0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0, 243, 0, 244, 0, 245,
    32, 252, 32, 253, 32, 254, 32, 255, 33, 0, 33, 1, 33, 2, 33, 3, 33, 4, 33, 5, 33, 6, 33, 7, 33, 8, 33, 9, 33,
    10, 33, 11, 33, 12, 33, 13, 33, 14, 33, 15, 33, 16, 33, 17, 33, 18, 33, 19, 33, 20, 33, 21, 64, 204, 64, 205,
    64, 206, 64, 207, 64, 208, 64, 209, 64, 210, 64, 211, 64, 212, 64, 59, 64, 60, 64, 82, 64, 61, 64, 63, 64, 64,
    64, 65, 64, 66, 64, 67, 64, 92, 64, 79, 64, 98, 64, 83, 64, 84, 64, 93, 64, 179, 64, 8, 64, 9, 64, 96, 64, 100,
    64, 88, 64, 138, 64, 139, 255, 255, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0,
    229, 0, 230, 0, 231, 0, 232, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0,
    243, 0, 244, 0, 245, 32, 252, 32, 253, 32, 254, 32, 255, 33, 0, 33, 1, 33, 2, 33, 3, 33, 4, 33, 5, 33, 6, 33, 7,
    33, 8, 33, 9, 33, 10, 33, 11, 33, 12, 33, 13, 33, 14, 33, 15, 33, 16, 33, 17, 33, 18, 33, 19, 33, 20, 33, 21,
    64, 204, 64, 205, 64, 206, 64, 207, 64, 208, 64, 209, 64, 210, 64, 211, 64, 212, 64, 59, 64, 60, 64, 82, 64, 61,
    64, 63, 64, 64, 64, 65, 64, 66, 64, 67, 64, 92, 64, 79, 64, 98, 64, 83, 64, 84, 64, 93, 64, 179, 64, 8, 64, 9,
    64, 96, 64, 100, 64, 88, 64, 138, 64, 139, 255, 255, 0, 0
};

/* One frame of the Password Input screen, according to its step. */
void PasswordInputMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x2938)) {
    case 0:
        PasswordInputMenu_SlideKeyboardIn((Keyboard2C9BAC *)arg0);
        break;
    case 1:
        PasswordInputMenu_UpdateTyping((Keyboard2C9BAC *)arg0);
        break;
    case 14:
        PasswordInputMenu_WaitDecodeYesNo(arg0);
        break;
    case 2:
        PasswordInputMenu_CheckNeedsName(arg0);
        break;
    case 3:
        PasswordInputMenu_OpenQuitYesNo(arg0);
        break;
    case 4:
        PasswordInputMenu_WaitQuitYesNo(arg0);
        break;
    case 5:
        PasswordInputMenu_SlideCardIn(arg0);
        break;
    case 6:
        PasswordInputMenu_WaitCardSlideIn(arg0);
        break;
    case 7:
        PasswordInputMenu_UpdatePreview(arg0);
        break;
    case 8:
        PasswordInputMenu_SlideCardOut(arg0);
        break;
    case 9:
        PasswordInputMenu_StartSave(arg0);
        break;
    case 10:
        PasswordInputMenu_WaitSave(arg0);
        break;
    case 11:
        PasswordInputMenu_OpenNameScreen(arg0);
        break;
    case 12:
        PasswordInputMenu_WaitNameScreen(arg0);
        break;
    }
}

/* Locks the preview sheet and starts saving the decoded password player to storage. */
void PasswordInputMenu_StartSave(u8 *arg0) {
    PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x3EC4), 1);
    PlayerSaveList_StartSave(*(void **)(arg0 + 0x3A08), (s32)(arg0 + 0x437C));
    *(s32 *)(arg0 + 0x2938) = 0xA;
}

#pragma cplusplus on
/* Waits for the decoded password player to finish saving and exits on success. */
extern "C" void PasswordInputMenu_WaitSave(u8 *arg0) {
    if (PlayerSaveList_IsDone(*(void **)(arg0 + 0x3A08)) != 0) {
        if (PlayerSaveList_WasSaved(*(void **)(arg0 + 0x3A08)) != 0) {
            *(s32 *)(arg0 + 0x2938) = 0xD;
            ((VCls2CC2C4 *)arg0)->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        } else {
            *(s32 *)(arg0 + 0x2938) = 8;
        }
    }
}
#pragma cplusplus reset
typedef struct { u8 p0[0x3fb8]; u16 src[235]; u8 p1[0x4a90 - 0x3fb8 - 470]; u16 dst[235]; } S2CA484;
#pragma function_align 4
/* Waits for confirmation to decode the entered password and decodes it into a player. */
void PasswordInputMenu_WaitDecodeYesNo(void * self_) {
    s32 Password_CopyPlayerOut();
    s32 Password_Decode();
    s32 Password_SetText();
    s32 Password_Reset();
    u8 * self = (u8 *)self_;
    S2CA484 *s = (S2CA484 *)self;
    s32 i;
    s32 j;
    u8 buf[0xf0];
    if (YesNoWindow_IsWaiting(*(void **)(self + 0x3ebc)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(self + 0x3ebc))) {
            for (i = 0; i < 235; i++) s->dst[i] = 0xffff;
            ((void (*)(void *))Password_Reset)(self + 0x4460);
            for (j = 0; j < 235; j++) {
                if (s->src[j] == 0xffff) s->dst[j] = 0xffff;
                else s->dst[j] = (s->src[j] & 0x1fff) | 0x1000;
            }
            ((void (*)(void *, void *))Password_SetText)(self + 0x4460, s->dst);
            if (((s32 (*)(void *))Password_Decode)(self + 0x4460)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                ((void (*)(void *, void *))Password_CopyPlayerOut)(buf, self + 0x4460);
                Player_Copy(self + 0x437c, buf);
                ((void (*)(void *, s32))Player_Destroy)(buf, -1);
                *(s32 *)(self + 0x2938) = 2;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                *(s32 *)(self + 0x2938) = 1;
            }
        } else {
            *(s32 *)(self + 0x2938) = 1;
        }
    }
}
#pragma function_align reset
#pragma cplusplus on
/* A picture back at its own place and size (nobody calls it any more). */
static void resetPicture(void *picture) {
    Pane_SetPosXY(picture, 0.0f, 0.0f);
    Pane_SetScaleY(picture, 1.0f);
}
#pragma fp_contract off
#pragma function_align 4
/* The keyboard while it is being used: moves the cursors, writes, deletes and scrolls the text. */
extern "C" void PasswordInputMenu_UpdateTyping(Keyboard2C9BAC *self) {
    f32 pos[4] __attribute__((aligned(16)));
    s16 *place;
    s32 key;
    s32 moved = 0;
    if (Input_IsRightPressed(0) != 0) {
        moved = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->onKeys == 0) {
            self->onKeys = 1;
            switch (self->button) {   /* the same column from every button */
            case 2:
            default:
                ListCursor_SetIndex(self->grid, 0);
                break;
            }
        } else {
            ListCursor_MoveRight(self->grid);
            key = ((s32 (*)(void *))ListCursor_GetIndex)(self->grid);
            if (ListCursor_DidWrap(self->grid) != 0) {
                self->onKeys = 0;
            } else {
                ListCursor_SetIndex(self->grid, key);
                if (((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)] == 0) {
                    ListCursor_MoveRight(self->grid);
                }
            }
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        moved = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->onKeys == 0) {
            self->onKeys = 1;
            switch (self->button) {   /* the same column from every button */
            case 2:
            default:
                ListCursor_SetIndex(self->grid, 13);
                break;
            }
        } else {
            ListCursor_MoveLeft(self->grid);
            key = ((s32 (*)(void *))ListCursor_GetIndex)(self->grid);
            if (ListCursor_DidWrap(self->grid) != 0) {
                self->onKeys = 0;
            } else {
                ListCursor_SetIndex(self->grid, key);
                if (((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)] == 0) {
                    ListCursor_MoveLeft(self->grid);
                }
            }
        }
    } else if (Input_IsUpPressed(0) != 0) {
        moved = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->onKeys == 0) {
            if (self->button == 0) {
                self->button = 2;
            } else if (self->button == 1) {
                self->button = 0;
            } else {
                self->button = 1;
            }
        } else {
            ListCursor_MoveUp(self->grid);
            if (((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)] == 0) {
                ListCursor_MoveUp(self->grid);
            }
        }
    } else if (Input_IsDownPressed(0) != 0) {
        moved = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->onKeys == 0) {
            self->unk39F0 = 1;
            if (self->button == 0) {
                self->button = 1;
            } else if (self->button == 1) {
                self->button = 2;
            } else {
                self->button = 0;
            }
        } else {
            ListCursor_MoveDown(self->grid);
            if (((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)] == 0) {
                ListCursor_MoveDown(self->grid);
            }
        }
    } else if (Input_IsGroupLeftPressed_7A1F0(0) != 0) {
        if ((u32)PasswordInputMenu_MoveCaretUp((u8 *)self) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
    } else if (Input_IsGroupRightPressed_7A150(0) != 0) {
        if ((u32)PasswordInputMenu_MoveCaretDown((u8 *)self) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
    } else if (Input_IsNextTabPressed(0) != 0) {
        moved = 1;
        if ((self->rightHeld <= 60 && self->rightHeld % 15 == 0) || (self->rightHeld > 60 && self->rightHeld % 10 == 0)) {
            if ((u32)PasswordInputMenu_MoveCaretRight((u8 *)self) == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        self->rightHeld = self->rightHeld + 1 > 120 ? 120 : self->rightHeld + 1;
        self->leftHeld = 0;
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        moved = 1;
        if ((self->leftHeld <= 60 && self->leftHeld % 15 == 0) || (self->leftHeld > 60 && self->leftHeld % 10 == 0)) {
            if ((u32)PasswordInputMenu_MoveCaretLeft((u8 *)self) == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        self->leftHeld = self->leftHeld + 1 > 120 ? 120 : self->leftHeld + 1;
        self->rightHeld = 0;
    } else if (Input_IsDeletePressed(0) != 0) {
        if (self->text[self->place] != 0xFFFF) {
            moved = 1;
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (self->onKeys == 0) {
            if (self->button == 2) {
                self->state = 3;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else if (self->button == 1) {
                self->inserting = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                s32 i;
                s32 j;
                for (i = 0; i < 235; i++) {
                    self->code[i] = 0xFFFF;
                }
                Password_Reset(self->password);
                for (j = 0; j < 235; j++) {
                    if (self->text[j] == 0xFFFF) {
                        self->code[j] = 0xFFFF;
                    } else {
                        self->code[j] = (self->text[j] & 0x1FFF) | 0x1000;
                    }
                }
                Password_SetText(self->password, self->code);
                if (Password_Decode(self->password) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    u8 man[0xE4];
                    Password_CopyPlayerOut(man, self->password);
                    Player_Copy(self->player, man);
                    ((void (*)(void *, s32))Player_Destroy)(man, -1);
                    self->state = 2;
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            }
        } else if (self->text[self->place] == 0xFFFF) {
            PasswordInputMenu_SetChar((u8 *)self, self->place, ((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)]);
            PasswordInputMenu_IncLength(self);
            PasswordInputMenu_MoveCaretRight((u8 *)self);
            self->inserting = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (self->inserting != 0) {
            PasswordInputMenu_InsertChar((u8 *)self, self->place, ((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)]);
            PasswordInputMenu_IncLength(self);
            self->inserting = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            PasswordInputMenu_SetChar((u8 *)self, self->place, ((u16 (*)[85])lbl_1_data_73480)[self->page][((s32 (*)(void *))ListCursor_GetIndex)(self->grid)]);
            PasswordInputMenu_MoveCaretRight((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        moved = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        if (self->length == 0) {
            self->state = 3;
        } else if (self->inserting != 0) {
            self->inserting = 0;
        } else if (self->text[self->place] == 0xFFFF) {
            PasswordInputMenu_DecLength((u8 *)self);
            PasswordInputMenu_MoveCaretLeft((u8 *)self);
            PasswordInputMenu_DeleteChar((u8 *)self, self->place);
        } else {
            PasswordInputMenu_DeleteChar((u8 *)self, self->place);
            PasswordInputMenu_DecLength((u8 *)self);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        moved = 1;
    } else {
        self->leftHeld = 0;
        self->rightHeld = 0;
    }
    if (moved != 0) {
        self->key = ((s32 (*)(void *))ListCursor_GetIndex)(self->grid);
        Pane_SetPosXY(self->keyCursor, self->keyOrigin.x + 25.0f * (self->key % 14), self->keyOrigin.y + 31.0f * (self->key / 14));
        Pane_SetPosXY(self->buttonCursor, self->buttonOrigin.x, self->buttonOrigin.y + self->button * 38);
        Pane_SetX(self->caret, 15.0f + 25.0f * (self->place % 18) + 5.0f * (self->place % 18 / 3));
        Pane_SetY(self->caret, 20.0f + 31.0f * (self->place / 18));
    }
    if (self->onKeys == 0) {
        self->buttonCursor->show(1);
        self->keyCursor->show(0);
    } else {
        self->buttonCursor->show(0);
        self->keyCursor->show(1);
    }
    Pane_GetWorldPos(pos, self->caret);
    place = Layout_GetPlace(0x60E, 0x4002DD20);
    Pane_SetX(&self->insertMark, pos[0] + place[0]);
    Pane_SetY(&self->insertMark, 20.0f + place[1] + 31.0f * (self->place / 18));
    self->insertMark.show(0);
    self->row = self->place / 18;
    ScrollBar_SetPosition(self->scrollBar, self->row, 0);
    if (self->place >= 216) {
        Pane_SetY(&self->textLayer, -217.0f);
        Pane_SetY(&self->frameLayer, -217.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(0);
        self->rows[1].show(0);
        self->rows[2].show(0);
        self->rows[3].show(0);
        self->rows[4].show(0);
        self->rows[5].show(0);
        self->rows[6].show(1);
    } else if (self->place >= 198) {
        Pane_SetY(&self->textLayer, -186.0f);
        Pane_SetY(&self->frameLayer, -186.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(0);
        self->rows[1].show(0);
        self->rows[2].show(0);
        self->rows[3].show(0);
        self->rows[4].show(0);
        self->rows[5].show(1);
        self->rows[6].show(1);
    } else if (self->place >= 180) {
        Pane_SetY(&self->textLayer, -155.0f);
        Pane_SetY(&self->frameLayer, -155.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(0);
        self->rows[1].show(0);
        self->rows[2].show(0);
        self->rows[3].show(0);
        self->rows[4].show(1);
        self->rows[5].show(1);
        self->rows[6].show(1);
    } else if (self->place >= 162) {
        Pane_SetY(&self->textLayer, -124.0f);
        Pane_SetY(&self->frameLayer, -124.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(0);
        self->rows[1].show(0);
        self->rows[2].show(0);
        self->rows[3].show(1);
        self->rows[4].show(1);
        self->rows[5].show(1);
        self->rows[6].show(1);
    } else if (self->place >= 144) {
        Pane_SetY(&self->textLayer, -93.0f);
        Pane_SetY(&self->frameLayer, -93.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(0);
        self->rows[1].show(0);
        self->rows[2].show(1);
        self->rows[3].show(1);
        self->rows[4].show(1);
        self->rows[5].show(1);
        self->rows[6].show(1);
    } else if (self->place >= 126) {
        Pane_SetY(&self->textLayer, -62.0f);
        Pane_SetY(&self->frameLayer, -62.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(0);
        self->rows[1].show(1);
        self->rows[2].show(1);
        self->rows[3].show(1);
        self->rows[4].show(1);
        self->rows[5].show(1);
        self->rows[6].show(1);
    } else if (self->place >= 108) {
        Pane_SetY(&self->textLayer, -31.0f);
        Pane_SetY(&self->frameLayer, -31.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(1);
        self->rows[1].show(1);
        self->rows[2].show(1);
        self->rows[3].show(1);
        self->rows[4].show(1);
        self->rows[5].show(1);
        self->rows[6].show(1);
    } else {
        Pane_SetY(&self->textLayer, 0.0f);
        Pane_SetY(&self->frameLayer, 0.0f);
        Pane_SetY(&self->rows[0], 0.0f);
        Pane_SetY(&self->rows[1], 0.0f);
        Pane_SetY(&self->rows[2], 0.0f);
        Pane_SetY(&self->rows[3], 0.0f);
        Pane_SetY(&self->rows[4], 0.0f);
        Pane_SetY(&self->rows[5], 0.0f);
        Pane_SetY(&self->rows[6], 0.0f);
        self->rows[0].show(1);
        self->rows[1].show(1);
        self->rows[2].show(1);
        self->rows[3].show(1);
        self->rows[4].show(1);
        self->rows[5].show(1);
        self->rows[6].show(1);
    }
    self->insertMark.show(self->inserting);
}
#pragma function_align reset
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
/* The screen slides in, already scrolled to the line of the caret. */
extern "C" void PasswordInputMenu_SlideKeyboardIn(Keyboard2C9BAC *self) {
    switch (self->step) {
    case 0:
        Pane_SetPosXY(&self->root, 0.0f, 0.0f);
        Pane_SetPosXY(&self->keyLayer, 0.0f, 0.0f);
        Pane_SetPosXY(&self->barLayer, 0.0f, 0.0f);
        if (self->place >= 162) {
            Pane_SetY(&self->textLayer, -93.0f);
        } else if (self->place >= 144) {
            Pane_SetY(&self->textLayer, -62.0f);
        } else if (self->place >= 126) {
            Pane_SetY(&self->textLayer, -31.0f);
        } else {
            Pane_SetY(&self->textLayer, 0.0f);
        }
        SlideGroup_Add(Screen_GetTransitions(self), &self->root);
        SlideGroup_Add(Screen_GetTransitions(self), &self->keyLayer);
        SlideGroup_Add(Screen_GetTransitions(self), &self->barLayer);
        SlideGroup_Add(Screen_GetTransitions(self), &self->textLayer);
        SlideGroup_Start(Screen_GetTransitions(self), &self->root, 1, 0, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(self), &self->keyLayer, 1, 1, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(self), &self->barLayer, 1, 0, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(self), &self->textLayer, 1, 0, 0, 5);
        self->step++;
        self->root.show(1);
        self->keyLayer.show(1);
        self->barLayer.show(1);
    case 1:
        SlideGroup_Update(Screen_GetTransitions(self));
        if (SlideGroup_IsOver(Screen_GetTransitions(self)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(self));
            self->state = 1;
            self->caret->show(1);
            self->insertMark.show(self->inserting);
            self->step = 0;
        }
        break;
    }
}
#pragma cplusplus reset




extern u8 fn_1_ECBC(void *);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);
#pragma cplusplus on
/* Checks whether the decoded password player needs a name before showing the preview card. */
extern "C" void PasswordInputMenu_CheckNeedsName(void *arg0) {
    if (fn_1_ECBC((u8 *)arg0 + 0x437C) == 5) {
        *(s32 *)((u8 *)arg0 + 0x2938) = 0xB;
    } else {
        *(s32 *)((u8 *)arg0 + 0x2938) = 5;
    }
    (*(VCls2D4A68 **)((u8 *)arg0 + 0x39E0))->vf10(0);
}

#pragma dont_inline on
/* Opens the confirmation dialog asking whether to leave the password entry screen. */
extern "C" void PasswordInputMenu_OpenQuitYesNo(void *arg0) {
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x3EBC), DataMenu_GetText(0x36), 1, 1, 0x19);
    (*(VCls2D4A68 **)((u8 *)arg0 + 0x3EBC))->vf10(1);
    YesNoWindow_Open(*(void **)((u8 *)arg0 + 0x3EBC), 1, 1);
    *(s32 *)((u8 *)arg0 + 0x2938) = 4;
}

/* Waits for the player's answer to the quit confirmation dialog on the password entry screen. */
extern "C" void PasswordInputMenu_WaitQuitYesNo(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x3EBC)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x3EBC)) != 0) {
            *(s32 *)(arg0 + 0x2938) = 0xD;
            ((VCls2CC2C4 *)arg0)->vfC0(0x1A1, 0);
            Screen_SetState(arg0, 7);
        } else {
            *(s32 *)(arg0 + 0x2938) = 1;
        }
    }
}

extern "C" void SlideGroup_Add(void *mgr, void *node);
extern "C" void SlideGroup_Start(void *mgr, void *node, s32 a, s32 b, s32 c, s32 d);
/* Slides the password keyboard out and slides the decoded player's detail card onto the screen. */
extern "C" void PasswordInputMenu_SlideCardIn(void *arg0) {
    u8 *self = (u8 *)arg0;
    Pane_SetPosXY(self + 0x3ED0, 0.0f, 0.0f);
    SlideGroup_Add(Screen_GetTransitions(self), self + 0x3ED0);
    SlideGroup_Add(Screen_GetTransitions(self), self + 0x2D50);
    SlideGroup_Add(Screen_GetTransitions(self), self + 0x3660);
    SlideGroup_Add(Screen_GetTransitions(self), self + 0x2B70);
    SlideGroup_Add(Screen_GetTransitions(self), self + 0x2A90);
    SlideGroup_Start(Screen_GetTransitions(self), self + 0x3ED0, 1, 0, 0, 5);
    SlideGroup_Start(Screen_GetTransitions(self), self + 0x2D50, 2, 0, 0, 5);
    SlideGroup_Start(Screen_GetTransitions(self), self + 0x3660, 2, 1, 0, 5);
    SlideGroup_Start(Screen_GetTransitions(self), self + 0x2B70, 2, 0, 0, 5);
    SlideGroup_Start(Screen_GetTransitions(self), self + 0x2A90, 2, 0, 0, 5);
    ((VObj2D59C8 *)(self + 0x3ED0))->vf10(1);
    *(s32 *)(self + 0x2938) = 6;
}

/* Waits for the player preview card to finish sliding in and populates it with the decoded player. */
extern "C" void PasswordInputMenu_WaitCardSlideIn(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        SlideGroup_Clear(Screen_GetTransitions(arg0));
        *(s32 *)(arg0 + 0x2938) = 7;
        PlayerSheet_SetVisible(*(void **)(arg0 + 0x3EC4), 1);
        PlayerSheet_SetAllowPageSwitch(*(void **)(arg0 + 0x3EC4), 1);
        PlayerSheet_SetInputLocked(*(void **)(arg0 + 0x3EC4), 0);
        PlayerSheet_ShowPlayer(*(void **)(arg0 + 0x3EC4), (s32)(arg0 + 0x437C));
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x3EC4), 1);
        *(s32 *)(arg0 + 0x3FB0) = 0;
    }
}

/* Handles input while reviewing a decoded password player before saving or returning to edit. */
extern "C" void PasswordInputMenu_UpdatePreview(u8 *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        *(s32 *)(arg0 + 0x2938) = 9;
    } else if (Input_IsCancelPressed(0) != 0) {
        *(s32 *)(arg0 + 0x2938) = 8;
    } else if (Input_IsNextTabPressed(0) != 0) {
        PlayerSheet_ShowPlayer(*(void **)(arg0 + 0x3EC4), (s32)(arg0 + 0x437C));
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x3EC4), 1);
    }
}

extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
/* Slides the decoded player preview card off screen to return to the password keyboard. */
extern "C" void PasswordInputMenu_SlideCardOut(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x3FB0)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x3ED0);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x3ED0, 2, 0, 0, 5);
        (*(s32 *)(arg0 + 0x3FB0))++;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            *(s32 *)(arg0 + 0x2938) = 0;
            ((VCls2D4A68 *)(arg0 + 0x3ED0))->vf10(0);
            *(s32 *)(arg0 + 0x3FB0) = 0;
        }
        break;
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_2CC348(void) {
}

void fn_1_2CC34C(void) {
}
#pragma cplusplus on
#pragma fp_contract off
/* Creates everything on the screen: the paper and its rows, the keys, the cursors, the scroll bar, the question and the card. */
extern "C" void PasswordInputMenu_Build(Keyboard2C9BAC *self) {
    s16 *at;
    s32 i;
    Screen_AttachNode(&self->root, Screen_GetLayer(self, 5));
    Pane_SetRoot(&self->root, 0);
    Screen_AttachNode(&self->frameLayer, &self->root);
    Pane_SetRoot(&self->frameLayer, 0);
    Screen_AttachNode(&self->barLayer, Screen_GetLayer(self, 7));
    Pane_SetRoot(&self->barLayer, 0);
    Screen_AttachNode(&self->textLayer, Screen_GetLayer(self, 7));
    Pane_SetRoot(&self->textLayer, 0);
    Screen_AttachNode(&self->keyLayer, Screen_GetLayer(self, 11));
    Pane_SetRoot(&self->keyLayer, 0);
    Pane_SetPosXY(&self->keyLayer, 0.0f, 0.0f);
    Screen_AttachNode(&self->cardLayer, Screen_GetLayer(self, 7));
    Pane_SetRoot(&self->cardLayer, 0);
    self->cardLayer.show(0);
    for (i = 0; i < 7; i++) {
        Screen_AttachNode(&self->rows[i], &self->textLayer);
        Pane_SetRoot(&self->rows[i], 0);
    }

    self->paperAnim = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->paperAnim, 0x60E, 0x40013AA0);
    SurfBuilder_AddGroup(self->paperAnim, 0x60E, 0x400142D8);
    SurfBuilder_AddGroup(self->paperAnim, 0x60E, 0x4001476C);
    SurfBuilder_AddGroup(self->paperAnim, 0x60E, 0x40014E14);
    Screen_AttachNode(&self->paper, &self->frameLayer);
    Pane_SetRoot(&self->paper, 0);
    Picture_SetData(&self->paper, SurfBuilder_Build(self->paperAnim, 1));
    self->paperShade = (Shape2C9BAC *)Screen_CreatePanel(&self->keyLayer, 0);
    Pane_SetRoot(self->paperShade, 0);
    self->paperShade->setSize(464.0f, 208.0f);
    at = Layout_GetPlace(0x60E, 0x4002DD18);
    Pane_SetPosXY(self->paperShade, at[0], at[1]);
    self->keyShade = (Shape2C9BAC *)Screen_CreatePanel(&self->keyLayer, 1);
    Panel_SetPalette(self->keyShade, 0);
    self->keyShade->setSize(361.0f, 194.0f);
    Pane_SetRoot(self->keyShade, 0);
    at = Layout_GetPlace(0x60E, 0x4002DD38);
    Pane_SetPosXY(self->keyShade, at[0], at[1]);

    self->keyBoardAnim = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F358);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F3A0);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F3E8);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F430);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F478);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F4C0);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F508);
    SurfBuilder_AddFromFile(self->keyBoardAnim, 0x60E, 0x4002F550);
    SurfBuilder_AddGroup(self->keyBoardAnim, 0x60E, 0x4002F31C);
    Screen_AttachNode(&self->keyBoard, &self->keyLayer);
    Pane_SetRoot(&self->keyBoard, 0);
    Picture_SetData(&self->keyBoard, SurfBuilder_Build(self->keyBoardAnim, 1));
    for (i = 0; i < 84; i++) {
        self->keys[i] = (Shape2C9BAC *)Label_Add(&self->keyLayer, 1, 0);
        Label_SetFont(self->keys[i], 2);
        Pane_SetRoot(self->keys[i], 0);
        at = Layout_GetPlace(0x60E, 0x4002DD38);
        Pane_SetPosXY(self->keys[i], (f32)(at[0] + 6) + 25.0f * (i % 14), (f32)(at[1] + 5) + 31.0f * (i / 14));
        self->keys[i]->setText(&((u16 (*)[85])lbl_1_data_73480)[self->page][i]);
    }

    self->keyCursor = (Sprite2C9BAC *)CursorFrame_New(&self->keyLayer, 0);
    CursorFrame_SetSize(self->keyCursor, 23.0f, 30.0f);
    Pane_SetRoot(self->keyCursor, 0);
    self->keyCursor->show(0);
    CursorFrame_SetKind(self->keyCursor, 0);
    self->buttonCursor = (Sprite2C9BAC *)CursorFrame_New(&self->keyLayer, 0);
    CursorFrame_SetSize(self->buttonCursor, 82.0f, 34.0f);
    Pane_SetRoot(self->buttonCursor, 0);
    CursorFrame_SetKind(self->buttonCursor, 0);
    at = Layout_GetPlace(0x60E, 0x4002DD24);
    self->buttonOrigin.x = at[0];
    self->buttonOrigin.y = at[1];
    Pane_SetPosXY(self->buttonCursor, at[0], at[1]);
    self->button = 0;
    at = Layout_GetPlace(0x60E, 0x4002DD2C);
    self->keyOrigin.x = at[0];
    self->keyOrigin.y = at[1];
    self->key = 2;
    Pane_SetPosXY(self->keyCursor, at[0] + 25.0f * (self->key % 14), at[1] + 31.0f * (self->key / 14));
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);

    for (s32 i = 0; i < 235; i++) {
        if (i / 18 < 7) {
            self->letters[i] = (Shape2C9BAC *)Label_Add(&self->rows[i / 18], 1, 1);
            Label_SetFont(self->letters[i], 2);
        } else {
            self->letters[i] = (Shape2C9BAC *)Label_Add(&self->textLayer, 1, 1);
            Label_SetFont(self->letters[i], 2);
        }
        Pane_SetRoot(self->letters[i], 0);
        Pane_SetX(self->letters[i], 16.0f + 25.0f * (i % 18) + 5.0f * (i % 18 / 3));
        Pane_SetY(self->letters[i], 21.0f + 31.0f * (i / 18));
    }
    s32 noText = 0;
    self->length = noText;
    self->caret = (Sprite2C9BAC *)CursorFrame_New(&self->textLayer, 0);
    CursorFrame_SetSize(self->caret, 23.0f, 30.0f);
    Pane_SetRoot(self->caret, 0);
    CursorFrame_SetKind(self->caret, 0);
    at = Layout_GetPlace(0x60E, 0x4002DD38);
    Pane_SetX(self->caret, 15.0f + 25.0f * (self->length % 18) + 5.0f * (self->length % 18 / 3));
    Pane_SetY(self->caret, 20.0f + 31.0f * (self->length / 18));
    self->length = 0;
    Screen_AttachNode(&self->insertMark, &self->textLayer);
    Pane_SetRoot(&self->insertMark, 0);
    self->insertMark.show(0);
    Picture_Load(&self->insertMark, 0x60E, 0x40013E14);
    at = Layout_GetPlace(0x60E, 0x4002DD20);
    Pane_SetX(&self->insertMark, at[0]);
    Pane_SetY(&self->insertMark, at[1]);

    self->scrollBar = ScrollBar_Add(self, &self->root, 13, 6, 7, 186, 0, 0, 0.125f);
    at = Layout_GetPlace(0x60E, 0x40011520);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    ScrollBar_SetPos(self->scrollBar, at[0], at[1]);
    self->question = (Sprite2C9BAC *)YesNoWindow_Add(&self->keyLayer, 1, 5, 0, 0);
    YesNoWindow_SetText(self->question, DataMenu_GetText(0x36), 1, 1, 0x19);
    self->question->show(0);
    fn_1_4C488(self->question, 0);
    self->saver = ((void *(*)(void *, void *))PlayerSaveList_New)(self, Screen_GetLayer(self, 7));
    self->card = PlayerSheet_CreateIn(self, &self->cardLayer);
    PlayerSheet_SetFilled(self->card, 0);
    PlayerSheet_SetInputLocked(self->card, 1);
    PlayerSheet_SetAllowPageSwitch(self->card, 1);
    Pane_SetRoot(PlayerSheet_GetNode(self->card), 0);
    PlayerSheet_SetVisible(self->card, 1);
    fn_1_DB74(self->card, 0);
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Moves the text insertion caret one character to the right within the password buffer. */
s32 PasswordInputMenu_MoveCaretRight(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0x39E8);
    if (++*p > 0xE9) {
        *p = 0xE9;
        return 0;
    }
    if (*p > *(s32 *)(arg0 + 0x3FB4)) {
        *p = *(s32 *)(arg0 + 0x3FB4);
        return 0;
    }
    return 1;
}

extern s32 Input_IsNextTabPressed(s32);
/* Moves the text insertion caret one character to the left within the password buffer. */
s32 PasswordInputMenu_MoveCaretLeft(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0x39E8);
    if (--*p < 0) {
        *p = 0;
        return 0;
    }
    return 1;
}
#pragma function_align 4
/* Moves the text insertion caret up one line of eighteen characters. */
s32 PasswordInputMenu_MoveCaretUp(u8 *self) {
    s32 i;
    if (*(s32 *)(self + 0x39e8) < 0x12) {
        return 0;
    }
    for (i = 0; i < 0x12; i++) {
        *(s32 *)(self + 0x39e8) -= 1;
        if (*(s32 *)(self + 0x39e8) < 0) {
            *(s32 *)(self + 0x39e8) = 0;
        }
    }
    return 1;
}
#pragma function_align reset


#pragma function_align 4
/* Moves the text insertion caret down one line of eighteen characters. */
s32 PasswordInputMenu_MoveCaretDown(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0x39E8) > 0xD7) {
        return 0;
    }
    for (i = 0; i < 18; i++) {
        PasswordInputMenu_MoveCaretRight(arg0);
    }
    return 1;
}
#pragma function_align reset

/* Increases the recorded password character count up to the maximum length. */
void PasswordInputMenu_IncLength(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3FB4) = M2C_FIELD(arg0, s32 *, 0x3FB4) + 1;
    if (M2C_FIELD(arg0, s32 *, 0x3FB4) >= 0xEA) {
        M2C_FIELD(arg0, s32 *, 0x3FB4) = 0xEA;
    }
}

/* Decreases the recorded password character count down to zero. */
void PasswordInputMenu_DecLength(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x3FB4) - 1;
    *(s32 *)(arg0 + 0x3FB4) = v;
    if (v < 0) {
        *(s32 *)(arg0 + 0x3FB4) = 0;
    }
}

#pragma cplusplus on
/* Overwrites a single character slot in the password buffer and updates its on-screen label. */
extern "C" void PasswordInputMenu_SetChar(u8 *arg0, s32 arg1, u16 arg2) {
    S2CD238 *self = (S2CD238 *)arg0;
    self->values[arg1] = arg2;
    self->slots[arg1]->vf3C(&self->values[arg1], 1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Inserts a character at the caret position by shifting later characters one slot to the right. */
extern "C" void PasswordInputMenu_InsertChar(u8 *arg0, s32 arg1, u16 arg2) {
    S2CD238 *self = (S2CD238 *)arg0;
    u16 *value;
    s32 i;
    for (i = 0xE9; i > arg1; i--) {
        self->values[i] = self->values[i - 1];
        self->slots[i]->vf3C(&self->values[i], 1);
    }
    value = (u16 *)arg0 + arg1;
    value[0x3FB8 / 2] = arg2;
    value += 0x3FB8 / 2;
    self->slots[arg1]->vf3C(value, 1);
}

/* Deletes a character at the given position by shifting later characters one slot to the left. */
extern "C" void PasswordInputMenu_DeleteChar(u8 *arg0, s32 arg1) {
    S2CD238 *self = (S2CD238 *)arg0;
    s32 i;
    for (i = arg1; i < 0xEB; i++) {
        if (i >= self->count) {
            self->values[i] = 0xFFFF;
        } else {
            self->values[i] = self->values[i + 1];
        }
        self->slots[i]->vf3C(&self->values[i], 1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Opens the player naming screen for an imported password player that lacks a name. */
void PasswordInputMenu_OpenNameScreen(u8 *arg0) {
    *(void **)(arg0 + 0x41A0) = PasswordNameScreen_New();
    *(s32 *)(arg0 + 0x2938) = 0xC;
}

/* Waits for the player naming screen to close and copies the entered name onto the decoded player. */
void PasswordInputMenu_WaitNameScreen(u8 *arg0) {
    u8 buf[0x20];
    if (NameScreen_IsDone(*(void **)(arg0 + 0x41A0))) {
        NameScreen_GetFirstName(*(void **)(arg0 + 0x41A0), buf);
        NameScreen_GetLastName(*(void **)(arg0 + 0x41A0), Player_GetLastName(arg0 + 0x437C));
        NameScreen_GetShownName(*(void **)(arg0 + 0x41A0), Player_GetSavedName(arg0 + 0x437C));
        Player_SetVoiceKey(arg0 + 0x437C, NameScreen_GetVoiceId(*(void **)(arg0 + 0x41A0)));
        Player_SetFirstName(arg0 + 0x437C, buf);
        *(s32 *)(arg0 + 0x2938) = 5;
        if (*(void **)(arg0 + 0x41A0) != 0) {
            Task_Kill(*(void **)(arg0 + 0x41A0));
            *(void **)(arg0 + 0x41A0) = 0;
        }
    }
}

/* Returns the selected announcer voice or name-call ID from the player naming screen. */
u16 NameScreen_GetVoiceId(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2F06);
}

void *lbl_1_data_736BC[55] = {
    0, 0, (void *)PasswordInputMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_2CA2E0, (void *)PasswordInputMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PasswordInputMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PasswordInputMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PasswordInputMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)fn_1_2CC348, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_2CC34C, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
