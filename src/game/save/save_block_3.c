/* Functions from 0x0005EC88 to 0x000622AC of ovl_main. */
#include "common.h"
extern void *lbl_1_data_68C8[];
typedef struct L607_Inner { s32 unk_0; u8 pad[8]; u8 unk_C; } L607_Inner;
typedef struct L607_Obj { u8 pad[8]; s32 *unk_8; L607_Inner *unk_C; } L607_Obj;
extern void *lbl_1_data_6850[];
extern void SaveStates_Create(void *);
extern void SaveStates_Reset(void *, s32);

typedef struct L62010_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} L62010_Entry;

extern void *Memory_NewInHeap(s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void *Picture_ResolveData(s32, void *);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *Picture_Create(void *);
extern void Picture_SetData(void *, void *);
extern void *lbl_1_data_6784[];
extern s32 Picture_IsAutoPos(void*);
extern void Picture_SetAutoPos(void*, s32);
extern void* Match_GetMenuSide(void);
extern void* Input_GetSidePort(void*);
extern void* Input_GetControllerType(void*);
void* Input_FindButtonPicture(void*, void*, void*);
extern void SaveBlock_SetFileState(void *, int);
#pragma cplusplus on
class L61490_Dev {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual int vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual int vf40();
};
class L61490_Mgr { public: u8 pad0[0xC]; L61490_Dev *unkC; };
class L61490_Obj {
public:
    u8 pad0[8];
    L61490_Mgr *unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
};
#pragma cplusplus reset
#pragma cplusplus on
class L61DFC_Obj {
public:
    u8 pad0[0x10];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
};
class L61FE8_Obj {
public:
    u8 pad0[0x14];
    void (L61FE8_Obj::*pmf)();
};
class L62128_Dev {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual int vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual int vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C();
};
class L60F74_Mgr { public: u8 pad0[0x10]; virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); L61DFC_Obj *unk10; };
class L60F74_Obj { public: u8 pad0[8]; L60F74_Mgr *unk8; };
class L62128_Ctl {
public:
    s32 unk0;
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual int vf24(int, int, int, int);
    virtual int vf28(int, int, int, int);
};
class L62128_Mgr { public: L62128_Ctl *unk0; u8 pad4[8]; L62128_Dev *unkC; };
class V5FEB0 {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
class L602FC_Buf {
public:
    s32 unk0;
    u8 pad4[0x100];
    virtual void vf08(); virtual s32 *vf0C(s32); virtual s32 vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual u32 vf24();
    virtual int vf28();
};
extern "C" void SaveStates_Set(void *, s32, s32, s32);
class L602FC_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual L602FC_Buf *vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void *vf30();
};
class L60D60_Ctl {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10();
};
class L60D60_Obj {
public:
    s32 unk0;
    u8 pad4[4];
    void **unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(void *);
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
};
class L62128_Obj {
public:
    s32 unk0;
    u8 pad4[4];
    L62128_Mgr *unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28(s32); virtual void vf2C(s32); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};
extern "C" int SaveBlock_BuildPath(L62128_Dev *);
extern "C" int SaveBlock_GetSectionOffset(L62128_Dev *);
extern "C" int SaveBlock_GetSectionSize(L62128_Dev *);
extern "C" int SaveStep_CountTry(L62128_Obj *);
extern "C" int SaveBlock_GetHeaderOffset(L62128_Dev *);
extern "C" int SaveBlock_GetHeaderSize(L62128_Dev *);
class L612F0_Mgr { public: u8 pad0[4]; void *unk4; };
class L612F0_Obj {
public:
    u8 pad0[8];
    L612F0_Mgr *unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
extern "C" void SaveWindow_Update(void *);
extern "C" s32 SaveWindow_TakeClosed(void *);
extern "C" void *SaveWindow_GetMessage(void *);
class L61830_Dev { public: s32 unk0; u8 pad4[8]; u8 unkC; };
class L61830_A { public: u8 pad0[0xC]; virtual ~L61830_A(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); };
class L61830_B { public: u8 pad0[0xC]; L61830_Dev *unkC; virtual ~L61830_B(); };
class L61830_Mgr { public: u8 pad0[4]; u8 padX[8]; L61830_Dev *unkC; };
class L61B90_Obj2 { public: L61830_A *unk0; L61830_B *unk4; };
class L61B3C_Obj {
public:
    u8 pad0[0x10];
    virtual void vf08(); virtual void vf0C(); virtual int vf10(); virtual int vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
extern "C" void SaveStep_DeleteNext(void *);
struct Pad60C3C { s32 unk0; struct Node60C3C *next; s32 unk8; };
struct Node60C3C : Pad60C3C { virtual ~Node60C3C(); };
class L61A1C_Node { public: u8 pad0[4]; L61A1C_Node *unk4; u8 pad8[4]; virtual ~L61A1C_Node(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); };
class L61A1C_Top { public: L61A1C_Node *unk0; L61830_Mgr *unk4; s32 unk8; };
extern "C" int SaveStepsJob_NextStep(L61B3C_Obj *);
class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};
class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset
extern u32 lbl_1_bss_7328[];


#pragma cplusplus on
extern "C" void TeamGrid_Show(u8 *arg0);
class V589F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32);
};
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
extern "C" {
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))

#undef D58
#undef P
#undef M
#undef Q
}

#pragma cplusplus reset


#pragma cplusplus on
class C58FF8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
void Screen_AttachNode(void *, void *);
void TeamGrid_Show(u8 *arg0);
void Input_GetButtonPicture(void* arg0, void* arg1);
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);
#pragma scheduling on

#pragma scheduling reset


#pragma scheduling reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

extern "C" s32 Pane_Draw(...);

#pragma cplusplus reset

#pragma scheduling on


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on

#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on


#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset


#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
void *Memory_NewInHeap(s32, s32);
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
#pragma cplusplus on
#pragma fp_contract off
#pragma fp_contract reset
#pragma cplusplus reset


#pragma scheduling on


extern "C" void Input_GetButtonPicture(void* arg0, void* arg1);


#pragma dont_inline on
#pragma dont_inline on
#pragma function_align 4
#pragma function_align reset
#pragma dont_inline reset

#pragma scheduling on


#pragma scheduling on
/* Makes a picture of a button for the controller in use. */
extern "C" void *ButtonPicture_New(void *arg0) {
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_6784);
    }
    {
        s32 saved;
        Screen_AttachNode(p, arg0);
        saved = Picture_IsAutoPos(p);
        Picture_SetAutoPos(p, 0);
        Picture_SetData(p, Input_FindButtonPicture(0, Input_GetControllerType(Input_GetSidePort(Match_GetMenuSide())), 0));
        Picture_SetAutoPos(p, saved);
    }
    return p;
}
#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

extern void *lbl_1_data_6784[];
extern s32 Picture_IsAutoPos(void*);
extern void Picture_SetAutoPos(void*, s32);
extern void* Match_GetMenuSide(void);
extern void* Input_GetSidePort(void*);
extern void* Input_GetControllerType(void*);
void* Input_FindButtonPicture(void*, void*, void*);

