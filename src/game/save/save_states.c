/* Functions from 0x000654D4 to 0x0007451C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct B6BF70Pad { int pad0; };
struct O6BF70 : B6BF70Pad {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(int); virtual int vf1C();
};
struct H6BF70 { O6BF70 *p0; void *p4; };
struct S6BF70 { int pad0; H6BF70 *p4; int i8; int padC; int pad10; void *p14; int i18; };
#pragma cplusplus reset
typedef struct F68C50Mgr { u8 pad[0x10C]; u8 flag; } F68C50Mgr;
typedef struct F68C50Obj { u8 pad[0xF0C0]; F68C50Mgr *mgr; } F68C50Obj;
typedef struct S6794CObj S6794CObj;
struct P6E940 { char pad[0x59C]; int i59C; };
struct S6794CTbl { char pad[0x4C]; S6794CObj *(*f4C)(S6794CObj *); };
struct S6794CTbl2 { char pad[0x20]; void (*f20)(S6794CObj *); };
struct S6794CObj { char pad0[0x38]; struct S6794CTbl *t38; char pad1[0xC8]; struct S6794CTbl2 *t104; };
#pragma cplusplus on
struct V713B4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(float, float); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C();
};
#pragma cplusplus reset
extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *lbl_1_data_88F0[26];
extern void *NandSavePort_Create(void *, void *);
extern void *SavePort_Create(void *);
extern void *SaveFile_Create(void *);
extern void NandSavePort_OnJobBegun(void);
extern u8 lbl_1_data_83B0[120];
#pragma cplusplus on
struct C6AFD4 {
    int pad[4];
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void *v38();
    void *p14;
    void *p18, *p1C, *p20, *p24;
    void *p28, *p2C, *p30;
};
struct S6F7C8 {
    s32 state;
    u8 unk4;
    s32 unk8;
    s32 unkC;
    void (S6F7C8::*m10)();
    void *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;
    s32 unk3C;
};
struct Tbl6F674 { void (S6F7C8::*e[3])(); };
extern Tbl6F674 lbl_1_data_8770;
extern void (S6F7C8::*const __ptmf_null)();
extern "C" void *Popup_Get(void);
extern "C" s32 SaveWindow_KeepsOpen(S6F7C8 *);
extern "C" void SaveWindow_UpdateProgress(S6F7C8 *);
extern "C" void Popup_Close(void *);
static inline s32 IsReady6FB04(void *mgr) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)mgr + 0x500) + 0x158) == 2 && *(u8 *)(*(char **)((char *)mgr + 0x500) + 0x17D) == 0) r = 1;
    return r;
}
static inline void SetState6FB04(S6F7C8 *self, s32 state) {
    Tbl6F674 tbl = lbl_1_data_8770;
    self->state = state;
    self->m10 = tbl.e[self->state];
}
struct B6D568 { int pad; };
struct V6D568 : B6D568 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *);
};
struct W6D568 { void *vt; char pad[0x90]; V6D568 sub; };
struct V70AA4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(s32);
};
#pragma cplusplus reset
extern u8 lbl_1_data_7870[];
extern u8 lbl_1_data_7F08[];
#pragma cplusplus on
struct C6BB74;
extern "C" void SaveStepsJob_OnFinished(C6BB74 *);
#pragma cplusplus reset
extern u8 lbl_1_data_7DD8[];
extern u8 lbl_1_data_7ED0[];
extern void Memory_Free(void *);
extern void SaveWindow_FinishProgress(void *);
extern void SaveStep_OnError(void *, void *);
#pragma cplusplus on
struct B68CAC { int pad[3]; };
struct V68CAC : B68CAC {
    virtual void v08(); virtual void v0C();
    s32 f10; s32 f14;
};
#pragma cplusplus reset
#pragma cplusplus on
struct B6CC54 { int pad[1]; };
struct V6CC54 : B6CC54 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct B655FC { char pad[0x38]; };
struct V655FC : B655FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual u32 v1C();
};
#pragma cplusplus reset
extern u8 lbl_1_data_7FB0[];
extern u8 lbl_1_data_7F80[];
extern void *RemoteJob_Create(void *);
extern void SaveStep_Fail(void *, s32);
extern s32 RemoteAddress_IsSet(void *);
extern s32 RemoteAddress_IsSame(void *);
extern s32 SavePort_StartJob(void *, void *);
extern void NandJob_GoToNextStep(void *);
extern void FileCheckJob_OnStepDone(void *);
extern void FileCheckJob_ClearSteps(void *);
extern void *FileCheckJob_Create(void *);
extern u8 lbl_1_data_7CF8[];
extern void *CheckSaveHandler_Create(void *);
extern void SaveStepsJob_Begin(void *, void *, void *, void *);
extern int FileSaveBlock_NextFile(void *);
extern u8 lbl_1_bss_7328[];
extern void *fn_1_159C0(void *);
extern void PictureAnim_SetPlaying(void *, s32);
extern f32 PictureAnim_GetTime(void *);
extern void PictureAnim_SetTime(void *, f32);
extern u8 lbl_1_data_8320[];
#pragma cplusplus on
struct VObj70CCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class Pad6886C { public: char pad[0xC]; };
class Unk6886C : public Pad6886C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
};
class L61FE8_Obj {
public:
    u8 pad0[0x14];
    void (L61FE8_Obj::*pmf)();
};
struct V65C08 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32, s32); virtual s32 v14(s32);
    virtual s32 v18();
};
#pragma cplusplus reset
#pragma cplusplus on
struct B6D410 { int pad; };
struct V6D410 : B6D410 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual s32 v1C();
};
struct T6D2D0;
struct B6D2D0 { char pad[0x38]; };
struct S6D2D0 : B6D2D0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual T6D2D0 *v18(); virtual s32 v1C();
};
struct C6D2D0 { char pad[0x104]; };
struct T6D2D0 : C6D2D0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual s32 **v30(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct B6D520 { char pad[0x38]; };
struct X6D520 : B6D520 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
};
#pragma cplusplus reset
#pragma cplusplus on
struct B662EC { int pad[4]; };
struct V662EC : B662EC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30();
};
#pragma cplusplus reset
#pragma cplusplus on
struct B6C6A8 { int pad[3]; };
struct V6C6A8 : B6C6A8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
};
#pragma cplusplus reset
#pragma cplusplus on
struct Q6D6E0;
struct R6D6E0 {
    char pad0[0x54];
    int (*f54)(Q6D6E0 *);
};
struct Q6D6E0Fields {
    s32 i0;
    char pad4[8];
    u8 bC;
    char padD[3];
    u8 unk10[0x28];
};
struct Q6D6E0 {
    Q6D6E0Fields fields;
    union { const R6D6E0 *r38; int (**vt38)(Q6D6E0 *); };
};
struct Pad6DE2C { char pad[0x38]; };
struct VQ6DE2C : Pad6DE2C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual int v54();
};
struct P6D6E0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual int v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual Q6D6E0 *v68();
    int pad[13];
    int i38;
};
struct Z6D684 : B6D2D0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58();
};
struct Y6D684 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual Z6D684 *v68();
    int pad[13];
    int i38;
};
struct V6DE2C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual int v54();
    int pad[13];
    int i38;
    int pad2[159];
    union { const struct VT6DE2C *vt2B8; int (**vv2B8)(void *); };
};
struct VT6DE2C { char pad[0x54]; int (*f54)(void *); };
struct V6ED80 : C6D2D0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual u32 v18();
};
struct W6DE2C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual int v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual Q6D6E0 *v68(); virtual void v6C(); virtual s32 v70(); virtual s32 v74();
    virtual s32 v78(); virtual s32 v7C();
    int pad[13];
    int i38;
    int pad2[145];
    Q6D6E0 q280;
    u8 pad2BC[0xDC];
    s32 i398;
};
class L624E8_Obj;
extern "C" void SavePort_DropJob(L624E8_Obj *);
#pragma cplusplus reset
extern int MainSaveBlock_SetWrite(void *, s32, void *, s32);
extern int SlotSaveBlock_SetFilesCheck(void *);
extern int MainSaveBlock_SetReadAll(void *, s32, s32);
extern int MainSaveBlock_SetPastRead(void *, s32, s32);
extern void NandSavePort_Close();
extern void *SavePort_Destroy(void *, s32);
extern void SavePort_Close(void *);
extern void SavePort_Start(void *);
extern void SaveFile_Destroy(void *, s32);
extern void FileLoader_ReleaseList(void *, void *);
extern void *Engine_GetFiles(void);
extern u8 lbl_1_rodata_3E00[8];
extern int SaveStates_Get(void *, int, int);
extern int SaveBlock_GetFile(void *);
extern int SaveBlock_GetKind(void *);
extern void SaveStep_DeleteNext(void *);
#define RET_6B374 void *
#define RETV_6B374 return arg0;
typedef struct VT6B2A8 { u8 pad0[0x18]; void (*f18)(void *, void *); } VT6B2A8;
typedef struct Obj6B2A8 { u8 pad0[0x10]; VT6B2A8 *vt; u8 pad14[8]; void *p1C; void *p20; } Obj6B2A8;
extern s32 MainSavePort_StartRequestJob(void *);
extern void (*lbl_1_data_8708[])(void *);
extern s32 lbl_1_bss_73B0;
extern void *RemoteSaveBlock_Create(void *, void *);
extern void *RemoteSaveFile_Create(void *);
#pragma cplusplus on
struct B6F08C { s32 f0; };
struct S6F08C : B6F08C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *);
};
struct O6F08C { u8 pad[0x274]; S6F08C sub; };
#pragma cplusplus reset
extern void *RemoteSaveFile_Destroy(void *, s32);
extern void *RemoteSaveBlock_Destroy(void *, s32);
extern int MainSaveBlock_SetRead(void *, s32, void *, s32);
extern int MainSaveBlock_SetQuietRead(void *, s32, void *, s32);
extern int SlotSaveBlock_SetWrite(void *, s32, void *, s32);
#pragma cplusplus on
struct V6EFF4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18();
};
struct B7016C {
    s32 f0;
    char buf[0x100];
};
struct Obj7016C : B7016C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual u8 *v34();
};
struct Obj701F8 {
    virtual void v08(); virtual void v0C(); virtual ~Obj701F8();
    u8 f4;
    s32 f8;
};
struct V6E0F0 {
    virtual ~V6E0F0();
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual s32 v1C();
};
extern "C" void SaveLayout_ClearPath(s32);
extern "C" int sprintf(char *, const char *, ...);
#pragma cplusplus reset
extern char lbl_1_data_8798[];
#pragma cplusplus on
struct V6E268 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual s32 v70(); virtual s32 v74();
    virtual void v78();
    char pad[0x598];
    s32 i59C;
};
struct B68170 { int a, b, c; };
struct C68170 : B68170 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(s32);
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C();
};
struct B6B2A8 { int a, b, c, d; };
struct C6B2A8 : B6B2A8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(void *);
    int pad14[2];
    void *p1C;
    void *p20;
};
struct C6BCFC : B6B2A8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(void *);
    int pad14;
    void *p18;
    void *p1C;
};
#pragma cplusplus reset
#pragma cplusplus on
struct C69BF0 : B6B2A8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(void *);
    void *p14;
};
struct C6B468 : B6B2A8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void *v38(); virtual void v3C();
    int pad14[2];
    void *p1C;
    void *p20;
};
struct C6B940 : B6B2A8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void *v38(); virtual void *v3C(); virtual void *v40();
    int pad14[2];
    int p1C;
    void *p20;
    void *p24;
    void *p28;
};
struct B69AC8 { int a, b; void *p8; };
struct C69AC8 : B69AC8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48();
};
#pragma cplusplus reset
#pragma cplusplus on
struct C6AB1C : B6B2A8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(void *x = 0);
    int pad14[2];
    void *p1C;
};
#pragma cplusplus reset
extern u8 lbl_1_data_7D30[56];
extern u8 lbl_1_data_7DA0[56];
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, s32, s32);
extern void *BannerCheckStep_Create(void *);
extern void SaveStep_OnDone(void *, s32);
extern s32 RemoteFileState_Destroy(s32, int);
typedef struct V67708A { char pad[0x4c]; void *(*f4c)(void *); } V67708A;
typedef struct O67708A { char pad[0x38]; V67708A *vt; } O67708A;
typedef struct V67708B { char pad[0x20]; int (*f20)(void *, void *); } V67708B;
typedef struct O67708B { int unk0; V67708B *vt; } O67708B;
typedef struct A67708 { char pad[8]; O67708B **p8; char padC[4]; O67708A *p10; } A67708;
extern void *FileSaveLayout_GetBannerPath(void *);
extern void SaveStep_CountTry(void *);
extern void *SuccessHeaderStep_Create(void *);
extern void *NandJob_Create(void *);
extern void SaveStepsJob_FailNoMemory(void *);
#pragma cplusplus on
struct B67708A { char pad[0x38]; };
struct C67708A : B67708A {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void *v4C();
};
struct B67708B { char pad[4]; };
struct C67708B : B67708B {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual int v20(void *);
};
struct C6CF88B : B67708B {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual int v44(void *, u32);
};
struct W6CF88 { char pad[8]; C6CF88B **p8; char padC[4]; C67708A *p10; };
struct B6D024A { void *p0; };
struct C6D024A : B6D024A {
    virtual void v08(); virtual int v0C();
};
struct B6D024 { char pad[8]; C6D024A **p8; };
struct C6D024 : B6D024 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(void *);
};
struct W67708 { char pad[8]; C67708B **p8; char padC[4]; C67708A *p10; };
struct C6911CB : B67708B {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C(void *);
};
struct I6911C { C6911CB *p0; void *p4; char pad8[4]; void *pC; };
struct W6911C { s32 f0; char pad4[4]; I6911C *p8; };
struct B6794C_R { char pad[0x104]; };
struct C6794C_R : B6794C_R {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual s32 v20();
};
struct C6794C_O : B67708A {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual C6794C_R *v4C();
};
struct W6794C { char pad[0x10]; C6794C_O *p10; void *p14; void *p18; };
struct C67D0C_T : B67708B {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38();
};
struct B6887C { char pad[0x38]; };
struct C6887C : B6887C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38();
};
struct C6707C : B6887C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual int v68();
    char pad3C[0x318 - 0x3C];
    int i318;
    int i31C;
};
static inline int IsKind67(C6707C *t) { return t->i31C == 6 || t->i31C == 7; }
static inline int IsState8Kind67(C6707C *t) { return t->i318 == 8 && IsKind67(t); }
struct B67D0C { int unk0; char pad4[4]; C67D0C_T **p8; };
struct C67D0C : B67D0C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
};
struct B675BC_Item { char pad[0x104]; };
struct C675BC_Item : B675BC_Item {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void **v30(int);
};
struct B675BC { char pad[0x38]; };
struct C675BC : B675BC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual C675BC_Item *v4C();
    char pad3C[0x31C - 0x3C];
    int i31C;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V657C8 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
};
struct V65E54 : B69AC8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(int);
};
#pragma cplusplus reset
extern s32 lbl_1_bss_7358[4];
typedef struct Unk654D4 {
    u8 pad[0x104];
    void *unk104;
} Unk654D4;
extern u8 lbl_1_data_7A10[80];
typedef struct L693D0_VT { u8 pad0[0x18]; void *(*f18)(void *); s32 (*f1c)(void *); u8 pad20[4]; s32 (*f24)(void *); } L693D0_VT;
typedef struct L693D0_Obj { u8 pad0[0x38]; L693D0_VT *vt; } L693D0_Obj;
typedef struct L693D0_Ctx { u8 pad0[4]; void *unk4; u8 pad8[4]; L693D0_Obj *unkC; } L693D0_Ctx;
typedef struct L693D0_Arg { u8 pad0[8]; L693D0_Ctx *ctx; } L693D0_Arg;

void WriteStep_Create(void *);
extern u8 lbl_1_data_78C0[72];
extern void* lbl_1_bss_7378[];

extern void *SectionReadJob_Destroy(void*, int);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
Unk8003E330* RemoteFileState_Create(Unk8003E330* arg0);
typedef struct Unk65AD8 {
    void *p[4];
    u8 m10[4];
    u8 m14[4];
    u8 m18[4];
    u8 m1C[4];
    void *unk20;
} Unk65AD8;


extern void FileStates_Destroy(Unk8003E330*, int);
void SectionWriteStep_OnBegin(void *);
void SectionWriteStep_ShowSaving(void *);
void SaveWindow_ShowProgress(void *, int, void *, int);
void WriteStep_Start(void *);
extern void SaveLayout_Destroy(void *, int);
extern void Memory_Delete(void *);
extern s32 fn_1_64350(void *);
extern s32 MainSaveBlock_Get(void *);
extern s32 SaveWindow_IsYes(void *, s32);
extern void SaveWindow_ShowMessage(void *, s32);
extern void SaveAskStep_OnMessage(void *, s32);
extern void SaveHandler_OnError(void *, s32);
extern void SaveHandler_Fail(void *, s32);
extern void SaveHandler_OnMessageClosed(void *, s32);
extern void SaveStep_SetStatus(void *, int);
extern void SaveStep_OnMessage(void *, s32);
extern s32 SaveMessage_PickCorrupted(void *);
extern void* lbl_1_bss_7350[];
extern void * const lbl_1_rodata_3C08[];
extern s32 RemoteSaveBlock_Get(void *);
#pragma scheduling off
extern void *SaveLayout_Create(void *);
extern void *lbl_1_data_7074[];
#pragma scheduling on
void *RemoteSaveLayout_Create(void *arg0) {
    SaveLayout_Create(arg0);
    M2C_FIELD(arg0, void **, 0x104) = ((u8 *)lbl_1_data_7074);
    return arg0;
}
void *RemoteSaveLayout_Destroy(void *arg0, int arg1) {
    if ((s32)arg0 != 0) {
        SaveLayout_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling off
extern const s32 lbl_1_rodata_3C14[];
const u8 *RemoteSaveLayout_GetSection(void *arg0, s32 arg1) {
    return ((const u8 *)lbl_1_rodata_3C14) + arg1 * 12;
}

int RemoteSaveLayout_GetKind(void) { return 3; }

int RemoteSaveLayout_GetSectionCount(void) { return 3; }

#pragma scheduling reset

int RemoteSaveLayout_GetFileCount(void) { return 1; }

char lbl_1_data_7058[] = "pawameja03us";
char *lbl_1_data_7068 = lbl_1_data_7058;
char lbl_1_data_706C[] = "%s";
char lbl_1_data_7070[] = "%s";
char *RemoteSaveLayout_BuildPath(s32 arg0) {
    extern void SaveLayout_ClearPath(s32);
    extern int sprintf(char *, const char *, ...);
    SaveLayout_ClearPath(arg0);
    sprintf((char *)(arg0 + 4), lbl_1_data_706C, lbl_1_data_7068);
    sprintf((char *)(arg0 + 4), lbl_1_data_7070, lbl_1_data_7068);
    return (char *)(arg0 + 4);
}

#pragma cplusplus on
extern "C" s32 RemoteSaveLayout_GetFileSize(void *arg0) {
    V655FC *obj = (V655FC *)RemoteSaveBlock_Get(arg0);
    switch (obj->v1C()) {
    case 1:
        return 0xC08;
    case 2:
        return 0xD98;
    default:
        return 0;
    }
}
#pragma cplusplus reset
u32 RemoteSaveLayout_CalcFileSize(void* arg0, u32 arg1) {
    switch (arg1) {
    case 1:
        return 0xc08;
    case 2:
        return 0xd98;
    }
    return 0;
}

u32 RemoteSaveLayout_GetNameLength(void* arg0) {
    unsigned long strlen(const char*);
    return strlen(lbl_1_data_7068);
}

u32 RemoteSaveLayout_GetHeaderSize(void* arg0) {
    return 0x50;
}

extern const s32 lbl_1_rodata_3C38[3][2];
s32* RemoteSaveLayout_GetBarTimes(void* arg0, u32 arg1) {
    switch (arg1) {
    case 1:
        return (s32 *)lbl_1_rodata_3C38[1];
    case 2:
        return (s32 *)lbl_1_rodata_3C38[2];
    }
    return (s32 *)lbl_1_rodata_3C38[0];
}

void *RemoteSaveLayout_GetVersion(void *arg0, s32 arg1) {
    return lbl_1_rodata_3C08[arg1];
}

extern char lbl_1_data_70A8[];
u8 *RemoteSaveLayout_GetTitle(void) {
    return (u8 *)lbl_1_data_70A8;
}

extern void *lbl_1_data_70B8[];
extern void FileStates_Create(void*);
Unk8003E330* MainFileState_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    FileStates_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_70B8);
    return result;
}

void* MainFileState_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        FileStates_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void MainFileState_Reset(void) {
    lbl_1_bss_7350[0] = 0;
}

void MainFileState_Set(void *arg0, void *arg1) {
    lbl_1_bss_7350[0] = arg1;
}

void* MainFileState_Get(void);
extern void* lbl_1_bss_7350[];
void* MainFileState_Get(void) { return lbl_1_bss_7350[0]; }

int MainFileState_IsAnyGood(void) {
    return (s32)lbl_1_bss_7350[0] == 2;
}

#pragma cplusplus on
extern "C" void MainFileState_AreAllGood(V657C8 *self) { self->v18(); }
#pragma cplusplus reset
extern void *lbl_1_data_70D8[];
Unk8003E330* LifeFileStates_Create(Unk8003E330* arg0) { FileStates_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_70D8); return arg0; }

extern void FileStates_Destroy(Unk8003E330*, int);
extern void Memory_Delete(void*);
s32 LifeFileStates_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileStates_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LifeFileStates_Reset(void) {
    lbl_1_bss_7358[0] = 0;
    lbl_1_bss_7358[1] = 0;
    lbl_1_bss_7358[2] = 0;
}

void LifeFileStates_Set(u32 arg0, u32 arg1, u32 arg2) {
    if (arg2 >= 3) {
        arg2 = 0;
    }
    lbl_1_bss_7358[arg2] = arg1;
}

u32 LifeFileStates_Get(u32 arg0, u32 arg1) {
    if (arg1 >= 3) {
        arg1 = 0;
    }
    return lbl_1_bss_7358[arg1];
}

s32 LifeFileStates_IsAnyGood(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (lbl_1_bss_7358[i] == 2) {
            return 1;
        }
    }
    return 0;
}

s32 LifeFileStates_AreAllGood(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (lbl_1_bss_7358[i] != 2) {
            return 0;
        }
    }
    return 1;
}

extern void *lbl_1_data_70F8[];
Unk8003E330* SeasonFileStates_Create(register Unk8003E330* arg0) {
    register void* table;
    FileStates_Create(arg0);
    table = ((u8 *)lbl_1_data_70F8);
    arg0->unk0 = table;
    return arg0;
}

s32 SeasonFileStates_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileStates_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern u32 lbl_1_bss_7368[4];
void SeasonFileStates_Reset(void) {
    lbl_1_bss_7368[0] = 0;
    lbl_1_bss_7368[1] = 0;
    lbl_1_bss_7368[2] = 0;
}

extern u32 lbl_1_bss_7368[4];
void SeasonFileStates_Set(u32 arg0, u32 arg1, u32 arg2) {
    if (arg2 >= 3) {
        arg2 = 0;
    }
    lbl_1_bss_7368[arg2] = arg1;
}

u32 SeasonFileStates_Get(u32 arg0, u32 arg1) {
    if (arg1 >= 3) {
        arg1 = 0;
    }
    return lbl_1_bss_7368[arg1];
}

s32 SeasonFileStates_IsAnyGood(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if ((s32)lbl_1_bss_7368[i] == 2) {
            return 1;
        }
    }
    return 0;
}

s32 SeasonFileStates_AreAllGood(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if ((s32)lbl_1_bss_7368[i] != 2) {
            return 0;
        }
    }
    return 1;
}

extern void *lbl_1_data_7118[];
#pragma dont_inline on
Unk65AD8 *SaveStates_Create(Unk65AD8 *arg0) {
    arg0->unk20 = ((u8 *)lbl_1_data_7118);
    MainFileState_Create((Unk8003E330 *)arg0->m10);
    SeasonFileStates_Create((Unk8003E330 *)arg0->m14);
    LifeFileStates_Create((Unk8003E330 *)arg0->m18);
    RemoteFileState_Create((Unk8003E330 *)arg0->m1C);
    arg0->p[0] = arg0->m10;
    arg0->p[1] = arg0->m14;
    arg0->p[2] = arg0->m18;
    arg0->p[3] = arg0->m1C;
    return arg0;
}

void *SaveStates_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        RemoteFileState_Destroy((s32)((u8 *)arg0 + 0x1c), -1);
        LifeFileStates_Destroy((s32)((u8 *)arg0 + 0x18), -1);
        SeasonFileStates_Destroy((s32)((u8 *)arg0 + 0x14), -1);
        MainFileState_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SaveStates_Reset(V65C08 **arg0, s32 arg1) {
    arg0[arg1]->v0C();
}

extern "C" void SaveStates_Set(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((V65C08 **)arg0)[arg2]->v10(arg1, arg3);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int SaveStates_Get(void *arg0, int arg1, int arg2) {
    return ((V65C08 **)arg0)[arg1]->v14(arg2);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SaveStates_IsAnyGood(V65C08 **arg0, s32 arg1) {
    return arg0[arg1]->v18();
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size off
#pragma use_lmw_stmw on
extern "C" s32 SaveStates_FindMissingKinds(V65C08 **arg0, u32 arg1) {
    u32 bit;
    u32 result = 0;
    u32 i;
    for (i = 0; i < 3; i++) {
        bit = 1 << i;
        if ((arg1 & bit) && arg0[i]->v18() == 0) {
            result |= bit;
        }
    }
    return result;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset
extern void *lbl_1_data_7128[];
Unk8003E330* RemoteFileState_Create(Unk8003E330* arg0) {
    register void* table;
    FileStates_Create(arg0);
    table = ((u8 *)lbl_1_data_7128);
    arg0->unk0 = table;
    return arg0;
}

s32 RemoteFileState_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileStates_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void RemoteFileState_Reset(void) {
    lbl_1_bss_7378[0] = 0;
}

void RemoteFileState_Set(void *arg0, void *arg1) {
    lbl_1_bss_7378[0] = arg1;
}

void* RemoteFileState_Get(void);
extern void* lbl_1_bss_7378[];
void* RemoteFileState_Get(void) { return lbl_1_bss_7378[0]; }

int RemoteFileState_IsAnyGood(void) {
    return (s32)lbl_1_bss_7378[0] == 2;
}

#pragma cplusplus on
extern "C" void RemoteFileState_AreAllGood(V657C8 *self) { self->v18(); }
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SaveStep_Create(void *);
extern "C" void *lbl_1_data_7148[];
extern "C" void *WindowCloseStep_Create(void *arg0) {
    struct O65D9C { s32 pad0[3]; void *vt; s32 state; void (O65D9C::*func)(); } *obj;
    SaveStep_Create(arg0);
    obj = (O65D9C *)arg0;
    obj->vt = ((u8 *)lbl_1_data_7148);
    obj->state = 0;
    obj->func = 0;
    return obj;
}
#pragma cplusplus reset
extern void SaveStep_Destroy(void*, int);
#pragma push
#pragma scheduling 750
void* WindowCloseStep_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" void WindowCloseStep_OnBegin(V65E54 *self) { self->v44(0); }

extern "C" void WindowCloseStep_Start(L61FE8_Obj *arg0) {
    (arg0->*(arg0->pmf))();
}

#pragma cplusplus reset
extern void SaveLayout_GetHeaderOffset(void);
extern void SaveStep_TakeBlock(void);
extern void SaveStep_Update(void);
extern void SaveStep_Begin(void);
extern void SaveStep_End(void);
extern void SaveStep_OnEnd(void);
extern void SaveStep_Wait(void);
extern void SaveStep_IsOk(void);
extern void SaveStep_PassMessage(void);
extern void SaveStep_OnTimeout(void);
extern void WindowCloseStep_SetPart(void *arg0, s32 arg1);
void * const lbl_1_rodata_3C08[3] = { 0, (void *)0x20080121, (void *)0x20080121 };
const s32 lbl_1_rodata_3C14[9] = { 0, 0, 0, 80, 3000, 0, 80, 3400, 0 };
const s32 lbl_1_rodata_3C38[3][2] = { { 0, 0 }, { 5, 1 }, { 5, 1 } };

void WindowCloseStep_SetPart(void *arg0, s32 arg1) {
    void WindowCloseStep_AskClose(void *);
    void WindowCloseStep_WaitClosed(void *);
    struct E65E90 { s32 a, b, c; } tbl[2] = {
        { 0, -1, (s32)WindowCloseStep_AskClose },
        { 0, -1, (s32)WindowCloseStep_WaitClosed },
    };
    struct E65E90 *e = &tbl[arg1];
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    *(struct E65E90 *)((u8 *)arg0 + 0x14) = *e;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

extern void SaveWindow_AskClose(void *);
#pragma cplusplus on
extern "C" void WindowCloseStep_AskClose(void *arg0) {
    SaveWindow_AskClose(((void **)((B69AC8 *)arg0)->p8)[1]);
    switch (*(s32 *)((u8 *)arg0 + 0x10)) {
    case 0:
        ((V65E54 *)arg0)->v44(1);
        break;
    case 1:
        SaveStep_SetStatus(arg0, 1);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SaveWindow_IsClosed(void *);
extern "C" void WindowCloseStep_WaitClosed(void *arg0) {
    if (SaveWindow_IsClosed(((void **)((B69AC8 *)arg0)->p8)[1]) != 0) {
        switch (*(s32 *)((u8 *)arg0 + 0x10)) {
        case 0:
            ((V65E54 *)arg0)->v44(1);
            break;
        case 1:
            SaveStep_SetStatus(arg0, 1);
            break;
        }
    }
}
#pragma cplusplus reset

void *lbl_1_data_7074[13] = {
    0, 0, (void *)RemoteSaveLayout_Destroy, (void *)RemoteSaveLayout_GetSection, (void *)RemoteSaveLayout_GetKind, (void *)RemoteSaveLayout_GetSectionCount, (void *)RemoteSaveLayout_GetFileCount,
    (void *)RemoteSaveLayout_BuildPath, (void *)RemoteSaveLayout_GetFileSize, (void *)RemoteSaveLayout_GetHeaderSize, (void *)SaveLayout_GetHeaderOffset, (void *)RemoteSaveLayout_GetTitle,
    (void *)RemoteSaveLayout_GetBarTimes
};
char lbl_1_data_70A8[] = "Remocon Data";
void *lbl_1_data_70B8[8] = {
    0, 0, (void *)MainFileState_Destroy, (void *)MainFileState_Reset, (void *)MainFileState_Set, (void *)MainFileState_Get, (void *)MainFileState_IsAnyGood,
    (void *)MainFileState_AreAllGood
};
void *lbl_1_data_70D8[8] = {
    0, 0, (void *)LifeFileStates_Destroy, (void *)LifeFileStates_Reset, (void *)LifeFileStates_Set, (void *)LifeFileStates_Get, (void *)LifeFileStates_IsAnyGood,
    (void *)LifeFileStates_AreAllGood
};
void *lbl_1_data_70F8[8] = {
    0, 0, (void *)SeasonFileStates_Destroy, (void *)SeasonFileStates_Reset, (void *)SeasonFileStates_Set, (void *)SeasonFileStates_Get, (void *)SeasonFileStates_IsAnyGood,
    (void *)SeasonFileStates_AreAllGood
};
void *lbl_1_data_7118[4] = { 0, 0, (void *)SaveStates_Destroy, 0 };
void *lbl_1_data_7128[8] = {
    0, 0, (void *)RemoteFileState_Destroy, (void *)RemoteFileState_Reset, (void *)RemoteFileState_Set, (void *)RemoteFileState_Get, (void *)RemoteFileState_IsAnyGood,
    (void *)RemoteFileState_AreAllGood
};
void *lbl_1_data_7148[18] = {
    0, 0, (void *)WindowCloseStep_Destroy, (void *)SaveStep_Update, (void *)SaveStep_Begin, (void *)SaveStep_End, (void *)SaveStep_TakeBlock,
    (void *)WindowCloseStep_Start, (void *)SaveStep_Wait, (void *)SaveStep_OnMessage, (void *)SaveStep_IsOk, (void *)SaveStep_OnDone,
    (void *)SaveStep_OnError, (void *)SaveStep_PassMessage, (void *)WindowCloseStep_OnBegin, (void *)SaveStep_OnEnd, (void *)SaveStep_OnTimeout,
    (void *)WindowCloseStep_SetPart
};
void * lbl_1_bss_7378[2];
u32 lbl_1_bss_7368[4];
s32 lbl_1_bss_7358[4];
void * lbl_1_bss_7350[2];

