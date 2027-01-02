/* NoticeCard, PLAYER and BatterPanel. Code from 0x50F420 to 0x51048C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/roster/player.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/batting_order_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/quick_play/mini_match.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/season/ui/season_team_cell.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/quick_play/mini_match_state.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Label_Add(void *, s32, s32);
extern "C" u32 lbl_1_rodata_14CE8;
class VCls50F420 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
extern Bss_EAD8 *gMiniMatch;
extern void BatterPanel_SetFromQuickPlay(void *);
extern u8 gQuickPlaySpeed;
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
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *camera;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *stadium;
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

#pragma cplusplus on
extern "C" u8 gQuickPlaySpeed;

#pragma cplusplus reset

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
extern u8 Player_GetAptitude(void *, s32);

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
extern f32 lbl_1_rodata_35918[8];
#pragma dont_inline off
static inline void V50(V50A760 *self, s32 v) { self->vf10(v); }
#pragma cplusplus reset
#define G50 ((G50A760 *)gMiniMatch)

#pragma dont_inline reset
#pragma cplusplus on
#define EN (((R50A8 *)gMiniMatch)[i].b)

#pragma cplusplus reset
#pragma cplusplus on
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

extern void BatterPanel_SetFromQuickPlay(void *);
extern u8 gQuickPlaySpeed;
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern u8 *gAtBat;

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

typedef struct NoticeCard {
    /* 00 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ VCls50F420 *unk8;
    /* 000C */ VDel4FB554 *unkC;
    /* 0010 */ s32 unk10;
    /* 14 */ s32 mode;
    /* 18 */ void *frame;
    /* 1C */ void *names[2];
    /* 24 */ void *teamLogo;
    /* 28 */ void *arrow;
    /* 2C */ void *message;
} NoticeCard;
/* Shows or hides the card of the notices of the quick play. */
extern "C" void NoticeCard_SetVisible(u8 *arg0) {
    VCls50F420 *obj = ((NoticeCard *)arg0)->unk8;
    if (obj != 0) {
        obj->vf10();
    }
}
#pragma cplusplus reset
/* the messages, in the letters of the game */
static const u16 pitcherChange_50F440[] = { /* "Pitcher substitution." */
    0xEB, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x0,
    0x10E, 0x110, 0xFD, 0x10E, 0x10F, 0x104, 0x10F, 0x110,
    0x10F, 0x104, 0x10A, 0x109, 0x4, 0xFFFF,
};
static const u16 fielderChange_50F440[] = { /* "Fielder substitution." */
    0xE1, 0x104, 0x100, 0x107, 0xFF, 0x100, 0x10D, 0x0,
    0x10E, 0x110, 0xFD, 0x10E, 0x10F, 0x104, 0x10F, 0x110,
    0x10F, 0x104, 0x10A, 0x109, 0x4, 0xFFFF,
};
static const u16 pinchHitter_50F440[] = { /* "Pinch-hitter called in." */
    0xEB, 0x104, 0x109, 0xFE, 0x103, 0x1D, 0x103, 0x104,
    0x10F, 0x10F, 0x100, 0x10D, 0x0, 0xFE, 0xFC, 0x107,
    0x107, 0x100, 0xFF, 0x0, 0x104, 0x109, 0x4, 0xFFFF,
};
static const u16 pinchRunner_50F440[] = { /* "Substitute runner called in." */
    0xEE, 0x110, 0xFD, 0x10E, 0x10F, 0x104, 0x10F, 0x110,
    0x10F, 0x100, 0x0, 0x10D, 0x110, 0x109, 0x109, 0x100,
    0x10D, 0x0, 0xFE, 0xFC, 0x107, 0x107, 0x100, 0xFF,
    0x0, 0x104, 0x109, 0x4, 0xFFFF,
};
static const u16 injury_50F440[] = { /* "Injury on the field!" */
    0xE4, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0x10A,
    0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x101, 0x104,
    0x100, 0x107, 0xFF, 0x9, 0xFFFF,
};
static const u16 treatment_50F440[] = { /* "Currently being treated..." */
    0xDE, 0x110, 0x10D, 0x10D, 0x100, 0x109, 0x10F, 0x107,
    0x114, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0,
    0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x4,
    0x4, 0x4, 0xFFFF,
};
static const u16 playerChange_50F440[] = { /* "Player substitution." */
    0xEB, 0x107, 0xFC, 0x114, 0x100, 0x10D, 0x0, 0x10E,
    0x110, 0xFD, 0x10E, 0x10F, 0x104, 0x10F, 0x110, 0x10F,
    0x104, 0x10A, 0x109, 0x4, 0xFFFF,
};
static const u16 gameOn_50F440[] = { /* "The game is still on." */
    0xEF, 0x103, 0x100, 0x0, 0x102, 0xFC, 0x108, 0x100,
    0x0, 0x104, 0x10E, 0x0, 0x10E, 0x10F, 0x104, 0x107,
    0x107, 0x0, 0x10A, 0x109, 0x4, 0xFFFF,
};
/* where the names go: one alone, or the one that leaves and the one that enters */
const f32 nameX_50F440[3] = { 207.0f, 142.0f, 272.0f };
extern const u16 *messages_50F440[8] ;
#pragma cplusplus on
struct Item_50F440 { /* anything that is drawn */
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32 width, f32 height);
    virtual void vf40(const u16 *text); virtual void vf44(); virtual void vf48();
    virtual void vf4C(void *player, s32 number, s32 position);
};
/* the card that tells of a change of players, or that the match has stopped */
typedef struct {
    void *vtable;
    void *parent;
    Item_50F440 *root;       /* 0x08 */
    Item_50F440 *stopped;    /* 0x0C */
    s32 done;                /* 0x10 */
    s32 mode;                /* 0x14: two names, only text, change, match stopped */
    Item_50F440 *frame;      /* 0x18 */
    Item_50F440 *names[2];   /* 0x1C */
    void *teamLogo;          /* 0x24 */
    Item_50F440 *arrow;      /* 0x28 */
    Item_50F440 *message;    /* 0x2C */
} Card_50F440;
extern "C" void NoticeCard_Refresh(void *);
extern "C" void *NoticeCard_Destroy(void *arg0, s32 arg1);
const u16 * messages_50F440[8] = {
    (u16 *)&pitcherChange_50F440, (u16 *)&fielderChange_50F440, (u16 *)&pinchHitter_50F440, (u16 *)&pinchRunner_50F440,
    (u16 *)&injury_50F440, (u16 *)&treatment_50F440, (u16 *)&playerChange_50F440, (u16 *)&gameOn_50F440
};

