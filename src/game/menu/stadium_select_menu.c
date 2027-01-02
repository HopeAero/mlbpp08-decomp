/* StadiumSelectMenu, MatchOptions and SaveScreen. Code from 0x75CF34 to 0x75E9FC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/match/game_state.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/recorded_camera.h"
#include "engine/file/file_data.h"
#include "engine/gfx/random.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/menu/exhibition_options_menu.h"
#include "game/menu/main_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/stadium_select_menu.h"
#include "game/profile/profile_record.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/text_picture.h"
#include "game/menu/fielder_menu.h"
#include "engine/2d/picture.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/profile/profile_table.h"
#include "game/ui/number_text.h"
extern void Screen_SetState(void *, s32);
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
struct VObjC4 : VObjC0 {
    virtual s32 vfC4();
};
#pragma cplusplus reset
extern void fn_1_DA8C8(void);

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

#pragma cplusplus on
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern u8 *gMatch;
extern u8 *gGameState;
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
void* Scene_GetManager(void);
extern s32 Scene_AreFilesLoaded(void*);
extern void Scene_AddFile(void *, s32);
extern s32 Scene_IsFileLoaded(void *, u32);
extern void StadiumPicture_Show(void *, s32, s32);
extern u32 lbl_1_data_169358[38];
void Scene_SetFiles(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_SetState(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ Txt758954 f33D0[8];
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ Txt758954 f5AA0[10];
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
#pragma cplusplus on
/* The base screen: vfC0 switches to another state. */
#pragma cplusplus reset
/* One side's (away/home) widgets back to empty. */
static inline void Obj758954_ClearSide(Obj758954 *self, u32 i) {
    s32 j;
    self->f294C[i] = 0;
    ListCursor_SetOrientation(&self->slot[i], 0);
    fn_1_8216C(&self->slot[i], 0);
    {
        Slot758954 *slot = &self->slot[i];
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
    }
    ListCursor_SetColumns(&self->slot[i], 6);
    ListCursor_SetVisibleColumns(&self->slot[i], 1);
    ListCursor_SetVisibleRows(&self->slot[i], 4);
    ListCursor_SetIndex(&self->slot[i], 0);
    self->f2A30[i] = 0;
    self->f2A32[i] = 0;
    self->f2A40[i] = 0.0f;
    self->f2A48[i] = 0.0f;
    self->f2A54[i] = 0.0f;
    self->f2A5C[i] = 0.0f;
    self->f3BD0[i] = 0;
    self->f3DE0[i] = 0;
    self->f3FF0[i] = 0;
    self->f3FF8[i] = 0;
    self->f4580[i] = 0;
    self->f4E10[i] = 0;
    self->f4E18[i] = 0;
    self->f64A0[i] = 0;
    self->f6738[i] = 0;
    self->f6740[i] = 0;
    for (j = 0; j < 5; j++) {
        self->f5020[i][j] = 0;
        self->f5048[i][j] = 0;
        self->f5A70[i][j] = 0;
    }
    self->f6960[i] = 0;
}
#pragma cplusplus on
/* One side's (away/home) kind and slot from the match setup. */
static inline void Obj758954_SetupSide(Obj758954 *self, u32 i) {
    self->f2A32[i] = 0;
    self->f2A30[i] = 0;
    if (((GameState *)gGameState)->optionPresets[i] < 4) {
        self->f294C[i] = ((GameState *)gGameState)->optionPresets[i];
    } else {
        self->f294C[i] = 1;
    }
    if ((void *)ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed((void *)ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot((void *)ProfileTable_GetSideRecord(i));
            ListCursor_SetIndex(&self->slot[i], kind);
        } else {
            self->f2A34[i] = 0xFF;
            ListCursor_SetIndex(&self->slot[i], 5);
        }
    } else {
        self->f2A34[i] = 0xFF;
        ListCursor_SetIndex(&self->slot[i], 5);
    }
}
#pragma cplusplus reset
extern void *memset(void *, int, u32);

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
extern "C" void *SlideGroup_Create(void *);
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

void Screen_Update(void *);

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

