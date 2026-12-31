/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
void SlideGroup_Add(void *, void *);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
}
#pragma cplusplus reset
typedef struct {
    u8 *cont;
    u32 idx;
} Q4E4CFC_It;
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern void *memset(void *, int, u32);
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *PlayerTable_GetById(u16);
extern void Player_Unpack(void *, void *);
void *EditSession_Get(void);
extern void ScreenBase_UpdateDone(void *);
extern void Screen_UpdateLeave(void *);
extern void LookPreview_Update(void *);
extern s32 fn_1_1430C(void *);
extern void Screen_UpdateEnter(void *);
void *Player_GetFirstName(void *);
void *Player_GetLastName(void *);
void *Player_GetSavedName(void *);
void NameKeyboard_SetText(void *, s32, void *);
void NameKeyboard_GetText(void *, s32, void *);
void EditNameMenu_FillMissing(void *);
typedef struct S4FF0A8_14 { u8 b[0x14]; } S4FF0A8_14;
typedef struct S4FF0A8_1C { u8 b[0x1c]; } S4FF0A8_1C;
extern int NameKeyboard_HasText(void *, int);
extern int NameKeyboard_IsPlainText(void *, int);
extern int fn_1_22FA40(void *);
extern void Player_Destroy(void *, int);
extern u32 Player_GetVoiceKey(void *);
void EditNameMenu_PickRealPlayer(void *, void *);
void Player_SetFirstName(void *, void *);
void Player_SetLastName(void *, void *);
void Player_SetSavedName(void *, void *);
extern f32 Pane_GetY(void *);
extern f32 Pane_GetX(void *);
#pragma cplusplus on
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void MenuScreen_Build(void *);
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_10C98(void *, s32);
extern void fn_1_E4D1C(void *);
extern void *Memory_New(u32);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern void PictureGroup_Load(void *, s32, u32);
extern void PictureGroup_SetRoot(void *, s32);
extern void PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void SlideGroup_Create(void *);
extern void *Screen_CreatePanel(s32, s32);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Destroy(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Task_Start(void *, void *, s32);
void **EditNameMenu_Create(void **);
#pragma cplusplus on
class V4FDA24 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *PlayerEditor_Create(void *);
extern u32 ShopItem_GetPitchingForm(void *);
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

u8 Player_GetMainPosition();
void *Screen_GetLayer(void *, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound();
void Sound_PlayEffect(void *, s32);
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

extern void Pane_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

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

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountTeamPlayers(u8);
extern u16 Player_GetId(void *);
#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Engine_GetFiles(void);
extern "C" void *memcpy(void *, const void *, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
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
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has a format, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    void *format;
    u8 decimals;
} NumberLayout4EA854;

s32 FileData_LoadPalette(s32, s32);

#pragma cplusplus on
extern "C" void fn_1_17308(void *);

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Player_Copy(void *, void *);

#pragma cplusplus on
struct V4FBBE4 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

#pragma cplusplus reset

extern s32 Save_IsUnlocked(s32);
extern s32 ShopItem_FindByPitchingForm(s32);
extern s32 ShopItem_FindByBattingForm(s32);
extern u16 Player_GetPitchingForm(void *);
extern u16 Player_GetBattingForm(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Creates the player editor. */
void *PlayerEditor_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x3960);
    if (p != 0) {
        p = PlayerEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_142F8C[];
extern void LookPreview_Create(void *);
u8 EditSession_IsEdited(void *);
void fn_1_779F4(void *, s32);
void Picture_Destroy(void *, s32);
/* Prepares the player editor and marks the player as edited if he differs from the original. */
void *PlayerEditor_Create(void *arg0) {
    u8 *self = arg0;
    u8 value;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_142F8C);
    __construct_array(self + 0x2940, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(self + 0x2B00, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xC);
    __construct_array(self + 0x3700, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xA);
    __construct_array(self + 0x4100, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x4600, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(self + 0x4900, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xD);
    __construct_array(self + 0x5600, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    *(s32 *)(self + 0x5A00) = 0;
    *(s32 *)(self + 0x5A04) = 0;
    *(s32 *)(self + 0x5A08) = 0;
    *(s32 *)(self + 0x5A0C) = 0;
    *(s32 *)(self + 0x5A10) = 0;
    *(s32 *)(self + 0x5A14) = 0;
    *(s32 *)(self + 0x5A18) = 0;
    *(s32 *)(self + 0x5A1C) = 0;
    *(s32 *)(self + 0x5A20) = 0;
    SlideGroup_Create(self + 0x5A24);
    LookPreview_Create(self + 0x5A40);
    *(s32 *)(self + 0xC650) = 0;
    *(s32 *)(self + 0xC654) = 0;
    *(s32 *)(self + 0xC658) = 0;
    *(s32 *)(self + 0xC65C) = 0;
    *(s32 *)(self + 0xC680) = 0;
    *(s32 *)(self + 0xC684) = 0;
    *(s32 *)(self + 0xC688) = 0;
    *(s32 *)(self + 0xC68C) = 0;
    *(u8 *)(self + 0xC694) = 0;
    *(u8 *)(self + 0xC695) = 0;
    *(u8 *)(self + 0xC696) = 0;
    *(u8 *)(self + 0xC697) = 0;
    *(u8 *)(self + 0xC698) = 0;
    *(u8 *)(self + 0xC699) = 0;
    *(u8 *)(self + 0xC69A) = 0;
    *(u8 *)(self + 0xC69B) = 0;
    *(u8 *)(self + 0xC69C) = 0;
    *(u8 *)(self + 0xC69D) = 0;
    value = EditSession_IsEdited(EditSession_Get());
    fn_1_779F4((u8 *)EditSession_Get() + 0x24, value);
    return self;
}

extern s32 Model_AreFacesOn(void);
extern s32 Player_GetFace(void *);
extern void LookPreview_SetFace(void *, s32);
extern s32 Player_GetHairStyle(void *);
extern void Model_SetHairStyle(void *, s32);
extern s32 Player_GetBeard(void *);
extern void Model_SetBeard(void *, s32);
extern s32 Player_GetGlasses(void *);
extern void Model_SetGlasses(void *, s32);
extern s32 Player_GetEarringSide(void *);
extern void Model_SetEarringSide(void *, s32);
extern u8 Player_GetGloveColor(void *);
extern void Model_SetGloveColor(void *, s32);
extern u8 Player_GetAccessory1(void *);
extern void Model_SetAccessory1(void *, s32);
extern u8 Player_GetAccessory2(void *);
extern void Model_SetAccessory2(void *, s32);
extern s32 Player_GetHairColor(void *);
extern void Model_SetHairColor(void *, s32);
extern s32 Player_GetBeardColor(void *);
extern void Model_SetBeardColor(void *, s32);
extern s32 Player_GetGlassesColor(void *);
extern void Model_SetGlassesColor(void *, s32);
extern s32 Player_GetEarringColor(void *);
extern void Model_SetEarringColor(void *, s32);
extern u16 Player_GetUniformNumber(void *);
extern void LookPreview_SetNumber(void *, u16);
extern u8 Player_GetBatType(void *);
extern void LookPreview_SetHeldBat(void *, u8);
extern u8 Player_GetSkinColor(void *);
extern void Model_SetSkinColor(void *, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern void NumberText_SetUniformNumber(void *, u16, s32);
extern u8 Player_GetRecordTeam(void *);
extern u16 Roster_GetSlotPlayerId(void *);
extern void Player_Pack(void *, void *);
extern void Player_GetRoleSettings(void *, void *);
extern s32 Input_IsDataPressed(s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 Roster_GetTeamSlot(u8, s32);
extern s32 PlayerEditor_HasPitchingForms(void *, s32);
#pragma cplusplus on
struct V4FDA4CPreview {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
struct D4FC978 { virtual ~D4FC978(); };
extern "C" void *lbl_1_data_142F8C[];
extern "C" void LookPreview_Destroy(void *, s32);
/* Destroys the player editor. */
extern "C" u8 *PlayerEditor_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_142F8C);
        SlideGroup_Reset(self + 0x5A24);
        if (*(D4FC978 **)(self + 0x5a20) != 0) {
            delete *(D4FC978 **)(self + 0x5a20);
            *(D4FC978 **)(self + 0x5a20) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a1c) != 0) {
            delete *(D4FC978 **)(self + 0x5a1c);
            *(D4FC978 **)(self + 0x5a1c) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a14) != 0) {
            delete *(D4FC978 **)(self + 0x5a14);
            *(D4FC978 **)(self + 0x5a14) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a18) != 0) {
            delete *(D4FC978 **)(self + 0x5a18);
            *(D4FC978 **)(self + 0x5a18) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a10) != 0) {
            delete *(D4FC978 **)(self + 0x5a10);
            *(D4FC978 **)(self + 0x5a10) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a0c) != 0) {
            delete *(D4FC978 **)(self + 0x5a0c);
            *(D4FC978 **)(self + 0x5a0c) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a08) != 0) {
            delete *(D4FC978 **)(self + 0x5a08);
            *(D4FC978 **)(self + 0x5a08) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a04) != 0) {
            delete *(D4FC978 **)(self + 0x5a04);
            *(D4FC978 **)(self + 0x5a04) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a00) != 0) {
            delete *(D4FC978 **)(self + 0x5a00);
            *(D4FC978 **)(self + 0x5a00) = 0;
        }
        LookPreview_Destroy(self + 0x5A40, -1);
        SlideGroup_Destroy(self + 0x5A24, -1);
        __destroy_arr(self + 0x5600, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(self + 0x4900, (void *)Picture_Destroy, 0x100, 0xD);
        __destroy_arr(self + 0x4600, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x4100, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x3700, (void *)Picture_Destroy, 0x100, 0xA);
        __destroy_arr(self + 0x2B00, (void *)Picture_Destroy, 0x100, 0xC);
        __destroy_arr(self + 0x2940, (void *)Pane_Destroy, 0xE0, 2);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

extern void Screen_Update(void *);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsHeld(s32, s32);
extern s32 PitchingForm_GetKind(s32);
extern s32 BattingForm_GetKind(s32);
extern s32 PlayerEditor_HasBattingForms(void *, s32);
extern void **MyDataSession_Get(void);
extern s32 PlayerEditor_FindPitchingGroup(void *, s32, u16 *);
extern s32 PlayerEditor_FindBattingGroup(void *, s32, u16 *);
/* the files the player editor needs, ended by 0 */
const s32 fileIds_4FC760[9] = { 0x1F, 0x647, 0x29F, 0x7BF, 0x689, 0x687, 0xBDD, 0xBAE, 0 };
/* Asks for the files of the player editor. */
void PlayerEditor_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)fileIds_4FC760, 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the player editor are loaded. */
void PlayerEditor_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)fileIds_4FC760);
}
/* message numbers of the player editor: headings, bat, glove, catcher's mitt and wristband colours, title, main list, position and form lists, labels */
s32 headingIds_4FC760[3] = { 0x4000A730, 0x4000A778, 0x4000A7C0 };
s32 batIds_4FC760[7] = { 0x400082A0, 0x400082E0, 0x40008320, 0x40008360, 0x400083A0, 0x400083E0, 0x40008420 };
s32 gloveIds_4FC760[7] = { 0x400085A0, 0x40008460, 0x400085E0, 0x40008520, 0x40008560, 0x400084E0, 0x400084A0 };
s32 mittIds_4FC760[7] = { 0x40008760, 0x40008620, 0x400087A0, 0x400086E0, 0x40008720, 0x400086A0, 0x40008660 };
s32 bandIds_4FC760[11] = { 0, 0x400087E0, 0x40008820, 0x40008860, 0x400088A0, 0x40008960, 0x400089A0, 0x400088E0, 0x40008920, 0x400089E0, 0x40008A20 };
s32 titleId_4FC760 = 0x4007EC94;
s32 menuIds_4FC760[12] = { 0x4007EE04, 0x4007EE4C, 0x4007EE94, 0x4007EEDC, 0x4007EF24, 0x4007EFB4, 0x4007EFFC, 0x4007F044, 0x4007F08C, 0x4007ED90, 0x4007ED00, 0x4007ED48 };
s32 positionIds_4FC760[5][2] = { { 0x4007F434, 0 }, { 0x4007F47C, 0 }, { 0x4007F4C4, 0x4007F50C }, { 0x4007F554, 0x4007F59C }, { 0x4007F5E4, 0x4007F62C } };
s32 formIds_4FC760[5] = { 0x4007F11C, 0x4007F164, 0x4007F1AC, 0x4007F23C, 0x4007F35C };
s32 infoTextIds_4FC760[13] = { 0x4000A62C, 0x4000A674, 0x4000A6BC, 0x4000A8EC, 0x4000A9C4, 0x4000AA30, 0x4000AA30, 0x4000A4DC, 0x4000A524, 0x4000A56C, 0x4000A5B4, 0x4007F794, 0x4007F74C };
s32 catcherTextId_4FC760 = 0x4000A958;
u8 formNumbers_4FC760[5] = { 0, 1, 2, 4, 8 };
#pragma cplusplus on
struct InfoArgs_4FC760 {
    s32 count;
    s32 *ids;
};
struct NumberLayout_4FC760 {
    s32 file;
    s16 x, y, width, height, a, b;
    s32 digits, sign, none;
};
/* the player editor screen: the list of things to change on the left, the player's card and uniform on the right */
struct PlayerEditor_4FC760 {
    u8 base[0x2940];
    u8 windows[2][0xE0];
    u8 menuTexts[12][0x100];
    u8 positionTexts[5][0x100];
    u8 positionNotes[5][0x100];
    u8 formTexts[5][0x100];
    u8 headingTexts[3][0x100];
    u8 infoTexts[13][0x100];
    u8 spareTexts[4][0x100];
    void *menu;
    void *card;
    void *plate;
    void *face;
    void *logo;
    void *name;
    void *position;
    void *number;
    void *cursor;
    u8 slide[0x1C];
    u8 uniform[0x6BE4];
    f32 angle;
    u8 padC628[0x28];
    s32 infoIds[4];
    InfoArgs_4FC760 infoArgs[4];
    s32 item;
    s32 lastItem;
    s32 itemCount;
    s32 page;
    u8 *itemTexts;
    u8 positionShown[5];
    u8 formShown[5];
};
struct Screen_4FC760 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(); virtual void vf44(void *);
};
struct Scene_4FC760 {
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
void fn_1_10C98(void *, s32);
void Screen_AddTitle(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void Pane_AddPosXY(void *, f32, f32);
void *CursorFrame_New(void *, s32);
void *TeamCell_Create(void *, s32, s32);
void *PlayerPlate_New(void *, s32);
void *PositionBadge_New(void *);
void *NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetAlign(void *, s32);
void LookPreview_Attach(void *, void *, void *, s32);
void LookPreview_SetClip(void *, s32, s32, s32, s32);
void LookPreview_SetCenter(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
s32 PlayerEditor_HasPitchingForms(void *, s32);
s32 PlayerEditor_HasBattingForms(void *, s32);
}
#define PLAYER_4FC760 ((u8 *)EditSession_Get() + 0x24)
/* Builds the player editor screen. */
extern "C" void PlayerEditor_Build(void *arg0) {
    PlayerEditor_4FC760 *self = (PlayerEditor_4FC760 *)arg0;
    s16 *pos;
    s32 i;
    f32 lineY, step, x, y;

    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Scene_4FC760 *)self)->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddTitle(self, 0xBAE, titleId_4FC760);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(self->windows[0], Screen_GetLayer(self, 3));
    Screen_AttachNode(self->windows[1], Screen_GetLayer(self, 2));
    Pane_SetRoot(self->windows[0], 0);
    Pane_SetRoot(self->windows[1], 0);

