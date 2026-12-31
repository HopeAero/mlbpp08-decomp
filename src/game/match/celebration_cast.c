/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "FCE6CWidget.h"
#pragma cplusplus on
struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj7546B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C(s32);
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_48268[];
extern void Model_SetExpression(void *, int);
extern s32 DressedFieldModel_AdvanceMotion(u8 *arg0, int arg1, f32 arg2);
#pragma cplusplus on
struct O75460C {
    void *objs[14];
    u8 flag38;
    u8 pad39[0x17];
    s32 idx50;
    s32 unk54;
};
class V75458CDtor { public: virtual ~V75458CDtor(); };
struct Row75460C { void (O75460C::*fn)(); };
extern void *lbl_1_data_168698[];
extern "C" void fn_1_319FE8(void *, s32);
extern "C" void *CelebrationActor_Create(void *);
extern "C" void CelebrationCast_Init(O75460C *);
#pragma cplusplus reset


#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void CelebrationCast_Create(void *, void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
extern void CelebrationCast_SetShot(void *, s32);

extern void DressedFieldModel_Destroy(void *, s32);
extern void DressedFieldModel_Create(void *);
extern void CelebrationCast_AssignParts(void *, void *, s32, s32);
extern void CelebrationActor_HideShadow(void *);
extern u8 lbl_1_data_168760[];
extern void *FileData_GetAddress(s32, s32);
extern void *lbl_1_data_168998[];
extern u8 lbl_1_data_168850[];
extern u8 lbl_1_data_1688C8[];
extern u8 lbl_1_data_168930[];
extern u8 lbl_1_data_168710[];
extern u8 lbl_1_data_168808[];
extern u8 lbl_1_data_1687B8[];
extern u8 lbl_1_data_1686F8[];
#pragma cplusplus on
struct V755274 {
    virtual void vf08(s32 arg);
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C();
    virtual s32 vf60(void *a, s32 b);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *FileData_LoadModel(s32, s32);
#pragma cplusplus reset
extern void *RenderState_Create(void);
extern void RenderState_SetLighting(void *, int);
extern void *ModelNode_Init(void *);
extern void ModelNode_SetRenderState(void *, void *);
extern void *Memory_New(u32);


extern void Memory_Delete(void *);


extern void Screen_AttachNode(void *, void *);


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


#pragma inline_depth(reset)


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma optimize_for_size off

#pragma optimize_for_size reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

extern void CelebrationActor_HideShadow(void *);
extern u8 lbl_1_data_168760[];


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma inline_depth(0)

#pragma inline_depth(smart)


#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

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


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)


extern void CelebrationCast_SetTeam(void *, s32);

// x
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec7531F4 {
    f32 x, y, z, w;
    void Set(f32 a, f32 b, f32 c, f32 d) { z = c; y = b; x = a; w = d; }
} __attribute__((aligned(16)));
extern "C" {
void CelebrationCast_SetShot(void *, s32);
s32 CelebrationCast_Update(void *);
}

#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void CelebrationCast_Free(void *);

#pragma cplusplus reset

extern void *FileData_LoadModel(s32, s32);
#pragma push
#pragma inline_depth(smart)
#pragma cplusplus on
extern "C" void Pennant_SetTitle(void *, s32, s32, s32);

#pragma cplusplus reset
#pragma pop


extern void Pennant_Build(void *, void *);

#pragma cplusplus on