/* Writes the next notice: a change of players, an injury, or the best players at the end. */
extern "C" void NoticeCard_ShowNext(void *arg0, s32 show) {
    Card_50F440 *self = (Card_50F440 *)arg0;
    if (self->root != 0) {
        self->root->vf10(show);
    }
    if (self->done == 0) {
        switch (((MiniMatchState *)gMiniMatch)->notices[0].kind) {
        case 0:
        case 2:
            break;
        case 1:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[2]);
                Pane_SetPosXY(self->message, 144.0f, 178.0f);
            }
            self->mode = 0;
            break;
        case 9:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[3]);
                Pane_SetPosXY(self->message, 144.0f, 178.0f);
            }
            self->mode = 0;
            break;
        case 3:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[0]);
                Pane_SetPosXY(self->message, 144.0f, 178.0f);
            }
            self->mode = 0;
            break;
        case 4:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[1]);
                Pane_SetPosXY(self->message, 144.0f, 178.0f);
            }
            self->mode = 1;
            break;
        case 5:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[4]);
                Pane_SetPosXY(self->message, 132.0f, 178.0f);
            }
            self->mode = 2;
            break;
        case 6:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[5]);
                Pane_SetPosXY(self->message, 132.0f, 178.0f);
            }
            self->mode = 2;
            break;
        case 7:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[6]);
                Pane_SetPosXY(self->message, 132.0f, 178.0f);
            }
            self->mode = 2;
            break;
        case 8:
            if (self->message != 0) {
                self->message->vf40(messages_50F440[7]);
                Pane_SetPosXY(self->message, 132.0f, 178.0f);
            }
            self->mode = 2;
            break;
        }
    } else {
        self->mode = 3;
    }
    NoticeCard_Refresh(self);
}
#pragma cplusplus reset

