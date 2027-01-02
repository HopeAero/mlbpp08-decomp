/* CardAlbumMenu, CardEntryList and CardRecord. Code from 0x4E60D4 to 0x4E94CC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/menu/album_card.h"
#include "game/menu/boot_scene.h"
#include "game/menu/card_collection.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_table.h"
#include "game/season/performance_score.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/screen_shade.h"
#include "engine/2d/picture_group.h"
#include "game/ui/big_text.h"
#include "game/ui/text_window.h"
#include "engine/file/file_data.h"
#include "game/edit/looks_editor.h"
#include "game/sound/voice_team_menu.h"
#include "game/ui/panel.h"
#include "game/ui/team_logo.h"

/* 0x120 bytes */
typedef struct CardEntryList {
    /* 000 */ void *vtable;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 cardEntryList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} CardEntryList;

/* 0x58E0 bytes */
typedef struct CardAlbumMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ u8 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ s32 unk2944;
    /* 2948 */ CardEntryList cardEntries;
    /* 2A68 */ u8 playerPointerList[0x10C];
    /* 2B74 */ u8 pad2B74[0x14];
    /* 2B88 */ s32 unk2B88;
    /* 2B8C */ SlideGroup slides2B8C;
    /* 2BA8 */ SlideGroup slides2BA8;
    /* 2BC4 */ SlideGroup slides2BC4;
    /* 2BE0 */ SlideGroup slides2BE0;
    /* 2BFC */ u8 pad2BFC[0x2952];
    /* 554E */ u8 unk554E;
    /* 554F */ u8 unk554F;
    /* 5550 */ void *unk5550;
    /* 5554 */ u8 pad5554[0xC];
    /* 5560 */ Pane pane5560;
    /* 563C */ u8 pad563C[0x4];
    /* 5640 */ void *unk5640[2];
    /* 5648 */ u8 pad5648[0x8];
    /* 5650 */ Pane pane5650;
    /* 572C */ u8 pad572C[0x4];
    /* 5730 */ s32 unk5730;
    /* 5734 */ u8 pad5734[0xC];
    /* 5740 */ Pane pane5740;
    /* 581C */ u8 pad581C[0x4];
    /* 5820 */ s32 unk5820;
    /* 5824 */ s32 unk5824[22];
    /* 587C */ s32 unk587C[22];
    /* 58D4 */ u8 pad58D4[0xC];
} CardAlbumMenu;

extern void *lbl_1_data_141874[];
struct T4E671C { u32 w[15]; };

#pragma cplusplus on
extern "C" {
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Label_Add(void *, s32, s32);
#pragma cplusplus reset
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
extern void *CardEntryList_Init(void *);
extern void *CardAlbumMenu_Create(void *);
extern void Screen_UpdateLeave(void *);
extern void *lbl_1_data_141950[];
#pragma cplusplus on
struct Scene4E62E4 {
    u8 *vtable;
    u8 pad4[0x2940 - 4];
    VObj502128 *m2940;
    VObj502128 *m2944;
    u8 pad2948[0x5550 - 0x2948];
    VObj502128 *m5550;
    u8 pad5554[0x5640 - 0x5554];
    VObj502128 *m5640[2];
    u8 pad5648[0x5730 - 0x5648];
    VObj502128 *m5730;
    u8 pad5734[0x5820 - 0x5734];
    VObj502128 *m5820;
    VObj502128 *m5824[22];
    VObj502128 *m587C[22];
};
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
typedef struct Tbl2FC78 { s32 v[30]; } Tbl2FC78;
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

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
extern void *SlideGroup_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsCancelPressed(s32);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

extern void Scene_SaveCursor(void *, s32, s32);
extern s32 Scene_LoadCursor(void *, s32, s32);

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

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);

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

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = (u8 *)&((GlyphText *)self)->list.head; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CardEntryList_Create(void *);
extern void CardEntryList_Clear(void *);
extern void fn_1_4E62E0(void *);

void *CardAlbumMenu_Create(void *arg0) {
    u8 *p = arg0;
    s32 i;

    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_141874);
    CardEntryList_Create(&((CardAlbumMenu *)p)->cardEntries);
    PlayerPointerList_Create(((CardAlbumMenu *)p)->playerPointerList);
    SlideGroup_Create(&((CardAlbumMenu *)p)->slides2B8C);
    SlideGroup_Create(&((CardAlbumMenu *)p)->slides2BA8);
    SlideGroup_Create(&((CardAlbumMenu *)p)->slides2BC4);
    SlideGroup_Create(&((CardAlbumMenu *)p)->slides2BE0);
    Pane_Create(&((CardAlbumMenu *)p)->pane5560);
    Pane_Create(&((CardAlbumMenu *)p)->pane5650);
    Pane_Create(&((CardAlbumMenu *)p)->pane5740);
    *(s32 *)((u8 *)&((CardAlbumMenu *)p)->unk5550) = 0;
    ((CardAlbumMenu *)p)->unk2940 = 0;
    ((CardAlbumMenu *)p)->unk2944 = 0;
    ((CardAlbumMenu *)p)->unk5730 = 0;
    ((CardAlbumMenu *)p)->unk5820 = 0;
    ((CardAlbumMenu *)p)->unk2938 = 0;
    ((CardAlbumMenu *)p)->unk554E = 0;
    CardEntryList_Clear(p + OFFSET_OF(CardAlbumMenu, cardEntries));
    fn_1_4E62E0(p + OFFSET_OF(CardAlbumMenu, playerPointerList));
    *(s32 *)((u8 *)&((CardAlbumMenu *)p)->unk5640[0]) = 0;
    *(s32 *)((u8 *)&((CardAlbumMenu *)p)->unk5640[1]) = 0;
    for (i = 0; i < 22; i++) {
        ((s32 *)(((CardAlbumMenu *)p)->unk5824))[i] = 0;
        ((s32 *)(((CardAlbumMenu *)p)->unk587C))[i] = 0;
    }
    return arg0;
}

