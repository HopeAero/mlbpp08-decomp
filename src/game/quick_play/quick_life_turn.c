/* QuickLifeTurn, MiniMan and QuickPlayScreen. Code from 0x512624 to 0x513D44 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/quick_play/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/hud/notice_card.h"
#include "game/match/hud/pitcher_panel.h"
#include "game/arrange/batting_order_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/boot_scene.h"
#include "game/menu/name_keyboard.h"
#include "game/profile/profile_match.h"
#include "game/quick_play/quick_pause_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/file/file_data.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/match/match_load.h"
#include "game/ui/panel.h"
#include "game/match/at_bat/at_bat_state.h"

/* Quick Life Turn: 0x120 bytes. */
typedef struct QuickLifeTurn {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ s32 unkDC;
    /* 0E0 */ void *surfBuilderE0;
    /* 0E4 */ void *surfBuilderE4;
    /* 0E8 */ void *surfBuilderE8;
    /* 0EC */ void *emptyEC;
    /* 0F0 */ void *emptyF0;
    /* 0F4 */ void *emptyF4;
    /* 00F8 */ u8 padF8[0xC];
    /* 0104 */ u8 obj104[0x18];
    /* 11C */ void *label;
} QuickLifeTurn;

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Label_Add(void *, s32, s32);
extern "C" u32 lbl_1_rodata_14CE8;
#pragma cplusplus reset
extern Bss_EAD8 *gMiniMatch;
extern s32 Match_IsLifeMode(void);
extern void QuickPlayScreen_FillPitcherPanel(void *, s32);
extern u8 Player_GetAptitude(void *, s32);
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
extern MatchState *gMatch;
extern void *memset(void *, int, u32);
extern void *lbl_1_data_1440B0[];
extern int Match_IsSuccessMode(void);
extern int MiniMan_GetUniformFile(int);
extern void *gMiniManBodyPalettes[];
extern const int gMiniManUniformFiles[];
#pragma cplusplus on
class VCls513CC0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(void *); };
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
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