class V7541D4 { public: virtual void v08(); };
typedef struct T7541D4 { u32 a[6]; } T7541D4;
typedef struct D7541D4 { u32 magic; u32 size; void *data; void *x; } D7541D4;
typedef struct A7541D4 { u8 b[0x18]; } A7541D4;
typedef struct O7541D4 { u8 b[0x40]; } O7541D4;
typedef struct S7541D4 { void *m[6]; u8 p0[8]; O7541D4 obj[6]; A7541D4 anm[6]; D7541D4 desc[6]; } S7541D4;
extern "C" {
void *Memory_New(u32); void Screen_AttachNode(void *, void *); void *FileData_LoadModel(s32, s32); void ModelNode_SetModel(void *, void *);
void ModelNode_SetRenderState(void *, void *); void ModelNode_SetTextureSet(void *, void *); void RenderState_SetLighting(void *, int); void RenderState_SetBlend(void *, int);
void RenderState_SetBlendMode(void *, int); void RenderState_SetAlphaTest(void *, int); void RenderState_SetAlphaCompare(void *, int); void RenderState_SetAlphaReference(void *, f32);
void *FileData_LoadTexture(s32, s32); void *FileData_LoadPalette(s32, s32); void TextureReplace_SetTarget(void *, void *); void TextureReplace_SetSource(void *, void *);
void TextureScroll_SetTexture(void *, void *); void *TextureSet_Create(void); void TextureSet_AddHook(void *, void *);
extern const f32 lbl_1_rodata_48260[];
}
#pragma opt_common_subs off
#pragma use_lmw_stmw off
#pragma cplusplus on
extern "C" void TextureScroll_Update(void *);
extern "C" void TextureScroll_SetSpeed(void *, f32, f32);
#pragma function_align 4
#pragma opt_propagation off
struct T753F60 { s32 v[31]; };
/* Writes on the pennant the team, the title and the year. */
extern "C" void Pennant_SetTitle(void *self_, s32 n, s32 x, s32 num) {
    u8 *cell;
    u8 *layout;
    u8 *picture;
    s32 v;
    s32 id;
    if (num >= 10000) num = 9999;
    s32 d[4];
    d[0] = num / 1000;
    d[1] = num / 100 % 10;
    d[2] = num / 10 % 100;
    d[3] = num % 10;
    u8 *s = ((u8 *)self_) + 0x60;
    s32 i = 0;
    s32 k;
    for (k = 1; k <= 4; k++, s += 0x40) {
        v = d[i++];
        f32 fx = 0.0f, fy;
        if (v == 0) {
            fx = 64.0f;
            fy = 32.0f;
        } else {
            fx = (v - 1 == 0) ? 0.0f : (f32)((v - 1) / 4 * 32);
            fy = (f32)((v - 1) % 4 * 32);
        }
        ((void (*)(void *, f32, f32))TextureScroll_SetSpeed)(s, fx, fy);
        TextureScroll_Update(s);
    }
    static T753F60 ids = { { 0x4005F9E0, 0x4005C4C0, 0x4005C6E0, 0x4005E280, 0x400606A0, 0x4005E060, 0x4005C900, 0x40060480, 0x4005E4A0, 0x4005DE40, 0x4005EF40, 0x4005CF60, 0x4005F160, 0x4005FE20, 0x40060260, 0x4005DA00, 0x40060040, 0x4005CD40, 0x4005E8E0, 0x4005D7E0, 0x4005FC00, 0x4005DC20, 0x4005F380, 0x4005D180, 0x4005F7C0, 0x4005F5A0, 0x4005ED20, 0x4005D5C0, 0x4005E6C0, 0x4005D3A0, 0x4005EB00 } };
    T753F60 t = ids;
    u32 idx = n - 1;
    if (idx > 30) idx = 30;
    id = t.v[idx];
    cell = ((u8 *)self_);
    layout = ((u8 *)self_) + 0x230;
    picture = ((u8 *)self_) + 0x1A0;
    for (i = 0; i < 6; i++, cell += 0x10, layout += 0x10, picture += 0x18) {
        *(s32 *)(cell + 0x23C) = (s32)FileData_LoadPalette(0x458, id);
        TextureReplace_SetSource(picture, layout);
    }
    ((void (*)(void *, f32, f32))TextureScroll_SetSpeed)(((u8 *)self_) + 0x160, 0.0f, (f32)(x << 4));
    TextureScroll_Update(((u8 *)self_) + 0x160);
}
#pragma function_align reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