void *CardEntryList_Create(void *arg0) {
    ((CardEntryList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_141950);
    CardEntryList_Init(arg0);
    return arg0;
}

void *CardEntryList_DestroyBase(void *, int);
void *CardEntryList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        CardEntryList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *CardAlbumMenu_Create(void *);
void CardEntryList_Clear(void *arg0) {
    CardEntryList_FreeBlocks(arg0);
}

void fn_1_4E62E0(void *arg0) {
    PlayerPointerList_FreeBlocks(arg0);
}

#pragma cplusplus on
#pragma cplusplus on
/* a figure and its month and day, as a date or a place in a table */
struct Dated_4E62E4 { s16 value; s8 month; s8 day; };
struct Five_4E62E4 { s16 v[5]; };
struct Four_4E62E4 { s16 v[4]; };
struct Text_4E62E4 { u16 letters[20]; };
/* one player of the album */
struct Record_4E62E4 {
    s16 player;             /* 0x00 */
    s8 form;                /* 0x02 */
    s8 position;            /* 0x03: 0 = pitcher */
    s16 number;             /* 0x04 */
    s8 batHand;             /* 0x06 */
    s8 throwHand;           /* 0x07 */
    s16 height;             /* 0x08 */
    s16 weight;             /* 0x0A */
    Dated_4E62E4 born;      /* 0x0C */
    Dated_4E62E4 debut;     /* 0x10 */
    Five_4E62E4 pitchBest;  /* 0x14 */
    Five_4E62E4 pitchTotal; /* 0x1E */
    Four_4E62E4 batBest;    /* 0x28 */
    Four_4E62E4 batTotal;   /* 0x30 */
    u8 unk38;               /* 0x38 */
    Text_4E62E4 text0;      /* 0x3A */
    Text_4E62E4 text1;
    Text_4E62E4 text2;
    Text_4E62E4 text3;
    Text_4E62E4 text4;
};
/* the card that shows the player */
struct Card_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setTeam(s32 team); virtual void setNumber(s32 number); virtual void setAge(s32 age);
    virtual void setBorn(s32 year, s32 month, s32 day); virtual void setHeight(s32 height);
    virtual void setWeight(s32 weight); virtual void setDebut(s32 year, s32 month, s32 day);
    virtual void setPosition(s32 position); virtual void setForm(s32 form);
    virtual void setThrowHand(s32 hand); virtual void setBatHand(s32 hand);
    virtual void setPitchBest(s32 a, s32 b, s32 c, s32 d, s32 e); virtual void setBatBest(s32 a, s32 b, s32 c, s32 d);
    virtual void setPitchTotal(s32 a, s32 b, s32 c, s32 d, s32 e); virtual void setBatTotal(s32 a, s32 b, s32 c, s32 d);
    virtual void setText0(void *text); virtual void setText1(void *text); virtual void setText2(void *text);
    virtual void setText3(void *text); virtual void setText4(void *text);
    virtual void setPhoto(s32 team, u16 player); virtual void refresh();
};
struct Part_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height);
};
struct Group_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible);
    u8 pad4[0xE0 - 4];
};
struct Mover_4E62E4 { u8 data[0x1C]; };
/* the album with the great players of a team: a card and a page of text for each */
struct Album_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void openDetail();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual s32 cancel();
    u8 pad4[0x2938 - 4];
    u8 turning;             /* 0x2938 */
    s32 team;               /* 0x293C */
    Card_4E62E4 *card;      /* 0x2940 */
    Card_4E62E4 *nextCard;  /* 0x2944 */
    s32 entries[72];        /* 0x2948: list of the players that have a card */
    u8 players[0x120];      /* 0x2A68: and their data */
    s32 current;            /* 0x2B88 */
    Mover_4E62E4 movers[4]; /* 0x2B8C */
    Record_4E62E4 records[41];  /* 0x2BFC */
    u8 textShown;           /* 0x554E */
    u8 textMoving;          /* 0x554F */
    void *window;           /* 0x5550 */
    u8 pad5554[0x5560 - 0x5554];
    Group_4E62E4 group;     /* 0x5560 */
    Part_4E62E4 *arrows[2]; /* 0x5640 */
    u8 pad5648[8];
    Group_4E62E4 page;      /* 0x5650 */
    Part_4E62E4 *pageBoard; /* 0x5730 */
    u8 pad5734[0x5740 - 0x5734];
    Group_4E62E4 nextPage;  /* 0x5740 */
    Part_4E62E4 *nextPageBoard; /* 0x5820 */
    void *lines[22];        /* 0x5824 */
    void *nextLines[22];    /* 0x587C */
    void *panelFile;        /* 0x58D4 */
    void *panelLayout;      /* 0x58D8 */
    void *panelColors;      /* 0x58DC */
};
extern "C" u8 CardCollection_GetState(s32, u32);
extern "C" void *lbl_1_data_141874[];
#define FREE_4E62E4(part) if (part != 0) { delete part; part = 0; }
#define AT_4E62E4(offset) ((Scene4E62E4 *)((u8 *)self + (offset)))
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *CardAlbumMenu_Destroy(void *arg0, s32 arg1) {
    Scene4E62E4 *self = (Scene4E62E4 *)arg0;
    s32 offset;
    s32 i;
    s32 j;
    VObj502128 *node;
    Scene4E62E4 *slot;
    if (self != 0) {
        self->vtable = ((u8 *)lbl_1_data_141874);
        FREE_4E62E4(self->m5550)
        FREE_4E62E4(self->m2940)
        FREE_4E62E4(self->m2944)
        FREE_4E62E4(self->m5730)
        FREE_4E62E4(self->m5820)
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            slot = AT_4E62E4(offset);
            node = slot->m5640[0];
            if (node != 0) { delete node; AT_4E62E4(offset)->m5640[0] = 0; }
        }
        for (j = 0, offset = 0; j < 22; j++, offset += 4) {
            slot = AT_4E62E4(offset);
            node = slot->m5824[0];
            if (node != 0) { delete node; slot = AT_4E62E4(offset); slot->m5824[0] = 0; }
            node = slot->m587C[0];
            if (node != 0) { delete node; AT_4E62E4(offset)->m587C[0] = 0; }
        }
        Pane_Destroy(&((CardAlbumMenu *)self)->pane5740, -1);
        Pane_Destroy(&((CardAlbumMenu *)self)->pane5650, -1);
        Pane_Destroy(&((CardAlbumMenu *)self)->pane5560, -1);
        SlideGroup_Destroy(&((CardAlbumMenu *)self)->slides2BE0, -1);
        SlideGroup_Destroy(&((CardAlbumMenu *)self)->slides2BC4, -1);
        SlideGroup_Destroy(&((CardAlbumMenu *)self)->slides2BA8, -1);
        SlideGroup_Destroy(&((CardAlbumMenu *)self)->slides2B8C, -1);
        PlayerPointerList_Destroy(((CardAlbumMenu *)self)->playerPointerList, -1);
        ((void (*)(void *, s32))CardEntryList_Destroy)(&((CardAlbumMenu *)self)->cardEntries, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CardAlbumMenu_Init(VCls4E6554 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

void CardAlbumMenu_Release(void *arg0) {
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xC8);
    fn_1_E4D1C(arg0);
}

#pragma optimize_for_size on
s32 CardAlbumMenu_GetDataFile(void *arg0, s32 arg1) {
    Tbl2FC78 tbl = { {
        FILE_env_playercard_data00, FILE_env_playercard_data01, FILE_env_playercard_data02, FILE_env_playercard_data03,
        FILE_env_playercard_data04, FILE_env_playercard_data05, FILE_env_playercard_data06, FILE_env_playercard_data07,
        FILE_env_playercard_data08, FILE_env_playercard_data09, FILE_env_playercard_data10, FILE_env_playercard_data11,
        FILE_env_playercard_data12, FILE_env_playercard_data13, FILE_env_playercard_data14, FILE_env_playercard_data15,
        FILE_env_playercard_data16, FILE_env_playercard_data17, FILE_env_playercard_data18, FILE_env_playercard_data19,
        FILE_env_playercard_data20, FILE_env_playercard_data21, FILE_env_playercard_data22, FILE_env_playercard_data23,
        FILE_env_playercard_data24, FILE_env_playercard_data25, FILE_env_playercard_data26, FILE_env_playercard_data27,
        FILE_env_playercard_data28, FILE_env_playercard_data29,
    } };
    if (Team_IsClub(arg1) != 0) {
        s32 idx = arg1 - 1;
        return tbl.v[idx];
    }
    return 0;
}

struct Hdr4E8D84 { u8 tag[4]; f32 version; s32 count; };
struct Entry4E8D84 { s16 id; s16 pad; s32 size; };
struct Def4E8D84 { u16 v[26]; };
s32 CardAlbumMenu_GetCommentFile(void *arg0, s32 arg1) {
    Tbl2FC78 tbl = { {
        FILE_env_playercard_comment00_EE, FILE_env_playercard_comment01_EE, FILE_env_playercard_comment02_EE,
        FILE_env_playercard_comment03_EE, FILE_env_playercard_comment04_EE, FILE_env_playercard_comment05_EE,
        FILE_env_playercard_comment06_EE, FILE_env_playercard_comment07_EE, FILE_env_playercard_comment08_EE,
        FILE_env_playercard_comment09_EE, FILE_env_playercard_comment10_EE, FILE_env_playercard_comment11_EE,
        FILE_env_playercard_comment12_EE, FILE_env_playercard_comment13_EE, FILE_env_playercard_comment14_EE,
        FILE_env_playercard_comment15_EE, FILE_env_playercard_comment16_EE, FILE_env_playercard_comment17_EE,
        FILE_env_playercard_comment18_EE, FILE_env_playercard_comment19_EE, FILE_env_playercard_comment20_EE,
        FILE_env_playercard_comment21_EE, FILE_env_playercard_comment22_EE, FILE_env_playercard_comment23_EE,
        FILE_env_playercard_comment24_EE, FILE_env_playercard_comment25_EE, FILE_env_playercard_comment26_EE,
        FILE_env_playercard_comment27_EE, FILE_env_playercard_comment28_EE, FILE_env_playercard_comment29_EE,
    } };
    if (Team_IsClub(arg1) != 0) {
        s32 idx = arg1 - 1;
        return tbl.v[idx];
    }
    return 0;
}

extern s32 CardAlbumMenu_GetDataFile(void *, s32);
extern s32 CardAlbumMenu_GetCommentFile(void *, s32);
/* the files the screen loads; some depend on the team */
__declspec(section ".rodata") static struct T4E671C screenFiles_4E671C = { {
    FILE_env_common, FILE_env_menu_common, FILE_env_player_card_disp, FILE_env_team_logo, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_ability_chr, 0, FILE_env_team_logo_bg, FILE_env_player_card_common,
    FILE_game_data, 0, 0, 0, 0,
} };
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on
void CardAlbumMenu_RequestFiles(u8 *arg0) {
    struct T4E671C buf;
    ((CardAlbumMenu *)arg0)->unk293C = Scene_LoadCursor(Scene_GetManager(), 0x3E, 0);
    buf = screenFiles_4E671C;
    buf.w[7] = (u32)TeamLogo_GetFile(((CardAlbumMenu *)arg0)->unk293C);
    buf.w[11] = CardCollection_GetTeamFile(((CardAlbumMenu *)arg0)->unk293C);
    buf.w[12] = CardAlbumMenu_GetDataFile(arg0, ((CardAlbumMenu *)arg0)->unk293C);
    buf.w[13] = CardAlbumMenu_GetCommentFile(arg0, ((CardAlbumMenu *)arg0)->unk293C);
    Scene_SetFiles(Scene_GetManager(), &buf, 1);
    Screen_SetState(arg0, 2);
}
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus on
extern "C" void Screen_AddHelpLabel(void *, s32, s32, s32);
extern "C" void PlayerTable_SetMainTable(void *, s32, s32);
extern "C" void Roster_SetTeamTable(void *, s32, s32, s32);
extern "C" void Roster_SetFreeAgentTable(void *, s32);
extern "C" s32 CardAlbumMenu_GetDataFile(void *, s32);
extern "C" void *FileLoader_GetBuffer(void *, s32);
extern "C" s32 strcmp(const char *, const char *);
extern "C" void CardFile_SwapWord(u32 *);
extern "C" void CardFile_SwapNumber(u16 *);
extern "C" void CardFile_SwapShort(u16 *);
extern "C" s32 CardRecord_GetDebut(s32);
extern "C" u16 CardRecord_GetPlayerId(void *);
extern "C" void CardRecord_Copy(Record_4E62E4 *, const Record_4E62E4 *);
extern "C" void CardAlbumMenu_BuildParts(Album_4E62E4 *);
#define SWAP_4E6824(field) CardFile_SwapNumber((u16 *)&(field))
/* a text of the file: how many letters and the letters, in the other byte order */
#define TEXT_4E6824(field) \
    { \
        u16 text[20] = { 0 }; \
        s32 length; \
        s32 k; \
        length = *(s32 *)data; \
        data += 4; \
        CardFile_SwapWord((u32 *)&length); \
        for (k = 0; k < length; k++) { \
            text[k] = *(u16 *)data; \
            data += 2; \
            CardFile_SwapShort(&text[k]); \
        } \
        if (length % 2 != 0) { \
            data += 2; \
        } \
        memcpy(&(field), text, sizeof(text)); \
    }
/* what is not known (-1) is shown as nothing when the rest of its line is known */
#define KNOWN_4E6824(field) if (field == -1) { field = 0; }
#define ENTRY_4E6824 self->records[i]
#pragma dont_inline on
/* reads the file with the players of the team and puts them in the album */
extern "C" void CardAlbumMenu_Build(Album_4E62E4 *self) {
    u8 *data;
    s32 i;

    MenuScreen_Build(self);
    self->panelFile = FileData_GetAddress(FILE_game_data, 0x40000020);
    self->panelLayout = FileData_GetAddress(FILE_game_data, 0x400416A0);
    self->panelColors = FileData_GetAddress(FILE_game_data, 0x40041060);
    PlayerTable_SetMainTable(self->panelFile, 0xB0, 0);
    Roster_SetTeamTable(self->panelLayout, 8, 0x28, 0);
    Roster_SetFreeAgentTable(self->panelColors, 0xC8);

    s32 id = CardAlbumMenu_GetDataFile(self, self->team);
    data = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), id);
    char tag[4];
    f32 version;
    s32 count;
    tag[0] = data[0];
    tag[1] = data[1];
    tag[2] = data[2];
    tag[3] = data[3];
    version = *(f32 *)(data + 4);
    count = *(s32 *)(data + 8);
    data += 12;
    strcmp(tag, "PCD");
    CardFile_SwapWord((u32 *)&version);
    CardFile_SwapWord((u32 *)&count);
    for (i = 0; i < count; i++) {
        Record_4E62E4 record = { 0 };
        const Record_4E62E4 *source = (const Record_4E62E4 *)data;
        record.player = source->player;
        record.form = source->form;
        record.position = source->position;
        record.number = source->number;
        record.batHand = source->batHand;
        record.throwHand = source->throwHand;
        record.height = source->height;
        record.weight = source->weight;
        record.born.value = source->born.value;
        record.born.month = source->born.month;
        record.born.day = source->born.day;
        record.debut.value = source->debut.value;
        record.debut.month = source->debut.month;
        record.debut.day = source->debut.day;
        SWAP_4E6824(record.player);
        SWAP_4E6824(record.number);
        SWAP_4E6824(record.height);
        SWAP_4E6824(record.weight);
        SWAP_4E6824(record.born.value);
        SWAP_4E6824(record.debut.value);
        if (record.position == 0) {
            record.pitchBest.v[0] = ((s16 *)(data + 0x14))[0];
            record.pitchBest.v[1] = ((s16 *)(data + 0x14))[1];
            record.pitchBest.v[2] = ((s16 *)(data + 0x14))[2];
            record.pitchBest.v[3] = ((s16 *)(data + 0x14))[3];
            record.pitchBest.v[4] = ((s16 *)(data + 0x14))[4];
            record.pitchTotal.v[0] = ((s16 *)(data + 0x14))[5];
            record.pitchTotal.v[1] = ((s16 *)(data + 0x14))[6];
            record.pitchTotal.v[2] = ((s16 *)(data + 0x14))[7];
            record.pitchTotal.v[3] = ((s16 *)(data + 0x14))[8];
            record.pitchTotal.v[4] = ((s16 *)(data + 0x14))[9];
            data += 0x28;
            SWAP_4E6824(record.pitchBest.v[0]);
            SWAP_4E6824(record.pitchBest.v[1]);
            SWAP_4E6824(record.pitchBest.v[2]);
            SWAP_4E6824(record.pitchBest.v[3]);
            SWAP_4E6824(record.pitchBest.v[4]);
            SWAP_4E6824(record.pitchTotal.v[0]);
            SWAP_4E6824(record.pitchTotal.v[1]);
            SWAP_4E6824(record.pitchTotal.v[2]);
            SWAP_4E6824(record.pitchTotal.v[3]);
            SWAP_4E6824(record.pitchTotal.v[4]);
        } else {
            record.batBest.v[0] = ((s16 *)(data + 0x14))[0];
            record.batBest.v[1] = ((s16 *)(data + 0x14))[1];
            record.batBest.v[2] = ((s16 *)(data + 0x14))[2];
            record.batBest.v[3] = ((s16 *)(data + 0x14))[3];
            record.batTotal.v[0] = ((s16 *)(data + 0x14))[4];
            record.batTotal.v[1] = ((s16 *)(data + 0x14))[5];
            record.batTotal.v[2] = ((s16 *)(data + 0x14))[6];
            record.batTotal.v[3] = ((s16 *)(data + 0x14))[7];
            data += 0x24;
            SWAP_4E6824(record.batBest.v[0]);
            SWAP_4E6824(record.batBest.v[1]);
            SWAP_4E6824(record.batBest.v[2]);
            SWAP_4E6824(record.batBest.v[3]);
            SWAP_4E6824(record.batTotal.v[0]);
            SWAP_4E6824(record.batTotal.v[1]);
            SWAP_4E6824(record.batTotal.v[2]);
            SWAP_4E6824(record.batTotal.v[3]);
        }
        TEXT_4E6824(record.text0)
        TEXT_4E6824(record.text1)
        TEXT_4E6824(record.text2)
        TEXT_4E6824(record.text3)
        TEXT_4E6824(record.text4)
        CardRecord_Copy(&ENTRY_4E6824, &record);
        if (((Dated_4E62E4 *)CardRecord_GetDebut((s32)&ENTRY_4E6824))->value == 0 && ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&ENTRY_4E6824))->month == 0 &&
            ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&ENTRY_4E6824))->day == 0) {
            ENTRY_4E6824.pitchBest.v[0] = -1;
            ENTRY_4E6824.pitchBest.v[1] = -1;
            ENTRY_4E6824.pitchBest.v[2] = -1;
            ENTRY_4E6824.pitchBest.v[3] = -1;
            ENTRY_4E6824.pitchBest.v[4] = -1;
            ENTRY_4E6824.pitchTotal.v[0] = -1;
            ENTRY_4E6824.pitchTotal.v[1] = -1;
            ENTRY_4E6824.pitchTotal.v[2] = -1;
            ENTRY_4E6824.pitchTotal.v[3] = -1;
            ENTRY_4E6824.pitchTotal.v[4] = -1;
            ENTRY_4E6824.batBest.v[0] = -1;
            ENTRY_4E6824.batBest.v[1] = -1;
            ENTRY_4E6824.batBest.v[2] = -1;
            ENTRY_4E6824.batBest.v[3] = -1;
            ENTRY_4E6824.batTotal.v[0] = -1;
            ENTRY_4E6824.batTotal.v[1] = -1;
            ENTRY_4E6824.batTotal.v[2] = -1;
            ENTRY_4E6824.batTotal.v[3] = -1;
        } else {
            if (ENTRY_4E6824.pitchBest.v[0] != -1 || ENTRY_4E6824.pitchBest.v[1] != -1 || ENTRY_4E6824.pitchBest.v[2] != -1 || ENTRY_4E6824.pitchBest.v[3] != -1) {
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[0])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[1])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[2])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[3])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[4])
            } else {
                ENTRY_4E6824.pitchBest.v[0] = -1;
                ENTRY_4E6824.pitchBest.v[1] = -1;
                ENTRY_4E6824.pitchBest.v[2] = -1;
                ENTRY_4E6824.pitchBest.v[3] = -1;
                ENTRY_4E6824.pitchBest.v[4] = -1;
            }
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[0])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[1])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[2])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[3])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[4])
            if (ENTRY_4E6824.batBest.v[0] != -1 || ENTRY_4E6824.batBest.v[1] != -1 || ENTRY_4E6824.batBest.v[2] != -1 || ENTRY_4E6824.batBest.v[3] != -1) {
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[0])
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[1])
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[2])
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[3])
            } else {
                ENTRY_4E6824.batBest.v[0] = -1;
                ENTRY_4E6824.batBest.v[1] = -1;
                ENTRY_4E6824.batBest.v[2] = -1;
                ENTRY_4E6824.batBest.v[3] = -1;
            }
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[0])
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[1])
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[2])
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[3])
        }
        /* three players whose data in the file is not right */
        switch (CardRecord_GetPlayerId(&ENTRY_4E6824)) {
        case 0x13B:
            ENTRY_4E6824.pitchBest.v[0] = -2;
            break;
        case 0x332:
            ENTRY_4E6824.form = 0x37;
            break;
        case 0x91:
            ENTRY_4E6824.form = 0;
            break;
        }
    }
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpLabel(self, 2, FILE_env_player_card_disp, 0x400AE2E0);
    Screen_AddHelpLabel(self, 15, FILE_env_player_card_disp, 0x400AE298);
    CardAlbumMenu_BuildParts(self);
    Screen_SetState(self, 5);
}
#pragma dont_inline reset
#pragma cplusplus reset