static u32 s_75AEF4_name0[4];
static u32 s_75AEF4_name10[6];
static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static s32 s_75AEF4_tabPosAlt[3];
static s32 s_75AEF4_tabPos[4];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_frame[2];
static s32 s_75AEF4_icon[5];
static s32 s_75AEF4_cursorAlt[3];
static s32 s_75AEF4_cursor[4];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
static u16 s_75AEF4_empty[3];
extern s32 Screen_GetLayer(void *obj, s32);
extern void Screen_AddHelpButton(void *obj, s32, s32);
extern void *Label_Add(void *, s32, u16);
#pragma cplusplus on
#pragma fp_contract off

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus  on
typedef struct S75CF34 { u8 a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y; void operator=(const S75CF34 &z) { a=z.a;b=z.b;c=z.c;d=z.d;e=z.e;f=z.f;g=z.g;h=z.h;i=z.i;j=z.j;k=z.k;l=z.l;m=z.m;n=z.n;o=z.o;p=z.p;q=z.q;r=z.r;s=z.s;t=z.t;u=z.u;v=z.v;w=z.w;x=z.x;y=z.y; } } S75CF34;
extern u32 lbl_1_bss_259C0[];
void *memset(void *, int, unsigned long);
extern "C" void *MatchOptions_PackCustom(void) {
    s32 i;
    memset(((S75CF34 *)lbl_1_bss_259C0), 0, 0x50);
    for (i = 0; i < 2; i++) {
        ((S75CF34 *)lbl_1_bss_259C0)[i] = *(S75CF34 *)Match_GetCustomOptions(i);
    }
    ((S75CF34 *)lbl_1_bss_259C0)[2] = *(S75CF34 *)Match_GetCpuCustomOptions();
    return ((S75CF34 *)lbl_1_bss_259C0);
}
#pragma cplusplus reset

#pragma opt_lifetimes off

void SaveScreen_ResetMatchOptions(void) {
    s32 i;
    void *v;
    MatchOptions_InitForMatch();
    for (i = 0; i < 2; i++) {
        v = Match_GetCustomOptions(i);
        MatchOptions_ResetDefaults(v, i);
        MatchOptions_ApplyPreset(v, i, 1, 1);
        Match_SetOptionsAtStart(i, v);
    }
    v = Match_GetCpuCustomOptions();
    MatchOptions_ResetDefaults(v, 1);
    MatchOptions_ApplyPreset(v, 1, 0, 1);
}
#pragma opt_lifetimes reset
extern const s32 lbl_1_rodata_4D448[];
void *StadiumSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x3090);
    if (p != 0) {
        p = StadiumSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
typedef struct { u8 pad0[0x2938]; s32 x2938; s32 x293c; u8 x2940; u8 flags[0x2968-0x2941]; s32 count; s32 list[38]; s32 x2a04; s16 x2a08, x2a0a; s32 x2a0c, x2a10; f32 x2a14; s32 x2a18, x2a1c, x2a20; u8 p3[0x2a30-0x2a24]; u8 m2a30[0x110]; u8 m2b40[0x100]; s32 x2c40; u8 p4[0x2d50-0x2c44]; s32 x2d50[5]; u8 p5[0x2f60-0x2d64]; u8 m2f60[0x108]; u8 x3068; } S75D23C;
extern void *lbl_1_data_169668[];
extern void MenuScreen_Refresh(void *);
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
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void *);
const s32 lbl_1_rodata_4D448[3] = { FILE_env_font2, FILE_env_stadium_menu, 0 };

/* 0x3090 bytes */
typedef struct StadiumSelectMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ u8 unk2940;
    /* 2941 */ u8 pad2941[0x1];
    /* 2942 */ u8 unk2942[0xD6];
    /* 2A18 */ void *unk2A18;
    /* 2A1C */ void *unk2A1C;
    /* 2A20 */ void *unk2A20;
    /* 2A24 */ u8 pad2A24[0x8];
    /* 2A2C */ void *unk2A2C;
    /* 2A30 */ Picture picture2A30;
    /* 2B24 */ u8 pad2B24[0xC];
    /* 2B30 */ void *unk2B30;
    /* 2B34 */ void *unk2B34;
    /* 2B38 */ u8 pad2B38[0x8];
    /* 2B40 */ Picture picture2B40;
    /* 2C34 */ u8 pad2C34[0xC];
    /* 2C40 */ void *unk2C40;
    /* 2C44 */ u8 pad2C44[0xC];
    /* 2C50 */ Picture picture2C50;
    /* 2D44 */ u8 pad2D44[0xC];
    /* 2D50 */ void *unk2D50;
    /* 2D54 */ void *unk2D54;
    /* 2D58 */ void *unk2D58;
    /* 2D5C */ void *unk2D5C;
    /* 2D60 */ void *unk2D60;
    /* 2D64 */ u8 pad2D64[0xC];
    /* 2D70 */ Picture picture2D70;
    /* 2E64 */ u8 pad2E64[0xC];
    /* 2E70 */ Pane pane;
    /* 2F4C */ u8 pad2F4C[0x4];
    /* 2F50 */ void *unk2F50;
    /* 2F54 */ u8 pad2F54[0xC];
    /* 2F60 */ Picture picture2F60;
    /* 3054 */ u8 pad3054[0xC];
    /* 3060 */ void *unk3060;
    /* 3064 */ void *unk3064;
    /* 3068 */ u8 unk3068;
    /* 306C */ SlideGroup slides;
    /* 3088 */ u8 pad3088[0x8];
} StadiumSelectMenu;

