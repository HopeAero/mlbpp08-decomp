/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

void Screen_SetState(void *, s32);
s32 Input_IsCancelPressed(s32);
void Memory_Delete(void *);
/* One result to enter in the records: two values, each tried in two tables. */
typedef struct Record52A088 {
    u16 id;
    s32 best;        /* +0x04 */
    u32 value[2];    /* +0x08 */
    s32 kindB[2];    /* +0x10 */
    s32 kindA[2];    /* +0x18 */
    s32 index[2];    /* +0x20 */
} Record52A088;
extern s32 MatchBattedBallMenu_GetFielderCount(void *, s32, s32, s32);
extern void *Pane_Create(void *);
extern u16 MatchBattedBallMenu_SumFielderCounts(void *, s32, s32, s32);
extern void BattedBallTab_SetCount(u8 *, s32);
extern s32 MatchBattedBallMenu_SumFielders(void *, s32, s32);
extern void Math_SetPoint(void *, f32, f32);
extern s16 *Layout_GetFileAddress();
extern void *CursorFrame_New();
extern void Pane_SetRoot();
extern void Layout_LoadPoint(void *, s32, s32);
extern void CursorFrame_SetKind();
extern void CursorFrame_SetSize();

#pragma cplusplus on
class Cls53A178 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class Cls539700 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class Dtor53F298 {
public:
    virtual void vf08(s32);
};
class Tgt53BA2C {
public:
    u8 run();
};
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
class Tgt52B510 {
public:
    void run();
};
typedef void (Tgt52B510::*Ptmf52B510)();
struct Pos527B60 { f32 v[4][2]; };
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
#pragma cplusplus reset
#pragma force_active on
#pragma force_active reset
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
extern void MatchBattedBallMenu_HandleInput(void *);
extern u8 *gField;
#pragma pack(push, 2)
#pragma pack(pop)
extern void fn_1_17308(void *);
extern void *Task_Start(void *, void *, s32);
#pragma dont_inline on
/* Sets a point to zero. */
inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma dont_inline reset
extern void Math_CopyVec4_F118(void *, void *);
extern void Pane_Destroy(void *, s32);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void CursorFrame_SetStill(void *, s32);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset

typedef struct { u8 pad[0x29]; u8 cnt; } Ent532;
extern Ent532 *gMatch;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u8 **lbl_1_bss_12068;
extern void Pane_AddPos(void *, void *);

