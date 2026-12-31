/* Functions from 0x0043722C to 0x00445758 of ovl_main, found by decomp-toolkit. */
#include "common.h"
struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
extern struct TT555A84 lbl_1_rodata_2AE28;
void LifeSaveMenu_SetHandler(void *, struct T555A84 *);
extern s32 ListCursor_GetIndex(void *);
extern void *lbl_1_data_137E70[];
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, s32);
#pragma cplusplus on
class VDel444870 {
public:
    virtual ~VDel444870();
};
#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
void Screen_SetState(void *, s32);
extern void *LifePanelList_At(void *, s32);
#pragma cplusplus on
struct V43F95C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(s32); };
#pragma cplusplus reset
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
class VObj445428;
extern "C" VObj445428 *LifeSaveCardHolder_Get(void *);
class Obj445038 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" int SeasonSaveReader_IsDone(void *);
extern "C" int SeasonSaveReader_HasSucceeded(void *);
extern "C" int SeasonSaveReader_WasRefused(void *);
extern "C" int SeasonSaveReader_GetLifeBlock(void *);
extern "C" void LifeSaveCard_SetSave(void *, int, int, int);
#pragma cplusplus reset
extern void *lbl_1_data_1380A8[];
extern void *lbl_1_data_138110[2];
extern const f32 lbl_1_rodata_2AE58[];
extern const f32 lbl_1_rodata_2AE20[];
extern void *lbl_1_data_138108;
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
typedef struct {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
    u16 id;
} DatedEntry4443C0;
extern const u16 lbl_1_rodata_2AE10[4];
void Layout_LoadPoint(void *, void *, void *);
void Pane_SetPos(void *, void *);
#pragma cplusplus on
class VObj44522C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma cplusplus reset

extern void SeasonScreen_Destroy(void*, int);
extern void ListCursor_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifeTitlesMenu_Create(void *);
extern void LifeTitlesMenu_Build(void *);
extern void Memory_Delete(void*);
extern void *Screen_GetLayer(void *, s32);
extern void *HelpPane_New(void *, void *, s32);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern u8 *gMatch;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
class VObj445428 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#endif
extern "C" VObj445428 *Picture_AddEmpty(void *);
extern "C" void Picture_Load(void *, void *, void *);
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } V16S_43A200;
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

#pragma cplusplus on
class VDel438544 {
public:
    virtual ~VDel438544();
};
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

void Screen_SetState(void *, s32);
void *LifeSaveMenu_Create(void *);
void SeasonScreen_Build(void *);
#pragma cplusplus on
struct VBase658 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" void SeasonScreen_Refresh(void *);

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma cplusplus on
class Obj444B30 {
public:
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
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(s32 arg1, s32 arg2);
};
#pragma cplusplus reset

extern void ListCursor_SetOrientation(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetIndex(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void *Window_New(void *);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void Window_FlushBatch(void *);
extern "C" V43F95C *SeasonHelpArrows_New(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPair(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *LifeTextFrame_New(void *, s32, s32, s32);
extern "C" void LifeTextFrame_SetLineCount(void *, s32);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeVector(void *, V16S_43A200 *);
extern "C" s32 PageArrows_GetIndex(s32);
#pragma cplusplus on

#pragma cplusplus off

extern void SeasonScreen_Destroy(void*, int);

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);

Unk8003E330 *LifeRecordBookMenu_Create(Unk8003E330 *);
extern void Screen_Update(void *);
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

/* The screen, its width in pixels, and moving an item sideways by an amount. */
extern void *Engine_GetGraphics(void);
extern void Pane_AddX(void *, f32);
#pragma cplusplus on
#pragma optimization_level 3

#pragma push
#pragma optimization_level 4

#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" void Screen_AddTitle(void *, s32, s32);

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void YesNoWindow_Open(void *, s32, s32);

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);

#pragma cplusplus reset

extern void fn_1_E4D1C(void *);
#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);

extern s32 ListCursor_GetIndex(void *);

void Screen_Update(void *);

extern void *LifePanelList_At(void *arg0, s32 arg1);
#pragma push
#pragma cplusplus on
class C43F9E4 { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void v6(s32);
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual s32 v14();
virtual void v15(s32);
virtual s32 v16();
virtual void v17(s32);
};
#define O43F9E4 (*(C43F9E4 **)LifePanelList_At(self + 0xA044, self[0xA180]))

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern void Math_ClearVec4(void *);

#pragma cplusplus on
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void LifeSaveMenu_SetState(void *, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_C7D24(void *, s32);
extern "C" void fn_1_C7D2C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

typedef struct { u16 code[11]; } Digits281F68;
typedef struct { u16 code[2]; } Sign281F68;
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text281F68;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars281F68;
__declspec(section ".rodata") static Digits281F68 digitCodes_2ADC8 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static Sign281F68 minusCodes = { { 27, 0xFFFF } };
#pragma cplusplus on
#pragma legacy_struct_alignment on
extern "C" u16 gNumberText[32];
extern "C" char numberFormatB3CD8[];
extern "C" char lbl_1_data_EC24[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" u16 *Text_AppendLetters(u16 *dst, u16 *src, s32 cnt);
extern "C" void Text_Copy(void *, void *);
extern "C" __attribute__((never_inline)) inline void *Text_FormatNumber(s32 n) {
    Digits281F68 digits = digitCodes_2ADC8;
    Text281F68 rev;
    s32 i;
    s32 len;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Sign281F68 minus = minusCodes;
        Text_Copy(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars281F68 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (i = 0; i < len; i++) {
        Text_AppendLetters(rev.code, &digits.code[n % 10], 1);
        n /= 10;
    }
    for (i = len - 1; i >= 0; i--) {
        Text_AppendLetters(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
const s32 screenFiles443[5] = { 0x1046, 0x10B7, 0xC12, 0xF9A, 0 };
s32 panelTex443 = 0x400001FC;
static s32 leftTex443 = 0x40000268;
static s32 rightTex443 = 0x400002D4;
static s32 arrowPos443[2] = { 0x4000007C, 0x40000080 };
static s32 barPos443[2] = { 0x40000060, 0x40000064 };
static s32 pagePos443[3] = { 0x40000070, 0x40000078, 0x40000074 };
static s32 namePos443[1] = { 0x40000084 };
static s32 cursorArea443[2] = { 0x40000094, 0x40000098 };
static s32 cursorPos443[3] = { 0x40000094, 0x4000009C, 0x400000A0 };
s32 facePos443[3] = { 0x40000088, 0x4000008C, 0x40000090 };
/* Starts the album with the titles and prizes the player won. */
void *LifeTitlesMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_137E70);
    M2C_FIELD(arg0, s32 *, 0x2B98) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    ListCursor_Create((u8 *)arg0 + 0x2BB8);
    M2C_FIELD(arg0, s32 *, 0x2C24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C48) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C60) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C64) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C68) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C70) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C74) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C78) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C80) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C84) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C88) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C90) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C94) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C98) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC4) = 0;
    return arg0;
}