void *StadiumSelectMenu_Create(void *s_) {
    void StadiumSelectMenu_GetListedTeam(void);
    s32 Team_GetHomeStadium(s32);
    s32 n;
    s32 i;
    s32 j;
    S75D23C *o = (S75D23C *)s_;
    MenuScreen_Create(o);
    *(void **)o = lbl_1_data_169668;
    o->x2938 = 0;
    o->x293c = -1;
    o->x2940 = 0;
    o->count = 0x24;
    o->x2a04 = 0;
    o->x2a08 = 0;
    o->x2a0a = 0;
    o->x2a0c = 0;
    o->x2a10 = 0;
    o->x2a14 = 0.5f;
    o->x2a18 = 0;
    o->x2a1c = 0;
    o->x2a20 = 0;
    ((void (*)(void *))Picture_Create)(&((StadiumSelectMenu *)o)->picture2A30);
    ((void (*)(void *))Picture_Create)(&((StadiumSelectMenu *)o)->picture2B40);
    o->x2c40 = 0;
    ((void (*)(void *))Picture_Create)(&((StadiumSelectMenu *)o)->picture2C50);
    ((void (*)(void *))Picture_Create)(&((StadiumSelectMenu *)o)->picture2D70);
    Pane_Create(&((StadiumSelectMenu *)o)->pane);
    ((void (*)(void *))Picture_Create)(&((StadiumSelectMenu *)o)->picture2F60);
    o->x3068 = 0;
    SlideGroup_Create(&((StadiumSelectMenu *)o)->slides);
    for (i = 0; i < 38; i++) {
        o->flags[i] = 0;
        o->list[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        o->x2d50[i] = 0;
    }
    n = 0;
    for (i = 0; i < 0x1e; i++, n++) {
        *(s32 *)((u32)o + n * 4 + OFFSET_OF(StadiumSelectMenu, unk2942[42])) = ((s32 (*)(s32))Team_GetHomeStadium)(((s32 (*)(void *, s32))StadiumSelectMenu_GetListedTeam)(o, i));
    }
    if (Save_IsUnlocked(0x2e) != 0 || (s32)gGameState[0x1f] == 0x1f) {
        o->list[n] = 0x1f;
        n++;
    }
    if (Save_IsUnlocked(0x2f) != 0 || (s32)gGameState[0x1f] == 0x20) {
        o->list[n] = 0x20;
        n++;
    }
    if (Save_IsUnlocked(0x30) != 0 || (s32)gGameState[0x1f] == 0x21) {
        o->list[n] = 0x21;
        n++;
    }
    if (Save_IsUnlocked(0x31) != 0 || (s32)gGameState[0x1f] == 0x22) {
        o->list[n] = 0x22;
        n++;
    }
    if (Save_IsUnlocked(0x32) != 0 || (s32)gGameState[0x1f] == 0x23) {
        o->list[n] = 0x23;
        n++;
    }
    if (Save_IsUnlocked(0x33) != 0 || (s32)gGameState[0x1f] == 0x24) {
        o->list[n] = 0x24;
        n++;
    }
    if (Save_IsUnlocked(0x34) != 0 || (s32)gGameState[0x1f] == 0x25) {
        o->list[n] = 0x25;
        n++;
    }
    o->count = n;
    o->x2938 = o->list[0];
    for (j = 0; j < o->count; j++) {
        if (*(s32 *)((u32)o + j * 4 + OFFSET_OF(StadiumSelectMenu, unk2942[42])) == ((s32 (*)())Match_GetStadium)()) {
            o->x2938 = j;
        }
    }
    return o;
}

void StadiumSelectMenu_GetListedTeam(void) {
    extern void TeamList_GetTeam(s32);
    TeamList_GetTeam(0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *StadiumSelectMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_169668[];
    u32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VDelObj75CB *obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2A2C);
        *(void **)self = lbl_1_data_169668;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2A2C = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2A18);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2A18 = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2A1C);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2A1C = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2A20);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2A20 = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2B30);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2B30 = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2B34);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2B34 = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2C40);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2C40 = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            obj = *(VDelObj75CB **)(self + off + OFFSET_OF(StadiumSelectMenu, unk2D50));
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VDelObj75CB **)(self + (s32)off + OFFSET_OF(StadiumSelectMenu, unk2D50)) = 0;
            }
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk2F50);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk2F50 = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk3060);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk3060 = 0;
        }
        obj = ((VDelObj75CB *)((StadiumSelectMenu *)self)->unk3064);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((StadiumSelectMenu *)self)->unk3064 = 0;
        }
        SlideGroup_Destroy(&((StadiumSelectMenu *)self)->slides, -1);
        Picture_Destroy(&((StadiumSelectMenu *)self)->picture2F60, -1);
        Pane_Destroy(&((StadiumSelectMenu *)self)->pane, -1);
        Picture_Destroy(&((StadiumSelectMenu *)self)->picture2D70, -1);
        Picture_Destroy(&((StadiumSelectMenu *)self)->picture2C50, -1);
        Picture_Destroy(&((StadiumSelectMenu *)self)->picture2B40, -1);
        Picture_Destroy(&((StadiumSelectMenu *)self)->picture2A30, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void StadiumSelectMenu_LoadFiles(u8 *arg0) {
    extern void StadiumSelectMenu_ShowStadium(void *, s32, s32);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_4D448), 1);
    StadiumSelectMenu_ShowStadium(arg0, ((s32 *)(((StadiumSelectMenu *)arg0)->unk2942 + 42))[((StadiumSelectMenu *)arg0)->unk2938], 1);
    Screen_SetState(arg0, 2);
}

void StadiumSelectMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    void StadiumSelectMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    StadiumSelectMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma function_align 4
typedef struct O75D934 { u8 pad0[0x2938]; s32 sel; s32 cur293c; u8 p2940[2]; u8 loaded[0x2968 - 0x2942]; s32 count; s32 tbl[38]; s32 n2a04; s16 t2a08; s16 t2a0a; u8 p2a0c[0x2a24 - 0x2a0c]; void *p2a24; void *p2a28; } O75D934;
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" void StadiumSelectMenu_ShowStadium(void *, s32, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 fn_1_79E94(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" s32 Stadium_GetDimensionKind(s32);
extern "C" u16 Stadium_GetLeftFieldDistance(s32, s32);
extern "C" u16 Stadium_GetLeftCenterDistance(s32, s32);
extern "C" u16 Stadium_GetCenterFieldDistance(s32, s32);
extern "C" u16 Stadium_GetRightCenterDistance(s32, s32);
extern "C" u16 Stadium_GetRightFieldDistance(s32, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_AddFile(void *, s32);
extern "C" s32 Scene_AreFilesLoaded(void *);
extern "C" s32 Scene_IsFileLoaded(void *, u32);

u32 lbl_1_data_169358[38] = {0x0, FILE_env_stadium_menu01, FILE_env_stadium_menu02, FILE_env_stadium_menu03,
    FILE_env_stadium_menu04, FILE_env_stadium_menu05, FILE_env_stadium_menu06, FILE_env_stadium_menu07,
    FILE_env_stadium_menu08, FILE_env_stadium_menu09, FILE_env_stadium_menu10, FILE_env_stadium_menu11,
    FILE_env_stadium_menu12, FILE_env_stadium_menu13, FILE_env_stadium_menu14, FILE_env_stadium_menu15,
    FILE_env_stadium_menu16, FILE_env_stadium_menu17, FILE_env_stadium_menu18, FILE_env_stadium_menu19,
    FILE_env_stadium_menu20, FILE_env_stadium_menu21, FILE_env_stadium_menu22, FILE_env_stadium_menu23,
    FILE_env_stadium_menu24, FILE_env_stadium_menu25, FILE_env_stadium_menu26, FILE_env_stadium_menu27,
    FILE_env_stadium_menu28, FILE_env_stadium_menu29, FILE_env_stadium_menu30, FILE_env_stadium_menu31,
    FILE_env_stadium_menu32, FILE_env_stadium_menu33, FILE_env_stadium_menu34, FILE_env_stadium_menu35,
    FILE_env_stadium_menu36, FILE_env_stadium_menu100};
u32 lbl_1_data_1693F0[6] = {0x400000D4, 0x400000DC, 0x400000E8, 0x400000D8, 0x400000E0, 0x0};
u32 s_frm75[2] = {0x40001580, 0x400015C8};
u32 lbl_1_data_169410[38] = {0x0, 0x40017460, 0x4001F6C0, 0x40027920, 0x4002FB80, 0x40037DE0, 0x40040040, 0x400482A0, 0x40050500, 0x40058760, 0x400609C0, 0x40068C20, 0x40070E80, 0x400790E0, 0x40081340, 0x400895A0, 0x40091800, 0x40099A60, 0x400A1CC0, 0x400A9F20, 0x400B2180, 0x400BA3E0, 0x400C2640, 0x400CA8A0, 0x400D2B00, 0x400DAD60, 0x400E2FC0, 0x400EB220, 0x400F3480, 0x400FB6E0, 0x40103940, 0x4010BBA0, 0x40113E00, 0x4011C060, 0x401242C0, 0x4012C520, 0x40134780, 0x4013C9E0};
u32 s_sub75[38] = {0x0, 0x4001F6A0, 0x40027900, 0x4002FB60, 0x40037DC0, 0x40040020, 0x40048280, 0x400504E0, 0x40058740, 0x400609A0, 0x40068C00, 0x40070E60, 0x400790C0, 0x40081320, 0x40089580, 0x400917E0, 0x40099A40, 0x400A1CA0, 0x400A9F00, 0x400B2160, 0x400BA3C0, 0x400C2620, 0x400CA880, 0x400D2AE0, 0x400DAD40, 0x400E2FA0, 0x400EB200, 0x400F3460, 0x400FB6C0, 0x40103920, 0x4010BB80, 0x40113DE0, 0x4011C040, 0x401242A0, 0x4012C500, 0x40134760, 0x4013C9C0, 0x40144C20};
u32 s_pair75[37][2] = {{27, 28}, {29, 30}, {31, 32}, {33, 34}, {35, 36}, {37, 38}, {39, 40}, {41, 42}, {43, 44}, {45, 46}, {47, 48}, {49, 50}, {51, 52}, {53, 54}, {55, 56}, {57, 58}, {59, 60}, {61, 62}, {63, 64}, {65, 66}, {67, 68}, {69, 70}, {71, 72}, {73, 74}, {75, 76}, {77, 78}, {79, 80}, {81, 82}, {83, 84}, {85, 86}, {87, 87}, {88, 88}, {89, 89}, {90, 90}, {91, 91}, {92, 92}, {93, 93}};
extern "C" void StadiumSelectMenu_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    O75D934 *o = (O75D934 *)arg0;
    s32 changed;
    Screen_Update(self);
    changed = 0;
    SlideGroup_Update(&((StadiumSelectMenu *)self)->slides);
    if (SlideGroup_IsOver(self + OFFSET_OF(StadiumSelectMenu, slides)) != 0 && ((StadiumSelectMenu *)self)->unk3068 == 0) {
        ((Pane75AEF4 *)(&((StadiumSelectMenu *)self)->pane))->vf10(0);
    }
    if (o->t2a08 != 0) {
        if (o->t2a0a == 0) {
            s32 list[38];
            u8 n;
            s32 i;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            n = 0;
            for (i = 0; i < o->count; i++) {
                if (o->sel != i) {
                    list[n++] = i;
                }
            }
            o->sel = list[Random_GetBelow(n)];
            StadiumSelectMenu_ShowStadium(self, o->tbl[o->sel], 0);
            o->t2a08 = o->t2a08 - 1 < 0 ? 0 : o->t2a08 - 1;
            if (o->t2a08 == 1) {
                o->t2a0a = 0x1E;
            }
            changed = 1;
        } else {
            o->t2a0a--;
        }
    } else if (SlideGroup_IsOver(self + OFFSET_OF(StadiumSelectMenu, slides)) != 0) {
        if (Input_IsRightPressed(0) != 0 || Input_IsNextTabPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100C);
            changed = 1;
            o->sel = o->sel + 1 > o->count - 1 ? 0 : o->sel + 1;
        } else if (Input_IsLeftPressed(0) != 0 || Input_IsPreviousTabPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x100D);
            o->sel = o->sel - 1 < 0 ? o->count - 1 : o->sel - 1;
            changed = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((VObjC0 *)self)->vfC0(0xA, 0);
            ((s32 (*)(s32, s32))Screen_SetState)((s32)(self), (s32)(7));
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((VObjC0 *)self)->vfC0(0x1A1, 0);
            ((s32 (*)(s32, s32))Screen_SetState)((s32)(self), (s32)(7));
        } else if (Input_IsDeletePressed(0) != 0 && o->sel < 0x1E) {
            if (Input_GetControllerType(0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                *(bool *)&((StadiumSelectMenu *)self)->unk3068 = ((StadiumSelectMenu *)self)->unk3068 ^ 1;
                ((Pane75AEF4 *)(&((StadiumSelectMenu *)self)->pane))->vf10(1);
                if (((StadiumSelectMenu *)self)->unk3068 != 0) {
                    SlideGroup_StartAll(self + OFFSET_OF(StadiumSelectMenu, slides), 1, 3, 0, 5);
                } else {
                    SlideGroup_StartAll(self + OFFSET_OF(StadiumSelectMenu, slides), 2, 3, 0, 5);
                }
            }
        } else if (fn_1_79E94(0) != 0 && o->sel < 0x1E) {
            if (Input_GetControllerType(0) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
                *(bool *)&((StadiumSelectMenu *)self)->unk3068 = ((StadiumSelectMenu *)self)->unk3068 ^ 1;
                ((Pane75AEF4 *)(&((StadiumSelectMenu *)self)->pane))->vf10(1);
                if (((StadiumSelectMenu *)self)->unk3068 != 0) {
                    SlideGroup_StartAll(self + OFFSET_OF(StadiumSelectMenu, slides), 1, 3, 0, 5);
                } else {
                    SlideGroup_StartAll(self + OFFSET_OF(StadiumSelectMenu, slides), 2, 3, 0, 5);
                }
            }
        } else if (Input_IsMinusPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            o->t2a08 = Random_GetBelow(10) + 0x1E;
            o->t2a0a = 0;
            return;
        }
        StadiumSelectMenu_ShowStadium(self, o->tbl[o->sel], 0);
    }
    if (changed != 0) {
        s32 id = o->tbl[o->sel];
        o->p2a24 = FileData_LoadTexture(FILE_env_stadium_menu, lbl_1_data_169410[id]);
        o->p2a28 = FileData_LoadPalette(FILE_env_stadium_menu, s_sub75[o->tbl[o->sel]]);
        if (Stadium_GetDimensionKind(id) == 2) {
            ((Pane75AEF4 *)(&((StadiumSelectMenu *)self)->picture2D70))->vf10(0);
        } else {
            Picture_Load(&((StadiumSelectMenu *)self)->picture2D70, FILE_env_stadium_menu, (s32)s_frm75[Stadium_GetDimensionKind(id)]);
            ((Pane75AEF4 *)(self + OFFSET_OF(StadiumSelectMenu, picture2D70)))->vf10(1);
        }
            NumberText_SetValue(((StadiumSelectMenu *)self)->unk2D50, (u16)Stadium_GetLeftFieldDistance(id, 1), 1, 0);
            NumberText_SetValue(((StadiumSelectMenu *)self)->unk2D54, (u16)Stadium_GetLeftCenterDistance(id, 1), 1, 0);
            NumberText_SetValue(((StadiumSelectMenu *)self)->unk2D58, (u16)Stadium_GetCenterFieldDistance(id, 1), 1, 0);
            NumberText_SetValue(((StadiumSelectMenu *)self)->unk2D5C, (u16)Stadium_GetRightCenterDistance(id, 1), 1, 0);
            NumberText_SetValue(((StadiumSelectMenu *)self)->unk2D60, (u16)Stadium_GetRightFieldDistance(id, 1), 1, 0);
        if (o->sel < 0x1E) {
            s32 k;
            ((Pane75AEF4 *)(&((StadiumSelectMenu *)self)->pane))->vf10(1);
            k = id - 1;
            (((Pane75AEF4 *)((StadiumSelectMenu *)self)->unk3060))->vf40(Text_GetMatchSetupText(s_pair75[k][0]));
            (((Pane75AEF4 *)((StadiumSelectMenu *)self)->unk3064))->vf40(Text_GetMatchSetupText(s_pair75[k][1]));
        } else {
            ((Pane75AEF4 *)(&((StadiumSelectMenu *)self)->pane))->vf10(0);
        }
    }
    if (o->n2a04 < 0x24) {
        if (Scene_AreFilesLoaded(Scene_GetManager()) != 0) {
            s32 i;
            for (i = o->n2a04; i < 0x24; i++) {
                if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_169358[o->n2a04 + 1]) != 0) {
                    o->n2a04++;
                } else {
                    void *m = Scene_GetManager();
                    s32 k = o->n2a04 + 1;
                    Scene_AddFile(m, lbl_1_data_169358[k]);
                    ((StadiumSelectMenu *)self)->unk2942[o->n2a04] = true;
                    break;
                }
            }
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset

void fn_1_14334(void *);
void *Scene_GetManager(void);
#pragma cplusplus on
extern "C" void StadiumSelectMenu_StoreStadium(u8 *arg0) {
    fn_1_14334(arg0);
    if (((VObjC4 *)arg0)->vfC4() != 0x1A1) {
        u8 id;
        ((GameState *)gGameState)->stadium = ((s32 *)(((StadiumSelectMenu *)arg0)->unk2942 + 42))[((StadiumSelectMenu *)arg0)->unk2938];
        ((MatchState *)gMatch)->unk4 = ((GameState *)gGameState)->stadium;
        id = ((GameState *)gGameState)->firstTeamHome == 0 ? ((GameState *)gGameState)->teams[1] : ((GameState *)gGameState)->teams[0];
        if (Team_GetMlbLeague(id) == 0) {
            ((GameState *)gGameState)->hasDesignatedHitter = 1;
        } else if (Team_GetMlbLeague(id) == 1) {
            ((GameState *)gGameState)->hasDesignatedHitter = 0;
        } else {
            ((GameState *)gGameState)->hasDesignatedHitter = 1;
        }
        ((GameState *)gGameState)->night = 0;
    }
    Scene_GetManager();
    fn_1_DA8C8();
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align 4
extern "C" void Screen_Update(void *);
extern "C" void StadiumSelectMenu_ShowStadium(void *, s32, s32);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_AddFile(void *, s32);
extern "C" s32 Scene_AreFilesLoaded(void *);
extern "C" s32 Scene_IsFileLoaded(void *, u32);

extern "C" void Screen_AddHelpButton(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *StadiumPicture_New(void *);
extern "C" void StadiumPicture_Show(void *, s32, s32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);

typedef struct O75E100 { u8 pad0[0x2938]; s32 sel; u8 p[0x296c - 0x293c]; s32 tbl[38]; s32 n2a04; u8 p2a08[0x2a18 - 0x2a08]; void *p2a18, *p2a1c, *p2a20, *p2a24, *p2a28, *p2a2c; u8 a2a30[0x2b30 - 0x2a30]; void *p2b30, *p2b34; u8 a2b38[0x2c40 - 0x2b38]; void *p2c40; u8 a2c44[0x2d50 - 0x2c44]; void *p2d50[5]; u8 a2d64[0x2f50 - 0x2d64]; void *p2f50; u8 a2f54[0x3060 - 0x2f54]; Pane75AEF4 *p3060[2]; } O75E100;

#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void StadiumSelectMenu_BuildParts(void *arg0) {
    O75E100 *o = (O75E100 *)arg0;
    s16 *p;
    s32 i;
    u32 *q;
    Screen_AddTitle(o, FILE_env_stadium_menu, 0x400017D4);
    Screen_AddHelpItem(o, 0);
    Screen_AddHelpItem(o, 1);
    Screen_AddHelpItem(o, 6);
    if (Input_GetControllerType(0) == 0) {
        Screen_AddHelpButton(o, 3, 0x13);
    } else {
        Screen_AddHelpItem(o, 0x13);
    }
    o->p2a18 = StadiumPicture_New((void *)Screen_GetLayer(o, 1));
    Pane_SetRoot(o->p2a18, 0);
    StadiumPicture_Show(o->p2a18, 1, o->tbl[o->sel]);
    p = Layout_GetPlace(FILE_env_stadium_menu, 0x400000D0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2a18, p[0], p[1]);
    o->p2a1c = StadiumPicture_New((void *)Screen_GetLayer(o, 1));
    Pane_SetRoot(o->p2a1c, 0);
    StadiumPicture_Show(o->p2a1c, 2, o->tbl[o->sel]);
    p = Layout_GetPlace(FILE_env_stadium_menu, 0x400000FC);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2a1c, p[0], p[1]);
    o->p2a20 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2a20, FILE_env_stadium_menu, 0x40001798);
    Screen_AttachNode(&((StadiumSelectMenu *)o)->picture2B40, (void *)Screen_GetLayer(o, 5));
    Pane_SetRoot(&((StadiumSelectMenu *)o)->picture2B40, 0);
    Picture_SetData(&((StadiumSelectMenu *)o)->picture2B40, SurfBuilder_Build(o->p2a20, 1));
    o->p2a24 = FileData_LoadTexture(FILE_env_stadium_menu, lbl_1_data_169410[o->tbl[o->sel]]);
    o->p2a28 = FileData_LoadPalette(FILE_env_stadium_menu, s_sub75[o->tbl[o->sel]]);
    o->p2a2c = Surf_Create(1, &o->p2a24, 1, &o->p2a28, 1);
    Picture_SetPieceArea(o->p2a2c, 0, 0, 0, 0, 0x200, 0x40, 0);
    Screen_AttachNode(&((StadiumSelectMenu *)o)->picture2A30, (void *)Screen_GetLayer(o, 5));
    Pane_SetRoot(&((StadiumSelectMenu *)o)->picture2A30, 0);
    Picture_SetData(&((StadiumSelectMenu *)o)->picture2A30, fn_1_B9BC8(o->p2a2c));
    p = Layout_GetPlace(FILE_env_stadium_menu, 0x400000F0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((StadiumSelectMenu *)o)->picture2A30, p[0], p[1]);
    o->p2b30 = Screen_CreateButtonIcon((void *)Screen_GetLayer(o, 5), 2);
    Pane_SetRoot(o->p2b30, 0);
    p = Layout_GetPlace(FILE_env_stadium_menu, 0x400000F4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2b30, p[0], p[1]);
    o->p2b34 = Screen_CreateButtonIcon((void *)Screen_GetLayer(o, 5), 3);
    Pane_SetRoot(o->p2b34, 0);
    p = Layout_GetPlace(FILE_env_stadium_menu, 0x400000F8);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2b34, p[0], p[1]);
    o->p2c40 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2c40, FILE_env_stadium_menu, 0x400011E0);
    SurfBuilder_AddGroup(o->p2c40, FILE_env_stadium_menu, 0x40001D30);
    SurfBuilder_AddGroup(o->p2c40, FILE_env_stadium_menu, 0x4000225C);
    SurfBuilder_AddGroup(o->p2c40, FILE_env_stadium_menu, 0x40002788);
    SurfBuilder_AddGroup(o->p2c40, FILE_env_stadium_menu, 0x40001544);
    Screen_AttachNode(&((StadiumSelectMenu *)o)->picture2C50, (void *)Screen_GetLayer(o, 4));
    Pane_SetRoot(&((StadiumSelectMenu *)o)->picture2C50, 0);
    Picture_SetData(&((StadiumSelectMenu *)o)->picture2C50, SurfBuilder_Build(o->p2c40, 1));
    for (i = 0; i < 5; i++) {
        o->p2d50[i] = NumberText_Create((void *)Screen_GetLayer(o, 4), 2, 5);
        Pane_SetRoot(o->p2d50[i], 0);
        NumberText_SetColor(o->p2d50[i], 3);
        NumberText_SetAlign(o->p2d50[i], 1);
        p = Layout_GetPlace(FILE_env_stadium_menu, lbl_1_data_1693F0[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p2d50[i], p[0], p[1]);
    }
    i = o->tbl[o->sel];
    NumberText_SetValue(o->p2d50[0], (u16)Stadium_GetLeftFieldDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[1], (u16)Stadium_GetLeftCenterDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[2], (u16)Stadium_GetCenterFieldDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[3], (u16)Stadium_GetRightCenterDistance(i, 1), 1, 0);
    NumberText_SetValue(o->p2d50[4], (u16)Stadium_GetRightFieldDistance(i, 1), 1, 0);
    Screen_AttachNode(&((StadiumSelectMenu *)o)->picture2D70, (void *)Screen_GetLayer(o, 4));
    Pane_SetRoot(&((StadiumSelectMenu *)o)->picture2D70, 0);
    Picture_SetAutoPos(&((StadiumSelectMenu *)o)->picture2D70, 0);
    p = Layout_GetPlace(FILE_env_stadium_menu, 0x400000E4);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((StadiumSelectMenu *)o)->picture2D70, p[0], p[1]);
    if (Stadium_GetDimensionKind(i) == 2) {
        ((Pane75AEF4 *)(&((StadiumSelectMenu *)o)->picture2D70))->vf10(0);
    } else {
        Picture_Load(&((StadiumSelectMenu *)o)->picture2D70, FILE_env_stadium_menu, (s32)s_frm75[Stadium_GetDimensionKind(i)]);
        ((Pane75AEF4 *)(&((StadiumSelectMenu *)o)->picture2D70))->vf10(1);
    }
    Screen_AttachNode(&((StadiumSelectMenu *)o)->pane, (void *)Screen_GetLayer(o, 2));
    Pane_SetRoot(&((StadiumSelectMenu *)o)->pane, 0);
    ((Pane75AEF4 *)(&((StadiumSelectMenu *)o)->pane))->vf10(0);
    o->p2f50 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(o->p2f50, FILE_env_stadium_menu, 0x40002D20);
    Screen_AttachNode(&((StadiumSelectMenu *)o)->picture2F60, &((StadiumSelectMenu *)o)->pane);
    Pane_SetRoot(&((StadiumSelectMenu *)o)->picture2F60, 0);
    Picture_SetData(&((StadiumSelectMenu *)o)->picture2F60, SurfBuilder_Build(o->p2f50, 1));
    q = s_pair75[i - 1];
    for (i = 0; i < 2; i++) {
        o->p3060[i] = (Pane75AEF4 *)Label_Add(&((StadiumSelectMenu *)o)->pane, 0xC8, 0xC8);
        Pane_SetRoot(o->p3060[i], 0);
        Text_SetLineSpacing(o->p3060[i], -5);
        p = Layout_GetPlace(FILE_env_stadium_menu, 0x40000110);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o->p3060[i], p[0], p[1]);
        if (i == 1) {
            Pane_SetY(o->p3060[i], 204.0f);
        }
        o->p3060[i]->vf40(Text_GetMatchSetupText(q[i]));
    }
    SlideGroup_AddFullScreen(&((StadiumSelectMenu *)o)->slides, &((StadiumSelectMenu *)o)->pane);
    SlideGroup_StartAll(&((StadiumSelectMenu *)o)->slides, 2, 3, 0, 5);
    SlideGroup_Update(&((StadiumSelectMenu *)o)->slides);
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the pictures of the stadium under the cursor before a match. */
#pragma pool_data off
extern "C" void StadiumSelectMenu_ShowStadium(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    if ((*(bool *)&((StadiumSelectMenu *)self)->unk2940 = (Scene_AreFilesLoaded(Scene_GetManager()) == 0)) && arg2 == 0) {
        return;
    }
    if (self[0x2941 + arg1] == 0) {
        Scene_AddFile(Scene_GetManager(), lbl_1_data_169358[arg1]);
        self[0x2941 + arg1] = 1;
    } else if (Scene_IsFileLoaded(Scene_GetManager(), lbl_1_data_169358[arg1]) != 0) {
        if (arg1 != ((StadiumSelectMenu *)self)->unk293C) {
            StadiumPicture_Show(((StadiumSelectMenu *)self)->unk2A18, 1, arg1);
            StadiumPicture_Show(((StadiumSelectMenu *)self)->unk2A1C, 2, arg1);
            ((StadiumSelectMenu *)self)->unk293C = arg1;
        }
    }
}
#pragma pool_data reset
#pragma cplusplus reset

void * lbl_1_data_169668[56] = {
    0, 0, (void *)StadiumSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)StadiumSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StadiumSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StadiumSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)StadiumSelectMenu_StoreStadium, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
u32 lbl_1_bss_259C0[20];