void CardFile_SwapShort(u16 *arg0);
void CardFile_SwapWord(u32 *arg0) {
    u32 v = *arg0;
    *arg0 = (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
}

void CardFile_SwapNumber(u16 *arg0) {
    CardFile_SwapShort(arg0);
}

void CardFile_SwapShort(u16 *arg0) {
    __sthbrx(*arg0, arg0, 0);
}

s32 CardRecord_GetDebut(s32 arg0) {
    return arg0 + 0x10;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct CardRecord {
    /* 00 */ u16 playerId;
    /* 02 */ u8 pad2[0x1];
    /* 03 */ s8 position;
    /* 04 */ short uniformNumber;
    /* 06 */ s8 battingSide;
    /* 07 */ s8 throwingHand;
    /* 08 */ s16 height;
    /* 0A */ s16 weight;
    /* 0C */ u8 objC[4];
} CardRecord;

u16 CardRecord_GetPlayerId(void *arg0) { return ((CardRecord *)arg0)->playerId; }

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth inline_depth(8)
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
extern "C" void CardRecord_Copy(Record_4E62E4 *to, const Record_4E62E4 *from) {
    *(Record_4E62E4 *)&((CardRecord *)to)->playerId = *(Record_4E62E4 *)&((CardRecord *)from)->playerId;
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma cplusplus reset

void CardAlbumMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" s32 *CardEntryList_GetAt(void *, s32);
extern "C" int CardEntryList_GetCount(int *);
extern "C" void *fn_1_4E7CC4(void *, s32);
extern "C" void CardAlbumMenu_FillCard(Album_4E62E4 *, Card_4E62E4 *, s32);
extern "C" void CardAlbumMenu_FillPage(Album_4E62E4 *, s32, s32);
extern "C" void CardAlbumMenu_TogglePage(u8 *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Player_IsUsed(void *);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
#define SOUND_4E7768(id) Sound_PlayEffect(Engine_GetSound(), id)
#define MOVE_4E7768(mover, part, from, to) SlideGroup_Add(mover, part); SlideGroup_StartAll(mover, from, to, 0, 5)
/* turns the pages of the album */
extern "C" void CardAlbumMenu_Update(Album_4E62E4 *self) {
    Screen_Update(self);
    if (self->turning) {
        SlideGroup_Update(&self->movers[0]);
        SlideGroup_Update(&self->movers[1]);
        SlideGroup_Update(&self->movers[2]);
        SlideGroup_Update(&self->movers[3]);
        if (SlideGroup_IsOver(&self->movers[0]) != 0 && SlideGroup_IsOver(&self->movers[1]) != 0 && SlideGroup_IsOver(&self->movers[2]) != 0 &&
            SlideGroup_IsOver(&self->movers[3]) != 0) {
            Card_4E62E4 *shown;
            s32 entry;
            s32 count;
            self->turning = 0;
            SlideGroup_Reset(&self->movers[0]);
            SlideGroup_Reset(&self->movers[1]);
            SlideGroup_Reset(&self->movers[2]);
            SlideGroup_Reset(&self->movers[3]);
            shown = self->card;
            self->card = self->nextCard;
            self->nextCard = shown;
            self->nextCard->show(0);
            entry = *CardEntryList_GetAt(self->entries, self->current);
            CardAlbumMenu_FillPage(self, 0, entry);
            count = CardEntryList_GetCount((int *)self->entries);
            if (self->current == 0) {
                self->arrows[0]->show(0);
            } else {
                self->arrows[0]->show(1);
            }
            if (self->current == count - 1) {
                self->arrows[1]->show(0);
            } else {
                self->arrows[1]->show(1);
            }
        }
    } else if (self->textMoving) {
        self->textMoving = 0;
        self->group.show(self->textShown);
    } else if (Input_IsCancelPressed(0) != 0) {
        SOUND_4E7768(0x1002);
        if (self->textShown) {
            CardAlbumMenu_TogglePage((u8 *)self);
        } else if (self->cancel() != 0) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsDeletePressed(0) != 0) {
        SOUND_4E7768(0x1001);
        CardAlbumMenu_TogglePage((u8 *)self);
    } else if (Input_IsDataPressed(0) != 0) {
        void *player = *(void **)fn_1_4E7CC4(self->players, self->current);
        if (player != 0 && Player_IsUsed(player) != 0) {
            SOUND_4E7768(0x1001);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), player);
            self->openDetail();
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (self->current != 0) {
            s32 entry;
            MOVE_4E7768(&self->movers[1], self->card, 2, 3);
            entry = *CardEntryList_GetAt(self->entries, --self->current);
            CardAlbumMenu_FillCard(self, self->nextCard, entry);
            CardAlbumMenu_FillPage(self, 1, entry);
            self->nextCard->refresh();
            self->nextCard->show(1);
            MOVE_4E7768(&self->movers[0], self->nextCard, 1, 2);
            MOVE_4E7768(&self->movers[1], &self->page, 2, 3);
            MOVE_4E7768(&self->movers[0], &self->nextPage, 1, 2);
            SOUND_4E7768(0x1000);
            self->turning = 1;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        s32 count = CardEntryList_GetCount((int *)self->entries);
        if (self->current < count - 1) {
            s32 entry;
            MOVE_4E7768(&self->movers[1], self->card, 2, 2);
            entry = *CardEntryList_GetAt(self->entries, ++self->current);
            CardAlbumMenu_FillCard(self, self->nextCard, entry);
            CardAlbumMenu_FillPage(self, 1, entry);
            self->nextCard->refresh();
            self->nextCard->show(1);
            MOVE_4E7768(&self->movers[0], self->nextCard, 1, 3);
            MOVE_4E7768(&self->movers[1], &self->page, 2, 2);
            MOVE_4E7768(&self->movers[0], &self->nextPage, 1, 3);
            SOUND_4E7768(0x1000);
            self->turning = 1;
        }
    } else if (Input_IsUpPressed(0) != 0 || Input_IsDownPressed(0) != 0 || Input_IsPreviousTabPressed(0) != 0 || Input_IsNextTabPressed(0) != 0) {
    }
}
#pragma cplusplus reset

extern s32 *CardEntryList_FindEntry(void *, u32);
__declspec(noinline) s32 *CardEntryList_GetAt(void *arg0, s32 arg1) {
    return CardEntryList_FindEntry(arg0, arg1);
}

int CardEntryList_ReadCount(int *);
void *PlayerPointerList_FindInBlocks(void *, s32);
#pragma dont_inline on
int CardEntryList_GetCount(int *arg0) {
    return CardEntryList_ReadCount(arg0);
}
#pragma dont_inline reset

void *fn_1_4E7CC4(void *arg0, s32 arg1) {
    return PlayerPointerList_FindInBlocks(arg0, arg1);
}

extern void *Lineup_GetPlayerInRow(s32, s16);
extern s32 *CardEntryList_GetAt(void *, s32);
#pragma cplusplus on
extern "C" s32 CardAlbumMenu_SelectOption(Obj4E7CC8 *arg0) {
    s32 i;
    s32 n;
    s32 target;
    arg0->vfC0(0x1a1, 0);
    n = Roster_CountTeamPlayers(arg0->unk293C);
    for (i = 0; i < n; i++) {
        target = CardCollection_FindPlayer(arg0->unk293C, Player_GetId(M2C_FIELD(Lineup_GetPlayerInRow(0, i), void **, 0xC)));
        if (target == *CardEntryList_GetAt(arg0->unk2948, arg0->unk2B88)) {
            Scene_SaveCursor(Scene_GetManager(), 0x3f, i);
            break;
        }
    }
    return 1;
}

extern "C" s32 CardAlbumMenu_GoBack(Obj4E7CC8 *arg0) {
    s32 i;
    s32 n;
    s32 target;
    arg0->vfC0(0x1a1, 0);
    n = Roster_CountTeamPlayers(arg0->unk293C);
    for (i = 0; i < n; i++) {
        target = CardCollection_FindPlayer(arg0->unk293C, Player_GetId(M2C_FIELD(Lineup_GetPlayerInRow(0, i), void **, 0xC)));
        if (target == *CardEntryList_GetAt(arg0->unk2948, arg0->unk2B88)) {
            Scene_SaveCursor(Scene_GetManager(), 0x3f, i);
            break;
        }
    }
    return 1;
}
#pragma cplusplus on
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" s32 Scene_LoadCursor(void *, s32, s32);
extern "C" void *Lineup_GetPlayerInRow(s32, s16);
extern "C" void *CardEntryList_Add(void *, u32);
#pragma dont_inline on
/* builds the album: two cards, two pages of 22 lines and the arrows, and the list of the players with a card */
extern "C" void CardAlbumMenu_BuildParts(Album_4E62E4 *self) {
    u8 players[40][0xE4];
    s32 i;
    s32 count;
    s32 last;
    s16 *pos;

    self->card = (Card_4E62E4 *)AlbumCard_New((void *)Screen_GetLayer(self, 12));
    Pane_SetRoot(self->card, 0);
    self->nextCard = (Card_4E62E4 *)AlbumCard_New((void *)Screen_GetLayer(self, 12));
    Pane_SetRoot(self->nextCard, 0);
    self->nextCard->show(0);

    __construct_array(players, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 40);
    memset(players, 0, sizeof(players));
    count = Roster_CountTeamPlayers(self->team);
    last = Scene_LoadCursor(Scene_GetManager(), 0x3F, 0);
    self->current = -1;
    for (i = 0; i < count; i++) {
        void *player = ((void **)Lineup_GetPlayerInRow(0, i))[3];
        s32 entry = CardCollection_FindPlayer(self->team, Player_GetId(player));
        if (entry >= 0) {
            if (CardCollection_GetState(self->team, entry) & 1) {
                CardEntryList_Add(self->entries, (u32)&entry);
                PlayerPointerList_Add(self->players, (s32 *)&player);
            }
            if (i == last) {
                self->current = CardEntryList_GetCount((int *)self->entries) - 1;
            }
        }
    }

    Screen_AttachNode(&self->group, (void *)Screen_GetLayer(self, 12));
    Pane_SetRoot(&self->group, 0);
    self->window = ScreenShade_Add(&self->group);

    Screen_AttachNode(&self->page, &self->group);
    Pane_SetRoot(&self->page, 0);
    self->pageBoard = (Part_4E62E4 *)Screen_CreatePanel((void *)&self->page, 3);
    Pane_SetRoot(self->pageBoard, 0);
    self->pageBoard->setSize(496.0f, 328.0f);
    pos = Layout_GetPlace(FILE_env_player_card_disp, 0x40114B70);
    Pane_SetPosXY(self->pageBoard, pos[0], pos[1]);
    for (i = 0; i < 22; i++) {
        self->lines[i] = Label_Add(&self->page, 0x80, 0x46);
        Pane_SetRoot(self->lines[i], 0);
        pos = Layout_GetPlace(FILE_env_player_card_disp, 0x40114B74);
        Pane_SetPosXY(self->lines[i], pos[0], pos[1] + i * Label_GetLetterHeight(self->lines[i]));
    }

    Screen_AttachNode(&self->nextPage, &self->group);
    Pane_SetRoot(&self->nextPage, 0);
    self->nextPageBoard = (Part_4E62E4 *)Screen_CreatePanel((void *)&self->nextPage, 3);
    Pane_SetRoot(self->nextPageBoard, 0);
    self->nextPageBoard->setSize(496.0f, 328.0f);
    pos = Layout_GetPlace(FILE_env_player_card_disp, 0x40114B70);
    Pane_SetPosXY(self->nextPageBoard, pos[0], pos[1]);
    for (i = 0; i < 22; i++) {
        self->nextLines[i] = Label_Add(&self->nextPage, 0x80, 0x46);
        Pane_SetRoot(self->nextLines[i], 0);
        pos = Layout_GetPlace(FILE_env_player_card_disp, 0x40114B74);
        Pane_SetPosXY(self->nextLines[i], pos[0], pos[1] + i * Label_GetLetterHeight(self->nextLines[i]));
    }
    self->nextPage.show(0);

    {
        s32 places[2] = { 0x400001B0, 0x400001B4 };
        s32 kinds[2] = { 2, 3 };
        for (i = 0; i < 2; i++) {
            self->arrows[i] = (Part_4E62E4 *)Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 13), kinds[i]);
            Pane_SetRoot(self->arrows[i], 0);
            pos = Layout_GetPlace(FILE_env_player_card_disp, places[i]);
            Pane_SetPosXY(self->arrows[i], pos[0], pos[1]);
        }
    }
    if (self->current == 0) {
        self->arrows[0]->show(0);
    } else {
        self->arrows[0]->show(1);
    }
    count = CardEntryList_GetCount((int *)self->entries);
    if (self->current == count - 1) {
        self->arrows[1]->show(0);
    } else {
        self->arrows[1]->show(1);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(self->arrows[i], (void *)Screen_GetLayer(self, 13));
    }
    self->group.show(self->textShown);
    CardAlbumMenu_FillCard(self, self->card, *CardEntryList_GetAt(self->entries, self->current));
    CardAlbumMenu_FillPage(self, 0, *CardEntryList_GetAt(self->entries, self->current));
    self->card->refresh();
    __destroy_arr(players, (void *)Player_Destroy, 0xE4, 40);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" s32 *CardEntryList_FindEntry(void *, u32);
extern "C" int CardEntryList_ReadCount(int *);
extern "C" void *PlayerPointerList_FindInBlocks(void *, s32);
extern u8 gCardStates[];
extern "C" u8 *CardCollection_FindState(s32, u32);
extern "C" u8 CardCollection_GetState(s32 arg0, u32 arg1) {
    u8 *p = CardCollection_FindState(arg0, arg1);
    if (p != 0) {
        return *p;
    }
    return 0;
}

extern "C" u8 *CardCollection_FindState(s32 y, u32 x) {
    if ((u32)(y - 1) > 0x1d || x > 0x28) {
        return 0;
    }
    return gCardStates + (y - 1) * 41 + x;
}

extern "C" int CardEntryList_Append(s32 *, s32 *);
extern u8 gCardStates[];
extern "C" void *CardEntryList_Add(void *arg0, u32 arg1) {
    return (void *)CardEntryList_Append((s32 *)arg0, (s32 *)arg1);
}
#pragma cplusplus on
extern "C" void CardRecord_Copy(Record_4E62E4 *, const Record_4E62E4 *);
extern "C" s16 CardRecord_GetUniformNumber(s16 *);
extern "C" u8 CardCollection_GetState(s32, u32);
extern "C" void CardCollection_AddState(void *, void *, u8);
extern "C" u16 CardRecord_GetPlayerId(void *);
extern "C" s32 CardRecord_GetDebut(s32);
extern "C" s32 fn_1_4E8938(s32);
extern "C" char *fn_1_4E8940(char *);
extern "C" char *fn_1_4E8948(char *);
extern "C" char *fn_1_4E8950(char *);
extern "C" char *fn_1_4E8958(char *);
extern "C" s32 fn_1_4E8960(s8 *);
extern "C" s32 CardRecord_GetPosition(s8 *);
extern "C" s32 CardRecord_GetBattingSide(s8 *);
extern "C" s32 CardRecord_GetThrowingHand(s8 *);
extern "C" s16 CardRecord_GetHeight(u8 *);
extern "C" s16 CardRecord_GetWeight(u8 *);
extern "C" void *CardRecord_GetBirthDate(void *);
extern "C" u8 *fn_1_4E89B0(u8 *);
extern "C" u8 *fn_1_4E89B8(u8 *);
extern "C" u8 *fn_1_4E89C0(u8 *);
extern "C" s32 fn_1_4E89C8(s32);
extern "C" void Scene_SaveCursor(void *, s32, s32);
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma dont_inline on
/* fills a card with what is known of one player, who counts as seen from then on */
extern "C" void CardAlbumMenu_FillCard(Album_4E62E4 *self, Card_4E62E4 *card, s32 entry) {
    Record_4E62E4 record;
    CardRecord_Copy(&record, &self->records[entry]);
    card->setTeam(self->team);
    card->setText0((void *)fn_1_4E8938((s32)&record));
    card->setText1(fn_1_4E8940((char *)&record));
    card->setText2(fn_1_4E8948((char *)&record));
    card->setText3(fn_1_4E8950((char *)&record));
    card->setText4(fn_1_4E8958((char *)&record));
    card->setForm(fn_1_4E8960((s8 *)&record));
    card->setPosition(CardRecord_GetPosition((s8 *)&record));
    card->setNumber(CardRecord_GetUniformNumber((s16 *)&record));
    card->setBatHand(CardRecord_GetBattingSide((s8 *)&record));
    card->setThrowHand(CardRecord_GetThrowingHand((s8 *)&record));
    card->setHeight(CardRecord_GetHeight((u8 *)&record));
    card->setWeight(CardRecord_GetWeight((u8 *)&record));
    card->setBorn(((Dated_4E62E4 *)CardRecord_GetBirthDate(&record))->value, ((Dated_4E62E4 *)CardRecord_GetBirthDate(&record))->month,
                  ((Dated_4E62E4 *)CardRecord_GetBirthDate(&record))->day);
    card->setAge(PlayerTable_CalcAgeOnDate((void *)CardRecord_GetPlayerId(&record), 2008, 7, 4));
    card->setDebut(((Dated_4E62E4 *)CardRecord_GetDebut((s32)&record))->value, ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&record))->month,
                   ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&record))->day);
    card->setPhoto(self->team, CardRecord_GetPlayerId(&record));
    if (CardRecord_GetPosition((s8 *)&record) == 0) {
        Five_4E62E4 best __attribute__((aligned(4))) = *(Five_4E62E4 *)fn_1_4E89B0((u8 *)&record);
        Five_4E62E4 total __attribute__((aligned(4))) = *(Five_4E62E4 *)fn_1_4E89B8((u8 *)&record);
        card->setPitchBest(best.v[0], best.v[1], best.v[2], best.v[3], best.v[4]);
        card->setPitchTotal(total.v[0], total.v[1], total.v[2], total.v[3], total.v[4]);
    } else {
        Four_4E62E4 best __attribute__((aligned(4))) = *(Four_4E62E4 *)fn_1_4E89C0((u8 *)&record);
        Four_4E62E4 total __attribute__((aligned(4))) = *(Four_4E62E4 *)fn_1_4E89C8((s32)&record);
        card->setBatBest(best.v[0], best.v[1], best.v[2], best.v[3]);
        card->setBatTotal(total.v[0], total.v[1], total.v[2], total.v[3]);
    }
    if ((CardCollection_GetState(self->team, entry) & 2) == 0) {
        CardCollection_AddState((void *)self->team, (void *)entry, 2);
        Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1);
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" s32 fn_1_4E8938(s32 arg0) {
    return arg0 + 0x3a;
}