__declspec(section ".rodata") static T7541D4 lbl_1_rodata_48248 = {{0x40010A08, 0x40010754, 0x40010494, 0x400101D4, 0x4000BCD4, 0x400077CC}};
#pragma inline_depth(8)
static inline void set7541D4(D7541D4 *d, void *a, void *x) { d->magic = 0x4D415443; d->size = 0x10; d->data = a; d->x = x; }

/* Builds the six pieces of the pennant with their pictures. */
void Pennant_Build(void * self_, void * arg1) {
    S7541D4 * self = (S7541D4 *)self_;
    T7541D4 ids = lbl_1_rodata_48248;
    V7541D4 *r = (V7541D4 *)RenderState_Create();
    void *c;
    RenderState_SetLighting(r, 0);
    RenderState_SetBlend(r, 1);
    RenderState_SetBlendMode(r, 0);
    RenderState_SetAlphaTest(r, 0);
    RenderState_SetAlphaCompare(r, 4);
    RenderState_SetAlphaReference(r, (*(const f32 *)lbl_1_rodata_48260));
    for (s32 i = 0; i < 6; i++) {
        void *p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        self->m[i] = p;
        Screen_AttachNode(p, arg1);
        void *q = self->m[i];
        ModelNode_SetModel(q, FileData_LoadModel(0x458, ids.a[i]));
        ModelNode_SetRenderState(self->m[i], r);
    }
    if (r) r->v08();
    {
        void *a = FileData_LoadTexture(0x458, 0x4000BF80);
        void *b = FileData_LoadPalette(0x458, 0x4000BFA4);

        for (s32 j = 1; j <= 4; j++) {
            set7541D4(&self->desc[j], a, b);
            TextureReplace_SetTarget(&self->anm[j], a);
            TextureReplace_SetSource(&self->anm[j], &self->desc[j]);
            TextureScroll_SetTexture(&self->obj[j], a);
        }
    }
    {
        c = FileData_LoadTexture(0x458, 0x40007A80);
        set7541D4(&self->desc[5], c, FileData_LoadPalette(0x458, 0x40007AA4));
        TextureReplace_SetTarget(&self->anm[5], c);
        TextureReplace_SetSource(&self->anm[5], &self->desc[5]);
        TextureScroll_SetTexture(&self->obj[5], c);
    }
    {
        c = FileData_LoadTexture(0x458, 0x40010E00);
        set7541D4(&self->desc[0], c, FileData_LoadPalette(0x458, 0x40010E24));
        TextureReplace_SetTarget(&self->anm[0], c);
        TextureReplace_SetSource(&self->anm[0], &self->desc[0]);
    }
    for (s32 j = 0; j < 6; j++) {
        V7541D4 *t = (V7541D4 *)TextureSet_Create();
        TextureSet_AddHook(t, &self->anm[j]);
        if (j) TextureSet_AddHook(t, &self->obj[j]);
        ModelNode_SetTextureSet(self->m[j], t);
        if (t) t->v08();
    }
}
#pragma inline_depth(smart)