/* Deletes the album with the titles and prizes the player won. */
void *LifeTitlesMenu_Destroy(void *arg0, s32 arg1) {
    extern void SeasonScreen_Destroy(void *, int);
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BB8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the first data of the album with the titles and prizes the player won. */
void LifeTitlesMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees everything the album with the titles and prizes the player won built. */
extern "C" void LifeTitlesMenu_Release(u8 *arg0) {
    s32 i;

    fn_1_E4D1C(arg0);
    if (*(VDel438544 **)(arg0 + 0x2B98) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2B98);
        *(VDel438544 **)(arg0 + 0x2B98) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2B9C) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2B9C);
        *(VDel438544 **)(arg0 + 0x2B9C) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2BA0) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2BA0);
        *(VDel438544 **)(arg0 + 0x2BA0) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2BB0) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2BB0);
        *(VDel438544 **)(arg0 + 0x2BB0) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2BB4) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2BB4);
        *(VDel438544 **)(arg0 + 0x2BB4) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2C24) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2C24);
        *(VDel438544 **)(arg0 + 0x2C24) = 0;
    }
    for (i = 0; i < 3; i++, arg0 += 4) {
        if (*(VDel438544 **)(arg0 + 0x2BA4) != 0) {
            delete *(VDel438544 **)(arg0 + 0x2BA4);
            *(VDel438544 **)(arg0 + 0x2BA4) = 0;
        }
    }
}
#pragma cplusplus reset

/* Asks for the files of the album with the titles and prizes the player won. */
void LifeTitlesMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles443, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the album with the titles and prizes the player won when its files are in. */
void LifeTitlesMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x1046, panelTex443);
    LifeTitlesMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

/* Creates the album with the titles and prizes the player won. */
void *LifeTitlesMenu_New(void *arg0) {
    void *p = Memory_New(0x2CE0);
    if (p != 0) {
        p = LifeTitlesMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline on
void LifeTitlesMenu_UpdatePageFade(void *arg0);
void LifeTitlesMenu_ShowText(u8 *arg0, s32 arg1);
void Node_SetAlphaTree(void *, f32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
#pragma cplusplus on
class Self4439E8 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0(s32, s32);
};
class A4439E8 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
};
/* Handles the album of titles: move over the medals and change page. */
extern "C" void LifeTitlesMenu_Update(u8 *self) {
    char buf[0x10] __attribute__((aligned(16)));
    s32 v;
    Screen_Update(self);
    if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveRight)(self + 0x2BB8);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveLeft)(self + 0x2BB8);
    }
    if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveUp)(self + 0x2BB8);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveDown)(self + 0x2BB8);
    }
    v = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x2BB8);
    SeasonLayout_GetGridCellPosition(buf, 0x1046, cursorPos443, v, 0xA);
    Pane_SetPos(*(void **)(self + 0x2BB4), buf);
    LifeTitlesMenu_ShowText(self, v);
    if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) && *(s32 *)(self + 0x2CC8) == 0 && *(s32 *)(self + 0x2CD0) > 1) {
        (*(A4439E8 **)(self + 0x2BA0))->vf44();
        *(s32 *)(self + 0x2CC8) += 1;
    } else if (((s32 (*)(s32))Input_IsNextTabPressed)(0) && *(s32 *)(self + 0x2CC8) == 0 && *(s32 *)(self + 0x2CD0) > 1) {
        (*(A4439E8 **)(self + 0x2BA0))->vf48();
        *(s32 *)(self + 0x2CC8) += 1;
    }
    if (*(s32 *)(self + 0x2CC8) > 0) {
        LifeTitlesMenu_UpdatePageFade(self);
        if (*(s32 *)(self + 0x2CC8) < 30) {
            *(s32 *)(self + 0x2CC8) += 1;
            (*(A4439E8 **)(self + 0x2BB4))->vf10(0);
            ListCursor_SetIndex(self + 0x2BB8, 0);
        } else {
            *(s32 *)(self + 0x2CC8) = 0;
            Node_SetAlphaTree(*(void **)(self + 0x2C24), 1.0f);
            (*(A4439E8 **)(self + 0x2BB4))->vf10(1);
        }
    }
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((Self4439E8 *)self)->vfc0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
    if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((Self4439E8 *)self)->vfc0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
/* Hides the cursor while the album with the titles and prizes the player won comes in. */
extern "C" void LifeTitlesMenu_OnEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VBase658 **)(arg0 + 0x2BB4))->vf10(0);
}

