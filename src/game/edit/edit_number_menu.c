/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"


#pragma cplusplus on
extern "C" {
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
}
#pragma cplusplus reset
#pragma cplusplus on
class VArg4F9190 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void Memory_DeleteArray(void *);
extern void *Memory_NewArray(u32);
extern u8 fn_1_2B5940(void *);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_143368[];
extern void *PlayerTable_GetById(u16);
void *UsedNumberList_Create(void *);
s32 *UsedNumberList_FindEntry(void *, u32);
typedef struct Pair5020F4 { s32 a; u8 b; u8 pad; u16 c; } Pair5020F4;
void *EditNumberMenu_Create(void *);
void *EditSession_Get(void);
extern void *lbl_1_data_143394[];
extern void ScreenBase_UpdateDone(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateEnter(void *);
extern void Player_Destroy(void *, int);
extern u32 Player_GetVoiceKey(void *);
#pragma cplusplus on
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
extern int UsedNumberList_Add(void *arg0, void *arg1);
extern s32 *fn_1_501FDC(void *arg0, u32 arg1);
extern int fn_1_501FE0(int *arg0);
#pragma cplusplus on
class VCls501FE8 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
extern "C" void MenuScreen_Build(void *);
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_10C98(void *, s32);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void fn_1_E4D1C(void *);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
extern s32 Player_GetDayGameTrait(void *arg0);
extern void *Memory_New(u32);


extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void *Screen_CreatePanel(s32, s32);
extern void Panel_SetPalette(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Task_Start(void *, void *, s32);
extern s8 Player_HasBattlerTrait(void *);
extern s8 Player_HasPokerFaceTrait(void *);
extern void *EditTraitMenu_Create(void *);
extern u8 lbl_1_data_143678[224];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *Player_Create(void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;


u8 Player_GetBasesLoadedTrait(void *arg0);
s8 Player_GetBuntTrait(void *arg0);
s8 EditTraitMenu_HasPullHitter(void *arg0);
s8 Player_HasPoorSetPositionTrait(void *arg0);
s8 Player_GetPinchPitchingTrait(void *arg0);
s8 Player_GetHeavyBallTrait(void *arg0);
u8 Player_GetMainPosition();
void *Screen_GetLayer(void *, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound();
void Sound_PlayEffect(void *, s32);
void Player_SetPopularPitcherTrait(void *arg0, s8 arg1);
void Player_SetPopularBatterTrait(void *arg0, s8 arg1);
s8 Player_HasPopularPitcherTrait(void *arg0);
s8 Player_HasPopularBatterTrait(void *arg0);
s8 Player_GetCatcherTrait(void *arg0);
unsigned char Player_HasHeadfirstSlideTrait(void *arg0);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;


extern void fn_1_17308(void *);
extern void *Scene_GetManager(void);
extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern void __destroy_arr(void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma dont_inline on

void PlayerPlate_SetMarkVisible(u8 *);

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern void *FileData_GetAddress(int, void *);


extern void Memory_DeleteArray(void *);
#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);


#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Memory_NewArray(u32);


#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *p, int f);

#pragma cplusplus reset


#pragma optimize_for_size on


extern void Scene_SetFiles(void *, void *, s32);
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
void MenuScreen_Refresh(void *);


#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountTeamPlayers(u8);
extern u16 Player_GetId(void *);


#pragma cplusplus on

extern "C" void *Engine_GetFiles(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetRoot();

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void *);
extern "C" void fn_1_17308(void *);


#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset


extern void *Memory_NewInHeap(s32, s32);

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)


extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void *Engine_GetSound();
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *obj, int flag);
static inline void SafeDelete502128(VObj502128 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset


extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_lifetimes off
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void Player_Copy(void *, void *);
extern s32 fn_1_1310C(void *);


extern void Player_Copy(void *, void *);
extern u16 Player_GetPitchingForm(void *);
extern u16 Player_GetBattingForm(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


void MenuScreen_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *Picture_Create(void *);
void Picture_Destroy(void *, s32);

extern u16 Player_GetUniformNumber(void *);
extern void NumberText_SetUniformNumber(void *, u16, s32);
extern u8 Player_GetRecordTeam(void *);
extern u16 Roster_GetSlotPlayerId(void *);
extern void Player_Pack(void *, void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 Roster_GetTeamSlot(u8, s32);

extern void Screen_Update(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void Sound_PlayEffect(void *, s32);
extern u16 Player_GetBattingForm(void *);
extern u16 Player_GetPitchingForm(void *);


#pragma opt_common_subs reset

extern u16 Player_GetPitchingForm(void *);


extern s32 Roster_CountTeamPlayers(u8);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);

/* Creates the screen that changes the uniform number of a player. */
void *EditNumberMenu_New(void *arg0) {
    void *p = Memory_New(0x5910);
    if (p != 0) {
        p = EditNumberMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_14328C[];
/* Prepares the screen that changes the uniform number of a player. */
void * EditNumberMenu_Create(void * o_) {
    void *EditNumberMenu_DestroyList(register void *arg0, register int arg1);
    void *EditNumberMenu_CreateList(void *arg0);
    u8 * o = (u8 *)o_;
#define W(off) (*(s32 *)(o + (off)))
    MenuScreen_Create(o);
    *(void **)o = ((u8 *)lbl_1_data_14328C);
    __construct_array(o + 0x2A00, Picture_Create, Picture_Destroy, 0x100, 0x10);
    __construct_array(o + 0x3A00, Picture_Create, Picture_Destroy, 0x100, 7);
    __construct_array(o + 0x4100, Picture_Create, Picture_Destroy, 0x100, 0xE);
    Picture_Create(o + 0x4F00);
    __construct_array(o + 0x5000, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(o + 0x5200);
    __construct_array(o + 0x5300, EditNumberMenu_CreateList, EditNumberMenu_DestroyList, 0x220, 2);
    Player_Create(o + 0x5828);
    W(0x29EC) = 0;
    W(0x29E4) = 0;
    W(0x29F0) = 0;
    W(0x29E8) = 0;
    W(0x29DC) = 0;
    W(0x29E0) = 0;
    W(0x293C) = 0;
    W(0x2940) = 0;
    W(0x2944) = 0;
    W(0x2948) = 0;
    W(0x294C) = 0;
    W(0x2950) = 0;
    W(0x2954) = 0;
    W(0x2998) = 0;
    W(0x2958) = 0;
    W(0x299C) = 0;
    W(0x295C) = 0;
    W(0x29A0) = 0;
    W(0x2960) = 0;
    W(0x29A4) = 0;
    W(0x2964) = 0;
    W(0x29A8) = 0;
    W(0x2968) = 0;
    W(0x29AC) = 0;
    W(0x296C) = 0;
    W(0x29B0) = 0;
    W(0x2970) = 0;
    W(0x29B4) = 0;
    W(0x2974) = 0;
    W(0x29B8) = 0;
    W(0x2978) = 0;
    W(0x29BC) = 0;
    W(0x297C) = 0;
    W(0x29C0) = 0;
    W(0x2980) = 0;
    W(0x29C4) = 0;
    W(0x2984) = 0;
    W(0x29C8) = 0;
    W(0x2988) = 0;
    W(0x29CC) = 0;
    W(0x298C) = 0;
    W(0x29D0) = 0;
    W(0x2990) = 0;
    W(0x29D4) = 0;
    W(0x2938) = 0;
    W(0x5760) = 0;
    W(0x2994) = 0;
    W(0x29D8) = 0;
    W(0x5740) = 0;
    W(0x5744) = 0;
    W(0x5748) = 0;
    W(0x574C) = 0;
    W(0x5750) = 0;
    W(0x5754) = 0;
    W(0x5758) = 0;
    W(0x575C) = 0;
    W(0x5764) = 0;
    W(0x5768) = 0;
    W(0x576C) = 0;
    W(0x5770) = 0;
    *(s16 *)(o + 0x5774) = 0;
    return o;
}


/* Prepares one of the two lists of numbers in use: major league squad and minors. */
void *EditNumberMenu_CreateList(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x21C) = (u32)((u8 *)lbl_1_data_143368);
    UsedNumberList_Create(arg0);
    return arg0;
}

void *UsedNumberList_Destroy(void *, int);
/* Frees one of the two lists of numbers in use. */
void *EditNumberMenu_DestroyList(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        UsedNumberList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
/* a player of the team in one of the two lists */
struct Entry_4FF6E8 {
    void *player;
    u8 other;
    u16 number;
};
struct NumberScreen_4FF6E8 {
    u8 base[0x2938];
    void *picture;
    void *numberPanel;
    void *teamPanel;
    void *usedPanel;
    void *rosterPanel;
    void **usedNumbers;
    u8 (*usedTexts)[0x100];
    void *rowNumbers[16];
    void *cursor;
    void *rowNames[16];
    void *bar;
    void *numbers[2];
    void *leftButton;
    void *rightButton;
    void *upArrow;
    void *downArrow;
    u8 pad29F4[0xC];
    u8 rowTexts[16][0x100];
    u8 labels[7][0x100];
    u8 headings[14][0x100];
    u8 title[0x100];
    u8 buttons[2][0x100];
    u8 digitMark[0x100];
    u8 lists[2][0x220];
    s32 team;
    s32 page;
    s32 mode;
    s32 digit;
    s32 top;
    s32 lastTop;
    s32 rows;
    s32 usedCount;
    s32 *used;
    s32 frame;
    s32 phase;
    s32 state;
    s32 shownState;
    u16 number;
    u8 pad5776[2];
    u8 current[0xB0];
    u8 player[0xE4];
};
class Screen4FF9D0 { public: virtual ~Screen4FF9D0(); };
extern "C" {
void Player_Destroy(void *, int);
void *EditNumberMenu_DestroyList(register void *arg0, register int arg1);
void MenuScreen_Destroy(void *p, int f);
void Picture_Destroy(void *, s32);
void Memory_DeleteArray(void *);
void __destroy_arr(void *, void *, s32, s32);
void __destroy_new_array(void *, void *);
}
/* closes the uniform number screen */
extern "C" void *EditNumberMenu_Destroy(NumberScreen_4FF6E8 *self, int flag) {
    NumberScreen_4FF6E8 *row;

    if (self != 0) {
        *(void **)self = ((u8 *)lbl_1_data_14328C);
        if (self->upArrow != 0) {
            delete (Screen4FF9D0 *)self->upArrow;
            self->upArrow = 0;
        }
        if (self->downArrow != 0) {
            delete (Screen4FF9D0 *)self->downArrow;
            self->downArrow = 0;
        }
        if (self->leftButton != 0) {
            delete (Screen4FF9D0 *)self->leftButton;
            self->leftButton = 0;
        }
        if (self->rightButton != 0) {
            delete (Screen4FF9D0 *)self->rightButton;
            self->rightButton = 0;
        }
        s32 offset, i, none;
        for (i = 0, offset = 0, none = 0; i < 2; i++, offset += 4) {
            row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
            if (row->numbers[0] != 0) {
                delete (Screen4FF9D0 *)row->numbers[0];
                row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
                row->numbers[0] = (void *)none;
            }
        }
        for (s32 i = 0, offset = 0, none = 0; i < 4; i++, offset += 4) {
            row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
            if (row->numberPanel != 0) {
                delete (Screen4FF9D0 *)row->numberPanel;
                row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
                row->numberPanel = (void *)none;
            }
        }
        for (s32 i = 0, offset = 0, none = 0; i < self->usedCount; offset += 4, i++) {
            if (*(void **)((u8 *)self->usedNumbers + offset) != 0) {
                delete *(Screen4FF9D0 **)((u8 *)self->usedNumbers + offset);
                *(void **)((u8 *)self->usedNumbers + offset) = (void *)none;
            }
        }
        if (self->usedNumbers != 0) {
            Memory_DeleteArray(self->usedNumbers);
            self->usedNumbers = 0;
        }
        if (self->usedTexts != 0) {
            __destroy_new_array(self->usedTexts, (void *)Picture_Destroy);
            self->usedTexts = 0;
        }
        for (s32 i = 0, offset = 0, none = 0; i < 16; i++, offset += 4) {
            row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
            if (row->rowNumbers[0] != 0) {
                delete (Screen4FF9D0 *)row->rowNumbers[0];
                row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
                row->rowNumbers[0] = (void *)none;
            }
            if (row->rowNames[0] != 0) {
                delete (Screen4FF9D0 *)row->rowNames[0];
                row = (NumberScreen_4FF6E8 *)((u8 *)self + offset);
                row->rowNames[0] = (void *)none;
            }
        }
        if (self->picture != 0) {
            delete (Screen4FF9D0 *)self->picture;
            self->picture = 0;
        }
        if (self->used != 0) {
            Memory_DeleteArray(self->used);
            self->used = 0;
        }
        if (self->cursor != 0) {
            delete (Screen4FF9D0 *)self->cursor;
            self->cursor = 0;
        }
        Player_Destroy(self->player, -1);
        __destroy_arr(self->lists, (void *)EditNumberMenu_DestroyList, 0x220, 2);
        Picture_Destroy(self->digitMark, -1);
        __destroy_arr(self->buttons, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(self->title, -1);
        __destroy_arr(self->headings, (void *)Picture_Destroy, 0x100, 14);
        __destroy_arr(self->labels, (void *)Picture_Destroy, 0x100, 7);
        __destroy_arr(self->rowTexts, (void *)Picture_Destroy, 0x100, 16);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


/* the files the uniform number screen needs, ended by 0 */
const s32 fileIds_4FF6E8[9] = { 0x1F, 0x647, 0x29F, 0x7BF, 0x689, 0xBAD, 0x29, 0xADF, 0 };
/* Tells whether the files of the uniform number screen are loaded. */
void EditNumberMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)fileIds_4FF6E8);
}

/* Asks for the files of the uniform number screen. */
void EditNumberMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)fileIds_4FF6E8, 1);
    Screen_SetState(arg0, 2);
}
/* the uniform number screen: places on the screen, button texts, list headings (batters, pitchers) and labels */
s32 placeIds_4FF6E8[33] = {
    0x400001BC, 0x40000130, 0x40000134, 0x40000138, 0x4000013C, 0x40000140, 0x40000144, 0x40000148, 0x4000014C, 0x40000188, 0x40000180,
    0x40000184, 0x4000017C, 0x40000174, 0x40000178, 0x40000168, 0x4000016C, 0x40000170, 0x4000019C, 0x400001A0, 0x40000158, 0x40000164,
    0x400001B8, 0x400001B4, 0x400001B0, 0x4000018C, 0x40000190, 0x40000194, 0x40000198, 0x400001C0, 0x400001C4, 0x400001C8, 0x400001CC
};
s32 buttonIds_4FF6E8[2] = { 0x40008FBC, 0x40009004 };
s32 headingIds_4FF6E8[2][14] = {
    { 0x400011A8, 0x400011F0, 0x40001238, 0x400012AC, 0x400012F4, 0x4000133C, 0x40001384, 0x400013CC, 0x40001414, 0x4000145C, 0x400014A4, 0x400014EC, 0x40001534, 0x4000113C },
    { 0x4000169C, 0x400016E4, 0x4000172C, 0x400017A0, 0x400017E8, 0x40001830, 0x40001878, 0x400018C0, 0x40001908, 0x40001950, 0x40001998, 0x400019E0, 0x40001A28, 0x40001630 }
};
s32 titleIds_4FF6E8[2] = { 0x400015C4, 0x40001AB8 };
s32 labelIds_4FF6E8[9] = { 0x40000EB4, 0x40000DAC, 0x40000D64, 0x40000E3C, 0x400010D0, 0x40001064, 0x40000DF4, 0x40000FF8, 0x40001B24 };
#pragma cplusplus on
struct Screen_4FF6E8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Scene_4FF6E8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" {
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
u16 PackedPlayer_GetId(void *);
u16 PackedPlayer_GetUniformNumber(void *);
u8 Roster_GetSlotLevel(void *);
int fn_1_500EE4(void *);
int fn_1_500EE8(void *, void *);
s32 Team_CountRetiredNumbers(s32);
void Team_GetRetiredNumbers(s32, s32 *);
void *CursorFrame_New(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void fn_1_A433C(void *, u16);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *__construct_new_array(void *, void *, void *, s32, s32);
s32 Input_IsWiiRemote(s32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *PlayerPlate_New(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void EditNumberMenu_DrawPage(u8 *);
void EditNumberMenu_DrawList(u8 *);
void EditNumberMenu_DrawCursor(u8 *);
}
#pragma cplusplus on
/* Builds the number screen: the numbers of the team, major league squad and minors apart, and the retired ones. */
extern "C" void EditNumberMenu_Build(NumberScreen_4FF6E8 *self) {
    s32 i4;
    void *member2;
    void *member1;
    s16 first;
    u8 (*texts)[0x100];
    s16 stepX7;
    s16 stepX5;
    s16 stepY7;
    s16 stepY5;
    s32 row;
    s32 used;
    s16 x7;
    s16 y7;
    s16 *pos;
    s32 count2;
    s32 team;
    s16 width;
    s16 numberY5;
    s16 numberX7;
    s16 numberX5;
    s32 i3;
    s16 y5;
    s16 height;
    s32 col5;
    s32 col7;
    s16 x5;
    s32 i5;
    s16 numberY7;
    Entry_4FF6E8 entry;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Scene_4FF6E8 *)self)->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    Player_Copy(self->player, (u8 *)EditSession_Get() + 0x24);
    self->team = Player_GetRecordTeam(self->player);
    self->page = 0;
    self->mode = 2;
    self->shownState = -2;
    self->state = -2;
    fn_1_500EE4(self->lists[0]);
    fn_1_500EE4(self->lists[1]);
    if (self->team >= 1 && self->team <= 30) {
        for (i5 = 0; i5 < 40; i5++) {
            member1 = (void *)Roster_GetTeamSlot(self->team, (s16)i5);
            if (Roster_GetSlotPlayerId(member1) != 0) {
                entry.player = PlayerTable_GetById(Roster_GetSlotPlayerId(member1));
                entry.other = PackedPlayer_GetId(entry.player) != Player_GetId(self->player);
                entry.number = PackedPlayer_GetUniformNumber(entry.player);
                if (entry.other == 0) {
                    Player_Pack(self->current, self->player);
                    entry.player = self->current;
                    entry.number = PackedPlayer_GetUniformNumber(entry.player);
                }
                if (Roster_GetSlotLevel(member1) == 2) {
                    fn_1_500EE8(self->lists[1], &entry);
                } else {
                    fn_1_500EE8(self->lists[0], &entry);
                }
            }
        }
    } else {
        self->team = 0;
        count2 = Roster_CountTeamPlayers(0);
        for (i3 = 0; i3 < count2; i3++) {
            member2 = (void *)Roster_GetTeamSlot(self->team, (s16)i3);
            if (Roster_GetSlotPlayerId(member2) != 0) {
                entry.player = PlayerTable_GetById(Roster_GetSlotPlayerId(member2));
                entry.other = PackedPlayer_GetId(entry.player) != Player_GetId(self->player);
                entry.number = PackedPlayer_GetUniformNumber(entry.player);
                if (entry.other == 0) {
                    Player_Pack(self->current, self->player);
                    entry.player = self->current;
                    entry.number = PackedPlayer_GetUniformNumber(entry.player);
                }
                fn_1_500EE8(self->lists[0], &entry);
            }
        }
    }
    self->top = 0;
    {
        team = self->team;
        if (team == 0) {
            team = 0x92;
        }
        self->usedCount = Team_CountRetiredNumbers(team);
        self->used = (s32 *)Memory_NewArray(self->usedCount * 4);
        Team_GetRetiredNumbers(team, self->used);
    }
    self->numberPanel = Screen_CreatePanel((s32)Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->numberPanel, 0);
    Panel_SetPalette(self->numberPanel, 4);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[2]);
    width = pos[0];
    height = pos[1];
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[1]);
    Pane_SetPosXY(self->numberPanel, pos[0], pos[1]);
    width -= pos[0];
    height -= pos[1];
    ((Screen_4FF6E8 *)self->numberPanel)->vf3C(width, height);
    self->teamPanel = Screen_CreatePanel((s32)Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->teamPanel, 0);
    Panel_SetPalette(self->teamPanel, 4);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[4]);
    width = pos[0];
    height = pos[1];
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[3]);
    Pane_SetPosXY(self->teamPanel, pos[0], pos[1]);
    width -= pos[0];
    height -= pos[1];
    ((Screen_4FF6E8 *)self->teamPanel)->vf3C(width, height);
    for (i3 = 0; i3 < 2; i3++) {
        Pane_SetRoot(self->buttons[i3], 0);
        Picture_Load(self->buttons[i3], 0x29, buttonIds_4FF6E8[i3]);
        Screen_AttachNode(self->buttons[i3], Screen_GetLayer(self, 7));
    }
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[7]);
    Pane_SetPosXY(self->buttons[0], pos[0], pos[1]);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[8]);
    Pane_SetPosXY(self->buttons[1], pos[0], pos[1]);
    for (i4 = 1; i4 < 6; i4++) {
        if (labelIds_4FF6E8[i4] != 0) {
            Pane_SetRoot(self->labels[i4], 0);
            Picture_Load(self->labels[i4], 0xBAD, labelIds_4FF6E8[i4]);
            Screen_AttachNode(self->labels[i4], Screen_GetLayer(self, 7));
        }
    }
    self->cursor = CursorFrame_New(Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->cursor, 0);
    Pane_SetRoot(self->labels[0], 0);
    Picture_Load(self->labels[0], 0xBAD, labelIds_4FF6E8[0]);
    Screen_AttachNode(self->labels[0], Screen_GetLayer(self, 7));
    self->numbers[0] = NumberText_Create(Screen_GetLayer(self, 7), 0, 0x10);
    Pane_SetRoot(self->numbers[0], 0);
    NumberText_SetAlign(self->numbers[0], 1);
    fn_1_A433C(self->numbers[0], 0x14);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[20]);
    Pane_SetPosXY(self->numbers[0], pos[0], pos[1]);
    NumberText_SetUniformNumber(self->numbers[0], Player_GetUniformNumber(self->player), 0);
    self->numbers[1] = NumberText_Create(Screen_GetLayer(self, 7), 4, 0x10);
    Pane_SetRoot(self->numbers[1], 0);
    NumberText_SetAlign(self->numbers[1], 1);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[21]);
    Pane_SetPosXY(self->numbers[1], pos[0], pos[1]);
    NumberText_SetUniformNumber(self->numbers[1], Player_GetUniformNumber(self->player), 0);
    Pane_SetRoot(self->digitMark, 0);
    Picture_Load(self->digitMark, 0xBAD, labelIds_4FF6E8[8]);
    Screen_AttachNode(self->digitMark, Screen_GetLayer(self, 7));
    ((Screen_4FF6E8 *)self->digitMark)->vf10(0);
    self->picture = HelpBox_New(Screen_GetLayer(self, 6), 0x100, 0x30);
    Pane_SetRoot(self->picture, 0);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[0]);
    Pane_SetPosXY(self->picture, pos[0], pos[1]);
    HelpBox_SetLines(self->picture, 1);
    self->usedPanel = Screen_CreatePanel((s32)Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(self->usedPanel, 0);
    Panel_SetPalette(self->usedPanel, 5);
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[6]);
    width = pos[0];
    height = pos[1];
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[5]);
    Pane_SetPosXY(self->usedPanel, pos[0], pos[1]);
    width -= pos[0];
    height -= pos[1];
    ((Screen_4FF6E8 *)self->usedPanel)->vf3C(width, height);
    Pane_SetRoot(self->labels[6], 0);
    Picture_Load(self->labels[6], 0xBAD, labelIds_4FF6E8[6]);
    Screen_AttachNode(self->labels[6], Screen_GetLayer(self, 2));
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[12]);
    numberX5 = pos[0];
    numberY5 = pos[1];
    stepX5 = Layout_GetPlace(0xBAD, placeIds_4FF6E8[11])[0];
    stepY5 = Layout_GetPlace(0xBAD, placeIds_4FF6E8[9])[1];
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[10]);
    first = pos[0];
    y5 = pos[1];
    x5 = first;
    stepX5 -= first;
    stepY5 -= y5;
    self->usedNumbers = (void **)Memory_NewArray(self->usedCount * 4);
    self->usedTexts = (u8 (*)[0x100])__construct_new_array(Memory_NewArray(self->usedCount * 0x100 + 0x10), (void *)Picture_Create, (void *)Picture_Destroy, 0x100, self->usedCount);
    col5 = 0;
    for (used = 0; used < self->usedCount; used++) {
        Pane_SetRoot(self->usedTexts[used], 0);
        Picture_Load(self->usedTexts[used], 0xBAD, labelIds_4FF6E8[7]);
        Pane_SetPosXY(self->usedTexts[used], x5, y5);
        Screen_AttachNode(self->usedTexts[used], Screen_GetLayer(self, 2));
        self->usedNumbers[used] = NumberText_Create(self->usedTexts[used], 2, 0x10);
        Pane_SetRoot(self->usedNumbers[used], 0);
        NumberText_SetAlign(self->usedNumbers[used], 2);
        NumberText_SetUniformNumber(self->usedNumbers[used], self->used[used], 0);
        Pane_SetPosXY(self->usedNumbers[used], numberX5, numberY5);
        col5++;
        if (col5 >= 4) {
            x5 = first;
            y5 += stepY5;
            col5 = 0;
        } else {
            x5 += stepX5;
        }
    }
    if (self->team == 0) {
        self->rosterPanel = Screen_CreatePanel((s32)Screen_GetLayer(self, 3), 0);
        Pane_SetRoot(self->rosterPanel, 0);
        Panel_SetPalette(self->rosterPanel, 0);
        Pane_SetPosXY(self->rosterPanel, 11.0f, 106.0f);
        ((Screen_4FF6E8 *)self->rosterPanel)->vf3C(317.0f, 241.0f);
        self->rightButton = 0;
        self->leftButton = 0;
        self->downArrow = 0;
        self->upArrow = 0;
    } else {
        self->rosterPanel = 0;
        for (team = 0; team < 14; team++) {
            Pane_SetRoot(self->headings[team], 0);
            Screen_AttachNode(self->headings[team], Screen_GetLayer(self, 3));
        }
        Pane_SetRoot(self->title, 0);
        Screen_AttachNode(self->title, Screen_GetLayer(self, 3));
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[29]);
        } else {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[25]);
        }
        self->leftButton = ButtonPicture_New(Screen_GetLayer(self, 3));
        Pane_SetRoot(self->leftButton, 0);
        Pane_SetPosXY(self->leftButton, pos[0], pos[1]);
        ButtonPicture_SetButton(self->leftButton, 4, 0);
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[30]);
        } else {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[26]);
        }
        self->rightButton = ButtonPicture_New(Screen_GetLayer(self, 3));
        Pane_SetRoot(self->rightButton, 0);
        Pane_SetPosXY(self->rightButton, pos[0], pos[1]);
        ButtonPicture_SetButton(self->rightButton, 5, 0);
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[31]);
        } else {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[27]);
        }
        self->upArrow = Screen_CreateButtonIcon(Screen_GetLayer(self, 3), 0);
        Pane_SetRoot(self->upArrow, 0);
        Pane_SetPosXY(self->upArrow, pos[0], pos[1]);
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[32]);
        } else {
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[28]);
        }
        self->downArrow = Screen_CreateButtonIcon(Screen_GetLayer(self, 3), 1);
        Pane_SetRoot(self->downArrow, 0);
        Pane_SetPosXY(self->downArrow, pos[0], pos[1]);
    }
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[12]);
    numberX7 = pos[0];
    numberY7 = pos[1];
    stepX7 = Layout_GetPlace(0xBAD, placeIds_4FF6E8[14])[0];
    stepY7 = Layout_GetPlace(0xBAD, placeIds_4FF6E8[17])[1];
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[13]);
    first = pos[0];
    y7 = pos[1];
    x7 = first;
    stepX7 -= first;
    stepY7 -= y7;
    col7 = 0;
    texts = self->rowTexts;
    for (row = 0; row < 16; row++) {
        Pane_SetRoot(texts[row], 0);
        Picture_Load(texts[row], 0xBAD, labelIds_4FF6E8[7]);
        Pane_SetPosXY(texts[row], x7, y7);
        Screen_AttachNode(texts[row], Screen_GetLayer(self, 3));
        self->rowNumbers[row] = NumberText_Create(texts[row], 2, 0x10);
        Pane_SetRoot(self->rowNumbers[row], 0);
        NumberText_SetAlign(self->rowNumbers[row], 2);
        Pane_SetPosXY(self->rowNumbers[row], numberX7, numberY7);
        col7++;
        if (col7 >= 2) {
            x7 = first;
            y7 += stepY7;
            col7 = 0;
        } else {
            x7 += stepX7;
        }
    }
    width = Layout_GetPlace(0xBAD, placeIds_4FF6E8[15])[0];
    width -= Layout_GetPlace(0xBAD, placeIds_4FF6E8[13])[0];
    for (i5 = 0; i5 < 16; i5++) {
        self->rowNames[i5] = PlayerPlate_New(texts[i5], 1);
        Pane_SetRoot(self->rowNames[i5], 0);
        Pane_SetPosXY(self->rowNames[i5], width, 0.0f);
    }
    height = Layout_GetPlace(0xBAD, placeIds_4FF6E8[19])[1];
    pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[18]);
    height -= pos[1];
    self->bar = ScrollBar_Add(self, Screen_GetLayer(self, 3), 8, 8, 7, height, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    ScrollBar_SetPos(self->bar, pos[0], pos[1]);
    EditNumberMenu_DrawPage((u8 *)self);
    EditNumberMenu_DrawList((u8 *)self);
    EditNumberMenu_DrawCursor((u8 *)self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset
#pragma cplusplus reset


int fn_1_500EE4(void *arg0) {
    return UsedNumberList_Empty(arg0);
}
#pragma cplusplus on
struct Color_4FF6E8 {
    f32 r, g, b, a;
} __attribute__((aligned(16)));
extern "C" {
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
u16 EditNumberMenu_StepDigit(void *, s32, s32, s32);
void EditNumberMenu_CheckNumber(u8 *, u32);
int fn_1_50188C(int *);
s32 *fn_1_501890(void *, u32);
void Player_SetUniformNumber(void *, u16);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
f64 Math_SinOfFrame(s32);
void Node_SetColor(void *, void *);
void *Text_GetSeasonText(s32, s32);
void HelpBox_SetText(void *, void *);
}
/* the player presses a button on the uniform number screen: change of list, of number, digit by digit, and the message about it */
#pragma fp_contract off
/* One frame of the number screen: changes the number digit by digit and tells if it is free, in use or retired. */
extern "C" void EditNumberMenu_Update(void *arg0) {
    NumberScreen_4FF6E8 *self = (NumberScreen_4FF6E8 *)arg0;
    s32 i;

    Screen_Update(self);
    if (Input_IsNextTabPressed(0) != 0) {
        if (self->team != 0 && self->page == 0) {
            self->page = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            EditNumberMenu_DrawPage((u8 *)self);
            EditNumberMenu_DrawList((u8 *)self);
        }
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (self->team != 0 && self->page != 0) {
            self->page = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            EditNumberMenu_DrawPage((u8 *)self);
            EditNumberMenu_DrawList((u8 *)self);
        }
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->mode < 3) {
            if (self->rows > 7) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
            if (--self->top < 0) {
                self->top = self->lastTop;
            }
            EditNumberMenu_DrawList((u8 *)self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->number = EditNumberMenu_StepDigit(self, self->digit, 1, self->number);
            NumberText_SetUniformNumber(self->numbers[1], self->number, 0);
        }
        EditNumberMenu_CheckNumber((u8 *)self, self->number);
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->mode < 3) {
            if (self->rows > 7) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
            if (++self->top > self->lastTop) {
                self->top = 0;
            }
            EditNumberMenu_DrawList((u8 *)self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->number = EditNumberMenu_StepDigit(self, self->digit, -1, self->number);
            NumberText_SetUniformNumber(self->numbers[1], self->number, 0);
        }
        EditNumberMenu_CheckNumber((u8 *)self, self->number);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->mode < 3) {
            if (++self->mode >= 3) {
                self->mode = 0;
            }
            EditNumberMenu_DrawCursor((u8 *)self);
        } else {
            s32 place;
            s16 *pos;
            if (--self->digit < 0) {
                self->digit = 2;
            }
            place = self->digit + 22;
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[place]);
            Pane_SetPosXY(self->digitMark, pos[0], pos[1]);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->mode < 3) {
            if (--self->mode < 0) {
                self->mode = 2;
            }
            EditNumberMenu_DrawCursor((u8 *)self);
        } else {
            s32 place;
            s16 *pos;
            if (++self->digit > 2) {
                self->digit = 0;
            }
            place = self->digit + 22;
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[place]);
            Pane_SetPosXY(self->digitMark, pos[0], pos[1]);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
        ((Scene_4FF6E8 *)self)->vf64();
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        switch (self->mode) {
        case 0: {
            u16 number = Player_GetUniformNumber(self->player);
            Player_SetUniformNumber((u8 *)EditSession_Get() + 0x24, number);
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 1: {
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 2: {
            s16 *pos;
            self->mode = 3;
            self->digit = 0;
            ((Screen_4FF6E8 *)self->digitMark)->vf10(1);
            pos = Layout_GetPlace(0xBAD, placeIds_4FF6E8[22]);
            Pane_SetPosXY(self->digitMark, pos[0], pos[1]);
            self->phase = 0;
            self->frame = 0;
            self->number = Player_GetUniformNumber(self->player);
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        default: {
            self->mode = 2;
            ((Screen_4FF6E8 *)self->digitMark)->vf10(0);
            Player_SetUniformNumber(self->player, self->number);
            self->state = 0;
            for (i = fn_1_50188C((int *)self->lists[0]) - 1; i >= 0; i--) {
                if (PackedPlayer_GetId(((Entry_4FF6E8 *)fn_1_501890(self->lists[0], i))->player) == Player_GetId(self->player)) {
                    ((Entry_4FF6E8 *)fn_1_501890(self->lists[0], i))->number = Player_GetUniformNumber(self->player);
                } else if (((Entry_4FF6E8 *)fn_1_501890(self->lists[0], i))->number == Player_GetUniformNumber(self->player)) {
                    self->state = 3;
                }
            }
            for (i = fn_1_50188C((int *)self->lists[1]) - 1; i >= 0; i--) {
                if (PackedPlayer_GetId(((Entry_4FF6E8 *)fn_1_501890(self->lists[1], i))->player) == Player_GetId(self->player)) {
                    ((Entry_4FF6E8 *)fn_1_501890(self->lists[1], i))->number = Player_GetUniformNumber(self->player);
                } else if (((Entry_4FF6E8 *)fn_1_501890(self->lists[1], i))->number == Player_GetUniformNumber(self->player)) {
                    self->state = 3;
                }
            }
            for (i = self->usedCount - 1; i >= 0; i--) {
                s32 digits = (Player_GetUniformNumber(self->player) >> 10) & 3;
                s32 value = Player_GetUniformNumber(self->player) & 0x3FF;
                if (digits <= 1 || (digits == 2 && value >= 10) || (digits == 3 && value >= 100)) {
                    if (value == self->used[i]) {
                        self->state = 2;
                        break;
                    }
                }
            }
            EditNumberMenu_DrawList((u8 *)self);
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        switch (self->mode) {
        case 0: {
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 1: {
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 2: {
            self->mode = 1;
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        default: {
            self->mode = 2;
            ((Screen_4FF6E8 *)self->digitMark)->vf10(0);
            NumberText_SetUniformNumber(self->numbers[1], Player_GetUniformNumber(self->player), 0);
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        }
    }

    if (self->mode >= 3) {
        Color_4FF6E8 color;
        Math_SetFourFloats(&color, 1.0f, 1.0f, 0.0f, 0.5f);
        color.g = 0.75 + 0.25 * Math_SinOfFrame(self->phase);
        if (self->frame % 2 == 0) {
            self->phase++;
        }
        self->frame++;
        Node_SetColor(self->digitMark, &color);
    }
    if (self->state <= 1) {
        if (self->mode == 3) {
            self->state = 1;
        } else if (self->mode == 1) {
            self->state = -1;
        } else {
            self->state = 0;
        }
    }
    if (self->shownState != self->state) {
        self->shownState = self->state;
        switch (self->state) {
        case 0:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 0));
            break;
        case 1:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 5));
            break;
        case 2:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 4));
            break;
        case 3:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 3));
            break;
        default:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 1));
            break;
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


int fn_1_500EE8(void *arg0, void *arg1) { return UsedNumberList_Add(arg0, arg1); }

int fn_1_50188C(int *arg0) { return fn_1_501FE0(arg0); }

s32 *fn_1_501890(void *arg0, u32 arg1) { return fn_1_501FDC(arg0, arg1); }
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma function_align 4
/* Looks whether a number is used by another player of the team or retired by the club. */
void EditNumberMenu_CheckNumber(u8 *arg0, u32 arg1) {
    s32 j;
    s32 i;
    s32 n;
    s32 hi;
    s32 lo;
    *(s32 *)(arg0 + 0x576C) = 0;
    for (i = 0; i < 2; i++) {
        for (j = fn_1_50188C((int *)(arg0 + 0x5300)) - 1; j >= 0; j--) {
            if (arg1 == *(u16 *)((u8 *)fn_1_501890(arg0 + 0x5300, j) + 6)) {
                *(s32 *)(arg0 + 0x576C) = 3;
            }
        }
    }
    hi = (arg1 >> 10) & 3;
    lo = arg1 & 0x3FF;
    for (n = *(s32 *)(arg0 + 0x575C) - 1; n >= 0; n--) {
        if (hi <= 1 || (hi == 2 && lo >= 10) || (hi == 3 && lo >= 100)) {
            if (lo == (*(s32 **)(arg0 + 0x5760))[n]) {
                *(s32 *)(arg0 + 0x576C) = 2;
                break;
            }
        }
    }
}
#pragma function_align reset
#pragma opt_lifetimes off
/* Raises or lowers one digit of a uniform number, adding or removing digits on the left when needed. */
u16 EditNumberMenu_StepDigit(void *self, s32 n, s32 dir, s32 val)
{
    u16 p = 1;
    s16 x; s32 hi; s16 d, lo;
    s32 i;
    for (i = n - 1; i >= 0; i--) p *= 10;
    lo = val & 0x3FF;
    hi = val >> 10;
    d = (lo / p) % 10;
    lo -= p * d;
    x = d + 1;
    if (dir < 0) x = d - 1;
    d = x;
    if (n == 0 || n < (u16)hi - 1) {
        if (x < 0) d = 9;
        if (d > 9) d = 0;
    } else {
        if (x < 0) {
            if (n + 1 > (u16)hi) { hi = (u16)(n + 1); d = 9; }
            else { d = 0; hi = (u16)n; }
        }
        if (d > 9) { d = 0; hi = (u16)n; }
        if (d > 0) { n = n + 1; if (n > (u16)hi) { d = 0; hi = (u16)n; } }
    }
    return d * p + (((u16)hi << 10) + lo);
}
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
#pragma cplusplus on
struct V10_501B28 { virtual void v08(); virtual void v0C(); virtual void v10(s32); u8 pad[0xfc]; };
struct V48_501B28 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(s32); };
struct T501B28 { u8 pad[0x2954]; void *a[17]; V48_501B28 *b[17]; };
/* Writes the numbers and names of the page of players that is seen. */
extern "C" void EditNumberMenu_DrawList(u8 *self) {
    s32 n;
    s32 top;
    s32 a;
    s32 start;
    s32 i;
    s32 *e;
    n = fn_1_50188C((int *)(self + *(s32 *)(self + 0x5744) * 0x220 + 0x5300));
    *(s32 *)(self + 0x5758) = n;
    if (n % 2 == 0) {
        *(s32 *)(self + 0x5758) = n / 2;
    } else {
        *(s32 *)(self + 0x5758) = n / 2 + 1;
    }
    ScrollBar_SetCount(*(void **)(self + 0x29d8), *(s32 *)(self + 0x5758));
    if ((*(s32 *)(self + 0x5754) = *(s32 *)(self + 0x5758) - 8) < 0) {
        *(s32 *)(self + 0x5754) = 0;
    }
    if (*(s32 *)(self + 0x5750) > *(s32 *)(self + 0x5754)) {
        *(s32 *)(self + 0x5750) = *(s32 *)(self + 0x5754);
    }
    a = *(s32 *)(self + 0x5750) + 7;
    if (a >= *(s32 *)(self + 0x5758)) {
        a = *(s32 *)(self + 0x5758) - 1;
    }
    ScrollBar_SetPosition(*(void **)(self + 0x29d8), a, 1);
    start = *(s32 *)(self + 0x5750) * 2;
    top = fn_1_50188C((int *)(self + *(s32 *)(self + 0x5744) * 0x220 + 0x5300)) - start;
    if (top > 16) {
        top = 16;
    }
    for (i = top; i < 16; i++) {
        ((V10_501B28 *)(self + 0x2a00))[i].v10(0);
    }
    for (top--; top >= 0; top--) {
        e = fn_1_501890(self + *(s32 *)(self + 0x5744) * 0x220 + 0x5300, start + top);
        ((V10_501B28 *)(self + 0x2a00))[top].v10(1);
        NumberText_SetUniformNumber(((T501B28 *)self)->a[top], *(u16 *)((u8 *)e + 6), 0);
        (((T501B28 *)self)->b[top])->v48(e[0]);
        ((void (*)(void *, u8))PlayerPlate_SetMarkVisible)(((T501B28 *)self)->b[top], *((u8 *)e + 4));
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Puts the titles of the page: major league squad or minors. */
void EditNumberMenu_DrawPage(u8 *arg0) {
    s32 i;
    for (i = 0; i < 14; i++) {
        Picture_Load(arg0 + 0x4100 + i * 0x100, 0xbad, headingIds_4FF6E8[*(s32 *)(arg0 + 0x5744)][i]);
    }
    Picture_Load(arg0 + 0x4f00, 0xbad, titleIds_4FF6E8[*(s32 *)(arg0 + 0x5744) ^ 1]);
}

#pragma cplusplus on
/* Puts the cursor on the number, on OK or on cancel. */
extern "C" void EditNumberMenu_DrawCursor(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x5748)) {
    case 0:
        (*(VArg4F9190 **)(arg0 + 0x2994))->vf10(1);
        Screen_AttachNode(*(void **)(arg0 + 0x2994), arg0 + 0x5000);
        CursorFrame_SetSize(*(void **)(arg0 + 0x2994), 65.0f, 45.0f);
        break;
    case 1:
        (*(VArg4F9190 **)(arg0 + 0x2994))->vf10(1);
        Screen_AttachNode(*(void **)(arg0 + 0x2994), arg0 + 0x5100);
        CursorFrame_SetSize(*(void **)(arg0 + 0x2994), 65.0f, 45.0f);
        break;
    case 2:
        (*(VArg4F9190 **)(arg0 + 0x2994))->vf10(1);
        Screen_AttachNode(*(void **)(arg0 + 0x2994), *(void **)(arg0 + 0x293C));
        CursorFrame_SetSize(*(void **)(arg0 + 0x2994), 151.0f, 64.0f);
        break;
    default:
        (*(VArg4F9190 **)(arg0 + 0x2994))->vf10(0);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void *lbl_1_data_143374[];
void *UsedNumberList_Create(void *);
void *UsedNumberList_CreateBlock(void *);
/* Prepares an empty list of uniform numbers in use. */
void *UsedNumberList_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_143374);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    UsedNumberList_CreateBlock((char *)arg0 + 0x10);
    return arg0;
}

int UsedNumberList_Empty(void *);
void *UsedNumberList_DestroyBlock(void *, s32);
/* Frees a list of uniform numbers in use. */
void *UsedNumberList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_143374);
        UsedNumberList_Empty(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        UsedNumberList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void UsedNumberList_CopyEntry(void *arg0, void *arg1);
int UsedNumberList_AddBlock(void *arg0);
/* Adds a player and his number to the list of numbers in use. */
int UsedNumberList_Add(void *arg0, void *arg1) {
    void UsedNumberList_CopyEntry(void *, void *);
    int UsedNumberList_AddBlock(void *);
    UsedNumberList_CopyEntry(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 8 + 0xc, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        UsedNumberList_AddBlock(arg0);
    }
    return 1;
}

s32 *fn_1_501FDC(void *arg0, u32 arg1) {
    return UsedNumberList_FindEntry(arg0, arg1);
}

int fn_1_501FE0(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties a list of uniform numbers in use. */
extern "C" int UsedNumberList_Empty(void *arg0) {
    VCls501FE8 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VCls501FE8 **)((char *)arg0 + 0x14);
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

s32 *UsedNumberList_FindEntry(void *, u32);
void *EditSelectMenu_Create(void *);
/* Adds room for 64 more numbers to a list. */
int UsedNumberList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = UsedNumberList_CreateBlock(node);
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

/* Copies one entry of the list of numbers: player, whether he is another one, and number. */
void UsedNumberList_CopyEntry(void *__restrict arg0, void *__restrict arg1) {
    ((Pair5020F4 *)arg0)->a = ((Pair5020F4 *)arg1)->a;
    ((Pair5020F4 *)arg0)->b = ((Pair5020F4 *)arg1)->b;
    ((Pair5020F4 *)arg0)->c = ((Pair5020F4 *)arg1)->c;
}

extern void *lbl_1_data_143380[];
/* Prepares a block of 64 numbers of a list. */
void *UsedNumberList_CreateBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_143380);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Frees a block of 64 numbers and the ones after it. */
extern "C" void *UsedNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj502128 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_143380);
        p = *(VObj502128 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj502128 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Finds an entry of the list of numbers by its place. */
s32 *UsedNumberList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 8 + 0xc);
}