#pragma cplusplus on
/* Empties the group of actors of the celebration. */
extern "C" void CelebrationCast_Init(O75460C *arg0) {
    s32 i;
    *(s32 *)((u8 *)arg0 + 0x40) = -1;
    arg0->flag38 = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    for (i = 0; i < 14; i++) {
        arg0->objs[i] = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the fourteen actors of the celebration, hidden. */
extern "C" void CelebrationCast_Create(void *arg0, void *arg1) {
    void **p;
    s32 i;
    if (arg1 != 0) {
        p = (void **)arg0;
        for (i = 0; i < 14; i++) {
            VDelObj75CB *obj = (VDelObj75CB *)CelebrationActor_Create(arg1);
            *p = obj;
            obj->vf10(0);
            p++;
        }
    }
}
#pragma cplusplus reset
/* Frees the fourteen actors of the celebration. */
extern "C" void CelebrationCast_Free(void *arg0) {
    void **p = (void **)arg0;
    s32 i;
    for (i = 0; i < 14; i++) {
        V75458CDtor *obj = (V75458CDtor *)*p;
        if (obj != 0) {
            delete obj;
            *p = 0;
        }
        p++;
    }
}
#pragma cplusplus reset

/* Tells the actors of the celebration which team they belong to. */
void CelebrationCast_SetTeam(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

#pragma cplusplus on
/* Gives the actors of the celebration the movements of a shot. */
extern "C" void CelebrationCast_SetShot(void *self, s32 arg1) {
    O75460C *arg0 = (O75460C *)self;
    s32 i;
    (arg0->*((Row75460C *)lbl_1_data_168698)[arg1].fn)();
    arg0->idx50 = arg1;
    arg0->unk54 = 0;
    if (arg0->flag38 != 0) {
        for (i = 0; i < 14; i++) {
            fn_1_319FE8(arg0->objs[i], 1);
        }
    } else {
        for (i = 0; i < 14; i++) {
            fn_1_319FE8(arg0->objs[i], 0);
        }
    }
}

#pragma cplusplus on
/* Moves the actors of the celebration and their faces for one frame; tells when they have ended. */
extern "C" s32 CelebrationCast_Update(void *a0) {
    u8 *p;
    s32 off;
    s32 flag;
    s32 any;
    s32 i;
    u8 *arg0 = (u8 *)a0;
    p = arg0;
    flag = 1;
    any = 0;
    i = 0;
    off = 0;
    for (; i < 14; i++) {
        if ((*(VObj7546B4 **)p)->vf38() != 0) {
            u8 *e;
            s32 v;
            if (DressedFieldModel_AdvanceMotion(*(u8 **)p, 0, (*(f32 *)lbl_1_rodata_48268)) == 0) {
                flag = 0;
            }
            (*(VObj7546B4 **)p)->vf5C(0);
            if (*(u8 **)(arg0 + 0x48) != 0 && (e = *(u8 **)(*(u8 **)(arg0 + 0x48) + off)) != 0) {
                v = (s8)e[*(s32 *)(arg0 + 0x4C)];
                if (v >= 0) {
                    if (v >= 14) {
                        v = 0;
                    }
                    Model_SetExpression(*(void **)p, v);
                    any = 1;
                }
            }
        }
        p += 4;
        off += 4;
    }
    if (any != 0) {
        *(s32 *)(arg0 + 0x4C) += 1;
    }
    return flag;
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
/* One line of a dance: which clip and what the model does. */
struct Step754B68 { s32 clip; s32 type; };
struct Count754B68 { s32 a, b, c; u16 d; };
struct Model754B68 {
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void start(s32);
    u8 pad4[0x1C24];
    u8 alive;
};
struct Group754B68 { Model754B68 *model[14]; s32 x38; s32 loop; u8 pad40[8]; s8 **faces; s32 face; };
extern "C" s32 CelebrationCast_FindPlayer(void *, s32, void *);
struct Model755400;
extern "C" void CelebrationActor_SetPart(Model755400 *, s32, s32, s32);
extern "C" void DressedFieldModel_SetClip(void *, s32, s32);
extern "C" void Model_SetExpression(void *, int);
/* The movement a step asks for. */
static inline s32 kindOf754B68(s32 type) {
    switch (type) {
    case 1: return 0;
    case 2: return 1;
    case 13: return 2;
    case 10: return 4;
    case 11:
    case 12: return 5;
    default: return 3;
    }
}
#pragma opt_strength_reduction off
#pragma cplusplus on
/* The players of a team: place in the order, position, and their data. */
struct Entry7547B8 { u8 player, position, playing, x3, order, x5; };
struct Player7547B8 { s32 data; u8 pad4[0x28]; };
struct Team7547B8 { u8 pad0[5]; u8 turn; u8 pad6[2]; Entry7547B8 entry[42]; Player7547B8 player[1];
    Entry7547B8 &at(s32 i) { return entry[i]; }
};
struct Group7547B8 { u8 pad0[0x38]; u8 mirrored; u8 pad39[3]; Team7547B8 *team; s32 pitcher; };
/* The player that takes the part asked for (a position, or 10 to 14), and marks him as used. */
extern "C" s32 CelebrationCast_FindPlayer(void *arg0, s32 type, void *arg2) {
    Group7547B8 *self = (Group7547B8 *)arg0;
    u8 *used = (u8 *)arg2;
    s32 result = 0;
    if (type == 13) return 0;
    Team7547B8 *team = self->team;
    if (team == 0) return 0;
    if (type <= 9) {
        if (self->mirrored) {
            switch (type) {
            case 3: type = 5; break;
            case 5: type = 3; break;
            case 4: type = 6; break;
            case 6: type = 4; break;
            case 7: type = 9; break;
            case 9: type = 7; break;
            }
        }
        s32 off;
        u8 player;
        s32 i;
        for (i = 0, off = 0; i < 10; off += 6, i++) {
            Entry7547B8 *entry = (Entry7547B8 *)((u8 *)team->entry + off);
            player = entry->player;
            if (player != 0xFF && entry->position == type) {
                result = team->player[player].data;
                used[i] = 1;
                break;
            }
        }
    } else if (type == 11) {
        s32 off;
        s32 i;
        for (i = 0, off = 0; i < 15; off += 6, i++) {
            if (used[i] == 0) {
                Entry7547B8 *entry = ((Entry7547B8 *)((u8 *)team->entry + off));
                if (entry->playing != 0 && (entry->position == 0 || entry->position == 10)) {
                    result = team->player[entry->player].data;
                    used[i] = 1;
                    break;
                }
            }
        }
    } else if (type == 10) {
        s32 i = self->pitcher;
        if (i != 0) {
            result = team->player[ team->entry[i].player].data;
            used[i] = 1;
        } else {
            s32 off;
            s32 i;
            for (i = 0, off = 0; i < 40; off += 6, i++) {
                if (team->turn + 1 == ((Entry7547B8 *)((u8 *)team->entry + off))->order) {
                    result = team->player[((Entry7547B8 *)((u8 *)team->entry + off))->player].data;
                    used[i] = 1;
                    break;
                }
            }
        }
    } else {
        s32 off;
        s32 i;
        for (i = 0, off = 0; i < 14; off += 6, i++) {
            Entry7547B8 *entry = (Entry7547B8 *)((u8 *)team->entry + off);
            if (used[i] == 0) {
                if (entry->playing != 0) {
                    result = team->player[team->entry[i].player].data;
                    used[i] = 1;
                    break;
                }
            }
        }
    }
    return result;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset

/* Gives each actor of a shot his player, his movement and his first face. */
extern "C" void CelebrationCast_AssignParts(void *arg0, void *arg1, s32 count, s32 alive) {
    Step754B68 *step = (Step754B68 *)arg1;
    s32 kind;
    Count754B68 used;
    used.a = 0;
    used.b = 0;
    used.c = 0;
    used.d = 0;
    for (s32 i = 0; i < 14; i++) {
        if (i < count) {
            s32 type = step[i].type;
            kind = kindOf754B68(type);
            s32 active = CelebrationCast_FindPlayer(arg0, type, &used);
            if (active != 0 || kind == 2) {
                ((Group754B68 *)arg0)->model[i]->alive = alive;
                CelebrationActor_SetPart((Model755400 *)((Group754B68 *)arg0)->model[i], kind, ((Group754B68 *)arg0)->loop, active);
                ((Group754B68 *)arg0)->model[i]->show(1);
                DressedFieldModel_SetClip(((Group754B68 *)arg0)->model[i], 0x458, step[i].clip);
                ((Group754B68 *)arg0)->model[i]->start(1);
            } else {
                ((Group754B68 *)arg0)->model[i]->show(0);
            }
        } else {
            ((Group754B68 *)arg0)->model[i]->show(0);
        }
        if (((Group754B68 *)arg0)->faces != 0) {
            s8 *row = ((s8 **)((Group754B68 *)arg0)->faces)[i];
            if (row != 0) {
                s32 face = row[ ((Group754B68 *)arg0)->face ];
                if (face >= 14) face = 0;
                Model_SetExpression(((Group754B68 *)arg0)->model[i], face);
            }
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


/* Sets the three actors of the first shot of the celebration that is never asked for. */
extern "C" void CelebrationCast_StartUnusedFirstShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E1B64);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_1686F8, 3, 1);
}

/* Sets the ten actors of the second shot of the celebration that is never asked for. */
extern "C" void CelebrationCast_StartUnusedSecondShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E1FB0);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_168710, 10, 1);
}

/* Sets the four actors of the third shot of the celebration that is never asked for. */
extern "C" void CelebrationCast_StartUnusedThirdShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E2150);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_168760, 4, 1);
    CelebrationActor_HideShadow(*(void **)(arg0 + 0xC));
}

