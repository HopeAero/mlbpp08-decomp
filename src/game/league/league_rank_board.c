/* LeagueRankRow, LeagueRankBoard and LeagueRankRowStore. Code from 0x3A05EC to 0x3A139C of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/pitch_result.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_rank_board.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/match/game_root.h"
#include "engine/file/file_data.h"

/* League Rank Board: 0x210 bytes. */
typedef struct LeagueRankBoard {
    u8 pad0[0xDC];
    /* 0DC */ void *panel;
    /* 0E0 */ void *unkE0;
    /* 00E4 */ u8 objE4[0x4];
    /* 00E8 */ u8 padE8[0x128];
} LeagueRankBoard;
extern u32 lbl_1_data_12A150[];
extern void Window_AddPicture(void *, s32, u32, s32, u32);
static inline void fn_398330_inl_a(void *o, T398330_A *p) {
    StretchBar_LoadPictures(o, FILE_league_com, p->a, p->b, p->c);
}
static inline void fn_398330_inl_b(void *o, u32 x, T398330_B *p) {
    Window_AddPicture(o, FILE_league_com, x, FILE_league_main, p->b);
}
static inline void fn_3FF27C_append(LList3FF27C *list, LNode3FF27C *n) {
    n->prev = list->tail;
    n->next = (LNode3FF27C *)&list->first;
    list->tail->next = n;
    list->tail = n;
}
struct Ent3FF138;
static inline struct Ent3FF138 *Find3FF138(struct Obj3FF138 *self, int id) {
    struct Node3FF138 *n = self->head.next;
    if (&self->head == n) n = 0;
    while (1) {
        struct Ent3FF138 *e;
        if (n != 0) e = n->data; else e = 0;
        if (id == e->id) return e;
        if (n != 0) {
            n = n->next;
            if (n == &self->head) n = 0;
        }
        if (n == 0) return 0;
    }
}
/* The block at +4 of S3AEEF4, copied member by member. */
#pragma cplusplus on
struct VPos3A0824B {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32 x, f32 y);
};
static inline char *Find3FEF30(Sel3FEF30 *self, int id) {
    Node3FEF30 *end = (Node3FEF30 *)((char *)self + 4);
    Node3FEF30 *n = self->head;
    if (end == n) {
        n = 0;
    }
    while (n != 0) {
        char *o = n ? n->obj : 0;
        if (id == *(int *)(o + 0xE8)) return o;
        if (n != 0) {
            n = n->next;
            if (n == end) n = 0;
        }
    }
    return 0;
}
static inline LNode3FF2A8 *PopFront3FF2A8(u8 *list) {
    LNode3FF2A8 *node = *(LNode3FF2A8 **)(list + 4);
    if ((u8 *)node == list + 4) {
        node = 0;
    }
    if (node != 0) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = 0;
        node->next = 0;
    }
    return node;
}
#pragma cplusplus reset
static inline BOOL InRange1B1C(s32 v) {
    if (v >= 0x1B && v <= 0x1C) {
        return 1;
    }
    return 0;
}
extern FieldPlay *gField;
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[3];
}
#pragma cplusplus reset
extern void Picture_SetPalettes(void *, void *);
extern void NumberText_SetValue(void *, s32, s32, s32);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off
static inline s32 FindSpentRecord_3EB9E4(void) {
    s32 i;
    if (*(s32 *)(((u8 *)gField) + 0x11C) != 0) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (*(s8 *)(((u8 *)gField) + 0x225E + i * 0xAC) <= 0) {
            return i;
        }
    }
    return gField->runner[3].from <= 0 ? 3 : -1;
}
#pragma pop

extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
static inline void fn_38BB_v10(Obj38BB *self, s32 a, f32 b, f32 c) { self->vf10(a, b, c); }
static inline void fn_38BB_v18(Obj38BB *self, void *a) { self->vf18(a); }
static inline void fn_38BB_v1C(Obj38BB *self) { self->vf1C(); }
static inline s32 fn_38BB_v2C(Obj38BB *self) { return self->vf2C(); }
static inline void fn_38BB_s10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)((char *)p + 0x3340))->vf10(a, b, c); }
static inline void fn_38BB_s18(void *p, void *a) { ((Obj38BB *)((char *)p + 0x3340))->vf18(a); }
static inline void fn_38BB_s1C(void *p) { ((Obj38BB *)((char *)p + 0x3340))->vf1C(); }
static inline s32 fn_38BB_s2C(void *p) { return ((Obj38BB *)((char *)p + 0x3340))->vf2C(); }
static inline void fn_38BA_v10(Obj38BA *self, s32 a) { self->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
static inline void fn_3FD0C4_vdel(Obj3FD0C4 *self) { if (self != 0) self->vf08(1); }
#pragma cplusplus reset
extern void *lbl_1_data_12B410[];
extern void *lbl_1_data_12B3D0[];
void *LeagueRankRowList_Create(void *);
void *LeagueRankRowStore_Create(void *);
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
class C3A07 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(s32 a, s32 b = -1); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
void LeagueRankBoard_BuildParts(void *);
int LeagueRankRowStore_Push();
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void NumberText_SetAlign(void *, s32);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

#pragma push
#pragma optimize_for_size on

#pragma pop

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
}

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void LeagueRankRow_ShowGamesBehind(char *arg0, f32 arg1);
extern "C" void LeagueRankRow_ShowMagicNumber(char *arg0, s32 arg1);
extern "C" void LeagueRankRow_ShowClinched(char *arg0);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern u32 lbl_1_data_12A150[];
extern void Window_AddPicture(void *, s32, u32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

static inline s32 fn_1_39E4DC_Row(s32 i, s32 base) {
    s32 j;
    for (j = 0; j < 2; j++) {
        if (LeaguePlayoff_HasMatch(*(s32 *)((u8 *)League_GetSaveData() + 0x3d50), i, j) != 0) {
            s32 idx;
            s32 ok;
            if ((u32)i > 2) {
                idx = -1;
            } else {
                idx = -1;
                if ((u32)j <= 1) idx = j + base;
            }
            if (idx < 0) {
                ok = 0;
            } else {
                ok = ((1 << idx) & *(u8 *)((u8 *)League_GetSaveData() + 0x3d55)) != 0;
            }
            if (!ok) return 0;
        }
    }
    return 1;
}

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on
extern "C" {
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

u32 frameTex3A0[6] = { 0x40000880, 0x400008C8, 0x40000910, 0x40000958, 0x400009A0, 0x400009E8 };
u32 rowPos3A0[6] = { 0x4000110C, 0x40001110, 0x40001114, 0x40001118, 0x4000111C, 0x40001120 };
static u32 cursorTex3A0[3] = { 0x40021024, 0x4002106C, 0x400210B4 };
u32 baseTex3A0 = 0x40000688;
static u32 labelTex3A0 = 0x400007A8;
static u32 plateTex3A0 = 0x40000B08;
u32 basePos3A0 = 0x40001108;
u32 framePos3A0 = 0x40001158;
static u32 numberPos3A0 = 0x40001150;
static u32 signPos3A0 = 0x40001154;
static u32 labelPos3A0 = 0x40001164;
static u32 platePos3A0 = 0x40001160;

void *LeagueRankBoard_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12B3D0);
    *(s32 *)&((LeagueRankBoard *)arg0)->panel = 0;
    *(s32 *)&((LeagueRankBoard *)arg0)->unkE0 = 0;
    LeagueRankRowList_Create(((LeagueRankBoard *)arg0)->objE4);
    return arg0;
}

