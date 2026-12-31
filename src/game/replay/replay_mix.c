/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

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

#pragma cplusplus on
class fn_1_533590_Cls {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(u8 v);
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
typedef struct { s32 a, b, c; } Tri53FAD0;
typedef struct { s32 *ptr; s32 w4; s32 w8; u8 bC; } Entry53FD44;
#pragma force_active on
static u32 lbl_1_data_145D30[0xA0 / 4] = { 1 };
static Entry53FD44 s_tblA0_53FD44[0x21] = { { (s32 *)1, 0, 0, 0 } };
static Entry53FD44 s_tbl2B0_53FD44[4][6] = { { { (s32 *)1, 0, 0, 0 } } };
static Entry53FD44 s_tbl430_53FD44[9] = { { (s32 *)1, 0, 0, 0 } };
static u32 s_pad4C0_53FD44 = 1;
static Tri53FAD0 s_pmf4C4_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4D0_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4DC_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4E8_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4F4_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf500_53FD44 = { 1, 0, 0 };
#pragma force_active reset
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
#pragma pack(push, 2)
#pragma pack(pop)
extern s32 FieldModel_GetMotion(void *, s32, s32);
extern f32 Anim_GetFrame(void *, s32, s32);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
struct V5355C8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual s32 vf38();
};
#pragma cplusplus reset
extern void Model_SetRotation(void *, void *);
extern void Model_SetPosition(void *, void *);
extern s32 Ballpark_RestoreForReplay(void *, void *);
extern void *gStadium;
extern s32 PlateModel_GetMotion(void *, s32, s32);
extern u8 Model_GetExpression(void *);
extern void FieldModel_StartMotion(void *, s32, s32, s32);
extern void Anim_SetFrame(f32, void *, s32, s32);

typedef struct { u8 pad[0x29]; u8 cnt; } Ent532;
extern Ent532 *gMatch;
extern void *Ballpark_GetStadium(void);
#pragma cplusplus on
class VObj537B3C {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual s32 v90();
};
#pragma cplusplus reset
extern u8 **lbl_1_bss_12068;
extern u8 Ballpark_GetCrowdMood(void *);
void *memset(void *, int, unsigned long);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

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

extern void *memset(void *, int, unsigned long);

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Node3D_SetPosition(void *, void *);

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void Camera_SetFov(void *, f32);

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth(1000)

#pragma cplusplus on

extern "C" {
}

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *memcpy(void *, const void *, unsigned long);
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

extern f32 *Camera_GetEye(void *);
extern f32 *Camera_GetTarget(void *);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline s16 P53(f32 v, f32 s) { return v * s; }

