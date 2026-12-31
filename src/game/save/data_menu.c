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
extern void *lbl_1_data_73224[];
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

const s32 sceneFiles_2C4774[2] = { 0x45E, 0 };
const u16 charIds_2C4774[8] = { 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF };
const s32 pageStart_2C4774[4] = { 0, 10, 12, 14 };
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
extern void *lbl_1_data_730C0[];
extern void *SavedPlayersStore_Destroy(void *arg0, int arg1);
extern void *SavedPlayersStore_GetSlot0State(void *arg0);
extern const u8 lbl_1_rodata_24398[56];
extern const u8 lbl_1_rodata_243D0[56];
extern const u8 lbl_1_rodata_24408[96];
extern const u8 lbl_1_rodata_24468[40];
extern const u8 lbl_1_rodata_24490[60];
extern const u8 lbl_1_rodata_244CC[36];
extern const u8 lbl_1_rodata_244F0[32];
extern const u8 lbl_1_rodata_24510[40];
extern const u8 lbl_1_rodata_24538[24];
extern const u8 lbl_1_rodata_24550[20];
extern const u8 lbl_1_rodata_24564[20];
extern const u8 lbl_1_rodata_24578[16];
extern const u8 lbl_1_rodata_24588[24];
extern const u8 lbl_1_rodata_245A0[28];
extern const u8 lbl_1_rodata_245BC[44];
extern const u8 lbl_1_rodata_245E8[24];
extern const u8 lbl_1_rodata_24600[124];
extern const u8 lbl_1_rodata_2467C[86];
extern const u8 lbl_1_rodata_246D4[60];
extern const u8 lbl_1_rodata_24710[52];
extern const u8 lbl_1_rodata_24744[84];
extern const u8 lbl_1_rodata_24798[96];
extern const u8 lbl_1_rodata_247F8[80];
extern const u8 lbl_1_rodata_24848[40];
extern const u8 lbl_1_rodata_24870[172];
extern const u8 lbl_1_rodata_2491C[84];
extern const u8 lbl_1_rodata_24970[68];
extern const u8 lbl_1_rodata_249B4[84];
extern const u8 lbl_1_rodata_24A08[64];
extern const u8 lbl_1_rodata_24A48[68];
extern const u8 lbl_1_rodata_24A8C[150];
extern const u8 lbl_1_rodata_24B24[60];
extern const u8 lbl_1_rodata_24B60[28];
extern const u8 lbl_1_rodata_24B7C[28];
extern const u8 lbl_1_rodata_24B98[140];
extern const u8 lbl_1_rodata_24C24[12];
extern const u8 lbl_1_rodata_24C30[16];
extern const u8 lbl_1_rodata_24C40[16];
extern const u8 lbl_1_rodata_24C50[124];
extern const u8 lbl_1_rodata_24CCC[108];
extern const u8 lbl_1_rodata_24D38[40];
extern const u8 lbl_1_rodata_24D60[52];
extern const u8 lbl_1_rodata_24D94[68];
extern const u8 lbl_1_rodata_24DD8[12];
extern const u8 lbl_1_rodata_24DE4[20];
extern const u8 lbl_1_rodata_24DF8[16];
extern const u8 lbl_1_rodata_24E08[40];
extern const u8 lbl_1_rodata_24E30[32];
extern const u8 lbl_1_rodata_24E50[44];
extern const u8 lbl_1_rodata_24E7C[46];
extern const u8 lbl_1_rodata_24EAC[46];
extern const u8 lbl_1_rodata_24EDC[36];
extern const u8 lbl_1_rodata_24F00[40];
extern const u8 lbl_1_rodata_24F28[8];
extern const u8 lbl_1_rodata_24F30[88];
extern const u8 lbl_1_rodata_24F88[48];
extern const u8 lbl_1_rodata_24FB8[88];
extern const u8 lbl_1_rodata_25010[52];
extern const u8 lbl_1_rodata_25044[28];
extern const u8 lbl_1_rodata_25060[36];
extern const u8 lbl_1_rodata_25084[20];
extern const u8 lbl_1_rodata_25098[52];
extern const u8 lbl_1_rodata_250CC[92];
void * lbl_1_data_730C0[16] = {
    (void *)0x400005b4, (void *)0x40000a60, (void *)0x400009a8, (void *)0x4000068c, (void *)0x400005fc,
    (void *)0x400006d4, (void *)0x40000aa8, (void *)0x400009f0, (void *)0x40000764, (void *)0x4000071c,
    (void *)0x40000644, (void *)0x4000056c, (void *)0x400007ac, (void *)0x40000b60, (void *)0x4000083c,
    (void *)0x40000b18
};
s32 lbl_1_data_73100[2] = { 0x40000090, 0 };
s32 lbl_1_data_73108[14] = { 2, 11, 1, 5, 4, 3, 12, 17, 16, 10, 14, 15, 6, 18 };

/* Returns the icon texture ID for a given option in the My Data menu. */
void *DataMenu_GetItemTexture(s32 arg0, s32 arg1) {
    extern s32 lbl_1_data_73108[];
    switch (lbl_1_data_73108[arg1]) {
    case 11: return lbl_1_data_730C0[0];
    case 6: return lbl_1_data_730C0[1];
    case 14: return lbl_1_data_730C0[2];
    case 3: return lbl_1_data_730C0[3];
    case 4: return lbl_1_data_730C0[4];
    case 12: return lbl_1_data_730C0[5];
    case 7: return lbl_1_data_730C0[6];
    case 15: return lbl_1_data_730C0[7];
    case 10: return lbl_1_data_730C0[8];
    case 9: return lbl_1_data_730C0[9];
    case 5: return lbl_1_data_730C0[10];
    case 2: return lbl_1_data_730C0[11];
    case 16: return lbl_1_data_730C0[12];
    case 17: return lbl_1_data_730C0[14];
    case 18: return lbl_1_data_730C0[15];
    case 1: return lbl_1_data_730C0[13];
    }
    return 0;
}

#pragma cplusplus on
extern s32 lbl_1_data_73108[];
struct V2C48A8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void m(s32, s32); };
/* Executes the selected option in the My Data menu by switching pages or opening the target screen. */
extern "C" s32 DataMenu_SelectItem(V2C48A8 *self, s32 i) {
    *(s32 *)((u8 *)self + 0x5bec) = 0;
    switch ((u32)lbl_1_data_73108[i]) {
    case 0: return 0;
    case 1: *(s32 *)((u8 *)self + 0x5bec) = 2; return 0;
    case 2: *(s32 *)((u8 *)self + 0x5bec) = 1; return 0;
    case 14: self->m(0x42, 0); break;
    case 15: self->m(0x43, 0); break;
    case 6: self->m(0x45, 0); break;
    case 7: self->m(0x46, 0); break;
    case 4: self->m(0x47, 0); break;
    case 12: self->m(0x49, 0); break;
    case 11: self->m(0x4a, 0); break;
    case 3: self->m(0x6b, 0); break;
    case 5: self->m(0x2b, 0); break;
    case 10: self->m(0x3d, 0); break;
    case 16: self->m(0x4c, 0); break;
    case 17: self->m(0x74, 0); break;
    case 18: self->m(0x7e, 0); break;
    }
    return 1;
}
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

void *DataMenu_GetText(s32 arg0);
/* Returns the help text string for a given option in the My Data menu. */
void *DataMenu_GetItemHelp(u8 *arg0, u16 arg1) {
    switch (lbl_1_data_73108[arg1]) {
    case 1:
        return DataMenu_GetText(0x37);
    case 2:
        if (*(u16 *)(arg0 + 0x5BF0) != 0) {
            return DataMenu_GetText(0x14);
        }
        return DataMenu_GetText(0x22);
    case 14:
        return DataMenu_GetText(0x15);
    case 15:
        return DataMenu_GetText(0x16);
    case 6:
        return DataMenu_GetText(0x12);
    case 7:
        return DataMenu_GetText(0x13);
    case 4:
        return DataMenu_GetText(0x17);
    case 9:
        return DataMenu_GetText(0x1E);
    case 12:
        return DataMenu_GetText(0x11);
    case 11:
        return DataMenu_GetText(0x10);
    case 3:
        return DataMenu_GetText(0x1A);
    case 5:
        return DataMenu_GetText(0x21);
    case 10:
        return DataMenu_GetText(0x20);
    case 16:
        return DataMenu_GetText(0x3D);
    case 17:
        return DataMenu_GetText(0x3E);
    case 18:
        return DataMenu_GetText(0x39);
    }
    return (void *)charIds_2C4774;
}

/* Checks whether a custom player record contains a valid name, handedness, and position. */
s32 Player_IsValidSaved(void *arg0) {
    extern u16 Player_GetSavedNameLetter(void *, s32);
    extern u8 fn_1_16EA4(void *);
    extern u8 Player_GetMainPosition(void *);
    s16 sum;
    s32 i;
    if (arg0 == 0) {
        return 0;
    }
    if (Player_GetSavedNameLetter(arg0, 0) == 0xFEFE) {
        return 0;
    }
    if (Player_GetSavedNameLetter(arg0, 0) == 0xFFFF) {
        return 0;
    }
    if (Player_GetSavedNameLetter(arg0, 0) == 0x1FFF) {
        return 0;
    }
    sum = 0;
    for (i = 0; i < 10; i++) {
        if (Player_GetSavedNameLetter(arg0, 0) == 0xFEFE) {
            return 0;
        }
        sum = sum + Player_GetSavedNameLetter(arg0, i);
    }
    if (sum == 0) {
        return 0;
    }
    if (fn_1_16EA4(arg0) >= 3) {
        return 0;
    }
    return Player_GetMainPosition(arg0) != 0;
}