#pragma cplusplus on
extern "C" void *Life_GetTitleEntry(s32);
/* Shows the cursor when the album with the titles and prizes the player won is in. */
extern "C" void LifeTitlesMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VBase658 **)(arg0 + 0x2BB4))->vf10(1);
}

/* Hides the cursor when the album with the titles and prizes the player won leaves. */
extern "C" void LifeTitlesMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VBase658 **)(arg0 + 0x2BB4))->vf10(0);
}
#pragma dont_inline off
class V443D6C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(s32);
};
typedef struct { s32 v[4]; } __attribute__((aligned(16))) Vec443D6C;
extern "C" void LifeTitlesMenu_ShowPage(u8 *arg0);
/* Builds the album: pages of 40 titles, page numbers, text and cursor. */
extern "C" void LifeTitlesMenu_Build(void *self_) {
    extern u32 Life_GetTitleCount(void *);
    extern void *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetSymbol(void *, s32);
    extern void NumberText_GetDigitSize(void *, s16 *, s16 *);
    extern void LifeTextFrame_SetLineY(void *, s32, s32);
    extern void LifeTextFrame_SetLineSpacing(void *, s32, s32);
    Vec443D6C v;
    Vec443D6C w;
    V16S_43A200 c __attribute__((aligned(16)));
    V16S_43A200 d __attribute__((aligned(16)));
    Vec443D6C e;
    s16 a;
    s16 b;
    u8 * slot;
    s32 * ids;
    u16 n;
    s32 i;
    u8 *self = (u8 *)self_;
    n = Life_GetTitleCount(self);
    *(s32 *)(self + 0x2ccc) = n;
    *(s32 *)(self + 0x2cd0) = n == 0 ? 1 : (n - 1) / 40 + 1;
    *(void **)(self + 0x2b98) = Picture_AddFromFile(Screen_GetLayer(self, 0xb), 0x1046, leftTex443, 0);
    *(void **)(self + 0x2b9c) = Picture_AddFromFile(Screen_GetLayer(self, 0xc), 0x1046, rightTex443, 0);
    *(V443D6C **)(self + 0x2ba0) = ((V443D6C *(*)(void *))SeasonHelpArrows_New)(Screen_GetLayer(self, 0xc));
    (*(V443D6C **)(self + 0x2ba0))->v3C(*(s32 *)(self + 0x2cd0));
    PageArrows_MoveIconsToLayout(*(void **)(self + 0x2ba0), 0x1046, arrowPos443);
    SeasonHelpArrows_SetButtonPositions(*(void **)(self + 0x2ba0), 0x1046, barPos443);
    SeasonHelpArrows_SetButtonPair(*(void **)(self + 0x2ba0), 0);
    for (i = 0, slot = self, ids = pagePos443; i < 3; i++, slot += 4, ids++) {
        *(void **)(slot + 0x2ba4) = NumberText_Create(Screen_GetLayer(self, 0xc), 0, 0x10);
        Pane_SetRoot(*(void **)(slot + 0x2ba4), 0);
        SeasonLayout_GetPicturePosition(&v, 0x1046, *ids);
        Pane_SetPos(*(void **)(slot + 0x2ba4), &v);
        NumberText_SetAlign(*(void **)(slot + 0x2ba4), 1);
    }
    NumberText_SetValue(*(void **)(self + 0x2ba4), PageArrows_GetIndex(*(s32 *)(self + 0x2ba0)) + 1, 1, 0);
    NumberText_SetSymbol(*(void **)(self + 0x2ba8), 0xd);
    NumberText_SetValue(*(void **)(self + 0x2bac), *(s32 *)(self + 0x2cd0), 1, 0);
    if (*(s32 *)(self + 0x2cd0) > 9) {
        NumberText_GetDigitSize(*(void **)(self + 0x2bac), &a, &b);
        Pane_AddX(*(void **)(self + 0x2bac), (f32)a);
    }
    *(void **)(self + 0x2bb0) = LifeTextFrame_New(Screen_GetLayer(self, 4), 0, 0x100, 0x40);
    Pane_SetRoot(*(void **)(self + 0x2bb0), 0);
    SeasonLayout_GetPicturePosition(&w, 0x1046, namePos443[0]);
    Pane_SetPos(*(void **)(self + 0x2bb0), &w);
    LifeTextFrame_SetLineCount(*(void **)(self + 0x2bb0), 2);
    LifeTextFrame_SetLineY(*(void **)(self + 0x2bb0), 8, 0);
    LifeTextFrame_SetLineSpacing(*(void **)(self + 0x2bb0), -4, 0);
    *(void **)(self + 0x2bb4) = CursorFrame_New(Screen_GetLayer(self, 0xb), 0);
    Pane_SetRoot(*(void **)(self + 0x2bb4), 0);
    SeasonLayout_GetPictureSpanByPair(&d, 0x1046, cursorArea443);
    c = d;
    CursorFrame_SetSizeVector(*(void **)(self + 0x2bb4), &c);
    (*(V443D6C **)(self + 0x2bb4))->v10(0);
    SeasonLayout_GetPicturePosition(&e, 0x1046, cursorPos443[0]);
    Pane_SetPos(*(void **)(self + 0x2bb4), &e);
    ListCursor_InitGrid(self + 0x2bb8, 0x28, 0xa, 1, 0);
    *(void **)(self + 0x2c24) = Window_New(Screen_GetLayer(self, 0xb));
    LifeTitlesMenu_ShowPage(self);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LifeTitlesMenu_ReadPage(void *, s32);
extern "C" void Window_ClearDrawLists(void *);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" s32 lbl_1_data_137CC0[];
/* Draws the medals of the present page. */
extern "C" void LifeTitlesMenu_ShowPage(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 sel;
    s32 i;

    if (*(s32 *)(arg0 + 0x2CCC) != 0) {
        sel = PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BA0));
        LifeTitlesMenu_ReadPage(arg0, sel);
        NumberText_SetValue(*(void **)(arg0 + 0x2BA4), sel + 1, 1, 0);
        Window_ClearDrawLists(*(void **)(arg0 + 0x2C24));
        Window_SetImmediateDraw(*(void **)(arg0 + 0x2C24), 0);
        for (i = 0; i < *(s32 *)(arg0 + 0x2CD4); i++) {
            if (((u16 **)(arg0 + 0x2C28))[i] != 0) {
                SeasonLayout_GetGridCellPosition(pos, 0x1046, facePos443, i, 0xA);
                Window_AddPictureAtXY(*(void **)(arg0 + 0x2C24), 0xC12,
                            lbl_1_data_137CC0[((u16 **)(arg0 + 0x2C28))[i][2]],
                            (s16)pos[0], (s16)pos[1]);
            }
        }
        Window_FlushBatch(*(void **)(arg0 + 0x2C24));
    }
}
#pragma cplusplus reset