extern "C" char *fn_1_4E8940(char *p) { return p + 0x62; }

extern "C" char *fn_1_4E8948(char *p) {
    return p + 0x8a;
}

extern "C" char *fn_1_4E8950(char *p) { return p + 0xb2; }

extern "C" char *fn_1_4E8958(char *p) { return p + 0xda; }

extern "C" s32 fn_1_4E8960(s8 *p) { return p[2]; }

extern "C" s32 CardRecord_GetPosition(s8 *p) { return ((CardRecord *)p)->position; }

extern "C" short CardRecord_GetUniformNumber(short *p) {
    return ((CardRecord *)p)->uniformNumber;
}

extern "C" s32 CardRecord_GetBattingSide(s8 *p) { return ((CardRecord *)p)->battingSide; }

extern "C" s32 CardRecord_GetThrowingHand(s8 *arg0) {
    return ((CardRecord *)arg0)->throwingHand;
}

extern "C" s16 CardRecord_GetHeight(u8 *arg0) {
    return ((CardRecord *)arg0)->height;
}

extern "C" s16 CardRecord_GetWeight(u8 *arg0) {
    return ((CardRecord *)arg0)->weight;
}

#pragma cplusplus reset

void *CardRecord_GetBirthDate(void *arg0) {
    return (((CardRecord *)arg0)->objC);
}