/* Creates the screen that chooses which player of the major leagues is edited. */
void *EditSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x2df0);
    if (p != 0) {
        p = EditSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *HomeRunPlayerMenu_Create(void *);
extern s32 Scene_GetPrevious(void *);
extern void Player_SetSavedNameLetter(void *, s32, u16);
int fn_1_502F74(void *arg0, void *arg1, void *arg2);
/* Prepares the choice of a player to edit; coming back from the editor keeps the team that was shown. */
void *EditSelectMenu_Create(void *arg0) {
    int v;
    HomeRunPlayerMenu_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_143394);
    Picture_Create((u8 *)arg0 + 0x2CD0);
    if (Scene_GetPrevious(Scene_GetManager()) == 0x6C) {
        if (fn_1_502F74(arg0, (u8 *)EditSession_Get() + 0x24, (u8 *)EditSession_Get() + 0x108) != 0) {
            *((u8 *)EditSession_Get() + 1) = 1;
        } else {
            *((u8 *)EditSession_Get() + 1) = 0;
        }
    } else {
        *((u8 *)EditSession_Get() + 1) = v = 0;
        *(u8 *)EditSession_Get() = v;
    }
    v = 0;
    *((u8 *)arg0 + 0x2DD0) = v;
    *((u8 *)arg0 + 0x2DD1) = v;
    Player_SetSavedNameLetter((u8 *)EditSession_Get() + 0x24, 0, 0xFFFF);
    *(s32 *)((u8 *)arg0 + 0x2938) = *(s32 *)((u8 *)EditSession_Get() + 0xC);
    *(s32 *)((u8 *)arg0 + 0x293C) = v;
    *(s32 *)((u8 *)arg0 + 0x2DDC) = -1;
    return arg0;
}