extern "C" f32 *Camera_GetEye(void *);
extern "C" f32 *Camera_GetTarget(void *);
/* Keeps where the camera is in a frame of the recording. */
extern "C" void Replay_StoreCamera(s16 *arg0, u8 *arg1) {
    f32 *v = Camera_GetEye(arg1);
    arg0[0] = P53(v[0], 10.0f);
    arg0[1] = P53(v[1], 10.0f);
    arg0[2] = P53(v[2], 10.0f);
    v = Camera_GetTarget(arg1);
    arg0[3] = P53(v[0], 10.0f);
    arg0[4] = P53(v[1], 10.0f);
    arg0[5] = P53(v[2], 10.0f);
    arg0[6] = P53(1000.0f, *(f32 *)(arg1 + 0x1D8));
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V3_533264 { f32 x, y, z; };
struct Obj_533264 { u8 pad[0x40]; V3_533264 a; u8 pad2[0x14]; V3_533264 b; };
/* Puts the camera where the recording says. */
extern "C" void Replay_RestoreCamera(const s16 *__restrict in, Obj_533264 *__restrict obj) {
    obj->a.x = in[0] / 10.0f;
    obj->a.y = in[1] / 10.0f;
    obj->a.z = in[2] / 10.0f;
    obj->b.x = in[3] / 10.0f;
    obj->b.y = in[4] / 10.0f;
    obj->b.z = in[5] / 10.0f;
    f32 s = *(const u16 *)&in[6] / 1000.0f;
    Camera_SetFov(obj, s);
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct PoseL_533378 { s16 v[6]; u16 s; };
static inline f32 Lerp_533378(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline u16 LerpU_533378(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* Works out where the camera is between two frames of the recording. */
extern "C" void Replay_MixCamera(PoseL_533378 *__restrict out, const PoseL_533378 *__restrict a, const PoseL_533378 *__restrict b, f32 t) {
    f32 x;
    f32 y;
    f32 r;
    s32 i;
    for (i = 0; i < 6; i++) {
        y = b->v[i];
        x = a->v[i];
        r = Lerp_533378(x, y, t);
        out->v[i] = r;
    }
    out->s = LerpU_533378(a->s, b->s, t);
}
#pragma pop
#pragma fp_contract reset
#pragma pop

/* Keeps whether an object can be seen in a frame of the recording. */
void Replay_StoreShown(u8 *arg0, u8 *arg1) {
    *arg0 = (arg1[0x24] >> 6) & 1;
}

#pragma cplusplus on
/* Shows or hides an object as the recording says. */
extern "C" void Replay_RestoreShown(u8 *arg0, fn_1_533590_Cls *arg1) {
    arg1->vf10(*arg0);
}
#pragma cplusplus reset
static inline f32 fn_1_533A20_Lerp(f32 a, f32 b, f32 t) {
    f32 d = b - a;
    f32 m = t * d;
    return a + m;
}
/* Decides whether an object is seen between two frames of the recording. */
void Replay_MixShown(u8 *arg0, u8 *arg1, u8 *arg2, f32 arg3) {
    if (arg3 < 0.5f) {
        *arg0 = *arg1;
    } else {
        *arg0 = *arg2;
    }
}

static void Vec4Init(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Keeps the motion of a base umpire after the hit. */
void Replay_StoreUmpireMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = FieldModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
}

/* Gives a base umpire the motion the recording has after the hit. */
void Replay_RestoreUmpireMotion(u16 *__restrict arg0, u8 *arg1) {
    u16 v = arg0[0];
    if (v != 0xFFFF) {
        if (v != FieldModel_GetMotion(arg1, 0, 2)) {
            FieldModel_StartMotion(arg1, v, 0, 2);
        }
        Anim_SetFrame(arg0[1] / 100.0f, arg1 + 0x250, 0, 2);
    }
}

/* Keeps the motion and the expression of the pitcher. */
void Replay_StorePitcherMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = PlateModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    *(u8 *)(arg0 + 2) = Model_GetExpression(arg1);
}

/* Keeps the motion and the expression of the umpire behind the plate. */
void Replay_StorePlateUmpireMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = PlateModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    *(u8 *)(arg0 + 2) = Model_GetExpression(arg1);
}

extern s32 PlateMotion_GetNumber(u16);
extern s32 PitchingForm_GetMotion(void *, u16);
extern s32 PitchingForm_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, u16, s32, s32);
extern void Model_SetExpression(void *, u8);
/* Gives the pitcher the motion and the expression of the recording. */
void Replay_RestorePitcherMotion(u16 *__restrict arg0, u8 *arg1, void *arg2)
{
    u16 id = arg0[0];
    s32 v;
    if (id != 0xFFFF) {
        if (id != (u16)PlateModel_GetMotion(arg1, 0, 2)) {
            s32 a = PitchingForm_GetMotion(arg2, PlateMotion_GetNumber(id));
            Anim_StartMotion(arg1 + 0x250, PitchingForm_GetFile(arg2), a, 0, 2);
            v = PlateMotion_GetNumber(arg0[0]);
            PlateModel_NoteMotion(arg1, 1, (u16)v, 0, 2);
        }
        Anim_SetFrame((f32)arg0[1] / 100.0f, arg1 + 0x250, 0, 2);
    }
    Model_SetExpression(arg1, ((u8 *)arg0)[4]);
}

extern s32 UmpireMotions_GetMotion(void *, u16);
extern s32 UmpireMotions_GetFile(void *);
/* Gives the umpire behind the plate the motion and the expression of the recording. */
void Replay_RestorePlateUmpireMotion(u16 *__restrict arg0, u8 *arg1, void *arg2)
{
    u16 id = arg0[0];
    s32 v;
    if (id != 0xFFFF) {
        if (id != (u16)PlateModel_GetMotion(arg1, 0, 2)) {
            s32 a = UmpireMotions_GetMotion(arg2, PlateMotion_GetNumber(id));
            Anim_StartMotion(arg1 + 0x250, UmpireMotions_GetFile(arg2), a, 0, 2);
            v = PlateMotion_GetNumber(arg0[0]);
            PlateModel_NoteMotion(arg1, 1, (u16)v, 0, 2);
        }
        Anim_SetFrame((f32)arg0[1] / 100.0f, arg1 + 0x250, 0, 2);
    }
    Model_SetExpression(arg1, ((u8 *)arg0)[4]);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct Anim_533A20 { u16 id; u16 frame; u8 b; };
static inline u16 LerpU533A20(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the motion of the pitcher or the umpire between two frames of the recording. */
extern "C" void Replay_MixPlateMotion(Anim_533A20 *__restrict out, const Anim_533A20 *__restrict a, const Anim_533A20 *__restrict b, f32 t) {
    if (t < 0.5f) out->id = a->id; else out->id = b->id;
    if (a->id == b->id) out->frame = LerpU533A20(a->frame, b->frame, t);
    else if (t < 0.5f) out->frame = a->frame; else out->frame = b->frame;
    if (t < 0.5f) out->b = a->b; else out->b = b->b;
}
#pragma fp_contract reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_533B0C {
    f32 x, y, z, w;
    inline Vec4_533B0C() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_533B0C &operator=(const Vec4_533B0C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack533B0C(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
extern "C" f32 *Anim_GetHeadTurn(void *);
extern "C" u8 Model_GetExpression(void *);
/* Keeps the place, the expression and the look of the batter. */
extern "C" void Replay_StoreBatterPlace(s16 *arg0, u8 *arg1) {
    Vec4_533B0C a;
    a = *(const Vec4_533B0C *)Model_GetPosition(arg1);
    Pack533B0C(&arg0[0], a.x, 10.0f);
    Pack533B0C(&arg0[1], a.y, 10.0f);
    Pack533B0C(&arg0[2], a.z, 10.0f);
    *(u8 *)&arg0[3] = Model_GetExpression(arg1);
    arg0[4] = 100.0f * Anim_GetHeadTurn(arg1 + 0x250)[1];
    arg0[5] = 100.0f * Anim_GetHeadTurn(arg1 + 0x250)[2];
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_533C34 {
    f32 x, y, z, w;
    inline Vec4_533C34() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_533C34(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_533C34(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetExpression(void *, u8);
#pragma ppc_iro_level 0
/* Puts the batter where the recording says, with his expression and his look. */
extern "C" void Replay_RestoreBatterPlace(const s16 *in, u8 *obj) {
    Vec4_533C34 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Model_SetExpression(obj, *(const u8 *)&in[3]);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_533C34(0.0f, Unpack100_533C34(in[4]), Unpack100_533C34(in[5])));
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_533D6C { s16 x, y, z; };
struct Pose_533D6C { S3_533D6C pos; u8 b; s16 u, v; };
static inline f32 Lerp533D6C(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline s16 LerpS533D6C(s16 a, s16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the place and the look of the batter between two frames of the recording. */
extern "C" void Replay_MixBatterPlace(Pose_533D6C *__restrict out, const Pose_533D6C *__restrict a, const Pose_533D6C *__restrict b, f32 t) {
    out->pos.x = Lerp533D6C(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp533D6C(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp533D6C(a->pos.z, b->pos.z, t);
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
    out->u = LerpS533D6C(a->u, b->u, t);
    out->v = LerpS533D6C(a->v, b->v, t);
}
#pragma fp_contract reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_533F24 {
    f32 x, y, z, w;
    inline Vec4_533F24() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_533F24 &operator=(const Vec4_533F24 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Obj_533F24 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual u8 vf38();
};
static inline void Pack533F24(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
extern "C" void *Model_GetRotation(void *);
extern "C" f32 Anim_GetFrame(void *, s32, s32);
/* Keeps the place, the turn and the motion of a man of the field before the hit. */
extern "C" void Replay_StoreMan(s16 *out, Obj_533F24 *obj) {
    Vec4_533F24 a;
    a = *(const Vec4_533F24 *)Model_GetPosition(obj);
    Pack533F24(&out[0], a.x, 10.0f);
    Pack533F24(&out[1], a.y, 10.0f);
    Pack533F24(&out[2], a.z, 10.0f);
    Vec4_533F24 b;
    b = *(const Vec4_533F24 *)Model_GetRotation(obj);
    Pack533F24(&out[3], b.x, 1000.0f);
    Pack533F24(&out[4], b.y, 1000.0f);
    Pack533F24(&out[5], b.z, 1000.0f);
    out[6] = FieldModel_GetMotion(obj, 0, 2);
    out[7] = 100.0f * Anim_GetFrame((u8 *)obj + 0x250, 0, 2);
    *(u8 *)&out[8] = obj->vf38();
}
#pragma pop

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_5340CC {
    f32 x, y, z, w;
    inline Vec4_5340CC() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Anim_5340CC { u16 id, frame; };
static inline void Set_5340CC(u8 *obj, const Anim_5340CC *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a fielder where the recording says before the hit, with his motion. */
extern "C" void Replay_RestoreFielder(const s16 *in, u8 *obj) {
    Vec4_5340CC a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_5340CC b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Set_5340CC(obj, (const Anim_5340CC *)&in[6], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_53428C {
    f32 x, y, z, w;
    inline Vec4_53428C() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Anim_53428C { u16 id, frame; };
static inline void Set_53428C(u8 *obj, const Anim_53428C *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a runner where the recording says before the hit, with his motion. */
extern "C" void Replay_RestoreRunner(const s16 *in, u8 *obj) {
    Vec4_53428C a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_53428C b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Set_53428C(obj, (const Anim_53428C *)&in[6], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_53444C {
    f32 x, y, z, w;
    inline Vec4_53444C() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Anim_53444C { u16 id, frame; };
static inline void Set_53444C(u8 *obj, const Anim_53444C *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a base umpire where the recording says before the hit, with his motion. */
extern "C" void Replay_RestoreBaseUmpire(const s16 *in, u8 *obj) {
    Vec4_53444C a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_53444C b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Set_53444C(obj, (const Anim_53444C *)&in[6], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_53460C { s16 x, y, z; };
struct Pose_53460C { S3_53460C pos, rot; u16 id, frame; u8 b; };
static inline f32 Lerp_53460C(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline u16 LerpU_53460C(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the place, the turn and the motion of a man between two frames of the recording. */
extern "C" void Replay_MixMan(Pose_53460C *__restrict out, const Pose_53460C *__restrict a, const Pose_53460C *__restrict b, f32 t) {
    out->pos.x = Lerp_53460C(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp_53460C(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp_53460C(a->pos.z, b->pos.z, t);
    out->rot.x = Lerp_53460C(a->rot.x, b->rot.x, t);
    out->rot.y = Lerp_53460C(a->rot.y, b->rot.y, t);
    out->rot.z = Lerp_53460C(a->rot.z, b->rot.z, t);
    if (a->rot.x * b->rot.x < 0) {
        out->rot.x = t < 0.5f ? a->rot.x : b->rot.x;
    }
    if (a->rot.y * b->rot.y < 0) {
        out->rot.y = t < 0.5f ? a->rot.y : b->rot.y;
    }
    if (a->rot.z * b->rot.z < 0) {
        out->rot.z = t < 0.5f ? a->rot.z : b->rot.z;
    }
    if (t < 0.5f) {
        out->id = a->id;
    } else {
        out->id = b->id;
    }
    if (a->id == b->id) {
        out->frame = LerpU_53460C(a->frame, b->frame, t);
    } else if (t < 0.5f) {
        out->frame = a->frame;
    } else {
        out->frame = b->frame;
    }
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop

extern void *Model_GetPosition(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534910 {
    f32 x, y, z, w;
    inline Vec4_534910() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534910 &operator=(const Vec4_534910 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack_534910(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
/* Keeps where the catcher is. */
extern "C" void Replay_StoreCatcherPlace(s16 *out, void *obj) {
    Vec4_534910 a;
    a = *(const Vec4_534910 *)Model_GetPosition(obj);
    Pack_534910(&out[0], a.x, 10.0f);
    Pack_534910(&out[1], a.y, 10.0f);
    Pack_534910(&out[2], a.z, 10.0f);
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* Puts the catcher where the recording says. */
extern "C" void Replay_RestoreCatcherPlace(const s16 *__restrict in, void *dst) {
    Vec4A16 v;
    v.x = in[0] / 10.0f;
    v.y = in[1] / 10.0f;
    v.z = in[2] / 10.0f;
    Model_SetPosition(dst, &v);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
static inline f32 Lerp534A8C(f32 a, f32 b, f32 t) { return a + t * (b - a); }
/* Works out where the catcher is between two frames of the recording. */
extern "C" void Replay_MixCatcherPlace(s16 *__restrict out, const s16 *__restrict a, const s16 *__restrict b, f32 t) {
    out[0] = Lerp534A8C(a[0], b[0], t);
    out[1] = Lerp534A8C(a[1], b[1], t);
    out[2] = Lerp534A8C(a[2], b[2], t);
}
#pragma fp_contract reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534B78 {
    f32 x, y, z, w;
    inline Vec4_534B78() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534B78 &operator=(const Vec4_534B78 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Obj_534B78 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual u8 vf38();
};
static inline void Pack534B78(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
extern "C" f32 *Anim_GetHeadTurn(void *);
/* Keeps the place, the turn and the look of a man of the field after the hit. */
extern "C" void Replay_StoreHitMan(s16 *out, u8 *obj) {
    Vec4_534B78 a;
    a = *(const Vec4_534B78 *)Model_GetPosition(obj);
    Pack534B78(&out[0], a.x, 10.0f);
    Pack534B78(&out[1], a.y, 10.0f);
    Pack534B78(&out[2], a.z, 10.0f);
    Vec4_534B78 b;
    b = *(const Vec4_534B78 *)Model_GetRotation(obj);
    Pack534B78(&out[3], b.x, 1000.0f);
    Pack534B78(&out[4], b.y, 1000.0f);
    Pack534B78(&out[5], b.z, 1000.0f);
    out[6] = 100.0f * Anim_GetHeadTurn(obj + 0x250)[1];
    out[7] = 100.0f * Anim_GetHeadTurn(obj + 0x250)[2];
    *(u8 *)&out[8] = ((Obj_534B78 *)obj)->vf38();
}
#pragma pop

extern void Model_SetRotation(void *, void *);
extern void Anim_SetHeadTurn(void *, void *);
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534D2C {
    f32 x, y, z, w;
    inline Vec4_534D2C() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534D2C(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_534D2C(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a fielder where the recording says after the hit. */
extern "C" void Replay_RestoreHitFielder(const s16 *in, u8 *obj) {
    Vec4_534D2C a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_534D2C b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_534D2C(0.0f, Unpack100_534D2C(in[6]), Unpack100_534D2C(in[7])));
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_534EE0 {
    f32 x, y, z, w;
    inline Vec4_534EE0() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_534EE0(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_534EE0(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a runner where the recording says after the hit. */
extern "C" void Replay_RestoreHitRunner(const s16 *in, u8 *obj) {
    Vec4_534EE0 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_534EE0 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_534EE0(0.0f, Unpack100_534EE0(in[6]), Unpack100_534EE0(in[7])));
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_535094 {
    f32 x, y, z, w;
    inline Vec4_535094() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_535094(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_535094(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
#pragma ppc_iro_level 0
/* Puts a base umpire where the recording says after the hit. */
extern "C" void Replay_RestoreHitUmpire(const s16 *in, u8 *obj) {
    Vec4_535094 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_535094 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
    Anim_SetHeadTurn(obj + 0x250, &Vec4_535094(0.0f, Unpack100_535094(in[6]), Unpack100_535094(in[7])));
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[8]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_535248 { s16 x, y, z; };
struct Pose_535248 { S3_535248 pos, rot; s16 u, v; u8 b; };
static inline f32 Lerp_535248(f32 a, f32 b, f32 t) { return a + t * (b - a); }
static inline s16 LerpS_535248(s16 a, s16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the place and the look of a man after the hit between two frames of the recording. */
extern "C" void Replay_MixHitMan(Pose_535248 *__restrict out, const Pose_535248 *__restrict a, const Pose_535248 *__restrict b, f32 t) {
    out->pos.x = Lerp_535248(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp_535248(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp_535248(a->pos.z, b->pos.z, t);
    out->rot.x = Lerp_535248(a->rot.x, b->rot.x, t);
    out->rot.y = Lerp_535248(a->rot.y, b->rot.y, t);
    out->rot.z = Lerp_535248(a->rot.z, b->rot.z, t);
    if (a->rot.x * b->rot.x < 0) {
        out->rot.x = t < 0.5f ? a->rot.x : b->rot.x;
    }
    if (a->rot.y * b->rot.y < 0) {
        out->rot.y = t < 0.5f ? a->rot.y : b->rot.y;
    }
    if (a->rot.z * b->rot.z < 0) {
        out->rot.z = t < 0.5f ? a->rot.z : b->rot.z;
    }
    out->u = LerpS_535248(a->u, b->u, t);
    out->v = LerpS_535248(a->v, b->v, t);
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop

/* Reads from the recording where a man is, for the camera to follow him. */
void Replay_GetManPlace(const s16 *__restrict in, f32 *__restrict out) {
    out[0] = in[0] / 10.0f;
    out[1] = in[1] / 10.0f;
    out[2] = in[2] / 10.0f;
}

extern f32 *Anim_GetHeadTurn(void *);
/* Keeps the look and the motion of the men who do not leave their place: the next batter and the coaches. */
void Replay_StoreStandingMan(s16 *arg0, struct V5355C8 *arg1) {
    u8 *p = (u8 *)arg1 + 0x250;
    arg0[0] = 100.0f * Anim_GetHeadTurn(p)[1];
    arg0[1] = 100.0f * Anim_GetHeadTurn(p)[2];
    arg0[2] = FieldModel_GetMotion(arg1, 0, 2);
    arg0[3] = 100.0f * Anim_GetFrame(p, 0, 2);
    *(u8 *)&arg0[4] = arg1->vf38();
}
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_5356B0 {
    f32 x, y, z, w;
    inline Vec4_5356B0() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_5356B0(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_5356B0(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
struct Anim_5356B0 { u16 id, frame; };
static inline void Set_5356B0(u8 *obj, const Anim_5356B0 *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
#pragma ppc_iro_level 0
/* Gives a base coach the look and the motion of the recording. */
extern "C" void Replay_RestoreCoach(const s16 *in, u8 *obj) {
    Anim_SetHeadTurn(obj + 0x250, &Vec4_5356B0(0.0f, Unpack100_5356B0(in[0]), Unpack100_5356B0(in[1])));
    Set_5356B0(obj, (const Anim_5356B0 *)&in[2], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[4]);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_5357F4 {
    f32 x, y, z, w;
    inline Vec4_5357F4() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_5357F4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
} __attribute__((aligned(16)));
static inline f32 Unpack100_5357F4(s16 v) { return v / 100.0f; }
extern "C" void Anim_SetHeadTurn(void *, void *);
struct Anim_5357F4 { u16 id, frame; };
static inline void Set_5357F4(u8 *obj, const Anim_5357F4 *p, s32 a, s32 b) {
    if (p->id == 0xFFFF) {
        (void)obj;
    } else {
        if (p->id != FieldModel_GetMotion(obj, a, b)) {
            FieldModel_StartMotion(obj, p->id, a, b);
        }
        Anim_SetFrame(p->frame / 100.0f, obj + 0x250, a, b);
    }
}
extern "C" void Model_GetBoneTransform(void *, void *, s32);
extern "C" void FieldBat_SetTransform(void *, void *);
#pragma ppc_iro_level 0
/* Gives the next batter the look and the motion of the recording, with the bat in his hand. */
extern "C" void Replay_RestoreOnDeckBatter(const s16 *in, u8 *obj, void *dst) {
    Anim_SetHeadTurn(obj + 0x250, &Vec4_5357F4(0.0f, Unpack100_5357F4(in[0]), Unpack100_5357F4(in[1])));
    Set_5357F4(obj, (const Anim_5357F4 *)&in[2], 0, 2);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[4]);
    f32 mtx[12];
    Model_GetBoneTransform(mtx, obj, 0x12);
    FieldBat_SetTransform(dst, mtx);
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct Pose_535960 { s16 u, v; u16 id, frame; u8 b; };
static inline s16 LerpS_535960(s16 a, s16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
static inline u16 LerpU_535960(u16 a, u16 b, f32 t) { return a + t * ((f32)b - (f32)a); }
/* Works out the look and the motion of a man who stays in his place between two frames of the recording. */
extern "C" void Replay_MixStandingMan(Pose_535960 *__restrict out, const Pose_535960 *__restrict a, const Pose_535960 *__restrict b, f32 t) {
    out->u = LerpS_535960(a->u, b->u, t);
    out->v = LerpS_535960(a->v, b->v, t);
    if (t < 0.5f) {
        out->id = a->id;
    } else {
        out->id = b->id;
    }
    if (a->id == b->id) {
        out->frame = LerpU_535960(a->frame, b->frame, t);
    } else if (t < 0.5f) {
        out->frame = a->frame;
    } else {
        out->frame = b->frame;
    }
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop

extern f32 *Node3D_GetPosition(void *);
extern f32 *Node3D_GetRotation(void *);
extern void *fn_1_16CB4C(void *);
extern s32 FieldBat_GetShape(void *);
extern s32 FieldBat_GetType(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pack_535AF0(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" f32 *Node3D_GetRotation(void *);
/* Keeps the place, the turn and whether an object is seen, such as the ball. */
extern "C" void Replay_StoreObject(s16 *out, u8 *obj) {
    if (obj != 0) {
        f32 *v = Node3D_GetPosition(obj);
        Pack_535AF0(&out[0], v[0], 10.0f);
        Pack_535AF0(&out[1], v[1], 10.0f);
        Pack_535AF0(&out[2], v[2], 10.0f);
        v = Node3D_GetRotation(obj);
        Pack_535AF0(&out[3], v[0], 1000.0f);
        Pack_535AF0(&out[4], v[1], 1000.0f);
        Pack_535AF0(&out[5], v[2], 1000.0f);
        *(u8 *)&out[6] = (obj[0x24] >> 6) & 1;
    }
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_535BE8 {
    f32 x, y, z, w;
    inline Vec4_535BE8() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" void Node3D_SetRotation(void *, void *);
/* Puts an object such as the ball where the recording says. */
extern "C" void Replay_RestoreObject(const s16 *in, u8 *obj) {
    Vec4_535BE8 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Node3D_SetPosition(obj, &a);
    Vec4_535BE8 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Node3D_SetRotation(obj, &b);
    ((fn_1_533590_Cls *)obj)->vf10(*(const u8 *)&in[6]);
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct S3_535D40 { s16 x, y, z; };
struct Pose_535D40 { S3_535D40 pos, rot; u8 b; };
static inline f32 Lerp_535D40(f32 a, f32 b, f32 t) { return a + t * (b - a); }
/* Works out where an object is between two frames of the recording. */
extern "C" void Replay_MixObject(Pose_535D40 *__restrict out, const Pose_535D40 *__restrict a, const Pose_535D40 *__restrict b, f32 t) {
    out->pos.x = Lerp_535D40(a->pos.x, b->pos.x, t);
    out->pos.y = Lerp_535D40(a->pos.y, b->pos.y, t);
    out->pos.z = Lerp_535D40(a->pos.z, b->pos.z, t);
    out->rot.x = Lerp_535D40(a->rot.x, b->rot.x, t);
    out->rot.y = Lerp_535D40(a->rot.y, b->rot.y, t);
    out->rot.z = Lerp_535D40(a->rot.z, b->rot.z, t);
    if (a->rot.x * b->rot.x < 0) {
        out->rot.x = t < 0.5f ? a->rot.x : b->rot.x;
    }
    if (a->rot.y * b->rot.y < 0) {
        out->rot.y = t < 0.5f ? a->rot.y : b->rot.y;
    }
    if (a->rot.z * b->rot.z < 0) {
        out->rot.z = t < 0.5f ? a->rot.z : b->rot.z;
    }
    if (t < 0.5f) {
        out->b = a->b;
    } else {
        out->b = b->b;
    }
}
#pragma fp_contract reset
#pragma pop

/* Reads from the recording where the ball is, for the camera to follow it. */
void Replay_GetObjectPlace(const s16 *__restrict in, f32 *__restrict out) {
    out[0] = in[0] / 10.0f;
    out[1] = in[1] / 10.0f;
    out[2] = in[2] / 10.0f;
}
#pragma push
#pragma cplusplus on
struct KeyA_536018 {
    PoseL_533378 head;
    Anim_533A20 anim;
    Pose_533D6C body;
    Pose_53460C players[8];
    Pose_53460C others[3];
    Anim_533A20 anim2;
    s16 pos[3];
    Pose_53460C extra[4];
    Pose_535D40 bat;
    u8 flag;
    Pose_535D40 ball;
};
struct KeyB_536018 {
    PoseL_533378 head;
    Pose_535248 players[9];
    Pose_535248 others[4];
    Pose_535960 one[1];
    Pose_535960 two[2];
    Pose_535248 extra[4];
    Pose_535D40 bat;
    Pose_535D40 ball;
};

/* Works out a whole frame of the replay between two of the recorded ones, so that slow motion is smooth. */
extern "C" void Replay_MixKeys(u8 *out_, const u8 *a_, const u8 *b_, f32 t, s32 kind) {
    Replay_MixCamera((PoseL_533378 *)out_, (const PoseL_533378 *)a_, (const PoseL_533378 *)b_, t);
    switch (kind) {
    case 0: {
        KeyA_536018 *out = (KeyA_536018 *)out_;
        const KeyA_536018 *a = (const KeyA_536018 *)a_;
        const KeyA_536018 *b = (const KeyA_536018 *)b_;
        s32 i;
        Replay_MixPlateMotion(&out->anim, &a->anim, &b->anim, t);
        Replay_MixBatterPlace(&out->body, &a->body, &b->body, t);
        for (i = 0; i < 8; i++) Replay_MixMan(&out->players[i], &a->players[i], &b->players[i], t);
        for (i = 0; i < 3; i++) Replay_MixMan(&out->others[i], &a->others[i], &b->others[i], t);
        Replay_MixPlateMotion(&out->anim2, &a->anim2, &b->anim2, t);
        Replay_MixCatcherPlace(out->pos, a->pos, b->pos, t);
        for (i = 0; i < 4; i++) Replay_MixMan(&out->extra[i], &a->extra[i], &b->extra[i], t);
        Replay_MixObject(&out->bat, &a->bat, &b->bat, t);
        Replay_MixShown(&out->flag, (u8 *)&a->flag, (u8 *)&b->flag, t);
        Replay_MixObject(&out->ball, &a->ball, &b->ball, t);
        break;
    }
    case 1: {
        KeyB_536018 *out = (KeyB_536018 *)out_;
        const KeyB_536018 *a = (const KeyB_536018 *)a_;
        const KeyB_536018 *b = (const KeyB_536018 *)b_;
        s32 i;
        for (i = 0; i < 9; i++) Replay_MixHitMan(&out->players[i], &a->players[i], &b->players[i], t);
        for (i = 0; i < 4; i++) Replay_MixHitMan(&out->others[i], &a->others[i], &b->others[i], t);
        for (i = 0; i < 1; i++) Replay_MixStandingMan(&out->one[i], &a->one[i], &b->one[i], t);
        for (i = 0; i < 2; i++) Replay_MixStandingMan(&out->two[i], &a->two[i], &b->two[i], t);
        for (i = 0; i < 4; i++) Replay_MixHitMan(&out->extra[i], &a->extra[i], &b->extra[i], t);
        Replay_MixObject(&out->bat, &a->bat, &b->bat, t);
        Replay_MixObject(&out->ball, &a->ball, &b->ball, t);
        break;
    }
    }
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Model_5362E0 { u16 id0; s16 frame0; u16 id1; s16 frame1; s16 blend; s16 w[4]; u8 held; u8 pad; s16 pos[3]; s16 rot[3]; };
static inline void Pack_5362E0(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" f32 *Node3D_GetRotation(void *);
extern "C" f32 Anim_GetShare(void *);
extern "C" void *Anim_GetPoseChange(void *);
extern "C" f32 SwingReach_GetSide(void *);
extern "C" f32 SwingReach_GetHeight(void *);
extern "C" f32 SwingReach_GetFrontShare(void *);
extern "C" f32 SwingReach_GetBackShare(void *);
extern "C" s32 PlateMotion_IsOwnForm(u16);
extern "C" s32 PlateMotion_IsFromExtraFile(u16);
extern "C" void *PlateBatterModel_GetBat(void *);
extern "C" s32 BatModel_GetState(void *);
extern "C" void *BatModel_GetBrokenPiece(void *);
static inline s16 Pack100_5362E0(f32 v) { return 100.0f * v; }
#pragma ppc_iro_level 0
/* Keeps every frame the batter's motions, their mix, the reach of the swing and the broken piece of the bat. */
extern "C" void Replay_StoreBatterMotion(Model_5362E0 *out, u8 *obj) {
    void *m;
    void *p;
    f32 *v;
    out->blend = Pack100_5362E0(Anim_GetShare(obj + 0x250));
    m = Anim_GetPoseChange(obj + 0x250);
    out->w[0] = Pack100_5362E0(SwingReach_GetSide(m));
    out->w[1] = Pack100_5362E0(SwingReach_GetHeight(m));
    out->w[2] = Pack100_5362E0(SwingReach_GetFrontShare(m));
    out->w[3] = Pack100_5362E0(SwingReach_GetBackShare(m));
    out->id0 = PlateModel_GetMotion(obj, 0, 0);
    if (out->id0 == 0xFFFF) {
        (void)obj;
    } else if (PlateMotion_IsOwnForm(out->id0) != 0) {
        switch ((u16)PlateMotion_GetNumber(out->id0)) {
        case 3:
        case 4:
        case 0x11:
            out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 0));
            out->id1 = PlateModel_GetMotion(obj, 0, 1);
            out->frame1 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 1));
            break;
        default:
            out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 2));
            out->id1 = PlateModel_GetMotion(obj, 1, 2);
            if (out->id1 != 0xFFFF) {
                out->frame1 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 1, 2));
            }
            break;
        }
    } else if (PlateMotion_IsFromExtraFile(out->id0) != 0) {
        out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 2));
        out->id1 = PlateModel_GetMotion(obj, 1, 2);
        if (out->id1 != 0xFFFF) {
            (void)obj;
        }
    } else {
        out->frame0 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 0, 2));
        out->id1 = PlateModel_GetMotion(obj, 1, 2);
        if (out->id1 != 0xFFFF) {
            out->frame1 = Pack100_5362E0(Anim_GetFrame(obj + 0x250, 1, 2));
        }
    }
    out->held = BatModel_GetState(PlateBatterModel_GetBat(obj));
    if (out->held == 1) {
        p = BatModel_GetBrokenPiece(PlateBatterModel_GetBat(obj));
        v = Node3D_GetPosition(p);
        Pack_5362E0(&out->pos[0], v[0], 10.0f);
        Pack_5362E0(&out->pos[1], v[1], 10.0f);
        Pack_5362E0(&out->pos[2], v[2], 10.0f);
        v = Node3D_GetRotation(p);
        Pack_5362E0(&out->rot[0], v[0], 1000.0f);
        Pack_5362E0(&out->rot[1], v[1], 1000.0f);
        Pack_5362E0(&out->rot[2], v[2], 1000.0f);
    }
}
#pragma ppc_iro_level reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#define F200_5366AC ((u16 (*)(u16))PlateMotion_GetNumber)
#define F53C_5366AC ((u16 (*)(void *, s32, s32))PlateModel_GetMotion)
struct Model_5366AC { u16 id0, frame0, id1, frame1, blend; s16 w[4]; u8 held; s16 pos[3], rot[3]; };
struct Vec4_5366AC {
    f32 x, y, z, w;
    inline Vec4_5366AC() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" s32 PlateMotion_IsLegsApart(u16);
extern "C" void PlateModel_NoteTwoMotions(void *, s32, u16, s32, u16, s32);
extern "C" void PlateModel_NotePartMotion(void *, s32, u16, s32);
extern "C" void PlateModel_NoteLegsAndTrunk(void *, s32, u16, u16);
extern "C" void PlateModel_NoteExtraMotion(void *, u16, s32, s32);
extern "C" void BatModel_SetState(void *, s32);
extern "C" void Anim_StartTwoMotions(void *, s32, s32, s32, s32, s32, s32);
extern "C" void Anim_FadeToMotion(void *, s32, s32, f32, s32);
extern "C" void Anim_FadeToLegsAndTrunk(void *, s32, s32, f32, s32, s32);
extern "C" s32 Anim_IsMirrored(void *);
extern "C" void Anim_SetShare(void *, f32);
extern "C" void PoseChange_SetOn(void *, s32);
extern "C" void SwingReach_SetAim(void *, s32, f32, f32, f32, f32);
extern "C" s32 BatterSharedMotions_GetFile(void *);
extern "C" s32 BatterSharedMotions_GetMotion(void *, s32);
extern "C" s32 BatterExtraMotions_GetFile(void *);
extern "C" s32 BatterExtraMotions_GetMotion(void *, s32);
extern "C" s32 BattingForm_GetFile(void *);
extern "C" s32 BattingForm_GetMotion(void *, s32);
static inline void SetPos_5366AC(void *p, const s16 *in) {
    Vec4_5366AC v;
    v.x = in[0] / 10.0f;
    v.y = in[1] / 10.0f;
    v.z = in[2] / 10.0f;
    Node3D_SetPosition(p, &v);
}
static inline void SetRot_5366AC(void *p, const s16 *in) {
    Vec4_5366AC v;
    v.x = in[0] / 1000.0f;
    v.y = in[1] / 1000.0f;
    v.z = in[2] / 1000.0f;
    Node3D_SetRotation(p, &v);
}
static inline f32 Unpack100_5366AC(s16 v) { return v / 100.0f; }
static inline void Blend_5366AC(void *m, u8 *obj, f32 a, f32 b, f32 c, f32 d) {
    SwingReach_SetAim(m, Anim_IsMirrored(obj + 0x250), a, b, c, d);
}
#pragma ppc_iro_level 0
/* Gives the batter the motions, the mix, the reach and the bat of the recording. */
extern "C" void Replay_RestoreBatterMotion(const Model_5366AC *in, u8 *obj, void *a, void *b, void *c) {
    void *m;
    u8 *q1, *q2, *q3, *q4, *q5, *q6, *q7, *q8, *q9, *q10;
    void *p;
    m = Anim_GetPoseChange(obj + 0x250);
    PoseChange_SetOn(m, 0);
    if (in->id0 == 0xFFFF) {
        (void)obj;
    } else if (PlateMotion_IsOwnForm(in->id0) != 0) {
        switch (F200_5366AC(in->id0)) {
            case 3:
            case 4:
            case 0x11:
            if (PlateMotion_IsLegsApart(in->id0) != 0) {
                if (in->id0 != F53C_5366AC(obj, 0, 0)) {
                    q1 = obj + 0x250;
                    Anim_FadeToLegsAndTrunk(q1, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 60.0f, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)));
                    PlateModel_NoteLegsAndTrunk(obj, 1, F200_5366AC(in->id1), F200_5366AC(in->id0));
                } else if (in->id1 != F53C_5366AC(obj, 0, 1)) {
                    switch (F200_5366AC(F53C_5366AC(obj, 0, 1))) {
                        case 3:
                        case 0x11:
                        q2 = obj + 0x250;
                        Anim_FadeToMotion(q2, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 10.0f, 1);
                        PlateModel_NotePartMotion(obj, 1, F200_5366AC(in->id1), 1);
                        break;
                        default:
                        q3 = obj + 0x250;
                        Anim_FadeToMotion(q3, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 10.0f, 1);
                        PlateModel_NotePartMotion(obj, 1, F200_5366AC(in->id1), 1);
                        break;
                    }
                }
            } else {
                if (in->id0 != F53C_5366AC(obj, 0, 0)) {
                    q4 = obj + 0x250;
                    Anim_StartMotion(q4, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)), 0, 0);
                    PlateModel_NoteMotion(obj, 1, F200_5366AC(in->id0), 0, 0);
                }
                if (in->id1 != F53C_5366AC(obj, 0, 1)) {
                    q5 = obj + 0x250;
                    Anim_StartMotion(q5, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 0, 1);
                    PlateModel_NoteMotion(obj, 1, F200_5366AC(in->id1), 0, 1);
                }
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 0);
            Anim_SetFrame(in->frame1 / 100.0f, obj + 0x250, 0, 1);
            break;
            default:
            if (in->id1 == 0xFFFF) {
                if (in->id0 != F53C_5366AC(obj, 0, 2)) {
                    q6 = obj + 0x250;
                    Anim_StartMotion(q6, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)), 0, 2);
                    PlateModel_NoteMotion(obj, 1, F200_5366AC(in->id0), 0, 2);
                }
                Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
            } else {
                if (in->id0 != F53C_5366AC(obj, 0, 2) || in->id1 != F53C_5366AC(obj, 1, 2)) {
                    q7 = obj + 0x250;
                    Anim_StartTwoMotions(q7, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id0)), 2, BattingForm_GetFile(a), BattingForm_GetMotion(a, F200_5366AC(in->id1)), 2);
                    PlateModel_NoteTwoMotions(obj, 1, F200_5366AC(in->id0), 2, F200_5366AC(in->id1), 2);
                    Anim_SetShare(q7, in->blend / 100.0f);
                }
                Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
                Anim_SetFrame(in->frame1 / 100.0f, obj + 0x250, 1, 2);
            }
            if ((F200_5366AC(in->id0) >= 6 && F200_5366AC(in->id0) <= 0x10) || (F200_5366AC(in->id0) >= 0x15 && F200_5366AC(in->id0) <= 0x26)) {
                PoseChange_SetOn(m, 1);
                Blend_5366AC(m, obj, Unpack100_5366AC(in->w[0]), Unpack100_5366AC(in->w[1]), Unpack100_5366AC(in->w[2]), Unpack100_5366AC(in->w[3]));
            }
            break;
        }
    } else if (PlateMotion_IsFromExtraFile(in->id0) != 0) {
        if (in->id1 == 0xFFFF) {
            if (in->id0 != F53C_5366AC(obj, 0, 2)) {
                q8 = obj + 0x250;
                Anim_StartMotion(q8, BatterExtraMotions_GetFile(c), BatterExtraMotions_GetMotion(c, F200_5366AC(in->id0)), 0, 2);
                PlateModel_NoteExtraMotion(obj, F200_5366AC(in->id0), 0, 2);
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
        } else {
            (void)obj;
        }
    } else {
        if (in->id1 == 0xFFFF) {
            if (in->id0 != F53C_5366AC(obj, 0, 2)) {
                q9 = obj + 0x250;
                Anim_StartMotion(q9, BatterSharedMotions_GetFile(b), BatterSharedMotions_GetMotion(b, F200_5366AC(in->id0)), 0, 2);
                PlateModel_NoteMotion(obj, 0, F200_5366AC(in->id0), 0, 2);
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
        } else {
            if (in->id0 != F53C_5366AC(obj, 0, 2) || in->id1 != F53C_5366AC(obj, 1, 2)) {
                q10 = obj + 0x250;
                Anim_StartTwoMotions(q10, BatterSharedMotions_GetFile(b), BatterSharedMotions_GetMotion(b, F200_5366AC(in->id0)), 2, BatterSharedMotions_GetFile(b), BatterSharedMotions_GetMotion(b, F200_5366AC(in->id1)), 2);
                PlateModel_NoteTwoMotions(obj, 0, F200_5366AC(in->id0), 2, F200_5366AC(in->id1), 2);
                Anim_SetShare(q10, in->blend / 100.0f);
            }
            Anim_SetFrame(in->frame0 / 100.0f, obj + 0x250, 0, 2);
            Anim_SetFrame(in->frame1 / 100.0f, obj + 0x250, 1, 2);
        }
        if ((F200_5366AC(in->id0) >= 0x33 && F200_5366AC(in->id0) <= 0x37) || (F200_5366AC(in->id0) >= 0x42 && F200_5366AC(in->id0) <= 0x45)) {
            PoseChange_SetOn(m, 1);
            Blend_5366AC(m, obj, Unpack100_5366AC(in->w[0]), Unpack100_5366AC(in->w[1]), Unpack100_5366AC(in->w[2]), Unpack100_5366AC(in->w[3]));
        }
    }
    if (in->held != BatModel_GetState(PlateBatterModel_GetBat(obj))) {
        BatModel_SetState(PlateBatterModel_GetBat(obj), in->held);
    }
    if (in->held == 1) {
        p = BatModel_GetBrokenPiece(PlateBatterModel_GetBat(obj));
        SetPos_5366AC(p, in->pos);
        SetRot_5366AC(p, in->rot);
    }
}
#pragma ppc_iro_level reset
#pragma pop

extern f32 Anim_GetFourWayShare(void *);
extern f32 Anim_GetFourWayCross(void *);
extern s32 PlateMotion_IsFourWay(s32);
/* Keeps every frame the catcher's motion, or the four he mixes to reach the ball, and his expression. */
void Replay_StoreCatcherMotion(u8 *arg0, u8 *arg1) {
    *arg0 = Model_GetExpression(arg1);
    arg0[0xC] = 100.0f * Anim_GetFourWayShare(arg1 + 0x250);
    arg0[0xD] = 100.0f * Anim_GetFourWayCross(arg1 + 0x250);
    *(s16 *)(arg0 + 2) = PlateModel_GetMotion(arg1, 0, 2);
    if (PlateMotion_IsFourWay(*(u16 *)(arg0 + 2)) != 0) {
        *(s16 *)(arg0 + 4) = PlateModel_GetMotion(arg1, 1, 2);
        *(s16 *)(arg0 + 6) = PlateModel_GetMotion(arg1, 2, 2);
        *(s16 *)(arg0 + 8) = PlateModel_GetMotion(arg1, 3, 2);
        *(s16 *)(arg0 + 0xA) = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    } else {
        *(s16 *)(arg0 + 0xA) = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
    }
}
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#define F200_537418 ((u16 (*)(u16))PlateMotion_GetNumber)
#define F53C_537418 ((u16 (*)(void *, s32, s32))PlateModel_GetMotion)
struct Pose_537418 { u8 flag; u16 id[4]; u16 frame; u8 u, v; };
extern "C" s32 CatcherMotions_GetFile(void *);
extern "C" s32 CatcherMotions_GetMotion(void *, s32);
extern "C" void Anim_StartFourMotions(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void PlateModel_NoteFourMotions(void *, s32, u16, s32, u16, s32, u16, s32, u16, s32);
extern "C" void Anim_SetFourWayShare(void *, f32);
extern "C" void Anim_SetFourWayCross(void *, f32);

/* Gives the catcher the motion, or the four mixed ones, of the recording. */
extern "C" void Replay_RestoreCatcherMotion(const Pose_537418 *in, u8 *obj, void *a) {
    if (in->id[0] != 0xFFFF) {
        if (PlateMotion_IsFourWay(in->id[0]) != 0) {
            Anim_StartFourMotions(obj + 0x250, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[0])), 2, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[1])), 2, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[2])), 2, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(in->id[3])), 2);
            PlateModel_NoteFourMotions(obj, 0, F200_537418(in->id[0]), 2, F200_537418(in->id[1]), 2, F200_537418(in->id[2]), 2, F200_537418(in->id[3]), 2);
            Anim_SetFourWayShare(obj + 0x250, in->u / 100.0f);
            Anim_SetFourWayCross(obj + 0x250, in->v / 100.0f);
        } else {
            u32 id = in->id[0];
            if (id != F53C_537418(obj, 0, 2)) {
                Anim_StartMotion(obj + 0x250, CatcherMotions_GetFile(a), CatcherMotions_GetMotion(a, F200_537418(id)), 0, 2);
                PlateModel_NoteMotion(obj, 0, F200_537418(id), 0, 2);
            }
            Anim_SetFrame(in->frame / 100.0f, obj + 0x250, 0, 2);
        }
    }
}
#pragma pop

extern s32 ModelNode_GetModel(void *);
extern f32 *Node3D_GetScale(void *);
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pack_5376AC(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" s32 ModelNode_GetModel(void *);
extern "C" f32 *Node3D_GetScale(void *);
/* Keeps the mark of where the pitch arrives: place, picture, size and whether it is seen. */
extern "C" void Replay_StorePitchMark(s16 *out, u8 *obj) {
    f32 *v = Node3D_GetPosition(obj);
    Pack_5376AC(&out[0], v[0], 10.0f);
    Pack_5376AC(&out[1], v[1], 10.0f);
    Pack_5376AC(&out[2], v[2], 10.0f);
    *(s32 *)&out[4] = ModelNode_GetModel(obj);
    *(u8 *)&out[6] = (obj[0x24] >> 6) & 1;
    v = Node3D_GetScale(obj);
    Pack_5376AC(&out[7], v[0], 1000.0f);
    Pack_5376AC(&out[8], v[1], 1000.0f);
    Pack_5376AC(&out[9], v[2], 1000.0f);
}
#pragma pop

/* Keeps every frame the motions of the legs and of the trunk of a fielder. */
void Replay_StoreFielderMotion(s16 *arg0, u8 *arg1) {
    u8 *p;
    arg0[0] = FieldModel_GetMotion(arg1, 0, 0);
    p = arg1 + 0x250;
    arg0[1] = 100.0f * Anim_GetFrame(p, 0, 0);
    arg0[2] = FieldModel_GetMotion(arg1, 0, 1);
    arg0[3] = 100.0f * Anim_GetFrame(p, 0, 1);
}

extern void FieldModel_AddMotion(void *, s32, s32, s32);
/* Gives a fielder the motions of legs and trunk of the recording. */
void Replay_RestoreFielderMotion(u16 *__restrict arg0, u8 *arg1) {
    u16 v = arg0[0];
    if (v != 0xFFFF) {
        if (v != FieldModel_GetMotion(arg1, 0, 0)) {
            FieldModel_AddMotion(arg1, v, 0, 0);
        }
        Anim_SetFrame(arg0[1] / 100.0f, arg1 + 0x250, 0, 0);
    }
    v = arg0[2];
    if (v != 0xFFFF) {
        if (v != FieldModel_GetMotion(arg1, 0, 1)) {
            FieldModel_AddMotion(arg1, v, 0, 1);
        }
        Anim_SetFrame(arg0[3] / 100.0f, arg1 + 0x250, 0, 1);
    }
}

/* Keeps every frame the motion of a runner. */
void Replay_StoreRunnerMotion(s16 *arg0, u8 *arg1) {
    arg0[0] = FieldModel_GetMotion(arg1, 0, 2);
    arg0[1] = 100.0f * Anim_GetFrame(arg1 + 0x250, 0, 2);
}

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" s32 Motion_IsNeverMirrored(u16);
extern "C" void Anim_SetMirrored(void *, int);
extern "C" void Model_SetScale(void *, void *);
/* Gives a runner the motion of the recording; the arrivals of a home run always begin at the plate and are never
   turned around. */
extern "C" void Replay_RestoreRunnerMotion(const u16 *in, u8 *obj) {
    if (Motion_IsNeverMirrored(in[0]) != 0) {
        Anim_SetMirrored(obj + 0x250, 0);
    }
    switch (in[0]) {
    case 0x31B:
    case 0x31C:
    case 0x31D: {
        f32 pos[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;
        pos[3] = 1.0f;
        Model_SetPosition(obj, pos);
        scale[0] = 1.0f;
        scale[1] = 1.0f;
        scale[2] = 1.0f;
        scale[3] = 1.0f;
        Model_SetScale(obj, scale);
        break;
    }
    }
    if (in[0] != FieldModel_GetMotion(obj, 0, 2)) {
        FieldModel_StartMotion(obj, in[0], 0, 2);
    }
    Anim_SetFrame(in[1] / 100.0f, obj + 0x250, 0, 2);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Notes in the recording that the bat has broken. */
void Replay_StoreBrokenBat(u8 *arg0, u8 arg1) { *arg0 = arg1; }

void fn_1_537B38(void) {
}

#pragma cplusplus on
/* Notes in the recording how the match is: inning, count, score, wind and mood of the crowd. */
extern "C" void Replay_StoreMatchState(u8 *arg0) {
    arg0[4] = ((u8 *)gMatch)[0x0];
    arg0[5] = ((u8 *)gMatch)[0x2];
    arg0[6] = ((u8 *)gMatch)[0x1A];
    arg0[7] = ((u8 *)gMatch)[0x1B];
    arg0[8] = ((u8 *)gMatch)[0x1C];
    arg0[9] = lbl_1_bss_12068[2][0x803];
    arg0[10] = lbl_1_bss_12068[3][0x803];
    arg0[11] = lbl_1_bss_12068[2][0x804];
    arg0[12] = lbl_1_bss_12068[3][0x804];
    arg0[13] = lbl_1_bss_12068[2][0x805];
    arg0[14] = lbl_1_bss_12068[3][0x805];
    arg0[16] = ((u8 *)gMatch)[0x16];
    arg0[17] = ((u8 *)gMatch)[0x14];
    arg0[18] = ((u8 *)gMatch)[0x12];
    if (gStadium != 0) {
        arg0[15] = Ballpark_GetCrowdMood(gStadium);
        *(s32 *)arg0 = ((VObj537B3C *)Ballpark_GetStadium())->v90();
    }
}
#pragma cplusplus reset
s32 fn_1_537C5C(void) { return 0; }

/* Puts the stadium as it was when the play was recorded. */
void Replay_RestoreBallpark(void *arg) {
    if (gStadium != 0) {
        Ballpark_RestoreForReplay(gStadium, arg);
    }
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_537C80 {
    f32 x, y, z, w;
    inline Vec4_537C80() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_537C80 &operator=(const Vec4_537C80 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack_537C80(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void Model_CopyLook(void *, void *);
extern "C" void *Model_GetPosition(void *);
/* Keeps the look and the place of the pitcher. */
extern "C" void Replay_StorePitcherLook(u8 *out, void *obj) {
    Model_CopyLook(obj, out);
    Vec4_537C80 a;
    a = *(const Vec4_537C80 *)Model_GetPosition(obj);
    Pack_537C80((s16 *)(out + 0x54), a.x, 10.0f);
    Pack_537C80((s16 *)(out + 0x56), a.y, 10.0f);
    Pack_537C80((s16 *)(out + 0x58), a.z, 10.0f);
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Model_ApplyLook(void *, void *);
/* Dresses the pitcher of the replay and puts him in his place. */
extern "C" void Replay_RestorePitcherLook(const u8 *__restrict arg0, u8 *arg1) {
    Model_ApplyLook(arg1, (void *)arg0);
    if (*(const s32 *)(arg0 + 4) == 0) {
        Anim_SetMirrored(arg1 + 0x250, 0);
    } else {
        Anim_SetMirrored(arg1 + 0x250, 1);
    }
    Vec4A16 v;
    v.x = *(const s16 *)(arg0 + 0x54) / 10.0f;
    v.y = *(const s16 *)(arg0 + 0x56) / 10.0f;
    v.z = *(const s16 *)(arg0 + 0x58) / 10.0f;
    Model_SetPosition(arg1, &v);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Keeps the look of the batter and his kind of bat. */
void Replay_StoreBatterLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    extern void *PlateBatterModel_GetBat(void *);
    extern s32 BatModel_GetType(void *);
    Model_CopyLook(arg1, arg0);
    M2C_FIELD(arg0, s32 *, 0x54) = BatModel_GetType(PlateBatterModel_GetBat(arg1));
}

/* Dresses the batter of the replay and gives him his bat. */
void Replay_RestoreBatterLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void *PlateBatterModel_GetBat(void *);
    extern void BatModel_SetType(void *, s32);
    extern void BatModel_SetSide(void *, s32);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    BatModel_SetType(PlateBatterModel_GetBat(arg1), M2C_FIELD(arg0, s32 *, 0x54));
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0) {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 0);
        BatModel_SetSide(PlateBatterModel_GetBat(arg1), 0);
    } else {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 1);
        BatModel_SetSide(PlateBatterModel_GetBat(arg1), 1);
    }
}

/* Keeps the look of a fielder. */
void Replay_StoreFielderLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Keeps the look of the catcher. */
void Replay_StoreCatcherLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a fielder of the replay. */
void Replay_RestoreFielderLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0) {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 0);
    } else {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 1);
    }
}

/* Dresses the catcher of the replay. */
void Replay_RestoreCatcherLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0) {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 0);
    } else {
        Anim_SetMirrored((u8 *)arg1 + 0x250, 1);
    }
}

/* Keeps the look of a runner and whether there is one on that base. */
void Replay_StoreRunnerLook(void *arg0, void *arg1, s32 arg2) {
    extern void Model_CopyLook(void *, void *);
    extern u8 *gAtBat;
    Model_CopyLook(arg1, arg0);
    if (gAtBat[arg2 * 0x28 + 0x37B90] != 0) {
        M2C_FIELD(arg0, u8 *, 0x54) = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 0x54) = 0;
    }
}

/* Keeps the look of a runner after the hit. */
void Replay_StoreHitRunnerLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a runner of the replay, never turned around. */
void Replay_RestoreRunnerLook(void *arg0, u8 *arg1) {
    extern void Model_ApplyLook(void *, void *);
    extern void Anim_SetMirrored(void *, int);
    Model_ApplyLook(arg1, arg0);
    Anim_SetMirrored(arg1 + 0x250, 0);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_538118 {
    f32 x, y, z, w;
    inline Vec4_538118() { x = y = z = 0.0f; w = 1.0f; }
    inline Vec4_538118 &operator=(const Vec4_538118 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
static inline void Pack_538118(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" void *Model_GetPosition(void *);
/* Keeps the look, the place and the turn of the next batter. */
extern "C" void Replay_StoreOnDeckLook(u8 *out, void *obj) {
    Model_CopyLook(obj, out);
    Vec4_538118 a;
    a = *(const Vec4_538118 *)Model_GetPosition(obj);
    Pack_538118((s16 *)(out + 0x54), a.x, 10.0f);
    Pack_538118((s16 *)(out + 0x56), a.y, 10.0f);
    Pack_538118((s16 *)(out + 0x58), a.z, 10.0f);
    Vec4_538118 b;
    b = *(const Vec4_538118 *)Model_GetRotation(obj);
    Pack_538118((s16 *)(out + 0x5A), b.x, 1000.0f);
    Pack_538118((s16 *)(out + 0x5C), b.y, 1000.0f);
    Pack_538118((s16 *)(out + 0x5E), b.z, 1000.0f);
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_538278 {
    f32 x, y, z, w;
    inline Vec4_538278() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
/* Dresses the next batter of the replay and puts him in his place. */
extern "C" void Replay_RestoreOnDeckLook(u8 *data, u8 *obj) {
    const s16 *in = (const s16 *)(data + 0x54);
    Model_ApplyLook(obj, data);
    if (*(s32 *)(data + 4) == 0) {
        Anim_SetMirrored(obj + 0x250, 0);
    } else {
        Anim_SetMirrored(obj + 0x250, 1);
    }
    Vec4_538278 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Model_SetPosition(obj, &a);
    Vec4_538278 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Model_SetRotation(obj, &b);
}
#pragma pop

/* Keeps the look of a base coach. */
void Replay_StoreCoachLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a base coach of the replay and puts him beside first or third base. */
void Replay_RestoreCoachLook(void *arg0, void *arg1, s32 arg2) {
    extern void Model_ApplyLook(void *, void *);
    f32 pos0[4] __attribute__((aligned(16)));
    f32 rot0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 rot1[4] __attribute__((aligned(16)));
    Model_ApplyLook(arg1, arg0);
    switch (arg2) {
    case 0:
        pos0[0] = 225.88258f;
        pos0[1] = 0.2053478f;
        pos0[2] = -133.47607f;
        pos0[3] = 1.0f;
        Model_SetPosition(arg1, pos0);
        rot0[0] = 0.0f;
        rot0[1] = 3.9269907f;
        rot0[2] = 0.0f;
        rot0[3] = 1.0f;
        Model_SetRotation(arg1, rot0);
        break;
    case 1:
        pos1[0] = -225.88258f;
        pos1[1] = 0.2053478f;
        pos1[2] = -133.47607f;
        pos1[3] = 1.0f;
        Model_SetPosition(arg1, pos1);
        rot1[0] = 0.0f;
        rot1[1] = 2.3561945f;
        rot1[2] = 0.0f;
        rot1[3] = 1.0f;
        Model_SetRotation(arg1, rot1);
        break;
    }
}

/* Keeps the look of a base umpire. */
void Replay_StoreBaseUmpireLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Keeps the look of the umpire behind the plate. */
void Replay_StorePlateUmpireLook(void *arg0, void *arg1) {
    extern void Model_CopyLook(void *, void *);
    Model_CopyLook(arg1, arg0);
}

/* Dresses a base umpire of the replay. */
void Replay_RestoreBaseUmpireLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    Model_ApplyLook(arg1, arg0);
}

/* Dresses the umpire behind the plate of the replay. */
void Replay_RestorePlateUmpireLook(void *arg0, void *arg1) {
    extern void Model_ApplyLook(void *, void *);
    Model_ApplyLook(arg1, arg0);
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pack_538584(s16 *o, f32 v, f32 s) { *o = v * s; }
extern "C" f32 *Node3D_GetPosition(void *);
extern "C" f32 *Node3D_GetRotation(void *);
extern "C" void *fn_1_16CB4C(void *);
extern "C" s32 FieldBat_GetShape(void *);
extern "C" s32 FieldBat_GetType(void *);
/* Keeps the bat the batter has let go: place, turn, whole or broken and kind. */
extern "C" void Replay_StoreLooseBat(s16 *out, void *obj) {
    if (obj != 0) {
        f32 *v = Node3D_GetPosition(fn_1_16CB4C(obj));
        Pack_538584(&out[0], v[0], 10.0f);
        Pack_538584(&out[1], v[1], 10.0f);
        Pack_538584(&out[2], v[2], 10.0f);
        v = Node3D_GetRotation(fn_1_16CB4C(obj));
        Pack_538584(&out[3], v[0], 1000.0f);
        Pack_538584(&out[4], v[1], 1000.0f);
        Pack_538584(&out[5], v[2], 1000.0f);
        *(s32 *)&out[6] = FieldBat_GetShape(obj);
        *(s32 *)&out[8] = FieldBat_GetType(obj);
    }
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec4_538690 {
    f32 x, y, z, w;
    inline Vec4_538690() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" void *fn_1_16CB4C(void *);
extern "C" void FieldBat_SetShape(void *, s32);
extern "C" void FieldBat_SetType(void *, s32);
/* Puts the bat the batter let go where the recording says. */
extern "C" void Replay_RestoreLooseBat(const s16 *in, void *obj) {
    void *p = fn_1_16CB4C(obj);
    Vec4_538690 a;
    a.x = in[0] / 10.0f;
    a.y = in[1] / 10.0f;
    a.z = in[2] / 10.0f;
    Node3D_SetPosition(p, &a);
    p = fn_1_16CB4C(obj);
    Vec4_538690 b;
    b.x = in[3] / 1000.0f;
    b.y = in[4] / 1000.0f;
    b.z = in[5] / 1000.0f;
    Node3D_SetRotation(p, &b);
    FieldBat_SetShape(obj, *(const s32 *)&in[6]);
    FieldBat_SetType(obj, *(const s32 *)&in[8]);
}
#pragma pop
#pragma push
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
extern "C" void *memset(void *, int, u32);
struct Key_5387F0 { u8 data[0x188]; };
struct Tape_5387F0 { Key_5387F0 keys[0x36050 / 0x188]; u8 pad[0x36050 % 0x188]; u16 count; u16 cut; };
/* Gives a frame of the recording: the one kept, or one worked out between two when the frame was not kept. */
extern "C" void Replay_ReadKey(const Tape_5387F0 *tape, Key_5387F0 *dst, u16 frame, s32 kind) {
    if (frame % 3 == 0) {
        memcpy(dst, &tape->keys[frame / 3], sizeof(Key_5387F0));
    } else {
        u16 lo, hi, cut; s32 last;
        memset(dst, 0, sizeof(Key_5387F0));
        lo = frame / 3;
        hi = lo + 1;
        cut = tape->cut;
        if (cut != 0) {
            if (frame < cut && cut <= hi * 3) {
                hi--;
            }
            if (lo * 3 < cut && cut <= frame) {
                lo++;
            }
        }
        last = (tape->count - 1) / 3;
        if (lo > (u16)last) {
            lo--;
        }
        if (hi > (u16)last) {
            hi--;
        }
        if (lo == hi) {
            memcpy(dst, &tape->keys[lo], sizeof(Key_5387F0));
        } else {
            f32 t = (frame - lo * 3) / 3.0f;
            Replay_MixKeys((u8 *)dst, tape->keys[lo].data, tape->keys[hi].data, t, kind);
        }
    }
}
#pragma pop

