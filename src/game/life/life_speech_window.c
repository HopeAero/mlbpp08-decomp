/* LifeSpeechWindow and SpeechWindow. Code from 0x458414 to 0x458590 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"

typedef void (*MenuCallback)(void);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern void *lbl_1_data_13A080[];
extern const u8 lbl_1_rodata_2B160[];
void *ScriptValue_Read(void *);
void SpeechWindow_Build(void);
#pragma cplusplus on
extern "C" u8 LifeContact_GetOakleyTrust(void);

extern "C" void LifeSpeechWindow_Build(void);
extern "C" void *LifeSpeechWindow_CheckChoice(s32 arg0, s32 arg1);
extern "C" s32 LifeSpeechWindow_Destroy(s32 arg0, int arg1);
extern "C" void LifeSpeechWindow_GetFiles(void);
extern "C" u8 LifeTalkChoice_CanPropose(void);
extern "C" u8 LifeTalkChoice_GetAllStarWinner(void);
extern "C" s32 LifeTalkChoice_GetMoney(void);
extern "C" u8 LifeTalkChoice_GetRank(void);
extern "C" s32 LifeTalkChoice_GiveGift(void);
extern "C" int LifeTalkChoice_GoFishing(void);
extern "C" u8 LifeTalkChoice_HasSponsorGear(void *arg0);
extern "C" int LifeTalkChoice_IsAmericanLeague(void);
extern "C" s32 LifeTalkChoice_IsBirthday(void);
extern "C" s32 LifeTalkChoice_IsCentralDivision(void);
extern "C" int LifeTalkChoice_IsDressed(void);
extern "C" int LifeTalkChoice_IsEastDivision(void);
extern "C" u8 LifeTalkChoice_IsGirlfriend(void);
extern "C" u8 LifeTalkChoice_IsInMajors(void *arg0);
extern "C" u8 LifeTalkChoice_IsMatchTime(void);
extern "C" s32 LifeTalkChoice_IsNationalLeague(void);
extern "C" u8 LifeTalkChoice_IsPitcher(void *arg0);
extern "C" s32 LifeTalkChoice_IsWestDivision(void);
extern "C" s32 LifeTalkChoice_RateOffer(void);
extern "C" s32 LifeTalkChoice_RollDate(void);
extern "C" u8 LifeTalkChoice_RollYes(void);
extern "C" BOOL Life_IsSingle(void);
extern "C" int fn_1_457AF0(void);
extern "C" int fn_1_457AF8(void);
extern "C" s32 fn_1_457B00(void);
extern "C" int fn_1_457B08(void);
extern "C" int fn_1_457BD8(void);
extern "C" u32 fn_1_457BE0(void* arg0);
extern "C" int fn_1_4580C0(void);
extern "C" void* fn_1_458554(void);
extern "C" int fn_1_458588(void);
extern "C" void SpeechWindow_Update(void);
extern "C" void SpeechWindow_End(void *);
extern "C" void fn_1_5E44A8(u8 *);
extern "C" void Script_RunCommand(void *);
extern "C" void Script_NextCommand(void *);
extern "C" void Script_UpdateCommand(void *);
extern "C" void fn_1_5E4E94(void);
extern "C" void fn_1_5E4E98(void);
extern char lbl_1_data_13A228[32];
#pragma cplusplus reset

extern MenuCallback lbl_1_data_13A250[];
extern void *SpeechWindow_Create(void *);

/* 0x210 bytes */
typedef struct LifeSpeechWindow {
    /* 000 */ u32 vtbl;
    /* 004 */ u8 pad4[0x20C];
} LifeSpeechWindow;

/* Gives the window with the words of an MLB Life talk its starting values. */
void* LifeSpeechWindow_Create(u32* arg0) {
    SpeechWindow_Create((Unk8003E330*)arg0);
    ((LifeSpeechWindow *)arg0)->vtbl = (u32)((u8 *)lbl_1_data_13A250);
    return arg0;
}

extern void *SpeechWindow_Destroy(void *, s32);

/* Deletes the window with the words of an MLB Life talk and what it holds. */
s32 LifeSpeechWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SpeechWindow_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Creates the window with the words of an MLB Life talk. */
#pragma dont_inline on
extern "C" VObj4556F8 *LifeSpeechWindow_New(void *arg0) {
    VObj4556F8 *p = (VObj4556F8 *)Memory_New(0x210);
    if (p != NULL) {
        p = (VObj4556F8 *)LifeSpeechWindow_Create((u32 *)p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        p->vf24();
    }
    return p;
}
#pragma cplusplus reset

/* Puts up the window with the words of an MLB Life talk. */
#pragma dont_inline reset
void LifeSpeechWindow_Build(void) {
    SpeechWindow_Build();
}

void* SpeechWindow_GetKind();
extern void *LifeSpeechWindow_GetFileRow();

/* Gives the files of texts and pictures used by the kind of talk on screen. */
void LifeSpeechWindow_GetFiles(void) { LifeSpeechWindow_GetFileRow(SpeechWindow_GetKind()); }

/* Tells which set of talks a speech window is reading. */
void *SpeechWindow_GetKind(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x54);
}

void* fn_1_458554(void);
extern void* lbl_1_data_13A248[];

void* fn_1_458554(void) { return lbl_1_data_13A248[0]; }

/* Asks the question a talk needs to choose which way it goes on. */
void *LifeSpeechWindow_CheckChoice(s32 arg0, s32 arg1) {
    return ScriptValue_Read(((u8 *)lbl_1_data_13A080) + arg1 * 8);
}

/* Finds the files of one set of talks of MLB Life. */
void *LifeSpeechWindow_GetFileRow(s32 arg0) {
    return (u8 *)lbl_1_rodata_2B160 + arg0 * 24;
}