/* Creates the My Data management hub menu screen. */
void *DataMenu_New(void *arg0) {
    void *p = Memory_New(0x5C20);
    if (p != 0) {
        p = DataMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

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
__declspec(weak) void Math_ClearVec4(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Initializes the My Data menu screen, restores saved cursors, and checks whether custom players exist. */
void * DataMenu_Create(void * s_) {
    void ListCursor_SetIndex(void *, s32);
    s32 Input_GetControllerType(s32);
    u8 *MyDataSession_Get(void);
    s32 Scene_LoadCursor();
    extern u8 *gMatch;
    s32 ListCursor_InitGrid();
    s32 ListCursor_Create();
    s32 MenuScreen_Create();
    u8 * s = (u8 *)s_;
    s32 i;
    ((void (*)(void *))MenuScreen_Create)(s);
    *(void **)s = ((u8 *)lbl_1_data_73224);
    ((s32 (*)())Math_ClearVec4)((f32 *)(s + 0x2940));
    ((s32 (*)())Math_ClearVec4)((f32 *)(s + 0x2950));
    Picture_Create(s + 0x2960);
    __construct_array(s + 0x2A60, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0x1E);
    __construct_array(s + 0x4860, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 6);
    __construct_array(s + 0x4DA0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xC);
    *(s32 *)(s + 0x59A0) = 0;
    __construct_array(s + 0x59A4, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 3);
    for (i = 0; i < 14; i++) {
        *(u16 *)(s + 0x5BF0 + i * 2) = 0;
    }
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(s + 0x59A4, 0xA, 5, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(s + 0x5A10, 2, 1, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(s + 0x5A7C, 2, 1, 0, 0);
    ((s32 (*)())Input_GetControllerType)(0);
    *(u16 *)(s + 0x5BF4) = 0;
    *(u16 *)(s + 0x5BF0) = 1;
    for (i = 0; i < 200; i++) {
        if (Player_IsValidSaved(gMatch + 0xECD0 + i * 0xE4)) {
            {
                u32 flags = *(u32 *)(s + 0x5BC0);
                *(u16 *)(s + 0x5BF0) = 0;
                *(u32 *)(s + 0x5BC0) = flags | 0x100;
            }
            break;
        }
    }
    if (Scene_GetManager()) {
        ((s32 (*)())ListCursor_SetIndex)(s + 0x59A4, ((s32 (*)(void *, s32, s32))Scene_LoadCursor)(Scene_GetManager(), 0x37, 0));
    }
    if (((s32 (*)())MyDataSession_Get)()) {
        *(s32 *)(((s32 (*)())MyDataSession_Get)() + 8) = 0;
        ((s32 (*)())ListCursor_SetIndex)(s + 0x5A10, *(s32 *)(((s32 (*)())MyDataSession_Get)() + 0x10) % 2);
        ((s32 (*)())ListCursor_SetIndex)(s + 0x5A7C, *(s32 *)(((s32 (*)())MyDataSession_Get)() + 0x14) % 2);
    }
    *(s32 *)(s + 0x5C0C) = 0;
    *(s32 *)(s + 0x5C14) = 0;
    *(s32 *)(s + 0x5C10) = 0;
    *(s32 *)(s + 0x5C18) = 0;
    *(u16 *)(s + 0x5BE8) = 0;
    *(u16 *)(s + 0x5BEA) = 0;
    *(u16 *)(s + 0x5AE8) = 0;
    *(s32 *)(s + 0x5BEC) = 0;
    return s;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Destroys the My Data menu screen and its page layout nodes. */
void *DataMenu_Destroy(void *arg0, int arg1) {
    s32 off;
    s32 i;
    u8 *q;
    VDelObj2C4F78 *p;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_73224);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            q = (u8 *)arg0 + off;
            p = *(VDelObj2C4F78 **)(q + 0x5C0C);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                q = (u8 *)arg0 + off;
                *(void **)(q + 0x5C0C) = 0;
            }
            p = *(VDelObj2C4F78 **)(q + 0x5C14);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0x5C14) = 0;
            }
        }
        __destroy_arr((u8 *)arg0 + 0x59A4, ListCursor_Destroy, 0x6C, 3);
        __destroy_arr((u8 *)arg0 + 0x4DA0, Picture_Destroy, 0x100, 0xC);
        __destroy_arr((u8 *)arg0 + 0x4860, Pane_Destroy, 0xE0, 6);
        __destroy_arr((u8 *)arg0 + 0x2A60, Picture_Destroy, 0x100, 0x1E);
        Picture_Destroy((u8 *)arg0 + 0x2960, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

void fn_1_2C50B8(void *arg0) {
    MenuScreen_Init(arg0);
}

extern u16 ListCursor_GetIndex(void *);
extern void Scene_SaveCursor(void *, s32, s32);
extern u8 *MyDataSession_Get(void);
/* Saves the My Data menu cursor positions and releases its cursor and help box widgets. */
void DataMenu_Cleanup(void *arg0) {
    u8 *p = arg0;
    u16 v;
    del2C4F78((VDelObj2C4F78 **)(p + 0x2938));
    del2C4F78((VDelObj2C4F78 **)(p + 0x59A0));
    if (Scene_GetManager() != 0) {
        Scene_SaveCursor(Scene_GetManager(), 0x37, ListCursor_GetIndex(p + 0x59A4));
        v = ListCursor_GetIndex(p + 0x5A10);
        *(s32 *)(MyDataSession_Get() + 0x10) = v;
        v = ListCursor_GetIndex(p + 0x5A7C);
        *(s32 *)(MyDataSession_Get() + 0x14) = v;
    }
    fn_1_E4D1C(p);
}

/* Requests the graphics files needed by the My Data menu screen. */
void DataMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (u8 *)sceneFiles_2C4774, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
struct Widget2C5F18 { virtual void a(); virtual void b(); virtual void show(s32); };
struct Icon2C5F18 : Widget2C5F18 { u8 pad4[0xFC]; };
struct IconSrc2C5F18 : Widget2C5F18 { u8 pad4[0xDC]; };
struct Menu2C5F18 { u8 b[0x6C]; };
struct Scene2C5F18 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void *itemText(s32);
    u8 pad4[0x2938 - 4];
    Widget2C5F18 *cursor;
    u8 pad293C[4];
    f32 cursorX;
    f32 cursorY;
    u8 pad2948[0x2A60 - 0x2948];
    Icon2C5F18 icons[14];
    u8 pad3860[0x4860 - 0x3860];
    IconSrc2C5F18 sources[6];
    Icon2C5F18 marks[10];
    u8 pad57A0[0x59A0 - 0x57A0];
    void *label;
    Menu2C5F18 menu[3];
    u8 pad5AE8[4];
    s32 state;
    u8 pad5AF0[0x5BB8 - 0x5AF0];
    void *task;
    u8 pad5BBC[0x5BE8 - 0x5BBC];
    u16 step;
    u16 page;
    s32 nextPage;
    u16 enabled[14];
    Widget2C5F18 *arrows[2];
    Widget2C5F18 *lines[2];
};
extern "C" void DataMenu_Build(Scene2C5F18 *);
extern "C" void DataMenu_RefreshCursor(void *);
extern "C" void LoadingSign_Show(s32);
extern "C" s32 Scene_GetPrevious(void *);
extern "C" void *Scene_GetManager(void);
/* Builds the My Data menu screen and chooses the starting page based on the previous screen. */
extern "C" void DataMenu_BuildStep(Scene2C5F18 *self) {
    LoadingSign_Show(0);
    MenuScreen_Build(self);
    DataMenu_Build(self);
    if (Scene_GetManager() != 0) {
        Scene_GetPrevious(Scene_GetManager());
        if (Scene_GetPrevious(Scene_GetManager()) == 0x42 || Scene_GetPrevious(Scene_GetManager()) == 0x43) {
            if (self->enabled[0] == 0) {
                self->nextPage = 0;
                self->page = 1;
                self->sources[2].show(1);
                self->sources[3].show(1);
            } else {
                self->nextPage = 0;
                self->page = 0;
                self->sources[0].show(1);
                self->sources[1].show(1);
            }
        } else if (Scene_GetPrevious(Scene_GetManager()) == 0x45 || Scene_GetPrevious(Scene_GetManager()) == 0x46) {
            self->page = 2;
            self->nextPage = 0;
            self->sources[4].show(1);
            self->sources[5].show(1);
        } else if (Scene_GetPrevious(Scene_GetManager()) == 0x7E) {
            self->page = 2;
            self->nextPage = 0;
            self->sources[4].show(1);
            self->sources[5].show(1);
        } else {
            self->nextPage = 0;
            self->sources[0].show(1);
            self->sources[1].show(1);
        }
        self->step = 0;
    } else {
        self->page = 0;
        self->nextPage = 0;
        self->sources[0].show(1);
        self->sources[1].show(1);
        self->step = 0;
    }
    DataMenu_RefreshCursor(self);
    self->state = 0;
    Screen_SetState(self, 5);
}
#pragma cplusplus reset


extern void Screen_Update(void *);
extern void DataMenu_UpdateInput(void *);
extern void DataMenu_SlidePageIn(void *);
extern void DataMenu_SlidePageOut(void *);
extern void DataMenu_WaitSaveCheck(void *);
extern s32 SavePort_IsBusy(void *);
extern s32 Player_IsValidSaved(void *);
extern u8 *gMatch;
/* Updates the active animation or input state of the My Data menu screen. */
void DataMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x5AEC)) {
    case 0:
        DataMenu_UpdateInput(arg0);
        break;
    case 3:
        DataMenu_WaitSaveCheck(arg0);
        break;
    case 1:
        DataMenu_SlidePageIn(arg0);
        break;
    case 2:
        DataMenu_SlidePageOut(arg0);
        break;
    }
}
#pragma cplusplus on
extern "C" void DataMenu_RefreshCursor(void *);
extern "C" void SlideGroup_Start(void *mgr, void *node, s32 a, s32 b, s32 c, s32 d);
extern "C" void SlideGroup_Add(void *mgr, void *node);
struct V2C54CC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct N2C54CC : V2C54CC { u8 pad[0xdc]; };
struct S2C54CC { u8 pad[0x4860]; N2C54CC n[8]; };
#define P2C54CC ((S2C54CC *)self)
/* Animates the current My Data menu page sliding off screen before changing pages. */
void DataMenu_SlidePageOut(void * self_) {
    u8 * self = (u8 *)self_;
    switch (*(u16 *)(self + 0x5be8)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(self), (N2C54CC *)((u8 *)&((N2C54CC *)self)[*(u16 *)(self + 0x5bea) * 2] + 0x4860));
        SlideGroup_Start(Screen_GetTransitions(self), (N2C54CC *)((u8 *)&((N2C54CC *)self)[*(u16 *)(self + 0x5bea) * 2] + 0x4860), 2, 2, 0, 5);
        ((N2C54CC *)((u8 *)&((N2C54CC *)self)[*(u16 *)(self + 0x5bea) * 2] + 0x4860))->vf10(1);
        SlideGroup_Add(Screen_GetTransitions(self), (N2C54CC *)(self + (*(u16 *)(self + 0x5bea) * 2 + 1) * 0xe0 + 0x4860));
        SlideGroup_Start(Screen_GetTransitions(self), (N2C54CC *)(self + (*(u16 *)(self + 0x5bea) * 2 + 1) * 0xe0 + 0x4860), 2, 3, 0, 5);
        ((N2C54CC *)(self + (*(u16 *)(self + 0x5bea) * 2 + 1) * 0xe0 + 0x4860))->vf10(1);
        (*(V2C54CC **)(self + 0x2938))->vf10(0);
        (*(u16 *)(self + 0x5be8))++;
        break;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(self));
        if (SlideGroup_IsOver(Screen_GetTransitions(self))) {
            SlideGroup_Clear(Screen_GetTransitions(self));
            u32 v = *(u32 *)(self + 0x5bec);
            *(u16 *)(self + 0x5be8) = 0;
            switch (v) {
            case 0: *(u16 *)(self + 0x5bea) = 0; break;
            case 1: *(u16 *)(self + 0x5bea) = 1; break;
            case 2: *(u16 *)(self + 0x5bea) = 2; break;
            }
            *(u32 *)(self + 0x5bec) = 0;
            ((void (*)(void *))DataMenu_RefreshCursor)(self);
            *(s32 *)(self + 0x5aec) = 1;
        }
        break;
    }
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
struct O2C56A8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
struct E2C56A8 : O2C56A8 { u8 pad[0xDC]; };
struct S2C56A8 {
    u8 pad0[0x2938];
    O2C56A8 *p2938;
    u8 pad1[0x4860 - 0x293C];
    E2C56A8 e[6];
    u8 pad2[0x5BE8 - 0x4860 - 6 * 0xE0];
    u16 state;
    u16 page;
    u8 pad3[0x5AEC + 4];
};
extern "C" {
void *Screen_GetTransitions(void *);
void SlideGroup_Update(void *);
void SlideGroup_Add(void *mgr, void *node);
void SlideGroup_Reset(void *);
void SlideGroup_Clear(void *);
void SlideGroup_Start(void *mgr, void *node, s32 a, s32 b, s32 c, s32 d);
s32 SlideGroup_IsOver(void *);
void Pane_SetPosXY(void *, f32, f32);
/* Animates the target My Data menu page sliding onto the screen. */
void DataMenu_SlidePageIn(void * self_) {
    S2C56A8 * self = (S2C56A8 *)self_;
    switch (self->state) {
    case 0:
        if (self->page == 0) {
            self->e[0].vf10(1);
            self->e[1].vf10(1);
            self->e[2].vf10(0);
            self->e[3].vf10(0);
            self->e[4].vf10(0);
            self->e[5].vf10(0);
        } else if (self->page == 1) {
            self->e[0].vf10(0);
            self->e[1].vf10(0);
            self->e[2].vf10(1);
            self->e[3].vf10(1);
            self->e[4].vf10(0);
            self->e[5].vf10(0);
        } else if (self->page == 2) {
            self->e[0].vf10(0);
            self->e[1].vf10(0);
            self->e[2].vf10(0);
            self->e[3].vf10(0);
            self->e[4].vf10(1);
            self->e[5].vf10(1);
        }
        Pane_SetPosXY(&self->e[self->page * 2], 0.0f, 0.0f);
        SlideGroup_Reset(Screen_GetTransitions(self));
        SlideGroup_Add(Screen_GetTransitions(self), &self->e[self->page * 2]);
        SlideGroup_Start(Screen_GetTransitions(self), &self->e[self->page * 2], 1, 2, 0, 5);
        self->e[self->page * 2].vf10(1);
        Pane_SetPosXY(&self->e[self->page * 2 + 1], 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(self), &self->e[self->page * 2 + 1]);
        SlideGroup_Start(Screen_GetTransitions(self), &self->e[self->page * 2 + 1], 1, 3, 0, 5);
        self->e[self->page * 2 + 1].vf10(1);
        self->state++;
        break;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(self));
        if (SlideGroup_IsOver(Screen_GetTransitions(self))) {
            SlideGroup_Clear(Screen_GetTransitions(self));
            self->p2938->vf10(1);
            self->state = 0;
            *(s32 *)((u8 *)self + 0x5AEC) = 0;
        }
        break;
    }
}
}
#pragma pop