    pos = Layout_GetPlace(0xBAE, 0x40008B50);
    self->menu = Screen_CreatePanel((s32)self->windows[0], 0);
    Pane_SetRoot(self->menu, 0);
    ((Screen_4FC760 *)self->menu)->vf3C(150.0f, 319.0f);
    Pane_SetPosXY(self->menu, pos[0], pos[1]);
    SlideGroup_Add(self->slide, self->menu);

    pos = Layout_GetPlace(0xBAE, 0x40008B80);
    x = pos[0] - Pane_GetX(self->menu);
    y = pos[1] - Pane_GetY(self->menu);
    step = pos[1];
    step = (f32)Layout_GetPlace(0xBAE, 0x40008B84)[1] - step;
    lineY = y;
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(self->menuTexts[i], 0);
        Picture_Load(self->menuTexts[i], 0xBAE, menuIds_4FC760[i]);
        Screen_AttachNode(self->menuTexts[i], self->menu);
        Pane_AddPosXY(self->menuTexts[i], x, lineY);
        lineY += step;
    }
    for (; i < 12; i++) {
        Pane_SetRoot(self->menuTexts[i], 0);
        Picture_Load(self->menuTexts[i], 0xBAE, menuIds_4FC760[i]);
        Screen_AttachNode(self->menuTexts[i], Screen_GetLayer(self, 7));
    }

    lineY = y;
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->positionTexts[i], self->menu);
        Pane_SetRoot(self->positionTexts[i], 0);
        Picture_Load(self->positionTexts[i], 0xBAE, positionIds_4FC760[i][0]);
        Pane_AddPosXY(self->positionTexts[i], x, lineY);
        ((Screen_4FC760 *)self->positionTexts[i])->vf10(0);
        if (positionIds_4FC760[1][i] != 0) {
            Screen_AttachNode(self->positionNotes[i], self->menu);
            Pane_SetRoot(self->positionNotes[i], 0);
            Picture_Load(self->positionNotes[i], 0xBAE, positionIds_4FC760[i][1]);
            Pane_AddPosXY(self->positionNotes[i], x, lineY);
        }
        ((Screen_4FC760 *)self->positionNotes[i])->vf10(0);
        if (PlayerEditor_HasPitchingForms(self, i) != 0) {
            lineY += step;
            self->positionShown[i] = 1;
        } else {
            self->positionShown[i] = 0;
        }
    }

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->formTexts[i], self->menu);
        Pane_SetRoot(self->formTexts[i], 0);
        Picture_Load(self->formTexts[i], 0xBAE, formIds_4FC760[i]);
        Pane_AddPosXY(self->formTexts[i], x, y);
        ((Screen_4FC760 *)self->formTexts[i])->vf10(0);
        if (PlayerEditor_HasBattingForms(self, i) != 0) {
            y += step;
            self->formShown[i] = 1;
        } else {
            self->formShown[i] = 0;
        }
    }

    self->cursor = CursorFrame_New(self->menu, 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 132.0f, 31.0f);
    Pane_SetPosXY(self->cursor, Pane_GetX(self->menuTexts[0]), Pane_GetY(self->menuTexts[0]));
    ((Screen_4FC760 *)self->cursor)->vf10(0);
    self->item = ((s32 *)EditSession_Get())[1];
    self->page = 0;
    self->itemCount = 12;
    self->itemTexts = self->menuTexts[0];

    pos = Layout_GetPlace(0xBAE, 0x40008B54);
    self->card = Screen_CreatePanel((s32)self->windows[1], 0);
    Pane_SetRoot(self->card, 0);
    ((Screen_4FC760 *)self->card)->vf3C(331.0f, 345.0f);
    Pane_SetPosXY(self->card, pos[0], pos[1]);

    pos = Layout_GetPlace(0xBAE, 0x40008B5C);
    self->plate = Screen_CreatePanel((s32)self->card, 1);
    Pane_SetRoot(self->plate, 0);
    ((Screen_4FC760 *)self->plate)->vf3C(308.0f, 42.0f);
    Pane_SetPosXY(self->plate, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));

    pos = Layout_GetPlace(0xBAE, 0x40008B64);
    self->face = Screen_CreatePanel((s32)self->card, 4);
    Pane_SetRoot(self->face, 0);
    ((Screen_4FC760 *)self->face)->vf3C(78.0f, 65.0f);
    Pane_SetPosXY(self->face, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));

    {
        u8 team;
        pos = Layout_GetPlace(0x1F, 0x40091500);
        team = Player_GetRecordTeam(PLAYER_4FC760);
        if (team == 0) {
            team = 0x99;
        }
        self->logo = TeamCell_Create(self->face, team, 2);
        Pane_SetRoot(self->logo, 0);
        Pane_SetPosXY(self->logo, pos[0], pos[1]);
    }

    pos = Layout_GetPlace(0xBAE, 0x40008B78);
    self->name = PlayerPlate_New(self->card, 1);
    Pane_SetRoot(self->name, 0);
    Pane_SetPosXY(self->name, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
    ((Screen_4FC760 *)self->name)->vf44(PLAYER_4FC760);

    pos = Layout_GetPlace(0xBAE, 0x40008B7C);
    self->position = PositionBadge_New(self->card);
    Pane_SetRoot(self->position, 0);
    Pane_SetPosXY(self->position, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
    PositionBadge_SetPosition(self->position, Player_GetMainPosition(PLAYER_4FC760));

    {
        NumberLayout_4FC760 layout;
        layout.file = 0xBAE;
        layout.x = 0;
        layout.y = 0;
        layout.width = 0x23;
        layout.height = 0x2F;
        layout.a = 0;
        layout.b = 0;
        layout.digits = 0x40000020;
        layout.sign = 0x40008260;
        layout.none = 0;
        pos = Layout_GetPlace(0xBAE, 0x40008B68);
        self->number = NumberText_CreateWithStyle(self->card, &layout, 3);
        Pane_SetRoot(self->number, 0);
        NumberText_SetAlign(self->number, 2);
        Pane_SetPosXY(self->number, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
        NumberText_SetUniformNumber(self->number, Player_GetUniformNumber(PLAYER_4FC760), 0);
    }

    for (i = 0; i < 3; i++) {
        Screen_AttachNode(self->headingTexts[i], self->card);
        Pane_SetRoot(self->headingTexts[i], 0);
        Picture_Load(self->headingTexts[i], 0xBAE, headingIds_4FC760[i]);
        Pane_AddPosXY(self->headingTexts[i], -Pane_GetX(self->card), -Pane_GetY(self->card));
    }

    LookPreview_Attach(self->uniform, self->card, PLAYER_4FC760, 1);
    LookPreview_SetClip(self->uniform, 187, 144, 476, 392);
    LookPreview_SetCenter(self->uniform, 296, 268);
    LookPreview_SetHeldBat(self->uniform, Player_GetBatType(PLAYER_4FC760));
    ((Screen_4FC760 *)self->uniform)->vf10(0);

    for (i = 0; i < 13; i++) {
        Screen_AttachNode(self->infoTexts[i], self->card);
        Pane_SetRoot(self->infoTexts[i], 0);
        Picture_Load(self->infoTexts[i], 0xBAE, infoTextIds_4FC760[i]);
        Pane_AddPosXY(self->infoTexts[i], -Pane_GetX(self->card), -Pane_GetY(self->card));
    }
    Pane_SetPosXY(self->infoTexts[3], Pane_GetX(self->infoTexts[7]), Pane_GetY(self->infoTexts[7]));
    Pane_SetPosXY(self->infoTexts[4], Pane_GetX(self->infoTexts[8]), Pane_GetY(self->infoTexts[8]));
    Pane_SetPosXY(self->infoTexts[5], Pane_GetX(self->infoTexts[9]), Pane_GetY(self->infoTexts[9]));
    Pane_SetPosXY(self->infoTexts[6], Pane_GetX(self->infoTexts[10]), Pane_GetY(self->infoTexts[10]));

    self->infoIds[0] = FileData_LoadPalette(0xBAE, batIds_4FC760[Player_GetBatType(PLAYER_4FC760)]);
    self->infoArgs[0].count = 1;
    self->infoArgs[0].ids = &self->infoIds[0];
    Picture_SetPalettes(self->infoTexts[3], &self->infoArgs[0]);

    if (Player_GetMainPosition(PLAYER_4FC760) == 2) {
        Picture_Load(self->infoTexts[4], 0xBAE, catcherTextId_4FC760);
        Pane_SetPosXY(self->infoTexts[4], Pane_GetX(self->infoTexts[8]), Pane_GetY(self->infoTexts[8]));
        self->infoIds[1] = FileData_LoadPalette(0xBAE, mittIds_4FC760[Player_GetGloveColor(PLAYER_4FC760)]);
    } else {
        self->infoIds[1] = FileData_LoadPalette(0xBAE, gloveIds_4FC760[Player_GetGloveColor(PLAYER_4FC760)]);
    }
    self->infoArgs[1].count = 1;
    self->infoArgs[1].ids = &self->infoIds[1];
    Picture_SetPalettes(self->infoTexts[4], &self->infoArgs[1]);

    if (Player_GetAccessory1(PLAYER_4FC760) == 0) {
        ((Screen_4FC760 *)self->infoTexts[5])->vf10(0);
    } else {
        self->infoIds[2] = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory1(PLAYER_4FC760)]);
        self->infoArgs[2].count = 1;
        self->infoArgs[2].ids = &self->infoIds[2];
        Picture_SetPalettes(self->infoTexts[5], &self->infoArgs[2]);
    }
    if (Player_GetAccessory2(PLAYER_4FC760) == 0) {
        ((Screen_4FC760 *)self->infoTexts[6])->vf10(0);
    } else {
        self->infoIds[3] = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory2(PLAYER_4FC760)]);
        self->infoArgs[3].count = 1;
        self->infoArgs[3].ids = &self->infoIds[3];
        Picture_SetPalettes(self->infoTexts[6], &self->infoArgs[3]);
    }
    Screen_SetState(self, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the figure of the player in the editor. */
extern "C" void PlayerEditor_ShowPlayer(void *arg0) {
    ((V4FDA24 *)((u8 *)arg0 + 0x5A40))->vf10(1);
}

/* Hides the figure of the player when the editor starts to leave. */
extern "C" void PlayerEditor_HidePlayer(void *arg0) {
    ((V4FDA24 *)((u8 *)arg0 + 0x5A40))->vf10(0);
}

#pragma cplusplus on
#pragma cplusplus on
/* One frame of the player editor: moves through the options and changes them. */
extern "C" void PlayerEditor_Update(u8 *arg0) {
    extern s32 SlideGroup_IsOver(void *);
    extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
    extern void SlideGroup_Update(void *);

    s32 x1;
    s32 i2;
    s32 iD;
    s32 i1;
    Screen_Update(arg0);
    LookPreview_Update(arg0 + 0x5A40);
    if ((u32)SlideGroup_IsOver(arg0 + 0x5A24) == 1) {
        if (*(s32 *)(arg0 + 0xC68C) < 100) {
            if (*(s32 *)(arg0 + 0xC68C) == 0) {
                if (*(s32 *)(arg0 + 0xC680) < 9) {
                    if (Input_IsUpPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (--*(s32 *)(arg0 + 0xC680) < 0) {
                            *(s32 *)(arg0 + 0xC680) = 11;
                        }
                    } else if (Input_IsDownPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (++*(s32 *)(arg0 + 0xC680) >= 9) {
                            *(s32 *)(arg0 + 0xC680) = 11;
                        }
                    } else if (Input_IsHeld(0, 7)) {
                        *(f32 *)(arg0 + 0xC624) += 2.0f;
                        if (*(f32 *)(arg0 + 0xC624) > 180.0f) {
                            *(f32 *)(arg0 + 0xC624) -= 360.0f;
                        }
                    } else if (Input_IsHeld(0, 6)) {
                        *(f32 *)(arg0 + 0xC624) -= 2.0f;
                        if (*(f32 *)(arg0 + 0xC624) < -180.0f) {
                            *(f32 *)(arg0 + 0xC624) += 360.0f;
                        }
                    }
                } else {
                    if (Input_IsUpPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        *(s32 *)(arg0 + 0xC680) = 8;
                    } else if (Input_IsDownPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        *(s32 *)(arg0 + 0xC680) = 0;
                    } else if (Input_IsLeftPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (--*(s32 *)(arg0 + 0xC680) < 9) {
                            *(s32 *)(arg0 + 0xC680) = 11;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (++*(s32 *)(arg0 + 0xC680) >= 12) {
                            *(s32 *)(arg0 + 0xC680) = 9;
                        }
                    }
                }
            } else {
                if (Input_IsUpPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (--*(s32 *)(arg0 + 0xC680) < 0) {
                        *(s32 *)(arg0 + 0xC680) = *(s32 *)(arg0 + 0xC688) - 1;
                    }
                } else if (Input_IsDownPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (++*(s32 *)(arg0 + 0xC680) >= *(s32 *)(arg0 + 0xC688)) {
                        *(s32 *)(arg0 + 0xC680) = 0;
                    }
                }
            }

            if (Input_IsAcceptPressed(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                switch (*(s32 *)(arg0 + 0xC68C)) {
                default:
                    *(s32 *)((u8 *)EditSession_Get() + 4) = *(s32 *)(arg0 + 0xC680);
                    switch (*(s32 *)(arg0 + 0xC680)) {
                    case 0:
                        ((V4FBBE4 *)arg0)->vfC0(0x6D, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 1:
                        ((V4FBBE4 *)arg0)->vfC0(0x6E, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 2: {
                        
                        u16 selected;
                        u16 key;
                        *(s32 *)(arg0 + 0xC684) = *(s32 *)(arg0 + 0xC680);
                        key = Player_GetPitchingForm(((u8 *)EditSession_Get() + 0x24));
                        if (key == (s32)ShopItem_GetPitchingForm((void *)0xA8) || key == (s32)ShopItem_GetPitchingForm((void *)0xAB) ||
                            key == (s32)ShopItem_GetPitchingForm((void *)0xA9) || key == (s32)ShopItem_GetPitchingForm((void *)0xAA)) {
                            *(s32 *)(arg0 + 0xC680) = 4;
                        } else {
                            *(s32 *)(arg0 + 0xC680) = PitchingForm_GetKind(key);
                        }
                        selected = 0;
                        x1 = 0;
                        for (i1 = 0; i1 < 5; i1++) {
                            if (PlayerEditor_FindPitchingGroup(arg0, i1, &selected)) {
                                if (selected == 1) {
                                    *(s32 *)(arg0 + 0xC680) = x1;
                                    i1 = 5;
                                }
                                x1++;
                            }
                        }
                        *(s32 *)(arg0 + 0xC68C) = 101;
                        SlideGroup_StartAll(arg0 + 0x5A24, 2, 2, 0, 5);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    }
                    case 3: {
                        
                        u16 selected;
                        i1 = 0;
                        *(s32 *)(arg0 + 0xC684) = *(s32 *)(arg0 + 0xC680);
                        *(s32 *)(arg0 + 0xC680) = BattingForm_GetKind(Player_GetBattingForm(((u8 *)EditSession_Get() + 0x24)));
                        for (i2 = 0; i2 < 5; i2++) {
                            if (PlayerEditor_HasBattingForms(arg0, i2)) {
                                if (formNumbers_4FC760[i2] == *(s32 *)(arg0 + 0xC680)) {
                                    *(s32 *)(arg0 + 0xC680) = i1;
                                    break;
                                }
                                i1++;
                            }
                        }
                        selected = 0;
                        x1 = 0;
                        for (i1 = 0; i1 < 5; i1++) {
                            if (PlayerEditor_FindBattingGroup(arg0, i1, &selected)) {
                                if (selected == 1) {
                                    *(s32 *)(arg0 + 0xC680) = x1;
                                    i1 = 5;
                                }
                                x1++;
                            }
                        }
                        *(s32 *)(arg0 + 0xC68C) = 102;
                        SlideGroup_StartAll(arg0 + 0x5A24, 2, 2, 0, 5);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    }
                    case 4:
                        ((V4FBBE4 *)arg0)->vfC0(0x70, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 5:
                        ((V4FBBE4 *)arg0)->vfC0(0x71, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 6:
                        ((V4FBBE4 *)arg0)->vfC0(0x72, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 7:
                        ((V4FBBE4 *)arg0)->vfC0(0x73, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 8:
                        ((V4FBBE4 *)arg0)->vfC0(0x44, 0);
                        Screen_SetState(arg0, 7);
                        *MyDataSession_Get() = ((u8 *)EditSession_Get() + 0x24);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 9: {
                        u8 *player;
                        Player_Copy(((u8 *)EditSession_Get() + 0x24), (u8 *)EditSession_Get() + 0x1EC);
                        player = ((u8 *)EditSession_Get() + 0x24);
                        *(u32 *)((u8 *)EditSession_Get() + 0x20) = Player_GetVoiceKey(((u8 *)EditSession_Get() + 0x24));
                        if (Model_AreFacesOn()) {
                            LookPreview_SetFace(arg0 + 0x5A40, Player_GetFace(player));
                            Model_SetHairStyle(*(void **)(arg0 + 0xC500), Player_GetHairStyle(player) - 1);
                            Model_SetBeard(*(void **)(arg0 + 0xC500), Player_GetBeard(player) - 1);
                            Model_SetGlasses(*(void **)(arg0 + 0xC500), Player_GetGlasses(player) - 1);
                            Model_SetEarringSide(*(void **)(arg0 + 0xC500), Player_GetEarringSide(player));
                        } else {
                            LookPreview_SetFace(arg0 + 0x5A40, 0xF6);
                            Model_SetHairStyle(*(void **)(arg0 + 0xC500), -1);
                            Model_SetBeard(*(void **)(arg0 + 0xC500), -1);
                            Model_SetGlasses(*(void **)(arg0 + 0xC500), -1);
                            Model_SetEarringSide(*(void **)(arg0 + 0xC500), 0);
                        }
                        Model_SetGloveColor(*(void **)(arg0 + 0xC500), Player_GetGloveColor(player));
                        Model_SetAccessory1(*(void **)(arg0 + 0xC500), Player_GetAccessory1(player));
                        Model_SetAccessory2(*(void **)(arg0 + 0xC500), Player_GetAccessory2(player));
                        Model_SetHairColor(*(void **)(arg0 + 0xC500), Player_GetHairColor(player));
                        Model_SetBeardColor(*(void **)(arg0 + 0xC500), Player_GetBeardColor(player));
                        Model_SetGlassesColor(*(void **)(arg0 + 0xC500), Player_GetGlassesColor(player));
                        Model_SetEarringColor(*(void **)(arg0 + 0xC500), Player_GetEarringColor(player));
                        LookPreview_SetNumber(arg0 + 0x5A40, Player_GetUniformNumber(player));
                        LookPreview_SetHeldBat(arg0 + 0x5A40, Player_GetBatType(player));
                        Model_SetSkinColor(*(void **)(arg0 + 0xC500), Player_GetSkinColor(player));
                        (*(V4FDA4CPreview **)(arg0 + 0x5A14))->vf44(player);
                        PositionBadge_SetPosition(*(void **)(arg0 + 0x5A18), Player_GetMainPosition(player));
                        NumberText_SetUniformNumber(*(void **)(arg0 + 0x5A1C), Player_GetUniformNumber(player), 0);
                        *(s32 *)(arg0 + 0xC650) = FileData_LoadPalette(0xBAE, batIds_4FC760[Player_GetBatType(player)]);
                        if (Player_GetMainPosition(((u8 *)EditSession_Get() + 0x24)) == 2) {
                            *(s32 *)(arg0 + 0xC654) = FileData_LoadPalette(0xBAE, mittIds_4FC760[Player_GetGloveColor(player)]);
                        } else {
                            *(s32 *)(arg0 + 0xC654) = FileData_LoadPalette(0xBAE, gloveIds_4FC760[Player_GetGloveColor(player)]);
                        }
                        if (Player_GetAccessory1(((u8 *)EditSession_Get() + 0x24)) == 0) {
                            ((V4FDA24 *)(arg0 + 0x4E00))->vf10(0);
                        } else {
                            ((V4FDA24 *)(arg0 + 0x4E00))->vf10(1);
                            *(s32 *)(arg0 + 0xC658) = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory1(player)]);
                        }
                        if (Player_GetAccessory2(((u8 *)EditSession_Get() + 0x24)) == 0) {
                            ((V4FDA24 *)(arg0 + 0x4F00))->vf10(0);
                        } else {
                            ((V4FDA24 *)(arg0 + 0x4F00))->vf10(1);
                            *(s32 *)(arg0 + 0xC65C) = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory2(player)]);
                        }
                        break;
                    }
                    case 10:
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                        break;
                    case 11: {
                        u8 value = EditSession_IsEdited(EditSession_Get());
                        u16 id = Player_GetId(((u8 *)EditSession_Get() + 0x24));
                        void *entry = PlayerTable_GetById(id);
                        u8 *p = (u8 *)Roster_GetTeamSlot(Player_GetRecordTeam(((u8 *)EditSession_Get() + 0x24)), 0);
                        while (id != Roster_GetSlotPlayerId(p)) {
                            p += 8;
                        }
                        fn_1_779F4(((u8 *)EditSession_Get() + 0x24), value);
                        Player_Pack(entry, ((u8 *)EditSession_Get() + 0x24));
                        Player_GetRoleSettings(p, ((u8 *)EditSession_Get() + 0x24));
                        if (*(u8 *)EditSession_Get() == 0) {
                            *(u8 *)EditSession_Get() = value;
                        }
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                        break;
                    }
                    }
                    break;
                case 1:
                    *(s32 *)((u8 *)EditSession_Get() + 8) = *(s32 *)(arg0 + 0xC680);
                    ((V4FBBE4 *)arg0)->vfC0(0x6F, 0);
                    Screen_SetState(arg0, 7);
                    break;
                case 2: {
                    s32 i4, x4 = 0;
                    for (i4 = 0; i4 < 5; i4++) {
                        if (PlayerEditor_HasBattingForms(arg0, i4)) {
                            if (x4 == *(s32 *)(arg0 + 0xC680)) {
                                break;
                            }
                            x4++;
                        }
                    }
                    *(s32 *)((u8 *)EditSession_Get() + 8) = i4;
                    ((V4FBBE4 *)arg0)->vfC0(0x6F, 0);
                    Screen_SetState(arg0, 7);
                    break;
                }
                }
            } else if (Input_IsCancelPressed(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                if (*(s32 *)(arg0 + 0xC68C) == 0) {
                    if (*(s32 *)(arg0 + 0xC680) >= 9) {
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                    } else {
                        *(s32 *)(arg0 + 0xC680) = 10;
                    }
                } else {
                    *(s32 *)(arg0 + 0xC68C) = 100;
                    *(s32 *)(arg0 + 0xC680) = *(s32 *)(arg0 + 0xC684);
                    SlideGroup_StartAll(arg0 + 0x5A24, 2, 2, 0, 5);
                }
            } else if (Input_IsDataPressed(0)) {
                PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), ((u8 *)EditSession_Get() + 0x24));
                ((V4FBBE4 *)arg0)->vf64();
            }
            if (*(s32 *)(arg0 + 0xC68C) == 0 && *(s32 *)(arg0 + 0xC680) >= 9) {
                Screen_AttachNode(*(void **)(arg0 + 0x5A20), Screen_GetLayer(arg0, 7));
                CursorFrame_SetSize(*(void **)(arg0 + 0x5A20), 65.0f, 45.0f);
            } else {
                Screen_AttachNode(*(void **)(arg0 + 0x5A20), *(void **)(arg0 + 0x5A00));
                CursorFrame_SetSize(*(void **)(arg0 + 0x5A20), 132.0f, 31.0f);
            }
            s32 item = *(s32 *)(arg0 + 0xC680);
            if (*(s32 *)(arg0 + 0xC68C) == 2) {
                s32 x5 = 0;
                for (item = 0; item < 5; item++) {
                    if (PlayerEditor_HasBattingForms(arg0, item)) {
                        if (x5 == *(s32 *)(arg0 + 0xC680)) {
                            break;
                        }
                        x5++;
                    }
                }
            }
            Pane_SetPosXY(*(void **)(arg0 + 0x5A20),
                         Pane_GetX(*(u8 **)(arg0 + 0xC690) + item * 0x100),
                         Pane_GetY(*(u8 **)(arg0 + 0xC690) + item * 0x100));
            (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(1);
        } else {
            *(s32 *)(arg0 + 0xC68C) -= 100;
            if (*(s32 *)(arg0 + 0xC68C) == 0) {
                for (s32 iA = 0; iA < 9; iA++) {
                    ((V4FDA24 *)(arg0 + 0x2B00 + iA * 0x100))->vf10(1);
                }
                *(s32 *)(arg0 + 0xC688) = 12;
                *(u8 **)(arg0 + 0xC690) = arg0 + 0x2B00;
            } else {
                for (x1 = 0; x1 < 9; x1++) {
                    ((V4FDA24 *)(arg0 + 0x2B00 + x1 * 0x100))->vf10(0);
                }
            }
            if (*(s32 *)(arg0 + 0xC68C) == 1) {
                *(s32 *)(arg0 + 0xC688) = 0;
                for (i2 = 0; i2 < 5; i2++) {
                    if (PlayerEditor_HasPitchingForms(arg0, i2)) {
                        ((V4FDA24 *)(arg0 + 0x3700 + i2 * 0x100))->vf10(1);
                        if (positionIds_4FC760[1][i2]) {
                            ((V4FDA24 *)(arg0 + 0x3C00 + i2 * 0x100))->vf10(1);
                        }
                        *(s32 *)(arg0 + 0xC688) += 1;
                    }
                }
                *(u8 **)(arg0 + 0xC690) = arg0 + 0x3700;
            } else {
                for (iD = 0; iD < 5; iD++) {
                    ((V4FDA24 *)(arg0 + 0x3700 + iD * 0x100))->vf10(0);
                    if (positionIds_4FC760[1][iD]) {
                        ((V4FDA24 *)(arg0 + 0x3C00 + iD * 0x100))->vf10(0);
                    }
                }
            }
            if (*(s32 *)(arg0 + 0xC68C) == 2) {
                *(s32 *)(arg0 + 0xC688) = 0;
                for (i1 = 0; i1 < 5; i1++) {
                    if (PlayerEditor_HasBattingForms(arg0, i1)) {
                        ((V4FDA24 *)(arg0 + 0x4100 + i1 * 0x100))->vf10(1);
                        *(s32 *)(arg0 + 0xC688) += 1;
                    }
                }
                *(u8 **)(arg0 + 0xC690) = arg0 + 0x4100;
            } else {
                for (x1 = 0; x1 < 5; x1++) {
                    ((V4FDA24 *)(arg0 + 0x4100 + x1 * 0x100))->vf10(0);
                }
            }
            SlideGroup_StartAll(arg0 + 0x5A24, 1, 2, 0, 5);
            (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
        }
    } else {
        SlideGroup_Update(arg0 + 0x5A24);
        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Waits for the figure of the player to be loaded before the editor goes on. */
void PlayerEditor_WaitPlayer(u8 *arg0) {
    LookPreview_Update(arg0 + 0x5A40);
    if (fn_1_1430C(arg0 + 0x5A40) != 0) {
        Screen_UpdateEnter(arg0);
    }
}
#pragma opt_common_subs reset
void fn_1_4FEBBC(void *arg0) {
    Screen_UpdateLeave(arg0);
}

void fn_1_4FEBC0(void *arg0) {
    ScreenBase_UpdateDone(arg0);
}

/* Tells whether a group of pitching forms has any that can be chosen. */
s32 PlayerEditor_HasPitchingForms(void *arg0, s32 arg1) {
    static const s32 table[5][2] = { { 53, 36 }, { 89, 59 }, { 148, 18 }, { 166, 2 }, { 168, 4 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByPitchingForm(Player_GetPitchingForm((u8 *)EditSession_Get() + 0x24));
    for (i--; i >= 0; start++, i--) {
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
        if (key == start) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a group of batting forms has any that can be chosen. */
s32 PlayerEditor_HasBattingForms(void *arg0, s32 arg1) {
    static const s32 table[5][2] = { { 172, 56 }, { 228, 39 }, { 267, 12 }, { 279, 4 }, { 283, 5 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByBattingForm(Player_GetBattingForm((u8 *)EditSession_Get() + 0x24));
    for (i--; i >= 0; start++, i--) {
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
        if (key == start) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a group of pitching forms can be chosen and whether the player's own form is in it. */
s32 PlayerEditor_FindPitchingGroup(void *arg0, s32 arg1, u16 *arg2) {
    static const s32 table[5][2] = { { 53, 36 }, { 89, 59 }, { 148, 18 }, { 166, 2 }, { 168, 4 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    *arg2 = 0;
    key = ShopItem_FindByPitchingForm(Player_GetPitchingForm((u8 *)EditSession_Get() + 0x24));
    for (i--; i >= 0; start++, i--) {
        if (key == start) {
            *arg2 = 1;
            return 1;
        }
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a group of batting forms can be chosen and whether the player's own form is in it. */
s32 PlayerEditor_FindBattingGroup(void *arg0, s32 arg1, u16 *arg2) {
    static const s32 table[5][2] = { { 172, 56 }, { 228, 39 }, { 267, 12 }, { 279, 4 }, { 283, 5 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByBattingForm(Player_GetBattingForm((u8 *)EditSession_Get() + 0x24));
    *arg2 = 0;
    for (i--; i >= 0; start++, i--) {
        if (key == start) {
            *arg2 = 1;
            return 1;
        }
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
    }
    return 0;
}

/* Creates the screen that changes the names of a player. */
void *EditNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != 0) {
        p = EditNameMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_143068[];
extern void NameKeyboard_Create(void*);
/* Prepares the screen that changes the names of a player. */
void** EditNameMenu_Create(void** arg0) {
    NameKeyboard_Create((Unk8003E330*)arg0);
    *arg0 = ((u8 *)lbl_1_data_143068);
    return arg0;
}

extern void NameKeyboard_Destroy(void *, int);
/* Destroys the screen that changes the names of a player. */
s32 EditNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Puts the first name, last name and short name of the player in the text fields. */
void *EditNameMenu_LoadTexts(void *arg0) {
    NameKeyboard_SetText(arg0, 0, Player_GetFirstName((u8 *)EditSession_Get() + 0x24));
    NameKeyboard_SetText(arg0, 1, Player_GetLastName((u8 *)EditSession_Get() + 0x24));
    NameKeyboard_SetText(arg0, 2, Player_GetSavedName((u8 *)EditSession_Get() + 0x24));
}

/* Keeps the three names typed in the player being edited. */
void EditNameMenu_StoreTexts(void *arg0) {
    u8 buf[0x1c];
    EditNameMenu_FillMissing(arg0);
    NameKeyboard_GetText(arg0, 0, buf);
    Player_SetFirstName((u8 *)EditSession_Get() + 0x24, buf);
    NameKeyboard_GetText(arg0, 1, buf);
    Player_SetLastName((u8 *)EditSession_Get() + 0x24, buf);
    NameKeyboard_GetText(arg0, 2, buf);
    Player_SetSavedName((u8 *)EditSession_Get() + 0x24, buf);
}

/* Completes the names left empty: from the others, or with a real player's name if all are empty. */
void EditNameMenu_FillMissing(void *arg0) {
    S4FF0A8_14 v = {0};
    S4FF0A8_1C s24 = {0};
    S4FF0A8_1C s8 = {0};
    u8 obj[0xe4];
    u16 *p;
    int i, z;
    if (NameKeyboard_HasText(arg0, 2)) {
        if (NameKeyboard_IsPlainText(arg0, 2) && !fn_1_22FA40(arg0)) {
            NameKeyboard_GetText(arg0, 2, &v);
            if (!NameKeyboard_HasText(arg0, 0)) {
                memcpy(&s24, &v, 0x14);
                NameKeyboard_SetText(arg0, 0, &s24);
            }
            if (!NameKeyboard_HasText(arg0, 1)) {
                memcpy(&s8, &v, 0x14);
                NameKeyboard_SetText(arg0, 1, &s8);
            }
        }
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        Player_Create(obj);
        memset(obj, 0, 0xe4);
        EditNameMenu_PickRealPlayer(arg0, obj);
        NameKeyboard_SetText(arg0, 0, Player_GetFirstName(obj));
        NameKeyboard_SetText(arg0, 1, Player_GetLastName(obj));
        NameKeyboard_SetText(arg0, 2, Player_GetSavedName(obj));
        *(s16 *)((u8 *)arg0 + 0x2f02) = Player_GetVoiceKey(obj);
        *((u8 *)arg0 + 0x2f00) = 1;
        Player_Destroy(obj, -1);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&v, &s8, 0x14);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&s24, &s8, 0x1c);
        memcpy(&v, &s8, 0x14);
        NameKeyboard_SetText(arg0, 0, &s24);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 0, &s24);
        memcpy(&s8, &s24, 0x1c);
        memcpy(&v, &s24, 0x14);
        NameKeyboard_SetText(arg0, 1, &s8);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s24 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    }
}

extern s32 Random_GetBelow(s32);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void Player_ReadRosterEntry(void *, s32);
/* Picks a major league player at random. */
void EditNameMenu_PickRealPlayer(void *arg0, void *arg1) {
    s32 a = Random_GetBelow(0x1E) + 1;
    s32 b = Random_GetBelow(Roster_CountTeamPlayers(a));
    Player_Unpack(arg1, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(a, (s16)b)));
    Player_ReadRosterEntry(arg1, Roster_GetTeamSlot(a, (s16)b));
}

extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NameKeyboard_AddTitle(void);
extern void NameKeyboard_Build(void);
extern void NameKeyboard_GoBack(void);
extern void NameKeyboard_Init(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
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
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_142F8C[55] = {
    0, 0, (void *)PlayerEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)PlayerEditor_AreFilesReady, (void *)PlayerEditor_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayerEditor_Build,
    (void *)PlayerEditor_WaitPlayer, (void *)PlayerEditor_Update, (void *)fn_1_4FEBBC, (void *)fn_1_4FEBC0,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerEditor_ShowPlayer,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PlayerEditor_HidePlayer, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void *lbl_1_data_143068[62] = {
    0, 0, (void *)EditNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)NameKeyboard_Release, (void *)NameKeyboard_Init, (void *)Screen_AreFilesReady,
    (void *)NameKeyboard_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build,
    (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)NameKeyboard_GoBack, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)EditNameMenu_LoadTexts,
    (void *)EditNameMenu_StoreTexts, (void *)NameKeyboard_AddTitle, 0
};
