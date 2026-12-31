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
extern void* lbl_1_rodata_3C08[3];
extern s32 RemoteSaveBlock_Get(void *);
#pragma scheduling off
extern void *SaveLayout_Create(void *);
extern u8 lbl_1_data_7074[52];
#pragma scheduling on

#pragma scheduling off
extern const u8 lbl_1_rodata_3C14[40];

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_70A8[36];

extern u8 lbl_1_data_70B8[104];
extern void FileStates_Create(void*);

void* MainFileState_Get(void);
extern void* lbl_1_bss_7350[];

#pragma cplusplus on

#pragma cplusplus reset
extern u8 lbl_1_data_70D8[32];

extern void FileStates_Destroy(Unk8003E330*, int);
extern void Memory_Delete(void*);

extern u8 lbl_1_data_70F8[32];

extern u32 lbl_1_bss_7368[4];

extern u32 lbl_1_bss_7368[4];

extern u8 lbl_1_data_7118[16];
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset
extern u8 lbl_1_data_7128[32];

void* RemoteFileState_Get(void);
extern void* lbl_1_bss_7378[];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SaveStep_Create(void *);
extern "C" u8 lbl_1_data_7148[72];

#pragma cplusplus reset
extern void SaveStep_Destroy(void*, int);
#pragma push
#pragma scheduling 750

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

extern void SaveWindow_AskClose(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SaveWindow_IsClosed(void *);

#pragma cplusplus reset

extern void SaveHandler_Destroy(void*, int);
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

extern void *WriteSaveHandler_Destroy(void*, int);
#pragma push
#pragma scheduling 750

#pragma pop
void FileSaveHandler_Init(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus reset

#pragma scheduling on
static inline s32 get_state_665F8(void) {
    typedef struct { s32 v[3]; } T3;
    extern T3 lbl_1_rodata_3C90;
    extern T3 lbl_1_rodata_3C9C;
    extern s32 FileSaveBlock_Get(void *);
    T3 a = lbl_1_rodata_3C90;
    T3 b = lbl_1_rodata_3C9C;
    s32 result = -1;
    switch (SaveBlock_GetKind((void *)((s32 (*)(void))FileSaveBlock_Get)())) {
    case 0:
        result = 0x26;
        break;
    case 1:
        result = a.v[SaveBlock_GetFile((void *)((s32 (*)(void))FileSaveBlock_Get)())];
        break;
    case 2:
        result = b.v[SaveBlock_GetFile((void *)((s32 (*)(void))FileSaveBlock_Get)())];
        break;
    }
    return result;
}

#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

extern void* FileSaveHandler_Destroy(void*, int);
extern void FileSaveHandler_OnError(void *, s32);
extern void SaveBlock_SetFileState(void *, s32);

#pragma scheduling on

#pragma scheduling reset

#pragma push
#pragma scheduling 750

#pragma pop
extern void FileSaveHandler_OnError(void *, s32);

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
struct B66A14 { int pad[4]; };
struct C66A14 : B66A14 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C();
};
struct B66AC4 { char pad[0x38]; };
struct C66AC4 : B66AC4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual int v50();
};
struct B6735C { char pad[0x38]; };
struct C6735C : B6735C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual s32 v24();
};
typedef struct { s32 v[8]; } T6654C;
typedef struct { s32 v[64]; } T66AC4;
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

extern u8 lbl_1_data_77E0[72];
void SaveStep_Create(void *);
void *SaveAskStep_Create(void *);

#pragma scheduling reset

#pragma dont_inline reset
extern void* SaveAskStep_Destroy(void*, int);
#pragma scheduling off
#pragma dont_inline on
#pragma push
#pragma scheduling 750

#pragma pop
extern s32 MainSaveBlock_Get(void *);
extern s32 SaveWindow_IsYes(void *, s32);
extern void SaveWindow_ShowMessage(void *, s32);
extern void SaveAskStep_OnMessage(void *, s32);
extern void SaveHandler_OnError(void *, s32);
extern void SaveHandler_Fail(void *, s32);
extern void SaveHandler_OnMessageClosed(void *, s32);
extern void SaveStep_SetStatus(void *, int);

#pragma scheduling on
#pragma cplusplus on

