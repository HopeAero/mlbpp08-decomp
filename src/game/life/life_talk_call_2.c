/* Functions from 0x00459894 to 0x0045FD04 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"

#pragma cplusplus on
struct LifeMsg4599DC {
    u32 unk0;
    u16 id;
    u8 pad06[0x12];
    s32 value;
    s32 value2;
    u8 pad20[0x8];
    u16 text[40];
    u16 text2[40];
    u8 padC8[0xA14];
    u32 item;
    u8 padAE0[4];
    u16 unkAE4;
};

class MsgMgr4599DC {
public:
    virtual void vf08();
    virtual LifeMsg4599DC *vf0C(s32, s32);
    virtual LifeMsg4599DC *vf10(s32, s32);
    virtual LifeMsg4599DC *vf14(s32, s32);
    virtual LifeMsg4599DC *vf18(s32, s32);
};
#pragma cplusplus reset
extern void fn_1_5E7784(void *);
extern void *SeasonMessage_GetQueue(void);
extern u8 *MessageQueue_GetDetails(void *);
extern void *LifeContactBook_Get(void);
extern s32 LifeContactBook_FindPerson(void *, s32);
extern u16 LifeSeason_GetOakley(void);
extern u16 *LifeText_FormatDollars(u32);
extern void LifeContact_AddPerson(s32, s32, s32, s32);
extern void LifeContact_AddTrust(void *, s32);
extern void *fn_1_483C3C(void *, u16);
extern void LifeContact_AddPlayer(u16, s32);
extern void LifeItemEntry_Create(void *);
extern void LifeItemEntry_Copy(void *, void *);
extern s32 LifeItem_GetPrice(s32);
typedef struct Unk2B200 { u32 unk0; u32 unk4; } Unk2B200;
extern const Unk2B200 lbl_1_rodata_2B4D8;
extern int LifeClubOfferRowList_ReadCount(int *);
struct Q45FA60Node { int pad[3]; int data[1]; };
struct Q45FA60 { int pad0; int total; int pad8; int idx; int pad10[2]; struct Q45FA60Node *tail; };
extern int LifeClubOfferRowList_Append();
extern void InsertPanel_LoadFiles(void *, Unk2B200 *);
extern void *LifeClubOfferRowList_FindEntry(void *, void *);
extern __declspec(section ".data") u32 gLifeTalkCallContact;
void *LifeItemList_Init(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *Memory_NewInHeap(s32, s32);
extern s32 LifeTalkCall_GetNumber(s32 *, s32);
void LifeTalkOtherCall_SetNumber(void *, s32);
void LifeTalkFriendCall_SetNumber(void *, s32);
void LifeTalkGirlCall_SetNumber(void *, s32);
void *LifeClubOfferRowList_Init(void *);
extern void *lbl_1_data_13A810[];
void *LifeTalk_GetOutcome(void);
void Life_AddEnergy(s32);
s32 Life_IsPitcher(void);
s32 Random_GetRange(s32, s32);
void TalkCall_SetDone(void *, u8);
typedef struct Tbl45B934 {
    u16 unk0[0x18];
    s32 unk30[6];
    s32 unk48[6];
    s32 unk60[6];
    s32 unk78[6];
    s32 unk90[6];
    s32 unkA8[6];
    s32 unkC0[6];
    s32 unkD8[6];
    s32 unkF0[(0x228 - 0xF0) / 4];
} Tbl45B934;

extern u8 gLifeTalkActions[];

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern u8 lbl_1_data_13A7A0[104];
extern Unk8003E330* TalkCall_Create(void*);
#pragma dont_inline on

#pragma dont_inline reset

extern void TalkCall_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void ListCursor_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void TalkPanel_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

/* Tells if a contact is a player or another person. */
int LifeContact_GetKind(int* arg0) { return *arg0; }

u16 LifeContact_GetId(void *p);
/* Tells who a contact is. */
u16 LifeContact_GetId(void *p) {
    return *(u16 *)((u8 *)p + 8);
}

extern void *lbl_1_data_13A7C8[];
#pragma dont_inline on
/* Gives the thing a talk does when it is with a girl its starting values. */
Unk8003E330* LifeTalkGirlCall_Create(Unk8003E330* arg0) {
    extern void *lbl_1_data_13A7C8[];
    register void* table;
    TalkCall_Create(arg0);
    table = ((u8 *)lbl_1_data_13A7C8);
    arg0->unk0 = table;
    return arg0;
}
#pragma dont_inline reset

