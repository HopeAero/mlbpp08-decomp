/* RunsFlip. Code from 0x50EE88 to 0x50F420 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/field/play_scene.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_sheet.h"
#include "engine/2d/picture_group.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern void *lbl_1_data_143E28[4];
void fn_1_50F418(void *arg0);
extern Bss_EAD8 *gMiniMatch;
extern void RunsFlip_SetVisible(void *, int);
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
extern unsigned int Node_IsVisible(void *);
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
extern "C" void RunsFlip_Update(void *);
extern "C" void *RunsFlip_IsVisible(u8 *arg0);
extern "C" void RunsFlip_Start(void *arg0, u8 arg1);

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

struct Cls50EE88 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(); };

/* 0x38 bytes */
typedef struct RunsFlip {
    /* 00 */ void *vtbl;
    /* 04 */ s32 unk4;
    /* 08 */ void *unk8;
    /* 0C */ void *unkC[7];
    /* 28 */ void *unk28[2];
    /* 30 */ u8 unk30;
    /* 34 */ f32 unk34;
} RunsFlip;

/* Shows or hides the big runs of both teams of the quick play. */
extern "C" void RunsFlip_SetVisible(void *arg0, int arg1) {
    Cls50EE88 *o = ((Cls50EE88 *)((RunsFlip *)arg0)->unk8);
    if (o != 0) {
        o->vf10();
    }
}

#pragma cplusplus reset

/* Tells whether the big runs are being shown. */
void *RunsFlip_IsVisible(u8 *arg0) {
    void *r = 0;
    void *p = ((void *)((RunsFlip *)arg0)->unk8);
    if (p != 0) {
        r = (void *)Node_IsVisible(p);
    }
    return r;
}
#pragma cplusplus on
extern "C" void Picture_SetFlipX(void *, s32);
/* the pictures of the digits 0 to 9 */
extern u32 digits_50EEE0[10] ;
struct Sprite_50EEE0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* the uniform numbers of the two players: one of them turns, the other one rests */
typedef struct {
    void *vtable;
    void *parent;
    void *root;
    Sprite_50EEE0 *batterTens;
    Sprite_50EEE0 *batterOnes;
    void *unk14;
    Sprite_50EEE0 *pitcherTens;
    Sprite_50EEE0 *pitcherOnes;
    void *unk20[4];
    u8 batterTurns;
    f32 angle;
} Numbers_50EEE0;
/* Writes the big runs of both teams and turns round those of the team that scored. */
extern "C" void RunsFlip_Update(void *arg0) {
    Numbers_50EEE0 *self = (Numbers_50EEE0 *)arg0;
    u16 tens, ones;
    f32 turn;
    Math_SplitTwoDigits(((MatchTeam *)gMatch->away)->runs, &tens, &ones);
    if (tens != 0) {
        self->pitcherTens->vf10(1);
        Picture_Load(self->pitcherTens, FILE_season_speed_game_common, digits_50EEE0[tens]);
        Picture_Load(self->pitcherOnes, FILE_season_speed_game_common, digits_50EEE0[ones]);
        Pane_SetPosXY(self->pitcherTens, 144.0f, 180.0f);
        Pane_SetPosXY(self->pitcherOnes, 200.0f, 180.0f);
    } else {
        self->pitcherTens->vf10(0);
        Picture_Load(self->pitcherOnes, FILE_season_speed_game_common, digits_50EEE0[ones]);
        Pane_SetPosXY(self->pitcherOnes, 192.0f, 180.0f);
    }
    Math_SplitTwoDigits(((MatchTeam *)gMatch->home)->runs, &tens, &ones);
    if (tens != 0) {
        self->batterTens->vf10(1);
        Picture_Load(self->batterTens, FILE_season_speed_game_common, digits_50EEE0[tens]);
        Picture_Load(self->batterOnes, FILE_season_speed_game_common, digits_50EEE0[ones]);
        Pane_SetPosXY(self->batterTens, 312.0f, 180.0f);
        Pane_SetPosXY(self->batterOnes, 368.0f, 180.0f);
    } else {
        self->batterTens->vf10(0);
        Picture_Load(self->batterOnes, FILE_season_speed_game_common, digits_50EEE0[ones]);
        Pane_SetPosXY(self->batterOnes, 320.0f, 180.0f);
    }
    self->angle += 20.0f;
    if (self->angle > 360.0f) {
        self->angle -= 360.0f;
    }
    turn = Math_SinFloat(3.1415927f * self->angle / 180.0f);
    if (self->batterTurns == 0) {
        Pane_SetScaleX(self->pitcherTens, turn);
        Pane_SetScaleX(self->pitcherOnes, turn);
        Pane_SetScaleX(self->batterTens, 1.0f);
        Pane_SetScaleX(self->batterOnes, 1.0f);
        Picture_SetFlipX(self->batterTens, 0);
        Picture_SetFlipX(self->batterOnes, 0);
        if (self->angle > 90.0f && self->angle < 270.0f) {
            Picture_SetFlipX(self->pitcherTens, 1);
            Picture_SetFlipX(self->pitcherOnes, 1);
        } else {
            Picture_SetFlipX(self->pitcherTens, 0);
            Picture_SetFlipX(self->pitcherOnes, 0);
        }
    } else {
        Pane_SetScaleX(self->batterTens, turn);
        Pane_SetScaleX(self->batterOnes, turn);
        Pane_SetScaleX(self->pitcherTens, 1.0f);
        Pane_SetScaleX(self->pitcherOnes, 1.0f);
        Picture_SetFlipX(self->pitcherTens, 0);
        Picture_SetFlipX(self->pitcherOnes, 0);
        if (self->angle > 90.0f && self->angle < 270.0f) {
            Picture_SetFlipX(self->batterTens, 1);
            Picture_SetFlipX(self->batterOnes, 1);
        } else {
            Picture_SetFlipX(self->batterTens, 0);
            Picture_SetFlipX(self->batterOnes, 0);
        }
    }
}
#pragma cplusplus reset