/* Fades the medals out, changes the page in the middle and fades them in. */
void LifeTitlesMenu_UpdatePageFade(void *arg0) {
    extern void LifeTitlesMenu_ShowPage(void *);
    u8 *self = (u8 *)arg0;
    s32 n = *(s32 *)(self + 0x2cc8);
    f32 t = 0.0f;
    if (n < 15) {
        t = 1.0f - (f32)n / 15.0f;
    } else if (n == 15) {
        t = 0.0f;
        LifeTitlesMenu_ShowPage(arg0);
    } else {
        t = (f32)(n - 15) / 15.0f;
    }
    Node_SetAlphaTree(*(void **)(self + 0x2c24), t);
}

/* Takes the titles that go in a page. */
extern "C" void LifeTitlesMenu_ReadPage(void *arg0, s32 arg1) {
    s32 *slot = (s32 *)arg0;
    s32 idx = arg1 * 0x28;
    s32 i;
    M2C_FIELD(arg0, s32 *, 0x2C28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C48) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C60) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C64) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C68) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C70) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C74) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C78) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C80) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C84) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C88) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C90) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C94) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C98) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC4) = 0;
    i = 0;
    while (idx < M2C_FIELD(arg0, s32 *, 0x2CCC) && i < 0x28) {
        M2C_FIELD(slot, void **, 0x2C28) = Life_GetTitleEntry(idx);
        idx++;
        slot++;
        i++;
    }
    M2C_FIELD(arg0, s32 *, 0x2CD4) = i;
}

extern "C" const u16 lbl_1_rodata_14CF2;
extern "C" void LifeTextFrame_ShowLine(void *, s32, s32);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" void Text_Copy(void *, void *);
extern "C" void *Text_Append(void *, void *);
extern "C" void *Text_FormatNumber(s32);
/* Writes the title under the cursor and the day he won it. */
extern "C" void LifeTitlesMenu_ShowText(u8 *arg0, s32 arg1) {
    extern void *LifeText_Get(s32, s32);
    u16 buf[0x60];
    u16 sep[2];
    u16 id;
    s32 day, month, year;
    u8 *slot = arg0 + arg1 * 4;
    if (M2C_FIELD(slot, DatedEntry4443C0 **, 0x2C28) != 0) {
        id = M2C_FIELD(slot, DatedEntry4443C0 **, 0x2C28)->id;
        LifeTextFrame_ShowLine(M2C_FIELD(arg0, void **, 0x2BB0), 1, 0);
        memset(buf, 0xFFFF, 0x60);
        Text_Copy(buf, LifeText_Get(0x2B, id));
        sep[1] = lbl_1_rodata_2AE10[1];
        sep[0] = lbl_1_rodata_14CF2;
        Text_Append(buf, sep);
        year = M2C_FIELD(slot, DatedEntry4443C0 **, 0x2C28)->year + 1900;
        month = M2C_FIELD(slot, DatedEntry4443C0 **, 0x2C28)->month;
        day = M2C_FIELD(slot, DatedEntry4443C0 **, 0x2C28)->day;
        Text_Append(buf, Text_FormatNumber(month));
        Text_Append(buf, LifeText_Get(0x2C, 1));
        Text_Append(buf, Text_FormatNumber(day));
        Text_Append(buf, LifeText_Get(0x2C, 2));
        Text_Append(buf, Text_FormatNumber(year));
        LifeTextFrame_SetLine(M2C_FIELD(arg0, void **, 0x2BB0), buf, 0);
    } else {
        LifeTextFrame_ShowLine(M2C_FIELD(arg0, void **, 0x2BB0), 0, 0);
    }
}

/* Creates the record book, in MLB Life. */
extern "C" void *LifeRecordBookMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != 0) {
        p = LifeRecordBookMenu_Create((Unk8003E330 *)p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_137FB0[];
extern void SeasonRecordBookMenu_Create(void*);
/* Starts the record book, in MLB Life. */
Unk8003E330* LifeRecordBookMenu_Create(Unk8003E330* arg0) { SeasonRecordBookMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_137FB0); return arg0; }

extern void SeasonRecordBookMenu_Destroy(void*, int);
/* Deletes the record book, in MLB Life. */
void* LifeRecordBookMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonRecordBookMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SeasonRecordBookMenu_RequestFiles(void);
void SeasonRecordBookMenu_Release(void);
void SeasonRecordBookMenu_Build(void);
void SeasonRecordBookMenu_Update(void);
extern const s32 lbl_1_rodata_2AE18[];
void LifeRecordBookMenu_Release(void) { SeasonRecordBookMenu_Release(); }

/* Asks for the files of the record book, in MLB Life. */
void LifeRecordBookMenu_RequestFiles(void *arg0) {
    void SeasonRecordBookMenu_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    SeasonRecordBookMenu_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AE18));
    Screen_SetState(arg0, 2);
}