extern void Pane_SetPosXY(void *, f32, f32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void Picture_Create(void *);
s32 Match_GetGameMode(void);
void Scene_AddFile(void *, s32);
void Scene_ForgetAfter(void *, s32);
void fn_1_14348(void *);
s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
struct ObjVtC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
struct ObjVtB8 {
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
    virtual int vfB8(int); virtual int vfBC(); virtual void vfC0(int, int);
};
#pragma cplusplus reset
extern u32 lbl_1_data_14588C;
extern u32 lbl_1_data_145890;

void *Picture_Destroy(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Screen_AddHelpItem(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *Picture_AddFromFile();

#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void Screen_AddTitle(void *, s32, u32);
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

extern void *gRecordWatch[];
#pragma cplusplus on
struct Base528884 {
    ~Base528884() {}
};
struct Single528884 : Base528884 {
    ~Single528884() {}
    static void operator delete(void *p) {
        gRecordWatch[0] = 0;
        Memory_Delete(p);
    }
};
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(1000)

#pragma cplusplus on

extern "C" {
}

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Replay_RateHighlight(void *, u32);
extern u8 Match_IsOver(void);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

static inline f32 fn_1_533A20_Lerp(f32 a, f32 b, f32 t) {
    f32 d = b - a;
    f32 m = t * d;
    return a + m;
}

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset
typedef struct { u8 x0; u8 x1; u8 x2; u8 pad[0x19EED]; u8 *p[2]; } G53899C;
extern s32 Match_GetBattingDeficit(void);
#pragma ppc_iro_level 1
void Replay_RateHighlight(void *arg0, u32 arg1) {
    G53899C *g = *(G53899C **)&gMatch;
    u8 *p1 = g->p[0];
    u8 *st = gField;
    s16 f = *(s16 *)(st + 6);
    u32 n1 = p1[0x803];
    u8 *self = (u8 *)arg0;
    u8 *p2 = g->p[1];
    u32 n2 = p2[0x803];
    u8 diff = n1 - arg1;

    if ((f & 0x8000) || (gField[8] && !gField[0x31FE])) {
        u8 v;
        if (((u8 *)gMatch)[0] >= ((u8 *)gMatch)[1] && g->x2 && ((s32 (*)(void))Match_GetBattingDeficit)() < 0) {
            *(s32 *)(self + 0x36068) = 1;
        }
        else if (Match_IsOver() && ((u8 *)gMatch)[0x1A088] <= 1 && n1 < n2) {
            *(s32 *)(self + 0x36068) = 2;
        }
        else if ((v = self[0x36064]) && (v & 0x20) && (v & 8)) {
            *(s32 *)(self + 0x36068) = 3;
        }
        else if (v && (v & 0x20) && (v & 4)) {
            *(s32 *)(self + 0x36068) = 4;
        }
        else if (n2 > diff && n2 < n1 && arg1 == 3) {
            *(s32 *)(self + 0x36068) = 5;
        }
        else if (v && (v & 0x20) && (v & 2)) {
            *(s32 *)(self + 0x36068) = 6;
        }
        else if (n2 > diff && n2 < n1 && arg1 == 2) {
            *(s32 *)(self + 0x36068) = 7;
        }
        else if (lbl_1_bss_12068[0][0x804] == 1 && lbl_1_bss_12068[1][0x804] == 0 && v && (v & 0xF)) {
            *(s32 *)(self + 0x36068) = 10;
        }
        else if (v && (v & 0x80)) {
            *(s32 *)(self + 0x36068) = 9;
        }
        else if (diff == 0 && n2 == 0 && v && (v & 0xF)) {
            *(s32 *)(self + 0x36068) = 21;
        }
        else if (diff == 0 && n2 == 0 && arg1 && *(u16 *)(gField + 0x58) <= 0x1A) {
            *(s32 *)(self + 0x36068) = 22;
        }
        else if (diff == 0 && n2 == 0 && arg1) {
            *(s32 *)(self + 0x36068) = 23;
        }
        else if (diff && n2 == diff && v && (v & 8)) {
            *(s32 *)(self + 0x36068) = 11;
        }
        else if (diff && n2 == diff && v && (v & 4)) {
            *(s32 *)(self + 0x36068) = 12;
        }
        else if (diff && n2 == diff && arg1 == 3) {
            *(s32 *)(self + 0x36068) = 13;
        }
        else if (diff && n2 == diff && v && (v & 2)) {
            *(s32 *)(self + 0x36068) = 14;
        }
        else if (diff && n2 == diff && arg1 == 2) {
            *(s32 *)(self + 0x36068) = 15;
        }
        else if (diff && n2 == diff && v && (v & 1)) {
            *(s32 *)(self + 0x36068) = 16;
        }
        else if (diff && n2 == diff && arg1 == 1) {
            *(s32 *)(self + 0x36068) = 17;
        }
        else if (n2 > diff && n2 < n1) {
            *(s32 *)(self + 0x36068) = 18;
        }
        else if (n2 > diff && n2 == n1) {
            *(s32 *)(self + 0x36068) = 19;
        }
        else if (n2 == diff && n2 < n1) {
            *(s32 *)(self + 0x36068) = 20;
        }
        else if (diff && n2 == diff && arg1 == 0 && *(u16 *)(gField + 0x58) <= 0x1A && gField[0x10] >= 1) {
            *(s32 *)(self + 0x36068) = 24;
        }
        else if (diff && (s32)n2 == diff + 1 && arg1 == 0 && *(u16 *)(gField + 0x58) <= 0x1A && gField[0x10] >= 1) {
            *(s32 *)(self + 0x36068) = 25;
        }
        else if (v && (v & 0xF)) {
            *(s32 *)(self + 0x36068) = 26;
        }
        else if (arg1 && *(u16 *)(gField + 0x58) <= 0x1A) {
            *(s32 *)(self + 0x36068) = 27;
        }
        else if ((*(u8 **)((u8 *)gMatch + 0x19EF0))[0x804] == 1 && (*(u8 **)((u8 *)gMatch + 0x19EF4))[0x804] == 0 && *(u16 *)(gField + 0x58) <= 0x1A) {
            *(s32 *)(self + 0x36068) = 28;
        }
        else {
            switch (*(s16 *)(gField + 0x58)) {
            case 0x12 ... 0x1A:
                *(s32 *)(self + 0x36068) = 29;
                break;
            case 9 ... 0x11:
                *(s32 *)(self + 0x36068) = 30;
                break;
            case 0 ... 8:
                *(s32 *)(self + 0x36068) = 31;
                break;
            case 0x37 ... 0x3F:
                *(s32 *)(self + 0x36068) = 32;
                break;
            case 0x79 ... 0x82:
                *(s32 *)(self + 0x36068) = 32;
                break;
            case 0x49 ... 0x51:
                *(s32 *)(self + 0x36068) = 33;
                break;
            case 0x40 ... 0x48:
            case 0x52 ... 0x6C:
                *(s32 *)(self + 0x36068) = 34;
                break;
            case 0x24 ... 0x2D:
                *(s32 *)(self + 0x36068) = 35;
                break;
            case 0x6F ... 0x78:
                *(s32 *)(self + 0x36068) = 35;
                break;
            default:
                *(s32 *)(self + 0x36068) = 0x25;
                break;
            }
        }
        *(s16 *)(self + 0x36066) = *(s16 *)(gField + 0x58);
    } else {
        if (((u8 *)g)[0x1A] == 3) {
            *(s32 *)(self + 0x36068) = 0x24;
        } else {
            *(s32 *)(self + 0x36068) = 0x25;
        }
        *(s16 *)(self + 0x36066) = -1;
    }
}
#pragma ppc_iro_level reset

extern void ResultScreen_Create(void *);
extern void *lbl_1_data_1458B8[];
extern s32 Scene_GetPrevious(void);

void *MatchBattedBallMenu_Create(void *arg0) {
    ResultScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_1_data_1458B8);
    Pane_Create((u8 *)arg0 + 0x2B40);
    Picture_Create((u8 *)arg0 + 0x2C20);
    M2C_FIELD(arg0, s32 *, 0x2D20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D48) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D60) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D64) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D68) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D70) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D74) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D78) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D80) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D84) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D88) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D90) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D94) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D98) = 0;
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x24) {
        M2C_FIELD(arg0, u8 *, 0x2B3C) = 1;
    }
    return arg0;
}

