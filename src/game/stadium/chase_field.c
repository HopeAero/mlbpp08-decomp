/* Functions from 0x006E0FF8 to 0x006F51B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* Where each of the six panels starts, and how far it moves in a frame (3000 frames in all). */
static const f32 slideTable[6][2] = {
    { -790.1264f, -0.26337546f },
    { -509.9584f, -0.16998613f },
    { -247.04199f, -0.08234733f },
    { 790.1264f, 0.26337546f },
    { 509.9584f, 0.16998613f },
    { 247.04199f, 0.08234733f },
};

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

extern s32 lbl_1_data_1646C0[][6];
extern void Picture_Load(void *, s32, s32);
extern s32 Memory_New(s32);
extern void *lbl_1_data_164BA8[];
extern void Task_Start(s32, s32, s32);
extern void Memory_Delete(void *);
extern void Stadium_Create(void *, s32);
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_Build(void);
extern void Ball_SetBounceScale(f32, f32);
extern const f32 lbl_1_rodata_44F34;
extern void *ChaseField_Destroy(void *, s32);
extern void *lbl_1_data_1649A8[];
extern u8 *gMatch;
extern void *lbl_1_data_1648F8[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *__construct_new_array(void *, void *, void *, s32, s32);
extern void *Memory_NewArray(u32);
extern void Crowd_Update(void *);
extern s32 CrowdPicture_Create(s32);
extern void *CrowdPiece_Create(void *);
#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
extern u32 lbl_1_data_164600[4];
extern u32 *gShopWallet;
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
#pragma cplusplus on
class VObjAC {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vAC(s32 a);
};
extern "C" void Stadium_Update(void *);
#pragma cplusplus reset
extern void LampGlare_Show(void *, s32);
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;
extern void StadiumView_SetLight(void *, s32);
extern void Stadium_ShowLampPieces(void *);

#pragma cplusplus on
static inline void Init_6E1038(void) {
    if (gShopWallet == 0) {
        u32 *p = (u32 *)Memory_NewInHeap(0x10, 1);
        if (p != 0) {
            p[0] = (u32)lbl_1_data_164600;
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
        }
        gShopWallet = p;
    }
}
static inline u32 *Get_6E1038(void) {
    if (gShopWallet == 0) {
        Init_6E1038();
    }
    return gShopWallet;
}
static inline s32 Min_6E1038(s32 a, s32 b) { return a > b ? b : a; }

#pragma cplusplus reset

#pragma push
#pragma optimization_level 1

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

#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off

#pragma auto_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void __destroy_arr(void *arr, void *dtor, s32 size, s32 count);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

static inline void fn_1_6E4C74_Set(u8 *arg0) {
    *(s32 *)(arg0 + 0x2954) = *(s32 *)(arg0 + 0x2940);
    *(s32 *)(arg0 + 0x2958) = *(s32 *)(arg0 + 0x2944);
    *(s32 *)(arg0 + 0x295C) = *(s32 *)(arg0 + 0x2948);
    *(s32 *)(arg0 + 0x2960) = *(s32 *)(arg0 + 0x294C);
    *(s32 *)(arg0 + 0x2964) = *(s32 *)(arg0 + 0x2950);
    *(s32 *)(arg0 + 0x2940) = 3;
    *(s32 *)(arg0 + 0x2944) = 2;
    *(s32 *)(arg0 + 0x2948) = 2;
    *(s32 *)(arg0 + 0x294C) = 3;
    *(s32 *)(arg0 + 0x2950) = 3;
}

static inline void fn_1_6E4C74_Show(u8 *arg0) {
    void Picture_Load(void *, s32, s32);
    s32 i;
    for (i = 1; i <= 5; i++) {
        Picture_Load(arg0 + 0x4910 + i * 0x100, 0x946, lbl_1_data_1646C0[i][*(s32 *)(arg0 + 0x293C + i * 4)]);
    }
}

#pragma dont_inline off
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
void Picture_Load(void *, s32, s32);
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation on
/* Changes the five quality rows to their usual values, or back to what the player had, and writes them again. */

#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma dont_inline reset

/* Creates Chase Field (Arizona) when that stadium is chosen. */
s32 ChaseField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x860);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1648F8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1648F8) + 0x1C;
        M2C_FIELD((void *)result, u32 *, 0x83C) = 0;
        M2C_FIELD((void *)result, u32 *, 0x840) = 0;
        M2C_FIELD((void *)result, u8 *, 0x85C) = 0;
        M2C_FIELD((void *)result, u8 *, 0x85D) = 0;
        M2C_FIELD((void *)result, u8 *, 0x797) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Prepares Chase Field (Arizona) once its files are loaded and finds the six panels of its roof. */
