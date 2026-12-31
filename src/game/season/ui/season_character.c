/* Functions from 0x0053B0EC to 0x0053C9DC of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct VDel53BF98 { virtual ~VDel53BF98(); };
struct Obj53BF98 {
    void *vt;
    char pad[0x930 - 4];
    VDel53BF98 *a;
    VDel53BF98 *arr[12];
    VDel53BF98 *b;
};
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

void Memory_Delete(void *);
extern void *SeasonPlayerCard_Create();
extern void *Pane_Create(void *);
extern void BattedBallTab_SetCount(u8 *, s32);
extern void *CursorFrame_New();
extern void Pane_SetRoot();
extern void Layout_LoadPoint(void *, s32, s32);

#pragma cplusplus on
class Dtor53F298 {
public:
    virtual void vf08(s32);
};
class Tgt53BA2C {
public:
    u8 run();
};
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
struct Row53BA2C { Ptmf53BA2C fn; };
struct Tbl53BA2C { Row53BA2C r[16]; };
class Tgt52B510 {
public:
    void run();
};
typedef void (Tgt52B510::*Ptmf52B510)();
struct Ptmf53C0A8 {
    u8 pad[0x8B0];
    void (Ptmf53C0A8::*pmf)();
};
class Cls53B6B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(void *);
};
class Cls53B76C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(void *);
};
#pragma cplusplus reset
extern u16 Roster_GetSlotPlayerId(void *);
extern void PlayerCard_SetPackedPlayerWithContract(void *, void *, void *, void *, s32, s32);
#pragma force_active on
#pragma force_active reset
extern void Pane_Draw(void *);
extern void GradeIcon_Build(void *);
#pragma pack(push, 2)
#pragma pack(pop)
extern void *AbilityChoiceList_Create(void *, s32);
#pragma cplusplus on
struct V53BE88 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); };
#pragma cplusplus reset
extern void *Task_Start(void *, void *, s32);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern s32 SeasonMovingCharacter_GetPlace(void *);
extern void SeasonCharacter_GetPlacePosition(void *, f32 *, s32);
extern void *CursorFrameHolder_Access(void *);
extern void *Player_GetTeam(s32);
extern void *PlayerTable_GetById(s32);
extern s32 Roster_FindPlayer(void *, s32);
extern u8 PackedPlayer_GetMainPosition(void *);
extern void PlayerCard_SetSide(void *, s32, u8);
extern void SeasonPlayerCard_SetRosterPlayer(void *, void *, void *);
extern u16 Player_GetId(void *);
extern void *Player_GetConditionData(u16);
extern void *Season_GetMode(void);
extern u8 Contract_GetYearsWithTeam(u16);
extern u16 Contract_GetSalary(u16);
extern void PlayerCard_SetPlayerWithContract(void *, void *, void *, s32, s32);
extern u8 Condition_GetInjuryType(void *);
extern u8 Condition_GetInjury(void *);
extern void PlayerCard_SetInjury(void *, u8);
extern void Vec_Subtract(void *, void *, void *);
extern void SeasonMovingCharacter_CalcPlaceOffset(void *, void *, s32);
extern void SeasonMovingCharacter_SetPlaceIndex(void *, s32);
extern void *Roster_GetSlot(void *, s32);
/* a pointer to a member function, word by word */
typedef struct MethodWords { s32 delta; s32 index; void *func; } MethodWords;
extern const MethodWords lbl_1_rodata_36BF0[16];
extern const struct Row53BA2C __ptmf_null;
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

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
typedef struct { s32 x, y, z; } Tri32;
typedef struct { Tri32 e[2]; } TriTbl;
void ScrollList_Create(void *, s32);
void ListCursor_Create(void *);
void ScrollList_Update(void *);
void AbilityChoiceList_InstallStepMethod(void *, s32 *);
extern void *lbl_1_data_145A5C[];
extern void *lbl_1_rodata_36DC0[];
void *memset(void *, int, unsigned long);

extern void Pane_SetPosXY(void *, f32, f32);
extern void Picture_Create(void *);
extern void Memory_Delete(void *);
extern void Screen_AttachNode(void *, void *);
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
#pragma cplusplus reset

void *Picture_Destroy(void *, int);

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


extern void *memset(void *, int, unsigned long);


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


extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);


extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *BattedBallTab_Create(void *, s32);
extern void *lbl_1_data_1459A0[];
extern void *Pane_Create(void *);
#pragma cplusplus on
struct V53B21C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
static inline void V53B21C_call3C(void *p) { ((V53B21C *)p)->vf3C(); }
#pragma cplusplus reset

void SurfBuilder_AddFromFile(void *, s32, u32);

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

void BattedBallTab_SetCount(u8 *, s32);
#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void Pane_SetPos(void *, void *);


#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma function_align 4
struct R53AB10;
extern "C" R53AB10 *Picture_ResolveData(s32, s32);
struct F53A37C { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);

#pragma ppc_iro_level reset
#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma legacy_struct_alignment on
#pragma dont_inline off
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma dont_inline reset
#pragma legacy_struct_alignment reset

extern "C" void Pane_SetPosXY(void *, f32, f32);
struct R53AB10 { u8 pad[0xC]; s16 x; s16 y; };
extern "C" R53AB10 *Picture_ResolveData(s32, s32);


#pragma cplusplus reset

#pragma use_lmw_stmw reset

void *BattedBallTab_Create(void *p, s32 arg1) {
    Pane_Create(p);
    *(void ***)p = lbl_1_data_1459A0;
    *(s32 *)((u8 *)p + 0xDC) = arg1;
    Picture_Create((u8 *)p + 0xE0);
    *(s32 *)((u8 *)p + 0x1E0) = 0;
    *(s32 *)((u8 *)p + 0x1E4) = 0;
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *BattedBallTab_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Dtor53F298 *obj = *(Dtor53F298 **)((char *)arg0 + 0x1E0);
        *(void **)arg0 = lbl_1_data_1459A0;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x1E0) = 0;
        }
        obj = *(Dtor53F298 **)((char *)arg0 + 0x1E4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x1E4) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *BattedBallTab_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0x1F0);
    if (p != 0) {
        p = BattedBallTab_Create(p, arg1);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    V53B21C_call3C(p);
    return p;
}

extern void *BattedBallTab_Create(void *, s32);
extern void *lbl_1_data_1459A0[];
extern void Layout_LoadPoint(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetSpacing(void *, s32);
void BattedBallTab_BuildNumber(void *);
void BattedBallTab_BuildPicture(void *);
void BattedBallTab_Build(void *arg0) {
    BattedBallTab_BuildPicture(arg0);
    BattedBallTab_BuildNumber(arg0);
}

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetSpacing(void *, s32);
extern void *BattedBallTab_Create(void *, s32);
extern void *lbl_1_data_1459A0[];
void BattedBallTab_SetCount(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(void **)(arg0 + 0x1E4), arg1, 1, 0);
}
#pragma use_lmw_stmw on
extern s32 BattedBallTab_GetKind(void *);
extern void SurfBuilder_AddSurfAt(void *, void *, int, int);
void BattedBallTab_BuildPicture(void *self_) {
    struct R53AB10 *p;
    u8 *self = (u8 *)self_;
    *(void **)(self + 0x1E0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(*(void **)(self + 0x1E0), 0x906, 0x40081D80);
    {
        s32 t1[6] = { 0x40081A94, 0x40081ADC, 0x40081B24, 0x40081B6C, 0x40081BB4, 0x40081BFC };
        p = Picture_ResolveData(0x906, t1[BattedBallTab_GetKind(self)]);
    }
    {
        s32 t2[6] = { 15, 16, 14, 7, 1, 3 };
        s32 t3[6] = { 10, 10, 10, 10, 10, 1 };
        s32 i = BattedBallTab_GetKind(self);
        SurfBuilder_AddSurfAt(*(void **)(self + 0x1E0), p, (s16)(t2[i] - p->x), (s16)(t3[i] - p->y));
    }
    Screen_AttachNode(self + 0xE0, self);
    Pane_SetRoot(self + 0xE0, 0);
    Picture_SetData(self + 0xE0, SurfBuilder_Build(*(void **)(self + 0x1E0), 1));
}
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
extern void PlayerCard_Update(void);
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
extern void UpdateTask_End_4B1C(void);
extern void *SeasonPlayerCard_Destroy(void *arg0, s32 arg1);
extern void SeasonPlayerCard_Build(u8 *arg0);
extern s32 SeasonGradeIcon_Destroy(s32 arg0, int arg1);
extern void SeasonGradeIcon_Build(void *arg0);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);

