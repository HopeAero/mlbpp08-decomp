/* EditLooksEditor and EditFormMenu. Code from 0x4FBA20 to 0x4FC760 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/edit/q4_e5140_data.h"
#include "game/edit/edit_session.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/edit/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/edit/form_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_player_sheet_menu.h"
#include "game/life/life_talk_call.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/shop_item_rows.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/save/unlocked_extras.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "engine/gfx/file_loader.h"
#include "game/roster/player_card.h"

/* Edit Form Menu: 0xCF20 bytes. */
typedef struct EditFormMenu {
    /* 0000 */ u32 unk0;
    u8 pad4[0x2AC4];
    /* 2AC8 */ s32 unk2AC8;
    u8 pad2ACC[0x4];
    /* 2AD0 */ void *shopItem;
    u8 pad2AD4[0xA44C];
} EditFormMenu;

/* Edit Looks Editor: 0x16A10 bytes. */
typedef struct EditLooksEditor {
    /* 0000 */ u8 pad0[0x293C];
    /* 293C */ u8 obj293C[0xE4];
    /* 02A20 */ s32 unk2A20;
    u8 pad2A24[0x13FEC];
} EditLooksEditor;

#pragma cplusplus on
extern "C" {
}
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
    for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next;
    return (u16 *)(node + OFFSET_OF(ListBlock, items)) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = ((Q4E5140 *)self)->obj14;
    u32 k;
    for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next;
    return *(u16 *)(node + OFFSET_OF(ListBlock, items) + off * 2);
}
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
void *EditFormMenu_Create(void *);
extern void FormMenu_Update(void);
extern void Player_SetPitchingForm(void *, s32);
extern void Player_SetBattingForm(void *, s32);
extern u32 ShopItem_GetPitchingForm(s32);
extern u32 ShopItem_GetBattingForm(void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

u8 Player_GetMainPosition();
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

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

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next; return *(u16 *)(node + OFFSET_OF(ListBlock, items) + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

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

void *EditLooksEditor_Create(void **arg0);

/* Creates the appearance screen of the player editor. */
void *EditLooksEditor_New(void *arg0) {
    void *p = Memory_New(0x16A10);
    if (p != 0) {
        p = EditLooksEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_142C60[];
/* Starts the appearance screen of the player editor. */
void* EditLooksEditor_Create(void** arg0) {
    LooksEditor_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_142C60);
    return arg0;
}

extern void *LooksEditor_Destroy(void *, s32);
/* Destroys the appearance screen of the player editor. */
s32 EditLooksEditor_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LooksEditor_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_34860[];
/* Asks for the files of the appearance screen of the player editor. */
void EditLooksEditor_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_34860), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the appearance screen of the player editor are loaded. */
void EditLooksEditor_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

extern void *Player_Copy(void *, void *);
extern void LooksEditor_Build(void *);
extern void LooksEditor_Update(void *);
/* Builds the appearance screen with the player being edited. */
void EditLooksEditor_Build(void *arg0) {
    Player_Copy(((EditLooksEditor *)arg0)->obj293C, &((EditSession *)EditSession_Get())->player);
    LooksEditor_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* One frame of the appearance screen; on leaving with OK keeps the new look in the player being edited. */
extern "C" void EditLooksEditor_Update(void *arg0) {
    LooksEditor_Update(arg0);
    if (fn_1_1310C(arg0) == 7) {
        if (((EditLooksEditor *)arg0)->unk2A20 != 0) {
            Player_Copy(&((EditSession *)EditSession_Get())->player, ((EditLooksEditor *)arg0)->obj293C);
        }
        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
    }
}

/* Creates the screen that chooses the batting or pitching form of a player. */
extern "C" void *EditFormMenu_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x30E0);
    if (p != 0) {
        p = EditFormMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus reset

extern void *lbl_1_data_142D40[];
/* Prepares the screen that chooses a form. */
void* EditFormMenu_Create(void* arg0) {
    FormMenu_Create(arg0);
    ((EditFormMenu *)arg0)->unk0 = (u32)((u8 *)lbl_1_data_142D40);
    return arg0;
}

/* Destroys the screen that chooses a form. */
s32 EditFormMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FormMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_34880[];
/* Asks for the files of the screen that chooses a form. */
void EditFormMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_34880), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the screen that chooses a form are loaded. */
void EditFormMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_34880));
}
typedef struct E4FBDD4 { void *p; u32 id; } E4FBDD4;
extern void *ShopItem_Get(u32);
extern E4FBDD4 lbl_1_bss_7548[];
extern E4FBDD4 lbl_1_bss_75B8[];
extern E4FBDD4 lbl_1_bss_7670[];
extern E4FBDD4 lbl_1_bss_76A8[];
extern E4FBDD4 lbl_1_bss_76B8[];
extern E4FBDD4 lbl_1_bss_76D8[];
extern E4FBDD4 lbl_1_bss_77D8[];
extern E4FBDD4 lbl_1_bss_7868[];
extern E4FBDD4 lbl_1_bss_75B0;
extern E4FBDD4 lbl_1_bss_7668;
extern E4FBDD4 lbl_1_bss_76A0;
extern E4FBDD4 lbl_1_bss_76B0;
extern E4FBDD4 lbl_1_bss_76D0;
extern E4FBDD4 lbl_1_bss_77D0;
extern E4FBDD4 lbl_1_bss_7860;
extern E4FBDD4 lbl_1_bss_7888;
extern E4FBDD4 lbl_1_bss_7890;
extern E4FBDD4 lbl_1_bss_7898;
typedef struct S4FBDD4 { u8 pad0[0x2938]; u8 m2938[0xE4]; E4FBDD4 *arr; E4FBDD4 *one; u8 m2a24[0xA0]; s32 m2ac4; u8 pad2[4]; u16 m2acc; } S4FBDD4;
#pragma use_lmw_stmw on
/* Builds the list of batting or pitching forms of the chosen group: the unlocked ones and the one the player has. */
void EditFormMenu_Build(S4FBDD4 *self) {
    u32 c;
    u32 e;
    s32 b;
    s32 k1;
    s32 k2;
    s32 a;
    E4FBDD4 *p;
    u32 i;
    u16 idx;
    ShopItem_LoadTable();
    if (((s32 *)EditSession_Get())[1] == 2) {
        switch (((s32 *)EditSession_Get())[2]) {
        case 0:
            {
                p = lbl_1_bss_7548;
                for (i = 0x35; i < 0x42; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetPitchingForm((s32)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0x42) != 0) {
                lbl_1_bss_75B0.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0x42)));
                lbl_1_bss_75B0.id = 0x42;
            }
            self->arr = lbl_1_bss_7548;
            self->one = &lbl_1_bss_75B0;
            a = 0x35;
            b = 0x42;
            c = 0xd;
            e = 0x17;
            break;
        case 1:
            {
                p = lbl_1_bss_75B8;
                for (i = 0x59; i < 0x6f; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetPitchingForm((s32)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0x6f) != 0) {
                lbl_1_bss_7668.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0x6f)));
                lbl_1_bss_7668.id = 0x6f;
            }
            self->arr = lbl_1_bss_75B8;
            self->one = &lbl_1_bss_7668;
            a = 0x59;
            b = 0x6f;
            c = 0x16;
            e = 0x25;
            break;
        case 2:
            {
                p = lbl_1_bss_7670;
                for (i = 0x94; i < 0x9a; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetPitchingForm((s32)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0x9a) != 0) {
                lbl_1_bss_76A0.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0x9a)));
                lbl_1_bss_76A0.id = 0x9a;
            }
            self->arr = lbl_1_bss_7670;
            self->one = &lbl_1_bss_76A0;
            a = 0x94;
            b = 0x9a;
            c = 6;
            e = 0xc;
            break;
        case 3:
            {
                p = lbl_1_bss_76A8;
                for (i = 0xa6; i < 0xa7; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetPitchingForm((s32)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0xa7) != 0) {
                lbl_1_bss_76B0.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0xa7)));
                lbl_1_bss_76B0.id = 0xa7;
            }
            self->arr = lbl_1_bss_76A8;
            self->one = &lbl_1_bss_76B0;
            a = 0xa6;
            b = 0xa7;
            c = 1;
            e = 1;
            self->m2acc = 1;
            break;
        case 4:
            {
                p = lbl_1_bss_76B8;
                for (i = 0xa8; i < 0xab; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetPitchingForm((s32)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0xab) != 0) {
                lbl_1_bss_76D0.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0xab)));
                lbl_1_bss_76D0.id = 0xab;
            }
            self->arr = lbl_1_bss_76B8;
            self->one = &lbl_1_bss_76D0;
            a = 0xa8;
            b = 0xab;
            c = 3;
            e = 1;
            self->m2acc = 1;
            break;
        }
        self->m2ac4 = 2;
        k1 = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->player));
        k2 = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->player));
        if (fn_1_ECBC(&((EditSession *)EditSession_Get())->unk2D0) && fn_1_762D8((u8 *)&((EditSession *)EditSession_Get())->unk2D0) && Player_GetOrigin(&((EditSession *)EditSession_Get())->unk2D0)) {
            k2 = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->unk2D0));
        }
    } else {
        switch (((s32 *)EditSession_Get())[2]) {
        case 0:
            {
                p = lbl_1_bss_76D8;
                for (i = 0xac; i < 0xcb; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetBattingForm((void *)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0xcb) != 0) {
                lbl_1_bss_77D0.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0xcb)));
                lbl_1_bss_77D0.id = 0xcb;
            }
            self->arr = lbl_1_bss_76D8;
            self->one = &lbl_1_bss_77D0;
            a = 0xac;
            b = 0xcb;
            c = 0x1f;
            e = 0x19;
            break;
        case 1:
            {
                p = lbl_1_bss_77D8;
                for (i = 0xe4; i < 0xf5; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetBattingForm((void *)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0xf5) != 0) {
                lbl_1_bss_7860.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0xf5)));
                lbl_1_bss_7860.id = 0xf5;
            }
            self->arr = lbl_1_bss_77D8;
            self->one = &lbl_1_bss_7860;
            a = 0xe4;
            b = 0xf5;
            c = 0x11;
            e = 0x16;
            break;
        case 2:
            {
                p = lbl_1_bss_7868;
                for (i = 0x10b; i < 0x10f; i++, p++) {
                    if (ShopItem_Get(i) != 0) {
                        p->p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(i)));
                    }
                    ShopItem_GetBattingForm((void *)i);
                    p->id = i;
                }
            }
            if (ShopItem_Get(0x10f) != 0) {
                lbl_1_bss_7888.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0x10f)));
                lbl_1_bss_7888.id = 0x10f;
            }
            self->arr = lbl_1_bss_7868;
            self->one = &lbl_1_bss_7888;
            a = 0x10b;
            b = 0x10f;
            c = 4;
            e = 8;
            break;
        case 3:
            if (ShopItem_Get(0x117) != 0) {
                lbl_1_bss_7890.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0x117)));
                lbl_1_bss_7890.id = 0x117;
            }
            self->arr = 0;
            self->one = &lbl_1_bss_7890;
            a = -1;
            b = 0x117;
            c = 0;
            e = 4;
            break;
        case 4:
            if (ShopItem_Get(0x11b) != 0) {
                lbl_1_bss_7898.p = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(0x11b)));
                lbl_1_bss_7898.id = 0x11b;
            }
            self->arr = 0;
            self->one = &lbl_1_bss_7898;
            a = -1;
            b = 0x11b;
            c = 0;
            e = 5;
            break;
        }
        self->m2ac4 = 3;
        k1 = ShopItem_FindByBattingForm(Player_GetBattingForm(&((EditSession *)EditSession_Get())->player));
        k2 = ShopItem_FindByBattingForm(Player_GetBattingForm(&((EditSession *)EditSession_Get())->unk2D0));
        if (fn_1_ECBC(&((EditSession *)EditSession_Get())->unk2D0) && fn_1_762D8((u8 *)&((EditSession *)EditSession_Get())->unk2D0) && Player_GetOrigin(&((EditSession *)EditSession_Get())->unk2D0) && ((s32 *)EditSession_Get())[1] == 2) {
            k1 = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->player));
            k2 = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->unk2D0));
        }
    }
    fn_1_86644(self->m2a24);
    for (idx = 0; idx < c; idx++, a++) {
        if (k1 == a || k2 == a || Save_IsUnlocked(a) != 0) {
            List_AddPlayerId(self->m2a24, &idx);
        }
    }
    for (idx = 0; idx < e; idx++, b++) {
        if (k1 == b || k2 == b || Save_IsUnlocked(b) != 0) {
            u16 v = idx | 0x8000;
            List_AddPlayerId(self->m2a24, &v);
        }
    }
    Player_Copy(self->m2938, &((EditSession *)EditSession_Get())->player);
    FormMenu_Build(self);
    Screen_SetState(self, 5);
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* One frame of the form screen; on leaving with OK gives the player the chosen form. */
extern "C" void EditFormMenu_Update(void *arg0) {
    u16 key;
    FormMenu_Update();
    if (fn_1_1310C(arg0) == 7) {
        if (((EditFormMenu *)arg0)->unk2AC8 != 0) {
            if (((EditSession *)EditSession_Get())->unk4 == 2) {
                key = ShopItem_GetPitchingForm((s32)(((EditFormMenu *)arg0)->shopItem));
                Player_SetPitchingForm(&((EditSession *)EditSession_Get())->player, key);
            } else {
                key = ShopItem_GetBattingForm(((EditFormMenu *)arg0)->shopItem);
                Player_SetBattingForm(&((EditSession *)EditSession_Get())->player, key);
            }
        }
        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
    }
}
#pragma cplusplus reset

