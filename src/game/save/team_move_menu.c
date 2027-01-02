/* TeamMoveMenu, PasswordNameScreen and TeamMovePick. Code from 0x2E17E4 to 0x2E5940 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/save/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/arrange_roster.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/menu/keyboard_screen.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/save/saved_player_browser.h"
#include "game/save/team_move_menu.h"
#include "game/save/transfer_window.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_place_menu.h"
#include "game/ui/credits_items.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/hud/pause_menu.h"
#include "game/roster/player_sheet.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/match/match_task.h"
#include "game/ui/message_window.h"
#include "game/ui/panel.h"

/* Team Move Menu: 0x185E0 bytes. */
typedef struct TeamMoveMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 obj293C[0x6C];
    /* 29A8 */ s32 unk29A8;
    /* 29AC */ s32 unk29AC;
    /* 29B0 */ s32 unk29B0;
    /* 29B4 */ s32 unk29B4;
    /* 29B8 */ s32 unk29B8;
    /* 29BC */ s32 unk29BC;
    /* 29C0 */ void *unk29C0;
    /* 029C4 */ void *unk29C4;
    /* 29C8 */ s32 unk29C8;
    /* 29CC */ u8 pad29CC[0x4];
    /* 29D0 */ u8 obj29D0[0x500];
    /* 02ED0 */ void *transferWindow;
    /* 2ED4 */ s32 unk2ED4;
    /* 2ED8 */ s32 unk2ED8;
    /* 2EDC */ s32 unk2EDC;
    /* 2EE0 */ s32 unk2EE0;
    /* 2EE4 */ u8 pad2EE4[0xC];
    /* 2EF0 */ u8 obj2EF0[0x200];
    /* 30F0 */ u8 obj30F0[0x400];
    /* 34F0 */ void *unk34F0;
    /* 34F4 */ s32 unk34F4;
    /* 34F8 */ void *unk34F8;
    /* 34FC */ s32 unk34FC;
    /* 3500 */ void *unk3500;
    /* 3504 */ u8 pad3504[0xC];
    /* 3510 */ u8 obj3510[0x200];
    /* 3710 */ s32 unk3710;
    /* 03714 */ s32 unk3714;
    /* 03718 */ s32 unk3718;
    /* 0371C */ s32 unk371C;
    /* 03720 */ s32 unk3720;
    /* 03724 */ s32 unk3724;
    /* 03728 */ s32 unk3728;
    /* 0372C */ s32 unk372C;
    /* 03730 */ s32 unk3730;
    /* 3734 */ s32 unk3734;
    /* 3738 */ u8 pad3738[0x4];
    /* 0373C */ s32 unk373C;
    u8 pad3740[0x4];
    /* 03744 */ s32 unk3744;
    /* 03748 */ s32 unk3748;
    /* 0374C */ s32 unk374C;
    u8 pad3750[0x4];
    /* 03754 */ s32 unk3754;
    /* 3758 */ u8 pad3758[0x4];
    /* 375C */ u8 obj375C[0x14A38];
    /* 18194 */ u8 obj18194[0x1A8];
    /* 1833C */ void *unk1833C;
    /* 18340 */ u8 unk18340;
    /* 18341 */ u8 pad18341[0xF];
    /* 18350 */ u8 obj18350[0x280];
    /* 185D0 */ u8 unk185D0;
    u8 pad185D1[0xF];
    /* 185E0 */ u8 pad185E0[0x7A20];
    /* 20000 */ u8 obj20000[0x4];
} TeamMoveMenu;

static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
extern s32 TeamMoveMenu_GetBlankTeam(s32);
void TeamMoveList_InitCell(s32 *arg0);
typedef struct { s32 v[5]; } Ids2E2BAC;
extern void SlideGroup_Update(void *);
extern int Player_IsUsed(void *);
#pragma cplusplus on
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);
extern s32 Popup_Get();
extern s32 fn_1_B8908();
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
/* The object gEditSession points to. */
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern void *TeamMoveMenu_Create(void *);
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(((MatchState *)gMatch)->batter.who + 0x7C) != 0 && ((MatchState *)gMatch)->batter.unk3 < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(((MatchState *)gMatch)->batter.who + 0x7C) != 0 && ((MatchState *)gMatch)->batter.unk3 < 4) {
        return 1;
    }
    return 0;
}

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

extern void *lbl_1_data_73D60[];

#pragma cplusplus on
extern "C" void Screen_Update(void *);

extern "C" void Screen_AddHelpItem(void *, s32);
static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

Unk8003E330* PasswordNameScreen_Create(Unk8003E330* arg0) {
    register void* table;
    NameScreen_Create(arg0);
    table = ((u8 *)lbl_1_data_73D60);
    arg0->unk0 = table;
    return arg0;
}

s32 PasswordNameScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void PasswordNameScreen_Init(void *arg0) {
    fn_1_217904(arg0);
}

void PasswordNameScreen_Release(void *arg0) {
    NameKeyboard_Release(arg0);
}

extern void Screen_RunState(void *);

void PasswordNameScreen_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

void PasswordNameScreen_RunState(void *arg0) {
    Screen_RunState(arg0);
}

#pragma dont_inline on
void *PasswordNameScreen_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != NULL) {
        p = PasswordNameScreen_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset

s32 PasswordNameScreen_GoBack(void) { return 0; }

#pragma pool_data on
/* a player name built once: `ready` guards the construction of its forty letters */
typedef struct { u8 used; u8 id; u8 pad2[0x7A]; u8 letters[40][0xE4]; u8 pad241C[0x2C]; } Name_2E18F4;
#pragma cplusplus on
u32 nameChain_2E18F4[3];
static Name_2E18F4 name_2E18F4 __attribute__((aligned(16)));
static s8 nameReady_2E18F4;
#pragma pool_data on
extern "C" s32 TeamMoveMenu_GetBlankTeam(s32 arg0) {
    if (nameReady_2E18F4 == 0) {
        Player_Create(name_2E18F4.letters[0]);
        Player_Create(name_2E18F4.letters[1]);
        Player_Create(name_2E18F4.letters[2]);
        Player_Create(name_2E18F4.letters[3]);
        Player_Create(name_2E18F4.letters[4]);
        Player_Create(name_2E18F4.letters[5]);
        Player_Create(name_2E18F4.letters[6]);
        Player_Create(name_2E18F4.letters[7]);
        Player_Create(name_2E18F4.letters[8]);
        Player_Create(name_2E18F4.letters[9]);
        Player_Create(name_2E18F4.letters[10]);
        Player_Create(name_2E18F4.letters[11]);
        Player_Create(name_2E18F4.letters[12]);
        Player_Create(name_2E18F4.letters[13]);
        Player_Create(name_2E18F4.letters[14]);
        Player_Create(name_2E18F4.letters[15]);
        Player_Create(name_2E18F4.letters[16]);
        Player_Create(name_2E18F4.letters[17]);
        Player_Create(name_2E18F4.letters[18]);
        Player_Create(name_2E18F4.letters[19]);
        Player_Create(name_2E18F4.letters[20]);
        Player_Create(name_2E18F4.letters[21]);
        Player_Create(name_2E18F4.letters[22]);
        Player_Create(name_2E18F4.letters[23]);
        Player_Create(name_2E18F4.letters[24]);
        Player_Create(name_2E18F4.letters[25]);
        Player_Create(name_2E18F4.letters[26]);
        Player_Create(name_2E18F4.letters[27]);
        Player_Create(name_2E18F4.letters[28]);
        Player_Create(name_2E18F4.letters[29]);
        Player_Create(name_2E18F4.letters[30]);
        Player_Create(name_2E18F4.letters[31]);
        Player_Create(name_2E18F4.letters[32]);
        Player_Create(name_2E18F4.letters[33]);
        Player_Create(name_2E18F4.letters[34]);
        Player_Create(name_2E18F4.letters[35]);
        Player_Create(name_2E18F4.letters[36]);
        Player_Create(name_2E18F4.letters[37]);
        Player_Create(name_2E18F4.letters[38]);
        Player_Create(name_2E18F4.letters[39]);
        __register_global_object(&name_2E18F4, fn_1_2CF18, nameChain_2E18F4);
        nameReady_2E18F4 = 1;
    }
    name_2E18F4.used = 0;
    name_2E18F4.id = arg0;
    return (s32)&name_2E18F4;
}
#pragma pool_data reset
#pragma cplusplus reset
#pragma pool_data reset

#pragma dont_inline on
s32 TeamMoveMenu_IsTeamUsed(u8 *arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return *arg0 != 0;
}

#pragma opt_common_subs off
void *TeamMoveMenu_Create(void *self) {
    extern void *lbl_1_data_73EBC[];
    extern void *MenuScreen_Create(void *);
    extern void *SavedPlayersStore_Create(void *);
    extern void SavedPlayersStore_Init(s32 *obj, void *owner, s32 n);
    extern void TeamMovePick_Create(s32 *arg0);
    extern void TeamMoveTarget_Create(void *arg0);
    extern void TeamMoveTarget_Clear(u8 *arg0);
    extern void *TeamMoveList_Create(void *arg0);
    u8 *p;
    u8 *q;
    u8 *row;
    s32 r;
    s32 c;
    s32 j;
    u8 *arg0 = (u8 *)self;

    MenuScreen_Create(arg0);
    ((TeamMoveMenu *)arg0)->vtable = ((u8 *)lbl_1_data_73EBC);
    ListCursor_Create(((TeamMoveMenu *)arg0)->obj293C);
    __construct_array(((TeamMoveMenu *)arg0)->obj29D0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(((TeamMoveMenu *)arg0)->obj2EF0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((TeamMoveMenu *)arg0)->obj30F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    __construct_array(((TeamMoveMenu *)arg0)->obj3510, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    TeamMovePick_Create((s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk373C));
    TeamMovePick_Create((s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk374C));
    SavedPlayersStore_Create(((TeamMoveMenu *)arg0)->obj375C);
    p = ((TeamMoveMenu *)arg0)->obj18194;
    do {
        TeamMoveList_Create(p);
        p += 0xD4;
    } while (p < arg0 + 0x1833C);
    q = ((TeamMoveMenu *)arg0)->obj18350;
    do {
        Math_ClearVec4((f32 *)q);
        q += 0x10;
    } while (q < arg0 + 0x185D0);
    TeamMoveTarget_Create((u8 *)&((TeamMoveMenu *)arg0)->unk185D0);
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk29C0) = 0;
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk29C4) = 0;
    ((TeamMoveMenu *)arg0)->unk29C8 = 0;
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk34F0) = 0;
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk34F8) = 0;
    ((TeamMoveMenu *)arg0)->unk29A8 = 0;
    ((TeamMoveMenu *)arg0)->unk34F4 = 0;
    ((TeamMoveMenu *)arg0)->unk34FC = 0;
    ((TeamMoveMenu *)arg0)->unk29AC = 0;
    ((TeamMoveMenu *)arg0)->unk29B0 = 0;
    ((TeamMoveMenu *)arg0)->unk2ED4 = 0;
    ((TeamMoveMenu *)arg0)->unk29B4 = 0;
    ((TeamMoveMenu *)arg0)->unk2ED8 = 0;
    ((TeamMoveMenu *)arg0)->unk29B8 = 0;
    ((TeamMoveMenu *)arg0)->unk2EDC = 0;
    ((TeamMoveMenu *)arg0)->unk29BC = 0;
    ((TeamMoveMenu *)arg0)->unk2EE0 = 0;
    *(s32 *)((TeamMoveMenu *)arg0)->obj18194 = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7D98) = 0;
    for (r = 0; r < 4; r++) {
        row = (u8 *)&((TeamMoveMenu *)arg0)->vtable + r * 0x14;
        for (c = 0; c < 5; c++) {
            *(s32 *)(row + 0x20000 - 0x7DE8 + c * 4) = 0;
            *(s32 *)(row + 0x20000 - 0x7D14 + c * 4) = 0;
        }
    }
    for (j = 0; j < 5; j++) {
        row = (u8 *)&((TeamMoveMenu *)arg0)->vtable + j * 0x20;
        for (c = 0; c < 8; c++) {
            *(s32 *)(row + 0x20000 - 0x7E68 + c * 4) = 0;
            *(s32 *)(row + 0x20000 - 0x7D94 + c * 4) = 0;
        }
    }
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->transferWindow) = 0;
    *(s32 *)&((TeamMoveMenu *)arg0)->unk1833C = 0;
    ((TeamMoveMenu *)arg0)->unk3730 = 0;
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk2938) = 0;
    *(s32 *)((u8 *)&((TeamMoveMenu *)arg0)->unk3500) = 0;
    ((TeamMoveMenu *)arg0)->unk372C = 4;
    ((TeamMoveMenu *)arg0)->unk18340 = 0;
    ((TeamMoveMenu *)arg0)->unk3714 = 0;
    ((TeamMoveMenu *)arg0)->unk3720 = 0;
    ((TeamMoveMenu *)arg0)->unk3724 = 0;
    *(s32 *)((TeamMoveMenu *)arg0)->obj18194 = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7D98) = 0;
    ((TeamMoveMenu *)arg0)->unk3728 = 0;
    ((TeamMoveMenu *)arg0)->unk3710 = 0;
    ((TeamMoveMenu *)arg0)->unk3718 = 0;
    ((TeamMoveMenu *)arg0)->unk3734 = 0;
    SavedPlayersStore_Init((s32 *)(((TeamMoveMenu *)arg0)->obj375C), arg0, 2);
    TeamMoveTarget_Clear((u8 *)&((TeamMoveMenu *)arg0)->unk185D0);
    ListCursor_SetOrientation(((TeamMoveMenu *)arg0)->obj293C, 1);
    fn_1_8216C(((TeamMoveMenu *)arg0)->obj293C, 0);
    ListCursor_SetVerticalMode(((TeamMoveMenu *)arg0)->obj293C, 2);
    ListCursor_SetHorizontalMode(((TeamMoveMenu *)arg0)->obj293C, 0);
    ListCursor_SetVerticalMode(((TeamMoveMenu *)arg0)->obj293C, 2);
    fn_1_C7D24(((TeamMoveMenu *)arg0)->obj293C, 2);
    fn_1_C7D2C(((TeamMoveMenu *)arg0)->obj293C, 2);
    ListCursor_SetCount(((TeamMoveMenu *)arg0)->obj293C, 0x28);
    ListCursor_SetColumns(((TeamMoveMenu *)arg0)->obj293C, 0xA);
    ListCursor_SetIndex(((TeamMoveMenu *)arg0)->obj293C, 0);
    return arg0;
}
#pragma opt_common_subs reset