void LifeRecordBookMenu_BuildStep(void) { SeasonRecordBookMenu_Build(); }

void LifeRecordBookMenu_Update(void) { SeasonRecordBookMenu_Update(); }

/* Adds the page tabs of the record book. */
void LifeRecordBookMenu_AddPages(void *arg0) {
    void *r = HelpPane_New(arg0, Screen_GetLayer(arg0, 0xB), 1);
    M2C_FIELD(arg0, void **, 0x2B98) = r;
}

/* Creates the screen that saves the MLB Life game. */
void *LifeSaveMenu_New(void *arg0) {
    void *obj = Memory_New(0x2C80);
    if (obj != NULL) {
        obj = LifeSaveMenu_Create(obj);
    }
    if (obj == NULL) {
        return NULL;
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

extern u8 lbl_1_data_138118[240];
void *LifeSaveMenu_Create(void *);
void LifeSaveCardHolder_InitNull(void);
void LifeSaveCardHolder_Destroy(void);
/* Starts the screen that saves the MLB Life game. */
void *LifeSaveMenu_Create(void *arg0) {
    void SeasonScreen_Create(void *);
    void Math_ClearVec4(void *);
    void ListCursor_Create(void *);
    void __construct_array(void *, void *, void *, s32, s32);
    u8 *p;
    SeasonScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_138118;
    p = (u8 *)arg0 + 0x2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)arg0 + 0x2BE0);
    ListCursor_Create((u8 *)arg0 + 0x2BE8);
    M2C_FIELD(arg0, s32 *, 0x2C54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C60) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C64) = 0;
    __construct_array((u8 *)arg0 + 0x2C68, LifeSaveCardHolder_InitNull, LifeSaveCardHolder_Destroy, 4, 3);
    return arg0;
}

/* Deletes the screen that saves the MLB Life game. */
void *LifeSaveMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0x2C68, LifeSaveCardHolder_Destroy, 4, 3);
        ListCursor_Destroy((u8 *)arg0 + 0x2BE8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the first data of the screen that saves the MLB Life game. */
void LifeSaveMenu_Init(u8 *arg0) {
    SeasonScreen_Init(arg0);
    arg0[0x2BE0] = 0;
}

#pragma cplusplus on
extern "C" void SeasonSaveReader_Forget(void);
extern "C" void fn_1_E4D1C(void *);
/* Frees everything the screen that saves the MLB Life game built. */
extern "C" void LifeSaveMenu_Release(void *arg0) {
    if (M2C_FIELD(arg0, VDel444870 **, 0x2C54) != 0) {
        delete M2C_FIELD(arg0, VDel444870 **, 0x2C54);
        M2C_FIELD(arg0, VDel444870 **, 0x2C54) = 0;
    }
    if (M2C_FIELD(arg0, VDel444870 **, 0x2C58) != 0) {
        delete M2C_FIELD(arg0, VDel444870 **, 0x2C58);
        M2C_FIELD(arg0, VDel444870 **, 0x2C58) = 0;
    }
    if (M2C_FIELD(arg0, VDel444870 **, 0x2C5C) != 0) {
        delete M2C_FIELD(arg0, VDel444870 **, 0x2C5C);
        M2C_FIELD(arg0, VDel444870 **, 0x2C5C) = 0;
    }
    if (M2C_FIELD(arg0, VDel444870 **, 0x2C60) != 0) {
        delete M2C_FIELD(arg0, VDel444870 **, 0x2C60);
        M2C_FIELD(arg0, VDel444870 **, 0x2C60) = 0;
    }
    if (M2C_FIELD(arg0, VDel444870 **, 0x2C64) != 0) {
        delete M2C_FIELD(arg0, VDel444870 **, 0x2C64);
        M2C_FIELD(arg0, VDel444870 **, 0x2C64) = 0;
    }
    SeasonSaveReader_Forget();
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the cursor while the screen that saves the MLB Life game comes in. */
extern "C" void LifeSaveMenu_OnEnter(void *arg0) {
    fn_1_14348(arg0);
    M2C_FIELD(arg0, VObj44522C **, 0x2C54)->v10(0);
}

#pragma cplusplus on
/* Shows the cursor when the screen that saves the MLB Life game is in. */
extern "C" void LifeSaveMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    M2C_FIELD(arg0, VObj44522C **, 0x2C54)->v10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void fn_1_17308(void *);
#pragma cplusplus on
/* Hides the cursor when the screen that saves the MLB Life game leaves. */
extern "C" void LifeSaveMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    M2C_FIELD(arg0, VObj44522C **, 0x2C54)->v10(0);
}
#pragma cplusplus reset
extern u8 idList1380CC[68];
/* Asks for the files of the screen that saves the MLB Life game. */
void LifeSaveMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), idList1380CC, 1);
    Screen_SetState(arg0, 2);
}

void LifeSaveMenu_BuildParts(void *arg0);
extern void SeasonSaveReader_Create(void *, int, int);
/* Builds the screen that saves the MLB Life game when its files are in. */
void LifeSaveMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeSaveMenu_BuildParts(arg0);
    SeasonSaveReader_Create(arg0, 1, 1);
    LifeSaveMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* Runs one frame of the screen that saves the game. */
extern "C" void LifeSaveMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Leaves the screen that saves the game. */
extern "C" s32 LifeSaveMenu_GoBack(Obj444B30 *arg0) {
    arg0->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    return 1;
}

#pragma use_lmw_stmw on
/* Changes what the screen that saves the game is doing. */
void LifeSaveMenu_SetState(void *arg0, s32 arg1) {
    struct TT555A84 tbl;
    struct T555A84 sel;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = arg1;
    tbl = lbl_1_rodata_2AE28;
    sel = tbl.t[arg1];
    LifeSaveMenu_SetHandler(arg0, &sel);
}
extern "C" void LifeSaveMenu_WaitExitAnswer(Obj444B30 *arg0);

