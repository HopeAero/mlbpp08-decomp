/* NandSavePort, MainSavePort and SlotSavePort. Code from 0x65FF0 to 0x70AA4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/save/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "game/roster/player_card.h"
#include "game/save/life_save_layout.h"
#include "game/save/save_port.h"
#include "game/save/save_states.h"
#include "game/save/season_save_layout.h"
#include "game/system/popup.h"
#include "engine/gfx/file_loader.h"
#include "engine/system/task.h"
#include "game/save/file_save_block.h"

typedef void (*ScreenCallback)(void);

typedef struct { s32 v[3]; } T3;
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
struct P6E940 { char pad[0x59C]; int i59C; };
extern void *UpdateTask_Create(void *);
extern void *NandSavePort_Create(void *, void *);
extern void *SaveFile_Create(void *);
extern void NandSavePort_OnJobBegun(void);
extern ScreenCallback lbl_1_data_83B0[];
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
extern void *lbl_1_data_8770[];
extern void (S6F7C8::*const __ptmf_null)();
extern "C" s32 SaveWindow_KeepsOpen(S6F7C8 *);
extern "C" void SaveWindow_UpdateProgress(S6F7C8 *);
static inline s32 IsReady6FB04(void *mgr) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)mgr + 0x500) + 0x158) == 2 && *(u8 *)(*(char **)((char *)mgr + 0x500) + 0x17D) == 0) r = 1;
    return r;
}
static inline void SetState6FB04(S6F7C8 *self, s32 state) {
    Tbl6F674 tbl = (*(Tbl6F674 *)lbl_1_data_8770);
    self->state = state;
    self->m10 = tbl.e[self->state];
}
struct B6D568 { int pad; };
struct V6D568 : B6D568 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *);
};
struct W6D568 { void *vt; char pad[0x90]; V6D568 sub; };
#pragma cplusplus reset
extern ScreenCallback lbl_1_data_7870[];
extern ScreenCallback lbl_1_data_7F08[];
#pragma cplusplus on
struct C6BB74;
extern "C" void SaveStepsJob_OnFinished(void *);
#pragma cplusplus reset
extern ScreenCallback lbl_1_data_7DD8[];
extern ScreenCallback lbl_1_data_7ED0[];
extern void SaveWindow_FinishProgress(void *);
extern void SaveStep_OnError(void *, void *);
extern ScreenCallback lbl_1_data_7FB0[];
extern ScreenCallback lbl_1_data_7F80[];
extern void *RemoteJob_Create(void *);
extern void SaveStep_Fail(void *, s32);
extern s32 RemoteAddress_IsSet(void *);
extern s32 RemoteAddress_IsSame(void *);
extern void NandJob_GoToNextStep(void *);
extern void FileCheckJob_OnStepDone(void *);
extern void FileCheckJob_ClearSteps(void *);
extern void *FileCheckJob_Create(void *);
extern ScreenCallback lbl_1_data_7CF8[];
extern void *CheckSaveHandler_Create(void *);
extern void SaveStepsJob_Begin(void *, void *, void *, void *);
extern u8 lbl_1_bss_7328[];
extern ScreenCallback lbl_1_data_8320[];
#pragma cplusplus on
class Pad6886C { public: char pad[0xC]; };
class Unk6886C : public Pad6886C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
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
#pragma cplusplus reset
extern int MainSaveBlock_SetWrite(void *, s32, void *, s32);
extern int SlotSaveBlock_SetFilesCheck(void *);
extern int MainSaveBlock_SetReadAll(void *, s32, s32);
extern int MainSaveBlock_SetPastRead(void *, s32, s32);
extern void NandSavePort_Close();
extern void *SaveFile_Destroy(void *, s32);
extern void FileLoader_ReleaseList(void *, void *);
extern const s32 lbl_1_rodata_3E00[];
extern int SaveBlock_GetFile(void *);
extern int SaveBlock_GetKind(void *);
extern void SaveStep_DeleteNext(void *);
#define RET_6B374 void *
#define RETV_6B374 return arg0;
extern s32 MainSavePort_StartRequestJob(void *);
extern void (*lbl_1_data_8708[])(void *);
extern s32 lbl_1_bss_73B0[2];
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
extern "C" void SaveLayout_ClearPath(void *);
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
extern ScreenCallback lbl_1_data_7D30[];
extern ScreenCallback lbl_1_data_7DA0[];
extern void *BannerCheckStep_Create(void *);
extern void SaveStep_OnDone(void *, s32);
extern void *FileSaveLayout_GetBannerPath(void *);
extern s32 SaveStep_CountTry(void *);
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
struct C6887C : B6887C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38();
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
extern ScreenCallback lbl_1_data_7A10[];
typedef struct L693D0_VT { u8 pad0[0x18]; void *(*f18)(void *); s32 (*f1c)(void *); u8 pad20[4]; s32 (*f24)(void *); } L693D0_VT;
typedef struct L693D0_Obj { u8 pad0[0x38]; L693D0_VT *vt; } L693D0_Obj;
typedef struct L693D0_Ctx { u8 pad0[4]; void *unk4; u8 pad8[4]; L693D0_Obj *unkC; } L693D0_Ctx;
typedef struct L693D0_Arg { u8 pad0[8]; L693D0_Ctx *ctx; } L693D0_Arg;

void *WriteStep_Create(void *);
extern ScreenCallback lbl_1_data_78C0[];

extern void *SectionReadJob_Destroy(void*, int);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

void SectionWriteStep_OnBegin(void *);
void SectionWriteStep_ShowSaving(void *);
void SaveWindow_ShowProgress(void *, int, void *, int);
void WriteStep_Start(void *);
extern s32 fn_1_64350(void *);
extern void *MainSaveBlock_Get(void *);
extern s32 SaveWindow_IsYes(void *, s32);
extern void SaveWindow_ShowMessage(void *, s32);
extern void SaveAskStep_OnMessage(void *, s32);
extern void SaveHandler_OnError(void *, s32);
extern void SaveHandler_Fail(void *, s32);
extern void SaveHandler_OnMessageClosed(void *, s32);
extern void SaveStep_SetStatus(void *, int);
extern void SaveStep_OnMessage(void *, s32);
extern s32 SaveMessage_PickCorrupted(void *);
extern void *RemoteSaveBlock_Get(void *);
#pragma scheduling off
#pragma scheduling on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *SaveStep_Create(void *);

#pragma cplusplus reset
extern void *SaveStep_Destroy(void *, s32);
#pragma push
#pragma scheduling 750

#pragma pop

extern void SaveWindow_AskClose(void *);

#pragma cplusplus on
extern "C" s32 SaveWindow_IsClosed(void *);

#pragma cplusplus reset

typedef struct SilentSaveHandler {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
} SilentSaveHandler;
void *SilentSaveHandler_Create(void *arg0) {
    extern void SaveHandler_Create(void *);
    extern ScreenCallback lbl_1_data_7190[];
    SaveHandler_Create(arg0);
    ((SilentSaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_7190);
    return arg0;
}

extern s32 SaveHandler_Destroy(void *, s32);
#pragma scheduling 750
void* SilentSaveHandler_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveHandler_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
void SilentSaveHandler_OnMessageClosed(void *arg0, s32 arg1) {
    SaveHandler_OnMessageClosed(arg0, arg1);
}

void SilentSaveHandler_OnError(void *arg0, s32 arg1) {
    SaveHandler_OnError(arg0, arg1);
}
#pragma scheduling reset

void SilentSaveHandler_Init(void) {
}

typedef struct SuccessSaveHandler {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ s32 unk18;
} SuccessSaveHandler;
void *SuccessSaveHandler_Create(void *arg0) {
    extern void *WriteSaveHandler_Create(void *);
    extern ScreenCallback lbl_1_data_71B8[];
    WriteSaveHandler_Create(arg0);
    ((SuccessSaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_71B8);
    ((SuccessSaveHandler *)arg0)->unk18 = 0;
    return arg0;
}

extern void *WriteSaveHandler_Destroy(void*, int);
#pragma push
#pragma scheduling 750
void* SuccessSaveHandler_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        WriteSaveHandler_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop
void FileSaveHandler_Init(void *);
void SuccessSaveHandler_Init(void *arg0) {
    ((SuccessSaveHandler *)arg0)->unk18 = (s32)MainSaveBlock_Get(arg0);
    FileSaveHandler_Init(arg0);
}

typedef struct FileSaveHandler {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ s32 *unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ s32 unk14;
} FileSaveHandler;
#pragma dont_inline on
void *FileSaveHandler_Create(void *arg0) {
    extern void SaveHandler_Create(void *);
    extern ScreenCallback lbl_1_data_721C[];
    register void *result = arg0;
    SaveHandler_Create(result);
    ((FileSaveHandler *)result)->unk10 = ((u8 *)lbl_1_data_721C);
    ((FileSaveHandler *)result)->unk14 = 0;
    return result;
}
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling 750
void* FileSaveHandler_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SaveHandler_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling on
#pragma dont_inline off
typedef struct { s32 v[3]; } Voices66200;
typedef struct { s32 v[4]; } Results66200;
/* the lines of the announcer, by result */
__declspec(section ".rodata") static Results66200 greetings66200 = { { 0x70, 0x71, 0x72, -1 } };
__declspec(section ".rodata") static Voices66200 wins66200 = { { 0x8A, 0x8B, 0x8C } };
__declspec(section ".rodata") static Voices66200 losses66200 = { { 0x8D, 0x8E, 0x8F } };
s32 SaveMessage_PickCorrupted(void *arg0) {
    Voices66200 a = wins66200;
    Voices66200 b = losses66200;
    s32 result = -1;
    switch (SaveBlock_GetKind((void *)((s32 (*)(void))FileSaveBlock_Get)())) {
    case 0:
        result = 0x89;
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
static inline s32 greeting66200(void) {
    Results66200 c = greetings66200;
    return c.v[SaveBlock_GetKind((void *)((s32 (*)(void))FileSaveBlock_Get)())];
}
#pragma dont_inline reset
#pragma scheduling reset
#pragma scheduling reset
void FileSaveHandler_Init(void *arg0) {
    ((FileSaveHandler *)arg0)->unk14 = (s32)FileSaveBlock_Get(arg0);
}

#pragma cplusplus on
extern "C" void FileSaveHandler_OnMessageClosed(V662EC *arg0, s32 arg1) {
    switch (arg1) {
    case 0xAA: case 0xAB: case 0xAC:
        SaveHandler_Fail(arg0, 0);
        break;
    case 0x3D: case 0x3E: case 0x3F: case 0x40: case 0x41: case 0x42: case 0x43:
    case 0x45: case 0x46: case 0x47: case 0x48: case 0x49: case 0x4A: case 0x4B:
    case 0x4D:
        arg0->v2C();
        break;
    case 0x70: case 0x71: case 0x72:
        SaveHandler_Fail(arg0, 0);
        break;
    case 0x89: case 0x8A: case 0x8B: case 0x8C: case 0x8D: case 0x8E: case 0x8F:
        arg0->v30();
        break;
    case 0x26: case 0x27: case 0x28: case 0x29: case 0x2A: case 0x2B: case 0x2C:
        SaveHandler_Fail(arg0, 1);
        break;
    default:
        SaveHandler_OnMessageClosed(arg0, arg1);
        break;
    }
}
#pragma cplusplus on
#pragma scheduling on
#pragma dont_inline off
struct V663A8 { s32 x0; void *x4; u8 pad[8]; virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); };
typedef struct RemoteSavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x3C];
    /* 0040 */ u8 obj40[0x54];
    /* 0094 */ s32 unk94;
    /* 0098 */ u8 pad98[0x8];
    /* 00A0 */ u8 unkA0;
    /* 00A1 */ u8 padA1[0x1CB];
    /* 026C */ s32 unk26C;
    /* 0270 */ u8 pad270[0x4];
    /* 0274 */ u8 obj274[0x4];
} RemoteSavePort;
extern "C" s32 SaveHandler_IsOk(s32, s32);
extern "C" void SaveHandler_OnDone(void *);
extern "C" void SaveHandler_OnTimeout(void *);
extern "C" s32 SaveLayout_GetHeaderOffset(void);
extern "C" void SaveStep_TakeBlock(void);
extern "C" void SaveStep_Update(void *);
extern "C" void SaveStep_Begin(void *);
extern "C" void SaveStep_OnBegin(void);
extern "C" void SaveStep_End(void *);
extern "C" void SaveStep_OnEnd(void);
extern "C" void SaveStep_Wait(void *);
extern "C" void SaveStep_IsOk(void *);
extern "C" void SaveStep_PassMessage(void *);
extern "C" void SaveStep_OnTimeout(void *);
extern "C" void HeaderStep_Start(void *);
extern "C" void HeaderStep_OnDone(void *);
extern "C" void HeaderStep_OnHeaderGood(void *);
extern "C" void HeaderStep_OnHeaderBad(void *);
extern "C" s32 fn_1_6124C(void);
extern "C" void MessageStep_OnMessage(void *);
extern "C" void MessageStep_Start(void *);
extern "C" void ReadStep_Start(void *);
extern "C" void ReadStep_OnDone(void *);
extern "C" void ReadStep_OnGood(void *);
extern "C" void ReadStep_OnBad(void *);
extern "C" void SaveStepsJob_TakeBlock(void);
extern "C" void SaveStepsJob_OnDrop(void);
extern "C" void SaveStepsJob_Update(void *);
extern "C" void SaveStepsJob_SetFirstStep(int *, int);
extern "C" void SaveStepsJob_OnStepDone(void *);
extern "C" s32 NandJob_CreateHandler(void *);
extern "C" void NandJob_TakeBlock(void *);
extern "C" void NandJob_ClearSteps(void *);
extern "C" void NandJob_OnStepDone(void *);
extern "C" s32 RemoteJob_CreateHandler(void *);
extern "C" void RemoteJob_TakeBlock(void *);
extern "C" void WriteStep_OnDone(void *, int);
extern "C" void WriteStep_OnBegin(void *, void *);
extern "C" void *FileSaveLayout_GetSpaceNeeded(void *);
extern "C" s32 FileSaveLayout_GetHeaderSize(void);
extern "C" void FileSaveHandler_OnError(void *arg0, s32 arg1);
extern "C" void FileSaveHandler_ShowNoSpace(void *arg0);
extern "C" void FileSaveHandler_ShowTooManyFiles(void *arg0);
extern "C" void FileSaveHandler_OnNoSpaceAnswer(void *arg0);
extern "C" void FileSaveHandler_OnCorruptedAnswer(void *arg0);
extern "C" void* SummarySaveHandler_Destroy(void* arg0, int arg1);
extern "C" void SummarySaveHandler_OnError(void *arg0, s32 arg1);
extern "C" void* QuietSaveHandler_Destroy(void* arg0, int arg1);
extern "C" void QuietSaveHandler_OnError(void *arg0, s32 arg1);
extern "C" void* CheckSaveHandler_Destroy(void* arg0, int arg1);
extern "C" void CheckSaveHandler_OnMessageClosed(struct C66A14 *arg0, int arg1);
extern "C" void CheckSaveHandler_OnError(struct C66A14 *arg0, int arg1);
extern "C" void CheckSaveHandler_ShowNoSpace(void *arg0);
extern "C" void CheckSaveHandler_OnNoSpaceAnswer(void *arg0);
extern "C" void WriteSaveHandler_OnMessageClosed(void *arg0, s32 arg1);
extern "C" void WriteSaveHandler_OnError(void *arg0, s32 arg1);
extern "C" void WriteSaveHandler_OnNoSpaceAnswer(void *arg0);
extern "C" void WriteSaveHandler_OnCorruptedAnswer(void *arg0);
extern "C" void* RemoteSaveHandler_Destroy(register void* arg0, register int arg1);
extern "C" void RemoteSaveHandler_Init(void *arg0);
extern "C" void RemoteSaveHandler_OnMessageClosed(void *arg0, s32 arg1);
extern "C" void RemoteSaveHandler_OnError(void *arg0, s32 arg1);
extern "C" void* MainSaveAskStep_Destroy(void* arg0, int arg1);
extern "C" void MainSaveAskStep_TakeBlock(void *arg0);
extern "C" void MainSaveAskStep_OnMessage(struct C68170 *arg0, s32 arg1);
extern "C" void MainSaveAskStep_Ask(void *arg0);
extern "C" void* PastReadStep_Destroy(void* arg0, int arg1);
extern "C" void PastReadStep_TakeBlock(void *arg0);
extern "C" void PastReadStep_OnGood(void *arg0);
extern "C" void *SuccessReadStep_Destroy(void *arg0, int arg1);
extern "C" void SuccessReadStep_TakeBlock(void *arg0);
extern "C" void SuccessReadStep_OnGood(struct L693D0_Arg *arg0);
extern "C" void* SuccessWriteStep_Destroy(void* arg0, int arg1);
extern "C" void SuccessWriteStep_TakeBlock(void *arg0);
extern "C" void SuccessWriteStep_Start(void *arg0);
extern "C" void SuccessWriteStep_OnMessage(struct C68170 *arg0, s32 arg1);
extern "C" void SuccessWriteStep_OnDone(void *arg0, int arg1);
extern "C" void SuccessWriteStep_OnBegin(void *arg0);
extern "C" void SuccessWriteStep_ShowSaving(void *arg0);
extern "C" void* BannerCheckStep_Destroy(void* arg0, int arg1);
extern "C" void BannerCheckStep_TakeBlock(void *arg0);
extern "C" void BannerCheckStep_Start(struct W67708 *arg0);
extern "C" void BannerCheckStep_OnDone(void *arg0, s32 arg1);
extern "C" void BannerCheckStep_OnError(void *arg0);
extern "C" void* SpaceCheckStep_Destroy(register void* arg0, register int arg1);
extern "C" void SpaceCheckStep_TakeBlock(void *arg0);
extern "C" void SpaceCheckStep_Start(struct C67884 *arg0);
extern "C" void SpaceCheckStep_CountNeeded(struct W6794C *arg0);
extern "C" s32 MissingSpaceStep_Destroy(s32 arg0, int arg1);
extern "C" void MissingSpaceStep_CountNeeded(struct C67A4C *arg0);
extern "C" s32 MissingSpaceStep_CountsMain(void *__restrict arg0);
extern "C" s32 MissingSpaceStep_CountsSeason(void **__restrict arg0);
extern "C" s32 MissingSpaceStep_CountsLife(void *__restrict arg0);
extern "C" s32 SaveResetStep_Destroy(s32 arg0, int arg1);
extern "C" void SaveResetStep_TakeBlock(void *arg0);
extern "C" void SaveResetStep_Start(struct C67D0C *arg0);
extern "C" void SaveResetStep_OnStarted(void);
extern "C" void SaveResetStep_OnError(void *arg0);
extern "C" s32 HeaderReadStep_Destroy(s32 arg0, int arg1);
extern "C" void HeaderReadStep_ShowCorrupted(void *arg0);
extern "C" void HeaderReadStep_OnStarted(void);
extern "C" s32 FileCheckStep_Destroy(s32 arg0, int arg1);
extern "C" void FileCheckStep_TakeBlock(void *arg0);
extern "C" void FileCheckStep_OnMessage(void *arg0, s32 arg1);
extern "C" void FileCheckStep_OnError(void *arg0, s32 arg1);
extern "C" void *WriteCheckStep_Destroy(void *arg0, int arg1);
extern "C" void WriteCheckStep_TakeBlock(void *arg0);
extern "C" void WriteCheckStep_OnMessage(struct C68170 *arg0, s32 arg1);
extern "C" void WriteCheckStep_OnError(struct C68170 *self, s32 arg1);
extern "C" void WriteCheckStep_AskCreate(void *arg0);
extern "C" void WriteCheckStep_OnCreateAnswer(void *arg0);
extern "C" s32 QuietHeaderStep_Destroy(s32 arg0, int arg1);
extern "C" void QuietHeaderStep_TakeBlock(void *arg0);
extern "C" void QuietHeaderStep_OnError(struct L693D0_Arg *arg0);
extern "C" void QuietHeaderStep_OnHeaderBad(struct L693D0_Arg *arg0);
extern "C" void QuietHeaderStep_OnStarted(void);
extern "C" s32 SuccessHeaderStep_Destroy(s32 arg0, int arg1);
extern "C" void SuccessHeaderStep_TakeBlock(void *arg0);
extern "C" void SuccessHeaderStep_OnMessage(void *arg0, int arg1);
extern "C" void SuccessHeaderStep_OnError(void *arg0, int arg1);
extern "C" void* CheckMessageStep_Destroy(void* arg0, int arg1);
extern "C" void CheckMessageStep_ShowMessage(void *arg0, int arg1);
extern "C" void* SaveAskStep_Destroy(void*, int);
extern "C" void SaveAskStep_Start(struct Unk6886C *self);
extern "C" void SaveAskStep_Ask(void *arg0);
extern "C" s32 BannerWriteStep_Destroy(s32 arg0, int arg1);
extern "C" void BannerWriteStep_TakeBlock(void *arg0);
extern "C" void BannerWriteStep_Start(void *arg0);
extern "C" void BannerWriteStep_OnDone(struct F68C50Obj *, s32);
extern "C" void BannerWriteStep_OnError(void *arg0);
extern "C" void *FileCreateStep_Destroy(void *arg0, s32 arg1);
extern "C" void FileCreateStep_TakeBlock(void *arg0);
extern "C" void FileCreateStep_Start(void *arg0);
extern "C" void FileCreateStep_OnMessage(struct C68EB0 *arg0, s32 arg1);
extern "C" void FileCreateStep_OnError(void *arg0);
extern "C" void FileCreateStep_OnDone(void *arg0, s32 arg1);
extern "C" void FileCreateStep_OnEnd(void *arg0);
extern "C" void FileCreateStep_ShowSaving(void *arg0);
extern "C" void FileCreateStep_OnFailed(void *arg0);
extern "C" struct Unk8003E330* FileDeleteStep_Destroy(register struct Unk8003E330* arg0, s32 arg1);
extern "C" void FileDeleteStep_Start(struct W6911C *arg0);
extern "C" void FileDeleteStep_OnMessage(void *arg0, int arg1);
extern "C" void FileDeleteStep_OnDone(void *arg0, s32 arg1);
extern "C" void FileDeleteStep_OnError(void *arg0, s32 arg1);
extern "C" void* SectionReadStep_Destroy(void*, int);
extern "C" void SectionReadStep_OnMessage(struct C692C0Obj *arg0, s32 arg1);
extern "C" void SectionReadStep_OnError(void *, s32);
extern "C" void SectionReadStep_OnGood(struct L693D0_Arg *arg0);
extern "C" void SectionReadStep_ShowLoading(void *arg0);
extern "C" void SectionReadStep_ShowCorrupted(void *arg0);
extern "C" void SectionReadStep_OnFailed(void *arg0);
extern "C" s32 SummaryReadStep_Destroy(s32 arg0, int arg1);
extern "C" void SummaryReadStep_TakeBlock(void *arg0);
extern "C" void SummaryReadStep_OnMessage(void *arg0, s32 arg1);
extern "C" void SummaryReadStep_OnGood(struct L693D0_Arg *arg0);
extern "C" void SummaryReadStep_OnBad(void *arg0);
extern "C" void SummaryReadStep_ShowCorrupted(void *arg0);
extern "C" void SummaryReadStep_OnStarted(void);
extern "C" void* QuietReadStep_Destroy(void* arg0, int arg1);
extern "C" void QuietReadStep_OnGood(struct L693D0_Arg *arg0);
extern "C" void QuietReadStep_OnFailed(void *arg0);
extern "C" void* SectionWriteStep_Destroy(void*, int);
extern "C" void SectionWriteStep_OnMessage(C69AC8 *arg0, int arg1);
extern "C" void SectionWriteStep_OnError(void *arg0);
extern "C" void SectionWriteStep_OnFailed(void *arg0);
extern "C" s32 HeaderWriteStep_Destroy(s32 arg0, int arg1);
extern "C" void HeaderWriteStep_Start(struct L69A04_Obj *arg0);
extern "C" void HeaderWriteStep_OnMessage(struct C69AC8 *arg0, int arg1);
extern "C" void HeaderWriteStep_OnError(void *arg0);
extern "C" void HeaderWriteStep_OnFailed(void *arg0);
extern "C" s32 WindowCloseJob_Destroy(s32 arg0, int arg1);
extern "C" int WindowCloseJob_BuildSteps(struct C69BF0 *arg0);
extern "C" int WindowCloseJob_CreateHandler(void *arg0);
extern "C" void WindowCloseJob_ClearSteps(int *arg0);
extern "C" void* MenuReadJob_Destroy(void* arg0, int arg1);
extern "C" void MenuReadJob_ClearSteps(void *arg0);
extern "C" int MenuReadJob_BuildReadSteps(struct C6B468 *self);
extern "C" void* PastReadJob_Destroy(void* arg0, int arg1);
extern "C" void *PastReadJob_NewReadStep(void);
extern "C" s32 SuccessReadJob_Destroy(s32 arg0, int arg1);
extern "C" void *SuccessReadJob_NewReadStep(void);
extern "C" void* MainWriteJob_Destroy(void* arg0, int arg1);
extern "C" void MainWriteJob_TakeBlock(void *arg0);
extern "C" void *MainWriteJob_NewAskStep(void);
extern "C" void MainWriteJob_Restart(void *arg0);
extern "C" void* SuccessWriteJob_Destroy(void* arg0, int arg1);
extern "C" int SuccessWriteJob_CreateHandler(void *arg0);
extern "C" void SuccessWriteJob_NewHeaderStep(void);
extern "C" void SuccessWriteJob_NewWriteStep(void);
extern "C" void *SuccessCreateJob_Destroy(void *arg0, s32 arg1);
extern "C" int SuccessCreateJob_CreateHandler(void *arg0);
extern "C" void SuccessCreateJob_NewWriteStep(void);
extern "C" void* SummaryReadJob_Destroy(void* arg0, int arg1);
extern "C" int SummaryReadJob_BuildSteps(struct C6B468 *self);
extern "C" int SummaryReadJob_CreateHandler(void *arg0);
extern "C" void SummaryReadJob_ClearSteps(void *arg0);
extern "C" void SummaryReadJob_OnStepDone(void *arg0);
extern "C" void SummaryReadJob_OnFinished(void *arg0);
extern "C" s32 BootReadJob_Destroy(s32 arg0, int arg1);
extern "C" int BootReadJob_BuildSteps(struct C6B2A8 *arg0);
extern "C" int BootReadJob_CreateHandler(void *arg0);
extern "C" void BootReadJob_ClearSteps(void *arg0);
extern "C" void BootReadJob_OnStepDone(void *arg0);
extern "C" void BootReadJob_OnFinished(void *arg0);
extern "C" int AllSpaceStep_CountsLife(void);
extern "C" int AllSpaceStep_CountsSeason(void);
extern "C" int AllSpaceStep_CountsMain(void);
extern "C" s32 AllSpaceStep_Destroy(register s32 arg0, register int arg1);
extern "C" void* BannerCheckJob_Destroy(void* arg0, int arg1);
extern "C" int BannerCheckJob_BuildSteps(struct C6AB1C *arg0);
extern "C" void BannerCheckJob_ClearSteps(void *arg0);
extern "C" void* SaveResetJob_Destroy(void* arg0, int arg1);
extern "C" int SaveResetJob_BuildSteps(struct C6AB1C *arg0);
extern "C" void SaveResetJob_ClearSteps(void *arg0);
extern "C" void* FileCheckJob_Destroy(void*, int);
extern "C" int FileCheckJob_BuildSteps(struct C6B2A8 *arg0);
extern "C" void FileCheckJob_OnFinished(void *arg0);
extern "C" void* FileCreateJob_Destroy(void*, int);
extern "C" int FileCreateJob_BuildSteps(struct C6AFD4 *self);
extern "C" int FileCreateJob_CreateHandler(void *arg0);
extern "C" void FileCreateJob_ClearSteps(void *arg0);
extern "C" void FileCreateJob_OnStepDone(void *arg0);
extern "C" void FileCreateJob_OnDrop(void *arg0);
extern "C" void FileCreateJob_NewWriteStep(void);
extern "C" void* FileDeleteJob_Destroy(void* arg0, int arg1);
extern "C" int FileDeleteJob_BuildSteps(struct C6B2A8 *arg0);
extern "C" void FileDeleteJob_ClearSteps(void *arg0);
extern "C" void FileDeleteJob_OnFinished(void *arg0);
extern "C" void SectionReadJob_BuildSteps(struct C6B468 *self);
extern "C" void SectionReadJob_ClearSteps(void *);
extern "C" void SectionReadJob_NewReadStep(void);
extern "C" int SectionReadJob_BuildReadSteps(struct C6B468 *self);
extern "C" void* QuietReadJob_Destroy(void* arg0, int arg1);
extern "C" int QuietReadJob_CreateHandler(void *arg0);
extern "C" void QuietReadJob_NewReadStep(void);
extern "C" void* SlotCheckJob_Destroy(void* arg0, int arg1);
extern "C" int SlotCheckJob_BuildSteps(struct C6B2A8 *arg0);
extern "C" int SlotCheckJob_CreateHandler(void *arg0);
extern "C" void SlotCheckJob_ClearSteps(void *arg0);
extern "C" void SlotCheckJob_OnStepDone(void *arg0);
extern "C" void SlotCheckJob_OnFinished(void *arg0);
extern "C" void* SectionWriteJob_Destroy(void*, int);
extern "C" int SectionWriteJob_BuildSteps(struct C6B940 *self);
extern "C" int SectionWriteJob_CreateHandler(void *arg0);
extern "C" void SectionWriteJob_SetFirstStep(int *arg0, int arg1);
extern "C" void SectionWriteJob_ClearSteps(void *arg0);
extern "C" void SectionWriteJob_OnStepDone(void *arg0);
extern "C" void SectionWriteJob_OnFinished(struct C6BB74 *self);
extern "C" void SectionWriteJob_OnDrop(void *arg0);
extern "C" void SectionWriteJob_Restart(void *arg0);
extern "C" void SectionWriteJob_NewAskStep(void);
extern "C" void *SectionWriteJob_NewHeaderStep(void);
extern "C" void SectionWriteJob_NewWriteStep(void);
extern "C" s32 RemoteCreateJob_Destroy(s32 arg0, int arg1);
extern "C" int RemoteCreateJob_BuildSteps(struct C6BCFC *arg0);
extern "C" void RemoteCreateJob_ClearSteps(void *arg0);
extern "C" s32 RemoteFirstJob_Destroy(s32 arg0, int arg1);
extern "C" int RemoteFirstJob_BuildSteps(struct C6B2A8 *arg0);
extern "C" void RemoteFirstJob_ClearSteps(void *arg0);
extern "C" void RemoteFirstJob_OnFinished(struct S6BF70 *self);
extern "C" s32 RemoteReadJob_Destroy(s32 arg0, int arg1);
extern "C" int RemoteReadJob_BuildSteps(struct C6C114 *self);
extern "C" void RemoteReadJob_ClearSteps(s32 *arg0);
extern "C" void *RemoteReadJob_NewHeaderStep(void);
extern "C" s32 RemoteQuietReadJob_Destroy(register s32 arg0, register int arg1);
extern "C" void *RemoteQuietReadJob_NewHeaderStep(void);
extern "C" s32 RemoteWriteJob_Destroy(s32 arg0, int arg1);
extern "C" int RemoteWriteJob_BuildSteps(struct C6C114 *self);
extern "C" void RemoteWriteJob_ClearSteps(s32 *arg0);
extern "C" void* RemoteHeaderStep_Destroy(void* arg0, int arg1);
extern "C" void RemoteHeaderStep_TakeBlock(void *arg0);
extern "C" void RemoteHeaderStep_OnMessage(void *arg0, s32 arg1);
extern "C" void RemoteHeaderStep_OnStarted(void);
extern "C" void RemoteHeaderStep_ShowNoData(void *arg0);
extern "C" void RemoteHeaderStep_OnHeaderGood(struct C6C618 *arg0);
extern "C" void RemoteHeaderStep_OnHeaderBad(struct V6C6A8 *self);
extern "C" void* RemoteWriteCheckStep_Destroy(register void* arg0, register int arg1);
extern "C" void RemoteWriteCheckStep_OnMessage(void *arg0, s32 arg1);
extern "C" void RemoteWriteCheckStep_OnError(void *arg0, s32 arg1);
extern "C" void RemoteWriteCheckStep_OnHeaderGood(struct C6C618 *arg0);
extern "C" void RemoteWriteCheckStep_OnHeaderBad(void *arg0);
extern "C" void* RemoteQuietHeaderStep_Destroy(register void* arg0, register int arg1);
extern "C" void RemoteQuietHeaderStep_OnMessage(struct V6C980 *self, s32 arg1);
extern "C" void RemoteQuietHeaderStep_OnError(struct V6C980 *self, s32 arg1);
extern "C" void RemoteQuietHeaderStep_OnHeaderGood(struct C6C9C8 *self);
extern "C" void RemoteQuietHeaderStep_OnHeaderBad(struct V6C980 *self);
extern "C" void RemoteQuietHeaderStep_EndWith(void *arg0, s32 arg1, int arg2);
extern "C" void* RemoteMessageStep_Destroy(void* arg0, int arg1);
extern "C" void RemoteMessageStep_ShowMessage(void *arg0, int arg1);
extern "C" s32 RemoteAddressStep_Destroy(s32 arg0, int arg1);
extern "C" void RemoteAddressStep_TakeBlock(void *arg0);
extern "C" void RemoteAddressStep_Start(void *arg0);
extern "C" void RemoteAddressStep_Wait(void *arg0);
extern "C" s32 SameRemoteStep_Destroy(s32 arg0, int arg1);
extern "C" void SameRemoteStep_OnMessage(void *arg0, s32 arg1);
extern "C" void SameRemoteStep_Wait(void *arg0);
extern "C" s32 RemoteTitleStep_Destroy(s32 arg0, int arg1);
extern "C" void RemoteTitleStep_TakeBlock(void *arg0);
extern "C" void RemoteTitleStep_Start(struct W6CF88 *arg0);
extern "C" void RemoteTitleStep_Wait(struct C6D024 *arg0);
extern "C" void* RemoteReadStep_Destroy(void* arg0, int arg1);
extern "C" void RemoteReadStep_OnMessage(void *arg0, s32 arg1);
extern "C" void RemoteReadStep_ShowLoading(void *arg0);
extern "C" void RemoteReadStep_ShowNoData(void *arg0);
extern "C" void* RemoteWriteStep_Destroy(void* arg0, int arg1);
extern "C" void RemoteWriteStep_OnMessage(void *arg0, s32 arg1);
extern "C" void RemoteWriteStep_ShowSaving(void *arg0);
extern "C" void* RemoteConnectedStep_Destroy(void *, int);
extern "C" void RemoteConnectedStep_OnMessage(void *arg0, s32 arg1);
extern "C" void RemoteConnectedStep_Wait(void *arg0);
extern "C" s32 RemoteNewTitleStep_Destroy(register s32 arg0, register int arg1);
extern "C" void RemoteNewTitleStep_Start(void *arg0);
extern "C" void *NandSavePort_Destroy(void *arg0, s32 arg1);
extern "C" int NandSavePort_Init(struct Y6D684 *arg0);
extern "C" void NandSavePort_CanDropJob(struct V6D788 *self);
extern "C" void NandSavePort_RequestFiles(void);
extern "C" void NandSavePort_AreFilesLoaded(void);
extern "C" void NandSavePort_LeaveFirstJob(struct Y6D684 *arg0);
extern "C" void NandSavePort_LeaveWork(struct Y6D684 *arg0);
extern "C" void NandSavePort_StartFirstJob(void *arg0);
extern "C" void NandSavePort_StartCreateJob(void *arg0);
extern "C" void NandSavePort_StartDeleteJob(void *arg0);
extern "C" void NandSavePort_StartWriteJob(void *arg0);
extern "C" void NandSavePort_StartReadJob(void*);
extern "C" int NandSavePort_NeedsFiles(void);
extern "C" void *NandSavePort_GetDevice(u8 *arg0);
extern "C" void *MainSavePort_Destroy(void *arg0, int arg1);
extern "C" void MainSavePort_Close(void);
extern "C" void MainSavePort_BeginJob(void *arg0);
extern "C" int MainSavePort_IsCheckRequest(void *arg0);
extern "C" void MainSavePort_StartCreateJob(void* arg0);
extern "C" void MainSavePort_StartDeleteJob(void* arg0);
extern "C" void MainSavePort_StartWriteJob(void *arg0);
extern "C" void* MainSavePort_GetFileBlock(u8* arg0);
extern "C" void* MainSavePort_GetBlock(u8* arg0);
extern "C" void* BootSavePort_Destroy(void* arg0, int arg1);
extern "C" void BootSavePort_Close(void);
extern "C" void BootSavePort_OnJobBegun(void);
extern "C" void BootSavePort_StartRequestJob(struct V6E268 *self);
extern "C" void BootSavePort_StartBootReadJob(void*);
extern "C" s32 BootSavePort_UpdateHomeMenu(void *arg0);
extern "C" void* MenuSavePort_Destroy(void* arg0, int arg1);
extern "C" void MenuSavePort_Close(void);
extern "C" void MenuSavePort_StartRequestJob(void *arg0);
extern "C" void* PastSavePort_Destroy(void* arg0, int arg1);
extern "C" void PastSavePort_Close(void);
extern "C" void PastSavePort_StartRequestJob(void *arg0);
extern "C" void* SuccessSavePort_Destroy(void* arg0, int arg1);
extern "C" void SuccessSavePort_Close(void);
extern "C" void SuccessSavePort_StartRequestJob(struct V6E268 *self);
extern "C" void SuccessSavePort_StartCreateJob(struct P6E940 *arg0);
extern "C" void *SlotSavePort_Destroy(void*, int);
extern "C" void SlotSavePort_Close(void);
extern "C" void SlotSavePort_OnJobBegun(void);
extern "C" void SlotSavePort_BeginJob(void *arg0);
extern "C" s32 SlotSavePort_IsCheckRequest(void *arg0);
extern "C" s32 SlotSavePort_StartRequestJob(struct W6DE2C *arg0);
extern "C" void SlotSavePort_StartSummaryJob(void *arg0);
extern "C" void SlotSavePort_StartFilesCheckJob(void *arg0);
extern "C" void* SlotSavePort_GetFileBlock(u8* arg0);
extern "C" void* SlotSavePort_GetBlock(u8* arg0);
extern "C" void *RemoteSavePort_Destroy(void *arg0, s32 arg1);
extern "C" void RemoteSavePort_Close(void);
extern "C" int RemoteSavePort_Init(struct Y6D684 *arg0);
extern "C" int RemoteSavePort_TryFirstJob(void *arg0);
extern "C" void RemoteSavePort_BeginJob(void *arg0);
extern "C" void RemoteSavePort_OnJobBegun(void);
extern "C" void RemoteSavePort_StartFirstJob(void*);
extern "C" s32 RemoteSavePort_StartRequestJob(void *arg0);
extern "C" void RemoteSavePort_StartCreateJob(void *arg0);
extern "C" s32 RemoteSavePort_CanDropJob(void);
extern "C" void *RemoteSavePort_GetBlock(u8 *arg0);
extern "C" void *RemoteSavePort_GetDevice(u8 *arg0);
extern "C" void SaveWindow_StepClosed(struct S6F7C8 *self);
extern "C" void SaveWindow_StepOpen(struct S6F7C8 *self);
extern "C" void SaveWindow_StepClosing(struct S6F7C8 *self);
extern "C" s32 SlotSaveLayout_Destroy(s32 arg0, int arg1);
extern "C" int SlotSaveLayout_GetSectionCount(void);
extern "C" char *SlotSaveLayout_BuildPath(struct Obj7016C *arg0);
extern "C" int SlotSaveLayout_GetFileCount(void);
extern "C" s32 ButtonCodeTask_Destroy(s32 arg0, int arg1);
extern "C" void ButtonCodeTask_OnMessage(void);
extern "C" void ButtonCodeTask_Update(void *arg0);
extern "C" s32 UpdateTask_TryCast(s32, void *, s32 *);
extern "C" void UpdateTask_OnMessage(void);
extern const u8 lbl_1_rodata_3E18[144];
extern const u8 lbl_1_rodata_3EA8[152];
extern const u8 lbl_1_rodata_3F40[216];
extern const u8 lbl_1_rodata_4018[200];
extern const u8 lbl_1_rodata_40E0[176];
extern const u8 lbl_1_rodata_4190[184];
extern const u8 lbl_1_rodata_4248[208];
extern const u8 lbl_1_rodata_4318[136];
extern const u8 lbl_1_rodata_43A0[48];
extern const u8 lbl_1_rodata_43D0[56];
extern const u8 lbl_1_rodata_4408[48];
extern const u8 lbl_1_rodata_4438[40];
extern const u8 lbl_1_rodata_4460[84];
extern const u8 lbl_1_rodata_44B4[36];
ScreenCallback lbl_1_data_7190[10] = {
    0, 0, (ScreenCallback)SilentSaveHandler_Destroy, (ScreenCallback)SilentSaveHandler_Init, (ScreenCallback)SilentSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)SilentSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, 0,
};
ScreenCallback lbl_1_data_71B8[14] = {
    0, 0, (ScreenCallback)SuccessSaveHandler_Destroy, (ScreenCallback)SuccessSaveHandler_Init, (ScreenCallback)WriteSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)WriteSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, (ScreenCallback)FileSaveHandler_ShowNoSpace, (ScreenCallback)FileSaveHandler_ShowTooManyFiles,
    (ScreenCallback)WriteSaveHandler_OnNoSpaceAnswer, (ScreenCallback)WriteSaveHandler_OnCorruptedAnswer, 0,
};

