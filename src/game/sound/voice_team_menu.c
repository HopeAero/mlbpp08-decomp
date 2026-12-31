/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
struct VDelObj { virtual ~VDelObj(); };
#pragma cplusplus reset

extern void Picture_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Memory_Delete(void *);
void VoiceMenu_RestorePhrases(void);
extern s32 Layout_GetWidth(void);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *VoiceMenu_GetHelpText(s32 arg0);
extern void VoiceTeamMenu_RefreshPage(void *);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_65C0C;
extern s32 lbl_1_data_65C08;
extern void fn_1_17308(void *);
extern void Screen_SetState(void *, s32);
extern u8 *gAtBat;
extern void Math_ClearVec4(void *);
extern u8 *gMatch;
typedef struct {
    s32 unk0;
    s32 unk4;
} D7CF0_Pair;
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Picture_Create(void *);
extern void ListCursor_Create(void *);
void VoiceMenu_LowerPhrases(void);
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);

extern "C" void *Task_Start(void *, void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void *VoiceChoiceList_CreateBase(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *PlayerPointerList_CreateBase(void *);

#pragma cplusplus on
struct Unk274718V {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
};
#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 Memory_NewInHeap(s32, s32);
extern "C" void *Label_Add(void *, void *, void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch[0x19] != 0;
    if (gAtBat[0x375D8] == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 a, b, c, d[13]; } E265184;
typedef struct { E265184 e[300]; s32 n; } H265184;
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= h->n) return &h->e[h->n - k];
    return 0;
}

#pragma pop
#pragma function_align reset

#pragma peephole off

#pragma peephole reset

#pragma inline_depth (smart)

#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

extern void *Task_Start(void *, void *, int);

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma function_align 4

#pragma function_align reset

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);

void *Memory_New(u32);
void *Task_Start(void *, void *, int);

extern void __construct_array(void *, void *, void *, s32, s32);
void *VoicePreview_Create(void *arg0);

extern void Memory_Delete(void *);

#pragma cplusplus on
struct VObj2777 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern s32 Player_IsUsed(void *);
extern s32 Player_GetVoiceKey(void *);
void VoiceChoice_Clear(void *arg0);
int PlayerPointerList_Add(void *arg0, s32 *arg1);
int VoiceChoiceList_Add(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

void MenuScreen_Refresh(void *);

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 VoicePreview_ChooseMain(void *);
s32 VoicePreview_ChooseColor(void *);
void VoicePreview_Reset(void *);

void ListCursor_SetIndex(void *list, s32 idx);
s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);

s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
#pragma cplusplus  on
class V26FA7C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual s32 v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 v44(s32);
    virtual s32 v45();
    virtual void v46();
};
static inline s32 a26FA7C(void *o) { return ((V26FA7C *)o)->v13(); }
static inline s32 b26FA7C(void *o, s32 x) { return ((V26FA7C *)o)->v44(x); }
static inline s32 c26FA7C(void *o) { return ((V26FA7C *)o)->v45(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

extern void *Voice_GetNameText(s32);
#pragma cplusplus on
struct VObj270154 {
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
    virtual s32 vfB8(s32);
    virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8();
    virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8();
    virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
    virtual void vfEC(); virtual void vfF0();
};
struct VObj270154b {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 Voice_IsSet(s32);
extern "C" void VoicePreview_Play(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset

#pragma cplusplus reset

extern void *Screen_CreatePanel(void *, s32);
#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void Screen_SetNodePos(void *, f32, f32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma  cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);

#pragma cplusplus on
extern "C" {
void Math_ClearVec4(void *); void Layout_LoadPoint(void *, s32, s32); void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32); void Pane_SetRoot(void *, s32); void Pane_SetPosXY(void *, f32, f32);
void Panel_SetPalette(void *, s32); void Screen_AddPictureGroup(void *, s32, s32, s32); void Screen_AddTitle(void *, s32, s32);
void Screen_AddPicture(void *, s32, s32, s32); void Screen_AttachNode(void *, void *); void Picture_Load(void *, s32, s32);
void *Label_Add(void *, void *, void *); void *PlayerPlate_New(void *, s32); void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32); void *LineupMenu_GetCardSlot(void *, s32); s32 Input_IsWiiRemote(s32); void *Screen_CreateButtonIcon(void *, s32);
void *Input_GetButtonPicture(s32, s32); void *PageCounter_New(void *, s32); void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, int);
void ListCursor_SetColumns(void *, s32); void ListCursor_SetVerticalMode(void *, s32); void ListCursor_SetHorizontalMode(void *, s32); void ListCursor_SetIndex(void *, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32); void fn_1_4C488(void *, s32); s32 Layout_GetHeight(void); s32 Layout_GetWidth(void);
extern const s32 lbl_1_rodata_14CE8;
s32 Voice_GetNameList(s32);
}

#pragma cplusplus reset

extern void Layout_LoadPoint(void *, s32, s32);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(void *, s32);
extern void Screen_SetNodePos(void *, f32, f32);

void VoicePreview_Play();

s32 Voice_IsSet(s32);

extern void *lbl_1_data_65D24[];
extern void *lbl_1_data_65D18[];
void *VoiceTeamMenu_Create(void *, int);
extern void *lbl_1_data_65C1C[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *LeagueTeamRoster_Create(void *);
void *PlayerPointerList_Create(void *);
void *VoiceChoiceList_Create(void *);
void *Task_Start(void *, void *, int);

void *VoiceTeamMenu_NewForSavedPlayers(void *arg0) {
    void *p = Memory_New(0xF770);
    if (p != 0) {
        p = VoiceTeamMenu_Create(p, 0);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *VoiceTeamMenu_NewForArrange(void *arg0) {
    void *p = Memory_New(0xF770);
    if (p != 0) {
        p = VoiceTeamMenu_Create(p, 1);
    }
    Task_Start(p, arg0, -1);
    return p;
}
void LineupMenu_Init(void *);
void *fn_1_1B450(void *);
void fn_1_1B458(void *, int);
void fn_1_1B460(void *, int);
u32 PlayerPointerList_GetCount(void *);
void *VoiceTeamMenu_NewForLeague(void *arg0) {
    void *p = Memory_New(0xF770);
    if (p != 0) {
        p = VoiceTeamMenu_Create(p, 2);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void LineupMenu_Create(void *);
extern void NodeGroup_Create(void *);
extern void PictureList_Create(void *);
void *VoiceTeamMenu_Create(void *arg0, int arg1) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_65C1C);
    ListCursor_Create((u8 *)arg0 + 0x2B44);
    NodeGroup_Create((u8 *)arg0 + 0x2BB0);
    PictureList_Create((u8 *)arg0 + 0x2BCC);
    Picture_Create((u8 *)arg0 + 0x2BF0);
    Picture_Create((u8 *)arg0 + 0x2CF0);
    __construct_array((u8 *)arg0 + 0x2E10, Picture_Create, Picture_Destroy, 0x100, 2);
    PlayerPointerList_Create((u8 *)arg0 + 0x3014);
    VoiceChoiceList_Create((u8 *)arg0 + 0x3134);
    VoicePreview_Create((u8 *)arg0 + 0x3354);
    LeagueTeamRoster_Create((u8 *)arg0 + 0xCFAC);
    M2C_FIELD(arg0, int *, 0x2B34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2B38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E00) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E04) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DF8) = 0;
    M2C_FIELD(arg0, u8 *, 0x2DFD) = 0;
    M2C_FIELD(arg0, u8 *, 0x2DFE) = 0;
    M2C_FIELD(arg0, s32 *, 0x3368) = 0;
    M2C_FIELD(arg0, s32 *, 0x3010) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E08) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0C) = 0;
    VoiceMenu_LowerPhrases();
    return arg0;
}