#pragma cplusplus on
/* Shows the selection cursor when the My Data menu finishes opening. */
extern "C" void DataMenu_OnOpen(void *arg0) {
    (*(VCls2D4A68 **)((u8 *)arg0 + 0x2938))->vf10(1);
}

/* Hides the selection cursor when the My Data menu begins closing. */
extern "C" void DataMenu_OnClose(void *arg0) {
    (*(VCls2D4A68 **)((u8 *)arg0 + 0x2938))->vf10(0);
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
class S2C5A8C { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void p64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void vC0(s32, s32);
    virtual void pC4();
    virtual void pC8();
    virtual void pCC();
    virtual void pD0();
    virtual void pD4();
    virtual void pD8();
    virtual u32 vDC(s32);
};
class O2C5A8C { public:
    virtual void p08();
    virtual void p0C();
    virtual void v10(s32);
};
extern "C" {
void DataMenu_RefreshCursor(void *);
u16 ListCursor_GetIndex(void *);
s32 ListCursor_MoveRight(...);
s32 ListCursor_MoveLeft(...);
s32 ListCursor_MoveUp(...);
s32 ListCursor_MoveDown(...);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

}
/* Handles cursor movement, option selection, and page-back navigation in the My Data menu. */
void DataMenu_UpdateInput(void * self_) {
    u8 * self = (u8 *)self_;
    s32 flag = 0;
    s32 i;
    if (Input_IsRightPressed(0) != 0) {
        u16 page = *(u16 *)(self + 0x5BEA);
        if (page == 0) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (page == 1) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (page == 2) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        flag = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        u16 page = *(u16 *)(self + 0x5BEA);
        if (page == 0) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (page == 1) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (page == 2) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        flag = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        if (*(u16 *)(self + 0x5BEA) == 0) {
            u16 page = *(u16 *)(self + 0x5BEA);
            if (((s32 (*)(void *))ListCursor_MoveUp)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        flag = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (*(u16 *)(self + 0x5BEA) == 0) {
            u16 page = *(u16 *)(self + 0x5BEA);
            if (((s32 (*)(void *))ListCursor_MoveDown)(self + page * 0x6C + 0x59A4) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        flag = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        u16 page = *(u16 *)(self + 0x5BEA);
        if (page == 0) {
            if (*(u16 *)(self + ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x59A4) * 2 + 0x5BF0) == 0) {
            if (((S2C5A8C *)self)->vDC(((s32 (*)(void *))ListCursor_GetIndex)(self + *(u16 *)(self + 0x5BEA) * 0x6C + 0x59A4)) == 1) {
                Screen_SetState(self, 7);
            } else {
                *(s32 *)(self + 0x5AEC) = 2;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (page == 1) {
            if (((S2C5A8C *)self)->vDC(pageStart_2C4774[*(u16 *)(self + 0x5BEA)] + ((s32 (*)(void *))ListCursor_GetIndex)(self + page * 0x6C + 0x59A4)) == 1) {
                Screen_SetState(self, 7);
            } else {
                *(s32 *)(self + 0x5AEC) = 2;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (page == 2) {
            if (((S2C5A8C *)self)->vDC(pageStart_2C4774[*(u16 *)(self + 0x5BEA)] + ((s32 (*)(void *))ListCursor_GetIndex)(self + page * 0x6C + 0x59A4)) == 1) {
                Screen_SetState(self, 7);
            } else {
                *(s32 *)(self + 0x5AEC) = 2;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        flag = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        if (*(u16 *)(self + 0x5BEA) == 0) {
            ((S2C5A8C *)self)->vC0(0x1A1, 0);
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            *(s32 *)(self + 0x5AEC) = 2;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        flag = 1;
    }
    if (flag != 0) {
        ((void (*)(void *))DataMenu_RefreshCursor)(self);
    }
    for (i = 0; i < 10; i++) {
        if (*(u16 *)(self + i * 2 + 0x5BF0) != 0) {
            ((O2C5A8C *)(self + 0x4DA0 + i * 0x100))->v10(1);
        } else {
            ((O2C5A8C *)(self + 0x4DA0 + i * 0x100))->v10(0);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void HelpBox_SetText(void *, void *);
extern "C" void *DataMenu_GetText(s32);
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
/* Positions the selection cursor on the active My Data option and updates the bottom help text. */
extern "C" void DataMenu_RefreshCursor(void *self_) {
    Scene2C5F18 *self = (Scene2C5F18 *)self_;
    self->arrows[0]->show(0);
    self->arrows[1]->show(0);
    self->lines[0]->show(0);
    self->lines[1]->show(0);
    if (self->page == 0) {
        u16 n = ((s32 (*)(void *))ListCursor_GetIndex)(&self->menu[0]);
        f32 x = Pane_GetX(&self->icons[n]);
        f32 y = Pane_GetY(&self->icons[n]);
        Pane_SetPosXY(self->cursor, x + self->cursorX, y + self->cursorY);
        if (n == 0) {
            if (self->enabled[n] != 0) {
                HelpBox_SetText(self->label, self->itemText(n));
            } else {
                HelpBox_SetText(self->label, self->itemText(n));
            }
        } else {
            HelpBox_SetText(self->label, self->itemText(n));
        }
    } else {
        s32 k = ((s32 (*)(void *))ListCursor_GetIndex)(&self->menu[self->page]);
        f32 x = Pane_GetX(&self->icons[k + pageStart_2C4774[self->page]]);
        f32 y = Pane_GetY(&self->icons[k + pageStart_2C4774[self->page]]);
        Pane_SetPosXY(self->cursor, x + self->cursorX, y + self->cursorY);
        if (self->enabled[k + pageStart_2C4774[self->page]] != 0) {
            HelpBox_SetText(self->label, DataMenu_GetText(0x14));
        } else {
            HelpBox_SetText(self->label, self->itemText((u16)(k + pageStart_2C4774[self->page])));
        }
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset



/* Waits for a save check to finish and refreshes custom player availability in the My Data menu. */
void DataMenu_WaitSaveCheck(void *arg0) {
    s32 i;
    if (SavePort_IsBusy(M2C_FIELD(arg0, void **, 0x5BB8)) == 0) {
        M2C_FIELD(arg0, u32 *, 0x5BC0) &= ~0x100;
        for (i = 0; i < 200; i++) {
            if (Player_IsValidSaved(gMatch + 0xECD0 + i * 0xE4)) {
                M2C_FIELD(arg0, u32 *, 0x5BC0) |= 0x100;
                M2C_FIELD(arg0, s16 *, 0x5BF0) = 1;
                M2C_FIELD(arg0, s16 *, 0x5BFA) = 1;
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x5AEC) = 0;
    }
}
#pragma optimize_for_size on
#pragma ppc_iro_level 1
#pragma cplusplus on
extern "C" {
void Screen_AddTitle(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
void *Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);
void *DataMenu_GetItemTexture(s32, s32);
void Picture_Load(void *, s32, void *);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_SetKind(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *Label_Add(void *, u16, u16);
void Text_SetLetterSpacing(void *, s32);
void *MainSavePort_New(void *, s32);
extern s32 lbl_1_data_73100[];
extern const s32 lbl_1_rodata_14CE8;
}
/* Builds all three option pages, disabled overlays, cursor, help box, and save job for the My Data menu. */
extern "C" void DataMenu_Build(Scene2C5F18 *self) {
    s32 i;
    s16 *pos;
    Screen_AddTitle(self, 0x45E, 0x400008D0);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(&self->sources[0], Screen_GetLayer(self, 0xA));
    Pane_SetRoot(&self->sources[0], 0);
    self->sources[0].show(0);
    Screen_AttachNode(&self->sources[1], Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->sources[1], 0);
    self->sources[1].show(0);
    Screen_AttachNode(&self->sources[2], Screen_GetLayer(self, 0xA));
    Pane_SetRoot(&self->sources[2], 0);
    self->sources[2].show(0);
    Screen_AttachNode(&self->sources[3], Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->sources[3], 0);
    self->sources[3].show(0);
    Screen_AttachNode(&self->sources[4], Screen_GetLayer(self, 0xA));
    Pane_SetRoot(&self->sources[4], 0);
    self->sources[4].show(0);
    Screen_AttachNode(&self->sources[5], Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->sources[5], 0);
    self->sources[5].show(0);
    for (i = 0; i < 10; i++) {
        void *tex;
        if (i < 5) {
            Screen_AttachNode(&self->icons[i], &self->sources[0]);
        } else {
            Screen_AttachNode(&self->icons[i], &self->sources[1]);
        }
        Pane_SetRoot(&self->icons[i], 0);
        tex = DataMenu_GetItemTexture((s32)self, i);
        if (tex != 0) {
            Picture_Load(&self->icons[i], 0x45E, tex);
        }
        Pane_SetPosXY(&self->icons[i], i / 5 * 0xF4 + 0xA, i % 5 * 0x32 + 0x41);
        self->icons[i].show(1);
    }
    {
        s32 row = 0;
        for (i = pageStart_2C4774[1]; i < pageStart_2C4774[2]; i++) {
            void *tex;
            if (i < pageStart_2C4774[1] + 1) {
                Screen_AttachNode(&self->icons[i], &self->sources[2]);
            } else {
                Screen_AttachNode(&self->icons[i], &self->sources[3]);
            }
            Pane_SetRoot(&self->icons[i], 0);
            tex = DataMenu_GetItemTexture((s32)self, i);
            if (tex != 0) {
                Picture_Load(&self->icons[i], 0x45E, tex);
            }
            Pane_SetPosXY(&self->icons[i], pageStart_2C4774[1] + (i - pageStart_2C4774[1]) * 0xF4, row * 0x32 + 0xA5);
            self->icons[i].show(1);
        }
    }
    {
        s32 row = 0;
        for (i = pageStart_2C4774[2]; i < pageStart_2C4774[3]; i++) {
            void *tex;
            if (i < pageStart_2C4774[2] + 1) {
                Screen_AttachNode(&self->icons[i], &self->sources[4]);
            } else {
                Screen_AttachNode(&self->icons[i], &self->sources[5]);
            }
            Pane_SetRoot(&self->icons[i], 0);
            tex = DataMenu_GetItemTexture((s32)self, i);
            if (tex != 0) {
                Picture_Load(&self->icons[i], 0x45E, tex);
            }
            Pane_SetPosXY(&self->icons[i], pageStart_2C4774[2] + (i - pageStart_2C4774[2]) * 0xF4, row * 0x32 + 0xA5);
            self->icons[i].show(1);
        }
    }
    for (i = 0; i < 10; i++) {
        if (i < 5) {
            Screen_AttachNode(&self->marks[i], &self->sources[0]);
        } else {
            Screen_AttachNode(&self->marks[i], &self->sources[1]);
        }
        Picture_Load(&self->marks[i], 0x45E, (void *)0x4000093C);
        Pane_SetPosXY(&self->marks[i], Pane_GetX(&self->icons[i]), Pane_GetY(&self->icons[i]));
        Pane_SetRoot(&self->marks[i], 0);
        if (self->enabled[i] != 0) {
            self->marks[i].show(1);
        } else {
            self->marks[i].show(0);
        }
    }
    self->cursor = (Widget2C5F18 *)CursorFrame_New(Screen_GetLayer(self, 0xD), 0);
    CursorFrame_SetSize(self->cursor, 233.0f, 40.0f);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetKind(self->cursor, 3);
    self->cursor->show(0);
    pos = Layout_GetPlace(0x45E, 0x40000098);
    self->cursorX = pos[0];
    self->cursorY = pos[1];
    {
        s32 n = ((s32 (*)(void *))ListCursor_GetIndex)(&self->menu[0]);
        f32 x = Pane_GetX(&self->icons[n]);
        f32 y = Pane_GetY(&self->icons[n]);
        Pane_SetPosXY(self->cursor, x + self->cursorX, y + self->cursorY);
    }
    self->label = HelpBox_New(Screen_GetLayer(self, 0xB), 0x100, 0x30);
    Pane_SetRoot(self->label, 0);
    HelpBox_SetLines(self->label, 2);
    pos = Layout_GetPlace(0x45E, lbl_1_data_73100[0]);
    Pane_SetPosXY(self->label, pos[0], pos[1]);
    HelpBox_SetText(self->label, self->itemText(0));
    for (s32 j = 0; j < 2; j++) {
        self->arrows[j] = (Widget2C5F18 *)Label_Add(self->label, 0x80, 0x80);
        Pane_SetRoot(self->arrows[j], 0);
        Pane_SetPosXY(self->arrows[j], 22.0f, j * 0x1C + 0xF);
        Text_SetLetterSpacing(self->arrows[j], -2);
        self->arrows[j]->show(0);
    }
    {
        for (s32 j = 0; j < 2; j++) {
            self->lines[j] = (Widget2C5F18 *)Label_Add(self->label, 0x20, lbl_1_rodata_14CE8);
            Pane_SetRoot(self->lines[j], 0);
            Pane_SetPosXY(self->lines[j], 22.0f, j * 0x1C + 0xF);
            Text_SetLetterSpacing(self->lines[j], 0x1E);
            self->lines[j]->show(0);
        }
    }
    Pane_SetPosXY(self->lines[0], 22.0f, 43.0f);
    Pane_SetPosXY(self->lines[1], 322.0f, 43.0f);
    DataMenu_RefreshCursor(self);
    self->task = MainSavePort_New(self, 0);
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma optimize_for_size reset


extern void *lbl_1_data_73320[4];
extern u8 lbl_1_data_73308[];
/* Initializes the two-slot custom player storage manager. */
void *SavedPlayersStore_Create(u8 *self) {
    *(void **)(self + 0x14A2C) = ((u8 *)lbl_1_data_73320);
    Player_Create(self + 0x138F4);
    Blowfish_Create(self + 0x139D8);
    *(s32 *)(self + 0x4) = 0;
    *(s32 *)(self + 0x60) = 3;
    *(s32 *)(self + 0x8) = 0;
    *(s32 *)(self + 0x0) = 0;
    self[0x6C] = 0xFF;
    self[0x6D] = 0xFF;
    self[0x6E] = 0xFF;
    self[0x6F] = 0xFF;
    self[0x70] = 0xFF;
    self[0x66] = 0;
    self[0x67] = 0;
    *(u16 *)(self + 0x6A) = 0;
    self[0x71] = 0;
    self[0x68] = 0;
    self[0x69] = 0;
    memset(self + 0x138F4, 0, 0xE4);
    memset(self + 0x72, 0, 0x13880);
    Blowfish_SetKey(self + 0x139D8, lbl_1_data_73308, 0x14);
    fn_80056B14(self + 0x139D8, 1);
    return self;
}

/* Destroys the custom player storage manager. */
void *SavedPlayersStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Blowfish_Destroy((u8 *)arg0 + 0x139D8, -1);
        ((void (*)(void *, int))Player_Destroy)((u8 *)arg0 + 0x138F4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Configures the operating mode of the custom player storage manager and creates its save job. */
void SavedPlayersStore_Init(s32 *arg0, void *arg1, s32 arg2) {
    SavedPlayersStore_SetMode(arg0, arg2);
    if (arg1 != 0) {
        arg0[0] = MenuSavePort_New(arg1, 0);
    } else {
        arg0[0] = MenuSavePort_New(Scene_GetManager(), 0);
    }
    arg0[0x58 / 4] = 0;
    arg0[0x5C / 4] = 0;
    *(s32 *)((u8 *)arg0 + 0x14A28) = 0;
}

/* Returns the current load state of one of the two custom player storage slots. */
void *SavedPlayersStore_GetSlotState(void *arg0, s32 arg1) {
    return *(void **)((u8 *)arg0 + arg1 * 4 + 0x58);
}

/* Sets whether the custom player storage manager operates in single-slot or dual-slot mode. */
void SavedPlayersStore_SetMode(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 1) > 1) {
        *(s32 *)((u8 *)arg0 + 4) = 1;
    } else {
        *(s32 *)((u8 *)arg0 + 4) = arg1;
    }
}

/* Starts reading the packed custom players section from save storage into a slot. */
s32 SavedPlayersStore_LoadSlot(u8 *arg0, u32 arg1) {
    s32 MenuSavePort_StartRead(void *, s32, void *, s32);
    if (arg1 >= 2) {
        return 0;
    }
    arg0[0x70] = arg1;
    *(s32 *)(arg0 + 0x60) = 3;
    SavePort_SelectChannel(*(void **)arg0, arg0[0x70]);
    if (*(s32 *)(arg0 + 4) == 2) {
        return 0;
    }
    if (*(s32 *)(arg0 + 4) == 1) {
        if (*(s32 *)(arg0 + arg1 * 4 + 0x58) == 0) {
            MenuSavePort_StartRead(*(void **)arg0, 9, arg0 + arg0[0x70] * 0x9C40 + 0x72, 0x9C40);
        }
        return 1;
    }
    return 0;
}

/* Unpacks one saved custom player from a storage slot and validates it. */
void *SavedPlayersStore_GetPlayer(void *self, s32 arg1, s32 arg2) {
    extern void SavedPlayers_UnpackOne(void *, void *);
    extern s32 Player_IsValidSaved(void *);
    typedef struct {
        u8 pad0[0x72];
        u8 data[2][200][200];
    } Sheets;
    u8 *arg0 = self;
    s32 sum;
    s32 i;

    if ((u32)arg1 >= 2) {
        return 0;
    }
    if (*(s32 *)(arg0 + 4) == 2) {
        return 0;
    }
    if (*(s32 *)(arg0 + 4) == 1) {
        if (((s32 *)arg0)[arg1 + 0x16] == 0) {
            sum = 0;
            for (i = 0; i < 200; i++) {
                sum += ((Sheets *)arg0)->data[arg1][arg2][i];
            }
            if (sum != 0) {
                SavedPlayers_UnpackOne(((Sheets *)arg0)->data[arg1][arg2], arg0 + 0x138F4);
                if (Player_IsValidSaved(arg0 + 0x138F4)) {
                    return arg0 + 0x138F4;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

#pragma global_optimizer off
/* Returns zero from a placeholder accessor on the custom player storage manager. */
s32 SavedPlayersStore_GetStub(u8 *arg0, u32 arg1) {
    if (arg1 >= 2) {
        return 0;
    }

    return 0;
}
#pragma global_optimizer reset
typedef struct {
    void *p0;
    s32 state;
    u8 pad8[0x50];
    s32 st[6];
    u8 cur;
    u8 pad71;
    u8 data[2][200][200];
} S2C6EC8;
/* Copies one packed custom player between storage slots and saves section nine if slot zero changed. */
s32 SavedPlayersStore_CopyPlayer(S2C6EC8 *self, u32 slot, s32 src, u32 type, s32 dst) {
    static u8 copy[200];
    s32 i;
    if (slot >= 2 || type >= 2) {
        return 0;
    }
    self->cur = type;
    SavePort_SelectChannel(self->p0, (u8)type);
    if (self->state != 2) {
    if (self->state == 1) {
        if (self->st[self->cur] != 0 && self->st[self->cur] != 4) {
            return 0;
        }
        if (self->st[slot] == 0 || self->st[slot] == 4) {
            for (i = 0; i < 200; i++) {
                copy[i] = self->data[slot][src][i];
            }
        }
        for (i = 0; i < 200; i++) {
            self->data[self->cur][dst][i] = copy[i];
        }
        if (self->cur == 0) {
            MenuSavePort_StartWrite(self->p0, 9, self->data[self->cur], 40000);
        }
        self->st[self->cur] = 0;
    } else {
        return 0;
    }
    }
    return 1;
}


#pragma function_align 4
#pragma function_align 4
#pragma opt_loop_invariants off
/* Stores a list of up to sixteen source player indices for a batch operation. */
void SavedPlayersStore_SetSourceIndices(S2C712C *arg0, s32 arg1, s32 arg2, u32 n, s32 *src) {
    u32 i;
    u16 *d = (u16 *)arg0;
    arg0->unkC = arg1;
    arg0->unk10 = arg2;
    arg0->count = n;
    for (i = 0; i < 16; i++) {
        arg0->v[i] = 0xFFFF;
    }
    { s32 j; for (j = 0; j < n; j++) {
        d[0xC] = *src++;
        d++;
    } }
}
#pragma opt_loop_invariants reset
#pragma function_align reset
#pragma function_align reset

#pragma function_align 4
#pragma opt_loop_invariants off
/* Stores a list of up to sixteen destination player indices for a batch operation. */
void SavedPlayersStore_SetDestIndices(S2C7204 *arg0, u32 n, s32 *src) {
    u32 i;
    u16 *d = (u16 *)arg0;
    for (i = 0; i < 16; i++) {
        arg0->v[i] = 0xFFFF;
    }
    { s32 j; for (j = 0; j < n; j++) {
        d[0x1C] = *src++;
        d++;
    } }
}

#pragma opt_loop_invariants reset
#pragma function_align reset
typedef struct { u8 b[0xC8]; } P2C72D0;
typedef struct {
    void *p0;
    s32 mode;
    u8 pad8[0x14 - 8];
    u32 count;
    u16 src[16];
    u16 dst[16];
    s32 st[6];
    u8 idx;
    u8 pad71;
    P2C72D0 data[2][200];
} S2C72D0;
extern u8 lbl_1_bss_EBE0[][0xC8];
extern void SavePort_SelectChannel();
extern s32 MenuSavePort_StartWrite(void *, s32, void *, s32);
#pragma function_align 4
/* Copies up to fifteen packed custom players using the configured index lists and saves if needed. */
s32 SavedPlayersStore_CopyBatch(S2C72D0 *self, u32 a, s32 b, u32 c) {
    u32 i;
    u32 j;
    if (a >= 2 || c >= 2) return 0;
    self->idx = c;
    SavePort_SelectChannel(self->p0, (u8)c);
    if (self->mode == 1) {
    if (self->st[self->idx] != 0 && self->st[self->idx] != 4) return 0;
    if (self->st[a] == 0 || self->st[a] == 4) {
        if (self->count >= 16) self->count = 15;
        for (i = 0; i < self->count; i++) {
            for (j = 0; j < 200; j++) {
                if (self->src[i] != 0xFFFF) {
                    lbl_1_bss_EBE0[i][j] = self->data[a][self->src[i]].b[j];
                }
            }
        }
        for (i = 0; i < self->count; i++) {
            for (j = 0; j < 200; j++) {
                if (self->dst[i] != 0xFFFF) {
                    self->data[self->idx][self->dst[i]].b[j] = lbl_1_bss_EBE0[i][j];
                }
            }
        }
    }
    if (self->idx == 0) {
        MenuSavePort_StartWrite(self->p0, 9, self->data[self->idx], sizeof(self->data[0]));
    }
    self->st[self->idx] = 0;
    } else {
        return 0;
    }
    return 1;
}
#pragma function_align reset

/* Starts an asynchronous single-player swap job between two custom player storage slots. */
s32 SavedPlayersStore_StartSwap(u8 *arg0, u32 arg1, u8 arg2, u32 arg3, u8 arg4) {
    if (*(s32 *)(arg0 + arg1 * 4 + 0x58) != 0 || *(s32 *)(arg0 + arg3 * 4 + 0x58) != 0) {
        return 0;
    }
    if (arg1 >= 2 || arg3 >= 2) {
        return 0;
    }
    arg0[0x6C] = arg1;
    *(s32 *)(arg0 + 0x60) = 0;
    arg0[0x6D] = arg2;
    arg0[0x6E] = arg3;
    arg0[0x6F] = arg4;
    arg0[0x66] = 0;
    SavePort_SelectChannel(*(void **)arg0, arg0[0x6C]);
    return *(s32 *)(arg0 + 4) == 2;
}
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct {
    void *p0;
    s32 state;
    u8 pad8[0xC];
    u32 count;
    u16 from[16];
    u16 to[16];
    s32 st[2];
    s32 x60;
    u8 pad64[2];
    u8 x66;
    u8 pad67[5];
    u8 x6c;
    u8 x6d;
    u8 x6e;
    u8 x6f;
    u8 pad70[2];
    u8 data[2][200][200];
} S2C76CC;
/* Swaps up to fifteen packed custom players between two storage slots and writes the updated save data. */
s32 SavedPlayersStore_SwapBatch(S2C76CC *self, u32 a, u32 b, u32 c, u32 d) {
    u8 tmp[15][200];
    u32 j;
    s32 k;
    s32 i;
    s32 m;
    if (a == 0 && c == 0) {
    } else if (a == 0 && c == 1) {
    } else if (a == 1 && c == 0) {
        self->st[0] = 0;
    }
    if (a >= 2 || c >= 2) {
        return 0;
    }
    self->x6c = a;
    self->x60 = 0;
    self->x6d = b;
    self->x6e = c;
    self->x6f = d;
    self->x66 = 0;
    SavePort_SelectChannel(self->p0, (u8)a);
    if (self->state != 2) {
        if (self->state == 1) {
            for (k = 0; k < 15; k++) {
                for (i = 0; i < 200; i++) {
                    tmp[k][i] = 0;
                }
            }
            for (j = 0; j < self->count; j++) {
                if (self->from[j] != 0xFFFF && self->to[j] != 0xFFFF) {
                    for (m = 0; m < 200; m++) {
                        tmp[j][m] = self->data[a][self->from[j]][m];
                    }
                }
            }
            for (j = 0; j < self->count; j++) {
                if (self->from[j] != 0xFFFF && self->to[j] != 0xFFFF) {
                    for (i = 0; i < 200; i++) {
                        self->data[a][self->from[j]][i] = self->data[c][self->to[j]][i];
                        self->data[c][self->to[j]][i] = tmp[j][i];
                    }
                }
            }
            if (a == 0 && c == 0) {
                MenuSavePort_StartWrite(self->p0, 9, self->data[a], 40000);
            } else if (a == 0 && c == 1) {
                MenuSavePort_StartWrite(self->p0, 9, self->data[a], 40000);
            } else if (a == 1 && c == 0) {
                MenuSavePort_StartWrite(self->p0, 9, self->data[c], 40000);
            }
        } else {
            return 0;
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma function_align reset


/* Erases one saved custom player from a storage slot and writes the updated save section. */
s32 SavedPlayersStore_DeletePlayer(u8 *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 2) return 0;
    if (((s32 *)arg0)[arg1 + 0x16] != 0) return 0;
    arg0[0x70] = arg1;
    SavePort_SelectChannel(*(void **)arg0, arg0[0x70]);
    if (M2C_FIELD(arg0, s32 *, 4) != 2) {
        if (M2C_FIELD(arg0, s32 *, 4) == 1) {
            memset(arg0 + arg0[0x70] * 40000 + 0x72 + arg2 * 200, 0, 200);
            if (arg0[0x70] == 0) {
                MenuSavePort_StartWrite(*(void **)arg0, 9, arg0 + arg0[0x70] * 40000 + 0x72, 40000);
            }
        } else {
            return 0;
        }
    }
    return 1;
}

/* Erases up to fifteen saved custom players listed in the source index table and saves if needed. */
s32 SavedPlayersStore_DeleteBatch(u8 *arg0, u32 arg1, s32 arg2) {
    typedef struct { u8 pad[0x14]; u32 count; u16 list[16]; } List2C7C24;
    u32 i;
    if (arg1 >= 2) return 0;
    if (((s32 *)arg0)[arg1 + 0x16] != 0) return 0;
    arg0[0x70] = arg1;
    SavePort_SelectChannel(*(void **)arg0, arg0[0x70]);
    if (M2C_FIELD(arg0, s32 *, 4) != 2) {
        if (M2C_FIELD(arg0, s32 *, 4) == 1) {
            if (((List2C7C24 *)arg0)->count >= 16) {
                ((List2C7C24 *)arg0)->count = 15;
            }
            for (i = 0; i < ((List2C7C24 *)arg0)->count; i++) {
                memset(arg0 + arg0[0x70] * 40000 + 0x72 + ((List2C7C24 *)arg0)->list[i] * 200, 0, 200);
            }
            if (arg0[0x70] == 0) {
                MenuSavePort_StartWrite(*(void **)arg0, 9, arg0 + arg0[0x70] * 40000 + 0x72, 40000);
            }
        } else {
            return 0;
        }
    }
    return 1;
}

/* Advances the active custom player storage job and reports whether it is still running. */
s32 SavedPlayersStore_IsBusy(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x60)) {
    case 3:
        return SavedPlayersStore_WaitSingleOp(arg0);
    case 0:
        return SavedPlayersStore_UpdateSwapJob(arg0);
    case 1:
        return SavedPlayersStore_UpdateLoadJob(arg0);
    case 2:
        return SavedPlayersStore_UpdateSaveJob(arg0);
    }
    return 0;
}

extern void SavedPlayers_UnpackOne(void *, void *);
extern void SavedPlayersStore_UpdatePoll(void *);
/* Polls save storage availability and returns the updated custom player store status flags. */
s32 SavedPlayersStore_PollStatus(u8 *arg0) {
    SavedPlayersStore_UpdatePoll(arg0);
    return *(s32 *)(arg0 + 8);
}

/* Pauses or resumes background save-storage polling on the custom player store. */
void SavedPlayersStore_SetPaused(u8 *arg0, u8 arg1) {
    arg0[0x67] = arg1;
}

/* Checks whether custom player storage slot zero currently has valid save data. */
u8 SavedPlayersStore_HasSlot0(u8 *arg0) {
    return arg0[0x68];
}

/* Returns the current load state of custom player storage slot zero. */
void *SavedPlayersStore_GetSlot0State(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x58);
}
typedef struct S2C7DDC { void *h; s32 f4; u32 flags; u8 unkC[0x4c]; s32 arr[2]; u8 unk60[7]; u8 f67; u8 f68; u8 f69; u16 f6a; u8 unk6c[5]; u8 f71; } S2C7DDC;
/* Polls the save device state and updates slot presence and change flags. */
void SavedPlayersStore_UpdatePoll(void * self_) {
    void MenuSavePort_StartCheck(void *);
    s32 SavePort_GetResult(void *);
    S2C7DDC * self = (S2C7DDC *)self_;
    u8 n;
    if (self->flags & 0xc) {
        if (SavePort_IsBusy(self->h) != 0) {
            return;
        }
        n = self->f71;
        if (self->f67 == 0) {
            if (self->f6a == 0) {
                if (n == 0) {
                    if (((s32 (*)())SavePort_GetResult)(self->h) == 2) {
                        self->arr[n] = 5;
                        self->flags |= 1 << n;
                    } else {
                        if (self->f4 == 2) {
                            self->arr[n] = 0;
                        }
                        self->flags |= 1 << n;
                    }
                    if (n == 0) {
                        self->f68 = 1;
                    } else {
                        self->f69 = 0;
                    }
                    self->f6a = 1;
                } else {
                    self->flags |= 1 << n;
                    self->f6a = 1;
                }
            } else if (n == 0) {
                self->flags = (self->flags & ~4) | 8;
                self->f71 = 1;
                self->f6a = 0;
            } else {
                self->flags &= ~8;
            }
        } else {
            ((s32 (*)())SavePort_GetResult)(self->h);
        }
    } else {
        self->flags = (self->flags & ~0xf) | 4;
        ((void (*)(void *, s32))SavePort_SelectChannel)(self->h, 0);
        self->f71 = 0;
        ((s32 (*)())MenuSavePort_StartCheck)(self->h);
        self->f6a = 0;
    }
}


/* Waits for a single custom player read or write save job to finish. */
s32 SavedPlayersStore_WaitSingleOp(u8 *arg0) {
    if (arg0[0x70] == 0xFF) {
        return 0;
    }
    if (SavePort_IsBusy(*(void **)arg0) == 0) {
        arg0[0x70] = 0xFF;
        return 0;
    }
    return 1;
}
typedef struct S2C7FCC { void *h; s32 f4; u8 unk8[0x58]; s32 f60; u8 unk64[2]; u8 f66; u8 unk67[5]; u8 c; u8 d; u8 e; u8 f; u8 unk70[2]; u8 data[1]; } S2C7FCC;
/* Advances the multi-step save job that swaps custom players between slots. */
s32 SavedPlayersStore_UpdateSwapJob(u8 * self_) {
    s32 SavePort_GetResult(void *);
    S2C7FCC * self = (S2C7FCC *)self_;
    if (SavePort_IsBusy(self->h) == 0) {
        if (((s32 (*)())SavePort_GetResult)(self->h) == 2) {
            self->f66 = 1;
            self->f60 = 3;
            self->c = 0xff;
            self->d = 0xff;
            self->e = 0xff;
            self->f = 0xff;
            return 0;
        }
        if (self->e == 0xff && self->f == 0xff) {
            self->f60 = 3;
            self->c = 0xff;
            self->d = 0xff;
            self->e = 0xff;
            self->f = 0xff;
            return 0;
        }
        if (self->c == self->e) {
            self->f60 = 3;
            self->c = 0xff;
            self->d = 0xff;
            self->e = 0xff;
            self->f = 0xff;
            return 0;
        }
        self->c = self->e;
        self->d = self->f;
        self->e = 0xff;
        self->f = 0xff;
        ((void (*)(void *, s32))SavePort_SelectChannel)(self->h, self->c);
        if (self->f4 == 1 && self->c == 0 && self->e == 0) {
            MenuSavePort_StartWrite(self->h, 9, self->data + self->c * 0x9c40, 0x9c40);
        }
        return 1;
    }
    return 1;
}


/* Advances the asynchronous save job that loads a custom player slot. */
s32 SavedPlayersStore_UpdateLoadJob(u8 *arg0) {
    s32 MenuSavePort_StartRead(void *, s32, void *, s32);
    if (SavePort_IsBusy(*(void **)arg0) == 0) {
        if (arg0[0x6E] == 0xFF) {
            *(s32 *)(arg0 + 0x60) = 3;
            arg0[0x6C] = 0xFF;
            arg0[0x6E] = 0xFF;
            return 0;
        }
        arg0[0x6C] = arg0[0x6E];
        arg0[0x6E] = 0xFF;
        SavePort_SelectChannel(*(void **)arg0, arg0[0x6C]);
        if (*(s32 *)(arg0 + 4) == 1) {
            MenuSavePort_StartRead(*(void **)arg0, 9, arg0 + arg0[0x6C] * 0x9C40 + 0x72, 0x9C40);
        }
        return 1;
    }
    return 1;
}

/* Advances the asynchronous save job that writes a custom player slot. */
s32 SavedPlayersStore_UpdateSaveJob(u8 *arg0) {
    s32 MenuSavePort_StartWrite(void *, s32, void *, s32);
    if (SavePort_IsBusy(*(void **)arg0) == 0) {
        if (arg0[0x6E] == 0xFF) {
            *(s32 *)(arg0 + 0x60) = 3;
            arg0[0x6C] = 0xFF;
            arg0[0x6E] = 0xFF;
            return 0;
        }
        arg0[0x6C] = arg0[0x6E];
        arg0[0x6E] = 0xFF;
        SavePort_SelectChannel(*(void **)arg0, arg0[0x6C]);
        if (*(s32 *)(arg0 + 4) == 1 && arg0[0x6C] == 0) {
            MenuSavePort_StartWrite(*(void **)arg0, 9, arg0 + arg0[0x6C] * 0x9C40 + 0x72, 0x9C40);
        }
        return 1;
    }
    return 1;
}

/* Reads the packed custom players section synchronously from save storage into a slot. */
s32 SavedPlayersStore_ReadSlot(u8 *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 2) return 0;
    arg0[0x70] = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = 3;
    ((s32 *)arg0)[arg1 + 0x16] = arg2;
    SavePort_SelectChannel(*(void **)arg0, arg0[0x70]);
    if (arg2 == 0) {
        return MainSavePort_StartRead(*(void **)arg0, 9, (s32)(arg0 + arg0[0x70] * 0x9C40 + 0x72), 0x9C40);
    }
    return 0;
}

/* Returns the result code of the last save operation performed by the custom player store. */
void SavedPlayersStore_GetLastResult(void **arg0) {
    extern s32 SavePort_GetResult(void *);
    SavePort_GetResult(*arg0);
}

/* Clears all two hundred packed player entries in a storage slot and resets its state. */
void SavedPlayersStore_ClearSlot(Grid2C8 *arg0, s32 arg1) {
    u8 *p = arg0->cells[arg1][0];
    s32 i;
    for (i = 0; i < 200; i++) {
        memset(p, 0, 200);
        p += 200;
    }
    arg0->vals[arg1] = 4;
}

void fn_1_2C83B4(void) {
}

void fn_1_2C83B8(void) {
}

/* Checks whether the underlying save job of the custom player store is currently busy. */
s32 SavedPlayersStore_IsJobBusy(void **arg0) {
    void *p = *arg0;
    if (p != NULL) {
        return SavePort_IsBusy(p);
    }
    return 0;
}

/* Clears the device-change notification bits on the custom player store. */
void SavedPlayersStore_ResetPollFlags(u8 *arg0) {
    *(u32 *)(arg0 + 8) &= ~0xC;
}

/* Stores an external helper pointer on the custom player storage manager. */
void SavedPlayersStore_SetExtraPtr(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x14A28) = arg1;
}

#pragma function_align 4
/* Copies fifteen packed custom players from an external buffer into storage slot one. */
void SavedPlayersStore_ImportBatch(u8 *arg0, u8 *arg1) {
    s32 i, j;
    for (i = 0; i < 15; i++, arg0 += 200) {
        for (j = 0; j < 200; j++) {
            (arg0 + (u16)0x9CB2)[j] = arg1[i * 200 + j];
        }
    }
}
#pragma function_align reset

/* Selects the active save file slot on the custom player store's save port. */
void SavedPlayersStore_SelectFile(void **arg0) {
    SavePort_SelectChannel(*arg0);
}

/* Starts a save-file presence check on the custom player store's save port. */
void SavedPlayersStore_CheckSave(void **arg0) {
    extern void MenuSavePort_StartCheck(void *);
    MenuSavePort_StartCheck(*arg0);
}
typedef struct { u8 pad[0xECD0]; u8 p[1][0xE4]; } G2C8484;
/* Packs one custom player from global match memory into a two-hundred-byte save record. */
void SavedPlayers_PackFromMatch(void *out_, u8 n_) {
    extern void *lbl_1_data_8BF0[];
    u8 buf[0xE8];
    s32 i;
    u8 *out = (u8 *)out_;
    s32 n = (s32)n_;
    if (Player_IsValidSaved(((G2C8484 *)gMatch)->p[n]) == 0) {
        for (i = 0; i < 200; i++) {
            out[i] = 0;
        }
    } else {
        for (i = 0; i < 0xE8; i++) {
            buf[i] = 0;
        }
        Player_WriteCodeWithStats(((G2C8484 *)gMatch)->p[n], buf);
        Save_PackFields(buf, out, lbl_1_data_8BF0[2]);
    }
}


void SavedPlayers_PackFromMatch(void *, u8);
/* Packs all two hundred custom players from global match memory into a save buffer. */
void SavedPlayers_PackAllFromMatch(u8 *arg0) {
    s32 off = 0;
    s32 i;
    for (i = 0; i < 200; i++) {
        SavedPlayers_PackFromMatch(arg0 + off, i);
        off += 200;
    }
}
/* Packs a single custom player object into a two-hundred-byte save record. */
void SavedPlayers_PackOne(void *out_, void *p_) {
    extern void *lbl_1_data_8BF0[];
    u8 buf[0xE8];
    s32 i;
    u8 *p = (u8 *)p_;
    u8 *out = (u8 *)out_;
    if (Player_IsValidSaved(p) == 0) {
        for (i = 0; i < 200; i++) {
            out[i] = 0;
        }
    } else {
        for (i = 0; i < 0xE8; i++) {
            buf[i] = 0;
        }
        Player_WriteCodeWithStats(p, buf);
        Save_PackFields(buf, out, lbl_1_data_8BF0[2]);
    }
}


extern void SavedPlayers_PackOne(void *, void *);
#pragma use_lmw_stmw on
/* Packs an array of custom players into consecutive two-hundred-byte save records. */
void SavedPlayers_PackArray(char *arg0, char *arg1, s32 arg2) {
    char *p = arg1;
    s32 off;
    s32 i;
    i = 0;
    off = 0;
    while (i < arg2) {
        SavedPlayers_PackOne(arg0 + off, p);
        p += 0xE4;
        off += 0xC8;
        i++;
    }
}
#pragma use_lmw_stmw reset
extern void SavedPlayers_UnpackToMatch(void *, u8);
extern void UpdateTask_Destroy(void *, s32);
#pragma optimization_level reset
typedef struct { u8 pad[0xECD0]; u8 p[1][0xE4]; } G2C885C;
extern void *lbl_1_data_8BF0[];
/* Unpacks one two-hundred-byte save record into a custom player slot in global match memory. */
void SavedPlayers_UnpackToMatch(void * data_, u8 n_) {
    u8 * data = (u8 *)data_;
    s32 n = (s32)n_;
    u8 buf[0xE8];
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 200; i++) {
        sum += data[i];
    }
    if (sum == 0) {
        Player_SetSavedNameLetter(((G2C885C *)gMatch)->p[n], 0, 0xFFFF);
    } else {
        for (i = 0; i < 0xE8; i++) {
            buf[i] = 0xFF;
        }
        Save_UnpackFields(data, buf, lbl_1_data_8BF0[2]);
        Player_ReadCodeWithStats(((G2C885C *)gMatch)->p[n], buf);
        if (Player_IsValidSaved(((G2C885C *)gMatch)->p[n]) == 0) {
            Player_SetSavedNameLetter(((G2C885C *)gMatch)->p[n], 0, 0xFFFF);
        }
    }
}

/* Unpacks all two hundred custom players from a save buffer into global match memory. */
void SavedPlayers_UnpackAllToMatch(u8 *arg0) {
    s32 off = 0;
    s32 i;
    for (i = 0; i < 200; i++) {
        SavedPlayers_UnpackToMatch(arg0 + off, i);
        off += 200;
    }
}
extern void *lbl_1_data_8BF0[];
/* Unpacks one two-hundred-byte save record into a destination custom player object. */
void SavedPlayers_UnpackOne(void * data_, void * p) {
    u8 * data = (u8 *)data_;
    u8 buf[0xE8];
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 200; i++) {
        sum += data[i];
    }
    if (sum == 0) {
        Player_SetSavedNameLetter(p, 0, 0xFFFF);
    } else {
        for (i = 0; i < 0xE8; i++) {
            buf[i] = 0xFF;
        }
        Save_UnpackFields(data, buf, lbl_1_data_8BF0[2]);
        Player_ReadCodeWithStats(p, buf);
        if (Player_IsValidSaved(p) == 0) {
            Player_SetSavedNameLetter(p, 0, 0xFFFF);
        }
    }
}


#pragma use_lmw_stmw on
/* Unpacks consecutive two-hundred-byte save records into an array of custom player objects. */
void SavedPlayers_UnpackArray(char *arg0, char *arg1, s32 arg2) {
    char *p = arg1;
    s32 off;
    s32 i;
    i = 0;
    off = 0;
    while (i < arg2) {
        SavedPlayers_UnpackOne(arg0 + off, p);
        p += 0xE4;
        off += 0xC8;
        i++;
    }
}
#pragma use_lmw_stmw reset

#pragma optimization_level reset
extern void *lbl_1_data_73330[];
/* Returns a localized string from the My Data and password menus text table. */
void *DataMenu_GetText(s32 arg0) {
    return lbl_1_data_73330[arg0];
}

extern void UpdateTask_Create(void *);
extern void *lbl_1_data_73464[];
extern void *PlayerMoveMenu_New(void *);
/* Creates the background task that saves a newly created or password player into the custom player list. */
void *PlayerSaveList_New(void *arg0) {
    u8 *p = Memory_New(0x14EB4);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_73464);
        __construct_array(p + 0x3C, Player_Create, Player_Destroy, 0xE4, 0xC8);
        *(s32 *)(p + 0x14E9C) = 0;
        *(u8 *)(p + 0x14EA4) = 0;
        *(s32 *)(p + 0x14EA8) = -1;
        *(u8 *)(p + 0x14EAC) = 0;
        *(u8 *)(p + 0x14EAD) = 0;
        *(s32 *)(p + 0x14EB0) = 0;
        memset(p + 0x3C, 0, 0xB220);
        memset(p + 0xB25C, 0, 0x9C40);
        *(s32 *)(p + 0x14EA0) = 0;
        *(s32 *)(p + 0x14EB0) = MenuSavePort_New(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Destroys the custom player saving task and its temporary array of two hundred players. */
void *PlayerSaveList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3C, Player_Destroy, 0xE4, 0xC8);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma legacy_struct_alignment on
#pragma function_align 4
#pragma dont_inline off
#pragma inline_max_size(20000)
#pragma inline_max_total_size(100000)
#pragma cplusplus on
struct W2C8D44 {
    u32 w[5];

};
struct P2C8D44 {
    u16 battery[9];
    u16 x12;
    u16 x14[13];
    u16 x2E;
    u16 x30[13];
    u16 x4A, x4C;
    u8 x4E, x4F, x50, x51;
    u16 x52;
    u8 x54, x55, x56, x57, x58, x59, x5A, x5B;
    u16 x5C, x5E;
    u8 x60, x61, x62;
    u8 x63[9];
    u8 x6C, x6D, x6E, x6F, x70, x71, x72, x73, x74, x75, x76, x77, x78, x79, x7A;
    u32 w0, w1, w2, w3, w4;
    u8 x90, x91, x92, x93, x94, x95, x96, x97, x98, x99;
    u16 x9A, x9C, x9E, xA0;
    u32 xA4;
    u8 xA8;
    u8 xA9[9];
    u8 xB2, xB3, xB4;
    u8 xB5[9];
    u8 xBE, xBF, xC0, xC1, xC2, xC3;
    u8 xC4[9];
    u8 xCD[9];
    u8 xD6, xD7, xD8, xD9, xDA, xDB, xDC, xDD;
    u32 xE0;
};
static inline void copy2C8D44(P2C8D44 &d, const P2C8D44 &s) { d = s; }
#pragma cplusplus reset
typedef struct P2C8D44 P2C8D44;
typedef struct { u8 pad[0x38]; s32 x38; } O2C8D44;
typedef struct {
    u8 pad[0x38];
    P2C8D44 *src;
    P2C8D44 players[200];
    u8 buf[200][200];
    s32 n;
    s32 state;
    u8 x4EA4;
    s32 x4EA8;
    u8 x4EAC;
    u8 x4EAD;
    O2C8D44 *obj;
} S2C8D44;
typedef struct { u8 pad[0xECD0]; P2C8D44 p[200]; } G2C8D44;
extern u8 lbl_1_bss_7328;

static inline BOOL busy2C8D44(O2C8D44 *o) {
    BOOL r = TRUE;
    if (o->x38 == 4 && !lbl_1_bss_7328) {
        r = FALSE;
    }
    return r;
}

static inline BOOL busyB2C8D44(O2C8D44 *o) {
    BOOL r = FALSE;
    if (o->x38 != 4 || lbl_1_bss_7328) {
        r = TRUE;
    }
    return r;
}

static inline BOOL valid2C8D44(P2C8D44 *p) {
    if (p->battery[0] == 0xFFFF) {
        return FALSE;
    }
    return p->x51 != 0;
}
extern void UpdateTask_TryCast(void);
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
extern void Screen_AreFilesReady(void);
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void Screen_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void Screen_UpdateHide(void);
extern void fn_1_230DD0(void);
extern void Screen_UpdateReturn(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14348(void);
extern void fn_1_14344(void);
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void Screen_IsEnterOver(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void fn_1_14328(void);
extern void Screen_GoBack(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_1431C(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
void * lbl_1_data_73224[57] = {
    0, 0, (void *)DataMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)DataMenu_Cleanup, (void *)fn_1_2C50B8, (void *)Screen_AreFilesReady, (void *)DataMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)DataMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)DataMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)DataMenu_OnOpen,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)DataMenu_OnClose, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)DataMenu_SelectItem, (void *)DataMenu_GetItemHelp
};
u8 lbl_1_data_73308[24] = { 64, 64, 37, 38, 70, 69, 70, 69, 70, 69, 70, 69, 96, 37, 36, 36, 36, 35, 36, 0, 0, 0, 0, 0 };
void *lbl_1_data_73320[4] = { 0, 0, (void *)SavedPlayersStore_Destroy, (void *)SavedPlayersStore_GetSlot0State };
void * lbl_1_data_73330[64] = {
    (void *)&lbl_1_rodata_24398, (void *)&lbl_1_rodata_243D0, (void *)&lbl_1_rodata_24408,
    (void *)&lbl_1_rodata_24468, (void *)&lbl_1_rodata_24490, (void *)&lbl_1_rodata_244CC,
    (void *)&lbl_1_rodata_244F0, (void *)&lbl_1_rodata_24510, (void *)&lbl_1_rodata_24538,
    (void *)&lbl_1_rodata_24550, (void *)&lbl_1_rodata_24564, (void *)&lbl_1_rodata_24578,
    (void *)&lbl_1_rodata_24588, (void *)&lbl_1_rodata_245A0, (void *)&lbl_1_rodata_245BC,
    (void *)&lbl_1_rodata_245E8, (void *)&lbl_1_rodata_24600, (void *)&lbl_1_rodata_2467C,
    (void *)&lbl_1_rodata_246D4, (void *)&lbl_1_rodata_24710, (void *)&lbl_1_rodata_24744,
    (void *)&lbl_1_rodata_24798, (void *)&lbl_1_rodata_247F8, (void *)&lbl_1_rodata_24848,
    (void *)&lbl_1_rodata_24870, (void *)&lbl_1_rodata_2491C, (void *)&lbl_1_rodata_24970,
    (void *)&lbl_1_rodata_249B4, (void *)&lbl_1_rodata_24A08, (void *)&lbl_1_rodata_24A48,
    (void *)&lbl_1_rodata_24A8C, (void *)&lbl_1_rodata_24B24, (void *)&lbl_1_rodata_24B60,
    (void *)&lbl_1_rodata_24B7C, (void *)&lbl_1_rodata_24B98, (void *)&lbl_1_rodata_24C24,
    (void *)&lbl_1_rodata_24C30, (void *)&lbl_1_rodata_24C40, (void *)&lbl_1_rodata_24C50,
    (void *)&lbl_1_rodata_24CCC, (void *)&lbl_1_rodata_24D38, (void *)&lbl_1_rodata_24D60,
    (void *)&lbl_1_rodata_24D94, (void *)&lbl_1_rodata_24DD8, (void *)&lbl_1_rodata_24DE4,
    (void *)&lbl_1_rodata_24DF8, (void *)&lbl_1_rodata_24E08, (void *)&lbl_1_rodata_24E30,
    (void *)&lbl_1_rodata_24E50, (void *)&lbl_1_rodata_24E7C, (void *)&lbl_1_rodata_24EAC,
    (void *)&lbl_1_rodata_24EDC, (void *)&lbl_1_rodata_24F00, (void *)&lbl_1_rodata_24F28,
    (void *)&lbl_1_rodata_24F30, (void *)&lbl_1_rodata_24F88, (void *)&lbl_1_rodata_24FB8,
    (void *)&lbl_1_rodata_25010, (void *)&lbl_1_rodata_25044, (void *)&lbl_1_rodata_25060,
    (void *)&lbl_1_rodata_25084, (void *)&lbl_1_rodata_25098, (void *)&lbl_1_rodata_250CC, 0
};
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void PlayerSaveList_Update(S2C8D44 *self);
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
extern void fn_1_2C9B7C(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern void *lbl_1_data_73224[57] ;




/* Runs the multi-step flow to load existing players, find a free slot, save a new custom player, and sync memory. */
void PlayerSaveList_Update(S2C8D44 *self) {
    
    
    s32 i;
    BOOL found;
    void MenuSavePort_StartCheck(void *);
    s32 SavePort_GetResult(void *);
    void *Save_GetSection(s32);
    s32 MenuSavePort_StartRead(void *, s32, void *, s32);
    s32 MenuSavePort_StartWrite(void *, s32, void *, s32);
    void *Popup_Get(void);
    s32 Popup_Open(void *, s32, s32, s32, s32);
    switch (self->state) {
    case 0:
        break;
    case 1:
        self->n = 0;
        self->x4EA4 = self->src->x62;
        self->x4EA8 = -1;
        if (!((s32 (*)(void *))MenuSavePort_StartCheck)(self->obj)) {
            self->state = 0;
        }
        memset(self->players, 0, sizeof(self->players));
        memset(self->buf, 0, sizeof(self->buf));
        self->state = 2;
    case 2:
        if (busy2C8D44(self->obj)) {
            break;
        }
        if (SavePort_GetResult(self->obj) == 1) {
            MenuSavePort_StartRead(self->obj, 9, self->buf, *(s32 *)((u8 *)((void *(*)(s32))Save_GetSection)(9) + 4));
            self->state = 3;
        } else {
            if (SavePort_GetResult(self->obj)) {
                SavePort_GetResult(self->obj);
            }
            self->x4EA8 = 0x26;
            self->state = 5;
        }
        break;
    case 3:
        if (busyB2C8D44(self->obj)) {
            break;
        }
        ((void (*)(void *, void *, s32))SavedPlayers_UnpackArray)((char *)self->buf, (char *)self->players, 200);
        self->state = 4;
        break;
    case 4:
        found = FALSE;
        for (i = 0; i < 200; i++) {
            if (self->x4EA4 == 1) {
                if (i % 40 < 18 && !valid2C8D44(&self->players[i])) {
                    self->n = i;
                    found = TRUE;
                    break;
                }
            } else {
                if (i % 40 >= 18 && !valid2C8D44(&self->players[i])) {
                    self->n = i;
                    found = TRUE;
                    break;
                }
            }
        }
        if (found) {
            self->state = 7;
        } else {
            s32 msg = 0x61;
            if (self->x4EA4 == 1) {
                msg = 0x60;
            }
            self->x4EA8 = msg;
            self->state = 5;
        }
        break;
    case 5:
        if (*(u8 *)((u8 *)Popup_Get() + 0x774) == 0) {
            Popup_Open(Popup_Get(), self->x4EA8, 0, 0, 1);
            self->state = 6;
        }
        break;
    case 6:
        if (*(u8 *)((u8 *)Popup_Get() + 0x774) == 0) {
            self->state = 10;
        }
        break;
    case 7:
        copy2C8D44(self->players[self->n], *self->src);
        self->state = 8;
    case 8:
        memset(self->buf, 0, sizeof(self->buf));
        ((void (*)(void *, void *, s32))SavedPlayers_PackArray)((char *)self->buf, (char *)self->players, 200);
        MenuSavePort_StartWrite(self->obj, 9, self->buf, sizeof(self->buf));
        self->state = 9;
    case 9:
        if (busy2C8D44(self->obj)) {
            break;
        }
        if (SavePort_GetResult(self->obj) == 1) {
            for (i = 0; i < 200; i++) {
                copy2C8D44(((G2C8D44 *)gMatch)->p[i], self->players[i]);
            }
            self->state = 11;
        } else {
            self->state = 10;
        }
        break;
    case 10:
        self->x4EAD = 0;
        self->state = 12;
        break;
    case 11:
        self->x4EAD = 1;
        self->state = 12;
        break;
    case 12:
        self->x4EAC = 1;
        self->state = 0;
        break;
    }
}
#pragma inline_max_total_size reset
#pragma inline_max_size reset
#pragma dont_inline reset
#pragma function_align reset
#pragma legacy_struct_alignment reset


extern void *PasswordInputMenu_Create(void *);
extern void fn_1_16070(void *, s32);
void fn_1_2C9B7C(void) {
}

#pragma dont_inline on
/* Begins saving a custom player into save storage if the save task is currently idle. */
void PlayerSaveList_StartSave(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x14EA0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
        M2C_FIELD(arg0, u8 *, 0x14EAC) = 0;
        M2C_FIELD(arg0, u8 *, 0x14EAD) = 0;
        M2C_FIELD(arg0, s32 *, 0x14EA0) = 1;
    }
}
#pragma dont_inline reset

const u8 lbl_1_rodata_24398[56] = {
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0,
    1, 13, 0, 38, 1, 14, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255, 0, 0
};
const u8 lbl_1_rodata_243D0[56] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 14, 1, 6, 1, 4, 1, 7, 1, 7, 0, 0, 1, 0, 1, 19, 1, 11, 1, 7, 0, 252, 1, 9, 0,
    252, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_24408[96] = {
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0,
    0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 0, 0, 0, 252, 1, 7, 1, 10, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1,
    15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 11, 0, 252, 1, 14, 1, 14, 1, 18, 1, 10, 1, 13, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24468[40] = {
    0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0,
    1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24490[60] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 0, 254, 1, 16,
    1, 14, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 255, 255
};
const u8 lbl_1_rodata_244CC[36] = {
    0, 235, 0, 252, 1, 14, 1, 14, 1, 18, 1, 10, 1, 13, 0, 255, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1,
    20, 255, 255, 0, 0
};
const u8 lbl_1_rodata_244F0[32] = {
    0, 235, 0, 252, 1, 14, 1, 14, 1, 18, 1, 10, 1, 13, 0, 255, 0, 0, 1, 4, 1, 9, 1, 11, 1, 16, 1, 15, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24510[40] = {
    0, 232, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 254, 0, 252, 1, 13, 0, 255, 0, 0, 0, 41, 0, 235, 0, 238, 0,
    205, 0, 42, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_24538[24] = {
    0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 255, 255
};
const u8 lbl_1_rodata_24550[20] = { 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 255, 255 };
const u8 lbl_1_rodata_24564[20] = { 0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 255, 255 };
const u8 lbl_1_rodata_24578[16] = { 0, 228, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 255, 255 };
const u8 lbl_1_rodata_24588[24] = {
    0, 224, 0, 255, 1, 4, 1, 15, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 255, 255
};
const u8 lbl_1_rodata_245A0[28] = {
    0, 240, 1, 14, 1, 0, 1, 13, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_245BC[44] = {
    0, 222, 1, 16, 1, 14, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252,
    1, 15, 0, 252, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_245E8[24] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 255, 255
};
const u8 lbl_1_rodata_24600[124] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 0, 254, 1, 16,
    1, 14, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 3, 0, 0, 31, 254, 0, 255, 1,
    4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 0, 0, 1, 15, 1, 3, 1, 0, 1, 4, 1, 13, 0, 0, 1, 11, 0, 252, 1, 14, 1, 14,
    1, 18, 1, 10, 1, 13, 0, 255, 1, 14, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 255, 255
};
const u8 lbl_1_rodata_2467C[86] = {
    0, 228, 1, 9, 1, 11, 1, 16, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 0, 252, 1, 14, 1, 14, 1, 18, 1, 10, 1, 13, 0, 255,
    0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10,
    1, 8, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_246D4[60] = {
    0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10,
    1, 8, 0, 0, 0, 254, 1, 3, 0, 252, 1, 13, 0, 252, 0, 254, 1, 15, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24710[52] = {
    0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 220, 1, 13, 1, 13, 0, 252, 1, 9,
    1, 2, 1, 0, 0, 0, 0, 239, 1, 0, 0, 252, 1, 8, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24744[84] = {
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20,
    1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 14, 1, 0, 1, 15, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_24798[96] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 18, 1, 3, 0, 252, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11,
    1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 0,
    255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_247F8[80] = {
    0, 238, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 4, 1, 14, 1,
    15, 1, 4, 0, 254, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 1, 7,
    0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24848[40] = {
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 1, 17, 0, 252, 1, 13, 1, 4, 1, 10, 1, 16, 1, 14, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24870[172] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108,
    0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1,
    13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 31, 254, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 0, 0, 232, 0,
    252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13,
    0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 221, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 255,
    0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
const u8 lbl_1_rodata_2491C[84] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 4, 1, 14,
    1, 15, 1, 4, 0, 254, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 1,
    7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24970[68] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 4, 1, 14,
    1, 15, 1, 4, 0, 254, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_249B4[84] = {
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 1, 4,
    1, 10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 0, 254, 1, 16, 1, 14, 1, 15, 1, 10, 1, 8, 0, 0, 1, 11, 1, 7, 0, 252, 1,
    20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_24A08[64] = {
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 1, 4,
    1, 10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24A48[68] = {
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0,
    0, 0, 252, 0, 0, 1, 16, 1, 14, 1, 0, 1, 13, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255,
    0, 0
};
const u8 lbl_1_rodata_24A8C[150] = {
    0, 228, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0,
    252, 1, 2, 1, 16, 1, 0, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0,
    221, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 31, 254, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1,
    9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24B24[60] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252,
    1, 20, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24B60[28] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 0, 254, 1, 13, 1, 0, 0, 255, 1, 4, 1, 15, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24B7C[28] = {
    0, 220, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 10, 1, 16, 1, 9, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24B98[140] = {
    0, 220, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 0, 1, 1,
    1, 10, 1, 13, 0, 0, 1, 14, 1, 15, 0, 252, 1, 15, 1, 4, 1, 14, 1, 15, 1, 4, 0, 254, 1, 14, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 17, 1, 10, 1, 4, 0, 254, 1, 0, 1, 14, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 31, 254, 0, 254, 1, 13, 1,
    0, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0,
    252, 0, 4, 0, 0, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24C24[12] = { 0, 222, 1, 10, 1, 11, 1, 20, 0, 8, 255, 255 };
const u8 lbl_1_rodata_24C30[16] = { 0, 238, 1, 18, 0, 252, 1, 11, 0, 8, 255, 255, 0, 0, 0, 0 };
const u8 lbl_1_rodata_24C40[16] = { 0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 8, 255, 255 };
const u8 lbl_1_rodata_24C50[124] = {
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 1, 11, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 1, 10, 1, 13, 0, 0, 1, 13, 1, 0, 1, 8, 1, 10, 1, 17,
    1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 31, 254, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4,
    1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24CCC[108] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 0, 254, 1, 0, 1, 7, 1, 7, 1, 0, 0, 255, 0,
    0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 32, 90, 0, 0, 0, 253, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24D38[40] = {
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15, 1, 13, 0, 252, 1, 9, 1, 14, 1, 1, 1, 0, 1, 13, 1, 13, 1, 4, 1, 9, 1,
    2, 0, 35, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24D60[52] = {
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15, 1, 13, 0, 252, 1, 9, 1, 14, 1, 1, 1, 0, 1, 13, 0, 0, 0, 254, 1, 10,
    1, 8, 1, 11, 1, 7, 1, 0, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24D94[68] = {
    0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 11, 1, 16, 1, 15, 0, 0, 1, 11, 1, 10,
    1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 231, 0, 30, 0, 237, 255, 255, 0,
    0
};
const u8 lbl_1_rodata_24DD8[12] = { 0, 220, 0, 221, 0, 222, 0, 223, 255, 255, 0, 0 };
const u8 lbl_1_rodata_24DE4[20] = { 0, 220, 1, 16, 1, 15, 1, 10, 1, 8, 0, 252, 1, 15, 1, 4, 0, 254, 255, 255 };
const u8 lbl_1_rodata_24DF8[16] = { 0, 232, 0, 252, 1, 9, 1, 16, 0, 252, 1, 7, 255, 255, 0, 0 };
const u8 lbl_1_rodata_24E08[40] = {
    0, 222, 1, 7, 1, 0, 0, 252, 1, 13, 0, 0, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 14, 1, 15, 1, 4, 0, 254, 1, 14,
    255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_24E30[32] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24E50[44] = {
    0, 238, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 0, 252, 1, 16, 1, 15, 1, 10, 1, 8, 0, 252, 1, 15, 1, 4, 0, 254, 0, 252,
    1, 7, 1, 7, 1, 20, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_24E7C[46] = {
    0, 238, 1, 0, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 1, 4, 1, 9, 0, 255, 1, 4, 1, 17, 1, 4, 0, 255, 1,
    16, 0, 252, 1, 7, 1, 7, 1, 20, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24EAC[46] = {
    0, 237, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 0, 0, 255, 1, 0, 1, 1, 0, 252, 1, 16, 1, 7, 1, 15, 0, 0, 1,
    14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 4, 255, 255
};
const u8 lbl_1_rodata_24EDC[36] = {
    0, 222, 1, 7, 1, 0, 0, 252, 1, 13, 0, 0, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 14, 1, 15, 1, 4, 0, 254, 1, 14,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_24F00[40] = {
    0, 238, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1, 13, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1,
    2, 1, 0, 1, 14, 255, 255
};
const u8 lbl_1_rodata_24F28[8] = { 0, 203, 255, 255, 0, 0, 0, 0 };
const u8 lbl_1_rodata_24F30[88] = {
    0, 220, 1, 13, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 14, 1, 16, 1, 13, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0,
    0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 1, 19, 1, 4, 1, 15, 0, 0, 31, 254, 1, 15, 1, 3,
    1, 4, 1, 14, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 8, 255, 255
};
const u8 lbl_1_rodata_24F88[48] = {
    0, 239, 1, 13, 0, 252, 1, 9, 1, 14, 1, 1, 1, 0, 1, 13, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 255,
    0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_24FB8[88] = {
    0, 239, 1, 13, 0, 252, 1, 9, 1, 14, 1, 1, 1, 0, 1, 13, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 255,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 1, 13, 1, 0, 0,
    252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 15, 1, 0, 0, 252, 1, 8, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25010[52] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 10, 1, 13, 0, 0, 1, 15, 1, 13, 0, 252, 1, 9, 1, 14, 1, 1, 1, 0, 1, 13, 0, 0,
    1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25044[28] = {
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25060[36] = {
    0, 239, 1, 13, 0, 252, 1, 9, 1, 14, 1, 1, 1, 0, 1, 13, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_25084[20] = { 0, 233, 1, 10, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0 };
const u8 lbl_1_rodata_25098[52] = {
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 223, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 0, 0, 0, 238, 1,
    0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_250CC[92] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 4, 1, 9, 0, 255, 1, 4, 1, 17, 1, 4, 0, 255, 1, 16, 0, 252, 1, 7, 0, 0, 0,
    232, 0, 252, 1, 15, 0, 254, 1, 3, 1, 16, 1, 11, 0, 0, 0, 237, 1, 0, 1, 14, 1, 16, 1, 7, 1, 15, 1, 14, 0, 0, 0,
    252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 1, 14, 0, 4, 255, 255, 0, 0
};

void *lbl_1_data_73464[7] = {
    0, 0, (void *)PlayerSaveList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerSaveList_Update,
    (void *)fn_1_2C9B7C
};
u8 lbl_1_bss_EBE0[16][0xC8];