#pragma dont_inline reset

s32 BattedBallTab_GetKind(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void BattedBallTab_BuildNumber(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x906, 0x40081800);
    *(void **)(arg0 + 0x1E4) = NumberText_Create(arg0, 0, 0x10);
    Pane_SetRoot(*(void **)(arg0 + 0x1E4), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x1E4), pos[0], pos[1]);
    NumberText_SetAlign(*(void **)(arg0 + 0x1E4), 1);
    NumberText_SetSpacing(*(void **)(arg0 + 0x1E4), -1);
    Pane_SetRoot(*(void **)(arg0 + 0x1E4), 0);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
const MethodWords lbl_1_rodata_36BF0[16] = {
    { 0, -1, (void *)Player_GetContact },
    { 0, -1, (void *)Player_GetPower },
    { 0, -1, (void *)Player_GetRunSpeed },
    { 0, -1, (void *)Player_GetArmStrength },
    { 0, -1, (void *)Player_GetFielding },
    { 0, -1, (void *)Player_GetErrorResistance },
    { 0, -1, (void *)Player_GetControl },
    { 0, -1, (void *)Player_GetStamina },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, -1, (void *)Player_GetTrajectory },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 }
};
const MethodWords lbl_1_rodata_36CB0[16] = {
    { 0, -1, (void *)PackedPlayer_GetContact },
    { 0, -1, (void *)PackedPlayer_GetPower },
    { 0, -1, (void *)PackedPlayer_GetRunSpeed },
    { 0, -1, (void *)PackedPlayer_GetArmStrength },
    { 0, -1, (void *)PackedPlayer_GetFielding },
    { 0, -1, (void *)PackedPlayer_GetErrorResistance },
    { 0, -1, (void *)PackedPlayer_GetControl },
    { 0, -1, (void *)PackedPlayer_GetStamina },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, -1, (void *)PackedPlayer_GetTrajectory },
    { 0, 0, 0 },
    { 0, 0, 0 },
    { 0, 0, 0 }
};
const s32 lbl_1_rodata_36D70[9] = { 116, 117, 118, 119, 120, 121, 122, 123, 132 };
const s32 lbl_1_rodata_36D94[11] = { 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 132 };
extern void fn_1_53C180(void);
extern void fn_1_53C184(void);
__declspec(section ".rodata") void *lbl_1_rodata_36DC0[6] = {
    0, (void *)-1, (void *)fn_1_53C180, 0, (void *)-1, (void *)fn_1_53C184
};

#pragma use_lmw_stmw on
#pragma cplusplus on
struct Obj53B514 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32 v);
};
extern "C" void *SeasonPlayerCard_New(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_New(0xD50);
    if (p != 0) {
        p = SeasonPlayerCard_Create(p, arg2, arg3, arg4);
    }
    Task_Start(p, arg0, -1);
    ((Obj53B514 *)p)->vf1C(arg1);
    return p;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void *lbl_1_data_1459E0[];
extern void PlayerCard_Create(void *);
extern void CursorFrameHolder_Init(void *, s32);
void *SeasonPlayerCard_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    PlayerCard_Create(p);
    *(void **)p = lbl_1_data_1459E0;
    CursorFrameHolder_Init(p + 0xD40, 0);
    return p;
}

extern void CursorFrameHolder_Destroy(void *, s32);
extern void PlayerCard_Destroy(void *, s32);
void *SeasonPlayerCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        CursorFrameHolder_Destroy((u8 *)arg0 + 0xD40, -1);
        PlayerCard_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void PlayerCard_Build(void *);