extern void *lbl_1_data_65D30[];
extern void LeagueRoster_Create(void*);
void* LeagueTeamRoster_Create(void* arg0) {
    LeagueRoster_Create(arg0);
    M2C_FIELD(arg0, u32*, 0) = (u32)((u8 *)lbl_1_data_65D30);
    return arg0;
}

extern void LeagueRoster_Destroy(void*, int);
void* LeagueTeamRoster_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueRoster_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *PlayerPointerList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_65D24);
    PlayerPointerList_CreateBase(arg0);
    return arg0;
}

void *PlayerPointerList_DestroyBase(void *, int);
void *PlayerPointerList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        PlayerPointerList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *VoiceChoiceList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x21C) = (u32)((u8 *)lbl_1_data_65D18);
    VoiceChoiceList_CreateBase(arg0);
    return arg0;
}

void *VoiceChoiceList_DestroyBase(void *, int);
void *VoiceChoiceList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        VoiceChoiceList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PictureList_Destroy(void *, s32);
extern void *NodeGroup_Destroy(void *, s32);
extern void LineupMenu_Destroy(void *, s32);
void *VoiceTeamMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_65C1C);
        VoiceMenu_RestorePhrases();
        LeagueTeamRoster_Destroy((u8 *)arg0 + 0xCFAC, -1);
        VoicePreview_Destroy((u8 *)arg0 + 0x3354, -1);
        VoiceChoiceList_Destroy((u8 *)arg0 + 0x3134, -1);
        PlayerPointerList_Destroy((u8 *)arg0 + 0x3014, -1);
        __destroy_arr((u8 *)arg0 + 0x2E10, Picture_Destroy, 0x100, 2);
        Picture_Destroy((u8 *)arg0 + 0x2CF0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2BF0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2BCC, -1);
        NodeGroup_Destroy((u8 *)arg0 + 0x2BB0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2B44, -1);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void VoiceTeamMenu_Init(Unk274718V *arg0) {
    LineupMenu_Init(arg0);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 0);
    arg0->vfE4();
    M2C_FIELD(arg0, u8 *, 0x2DFD) = (PlayerPointerList_GetCount((char *)arg0 + 0x3014) + 13) / 14;
}
#pragma cplusplus reset
extern int PlayerPointerList_GetSize(int *);
u32 PlayerPointerList_GetCount(void *arg0) {
    return PlayerPointerList_GetSize((int *)arg0);
}

extern void LineupMenu_Release(void *);
#pragma cplusplus on
extern "C" void VoiceTeamMenu_Release(u8 *arg0) {
    u8 *cursor;
    s32 index;
    VDelObj *object;
    object = *(VDelObj **)(arg0 + 0x2B40);
    if (object) { delete object; *(VDelObj **)(arg0 + 0x2B40) = 0; }
    object = *(VDelObj **)(arg0 + 0x2DF0);
    if (object) { delete object; *(VDelObj **)(arg0 + 0x2DF0) = 0; }
    object = *(VDelObj **)(arg0 + 0x2DF4);
    if (object) { delete object; *(VDelObj **)(arg0 + 0x2DF4) = 0; }
    object = *(VDelObj **)(arg0 + 0x2E00);
    if (object) { delete object; *(VDelObj **)(arg0 + 0x2E00) = 0; }
    object = *(VDelObj **)(arg0 + 0x2E04);
    if (object) { delete object; *(VDelObj **)(arg0 + 0x2E04) = 0; }
    object = *(VDelObj **)(arg0 + 0x2DF8);
    if (object) { delete object; *(VDelObj **)(arg0 + 0x2DF8) = 0; }
    cursor = arg0;
    for (index = 0; index < 2; index++, cursor += 4) {
        object = *(VDelObj **)(cursor + 0x2E08);
        if (object) { delete object; *(VDelObj **)(cursor + 0x2E08) = 0; }
    }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset

extern u8 lbl_1_rodata_220A8[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void VoiceTeamMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_220A8, 1);
    Screen_SetState(arg0, 2);
}

extern void LineupMenu_Build(void *);
extern void LineupMenu_Update(void *);
extern s32 MainSavePort_New(void *, s32);
extern void VoiceTeamMenu_BuildParts(void *);
extern void VoiceTeamMenu_DrawPlayers(void *);
extern void VoiceTeamMenu_UpdateButton(void *);
extern void VoiceTeamMenu_UpdatePlayers(void *);
extern void VoiceTeamMenu_StartSave(void *);
extern void VoiceTeamMenu_WaitSave(void *);
extern s32 lbl_1_data_65C18;
void VoiceTeamMenu_Build(void *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpButtonPicture(arg0, 8, 0);
    Screen_AddHelpLabel(arg0, 9, 0xBD1, lbl_1_data_65C18);
    *(s32 *)((u8 *)arg0 + 0x3368) = MainSavePort_New(arg0, 0);
    VoiceTeamMenu_BuildParts(arg0);
    VoiceTeamMenu_DrawPlayers(arg0);
    Screen_SetState(arg0, 5);
}

void VoiceTeamMenu_RefreshStep(void *);
void VoiceTeamMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    VoiceTeamMenu_RefreshStep(arg0);
}

#pragma cplusplus on
extern "C" void VoiceTeamMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj2777 **)(arg0 + 0x2B40))->vf10(0);
}
#pragma cplusplus reset

void VoiceTeamMenu_Update(void *arg0) {
    LineupMenu_Update(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0x2B38)) {
    case 0:
        VoiceTeamMenu_UpdateButton(arg0);
        break;
    case 1:
        VoiceTeamMenu_UpdatePlayers(arg0);
        break;
    case 3:
        VoiceTeamMenu_StartSave(arg0);
        break;
    case 4:
        VoiceTeamMenu_WaitSave(arg0);
        break;
    }
}

