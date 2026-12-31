/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Picture_Create(void *);
extern s32 Pane_SetRoot();
extern void Pane_Draw(void *);
extern void *LifeTraitRow_New(void *, void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Picture_Destroy(void *, s32);
extern void LifeTraitRow_Build(void *, void *);
extern void *LifeTraitRow_Create(void *);
extern void *lbl_1_data_13D2A0[];
extern void Picture_Load(void *, s32, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void Math_ClearVec4(void *);
extern s32 Pane_SetPos();
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_Clear(void *);
s32 Life_GetSpouse(void);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
#pragma cplusplus on
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
class VObj49D7B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern s32 LifeSeason_GetStartKind(void);
void *Life_GetPlayerRecord(void);

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Pane_Create(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Screen_DetachNode(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_Clear(void *);
#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* ids of one line of the panel: packs, then textures and positions inside a pack */
s32 layoutPack_49E3D0 = 0x1054;
s32 textPack_49E3D0 = 0xF95;
s32 noneTexture_49E3D0 = 0x40004D9C;
s32 pickTextures_49E3D0[59] = {
    0x40001D08, 0x40001D08, 0x40001D50, 0x40001D98, 0x40001DE0, 0x40001E28, 0x40001E70, 0x40001EB8, 0x40001F00, 0x40001F48,
    0x40001F90, 0x40001FD8, 0x40002020, 0x40002068, 0x400020B0, 0x400020F8, 0x40002140, 0x40002188, 0x400021D0, 0x40002218,
    0x40002260, 0x400022A8, 0x40002CC8, 0x40002D10, 0x400022F0, 0x40002338, 0x40002380, 0x400023C8, 0x40002410, 0x40002458,
    0x400024A0, 0x400024E8, 0x40002530, 0x40002578, 0x400025C0, 0x40002608, 0x40002650, 0x40002698, 0x400026E0, 0x40002728,
    0x40002770, 0x400027B8, 0x40002800, 0x40002848, 0x40002890, 0x400028D8, 0x40002920, 0x40002968, 0x400029B0, 0x400029F8,
    0x40002A40, 0x40002A88, 0x40002AD0, 0x40002B18, 0x40002B60, 0x40002BA8, 0x40002BF0, 0x40002C38, 0x40002C80
};
s32 thirdTextures_49E3D0[29] = {
    0x40002E60, 0x40003448, 0x40003490, 0x400032E0, 0x40003520, 0x40003568, 0x400035B0, 0x40003328, 0x400034D8, 0x40003370,
    0x400035F8, 0x40002E60, 0x40002EA8, 0x40003130, 0x40002EF0, 0x40002F38, 0x40003010, 0x40003178, 0x40003250, 0x40003058,
    0x400031C0, 0x400030A0, 0x400030E8, 0x40003208, 0x40002FC8, 0x40002F80, 0x400033B8, 0x40003400, 0x40003298
};
s32 pitcherRanks_49E3D0[4] = { 0x40004038, 0x40004080, 0x400040C8, 0x40004110 };
s32 batterRanks_49E3D0[4] = { 0x40004230, 0x40004158, 0x400041A0, 0x400041E8 };
s32 notYetTexture_49E3D0 = 0x400046F4;
s32 noGamesTexture_49E3D0 = 0x4000473C;
s32 recordTextures_49E3D0[6][6] = {
    { 0x40004BBC, 0x40004C04, 0x40004C4C, 0x40004C94, 0x40004CDC, 0x40004CDC },
    { 0x40004784, 0x400047CC, 0x40004814, 0x4000485C, 0x400048A4, 0x400048A4 },
    { 0x400048EC, 0x40004934, 0x4000497C, 0x400049C4, 0x400049C4, 0x400049C4 },
    { 0x40004A0C, 0x40004A54, 0x40004A9C, 0x40004A9C, 0x40004A9C, 0 },
    { 0x40004AE4, 0x40004B2C, 0x40004B2C, 0x40004B2C, 0x40004B2C, 0 },
    { 0x40004B74, 0x40004B74, 0x40004B74, 0x40004B74, 0x40004B74, 0x40004B74 }
};
s32 labelTextures_49E3D0[5] = { 0x400010A0, 0x400010E8, 0x40001130, 0x40001178, 0x400011C0 };
s32 frameTexture_49E3D0 = 0x40002488;
s32 places_49E3D0[2] = { 0x40000100, 0x40000104 };
/* makes one line of the panel and hangs it from its parent */
void *LifeTraitRow_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x3E0);
    if (p != 0) {
        p = LifeTraitRow_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    LifeTraitRow_Build(p, arg1);
    return p;
}

void *LifeTraitRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D2A0);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    Picture_Create((u8 *)arg0 + 0x2E0);
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *LifeTraitRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13D2A0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Screen_DetachNode((void *)((u32)arg0 + 0xE0));
        Screen_DetachNode((void *)((u32)arg0 + 0x1E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x2E0));
        Picture_Destroy((void *)((u32)arg0 + 0x2E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0x1E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0xE0), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
u8 PackedPlayer_GetMainPosition(void *);
s32 LifeCareer_IsFromNewPlayer(void);
s32 Life_GetTrait(s32);
s32 Life_GetLastTrait(s32);
s32 *Life_GetFamilyMember(s32);
u8 Life_GetBatterType(void);
u8 Life_GetPitcherType(void);
}
struct Sprite_49E3D0 : public VObj49D7B0 {
    u8 pad4[0xFC];
};
struct Line_49E3D0 {
    u8 pad0[0xDC];
    void *frameImage;           /* 0xDC */
    Sprite_49E3D0 frame;        /* 0xE0 */
    Sprite_49E3D0 label;        /* 0x1E0 */
    Sprite_49E3D0 value;        /* 0x2E0 */
};
struct Point_49E3D0 { f32 x, y, z, w; } __attribute__((aligned(16)));
/* fills one line of the panel: its frame, its label and the text of its value */
extern "C" void LifeTraitRow_Build(void *arg0, void *arg1) {
    Line_49E3D0 *self = (Line_49E3D0 *)arg0;
    u32 line = (u32)arg1;
    Point_49E3D0 pos;
    s32 played;
    u8 wins;
    u8 losses;
    void *player;
    Math_ClearVec4(&pos);
    played = 0;
    wins = 0;
    losses = 0;
    player = Life_GetPlayerRecord();

    self->frameImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->frameImage, layoutPack_49E3D0, frameTexture_49E3D0);
    Pane_SetRoot(&self->frame, 0);
    Screen_AttachNode(&self->frame, self);
    Picture_SetData(&self->frame, SurfBuilder_Build(self->frameImage, 1));
    self->frame.vf10(1);
    SurfBuilder_Clear(self->frameImage);

    Layout_LoadPoint(&pos.x, layoutPack_49E3D0, places_49E3D0[0]);
    Pane_SetRoot(&self->label, 0);
    Screen_AttachNode(&self->label, self);
    Picture_Load(&self->label, layoutPack_49E3D0, labelTextures_49E3D0[line]);
    Pane_SetPos(&self->label, &pos);
    self->label.vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49E3D0, places_49E3D0[1]);
    Pane_SetRoot(&self->value, 0);
    Screen_AttachNode(&self->value, self);
    switch (line) {
    case 0:
        if (LifeCareer_IsFromNewPlayer() != 0) {
            if (PackedPlayer_GetMainPosition(player) == 1) {
                Picture_Load(&self->value, textPack_49E3D0, pitcherRanks_49E3D0[Life_GetPitcherType()]);
            } else {
                Picture_Load(&self->value, textPack_49E3D0, batterRanks_49E3D0[Life_GetBatterType()]);
            }
        } else {
            Picture_Load(&self->value, textPack_49E3D0, noneTexture_49E3D0);
        }
        break;
    case 1:
        if (LifeCareer_IsFromNewPlayer() != 0) {
            if (Life_GetTrait(0) != 0) {
                Picture_Load(&self->value, textPack_49E3D0, pickTextures_49E3D0[(u16)Life_GetTrait(0)]);
            }
        } else {
            Picture_Load(&self->value, textPack_49E3D0, noneTexture_49E3D0);
        }
        break;
    case 2:
        if (LifeCareer_IsFromNewPlayer() != 0) {
            if (Life_GetTrait(1) != 0) {
                Picture_Load(&self->value, textPack_49E3D0, pickTextures_49E3D0[(u16)Life_GetTrait(1)]);
            }
        } else {
            Picture_Load(&self->value, textPack_49E3D0, noneTexture_49E3D0);
        }
        break;
    case 3:
        if (LifeCareer_IsFromNewPlayer() != 0) {
            if (Life_GetLastTrait(0) != 0) {
                Picture_Load(&self->value, textPack_49E3D0, thirdTextures_49E3D0[(u16)Life_GetLastTrait(0)]);
            }
        } else {
            Picture_Load(&self->value, textPack_49E3D0, noneTexture_49E3D0);
        }
        break;
    case 4:
        if (Life_GetSpouse() != 0) {
            played = 1;
        }
        for (s32 i = 0; i < 6; i++) {
            if (*Life_GetFamilyMember(i) == 2) losses++;
        }
        for (s32 i = 0; i < 6; i++) {
            if (*Life_GetFamilyMember(i) == 1) wins++;
        }
        if (played == 0) {
            Picture_Load(&self->value, textPack_49E3D0, notYetTexture_49E3D0);
        } else if (wins == 0 && losses == 0) {
            Picture_Load(&self->value, textPack_49E3D0, noGamesTexture_49E3D0);
        } else {
            if (wins == 0) losses--;
            Picture_Load(&self->value, textPack_49E3D0, recordTextures_49E3D0[wins][losses]);
        }
        break;
    }
    Pane_SetPos(&self->value, &pos);
    self->value.vf10(1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_13D2A0[16] = {
    0, 0, (void *)LifeTraitRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