#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma scheduling reset
extern void* SectionReadStep_Destroy(void*, int);
#pragma push
#pragma scheduling 750

#pragma pop

extern u8 lbl_1_data_73F8[];
extern u8 lbl_1_data_7450[];
#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling reset
extern void* SectionWriteStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on
extern "C" void SectionWriteStep_OnMessage(C69AC8 *arg0, int arg1);

#pragma scheduling reset
#pragma cplusplus reset

void WriteStep_OnDone(void *, int);
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

extern s32 FileSaveBlock_Get(void *);

#pragma scheduling on
extern void *FileSaveLayout_GetBannerPath(void *);
extern void SaveStep_CountTry(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

extern s32 FileSaveBlock_Get(void *);

extern void SaveHandler_Destroy(void *, int);
extern void *NandFile_SizeToBlocks(s32);
extern void *FileSaveLayout_GetInodeCount(void *);
extern s32 FileSaveLayout_GetBannerSize(void *);
extern s32 fn_1_650F8(void *);
extern u8 *Save_GetMainFileInfo(void);
extern u8 *Save_GetLifeFileInfo(void);
extern u8 *Save_GetSeasonFileInfo(void);
#pragma cplusplus on
struct C67884_T : B67708B {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual int v3C(s32, s32);
};
struct C67884_O : C67708A {
    char pad3C[0x10C - 0x3C];
    u8 b10C;
};
struct B67884 {
    s32 unk0;
    char pad4[4];
    C67884_T **p8;
};
struct C67884 : B67884 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    C67884_O *p10;
    s32 i14;
    s32 i18;
};
struct C67A4C : C67884 {
    virtual int v48(); virtual int v4C(); virtual int v50();
};

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset
extern u8 lbl_1_data_7530[88];
    void *SpaceCheckStep_Create(void *);

#pragma scheduling reset

extern void* SpaceCheckStep_Destroy(void*, int);
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
extern "C" s32 SaveStates_IsAnyGood(V65C08 **arg0, s32 arg1);

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

extern void SaveStep_SetStatus(void *, int);

#pragma scheduling on

#pragma scheduling reset

extern void HeaderStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on

static inline void SetState6818C(void *ctx, s32 state) {
    SaveWindow_ShowMessage(M2C_FIELD(ctx, void **, 4), state);
}

#pragma dont_inline off
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset
extern void *WriteCheckStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma optimization_level 2

#pragma optimization_level reset

#pragma scheduling reset

#pragma scheduling reset
extern void* MessageStep_Destroy(void*, int);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

extern void BannerWriteStep_OnDone(F68C50Obj *, s32);
#pragma scheduling on

#pragma scheduling reset
extern void BannerWriteStep_OnDone(F68C50Obj *, s32);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
extern "C" u8 gMem2Heap[32];
extern "C" void *Heap_Alloc(void *, s32, s32);
extern "C" void *SaveBlock_BuildPath(void *);
extern "C" void SaveStep_CountTry(void *);
extern "C" void *memset(void *, int, u32);

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on
extern void SaveStep_OnMessage(void *, s32);
extern void SaveBlock_SetFileState(void *, s32);
extern void SaveStep_OnDone(void *, s32);
#pragma cplusplus on
struct B68EB0 { int a, b, c; };
struct C68EB0 : B68EB0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(s32);
};

#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

extern void *SaveBlock_BuildPath(void *);
#pragma cplusplus on
struct C692C0Inner { char pad0[4]; void *p4; };
struct C692C0Pad { char pad0[8]; C692C0Inner *p8; };
struct C692C0Obj : C692C0Pad {
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
};

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset
extern void* ReadStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
extern void SectionReadStep_OnError(void *, s32);
#pragma scheduling on

#pragma scheduling reset
extern void SectionReadStep_OnError(void *, s32);

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling 750
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_79B8[88];
void *SectionReadStep_Create(void *);

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset
extern void* WriteStep_Destroy(void*, int);
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void WriteStep_OnBegin(void *, void *);

extern u8 lbl_1_data_7A60[88];
void SaveStep_Create(void *);