extern void *memset(void *, int, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern void NumberText_SetValue(void *, s32, s32, s32);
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

/* The two sides' 40-entry tables in the state at ((u8 *)gMatch), and the entry in use. */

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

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

#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma scheduling 7400

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline off
extern "C" M508078 state1438D0, state1438DC;
extern "C" f32 lbl_1_rodata_35918[8];
static inline void Pos508078(void *p, s32 y) { CallText_Move(p, lbl_1_rodata_35918[0], y); }

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *QuickLifeTurn_New(void *obj);
extern "C" void QuickLifeTurn_Refresh(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern f32 lbl_1_rodata_35918[8];
#pragma dont_inline off
static inline void V50(V50A760 *self, s32 v) { self->vf10(v); }
#pragma cplusplus reset
#define G50 ((G50A760 *)gMiniMatch)

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 MiniMan_HasPinstripes(void *, s32, s32, s32);
#define EN (((R50A8 *)gMiniMatch)[i].b)

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 MiniMan_HasPinstripes(void *, s32, s32, s32);
#define PLAYER_50AA (((R50AA *)gMiniMatch)[i].b)

#pragma cplusplus reset

#pragma ppc_iro_level 2
#pragma cplusplus on
#pragma dont_inline off
static inline void C50A(V50ADEC *self, s32 v) { self->vf10(v); }
#pragma cplusplus reset
#define GB ((u8 *)gMiniMatch)

#pragma dont_inline reset
#pragma ppc_iro_level reset

extern void QuickPlayScreen_FillPitcherPanel(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern u8 *gAtBat;

#pragma cplusplus on

extern "C" s32 Match_IsSeasonMode(void);

#pragma cplusplus reset

#pragma cplusplus on
#define V(i) (((S50DE *)o)->obj[i])

#pragma cplusplus reset

#pragma use_lmw_stmw on
#define P50E6CC (*(u8 **)(((u8 *)gMatch) + 0x19ef4))

#undef P50E6CC
#pragma use_lmw_stmw reset

extern f32 lbl_1_rodata_35918[8];

#define G50E ((u8 *)gMatch)
#define H50E ((u8 *)gMiniMatch)
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
static inline void rel510518(VCls501FE8 **slot) {
    if (*slot != 0) {
        if (*slot != 0) (*slot)->vf08(1);
        *slot = 0;
        *slot = 0;
    }
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* lets go of the four sprites of the icon, of its text and of its two palettes */

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
static inline void Call51060C(V51060C *self) { self->vf10(0); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
struct Cls512624 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
extern "C" void *QuickLifeTurn_Create(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_propagation off
#pragma cplusplus on
/* the board with the line-ups of the two teams */
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* takes the board down */

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void *QuickLifeTurn_New(void *arg0) {
    Cls512624 *p = (Cls512624 *)Memory_NewInHeap(0x120, 1);
    if (p != 0) {
        p = (Cls512624 *)QuickLifeTurn_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}

extern "C" void *QuickLifeTurn_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_1440B0);
    ((QuickLifeTurn *)p)->unkDC = 0;
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->surfBuilderE0) = 0;
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->surfBuilderE4) = 0;
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->surfBuilderE8) = 0;
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->emptyEC) = 0;
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->emptyF0) = 0;
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->emptyF4) = 0;
    memset(((QuickLifeTurn *)p)->obj104, 0, 0x18);
    *(s32 *)((u8 *)&((QuickLifeTurn *)p)->label) = 0;
    return arg0;
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
class D512720 { public: virtual ~D512720(); };
struct S512720 {
    void *vt;
    u8 pad4[0xd8];
    D512720 *mDC;
    D512720 *mE0;
    D512720 *mE4;
    D512720 *mE8;
    D512720 *mEC;
    D512720 *mF0;
    D512720 *mF4;
    u8 padF8[0x0c];
    D512720 *arr[6];
    D512720 *m11C;
};
extern "C" void *lbl_1_data_1440B0[];
#define DEL512720(x) if (x) { delete x; x = 0; }
extern "C" void *QuickLifeTurn_Destroy(S512720 *self, s32 flag) {
    s32 off;
    s32 i;
    if (self) {
        self->vt = ((u8 *)lbl_1_data_1440B0);
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            DEL512720(((S512720 *)((u8 *)self + off))->arr[0]);
        }
        DEL512720(self->m11C);
        DEL512720(self->mEC);
        DEL512720(self->mF0);
        DEL512720(self->mF4);
        DEL512720(self->mE0);
        DEL512720(self->mE4);
        DEL512720(self->mE8);
        DEL512720(self->mDC);
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#undef DEL512720
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
/* messages of archive 0x1040 for the board of the player at bat or on the mound: pictures and places */
s32 frameIds_512624[3] = { 0x4000120C, 0x40001AF0, 0x40000FE4 };
s32 fieldIds_512624[2] = { 0x40000F78, 0x40000C60 };
s32 pitcherId_512624 = 0x4000161C;
s32 outIds_512624[2] = { 0x400010D4, 0x4000108C };
s32 runnerId_512624 = 0x40001020;
s32 pitchingIds_512624[7] = { 0x400013D8, 0x40001300, 0x40001348, 0x40001390, 0x40001248, 0x40001290, 0x40001450 };
s32 rankIds_512624[2] = { 0x40001450, 0x40001498 };
s32 battingIds_512624[6] = { 0x40001710, 0x40001758, 0x400017A0, 0x400017E8, 0x40001658, 0x400016A0 };
s32 outPlaceIds_512624[2] = { 0x40000100, 0x40000104 };
s32 basePlaceIds_512624[3] = { 0x40000108, 0x4000010C, 0x40000110 };
s32 cornerIds_512624[2] = { 0x40000114, 0x40000118 };
s32 inningPlaceId_512624 = 0x40000148;
s32 rankPlaceId_512624 = 0x40000120;
s32 pitchingPlaceIds_512624[6] = { 0x4000015C, 0x40000160, 0x4000012C, 0x40000130, 0x40000124, 0x40000128 };
s32 battingPlaceIds_512624[2] = { 0x40000134, 0x40000138 };
s32 countPlaceIds_512624[3] = { 0x4000013C, 0x40000140, 0x40000144 };
s32 statPlaceIds_512624[4] = { 0x4000014C, 0x40000150, 0x40000154, 0x40000158 };
#pragma cplusplus on
typedef struct {
    f32 x, y, z, w;
} PlainPoint_512624;
typedef PlainPoint_512624 Point_512624 __attribute__((aligned(16)));
struct PlayerBoard_512624 {
    u8 base[0xDC];
    void *box;
    void *frameImages;
    void *fieldImages;
    void *textImages;
    void *frame;
    void *field;
    void *texts;
    s32 unit;
    struct {
        s32 count;
        s32 *ids;
    } unitArgs;
    void *numbers[6];
    void *line;
};
struct Sprite_512624 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(f32); virtual void vf44(f32);
};
struct Text_512624 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
/* the season line of a player: which pieces it is made of, and his numbers */
struct Record_512624 {
    u8 pad0[6];
    u8 order;
    u8 pad7[0x3B];
    u8 pieces[8];
};
struct Pitching_512624 {
    u8 pad0[4];
    u16 pitches;
    u8 pad6[6];
    u8 strikeouts;
    u8 padD[3];
    u8 hits;
    u8 walks;
    u8 hitBatters;
};
extern "C" {
s32 Match_IsFirstTeamHome(void);
void *Match_GetAwayTeam(void);
void *Match_GetHomeTeam(void);
void *Match_GetFieldingTeam(void);
u8 fn_1_7DAA8(void *);
u8 Match_FindTeamPitcherRow(void *);
void *Match_GetRowPlayerRecord(void *, u8);
u8 Match_GetRowPosition(void *, u8);
void Pane_SetPos(void *, void *);
u8 Match_GetInning(void);
u8 Match_GetHalfInning(void);
Record_512624 *Match_GetRowBattingRecord(void *, u8);
Pitching_512624 *Match_GetRowPitchingRecord(void *, u8);
Pitching_512624 *Match_GetPitchingRecord(void *, u8);
void Picture_SetPalettes(void *, void *);
u16 Match_GetRowPlayerId(void *, u8);
u16 Match_GetPlayerId(void *, u8);
void PlayerRowList_Create(void *);
void PlayerRowList_Clear(void *);
u8 PlayerRowList_GetCount(void *);
u8 PlayerRowList_GetAt(void *, u8);
s32 Match_GetSideOf(void *);
void Match_ListPitchersUsed(void *, void *);
extern const u16 lbl_1_rodata_14CF4;
}
/* fills the board: the field with outs and runners, and the line of the batter or the count and numbers of the pitcher */
extern "C" void QuickLifeTurn_Refresh(void *arg0) {
    s32 stat;
    u8 order;
    s32 first;
    s32 i;
    s16 *place;
    PlayerBoard_512624 *self;
    s32 base;
    void *team;
    s32 side;
    s32 pitcher;
    self = (PlayerBoard_512624 *)arg0;
    side = Match_IsFirstTeamHome();
    if (side == 0) {
        team = Match_GetAwayTeam();
    } else if (side == 1) {
        team = Match_GetHomeTeam();
    }
    if (team != Match_GetFieldingTeam()) {
        order = fn_1_7DAA8(team);
        side = 1;
    } else {
        order = Match_FindTeamPitcherRow(team);
        side = 0;
    }
    Match_GetRowPlayerRecord(team, order);
    pitcher = Match_GetRowPosition(team, order);

    SurfBuilder_Clear(self->frameImages);
    for (i = 0; i < 3; i++) {
        SurfBuilder_AddGroup(self->frameImages, FILE_mylife_high_speed_game_plate, frameIds_512624[i]);
    }
    Picture_SetData(self->frame, (void *)SurfBuilder_Build(self->frameImages, 1));
    {
        Point_512624 topLeft, bottomRight;
        Math_ClearVec4(&topLeft);
        Math_ClearVec4(&bottomRight);
        Layout_LoadPoint(&topLeft, FILE_mylife_high_speed_game_plate, cornerIds_512624[0]);
        Layout_LoadPoint(&bottomRight, FILE_mylife_high_speed_game_plate, cornerIds_512624[1]);
        self->box = Screen_CreatePanel((void *)self->frame, 1);
        Pane_SetRoot(self->box, 0);
        Pane_SetPos(self->box, &topLeft);
        ((Sprite_512624 *)self->box)->vf40(bottomRight.x - topLeft.x);
        ((Sprite_512624 *)self->box)->vf44(bottomRight.y - topLeft.y);
    }

    SurfBuilder_Clear(self->fieldImages);
    for (i = 0; i < 2; i++) {
        SurfBuilder_AddGroup(self->fieldImages, FILE_mylife_high_speed_game_plate, fieldIds_512624[i]);
    }
    switch (gMatch->outs) {
    case 0:
        place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, outPlaceIds_512624[0]);
        SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, outIds_512624[0], place[0], place[1]);
        place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, outPlaceIds_512624[1]);
        SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, outIds_512624[0], place[0], place[1]);
        break;
    case 1:
        place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, outPlaceIds_512624[0]);
        SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, outIds_512624[1], place[0], place[1]);
        place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, outPlaceIds_512624[1]);
        SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, outIds_512624[0], place[0], place[1]);
        break;
    case 2:
    case 3:
        place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, outPlaceIds_512624[0]);
        SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, outIds_512624[1], place[0], place[1]);
        place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, outPlaceIds_512624[1]);
        SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, outIds_512624[1], place[0], place[1]);
        break;
    }
    for (base = 1; base < 4; base++) {
        if (gMatch->runner[base].player != 0xFF) {
            place = Layout_GetPlace(FILE_mylife_high_speed_game_plate, basePlaceIds_512624[base - 1]);
            SurfBuilder_AddFromFileAt(self->fieldImages, FILE_mylife_high_speed_game_plate, runnerId_512624, place[0], place[1]);
        }
    }
    Picture_SetData(self->field, (void *)SurfBuilder_Build(self->fieldImages, 1));
    ((Sprite_512624 *)self->line)->vf10(pitcher != 1);
    SurfBuilder_Clear(self->textImages);

    if (side != 0) {
        s32 width;
    s32 last;
    s32 piece_width;
    u8 inning;
    Record_512624 *record;
    s32 slot;
    u16 *letters;
    u8 half;
    s32 length;
    s32 n;
        Point_512624 at;
        u16 text[64];

        inning = Match_GetInning();
        half = Match_GetHalfInning();

        Math_ClearVec4(&at);
        Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, inningPlaceId_512624);
        NumberText_SetKind(self->numbers[0], 2);
        NumberText_SetValue(self->numbers[0], inning, 1, 0);
        Pane_SetPos(self->numbers[0], &at);
        ((Sprite_512624 *)self->numbers[0])->vf10(1);
        NumberText_SetColor(self->numbers[0], 3);
        if (inning != 0 && inning < 4) {
            SurfBuilder_AddFromFile(self->textImages, FILE_mylife_high_speed_game_plate, battingIds_512624[inning]);
        } else {
            SurfBuilder_AddFromFile(self->textImages, FILE_mylife_high_speed_game_plate, battingIds_512624[0]);
        }
        SurfBuilder_AddFromFile(self->textImages, FILE_mylife_high_speed_game_plate, battingIds_512624[half + 4]);
        record = Match_GetRowBattingRecord(team, order);
        if (record->order >= 10) {
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, battingPlaceIds_512624[1]);
        } else {
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, battingPlaceIds_512624[0]);
        }
        self->unit = (s32)FileData_LoadPalette(FILE_mylife_high_speed_game_plate, 0x4001E440);
        self->unitArgs.count = 1;
        self->unitArgs.ids = &self->unit;
        NumberText_SetKind(self->numbers[1], 4);
        Picture_SetPalettes(self->numbers[1], &self->unitArgs);
        NumberText_SetValue(self->numbers[1], record->order + 1, 1, 0);
        Pane_SetPos(self->numbers[1], &at);
        ((Sprite_512624 *)self->numbers[1])->vf10(1);
        ((Sprite_512624 *)self->numbers[2])->vf10(0);
        ((Sprite_512624 *)self->numbers[3])->vf10(0);
        ((Sprite_512624 *)self->numbers[4])->vf10(0);
        ((Sprite_512624 *)self->numbers[5])->vf10(0);
        Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, rankPlaceId_512624);
        SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, rankIds_512624[1], at.x, at.y);

        /* the last pieces of the line that fit in the width of the board */
        width = 0;
        first = 0;
        for (last = 7; last >= 0; last--) {
            piece_width = 0;
            if (record->pieces[last] != 0xFF) {
                letters = Text_GetPlateResultWord(record->pieces[last]);
                for (s32 j = 0; letters[j] != 0xFFFF; j++) {
                    piece_width += Font_GetLetterWidth(0, letters[j]);
                }
                piece_width += Font_GetLetterWidth(0, 3);
                piece_width += Font_GetLetterWidth(0, 0);
            }
            if (width + piece_width > 0x14F) {
                break;
            }
            first = last;
            width += piece_width;
        }
        for (slot = 0; slot < 64; slot++) {
            text[slot] = 0xFFFF;
        }
        {
            length = 0;
            for (n = first; n < 8; n++) {
                if (record->pieces[n] != 0xFF) {
                    u8 result;
                    u16 *piece;
                    if (n != first) {
                        text[length++] = 3;
                        text[length++] = 0;
                    }
                    result = gMatch->batter.batting->results[n];
                    piece = Text_GetPlateResultWord(record->pieces[n]);
                    for (s32 j = 0; (lbl_1_rodata_14CF4 & piece[j]) != lbl_1_rodata_14CF4; j++) {
                        if (j >= 7) {
                            break;
                        }
                        if (length == 0 && result <= 0x1A) {
                            text[length++] = piece[j] - 0x20;
                        } else {
                            text[length++] = piece[j];
                        }
                    }
                } else {
                    if (n != first) {
                        text[length] = 4;
                    }
                    break;
                }
            }
        }
        ((Text_512624 *)self->line)->vf40(text);
        ((Sprite_512624 *)self->line)->vf10(1);
        Picture_SetData(self->texts, (void *)SurfBuilder_Build(self->textImages, 1));
    } else {
        Pitching_512624 *pitching;
    u8 half;
    u8 k;
    u8 inning;
        Point_512624 at;

        Math_ClearVec4(&at);
        inning = Match_GetInning();
        half = Match_GetHalfInning();
        if (inning >= 10) {
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, countPlaceIds_512624[1]);
        } else {
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, countPlaceIds_512624[0]);
        }
        self->unit = (s32)FileData_LoadPalette(FILE_mylife_high_speed_game_plate, 0x4001E440);
        self->unitArgs.count = 1;
        self->unitArgs.ids = &self->unit;
        NumberText_SetKind(self->numbers[1], 4);
        Picture_SetPalettes(self->numbers[1], &self->unitArgs);
        NumberText_SetValue(self->numbers[1], inning, 1, 0);
        Pane_SetPos(self->numbers[1], &at);
        ((Sprite_512624 *)self->numbers[1])->vf10(1);
        if (inning >= 10) {
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[1]);
            SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[half + 4], at.x, at.y);
            if (inning != 0 && inning < 4) {
                Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[3]);
                SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[inning], at.x, at.y);
            } else {
                Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[3]);
                SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[0], at.x, at.y);
            }
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[5]);
            SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[6], at.x, at.y);
        } else {
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[0]);
            SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[half + 4], at.x, at.y);
            if (inning != 0 && inning < 4) {
                Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[2]);
                SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[inning], at.x, at.y);
            } else {
                Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[2]);
                SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[0], at.x, at.y);
            }
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, pitchingPlaceIds_512624[4]);
            SurfBuilder_AddFromFileAt(self->textImages, FILE_mylife_high_speed_game_plate, pitchingIds_512624[6], at.x, at.y);
        }
        ((Sprite_512624 *)self->line)->vf10(0);
        SurfBuilder_AddGroup(self->textImages, FILE_mylife_high_speed_game_plate, pitcherId_512624);
        for (stat = 2; stat < 6; stat++) {
            NumberText_SetKind(self->numbers[stat], 2);
            Layout_LoadPoint(&at, FILE_mylife_high_speed_game_plate, statPlaceIds_512624[stat - 2]);
            Pane_SetPos(self->numbers[stat], &at);
            ((Sprite_512624 *)self->numbers[stat])->vf10(1);
        }
        pitching = 0;
        if (Life_GetPlayerId() != Match_GetRowPlayerId(team, order)) {
            u8 list[0x30];
            PlayerRowList_Create(list);
            PlayerRowList_Clear(list);
            Match_ListPitchersUsed((void *)Match_GetSideOf(team), list);
            for (k = 0; k < PlayerRowList_GetCount(list); k++) {
                if (Life_GetPlayerId() == Match_GetPlayerId(team, PlayerRowList_GetAt(list, k))) {
                    pitching = Match_GetPitchingRecord(team, PlayerRowList_GetAt(list, k));
                    break;
                }
            }
        } else {
            pitching = Match_GetRowPitchingRecord(team, order);
        }
        NumberText_SetValue(self->numbers[2], pitching->pitches, 1, 0);
        NumberText_SetValue(self->numbers[3], pitching->strikeouts, 1, 0);
        NumberText_SetValue(self->numbers[4], pitching->hits, 1, 0);
        NumberText_SetValue(self->numbers[5], pitching->walks + pitching->hitBatters, 1, 0);
        Picture_SetData(self->texts, (void *)SurfBuilder_Build(self->textImages, 1));
        ((Sprite_512624 *)self->numbers[0])->vf10(0);
    }
}
#pragma cplusplus reset

extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void QuickLifeTurn_Build(QuickLifeTurn *self) {
    f32 pos[2] __attribute__((aligned(16)));
    u8 *o;
    s32 i;
    Math_ClearVec4(pos);
    self->surfBuilderE0 = SurfBuilder_Create(0x40);
    self->surfBuilderE4 = SurfBuilder_Create(0x40);
    self->surfBuilderE8 = SurfBuilder_Create(0x40);
    self->emptyEC = Picture_AddEmpty((u8 *)self);
    self->emptyF0 = Picture_AddEmpty((u8 *)self);
    self->emptyF4 = Picture_AddEmpty((u8 *)self);
    o = ((u8 *)self);
    for (i = 0; i < 6; i++) {
        *(void **)(o + 0x104) = NumberText_Create((u8 *)self, 0, 0x10);
        Pane_SetRoot(*(void **)(o + 0x104), 0);
        NumberText_SetAlign(*(void **)(o + 0x104), 1);
        o += 4;
    }
    Layout_LoadPoint(pos, FILE_mylife_high_speed_game_plate, 0x4000011C);
    self->label = Label_Add((u8 *)self, 0x80, (u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(self->label, 0);
    Pane_SetPos(self->label, pos);
}

#pragma cplusplus reset

#pragma cplusplus reset

int MiniMan_GetUniformFile(int arg0) {
    Team_IsClub(arg0);
    if (Team_IsClub(arg0) != 0) {
        return gMiniManUniformFiles[arg0 - 1];
    }
    return FILE_season_speed_game_uniform_01;
}

int MiniMan_GetOtherUniformFile(void) {
    return FILE_season_speed_game_uniform_00;
}

#pragma dont_inline on
void MiniMan_GetBodyPalette(int arg0) {
    if (Team_IsClub(arg0) == 0) {
        arg0 = 1;
    }
    FileData_GetAddress(MiniMan_GetUniformFile(arg0), (s32)gMiniManBodyPalettes[arg0 - 1]);
}

extern void *gMiniManCapPalettes[];
void MiniMan_GetCapPalette(int arg0) {
    if (Team_IsClub(arg0) == 0) {
        arg0 = 1;
    }
    FileData_GetAddress(MiniMan_GetUniformFile(arg0), (s32)gMiniManCapPalettes[arg0 - 1]);
}
typedef struct { u8 pad[0x894]; u8 *p894; } O513904;
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_1440B0[16] = {
    0, 0, (void *)QuickLifeTurn_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)QuickLifeTurn_Build
};
void * gMiniManBodyPalettes[30] = {
    (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060,
    (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060,
    (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060,
    (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060,
    (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060,
    (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060, (void *)0x40001060
};
void * gMiniManCapPalettes[30] = {
    (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068,
    (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068,
    (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068,
    (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068,
    (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068,
    (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068, (void *)0x40001068
};

s32 MiniMan_HasPinstripes(void *a, s32 x, s32 a3, s32 a4) {
    extern s32 Season_IsAllStarDay(void);
    extern u8 *LineupPlayer_GetSeasonArrangeRecord(void *);
    extern u8 *Arrange_GetTeam(s32);
    if (Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) return 0;
    if (Match_IsSeasonMode() != 0) {
        u8 *p = (u8 *)LineupPlayer_GetSeasonArrangeRecord(a);
        u8 idx = a4 == 0;
        if (p != 0) return (p + idx * 10)[0x20] == 2;
        Season_GetCalendar();
        if (Season_IsAllStarDay() != 0 && Team_IsExpansion(x) != 0) return (Arrange_GetTeam(x) + idx * 10)[0x62] == 2;
    }
    if (Team_IsClub(x) != 0) {
        if (a4 != 0) {
            switch (x) {
                default: return 0;
                case 3: case 6: case 10: case 16: case 17: case 18: case 20: case 22: case 27: return 1;
            }
        }
        if (x != 10 && x != 27) return 0;
        return 1;
    }
    {
        u8 *q = ((MatchTeam *)gMatch->teams[0])->arrangeTeam;
        u8 *r;
        if (q == 0) return 0;
        {
            u8 idx = a4 == 0;
            if (a3 != 0) r = q + idx * 10 + 0x1c;
            else r = ((MatchTeam *)gMatch->teams[1])->arrangeTeam + idx * 10 + 0x1c;
        }
        if (r[4] == 2) return 1;
        return 0;
    }
}
/* what the game knows of the batter: the player, his state in the match and the pitcher he faces */
extern void *lbl_1_bss_12068;
void *MatchLoad_IsOnField(s32 *);
u16 Match_GetPlayerEra(void *, s32);
#pragma use_lmw_stmw on
/* shows the player at bat in the panel, with the marks of his nine positions */
void QuickPlayScreen_FillPitcherPanel(void *panel, s32 kind) {
    void *batter;
    s32 mark;
    u8 *state;
    void *pitcher;
    s32 hand;

    if (lbl_1_bss_12068 == 0) {
        return;
    }
    PitcherPanel_ShowPlayerName(panel, 0);
    if ((u32)kind == 2) {
        if (MatchLoad_IsOnField((void *)MatchLoad_Get()) != 0) {
            PitcherPanel_ShowPlayerName(panel, 1);
        }
        return;
    }
    if (QuickPlay_IsAtOnce() != 0) {
        batter = ((AtBatState *)gAtBat)->viewPitcher;
        state = (u8 *)((AtBatState *)gAtBat)->viewFielder[0];
        pitcher = ((AtBatState *)gAtBat)->unk37CB8;
    } else {
        batter = gMatch->fielder[0].who;
        state = (u8 *)&gMatch->fielder[0];
        pitcher = gMatch->teams[1];
    }
    hand = ((MatchSlot *)state)->player;
    if (batter != 0 && state != 0 && pitcher != 0) {
        mark = PlayerPlate_ChooseBack(Player_GetMainPosition(batter), Player_GetAptitude(batter, 1), Player_GetAptitude(batter, 2), Player_GetAptitude(batter, 3), Player_GetAptitude(batter, 4),
                               Player_GetAptitude(batter, 5), Player_GetAptitude(batter, 6), Player_GetAptitude(batter, 7), Player_GetAptitude(batter, 8), Player_GetAptitude(batter, 9));
        PitcherPanel_SetData(panel, 0, Player_GetSavedName(batter), (u8)mark, Match_GetPlayerEra(pitcher, hand), (u8)(((PitchingLine *)((MatchSlot *)state)->record)->strikeouts), (u8)((AtBatState *)gAtBat)->view, (u8)Player_GetOriginIcon(batter));
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" VCls513CC0 *QuickPauseMenu_New(void *arg0, void *arg1) {
    VCls513CC0 *p = (VCls513CC0 *)Memory_New(0x250);
    if (p != 0) {
        p = (VCls513CC0 *)QuickPauseMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf1C(arg1);
    return p;
}

const int gMiniManUniformFiles[30] = {
    FILE_season_speed_game_uniform_01, FILE_season_speed_game_uniform_02, FILE_season_speed_game_uniform_03,
    FILE_season_speed_game_uniform_04, FILE_season_speed_game_uniform_05, FILE_season_speed_game_uniform_06,
    FILE_season_speed_game_uniform_07, FILE_season_speed_game_uniform_08, FILE_season_speed_game_uniform_09,
    FILE_season_speed_game_uniform_10, FILE_season_speed_game_uniform_11, FILE_season_speed_game_uniform_12,
    FILE_season_speed_game_uniform_13, FILE_season_speed_game_uniform_14, FILE_season_speed_game_uniform_15,
    FILE_season_speed_game_uniform_16, FILE_season_speed_game_uniform_17, FILE_season_speed_game_uniform_18,
    FILE_season_speed_game_uniform_19, FILE_season_speed_game_uniform_20, FILE_season_speed_game_uniform_21,
    FILE_season_speed_game_uniform_22, FILE_season_speed_game_uniform_23, FILE_season_speed_game_uniform_24,
    FILE_season_speed_game_uniform_25, FILE_season_speed_game_uniform_26, FILE_season_speed_game_uniform_27,
    FILE_season_speed_game_uniform_28, FILE_season_speed_game_uniform_29, FILE_season_speed_game_uniform_30
};