/* Starts to turn the big runs of the team that scored. */
void RunsFlip_Start(void *arg0, u8 arg1) {
    ((RunsFlip *)arg0)->unk30 = arg1;
    ((RunsFlip *)arg0)->unk34 = 0.0f;
}

/* Prepares the big runs of both teams. */
void *RunsFlip_Create(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((RunsFlip *)arg0)->vtbl = lbl_1_data_143E28;
    ((RunsFlip *)arg0)->unk4 = arg1;
    *(s32 *)((u8 *)&((RunsFlip *)arg0)->unk8) = 0;
    ((RunsFlip *)arg0)->unk30 = 0;
    ((RunsFlip *)arg0)->unk34 = 0.0f;
    ((RunsFlip *)arg0)->unkC[0] = 0;
    ((RunsFlip *)arg0)->unkC[1] = 0;
    ((RunsFlip *)arg0)->unkC[2] = 0;
    ((RunsFlip *)arg0)->unkC[3] = 0;
    ((RunsFlip *)arg0)->unkC[4] = 0;
    ((RunsFlip *)arg0)->unkC[5] = 0;
    ((RunsFlip *)arg0)->unkC[6] = 0;
    ((RunsFlip *)arg0)->unk28[0] = 0;
    ((RunsFlip *)arg0)->unk28[1] = 0;
    fn_1_50F418(arg0);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the big runs of both teams. */
extern "C" void *RunsFlip_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *self = (u8 *)arg0;
        ((RunsFlip *)self)->vtbl = lbl_1_data_143E28;
        {
            u8 *q;
            u32 i;
            for (i = 0, q = self; i < 7; i++, q += 4) {
                if (*(VDel4FB554 **)(q + OFFSET_OF(RunsFlip, unkC)) != 0) {
                    if (*(VDel4FB554 **)(q + OFFSET_OF(RunsFlip, unkC)) != 0) {
                        (*(VDel4FB554 **)(q + OFFSET_OF(RunsFlip, unkC)))->vf08(1);
                    }
                    *(VDel4FB554 **)(q + OFFSET_OF(RunsFlip, unkC)) = 0;
                }
            }
        }
        {
            u32 i;
            u8 *q;
            for (i = 0, q = self; i < 2; i++, q += 4) {
                if (((RunsFlip *)self)->unk28[i] != 0) {
                    if (((RunsFlip *)self)->unk28[i] != 0) {
                        (((VDel4FB554 *)((RunsFlip *)self)->unk28[i]))->vf08(1);
                    }
                    ((RunsFlip *)self)->unk28[i] = 0;
                }
            }
        }
        if (((RunsFlip *)self)->unk8 != 0) {
            if (((RunsFlip *)self)->unk8 != 0) {
                (((VDel4FB554 *)((RunsFlip *)self)->unk8))->vf08(1);
            }
            ((RunsFlip *)self)->unk8 = 0;
        }
        ((RunsFlip *)self)->unk4 = 0;
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void RunsFlip_SetVisible(void *, int);
void fn_1_50F418(void *arg0) {
    RunsFlip_SetVisible(arg0, 0);
}

#pragma cplusplus on

u32 digits_50EEE0[10] = {
    0x400b977c, 0x400b97c4, 0x400b9828, 0x400b988c, 0x400b98d4, 0x400b991c, 0x400b9980, 0x400b99e4, 0x400b9a48,
    0x400b9aac
};
void * lbl_1_data_143E28[4] = { 0, 0, (void *)RunsFlip_Destroy, 0 };