extern u16 Player_GetId(void *);
extern void HomeRunPlayerMenu_Destroy(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_143394[];
extern s32 lbl_1_data_143390;
/* Destroys the choice of a player to edit and notes the team and the player it was on. */
void *EditSelectMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 a;
        u16 b;
        *(void **)arg0 = ((u32 *)lbl_1_data_143394);
        a = *(s32 *)((u8 *)arg0 + 0x2938);
        *(s32 *)((u8 *)EditSession_Get() + 0xc) = a;
        b = Player_GetId((u8 *)arg0 + 0x2954);
        *(s32 *)((u8 *)EditSession_Get() + 0x10) = b;
        Picture_Destroy((u8 *)arg0 + 0x2cd0, -1);
        HomeRunPlayerMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Entry5024DC {
    u8 data[0xE4];
    Entry5024DC(const Entry5024DC &other);
};
struct VObj5024DC {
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
    virtual Entry5024DC vfE8(s32 type, s32 index);
};
#pragma cplusplus reset
/* Creates the picture of the reset option and finds the original data of the players. */
void EditSelectMenu_BuildReset(u8 *arg0) {
    Pane_SetRoot(arg0 + 0x2cd0, 0);
    Picture_Load(arg0 + 0x2cd0, 0xbac, lbl_1_data_143390);
    Screen_AttachNode(arg0 + 0x2cd0, Screen_GetLayer(arg0, 7));
    *(void **)(arg0 + 0x2de0) = FileData_GetAddress(0x609, (void *)0x40000020);
    *(void **)(arg0 + 0x2de4) = FileData_GetAddress(0x609, (void *)0x400416A0);
    *(void **)(arg0 + 0x2de8) = FileData_GetAddress(0x609, (void *)0x40041060);
}

extern void HomeRunPlayerMenu_Build(void *);
extern void EditSelectMenu_BuildReset(u8 *arg0);
extern void fn_1_33332C(void *);
#pragma cplusplus on
extern "C" void HomeRunPlayerMenu_Build(void *);
extern "C" void EditSelectMenu_BuildReset(u8 *self);
extern "C" void fn_1_33332C(void *);
extern "C" void *EditSession_Get(void);
extern "C" void *Player_Create(void *);
extern "C" int Player_IsUsed(void *obj);
extern "C" void Player_Copy(void *, void *);
extern "C" void Player_Destroy(void *, int);
extern "C" u16 Player_GetId(void *);
/* Builds the choice of a player to edit with the cursor on the last one edited. */
extern "C" void EditSelectMenu_Build(u8 *arg0) {
    HomeRunPlayerMenu_Build(arg0);
    EditSelectMenu_BuildReset(arg0);
    if (*(s32 *)((u8 *)EditSession_Get() + 0x10) != 0) {
        u8 found[0xE4];
        s32 count;
        s32 i;

        Player_Create(found);
        count = 200;
        if (*(s32 *)(arg0 + 0x2938) >= 1 && *(s32 *)(arg0 + 0x2938) <= 30) {
            count = 40;
        }
        for (i = 0; i < count; i++) {
            if (Player_IsUsed(arg0 + 0x2954)) {
                Entry5024DC entry = ((VObj5024DC *)arg0)->vfE8(*(s32 *)(arg0 + 0x2938), i);

                Player_Copy(found, &entry);
                Player_Destroy(&entry, -1);
                if (Player_GetId(found) == *(s32 *)((u8 *)EditSession_Get() + 0x10)) {
                    *(s32 *)(arg0 + 0x293C) = i;
                    break;
                }
            }
        }
        fn_1_33332C(arg0);
        Player_Destroy(found, -1);
    }
}
#pragma cplusplus reset
void Player_SetPoorSetPositionTrait(void *arg0, signed char arg1);
void Player_SetPinchPitchingTrait(void *arg0, signed char arg1);
void Player_SetHeavyBallTrait(void *arg0, int arg1);
void *Traits_CopyFromPlayer(void *arg0, void *arg1);
int Traits_Destroy(int arg0, int arg1);

extern const s32 lbl_1_rodata_34A28[];
/* Asks for the files of the choice of a player to edit. */
void EditSelectMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_34A28), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the choice of a player to edit are loaded. */
void EditSelectMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_34A28));
}
#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))
/* Puts the thirty clubs in the team bar by league and division, and the pages of free players after them. */
void EditSelectMenu_BuildTeams(u8 *o) {
    s32 TeamPicker_Add();
    s32 Team_GetByListPlace();
    s32 TeamPicker_AddTeam();
    s32 TeamPicker_CreateIn();
    s32 i;
    s32 end;
    s32 j;
    *(void **)(o + 0x2C00) = ((void *(*)(void *, void *, s32))TeamPicker_CreateIn)(o, Screen_GetLayer(o, 3), 7);
    for (i = 1; i <= 30; i++) {
        if (i >= 1 && i <= 14) {
            if (i >= 1 && i <= 5) {
                C780(0, 0);
            } else if (i >= 6 && i <= 10) {
                C780(0, 1);
            } else if (i >= 11 && i <= 14) {
                C780(0, 2);
            }
        } else if (i >= 15 && i <= 30) {
            if (i >= 15 && i <= 19) {
                C780(1, 0);
            } else if (i >= 20 && i <= 25) {
                C780(1, 1);
            } else if (i >= 26 && i <= 30) {
                C780(1, 2);
            }
        }
    }
    end = Roster_CountTeamPlayers(0) / 40 + 0x9C;
    for (j = 0x9C; j <= end; j++) {
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))TeamPicker_Add)(*(void **)(o + 0x2C00), j, 1, 2, 2, 0, 0);
    }
}
#pragma cplusplus on
#pragma dont_inline off
class V502830 {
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
    virtual void v13();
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
    virtual void v44();
    virtual void v45();
    virtual void m46(s32, s32);
    virtual s32 m47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void m54();
};
struct S502830 {
    u8 pad0[0x2938]; s32 x2938; u8 pad293c[0x2954 - 0x293c]; u8 x2954[0x2cb4 - 0x2954]; void *x2cb4; u8 pad2cb8[8]; void *x2cc0;
    u8 pad2cc4[0x2dd0 - 0x2cc4]; u8 x2dd0; u8 x2dd1; u8 pad2dd2[0x2ddc - 0x2dd2]; s32 x2ddc; void *x2de0; void *x2de4; void *x2de8;
};
struct D502830 { u8 x0; u8 x1; u8 pad2[2]; s32 x4; u8 pad8[0xc]; s32 x14; s32 x18; u8 pad1c[4]; s32 x20; u8 x24[0xe4]; u8 x108[0xe4]; u8 x1ec[0xe4]; u8 x2d0[4]; };
extern "C" {
void Screen_SetState(void *, s32);
s32 fn_1_1310C(void *);
void Player_Copy(void *, void *);
void PackedPlayer_Copy(void *, void *);
void Player_UnpackWithRosterEntry(void *, void *, void *);
u8 fn_1_2B5940(void *);
void PlayerTable_SetMainTable(void *, s32, s32);
void *PlayerTable_GetById(u16);
void Roster_SetTeamTable(void *, s32, s32, s32);
void Roster_SetFreeAgentTable(void *, s32);
s32 Roster_GetTeamSlot(u8, s32);
void *EditSession_Get(void);
void HomeRunPlayerMenu_Update(void *);
void HomeRunPlayerMenu_FillGrid(void *);
u16 Player_GetPitchingForm(void *);

u16 Player_GetId(void *);
void Roster_CopySlot(s32 *, const s32 *);
void *MainSavePort_New(void *, s32);
void MainSavePort_StartWrite(void *, s32, s32, s32);
void StretchFrame_SetPos(void *, f32, f32);
s32 Input_IsAcceptPressed(s32);
s32 SavePort_IsBusy(void *);
u16 Player_GetBattingForm(void *);
void Memory_Clear(void *, s32);
u16 Roster_GetSlotPlayerId(void *);
u32 Player_GetVoiceKey(void *);
int Player_IsUsed(void *obj);
s16 *Layout_GetPlace(s32, s32);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
extern s32 gGameData;
extern s32 gGameDataSize;
}
#define D ((D502830 *)EditSession_Get())
#pragma inline_depth(8)
static inline void Set1_502830(u8 v) { D->x1 = v; }
static inline void Set4_502830(s32 v) { D->x4 = v; }
static inline void Set14_502830(u16 v) { D->x14 = v; }
static inline void Set18_502830(u16 v) { D->x18 = v; }
static inline void Set20_502830(s32 v) { D->x20 = v; }
static inline void *objectNow502830(u8 *from) { return PlayerTable_GetById(Roster_GetSlotPlayerId(from)); }
static inline u8 *slot502830(s32 side, s32 n) { return (u8 *)Roster_GetTeamSlot(side, (s16)n); }
static inline void trade502830(S502830 *p, u32 side1) {
    s32 n1;
    u8 *from1;
    void *target1;
    u8 *to1;
    void *source1;
    s32 id2;

                for (n1 = 0; n1 < 0x28; n1++) {
                    PlayerTable_SetMainTable(p->x2de0, 0xb0, 0);
                    Roster_SetTeamTable(p->x2de4, 8, 0x28, 0);
                    Roster_SetFreeAgentTable(p->x2de8, 0xc8);
                    from1 = (u8 *)Roster_GetTeamSlot(side1, (s16)n1);
                    if (Roster_GetSlotPlayerId(from1) != 0) source1 = objectNow502830(from1);
                    else source1 = 0;
                    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xb0, 0);
                    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
                    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xc8);
                    if (source1 != 0) {
                        to1 = slot502830(side1, n1);
                        id2 = Roster_GetSlotPlayerId(to1); target1 = PlayerTable_GetById(id2);
                        if (fn_1_2B5940(source1) == 1 || fn_1_2B5940(target1) == 1) *(u8 *)EditSession_Get() = 1;
                        PackedPlayer_Copy(target1, source1);
                        Roster_CopySlot((s32 *)to1, (const s32 *)from1);
                    }
                }
}
#define V ((V502830 *)p)
/* One frame of the choice of a player to edit: opens the editor with the player, gives a team its original players
   back, or saves on leaving. */