extern void LooksEditor_HidePreview(void *);
extern void LooksEditor_ShowPreview(void *);
extern void LooksEditor_WaitFiles(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
const s32 lbl_1_rodata_34860[8] = { FILE_env_common, FILE_env_menu_common, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_ability_chr, FILE_env_player_edit_accessory, 0, 0 };
const s32 lbl_1_rodata_34880[10] = { FILE_env_common, FILE_env_menu_common, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_ability_chr, FILE_env_player_edit_form, FILE_env_shop_parts_form,
    FILE_ShopItem_EE, 0, 0 };
void *lbl_1_data_142C60[56] = {
    0, 0, (void *)EditLooksEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditLooksEditor_AreFilesReady,
    (void *)EditLooksEditor_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditLooksEditor_Build, (void *)LooksEditor_WaitFiles, (void *)EditLooksEditor_Update,
    (void *)fn_1_14314, (void *)fn_1_14318, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LooksEditor_ShowPreview,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LooksEditor_HidePreview, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
void *lbl_1_data_142D40[56] = {
    0, 0, (void *)EditFormMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditFormMenu_AreFilesReady, (void *)EditFormMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)EditFormMenu_Build, (void *)FormMenu_UpdateEnter,
    (void *)EditFormMenu_Update, (void *)fn_1_87F20, (void *)fn_1_87F24, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)FormMenu_ShowPlayer,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)FormMenu_HidePlayer, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