void ChaseField_Build(void *arg0) {
    s32 off;
    s32 i;
    Stadium_Build();
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        for (i = 0, off = 0; i < *(s32 *)((u8 *)arg0 + 0x600); off += 0x54, i++) {
            s32 t = (*(u8 **)((u8 *)arg0 + 0x6B4) + off)[0x53];
            if (t > 0 && (u32)(t - 1) <= 5) {
                *(s32 *)((u8 *)arg0 + t * 4 + 0x840) = i;
            }
        }
        *((u8 *)arg0 + 0x85C) = 1;
    }
}

#pragma cplusplus on
/* Moves Chase Field (Arizona) one frame, and its roof while it is closing. */
extern "C" void ChaseField_Update(void *arg0) {
    Stadium_Update(arg0);
    if (((s32 *)arg0)[0x83c / 4] == 4) {
        ((VObjAC *)arg0)->vAC(1);
    }
}
extern "C" void ChaseField_OpenRoof(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
struct V6E5054 { virtual void d8(); virtual void d12(); virtual void d16(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d32(); virtual void d36(); virtual void d40(); virtual void d44(); virtual void d48(); virtual void d52(); virtual void d56(); virtual void d60(); virtual void d64(); virtual void d68(); virtual void d72(); virtual void d76(); virtual void d80(); virtual void d84(); virtual void d88(); virtual void d92(); virtual void d96(); virtual void d100(); virtual void d104(); virtual void d108(); virtual void d112(); virtual void d116(); virtual void d120(); virtual void d124(); virtual void d128(); virtual void d132(); virtual void d136(); virtual void d140(); virtual void d144(); virtual void d148(); virtual void d152(); virtual void d156(); virtual void d160(); virtual void vA4(s32, s32, u8 *); virtual void vA8(); virtual void vAC(s32); };
extern "C" s32 Match_IsSeasonMode(void *);
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, u8 *);
/* Gives Chase Field (Arizona) its light and its sky, and closes the roof when it rains. */
extern "C" void ChaseField_SetTimeOfDay(u8 *self, s32 a, s32 b, u8 *c) {
    if (self[0x5D0] == 0) {
        s32 flag = 0;
        s32 state = *(s32 *)(self + 0x83C);
        if (state == 0) {
            if (Match_IsSeasonMode(self) != 0 && a == 0 && b == 0) {
                ((V6E5054 *)self)->vAC(0);
                flag = 1;
                self[0x85D] = 1;
            } else if (a == 0 || (a == 2 && c[0x16] == 0)) {
                ChaseField_OpenRoof(self, 0);
            } else {
                ((V6E5054 *)self)->vAC(0);
                flag = 1;
            }
        } else if (state == 2) {
            if (a == 1 && c[0x16] != 0) {
                flag = 1;
                ((V6E5054 *)self)->vAC(1);
            } else {
                Stadium_SetTimeOfDay(self, a, b, c);
                return;
            }
        } else if ((u32)(state - 3) <= 1) {
            flag = 1;
        }
        if (flag) {
            if (self[0x85D] != 0) {
                self[0x7DA] = 0;
                self[0x7D8] = 1;
                self[0x7D9] = 1;
                self[0x7DB] = 1;
                LampGlare_Show(*(void **)(self + 0x69C), 1);
                StadiumView_SetLight(self + 0x40, 0);
            } else {
                self[0x7DA] = 0;
                self[0x7D8] = 1;
                self[0x7D9] = 1;
                self[0x7DB] = 1;
                LampGlare_Show(*(void **)(self + 0x69C), 1);
                StadiumView_SetLight(self + 0x40, 0x1A);
            }
        }
        ((V6E5054 *)self)->vA4(a, b, c);
        Stadium_ShowLampPieces(self);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction off
#pragma cplusplus on
#pragma fp_contract off
struct V6E5230 {
    f32 x, y, z, w;
    V6E5230() {}
    V6E5230(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    V6E5230(const V6E5230 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    f32 dot(const V6E5230 &o) const { return x * o.x + y * o.y + z * o.z + o.w; }
} __attribute__((aligned(16)));
struct O6E5230 { virtual void v0(); virtual void v1(); virtual void v2(bool); };
struct C6E5230 {
    u8 pad0[0x510];
    V6E5230 pos;
    u8 pad520[0xD0];
    O6E5230 **objs;
    u8 pad5F4[0x250];
    s32 idx[6];
};
extern "C" void Stadium_HideUnseenParts(C6E5230 *);
/* Shows only what the camera sees of Chase Field (Arizona); the roof has its own rule. */
extern "C" void ChaseField_HideUnseenParts(C6E5230 *self) {
    Stadium_HideUnseenParts(self);
    V6E5230 p(self->pos);
    V6E5230 a(-864.785f, 507.338f, -1231.99f, 1.0f);
    V6E5230 b(-864.785f, 507.338f, 100.99f, 1.0f);
    V6E5230 c(864.785f, 507.338f, -1231.99f, 1.0f);
    V6E5230 d(864.785f, 507.338f, 100.99f, 1.0f);

    bool f = true;
    if (a.dot(p) < 0.0f && b.dot(p) < 0.0f && c.dot(p) < 0.0f && d.dot(p) < 0.0f) {
        f = false;
    }
    for (s32 i = 0; i < 6; i++) {
        self->objs[self->idx[i]]->v2(f);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset

extern "C" void Stadium_SetAtBatView(void *);
/* The six buttons of the panels are on or off by the 0x8000 flag of the entry each one shows. */
struct Grid6E53C0 { u8 pad0[0x844]; s32 cell[6]; };
#pragma function_align 4
/* Prepares Chase Field (Arizona) for the at-bat camera, with its roof. */
extern "C" void ChaseField_SetAtBatView(u8 *arg0) {
    Stadium_SetAtBatView(arg0);
    if (arg0[0x85C] != 0) {
        for (s32 i = 0; i < 6; i++) {
            s32 idx = ((Grid6E53C0 *)arg0)->cell[i];
            if (*(u16 *)(*(u8 **)(arg0 + 0x6B4) + idx * 0x54 + 0x50) & 0x8000) {
                (*(u8 **)(arg0 + 0x6B8))[idx] = 0;
            } else {
                (*(u8 **)(arg0 + 0x6B8))[idx] = 1;
            }
        }
    }
}
#pragma function_align reset

/* one of the six panels that slide in: `offset` is where it is on its way */
class SlidePanel6E558C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    /* 0x04 */ u8 pad4[0x3C];
    /* 0x40 */ f32 offset;
};
extern "C" void Node3D_SetChanged(void *, s32);

extern "C" void Stadium_SetFieldView(void *);
/* Prepares Chase Field (Arizona) for the cameras of the play, taking the roof away when it would cover the view. */
extern "C" void ChaseField_SetFieldView(u8 *arg0) {
    Stadium_SetFieldView(arg0);
    if (arg0[0x85C] != 0) {
        if (arg0[0x7B5] != 0) {
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x844)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x848)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x84C)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x850)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x854)] = 0;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x858)] = 0;
        } else {
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x844)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x848)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x84C)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x850)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x854)] = 1;
            (*(u8 **)(arg0 + 0x6B8))[*(u32 *)(arg0 + 0x858)] = 1;
        }
    }
}