void *MatchBattedBallMenu_Destroy(void *arg0, s32 arg1) {
    extern void ResultScreen_Destroy(void *, int);
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x2C20, -1);
        Pane_Destroy((u8 *)arg0 + 0x2B40, -1);
        ResultScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *MatchBattedBallMenu_New(void *arg0) {
    extern void *MatchBattedBallMenu_Create(void *);
    void *p = Memory_New(0x2DA0);
    if (p != 0) {
        p = MatchBattedBallMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void ResultScreen_Init(void *);
void *ResultScreen_GetFlags(void *);
void ResultScreenFlags_SetTeamCell(void *, s32);
void MatchBattedBallMenu_Init(void *arg0) {
    ResultScreen_Init(arg0);
    ResultScreenFlags_SetTeamCell(ResultScreen_GetFlags(arg0), 1);
}

#pragma cplusplus on
extern "C" void ResultScreen_Release(void *);
extern "C" void MatchBattedBallMenu_Release(u8 *arg0) {
    Dtor53F298 *p;
    s32 i;
    p = *(Dtor53F298 **)(arg0 + 0x2D20);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2D20) = 0;
    }
    for (i = 0; i < 6; i++) {
        p = *(Dtor53F298 **)(arg0 + i * 4 + 0x2D24);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + i * 4 + 0x2D24) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        p = *(Dtor53F298 **)(arg0 + i * 4 + 0x2D3C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + i * 4 + 0x2D3C) = 0;
        }
    }
    for (i = 0; i < 0x12; i++) {
        p = *(Dtor53F298 **)(arg0 + i * 4 + 0x2D4C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + i * 4 + 0x2D4C) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        p = *(Dtor53F298 **)(arg0 + i * 4 + 0x2D94);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + i * 4 + 0x2D94) = 0;
        }
    }
    ResultScreen_Release(arg0);
}
#pragma cplusplus reset

void MatchBattedBallMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B3C) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2B40, (void *)Screen_GetLayer(arg0, 9));
    } else {
        Screen_AttachNode((char *)arg0 + 0x2B40, (void *)Screen_GetLayer(arg0, 11));
    }
}

s32 MatchBattedBallMenu_SelectOption(void *arg0) {
    s32 v = 0x1F;
    switch (Match_GetGameMode()) {
    case 0: v = 0x1F; break;
    case 1: v = 0xDF; break;
    case 2: v = 0xB4; break;
    case 0xB: v = 0x193; break;
    }
    Scene_ForgetAfter(Scene_GetManager(), v);
    ((struct ObjVtC0 *)arg0)->vfC0(v, 2);
    return 1;
}

s32 MatchBattedBallMenu_GoBack(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x23, 2);
    return 1;
}

static inline s32 rowCount(s32 side) {
    s32 table[2] = { 5, 2 };
    return table[side];
}

void MatchBattedBallMenu_RequestFiles(void *arg0) {
    s32 list[9] = { 0x7CB, 0x1F, 0x69B, 0x7CB, 0x906, 0x687, 0xBDD, 0x219, 0 };
    Scene_SetFiles(Scene_GetManager(), list, 1);
    if (Match_GetGameMode() == 0xB) {
        Scene_AddFile(Scene_GetManager(), 0x1036);
    }
    Screen_SetState(arg0, 2);
}

extern void LineupMenu_Build(void *);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void MatchBattedBallMenu_BuildPictures(void *);
extern void MatchBattedBallMenu_BuildTabs(void *);
extern void MatchBattedBallMenu_BuildNumbers(void *);
extern void MatchBattedBallMenu_BuildHandPictures(u8 *);
extern void MatchBattedBallMenu_BuildCursors(u8 *);
extern void MatchBattedBallMenu_ShowFirst(void *);
void MatchBattedBallMenu_Build(u8 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 2);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpItem(arg0, 10);
    Screen_AttachNode(arg0 + 0x2B40, (void *)Screen_GetLayer(arg0, 11));
    Pane_SetRoot(arg0 + 0x2B40, 0);
    Screen_AttachNode(arg0 + 0x2C20, arg0 + 0x2B40);
    Pane_SetRoot(arg0 + 0x2C20, 0);
    *(void **)(arg0 + 0x2D20) = SurfBuilder_Create(0x40);
    MatchBattedBallMenu_BuildPictures(arg0);
    MatchBattedBallMenu_BuildTabs(arg0);
    MatchBattedBallMenu_BuildNumbers(arg0);
    MatchBattedBallMenu_BuildHandPictures(arg0);
    MatchBattedBallMenu_BuildCursors(arg0);
    Picture_SetData(arg0 + 0x2C20, SurfBuilder_Build(*(void **)(arg0 + 0x2D20), 1));
    MatchBattedBallMenu_ShowFirst(arg0);
}

void MatchBattedBallMenu_Update(void *arg0) {
    MatchBattedBallMenu_HandleInput(arg0);
}

#pragma cplusplus on
extern "C" void MatchBattedBallMenu_Refresh(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        (*(Cls539700 **)(p + 0x2D3C))->vf10(1);
        p += 4;
    }
    M2C_FIELD(arg0, u8 *, 0x2B3C) = 0;
}
#pragma cplusplus reset

void MatchBattedBallMenu_StartLeave(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    fn_1_17308(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2B3C) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2B40, (void *)Screen_GetLayer(arg0, 9));
    } else {
        Screen_AttachNode((char *)arg0 + 0x2B40, (void *)Screen_GetLayer(arg0, 11));
    }
    for (i = 0; i < 2; i++) {
        CursorFrame_SetStill(*(void **)(p + 0x2D3C), 1);
        p += 4;
    }
}

