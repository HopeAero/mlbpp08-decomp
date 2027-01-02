/* PitcherRoleMenu, NumberList and PlayerNumberList. Code from 0x1F874 to 0x23D7C of ovl_main. */
#include "common.h"
#include "game/arrange/kept_order_data.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/arrange/arrange_team.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/message_window.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/edit/look_preview.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/match/hud/wind_panel.h"
#include "game/roster/player_sheet.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/ui/season_character.h"
#include "game/ui/batter_grade_row.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "game/edit/looks_editor.h"
#include "game/arrange/player_number_list_data.h"

/* Pitcher Role Menu: 0x41D0 bytes. */
typedef struct PitcherRoleMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ void *unk2940;
    /* 2944 */ u8 obj2944[0x6C];
    /* 29B0 */ u8 obj29B0[0xE0];
    /* 2A90 */ f32 unk2A90;
    /* 2A94 */ u8 pad2A94[0x4];
    /* 2A98 */ f32 unk2A98;
    /* 2A9C */ f32 unk2A9C;
    /* 2AA0 */ u8 pad2AA0[0x4];
    /* 2AA4 */ f32 unk2AA4;
    /* 2AA8 */ f32 unk2AA8;
    /* 2AAC */ u8 pad2AAC[0x8];
    /* 2AB4 */ f32 unk2AB4;
    /* 2AB8 */ u8 pad2AB8[0x4];
    /* 2ABC */ f32 unk2ABC;
    /* 2AC0 */ void *unk2AC0;
    /* 2AC4 */ s32 unk2AC4;
    /* 2AC8 */ u8 pad2AC8[0x8];
    /* 2AD0 */ u8 obj2AD0[0x100];
    /* 2BD0 */ void *unk2BD0;
    /* 2BD4 */ s32 unk2BD4;
    /* 2BD8 */ u8 pad2BD8[0x8];
    /* 2BE0 */ u8 obj2BE0[0x100];
    /* 2CE0 */ u8 obj2CE0[0x100];
    /* 2DE0 */ u8 unk2DE0;
    /* 2DE1 */ u8 pad2DE1[0x3];
    /* 2DE4 */ s32 unk2DE4;
    /* 2DE8 */ s32 unk2DE8;
    /* 2DEC */ u8 pad2DEC[0x4];
    /* 2DF0 */ u8 obj2DF0[0x100];
    /* 2EF0 */ s32 unk2EF0;
    /* 2EF4 */ u8 pad2EF4[0xC];
    /* 2F00 */ u8 obj2F00[0xE0];
    /* 2FE0 */ u8 obj2FE0[0x4];
    /* 2FE4 */ f32 unk2FE4;
    u8 pad2FE8[0x4];
    /* 2FEC */ f32 unk2FEC;
    /* 2FF0 */ u8 obj2FF0[0x120];
    /* 3110 */ f32 unk3110;
    /* 3114 */ f32 unk3114;
    /* 3118 */ f32 unk3118[8];
    /* 3138 */ f32 unk3138;
    /* 313C */ u8 pad313C[0x20];
    /* 315C */ f32 unk315C;
    /* 3160 */ u8 obj3160[0x140];
    /* 32A0 */ void *unk32A0;
    /* 32A4 */ s32 unk32A4;
    /* 32A8 */ void *unk32A8;
    /* 32AC */ f32 unk32AC;
    /* 32B0 */ f32 unk32B0;
    /* 32B4 */ f32 unk32B4;
    /* 32B8 */ f32 unk32B8;
    /* 32BC */ f32 unk32BC;
    /* 32C0 */ f32 unk32C0;
    /* 32C4 */ u8 pad32C4[0xC];
    /* 32D0 */ u8 obj32D0[0x800];
    /* 3AD0 */ s32 unk3AD0;
    /* 3AD4 */ s32 unk3AD4;
    /* 3AD8 */ s32 unk3AD8;
    /* 3ADC */ s32 unk3ADC;
    /* 3AE0 */ s32 unk3AE0;
    /* 3AE4 */ s32 unk3AE4;
    /* 3AE8 */ s32 unk3AE8;
    /* 3AEC */ s32 unk3AEC;
    /* 3AF0 */ s32 unk3AF0;
    /* 3AF4 */ s32 unk3AF4;
    /* 3AF8 */ s32 unk3AF8;
    /* 3AFC */ s32 unk3AFC;
    /* 3B00 */ s16 unk3B00;
    /* 3B02 */ s16 unk3B02;
    /* 3B04 */ u8 pad3B04[0xC];
    /* 3B10 */ void *unk3B10;
    /* 3B14 */ void *unk3B14;
    /* 3B18 */ u8 pad3B18[0x8];
    /* 3B20 */ u8 obj3B20[0x80];
    /* 3BA0 */ u8 unk3BA0;
    /* 3BA1 */ u8 pad3BA1[0x1];
    /* 3BA2 */ s16 unk3BA2;
    /* 3BA4 */ s16 unk3BA4[1];
    /* 3BA6 */ s16 unk3BA6[39];
    /* 3BF4 */ u8 unk3BF4;
    /* 3BF5 */ u8 pad3BF5[0x3];
    /* 3BF8 */ void *unk3BF8[100];
    /* 3D88 */ u8 obj3D88[0x370];
    /* 40F8 */ u8 obj40F8[0xC0];
    /* 41B8 */ s32 unk41B8;
    /* 41BC */ s32 unk41BC;
    u8 pad41C0[0x4];
    /* 41C4 */ s32 unk41C4;
    /* 41C8 */ s32 unk41C8;
    /* 41CC */ u8 unk41CC;
    /* 41CD */ u8 unk41CD;
    u8 pad41CE[0x2];
} PitcherRoleMenu;
extern void Traits_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
class VObj2373C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual u8 *records();
    virtual u8 team();
    virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual u8 *ids();
    virtual u8 *count();
};
#pragma cplusplus reset
typedef struct Obj22B1C {
    u8 pad0[0x2FF0];
    u8 child[0xE0];
    void *items30D0[8];
    void *items30F0[8];
    u8 pad3110[0xFE8];
    u8 records[8][0x18];
    s32 active;
    s32 selected;
} Obj22B1C;
extern s32 lbl_1_data_29E8[];
extern s32 PlayerNumberList_GetByte(void *arg0, s32 arg1);
#pragma cplusplus on
class VObj210D4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_2A0C[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *PlayerNumberList_FindByte(void *, s32);

extern void *NumberList_DestroyLink(void*, int);
#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
};
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void NumberList_FreeLink(void*);
void NumberList_ClearLinks(void *);
void NumberList_InitPlace(int *, int);
extern void *lbl_1_data_29D0[];
void *NumberList_CreateEnd(void *);
void NumberList_InitLink(void *);
extern void *lbl_1_data_29C0[];
void *NumberList_Create(void *);
extern void BenchList_Create(void *);
extern void *PitcherRoleMenu_Create(void *);
#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class VObj14 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10();
    virtual void *vf14();
};
#pragma cplusplus reset
/* Starts with no kept batting order. */
void *KeptOrder_Create(u8 *arg0) {
    BenchList_Create(((KeptOrder *)arg0)->obj1D);
    KeptOrder_Clear(arg0);
    return arg0;
}

/* Creates the Arrange screen where pitchers get their roles. */
void *PitcherRoleMenu_New(void *arg0) {
    void *p = (void *)Memory_New(0x41D0);
    if (p != 0) {
        p = PitcherRoleMenu_Create(p);
    }
    Task_Start((void *)p, (void *)arg0, -1);
    return p;
}
/* pictures and places of the screen */
s32 pitcherPoint2110C = 0x40000388;
static s32 titlePicture2110C = 0x400604f8;
static s32 pagePicture2110C = 0x400609ec;
static s32 framePicture2110C = 0x4005f90c;
static s32 tabPictures2110C[8] = { 0x00000000, 0x4005faa8, 0x4005fc44, 0x4005fde0, 0x40060118, 0x4005ff7c, 0x400602b4, 0x40060450 };
static s32 tabTitles2110C[8] = { 0x40060564, 0x400605ac, 0x400605f4, 0x4006063c, 0x40060714, 0x40060684, 0x400606cc, 0x4006075c };
s32 sortPictures2110C[14] = { 0x400ba0b8, 0x400ba268, 0x400b9d18, 0x400b9d60, 0x400b9da8, 0x400b9df0, 0x400b9e38, 0x400b9e80, 0x400b9ec8, 0x400b9f10, 0x400ba190, 0x400ba1d8, 0x400ba220, 0x00000000 };
static s32 arrowPictures2110C[2] = { 0x4013faa4, 0x4013faec };
const s32 screenFiles20228[9] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_arrange_appoint_player, FILE_env_ability_chr, FILE_env_ability_block, FILE_env_ability_plate,
    FILE_env_special_ability, 0 };
extern void *lbl_1_data_2880[];
typedef struct { u8 p0[0x30d0]; s32 a[8]; s32 b[8]; u8 p1[0x3160-0x3110]; s32 c[40]; s32 d[40]; u8 p2[0x3b10-0x32a0]; s32 x3b10, x3b14; u8 p3[0x3bf8-0x3b18]; s32 e[40]; u8 p4[0x40a8-0x3c98]; s16 f[40]; } S1F910;
/* Prepares the pitcher role screen: eight groups and forty names. */
void * PitcherRoleMenu_Create(void * self_) {
    void Picture_ClearDescription(s32 *arg0);
    void Math_ClearRect(f32 *arg0);
    void *NumberList_Destroy(void *arg0, int arg1);
    u8 * self = (u8 *)self_;
    S1F910 *o = (S1F910 *)self;
    s32 i;
    MenuScreen_Create(self);
    ((PitcherRoleMenu *)self)->vtable = ((u8 *)lbl_1_data_2880);
    ListCursor_Create(((PitcherRoleMenu *)self)->obj2944);
    Pane_Create(((PitcherRoleMenu *)self)->obj29B0);
    Picture_Create(((PitcherRoleMenu *)self)->obj2AD0);
    Picture_Create(((PitcherRoleMenu *)self)->obj2BE0);
    Picture_Create(((PitcherRoleMenu *)self)->obj2CE0);
    Picture_Create(((PitcherRoleMenu *)self)->obj2DF0);
    Pane_Create(((PitcherRoleMenu *)self)->obj2F00);
    Math_ClearRect((f32 *)(((PitcherRoleMenu *)self)->obj2FE0));
    Pane_Create(((PitcherRoleMenu *)self)->obj2FF0);
    __construct_array(((PitcherRoleMenu *)self)->obj32D0, Picture_Create, Picture_Destroy, 0x100, 8);
    Picture_ClearDescription((s32 *)((u8 *)&((PitcherRoleMenu *)self)->unk3AD0));
    ((void (*)(void *))Slide_Create)(((PitcherRoleMenu *)self)->obj3B20);
    __construct_array(((PitcherRoleMenu *)self)->obj3D88, Player_ClearAbilities, Traits_Destroy, 0x14, 0x28);
    __construct_array(((PitcherRoleMenu *)self)->obj40F8, NumberList_Create, NumberList_Destroy, 0x18, 8);
    ((PitcherRoleMenu *)self)->unk2938 = 0;
    ((PitcherRoleMenu *)self)->unk293C = 0;
    *(s32 *)((u8 *)&((PitcherRoleMenu *)self)->unk2940) = 0;
    *(s32 *)((u8 *)&((PitcherRoleMenu *)self)->unk2AC0) = 0;
    ((PitcherRoleMenu *)self)->unk2AC4 = 0;
    *(s32 *)((u8 *)&((PitcherRoleMenu *)self)->unk2BD0) = 0;
    ((PitcherRoleMenu *)self)->unk2BD4 = 0;
    ((PitcherRoleMenu *)self)->unk2DE4 = 0;
    ((PitcherRoleMenu *)self)->unk2DE8 = 0;
    ((PitcherRoleMenu *)self)->unk2EF0 = 0;
    for (i = 0; i < 8; i++) {
        o->a[i] = 0;
        o->b[i] = 0;
    }
    o->x3b10 = 0;
    o->x3b14 = 0;
    for (i = 0; i < 40; i++) {
        o->c[i] = 0;
        o->d[i] = 0;
        o->e[i] = 0;
        o->f[i] = 0;
    }
    return self;
}