u8* fn_1_4E89B0(u8* arg0) {
    return arg0 + 0x14;
}

u8 *fn_1_4E89B8(u8 *arg0) {
    return arg0 + 0x1E;
}

u8 *fn_1_4E89C0(u8 *arg0) {
    return arg0 + 0x28;
}

s32 fn_1_4E89C8(s32 arg0) {
    return arg0 + 0x30;
}

void CardCollection_AddState(void *arg0, void *arg1, u8 arg2) {
    u8 *p = ((u8 *(*)(void *, void *))CardCollection_FindState)(arg0, arg1);
    if (p != 0) {
        *p |= arg2;
    }
}
#pragma cplusplus on
extern "C" s32 CardAlbumMenu_LoadComment(u8 *, u16, u8 *);
struct S4E8FE4;
extern "C" void CardAlbumMenu_ShowPageLines(S4E8FE4 *, u16 *, s32);
#pragma dont_inline on
#pragma function_align 4
/* writes the page of text of a player, in a bigger board when there is a text */
extern "C" void CardAlbumMenu_FillPage(Album_4E62E4 *self, s32 next, s32 entry) {
    Record_4E62E4 record;
    CardRecord_Copy(&record, &self->records[entry]);
    u16 text[0x400] = { 0 };
    if (CardAlbumMenu_LoadComment((u8 *)self, CardRecord_GetPlayerId(&record), (u8 *)text) != 0) {
        if (next == 0) {
            Pane_SetX(&self->page, 0.0f);
            Pane_SetY(&self->page, 0.0f);
            self->pageBoard->setSize(496.0f, 328.0f);
        } else {
            Pane_SetX(&self->nextPage, 0.0f);
            Pane_SetY(&self->nextPage, 0.0f);
            self->nextPageBoard->setSize(496.0f, 328.0f);
        }
    } else {
        if (next == 0) {
            Pane_SetX(&self->page, 140.0f);
            Pane_SetY(&self->page, 85.0f);
            self->pageBoard->setSize(245.0f, 75.0f);
        } else {
            Pane_SetX(&self->nextPage, 140.0f);
            Pane_SetY(&self->nextPage, 85.0f);
            self->nextPageBoard->setSize(245.0f, 75.0f);
        }
    }
    CardAlbumMenu_ShowPageLines((S4E8FE4 *)self, text, next);
    if (next == 0) {
        self->page.show(1);
    } else {
        self->nextPage.show(1);
    }
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CardAlbumMenu_TogglePage(u8 *arg0) {
    s32 i;
    s32 count;
    if (((CardAlbumMenu *)arg0)->unk554E != 0) {
        ((CardAlbumMenu *)arg0)->unk554E = 0;
        ((CardAlbumMenu *)arg0)->unk554F = 1;
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(((CardAlbumMenu *)arg0)->unk5640[i], (void *)Screen_GetLayer(arg0, 0xD));
        }
        ScreenShade_Fade(((CardAlbumMenu *)arg0)->unk5550, 8, 0.5f, 0.0f);
    } else {
        count = CardEntryList_GetCount((int *)(&((CardAlbumMenu *)arg0)->cardEntries));
        if (((CardAlbumMenu *)arg0)->unk2B88 == 0) {
            (((VCls5097CC *)((CardAlbumMenu *)arg0)->unk5640[0]))->vf10(0);
        } else {
            (((VCls5097CC *)((CardAlbumMenu *)arg0)->unk5640[0]))->vf10(1);
        }
        if (((CardAlbumMenu *)arg0)->unk2B88 == count - 1) {
            (((VCls5097CC *)((CardAlbumMenu *)arg0)->unk5640[1]))->vf10(0);
        } else {
            (((VCls5097CC *)((CardAlbumMenu *)arg0)->unk5640[1]))->vf10(1);
        }
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(((CardAlbumMenu *)arg0)->unk5640[i], (void *)Screen_GetLayer(arg0, 0xD));
        }
        ((CardAlbumMenu *)arg0)->unk554E = 1;
        ((CardAlbumMenu *)arg0)->unk554F = 1;
        ((VCls5097CC *)(&((CardAlbumMenu *)arg0)->pane5560))->vf10(1);
        ScreenShade_Fade(((CardAlbumMenu *)arg0)->unk5550, 8, 0.0f, 0.5f);
    }
}