extern u8 lbl_1_data_168780[56];
/* Sets the seven actors of the first shot of the celebration. */
extern "C" void CelebrationCast_StartFirstShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E2478);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_168780, 7, 0);
}

/* Sets the ten actors of the second shot of the celebration. */
extern "C" void CelebrationCast_StartSecondShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E28D0);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_1687B8, 10, 0);
}

/* Sets the nine actors of the third shot of the celebration. */
extern "C" void CelebrationCast_StartThirdShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E2AF4);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_168808, 9, 0);
}

#pragma cplusplus reset

/* Sets the shot of the whole group. */
void CelebrationCast_StartGroupShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E36B0);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    CelebrationCast_AssignParts(arg0, lbl_1_data_168850, 0xF, 0);
}

/* Sets the thirteen players who pose with the pennant. */
void CelebrationCast_StartPennantShot(u8 *arg0) {
    s32 i;
    s32 off;
    *(void **)(arg0 + 0x48) = FileData_GetAddress(0x458, 0x400E3734);
    i = 0;
    off = 0;
    for (; i < 14; i++, off += 4) {
        if (*(s32 *)(*(u8 **)(arg0 + 0x48) + off) != 0) {
            *(s32 *)(*(u8 **)(arg0 + 0x48) + off) = (s32)FileData_GetAddress(0x458, *(s32 *)(*(u8 **)(arg0 + 0x48) + off));
        }
    }
    *(s32 *)(arg0 + 0x4C) = 0;
    if (*(u8 *)(arg0 + 0x44) != 0) {
        CelebrationCast_AssignParts(arg0, lbl_1_data_1688C8, 0xD, 0);
    } else {
        CelebrationCast_AssignParts(arg0, lbl_1_data_168930, 0xD, 0);
    }
}