extern int SaveBlock_GetHeaderOffset(void *);
extern int SaveBlock_GetHeaderSize(void *);
#pragma cplusplus on
class L69A04_Dev {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual int vf30(); virtual void vf34();
};
class L69A04_Ctl {
public:
    u8 pad0[4];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(int, int, int, void *);
};
class L69A04_Mgr { public: L69A04_Ctl *unk0; u8 pad4[8]; L69A04_Dev *unkC; };
class L69A04_Obj { public: s32 unk0; u8 pad4[4]; L69A04_Mgr *unk8; };
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SaveStepsJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

void SectionReadJob_ClearSteps(void *);
void *SuccessReadStep_Create(void *);
void SaveStepsJob_FailBadState(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

extern void* SectionWriteJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

extern void* MainWriteJob_Destroy(void*, int);
#pragma scheduling on

extern void *SuccessSaveHandler_Create(void *);
extern void *SuccessWriteStep_Create(void *);
extern u8 lbl_1_data_7C68[];

extern void* FileCreateJob_Destroy(void*, int);
#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
extern void* NandJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
extern void* FileCheckJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_7D68[56];

#pragma cplusplus on
extern "C" void *SaveResetStep_Create(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void NandJob_GoToNextStep(void *arg0);

extern u8 lbl_1_data_7E18[56];

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset
extern void *Memory_NewInHeap(s32, s32);
extern void *FileDeleteStep_Create(void *);
extern void *WindowCloseStep_Create(void *);
extern void SaveStep_SetNext(void *, void *);
extern void SaveStepsJob_FailNoMemory(void *);
extern void *NandJob_Create(void *);
extern u8 lbl_1_data_7E50[64];

#pragma scheduling on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *QuietHeaderStep_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void SaveStepsJob_SetFirstStep(int *, int);
extern u8 lbl_1_data_7F08[];

extern void SaveStepsJob_OnStepDone(void *);

#pragma cplusplus on
struct C6BB74 : B6B2A8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    int i14;
    int i18;
    int i1C;
};
extern "C" void SaveStepsJob_OnFinished(C6BB74 *);

#pragma cplusplus reset

extern void *WriteCheckStep_Create(void *);

extern u8 lbl_1_data_7F50[48];

extern void RemoteJob_Destroy(void *, int);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma cplusplus on
struct C6C114 {
    int pad[4];
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void *v30();
    int pad14;
    void *p18, *p1C, *p20, *p24;
};

#pragma cplusplus reset

#pragma dont_inline on

extern u8 lbl_1_data_8020[];

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 RemoteSaveBlock_Get(void *);

#pragma cplusplus on
struct V6C618Pad { char pad[0x38]; };
struct V6C618 : V6C618Pad {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual unsigned v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual int v38();
};
struct C6C618 {
    char pad0[8];
    void *p8;
    char padC[4];
    V6C618 *p10;
};

#pragma cplusplus on

struct P6C980 { char pad[0xC]; };
struct V6C980 : P6C980 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(int, int); };
struct C6C980 { char pad0[0xC]; V6C980 *vt; };
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_data_80A8[88];
void *RemoteHeaderStep_Create(void *);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_8100[88];

#pragma dont_inline on

#pragma cplusplus on

struct X6C9C8 : V6C618 {
    char pad3C[0xB4 - 0x3C];
    u32 unkB4;
};
struct C6C9C8 : V6C980 {
    X6C9C8 *p10;
};

#pragma cplusplus reset

extern u8 lbl_1_data_8160[88];
void MessageStep_Create(void *);

#pragma dont_inline reset

#pragma dont_inline reset

extern s32 RemoteSaveBlock_Get(void *);

#pragma cplusplus on
extern "C" void WPADGetAddress(s32, void *);

#pragma cplusplus reset

extern u8 lbl_1_data_81F0[88];
void *RemoteConnectedStep_Create(void *);