/* Opens the roof of Chase Field (Arizona), at once or little by little. */
extern "C" void ChaseField_OpenRoof(u8 *arg0, s32 arg1) {
    s32 state = *(s32 *)(arg0 + 0x83C);
    if (state != 2) {
        if (arg1 == 0) {
            SlidePanel6E558C *panel;
            for (s32 i = 0; i < 6; i++) {
                u32 index = i;
                panel = (*(SlidePanel6E558C ***)(arg0 + 0x5F0))[((s32 *)(arg0 + 0x844))[index]];
                panel->offset = 0.0f;
                Node3D_SetChanged(panel, 1);
                panel->vf18();
            }
            *(s32 *)(arg0 + 0x83C) = 2;
        } else if (state == 1) {
            SlidePanel6E558C *panel;
            for (s32 i = 0; i < 6; i++) {
                u32 index = i;
                panel = (*(SlidePanel6E558C ***)(arg0 + 0x5F0))[((s32 *)(arg0 + 0x844))[index]];
                panel->offset -= slideTable[index][1];
                if (panel->offset < 0.0f) {
                    panel->offset = 0.0f;
                    *(s32 *)(arg0 + 0x83C) = 2;
                }
                Node3D_SetChanged(panel, 1);
                panel->vf18();
            }
        } else if (state == 3) {
            *(s32 *)(arg0 + 0x83C) = 1;
        }
    }
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_propagation off
/* Closes the roof of Chase Field (Arizona), at once or little by little. */
extern "C" void ChaseField_CloseRoof(u8 *arg0, s32 arg1) {
    s32 state = *(s32 *)(arg0 + 0x83C);
    if (state != 3) {
        if (arg1 == 0 || (f32)*(s32 *)(arg0 + 0x840) >= 3000.0f) {
            SlidePanel6E558C *panel;
            for (s32 i = 0; i < 6; i++) {
                u32 index = i;
                panel = (*(SlidePanel6E558C ***)(arg0 + 0x5F0))[((s32 *)(arg0 + 0x844))[index]];
                panel->offset = slideTable[index][0];
                Node3D_SetChanged(panel, 1);
                panel->vf18();
            }
            *(s32 *)(arg0 + 0x83C) = 3;
            *(u8 *)(arg0 + 0x794) = 1;
        } else if (state == 4) {

            SlidePanel6E558C *panel;
            s32 done;
            for (s32 i = 0; i < 6; i++) {
                u32 index = i;
                panel = (*(SlidePanel6E558C ***)(arg0 + 0x5F0))[((s32 *)(arg0 + 0x844))[index]];
                panel->offset += slideTable[index][1];
                Node3D_SetChanged(panel, 1);
                panel->vf18();
                done = 0;
            }
            if (done) {
                *(s32 *)(arg0 + 0x83C) = 3;
                *(u8 *)(arg0 + 0x794) = 1;
            }
            *(s32 *)(arg0 + 0x840) += 1;
        } else if (state == 2) {
            *(s32 *)(arg0 + 0x83C) = 4;
            *(s32 *)(arg0 + 0x840) = 0;
        }
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma function_align 4
/* Puts the panels where they are after `sel` frames of the slide (-1: closed, -2: all the way). */
struct V6E589C {
    virtual void d8(); virtual void d12(); virtual void d16(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d32();
    virtual void d36(); virtual void d40(); virtual void d44(); virtual void d48(); virtual void d52(); virtual void d56(); virtual void d60();
    virtual void d64(); virtual void d68(); virtual void d72(); virtual void d76(); virtual void d80(); virtual void d84(); virtual void d88();
    virtual void d92(); virtual void d96(); virtual void d100(); virtual void d104(); virtual void d108(); virtual void d112(); virtual void d116();
    virtual void d120(); virtual void d124(); virtual void d128(); virtual void d132(); virtual void d136(); virtual void d140(); virtual void d144();
    virtual void d148(); virtual void d152(); virtual void d156(); virtual void d160(); virtual void d164(); virtual void d168();
    virtual void vAC(s32);
};
/* Puts the roof of Chase Field (Arizona) as it was at a given moment, for the replays. */
extern "C" void ChaseField_SetRoofFrame(u8 *self, s32 sel) {
    if (sel == -1) {
        ChaseField_OpenRoof(self, 0);
        return;
    }
    if (sel == -2 || (f32)sel >= 3000.0f) {
        ((V6E589C *)self)->vAC(0);
    } else {
        SlidePanel6E558C *panel;
        *(s32 *)(self + 0x840) = sel;
        *(s32 *)(self + 0x83C) = 3;
        ChaseField_OpenRoof(self, 0);
        *(s32 *)(self + 0x83C) = 4;
        for (s32 k = 0; k < sel; k++) {
            for (s32 i = 0; i < 6; i++) {
                u32 index = i;
                panel = (*(SlidePanel6E558C ***)(self + 0x5F0))[((s32 *)(self + 0x844))[index]];
                panel->offset += slideTable[index][1];
            }
        }
        for (s32 j = 0; j < 6; j++) {
            u32 index = j;
            panel = (*(SlidePanel6E558C ***)(self + 0x5F0))[((s32 *)(self + 0x844))[index]];
            Node3D_SetChanged(panel, 1);
            panel->vf18();
        }
    }
    self[0x7DA] = 0;
    self[0x7D8] = 1;
    self[0x7D9] = 1;
    self[0x7DB] = 1;
    LampGlare_Show(*(void **)(self + 0x69C), 1);
}
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

/* Tells how far the roof of Chase Field (Arizona) has closed. */
s32 ChaseField_GetRoofFrame(void *arg0) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x83C);
    if (state == 2) {
        return -1;
    }
    if (state == 3) {
        return -2;
    }
    return *(s32 *)((u8 *)arg0 + 0x840);
}

s32 fn_1_6E5AC4(void) { return 0; }

void fn_1_6E5ACC(void) {
}

/* Removes Chase Field (Arizona) from memory. */
void *ChaseField_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Stadium_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_6E5B28(void *arg0, s32 arg1) {
    return ChaseField_Destroy((u8 *)arg0 - 0x40, arg1);
}
#pragma dont_inline reset
/* Creates Turner Field (Atlanta) when that stadium is chosen. */
s32 TurnerField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1649A8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1649A8) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
/* Changes the wind of Turner Field (Atlanta): it always blows the same way and only its strength changes. */
void TurnerField_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if (Random_GetBelow_8005F600(4) == 1U) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] > 3) {
            gMatch[0x12] = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
}

