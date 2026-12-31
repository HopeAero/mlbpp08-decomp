/* Functions from 0x0053C9DC to 0x0053FD44 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

void __destroy_arr(void *, void *, s32, s32);
void Memory_Delete(void *);
extern s32 lbl_1_data_146254[];
extern s32 lbl_1_data_1461C4[3];
typedef struct { s32 a, b, c; } Tri53F6;
extern void *Pane_Create(void *);
extern void Pane_SetRoot();

#pragma cplusplus on
class Cls53CBF4 {
public:
    virtual void vf08(f32, f32, f32); virtual void vf0C(f32); virtual s32 vf10(); virtual s32 vf14();
};
class Dtor53F298 {
public:
    virtual void vf08(s32);
};
class Cls53CD88 {
public:
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual s32 vf28();
};
class Cls53CE10 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(f32);
    virtual void vf18(void *);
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
typedef struct Ent53E60C { u16 id; u16 kind : 4; u16 rest : 12; } Ent53E60C;
class Cls53E3C8 {
public:
    virtual void vf08(); virtual s32 vf0C();
};
class Cls53FAD0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct Obj53FA40 {
    u8 pad[0x104];
    void (Obj53FA40::*pmf)();
};
class Cls53B6B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(void *);
};
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Tri53FAD0;
#pragma force_active on


#pragma force_active reset
void SeasonCharacter_ShowShopGirl(void *);
extern void * const gSeasonCharacterFiles[];
extern s32 lbl_1_data_1461DC[3];
extern s32 lbl_1_data_1461E8[3];
extern void Pane_Draw(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);
extern s32 Random_GetRange(s32, s32);
#pragma pack(push, 2)
#pragma pack(pop)
extern void *Player_GetTeam(s32);
extern void *Season_GetMode(void);
extern s32 Roster_CountPlayers(void *);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotPitcherRole(void *);
extern void TeamRoles_FixLineup(void *, s32);
extern void TeamRoles_Close(void);
extern void Pane_Destroy(void *, s32);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
typedef struct { s32 x, y, z; } Tri32A;
typedef struct { u8 pad[0xFC]; Tri32A v; } Obj53CB54;
extern void *lbl_1_data_145B1C[];
extern void *lbl_1_data_145B28[];
extern void *lbl_1_data_145B4C[];
extern void *lbl_1_data_145B34[];
extern void *lbl_1_data_145B40[];
extern void *lbl_1_data_145B58[];
extern void SeasonAnimatedPicture_Finish(void *);
s32 SeasonAnimatedPicture_GetTimer(void *arg0);
s32 SeasonAnimatedPicture_GetFader(void *arg0);
void SeasonPulseEffect_ApplyAnimatedScale(void *arg0);
extern const f32 lbl_1_rodata_36DE8[4];
extern void *gTeamRoles[];
#pragma cplusplus on
struct VDel53D0F4 { virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
struct V53DB44Sub { virtual s32 vf08(); virtual void vf0C(); };
struct V53DB44 {
    void *m0;
    void *m4;
    V53DB44Sub sub;
    u8 pad[0x1ADC];
    s32 m1AE8;
};
#pragma cplusplus reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void *ButtonIconHolder_Access(void *);
typedef struct { u16 a; u16 kind : 4; u16 rest : 12; } fn_1_53E7F4_ent;
extern void ButtonIconHolder_Init(int *, int);
extern void ButtonIconHolder_Set(void *, void *);
extern void *Screen_CreateButtonIcon(void *, s32);
extern u16 *TeamRoles_FindDhEntry(void *, void *);
extern s32 TeamRoles_IsEntryValid(void *, void *);
extern u8 PlayerTable_GetMainPosition(u16);
extern void TeamRoles_FillEntry();
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_AddPos(void *, void *);
extern void Pane_SetX(void *, f32);
void ListCursor_Create(void *);

extern s32 gSeasonCharacterPlaces[5];
extern s32 CharacterEffects_Play(void *, s32);
extern s32 CharacterEffects_Stop(void *);
extern s32 CharacterEffects_IsPlaying(void *);
extern void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern f32 lbl_1_data_145B00[];
extern s32 lbl_1_data_145B08[2];
extern f32 TimedValue_GetCurrentValue(void);
extern void Pane_SetScaleXY(f32, f32);
extern void *lbl_1_data_145BFC[];
extern void PlayerRanking_Create(void *);
extern void PlayerSearch_ExcludeLifePlayer(void *);
extern void PlayerRanking_Destroy(void *, s32);
extern void Memory_Delete(void *);
s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
typedef struct { void *vt; s32 a; u8 sub[0x1ADC]; s32 f1AE4, f1AE8, f1AEC; } Obj53CFB4;
extern void Screen_AttachNode(void *, void *);
void __construct_array(void *, void *, void *, s32, s32);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *Picture_AddFromFile();
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetIndex(void *, s32);

#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);


#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);

#pragma cplusplus reset


#pragma cplusplus on

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset

#pragma function_align reset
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


#pragma inline_depth(0)

#pragma inline_depth(1000)


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset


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


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *Pane_Create(void *);


#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void Pane_SetPos(void *, void *);


#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma function_align 4
struct F53A37C { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Pane_AddPos(void *, void *);

#pragma ppc_iro_level reset
#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma dont_inline reset
#pragma legacy_struct_alignment reset


#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset


extern void Pane_SetRoot(void *, s32);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on
extern void PackedPlayer_GetArmStrength(void);
extern void PackedPlayer_GetContact(void);
extern void PackedPlayer_GetControl(void);
extern void PackedPlayer_GetErrorResistance(void);
extern void PackedPlayer_GetFielding(void);
extern void PackedPlayer_GetPower(void);
extern void PackedPlayer_GetRunSpeed(void);
extern void PackedPlayer_GetStamina(void);
extern void PackedPlayer_GetTrajectory(void);
extern void Player_GetArmStrength(void);
extern void Player_GetContact(void);
extern void Player_GetControl(void);
extern void Player_GetErrorResistance(void);
extern void Player_GetFielding(void);
extern void Player_GetPower(void);
extern void Player_GetRunSpeed(void);
extern void Player_GetStamina(void);
extern void Player_GetTrajectory(void);
extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedBanner_New(void);
extern void *SeasonPulseEffect_New(void *arg0);
extern void SeasonPulseEffect_StepIdle(void);
extern void SeasonPulseEffect_StepGrow(void *arg0);
extern void SeasonPulseEffect_StepHold(void *arg0);
extern void SeasonPulseEffect_StepShrink(void *arg0);
extern void SeasonPulseEffect_StepFadeOut(void *arg0);
extern void *TeamRoles_Destroy(void *arg0, s32 arg1);
extern void *SeasonButton_Destroy(void *arg0, s32 arg1);
extern void *CharacterEffects_Destroy(void *arg0, s32 arg1);
extern void CharacterEffects_Build(void *arg0);
extern void SeasonEchoEffect_New(void);
extern void SeasonFloatEffect_New(void);
extern void fn_1_57AD3C(void);
extern void SeasonSpinEffect_New(void);
extern void SeasonStretchEffect_New(void);
extern void SeasonOtherSpinEffect_New(void);
extern void SeasonSlideEffect_New(void);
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

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

extern void Memory_Delete(void *);


#pragma cplusplus on
#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw reset
#pragma cplusplus reset


int ListCursor_Destroy(void *, s32);
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on


extern "C" {
extern void *SeasonCharacter_Create(void *);
extern void SeasonCharacter_SetKindAndFace(void *, void *, s32);
extern void SeasonCharacter_Build(void *);
extern s32 SeasonCharacter_GetBody(void *);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void *SeasonCharacter_Destroy(void *, s32);
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V53C224 { s32 a[4]; } __attribute__((aligned(16)));
struct F53C224 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


#pragma dont_inline on


#pragma dont_inline reset


}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" {

#pragma dont_inline on
#pragma dont_inline reset

}
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
class Cls53CA94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};


#pragma cplusplus reset

extern void *lbl_1_data_145B64[23];
void *SeasonPulseEffect_Create(void *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    void SeasonAnimatedPicture_Init(void *);
    extern void *lbl_1_data_145B10[];
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = lbl_1_data_145B64;
    *(Words3 *)((u8 *)arg0 + 0xFC) = (*(Words3 *)lbl_1_data_145B10);
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    return arg0;
}

extern void SeasonAnimatedPicture_Destroy(void *, int);
s32 SeasonPulseEffect_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonAnimatedPicture_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *Memory_New(u32);
extern void *SeasonPulseEffect_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *SeasonPulseEffect_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SeasonPulseEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Cls53CA94 *)p)->vf4C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset
extern void SeasonAnimatedPicture_BuildDefault(void *);
void SeasonPulseEffect_Build(void *arg0) {
    SeasonAnimatedPicture_BuildDefault(arg0);
}

extern void SeasonAnimatedPicture_UpdateIdle(void *);
void SeasonPulseEffect_UpdateIdle(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

extern void SeasonAnimatedPicture_Update(void *);
#pragma cplusplus on
struct Ptmf53CB14 {
    u8 pad[0xFC];
    void (Ptmf53CB14::*pmf)();
};
extern "C" void SeasonPulseEffect_Update(Ptmf53CB14 *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonPulseEffect_StepIdle(void) {
}

#pragma cplusplus on
const f32 lbl_1_rodata_36DE8[4] = { 1.0f, 1.3f, 5.0f, 0.0f };
const s32 lbl_1_rodata_36DF8[1] = { 0 };
const s32 lbl_1_rodata_36DFC[1] = { 1 };
extern "C" void SeasonPulseEffect_StepGrow(void *arg0) {
    ((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    SeasonPulseEffect_ApplyAnimatedScale(arg0);
    if (((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf14() == 0) {
        ((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C(lbl_1_rodata_36DE8[0]);
        ((Obj53CB54 *)arg0)->v = (*(Tri32A *)lbl_1_data_145B1C);
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 SeasonAnimatedPicture_GetTimer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}
#pragma dont_inline reset

u8 TimedValue_IsRunning(void *arg0) {
    return *((u8 *)arg0 + 0x14);
}

#pragma cplusplus on
extern "C" void SeasonPulseEffect_StepHold(void *arg0) {
    const f32 *c = lbl_1_rodata_36DE8;
    if (((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf10() == 0) {
        ((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(c[1], c[0], c[2]);
        ((Obj53CB54 *)arg0)->v = (*(Tri32A *)lbl_1_data_145B28);
    }
}

#pragma cplusplus on
#pragma scheduling once
extern "C" void SeasonPulseEffect_StepShrink(void *arg0) {
    const f32 *c = lbl_1_rodata_36DE8;
    if (((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf10() == 0) {
        ((Cls53CD88 *)SeasonAnimatedPicture_GetFader(arg0))->vf0C(8, c[3]);
        s32 n = *(s32 *)((u8 *)arg0 + 0x108) + 1;
        *(s32 *)((u8 *)arg0 + 0x108) = n;
        if (n >= 3) {
            ((Obj53CB54 *)arg0)->v = (*(Tri32A *)lbl_1_data_145B34);
        } else {
            ((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(c[0], c[1], c[2]);
            ((Obj53CB54 *)arg0)->v = (*(Tri32A *)lbl_1_data_145B40);
        }
    }
    SeasonPulseEffect_ApplyAnimatedScale(arg0);
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
s32 SeasonAnimatedPicture_GetFader(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xEC);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonPulseEffect_StepFadeOut(void *arg0) {
    ((Cls53CD88 *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    if (((Cls53CD88 *)SeasonAnimatedPicture_GetFader(arg0))->vf28() == 0) {
        ((Obj53CB54 *)arg0)->v = (*(Tri32A *)lbl_1_data_145B4C);
        SeasonAnimatedPicture_Finish(arg0);
    }
}
#pragma cplusplus reset

extern void SeasonAnimatedPicture_StartAnimation(void *);
void *SeasonAnimatedPicture_GetPicture(void *arg0);
#pragma cplusplus on
extern "C" void SeasonPulseEffect_StartAnimation(void *arg0) {
    u8 *c = (u8 *)lbl_1_rodata_36DE8;
    SeasonAnimatedPicture_StartAnimation(arg0);
    ((Cls53CE10 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((Cls53CBF4 *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(*(f32 *)c, *(f32 *)(c + 4), *(f32 *)(c + 8));
    ((Cls53CE10 *)SeasonAnimatedPicture_GetFader(arg0))->vf18(SeasonAnimatedPicture_GetPicture(arg0));
    ((Cls53CE10 *)SeasonAnimatedPicture_GetFader(arg0))->vf14(*(f32 *)c);
    SeasonPulseEffect_ApplyAnimatedScale(arg0);
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    ((Obj53CB54 *)arg0)->v = (*(Tri32A *)lbl_1_data_145B58);
}
#pragma cplusplus reset

#pragma dont_inline on
void *SeasonAnimatedPicture_GetPicture(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}
#pragma dont_inline reset

void SeasonPulseEffect_ApplyAnimatedScale(void *arg0) {
    f32 f;
    SeasonAnimatedPicture_GetTimer(arg0);
    f = TimedValue_GetCurrentValue();
    SeasonAnimatedPicture_GetPicture(arg0);
    Pane_SetScaleXY(f, f);
}

void SeasonPulseEffect_PlaceSelectedArtwork(void *arg0) {
    SeasonAnimatedPicture_PlacePicture(arg0, 0xD43, (*(s32 *)lbl_1_data_145B00), lbl_1_data_145B08[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
}

s32 SeasonAnimatedPicture_GetPlaceIndex(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

#pragma dont_inline on
Obj53CFB4 *TeamRoles_Create(Obj53CFB4 *arg0, s32 arg1, s32 arg2) {
    arg0->a = arg2;
    arg0->vt = ((u8 *)lbl_1_data_145BFC);
    PlayerRanking_Create(arg0->sub);
    arg0->f1AE4 = arg1;
    arg0->f1AE8 = 0;
    arg0->f1AEC = 0;
    PlayerSearch_ExcludeLifePlayer(arg0->sub);
    return arg0;
}
#pragma dont_inline reset

void *TeamRoles_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        PlayerRanking_Destroy((char *)arg0 + 8, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
Obj53CFB4 *TeamRoles_Open(s32 arg0, s32 arg1) {
    Obj53CFB4 *p = Memory_New(0x1AF0);
    if (p != 0) {
        p = TeamRoles_Create(p, arg0, arg1);
    }
    gTeamRoles[0] = p;
    return p;
}

void* TeamRoles_Get(void);
extern void* gTeamRoles[];
void* TeamRoles_Get(void) { return gTeamRoles[0]; }

int TeamRoles_IsOpen(void) {
    return gTeamRoles[0] != 0;
}

#pragma cplusplus on
extern "C" void TeamRoles_Close(void) {
    VDel53D0F4 *p = *(VDel53D0F4 **)gTeamRoles;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gTeamRoles[0] = 0;
    }
}

#pragma cplusplus on
extern "C" void *RosterPlan_GetShared(void);
extern "C" void RosterPlan_AssignRoles(void *, s32, s32);
extern "C" s32 fn_1_591BB0(void *, s32);
extern "C" void PlayerTable_ResetTeamRoles(u16);
extern "C" int RosterPlan_GetTeam(int *);
extern "C" Obj53CFB4 *TeamRoles_Open(s32, s32);
extern "C" int RosterPlan_CountPlayers(void *);
extern "C" void* TeamRoles_Get(void);
extern "C" void* PlayerFilter_Get(void);
extern "C" void TeamRoles_CountStartersAndClosers(u8 *);
extern "C" void TeamRoles_FillSearch(char *, s32);
extern "C" void TeamRoles_AssignStarters(void *);
extern "C" void TeamRoles_AssignSpareStarters(void *);
extern "C" void TeamRoles_AssignRelievers(void *);
extern "C" void TeamRoles_AssignCloser(struct V53DB44 *);
extern "C" void TeamRoles_AssignOtherPitchers(struct V53DB44 *);
extern "C" void TeamRoles_AssignFielderRoles(void *);
extern "C" void TeamRoles_AddFielderRolesByAbility(void *);
extern "C" void TeamRoles_OrderRotation(void *);
extern "C" void TeamRoles_FixLineups(s32);
extern "C" void TeamRoles_Close(void);
extern "C" void TeamRoles_ApplyPlan(void) {
    void *a = RosterPlan_GetShared();
    Obj53CFB4 *p = TeamRoles_Open(RosterPlan_GetTeam((int *)a), (s32)a);
    s32 count = RosterPlan_CountPlayers(a);
    s32 i;

    RosterPlan_AssignRoles(a, 1, 0);
    for (i = 0; i < count; i++) {
        s32 v = fn_1_591BB0(*(void **)((u8 *)TeamRoles_Get() + 0x1AE4), i);
        if (((Cls53B6B8 *)PlayerFilter_Get())->vf14((void *)(u16)v)) {
            PlayerTable_ResetTeamRoles(v);
        }
    }
    TeamRoles_CountStartersAndClosers((u8 *)p);
    TeamRoles_FillSearch((char *)p, 5);
    TeamRoles_AssignStarters(p);
    TeamRoles_AssignSpareStarters(p);
    TeamRoles_AssignRelievers(p);
    TeamRoles_AssignCloser((struct V53DB44 *)p);
    TeamRoles_AssignOtherPitchers((struct V53DB44 *)p);
    TeamRoles_FillSearch((char *)p, 4);
    TeamRoles_AssignFielderRoles(p);
    TeamRoles_AddFielderRolesByAbility(p);
    TeamRoles_OrderRotation(p);
    TeamRoles_FixLineups(*(s32 *)((u8 *)TeamRoles_Get() + 0x1AE4));
    TeamRoles_Close();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

int RosterPlan_GetTeam(int* arg0) { return arg0[1]; }

extern int RoleMap_GetCount(void*);
int RosterPlan_CountPlayers(void* arg0) {
    return RoleMap_GetCount((char*)arg0 + 8);
}

void TeamRoles_CountStartersAndClosers(u8 *arg0) {
    s32 i;
    s32 count = Roster_CountPlayers(*(void **)((u8 *)TeamRoles_Get() + 0x1AE4));
    for (i = 0; i < count; i++) {
        u8 r = Roster_GetSlotPitcherRole(Roster_GetSlot(*(void **)((u8 *)TeamRoles_Get() + 0x1AE4), i));
        if (r == 0) {
            *(s32 *)(arg0 + 0x1AEC) += 1;
        } else if (r == 7) {
            *(s32 *)(arg0 + 0x1AE8) += 1;
        }
    }
}

extern s32 Roster_CountPlayers(void *);
extern void *Roster_GetSlot(void *, s32);
extern u8 Roster_GetSlotPitcherRole(void *);
extern void TeamRoles_FixLineup(void *, s32);
extern void TeamRoles_Close(void);
#pragma cplusplus on
extern "C" {
void PlayerScoreList_Create(void *);
void PlayerScoreList_Add(void *, void *);
void PlayerScoreList_Destroy(void *, s32);
void *PlayerScoreEntry_Init(void *, u16, s32);
void PlayerRanking_SetPlayers(void *, void *);
void PlayerList_SortByKey(void *, s32, s32);
s32 PlayerRanking_GetPlayer(void *, s32);
void TeamRoles_SetStarterRole(s32, s32);
s32 PlayerSearch_GetResultId(void *, s32);
s32 RosterPlan_GetWholeTeamRole(void *, u16);
void PlayerSearch_RemoveCandidate(void *, u16);
int PlayerScoreList_GetCount(int *);
}
#pragma cplusplus reset
void TeamRoles_FixLineups(s32 arg0) {
    s32 created = 0;
    if (TeamRoles_IsOpen() == 0) {
        TeamRoles_Open(arg0, 0);
        created = 1;
    }
    TeamRoles_FixLineup(TeamRoles_Get(), 0);
    TeamRoles_FixLineup(TeamRoles_Get(), 1);
    if (created != 0) {
        TeamRoles_Close();
    }
}

#pragma cplusplus on
extern "C" void TeamRoles_AssignStarters(void *arg0) {
    u8 players[0x520];
    u8 info[0x18];
    u8 *self = (u8 *)arg0;
    V53DB44 *obj = (V53DB44 *)arg0;
    s32 count;
    s32 i;
    s32 id;

    PlayerScoreList_Create(players);
    count = obj->sub.vf08();
    for (i = 0; i < count; i++) {
        id = PlayerSearch_GetResultId(&obj->sub, i);
        if (RosterPlan_GetWholeTeamRole(obj->m4, id) == 0xF) {
            PlayerScoreList_Add(players, PlayerScoreEntry_Init(info, id, 0));
        }
    }
    count = *(s32 *)(self + 0x1AEC);
    {
        s32 total = count + PlayerScoreList_GetCount((int *)players);
        s32 limit = total > 5 ? 5 : total;
        s32 added = limit - count;
        s32 j;
        if ((u32)added > (u32)PlayerScoreList_GetCount((int *)players)) {
            added = PlayerScoreList_GetCount((int *)players);
        }
        obj->sub.vf0C();
        PlayerRanking_SetPlayers(&obj->sub, players);
        PlayerList_SortByKey(&obj->sub, 0x1A, 0);
        for (j = 0; j < added; j++) {
            s32 player = PlayerRanking_GetPlayer(&obj->sub, j);
            TeamRoles_SetStarterRole((s32)self, (u16)player);
            PlayerSearch_RemoveCandidate(&obj->sub, player);
        }
        *(s32 *)(self + 0x1AEC) = limit;
    }
    PlayerScoreList_Destroy(players, -1);
}
#pragma cplusplus reset

int PlayerScoreList_CountEntries(int* arg0);
void *PlayerScoreList_AccessEntry(u8 *arg0, u32 arg1);
#pragma push
#pragma dont_inline on
int PlayerScoreList_GetCount(int* arg0) { return PlayerScoreList_CountEntries(arg0); }
#pragma pop

#pragma cplusplus on
extern "C" void PlayerScoreList_Create(void *);
extern "C" void PlayerScoreList_Add(void *, void *);
extern "C" void PlayerScoreList_Destroy(void *, s32);
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" void *PlayerScoreEntry_Init(void *, u16, s32);
extern "C" void PlayerRanking_SetPlayers(void *, void *);
extern "C" void PlayerList_SortByKey(void *, s32, s32);
extern "C" void fn_1_58015C(void *);
extern "C" s32 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 PlayerRanking_GetRankedCount(void *);
extern "C" void Rotation_SetPitcher(void *, u16, s32);
extern "C" void TeamRoles_SetStarterRole(s32, s32);
extern "C" void Rotation_SetCount(void *, s32);
static inline void *makeEntry53D4F0(void *entry, u32 id) {
    return PlayerScoreEntry_Init(entry, id, 0);
}
extern "C" void TeamRoles_OrderRotation(void *arg0) {
    u8 players[0x520];
    u8 info[0x18];
    u8 *self = (u8 *)arg0;
    V53DB44 *obj = (V53DB44 *)arg0;
    s32 i;
    s32 n;
    s32 id;
    s32 result;

    PlayerScoreList_Create(players);
    n = Roster_CountPlayers(*(void **)(self + 0x1AE4));
    for (i = 0; i < n; i++) {
        if (Roster_GetSlotPitcherRole(Roster_GetSlot(*(void **)(self + 0x1AE4), i)) == 0) {
            PlayerScoreList_Add(players, makeEntry53D4F0(info, fn_1_107A00(*(void **)(self + 0x1AE4), i, 0x2C)));
        }
    }
    obj->sub.vf0C();
    PlayerRanking_SetPlayers(&obj->sub, players);
    PlayerList_SortByKey(&obj->sub, 0x1A, 0);
    fn_1_58015C(*(void **)(self + 0x1AE4));
    for (i = 0; i < PlayerRanking_GetRankedCount(&obj->sub); i++) {
        id = PlayerRanking_GetPlayer(&obj->sub, i);
        Rotation_SetPitcher(*(void **)(self + 0x1AE4), id, i);
        TeamRoles_SetStarterRole((s32)self, (u16)id);
    }
    result = PlayerScoreList_GetCount((int *)players);
    *(s32 *)(self + 0x1AEC) = result;
    Rotation_SetCount(*(void **)(self + 0x1AE4), result);
    PlayerScoreList_Destroy(players, -1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 TeamRoles_IsWeakUnderPressure(void *arg0, void *arg1);
extern "C" void PlayerTable_SetPitcherRole(s32, s32);
extern "C" u16 PlayerScoreEntry_GetPlayerId(void *p);
extern "C" void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);
extern "C" void fn_1_590B38(u16);
extern "C" s32 PlayerTable_HasStarterStamina(...);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
#pragma use_lmw_stmw on
class L53D63C {
public:
    virtual s32 v8();
    virtual void vC();
};
struct S53D63C { s32 x0; void *x4; L53D63C l; u8 pad[0x1ae4 - 0xc]; void *team; s32 pad2; s32 n1aec; };
#define GET(k) PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(buf, k))
extern "C" void TeamRoles_AssignSpareStarters(void *self_) {
    u8 buf[0x520];
    u8 tmp[0x18];
    s32 m;
    s32 n;
    s32 id;
    s32 cnt;
    s32 i;
    S53D63C *self = (S53D63C *)self_;
    PlayerScoreList_Create(buf);
    self->l.vC();
    PlayerSearch_SetPositionFilter(&self->l, 0);
    n = self->l.v8();
    id = 0;
    cnt = 0;
    m = Roster_CountPlayers(self->team);
    for (i = 0; i < m; i++) {
        if (Roster_GetSlotPitcherRole(Roster_GetSlot(self->team, i)) == 0 && ((s32 (*)(s32))PlayerTable_HasStarterStamina)((s32)((u16)fn_1_107A00(self->team, i, 0x2c)))) cnt++;
    }
    for (s32 j = 0; j < n; j++) {
        id = PlayerSearch_GetResultId(&self->l, j);
        if (RosterPlan_GetWholeTeamRole(self->x4, id) == 0xf || RosterPlan_GetWholeTeamRole(self->x4, id) == 0x10) {
            PlayerScoreList_Add(buf, PlayerScoreEntry_Init(tmp, id, 0));
            PlayerSearch_RemoveCandidate(&self->l, id);
            fn_1_590B38(id);
        }
    }
    if (PlayerScoreList_GetCount((int *)buf)) {
        if ((u32)PlayerScoreList_GetCount((int *)buf) == 2) {
            PlayerRanking_SetPlayers(&self->l, buf);
            PlayerList_SortByKey(&self->l, 0x1a, 0);
            PlayerTable_SetPitcherRole(GET(0), 2);
            if (TeamRoles_IsWeakUnderPressure(self, (void *)(u16)id)) {
                PlayerTable_SetPitcherRole(GET(1), 5);
            } else {
                PlayerTable_SetPitcherRole(GET(1), 3);
            }
        } else if (cnt == self->n1aec) {
            if (((s32 (*)(s32))PlayerTable_HasStarterStamina)((s32)(GET(0)))) {
                PlayerTable_SetPitcherRole(GET(0), 2);
            } else {
                PlayerTable_SetPitcherRole(GET(0), 3);
            }
            if (TeamRoles_IsWeakUnderPressure(self, (void *)(u16)id)) {
                PlayerTable_SetPitcherRole(GET(0), 5);
            }
        } else {
            PlayerTable_SetPitcherRole(GET(0), 2);
        }
    }
    PlayerScoreList_Destroy(buf, -1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


u16 PlayerScoreEntry_GetPlayerId(void *p);
u16 PlayerScoreEntry_GetPlayerId(void *p) {
    return *(u16 *)((u8 *)p + 8);
}
#pragma cplusplus on
extern "C" s32 Player_HasAbility(void *, s32, s32);
extern "C" int Ability_IsLetterInRange(int, int, int, int);
extern "C" u8 PlayerTable_GetStamina(u16);
extern "C" void PlayerTable_SetPitcherRole(s32, s32);
extern "C" void PlayerTable_SetSetupRole(u16);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
class L53D900 {
public:
    virtual s32 v8();
    virtual void vC();
};
struct S53D900 { s32 x0; void *x4; L53D900 l; };
void TeamRoles_AssignRelievers(void * self_) {
    S53D900 * self = (S53D900 *)self_;
    u8 buf[0x520];
    u8 tmp[0x18];
    s32 n;
    s32 i;
    s32 id;
    PlayerScoreList_Create(buf);
    self->l.vC();
    PlayerSearch_SetPositionFilter(&self->l, 0);
    n = self->l.v8();
    for (i = 0; i < n; i++) {
        id = PlayerSearch_GetResultId(&self->l, i);
        if (RosterPlan_GetWholeTeamRole(self->x4, id) == 0x11 || RosterPlan_GetWholeTeamRole(self->x4, id) == 0x12) {
            PlayerScoreList_Add(buf, PlayerScoreEntry_Init(tmp, id, 0));
            PlayerSearch_RemoveCandidate(&self->l, id);
            PlayerTable_SetSetupRole(id);
        }
    }
    if (PlayerScoreList_GetCount((int *)buf)) {
        PlayerRanking_SetPlayers(&self->l, buf);
        PlayerList_SortByKey(&self->l, 0x1a, 0);
        PlayerTable_SetPitcherRole((u16)PlayerRanking_GetPlayer(&self->l, 0), 6);
        if (PlayerScoreList_GetCount((int *)buf) - 1) {
            for (s32 j = 1; j < (u32)PlayerScoreList_GetCount((int *)buf); j++) {
                id = PlayerRanking_GetPlayer(&self->l, j);
                if (j > 1) {
                    PlayerTable_SetPitcherRole((u16)id, 3);
                } else if (Ability_IsLetterInRange((u8)PlayerTable_GetStamina(id), 4, 3, 0)) {
                    PlayerTable_SetPitcherRole((u16)id, 3);
                } else {
                    PlayerTable_SetPitcherRole((u16)id, 6);
                }
                if (RosterPlan_GetWholeTeamRole(self->x4, id) == 0x12 && (u8)PlayerTable_GetStamina(id) <= 0x23 &&
                    (Player_HasAbility((void *)(u16)id, 0xb, 4) || Player_HasAbility((void *)(u16)id, 0xb, 5))) {
                    PlayerTable_SetPitcherRole((u16)id, 4);
                }
            }
        }
    }
    PlayerScoreList_Destroy(buf, -1);
}
#pragma cplusplus reset


void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1) { return PlayerScoreList_AccessEntry(arg0, arg1); }

extern void PlayerSearch_SetPositionFilter(void *, s32);
extern s32 PlayerSearch_GetResultId(void *, s32);
extern s32 RosterPlan_GetWholeTeamRole(void *, u16);
extern void PlayerTable_SetCloserRole(u16);
extern void PlayerTable_SetSetupRole(u16);
extern void PlayerSearch_RemoveCandidate(void *, u16);
void TeamRoles_AssignCloser(struct V53DB44 *arg0) {
    s32 i;
    s32 count;
    s32 v;
    arg0->sub.vf0C();
    PlayerSearch_SetPositionFilter(&arg0->sub, 0);
    count = arg0->sub.vf08();
    for (i = 0; i < count; i++) {
        v = PlayerSearch_GetResultId(&arg0->sub, i);
        if (RosterPlan_GetWholeTeamRole(arg0->m4, v) == 0x13) {
            if (arg0->m1AE8 == 0) {
                PlayerTable_SetCloserRole(v);
                arg0->m1AE8 = arg0->m1AE8 + 1;
            } else {
                PlayerTable_SetSetupRole(v);
            }
            PlayerSearch_RemoveCandidate(&arg0->sub, v);
        }
    }
}

extern s32 PlayerTable_HasCloserAptitude(u16);
extern s32 PlayerTable_HasRelieverAptitude(u16);
extern u8 PlayerTable_GetStamina(u16);
extern int Ability_IsLetterInRange(int, int, int, int);
extern void PlayerTable_SetPitcherRole(s32, s32);
extern void fn_1_590B38(u16);
extern s32 PlayerTable_HasStarterAptitude(u16);
s32 TeamRoles_IsWeakUnderPressure(void *arg0, void *arg1);
void TeamRoles_AssignOtherPitchers(struct V53DB44 *arg0) {
    s32 i;
    s32 count;
    s32 v;
    arg0->sub.vf0C();
    PlayerSearch_SetPositionFilter(&arg0->sub, 0);
    count = arg0->sub.vf08();
    for (i = 0; i < count; i++) {
        v = PlayerSearch_GetResultId(&arg0->sub, i);
        RosterPlan_GetWholeTeamRole(arg0->m4, v);
        if (PlayerTable_HasCloserAptitude(v) || PlayerTable_HasRelieverAptitude(v)) {
            PlayerTable_SetSetupRole(v);
            if (Ability_IsLetterInRange(PlayerTable_GetStamina(v), 4, 3, 0)) {
                PlayerTable_SetPitcherRole((u16)v, 5);
            } else {
                PlayerTable_SetPitcherRole((u16)v, 6);
            }
        } else {
            fn_1_590B38(v);
            if (PlayerTable_HasStarterAptitude(v)) {
                PlayerTable_SetPitcherRole((u16)v, 2);
            } else if (TeamRoles_IsWeakUnderPressure(arg0, (void *)(u16)v)) {
                PlayerTable_SetPitcherRole((u16)v, 5);
            } else {
                PlayerTable_SetPitcherRole((u16)v, 2);
            }
        }
    }
}
#pragma cplusplus on
extern "C" void PlayerTable_SetPinchRunnerRole(u16);
extern "C" void *RosterPlan_HasBenchFielder(void *arg0);
extern "C" u8 RosterPlan_HasBenchOutfielder(u8 *arg0, u32 arg1);
extern "C" void PlayerTable_SetDefensiveSubRole(u16);
extern "C" u8 PlayerTable_GetRunSpeed(u16);
extern "C" u8 PlayerTable_GetArmStrength(u16);
extern "C" u8 PlayerTable_GetFielding(u16);
extern "C" void PlayerTable_SetPinchHitterRole(u16);
extern "C" u8 PlayerTable_GetPower(u16);
extern "C" u8 PlayerTable_GetContact(u16);
extern "C" u8 RosterPlan_HasBenchInfielder(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
struct M53DD98 { virtual s32 v08(); virtual void v0C(); };
struct F53DD98 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(u16); };
struct S53DD98 { s32 m0; void *m4; M53DD98 m8; };
extern "C" void PlayerTable_SetDefensiveLiabilityRole(u16);
f32 lbl_1_data_145B00[2] = { 2.0004644f, 0.0f };
s32 lbl_1_data_145B08[2] = { 0x4000004c, 0x4000005c };
void *lbl_1_data_145B10[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepHold };
void *lbl_1_data_145B1C[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepHold };
void *lbl_1_data_145B28[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepShrink };
void *lbl_1_data_145B34[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepFadeOut };
void *lbl_1_data_145B40[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepGrow };
void *lbl_1_data_145B4C[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepIdle };
void *lbl_1_data_145B58[3] = { 0, (void *)0xffffffff, (void *)SeasonPulseEffect_StepGrow };

extern "C" void SeasonAnimatedPicture_Draw(void);
extern "C" void SeasonAnimatedPicture_IsPlaying(void);
extern "C" void SeasonAnimatedPicture_Build(void);
void *lbl_1_data_145B64[23] = {
    0, 0, (void *)SeasonPulseEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPulseEffect_UpdateIdle, (void *)SeasonPulseEffect_Update,
    (void *)SeasonPulseEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonPulseEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonPulseEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture
};
void TeamRoles_AssignFielderRoles(void * self_) {
    S53DD98 * self = (S53DD98 *)self_;
    s32 i;
    s32 n;
    self->m8.v0C();
    PlayerSearch_SetPositionFilter(&self->m8, 0xb);
    n = self->m8.v08();
    for (i = 0; i < n; i++) {
        s32 id = PlayerSearch_GetResultId(&self->m8, i);
        s32 type = RosterPlan_GetWholeTeamRole(self->m4, id);
        switch (type) {
        case 20:
        case 21:
        case 23:
            break;
        case 9:
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        case 10:
            if (((s32 (*)(u8 *, u32))RosterPlan_HasBenchInfielder)((u8 *)self->m4, 0) && Ability_IsLetterInRange(PlayerTable_GetContact(id), 2, 4, 0) && Ability_IsLetterInRange(PlayerTable_GetPower(id), 0, 4, 0)) {
                PlayerTable_SetPinchHitterRole(id);
            }
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        case 11:
            if (((s32 (*)(u8 *, u32))RosterPlan_HasBenchInfielder)((u8 *)self->m4, 1) && Ability_IsLetterInRange(PlayerTable_GetFielding(id), 1, 4, 0) && Ability_IsLetterInRange(PlayerTable_GetArmStrength(id), 1, 4, 0)
                && Ability_IsLetterInRange(PlayerTable_GetRunSpeed(id), 1, 4, 0)) {
                PlayerTable_SetDefensiveSubRole(id);
            }
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        case 12:
            if (((s32 (*)(u8 *, u32))RosterPlan_HasBenchOutfielder)((u8 *)self->m4, 0) && Ability_IsLetterInRange(PlayerTable_GetContact(id), 2, 4, 0) && Ability_IsLetterInRange(PlayerTable_GetPower(id), 0, 4, 0)) {
                PlayerTable_SetPinchHitterRole(id);
            }
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        case 13:
            if (((s32 (*)(u8 *, u32))RosterPlan_HasBenchOutfielder)((u8 *)self->m4, 1) && Ability_IsLetterInRange(PlayerTable_GetFielding(id), 1, 4, 0) && Ability_IsLetterInRange(PlayerTable_GetArmStrength(id), 1, 4, 0)
                && Ability_IsLetterInRange(PlayerTable_GetRunSpeed(id), 1, 4, 0)) {
                PlayerTable_SetDefensiveSubRole(id);
            }
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        case 14:
            if (RosterPlan_HasBenchFielder(self->m4) && Ability_IsLetterInRange(PlayerTable_GetRunSpeed(id), 1, 2, 0)) {
                PlayerTable_SetPinchRunnerRole(id);
            }
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        default:
            if (Ability_IsLetterInRange(PlayerTable_GetFielding(id), 1, 6, 4)) {
                if (Player_HasAbility((void *)(u16)id, 4, 1) || Player_HasAbility((void *)(u16)id, 4, 2)) {
                    PlayerTable_SetDefensiveLiabilityRole(id);
                } else {
                    if (((F53DD98 *)Season_GetMode())->v1C(id) == 4 && type != 2) {
                        PlayerTable_SetDefensiveLiabilityRole(id);
                    }
                }
            }
            if (Ability_IsLetterInRange(PlayerTable_GetFielding(id), 1, 6, 5) && type != 2) {
                PlayerTable_SetDefensiveLiabilityRole(id);
            }
            PlayerSearch_RemoveCandidate(&self->m8, id);
            break;
        }
    }
}
#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


u8 RosterPlan_HasBenchInfielder(u8 *arg0, u32 arg1) { return arg0[arg1 + 0x61]; }

u8 RosterPlan_HasBenchOutfielder(u8 *arg0, u32 arg1) { return arg0[arg1 + 0x63]; }

extern void *RosterPlan_HasBenchFielder(void *);
void *RosterPlan_HasBenchFielder(void *arg0) {
    return (void *)((u8 *)arg0)[0x65];
}

extern u8 PlayerTable_GetContact(u16);
extern u8 PlayerTable_GetPower(u16);
extern u8 PlayerTable_GetFielding(u16);
extern u8 PlayerTable_GetArmStrength(u16);
extern u8 PlayerTable_GetRunSpeed(u16);
extern void PlayerTable_SetPinchHitterRole(u16);
extern void PlayerTable_SetDefensiveSubRole(u16);
extern void PlayerTable_SetPinchRunnerRole(u16);
void TeamRoles_AddFielderRolesByAbility(void *p) {
    struct V53DB44 *arg0 = (struct V53DB44 *)p;
    s32 i;
    s32 count;
    s32 v;
    arg0->sub.vf0C();
    PlayerSearch_SetPositionFilter(&arg0->sub, 11);
    count = arg0->sub.vf08();
    for (i = 0; i < count; i++) {
        v = PlayerSearch_GetResultId(&arg0->sub, i);
        RosterPlan_GetWholeTeamRole(arg0->m4, v);
        if (Ability_IsLetterInRange(PlayerTable_GetContact(v), 2, 1, 0) && Ability_IsLetterInRange(PlayerTable_GetPower(v), 0, 1, 0)) {
            PlayerTable_SetPinchHitterRole(v);
        }
        if (Ability_IsLetterInRange(PlayerTable_GetFielding(v), 1, 1, 0) && Ability_IsLetterInRange(PlayerTable_GetArmStrength(v), 1, 1, 0)) {
            PlayerTable_SetDefensiveSubRole(v);
        }
        if (Ability_IsLetterInRange(PlayerTable_GetRunSpeed(v), 1, 0, 0)) {
            PlayerTable_SetPinchRunnerRole(v);
        }
    }
}

extern void PlayerTable_SetPitcherRole(s32, s32);
extern s32 Player_HasAbility(void *, s32, s32);
extern void *PlayerFilter_Get(void);
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PlayerSearch_FillFromLeagueModeTeam(void *, s32, s32, s32);
extern s32 TeamRoles_CheckEntry(void *, Ent53E60C *);
void TeamRoles_SetStarterRole(s32 arg0, s32 arg1) {
    PlayerTable_SetPitcherRole(arg1, 0);
}

s32 TeamRoles_IsWeakUnderPressure(void *arg0, void *arg1) {
    if (Player_HasAbility(arg1, 10, 2) || Player_HasAbility(arg1, 10, 1) || Player_HasAbility(arg1, 0x42, 0) || Player_HasAbility(arg1, 0x39, 0)) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void *PlayerFilter_Get(void);
extern "C" void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern "C" void PlayerSearch_FillFromLeagueModeTeam(void *, s32, s32, s32);
extern "C" void TeamRoles_FillSearch(char *arg0, s32 arg1) {
    if (((Cls53E3C8 *)PlayerFilter_Get())->vf0C()) {
        PlayerSearch_FillFromTeam(arg0 + 8, *(s32 *)(arg0 + 0x1AE4), arg1, 0, 1, 1);
    } else {
        PlayerSearch_FillFromLeagueModeTeam(arg0 + 8, *(s32 *)(arg0 + 0x1AE4), arg1, 0);
    }
}
#pragma cplusplus reset
s32 Lineup_GetSavedWithDh(void);
s32 Lineup_GetSavedWithoutDh();
Ent53E60C *TeamRoles_GetSavedLineup(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        return (Ent53E60C *)Lineup_GetSavedWithDh();
    } else {
        return (Ent53E60C *)Lineup_GetSavedWithoutDh();
    }
}
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
class Panel53E45C { public: virtual void v08(); virtual void v0C(); };
class Mode53E45C { public: virtual void v08(); virtual s32 v0C(); };
typedef struct { u8 pad[8]; Panel53E45C panel; } Self53E45C;
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Open_53E45C(void *self) { ((Self53E45C *)self)->panel.v0C(); }
static inline void Close_53E45C(void *self) { ((Self53E45C *)self)->panel.v08(); }
static inline s32 Mode_53E45C(void *p) { return ((Mode53E45C *)p)->v0C(); }
#pragma cplusplus reset
extern void Season_AddLineupFlags(void *, s32);
void TeamRoles_FixLineup(void *self_, s32 arg) {
#define self ((u8 *)self_)
    Ent53E60C *e;
    s32 found;
    s32 i;

    e = ((Ent53E60C *(*)(void *, s32))TeamRoles_GetSavedLineup)(*(void **)(self + 0x1AE4), arg);
    found = 0;
    for (i = 0; i < 9; i++, e = (Ent53E60C *)((u8 *)e + 4)) {
        if (TeamRoles_IsEntryValid(self, e) == 0) {
            found = 1;
        }
    }
    if (found) {
        ((void (*)(u8 *, s32))TeamRoles_FillSearch)(self, 4);
        Open_53E45C(self);
        PlayerSearch_SetPositionFilter(self + 8, 0xB);
        Close_53E45C(self);
        e = ((Ent53E60C *(*)(void *, s32))TeamRoles_GetSavedLineup)(*(void **)(self + 0x1AE4), arg);
        for (i = 0; i < 9; i++, e = (Ent53E60C *)((u8 *)e + 4)) {
            if (*(u16 *)e != 0) {
                PlayerSearch_RemoveCandidate(self + 8, *(u16 *)e);
            }
        }
        e = ((Ent53E60C *(*)(void *, s32))TeamRoles_GetSavedLineup)(*(void **)(self + 0x1AE4), arg);
        for (i = 0; i < 9; i++, e = (Ent53E60C *)((u8 *)e + 4)) {
            if (TeamRoles_IsEntryValid(self, e) == 0) {
                TeamRoles_FillEntry((struct V53DB44 *)self, e, (void *)arg);
            }
        }
        if (Mode_53E45C(PlayerFilter_Get()) && found) {
            if (arg) {
                Season_AddLineupFlags(*(void **)(self + 0x1AE4), 4);
            } else {
                Season_AddLineupFlags(*(void **)(self + 0x1AE4), 2);
            }
        }
    }
#undef self
}
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


s32 TeamRoles_IsEntryValid(void *arg0, void *arg1) {
    return (u32)TeamRoles_CheckEntry(arg0, arg1) <= 1;
}

extern s32 PlayerTable_IsPitcher();
extern s32 Roster_IsPlayerInMinors();
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 TeamRoles_CheckEntry(void *arg0, Ent53E60C *arg1) {
    if (arg1->kind == 1) {
        arg1->id = 0;
        return 1;
    }
    if (((Cls53E3C8 *)PlayerFilter_Get())->vf0C()) {
        if (arg1 != 0 && arg1->id == 0) {
            return 2;
        }
        s32 v = (s32)Player_GetTeam(arg1->id);
        if (v != *(s32 *)((u8 *)arg0 + 0x1AE4)) {
            return 3;
        }
        if (PlayerTable_IsPitcher(arg1->id) != 0) {
            return 4;
        }
    }
    if (Roster_IsPlayerInMinors(arg1->id) != 0) {
        return 5;
    }
    return 0;
}

#pragma dont_inline on
u16 *TeamRoles_FindDhEntry(void *arg0, void *arg1) {
    Ent53E60C *ent;
    s32 i;
    if (arg1 == 0) {
        return 0;
    }
    ent = TeamRoles_GetSavedLineup(*(void **)((u8 *)arg0 + 0x1AE4), (s32)arg1);
    for (i = 0; i < 9; i++, ent++) {
        if (ent->kind == 10) {
            return (u16 *)ent;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
s32 TeamRoles_TakeDhPlayer(void *arg0, fn_1_53E7F4_ent *arg1, void *arg2) {
    u16 *p;
    u16 v;
    u8 want;
    s32 kind;
    if (arg2 == 0 || arg1->kind == 10) {
        return 0;
    }
    p = TeamRoles_FindDhEntry(arg0, arg2);
    if (!TeamRoles_IsEntryValid(arg0, p)) {
        return 0;
    }
    v = p[0];
    want = PlayerTable_GetMainPosition(v);
    kind = arg1->kind;
    if (kind != want) {
        return 0;
    }
    p[0] = 0;
    arg1->a = v;
    TeamRoles_FillEntry(arg0, p, arg2);
    return 1;
}

#pragma dont_inline on
void TeamRoles_FillEntry(struct V53DB44 *arg0, Ent53E60C *arg1, void *arg2) {
    u32 kind = arg1->kind;
    s32 filter = kind - 1;
    s32 id;
    if (kind == 12) {
        filter = 11;
    }
    arg0->sub.vf0C();
    PlayerSearch_SetPositionFilter(&arg0->sub, filter);
    if (arg0->sub.vf08() == 0 && filter != 11) {
        if (TeamRoles_TakeDhPlayer(arg0, (fn_1_53E7F4_ent *)arg1, arg2)) {
            return;
        }
        if ((u8)(kind + 0xF9) <= 2) {
            filter = 10;
        } else if (kind == 10) {
            filter = 11;
        } else {
            filter = 9;
        }
        arg0->sub.vf0C();
        PlayerSearch_SetPositionFilter(&arg0->sub, filter);
        arg0->sub.vf08();
        if (arg0->sub.vf08() == 0 && filter != 11) {
            arg0->sub.vf0C();
            PlayerSearch_SetPositionFilter(&arg0->sub, 11);
            arg0->sub.vf08();
        }
    }
    id = PlayerSearch_GetResultId(&arg0->sub, 0);
    arg1->id = id;
    PlayerSearch_RemoveCandidate(&arg0->sub, id);
}
#pragma dont_inline reset

#pragma dont_inline reset
int RoleMap_GetCount(void *arg0) {
    return RoleMap_CountNodes((char *)arg0 + 4);
}

void* PlayerFilter_Get(void);
extern void* gPlayerFilter[];
void* PlayerFilter_Get(void) { return gPlayerFilter[0]; }

extern void *Pane_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void ButtonIconHolder_Clear(void *);
void *ButtonIconHolder_Destroy(void *, s32);
extern void *lbl_1_data_145C08[22];
void *PlayerScoreList_GetAt(u8 *arg0, u32 arg1);
int RoleMap_CountNodes(int *arg0);
void *PlayerScoreList_AccessEntry(u8 *arg0, u32 arg1) {
    return PlayerScoreList_GetAt(arg0, arg1);
}

int PlayerScoreList_CountEntries(int* arg0) { return arg0[1]; }

int RoleMap_CountNodes(int* arg0) { return arg0[1]; }

void *PlayerScoreList_GetAt(u8 *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 idx = arg1 & 0x3F;
    u8 *p = arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        p = *(u8 **)(p + 4);
    }
    return p + idx * 0x14 + 0xC;
}

void *PageArrows_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_145C08;
    __construct_array((u8 *)arg0 + 0xDC, ButtonIconHolder_Clear, ButtonIconHolder_Destroy, 4, 2);
    ListCursor_Create((u8 *)arg0 + 0xE4);
    *((u8 *)arg0 + 0x150) = 1;
    return arg0;
}

void ButtonIconHolder_Clear(void *arg0) {
    ButtonIconHolder_Init(arg0, 0);
}

void *PageArrows_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0xE4, -1);
        __destroy_arr((u8 *)arg0 + 0xDC, ButtonIconHolder_Destroy, 4, 2);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void PageArrows_Build(void *arg0) {
    extern const s32 lbl_1_rodata_36DF8[];
    s32 *q;
    u8 *p;
    s32 i;
    Pane_SetRoot(arg0, 0);
    p = (u8 *)arg0 + 0xDC;
    q = (s32 *)((u8 *)lbl_1_rodata_36DF8);
    for (i = 0; (short)i < 2; i++) {
        ButtonIconHolder_Set(p, Screen_CreateButtonIcon(arg0, *q));
        Pane_SetRoot(ButtonIconHolder_Access(p), 0);
        i++, i--;
        p += 4;
        q++;
    }
}

void PageArrows_SetIconX(void *arg0, s32 arg1, s32 arg2) {
    Pane_SetX(ButtonIconHolder_Access((u8 *)arg0 + arg1 * 4 + 0xDC), (f32)arg2);
}

void PageArrows_MoveIconsToLayout(void *arg0, s32 arg1, s32 *arg2) {
    u8 buf[16] __attribute__((aligned(16)));
    s32 *q = arg2;
    u8 *p = (u8 *)arg0 + 0xDC;
    s32 i;
    for (i = 0; i < 2; i++) {
        SeasonLayout_GetPicturePosition(buf, arg1, *q);
        Pane_AddPos(ButtonIconHolder_Access(p), buf);
        q++;
        p += 4;
    }
}

#pragma cplusplus on
class Unk53EDObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual s32 vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0xE0];
    u8 unkE4[0x6C];
    u8 unk150;
};

extern "C" {
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetHorizontalMode(void *, s32);

void PageArrows_InitCount(Unk53EDObj *arg0, s32 arg1) {
    ListCursor_InitLine(arg0->unkE4, arg1, 1, 0);
    ListCursor_SetHorizontalMode(arg0->unkE4, 0);
    arg0->vf50();
}

void PageArrows_SetCount(Unk53EDObj *arg0, s32 arg1) {
    ListCursor_SetCount(arg0->unkE4, arg1);
    ListCursor_SetColumns(arg0->unkE4, arg1);
    ListCursor_SetVisibleColumns(arg0->unkE4, arg1);
    arg0->vf50();
}

#pragma cplusplus reset
void PageArrows_PlaySound(void) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma cplusplus on

s32 PageArrows_MoveLeft(Unk53EDObj *arg0) {
    s32 r = ListCursor_MoveLeft(arg0->unkE4);
    if (r != 0 && arg0->unk150 != 0) {
        arg0->vf54();
    }
    return r;
}

s32 PageArrows_MoveRight(Unk53EDObj *arg0) {
    s32 r = ListCursor_MoveRight(arg0->unkE4);
    if (r != 0 && arg0->unk150 != 0) {
        arg0->vf54();
    }
    return r;
}
}
#pragma cplusplus reset

extern void *ButtonIconHolder_Access(void *);
extern void *lbl_1_data_145CF0[];
extern void *Node_AddChild(void);
typedef struct Unk53F518Ent { void *(*fn)(void *); s32 unk4; } Unk53F518Ent;
extern Unk53F518Ent gCharacterEffects[9];
extern void ButtonIcon_SetPressed(void *, s32);
#pragma cplusplus on
class Cls53F5A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44();
    u8 pad4[0xF4];
    u8 unkF8;
};
#pragma cplusplus reset
extern void SeasonAnimatedPicture_Stop(void *);
extern void ListCursor_SetIndex(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetPreviousIndex(void *);


#pragma cplusplus on
struct V53EF60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset

typedef struct Unk53EFE4 {
    u8 pad0[0xE4];
    u8 unkE4[4];
} Unk53EFE4;

void PageArrows_SetIconsPressed(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ButtonIcon_SetPressed(ButtonIconHolder_Access((u8 *)arg0 + 0xDC + i * 4), arg1);
    }
}

#pragma cplusplus on
extern "C" void PageArrows_SetIconsVisible(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ((V53EF60 *)ButtonIconHolder_Access((u8 *)arg0 + 0xDC + i * 4))->vf10(arg1);
    }
}
#pragma cplusplus reset
void PageArrows_SetIndex(void *arg0, s32 arg1) {
    ListCursor_SetIndex((u8 *)arg0 + 0xE4, arg1);
}

s32 PageArrows_GetIndex(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0xE4);
}

void PageArrows_GetPreviousIndex(void *arg0, s32 arg1) {
    ((void (*)(void *, s32))ListCursor_GetPreviousIndex)((u8 *)arg0 + 0xE4, arg1);
}

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_AddPos(void *, void *);
extern void Pane_SetX(void *, f32);
extern const s32 gSeasonButtonPictures[];

#pragma dont_inline on
s32 PageArrows_Refresh(Unk53EFE4 *arg0) {
    s32 n = ListCursor_GetCount(arg0->unkE4);
    if (ListCursor_GetIndex(arg0->unkE4) >= n) {
        ListCursor_SetIndex(arg0->unkE4, n - 1);
    }
    if (ListCursor_GetPreviousIndex(arg0->unkE4) >= n) {
        ListCursor_SetIndex(arg0->unkE4, n - 1);
    }
    if (n <= 1) {
        PageArrows_SetIconsVisible(arg0, 0);
        return 0;
    }
    PageArrows_SetIconsVisible(arg0, 1);
    return 1;
}
#pragma dont_inline reset
void ButtonIconHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *ButtonIconHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Dtor53F298 *p = *(Dtor53F298 **)arg0;
        if (p != 0) {
            if (p != 0) p->vf08(1);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * ButtonIconHolder_Get(void *arg0);
extern "C" void * ButtonIconHolder_Access(void *arg0) { return ButtonIconHolder_Get(arg0); }
extern "C" void *ButtonIconHolder_Get(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ButtonIconHolder_Set(void *arg0, void *arg1) {
    Dtor53F298 *p = *(Dtor53F298 **)arg0;
    if (p != 0 && p != (Dtor53F298 *)arg1) {
        if (p != 0) p->vf08(1);
    }
    *(void **)arg0 = arg1;
}
#pragma cplusplus reset

extern void *lbl_1_data_145C68[];
extern s32 lbl_1_data_145C60;
extern s32 lbl_1_data_145C64;
#pragma cplusplus on
class Node53F174 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class Cls53F174 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
extern "C" void *SeasonButton_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_145C68);
        *(s32 *)(p + 0xE4) = arg1;
    }
    ((Cls53F174 *)p)->vf20(arg0, -1);
    if (*(s32 *)(p + 0xE4) == -1) {
        Node53F174 *n = (Node53F174 *)Picture_AddFromFile(p, lbl_1_data_145C60, 0x40008FBC, 0);
        *(Node53F174 **)(p + 0xDC) = n;
        n->vf10(0);
    } else {
        *(void **)(p + 0xDC) = Picture_AddFromFile(p, lbl_1_data_145C60, gSeasonButtonPictures[*(s32 *)(p + 0xE4)], 0);
    }
    {
        Node53F174 *n = (Node53F174 *)Picture_AddFromFile(p, lbl_1_data_145C60, lbl_1_data_145C64, 0);
        *(Node53F174 **)(p + 0xE0) = n;
        n->vf10(0);
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonButton_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Dtor53F298 *obj = *(Dtor53F298 **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_145C68);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        obj = *(Dtor53F298 **)((char *)arg0 + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xE0) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 SeasonButton_GetPictureId(void *arg0) {
    return gSeasonButtonPictures[*(s32 *)((u8 *)arg0 + 0xE4)];
}

#pragma cplusplus on
/* Puts or takes away the shade that marks a button of a screen as not available. */
extern "C" void Menu_SetButtonDisabled(void *arg0, s32 arg1) {
    (*(Node53F174 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *CharacterEffects_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        Dtor53F298 *p = *(Dtor53F298 **)(self + 0xDC);
        *(void **)self = ((s32 *)lbl_1_data_145CF0);
        if (p) {
            if (p) {
                p->vf08(1);
            }
            *(void **)(self + 0xDC) = 0;
        }
        for (i = 0, off = 0; i < 9; i++, off += 4) {
            Dtor53F298 *q = *(Dtor53F298 **)(self + off + 0xE0);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(Dtor53F298 **)(self + (u32)off + 0xE0) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *CharacterEffects_New(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x110);
    if (p != 0) {
        Pane_Create(p);
        p[0] = (s32)((s32 *)lbl_1_data_145CF0);
        p[0xDC / 4] = 0;
        p[0x104 / 4] = 0;
        *(u8 *)((u8 *)p + 0x108) = 0;
        p[0xE0 / 4] = 0;
        p[0xE4 / 4] = 0;
        p[0xE8 / 4] = 0;
        p[0xEC / 4] = 0;
        p[0xF0 / 4] = 0;
        p[0xF4 / 4] = 0;
        p[0xF8 / 4] = 0;
        p[0xFC / 4] = 0;
        p[0x100 / 4] = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Unk53EDObj *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
void CharacterEffects_Build(void *arg0) {
    Unk53F518Ent *e;
    void **q;
    s32 i;
    M2C_FIELD(arg0, void **, 0xDC) = Node_AddChild();
    q = (void **)arg0;
    e = gCharacterEffects;
    for (i = 0; i < 9; i++) {
        void *r = e->fn(M2C_FIELD(arg0, void **, 0xDC));
        q[0xE0 / 4] = r;
        Pane_SetRoot(r, 0);
        e++;
        q++;
    }
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 CharacterEffects_Play(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    SeasonAnimatedPicture_Stop(*(void **)(p + *(s32 *)(p + 0x104) * 4 + 0xE0));
    (*(Cls53F5A0 **)(p + *(s32 *)(p + 0x104) * 4 + 0xE0))->vf10(0);
    *(s32 *)(p + 0x104) = arg1;
    (*(Cls53F5A0 **)(p + arg1 * 4 + 0xE0))->vf10(1);
    (*(Cls53F5A0 **)(p + *(s32 *)(p + 0x104) * 4 + 0xE0))->vf44();
    (*(Cls53F5A0 **)(p + *(s32 *)(p + 0x104) * 4 + 0xE0))->unkF8 = *(u8 *)(p + 0x108);
    Sound_PlayEffect(Engine_GetSound(), *(u16 *)((u8 *)gCharacterEffects + arg1 * 8 + 4));
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 CharacterEffects_IsPlaying(void *arg0) {
    Unk53EDObj *obj = *(Unk53EDObj **)((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x104) * 4 + 0xE0);
    return obj->vf48();
}

#pragma dont_inline on
extern "C" s32 CharacterEffects_Stop(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonAnimatedPicture_Finish(*(void **)(p + *(s32 *)(p + 0x104) * 4 + 0xE0));
}
#pragma dont_inline reset

extern "C" void *SeasonCharacter_Create(void *a0) {
    s32 *arg0 = (s32 *)a0;
    Pane_Create(arg0);
    arg0[0] = (s32)lbl_1_data_146254;
    arg0[0x37] = 0;
    arg0[0x3C] = 0;
    arg0[0x3D] = 0;
    arg0[0x3E] = 3;
    arg0[0x3F] = 0;
    arg0[0x40] = 2;
    *(Tri53F6 *)&arg0[0x41] = *(Tri53F6 *)lbl_1_data_1461C4;
    arg0[0x45] = 6;
    arg0[0x44] = Random_GetRange(0x118, 0x140);
    arg0[0x38] = 0;
    arg0[0x39] = 0;
    arg0[0x3A] = 0;
    arg0[0x3B] = 0;
    return arg0;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *SeasonCharacter_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    if (arg0) {
        *(void **)arg0 = lbl_1_data_146254;
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            Dtor53F298 *q = *(Dtor53F298 **)((u8 *)arg0 + off + 0xE0);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(Dtor53F298 **)((u8 *)arg0 + off + 0xE0) = 0;
            }
        }
        {
            Dtor53F298 *p = *(Dtor53F298 **)((u8 *)arg0 + 0xF0);
            if (p) {
                if (p) p->vf08(1);
                *(Dtor53F298 **)((u8 *)arg0 + 0xF0) = 0;
            }
        }
        {
            Dtor53F298 *p = *(Dtor53F298 **)((u8 *)arg0 + 0xDC);
            if (p) {
                if (p) p->vf08(1);
                *(Dtor53F298 **)((u8 *)arg0 + 0xDC) = 0;
            }
        }
        {
            Dtor53F298 *p = *(Dtor53F298 **)((u8 *)arg0 + 0xF4);
            if (p) {
                if (p) p->vf08(1);
                *(Dtor53F298 **)((u8 *)arg0 + 0xF4) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern "C" void *SeasonCharacter_New(void *arg0) {
    void *p = Memory_New(0x120);
    if (p != 0) p = SeasonCharacter_Create(p);
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        SeasonCharacter_Build(p);
    }
    return p;
}

extern s32 lbl_1_data_1461D0[3];
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetLinearFilter(void *, s32);
#pragma dont_inline off
static inline void setKind53F900(s32 *self, s32 kind) {
    u8 buf[0x10] __attribute__((aligned(16)));

    self[0x100 / 4] = kind;
    SeasonLayout_GetPicturePosition(buf, 0xD49, gSeasonCharacterPlaces[kind]);
    Pane_SetPos((void *)self[0xDC / 4], buf);
}

extern "C" void SeasonCharacter_Build(void *arg0) {
    s32 *p = (s32 *)arg0;
    void **q;
    s32 i;
    Pane_SetRoot(arg0, 0);
    p[0xDC / 4] = (s32)((void *(*)(void *))Node_AddChild)(arg0);
    q = (void **)arg0;
    for (i = 0; i < 4; i++) {
        q[0xE0 / 4] = Picture_AddEmpty((void *)p[0xDC / 4]);
        Picture_SetAutoPos(q[0xE0 / 4], 0);
        (*(Cls53FAD0 **)&q[0xE0 / 4])->vf10(0);
        Picture_SetLinearFilter(q[0xE0 / 4], 1);
        q++;
    }
    p[0xF0 / 4] = (s32)Picture_AddEmpty((void *)p[0xDC / 4]);
    Picture_SetAutoPos((void *)p[0xF0 / 4], 0);
    (*(Cls53FAD0 **)&p[0xF0 / 4])->vf10(0);
    Picture_SetLinearFilter((void *)p[0xF0 / 4], 1);
    p[0xF4 / 4] = (s32)CharacterEffects_New((void *)p[0xDC / 4]);
    Pane_SetRoot((void *)p[0xF4 / 4], 0);
    setKind53F900(p, p[0x100 / 4]);
    *(Tri53FAD0 *)&p[0x104 / 4] = *(Tri53FAD0 *)lbl_1_data_1461D0;
}
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonCharacter_Draw(void *arg0) {
    f32 a;
    f32 b;
    Obj53FA40 *o = (Obj53FA40 *)arg0;
    Pane_Draw(arg0);
    if (arg0 != 0) {
        a = Node_GetAlpha(arg0);
        b = Node_GetAlpha(*(void **)((u8 *)arg0 + 0xDC));
        if (b < a) {
            a = b;
        }
        Node_SetAlpha(*(void **)((u8 *)arg0 + 0xF0), a);
        Node_SetAlpha(*(void **)((u8 *)arg0 + 0xE4), a);
    }
    (o->*(o->pmf))();
}
#pragma cplusplus reset
s32 SeasonCharacter_GetBody(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

void fn_1_53FACC(void) {
}
#pragma cplusplus on
extern "C" void SeasonCharacter_WaitBlink(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (--p[0x110 / 4] <= 0) {
        (*(Cls53FAD0 **)((u8 *)arg0 + 0xE4))->vf10(0);
        (*(Cls53FAD0 **)((u8 *)arg0 + 0xF0))->vf10(1);
        p[0x110 / 4] = Random_GetRange(0x118, 0x140);
        *(Tri53FAD0 *)&p[0x104 / 4] = *(Tri53FAD0 *)lbl_1_data_1461DC;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern void Pane_Draw(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);
extern s32 Random_GetRange(s32, s32);
extern "C" void SeasonCharacter_EndBlink(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (--p[0x114 / 4] <= 0) {
        (*(Cls53FAD0 **)((u8 *)arg0 + 0xE4))->vf10(1);
        (*(Cls53FAD0 **)((u8 *)arg0 + 0xF0))->vf10(0);
        p[0x114 / 4] = 6;
        *(Tri53FAD0 *)&p[0x104 / 4] = *(Tri53FAD0 *)lbl_1_data_1461E8;
    }
}
#pragma cplusplus reset

extern u8 gSeasonCharacterFileList[36];
u8 *SeasonCharacter_GetFileList(void) {
    extern u8 gSeasonCharacterFileList[36];
    return gSeasonCharacterFileList;
}

extern void * const gSeasonCharacterFiles[];
void *SeasonCharacter_GetFile(s32 arg0) {
    return gSeasonCharacterFiles[arg0];
}

void SeasonCharacter_SetFace(void *arg0, s32 arg1) {
    SeasonCharacter_SetKindAndFace(arg0, M2C_FIELD(arg0, void **, 0xF8), arg1);
}

void SeasonCharacter_SetKindAndFace(void *arg0_, void *arg1_, s32 arg2) {
    u8 *arg0 = arg0_;
    s32 arg1 = (s32)arg1_;
    u8 *p;
    *(s32 *)(arg0 + 0xF8) = arg1;
    *(s32 *)(arg0 + 0xFC) = arg2;
    switch (arg1) {
    default:
        return;
    case 0:
    case 1:
    case 2:
        p = *(u8 **)(arg0 + 0xF4);
        *(s32 *)(*(u8 **)(p + 0xE0) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xE4) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xE8) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xEC) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xF0) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xF4) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xF8) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0xFC) + 0xF4) = 0;
        *(s32 *)(*(u8 **)(p + 0x100) + 0xF4) = 0;
        SeasonCharacter_ShowManager(arg0);
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        p = *(u8 **)(arg0 + 0xF4);
        *(s32 *)(*(u8 **)(p + 0xE0) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xE4) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xE8) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xEC) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xF0) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xF4) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xF8) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xFC) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0x100) + 0xF4) = 1;
        SeasonCharacter_ShowSecretary(arg0);
        break;
    case 7:
        p = *(u8 **)(arg0 + 0xF4);
        *(s32 *)(*(u8 **)(p + 0xE0) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xE4) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xE8) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xEC) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xF0) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xF4) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xF8) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0xFC) + 0xF4) = 1;
        *(s32 *)(*(u8 **)(p + 0x100) + 0xF4) = 1;
        SeasonCharacter_ShowShopGirl(arg0);
        break;
    }
}