extern "C" void CardFile_SwapWord(u32 *);
extern "C" void CardFile_SwapShort(u16 *);
extern "C" void *memcpy(void *, const void *, unsigned long);
/* what is written when a player has no text */
__declspec(section ".rodata") static Def4E8D84 noText_4E8D84 = { { /* No description available. */ 0xE9, 0x10A, 0, 0xFF, 0x100, 0x10E, 0xFE, 0x10D, 0x104, 0x10B, 0x10F, 0x104, 0x10A, 0x109, 0, 0xFC, 0x111, 0xFC, 0x104, 0x107, 0xFC, 0xFD, 0x107, 0x100, 4, 0xFFFF } };
extern "C" s32 CardAlbumMenu_GetCommentFile(void *, s32);
#pragma dont_inline on
extern "C" s32 CardAlbumMenu_LoadComment(u8 *arg0, u16 arg1, u8 *arg2) {
    u8 *file = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), CardAlbumMenu_GetCommentFile(arg0, ((CardAlbumMenu *)arg0)->unk293C));
    Hdr4E8D84 hdr;
    u8 *p;
    s16 id;
    s32 size;
    s32 i;

    hdr.tag[0] = ((Hdr4E8D84 *)file)->tag[0];
    hdr.tag[1] = ((Hdr4E8D84 *)file)->tag[1];
    hdr.tag[2] = ((Hdr4E8D84 *)file)->tag[2];
    hdr.tag[3] = ((Hdr4E8D84 *)file)->tag[3];
    hdr.version = ((Hdr4E8D84 *)file)->version;
    hdr.count = ((Hdr4E8D84 *)file)->count;
    p = file + 0xC;
    CardFile_SwapWord((u32 *)&hdr.version);
    CardFile_SwapWord((u32 *)&hdr.count);
    size = 0;
    for (i = 0; i < hdr.count; i++) {
        u16 cur;
        id = ((Entry4E8D84 *)p)->id;
        CardFile_SwapShort((u16 *)&id);
        size = ((Entry4E8D84 *)p)->size;
        p += 8;
        cur = id;
        CardFile_SwapWord((u32 *)&size);
        if (cur == arg1) {
            break;
        }
        p += size * 2;
        if (size % 2 != 0) {
            p += 2;
        }
    }
    if (i < hdr.count) {
        u16 buf[0x400] = {0};
        s32 k;
        for (k = 0; k < size; k++) {
            buf[k] = *(u16 *)p;
            p += 2;
            CardFile_SwapShort(&buf[k]);
        }
        memcpy(arg2, buf, 0x800);
        return 1;
    } else {
        const u16 *src = noText_4E8D84.v;
        u16 def[26] = {*src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++,
                       *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++,
                       *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++};
        memcpy(arg2, def, sizeof(def));
        return 0;
    }
}
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V4E8FE4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
struct S4E8FE4 { u8 pad0[0x30B2]; u8 pad1[0x5824 - 0x30B2]; V4E8FE4 *a[22]; V4E8FE4 *b[22]; };
#pragma use_lmw_stmw on
#pragma opt_propagation off
extern "C" void CardAlbumMenu_ShowPageLines(S4E8FE4 *s, u16 *src, s32 flag) {
    u16 buf[0x80] = { 0 };
    s16 line;
    s32 i;
    s16 n;
    V4E8FE4 *obj;
    n = 0;
    line = 0;
    obj = flag == 1 ? s->b[0] : s->a[0];
    for (i = 0; i < 0x400; i++) {
        if (src[i] == 0x1FFE || src[i] == 0xFFFF) {
            buf[n] = 0xFFFF;
            obj->vf40(buf);
            n = 0;
            line++;
            if (src[i] == 0xFFFF) {
                break;
            }
            obj = flag == 1 ? s->b[line] : s->a[line];
            memset(buf, 0, 0x100);
        } else {
            buf[n++] = src[i];
        }
    }
    for (; line < 0x16; line++) {
        buf[0] = 0xFFFF;
        if (flag == 1) {
            s->b[line]->vf40(buf);
        } else {
            s->a[line]->vf40(buf);
        }
    }
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *lbl_1_data_14195C[];
void *CardEntryList_Init(void *);
void *CardEntryList_InitBlock(void *);
void *CardEntryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((CardEntryList *)fields)->vtable = (u32)((u8 *)lbl_1_data_14195C);
    ((CardEntryList *)fields)->unk4 = 0;
    *(u32 *)&((CardEntryList *)fields)->unk8 = 1;
    ((CardEntryList *)fields)->unkC = 0;
    CardEntryList_InitBlock(((CardEntryList *)arg0)->cardEntryList);
    return arg0;
}