#pragma cplusplus on
/* Keeps the function that runs each frame in the screen that saves the game. */
extern "C" void LifeSaveMenu_SetHandler(void *__restrict arg0, struct T555A84 *__restrict arg1) {
    s32 *__restrict src = (s32 *)arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int SeasonSaveReader_IsSlotUsable(void *, int);
extern "C" int SeasonSaveReader_GetLifeSummary(void *, int);
extern "C" int SeasonSaveReader_GetLastSlot(void *);
extern "C" void LifeSaveMenu_PlaceCursor(void *);
/* Waits until the saved games are read and shows them on the three cards. */
extern "C" void LifeSaveMenu_WaitRead(void *self) {
    u8 *arg0 = (u8 *)self;
    void *p;
    s32 v;
    s32 b0, a0;
    s32 b1, a1;
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill(*(void **)(arg0 + 0x2C54), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a0 = SeasonSaveReader_IsSlotUsable(p, 0);
                b0 = SeasonSaveReader_GetLifeSummary(p, 0);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(arg0 + 0x2C68), 0, b0, a0);
                a1 = SeasonSaveReader_IsSlotUsable(p, 1);
                b1 = SeasonSaveReader_GetLifeSummary(p, 1);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(arg0 + 0x2C6C), 1, b1, a1);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(arg0 + 0x2C70), 2, SeasonSaveReader_GetLifeSummary(p, 2), SeasonSaveReader_IsSlotUsable(p, 2));
                v = SeasonSaveReader_GetLastSlot(p);
                if (v != -1) {
                    ListCursor_SetIndex(arg0 + 0x2BE8, v);
                }
                LifeSaveMenu_PlaceCursor(self);
            }
            LifeSaveMenu_SetState(self, 1);
        }
    }
}
#pragma cplusplus reset
extern "C" s32 SeasonScreen_OpenHelpOverlay(...);
extern "C" s32 Input_IsHelpPressed(...);
extern "C" void *LifeText_Get(s32, s32);
extern "C" s32 YesNoWindow_SetText(...);
extern "C" s32 SeasonSaveReader_StartSave(...);
extern "C" s32 ListCursor_GetPreviousIndex(...);
extern "C" s32 SeasonSaveReader_MustReload(...);
void LifeSaveMenu_PlaceCursor(void *arg0);
void LifeSaveMenu_SetState(void *arg0, s32 arg1);
#pragma cplusplus on
class Obj444DA8 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
};
#pragma dont_inline on
/* Lets the user choose where to save, or leave without saving. */
extern "C" void LifeSaveMenu_UpdateChoice(u8 *self) {
    ((void (*)(void *))Scene_GetPrevious)(((void *(*)(void))Scene_GetManager)());
    if (((s32 (*)(void *))SeasonSaveReader_MustReload)(((void *(*)(void))SeasonSaveReader_Get)())) {
        ((void (*)(void *, s32, s32, s32))LifeSaveCard_SetSave)(LifeSaveCardHolder_Get(self + 0x2C68), 0, 0, 1);
        ((void (*)(void *, s32, s32, s32))LifeSaveCard_SetSave)(LifeSaveCardHolder_Get(self + 0x2C6C), 1, 0, 1);
        ((void (*)(void *, s32, s32, s32))LifeSaveCard_SetSave)(LifeSaveCardHolder_Get(self + 0x2C70), 2, 0, 1);
        CursorFrame_SetStill(*(void **)(self + 0x2C54), 1);
        LifeSaveMenu_SetState(self, 0);
    } else if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        if (self[0x2BE0]) {
            self[0x2BE0] = 0;
            ListCursor_SetIndex(self + 0x2BE8, 2);
        } else {
            ((void (*)(void *))ListCursor_MoveUp)(self + 0x2BE8);
            if (!((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + 0x2BE8)) {
                self[0x2BE0] = 1;
            }
        }
        LifeSaveMenu_PlaceCursor(self);
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        if (self[0x2BE0]) {
            self[0x2BE0] = 0;
            ListCursor_SetIndex(self + 0x2BE8, 0);
        } else {
            ((void (*)(void *))ListCursor_MoveDown)(self + 0x2BE8);
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + 0x2BE8) == 2) {
                self[0x2BE0] = 1;
            }
        }
        LifeSaveMenu_PlaceCursor(self);
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (!self[0x2BE0]) {
            ((void (*)(void *, s32))SeasonSaveReader_StartSave)(((void *(*)(void))SeasonSaveReader_Get)(), ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x2BE8));
            CursorFrame_SetStill(*(void **)(self + 0x2C54), 1);
            ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
            LifeSaveMenu_SetState(self, 2);
        } else {
            ((void (*)(void *, void *, s32, s32, s32))YesNoWindow_SetText)(*(void **)(self + 0x2C64),
                ((void *(*)(s32, s32))LifeText_Get)(0x1D, 0), 1, 0, 0x19);
            ((void (*)(void *, s32, s32))YesNoWindow_Open)(*(void **)(self + 0x2C64), 1, 1);
            ((void (*)(void *, s32))SeasonSaveReader_StartCheck)(((void *(*)(void))SeasonSaveReader_Get)(), 0);
            ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
            LifeSaveMenu_SetState(self, 3);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        ((void (*)(void *, s32))SeasonSaveReader_StartCheck)(((void *(*)(void))SeasonSaveReader_Get)(), 0);
        ((Obj444DA8 *)self)->vfbc();
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1002);
    } else if (((s32 (*)(void))Input_IsHelpPressed)()) {
        ((void (*)(void *))SeasonScreen_OpenHelpOverlay)(self);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Waits until the game is saved, writes the card again and leaves to the main menu if it came from the home menu. */
extern "C" void LifeSaveMenu_WaitSave(Obj445038 *arg0) {
    u8 *p = (u8 *)arg0;
    s32 mode;
    mode = Scene_GetPrevious(Scene_GetManager());
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(p + 0x2C68 + ListCursor_GetIndex(p + 0x2BE8) * 4),
                              (u16)ListCursor_GetIndex(p + 0x2BE8), SeasonSaveReader_GetLifeBlock(SeasonSaveReader_Get()), 1);
                if (mode == 0x14F) {
                    arg0->vfC0(5, 0);
                    Screen_SetState(arg0, 7);
                }
            } else {
                if (SeasonSaveReader_WasRefused(SeasonSaveReader_Get()) == 0) {
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(p + 0x2C68), 0, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(p + 0x2C6C), 1, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(p + 0x2C70), 2, 0, 1);
                }
            }
            CursorFrame_SetStill(*(void **)(p + 0x2C54), 0);
            LifeSaveMenu_SetState(arg0, 1);
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
/* Waits for the answer to leaving without saving. */
extern "C" void LifeSaveMenu_WaitExitAnswer(Obj444B30 *arg0) {
    CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2C58), 1);
    if (YesNoWindow_IsWaiting(M2C_FIELD(arg0, void **, 0x2C64)) == 0) {
        if (YesNoWindow_ReadAnswer(M2C_FIELD(arg0, void **, 0x2C64)) != 0) {
            arg0->vfC0(5, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2C58), 0);
            LifeSaveMenu_SetState(arg0, 1);
        }
    }
}