/* Sets the four numbers of a rectangle to zero. */
void Math_ClearRect(f32 *arg0) {
    f32 v = 0.0f;
    arg0[0] = v;
    arg0[1] = v;
    arg0[2] = v;
    arg0[3] = v;
}

/* Empties the data from which a picture is built. */
void Picture_ClearDescription(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[10] = 0;
    arg0[11] = 0;
    ((s16 *)arg0)[24] = 0;
    ((s16 *)arg0)[25] = 0;
    arg0[13] = 0;
    arg0[14] = 0;
    arg0[15] = 0;
}

typedef struct NumberList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ u32 unk14;
} NumberList;
/* Prepares an empty list of numbers. */
void *NumberList_Create(void *arg0) {
    ((NumberList *)arg0)->vtable = ((u8 *)lbl_1_data_29C0);
    NumberList_CreateEnd((u8 *)&((NumberList *)arg0)->unk4);
    *(int *)((u8 *)&((NumberList *)arg0)->unk14) = 0;
    return arg0;
}

/* Makes the end mark of a list of numbers point at itself. */
void *NumberList_CreateEnd(void *arg0) {
    NumberList_InitLink(arg0);
    ((NumberList *)arg0)->vtable = ((unsigned char *)lbl_1_data_29D0);
    ((NumberList *)arg0)->unk8 = arg0;
    ((NumberList *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma dont_inline on
/* Base step of a link of a list of numbers. */
void NumberList_InitLink(void *arg0) {
    ((NumberList *)arg0)->vtable = ((u8 *)lbl_1_data_29E8);
}
#pragma dont_inline reset

#pragma dont_inline on
/* Frees the end mark of a list of numbers. */
void* NumberList_DestroyEnd(void* arg0, int arg1) {
 if (arg0 != 0) { NumberList_DestroyLink(arg0, 0); if (arg1 > 0) NumberList_FreeLink(arg0); } return arg0;
}
#pragma dont_inline reset

/* Gives back the memory of a link of a list of numbers. */
void NumberList_FreeLink(void *arg0) { Memory_Delete(arg0); }

/* Frees a list of numbers with all its entries. */
void *NumberList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((NumberList *)arg0)->vtable = ((u8 *)lbl_1_data_29C0);
        NumberList_ClearLinks(arg0);
        *(int *)((u8 *)&((NumberList *)arg0)->unk8) = 0;
        ((NumberList *)arg0)->unkC = 0;
        NumberList_DestroyEnd((u8 *)&((NumberList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void NumberList_ClearLinks(void *);
void NumberList_RemoveLast(void *);
void NumberList_GetEnd(void *, void *);
void NumberList_GetFirst(void *, void *);
/* Removes every entry of a list of numbers. */
void NumberList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((NumberList_GetEnd)(&end, arg0), (NumberList_GetFirst)(&begin, arg0), NumberList_AreDifferent(&begin, &end))
        NumberList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Removes the first entry of a list of numbers. */
extern "C" void NumberList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((NumberList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Gives the place of the first entry of a list of numbers. */
void NumberList_GetFirst(void *arg0, void *arg1) { NumberList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points a place at an entry of a list of numbers. */
void NumberList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last entry of a list of numbers. */
void NumberList_GetEnd(void *arg0, void *arg1) { NumberList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

/* Tells whether two places of a list of numbers are not the same. */
int NumberList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

/* Frees the pitcher role screen. */
void *PitcherRoleMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((PitcherRoleMenu *)arg0)->obj40F8, NumberList_Destroy, 0x18, 8);
        __destroy_arr(((PitcherRoleMenu *)arg0)->obj3D88, Traits_Destroy, 0x14, 0x28);
        Slide_Destroy(((PitcherRoleMenu *)arg0)->obj3B20, -1);
        __destroy_arr(((PitcherRoleMenu *)arg0)->obj32D0, Picture_Destroy, 0x100, 8);
        Pane_Destroy(((PitcherRoleMenu *)arg0)->obj2FF0, -1);
        Pane_Destroy(((PitcherRoleMenu *)arg0)->obj2F00, -1);
        Picture_Destroy(((PitcherRoleMenu *)arg0)->obj2DF0, -1);
        Picture_Destroy(((PitcherRoleMenu *)arg0)->obj2CE0, -1);
        Picture_Destroy(((PitcherRoleMenu *)arg0)->obj2BE0, -1);
        Picture_Destroy(((PitcherRoleMenu *)arg0)->obj2AD0, -1);
        Pane_Destroy(((PitcherRoleMenu *)arg0)->obj29B0, -1);
        ListCursor_Destroy(((PitcherRoleMenu *)arg0)->obj2944, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets the pitcher role screen ready before its files load. */
extern "C" void PitcherRoleMenu_Init(VObjD0 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
    fn_1_10C98(arg0->vD0(), 1);
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
class O1FF78 { public: virtual ~O1FF78(); };
typedef struct {
    u8 p0[0x2938]; O1FF78 *a[3];
    u8 p1[0x2ac0 - 0x2944]; O1FF78 *b; O1FF78 *c;
    u8 p2[0x2bd4 - 0x2ac8]; O1FF78 *d;
    u8 p3[0x2de4 - 0x2bd8]; O1FF78 *e; O1FF78 *f;
    u8 p4[0x2ef0 - 0x2dec]; O1FF78 *g;
    u8 p5[0x30d0 - 0x2ef4]; O1FF78 *h[8]; O1FF78 *h2[8];
    u8 p6[0x3160 - 0x3110]; O1FF78 *k[40]; O1FF78 *k2[40];
    u8 p7[0x3b10 - 0x32a0]; O1FF78 *m[2];
} S1FF78;
#define D(x) if (x) { delete x; x = 0; }
/* Frees the parts of the pitcher role screen when it closes. */
extern "C" void PitcherRoleMenu_Release(S1FF78 *self) {
    s32 i;
    for (i = 0; i < 3; i++) D(self->a[i])
    D(self->c)
    D(self->b)
    D(self->d)
    D(self->e)
    D(self->f)
    D(self->g)
    for (i = 0; i < 8; i++) { D(self->h[i]) D(self->h2[i]) }
    for (i = 0; i < 40; i++) { D(self->k[i]) D(self->k2[i]) }
    for (i = 0; i < 2; i++) D(self->m[i])
    fn_1_E4D1C(self);
}
#pragma pop

/* Asks for the files of the pitcher role screen. */
void PitcherRoleMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles20228, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
extern "C" void *Traits_CopyFromPlayer(void *, void *);
extern "C" u32 Traits_GetPitcherRole(void *);
extern "C" void NumberList_AddLink(void *, void *);
extern "C" s32 NumberList_GetCount(void *);
#pragma use_lmw_stmw on

struct O20270 { u8 d[0xe4]; };
struct S20270 { u8 d[0x14]; };
class V20270 { public:
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23();
    virtual void m24();
    virtual void m25();
    virtual void m26();
    virtual void m27();
    virtual void m28();
    virtual void m29();
    virtual void m30();
    virtual void m31();
    virtual void m32();
    virtual void m33();
    virtual void m34();
    virtual void m35();
    virtual void m36();
    virtual void m37();
    virtual void m38();
    virtual void m39();
    virtual void m40();
    virtual void m41();
    virtual void m42();
    virtual void m43();
    virtual void m44();
    virtual void m45();
    virtual void m46();
    virtual void m47();
    virtual void m48();
    virtual void m49();
    virtual void m50();
    virtual void m51();
    virtual void m52();
    virtual void m53();
    virtual void m54();
    virtual u16 *m55();
    virtual O20270 *m56();
    virtual s32 m57();
    virtual s32 m58(O20270 *);
    virtual void m59();
    virtual void m60();
    virtual void m61();
    virtual u8 *m62();
    virtual u8 *m63();
    virtual void m64();
    virtual void m65();
    virtual void m66();
    virtual s32 m67(u8);
    virtual void *m68(u8);
    virtual void m69();
    virtual void m70();
    u8 pad4[0x3ba2 - 4];
    s16 count;
    u16 ids[0x28];
    u8 n3bf4;
    u8 pad3bf5[3];
    O20270 *objs[0x28];
    s32 idx[0x28];
    u16 vals[0x28];
};
struct T20270 { u8 pad[0x40a8]; u16 n40a8[0x28]; };
/* Builds the pitcher role screen: puts each pitcher in the group of his role and the starters in order. */
extern "C" void PitcherRoleMenu_Build(u8 *self) {
    V20270 *v = (V20270 *)self;
    S20270 *slots;
    s32 i;
    O20270 *obj;
    u16 *tbl;
    s32 num;
    s32 n;
    u16 val;
    s32 j;
    u8 id;

    MenuScreen_Build(self);

    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    obj = v->m56();
    tbl = v->m55();
    num = v->m57();
    slots = (S20270 *)(((PitcherRoleMenu *)self)->obj3D88);
    n = 0;
    for (i = 0; i < num; obj++, i++) {
        val = 0;
        if (tbl != 0) {
            val = tbl[i];
        }
        if (v->m58(obj) != 0) {
            S20270 s;
            v->objs[n] = obj;
            v->idx[n] = i;
            v->vals[n] = val;
            Traits_CopyFromPlayer(&s, v->objs[n]);
            Traits_Assign((s32)&slots[n], &s);
            n++;
            Traits_Destroy(&s, -1);
        }
    }
    v->count = n;
    if (*v->m63() == 0) {
        v->m61();
    }
    {
        u8 *q = v->m62();
        v->n3bf4 = *v->m63();
        for (j = 0; j < v->n3bf4; j++) {
            S20270 s;
            v->ids[j] = q[j];
            id = q[j];
            Traits_CopyFromPlayer(&s, v->m68(id));
            if (Traits_GetPitcherRole(&s) != 0) {
                ((void (*)(void *, s32))Traits_SetPitcherRole)(&s, 0);
            Traits_Assign((s32)(self + OFFSET_OF(PitcherRoleMenu, obj3D88) + v->m67(id) * 0x14), &s);
            }
                s32 k = v->m67(q[j]);
                NumberList_AddLink(self + OFFSET_OF(PitcherRoleMenu, obj40F8), &k);
            Traits_Destroy(&s, -1);
        }
    }
    for (i = 0; i < v->count; i++) {
        s32 r = Traits_GetPitcherRole(&slots[i]);
        if (r != 0) {
            s32 k = i;
            NumberList_AddLink(self + 0x40f8 + r * 0x18, &k);
            ((T20270 *)self)->n40a8[i] = NumberList_GetCount(self + 0x40f8 + r * 0x18) - 1;
        }
    }
    ((void (*)(void *, s32))ListCursor_SetOrientation)(((PitcherRoleMenu *)self)->obj2944, 1);
    ((void (*)(void *, s32))fn_1_8216C)((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2944), 0);
    ((void (*)(void *, s32))ListCursor_SetCount)(self + OFFSET_OF(PitcherRoleMenu, obj2944), 2);
    ((void (*)(void *, s32))ListCursor_SetColumns)(self + OFFSET_OF(PitcherRoleMenu, obj2944), 2);
    ((void (*)(void *, s32))ListCursor_SetVisibleColumns)(self + OFFSET_OF(PitcherRoleMenu, obj2944), 2);
    ((void (*)(void *, s32))ListCursor_SetVisibleRows)(self + OFFSET_OF(PitcherRoleMenu, obj2944), 1);
    ((void (*)(void *, s32))ListCursor_SetIndex)(self + OFFSET_OF(PitcherRoleMenu, obj2944), 0);
    ((PitcherRoleMenu *)self)->unk41B8 = 0;
    ((PitcherRoleMenu *)self)->unk41BC = 0;
    ((PitcherRoleMenu *)self)->unk41C4 = 0;
    ((PitcherRoleMenu *)self)->unk2DE0 = 0;
    ((PitcherRoleMenu *)self)->unk41CC = 0;
    ((PitcherRoleMenu *)self)->unk41CD = 0;
    v->m53();
    Screen_SetState(self, 5);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_1_205E4(void) { return 0; }

void NumberList_AddLink(void *, void *);
void *NumberList_CreateLink(void *, void *);
/* Adds a link at the end of a list of numbers. */
void NumberList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = NumberList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((NumberList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((NumberList *)arg0)->unk4;
    *(void **)((char *)((NumberList *)arg0)->unk8 + 8) = node;
    ((NumberList *)arg0)->unk8 = node;
    *(unsigned int *)((u8 *)&((NumberList *)arg0)->unk14) += 1;
}

/* Prepares a link of a list of numbers with its value. */
void *NumberList_CreateLink(void *arg0, void *arg1) {
    NumberList_InitLink(arg0);
    *(void **)((u8 *)&((NumberList *)arg0)->unkC) = arg1;
    ((NumberList *)arg0)->vtable = (void *)((unsigned char *)lbl_1_data_29D0);
    ((NumberList *)arg0)->unk8 = arg0;
    ((NumberList *)arg0)->unk4 = arg0;
    return arg0;
}

/* Tells how many entries a list of numbers has. */
s32 NumberList_GetCount(void *arg0) {
    return ((s32)((NumberList *)arg0)->unk14);
}

/* Draws the pitcher role screen again with its scroll bar. */
void PitcherRoleMenu_Refresh(PitcherRoleMenu *self) {
    MenuScreen_Refresh(self);
    MessageWindow_Open(self->unk2AC0, 1, 1);
}
typedef struct { u8 p[0x18]; } L23420;
typedef struct { u8 p[0x14]; } Str23420;
typedef struct {
    u8 p0[0x2df0]; u8 sub[4];
    u8 p1[0x3ba2 - 0x2df4]; s16 n; s16 ids[40]; u8 cnt;
    u8 p2[0x3c98 - 0x3bf5]; s32 idx[40];
    u8 p3[0x3d88 - 0x3d38]; Str23420 names[40];
    s16 last[40]; L23420 l[8];
    u8 p4[0x41bc - 0x41b8]; s32 sel; s32 mode; s32 cur; s32 row; u8 flag;
} S23420;
#pragma push
#pragma cplusplus  on
extern "C" void PitcherRoleMenu_DropPitcher(S23420 *);
extern "C" s32 Window_IsMoving(void *);
extern "C" s32 NumberList_GetCount(void *);
extern "C" s32 NumberList_GetAt(void *, u32);
extern "C" int Player_IsUsed(void *);
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" { s32 ListCursor_DidMove(void *); void Screen_Update(void *); s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); s32 Input_IsDataPressed(void *);  s32 ListCursor_MoveLeft(void *); s32 ListCursor_MoveRight(void *);    }
class V206FC { public: virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12C(); virtual void vf130(s32); virtual void vf134(); virtual void vf138(); virtual void vf13C(); };
class B206FC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual s32 vf1C(); };
typedef struct { u8 d[0x18]; } R206FC;
#define SND206FC(id) Sound_PlayEffect((void *)Engine_GetSound(), id)
#define S8240 ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x2944)
#define V206 ((V206FC *)self)
#define I(o) (*(s32 *)(self + (o)))
#define BY(o) (*(u8 *)(self + (o)))
#define REC(i) (self + (i) * 0x18 + 0x40F8)
#pragma opt_propagation off
#pragma opt_propagation off
static inline void Set206FC(u8 *self, s32 v)
{
    BY(0x41CC) = v;
    ((B206FC *)(self + 0x2DF0))->vf10(!v);
}
static inline void Reset206FC(u8 *self)
{
    V206->vfF8();
    V206->vf108();
    V206->vf110();
    s32 v = 0;
    Set206FC(self, v);
    Pane_SetY(self + 0x2FF0, 0.0f);
    I(0x41BC) = v;
    I(0x41C4) = v;
}
#pragma opt_propagation reset
/* One frame of the pitcher role screen: moves, picks up a pitcher and drops him in another role. */
extern "C" void PitcherRoleMenu_Update(u8 *self)
{
    s32 idx;
    s32 flag;
    Screen_Update(self);
    flag = 0;
    if (Window_IsMoving(((PitcherRoleMenu *)self)->unk2AC0) != 0) {
        return;
    }
    if (!BY(0x41CD)) {
        V206->vfE0();
        BY(0x41CD) = 1;
    }
    if (BY(0x3BA0)) {
        if (((B206FC *)(((PitcherRoleMenu *)self)->obj3B20))->vf1C()) {
            BY(0x3BA0) = 0;
        } else {
            V206->vfE0();
            return;
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (I(0x41B8) == 0) {
            if (S8240 == 0) {
                if (V206->vfB8(S8240)) {
                    V206->vf13C();
                    Screen_SetState(self, 7);
                    SND206FC(0x1001);
                }
            } else if (S8240 == 1) {
                if (BY(0x41CC)) {
                    Reset206FC(self);
                    SND206FC(0x1002);
                } else {
                    SND206FC(0x1003);
                }
            }
        } else if (I(0x41B8) == 1) {
            if (((s32 (*)(void *))NumberList_GetCount)(REC(I(0x41BC)))) {
                if (I(0x41BC) == 0 && BY(0x3BF4) <= 1) {
                    V206->vf130(0xB);
                    SND206FC(0x1003);
                } else {
                    I(0x41B8) = 2;
                    I(0x41C0) = I(0x41BC);
                    I(0x41C8) = I(0x41C4) + 1;
                    SND206FC(0x1001);
                }
            } else {
                SND206FC(0x1003);
            }
        } else if (I(0x41B8) == 2) {
            if (I(0x41BC) == 7 && ((s32 (*)(void *))NumberList_GetCount)(REC(I(0x41BC)))) {
                V206->vf130(0xC);
                SND206FC(0x1003);
            } else {
                PitcherRoleMenu_DropPitcher((S23420 *)self);
                V206->vf108();
                V206->vf110();
                I(0x41B8) = 1;
                if (I(0x41BC) == I(0x41C0) && I(0x41C4) < I(0x41C8)) {
                    I(0x41C4) = I(0x41C8) - 1;
                } else {
                    I(0x41C4) = I(0x41C8);
                }
                SND206FC(0x1001);
            }
        }
        flag = 1;
    } else if (Input_IsCancelPressed(0)) {
        SND206FC(0x1002);
        if (I(0x41B8) == 0) {
            if (S8240 == 0) {
                if (BY(0x41CC)) {
                    ListCursor_SetIndex(((PitcherRoleMenu *)self)->obj2944, 1);
                } else if (V206->vfBC()) {
                    Screen_SetState(self, 7);
                }
            } else if (S8240 == 1) {
                if (BY(0x41CC)) {
                    Reset206FC(self);
                } else {
                    ListCursor_SetIndex(((PitcherRoleMenu *)self)->obj2944, 0);
                }
            }
        } else if (I(0x41B8) == 1) {
            I(0x41B8) = 0;
            ListCursor_SetIndex(((PitcherRoleMenu *)self)->obj2944, 0);
        } else if (I(0x41B8) == 2) {
            I(0x41B8) = 1;
            I(0x41BC) = I(0x41C0);
        }
        flag = 1;
    } else if (Input_IsLeftPressed(0)) {
        if (I(0x41B8) == 0) {
            ListCursor_MoveLeft(((PitcherRoleMenu *)self)->obj2944);
            if (ListCursor_DidMove((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2944))) {
                I(0x41B8) = 1;
                }
                SND206FC(0x1000);
        } else if (I(0x41B8) == 1) {
            I(0x41B8) = 0;
            ListCursor_SetIndex(((PitcherRoleMenu *)self)->obj2944, 1);
            SND206FC(0x1000);
        }
        flag = 1;
    } else if (Input_IsRightPressed(0)) {
        if (I(0x41B8) == 0) {
            ListCursor_MoveRight(((PitcherRoleMenu *)self)->obj2944);
            if (ListCursor_DidMove((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2944))) {
                I(0x41B8) = 1;
                }
                SND206FC(0x1000);
        } else if (I(0x41B8) == 1) {
            I(0x41B8) = 0;
            ListCursor_SetIndex(((PitcherRoleMenu *)self)->obj2944, 0);
            SND206FC(0x1000);
        }
        flag = 1;
    } else if (Input_IsUpPressed(0)) {
        if (I(0x41B8) == 1) {
            V206->vf11C();
            SND206FC(0x1000);
            flag = 1;
        } else if (I(0x41B8) == 2) {
            V206->vf124();
            SND206FC(0x1000);
            flag = 1;
        }
    } else if (Input_IsDownPressed(0)) {
        if (I(0x41B8) == 1) {
            V206->vf120();
            SND206FC(0x1000);
            flag = 1;
        } else if (I(0x41B8) == 2) {
            V206->vf128();
            SND206FC(0x1000);
            flag = 1;
        }
    } else if (Input_IsDataPressed(0)) {
        if (I(0x41B8) != 0) {

            if (I(0x41B8) == 1) {
                idx = I(0x41BC);
            } else if (I(0x41B8) == 2) {
                idx = I(0x41C0);
            }
            u8 *p = (u8 *)&((R206FC *)(((PitcherRoleMenu *)self)->obj40F8))[idx];
            if (((s32 (*)(void *))NumberList_GetCount)(p)) {
                s32 k = *(s32 *)NumberList_GetAt(p, I(0x41C4));
                void *q = ((PitcherRoleMenu *)self)->unk3BF8[k];
                if (q && Player_IsUsed(q)) {
                    V206->vf64();
                    SND206FC(0x1001);
                }
            }
        }
    }
    if (flag) {
        V206->vf10C();
        V206->vfE0();
        V206->vf134();
        V206->vf138();
        V206->vf12C();
    }
}
#pragma inline_depth(smart)
#pragma cplusplus  reset

#pragma pop

/* Tells whether a window is still opening or closing. */
s32 Window_IsMoving(void *arg0) {
    s32 fn_1_20F14(void *);
    s32 fn_1_20F70(void *);
    if (fn_1_20F14(M2C_FIELD(arg0, void **, 0xe8))) {
        return 0;
    }
    return fn_1_20F70(arg0) == 0;
}

s32 fn_1_20F14(void *arg0) {
    s32 fn_1_20F68(void *);
    s32 result = 0;
    if (fn_1_20F68(arg0) == 0 && M2C_FIELD(arg0, u8 *, 0x17c) == 0) {
        result = 1;
    }
    return result;
}

s32 fn_1_20F68(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x158);
}

s32 fn_1_20F70(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x240);
}

/* Gives the entry with a given number of a list of numbers. */
s32 NumberList_GetAt(void *arg0, u32 arg1) {
    s32 it;
    s32 last;
    u32 i;
    void NumberList_MoveNext(s32 *);
    s32 NumberList_GetEntry(s32 *);
    s32 *NumberList_MovePrev(s32 *);
    void NumberList_SetPlace(s32 *, s32 *);
    NumberList_GetFirst(&it, arg0);
    if (arg1 <= ((NumberList *)arg0)->unk14 >> 1) {
        for (i = 0; i < arg1; i++) {
            NumberList_MoveNext(&it);
        }
        return NumberList_GetEntry(&it);
    }
    NumberList_GetEnd(&last, arg0);
    NumberList_SetPlace(&it, &last);
    for (i = ((NumberList *)arg0)->unk14; i > arg1; i--) {
        NumberList_MovePrev(&it);
    }
    return NumberList_GetEntry(&it);
}

#pragma cplusplus on
class Obj2102C { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes to the next place of a list of numbers. */
extern "C" void *NumberList_MoveNext(void *arg0) {
    ((NumberList *)arg0)->vtable = (((Obj2102C *)((NumberList *)arg0)->vtable))->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Gives what is kept at a place of a list of numbers. */
extern "C" void *NumberList_GetEntry(void *arg0) {
    return (((VObj14 *)((NumberList *)arg0)->vtable))->vf14();
}
#pragma cplusplus reset

/* Copies a place of a list of numbers. */
void NumberList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Goes to the place before in a list of numbers. */
extern "C" s32 *NumberList_MovePrev(s32 *arg0) {
    class VObj21090 {
    public:
        virtual void vf08() = 0;
        virtual s32 vf0C() = 0;
    };
    *arg0 = (((VObj21090 *)((NumberList *)arg0)->vtable))->vf0C();
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Goes on to the fielder role screen. */
extern "C" s32 PitcherRoleMenu_SelectOption(VObj210D4 *self) {
    self->vC0(100, 0);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void *PlayerCard_SetPos(void *, f32, f32);
extern "C" s32 PlayerCard_GetNode(void *);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern "C" s32 Match_IsSeasonMode(void);
extern "C" void *AnimatedSprite_New(void *, void *);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void *PlayerPlate_New(void *, void *);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void *Button_Create(void *, void *);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void MessageWindow_SetText(void *, void *, s32);
extern "C" void fn_1_21CC4(void *);
extern "C" void Math_CopyVec4(f32 *, f32 *);
typedef struct { f32 x, y, z, w; } V2110C;
struct O2110C { virtual void v08(); virtual void v0C(); virtual void vf10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(f32, f32); virtual void v40(); virtual void vf44(s32); };
struct S2110C { virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104(); virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void v114(); virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void vf130(s32); };
typedef struct { u8 p0[0x30d0]; O2110C *a[8]; O2110C *b[8]; u8 p1[0x3160 - 0x3110]; O2110C *c[40]; O2110C *d[40]; u8 p2[0x3bf8 - 0x32a0]; s32 g[40]; } W2110C;
typedef struct { u8 p[0x3b10]; O2110C *e[2]; } W3B2110C;
extern "C" {
}
#pragma fp_contract off
/* Builds the parts of the pitcher role screen: groups, names, numbers of the rotation, window and card. */
extern "C" void PitcherRoleMenu_BuildParts(void *self_) {
    u8 *self = (u8 *)self_;
    s16 *p;
    s32 i;
#define O(x) (*(O2110C * *)((u8 *)&((PitcherRoleMenu *)self)->vtable + (x)))
#define AC(x) ((void (*)(void *, s32))Pane_SetRoot)(x, 0)
#define CA8(n) ((void *(*)(void *, s32))Screen_GetLayer)(self, n)
#define DBFC(id) ((s16 *(*)(s32, s32))Layout_GetPlace)(FILE_env_arrange_appoint_player, id)
#define A7B0(o, x, y) ((void (*)(void *, f32, f32))Pane_SetPosXY)(o, x, y)
#define B2C(a, b) ((void (*)(void *, void *))Screen_AttachNode)(a, b)
#define DFB8(o, id) ((void (*)(void *, s32, s32))Picture_Load)(o, FILE_env_arrange_appoint_player, id)
#define ST(o, v) AC(O(o) = (O2110C *)(v))
#define STW(o, v) AC(o = (O2110C *)(v))
#define W ((W2110C *)self)
    O(0x2AC0) = (O2110C *)((void *(*)(void *, s32, s32))MessageWindow_New)(CA8(0xC), 1, 5);
    ((void (*)(void *, void *, s32))MessageWindow_SetText)(O(0x2AC0), ((void *(*)(s32))Arrange_GetHelpText)(9), 1);
    O(0x2AC4) = (O2110C *)((void *(*)(void *, s32))Screen_CreatePanel)(CA8(3), 0);
    ((void (*)(void *, s32))Panel_SetPalette)(O(0x2AC4), 2);
    AC(O(0x2AC4));
    O(0x2AC4)->vf3C(144.0f, 144.0f);
    p = DBFC(pitcherPoint2110C);
    A7B0(O(0x2AC4), p[0], p[1]);
    B2C(((PitcherRoleMenu *)self)->obj2AD0, CA8(3));
    AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2AD0));
    DFB8(self + OFFSET_OF(PitcherRoleMenu, obj2AD0), titlePicture2110C);
    ST(0x2DE4, ((void *(*)(void *, s32))Screen_CreatePanel)(CA8(5), 0));
    O(0x2DE4)->vf3C(161.0f, 64.0f);
    p = DBFC(0x40000384);
    A7B0(O(0x2DE4), p[0], p[1]);
    ST(0x2DE8, ((void *(*)(void *, void *))Button_Create)(self, CA8(5)));
    ((void (*)(void *, s32, s32))Button_SetPicture)(O(0x2DE8), FILE_env_arrange_appoint_player, framePicture2110C);
    O(0x2938) = (O2110C *)((void *(*)(void *, s32))CursorFrame_New)(CA8(5), 0);
    ((void (*)(void *, f32, f32))CursorFrame_SetSize)(O(0x2938), 65.0f, 45.0f);
    AC(O(0x2938));
    O(0x2938)->vf10(0);
    ((PitcherRoleMenu *)self)->unk2A90 = 29.0f;
    ((PitcherRoleMenu *)self)->unk2A9C = 15.0f;
    ((PitcherRoleMenu *)self)->unk2AA8 = 70.0f;
    ((PitcherRoleMenu *)self)->unk2AB4 = 0.0f;
    B2C(((PitcherRoleMenu *)self)->obj2DF0, CA8(5));
    AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2DF0));
    DFB8(self + OFFSET_OF(PitcherRoleMenu, obj2DF0), 0x40005510);
    ((O2110C *)(self + OFFSET_OF(PitcherRoleMenu, obj2DF0)))->vf10(1);
    {
        s16 *q = DBFC(0x40000390);
        ST(0x2BD4, ((void *(*)(void *, void *))Button_Create)(self, CA8(8)));
        ((void (*)(void *, s32, s32))Button_SetPicture)(O(0x2BD4), FILE_env_arrange_appoint_player, 0x40060CE8);
        B2C(((PitcherRoleMenu *)self)->obj2BE0, CA8(8));
        AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2BE0));
        DFB8(self + OFFSET_OF(PitcherRoleMenu, obj2BE0), pagePicture2110C);
        B2C(((PitcherRoleMenu *)self)->obj2CE0, CA8(8));
        AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2CE0));
        DFB8(self + OFFSET_OF(PitcherRoleMenu, obj2CE0), sortPictures2110C[0]);
        A7B0(self + OFFSET_OF(PitcherRoleMenu, obj2CE0), q[0], q[1]);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self + OFFSET_OF(PitcherRoleMenu, obj2CE0), 0);
    }
    ((S2110C *)self)->vf130(0);
    p = DBFC(0x400003B0);
    ((PitcherRoleMenu *)self)->unk32AC = p[0];
    ((PitcherRoleMenu *)self)->unk32B0 = p[1];
    p = DBFC(0x400003B8);
    ((PitcherRoleMenu *)self)->unk32B4 = (f32)p[0] - ((PitcherRoleMenu *)self)->unk32AC;
    ((PitcherRoleMenu *)self)->unk32B8 = (f32)p[1] - ((PitcherRoleMenu *)self)->unk32B0;
    p = DBFC(0x400003C0);
    ((PitcherRoleMenu *)self)->unk32BC = p[1];
    p = DBFC(0x400003C4);
    ((PitcherRoleMenu *)self)->unk32C0 = p[1];
    ST(0x2EF0, ((void *(*)(void *, s32))Screen_CreatePanel)(CA8(2), 0));
    O(0x2EF0)->vf3C(320.0f, 410.0f);
    p = DBFC(0x4000038C);
    A7B0(O(0x2EF0), p[0], p[1]);
    p = DBFC(0x4000039C);
    f32 fx = p[0];
    f32 fy = p[1];
    p = DBFC(0x400003A0);
    f32 gx = p[0];
    f32 gy = p[1];
    V2110C buf;
    ((void (*)(void *, f32, f32, f32, f32))Math_SetRect)(&buf, fx, fy, gx, gy);
    B2C(((PitcherRoleMenu *)self)->obj2F00, CA8(2));
    AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2F00));
    ((void (*)(void *, s32))Pane_SetClipping)(self + OFFSET_OF(PitcherRoleMenu, obj2F00), 1);
    ((void (*)(void *, s32))Pane_SetRectTransformed)(self + OFFSET_OF(PitcherRoleMenu, obj2F00), 1);
    ((void (*)(void *, void *))Pane_SetTreeRect)(self + OFFSET_OF(PitcherRoleMenu, obj2F00), &buf);
    ((void (*)(void *, void *))Math_CopyVec4)(((PitcherRoleMenu *)self)->obj2FE0, &buf);
    ((PitcherRoleMenu *)self)->unk3110 = fx;
    ((PitcherRoleMenu *)self)->unk3114 = fy;
    ((PitcherRoleMenu *)self)->unk3138 = gx - fx;
    B2C(((PitcherRoleMenu *)self)->obj2FF0, self + OFFSET_OF(PitcherRoleMenu, obj2F00));
    AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2FF0));
    {
        s32 t[8] = { 8, 9, 10, 11, 12, 13, 14, 15 };
        p = DBFC(0x4005E528);
        f32 x = p[0];
        f32 y = p[1];
        for (i = 0; i < 8; i++) {
            if (i != 0) {
                STW(W->b[i], ((void *(*)(void *, void *))Button_Create)(self, self + OFFSET_OF(PitcherRoleMenu, obj2FF0)));
                ((void (*)(void *, s32, s32))Button_SetPicture)(W->b[i], FILE_env_arrange_appoint_player, tabPictures2110C[i]);
                W->b[i]->vf10(0);
            }
            STW(W->a[i], ((void *(*)(void *, s32))Screen_CreatePanel)(self + OFFSET_OF(PitcherRoleMenu, obj2FF0), t[i]));
            W->a[i]->vf10(0);
            B2C(self + 0x32D0 + i * 0x100, W->a[i]);
            AC(self + 0x32D0 + i * 0x100);
            DFB8(self + 0x32D0 + i * 0x100, tabTitles2110C[i]);
            A7B0(self + 0x32D0 + i * 0x100, x, y);
        }
    }
    for (i = 0; i < ((PitcherRoleMenu *)self)->unk3BA2; i++) {
        STW(W->c[i], ((void *(*)(void *, s32))PlayerPlate_New)(self + OFFSET_OF(PitcherRoleMenu, obj2FF0), 1));
        W->c[i]->vf44(((W2110C *)self)->g[i]);
    }
    {
        s16 *q = DBFC(0x400003AC);
        ((PitcherRoleMenu *)self)->unk32A0 = ((void *(*)(s32, s32))FileData_LoadPalette)(FILE_env_common, 0x40074560);
        ((PitcherRoleMenu *)self)->unk32A4 = 1;
        ((PitcherRoleMenu *)self)->unk32A8 = (u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk32A0);
        for (i = 0; i < ((PitcherRoleMenu *)self)->unk3BA2; i++) {
            STW(W->d[i], ((void *(*)(void *, s32, s32))NumberText_Create)(O(0x30D0), 6, 2));
            ((void (*)(void *, s32))NumberText_SetAlign)(W->d[i], 1);
            A7B0(W->d[i], q[0], (f32)q[1] + ((PitcherRoleMenu *)self)->unk32B8 * (f32)i);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(W->d[i], i + 1, 1, 0);
            ((void (*)(void *, void *))Picture_SetPalettes)(W->d[i], self + OFFSET_OF(PitcherRoleMenu, unk32A4));
            W->d[i]->vf10(0);
        }
    }
    B2C(((PitcherRoleMenu *)self)->obj29B0, self + OFFSET_OF(PitcherRoleMenu, obj2F00));
    AC((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj29B0));
    ST(0x293C, ((void *(*)(void *, s32))CursorFrame_New)(self + OFFSET_OF(PitcherRoleMenu, obj29B0), 1));
    O(0x293C)->vf10(0);
    ((PitcherRoleMenu *)self)->unk3AD0 = 0x9D4;
    ((PitcherRoleMenu *)self)->unk3AD4 = 0x4013F7D8;
    ((PitcherRoleMenu *)self)->unk3AD8 = 0x4013F820;
    ((PitcherRoleMenu *)self)->unk3ADC = 0x4013F868;
    ((PitcherRoleMenu *)self)->unk3AE0 = 0x4013F8B0;
    ((PitcherRoleMenu *)self)->unk3AE4 = 0x4013F8F8;
    ((PitcherRoleMenu *)self)->unk3AE8 = 0x4013F940;
    ((PitcherRoleMenu *)self)->unk3AEC = 0x4013F988;
    ((PitcherRoleMenu *)self)->unk3AF0 = 0x4013F9D0;
    ((PitcherRoleMenu *)self)->unk3AF4 = 0x4013FA18;
    ((PitcherRoleMenu *)self)->unk3AF8 = 0x40140500;
    ((PitcherRoleMenu *)self)->unk3AFC = 0x40140540;
    ((PitcherRoleMenu *)self)->unk3B00 = 0;
    ((PitcherRoleMenu *)self)->unk3B02 = 0;
    ST(0x2940, ((void *(*)(void *, s32))CursorFrame_New)(self + OFFSET_OF(PitcherRoleMenu, obj29B0), 0));
    ((void (*)(void *, void *))CursorFrame_SetOwnPicture)(O(0x2940), (u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk3AD0));
    ((void (*)(void *, f32, f32))CursorFrame_SetSize)(O(0x2940), 98.0f, 5.0f);
    O(0x2940)->vf10(0);
    p = DBFC(0x400003BC);
    ((PitcherRoleMenu *)self)->unk2A98 = ((PitcherRoleMenu *)self)->unk32AC;
    { f32 c = p[1]; ((PitcherRoleMenu *)self)->unk2ABC = ((PitcherRoleMenu *)self)->unk32B8;
    ((PitcherRoleMenu *)self)->unk2AA4 = c; }
    for (i = 0; i < 2; i++) {
        ((W3B2110C *)self)->e[i] = (O2110C *)((void *(*)(void *, void *))AnimatedSprite_New)(self, CA8(2));
        ((void (*)(void *, s32, s32, s32, s32))AnimatedSprite_SetData)(((W3B2110C *)self)->e[i],
            FILE_env_arrange_appoint_player, arrowPictures2110C[i], FILE_env_arrange_appoint_player, 0x400001D0);
        ((W3B2110C *)self)->e[i]->vf10(0);
        ((void (*)(void *, f32))fn_1_21CC4)(((W3B2110C *)self)->e[i], 0.25f);
    }
    ((S2110C *)self)->vf108();
    ((S2110C *)self)->vf110();
    ((S2110C *)self)->vf10C();
    if (((s32 (*)(void))Match_IsSeasonMode)() != 0) {
        ((PitcherRoleMenu *)self)->unk2BD0 = ((void *(*)(void *, void *, s32, s32, s32))SeasonPlayerCard_New)(self, CA8(3), 1, 0, 0);
    } else {
        ((PitcherRoleMenu *)self)->unk2BD0 = ((void *(*)(void *, void *, s32, s32, s32))PlayerCard_CreateIn)(self, CA8(3), 0, 0, 0);
    }
    AC(((void *(*)(void *))PlayerCard_GetNode)(*(void * *)((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk2BD0))));
    p = DBFC(0x40000380);
    ((void (*)(void *, f32, f32))PlayerCard_SetPos)(*(void * *)((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk2BD0)), p[0], p[1]);
    ((void (*)(void *, s32))PlayerCard_SetSide)(*(void * *)((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk2BD0)), 0);
    ((void (*)(void *, s32))PlayerCard_SetVisible)(*(void * *)((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk2BD0)), 0);
    ((void (*)(void *, s32))PlayerCard_SetInputLocked)(*(void * *)((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, unk2BD0)), 1);
#undef O
#undef AC
#undef CA8
#undef DBFC
#undef A7B0
#undef B2C
#undef DFB8
#undef ST
#undef STW
#undef W
}
#pragma fp_contract reset
#pragma cplusplus reset

extern void PaletteAnim_SetSpeed(void *);
void fn_1_21CC4(void *arg0) {
    PaletteAnim_SetSpeed(M2C_FIELD(arg0, void **, 0xE0));
}

#pragma scheduling off
/* Copies four numbers together, such as a rectangle. */
void Math_CopyVec4(f32* arg0, f32* arg1) {
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    a = arg1[0];
    b = arg1[1];
    c = arg1[2];
    d = arg1[3];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}
#pragma scheduling reset

#pragma dont_inline on
/* Moves the cursor to the pitcher before, going to the group above when needed. */
void PitcherRoleMenu_MoveUp(PitcherRoleMenu *self) {
    if (--self->unk41C4 < 0) {
        if (self->unk41BC == 0) {
            self->unk41BC = 7;
            self->unk41C4 = 0;
        } else {
            self->unk41BC--;
            if (NumberList_GetCount(((PitcherRoleMenu *)self)->obj40F8 + self->unk41BC * 0x18) != 0) {
                self->unk41C4 = NumberList_GetCount((u8 *)&((PitcherRoleMenu *)self)->vtable + self->unk41BC * 0x18 + OFFSET_OF(PitcherRoleMenu, obj40F8)) - 1;
            } else {
                self->unk41C4 = 0;
            }
        }
    }
}
#pragma dont_inline on
/* Moves the cursor to the next pitcher, going to the group below when needed. */
void PitcherRoleMenu_MoveDown(PitcherRoleMenu *self) {
    M2C_FIELD(self, u32 *, 0x41C4)++;
    if ((u32)self->unk41C4 >= NumberList_GetCount(((PitcherRoleMenu *)self)->obj40F8 + self->unk41BC * 0x18)) {
        self->unk41C4 = 0;
        self->unk41BC = (self->unk41BC + 1) % 8;
    }
}
#pragma dont_inline reset
/* Moves up the place where the picked pitcher will be put. */
void PitcherRoleMenu_MoveDropUp(PitcherRoleMenu *self) {
    if (--self->unk41C8 < 0) {
        if (self->unk41BC == 0) {
            self->unk41BC = 7;
            self->unk41C8 = 0;
        } else {
            self->unk41BC--;
            self->unk41C8 = NumberList_GetCount(((PitcherRoleMenu *)self)->obj40F8 + self->unk41BC * 0x18);
        }
    }
}

#pragma dont_inline on
/* Moves down the place where the picked pitcher will be put. */
void PitcherRoleMenu_MoveDropDown(PitcherRoleMenu *self) {
    M2C_FIELD(self, u32 *, 0x41C8)++;
    if ((u32)self->unk41C8 > NumberList_GetCount(((PitcherRoleMenu *)self)->obj40F8 + self->unk41BC * 0x18)) {
        self->unk41C8 = 0;
        self->unk41BC = (self->unk41BC + 1) % 8;
    }
}
#pragma dont_inline reset
typedef struct S223C8 {
    u8 p0[0x2BD0]; void *obj; u8 p2BD4[0x3BF8 - 0x2BD4]; void *a[80]; u16 id[64]; u8 p3DB8[0x40F8 - 0x3DB8];
    u8 tab[8][0x18]; s32 state; s32 cur; s32 x41C0; u32 x41C4;
} S223C8;
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma fp_contract off
class O21EFC { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec21EFC;
extern "C" {
void CursorFrame_SetStill(void *, s32);
s32 Node_IsVisible(void *);
}
typedef struct { u8 p[0x2938]; O21EFC *a[3]; } S21EFC;
#define I21(o) (*(s32 *)(self + (o)))
#define F21(o) (*(f32 *)(self + (o)))
#define A21(i) (((S21EFC *)self)->a[i])
#define REC21(i) (self + (i) * 0x18 + 0x40F8)
typedef struct { u8 p0[0x2A90]; f32 x0[3]; f32 y0[3]; f32 dx[3]; f32 dy[3]; } M21EFC;
/* Puts the cursor in its place, with arrows at the sides of a pitcher that is being moved. */
extern "C" void PitcherRoleMenu_DrawCursor(u8 *self) {
    s32 i;
    Vec21EFC v;
    Vec21EFC v2;
    Vec21EFC w;
    Vec21EFC w2;
    for (i = 0; i < 3; i++) {
        A21(i)->v10(0);
    }
    A21(I21(0x41B8))->v10(1);
    ((V206FC *)self)->vf110();
    if (I21(0x41B8) == 0) {
        f32 y = ((M21EFC *)self)->y0[I21(0x41B8)] + ((M21EFC *)self)->dy[I21(0x41B8)] * (f32)ListCursor_GetVisibleRow(((PitcherRoleMenu *)self)->obj2944);
        f32 x = ((M21EFC *)self)->x0[I21(0x41B8)] + ((M21EFC *)self)->dx[I21(0x41B8)] * (f32)ListCursor_GetVisibleColumn(((PitcherRoleMenu *)self)->obj2944);
        Pane_SetPosXY(A21(I21(0x41B8)), x, y);
    } else if (I21(0x41B8) == 1) {
        if ((u32)((PitcherRoleMenu *)self)->unk41C4 < (u32)((s32 (*)(void *))NumberList_GetCount)(REC21(I21(0x41BC)))) {
            s32 idx;
            CursorFrame_SetStill(A21(I21(0x41B8)), 0);
            idx = *(s32 *)((s32 (*)(void *, u32))NumberList_GetAt)(REC21(I21(0x41BC)), I21(0x41C4));
            Math_ClearVec4(&v);
            {
                Pane_GetWorldPos((f32 *)&w, ((void **)(((PitcherRoleMenu *)self)->obj3160))[idx]);
                ((void (*)(Vec21EFC *, Vec21EFC *))Math_CopyVec4_F118)(&v, &w);
            }
            Pane_SetPosXY(A21(I21(0x41B8)), v.x, v.y);
        } else {
            f32 base = Pane_GetY(((PitcherRoleMenu *)self)->obj2FF0);
            A21(1)->v10(0);
            A21(2)->v10(1);
            Pane_SetPosXY(A21(2), F21(0x3110) + F21(0x2A98), base + (F21(0x2AA4) + (F21(0x3114) + ((PitcherRoleMenu *)self)->unk3118[I21(0x41BC)]) - 3.0f));
        }
    } else if (I21(0x41B8) == 2) {
        f32 base;
        s32 idx;
        A21(1)->v10(1);
        CursorFrame_SetStill(A21(1), 1);
        base = Pane_GetY(((PitcherRoleMenu *)self)->obj2FF0);
        if (((s32 (*)(void *))NumberList_GetCount)(REC21(I21(0x41BC))) != 0) {
            Pane_SetPosXY(A21(I21(0x41B8)), F21(0x3110) + F21(0x32AC), base + (F21(0x32B0) + (F21(0x3114) + ((PitcherRoleMenu *)self)->unk3118[I21(0x41BC)]) + (f32)I21(0x41C8) * F21(0x32B8)));
        } else {
            Pane_SetPosXY(A21(I21(0x41B8)), F21(0x3110) + F21(0x2A98), base + (F21(0x2AA4) + (F21(0x3114) + ((PitcherRoleMenu *)self)->unk3118[I21(0x41BC)]) - 3.0f));
        }
        idx = *(s32 *)((s32 (*)(void *, u32))NumberList_GetAt)(REC21(I21(0x41C0)), I21(0x41C4));
        {
            Math_ClearVec4(&v2);
            {
                Pane_GetWorldPos((f32 *)&w2, ((void **)(((PitcherRoleMenu *)self)->obj3160))[idx]);
                ((void (*)(Vec21EFC *, Vec21EFC *))Math_CopyVec4_F118)(&v2, &w2);
            }
            Pane_SetPosXY(A21(1), v2.x, v2.y);
        }
    }
    if (Node_IsVisible(A21(2))) {
        f32 x = Pane_GetX(A21(2));
        f32 y = Pane_GetY(A21(2));
        Pane_SetPosXY(((PitcherRoleMenu *)self)->unk3B10, x - 35.0f, y - 12.0f);
        Pane_SetPosXY(((PitcherRoleMenu *)self)->unk3B14, 80.0f + x, y - 12.0f);
        (((O21EFC *)((PitcherRoleMenu *)self)->unk3B10))->v10(1);
        (((O21EFC *)((PitcherRoleMenu *)self)->unk3B14))->v10(1);
    } else {
        (((O21EFC *)((PitcherRoleMenu *)self)->unk3B10))->v10(0);
        (((O21EFC *)((PitcherRoleMenu *)self)->unk3B14))->v10(0);
    }
}
#pragma fp_contract reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset

/* Shows on the card the pitcher under the cursor. */
void PitcherRoleMenu_DrawCard(S223C8 *self) {
    extern void PlayerCard_SetInputLocked(void *, s32);
    extern s32 Condition_GetInjury(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern void PlayerCard_SetPlayer(void *, void *);
    extern void PlayerCard_SetInjury(void *, u8);
    extern void PlayerCard_SetFilled(void *, s32);
    extern s32 Contract_GetYearsWithTeam(void *);
    extern void PlayerSheet_ShowPlayer(void *, void *);
    extern void PlayerSheet_SetInjury(void *, u8);
    s32 v, k;
    if (self->state == 0) {
        PlayerCard_SetVisible(self->obj, 0);
        PlayerCard_SetInputLocked(self->obj, 1);
    } else if (self->state == 1) {
        PlayerCard_SetInputLocked(self->obj, 0);
        if (!NumberList_GetCount(self->tab[self->cur])) {
            PlayerCard_SetFilled(self->obj, 0);
        } else {
            k = *(s32 *)NumberList_GetAt(self->tab[self->cur], self->x41C4);
            v = 0;
            if (Match_IsLeagueMode() || Match_IsSeasonMode() || Match_IsLifeMode()) {
                if (Player_GetConditionData(self->id[k])) v = Condition_GetInjury();
            }
            if (Match_IsSeasonMode()) {
                u32 x = Contract_GetYearsWithTeam((void *)self->id[k]);
                SeasonPlayerCard_SetPlayer(self->obj, self->a[k]);
                PlayerCard_SetFilled(self->obj, 1);
                PlayerCard_SetVisible(self->obj, 1);
                PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(self), self->a[k], x);
            } else {
                PlayerCard_SetPlayer(self->obj, self->a[k]);
                PlayerCard_SetFilled(self->obj, 1);
                PlayerCard_SetVisible(self->obj, 1);
                PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->a[k]);
            }
            PlayerCard_SetInjury(self->obj, v);
            PlayerSheet_SetInjury(fn_1_E4E08(self), v);
        }
    }
}

/* Changes the help line of the pitcher role screen. */
void PitcherRoleMenu_SetHelp(PitcherRoleMenu *self, s32 arg1) {
    Picture_Load(((PitcherRoleMenu *)self)->obj2CE0, FILE_env_arrange_appoint_player, sortPictures2110C[arg1]);
    if ((u32)(arg1 - 0xB) <= 1) {
        self->unk2DE0 = 1;
    }
}

#pragma cplusplus on
/* Chooses the help line for the option or the group under the cursor. */
extern "C" void PitcherRoleMenu_DrawHelp(void *arg0) {
    s32 v;
    if (((PitcherRoleMenu *)arg0)->unk2DE0 != 0) {
        ((PitcherRoleMenu *)arg0)->unk2DE0 = 0;
    } else {
        v = ((PitcherRoleMenu *)arg0)->unk41B8;
        if (v == 0) {
            ((VObj130 *)arg0)->v130((int)ListCursor_GetIndex(((PitcherRoleMenu *)arg0)->obj2944));
        } else if (v == 1) {
            ((VObj130 *)arg0)->v130(((PitcherRoleMenu *)arg0)->unk41BC + 2);
        } else if (v == 2) {
            ((VObj130 *)arg0)->v130(10);
        }
    }
}
#pragma push
#pragma fp_contract off
class V226A4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(f32, f32);
};
typedef struct { u8 p[0x18]; } L226A4;
typedef struct {
    u8 p0[0x30d0]; V226A4 *h[8]; V226A4 *h2[8];
    f32 x, y; f32 f[8]; f32 x2; f32 y2[8];
    u8 p1[0x3160 - 0x315c]; V226A4 *k[40]; V226A4 *k2[40];
    u8 p2[0x32ac - 0x32a0]; f32 bx, by; f32 p3; f32 dy;
    u8 p4[0x3ba2 - 0x32bc]; s16 n;
    u8 p5[0x40f8 - 0x3ba4]; L226A4 l[8];
    u8 p6[0x41b8 - 0x41b8]; s32 mode; s32 sel; u8 p7[8]; s32 row;
} S226A4;
extern "C" s32 NumberList_GetCount(void *);
extern "C" s32 NumberList_GetAt(void *, u32);
/* Places the groups and the names, numbers the starters and leaves a gap where a pitcher will be put. */
extern "C" void PitcherRoleMenu_DrawGroups(S226A4 *self) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (i) self->h2[i]->v10(0);
        self->h[i]->v10(0);
    }
    f32 x = self->x;
    f32 y = self->y;
    for (i = 0; i < 8; i++) {
        if (i) Pane_SetPosXY(self->h2[i], x, y + self->f[i]);
        if (NumberList_GetCount(&self->l[i])) {
            self->h[i]->v3C(self->x2, self->y2[i]);
            Pane_SetPosXY(self->h[i], x, y + self->f[i]);
            self->h[i]->v10(1);
        } else {
            self->h2[i]->v10(1);
        }
    }
    for (i = 0; i < 8; i++) {
        for (u32 j = 0; j < NumberList_GetCount(&self->l[i]); j++) {
            s32 idx = *(s32 *)NumberList_GetAt(&self->l[i], j);
            Screen_AttachNode(self->k[idx], self->h[i]);
            Pane_SetPosXY(self->k[idx], self->bx, self->by + self->dy * (f32)(s32)j);
            if (self->mode == 2 && self->sel == i && self->row <= (s32)j) Pane_AddY(self->k[idx], 5.0f);
        }
    }
    for (i = 0; i < self->n; i++) {
        if ((u32)i < NumberList_GetCount(&self->l[0])) self->k2[i]->v10(1);
        else self->k2[i]->v10(0);
    }
}
#pragma fp_contract reset
#pragma pop
#pragma cplusplus on
extern "C" s32 NumberList_GetCount(void *);
struct VObj22930 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
/* Starts to slide the groups so that the cursor can be seen. */
extern "C" void PitcherRoleMenu_StartScroll(u8 *self) {
    f32 x;
    f32 d;
    f32 y;
    f32 lo;
    x = Pane_GetY(((PitcherRoleMenu *)self)->obj2FF0);
    lo = -(((PitcherRoleMenu *)self)->unk315C - (((PitcherRoleMenu *)self)->unk2FEC - ((PitcherRoleMenu *)self)->unk2FE4));
    d = 0.0f;
    if (((PitcherRoleMenu *)self)->unk41B8 != 0) {
        if (NumberList_GetCount(((PitcherRoleMenu *)self)->obj40F8 + ((PitcherRoleMenu *)self)->unk41BC * 0x18) != 0) {
            f32 cursor = Pane_GetY(*(void * *)((u8 *)&((PitcherRoleMenu *)self)->unk2938 + ((PitcherRoleMenu *)self)->unk41B8 * 4));
            y = cursor;
        } else {
            f32 empty = Pane_GetY(((PitcherRoleMenu *)self)->unk2940);
            y = empty;
        }
        f32 h = (s16)PlayerPlate_GetHeight();
        f32 top = ((PitcherRoleMenu *)self)->unk2FE4 + h;
        if (y < top && x <= 0.0f) {
            d = top - y;
            if (h + (x + d) > 0.0f) {
                d = -x;
            }
        }
        f32 r = ((PitcherRoleMenu *)self)->unk2FEC - h;
        f32 b = y + h;
        if (b > r && x > lo) {
            d = -(b - r);
            if (x + d - h < lo) {
                d = lo - x;
            }
        }
        if (d) {
            ((VObj22930 *)(((PitcherRoleMenu *)self)->obj3B20))->vf28();
            ((VObj22930 *)(self + OFFSET_OF(PitcherRoleMenu, obj3B20)))->vf10(8, 0.0f, d);
            ((VObj22930 *)(self + OFFSET_OF(PitcherRoleMenu, obj3B20)))->vf18((u8 *)&((PitcherRoleMenu *)self)->vtable + OFFSET_OF(PitcherRoleMenu, obj2FF0));
            ((PitcherRoleMenu *)self)->unk3BA0 = 1;
        }
    }
}
#pragma cplusplus reset