extern void* RemoteConnectedStep_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 RemoteSaveLayout_GetNameLength(void *);
extern void *SaveBlock_BuildPath(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_8280[88];
void ReadStep_Create(void *);

extern s32 RemoteAddress_IsSame(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_82D8[88];
void WriteStep_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

extern u8 lbl_1_data_8320[];

extern s32 RemoteAddress_IsSet(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_8368[88];

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern int MainSaveBlock_SetDirectWrite(void *, s32, void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Engine_GetFiles(void);
extern void FileLoader_RequestList(void *, void *);
extern u8 lbl_1_rodata_3E00[8];

#pragma cplusplus on
class V6D788 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C();
};

#pragma cplusplus reset

extern void FileLoader_AreLoaded(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma scheduling reset

extern void NandSavePort_StartDeleteJob(void*);
extern void NandSavePort_StartCreateJob(void*);

extern void NandSavePort_StartReadJob(void*);

extern void MainSaveBlock_Create(void *);
extern void MainSaveBlock_Destroy(void *, int);
extern u8 lbl_1_data_8428[120];
extern void *lbl_1_bss_7380[2];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma cplusplus reset

extern void MainSavePort_StartQuietReadJob(void*);

extern s32 lbl_1_bss_7388[2];
extern void *MainSavePort_Destroy(void*, int);
#pragma dont_inline on

extern u8 lbl_1_data_84A0[128];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void BootSavePort_StartBootReadJob(void*);

extern s32 HomeMenu_SetBlocked(s32);
s32 BootSavePort_UpdateHomeMenu(void *arg0);

extern s32 lbl_1_bss_7390[2];

extern u8 lbl_1_data_8520[128];
#pragma cplusplus on

#pragma cplusplus reset

extern s32 MainSavePort_StartRead(void *, s32, s32, s32);

extern s32 lbl_1_bss_7398[2];

extern u8 lbl_1_data_8598[128];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 lbl_1_bss_73A0[2];

extern u8 lbl_1_data_8610[128];
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int MainSavePort_StartQuietRead(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3);

#pragma cplusplus on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void SlotSaveBlock_Destroy(void *, int);
extern void *lbl_1_bss_73A8[2];
extern void *SlotSavePort_Destroy(void*, int);

extern u8 lbl_1_data_8688[128];
extern void SlotSaveBlock_Create(void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_common_subs on

#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int MainSaveBlock_SetRead(void *, s32, void *, s32);
extern "C" int MainSaveBlock_SetQuietRead(void *, s32, void *, s32);
extern "C" int SlotSaveBlock_SetWrite(void *, s32, void *, s32);
extern "C" int SlotSaveBlock_SetRead(void *, s32, void *, s32);

#pragma cplusplus reset

extern int SlotSaveBlock_SetSummaryRead(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int RemoteSaveBlock_SetWrite(void *, s32, s32, s32, s32);
struct P6F464 { int a; };
struct V6F464 : P6F464 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual int v18(int); virtual s32 v1C();
};

#pragma cplusplus on
extern "C" int RemoteSaveBlock_SetRead(void *, s32, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void RemoteSavePort_StartFirstJob(void*);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 Popup_Open(...);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_propagation off
#pragma opt_common_subs off
struct B6F8B4 { char pad[4]; };
struct V6F8B4 : B6F8B4 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
static inline s32 Ready6F8B4(u8 *mgr) {
    u8 *p = *(u8 **)(mgr + 0x500);
    s32 r = 0;
    if (*(s32 *)(p + 0x158) == 2 && p[0x17D] == 0) r = 1;
    return r;
}
static inline s32 IsIdle6F8B4(S6F7C8 *self) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)self->unk38 + 0x500) + 0x158) == 0 && *(u8 *)(*(char **)((char *)self->unk38 + 0x500) + 0x17C) == 0) r = 1;
    return r;
}

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Popup_Open(...);
#pragma dont_inline off
#pragma opt_propagation off
struct B6FC8C { char pad[4]; };
struct V6FC8C : B6FC8C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual s32 v1C();
};
static inline s32 IsIdle6FC8C(S6F7C8 *self) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)self->unk38 + 0x500) + 0x158) == 0 && *(u8 *)(*(char **)((char *)self->unk38 + 0x500) + 0x17C) == 0) r = 1;
    return r;
}

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 IsA6FE7C(u8 *p)
{
    s32 r = 0;
    if (*(s32 *)(p + 0x158) == 2 && p[0x17D] == 0) {
        r = 1;
    }
    return r;
}
static inline s32 IsB6FE7C(u8 *p)
{
    s32 r = 0;
    if (*(s32 *)(p + 0x158) == 0 && p[0x17C] == 0) {
        r = 1;
    }
    return r;
}
static inline s32 IsC6FE7C(u8 *p)
{
    s32 r = 0;
    if (!IsA6FE7C(p) && !IsB6FE7C(p)) {
        r = 1;
    }
    return r;
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void Popup_DrawProgress(void *, s32);
extern "C" u32 __cvt_fp2unsigned(f32);
typedef struct O6FF90 {
    u8 pad0[0x1C];
    u32 total;
    u32 frame;
    u32 level;
    s32 state;
    u8 flag;
    u8 pad1[11];
    u8 *ball;
} O6FF90;

#pragma cplusplus reset




extern void FileSaveLayout_Create(void *);
extern u8 lbl_1_data_87A0[56];

extern void FileSaveLayout_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void* lbl_1_data_87D8[68];

extern u8 *Match_GetPracticeOptions(s32);
typedef struct { u8 b[25]; } Rec70248;

extern u8 lbl_1_bss_73B8[56];

#pragma cplusplus on
extern u8 lbl_1_data_8848[];
typedef struct { void *vt; u8 pad[0x31]; u8 x35; u8 x36; u8 x37[21][21]; s32 x1f0[21]; s32 x244[21]; u8 x298[21]; s32 x2b0[21]; } S70554;

#pragma cplusplus reset


extern void UpdateTask_Destroy(void *, int);

#pragma cplusplus on
extern "C" int Engine_GetPad(...);
extern "C" int PadManager_GetMergedPad(...);
#pragma use_lmw_stmw on
struct V7078C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual s32 v18(s32); virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 v28(); };
extern "C" s32 lbl_1_data_8810[];

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align reset

extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_88B0[];
#pragma cplusplus on

extern "C" void *FormIcon_New(void *arg0, s32 arg1) {
    V70AA4 *p = (V70AA4 *)Memory_NewInHeap(0x310, 1);
    if (p != 0) {
        s32 z;
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_88B0);
        Pane_Create((u8 *)p + 0xE0);
        z = 0;
        *(s32 *)((u8 *)p + 0x1C0) = z;
        *(s32 *)((u8 *)p + 0x1C4) = z;
        *(s32 *)((u8 *)p + 0x1C8) = z;
        *(s32 *)((u8 *)p + 0x1D0) = z;
        Picture_Create((u8 *)p + 0x1E0);
        *(s32 *)((u8 *)p + 0x2E4) = z;
        *(u8 *)((u8 *)p + 0x2E8) = z;
        *(s32 *)((u8 *)p + 0x2EC) = z;
        *(s32 *)((u8 *)p + 0x2F0) = z;
        *(s32 *)((u8 *)p + 0x300) = 0xFF;
    }
    Screen_AttachNode(p, arg0);
    p->v3C(arg1);
    return p;
}

extern "C" void *FormIcon_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_88B0[];
    void Picture_Destroy(void *, s32);
    void Pane_Destroy(void *, s32);
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        *(void **)arg0 = ((u8 *)lbl_1_data_88B0);
        if (*(V6E0F0 **)(p + 0x1C4) != 0) {
            delete *(V6E0F0 **)(p + 0x1C4);
            *(V6E0F0 **)(p + 0x1C4) = 0;
        }
        if (*(V6E0F0 **)(p + 0x1C0) != 0) {
            delete *(V6E0F0 **)(p + 0x1C0);
            *(V6E0F0 **)(p + 0x1C0) = 0;
        }
        u8 *q = p + 0x1D0;
        if (q != 0) {
            if (*(V6E0F0 **)q != 0) {
                delete *(V6E0F0 **)q;
                *(V6E0F0 **)q = 0;
            }
            Picture_Destroy(q + 0x10, -1);
        }
        Pane_Destroy(p + 0xE0, -1);
        Pane_Destroy(p, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
extern void FormIcon_UpdateChange(void *);
extern void Pane_Draw(void *);
void FormIcon_Draw(u8 *arg0) {
    if (arg0[0x2E8] != 0) {
        FormIcon_UpdateChange(arg0);
    }
    Pane_Draw(arg0);
}

#pragma cplusplus on
extern "C" f32 lbl_1_rodata_44D8;
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetScaleY(void *, f32);
extern "C" void *AnimPicture_CreateIn(void *, void *);
extern "C" void fn_1_159B8(void *, s32, s32);
extern "C" void *fn_1_159C8(void *);
extern "C" void PictureAnim_SetLoop(void *, s32);
extern "C" void PictureAnim_SetSpeed(void *, f32);
extern "C" void Picture_SetLinearFilter(void *, s32);
#pragma cplusplus on
/* the pictures of the face, by number */
s32 faces70CCC[10] = { 0x40075FA4, 0x40075FFC, 0x40076054, 0x400760AC, 0x40076104, 0x4007615C, 0x400761B4, 0x400761FC, 0x400842CC, 0x40084324 };
s32 overlays70CCC[4] = { 0x40084254, 0x4008437C, 0x400843D4, 0 };
s32 lbl_1_data_88A0[2] = { 0x40083780, 0x4008381C };
f32 depth70CCC = 0.85f;
extern "C" void FormIcon_Build(u8 *arg0, void *arg1) {
    *(void **)(arg0 + 0x1C8) = arg1;
    Screen_AttachNode(arg0 + 0xE0, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    Pane_SetScaleY(arg0 + 0xE0, depth70CCC);
    *(void **)(arg0 + 0x1C0) = AnimPicture_CreateIn(*(void **)(arg0 + 0x1C8), arg0 + 0xE0);
    fn_1_159B8(*(void **)(arg0 + 0x1C0), 0x1F, faces70CCC[0]);
    PictureAnim_SetLoop(fn_1_159C0(*(void **)(arg0 + 0x1C0)), 1);
    PictureAnim_SetPlaying(fn_1_159C0(*(void **)(arg0 + 0x1C0)), 1);
    Picture_SetLinearFilter(fn_1_159C8(*(void **)(arg0 + 0x1C0)), 1);
    Pane_SetRoot(*(void **)(arg0 + 0x1C0), 0);
    *(void **)(arg0 + 0x1C4) = AnimPicture_CreateIn(*(void **)(arg0 + 0x1C8), arg0 + 0xE0);
    fn_1_159B8(*(void **)(arg0 + 0x1C4), 0x1F, overlays70CCC[0]);
    PictureAnim_SetLoop(fn_1_159C0(*(void **)(arg0 + 0x1C4)), 1);
    PictureAnim_SetSpeed(fn_1_159C0(*(void **)(arg0 + 0x1C4)), 0.2f);
    Pane_SetRoot(*(void **)(arg0 + 0x1C4), 0);
    ((VObj70CCC *)*(void **)(arg0 + 0x1C4))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus reset

extern void FormIcon_SetPicture(void *, s32);
void FormIcon_SetForm(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 8) > 1) {
        FormIcon_SetPicture(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" int Match_IsSuccessMode(void);
extern "C" u32 *Match_GetRules(void);
extern "C" f32 *Pane_GetPos(void *);
extern "C" void Pane_SetPos(void *, f32 *);
#pragma cplusplus on
extern "C" void FormIcon_SetPicture(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    f32 *src;

    if (Match_IsSuccessMode() ? 0 : (*Match_GetRules() >> 18) & 1) {
        arg1 = 7;
    }
    if (*(s32 *)(self + 0x300) != arg1) {
        src = Pane_GetPos(*(void **)(self + 0x1C0));
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = src[3];
        fn_1_159B8(*(void **)(self + 0x1C0), 0x1F, faces70CCC[arg1]);
        Pane_SetPos(*(void **)(self + 0x1C0), v);
        PictureAnim_SetSpeed(fn_1_159C0(*(void **)(self + 0x1C0)), 1.0f);
        if (*(void **)(self + 0x1C4) != 0) {
            ((VObj70CCC *)*(void **)(self + 0x1C4))->vf10(0);
        }
        if (arg1 == 8) {
            PictureAnim_SetSpeed(fn_1_159C0(*(void **)(self + 0x1C0)), 0.4f);
        } else if (arg1 == 9) {
            PictureAnim_SetSpeed(fn_1_159C0(*(void **)(self + 0x1C0)), 0.2f);
            if (*(void **)(self + 0x1C4) != 0) {
                ((VObj70CCC *)*(void **)(self + 0x1C4))->vf10(1);
            }
        }
        *(s32 *)(self + 0x300) = arg1;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

s32 FormIcon_GetPicture(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x300);
}

extern int MainSaveBlock_SetPastRead(void *, s32, s32);
void FormIcon_SetPlaying(u8 *arg0, s32 arg1) {
    PictureAnim_SetPlaying(fn_1_159C0(*(void **)(arg0 + 0x1C0)), arg1);
}

s32 FormIcon_GetFrame(u8 *arg0) {
    f32 frame = 0.0f;
    frame = PictureAnim_GetTime(fn_1_159C0(*(void **)(arg0 + 0x1C0)));
    return (s32)frame;
}

void FormIcon_SetFrame(u8 *arg0, s32 arg1) {
    PictureAnim_SetTime(fn_1_159C0(*(void **)(arg0 + 0x1C0)), (f32)arg1);
}
#pragma cplusplus on
struct V71028 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S71028 { u8 pad0[0x1D0]; V71028 *m1d0; u8 pad1d4[0xC]; u8 m1e0[0x100]; s32 m2e0; s32 m2e4; u8 m2e8; u8 pad[3]; u32 m2ec; s32 m2f0; };
extern "C" void Pane_SetY(void *, f32);
extern "C" void PictureAnim_SetPlaying(void *, s32);
extern "C" void PictureAnim_SetSpeed(void *, f32);
extern "C" void PictureAnim_SetTime(void *, f32);
extern "C" void *fn_1_159C0(void *);
extern "C" void fn_1_159B8(void *, s32, s32);
extern "C" void FormIcon_SetPicture(void *, s32);
extern "C" void FormIcon_UpdateChange(void *arg0) {
    S71028 *self = (S71028 *)arg0;
    const f32 frames = 30.0f;
    const f32 angle = -50.0f;
    switch (self->m2f0) {
    case 0:
        self->m1d0->v10(0);
        ((V71028 *)self->m1e0)->v10(1);
        self->m2ec = 0;
        self->m2f0++;
    case 1: {
        s32 n = self->m2ec % 30;
        f32 k = -angle / frames;
        void *e = self->m1e0;
        if (self->m2e4 == 1) {
            Pane_SetY(e, -k * (f32)n);
        } else if (self->m2e4 == 2) {
            Pane_SetY(e, k * (f32)n);
        }
        if (++self->m2ec > 0x5a) {
            ((V71028 *)self->m1e0)->v10(0);
            V71028 *p = self->m1d0;
            p->v10(1);
            PictureAnim_SetPlaying(fn_1_159C0(p), 1);
            fn_1_159B8(p, 0x1F, overlays70CCC[1]);
            PictureAnim_SetSpeed(fn_1_159C0(p), 0.8f);
            PictureAnim_SetTime(fn_1_159C0(p), 0.0f);
            self->m2ec = 0;
            self->m2f0++;
        }
        break;
    }
    case 2:
        if (self->m2ec == 0xb) {
            FormIcon_SetPicture(self, self->m2e0);
        }
        if (++self->m2ec > 0xd) {
            V71028 *p = self->m1d0;
            fn_1_159B8(p, 0x1F, overlays70CCC[2]);
            PictureAnim_SetSpeed(fn_1_159C0(p), 1.0f);
            PictureAnim_SetTime(fn_1_159C0(p), 0.0f);
            self->m2ec = 0;
            self->m2f0++;
        }
        break;
    case 3:
        if (++self->m2ec > 8) {
            self->m2f0++;
            self->m2ec = 0;
        }
        break;
    case 4:
        self->m2e8 = 0;
        self->m2e4 = 0;
        self->m2ec = 0;
        self->m2f0 = 0;
        if (self->m1d0 != 0) {
            self->m1d0->v10(0);
        }
        ((V71028 *)self->m1e0)->v10(0);
        break;
    }
}
#pragma cplusplus reset


void *ZoneGrid_New(s32 arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    void *Memory_NewInHeap(s32, s32);
    void *ZoneGrid_Create(void *, s32, s32, f32, f32);
    void *p = Memory_NewInHeap(0xb40, 1);
    if (p != 0) {
        p = ZoneGrid_Create(p, arg1, arg2, arg3, arg4);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const s32 lbl_1_rodata_4500[4] = { 30, 3, 13, 8 };
void *lbl_1_data_88B0[16] = {
    0, 0, (void *)FormIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)FormIcon_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)FormIcon_Build
};