/* Puts the cursor of the screen that saves the MLB Life game on the chosen option. */
extern "C" void LifeSaveMenu_PlaceCursor(void *arg0) {
    if (*((u8 *)arg0 + 0x2BE0) == 0) {
        Pane_SetPos(M2C_FIELD(arg0, void **, 0x2C54), (u8 *)arg0 + ListCursor_GetIndex((u8 *)arg0 + 0x2BE8) * 16 + 0x2BB0);
        M2C_FIELD(arg0, VObj44522C **, 0x2C54)->v10(1);
        M2C_FIELD(arg0, VObj44522C **, 0x2C58)->v10(0);
    } else {
        M2C_FIELD(arg0, VObj44522C **, 0x2C54)->v10(0);
        M2C_FIELD(arg0, VObj44522C **, 0x2C58)->v10(1);
    }
}

extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_C7D24(void *, s32);
extern "C" void fn_1_C7D2C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
/* Prepares the choice among the three places to save. */
extern "C" void LifeSaveMenu_InitCursor(void *arg0) {
    u8 *p = (u8 *)arg0;
    ListCursor_SetOrientation(p + 0x2BE8, 0);
    fn_1_C7D24(p + 0x2BE8, 0);
    fn_1_C7D2C(p + 0x2BE8, 0);
    ListCursor_SetCount(p + 0x2BE8, 3);
    ListCursor_SetColumns(p + 0x2BE8, 3);
}

struct Obj445344 { u8 pad[0x2BB0]; f32 m2BB0[4]; f32 m2BC0[4]; f32 m2BD0[2]; };
/* Works out where the three cards of the screen that saves go. */
extern "C" void LifeSaveMenu_CalcPlaces(void *self) {
    Obj445344 *arg0 = (Obj445344 *)self;
    f32 t;
    Layout_LoadPoint(arg0->m2BB0, lbl_1_data_1380A8[0], lbl_1_data_138110[0]);
    Layout_LoadPoint(arg0->m2BC0, lbl_1_data_1380A8[0], lbl_1_data_138110[1]);
    arg0->m2BD0[0] = arg0->m2BB0[0];
    t = (*(const f32 *)lbl_1_rodata_2AE58) * arg0->m2BC0[1];
    arg0->m2BD0[1] = t - arg0->m2BB0[1];
}

#pragma cplusplus reset

extern void *lbl_1_data_138100;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
class VObj445428 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#endif
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void *LifeSaveCard_New(u32, void *);
extern "C" void LifeSaveCardHolder_Set(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Layout_LoadPoint(void *, void *, void *);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Math_ClearVec4(void *);
#pragma cplusplus reset
void LifeSaveMenu_InitCursor(void *);
extern void LifeSaveMenu_CalcPlaces(void *);
extern void LifeSaveMenu_BuildCursors(void *);
extern void LifeSaveMenu_BuildTitle(void *);
extern void LifeSaveMenu_BuildExitButton(void *);
extern void LifeSaveMenu_BuildQuestion(void *);
extern void LifeSaveMenu_BuildCards(u8 *);
/* Builds the parts of the screen that saves the game. */
void LifeSaveMenu_BuildParts(void *arg0) {
    LifeSaveMenu_InitCursor(arg0);
    LifeSaveMenu_CalcPlaces(arg0);
    LifeSaveMenu_BuildCursors(arg0);
    LifeSaveMenu_BuildTitle(arg0);
    LifeSaveMenu_BuildExitButton(arg0);
    LifeSaveMenu_BuildQuestion(arg0);
    LifeSaveMenu_BuildCards((u8 *)arg0);
}

#pragma cplusplus on
/* Adds the title of the screen that saves the game. */
extern "C" void LifeSaveMenu_BuildTitle(void *arg0) {
    VObj445428 *obj;
    obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    M2C_FIELD(arg0, VObj445428 **, 0x2C5C) = obj;
    Picture_Load(obj, lbl_1_data_1380A8[0], lbl_1_data_138100);
    M2C_FIELD(arg0, VObj445428 **, 0x2C5C)->v10(1);
}

#pragma cplusplus on
/* Adds the button to leave without saving. */
extern "C" void LifeSaveMenu_BuildExitButton(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_1380A8;
    VObj445428 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, tbl[0], tbl[24]);
    obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    M2C_FIELD(arg0, VObj445428 **, 0x2C60) = obj;
    Picture_Load(obj, tbl[6], tbl[23]);
    Pane_SetPos(M2C_FIELD(arg0, VObj445428 **, 0x2C60), buf);
    M2C_FIELD(arg0, VObj445428 **, 0x2C60)->v10(1);
}

