/* OfficeStandingsWidgetList, OfficeStandingsValueList and OfficeDivisionStandings. Code from 0x694E90 to 0x6966CC of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/life/life_team_role.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/season_team_logo.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/season_options_menu.h"

/* Office Division Standings: 0x940 bytes. */
#include "game/season/ui/office_division_standings_data.h"

/* Office Standings Widget List: 0x50C bytes. */
typedef struct OfficeStandingsWidgetList {
    /* 000 */ s32 unk0;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0x4F0];
    /* 050C */ u8 pad50C[0x10];
    /* 051C */ u8 *unk51C;
} OfficeStandingsWidgetList;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 OfficeDivisionStandings_Build(u8 *, void *);
void *OfficeDivisionStandings_Init(void *, void *, void *);
void OfficeDivisionStandings_RefreshRows(void *);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
struct VObj69503C { virtual void vf8(int); };
struct Ent69503C { s32 unk0; VObj69503C *a; VObj69503C *b; VObj69503C *c; };
#pragma cplusplus reset

extern void *OfficeStandingsWidgetList_GetEntry(void *arg0, void *arg1);
extern s32 Pane_SetPos(void *);
extern void *lbl_1_data_15F3A4[];
extern void *lbl_1_data_15F3B0[];
void *OfficeStandingsWidgetList_Init(void *);
void *OfficeStandingsWidgetList_Destroy(void *, int);
void *OfficeStandingsValueList_Init(void *);
void *OfficeStandingsValueList_Destroy(void *, int);
extern void *lbl_1_data_15F3E0[];
void OfficeDivisionStandings_GetFrameOrigin(void *);
void OfficeDivisionStandings_GetFrameMargin(void *);
int OfficeStandingsWidgetList_AddBlock(void *);
typedef struct Rec6965FC Rec6965FC;
void OfficeStandingsWidgetList_CopyRecord(Rec6965FC *, Rec6965FC *);
#pragma cplusplus on
struct Obj696570 {
    virtual ~Obj696570();
};
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
void *OfficeStandingsValueList_InitStorage(void *);
void *OfficeStandingsWidgetList_InitStorage(void *);
extern void *lbl_1_data_15F368[];
#pragma optimize_for_size on
extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma dont_inline on

#pragma optimize_for_size off
#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off
#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern void *OfficeDivisionStandings_Destroy(u8 *arg0, s32 arg1);
extern void *OfficeStandingsValueList_DestroyBlockChain(void *, s32);
extern void *OfficeStandingsValueList_DestroyStorage(register void *arg0, register int arg1);
extern void *OfficeStandingsWidgetList_DestroyBlockChain(void *, s32);
extern void *OfficeStandingsWidgetList_DestroyStorage(register void *arg0, register int arg1);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on

/* Initializes the standings panel and its two row lists. */
void *OfficeDivisionStandings_Init(void *arg0, void *arg1, void *arg2)
{
    Pane_Create(arg0);
    ((OfficeDivisionStandings *)arg0)->vtable = ((u8 *)lbl_1_data_15F368);
    *(s32 *)&((OfficeDivisionStandings *)arg0)->unkDC = 0;
    OfficeStandingsValueList_InitStorage(((OfficeDivisionStandings *)arg0)->objEC);
    OfficeStandingsWidgetList_InitStorage(((OfficeDivisionStandings *)arg0)->obj40C);
    ((OfficeDivisionStandings *)arg0)->unk92C = arg1;
    ((OfficeDivisionStandings *)arg0)->unk930 = Math_LimitRange(0, (int)arg2, 7);
    return arg0;
}

typedef struct OfficeStandingsValueList {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x2F0];
    /* 030C */ u8 obj30C[0x10];
    /* 031C */ u8 *unk31C;
} OfficeStandingsValueList;
/* Initializes the standings value list. */
void *OfficeStandingsValueList_InitStorage(void *arg0) {
    ((OfficeStandingsValueList *)arg0)->unk31C = ((u8 *)lbl_1_data_15F3B0);
    OfficeStandingsValueList_Init(arg0);
    return arg0;
}

#pragma dont_inline on
/* Destroys the standings value list. */
void *OfficeStandingsValueList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        OfficeStandingsValueList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Initializes the standings display list. */
void *OfficeStandingsWidgetList_InitStorage(void *arg0) {
    ((OfficeStandingsWidgetList *)arg0)->unk51C = ((u8 *)lbl_1_data_15F3A4);
    OfficeStandingsWidgetList_Init(arg0);
    return arg0;
}