/* Draws the group of the cursor over the others. */
extern "C" void PitcherRoleMenu_SortNodes(Obj22B1C *arg0) {
    s32 i;
    for (i = 7; i > 0; --i) {
        Screen_AttachNode(arg0->items30F0[i], arg0->child);
    }
    for (i = 0; i < 8; ++i) {
        Screen_AttachNode(arg0->items30D0[i], arg0->child);
    }
    if (arg0->active != 0) {
        if (NumberList_GetCount(arg0->records[arg0->selected]) != 0) {
            Screen_AttachNode(arg0->items30D0[arg0->selected], arg0->child);
        } else {
            Screen_AttachNode(arg0->items30F0[arg0->selected], arg0->child);
        }
    }
}

#pragma cplusplus reset
#pragma fp_contract off
#pragma use_lmw_stmw off
typedef struct S22BF4 {
    u8 p0[0x3118]; f32 pos[9]; f32 w[8]; f32 total; u8 p3160[0x32B0 - 0x3160]; f32 base; f32 p32B4; f32 step; f32 gap; f32 pad;
    u8 p32C4[0x40F8 - 0x32C4]; u8 item[8][0x18];
} S22BF4;
/* Works out the place and height of each group from the pitchers in it. */
void PitcherRoleMenu_CalcGroupPlaces(S22BF4 *self) {
    f32 a, b, c, d, sum;
    f32 h, w;
    int i;
    a = self->base;
    b = self->step;
    c = self->gap;
    d = self->pad;
    sum = 0.0f;
    for (i = 0; i < 8; i++) {
        if (NumberList_GetCount(self->item[i])) {
            self->pos[i] = sum;
            w = 2.0f * a + b * (u32)NumberList_GetCount(self->item[i]);
            self->w[i] = w;
            h = w;
        } else {
            self->pos[i] = sum - c;
            self->w[i] = 0.0f;
            if (i < 7 && NumberList_GetCount(self->item[i + 1])) h = d - c;
            else h = d;
        }
        sum += h;
    }
    self->total = sum;
}
#pragma use_lmw_stmw reset
#pragma fp_contract reset