#pragma cplusplus on
/* Adds the yes or no window of the screen that saves. */
extern "C" void LifeSaveMenu_BuildQuestion(void *arg0) {
    void *obj;
    obj = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    M2C_FIELD(arg0, void **, 0x2C64) = obj;
    fn_1_4C488(obj, 0);
}

#pragma cplusplus on
/* Creates the three cards of the screen that saves. */
extern "C" void LifeSaveMenu_BuildCards(u8 *arg0) {
    void *p;
    u8 i;
    for (i = 0; i < 3; i++) {
        p = arg0 + 0x2C68 + i * 4;
        LifeSaveCardHolder_Set(p, LifeSaveCard_New(i, Screen_GetLayer(arg0, 8)));
        Pane_SetPos(LifeSaveCardHolder_Get(p), arg0 + 0x2BB0 + i * 0x10);
        LifeSaveCardHolder_Get(p)->v10(1);
    }
}

/* Adds the two cursors: the one of the cards and the one of the exit button. */
extern "C" void LifeSaveMenu_BuildCursors(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    const f32 *k = lbl_1_rodata_2AE20;
    VObj44522C *obj;
    Math_ClearVec4(buf);
    obj = (VObj44522C *)CursorFrame_New(Screen_GetLayer(arg0, 0xD), 0);
    M2C_FIELD(arg0, VObj44522C **, 0x2C54) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(M2C_FIELD(arg0, VObj44522C **, 0x2C54), (u8 *)arg0 + ListCursor_GetIndex((u8 *)arg0 + 0x2BE8) * 16 + 0x2BB0);
    CursorFrame_SetSize(M2C_FIELD(arg0, VObj44522C **, 0x2C54), k[15], k[16]);
    CursorFrame_SetStill(M2C_FIELD(arg0, VObj44522C **, 0x2C54), 1);
    M2C_FIELD(arg0, VObj44522C **, 0x2C54)->v10(1);
    Layout_LoadPoint(buf, lbl_1_data_1380A8[0], lbl_1_data_138108);
    obj = (VObj44522C *)CursorFrame_New(Screen_GetLayer(arg0, 0xD), 0);
    M2C_FIELD(arg0, VObj44522C **, 0x2C58) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(M2C_FIELD(arg0, VObj44522C **, 0x2C58), buf);
    CursorFrame_SetSize(M2C_FIELD(arg0, VObj44522C **, 0x2C58), k[17], k[18]);
    M2C_FIELD(arg0, VObj44522C **, 0x2C58)->v10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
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
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonRecordBookMenu_Refresh(void);
extern "C" void SeasonRecordBookMenu_ShowHiddenPage(void);
extern "C" void SeasonRecordBookMenu_StartEnter(void);
extern "C" void SeasonRecordBookMenu_StartLeave(void);
extern "C" void SeasonRecordBookMenu_UpdateHide(void);
extern "C" void SeasonRecordBookMenu_UpdateReturn(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonRecordBookMenu_Init(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const u16 lbl_1_rodata_2AE10[4] = { 0, 65535, 0, 0 };
const s32 lbl_1_rodata_2AE18[2] = { 4153, 0 };
const f32 lbl_1_rodata_2AE20[2] = { 0.0f, 1.0f };
__declspec(section ".rodata") struct TT555A84 lbl_1_rodata_2AE28 = {
    { { 0, -1, (s32)LifeSaveMenu_WaitRead }, { 0, -1, (s32)LifeSaveMenu_UpdateChoice }, { 0, -1, (s32)LifeSaveMenu_WaitSave }, { 0, -1, (s32)LifeSaveMenu_WaitExitAnswer } }
};
const f32 lbl_1_rodata_2AE58[6] = { 2.0f, 492.0f, 108.0f, 65.0f, 45.0f, 0.0f };
s32 lbl_1_data_137CC0[108] = {
    0, 0x400a785c, 0x400a7fe8, 0x400a78ec, 0x400a79c4, 0x400a797c, 0x400a7a54, 0x400a78a4, 0x400a7934, 0x400a7934,
    0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7a0c,
    0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c,
    0x400a8198, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7e44, 0x400a7e8c,
    0x400a7ed4, 0x400a7f1c, 0x400a7d24, 0x400a7d6c, 0x400a7db4, 0x400a7dfc, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8108, 0x400a8108,
    0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8030,
    0x400a8078, 0x400a80c0, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8108, 0x400a8150, 0x400a8150
};
void *lbl_1_data_137E70[80] = {
    0, 0, (void *)LifeTitlesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeTitlesMenu_Release, (void *)LifeTitlesMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeTitlesMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeTitlesMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeTitlesMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeTitlesMenu_OnEnter, (void *)fn_1_14344, (void *)LifeTitlesMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTitlesMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x25640000
};
void *lbl_1_data_137FB0[62] = {
    0, 0, (void *)LifeRecordBookMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeRecordBookMenu_Release, (void *)SeasonRecordBookMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeRecordBookMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeRecordBookMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeRecordBookMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)SeasonRecordBookMenu_UpdateHide,
    (void *)SeasonRecordBookMenu_ShowHiddenPage, (void *)SeasonRecordBookMenu_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonRecordBookMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonRecordBookMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonRecordBookMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeRecordBookMenu_AddPages, 0
};