extern void Picture_Destroy(void*, int);
/* Puts away a picture of a button. */
void* ButtonPicture_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void NandFile_Create(void*);
extern void NandFile_AllocBuffers(void*);
extern void NandFile_Destroy(void*, int);
extern void *lbl_1_data_67C0[];
extern void* lbl_1_bss_7310[];
typedef struct L5F930_Inner { s32 unk0; } L5F930_Inner;
typedef struct L5F930_Obj {
    s32 unk0;
    void* unk4;
    L5F930_Inner unk8;
} L5F930_Obj;
#pragma scheduling on
/* Changes which button the picture shows. */
void ButtonPicture_SetButton(void* arg0, void* arg1, void* arg2) {
    s32 saved = Picture_IsAutoPos(arg0);
    Picture_SetAutoPos(arg0, 0);
    Picture_SetData(arg0, Input_FindButtonPicture(arg1, Input_GetControllerType(Input_GetSidePort(Match_GetMenuSide())), arg2));
    Picture_SetAutoPos(arg0, saved);
}

/* Gives the picture of a button for the controller in use. */
void Input_GetButtonPicture(void* arg0, void* arg1) {
    Input_FindButtonPicture(arg0, Input_GetControllerType(Input_GetSidePort(Match_GetMenuSide())), arg1);
}

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
s32 lbl_1_data_65C8[23] = {0x400a83e8,0x400a8430,0x400a8478,0x400a84c0,0x400a82c8,0x400a8310,0x400a82c8,0x400a8310,0x400a86b8,0x400a8700,0x400a82c8,0x400a8310,0x400a8358,0x400a8670,0x400a8598,0x400a85e0,0x400a8628,0x400a8550,0x400a83a0,0x400a8358,0x400a82c8,0x400a8310,0x400a8670};
static s32 t5F78C_1[23] = {0x400a8e84,0x400a8ecc,0x400a8f14,0x400a8fec,0x400a8df4,0x400a8e3c,0x400a8df4,0x400a8e3c,0x400a8f5c,0x400a8fa4,0x400a8df4,0x400a8e3c,0x400a8b24,0x400a8b6c,0x400a8d1c,0x400a8d64,0x400a8dac,0x400a8c8c,0x400a8fec,0x400a8f5c,0x400a8df4,0x400a8e3c,0x400a8b6c};
static s32 t5F78C_2[23] = {0x400a8a94,0x400a89bc,0x400a9304,0x400a92bc,0x400a910c,0x400a9154,0x400a910c,0x400a9154,0x400a907c,0x400a90c4,0x00000000,0x00000000,0x400a8b24,0x400a8b6c,0x00000000,0x00000000,0x00000000,0x400a8cd4,0x400a92bc,0x400a8a4c,0x400a8a04,0x400a8bb4,0x400a8b6c};
static s32 t5F78C_3[23] = {0x400a8a94,0x400a89bc,0x400a9274,0x400a922c,0x400a919c,0x400a91e4,0x400a919c,0x400a91e4,0x00000000,0x00000000,0x00000000,0x00000000,0x400a8b24,0x400a8b6c,0x400a8d1c,0x400a8d64,0x400a8dac,0x400a8cd4,0x400a922c,0x400a8a94,0x400a8a94,0x400a8bb4,0x400a8b6c};
extern void *Picture_ResolveData(s32, void *);
/* Gives the picture of a button for a given kind of controller. */
void *Input_FindButtonPicture(void *a0, void *a1, void *a2) {
    s32 i = (s32)a0;
    s32 mode = (s32)a1;
    s32 *tbl;
    s32 p;

    switch (mode) {
    case 0: tbl = t5F78C_3; break;
    case 1: tbl = t5F78C_2; break;
    case 2: tbl = t5F78C_1; break;
    case 3: tbl = lbl_1_data_65C8; break;
    default: tbl = t5F78C_2; break;
    }
    p = tbl[i];
    if (p != 0) {
        if (a2 != 0 && mode == 0) {
            if (i == 2) return Picture_ResolveData(0x1f, (void *)0x400a8b24);
            if (i == 3 || i == 0x12) return Picture_ResolveData(0x1f, (void *)0x400a8b6c);
            if (i == 4 || i == 6) return Picture_ResolveData(0x1f, (void *)0x400a8bb4);
            if (i == 5 || i == 7) return Picture_ResolveData(0x1f, (void *)0x400a8bfc);
            return Picture_ResolveData(0x1f, (void *)p);
        }
        if (a2 != 0 && mode == 1) {
            switch ((u32)i) {
            case 2: return Picture_ResolveData(0x1f, (void *)0x400a8a04);
            case 3: case 18: return Picture_ResolveData(0x1f, (void *)0x400a8a4c);
            case 4: case 6: return Picture_ResolveData(0x1f, (void *)0x400a94d0);
            case 5: case 7: return Picture_ResolveData(0x1f, (void *)0x400a9440);
            case 8: return Picture_ResolveData(0x1f, (void *)0x400a9488);
            case 9: return Picture_ResolveData(0x1f, (void *)0x400a9034);
            default: return Picture_ResolveData(0x1f, (void *)p);
            }
        }
        return Picture_ResolveData(0x1f, (void *)p);
    }
    return 0;
}


/* Prepares the access to a file in the console's memory. */
L5F930_Obj* SaveFile_Create(L5F930_Obj* arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = ((u8 *)lbl_1_data_67C0);
    NandFile_Create(&arg0->unk8);
    lbl_1_bss_7310[0] = arg0;
    NandFile_AllocBuffers(&arg0->unk8);
    return arg0;
}