extern void *PlayerCard_GetNode(void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrameHolder_Set(void *, void *);
extern void CursorFrame_SetSizeKind(void *, s32);
void SeasonPlayerCard_Build(u8 *arg0) {
    PlayerCard_Build(arg0);
    CursorFrameHolder_Set(arg0 + 0xD40, CursorFrame_New(PlayerCard_GetNode(arg0), 0));
    Pane_SetRoot(CursorFrameHolder_Access(arg0 + 0xD40), 0);
    CursorFrame_SetSizeKind(CursorFrameHolder_Access(arg0 + 0xD40), 7);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void SeasonPlayerCard_SetPlayer(void *arg0, void *arg1) {
    u16 id = Player_GetId(arg1);
    void *p = Player_GetConditionData(id);
    void *d = ((Cls53B6B8 *)Season_GetMode())->vf14(arg1);
    s32 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPlayerWithContract(arg0, arg1, d, c, Contract_GetSalary(id));
    if (Condition_GetInjuryType(p)) {
        u8 v = Condition_GetInjury(p);
        PlayerCard_SetInjury(arg0, v);
    }
}

#pragma dont_inline on
extern "C" void SeasonPlayerCard_SetRosterPlayer(void *arg0, void *arg1, void *arg2) {
    u16 id = Roster_GetSlotPlayerId(arg2);
    void *p = Player_GetConditionData(id);
    void *d = ((Cls53B76C *)Season_GetMode())->vf10(arg1);
    s32 c = Contract_GetYearsWithTeam(id);
    PlayerCard_SetPackedPlayerWithContract(arg0, arg1, arg2, d, c, Contract_GetSalary(id));
    if (p != 0 && Condition_GetInjuryType(p)) {
        u8 v = Condition_GetInjury(p);
        PlayerCard_SetInjury(arg0, v);
    }
}
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonPlayerCard_ShowById(void *arg0, s32 arg1) {
    void *p = Player_GetTeam(arg1);
    void *a = PlayerTable_GetById(arg1);
    u32 v;
    p = Roster_GetSlot(p, Roster_FindPlayer(p, arg1));
    v = PackedPlayer_GetMainPosition(a);
    PlayerCard_SetSide(arg0, v != 1, v);
    SeasonPlayerCard_SetRosterPlayer(arg0, a, p);
}

void SeasonPlayerCard_SetFrameStill(u8 *arg0, s32 arg1) {
    CursorFrame_SetStill(CursorFrameHolder_Access(arg0 + 0xD40), arg1);
}

extern void *lbl_1_data_145A00[];
extern void GradeIcon_Create(void*);
#pragma dont_inline on
void* SeasonGradeIcon_Create(void* arg0) {
    register void* result = arg0;
    register u8* table;
    GradeIcon_Create(result);
    table = ((u8 *)lbl_1_data_145A00);
    M2C_FIELD(result, void**, 0) = table;
    return result;
}
#pragma dont_inline reset

extern void GradeIcon_Destroy(void *, int);
extern void Memory_Delete(void *);
s32 SeasonGradeIcon_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GradeIcon_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonGradeIcon_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonGradeIcon_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((ObjVtC0 *)p)->vf40();
    }
    return p;
}
#pragma cplusplus reset

void SeasonGradeIcon_Build(void *arg0) {
    GradeIcon_Build(arg0);
}

u8 *fn_1_53BA24(u8 *arg0) {
    return arg0 + 6;
}