/* Takes a pitcher out of the order of the starters. */
void PitcherRoleMenu_RemoveStarter(void *arg0, s32 arg1) {
    s32 i;
    s32 found = 0;
    for (i = 0; i < ((PitcherRoleMenu *)arg0)->unk3BF4 - 1; i++) {
        if (arg1 == ((PitcherRoleMenu *)arg0)->unk3BA4[i]) {
            found = 1;
        }
        if (found) {
            ((PitcherRoleMenu *)arg0)->unk3BA4[i] = ((PitcherRoleMenu *)arg0)->unk3BA6[i];
        }
    }
    ((PitcherRoleMenu *)arg0)->unk3BF4 = ((PitcherRoleMenu *)arg0)->unk3BF4 - 1;
}
typedef struct S22DC8 { u8 p0[0x3BA4]; s16 a[40]; u8 n; } S22DC8;
/* Puts a pitcher in a place of the order of the starters. */
void PitcherRoleMenu_InsertStarter(S22DC8 *self, s32 idx, s16 v) {
    s32 i;
    for (i = self->n; i > idx; i--) self->a[i] = self->a[i - 1];
    self->a[i] = v;
    self->n++;
}
#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class V22F44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual u16 *vE4(); virtual u8 *vE8(); virtual s32 vEC(); virtual s32 vF0(u8 *);
    virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual u8 *v100(); virtual u8 *v104(); virtual void v108(); virtual void v10C(); virtual void v110();
    virtual s32 v114(s32); virtual void *v118(s32);
};
typedef struct { u8 p[0x14]; } Str22F44;
typedef struct { u8 p[0x18]; } L22F44;
typedef struct {
    u8 p0[0x3ba2]; s16 n; u16 ids[40]; u8 cnt;
    u8 p1[0x3bf8 - 0x3bf5]; u8 *rec[40]; s32 idx[40]; u16 id[40];
      Str22F44 names[40];
    u16 last[40]; L22F44 l[8];
} S22F44;
extern "C" void NumberList_ClearLinks(void *);
extern "C" void NumberList_AddLink(void *, void *);
extern "C" s32 NumberList_GetCount(void *);
extern "C" void Traits_Destroy(void *, s32);
extern "C" u32 Traits_GetPitcherRole(void *);
/* Reads again the roles and the order of the starters from the team. */
extern "C" void PitcherRoleMenu_LoadRoles(V22F44 *obj) {
    S22F44 *self = (S22F44 *)obj;
    s32 count;
    L22F44 *p;
    s32 a;
    s32 i;
    u8 *rec;
    u16 *ids;
    s32 n;
    rec = obj->vE8();
    ids = obj->vE4();
    count = obj->vEC();
    n = 0;
    for (i = 0; i < count; rec += 0xe4, i++) {
        u16 id = 0;
        if (ids) id = ids[i];
        if (obj->vF0(rec)) {
            Str22F44 s;
            self->rec[n] = rec;
            self->idx[n] = i;
            self->id[n] = id;
            Traits_CopyFromPlayer(&s, self->rec[n]);
            Traits_Assign((s32)&self->names[n], &s);
            n++;
            Traits_Destroy(&s, -1);
        }
    }
    self->n = n;
    for (s32 j = 0; j < 8; j++) NumberList_ClearLinks(&self->l[j]);
    u8 *list = obj->v100();
    self->cnt = *obj->v104();
    for (i = 0; i < self->cnt; i++) {
        Str22F44 t;
        self->ids[i] = list[i];
        s32 k = list[i];
        Traits_CopyFromPlayer(&t, obj->v118(k));
        if (Traits_GetPitcherRole(&t)) {
            ((void (*)(void *, s32))Traits_SetPitcherRole)(&t, 0);
            Traits_Assign((s32)&self->names[obj->v114(k)], &t);
        }
        s32 m = obj->v114(list[i]);
        NumberList_AddLink(&self->l[0], &m);
        Traits_Destroy(&t, -1);
    }
    for (a = 0; a < self->n; a++) {
        s32 r = Traits_GetPitcherRole(&self->names[a]);
        if (r) {
            s32 m = a;
            p = &self->l[r];
            NumberList_AddLink(p, &m);
            self->last[a] = NumberList_GetCount(p) - 1;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma cplusplus on
extern "C" void Player_SetTraits(void *, void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Traits_Copy(void *, void *);
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma opt_dead_assignments off
class V231DC { public:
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
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual u8 *vfE8();
    virtual s32 vfEC();
    virtual void vfF0();
    virtual s32 vfF4(void *);
    virtual void vfF8();
    virtual void vfFC();
    virtual u8 *vf100();
    virtual u8 *vf104();
};
struct T231DC { u8 b[0x14]; };
struct S231DC { u8 p0[0x3BA2]; s16 n; s16 a[40]; u8 count; u8 p3BF5[3]; void *names[100]; T231DC tags[40]; };
extern "C" u8 Player_GetPitcherRole(void *);
extern "C" void Player_SetPitcherRole(void *, void *);
/* Gives a player position 6 unless he keeps his place; answers whether he was changed. */
static inline s32 change231DC(u8 *player, BOOL keep) {
    if (keep) {
        return 0;
    }
    Player_SetPitcherRole(player, (void *)6);
    return 1;
}
/* Writes the roles and the rotation in the team, leaving only one closer. */
extern "C" void PitcherRoleMenu_KeepRoles(S231DC *self) {
    s32 j;
    u8 *p;
    T231DC *tag = self->tags;
    s32 n;
    s32 m;
    BOOL k = 0;
    u8 *q;
    s32 count;
    V231DC *o = (V231DC *)((u8 *)self);
    T231DC t;
    for (; k < self->n; ++tag, ++k) {
        Traits_Copy(&t, tag);
        Player_SetTraits(self->names[k], &t);
        Traits_Destroy(&t, -1);
    }
    u8 *a = o->vf100();
    u8 *b = o->vf104();
    for (j = 0; j < ((u8 *)self)[0x3BF4]; ++j) {
        a[j] = self->a[j];
    }
    b[0] = ((u8 *)self)[0x3BF4];
    q = o->vfE8();
    n = o->vfEC();
    count = 0;
    p = q;
    u16 last = 0;
    for (m = last; m < n; m += 1) {
        if (p && o->vfF4(p) && Player_GetPitcherRole(p) == 7) {
            if (fn_1_16EA4(p) == 1) {
                last = m;
            }
            count++;
        }
        p += 0xE4;
    }
    if (count > 1) {
        for (k = 0; k < n; q += 0xE4, ++k) {
            if (q && o->vfF4(q) && Player_GetPitcherRole(q) == 7) {
                if (fn_1_16EA4(q) != 1) {
                    Player_SetPitcherRole(q, (void *)6);
                } else {
                    change231DC(q, last == k);
                }
            }
        }
    }
}
#pragma opt_dead_assignments reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

u32 Traits_GetPitcherRole(void *);
/* Tells the usual job of a pitcher: starter, reliever, closer and so on. */
u8 Player_GetPitcherRole(void *arg0) {
    return Traits_GetPitcherRole((char *)arg0 + 0x7C);
}

void Player_SetPitcherRole(void *arg0, void *arg1);
/* Sets the usual job of a pitcher: starter, reliever, closer and so on. */
void Player_SetPitcherRole(void *arg0, void *arg1) {
    Traits_SetPitcherRole((void *)(((char *)arg0 + 0x7C)), arg1);
}
#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
class V23420 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8();
    virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110();
    virtual s32 v114(s32);
};
extern "C" void NumberList_ClearLinks(void *);
extern "C" void NumberList_AddLink(void *, void *);
extern "C" s32 NumberList_GetCount(void *);
extern "C" s32 NumberList_GetAt(void *, u32);
extern "C" void PitcherRoleMenu_RemoveStarter(void *, s32);
extern "C" u32 Traits_GetPitcherRole(void *);
/* Puts the picked pitcher in the role and place chosen, and orders the groups again. */
extern "C" void PitcherRoleMenu_DropPitcher(S23420 *self) {
    s32 cur;
    s32 r;
    s32 v;
    cur = *(s32 *)NumberList_GetAt(&self->l[self->mode], self->cur);
    v = self->idx[cur];
    if (self->mode == 0) {
        PitcherRoleMenu_RemoveStarter(self, v);
        if (self->sel == 0) {
            if (self->row <= self->cur) ((void (*)(void *, s32, s32))PitcherRoleMenu_InsertStarter)(self, self->row, v);
            else ((void (*)(void *, s32, s32))PitcherRoleMenu_InsertStarter)(self, self->row - 1, v);
        }
    } else {
        if (self->sel == 0) ((void (*)(void *, s32, s32))PitcherRoleMenu_InsertStarter)(self, self->row, v);
    }
    if (self->mode != 0) {
        r = self->last[cur];
        for (v = 0; (u32)v < NumberList_GetCount(&self->l[self->mode]); v++) {
            s32 k = *(s32 *)NumberList_GetAt(&self->l[self->mode], v);
            if (r < self->last[k]) self->last[k]--;
        }
    }
    ((void (*)(void *, s32))Traits_SetPitcherRole)(&self->names[cur], self->sel);
    if (self->sel != 0) {
        s16 row = self->row;
        if (self->sel == self->mode && self->row > self->cur) row--;
        for (v = 0; (u32)v < NumberList_GetCount(&self->l[self->sel]); v++) {
            s32 k = *(s32 *)NumberList_GetAt(&self->l[self->sel], v);
            if (row <= self->last[k]) self->last[k]++;
        }
        self->last[cur] = row;
    }
    for (v = 0; v < 8; v++) NumberList_ClearLinks(&self->l[v]);
    for (v = 0; v < self->cnt; v++) {
        s32 m = ((V23420 *)self)->v114(self->ids[v]);
        NumberList_AddLink(&self->l[0], &m);
    }
    s32 pos = 0;
    s32 found;
    do {
        found = 0;
        for (v = 0; v < self->n; v++) {
            if (pos == self->last[v]) {
                s32 r2 = Traits_GetPitcherRole(&self->names[v]);
                if (r2) {
                    s32 m2 = v;
                    NumberList_AddLink(&self->l[r2], &m2);
                    found = 1;
                }
            }
        }
        pos++;
    } while (found);
    self->flag = 1;
    ((V23420 *)self->sub)->v10(!self->flag);
}
#pragma use_lmw_stmw reset
#pragma pop

/* Gives the forty players of the edited team. */
u8 *PitcherRoleMenu_GetPlayers(void) {
    return (u8 *)Arrange_GetEditedSlot() + 0x7C;
}

/* Tells how many players are looked at: forty. */
s32 PitcherRoleMenu_GetPlayerCount(void) { return 0x28; }

#pragma cplusplus on
extern "C" void *PlayerNumberList_Create(void *);
extern "C" void *PlayerNumberList_Destroy(void *, int);
extern "C" int PlayerNumberList_GetCount(int *);
extern "C" s32 PlayerNumberList_GetAt(void *, s32);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Lets the game choose the rotation and makes those pitchers starters. */
extern "C" void PitcherRoleMenu_ResetRoles(VObj2373C *obj) {
    u8 list[0x60];
    u8 name[0x14];
    u8 copy[0x14];
    u8 *records = obj->records();
    u8 team = obj->team();
    u8 *ids;
    u8 *count;
    s32 i;

    PlayerNumberList_Create(list);
    Roster_ListStarters(records, team, list);
    ids = obj->ids();
    count = obj->count();
    *count = PlayerNumberList_GetCount((int *)list);
    for (i = 0; i < *count; i++) {
        u8 id = *(u8 *)PlayerNumberList_GetAt(list, i);
        u8 *record;
        ids[i] = id;
        record = records + id * 0xE4;
        Traits_CopyFromPlayer(name, record);
        Traits_SetPitcherRole((void *)name, 0);
        Traits_Copy(copy, name);
        Player_SetTraits(record, copy);
        Traits_Destroy(copy, -1);
        Traits_Destroy(name, -1);
    }
    PlayerNumberList_Destroy(list, -1);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

extern void *lbl_1_data_2870[];
void *PlayerNumberList_Init(void *);
/* Prepares an empty list of player numbers. */
void *PlayerNumberList_Create(void *arg0) {
    ((PlayerNumberList *)arg0)->unk5C = (u32)((u8 *)lbl_1_data_2870);
    PlayerNumberList_Init(arg0);
    return arg0;
}

void *PlayerNumberList_DestroyBase(void *, int);
/* Frees a list of player numbers. */
void *PlayerNumberList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerNumberList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int PlayerNumberList_ReadCount(int *arg0);
/* Tells how many player numbers a list has. */
int PlayerNumberList_GetCount(int *arg0) {
    return PlayerNumberList_ReadCount(arg0);
}

/* Gives one player number of the list. */
s32 PlayerNumberList_GetAt(void *arg0, s32 arg1) { return PlayerNumberList_GetByte(arg0, arg1); }

/* Gives the order of the starters kept in the edited team. */
void *PitcherRoleMenu_GetRotation(void) {
    return (char *)Arrange_GetEditedSlot() + 0x241C;
}

/* Gives the place where the team keeps how many starters it has. */
void *PitcherRoleMenu_GetRotationCount(void) {
    return (char *)Arrange_GetEditedSlot() + 0x2444;
}

/* Gives the pitcher with a given number in the team. */
s32 PitcherRoleMenu_FindPlayer(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    s32 i;
    for (i = 0; i < ((PitcherRoleMenu *)arg0)->unk3BA2; i++) {
        if (arg1 == p[0x3C98 / 4]) {
            return *(s32 *)&((PitcherRoleMenu *)arg0)->unk3BF8[i];
        }
        p++;
    }
    return 0;
}

extern void *lbl_1_data_2A00[];
int Player_IsUsed(void *);
u8 Player_GetMainPosition(void *);
void PlayerNumberList_InitBlock(void *);

#pragma optimize_for_size on
/* Tells which row of the screen a player of the team has. */
s32 PitcherRoleMenu_FindRow(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    s32 i;
    for (i = 0; i < ((PitcherRoleMenu *)arg0)->unk3BA2; i++) {
        if (arg1 == p[0x3C98 / 4]) {
            return i;
        }
        p++;
    }
    return -1;
}
#pragma optimize_for_size reset

/* Tells whether a player goes on the screen: a pitcher of the major league squad. */
s32 PitcherRoleMenu_IsPlayerListed(void *arg0, void *arg1) {
    if (Player_IsUsed(arg1) == 0) {
        return 0;
    }
    if (fn_1_16EA4(arg1) != 1) {
        return 0;
    }
    return Player_GetMainPosition(arg1) == 1;
}

/* Tells whether there is a player and he is a pitcher. */
s32 PitcherRoleMenu_IsPitcher(void *arg0, void *arg1) {
    if (Player_IsUsed(arg1) == 0) {
        return 0;
    }
    return Player_GetMainPosition(arg1) == 1;
}

/* Prepares the first block of a list of player numbers. */
void *PlayerNumberList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_2A00);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PlayerNumberList_InitBlock(((PlayerNumberList *)arg0)->obj10);
    return arg0;
}

int PlayerNumberList_Clear(PlayerNumberList *);
void *PlayerNumberList_DestroyBlock(void *, s32);
/* Empties a list of player numbers and frees it. */
void *PlayerNumberList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((PlayerNumberList *)arg0)->vtable = ((u8 *)lbl_1_data_2A00);
        PlayerNumberList_Clear(arg0);
        *(int *)(((char *)((PlayerNumberList *)arg0)->unk18) + 4) = 0;
        *(int *)&((PlayerNumberList *)arg0)->unk18 = 0;
        PlayerNumberList_DestroyBlock(((PlayerNumberList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Gives the place of one player number of the list. */
s32 PlayerNumberList_GetByte(void *arg0, s32 arg1) {
    return (s32)PlayerNumberList_FindByte(arg0, arg1);
}

/* Reads how many player numbers a list has. */
int PlayerNumberList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties a list of player numbers. */
extern "C" int PlayerNumberList_Clear(PlayerNumberList *self) {
    VObj08 *p;
    *(s32 *)(((char *)((PlayerNumberList *)self)->unk18) + 4) = 0;
    *(s32 *)&((PlayerNumberList *)self)->unk18 = 0;
    p = ((VObj08 *)((PlayerNumberList *)self)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    self->unk18 = ((PlayerNumberList *)self)->obj10;
    self->unk14 = ((PlayerNumberList *)self)->obj10;
    self->unk4 = 0;
    self->unk8 = 1;
    self->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Gives the link before one of a list of numbers. */
int NumberList_GetPrevLink(int* arg0) { return arg0[1]; }

/* Gives the link after one of a list of numbers. */
s32 NumberList_GetNextLink(void *arg0) {
    return ((s32)((NumberList *)arg0)->unk8);
}

/* Gives what a link of a list of numbers keeps. */
void *NumberList_GetLinkValue(void *arg0) {
    return (u8 *)&((NumberList *)arg0)->unkC;
}

/* Destroys a link of a list of numbers. */
void *NumberList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares a block of a list of player numbers. */
void PlayerNumberList_InitBlock(void *arg0) {
    PlayerNumberList *self = (PlayerNumberList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_2A0C);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
}

#pragma cplusplus on
/* Frees a block of a list of player numbers and the ones after it. */
extern "C" void *PlayerNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = ((VObj08 *)((PlayerNumberList *)arg0)->unk4);
        ((PlayerNumberList *)arg0)->vtable = ((u32 *)lbl_1_data_2A0C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 * *)&((PlayerNumberList *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Finds in which block one player number is. */
void *PlayerNumberList_FindByte(void *arg0, s32 a1) {
    u32 arg1 = a1;
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(PlayerNumberList, obj10);
    u32 i;
    for (i = 0; i < count; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + index + 12;
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_2870[4] = { 0, 0, (void *)PlayerNumberList_Destroy, 0 };
void *lbl_1_data_2880[80] = {
    0, 0, (void *)PitcherRoleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitcherRoleMenu_Release, (void *)PitcherRoleMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PitcherRoleMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PitcherRoleMenu_Build, (void *)Screen_UpdateEnter, (void *)PitcherRoleMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PitcherRoleMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)PitcherRoleMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)PitcherRoleMenu_BuildParts, (void *)PitcherRoleMenu_DrawCursor,
    (void *)fn_1_205E4, (void *)PitcherRoleMenu_GetPlayers, (void *)PitcherRoleMenu_GetPlayerCount,
    (void *)PitcherRoleMenu_IsPlayerListed, (void *)PitcherRoleMenu_IsPitcher, (void *)PitcherRoleMenu_LoadRoles,
    (void *)PitcherRoleMenu_ResetRoles, (void *)PitcherRoleMenu_GetRotation,
    (void *)PitcherRoleMenu_GetRotationCount, (void *)PitcherRoleMenu_CalcGroupPlaces,
    (void *)PitcherRoleMenu_SortNodes, (void *)PitcherRoleMenu_DrawGroups, (void *)PitcherRoleMenu_FindRow,
    (void *)PitcherRoleMenu_FindPlayer, (void *)PitcherRoleMenu_MoveUp, (void *)PitcherRoleMenu_MoveDown,
    (void *)PitcherRoleMenu_MoveDropUp, (void *)PitcherRoleMenu_MoveDropDown, (void *)PitcherRoleMenu_StartScroll,
    (void *)PitcherRoleMenu_SetHelp, (void *)PitcherRoleMenu_DrawHelp, (void *)PitcherRoleMenu_DrawCard,
    (void *)PitcherRoleMenu_KeepRoles
};
void *lbl_1_data_29C0[4] = { 0, 0, (void *)NumberList_Destroy, 0 };
void *lbl_1_data_29D0[6] = {
    0, 0, (void *)NumberList_DestroyEnd, (void *)NumberList_GetPrevLink, (void *)NumberList_GetNextLink,
    (void *)NumberList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_29E8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_2A00[3] = { 0, 0, (void *)PlayerNumberList_DestroyBase };
void *lbl_1_data_2A0C[3] = { 0, 0, (void *)PlayerNumberList_DestroyBlock };
s32 s_levels_24ABC[4] = { 0x40031F4C, 0x40031F04, 0x40031FDC, 0x40031F94 };
s32 s_answers_24ABC[4] = { 0x40032024, 0x400320B4, 0x4003206C, 0 };