extern void *lbl_1_data_143E80[4];
extern void NoticeCard_Build(void *arg0);

/* Prepares the card of the notices. */
void *NoticeCard_Create(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((NoticeCard *)arg0)->vtable = lbl_1_data_143E80;
    ((NoticeCard *)arg0)->unk4 = arg1;
    *(s32 *)&((NoticeCard *)arg0)->unk8 = 0;
    ((NoticeCard *)arg0)->unk10 = 0;
    ((NoticeCard *)arg0)->mode = 0;
    ((NoticeCard *)arg0)->frame = 0;
    ((NoticeCard *)arg0)->teamLogo = 0;
    ((NoticeCard *)arg0)->arrow = 0;
    ((NoticeCard *)arg0)->message = 0;
    ((NoticeCard *)arg0)->names[0] = 0;
    ((NoticeCard *)arg0)->names[1] = 0;
    NoticeCard_Build(arg0);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the card of the notices. */
extern "C" void *NoticeCard_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u8 *p;
    u32 i;
    VDel4FB554 *o;
    if (arg0 != 0) {
        o = *(VDel4FB554 **)((u8 *)&((NoticeCard *)self)->frame);
        *(void **)self = lbl_1_data_143E80;
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)&((NoticeCard *)self)->frame) = 0;
        }
        o = *(VDel4FB554 **)((u8 *)&((NoticeCard *)self)->teamLogo);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)&((NoticeCard *)self)->teamLogo) = 0;
        }
        o = *(VDel4FB554 **)((u8 *)&((NoticeCard *)self)->arrow);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)&((NoticeCard *)self)->arrow) = 0;
        }
        o = *(VDel4FB554 **)((u8 *)&((NoticeCard *)self)->message);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)&((NoticeCard *)self)->message) = 0;
        }
        p = self;
        for (i = 0; i < 2; i++) {
            o = *(VDel4FB554 **)(p + 0x1C);
            if (o != 0) {
                if (o != 0) o->vf08(1);
                *(void **)(p + 0x1C) = 0;
            }
            p += 4;
        }
        o = ((VDel4FB554 *)((NoticeCard *)self)->unk8);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)&((NoticeCard *)self)->unk8) = 0;
        }
        o = ((NoticeCard *)self)->unkC;
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)((u8 *)&((NoticeCard *)self)->unkC) = 0;
        }
        ((NoticeCard *)self)->unk4 = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, void *);