s32 VoiceTeamMenu_GetPagePlayerCount(void *arg0);
extern void ListCursor_SetIndex(void *, s32);
extern s32 ListCursor_GetRowEnd(void *, s32);
#pragma cplusplus on
struct VObj274B24 {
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
    virtual void vfB8();
    virtual s32 vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8();
    virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8();
    virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
    virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
};
extern "C" void VoiceTeamMenu_UpdateButton(void *a) {
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((VObj274B24 *)arg0)->vfEC();
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((VObj274B24 *)arg0)->vfBC()) {
            ((VObj274B24 *)arg0)->vfF4();
            Screen_SetState(arg0, 7);
        }
    } else if (Input_IsUpPressed(0)) {
        if (VoiceTeamMenu_GetPagePlayerCount(arg0) > 0) {
            *(s32 *)(arg0 + 0x2B38) = 1;
            ListCursor_SetIndex(arg0 + 0x2B44, VoiceTeamMenu_GetPagePlayerCount(arg0) - 1);
            VoiceTeamMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (VoiceTeamMenu_GetPagePlayerCount(arg0) > 0) {
            *(s32 *)(arg0 + 0x2B38) = 1;
            ListCursor_SetIndex(arg0 + 0x2B44, ListCursor_GetRowEnd(arg0 + 0x2B44, 0));
            VoiceTeamMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma cplusplus reset

extern s32 VoiceTeamMenu_RunVoiceMenu(void *);
extern void VoiceTeamMenu_DrawPlayerVoice(void *);
s32 VoiceTeamMenu_GetPagePlayerCount(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 0x2DFC);
}

void VoiceTeamMenu_UpdatePlayers(void *a) {
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern s32 Input_IsPreviousRepeating(s32);
    extern s32 Input_IsNextRepeating(s32);
    extern s32 Input_IsGroupLeftPressed_7A1F0(s32);
    extern s32 Input_IsGroupRightPressed_7A150(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsUpPressed(s32);
    extern s32 Input_IsDownPressed(s32);
    extern void VoiceTeamMenu_OpenVoiceMenu(u8 *);
    extern void VoiceTeamMenu_RefreshStep(void *);
    extern void VoiceTeamMenu_RefreshPage(void *);
    extern s32 VoicePreview_ChooseMain(void *);
    extern s32 VoicePreview_ChooseColor(void *);
    extern void VoiceTeamMenu_PlayVoice(u8 *);
    extern s32 ListCursor_MoveLeft(void *);
    extern s32 ListCursor_MoveRight(void *);
    extern s32 ListCursor_IsAtTop(void *);
    extern void ListCursor_MoveUp(void *);
    extern s32 ListCursor_IsAtBottom(void *);
    extern void ListCursor_MoveDown(void *);
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        VoiceTeamMenu_OpenVoiceMenu(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        *(s32 *)(arg0 + 0x2B38) = 0;
        VoiceTeamMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsPreviousRepeating(0)) {
        if (arg0[0x2DFE] != 0) {
            arg0[0x2DFE]--;
            VoiceTeamMenu_RefreshPage(arg0);
            VoiceTeamMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsNextRepeating(0)) {
        if (arg0[0x2DFE] < arg0[0x2DFD] - 1) {
            arg0[0x2DFE]++;
            VoiceTeamMenu_RefreshPage(arg0);
            VoiceTeamMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsGroupLeftPressed_7A1F0(0)) {
        if (VoicePreview_ChooseMain(arg0 + 0x3354)) {
            VoiceTeamMenu_PlayVoice(arg0);
        }
    } else if (Input_IsGroupRightPressed_7A150(0)) {
        if (VoicePreview_ChooseColor(arg0 + 0x3354)) {
            VoiceTeamMenu_PlayVoice(arg0);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(arg0 + 0x2B44)) {
            VoiceTeamMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(arg0 + 0x2B44)) {
            VoiceTeamMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        if (ListCursor_IsAtTop(arg0 + 0x2B44)) {
            *(s32 *)(arg0 + 0x2B38) = 0;
        } else {
            ListCursor_MoveUp(arg0 + 0x2B44);
        }
        VoiceTeamMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_IsAtBottom(arg0 + 0x2B44)) {
            *(s32 *)(arg0 + 0x2B38) = 0;
        } else {
            ListCursor_MoveDown(arg0 + 0x2B44);
        }
        VoiceTeamMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma cplusplus on
extern "C" void *LineupMenu_GetCard(void *, s32);
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void VoiceTeamMenu_OpenVoiceMenu(u8 *arg0) {
    Screen_SetState(arg0, 0xC);
    *(s32 *)(arg0 + 0x2B38) = 2;
    (*(VObj2777 **)(arg0 + 0x2B40))->vf10(0);
    PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 0), 1);
}
#pragma cplusplus reset

void VoiceTeamMenu_UpdateHidden(void *arg0) {
    if (VoiceTeamMenu_RunVoiceMenu(arg0) != 0) {
        VoiceTeamMenu_DrawPlayerVoice(arg0);
        Screen_SetState(arg0, 0xE);
    }
}

void VoiceTeamMenu_ReturnFromVoiceMenu(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x2B38) = 1;
    VoiceTeamMenu_RefreshStep(arg0);
    VoiceTeamMenu_RefreshPage(arg0);
}

s32 *VoiceChoiceList_GetAt(void *, u32);
s32 VoiceTeamMenu_GetCursorPlayer(void *);
void VoiceMenu_OpenWithDefault(void *, s32, s32);
s32 VoiceMenu_GetVoice(void *);
u8 VoiceMenu_IsOpen(void *);
s32 VoiceTeamMenu_RunVoiceMenu(void *arg0) {
    s32 ret = 0;
    switch (*(s32 *)((u8 *)arg0 + 0x2B3C)) {
    case 0:
        *(s32 *)((u8 *)arg0 + 0x2B3C) = 1;
        break;
    case 1: {
        s32 *p = VoiceChoiceList_GetAt((u8 *)arg0 + 0x3134, VoiceTeamMenu_GetCursorPlayer(arg0));
        VoiceMenu_OpenWithDefault(*(void **)((u8 *)arg0 + 0x3010), p[0], p[1]);
        *(s32 *)((u8 *)arg0 + 0x2B3C) = 2;
        break;
    }
    case 2:
        if (((s32 (*)(void *))VoiceMenu_IsOpen)(*(void **)((u8 *)arg0 + 0x3010)) == 0) {
            s32 *p = VoiceChoiceList_GetAt((u8 *)arg0 + 0x3134, VoiceTeamMenu_GetCursorPlayer(arg0));
            p[0] = VoiceMenu_GetVoice(*(void **)((u8 *)arg0 + 0x3010));
            ret = 1;
            *(s32 *)((u8 *)arg0 + 0x2B3C) = 0;
        }
        break;
    }
    return ret;
}

s32 *VoiceChoiceList_GetAt(void *arg0, u32 arg1) {
    s32 *VoiceChoiceList_FindEntry(void *, u32);
    return VoiceChoiceList_FindEntry(arg0, arg1);
}

u8 VoiceTeamMenu_GetCursorIndex(void *arg0);
s32 VoiceTeamMenu_GetCursorPlayer(void *arg0) {
    return *((u8 *)arg0 + 0x2DFE) * 14 + VoiceTeamMenu_GetCursorIndex(arg0);
}

u8 VoiceTeamMenu_GetCursorIndex(void *arg0) {
    s32 ListCursor_GetIndex(void *);
    return ListCursor_GetIndex((char *)arg0 + 0x2B44);
}

s32 *PlayerPointerList_FindEntry(void *arg0, u32 arg1);

void VoiceTeamMenu_StartSave(void *arg0) {
    extern void *memset(void *, int, u32);
    void SavedPlayers_PackAllFromMatch(void *);
    void MainSavePort_StartWrite(s32, s32, void *, u32);
    struct {
        u8 pad[0x2B38];
        s32 unk2B38;
        u8 pad2[0x3368 - 0x2B3C];
        s32 unk3368;
        u8 unk336C[40000];
    } *p = arg0;
    p->unk2B38 = 4;
    memset(p->unk336C, 0, sizeof(p->unk336C));
    SavedPlayers_PackAllFromMatch(p->unk336C);
    MainSavePort_StartWrite(p->unk3368, 9, p->unk336C, sizeof(p->unk336C));
}

u32 VoiceTeamMenu_CountPlayers(void *arg0);
void *PlayerPointerList_GetAt(void *arg0, s32 arg1);
s32 LeagueTeamRoster_GetCount(void *arg0);
u8 *LeagueTeamRoster_GetPlayers(void *arg0);
void *League_GetManagedTeam(void);
#pragma cplusplus on
struct Look2753C4;
extern "C" void PackedPlayer_Copy(Look2753C4 *, const Look2753C4 *);
#pragma cplusplus reset
void Player_SetVoiceKey(void *, s32);
void Player_Pack(void *, void *);
s32 Roster_GetPlayerIdAt(void *, s32, s32);
void *PlayerTable_GetById(u16);
s32 SavePort_IsBusy(s32);
void CursorFrame_SetStill(s32, s32);
#pragma cplusplus on
extern "C" void VoiceTeamMenu_WaitSave(void *arg0) {
    s32 x = *(s32 *)((u8 *)arg0 + 0x3368);
    if (x == 0 || SavePort_IsBusy(x) == 0) {
        if (((VObj270154 *)arg0)->vfB8(0) != 0) {
            Screen_SetState(arg0, 7);
        }
    }
}

extern "C" void VoiceTeamMenu_Confirm(u8 *arg0) {
    ((VObj270154 *)arg0)->vfF0();
    if (*(s32 *)(arg0 + 0x2B34) == 0) {
        *(s32 *)(arg0 + 0x2B38) = 3;
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2B40), 1);
    } else if (((VObj270154 *)arg0)->vfB8(0) != 0) {
        Screen_SetState(arg0, 7);
    }
}

extern "C" void VoiceTeamMenu_ApplyVoices(u8 *arg0) {
    s32 i;
    s32 n = VoiceTeamMenu_CountPlayers(arg0);

    for (i = 0; i < n; i++) {
        s32 *p = VoiceChoiceList_GetAt(arg0 + 0x3134, i);
        if (((u32 *)p)[0] != ((u32 *)p)[1]) {
            Player_SetVoiceKey(*(void **)PlayerPointerList_GetAt(arg0 + 0x3014, i), p[0]);
        }
    }
    if (*(s32 *)(arg0 + 0x2B34) == 2) {
        s32 count = VoiceTeamMenu_CountPlayers(arg0);
        s32 m = LeagueTeamRoster_GetCount(arg0 + 0xCFAC);
        u8 *q = LeagueTeamRoster_GetPlayers(arg0 + 0xCFAC);
        s32 j;
        for (j = 0; j < m; j++, q += 0xE4) {
            s32 k;
            for (k = 0; k < count; k++) {
                if (*(u8 **)PlayerPointerList_GetAt(arg0 + 0x3014, k) == q) {
                    u8 buf[0xB0];
                    Player_Pack(buf, q);
                    ((void (*)(void *, void *))PackedPlayer_Copy)(PlayerTable_GetById(Roster_GetPlayerIdAt(League_GetManagedTeam(), j, 1)), buf);
                }
            }
        }
    }
}

#pragma cplusplus reset

u32 VoiceTeamMenu_CountPlayers(void *arg0) {
    return PlayerPointerList_GetCount((char *)arg0 + 0x3014);
}

void *PlayerPointerList_GetAt(void *arg0, s32 arg1) {
    return PlayerPointerList_FindEntry(arg0, arg1);
}

s32 *PlayerPointerList_FindEntry(void *arg0, u32 arg1);
s32 RosterList_GetCount(void *arg0);
u8 *RosterList_GetPlayers(void *arg0);
s32 LeagueTeamRoster_GetCount(void *arg0) {
    return RosterList_GetCount(arg0);
}

u8 *LeagueTeamRoster_GetPlayers(void *arg0) {
    return RosterList_GetPlayers(arg0);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
struct Id2753C4 { u16 v; };
/* Look of a player (0xB0 bytes) */
struct Look2753C4 {
    u16 h0, h2, h4, h6, h8, hA, hC, hE, h10, h12,
        h14, h16, h18, h1A, h1C, h1E, h20, h22, h24, h26,
        h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A,
        h3C, h3E, h40, h42, h44, h46, h48, h4A;
    Id2753C4 id;                                /* 0x4C */
    u32 kind : 3, series : 6, rest4C : 7;       /* the rest of the same word */
    u32 w50, w54, w58, w5C, w60, w64, w68, w6C, w70, w74,
        w78, w7C, w80, w84, w88, w8C, w90;
    u8 b94, b95, b96, b97, b98, b99, b9A, b9B, b9C, b9D,
        b9E, b9F, bA0, bA1, bA2, bA3, bA4, bA5, bA6, bA7,
        bA8, bA9, bAA, bAB, bAC, bAD, bAE;
};
extern "C" void PackedPlayer_Copy(Look2753C4 *dst, const Look2753C4 *src) {
    dst->id = src->id;
    *dst = *src;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void* League_GetManagedTeam(void);
extern void* gLeagueManagedTeam[];
void* League_GetManagedTeam(void) { return gLeagueManagedTeam[0]; }

void VoiceTeamMenu_DiscardVoices(void *arg0) {
}

#pragma dont_inline reset
int VoiceTeamMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

void VoiceTeamMenu_PlayVoice(u8 *arg0) {
    s32 *p = VoiceChoiceList_GetAt(arg0 + 0x3134, VoiceTeamMenu_GetCursorPlayer(arg0));
    if (Voice_IsSet(*p) != 0) {
        VoicePreview_Play(arg0 + 0x3354, *p);
    }
}
extern const s32 lbl_1_rodata_14CE8;
struct Vec275804 { f32 x, y; } __attribute__((aligned(16)));
struct Tbl275804 { u16 a[5]; };
__declspec(section ".rodata") static s32 head_275804[6] = { 0x1F, 0xBD1, 0x134, 0x689, 0x203, 0 };
__declspec(section ".rodata") static struct Tbl275804 tbl_275804 = { { 0xEF, 0xE0, 0xEE, 0xEF, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma fp_contract off
#pragma cplusplus  on
struct O275804 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(const void *);
};
struct L275804 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct S275804 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8();
};
extern "C" {
void Layout_LoadPoint(void *, s32, s32); 
void Screen_AttachNode(void *, void *); 
void *Label_Add(void *, void *, void *); 
void ListCursor_SetCount(void *, int);
void ListCursor_SetIndex(void *, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32); void fn_1_4C488(void *, s32); 
void Screen_SetNodePos(void *, f32, f32); void *VoiceMenu_GetHelpText(s32); void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void VoiceMenu_New(void *, void *);
extern s32 lbl_1_data_65C10;
}
#define P(o) (*(void **)(self + (o)))
#define OB(o) (*(O275804 **)(self + (o)))
extern "C" void VoiceTeamMenu_BuildParts(void *selfv) { u8 *self = (u8 *)selfv;
    Vec275804 v90;
    Tbl275804 tbl;
    Vec275804 v70, v60, v50, v40, v30, v20, v10;
    Math_ClearVec4(&v90);
    Layout_LoadPoint(&v90, 0xBD1, 0x400000B4);
    P(0x2DF0) = Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(P(0x2DF0), 0);
    OB(0x2DF0)->vf3C(320.0f, 89.0f);
    Pane_SetPosXY(P(0x2DF0), v90.x, v90.y);
    Panel_SetPalette(P(0x2DF0), 3);
    Layout_LoadPoint(&v90, 0xBD1, 0x400000B8);
    P(0x2DF4) = Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(P(0x2DF4), 0);
    OB(0x2DF4)->vf3C(320.0f, 256.0f);
    Pane_SetPosXY(P(0x2DF4), v90.x, v90.y);
    Screen_AddPictureGroup(self, 0xBD1, 0x40000BBC, 0xA);
    Screen_AddPictureGroup(self, 0xBD1, 0x400008F0, 0xA);
    Screen_AddTitle(self, 0xBD1, 0x40006DF0);
    Screen_AddPicture(self, 0xBD1, 0x40006EF4, 0xA);
    Screen_AddPicture(self, 0xBD1, 0x40006FF8, 0xA);
    Screen_AttachNode(self + 0x2BF0, Screen_GetLayer(self, 0xA));
    Pane_SetRoot(self + 0x2BF0, 0);
    Picture_Load(self + 0x2BF0, 0xBD1, lbl_1_data_65C10);
    ((O275804 *)(self + 0x2BF0))->vf10(0);
    Layout_LoadPoint(&v90, 0xBD1, 0x400000EC);
    P(0x2DF8) = Label_Add(Screen_GetLayer(self, 0xA), (void *)0x20, (void *)(u32)(u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(P(0x2DF8), 0);
    Pane_SetPosXY(P(0x2DF8), v90.x, v90.y);
    tbl = tbl_275804;
    OB(0x2DF8)->vf40(&tbl);
    OB(0x2DF8)->vf10(0);
    Math_ClearVec4(&v70);
    Math_ClearVec4(&v60);
    Math_ClearVec4(&v50);
    Math_ClearVec4(&v40);
    Layout_LoadPoint(&v70, 0xBD1, 0x400000D4);
    Layout_LoadPoint(&v60, 0xBD1, 0x400000D8);
    Layout_LoadPoint(&v50, 0xBD1, 0x400000DC);
    Layout_LoadPoint(&v40, 0xBD1, 0x400000E0);
    {
        f32 dx = v60.x - v70.x;
        f32 dy = v50.y - v70.y;
        f32 dx2 = v40.x - v70.x;
        s32 i;
        for (i = 0; i < 0xE; i++) {
            f32 x = v70.x + dx * (i % 2);
            f32 y = v70.y + dy * (i / 2);
            void *o = PlayerPlate_New(Screen_GetLayer(self, 0xA), 1);
            Pane_SetRoot(o, 0);
            Pane_SetPosXY(o, x, y);
            ((L275804 *)(self + 0x2BB0))->vf10(o);
            ((L275804 *)(self + 0x2BCC))->vf10(Picture_AddFromFileAt(Screen_GetLayer(self, 0xA), 0xBD1, 0x40000C64, x + dx2, y));
        }
    }
    P(0x2B40) = CursorFrame_New(Screen_GetLayer(self, 0xD), 6);
    Pane_SetRoot(P(0x2B40), 0);
    OB(0x2B40)->vf10(0);
    Math_ClearVec4(&v30);
    Layout_LoadPoint(&v30, 0xBD1, 0x40000080);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 0), v30.x, v30.y);
    {
        Screen_AttachNode(LineupMenu_GetCardSlot(self, 0), Screen_GetLayer(self, 9));
    }
    Math_ClearVec4(&v20);
    Math_ClearVec4(&v10);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(&v20, 0xBD1, 0x4000009C);
        Layout_LoadPoint(&v10, 0xBD1, 0x400000A0);
    } else {
        Layout_LoadPoint(&v20, 0xBD1, 0x4000008C);
        Layout_LoadPoint(&v10, 0xBD1, 0x40000090);
    }
    P(0x2E08) = Screen_CreateButtonIcon(Screen_GetLayer(self, 0xA), 0);
    Pane_SetRoot(P(0x2E08), 0);
    Pane_SetPosXY(P(0x2E08), v20.x, v20.y);
    OB(0x2E08)->vf10(0);
    P(0x2E0C) = Screen_CreateButtonIcon(Screen_GetLayer(self, 0xA), 1);
    Pane_SetRoot(P(0x2E0C), 0);
    Pane_SetPosXY(P(0x2E0C), v10.x, v10.y);
    OB(0x2E0C)->vf10(0);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(&v20, 0xBD1, 0x40000094);
        Layout_LoadPoint(&v10, 0xBD1, 0x40000098);
    } else {
        Layout_LoadPoint(&v20, 0xBD1, 0x40000084);
        Layout_LoadPoint(&v10, 0xBD1, 0x40000088);
    }
    Screen_AttachNode(self + 0x2E10, Screen_GetLayer(self, 0xA));
    Pane_SetRoot(self + 0x2E10, 0);
    Picture_Load(self + 0x2E10, 0xBD1, (s32)Input_GetButtonPicture(4, 0));
    Pane_SetPosXY(self + 0x2E10, v20.x, v20.y);
    ((O275804 *)(self + 0x2E10))->vf10(0);
    Screen_AttachNode(self + 0x2F10, Screen_GetLayer(self, 0xA));
    Pane_SetRoot(self + 0x2F10, 0);
    Picture_Load(self + 0x2F10, 0xBD1, (s32)Input_GetButtonPicture(5, 0));
    Pane_SetPosXY(self + 0x2F10, v10.x, v10.y);
    ((O275804 *)(self + 0x2F10))->vf10(0);
    P(0x2E00) = PageCounter_New(Screen_GetLayer(self, 0xA), 2);
    Pane_SetRoot(P(0x2E00), 0);
    OB(0x2E00)->vf10(0);
    ((S275804 *)self)->vfE8();
    ListCursor_SetOrientation(self + 0x2B44, 1);
    ListCursor_SetCount(self + 0x2B44, 0xE);
    ListCursor_SetColumns(self + 0x2B44, 2);
    ListCursor_SetVerticalMode(self + 0x2B44, 0);
    ListCursor_SetHorizontalMode(self + 0x2B44, 2);
    ListCursor_SetIndex(self + 0x2B44, 0);
    P(0x2E04) = YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    fn_1_4C488(P(0x2E04), 0);
    Screen_SetNodePos(P(0x2E04), (f32)(Layout_GetWidth() / 2), (f32)(Layout_GetHeight() / 2));
    YesNoWindow_SetText(P(0x2E04), VoiceMenu_GetHelpText(0), 1, 1, 0x19);
    P(0x3010) = ((void *(*)(void *, s32))VoiceMenu_New)(self, 0);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma fp_contract reset

void VoiceTeamMenu_BuildButton(u8 *arg0) {
    Screen_AttachNode(arg0 + 0x2CF0, Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(arg0 + 0x2CF0, 0);
    if (*(s32 *)(arg0 + 0x2B34) == 0) {
        Picture_Load(arg0 + 0x2CF0, 0xBD1, lbl_1_data_65C0C);
    } else {
        Picture_Load(arg0 + 0x2CF0, 0xBD1, lbl_1_data_65C08);
    }
}

extern void VoiceTeamMenu_RefreshPage(void *);
extern void VoiceTeamMenu_RefreshStep(void *);
extern void Screen_AttachNode(void *, void *);
extern void *LineupMenu_SetCardVisible(void *, s32, s32);
extern void *LineupMenu_GetCard(void *, s32);
extern void PlayerCard_SetInputLocked(void *, s32);
#pragma cplusplus on
class V2764F0 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29();
    virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34();
    virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39();
    virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44();
    virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49();
    virtual void m50(); virtual void m51(); virtual void m52(); virtual void m53(); virtual void m54();
    virtual void m55(); virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59();
    virtual void vF8(void *, void *);
};
#pragma cplusplus reset
void VoiceTeamMenu_DrawPlayers(void *arg0) {
    VoiceTeamMenu_RefreshPage(arg0);
}
#pragma cplusplus on
extern "C" void VoiceTeamMenu_RefreshCard(V2764F0 *arg0);
extern "C" void VoiceTeamMenu_RefreshPageArrows(u8 *arg0);
struct V2760D4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void *vf14(int); };
extern "C" {
extern void Pane_GetWorldPos(void *, void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void CursorFrame_SetSizeKind(void *, int);
extern void CursorFrame_SetWidth(void *, f32);
}
void VoiceTeamMenu_RefreshStep(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    ((V2760D4 *)(arg0 + 0x2BF0))->vf10(0);
    (*(V2760D4 **)(arg0 + 0x2DF8))->vf10(0);
    (*(V2760D4 **)(arg0 + 0x2B40))->vf10(0);
    switch (*(s32 *)(arg0 + 0x2B38)) {
    case 0: {
        f32 a[4] __attribute__((aligned(16)));
        Pane_GetWorldPos(a, arg0 + 0x2CF0);
        Math_CopyVec4_F118(pos, a);
        CursorFrame_SetSizeKind(*(void **)(arg0 + 0x2B40), 6);
        Pane_SetPosXY(*(void **)(arg0 + 0x2B40), pos[0], pos[1]);
        (*(V2760D4 **)(arg0 + 0x2B40))->vf10(1);
        break;
    }
    case 1: {
        f32 b[4] __attribute__((aligned(16)));
        VoiceTeamMenu_DrawPlayerVoice(arg0);
        Pane_GetWorldPos(b, ((V2760D4 *)(arg0 + 0x2BB0))->vf14(VoiceTeamMenu_GetCursorIndex(arg0)));
        Math_CopyVec4_F118(pos, b);
        CursorFrame_SetSizeKind(*(void **)(arg0 + 0x2B40), 1);
        CursorFrame_SetWidth(*(void **)(arg0 + 0x2B40), 126.0f);
        Pane_SetPosXY(*(void **)(arg0 + 0x2B40), pos[0], pos[1]);
        (*(V2760D4 **)(arg0 + 0x2B40))->vf10(1);
        VoicePreview_Reset(arg0 + 0x3354);
        break;
    }
    }
    VoiceTeamMenu_RefreshPageArrows(arg0);
    VoiceTeamMenu_RefreshCard((V2764F0 *)arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Voice_GetNameList(s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" s32 lbl_1_data_65C10;
extern "C" s32 lbl_1_data_65C14;
#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off
/* Shows which recorded name the player under the cursor has, and of which kind. */
extern "C" void VoiceTeamMenu_DrawPlayerVoice(void *arg0) {
    s32 type;
    s32 id;
    void *p;

    id = *VoiceChoiceList_GetAt((u8 *)arg0 + 0x3134, VoiceTeamMenu_GetCursorPlayer(arg0));
    type = Voice_GetNameList(id);
    p = Voice_GetNameText(id);
    if (p != 0) {
        (*(VObj2777 **)((u8 *)arg0 + 0x2DF8))->vf10(1);
        (*(VObj270154b **)((u8 *)arg0 + 0x2DF8))->vf40(p);
    } else {
        (*(VObj2777 **)((u8 *)arg0 + 0x2DF8))->vf10(0);
    }
    Picture_SetAutoPos((u8 *)arg0 + 0x2BF0, 0);
    if (type == 1) {
        ((VObj2777 *)((u8 *)arg0 + 0x2BF0))->vf10(1);
        Picture_Load((u8 *)arg0 + 0x2BF0, 0xBD1, lbl_1_data_65C10);
    } else if (type == 2) {
        ((VObj2777 *)((u8 *)arg0 + 0x2BF0))->vf10(1);
        Picture_Load((u8 *)arg0 + 0x2BF0, 0xBD1, lbl_1_data_65C14);
    }
    if (id == 0 || p == 0) {
        (*(VObj2777 **)((u8 *)arg0 + 0x2DF8))->vf10(0);
        ((VObj2777 *)((u8 *)arg0 + 0x2BF0))->vf10(0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void VoiceTeamMenu_RefreshPageArrows(u8 *arg0) {
    (*(VObj2777 **)(arg0 + 0x2E08))->vf10(0);
    (*(VObj2777 **)(arg0 + 0x2E0C))->vf10(0);
    ((VObj2777 *)(arg0 + 0x2E10))->vf10(0);
    ((VObj2777 *)(arg0 + 0x2F10))->vf10(0);
    if (*(s32 *)(arg0 + 0x2B38) == 1) {
        if (*(u8 *)(arg0 + 0x2DFE) != 0) {
            (*(VObj2777 **)(arg0 + 0x2E08))->vf10(1);
            ((VObj2777 *)(arg0 + 0x2E10))->vf10(1);
        }
        if (*(u8 *)(arg0 + 0x2DFE) < *(u8 *)(arg0 + 0x2DFD) - 1) {
            (*(VObj2777 **)(arg0 + 0x2E0C))->vf10(1);
            ((VObj2777 *)(arg0 + 0x2F10))->vf10(1);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void VoiceTeamMenu_RefreshCard(V2764F0 *arg0) {
    s32 p;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 0), 1);
    if (*(s32 *)((u8 *)arg0 + 0x2B38) == 1) {
        p = VoiceTeamMenu_GetCursorPlayer(arg0);
        arg0->vF8(LineupMenu_GetCard(arg0, 0), (void *)p);
        LineupMenu_SetCardVisible(arg0, 0, 1);
        PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 0), 0);
    }
}
#pragma cplusplus reset
struct PageNumberCells { s32 cell[6]; };
void VoiceTeamMenu_DrawPage(void *);
void VoiceTeamMenu_DrawPageNumbers(void *, s32, s32);
void *PlayerPointerList_GetAt(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
u8 Player_GetMainPosition(void *);
void PlayerCard_SetSide(void *, s32);
void VoiceTeamMenu_ShowPlayerCard(void *arg0, void *arg1, s32 arg2) {
    void **p = (void **)PlayerPointerList_GetAt((char *)arg0 + 0x3014, arg2);
    void *q = *p;
    PlayerCard_SetPlayer(arg1, q);
    if (Player_GetMainPosition(q) == 1) {
        PlayerCard_SetSide(arg1, 0);
    } else {
        PlayerCard_SetSide(arg1, 1);
    }
}

void VoiceTeamMenu_RefreshPage(void *arg0) {
    u8 n;
    VoiceTeamMenu_DrawPage(arg0);
    n = *((u8 *)arg0 + 0x2DFD);
    if (n > 1) {
        VoiceTeamMenu_DrawPageNumbers(arg0, *((u8 *)arg0 + 0x2DFE) + 1, n);
    }
}
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
struct V276668 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void *vf14(int); virtual void vf18(); virtual void vf1C(int);
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int); };
extern "C" void ListCursor_SetCount(void *, int);
#pragma use_lmw_stmw on
#pragma ppc_iro_level 0
/* Fills a page of fourteen players and marks the ones that have a recorded name. */
void VoiceTeamMenu_DrawPage(void * a_) {
    u8 * a = (u8 *)a_;
    s32 max;
    s32 i;
    s32 idx;
    s32 val;
    V276668 *o;
    V276668 *o2;
    u8 *arg0 = a;
    ((V276668 *)(arg0 + 0x2BB0))->vf1C(0);
    ((V276668 *)(arg0 + 0x2BCC))->vf1C(0);
    *(u8 *)(arg0 + 0x2DFC) = 0;
    max = VoiceTeamMenu_CountPlayers(arg0) - 1;
    for (i = 0; i < 0xE; i++) {
        idx = i + *(u8 *)(arg0 + 0x2DFE) * 0xE;
        if (idx > max) break;
        val = *(s32 *)PlayerPointerList_GetAt(arg0 + 0x3014, idx);
        o = (V276668 *)((V276668 *)(arg0 + 0x2BB0))->vf14(i);
        o->vf10(1);
        o->vf44(val);
        o = (V276668 *)((V276668 *)(arg0 + 0x2BCC))->vf14(i);
        o->vf10(1);
        Picture_SetAutoPos(o, 0);
        if (Voice_GetNameList(*VoiceChoiceList_GetAt(arg0 + 0x3134, idx)) == 0) {
            Picture_Load(o, 0xBD1, 0x40000C64);
        } else {
            Picture_Load(o, 0xBD1, 0x40000BF8);
        }
        (*(u8 *)(arg0 + 0x2DFC))++;
    }
    if (*(u8 *)(arg0 + 0x2DFC) != 0) {
        max = *(u8 *)(arg0 + 0x2DFC) - 1;
        if (ListCursor_GetIndex(arg0 + 0x2B44) > max) ListCursor_SetIndex(arg0 + 0x2B44, max);
        ListCursor_SetCount(arg0 + 0x2B44, *(u8 *)(arg0 + 0x2DFC));
    }
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PageCounter_SetPartPos(void *, s32, f32, f32);
extern "C" void PageCounter_SetPage(void *, s32);
extern "C" void PageCounter_SetTotal(void *, s32);
__declspec(section ".rodata") static PageNumberCells lbl_1_rodata_220F0 = {
    { 0x400000bc, 0x400000c0, 0x400000c4, 0x400000c8, 0x400000cc, 0x400000d0 }
};
extern "C" void VoiceTeamMenu_DrawPageNumbers(void *arg0, s32 page, s32 count) {
    PageNumberCells cells = lbl_1_rodata_220F0;
    f32 pos[2] __attribute__((aligned(16)));

    Math_ClearVec4(pos);
    (*(VObj2777 **)((u8 *)arg0 + 0x2E00))->vf10(1);
    Layout_LoadPoint(pos, 0xBD1, cells.cell[1]);
    PageCounter_SetPartPos(*(void **)((u8 *)arg0 + 0x2E00), 1, pos[0], pos[1]);
    if (count < 10) {
        Layout_LoadPoint(pos, 0xBD1, cells.cell[2]);
    } else {
        Layout_LoadPoint(pos, 0xBD1, cells.cell[5]);
    }
    PageCounter_SetPartPos(*(void **)((u8 *)arg0 + 0x2E00), 2, pos[0], pos[1]);
    PageCounter_SetTotal(*(void **)((u8 *)arg0 + 0x2E00), count);
    if (page < 10) {
        Layout_LoadPoint(pos, 0xBD1, cells.cell[0]);
    } else {
        Layout_LoadPoint(pos, 0xBD1, cells.cell[3]);
    }
    PageCounter_SetPartPos(*(void **)((u8 *)arg0 + 0x2E00), 0, pos[0], pos[1]);
    PageCounter_SetPage(*(void **)((u8 *)arg0 + 0x2E00), page);
}
#pragma cplusplus reset

void VoiceTeamMenu_AddPlayer(u8 *arg0, void *arg1) {
    void *a = arg1;
    s32 it[2];
    if (Player_IsUsed(a)) {
        PlayerPointerList_Add(arg0 + 0x3014, (s32 *)&a);
        VoiceChoice_Clear(it);
        it[0] = Player_GetVoiceKey(a);
        it[1] = Player_GetVoiceKey(a);
        VoiceChoiceList_Add(arg0 + 0x3134, it);
    }
}

void VoiceChoice_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

int PlayerPointerList_AddEntry(void *arg0, s32 *arg1);
int PlayerPointerList_Add(void *arg0, s32 *arg1) {
    return PlayerPointerList_AddEntry(arg0, arg1);
}

int VoiceChoiceList_AddEntry(void *arg0, void *arg1);
int VoiceChoiceList_Add(void *arg0, void *arg1) {
    return VoiceChoiceList_AddEntry(arg0, arg1);
}

u8 Arrange_CountPlayers(void);
void *Arrange_GetEditedPlayer(s32);
s32 Match_IsLoadedPlayerUsed(s32);
void *Match_GetLoadedPlayer(s32);
void VoiceTeamMenu_AddPlayer(u8 *arg0, void *arg1);
void LeagueTeamRoster_Fill(void *arg0, void *arg1);
void VoiceTeamMenu_LoadPlayers(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x2B34)) {
    case 1: {
        s32 i;
        s32 n = Arrange_CountPlayers();
        for (i = 0; i < n; i++) {
            VoiceTeamMenu_AddPlayer(arg0, Arrange_GetEditedPlayer(i));
        }
        break;
    }
    case 0: {
        s32 i;
        for (i = 0; i < 200; i++) {
            if (Match_IsLoadedPlayerUsed(i) != 0) {
                VoiceTeamMenu_AddPlayer(arg0, Match_GetLoadedPlayer(i));
            }
        }
        break;
    }
    case 2: {
        s32 n;
        u8 *p;
        s32 i;
        LeagueTeamRoster_Fill(arg0 + 0xCFAC, League_GetManagedTeam());
        n = LeagueTeamRoster_GetCount(arg0 + 0xCFAC);
        p = LeagueTeamRoster_GetPlayers(arg0 + 0xCFAC);
        for (i = 0; i < n; i++, p += 0xE4) {
            VoiceTeamMenu_AddPlayer(arg0, p);
        }
        break;
    }
    }
}

void LeagueTeamRoster_Fill(void *arg0, void *arg1) {
    void fn_1_107AB8(void *, void *);
    fn_1_107AB8(arg0, arg1);
}

extern void *lbl_1_data_65D54[];
extern void *lbl_1_data_65D60[];
void *VoiceChoiceList_CreateBase(void *);
void *VoiceChoiceList_CreateBlock(void *);
void *VoiceChoiceList_CreateBase(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_65D54);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    VoiceChoiceList_CreateBlock((char *)arg0 + 0x10);
    return arg0;
}

int VoiceChoiceList_FreeBlocks(void *);
void *VoiceChoiceList_DestroyBlock(void *, s32);
void *VoiceChoiceList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_65D54);
        VoiceChoiceList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        VoiceChoiceList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int VoiceChoiceList_AddEntry(void *arg0, void *arg1) {
    void VoiceChoice_Copy(void *, void *);
    int VoiceChoiceList_AddBlock(void *);
    VoiceChoice_Copy(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        VoiceChoiceList_AddBlock(arg0);
    }
    return 1;
}

s32 *VoiceChoiceList_FindEntry(void *arg0, u32 arg1) {
    s32 *VoiceChoiceList_FindInBlocks(void *, u32);
    return VoiceChoiceList_FindInBlocks(arg0, arg1);
}

#pragma cplusplus on
extern "C" int VoiceChoiceList_FreeBlocks(void *arg0) {
    DCF0Obj *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(DCF0Obj **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

s32 Memory_NewInHeap(s32, s32);
int VoiceChoiceList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = VoiceChoiceList_CreateBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_65D6C[];
void *PlayerPointerList_CreateBase(void *);
void *PlayerPointerList_CreateBlock(void *);
void *PlayerPointerList_CreateBase(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_65D6C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PlayerPointerList_CreateBlock((char *)arg0 + 0x10);
    return arg0;
}

int PlayerPointerList_FreeBlocks(void *);
void *PlayerPointerList_DestroyBlock(void *, s32);
void *PlayerPointerList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_65D6C);
        PlayerPointerList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        PlayerPointerList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int PlayerPointerList_AddBlock(void *arg0);
int PlayerPointerList_AddEntry(void *__restrict a0, s32 *__restrict arg1) {
    s32 *__restrict arg0 = a0;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        PlayerPointerList_AddBlock(arg0);
    }
    return 1;
}

s32 *PlayerPointerList_FindInBlocks(void *, u32);
s32 *PlayerPointerList_FindEntry(void *arg0, u32 arg1) {
    return PlayerPointerList_FindInBlocks(arg0, arg1);
}

int PlayerPointerList_GetSize(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int PlayerPointerList_FreeBlocks(void *arg0) {
    DCF0Obj *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(DCF0Obj **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int PlayerPointerList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = PlayerPointerList_CreateBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_65D78[];
void *PlayerPointerList_CreateBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_65D78);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PlayerPointerList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        DCF0Obj *obj = *(DCF0Obj **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_65D78);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(DCF0Obj **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma scheduling off
void VoiceChoice_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset
#pragma dont_inline on
void *VoiceChoiceList_CreateBlock(void *arg0) {
    char *end = (char *)arg0 + 0x20c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_65D60);
    do {
        VoiceChoice_Clear(p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *VoiceChoiceList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        DCF0Obj *p = *(DCF0Obj **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_65D60);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(s32 *)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);

#pragma dont_inline reset
s32 *VoiceChoiceList_FindInBlocks(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 8 + 0xc);
}

s32 *PlayerPointerList_FindInBlocks(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma push
#pragma use_lmw_stmw on

extern void LeagueRoster_FindRotation(void);
extern void LeagueRoster_GetPlayerId(void);
extern void LeagueRoster_GetSlot(void);
extern void LeagueRoster_Refresh(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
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
extern void Screen_WaitFiles(void);
extern void fn_1_107B9C(void);
extern void fn_1_107BC0(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_65C08 = 0x40006cec;
s32 lbl_1_data_65C0C = 0x40006d7c;
s32 lbl_1_data_65C10 = 0x40006f3c;
s32 lbl_1_data_65C14 = 0x40006f84;
s32 lbl_1_data_65C18 = 0x40027e90;
void *lbl_1_data_65C1C[63] = {
    0, 0, (void *)VoiceTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)VoiceTeamMenu_Release, (void *)VoiceTeamMenu_Init, (void *)Screen_AreFilesReady, (void *)VoiceTeamMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoiceTeamMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VoiceTeamMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)VoiceTeamMenu_UpdateHidden, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoiceTeamMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)VoiceTeamMenu_ReturnFromVoiceMenu, (void *)Screen_IsEnterOver, (void *)VoiceTeamMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoiceTeamMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)VoiceTeamMenu_LoadPlayers,
    (void *)VoiceTeamMenu_BuildButton, (void *)VoiceTeamMenu_Confirm, (void *)VoiceTeamMenu_ApplyVoices, (void *)VoiceTeamMenu_DiscardVoices, (void *)VoiceTeamMenu_ShowPlayerCard
};
void *lbl_1_data_65D18[3] = { 0, 0, (void *)VoiceChoiceList_Destroy };
void *lbl_1_data_65D24[3] = { 0, 0, (void *)PlayerPointerList_Destroy };
void *lbl_1_data_65D30[9] = {
    0, 0, (void *)LeagueRoster_FindRotation, (void *)LeagueTeamRoster_Destroy, (void *)LeagueRoster_GetPlayerId,
    (void *)fn_1_107B9C, (void *)LeagueRoster_GetSlot, (void *)fn_1_107BC0, (void *)LeagueRoster_Refresh
};
void *lbl_1_data_65D54[3] = { 0, 0, (void *)VoiceChoiceList_DestroyBase };
void *lbl_1_data_65D60[3] = { 0, 0, (void *)VoiceChoiceList_DestroyBlock };
void *lbl_1_data_65D6C[3] = { 0, 0, (void *)PlayerPointerList_DestroyBase };
void *lbl_1_data_65D78[4] = { 0, 0, (void *)PlayerPointerList_DestroyBlock, 0 };
