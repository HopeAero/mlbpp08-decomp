/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
typedef struct Ent5050B4 { s32 a; u32 b; } Ent5050B4;
typedef struct Obj5050B4 {
    s16 cnt0;
    s16 pad2[2];
    s16 cnt6;
    Ent5050B4 *tbl;
    s32 (*fn)(s32, s32);
} Obj5050B4;
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);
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
extern u8 fn_1_2B5940(void *);
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *PlayerTable_GetById(u16);
void *EditSession_Get(void);
extern void ScreenBase_UpdateDone(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateEnter(void *);
extern u32 Player_GetVoiceKey(void *);
extern f32 Pane_GetY(void *);
extern f32 Pane_GetX(void *);
#pragma cplusplus on
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
#pragma cplusplus on
class VCls506424 { public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    u8 pad[0x2934];
    void *f2938;
};
extern "C" void fn_1_CC7C8(void *, s32);
extern "C" void MenuScreen_Build(void *);
extern "C" void *VoiceMenu_New(void *, s32);
extern "C" void VoiceMenu_OpenWithDefault(void *, s32, s32);
extern "C" s32 VoiceMenu_IsOpen(void *);
extern "C" s32 VoiceMenu_GetVoice(void *);
extern "C" void Player_SetVoiceKey(void *, s32);
#pragma cplusplus reset
extern void Screen_SetState(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_10C98(void *, s32);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void fn_1_E4D1C(void *);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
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
extern void *Screen_CreatePanel(s32, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Task_Start(void *, void *, s32);
extern void *lbl_1_data_143678[];
extern void MenuScreen_Create(void *);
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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
void MenuScreen_Refresh(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void *);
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

extern void Player_Copy(void *, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u16 Roster_GetSlotPlayerId(void *);
extern s32 Input_IsDataPressed(s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 Roster_GetTeamSlot(u8, s32);

extern void Screen_Update(void *);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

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
extern "C" {
void MenuScreen_Destroy(void *p, int f);
}
/* closes the uniform number screen */

#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

/* the files the uniform number screen needs, ended by 0 */

/* the uniform number screen: places on the screen, button texts, list headings (batters, pitchers) and labels */

#pragma cplusplus on
extern "C" {
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void *CursorFrame_New(void *, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
void *Screen_CreateButtonIcon(void *, s32);
}

#pragma cplusplus reset

#pragma cplusplus on
struct Color_4FF6E8 {
    f32 r, g, b, a;
} __attribute__((aligned(16)));
extern "C" {
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void HelpBox_SetText(void *, void *);
}
/* the player presses a button on the uniform number screen: change of list, of number, digit by digit, and the message about it */
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void *EditSession_Get(void);
extern "C" void Player_Copy(void *, void *);

#pragma cplusplus reset
void *Traits_CopyFromPlayer(void *arg0, void *arg1);
int Traits_Destroy(int arg0, int arg1);

#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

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
void Player_Copy(void *, void *);
void PackedPlayer_Copy(void *, void *);
u8 fn_1_2B5940(void *);
void PlayerTable_SetMainTable(void *, s32, s32);
void *PlayerTable_GetById(u16);
void Roster_SetTeamTable(void *, s32, s32, s32);
void Roster_SetFreeAgentTable(void *, s32);
s32 Roster_GetTeamSlot(u8, s32);
void *EditSession_Get(void);

void Roster_CopySlot(s32 *, const s32 *);
s32 Input_IsAcceptPressed(s32);
u16 Roster_GetSlotPlayerId(void *);
u32 Player_GetVoiceKey(void *);
s16 *Layout_GetPlace(s32, s32);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
}
#define D ((D502830 *)EditSession_Get())
#pragma inline_depth(8)
static inline void Set1_502830(u8 v) { D->x1 = v; }
static inline void Set4_502830(s32 v) { D->x4 = v; }
static inline void Set14_502830(u16 v) { D->x14 = v; }
static inline void Set18_502830(u16 v) { D->x18 = v; }
static inline void Set20_502830(s32 v) { D->x20 = v; }
static inline s32 side502830(S502830 *p) { return (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938; }
static inline void *object502830(u8 *from) { if (Roster_GetSlotPlayerId(from) != 0) return PlayerTable_GetById(Roster_GetSlotPlayerId(from)); return 0; }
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
static inline u8 *find502830(s32 side, s32 id) { u8 *e = (u8 *)Roster_GetTeamSlot(side, 0); while (id != Roster_GetSlotPlayerId(e)) e += 8; return e; }
#define V ((V502830 *)p)

#undef D
#undef V
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *self, int flag);

#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

/* the pages of special abilities: archives to load, what each row can choose, and the rows of each page */
const s32 archives_50498C[7] = { 0x1F, 0x647, 0x29F, 0x7BF, 0x689, 0xBED, 0x0 };
typedef struct { s32 text; s32 tone; } Choice50498C;
typedef struct { s16 kind; s16 column; s16 row; s16 count; const Choice50498C *choices; s32 (*current)(void *, void *); void (*select)(void *, void *, s32); } Row50498C;
typedef struct { const Row50498C *rows; s32 count; } Page50498C;
extern void EditTraitMenu_GetPinchPitchingChoice();
extern void EditTraitMenu_ChoosePinchPitching();
extern void EditTraitMenu_GetVersusLeftyBatterChoice();
extern void EditTraitMenu_ChooseVersusLeftyBatter();
extern void EditTraitMenu_GetPoorSetPositionChoice();
extern void EditTraitMenu_ChoosePoorSetPosition();
extern void EditTraitMenu_GetAfterHitChoice();
extern void EditTraitMenu_ChooseAfterHit();
extern void EditTraitMenu_GetFastballLifeChoice();
extern void EditTraitMenu_ChooseFastballLife();
extern void EditTraitMenu_GetBreakingSpinChoice();
extern void EditTraitMenu_ChooseBreakingSpin();
extern void EditTraitMenu_GetQuickReleaseChoice();
extern void EditTraitMenu_ChooseQuickRelease();
extern void EditTraitMenu_GetRecoveryChoice();
extern void EditTraitMenu_ChooseRecovery();
extern void EditTraitMenu_GetLowPitchChoice();
extern void EditTraitMenu_ChooseLowPitch();
extern void EditTraitMenu_GetHeavyBallChoice();
extern void EditTraitMenu_ChooseHeavyBall();
extern void EditTraitMenu_GetSafePitchChoice();
extern void EditTraitMenu_ChooseSafePitch();
extern void EditTraitMenu_GetPoorCloserChoice();
extern void EditTraitMenu_ChoosePoorCloser();
extern void EditTraitMenu_GetWildChoice();
extern void EditTraitMenu_ChooseWild();
extern void EditTraitMenu_GetStrongFinisherChoice();
extern void EditTraitMenu_ChooseStrongFinisher();
extern void EditTraitMenu_GetSlowStarterChoice();
extern void EditTraitMenu_ChooseSlowStarter();
extern void EditTraitMenu_GetDrKChoice();
extern void EditTraitMenu_ChooseDrK();
extern void EditTraitMenu_GetPickoffChoice();
extern void EditTraitMenu_ChoosePickoff();
extern void EditTraitMenu_GetSameDeliveryChoice();
extern void EditTraitMenu_ChooseSameDelivery();
extern void EditTraitMenu_GetReflexesChoice();
extern void EditTraitMenu_ChooseReflexes();
extern void EditTraitMenu_GetLuckChoice();
extern void EditTraitMenu_ChooseLuck();
extern void EditTraitMenu_GetShortTemperChoice();
extern void EditTraitMenu_ChooseShortTemper();
extern void EditTraitMenu_GetComposureChoice();
extern void EditTraitMenu_ChooseComposure();
extern void EditTraitMenu_GetIntimidatingPitcherChoice();
extern void EditTraitMenu_ChooseIntimidatingPitcher();
extern void EditTraitMenu_GetPitcherInjuryChoice();
extern void EditTraitMenu_ChoosePitcherInjury();
extern void EditTraitMenu_GetPitcherConsistencyChoice();
extern void EditTraitMenu_ChoosePitcherConsistency();
extern void EditTraitMenu_GetGyroballChoice();
extern void EditTraitMenu_ChooseGyroball();
extern void EditTraitMenu_GetNaturalCutChoice();
extern void EditTraitMenu_ChooseNaturalCut();
extern void EditTraitMenu_GetCarelessChoice();
extern void EditTraitMenu_ChooseCareless();
extern void EditTraitMenu_GetClutchChoice();
extern void EditTraitMenu_ChooseClutch();
extern void EditTraitMenu_GetVersusLeftyChoice();
extern void EditTraitMenu_ChooseVersusLefty();
extern void EditTraitMenu_GetHitForAvgChoice();
extern void EditTraitMenu_ChooseHitForAvg();
extern void EditTraitMenu_GetPowerHitterChoice();
extern void EditTraitMenu_ChoosePowerHitter();
extern void EditTraitMenu_GetSprayHitterChoice();
extern void EditTraitMenu_ChooseSprayHitter();
extern void EditTraitMenu_GetOppositeFieldChoice();
extern void EditTraitMenu_ChooseOppositeField();
extern void EditTraitMenu_GetHotHitterChoice();
extern void EditTraitMenu_ChooseHotHitter();
extern void EditTraitMenu_GetToughOutChoice();
extern void EditTraitMenu_ChooseToughOut();
extern void EditTraitMenu_GetBuntChoice();
extern void EditTraitMenu_ChooseBunt();
extern void EditTraitMenu_GetInfieldHitChoice();
extern void EditTraitMenu_ChooseInfieldHit();
extern void EditTraitMenu_GetBackToBackChoice();
extern void EditTraitMenu_ChooseBackToBack();
extern void EditTraitMenu_GetFirstPitchChoice();
extern void EditTraitMenu_ChooseFirstPitch();
extern void EditTraitMenu_GetTableSetterChoice();
extern void EditTraitMenu_ChooseTableSetter();
extern void EditTraitMenu_GetTwoStrikeWeaknessChoice();
extern void EditTraitMenu_ChooseTwoStrikeWeakness();
extern void EditTraitMenu_GetBasesLoadedChoice();
extern void EditTraitMenu_ChooseBasesLoaded();
extern void EditTraitMenu_GetWalkOffChoice();
extern void EditTraitMenu_ChooseWalkOff();
extern void EditTraitMenu_GetRallyHitterChoice();
extern void EditTraitMenu_ChooseRallyHitter();
extern void EditTraitMenu_GetPinchHitterChoice();
extern void EditTraitMenu_ChoosePinchHitter();
extern void EditTraitMenu_GetIntimidatingHitterChoice();
extern void EditTraitMenu_ChooseIntimidatingHitter();
extern void EditTraitMenu_GetPullHitterChoice();
extern void EditTraitMenu_ChoosePullHitter();
extern void EditTraitMenu_GetRefinedChoice();
extern void EditTraitMenu_ChooseRefined();
extern void EditTraitMenu_GetThrowingChoice();
extern void EditTraitMenu_ChooseThrowing();
extern void EditTraitMenu_GetInjuryChoice();
extern void EditTraitMenu_ChooseInjury();
extern void EditTraitMenu_GetConsistencyChoice();
extern void EditTraitMenu_ChooseConsistency();
extern void EditTraitMenu_GetStealingChoice();
extern void EditTraitMenu_ChooseStealing();
extern void EditTraitMenu_GetBaseRunningChoice();
extern void EditTraitMenu_ChooseBaseRunning();
extern void EditTraitMenu_GetGoldGloverChoice();
extern void EditTraitMenu_ChooseGoldGlover();
extern void EditTraitMenu_GetBarehandChoice();
extern void EditTraitMenu_ChooseBarehand();
extern void EditTraitMenu_GetSpiderCatchChoice();
extern void EditTraitMenu_ChooseSpiderCatch();
extern void EditTraitMenu_GetErrorProneChoice();
extern void EditTraitMenu_ChooseErrorProne();
extern void EditTraitMenu_GetLaserBeamChoice();
extern void EditTraitMenu_ChooseLaserBeam();
extern void EditTraitMenu_GetPivotManChoice();
extern void EditTraitMenu_ChoosePivotMan();
extern void EditTraitMenu_GetHeadfirstSlideChoice();
extern void EditTraitMenu_ChooseHeadfirstSlide();
extern void EditTraitMenu_GetTackleChoice();
extern void EditTraitMenu_ChooseTackle();
extern void EditTraitMenu_GetBreakupChoice();
extern void EditTraitMenu_ChooseBreakup();
extern void EditTraitMenu_GetTrashTalkChoice();
extern void EditTraitMenu_ChooseTrashTalk();
extern void EditTraitMenu_GetBlockerChoice();
extern void EditTraitMenu_ChooseBlocker();
extern void EditTraitMenu_GetCatcherSkillChoice();
extern void EditTraitMenu_ChooseCatcherSkill();
extern void EditTraitMenu_GetPopularChoice();
extern void EditTraitMenu_ChoosePopular();
extern void EditTraitMenu_GetSwingChoice();
extern void EditTraitMenu_ChooseSwing();
extern void EditTraitMenu_GetPatienceChoice();
extern void EditTraitMenu_ChoosePatience();
extern void EditTraitMenu_GetStealTacticChoice();
extern void EditTraitMenu_ChooseStealTactic();
extern void EditTraitMenu_GetAggressiveRunningChoice();
extern void EditTraitMenu_ChooseAggressiveRunning();
extern void EditTraitMenu_GetAggressiveFieldingChoice();
extern void EditTraitMenu_ChooseAggressiveFielding();
extern void EditTraitMenu_GetPitchMixChoice();
extern void EditTraitMenu_ChoosePitchMix();
extern void EditTraitMenu_GetQuickTempoChoice();
extern void EditTraitMenu_ChooseQuickTempo();
extern void EditTraitMenu_GetMoodMakerChoice();
extern void EditTraitMenu_ChooseMoodMaker();
extern void EditTraitMenu_GetTeamMoraleChoice();
extern void EditTraitMenu_ChooseTeamMorale();
extern void EditTraitMenu_GetBuntTacticChoice();
extern void EditTraitMenu_ChooseBuntTactic();
extern void EditTraitMenu_GetDayGameChoice();
extern void EditTraitMenu_ChooseDayGame();
extern void EditTraitMenu_GetNightGameChoice();
extern void EditTraitMenu_ChooseNightGame();
extern void EditTraitMenu_GetRainChoice();
extern void EditTraitMenu_ChooseRain();
extern void EditTraitMenu_GetGoodEyeChoice();
extern void EditTraitMenu_ChooseGoodEye();
const Choice50498C choices_34A90[3] = { { 10, 2 }, { 10, 3 }, { 10, 4 } };
const Choice50498C lbl_1_rodata_34AA8[3] = { { 11, 2 }, { 11, 3 }, { 11, 4 } };
const Choice50498C choices_34AC0[1] = { { 12, 2 } };
const Choice50498C lbl_1_rodata_34AC8[3] = { { 13, 2 }, { 13, 3 }, { 13, 4 } };
const Choice50498C lbl_1_rodata_34AE0[3] = { { 14, 2 }, { 14, 3 }, { 14, 4 } };
const Choice50498C lbl_1_rodata_34AF8[3] = { { 15, 2 }, { 15, 3 }, { 15, 4 } };
const Choice50498C choices_34B10[3] = { { 16, 2 }, { 16, 3 }, { 16, 4 } };
const Choice50498C choices_34B28[3] = { { 17, 2 }, { 17, 3 }, { 17, 4 } };
const Choice50498C lbl_1_rodata_34B40[1] = { { 52, 3 } };
const Choice50498C lbl_1_rodata_34B48[3] = { { 53, 3 }, { 54, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34B60[3] = { { 55, 3 }, { 56, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34B78[1] = { { 57, 3 } };
const Choice50498C lbl_1_rodata_34B80[1] = { { 58, 3 } };
const Choice50498C lbl_1_rodata_34B88[1] = { { 59, 3 } };
const Choice50498C lbl_1_rodata_34B90[1] = { { 60, 3 } };
const Choice50498C lbl_1_rodata_34B98[1] = { { 61, 3 } };
const Choice50498C lbl_1_rodata_34BA0[1] = { { 62, 3 } };
const Choice50498C lbl_1_rodata_34BA8[1] = { { 63, 3 } };
const Choice50498C lbl_1_rodata_34BB0[1] = { { 64, 3 } };
const Choice50498C lbl_1_rodata_34BB8[3] = { { 65, 3 }, { 66, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34BD0[1] = { { 67, 3 } };
const Choice50498C choices_34BD8[3] = { { 68, 3 }, { 69, 3 }, { 132, 3 } };
const Choice50498C choices_34BF0[1] = { { 70, 3 } };
const Choice50498C lbl_1_rodata_34BF8[3] = { { 4, 2 }, { 4, 3 }, { 4, 4 } };
const Choice50498C lbl_1_rodata_34C10[3] = { { 9, 2 }, { 9, 3 }, { 9, 4 } };
const Choice50498C lbl_1_rodata_34C28[1] = { { 71, 3 } };
const Choice50498C lbl_1_rodata_34C30[1] = { { 72, 3 } };
const Choice50498C lbl_1_rodata_34C38[1] = { { 73, 3 } };
const Choice50498C choices_34C40[5] = { { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 4 }, { 1, 5 } };
const Choice50498C choices_34C68[5] = { { 2, 1 }, { 2, 2 }, { 2, 3 }, { 2, 4 }, { 2, 5 } };
const Choice50498C lbl_1_rodata_34C90[1] = { { 18, 3 } };
const Choice50498C lbl_1_rodata_34C98[1] = { { 19, 3 } };
const Choice50498C lbl_1_rodata_34CA0[1] = { { 20, 3 } };
const Choice50498C lbl_1_rodata_34CA8[1] = { { 21, 3 } };
const Choice50498C choices_34CB0[1] = { { 22, 3 } };
const Choice50498C lbl_1_rodata_34CB8[1] = { { 23, 3 } };
const Choice50498C lbl_1_rodata_34CC0[3] = { { 24, 3 }, { 25, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34CD8[3] = { { 26, 3 }, { 27, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34CF0[1] = { { 28, 3 } };
const Choice50498C lbl_1_rodata_34CF8[1] = { { 29, 3 } };
const Choice50498C lbl_1_rodata_34D00[1] = { { 30, 3 } };
const Choice50498C lbl_1_rodata_34D08[1] = { { 31, 3 } };
const Choice50498C choices_34D10[4] = { { 32, 3 }, { 128, 3 }, { 130, 3 }, { 132, 3 } };
const Choice50498C choices_34D30[4] = { { 33, 3 }, { 129, 3 }, { 131, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34D50[1] = { { 34, 3 } };
const Choice50498C lbl_1_rodata_34D58[1] = { { 35, 3 } };
const Choice50498C choices_34D60[1] = { { 36, 3 } };
const Choice50498C lbl_1_rodata_34D68[1] = { { 37, 3 } };
const Choice50498C choices_34D70[1] = { { 38, 3 } };
const Choice50498C lbl_1_rodata_34D78[3] = { { 7, 2 }, { 7, 3 }, { 7, 4 } };
const Choice50498C lbl_1_rodata_34D90[3] = { { 4, 2 }, { 4, 3 }, { 4, 4 } };
const Choice50498C lbl_1_rodata_34DA8[3] = { { 8, 2 }, { 8, 3 }, { 8, 4 } };
const Choice50498C lbl_1_rodata_34DC0[3] = { { 5, 2 }, { 5, 3 }, { 5, 4 } };
const Choice50498C lbl_1_rodata_34DD8[3] = { { 6, 2 }, { 6, 3 }, { 6, 4 } };
const Choice50498C lbl_1_rodata_34DF0[1] = { { 39, 3 } };
const Choice50498C choices_34DF8[1] = { { 40, 3 } };
const Choice50498C choices_34E00[1] = { { 41, 3 } };
const Choice50498C lbl_1_rodata_34E08[1] = { { 42, 3 } };
const Choice50498C lbl_1_rodata_34E10[1] = { { 43, 3 } };
const Choice50498C lbl_1_rodata_34E18[1] = { { 44, 3 } };
const Choice50498C lbl_1_rodata_34E20[1] = { { 45, 3 } };
const Choice50498C lbl_1_rodata_34E28[1] = { { 46, 3 } };
const Choice50498C lbl_1_rodata_34E30[1] = { { 47, 3 } };
const Choice50498C lbl_1_rodata_34E38[1] = { { 48, 3 } };
const Choice50498C lbl_1_rodata_34E40[1] = { { 49, 3 } };
const Choice50498C lbl_1_rodata_34E48[3] = { { 50, 3 }, { 51, 3 }, { 132, 3 } };
const Choice50498C choices_34E60[1] = { { 74, 3 } };
const Choice50498C choices_34E68[3] = { { 75, 3 }, { 76, 3 }, { 132, 3 } };
const Choice50498C choices_34E80[3] = { { 77, 3 }, { 78, 3 }, { 132, 3 } };
const Choice50498C choices_34E98[3] = { { 79, 3 }, { 80, 3 }, { 132, 3 } };
const Choice50498C choices_34EB0[1] = { { 81, 3 } };
const Choice50498C lbl_1_rodata_34EB8[1] = { { 82, 3 } };
const Choice50498C choices_34EC0[3] = { { 83, 3 }, { 84, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34ED8[1] = { { 85, 3 } };
const Choice50498C lbl_1_rodata_34EE0[1] = { { 86, 3 } };
const Choice50498C choices_34EE8[3] = { { 87, 3 }, { 88, 3 }, { 132, 3 } };
const Choice50498C choices_34F00[3] = { { 89, 3 }, { 90, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34F18[3] = { { 91, 3 }, { 92, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34F30[3] = { { 93, 3 }, { 94, 3 }, { 132, 3 } };
const Choice50498C choices_34F48[3] = { { 95, 3 }, { 96, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34F60[1] = { { 97, 3 } };
const Row50498C gEditTraitsPitching[23] = {
    { 0, 0, 0, 3, choices_34A90, (s32 (*)(void *, void *))EditTraitMenu_GetPinchPitchingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePinchPitching },
    { 0, 1, 0, 3, lbl_1_rodata_34AA8, (s32 (*)(void *, void *))EditTraitMenu_GetVersusLeftyBatterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseVersusLeftyBatter },
    { 0, 2, 0, 1, choices_34AC0, (s32 (*)(void *, void *))EditTraitMenu_GetPoorSetPositionChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePoorSetPosition },
    { 0, 3, 0, 3, lbl_1_rodata_34AC8, (s32 (*)(void *, void *))EditTraitMenu_GetAfterHitChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseAfterHit },
    { 0, 0, 1, 3, lbl_1_rodata_34AE0, (s32 (*)(void *, void *))EditTraitMenu_GetFastballLifeChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseFastballLife },
    { 0, 1, 1, 3, lbl_1_rodata_34AF8, (s32 (*)(void *, void *))EditTraitMenu_GetBreakingSpinChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBreakingSpin },
    { 0, 2, 1, 3, choices_34B10, (s32 (*)(void *, void *))EditTraitMenu_GetQuickReleaseChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseQuickRelease },
    { 0, 3, 1, 3, choices_34B28, (s32 (*)(void *, void *))EditTraitMenu_GetRecoveryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRecovery },
    { 1, 0, 2, 1, lbl_1_rodata_34B40, (s32 (*)(void *, void *))EditTraitMenu_GetLowPitchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseLowPitch },
    { 1, 1, 2, 3, lbl_1_rodata_34B48, (s32 (*)(void *, void *))EditTraitMenu_GetHeavyBallChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHeavyBall },
    { 1, 2, 2, 3, lbl_1_rodata_34B60, (s32 (*)(void *, void *))EditTraitMenu_GetSafePitchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSafePitch },
    { 1, 3, 2, 1, lbl_1_rodata_34B78, (s32 (*)(void *, void *))EditTraitMenu_GetPoorCloserChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePoorCloser },
    { 1, 4, 2, 1, lbl_1_rodata_34B80, (s32 (*)(void *, void *))EditTraitMenu_GetWildChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseWild },
    { 1, 0, 3, 1, lbl_1_rodata_34B88, (s32 (*)(void *, void *))EditTraitMenu_GetStrongFinisherChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseStrongFinisher },
    { 1, 1, 3, 1, lbl_1_rodata_34B90, (s32 (*)(void *, void *))EditTraitMenu_GetSlowStarterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSlowStarter },
    { 1, 2, 3, 1, lbl_1_rodata_34B98, (s32 (*)(void *, void *))EditTraitMenu_GetDrKChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseDrK },
    { 1, 3, 3, 1, lbl_1_rodata_34BA0, (s32 (*)(void *, void *))EditTraitMenu_GetPickoffChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePickoff },
    { 1, 4, 3, 1, lbl_1_rodata_34BA8, (s32 (*)(void *, void *))EditTraitMenu_GetSameDeliveryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSameDelivery },
    { 1, 0, 4, 1, lbl_1_rodata_34BB0, (s32 (*)(void *, void *))EditTraitMenu_GetReflexesChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseReflexes },
    { 1, 1, 4, 3, lbl_1_rodata_34BB8, (s32 (*)(void *, void *))EditTraitMenu_GetLuckChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseLuck },
    { 1, 2, 4, 1, lbl_1_rodata_34BD0, (s32 (*)(void *, void *))EditTraitMenu_GetShortTemperChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseShortTemper },
    { 1, 3, 4, 3, choices_34BD8, (s32 (*)(void *, void *))EditTraitMenu_GetComposureChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseComposure },
    { 1, 4, 4, 1, choices_34BF0, (s32 (*)(void *, void *))EditTraitMenu_GetIntimidatingPitcherChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseIntimidatingPitcher }
};
const Row50498C gEditTraitsPitchingMore[24] = {
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 1, 0, 0, 0, 0, 0 },
    { 0, 2, 0, 3, lbl_1_rodata_34BF8, (s32 (*)(void *, void *))EditTraitMenu_GetPitcherInjuryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePitcherInjury },
    { 0, 3, 0, 3, lbl_1_rodata_34C10, (s32 (*)(void *, void *))EditTraitMenu_GetPitcherConsistencyChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePitcherConsistency },
    { 1, 0, 1, 1, lbl_1_rodata_34C28, (s32 (*)(void *, void *))EditTraitMenu_GetGyroballChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseGyroball },
    { 1, 1, 1, 1, lbl_1_rodata_34C30, (s32 (*)(void *, void *))EditTraitMenu_GetNaturalCutChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseNaturalCut },
    { 1, 2, 1, 1, lbl_1_rodata_34C38, (s32 (*)(void *, void *))EditTraitMenu_GetCarelessChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseCareless },
    { 1, 3, 1, 0, 0, 0, 0 },
    { 1, 4, 1, 0, 0, 0, 0 },
    { 1, 0, 2, 0, 0, 0, 0 },
    { 1, 1, 2, 0, 0, 0, 0 },
    { 1, 2, 2, 0, 0, 0, 0 },
    { 1, 3, 2, 0, 0, 0, 0 },
    { 1, 4, 2, 0, 0, 0, 0 },
    { 1, 0, 3, 0, 0, 0, 0 },
    { 1, 1, 3, 0, 0, 0, 0 },
    { 1, 2, 3, 0, 0, 0, 0 },
    { 1, 3, 3, 0, 0, 0, 0 },
    { 1, 4, 3, 0, 0, 0, 0 },
    { 1, 0, 4, 0, 0, 0, 0 },
    { 1, 1, 4, 0, 0, 0, 0 },
    { 1, 2, 4, 0, 0, 0, 0 },
    { 1, 3, 4, 0, 0, 0, 0 },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Row50498C gEditTraitsBatting[24] = {
    { 0, 0, 0, 5, choices_34C40, (s32 (*)(void *, void *))EditTraitMenu_GetClutchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseClutch },
    { 0, 1, 0, 5, choices_34C68, (s32 (*)(void *, void *))EditTraitMenu_GetVersusLeftyChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseVersusLefty },
    { 0, 2, 0, 0, 0, 0, 0 },
    { 0, 3, 0, 0, 0, 0, 0 },
    { 1, 0, 1, 1, lbl_1_rodata_34C90, (s32 (*)(void *, void *))EditTraitMenu_GetHitForAvgChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHitForAvg },
    { 1, 1, 1, 1, lbl_1_rodata_34C98, (s32 (*)(void *, void *))EditTraitMenu_GetPowerHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePowerHitter },
    { 1, 2, 1, 1, lbl_1_rodata_34CA0, (s32 (*)(void *, void *))EditTraitMenu_GetSprayHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSprayHitter },
    { 1, 3, 1, 1, lbl_1_rodata_34CA8, (s32 (*)(void *, void *))EditTraitMenu_GetOppositeFieldChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseOppositeField },
    { 1, 4, 1, 1, choices_34CB0, (s32 (*)(void *, void *))EditTraitMenu_GetHotHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHotHitter },
    { 1, 0, 2, 1, lbl_1_rodata_34CB8, (s32 (*)(void *, void *))EditTraitMenu_GetToughOutChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseToughOut },
    { 1, 1, 2, 3, lbl_1_rodata_34CC0, (s32 (*)(void *, void *))EditTraitMenu_GetBuntChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBunt },
    { 1, 2, 2, 3, lbl_1_rodata_34CD8, (s32 (*)(void *, void *))EditTraitMenu_GetInfieldHitChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseInfieldHit },
    { 1, 3, 2, 1, lbl_1_rodata_34CF0, (s32 (*)(void *, void *))EditTraitMenu_GetBackToBackChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBackToBack },
    { 1, 4, 2, 1, lbl_1_rodata_34CF8, (s32 (*)(void *, void *))EditTraitMenu_GetFirstPitchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseFirstPitch },
    { 1, 0, 3, 1, lbl_1_rodata_34D00, (s32 (*)(void *, void *))EditTraitMenu_GetTableSetterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTableSetter },
    { 1, 1, 3, 1, lbl_1_rodata_34D08, (s32 (*)(void *, void *))EditTraitMenu_GetTwoStrikeWeaknessChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTwoStrikeWeakness },
    { 1, 2, 3, 4, choices_34D10, (s32 (*)(void *, void *))EditTraitMenu_GetBasesLoadedChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBasesLoaded },
    { 1, 3, 3, 4, choices_34D30, (s32 (*)(void *, void *))EditTraitMenu_GetWalkOffChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseWalkOff },
    { 1, 4, 3, 1, lbl_1_rodata_34D50, (s32 (*)(void *, void *))EditTraitMenu_GetRallyHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRallyHitter },
    { 1, 0, 4, 1, lbl_1_rodata_34D58, (s32 (*)(void *, void *))EditTraitMenu_GetPinchHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePinchHitter },
    { 1, 1, 4, 1, choices_34D60, (s32 (*)(void *, void *))EditTraitMenu_GetIntimidatingHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseIntimidatingHitter },
    { 1, 2, 4, 1, lbl_1_rodata_34D68, (s32 (*)(void *, void *))EditTraitMenu_GetPullHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePullHitter },
    { 1, 3, 4, 1, choices_34D70, (s32 (*)(void *, void *))EditTraitMenu_GetRefinedChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRefined },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Row50498C gEditTraitsFielding[23] = {
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 1, 0, 3, lbl_1_rodata_34D78, (s32 (*)(void *, void *))EditTraitMenu_GetThrowingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseThrowing },
    { 0, 2, 0, 3, lbl_1_rodata_34D90, (s32 (*)(void *, void *))EditTraitMenu_GetInjuryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseInjury },
    { 0, 3, 0, 3, lbl_1_rodata_34DA8, (s32 (*)(void *, void *))EditTraitMenu_GetConsistencyChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseConsistency },
    { 0, 0, 1, 3, lbl_1_rodata_34DC0, (s32 (*)(void *, void *))EditTraitMenu_GetStealingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseStealing },
    { 0, 1, 1, 3, lbl_1_rodata_34DD8, (s32 (*)(void *, void *))EditTraitMenu_GetBaseRunningChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBaseRunning },
    { 0, 2, 1, 0, 0, 0, 0 },
    { 0, 3, 1, 0, 0, 0, 0 },
    { 1, 0, 2, 1, lbl_1_rodata_34DF0, (s32 (*)(void *, void *))EditTraitMenu_GetGoldGloverChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseGoldGlover },
    { 1, 1, 2, 1, choices_34DF8, (s32 (*)(void *, void *))EditTraitMenu_GetBarehandChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBarehand },
    { 1, 2, 2, 1, choices_34E00, (s32 (*)(void *, void *))EditTraitMenu_GetSpiderCatchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSpiderCatch },
    { 1, 3, 2, 1, lbl_1_rodata_34E08, (s32 (*)(void *, void *))EditTraitMenu_GetErrorProneChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseErrorProne },
    { 1, 4, 2, 1, lbl_1_rodata_34E10, (s32 (*)(void *, void *))EditTraitMenu_GetLaserBeamChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseLaserBeam },
    { 1, 0, 3, 1, lbl_1_rodata_34E18, (s32 (*)(void *, void *))EditTraitMenu_GetPivotManChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePivotMan },
    { 1, 1, 3, 1, lbl_1_rodata_34E20, (s32 (*)(void *, void *))EditTraitMenu_GetHeadfirstSlideChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHeadfirstSlide },
    { 1, 2, 3, 1, lbl_1_rodata_34E28, (s32 (*)(void *, void *))EditTraitMenu_GetTackleChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTackle },
    { 1, 3, 3, 1, lbl_1_rodata_34E30, (s32 (*)(void *, void *))EditTraitMenu_GetBreakupChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBreakup },
    { 1, 4, 3, 1, lbl_1_rodata_34E38, (s32 (*)(void *, void *))EditTraitMenu_GetTrashTalkChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTrashTalk },
    { 1, 0, 4, 1, lbl_1_rodata_34E40, (s32 (*)(void *, void *))EditTraitMenu_GetBlockerChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBlocker },
    { 1, 1, 4, 3, lbl_1_rodata_34E48, (s32 (*)(void *, void *))EditTraitMenu_GetCatcherSkillChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseCatcherSkill },
    { 1, 2, 4, 0, 0, 0, 0 },
    { 1, 3, 4, 0, 0, 0, 0 },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Row50498C gEditTraitsCharacter[25] = {
    { 1, 0, 0, 1, choices_34E60, (s32 (*)(void *, void *))EditTraitMenu_GetPopularChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePopular },
    { 1, 1, 0, 3, choices_34E68, (s32 (*)(void *, void *))EditTraitMenu_GetSwingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSwing },
    { 1, 2, 0, 3, choices_34E80, (s32 (*)(void *, void *))EditTraitMenu_GetPatienceChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePatience },
    { 1, 3, 0, 3, choices_34E98, (s32 (*)(void *, void *))EditTraitMenu_GetStealTacticChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseStealTactic },
    { 1, 4, 0, 1, choices_34EB0, (s32 (*)(void *, void *))EditTraitMenu_GetAggressiveRunningChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseAggressiveRunning },
    { 1, 0, 1, 1, lbl_1_rodata_34EB8, (s32 (*)(void *, void *))EditTraitMenu_GetAggressiveFieldingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseAggressiveFielding },
    { 1, 1, 1, 3, choices_34EC0, (s32 (*)(void *, void *))EditTraitMenu_GetPitchMixChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePitchMix },
    { 1, 2, 1, 1, lbl_1_rodata_34ED8, (s32 (*)(void *, void *))EditTraitMenu_GetQuickTempoChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseQuickTempo },
    { 1, 3, 1, 1, lbl_1_rodata_34EE0, (s32 (*)(void *, void *))EditTraitMenu_GetMoodMakerChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseMoodMaker },
    { 1, 4, 1, 3, choices_34EE8, (s32 (*)(void *, void *))EditTraitMenu_GetTeamMoraleChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTeamMorale },
    { 1, 0, 2, 3, choices_34F00, (s32 (*)(void *, void *))EditTraitMenu_GetBuntTacticChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBuntTactic },
    { 1, 1, 2, 3, lbl_1_rodata_34F18, (s32 (*)(void *, void *))EditTraitMenu_GetDayGameChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseDayGame },
    { 1, 2, 2, 3, lbl_1_rodata_34F30, (s32 (*)(void *, void *))EditTraitMenu_GetNightGameChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseNightGame },
    { 1, 3, 2, 3, choices_34F48, (s32 (*)(void *, void *))EditTraitMenu_GetRainChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRain },
    { 1, 4, 2, 1, lbl_1_rodata_34F60, (s32 (*)(void *, void *))EditTraitMenu_GetGoodEyeChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseGoodEye },
    { 1, 0, 3, 0, 0, 0, 0 },
    { 1, 1, 3, 0, 0, 0, 0 },
    { 1, 2, 3, 0, 0, 0, 0 },
    { 1, 3, 3, 0, 0, 0, 0 },
    { 1, 4, 3, 0, 0, 0, 0 },
    { 1, 0, 4, 0, 0, 0, 0 },
    { 1, 1, 4, 0, 0, 0, 0 },
    { 1, 2, 4, 0, 0, 0, 0 },
    { 1, 3, 4, 0, 0, 0, 0 },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Page50498C pages_50498C[5] = {
    { gEditTraitsPitching, 23 },
    { gEditTraitsPitchingMore, 24 },
    { gEditTraitsBatting, 24 },
    { gEditTraitsFielding, 23 },
    { gEditTraitsCharacter, 25 }
};

/* Asks for the files of the special ability editor. */
void EditTraitMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)archives_50498C, 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the special ability editor are loaded. */
void EditTraitMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)archives_50498C);
}
s32 lbl_1_data_143480[16] = {0x00000000,0x00000000,0x00000000,0x00000000,0x400001A4,0x400001A8,0x400001AC,0x400001B0,0x400001B4,0x400001B8,0x400001C4,0x400001C8,0x400001A0,0x400001CC,0x400001D0,0x00000000};
s32 lbl_1_data_1434C0[4][4] = {{0x00000000,0x40000198,0x40000188,0x40000188},{0x00000000,0x4000019C,0x4000018C,0x4000018C},{0x00000000,0x40000190,0x40000180,0x40000180},{0x00000000,0x40000194,0x40000184,0x40000184}};
s32 lbl_1_data_143500[2] = {0x40001A78,0x00000000};
s32 lbl_1_data_143508[2] = {0x40001AB4,0x40001AFC};
s32 lbl_1_data_143510[75] = {0x40002658,0x400026A0,0x400026E8,0x40002730,0x400028E0,0x40002778,0x400027C0,0x40002808,0x40002850,0x40002898,0x40002144,0x4000218C,0x400021D4,0x40001FA8,0x00000000,0x40002970,0x400029B8,0x40002A00,0x40002A48,0x40002BF8,0x40002A90,0x40002AD8,0x40002B20,0x40002B68,0x40002BB0,0x40002248,0x40002290,0x400022D8,0x40001FF0,0x00000000,0x40002C88,0x40002CD0,0x40002D18,0x40002D60,0x40002F10,0x40002DA8,0x40002DF0,0x40002E38,0x40002E80,0x40002EC8,0x4000234C,0x40002394,0x400023DC,0x40002038,0x00000000,0x40002FA0,0x40002FE8,0x40003030,0x40003078,0x40003228,0x400030C0,0x40003108,0x40003150,0x40003198,0x400031E0,0x40002450,0x40002498,0x400024E0,0x40002080,0x00000000,0x400032B8,0x40003300,0x40003348,0x40003390,0x40003540,0x400033D8,0x40003420,0x40003468,0x400034B0,0x400034F8,0x40002554,0x4000259C,0x400025E4,0x400020C8,0x00000000};
s32 lbl_1_data_14363C[5] = {0x400035D0,0x4000363C,0x400036A8,0x40003714,0x40003780};
s32 lbl_1_data_143650[9] = {0x40001C70,0x40001CB8,0x40001D00,0x40001D48,0x40001D90,0x40001DD8,0x40001E20,0x40001E68,0x40001EB0};
s32 lbl_1_data_143674[1] = {0x40001F3C};
extern u8 Player_GetMainPosition(void *);
extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void fn_1_E5030(void *, s32, s32);
extern void *AbilityPlate_New(void *);
extern s32 Input_GetControllerType(s32);
extern void *ButtonPicture_New(void *);
extern void ButtonPicture_SetButton(void *, s32, s32);
extern void *Screen_CreateButtonIcon(void *, s32);
extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);
extern void EditTraitMenu_Draw(void *);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct V504A00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void *fD0(); };
struct W504A00 { virtual void v0(); virtual void v1(); virtual void f10(s32); };
static inline void *Vd504A00(void *s) { return ((V504A00 *)s)->fD0(); }
static inline void Vw504A00(void *s, s32 n) { ((W504A00 *)s)->f10(n); }
#pragma cplusplus off

typedef struct S504A00 {
    void *vt; u8 pad0[0x293C]; u8 m2940[0x200]; u8 m2B40[0x1800]; u8 m4340[0x500]; u8 m4840[0xB00];
    void *m5340; void *m5344; void *m5348; void *m534C; void *m5350; void *m5354[25]; void *m53B8[9]; void *m53DC; void *m53E0;
    u8 m53E4[0xE4]; s32 m54C8; s32 m54CC; s32 m54D0; s32 m54D4; s32 m54D8; s32 m54DC;
    s16 m54E0, m54E2, m54E4, m54E6, m54E8, m54EA, m54EC, m54EE, m54F0, m54F2;
} S504A00;

/* Builds the special ability editor on a copy of the player. */
void EditTraitMenu_Build(S504A00 *self) {
    s32 i;
    s16 *s;
    s32 n;
    (Player_Copy)(self->m53E4, (u8 *)(EditSession_Get)() + 0x24);
    self->m54C8 = 0;
    self->m54D0 = 0;
    if ((Player_GetMainPosition)(self->m53E4) == 1) {
        self->m54D8 = 0;
    } else {
        self->m54D8 = 3;
    }
    self->m54DC = -1;
    if ((fn_1_DA32C)((Scene_GetManager)()) == 0) {
        (Scene_ShowBackground)((Scene_GetManager)());
    }
    (fn_1_10C98)(Vd504A00(self), 1);
    (MenuScreen_Build)(self);
    self->m5340 = (CursorFrame_New)((Screen_GetLayer)(self, 7), 0);
    (Pane_SetRoot)(self->m5340, 0);
    (fn_1_E5030)(self, 0xbed, lbl_1_data_143500[0]);
    for (i = 0; i < 2; i++) {
        (Pane_SetRoot)(self->m2940 + i * 0x100, 0);
        (Picture_Load)(self->m2940 + i * 0x100, 0xbed, lbl_1_data_143508[i]);
        (Screen_AttachNode)(self->m2940 + i * 0x100, (Screen_GetLayer)(self, 7));
    }
    (Screen_AddHelpItem)(self, 0);
    (Screen_AddHelpItem)(self, 1);
    (Screen_AddHelpItem)(self, 3);
    (Screen_AddHelpItem)(self, 4);
    for (i = 0; i < 5; i++) {
        if (lbl_1_data_14363C[i] != 0) {
            (Pane_SetRoot)(self->m4340 + i * 0x100, 0);
            (Picture_Load)(self->m4340 + i * 0x100, 0xbed, lbl_1_data_14363C[i]);
            (Screen_AttachNode)(self->m4340 + i * 0x100, (Screen_GetLayer)(self, 6));
        }
    }
    for (i = 0; i < 15; i++) {
        (Pane_SetRoot)(self->m2B40 + i * 0x100, 0);
        (Screen_AttachNode)(self->m2B40 + i * 0x100, (Screen_GetLayer)(self, 6));
    }
    for (; i < 24; i++) {
        (Pane_SetRoot)(self->m2B40 + i * 0x100, 0);
        (Screen_AttachNode)(self->m2B40 + i * 0x100, (Screen_GetLayer)(self, 6));
        (Picture_Load)(self->m2B40 + i * 0x100, 0xbed, lbl_1_data_143650[i - 15]);
    }
    for (i = 0; i < 25; i++) {
        self->m5354[i] = (AbilityPlate_New)((Screen_GetLayer)(self, 6));
        (Pane_SetRoot)(self->m5354[i], 0);
    }
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[4]);
    self->m54E0 = s[0];
    self->m54E2 = s[1];
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[8]);
    self->m54E6 = s[0] - self->m54E0;
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[5]);
    self->m54E4 = s[0] - self->m54E0;
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[6]);
    self->m54E8 = s[1] - self->m54E2;
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[10]);
    self->m54EA = s[0];
    self->m54EE = s[1];
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[11]);
    self->m54EC = s[0];
    for (i = 0; i < 11; i++) {
        (Pane_SetRoot)(self->m4840 + i * 0x100, 0);
        (Picture_Load)(self->m4840 + i * 0x100, 0xbed, lbl_1_data_143674[0]);
    }
    n = (Input_GetControllerType)(0);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[0][n]);
    self->m5344 = (ButtonPicture_New)((Screen_GetLayer)(self, 6));
    (Pane_SetRoot)(self->m5344, 0);
    (Pane_SetPosXY)(self->m5344, s[0], s[1]);
    (ButtonPicture_SetButton)(self->m5344, 4, 0);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[1][n]);
    self->m5348 = (ButtonPicture_New)((Screen_GetLayer)(self, 6));
    (Pane_SetRoot)(self->m5348, 0);
    (Pane_SetPosXY)(self->m5348, s[0], s[1]);
    (ButtonPicture_SetButton)(self->m5348, 5, 0);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[2][n]);
    self->m534C = (Screen_CreateButtonIcon)((Screen_GetLayer)(self, 6), 0);
    (Pane_SetRoot)(self->m534C, 0);
    (Pane_SetPosXY)(self->m534C, s[0], s[1]);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[3][n]);
    self->m5350 = (Screen_CreateButtonIcon)((Screen_GetLayer)(self, 6), 1);
    (Pane_SetRoot)(self->m5350, 0);
    (Pane_SetPosXY)(self->m5350, s[0], s[1]);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[14]);
    self->m54F0 = s[0];
    self->m54F2 = s[1];
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[13]);
    self->m54F0 = s[0] + (self->m54F0 - s[0]) / 2;
    self->m54F2 = s[1] + (self->m54F2 - s[1]) / 2;
    self->m53DC = (Screen_CreatePanel)((s32)(Screen_GetLayer)(self, 9), 0);
    (Pane_SetRoot)(self->m53DC, 0);
    Vw504A00(self->m53DC, 0);
    for (i = 0; i < 9; i++) {
        self->m53B8[i] = (AbilityPlate_New)(self->m53DC);
        (Pane_SetRoot)(self->m53B8[i], 0);
    }
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[12]);
    self->m53E0 = (HelpBox_New)((Screen_GetLayer)(self, 6), 0x100, 0x30);
    (Pane_SetRoot)(self->m53E0, 0);
    (Pane_SetPosXY)(self->m53E0, s[0], s[1]);
    (HelpBox_SetLines)(self->m53E0, 2);
    (EditTraitMenu_Draw)(self);
    (Screen_SetState)(self, 5);
}
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma scheduling 7400
/* Draws one box of the special ability editor, lit if the player has it. */
void EditTraitMenu_DrawBox(s32 arg0, s32 arg1, Obj5050B4 *__restrict arg2, s32 arg3, s32 arg4) {
    s32 flag = arg2->cnt0 == 0;
    s32 idx;
    s32 a;
    u8 b;
    if (arg2->cnt6 > 0) {
        idx = arg2->fn(arg3, arg4);
        if (idx >= 0) {
            a = arg2->tbl[idx].a;
            b = arg2->tbl[idx].b;
        } else {
            a = arg2->tbl[0].a;
            b = (flag == 1) ? 3 : 0;
        }
        AbilityPlate_Show(arg1, a, b, flag, 0);
    } else {
        AbilityPlate_Show(arg1, 0, 3, flag, 0);
    }
}
#pragma scheduling reset
#pragma cplusplus on
class Text50518C {
public:
    virtual void v08(); virtual void v0C(); virtual void setVisible(s32);
    u8 pad4[0x100 - 4];
};
struct String50518C { s32 part[5]; };
struct Settings50518C {
    u8 pad0[0x2940];
    Text50518C button[2];
    Text50518C name[24];
    Text50518C tab[5];
    Text50518C mark[11];
    Text50518C *cursor;
    u8 pad5344[0x5354 - 0x5344];
    Text50518C *row[25];
    Text50518C *choice[9];
    void *choicePicture;
    void *help;
    u8 player[0x54C8 - 0x53E4];
    s32 depth;             /* -1: the buttons, 0: a row, 1: its choices */
    s32 buttonAt;
    s32 rowAt;
    s32 choiceAt;
    s32 page;
    s32 pageShown;
    s16 left;
    s16 top;
    s16 narrow;
    s16 wide;
    s16 height;
    s16 markNarrow;
    s16 markWide;
    s16 markTop;
};
extern "C" {
void Player_ClearAbilities(void *);
void Traits_Assign(void *, void *);
int Traits_Destroy(int, int);
void CursorFrame_SetSize(void *, f32, f32);
void *Text_GetAbilityHelp(s32, s32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
extern const u16 lbl_1_rodata_14CF4;
}
#define SELF_50518C ((Settings50518C *)self)
#pragma dont_inline off
#pragma inline_depth(8)
static inline void assign50518C(String50518C *to, void *from) {
    String50518C copy;
    Traits_CopyFromPlayer(&copy, from);
    Traits_Assign(to, &copy);
    Traits_Destroy((int)&copy, -1);
}
#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* shows the page of settings that was picked, the cursor and the help of the row under it */
extern "C" void EditTraitMenu_Draw(void *self) {
    s32 i;
    s32 at = SELF_50518C->page;
    if (SELF_50518C->pageShown != at) {
        const s32 *names = &lbl_1_data_143510[at * 15];
        const Page50498C *page;
        s16 x, y;
        s32 last, marks;
        for (i = 0; i < 15; i++) {
            if (names[i] != 0) {
                Picture_Load(&SELF_50518C->name[i], 0xBED, names[i]);
                SELF_50518C->name[i].setVisible(1);
            } else {
                SELF_50518C->name[i].setVisible(0);
            }
        }
        for (i = 0; i < 5; i++) {
            if (i == SELF_50518C->page) {
                SELF_50518C->tab[i].setVisible(0);
            } else {
                SELF_50518C->tab[i].setVisible(1);
            }
        }
        {
            String50518C match;
            Player_ClearAbilities(&match);
            x = SELF_50518C->left;
            y = SELF_50518C->top;
            page = &pages_50498C[SELF_50518C->page];
            last = 0;
            assign50518C(&match, SELF_50518C->player);
            marks = 0;
            for (i = 0; i < page->count; i++) {
                const Row50498C *row = &page->rows[i];
                if (last != row->row) {
                    last = row->row;
                    x = SELF_50518C->left;
                    y += SELF_50518C->height;
                }
                SELF_50518C->row[i]->setVisible(1);
                Pane_SetPosXY(SELF_50518C->row[i], x, y);
                if (row->kind == 0) {
                    x += SELF_50518C->narrow;
                } else {
                    x += SELF_50518C->wide;
                }
                EditTraitMenu_DrawBox((s32)self, (s32)SELF_50518C->row[i], (Obj5050B4 *)row, (s32)SELF_50518C->player, (s32)&match);
                if (row->count > 1) {
                    SELF_50518C->mark[marks].setVisible(1);
                    Screen_AttachNode(&SELF_50518C->mark[marks], SELF_50518C->row[i]);
                    if (row->kind == 0) {
                        Pane_SetPosXY(&SELF_50518C->mark[marks], SELF_50518C->markNarrow, SELF_50518C->markTop);
                    } else {
                        Pane_SetPosXY(&SELF_50518C->mark[marks], SELF_50518C->markWide, SELF_50518C->markTop);
                    }
                    marks++;
                }
            }
            for (; i < 25; i++) {
                SELF_50518C->row[i]->setVisible(0);
            }
            for (; marks < 11; marks++) {
                SELF_50518C->mark[marks].setVisible(0);
            }
            Traits_Destroy((int)&match, -1);
        }
        SELF_50518C->pageShown = SELF_50518C->page;
    }
    if (SELF_50518C->depth < 0) {
        SELF_50518C->cursor->setVisible(1);
        Screen_AttachNode(SELF_50518C->cursor, Screen_GetLayer(self, 7));
        CursorFrame_SetSize(SELF_50518C->cursor, 65.0f, 45.0f);
        Pane_SetPosXY(SELF_50518C->cursor, Pane_GetX(&SELF_50518C->button[SELF_50518C->buttonAt]), Pane_GetY(&SELF_50518C->button[SELF_50518C->buttonAt]));
    } else if (SELF_50518C->depth == 0) {
        SELF_50518C->cursor->setVisible(1);
        Screen_AttachNode(SELF_50518C->cursor, Screen_GetLayer(self, 6));
        if (pages_50498C[SELF_50518C->page].rows[SELF_50518C->rowAt].kind == 0) {
            CursorFrame_SetSize(SELF_50518C->cursor, 122.0f, 28.0f);
        } else {
            CursorFrame_SetSize(SELF_50518C->cursor, 98.0f, 28.0f);
        }
        Pane_SetPosXY(SELF_50518C->cursor, Pane_GetX(SELF_50518C->row[SELF_50518C->rowAt]), Pane_GetY(SELF_50518C->row[SELF_50518C->rowAt]));
    } else {
        SELF_50518C->cursor->setVisible(1);
        Screen_AttachNode(SELF_50518C->cursor, SELF_50518C->choicePicture);
        if (pages_50498C[SELF_50518C->page].rows[SELF_50518C->rowAt].kind == 0) {
            CursorFrame_SetSize(SELF_50518C->cursor, 122.0f, 28.0f);
        } else {
            CursorFrame_SetSize(SELF_50518C->cursor, 98.0f, 28.0f);
        }
        Pane_SetPosXY(SELF_50518C->cursor, Pane_GetX(SELF_50518C->choice[SELF_50518C->choiceAt]), Pane_GetY(SELF_50518C->choice[SELF_50518C->choiceAt]));
    }
    {
        u16 none = lbl_1_rodata_14CF4;
        if (SELF_50518C->depth >= 0) {
            String50518C match;
            Player_ClearAbilities(&match);
            {
                const Row50498C *row = &pages_50498C[SELF_50518C->page].rows[SELF_50518C->rowAt];
                if (row->count > 0) {
                    s32 choice;
                    const Choice50498C *picked;
                    u8 tone;
                    if (SELF_50518C->depth == 0) {
                        assign50518C(&match, SELF_50518C->player);
                        choice = row->current(SELF_50518C->player, &match);
                    } else {
                        choice = SELF_50518C->choiceAt;
                    }
                    if (choice >= 0) {
                        picked = &row->choices[choice];
                        tone = picked->tone;
                    } else {
                        picked = row->choices;
                        tone = 3;
                    }
                    if (picked->text != 0x84) {
                        HelpBox_SetText(SELF_50518C->help, Text_GetAbilityHelp(picked->text, tone));
                    } else {
                        HelpBox_SetText(SELF_50518C->help, &none);
                    }
                } else {
                    HelpBox_SetText(SELF_50518C->help, &none);
                }
            }
            Traits_Destroy((int)&match, -1);
        } else {
            HelpBox_SetText(SELF_50518C->help, &none);
        }
    }
}
#undef SELF_50518C
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma cplusplus on
#pragma function_align 4
struct O505804 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct S505804 {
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
struct V505804 { u8 line[0x14]; };
struct D505804 {
    u8 pad0[0x5354]; void *row[25]; O505804 *choice[9]; O505804 *choicePicture; u8 pad53e0[4]; u8 player[0xE4];
    s32 depth; s32 buttonAt; s32 rowAt; s32 choiceAt; s32 page; u8 pad54dc[8]; s16 narrow; s16 wide; s16 height; u8 pad54ea[6];
    s16 listLeft; s16 listTop; s16 columns; s16 lines;
};
extern "C" {
void Screen_Update(void *); void Sound_PlayEffect(void *, s32);
void *EditSession_Get(void); void Player_Copy(void *, void *); 
void *Traits_CopyFromPlayer(void *, void *);  
 void *Pane_SetPosXY(void *, f32, f32);
 void *fn_1_E4E08(void *); void PlayerSheet_ShowPlayer(void *, void *);
s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsCancelPressed(s32); s32 Input_IsDataPressed(s32);
}
#define SND(n) Sound_PlayEffect(Engine_GetSound(), n)
#pragma dont_inline off
#pragma inline_depth(8)
static inline void assign505804(V505804 *to, void *from) {
    V505804 copy;
    Traits_CopyFromPlayer(&copy, from);
    Traits_Assign(to, &copy);
    Traits_Destroy((int)&copy, -1);
}
/* One frame of the special ability editor: moves through the five pages, turns abilities on and off and opens the
   list of choices. */
extern "C" void EditTraitMenu_Update(D505804 *self) {
    V505804 v, v2;
    s16 col;
    s16 pickedColumn;
    s16 pickedLine;
    s16 row;
    const Row50498C *it;
    s16 column;
    Screen_Update(self);
    if (self->depth != 1 && Input_IsNextTabPressed(0)) {
        SND(0x1000);
        if (++self->page >= 5) self->page = 0;
        self->rowAt = 0;
    } else if (self->depth != 1 && Input_IsPreviousTabPressed(0)) {
        SND(0x1000);
        if (--self->page < 0) self->page = 4;
        self->rowAt = 0;
    } else if (Input_IsAcceptPressed(0)) {
        if (self->depth < 0) {
            SND(0x1001);
            if (self->buttonAt) Player_Copy((u8 *)EditSession_Get() + 0x24, self->player);
            ((S505804 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
        } else if (self->depth == 0) {
            const Row50498C *chosen;
    s16 k;
            chosen = &pages_50498C[self->page].rows[self->rowAt];
            if (chosen->count > 0) {

                s32 r;
    s32 i;
                Player_ClearAbilities(&v);
                assign505804(&v, self->player);
                r = chosen->current(self->player, &v);
                if (chosen->count == 1) {
                    SND(0x1001);
                    chosen->select(self->player, &v, ((u32)r >> 31) - 1);
                    ((void (*)(void *, void *, const Row50498C *, void *, V505804 *))EditTraitMenu_DrawBox)(self, self->row[self->rowAt], chosen, self->player, &v);
                } else {
                    s32 w;
    s32 narrow;
    s16 h;
                    SND(0x1001);
                    self->choicePicture->vf10(1);
                    if (chosen->kind == 0) {
                        self->columns = 3;
                        w = self->narrow;
                        narrow = 1;
                    } else {
                        narrow = 0;
                        w = self->wide;
                        if (chosen->count < 4) self->columns = 3;
                        else self->columns = 4;
                    }
                    h = w * self->columns;
                    self->lines = chosen->count / self->columns;
                    if (chosen->count % self->columns) self->lines++;
                    h += 0x20;
                    k = self->lines * self->height;
                    k += 0x20;
                    self->choicePicture->vf3C(h, k);
                    Pane_SetPosXY(self->choicePicture, self->listLeft - h / 2, self->listTop - k / 2);
                    row = 0;
                    col = 0;
                    for (i = 0; i < chosen->count; i++) {
                        self->choice[i]->vf10(1);
                        Pane_SetPosXY(self->choice[i], w * col + 0x10, self->height * row + 0x10);
                        col++;
                        if (col >= self->columns) {
                            col = 0;
                            row++;
                        }
                        ((void (*)(void *, s32, s32, s32, s32))AbilityPlate_Show)(self->choice[i], chosen->choices[i].text, (u8)chosen->choices[i].tone, narrow, 0);
                    }
                    for (; i < 9; i++) self->choice[i]->vf10(0);
                    self->depth = 1;
                    if (r >= 0) self->choiceAt = r;
                    else self->choiceAt = chosen->count - 1;
                }
                ((void (*)(void *, int))Traits_Destroy)(&v, -1);
            } else {
                SND(0x1003);
            }
        } else {

            const Row50498C *changed;
            SND(0x1001);
            Player_ClearAbilities(&v2);
            assign505804(&v2, self->player);
            changed = &pages_50498C[self->page].rows[self->rowAt];
            if (changed->choices[self->choiceAt].text != 0x84) changed->select(self->player, &v2, self->choiceAt);
            else changed->select(self->player, &v2, -1);
            ((void (*)(void *, void *, const Row50498C *, void *, V505804 *))EditTraitMenu_DrawBox)(self, self->row[self->rowAt], changed, self->player, &v2);
            self->depth = 0;
            self->choicePicture->vf10(0);
            ((void (*)(void *, int))Traits_Destroy)(&v2, -1);
        }
    } else if (Input_IsCancelPressed(0)) {
        SND(0x1002);
        if (self->depth < 0) {
            ((S505804 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
        } else if (self->depth == 0) {
            self->depth = -1;
            self->buttonAt = 0;
        } else {
            self->depth = 0;
            self->choicePicture->vf10(0);
        }
    } else if (Input_IsDataPressed(0)) {
        PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
        ((S505804 *)self)->vf64();
    } else {
        
        it = &pages_50498C[self->page].rows[self->rowAt];
        if (self->depth < 0) {
            s16 target;
            target = it->column;
            if (Input_IsLeftPressed(0) || Input_IsRightPressed(0)) {
                SND(0x1000);
                self->buttonAt ^= 1;
            } else if (Input_IsUpPressed(0)) {
                const Row50498C *p;
                SND(0x1000);
                self->rowAt = pages_50498C[self->page].count - 1;
                p = &pages_50498C[self->page].rows[self->rowAt];
                while (p->column != target) {
                    p--;
                    self->rowAt--;
                }
                self->depth = 0;
            } else if (Input_IsDownPressed(0)) {
                const Row50498C *p;
                SND(0x1000);
                self->rowAt = 0;
                p = pages_50498C[self->page].rows;
                if (p->kind == 0 && target >= 4) target = 3;
                while (p->column != target) {
                    p++;
                    self->rowAt++;
                }
                self->depth = 0;
            }
        } else if (self->depth == 0) {
            s16 line;
            column = it->column;
            line = it->row;
            if (Input_IsUpPressed(0)) {
                SND(0x1000);
                line--;
            }
            if (Input_IsDownPressed(0)) {
                SND(0x1000);
                line++;
            }
            if (line == it->row) {
                if (Input_IsLeftPressed(0)) {
                    SND(0x1000);
                    column--;
                }
                if (Input_IsRightPressed(0)) {
                    SND(0x1000);
                    column++;
                }
                if (it->kind == 0) {
                    if (column < 0) column = 3;
                    if (column >= 4) column = 0;
                } else {
                    if (column < 0) column = 4;
                    if (column >= 5) column = 0;
                }
            } else {
                if ((u16)line > 4) {
                    self->depth = -1;
                    self->buttonAt = 1;
                }
            }
            if (self->depth == 0) {
                while (line < it->row) {
                    it--;
                    self->rowAt--;
                }
                while (line > it->row) {
                    it++;
                    self->rowAt++;
                }
                if (it->kind == 0 && column >= 4) column = 3;
                while (column < it->column) {
                    it--;
                    self->rowAt--;
                }
                while (column > it->column) {
                    it++;
                    self->rowAt++;
                }
            }
        } else {
            
            pickedLine = self->choiceAt / self->columns;
            pickedColumn = self->choiceAt % self->columns;
            do {
                if (Input_IsUpPressed(0)) {
                    SND(0x1000);
                    pickedLine--;
                    if (pickedLine < 0) pickedLine = self->lines - 1;
                }
                if (Input_IsDownPressed(0)) {
                    SND(0x1000);
                    pickedLine++;
                    if (pickedLine >= self->lines) pickedLine = 0;
                }
                if (Input_IsLeftPressed(0)) {
                    SND(0x1000);
                    pickedColumn--;
                    if (pickedColumn < 0) pickedColumn = self->columns - 1;
                }
                if (Input_IsRightPressed(0)) {
                    SND(0x1000);
                    pickedColumn++;
                    if (pickedColumn >= self->columns) pickedColumn = 0;
                }
                self->choiceAt = pickedColumn + pickedLine * self->columns;
            } while (self->choiceAt >= it->count);
        }
    }
    EditTraitMenu_Draw(self);
}
#pragma cplusplus reset
#pragma function_align reset

extern void *EditVoiceMenu_Create(void *);
/* Creates the screen that chooses how the commentators call a player. */
void *EditVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2940);
    if (p != 0) {
        p = EditVoiceMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_143758[];
/* Prepares the voice screen of the player editor. */
void* EditVoiceMenu_Create(void* arg0) {
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, u32*, 0) = (u32)((u8 *)lbl_1_data_143758);
    return arg0;
}

extern void MenuScreen_Destroy(void *, int);
/* Destroys the voice screen of the player editor. */
s32 EditVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        MenuScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_35900[];
/* Asks for the files of the voice screen of the player editor. */
void EditVoiceMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_35900), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the voice screen of the player editor are loaded. */
void EditVoiceMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_35900));
}

#pragma cplusplus on
/* Opens the voice menu with the recording the player has and the one he had before. */
extern "C" void EditVoiceMenu_Build(VCls506424 *arg0) {
    void *p;
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_Build(arg0);
    arg0->f2938 = VoiceMenu_New(arg0, 0);
    p = EditSession_Get();
    VoiceMenu_OpenWithDefault(arg0->f2938, Player_GetVoiceKey((u8 *)EditSession_Get() + 0x24), *(s32 *)((u8 *)p + 0x20));
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Waits for the voice menu to close and gives the player the chosen recording. */
extern "C" void EditVoiceMenu_Update(VCls506424 *arg0) {
    s32 v;
    if (VoiceMenu_IsOpen(arg0->f2938) == 0) {
        v = VoiceMenu_GetVoice(arg0->f2938);
        Player_SetVoiceKey((u8 *)EditSession_Get() + 0x24, v);
        arg0->vfC0(0x1a1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *QuickPlayScreen_Create(void *, void *, void *);
#pragma use_lmw_stmw on
void *fn_1_506554(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *p = Memory_New(0x2A4);
    if (p != 0) {
        p = QuickPlayScreen_Create(p, arg0, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg1, arg3);
    }
    return p;
}
#pragma use_lmw_stmw reset

extern void EditTraitMenu_Destroy(void);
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
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_35900[6] = { 31, 1607, 3025, 515, 0, 0 };
void *lbl_1_data_143678[56] = {
    0, 0, (void *)EditTraitMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditTraitMenu_AreFilesReady,
    (void *)EditTraitMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditTraitMenu_Build, (void *)Screen_UpdateEnter, (void *)EditTraitMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
void *lbl_1_data_143758[56] = {
    0, 0, (void *)EditVoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditVoiceMenu_AreFilesReady,
    (void *)EditVoiceMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditVoiceMenu_Build, (void *)Screen_UpdateEnter, (void *)EditVoiceMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