/* Creates the window, the emblem, two names, the arrow and the text of the card of the notices. */
extern "C" void NoticeCard_Build(void *arg0) {
    u32 i;
    void *p;
    Card_50F440 *self = (Card_50F440 *)arg0;
    p = Memory_New(0xE0);
    if (p != 0) {
        p = Pane_Create(p);
    }
    *(Item_50F440 **)&((NoticeCard *)self)->unk8 = (Item_50F440 *)p;
    Screen_AttachNode(((Item_50F440 *)((NoticeCard *)self)->unk8), ((void *)((NoticeCard *)self)->unk4));
    Pane_SetPosXY(((Item_50F440 *)((NoticeCard *)self)->unk8), 120.0f, 112.0f);
    *(Item_50F440 **)&((NoticeCard *)self)->frame = (Item_50F440 *)((void *(*)(void *, s32))Screen_CreatePanel)(((Item_50F440 *)((NoticeCard *)self)->unk8), 3);
    Pane_SetRoot(((Item_50F440 *)((NoticeCard *)self)->frame), 0);
    ((Item_50F440 *)((NoticeCard *)self)->frame)->vf3C(256.0f, 144.0f);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    *(Item_50F440 **)&((NoticeCard *)self)->unkC = (Item_50F440 *)p;
    Screen_AttachNode(((Item_50F440 *)((NoticeCard *)self)->unkC), ((Item_50F440 *)((NoticeCard *)self)->unk8));
    Pane_SetRoot(((Item_50F440 *)((NoticeCard *)self)->unkC), 0);
    Picture_Load(((Item_50F440 *)((NoticeCard *)self)->unkC), FILE_season_speed_game_common, 0x40000EFC);
    ((Item_50F440 *)((NoticeCard *)self)->unkC)->vf10(0);
    ((NoticeCard *)self)->teamLogo = TeamCell_CreateOtherIn(((Item_50F440 *)((NoticeCard *)self)->unk8), 0, 2);
    Pane_SetRoot(((void *)((NoticeCard *)self)->teamLogo), 0);
    Pane_SetPosXY(((void *)((NoticeCard *)self)->teamLogo), 110.0f, 15.0f);
    for (i = 0; i < 2; i++) {
        self->names[i] = (Item_50F440 *)PlayerPlate_New(((Item_50F440 *)((NoticeCard *)self)->unk8), (void *)1);
        Pane_SetRoot(self->names[i], 0);
        Pane_SetPosXY(self->names[i], nameX_50F440[i + 1] - 120.0f, 99.0f);
    }
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    *(Item_50F440 **)&((NoticeCard *)self)->arrow = (Item_50F440 *)p;
    Screen_AttachNode(((Item_50F440 *)((NoticeCard *)self)->arrow), ((Item_50F440 *)((NoticeCard *)self)->unk8));
    Picture_Load(((Item_50F440 *)((NoticeCard *)self)->arrow), FILE_season_speed_game_common, 0x40000E90);
    Pane_SetRoot(((Item_50F440 *)((NoticeCard *)self)->arrow), 0);
    Pane_SetPosXY(((Item_50F440 *)((NoticeCard *)self)->arrow), 121.0f, 100.0f);
    *(Item_50F440 **)&((NoticeCard *)self)->message = (Item_50F440 *)Label_Add(((Item_50F440 *)((NoticeCard *)self)->unk8), 0x80, (u16)lbl_1_rodata_14CE8);
    Text_SetLetterSpacing(((Item_50F440 *)((NoticeCard *)self)->message), -1);
    ((Item_50F440 *)((NoticeCard *)self)->message)->vf40(messages_50F440[0]);
    Pane_SetPosXY(((Item_50F440 *)((NoticeCard *)self)->message), 144.0f, 178.0f);
    if (((NoticeCard *)self)->unk8 != 0) {
        ((Item_50F440 *)((NoticeCard *)self)->unk8)->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* one of the changes the match has just made */
typedef struct {
    u8 *team;
    u8 kind;      /* 0xFF: none */
    u8 player;
    u8 position;
    u8 pad7[3];
    u8 reason;
    u8 padB[5];
} Change_50FB50;
typedef struct { u8 pad0[0x1A070]; Change_50FB50 in; Change_50FB50 out; } Match_50FB50;
#define MATCH_50FB50 ((Match_50FB50 *)((u8 *)gMatch))
#define NOW_50FB50 (*(Match_50FB50 **)&((u8 *)gMatch)) /* read again */
#define PLAYER_50FB50(team, index) (*(void **)((team) + (index) * 0x2C + 0x104))
#define SHOW_PLAYER_50FB50(name, player) ((name)->vf4C(player, Player_GetPlateBack(player), Player_GetOriginIcon(player)))
#pragma dont_inline off
static inline void setTeam_50FB50(Card_50F440 *self, void *team) {
    if (team != 0 && (Match_IsSeasonMode() || Match_IsLeagueMode())) {
        SeasonTeamCell_SetMatchTeam(self->teamLogo, (u8 *)((s32)team));
    }
}
/* whether the name of the second change has to be shown too */
static inline s32 isShown_50FB50(Match_50FB50 *match, u8 kind) {
    if (((MatchState *)match)->pitchingHero.kind != 0xFF && ((MatchState *)match)->pitchingHero.player != 0xFF && kind == 6 && (((MatchState *)match)->battingHero.inning < 9 || ((MatchState *)match)->battingHero.total > 3)) {
        return 0;
    }
    return 1;
}
/* Puts the names, the emblem and the arrow of the notice in their places and takes it off the list. */
extern "C" void NoticeCard_Refresh(void *arg0) {
    u8 changed;
    Card_50F440 *self = (Card_50F440 *)arg0;
    switch (self->mode) {
    case 0:
        Pane_SetPosXY(self->root, 125.0f, 109.0f);
        self->frame->vf3C(266.0f, 152.0f);
        Pane_SetPosXY(self->teamLogo, 105.0f, 18.0f);
        self->arrow->vf10(1);
        Pane_SetPosXY(self->arrow, 241.0f - Pane_GetX(self->root), 209.0f - Pane_GetY(self->root));
        for (u32 i = 0; i < 2; i++) {
            void *player = ((MiniMatchState *)gMiniMatch)->notices[0].args[i];
            if (player == 0) {
                return;
            }
            self->names[i]->vf10(1);
            SHOW_PLAYER_50FB50(self->names[i], player);
            Pane_SetX(self->names[i], nameX_50F440[i + 1] - Pane_GetX(self->root));
        }
        break;
    case 1:
        Pane_SetPosXY(self->root, 117.0f, 109.0f);
        self->frame->vf3C(282.0f, 120.0f);
        Pane_SetPosXY(self->teamLogo, 113.0f, 18.0f);
        self->arrow->vf10(0);
        for (u32 i = 0; i < 2; i++) {
            self->names[i]->vf10(0);
        }
        break;
    case 2: {
        u8 count;
        Pane_SetPosXY(self->root, 117.0f, 109.0f);
        self->frame->vf3C(282.0f, 152.0f);
        Pane_SetPosXY(self->teamLogo, 113.0f, 18.0f);
        self->arrow->vf10(0);
        count = 0;
        for (u32 i = 0; i < 2; i++) {
            if (((MiniMatchState *)gMiniMatch)->notices[0].args[i] != 0) {
                count++;
            }
            self->names[i]->vf10(0);
        }
        for (u32 i = 0; i < count; i++) {
            void *player = ((MiniMatchState *)gMiniMatch)->notices[0].args[i];
            self->names[i]->vf10(1);
            SHOW_PLAYER_50FB50(self->names[i], player);
            if (count == 1) {
                Pane_SetX(self->names[i], nameX_50F440[0] - Pane_GetX(self->root));
            } else {
                Pane_SetX(self->names[i], nameX_50F440[i + 1] - Pane_GetX(self->root));
            }
        }
        break;
    }
    case 3: {
        self->message->vf10(0);
        self->stopped->vf10(1);
        Pane_AddPosXY(self->stopped, -120.0f, -112.0f);
        Pane_SetPosXY(self->root, 120.0f, 112.0f);
        self->frame->vf3C(282.0f, 152.0f);
        Pane_SetPosXY(self->teamLogo, 113.0f, 18.0f);
        for (u32 i = 0; i < 2; i++) {
            self->names[i]->vf10(0);
        }
        self->arrow->vf10(0);
        changed = 0;
        if (((MatchState *)MATCH_50FB50)->pitchingHero.kind != 0xFF) {
            void *player = ((MatchTeam *)((MatchState *)MATCH_50FB50)->pitchingHero.team)->players[((MatchState *)MATCH_50FB50)->pitchingHero.player].player;
            changed++;
            self->names[0]->vf10(1);
            SHOW_PLAYER_50FB50(self->names[0], player);
            Pane_SetX(self->names[0], nameX_50F440[0] - Pane_GetX(self->root));
            setTeam_50FB50(self, ((MatchState *)MATCH_50FB50)->pitchingHero.team);
        }
        if (((MatchState *)MATCH_50FB50)->battingHero.kind != 0xFF && isShown_50FB50(MATCH_50FB50, ((MatchState *)MATCH_50FB50)->battingHero.kind) && NOW_50FB50->in.player != NOW_50FB50->out.player) {
            void *player = ((MatchTeam *)((MatchState *)MATCH_50FB50)->battingHero.team)->players[NOW_50FB50->out.player].player;
            changed++;
            self->names[1]->vf10(1);
            SHOW_PLAYER_50FB50(self->names[1], player);
            Pane_SetX(self->names[1], nameX_50F440[0] - Pane_GetX(self->root));
            setTeam_50FB50(self, ((MatchState *)MATCH_50FB50)->battingHero.team);
        }
        if (changed == 2) {
            Pane_SetX(self->names[0], nameX_50F440[1] - Pane_GetX(self->root));
            Pane_SetX(self->names[1], nameX_50F440[2] - Pane_GetX(self->root));
        }
        break;
    }
    }
    if (self->mode != 3) {
        setTeam_50FB50(self, ((MiniMatchState *)gMiniMatch)->notices[0].args[2]);
        if (((MiniMatchState *)gMiniMatch)->notices[0].kind != 0) {
            MiniMatch_RemoveNotice();
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" int QuickPlay_IsAtOnce(void);
extern "C" u16 Match_GetPlayerAverage(u8 *, s32);
extern "C" u16 Match_GetPlayerHomeRuns(u8 *, s32);
extern "C" u16 Match_GetPlayerRunsBattedIn(u8 *, s32);
extern "C" u8 Player_GetAptitude(void *, s32);
extern "C" void BatterPanel_SetData(void *, s32, u8, u16, u16, u16, s32, u8, void *, u8, u8, u8);
/* a team as the match keeps it: the order at bat and the place each one plays */
typedef struct {
    u8 pad0[5];
    u8 pitcher;
    u8 pad6[2];
    struct { u8 player, form, pad[4]; } order[1];
} Team_51024C;
#pragma use_lmw_stmw on
/* Fills the panel of the batter with the one of the quick play. */
extern "C" void BatterPanel_SetFromQuickPlay(void *self) {
    extern u8 *gAtBat;
    void *player;
    s32 slot;
    s32 form;
    u8 number;
    Team_51024C *team;
    s32 style;
    team = (Team_51024C *)gMatch->teams[0];
    if (QuickPlay_IsAtOnce()) {
        u8 *g = gAtBat;
        slot = ((AtBatState *)g)->viewSpot;
        player = ((AtBatState *)g)->viewBatterEntry;
        form = ((Team_51024C *)((AtBatState *)g)->unk37CB4)->order[((AtBatState *)g)->viewSpot].form;
    } else {
        Team_51024C *now;
        player = (void *)gMatch->batter.who;
        if (player == 0) {
            return;
        }
        if ((void *)gMatch->fielder[0].who == 0) {
            return;
        }
        now = (Team_51024C *)gMatch->teams[0];
        if (now == 0) {
            return;
        }
        form = ((BattingLine *)(u8 *)gMatch->batter.batting)->position;
        if (((BattingLine *)(u8 *)gMatch->batter.batting)->position == 0) {
            form = ((MatchTeam *)now)->rows[((MatchTeam *)now)->current].position;
        }
        slot = ((MatchTeam *)now)->current;
    }
    number = ((MatchTeam *)team)->rows[(u8)slot].player;
    style = PlayerPlate_ChooseBack(((u8 (*)(void *))Player_GetMainPosition)(player), Player_GetAptitude(player, 1), Player_GetAptitude(player, 2), Player_GetAptitude(player, 3), Player_GetAptitude(player, 4),
                        Player_GetAptitude(player, 5), Player_GetAptitude(player, 6), Player_GetAptitude(player, 7), Player_GetAptitude(player, 8), Player_GetAptitude(player, 9));
    BatterPanel_SetData(self, 1, slot, Match_GetPlayerAverage((u8 *)team, number), Match_GetPlayerHomeRuns((u8 *)team, number), Match_GetPlayerRunsBattedIn((u8 *)team, number), 0, form,
               Player_GetSavedName(player), style, ((AtBatState *)gAtBat)->view, Player_GetOriginIcon(player));
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Tells whether the quick play goes at the speed that solves each batter at once. */
extern "C" int QuickPlay_IsAtOnce(void) {
    return gQuickPlaySpeed < 2;
}
#pragma cplusplus reset

void * lbl_1_data_143E80[4] = { 0, 0, (void *)NoticeCard_Destroy, 0 };