int fn_1_458588(void) { return 1; }
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec45880C;

const u8 lbl_1_rodata_2B160[144] = {
    0, 0, 15, 132, 64, 0, 181, 220, 64, 4, 16, 44, 64, 4, 46, 48, 0, 0, 3, 143, 64, 0, 0, 32, 0, 0, 15, 134, 64, 1,
    31, 168, 64, 4, 234, 136, 64, 5, 22, 228, 0, 0, 3, 120, 64, 0, 0, 32, 0, 0, 15, 133, 64, 0, 131, 60, 64, 2, 84,
    200, 64, 2, 104, 88, 0, 0, 0, 225, 64, 0, 0, 32, 0, 0, 15, 177, 64, 0, 159, 52, 64, 3, 55, 244, 64, 3, 82, 224,
    0, 0, 1, 170, 64, 0, 0, 32, 0, 0, 15, 178, 64, 0, 15, 116, 64, 0, 20, 92, 64, 0, 22, 68, 0, 0, 0, 10, 64, 0, 0,
    32, 0, 0, 15, 179, 64, 0, 7, 88, 64, 0, 10, 104, 64, 0, 11, 160, 0, 0, 0, 12, 64, 0, 0, 32
};

void *lbl_1_data_13A080[106] = {
    (void *)LifeTalkChoice_IsAmericanLeague, 0, (void *)LifeTalkChoice_IsNationalLeague, (void *)0x1,
    (void *)LifeTalkChoice_IsEastDivision, (void *)0x2, (void *)LifeTalkChoice_IsCentralDivision, (void *)0x3,
    (void *)LifeTalkChoice_IsWestDivision, (void *)0x4, (void *)fn_1_457AF0, (void *)0x5, (void *)fn_1_457AF8,
    (void *)0x6, (void *)fn_1_457B00, (void *)0x7, (void *)fn_1_457B08, (void *)0x8, (void *)fn_1_457BD8,
    (void *)0x9, (void *)LifeTalkChoice_GetMoney, (void *)0xa, (void *)LifeTalkChoice_IsPitcher, (void *)0xb,
    (void *)fn_1_457BD8, (void *)0xc, (void *)fn_1_457BD8, (void *)0xd, (void *)LifeTalkChoice_HasSponsorGear,
    (void *)0xe, (void *)LifeTalkChoice_GetMoney, (void *)0xf, (void *)fn_1_457BD8, (void *)0x10,
    (void *)fn_1_457BD8, (void *)0x11, (void *)LifeTalkChoice_IsInMajors, (void *)0x12, (void *)fn_1_457BD8,
    (void *)0x13, (void *)fn_1_457BD8, (void *)0x14, (void *)fn_1_457BD8, (void *)0x15,
    (void *)LifeTalkChoice_GetRank, (void *)0x16, (void *)fn_1_457BD8, (void *)0x17, (void *)fn_1_457BD8,
    (void *)0x18, (void *)fn_1_457BD8, (void *)0x19, (void *)fn_1_457BD8, (void *)0x1a, (void *)fn_1_457BD8,
    (void *)0x1b, (void *)fn_1_457BD8, (void *)0x1c, (void *)fn_1_457BD8, (void *)0x1d,
    (void *)LifeTalkChoice_GoFishing, (void *)0x1e, (void *)fn_1_457BD8, (void *)0x1f,
    (void *)LifeTalkChoice_IsDressed, (void *)0x20, (void *)LifeTalkChoice_GiveGift, (void *)0x21,
    (void *)fn_1_457BD8, (void *)0x22, (void *)fn_1_457BD8, (void *)0x23, (void *)fn_1_457BE0, (void *)0x24,
    (void *)fn_1_457BD8, (void *)0x25, (void *)LifeTalkChoice_GetAllStarWinner, (void *)0x26, (void *)fn_1_457BD8,
    (void *)0x27, (void *)fn_1_457BD8, (void *)0x28, (void *)fn_1_457BD8, (void *)0x29,
    (void *)LifeTalkChoice_IsMatchTime, (void *)0x2a, (void *)fn_1_457BD8, (void *)0x2b,
    (void *)LifeTalkChoice_RateOffer, (void *)0x2c, (void *)LifeContact_GetOakleyTrust, (void *)0x2d,
    (void *)LifeTalkChoice_IsGirlfriend, (void *)0x2e, (void *)LifeTalkChoice_IsBirthday, (void *)0x2f,
    (void *)LifeTalkChoice_CanPropose, (void *)0x30, (void *)fn_1_4580C0, (void *)0x31,
    (void *)LifeTalkChoice_RollDate, (void *)0x32, (void *)Life_IsSingle, (void *)0x33,
    (void *)LifeTalkChoice_RollYes, (void *)0x34
};

char lbl_1_data_13A228[32] = "mylife/log/pm3_event_log.csv";

void * lbl_1_data_13A248[2] = { (void *)&lbl_1_data_13A228, 0 };

MenuCallback lbl_1_data_13A250[18] = {
    0, 0, (MenuCallback)LifeSpeechWindow_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)SpeechWindow_Update, (MenuCallback)SpeechWindow_End, (MenuCallback)fn_1_458554,
    (MenuCallback)LifeSpeechWindow_GetFiles, (MenuCallback)LifeSpeechWindow_Build, (MenuCallback)Script_RunCommand,
    (MenuCallback)Script_UpdateCommand, (MenuCallback)Script_NextCommand, (MenuCallback)fn_1_458588,
    (MenuCallback)fn_1_5E44A8, (MenuCallback)fn_1_5E4E94, (MenuCallback)fn_1_5E4E98,
    (MenuCallback)LifeSpeechWindow_CheckChoice,
};