extern void MatchBattedBallMenu_HandleInput(void *);
extern void MatchBattedBallMenu_PlaceCursors(void *);
extern s32 MatchBattedBallMenu_GetCursor(void *, s32);
extern u16 MatchBattedBallMenu_SumContactCounts(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void MatchBattedBallMenu_ShowTabCounts(void *, s32);
extern void MatchBattedBallMenu_ShowContactCounts(void *);
extern void MatchBattedBallMenu_ShowFielderCounts(void *);
extern void MatchBattedBallMenu_ShowSwingRates(void *);
void MatchBattedBallMenu_ShowFirst(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D48) = 0;
    MatchBattedBallMenu_PlaceCursors(arg0);
    MatchBattedBallMenu_ShowTabCounts(arg0, MatchBattedBallMenu_GetCursor(arg0, 1));
    MatchBattedBallMenu_ShowContactCounts(arg0);
    MatchBattedBallMenu_ShowFielderCounts(arg0);
    MatchBattedBallMenu_ShowSwingRates(arg0);
}

#pragma dont_inline on
s32 MatchBattedBallMenu_GetCursor(void *arg0, s32 arg1) {
    return *(s32 *)((char *)arg0 + arg1 * 4 + 0x2D44);
}

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsMinusPressed_7A500(s32);
void MatchBattedBallMenu_MoveUp(void *);
void MatchBattedBallMenu_MoveDown(void *);
void MatchBattedBallMenu_MoveRight(void *);
void MatchBattedBallMenu_MoveLeft(void *);
void MatchBattedBallMenu_Accept(void *);
void MatchBattedBallMenu_Cancel(void *);
void MatchBattedBallMenu_SwitchTeam(void *);
void MatchBattedBallMenu_HandleInput(void *arg0) {
    if (Input_IsUpPressed(0) != 0 || Input_IsUpPressed(1) != 0) {
        MatchBattedBallMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(0) != 0 || Input_IsDownPressed(1) != 0) {
        MatchBattedBallMenu_MoveDown(arg0);
    } else if (Input_IsRightPressed(0) != 0 || Input_IsRightPressed(1) != 0) {
        MatchBattedBallMenu_MoveRight(arg0);
    } else if (Input_IsLeftPressed(0) != 0 || Input_IsLeftPressed(1) != 0) {
        MatchBattedBallMenu_MoveLeft(arg0);
    } else if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
        MatchBattedBallMenu_Accept(arg0);
    } else if (Input_IsCancelPressed(0) != 0 || Input_IsCancelPressed(1) != 0) {
        MatchBattedBallMenu_Cancel(arg0);
    } else if (Input_IsMinusPressed_7A500(0) != 0 || Input_IsMinusPressed_7A500(1) != 0) {
        MatchBattedBallMenu_SwitchTeam(arg0);
    }
}

#pragma dont_inline reset

s32 MatchBattedBallMenu_GetCursorMin(void *arg0, s32 arg1);
s32 MatchBattedBallMenu_GetCursorMax(void *arg0, s32 arg1);
void MatchBattedBallMenu_SetCursor(void *arg0, s32 arg1, s32 arg2);
void MatchBattedBallMenu_RefreshCursor(void *arg0);
void MatchBattedBallMenu_MoveUp(void *arg0) {
    s32 a = MatchBattedBallMenu_GetCursor(arg0, 0x1);
    a--;
    if (a < MatchBattedBallMenu_GetCursorMin(arg0, 0x1)) {
        a = MatchBattedBallMenu_GetCursorMax(arg0, 0x1);
    }
    MatchBattedBallMenu_SetCursor(arg0, 0x1, a);
    MatchBattedBallMenu_RefreshCursor(arg0);
}

#pragma dont_inline on
s32 MatchBattedBallMenu_GetCursorMin(void *arg0, s32 arg1) {
    s32 table[2] = { 0, 0 };
    return table[arg1];
}

#pragma push
#pragma dont_inline off
#pragma auto_inline on
__declspec(noinline) s32 MatchBattedBallMenu_GetCursorMax(void *arg0, s32 arg1) {
    return rowCount(arg1);
}
#pragma pop

void MatchBattedBallMenu_SetCursor(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + arg1 * 4 + 0x2D44) = arg2;
}
#pragma dont_inline reset

void MatchBattedBallMenu_MoveDown(void *arg0) {
    s32 a = MatchBattedBallMenu_GetCursor(arg0, 1);
    a++;
    if (a > MatchBattedBallMenu_GetCursorMax(arg0, 1)) {
        a = MatchBattedBallMenu_GetCursorMin(arg0, 1);
    }
    MatchBattedBallMenu_SetCursor(arg0, 1, a);
    MatchBattedBallMenu_RefreshCursor(arg0);
}

void MatchBattedBallMenu_MoveLeft(void *arg0) {
    s32 a = MatchBattedBallMenu_GetCursor(arg0, 0);
    a--;
    if (a < MatchBattedBallMenu_GetCursorMin(arg0, 0)) {
        a = MatchBattedBallMenu_GetCursorMax(arg0, 0);
    }
    MatchBattedBallMenu_SetCursor(arg0, 0, a);
    MatchBattedBallMenu_RefreshCursor(arg0);
}