extern "C" void FileSaveHandler_OnError(void *arg0, s32 arg1) {
    V663A8 *self = (V663A8 *)arg0;
    switch (arg1) {
    case -4:
        SaveWindow_ShowMessage(self->x4, 0xAA);
        break;
    case -8:
    case -5:
        SaveWindow_ShowMessage(self->x4, SaveMessage_PickCorrupted(self));
        break;
    case -6:
        SaveWindow_ShowMessage(self->x4, 0xAB);
        break;
    case -7:
        SaveWindow_ShowMessage(self->x4, 0xAC);
        break;
    case -3:
        SaveWindow_ShowMessage(self->x4, greeting66200());
        break;
    case -12:
    case -10:
        self->v24();
        break;
    case -13:
    case -11:
        self->v28();
        break;
    default:
        SaveHandler_OnError(self, arg1);
        break;
    }
}
#pragma dont_inline reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
extern "C" void FileSaveHandler_ShowNoSpace(void *arg0) {
    typedef struct { s32 v[2][4]; } T6;
    extern s32 lbl_1_rodata_3CA8[];
    T6 t = *(T6 *)((u8 *)lbl_1_rodata_3CA8);
    void *p = ((void *)((FileSaveHandler *)arg0)->unk14);
    int b = M2C_FIELD(p, u8 *, 0x10C);
    SaveWindow_ShowMessage(((FileSaveHandler *)arg0)->unk4, t.v[b][SaveBlock_GetKind(p)]);
}
#pragma scheduling reset
extern "C" void FileSaveHandler_ShowTooManyFiles(void *arg0) {
    SaveWindow_ShowMessage(((FileSaveHandler *)arg0)->unk4, 0x4D);
}

#pragma cplusplus reset

#pragma scheduling on
static inline s32 get_state_665F8(void) {
    extern const T3 lbl_1_rodata_3C90;
    extern const T3 lbl_1_rodata_3C9C;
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
void FileSaveHandler_OnNoSpaceAnswer(void *arg0) {
    s32 SaveWindow_GetOption(void *);
    switch (SaveWindow_GetOption(((FileSaveHandler *)arg0)->unk4)) {
    case 0:
        SaveWindow_ShowMessage(((FileSaveHandler *)arg0)->unk4, get_state_665F8());
        break;
    case 1:
        *((FileSaveHandler *)arg0)->unk8 = 5;
        break;
    }
}

void FileSaveHandler_OnCorruptedAnswer(void *arg0) {
    s32 SaveWindow_GetOption(void *);
    switch (SaveWindow_GetOption(((FileSaveHandler *)arg0)->unk4)) {
    case 0:
        SaveWindow_ShowMessage(((FileSaveHandler *)arg0)->unk4, get_state_665F8());
        break;
    case 1:
        *((FileSaveHandler *)arg0)->unk8 = 4;
        break;
    }
}
#pragma dont_inline reset
#pragma scheduling reset

typedef struct SummarySaveHandler {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
} SummarySaveHandler;
#pragma scheduling reset
#pragma scheduling on
void *SummarySaveHandler_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7250[];
    FileSaveHandler_Create(arg0);
    ((SummarySaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_7250);
    return arg0;
}
#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

extern void* FileSaveHandler_Destroy(void*, int);
extern void FileSaveHandler_OnError(void *, s32);
extern void SaveBlock_SetFileState(void *, s32);
void* SummarySaveHandler_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FileSaveHandler_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SummarySaveHandler_OnError(void *arg0, s32 arg1) {
    if (arg1 == -3) {
        SaveBlock_SetFileState(((SummarySaveHandler *)arg0)->unk14, 0);
        M2C_FIELD(((SummarySaveHandler *)arg0)->unk8, s32 *, 0) = 1;
    } else {
        FileSaveHandler_OnError(arg0, arg1);
    }
}

typedef struct QuietSaveHandler {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
} QuietSaveHandler;
#pragma scheduling on
void *QuietSaveHandler_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7288[];
    FileSaveHandler_Create(arg0);
    ((QuietSaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_7288);
    return arg0;
}
#pragma scheduling reset

#pragma push
#pragma scheduling 750
void* QuietSaveHandler_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        FileSaveHandler_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop
extern void FileSaveHandler_OnError(void *, s32);
void QuietSaveHandler_OnError(void *arg0, s32 arg1) {
    if ((u32)(arg1 + 3) <= 2) {
        SaveHandler_Fail(arg0, 0);
    } else {
        FileSaveHandler_OnError(arg0, arg1);
    }
}

typedef struct CheckSaveHandler {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ s32 *unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
} CheckSaveHandler;
#pragma scheduling on
#pragma dont_inline on
void *CheckSaveHandler_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_72C0[];
    QuietSaveHandler_Create(arg0);
    ((CheckSaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_72C0);
    return arg0;
}
#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on
void* CheckSaveHandler_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { QuietSaveHandler_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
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
#pragma scheduling on
extern "C" void CheckSaveHandler_OnMessageClosed(C66A14 *arg0, int arg1) {
    extern void SaveWindow_IsYes(void *);
    extern void FileSaveHandler_OnMessageClosed(void *, int);
    SaveWindow_IsYes(((CheckSaveHandler *)arg0)->unk4);
    if (arg1 == 0x4C) {
        arg0->v2C();
    } else {
        FileSaveHandler_OnMessageClosed(arg0, arg1);
    }
}

extern "C" void CheckSaveHandler_OnError(C66A14 *arg0, int arg1) {
    extern void QuietSaveHandler_OnError(void *, int);
    switch (arg1) {
    case -10:
    case -12:
        arg0->v24();
        break;
    case -11:
    case -13:
        arg0->v28();
        break;
    default:
        QuietSaveHandler_OnError(arg0, arg1);
        break;
    }
}

#pragma push
#pragma optimization_level 2
#pragma opt_propagation off
extern "C" void CheckSaveHandler_ShowNoSpace(void *arg0) {
    typedef struct { s32 v[4][2][8]; } T3D;
    extern const s32 lbl_1_rodata_3CD0[];
    T3D t = *(T3D *)((u8 *)lbl_1_rodata_3CD0);
    int row;
    int kind = ((C66AC4 *)((CheckSaveHandler *)arg0)->unk14)[0].v50();
    int column = kind;
    void *q = ((CheckSaveHandler *)arg0)->unk14;
    row = M2C_FIELD(q, u8 *, 0x10C);
    SaveWindow_ShowMessage(((CheckSaveHandler *)arg0)->unk4, t.v[SaveBlock_GetKind(q)][row][column]);
}
#pragma pop

extern "C" void CheckSaveHandler_OnNoSpaceAnswer(void *arg0) {
    s32 SaveWindow_GetOption(void *);
    switch (SaveWindow_GetOption(((CheckSaveHandler *)arg0)->unk4)) {
    case 0:
        *((CheckSaveHandler *)arg0)->unk8 = 1;
        break;
    case 1:
        *((CheckSaveHandler *)arg0)->unk8 = 5;
        break;
    }
}

#pragma scheduling reset
#pragma cplusplus reset

typedef struct WriteSaveHandler {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ s32 *unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
} WriteSaveHandler;
#pragma scheduling on
void *WriteSaveHandler_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_72F8[];
    FileSaveHandler_Create(arg0);
    ((WriteSaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_72F8);
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
#pragma dont_inline on
void *WriteSaveHandler_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        FileSaveHandler_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void WriteSaveHandler_OnMessageClosed(void *arg0, s32 arg1) {
    void SaveWindow_ShowMessage(void *, s32);
    void SaveHandler_Fail(void *, s32);
    s32 r = ((s32 (*)(void *))SaveWindow_IsYes)(((WriteSaveHandler *)arg0)->unk4);
    switch (arg1) {
    case 0x2F:
        SaveWindow_ShowMessage(((WriteSaveHandler *)arg0)->unk4, 0x3B);
        break;
    case 0x3B:
        if (r != 0) {
            SaveHandler_Fail(arg0, 1);
        } else {
            *((WriteSaveHandler *)arg0)->unk8 = 2;
        }
        break;
    default:
        FileSaveHandler_OnMessageClosed(arg0, arg1);
        break;
    }
}

void WriteSaveHandler_OnError(void *arg0, s32 arg1) {
    void SaveWindow_ShowMessage(void *, s32);
    void FileSaveHandler_OnError(void *, s32);
    if (arg1 == -3) {
        SaveWindow_ShowMessage(((WriteSaveHandler *)arg0)->unk4, 0x2F);
    } else {
        FileSaveHandler_OnError(arg0, arg1);
    }
}

void WriteSaveHandler_OnNoSpaceAnswer(void *arg0) {
    s32 SaveWindow_GetOption(void *);
    void SaveWindow_ShowMessage(void *, s32);
    switch (SaveWindow_GetOption(((WriteSaveHandler *)arg0)->unk4)) {
    case 0:
        SaveWindow_ShowMessage(((WriteSaveHandler *)arg0)->unk4, 0x3B);
        break;
    case 1:
        *((WriteSaveHandler *)arg0)->unk8 = 5;
        break;
    }
}

void WriteSaveHandler_OnCorruptedAnswer(void *arg0) {
    s32 SaveWindow_GetOption(void *);
    void SaveWindow_ShowMessage(void *, s32);
    switch (SaveWindow_GetOption(((WriteSaveHandler *)arg0)->unk4)) {
    case 0:
        SaveWindow_ShowMessage(((WriteSaveHandler *)arg0)->unk4, 0x3B);
        break;
    case 1:
        *((WriteSaveHandler *)arg0)->unk8 = 4;
        break;
    }
}

typedef struct RemoteSaveHandler {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
    /* 0014 */ s32 unk14;
} RemoteSaveHandler;
void *RemoteSaveHandler_Create(void *arg0) {
    extern void SaveHandler_Create(void *);
    extern ScreenCallback lbl_1_data_7330[];
    SaveHandler_Create(arg0);
    ((RemoteSaveHandler *)arg0)->unk10 = ((u8 *)lbl_1_data_7330);
    return arg0;
}

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
void* RemoteSaveHandler_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        SaveHandler_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void RemoteSaveHandler_Init(void *arg0) {
    extern void *RemoteSaveBlock_Get(void *);
    ((RemoteSaveHandler *)arg0)->unk14 = (s32)RemoteSaveBlock_Get(arg0);
}

void RemoteSaveHandler_OnMessageClosed(void *arg0, s32 arg1) {
    if (arg1 == 0xBC || arg1 == 0xB3) {
        SaveHandler_Fail(arg0, 0);
    } else {
        SaveHandler_OnMessageClosed(arg0, arg1);
    }
}

void RemoteSaveHandler_OnError(void *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case -100:
    case -2:
    case -102:
        SaveWindow_ShowMessage(((RemoteSaveHandler *)arg0)->unk4, 0xB3);
        break;
    case -101:
        SaveWindow_ShowMessage(((RemoteSaveHandler *)arg0)->unk4, 0xBC);
        break;
    default:
        SaveHandler_OnError(arg0, arg1);
        break;
    }
}

extern ScreenCallback lbl_1_data_77E0[];
void *SaveStep_Create(void *);
void *SaveAskStep_Create(void *);
typedef struct MainSaveAskStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ void *unk10;
} MainSaveAskStep;
void *MainSaveAskStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7358[];
    void *SaveAskStep_Create(void *);
    register void *result = arg0;
    SaveAskStep_Create(result);
    ((MainSaveAskStep *)result)->unkC = ((u8 *)lbl_1_data_7358);
    *(s32 *)((u8 *)&((MainSaveAskStep *)result)->unk10) = 0;
    return result;
}

#pragma scheduling reset

#pragma dont_inline reset
extern void* SaveAskStep_Destroy(void*, int);
#pragma scheduling off
#pragma dont_inline on
#pragma push
#pragma scheduling 750
void* MainSaveAskStep_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveAskStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop
extern void *MainSaveBlock_Get(void *);
extern s32 SaveWindow_IsYes(void *, s32);
extern void SaveWindow_ShowMessage(void *, s32);
extern void SaveAskStep_OnMessage(void *, s32);
extern void SaveHandler_OnError(void *, s32);
extern void SaveHandler_Fail(void *, s32);
extern void SaveHandler_OnMessageClosed(void *, s32);
extern void SaveStep_SetStatus(void *, int);
void MainSaveAskStep_TakeBlock(void *arg0) {
    *(s32 *)&((MainSaveAskStep *)arg0)->unk10 = (s32)MainSaveBlock_Get(arg0);
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void MainSaveAskStep_OnMessage(C68170 *arg0, s32 arg1) {
    s32 ret = SaveWindow_IsYes(M2C_FIELD(((MainSaveAskStep *)arg0)->unk8, void **, 4), arg1);
    switch (arg1) {
    case 0x76:
    case 0x77:
    case 0x31:
        if (ret != 0) {
            SaveStep_SetStatus(arg0, 1);
        } else {
            SaveWindow_ShowMessage(M2C_FIELD(((MainSaveAskStep *)arg0)->unk8, void **, 4), 0x3B);
        }
        break;
    case 0x3B:
        arg0->v34(arg1);
        break;
    default:
        SaveAskStep_OnMessage(arg0, arg1);
        break;
    }
}

#pragma push
#pragma dont_inline off
extern "C" void MainSaveAskStep_Ask(void *arg0) {
    extern void SaveWindow_ShowMessage(void *, s32);
    extern void SaveStep_SetStatus(void *, int);
    extern void SaveStep_Fail(void *, s32);
    extern void SaveAskStep_Ask(void *);
    if (SaveBlock_GetKind(((C6707C *)((MainSaveAskStep *)arg0)->unk10)) == 0) {
        C6707C *t = ((C6707C *)((MainSaveAskStep *)arg0)->unk10);
        if (t->i318 == 0xC) {
            if (t->v38() != 0) {
                SaveWindow_ShowMessage(M2C_FIELD(((MainSaveAskStep *)arg0)->unk8, void **, 4), 0x77);
            } else {
                SaveWindow_ShowMessage(M2C_FIELD(((MainSaveAskStep *)arg0)->unk8, void **, 4), 0x31);
            }
        } else if (IsState8Kind67(t)) {
            SaveStep_SetStatus(arg0, 1);
        } else if (t->v68() != 0) {
            if (((C6707C *)((MainSaveAskStep *)arg0)->unk10)->v38() != 0) {
                SaveWindow_ShowMessage(M2C_FIELD(((MainSaveAskStep *)arg0)->unk8, void **, 4), 0x76);
            } else {
                SaveStep_SetStatus(arg0, 1);
            }
        } else {
            SaveAskStep_Ask(arg0);
        }
    } else {
        SaveStep_Fail(arg0, 0);
    }
}
typedef struct PastReadStep {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} PastReadStep;
#pragma pop
#pragma cplusplus reset
void *PastReadStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_73A0[];
    void *SectionReadStep_Create(void *);
    register void *result = arg0;
    SectionReadStep_Create(result);
    ((PastReadStep *)result)->unkC = ((u8 *)lbl_1_data_73A0);
    ((PastReadStep *)result)->unk10 = 0;
    return result;
}

#pragma scheduling reset
extern void* SectionReadStep_Destroy(void*, int);
#pragma push
#pragma scheduling 750
void* PastReadStep_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SectionReadStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop
void PastReadStep_TakeBlock(void *arg0) {
    ((PastReadStep *)arg0)->unk10 = (s32)MainSaveBlock_Get(arg0);
}

void PastReadStep_OnGood(void *arg0) {
    extern void ReadStep_OnGood(void *);
    ReadStep_OnGood(arg0);
}

typedef struct SuccessReadStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} SuccessReadStep;
extern ScreenCallback lbl_1_data_73F8[];
extern ScreenCallback lbl_1_data_7450[];
#pragma scheduling on
void *SuccessReadStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_73F8[];
    void *SectionReadStep_Create(void *);
    register void *result = arg0;
    SectionReadStep_Create(result);
    ((SuccessReadStep *)result)->unkC = ((u8 *)lbl_1_data_73F8);
    ((SuccessReadStep *)result)->unk10 = 0;
    return result;
}
#pragma scheduling off

#pragma scheduling on
void *SuccessReadStep_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SectionReadStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
void SuccessReadStep_TakeBlock(void *arg0) {
    ((SuccessReadStep *)arg0)->unk10 = (s32)MainSaveBlock_Get(arg0);
}

#pragma cplusplus on
#pragma scheduling on
extern "C" void SuccessReadStep_OnGood(L693D0_Arg *arg0) {
    extern void fn_1_6434C(void *);
    extern void SectionReadStep_OnGood(L693D0_Arg *);
    C6735C *obj = *(C6735C **)(((SuccessReadStep *)arg0)->unk8 + 0xC);
    if (obj->v24() == 0) {
        fn_1_6434C(*(void **)((u8 *)&((SuccessReadStep *)arg0)->unk10));
    }
    SectionReadStep_OnGood(arg0);
}
typedef struct SuccessWriteStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ u8 pad14[0xC];
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
} SuccessWriteStep;
#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on
void *SuccessWriteStep_Create(void *arg0) {
    void *SectionWriteStep_Create(void *);
    register void *result = arg0;
    SectionWriteStep_Create(result);
    ((SuccessWriteStep *)result)->unkC = ((u8 *)lbl_1_data_7450);
    ((SuccessWriteStep *)result)->unk20 = 0;
    ((SuccessWriteStep *)result)->unk24 = 0;
    return result;
}
#pragma scheduling reset
#pragma scheduling reset
extern void* SectionWriteStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling on
void* SuccessWriteStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SectionWriteStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma scheduling reset

void SuccessWriteStep_TakeBlock(void *arg0) {
    ((SuccessWriteStep *)arg0)->unk20 = (s32)MainSaveBlock_Get(arg0);
}

void SuccessWriteStep_Start(void *arg0) {
    if (((SuccessWriteStep *)arg0)->unk24 != 0) {
        WriteStep_Start(arg0);
    } else {
        ((SuccessWriteStep *)arg0)->unk24 = 1;
    }
}