/* Puts away the access to a file in the console's memory. */
void* SaveFile_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7310[0] = 0;
        NandFile_Destroy((char*)arg0 + 8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma opt_common_subs off
extern int NandFile_GetResult(void *);
extern int NandFile_GetCheckAnswer(void *);
/* Turns the answer of the console's memory into the game's own numbers. */
void SaveFile_ReadResult(s32 *p) {
    switch (NandFile_GetResult((u8 *)p + 8)) {
    case 0: *p = 0; break;
    case 1: *p = 1; break;
    case -1: *p = -1; break;
    case -4: *p = -4; break;
    case -5: *p = -5; break;
    case -9: *p = -6; break;
    case -11: *p = -7; break;
    case -12: *p = -3; break;
    case -15: *p = -8; break;
    case -64:
        switch (NandFile_GetCheckAnswer((u8 *)p + 8)) {
        case 0: *p = 0; break;
        case 1: *p = -10; break;
        case 2: *p = -11; break;
        case 4: *p = -12; break;
        case 8: *p = -13; break;
        default: *p = -1; break;
        }
        break;
    default: *p = -1; break;
    }
}
#pragma opt_common_subs reset


extern void NandFile_StartCheck(void*);
extern void NandFile_StartWrite(void*, s32, s32, s32, s32);
extern void RemoteData_Create(void*);
extern void *lbl_1_data_6808[];
extern void* lbl_1_bss_7318[];
void SaveFile_StartCheck(void* arg0) {
    NandFile_StartCheck((char*)arg0 + 8);
}

extern void NandFile_Reset(void*);
void SaveFile_Reset(void* arg0) {
    NandFile_Reset((char*)arg0 + 8);
}

extern void NandFile_StartCreate(void*);
void SaveFile_StartCreate(void* arg0) {
    NandFile_StartCreate((char*)arg0 + 8);
}

extern void NandFile_StartCreateDir(void*);
void SaveFile_StartCreateDir(void* arg0) {
    NandFile_StartCreateDir((char*)arg0 + 8);
}

extern void NandFile_StartDelete(void*);
void SaveFile_StartDelete(void* arg0) {
    NandFile_StartDelete((char*)arg0 + 8);
}

void SaveFile_StartWrite(void* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    NandFile_StartWrite((char*)arg0 + 8, arg4, arg1, arg2, arg3);
}

extern void NandFile_StartRead(void*, s32, s32, s32, s32);
void SaveFile_StartRead(void* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    NandFile_StartRead((char*)arg0 + 8, arg4, arg1, arg2, arg3);
}

extern void NandFile_StartOpenCheck(void*);
void SaveFile_StartOpenCheck(void* arg0) {
    NandFile_StartOpenCheck((char*)arg0 + 8);
}

s32 SaveFile_GetChannel(void) { return 0; }

int SaveFile_SetChannel(void) { return 1; }

extern void NandFile_Update(void*);
void SaveFile_Update(void* arg0) {
    NandFile_Update((char*)arg0 + 8);
}

extern void NandFile_IsBusy(void*);
void SaveFile_IsBusy(void* arg0) {
    NandFile_IsBusy((char*)arg0 + 8);
}

#pragma scheduling on
void* RemoteSaveFile_Create(void* arg0) {
    ((s32*)arg0)[0] = 0;
    ((void**)arg0)[1] = ((u8 *)lbl_1_data_6808);
    RemoteData_Create((char*)arg0 + 8);
    lbl_1_bss_7318[0] = arg0;
    return arg0;
}

extern void RemoteData_Destroy(void*, int);
void* RemoteSaveFile_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7318[0] = 0;
        RemoteData_Destroy((char*)arg0 + 8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma scheduling reset
void RemoteSaveFile_ReadResult(s32* arg0) {
    switch (arg0[2]) {
    case 0:
        arg0[0] = 0;
        break;
    case -2:
        arg0[0] = 1;
        break;
    case -3:
        arg0[0] = -100;
        break;
    case -1:
        arg0[0] = -2;
        break;
    case -5:
        arg0[0] = -101;
        break;
    case -6:
        arg0[0] = -102;
        break;
    case -4:
        arg0[0] = -103;
        break;
    default:
        arg0[0] = -1;
        break;
    }
}

extern void fn_80051F34(void*);
void RemoteSaveFile_StartSetTitle(void* arg0) {
    fn_80051F34((char*)arg0 + 8);
}

extern void fn_80051E74(void*);
void RemoteSaveFile_StartGetTitle(void* arg0) {
    fn_80051E74((char*)arg0 + 8);
}

extern void RemoteData_StartWrite(void*);
void RemoteSaveFile_StartWrite(void* arg0) {
    RemoteData_StartWrite((char*)arg0 + 8);
}

extern void RemoteData_StartRead(void*);
void RemoteSaveFile_StartRead(void* arg0) {
    RemoteData_StartRead((char*)arg0 + 8);
}

s32 RemoteSaveFile_GetChannel(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

extern void RemoteData_SetChannel(void*);
void RemoteSaveFile_SetChannel(void* arg0) {
    RemoteData_SetChannel((char*)arg0 + 8);
}

extern void RemoteData_Update(void*);
void RemoteSaveFile_Update(void* arg0) {
    RemoteData_Update((char*)arg0 + 8);
}

s32 RemoteSaveFile_IsBusy(void *arg0) {
    return *(s32 *)((char *)arg0 + 0x14) == 1;
}

/* Prepares the part of memory where a saved game is read or written. */
void *SaveBlock_Create(void *arg0) {
    u32 *f = (u32 *)arg0;
    f[14] = (u32)((u8 *)lbl_1_data_6850);
    f[0] = 0;
    f[1] = 0;
    f[2] = 0;
    *((u8 *)arg0 + 0xC) = 0;
    *((u8 *)arg0 + 0xD) = 0;
    SaveStates_Create(f + 4);
    *((u8 *)arg0 + 0x34) = 1;
    SaveStates_Reset((char *)arg0 + 0x10, 3);
    return arg0;
}

extern void SaveStates_Destroy(void *, s32);
/* Puts away the memory of a saved game. */
void *SaveBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        SaveStates_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma optimize_for_size on
/* Tells if a piece of memory is all zeros. */
s32 Memory_IsAllZero(u8 *arg0, u32 arg1) {
    u32 i;
    for (i = 0; i < arg1; i++) {
        if (*arg0 != 0) {
            return 0;
        }
        arg0++;
    }
    return 1;
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void SaveBlock_ResetForRetry(V5FEB0 *arg0) {
    arg0->vf48();
    arg0->vf14();
}
#pragma cplusplus reset

void fn_1_5FEFC(u8 *arg0) {
    arg0[0xD] = 1;
}

/* Counts one more try and tells whether there have been a thousand. */
s32 SaveBlock_CountTry(u8 *arg0) {
    *(u32 *)(arg0 + 4) += 1;
    return *(u32 *)(arg0 + 4) >= 1000;
}

#pragma cplusplus on
extern "C" void SaveBlock_GetKind(L602FC_Obj *arg0) {
    arg0->vf18()->vf10();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int SaveBlock_BuildPath(L62128_Dev *arg0) {
    return ((L602FC_Obj *)arg0)->vf18()->vf1C();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SaveBlock_GetFile(L602FC_Obj *arg0) {
    return arg0->vf18()->unk0;
}

#pragma cplusplus on
extern "C" int SaveBlock_GetSectionOffset(L62128_Dev *arg0) {
    s32 idx = ((L602FC_Obj *)arg0)->vf1C();
    return *((L602FC_Obj *)arg0)->vf18()->vf0C(idx);
}

#pragma cplusplus on
extern "C" int SaveBlock_GetSectionSize(L62128_Dev *arg0) {
    s32 idx = ((L602FC_Obj *)arg0)->vf1C();
    return ((L602FC_Obj *)arg0)->vf18()->vf0C(idx)[1];
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SaveBlock_GetSizeOfSection(L602FC_Obj *arg0, s32 arg1) {
    return arg0->vf18()->vf0C(arg1)[1];
}

#pragma cplusplus on
extern "C" int SaveBlock_GetHeaderOffset(L62128_Dev *arg0) {
    return ((L602FC_Obj *)arg0)->vf18()->vf28();
}

#pragma cplusplus on
extern "C" int SaveBlock_GetHeaderSize(L62128_Dev *arg0) {
    return ((L602FC_Obj *)arg0)->vf18()->vf24();
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SaveBlock_SetFileState(void *arg0, int arg1) {
    s32 n = ((L602FC_Obj *)arg0)->vf18()->unk0;
    SaveStates_Set((u8 *)arg0 + 0x10, arg1, ((L602FC_Obj *)arg0)->vf18()->vf10(), n);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SaveBlock_BeginRequest(V5FEB0 *arg0) {
    arg0->vf44();
    arg0->vf48();
}
#pragma cplusplus reset

extern void *memset(void *, int, unsigned long);
void SaveBlock_ClearRequest(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 0xD) = 0;
}

#pragma cplusplus on
extern "C" void SaveBlock_Reset(void *arg0) {
    L602FC_Obj *obj = (L602FC_Obj *)arg0;
    u32 size;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 0xC) = 0;
    size = obj->vf18()->vf24();
    memset(obj->vf30(), 0, size);
    SaveStates_Reset((u8 *)arg0 + 0x10, 3);
    M2C_FIELD(arg0, u8 *, 0xC) = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Empties the memory of a saved game. */
extern "C" void SaveBlock_Clear(void *arg0) {
    L602FC_Obj *obj = (L602FC_Obj *)arg0;
    memset(obj->vf30(), 0, obj->vf18()->vf24());
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 total60370(const u8 *data, u32 n) {
    u32 sum = 0;
    u32 i;
    for (i = 0; i < n; i++) {
        sum += data[i];
    }
    return sum;
}
/* The top and the bottom bit of a byte change places. */
static inline void swapEnds60370(u8 *key, const u32 &i) {
    u8 old = key[i];
    key[i] = ((key[i] >> 7) & 1) | (key[i] & 0xFE);
    key[i] = ((old & 1) << 7) | (key[i] & 0x7F);
}
/* Two bits of a byte change places. */
static inline void swapBits60370(u8 *key, const u32 &i, s32 high, s32 low) {
    u8 old = key[i];
    key[i] = (((key[i] >> high) & 1) << low) | (key[i] & ~(1 << low));
    key[i] = (((old >> low) & 1) << high) | (key[i] & ~(1 << high));
}
#pragma optimization_level 3
#pragma opt_strength_reduction off
/* The sum of the bytes, with the bits of each byte of it mixed. */
extern "C" void SaveBlock_CalcChecksum(void *self, u8 *data, u32 n, u32 *out) {
    u8 *key;
    s32 i;

    *out = total60370(data, n);
    key = (u8 *)out;
    for (i = 0; i < 4; i++) {
        swapEnds60370(key, i);
        swapBits60370(key, i, 3, 2);
        swapBits60370(key, i, 6, 4);
        swapBits60370(key, i, 5, 1);
    }
}
#pragma opt_strength_reduction reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_dead_assignments off
static inline u8 SwapA604C0(u8 v) {
    u8 r = v;
    r = (((v >> 7) & 1) << 0) | (r & 0xFE);
    r = (((v >> 0) & 1) << 7) | (r & 0x7F);
    return r;
}
static inline u8 SwapB604C0(u8 v) {
    u8 r = v;
    r = (((v >> 3) & 1) << 2) | (r & ~0x04);
    r = (((v >> 2) & 1) << 3) | (r & ~0x08);
    return r;
}
static inline u8 SwapC604C0(u8 v) {
    u8 r = v;
    r = (((v >> 6) & 1) << 4) | (r & ~0x10);
    r = (((v >> 4) & 1) << 6) | (r & ~0x40);
    return r;
}
static inline u8 SwapD604C0(u8 v) {
    u8 r = v;
    r = (((v >> 5) & 1) << 1) | (r & ~0x02);
    r = (((v >> 1) & 1) << 5) | (r & ~0x20);
    return r;
}
static inline u32 Sum604C0(u8 *data, u32 n) {
    u32 sum = 0;
    u32 i;
    for (i = 0; i < n; i++) {
        sum += data[i];
    }
    return sum;
}
/* the bytes of the check word are stored with their bits exchanged in pairs */
extern "C" int SaveBlock_IsChecksumGood(void *self, u8 *data, u32 n, u32 check) {
    u32 sum;
    u32 i;
    sum = Sum604C0(data, n);
    u8 *bytes = (u8 *)&check;
    for (i = 0; i < 4; i++) {
        u8 *const &byte = &bytes[i];
        *byte = SwapD604C0(SwapC604C0(SwapB604C0(SwapA604C0(*byte))));
    }
    return sum == check;
}
#pragma opt_dead_assignments reset
#pragma cplusplus reset


s32 SaveBlock_GetData(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void SaveBlock_Prepare(void) {
}

#pragma cplusplus on
class L60638_Res { public: u8 pad0[4]; u32 unk4; };
class L60638_Sub {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual L60638_Res *vf0C(int);
};
class L60638_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual L60638_Sub *vf18(); virtual int vf1C(); virtual u8 *vf20();
};
/* Tells whether the present part of the saved game is all zeros. */
extern "C" int SaveBlock_IsPartEmpty(L60638_Obj *arg0) {
    int a = arg0->vf1C();
    u32 n = arg0->vf18()->vf0C(a)->unk4;
    u8 *p = arg0->vf20();
    u32 i;
    for (i = 0; i < n; i++) {
        if (p[i] != 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_68A0[];
void *SaveHandler_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_1_data_68A0);
    M2C_FIELD(arg0, s32 *, 0x0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}

int SaveHandler_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class L6074C_Obj {
public:
    s32 unk0; s32 unk4; s32 unk8; s32 unkC;
    virtual void vf08(); virtual void vf0C();
};
extern "C" void SaveHandler_SetUp(L6074C_Obj *arg0, s32 a, s32 b, s32 c, s32 d) {
    arg0->unk0 = a;
    arg0->unk4 = c;
    arg0->unkC = b;
    arg0->vf0C();
    arg0->unk8 = d;
}
#pragma cplusplus reset

s32 SaveHandler_IsOk(s32 arg0, s32 arg1) {
    return arg1 == 0;
}

void SaveHandler_OnDone(L607_Obj *arg0) {
    *arg0->unk_8 = 1;
}

void SaveHandler_OnTimeout(L607_Obj *arg0) {
    L607_Inner *p = arg0->unk_C;
    p->unk_0 = 2;
    p->unk_C = 0;
    *arg0->unk_8 = 1;
}

void SaveHandler_Fail(L607_Obj *arg0, u8 arg1) {
    L607_Inner *p = arg0->unk_C;
    p->unk_0 = 2;
    p->unk_C = arg1;
    *arg0->unk_8 = 1;
}

void SaveHandler_OnError(L607_Obj *arg0) {
    L607_Inner *p = arg0->unk_C;
    p->unk_0 = 2;
    p->unk_C = 0;
    *arg0->unk_8 = 1;
}

void SaveHandler_OnMessageClosed(L607_Obj *arg0) {
    L607_Inner *p = arg0->unk_C;
    p->unk_0 = 2;
    p->unk_C = 0;
    *arg0->unk_8 = 1;
}

s32 SaveDevice_StartOpenCheck(void) { return 0; }

s32 SaveDevice_StartDelete(void) { return 0; }

s32 SaveDevice_StartCreateDir(void) { return 0; }

s32 SaveDevice_StartCreate(void) { return 0; }

s32 SaveDevice_Reset(void) { return 0; }

s32 SaveDevice_StartCheck(void) { return 0; }

s32 SaveDevice_StartGetTitle(void) { return 0; }

s32 SaveDevice_StartSetTitle(void) { return 0; }

void *SaveLayout_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0x104) = ((u8 *)lbl_1_data_68C8);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    memset((u8 *)arg0 + 4, 0, 0x100);
    return arg0;
}

int SaveLayout_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

s32 SaveLayout_GetHeaderOffset(void) { return 0; }

void SaveLayout_ClearPath(void *arg0) {
    memset((u8 *)arg0 + 4, 0, 0x100);
}

void **FileStates_Create(void **arg0) {
    extern void *lbl_1_data_6900[];
    *arg0 = ((unsigned char *)lbl_1_data_6900);
    return arg0;
}

int FileStates_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_6920[];
extern s32 lbl_1_bss_7320;

#pragma dont_inline on
void *SaveStep_Create(void *arg0) {
    *(void **)((u8 *)arg0 + 0xC) = ((u8 *)lbl_1_data_6920);
    *(s32 *)((u8 *)arg0 + 0x0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4) = 0;
    *(s32 *)((u8 *)arg0 + 0x8) = 0;
    lbl_1_bss_7320++;
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
void *SaveStep_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7320--;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
class L60A00_Obj {
public:
    s32 unk0; s32 unk4; s32 unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18();
};
extern "C" void SaveStep_SetHandler(L60A00_Obj *arg0, s32 a) {
    arg0->vf18();
    arg0->unk8 = a;
}
#pragma cplusplus reset

void SaveStep_TakeBlock(void) {
}

#pragma cplusplus on
extern "C" void SaveStep_Update(L60D60_Obj *arg0) {
    ((L60D60_Ctl *)arg0->unk8[0])->vf10();
    SaveWindow_Update(arg0->unk8[1]);
    if (*(s32 *)arg0->unk8[1] != 0) {
        return;
    }
    if (SaveWindow_TakeClosed(arg0->unk8[1]) != 0) {
        arg0->vf24(SaveWindow_GetMessage(arg0->unk8[1]));
    } else {
        switch (arg0->unk0) {
            case 0:
                arg0->vf1C();
                break;
            case 1:
                arg0->vf20();
                break;
        }
    }
}

static inline void fn_1_60C3C_d0(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        SaveStep_DeleteNext(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d1(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d0(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d2(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d1(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d3(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d2(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}

#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on
extern "C" void SaveStep_SetNext(void *arg0, void *arg1) {
    if (((Node60C3C *)arg0)->next != 0) {
        fn_1_60C3C_d3(arg0);
    }
    ((Node60C3C *)arg0)->next = (Node60C3C *)arg1;
}
#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on
extern "C" void SaveStep_DeleteNext(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        SaveStep_DeleteNext(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SaveStep_Begin(L60D60_Obj *arg0) {
    u8 *p;
    if ((*(L60D60_Ctl **)arg0->unk8)->vf0C()) {
        **(s32 **)((u8 *)arg0->unk8 + 0x8) = 1;
        p = *(u8 **)((u8 *)arg0->unk8 + 0xC);
        *(s32 *)p = 2;
        p[0xC] = 0;
    } else {
        arg0->unk0 = 0;
        arg0->vf38();
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class L60DF4_Obj {
public:
    s32 unk0; s32 unk4; s32 unk8;
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset

void SaveStep_OnBegin(void) {
}

#pragma cplusplus on
extern "C" void SaveStep_End(L60DF4_Obj *arg0) {
    arg0->vf3C();
}
#pragma cplusplus reset

void SaveStep_OnEnd(void) {
}

#pragma dont_inline on
void SaveStep_SetStatus(void *arg0, int arg1) {
    *M2C_FIELD(M2C_FIELD(arg0, void **, 8), int **, 8) = arg1;
}

void SaveStep_Fail(void *arg0, u8 arg1) {
    u8 *p;
    **(s32 **)(*(u8 **)((u8 *)arg0 + 0x8) + 0x8) = 1;
    p = *(u8 **)(*(u8 **)((u8 *)arg0 + 0x8) + 0xC);
    *(s32 *)p = 2;
    p[0xC] = arg1;
}

#pragma cplusplus on
extern "C" int SaveStep_CountTry(L62128_Obj *arg0) {
    if (SaveBlock_CountTry((u8 *)arg0->unk8->unkC)) {
        arg0->vf40();
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SaveStep_Wait(L62128_Obj *arg0) {
    s32 val;
    if (arg0->unk8->unk0->vf0C() == 0) {
        arg0->unk8->unk0->vf14();
        val = arg0->unk8->unk0->unk0;
        if (arg0->vf28(val)) {
            arg0->vf2C(val);
        } else {
            arg0->vf30(val);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SaveStep_OnMessage(L61490_Obj *arg0) {
    arg0->vf34();
}
#pragma cplusplus reset

typedef struct L60F9C_Obj L60F9C_Obj;
typedef struct L60F9C_VT {
    void *unk0[4];
    void (*unk10)(L60F9C_Obj *);
    void *unk14[2];
    void (*unk1C)(L60F9C_Obj *);
} L60F9C_VT;
struct L60F9C_Obj {
    u8 pad0[0x10];
    L60F9C_VT *vt;
};
typedef struct L60F9C_Owner {
    u8 pad0[0x8];
    L60F9C_Obj *unk8;
} L60F9C_Owner;

#pragma cplusplus on
class V60F9C {
public:
    u8 pad0[0x10];
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};

extern "C" void SaveStep_OnError(L60F9C_Owner *arg0) {
    ((V60F9C *)arg0->unk8)->vf1C();
}

extern "C" void SaveStep_PassMessage(L60F9C_Owner *arg0) {
    ((V60F9C *)arg0->unk8)->vf10();
}
#pragma cplusplus reset

void SaveStep_OnTimeout(void *arg0) {
    u8 *p;
    **(s32 **)(*(u8 **)((u8 *)arg0 + 0x8) + 0x8) = 1;
    p = *(u8 **)(*(u8 **)((u8 *)arg0 + 0x8) + 0xC);
    *(s32 *)p = 2;
    p[0xC] = 0;
}

#pragma cplusplus on
extern "C" void SaveStep_IsOk(L60F74_Obj *arg0) {
    arg0->unk8->vf14();
}

extern "C" void SaveStep_OnDone(L60F74_Obj *arg0) {
    arg0->unk8->vf18();
}
#pragma cplusplus reset

extern void *lbl_1_data_6968[];
void *HeaderStep_Create(void *arg0) {
    register void *result = arg0;
    SaveStep_Create(result);
    *(void **)((u8 *)result + 0xC) = ((u8 *)lbl_1_data_6968);
    return result;
}

extern void *SaveStep_Destroy(void *, int);
#pragma scheduling 750
s32 HeaderStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" void HeaderStep_Start(L62128_Obj *arg0) {
    int c;
    int b;
    int a;
    L62128_Dev *dev;
    L62128_Ctl *ctl;
    dev = arg0->unk8->unkC;
    ctl = arg0->unk8->unk0;
    a = SaveBlock_BuildPath(dev);
    b = SaveBlock_GetHeaderOffset(dev);
    c = SaveBlock_GetHeaderSize(dev);
    if (ctl->vf24(dev->vf30(), c, b, a)) {
        arg0->vf48();
        arg0->unk0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void HeaderStep_OnStarted(void *arg0) {}

#pragma cplusplus on
extern "C" void HeaderStep_OnDone(L61490_Obj *arg0) {
    if (arg0->unk8->unkC->vf2C()) {
        arg0->vf4C();
    } else {
        arg0->vf50();
    }
}

extern "C" void SaveStep_SetStatus(void *, int);
extern "C" void HeaderStep_OnHeaderGood(L61490_Obj *arg0) {
    SaveBlock_SetFileState(arg0->unk8->unkC, 2);
    SaveStep_SetStatus(arg0, 1);
}

extern "C" void HeaderStep_OnHeaderBad(L61490_Obj *arg0) {
    SaveBlock_SetFileState(arg0->unk8->unkC, 1);
    arg0->vf54();
}
#pragma cplusplus reset

int fn_1_6124C(void) { return 1; }

extern void *lbl_1_data_69C0[];
void *MessageStep_Create(void *arg0) {
    register void *result = arg0;
    SaveStep_Create(result);
    *(void **)((u8 *)result + 0xC) = ((u8 *)lbl_1_data_69C0);
    return result;
}

void* MessageStep_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void SaveStep_SetStatus(void *, int);
void MessageStep_OnMessage(void *arg0) {
    SaveStep_SetStatus(arg0, 1);
}

extern void *lbl_1_data_6A08[];
void *ReadStep_Create(void *arg0) {
    register void *result = arg0;
    SaveStep_Create(result);
    *(void **)((u8 *)result + 0xC) = ((u8 *)lbl_1_data_6A08);
    return result;
}

#pragma cplusplus on
extern "C" void MessageStep_Start(L612F0_Obj *arg0) {
    arg0->vf44(SaveWindow_GetMessage(arg0->unk8->unk4));
}
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on
extern "C" void* ReadStep_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" void ReadStep_Start(L62128_Obj *arg0) {
    int c;
    int b;
    int a;
    L62128_Dev *dev;
    L62128_Ctl *ctl;
    dev = arg0->unk8->unkC;
    ctl = arg0->unk8->unk0;
    a = SaveBlock_BuildPath(dev);
    b = SaveBlock_GetSectionOffset(dev);
    c = SaveBlock_GetSectionSize(dev);
    if (ctl->vf24(dev->vf20(), c, b, a)) {
        arg0->vf4C();
        arg0->unk0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern "C" void ReadStep_OnDone(L61490_Obj *arg0) {
    if (arg0->unk8->unkC->vf40()) {
        arg0->vf44();
    } else {
        arg0->vf48();
    }
}

extern "C" void ReadStep_OnGood(L61490_Obj *arg0) {
    SaveBlock_SetFileState(arg0->unk8->unkC, 2);
    SaveStep_SetStatus(arg0, 1);
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void ReadStep_OnBad(L61490_Obj *arg0) {
    SaveBlock_SetFileState(arg0->unk8->unkC, 1);
    arg0->vf50();
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

extern void *lbl_1_data_6A60[];
extern void *lbl_1_data_6A90[];
#pragma dont_inline on
void SaveStepsJob_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = 0;
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_1_data_6A60);
    M2C_FIELD(arg0, void **, 4) = 0;
    M2C_FIELD(arg0, void **, 0xC) = ((u8 *)lbl_1_data_6A90);
    M2C_FIELD(arg0, void **, 8) = 0;
}

#pragma scheduling on
int fn_1_615C0(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *SaveStepsJob_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SaveStepsJob_Begin(L61B3C_Obj *p, s32 a, s32 b, s32 c) {
    L61A1C_Top *arg0 = (L61A1C_Top *)p;
    L61A1C_Node *node;
    L61830_Dev *dev;
    int ready;

    p->vf1C();
    if (p->vf10() && p->vf14()) {
        ready = 1;
    } else {
        ready = 0;
    }
    if (ready) {
        SaveHandler_SetUp((L6074C_Obj *)arg0->unk4, a, b, c, (s32)&arg0->unk8);
        for (node = arg0->unk0; node != 0; node = node->unk4) {
            SaveStep_SetHandler((L60A00_Obj *)node, (s32)arg0->unk4);
        }
        arg0->unk8 = 0;
        p->vf20();
        arg0->unk0->vf10();
    } else {
        arg0->unk8 = 1;
        dev = arg0->unk4->unkC;
        dev->unk0 = 2;
        dev->unkC = 0;
        if (arg0->unk0 != 0) {
            arg0->unk0->vf14();
            SaveStep_DeleteNext(arg0->unk0);
            if (arg0->unk0 != 0) {
                delete arg0->unk0;
                arg0->unk0 = 0;
            }
        }
    }
}
#pragma cplusplus reset

void SaveStepsJob_TakeBlock(void) {
}

#pragma cplusplus on
extern "C" void SaveStepsJob_Drop(L617C8_Obj *arg0) {
    arg0->vf2C();
    if (arg0->unk4 != 0) {
        delete arg0->unk4;
        arg0->unk4 = 0;
    }
}
#pragma cplusplus reset

void SaveStepsJob_OnDrop(void) {
}

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SaveStepsJob_Cancel(void *p) {
    L61B90_Obj2 *arg0 = (L61B90_Obj2 *)p;
    L61830_Dev *dev;
    SaveStep_DeleteNext(arg0->unk0);
    if (arg0->unk0 != 0) {
        delete arg0->unk0;
        arg0->unk0 = 0;
    }
    dev = arg0->unk4->unkC;
    dev->unk0 = 2;
    dev->unkC = 0;
    if (arg0->unk4 != 0) {
        delete arg0->unk4;
        arg0->unk4 = 0;
    }
}

extern "C" void SaveStepsJob_Update(L61B3C_Obj *p) {
    L61A1C_Top *arg0 = (L61A1C_Top *)p;
    L61830_Dev *dev;
    arg0->unk0->vf0C();
    switch (arg0->unk8) {
    case 1:
        if (arg0->unk4->unkC->unk0 == 0) {
            p->vf24();
        } else if (arg0->unk0 != 0) {
            arg0->unk0->vf14();
            SaveStep_DeleteNext(arg0->unk0);
            if (arg0->unk0 != 0) {
                delete arg0->unk0;
                arg0->unk0 = 0;
            }
        }
        break;
    case 0:
        break;
    case 5:
        dev = arg0->unk4->unkC;
        dev->unk0 = 2;
        dev->unkC = 1;
    default:
        if (arg0->unk0 != 0) {
            arg0->unk0->vf14();
            SaveStep_DeleteNext(arg0->unk0);
            if (arg0->unk0 != 0) {
                delete arg0->unk0;
                arg0->unk0 = 0;
            }
        }
        break;
    }
}

#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling reset
void SaveStepsJob_SetFirstStep(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" int SaveStepsJob_NextStep(L61B3C_Obj *p) {
    L61A1C_Top *arg0 = (L61A1C_Top *)p;
    L61A1C_Node *q;
    int r = 1;
    if (arg0->unk4->unkC->unk0 != 0) {
        if (arg0->unk0 != 0) {
            arg0->unk0->vf14();
            SaveStep_DeleteNext(arg0->unk0);
            if (arg0->unk0 != 0) {
                delete arg0->unk0;
                arg0->unk0 = 0;
            }
        }
        r = 0;
    } else {
        arg0->unk0->vf14();
        q = arg0->unk0->unk4;
        if (arg0->unk0 != 0) {
            delete arg0->unk0;
            arg0->unk0 = 0;
        }
        if (q != 0) {
            arg0->unk0 = q;
            q->vf10();
            arg0->unk8 = 0;
        } else {
            r = 0;
        }
    }
    return r;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SaveStepsJob_OnStepDone(void *arg0) {
    L61B3C_Obj *obj = (L61B3C_Obj *)arg0;
    if (SaveStepsJob_NextStep(obj) == 0) {
        obj->vf28();
    }
}
#pragma cplusplus reset

void SaveStepsJob_OnFinished(int *arg0) {
    arg0[2] = 1;
}

#pragma cplusplus on
extern "C" void SaveStepsJob_FailNoMemory(void *p) {
    L61B90_Obj2 *arg0 = (L61B90_Obj2 *)p;
    L61830_Dev *dev = arg0->unk4->unkC;
    dev->unk0 = 2;
    dev->unkC = 0;
    if (arg0->unk0 != 0) {
        arg0->unk0->vf14();
        SaveStep_DeleteNext(arg0->unk0);
        if (arg0->unk0 != 0) {
            delete arg0->unk0;
            arg0->unk0 = 0;
        }
    }
}

extern "C" void SaveStepsJob_FailBadState(void *p) {
    L61B90_Obj2 *arg0 = (L61B90_Obj2 *)p;
    L61830_Dev *dev = arg0->unk4->unkC;
    dev->unk0 = 2;
    dev->unkC = 0;
    if (arg0->unk0 != 0) {
        arg0->unk0->vf14();
        SaveStep_DeleteNext(arg0->unk0);
        if (arg0->unk0 != 0) {
            delete arg0->unk0;
            arg0->unk0 = 0;
        }
    }
}

#pragma cplusplus reset

void *NandJob_Create(void *arg0) {
    extern void *lbl_1_data_6AA0[];
    void SaveStepsJob_Create(void *);
    register void *result = arg0;
    SaveStepsJob_Create(result);
    *(void **)((u8 *)result + 0x10) = ((u8 *)lbl_1_data_6AA0);
    *(s32 *)((u8 *)result + 0x14) = 0;
    return result;
}

extern void *SaveStepsJob_Destroy(void *, int);
void *NandJob_Destroy(void *arg0, int arg1) {
    register int deleteFlag = arg1;
    register void *object = arg0;
    if ((s32)object != 0) {
        SaveStepsJob_Destroy(object, 0);
        if (deleteFlag > 0) Memory_Delete(object);
    }
    return object;
}

int NandJob_CreateHandler(void *arg0) {
    void *Memory_NewInHeap(s32, s32);
    void *FileSaveHandler_Create(void *);
    if (M2C_FIELD(arg0, void **, 4) == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = FileSaveHandler_Create(p);
        }
        M2C_FIELD(arg0, void **, 4) = p;
    }
    return M2C_FIELD(arg0, void **, 4) != 0;
}

void NandJob_TakeBlock(void *arg0) {
    void *FileSaveBlock_Get(void);
    void SaveStepsJob_FailBadState(void *);
    void *p = FileSaveBlock_Get();
    M2C_FIELD(arg0, void **, 0x14) = p;
    if (p == 0) {
        SaveStepsJob_FailBadState(arg0);
    }
}

#pragma cplusplus on
class V61DEC {
public:
    u8 pad0[0x10];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30();
};
extern "C" void NandJob_ClearSteps(void *arg0) {
    ((V61DEC *)arg0)->vf30();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void NandJob_OnStepDone(L61DFC_Obj *arg0) {
    arg0->vf34();
}
#pragma cplusplus reset

void NandJob_GoToNextStep(void *arg0) {
    void SaveStepsJob_OnStepDone(void *);
    SaveStepsJob_OnStepDone(arg0);
}

void *RemoteJob_Create(void *arg0) {
    extern void *lbl_1_data_6AD8[];
    void SaveStepsJob_Create(void *);
    register void *result = arg0;
    SaveStepsJob_Create(result);
    *(void **)((u8 *)result + 0x10) = ((u8 *)lbl_1_data_6AD8);
    *(s32 *)((u8 *)result + 0x14) = 0;
    return result;
}

void* RemoteJob_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveStepsJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int RemoteJob_CreateHandler(void *arg0) {
    void *Memory_NewInHeap(s32, s32);
    void *RemoteSaveHandler_Create(void *);
    if (M2C_FIELD(arg0, void **, 4) == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = RemoteSaveHandler_Create(p);
        }
        M2C_FIELD(arg0, void **, 4) = p;
    }
    return M2C_FIELD(arg0, void **, 4) != 0;
}

void* RemoteSaveBlock_Get(void);
void RemoteJob_TakeBlock(void *arg0) {
    void *RemoteSaveBlock_Get(void);
    void SaveStepsJob_FailBadState(void *);
    void *p = RemoteSaveBlock_Get();
    M2C_FIELD(arg0, void **, 0x14) = p;
    if (p == 0) {
        SaveStepsJob_FailBadState(arg0);
    }
}

void *WriteStep_Create(void *arg0) {
    extern void *lbl_1_data_6B20[];
    register void *result = arg0;
    SaveStep_Create(result);
    *(void **)((u8 *)result + 0xC) = ((u8 *)lbl_1_data_6B20);
    *(s32 *)((u8 *)result + 0x10) = 0;
    return result;
}

#pragma scheduling on
s32 WriteStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void WriteStep_Start(L61FE8_Obj *arg0) {
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset
typedef struct L62010_Table { L62010_Entry e[2]; } L62010_Table;
extern L62010_Table lbl_1_data_6B08;
void WriteStep_OnDone(void *arg0) {
    extern void SaveStep_SetStatus(void *, int);
    switch (M2C_FIELD(arg0, s32 *, 0x10)) {
    case 0: {
        L62010_Table tbl = lbl_1_data_6B08;
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        *(L62010_Entry *)((u8 *)arg0 + 0x14) = tbl.e[M2C_FIELD(arg0, s32 *, 0x10)];
        M2C_FIELD(arg0, s32 *, 0) = 0;
        break;
    }
    case 1:
        SaveStep_SetStatus(arg0, 1);
        break;
    }
}

void WriteStep_OnBegin(void *arg0) {
    L62010_Table tbl = lbl_1_data_6B08;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    *(L62010_Entry *)((u8 *)arg0 + 0x14) = tbl.e[M2C_FIELD(arg0, s32 *, 0x10)];
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" void WriteStep_WriteSection(L62128_Obj *arg0) {
    int c;
    int b;
    int a;
    L62128_Dev *dev;
    L62128_Ctl *ctl;
    dev = arg0->unk8->unkC;
    ctl = arg0->unk8->unk0;
    a = SaveBlock_BuildPath(dev);
    b = SaveBlock_GetSectionOffset(dev);
    c = SaveBlock_GetSectionSize(dev);
    if (ctl->vf28(dev->vf20(), c, b, a)) {
        arg0->vf44();
        arg0->unk0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}

extern "C" void WriteStep_WriteHeader(L62128_Obj *arg0) {
    int c;
    int b;
    int a;
    L62128_Dev *dev;
    L62128_Ctl *ctl;
    dev = arg0->unk8->unkC;
    dev->vf3C();
    ctl = arg0->unk8->unk0;
    a = SaveBlock_BuildPath(dev);
    b = SaveBlock_GetHeaderOffset(dev);
    c = SaveBlock_GetHeaderSize(dev);
    if (ctl->vf28(dev->vf30(), c, b, a)) {
        arg0->unk0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
void *lbl_1_data_6784[15] = {
    0, 0, (void *)ButtonPicture_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_67C0[18] = {
    0, 0, (void *)SaveFile_Destroy, (void *)SaveFile_IsBusy, (void *)SaveFile_Update, (void *)SaveFile_ReadResult,
    (void *)SaveFile_SetChannel, (void *)SaveFile_GetChannel, (void *)SaveFile_StartOpenCheck, (void *)SaveFile_StartRead, (void *)SaveFile_StartWrite,
    (void *)SaveFile_StartDelete, (void *)SaveFile_StartCreateDir, (void *)SaveFile_StartCreate, (void *)SaveFile_Reset, (void *)SaveFile_StartCheck,
    (void *)SaveDevice_StartGetTitle, (void *)SaveDevice_StartSetTitle
};
void *lbl_1_data_6808[18] = {
    0, 0, (void *)RemoteSaveFile_Destroy, (void *)RemoteSaveFile_IsBusy, (void *)RemoteSaveFile_Update, (void *)RemoteSaveFile_ReadResult, (void *)RemoteSaveFile_SetChannel,
    (void *)RemoteSaveFile_GetChannel, (void *)SaveDevice_StartOpenCheck, (void *)RemoteSaveFile_StartRead, (void *)RemoteSaveFile_StartWrite, (void *)SaveDevice_StartDelete,
    (void *)SaveDevice_StartCreateDir, (void *)SaveDevice_StartCreate, (void *)SaveDevice_Reset, (void *)SaveDevice_StartCheck, (void *)RemoteSaveFile_StartGetTitle,
    (void *)RemoteSaveFile_StartSetTitle
};
void *lbl_1_data_6850[20] = {
    0, 0, (void *)SaveBlock_Destroy, 0, (void *)SaveBlock_Prepare, (void *)fn_1_5FEFC, 0, 0, (void *)SaveBlock_GetData,
    (void *)SaveBlock_IsPartEmpty, 0, 0, 0, 0, 0, 0, 0, (void *)SaveBlock_ClearRequest, (void *)SaveBlock_Reset, 0
};
void *lbl_1_data_68A0[10] = {
    0, 0, (void *)SaveHandler_Destroy, 0, 0, (void *)SaveHandler_IsOk, (void *)SaveHandler_OnDone, 0, (void *)SaveHandler_OnTimeout, 0
};
void *lbl_1_data_68C8[14] = { 0, 0, (void *)SaveLayout_Destroy, 0, 0, 0, 0, 0, 0, 0, (void *)SaveLayout_GetHeaderOffset, 0, 0, 0 };
void *lbl_1_data_6900[8] = { 0, 0, (void *)FileStates_Destroy, 0, 0, 0, 0, 0 };
void *lbl_1_data_6920[18] = {
    0, 0, (void *)SaveStep_Destroy, (void *)SaveStep_Update, (void *)SaveStep_Begin, (void *)SaveStep_End, (void *)SaveStep_TakeBlock, 0,
    (void *)SaveStep_Wait, (void *)SaveStep_OnMessage, (void *)SaveStep_IsOk, (void *)SaveStep_OnDone, (void *)SaveStep_OnError,
    (void *)SaveStep_PassMessage, (void *)SaveStep_OnBegin, (void *)SaveStep_OnEnd, (void *)SaveStep_OnTimeout, 0
};
void *lbl_1_data_6968[22] = {
    0, 0, (void *)HeaderStep_Destroy, (void *)SaveStep_Update, (void *)SaveStep_Begin, (void *)SaveStep_End, (void *)SaveStep_TakeBlock,
    (void *)HeaderStep_Start, (void *)SaveStep_Wait, (void *)SaveStep_OnMessage, (void *)SaveStep_IsOk, (void *)HeaderStep_OnDone,
    (void *)SaveStep_OnError, (void *)SaveStep_PassMessage, (void *)SaveStep_OnBegin, (void *)SaveStep_OnEnd, (void *)SaveStep_OnTimeout,
    (void *)fn_1_6124C, (void *)HeaderStep_OnStarted, (void *)HeaderStep_OnHeaderGood, (void *)HeaderStep_OnHeaderBad, 0
};
void *lbl_1_data_69C0[18] = {
    0, 0, (void *)MessageStep_Destroy, (void *)SaveStep_Update, (void *)SaveStep_Begin, (void *)SaveStep_End, (void *)SaveStep_TakeBlock,
    (void *)MessageStep_Start, (void *)SaveStep_Wait, (void *)MessageStep_OnMessage, (void *)SaveStep_IsOk, (void *)SaveStep_OnDone,
    (void *)SaveStep_OnError, (void *)SaveStep_PassMessage, (void *)SaveStep_OnBegin, (void *)SaveStep_OnEnd, (void *)SaveStep_OnTimeout, 0
};
void *lbl_1_data_6A08[22] = {
    0, 0, (void *)ReadStep_Destroy, (void *)SaveStep_Update, (void *)SaveStep_Begin, (void *)SaveStep_End, (void *)SaveStep_TakeBlock,
    (void *)ReadStep_Start, (void *)SaveStep_Wait, (void *)SaveStep_OnMessage, (void *)SaveStep_IsOk, (void *)ReadStep_OnDone,
    (void *)SaveStep_OnError, (void *)SaveStep_PassMessage, (void *)SaveStep_OnBegin, (void *)SaveStep_OnEnd, (void *)SaveStep_OnTimeout,
    (void *)ReadStep_OnGood, (void *)ReadStep_OnBad, 0, 0, 0
};
void *lbl_1_data_6A60[12] = {
    0, 0, (void *)SaveStepsJob_Destroy, (void *)SaveStepsJob_Update, 0, 0, (void *)SaveStepsJob_SetFirstStep, (void *)SaveStepsJob_TakeBlock, 0,
    (void *)SaveStepsJob_OnStepDone, (void *)SaveStepsJob_OnFinished, (void *)SaveStepsJob_OnDrop
};
void *lbl_1_data_6A90[4] = { 0, 0, (void *)fn_1_615C0, 0 };
void *lbl_1_data_6AA0[14] = {
    0, 0, (void *)NandJob_Destroy, (void *)SaveStepsJob_Update, (void *)NandJob_CreateHandler, 0, (void *)SaveStepsJob_SetFirstStep, (void *)NandJob_TakeBlock,
    (void *)NandJob_ClearSteps, (void *)NandJob_OnStepDone, (void *)SaveStepsJob_OnFinished, (void *)SaveStepsJob_OnDrop, 0, (void *)NandJob_GoToNextStep
};
void *lbl_1_data_6AD8[12] = {
    0, 0, (void *)RemoteJob_Destroy, (void *)SaveStepsJob_Update, (void *)RemoteJob_CreateHandler, 0, (void *)SaveStepsJob_SetFirstStep, (void *)RemoteJob_TakeBlock, 0,
    (void *)SaveStepsJob_OnStepDone, (void *)SaveStepsJob_OnFinished, (void *)SaveStepsJob_OnDrop
};
L62010_Table lbl_1_data_6B08 = {
    { { 0, -1, (s32)WriteStep_WriteSection }, { 0, -1, (s32)WriteStep_WriteHeader } },
};
void *lbl_1_data_6B20[18] = {
    0, 0, (void *)WriteStep_Destroy, (void *)SaveStep_Update, (void *)SaveStep_Begin, (void *)SaveStep_End, (void *)SaveStep_TakeBlock,
    (void *)WriteStep_Start, (void *)SaveStep_Wait, (void *)SaveStep_OnMessage, (void *)SaveStep_IsOk, (void *)WriteStep_OnDone,
    (void *)SaveStep_OnError, (void *)SaveStep_PassMessage, (void *)WriteStep_OnBegin, (void *)SaveStep_OnEnd, (void *)SaveStep_OnTimeout, 0
};
void * lbl_1_bss_7310[2];
void * lbl_1_bss_7318[2];
s32 lbl_1_bss_7320;

u32 lbl_1_bss_7328[2];