typedef struct LeagueRankRowList {
    /* 0000 */ u8 pad0[0x11C];
    /* 011C */ u32 unk11C;
} LeagueRankRowList;
void *LeagueRankRowList_Create(void *arg0) {
    ((LeagueRankRowList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_12B410);
    LeagueRankRowStore_Create(arg0);
    return arg0;
}

void *LeagueRankRowStore_Destroy(void *, int);
void *LeagueRankRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LeagueRankRowStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueRankBoard_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        Obj3979C4 *p = ((Obj3979C4 *)((LeagueRankBoard *)self)->panel);
        *(void **)self = ((u8 *)lbl_1_data_12B3D0);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            ((LeagueRankBoard *)self)->panel = 0;
        }
        Obj3979C4 *q = ((Obj3979C4 *)((LeagueRankBoard *)self)->unkE0);
        if (q != 0) {
            if (q != 0) {
                q->v08(1);
            }
            ((LeagueRankBoard *)self)->unkE0 = 0;
        }
        LeagueRankRowList_Destroy(((LeagueRankBoard *)self)->objE4, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueRankBoard_New(s32 arg0) {
    C3A07 *p = (C3A07 *)Memory_New(0x210);
    if (p != NULL) {
        p = (C3A07 *)LeagueRankBoard_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}

extern "C" void LeagueRankBoard_Build(void *arg0) { LeagueRankBoard_BuildParts(arg0); }

#pragma cplusplus on
extern "C" void LeagueRankBoard_AddRow(void *arg0, void *arg1) {
    extern int LeagueRankRowList_GetCount(int *);
    extern void LeagueRankRowList_Add(void *);
    extern const f32 lbl_1_rodata_28340;
    u8 *self = (u8 *)arg0;
    f32 str[2] __attribute__((aligned(16)));
    f32 pos[2] __attribute__((aligned(16)));
    f32 size[2] __attribute__((aligned(16)));
    s32 idx;
    s32 y;
    f32 h;
    idx = LeagueRankRowList_GetCount((int *)(((LeagueRankBoard *)self)->objE4));
    Screen_MoveNode(arg1, self, -1);
    SeasonLayout_GetPicturePosition(str, FILE_league_main, rowPos3A0[idx]);
    ((void (*)(void *, void *))Pane_SetPos)(arg1, str);
    ((void (*)(void *, void *))LeagueRankRowList_Add)(((LeagueRankBoard *)self)->objE4, &arg1);
    Pane_GetWorldPos(pos, arg1);
    h = pos[1];
    y = (s32)(56.0f + h);
    Pane_GetWorldPos(size, ((LeagueRankBoard *)self)->panel);
    (((VPos3A0824B *)((LeagueRankBoard *)self)->panel))->vf44((f32)(y + 9) - size[1], size[1]);
}
#pragma cplusplus reset

extern "C" int LeagueRankRowStore_GetCount(int *);
extern "C" int LeagueRankRowList_GetCount(int *arg0) {
    return LeagueRankRowStore_GetCount(arg0);
}

extern "C" void LeagueRankRowList_Add(void *arg0) { LeagueRankRowStore_Push(arg0); }

#pragma cplusplus reset

void LeagueRankBoard_BuildParts(void *);
extern void Panel_SetPalette(void *, s32);
#pragma cplusplus on
extern "C" void LeagueRankBoard_BuildParts(void *arg0) {
    LeagueRankBoard *self = (LeagueRankBoard *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    void *h;
    Obj3A09 *o = (Obj3A09 *)Screen_CreatePanel(self, 0);
    *(Obj3A09 **)((u8 *)&((LeagueRankBoard *)self)->panel) = o;
    Pane_SetRoot(o, 0);
    (((Obj3A09 *)((LeagueRankBoard *)self)->panel))->v3C(182.0f, 339.0f);
    Panel_SetPalette(self->panel, 3);
    h = Picture_AddFromFile(self, FILE_league_com, baseTex3A0, 0);
    self->unkE0 = h;
    Pane_SetRoot(h, 0);
    SeasonLayout_GetPicturePosition(v, FILE_league_main, basePos3A0);
    Pane_SetPos(self->unkE0, v);
}

extern void *lbl_1_data_12B390[];
extern "C" void *LeagueRankRow_Create(void *arg0);
class Obj3A0B { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void vf20(s32, s32); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(); };
typedef struct LeagueRankRow {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ VDel5557D4 *unkE0;
    /* 00E4 */ VDel5557D4 *unkE4;
    /* 00E8 */ Obj3A1048 *unkE8;
    /* 00EC */ Obj3A1048 *unkEC;
    /* 00F0 */ VDel5557D4 *unkF0;
    /* 00F4 */ Obj3A1048 *unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 *unkFC;
    /* 0100 */ u8 pad100[0x28];
    /* 0128 */ u8 obj128[0x4];
} LeagueRankRow;
extern "C" void *LeagueRankRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12B390);
    *(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkE0) = 0;
    *(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkE4) = 0;
    *(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkE8) = 0;
    *(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkEC) = 0;
    *(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkF0) = 0;
    *(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkF4) = 0;
    return arg0;
}

extern "C" void *LeagueRankRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel5557D4 *o;
        *(void **)arg0 = ((u8 *)lbl_1_data_12B390);
        o = ((LeagueRankRow *)arg0)->unkE0;
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            ((LeagueRankRow *)arg0)->unkE0 = 0;
        }
        o = ((LeagueRankRow *)arg0)->unkE4;
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            ((LeagueRankRow *)arg0)->unkE4 = 0;
        }
        o = ((VDel5557D4 *)((LeagueRankRow *)arg0)->unkE8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueRankRow *)arg0)->unkE8) = 0;
        }
        o = ((VDel5557D4 *)((LeagueRankRow *)arg0)->unkEC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueRankRow *)arg0)->unkEC) = 0;
        }
        o = ((LeagueRankRow *)arg0)->unkF0;
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            ((LeagueRankRow *)arg0)->unkF0 = 0;
        }
        o = ((VDel5557D4 *)((LeagueRankRow *)arg0)->unkF4);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueRankRow *)arg0)->unkF4) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *LeagueRankRow_New(s32 arg0) {
    Obj3A0B *p = (Obj3A0B *)Memory_New(0x140);
    if (p != 0) {
        p = (Obj3A0B *)LeagueRankRow_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}
#pragma dont_inline on
extern "C" {
void NumberText_SetAlign(void *, s32); void LeagueRankRow_LoadPalettes(u8 *); 
}
#define P(o) (*(void **)(self + (o)))
#pragma dont_inline on
extern "C" {
 void *Picture_AddFromFile(void *, s32, u32, s32); 
void NumberText_SetAlign(void *, s32); void LeagueRankRow_LoadPalettes(u8 *); void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
#define P(o) (*(void **)(self + (o)))
extern "C" void LeagueRankRow_Build(u8 *self) {
    LeagueRankRow_LoadPalettes(self);
    StretchBar_SetAxis(P(0xe0) = StretchBar_New(self), 0);
    StretchBar_LoadPictures(P(0xe0), FILE_league_com, cursorTex3A0[0], cursorTex3A0[1], cursorTex3A0[2]);
    StretchBar_SetWidth(P(0xe0), 172.0f);
    Pane_SetRoot(P(0xe0), 0);
    Pane_SetRoot(P(0xf0) = SeasonTeamCell_New(self, 1, 0), 0);
    f32 v0[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v0, FILE_league_main, numberPos3A0);
    Pane_SetPos(P(0xf0), v0);
    Pane_SetRoot(P(0xf4) = NumberText_Create(self, 0, 0x10), 0);
    f32 v1[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v1, FILE_league_main, signPos3A0);
    Pane_SetPos(P(0xf4), v1);
    NumberText_SetAlign(P(0xf4), 1);
    NumberText_SetSpacing(P(0xf4), -2);
    Pane_SetRoot(P(0xe4) = ((void *(*)(void *))Picture_AddEmpty)(self), 0);
    f32 v2[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v2, FILE_league_main, framePos3A0);
    Pane_SetPos(P(0xe4), v2);
    Pane_SetRoot(P(0xe8) = Picture_AddFromFile(self, FILE_league_com, plateTex3A0, 0), 0);
    f32 v3[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v3, FILE_league_main, platePos3A0);
    Pane_SetPos(P(0xe8), v3);
    Pane_SetRoot(P(0xec) = Picture_AddFromFile(self, FILE_league_com, labelTex3A0, 0), 0);
    f32 v4[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v4, FILE_league_main, labelPos3A0);
    Pane_SetPos(P(0xec), v4);
}
#undef P
#pragma dont_inline reset
#undef P
#pragma dont_inline reset

extern s32 lbl_1_data_12B378[6];
#pragma use_lmw_stmw on
extern "C" void LeagueRankRow_LoadPalettes(u8 *arg0) {
    s32 *a = (s32 *)arg0;
    s32 *b = (s32 *)(((LeagueRankRow *)arg0)->obj128);
    u8 *q = arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        a[0x4A] = (s32)FileData_LoadPalette(FILE_league_com, lbl_1_data_12B378[i]);
        a++;
        ((LeagueRankRow *)q)->unkFC = b;
        b++;
        ((LeagueRankRow *)q)->unkF8 = 1;
        q += 8;
    }
}

extern "C" void LeagueRankRow_SetTeam(u8 *arg0, s32 arg1) {
    SeasonTeamCell_SetTeam(((void *)((LeagueRankRow *)arg0)->unkF0), arg1, 2, 0);
}

extern "C" void LeagueRankRow_SetPlace(u8 *arg0, s32 arg1) {
    u8 v[16] __attribute__((aligned(16)));
    Picture_Load(((void *)((LeagueRankRow *)arg0)->unkE4), FILE_league_com, frameTex3A0[arg1 - 1]);
    SeasonLayout_GetPicturePosition(v, FILE_league_main, framePos3A0);
    Pane_SetPos(((void *)((LeagueRankRow *)arg0)->unkE4), v);
    Picture_SetPalettes(((void *)((LeagueRankRow *)arg0)->unkE0), (u8 *)&((LeagueRankRow *)arg0)->unkF8 + (arg1 - 1) * 8);
    ((LeagueRankRow *)arg0)->unkDC = arg1;
}

extern "C" void LeagueRankRow_ShowGamesBehind(char *arg0, f32 arg1) {
    (((LeagueRankRow *)arg0)->unkF4)->vf10(1);
    NumberText_SetDecimalOrBlank(((void *)((LeagueRankRow *)arg0)->unkF4), 1, arg1);
    (((LeagueRankRow *)arg0)->unkE8)->vf10(0);
    (((LeagueRankRow *)arg0)->unkEC)->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueRankRow_ShowMagicNumber(char *arg0, s32 arg1) {
    (((LeagueRankRow *)arg0)->unkF4)->vf10(1);
    (((LeagueRankRow *)arg0)->unkE8)->vf10(1);
    NumberText_SetValue((void *)(*(s32 *)((u8 *)&((LeagueRankRow *)arg0)->unkF4)), arg1, 1, 0);
    (((LeagueRankRow *)arg0)->unkEC)->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueRankRow_ShowClinched(char *arg0) {
    (((LeagueRankRow *)arg0)->unkEC)->vf10(1);
    (((LeagueRankRow *)arg0)->unkF4)->vf10(0);
    (((LeagueRankRow *)arg0)->unkE8)->vf10(0);
}
#pragma cplusplus reset

extern void *lbl_1_data_12B41C[];
void *LeagueRankRowStore_Create(void *);
void LeagueRankRowChunk_Create(void *);
typedef struct LeagueRankRowStore {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
} LeagueRankRowStore;
void *LeagueRankRowStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_12B41C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeagueRankRowChunk_Create(((LeagueRankRowStore *)arg0)->obj10);
    return arg0;
}

int LeagueRankRowStore_Clear(void *);
void *LeagueRankRowChunk_Destroy(void *, s32);
void *LeagueRankRowStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_12B41C);
        LeagueRankRowStore_Clear(arg0);
        *(int *)(((char *)((LeagueRankRowStore *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LeagueRankRowStore *)arg0)->unk18) = 0;
        LeagueRankRowChunk_Destroy(((LeagueRankRowStore *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int LeagueRankRowStore_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LeagueRankRowStore_AddChunk(arg0);
    }
    return 1;
}

int LeagueRankRowStore_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int LeagueRankRowStore_Clear(void *arg0) {
    Obj3A11 *p;
    *(s32 *)(((char *)((LeagueRankRowStore *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LeagueRankRowStore *)arg0)->unk18) = 0;
    p = ((Obj3A11 *)((LeagueRankRowStore *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LeagueRankRowStore *)arg0)->unk18 = ((LeagueRankRowStore *)arg0)->obj10;
    ((LeagueRankRowStore *)arg0)->unk14 = ((LeagueRankRowStore *)arg0)->obj10;
    ((LeagueRankRowStore *)arg0)->unk4 = 0;
    ((LeagueRankRowStore *)arg0)->unk8 = 1;
    ((LeagueRankRowStore *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset
int LeagueRankRowStore_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))LeagueRankRowChunk_Create)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((LeagueRankRowStore *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((LeagueRankRowStore *)arg0)->obj10;
    *(void **)((char *)((LeagueRankRowStore *)arg0)->unk18 + 4) = node;
    ((LeagueRankRowStore *)arg0)->unk18 = node;
    ((LeagueRankRowStore *)arg0)->unk8 += 1;
    ((LeagueRankRowStore *)arg0)->unkC = 0;
    return 1;
}

typedef struct LeagueRankRowChunk {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ s32 unk8;
} LeagueRankRowChunk;
extern void *lbl_1_data_12B428[];
void LeagueRankRowChunk_Create(void *arg0) {
    ((LeagueRankRowChunk *)arg0)->vtable = ((u32 *)lbl_1_data_12B428);
    ((LeagueRankRowChunk *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((LeagueRankRowChunk *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *LeagueRankRowChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3A11 *obj = ((Obj3A11 *)((LeagueRankRowChunk *)arg0)->unk4);
        ((LeagueRankRowChunk *)arg0)->vtable = ((u32 *)lbl_1_data_12B428);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((Obj3A11 *)((LeagueRankRowChunk *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
s32 lbl_1_data_12B378[6] = { 0x40034760, 0x40022360, 0x40034980, 0x40034ba0, 0x40034dc0, 0x40034fe0 };
void *lbl_1_data_12B390[16] = {
    0, 0, (void *)LeagueRankRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueRankRow_Build
};
void *lbl_1_data_12B3D0[16] = {
    0, 0, (void *)LeagueRankBoard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueRankBoard_Build
};
void *lbl_1_data_12B410[3] = { 0, 0, (void *)LeagueRankRowList_Destroy };
void *lbl_1_data_12B41C[3] = { 0, 0, (void *)LeagueRankRowStore_Destroy };
void *lbl_1_data_12B428[4] = { 0, 0, (void *)LeagueRankRowChunk_Destroy, 0 };
