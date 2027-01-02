/* LifeGirl, LifeMatchSetup and LifeRoster. Code from 0x4866B0 to 0x489DF0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_contact_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_contact_plate.h"
#include "game/life/life_form_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_school_panel.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_stage.h"
#include "game/life/life_team_role.h"
#include "game/life/life_zone_chart.h"
#include "game/menu/keyboard.h"
#include "game/roster/pitch_chart.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/life/life_real_player_menu.h"
#include "game/life/life_talk_day.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_career.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_family_menu.h"
#include "game/life/life_start_days.h"
#include "game/life/life_talk_screen.h"
#include "game/season/day_simulator.h"
#include "game/season/player_stat_records.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_screen.h"

/* 0x2930 bytes */
typedef struct LifeMatchSetup {
    /* 0000 */ Screen screen;
    /* 292C */ void *lifeMatch;
} LifeMatchSetup;

#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
#pragma cplusplus reset
#pragma cplusplus on
struct V489164 { virtual s32 vf08(s32); };
#pragma cplusplus reset
extern s32 Season_IsInPeriod(void *, s32, s32);
extern s32 Season_GetToday(void);
extern s32 Schedule_IsGameState(void *, s32);
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 PlayerTable_GetById(u16);
extern void *PackedPlayer_GetSavedName(void);
extern s32 LifeContact_GetPersonName(s32);
#pragma cplusplus on
extern const u8 lbl_1_rodata_2C2C8[];
#pragma cplusplus reset
extern void LifeGirl_GetName(int);
extern s32 LifePerson_GetAge(u16);
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
extern u16 lbl_1_bss_1D820[32];

typedef struct { u8 v[6]; } Rod2CB60;
typedef struct { u8 a, b, c, d, e, f; } MonthLimits;
/* packed date: year since 1900, then the month */
#pragma use_lmw_stmw on
extern u32 Random_GetBelow(s32);

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2A2C {
    u32 unk0_0 : 4;
    u32 unk0_4 : 4;
    u32 unk0_8 : 24;
} Unk4A2A2C;
extern s32 LifeGirl_IsLosingPatience(s32, void *);
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 id;
    u16 unk6;
    u16 unk8;
    u16 unkA;
} Unk4A2CB4;
void LifeMatchSetup_ApplySettings();
void LifeMatchSetup_SetupGame(u8 *);
void *LifeRoster_Create(void *);
void *LifeRoster_Destroy(void *, int);
void LifeRoster_SetupTodaysMatch(void *);
void LifeMatch_SetupTodaysGame();
s32 LifeMatch_IsReady(s32);
void Match_SetMenuSide(s32);

extern s32 Life_PopNextScene(void *);
extern void LifeSceneQueue_Add(void *, s32);
extern void Screen_Build(void);
extern void *lbl_1_data_13BB40[];
extern void *PlainScreen_Create(void *);
#include "unk8003E330.h"
#include "pair.h"

typedef struct { u32 a : 2; u32 f2 : 1; u32 f3 : 1; u32 g : 4; u32 f8 : 1; u32 f9 : 4; u32 f13 : 1; u32 p : 5; u32 c : 3; u32 d : 5; u32 r : 5; } W488AE0;
typedef struct { void *x; u8 pad[8]; W488AE0 w; } E488AE0;
typedef struct { u32 vt; u8 pad[0x1b80]; E488AE0 e[1]; } S488AE0;

extern s32 Season_HasGamesNow(void *);
extern void *Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}
extern s32 Life_CalcAgeToday(Date489 *);
extern Date489 *LifePerson_GetBirthDate(s32);
#pragma cplusplus on
struct VObj489 { virtual void v0(); virtual void v1(); virtual s32 v2(u16); };
#pragma cplusplus reset
typedef struct Ev487 {
    s32 a;
    s32 b;
    u16 c;
    s16 pad;
    Date489 date;
    u16 days;
    u8 d;
} Ev487;
extern void LifeContactBook_Add(void *, void *);
extern void *LifeMatchSetup_Create(void *);
extern const u8 gLifeRomances[6][48];

extern void *PlainScreen_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 PackedPlayer_GetMainPosition(void *);

#pragma cplusplus on
extern "C" { }
#define SELF ((C4802DC *)self)
#define SUB (*(C4802DC **)(self + 0x240))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void **PanelPictureList_At(void *, void *);

