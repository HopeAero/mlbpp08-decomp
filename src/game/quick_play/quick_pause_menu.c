/* QuickPauseMenu. Code from 0x513D44 to 0x515178 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/quick_play/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/hud/inning_board.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/practice/batting_practice_mode.h"
#include "game/quick_play/quick_pause_detail.h"
#include "game/save/save_block.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/2d/update_task.h"
#include "engine/file/surf_builder.h"
#include "game/match/hud/count_panel.h"
#include "game/match/hud/inning_break_board.h"
#include "game/ui/panel.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *QuickPauseMenu_Create(void *);
void QuickPauseMenu_Open(void *);
#ifdef __cplusplus
}
#endif

typedef struct { s32 a, b, c; } Unk51421C;

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern Bss_EAD8 *gMiniMatch;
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
extern void *ListCursor_Destroy(void *, s32);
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
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsCancelPressed(s32);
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

extern "C" void *ListCursor_Create(void *);

#pragma cplusplus reset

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
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);

#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);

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

extern void PositionBadge_SetPosition(void *, u8);
extern s32 Input_IsCancelPressed(s32);

extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);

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
extern "C" void CursorFrame_SetStill(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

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

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL512720(x) if (x) { delete x; x = 0; }

#undef DEL512720
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

/* what the game knows of the batter: the player, his state in the match and the pitcher he faces */
#pragma use_lmw_stmw on
/* shows the player at bat in the panel, with the marks of his nine positions */

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern void *lbl_1_data_144300[];

typedef struct QuickPauseMenu {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ u8 obj38[0xC];
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 listCursor[0x6C];
    /* 00B4 */ s32 unkB4;
    /* 00B8 */ s32 unkB8;
    /* 00BC */ s32 unkBC;
    /* 00C0 */ u8 padC0[0x8];
    /* 00C8 */ s32 cursorFrame;
    /* 00CC */ u8 objCC[0x8];
    /* 00D4 */ u8 objD4[0x10];
    /* 00E4 */ u8 objE4[0x1C];
    /* 0100 */ u8 obj100[0x50];
    /* 0150 */ u8 obj150[0x50];
    /* 01A0 */ u8 obj1A0[0x50];
    /* 01F0 */ u8 obj1F0[0x50];
    /* 0240 */ s32 unk240;
    /* 0244 */ s32 unk244;
    /* 0248 */ s32 unk248;
    /* 024C */ s32 unk24C;
} QuickPauseMenu;
void *QuickPauseMenu_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((QuickPauseMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_144300);
    ((QuickPauseMenu *)arg0)->unk44 = -1;
    ListCursor_Create(((QuickPauseMenu *)arg0)->listCursor);
    ((QuickPauseMenu *)arg0)->unkB4 = 0;
    ((QuickPauseMenu *)arg0)->unkB8 = 0;
    ((QuickPauseMenu *)arg0)->unkBC = 0;
    ((QuickPauseMenu *)arg0)->cursorFrame = 0;
    ((QuickPauseMenu *)arg0)->unk240 = 0;
    ((QuickPauseMenu *)arg0)->unk244 = 0;
    ((QuickPauseMenu *)arg0)->unk248 = 0;
    ((QuickPauseMenu *)arg0)->unk24C = 0;
    memset(((QuickPauseMenu *)arg0)->objCC, 0, 8);
    memset(((QuickPauseMenu *)arg0)->objD4, 0, 0x10);
    memset(((QuickPauseMenu *)arg0)->objE4, 0, 0x1C);
    memset(((QuickPauseMenu *)arg0)->obj100, 0, 0x50);
    memset(((QuickPauseMenu *)arg0)->obj150, 0, 0x50);
    memset(((QuickPauseMenu *)arg0)->obj1A0, 0, 0x50);
    memset(((QuickPauseMenu *)arg0)->obj1F0, 0, 0x10);
    return arg0;
}

#pragma cplusplus reset