void fn_1_6E5CE8(void) {
}

void fn_1_6E5CEC(void) {
}

/* Removes Turner Field (Atlanta) from memory. */
s32 TurnerField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6E5D48(s32 arg0, int arg1) {
    return TurnerField_Destroy(arg0 - 0x40, arg1);
}

extern void Task_Init(void *);
extern s32 Match_IsHomeRunMode(void);
/* Sets up the crowd, with the colours of the home team. */
void *Crowd_Create(void *arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)arg0;
    Task_Init(p);
    *(u8 **)p = ((u8 *)lbl_1_data_164BA8);
    *(s32 *)(p + 0x34) = arg1;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(s32 *)(p + 0x50) = 0;
    *(s32 *)(p + 0x54) = 0;
    *(s32 *)(p + 0x58) = 0;
    *(s32 *)(p + 0x5C) = 0;
    *(s32 *)(p + 0x44) = 2;
    *(s32 *)(p + 0x40) = *(s32 *)(p + 0x44);
    if (Match_IsHomeRunMode() != 0) {
        *(u8 *)(p + 0x4C) = 0;
    } else if ((u32)(arg2 - 1) <= 0x1D) {
        *(u8 *)(p + 0x4C) = arg2;
    } else if ((u32)(arg2 - 0x1F) <= 0x23) {
        *(u8 *)(p + 0x4C) = 0;
    } else if ((u32)(arg2 - 0x43) <= 9) {
        *(u8 *)(p + 0x4C) = arg2 - 0x24;
    } else {
        *(u8 *)(p + 0x4C) = 0;
    }
    return arg0;
}