#pragma dont_inline reset

void TeamMovePick_Create(s32 *arg0) {
    arg0[0] = 0;
    ((u8 *)arg0)[4] = 0;
    arg0[2] = 0;
}

typedef struct TeamMoveTarget {
    /* 0000 */ s32 unk0;
    /* 0004 */ u8 unk4;
    /* 0005 */ u8 unk5;
} TeamMoveTarget;
void TeamMoveTarget_Create(void *arg0) {
    ((TeamMoveTarget *)arg0)->unk0 = 0;
    ((TeamMoveTarget *)arg0)->unk4 = 0;
    ((TeamMoveTarget *)arg0)->unk5 = 0;
}

void TeamMoveTarget_Clear(u8 *arg0) {
    arg0[4] = 0;
    arg0[5] = 0;
}

typedef struct TeamMoveList {
    /* 0000 */ u8 pad0[0x84];
    /* 0084 */ u8 obj84[0x50];
    /* 00D4 */ u8 objD4[0x4];
} TeamMoveList;
void *TeamMoveList_Create(void *arg0) {
    u8 *end = ((TeamMoveList *)arg0)->objD4;
    u8 *p = ((TeamMoveList *)arg0)->obj84;
    do {
        TeamMoveList_InitCell((s32 *)p);
        p += 4;
    } while (p < end);
    return arg0;
}

void TeamMoveList_InitCell(s32 *arg0) {
    *arg0 = 0;
}

extern void *lbl_1_data_73EBC[];
extern void *SavedPlayersStore_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, u32, u32);
extern void *MenuScreen_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *TeamMoveMenu_Destroy(u8 *self, s32 arg1) {
    s32 moff;
    s32 koff;
    s32 *p;
    s32 off;
    s32 i;
    s32 joff;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    u8 *slot;
    ObjVt31F114 *q;
    if (self != 0) {
        q = ((ObjVt31F114 *)((TeamMoveMenu *)self)->unk2938);
        ((TeamMoveMenu *)self)->vtable = ((u8 *)lbl_1_data_73EBC);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)((u8 *)&((TeamMoveMenu *)self)->unk2938) = 0;
            }
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            q = *(ObjVt31F114 **)(self + off + OFFSET_OF(TeamMoveMenu, unk29C0));
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + off + OFFSET_OF(TeamMoveMenu, unk29C0)) = 0;
            }
        }
        q = ((ObjVt31F114 *)((TeamMoveMenu *)self)->transferWindow);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)((u8 *)&((TeamMoveMenu *)self)->transferWindow) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            slot = self + joff;
            q = ((ObjVt31F114 *)((TeamMoveMenu *)slot)->unk29A8);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    slot = self + joff;
                    *(ObjVt31F114 * *)&((TeamMoveMenu *)slot)->unk29A8 = 0;
                }
            }
            q = ((ObjVt31F114 *)((TeamMoveMenu *)slot)->unk34F0);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    slot = self + joff;
                    ((ObjVt31F114 *)((TeamMoveMenu *)slot)->unk34F0) = 0;
                }
            }
            q = ((ObjVt31F114 *)((TeamMoveMenu *)slot)->unk34F8);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    *(ObjVt31F114 **)(self + joff + OFFSET_OF(TeamMoveMenu, unk34F8)) = 0;
                }
            }
        }
        for (k = 0, koff = 0; k < 2; k++, koff += 0xD4) {
            p = (s32 *)(self + 0x20000 + koff - 0x7DE8);
            for (l = 0; l < 0x14; l++, p++) {
                TeamMoveMenu_GetBlankTeam(l + ((TeamMoveMenu *)self)->unk3714 * 0x14);
                q = *(ObjVt31F114 **)p;
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    *p = 0;
                }
            }
        }
        for (m = 0, moff = 0; m < 4; m++, moff += 4) {
            slot = self + moff;
            q = ((ObjVt31F114 *)((TeamMoveMenu *)slot)->unk29B0);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    slot = self + moff;
                    *(ObjVt31F114 * *)&((TeamMoveMenu *)slot)->unk29B0 = 0;
                }
            }
            q = ((ObjVt31F114 *)((TeamMoveMenu *)slot)->unk2ED4);
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + moff + OFFSET_OF(TeamMoveMenu, unk2ED4)) = 0;
            }
        }
        q = ((ObjVt31F114 *)((TeamMoveMenu *)self)->unk3500);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)((u8 *)&((TeamMoveMenu *)self)->unk3500) = 0;
            }
        }
        q = ((ObjVt31F114 *)((TeamMoveMenu *)self)->unk1833C);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                ((ObjVt31F114 *)((TeamMoveMenu *)self)->unk1833C) = 0;
            }
        }
        SavedPlayersStore_Destroy(((TeamMoveMenu *)self)->obj375C, -1);
        __destroy_arr(((TeamMoveMenu *)self)->obj3510, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((TeamMoveMenu *)self)->obj30F0, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(((TeamMoveMenu *)self)->obj2EF0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((TeamMoveMenu *)self)->obj29D0, (void *)Picture_Destroy, 0x100, 5);
        ListCursor_Destroy(((TeamMoveMenu *)self)->obj293C, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void MenuScreen_Init(void);
void fn_1_E4D1C(void);
void TeamMoveMenu_Init(void) {
    MenuScreen_Init();
}

void TeamMoveMenu_Release(void) {
    fn_1_E4D1C();
}

const s32 archives_2E226C[12] = { FILE_env_common, FILE_env_menu_common, FILE_env_data_etc_teammove, FILE_env_team_logo,
    FILE_env_team_logo_bg, FILE_env_arrange_teamflag, FILE_env_ability_plate, FILE_env_ability_chr,
    FILE_env_special_ability, FILE_env_password, FILE_env_data_etc_warning, 0 };
void TeamMoveMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)archives_2E226C, 1);
    Screen_SetState(arg0, 2);
}