#pragma cplusplus on
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4809E0;
extern "C" { void SeasonLayout_GetPicturePosition(void *, void *, s32);  }
extern "C" { }
#define NB(p) (((u32 (*)(void *))LifeFormGroupList_GetCount)(p))
#define OBJ(off, i) (*PanelPictureList_At((u8 *)self + off, i))
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off
static inline char *skip483B58(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483B58 {
    u32 idx;
    char *list;
    It483B58(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483B58 &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483B58(node, n);
        return node + r * 0x14 + 0xC;
    }
};

#pragma auto_inline reset

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void *LifeContactGroup_Destroy(register void *, register int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw off
#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec484A08;

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 LifeContactRow_CannotCall(void *);
#pragma cplusplus on

extern "C" s32 LifeContact_GetKind(void *);
#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

extern void *LifeContactRow_Create(void *);
#pragma cplusplus on
class VCls4866B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};

extern "C" void *LifeContactRow_New(void *arg0) {
    void *p = Memory_New(0xD20);
    if (p != 0) {
        p = LifeContactRow_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((VCls4866B0 *)p)->vf3C();
    return p;
}

/* 0xD20 bytes */
typedef struct LifeContactRow {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Pane paneE0;
    /* 1BC */ u8 pad1BC[0x4];
    /* 1C0 */ Picture picture1C0;
    /* 2B4 */ u8 pad2B4[0xC];
    /* 2C0 */ s32 unk2C0;
    /* 2C4 */ u8 pad2C4[0xC];
    /* 2D0 */ Picture picture2D0;
    /* 3C4 */ u8 pad3C4[0xC];
    /* 3D0 */ s32 unk3D0;
    /* 3D4 */ u8 pad3D4[0xC];
    /* 3E0 */ Picture picture3E0;
    /* 4D4 */ u8 pad4D4[0xC];
    /* 4E0 */ s32 unk4E0;
    /* 4E4 */ s32 unk4E4;
    /* 4E8 */ s32 unk4E8;
    /* 4EC */ s32 unk4EC;
    /* 4F0 */ s32 unk4F0;
    /* 4F4 */ s32 unk4F4;
    /* 4F8 */ s32 unk4F8;
    /* 4FC */ u8 pad4FC[0x4];
    /* 500 */ Picture picture500;
    /* 5F4 */ u8 pad5F4[0xC];
    /* 600 */ Picture picture600;
    /* 6F4 */ u8 pad6F4[0xC];
    /* 700 */ s32 unk700;
    /* 704 */ u8 pad704[0xC];
    /* 710 */ Pane pane710;
    /* 7EC */ u8 pad7EC[0x4];
    /* 7F0 */ Picture picture7F0;
    /* 8E4 */ u8 pad8E4[0xC];
    /* 8F0 */ s32 unk8F0;
    /* 8F4 */ u8 pad8F4[0xC];
    /* 900 */ Picture picture900;
    /* 9F4 */ u8 pad9F4[0xC];
    /* A00 */ Picture pictureA00;
    /* AF4 */ u8 padAF4[0xC];
    /* B00 */ Picture pictureB00;
    /* BF4 */ u8 padBF4[0xC];
    /* C00 */ s32 unkC00;
    /* C04 */ u8 unkC04;
    /* C05 */ u8 padC05[0xB];
    /* C10 */ Picture pictureC10;
    /* D04 */ u8 padD04[0xC];
    /* D10 */ s32 unkD10;
    /* D14 */ u8 padD14[0xC];
} LifeContactRow;

extern void *lbl_1_data_13BA28[];
void *LifeContactRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13BA28);
    Pane_Create(&((LifeContactRow *)arg0)->paneE0);
    Picture_Create(&((LifeContactRow *)arg0)->picture1C0);
    ((LifeContactRow *)arg0)->unk2C0 = 0;
    Picture_Create(&((LifeContactRow *)arg0)->picture2D0);
    ((LifeContactRow *)arg0)->unk3D0 = 0;
    Picture_Create(&((LifeContactRow *)arg0)->picture3E0);
    ((LifeContactRow *)arg0)->unk4E0 = 0;
    ((LifeContactRow *)arg0)->unk4F8 = 0;
    Picture_Create(&((LifeContactRow *)arg0)->picture500);
    Picture_Create(&((LifeContactRow *)arg0)->picture600);
    ((LifeContactRow *)arg0)->unk700 = 0;
    Pane_Create(&((LifeContactRow *)arg0)->pane710);
    Picture_Create(&((LifeContactRow *)arg0)->picture7F0);
    ((LifeContactRow *)arg0)->unk8F0 = 0;
    Picture_Create(&((LifeContactRow *)arg0)->picture900);
    Picture_Create(&((LifeContactRow *)arg0)->pictureA00);
    Picture_Create(&((LifeContactRow *)arg0)->pictureB00);
    ((LifeContactRow *)arg0)->unkC00 = 0;
    ((LifeContactRow *)arg0)->unkC04 = 0;
    Picture_Create(&((LifeContactRow *)arg0)->pictureC10);
    ((LifeContactRow *)arg0)->unkD10 = 0;
    ((LifeContactRow *)arg0)->unk4E4 = 0;
    ((LifeContactRow *)arg0)->unk4E8 = 0;
    ((LifeContactRow *)arg0)->unk4EC = 0;
    ((LifeContactRow *)arg0)->unk4F0 = 0;
    ((LifeContactRow *)arg0)->unk4F4 = 0;
    return arg0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *LifeContactRow_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_13BA28[];
    u8 *self = (u8 *)arg0;
    u32 off;
    u32 i;
    VObj483D20 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_13BA28);
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unkD10);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unkD10) = 0;
        }
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unk2C0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unk2C0) = 0;
        }
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unk3D0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unk3D0) = 0;
        }
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unk4E0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unk4E0) = 0;
        }
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unk4F8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unk4F8) = 0;
        }
        for (i = 0; i < 5; i++) {
            off = (u8)i * 4;
            obj = *(VObj483D20 **)(self + off + OFFSET_OF(LifeContactRow, unk4E4));
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj483D20 **)(self + (s32)off + OFFSET_OF(LifeContactRow, unk4E4)) = 0;
            }
        }
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unk700);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unk700) = 0;
        }
        obj = *(VObj483D20 **)((u8 *)&((LifeContactRow *)self)->unk8F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((LifeContactRow *)self)->unk8F0) = 0;
        }
        Picture_Destroy(&((LifeContactRow *)self)->pictureC10, -1);
        Picture_Destroy(&((LifeContactRow *)self)->pictureB00, -1);
        Picture_Destroy(&((LifeContactRow *)self)->pictureA00, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture900, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture7F0, -1);
        Pane_Destroy(&((LifeContactRow *)self)->pane710, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture600, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture500, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture3E0, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture2D0, -1);
        Picture_Destroy(&((LifeContactRow *)self)->picture1C0, -1);
        Pane_Destroy(&((LifeContactRow *)self)->paneE0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus off
#pragma cplusplus on
s32 lbl_1_data_13B8D8[7] = {0x40068224, 0x40068120, 0x40068328, 0x40068530, 0x4006801C, 0x40067F18, 0x4006842C};
s32 lbl_1_data_13B8F4[9] = {0x400687F4, 0x4006883C, 0x40068884, 0x400688CC, 0x40068914, 0x4006895C, 0x400689A4, 0x400689EC, 0x40068A34};
s32 lbl_1_data_13B918[22] = {0x40068AE4, 0x40068B2C, 0x40068B74, 0x40068BBC, 0x40068C04, 0x40068C4C, 0x40068C94, 0x40068CDC, 0x40068D24, 0x4006856C, 0x400685B4, 0x400685FC, 0x40068644, 0x4006868C, 0x400686D4, 0x4006871C, 0x40068764, 0x400687AC, 0x40069918, 0x40069960, 0x400699A8, 0x40069A1C};
s32 lbl_1_data_13B970[10] = {0x40069278, 0x400692C0, 0x40069308, 0x40069350, 0x40069398, 0x400693E0, 0x40069428, 0x40069470, 0x400694B8, 0x0};
s32 lbl_1_data_13B998[6] = {0x40068DB0, 0x40068DF8, 0x40068E40, 0x40068E88, 0x40068ED0, 0x40068F18};
s32 lbl_1_data_13B9B0[4] = {0x40069038, 0x40069080, 0x40069158, 0x400691A0};
s32 lbl_1_data_13B9C0[1] = {0x40068FF0};
s32 lbl_1_data_13B9C4[1] = {0x40069500};
s32 lbl_1_data_13B9C8[5] = {0x40069548, 0x40069590, 0x400695D8, 0x40069620, 0x40069668};
s32 lbl_1_data_13B9DC[5] = {0x400696B0, 0x400696F8, 0x40069740, 0x40069788, 0x400697D0};
s32 lbl_1_data_13B9F0[6] = {0x4006671C, 0x40066720, 0x40066724, 0x40066728, 0x40066718, 0x0};
s32 lbl_1_data_13BA08[2] = {0x40069D48, 0x40069C90};
s32 lbl_1_data_13BA10[2] = {0x40069D90, 0x40069CD8};
s32 lbl_1_data_13BA18[2] = {0x40069A88, 0x40069AD0};
s32 lbl_1_data_13BA20[1] = {0x40003BBC};
static inline s32 T3_486(s32 n) { return *(s32 *)((u8 *)lbl_1_data_13B970 + (n - 1) * 4); }
static inline s32 T4_486(u32 n) { return *(s32 *)((u8 *)lbl_1_data_13B998 + (n - 6) * 4); }
static inline s32 T5_486(u32 n) { return *(s32 *)((u8 *)lbl_1_data_13B9B0 + (n - 12) * 4); }
class P486 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(void *); };
typedef struct D486 { u32 year : 8; u32 month : 4; u32 day : 5; u32 rest : 15; } D486;
typedef struct O486 { u8 a0[0x2c0]; void *p2c0; u8 a2c4[0x4e4 - 0x2c4]; void *p4e4; void *p4e8; void *p4ec; void *p4f0; void *p4f4; P486 *p4f8; u8 a4fc[0x700 - 0x4fc]; void *p700; u8 a704[0x8f0 - 0x704]; void *p8f0; u8 a8f4[0xc00 - 0x8f4]; void *pc00; } O486;
struct Date487954;
extern "C" Date487954 *LifeContact_GetBirthDate(s32 *arg0);
#define DFB8(o, a, b) ((void (*)(void *, s32, s32))Picture_Load)((o), (a), (b))
#pragma opt_optimizecontrolflow off
#pragma fp_contract off
static inline s32 levelRow486A70(u8 level) {
    if (level <= 3) return 0;
    else if (3 < level && level <= 8) return 1;
    else return 2;
}
extern "C" s32 LifeContact_GetAge(s32 *arg0);
extern "C" s32 LifeContact_GetFace(void *self);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void LifeContactRow_SetContact(void *arg0, void *arg1, u8 arg2) {
    u8 *self = (u8 *)arg0;
    V4809E0 a;
    V4809E0 b;
    V4809E0 c;
    V4809E0 t1;
    V4809E0 t3;
    V4809E0 t2;
    V4809E0 t4;
    V4809E0 t5;
    s32 f29;
    s32 f28;
    s32 f27;
    u32 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    ((O486 *)self)->pc00 = arg1;
    f29 = 0;
    f28 = 0;
    f27 = 1;
    ((void (*)(void *))SurfBuilder_Clear)(((O486 *)self)->p2c0);
    ((void (*)(void *))SurfBuilder_Clear)(((O486 *)self)->p700);
    ((void (*)(void *))SurfBuilder_Clear)(((O486 *)self)->p8f0);
    if (((s32 (*)(void *))LifeContact_GetKind)(((O486 *)self)->pc00) == 1) {
        u32 k;
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O486 *)self)->p2c0, FILE_mylife_friend, lbl_1_data_13B8D8[0]);
        k = (u8)((u32 (*)(s32))PackedPlayer_GetMainPosition)(((s32 (*)(u16))PlayerTable_GetById)(((u32 (*)(void *))LifeContact_GetId)(((O486 *)self)->pc00)));
        DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, T3_486(k));
        DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
    } else if (((s32 (*)(void *))LifeContact_GetKind)(((O486 *)self)->pc00) == 2) {
        u32 r = ((s32 (*)(void *))fn_1_46E358)(((O486 *)self)->pc00);
        u32 sub = (u8)r;
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O486 *)self)->p2c0, FILE_mylife_friend, lbl_1_data_13B8D8[(u8)r]);
        i = (u8)((s32 (*)(void *))LifeContact_GetPersonId)(((O486 *)self)->pc00);
        if (i >= 1 && i <= 5) {
            DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, lbl_1_data_13B9C0[0]);
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
            if ((s32)i == ((s32 (*)(void))Life_GetAgent)()) {
                DFB8(&((LifeContactRow *)self)->pictureB00, FILE_mylife_friend, lbl_1_data_13BA18[1]);
                f28 = 1;
            }
        } else if (i >= 6 && i <= 11) {
            if (sub == 2) {
                DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, T4_486(i));
                DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069B88);
                f29 = 1;
                if (((u32 (*)(s32))Life_IsDating)(i) != 0) {
                    DFB8(&((LifeContactRow *)self)->pictureB00, FILE_mylife_friend, lbl_1_data_13BA18[0]);
                    f28 = 1;
                }
            } else {
                DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, lbl_1_data_13B9C4[0]);
                DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069B40);
                f29 = 1;
            }
        } else if (i >= 12 && i <= 15) {
            DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, T5_486(i));
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069C18);
            f27 = 0;
        } else if (i >= 100 && i <= 106) {
            u8 *q = ((u8 *(*)(s32))Life_GetFamilyMember)(i - 100);
            u32 kind = (u8)*(u32 *)q;
            if (kind == 3) {
                DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, lbl_1_data_13B9C4[0]);
            } else if (kind == 1) {
                DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, lbl_1_data_13B9C8[q[0x1D]]);
                levelRow486A70(((s32 (*)(void *))LifeContact_GetAge)(((O486 *)self)->pc00));
            } else if (kind == 2) {
                DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, lbl_1_data_13B9DC[q[0x1D]]);
                levelRow486A70(((s32 (*)(void *))LifeContact_GetAge)(((O486 *)self)->pc00));
            } else {
                ((P486 *)(&((LifeContactRow *)self)->picture900))->v10(0);
            }
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069B40);
            f29 = 1;
        } else if (i == 16) {
            DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, 0x40068E40);
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
            f27 = 0;
        } else if (i == 21) {
            DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, 0x40069818);
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
            f27 = 0;
        } else if (i == 20) {
            DFB8(&((LifeContactRow *)self)->picture900, FILE_mylife_friend, 0x40068FA8);
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
            f27 = 0;
        } else {
            ((P486 *)(&((LifeContactRow *)self)->picture900))->v10(0);
            DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
        }
    } else {
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O486 *)self)->p2c0, FILE_mylife_friend, lbl_1_data_13B8D8[0]);
        DFB8(&((LifeContactRow *)self)->picture500, FILE_mylife_friend, 0x40069BD0);
    }
    DFB8(&((LifeContactRow *)self)->pictureA00, FILE_mylife_chara, ((s32 (*)(void *))LifeContact_GetFace)(((O486 *)self)->pc00));
    DFB8(&((LifeContactRow *)self)->picture1C0, FILE_mylife_friend, ((s32 (*)(void *, s32))SurfBuilder_Build)(((O486 *)self)->p2c0, 1));
    ((P486 *)(&((LifeContactRow *)self)->picture3E0))->v10(f27);
    ((O486 *)self)->p4f8->v50(((O486 *)self)->pc00);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4e4, ((s32 (*)(void *))LifeContact_GetAge)(((O486 *)self)->pc00), 1, 0);
    {
        D486 *d = ((D486 *(*)(void *))LifeContact_GetBirthDate)(((O486 *)self)->pc00);
        if (d == 0) {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4e8, 0, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4ec, 0, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4f0, 0, 1, 0);
        } else {
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4e8, d->year + 1900, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4ec, d->month, 1, 0);
            ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4f0, d->day, 1, 0);
        }
    }
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(((O486 *)self)->p4f4, arg2, 1, 0);
    ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t1, FILE_mylife_friend, 0x40066734);
    Math_CopyVec4_F118(&a, &t1);
    ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t2, FILE_mylife_friend, 0x40066738);
    ((void (*)(V4809E0 *, V4809E0 *, V4809E0 *))Vec_Subtract)(&t3, &t2, &a);
    Math_CopyVec4_F118(&b, &t3);
    ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t4, FILE_mylife_friend, 0x4006672C);
    Math_CopyVec4_F118(&c, &t4);
    f29 *= sizeof(s32); /* from here on an offset in the tables */
    for (u32 j = 0; j < 5; j++) {
        ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddFromFileAt)(((O486 *)self)->p700, FILE_mylife_friend,
            *(s32 *)((u8 *)lbl_1_data_13BA08 + f29), a.x + b.x * (f32)(u8)j, a.y);
        ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddFromFileAt)(((O486 *)self)->p8f0, FILE_mylife_friend,
            *(s32 *)((u8 *)lbl_1_data_13BA10 + f29), b.x * (f32)(u8)j, 0);
    }
    DFB8(&((LifeContactRow *)self)->picture600, FILE_mylife_friend, ((s32 (*)(void *, s32))SurfBuilder_Build)(((O486 *)self)->p700, 0));
    DFB8(&((LifeContactRow *)self)->picture7F0, FILE_mylife_friend, ((s32 (*)(void *, s32))SurfBuilder_Build)(((O486 *)self)->p8f0, 0));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((LifeContactRow *)self)->pane710, a.x + c.x, a.y + c.y);
    {
        u32 n = (u8)((s32 (*)(void *))LifeContact_GetTrust)(((O486 *)self)->pc00);
        f32 fn = n;
        f32 w = 19.0f + 4.0f * b.x;
        f32 v = ((s32 (*)(void))Layout_GetHeight)();
        ((void (*)(void *, void *))Pane_SetRect)(self + OFFSET_OF(LifeContactRow, pane710), ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(&t5, 0.0f, 0.0f, w * (fn / 100.0f) - 1.0f, v));
    }
    ((P486 *)(&((LifeContactRow *)self)->pictureB00))->v10(f28);
    ((P486 *)(self + OFFSET_OF(LifeContactRow, picture1C0)))->v10(1);
}
#pragma fp_contract reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus reset