#pragma dont_inline reset

extern void __destroy_new_array(s32, void *);
extern void Task_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void *CrowdPiece_Destroy(void *arg0, s32 arg1);
void *CrowdPicture_Destroy(register void *arg0, register int arg1);

/* delete[] of an array of CrowdPiece_Destroy-destructed objects */
static inline void fn_1_6E5E30_delete_array(void *array) {
    if (array != 0) {
        __destroy_new_array((s32)array, CrowdPiece_Destroy);
    }
}

/* Removes the crowd from memory. */
void *Crowd_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void **self = (void **)arg0;
        void *t = self[0xE];
        self[0] = ((u8 *)lbl_1_data_164BA8);
        if (t != 0) {
            if (t != 0) {
                __destroy_new_array((s32)t, CrowdPiece_Destroy);
                self[0xE] = 0;
            }
        }
        Task_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Removes a piece of the crowd. */
void *CrowdPiece_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xc, CrowdPicture_Destroy, 0x34, 2);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *TextureReplace_Destroy(void *, int);
/* Removes one of the two pictures of a piece of the crowd. */
void *CrowdPicture_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TextureReplace_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *Crowd_Create(void *, s32, s32);
void Crowd_SetMood(s32, s32);
#pragma use_lmw_stmw on
/* Creates the crowd of the stadium. */
s32 Crowd_Open(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 p = Memory_New(0x60);
    if (p != 0) {
        p = (s32)Crowd_Create((void *)p, arg1, arg2);
    }
    if (p == 0) return 0;
    Task_Start(p, arg0, arg3);
    Crowd_SetMood(p, 0);
    return p;
}