int CardEntryList_FreeBlocks(void *);
void *CardEntryList_DestroyBlock(void *, s32);
void *CardEntryList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((CardEntryList *)arg0)->vtable = ((u8 *)lbl_1_data_14195C);
        CardEntryList_FreeBlocks(arg0);
        *(int *)(((char *)((CardEntryList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((CardEntryList *)arg0)->unk18) = 0;
        CardEntryList_DestroyBlock(((CardEntryList *)arg0)->cardEntryList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int CardEntryList_AddBlock(void *arg0);
int CardEntryList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        CardEntryList_AddBlock(arg0);
    }
    return 1;
}

s32 *CardEntryList_FindEntry(void *, u32);
s32 *CardEntryList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((CardEntryList *)arg0)->cardEntryList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int CardEntryList_ReadCount(int* arg0) { return (int)((CardEntryList *)arg0)->unk4; }

#pragma cplusplus on
extern "C" int CardEntryList_FreeBlocks(void *arg0) {
    VCls501FE8 *p;
    *(s32 *)(((char *)((CardEntryList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((CardEntryList *)arg0)->unk18) = 0;
    p = ((VCls501FE8 *)((CardEntryList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((CardEntryList *)arg0)->unk18 = ((CardEntryList *)arg0)->cardEntryList;
    ((CardEntryList *)arg0)->unk14 = ((CardEntryList *)arg0)->cardEntryList;
    ((CardEntryList *)arg0)->unk4 = 0;
    *(s32 *)&((CardEntryList *)arg0)->unk8 = 1;
    ((CardEntryList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int CardEntryList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = CardEntryList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((CardEntryList *)node)->unk8 = ((CardEntryList *)arg0)->unk18;
    ((CardEntryList *)node)->unk4 = ((CardEntryList *)arg0)->cardEntryList;
    *(void **)((char *)((CardEntryList *)arg0)->unk18 + 4) = node;
    ((CardEntryList *)arg0)->unk18 = node;
    *(s32 *)&((CardEntryList *)arg0)->unk8 += 1;
    ((CardEntryList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_141968[];
void *CardEntryList_InitBlock(void *arg0) {
    ((CardEntryList *)arg0)->vtable = ((u32 *)lbl_1_data_141968);
    *(s32 *)&((CardEntryList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((CardEntryList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *CardEntryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls501FE8 *obj = *(VCls501FE8 **)((u8 *)&((CardEntryList *)arg0)->unk4);
        ((CardEntryList *)arg0)->vtable = ((u32 *)lbl_1_data_141968);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VCls501FE8 **)((u8 *)&((CardEntryList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern u8 gCardStates[1232];

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
const u8 lbl_1_rodata_2FE14[4] = { 0, 70, 0, 0 };
void *lbl_1_data_141874[55] = {
    0, 0, (void *)CardAlbumMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CardAlbumMenu_Release, (void *)CardAlbumMenu_Init, (void *)Screen_AreFilesReady, (void *)CardAlbumMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CardAlbumMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CardAlbumMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)CardAlbumMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)CardAlbumMenu_SelectOption, (void *)CardAlbumMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_141950[3] = { 0, 0, (void *)CardEntryList_Destroy };
void *lbl_1_data_14195C[3] = { 0, 0, (void *)CardEntryList_DestroyBase };
void *lbl_1_data_141968[4] = { 0, 0, (void *)CardEntryList_DestroyBlock, 0 };