#pragma cplusplus on
extern "C" s32 SeasonGradeIcon_IsLoweredByInjury(void *, void *, s32);
extern "C" void GradeIcon_ShowPlayerValue(void *, void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma use_lmw_stmw on
extern "C" s32 SeasonGradeIcon_ShowPlayerValue(void *arg0, void *arg1, Tgt53BA2C *arg2, s32 arg3, void *arg4) {
    Tbl53BA2C tbl = (*(const struct Tbl53BA2C *)lbl_1_rodata_36BF0);
    Row53BA2C zero = __ptmf_null;
    s32 ret;
    s32 flag;
    tbl.r[8] = zero;
    tbl.r[9] = zero;
    tbl.r[10] = zero;
    tbl.r[11] = zero;
    tbl.r[13] = zero;
    tbl.r[14] = zero;
    tbl.r[15] = zero;
    flag = SeasonGradeIcon_IsLoweredByInjury(arg0, arg1, arg3);
    if (flag != 0) {
        GradeIcon_ShowPlayerValue(arg0, arg2, 16);
    } else {
        GradeIcon_ShowPlayerValue(arg0, arg2, arg3);
    }
    if (arg4 == 0 || tbl.r[arg3].fn == 0) {
        return 0;
    }
    ret = (u8)(arg2->*tbl.r[arg3].fn)();
    if (arg3 == 12) {
        ret++;
    }
    if (flag != 0) {
        NumberText_SetColor(arg4, 1);
    } else {
        NumberText_SetColor(arg4, 0);
    }
    NumberText_SetValue(arg4, ret, 1, 0);
    return ret;
}

extern const MethodWords lbl_1_rodata_36CB0[16];
extern "C" void GradeIcon_ShowPackedValue(void *, void *, s32);
extern "C" s32 SeasonGradeIcon_ShowPackedValue(void *arg0, void *arg1, Tgt53BA2C *arg2, s32 arg3, void *arg4) {
    Tbl53BA2C tbl = (*(const struct Tbl53BA2C *)lbl_1_rodata_36CB0);
    Row53BA2C zero = __ptmf_null;
    s32 ret;
    s32 flag;
    tbl.r[8] = zero;
    tbl.r[9] = zero;
    tbl.r[10] = zero;
    tbl.r[11] = zero;
    tbl.r[13] = zero;
    tbl.r[14] = zero;
    tbl.r[15] = zero;
    flag = SeasonGradeIcon_IsLoweredByInjury(arg0, arg1, arg3);
    if (flag != 0) {
        GradeIcon_ShowPackedValue(arg0, arg2, 16);
    } else {
        GradeIcon_ShowPackedValue(arg0, arg2, arg3);
    }
    if (arg4 == 0 || tbl.r[arg3].fn == 0) {
        return 0;
    }
    ret = (u8)(arg2->*tbl.r[arg3].fn)();
    if (arg3 == 12) {
        ret++;
    }
    if (flag != 0) {
        NumberText_SetColor(arg4, 1);
    } else {
        NumberText_SetColor(arg4, 0);
    }
    NumberText_SetValue(arg4, ret, 1, 0);
    return ret;
}

#pragma cplusplus on
#pragma use_lmw_stmw off
extern "C" s32 SeasonGradeIcon_IsLoweredByInjury(void *arg0, void *arg1, s32 arg2) {
    extern void ModeMatch_Get();
    extern s32 Injury_GetLoweredPitcherAbilities(s32);
    extern s32 Injury_GetLoweredBatterAbilities(s32);
    if (arg1 == 0) {
        return 0;
    }
    void *p = ((void *(*)(void *))Player_GetConditionData)(arg1);
    if (p != 0) {
        ModeMatch_Get();
        s32 a = Injury_GetLoweredPitcherAbilities(Condition_GetInjury(p));
        ModeMatch_Get();
        s32 b = Injury_GetLoweredBatterAbilities(Condition_GetInjury(p));
        if ((a & 2) && arg2 == 6) {
            return 1;
        }
        if ((a & 4) && arg2 == 7) {
            return 1;
        }
        if ((b & 1) && arg2 == 0) {
            return 1;
        }
        if ((b & 2) && arg2 == 1) {
            return 1;
        }
        if ((b & 4) && arg2 == 2) {
            return 1;
        }
        if ((b & 8) && arg2 == 3) {
            return 1;
        }
        if ((b & 0x10) && arg2 == 4) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *AbilityChoiceList_New(void *arg0, s32 arg1, s32 arg2) {
    void *obj = Memory_New(0x970);
    if (obj != 0) {
        obj = AbilityChoiceList_Create(obj, arg2);
    }
    V53BE88 *p = (V53BE88 *)obj;
    if (p != 0) {
        p = (V53BE88 *)Task_Start(p, arg0, -1);
        if (p != 0) {
            p->vf40(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *AbilityChoiceList_Create(void *arg0, s32 arg1) {
    ScrollList_Create(arg0, 0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_145A5C);
    M2C_FIELD(arg0, s32 *, 0x8BC) = 1;
    ListCursor_Create((u8 *)arg0 + 0x8C0);
    M2C_FIELD(arg0, s32 *, 0x92C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x930) = 0;
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    memset((u8 *)arg0 + 0x934, 0, 0x30);
    return arg0;
}

extern void *lbl_1_data_145A5C[];
int ListCursor_Destroy(void *, s32);
void ScrollList_Destroy(void *, s32);
#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void *AbilityChoiceList_Destroy(Obj53BF98 *self, s32 flags) {
    if (self != 0) {
        s32 off;
        s32 i;
        *(void **)self = ((u8 *)lbl_1_data_145A5C);
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            if (*(VDel53BF98 **)((char *)self + off + 0x934) != 0) {
                delete *(VDel53BF98 **)((char *)self + off + 0x934);
                *(VDel53BF98 **)((char *)self->arr + off) = 0;
            }
        }
        if (self->b != 0) {
            delete self->b;
            self->b = 0;
        }
        if (self->a != 0) {
            delete self->a;
            self->a = 0;
        }
        ListCursor_Destroy((char *)self + 0x8C0, -1);
        ScrollList_Destroy(self, 0);
        if (flags > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void AbilityChoiceList_Update(Ptmf53C0A8 *arg0) {
    ScrollList_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline on
void AbilityChoiceList_SetStep(void *arg0, s32 arg1) {
    TriTbl tbl;
    Tri32 v;
    M2C_FIELD(arg0, s32 *, 0x8BC) = arg1;
    tbl = *(TriTbl *)((u8 *)lbl_1_rodata_36DC0);
    v = tbl.e[arg1];
    AbilityChoiceList_InstallStepMethod(arg0, (s32 *)&v);
}
#pragma dont_inline reset

void AbilityChoiceList_InstallStepMethod(void *__restrict arg0, s32 *__restrict arg1) {
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x8B0);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

void fn_1_53C180(void) {
}

void fn_1_53C184(void) {
}

s32 AbilityChoiceList_GetAbility(void *arg0) {
    extern const s32 lbl_1_rodata_36D70[];
    extern const s32 lbl_1_rodata_36D94[];
    extern s32 ScrollListBase_GetIndex(void *);
    s32 idx = ScrollListBase_GetIndex(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x92C) == 0) {
        return lbl_1_rodata_36D70[idx];
    }
    return lbl_1_rodata_36D94[idx];
}

extern void ScrollList_Build(void *);
extern void AbilityChoiceList_BuildRows(void *);
extern void AbilityChoiceList_SetStep(void *, s32);
extern s32 ScrollListBase_GetIndex(void *);
extern const s32 lbl_1_rodata_36D70[];
extern const s32 lbl_1_rodata_36D94[];
void AbilityChoiceList_Build(void *arg0) {
    ScrollList_Build(arg0);
    AbilityChoiceList_BuildRows(arg0);
    AbilityChoiceList_SetStep(arg0, 0);
}

#pragma cplusplus on
class Unk53C6Sub {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(s32);
    virtual s32 vf1C();
};

class Unk53C6Obj {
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
    u8 pad4[0x114];
    Unk53C6Sub *unk118;
    Unk53C6Sub *unk11C;
};

extern "C" {
extern void *SeasonCharacter_Create(void *);
extern void SeasonCharacter_Build(void *);
extern s32 SeasonCharacter_GetBody(void *);
extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
extern void *Slide_Create(void *);
extern void *Fader_Create(void *);
extern void Fader_SetForgetsAtEnd(void *, u8);
extern void *lbl_1_data_145AC0[];
extern void *SeasonCharacter_Destroy(void *, s32);
class Unk53C4Sub {
public:
    virtual void vf08(s32);
};
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V53C224 { s32 a[4]; } __attribute__((aligned(16)));
struct F53C224 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void *ScrollListBase_GetBackNode(void *);
extern "C" void *ScrollListBase_GetRootNode(void *);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" void *AbilityPlate_New(void *);
extern "C" void AbilityPlate_Show(void *, s32, s32, s32, s32);
extern "C" s32 AbilityPlate_GetNamePicture(void *);
extern "C" void CursorFrame_FitPicture(void *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" const s32 lbl_1_rodata_36D70[];
extern "C" const s32 lbl_1_rodata_36D94[];
extern s32 lbl_1_data_145A48[2] ;
extern s32 lbl_1_data_145A50[3] ;
struct S53C224 { u8 pad[0x92C]; s32 m92c; void *m930; void *m934[12]; void *m964; };
#pragma dont_inline on
extern "C" void AbilityChoiceList_BuildRows(void *self_) {
    s32 n;
    S53C224 *self = (S53C224 *)self_;
    s32 i;
    F53C224 b;
    F53C224 a;
    self->m930 = Window_New(ScrollListBase_GetBackNode(self));
    Pane_SetRoot(self->m930, 0);
    Window_AddPanelByPair(self->m930, 0xb6c, lbl_1_data_145A48, 0, 0);
    self->m964 = CursorFrame_New(ScrollListBase_GetRootNode(self), 0);
    Pane_SetRoot(self->m964, 0);
    if (self->m92c == 0) {
        n = 9;
    } else if (self->m92c == 1) {
        n = 0xb;
    }
    for (i = 0; i < n; i++) {
        V53C224 v;
        SeasonLayout_GetGridCellPosition(&v, 0xb6c, lbl_1_data_145A50, i, 4);
        self->m934[i] = AbilityPlate_New(ScrollListBase_GetContentNode(self));
        Pane_SetRoot(self->m934[i], 0);
        Pane_SetPos(self->m934[i], &v);
        if (self->m92c == 0) {
            AbilityPlate_Show(self->m934[i], lbl_1_rodata_36D70[i], 3, 0, 0);
        } else if (self->m92c == 1) {
            AbilityPlate_Show(self->m934[i], lbl_1_rodata_36D94[i], 3, 0, 0);
        }
        ScrollListBase_AddRowNode(self, self->m934[i], 0);
    }
    CursorFrame_FitPicture(self->m964, AbilityPlate_GetNamePicture(self->m934[0]), 1);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    V53C224 w;
    SeasonLayout_GetPicturePosition(&w, 0xb6c, lbl_1_data_145A50[0]);
    Math_CopyVec4_F118(&a, &w);
    V53C224 x;
    SeasonLayout_GetIntegerBounds(&x, 0xb6c, lbl_1_data_145A50[0], lbl_1_data_145A50[1]);
    b.x = Rect_GetWidth(&x);
    V53C224 y;
    SeasonLayout_GetIntegerBounds(&y, 0xb6c, lbl_1_data_145A50[0], lbl_1_data_145A50[2]);
    b.y = Rect_GetHeight(&y);
    ScrollList_Init(self, self->m964, &b, &a, n, n, 4);
}
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
Unk53C6Obj *SeasonMovingCharacter_Create(Unk53C6Obj *arg0) {
    SeasonCharacter_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_145AC0);
    arg0->unk118 = 0;
    arg0->unk11C = 0;
    return arg0;
}

Unk53C6Obj *SeasonMovingCharacter_Destroy(Unk53C6Obj *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk53C4Sub *obj = (Unk53C4Sub *)arg0->unk11C;
        *(void **)arg0 = ((u8 *)lbl_1_data_145AC0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            arg0->unk11C = 0;
        }
        obj = (Unk53C4Sub *)arg0->unk118;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            arg0->unk118 = 0;
        }
        SeasonCharacter_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset

Unk53C6Obj *SeasonMovingCharacter_New(void *arg0) {
    Unk53C6Obj *p = (Unk53C6Obj *)Memory_New(0x120);
    if (p != 0) {
        p = SeasonMovingCharacter_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}

void SeasonMovingCharacter_Build(Unk53C6Obj *arg0) {
    void *p;
    SeasonCharacter_Build(arg0);
    p = Memory_New(0x80);
    if (p != 0) {
        p = Slide_Create(p);
    }
    arg0->unk118 = (Unk53C6Sub *)p;
    arg0->unk118->vf18(SeasonCharacter_GetBody(arg0));
    p = Memory_New(0x58);
    if (p != 0) {
        p = Fader_Create(p);
    }
    arg0->unk11C = (Unk53C6Sub *)p;
    arg0->unk11C->vf18(SeasonCharacter_GetBody(arg0));
    Fader_SetForgetsAtEnd(arg0->unk11C, 0);
}
}
#pragma cplusplus reset

void Fader_SetForgetsAtEnd(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x14) = arg1;
}

#pragma cplusplus on
extern "C" {
BOOL SeasonMovingCharacter_IsMoving(Unk53C6Obj *arg0) {
    s32 a = arg0->unk118->vf1C();
    s32 b = arg0->unk11C->vf1C();
    return a == 0 || b == 0;
}

#pragma dont_inline on
#pragma dont_inline on
void SeasonMovingCharacter_CalcPlaceOffset(void *arg0, void *arg1, s32 arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    SeasonCharacter_GetPlacePosition(arg0, a, SeasonMovingCharacter_GetPlace(arg0));
    SeasonCharacter_GetPlacePosition(arg0, b, arg2);
    Vec_Subtract(c, b, a);
    Math_CopyVec4_F118(arg1, c);
}
#pragma dont_inline reset
#pragma dont_inline reset

}
#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void SeasonMovingCharacter_CalcPlaceOffset(void *, void *, s32);
#pragma cplusplus on
class Cls53C874 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(s32, f32, f32);
};
#pragma cplusplus reset

s32 SeasonMovingCharacter_GetPlace(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x100);
}

#pragma cplusplus on
extern "C" void SeasonMovingCharacter_SetPlaceIndex(void *, s32);
#pragma dont_inline on
extern "C" void SeasonMovingCharacter_SlideToPlace(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    SeasonMovingCharacter_CalcPlaceOffset(arg0, v, arg1);
    (*(Cls53C874 **)((u8 *)arg0 + 0x118))->vf14(5, v[0], v[1]);
    SeasonMovingCharacter_SetPlaceIndex(arg0, arg1);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
void SeasonMovingCharacter_SetPlaceIndex(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x100) = arg1;
}
#pragma dont_inline reset
#pragma cplusplus on

#pragma dont_inline on
extern "C" void SeasonMovingCharacter_SlideToPlaceFast(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    SeasonMovingCharacter_CalcPlaceOffset(arg0, v, arg1);
    (*(Cls53C874 **)((u8 *)arg0 + 0x118))->vf14(2, v[0], v[1]);
    SeasonMovingCharacter_SetPlaceIndex(arg0, arg1);
}
#pragma dont_inline reset


#pragma cplusplus reset


extern void *Memory_New(u32);
extern void Screen_AttachNode(void *, void *);
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus on
#pragma scheduling once
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


extern void *Roster_GetSlot(void *, s32);


#pragma cplusplus on
extern "C" u16 PlayerScoreEntry_GetPlayerId(void *p);
extern "C" void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
#define GET(k) PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(buf, k))
#pragma use_lmw_stmw reset
#pragma cplusplus reset


u16 PlayerScoreEntry_GetPlayerId(void *p);
u16 PlayerScoreEntry_GetPlayerId(void *p);


void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off
void * lbl_1_data_1459A0[16] = {
    0, 0, (void *)BattedBallTab_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BattedBallTab_Build
};
void * lbl_1_data_1459E0[8] = {
    0, 0, (void *)SeasonPlayerCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerCard_Update,
    (void *)UpdateTask_End_4B1C, (void *)SeasonPlayerCard_Build
};
void *lbl_1_data_145A00[18] = {
    0, 0, (void *)SeasonGradeIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)GradeIcon_Build, (void *)SeasonGradeIcon_Build, 0
};
s32 lbl_1_data_145A48[2] = { 0x400001cc, 0x400001d0 };
s32 lbl_1_data_145A50[3] = { 0x400001dc, 0x400001e0, 0x400001e4 };

#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset


extern void *Pane_Create(void *);


#pragma cplusplus on

extern "C" {


#pragma cplusplus reset
#pragma cplusplus on


}
#pragma cplusplus reset


extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

extern "C" void *SeasonCharacter_Create(void *a0);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *SeasonCharacter_Destroy(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


#pragma dont_inline off

extern "C" void SeasonCharacter_Build(void *arg0);
#pragma dont_inline reset

#pragma cplusplus reset
s32 SeasonCharacter_GetBody(void *arg0);


#pragma cplusplus on
extern void Pane_Draw(void *);
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off


#pragma cplusplus reset

extern void fn_1_547984(void);
extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollList_Relayout(void);
extern void ScrollListBase_InitClip(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_SetInputActive(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsSliding(void);
extern void fn_1_54566C(void);
extern void ScrollListBase_Init(void);
extern void ScrollList_GetMovedFlag(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void fn_1_546FE4(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
void *lbl_1_data_145A5C[25] = {
    0, 0, (void *)AbilityChoiceList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)AbilityChoiceList_Update, (void *)fn_1_547984,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip, (void
    *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive, (void
    *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding, (void *)AbilityChoiceList_Build,
    (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag, (void
    *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4, (void
    *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal
};

extern void SeasonCharacter_Draw(void);
void *lbl_1_data_145AC0[16] = {
    0, 0, (void *)SeasonMovingCharacter_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonCharacter_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonMovingCharacter_Build
};