extern void MenuScreen_Build(void *);
extern void TeamMoveMenu_BuildParts(void *);
void TeamMoveMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    TeamMoveMenu_BuildParts(arg0);
    TeamMoveMenu_ShowCursors(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
#pragma cplusplus on
/* 2D nodes of a menu: they are shown, moved and hung from a parent */
struct Node_2E22FC {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void open(void *, void *);
    u8 pad04[0xFC];
};
/* one of the two lists of twenty players */
struct List_2E22FC { s32 page; s32 marks[32]; Node_2E22FC *icons[20]; };
/* a chosen player: which list, its place in it and the page it was on */
struct Pick_2E22FC { s32 list; s32 unk4; s32 slot; s32 page; };
struct Point_2E22FC { f32 x, y, z, w; };
/* the screen that swaps players between two lists */
struct Screen_2E22FC {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void leave(s32, s32);
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    u8 pad04[0x2938];
    u8 grid[0x6C];               /* 0x293C */
    void *headSheets[2];         /* 0x29A8 */
    void *sheets[4];             /* 0x29B0 */
    Node_2E22FC *marks[3];       /* 0x29C0 */
    u8 pad29CC[4];
    Node_2E22FC tabs[5];         /* 0x29D0 */
    Node_2E22FC *dialog;         /* 0x2ED0 */
    Node_2E22FC *heads[2][2];    /* 0x2ED4 */
    u8 pad2EE4[0xC];
    Node_2E22FC headNodes[2];    /* 0x2EF0 */
    Node_2E22FC nodes[4];        /* 0x30F0 */
    Node_2E22FC *arrows[2][2];   /* 0x34F0 */
    u8 pad3500[0x10];
    Node_2E22FC panels[2];       /* 0x3510 */
    s32 step;                    /* 0x3710 */
    s32 unk3714;
    s32 unk3718;
    s32 stateBefore;             /* 0x371C */
    s32 list;                    /* 0x3720 */
    s32 slide;                   /* 0x3724 */
    s32 state;                   /* 0x3728 */
    s32 stateAfter;              /* 0x372C */
    s32 tab;                     /* 0x3730 */
    s32 unk3734;
    s32 unk3738;
    Pick_2E22FC first;           /* 0x373C */
    Pick_2E22FC second;          /* 0x374C */
    u8 store[0x14A30];           /* 0x375C */
    u32 changed;                 /* 0x1818C */
    u32 changedCopy;
    List_2E22FC lists[2];        /* 0x18194 */
    Node_2E22FC *window;         /* 0x1833C */
    u8 pad18340[0x10];
    Point_2E22FC places[40];     /* 0x18350 */
    u8 result[8];                /* 0x185D0 */
    u8 saveKind;                 /* 0x185D8 */
    Node_2E22FC *node(s32 side, s32 which) { return &nodes[side * 2 + which]; }
    void *&sheet(s32 side, s32 which) { return sheets[side * 2 + which]; }
};
/* a point of the plane, as the matrices want it (GUESS: nothing calls it; only its two constants are left) */
static void setPoint_2E22FC(f32 *point, f32 x, f32 y) {
    point[0] = x;
    point[1] = y;
    point[2] = 0.0f;
    point[3] = 1.0f;
}
extern "C" void TeamMoveMenu_BuildPanels(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(a);
    {
        u32 ids[2][2] = { { 0x40000070, 0x40000078 }, { 0x40000074, 0x4000007C } };
        for (i = 0; i < 2; i++) {
            VObj2E22FC *p;
            Layout_LoadPoint(a, FILE_env_data_etc_teammove, ids[0][i * 2]);
            p = (VObj2E22FC *)Screen_CreatePanel(((TeamMoveMenu *)arg0)->obj3510 + i * 0x100, 0);
            *(VObj2E22FC * *)((u8 *)&((TeamMoveMenu *)arg0)->unk2ED4 + i * 8) = p;
            p->vf3C(484.0f, 156.0f);
            Pane_SetRoot(*(void * *)((u8 *)&((TeamMoveMenu *)arg0)->unk2ED4 + i * 8), 0);
            Pane_SetPosXY(*(void * *)((u8 *)&((TeamMoveMenu *)arg0)->unk2ED4 + i * 8), a[0], a[1]);
            Layout_LoadPoint(a, FILE_env_data_etc_teammove, (&ids[0][i * 2])[1]);
            p = (VObj2E22FC *)Screen_CreatePanel(((TeamMoveMenu *)arg0)->obj3510 + i * 0x100, 1);
            *(VObj2E22FC * *)((u8 *)&((TeamMoveMenu *)arg0)->unk2ED4 + (i * 2 + 1) * 4) = p;
            p->vf3C(464.0f, 105.0f);
            Pane_SetRoot(*(void * *)((u8 *)&((TeamMoveMenu *)arg0)->unk2ED4 + (i * 2 + 1) * 4), 0);
            Pane_SetPosXY(*(void * *)((u8 *)&((TeamMoveMenu *)arg0)->unk2ED4 + (i * 2 + 1) * 4), a[0], a[1]);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TeamMoveMenu_ShowList(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
struct O2E26E4 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8 *);
};
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V2E2480 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P2E2480 { f32 x, y, z, w; };
struct W2E2480 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
struct G2E2480 { u8 pad[0x84]; W2E2480 *o[20]; };
struct S2E2480 { u8 pad[0x18194]; G2E2480 g[2]; u8 pad2[0x14]; P2E2480 pos[40]; };
extern "C" s32 TeamMoveMenu_GetBlankTeam(s32);
extern "C" void TeamMoveMenu_ShowTeams(void *);
extern "C" void TeamMoveMenu_BuildCells(S2E2480 *self) {
    u8 *b;
    W2E2480 **s;
    u32 *p;
    u32 tbl[2] = { 0x40000080, 0x4000008C };
    for (s32 i = 0; i < 2; i++) {
        V2E2480 v;
        p = tbl;
        Math_ClearVec4(&v.x);
        Layout_LoadPoint(&v.x, FILE_env_data_etc_teammove, p[i]);
        G2E2480 *g = &self->g[i];
        b = (u8 *)&((TeamMoveMenu *)self)->vtable + i * 0x100;
        for (s32 j = 0; j < 20; j++) {
            s = (W2E2480 **)((u8 *)g + j * 4 + 0x84);
            s32 id = TeamMoveMenu_GetBlankTeam(j);
            W2E2480 *o = (W2E2480 *)TeamCell_Create(b + 0x3510, 0x21, 1);
            o->vf40(id);
            self->pos[i * 20 + j].x = v.x + 45.0f * (f32)(j % 10);
            self->pos[i * 20 + j].y = v.y + 45.0f * (f32)(j / 10);
            Pane_SetPosXY(o, v.x + 45.0f * (f32)(j % 10), v.y + 45.0f * (f32)((j / 10) % 2));
            Pane_SetRoot(o, 0);
            *s = o;
            (*s)->vf40(TeamMoveMenu_GetBlankTeam(j));
        }
    }
    TeamMoveMenu_ShowTeams(self);
}
#pragma fp_contract reset
#pragma ppc_iro_level reset

struct E2E26E4 { s32 v; char pad[0x80]; O2E26E4 *obj[20]; };
extern "C" void TeamMoveMenu_ShowTeams(void *arg0) {
    u8 *self = (u8 *)arg0;
    O2E26E4 **obj;
    u8 *p;
    s32 i;
    s32 k;
    u8 *hi;
    if ((u32)(((TeamMoveMenu *)self)->unk3724 - 1) <= 1) {
        hi = ((TeamMoveMenu *)self)->obj20000;
        obj = (O2E26E4 **)(hi - 0x7de8);
        for (i = 0; i < 20; i++) {
            p = (u8 *)TeamMoveMenu_GetBlankTeam(i + *(s32 *)(hi - 0x7e6c) * 0x14);
            obj[i]->v40(p);
            if (p[1] < 0x20) {
                obj[i]->v10(1);
            } else {
                obj[i]->v10(0);
            }
        }
        TeamMoveMenu_ShowList(self, 0);
    } else if ((u32)(((TeamMoveMenu *)self)->unk3724 - 3) <= 1) {
        hi = ((TeamMoveMenu *)self)->obj20000;
        obj = (O2E26E4 **)(hi - 0x7d14);
        for (k = 0; k < 20; k++) {
            p = (u8 *)TeamMoveMenu_GetBlankTeam(k + *(s32 *)(hi - 0x7d98) * 0x14);
            obj[k]->v40(p);
            if (p[1] < 0x20) {
                obj[k]->v10(1);
            } else {
                obj[k]->v10(0);
            }
        }
        TeamMoveMenu_ShowList(self, 1);
    } else {
        E2E26E4 *e = (E2E26E4 *)(((TeamMoveMenu *)self)->obj18194);
        for (k = 0; k < 2; k++) {
            for (i = 0; i < 20; i++) {
                e[k].obj[i]->v40((u8 *)TeamMoveMenu_GetBlankTeam(i + ((TeamMoveMenu *)self)->unk3714 * 0x14));
            }
        }
        TeamMoveMenu_ShowList(self, 0);
        TeamMoveMenu_ShowList(self, 1);
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" s32 SavedPlayersStore_GetStub(u8 *, s32, s32);
#pragma opt_lifetimes off
extern "C" void TeamMoveMenu_ReadList(u8 *arg0, s32 arg1) {
    s32 n = 0x14;
    s32 *p = (s32 *)(((TeamMoveMenu *)arg0)->obj18194 + arg1 * 0xD4);
    s32 i;
    for (i = 0; i < 0x20; i++) {
        p[i + 1] = SavedPlayersStore_GetStub(arg0 + OFFSET_OF(TeamMoveMenu, obj375C), arg1, i);
    }
    if (*p != 0) {
        n = 0xC;
    }
    for (i = 0; i < n; i++) {
        VObj2E29D0 *obj = (VObj2E29D0 *)p[i + 0x21];
        s32 v = p[i + *p * 0x14 + 1];
        if (TeamMoveMenu_IsTeamUsed((u8 *)v)) {
            obj->vf40(v);
        } else {
            obj->vf40(TeamMoveMenu_GetBlankTeam(i + *p * 0x14));
        }
    }
}
#pragma opt_lifetimes reset
extern "C" void TeamMoveMenu_ShowList(u8 *arg0, s32 arg1) {
    u8 *q;
    s32 n = 0x14;
    s32 *p = (s32 *)(((TeamMoveMenu *)arg0)->obj18194 + arg1 * 0xD4);
    s32 i;
    if (*p != 0) {
        n = 0xC;
    }
    q = (u8 *)p;
    for (i = 0; i < n; i++) {
        VObj2E29D0 *obj = *(VObj2E29D0 **)(q + 0x84);
        s32 v = p[i + *p * 0x14 + 1];
        if (TeamMoveMenu_IsTeamUsed((u8 *)v)) {
            obj->vf40(v);
        } else {
            obj->vf40(TeamMoveMenu_GetBlankTeam(i + *p * 0x14));
        }
        q += 4;
    }
}
extern "C" void fn_1_2C83B4(void *, s32);
extern "C" void TeamMoveMenu_ClearList(u8 *arg0, s32 arg1) {
    u8 *q;
    s32 *p = (s32 *)(((TeamMoveMenu *)arg0)->obj18194 + arg1 * 0xD4);
    s32 i;
    q = (u8 *)p;
    for (i = 0; i < 0x14; i++) {
        ((VObj2E29D0 *)*(void **)(q + 0x84))->vf40(TeamMoveMenu_GetBlankTeam(i + *p * 0x14));
        q += 4;
    }
    p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0; p[8] = 0;
    p[9] = 0; p[10] = 0; p[11] = 0; p[12] = 0; p[13] = 0; p[14] = 0; p[15] = 0; p[16] = 0;
    p[17] = 0; p[18] = 0; p[19] = 0; p[20] = 0; p[21] = 0; p[22] = 0; p[23] = 0; p[24] = 0;
    p[25] = 0; p[26] = 0; p[27] = 0; p[28] = 0; p[29] = 0; p[30] = 0; p[31] = 0; p[32] = 0;
    fn_1_2C83B4(((TeamMoveMenu *)arg0)->obj375C, arg1);
}
#pragma optimize_for_size reset

__declspec(section ".rodata") static Ids2E2BAC pictures_2E2BAC = { { 0x40000388, 0x400003D0, 0x40000418, 0x40000460, 0x400004A8 } };
#pragma dont_inline on
extern "C" void TeamMoveMenu_BuildTabs(u8 *arg0) {
    Ids2E2BAC tbl = pictures_2E2BAC;
    s32 i;

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(((TeamMoveMenu *)arg0)->obj29D0 + i * 0x100, (void *)Screen_GetLayer(arg0, 0xC));
        Picture_Load(((TeamMoveMenu *)arg0)->obj29D0 + i * 0x100, FILE_env_data_etc_teammove, tbl.v[i]);
        Pane_SetPosXY(((TeamMoveMenu *)arg0)->obj29D0 + i * 0x100, i * 0x3A + 0xD4, 15.0f);
        Pane_SetRoot(((TeamMoveMenu *)arg0)->obj29D0 + i * 0x100, 0);
    }
}

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void TeamMoveMenu_BuildCursors(u8 *arg0) {
    s32 arr[3];
    u8 *p;
    s32 *q;
    s32 i;
    arr[0] = 0;
    p = arg0;
    q = arr;
    arr[1] = 0;
    arr[2] = 0;
    for (i = 0; i < 3; i++) {
        ((TeamMoveMenu *)p)->unk29C0 = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xC), 0);
        CursorFrame_SetKind(((TeamMoveMenu *)p)->unk29C0, *q);
        CursorFrame_SetSize(((TeamMoveMenu *)p)->unk29C0, 58.0f, 45.0f);
        Pane_SetRoot(((TeamMoveMenu *)p)->unk29C0, 0);
        ((V3186A8 *)((TeamMoveMenu *)p)->unk29C0)->vf10(1);
        p += 4;
        q++;
    }
    CursorFrame_SetStill(((TeamMoveMenu *)arg0)->unk29C4, 1);
}
extern "C" void TeamMoveMenu_BuildDialog(void *arg0) {
    ((TeamMoveMenu *)arg0)->transferWindow = TransferWindow_New((void *)Screen_GetLayer(arg0, 0xC), (void *)1);
    Pane_SetRoot(((TeamMoveMenu *)arg0)->transferWindow, 0);
    Pane_SetPosXY(((TeamMoveMenu *)arg0)->transferWindow, 0.0f, 0.0f);
    ((V3186A8 *)((TeamMoveMenu *)arg0)->transferWindow)->vf10(1);
    MessageWindow_SetSize(((TeamMoveMenu *)arg0)->transferWindow, 464.0f, 264.0f);
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 SavedPlayersStore_IsBusy(u8 *);
extern "C" s32 SavedPlayersStore_IsJobBusy(void **);
extern "C" s32 SavedPlayersStore_PollStatus(u8 *);
extern "C" s32 TeamMoveMenu_UpdateTabs(Screen_2E22FC *self);
extern "C" s32 TeamMoveMenu_UpdateGrid(u8 *arg0);
extern "C" void TeamMoveMenu_RefillLists(u8 *arg0);
extern "C" void TeamMoveMenu_LoadSlots(Screen_2E22FC *self);
extern "C" s32 TeamMoveMenu_WatchSaves(u8 *arg0);
extern "C" void TeamMoveMenu_UpdateConfirm(u8 *arg0);
extern "C" void TeamMoveMenu_WaitNotice(void *arg0);
extern "C" s32 TeamMoveMenu_CopyToGameState(u8 *self);
extern "C" void TeamMoveMenu_StartExit(void *arg0);
extern "C" void TeamMoveMenu_UpdateView(u8 *self);
extern "C" void KeyboardScreen_ReceiveKey(void *, void *);
extern "C" void MenuScreen_BuildBackground(void *);
extern "C" void MenuScreen_BuildParts(void *);
extern "C" void MenuScreen_CompilePictures(void *);
extern "C" void MenuScreen_HideSheet(void *);
extern "C" void MenuScreen_OpenSheet(void *);
extern "C" void MenuScreen_ShowSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void TeamMoveMenu_Update(Screen_2E22FC *self);
extern "C" void TeamMoveMenu_SlidePageIn(u8 *arg0);
extern "C" void TeamMoveMenu_SlidePageOut(u8 *arg0);
extern "C" void TeamMoveMenu_Refresh(u8 *arg0);
extern "C" void TeamMoveMenu_StartLeave(u8 *arg0);
void *lbl_1_data_73D60[62] = {
    0, 0, (void *)PasswordNameScreen_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey, (void *)PasswordNameScreen_RunState,
    (void *)PasswordNameScreen_Release, (void *)PasswordNameScreen_Init, (void *)NameScreen_AreFilesLoaded, (void *)PasswordNameScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build, (void *)Screen_UpdateEnter,
    (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)NameScreen_Accept, (void *)PasswordNameScreen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)fn_1_2181BC, (void *)NameScreen_Finish, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)NameScreen_LoadTexts,
    (void *)NameScreen_StoreTexts, (void *)NameKeyboard_AddTitle, 0
};

/* one frame of the screen, by state */
extern "C" void TeamMoveMenu_Update(Screen_2E22FC *self) {
    s32 done;
    Screen_Update(self);
    done = 0;
    switch (self->state) {
    case 0:
        if (SavedPlayersStore_IsBusy(self->store) == 0 && SavedPlayersStore_IsJobBusy((void * *)self->store) == 0) {
            self->state = 1;
        }
        break;
    case 1: {
        u32 changed = SavedPlayersStore_PollStatus(self->store);
        if ((changed & 0xC) == 0) {
            self->changed = changed;
            self->state = 8;
            self->stateAfter = 4;
        }
        break;
    }
    case 4:
        if (TeamMoveMenu_UpdateTabs(self)) {
            if (self->changed & 1) {
                TeamMoveMenu_StartExit(self);
            } else {
                done = 1;
            }
        }
        break;
    case 2:
        self->vDC();
        break;
    case 3:
        self->vE0();
        break;
    case 5:
        TeamMoveMenu_UpdateGrid((u8 *)self);
        break;
    case 12:
        TeamMoveMenu_UpdateView((u8 *)self);
        break;
    case 8:
        TeamMoveMenu_LoadSlots(self);
        break;
    case 7:
        TeamMoveMenu_RefillLists((u8 *)self);
        break;
    case 9:
        TeamMoveMenu_UpdateConfirm((u8 *)self);
        break;
    case 10:
        TeamMoveMenu_WaitNotice(self);
        break;
    case 11:
        done = TeamMoveMenu_CopyToGameState((u8 *)self);
        break;
    }
    if (self->state == 4 || self->state == 5) {
        TeamMoveMenu_WatchSaves((u8 *)self);
    }
    if (done) {
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset
#pragma cplusplus on

extern "C" s32 Input_IsTeamRightPressed(s32);
extern "C" s32 Input_IsTeamLeftPressed(s32);
extern "C" s32 Input_IsPressed(void *, s32);
#pragma dont_inline off
static inline void toggleList_2E2F90(Screen_2E22FC *self, s32 list) {
    self->list = list;
    if (self->lists[self->list].page != 0) {
        self->lists[self->list].page = 0;
    } else {
        self->lists[self->list].page = 1;
    }
}
static inline void slideTo_2E2F90(Screen_2E22FC *self, s32 slide) {
    self->slide = slide;
    self->stateBefore = self->state;
    self->state = 3;
    TeamMoveMenu_ShowCursors(self);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
/* the row of tabs: left and right, the page buttons, accept and back; 1 = leave the screen */
extern "C" s32 TeamMoveMenu_UpdateTabs(Screen_2E22FC *self) {
    s32 done;
    if (SavedPlayersStore_IsBusy(self->store) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))fn_1_B8908)(Popup_Get()) != 0) {
        return 0;
    }
    done = 0;
    if (Input_IsLeftPressed(0) != 0) {
        if (--self->tab < 0) {
            self->tab = 4;
        }
        TeamMoveMenu_ShowCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        if (++self->tab > 4) {
            self->tab = 0;
        }
        TeamMoveMenu_ShowCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsTeamRightPressed(0) != 0) {
        toggleList_2E2F90(self, 0);
        slideTo_2E2F90(self, 1);
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        toggleList_2E2F90(self, 0);
        slideTo_2E2F90(self, 2);
    } else if (Input_IsGroupRightPressed(0) != 0) {
        toggleList_2E2F90(self, 1);
        slideTo_2E2F90(self, 3);
    } else if (Input_IsGroupLeftPressed(0) != 0) {
        toggleList_2E2F90(self, 1);
        slideTo_2E2F90(self, 4);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (self->tab == 0) {
            done = 1;
            self->leave(0x1A1, 0);
        } else {
            self->state = 5;
            TeamMoveMenu_ShowCursors(self);
        }
    } else if (Input_IsPressed(0, 5) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->tab == 0) {
            self->leave(0x1A1, 0);
            done = 1;
        } else {
            self->tab = 0;
            TeamMoveMenu_ShowCursors(self);
        }
    }
    return done;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" void TeamMoveMenu_SlidePageIn(u8 *arg0) {
    switch (((TeamMoveMenu *)arg0)->unk3718) {
    case 0:
        Pane_SetPosXY(((TeamMoveMenu *)arg0)->obj3510 + ((TeamMoveMenu *)arg0)->unk3720 * 0x100, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), (u8 *)&((TeamMoveMenu *)arg0)->vtable + ((TeamMoveMenu *)arg0)->unk3720 * 0x100 + OFFSET_OF(TeamMoveMenu, obj3510));
        if (((TeamMoveMenu *)arg0)->unk3724 == 1 || ((TeamMoveMenu *)arg0)->unk3724 == 3) {
            SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((TeamMoveMenu *)arg0)->vtable + ((TeamMoveMenu *)arg0)->unk3720 * 0x100 + OFFSET_OF(TeamMoveMenu, obj3510), 1, 2, 0, 5);
        } else {
            SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((TeamMoveMenu *)arg0)->vtable + ((TeamMoveMenu *)arg0)->unk3720 * 0x100 + OFFSET_OF(TeamMoveMenu, obj3510), 1, 3, 0, 5);
        }
        (((TeamMoveMenu *)arg0)->unk3718)++;
        break;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            ((TeamMoveMenu *)arg0)->unk3724 = 0;
            ((TeamMoveMenu *)arg0)->unk3728 = ((TeamMoveMenu *)arg0)->unk371C;
            ((TeamMoveMenu *)arg0)->unk3718 = 0;
            TeamMoveMenu_ShowCursors(arg0);
        }
        break;
    }
}