#pragma cplusplus on
#pragma dont_inline off

const s32 gSeasonButtonPictures[4] = { 0x40008fbc, 0x40009004, 0x40009094, 0 };
const u32 lbl_1_rodata_36E18[3] = { 0x40060FA4, 0x400E2A9C, 0x40060F20 };
const u32 lbl_1_rodata_36E24[3] = { 0x40071304, 0x400E2A9C, 0x40071280 };
const u32 lbl_1_rodata_36E30[3] = { 0x40081664, 0x400F2DFC, 0x400815E0 };
const u32 lbl_1_rodata_36E3C[3] = { 0x400A1D2C, 0x4010315C, 0x400A1CA0 };
const u32 lbl_1_rodata_36E48[3] = { 0x400919C4, 0x4010315C, 0x40091940 };
const u32 lbl_1_rodata_36E54[9] = {
    0x400B2084, 0x401134BC, 0x400B2000, 0x400C23E4, 0, 0x400C2360, 0x400D2744, 0,
    0x400D26C0
};
const u32 lbl_1_rodata_36E78[3] = { 0x40154240, 0x4012381C, 0 };
const u32 lbl_1_rodata_36E84[7] = { 0x40174908, 0x40133B7C, 0, 0x401645A0, 0x40133B7C, 0, 0 };
const u32 lbl_1_rodata_36EA0[3] = { 0x400195A8, 0, 0x40019520 };
const u32 lbl_1_rodata_36EAC[3] = { 0x40029908, 0, 0x40029880 };
const u32 lbl_1_rodata_36EB8[3] = { 0x40039C68, 0, 0x40039BE0 };
const u32 lbl_1_rodata_36EC4[3] = { 0x400195A8, 0x40049FC8, 0x40019520 };
const u32 lbl_1_rodata_36ED0[3] = { 0x400195AC, 0, 0x40019520 };
const u32 lbl_1_rodata_36EDC[1] = { 0 };
void * const gSeasonCharacterFiles[8] = {
    (void *)0xd44, (void *)0xd44, (void *)0xd44, (void *)0xd45, (void *)0xd45, (void *)0xd45, (void *)0xd45,
    (void *)0xd46
};
void *lbl_1_data_145BFC[3] = { 0, 0, (void *)TeamRoles_Destroy };
void *lbl_1_data_145C08[22] = {
    0, 0, (void *)PageArrows_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PageArrows_InitCount, (void *)PageArrows_SetIndex,
    (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)PageArrows_Build, (void *)PageArrows_Refresh, (void *)PageArrows_PlaySound
};
s32 lbl_1_data_145C60 = 41;
s32 lbl_1_data_145C64 = 0x4000904c;
void *lbl_1_data_145C68[16] = {
    0, 0, (void *)SeasonButton_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
Unk53F518Ent gCharacterEffects[9] = {
    { (void * (*)(void *))SeasonSpinEffect_New, 0x21c80000 },
    { (void * (*)(void *))SeasonOtherSpinEffect_New, 0x21ca0000 },
    { (void * (*)(void *))SeasonFloatEffect_New, 0x21c50000 },
    { (void * (*)(void *))SeasonAnimatedBanner_New, 0x21cb0000 },
    { (void * (*)(void *))SeasonStretchEffect_New, 0x21c30000 },
    { (void * (*)(void *))fn_1_57AD3C, 0x21c70000 },
    { (void * (*)(void *))SeasonEchoEffect_New, 0x21c40000 },
    { (void * (*)(void *))SeasonPulseEffect_New, 0x21c60000 },
    { (void * (*)(void *))SeasonSlideEffect_New, 0x21c20000 }
};
void *lbl_1_data_145CF0[16] = {
    0, 0, (void *)CharacterEffects_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)CharacterEffects_Build
};
void * gTeamRoles[2];