extern "C" void EditSelectMenu_Update(S502830 *p) {
    s32 side;
    if (p->x2ddc < 0) {
        HomeRunPlayerMenu_Update(p);
        if (p->x2dd0 != 0) {
            s16 *r = Layout_GetPlace(0xbac, 0x40000064);
            StretchFrame_SetPos(p->x2cb4, r[0], r[1]);
        }
        if (Input_IsAcceptPressed(0) != 0) {
            s32 v = V->m47();
            if ((v == 0x39 || v == 5) && p->x2dd1 != 0) {
                s32 side = (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938;
                trade502830(p, (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938);
                Set1_502830(1);
                HomeRunPlayerMenu_FillGrid(p);
                Screen_SetState(p, 6);
            }
        }
        if (fn_1_1310C(p) == 7) {
            if (V->m47() == 0x1a1) {
                if (*(u8 *)EditSession_Get() == 1) {
                    Screen_SetState(p, 6);
                    p->x2ddc = 0;
                    p->x2dd0 = 1;
                    p->x2dd1 = 1;
                    V->m54();
                } else {
                    V->m46(0x41, 0);
                    p->x2ddc = 0;
                }
            } else if (V->m47() == 0x39) {
                s32 side = (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938;
                if (p->x2dd0 == 0) {
                    if (Player_IsUsed(p->x2954) != 0) {
                        u8 *e;
    void *f;
    s32 id;

                        Player_Copy(D->x24, p->x2954);
                        Player_Copy(D->x108, p->x2954);
                        Player_Copy(D->x2d0, p->x2954);
                        Set20_502830(Player_GetVoiceKey(D->x24));
                        Set14_502830(Player_GetPitchingForm(p->x2954));
                        Set18_502830(Player_GetBattingForm(p->x2954));
                        PlayerTable_SetMainTable(p->x2de0, 0xb0, 0);
                        Roster_SetTeamTable(p->x2de4, 8, 0x28, 0);
                        Roster_SetFreeAgentTable(p->x2de8, 0xc8);
                        id = Player_GetId(p->x2954);
                        f = PlayerTable_GetById(id);
                        e = (u8 *)Roster_GetTeamSlot(side, 0);
                        while (id != Roster_GetSlotPlayerId(e)) e += 8;
                        PlayerTable_SetMainTable(lbl_1_bss_13428, 0xb0, 0);
                        Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
                        Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xc8);
                        Memory_Clear(D->x1ec, 0xe4);
                        Player_UnpackWithRosterEntry(D->x1ec, e, f);
                        {
                            D502830 *g = D;
                            Player_Copy(D->x2d0, g->x1ec);
                        }
                        Set4_502830(0);
                        V->m46(0x6c, 0);
                    } else {
                        Screen_SetState(p, 6);
                    }
                }
            }
        }
    } else if (p->x2ddc == 0) {
        p->x2ddc = 1;
        p->x2cc0 = MainSavePort_New(p, 0);
    } else if (p->x2ddc == 1) {
        if (SavePort_IsBusy(p->x2cc0) == 0) {
            MainSavePort_StartWrite(p->x2cc0, 0xd, gGameData, gGameDataSize);
            p->x2ddc = 2;
        }
    } else {
        if (SavePort_IsBusy(p->x2cc0) == 0) {
            Screen_SetState(p, 7);
            *(u8 *)EditSession_Get() = 0;
        }
    }
}
#undef D
#undef V
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


/* Copies one place of the roster of a team. */
void Roster_CopySlot(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}
#pragma dont_inline on
typedef struct { s32 a; s32 b; } Sel502D94;
typedef struct {
    u8 pad0[0x2940]; Sel502D94 x2940; u8 pad2948[0x2a40 - 0x2948]; u8 x2a40[0x274]; void *x2cb4; u8 pad2cb8[0x2dd0 - 0x2cb8];
    u8 x2dd0; u8 x2dd1; u8 pad2[2]; Sel502D94 x2dd4;
} S502D94;
extern int HomeRunPlayerMenu_MoveCursor();
extern void StretchFrame_SetInnerSize();
/* Moves the cursor through the players and to the reset option at the foot. */
s32 EditSelectMenu_MoveCursor(S502D94 *p) {
    s32 b;
    s32 a;
    u8 *tbl = ((u8 *)lbl_1_rodata_34A28);
    s32 r = 0;

    if (p->x2dd0 != 0) {
        if (Input_IsUpPressed(0) != 0) {
            p->x2dd4.b = p->x2940.b = 10;
            r = HomeRunPlayerMenu_MoveCursor(p);
        }
        if (Input_IsDownPressed(0) != 0) {
            p->x2dd4.b = p->x2940.b = 10;
            r = HomeRunPlayerMenu_MoveCursor(p);
        }
        if (r != 0) {
            Screen_AttachNode(p->x2cb4, p->x2a40);
            ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(p->x2cb4, *(f32 *)(tbl + 0x38), *(f32 *)(tbl + 0x3c));
            p->x2dd0 = 0;
            p->x2dd1 = 0;
        }
    } else {
        a = p->x2940.a;
        b = p->x2940.b;
        p->x2dd4.a = a;
        p->x2dd4.b = b;
        r = HomeRunPlayerMenu_MoveCursor(p);
        if (r != 0) {
            if (Input_IsUpPressed(0) != 0) p->x2dd4.b--;
            else if (Input_IsDownPressed(0) != 0) p->x2dd4.b++;
            if (p->x2dd4.b != p->x2940.b) {
                p->x2dd0 = 1;
                p->x2dd1 = 1;
                Screen_AttachNode(p->x2cb4, Screen_GetLayer(p, 7));
                ((void (*)(void *, f32, f32))StretchFrame_SetInnerSize)(p->x2cb4, *(f32 *)(tbl + 0x40), *(f32 *)(tbl + 0x44));
                p->x2940.a = a;
                p->x2940.b = b;
            }
        }
    }
    return r;
}
#pragma dont_inline reset


void HomeRunPlayerMenu_ShowPlayer(void *arg0);
int Player_IsUsed(void *arg0);
void PlayerCard_SetSideByPosition(void *arg0);
void PlayerCard_SetVisible(void *arg0, int arg1);
void PlayerCard_SetInputLocked(void *arg0, int arg1);
/* Shows the card of the player under the cursor, or hides it on the reset option. */
void EditSelectMenu_ShowPlayer(void *arg0) {
    HomeRunPlayerMenu_ShowPlayer(arg0);
    if (Player_IsUsed((char *)arg0 + 0x2954)) {
        PlayerCard_SetSideByPosition(*(void **)((char *)arg0 + 0x2CB8));
    }
    if (*(u8 *)((char *)arg0 + 0x2DD0)) {
        PlayerCard_SetVisible(*(void **)((char *)arg0 + 0x2CB8), 0);
        PlayerCard_SetInputLocked(*(void **)((char *)arg0 + 0x2CB8), 1);
    }
}

int fn_1_502F74(void *arg0, void *arg1, void *arg2) {
    char sp1C[0x14];
    char sp8[0x14];
    Traits_CopyFromPlayer(sp1C, arg1);
    Traits_CopyFromPlayer(sp8, arg2);
    Traits_Destroy((int)sp8, -1);
    Traits_Destroy((int)sp1C, -1);
    return 0;
}

/* Sets in the special ability editor how the pitcher does with runners in scoring position. */
void EditTraitMenu_ChoosePinchPitching(void *arg0, void *arg1, int arg2) {
    Player_SetPinchPitchingTrait(arg0, arg2 - 1);
}

void Player_SetVersusLeftyBatterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how the pitcher does against left-handed batters. */
void EditTraitMenu_ChooseVersusLeftyBatter(void *arg0, void *arg1, int arg2) {
    Player_SetVersusLeftyBatterTrait(arg0, arg2 - 1);
}

/* Sets in the special ability editor whether the pitcher does badly with runners on base. */
void EditTraitMenu_ChoosePoorSetPosition(void *arg0, void *arg1, int arg2) {
    Player_SetPoorSetPositionTrait(arg0, arg2 == 0);
}

void Player_SetAfterHitTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how the player pitches after giving up a hit. */
void EditTraitMenu_ChooseAfterHit(void *arg0, void *arg1, int arg2) {
    Player_SetAfterHitTrait(arg0, arg2 - 1);
}

void Player_SetFastballLifeTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how much life the pitcher's fastball has. */
void EditTraitMenu_ChooseFastballLife(void *arg0, void *arg1, int arg2) {
    Player_SetFastballLifeTrait(arg0, arg2 - 1);
}

void Player_SetBreakingSpinTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how much spin the pitcher's breaking balls have. */
void EditTraitMenu_ChooseBreakingSpin(void *arg0, void *arg1, int arg2) {
    Player_SetBreakingSpinTrait(arg0, arg2 - 1);
}

void Player_SetQuickReleaseTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how quick the pitcher delivers with runners on. */
void EditTraitMenu_ChooseQuickRelease(void *arg0, void *arg1, int arg2) {
    Player_SetQuickReleaseTrait(arg0, arg2 - 1);
}

void Player_SetRecoveryTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how fast the pitcher recovers from being tired. */
void EditTraitMenu_ChooseRecovery(void *arg0, void *arg1, int arg2) {
    Player_SetRecoveryTrait(arg0, arg2 - 1);
}

void Player_SetLowPitchTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher controls low pitches well. */
void EditTraitMenu_ChooseLowPitch(void *arg0, void *arg1, int arg2) {
    Player_SetLowPitchTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
void EditTraitMenu_ChooseHeavyBall(void *arg0, void *arg1, int arg2) {
    Player_SetHeavyBallTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetSafePitchTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether a badly thrown pitch tends to miss the middle or go right there. */
void EditTraitMenu_ChooseSafePitch(void *arg0, void *arg1, int arg2) {
    Player_SetSafePitchTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetPoorCloserTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher does badly when closing out a game. */
void EditTraitMenu_ChoosePoorCloser(void *arg0, void *arg1, int arg2) {
    Player_SetPoorCloserTrait(arg0, arg2 == 0);
}

void Player_SetWildTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher walks many batters. */
void EditTraitMenu_ChooseWild(void *arg0, void *arg1, int arg2) {
    Player_SetWildTrait(arg0, arg2 == 0);
}

void Player_SetStrongFinisherTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher does well in the late innings. */
void EditTraitMenu_ChooseStrongFinisher(void *arg0, void *arg1, int arg2) {
    Player_SetStrongFinisherTrait(arg0, arg2 == 0);
}

void Player_SetSlowStarterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher is slow at getting going. */
void EditTraitMenu_ChooseSlowStarter(void *arg0, void *arg1, int arg2) {
    Player_SetSlowStarterTrait(arg0, arg2 == 0);
}

void Player_SetDrKTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher does well with two strikes. */
void EditTraitMenu_ChooseDrK(void *arg0, void *arg1, int arg2) {
    Player_SetDrKTrait(arg0, arg2 == 0);
}

void Player_SetPickoffTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether a pitcher is good at throwing to the bases. */
void EditTraitMenu_ChoosePickoff(void *arg0, void *arg1, int arg2) {
    Player_SetPickoffTrait(arg0, arg2 == 0);
}

void Player_SetSameDeliveryTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher's motion hides what he throws. */
void EditTraitMenu_ChooseSameDelivery(void *arg0, void *arg1, int arg2) {
    Player_SetSameDeliveryTrait(arg0, arg2 == 0);
}

void Player_SetReflexesTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher fields well the balls hit back to him. */
void EditTraitMenu_ChooseReflexes(void *arg0, void *arg1, int arg2) {
    Player_SetReflexesTrait(arg0, arg2 == 0);
}

void Player_SetLuckTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the pitcher tends to win or to lose games by luck. */
void EditTraitMenu_ChooseLuck(void *arg0, void *arg1, int arg2) {
    Player_SetLuckTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetShortTemperTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player loses his cool when he is hit. */
void EditTraitMenu_ChooseShortTemper(void *arg0, void *arg1, int arg2) {
    Player_SetShortTemperTrait(arg0, arg2 == 0);
}

void Player_SetBattlerTrait(void *arg0, signed char arg1);
void Player_SetPokerFaceTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether a pitcher is one who does not give in or one who shows no feelings. */
void EditTraitMenu_ChooseComposure(void *arg0, void *arg1, int arg2) {
    Player_SetBattlerTrait(arg0, arg2 == 0);
    Player_SetPokerFaceTrait(arg0, arg2 == 1);
}

void Player_SetIntimidatingPitcherTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher makes batters nervous. */
void EditTraitMenu_ChooseIntimidatingPitcher(void *arg0, void *arg1, int arg2) {
    Player_SetIntimidatingPitcherTrait(arg0, arg2 == 0);
}

void Player_SetInjuryTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how easily the player gets hurt. */
void EditTraitMenu_ChoosePitcherInjury(void *arg0, void *arg1, int arg2) {
    Player_SetInjuryTrait(arg0, arg2 - 1);
}

void Player_SetPitcherConsistencyTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how much the condition changes what the pitcher does. */
void EditTraitMenu_ChoosePitcherConsistency(void *arg0, void *arg1, int arg2) {
    Player_SetPitcherConsistencyTrait(arg0, arg2 - 1);
}

void Player_SetGyroballTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher's ball spins like a gyroscope. */
void EditTraitMenu_ChooseGyroball(void *arg0, void *arg1, int arg2) {
    Player_SetGyroballTrait(arg0, arg2 == 0);
}

void Player_SetNaturalCutTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher's fastball sometimes turns inside or outside. */
void EditTraitMenu_ChooseNaturalCut(void *arg0, void *arg1, int arg2) {
    Player_SetNaturalCutTrait(arg0, arg2 == 0);
}

void Player_SetCarelessTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher relaxes too much against weak batters. */
void EditTraitMenu_ChooseCareless(void *arg0, void *arg1, int arg2) {
    Player_SetCarelessTrait(arg0, arg2 == 0);
}

void Player_SetClutchTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how the batter does with runners in scoring position, in five steps. */
void EditTraitMenu_ChooseClutch(void *arg0, void *arg1, int arg2) {
    Player_SetClutchTrait(arg0, arg2 - 2);
}

void Player_SetVersusLeftyTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how the batter does against left-handed pitchers, in five steps. */
void EditTraitMenu_ChooseVersusLefty(void *arg0, void *arg1, int arg2) {
    Player_SetVersusLeftyTrait(arg0, arg2 - 2);
}

void Player_SetHitForAvgTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player gets many hits. */
void EditTraitMenu_ChooseHitForAvg(void *arg0, void *arg1, int arg2) {
    Player_SetHitForAvgTrait(arg0, arg2 == 0);
}

void Player_SetPowerHitterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player gets many home runs. */
void EditTraitMenu_ChoosePowerHitter(void *arg0, void *arg1, int arg2) {
    Player_SetPowerHitterTrait(arg0, arg2 == 0);
}

void Player_SetSprayHitterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player hits well to all fields. */
void EditTraitMenu_ChooseSprayHitter(void *arg0, void *arg1, int arg2) {
    Player_SetSprayHitterTrait(arg0, arg2 == 0);
}

void Player_SetOppositeFieldTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player is good at hitting to the opposite field. */
void EditTraitMenu_ChooseOppositeField(void *arg0, void *arg1, int arg2) {
    Player_SetOppositeFieldTrait(arg0, arg2 == 0);
}

void Player_SetHotHitterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player heats up with each hit. */
void EditTraitMenu_ChooseHotHitter(void *arg0, void *arg1, int arg2) {
    Player_SetHotHitterTrait(arg0, arg2 == 0);
}

void Player_SetToughOutTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player has excellent bat control. */
void EditTraitMenu_ChooseToughOut(void *arg0, void *arg1, int arg2) {
    Player_SetToughOutTrait(arg0, arg2 == 0);
}

void Player_SetBuntTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how well the player bunts: normal, good or great. */
void EditTraitMenu_ChooseBunt(void *arg0, void *arg1, int arg2) {
    Player_SetBuntTrait(arg0, arg2 + 1);
}

void Player_SetInfieldHitTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how fast the player leaves home plate: normal, fast or very fast. */
void EditTraitMenu_ChooseInfieldHit(void *arg0, void *arg1, int arg2) {
    Player_SetInfieldHitTrait(arg0, arg2 + 1);
}

void Player_SetBackToBackTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player hits well after the previous batter got a hit. */
void EditTraitMenu_ChooseBackToBack(void *arg0, void *arg1, int arg2) {
    Player_SetBackToBackTrait(arg0, arg2 == 0);
}

void Player_SetFirstPitchTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player is good against the first pitch. */
void EditTraitMenu_ChooseFirstPitch(void *arg0, void *arg1, int arg2) {
    Player_SetFirstPitchTrait(arg0, arg2 == 0);
}

void Player_SetTableSetterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player is good at getting on base. */
void EditTraitMenu_ChooseTableSetter(void *arg0, void *arg1, int arg2) {
    Player_SetTableSetterTrait(arg0, arg2 == 0);
}

void Player_SetTwoStrikeWeaknessTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player bats poorly with two strikes. */
void EditTraitMenu_ChooseTwoStrikeWeakness(void *arg0, void *arg1, int arg2) {
    Player_SetTwoStrikeWeaknessTrait(arg0, arg2 == 0);
}

void Player_SetBasesLoadedTrait(void *arg0, u8 arg1);
void Player_SetBarehandTrait(void *arg0, int arg1);
void Player_SetHeadfirstSlideTrait(void *arg0, int arg1);
void Player_SetCatcherTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how the player hits with the bases loaded. */
void EditTraitMenu_ChooseBasesLoaded(void *arg0, void *arg1, int arg2) {
    Player_SetBasesLoadedTrait(arg0, arg2 + 1);
}

void Player_SetWalkOffTrait(void *arg0, u8 arg1);
/* Sets in the special ability editor how the player hits when he can end the game. */
void EditTraitMenu_ChooseWalkOff(void *arg0, void *arg1, int arg2) {
    Player_SetWalkOffTrait(arg0, arg2 + 1);
}

void Player_SetRallyHitterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player hits well when his team is losing. */
void EditTraitMenu_ChooseRallyHitter(void *arg0, void *arg1, int arg2) {
    Player_SetRallyHitterTrait(arg0, arg2 == 0);
}

void Player_SetPinchHitterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player is a good pinch hitter. */
void EditTraitMenu_ChoosePinchHitter(void *arg0, void *arg1, int arg2) {
    Player_SetPinchHitterTrait(arg0, arg2 == 0);
}

void Player_SetIntimidatingHitterTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player makes pitchers nervous. */
void EditTraitMenu_ChooseIntimidatingHitter(void *arg0, void *arg1, int arg2) {
    Player_SetIntimidatingHitterTrait(arg0, arg2 == 0);
}

void Player_SetPullHitterTrait_75888(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player often pulls the ball. */
void EditTraitMenu_ChoosePullHitter(void *arg0, void *arg1, int arg2) {
    Player_SetPullHitterTrait_75888(arg0, arg2 == 0);
}

void Player_SetRefinedTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player is a smart hitter with a great swing. */
void EditTraitMenu_ChooseRefined(void *arg0, void *arg1, int arg2) {
    Player_SetRefinedTrait(arg0, arg2 == 0);
}

void Player_SetThrowingTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how accurate the player's throws are. */
void EditTraitMenu_ChooseThrowing(void *arg0, void *arg1, int arg2) {
    Player_SetThrowingTrait(arg0, arg2 - 1);
}

void Player_SetInjuryTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how easily the player gets hurt. */
void EditTraitMenu_ChooseInjury(void *arg0, void *arg1, int arg2) {
    Player_SetInjuryTrait(arg0, arg2 - 1);
}

void Player_SetConsistencyTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how much the condition changes what the player does. */
void EditTraitMenu_ChooseConsistency(void *arg0, void *arg1, int arg2) {
    Player_SetConsistencyTrait(arg0, arg2 - 1);
}

void Player_SetStealingTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how good the player is at stealing bases. */
void EditTraitMenu_ChooseStealing(void *arg0, void *arg1, int arg2) {
    Player_SetStealingTrait(arg0, arg2 - 1);
}

void Player_SetBaseRunningTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor how good the player is at running the bases. */
void EditTraitMenu_ChooseBaseRunning(void *arg0, void *arg1, int arg2) {
    Player_SetBaseRunningTrait(arg0, arg2 - 1);
}

void Player_SetGoldGloverTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player is a top class fielder. */
void EditTraitMenu_ChooseGoldGlover(void *arg0, void *arg1, int arg2) {
    Player_SetGoldGloverTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor whether the player is good at catching barehanded. */
void EditTraitMenu_ChooseBarehand(void *arg0, void *arg1, int arg2) {
    Player_SetBarehandTrait(arg0, arg2 == 0);
}

void Player_SetSpiderCatchTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player can climb the outfield wall. */
void EditTraitMenu_ChooseSpiderCatch(void *arg0, void *arg1, int arg2) {
    Player_SetSpiderCatchTrait(arg0, arg2 == 0);
}

void Player_SetErrorProneTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player makes errors under pressure. */
void EditTraitMenu_ChooseErrorProne(void *arg0, void *arg1, int arg2) {
    Player_SetErrorProneTrait(arg0, arg2 == 0);
}

void Player_SetLaserBeamTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player throws low and fast from the outfield. */
void EditTraitMenu_ChooseLaserBeam(void *arg0, void *arg1, int arg2) {
    Player_SetLaserBeamTrait(arg0, arg2 == 0);
}

void Player_SetPivotManTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player turns double plays easily. */
void EditTraitMenu_ChoosePivotMan(void *arg0, void *arg1, int arg2) {
    Player_SetPivotManTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor whether the player slides headfirst to beat a close play. */
void EditTraitMenu_ChooseHeadfirstSlide(void *arg0, void *arg1, int arg2) {
    if (arg2 < 0) {
        Player_SetHeadfirstSlideTrait(arg0, 0);
    } else {
        Player_SetHeadfirstSlideTrait(arg0, 3);
    }
}

void Player_SetTackleTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player runs into the catcher to score. */
void EditTraitMenu_ChooseTackle(void *arg0, void *arg1, int arg2) {
    Player_SetTackleTrait(arg0, arg2 == 0);
}

void Player_SetBreakupTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player breaks up double plays. */
void EditTraitMenu_ChooseBreakup(void *arg0, void *arg1, int arg2) {
    Player_SetBreakupTrait(arg0, arg2 == 0);
}

void Player_SetTrashTalkTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the catcher unsettles hitters with his comments. */
void EditTraitMenu_ChooseTrashTalk(void *arg0, void *arg1, int arg2) {
    Player_SetTrashTalkTrait(arg0, arg2 == 0);
}

void Player_SetBlockerTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the catcher protects the plate well. */
void EditTraitMenu_ChooseBlocker(void *arg0, void *arg1, int arg2) {
    Player_SetBlockerTrait(arg0, arg2 == 0);
}

/* Sets in the special ability editor how good the player is at handling pitchers as a catcher. */
void EditTraitMenu_ChooseCatcherSkill(void *arg0, void *arg1, int arg2) {
    if (arg2 < 0) {
        Player_SetCatcherTrait(arg0, 1);
    } else {
        Player_SetCatcherTrait(arg0, arg2 + 3);
    }
}

/* Sets in the special ability editor whether the player is a favourite of the fans. */
void EditTraitMenu_ChoosePopular(void *arg0, s32 arg1, s32 arg2) {
    if (Player_GetMainPosition(arg0, arg1) == 1) {
        Player_SetPopularPitcherTrait(arg0, arg2 == 0);
    } else {
        Player_SetPopularBatterTrait(arg0, arg2 == 0);
    }
}

void Player_SetSwingTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player often swings for power or for contact. */
void EditTraitMenu_ChooseSwing(void *arg0, void *arg1, int arg2) {
    Player_SetSwingTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetPatienceTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player swings from the first pitch or waits for his pitch. */
void EditTraitMenu_ChoosePatience(void *arg0, void *arg1, int arg2) {
    Player_SetPatienceTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetStealTacticTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player steals often or seldom. */
void EditTraitMenu_ChooseStealTactic(void *arg0, void *arg1, int arg2) {
    Player_SetStealTacticTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetAggressiveRunningTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player runs the bases aggressively. */
void EditTraitMenu_ChooseAggressiveRunning(void *arg0, void *arg1, int arg2) {
    Player_SetAggressiveRunningTrait(arg0, arg2 == 0);
}

void Player_SetAggressiveFieldingTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player fields aggressively. */
void EditTraitMenu_ChooseAggressiveFielding(void *arg0, void *arg1, int arg2) {
    Player_SetAggressiveFieldingTrait(arg0, arg2 == 0);
}

void Player_SetPitchMixTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the pitcher throws mostly fastballs or mostly breaking balls. */
void EditTraitMenu_ChoosePitchMix(void *arg0, void *arg1, int arg2) {
    Player_SetPitchMixTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetQuickTempoTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the pitcher works at a quick tempo. */
void EditTraitMenu_ChooseQuickTempo(void *arg0, void *arg1, int arg2) {
    Player_SetQuickTempoTrait(arg0, arg2 == 0);
}

void Player_SetMoodMakerTrait(void *arg0, signed char arg1);
/* Sets in the special ability editor whether the player's batting changes the mood of the team. */
void EditTraitMenu_ChooseMoodMaker(void *arg0, void *arg1, int arg2) {
    Player_SetMoodMakerTrait(arg0, arg2 == 0);
}

void Player_SetTeamMoraleTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player lifts or lowers the morale of the team. */
void EditTraitMenu_ChooseTeamMorale(void *arg0, void *arg1, int arg2) {
    Player_SetTeamMoraleTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetBuntTacticTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player bunts to advance runners or never does. */
void EditTraitMenu_ChooseBuntTactic(void *arg0, void *arg1, int arg2) {
    Player_SetBuntTacticTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetDayGameTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player is better or worse in day games. */
void EditTraitMenu_ChooseDayGame(void *arg0, void *arg1, int arg2) {
    Player_SetDayGameTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetNightGameTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player is better or worse in night games. */
void EditTraitMenu_ChooseNightGame(void *arg0, void *arg1, int arg2) {
    Player_SetNightGameTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetRainTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player is better or worse in the rain. */
void EditTraitMenu_ChooseRain(void *arg0, void *arg1, int arg2) {
    Player_SetRainTrait(arg0, arg2 == 0 ? 1 : -(arg2 == 1));
}

void Player_SetGoodEyeTrait(void *arg0, int arg1);
/* Sets in the special ability editor whether the player tells balls from strikes well. */
void EditTraitMenu_ChooseGoodEye(void *arg0, void *arg1, int arg2) {
    Player_SetGoodEyeTrait(arg0, arg2 == 0);
}

/* Tells the special ability editor how the pitcher does with runners in scoring position. */
s32 EditTraitMenu_GetPinchPitchingChoice(void *arg0) {
    return Player_GetPinchPitchingTrait(arg0) + 1;
}

s8 Player_GetVersusLeftyBatterTrait(void *arg0);
/* Tells the special ability editor how the pitcher does against left-handed batters. */
s32 EditTraitMenu_GetVersusLeftyBatterChoice(void *arg0) {
    return Player_GetVersusLeftyBatterTrait(arg0) + 1;
}

/* Tells the special ability editor whether the pitcher does badly with runners on base. */
s32 EditTraitMenu_GetPoorSetPositionChoice(void *arg0) {
    return -!Player_HasPoorSetPositionTrait(arg0);
}

s8 Player_GetAfterHitTrait(void *arg0);
/* Tells the special ability editor how the player pitches after giving up a hit. */
s32 EditTraitMenu_GetAfterHitChoice(void *arg0) {
    return Player_GetAfterHitTrait(arg0) + 1;
}

s8 Player_GetFastballLifeTrait(void *arg0);
/* Tells the special ability editor how much life the pitcher's fastball has. */
s32 EditTraitMenu_GetFastballLifeChoice(void *arg0) {
    return Player_GetFastballLifeTrait(arg0) + 1;
}

s8 Player_GetBreakingSpinTrait(void *arg0);
/* Tells the special ability editor how much spin the pitcher's breaking balls have. */
s32 EditTraitMenu_GetBreakingSpinChoice(void *arg0) {
    return Player_GetBreakingSpinTrait(arg0) + 1;
}

s8 Player_GetQuickReleaseTrait(void *arg0);
/* Tells the special ability editor how quick the pitcher delivers with runners on. */
s32 EditTraitMenu_GetQuickReleaseChoice(void *arg0) {
    return Player_GetQuickReleaseTrait(arg0) + 1;
}

s8 Player_GetRecoveryTrait(void *arg0);
/* Tells the special ability editor how fast the pitcher recovers from being tired. */
s32 EditTraitMenu_GetRecoveryChoice(void *arg0) {
    return Player_GetRecoveryTrait(arg0) + 1;
}

s8 Player_HasLowPitchTrait(void *arg0);
/* Tells the special ability editor whether the pitcher controls low pitches well. */
s32 EditTraitMenu_GetLowPitchChoice(void *arg0) {
    return -!Player_HasLowPitchTrait(arg0);
}

/* Tells the special ability editor whether a pitcher throws a heavy ball, hard to hit far, or a light one. */
s32 EditTraitMenu_GetHeavyBallChoice(void *arg0) {
    s8 r = Player_GetHeavyBallTrait(arg0);
    if (r > 0) {
        return 0;
    } else if (r < 0) {
        return 1;
    }
    return -1;
}

s8 Player_GetSafePitchTrait(void *arg0);
/* Tells the special ability editor whether a badly thrown pitch tends to miss the middle or go right there. */
s32 EditTraitMenu_GetSafePitchChoice(void *arg0) {
    s8 r = Player_GetSafePitchTrait(arg0);
    if (r > 0) {
        return 0;
    } else if (r < 0) {
        return 1;
    }
    return -1;
}

s8 Player_HasPoorCloserTrait(void *arg0);
/* Tells the special ability editor whether the pitcher does badly when closing out a game. */
s32 EditTraitMenu_GetPoorCloserChoice(void *arg0) {
    return -!Player_HasPoorCloserTrait(arg0);
}

s8 Player_HasWildTrait(void *arg0);
/* Tells the special ability editor whether the pitcher walks many batters. */
s32 EditTraitMenu_GetWildChoice(void *arg0) {
    return -!Player_HasWildTrait(arg0);
}

s8 Player_HasStrongFinisherTrait(void *arg0);
/* Tells the special ability editor whether the pitcher does well in the late innings. */
s32 EditTraitMenu_GetStrongFinisherChoice(void *arg0) {
    return -!Player_HasStrongFinisherTrait(arg0);
}

s8 Player_HasSlowStarterTrait(void *arg0);
/* Tells the special ability editor whether the pitcher is slow at getting going. */
s32 EditTraitMenu_GetSlowStarterChoice(void *arg0) {
    return -!Player_HasSlowStarterTrait(arg0);
}

s8 Player_HasDrKTrait(void *arg0);
/* Tells the special ability editor whether the pitcher does well with two strikes. */
s32 EditTraitMenu_GetDrKChoice(void *arg0) {
    return -!Player_HasDrKTrait(arg0);
}

s8 Player_HasPickoffTrait(void *arg0);
/* Tells the special ability editor whether a pitcher is good at throwing to the bases. */
s32 EditTraitMenu_GetPickoffChoice(void *arg0) {
    return -!Player_HasPickoffTrait(arg0);
}

s8 Player_HasSameDeliveryTrait(void *arg0);
/* Tells the special ability editor whether the pitcher's motion hides what he throws. */
s32 EditTraitMenu_GetSameDeliveryChoice(void *arg0) {
    return -!Player_HasSameDeliveryTrait(arg0);
}

s8 Player_HasReflexesTrait(void *arg0);
/* Tells the special ability editor whether the pitcher fields well the balls hit back to him. */
s32 EditTraitMenu_GetReflexesChoice(void *arg0) {
    return -!Player_HasReflexesTrait(arg0);
}

s8 Player_GetLuckTrait(void *arg0);
/* Tells the special ability editor whether the pitcher tends to win or to lose games by luck. */
s32 EditTraitMenu_GetLuckChoice(void *arg0) {
    s8 r = Player_GetLuckTrait(arg0);
    if (r > 0) {
        return 0;
    } else if (r < 0) {
        return 1;
    }
    return -1;
}

s8 Player_HasShortTemperTrait(void *arg0);
/* Tells the special ability editor whether the player loses his cool when he is hit. */
s32 EditTraitMenu_GetShortTemperChoice(void *arg0) {
    return -!Player_HasShortTemperTrait(arg0);
}

/* Tells the special ability editor whether a pitcher is one who does not give in or one who shows no feelings. */
s32 EditTraitMenu_GetComposureChoice(void *arg0) {
    if (Player_HasBattlerTrait(arg0) != 0) {
        return 0;
    }
    if (Player_HasPokerFaceTrait(arg0) != 0) {
        return 1;
    }
    return -1;
}

s8 Player_HasIntimidatingPitcherTrait(void *arg0);
/* Tells the special ability editor whether the pitcher makes batters nervous. */
s32 EditTraitMenu_GetIntimidatingPitcherChoice(void *arg0) {
    return -!Player_HasIntimidatingPitcherTrait(arg0);
}

s8 Player_GetInjuryTrait(void *arg0);
/* Tells the special ability editor how easily the player gets hurt. */
s32 EditTraitMenu_GetPitcherInjuryChoice(void *arg0) {
    return Player_GetInjuryTrait(arg0) + 1;
}

s8 Player_GetPitcherConsistencyTrait(void *arg0);
/* Tells the special ability editor how much the condition changes what the pitcher does. */
s32 EditTraitMenu_GetPitcherConsistencyChoice(void *arg0) {
    return Player_GetPitcherConsistencyTrait(arg0) + 1;
}

s8 Player_HasGyroballTrait(void *arg0);
/* Tells the special ability editor whether the pitcher's ball spins like a gyroscope. */
s32 EditTraitMenu_GetGyroballChoice(void *arg0) {
    return -!Player_HasGyroballTrait(arg0);
}

s8 Player_HasNaturalCutTrait(void *arg0);
/* Tells the special ability editor whether the pitcher's fastball sometimes turns inside or outside. */
s32 EditTraitMenu_GetNaturalCutChoice(void *arg0) {
    return -!Player_HasNaturalCutTrait(arg0);
}

s8 Player_HasCarelessTrait(void *arg0);
/* Tells the special ability editor whether the pitcher relaxes too much against weak batters. */
s32 EditTraitMenu_GetCarelessChoice(void *arg0) {
    return -!Player_HasCarelessTrait(arg0);
}

extern s32 Player_GetDayGameTrait(void *arg0);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *EditTraitMenu_Create(void *);
extern u8 lbl_1_data_143678[224];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *Player_Create(void *);
extern s8 Player_GetClutchTrait(void *arg0);
/* Tells the special ability editor how the batter does with runners in scoring position, in five steps. */
s32 EditTraitMenu_GetClutchChoice(void *arg0) {
    return Player_GetClutchTrait(arg0) + 2;
}

extern s8 Player_GetVersusLeftyTrait(void *arg0);
/* Tells the special ability editor how the batter does against left-handed pitchers, in five steps. */
s32 EditTraitMenu_GetVersusLeftyChoice(void *arg0) {
    return Player_GetVersusLeftyTrait(arg0) + 2;
}

s8 Player_HasHitForAvgTrait(void *arg0);
/* Tells the special ability editor whether the player gets many hits. */
s32 EditTraitMenu_GetHitForAvgChoice(void *arg0) {
    return -!Player_HasHitForAvgTrait(arg0);
}

s8 Player_HasPowerHitterTrait(void *arg0);
/* Tells the special ability editor whether the player gets many home runs. */
s32 EditTraitMenu_GetPowerHitterChoice(void *arg0) {
    return -!Player_HasPowerHitterTrait(arg0);
}

s8 Player_HasSprayHitterTrait(void *arg0);
/* Tells the special ability editor whether the player hits well to all fields. */
s32 EditTraitMenu_GetSprayHitterChoice(void *arg0) {
    return -!Player_HasSprayHitterTrait(arg0);
}

s8 Player_HasOppositeFieldTrait(void *arg0);
/* Tells the special ability editor whether the player is good at hitting to the opposite field. */
s32 EditTraitMenu_GetOppositeFieldChoice(void *arg0) {
    return -!Player_HasOppositeFieldTrait(arg0);
}

s8 Player_HasHotHitterTrait(void *arg0);
/* Tells the special ability editor whether the player heats up with each hit. */
s32 EditTraitMenu_GetHotHitterChoice(void *arg0) {
    return -!Player_HasHotHitterTrait(arg0);
}

s8 Player_HasToughOutTrait(void *arg0);
/* Tells the special ability editor whether the player has excellent bat control. */
s32 EditTraitMenu_GetToughOutChoice(void *arg0) {
    return -!Player_HasToughOutTrait(arg0);
}

/* Tells the special ability editor how well the player bunts: normal, good or great. */
s32 EditTraitMenu_GetBuntChoice(void *arg0) {
    return Player_GetBuntTrait(arg0) - 1;
}

s8 Player_GetInfieldHitTrait(void *arg0);
/* Tells the special ability editor how fast the player leaves home plate: normal, fast or very fast. */
s32 EditTraitMenu_GetInfieldHitChoice(void *arg0) {
    return Player_GetInfieldHitTrait(arg0) - 1;
}

s8 Player_HasBackToBackTrait(void *arg0);
/* Tells the special ability editor whether the player hits well after the previous batter got a hit. */
s32 EditTraitMenu_GetBackToBackChoice(void *arg0) {
    return -!Player_HasBackToBackTrait(arg0);
}

s8 Player_HasFirstPitchTrait(void *arg0);
/* Tells the special ability editor whether the player is good against the first pitch. */
s32 EditTraitMenu_GetFirstPitchChoice(void *arg0) {
    return -!Player_HasFirstPitchTrait(arg0);
}

s8 Player_HasTableSetterTrait(void *arg0);
/* Tells the special ability editor whether the player is good at getting on base. */
s32 EditTraitMenu_GetTableSetterChoice(void *arg0) {
    return -!Player_HasTableSetterTrait(arg0);
}

s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);
/* Tells the special ability editor whether the player bats poorly with two strikes. */
s32 EditTraitMenu_GetTwoStrikeWeaknessChoice(void *arg0) {
    return -!Player_HasTwoStrikeWeaknessTrait(arg0);
}

/* Tells the special ability editor how the player hits with the bases loaded. */
s32 EditTraitMenu_GetBasesLoadedChoice(void *arg0) {
    return Player_GetBasesLoadedTrait(arg0) - 1;
}

u8 Player_GetWalkOffTrait(void *arg0);
/* Tells the special ability editor how the player hits when he can end the game. */
s32 EditTraitMenu_GetWalkOffChoice(void *arg0) {
    return Player_GetWalkOffTrait(arg0) - 1;
}

s8 Player_HasRallyHitterTrait(void *arg0);
/* Tells the special ability editor whether the player hits well when his team is losing. */
s32 EditTraitMenu_GetRallyHitterChoice(void *arg0) {
    return -!Player_HasRallyHitterTrait(arg0);
}

s8 Player_HasPinchHitterTrait(void *arg0);
/* Tells the special ability editor whether the player is a good pinch hitter. */
s32 EditTraitMenu_GetPinchHitterChoice(void *arg0) {
    return -!Player_HasPinchHitterTrait(arg0);
}

s8 Player_HasIntimidatingHitterTrait(void *arg0);
/* Tells the special ability editor whether the player makes pitchers nervous. */
s32 EditTraitMenu_GetIntimidatingHitterChoice(void *arg0) {
    return -!Player_HasIntimidatingHitterTrait(arg0);
}

/* Tells the special ability editor whether the player often pulls the ball. */
s32 EditTraitMenu_GetPullHitterChoice(void *arg0) {
    return -!EditTraitMenu_HasPullHitter(arg0);
}

extern s32 Traits_HasPullHitter(void *);
/* Tells whether the player often pulls the ball. */
s8 EditTraitMenu_HasPullHitter(void *arg0) {
    return Traits_HasPullHitter((u8 *)arg0 + 0x7C);
}

s8 Player_HasRefinedTrait(void *arg0);
/* Tells the special ability editor whether the player is a smart hitter with a great swing. */
s32 EditTraitMenu_GetRefinedChoice(void *arg0) {
    return -!Player_HasRefinedTrait(arg0);
}

s8 Player_GetThrowingTrait(void *arg0);
/* Tells the special ability editor how accurate the player's throws are. */
s32 EditTraitMenu_GetThrowingChoice(void *arg0) {
    return Player_GetThrowingTrait(arg0) + 1;
}

/* Tells the special ability editor how easily the player gets hurt. */
s32 EditTraitMenu_GetInjuryChoice(void *arg0) {
    return Player_GetInjuryTrait(arg0) + 1;
}

s8 Player_GetConsistencyTrait(void *arg0);
/* Tells the special ability editor how much the condition changes what the player does. */
s32 EditTraitMenu_GetConsistencyChoice(void *arg0) {
    return Player_GetConsistencyTrait(arg0) + 1;
}

s8 Player_GetStealingTrait(void *arg0);
/* Tells the special ability editor how good the player is at stealing bases. */
s32 EditTraitMenu_GetStealingChoice(void *arg0) {
    return Player_GetStealingTrait(arg0) + 1;
}

s8 Player_GetBaseRunningTrait(void *arg0);
/* Tells the special ability editor how good the player is at running the bases. */
s32 EditTraitMenu_GetBaseRunningChoice(void *arg0) {
    return Player_GetBaseRunningTrait(arg0) + 1;
}

s8 Player_HasGoldGloverTrait(void *arg0);
/* Tells the special ability editor whether the player is a top class fielder. */
s32 EditTraitMenu_GetGoldGloverChoice(void *arg0) {
    return -!Player_HasGoldGloverTrait(arg0);
}

extern int Player_HasBarehandTrait(void *);
/* Tells the special ability editor whether the player is good at catching barehanded. */
s32 EditTraitMenu_GetBarehandChoice(void *arg0) {
    return -!Player_HasBarehandTrait(arg0);
}

s8 Player_HasSpiderCatchTrait(void *arg0);
/* Tells the special ability editor whether the player can climb the outfield wall. */
s32 EditTraitMenu_GetSpiderCatchChoice(void *arg0) {
    return -!Player_HasSpiderCatchTrait(arg0);
}

s8 Player_HasErrorProneTrait(void *arg0);
/* Tells the special ability editor whether the player makes errors under pressure. */
s32 EditTraitMenu_GetErrorProneChoice(void *arg0) {
    return -!Player_HasErrorProneTrait(arg0);
}

s8 Player_HasLaserBeamTrait(void *arg0);
/* Tells the special ability editor whether the player throws low and fast from the outfield. */
s32 EditTraitMenu_GetLaserBeamChoice(void *arg0) {
    return -!Player_HasLaserBeamTrait(arg0);
}

extern int Player_HasPivotManTrait(void *);
/* Tells the special ability editor whether the player turns double plays easily. */
s32 EditTraitMenu_GetPivotManChoice(void *arg0) {
    return -!Player_HasPivotManTrait(arg0);
}

/* Tells the special ability editor whether the player slides headfirst to beat a close play. */
int EditTraitMenu_GetHeadfirstSlideChoice(void *arg0) {
    return -(Player_HasHeadfirstSlideTrait(arg0) == 0);
}

s8 Player_HasTackleTrait(void *arg0);
/* Tells the special ability editor whether the player runs into the catcher to score. */
s32 EditTraitMenu_GetTackleChoice(void *arg0) {
    return -!Player_HasTackleTrait(arg0);
}

s8 Player_HasBreakupTrait(void *arg0);
/* Tells the special ability editor whether the player breaks up double plays. */
s32 EditTraitMenu_GetBreakupChoice(void *arg0) {
    return -!Player_HasBreakupTrait(arg0);
}

s8 Player_HasTrashTalkTrait(void *arg0);
/* Tells the special ability editor whether the catcher unsettles hitters with his comments. */
s32 EditTraitMenu_GetTrashTalkChoice(void *arg0) {
    return -!Player_HasTrashTalkTrait(arg0);
}

s8 Player_HasBlockerTrait(void *arg0);
/* Tells the special ability editor whether the catcher protects the plate well. */
s32 EditTraitMenu_GetBlockerChoice(void *arg0) {
    return -!Player_HasBlockerTrait(arg0);
}

/* Tells the special ability editor how good the player is at handling pitchers as a catcher. */
int EditTraitMenu_GetCatcherSkillChoice(void *arg0) {
    u32 x = Player_GetCatcherTrait(arg0);
    return x >= 3 ? (int)(x - 3) : -1;
}

/* Tells the special ability editor whether the player is a favourite of the fans. */
int EditTraitMenu_GetPopularChoice(void *arg0, s32 arg1) {
    if (Player_GetMainPosition(arg0, arg1) == 1) {
        return -!Player_HasPopularPitcherTrait(arg0);
    }
    return -!Player_HasPopularBatterTrait(arg0);
}

s8 Player_GetSwingTrait(void *arg0);
s8 Player_HasPopularPitcherTrait(void *arg0);
s8 Player_HasPopularBatterTrait(void *arg0);
s8 Player_GetCatcherTrait(void *arg0);
unsigned char Player_HasHeadfirstSlideTrait(void *arg0);
/* Tells the special ability editor whether the player often swings for power or for contact. */
int EditTraitMenu_GetSwingChoice(void *arg0) {
    s8 x = Player_GetSwingTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_GetPatienceTrait(void *arg0);
/* Tells the special ability editor whether the player swings from the first pitch or waits for his pitch. */
int EditTraitMenu_GetPatienceChoice(void *arg0) {
    s8 x = Player_GetPatienceTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_GetStealTacticTrait(void *arg0);
/* Tells the special ability editor whether the player steals often or seldom. */
int EditTraitMenu_GetStealTacticChoice(void *arg0) {
    s8 x = Player_GetStealTacticTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_HasAggressiveRunningTrait(void *arg0);
/* Tells the special ability editor whether the player runs the bases aggressively. */
s32 EditTraitMenu_GetAggressiveRunningChoice(void *arg0) {
    return -!Player_HasAggressiveRunningTrait(arg0);
}

s8 Player_HasAggressiveFieldingTrait(void *arg0);
/* Tells the special ability editor whether the player fields aggressively. */
s32 EditTraitMenu_GetAggressiveFieldingChoice(void *arg0) {
    return -!Player_HasAggressiveFieldingTrait(arg0);
}

s8 Player_GetPitchMixTrait(void *arg0);
/* Tells the special ability editor whether the pitcher throws mostly fastballs or mostly breaking balls. */
int EditTraitMenu_GetPitchMixChoice(void *arg0) {
    s8 x = Player_GetPitchMixTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_HasQuickTempoTrait(void *arg0);
/* Tells the special ability editor whether the pitcher works at a quick tempo. */
s32 EditTraitMenu_GetQuickTempoChoice(void *arg0) {
    return -!Player_HasQuickTempoTrait(arg0);
}

s8 Player_HasMoodMakerTrait(void *arg0);
/* Tells the special ability editor whether the player's batting changes the mood of the team. */
s32 EditTraitMenu_GetMoodMakerChoice(void *arg0) {
    return -!Player_HasMoodMakerTrait(arg0);
}

s8 Player_GetTeamMoraleTrait(void *arg0);
/* Tells the special ability editor whether the player lifts or lowers the morale of the team. */
int EditTraitMenu_GetTeamMoraleChoice(void *arg0) {
    s8 x = Player_GetTeamMoraleTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

s8 Player_GetBuntTacticTrait(void *arg0);
/* Tells the special ability editor whether the player bunts to advance runners or never does. */
int EditTraitMenu_GetBuntTacticChoice(void *arg0) {
    s8 x = Player_GetBuntTacticTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

/* Tells the special ability editor whether the player is better or worse in day games. */
int EditTraitMenu_GetDayGameChoice(void *arg0) {
    s32 x = Player_GetDayGameTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

extern s32 Player_GetNightGameTrait(void *arg0);
/* Tells the special ability editor whether the player is better or worse in night games. */
int EditTraitMenu_GetNightGameChoice(void *arg0) {
    s32 x = Player_GetNightGameTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

extern s32 Player_GetRainTrait(void *arg0);
/* Tells the special ability editor whether the player is better or worse in the rain. */
int EditTraitMenu_GetRainChoice(void *arg0) {
    s32 x = Player_GetRainTrait(arg0);
    return x < 0 ? 1 : -(x <= 0);
}

extern int Player_HasGoodEyeTrait(void *);
/* Tells the special ability editor whether the player tells balls from strikes well. */
s32 EditTraitMenu_GetGoodEyeChoice(void *arg0) {
    return -!Player_HasGoodEyeTrait(arg0);
}

/* Creates the screen that changes the special abilities of a player. */
void *EditTraitMenu_New(void *arg0) {
    void *p = Memory_New(0x5500);
    if (p != 0) {
        p = EditTraitMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the special ability editor. */
void *EditTraitMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_143678;
    __construct_array((u8 *)arg0 + 0x2940, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0x2B40, Picture_Create, Picture_Destroy, 0x100, 0x18);
    __construct_array((u8 *)arg0 + 0x4340, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array((u8 *)arg0 + 0x4840, Picture_Create, Picture_Destroy, 0x100, 0xB);
    Player_Create((u8 *)arg0 + 0x53E4);
    return arg0;
}

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *self, int flag);
struct Cls5046FC {
    void *vt;
    u8 pad0[0x5340 - 4];
    VObj502128 *cursor;
    VObj502128 *unk5344;
    VObj502128 *unk5348;
    VObj502128 *unk534C;
    VObj502128 *unk5350;
    VObj502128 *row[25];
    VObj502128 *choice[9];
    VObj502128 *choicePicture;
    VObj502128 *help;
};
/* Destroys the special ability editor. */
extern "C" void *EditTraitMenu_Destroy(Cls5046FC *self, s32 arg1) {
    s32 off;
    s32 i;
    if (self != 0) {
        self->vt = lbl_1_data_143678;
        SafeDelete502128(self->choicePicture);
        SafeDelete502128(self->help);
        for (i = 0, off = 0; i < 25; i++, off += 4) {
            SafeDelete502128(*(VObj502128 **)((u8 *)self + off + 0x5354));
        }
        for (s32 j = 0, joff = 0; j < 9; j++, joff += 4) {
            SafeDelete502128(*(VObj502128 **)((u8 *)self + joff + 0x53B8));
        }
        SafeDelete502128(self->unk534C);
        SafeDelete502128(self->unk5350);
        SafeDelete502128(self->unk5344);
        SafeDelete502128(self->unk5348);
        SafeDelete502128(self->cursor);
        Player_Destroy((u8 *)self + 0x53E4, -1);
        __destroy_arr((u8 *)self + 0x4840, (void *)Picture_Destroy, 0x100, 11);
        __destroy_arr((u8 *)self + 0x4340, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr((u8 *)self + 0x2B40, (void *)Picture_Destroy, 0x100, 24);
        __destroy_arr((u8 *)self + 0x2940, (void *)Picture_Destroy, 0x100, 2);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset


extern void HomeRunPlayerMenu_ReadPlayer(void);
extern void HomeRunPlayerMenu_ShowCursor(void);
extern void HomeRunPlayerMenu_SlideTeam(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_UpdateHide(void);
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
extern void fn_1_331350(void);
extern void fn_1_331920(void);
extern void fn_1_332670(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_34A28[12] = { 1671, 3037, 832, 839, 308, 671, 1673, 1983, 2988, 1545, 0, 0 };
const f64 lbl_1_rodata_34A58[3] = { 4503601774854144.0, 43980473745408.0, 2473901704832.0 };
void *lbl_1_data_14328C[55] = {
    0, 0, (void *)EditNumberMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditNumberMenu_AreFilesReady,
    (void *)EditNumberMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditNumberMenu_Build, (void *)Screen_UpdateEnter, (void *)EditNumberMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void *lbl_1_data_143368[3] = { 0, 0, (void *)EditNumberMenu_DestroyList };
void *lbl_1_data_143374[3] = { 0, 0, (void *)UsedNumberList_Destroy };
void *lbl_1_data_143380[4] = { 0, 0, (void *)UsedNumberList_DestroyBlock, 0 };
s32 lbl_1_data_143390 = 0x4000019c;
void *lbl_1_data_143394[59] = {
    0, 0, (void *)EditSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)fn_1_331350, (void *)EditSelectMenu_AreFilesReady, (void *)EditSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)EditSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)EditSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)HomeRunPlayerMenu_SlideTeam, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)HomeRunPlayerMenu_ShowCursor,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_332670, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_331920, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)EditSelectMenu_MoveCursor,
    (void *)EditSelectMenu_ShowPlayer, (void *)EditSelectMenu_BuildTeams, (void *)HomeRunPlayerMenu_ReadPlayer
};