extern "C" void SlideGroup_Update(void *);
extern "C" void TeamMoveMenu_ShowTeams(void *);
extern "C" void TeamMoveMenu_SlidePageOut(u8 *arg0) {
    switch (((TeamMoveMenu *)arg0)->unk3718) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), ((TeamMoveMenu *)arg0)->obj3510 + ((TeamMoveMenu *)arg0)->unk3720 * 0x100);
        if (((TeamMoveMenu *)arg0)->unk3724 == 2 || ((TeamMoveMenu *)arg0)->unk3724 == 4) {
            SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((TeamMoveMenu *)arg0)->vtable + ((TeamMoveMenu *)arg0)->unk3720 * 0x100 + OFFSET_OF(TeamMoveMenu, obj3510), 2, 2, 0, 5);
        } else {
            SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((TeamMoveMenu *)arg0)->vtable + ((TeamMoveMenu *)arg0)->unk3720 * 0x100 + OFFSET_OF(TeamMoveMenu, obj3510), 2, 3, 0, 5);
        }
        (((TeamMoveMenu *)arg0)->unk3718)++;
        break;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            if (((TeamMoveMenu *)arg0)->unk3714 != 0) {
                ((TeamMoveMenu *)arg0)->unk3714 = 0;
            } else {
                ((TeamMoveMenu *)arg0)->unk3714 = 1;
            }
            TeamMoveMenu_ShowTeams(arg0);
            ((TeamMoveMenu *)arg0)->unk3728 = 2;
            ((TeamMoveMenu *)arg0)->unk3718 = 0;
        }
        break;
    }
}

