/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

void UpdateTask_Destroy(void *, s32);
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
extern void *BenchPlayers_Create(void *);

#pragma cplusplus on
class Dtor52A7CC {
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
extern "C" void CameraDirector_UseCamera(void *, void *);
extern "C" void *gStadium;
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
extern void (*_ctors[])(void);
extern void (*_dtors[])(void);
extern void *gRootTask;
extern void *fn_800222A0(void *);
extern void fn_1_A3CB4(void);
#pragma pack(push, 2)
#pragma pack(pop)
extern void *Task_Start(void *, void *, s32);
extern void Vec_Subtract(void *, void *, void *);
extern void *Memory_New(u32);
extern void Vec_NormalizeSelf(void *);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern void Model_SetRotation(void *, void *);
extern void *gStadium;

typedef struct { u8 pad[0x29]; u8 cnt; } Ent532;
extern Ent532 *gMatch;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void *Ballpark_GetStadium(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus on
class O525424 { public: virtual void f8(); virtual void fC(); virtual void f10(s32); };
#define VC(o) ((O525424 *)(o))->f10(1)

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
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

#pragma cplusplus on

#pragma opt_propagation off
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u16 v; u8 pad[0xa]; u32 id; u8 pad2[0x1c]; } P529D50;
typedef struct { u8 pad[0xf8]; P529D50 e[40]; } L529D50;
static inline u16 find529D50(L529D50 *l, u32 id) {
    for (u8 i = 0; i < 40; i++) {
        P529D50 *e = &l->e[i];
        if (e->id == id) return e->v;
    }
    return 0;
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 pad[0x24]; u16 v24, v26; u32 pad28a : 16; s32 kind : 4; u32 rest : 12; } R529754;
extern "C" {
}
#define HEAD(F, i, id) { R529754 *p = F(id, 1); e[i].a = p->v26; e[i].c = p->v24; e[i].b = 0; if (p->kind) e[i].a = 0; p = F(id, 2); if (e[i].c == p->v24) e[i].d = 1; else e[i].d = 0; }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma opt_propagation reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma function_align 4
#pragma c99 on
typedef struct { u16 v; u8 pad[0xa]; u32 id; u8 pad2[0x1c]; } P52A394;
typedef struct { u8 pad[0xf8]; P52A394 e[40]; } L52A394;
static inline u16 find52A394(u32 *pid, L52A394 **pl) {
    u8 i;
    u32 x = *pid;
    L52A394 *l = *pl;
    for (i = 0; i < 40; i++) {
        P52A394 *e; e = &l->e[i]; if (e->id == x) return e->v;
    }
    return 0;
}

#pragma c99 reset
#pragma function_align reset

void *RecordScene_Open(void *arg0, void *arg1) {
    extern void *gRecordScene[];
    extern void *lbl_1_data_145524[];
    extern void FieldScene_Create(void *, void *);
    extern void RecordedCamera_Create(void *, void *);
    void *p;
    if (gRecordScene[0] != 0) {
        return gRecordScene[0];
    }
    p = Memory_New(0x1AF0);
    if (p != 0) {
        FieldScene_Create(p, arg1);
        ((u32 *)p)[0] = (u32)((u8 *)lbl_1_data_145524);
        RecordedCamera_Create((char *)p + 0x1A10, ((u8 *)lbl_1_data_145524));
        ((s32 *)p)[0x1ADC / 4] = 0;
        BenchPlayers_Create((char *)p + 0x1AE0);
        ((s32 *)p)[0x1A90 / 4] = 0;
        ((s32 *)p)[0x1A94 / 4] = 0;
        ((s32 *)p)[0x1A98 / 4] = 0;
        ((s32 *)p)[0x1A9C / 4] = 0;
        ((s32 *)p)[0x1AA0 / 4] = 0;
        ((s32 *)p)[0x1AA4 / 4] = 0;
        ((s32 *)p)[0x1AA8 / 4] = 0;
        ((s32 *)p)[0x1AAC / 4] = 0;
        ((s32 *)p)[0x1AB0 / 4] = 0;
        ((s32 *)p)[0x1AB4 / 4] = 0;
        ((s32 *)p)[0x1AB8 / 4] = 0;
        ((s32 *)p)[0x1ABC / 4] = 0;
        ((s32 *)p)[0x1AC0 / 4] = 0;
        ((s32 *)p)[0x1AC4 / 4] = 0;
        ((s32 *)p)[0x1AC8 / 4] = 0;
        ((s32 *)p)[0x1ACC / 4] = 0;
        ((s32 *)p)[0x1AD0 / 4] = 0;
        ((s32 *)p)[0x1AD4 / 4] = 0;
        ((s32 *)p)[0x1AD8 / 4] = 0;
        ((s32 *)p)[0x38 / 4] = 1;
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gRecordScene[0] = p;
    return p;
}

void RecordScene_Close(void) {
    extern void* gRecordScene[];
    extern void Task_Kill(void*);
    if (gRecordScene[0] != 0) {
        if (gRecordScene[0] != 0) {
            Task_Kill(gRecordScene[0]);
            gRecordScene[0] = 0;
        }
    }
}

extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern void FieldScene_Release(void *);
extern void SceneMan_Destroy(void *, s32);
extern void BenchPlayers_Destroy(void *, s32);
extern void RecordedCamera_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset
extern "C" void RecordScene_Release(u8 *arg0) {
    extern void *gRecordScene[];
    u8 *p;
    s32 i;
    FieldScene_Release(arg0);
    p = arg0;
    for (i = 0; i < 19; i++) {
        void *o = *(void **)(p + 0x1A90);
        if (o != 0) {
            SceneMan_Destroy(o, 1);
            *(void **)(p + 0x1A90) = 0;
        }
        p += 4;
    }
    {
        Dtor52A7CC *o = *(Dtor52A7CC **)(arg0 + 0x1ADC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(Dtor52A7CC **)(arg0 + 0x1ADC) = 0;
        }
    }
    gRecordScene[0] = 0;
}
#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

void RecordScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBFC);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}
#pragma function_align 4
typedef struct V4_52A8C0 { f32 x, y, z, w; } __attribute__((aligned(16))) V4_52A8C0;
typedef struct V2_52A8C0 { f32 x, y; } V2_52A8C0;
typedef struct O_52A8C0 { u8 p[0x18]; void *x18; } O_52A8C0;
typedef struct S_52A8C0 { u8 p0[0x48]; void *x48; u8 p1[4]; void *x50; u8 p2[0x70 - 0x54]; u8 x70[0x1a0c - 0x70]; s32 st; u8 x1a10[0x50]; V4_52A8C0 x1a60; u8 p3[0x1a84 - 0x1a70]; f32 x1a84; u8 p4[0x1a90 - 0x1a88]; O_52A8C0 *o[19]; void *x1adc; u8 x1ae0[4]; } S_52A8C0;
/* who bats (0) and who is on each base */
typedef struct Runner_52A8C0 { u32 id; u8 pad4[0x14]; } Runner_52A8C0;
typedef struct Game_52A8C0 { u8 pad0[0x90]; u16 kind; u8 pad92[2]; u32 hero; u8 cheer; u8 pad99[0x19F40 - 0x99]; Runner_52A8C0 runner[4]; } Game_52A8C0;
#define GAME_52A8C0 ((Game_52A8C0 *)gMatch)
#define G_52A8C0(off) (*(u32 *)((u8 *)gMatch + 0x20000 - (off)))
#pragma cplusplus on
extern "C" f64 atan2(f64, f64);
static inline f32 angleOf_52A8C0(f32 y, f32 x) { return atan2(y, x); }
static inline void setPoint_52A8C0(V4_52A8C0 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
}
extern "C" {
void *MatchLoad_Get(void);
s32 MatchLoad_GetCrew(void *);
void FieldScene_Build(void *);
void FieldScene_CreateNodes(void *, s32);
void Stadium_SetHighView(void *, s32);
void Stadium_SetCrowdLevel(void *, s32);
void Ballpark_SetFieldView(void *, s32);
void Stadium_ShowOutside(void *);
void ModelSet_Init(void *, void *, s32);
void RecordedCamera_Load(void *, s32, u32);
void RecordedCamera_Start(void *, s32);
void *FieldScene_GetSpot(s32);
void *Ballpark_GetFieldingDugout(void *);
void *Ballpark_GetBattingDugout(void *);
void Vec_Subtract(void *, void *, void *);
void Vec_Scale(void *, void *, f32);
void Vec_Add(void *, void *, void *);
f32 Angle_Wrap(f32);
void BenchPlayers_Build(void *, u32, void *, s32, s32);
void BenchPlayers_SetSide(void *, s32);
void *SceneMan_Create(void *);
void SceneMan_CreateModel(void *, void *, s32);
void SceneMan_Dress(void *, s32, u32, u32);
s32 SceneMan_SetupMember(void *, s32, s32, s32);
void SceneMan_SetVisible(void *, s32);
void SceneMan_SetPosition(void *, void *, s32);
void SceneMan_StartMotion(void *, s32, s32, f32);
void SceneMan_StartClip(void *, s32, u32, s32);
void Model_SetSide(void *, s32);
void SceneMan_FacePlace(void *, void *);
void *RecordMessage_New(void *);
void RecordMessage_Write(void *);
void CommentaryTask_CallRecord(s32);
s32 CommentaryTask_Get(void);
}
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
extern "C" void RecordScene_Build(S_52A8C0 *self) {
    s32 a;
    u32 b;
    s32 k;
    s32 i;
    V4_52A8C0 pos;
    V4_52A8C0 e0;
    V4_52A8C0 f;
    V4_52A8C0 e;
    V4_52A8C0 v1;
    V4_52A8C0 v2;
    V4_52A8C0 v3;
    V4_52A8C0 v4;
    V4_52A8C0 m70;
    V4_52A8C0 m60[1];
    V4_52A8C0 d;
    V4_52A8C0 c;
    V4_52A8C0 vb;
    V4_52A8C0 va;
    V2_52A8C0 tmp;
    f32 ang;

    a = MatchLoad_GetCrew(MatchLoad_Get());
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 1);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    self->st = 0;
    b = G_52A8C0(0x6110);
    switch (GAME_52A8C0->kind) {
    case 7:
    case 11:
    case 19:
    case 27:
    case 35:
        self->st = 5;
        b = G_52A8C0(0x610c);
        break;
    case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 33: case 34: break;
    }
    if (self->st == 0) {
        u32 base;
        for (base = 1; base < 4; base++) {
            Runner_52A8C0 *q = &GAME_52A8C0->runner[base];
            if (q->id == GAME_52A8C0->hero) {
                self->st = base;
                break;
            }
        }
        if (self->st == 0) self->st = 4;
    }
    ModelSet_Init(self->x70, self->x48, 0);
    RecordedCamera_Load(self->x1a10, 0xbfc, 0x40009ca4);
    RecordedCamera_Start(self->x1a10, 0);
    ang = 0.0f;
    switch (self->st) {
    case 1: {
        f32 *p = (f32 *)FieldScene_GetSpot(0x10);
        pos.x = p[0];
        pos.y = p[1];
        k = 0x10;
        break;
    }
    case 2: {
        f32 *p = (f32 *)FieldScene_GetSpot(0x11);
        pos.x = p[0];
        pos.y = p[1];
        k = 0x11;
        break;
    }
    case 3: {
        f32 *p = (f32 *)FieldScene_GetSpot(0x12);
        pos.x = p[0];
        pos.y = p[1];
        k = 0x12;
        break;
    }
    case 5: {
        f32 *p = (f32 *)FieldScene_GetSpot(0);
        pos.x = p[0];
        pos.y = p[1];
        k = 0;
        break;
    }
    case 4: {
        f32 *q;
        V4_52A8C0 *r;
        tmp = *(V2_52A8C0 *)Ballpark_GetFieldingDugout(gStadium);
        {
            f32 y = 0.0f;
            f32 z = tmp.y;
            f32 x = tmp.x;
            setPoint_52A8C0(&va, x, y, z);
        }
        q = (f32 *)Ballpark_GetBattingDugout(gStadium);
        tmp.x = q[0];
        tmp.y = q[1];
        setPoint_52A8C0(&vb, 10.26739f * tmp.x, 0.0f, tmp.y * 10.26739f);
        Vec_Subtract(m60, &va, &vb);
        r = ((V4_52A8C0 *(*)(void *))Vec_NormalizeSelf)(m60);
        c.x = r->x;
        c.y = r->y;
        c.z = r->z;
        c.w = r->w;
        Vec_Scale(&m70, &c, 80.0f);
        Vec_Add(&d, &vb, &m70);
        pos.x = d.x;
        pos.y = d.z;
        ang = angleOf_52A8C0(c.x, c.z);
        ang += 3.1415927f;
        ang = Angle_Wrap(ang);
        k = 0xf;
        BenchPlayers_Build(self->x1ae0, G_52A8C0(0x610c), self->x70, 1, 7);
        if (pos.x < 0.0f) BenchPlayers_SetSide(self->x1ae0, 1);
        else BenchPlayers_SetSide(self->x1ae0, 0);
        break;
    }
    }
    f32 facing = -ang;
    setPoint_52A8C0(&e, pos.x, 0.0f, pos.y);
    i = 1;
    f = e;
    self->x1a60.x = f.x;
    self->x1a60.y = f.y;
    self->x1a60.z = f.z;
    self->x1a60.w = f.w;
    self->x1a84 = facing;
    if (self->st == 5) i = 2;
    {
        s32 n;
        for (n = 0; n < 0x13; n++) {
            void *p = Memory_New(0x70);
            if (p != 0) p = SceneMan_Create(p);
            self->o[n] = (O_52A8C0 *)p;
            SceneMan_CreateModel(p, self->x70, 1);
            if (n == k) {
                SceneMan_Dress(self->o[n], i, b, GAME_52A8C0->hero);
                setPoint_52A8C0(&v1, pos.x, 0.0f, pos.y);
                SceneMan_SetPosition(self->o[n], &v1, 1);
                setPoint_52A8C0(&v2, 0.0f, ang, 0.0f);
                Model_SetRotation(self->o[n]->x18, &v2);
                SceneMan_StartClip(self->o[n], 0xbfc, 0x40000024, 0);
                if (self->st != 5 && GAME_52A8C0->cheer != 0) Model_SetSide(self->o[n]->x18, 1);
            } else {
                if (SceneMan_SetupMember(self->o[n], n, a, 0) == 0) SceneMan_SetVisible(self->o[n], 0);
                e0 = *(V4_52A8C0 *)FieldScene_GetSpot(n);
                setPoint_52A8C0(&v3, e0.x, 0.0f, e0.y);
                SceneMan_SetPosition(self->o[n], &v3, 1);
                SceneMan_StartMotion(self->o[n], 0x13, 0, 1.0f);
                setPoint_52A8C0(&v4, 0.0f, 0.0f, 0.0f);
                SceneMan_FacePlace(self->o[n], &v4);
            }
        }
    }
    self->x1adc = RecordMessage_New(self->x50);
    RecordMessage_Write(self->x1adc);
    Sound_PlayEffect(Engine_GetSound(), 0x20b9);
    if (CommentaryTask_Get()) CommentaryTask_CallRecord(CommentaryTask_Get());
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma function_align reset