extern void *Pane_Create(void *);
#pragma cplusplus on
struct V53B21C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
static inline void V53B21C_call3C(void *p) { ((V53B21C *)p)->vf3C(); }
#pragma cplusplus reset
void MatchBattedBallMenu_MoveRight(void *arg0) {
    s32 a = MatchBattedBallMenu_GetCursor(arg0, 0);
    a++;
    if (a > MatchBattedBallMenu_GetCursorMax(arg0, 0)) {
        a = MatchBattedBallMenu_GetCursorMin(arg0, 0);
    }
    MatchBattedBallMenu_SetCursor(arg0, 0, a);
    MatchBattedBallMenu_RefreshCursor(arg0);
}

void MatchBattedBallMenu_Accept(void *arg0) {
    if (((struct ObjVtB8 *)arg0)->vfB8(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
}

void Match_SwitchMenuSide(void);
void Screen_AddTitle(void *, s32, u32);
void Screen_AddPicture(void *, s32, u32, s32);
void SurfBuilder_AddGroup(void *, s32, u32);
void SurfBuilder_AddFromFile(void *, s32, u32);
void MatchBattedBallMenu_Cancel(void *arg0) {
    if (((struct ObjVtB8 *)arg0)->vfBC() != 0) {
        Screen_SetState(arg0, 7);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}

void MatchBattedBallMenu_SwitchTeam(void *arg0) {
    Match_SwitchMenuSide();
    M2C_FIELD(arg0, u8 *, 0x2B3C) = 1;
    ((struct ObjVtB8 *)arg0)->vfC0(0x24, 2);
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
    Screen_SetState(arg0, 7);
}

void MatchBattedBallMenu_BuildPictures(void *arg0) {
    Screen_AddTitle(arg0, 0x7CB, 0x400005AC);
    Screen_AddPicture(arg0, 0x7CB, 0x400004D4, 0xC);
    SurfBuilder_AddGroup(M2C_FIELD(arg0, void **, 0x2D20), 0x906, 0x40000DA0);
    SurfBuilder_AddFromFile(M2C_FIELD(arg0, void **, 0x2D20), 0x906, lbl_1_data_14588C);
    SurfBuilder_AddFromFile(M2C_FIELD(arg0, void **, 0x2D20), 0x906, 0x4008168C);
    SurfBuilder_AddFromFile(M2C_FIELD(arg0, void **, 0x2D20), 0x906, lbl_1_data_145890);
}
typedef struct { f32 x, y, z, w; } Point539DF0;
typedef Point539DF0 Place539DF0 __attribute__((aligned(16)));
typedef struct { s32 v[3]; } Tex539DF0;
typedef struct { u8 pad0[0x2B40]; u8 layer[0x1E0]; void *cursor; void *mark[6]; } Screen539DF0;
extern Tex539DF0 cursorTex539DF0;
extern void Pane_SetPos(void *, void *);
extern void *BattedBallTab_New(void *, s32);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void MatchBattedBallMenu_GetTabPlace(void *arg0, s32 arg1, u32 arg2);
void MatchBattedBallMenu_GetHandPlace(void *arg0, s32 arg1, u32 arg2);
void MatchBattedBallMenu_BuildTabs(void *arg0) {
    Tex539DF0 *src = &cursorTex539DF0;
    u8 *layer = ((Screen539DF0 *)arg0)->layer;
    s32 i;
    void *mark;
    Place539DF0 place;
    s32 j;
    Tex539DF0 tex;
    Screen539DF0 *self = (Screen539DF0 *)arg0;
    Math_ClearVec4(&place);
    for (i = 0; i < 6; i++) {
        Place539DF0 t;
        mark = BattedBallTab_New(layer, i);
        Pane_SetRoot(mark, 0);
        MatchBattedBallMenu_GetTabPlace(&t, (s32)self, i);
        Math_CopyVec4_F118(&place, &t);
        Pane_SetPos(mark, &place);
        self->mark[i] = mark;
    }
    tex = *src;
    for (j = 0; j <= 2; j++) {
        Place539DF0 t;
        MatchBattedBallMenu_GetHandPlace(&t, (s32)self, j);
        Math_CopyVec4_F118(&place, &t);
        SurfBuilder_AddFromFileAt(self->cursor, 0x906, tex.v[j], (s16)place.x, (s16)place.y);
    }
}

void MatchBattedBallMenu_GetTabPlace(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 > 5) {
        Math_SetPoint(arg0, 0.0f, 0.0f);
    } else {
        s32 place[6] = { 0x40000080, 0x40000084, 0x40000088, 0x4000008C, 0x40000090, 0x40000094 };
        s16 *p = Layout_GetFileAddress(0x906, place[arg2]);
        Math_SetPoint(arg0, (f32)p[0], (f32)p[1]);
    }
}

void MatchBattedBallMenu_GetHandPlace(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 > 2) {
        Math_SetPoint(arg0, 0.0f, 0.0f);
    } else {
        s32 place[3] = { 0x4000009C, 0x400000A0, 0x400000A4 };
        s16 *p = Layout_GetFileAddress(0x906, place[arg2]);
        Math_SetPoint(arg0, (f32)p[0], (f32)p[1]);
    }
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void MatchBattedBallMenu_ShowTabCounts(void *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        u8 *e = *(u8 **)(p + 0x2D24);
        BattedBallTab_SetCount(e, MatchBattedBallMenu_SumFielders(arg0, arg1, i));
        p += 4;
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 MatchBattedBallMenu_SumFielders(void *arg0, s32 arg1, s32 arg2) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 9; i++) {
        sum += ((s32 (*)(void *, s32, s32, s32))MatchBattedBallMenu_SumFielderCounts)(arg0, arg1, i, arg2);
    }
    return (u16)sum;
}

#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma dont_inline off
#pragma auto_inline on
typedef struct { s32 a, b; } Pair53A178b;
static inline void cp_53A178(Pair53A178b *d, const Pair53A178b *s) { *d = *s; }
#pragma cplusplus on
const Pair53A178b lbl_1_rodata_36B20 = { 0, 1 };
extern "C" void MatchBattedBallMenu_BuildCursors(u8 *arg0) {
    Cls53A178 **dst;
    s32 *src;
    u8 *base = arg0 + 0x2B40;
    Pair53A178b tbl;
    s32 i;

    dst = (Cls53A178 **)(arg0 + 0x2D3C);
    cp_53A178(&tbl, &lbl_1_rodata_36B20);
    src = (s32 *)&tbl;
    for (i = 0; i < 2; i++) {
        *dst = (Cls53A178 *)CursorFrame_New(base, *src);
        Pane_SetRoot(*dst, 0);
        (*dst)->vf10(0);
        dst++;
        src++;
    }
    CursorFrame_SetKind(*(void **)(arg0 + 0x2D3C), 2);
    ((void (*)(void *, f32, f32))CursorFrame_SetSize)(*(void **)(arg0 + 0x2D3C), 74.0f, 70.0f);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma auto_inline reset
#pragma dont_inline reset

extern "C" void Pane_SetPos(void *, void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Place53A234;
extern "C" void MatchBattedBallMenu_PlaceCursors(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        void *obj = *(void **)(p + 0x2D3C);
        Place53A234 place;
        u32 v;
        Math_ClearVec4(&place);
        v = MatchBattedBallMenu_GetCursor(arg0, i);
        switch (i) {
        case 0: {
            Place53A234 t;
            MatchBattedBallMenu_GetTabPlace(&t, (s32)arg0, v);
            Math_CopyVec4_F118(&place, &t);
            break;
        }
        case 1: {
            Place53A234 t;
            MatchBattedBallMenu_GetHandPlace(&t, (s32)arg0, v);
            Math_CopyVec4_F118(&place, &t);
            break;
        }
        default:
            return;
        }
        Pane_SetPos(obj, &place);
        p += 4;
    }
}

extern "C" s32 MatchBattedBallMenu_GetContactCount(void *, s32, s32, s32, s32);
extern "C" void MatchBattedBallMenu_RefreshCursor(void *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
    MatchBattedBallMenu_PlaceCursors(arg0);
    MatchBattedBallMenu_ShowTabCounts(arg0, MatchBattedBallMenu_GetCursor(arg0, 1));
    MatchBattedBallMenu_ShowContactCounts(arg0);
    MatchBattedBallMenu_ShowFielderCounts(arg0);
}
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma function_align 4
struct R53AB10;
struct P53A37C { u8 pad[0xC]; s16 x; s16 y; };
extern "C" R53AB10 *Picture_ResolveData(s32, s32);
struct F53A37C { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
void MatchBattedBallMenu_BuildNumbers(void * self_) {
    u8 * self = (u8 *)self_;
    u8 *q = self + 0x2B40;
    void *obj;
    s32 i;
    s32 t[18] = { 0x40081360, 0x40081364, 0x40081368, 0x4008136C, 0x40081370, 0x40081374, 0x4008138C, 0x40081388, 0x40081384,
                  0x40081390, 0x40081394, 0x40081398, 0x4008139C, 0x400813A0, 0x400813A4, 0x40081378, 0x4008137C, 0x40081380 };
    for (i = 0; i < 0x12; i++) {
        F53A37C pos;
        Math_ClearVec4(&pos);
        Layout_LoadPoint(&pos, 0x906, t[i]);
        obj = NumberText_Create(q, 0, 0x10);
        ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(obj), (s32)(0));
        Pane_SetPosXY(obj, pos.x, pos.y);
        F53A37C off;
        Math_ClearVec4(&off);
        if (0 <= i && 5 >= i) {
            P53A37C *r = (P53A37C *)Picture_ResolveData(0x906, lbl_1_data_14588C);
            F53A37C a;
            Math_CopyVec4_F118(&off, ((void *(*)(void *, f32, f32))Math_SetPoint)(&a, r->x, r->y));
        } else if (6 <= i && 14 >= i) {
            P53A37C *r = (P53A37C *)Picture_ResolveData(0x906, 0x4008168C);
            F53A37C b;
            Math_CopyVec4_F118(&off, ((void *(*)(void *, f32, f32))Math_SetPoint)(&b, r->x, r->y));
        } else {
            P53A37C *r = (P53A37C *)Picture_ResolveData(0x906, lbl_1_data_145890);
            F53A37C c;
            Math_CopyVec4_F118(&off, ((void *(*)(void *, f32, f32))Math_SetPoint)(&c, r->x, r->y));
        }
        Pane_AddPos(obj, &off);
        NumberText_SetAlign(obj, 1);
        NumberText_SetSpacing(obj, -1);
        ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(obj), (s32)(0));
        *(void **)(self + i * 4 + 0x2D4C) = obj;
    }
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma use_lmw_stmw reset

void MatchBattedBallMenu_ShowContactCounts(void *p) {
    void *num;
    s32 a = MatchBattedBallMenu_GetCursor(p, 1);
    s32 b = MatchBattedBallMenu_GetCursor(p, 0);
    s32 i;
    for (i = 0; i <= 5; i++) {
        s32 odd;
        s32 grp;
        u16 v;
        num = *(void **)((u8 *)p + i * 4 + 0x2D4C);
        switch (i) {
        case 0:
        case 2:
        case 4:
            odd = 0;
            break;
        case 1:
        case 3:
        case 5:
            odd = 1;
            break;
        }
        switch (i) {
        case 0:
        case 1:
            grp = 0;
            break;
        case 2:
        case 3:
            grp = 1;
            break;
        case 4:
        case 5:
            grp = 2;
            break;
        }
        v = MatchBattedBallMenu_SumContactCounts(p, a, odd, grp, b);
        NumberText_SetValue(num, v, 1, 0);
    }
}

extern "C" void MatchBattedBallMenu_BuildHandPictures(u8 *arg0) {
    u8 *base = arg0 + 0x2B40;
    void *a = Picture_AddFromFile(base, 0x906, 0x400816F8, 0);
    Pane_SetRoot(a, 0);
    *(void **)(arg0 + 0x2D94) = a;
    a = Picture_AddFromFile(base, 0x906, 0x40081764, 0);
    Pane_SetRoot(a, 0);
    *(void **)(arg0 + 0x2D98) = a;
}

class V53AE3C {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC();
};
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma scheduling 603
#pragma use_lmw_stmw on
struct S53A764 { u8 pad[0x2D94]; Cls539700 *m2D94; Cls539700 *m2D98; };
extern "C" void MatchBattedBallMenu_ShowFielderCount(u8 *self, s32 type, s32 val);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void ResultScreen_BuildParts(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
Tex539DF0 cursorTex539DF0 = { { 0x40081c7c, 0x40081cc4, 0x40081d0c } };
u32 lbl_1_data_14588C = 0x400a216c;
u32 lbl_1_data_145890 = 0x400a21d8;

extern "C" void MatchBattedBallMenu_ShowFielderCounts(void *self_) {
#define self ((S53A764 *)self_)
    s32 a = MatchBattedBallMenu_GetCursor(self, 1);
    s32 b = MatchBattedBallMenu_GetCursor(self, 0);
    u16 v;
    for (s32 i = 6; i <= 14; i++) {
        switch (i) {
        case 6: v = MatchBattedBallMenu_SumFielderCounts(self, a, 8, b); break;
        case 7: v = MatchBattedBallMenu_SumFielderCounts(self, a, 7, b); break;
        case 8: v = MatchBattedBallMenu_SumFielderCounts(self, a, 6, b); break;
        case 9: v = MatchBattedBallMenu_SumFielderCounts(self, a, 5, b); break;
        case 10: v = MatchBattedBallMenu_SumFielderCounts(self, a, 3, b); break;
        case 11: v = MatchBattedBallMenu_SumFielderCounts(self, a, 4, b); break;
        case 12: v = MatchBattedBallMenu_SumFielderCounts(self, a, 0, b); break;
        case 13: v = MatchBattedBallMenu_SumFielderCounts(self, a, 2, b); break;
        case 14: v = MatchBattedBallMenu_SumFielderCounts(self, a, 1, b); break;
        }
        MatchBattedBallMenu_ShowFielderCount((u8 *)self, i, v);
    }
    switch (a) {
    case 0:
        self->m2D94->vf10(0);
        self->m2D98->vf10(0);
        break;
    case 1:
        self->m2D94->vf10(0);
        self->m2D98->vf10(1);
        break;
    case 2:
        self->m2D94->vf10(1);
        self->m2D98->vf10(0);
        break;
    }
}
#undef self
#pragma use_lmw_stmw reset
#pragma scheduling reset

typedef struct Q53A998 { f32 x, y, z, w; } __attribute__((aligned(16))) Q53A998;
typedef struct { s32 a, b; } H53A998; typedef struct { H53A998 x, y; } I53A998;
static inline void copy53A998(Q53A998 *d, Q53A998 *s) { *(I53A998 *)d = *(I53A998 *)s; }
struct T53A998 { s32 v[9]; };
extern "C" void MatchBattedBallMenu_PlaceNumber(void *, void *, f32 *);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
__declspec(section ".rodata") static T53A998 lbl_1_rodata_36B78 = { { 0x4008138C, 0x40081388, 0x40081384, 0x40081390, 0x40081394, 0x40081398, 0x4008139C, 0x400813A0, 0x400813A4 } };
extern "C" void MatchBattedBallMenu_ShowFielderCount(u8 *self, s32 type, s32 val) {
    u32 k = type - 6;
    if (k <= 8) {
        void *obj = *(void **)(self + type * 4 + 0x2D4C);
        NumberText_SetValue(obj, val, 1, 0);
        if (val == 0) {
            NumberText_SetColor(obj, 0);
        } else {
            NumberText_SetColor(obj, 1);
        }
        T53A998 t = lbl_1_rodata_36B78;
        s16 *p = ((s16 *(*)(s32, s32))Layout_GetFileAddress)(0x906, t.v[k]);
        Q53A998 v;
        Q53A998 tmp;
        copy53A998(&v, ((Q53A998 *(*)(Q53A998 *, f32, f32))Math_SetPoint)(&tmp, p[0], p[1]));
        MatchBattedBallMenu_PlaceNumber(self, obj, (f32 *)&v);
    }
}
#pragma dont_inline reset
#pragma legacy_struct_alignment reset

extern "C" void NumberText_GetDigitSize(void *, s16 *, s16 *);
extern "C" void NumberText_GetSize(void *, s16 *, s16 *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_AddPosXY(void *, f32, f32);
struct R53AB10 { u8 pad[0xC]; s16 x; s16 y; };
extern "C" void MatchBattedBallMenu_PlaceNumber(void *self, void *obj, f32 *pos) {
    s16 a, b, c, d;
    NumberText_GetDigitSize(obj, &a, &b);
    NumberText_GetSize(obj, &c, &d);
    Pane_SetPosXY(obj, (s16)(pos[0] + (f32)(c / 2) - (f32)(a / 2)), (s16)pos[1]);
    R53AB10 *r = Picture_ResolveData(0x906, 0x4008168C);
    Pane_AddPosXY(obj, r->x, r->y);
}
struct V53AC60 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
struct E53AC60 { u16 a; u16 b; };
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" E53AC60 *fn_1_7EABC(s32);
extern "C" E53AC60 *fn_1_7EAD8(s32, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
void MatchBattedBallMenu_ShowSwingRates(void * self_) {
    u8 * self = (u8 *)self_;
    void *obj2;
    s32 v2;
    s32 v3;
    void *obj1;
    void *obj3;
    s32 v1;
    s32 flag;
    flag = 1;
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        if (((u8 *)gMatch)[0x9B] != 2) {
            flag = 0;
        }
    }
    if (Match_IsLifeMode()) {
        flag = 0;
    }
    obj1 = *(void **)(self + 0x2D88);
    v1 = 0;
    if (flag) {
        E53AC60 *e = fn_1_7EAD8(((V53AC60 *)self)->vDC(), 0);
        s32 x = e->b;
        s32 sum = e->a + x;
        if (sum) {
            v1 = x * 100 / sum;
        }
        NumberText_SetValue(obj1, v1, 1, 0);
    } else {
        NumberText_SetValue(obj1, 0, 3, 1);
    }
    obj2 = *(void **)(self + 0x2D8C);
    v2 = 0;
    if (flag) {
        E53AC60 *e = fn_1_7EAD8(((V53AC60 *)self)->vDC(), 1);
        s32 x = e->a;
        s32 sum = x + e->b;
        if (sum) {
            v2 = x * 100 / sum;
        }
        NumberText_SetValue(obj2, v2, 1, 0);
    } else {
        NumberText_SetValue(obj2, 0, 3, 1);
    }
    obj3 = *(void **)(self + 0x2D90);
    v3 = 0;
    if (flag) {
        E53AC60 *e = fn_1_7EABC(((V53AC60 *)self)->vDC());
        s32 sum = e->b;
        if (sum) {
            v3 = e->a * 100 / sum;
        }
        NumberText_SetValue(obj3, v3, 1, 0);
    } else {
        NumberText_SetValue(obj3, 0, 3, 1);
    }
}

extern "C" u8 *fn_1_7EB18(s32, s32, s32, s32);
extern "C" s32 MatchBattedBallMenu_GetContactCount(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 ret = 0;
    u8 *p = fn_1_7EB18(((V53AE3C *)arg0)->vfDC(), arg1, arg2, arg3);
    switch (arg4) {
    case 0:
        ret = *(u16 *)p + p[3] + p[4] + p[5];
        break;
    case 1:
        ret = *(u16 *)p;
        break;
    case 2:
        ret = p[2];
        break;
    case 3:
        ret = p[3];
        break;
    case 4:
        ret = p[4];
        break;
    case 5:
        ret = p[5];
        break;
    }
    return ret;
}

extern "C" u16 MatchBattedBallMenu_SumContactCounts(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 sum = 0;
    if (arg1 != 2) {
        sum = MatchBattedBallMenu_GetContactCount(arg0, 0, arg2, arg3, arg4);
    }
    if (arg1 != 1) {
        sum = sum + MatchBattedBallMenu_GetContactCount(arg0, 1, arg2, arg3, arg4);
    }
    return sum;
}

#pragma cplusplus on
extern "C" u8 *fn_1_7EB7C(s32, s32, s32);
extern "C" s32 MatchBattedBallMenu_GetFielderCount(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 ret = 0;
    u8 *p = fn_1_7EB7C(((V53AE3C *)arg0)->vfDC(), arg1, arg2);
    switch (arg3) {
    case 0:
        ret = *(u16 *)p + p[3] + p[4] + p[5];
        break;
    case 1:
        ret = *(u16 *)p;
        break;
    case 2:
        ret = p[2];
        break;
    case 3:
        ret = p[3];
        break;
    case 4:
        ret = p[4];
        break;
    case 5:
        ret = p[5];
        break;
    }
    return ret;
}
#pragma cplusplus reset

#pragma cplusplus reset

u16 MatchBattedBallMenu_SumFielderCounts(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 sum = 0;
    if (arg1 != 2) {
        sum = MatchBattedBallMenu_GetFielderCount(arg0, 0, arg2, arg3);
    }
    if (arg1 != 1) {
        sum = sum + MatchBattedBallMenu_GetFielderCount(arg0, 1, arg2, arg3);
    }
    return sum;
}
#pragma use_lmw_stmw reset

void *lbl_1_data_1458B8[58] = {
    0, 0, (void *)MatchBattedBallMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)MatchBattedBallMenu_Release, (void *)MatchBattedBallMenu_Init, (void *)Screen_AreFilesReady, (void *)MatchBattedBallMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MatchBattedBallMenu_Build, (void *)Screen_UpdateEnter,
    (void *)MatchBattedBallMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)MatchBattedBallMenu_StartEnter, (void *)fn_1_14344, (void *)MatchBattedBallMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)MatchBattedBallMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)MatchBattedBallMenu_SelectOption, (void *)MatchBattedBallMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, 0
};