/* Starts the crowd or moves it one frame, as it is told. */
s32 Crowd_RunStep(void *arg0, s32 *arg1) {
    s32 n;
    switch (arg1[1]) {
    case 1:
        n = *(s32 *)((u8 *)arg0 + 0x34);
        *(void **)((u8 *)arg0 + 0x38) = __construct_new_array(Memory_NewArray(n * 0x74 + 0x10), CrowdPiece_Create, CrowdPiece_Destroy, 0x74, n);
        break;
    case 2:
        Crowd_Update(arg0);
        break;
    case 3:
        break;
    default:
        return 0;
    }
    return 1;
}

/* Sets up a piece of the crowd with its two pictures. */
void *CrowdPiece_Create(void *arg0) {
    __construct_array((u8 *)arg0 + 0xc, CrowdPicture_Create, CrowdPicture_Destroy, 0x34, 2);
    return arg0;
}

#pragma use_lmw_stmw reset

/* Sets up one of the two pictures of a piece of the crowd. */
s32 CrowdPicture_Create(s32 arg0) {
    M2C_UNK TextureReplace_Init();
    TextureReplace_Init();
    return arg0;
}
#pragma function_align 4
#pragma cplusplus on

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_propagation off
class V6E611C { public: virtual void v0(); };
typedef struct { u8 pad[0x18]; u32 tag, size; void *a, *b; u8 flag; u8 pad29[3]; u32 x2c; u8 x30; u8 pad31[3]; } S6E611C;
typedef struct { void *p0; s32 x4; s32 x8; S6E611C s1, s2; } E6E611C;
typedef struct { u8 pad0[0x38]; E6E611C *e; s32 idx; u8 pad40[0xc]; u8 x4c; u8 pad4d[3]; u32 x50, x54, x58, x5c; } O6E611C;
typedef struct { u32 key, val; } N6E611C;
typedef struct { u32 pad0, pad4; N6E611C *list; } H6E611C;
typedef struct { u32 pad[3]; H6E611C *h; } G6E611C;
extern "C" {
G6E611C *ModelNode_GetModel(void *);
V6E611C *TextureSet_Create(void *);
void ModelNode_SetTextureSet(void *, void *);
void TextureReplace_SetTarget(void *, u32);
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, u32);
void TextureSet_AddHook(void *, void *);
void TextureReplace_SetSource(void *, void *);
extern u32 lbl_1_data_164AD8[];
}
#pragma dont_inline off
#pragma inline_depth(8)
/* Starts the picture pair of the next item: looks for the wanted textures in the list of the model and sets them. */
extern "C" void Crowd_AddPiece(O6E611C *self, void *a1, s32 type) {
    E6E611C *e;
    N6E611C *n;
    u32 key;
    N6E611C *list;
    s32 found;
    s32 found2;
    V6E611C *obj;
    S6E611C *s;
    (e = &self->e[self->idx])->p0 = a1;
    e->x4 = type;
    e->x8 = 0;
    e->s1.x2c = 0;
    e->s1.x30 = 0;
    e->s2.x2c = 0;
    e->s2.x30 = 0;
    if (type == 0x15 || type == 0x17) {
        e->x8 = 0;
    } else if (type == 0x16) {
        e->x8 = 1;
    }
    list = ModelNode_GetModel(a1)->h->list;
    obj = TextureSet_Create(ModelNode_GetModel(a1));
    ModelNode_SetTextureSet(a1, obj);
    e->s1.flag = 0;
    s = &e->s1;
    if ((key = self->x50) != 0 || self->x58 != 0) {
        found = 0;
        for (n = (N6E611C *)(void *)list; n->key != 0; n++) {
            if (n->key == key) {
                TextureReplace_SetTarget(s, *(s32 *)&self->x50);
                found = 1;
                break;
            }
            if (n->key == self->x58) {
                TextureReplace_SetTarget(s, self->x58);
                found = 1;
                break;
            }
        }
        if (found) {
            s->tag = 0x4D415443;
            s->size = 0x10;
            s->a = FileData_LoadTexture(0x12, 0x4000C720);
            s->b = FileData_LoadPalette(0x12, lbl_1_data_164AD8[self->x4c]);
            TextureReplace_SetSource(s, &s->tag);
            s->flag = 1;
            TextureSet_AddHook(obj, s);
        }
    }
    e->s2.flag = 0;
    s = &e->s2;
    if (self->x54 != 0 || self->x5c != 0) {
        found2 = 0;
        for (; list->key != 0; list++) {
            if (list->key == self->x54) {
                TextureReplace_SetTarget(s, *(s32 *)&self->x54);
                found2 = 1;
                break;
            }
            if (list->key == self->x5c) {
                TextureReplace_SetTarget(s, self->x5c);
                found2 = 1;
                break;
            }
        }
        if (found2) {
            s->tag = 0x4D415443;
            s->size = 0x10;
            s->a = FileData_LoadTexture(0x12, 0x4000C720);
            s->b = FileData_LoadPalette(0x12, 0x40001F80);
            TextureReplace_SetSource(s, &s->tag);
            s->flag = 1;
            TextureSet_AddHook(obj, s);
        }
    }
    if (obj != 0) obj->v0();
    self->idx++;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma function_align reset

#pragma use_lmw_stmw on
typedef struct { u8 spr0[0x18]; u8 spr[8]; void *tex; u8 pad1[4]; u8 used; u8 pad2[3]; s32 count; u8 frame; u8 pad3[3]; } E6E63B8;
typedef struct { u8 pad0[8]; s32 kind; E6E63B8 e[2]; } I6E63B8;
typedef struct { u8 pad0[0x38]; I6E63B8 *items; s32 count; s32 type[2]; } S6E63B8;
extern u8 *lbl_1_data_164AA0[];
extern s32 lbl_1_data_164AB8[][4];
extern void *FileData_LoadTexture(s32, s32);
extern void TextureReplace_SetSource(void *, void *);
/* Changes the poses of the crowd one frame. */
void Crowd_Update(void * arg0) {

    s32 i;
    I6E63B8 *item;
    s32 j;
    for (i = 0; i < ((S6E63B8 *)arg0)->count; i++) {
        item = &((S6E63B8 *)arg0)->items[i];
        for (j = 0; j < 2; j++) {
            E6E63B8 *e = &item->e[j];
            if (((S6E63B8 *)arg0)->type[j] != 0) {
                e->count++;
                if (e->count > lbl_1_data_164AA0[((S6E63B8 *)arg0)->type[j]][e->frame]) {
                    e->count = 0;
                    e->frame++;
                    if (lbl_1_data_164AA0[((S6E63B8 *)arg0)->type[j]][e->frame] == 0) {
                        e->frame = 0;
                    }
                    if (e->used != 0) {
                        e->tex = FileData_LoadTexture(0x12, lbl_1_data_164AB8[item->kind][e->frame % 4]);
                        TextureReplace_SetSource(e, e->spr);
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
extern void CamdenYards_Build(void);
extern void CamdenYards_ChangeWind(u8 *arg0, s32 arg1);
extern s32 CamdenYards_Destroy(s32 arg0, int arg1);
extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartHomeRunTrot(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void PlayCamera_UpdateHomeRunTrot(void);
extern void Stadium_ChangeWind(void);
extern void Stadium_CreateCrowd(void);
extern void Stadium_CreateVideoBoard(void);
extern void Stadium_EndSideChange(void);
extern void Stadium_Release(void);
extern void Stadium_RequestFiles(void);
extern void Stadium_RunStep(void);
extern void Stadium_SetClosedRoofLights(void);
extern void Stadium_SetFloodlightsByTime(void);
extern void Stadium_SetLampGlowByTime(void);
extern void Stadium_SetPieceDrawMode(void);
extern void Stadium_SetShadowsByTime(void);
extern void Stadium_StartSideChange(void);
extern void Stadium_TintBySky(void);
extern void Stadium_UpdateScoreboard(void);
extern void Stadium_WaitFiles(void);
extern void fn_1_537C5C(void);
extern s32 fn_1_6E67EC(s32 arg0, int arg1);
extern void fn_1_6E82F4(void);
extern void UpdateTask_TryCast(void);
extern void Task_QueryType(void);
extern u8 lbl_1_data_164A58[24];
extern u8 lbl_1_data_164A70[20];
extern u8 lbl_1_data_164A84[20];
extern u8 lbl_1_data_164A98[8];
void *lbl_1_data_1648F8[44] = {
    0, 0, (void *)ChaseField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6E5B28, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)ChaseField_Build, (void *)Stadium_RequestFiles, (void *)ChaseField_SetAtBatView,
    (void *)ChaseField_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)ChaseField_HideUnseenParts, (void *)ChaseField_Update, (void *)ChaseField_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)ChaseField_SetRoofFrame, (void *)ChaseField_GetRoofFrame, (void *)Stadium_SetPieceDrawMode,
    (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)ChaseField_CloseRoof
};
void *lbl_1_data_1649A8[44] = {
    0, 0, (void *)TurnerField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6E5D48, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)TurnerField_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
u8 lbl_1_data_164A58[24] = { 4, 4, 4, 4, 30, 4, 4, 4, 30, 4, 4, 4, 9, 4, 4, 4, 9, 4, 4, 4, 30, 0, 0, 0 };
u8 lbl_1_data_164A70[20] = { 8, 8, 240, 8, 240, 8, 8, 8, 30, 8, 44, 8, 180, 8, 8, 8, 0, 0, 0, 0 };
u8 lbl_1_data_164A84[20] = { 104, 8, 8, 8, 30, 8, 240, 8, 30, 8, 8, 8, 180, 8, 44, 8, 0, 0, 0, 0 };
u8 lbl_1_data_164A98[8] = { 8, 30, 8, 30, 0, 0, 0, 0 };
u8 * lbl_1_data_164AA0[6] = {
    0, (u8 *)&lbl_1_data_164A58, (u8 *)&lbl_1_data_164A70, (u8 *)&lbl_1_data_164A84, (u8 *)&lbl_1_data_164A98, 0
};
s32 lbl_1_data_164AB8[2][4] = {
    { 0x4000c720, 0x4000e760, 0x400107a0, 0x400127e0 },
    { 0x4001a8e0, 0x400188a0, 0x40016860, 0x40014820 }
};
u32 lbl_1_data_164AD8[41] = {
    0x40001f80, 0x400032a0, 0x40004a00, 0x40003f60, 0x40003900, 0x40002c40, 0x40005d20, 0x40005060, 0x400056c0,
    0x40003080, 0x400025e0, 0x400058e0, 0x40002e60, 0x40005f40, 0x400021a0, 0x400043a0, 0x40002800, 0x40003b20,
    0x400045c0, 0x40005280, 0x40004c20, 0x40004e40, 0x40003d40, 0x400023c0, 0x400047e0, 0x40002a20, 0x40004180,
    0x400054a0, 0x40005b00, 0x400034c0, 0x400036e0, 0x40007480, 0x40007260, 0x400067c0, 0x40006160, 0x400069e0,
    0x400065a0, 0x40006380, 0x40006c00, 0x40006e20, 0x40007040
};

/* Tells the crowd what has just happened, so that the fans of one side cheer. */
void Crowd_SetMood(s32 arg0, s32 arg1) {
    s32 a = 2;
    s32 b = 2;
    *(s32 *)(arg0 + 0x48) = arg1;
    switch (arg1) {
    case 2:
    case 8:
        if (gMatch[2] != 0) { a = 1; b = 2; }
        break;
    case 4:
    case 6:
        if (gMatch[2] == 0) { a = 1; b = 2; }
        break;
    case 9:
        if (gMatch[2] == 0) { a = 2; b = 1; }
        else { a = 1; b = 1; }
        break;
    case 10:
        a = 4; b = 4;
        break;
    case 3:
    case 5:
        a = 1; b = 1;
        break;
    }
    *(s32 *)(arg0 + 0x40) = a;
    *(s32 *)(arg0 + 0x44) = b;
}

extern void *lbl_1_data_164BC0[];
/* Creates Camden Yards (Baltimore) when that stadium is chosen. */
s32 CamdenYards_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_164BC0);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_164BC0) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Prepares Camden Yards (Baltimore) once its files are loaded: the ball bounces a little less. */
void CamdenYards_Build(void) {
    Stadium_Build();
    Ball_SetBounceScale(0.96f, 1.0f);
}

/* Changes the wind of Camden Yards (Baltimore): it always blows the same way and only its strength changes. */
void CamdenYards_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 5;
        gMatch[0x13] = 5;
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if (Random_GetBelow_8005F600(4) == 1U) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] > 3) {
            gMatch[0x12] = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
}

/* Removes Camden Yards (Baltimore) from memory. */
s32 CamdenYards_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6E67EC(s32 arg0, int arg1) {
    return CamdenYards_Destroy(arg0 - 0x40, arg1);
}

const f32 lbl_1_rodata_44F34 = 1.0f;
void *lbl_1_data_164BA8[6] = { 0, 0, (void *)Crowd_Destroy, (void *)Task_QueryType, (void *)Crowd_RunStep, 0 };
void *lbl_1_data_164BC0[44] = {
    0, 0, (void *)CamdenYards_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6E67EC, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)CamdenYards_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)CamdenYards_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