/* Tells if a friend already taught him something. */
BOOL LifeContact_HasTaught(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x13) != 0;
}

/* Marks that a friend already taught something to the MLB Life player. */
void LifeContact_SetTaught(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x13) = arg1;
}

/* Deletes the thing a talk does when it is with a girl and what it holds. */
s32 LifeTalkGirlCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCall_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the thing a talk does when it is with a girl. */
void* LifeTalkGirlCall_New(void *arg0, s32 *arg1) {
    void *p = Memory_New(0x3c);
    if (p != 0) {
        p = LifeTalkGirlCall_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifeTalkGirlCall_SetNumber(p, LifeTalkCall_GetNumber(arg1, 0));
    }
    return p;
}

#pragma dont_inline on
#pragma function_align 4
/* Sets which action a talk with a girl will do. */
void LifeTalkGirlCall_SetNumber(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

const u16 lbl_1_rodata_2B298[0x18] = {
    0x004F, 0xFFFF, 0x01A0, 0x01C2, 0xFFFF, 0x0000, 0x0003, 0xFFFF,
    0x0000, 0xFFFF, 0x00CB, 0x00CC, 0x00CD, 0x00CE, 0x00CF, 0x00D0,
    0x00D1, 0x00D2, 0x00D3, 0x00D4, 0xFFFF, 0x0000, 0x0000, 0x0000,
};
extern void *LifePhoneMenu_GetCalled(void);
extern u32 LifeContact_GetPersonId(void *);
extern s32 Season_GetToday(void);
extern int Life_HasItem(int, int, int);
extern s32 LifeGirl_AnswerProposal(s32, s32);
extern void fn_1_4A39CC(s32);
extern void Life_SetFiancee(s32);
extern void LifeGirl_DropAllButFiancee(void);
extern void Life_RemoveItem(s32);
extern s32 LifeGirl_WouldDate(s32);
extern u16 *LifeText_GetName(s32, s32);
extern void Life_StartDating(s32);
extern u32 *LifePerson_GetBirthDate(s32);
extern void *Season_GetCalendar(void);
extern u32 Season_GetMonth(void *);
extern u32 Season_GetDayOfMonth(void *);
extern s32 fn_1_4A3AC0(void);
extern void fn_1_4A3AD4(s32);
extern s32 Life_IsBabyExpected(void);
extern u32 Life_GetBabyDueDay(void);
extern u8 LifeContact_GetTrust(void *);
extern s32 Life_GetPlayerTeam(void);
extern s32 Schedule_FindTeamGame(s32, s32);
extern s32 Schedule_HasTeamGame(s32, s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Season_IsTiebreakerTime(void *);
extern s32 Schedule_IsNightGame(s32);
extern s32 Life_IsPlayerInMajors(void);
extern s32 Life_GetPlayerId(void);
extern s32 Player_GetAbsence(u16);
extern s32 Life_HasNextStart(void);
extern s32 Life_GetDaysToStart(s32);
extern void fn_1_4A3AA8(s32);
extern void Life_SetMatchGuest(s32);
extern void Life_AddFatigue(s32);
extern void LifeHome_TidyUp(void);
extern u32 Life_GetMonthExpenses(void);
extern u32 Life_GetMonthIncome(void);
extern u32 Life_CalcLivingCosts(void);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Does what the lines of a talk with a girl or his wife ask: propose, ask her out, cook, massage, money. */
extern "C" void LifeTalkCall_RunGirls(void *arg0) {
    static const s32 t30[6] = {0x147, 0x14F, 0x160, 0x164, 0x168, 0x2B5};
    static const s32 t48[6] = {0x311, 0x312, 0x313, 0x314, 0x315, 0x316};
    static const s32 t60[6] = {0x317, 0x318, 0x319, 0x31A, 0x31B, 0x31C};
    static const s32 t78[6] = {0x146, 0x14E, 0x15F, 0x163, 0x167, 0x16A};
    static const s32 t90[6] = {0x175, 0x179, 0x17D, 0x181, 0x185, 0x186};
    static const s32 tA8[6] = {0x172, 0x176, 0x17A, 0x17E, 0x182, 0x186};
    static const s32 tC0[6] = {0x173, 0x177, 0x17B, 0x17F, 0x183, 0x186};
    static const s32 tD8[6] = {0x174, 0x178, 0x17C, 0x180, 0x184, 0x186};
    u16 sub;
    void *p;
    s32 cur;
    LifeMsg4599DC *msg;
    u16 *str;
    s32 i;
    u16 id;

    fn_1_5E7784(arg0);
    id = 0;
    sub = 0;
    p = LifePhoneMenu_GetCalled();
    if (p != 0 && LifeContact_GetKind((int *)p) == 2) {
        id = LifeContact_GetPersonId(p);
        sub = id - 6;
    }
    if (sub > 5) sub = 6;
    cur = Season_GetToday();
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x36) {
        s32 flag;
        s32 res;
        flag = 0;
        if (Life_HasItem(0xCD, 0, 1)) flag = 0xCD;
        if (Life_HasItem(0xCE, 0, 1)) flag = 0xCE;
        if (Life_HasItem(0xCF, 0, 1)) flag = 0xCF;
        if (Life_HasItem(0xD0, 0, 1)) flag = 0xD0;
        res = LifeGirl_AnswerProposal(id, flag);
        if (res == 0) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t78[id - 6], 1);
            fn_1_4A39CC(1);
            Life_SetFiancee(id);
            LifeGirl_DropAllButFiancee();
            Life_RemoveItem(flag);
        }
        if (res == 1) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t90[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t30[id - 6], 1);
        }
        if (res == 2) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(tA8[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t30[id - 6], 1);
        }
        if (res == 3) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(tC0[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t30[id - 6], 1);
        }
        if (res == 4) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(tD8[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t30[id - 6], 1);
        }
        if (res == 5) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(tD8[id - 6], 1);
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t30[id - 6], 1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x37) {
        if ((s32)id == 9 && LifeGirl_WouldDate(9)) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            LifeContact_AddTrust(p, 8);
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DD, 1);
            str = LifeText_GetName(2, id - 6);
            for (i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x162, 1);
            Life_StartDating(9);
        } else if ((s32)id == 10 && LifeGirl_WouldDate(10)) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            LifeContact_AddTrust(p, 8);
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DD, 1);
            str = LifeText_GetName(2, id - 6);
            for (i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x166, 1);
            Life_StartDating(10);
        } else if ((s32)id == 7 && LifeGirl_WouldDate(7)) {
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
            LifeContact_AddTrust(p, 8);
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DD, 1);
            str = LifeText_GetName(2, id - 6);
            for (i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x14D, 1);
            Life_StartDating(10);
        } else {
            switch ((s32)LifeTalk_GetOutcome()) {
            case 0: {
                s32 ok;
                u32 *info;
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                LifeContact_AddTrust(p, 8);
                msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DD, 1);
                str = LifeText_GetName(2, id - 6);
                for (i = 0; i < 40; i++) {
                    msg->text[i] = str[i];
                    if (str[i] == 0xFFFF) break;
                }
                ok = 0;
                info = LifePerson_GetBirthDate(id);
                if (((*info >> 20) & 0xF) == Season_GetMonth(Season_GetCalendar()) &&
                    ((*info >> 15) & 0x1F) == Season_GetDayOfMonth(Season_GetCalendar())) {
                    ok = 1;
                }
                if (!fn_1_4A3AC0() || ok) {
                    ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t60[id - 6], 1);
                }
                break;
            }
            case 1:
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                LifeContact_AddTrust(p, 5);
                msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DD, 1);
                str = LifeText_GetName(2, id - 6);
                for (i = 0; i < 40; i++) {
                    msg->text[i] = str[i];
                    if (str[i] == 0xFFFF) break;
                }
                if (!fn_1_4A3AC0()) {
                    ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
                }
                break;
            case 2:
                msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                str = LifeText_GetName(2, id - 6);
                for (i = 0; i < 40; i++) {
                    msg->text[i] = str[i];
                    if (str[i] == 0xFFFF) break;
                }
                if (!fn_1_4A3AC0()) {
                    ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
                }
                break;
            case 3:
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                if (!fn_1_4A3AC0()) {
                    ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(t48[id - 6], 1);
                }
                break;
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x38) {
        fn_1_4A3AD4(1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x41) {
        s32 a0[7] = {0x1EF, 0x1F1, 0x1F3, 0x1F5, 0x1F7, 0x1F9, 0x1FB};
        s32 a1[7] = {0x1F0, 0x1F2, 0x1F4, 0x1F6, 0x1F8, 0x1FA, 0x1FC};
        s32 a2[7] = {0x1FD, 0x1FF, 0x201, 0x203, 0x205, 0x207, 0x209};
        s32 a3[7] = {0x1FE, 0x200, 0x202, 0x204, 0x206, 0x208, 0x20A};
        s32 a4[7] = {0x26B, 0x26C, 0x26D, 0x26E, 0x26F, 0x270, 0x271};
        if (Life_IsBabyExpected()) {
            if (Life_GetBabyDueDay() - cur < 30) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a3[sub], 1);
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a2[sub], 1);
            }
        } else {
            s32 n = LifeContact_GetTrust(p) / 20 + 3;
            if (Random_GetRange(0, 10) < n) {
                s32 a;
                s32 b;
                s32 c;
                s32 d;
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                a = Season_GetToday();
                b = Life_GetPlayerTeam();
                c = Schedule_FindTeamGame(a, b);
                d = Schedule_HasTeamGame(a, b);
                if (!LifeSeason_GetDayPart() && d && !Season_IsTiebreakerTime(Season_GetCalendar()) && Schedule_IsNightGame(c) == 1 &&
                    Life_IsPlayerInMajors() && Player_GetAbsence(Life_GetPlayerId()) != 1) {
                    if (Life_IsPitcher()) {
                        if (Life_HasNextStart()) {
                            if (!Life_GetDaysToStart(1)) {
                                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a4[sub], 1);
                                fn_1_4A3AA8(1);
                                Life_SetMatchGuest(id);
                            }
                        } else {
                            ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a4[sub], 1);
                            fn_1_4A3AA8(1);
                            Life_SetMatchGuest(id);
                        }
                    } else {
                        ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a4[sub], 1);
                        fn_1_4A3AA8(1);
                        Life_SetMatchGuest(id);
                    }
                }
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a0[sub], 1);
                switch (id) {
                case 6:
                case 9:
                    Life_AddEnergy(20);
                    break;
                case 10:
                case 11:
                    Life_AddEnergy(10);
                    break;
                case 8:
                    Life_AddEnergy(20);
                    Life_AddFatigue(-3);
                    break;
                case 7:
                    Life_AddEnergy(30);
                    Life_AddFatigue(-5);
                    break;
                default:
                    Life_AddEnergy(20);
                    break;
                }
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(a1[sub], 1);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x42) {
        s32 b0[7] = {0x1D3, 0x1D5, 0x1D7, 0x1D9, 0x1DB, 0x1DD, 0x1DF};
        s32 b1[7] = {0x1D4, 0x1D6, 0x1D8, 0x1DA, 0x1DC, 0x1DE, 0x1E0};
        s32 b2[7] = {0x1FD, 0x1FF, 0x201, 0x203, 0x205, 0x207, 0x209};
        s32 b3[7] = {0x1FE, 0x200, 0x202, 0x204, 0x206, 0x208, 0x20A};
        if (Life_IsBabyExpected()) {
            if (Life_GetBabyDueDay() - cur < 30) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(b3[sub], 1);
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(b2[sub], 1);
            }
        } else {
            s32 n = LifeContact_GetTrust(p) / 20 + 3;
            if (Random_GetRange(0, 10) < n) {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(b0[sub], 1);
                LifeHome_TidyUp();
            } else {
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(0x2DF, 1);
                ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(b1[sub], 1);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x43) {
        s32 c0[7] = {0x1E2, 0x1E4, 0x1E6, 0x1E8, 0x1EA, 0x1EC, 0x1EE};
        s32 c1[7] = {0x1E1, 0x1E3, 0x1E5, 0x1E7, 0x1E9, 0x1EB, 0x1ED};
        u32 d1 = Life_GetMonthExpenses() - Life_CalcLivingCosts();
        u32 d2 = Life_GetMonthIncome() - Life_CalcLivingCosts();
        if (d1 < d2) {
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(c0[sub], 1);
            msg->value = d2 * 100;
            str = LifeText_FormatDollars(msg->value);
            for (i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            msg->value2 = d1 * 100;
            LifeText_FormatDollars(msg->value2);
            for (i = 0; i < 40; i++) {
                msg->text2[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
        } else {
            msg = ((MsgMgr4599DC *)SeasonMessage_GetQueue())->vf10(c1[sub], 1);
            msg->value = d2 * 100;
            str = LifeText_FormatDollars(msg->value);
            for (i = 0; i < 40; i++) {
                msg->text[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
            msg->value2 = d1 * 100;
            LifeText_FormatDollars(msg->value2);
            for (i = 0; i < 40; i++) {
                msg->text2[i] = str[i];
                if (str[i] == 0xFFFF) break;
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x4F) {
        LifeContact_AddPerson(7, 2, 5, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0x50) {
        s32 flag;
        fn_1_4A39CC(1);
        Life_SetFiancee(11);
        LifeGirl_DropAllButFiancee();
        flag = 0;
        if (Life_HasItem(0xCD, 0, 1)) flag = 0xCD;
        if (Life_HasItem(0xCE, 0, 1)) flag = 0xCE;
        if (Life_HasItem(0xCF, 0, 1)) flag = 0xCF;
        if (Life_HasItem(0xD0, 0, 1)) flag = 0xD0;
        Life_RemoveItem(flag);
    }
    TalkCall_SetDone(arg0, 1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma function_align reset

void* LifeTalk_GetOutcome(void);
extern void* lbl_1_bss_1D748[];
/* Tells how the last outing or date went. */
void* LifeTalk_GetOutcome(void) { return lbl_1_bss_1D748[0]; }

extern void *lbl_1_data_13A7F0[];
extern void *Memory_New(u32);
extern void TalkCalls_Create(void *);
extern void Task_Start(void *, void *, s32);
/* Creates the part that carries out what the talks of MLB Life ask for. */
void *LifeTalkCalls_New(void *arg0) {
    void *obj = Memory_New(0x48);
    if (obj != NULL) {
        TalkCalls_Create(obj);
        M2C_FIELD(obj, void **, 0) = ((u8 *)lbl_1_data_13A7F0);
    }
    if (obj != NULL) {
        Task_Start(obj, arg0, -1);
    }
    return obj;
}

extern void TalkCalls_Destroy(void *, int);
/* Deletes the part that carries out what the talks of MLB Life ask for and what it holds. */
s32 LifeTalkCalls_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCalls_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void* LifeTalkCall_GetActionRow(s32);
#pragma dont_inline on
/* Finds the action that a talk of MLB Life asks for by its number. */
void* LifeTalkCalls_FindRow(void* arg0, s32 arg1) {
    return LifeTalkCall_GetActionRow(arg1);
}
#pragma dont_inline reset

extern void *lbl_1_data_13A81C[];
#pragma dont_inline on
/* Gives the thing a talk does about rest, pledges, donations and other matters its starting values. */
void* LifeTalkOtherCall_Create(void** arg0) {
    TalkCall_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_13A81C);
    return arg0;
}
#pragma dont_inline reset

/* Deletes the thing a talk does about rest, pledges, donations and other matters and what it holds. */
s32 LifeTalkOtherCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCall_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the thing a talk does about rest, pledges, donations and other matters. */
void* LifeTalkOtherCall_New(void *arg0, s32 *arg1) {
    void *p = Memory_New(0x3c);
    if (p != 0) {
        p = LifeTalkOtherCall_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifeTalkOtherCall_SetNumber(p, LifeTalkCall_GetNumber(arg1, 0));
    }
    return p;
}

/* Sets which action a talk about other matters will do. */
void LifeTalkOtherCall_SetNumber(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

void fn_1_5E7784(void *);
void *LifeItemList_Create(void *);
void *Life_IsAtHome(void);
void LifeRest_ListItems(void *, void *);
void LifeRest_Apply(void *);
void *LifeItemList_Destroy(void *, int);
void Life_AddEnergy(s32);
void Life_SetPledgeKind(s32);
s32 Life_CalcPledgeAmount(s32);
void Life_SetPledgeAmount(u16);
void Life_AddMoney(s32);
void Life_AddDonation(s32);
void fn_1_4A39F8(s32);
void *SeasonMessage_GetQueue(void);
u8 *MessageQueue_GetDetails(void *);
void fn_1_4A3D7C(s32);
void *Life_GetPlayerRecord(void);
s32 Life_IsPitcher(void);
void *IdList_Create(void *);
s32 Save_IsUnlocked(u32);
int List_AddPlayerId(void *, u16 *);
s32 fn_1_873A4(void *);
s32 Random_GetRange(s32, s32);
u16 *fn_1_87ED4(void *, s32);
void PackedPlayer_SetPitchingForm(void *, u16);
void PackedPlayer_SetBattingForm(void *, u16);
void *IdList_Destroy(void *, int);
void TalkCall_SetDone(void *, u8);
#pragma cplusplus on
#pragma optimization_level 3
static inline int fn_1_45D424_skip(u32 i) {
    return i == 0x6F || i == 0x11B || i == 0x11C || i == 0x11D || i == 0x11E;
}

#pragma optimization_level 3
/* Does what the lines of the other talks ask: rest, promise a donation, donate. */
extern "C" void LifeTalkCall_RunOthers(void *arg0) {
    fn_1_5E7784(arg0);
    if (*(s32 *)((u8 *)arg0 + 0x38) == 9) {
        u8 obj1[0x120];
        LifeItemList_Create(obj1);
        LifeRest_ListItems(obj1, Life_IsAtHome());
        LifeRest_Apply(obj1);
        LifeItemList_Destroy(obj1, -1);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 7) {
        Life_AddEnergy(0x14);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 8) {
        Life_AddEnergy(-0xA);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0xA) {
        Life_SetPledgeKind(1);
        Life_SetPledgeAmount((u16)Life_CalcPledgeAmount(1));
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0xB) {
        Life_SetPledgeKind(2);
        Life_SetPledgeAmount((u16)Life_CalcPledgeAmount(2));
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0xC) {
        Life_SetPledgeKind(3);
        Life_SetPledgeAmount((u16)Life_CalcPledgeAmount(3));
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0xD) {
        Life_SetPledgeKind(4);
        Life_SetPledgeAmount((u16)Life_CalcPledgeAmount(4));
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0xE) {
        Life_SetPledgeKind(5);
        Life_SetPledgeAmount((u16)Life_CalcPledgeAmount(5));
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0xF) {
        Life_SetPledgeKind(6);
        Life_SetPledgeAmount((u16)Life_CalcPledgeAmount(6));
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x2D) {
        Life_AddMoney(-10);
        Life_AddDonation(10);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x2E) {
        Life_AddMoney(-100);
        Life_AddDonation(100);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x2F) {
        Life_AddMoney(-1000);
        Life_AddDonation(1000);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x30) {
        fn_1_4A39F8(1);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) >= 0x32 && *(s32 *)((u8 *)arg0 + 0x38) <= 0x35) {
        Life_AddMoney(-((s32 *)(MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0x18))[*(s32 *)((u8 *)arg0 + 0x38) - 0x32] / 100);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x3D) {
        fn_1_4A3D7C(1);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x49) {
        u8 list[0xA0];
        u32 end;
        void *p;
        u32 i;

        p = Life_GetPlayerRecord();
        if (Life_IsPitcher()) {
            i = 0x35;
            end = 0xAB;
        } else {
            i = 0xAC;
            end = 0x11A;
        }
        IdList_Create(list);
        for (; i <= end; i++) {
            if (!Save_IsUnlocked(i)) continue;
            if (i == 0x6F) goto next;
            if (i == 0x11B) goto next;
            if ((s32)i == 0x11CUL) goto next;
            if (i == 0x11D) goto next;
            if ((s32)i == 0x11EUL) goto next;
            {
                u16 tmp = i;
                List_AddPlayerId(list, &tmp);
            }
        next:;
        }
        if (Life_IsPitcher()) {
            PackedPlayer_SetPitchingForm(p, *fn_1_87ED4(list, Random_GetRange(0, fn_1_873A4(list))));
        } else {
            PackedPlayer_SetBattingForm(p, *fn_1_87ED4(list, Random_GetRange(0, fn_1_873A4(list))));
        }
        IdList_Destroy(list, -1);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) == 0x4A) {
        Life_AddEnergy(-0xA);
    }
    TalkCall_SetDone(arg0, 1);
}
#pragma optimization_level reset
#pragma optimization_level reset
#pragma cplusplus reset
/* Prepares the list of articles that help to rest, still empty. */
void *LifeItemList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13A810);
    LifeItemList_Init(arg0);
    return arg0;
}

void *LifeItemList_DestroyBase(void *, int);
/* Deletes the list of articles that help to rest. */
void *LifeItemList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeItemList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int IdList_Append(void *, u16 *);
int IdList_AddBlock(void *);
void *Memory_NewInHeap(s32, s32);
void *IdList_InitBlock(void *);
extern void *lbl_1_data_13A810[];
/* Adds a player to the end of a list of player numbers. */
int List_AddPlayerId(void *arg0, u16 *arg1) {
    return IdList_Append(arg0, arg1);
}

extern void *lbl_1_data_13A840[];
void LifeItemList_InitBlock(void *);
/* Prepares the first part of the list of articles that help to rest. */
void *LifeItemList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13A840);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeItemList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeItemList_Clear(void *);
void *LifeItemList_DestroyBlock(void *, s32);
/* Empties the list of articles that help to rest and deletes it. */
void *LifeItemList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13A840);
        LifeItemList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeItemList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class VObj45D900 {
public:
    virtual void vf08(int);
};
/* Empties the list of articles that help to rest. */
extern "C" int LifeItemList_Clear(void *arg0) {
    VObj45D900 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj45D900 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

/* Writes one player number at the end of a list. */
int IdList_Append(void *__restrict p, u16 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)p;
    s32 n;
    s32 t;
    ((u16 *)arg0[6])[arg0[3] + 6] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        IdList_AddBlock(arg0);
    }
    return 1;
}

/* Makes room for more entries in a list of player numbers. */
int IdList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x8c, 1);
    if (node != 0) {
        node = IdList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_13A84C[];
/* Prepares a new part of the list of articles that help to rest. */
void LifeItemList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13A84C);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
class VObj45DA80 {
public:
    virtual ~VObj45DA80();
};
/* Deletes one part of the list of articles that help to rest and the parts after it. */
extern "C" void *LifeItemList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj45DA80 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13A84C);
        p = *(VObj45DA80 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj45DA80 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13A858[];
/* Gives the thing a talk does when the computer is switched on its starting values. */
void* LifeTalkComputerCall_Create(register void** arg0) {
    TalkCall_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_13A858);
    return arg0;
}

/* Deletes the thing a talk does when the computer is switched on and what it holds. */
s32 LifeTalkComputerCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkCall_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the thing a talk does when the computer is switched on. */
void *LifeTalkComputerCall_New(void *arg0) {
    void *p = Memory_New(0x38);
    if (p != 0) {
        p = LifeTalkComputerCall_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
extern u8 lbl_1_data_13A918[12];
extern void fn_1_5E7784(void *);
extern void TalkCall_SetDone(void *, u8);
void *LifeClubOffersPanel_Create(void *, int, int);

#pragma cplusplus on
class Unk45DC08 {
public:
    virtual void vf08();
    virtual void vf0C(int, int);
};
extern "C" void *SeasonMessage_GetQueue(void);
/* Brings in the picture of the computer after a talk. */
extern "C" void LifeTalkComputerCall_Run(void *arg0) {
    fn_1_5E7784(arg0);
    ((Unk45DC08 *)SeasonMessage_GetQueue())->vf0C(0x4E, 1);
    TalkCall_SetDone(arg0, 1);
}
#pragma cplusplus reset

void *LifeClubOfferRowList_Create(void *);
/* Gives the panel with the offers of all the clubs its starting values. */
void *LifeClubOffersPanel_Create(void *arg0, int arg1, int arg2) {
    extern u8 lbl_1_data_13A8B8[96];
    extern void TalkPanel_Create(void *);
    extern void Pane_Create(void *);
    extern void Picture_Create(void *);
    extern void Slide_Create(void *);
    extern void ListCursor_Create(void *);
    extern void Math_ClearVec4(void *);
    u8 *p = (u8 *)arg0;
    TalkPanel_Create(arg0);
    *(void **)p = lbl_1_data_13A8B8;
    *(s32 *)(p + 0x19C) = 0;
    p[0x1A0] = 0;
    Pane_Create(p + 0x1B0);
    Picture_Create(p + 0x2A0);
    *(s32 *)(p + 0x3A0) = 0;
    *(s32 *)(p + 0x3A4) = 0;
    Pane_Create(p + 0x3B0);
    LifeClubOfferRowList_Create(p + 0x490);
    Picture_Create(p + 0x5B0);
    Slide_Create(p + 0x6B0);
    p[0x730] = 0;
    p[0x731] = 0;
    ListCursor_Create(p + 0x734);
    *(s32 *)(p + 0x7A0) = 0;
    *(s32 *)(p + 0x7A4) = 0;
    *(s32 *)(p + 0x7A8) = 0;
    *(s32 *)(p + 0x7AC) = 0;
    *(s32 *)(p + 0x7B0) = 0;
    Math_ClearVec4(p + 0x7C0);
    p[0x7D0] = 0;
    p[0x7D1] = 0;
    p[0x7D2] = 0;
    Picture_Create(p + 0x7E0);
    Math_ClearVec4(p + 0x8E0);
    Pane_Create(p + 0x900);
    *(s32 *)(p + 0x9E0) = 0;
    *(s32 *)(p + 0x9E4) = 0;
    *(s32 *)(p + 0x9E8) = 0;
    Picture_Create(p + 0x9F0);
    *(s32 *)(p + 0xAF0) = 0;
    Math_ClearVec4(p + 0xB00);
    *(s32 *)(p + 0xB10) = 0;
    p[0xB14] = 0;
    ListCursor_Create(p + 0xB18);
    return arg0;
}

/* Prepares the list of rows with the offers of the clubs, still empty. */
void *LifeClubOfferRowList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_13A918;
    LifeClubOfferRowList_Init(arg0);
    return arg0;
}

void *LifeClubOfferRowList_DestroyBase(void *, int);
#pragma dont_inline on
/* Deletes the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeClubOfferRowList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Deletes the panel with the offers of all the clubs and what it holds. */
void *LifeClubOffersPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0xB18, -1);
        Picture_Destroy((u8 *)arg0 + 0x9F0, -1);
        Pane_Destroy((u8 *)arg0 + 0x900, -1);
        Picture_Destroy((u8 *)arg0 + 0x7E0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x734, -1);
        Slide_Destroy((u8 *)arg0 + 0x6B0, -1);
        Picture_Destroy((u8 *)arg0 + 0x5B0, -1);
        LifeClubOfferRowList_Destroy((u8 *)arg0 + 0x490, -1);
        Pane_Destroy((u8 *)arg0 + 0x3B0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2A0, -1);
        Pane_Destroy((u8 *)arg0 + 0x1B0, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the panel with the offers of all the clubs. */
void *LifeClubOffersPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0xB90);
    if (p != 0) {
        p = LifeClubOffersPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void fn_1_5E776C(void);
extern void fn_1_5E7770(void);
extern void TalkCall_IsDone(void);
extern void TalkCalls_Update(void);
extern void fn_1_5E7868(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_13A7C8[10] = {
    0, 0, (void *)LifeTalkGirlCall_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E776C,
    (void *)fn_1_5E7770, (void *)TalkCall_IsDone, (void *)LifeTalkCall_RunGirls, 0
};
void *lbl_1_data_13A7F0[8] = {
    0, 0, (void *)LifeTalkCalls_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TalkCalls_Update,
    (void *)fn_1_5E7868, (void *)LifeTalkCalls_FindRow
};
void *lbl_1_data_13A810[3] = { 0, 0, (void *)LifeItemList_Destroy };
void *lbl_1_data_13A81C[9] = {
    0, 0, (void *)LifeTalkOtherCall_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E776C,
    (void *)fn_1_5E7770, (void *)TalkCall_IsDone, (void *)LifeTalkCall_RunOthers
};
void *lbl_1_data_13A840[3] = { 0, 0, (void *)LifeItemList_DestroyBase };
void *lbl_1_data_13A84C[3] = { 0, 0, (void *)LifeItemList_DestroyBlock };
void *lbl_1_data_13A858[10] = {
    0, 0, (void *)LifeTalkComputerCall_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E776C,
    (void *)fn_1_5E7770, (void *)TalkCall_IsDone, (void *)LifeTalkComputerCall_Run, 0
};