#pragma cplusplus on
#pragma scheduling on
extern "C" void SectionWriteStep_OnMessage(C69AC8 *arg0, int arg1);
extern "C" void SuccessWriteStep_OnMessage(C68170 *arg0, s32 arg1) {
    SaveWindow_IsYes(M2C_FIELD(((SuccessWriteStep *)arg0)->unk8, void **, 4), arg1);
    switch (arg1) {
    case 0x7D:
        break;
    case 0x84:
        SaveWindow_ShowMessage(M2C_FIELD(((SuccessWriteStep *)arg0)->unk8, void **, 4), 0x3B);
        break;
    case 0x5E:
        SaveStep_SetStatus(arg0, 1);
        break;
    case 0x3B:
        arg0->v34(arg1);
        break;
    case 0x2F:
        arg0->v48();
        break;
    default:
        SectionWriteStep_OnMessage((C69AC8 *)arg0, arg1);
        break;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

void WriteStep_OnDone(void *, int);
#pragma scheduling on
void SuccessWriteStep_OnDone(void *arg0, int arg1) {
    int r = 0;
    if (((SuccessWriteStep *)arg0)->unk10 == 1 && M2C_FIELD(((void *)((SuccessWriteStep *)arg0)->unk20), s32 *, 0x31C) == 6) {
        r = 1;
    }
    if (r) {
        SaveWindow_ShowMessage(M2C_FIELD(((SuccessWriteStep *)arg0)->unk8, void **, 4), 0x5E);
    } else {
        WriteStep_OnDone(arg0, arg1);
    }
}
#pragma scheduling reset
void SuccessWriteStep_OnBegin(void *arg0) {
    ((SuccessWriteStep *)arg0)->unk24 = 0;
    SectionWriteStep_OnBegin(arg0);
}

#pragma cplusplus on
#pragma scheduling on
extern "C" void SuccessWriteStep_ShowSaving(void *arg0) {
    C675BC *obj = *(C675BC **)((u8 *)&((SuccessWriteStep *)arg0)->unk20);
    if (obj->i31C == 6) {
        void *v = *obj->v4C()->v30(8);
        void *c = *(void **)(((u8 *)((SuccessWriteStep *)arg0)->unk8) + 4);
        SaveWindow_ShowProgress(c, 0x7D, v, 0);
    } else {
        SectionWriteStep_ShowSaving(arg0);
    }
}
#pragma scheduling reset
#pragma cplusplus reset

typedef struct BannerCheckStep {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} BannerCheckStep;
#pragma scheduling on
void *BannerCheckStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_74A0[];
    void *SaveStep_Create(void *);
    SaveStep_Create(arg0);
    ((BannerCheckStep *)arg0)->unkC = ((u8 *)lbl_1_data_74A0);
    ((BannerCheckStep *)arg0)->unk10 = 0;
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
void* BannerCheckStep_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void BannerCheckStep_TakeBlock(void *arg0) {
    ((BannerCheckStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

#pragma scheduling on
extern s32 SaveStep_CountTry(void *);
#pragma cplusplus on
extern "C" void BannerCheckStep_Start(W67708 *arg0) {
    C67708B *t = *arg0->p8;
    C67708A *o = arg0->p10;
    if (t->v20(FileSaveLayout_GetBannerPath(o->v4C())) != 0) {
        *(s32 *)arg0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma cplusplus reset

#pragma scheduling on
void BannerCheckStep_OnDone(void *arg0, s32 arg1) {
    u8 *p = *(u8 **)((u8 *)&((BannerCheckStep *)arg0)->unk10);
    p[0x10c] = 1;
    SaveStep_OnDone(arg0, arg1);
}
#pragma scheduling reset

#pragma scheduling on
void BannerCheckStep_OnError(void *arg0) {
    u8 *p = *(u8 **)((u8 *)&((BannerCheckStep *)arg0)->unk10);
    p[0x10c] = 0;
    SaveStep_SetStatus(arg0, 1);
}

typedef struct SpaceCheckStep {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
    /* 0018 */ s32 unk18;
} SpaceCheckStep;
void *SpaceCheckStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_74E8[];
    register void *result = arg0;
    SaveStep_Create(result);
    ((SpaceCheckStep *)result)->unkC = ((u8 *)lbl_1_data_74E8);
    ((SpaceCheckStep *)result)->unk10 = 0;
    ((SpaceCheckStep *)result)->unk14 = 0;
    ((SpaceCheckStep *)result)->unk18 = 0;
    return result;
}

void* SpaceCheckStep_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SpaceCheckStep_TakeBlock(void *arg0) {
    ((SpaceCheckStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

extern void *NandFile_SizeToBlocks(s32);
extern void *FileSaveLayout_GetInodeCount(void *);
extern s32 FileSaveLayout_GetBannerSize(void *);
extern s32 fn_1_650F8(void *);
extern u8 *Save_GetMainFileInfo(void);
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
extern "C" void SpaceCheckStep_Start(C67884 *arg0) {
    arg0->v44();
    if (arg0->p10->b10C == 0) {
        void *r = arg0->p10->v4C();
        arg0->i14 += (s32)NandFile_SizeToBlocks(FileSaveLayout_GetBannerSize(r));
        arg0->i18 += fn_1_650F8(r);
    }
    if ((*arg0->p8)->v3C(arg0->i14, arg0->i18) != 0) {
        arg0->unk0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SpaceCheckStep_CountNeeded(W6794C *arg0) {
    C6794C_R *r = arg0->p10->v4C();
    arg0->p14 = NandFile_SizeToBlocks(r->v20());
    arg0->p18 = FileSaveLayout_GetInodeCount(r);
}
#pragma cplusplus reset
extern ScreenCallback lbl_1_data_7530[];
    void *SpaceCheckStep_Create(void *);
typedef struct MissingSpaceStep {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ void *unkC;
    /* 0010 */ void *unk10;
} MissingSpaceStep;
void *MissingSpaceStep_Create(void *arg0) {
    register void *result = arg0;
    SpaceCheckStep_Create(result);
    ((MissingSpaceStep *)result)->unkC = ((u8 *)lbl_1_data_7530);
    return result;
}

#pragma scheduling reset

extern void* SpaceCheckStep_Destroy(void*, int);
#pragma scheduling 750
s32 MissingSpaceStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SpaceCheckStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma cplusplus on
extern "C" void MissingSpaceStep_CountNeeded(C67A4C *arg0) {
    void *r = arg0->p10->v4C();
    if (arg0->v48() != 0 && SaveStates_IsAnyGood((V65C08 **)((u8 *)arg0->p10 + 0x10), 0) == 0) {
        arg0->i14 += (s32)NandFile_SizeToBlocks(*(s32 *)(Save_GetMainFileInfo() + 0xC));
        arg0->i18 += (s32)FileSaveLayout_GetInodeCount(r);
    }
    if (arg0->v4C() != 0 && SaveStates_IsAnyGood((V65C08 **)((u8 *)arg0->p10 + 0x10), 1) == 0) {
        arg0->i14 += (s32)NandFile_SizeToBlocks(*(s32 *)(Save_GetSeasonFileInfo() + 0xC));
        arg0->i18 += (s32)FileSaveLayout_GetInodeCount(r);
    }
    if (arg0->v50() != 0 && SaveStates_IsAnyGood((V65C08 **)((u8 *)arg0->p10 + 0x10), 2) == 0) {
        arg0->i14 += (s32)NandFile_SizeToBlocks(*(s32 *)(Save_GetLifeFileInfo() + 0xC));
        arg0->i18 += (s32)FileSaveLayout_GetInodeCount(r);
    }
}
#pragma cplusplus reset

s32 MissingSpaceStep_CountsMain(void *__restrict arg0) {
    return SaveBlock_GetKind(((MissingSpaceStep *)arg0)->unk10) == 0;
}

s32 MissingSpaceStep_CountsSeason(void **__restrict arg0) {
    return SaveBlock_GetKind(arg0[4]) == 1;
}

s32 MissingSpaceStep_CountsLife(void *__restrict arg0) {
    return SaveBlock_GetKind(((MissingSpaceStep *)arg0)->unk10) == 2;
}

#pragma scheduling on
void *SaveResetStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7588[];
    void *SaveStep_Create(void *);
    void **p = (void **)arg0;
    SaveStep_Create(arg0);
    p[3] = ((u8 *)lbl_1_data_7588);
    p[4] = 0;
    return arg0;
}

#pragma scheduling 750
s32 SaveResetStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
typedef struct SaveResetStep {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ s32 unk10;
} SaveResetStep;
#pragma scheduling reset
void SaveResetStep_TakeBlock(void *arg0) {
    ((SaveResetStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void SaveResetStep_Start(C67D0C *arg0) {
    C67D0C_T *t = *arg0->p8;
    if (t->v38() != 0) {
        arg0->v44();
        arg0->unk0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma cplusplus reset
#pragma scheduling reset

void SaveResetStep_OnStarted(void) {}

void SaveResetStep_OnError(void *arg0) {
    SaveStep_SetStatus(arg0, 1);
}

typedef struct HeaderReadStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} HeaderReadStep;
#pragma scheduling on
void *HeaderReadStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_75D0[];
    void HeaderStep_Create(void *);
    register void *result = arg0;
    HeaderStep_Create(result);
    ((HeaderReadStep *)result)->unkC = ((u8 *)lbl_1_data_75D0);
    return result;
}
#pragma scheduling reset

extern void HeaderStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750
s32 HeaderReadStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        HeaderStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
void HeaderReadStep_ShowCorrupted(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((HeaderReadStep *)arg0)->unk8, void **, 4), SaveMessage_PickCorrupted(arg0));
}
#pragma scheduling reset

void HeaderReadStep_OnStarted(void) {}

typedef struct FileCheckStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} FileCheckStep;
#pragma dont_inline on
#pragma scheduling on
void *FileCheckStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7628[];
    register void *result = arg0;
    HeaderReadStep_Create(result);
    ((FileCheckStep *)result)->unkC = ((u8 *)lbl_1_data_7628);
    return result;
}
#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling 750
s32 FileCheckStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ((s32 (*)())HeaderReadStep_Destroy)((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset
void FileCheckStep_TakeBlock(void *arg0) {
    ((FileCheckStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

#pragma scheduling on
void FileCheckStep_OnMessage(void *arg0, s32 arg1) {
    SaveWindow_IsYes(M2C_FIELD(((FileCheckStep *)arg0)->unk8, void **, 4), arg1);
    if ((u32)(arg1 - 0x26) <= 6) {
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveStep_OnMessage(arg0, arg1);
    }
}

#pragma scheduling on
void FileCheckStep_OnError(void *arg0, s32 arg1) {
    extern void SaveStep_OnError(void *, void *);
    if (arg1 == -3) {
        SaveBlock_SetFileState(((void *)((FileCheckStep *)arg0)->unk10), 0);
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveStep_OnError(arg0, (void *)arg1);
    }
}

typedef struct WriteCheckStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} WriteCheckStep;
#pragma scheduling on
void *WriteCheckStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7680[];
    register void *result = arg0;
    HeaderReadStep_Create(result);
    ((WriteCheckStep *)result)->unkC = ((u8 *)lbl_1_data_7680);
    ((WriteCheckStep *)result)->unk10 = 0;
    return result;
}
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
void *WriteCheckStep_Destroy(void *arg0, int arg1) {
    if ((s32)arg0 != 0) {
        HeaderReadStep_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset

void WriteCheckStep_TakeBlock(void *arg0) {
    ((WriteCheckStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void WriteCheckStep_OnMessage(C68170 *arg0, s32 arg1) {
    s32 result = SaveWindow_IsYes(M2C_FIELD(((WriteCheckStep *)arg0)->unk8, void **, 4), arg1);
    switch (arg1) {
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        if (result != 0) {
            SaveStep_SetStatus(arg0, 3);
        } else {
            SaveWindow_ShowMessage(M2C_FIELD(((WriteCheckStep *)arg0)->unk8, void **, 4), 0x3B);
        }
        break;
    case 0xD: {
        arg0->v5C();
        break;
    }
    case 0x3B: {
        arg0->v34(arg1);
        break;
    }
    default:
        SaveStep_OnMessage(arg0, arg1);
        break;
    }
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus on
extern "C" void WriteCheckStep_OnError(C68170 *self, s32 arg1) {
    extern void SaveStep_OnError(void *, void *);
    if (arg1 == -3) {
        self->v58();
    } else {
        SaveStep_OnError(self, (void *)arg1);
    }
}

static inline void SetState6818C(void *ctx, s32 state) {
    SaveWindow_ShowMessage(M2C_FIELD(ctx, void **, 4), state);
}

#pragma dont_inline off
#pragma scheduling on
extern "C" void WriteCheckStep_AskCreate(void *arg0) {
    extern T3 lbl_1_rodata_3DD0;
    extern T3 lbl_1_rodata_3DDC;
    T3 a = lbl_1_rodata_3DD0;
    T3 b = lbl_1_rodata_3DDC;
    void *p = M2C_FIELD(((WriteCheckStep *)arg0)->unk8, void **, 0xC);
    switch (SaveBlock_GetKind(p)) {
    case 0:
        SetState6818C(((WriteCheckStep *)arg0)->unk8, 0xD);
        break;
    case 1:
        SetState6818C(((WriteCheckStep *)arg0)->unk8, a.v[SaveBlock_GetFile(p)]);
        break;
    case 2:
        SetState6818C(((WriteCheckStep *)arg0)->unk8, b.v[SaveBlock_GetFile(p)]);
        break;
    default:
        SaveStep_Fail(arg0, 0);
        break;
    }
}
#pragma scheduling reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma scheduling on
void WriteCheckStep_OnCreateAnswer(void *arg0) {
    if (((s32 (*)(void *))SaveWindow_IsYes)(M2C_FIELD(((WriteCheckStep *)arg0)->unk8, void **, 4)) != 0) {
        SaveStep_SetStatus(arg0, 3);
    } else {
        SaveWindow_ShowMessage(M2C_FIELD(((WriteCheckStep *)arg0)->unk8, void **, 4), 0x3B);
    }
}
#pragma scheduling reset

#pragma scheduling on
void *QuietHeaderStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_76E0[];
    void **p = (void **)arg0;
    HeaderReadStep_Create(arg0);
    p[3] = ((u8 *)lbl_1_data_76E0);
    p[4] = 0;
    return arg0;
}
#pragma scheduling reset

#pragma scheduling 750
s32 QuietHeaderStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ((s32 (*)())HeaderReadStep_Destroy)((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
typedef struct QuietHeaderStep {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ s32 unk10;
} QuietHeaderStep;
#pragma scheduling reset
void QuietHeaderStep_TakeBlock(void *arg0) {
    ((QuietHeaderStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

#pragma scheduling on
void QuietHeaderStep_OnError(L693D0_Arg *arg0) {
    SaveBlock_SetFileState(arg0->ctx->unkC, 0);
    SaveStep_SetStatus(arg0, 1);
}
void QuietHeaderStep_OnHeaderBad(L693D0_Arg *arg0) {
    extern void FileSaveBlock_Clear(void *);
    FileSaveBlock_Clear(((void *)((QuietHeaderStep *)arg0)->unk10));
    SaveBlock_SetFileState(arg0->ctx->unkC, 1);
    SaveStep_SetStatus(arg0, 1);
}
#pragma scheduling reset
void QuietHeaderStep_OnStarted(void) {
}

typedef struct SuccessHeaderStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ void *unk14;
} SuccessHeaderStep;
#pragma scheduling on
void *SuccessHeaderStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7738[];
    WriteCheckStep_Create(arg0);
    ((SuccessHeaderStep *)arg0)->unkC = ((u8 *)lbl_1_data_7738);
    *(s32 *)((u8 *)&((SuccessHeaderStep *)arg0)->unk14) = 0;
    return arg0;
}
#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset
extern void *WriteCheckStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750
s32 SuccessHeaderStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        WriteCheckStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
void SuccessHeaderStep_TakeBlock(void *arg0) {
    *(s32 *)&((SuccessHeaderStep *)arg0)->unk14 = (s32)MainSaveBlock_Get(arg0);
    WriteCheckStep_TakeBlock(arg0);
}

void SuccessHeaderStep_OnMessage(void *arg0, int arg1) {
    ((s32 (*)(void *))SaveWindow_IsYes)(M2C_FIELD(((SuccessHeaderStep *)arg0)->unk8, void **, 4));
    if (arg1 == 0x84) {
        SaveWindow_ShowMessage(M2C_FIELD(((SuccessHeaderStep *)arg0)->unk8, void **, 4), 0x3B);
    } else {
        WriteCheckStep_OnMessage(arg0, arg1);
    }
}

#pragma optimization_level 2
void SuccessHeaderStep_OnError(void *arg0, int arg1) {
    if (fn_1_64350(((SuccessHeaderStep *)arg0)->unk14) != 0 || arg1 == -2) {
        WriteCheckStep_OnError(arg0, arg1);
    } else if (M2C_FIELD(((SuccessHeaderStep *)arg0)->unk14, s32 *, 0x31C) >= 6 && M2C_FIELD(((SuccessHeaderStep *)arg0)->unk14, s32 *, 0x31C) <= 7) {
        SaveWindow_ShowMessage(M2C_FIELD(((SuccessHeaderStep *)arg0)->unk8, void **, 4), 0x84);
    } else {
        SaveWindow_ShowMessage(M2C_FIELD(((SuccessHeaderStep *)arg0)->unk8, void **, 4), 0x2F);
    }
}
#pragma optimization_level reset

typedef struct CheckMessageStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} CheckMessageStep;
void *CheckMessageStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7798[];
    void *MessageStep_Create(void *);
    register void *result = arg0;
    MessageStep_Create(result);
    ((CheckMessageStep *)result)->unkC = ((u8 *)lbl_1_data_7798);
    return result;
}
#pragma scheduling reset

#pragma scheduling reset
extern void* MessageStep_Destroy(void*, int);
void* CheckMessageStep_Destroy(void* arg0, int arg1) {
    if (arg0 == 0) goto done;
    MessageStep_Destroy(arg0, 0);
    if (arg1 <= 0) goto done;
    Memory_Delete(arg0);
done:
    return arg0;
}

#pragma scheduling on
void CheckMessageStep_ShowMessage(void *arg0, int arg1) {
    extern s32 SaveWindow_IsClosed(void *);
    if (arg1 != 0x3C || SaveWindow_IsClosed(M2C_FIELD(((CheckMessageStep *)arg0)->unk8, void **, 4)) != 0) {
        SaveWindow_ShowMessage(M2C_FIELD(((CheckMessageStep *)arg0)->unk8, void **, 4), 0x3C);
    } else {
        SaveStep_SetStatus(arg0, 1);
    }
}
#pragma scheduling reset

typedef struct SaveAskStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} SaveAskStep;
#pragma scheduling on
void *SaveAskStep_Create(void *arg0) {
    register void *result = arg0;
    SaveStep_Create(result);
    ((SaveAskStep *)result)->unkC = ((u8 *)lbl_1_data_77E0);
    return result;
}
#pragma scheduling 750
void* SaveAskStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SaveStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma scheduling reset
void SaveAskStep_OnMessage(void *arg0, s32 arg1) {
    s32 result = SaveWindow_IsYes(M2C_FIELD(((SaveAskStep *)arg0)->unk8, void **, 4), arg1);
    switch (arg1) {
    case 0x78:
    case 0x79:
    case 0x30:
    case 0x76:
        if (result != 0) {
            SaveStep_SetStatus(arg0, 1);
        } else {
            SaveWindow_ShowMessage(M2C_FIELD(((SaveAskStep *)arg0)->unk8, void **, 4), 0x3B);
        }
        break;
    case 0x3B:
        if (result != 0) {
            SaveStep_Fail(arg0, 1);
        } else {
            SaveStep_SetStatus(arg0, 2);
        }
        break;
    default:
        SaveStep_OnMessage(arg0, arg1);
        break;
    }
}
#pragma scheduling reset

#pragma cplusplus on
extern "C" void SaveAskStep_Start(Unk6886C *self) { self->v44(); }

#pragma scheduling on
#pragma cplusplus on
extern "C" void SaveAskStep_Ask(void *arg0) {
    C6887C *t = M2C_FIELD(((SaveAskStep *)arg0)->unk8, C6887C **, 0xC);
    switch (SaveBlock_GetKind(t)) {
    case 0:
        if (t->v38() != 0) {
            SaveWindow_ShowMessage(M2C_FIELD(((SaveAskStep *)arg0)->unk8, void **, 4), 0x76);
        } else {
            SaveWindow_ShowMessage(M2C_FIELD(((SaveAskStep *)arg0)->unk8, void **, 4), 0x30);
        }
        break;
    case 1:
        if (t->v38() != 0) {
            SaveWindow_ShowMessage(M2C_FIELD(((SaveAskStep *)arg0)->unk8, void **, 4), 0x78);
        } else {
            SaveStep_SetStatus(arg0, 1);
        }
        break;
    case 2:
        if (t->v38() != 0) {
            SaveWindow_ShowMessage(M2C_FIELD(((SaveAskStep *)arg0)->unk8, void **, 4), 0x79);
        } else {
            SaveStep_SetStatus(arg0, 1);
        }
        break;
    default:
        SaveStep_Fail(arg0, 0);
        break;
    }
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset

typedef struct BannerWriteStep {
    /* 0000 */ s32 unk0;
    /* 0004 */ u8 pad4[0x4];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 pad10[0x10];
    /* 0020 */ u8 obj20[0xA0];
    /* 00C0 */ u8 objC0[0xF000];
    /* F0C0 */ void *unkF0C0;
} BannerWriteStep;
#pragma scheduling on
void *BannerWriteStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7828[];
    register void *result = arg0;
    SaveStep_Create(result);
    ((BannerWriteStep *)result)->unkC = ((u8 *)lbl_1_data_7828);
    return result;
}
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling 750
s32 BannerWriteStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset
void BannerWriteStep_TakeBlock(void *arg0) {
    *(s32 *)&((BannerWriteStep *)arg0)->unkF0C0 = (s32)FileSaveBlock_Get(arg0);
}
#pragma opt_strength_reduction off
#pragma dont_inline off
#pragma cplusplus on
extern "C" s32 TPLGet(...);
extern "C" s32 TPLBind(...);
extern "C" void *memcpy(void *, const void *, u32);
extern "C" void *FileSaveLayout_GetGameTitle(void);
extern "C" s32 NANDInitBanner(...);
extern "C" void *FileSaveLayout_GetGameComment(void);
#pragma scheduling on
#pragma use_lmw_stmw on
extern "C" u8 gMem2Heap[32];
extern "C" s32 SaveStep_CountTry(void *);
struct A68A70 { char pad[0x60c0]; char a[8][0x1200]; };
static inline void *Load68A70(s32 sizeId, s32 dataId) {
    void *buf;
    u32 size;
    size = *(u32 *)FileData_GetAddress(FILE_mem_card, sizeId);
    buf = ((void *(*)(void *, u32, s32))Heap_Alloc)(gMem2Heap, size, 0x20);
    memcpy(buf, FileData_GetAddress(FILE_mem_card, dataId), size);
    ((void (*)(void *))TPLBind)(buf);
    return buf;
}
extern "C" void BannerWriteStep_Start(void *arg0) {
    struct BObj { char pad0[0x38]; };
    struct Obj : BObj {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0;
        virtual void v48() = 0; virtual void *v4C() = 0;
    };
    struct BT { char pad[4]; };
    struct T : BT {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual s32 v34(void *, void *, s32, s32) = 0;
    };
    u8 *self = (u8 *)arg0;
    void *buf;
    u32 i;
    void *buf2;
    u32 n;
    u32 **entry;
    T *t;
    void *obj;
    obj = (((Obj *)((BannerWriteStep *)arg0)->unkF0C0))->v4C();
    ((void (*)(void *, s32, s32, s32))NANDInitBanner)(((BannerWriteStep *)self)->obj20, 1, ((s32 (*)(void *))FileSaveLayout_GetGameTitle)(obj), ((s32 (*)(void *))FileSaveLayout_GetGameComment)(obj));
    buf = Load68A70(0x40001280, 0x40001284);
    entry = (u32 **)((void *(*)(void *, s32))TPLGet)(buf, 0);
    memcpy(((BannerWriteStep *)self)->objC0, (void *)(*entry)[2], 0x6000);
    buf2 = Load68A70(0x40000020, 0x40000024);
    n = ((u32 (*)(void *))fn_1_650F8)((((Obj *)((BannerWriteStep *)self)->unkF0C0))->v4C());
    for (i = 0; i < n; i++) {
        u32 **e = (u32 **)((void *(*)(void *, u32))TPLGet)(buf2, i);
        memcpy(((A68A70 *)self)->a[i], (void *)(*e)[2], 0x1200);
    }
    t = *((T **)((BannerWriteStep *)self)->unk8);
    if (t->v34(((void *(*)(void *))FileSaveLayout_GetBannerPath)(obj), (u8 *)&((BannerWriteStep *)self)->unk0 + OFFSET_OF(BannerWriteStep, obj20), ((s32 (*)(void *))FileSaveLayout_GetBannerSize)(obj), 0x34) != 0) {
        *(s32 *)self = 1;
    } else {
        SaveStep_CountTry(self);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma dont_inline reset
#pragma opt_strength_reduction reset

extern void BannerWriteStep_OnDone(F68C50Obj *, s32);
#pragma scheduling on
void BannerWriteStep_OnDone(F68C50Obj *arg0, s32 arg1) {
    arg0->mgr->flag = 1;
    SaveStep_OnDone(arg0, arg1);
}
#pragma scheduling reset
extern void BannerWriteStep_OnDone(F68C50Obj *, s32);

#pragma scheduling on
void BannerWriteStep_OnError(void *arg0) {
    M2C_FIELD(((u8 *)((BannerWriteStep *)arg0)->unkF0C0), u8 *, 0x10C) = 0;
    SaveStep_CountTry(arg0);
    ((BannerWriteStep *)arg0)->unk0 = 0;
}
#pragma scheduling reset

typedef struct FileCreateStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
} FileCreateStep;
#pragma scheduling on
void *FileCreateStep_Create(void *arg0) {
    SaveStep_Create(arg0);
    ((FileCreateStep *)arg0)->unkC = ((u8 *)lbl_1_data_7870);
    ((FileCreateStep *)arg0)->unk10 = 0;
    ((FileCreateStep *)arg0)->unk14 = 0;
    return arg0;
}
#pragma scheduling reset
#pragma scheduling on
void *FileCreateStep_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *p = *(void **)((u8 *)&((FileCreateStep *)arg0)->unk14);
        ((FileCreateStep *)arg0)->unkC = ((u8 *)lbl_1_data_7870);
        if (p != 0) {
            Memory_Free(p);
            ((FileCreateStep *)arg0)->unk14 = 0;
        }
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset

void FileCreateStep_TakeBlock(void *arg0) {
    ((FileCreateStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void *SaveBlock_BuildPath(void *);
extern "C" s32 SaveStep_CountTry(void *);
extern "C" void *memset(void *, int, u32);
extern "C" void FileCreateStep_Start(void *arg0) {
    struct BRet { char pad[0x104]; };
    struct Ret : BRet {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual s32 *v34() = 0;
    };
    struct BObj { char pad0[0x34]; u8 b34; char pad35[3]; };
    struct Obj : BObj {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0;
        virtual void v48() = 0; virtual Ret *v4C() = 0;
    };
    struct BT { char pad[4]; };
    struct T : BT {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual s32 v34(void *, void *, s32, s32) = 0;
    };
    struct BSelf { s32 unk0; char pad4[4]; T **p8; };
    struct Self : BSelf {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0;
        Obj *p10;
        void *p14;
    };
    T *t;
    s32 size;
    Self *self = (Self *)arg0;
    void *buf;
    size = *self->p10->v4C()->v34();
    buf = Heap_Alloc(gMem2Heap, size, 0x40);
    self->p14 = buf;
    if (buf == 0) {
        SaveStep_CountTry(self);
        return;
    }
    memset(buf, 0, size);
    self->p10->b34 = 0;
    t = *self->p8;
    if (t->v34(SaveBlock_BuildPath(self->p10), self->p14, size, 0x30) != 0) {
        self->v44();
        self->unk0 = 1;
    } else {
        SaveStep_CountTry(self);
    }
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on
struct B68EB0 { int a, b, c; };
struct C68EB0 : B68EB0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(s32);
};
extern "C" void FileCreateStep_OnMessage(C68EB0 *arg0, s32 arg1) {
    switch (arg1) {
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
        break;
    case 0x2F:
        arg0->v48(arg1);
        break;
    default:
        SaveStep_OnMessage(arg0, arg1);
        break;
    }
}
#pragma cplusplus reset

void FileCreateStep_OnError(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((FileCreateStep *)arg0)->unk8, void **, 4), 0x2F);
}

void FileCreateStep_OnDone(void *arg0, s32 arg1) {
    SaveBlock_SetFileState(M2C_FIELD(((FileCreateStep *)arg0)->unk8, void **, 0xC), 2);
    SaveStep_OnDone(arg0, arg1);
}

void FileCreateStep_OnEnd(void *arg0) {
    SaveWindow_FinishProgress(M2C_FIELD(((FileCreateStep *)arg0)->unk8, void **, 4));
}

#pragma scheduling on
#pragma cplusplus on
extern "C" void FileCreateStep_ShowSaving(void *arg0) {
    extern T3 lbl_1_rodata_3DE8;
    extern T3 lbl_1_rodata_3DF4;
    extern void SaveWindow_ShowProgress(void *, int, void *, int);
    struct BRet { char pad[0x104]; };
    struct Ret : BRet {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void *v34() = 0;
    };
    T3 a = lbl_1_rodata_3DE8;
    T3 b = lbl_1_rodata_3DF4;
    void *p;
    void *value;
    s32 id;
    value = M2C_FIELD(((Ret *)((C67708A *)((FileCreateStep *)arg0)->unk10)->v4C())->v34(), void **, 0x14);
    p = M2C_FIELD(((FileCreateStep *)arg0)->unk8, void **, 0xC);
    switch (SaveBlock_GetKind(p)) {
    case 0:
        id = 0x15;
        break;
    case 1:
        id = a.v[SaveBlock_GetFile(p)];
        break;
    case 2:
        id = b.v[SaveBlock_GetFile(p)];
        break;
    default:
        SaveStep_Fail(arg0, 0);
        return;
    }
    SaveWindow_ShowProgress(M2C_FIELD(((FileCreateStep *)arg0)->unk8, void **, 4), id, value, 1);
}
#pragma cplusplus reset
#pragma scheduling reset

void FileCreateStep_OnFailed(void *arg0) {
    s32 v = **(s32 **)(((u8 *)((FileCreateStep *)arg0)->unk8));
    if (v == -3) {
        SaveStep_OnMessage(arg0, 0x2F);
    } else {
        SaveStep_OnError(arg0, (void *)v);
    }
}

typedef struct FileDeleteStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} FileDeleteStep;
#pragma scheduling on
void *FileDeleteStep_Create(void *arg0) {
    register void *result = arg0;
    SaveStep_Create(result);
    ((FileDeleteStep *)result)->unkC = ((u8 *)lbl_1_data_78C0);
    return result;
}
#pragma scheduling reset
Unk8003E330* FileDeleteStep_Destroy(register Unk8003E330* arg0, s32 arg1) {
    if ((s32)arg0 != 0) {
        SaveStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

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
extern "C" void FileDeleteStep_Start(W6911C *arg0) {
    C6911CB *t = arg0->p8->p0;
    if (t->v2C(SaveBlock_BuildPath(arg0->p8->pC)) != 0) {
        SaveWindow_ShowMessage(arg0->p8->p4, 0x91);
        arg0->f0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma cplusplus reset

void FileDeleteStep_OnMessage(void *arg0, int arg1) {
    if (arg1 != 0x91) {
        SaveStep_OnMessage(arg0, arg1);
        return;
    }
}

void FileDeleteStep_OnDone(void *arg0, s32 arg1) {
    SaveBlock_SetFileState(M2C_FIELD(((FileDeleteStep *)arg0)->unk8, void **, 0xC), 0);
    SaveStep_OnDone(arg0, arg1);
}

void FileDeleteStep_OnError(void *arg0, s32 arg1) {
    if ((u32)(arg1 + 8) <= 3 || (u32)(arg1 + 13) <= 3 || arg1 == -1) {
        SaveStep_Fail(arg0, 0);
    } else {
        SaveStep_OnError(arg0, (void *)arg1);
    }
}

typedef struct SectionReadStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} SectionReadStep;
#pragma scheduling on
void *SectionReadStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7908[];
    void *ReadStep_Create(void *);
    register void *result = arg0;
    ReadStep_Create(result);
    ((SectionReadStep *)result)->unkC = ((u8 *)lbl_1_data_7908);
    return result;
}
#pragma scheduling reset
extern void* ReadStep_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750
void* SectionReadStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { ReadStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on
extern "C" void SectionReadStep_OnMessage(C692C0Obj *arg0, s32 arg1) {
    SaveWindow_IsYes(arg0->p8->p4, arg1);
    switch (arg1) {
    case 0x1C:
        break;
    case 0x25:
        arg0->vf54();
        break;
    case 0:
        SaveStep_Fail(arg0, 0);
        break;
    default:
        SaveStep_OnMessage(arg0, arg1);
        break;
    }
}
#pragma scheduling reset
#pragma cplusplus reset
extern void SectionReadStep_OnError(void *, s32);
#pragma scheduling on
void SectionReadStep_OnError(void *arg0, s32 arg1) {
    extern void SaveStep_OnError(void *, void *);
    if (arg1 == -2) {
        SaveWindow_ShowMessage(M2C_FIELD(((SectionReadStep *)arg0)->unk8, void **, 4), 0x25);
    } else {
        SaveStep_OnError(arg0, (void *)arg1);
    }
}
#pragma scheduling reset
extern void SectionReadStep_OnError(void *, s32);

#pragma cplusplus on
#pragma scheduling on
extern "C" void SectionReadStep_OnGood(L693D0_Arg *arg0) {
    extern void ReadStep_OnGood(void *);
    C6735C *obj = *(C6735C **)(((u8 *)((SectionReadStep *)arg0)->unk8) + 0xC);
    if (obj->v24() != 0) {
        SaveWindow_ShowMessage(M2C_FIELD(((SectionReadStep *)arg0)->unk8, void **, 4), 0);
    } else {
        ReadStep_OnGood(arg0);
    }
}
#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling 750
#pragma cplusplus on
extern "C" void SectionReadStep_ShowLoading(void *arg0) {
    s32 a;
    S6D2D0 *o = *(S6D2D0 **)(((u8 *)((SectionReadStep *)arg0)->unk8) + 0xC);
    a = o->v1C();
    T6D2D0 *p = o->v18();
    s32 *v = p->v30(a)[1];
    void *c = *(void **)(((u8 *)((SectionReadStep *)arg0)->unk8) + 4);
    SaveWindow_ShowProgress(c, 0x1C, v, 0);
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on
void SectionReadStep_ShowCorrupted(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((SectionReadStep *)arg0)->unk8, void **, 4), SaveMessage_PickCorrupted(arg0));
}
#pragma scheduling reset

void SectionReadStep_OnFailed(void *arg0) {
    extern void SaveStep_OnError(void *, void *);
    void **p = ((void **)((SectionReadStep *)arg0)->unk8)[0];
    SaveStep_OnError(arg0, p[0]);
}

typedef struct SummaryReadStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} SummaryReadStep;
#pragma scheduling on
void *SummaryReadStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7960[];
    void *ReadStep_Create(void *);
    register void *result = arg0;
    ReadStep_Create(result);
    ((SummaryReadStep *)result)->unkC = ((u8 *)lbl_1_data_7960);
    ((SummaryReadStep *)result)->unk10 = 0;
    return result;
}

s32 SummaryReadStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ReadStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SummaryReadStep_TakeBlock(void *arg0) {
    ((SummaryReadStep *)arg0)->unk10 = (s32)FileSaveBlock_Get(arg0);
}

void SummaryReadStep_OnMessage(void *arg0, s32 arg1) {
    extern void SaveStep_OnMessage(void *, s32);
    if ((u32)(arg1 - 0x26) <= 6) {
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveStep_OnMessage(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" void SummaryReadStep_OnGood(L693D0_Arg *arg0) {
    extern void SaveBlock_SetFileState(void *, s32);
    extern void ReadStep_OnGood(void *);
    C6735C *obj = *(C6735C **)(((SummaryReadStep *)arg0)->unk8 + 0xC);
    if (obj->v24() != 0) {
        SaveBlock_SetFileState(*(void **)(((SummaryReadStep *)arg0)->unk8 + 0xC), 0);
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveBlock_SetFileState(*(void **)(((SummaryReadStep *)arg0)->unk8 + 0xC), 2);
        ReadStep_OnGood(arg0);
    }
}
#pragma cplusplus reset
void SummaryReadStep_OnBad(void *arg0) {
    extern void SaveBlock_SetFileState(void *, s32);
    SaveBlock_SetFileState(M2C_FIELD(((void *)((SummaryReadStep *)arg0)->unk8), void **, 0xC), 1);
    SaveWindow_ShowMessage(M2C_FIELD(((void *)((SummaryReadStep *)arg0)->unk8), void **, 4), ((s32 (*)(void))SaveMessage_PickCorrupted)());
}

void SummaryReadStep_ShowCorrupted(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((void *)((SummaryReadStep *)arg0)->unk8), void **, 4), SaveMessage_PickCorrupted(arg0));
}

void SummaryReadStep_OnStarted(void) {
}

extern ScreenCallback lbl_1_data_79B8[];
void *SectionReadStep_Create(void *);
typedef struct QuietReadStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
} QuietReadStep;
void *QuietReadStep_Create(void *arg0) {
    register void *result = arg0;
    SectionReadStep_Create(result);
    ((QuietReadStep *)result)->unkC = ((u8 *)lbl_1_data_79B8);
    return result;
}

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling on
void* QuietReadStep_Destroy(void* arg0, int arg1) {
    if ((s32)arg0 != 0) {
        SectionReadStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on
extern "C" void QuietReadStep_OnGood(L693D0_Arg *arg0) {
    C6735C *obj = *(C6735C **)(((QuietReadStep *)arg0)->unk8 + 0xC);
    if (obj->v24() != 0) {
        SaveStep_Fail(arg0, 0);
    } else {
        SectionReadStep_OnGood(arg0);
    }
}
#pragma scheduling reset
#pragma cplusplus reset

void QuietReadStep_OnFailed(void *arg0) {
    SectionReadStep_OnFailed(arg0);
}

typedef struct SectionWriteStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} SectionWriteStep;
#pragma scheduling on
void *SectionWriteStep_Create(void *arg0) {
    register void *result = arg0;
    WriteStep_Create(result);
    ((SectionWriteStep *)result)->unkC = ((u8 *)lbl_1_data_7A10);
    return result;
}
#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset
extern void* WriteStep_Destroy(void*, int);
#pragma scheduling on
void* SectionWriteStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { WriteStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" void SectionWriteStep_OnMessage(C69AC8 *arg0, int arg1) {
    void SaveWindow_IsYes(void *);
    void SaveStep_OnMessage(void *, int);
    SaveWindow_IsYes(*(void **)((char *)arg0->p8 + 4));
    if (arg1 == 0x20) {
    } else if (arg1 == 0x2f) {
        arg0->v48();
    } else {
        SaveStep_OnMessage(arg0, arg1);
    }
}
#pragma cplusplus reset

void SectionWriteStep_OnError(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((SectionWriteStep *)arg0)->unk8, void **, 4), 0x2F);
}

#pragma cplusplus on
extern "C" void SectionWriteStep_ShowSaving(void *arg0) {
    s32 a;
    S6D2D0 *o = *(S6D2D0 **)(((u8 *)((SectionWriteStep *)arg0)->unk8) + 0xC);
    a = o->v1C();
    T6D2D0 *p = o->v18();
    s32 *v = *p->v30(a);
    void *c = *(void **)(((u8 *)((SectionWriteStep *)arg0)->unk8) + 4);
    SaveWindow_ShowProgress(c, 0x20, v, 0);
}
#pragma cplusplus reset

extern void WriteStep_OnBegin(void *, void *);
void SectionWriteStep_OnBegin(void *arg0) {
    void *p = M2C_FIELD(((SectionWriteStep *)arg0)->unk8, void **, 0xC);
    M2C_FIELD(p, u8 *, 0x34) = 0;
    WriteStep_OnBegin(arg0, p);
}

void SectionWriteStep_OnFailed(void *arg0) {
    extern void SaveStep_OnError(void *, void *);
    void **p = ((void **)((SectionWriteStep *)arg0)->unk8)[0];
    SaveStep_OnError(arg0, p[0]);
}

extern ScreenCallback lbl_1_data_7A60[];
void *SaveStep_Create(void *);
typedef struct HeaderWriteStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} HeaderWriteStep;
void *HeaderWriteStep_Create(void *arg0) {
    register void *result = arg0;
    SaveStep_Create(result);
    ((HeaderWriteStep *)result)->unkC = ((u8 *)lbl_1_data_7A60);
    return result;
}

s32 HeaderWriteStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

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
extern "C" void HeaderWriteStep_Start(L69A04_Obj *arg0) {
    int c;
    int b;
    void *a;
    L69A04_Dev *dev;
    L69A04_Ctl *ctl;
    dev = arg0->unk8->unkC;
    dev->vf34();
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
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HeaderWriteStep_OnMessage(C69AC8 *arg0, int arg1) {
    void SaveWindow_IsYes(void *);
    void SaveStep_OnMessage(void *, int);
    SaveWindow_IsYes(*(void **)((char *)arg0->p8 + 4));
    if (arg1 == 0x2f) {
        arg0->v44();
    } else {
        SaveStep_OnMessage(arg0, arg1);
    }
}
#pragma cplusplus reset

void HeaderWriteStep_OnError(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((HeaderWriteStep *)arg0)->unk8, void **, 4), 0x2F);
}

void HeaderWriteStep_OnFailed(void *arg0) {
    extern void SaveStep_OnError(void *, void *);
    void **p = ((void **)((HeaderWriteStep *)arg0)->unk8)[0];
    SaveStep_OnError(arg0, p[0]);
}

typedef struct WindowCloseJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
    /* 0014 */ s32 unk14;
} WindowCloseJob;
void *WindowCloseJob_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7AA8[];
    void SaveStepsJob_Create(void *);
    register void *result = arg0;
    SaveStepsJob_Create(result);
    ((WindowCloseJob *)result)->unk10 = ((u8 *)lbl_1_data_7AA8);
    ((WindowCloseJob *)result)->unk14 = 0;
    return result;
}

extern void *SaveStepsJob_Destroy(void *, s32);
#pragma scheduling off
#pragma scheduling 750
s32 WindowCloseJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStepsJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
extern "C" int WindowCloseJob_BuildSteps(C69BF0 *arg0) {
    void SaveStepsJob_FailNoMemory(void *);
    void *a = Memory_NewInHeap(0x20, 1);
    if (a != 0) {
        a = WindowCloseStep_Create(a);
    }
    arg0->p14 = a;
    if (a != 0) {
        arg0->v18(a);
    } else {
        SaveStepsJob_FailNoMemory(arg0);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

#pragma scheduling off
#pragma scheduling 750
int WindowCloseJob_CreateHandler(void *arg0) {
    void *SilentSaveHandler_Create(void *);
    if (((WindowCloseJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x14, 1);
        if (p != 0) {
            p = SilentSaveHandler_Create(p);
        }
        ((WindowCloseJob *)arg0)->unk4 = p;
    }
    return ((WindowCloseJob *)arg0)->unk4 != 0;
}
#pragma scheduling reset
#pragma scheduling reset
void WindowCloseJob_ClearSteps(int *arg0) {
    arg0[5] = 0;
}

typedef struct MenuReadJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x10];
    /* 0024 */ void *unk24;
} MenuReadJob;
#pragma scheduling on
void *MenuReadJob_Create(void *arg0) {
    extern RET_6B374 SectionReadJob_Create(void *);
    extern ScreenCallback lbl_1_data_7AD8[];
    SectionReadJob_Create(arg0);
    ((MenuReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7AD8);
    *(s32 *)&((MenuReadJob *)arg0)->unk24 = 0;
    return arg0;
}
#pragma scheduling reset
void* MenuReadJob_Destroy(void* arg0, int arg1) {
    void* object = arg0;
    int deleting = arg1;
    if ((s32)arg0 == 0) goto done;
    SectionReadJob_Destroy(object, 0);
    if (0 >= deleting) goto done;
    Memory_Delete(object);
done:
    return object;
}

void SectionReadJob_ClearSteps(void *);
void *SuccessReadStep_Create(void *);
void SaveStepsJob_FailBadState(void *);
void MenuReadJob_ClearSteps(void *arg0) {
    *(s32 *)&((MenuReadJob *)arg0)->unk24 = 0;
    SectionReadJob_ClearSteps(arg0);
}

#pragma cplusplus on
extern "C" int MenuReadJob_BuildReadSteps(C6B468 *self) {
    extern void *CheckMessageStep_Create(void *);
    extern void *HeaderReadStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void *a = Memory_NewInHeap(0x10, 1);
    void *b;
    void *c;
    if (a != 0) {
        a = CheckMessageStep_Create(a);
    }
    ((MenuReadJob *)self)->unk24 = a;
    b = Memory_NewInHeap(0x10, 1);
    if (b != 0) {
        b = HeaderReadStep_Create(b);
    }
    self->p1C = b;
    c = self->v38();
    self->p20 = c;
    if (((MenuReadJob *)self)->unk24 != 0 && self->p1C != 0 && c != 0) {
        SaveStep_SetNext(((MenuReadJob *)self)->unk24, self->p1C);
        SaveStep_SetNext(self->p1C, self->p20);
        self->v18(((MenuReadJob *)self)->unk24);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

typedef struct PastReadJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
} PastReadJob;
#pragma scheduling on
void *PastReadJob_Create(void *arg0) {
    extern RET_6B374 SectionReadJob_Create(void *);
    extern ScreenCallback lbl_1_data_7B18[];
    SectionReadJob_Create(arg0);
    ((PastReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7B18);
    return arg0;
}
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
void* PastReadJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SectionReadJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *PastReadJob_NewReadStep(void) {
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = PastReadStep_Create(p);
    }
    return p;
}

typedef struct SuccessReadJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
} SuccessReadJob;
void *SuccessReadJob_Create(void *arg0) {
    extern RET_6B374 SectionReadJob_Create(void *);
    extern ScreenCallback lbl_1_data_7B58[];
    SectionReadJob_Create(arg0);
    ((SuccessReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7B58);
    return arg0;
}

#pragma scheduling on
s32 SuccessReadJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SectionReadJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *SuccessReadJob_NewReadStep(void) {
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = SuccessReadStep_Create(p);
    }
    return p;
}

typedef struct MainWriteJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void * *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
} MainWriteJob;
void *MainWriteJob_Create(void *arg0) {
    extern void *SectionWriteJob_Create(void *);
    extern ScreenCallback lbl_1_data_7B98[];
    SectionWriteJob_Create(arg0);
    ((MainWriteJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7B98);
    return arg0;
}

#pragma scheduling reset

extern void* SectionWriteJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750
void* MainWriteJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SectionWriteJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma scheduling reset

#pragma scheduling on
void MainWriteJob_TakeBlock(void *arg0) {
    void *p = (void *)MainSaveBlock_Get(arg0);
    ((MainWriteJob *)arg0)->unk14 = p;
    if (p == 0) {
        SaveStepsJob_FailBadState(arg0);
    }
}
#pragma scheduling on
void *MainWriteJob_NewAskStep(void) {
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = MainSaveAskStep_Create(p);
    }
    return p;
}
#pragma scheduling reset
void MainWriteJob_Restart(void *arg0) {
    extern void SaveStepsJob_Begin(void *, void *, void *, void *);
    void **p = ((MainWriteJob *)arg0)->unk4;
    SaveStepsJob_Begin(arg0, p[0], ((MainWriteJob *)arg0)->unk14, p[1]);
}
typedef struct SuccessWriteJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
} SuccessWriteJob;
#pragma scheduling on
void *SuccessWriteJob_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7BE0[];
    MainWriteJob_Create(arg0);
    ((SuccessWriteJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7BE0);
    return arg0;
}
#pragma scheduling reset

extern void* MainWriteJob_Destroy(void*, int);
#pragma scheduling on
void* SuccessWriteJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MainWriteJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int SuccessWriteJob_CreateHandler(void *arg0) {
    if (((SuccessWriteJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x1C, 1);
        if (p != 0) {
            p = SuccessSaveHandler_Create(p);
        }
        ((SuccessWriteJob *)arg0)->unk4 = p;
    }
    return *(void **)&((SuccessWriteJob *)arg0)->unk4 != 0;
}

void SuccessWriteJob_NewHeaderStep(void) {
    void *obj = Memory_NewInHeap(0x18, 1);
    if (obj != NULL) {
        SuccessHeaderStep_Create(obj);
    }
}

extern void *SuccessSaveHandler_Create(void *);
extern void *SuccessWriteStep_Create(void *);
extern ScreenCallback lbl_1_data_7C68[];
void SuccessWriteJob_NewWriteStep(void) {
    void *obj = Memory_NewInHeap(0x28, 1);
    if (obj != NULL) {
        SuccessWriteStep_Create(obj);
    }
}

typedef struct SuccessCreateJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
} SuccessCreateJob;
void *SuccessCreateJob_Create(void *arg0) {
    extern void *FileCreateJob_Create(void *);
    extern ScreenCallback lbl_1_data_7C28[];
    FileCreateJob_Create(arg0);
    ((SuccessCreateJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7C28);
    return arg0;
}

extern void* FileCreateJob_Destroy(void*, int);
#pragma cplusplus on
extern "C" void *SuccessCreateJob_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        FileCreateJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
int SuccessCreateJob_CreateHandler(void *arg0) {
    if (((SuccessCreateJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x1C, 1);
        if (p != 0) {
            p = SuccessSaveHandler_Create(p);
        }
        ((SuccessCreateJob *)arg0)->unk4 = p;
    }
    return *(void **)&((SuccessCreateJob *)arg0)->unk4 != 0;
}
void SuccessCreateJob_NewWriteStep(void) {
    void *obj = Memory_NewInHeap(0x28, 1);
    if (obj != NULL) {
        SuccessWriteStep_Create(obj);
    }
}
typedef struct SummaryReadJob {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
    /* 0018 */ u8 pad18[0x4];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ void *unk24;
    /* 0028 */ s32 unk28;
} SummaryReadJob;
void *SummaryReadJob_Create(void *arg0) {
    NandJob_Create(arg0);
    ((SummaryReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7C68);
    ((SummaryReadJob *)arg0)->unk1C = 1;
    ((SummaryReadJob *)arg0)->unk20 = 0;
    *(s32 *)((u8 *)&((SummaryReadJob *)arg0)->unk24) = 0;
    ((SummaryReadJob *)arg0)->unk28 = 0;
    return arg0;
}

#pragma scheduling reset
extern void* NandJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling on
void* SummaryReadJob_Destroy(void* arg0, int arg1) {
    if ((s32)arg0 != 0) {
        NandJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int SummaryReadJob_BuildSteps(C6B468 *self) {
    void *CheckMessageStep_Create(void *);
    void *FileCheckStep_Create(void *);
    void *SummaryReadStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void *a = Memory_NewInHeap(0x10, 1);
    void *b;
    void *c;
    if (a != 0) {
        a = CheckMessageStep_Create(a);
    }
    self->p20 = a;
    b = Memory_NewInHeap(0x14, 1);
    if (b != 0) {
        b = FileCheckStep_Create(b);
    }
    ((SummaryReadJob *)self)->unk24 = b;
    c = Memory_NewInHeap(0x14, 1);
    if (c != 0) {
        c = SummaryReadStep_Create(c);
    }
    *(void * *)&((SummaryReadJob *)self)->unk28 = c;
    if (self->p20 != 0 && ((SummaryReadJob *)self)->unk24 != 0 && c != 0) {
        SaveStep_SetNext(self->p20, ((SummaryReadJob *)self)->unk24);
        SaveStep_SetNext(((SummaryReadJob *)self)->unk24, ((void *)((SummaryReadJob *)self)->unk28));
        self->v18(self->p20);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    self->p1C = 0;
    return 1;
}
#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling on
int SummaryReadJob_CreateHandler(void *arg0) {
    if (((SummaryReadJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = SummarySaveHandler_Create(p);
        }
        ((SummaryReadJob *)arg0)->unk4 = p;
    }
    return ((SummaryReadJob *)arg0)->unk4 != 0;
}
#pragma scheduling reset
void SummaryReadJob_ClearSteps(void *arg0) {
    ((SummaryReadJob *)arg0)->unk20 = 0;
    *(s32 *)&((SummaryReadJob *)arg0)->unk24 = 0;
    ((SummaryReadJob *)arg0)->unk28 = 0;
}

#pragma scheduling on
typedef struct { u8 pad[0x1C]; s32 step; } S6A598;
#pragma scheduling on
void SummaryReadJob_OnStepDone(void *arg0) {
    int a;
    s32 r = 1;
    if (((SummaryReadJob *)arg0)->unk1C == 1) {
        int b;
        s32 ok;
        a = SaveBlock_GetFile(((SummaryReadJob *)arg0)->unk14);
        b = SaveBlock_GetKind(((SummaryReadJob *)arg0)->unk14);
        ok = SaveStates_Get(((u8 *)((SummaryReadJob *)arg0)->unk14) + 0x10, b, a) == 2;
        if (!ok) {
            SaveStep_DeleteNext(((SummaryReadJob *)arg0)->vtable);
            r = 0;
        }
    }
    if (r != 0) {
        ((S6A598 *)arg0)->step++;
    }
    NandJob_GoToNextStep(arg0);
}
#pragma scheduling reset
#pragma scheduling on
void SummaryReadJob_OnFinished(void *arg0) {
    if (FileSaveBlock_NextFile(((SummaryReadJob *)arg0)->unk14)) {
        void **p = ((void **)((SummaryReadJob *)arg0)->unk4);
        SaveStepsJob_Begin(arg0, p[0], ((SummaryReadJob *)arg0)->unk14, p[1]);
    } else {
        ((SummaryReadJob *)arg0)->unk8 = 1;
    }
}
typedef struct BootReadJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
    /* 0018 */ u8 pad18[0xC];
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
    /* 002C */ s32 unk2C;
    /* 0030 */ void *unk30;
} BootReadJob;
#pragma scheduling reset
void *BootReadJob_Create(void *arg0) {
    FileCheckJob_Create(arg0);
    ((BootReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7CF8);
    ((BootReadJob *)arg0)->unk24 = 0;
    ((BootReadJob *)arg0)->unk28 = 0;
    ((BootReadJob *)arg0)->unk2C = 0;
    *(s32 *)&((BootReadJob *)arg0)->unk30 = 0;
    return arg0;
}
#pragma scheduling reset
extern void* FileCheckJob_Destroy(void*, int);
#pragma scheduling off
#pragma scheduling 750
s32 BootReadJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileCheckJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
extern "C" int BootReadJob_BuildSteps(C6B2A8 *arg0) {
    extern ScreenCallback lbl_1_data_7CA0[];
    int FileCheckJob_BuildSteps(C6B2A8 *);
    void *MissingSpaceStep_Create(void *);
    void *HeaderReadStep_Create(void *);
    void *QuietReadStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void SaveStepsJob_FailBadState(void *);
    switch (((BootReadJob *)arg0)->unk24) {
    case 0:
        return FileCheckJob_BuildSteps(arg0);
    case 1: {
        void *b = Memory_NewInHeap(0x1C, 1);
        if (b != 0) {
            MissingSpaceStep_Create(b);
            M2C_FIELD(b, void **, 0xC) = ((u8 *)lbl_1_data_7CA0);
        }
        *(void * *)&((BootReadJob *)arg0)->unk2C = b;
        if (b != 0) {
            arg0->v18(b);
            return 1;
        } else {
            SaveStepsJob_FailNoMemory(arg0);
            return 0;
        }
    }
    case 2: {
        void *a = Memory_NewInHeap(0x10, 1);
        void *b;
        if (a != 0) {
            a = HeaderReadStep_Create(a);
        }
        ((BootReadJob *)arg0)->unk30 = a;
        b = Memory_NewInHeap(0x10, 1);
        if (b != 0) {
            b = QuietReadStep_Create(b);
        }
        *(void * *)&((BootReadJob *)arg0)->unk28 = b;
        if (((BootReadJob *)arg0)->unk30 != 0 && b != 0) {
            SaveStep_SetNext(((BootReadJob *)arg0)->unk30, b);
            arg0->v18(((BootReadJob *)arg0)->unk30);
        } else {
            SaveStepsJob_FailNoMemory(arg0);
            return 0;
        }
        return 1;
    }
    default:
        SaveStepsJob_FailBadState(arg0);
        return 0;
    }
}
#pragma cplusplus reset

int BootReadJob_CreateHandler(void *arg0) {
    void *p;
    if (((BootReadJob *)arg0)->unk4 == 0) {
        p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = CheckSaveHandler_Create(p);
        }
        ((BootReadJob *)arg0)->unk4 = p;
    }
    return ((BootReadJob *)arg0)->unk4 != 0;
}
#pragma scheduling reset
void BootReadJob_ClearSteps(void *arg0) {
    ((BootReadJob *)arg0)->unk28 = 0;
    ((BootReadJob *)arg0)->unk2C = 0;
    *(s32 *)&((BootReadJob *)arg0)->unk30 = 0;
    FileCheckJob_ClearSteps(arg0);
}

void BootReadJob_OnStepDone(void *arg0) {
    if (((BootReadJob *)arg0)->unk24 < 1) {
        FileCheckJob_OnStepDone(arg0);
    } else {
        NandJob_GoToNextStep(arg0);
    }
}

#pragma scheduling on
void BootReadJob_OnFinished(void *arg0) {
    void **p;
    switch (((BootReadJob *)arg0)->unk24) {
    case 0:
        if (FileSaveBlock_NextFile(((BootReadJob *)arg0)->unk14) == 0) {
            ((BootReadJob *)arg0)->unk24 = 1;
        }
        p = ((void **)((BootReadJob *)arg0)->unk4);
        SaveStepsJob_Begin(arg0, p[0], ((BootReadJob *)arg0)->unk14, p[1]);
        break;
    case 1: {
        int a = SaveBlock_GetFile(((BootReadJob *)arg0)->unk14);
        s32 ok = SaveStates_Get((char *)((BootReadJob *)arg0)->unk14 + 0x10, 0, a) == 2;
        if (ok) {
            ((BootReadJob *)arg0)->unk24 = 2;
            p = ((void **)((BootReadJob *)arg0)->unk4);
            SaveStepsJob_Begin(arg0, p[0], ((BootReadJob *)arg0)->unk14, p[1]);
        } else {
            void *q = ((BootReadJob *)arg0)->unk14;
            M2C_FIELD(q, s32 *, 0) = 2;
            M2C_FIELD(q, u8 *, 0xC) = 0;
        }
        break;
    }
    case 2:
        ((BootReadJob *)arg0)->unk8 = 1;
        break;
    default:
        SaveStepsJob_FailBadState(arg0);
        break;
    }
}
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

int AllSpaceStep_CountsLife(void) { return 1; }

int AllSpaceStep_CountsSeason(void) { return 1; }

int AllSpaceStep_CountsMain(void) { return 1; }

#pragma dont_inline on
s32 AllSpaceStep_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        MissingSpaceStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

typedef struct BannerCheckJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x8];
    /* 001C */ s32 unk1C;
} BannerCheckJob;
void *BannerCheckJob_Create(void *arg0) {
    NandJob_Create(arg0);
    ((BannerCheckJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7D30);
    ((BannerCheckJob *)arg0)->unk1C = 0;
    return arg0;
}

#pragma dont_inline reset

void* BannerCheckJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { NandJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" int BannerCheckJob_BuildSteps(C6AB1C *arg0) {
    void *a = Memory_NewInHeap(0x14, 1);
    if (a != 0) {
        a = BannerCheckStep_Create(a);
    }
    arg0->p1C = a;
    if (a != 0) {
        arg0->v18(a);
    } else {
        SaveStepsJob_FailNoMemory(arg0);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void BannerCheckJob_ClearSteps(void *arg0) {
    ((BannerCheckJob *)arg0)->unk1C = 0;
}

typedef struct SaveResetJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x8];
    /* 001C */ s32 unk1C;
} SaveResetJob;
extern ScreenCallback lbl_1_data_7D68[];
void *SaveResetJob_Create(void *arg0) {
    NandJob_Create(arg0);
    ((SaveResetJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7D68);
    ((SaveResetJob *)arg0)->unk1C = 0;
    return arg0;
}

void* SaveResetJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { NandJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" void *SaveResetStep_Create(void *);
extern "C" int SaveResetJob_BuildSteps(C6AB1C *arg0) {
    void *a = Memory_NewInHeap(0x14, 1);
    if (a != 0) {
        a = SaveResetStep_Create(a);
    }
    arg0->p1C = a;
    if (a != 0) {
        arg0->v18(a);
    } else {
        SaveStepsJob_FailNoMemory(arg0);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void SaveResetJob_ClearSteps(void *arg0) {
    ((SaveResetJob *)arg0)->unk1C = 0;
}

typedef struct FileCheckJob {
    /* 0000 */ void *unk0;
    /* 0004 */ void * *unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
    /* 0018 */ u8 pad18[0x1];
    /* 0019 */ u8 unk19;
    /* 001A */ u8 pad1A[0x2];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
} FileCheckJob;
#pragma dont_inline on
void *FileCheckJob_Create(void *arg0) {
    NandJob_Create(arg0);
    ((FileCheckJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7DA0);
    ((FileCheckJob *)arg0)->unk19 = 0;
    ((FileCheckJob *)arg0)->unk1C = 0;
    ((FileCheckJob *)arg0)->unk20 = 0;
    return arg0;
}

#pragma dont_inline on
void* FileCheckJob_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        NandJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int FileCheckJob_BuildSteps(C6B2A8 *arg0) {
    void *CheckMessageStep_Create(void *);
    void *FileCheckStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void *a = Memory_NewInHeap(0x10, 1);
    void *b;
    if (a != 0) {
        a = CheckMessageStep_Create(a);
    }
    arg0->p1C = a;
    b = Memory_NewInHeap(0x14, 1);
    if (b != 0) {
        b = FileCheckStep_Create(b);
    }
    arg0->p20 = b;
    if (arg0->p1C != 0 && b != 0) {
        SaveStep_SetNext(arg0->p1C, b);
        arg0->v18(arg0->p1C);
    } else {
        SaveStepsJob_FailNoMemory(arg0);
        return 0;
    }
    *((u8 *)&((FileCheckJob *)arg0)->unk19) = 1;
    return 1;
}

void FileCheckJob_ClearSteps(void *arg0) {
    ((FileCheckJob *)arg0)->unk20 = 0;
}

void FileCheckJob_OnStepDone(void *arg0) {
    int a;
    int b;
    int ok;
    if (((FileCheckJob *)arg0)->unk19 == 0) {
        a = SaveBlock_GetFile(((FileCheckJob *)arg0)->unk14);
        b = SaveBlock_GetKind(((FileCheckJob *)arg0)->unk14);
        ok = SaveStates_Get((char *)((FileCheckJob *)arg0)->unk14 + 0x10, b, a) == 2;
        if (!ok) {
            SaveStep_DeleteNext(((FileCheckJob *)arg0)->unk0);
        }
    } else {
        ((FileCheckJob *)arg0)->unk19 = 0;
    }
    NandJob_GoToNextStep(arg0);
}

#pragma cplusplus reset

void FileCheckJob_OnFinished(void *arg0) {
    if (FileSaveBlock_NextFile(((FileCheckJob *)arg0)->unk14)) {
        void **p = ((FileCheckJob *)arg0)->unk4;
        SaveStepsJob_Begin(arg0, p[0], ((FileCheckJob *)arg0)->unk14, p[1]);
    } else {
        ((FileCheckJob *)arg0)->unk8 = 1;
    }
}

typedef struct FileCreateJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
    /* 0014 */ void *unk14;
    /* 0018 */ u8 pad18[0x4];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
    /* 002C */ s32 unk2C;
    /* 0030 */ s32 unk30;
} FileCreateJob;
void *FileCreateJob_Create(void *arg0) {
    NandJob_Create(arg0);
    ((FileCreateJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7DD8);
    ((FileCreateJob *)arg0)->unk1C = 0;
    ((FileCreateJob *)arg0)->unk20 = 0;
    ((FileCreateJob *)arg0)->unk24 = 0;
    ((FileCreateJob *)arg0)->unk28 = 0;
    ((FileCreateJob *)arg0)->unk2C = 0;
    ((FileCreateJob *)arg0)->unk30 = 0;
    return arg0;
}

void* FileCreateJob_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        NandJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int FileCreateJob_BuildSteps(C6AFD4 *self) {
    extern void *SpaceCheckStep_Create(void *);
    extern void *FileCreateStep_Create(void *);
    extern void *HeaderWriteStep_Create(void *);
    extern void *BannerWriteStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void *a = Memory_NewInHeap(0x1C, 1);
    void *b;
    void *c;
    void *d;
    if (a != 0) {
        a = SpaceCheckStep_Create(a);
    }
    self->p20 = a;
    b = Memory_NewInHeap(0x18, 1);
    if (b != 0) {
        b = FileCreateStep_Create(b);
    }
    self->p24 = b;
    c = Memory_NewInHeap(0x10, 1);
    if (c != 0) {
        c = HeaderWriteStep_Create(c);
    }
    self->p28 = c;
    self->p2C = self->v38();
    if (self->p20 != 0 && self->p24 != 0 && self->p28 != 0 && self->p2C != 0) {
        SaveStep_SetNext(self->p20, self->p24);
        SaveStep_SetNext(self->p24, self->p28);
        SaveStep_SetNext(self->p28, self->p2C);
        if (*(u8 *)((u8 *)self->p14 + 0x10C) == 0) {
            d = Memory_NewInHeap(0xF0E0, 1);
            if (d != 0) {
                d = BannerWriteStep_Create(d);
            }
            self->p30 = d;
            if (d == 0) {
                SaveStepsJob_FailNoMemory(self);
                return 0;
            }
            SaveStep_SetNext(self->p2C, d);
        }
        self->v18(self->p20);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

int FileCreateJob_CreateHandler(void *arg0) {
    void *WriteSaveHandler_Create(void *);
    if (((FileCreateJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = WriteSaveHandler_Create(p);
        }
        ((FileCreateJob *)arg0)->unk4 = p;
    }
    return ((FileCreateJob *)arg0)->unk4 != 0;
}

void FileCreateJob_ClearSteps(void *arg0) {
    ((FileCreateJob *)arg0)->unk20 = 0;
    ((FileCreateJob *)arg0)->unk24 = 0;
    ((FileCreateJob *)arg0)->unk28 = 0;
    ((FileCreateJob *)arg0)->unk2C = 0;
    ((FileCreateJob *)arg0)->unk30 = 0;
}

void FileCreateJob_OnStepDone(void *arg0) {
    ((FileCreateJob *)arg0)->unk1C++;
    NandJob_GoToNextStep(arg0);
}

void NandJob_GoToNextStep(void *arg0);
void FileCreateJob_OnDrop(void *arg0) {
    M2C_FIELD(((FileCreateJob *)arg0)->unk14, u8 *, 0x34) = 1;
}

void FileCreateJob_NewWriteStep(void) {
    void *obj = Memory_NewInHeap(0x20, 1);
    if (obj != NULL) {
        SectionWriteStep_Create(obj);
    }
}

typedef struct FileDeleteJob {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x8];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
} FileDeleteJob;
extern ScreenCallback lbl_1_data_7E18[];
void *FileDeleteJob_Create(void *arg0) {
    NandJob_Create(arg0);
    ((FileDeleteJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7E18);
    ((FileDeleteJob *)arg0)->unk1C = 0;
    return arg0;
}

#pragma dont_inline reset

void* FileDeleteJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { NandJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" int FileDeleteJob_BuildSteps(C6B2A8 *arg0) {
    void *FileDeleteStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void *a = Memory_NewInHeap(0x10, 1);
    void *b;
    if (a != 0) {
        a = FileDeleteStep_Create(a);
    }
    arg0->p1C = a;
    b = Memory_NewInHeap(0x20, 1);
    if (b != 0) {
        b = WindowCloseStep_Create(b);
    }
    arg0->p20 = b;
    if (arg0->p1C != 0 && b != 0) {
        SaveStep_SetNext(arg0->p1C, b);
        arg0->v18(arg0->p1C);
    } else {
        SaveStepsJob_FailNoMemory(arg0);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset
extern void *FileDeleteStep_Create(void *);
extern void SaveStep_SetNext(void *, void *);
extern ScreenCallback lbl_1_data_7E50[];
void FileDeleteJob_ClearSteps(void *arg0) {
    ((FileDeleteJob *)arg0)->unk1C = 0;
    ((FileDeleteJob *)arg0)->unk20 = 0;
}

void FileDeleteJob_OnFinished(void *arg0) {
    ((FileDeleteJob *)arg0)->unk8 = 2;
}

typedef struct SectionReadJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x8];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
} SectionReadJob;
void *SectionReadJob_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_7E50[];
    extern void *NandJob_Create(void *);
    NandJob_Create(arg0);
    ((SectionReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7E50);
    ((SectionReadJob *)arg0)->unk1C = 0;
    ((SectionReadJob *)arg0)->unk20 = 0;
    return arg0;
}

#pragma scheduling on
#pragma dont_inline on
void *SectionReadJob_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        NandJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SectionReadJob_BuildSteps(C6B468 *self) { self->v3C(); }
#pragma cplusplus reset

void SectionReadJob_ClearSteps(void *arg0) {
    ((SectionReadJob *)arg0)->unk1C = 0;
    ((SectionReadJob *)arg0)->unk20 = 0;
}

void SectionReadJob_NewReadStep(void) {
    void *obj = Memory_NewInHeap(0x10, 1);
    if (obj != NULL) {
        SectionReadStep_Create(obj);
    }
}

#pragma cplusplus on
extern "C" int SectionReadJob_BuildReadSteps(C6B468 *self) {
    extern void *HeaderReadStep_Create(void *);
    void *a = Memory_NewInHeap(0x10, 1);
    if (a != 0) {
        a = HeaderReadStep_Create(a);
    }
    self->p1C = a;
    self->p20 = self->v38();
    if (self->p1C != 0 && self->p20 != 0) {
        SaveStep_SetNext(self->p1C, self->p20);
        self->v18(self->p1C);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

typedef struct QuietReadJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
} QuietReadJob;
void *QuietReadJob_Create(void *arg0) {
    extern RET_6B374 SectionReadJob_Create(void *);
    extern ScreenCallback lbl_1_data_7E90[];
    SectionReadJob_Create(arg0);
    ((QuietReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7E90);
    return arg0;
}

#pragma dont_inline reset
#pragma scheduling reset

void* QuietReadJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SectionReadJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma scheduling on
int QuietReadJob_CreateHandler(void *arg0) {
    if (((QuietReadJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = QuietSaveHandler_Create(p);
        }
        ((QuietReadJob *)arg0)->unk4 = p;
    }
    return ((QuietReadJob *)arg0)->unk4 != 0;
}
#pragma scheduling reset

void QuietReadJob_NewReadStep(void) {
    void *obj = Memory_NewInHeap(0x10, 1);
    if (obj != NULL) {
        QuietReadStep_Create(obj);
    }
}

typedef struct SlotCheckJob {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x10];
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
} SlotCheckJob;
void *SlotCheckJob_Create(void *arg0) {
    FileCheckJob_Create(arg0);
    ((SlotCheckJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7ED0);
    ((SlotCheckJob *)arg0)->unk24 = 0;
    ((SlotCheckJob *)arg0)->unk28 = 0;
    return arg0;
}

void* SlotCheckJob_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FileCheckJob_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" int SlotCheckJob_BuildSteps(C6B2A8 *arg0) {
    void *CheckMessageStep_Create(void *);
    void *MissingSpaceStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void SaveStepsJob_FailBadState(void *);
    switch (((SlotCheckJob *)arg0)->unk24) {
    case 0:
        return FileCheckJob_BuildSteps(arg0);
    case 1: {
        void *a = Memory_NewInHeap(0x10, 1);
        void *b;
        if (a != 0) {
            a = CheckMessageStep_Create(a);
        }
        arg0->p1C = a;
        b = Memory_NewInHeap(0x1C, 1);
        if (b != 0) {
            b = MissingSpaceStep_Create(b);
        }
        *(void * *)&((SlotCheckJob *)arg0)->unk28 = b;
        if (b != 0) {
            SaveStep_SetNext(arg0->p1C, b);
            arg0->v18(arg0->p1C);
            return 1;
        } else {
            SaveStepsJob_FailNoMemory(arg0);
            return 0;
        }
    }
    default:
        SaveStepsJob_FailBadState(arg0);
        return 0;
    }
}
#pragma cplusplus reset

int SlotCheckJob_CreateHandler(void *arg0) {
    void *CheckSaveHandler_Create(void *);
    if (((SlotCheckJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = CheckSaveHandler_Create(p);
        }
        ((SlotCheckJob *)arg0)->unk4 = p;
    }
    return ((SlotCheckJob *)arg0)->unk4 != 0;
}

void SlotCheckJob_ClearSteps(void *arg0) {
    ((SlotCheckJob *)arg0)->unk28 = 0;
    FileCheckJob_ClearSteps(arg0);
}

void SlotCheckJob_OnStepDone(void *arg0) {
    if (((SlotCheckJob *)arg0)->unk24 < 1) {
        FileCheckJob_OnStepDone(arg0);
    } else {
        NandJob_GoToNextStep(arg0);
    }
}

void SlotCheckJob_OnFinished(void *arg0) {
    s32 *p = arg0;
    if (p[9] == 0) {
        if (!FileSaveBlock_NextFile((void *)p[5])) {
            p[9] = 1;
        }
        {
            void **q = (void **)p[1];
            SaveStepsJob_Begin(arg0, q[0], (void *)p[5], q[1]);
        }
    } else {
        SaveStepsJob_OnFinished((struct C6BB74 *)arg0);
    }
}

void *SectionWriteJob_Create(void *arg0) {
    s32 *p = arg0;
    NandJob_Create(arg0);
    p[4] = (s32)((u8 *)lbl_1_data_7F08);
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[7] = 0;
    return arg0;
}

void* SectionWriteJob_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        NandJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *QuietHeaderStep_Create(void *);
#pragma cplusplus on
extern "C" int SectionWriteJob_BuildSteps(C6B940 *self) {
    if (self->p1C == 0) {
        void *a = Memory_NewInHeap(0x14, 1);
        if (a != 0) {
            a = QuietHeaderStep_Create(a);
        }
        self->p20 = a;
        if (a != 0) {
            self->v18(a);
        } else {
            SaveStepsJob_FailNoMemory(self);
            return 0;
        }
        return 1;
    }
    self->p28 = self->v38();
    self->p20 = self->v3C();
    self->p24 = self->v40();
    if (self->p20 != 0 && self->p28 != 0 && self->p24 != 0) {
        SaveStep_SetNext(self->p28, self->p20);
        SaveStep_SetNext(self->p20, self->p24);
        self->v18(self->p28);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

typedef struct SectionWriteJob {
    /* 0000 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0xC];
    /* 0014 */ void *unk14;
    /* 0018 */ u8 pad18[0x4];
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
} SectionWriteJob;
int SectionWriteJob_CreateHandler(void *arg0) {
    void *WriteSaveHandler_Create(void *);
    if (((SectionWriteJob *)arg0)->unk4 == 0) {
        void *p = Memory_NewInHeap(0x18, 1);
        if (p != 0) {
            p = WriteSaveHandler_Create(p);
        }
        ((SectionWriteJob *)arg0)->unk4 = p;
    }
    return ((SectionWriteJob *)arg0)->unk4 != 0;
}

extern void SaveStepsJob_SetFirstStep(int *, int);
void SectionWriteJob_SetFirstStep(int *arg0, int arg1) { SaveStepsJob_SetFirstStep(arg0, arg1); }

void SectionWriteJob_ClearSteps(void *arg0) {
    ((SectionWriteJob *)arg0)->unk20 = 0;
    ((SectionWriteJob *)arg0)->unk24 = 0;
    ((SectionWriteJob *)arg0)->unk28 = 0;
}

extern void SaveStepsJob_OnStepDone(void *);
void SectionWriteJob_OnStepDone(void *arg0) {
    int a;
    int b;
    int ok;
    if (((SectionWriteJob *)arg0)->unk1C == 0) {
        a = SaveBlock_GetKind(((SectionWriteJob *)arg0)->unk14);
        b = SaveBlock_GetKind(((SectionWriteJob *)arg0)->unk14);
        ok = SaveStates_Get((char *)((SectionWriteJob *)arg0)->unk14 + 0x10, b, a) == 2;
        if (!ok) {
            SaveStep_DeleteNext(((SectionWriteJob *)arg0)->unk0);
        }
    }
    SaveStepsJob_OnStepDone(arg0);
}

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
extern "C" void SectionWriteJob_OnFinished(C6BB74 *self) {
    if (self->i1C == 0) {
        self->i1C = 1;
        self->v44();
    } else {
        SaveStepsJob_OnFinished(self);
    }
}
#pragma cplusplus reset

void SectionWriteJob_OnDrop(void *arg0) {
    M2C_FIELD(((SectionWriteJob *)arg0)->unk14, u8 *, 0x34) = 1;
}

void SectionWriteJob_Restart(void *arg0) {
    extern void SaveStepsJob_Begin(void *, void *, void *, void *);
    void **p = ((void **)((SectionWriteJob *)arg0)->unk4);
    SaveStepsJob_Begin(arg0, p[0], ((SectionWriteJob *)arg0)->unk14, p[1]);
}

void SectionWriteJob_NewAskStep(void) {
    void *obj = Memory_NewInHeap(0x10, 1);
    if (obj != NULL) {
        SaveAskStep_Create(obj);
    }
}

extern void *WriteCheckStep_Create(void *);
void *SectionWriteJob_NewHeaderStep(void) {
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = WriteCheckStep_Create(p);
    }
    return p;
}

void SectionWriteJob_NewWriteStep(void) {
    void *obj = Memory_NewInHeap(0x20, 1);
    if (obj != NULL) {
        SectionWriteStep_Create(obj);
    }
}

typedef struct RemoteCreateJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
} RemoteCreateJob;
extern ScreenCallback lbl_1_data_7F50[];
void *RemoteCreateJob_Create(void *arg0) {
    RemoteJob_Create(arg0);
    ((RemoteCreateJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7F50);
    ((RemoteCreateJob *)arg0)->unk18 = 0;
    ((RemoteCreateJob *)arg0)->unk1C = 0;
    return arg0;
}

extern void *RemoteJob_Destroy(void *, s32);
s32 RemoteCreateJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RemoteJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" int RemoteCreateJob_BuildSteps(C6BCFC *arg0) {
    void *RemoteNewTitleStep_Create(void *);
    void *RemoteWriteStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void SaveStepsJob_FailNoMemory(void *);
    void *a = Memory_NewInHeap(0x18, 1);
    void *b;
    if (a != 0) {
        a = RemoteNewTitleStep_Create(a);
    }
    arg0->p18 = a;
    b = Memory_NewInHeap(0x20, 1);
    if (b != 0) {
        b = RemoteWriteStep_Create(b);
    }
    arg0->p1C = b;
    if (arg0->p18 != 0 && b != 0) {
        SaveStep_SetNext(arg0->p18, b);
        arg0->v18(arg0->p18);
    } else {
        SaveStepsJob_FailNoMemory(arg0);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

void RemoteCreateJob_ClearSteps(void *arg0) {
    ((RemoteCreateJob *)arg0)->unk18 = 0;
    ((RemoteCreateJob *)arg0)->unk1C = 0;
}

typedef struct RemoteFirstJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 *unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
} RemoteFirstJob;
#pragma dont_inline on
void *RemoteFirstJob_Create(void *arg0) {
    RemoteJob_Create(arg0);
    ((RemoteFirstJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7F80);
    ((RemoteFirstJob *)arg0)->unk18 = 0;
    ((RemoteFirstJob *)arg0)->unk1C = 0;
    ((RemoteFirstJob *)arg0)->unk20 = 0;
    return arg0;
}
#pragma dont_inline reset

s32 RemoteFirstJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RemoteJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" int RemoteFirstJob_BuildSteps(C6B2A8 *arg0) {
    void *RemoteTitleStep_Create(void *);
    void *RemoteAddressStep_Create(void *);
    void SaveStepsJob_FailNoMemory(void *);
    void SaveStepsJob_FailBadState(void *);
    switch (arg0->pad14[1]) {
    case 0: {
        void *a = Memory_NewInHeap(0x14, 1);
        if (a != 0) {
            a = RemoteTitleStep_Create(a);
        }
        arg0->p1C = a;
        if (a != 0) {
            arg0->v18(a);
        } else {
            SaveStepsJob_FailNoMemory(arg0);
            return 0;
        }
        return 1;
    }
    case 1: {
        void *b = Memory_NewInHeap(0x14, 1);
        if (b != 0) {
            b = RemoteAddressStep_Create(b);
        }
        arg0->p20 = b;
        if (b != 0) {
            arg0->v18(b);
        } else {
            SaveStepsJob_FailNoMemory(arg0);
            return 0;
        }
        return 1;
    }
    default:
        SaveStepsJob_FailBadState(arg0);
        return 0;
    }
}
#pragma cplusplus reset

void RemoteFirstJob_ClearSteps(void *arg0) {
    ((RemoteFirstJob *)arg0)->unk1C = 0;
    ((RemoteFirstJob *)arg0)->unk20 = 0;
}

#pragma cplusplus on
extern "C" void RemoteFirstJob_OnFinished(S6BF70 *self) {
    int n;
    switch (self->i18) {
    case 0:
        self->i18 = 1;
        self->p4->p0->vf18(0);
        SaveStepsJob_Begin(self, self->p4->p0, self->p14, self->p4->p4);
        break;
    case 1:
        n = self->p4->p0->vf1C();
        if (n >= 3) {
            self->p4->p0->vf18(0);
            self->i8 = 1;
        } else {
            self->p4->p0->vf18(n + 1);
            SaveStepsJob_Begin(self, self->p4->p0, self->p14, self->p4->p4);
        }
        break;
    }
}
#pragma cplusplus reset

typedef struct RemoteReadJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 *unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
} RemoteReadJob;
#pragma push
#pragma dont_inline on
void *RemoteReadJob_Create(void *arg0) {
    RemoteJob_Create(arg0);
    ((RemoteReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7FB0);
    ((RemoteReadJob *)arg0)->unk18 = 0;
    ((RemoteReadJob *)arg0)->unk1C = 0;
    ((RemoteReadJob *)arg0)->unk20 = 0;
    ((RemoteReadJob *)arg0)->unk24 = 0;
    return arg0;
}

s32 RemoteReadJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RemoteJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct C6C114 {
    int pad[4];
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(void *); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void *v30();
    int pad14;
    void *p18, *p1C, *p20, *p24;
};
extern "C" int RemoteReadJob_BuildSteps(C6C114 *self) {
    extern void *RemoteMessageStep_Create(void *);
    extern void *RemoteConnectedStep_Create(void *);
    extern void *RemoteReadStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void *a = Memory_NewInHeap(0x10, 1);
    void *b;
    void *c;
    void *d;
    if (a != 0) {
        a = RemoteMessageStep_Create(a);
    }
    self->p18 = a;
    b = Memory_NewInHeap(0x14, 1);
    if (b != 0) {
        b = RemoteConnectedStep_Create(b);
    }
    self->p1C = b;
    c = self->v30();
    self->p20 = c;
    d = Memory_NewInHeap(0x10, 1);
    if (d != 0) {
        d = RemoteReadStep_Create(d);
    }
    self->p24 = d;
    if (self->p18 != 0 && self->p1C != 0 && self->p20 != 0 && d != 0) {
        SaveStep_SetNext(self->p18, self->p1C);
        SaveStep_SetNext(self->p1C, self->p20);
        SaveStep_SetNext(self->p20, self->p24);
        self->v18(self->p18);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void RemoteReadJob_ClearSteps(s32 *arg0) {
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = 0;
}

void *RemoteReadJob_NewHeaderStep(void) {
    void *RemoteHeaderStep_Create(void *);
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = RemoteHeaderStep_Create(p);
    }
    return p;
}

typedef struct RemoteQuietReadJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ void *unk10;
} RemoteQuietReadJob;
void *RemoteQuietReadJob_Create(void *arg0) {
    extern void *RemoteReadJob_Create(void *);
    extern ScreenCallback lbl_1_data_7FE8[];
    RemoteReadJob_Create(arg0);
    ((RemoteQuietReadJob *)arg0)->unk10 = ((u8 *)lbl_1_data_7FE8);
    return arg0;
}

#pragma dont_inline on
s32 RemoteQuietReadJob_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        RemoteReadJob_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

void *RemoteQuietReadJob_NewHeaderStep(void) {
    void *RemoteQuietHeaderStep_Create(void *);
    void *p = Memory_NewInHeap(0x14, 1);
    if (p != 0) {
        p = RemoteQuietHeaderStep_Create(p);
    }
    return p;
}

typedef struct RemoteWriteJob {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 *unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
} RemoteWriteJob;
extern ScreenCallback lbl_1_data_8020[];
void *RemoteWriteJob_Create(void *arg0) {
    RemoteJob_Create(arg0);
    ((RemoteWriteJob *)arg0)->unk10 = ((u8 *)lbl_1_data_8020);
    ((RemoteWriteJob *)arg0)->unk18 = 0;
    ((RemoteWriteJob *)arg0)->unk1C = 0;
    ((RemoteWriteJob *)arg0)->unk20 = 0;
    ((RemoteWriteJob *)arg0)->unk24 = 0;
    return arg0;
}

#pragma dont_inline reset

s32 RemoteWriteJob_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RemoteJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int RemoteWriteJob_BuildSteps(C6C114 *self) {
    extern void *RemoteMessageStep_Create(void *);
    extern void *SameRemoteStep_Create(void *);
    extern void *RemoteWriteCheckStep_Create(void *);
    extern void *RemoteWriteStep_Create(void *);
    void SaveStep_SetNext(void *, void *);
    void *a = Memory_NewInHeap(0x10, 1);
    void *b;
    void *c;
    void *d;
    if (a != 0) {
        a = RemoteMessageStep_Create(a);
    }
    self->p18 = a;
    b = Memory_NewInHeap(0x14, 1);
    if (b != 0) {
        b = SameRemoteStep_Create(b);
    }
    self->p1C = b;
    c = Memory_NewInHeap(0x14, 1);
    if (c != 0) {
        c = RemoteWriteCheckStep_Create(c);
    }
    self->p20 = c;
    d = Memory_NewInHeap(0x20, 1);
    if (d != 0) {
        d = RemoteWriteStep_Create(d);
    }
    self->p24 = d;
    if (self->p18 != 0 && self->p1C != 0 && self->p20 != 0 && d != 0) {
        SaveStep_SetNext(self->p18, self->p1C);
        SaveStep_SetNext(self->p1C, self->p20);
        SaveStep_SetNext(self->p20, self->p24);
        self->v18(self->p18);
    } else {
        SaveStepsJob_FailNoMemory(self);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void RemoteWriteJob_ClearSteps(s32 *arg0) {
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = 0;
}

typedef struct RemoteHeaderStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} RemoteHeaderStep;
void *RemoteHeaderStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_8050[];
    void HeaderStep_Create(void *);
    register void *result = arg0;
    HeaderStep_Create(result);
    ((RemoteHeaderStep *)result)->unkC = ((u8 *)lbl_1_data_8050);
    ((RemoteHeaderStep *)result)->unk10 = 0;
    return result;
}

void* RemoteHeaderStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { HeaderStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void RemoteHeaderStep_TakeBlock(void *arg0) {
    ((RemoteHeaderStep *)arg0)->unk10 = (s32)RemoteSaveBlock_Get(arg0);
}

void RemoteHeaderStep_OnMessage(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0xB0:
        break;
    case 0xB4:
    case 0xBD:
    case 0xBE:
        SaveStep_Fail(arg0, 0);
        break;
    default:
        SaveStep_OnMessage(arg0, arg1);
        break;
    }
}

void RemoteHeaderStep_OnStarted(void) {
}

void RemoteHeaderStep_ShowNoData(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((RemoteHeaderStep *)arg0)->unk8, void **, 4), 0xB4);
}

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
extern "C" void RemoteHeaderStep_OnHeaderGood(C6C618 *arg0) {
    void HeaderStep_OnHeaderGood(void *);
    void SaveWindow_ShowMessage(void *, int);
    if (arg0->p10->v38() != 0) {
        HeaderStep_OnHeaderGood(arg0);
    } else if (arg0->p10->v1C() == 1) {
        SaveWindow_ShowMessage(*(void **)((char *)arg0->p8 + 4), 0xBE);
    } else {
        SaveWindow_ShowMessage(*(void **)((char *)arg0->p8 + 4), 0xBD);
    }
}

#pragma cplusplus on
extern "C" void RemoteHeaderStep_OnHeaderBad(V6C6A8 *self) { self->v54(); }

struct P6C980 { char pad[0xC]; };
struct V6C980 : P6C980 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(int, int); };
#pragma cplusplus reset

#pragma cplusplus reset

extern ScreenCallback lbl_1_data_80A8[];
void *RemoteHeaderStep_Create(void *);
typedef struct RemoteWriteCheckStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} RemoteWriteCheckStep;
void *RemoteWriteCheckStep_Create(void *arg0) {
    register void *result = arg0;
    RemoteHeaderStep_Create(result);
    ((RemoteWriteCheckStep *)result)->unkC = ((u8 *)lbl_1_data_80A8);
    return result;
}

#pragma dont_inline on
void* RemoteWriteCheckStep_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        RemoteHeaderStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void RemoteWriteCheckStep_OnMessage(void *arg0, s32 arg1) {
    s32 r = ((s32 (*)(void *))SaveWindow_IsYes)(*(void **)((u8 *)(((RemoteWriteCheckStep *)arg0)->unk8) + 4));
    switch (arg1) {
    case 0xB8:
    case 0xB9:
    case 0xB5:
    case 0xB6:
        if (r != 0) {
            SaveStep_SetStatus(arg0, 3);
        } else {
            SaveStep_Fail(arg0, 1);
        }
        break;
    case 0xB7:
        if (r != 0) {
            SaveStep_SetStatus(arg0, 1);
        } else {
            SaveStep_Fail(arg0, 1);
        }
        break;
    default:
        RemoteHeaderStep_OnMessage(arg0, arg1);
        break;
    }
}

void RemoteWriteCheckStep_OnError(void *arg0, s32 arg1) {
    switch (arg1) {
    case -101:
        SaveWindow_ShowMessage(*(void **)((u8 *)(((RemoteWriteCheckStep *)arg0)->unk8) + 4), 0xB6);
        break;
    case -102:
        SaveWindow_ShowMessage(*(void **)((u8 *)(((RemoteWriteCheckStep *)arg0)->unk8) + 4), 0xB5);
        break;
    default:
        SaveStep_OnError(arg0, (void *)arg1);
        break;
    }
}

#pragma cplusplus on
extern "C" void RemoteWriteCheckStep_OnHeaderGood(C6C618 *arg0) {
    void SaveWindow_ShowMessage(void *, int);
    if (arg0->p10->v38() != 0) {
        SaveWindow_ShowMessage(*(void **)((char *)arg0->p8 + 4), 0xB7);
    } else if (arg0->p10->v1C() == 1) {
        SaveWindow_ShowMessage(*(void **)((char *)arg0->p8 + 4), 0xB9);
    } else {
        SaveWindow_ShowMessage(*(void **)((char *)arg0->p8 + 4), 0xB8);
    }
}
#pragma cplusplus reset

void RemoteWriteCheckStep_OnHeaderBad(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((RemoteWriteCheckStep *)arg0)->unk8, void **, 4), 0xB5);
}

typedef struct RemoteQuietHeaderStep {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ void *unkC;
    /* 0010 */ void *unk10;
} RemoteQuietHeaderStep;
extern ScreenCallback lbl_1_data_8100[];
void *RemoteQuietHeaderStep_Create(void *arg0) {
    register void *result = arg0;
    RemoteHeaderStep_Create(result);
    ((RemoteQuietHeaderStep *)result)->unkC = ((u8 *)lbl_1_data_8100);
    return result;
}

#pragma dont_inline on
void* RemoteQuietHeaderStep_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        RemoteHeaderStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RemoteQuietHeaderStep_OnMessage(V6C980 *self, s32 arg1) {
    if (arg1 == 0xB3) {
        self->v58(1, 0);
    } else {
        RemoteHeaderStep_OnMessage(self, arg1);
    }
}

extern "C" void RemoteQuietHeaderStep_OnError(V6C980 *self, s32 arg1) {
    if (arg1 == -101) {
        self->v58(2, 0);
    } else {
        SaveStep_OnError(self, (void *)arg1);
    }
}

struct X6C9C8 : V6C618 {
    char pad3C[0xB4 - 0x3C];
    u32 unkB4;
};
struct C6C9C8 : V6C980 {
    X6C9C8 *p10;
};
extern "C" void RemoteQuietHeaderStep_OnHeaderGood(C6C9C8 *self) {
    X6C9C8 *p = self->p10;
    int mode;
    switch (p->unkB4) {
    case 1:
        mode = 3;
        break;
    case 2:
        mode = 4;
        break;
    default:
        mode = 1;
        break;
    }
    self->v58(mode, p->v38());
}

extern "C" void RemoteQuietHeaderStep_OnHeaderBad(V6C980 *self) {
    self->v58(1, 0);
}

extern "C" void RemoteQuietHeaderStep_EndWith(void *arg0, s32 arg1, int arg2) {
    M2C_FIELD(((RemoteQuietHeaderStep *)arg0)->unk10, s32 *, 0x1DC) = arg1;
    if (arg2 != 0) {
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveStep_Fail(arg0, 0);
    }
}

#pragma cplusplus reset

extern ScreenCallback lbl_1_data_8160[];
void *MessageStep_Create(void *);
typedef struct RemoteMessageStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
} RemoteMessageStep;
void *RemoteMessageStep_Create(void *arg0) {
    register void *result = arg0;
    MessageStep_Create(result);
    ((RemoteMessageStep *)result)->unkC = ((u8 *)lbl_1_data_8160);
    return result;
}

#pragma dont_inline reset

#pragma dont_inline reset

void* RemoteMessageStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MessageStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void RemoteMessageStep_ShowMessage(void *arg0, int arg1) {
    extern s32 SaveWindow_IsClosed(void *);
    if (arg1 != 0xB0 || SaveWindow_IsClosed(M2C_FIELD(((RemoteMessageStep *)arg0)->unk8, void **, 4)) != 0) {
        SaveWindow_ShowMessage(M2C_FIELD(((RemoteMessageStep *)arg0)->unk8, void **, 4), 0xB0);
    } else {
        SaveStep_SetStatus(arg0, 1);
    }
}

typedef struct RemoteAddressStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 *unk10;
} RemoteAddressStep;
void *RemoteAddressStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_81A8[];
    void *SaveStep_Create(void *);
    register void *result = arg0;
    SaveStep_Create(result);
    ((RemoteAddressStep *)result)->unkC = ((u8 *)lbl_1_data_81A8);
    *(s32 *)((u8 *)&((RemoteAddressStep *)result)->unk10) = 0;
    return result;
}

s32 RemoteAddressStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void RemoteAddressStep_TakeBlock(void *arg0) {
    *(s32 *)&((RemoteAddressStep *)arg0)->unk10 = (s32)RemoteSaveBlock_Get(arg0);
}

#pragma cplusplus on
extern "C" void WPADGetAddress(s32, void *);
extern "C" void RemoteAddressStep_Start(void *arg0) {
    V6D410 *o = *(V6D410 **)((RemoteAddressStep *)arg0)->unk8;
    s32 idx = o->v1C();
    WPADGetAddress(idx, ((RemoteAddressStep *)arg0)->unk10 + idx * 12 + 0x3C);
    *(s32 *)arg0 = 1;
}

extern "C" void RemoteAddressStep_Wait(void *arg0) {
    V6D410 *o = *(V6D410 **)((RemoteAddressStep *)arg0)->unk8;
    s32 i = o->v1C();
    if (RemoteAddress_IsSet(((RemoteAddressStep *)arg0)->unk10 + i * 12 + 0x3C) && RemoteAddress_IsSame(((RemoteAddressStep *)arg0)->unk10 + i * 12 + 0x3C)) {
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveStep_Fail(arg0, 0);
    }
}
#pragma cplusplus reset

extern ScreenCallback lbl_1_data_81F0[];
void *RemoteConnectedStep_Create(void *);
typedef struct SameRemoteStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 *unk10;
} SameRemoteStep;
void *SameRemoteStep_Create(void *arg0) {
    register void *result = arg0;
    RemoteConnectedStep_Create(result);
    ((SameRemoteStep *)result)->unkC = ((u8 *)lbl_1_data_81F0);
    return result;
}

extern void* RemoteConnectedStep_Destroy(void *, int);
s32 SameRemoteStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RemoteConnectedStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SameRemoteStep_OnMessage(void *arg0, s32 arg1) {
    extern void RemoteConnectedStep_OnMessage(void *, s32);
    if ((u32)(arg1 - 0xBF) <= 1) {
        SaveStep_Fail(arg0, 0);
    } else {
        RemoteConnectedStep_OnMessage(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" void SameRemoteStep_Wait(void *arg0) {
    V6D410 *o = *(V6D410 **)((SameRemoteStep *)arg0)->unk8;
    s32 i = o->v1C();
    if (RemoteAddress_IsSet(((SameRemoteStep *)arg0)->unk10 + i * 12 + 0x3C) && RemoteAddress_IsSame(((SameRemoteStep *)arg0)->unk10 + i * 12 + 0x3C)) {
        SaveStep_SetStatus(arg0, 1);
    } else if (RemoteAddress_IsSet(((SameRemoteStep *)arg0)->unk10 + i * 12 + 0x3C) == 0) {
        SaveWindow_ShowMessage(*(void **)(((SameRemoteStep *)arg0)->unk8 + 4), 0xBF);
    } else {
        SaveWindow_ShowMessage(*(void **)(((SameRemoteStep *)arg0)->unk8 + 4), 0xC0);
    }
}
#pragma cplusplus reset

typedef struct RemoteTitleStep {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ void *unkC;
    /* 0010 */ s32 unk10;
} RemoteTitleStep;
void *RemoteTitleStep_Create(void *arg0) {
    extern ScreenCallback lbl_1_data_8238[];
    extern void *SaveStep_Create(void *);
    SaveStep_Create(arg0);
    ((RemoteTitleStep *)arg0)->unkC = ((u8 *)lbl_1_data_8238);
    ((RemoteTitleStep *)arg0)->unk10 = 0;
    return arg0;
}

s32 RemoteTitleStep_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveStep_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void RemoteTitleStep_TakeBlock(void *arg0) {
    ((RemoteTitleStep *)arg0)->unk10 = (s32)RemoteSaveBlock_Get(arg0);
}

extern void *SaveBlock_BuildPath(void *);
#pragma cplusplus on
extern "C" void RemoteTitleStep_Start(W6CF88 *arg0) {
    u32 r;
    C6CF88B *t = *arg0->p8;
    C67708A *o = arg0->p10;
    r = RemoteSaveLayout_GetNameLength(o->v4C());
    if (t->v44(SaveBlock_BuildPath(arg0->p10), r) != 0) {
        *(s32 *)arg0 = 1;
    } else {
        SaveStep_CountTry(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void RemoteTitleStep_Wait(C6D024 *arg0) {
    if (!(*arg0->p8)->v0C()) {
        arg0->v2C((*arg0->p8)->p0);
    }
}
#pragma cplusplus reset

extern ScreenCallback lbl_1_data_8280[];
void *ReadStep_Create(void *);
typedef struct RemoteReadStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
} RemoteReadStep;
void *RemoteReadStep_Create(void *arg0) {
    register void *result = arg0;
    ReadStep_Create(result);
    ((RemoteReadStep *)result)->unkC = ((u8 *)lbl_1_data_8280);
    return result;
}

void* RemoteReadStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { ReadStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void RemoteReadStep_OnMessage(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0xB2:
        break;
    case 0xB4:
        SaveStep_Fail(arg0, 0);
        break;
    default:
        SaveStep_OnMessage(arg0, arg1);
        break;
    }
}

#pragma cplusplus on
extern "C" void RemoteReadStep_ShowLoading(void *arg0) {
    s32 a;
    S6D2D0 *o = *(S6D2D0 **)(((RemoteReadStep *)arg0)->unk8 + 0xC);
    a = o->v1C();
    T6D2D0 *p = o->v18();
    s32 *v = p->v30(a)[1];
    void *c = *(void **)(((RemoteReadStep *)arg0)->unk8 + 4);
    SaveWindow_ShowProgress(c, 0xB2, v, 0);
}
#pragma cplusplus reset

void RemoteReadStep_ShowNoData(void *arg0) {
    SaveWindow_ShowMessage(M2C_FIELD(((void *)((RemoteReadStep *)arg0)->unk8), void **, 4), 0xB4);
}

typedef struct RemoteWriteStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
} RemoteWriteStep;
extern ScreenCallback lbl_1_data_82D8[];
void *RemoteWriteStep_Create(void *arg0) {
    register void *result = arg0;
    WriteStep_Create(result);
    ((RemoteWriteStep *)result)->unkC = ((u8 *)lbl_1_data_82D8);
    return result;
}

void* RemoteWriteStep_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { WriteStep_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void RemoteWriteStep_OnMessage(void *arg0, s32 arg1) {
    SaveWindow_IsYes(M2C_FIELD(((void *)((RemoteWriteStep *)arg0)->unk8), void **, 4), arg1);
    if (arg1 != 0xB1) SaveStep_OnMessage(arg0, arg1);
}

#pragma cplusplus on
extern "C" void RemoteWriteStep_ShowSaving(void *arg0) {
    s32 a;
    S6D2D0 *o = *(S6D2D0 **)(((RemoteWriteStep *)arg0)->unk8 + 0xC);
    a = o->v1C();
    T6D2D0 *p = o->v18();
    s32 *v = *p->v30(a);
    void *c = *(void **)(((RemoteWriteStep *)arg0)->unk8 + 4);
    SaveWindow_ShowProgress(c, 0xB1, v, 0);
}
typedef struct RemoteConnectedStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 *unk10;
} RemoteConnectedStep;
#pragma cplusplus reset
void *RemoteConnectedStep_Create(void *arg0) {
    RemoteAddressStep_Create(arg0);
    ((RemoteConnectedStep *)arg0)->unkC = ((u8 *)lbl_1_data_8320);
    return arg0;
}

#pragma dont_inline on
void* RemoteConnectedStep_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        RemoteAddressStep_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void RemoteConnectedStep_OnMessage(void *arg0, s32 arg1) {
    if (arg1 == 0xBF) {
        SaveStep_Fail(arg0, 0);
    } else {
        SaveStep_OnMessage(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" void RemoteConnectedStep_Wait(void *arg0) {
    V6D410 *o = *(V6D410 **)*(u8 **)&((RemoteConnectedStep *)arg0)->unk8;
    s32 i = o->v1C();
    if (RemoteAddress_IsSet(((RemoteConnectedStep *)arg0)->unk10 + i * 12 + 0x3C)) {
        SaveStep_SetStatus(arg0, 1);
    } else {
        SaveWindow_ShowMessage(*(void **)(((RemoteConnectedStep *)arg0)->unk8 + 4), 0xBF);
    }
}
#pragma cplusplus reset

typedef struct RemoteNewTitleStep {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 *unk8;
    /* 000C */ void *unkC;
} RemoteNewTitleStep;
extern ScreenCallback lbl_1_data_8368[];
void *RemoteNewTitleStep_Create(void *arg0) {
    register void *result = arg0;
    RemoteTitleStep_Create(result);
    ((RemoteNewTitleStep *)result)->unkC = ((u8 *)lbl_1_data_8368);
    return result;
}

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on
s32 RemoteNewTitleStep_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        RemoteTitleStep_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void*)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RemoteNewTitleStep_Start(void *arg0) {
    (*(X6D520 **)(((RemoteNewTitleStep *)arg0)->unk8 + 0xC))->v34();
    RemoteTitleStep_Start((W6CF88 *)arg0);
}

extern "C" void *NandSavePort_Create(void *arg0, void *arg1) {
    W6D568 *self = (W6D568 *)arg0;
    SavePort_Create(arg0);
    self->vt = ((u8 *)lbl_1_data_83B0);
    SaveFile_Create(&self->sub);
    self->sub.v18(arg1);
    return arg0;
}

#pragma cplusplus reset

typedef struct NandSavePort {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0x58];
    /* 0094 */ u8 obj94[0x4];
} NandSavePort;
void *NandSavePort_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SaveFile_Destroy(((NandSavePort *)arg0)->obj94, -1);
        SavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void NandSavePort_Close(void *arg0) {
    if (((NandSavePort *)arg0)->unk38 > 2) {
        FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)lbl_1_rodata_3E00));
    }
    SavePort_Close(arg0);
}

#pragma cplusplus on
extern "C" int NandSavePort_Init(Y6D684 *arg0) {
    arg0->i38 = 0;
    Z6D684 *q = arg0->v68();
    q->v0C();
    SavePort_Start(arg0);
    return 1;
}
extern "C" int NandSavePort_StartCheck(P6D6E0 *arg0) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    Q6D6E0 *q = arg0->v68();
    if (((VQ6DE2C *)q)->v54() != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" int MainSaveBlock_SetDirectWrite(void *, s32, void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void FileLoader_RequestList(void *, void *);
void NandSavePort_OnJobBegun(void) {
}

#pragma cplusplus on
extern "C" void NandSavePort_CanDropJob(V6D788 *self) { self->vf6C(); }
#pragma cplusplus reset

void NandSavePort_RequestFiles(void) {
    FileLoader_RequestList(Engine_GetFiles(), ((u8 *)lbl_1_rodata_3E00));
}

void NandSavePort_AreFilesLoaded(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_3E00));
}

#pragma cplusplus on
extern "C" void NandSavePort_LeaveFirstJob(Y6D684 *arg0) {
    Z6D684 *q = arg0->v68();
    q->v58();
}

extern "C" void NandSavePort_LeaveWork(Y6D684 *arg0) {
    Z6D684 *q = arg0->v68();
    q->v58();
}

#pragma cplusplus reset

void NandSavePort_StartFirstJob(void *arg0) {
    extern void *BannerCheckJob_Create(void *);
    void *p = Memory_NewInHeap(0x20, 1);
    if (p != 0) {
        p = BannerCheckJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

void NandSavePort_StartCreateJob(void *arg0) {
    extern void *FileCreateJob_Create(void *);
    void *p = Memory_NewInHeap(0x34, 1);
    if (p != 0) {
        p = FileCreateJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

void NandSavePort_StartDeleteJob(void *arg0) {
    extern void *FileDeleteJob_Create(void *);
    void *p = Memory_NewInHeap(0x24, 1);
    if (p != 0) {
        p = FileDeleteJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

#pragma dont_inline reset
#pragma scheduling reset

extern void NandSavePort_StartDeleteJob(void*);
extern void NandSavePort_StartCreateJob(void*);
void NandSavePort_StartWriteJob(void *arg0) {
    extern void *SectionWriteJob_Create(void *);
    void *p = Memory_NewInHeap(0x2C, 1);
    if (p != 0) {
        p = SectionWriteJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

extern void NandSavePort_StartReadJob(void*);
void NandSavePort_StartReadJob(void *arg0) {
    extern void *SectionReadJob_Create(void *);
    void *p = Memory_NewInHeap(0x24, 1);
    if (p != 0) {
        p = SectionReadJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

s32 NandSavePort_StartResetJob(void *arg0) {
    extern void *SaveResetJob_Create(void *);
    void *p = Memory_NewInHeap(0x20, 1);
    if (p != 0) {
        p = SaveResetJob_Create(p);
    }
    return SavePort_StartJob(arg0, p);
}

int NandSavePort_NeedsFiles(void) { return 1; }

void *NandSavePort_GetDevice(u8 *arg0) { return ((NandSavePort *)arg0)->obj94; }

extern void *MainSaveBlock_Create(void *);
extern void *MainSaveBlock_Destroy(void *, s32);
extern ScreenCallback lbl_1_data_8428[];
extern void *lbl_1_bss_7380[2];
void * lbl_1_bss_7380[2];
typedef struct MainSavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x3C];
    /* 0040 */ u8 obj40[0x54];
    /* 0094 */ u8 obj94[0x1EC];
    /* 0280 */ s32 unk280;
    /* 0284 */ u8 pad284[0x8];
    /* 028C */ u8 unk28C;
    /* 028D */ u8 pad28D[0x3];
    /* 0290 */ u8 obj290[0x30C];
    /* 059C */ int unk59C;
} MainSavePort;
void *MainSavePort_Create(void *arg0, void *arg1) {
    NandSavePort_Create(arg0, arg1);
    ((MainSavePort *)arg0)->vtable = ((u8 *)lbl_1_data_8428);
    MainSaveBlock_Create((u8 *)&((MainSavePort *)arg0)->unk280);
    lbl_1_bss_7380[0] = arg0;
    return arg0;
}

void *MainSavePort_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7380[0] = 0;
        MainSaveBlock_Destroy((u8 *)&((MainSavePort *)arg0)->unk280, -1);
        NandSavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *MainSavePort_New(s32 arg0, void *arg1) {
    if (lbl_1_bss_7380[0] != 0) {
        return lbl_1_bss_7380[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x5c0, 1);
    if (p != 0) {
        NandSavePort_Create(p, arg1);
        ((MainSavePort *)p)->vtable = ((u8 *)lbl_1_data_8428);
        MainSaveBlock_Create((u8 *)&((MainSavePort *)p)->unk280);
        lbl_1_bss_7380[0] = p;
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma cplusplus reset

void MainSavePort_Close(void) { void (*f)() = (void (*)())NandSavePort_Close; f(); }

#pragma cplusplus on
#pragma scheduling on
extern "C" int MainSavePort_StartWrite(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (MainSaveBlock_SetWrite(&arg0->q280, arg1, arg2, arg3) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
extern "C" int MainSavePort_StartDirectWrite(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (MainSaveBlock_SetDirectWrite(&arg0->q280, arg1, arg2, arg3) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
extern "C" s32 MainSavePort_StartRead(void *p, s32 arg1, s32 arg2, s32 arg3) {
    W6DE2C *arg0 = (W6DE2C *)p;
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (MainSaveBlock_SetRead(&arg0->q280, arg1, (void *)arg2, arg3) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
extern "C" int MainSavePort_StartQuietRead(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (MainSaveBlock_SetQuietRead(&arg0->q280, arg1, arg2, arg3) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
extern "C" int MainSavePort_StartCheck(W6DE2C *arg0) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (((VQ6DE2C *)&arg0->q280)->v54() != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma scheduling reset
#pragma cplusplus reset

void MainSavePort_GetFileState(char *arg0) { SaveStates_Get(((MainSavePort *)arg0)->obj290, 0, 0); }

void MainSavePort_BeginJob(void *arg0) {
    SaveStepsJob_Begin(((void * *)&((MainSavePort *)arg0)->vtable)[0x3c / 4], ((MainSavePort *)arg0)->obj94, (u8 *)&((MainSavePort *)arg0)->unk280, ((MainSavePort *)arg0)->obj40);
}

int MainSavePort_IsCheckRequest(void *arg0) {
    return ((MainSavePort *)arg0)->unk59C == 8;
}

#pragma cplusplus on
#pragma optimization_level 2
extern "C" s32 MainSavePort_StartRequestJob(void *arg0) {
    V6E268 *self = (V6E268 *)arg0;
    switch (self->i59C) {
    case 0:
        return self->v74();
    case 1: {
        void *p = Memory_NewInHeap(0x24, 1);
        if (p != 0) {
            p = QuietReadJob_Create(p);
        }
        return SavePort_StartJob(self, p);
    }
    case 4:
    case 5:
        return self->v70();
    case 8:
        return NandSavePort_StartResetJob(self);
    default:
        SavePort_DropJob((L624E8_Obj *)self);
        ((MainSavePort *)self)->unk280 = 2;
        ((MainSavePort *)self)->unk28C = 0;
        return 0;
    }
}
#pragma optimization_level reset
#pragma cplusplus reset

void MainSavePort_StartCreateJob(void* arg0) { NandSavePort_StartCreateJob(arg0); }

void MainSavePort_StartDeleteJob(void* arg0) { NandSavePort_StartDeleteJob(arg0); }

void MainSavePort_StartWriteJob(void *arg0) {
    extern void *MainWriteJob_Create(void *);
    void *p = Memory_NewInHeap(0x2C, 1);
    if (p != 0) {
        p = MainWriteJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

extern void MainSavePort_StartQuietReadJob(void*);
void MainSavePort_StartQuietReadJob(void *arg0) {
    extern void *QuietReadJob_Create(void *);
    void *p = Memory_NewInHeap(0x24, 1);
    if (p != 0) {
        p = QuietReadJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

void* MainSavePort_GetFileBlock(u8* arg0) { return (u8 *)&((MainSavePort *)arg0)->unk280; }

void* MainSavePort_GetBlock(u8* arg0) { return (u8 *)&((MainSavePort *)arg0)->unk280; }

extern s32 lbl_1_bss_7388[2];
extern void *MainSavePort_Destroy(void*, int);
#pragma dont_inline on
s32 lbl_1_bss_7388[2];
void* BootSavePort_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7388[0] = 0;
        MainSavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct BootSavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x5BC];
} BootSavePort;
extern ScreenCallback lbl_1_data_84A0[];
#pragma cplusplus on
extern "C" void *BootSavePort_New(s32 arg0, void *arg1) {
    if (lbl_1_bss_7388[0] != 0) {
        return (void *)lbl_1_bss_7388[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x5c0, 1);
    if (p != 0) {
        MainSavePort_Create(p, arg1);
        ((BootSavePort *)p)->vtable = ((u8 *)lbl_1_data_84A0);
        lbl_1_bss_7388[0] = (s32)p;
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma cplusplus reset
void BootSavePort_Close(void) { MainSavePort_Close(); }

#pragma cplusplus on
extern "C" int BootSavePort_StartReadAll(W6DE2C *arg0, s32 arg1, s32 arg2) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (MainSaveBlock_SetReadAll(&arg0->q280, arg1, arg2) != 0) {
        return arg0->v54();
    }
    return 0;
}

extern "C" void BootSavePort_OnJobBegun(void) {
    NandSavePort_OnJobBegun();
}

#pragma cplusplus on
extern "C" void BootSavePort_StartRequestJob(V6E268 *self) {
    if (self->i59C == 9) {
        self->v78();
    } else {
        MainSavePort_StartRequestJob(self);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void BootSavePort_StartBootReadJob(void*);
void BootSavePort_StartBootReadJob(void *arg0) {
    extern void *BootReadJob_Create(void *);
    void *p = Memory_NewInHeap(0x34, 1);
    if (p != 0) {
        p = BootReadJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

extern s32 HomeMenu_SetBlocked(s32);
s32 BootSavePort_UpdateHomeMenu(void *arg0);
s32 BootSavePort_UpdateHomeMenu(void *arg0) {
    return HomeMenu_SetBlocked(1);
}

extern s32 lbl_1_bss_7390[2];
s32 lbl_1_bss_7390[2];
void* MenuSavePort_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7390[0] = 0;
        MainSavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern ScreenCallback lbl_1_data_8520[];
#pragma cplusplus on
extern "C" void *MenuSavePort_New(s32 arg0, void *arg1) {
    if (lbl_1_bss_7390[0] != 0) {
        return (void *)lbl_1_bss_7390[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x5c0, 1);
    if (p != 0) {
        MainSavePort_Create(p, arg1);
        *(void **)p = ((u8 *)lbl_1_data_8520);
        lbl_1_bss_7390[0] = (s32)p;
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma cplusplus reset

void MenuSavePort_Close(void) { MainSavePort_Close(); }

int MenuSavePort_StartWrite(struct W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) { return MainSavePort_StartWrite(arg0, arg1, arg2, arg3); }

extern s32 MainSavePort_StartRead(void *, s32, s32, s32);
void MenuSavePort_StartReadAll(void *arg0, s32 arg1, s32 arg2) {
    MainSavePort_StartRead(arg0, 15, arg1, arg2);
}
s32 MenuSavePort_StartRead(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return MainSavePort_StartRead(arg0, arg1, arg2, arg3);
}
int MenuSavePort_StartCheck(struct W6DE2C *arg0) {
    return MainSavePort_StartCheck(arg0);
}

typedef struct MenuSavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x598];
    /* 059C */ s32 unk59C;
} MenuSavePort;
void MenuSavePort_StartRequestJob(void *arg0) {
    extern void *MenuReadJob_Create(void *);
    void *p;
    if (((MenuSavePort *)arg0)->unk59C == 0) {
        p = Memory_NewInHeap(0x28, 1);
        if (p != 0) {
            p = MenuReadJob_Create(p);
        }
        SavePort_StartJob(arg0, p);
    } else {
        MainSavePort_StartRequestJob(arg0);
    }
}

extern s32 lbl_1_bss_7398[2];
s32 lbl_1_bss_7398[2];
void* PastSavePort_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7398[0] = 0;
        MainSavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern ScreenCallback lbl_1_data_8598[];
#pragma cplusplus on
extern "C" void *PastSavePort_New(s32 arg0, void *arg1) {
    if (lbl_1_bss_7398[0] != 0) {
        return (void *)lbl_1_bss_7398[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x5c0, 1);
    if (p != 0) {
        MainSavePort_Create(p, arg1);
        *(void **)p = ((u8 *)lbl_1_data_8598);
        lbl_1_bss_7398[0] = (s32)p;
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma cplusplus reset

void PastSavePort_Close(void) { MainSavePort_Close(); }

#pragma cplusplus on
extern "C" int PastSavePort_StartRead(W6DE2C *arg0, void *arg1_, s32 arg2) {
    s32 arg1 = (s32)arg1_;
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (MainSaveBlock_SetPastRead(&arg0->q280, arg1, arg2) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma cplusplus reset

typedef struct PastSavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x598];
    /* 059C */ s32 unk59C;
} PastSavePort;
void PastSavePort_StartRequestJob(void *arg0) {
    extern void *PastReadJob_Create(void *);
    void *p;
    if (((PastSavePort *)arg0)->unk59C == 3) {
        p = Memory_NewInHeap(0x24, 1);
        if (p != 0) {
            p = PastReadJob_Create(p);
        }
        SavePort_StartJob(arg0, p);
    } else {
        MainSavePort_StartRequestJob(arg0);
    }
}

extern s32 lbl_1_bss_73A0[2];
s32 lbl_1_bss_73A0[2];
void* SuccessSavePort_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_73A0[0] = 0;
        MainSavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct SuccessSavePort {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x5BC];
} SuccessSavePort;
extern ScreenCallback lbl_1_data_8610[];
#pragma cplusplus on
extern "C" void *SuccessSavePort_New(s32 arg0, void *arg1) {
    if (lbl_1_bss_73A0[0] != 0) {
        return (void *)lbl_1_bss_73A0[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x5c0, 1);
    if (p != 0) {
        MainSavePort_Create(p, arg1);
        ((SuccessSavePort *)p)->vtable = ((u8 *)lbl_1_data_8610);
        lbl_1_bss_73A0[0] = (s32)p;
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma cplusplus reset

void SuccessSavePort_Close(void) { MainSavePort_Close(); }

int SuccessSavePort_StartWrite(struct W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) { return MainSavePort_StartWrite(arg0, arg1, arg2, arg3); }

#pragma cplusplus on
extern "C" int MainSavePort_StartQuietRead(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3);
extern "C" int SuccessSavePort_StartQuietRead(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) { return MainSavePort_StartQuietRead(arg0, arg1, arg2, arg3); }

#pragma cplusplus on
#pragma optimization_level 2
extern "C" void SuccessSavePort_StartRequestJob(V6E268 *self) {
    switch (self->i59C) {
    case 0:
        self->v74();
        break;
    case 1:
        MainSavePort_StartQuietReadJob(self);
        break;
    case 2: {
        void *p = Memory_NewInHeap(0x24, 1);
        if (p != 0) {
            p = SuccessReadJob_Create(p);
        }
        SavePort_StartJob(self, p);
        break;
    }
    case 4:
        self->v70();
        break;
    case 6:
    case 7: {
        void *p = Memory_NewInHeap(0x2c, 1);
        if (p != 0) {
            p = SuccessWriteJob_Create(p);
        }
        SavePort_StartJob(self, p);
        break;
    }
    default:
        MainSavePort_StartRequestJob(self);
        break;
    }
}
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

void SuccessSavePort_StartCreateJob(struct P6E940 *arg0) {
    void *p;
    if (arg0->i59C == 6) goto body;
    if (arg0->i59C != 7) goto other;
body:
    p = Memory_NewInHeap(0x34, 1);
    if (p != 0) {
        p = SuccessCreateJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
    return;
other:
    MainSavePort_StartCreateJob(arg0);
}

extern void *SlotSaveBlock_Destroy(void *, s32);
extern void *lbl_1_bss_73A8[2];
extern void *SlotSavePort_Destroy(void*, int);
void * lbl_1_bss_73A8[2];
typedef struct SlotSavePort {
    /* 0000 */ void *vtable0[16];
    /* 0040 */ u8 obj40[0x54];
    /* 0094 */ u8 obj94[0x1EC];
    /* 0280 */ u8 obj280[0x10];
    /* 0290 */ u8 obj290[0x100];
    /* 0390 */ void *unk390;
    /* 0394 */ u8 pad394[0x4];
    /* 0398 */ s32 unk398;
} SlotSavePort;
void *SlotSavePort_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_73A8[0] = 0;
        SlotSaveBlock_Destroy(((SlotSavePort *)arg0)->obj280, -1);
        NandSavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern ScreenCallback lbl_1_data_8688[];
extern void *SlotSaveBlock_Create(void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_common_subs on
extern "C" void *SlotSavePort_New(s32 arg0, void *arg1, void *arg2) {
    if (lbl_1_bss_73A8[0] != 0) {
        return lbl_1_bss_73A8[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x3c0, 1);
    if (p != 0) {
        NandSavePort_Create(p, arg2);
        ((SlotSavePort *)p)->vtable0[0] = ((u8 *)lbl_1_data_8688);
        SlotSaveBlock_Create(((SlotSavePort *)p)->obj280, arg1);
        lbl_1_bss_73A8[0] = p;
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SlotSavePort_Close(void) { void (*f)() = (void (*)())NandSavePort_Close; f(); }

#pragma cplusplus on
extern "C" int SlotSavePort_StartWrite(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (SlotSaveBlock_SetWrite(&arg0->q280, arg1, arg2, arg3) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int MainSaveBlock_SetRead(void *, s32, void *, s32);
extern "C" int MainSaveBlock_SetQuietRead(void *, s32, void *, s32);
extern "C" int SlotSaveBlock_SetWrite(void *, s32, void *, s32);
extern "C" int SlotSaveBlock_SetRead(void *, s32, void *, s32);
extern "C" int SlotSavePort_StartRead(W6DE2C *arg0, s32 arg1, void *arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (SlotSaveBlock_SetRead(&arg0->q280, arg1, arg2, arg3) != 0) {
        return arg0->v54();
    }
    return 0;
}
#pragma cplusplus reset

extern int SlotSaveBlock_SetSummaryRead(void *);
#pragma cplusplus on
extern "C" int SlotSavePort_StartSummaryRead(W6DE2C *arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (((s32 (*)(s32, s32, s32, s32, s32))SlotSaveBlock_SetSummaryRead)((s32)(&arg0->q280), (s32)(arg1), (s32)(arg2), (s32)(arg3), arg4) != 0) {
        return arg0->v54();
    }
    return 0;
}

#pragma cplusplus on
extern "C" int SlotSavePort_StartFilesCheck(W6DE2C *owner) {
    bool blocked = false;
    if (owner->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        blocked = true;
    }
    if (blocked) {
        return 0;
    }
    if (SlotSaveBlock_SetFilesCheck(&owner->q280) != 0) {
        return owner->v54();
    }
    return 0;
}

extern "C" void SlotSavePort_GetSlotState(char *arg0, void *arg1) {
    SaveStates_Get(((SlotSavePort *)arg0)->obj290, SaveBlock_GetKind(((SlotSavePort *)arg0)->obj280), (int)arg1);
}

#pragma cplusplus reset

#pragma cplusplus reset

void SlotSavePort_GetMainFileState(char *arg0) { SaveStates_Get(((SlotSavePort *)arg0)->obj290, 0, 0); }

#pragma cplusplus on
extern "C" int SlotSavePort_HasAnyFile(W6DE2C *owner) {
    V6ED80 *list;
    u32 i;
    u32 count;
    bool blocked = false;

    if (owner->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        blocked = true;
    }
    if (blocked) {
        return 0;
    }
    list = ((V6ED80 *)((SlotSavePort *)owner)->unk390);
    count = list->v18();
    for (i = 0; i < count; i++) {
        int found = SaveStates_Get(&owner->q280.fields.unk10, SaveBlock_GetKind(&owner->q280), i) == 2;
        if (found) {
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset

void SlotSavePort_OnJobBegun(void) { NandSavePort_OnJobBegun(); }

void SlotSavePort_BeginJob(void *arg0) {
    SaveStepsJob_Begin(((SlotSavePort *)arg0)->vtable0[0x3c / 4], ((SlotSavePort *)arg0)->obj94, ((SlotSavePort *)arg0)->obj280, ((SlotSavePort *)arg0)->obj40);
}

s32 SlotSavePort_IsCheckRequest(void *arg0) {
    return ((SlotSavePort *)arg0)->unk398 == 4;
}

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 SlotSavePort_StartRequestJob(W6DE2C *arg0) {
    switch (arg0->i398) {
    case 0:
        return arg0->v74();
    case 1:
        return arg0->v70();
    case 2:
        return arg0->v78();
    case 3:
        return arg0->v7C();
    case 4:
        return NandSavePort_StartResetJob(arg0);
    default:
        SavePort_DropJob(reinterpret_cast<L624E8_Obj *>(arg0));
        arg0->q280.fields.i0 = 2;
        arg0->q280.fields.bC = 0;
        return 0;
    }
}
#pragma cplusplus reset

void SlotSavePort_StartSummaryJob(void *arg0) {
    extern void *SummaryReadJob_Create(void *);
    void *p = Memory_NewInHeap(0x2C, 1);
    if (p != 0) {
        p = SummaryReadJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

void SlotSavePort_StartFilesCheckJob(void *arg0) {
    extern void *SlotCheckJob_Create(void *);
    void *p = Memory_NewInHeap(0x2C, 1);
    if (p != 0) {
        p = SlotCheckJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

void* SlotSavePort_GetFileBlock(u8* arg0) { return ((SlotSavePort *)arg0)->obj280; }

void* SlotSavePort_GetBlock(u8* arg0) { return ((SlotSavePort *)arg0)->obj280; }

#pragma cplusplus on
s32 lbl_1_bss_73B0[2];
extern "C" void *RemoteSavePort_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((RemoteSavePort *)arg0)->vtable = lbl_1_data_8708;
        ((V6EFF4 *)arg0)->v18();
        lbl_1_bss_73B0[0] = 0;
        RemoteSaveFile_Destroy(((RemoteSavePort *)arg0)->obj274, -1);
        RemoteSaveBlock_Destroy((u8 *)&((RemoteSavePort *)arg0)->unk94, -1);
        SavePort_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *RemoteSavePort_New(s32 arg0, void *arg1) {
    if (lbl_1_bss_73B0[0] != 0) {
        return (void *)lbl_1_bss_73B0[0];
    }
    V6E0F0 *p = (V6E0F0 *)Memory_NewInHeap(0x2e8, 1);
    if (p != 0) {
        SavePort_Create(p);
        ((RemoteSavePort *)p)->vtable = lbl_1_data_8708;
        RemoteSaveBlock_Create((u8 *)&((RemoteSavePort *)p)->unk94, lbl_1_data_8708);
        RemoteSaveFile_Create((u8 *)p + OFFSET_OF(RemoteSavePort, obj274));
        lbl_1_bss_73B0[0] = (s32)p;
        ((O6F08C *)p)->sub.v18(arg1);
    }
    if (p != 0) {
        p = (V6E0F0 *)Task_Start(p, (void *)arg0, -1);
        if (p->v1C() == 0) {
            if (p != 0) {
                delete p;
                p = 0;
            }
        }
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus reset
void RemoteSavePort_Close(void) {
}

#pragma cplusplus on
extern "C" int RemoteSaveBlock_SetWrite(void *, s32, s32, s32, s32);
struct P6F464 { int a; };
struct V6F464 : P6F464 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual int v18(int); virtual s32 v1C();
};
extern "C" int RemoteSavePort_Init(Y6D684 *arg0) {
    arg0->i38 = 0;
    ((V6C618 *)((u8 *)&((RemoteSavePort *)arg0)->unk94))->v0C();
    SavePort_Start(arg0);
    return 1;
}

extern "C" int RemoteSavePort_StartWrite(W6DE2C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (RemoteSaveBlock_SetWrite((u8 *)&((RemoteSavePort *)arg0)->unk94, arg1, arg2, arg3, ((V6F464 *)(((RemoteSavePort *)arg0)->obj274))->v1C()) != 0) {
        return arg0->v54();
    }
    return 0;
}

#pragma cplusplus on
extern "C" int RemoteSaveBlock_SetRead(void *, s32, s32, s32, s32, s32);
extern "C" int RemoteSavePort_StartRead(W6DE2C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (RemoteSaveBlock_SetRead((u8 *)&((RemoteSavePort *)arg0)->unk94, arg1, arg2, arg3, ((V6F464 *)(((RemoteSavePort *)arg0)->obj274))->v1C(), 0) != 0) {
        return arg0->v54();
    }
    return 0;
}

extern "C" int RemoteSavePort_StartQuietRead(W6DE2C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    int r = 0;
    if (arg0->i38 != 4 || lbl_1_bss_7328[0] != 0) {
        r = 1;
    }
    if (r != 0) {
        return 0;
    }
    if (RemoteSaveBlock_SetRead((u8 *)&((RemoteSavePort *)arg0)->unk94, arg1, arg2, arg3, ((V6F464 *)(((RemoteSavePort *)arg0)->obj274))->v1C(), 1) != 0) {
        return arg0->v54();
    }
    return 0;
}

#pragma cplusplus reset

extern "C" int RemoteSavePort_TryFirstJob(void *arg0) {
    if (((V6F464 *)(((RemoteSavePort *)arg0)->obj274))->v18(0) != 0) {
        return SavePort_TryFirstJob(arg0);
    }
    return 3;
}
#pragma cplusplus reset

void RemoteSavePort_BeginJob(void *arg0) {
    SaveStepsJob_Begin(((void * *)&((RemoteSavePort *)arg0)->vtable)[0x3c / 4], ((RemoteSavePort *)arg0)->obj274, (u8 *)&((RemoteSavePort *)arg0)->unk94, ((RemoteSavePort *)arg0)->obj40);
}

void RemoteSavePort_OnJobBegun(void) {}

extern void RemoteSavePort_StartFirstJob(void*);
void RemoteSavePort_StartFirstJob(void *arg0) {
    extern void *RemoteFirstJob_Create(void *);
    void *p = Memory_NewInHeap(0x24, 1);
    if (p != 0) {
        p = RemoteFirstJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

#pragma cplusplus on
extern "C" s32 RemoteSavePort_StartRequestJob(void *arg0) {
    switch (((RemoteSavePort *)arg0)->unk26C) {
    case 0: {
        void *p = Memory_NewInHeap(0x28, 1);
        if (p != 0) {
            p = RemoteReadJob_Create(p);
        }
        return SavePort_StartJob(arg0, p);
    }
    case 1: {
        void *p = Memory_NewInHeap(0x28, 1);
        if (p != 0) {
            p = RemoteQuietReadJob_Create(p);
        }
        return SavePort_StartJob(arg0, p);
    }
    case 2: {
        void *p = Memory_NewInHeap(0x28, 1);
        if (p != 0) {
            p = RemoteWriteJob_Create(p);
        }
        return SavePort_StartJob(arg0, p);
    }
    default:
        ((RemoteSavePort *)arg0)->unk94 = 2;
        ((RemoteSavePort *)arg0)->unkA0 = 0;
        SavePort_DropJob((L624E8_Obj *)arg0);
        return 0;
    }
}
#pragma cplusplus reset
void RemoteSavePort_StartCreateJob(void *arg0) {
    extern void *RemoteCreateJob_Create(void *);
    void *p = Memory_NewInHeap(0x20, 1);
    if (p != 0) {
        p = RemoteCreateJob_Create(p);
    }
    SavePort_StartJob(arg0, p);
}

s32 RemoteSavePort_CanDropJob(void) { return 0; }

void *RemoteSavePort_GetBlock(u8 *arg0) { return (u8 *)&((RemoteSavePort *)arg0)->unk94; }

void *RemoteSavePort_GetDevice(u8 *arg0) { return ((RemoteSavePort *)arg0)->obj274; }

#pragma cplusplus on
extern "C" S6F7C8 *SaveWindow_Create(S6F7C8 *self) {
    self->state = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->m10 = __ptmf_null;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = -1;
    self->unk38 = Popup_Get();
    self->unk3C = 0;
    Tbl6F674 tbl = (*(Tbl6F674 *)lbl_1_data_8770);
    self->m10 = tbl.e[self->state];
    return self;
}

#pragma cplusplus reset
int SaveWindow_Destroy(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void SaveWindow_SetDevice(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

#pragma cplusplus on
extern "C" void SaveWindow_Update(S6F7C8 *self) { (self->*self->m10)(); }

extern "C" s32 SaveWindow_TakeClosed(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[2] == 2) {
        p[2] = 0;
        return 1;
    }
    return 0;
}

typedef struct SaveWindow {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 unk4;
    /* 0005 */ u8 pad5[0x7];
    /* 000C */ s32 unkC;
    /* 0010 */ u8 pad10[0xC];
    /* 001C */ void *unk1C;
    /* 0020 */ int unk20;
    /* 0024 */ int unk24;
    /* 0028 */ s32 unk28;
    /* 002C */ u8 unk2C;
    /* 002D */ u8 pad2D[0x7];
    /* 0034 */ s32 unk34;
    /* 0038 */ u8 *unk38;
} SaveWindow;
s32 SaveWindow_IsClosed(void *arg0) {
    char *p = ((char *)((SaveWindow *)arg0)->unk38);
    s32 r = 0;
    p = *(char **)(p + 0x500);
    if (*(s32 *)(p + 0x158) == 0 && *(u8 *)(p + 0x17C) == 0) r = 1;
    return r;
}

void SaveWindow_AskClose(void *arg0) {
    *((u8 *)arg0 + 4) = 1;
}

void SaveWindow_ShowMessage(void *arg0, s32 arg1) {
    ((SaveWindow *)arg0)->unk34 = arg1;
    ((SaveWindow *)arg0)->unk28 = 0;
}

void SaveWindow_ShowProgress(void *arg0, int arg1, void *arg2, int arg3) {
    u8 *p = (u8 *)arg0;
    *(int *)((u8 *)&((SaveWindow *)p)->unk34) = arg1;
    ((SaveWindow *)p)->unk1C = arg2;
    ((SaveWindow *)p)->unk20 = 0;
    ((SaveWindow *)p)->unk2C = (u8)arg3;
    ((SaveWindow *)p)->unk24 = 10;
    *(int *)((u8 *)&((SaveWindow *)p)->unk28) = 1;
}

void SaveWindow_FinishProgress(void *arg0) {
    ((SaveWindow *)arg0)->unk28 = 3;
}

#pragma cplusplus reset

s32 SaveWindow_IsYes(void *arg0, s32 arg1) {
    return *(u8 *)(((SaveWindow *)arg0)->unk38 + 0x777);
}

s32 SaveWindow_GetOption(void *arg0) {
    return *(s32 *)(((SaveWindow *)arg0)->unk38 + 0x798);
}

s32 SaveWindow_GetMessage(void *arg0) {
    return *(s32 *)(((SaveWindow *)arg0)->unk38 + 0x4FC);
}

#pragma cplusplus on
#pragma dont_inline off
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
extern "C" void SaveWindow_StepClosed(S6F7C8 *self) {
    self->unk8 = 0;
    if (!IsIdle6F8B4(self)) {
        if (self->unk34 != -1 || self->unk4) {
            void *m = self->unk38;
            if (Ready6F8B4((u8 *)m)) {
                Popup_Close(m);
                self->unk4 = 0;
            }
            SetState6FB04(self, 2);
        }
    } else {
        if (self->unk34 != -1) {
            s32 x;
            s32 v;
            x = (*(V6F8B4 **)&self->unk3C)->v1C();
            ((void (*)(void *, s32, s32, s32, s32))Popup_Open)(self->unk38, self->unk34, self->unk30, x, 1);
            v = self->unk34;
            self->unkC = 0x3c;
            if ((u32)(v - 0x87) <= 8 || (u32)(v - 0xc) <= 7 || v == 0x3b || v == 0x57) {
                *(u8 *)((char *)self->unk38 + 0x778) = 0;
            } else {
                *(u8 *)((char *)self->unk38 + 0x778) = 1;
            }
            self->unk34 = -1;
            self->unk4 = 0;
            self->unk8 = 1;
            SetState6FB04(self, 1);
        }
    }
    SaveWindow_UpdateProgress(self);
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline off
extern "C" void SaveWindow_StepOpen(S6F7C8 *self) {
    if (SaveWindow_KeepsOpen(self) == 0) {
        self->unk8 = 2;
        if (self->unk4) {
            if (IsReady6FB04(self->unk38)) {
                Popup_Close(self->unk38);
                self->unk4 = 0;
            }
            SetState6FB04(self, 2);
        } else {
            SetState6FB04(self, 0);
        }
    }
    SaveWindow_UpdateProgress(self);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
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
extern "C" void SaveWindow_StepClosing(S6F7C8 *self) {
    if (IsIdle6FC8C(self)) {
        if (self->unk34 != -1) {
            s32 x;
            s32 v;
            x = (*(V6FC8C **)&self->unk3C)->v1C();
            ((void (*)(void *, s32, s32, s32, s32))Popup_Open)(self->unk38, self->unk34, self->unk30, x, 1);
            v = self->unk34;
            self->unkC = 0x3c;
            if ((u32)(v - 0x87) <= 8 || (u32)(v - 0xc) <= 7 || v == 0x3b || v == 0x57) {
                *(u8 *)((char *)self->unk38 + 0x778) = 0;
            } else {
                *(u8 *)((char *)self->unk38 + 0x778) = 1;
            }
            self->unk34 = -1;
            self->unk4 = 0;
            self->unk8 = 1;
            SetState6FB04(self, 1);
        } else {
            SetState6FB04(self, 0);
        }
    }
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
extern "C" s32 SaveWindow_KeepsOpen(S6F7C8 *arg0)
{
    u8 *o = (u8 *)arg0;
    u8 *q;
    s32 ret = 0;

    if (IsA6FE7C(*(u8 **)(((SaveWindow *)o)->unk38 + 0x500)) && ((SaveWindow *)o)->unkC > 0) {
        ((SaveWindow *)o)->unkC -= 1;
    }
    q = ((SaveWindow *)o)->unk38;
    if (IsC6FE7C(*(u8 **)(q + 0x500))) {
        ret = 1;
    } else if (((SaveWindow *)o)->unkC > 0 || ((SaveWindow *)o)->unk4 == 0) {
        if (q[0x776] != 0) {
            ret = 1;
        } else if (q[0x775] != 0) {
            if (q[0x774] != 0) {
                ret = 1;
            }
        } else if (((SaveWindow *)o)->unkC > 0) {
            ret = 1;
        }
    }
    return ret;
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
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
const T3 lbl_1_rodata_3C90 = { { 39, 40, 41 } };
const T3 lbl_1_rodata_3C9C = { { 42, 43, 44 } };
__declspec(section ".rodata") s32 lbl_1_rodata_3CA8[10] = { 70, 71, 72, -1, 62, 63, 64, -1, 38, 137 };
const s32 lbl_1_rodata_3CD0[64] = {
    -1, 70, 71, 73, 72, 74, 75, 69, -1, 62, 63, 65, 64, 66, 67, 61, -1, -1, 71, 71, -1, -1, -1, 71, -1, -1, 63, -1,
    -1, -1, -1, 63, -1, -1, -1, -1, 72, -1, -1, 72, -1, -1, -1, -1, 64, -1, -1, 64, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1
};
__declspec(section ".rodata") T3 lbl_1_rodata_3DD0 = { { 14, 15, 16 } };
__declspec(section ".rodata") T3 lbl_1_rodata_3DDC = { { 17, 18, 19 } };
__declspec(section ".rodata") T3 lbl_1_rodata_3DE8 = { { 22, 23, 24 } };
__declspec(section ".rodata") T3 lbl_1_rodata_3DF4 = { { 25, 26, 27 } };
const s32 lbl_1_rodata_3E00[2] = { FILE_mem_card, 0 };

extern "C" void SaveWindow_UpdateProgress(S6F7C8 *arg0_)
{
    u8 *b;
    u32 v;
    u32 d;
    void *arg0 = arg0_;

    switch (((O6FF90 *)arg0)->state) {
    case 2:
        v = 10 - ((O6FF90 *)arg0)->level;
        b = ((O6FF90 *)arg0)->ball;
        if (v <= 10) {
            *(s32 *)(b + 0x788) = v;
            Popup_DrawProgress(b, 1);
        }
        break;
    case 1:
        d = 10 - ((O6FF90 *)arg0)->level;
        b = ((O6FF90 *)arg0)->ball;
        ((O6FF90 *)arg0)->frame++;
        if (d <= 10) {
            *(s32 *)(b + 0x788) = d;
            Popup_DrawProgress(b, 1);
        }
        v = __cvt_fp2unsigned((f32)(((O6FF90 *)arg0)->frame * 9) / (60.0f * (f32)((O6FF90 *)arg0)->total));
        ((O6FF90 *)arg0)->level = v;
        v = v < 9 ? v : 9;
        ((O6FF90 *)arg0)->level = v;
        if (((O6FF90 *)arg0)->flag != 0 && v == 8) {
            ((O6FF90 *)arg0)->state = 2;
        }
        break;
    case 3:
        b = ((O6FF90 *)arg0)->ball;
        *(s32 *)(b + 0x788) = 1;
        Popup_DrawProgress(b, 1);
        ((O6FF90 *)arg0)->state = 0;
        break;
    }
}
#pragma cplusplus reset

typedef struct SlotSaveLayout {
    /* 0000 */ u8 pad0[0x104];
    /* 0104 */ void *unk104;
} SlotSaveLayout;
extern void *FileSaveLayout_Create(void *);
extern ScreenCallback lbl_1_data_87A0[];
void *SlotSaveLayout_Create(void *arg0) {
    FileSaveLayout_Create(arg0);
    ((SlotSaveLayout *)arg0)->unk104 = ((u8 *)lbl_1_data_87A0);
    return arg0;
}

extern void FileSaveLayout_Destroy(void *, int);
s32 SlotSaveLayout_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileSaveLayout_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int SlotSaveLayout_GetSectionCount(void) { return 3; }

#pragma cplusplus on
extern "C" char *SlotSaveLayout_BuildPath(Obj7016C *arg0) {
    u8 *p2;
    u8 *p1;
    SaveLayout_ClearPath((void *)arg0);
    p2 = arg0->v34();
    p1 = arg0->v34();
    sprintf(arg0->buf, lbl_1_data_8798, *(char **)(p1 + 0x1c), arg0->f0, *(char **)(p2 + 0x20));
    return arg0->buf;
}
#pragma cplusplus reset
int SlotSaveLayout_GetFileCount(void) { return 3; }

#pragma cplusplus on
extern "C" void RefObject_Release_701F8(Obj701F8 *arg0) {
    if (--arg0->f8 > 0) return;
    if (arg0->f4 == 0) return;
    delete arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_87D8[];
void *PracticeHelp_GetText(s32 arg0) {
    return lbl_1_data_87D8[arg0];
}

extern s8 *Match_GetPracticeOptions(s32);
typedef struct { u8 b[25]; } Rec70248;
void PracticeOptions_Unpack(void *self) {
    Rec70248 *arg0 = self;
    extern u8 *Match_GetPracticeSettings();
    s32 i;
    s32 j;
    u8 *p;
    u8 *dst;
    for (i = 0; i < 2; i++) {
        dst = (u8 *)Match_GetPracticeOptions(i);
        for (j = 0; j < 25; j++) dst[j] = arg0[i].b[j];
    }
    p = Match_GetPracticeSettings();
    p[0xe] = ((u8 *)arg0)[0x32];
}

#pragma dont_inline off
/* One team's row: 25 bytes, copied one by one. */
typedef struct {
    u8 a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y;
} Row70374;
typedef struct {
    Row70374 rows[2];
    u8 last;
    u8 pad33[5];
} Save70374;
static inline void copyRow70374(Row70374 *to, const Row70374 *from) {
    to->a = from->a; to->b = from->b; to->c = from->c; to->d = from->d; to->e = from->e;
    to->f = from->f; to->g = from->g; to->h = from->h; to->i = from->i; to->j = from->j;
    to->k = from->k; to->l = from->l; to->m = from->m; to->n = from->n; to->o = from->o;
    to->p = from->p; to->q = from->q; to->r = from->r; to->s = from->s; to->t = from->t;
    to->u = from->u; to->v = from->v; to->w = from->w; to->x = from->x; to->y = from->y;
}

Save70374 lbl_1_bss_73B8;

u8 *PracticeOptions_Pack(void) {
    extern u8 *Match_GetPracticeSettings();

    s32 i;
    memset(&lbl_1_bss_73B8, 0, 0x36);
    for (i = 0; i < 2; i++) {
        copyRow70374(&lbl_1_bss_73B8.rows[i], (Row70374 *)Match_GetPracticeOptions(i));
    }
    lbl_1_bss_73B8.last = Match_GetPracticeSettings()[0xE];
    return (u8 *)&lbl_1_bss_73B8;
}
#pragma dont_inline reset

void PracticeOptions_Reset(void) {
    extern void *MatchOptions_InitForPractice(void);
    extern u8 *Match_GetPracticeSettings(void *);
    u8 *p = Match_GetPracticeSettings(MatchOptions_InitForPractice());
    p[0xE] = 3;
}

void *ButtonCodeTask_New(s32 arg0, s32 arg1) {
    void *ButtonCodeTask_Create(void *, s32);
    void *p = Memory_NewInHeap(0x304, 1);
    if (p != 0) {
        p = ButtonCodeTask_Create(p, arg1);
    }
    Task_Start(p, (void *)arg0, -1);
    return p;
}
#pragma cplusplus on
extern ScreenCallback lbl_1_data_8848[];
typedef struct { void *vt; u8 pad[0x31]; u8 x35; u8 x36; u8 x37[21][21]; s32 x1f0[21]; s32 x244[21]; u8 x298[21]; s32 x2b0[21]; } S70554;
extern "C" void *ButtonCodeTask_Create(S70554 *self, s32 arg1) {
    UpdateTask_Create(self);
    self->vt = ((u8 *)lbl_1_data_8848);
    for (s32 i = 0; i < 21; i++) {
        for (s32 j = 0; j < 21; j++) {
            self->x37[i][j] = 0xE;
        }
        self->x1f0[i] = 0;
        self->x244[i] = 0;
        self->x298[i] = 0;
        self->x2b0[i] = 0;
    }
    if (arg1 == 2) {
        self->x35 = 0;
        self->x36 = 1;
    } else {
        self->x35 = arg1;
        self->x36 = arg1;
    }
    return self;
}
#pragma cplusplus reset

extern void *UpdateTask_Destroy(void *, s32);
s32 ButtonCodeTask_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void ButtonCodeTask_OnMessage(void) {
    extern void UpdateTask_OnMessage(void);
    UpdateTask_OnMessage();
}

void ButtonCodeTask_Update(void *arg0) {
    void ButtonCodeTask_CheckCodes(void *);
    ButtonCodeTask_CheckCodes(arg0);
}
#pragma cplusplus on
extern "C" int PadManager_GetMergedPad(...);
#pragma use_lmw_stmw on
struct V7078C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual s32 v18(s32); virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 v28(); };
typedef struct ButtonCodeTask {
    /* 0000 */ u8 pad0[0x35];
    /* 0035 */ u8 unk35;
    /* 0036 */ u8 unk36;
    /* 0037 */ u8 pad37[0x1B9];
    /* 01F0 */ s32 unk1F0[21];
    /* 0244 */ s32 unk244[27];
    /* 02B0 */ s32 unk2B0[1];
} ButtonCodeTask;
extern "C" s32 lbl_1_data_8810[];
extern "C" void ButtonCodeTask_CheckCodes(void *self_) {
    s32 n;
    s32 i;
    V7078C *obj;
    u8 *self = (u8 *)self_;
    s32 k;
    for (n = ((ButtonCodeTask *)self)->unk35; n <= ((ButtonCodeTask *)self)->unk36; n++) {
        obj = (V7078C *)((void *(*)(void *, s32))PadManager_GetMergedPad)(((void *(*)(void))Engine_GetPad)(), n);
        for (i = 0; i < 0x15; i++) {
            switch (((ButtonCodeTask *)self)->unk1F0[i]) {
            case 0:
                ((ButtonCodeTask *)self)->unk244[i] = 0;
                self[i + 0x298] = 0;
                ((ButtonCodeTask *)self)->unk2B0[i] = 0;
                ((ButtonCodeTask *)self)->unk1F0[i] = 1;
            case 1:
                if (obj->v28()) {
                    u8 c = self[i * 0x15 + ((ButtonCodeTask *)self)->unk244[i] + 0x37];
                    if (c != 0xe) {
                        if (obj->v18(lbl_1_data_8810[c])) {
                            u8 c2 = self[i * 0x15 + ++((ButtonCodeTask *)self)->unk244[i] + 0x37];
                            ((ButtonCodeTask *)self)->unk2B0[i] = 0;
                            if (c2 == 0xe) {
                                self[i + 0x298] = 1;
                                for (k = 0; k < 0x15; k++) {
                                    ((ButtonCodeTask *)self)->unk1F0[k] = 0;
                                }
                                return;
                            }
                        } else {
                            if (lbl_1_data_8810[c] == 0xc && obj->v18(lbl_1_data_8810[8])) break;
                            if (lbl_1_data_8810[c] == 0xd && obj->v18(lbl_1_data_8810[9])) break;
                            ((ButtonCodeTask *)self)->unk1F0[i] = 0;
                        }
                    }
                } else {
                    if (((ButtonCodeTask *)self)->unk244[i] != 0) {
                        if (++((ButtonCodeTask *)self)->unk2B0[i] > 0x3c) {
                            ((ButtonCodeTask *)self)->unk1F0[i] = 0;
                        }
                    }
                }
                break;
            }
        }
        if (self[i + 0x298] == 1) break;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
void ButtonCodeTask_SetCode(void *arg0, s32 arg1, u8 *arg2) {
    struct {
        u8 pad[0x37];
        u8 arr[21][21];
    } *s = (void *)arg0;
    s32 i;
    for (i = 0; i < 21; i++) {
        u8 c = arg2[i];
        s->arr[arg1][i] = c;
        if (c == 0xE) {
            break;
        }
    }
}
#pragma function_align reset
void *PawaCode_GetText(s32 arg0, s32 arg1) {
    s32 *p = (s32 *)FileData_GetAddress(FILE_common_pawa_code, 0x40000594);
    p = (s32 *)FileData_GetAddress(FILE_common_pawa_code, p[arg0]);
    return FileData_GetAddress(FILE_common_pawa_code, p[arg1]);
}

#pragma cplusplus on

#pragma pool_data off
const u8 lbl_1_rodata_3E18[144] = { /* Hit various pitchers' pitches.\nPractice to become a top-notch slugger! */
    0, 227, 1, 4, 1, 15, 0, 0, 1, 17, 0, 252, 1, 13, 1, 4, 1, 10, 1, 16, 1, 14, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 1, 0, 1, 13, 1, 14, 0, 38, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 4, 31, 254, 0, 235, 1, 13,
    0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 254, 1, 10, 1, 8, 1, 0, 0,
    0, 0, 252, 0, 0, 1, 15, 1, 10, 1, 11, 0, 29, 1, 9, 1, 10, 1, 15, 0, 254, 1, 3, 0, 0, 1, 14, 1, 7, 1, 16, 1, 2,
    1, 2, 1, 0, 1, 13, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_3EA8[152] = { /* Learn ball control. Get the most points\nby throwing on the correct course! */
    0, 231, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1,
    10, 1, 7, 0, 4, 0, 0, 0, 226, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 10, 1, 14, 1, 15, 0, 0, 1,
    11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 31, 254, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 4, 1, 9,
    1, 2, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 13, 1, 13, 1, 0, 0, 254, 1, 15, 0, 0,
    0, 254, 1, 10, 1, 16, 1, 13, 1, 14, 1, 0, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_3F40[216] = { /* You can't win a game without a good defense. Create astrong wall of defense through which none shall pass! */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 38, 1, 15, 0, 0, 1, 18, 1, 4, 1, 9, 0, 0, 0, 252, 0, 0, 1,
    2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1,
    10, 0, 255, 0, 0, 0, 255, 1, 0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 0, 4, 0, 0, 0, 222, 1, 13, 1, 0, 0, 252, 1, 15,
    1, 0, 0, 0, 0, 252, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9, 1, 2, 0, 0, 1, 18, 0, 252, 1, 7, 1, 7, 0, 0, 1, 10, 1, 1,
    0, 0, 0, 255, 1, 0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 16, 1, 2, 1, 3, 0, 0, 1,
    18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 9, 1, 10, 1, 9, 1, 0, 0, 0, 1, 14, 1, 3, 0, 252, 1, 7, 1, 7, 0, 0, 1, 11,
    0, 252, 1, 14, 1, 14, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4018[200] = { /* Watch your opponent carefully and start running.\nIf you can run well, it's easier to score runs. */
    0, 242, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9,
    1, 0, 1, 9, 1, 15, 0, 0, 0, 254, 0, 252, 1, 13, 1, 0, 1, 1, 1, 16, 1, 7, 1, 7, 1, 20, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 31, 254,
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 18, 1,
    0, 1, 7, 1, 7, 0, 3, 0, 0, 1, 4, 1, 15, 0, 38, 1, 14, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 14, 0, 254, 1, 10, 1, 13, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0, 0,
    0
};
const u8 lbl_1_rodata_40E0[176] = { /* This batting practice is similar to the real deal.\nShower your opponent with baseballs! */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0,
    254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 4, 1, 8, 1, 4, 1, 7, 0, 252, 1, 13, 0, 0, 1,
    15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 0, 0, 0, 255, 1, 0, 0, 252, 1, 7, 0, 4, 31,
    254, 0, 238, 1, 3, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1,
    10, 1, 9, 1, 0, 1, 9, 1, 15, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252,
    1, 7, 1, 7, 1, 14, 0, 9, 255, 255
};
const u8 lbl_1_rodata_4190[184] = { /* This defensive practice is similar to the real deal.\nDo your best to protect against runs. */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 255, 1, 0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 4, 1, 17, 1, 0, 0, 0, 1, 11, 1, 13,
    0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 4, 1, 8, 1, 4, 1, 7, 0, 252, 1,
    13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 0, 0, 252, 1, 7, 0, 0, 0, 255, 1, 0, 0, 252, 1,
    7, 0, 4, 31, 254, 0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 253, 1, 0, 1, 14, 1, 15, 0, 0, 1,
    15, 1, 10, 0, 0, 1, 11, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 1, 14,
    1, 15, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4248[208] = { /* Here you can choose the computer's difficulty, turn\nerrors on or off, and change the wind and weather. */
    0, 227, 1, 0, 1, 13, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 254, 1, 3, 1, 10, 1,
    10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 38, 1,
    14, 0, 0, 0, 255, 1, 4, 1, 1, 1, 1, 1, 4, 0, 254, 1, 16, 1, 7, 1, 15, 1, 20, 0, 3, 0, 0, 1, 15, 1, 16, 1, 13, 1,
    9, 31, 254, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 0, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 1, 10, 1, 1,
    1, 1, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 18, 1, 0, 0, 252, 1, 15, 1, 3, 1, 0, 1,
    13, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4318[136] = { /* You can change various settings here.\nPractice what's easy for you. */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 17, 0,
    252, 1, 13, 1, 4, 1, 10, 1, 16, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 0, 1, 3, 1,
    0, 1, 13, 1, 0, 0, 4, 31, 254, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 18, 1, 3, 0,
    252, 1, 15, 0, 38, 1, 14, 0, 0, 1, 0, 0, 252, 1, 14, 1, 20, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 20, 1, 10, 1, 16,
    0, 4, 255, 255
};
const u8 lbl_1_rodata_43A0[48] = { /* Set the computer level. */
    0, 238, 1, 0, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 16, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 7, 1, 0, 1, 17, 1, 0, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_43D0[56] = { /* Enable or disable errors. */
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 1, 14, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4408[48] = { /* Enable or disable wind. */
    0, 224, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 14, 0, 252, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4438[40] = { /* Choose the weather. */
    0, 222, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 0, 0, 252, 1, 15, 1, 3, 1, 0,
    1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4460[84] = { /* Change the speed at which pitches appear. */
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0,
    0, 252, 1, 15, 0, 0, 1, 18, 1, 3, 1, 4, 0, 254, 1, 3, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 14, 0, 0,
    0, 252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_44B4[36] = { /* Exit settings. */
    0, 224, 1, 19, 1, 4, 1, 15, 0, 0, 1, 14, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 4, 255, 255, 0, 0, 0,
    0, 0, 0
};
ScreenCallback lbl_1_data_721C[13] = {
    0, 0, (ScreenCallback)FileSaveHandler_Destroy, (ScreenCallback)FileSaveHandler_Init, (ScreenCallback)FileSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)FileSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, (ScreenCallback)FileSaveHandler_ShowNoSpace, (ScreenCallback)FileSaveHandler_ShowTooManyFiles,
    (ScreenCallback)FileSaveHandler_OnNoSpaceAnswer, (ScreenCallback)FileSaveHandler_OnCorruptedAnswer,
};
ScreenCallback lbl_1_data_7250[14] = {
    0, 0, (ScreenCallback)SummarySaveHandler_Destroy, (ScreenCallback)FileSaveHandler_Init, (ScreenCallback)FileSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)SummarySaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, (ScreenCallback)FileSaveHandler_ShowNoSpace, (ScreenCallback)FileSaveHandler_ShowTooManyFiles,
    (ScreenCallback)FileSaveHandler_OnNoSpaceAnswer, (ScreenCallback)FileSaveHandler_OnCorruptedAnswer, 0,
};
ScreenCallback lbl_1_data_7288[14] = {
    0, 0, (ScreenCallback)QuietSaveHandler_Destroy, (ScreenCallback)FileSaveHandler_Init, (ScreenCallback)FileSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)QuietSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, (ScreenCallback)FileSaveHandler_ShowNoSpace, (ScreenCallback)FileSaveHandler_ShowTooManyFiles,
    (ScreenCallback)FileSaveHandler_OnNoSpaceAnswer, (ScreenCallback)FileSaveHandler_OnCorruptedAnswer, 0,
};
ScreenCallback lbl_1_data_72C0[14] = {
    0, 0, (ScreenCallback)CheckSaveHandler_Destroy, (ScreenCallback)FileSaveHandler_Init, (ScreenCallback)CheckSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)CheckSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, (ScreenCallback)CheckSaveHandler_ShowNoSpace, (ScreenCallback)FileSaveHandler_ShowTooManyFiles,
    (ScreenCallback)CheckSaveHandler_OnNoSpaceAnswer, (ScreenCallback)FileSaveHandler_OnCorruptedAnswer, 0,
};
ScreenCallback lbl_1_data_72F8[14] = {
    0, 0, (ScreenCallback)WriteSaveHandler_Destroy, (ScreenCallback)FileSaveHandler_Init, (ScreenCallback)WriteSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)WriteSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, (ScreenCallback)FileSaveHandler_ShowNoSpace, (ScreenCallback)FileSaveHandler_ShowTooManyFiles,
    (ScreenCallback)WriteSaveHandler_OnNoSpaceAnswer, (ScreenCallback)WriteSaveHandler_OnCorruptedAnswer, 0,
};
ScreenCallback lbl_1_data_7330[10] = {
    0, 0, (ScreenCallback)RemoteSaveHandler_Destroy, (ScreenCallback)RemoteSaveHandler_Init, (ScreenCallback)RemoteSaveHandler_OnMessageClosed,
    (ScreenCallback)SaveHandler_IsOk, (ScreenCallback)SaveHandler_OnDone, (ScreenCallback)RemoteSaveHandler_OnError,
    (ScreenCallback)SaveHandler_OnTimeout, 0,
};
ScreenCallback lbl_1_data_7358[18] = {
    0, 0, (ScreenCallback)MainSaveAskStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)MainSaveAskStep_TakeBlock, (ScreenCallback)SaveAskStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)MainSaveAskStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)MainSaveAskStep_Ask,
};
ScreenCallback lbl_1_data_73A0[22] = {
    0, 0, (ScreenCallback)PastReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)PastReadStep_TakeBlock, (ScreenCallback)ReadStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SectionReadStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)ReadStep_OnDone, (ScreenCallback)SectionReadStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)PastReadStep_OnGood, (ScreenCallback)ReadStep_OnBad, (ScreenCallback)SectionReadStep_ShowLoading,
    (ScreenCallback)SectionReadStep_ShowCorrupted, (ScreenCallback)SectionReadStep_OnFailed,
};
ScreenCallback lbl_1_data_73F8[22] = {
    0, 0, (ScreenCallback)SuccessReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SuccessReadStep_TakeBlock, (ScreenCallback)ReadStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SectionReadStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)ReadStep_OnDone, (ScreenCallback)SectionReadStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SuccessReadStep_OnGood, (ScreenCallback)ReadStep_OnBad, (ScreenCallback)SectionReadStep_ShowLoading,
    (ScreenCallback)SectionReadStep_ShowCorrupted, (ScreenCallback)SectionReadStep_OnFailed,
};
ScreenCallback lbl_1_data_7450[20] = {
    0, 0, (ScreenCallback)SuccessWriteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SuccessWriteStep_TakeBlock, (ScreenCallback)SuccessWriteStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SuccessWriteStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SuccessWriteStep_OnDone, (ScreenCallback)SectionWriteStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SuccessWriteStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SuccessWriteStep_ShowSaving, (ScreenCallback)SectionWriteStep_OnFailed, 0,
};
ScreenCallback lbl_1_data_74A0[18] = {
    0, 0, (ScreenCallback)BannerCheckStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)BannerCheckStep_TakeBlock, (ScreenCallback)BannerCheckStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)BannerCheckStep_OnDone, (ScreenCallback)BannerCheckStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_74E8[18] = {
    0, 0, (ScreenCallback)SpaceCheckStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SpaceCheckStep_TakeBlock, (ScreenCallback)SpaceCheckStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SpaceCheckStep_CountNeeded,
};
ScreenCallback lbl_1_data_7530[22] = {
    0, 0, (ScreenCallback)MissingSpaceStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SpaceCheckStep_TakeBlock, (ScreenCallback)SpaceCheckStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)MissingSpaceStep_CountNeeded, (ScreenCallback)MissingSpaceStep_CountsMain, (ScreenCallback)MissingSpaceStep_CountsSeason,
    (ScreenCallback)MissingSpaceStep_CountsLife, 0,
};
ScreenCallback lbl_1_data_7588[18] = {
    0, 0, (ScreenCallback)SaveResetStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveResetStep_TakeBlock, (ScreenCallback)SaveResetStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveResetStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SaveResetStep_OnStarted,
};
ScreenCallback lbl_1_data_75D0[22] = {
    0, 0, (ScreenCallback)HeaderReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)HeaderReadStep_OnStarted, (ScreenCallback)HeaderStep_OnHeaderGood,
    (ScreenCallback)HeaderStep_OnHeaderBad, (ScreenCallback)HeaderReadStep_ShowCorrupted,
};
ScreenCallback lbl_1_data_7628[22] = {
    0, 0, (ScreenCallback)FileCheckStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)FileCheckStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)FileCheckStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)FileCheckStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)HeaderReadStep_OnStarted, (ScreenCallback)HeaderStep_OnHeaderGood,
    (ScreenCallback)HeaderStep_OnHeaderBad, (ScreenCallback)HeaderReadStep_ShowCorrupted,
};
ScreenCallback lbl_1_data_7680[24] = {
    0, 0, (ScreenCallback)WriteCheckStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)WriteCheckStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)WriteCheckStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)WriteCheckStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)HeaderReadStep_OnStarted, (ScreenCallback)HeaderStep_OnHeaderGood,
    (ScreenCallback)HeaderStep_OnHeaderBad, (ScreenCallback)HeaderReadStep_ShowCorrupted, (ScreenCallback)WriteCheckStep_AskCreate,
    (ScreenCallback)WriteCheckStep_OnCreateAnswer,
};
ScreenCallback lbl_1_data_76E0[22] = {
    0, 0, (ScreenCallback)QuietHeaderStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)QuietHeaderStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)QuietHeaderStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)QuietHeaderStep_OnStarted, (ScreenCallback)HeaderStep_OnHeaderGood,
    (ScreenCallback)QuietHeaderStep_OnHeaderBad, (ScreenCallback)HeaderReadStep_ShowCorrupted,
};
ScreenCallback lbl_1_data_7738[24] = {
    0, 0, (ScreenCallback)SuccessHeaderStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SuccessHeaderStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SuccessHeaderStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)SuccessHeaderStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)HeaderReadStep_OnStarted, (ScreenCallback)HeaderStep_OnHeaderGood,
    (ScreenCallback)HeaderStep_OnHeaderBad, (ScreenCallback)HeaderReadStep_ShowCorrupted, (ScreenCallback)WriteCheckStep_AskCreate,
    (ScreenCallback)WriteCheckStep_OnCreateAnswer,
};
ScreenCallback lbl_1_data_7798[18] = {
    0, 0, (ScreenCallback)CheckMessageStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)MessageStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)MessageStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)CheckMessageStep_ShowMessage,
};
ScreenCallback lbl_1_data_77E0[18] = {
    0, 0, (ScreenCallback)SaveAskStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)SaveAskStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveAskStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SaveAskStep_Ask,
};
ScreenCallback lbl_1_data_7828[18] = {
    0, 0, (ScreenCallback)BannerWriteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)BannerWriteStep_TakeBlock, (ScreenCallback)BannerWriteStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)BannerWriteStep_OnDone, (ScreenCallback)BannerWriteStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_7870[20] = {
    0, 0, (ScreenCallback)FileCreateStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)FileCreateStep_TakeBlock, (ScreenCallback)FileCreateStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)FileCreateStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)FileCreateStep_OnDone, (ScreenCallback)FileCreateStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)FileCreateStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)FileCreateStep_ShowSaving, (ScreenCallback)FileCreateStep_OnFailed, 0,
};
ScreenCallback lbl_1_data_78C0[18] = {
    0, 0, (ScreenCallback)FileDeleteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)FileDeleteStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)FileDeleteStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)FileDeleteStep_OnDone, (ScreenCallback)FileDeleteStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_7908[22] = {
    0, 0, (ScreenCallback)SectionReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)ReadStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SectionReadStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)ReadStep_OnDone, (ScreenCallback)SectionReadStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SectionReadStep_OnGood, (ScreenCallback)ReadStep_OnBad, (ScreenCallback)SectionReadStep_ShowLoading,
    (ScreenCallback)SectionReadStep_ShowCorrupted, (ScreenCallback)SectionReadStep_OnFailed,
};
ScreenCallback lbl_1_data_7960[22] = {
    0, 0, (ScreenCallback)SummaryReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SummaryReadStep_TakeBlock, (ScreenCallback)ReadStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SummaryReadStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)ReadStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SummaryReadStep_OnGood, (ScreenCallback)SummaryReadStep_OnBad, (ScreenCallback)SummaryReadStep_OnStarted,
    (ScreenCallback)SummaryReadStep_ShowCorrupted, 0,
};
ScreenCallback lbl_1_data_79B8[22] = {
    0, 0, (ScreenCallback)QuietReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)ReadStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SectionReadStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)ReadStep_OnDone, (ScreenCallback)SectionReadStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)QuietReadStep_OnGood, (ScreenCallback)ReadStep_OnBad, (ScreenCallback)SectionReadStep_ShowLoading,
    (ScreenCallback)SectionReadStep_ShowCorrupted, (ScreenCallback)QuietReadStep_OnFailed,
};
ScreenCallback lbl_1_data_7A10[20] = {
    0, 0, (ScreenCallback)SectionWriteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)WriteStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SectionWriteStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)WriteStep_OnDone, (ScreenCallback)SectionWriteStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SectionWriteStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)SectionWriteStep_ShowSaving, (ScreenCallback)SectionWriteStep_OnFailed, 0,
};
ScreenCallback lbl_1_data_7A60[18] = {
    0, 0, (ScreenCallback)HeaderWriteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)HeaderWriteStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)HeaderWriteStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)HeaderWriteStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)HeaderWriteStep_OnFailed,
};
ScreenCallback lbl_1_data_7AA8[12] = {
    0, 0, (ScreenCallback)WindowCloseJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)WindowCloseJob_CreateHandler,
    (ScreenCallback)WindowCloseJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)SaveStepsJob_TakeBlock,
    (ScreenCallback)WindowCloseJob_ClearSteps, (ScreenCallback)SaveStepsJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop,
};
ScreenCallback lbl_1_data_7AD8[16] = {
    0, 0, (ScreenCallback)MenuReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)SectionReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)MenuReadJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)SectionReadJob_NewReadStep, (ScreenCallback)MenuReadJob_BuildReadSteps,
};
ScreenCallback lbl_1_data_7B18[16] = {
    0, 0, (ScreenCallback)PastReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)SectionReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SectionReadJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)PastReadJob_NewReadStep, (ScreenCallback)SectionReadJob_BuildReadSteps,
};
ScreenCallback lbl_1_data_7B58[16] = {
    0, 0, (ScreenCallback)SuccessReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)SectionReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SectionReadJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)SuccessReadJob_NewReadStep, (ScreenCallback)SectionReadJob_BuildReadSteps,
};
ScreenCallback lbl_1_data_7B98[18] = {
    0, 0, (ScreenCallback)MainWriteJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)SectionWriteJob_CreateHandler,
    (ScreenCallback)SectionWriteJob_BuildSteps, (ScreenCallback)SectionWriteJob_SetFirstStep, (ScreenCallback)MainWriteJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)SectionWriteJob_OnStepDone, (ScreenCallback)SectionWriteJob_OnFinished,
    (ScreenCallback)SectionWriteJob_OnDrop, (ScreenCallback)SectionWriteJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)MainWriteJob_NewAskStep, (ScreenCallback)SectionWriteJob_NewHeaderStep, (ScreenCallback)SectionWriteJob_NewWriteStep,
    (ScreenCallback)MainWriteJob_Restart,
};
ScreenCallback lbl_1_data_7BE0[18] = {
    0, 0, (ScreenCallback)SuccessWriteJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)SuccessWriteJob_CreateHandler,
    (ScreenCallback)SectionWriteJob_BuildSteps, (ScreenCallback)SectionWriteJob_SetFirstStep, (ScreenCallback)MainWriteJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)SectionWriteJob_OnStepDone, (ScreenCallback)SectionWriteJob_OnFinished,
    (ScreenCallback)SectionWriteJob_OnDrop, (ScreenCallback)SectionWriteJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)MainWriteJob_NewAskStep, (ScreenCallback)SuccessWriteJob_NewHeaderStep, (ScreenCallback)SuccessWriteJob_NewWriteStep,
    (ScreenCallback)MainWriteJob_Restart,
};
ScreenCallback lbl_1_data_7C28[16] = {
    0, 0, (ScreenCallback)SuccessCreateJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)SuccessCreateJob_CreateHandler,
    (ScreenCallback)FileCreateJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)FileCreateJob_OnDrop, (ScreenCallback)FileCreateJob_ClearSteps, (ScreenCallback)FileCreateJob_OnStepDone,
    (ScreenCallback)SuccessCreateJob_NewWriteStep, 0,
};
ScreenCallback lbl_1_data_7C68[14] = {
    0, 0, (ScreenCallback)SummaryReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)SummaryReadJob_CreateHandler,
    (ScreenCallback)SummaryReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SummaryReadJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SummaryReadJob_ClearSteps, (ScreenCallback)SummaryReadJob_OnStepDone,
};
ScreenCallback lbl_1_data_7CA0[22] = {
    0, 0, (ScreenCallback)AllSpaceStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SpaceCheckStep_TakeBlock, (ScreenCallback)SpaceCheckStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)MissingSpaceStep_CountNeeded, (ScreenCallback)AllSpaceStep_CountsMain, (ScreenCallback)AllSpaceStep_CountsSeason,
    (ScreenCallback)AllSpaceStep_CountsLife, 0,
};
ScreenCallback lbl_1_data_7CF8[14] = {
    0, 0, (ScreenCallback)BootReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)BootReadJob_CreateHandler,
    (ScreenCallback)BootReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)BootReadJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)BootReadJob_ClearSteps, (ScreenCallback)BootReadJob_OnStepDone,
};
ScreenCallback lbl_1_data_7D30[14] = {
    0, 0, (ScreenCallback)BannerCheckJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)BannerCheckJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)BannerCheckJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
};
ScreenCallback lbl_1_data_7D68[14] = {
    0, 0, (ScreenCallback)SaveResetJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)SaveResetJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SaveResetJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
};
ScreenCallback lbl_1_data_7DA0[14] = {
    0, 0, (ScreenCallback)FileCheckJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)FileCheckJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)FileCheckJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)FileCheckJob_ClearSteps, (ScreenCallback)FileCheckJob_OnStepDone,
};
ScreenCallback lbl_1_data_7DD8[16] = {
    0, 0, (ScreenCallback)FileCreateJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)FileCreateJob_CreateHandler,
    (ScreenCallback)FileCreateJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)FileCreateJob_OnDrop, (ScreenCallback)FileCreateJob_ClearSteps, (ScreenCallback)FileCreateJob_OnStepDone,
    (ScreenCallback)FileCreateJob_NewWriteStep, 0,
};
ScreenCallback lbl_1_data_7E18[14] = {
    0, 0, (ScreenCallback)FileDeleteJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)FileDeleteJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)FileDeleteJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)FileDeleteJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
};
ScreenCallback lbl_1_data_7E50[16] = {
    0, 0, (ScreenCallback)SectionReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)NandJob_CreateHandler,
    (ScreenCallback)SectionReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SectionReadJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)SectionReadJob_NewReadStep, (ScreenCallback)SectionReadJob_BuildReadSteps,
};
ScreenCallback lbl_1_data_7E90[16] = {
    0, 0, (ScreenCallback)QuietReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)QuietReadJob_CreateHandler,
    (ScreenCallback)SectionReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SectionReadJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)QuietReadJob_NewReadStep, (ScreenCallback)SectionReadJob_BuildReadSteps,
};
ScreenCallback lbl_1_data_7ED0[14] = {
    0, 0, (ScreenCallback)SlotCheckJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)SlotCheckJob_CreateHandler,
    (ScreenCallback)SlotCheckJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)NandJob_OnStepDone, (ScreenCallback)SlotCheckJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)SlotCheckJob_ClearSteps, (ScreenCallback)SlotCheckJob_OnStepDone,
};
ScreenCallback lbl_1_data_7F08[18] = {
    0, 0, (ScreenCallback)SectionWriteJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)SectionWriteJob_CreateHandler,
    (ScreenCallback)SectionWriteJob_BuildSteps, (ScreenCallback)SectionWriteJob_SetFirstStep, (ScreenCallback)NandJob_TakeBlock,
    (ScreenCallback)NandJob_ClearSteps, (ScreenCallback)SectionWriteJob_OnStepDone, (ScreenCallback)SectionWriteJob_OnFinished,
    (ScreenCallback)SectionWriteJob_OnDrop, (ScreenCallback)SectionWriteJob_ClearSteps, (ScreenCallback)NandJob_GoToNextStep,
    (ScreenCallback)SectionWriteJob_NewAskStep, (ScreenCallback)SectionWriteJob_NewHeaderStep, (ScreenCallback)SectionWriteJob_NewWriteStep,
    (ScreenCallback)SectionWriteJob_Restart,
};
ScreenCallback lbl_1_data_7F50[12] = {
    0, 0, (ScreenCallback)RemoteCreateJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)RemoteJob_CreateHandler,
    (ScreenCallback)RemoteCreateJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)RemoteJob_TakeBlock,
    (ScreenCallback)RemoteCreateJob_ClearSteps, (ScreenCallback)SaveStepsJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop,
};
ScreenCallback lbl_1_data_7F80[12] = {
    0, 0, (ScreenCallback)RemoteFirstJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)RemoteJob_CreateHandler,
    (ScreenCallback)RemoteFirstJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)RemoteJob_TakeBlock,
    (ScreenCallback)RemoteFirstJob_ClearSteps, (ScreenCallback)SaveStepsJob_OnStepDone, (ScreenCallback)RemoteFirstJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop,
};
ScreenCallback lbl_1_data_7FB0[14] = {
    0, 0, (ScreenCallback)RemoteReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)RemoteJob_CreateHandler,
    (ScreenCallback)RemoteReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)RemoteJob_TakeBlock,
    (ScreenCallback)RemoteReadJob_ClearSteps, (ScreenCallback)SaveStepsJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)RemoteReadJob_NewHeaderStep, 0,
};
ScreenCallback lbl_1_data_7FE8[14] = {
    0, 0, (ScreenCallback)RemoteQuietReadJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)RemoteJob_CreateHandler,
    (ScreenCallback)RemoteReadJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)RemoteJob_TakeBlock,
    (ScreenCallback)RemoteReadJob_ClearSteps, (ScreenCallback)SaveStepsJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop, (ScreenCallback)RemoteQuietReadJob_NewHeaderStep, 0,
};
ScreenCallback lbl_1_data_8020[12] = {
    0, 0, (ScreenCallback)RemoteWriteJob_Destroy, (ScreenCallback)SaveStepsJob_Update, (ScreenCallback)RemoteJob_CreateHandler,
    (ScreenCallback)RemoteWriteJob_BuildSteps, (ScreenCallback)SaveStepsJob_SetFirstStep, (ScreenCallback)RemoteJob_TakeBlock,
    (ScreenCallback)RemoteWriteJob_ClearSteps, (ScreenCallback)SaveStepsJob_OnStepDone, (ScreenCallback)SaveStepsJob_OnFinished,
    (ScreenCallback)SaveStepsJob_OnDrop,
};
ScreenCallback lbl_1_data_8050[22] = {
    0, 0, (ScreenCallback)RemoteHeaderStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteHeaderStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)RemoteHeaderStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)RemoteHeaderStep_OnStarted, (ScreenCallback)RemoteHeaderStep_OnHeaderGood,
    (ScreenCallback)RemoteHeaderStep_OnHeaderBad, (ScreenCallback)RemoteHeaderStep_ShowNoData,
};
ScreenCallback lbl_1_data_80A8[22] = {
    0, 0, (ScreenCallback)RemoteWriteCheckStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteHeaderStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)RemoteWriteCheckStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)RemoteWriteCheckStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)RemoteHeaderStep_OnStarted, (ScreenCallback)RemoteWriteCheckStep_OnHeaderGood,
    (ScreenCallback)RemoteWriteCheckStep_OnHeaderBad, (ScreenCallback)RemoteHeaderStep_ShowNoData,
};
ScreenCallback lbl_1_data_8100[24] = {
    0, 0, (ScreenCallback)RemoteQuietHeaderStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteHeaderStep_TakeBlock, (ScreenCallback)HeaderStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)RemoteQuietHeaderStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)HeaderStep_OnDone, (ScreenCallback)RemoteQuietHeaderStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)fn_1_6124C, (ScreenCallback)RemoteHeaderStep_OnStarted, (ScreenCallback)RemoteQuietHeaderStep_OnHeaderGood,
    (ScreenCallback)RemoteQuietHeaderStep_OnHeaderBad, (ScreenCallback)RemoteHeaderStep_ShowNoData, (ScreenCallback)RemoteQuietHeaderStep_EndWith, 0,
};
ScreenCallback lbl_1_data_8160[18] = {
    0, 0, (ScreenCallback)RemoteMessageStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)MessageStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)MessageStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)RemoteMessageStep_ShowMessage,
};
ScreenCallback lbl_1_data_81A8[18] = {
    0, 0, (ScreenCallback)RemoteAddressStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteAddressStep_TakeBlock, (ScreenCallback)RemoteAddressStep_Start,
    (ScreenCallback)RemoteAddressStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_81F0[18] = {
    0, 0, (ScreenCallback)SameRemoteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteAddressStep_TakeBlock, (ScreenCallback)RemoteAddressStep_Start,
    (ScreenCallback)SameRemoteStep_Wait, (ScreenCallback)SameRemoteStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_8238[18] = {
    0, 0, (ScreenCallback)RemoteTitleStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteTitleStep_TakeBlock, (ScreenCallback)RemoteTitleStep_Start,
    (ScreenCallback)RemoteTitleStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_8280[22] = {
    0, 0, (ScreenCallback)RemoteReadStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)ReadStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)RemoteReadStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)ReadStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)ReadStep_OnGood, (ScreenCallback)ReadStep_OnBad, (ScreenCallback)RemoteReadStep_ShowLoading,
    (ScreenCallback)RemoteReadStep_ShowNoData, 0,
};
ScreenCallback lbl_1_data_82D8[18] = {
    0, 0, (ScreenCallback)RemoteWriteStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)SaveStep_TakeBlock, (ScreenCallback)WriteStep_Start,
    (ScreenCallback)SaveStep_Wait, (ScreenCallback)RemoteWriteStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)WriteStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)WriteStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout,
    (ScreenCallback)RemoteWriteStep_ShowSaving,
};
ScreenCallback lbl_1_data_8320[18] = {
    0, 0, (ScreenCallback)RemoteConnectedStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteAddressStep_TakeBlock, (ScreenCallback)RemoteAddressStep_Start,
    (ScreenCallback)RemoteConnectedStep_Wait, (ScreenCallback)RemoteConnectedStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_8368[18] = {
    0, 0, (ScreenCallback)RemoteNewTitleStep_Destroy, (ScreenCallback)SaveStep_Update, (ScreenCallback)SaveStep_Begin,
    (ScreenCallback)SaveStep_End, (ScreenCallback)RemoteTitleStep_TakeBlock, (ScreenCallback)RemoteNewTitleStep_Start,
    (ScreenCallback)RemoteTitleStep_Wait, (ScreenCallback)SaveStep_OnMessage, (ScreenCallback)SaveStep_IsOk,
    (ScreenCallback)SaveStep_OnDone, (ScreenCallback)SaveStep_OnError, (ScreenCallback)SaveStep_PassMessage,
    (ScreenCallback)SaveStep_OnBegin, (ScreenCallback)SaveStep_OnEnd, (ScreenCallback)SaveStep_OnTimeout, 0,
};
ScreenCallback lbl_1_data_83B0[30] = {
    0, 0, (ScreenCallback)NandSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)NandSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, 0, (ScreenCallback)SavePort_TryFirstJob, (ScreenCallback)SavePort_LaunchJob, 0,
    (ScreenCallback)NandSavePort_OnJobBegun, (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles,
    (ScreenCallback)NandSavePort_RequestFiles, (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob,
    (ScreenCallback)NandSavePort_LeaveWork, (ScreenCallback)NandSavePort_StartFirstJob, 0, (ScreenCallback)NandSavePort_StartCreateJob,
    (ScreenCallback)NandSavePort_StartDeleteJob, (ScreenCallback)SavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow, 0, 0,
    (ScreenCallback)NandSavePort_StartWriteJob, (ScreenCallback)NandSavePort_StartReadJob,
};
ScreenCallback lbl_1_data_8428[30] = {
    0, 0, (ScreenCallback)MainSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)MainSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, (ScreenCallback)MainSavePort_GetBlock, (ScreenCallback)SavePort_TryFirstJob,
    (ScreenCallback)SavePort_LaunchJob, (ScreenCallback)MainSavePort_BeginJob, (ScreenCallback)NandSavePort_OnJobBegun,
    (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles, (ScreenCallback)NandSavePort_RequestFiles,
    (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob, (ScreenCallback)NandSavePort_LeaveWork,
    (ScreenCallback)NandSavePort_StartFirstJob, (ScreenCallback)MainSavePort_StartRequestJob, (ScreenCallback)MainSavePort_StartCreateJob,
    (ScreenCallback)MainSavePort_StartDeleteJob, (ScreenCallback)SavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow,
    (ScreenCallback)MainSavePort_GetFileBlock, (ScreenCallback)MainSavePort_IsCheckRequest, (ScreenCallback)MainSavePort_StartWriteJob,
    (ScreenCallback)NandSavePort_StartReadJob,
};
ScreenCallback lbl_1_data_84A0[32] = {
    0, 0, (ScreenCallback)BootSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)BootSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, (ScreenCallback)MainSavePort_GetBlock, (ScreenCallback)SavePort_TryFirstJob,
    (ScreenCallback)SavePort_LaunchJob, (ScreenCallback)MainSavePort_BeginJob, (ScreenCallback)BootSavePort_OnJobBegun,
    (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles, (ScreenCallback)NandSavePort_RequestFiles,
    (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob, (ScreenCallback)NandSavePort_LeaveWork,
    (ScreenCallback)NandSavePort_StartFirstJob, (ScreenCallback)BootSavePort_StartRequestJob, (ScreenCallback)MainSavePort_StartCreateJob,
    (ScreenCallback)MainSavePort_StartDeleteJob, (ScreenCallback)BootSavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow,
    (ScreenCallback)MainSavePort_GetFileBlock, (ScreenCallback)MainSavePort_IsCheckRequest, (ScreenCallback)MainSavePort_StartWriteJob,
    (ScreenCallback)NandSavePort_StartReadJob, (ScreenCallback)BootSavePort_StartBootReadJob, 0,
};
ScreenCallback lbl_1_data_8520[30] = {
    0, 0, (ScreenCallback)MenuSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)MenuSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, (ScreenCallback)MainSavePort_GetBlock, (ScreenCallback)SavePort_TryFirstJob,
    (ScreenCallback)SavePort_LaunchJob, (ScreenCallback)MainSavePort_BeginJob, (ScreenCallback)NandSavePort_OnJobBegun,
    (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles, (ScreenCallback)NandSavePort_RequestFiles,
    (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob, (ScreenCallback)NandSavePort_LeaveWork,
    (ScreenCallback)NandSavePort_StartFirstJob, (ScreenCallback)MenuSavePort_StartRequestJob, (ScreenCallback)MainSavePort_StartCreateJob,
    (ScreenCallback)MainSavePort_StartDeleteJob, (ScreenCallback)SavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow,
    (ScreenCallback)MainSavePort_GetFileBlock, (ScreenCallback)MainSavePort_IsCheckRequest, (ScreenCallback)MainSavePort_StartWriteJob,
    (ScreenCallback)NandSavePort_StartReadJob,
};
ScreenCallback lbl_1_data_8598[30] = {
    0, 0, (ScreenCallback)PastSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)PastSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, (ScreenCallback)MainSavePort_GetBlock, (ScreenCallback)SavePort_TryFirstJob,
    (ScreenCallback)SavePort_LaunchJob, (ScreenCallback)MainSavePort_BeginJob, (ScreenCallback)NandSavePort_OnJobBegun,
    (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles, (ScreenCallback)NandSavePort_RequestFiles,
    (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob, (ScreenCallback)NandSavePort_LeaveWork,
    (ScreenCallback)NandSavePort_StartFirstJob, (ScreenCallback)PastSavePort_StartRequestJob, (ScreenCallback)MainSavePort_StartCreateJob,
    (ScreenCallback)MainSavePort_StartDeleteJob, (ScreenCallback)SavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow,
    (ScreenCallback)MainSavePort_GetFileBlock, (ScreenCallback)MainSavePort_IsCheckRequest, (ScreenCallback)MainSavePort_StartWriteJob,
    (ScreenCallback)NandSavePort_StartReadJob,
};
ScreenCallback lbl_1_data_8610[30] = {
    0, 0, (ScreenCallback)SuccessSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)SuccessSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, (ScreenCallback)MainSavePort_GetBlock, (ScreenCallback)SavePort_TryFirstJob,
    (ScreenCallback)SavePort_LaunchJob, (ScreenCallback)MainSavePort_BeginJob, (ScreenCallback)NandSavePort_OnJobBegun,
    (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles, (ScreenCallback)NandSavePort_RequestFiles,
    (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob, (ScreenCallback)NandSavePort_LeaveWork,
    (ScreenCallback)NandSavePort_StartFirstJob, (ScreenCallback)SuccessSavePort_StartRequestJob, (ScreenCallback)SuccessSavePort_StartCreateJob,
    (ScreenCallback)MainSavePort_StartDeleteJob, (ScreenCallback)SavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow,
    (ScreenCallback)MainSavePort_GetFileBlock, (ScreenCallback)MainSavePort_IsCheckRequest, (ScreenCallback)MainSavePort_StartWriteJob,
    (ScreenCallback)NandSavePort_StartReadJob,
};
ScreenCallback lbl_1_data_8688[32] = {
    0, 0, (ScreenCallback)SlotSavePort_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)UpdateTask_OnMessage,
    (ScreenCallback)SavePort_Update, (ScreenCallback)SlotSavePort_Close, (ScreenCallback)NandSavePort_Init,
    (ScreenCallback)NandSavePort_GetDevice, (ScreenCallback)SlotSavePort_GetBlock, (ScreenCallback)SavePort_TryFirstJob,
    (ScreenCallback)SavePort_LaunchJob, (ScreenCallback)SlotSavePort_BeginJob, (ScreenCallback)SlotSavePort_OnJobBegun,
    (ScreenCallback)NandSavePort_CanDropJob, (ScreenCallback)NandSavePort_NeedsFiles, (ScreenCallback)NandSavePort_RequestFiles,
    (ScreenCallback)NandSavePort_AreFilesLoaded, (ScreenCallback)NandSavePort_LeaveFirstJob, (ScreenCallback)NandSavePort_LeaveWork,
    (ScreenCallback)NandSavePort_StartFirstJob, (ScreenCallback)SlotSavePort_StartRequestJob, (ScreenCallback)NandSavePort_StartCreateJob,
    (ScreenCallback)NandSavePort_StartDeleteJob, (ScreenCallback)SavePort_UpdateHomeMenu, (ScreenCallback)SavePort_BindWindow,
    (ScreenCallback)SlotSavePort_GetFileBlock, (ScreenCallback)SlotSavePort_IsCheckRequest, (ScreenCallback)NandSavePort_StartWriteJob,
    (ScreenCallback)NandSavePort_StartReadJob, (ScreenCallback)SlotSavePort_StartSummaryJob, (ScreenCallback)SlotSavePort_StartFilesCheckJob,
};
void (*lbl_1_data_8708[26])(void *) = {
    0, 0, (void (*)(void *))RemoteSavePort_Destroy, (void (*)(void *))UpdateTask_TryCast, (void (*)(void *))UpdateTask_OnMessage,
    (void (*)(void *))SavePort_Update, (void (*)(void *))RemoteSavePort_Close, (void (*)(void *))RemoteSavePort_Init,
    (void (*)(void *))RemoteSavePort_GetDevice, (void (*)(void *))RemoteSavePort_GetBlock, (void (*)(void *))RemoteSavePort_TryFirstJob,
    (void (*)(void *))SavePort_LaunchJob, (void (*)(void *))RemoteSavePort_BeginJob, (void (*)(void *))RemoteSavePort_OnJobBegun,
    (void (*)(void *))RemoteSavePort_CanDropJob, (void (*)(void *))SavePort_NeedsFiles, (void (*)(void *))SavePort_RequestFiles,
    (void (*)(void *))SavePort_AreFilesLoaded, (void (*)(void *))SavePort_LeaveFirstJob, (void (*)(void *))SavePort_LeaveWork,
    (void (*)(void *))RemoteSavePort_StartFirstJob, (void (*)(void *))RemoteSavePort_StartRequestJob, (void (*)(void *))RemoteSavePort_StartCreateJob,
    (void (*)(void *))SavePort_StartDeleteJob, (void (*)(void *))SavePort_UpdateHomeMenu, (void (*)(void *))SavePort_BindWindow
};
void *lbl_1_data_8770[10] = {
    0, (void *)0xffffffff, (void *)SaveWindow_StepClosed, 0, (void *)0xffffffff, (void *)SaveWindow_StepOpen, 0, (void *)0xffffffff,
    (void *)SaveWindow_StepClosing, 0
};
char lbl_1_data_8798[7] = "%s%d%s";
ScreenCallback lbl_1_data_87A0[14] = {
    0, 0, (ScreenCallback)SlotSaveLayout_Destroy, 0, 0, (ScreenCallback)SlotSaveLayout_GetSectionCount, (ScreenCallback)SlotSaveLayout_GetFileCount,
    (ScreenCallback)SlotSaveLayout_BuildPath, (ScreenCallback)FileSaveLayout_GetSpaceNeeded, (ScreenCallback)FileSaveLayout_GetHeaderSize,
    (ScreenCallback)SaveLayout_GetHeaderOffset, 0, 0, 0,
};
void * lbl_1_data_87D8[14] = {
    (void *)&lbl_1_rodata_3E18, (void *)&lbl_1_rodata_3EA8, (void *)&lbl_1_rodata_3F40, (void *)&lbl_1_rodata_4018,
    (void *)&lbl_1_rodata_40E0, (void *)&lbl_1_rodata_4190, (void *)&lbl_1_rodata_4248, (void *)&lbl_1_rodata_4318,
    (void *)&lbl_1_rodata_43A0, (void *)&lbl_1_rodata_43D0, (void *)&lbl_1_rodata_4408, (void *)&lbl_1_rodata_4438,
    (void *)&lbl_1_rodata_4460, (void *)&lbl_1_rodata_44B4
};
s32 lbl_1_data_8810[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 10, 11, 8, 16, 12, 13 };
ScreenCallback lbl_1_data_8848[8] = {
    0, 0, (ScreenCallback)ButtonCodeTask_Destroy, (ScreenCallback)UpdateTask_TryCast, (ScreenCallback)ButtonCodeTask_OnMessage,
    (ScreenCallback)ButtonCodeTask_Update, (ScreenCallback)UpdateTask_End_4B1C, 0,
};

#pragma pool_data reset