/* Makes one actor of the celebration. */
void *CelebrationActor_Create(void *arg0) {
    u8 *p = (u8 *)Memory_New(0x1C30);
    if (p != 0) {
        DressedFieldModel_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_168998);
        *(s32 *)(p + 0x1C24) = 0;
    }
    if (p != 0) {
        if (((struct V755274 *)p)->vf60(arg0, 1) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((struct V755274 *)p)->vf08(1);
                }
            }
            return 0;
        }
    }
    return p;
}

/* Destroys an actor of the celebration with what he carries. */
void *CelebrationActor_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        struct V755274 *obj = *(struct V755274 **)((u8 *)arg0 + 0x1C24);
        *(void **)arg0 = ((u8 *)lbl_1_data_168998);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x1C24) = 0;
        }
        DressedFieldModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Model_SetExpression(void *, int);
extern void DressedFieldModel_Init(void *);
/* Prepares an actor of the celebration with a normal face. */
int CelebrationActor_Start(void *arg0) {
    DressedFieldModel_Init(arg0);
    Model_SetExpression(arg0, 0);
    return 1;
}
#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
struct Shade755400 { virtual void remove(); virtual void v0C(); virtual void show(s32); };
struct Model755400 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void setFrame(f32); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void play(s32, s32, s32);
    u8 pad4[0x1C20];
    Shade755400 *shade;
    u8 alive;
};
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Memory_New(u32);
extern "C" void *ModelNode_Init(void *);
extern "C" void *FileData_LoadModel(s32, s32);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void CelebrationActor_Update(void *arg0);
extern "C" void DressedModel_IsShadowOn(void);
extern "C" void DressedModel_SetVisible(void);
extern "C" void FieldModel_Refresh(void);
extern "C" void FieldModel_SetPlayer(void);
extern "C" void Model_GetShadowHeight(void);
extern "C" void Model_IsShadowShown(void);
extern "C" void Model_IsVisible(void);
extern "C" void Model_Refresh(void);
extern "C" void Model_SetShadowDirection(void);
extern "C" void Model_SetShadowHeight(void);
extern "C" void Model_SetShadowVisible(void);
extern "C" void Model_ShowShadow(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_114574(void);
extern "C" void fn_1_114578(void);
extern "C" void fn_1_11457C(void);
extern "C" void fn_1_DD6A4(void);
extern "C" void Node_QueryType(void);
extern "C" void Node_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
const f32 lbl_1_rodata_48260[2] = { 0.5f, 0.0f };
const f32 lbl_1_rodata_48268[2] = { 1.0f, 0.0f };

/* Dresses an actor for his part: helmet, mask or cap, or the one covered by a special piece. */
extern "C" void CelebrationActor_SetPart(Model755400 *self, s32 mode, s32 loop, s32 active);
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Moves an actor of the celebration and the piece he carries. */
void CelebrationActor_Update(void *arg0);

/* Takes the shadow off an actor of the celebration. */
void CelebrationActor_HideShadow(void *arg0);

#pragma opt_unroll_loops off

void *lbl_1_data_168698[24] = {
    0, (void *)0xffffffff, (void *)CelebrationCast_StartGroupShot, 0, (void *)0xffffffff,
    (void *)CelebrationCast_StartPennantShot, 0, (void *)0xffffffff, (void *)CelebrationCast_StartUnusedFirstShot,
    0, (void *)0xffffffff, (void *)CelebrationCast_StartUnusedSecondShot, 0, (void *)0xffffffff,
    (void *)CelebrationCast_StartUnusedThirdShot, 0, (void *)0xffffffff, (void *)CelebrationCast_StartFirstShot, 0,
    (void *)0xffffffff, (void *)CelebrationCast_StartSecondShot, 0, (void *)0xffffffff,
    (void *)CelebrationCast_StartThirdShot
};
u8 lbl_1_data_1686F8[24] = { 64, 3, 2, 164, 0, 0, 0, 1, 64, 5, 46, 228, 0, 0, 0, 6, 64, 3, 252, 196, 0, 0, 0, 8 };
u8 lbl_1_data_168710[80] = {
    64, 3, 75, 132, 0, 0, 0, 1, 64, 5, 24, 164, 0, 0, 0, 2, 64, 3, 173, 4, 0, 0, 0, 5, 64, 5, 85, 68, 0, 0, 0, 6,
    64, 4, 10, 164, 0, 0, 0, 7, 64, 4, 253, 4, 0, 0, 0, 11, 64, 3, 228, 36, 0, 0, 0, 11, 64, 5, 173, 132, 0, 0, 0,
    11, 64, 4, 122, 228, 0, 0, 0, 11, 64, 3, 47, 228, 0, 0, 0, 11
};
u8 lbl_1_data_168760[32] = {
    64, 4, 208, 228, 0, 0, 0, 2, 64, 2, 246, 196, 0, 0, 0, 1, 64, 4, 71, 164, 0, 0, 0, 5, 64, 3, 9, 196, 0, 0, 0, 6
};
u8 lbl_1_data_168780[56] = {
    64, 1, 98, 4, 0, 0, 0, 10, 64, 1, 254, 36, 0, 0, 0, 12, 64, 1, 48, 68, 0, 0, 0, 12, 64, 2, 67, 4, 0, 0, 0, 12,
    64, 1, 130, 228, 0, 0, 0, 12, 64, 2, 140, 228, 0, 0, 0, 12, 64, 1, 191, 132, 0, 0, 0, 12
};
u8 lbl_1_data_1687B8[80] = {
    64, 2, 54, 36, 0, 0, 0, 10, 64, 1, 112, 36, 0, 0, 0, 12, 64, 2, 118, 164, 0, 0, 0, 12, 64, 1, 163, 36, 0, 0, 0,
    12, 64, 2, 168, 132, 0, 0, 0, 12, 64, 1, 226, 196, 0, 0, 0, 12, 64, 2, 195, 196, 0, 0, 0, 12, 64, 2, 22, 196, 0,
    0, 0, 12, 64, 1, 69, 132, 0, 0, 0, 12, 64, 2, 94, 164, 0, 0, 0, 12
};
u8 lbl_1_data_168808[72] = {
    64, 1, 216, 68, 0, 0, 0, 10, 64, 1, 183, 196, 0, 0, 0, 12, 64, 2, 188, 4, 0, 0, 0, 12, 64, 1, 246, 36, 0, 0, 0,
    12, 64, 2, 213, 36, 0, 0, 0, 12, 64, 2, 46, 68, 0, 0, 0, 12, 64, 1, 90, 228, 0, 0, 0, 12, 64, 2, 110, 100, 0, 0,
    0, 12, 64, 1, 155, 132, 0, 0, 0, 12
};
u8 lbl_1_data_168850[120] = {
    64, 4, 223, 36, 0, 0, 0, 12, 64, 3, 196, 228, 0, 0, 0, 12, 64, 5, 140, 132, 0, 0, 0, 12, 64, 4, 90, 164, 0, 0,
    0, 12, 64, 3, 24, 132, 0, 0, 0, 12, 64, 4, 152, 196, 0, 0, 0, 12, 64, 3, 92, 68, 0, 0, 0, 12, 64, 4, 179, 4, 0,
    0, 0, 12, 64, 3, 115, 196, 0, 0, 0, 12, 64, 5, 110, 4, 0, 0, 0, 12, 64, 4, 38, 68, 0, 0, 0, 12, 64, 2, 222, 68,
    0, 0, 0, 12, 64, 3, 145, 36, 0, 0, 0, 13, 64, 5, 57, 100, 0, 0, 0, 13, 64, 4, 8, 100, 0, 0, 0, 13
};
u8 lbl_1_data_1688C8[104] = {
    64, 4, 151, 164, 0, 0, 0, 12, 64, 3, 88, 228, 0, 0, 0, 12, 64, 4, 175, 164, 0, 0, 0, 12, 64, 3, 112, 100, 0, 0,
    0, 12, 64, 4, 219, 196, 0, 0, 0, 12, 64, 3, 195, 196, 0, 0, 0, 12, 64, 5, 139, 100, 0, 0, 0, 12, 64, 4, 70, 132,
    0, 0, 0, 12, 64, 2, 245, 164, 0, 0, 0, 12, 64, 3, 91, 36, 0, 0, 0, 12, 64, 4, 177, 228, 0, 0, 0, 12, 64, 3, 114,
    164, 0, 0, 0, 12, 64, 4, 222, 4, 0, 0, 0, 12
};
u8 lbl_1_data_168930[104] = {
    64, 4, 150, 132, 0, 0, 0, 12, 64, 3, 87, 196, 0, 0, 0, 12, 64, 4, 174, 132, 0, 0, 0, 12, 64, 3, 111, 68, 0, 0,
    0, 12, 64, 4, 218, 164, 0, 0, 0, 12, 64, 3, 171, 228, 0, 0, 0, 12, 64, 5, 84, 36, 0, 0, 0, 12, 64, 4, 9, 132, 0,
    0, 0, 12, 64, 2, 221, 36, 0, 0, 0, 12, 64, 3, 90, 4, 0, 0, 0, 12, 64, 4, 176, 196, 0, 0, 0, 12, 64, 3, 113, 132,
    0, 0, 0, 12, 64, 4, 220, 228, 0, 0, 0, 12
};
void *lbl_1_data_168998[26] = {
    0, 0, (void *)CelebrationActor_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)FieldModel_Refresh, (void *)CelebrationActor_Update,
    (void *)CelebrationActor_Start, (void *)FieldModel_SetPlayer
};