extern "C" void LifeContactRow_SetCannotCall(u8 *arg0, u8 arg1) {
    ((LifeContactRow *)arg0)->unkC04 = arg1;
    ((Obj48E *)(&((LifeContactRow *)arg0)->pictureC10))->vf10();
}

#pragma cplusplus reset

s32 LifeContactRow_CannotCall(void *);
s32 LifeContactRow_CannotCall(void *arg0) {
    return ((LifeContactRow *)arg0)->unkC04;
}
extern int NumberText_SetAlign();
// x
#pragma cplusplus on

class P487 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct O487 { u8 a0[0x2c0]; void *p2c0; u8 a2c4[0x3d0 - 0x2c4]; void *p3d0; u8 a3d4[0x4e0 - 0x3d4]; void *p4e0; void *p4e4[5]; void *p4f8; u8 a4fc[0x700 - 0x4fc]; void *p700; u8 a704[0x8f0 - 0x704]; void *p8f0; u8 a8f4[0xd10 - 0x8f4]; void *pd10; } O487;

#pragma opt_common_subs off
extern "C" void LifeContactRow_Build(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    V4809E0 v;
    u32 i;
    Math_ClearVec4(&v);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->paneE0, self);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->paneE0, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture1C0, &((LifeContactRow *)self)->paneE0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture1C0, 0);
    ((P487 *)(&((LifeContactRow *)self)->picture1C0))->v10(0);
    ((O487 *)self)->p2c0 = ((void *(*)(s32))SurfBuilder_Create)(0xA);
    ((O487 *)self)->p3d0 = ((void *(*)(s32))SurfBuilder_Create)(0xA);
    for (i = 0; i < 9; i++) {
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((O487 *)self)->p3d0, FILE_mylife_friend, lbl_1_data_13B8F4[(u8)i]);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture2D0, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture2D0, 0);
    ((void (*)(void *, s32, s32))Picture_Load)(&((LifeContactRow *)self)->picture2D0, FILE_mylife_friend, (s32)SurfBuilder_Build(((O487 *)self)->p3d0, 1));
    ((O487 *)self)->p4e0 = ((void *(*)(s32))SurfBuilder_Create)(0xA);
    for (i = 0; i < 0x16; i++) {
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((O487 *)self)->p4e0, FILE_mylife_friend, lbl_1_data_13B918[(u8)i]);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture3E0, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture3E0, 0);
    ((void (*)(void *, s32, s32))Picture_Load)(&((LifeContactRow *)self)->picture3E0, FILE_mylife_friend, (s32)SurfBuilder_Build(((O487 *)self)->p4e0, 1));
    ((O487 *)self)->p4f8 = ((void * (*)(void *, s32))LifeContactPlate_New)(&((LifeContactRow *)self)->picture1C0, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(((O487 *)self)->p4f8, 0);
    {
        V4809E0 t1;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t1, FILE_mylife_friend, 0x40066714);
        Math_CopyVec4_F118(&v, &t1);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((O487 *)self)->p4f8, v.x, v.y);
    for (i = 0; i < 5; i++) {
        ((O487 *)self)->p4e4[(u8)i] = ((void * (*)(void *, s32, s32))NumberText_Create)((u8)i == 4 ? self + OFFSET_OF(LifeContactRow, picture1C0) : self + OFFSET_OF(LifeContactRow, picture3E0), 2, 4);
        ((void (*)(void *, s32))Pane_SetRoot)(((O487 *)self)->p4e4[(u8)i], 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(((O487 *)self)->p4e4[(u8)i], 1);
        {
            V4809E0 t2;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t2, FILE_mylife_friend, lbl_1_data_13B9F0[(u8)i]);
            Math_CopyVec4_F118(&v, &t2);
        }
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((O487 *)self)->p4e4[(u8)i], v.x, v.y);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture500, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture500, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture600, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture600, 0);
    ((O487 *)self)->p700 = ((void *(*)(s32))SurfBuilder_Create)(5);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->pane710, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->pane710, 0);
    ((void (*)(void *, s32))Pane_SetClipping)(&((LifeContactRow *)self)->pane710, 1);
    ((void (*)(void *, s32))Pane_SetRectTransformed)(&((LifeContactRow *)self)->pane710, 1);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture7F0, &((LifeContactRow *)self)->pane710);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture7F0, 0);
    ((O487 *)self)->p8f0 = ((void *(*)(s32))SurfBuilder_Create)(5);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->picture900, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->picture900, 0);
    {
        V4809E0 t3;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t3, FILE_mylife_friend, 0x40066710);
        Math_CopyVec4_F118(&v, &t3);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((LifeContactRow *)self)->picture900, v.x, v.y);
    ((void (*)(void *, s32))Picture_SetAutoPos)(&((LifeContactRow *)self)->picture900, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->pictureA00, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->pictureA00, 0);
    {
        V4809E0 t4;
        ((void (*)(V4809E0 *, s32, s32))SeasonLayout_GetPicturePosition)(&t4, FILE_mylife_friend, 0x40066730);
        Math_CopyVec4_F118(&v, &t4);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((LifeContactRow *)self)->pictureA00, v.x, v.y);
    ((void (*)(void *, s32))Picture_SetAutoPos)(&((LifeContactRow *)self)->pictureA00, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->pictureB00, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->pictureB00, 0);
    ((P487 *)(&((LifeContactRow *)self)->pictureB00))->v10(0);
    ((O487 *)self)->pd10 = ((void *(*)(s32))SurfBuilder_Create)(5);
    ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((O487 *)self)->pd10, FILE_mylife_friend, lbl_1_data_13BA20[0]);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeContactRow *)self)->pictureC10, &((LifeContactRow *)self)->picture1C0);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeContactRow *)self)->pictureC10, 0);
    ((void (*)(void *, void *))Picture_SetData)(&((LifeContactRow *)self)->pictureC10, ((void * (*)(void *, s32))SurfBuilder_Build)(((O487 *)self)->pd10, 1));
    ((P487 *)(&((LifeContactRow *)self)->pictureC10))->v10(0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
/* Copies a text without the blanks at its end. */
u16 *Text_TrimEnd(u16 *arg0, s32 arg1) {
    s32 i;
    memset(lbl_1_bss_1D820, 0, 0x40);
    memcpy(lbl_1_bss_1D820, arg0, arg1 * 2);
    for (i = arg1 - 1; i >= 0; i--) {
        if (lbl_1_bss_1D820[i] != 0) {
            i++;
            lbl_1_bss_1D820[i] = 0xFFFF;
            break;
        }
    }
    return lbl_1_bss_1D820;
}
#pragma dont_inline reset

/* Gives the name of a contact. */
s32 LifeContact_GetName(s32 *arg0) {
    switch (((LifeContact *)arg0)->kind) {
    case 1:
        if (PlayerTable_GetById(((LifeContact *)arg0)->unk8) != 0) {
            return (s32)Text_TrimEnd(PackedPlayer_GetSavedName(), 10);
        }
        break;
    case 2:
        return LifeContact_GetPersonName(((LifeContact *)arg0)->unk8);
    }
    return 0;
}

#pragma cplusplus on
/* Gives the name of a person of MLB Life who is not a player. */
s32 LifeContact_GetPersonName(s32 arg0) {
    switch (arg0) {
    case 1: case 2: case 3: case 4: case 5:
        LifeAgent_GetName(arg0 - 1);
        break;
    case 6: case 7: case 8: case 9: case 10: case 11:
        LifeGirl_GetName(arg0 - 6);
        break;
    case 100: case 101: case 102: case 103: case 104: case 105: case 106:
        Text_TrimEnd((u16 *)((u8 *)Life_GetFamilyMember(arg0 - 100) + 4), 10);
        break;
    case 12: case 13: case 14: case 15:
        LifeText_GetName(4, arg0 - 12);
        break;
    default:
        switch (arg0) {
        case 16: LifeText_GetName(5, 0); break;
        case 17: LifeText_GetName(5, 1); break;
        case 18: LifeText_GetName(5, 2); break;
        case 19: LifeText_GetName(5, 3); break;
        case 20: LifeText_GetName(5, 4); break;
        case 21: LifeText_GetName(5, 5); break;
        default:
            return (s32)lbl_1_rodata_2C2C8;
        }
        break;
    }
}
#pragma cplusplus reset

s32 LifeContact_GetAge(s32 *arg0) {
    switch (((LifeContact *)arg0)->kind) {
    case 1:
        return Season_GetPlayerAge(((LifeContact *)arg0)->unk8);
    case 2:
        return LifePerson_GetAge(((LifeContact *)arg0)->unk8);
    default:
        return -1;
    }
}

s32 LifePerson_GetAge(u16 arg0) {
    Date489 *p = LifePerson_GetBirthDate(arg0);
    if (p != 0) {
        return Life_CalcAgeToday(p);
    }
    return -1;
}

#pragma cplusplus on
extern "C" u16 PackedPlayer_GetBirthYear(void *);
extern "C" s32 PackedPlayer_GetBirthMonth(void *);
extern "C" s32 PackedPlayer_GetBirthDay(void *);
struct Date487954 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    Date487954() { PackedDate_Clear((u32 *)this); }
};
extern "C" s32 LifeReviewScene_ChooseTalks(struct Obj47F8B4 *arg0);
extern "C" void LifeRoster_CheckOpeningOrder(void *arg0, s32 id, s32 flag, u8 *ok);
extern "C" s32 LifeRoster_FillAllStars(u8 *arg0);
extern "C" s32 LifeRoster_FillSpringTeam(u8 *arg0, s32 arg1, s32 arg2);
extern "C" s32 LifeRoster_MarkPlayable(S488AE0 *self, u8 *p, s32 n);
extern "C" void MatchRoster_SetupTeam(u8 *, u8 *, s32, s32);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndLeave(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" s32 Screen_GoBack(void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_HideSheetLayer(u8 *);
extern "C" s32 Screen_IsEnterOver(u8 *);
extern "C" s32 Screen_IsLeaveOver(u8 *);
extern "C" void Screen_OpenSheet(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_SetNextScene(void *, s32, s32);
extern "C" void Screen_ShowMainLayers(u8 *);
extern "C" void Screen_ShowSheetLayer(u8 *);
extern "C" void Screen_StartLeave(void *);
extern "C" void Screen_StartSlideIn(u8 *);
extern "C" void Screen_StartSlideOut(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateHide(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void Season_SetupMatchBetween(void *, s32, s32, s32);
extern "C" void fn_1_230268(void *);
extern "C" void fn_1_2304A0(void *);
extern "C" void fn_1_230DD0(void *);
extern "C" void* LifeMatchSetup_Destroy(void* arg0, int arg1);
extern "C" void LifeMatchSetup_Release(void *arg0);
extern "C" void LifeMatchSetup_Build(void *arg0);
extern "C" s32 LifeMatchSetup_Update(struct Obj47F8B4 *arg0);
extern "C" s32 LifeMatchSetup_SelectOption(struct Obj47F8B4 *arg0);
extern "C" void* LifeReviewScene_Destroy(void* arg0, int arg1);
extern "C" s32 LifeReviewScene_Update(struct Obj47F8B4 *arg0);
extern "C" s32 fn_1_488A9C(void);
extern "C" void* LifeRoster_CanTakePart(void* arg0, void* arg1);
extern "C" int fn_1_48915C(void);
extern "C" void* fn_1_4892B4(void* arg0, int arg1);
extern "C" s32 fn_1_48930C(void);
extern "C" u8 *fn_1_489314(s32 arg0, s32 arg1);
extern "C" void fn_1_489348(void);
extern "C" void fn_1_48934C(void);
extern "C" s32 fn_1_5F7124(void);
extern "C" void fn_1_7877C(void);
extern "C" void fn_1_78780(void *);
extern "C" void fn_1_78784(void *);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
u16 lbl_1_bss_1D820[32];

/* Gives the birth date of a contact. */
extern "C" Date487954 *LifeContact_GetBirthDate(s32 *arg0) {
    static Date487954 date;
    s32 obj;
    switch (((LifeContact *)arg0)->kind) {
    case 1:
        obj = PlayerTable_GetById(((LifeContact *)arg0)->unk8);
        if (obj != 0) {
            date.year = PackedPlayer_GetBirthYear((void *)obj) - 1900;
            date.month = PackedPlayer_GetBirthMonth((void *)obj);
            date.day = PackedPlayer_GetBirthDay((void *)obj);
            return &date;
        }
        break;
    case 2:
        return (Date487954 *)LifePerson_GetBirthDate(((LifeContact *)arg0)->unk8);
    }
    return 0;
}

extern "C" void *LifeAgent_GetBirthDate(s32);
extern "C" Date489 *LifeGirl_GetBirthDate(int);
#pragma opt_optimizecontrolflow off
/* Gives the birth date of a person of MLB Life who is not a player. */
extern "C" Date489 *LifePerson_GetBirthDate(s32 arg0) {
    static Date487954 date;
    s32 obj;
    if (arg0 >= 1 && arg0 <= 5) {
        return (Date489 *)LifeAgent_GetBirthDate(arg0 - 1);
    }
    if (arg0 >= 6 && arg0 <= 11) {
        PackedDate_Copy((s32 *)&date, (s32 *)LifeGirl_GetBirthDate(arg0 - 6));
        if (arg0 == 9) {
            obj = PlayerTable_GetById(Life_GetPlayerId());
            if (obj != 0) {
                date.year = PackedPlayer_GetBirthYear((void *)obj) - 1900;
            }
        }
        return (Date489 *)&date;
    }
    if (arg0 >= 100 && arg0 <= 106) {
        return (Date489 *)((u8 *)Life_GetFamilyMember(arg0 - 100) + 0x18);
    }
    return 0;
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
/* Works out how old someone is today from the birth date. */
s32 Life_CalcAgeToday(Date489 *p) {
    s32 age = (s32)Season_GetYear((void *)Season_GetCalendar()) - (p->year + 1901);
    if (p->month < Season_GetMonth((void *)Season_GetCalendar())) {
        age++;
    } else if (p->month == Season_GetMonth((void *)Season_GetCalendar()) && p->day <= Season_GetDayOfMonth((void *)Season_GetCalendar())) {
        age++;
    }
    return age;
}

#pragma dont_inline on
/* Each day counts one more for every contact; every two weeks a player friend trusts him one less, and leaves at
   0. */
void LifeContact_ForgetOldFriends(void) {
    int expired[0x48];
    Ev487 *event;
    Ev487 *p;
    s32 i;
    s32 count;

    LifeContactGroup_Create(expired);
    count = LifeContactBook_GetCount(LifeContactBook_Get());
    for (i = 0; i < count; i++) {
        event = (Ev487 *)LifeContactBook_GetAt(LifeContactBook_Get(), i);
        event->days++;
        p = event;
        if (p->a == 1 && p->c != LifeSeason_GetOakley() && p->days % 14 == 0 && p->d != 0) {
            p->d--;
            if (p->d == 0) {
                LifeContactGroup_Add(expired, &event);
            }
        }
    }
    count = LifeContactGroup_GetCount(expired);
    for (i = 0; i < count; i++) {
        p = *(Ev487 **)LifeContactGroup_GetAt(expired, i);
        LifeContactBook_Remove(LifeContactBook_Get(), p);
    }
    LifeContactGroup_Destroy(expired, -1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow off
/* Adds a person to the contacts of MLB Life, with a first trust. */
void LifeContact_AddPerson(s32 id, s32 data, s32 flagbyte, s32 flag) {
    void LifeRumor_AddOnce(s32 arg0, u32 arg1);
    void LifeGirl_SetMet(Flag487 *p, s32 v);
    void Life_AddMeetingToHistory(s16 arg0);
    void Life_AddChildToHistory(s16 arg0);
    Ev487 ev;
    LifeContactInfo_Create((u8 *)&ev);
    ev.a = 2;
    ev.b = data;
    ev.c = id;
    ev.d = flagbyte;
    ev.date.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 0x76C;
    ev.date.month = Season_GetMonth((void *)Season_GetCalendar());
    ev.date.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    LifeContactBook_Add(LifeContactBook_Get(), &ev);
    if (flag != 0) {
        if (id >= 0x64 && id <= 0x6A) {
            if (*(u32 *)Life_GetFamilyMember(id - 0x64) - 1 <= 1) ((void (*)(s32))Life_AddChildToHistory)(id);
        } else {
            ((void (*)(s32))Life_AddMeetingToHistory)(id);
        }
    }
    if (id >= 6 && id <= 0xB) LifeGirl_SetMet((Flag487 *)Life_GetGirlRecord(id - 6), 1);
    if (id == 4) goto four;
    if (id == 2) goto two;
    if (id == 5) goto five;
    goto end;
four:
    LifeRumor_AddOnce(0x2E, 0);
    goto end;
two:
    LifeRumor_AddOnce(0x30, 0);
    goto end;
five:
    LifeRumor_AddOnce(0x2F, 0);
end:;
}
#pragma opt_optimizecontrolflow reset

void LifeGirl_SetMet(Flag487 *p, s32 v) {
    p->f = v;
}

/* Adds a player to the contacts of MLB Life, with a first trust. */
void LifeContact_AddPlayer(u16 arg0, u8 arg1) {
    Ev487 ev;
    LifeContactInfo_Create((u8 *)&ev);
    ev.a = 1;
    ev.b = 1;
    ev.c = arg0;
    ev.d = arg1;
    ev.date.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    ev.date.month = Season_GetMonth((void *)Season_GetCalendar());
    ev.date.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    LifeContactBook_Add(LifeContactBook_Get(), &ev);
}
s32 LifeContact_GetFace(void *self) {
    s32 LifeFace_GetJohn();
    s32 LifeFace_GetDoctor();
    s32 LifeFace_GetTeammate();
    s32 LifeFace_GetGirl();
    s32 LifeFace_GetAgent();
    if (LifeContact_GetKind(self) == 2) {
        u8 t;
        ((void (*)(void *))fn_1_46E358)(self);
        t = LifeContact_GetPersonId(self);
        if (1 <= t && t <= 5) {
            return ((s32 (*)(s32))LifeFace_GetAgent)(t - 1);
        } else if (6 <= t && t <= 11) {
            return ((s32 (*)(s32))LifeFace_GetGirl)(t - 6);
        } else if (12 <= t && t <= 15) {
            return ((s32 (*)(void))LifeFace_GetTeammate)();
        } else if (100 <= t && t <= 106) {
            {
                u8 *e = (u8 *)Life_GetFamilyMember(t - 100);
                u8 k = *(s32 *)e;
                if (k == 3) {
                    return ((s32 (*)(u8))LifeFace_GetWife)(e[0x1C]);
                } else if (k == 1) {
                    u8 n = ((s32 (*)(void *))LifeContact_GetAge)(self);
                    if (n <= 3) return ((s32 (*)(u8))LifeFace_GetBaby)(e[0x1C]);
                    else if (3 < n && n <= 8) return ((s32 (*)(u8))LifeFace_GetChild)(e[0x1C]);
                    else if (8 < n && n <= 0x10) return ((s32 (*)(u8))LifeFace_GetSon)(e[0x1C]);
                    return ((s32 (*)(u8))LifeFace_GetAdultSon)(e[0x1C]);
                } else if (k == 2) {
                    u8 n = ((s32 (*)(void *))LifeContact_GetAge)(self);
                    if (n <= 3) return ((s32 (*)(u8))LifeFace_GetBaby)(e[0x1C]);
                    else if (3 < n && n <= 8) return ((s32 (*)(u8))LifeFace_GetChild)(e[0x1C]);
                    else if (8 < n && n <= 0x10) return ((s32 (*)(u8))LifeFace_GetDaughter)(e[0x1C]);
                    return ((s32 (*)(u8))LifeFace_GetAdultDaughter)(e[0x1C]);
                }
                return 0;
            }
        } else if (t == 16 || t == 21) {
            return ((s32 (*)(void))LifeFace_GetDoctor)();
        } else if (t == 20) {
            return ((s32 (*)(void))LifeFace_GetJohn)();
        } else {
            return 0;
        }
    } else if (LifeContact_GetKind(self) == 1) {
        return ((s32 (*)(void))LifeFace_GetTeammate)();
    }
    return 0;
}

#pragma opt_optimizecontrolflow reset

void *LifeMatchSetup_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeMatchSetup_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_13BA68[];
void *LifeMatchSetup_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13BA68);
    *(s32 *)((u8 *)&((LifeMatchSetup *)arg0)->lifeMatch) = 0;
    return arg0;
}

void* LifeMatchSetup_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void fn_1_78780(void *);
extern s32 Life_HasMinorsMatchToday(s32);
extern void *LifeMatch_New(void *);
#pragma cplusplus on
extern "C" void LifeMatchSetup_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObj488 *o = ((VObj488 *)((LifeMatchSetup *)self)->lifeMatch);
    if (o != 0) {
        delete o;
        *(s32 *)((u8 *)&((LifeMatchSetup *)self)->lifeMatch) = 0;
    }
    fn_1_78780(self);
}
#pragma cplusplus reset

void LifeMatchSetup_Build(void *arg0) {
    Screen_Build();
    if (Life_HasMinorsMatchToday(1) != 0) {
        ((LifeMatchSetup *)arg0)->lifeMatch = LifeMatch_New(arg0);
    }
}

s32 LifeMatchSetup_Update(struct Obj47F8B4 *arg0) {
    s32 p = (s32)((LifeMatchSetup *)arg0)->lifeMatch;
    if (p != 0 && LifeMatch_IsReady(p) == 0) {
        return 0;
    }
    LifeMatchSetup_SetupGame((u8 *)arg0);
    LifeMatchSetup_ApplySettings(arg0);
    arg0->vfB8(0);
    return 1;
}

s32 LifeMatchSetup_SelectOption(struct Obj47F8B4 *arg0) {
    arg0->vfC0((void *)0x191, 1);
    return 1;
}

void LifeMatchSetup_SetupGame(u8 *arg0) {
    u8 buf[0x1E00];
    s32 p = (s32)((LifeMatchSetup *)arg0)->lifeMatch;
    if (p != 0) {
        LifeMatch_SetupTodaysGame(p);
    } else {
        LifeRoster_Create(buf);
        LifeRoster_SetupTodaysMatch(buf);
        LifeRoster_Destroy(buf, -1);
    }
    Match_SetMenuSide(0);
}
typedef struct { u32 p0 : 24; u32 f24 : 1; u32 p1 : 2; u32 f27 : 2; u32 p2 : 3; } Bits4883C0;
typedef struct { s8 b[0x20]; } Rec4883C0;
extern s32 fn_1_4D8718(void *);
extern Bits4883C0 *Match_GetRules(void);
extern void Match_SetOptionPreset(s32, s32);
extern s8 *Match_GetOptions(s32);
extern s32 LifeSettings_GetAutoDifficulty(s32);
extern s32 fn_1_4D856C(void *);
extern s32 fn_1_4D8588(void *);
extern s32 fn_1_4D85A4(void *);
extern u32 LifeSettings_GetCpuPitchingLevel(void *);
extern u32 LifeSettings_GetCpuRunningLevel(void *);
extern u32 LifeSettings_GetCpuBattingLevel(void *);
extern u32 LifeSettings_GetCpuFieldingLevel(void *);
extern u32 LifeSettings_GetBattingCursor(void *);
extern u32 LifeSettings_GetBattingCursorVariant(void *);
extern u32 LifeSettings_GetPitchCursor(void *);
extern u32 fn_1_4D86C8(void *);
extern u32 LifeSettings_GetPitchDisplay(void *);
extern s32 LifeSettings_IsStrikeZoneShown(void *);
extern s32 LifeSettings_GetPitchMark(void *);
extern s32 fn_1_4D8750(void *);
extern s32 Season_GetStopDate(s32, s32);

extern void LifeSettings_ApplyToMatch(void);
void LifeMatchSetup_ApplySettings() {
    LifeSettings_ApplyToMatch();
}

void LifeSettings_ApplyToMatch(void)
{
    s32 v = (s32)LifeSeason_GetSettings();
    s32 x = fn_1_4D8718((void *)v);
    Rec4883C0 *p;
    Rec4883C0 *q;
    s32 y;
    Match_GetRules()->f27 = x;
    Match_GetRules()->f24 = 0;
    Match_SetOptionPreset(0, 3);
    Match_SetOptionPreset(1, 3);
    p = (Rec4883C0 *)Match_GetOptions(0);
    p->b[1] = fn_1_4D8588((void *)v);
    p->b[0] = fn_1_4D856C((void *)v);
    p->b[2] = fn_1_4D85A4((void *)v);
    p->b[0xc] = LifeSettings_GetBattingCursor((void *)v);
    p->b[0x17] = LifeSettings_GetBattingCursorVariant((void *)v);
    p->b[0x15] = LifeSettings_GetPitchCursor((void *)v);
    p->b[0x14] = fn_1_4D86C8((void *)v);
    p->b[0xf] = LifeSettings_GetPitchDisplay((void *)v);
    p->b[0x10] = !LifeSettings_IsStrikeZoneShown((void *)v);
    p->b[0x16] = LifeSettings_GetPitchMark((void *)v);
    p->b[0x11] = fn_1_4D8750((void *)v);
    p->b[0xb] = 10;
    p->b[5] = 2;
    if (LifeSettings_GetAutoDifficulty(v) == 2) {
        p->b[6] = 4;
        p->b[8] = 3;
    } else {
        p->b[6] = 2;
    }
    q = (Rec4883C0 *)Match_GetOptions(1);
    y = Season_GetToday();
    if (Season_IsInPeriod((void *)Season_GetCalendar(), 7, y)) {
        s32 n = 0;
        if (y == Season_GetStopDate((s32)Season_GetCalendar(), 0x10)) n = 0;
        else if (y == Season_GetStopDate((s32)Season_GetCalendar(), 0x11)) n = 1;
        else if (y == Season_GetStopDate((s32)Season_GetCalendar(), 0x12)) n = 2;
        else if (y == Season_GetStopDate((s32)Season_GetCalendar(), 0x13)) n = 3;
        q->b[4] = Math_GetSmallerInt_4886B0(4, n + 1);
        q->b[6] = Math_GetSmallerInt_4886B0(4, n + 1);
        q->b[0xa] = Math_GetSmallerInt_4886B0(4, n);
        q->b[8] = Math_GetSmallerInt_4886B0(4, n);
    } else if (Life_IsPlayerInMinors()) {
        q->b[4] = LifeSettings_GetCpuRunningLevel((void *)v);
        q->b[6] = LifeSettings_GetCpuFieldingLevel((void *)v);
        q->b[0xa] = LifeSettings_GetCpuPitchingLevel((void *)v);
        q->b[8] = LifeSettings_GetCpuBattingLevel((void *)v);
        if (q->b[4] > 0) q->b[4]--;
        if (q->b[6] > 0) q->b[6]--;
        if (q->b[0xa] > 0) q->b[0xa]--;
        if (q->b[8] > 0) q->b[8]--;
    } else {
        q->b[4] = LifeSettings_GetCpuRunningLevel((void *)v);
        q->b[6] = LifeSettings_GetCpuFieldingLevel((void *)v);
        q->b[0xa] = LifeSettings_GetCpuPitchingLevel((void *)v);
        q->b[8] = LifeSettings_GetCpuBattingLevel((void *)v);
    }
}

int Math_GetSmallerInt_4886B0(int a, int b);
int Math_GetSmallerInt_4886B0(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

Unk8003E330 *LifeReviewScene_Create(Unk8003E330 *);
/* Creates the scene that prepares the dialogues of the day in MLB Life. */
void *LifeReviewScene_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeReviewScene_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the scene that prepares the dialogues of the day in MLB Life. */
Unk8003E330* LifeReviewScene_Create(register Unk8003E330* arg0) {
    PlainScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_13BB40);
    return arg0;
}

void* LifeReviewScene_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 LifeReviewScene_Update(struct Obj47F8B4 *arg0) {
    arg0->vfB8(0);
    return 1;
}

/* Chooses the dialogues of the day and which screen comes next in MLB Life. */
s32 LifeReviewScene_ChooseTalks(struct Obj47F8B4 *arg0) {
    u8 buf[0x1E10];
    if (ModeMatch_HasWinner(ModeMatch_Get()) == 0) {
        LifeRoster_Create(buf);
        LifeRoster_SetupTodaysMatch(buf);
        LifeSettings_ApplyToMatch();
        arg0->vfC0((void *)0x191, 0);
        LifeRoster_Destroy(buf, -1);
        return 1;
    }
    LifeDay_GetFlags();
    if (LifeDayFlags_IsRetirement() == 0) {
        LifeTalk_ReviewMatch();
    } else {
        LifeSceneQueue_Get();
        LifeSceneQueue_Clear();
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x197);
    }
    LifeTalk_ReviewDay();
    arg0->vfC0((void *)Life_PopNextScene(LifeSceneQueue_Get()), 0);
    return 1;
}

/* 0x1B94 bytes */
typedef struct LifeRoster {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x1B80];
    /* 1B84 */ void *unk1B84;
    /* 1B88 */ u8 pad1B88[0x8];
    /* 1B90 */ u8 obj1B90[4];
} LifeRoster;

extern void *lbl_1_data_13BC18[];
extern void *SeasonMatchRoster_Create(void *);
void* LifeRoster_Create(void* arg0) {
    void* result = arg0;
    SeasonMatchRoster_Create(result);
    ((LifeRoster *)result)->unk0 = ((u8 *)lbl_1_data_13BC18);
    return result;
}

extern void *LifeMatch_Destroy_604934(void *, s32);
void* LifeRoster_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeMatch_Destroy_604934(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeRoster_SetupTodaysMatch(void *arg0) {
    ModeMatch_SetSeasonStatsOff(ModeMatch_Get(), 0);
    Season_SetupTodaysMatch(arg0);
}

extern s32 Season_GetYearIndex(void);
extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(s32);
/* Tells if the saved batting order can be used: only in the first months and if he is in it. */
void LifeRoster_CheckOpeningOrder(void *arg0, s32 id, s32 flag, u8 *ok) {
    u16 *q;
    u16 *p;
    s32 i;
    if (Life_IsPitcher() != 0) {
        return;
    }
    if (*ok == 0) {
        return;
    }
    if (id != (s32)Season_GetUserTeam()) {
        return;
    }
    if (Season_GetYearIndex() > 0) {
        *ok = 0;
        return;
    }
    if ((u32)(Season_GetMonth((void *)Season_GetCalendar()) - 3) > 3) {
        *ok = 0;
        return;
    }
    if (flag != 0) {
        q = Lineup_GetSavedWithDh((void *)id);
    } else {
        q = Lineup_GetSavedWithoutDh(id);
    }
    if (q == 0) {
        *ok = 0;
        return;
    }
    p = q;
    for (i = 0; i < 9; i++) {
        if (*p == Life_GetPlayerId()) {
            return;
        }
        p += 2;
    }
    *ok = 0;
}

typedef struct L488E4C_Slot {
    u32 unk0_a : 2;
    u32 busy : 1;
    u32 unk0_b : 16;
    u32 mode : 3;
    u32 count : 5;
    u32 unk0_c : 5;
    u32 rest[3];
} L488E4C_Slot;
typedef struct L488F2C_Slot {
    u32 unk0_a : 2;
    u32 busy : 1;
    u32 f3 : 1;
    u32 f4 : 4;
    u32 f8 : 1;
    u32 unk0_b : 10;
    u32 mode : 3;
    u32 count : 5;
    u32 unk0_c : 5;
    u32 rest[3];
} L488F2C_Slot;
extern s32 MatchRoster_FillSpringTeam(void *);
extern s32 fn_1_48906C(void *);
extern s32 PlayerTable_IsPitcher(void *);
extern s32 MatchRoster_FillAllStars(void);
extern void Roster_GetSlotPitcherRole(void);
extern s32 Player_IsFitToPlay(u16);

s32 fn_1_488A9C(void) {
    if (Life_IsPitcher() != 0) {
        LifeDay_GetFlags();
        if (LifeDayFlags_IsRetirement() != 0) {
            return 0;
        }
    }
    return 1;
}

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct O488AE0 { virtual void v08(); virtual s32 v0C(s32); };
struct V488AE0 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(u16); };
static inline s32 v20_488AE0(void *o, u16 n) { return ((V488AE0 *)o)->v20(n); }
static inline s32 v0C_488AE0(void *o, s32 n) { return ((O488AE0 *)o)->v0C(n); }
#pragma cplusplus reset

s32 Life_ChooseBattingOrder(void *);
s32 Player_GetFatigue(u16, s32);

static inline u16 cur488AE0(void) { return Life_GetPlayerId(); }
static inline s32 is488AE0(u16 a, u16 b) { return a == b; }
/* Decides if the player of MLB Life starts, waits on the bench or rests in his team's match. */
s32 LifeRoster_MarkPlayable(S488AE0 *self, u8 *p, s32 n) {
    s32 count;
    s32 i;
    s32 a;
    s32 b;

    count = MatchRoster_FillTeam();
    if (n != (s32)Season_GetUserTeam()) {
        return count;
    }
    for (i = 0; i < count; i++) {
        u16 id = Roster_GetSlotPlayerId(self->e[i].x);
        if (id == Life_GetPlayerId() && v20_488AE0(self, id)) {
            PlayerTable_GetById(id);
            if (!self->e[i].w.f2) {
                if (Life_IsFielder()) {
                    if (Life_CanStartToday()) {
                        self->e[i].w.f2 = 1;
                        self->e[i].w.f3 = 1;
                        self->e[i].w.f9 = Life_ChooseBattingOrder((void *)(p[6] != 0));
                        self->e[i].w.f13 = 1;
                    } else {
                        self->e[i].w.f2 = 0;
                        self->e[i].w.f3 = 1;
                    }
                }
                LifeDay_GetFlags();
                if (LifeDayFlags_IsRetirement()) {
                    fn_1_57CC58(ModeMatch_Get(), 0);
                    if (PlayerTable_IsPitcher((void *)id)) {
                        if (!self->e[i].w.f2) {
                            void *o;
                            Life_GetPlayerSlot();
                            a = ((s32 (*)(void))Roster_GetSlotPitcherRole)();
                            b = 0;
                            o = fn_1_CD824();
                            if (is488AE0(v0C_488AE0(o, n), id)) {
                                b = 1;
                            } else if ((u8)a <= 1) {
                                b = 1;
                            }
                            if (b) {
                                self->e[i].w.f2 = 1;
                                self->e[i].w.f3 = 1;
                                self->e[i].w.g = 1;
                                self->e[i].w.f8 = 1;
                            } else {
                                self->e[i].w.c = 2;
                                self->e[i].w.d = 6;
                            }
                        }
                        self->e[i].w.f3 = 1;
                    } else if (!self->e[i].w.f2) {
                        self->e[i].w.c = 1;
                        self->e[i].w.d = 6;
                    }
                } else if (Life_IsPitcher()) {
                    self->e[i].w.f3 = 1;
                    Life_GetPlayerSlot();
                    b = ((s32 (*)(void))Roster_GetSlotPitcherRole)();
                    a = (s32)SeasonTuning_GetValue(3, 7);
                    if (Player_GetFatigue(id, 0) <= a && !self->e[i].w.f2 && Player_IsFitToPlay(id)) {
                        if ((u8)(b + 0xfa) <= 1) {
                            a = TeamRecord_GetGamesPlayed(n) / 3;
                            if (StatKind_GetSeasonValue(0x24, (void *)id) < a && !Random_GetBelow(3)) {
                                self->e[i].w.c = 2;
                                self->e[i].w.d = 7;
                            }
                        } else if ((u8)b && !Random_GetBelow(3)) {
                            self->e[i].w.c = 2;
                            self->e[i].w.d = 6;
                        }
                    }
                } else if (!self->e[i].w.f2) {
                    if (Life_IsPickedToStart()) {
                        self->e[i].w.f2 = 1;
                        self->e[i].w.f3 = 1;
                        self->e[i].w.f9 = (p[6] != 0) + 8;
                        self->e[i].w.f13 = 1;
                    } else if (Random_GetBelow(100) < 95) {
                        self->e[i].w.c = 1;
                        self->e[i].w.d = 6;
                    }
                }
            }
        }
    }
    return count;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Prepares the players of the All-Star Game and makes the MLB Life player come in during it. */
s32 LifeRoster_FillAllStars(u8 *arg0) {
    L488E4C_Slot *slot;
    s32 n;
    s32 i;
    n = MatchRoster_FillAllStars();
    slot = (L488E4C_Slot *)(((LifeRoster *)arg0)->obj1B90);
    for (i = 0; i < n; i++) {
        u16 id = Roster_GetSlotPlayerId(((LifeRoster *)arg0)->unk1B84);
        if (id == Life_GetPlayerId()) {
            PlayerTable_GetById(id);
            if (Life_IsPitcher() != 0) {
                Life_GetPlayerSlot();
                Roster_GetSlotPitcherRole();
                if (slot->busy == 0 && Player_IsFitToPlay(id) != 0) {
                    slot->mode = 2;
                    slot->count = 6;
                }
            } else if (slot->busy == 0) {
                slot->mode = 1;
                slot->count = 6;
            }
        }
        arg0 += 0x10;
        slot++;
    }
    return n;
}

/* Prepares the players of a spring match and gives the MLB Life player his place. */
s32 LifeRoster_FillSpringTeam(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    L488F2C_Slot *slot;
    s32 n;
    s32 i;
    n = MatchRoster_FillSpringTeam(arg0);
    if (arg2 != (s32)Season_GetUserTeam()) {
        return n;
    }
    p = arg0;
    slot = (L488F2C_Slot *)(((LifeRoster *)arg0)->obj1B90);
    for (i = 0; i < n; i++) {
        u16 id = Roster_GetSlotPlayerId(((LifeRoster *)p)->unk1B84);
        if (fn_1_48906C(arg0) != 0) {
            slot->busy = 0;
            slot->f3 = 0;
            slot->f4 = 0;
            slot->f8 = 0;
        }
        if (id == Life_GetPlayerId()) {
            arg2 = PlayerTable_GetById(id);
            if (slot->busy == 0) {
                if (PlayerTable_IsPitcher((void *)id) != 0) {
                    if (fn_1_48906C(arg0) == 0) {
                        slot->mode = 2;
                        slot->count = 6;
                        slot->f3 = 1;
                    } else {
                        slot->busy = 1;
                        slot->f3 = 1;
                        slot->f4 = 1;
                        slot->f8 = 1;
                    }
                } else {
                    slot->busy = 1;
                    slot->f3 = 1;
                    slot->f4 = PackedPlayer_GetMainPosition((void *)arg2);
                    slot->f8 = 1;
                }
            }
        }
        p += 0x10;
        slot++;
    }
    return n;
}

#pragma cplusplus on
extern "C" s32 fn_1_48906C(void *arg0) {
    u16 id = Life_GetPlayerId();
    VObj489 *o = (VObj489 *)fn_1_CD824();
    return o->v2(id) == 0;
}
#pragma cplusplus reset

s32 fn_1_4890B8(void) {
    return 0;
}

#pragma dont_inline on
/* Tells if a player can take part today; the MLB Life one only if he plays the match himself. */
void *LifeRoster_CanPlayerTakePart(void *arg0) {
    u8 buf[16];
    if (Season_HasGamesNow((void *)Season_GetCalendar()) == 0) {
        return (void *)1;
    }
    if ((u32)arg0 == Life_GetPlayerId()) {
        Life_PlanToday(buf);
        if (LifePlan_GetAct(buf, 1) == 2 || LifePlan_GetAct(buf, 2) == 2) {
            return (void *)1;
        }
        return (void *)0;
    }
    return (void *)1;
}
#pragma dont_inline reset

extern void* LifeRoster_CanPlayerTakePart(void*);
void* LifeRoster_CanTakePart(void* arg0, void* arg1) {
    return LifeRoster_CanPlayerTakePart(arg1);
}

int fn_1_48915C(void) {
    return 1;
}

#pragma cplusplus on
extern "C" s32 Life_HasMinorsMatchToday(s32 arg0) {
    s32 a = Season_GetToday();
    s32 r;
    s32 t;
    if (Season_IsInPeriod((void *)Season_GetCalendar(), 0, a) == 0) {
        return 0;
    }
    if (Life_IsPlayerInMajors() != 0) {
        return 0;
    }
    if (Season_IsInPeriod((void *)Season_GetCalendar(), 8, a) == 0) {
        return 0;
    }
    r = ((V489164 *)fn_1_62B6A4())->vf08(a);
    if (r == 0) {
        return 0;
    }
    t = (s32)Schedule_FindTeamGame((void *)a, (s32)Season_GetUserTeam());
    if (t == 0) {
        return 0;
    }
    if (Schedule_IsGameState((void *)t, 2) != 0) {
        return 0;
    }
    if (arg0 == 0 && r != 1) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_13BC50[];
extern void **fn_1_5F9F74(void *);
void* fn_1_489278(void* arg0) {
    register void* result = arg0;
    fn_1_5F9F74(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13BC50);
    return result;
}

extern s32 fn_1_5F9F84(void *, s32);
void* fn_1_4892B4(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_5F9F84(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 fn_1_48930C(void) {
    return 0;
}

extern u8 *fn_1_5F9FC8(s32);
u8 *fn_1_489314(s32 arg0, s32 arg1) {
    return fn_1_5F9FC8(arg0) + arg1 * 0x44;
}

void fn_1_489348(void) {
}

void fn_1_48934C(void) {
}

void LifeGirl_GetName(int arg0) {
    LifeText_GetName(2, arg0);
}

const u8 lbl_1_rodata_2C2C8[16] = { 0, 255, 1, 16, 1, 8, 1, 8, 1, 20, 255, 255, 0, 0, 0, 0 }; /* dummy */
const u8 gLifeRomances[6][48] = {
    { 84, 5, 21, 0, 15, 0, 0, 20, 75, 1, 0, 0, 1, 1, 1, 1, 0, 1, 255, 0, 1, 255, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 88, 7, 9, 5, 40, 0, 0, 10, 60, 0, 0, 0, 1, 1, 1, 1, 255, 255, 255, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 255, 255, 255, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 80, 6, 10, 1, 10, 0, 0, 30, 80, 2, 0, 0, 0, 1, 1, 1, 255, 0, 0, 0, 0, 0, 255, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 86, 7, 25, 2, 20, 0, 0, 10, 70, 1, 0, 0, 1, 1, 1, 1, 0, 0, 255, 0, 0, 1, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 0, 0, 0, 0, 0, 0 },
    { 82, 9, 3, 4, 10, 0, 0, 50, 85, 2, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 255, 255, 0, 0, 0, 0, 1, 1, 1, 0, 255, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    { 89, 6, 23, 0, 30, 0, 0, 10, 70, 1, 0, 0, 1, 1, 1, 1, 0, 0, 255, 1, 255, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 255, 0, 1, 255, 0, 0, 0, 0, 0, 0 }
};
Date489 *LifeGirl_GetBirthDate(int arg0) {
    static s8 initialized;
    static Date489 date;
    u8 *entry;
    if (!initialized) {
        date.year = 0;
        date.month = 0;
        date.day = 0;
        initialized = 1;
    }
    entry = (u8 *)gLifeRomances[arg0];
    date.year = entry[0];
    date.month = entry[1];
    date.day = entry[2];
    return &date;
}

u8 LifeGirl_GetLook(s32 arg0) {
    return gLifeRomances[arg0][3];
}

u8 LifeGirl_GetBabyChance(s32 arg0) {
    return gLifeRomances[arg0][4];
}

/* Tells how much a wife spends each month. */
u16 LifeGirl_GetLivingCost(s32 arg0) {
    return *(u16 *)&gLifeRomances[arg0][6];
}

/* Tells how much affection a girl needs to marry him. */
u8 LifeGirl_GetAffectionNeeded(s32 arg0) {
    return gLifeRomances[arg0][8];
}

/* Tells which player rank a girl asks for to marry him. */
u8 LifeGirl_GetRankNeeded(s32 arg0) {
    return gLifeRomances[arg0][9];
}

/* Tells if a girl would live in a house. */
s8 LifeGirl_LikesHouse(s32 arg0, s32 arg1) {
    return (s8)gLifeRomances[arg0][arg1 + 0xA];
}

#pragma dont_inline on
/* Tells if a girl likes a place for a date: 1 yes, 0 so so, -1 no. */
s8 LifeGirl_GetPlaceTaste(s32 arg0, s32 arg1) {
    return (s8)gLifeRomances[arg0][arg1 + 0x10];
}
#pragma dont_inline reset

typedef struct Bits489 { u32 hi:4; u32 lo:4; u32 rest:24; } Bits489;

#pragma dont_inline on
/* Tells if a girl likes a gift: 1 yes, 0 so so, -1 no. */
s8 LifeGirl_GetGiftTaste(s32 arg0, s32 arg1) {
    return (s8)gLifeRomances[arg0][arg1 + 0x1A];
}
#pragma dont_inline reset

/* Says how much she liked where they went, worse if it was the same as the last two times. */
s32 LifeGirl_RateDate(u16 arg0, s32 arg1) {
    s32 idx = arg0 - 6;
    s32 r;
    s8 c;
    Bits489 *p = (Bits489 *)Life_GetGirlRecord(idx);
    if (arg1 == (s32)p->lo || arg1 == (s32)p->hi) {
        r = 3;
    } else {
        c = LifeGirl_GetPlaceTaste(idx, arg1);
        if (c > 0) {
            r = 0;
        } else {
            r = 1;
            if (c < 0) {
                r = 2;
            }
        }
    }
    ((Bits489 *)Life_GetGirlRecord(idx))->lo = arg1;
    ((Bits489 *)Life_GetGirlRecord(idx))->hi = arg1;
    return r;
}

s32 LifeGirl_RateEveningDate(u16 arg0, s32 arg1) {
    s32 idx = arg0 - 6;
    s32 ret;
    u32 v = *(u32 *)Life_GetGirlRecord(idx);
    if (arg1 == (s32)((v << 4) >> 28) || arg1 == (s32)(v >> 28)) {
        ret = 3;
    } else {
        s8 r = LifeGirl_GetPlaceTaste(idx, arg1);
        if (r > 0) {
            ret = 0;
        } else {
            ret = 1;
            if (r < 0) {
                ret = 2;
            }
        }
    }
    ((Unk4A2A2C *)Life_GetGirlRecord(idx))->unk0_0 = arg1;
    ((Unk4A2A2C *)Life_GetGirlRecord(idx))->unk0_4 = arg1;
    return ret;
}

/* Says how much she liked the gift. */
int LifeGirl_RateGift(s32 arg0, s32 arg1) {
    s32 idx = arg0 - 6;
    s8 r;
    int ret;
    Life_GetGirlRecord(idx);
    r = LifeGirl_GetGiftTaste(idx, arg1);
    if (r > 0) {
        ret = 0;
    } else {
        ret = 1;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Decides what a girl answers to the proposal: yes, or what is missing. */
s32 LifeGirl_AnswerProposal(s32 arg0, s32 arg1) {
    u8 cost;
    s32 points;
    u8 count;
    u8 limit;
    s32 id = arg0 - 6;
    s32 add = 0;
    s32 result = 0;
    s32 slot;

    if (Life_GetFiancee() != 0) {
        return 1;
    }
    if (Life_GetSpouse() != 0) {
        return 1;
    }
    limit = LifeGirl_GetAffectionNeeded(id);
    count = ((s8 *)LifeContactBook_FindPerson(LifeContactBook_Get(), arg0))[0x12];
    slot = Life_GetHouse();
    points = Life_GetRank();
    cost = LifeGirl_GetRankNeeded(id);
    switch (arg1) {
    case 0xCD:
        add = 0;
        break;
    case 0xCE:
        add = 2;
        break;
    case 0xCF:
        add = 5;
        break;
    case 0xD0:
        add = 10;
        break;
    }
    if (Life_IsDating(arg0) == 0) {
        result = 1;
    } else if (count + add < limit) {
        result = 5;
    } else if (Life_CountCars() == 0) {
        result = 3;
    } else if (LifeGirl_LikesHouse(id, slot) == 0) {
        result = 2;
    } else if ((u8)points < cost) {
        result = 4;
    }
    return result;
}

s32 Season_GetYearIndex(void);
/* Tells if a girl would become his girlfriend. */
s32 LifeGirl_WouldDate(s32 arg0) {
    s32 id;
    u8 count;
    s32 i;
    s32 result = 0;
    u8 limit;
    u32 *flags;

    if (Life_GetSpouse() != 0) {
        return 0;
    }
    for (i = 6; i <= 11; i++) {
        if (Life_IsDating(i) != 0) {
            return 0;
        }
    }
    id = arg0 - 6;
    if (LifeContactBook_FindPerson(LifeContactBook_Get(), arg0) == 0) {
        return 0;
    }
    count = ((u8 *)LifeContactBook_FindPerson(LifeContactBook_Get(), arg0))[0x12];
    limit = LifeGirl_GetAffectionNeeded(id) - 15;
    flags = LifeStats_GetSeasonAwards(Season_GetYearIndex());
    if (Life_IsDating(arg0) == 0) {
        if (arg0 == 7) {
            if (*flags & 0x40) {
                if (count > limit) {
                    result = 1;
                }
            } else {
                result = 0;
            }
        } else {
            if (count > limit) {
                result = 1;
            }
        }
    } else {
        result = 0;
    }
    return result;
}

extern const u8 lbl_1_rodata_2C3F8[];
/* Tells if a girl leaves because he does not see her: known for months with 50 or less affection. */
s32 LifeGirl_IsLosingPatience(s32 team, void *arg1) {
    u8 *player = (u8 *)arg1;
    PackedDate *date;
    s32 total;
    s32 months;
    s32 year;
    s32 month;
    u8 *limit;
    if (team == Life_GetSpouse() || team == Life_GetFiancee()) {
        return 0;
    }
    if (*(u16 *)(player + 0x10) < 10) {
        return 0;
    }
    if (player[0x12] > 50) {
        return 0;
    }
    {
        MonthLimits limits;
        const MonthLimits *src = (const MonthLimits *)&(*(const Rod2CB60 *)lbl_1_rodata_2C3F8);
        limits.a = src->a;
        limits.b = src->b;
        limits.c = src->c;
        limits.d = src->d;
        limits.e = src->e;
        limits.f = src->f;
        year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
        month = Season_GetMonth((void *)Season_GetCalendar());
        date = (PackedDate *)(player + 0xC);
        limit = &(&limits.a)[team - 6];
        months = year - date->year;
        months *= 12;
        total = months + (month - date->month);
        return total >= *limit;
    }
}

#pragma pop

#pragma dont_inline reset
/* Each day takes out of the contacts the girls who got tired of waiting. */
void LifeGirl_DropForgotten(void) {
    void *q;
    s32 idx;
    s32 i = 6;
    do {
        void *p = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
        if (p != 0 && LifeGirl_IsLosingPatience(i, p) != 0) {
            idx = i - 6;
            q = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
            if (q != 0) {
                LifeContactBook_Remove(LifeContactBook_Get(), q);
            }
            *(u32 *)Life_GetGirlRecord(idx) |= 0x10000;
        }
        i++;
    } while (i <= 11);
}

extern s32 LifeGirl_IsLosingPatience(s32, void *);
/* After the wedding takes the other girls out of the contacts. */
void LifeGirl_DropAllButWife(void) {
    void *q;
    s32 idx;
    s32 i = 6;
    do {
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), i) != 0 && i != Life_GetSpouse()) {
            idx = i - 6;
            q = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
            if (q != 0) {
                LifeContactBook_Remove(LifeContactBook_Get(), q);
            }
            *(u32 *)Life_GetGirlRecord(idx) |= 0x10000;
            *(u32 *)Life_GetGirlRecord(idx) |= 0x8000;
        }
        i++;
    } while (i <= 11);
}

/* After the yes to the proposal takes the other girls out of the contacts. */
void LifeGirl_DropAllButFiancee(void) {
    void *q;
    s32 idx;
    s32 i = 6;
    do {
        if (LifeContactBook_FindPerson(LifeContactBook_Get(), i) != 0 && i != Life_GetFiancee()) {
            idx = i - 6;
            q = LifeContactBook_FindPerson(LifeContactBook_Get(), i);
            if (q != 0) {
                LifeContactBook_Remove(LifeContactBook_Get(), q);
            }
            *(u32 *)Life_GetGirlRecord(idx) |= 0x10000;
            *(u32 *)Life_GetGirlRecord(idx) |= 0x8000;
        }
        i++;
    } while (i <= 11);
}

/* Writes a rumour with today's date. */
void LifeRumor_AddToday(u16 arg0, u16 arg1) {
    Unk4A2CB4 entry;
    entry.year = 0;
    entry.month = 0;
    entry.day = 0;
    entry.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
    entry.month = Season_GetMonth((void *)Season_GetCalendar());
    entry.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
    entry.id = arg0;
    entry.unk6 = arg1;
    Life_AddRumorEntry(&entry);
}

#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->id == arg0 && p->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}
static inline s32 fn_1_489C70_HasKey(Unk4A2CB4 key) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->id == key.id && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}
/* Notes the event down with today's date, once. */
void LifeRumor_AddOnce(s32 arg0, u32 arg1) {
    Unk4A2CB4 entry;
    if (fn_1_489C70_Has(arg0, arg1) == 0) {
        entry.year = 0;
        entry.month = 0;
        entry.day = 0;
        entry.year = (s32)Season_GetYear((void *)Season_GetCalendar()) - 1900;
        entry.month = Season_GetMonth((void *)Season_GetCalendar());
        entry.day = Season_GetDayOfMonth((void *)Season_GetCalendar());
        entry.id = arg0;
        entry.unk6 = arg1;
        Life_AddRumorEntry(&entry);
    }
}

#pragma use_lmw_stmw on

#pragma opt_propagation off
void LifeRumor_GetText(u16 *arg0) {
    u16 id = arg0[2];
    LifeText_Get(0x1e, id - 1);
}
#pragma opt_propagation reset
/* Tells which kind a rumour is: about himself, agents, girls or advice. */
s32 LifeRumor_GetKind(s32 arg0) {
    switch (arg0) {
    case 0x01: case 0x02: case 0x03: case 0x04: case 0x05: case 0x06: case 0x07: case 0x08:
    case 0x09: case 0x0a: case 0x0b: case 0x0c: case 0x0d: case 0x0e: case 0x0f:
    case 0x22: case 0x23: case 0x24: case 0x25: case 0x26: case 0x27:
    case 0x31: case 0x32:
        return 0;
    case 0x2e: case 0x2f: case 0x30:
        return 1;
    case 0x1b:
    case 0x29: case 0x2a: case 0x2b: case 0x2c:
        return 2;
    case 0x2d:
        return 3;
    default:
        return 4;
    }
}

const u8 lbl_1_rodata_2C3F8[8] = { 72, 240, 120, 108, 84, 96, 0, 0 };
void *lbl_1_data_13BA28[16] = {
    0, 0, (void *)LifeContactRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeContactRow_Build
};
void *lbl_1_data_13BA68[54] = {
    0, 0, (void *)LifeMatchSetup_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeMatchSetup_Release, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeMatchSetup_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LifeMatchSetup_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifeMatchSetup_Update, 0
};
void *lbl_1_data_13BB40[54] = {
    0, 0, (void *)LifeReviewScene_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LifeReviewScene_ChooseTalks, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)LifeReviewScene_Update, 0
};
void *lbl_1_data_13BC18[14] = {
    0, 0, (void *)LifeRoster_Destroy, (void *)MatchRoster_SetupTeam, (void *)LifeRoster_MarkPlayable,
    (void *)LifeRoster_FillAllStars, (void *)LifeRoster_FillSpringTeam, (void *)fn_1_48915C, (void *)LifeRoster_CanTakePart,
    (void *)fn_1_488A9C, (void *)fn_1_5F7124, (void *)LifeRoster_CheckOpeningOrder, (void *)LifeRoster_SetupTodaysMatch,
    (void *)Season_SetupMatchBetween
};
void *lbl_1_data_13BC50[8] = {
    0, 0, (void *)fn_1_48934C, (void *)fn_1_489348, (void *)fn_1_4892B4, (void *)fn_1_489314, (void *)fn_1_48930C, 0
};