extern void FieldScene_Update(void);
extern s32 RecordedCamera_Advance(void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void *Scene_GetCamera(void *, s32);
extern void RecordedCamera_Apply(void *, void *);
extern void Camera_SaveProjection(void *);
extern void SceneMan_Update(void *);
void RecordScene_Update(u8 *arg0) {
    s32 i;
    void *p;
    if (*(s32 *)(arg0 + 0x38) == 5) {
        FieldScene_Update();
        if (RecordedCamera_Advance(arg0 + 0x1A10) == 0) {
            Fade_CoverWith(10, 0, 0, 0);
            *(s32 *)(arg0 + 0x38) = 6;
        } else {
            RecordedCamera_Apply(arg0 + 0x1A10, Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
            p = gStadium;
            CameraDirector_UseCamera(p, Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
            Camera_SaveProjection(Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
            for (i = 0; i < 19; i++) {
                SceneMan_Update(*(void **)(arg0 + 0x1A90));
                arg0 += 4;
            }
        }
    }
}

u8 *RecordScene_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        BenchPlayers_Destroy(arg0 + 0x1AE0, -1);
        RecordedCamera_Destroy(arg0 + 0x1A10, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_52B06C(void) {
    void *heap = gRootTask;
    void *p = Memory_New(0x1840);
    if (p != 0) {
        p = fn_800222A0(p);
    }
    if (p != 0) {
        Task_Start(p, heap, -1);
    }
    fn_1_A3CB4();
}

void _prolog(void) {
    void (**f)(void) = _ctors;
    void *heap;
    void *p;
    while (*f) {
        (*f)();
        f++;
    }
    heap = gRootTask;
    p = Memory_New(0x1840);
    if (p != 0) {
        p = fn_800222A0(p);
    }
    if (p != 0) {
        Task_Start(p, heap, -1);
    }
    fn_1_A3CB4();
}

void _epilog(void) {
    void (**f)(void) = _dtors;
    while (*f) {
        (*f)();
        f++;
    }
}

void _unresolved(void) {
}

extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_WaitFiles(void);
extern void FieldScene_UpdateLeave(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_145524[15] = {
    0, 0, (void *)RecordScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState, (void *)RecordScene_Release,
    (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)RecordScene_Build, (void *)RecordScene_RequestFiles,
    (void *)FieldScene_WaitFiles, (void *)RecordScene_Update, (void *)FieldScene_UpdateLeave
};