#pragma dont_inline reset
void *QuickPauseMenu_Destroy(void *arg0, s32 arg1) {
    extern void *ListCursor_Destroy(void *, s32);
    if (arg0 != 0) {
        ListCursor_Destroy(((QuickPauseMenu *)arg0)->listCursor, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma cplusplus on
struct D513E8C { virtual ~D513E8C(); };
struct S513E8C {
    u8 p0[0xB8];
    D513E8C *b8, *bc, *c0[2], *c8, *cc[2], *d4[4], *e4[7];
    D513E8C *f100[2][10], *f150[2][10], *f1a0[2][10], *f1f0[2][10];
    u8 p240[4];
    D513E8C *f244, *f248, *f24c;
};
extern "C" void QuickPauseMenu_Release(S513E8C *self) {
    s32 i;
    s32 k;
    s32 j;
    for (i = 0; i < 2; i++) {
        if (self->cc[i] != 0) {
            delete self->cc[i];
            self->cc[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (self->d4[i] != 0) {
            delete self->d4[i];
            self->d4[i] = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        if (self->e4[i] != 0) {
            delete self->e4[i];
            self->e4[i] = 0;
        }
    }
    for (k = 0; k < 2; k++) {
        for (j = 0; j < 10; j++) {
            if (self->f100[k][j] != 0) {
                delete self->f100[k][j];
                self->f100[k][j] = 0;
            }
            if (self->f150[k][j] != 0) {
                delete self->f150[k][j];
                self->f150[k][j] = 0;
            }
            if (self->f1a0[k][j] != 0) {
                delete self->f1a0[k][j];
                self->f1a0[k][j] = 0;
            }
            if (self->f1f0[k][j] != 0) {
                delete self->f1f0[k][j];
                self->f1f0[k][j] = 0;
            }
        }
    }
    for (j = 0; j < 2; j++) {
        if (self->c0[j] != 0) {
            delete self->c0[j];
            self->c0[j] = 0;
        }
        self->c0[j] = 0;
    }
    if (self->f24c != 0) {
        delete self->f24c;
        self->f24c = 0;
    }
    if (self->f248 != 0) {
        delete self->f248;
        self->f248 = 0;
    }
    if (self->f244 != 0) {
        delete self->f244;
        self->f244 = 0;
    }
    if (self->c8 != 0) {
        delete self->c8;
        self->c8 = 0;
    }
    if (self->bc != 0) {
        delete self->bc;
        self->bc = 0;
    }
    if (self->b8 != 0) {
        delete self->b8;
        self->b8 = 0;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void QuickPauseMenu_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void QuickPauseMenu_SetStep(u8 *arg0, s32 arg1) {
    extern void *lbl_1_data_1442F0[];
    extern void QuickPauseMenu_CopyStep(void *, Unk51421C);
    Unk51421C tbl[1];
    ((QuickPauseMenu *)arg0)->unk44 = arg1;
    tbl[0] = ((Unk51421C *)lbl_1_data_1442F0)[arg1];
    QuickPauseMenu_CopyStep(arg0, tbl[0]);
}

void QuickPauseMenu_CopyStep(void *__restrict arg0, Unk51421C arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)(((QuickPauseMenu *)arg0)->obj38);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void QuickPauseMenu_RefreshCursor(void *);
void QuickPauseMenu_UpdateInput(u8 *arg0) {
    s32 n;
    if (CursorFrame_IsBlinking((u8 *)(((QuickPauseMenu *)arg0)->cursorFrame))) {
        if (Input_IsUpPressed(0)) {
            if (ListCursor_MoveUp(((QuickPauseMenu *)arg0)->listCursor)) {
                QuickPauseMenu_RefreshCursor(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsDownPressed(0)) {
            if (ListCursor_MoveDown(((QuickPauseMenu *)arg0)->listCursor)) {
                n = ((QuickPauseMenu *)arg0)->unkB4;
                if (n + 7 == ListCursor_GetIndex(arg0 + 0x48)) {
                    ListCursor_SetIndex(arg0 + 0x48, n);
                }
                QuickPauseMenu_RefreshCursor(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsLeftPressed(0)) {
            if (ListCursor_MoveLeft(((QuickPauseMenu *)arg0)->listCursor)) {
                QuickPauseMenu_RefreshCursor(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsRightPressed(0)) {
            if (ListCursor_MoveRight(((QuickPauseMenu *)arg0)->listCursor)) {
                QuickPauseMenu_RefreshCursor(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsCancelPressed(0)) {
            ListCursor_SetIndex(((QuickPauseMenu *)arg0)->listCursor, ((QuickPauseMenu *)arg0)->unkB4);
            QuickPauseMenu_RefreshCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    }
}
#pragma cplusplus on
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" s32 CursorFrame_SetSizeVector(...);
struct V5143 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void C5143(V5143 *self, s32 v) { self->vf10(v); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_5143;
extern V4_5143 lbl_1_bss_1E750;
#define P(off) (*(void **)(o + (off)))
typedef struct { u8 pad[0xE4]; void *e4[8]; } S5143;
void QuickPauseMenu_RefreshCursor(void * o_) {
    u8 * o = (u8 *)o_;
    s32 page = ListCursor_GetIndex(((QuickPauseMenu *)o)->listCursor) / ((QuickPauseMenu *)o)->unkB4;
    s32 n = ListCursor_GetIndex(o + 0x48) % ((QuickPauseMenu *)o)->unkB4;
    if (!QuickPauseMenu_IsOnPlayer(o)) {
        if (n >= 7) {
            ListCursor_SetIndex(o + 0x48, ((QuickPauseMenu *)o)->unkB4 + 6);
            n = 6;
        }
        {
            V4_5143 v = lbl_1_bss_1E750;
            ((void (*)(void *, void *))CursorFrame_SetSizeVector)(((void *)((QuickPauseMenu *)o)->cursorFrame), &v);
        }
        ((void (*)(void *, s32))CursorFrame_SetKind)(((void *)((QuickPauseMenu *)o)->cursorFrame), 1);
        Pane_SetPos(((void *)((QuickPauseMenu *)o)->cursorFrame), Pane_GetPos(((S5143 *)o)->e4[n]));
        C5143(((void *)((QuickPauseMenu *)o)->unk248), 0);
        InningBoard_Show(((void *)((QuickPauseMenu *)o)->unk240), 1);
        C5143(((void *)((QuickPauseMenu *)o)->unk244), 1);
    } else {
        Pane_SetPos(((void *)((QuickPauseMenu *)o)->cursorFrame), Pane_GetPos(((void *(*)[10])(((QuickPauseMenu *)o)->obj150))[page != 0][n]));
        ((void (*)(void *, s32))CursorFrame_SetSizeKind)(((void *)((QuickPauseMenu *)o)->cursorFrame), 1);
        ((void (*)(void *, s32, s32))QuickPauseDetail_ShowPlayer)(((void *)((QuickPauseMenu *)o)->unk248), page != 0, n);
        C5143(((void *)((QuickPauseMenu *)o)->unk248), 1);
        InningBoard_Show(((void *)((QuickPauseMenu *)o)->unk240), 0);
        C5143(((void *)((QuickPauseMenu *)o)->unk244), 0);
    }
}
#pragma dont_inline reset

int QuickPauseMenu_IsOnPlayer(u8 *arg0) {
    extern s32 ListCursor_GetIndex(void *);
    return ListCursor_GetIndex(((QuickPauseMenu *)arg0)->listCursor) / ((QuickPauseMenu *)arg0)->unkB4 != 1;
}

extern u8 *Match_GetSide(s32);
extern s32 Match_GetRowPlayerRecord(void *, s32);
s32 Season_IsAllStarDay(void);
#pragma dont_inline on
s32 QuickPauseMenu_GetOption(u8 *arg0) {
    extern s32 ListCursor_GetIndex(void *);
    extern s32 Season_IsAllStarDay(void);
    s32 v;
    ListCursor_GetIndex(((QuickPauseMenu *)arg0)->listCursor);
    v = ListCursor_GetIndex(arg0 + 0x48);
    v = v % ((QuickPauseMenu *)arg0)->unkB4;
    if (QuickPauseMenu_IsOnPlayer(arg0) == 0) {
        Season_GetCalendar();
        if (Season_IsAllStarDay() != 0 && v == 6) {
            return -1;
        }
        return v;
    }
    return -1;
}

s32 QuickPauseMenu_GetPlayer(u8 *arg0) {
    extern s32 ListCursor_GetIndex(void *);
    if (QuickPauseMenu_IsOnPlayer(arg0) != 0) {
        s32 q = ListCursor_GetIndex(((QuickPauseMenu *)arg0)->listCursor) / ((QuickPauseMenu *)arg0)->unkB4;
        s32 r = ListCursor_GetIndex(arg0 + 0x48) % ((QuickPauseMenu *)arg0)->unkB4;
        return Match_GetRowPlayerRecord(Match_GetSide(q != 0), (u8)r);
    }
    return 0;
}

#pragma dont_inline on
s32 QuickPauseMenu_GetPlayerId(u8 *arg0) {
    extern s32 ListCursor_GetIndex(void *);
    extern u8 *Match_GetSide(s32);
    extern s32 MatchTeam_GetPlayerId(void *, s32);
    s32 q;
    s32 r;
    if (QuickPauseMenu_IsOnPlayer(arg0)) {
        q = ListCursor_GetIndex(((QuickPauseMenu *)arg0)->listCursor) / ((QuickPauseMenu *)arg0)->unkB4;
        r = ListCursor_GetIndex(arg0 + 0x48) % ((QuickPauseMenu *)arg0)->unkB4;
        return MatchTeam_GetPlayerId(Match_GetSide(q != 0), r);
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline reset
/* positions and texts of the scoreboard of a match in progress */
static s32 sStartText = 0x40000CCC;
static s32 sExtraText = 0x40001304;
static s32 sInningText = 0x400011D0;
static s32 sSideText[2] = { 0x40000D08, 0x40000D74 };
static s32 sHeadText[9] = {
    0x400009D0, 0x40000A18, 0x40000A60, 0x40000AA8, 0x40000AF0, 0x40000B38, 0x40000B80, 0x40000BC8, 0x40000C10
};
static s32 sHeadPosition[4] = { 0x400000DC, 0x400000D0, 0x400000D4, 0x400000D8 };
static s32 sTeamPosition[2] = { 0x40000124, 0x40000128 };
static s32 sInningPosition[2] = { 0x40000144, 0x40000148 };
/* first and second row of name, order, face and mark, for each side */
static s32 sRowPosition[16] = {
    0x400000E4, 0x400000F0, 0x400000E8, 0x400000F4, 0x400000FC, 0x40000100, 0x400000EC, 0x400000F8,
    0x40000104, 0x40000110, 0x40000108, 0x40000114, 0x4000011C, 0x40000120, 0x4000010C, 0x40000118
};
static s32 sCountPosition[2] = { 0x4000013C, 0x40000140 };
#pragma cplusplus on
struct Head51474C { s32 part; s32 id; f32 left; f32 right; };
extern const Head51474C sHead51474C[4] ;
typedef struct { f32 x, y, z, w; } Vec51474C __attribute__((aligned(16)));
class Part51474C {
public:
    virtual void v08(); virtual void v0C(); virtual void setVisible(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void setLeft(f32); virtual void setRight(f32);
};
class Name51474C {
public:
    virtual void v08(); virtual void v0C(); virtual void setVisible(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void setPlayer(s32);
};
struct Board51474C {
    u8 pad0[0x48];
    u8 list[0xB4 - 0x48];
    s32 players;           /* players of each side */
    void *text;
    void *image;
    Part51474C *side[2];
    void *cursor;
    void *team[2];
    Part51474C *head[4];
    void *inning[7];
    Part51474C *name[2][10];
    Name51474C *order[2][10];
    Part51474C *face[2][10];
    Part51474C *mark[2][10];
    void *count;
    void *balls;
    void *runners;
    void *window;
};
extern "C" {
void *Picture_AddFromFile(void *, s32, s32, s32);
void *InningBoard_Add(void *, void *, f32, f32);
void *QuickPauseDetail_New(void *);
void *PlayerPlate_New(void *, s32);
void *FormIcon_New(void *, void *);
void *ButtonBar_New(void *, s32);
}
enum Kind51474C { TEAM_VISITOR_51474C = 2, TEAM_HOME_51474C = 3 };
#pragma fp_contract off
extern "C" void QuickPauseMenu_Build(Board51474C *self, void **parts);
const Head51474C sHead51474C[4] = {
    { 0, 2, 99.0f, 253.0f },
    { 2, 0, 201.0f, 296.0f },
    { 3, 0, 201.0f, 296.0f },
    { 0, 0, 90.0f, 37.0f }
};

/* builds the board: headings, innings, the two teams and their ten rows of players */
extern "C" void QuickPauseMenu_Build(Board51474C *self, void **parts) {
    s32 i, inning, side, team;
    void *part;
    s32 row;

    for (i = 0; i < 4; i++) {
        Vec51474C at;
        Math_ClearVec4(&at);
        Layout_LoadPoint(&at, FILE_env_fast, sHeadPosition[i]);
        self->head[i] = (Part51474C *)Screen_CreatePanel((void *)((s32)parts[sHead51474C[i].part]), sHead51474C[i].id);
        Pane_SetRoot(self->head[i], 0);
        Pane_SetPos(self->head[i], &at);
        self->head[i]->setLeft(sHead51474C[i].left);
        self->head[i]->setRight(sHead51474C[i].right);
    }
    {
        Vec51474C first, second;
        Math_ClearVec4(&first);
        Math_ClearVec4(&second);
        Layout_LoadPoint(&first, FILE_env_fast, sInningPosition[0]);
        Layout_LoadPoint(&second, FILE_env_fast, sInningPosition[1]);
        for (inning = 0; inning < 7; inning++) {
            self->inning[inning] = Picture_AddFromFile(parts[0], FILE_env_fast, sInningText, 0);
            Pane_SetPosXY(self->inning[inning], first.x, first.y + inning * (second.y - first.y));
        }
    }
    self->text = SurfBuilder_Create(0x40);
    self->image = Picture_AddEmpty(parts[0]);
    self->side[0] = (Part51474C *)Picture_AddFromFile(parts[2], FILE_env_fast, sSideText[0], 0);
    self->side[1] = (Part51474C *)Picture_AddFromFile(parts[3], FILE_env_fast, sSideText[1], 0);
    for (team = 0; team < 2; team++) {
        Vec51474C at;
        Math_ClearVec4(&at);
        Layout_LoadPoint(&at, FILE_env_fast, sTeamPosition[team]);
        self->team[team] = Screen_CreateButtonIcon(parts[0], team == 0 ? TEAM_VISITOR_51474C : TEAM_HOME_51474C);
        Pane_SetRoot(self->team[team], 0);
        Pane_SetPos(self->team[team], &at);
    }
    {
        Vec51474C at;
        Math_ClearVec4(&at);
        Layout_LoadPoint(&at, FILE_env_fast, sCountPosition[0]);
        self->count = InningBoard_Add(self, parts[1], at.x, at.y);
        fn_1_1B332C(self->count, 0);
        fn_1_A52D0((u8 *)self->count, 1);
        Layout_LoadPoint(&at, FILE_env_fast, sCountPosition[1]);
        self->balls = CountPanel_Add(parts[1], 0);
        Pane_SetRoot(self->balls, 0);
        Pane_SetPos(self->balls, &at);
    }
    self->runners = QuickPauseDetail_New(parts[1]);
    Pane_SetRoot(self->runners, 0);
    for (side = 0; side < 2; side++) {
        part = side != 0 ? parts[3] : parts[2];
        for (row = 0; row < 10; row++) {
            Vec51474C first, second;
            Math_ClearVec4(&first);
            Math_ClearVec4(&second);
            Layout_LoadPoint(&first, FILE_env_fast, sRowPosition[side * 8]);
            Layout_LoadPoint(&second, FILE_env_fast, sRowPosition[side * 8 + 1]);
            self->name[side][row] = (Part51474C *)NumberText_Create(part, 6, 0x10);
            Pane_SetRoot(self->name[side][row], 0);
            Pane_SetPosXY(self->name[side][row], first.x, first.y + row * (second.y - first.y));
            Layout_LoadPoint(&first, FILE_env_fast, sRowPosition[side * 8 + 2]);
            Layout_LoadPoint(&second, FILE_env_fast, sRowPosition[side * 8 + 3]);
            self->order[side][row] = (Name51474C *)PlayerPlate_New(part, 1);
            Pane_SetRoot(self->order[side][row], 0);
            Pane_SetPosXY(self->order[side][row], first.x, first.y + row * (second.y - first.y));
            Layout_LoadPoint(&first, FILE_env_fast, sRowPosition[side * 8 + 4]);
            Layout_LoadPoint(&second, FILE_env_fast, sRowPosition[side * 8 + 5]);
            self->face[side][row] = (Part51474C *)FormIcon_New(part, self);
            Pane_SetRoot(self->face[side][row], 0);
            Pane_SetPosXY(self->face[side][row], first.x, first.y + row * (second.y - first.y));
            Layout_LoadPoint(&first, FILE_env_fast, sRowPosition[side * 8 + 6]);
            Layout_LoadPoint(&second, FILE_env_fast, sRowPosition[side * 8 + 7]);
            self->mark[side][row] = (Part51474C *)PositionBadge_New(part);
            Pane_SetRoot(self->mark[side][row], 0);
            Pane_SetPosXY(self->mark[side][row], first.x, first.y + row * (second.y - first.y));
        }
    }
    self->cursor = CursorFrame_New(parts[0], 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetStill(self->cursor, 1);
    self->window = ButtonBar_New(parts[1], 1);
    Pane_SetRoot(self->window, 0);
    ButtonBar_AddItem(self->window, 0);
    ButtonBar_AddItem(self->window, 1);
    ButtonBar_Finish(self->window);
    QuickPauseMenu_SetStep((u8 *)self, 0);
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u8 Match_GetStarterCount(s32);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetCount(void *, s32);
u8 Match_GetBattingSide(void);
u8 Match_GetNextSpot(s32);
void NumberText_SetSymbol(void *, s32);
u8 Match_GetRowForm(void *, s32);
s32 Match_GetRowPosition(void *, s32);
u16 Match_EstimateLength(void);
}
enum Batting514D30 { WAITS_514D30, BATS_514D30 };
#define BOARD_514D30 ((Board51474C *)self)
#pragma fp_contract off
/* fills the board with the state of the match */
extern const f32 lbl_1_rodata_35F18[1];
extern "C" void QuickPauseMenu_Open(void *self) {
    Vec51474C first, second;
    s32 i, side;
    void *team;
    s32 row;
    BOARD_514D30->players = Match_GetStarterCount(0);
    ListCursor_SetOrientation(BOARD_514D30->list, 0);
    fn_1_8216C(BOARD_514D30->list, 1);
    ListCursor_SetColumns(BOARD_514D30->list, BOARD_514D30->players);
    ListCursor_SetCount(BOARD_514D30->list, BOARD_514D30->players * 3);
    Math_ClearVec4(&first);
    Math_ClearVec4(&second);
    Layout_LoadPoint(&first, FILE_env_fast, sInningPosition[0]);
    Layout_LoadPoint(&second, FILE_env_fast, sInningPosition[1]);
    SurfBuilder_Clear(BOARD_514D30->text);
    SurfBuilder_AddGroup(BOARD_514D30->text, FILE_env_fast, sStartText);
    for (i = 0; i < 7; i++) {
        if (!Match_GetBattingSide() && i == 2) {
            SurfBuilder_AddFromFile(BOARD_514D30->text, FILE_env_fast, sHeadText[7]);
        } else if (!Match_GetBattingSide() && i == 3) {
            SurfBuilder_AddFromFile(BOARD_514D30->text, FILE_env_fast, sHeadText[8]);
        } else {
            SurfBuilder_AddFromFile(BOARD_514D30->text, FILE_env_fast, sHeadText[i]);
        }
    }
    Season_GetCalendar();
    if (Season_IsAllStarDay() != 0) {
        SurfBuilder_AddGroupAt(BOARD_514D30->text, FILE_env_fast, sExtraText, first.x,
            first.y + (*(f32 *)lbl_1_rodata_35F18) * (second.y - first.y));
    }
    Picture_SetData(BOARD_514D30->image, (void *)SurfBuilder_Build(BOARD_514D30->text, 1));
    if (Match_GetBattingSide()) {
        BOARD_514D30->side[0]->setVisible(0);
        BOARD_514D30->side[1]->setVisible(1);
    } else {
        BOARD_514D30->side[0]->setVisible(1);
        BOARD_514D30->side[1]->setVisible(0);
    }
    for (side = 0; side < 2; side++) {
        team = Match_GetSide(side);
        for (row = 0; row < 10; row++) {
            if (row < BOARD_514D30->players) {
                NumberText_SetColor(BOARD_514D30->name[side][row], row != Match_GetNextSpot(side) ? WAITS_514D30 : BATS_514D30);
                NumberText_SetSymbol(BOARD_514D30->name[side][row], row + 1);
                BOARD_514D30->order[side][row]->setPlayer(Match_GetRowPlayerRecord(team, (u8)row));
                FormIcon_SetPicture(BOARD_514D30->face[side][row], Match_GetRowForm(team, (u8)row));
                s32 mark = Match_GetRowPosition(team, (u8)row);
                PositionBadge_SetPosition(BOARD_514D30->mark[side][row], (u8)mark);
            } else {
                BOARD_514D30->name[side][row]->setVisible(0);
                BOARD_514D30->order[side][row]->setVisible(0);
                BOARD_514D30->face[side][row]->setVisible(0);
                BOARD_514D30->mark[side][row]->setVisible(0);
            }
        }
    }
    InningBoard_Refresh(BOARD_514D30->count);
    CountPanel_SetStrikes((u8 *)BOARD_514D30->balls, (s32)gMatch->strikes);
    CountPanel_SetBalls((u8 *)BOARD_514D30->balls, (s32)gMatch->balls);
    CountPanel_SetOuts((u8 *)BOARD_514D30->balls, (s32)gMatch->outs);
    CountPanel_SetTime((u8 *)BOARD_514D30->balls, (void *)Match_EstimateLength());
    ListCursor_SetIndex(BOARD_514D30->list, BOARD_514D30->players);
    CursorFrame_SetStill(BOARD_514D30->cursor, 0);
    QuickPauseMenu_RefreshCursor(self);
}
#pragma fp_contract reset
#pragma cplusplus reset

void *lbl_1_data_1442F0[4] = { 0, (void *)0xffffffff, (void *)QuickPauseMenu_UpdateInput, 0 };
void *lbl_1_data_144300[8] = {
    0, 0, (void *)QuickPauseMenu_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)QuickPauseMenu_Update, (void *)QuickPauseMenu_Release,
    (void *)QuickPauseMenu_Build
};

// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const f32 lbl_1_rodata_35F20[2];
void Math_SetPoint(void *, f32, f32);
const f32 lbl_1_rodata_35F18[1] = { 6.0f };

void QuickPauseMenu_InitStatics(void) {
    Math_SetPoint(((u8 *)&lbl_1_bss_1E750), 76.0f, lbl_1_rodata_35F20[0]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_51515C_ctor)(void) = QuickPauseMenu_InitStatics;
#pragma force_active reset

const f32 lbl_1_rodata_35F20[2] = { 26.0f, 0.0f };
