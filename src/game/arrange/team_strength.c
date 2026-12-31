/* Functions from 0x0003ABF8 to 0x00041234 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
static inline u8 *ChunkList_70_Get(u8 *list, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u8 *node = list + 0x14;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = *(u8 **)(node + 4);
    }
    return node + idx * 0x70;
}
struct Rank3D0B0 { s32 unk0; s32 id; u8 pad8[0x18]; f32 rate[20]; };
struct RankNode3D0B0 { s32 unk0; RankNode3D0B0 *next; s32 unk8; Rank3D0B0 elems[64]; };
static inline Rank3D0B0 *ChunkList_70_At(u8 *list, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    RankNode3D0B0 *node = (RankNode3D0B0 *)(list + 0x14);
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return &node->elems[idx];
}
static inline Rank3D0B0 *ChunkList_70_Find(u8 *list, s32 id) {
    s32 i;
    for (i = 0; i < *(s32 *)(list + 8); i++) {
        Rank3D0B0 *elem;
        if (id == ChunkList_70_At(list, i)->id) {
            elem = ChunkList_70_At(list, i);
            return elem;
        }
    }
    return 0;
}
#pragma cplusplus reset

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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset

typedef struct Table3C640 {
    f32 values[20][3];
} Table3C640;
typedef struct Row3C640 {
    f32 low, high, middle;
} Row3C640;
typedef struct Data3C640 {
    f32 zero;
    u8 pad4[0xC];
    Table3C640 table;
    f32 scale;
} Data3C640;
extern double sqrt(double);

extern u8 sounds3E650[68];
extern void fn_1_14344(void *);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRect(void *, void *);
extern u8 lbl_1_bss_7150[16];
extern s32 CityMenu_IsScrolling(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void Memory_Delete(void *);
extern void *StrengthTable_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
f32 Math_GetAbsoluteFloat(f32);
extern void *lbl_1_data_39A8[];
extern const f32 lbl_1_rodata_2A08;
extern void *lbl_1_data_3990[];
extern void *lbl_1_data_399C[];
extern void *lbl_1_data_39B4[];
extern void *lbl_1_data_39C0[];
void *TeamStrength_Create(void *);
int TeamStrength_Destroy(int, int);
void *StrengthChart_Create(void *);
void Screen_AttachNode(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
void *Memory_New(u32);
#pragma cplusplus on
class VCls3D3DC {
public:
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct L3C7DC { s32 vtable; s32 next; };
struct H3C7DC {
    void *vtbl;
    VCls3D3DC *obj;
};
struct O3C7DC {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 lastCount;
    H3C7DC holder;
    L3C7DC *link;
};
#pragma cplusplus reset
/* Frees the list of players found with the search. */
int SearchedPlayers_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_39A8[];
extern const f32 lbl_1_rodata_2A08;
extern void *lbl_1_data_3990[];
extern void *lbl_1_data_399C[];
extern void *lbl_1_data_39B4[];
extern void *lbl_1_data_39C0[];
void *TeamStrength_Create(void *arg0);
void *StrengthChart_Create(void *);
void Screen_AttachNode(void *, s32);
#pragma cplusplus on
/* Prepares the empty strength values of a team. */
extern "C" void *TeamStrength_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_39A8);
    *(s32 *)((u8 *)arg0 + 0x4) = 0;
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(s32 *)((u8 *)arg0 + 0x10) = 0;
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    for (s32 i = 0; i < 20; i++) {
        ((f32 *)((u8 *)arg0 + 0x20))[i] = 0.0f;
    }
    return arg0;
}
#pragma cplusplus reset
/* Frees the strength values of a team. */
int TeamStrength_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(20000)
#pragma inline_max_total_size(40000)
#pragma always_inline on
struct Out3BD50;
extern "C" { void *Memory_NewInHeap(u32, s32); void *Player_Create(void *); void *Player_Destroy(void *, int); void Player_ClearAbilities(void *); void Traits_Destroy(void *, s32); void EditTeam_Create(void *); void EditTeam_Destroy(void *, s32);
s32 Roster_CountTeamPlayers(u8); u16 Roster_GetTeamPlayerIdAt(u8, s16); void *PlayerTable_GetById(u16); void *Roster_GetTeamSlot(u8, s16); u16 *Lineup_GetTeamOrders(u8, s32);
void Player_Unpack(void *, void *); void Player_ReadRosterEntry(void *, void *); s32 EditTeam_FindPlayer(void *, u16); void TeamStrength_CalcAverages(struct Out3BD50 *, u8 *, u8 *, s32, u8 *, s32); extern u8 lbl_1_data_21DC[]; }
struct Slot3ACFC { u16 id; u16 kind : 4; u16 rest : 12; };
struct Sub3ACFC {
    u32 a, b, c, d, e;
    Sub3ACFC &operator=(const Sub3ACFC &o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; return *this; }
};
struct Rec3ACFC {
    u16 name[8]; u16 h10, h12; u16 b[12]; u16 h2C, h2E; u16 c[12]; u16 h48, h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; u8 a63[8]; u8 b6B, b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    Sub3ACFC sub;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4 __attribute__((aligned(4)));
    u8 bA8; u8 aA9[8]; u8 bB1, bB2, bB3, bB4; u8 aB5[8]; u8 bBD, bBE, bBF, bC0, bC1, bC2, bC3;
    u8 aC4[8]; u8 bCC; u8 aCD[8]; u8 bD5, bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
};
struct Node3ACFC { void *vt; Node3ACFC *prev; Node3ACFC *next; u8 items[0x3900]; };
struct List3ACFC { u8 pad[8]; s32 total, count, idx; u8 head[8]; Node3ACFC *last; u8 rest[0x3960]; };
static inline void Add3ACFC(List3ACFC *self, Rec3ACFC &e)
{
    ((Rec3ACFC *)self->last->items)[self->idx] = e;
    self->total++;
    if (++self->idx >= 0x40) {
        Node3ACFC *n = (Node3ACFC *)Memory_NewInHeap(0x390C, 1);
        if (n) {
            n->vt = lbl_1_data_21DC;
            __construct_array(n->items, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 0x40);
            n->next = n;
            n->prev = n;
        }
        if (n) {
            n->next = self->last;
            n->prev = (Node3ACFC *)self->head;
            self->last->prev = n;
            self->last = n;
            self->count++;
            self->idx = 0;
        }
    }
}
/* Works out the strength of a club from its players. */
extern "C" void TeamStrength_CalcClub(u8 *self)
{
    List3ACFC list;
    EditTeam_Create(&list);
    u32 w1[10] = {0};
    u32 w2[10] = {0};
    s32 n1 = 0;
    s32 n2 = 0;
    s32 n = Roster_CountTeamPlayers((u8)*(u32 *)(self + 4));
    s32 i = 0;
    s32 m;
    if (n > 0) {
        for (; i < n; i++) {
            Rec3ACFC rec;
            Player_ClearAbilities(&rec.sub);
            void *a = PlayerTable_GetById(Roster_GetTeamPlayerIdAt((u8)*(u32 *)(self + 4), i));
            void *b = Roster_GetTeamSlot((u8)*(u32 *)(self + 4), i);
            Player_Unpack(&rec, a);
            Player_ReadRosterEntry(&rec, b);
            Add3ACFC(&list, rec);
            if (((*(u32 *)((u8 *)a + 0x5C) >> 6) & 0xF) == 1 && ((*(u32 *)b >> 14) & 3) == 1 && ((*(u32 *)((u8 *)b + 4) >> 10) & 0x3F) == 0) {
                ((u8 *)w2)[n2++] = i;
            }
            Traits_Destroy(&rec.sub, -1);
        }
    }
    Slot3ACFC *p = (Slot3ACFC *)Lineup_GetTeamOrders((u8)*(u32 *)(self + 4), 0);
    for (s32 i = 0; i < 9; i++) {
        Slot3ACFC *e = &p[(u16)i];
        if (e->id != 0 && e->kind != 1) {
            s32 k = EditTeam_FindPlayer(&list, e->id);
            if (k >= 0) {
                ((u8 *)w1)[n1++] = k;
            }
        }
    }
    m = n1;
    for (s32 i = 0; i < 9; i++) {
        Slot3ACFC *e = &p[(u16)i] + 9;
        if (e->id != 0 && e->kind != 1) {
            s32 k = EditTeam_FindPlayer(&list, e->id);
            if (k >= 0) {
                s32 found = 1;
                for (s32 j = 0; j < m; j++) {
                    s32 used = ((u8 *)w1)[j];
                    if (used == k) {
                        found = 0;
                        break;
                    }
                }
                if (found) {
                    ((u8 *)w1)[n1++] = k;
                }
            }
        }
    }
    TeamStrength_CalcAverages((Out3BD50 *)self, (u8 *)&list, ((u8 *)w1), n1, ((u8 *)w2), n2);
    EditTeam_Destroy(&list, -1);
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(20000)
#pragma inline_max_total_size(40000)
#pragma always_inline on
extern "C" { void *Memory_NewInHeap(u32, s32); void *Player_Create(void *); void *Player_Destroy(void *, int); void Player_ClearAbilities(void *); void Traits_Destroy(void *, s32); void EditTeam_Create(void *); void EditTeam_Destroy(void *, s32);
s32 Roster_CountTeamPlayers(u8); u16 Roster_GetTeamPlayerIdAt(u8, s16); void *PlayerTable_GetById(u16); void *Roster_GetTeamSlot(u8, s16); u16 *Lineup_GetTeamOrders(u8, s32);
void Player_Unpack(void *, void *); void Player_ReadRosterEntry(void *, void *); s32 EditTeam_FindPlayer(void *, u16); void Traits_CopyFromPlayer(void *, void *); s32 Traits_GetPitcherRole(void *); u8 *Arrange_GetTeam(void *); void TeamStrength_CalcAverages(struct Out3BD50 *, u8 *, u8 *, s32, u8 *, s32); extern u8 lbl_1_data_21DC[]; }
struct Ent3B500 { u8 id, pos, x; };
struct Team3B500 { u8 pad0[3]; Ent3B500 a[9]; Ent3B500 b[9]; u8 pad39[0x7C - 0x39]; Rec3ACFC players[40]; };
static inline s32 Valid3B500(Rec3ACFC *r)
{
    if (r->name[0] == 0xFFFF) {
        return 0;
    }
    return r->b51 != 0;
}
static inline s32 New3B500(Team3B500 *t, Ent3B500 *p)
{
    s32 j;
    s32 f = 1;
    for (j = 0; j < 9; j++) {
        if (p->id == t->a[j].id) {
            f = 0;
            break;
        }
    }
    return f;
}
/* Works out the strength of a team made in Arrange. */
extern "C" void TeamStrength_CalcArrange(u8 *self)
{
    List3ACFC list;
    EditTeam_Create(&list);
    Team3B500 *t = (Team3B500 *)Arrange_GetTeam(*(void **)(self + 4));
    s32 n1;
    s32 n2;
    s32 i;
    u32 w1[10] = {0};
    u32 w2[10] = {0};
    n1 = 0;
    n2 = 0;
    for (i = 0; i < 40; i++) {
        Rec3ACFC *r = &t->players[i];
        if (!Valid3B500(r)) {
            break;
        }
        Add3ACFC(&list, *r);
        u8 tmp[0x18];
        Traits_CopyFromPlayer(tmp, r);
        if (r->b62 == 1 && r->b55 == 1 && Traits_GetPitcherRole(tmp) == 0) {
            ((u8 *)w2)[n2++] = i;
        }
        Traits_Destroy(tmp, -1);
    }
    {
    Ent3B500 *e = t->a;
    for (i = 0; i < 9; i++) {
        if (e[i].pos != 1) {
            ((u8 *)w1)[n1++] = e[i].id;
        }
    }
    }
    for (i = 0; i < 9; i++) {
        Ent3B500 *e = &t->b[i];
        if (e->pos != 1) {
            s32 isNew = 1;
            for (s32 j = 0; j < 9; j++) {
                if (e->id == t->a[j].id) {
                    isNew = 0;
                    break;
                }
            }
            if (isNew) {
                ((u8 *)w1)[n1++] = e->id;
            }
        }
    }
    TeamStrength_CalcAverages((Out3BD50 *)self, (u8 *)&list, (u8 *)w1, n1, (u8 *)w2, n2);
    EditTeam_Destroy(&list, -1);
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct Pitch3BD50 { u8 type : 5; u8 lv : 3; } Pitch3BD50;
typedef struct Elem3BD50 {
    u8 pad0[0x62];
    u8 flag;
    u8 pad63[0x71 - 0x63];
    u8 x71, x72, x73, x74, x75, x76;
    u8 pad77[0x90 - 0x77];
    u8 x90, x91, x92;
    u8 pad93[0xa8 - 0x93];
    Pitch3BD50 pitch[13];
    u8 padB5[0xe4 - 0xb5];
} Elem3BD50;
typedef struct Node3BD50 { s32 unk0; struct Node3BD50 *next; s32 unk8; Elem3BD50 elems[64]; } Node3BD50;
typedef struct Out3BD50 {
    u8 pad0[0xc];
    s32 total;
    s32 nA;
    s32 sum01;
    s32 nB;
    s32 sum23;
    f32 a[8];
    f32 b[12];
} Out3BD50;
static inline Elem3BD50 *At3BD50(u8 *list, u32 i) {
    u32 j;
    Node3BD50 *node;
    u32 idx;
    u32 chunk;
    chunk = i >> 6;
    idx = i & 0x3F;
    node = (Node3BD50 *)(list + 0x14);
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return &node->elems[idx];
}
static inline Pitch3BD50 Slot3BD50(Elem3BD50 *e, u8 k) {
    if (k < 1) k = 1;
    if (k > 12) k = 12;
    return e->pitch[k];
}
static inline u32 Norm3BD50(u32 type, u32 lv) {
    if (type == 0) lv = 0; else if (lv > 7) lv = 7; return lv;
}
static inline u8 Lv3BD50(Elem3BD50 *e, u8 k) {
    if (k < 1) k = 1; if (k > 12) k = 12; u32 lv = e->pitch[k].lv; lv = Norm3BD50(e->pitch[k].type, lv); return lv;
}
static inline u8 Get3BD50(Elem3BD50 *e, s32 k) {
    return Lv3BD50(e, k);
}
static inline s32 Total3BD50(s32 *c) {
    return (c[0] + c[2]) + (c[1] + c[3]);
}
extern "C" s32 *EditTeam_CountGroups(u8 *arg0);
#pragma cplusplus on
static inline u32 ClampLevel3BD50(u32 type, u32 lv) { if (type == 0) lv = 0; else if (lv > 7) lv = 7; return lv; }
static inline Pitch3BD50 *PitchSlot3BD50(Elem3BD50 *e, u8 k) { if (k < 1) k = 1; if (k > 12) k = 12; return &e->pitch[k]; }
/* Works out the twenty averages of a team: pitching and batting, for the starters and for everybody. */
extern "C" void TeamStrength_CalcAverages(Out3BD50 *out, u8 *list, u8 *idsB, s32 nB, u8 *idsA, s32 nA) {
    s32 *c = EditTeam_CountGroups(list);
    s32 t0 = 0;
    s32 s0 = 0;
    s32 t1 = 0;
    s32 s1 = 0;
    s32 t2 = 0;
    s32 s2 = 0;
    s32 t3 = 0;
    s32 s3 = 0;
    out->total = Total3BD50(c);
    out->sum01 = c[0] + c[1];
    out->sum23 = c[2] + c[3];
    out->nA = nA;
    out->nB = nB;
    for (s32 i = 0; i < nA; i++) {
        Elem3BD50 *e = At3BD50(list, idsA[i]);
        s32 k;
        s0 += e->x90;
        s1 += e->x91;
        s2 += e->x92;
        for (k = 1; k <= 12; k++) {
            if (k != 1) { Pitch3BD50 *p = PitchSlot3BD50(e, k); u32 lv = p->lv; lv = ClampLevel3BD50(p->type, lv); s3 += (u8)lv; }
        }
    }
    if (nA > 0) {
        out->a[0] = (f32)s0 / (f32)nA;
        out->a[2] = (f32)s1 / (f32)nA;
        out->a[4] = (f32)s2 / (f32)nA;
        out->a[6] = (f32)s3 / (f32)nA;
    }
    s32 cnt; cnt = 0;
    for (s32 i = 0; i < Total3BD50(c); i++) {
        Elem3BD50 *e = At3BD50(list, i);
        if (e->flag == 1) {
            s32 k;
            t0 += e->x90;
            t1 += e->x91;
            t2 += e->x92;
            for (k = 1; k <= 12; k++) {
                if (k != 1) { Pitch3BD50 *p = PitchSlot3BD50(e, k); u32 lv = p->lv; lv = ClampLevel3BD50(p->type, lv); t3 += (u8)lv; }
            }
            cnt++;
        }
    }
    if (cnt > 0) {
        out->a[1] = (f32)t0 / (f32)cnt;
        out->a[3] = (f32)t1 / (f32)cnt;
        out->a[5] = (f32)t2 / (f32)cnt;
        out->a[7] = (f32)t3 / (f32)cnt;
    }
    {
    s32 u0 = 0;
    s32 v0 = 0;
    s32 u1 = 0;
    s32 v1 = 0;
    s32 u2 = 0;
    s32 v2 = 0;
    s32 u3 = 0;
    s32 v3 = 0;
    s32 u4 = 0;
    s32 v4 = 0;
    s32 u5 = 0;
    s32 v5 = 0;
    for (s32 i = 0; i < nB; i++) {
        Elem3BD50 *e = At3BD50(list, idsB[i]);
        u0 += e->x71 + 1;
        u1 += e->x72;
        u2 += e->x73;
        u3 += e->x74;
        u4 += e->x75;
        u5 += e->x76;
    }
    if (nB > 0) {
        out->b[0] = (f32)u0 / (f32)nB;
        out->b[2] = (f32)u1 / (f32)nB;
        out->b[4] = (f32)u2 / (f32)nB;
        out->b[6] = (f32)u3 / (f32)nB;
        out->b[8] = (f32)u4 / (f32)nB;
        out->b[10] = (f32)u5 / (f32)nB;
    }
    s32 n = 0;
    for (s32 i = 0; i < Total3BD50(c); i++) {
        Elem3BD50 *e = At3BD50(list, i);
        if (e->flag != 1) {
            v0 += e->x71 + 1;
            v1 += e->x72;
            v2 += e->x73;
            v3 += e->x74;
            v4 += e->x75;
            v5 += e->x76;
            n++;
        }
    }
    if (n > 0) {
        out->b[1] = (f32)v0 / (f32)n;
        out->b[3] = (f32)v1 / (f32)n;
        out->b[5] = (f32)v2 / (f32)n;
        out->b[7] = (f32)v3 / (f32)n;
        out->b[9] = (f32)v4 / (f32)n;
        out->b[11] = (f32)v5 / (f32)n;
    }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset




#pragma cplusplus on
typedef struct Table3C640_1 { f32 v[20][3]; } Table3C640_1;
__declspec(section ".rodata") static Table3C640_1 lbl_1_rodata_2A18 = { {
        { 80.0f, 165.0f, 146.0f },
        { 80.0f, 165.0f, 146.0f },
        { 0.0f, 255.0f, 132.0f },
        { 0.0f, 255.0f, 132.0f },
        { 0.0f, 255.0f, 67.8f },
        { 0.0f, 255.0f, 67.8f },
        { 0.0f, 84.0f, 4.7f },
        { 0.0f, 84.0f, 4.7f },
        { 1.0f, 4.0f, 2.5f },
        { 1.0f, 4.0f, 2.5f },
        { 1.0f, 15.0f, 7.5f },
        { 1.0f, 15.0f, 7.5f },
        { 0.0f, 255.0f, 90.0f },
        { 0.0f, 255.0f, 90.0f },
        { 0.0f, 15.0f, 8.0f },
        { 0.0f, 15.0f, 8.0f },
        { 0.0f, 15.0f, 8.0f },
        { 0.0f, 15.0f, 8.0f },
        { 0.0f, 15.0f, 8.0f },
        { 0.0f, 15.0f, 8.0f },
    } };
/* Turns one of the averages into a score from 0 to 100, for the bars. */
extern "C" int TeamStrength_GetScore(u8 *arg0, int arg1) {
    Table3C640_1 table = lbl_1_rodata_2A18;
    f32 value = ((f32 *)(arg0 + 0x20))[arg1];
    f32 *row = table.v[arg1];
    f32 delta = value - row[2];
    int result;
    f32 rounded;
    if (delta >= 0.0f) {
        rounded = (f32)sqrt(delta / ((row[1] - row[2]) / 2500.0f));
        result = 50 + (int)rounded;
    } else {
        rounded = (f32)sqrt(-delta / ((row[2] - row[0]) / 2500.0f));
        result = 50 - (int)rounded;
    }
    if (result > 100) {
        result = 100;
    } else if (result < 0) {
        result = 0;
    }
    return result;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Prepares an empty table with the strengths of all the teams. */
void *StrengthTable_Create(void *arg0) {
    u8 *p;
    *(void **)arg0 = ((u8 *)lbl_1_data_3990);
    *(void **)((u8 *)arg0 + 0x1C20) = ((u8 *)lbl_1_data_399C);
    *(void **)((u8 *)arg0 + 0x4) = ((u8 *)lbl_1_data_39B4);
    *(s32 *)((u8 *)arg0 + 0x8) = 0;
    *(s32 *)((u8 *)arg0 + 0xC) = 1;
    *(s32 *)((u8 *)arg0 + 0x10) = 0;
    p = (u8 *)arg0 + 0x14;
    *(void **)p = ((u8 *)lbl_1_data_39C0);
    __construct_array(p + 0xC, TeamStrength_Create, TeamStrength_Destroy, 0x70, 0x40);
    *(void **)(p + 0x8) = p;
    *(void **)(p + 0x4) = p;
    return arg0;
}

#pragma cplusplus on
/* Frees the list inside the table of strengths. */
extern "C" O3C7DC *StrengthTable_DestroyList(O3C7DC *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_39B4);
            arg0->link->next = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            H3C7DC *h = &arg0->holder;
            arg0->count = 0;
            arg0->blocks = 1;
            arg0->lastCount = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                h->vtbl = ((u8 *)lbl_1_data_39C0);
                if (h->obj != 0) {
                    if (h->obj != 0) {
                        h->obj->vf08(1);
                    }
                    h->obj = 0;
                }
                __destroy_arr((u8 *)h + 0xC, (void *)TeamStrength_Destroy, 0x70, 0x40);
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Empties and frees the table of strengths. */
extern "C" void *StrengthTable_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        H3C7DC *h;
        O3C7DC *o;
        *(void **)arg0 = ((u8 *)lbl_1_data_3990);
        (*(L3C7DC **)((u8 *)arg0 + 0x1C))->next = 0;
        *(L3C7DC **)((u8 *)arg0 + 0x1C) = 0;
        if (*(VCls3D3DC **)((u8 *)arg0 + 0x18) != 0) {
            (*(VCls3D3DC **)((u8 *)arg0 + 0x18))->vf08(1);
        }
        *(void **)((u8 *)arg0 + 0x1C) = (u8 *)arg0 + 0x14;
        *(void **)((u8 *)arg0 + 0x18) = (u8 *)arg0 + 0x14;
        *(s32 *)((u8 *)arg0 + 0x8) = 0;
        *(s32 *)((u8 *)arg0 + 0xC) = 1;
        *(s32 *)((u8 *)arg0 + 0x10) = 0;
        o = (O3C7DC *)((u8 *)arg0 + 0x4);
        if (o != 0) {
            if (o != 0) {
                o->vtbl = ((u8 *)lbl_1_data_39B4);
                o->link->next = 0;
                o->link = 0;
                if (o->holder.obj != 0) {
                    o->holder.obj->vf08(1);
                }
                h = &o->holder;
                o->count = 0;
                o->blocks = 1;
                o->lastCount = 0;
                h->obj = 0;
                o->link = 0;
                if (h != 0) {
                    h->vtbl = ((u8 *)lbl_1_data_39C0);
                    if (h->obj != 0) {
                        if (h->obj != 0) {
                            h->obj->vf08(1);
                        }
                        h->obj = 0;
                    }
                    __destroy_arr((u8 *)h + 0xC, (void *)TeamStrength_Destroy, 0x70, 0x40);
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off
extern "C" void TeamStrength_CalcArrange(u8 *);
extern "C" void TeamStrength_CalcClub(u8 *);
#pragma dont_inline off
extern "C" {
extern "C" void *Team_GetByListPlace(s32);
extern "C" int Team_IsClub(void *);
extern "C" int Team_IsArrange(void *);
extern "C" u8 *Arrange_GetTeam(void *);
extern "C" void *Memory_NewInHeap(u32, s32);
extern void *lbl_1_data_39A8[];
extern void *lbl_1_data_39C0[];
}
struct Pair3CA60 { s32 v[2]; };
struct Fl3CA60 { f32 v[20]; };
struct Item3CA60 {
    void *vt; void *id; s32 x8; Pair3CA60 p0, p1; s32 x1C; Fl3CA60 m;
    inline void Init() {
        p0.v[0] = 0; p0.v[1] = 0; p1.v[0] = 0; p1.v[1] = 0; x1C = 0;
        for (s32 i = 0; i < 20; i++) m.v[i] = 0.0f;
    }
    inline Item3CA60() { vt = ((u8 *)lbl_1_data_39A8); id = 0; Init(); }
    inline void operator=(const Item3CA60 &o) { id = o.id; x8 = o.x8; p0 = o.p0; p1 = o.p1; x1C = o.x1C; m = o.m; }
};
struct Node3CA60 { void *vt; Node3CA60 *prev; Node3CA60 *next; u8 items[0x1c00]; };
class Del3CA60 { public: virtual ~Del3CA60(); };
struct List3CA60 { u8 pad[8]; s32 total, count, idx; u8 head[4]; Node3CA60 *first; Node3CA60 *last; };
static inline void Add3CA60(List3CA60 *self, Item3CA60 &e) {
    ((Item3CA60 *)self->last->items)[self->idx] = e;
    self->total++;
    if (++self->idx >= 0x40) {
        Node3CA60 *n = (Node3CA60 *)Memory_NewInHeap(0x1c0c, 1);
        if (n) {
            n->vt = ((u8 *)lbl_1_data_39C0);
            __construct_array(n->items, (void *)TeamStrength_Create, (void *)TeamStrength_Destroy, 0x70, 0x40);
            n->next = n;
            n->prev = n;
        }
        if (n) {
            n->next = self->last;
            n->prev = (Node3CA60 *)self->head;
            self->last->prev = n;
            self->last = n;
            self->count++;
            self->idx = 0;
        }
    }
}
/* Works out the strength of the 30 clubs and of every Arrange team in use. */
extern "C" void StrengthTable_Fill(List3CA60 *self) {
    self->last->prev = 0;
    Del3CA60 *d = (Del3CA60 *)self->first;
    self->last = 0;
    delete d;
    self->last = (Node3CA60 *)self->head;
    self->first = (Node3CA60 *)self->head;
    self->total = 0;
    self->count = 1;
    self->idx = 0;
    for (s32 i = 1; i <= 0x1e; i++) {
        Item3CA60 e;
        void *id = Team_GetByListPlace(i);
        e.id = id;
        e.Init();
        if (Team_IsClub(id)) TeamStrength_CalcClub((u8 *)&e);
        else if (Team_IsArrange(id)) TeamStrength_CalcArrange((u8 *)&e);
        Add3CA60(self, e);
    }
    for (s32 j = 0x21; j <= 0x40; j++) {
        if (Arrange_GetTeam(Team_GetByListPlace(j))[0] != 0) {
            Item3CA60 e;
            void *id = Team_GetByListPlace(j);
            e.id = id;
            e.Init();
            if (Team_IsClub(id)) TeamStrength_CalcClub((u8 *)&e);
            else if (Team_IsArrange(id)) TeamStrength_CalcArrange((u8 *)&e);
            Add3CA60(self, e);
        }
    }
}
#pragma dont_inline reset

#pragma function_align 4
/* Finds the strength of a team in the table. */
extern "C" u8 *StrengthTable_FindTeam(u8 *arg0, s32 arg1) {
    s32 n = *(s32 *)(arg0 + 8);
    s32 i;
    for (i = 0; i < n; i++) {
        if (arg1 == *(s32 *)(ChunkList_70_Get(arg0, i) + 0x10)) {
            return ChunkList_70_Get(arg0, i) + 0xC;
        }
    }
    return 0;
}

#pragma cplusplus on
#pragma cplusplus on
static inline u8 *RankFind3D0B0(u8 *list, s32 id) {
    s32 i; s32 n = *(s32 *)(list + 8);
    for (i = 0; i < n; i++) {
        if (id == *(s32 *)(ChunkList_70_Get(list, i) + 0x10)) return ChunkList_70_Get(list, i) + 0xC;
    }
    return 0;
}
#pragma cplusplus on
/* walks a list kept in blocks of 64 records */
struct RankIter3D0B0 {
    u8 *list;
    u32 i;
    RankIter3D0B0(u8 *l) : list(l), i(0) {}
    Rank3D0B0 *get() const {
        u32 chunk = i >> 6;
        u32 idx = i & 0x3F;
        RankNode3D0B0 *node = (RankNode3D0B0 *)(list + 0x14);
        u32 j;
        for (j = 0; j < chunk; j++) {
            node = node->next;
        }
        return &node->elems[idx];
    }
    s32 at() const { return i; }
    void next() { i++; }
};
static inline Rank3D0B0 *FindRank3D0B0(u8 *list, s32 id) {
    for (RankIter3D0B0 it(list); it.at() < *(s32 *)(list + 8); it.next()) {
        if (id == it.get()->id) {
            return it.get();
        }
    }
    return 0;
}
/* Tells the place of a team among all of them in one of the averages. */
extern "C" s32 StrengthTable_GetRank(u8 *arg0, s32 arg1, s32 arg2) {
    s32 count;
    s32 i;
    Rank3D0B0 *me;
    if (arg2 == 8 || arg2 == 9) {
        return 0;
    }
    me = FindRank3D0B0(arg0, arg1);
    count = 0;
    for (i = 0; i < *(s32 *)(arg0 + 8); i++) {
        Rank3D0B0 *other = ChunkList_70_At(arg0, i);
        if (arg1 != other->id && me->rate[arg2] < other->rate[arg2]) {
            count++;
        }
    }
    return count + 1;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma dont_inline reset

#pragma cplusplus reset

/* Frees the inner part of the table of strengths. */
extern "C" O3C7DC *StrengthTable_DestroyBase(O3C7DC *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_39B4);
        arg0->link->next = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H3C7DC *h = &arg0->holder;
        arg0->count = 0;
        arg0->blocks = 1;
        arg0->lastCount = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            h->vtbl = ((u8 *)lbl_1_data_39C0);
            if (h->obj != 0) {
                if (h->obj != 0) {
                    h->obj->vf08(1);
                }
                h->obj = 0;
            }
            __destroy_arr((u8 *)h + 0xC, (void *)TeamStrength_Destroy, 0x70, 0x40);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
/* Frees a block of 64 teams of the table and the ones after it. */
extern "C" void *StrengthTable_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls3D3DC *obj = *(VCls3D3DC **)((u8 *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_39C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 4) = 0;
        }
        __destroy_arr((u8 *)arg0 + 0xC, (void *)TeamStrength_Destroy, 0x70, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" u8 lbl_1_data_39F0[64];

/* Creates the figure with the bars of a team's strength. */
extern "C" void *StrengthChart_CreateIn(void *arg0) {
    void *p = Memory_New(0x1AF0);
    if (p != 0) {
        p = StrengthChart_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, (s32)arg0);
        ((VCls3D3DC *)p)->vf3C();
    }
    return p;
}

void *lbl_1_data_3990[3] = { 0, 0, (void *)StrengthTable_Destroy };
void *lbl_1_data_399C[3] = { 0, 0, (void *)StrengthTable_DestroyList };
void *lbl_1_data_39A8[3] = { 0, 0, (void *)TeamStrength_Destroy };
void *lbl_1_data_39B4[3] = { 0, 0, (void *)StrengthTable_DestroyBase };
void *lbl_1_data_39C0[4] = { 0, 0, (void *)StrengthTable_DestroyBlock, 0 };