#pragma dont_inline on
/* Destroys the standings display list. */
void *OfficeStandingsWidgetList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        OfficeStandingsWidgetList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *OfficeStandingsWidgetList_GetStoredEntry(void *, void *);
extern "C" int OfficeStandingsValueList_ClearStorage(void *);
extern "C" int OfficeStandingsWidgetList_ClearStorage(void *);
extern "C" void *OfficeStandingsWidgetList_DestroyStorage(void *, int);
extern "C" void *OfficeStandingsValueList_DestroyStorage(void *, int);
/* Destroys the division standings panel and its owned row controls. */
extern "C" void *OfficeDivisionStandings_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 i;
        ((OfficeDivisionStandings *)arg0)->vtable = ((u8 *)lbl_1_data_15F368);
        for (i = 0; i < ((OfficeDivisionStandings *)arg0)->unk930; i++) {
            if (((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->a != 0) {
                VObj69503C *p = ((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->a;
                if (p != 0) p->vf8(1);
                ((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->a = 0;
            }
            if (((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->b != 0) {
                VObj69503C *p = ((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->b;
                if (p != 0) p->vf8(1);
                ((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->b = 0;
            }
            if (((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->c != 0) {
                VObj69503C *p = ((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->c;
                if (p != 0) p->vf8(1);
                ((Ent69503C *)OfficeStandingsWidgetList_GetStoredEntry(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), (void *)i))->c = 0;
            }
        }
        VObj69503C *o = ((VObj69503C *)((OfficeDivisionStandings *)arg0)->unkE0);
        if (o != 0) { if (o != 0) o->vf8(1); ((OfficeDivisionStandings *)arg0)->unkE0 = 0; }
        o = ((VObj69503C *)((OfficeDivisionStandings *)arg0)->unkDC);
        if (o != 0) { if (o != 0) o->vf8(1); ((OfficeDivisionStandings *)arg0)->unkDC = 0; }
        o = ((VObj69503C *)((OfficeDivisionStandings *)arg0)->unkE4);
        if (o != 0) { if (o != 0) o->vf8(1); ((OfficeDivisionStandings *)arg0)->unkE4 = 0; }
        o = ((VObj69503C *)((OfficeDivisionStandings *)arg0)->unkE8);
        if (o != 0) { if (o != 0) o->vf8(1); ((OfficeDivisionStandings *)arg0)->unkE8 = 0; }
        OfficeStandingsValueList_ClearStorage(((OfficeDivisionStandings *)arg0)->objEC);
        OfficeStandingsWidgetList_ClearStorage(((OfficeDivisionStandings *)arg0)->obj40C);
        OfficeStandingsWidgetList_DestroyStorage(arg0 + OFFSET_OF(OfficeDivisionStandings, obj40C), -1);
        OfficeStandingsValueList_DestroyStorage(arg0 + OFFSET_OF(OfficeDivisionStandings, objEC), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *OfficeStandingsWidgetList_GetStoredEntry(void *arg0, void *arg1) {
    return OfficeStandingsWidgetList_GetEntry(arg0, arg1);
}

int OfficeStandingsValueList_ClearStorage(void *arg0) {
    return OfficeStandingsValueList_Clear(arg0);
}

int OfficeStandingsWidgetList_ClearStorage(void *arg0) {
    return OfficeStandingsWidgetList_Clear(arg0);
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
typedef struct { s32 x0; void *a; void *b; void *c; u8 f; } E6952B0;
void NumberText_SetAlign(void *, s32);
int OfficeStandingsWidgetList_AppendToStorage(void *arg0, void *arg1);
void OfficeDivisionStandings_GetEmblemPosition(f32 *arg0, s32 arg1);
void OfficeDivisionStandings_GetValuePosition(f32 *arg0, s32 arg1);
void OfficeDivisionStandings_GetFrameSize(f32 *arg0, s32 arg1);
extern u32 lbl_1_data_15F360;
extern u32 lbl_1_data_15F364;
#pragma cplusplus on
static inline void v2_6952B0(void *o, s32 a) { ((A6952B0 *)o)->m2(a); }
static inline void v13_6952B0(void *o, f32 *v) { ((A6952B0 *)o)->m13(v[0], v[1]); }
#pragma cplusplus reset

s32 OfficeDivisionStandings_Build(u8 *self, void *a) {
    V6952B0 m;
    V6952B0 v1;
    V6952B0 v2;
    V6952B0 v3;
    E6952B0 e;
    void *p;
    s32 i;

    Math_ClearVec4((f32 *)&m);
    p = Memory_New(0xe0);
    if (p != 0) {
        p = Pane_Create(p);
    }
    ((OfficeDivisionStandings *)self)->unkDC = p;
    Screen_AttachNode(p, a);
    Pane_SetRoot(((OfficeDivisionStandings *)self)->unkDC, 0);
    p = ((void *(*)(void *, s32))Screen_CreatePanel)(((OfficeDivisionStandings *)self)->unkDC, 0);
    ((OfficeDivisionStandings *)self)->unkE0 = p;
    Pane_SetRoot(p, 0);
    Panel_SetOpacity(((OfficeDivisionStandings *)self)->unkE0, 0.75f);
    OfficeDivisionStandings_GetFrameSize((f32 *)&v1, ((OfficeDivisionStandings *)self)->unk930);
    v13_6952B0(((OfficeDivisionStandings *)self)->unkE0, v1.v);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    ((OfficeDivisionStandings *)self)->unkE4 = p;
    Screen_AttachNode(p, ((OfficeDivisionStandings *)self)->unkDC);
    Pane_SetRoot(((OfficeDivisionStandings *)self)->unkE4, 0);
    Picture_Load(((OfficeDivisionStandings *)self)->unkE4, FILE_season_main, lbl_1_data_15F364);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    ((OfficeDivisionStandings *)self)->unkE8 = p;
    Screen_AttachNode(p, ((OfficeDivisionStandings *)self)->unkDC);
    Pane_SetRoot(((OfficeDivisionStandings *)self)->unkE8, 0);
    Picture_Load(((OfficeDivisionStandings *)self)->unkE8, FILE_season_main, lbl_1_data_15F360);
    for (i = 0; i < ((OfficeDivisionStandings *)self)->unk930; i++) {
        e.a = SeasonTeamLogo_New(((OfficeDivisionStandings *)self)->unkDC, 0);
        Pane_SetRoot(e.a, 0);
        OfficeDivisionStandings_GetEmblemPosition((f32 *)&v2, i);
        ((void (*)(void *, void *))Pane_SetPos)(e.a, &v2);
        e.b = NumberText_Create(((OfficeDivisionStandings *)self)->unkDC, 0, 5);
        Pane_SetRoot(e.b, 0);
        NumberText_SetAlign(e.b, 1);
        OfficeDivisionStandings_GetValuePosition((f32 *)&v3, i);
        ((void (*)(void *, void *))Pane_SetPos)(e.b, &v3);
        NumberText_SetColor(e.b, 3);
        e.f = i == 0 ? 1 : 0;
        p = Memory_New(0x100);
        if (p != 0) {
            p = Picture_Create(p);
        }
        e.c = p;
        Screen_AttachNode(p, ((OfficeDivisionStandings *)self)->unkDC);
        Pane_SetRoot(e.c, 0);
        v2_6952B0(e.c, 0);
        OfficeStandingsWidgetList_AppendToStorage(((OfficeDivisionStandings *)self)->obj40C, &e);
    }
    OfficeDivisionStandings_RefreshRows(self);
    return 1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

int OfficeStandingsWidgetList_AppendToStorage(void *arg0, void *arg1) {
    return OfficeStandingsWidgetList_Append(arg0, arg1);
}

int OfficeStandingsValueList_Append(void *, int);
void OfficeStandingsValueList_AppendToStorage(void *arg0, void *arg1);
void OfficeDivisionStandings_AddValue(u8 *arg0, void *arg1) {
    OfficeStandingsValueList_AppendToStorage(((OfficeDivisionStandings *)arg0)->objEC, arg1);
}
void OfficeStandingsValueList_AppendToStorage(void *arg0, void *arg1) {
    ((void (*)(void *, void *))OfficeStandingsValueList_Append)(arg0, arg1);
}

/* Positions the child holding the division standings artwork. */
void OfficeDivisionStandings_SetPanelPosition(u8 *arg0, void *arg1) {
    void *p = ((OfficeDivisionStandings *)arg0)->unkDC;
    if (p != 0) {
        Pane_SetPos(p);
    }
}

#pragma use_lmw_stmw reset
int OfficeStandingsWidgetList_CursorNotEqual(void);
int OfficeStandingsValueList_CursorNotEqual(void);
void OfficeStandingsWidgetList_CursorBegin(void *arg0, s32 arg1);
void OfficeStandingsValueList_CursorBegin(void *arg0, s32 arg1);
void *OfficeStandingsWidgetList_CursorGet();
void *OfficeStandingsValueList_CursorGet();
void OfficeStandingsWidgetList_CursorAdvance(s32 *arg0);
void OfficeStandingsValueList_CursorAdvance(s32 *arg0);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V695524;
typedef struct { s32 x0; void *a; void *b; void *c; u8 f; } E695524;
typedef struct { s32 x0; s32 type; f32 f8; } Q695524;
typedef struct { s32 a, b; } It695524;
s32 StandingsRow_GetTeam(void *);
int OfficeStandingsValueList_ClearStorage(void *arg0);
void OfficeStandingsWidgetList_CursorEnd(void *arg0, int *arg1);
void OfficeStandingsValueList_CursorEnd(void *arg0, void *arg1);
void OfficeDivisionStandings_GetRowStep(void *arg0);
void OfficeDivisionStandings_GetHighlightPosition(f32 *arg0, s32 arg1);
void OfficeDivisionStandings_GetValuePosition(f32 *arg0, s32 arg1);
void OfficeDivisionStandings_GetWideValuePosition(f32 *arg0, s32 arg1);
void NumberText_SetDecimal(void *, s16, s16, s32, s32, s32);
extern u32 lbl_1_data_15F350[];
#pragma cplusplus on
class A695524 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
#pragma dont_inline on
/* Displays team rows with number or status artwork and highlights the user's team. */
void OfficeDivisionStandings_RefreshRows(void * self_) {
    u8 * self = (u8 *)self_;
    V695524 va;
    V695524 vb;
    int n;
    It695524 it;
    V695524 vc;
    It695524 it2;
    s32 i = 0;
    It695524 end;
    It695524 end2;
    V695524 vd;
    OfficeStandingsWidgetList_CursorBegin(&it, (s32)(((OfficeDivisionStandings *)self)->obj40C));
    OfficeStandingsValueList_CursorBegin(&it2, (s32)(((OfficeDivisionStandings *)self)->objEC));
    for (; (OfficeStandingsWidgetList_CursorEnd(&end, (int *)(self + OFFSET_OF(OfficeDivisionStandings, obj40C))), ((int( *)(void *, void *))OfficeStandingsWidgetList_CursorNotEqual)(&it, &end)) && (OfficeStandingsValueList_CursorEnd(&end2, self + OFFSET_OF(OfficeDivisionStandings, objEC)), ((int( *)(void *, void *))OfficeStandingsValueList_CursorNotEqual)(&it2, &end2)); i += 1, OfficeStandingsWidgetList_CursorAdvance((s32 *)&it), OfficeStandingsValueList_CursorAdvance((s32 *)&it2)) {
        E695524 *e = (E695524 *)OfficeStandingsWidgetList_CursorGet(&it);
        void *second = OfficeStandingsValueList_CursorGet(&it2);
        Q695524 *q = (Q695524 *)second;
        if (e->a != 0) {
            SeasonTeamLogo_SetTeam(e->a, ((s32( *)(void))StandingsRow_GetTeam)(), 0);
            ((A695524 *)e->a)->m2(1);
            if (q->x0 >> 24 == (s32)Season_GetUserTeam()) {
                OfficeDivisionStandings_GetHighlightPosition((f32 *)&va, i);
                ((void( *)(void *, void *))Pane_SetPos)(((OfficeDivisionStandings *)self)->unkE4, &va);
            }
        }
        if (e->b != 0) {
            n = q->f8;
            switch (q->type) {
            case 3:
                if (0 != e->c) {
                    Picture_Load(e->c, FILE_season_main, lbl_1_data_15F350[q->type]);
                    ((A695524 *)e->c)->m2(1);
                }
                NumberText_SetValue(e->b, n, 1, 0);
                ((A695524 *)e->b)->m2(1);
                break;
            case 1:
                if (e->c != 0) {
                    Picture_Load(e->c, FILE_season_main, lbl_1_data_15F350[q->type]);
                    OfficeDivisionStandings_GetRowStep(&vb);
                    {
                        f32 y = vb.v[1];
                        Pane_AddY(e->c, i * y);
                    }
                    ((A695524 *)e->c)->m2(1);
                }
                ((A695524 *)e->b)->m2(0);
                break;
            case 2:
                if (0 != e->c) {
                    Picture_Load(e->c, FILE_season_main, lbl_1_data_15F350[q->type]);
                    ((A695524 *)e->c)->m2(1);
                }
                ((A695524 *)e->b)->m2(0);
                break;
            default:
                {
                    u32 d = (s32)(q->f8 * 10.0f) - 10 * n;
                    if (e->f != 0 || n == -1) {
                        NumberText_SetValue(e->b, 100, 1, 1);
                    } else if (n >= 100) {
                        NumberText_SetValue(e->b, n, 1, 0);
                        OfficeDivisionStandings_GetWideValuePosition((f32 *)&vc, i);
                        ((void( *)(void *, void *))Pane_SetPos)(e->b, &vc);
                    } else {
                        NumberText_SetDecimal(e->b, n, d, 1, 1, 0);
                        OfficeDivisionStandings_GetValuePosition((f32 *)&vd, i);
                        ((void( *)(void *, void *))Pane_SetPos)(e->b, &vd);
                    }
                    ((A695524 *)e->b)->m2(1);
                    if (e->c != 0) {
                        ((A695524 *)e->c)->m2(0);
                    }
                    break;
                }
            }
        }
    }
    OfficeStandingsValueList_ClearStorage(OFFSET_OF(OfficeDivisionStandings, objEC) + self);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Tests whether two standings value positions differ. */
int OfficeStandingsValueList_CursorNotEqual(void) {
    return !OfficeStandingsValueList_CursorEqual();
}

/* Tests whether two standings value positions are the same. */
int OfficeStandingsValueList_CursorEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((OfficeStandingsValueList *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Tests whether two standings display positions differ. */
int OfficeStandingsWidgetList_CursorNotEqual(void) {
    return !OfficeStandingsWidgetList_CursorEqual();
}

/* Tests whether two standings display positions are the same. */
int OfficeStandingsWidgetList_CursorEqual(void *arg0, void *arg1) {
    u32 first = (u32)((OfficeStandingsWidgetList *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void OfficeStandingsWidgetList_CursorSet(void *arg0, s32 arg1, s32 arg2);
/* Starts a traversal at the first standings display row. */
void OfficeStandingsWidgetList_CursorBegin(void *arg0, s32 arg1) {
    OfficeStandingsWidgetList_CursorSet(arg0, 0, arg1);
}

/* Stores a position in the standings display list. */
void OfficeStandingsWidgetList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    ((OfficeStandingsWidgetList *)arg0)->unk0 = arg1;
    ((OfficeStandingsWidgetList *)arg0)->unk4 = arg2;
}

void OfficeStandingsValueList_CursorSet(void *arg0, s32 arg1, s32 arg2);
/* Starts a traversal at the first standings value. */
void OfficeStandingsValueList_CursorBegin(void *arg0, s32 arg1) {
    OfficeStandingsValueList_CursorSet(arg0, 0, arg1);
}

/* Stores a position in the standings value list. */
void OfficeStandingsValueList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    ((OfficeStandingsValueList *)arg0)->unk0 = arg1;
    ((OfficeStandingsValueList *)arg0)->unk4 = arg2;
}

extern void *OfficeStandingsWidgetList_GetAt(void *, void *);
void *OfficeStandingsWidgetList_CursorGet();
/* Returns the standings display row at the current position. */
void *OfficeStandingsWidgetList_CursorGet(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((OfficeStandingsWidgetList *)arg0)->unk4);
    register void *value = ((void *)((OfficeStandingsWidgetList *)base)->unk0);
    return OfficeStandingsWidgetList_GetAt(field, value);
}

extern void *OfficeStandingsValueList_GetAt(void *, void *);
void *OfficeStandingsValueList_CursorGet();
/* Returns the standings value at the current position. */
void *OfficeStandingsValueList_CursorGet(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((OfficeStandingsValueList *)arg0)->unk4);
    register void *value = ((void *)((OfficeStandingsValueList *)base)->unk0);
    return OfficeStandingsValueList_GetAt(field, value);
}

/* Advances to the next standings display row. */
void OfficeStandingsWidgetList_CursorAdvance(s32 *arg0) {
    *arg0 += 1;
}

/* Advances to the next standings value. */
void OfficeStandingsValueList_CursorAdvance(s32 *arg0) {
    *arg0 += 1;
}

s32 OfficeStandingsWidgetList_GetSize(int *arg0);
#pragma dont_inline on
/* Sets the position just after the final standings display row. */
void OfficeStandingsWidgetList_CursorEnd(void *arg0, int *arg1) {
    OfficeStandingsWidgetList_CursorSet(arg0, OfficeStandingsWidgetList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

s32 OfficeStandingsWidgetList_GetSize(int *arg0) {
    return OfficeStandingsWidgetList_GetCount(arg0);
}

#pragma dont_inline on
/* Sets the position just after the final standings value. */
void OfficeStandingsValueList_CursorEnd(void *arg0, void *arg1) {
    OfficeStandingsValueList_CursorSet(arg0, OfficeStandingsValueList_GetSize(arg1), (s32)arg1);
}

int OfficeStandingsValueList_GetCount(int *arg0);
int OfficeStandingsValueList_GetSize(int *arg0);
void Vec_Subtract(void *, void *, void *);
void OfficeDivisionStandings_GetRowStep(void *arg0);
int OfficeStandingsValueList_GetSize(int *arg0) { return OfficeStandingsValueList_GetCount(arg0); }

void OfficeDivisionStandings_GetRowStep(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_season_main, 0x4004AD20);
    Layout_LoadPoint(b, FILE_season_main, 0x4004AD24);
    Vec_Subtract(arg0, b, a);
}

#pragma dont_inline on
void OfficeDivisionStandings_GetEmblemPosition(f32 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 s;
    f32 t;
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_main, 0x4004AD40);
    OfficeDivisionStandings_GetRowStep(v);
    s = v[1];
    t = (f32)arg1 * s;
    arg0[1] = arg0[1] + t;
}

void OfficeDivisionStandings_GetHighlightPosition(f32 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 s;
    f32 t;
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_main, 0x4004AD20);
    OfficeDivisionStandings_GetRowStep(v);
    s = v[1];
    t = (f32)arg1 * s;
    arg0[1] = arg0[1] + t;
}

void OfficeDivisionStandings_GetValuePosition(f32 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 s;
    f32 t;
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_main, 0x4004AD4C);
    OfficeDivisionStandings_GetRowStep(v);
    s = v[1];
    t = (f32)arg1 * s;
    arg0[1] = arg0[1] + t;
}

void OfficeDivisionStandings_GetWideValuePosition(f32 *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 s;
    f32 t;
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_main, 0x4004AD64);
    OfficeDivisionStandings_GetRowStep(v);
    s = v[1];
    t = (f32)arg1 * s;
    arg0[1] = arg0[1] + t;
}

void OfficeDivisionStandings_GetFrameOrigin(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_season_main, 0x4004AD2C);
    Layout_LoadPoint(b, FILE_season_main, 0x4004AD30);
    Vec_Subtract(arg0, b, a);
}

void OfficeDivisionStandings_GetFrameMargin(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_season_main, 0x4004AD2C);
    Layout_LoadPoint(b, FILE_season_main, 0x4004AD34);
    Vec_Subtract(arg0, b, a);
}

void OfficeDivisionStandings_GetFrameSize(f32 *arg0, s32 arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 u;
    f32 s;
    f32 t;
    OfficeDivisionStandings_GetFrameOrigin(arg0);
    OfficeDivisionStandings_GetFrameMargin(a);
    u = a[1];
    arg0[1] = arg0[1] + u;
    OfficeDivisionStandings_GetRowStep(b);
    s = b[1];
    t = (f32)arg1 * s;
    arg0[1] = arg0[1] + t;
    arg0[1] += 10.0f;
}

#pragma dont_inline reset
extern void *lbl_1_data_15F3BC[];
void *OfficeStandingsWidgetList_Init(void *);
#define RET628 void *
#define RETURN628 return arg0;
RET628 OfficeStandingsWidgetList_InitBlock(void *);
/* Initializes an empty standings display list. */
void *OfficeStandingsWidgetList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15F3BC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    OfficeStandingsWidgetList_InitBlock(((OfficeStandingsWidgetList *)arg0)->obj10);
    return arg0;
}

void *OfficeStandingsWidgetList_Destroy(void *, int);
int OfficeStandingsWidgetList_Clear(void *);
void *OfficeStandingsWidgetList_DestroyBlockChain(void *, s32);
/* Clears and destroys the standings display list. */
void *OfficeStandingsWidgetList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((OfficeStandingsWidgetList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F3BC);
        OfficeStandingsWidgetList_Clear(arg0);
        *(int *)(((char *)((OfficeStandingsWidgetList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((OfficeStandingsWidgetList *)arg0)->unk18) = 0;
        OfficeStandingsWidgetList_DestroyBlockChain(((OfficeStandingsWidgetList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Copies a standings display record into the next list slot. */
int OfficeStandingsWidgetList_Append(void *arg0, void *arg1) {
    OfficeStandingsWidgetList_CopyRecord((Rec6965FC *)((char *)((OfficeStandingsWidgetList *)arg0)->unk18 + ((OfficeStandingsWidgetList *)arg0)->unkC * 0x14 + 12), (Rec6965FC *)arg1);
    ((OfficeStandingsWidgetList *)arg0)->unk4 += 1;
    ((OfficeStandingsWidgetList *)arg0)->unkC += 1;
    if (((OfficeStandingsWidgetList *)arg0)->unkC >= 0x40) {
        OfficeStandingsWidgetList_AddBlock(arg0);
    }
    return 1;
}

/* Finds the indexed standings display record. */
void *OfficeStandingsWidgetList_GetAt(void *arg0, void *arg1) {
    u32 v = (u32)arg1;
    u32 n = v >> 6;
    u32 idx = v & 0x3F;
    u8 *p = ((OfficeStandingsWidgetList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < n; i++) {
        p = (u8 *)((ListBlock *)p)->next;
    }
    return p + idx * 0x14 + OFFSET_OF(ListBlock, items);
}

void *OfficeStandingsWidgetList_GetEntry(void *arg0, void *arg1) {
    return OfficeStandingsWidgetList_GetAt(arg0, arg1);
}

int OfficeStandingsWidgetList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Releases the blocks used by the standings display list. */
extern "C" int OfficeStandingsWidgetList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((OfficeStandingsWidgetList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((OfficeStandingsWidgetList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((OfficeStandingsWidgetList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((OfficeStandingsWidgetList *)arg0)->unk18 = ((OfficeStandingsWidgetList *)arg0)->obj10;
    ((OfficeStandingsWidgetList *)arg0)->unk14 = ((OfficeStandingsWidgetList *)arg0)->obj10;
    ((OfficeStandingsWidgetList *)arg0)->unk4 = 0;
    ((OfficeStandingsWidgetList *)arg0)->unk8 = 1;
    ((OfficeStandingsWidgetList *)arg0)->unkC = 0;
    return 1;
}

/* Allocates and links another block of standings display records. */
int OfficeStandingsWidgetList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x50c, 1);
    if (node != 0) {
        node = OfficeStandingsWidgetList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((OfficeStandingsWidgetList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((OfficeStandingsWidgetList *)arg0)->obj10;
    *(void **)((char *)((OfficeStandingsWidgetList *)arg0)->unk18 + 4) = node;
    ((OfficeStandingsWidgetList *)arg0)->unk18 = node;
    ((OfficeStandingsWidgetList *)arg0)->unk8 += 1;
    ((OfficeStandingsWidgetList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus reset

extern void *lbl_1_data_15F3D4[];
void *OfficeStandingsValueList_Init(void *);
void *OfficeStandingsValueList_InitBlock(void *);
/* Initializes an empty standings value list. */
void *OfficeStandingsValueList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15F3D4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    OfficeStandingsValueList_InitBlock(((OfficeStandingsValueList *)arg0)->obj10);
    return arg0;
}

void *OfficeStandingsValueList_Destroy(void *, int);
int OfficeStandingsValueList_Clear(void *);
void *OfficeStandingsValueList_DestroyBlockChain(void *, s32);
/* Clears and destroys the standings value list. */
void *OfficeStandingsValueList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((OfficeStandingsValueList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F3D4);
        OfficeStandingsValueList_Clear(arg0);
        *(int *)(((char *)((OfficeStandingsValueList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((OfficeStandingsValueList *)arg0)->unk18) = 0;
        OfficeStandingsValueList_DestroyBlockChain(((OfficeStandingsValueList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int OfficeStandingsValueList_AddBlock(void *);
void OfficeStandingsValueList_CopyRecord(s32 *, const s32 *);
/* Copies a standings value record into the next list slot. */
int OfficeStandingsValueList_Append(void *arg0, int arg1) {
    OfficeStandingsValueList_CopyRecord((s32 *)((char *)((OfficeStandingsValueList *)arg0)->unk18 + ((OfficeStandingsValueList *)arg0)->unkC * 12 + 12), (const s32 *)arg1);
    ((OfficeStandingsValueList *)arg0)->unk4 += 1;
    ((OfficeStandingsValueList *)arg0)->unkC += 1;
    if (((OfficeStandingsValueList *)arg0)->unkC >= 0x40) {
        OfficeStandingsValueList_AddBlock(arg0);
    }
    return 1;
}

/* Finds the indexed standings value record. */
void *OfficeStandingsValueList_GetAt(void *arg0, void *arg1) {
    u32 v = (u32)arg1;
    u32 count = v >> 6;
    u32 index = v & 0x3F;
    void *node = ((OfficeStandingsValueList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 12 + 12;
}

int OfficeStandingsValueList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Releases the blocks used by the standings value list. */
extern "C" int OfficeStandingsValueList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((OfficeStandingsValueList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((OfficeStandingsValueList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((OfficeStandingsValueList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((OfficeStandingsValueList *)arg0)->unk18 = ((OfficeStandingsValueList *)arg0)->obj10;
    ((OfficeStandingsValueList *)arg0)->unk14 = ((OfficeStandingsValueList *)arg0)->obj10;
    ((OfficeStandingsValueList *)arg0)->unk4 = 0;
    ((OfficeStandingsValueList *)arg0)->unk8 = 1;
    ((OfficeStandingsValueList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Allocates and links another block of standings value records. */
int OfficeStandingsValueList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x30c, 1);
    if (node != 0) {
        node = OfficeStandingsValueList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((OfficeStandingsValueList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((OfficeStandingsValueList *)arg0)->obj10;
    *(void **)((char *)((OfficeStandingsValueList *)arg0)->unk18 + 4) = node;
    ((OfficeStandingsValueList *)arg0)->unk18 = node;
    ((OfficeStandingsValueList *)arg0)->unk8 += 1;
    ((OfficeStandingsValueList *)arg0)->unkC = 0;
    return 1;
}

/* Copies the fields of a standings value record. */
void OfficeStandingsValueList_CopyRecord(s32 *arg0, const s32 *arg1) {
    *(D7CF0_Pair *)arg0 = *(const D7CF0_Pair *)arg1;
    ((f32 *)&((OfficeStandingsValueList *)arg0)->unk0)[2] = ((const f32 *)arg1)[2];
}

/* Initializes a block of standings value records. */
void *OfficeStandingsValueList_InitBlock(void *arg0) {
    char *p = (char *)arg0 + OFFSET_OF(OfficeStandingsValueList, unkC);
    *(void * *)&((OfficeStandingsValueList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F3E0);
    do {
        OfficeMenu_InitDivisionStandingRow((s32)p);
        p += 0xC;
    } while (p < (char *)arg0 + OFFSET_OF(OfficeStandingsValueList, obj30C));
    *(void **)((u8 *)&((OfficeStandingsValueList *)arg0)->unk8) = arg0;
    *(void **)((u8 *)&((OfficeStandingsValueList *)arg0)->unk4) = arg0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the chain of standings value blocks. */
extern "C" void *OfficeStandingsValueList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj696570 *p;
        *(void * *)&((OfficeStandingsValueList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F3E0);
        p = *(Obj696570 **)((u8 *)&((OfficeStandingsValueList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(Obj696570 **)((u8 *)&((OfficeStandingsValueList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset

typedef struct Rec6965FC_Head {
    s32 a, b, c, d;
} Rec6965FC_Head;
typedef struct Rec6965FC {
    Rec6965FC_Head head;
    u8 e;
} Rec6965FC;
/* Copies the fields of a standings display record. */
void OfficeStandingsWidgetList_CopyRecord(Rec6965FC *__restrict arg0, Rec6965FC *__restrict arg1) {
    arg0->head.a = arg1->head.a;
    arg0->head.b = arg1->head.b;
    arg0->head.c = arg1->head.c;
    arg0->head.d = arg1->head.d;
    arg0->e = arg1->e;
}

extern void *lbl_1_data_15F3C8[];
/* Initializes a block of standings display records. */
RET628 OfficeStandingsWidgetList_InitBlock(void *arg0) {
    *(void * *)&((OfficeStandingsWidgetList *)arg0)->unk0 = ((u32 *)lbl_1_data_15F3C8);
    ((OfficeStandingsWidgetList *)arg0)->unk8 = (s32)arg0;
    ((OfficeStandingsWidgetList *)arg0)->unk4 = (s32)arg0;
    RETURN628
}

#pragma cplusplus on
/* Destroys the chain of standings display blocks. */
extern "C" void *OfficeStandingsWidgetList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((OfficeStandingsWidgetList *)arg0)->unk4);
        *(void * *)&((OfficeStandingsWidgetList *)arg0)->unk0 = ((u32 *)lbl_1_data_15F3C8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeStandingsWidgetList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

u32 lbl_1_data_15F350[4] = { 0, 0x4004af2c, 0x4004af74, 0x4004afbc };
u32 lbl_1_data_15F360 = 0x4004aec0;
u32 lbl_1_data_15F364 = 0x4004b030;
void *lbl_1_data_15F368[15] = {
    0, 0, (void *)OfficeDivisionStandings_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_15F3A4[3] = { 0, 0, (void *)OfficeStandingsWidgetList_DestroyStorage };
void *lbl_1_data_15F3B0[3] = { 0, 0, (void *)OfficeStandingsValueList_DestroyStorage };
void *lbl_1_data_15F3BC[3] = { 0, 0, (void *)OfficeStandingsWidgetList_Destroy };
void *lbl_1_data_15F3C8[3] = { 0, 0, (void *)OfficeStandingsWidgetList_DestroyBlockChain };
void *lbl_1_data_15F3D4[3] = { 0, 0, (void *)OfficeStandingsValueList_Destroy };
void *lbl_1_data_15F3E0[4] = { 0, 0, (void *)OfficeStandingsValueList_DestroyBlockChain, 0 };