#pragma cplusplus reset
void TeamMoveMenu_MoveRight(u8 *arg0);
void TeamMoveMenu_MoveLeft(void *arg0);
void TeamMoveMenu_MoveUp(u8 *arg0);
void TeamMoveMenu_MoveDown(u8 *arg0);
void TeamMoveMenu_AcceptCell(u8 *self);
void TeamMoveMenu_CancelCell(u8 *arg0);
s32 Input_IsTeamRightPressed(s32);
s32 Input_IsTeamLeftPressed(s32);
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
static inline void toggle2E3570(u8 *arg0, s32 n) {
    I(0x3720) = n;
    if (*(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) != 0) {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 0;
    } else {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 1;
    }
}
static inline void set2E3570(u8 *arg0, s32 n) {
    I(0x3724) = n;
    I(0x371C) = I(0x3728);
    I(0x3728) = 3;
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
s32 TeamMoveMenu_UpdateGrid(u8 *arg0) {
    s32 Input_IsPressed(void *, s32);
    s32 SavedPlayersStore_IsBusy(u8 *);
    if (((s32 (*)())SavedPlayersStore_IsBusy)(((TeamMoveMenu *)arg0)->obj375C) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))fn_1_B8908)(Popup_Get()) != 0) {
        return 0;
    }
    if (Input_IsRightPressed(0) != 0) {
        TeamMoveMenu_MoveRight(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        TeamMoveMenu_MoveLeft(arg0);
    } else if (Input_IsUpPressed(0) != 0) {
        TeamMoveMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        TeamMoveMenu_MoveDown(arg0);
    } else if (Input_IsTeamRightPressed(0) != 0) {
        toggle2E3570(arg0, 0);
        set2E3570(arg0, 2);
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        toggle2E3570(arg0, 0);
        set2E3570(arg0, 1);
    } else if (Input_IsGroupRightPressed(0) != 0) {
        toggle2E3570(arg0, 1);
        set2E3570(arg0, 4);
    } else if (Input_IsGroupLeftPressed(0) != 0) {
        toggle2E3570(arg0, 1);
        set2E3570(arg0, 3);
    } else if (Input_IsAcceptPressed(0) != 0) {
        TeamMoveMenu_AcceptCell(arg0);
    } else if (((s32 (*)())Input_IsPressed)(0, 5) != 0) {
        TeamMoveMenu_CancelCell(arg0);
    }
    return 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I

void TeamMoveMenu_MoveUp(u8 *arg0) {
    extern s32 ListCursor_MoveUp(void *);
    extern s32 TeamMoveMenu_GetCursorList(void *);
    s32 prev = ListCursor_GetIndex(((TeamMoveMenu *)arg0)->obj293C);
    ListCursor_MoveUp((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, obj293C));
    if ((ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) >= 0xC && ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) <= 0x13)
        || (ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) >= 0x20 && ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) <= 0x27)) {
        if (*(s32 *)(((TeamMoveMenu *)arg0)->obj18194 + TeamMoveMenu_GetCursorList(arg0) * 0xD4) == 1) {
            if (TeamMoveMenu_GetCursorList(arg0) == 0) {
                ListCursor_SetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C), 0xB);
            } else {
                ListCursor_SetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C), 0x1F);
            }
        }
    }
    TeamMoveMenu_ShowCursors(arg0);
    if (prev != ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void TeamMoveMenu_MoveDown(u8 *arg0) {
    extern s32 ListCursor_MoveDown(void *);
    extern s32 TeamMoveMenu_GetCursorList(void *);
    s32 prev = ListCursor_GetIndex(((TeamMoveMenu *)arg0)->obj293C);
    ListCursor_MoveDown((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, obj293C));
    if ((ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) >= 0xC && ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) <= 0x13)
        || (ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) >= 0x20 && ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) <= 0x27)) {
        if (*(s32 *)(((TeamMoveMenu *)arg0)->obj18194 + TeamMoveMenu_GetCursorList(arg0) * 0xD4) == 1) {
            if (TeamMoveMenu_GetCursorList(arg0) == 0) {
                ListCursor_SetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C), 0xB);
            } else {
                ListCursor_SetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C), 0x1F);
            }
        }
    }
    TeamMoveMenu_ShowCursors(arg0);
    if (prev != ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void TeamMoveMenu_MoveLeft(void *arg0) {
    ListCursor_MoveLeft(((TeamMoveMenu *)arg0)->obj293C);
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void TeamMoveMenu_MoveRight(u8 *arg0) {
    extern s32 ListCursor_MoveRight(void *);
    extern s32 TeamMoveMenu_GetCursorList(void *);
    ListCursor_MoveRight(((TeamMoveMenu *)arg0)->obj293C);
    if ((ListCursor_GetIndex((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, obj293C)) >= 0xC && ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) <= 0x13)
        || (ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) >= 0x20 && ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) <= 0x27)) {
        if (*(s32 *)(((TeamMoveMenu *)arg0)->obj18194 + TeamMoveMenu_GetCursorList(arg0) * 0xD4) == 1) {
            TeamMoveMenu_GetCursorList(arg0);
            ListCursor_SetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C), ListCursor_GetIndex(arg0 + OFFSET_OF(TeamMoveMenu, obj293C)) - 0xA);
        }
    }
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
typedef struct E2E3B20 { s32 v; char pad2[0xd0]; } E2E3B20;
void TeamMoveMenu_AcceptCell(u8 *self) {
    void TeamMoveMenu_StartView(void *arg0);
    void TeamMoveMenu_ShowNotice(void *arg0, s32 arg1);
    void TeamMovePick_Set(void *arg0, s32 arg1, s32 arg2);
    s32 TeamMovePick_IsSet(void *arg0);
    void TeamMoveMenu_AskConfirm(struct Screen_2E22FC *);
    s32 TeamMoveMenu_CanPick();
    s32 TeamMoveMenu_GetCursorList(void *arg0);
    s32 out;
    s32 base;
    s32 n;
    out = 0;
    base = ((E2E3B20 *)(((TeamMoveMenu *)self)->obj18194))[TeamMoveMenu_GetCursorList(self)].v * 0x14;
    n = ((s32 (*)())ListCursor_GetIndex)(((TeamMoveMenu *)self)->obj293C) % 0x14;
    n = (u8)(n + base);
    if (((TeamMoveMenu *)self)->unk3730 == 1) {
        if (((s32 (*)(void *, s32, s32))TeamMoveMenu_CanPick)(self, 0, 0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            TeamMoveMenu_StartView(self);
            TeamMoveMenu_ShowCursors(self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (TeamMovePick_IsSet((u8 *)&((TeamMoveMenu *)self)->unk373C)) {
        if (((s32 (*)(void *, s32, s32 *))TeamMoveMenu_CanPick)(self, 1, &out)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            TeamMovePick_Set((u8 *)&((TeamMoveMenu *)self)->unk374C, TeamMoveMenu_GetCursorList(self), n);
            TeamMoveMenu_AskConfirm((struct Screen_2E22FC *)self);
            TeamMoveMenu_ShowCursors(self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else {
        if (((s32 (*)(void *, s32, s32))TeamMoveMenu_CanPick)(self, 0, 0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            TeamMovePick_Set((u8 *)&((TeamMoveMenu *)self)->vtable + OFFSET_OF(TeamMoveMenu, unk373C), TeamMoveMenu_GetCursorList(self), n);
            ((TeamMoveMenu *)self)->unk3748 = ((E2E3B20 *)(self + 0x18194))[TeamMoveMenu_GetCursorList(self)].v;
            if (((TeamMoveMenu *)self)->unk3730 == 4) {
                TeamMoveMenu_AskConfirm((struct Screen_2E22FC *)self);
            }
                TeamMoveMenu_ShowCursors(self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
    if (out) {
        TeamMoveMenu_ShowNotice(self, out);
    }
}

#pragma dont_inline on
s32 TeamMovePick_IsSet(void *arg0) {
    return ((u8 *)arg0)[4];
}

void TeamMovePick_Set(void *arg0, s32 arg1, s32 arg2) {
    ((u8 *)arg0)[4] = 1;
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[2] = arg2;
}

#pragma dont_inline reset

void TeamMovePick_Clear(void *arg0);
void TeamMoveMenu_CancelCell(u8 *arg0) {
    if (TeamMovePick_IsSet((u8 *)&((TeamMoveMenu *)arg0)->unk373C)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        TeamMovePick_Clear((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, unk373C));
        TeamMoveMenu_ShowCursors(arg0);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((TeamMoveMenu *)arg0)->unk3728 = 4;
        TeamMoveMenu_ShowCursors(arg0);
    }
}

#pragma dont_inline on
void TeamMovePick_Clear(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[2] = 0;
}
#pragma dont_inline reset

s32 TeamMoveMenu_GetCursorList(void *arg0) {
    return ListCursor_GetIndex(((TeamMoveMenu *)arg0)->obj293C) >= 0x14;
}

s32 TeamMoveMenu_GetAction(void *arg0);
void TeamMoveMenu_CopyTeam(void *arg0);
void TeamMoveMenu_SwapTeams(void *arg0);
void TeamMoveMenu_DeleteTeam(void *arg0);
#pragma cplusplus on
extern "C" void TeamMoveMenu_Refresh(u8 *arg0) {
    s32 i;
    u8 *p = arg0;
    for (i = 0; i < 2; i++) {
        (((V3186A8 *)((TeamMoveMenu *)p)->unk34F0))->vf10(1);
        (((V3186A8 *)((TeamMoveMenu *)p)->unk34F8))->vf10(1);
        p += 4;
    }
    p = ((TeamMoveMenu *)arg0)->obj30F0;
    for (i = 0; i < 4; i++) {
        ((V3186A8 *)p)->vf10(1);
        p += 0x100;
    }
}

extern "C" void TeamMoveMenu_StartLeave(u8 *arg0) {
    s32 i;
    u8 *p = arg0;
    for (i = 0; i < 2; i++) {
        (((V3186A8 *)((TeamMoveMenu *)p)->unk34F0))->vf10(0);
        (((V3186A8 *)((TeamMoveMenu *)p)->unk34F8))->vf10(0);
        p += 4;
    }
    p = ((TeamMoveMenu *)arg0)->obj30F0;
    for (i = 0; i < 4; i++) {
        ((V3186A8 *)p)->vf10(0);
        p += 0x100;
    }
    {
        s32 k;
        for (k = 0; k < 3; k++) {
            (((V3186A8 *)((TeamMoveMenu *)arg0)->unk29C0))->vf10(0);
            arg0 += 4;
        }
    }
}

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 TeamMovePick_IsSet(void *arg0);
extern "C" s32 TeamMoveMenu_GetCursorList(void *arg0);
/* puts the three marks where the cursor, the chosen player and the player under the cursor are */
extern "C" void TeamMoveMenu_ShowCursors(void *arg0) {
    Screen_2E22FC *self = (Screen_2E22FC *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    for (i = 0; i < 3; i++) {
        self->marks[i]->show(0);
    }
    Math_ClearVec4(pos);
    if (self->state == 4 || self->state == 0 || self->state == 1 || self->state == 7 || self->state == 3 || self->state == 2 || self->state == 8) {
        f32 at[4] __attribute__((aligned(16)));
        self->marks[0]->show(1);
        Pane_GetWorldPos(at, &self->tabs[self->tab]);
        Math_CopyVec4_F118(pos, at);
        Pane_SetPosXY(self->marks[0], pos[0], pos[1]);
        CursorFrame_SetSize(self->marks[0], 58.0f, 45.0f);
        CursorFrame_SetStill(self->marks[0], 0);
    } else {
        f32 at[4] __attribute__((aligned(16)));
        self->marks[0]->show(1);
        Pane_GetWorldPos(at, &self->tabs[self->tab]);
        Math_CopyVec4_F118(pos, at);
        Pane_SetPosXY(self->marks[0], pos[0], pos[1]);
        CursorFrame_SetSize(self->marks[0], 58.0f, 45.0f);
        if (TeamMovePick_IsSet(&self->first)) {
            List_2E22FC *list = &self->lists[self->first.list];
            Node_2E22FC *icon = list->icons[self->first.slot % 20];
            f32 iconAt[4] __attribute__((aligned(16)));
            if (self->first.page == list->page) {
                self->marks[1]->show(1);
            }
            Pane_GetWorldPos(iconAt, icon);
            Math_CopyVec4_F118(pos, iconAt);
            Pane_SetPosXY(self->marks[1], pos[0], pos[1]);
            CursorFrame_SetSize(self->marks[1], 42.0f, 42.0f);
        }
        TeamMoveMenu_GetCursorList(self);
        if ((ListCursor_GetIndex(self->grid) >= 0xC && ListCursor_GetIndex(self->grid) <= 0x13)
            || (ListCursor_GetIndex(self->grid) >= 0x20 && ListCursor_GetIndex(self->grid) <= 0x27)) {
            if (self->lists[TeamMoveMenu_GetCursorList(self)].page == 1) {
                if (TeamMoveMenu_GetCursorList(self) == 0) {
                    ListCursor_SetIndex(self->grid, 0xB);
                } else {
                    ListCursor_SetIndex(self->grid, 0x1F);
                }
            }
        }
        self->marks[2]->show(1);
        Pane_SetPosXY(self->marks[2], self->places[ListCursor_GetIndex(self->grid)].x, self->places[ListCursor_GetIndex(self->grid)].y);
        CursorFrame_SetSize(self->marks[2], 42.0f, 42.0f);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
void TeamMoveMenu_ClearList(u8 *arg0, s32 arg1);
void TeamMoveMenu_ReadList(u8 *arg0, s32 arg1);
void TeamMoveTarget_Clear(u8 *arg0);
s32 SavedPlayersStore_GetLastResult(void *);
void SavedPlayersStore_ResetPollFlags(u8 *);
#define I(o) (*(s32 *)(arg0 + (o)))
#define B(o) (*(u8 *)(arg0 + 0x20000 - (o)))
#define W(o) (*(u32 *)(arg0 + 0x20000 - (o)))
void TeamMoveMenu_RefillLists(u8 *arg0) {
    s32 SavedPlayersStore_IsBusy(u8 *);
    void SavedPlayersStore_SetPaused(u8 *, u8);
    s32 SavedPlayersStore_PollStatus(u8 *);
    void *SavedPlayersStore_GetSlotState(void *, s32);
    u32 r;
    switch (I(0x3710)) {
    case 0:
        B(0x7A27) = 0;
        I(0x3710) = 1;
    case 1:
        if (((s32 (*)())SavedPlayersStore_IsBusy)(((TeamMoveMenu *)arg0)->obj375C) == 0 && ((s32 (*)(s32))fn_1_B8908)(Popup_Get()) == 0) {
            I(0x3710) = 2;
            SavedPlayersStore_ResetPollFlags((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, obj375C));
            if (B(0x7A2C) != 0 && SavedPlayersStore_GetLastResult(arg0 + OFFSET_OF(TeamMoveMenu, obj375C)) == 2) {
                if (B(0x7A2B) != 0) {
                    TeamMoveMenu_ClearList(arg0, 0);
                    TeamMoveMenu_ClearList(arg0, 1);
                } else {
                    TeamMoveMenu_ClearList(arg0, W(0x7A30));
                }
                B(0x7A27) = 1;
            }
            ((s32 (*)())SavedPlayersStore_SetPaused)(arg0 + OFFSET_OF(TeamMoveMenu, obj375C), 0);
        }
        break;
    case 2:
        r = ((s32 (*)())SavedPlayersStore_PollStatus)(((TeamMoveMenu *)arg0)->obj375C);
        if ((r & 0xC) == 0) {
            W(0x7E74) = r;
            I(0x3710) = 3;
        }
        break;
    case 3:
        if (W(0x7E74) & 1) {
            if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(((TeamMoveMenu *)arg0)->obj375C, 0) == 0) {
                TeamMoveMenu_ReadList(arg0, 0);
            } else {
                TeamMoveMenu_ClearList(arg0, 0);
            }
        } else {
            TeamMoveMenu_ClearList(arg0, 0);
        }
        if (W(0x7E74) & 2) {
            if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(((TeamMoveMenu *)arg0)->obj375C, 1) == 0) {
                TeamMoveMenu_ReadList(arg0, 1);
            } else {
                TeamMoveMenu_ClearList(arg0, 1);
            }
        } else {
            TeamMoveMenu_ClearList(arg0, 1);
        }
        if (B(0x7A27) != 0) {
            I(0x3728) = 8;
        } else if (W(0x7E70) == W(0x7E74)) {
            I(0x3728) = I(0x372C);
        } else {
            I(0x3728) = 8;
        }
        I(0x3710) = 0;
        TeamMoveMenu_ShowCursors(arg0);
        SavedPlayersStore_ResetPollFlags(((TeamMoveMenu *)arg0)->obj375C);
        TeamMoveTarget_Clear((u8 *)&((TeamMoveMenu *)arg0)->unk185D0);
        B(0x7A27) = 0;
        ((s32 (*)())SavedPlayersStore_SetPaused)((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, obj375C), 0);
        break;
    }
}
#undef I
#undef B
#undef W
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SavedPlayersStore_SelectFile(void *, s32);
extern "C" void SavedPlayersStore_CheckSave(void **);
extern "C" s32 SavedPlayersStore_GetLastResult(void *);
extern "C" void SavedPlayersStore_LoadSlot(void *, s32, u8);
extern "C" void TeamMoveMenu_ClearList(u8 *arg0, s32 arg1);
/* saves the two lists, one after the other */
extern "C" void TeamMoveMenu_LoadSlots(Screen_2E22FC *self) {
    u32 changed = self->changed;
    switch (self->step) {
    case 0:
        self->changedCopy = changed;
        self->step = 1;
        break;
    case 1:
        SavedPlayersStore_SelectFile(self->store, 0);
        SavedPlayersStore_CheckSave((void * *)self->store);
        self->step = 2;
        break;
    case 2:
        if (SavedPlayersStore_IsJobBusy((void * *)self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) == 1) {
                self->step = 3;
            } else {
                self->step = 6;
            }
        }
        break;
    case 3:
        if ((changed & 1) || self->saveKind) {
            SavedPlayersStore_LoadSlot(self->store, 0, self->saveKind);
        }
        self->step = 4;
        break;
    case 4:
        if (SavedPlayersStore_IsBusy(self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) != 1) {
                TeamMoveMenu_ClearList((u8 *)self, 0);
            }
            self->step = 6;
        }
        break;
    case 6:
        SavedPlayersStore_SelectFile(self->store, 1);
        SavedPlayersStore_CheckSave((void * *)self->store);
        self->step = 7;
        break;
    case 7:
        if (SavedPlayersStore_IsJobBusy((void * *)self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) == 1) {
                self->step = 8;
            } else {
                self->step = 11;
            }
        }
        break;
    case 8:
        if ((changed & 2) || self->saveKind) {
            SavedPlayersStore_LoadSlot(self->store, 1, self->saveKind);
        }
        self->step = 9;
        break;
    case 9:
        if (SavedPlayersStore_IsBusy(self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) != 1) {
                TeamMoveMenu_ClearList((u8 *)self, 1);
            }
            self->step = 11;
        }
        break;
    case 11:
        if (SavedPlayersStore_IsBusy(self->store) == 0) {
            self->state = 7;
            self->step = 0;
            self->saveKind = 0;
        }
        break;
    }
}
#pragma cplusplus reset

s32 TeamMoveMenu_WatchSaves(u8 *arg0) {
    extern s32 SavedPlayersStore_PollStatus(u8 *);
    extern void SavedPlayersStore_SetPaused(u8 *, u8);
    extern s32 SavedPlayersStore_IsBusy(u8 *);
    s32 changed = 0;
    u32 v = SavedPlayersStore_PollStatus(((TeamMoveMenu *)arg0)->obj375C);
    if (v & 0xC) {
        return 1;
    }
    if ((*(u32 *)(arg0 + 0x20000 - 0x7E74) & 3) != (v & 3)) {
        changed = 1;
    }
    if (changed != 0) {
        SavedPlayersStore_SetPaused((u8 *)&((TeamMoveMenu *)arg0)->vtable + OFFSET_OF(TeamMoveMenu, obj375C), 1);
        if (SavedPlayersStore_IsBusy(arg0 + OFFSET_OF(TeamMoveMenu, obj375C)) == 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                ((TeamMoveMenu *)arg0)->unk3728 = 8;
                *(u32 *)(arg0 + 0x20000 - 0x7E74) = v;
                TeamMovePick_Clear((u8 *)&((TeamMoveMenu *)arg0)->unk373C);
                ((TeamMoveMenu *)arg0)->unk372C = 4;
            }
        }
    }
    return 0;
}

#pragma cplusplus reset

#pragma dont_inline on
void TeamMoveMenu_UpdateConfirm(u8 *arg0) {
    if (Window_IsMoving(((TeamMoveMenu *)arg0)->transferWindow) == 0) {
        if (TransferWindow_IsYesChosen((u8 *)((TeamMoveMenu *)arg0)->transferWindow) != 0) {
            TeamMoveTarget_Clear((u8 *)&((TeamMoveMenu *)arg0)->unk185D0);
            switch (TeamMoveMenu_GetAction(arg0)) {
            case 2:
                TeamMoveMenu_CopyTeam(arg0);
                break;
            case 3:
                TeamMoveMenu_SwapTeams(arg0);
                break;
            case 4:
                TeamMoveMenu_DeleteTeam(arg0);
                break;
            }
            ((TeamMoveMenu *)arg0)->unk3728 = 7;
        } else {
            ((TeamMoveMenu *)arg0)->unk3728 = 4;
        }
        TeamMovePick_Clear((u8 *)&((TeamMoveMenu *)arg0)->unk373C);
        TeamMovePick_Clear((u8 *)&((TeamMoveMenu *)arg0)->unk374C);
        TeamMoveMenu_ShowCursors(arg0);
    }
}
#pragma dont_inline reset

void SavedPlayersStore_CopyPlayer(void *, s32, s32, s32, s32);
void SavedPlayersStore_StartSwap(void *, s32, s32, s32, s32);
void TeamMoveTarget_SetBoth(void *arg0);
void TeamMoveTarget_SetList(void *arg0, s32 arg1);
s32 TeamMoveMenu_GetAction(void *arg0) {
    return ((TeamMoveMenu *)arg0)->unk3730;
}
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 TeamMoveMenu_GetBlankTeam(s32 arg0);
extern "C" s32 TeamMoveMenu_GetAction(void *arg0);
/* opens the question about the swap: two players, a player and an empty place, or only one */
extern "C" void TeamMoveMenu_AskConfirm(Screen_2E22FC *self) {
    s32 player;
    s32 other;
    self->stateAfter = self->state;
    self->state = 9;
    self->dialog->show(1);
    TransferWindow_OpenYesNo(self->dialog, 1, 1);
    player = 0;
    other = 0;
    if (TeamMovePick_IsSet(&self->first)) {
        player = SavedPlayersStore_GetStub(self->store, self->first.list, self->first.slot);
    }
    if (TeamMovePick_IsSet(&self->second)) {
        other = SavedPlayersStore_GetStub(self->store, self->second.list, self->second.slot);
    }
    switch (TeamMoveMenu_GetAction(self)) {
    case 2:
        MessageWindow_SetSize(self->dialog, 464.0f, 264.0f);
        TransferWindow_SetKind(self->dialog, 0);
        if (self->first.list == 1 && self->second.list == 0) {
            TransferWindow_ShowArrow(self->dialog, 0);
            fn_1_2E8328(self->dialog, 0, TeamMoveMenu_GetBlankTeam(self->second.slot));
            fn_1_2E8328(self->dialog, 1, player);
            TransferWindow_SetTeamTitle(self->dialog, 0, self->second.list);
            TransferWindow_SetTeamTitle(self->dialog, 1, self->first.list);
        } else {
            TransferWindow_ShowArrow(self->dialog, 1);
            fn_1_2E8328(self->dialog, 0, player);
            fn_1_2E8328(self->dialog, 1, TeamMoveMenu_GetBlankTeam(self->second.slot));
            TransferWindow_SetTeamTitle(self->dialog, 0, self->first.list);
            TransferWindow_SetTeamTitle(self->dialog, 1, self->second.list);
        }
        break;
    case 3:
        MessageWindow_SetSize(self->dialog, 464.0f, 264.0f);
        TransferWindow_SetKind(self->dialog, 1);
        fn_1_2E8328(self->dialog, 0, player);
        fn_1_2E8328(self->dialog, 1, other);
        TransferWindow_SetTeamTitle(self->dialog, 0, self->first.list);
        TransferWindow_SetTeamTitle(self->dialog, 1, self->second.list);
        break;
    case 4:
        MessageWindow_SetSize(self->dialog, 464.0f, 187.0f);
        TransferWindow_SetKind(self->dialog, 2);
        fn_1_2E8328(self->dialog, 0, player);
        TransferWindow_SetTeamTitle(self->dialog, 0, self->first.list);
        break;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void TeamMoveMenu_CopyTeam(void *arg0) {
    SavedPlayersStore_CopyPlayer(((TeamMoveMenu *)arg0)->obj375C, ((TeamMoveMenu *)arg0)->unk373C, ((TeamMoveMenu *)arg0)->unk3744, ((TeamMoveMenu *)arg0)->unk374C, ((TeamMoveMenu *)arg0)->unk3754);
    TeamMoveTarget_SetList((u8 *)&((TeamMoveMenu *)arg0)->unk185D0, ((TeamMoveMenu *)arg0)->unk374C);
}

void TeamMoveTarget_SetList(void *arg0, s32 arg1);
#pragma dont_inline on
void TeamMoveTarget_SetList(void *arg0, s32 arg1) {
    ((u8 *)arg0)[4] = 1;
    ((s32 *)arg0)[0] = arg1;
}
#pragma dont_inline reset

void TeamMoveMenu_SwapTeams(void *arg0) {
    u8 *base = (u8 *)arg0;
    SavedPlayersStore_StartSwap(((TeamMoveMenu *)base)->obj375C, ((TeamMoveMenu *)arg0)->unk373C, ((TeamMoveMenu *)arg0)->unk3744, ((TeamMoveMenu *)arg0)->unk374C, ((TeamMoveMenu *)arg0)->unk3754);
    TeamMoveTarget_SetList(&base[0x20000 - 0x7A30], ((TeamMoveMenu *)arg0)->unk373C);
    TeamMoveTarget_SetBoth(&((TeamMoveMenu *)arg0)->unk185D0);
}

void TeamMoveTarget_SetBoth(void *arg0) {
    ((TeamMoveTarget *)arg0)->unk5 = 1;
}

s32 SavedPlayersStore_DeletePlayer(u8 *, u32, s32);
void TeamMoveMenu_DeleteTeam(void *arg0) {
    SavedPlayersStore_DeletePlayer(((TeamMoveMenu *)arg0)->obj375C, ((TeamMoveMenu *)arg0)->unk373C, ((TeamMoveMenu *)arg0)->unk3744);
    TeamMoveTarget_SetList((u8 *)&((TeamMoveMenu *)arg0)->unk185D0, ((TeamMoveMenu *)arg0)->unk373C);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct E2E4C18 { s32 v; char pad2[0xd0]; } E2E4C18;
s32 TeamMoveMenu_CanPick(u8 *self, s32 mode, s32 *out) {
    void *SavedPlayersStore_GetSlotState(void *, s32);
    s32 ret;
    s32 n;
    s32 base;
    void *p;
    if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(((TeamMoveMenu *)self)->obj375C, TeamMoveMenu_GetCursorList(self))) {
        return 0;
    }
    ret = 1;
    base = ((E2E4C18 *)(((TeamMoveMenu *)self)->obj18194))[TeamMoveMenu_GetCursorList(self)].v * 0x14;
    n = ListCursor_GetIndex(((TeamMoveMenu *)self)->obj293C) % 0x14;
    n = (u8)(n + base);
    p = (void *)SavedPlayersStore_GetStub((u8 *)&((TeamMoveMenu *)self)->vtable + OFFSET_OF(TeamMoveMenu, obj375C), TeamMoveMenu_GetCursorList(self), n);
    if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(self + OFFSET_OF(TeamMoveMenu, obj375C), TeamMoveMenu_GetCursorList(self)) == 5) {
        return 0;
    }
    if (mode == 0) {
        if ((u32)(((TeamMoveMenu *)self)->unk3730 - 1) <= 3) {
            if (!((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                ret = 0;
            }
        }
    } else {
        void *q = (void *)SavedPlayersStore_GetStub(self + OFFSET_OF(TeamMoveMenu, obj375C), ((TeamMoveMenu *)self)->unk373C, ((TeamMoveMenu *)self)->unk3744);
        switch (TeamMoveMenu_GetAction(self)) {
        case 3: {
            s32 a = TeamMoveMenu_GetCursorList(self);
            if (!((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                ret = 0;
                if (out) {
                    *out = 1;
                }
            } else if (((TeamMoveMenu *)self)->unk373C == a && ((TeamMoveMenu *)self)->unk3744 == n) {
                ret = 0;
            }
            break;
        }
        case 2:
            if (!((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p) && !((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(q)) {
                ret = 0;
            }
            if (((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                ret = 0;
                if (out) {
                    *out = 2;
                }
            }
            break;
        }
    }
    return ret;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

void TeamMoveMenu_WaitNotice(void *arg0) {
    Popup_Get(arg0);
    if (fn_1_B8908() == 0) {
        ((TeamMoveMenu *)arg0)->unk3728 = ((TeamMoveMenu *)arg0)->unk372C;
    }
}

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */
__declspec(section ".rodata") static Tri2E4E38 messages_2E4E38 = { -1, 7, 8 };
void TeamMoveMenu_ShowNotice(void *arg0, s32 arg1) {
    Tri2E4E38 tbl;
    ((TeamMoveMenu *)arg0)->unk372C = ((TeamMoveMenu *)arg0)->unk3728;
    ((TeamMoveMenu *)arg0)->unk3728 = 0xA;
    tbl = messages_2E4E38;
    if (arg1 != 0) {
        Popup_Open(Popup_Get(), ((s32 *)&tbl)[arg1], 0, 0, 1);
    }
}
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
extern s8 *gGameState;
#pragma use_lmw_stmw on
struct B2E4EB4 { char pad[0x14a2c]; };
struct O2E4EB4 : B2E4EB4 { virtual void v08(); virtual s32 v0C(); };
extern "C" s32 SavedPlayersStore_HasSlot0(void *);
extern "C" s32 TeamMoveMenu_CopyToGameState(u8 *self) {
    s32 i;
    if (((O2E4EB4 *)(((TeamMoveMenu *)self)->obj375C))->v0C() == 0 || ((O2E4EB4 *)(self + OFFSET_OF(TeamMoveMenu, obj375C)))->v0C() == 5) {
        if (SavedPlayersStore_HasSlot0((u8 *)&((TeamMoveMenu *)self)->vtable + OFFSET_OF(TeamMoveMenu, obj375C))) {
            for (i = 0; i < 0x20; i++) {
                void *p = (void *)SavedPlayersStore_GetStub(self + OFFSET_OF(TeamMoveMenu, obj375C), 0, i);
                if (((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                    memcpy(gGameState + i * 0x2448 + 0x3ac, p, 0x2448);
                } else {
                    memcpy(gGameState + i * 0x2448 + 0x3ac, (void *)TeamMoveMenu_GetBlankTeam(i), 0x2448);
                }
            }
        }
        return 1;
    }
    return 1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void TeamMoveMenu_StartExit(void *arg0) {
    ((TeamMoveMenu *)arg0)->unk3728 = 0xB;
}

void TeamMoveMenu_StartView(void *arg0) {
    ((TeamMoveMenu *)arg0)->unk3728 = 0xC;
}
#pragma cplusplus on
extern "C" int TeamMoveMenu_ShowTabs(u8 *arg0);
extern "C" int TeamMoveMenu_HideTabs(u8 *arg0);
#pragma use_lmw_stmw on
struct E2E4FC8 { s32 v; char pad2[0xd0]; };
struct O2E4FC8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void TeamMoveMenu_UpdateView(u8 *self) {
    switch (((TeamMoveMenu *)self)->unk18340) {
    case 0:
        if (((s32 (*)(u8 *))TeamMoveMenu_HideTabs)(self)) {
            self[0x18340]++;
        }
        break;
    case 1: {
        s32 base = ((E2E4FC8 *)(((TeamMoveMenu *)self)->obj18194))[((s32 (*)(void *))TeamMoveMenu_GetCursorList)(self)].v * 0x14;
        s32 n = ListCursor_GetIndex(((TeamMoveMenu *)self)->obj293C) % 0x14;
        u8 *p = (u8 *)SavedPlayersStore_GetStub(((TeamMoveMenu *)self)->obj375C, ((s32 (*)(void *))TeamMoveMenu_GetCursorList)(self), n + base);
        if (p) {
            s32 count = 0;
            s32 i;
            for (i = 0; i < 0x28; i++, count++) {
                if (!((s32 (*)(void *))Player_IsUsed)(p + 0x7c + i * 0xe4)) {
                    break;
                }
            }
            ((void (*)(void *))SavedPlayerBrowser_Open)(((TeamMoveMenu *)self)->unk1833C);
            ((void (*)(void *, void *, u8))SavedPlayerBrowser_SetPlayers)(*(void * *)((u8 *)&((TeamMoveMenu *)self)->vtable + OFFSET_OF(TeamMoveMenu, unk1833C)), p + 0x7c, count);
            self[0x18340]++;
        }
        break;
    }
    case 2:
        if (((s32 (*)(void *))SavedPlayerBrowser_Step)(((TeamMoveMenu *)self)->unk1833C)) {
            self[0x18340]++;
        }
        break;
    case 3:
        (((O2E4FC8 *)((TeamMoveMenu *)self)->unk29C4))->v10(0);
        if (((s32 (*)(u8 *))TeamMoveMenu_ShowTabs)(self)) {
            self[0x18340]++;
        }
        break;
    case 4:
        ((TeamMoveMenu *)self)->unk3728 = 5;
        ((TeamMoveMenu *)self)->unk18340 = 0;
        break;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" int TeamMoveMenu_ShowTabs(u8 *arg0) {
    s32 i;
    u8 *p;
    if (((TeamMoveMenu *)arg0)->unk3710 == 0) {
        p = ((TeamMoveMenu *)arg0)->obj29D0;
        for (i = 0; i < 5; i++) {
            ((VObj2E5244 *)p)->vf10(1);
            p += 0x100;
        }
        p = arg0;
        for (i = 0; i < 3; i++) {
            (((VObj2E5244 *)((TeamMoveMenu *)p)->unk29C0))->vf10(1);
            p += 4;
        }
        ((TeamMoveMenu *)arg0)->unk3710 = ((TeamMoveMenu *)arg0)->unk3710 + 1;
    } else {
        ((TeamMoveMenu *)arg0)->unk3710 = 0;
        return 1;
    }
    return 0;
}

extern "C" int TeamMoveMenu_HideTabs(u8 *arg0) {
    s32 i;
    u8 *p;
    if (((TeamMoveMenu *)arg0)->unk3710 == 0) {
        ((TeamMoveMenu *)arg0)->unk3710 = ((TeamMoveMenu *)arg0)->unk3710 + 1;
    } else {
        p = ((TeamMoveMenu *)arg0)->obj29D0;
        for (i = 0; i < 5; i++) {
            ((VObj2E5244 *)p)->vf10(0);
            p += 0x100;
        }
        p = arg0;
        for (i = 0; i < 3; i++) {
            (((VObj2E5244 *)((TeamMoveMenu *)p)->unk29C0))->vf10(0);
            p += 4;
        }
        ((TeamMoveMenu *)arg0)->unk3710 = 0;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void *TeamMoveMenu_New(void *arg0) {
    void *p = Memory_New(0x185E0);
    if (p != 0) {
        p = TeamMoveMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void TeamMoveMenu_BuildPanels(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCells(S2E2480 *self);
extern "C" void TeamMoveMenu_BuildTabs(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCursors(u8 *arg0);
extern "C" void TeamMoveMenu_BuildDialog(void *arg0);
/* builds the screen: panels, headers, the arrows of each list and their pictures */
#pragma cplusplus on
extern "C" void TeamMoveMenu_BuildPanels(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCells(S2E2480 *self);
extern "C" void TeamMoveMenu_BuildTabs(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCursors(u8 *arg0);
extern "C" void TeamMoveMenu_BuildDialog(void *arg0);
struct Pair_2E536C { u32 v[2]; };
/* the pictures of the arrows: two for each list */
struct Images_2E536C {
    u32 v[4];
    u32 &at(s32 side, s32 which) { return v[side * 2 + which]; }
};
/* builds the screen: panels, headers, the arrows of each list and their pictures */
extern "C" void TeamMoveMenu_BuildParts(void *arg0) {
    s16 *place;
    s32 i;
    Node_2E22FC *node;
    s32 row;
    Screen_2E22FC *self = (Screen_2E22FC *)arg0;
    Screen_AddTitle(self, FILE_env_data_etc_teammove, 0x40000674);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(&self->panels[0], (void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->panels[0], 0);
    self->panels[0].show(1);
    Screen_AttachNode(&self->panels[1], (void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->panels[1], 0);
    self->panels[1].show(1);
    TeamMoveMenu_BuildPanels((u8 *)self);
    TeamMoveMenu_BuildCells((S2E2480 *)self);
    TeamMoveMenu_BuildTabs((u8 *)self);
    TeamMoveMenu_BuildCursors((u8 *)self);
    TeamMoveMenu_BuildDialog(self);
    self->headSheets[0] = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->headSheets[0], FILE_env_data_etc_teammove, 0x4000056C);
    SurfBuilder_AddFromFile(self->headSheets[0], FILE_env_data_etc_teammove, 0x40000524);
    Screen_AttachNode(&self->headNodes[0], &self->panels[0]);
    Pane_SetRoot(&self->headNodes[0], 0);
    Picture_SetData(&self->headNodes[0], SurfBuilder_Build(self->headSheets[0], 1));
    self->headNodes[0].show(1);
    self->headSheets[1] = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->headSheets[1], FILE_env_data_etc_teammove, 0x400005B4);
    SurfBuilder_AddFromFile(self->headSheets[1], FILE_env_data_etc_teammove, 0x400005FC);
    Screen_AttachNode(&self->headNodes[1], &self->panels[1]);
    Pane_SetRoot(&self->headNodes[1], 0);
    Picture_SetData(&self->headNodes[1], SurfBuilder_Build(self->headSheets[1], 1));
    self->headNodes[1].show(1);
    {
        Pair_2E536C places = { { 0x400000A8, 0x400000AC } };
        for (i = 0; i < 2; i++) {
            if (i == 0) {
                self->arrows[0][i] = (Node_2E22FC *)Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 10), 0);
            } else {
                self->arrows[0][i] = (Node_2E22FC *)Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 9), 0);
            }
            Pane_SetRoot(self->arrows[0][i], 0);
            place = Layout_GetPlace(FILE_env_data_etc_teammove, places.v[0]);
            Pane_SetX(self->arrows[0][i], place[0]);
            Pane_SetY(self->arrows[0][i], place[1] + i * 0xA4);
            self->arrows[0][i]->show(0);
            if (i == 0) {
                self->arrows[1][i] = (Node_2E22FC *)Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 10), 1);
            } else {
                self->arrows[1][i] = (Node_2E22FC *)Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 9), 1);
            }
            Pane_SetRoot(self->arrows[1][i], 0);
            place = Layout_GetPlace(FILE_env_data_etc_teammove, places.v[1]);
            Pane_SetX(self->arrows[1][i], place[0]);
            Pane_SetY(self->arrows[1][i], place[1] + i * 0xA4);
            self->arrows[1][i]->show(0);
        }
    }
    {
        Images_2E536C images = { { 0x400A2764, 0x400A283C, 0x400A27AC, 0x400A2884 } };
        Pair_2E536C places = { { 0x400000A0, 0x400000A4 } };
        for (row = 0; row < 2; row++) {
            place = Layout_GetPlace(FILE_env_data_etc_teammove, places.v[0]);
            self->sheet(row, 0) = SurfBuilder_Create(0x40);
            SurfBuilder_AddFromFile(self->sheet(row, 0), FILE_env_common, images.at(row, 0));
            node = self->node(row, 0);
            Screen_AttachNode(node, (void *)Screen_GetLayer(self, 0xB));
            Pane_SetRoot(node, 0);
            Picture_SetData(node, SurfBuilder_Build(self->sheet(row, 0), 1));
            Pane_SetX(node, place[0]);
            Pane_SetY(node, place[1] + row * 0xA4);
            node->show(0);
            place = Layout_GetPlace(FILE_env_data_etc_teammove, places.v[1]);
            self->sheet(row, 1) = SurfBuilder_Create(0x40);
            SurfBuilder_AddFromFile(self->sheet(row, 1), FILE_env_common, images.at(row, 1));
            node = self->node(row, 1);
            Screen_AttachNode(node, (void *)Screen_GetLayer(self, 0xB));
            Pane_SetRoot(node, 0);
            Picture_SetData(node, SurfBuilder_Build(self->sheet(row, 1), 1));
            Pane_SetX(node, place[0]);
            Pane_SetY(node, place[1] + row * 0xA4);
            node->show(0);
        }
    }
    self->window = (Node_2E22FC *)SavedPlayerBrowser_New((void *)Screen_GetLayer(self, 0xC));
    self->window->open(self, (void *)Screen_GetLayer(self, 0xC));
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on

const f32 lbl_1_rodata_25700[2] = { 45.0f, 0.0f };
void *lbl_1_data_73EBC[57] = {
    0, 0, (void *)TeamMoveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TeamMoveMenu_Release, (void *)TeamMoveMenu_Init, (void *)Screen_AreFilesReady, (void *)TeamMoveMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)TeamMoveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TeamMoveMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TeamMoveMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)TeamMoveMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)TeamMoveMenu_SlidePageIn, (void *)TeamMoveMenu_SlidePageOut
};

