/* Functions from 0x0045DF60 to 0x0045FD04 of ovl_main. */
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
extern u8 lbl_1_data_13A810[12];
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

extern void TalkCall_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void ListCursor_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void TalkPanel_Destroy(void *, s32);



u16 LifeContact_GetId(void *p);

extern u8 lbl_1_data_13A7C8[104];

#pragma dont_inline on
#pragma function_align 4

extern const u16 lbl_1_rodata_2B5B8[0x18] ;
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
extern const s32 lbl_1_rodata_2B298[];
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
#pragma function_align reset

void* LifeTalk_GetOutcome(void);
extern void* lbl_1_bss_1D748[];

extern u8 lbl_1_data_13A7F0[32];
extern void *Memory_New(u32);
extern void TalkCalls_Create(void *);
extern void Task_Start(void *, void *, s32);

extern void TalkCalls_Destroy(void *, int);

extern void* LifeTalkCall_GetActionRow(s32);

extern u8 lbl_1_data_13A81C[36];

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

#pragma optimization_level reset
#pragma optimization_level reset
#pragma cplusplus reset

void *LifeItemList_DestroyBase(void *, int);

int IdList_Append(void *, u16 *);
int IdList_AddBlock(void *);
void *Memory_NewInHeap(s32, s32);
void *IdList_InitBlock(void *);
extern u8 lbl_1_data_13A810[12];

extern u8 lbl_1_data_13A840[12];
void LifeItemList_InitBlock(void *);

int LifeItemList_Clear(void *);
void *LifeItemList_DestroyBlock(void *, s32);

#pragma cplusplus on
class VObj45D900 {
public:
    virtual void vf08(int);
};

#pragma cplusplus reset

extern u32 lbl_1_data_13A84C[3];

#pragma cplusplus on
class VObj45DA80 {
public:
    virtual ~VObj45DA80();
};

#pragma cplusplus reset

extern u8 lbl_1_data_13A858[40];

extern void *lbl_1_data_13A918[3];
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

#pragma cplusplus reset

void *LifeClubOfferRowList_Create(void *);

void *LifeClubOfferRowList_DestroyBase(void *, int);
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
#pragma function_align 4
struct V45DF60 { f32 x, y; } __attribute__((aligned(16)));
struct D45DF60 { s32 a, b, c; } __attribute__((aligned(16)));
struct S45DF60 { s32 a, b, c; u8 pad[0x44]; };
struct P45DF60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct M45DF60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct O45DF60 { s32 a, b, c; };
extern "C" {
void LifeClubOffersPanel_PlaceCursor(struct Obj45F50C *);
void Screen_CreateButtonIcon(void);
void ScrollBar_SetPos(void);
void ScrollBar_Add(void);
void ListCursor_SetScrollByLine(void);
void ListCursor_SetVisibleRows(void);
void ListCursor_InitLine(void);
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_New(void);
void Pane_AddY(void);
void Season_IsPeriodStart(void);
int LifeClubOfferRowList_Add(int *);
void LifeClubOfferRow_SetOffer(void *, s32, s32);
s32 fn_1_45E8A0(void *);
s32 fn_1_45E898(void *);
void fn_1_45E880(s32 *);
void LifeOffer_GetYears(void);
void LifeOffer_GetSalary(void);
void RosterRow_CreateCopy(void);
void Contract_MakeLifeFreeAgentOffer(void);
s32 LifeClubOfferRowList_GetCount(int *);
void LifeClubOfferRow_New(void);
void RosterRow_IsOfferingTeam(void);
void FreeAgentMarket_GetPlayerOffers(void);
void fn_1_5F14D4(void);
void *WinterFreeAgents_Get(void);
void WinterFreeAgents_New(void);
struct Obj45F50C;
extern u32 lbl_1_data_13A880[3];
extern "C" void Screen_AttachNode(void *arg0, s32 arg1);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Math_CopyVec4_F118(void *arg0, void *arg1);
extern s32 lbl_1_data_13A888;
}
#define PT(o) (*(void **)(self + o))
#define G(t, f) ((t)f)
#define AC(p) G(void (*)(void *, s32), Pane_SetRoot)(p, 0)
#define A7(p, x, y) G(void (*)(void *, f32, f32), Pane_SetPosXY)(p, x, y)
#define BC(d, s) G(void (*)(void *, void *), Screen_AttachNode)(d, s)
#define LD(v, f, id) G(void (*)(void *, s32, s32), SeasonLayout_GetPicturePosition)(&v, f, id)
#define CP(d, s) G(void (*)(void *, void *), Math_CopyVec4_F118)(&d, &s)
extern "C" void TalkPanel_Build(void *arg0);
extern "C" void *TalkPanel_GetContent(void *arg0);
extern "C" void *Screen_CreatePanel(void *arg0, s32 arg1);
extern "C" void Panel_SetPalette(void *arg0, s32 arg1);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *NumberText_Create(void *arg0, s32 arg1, s32 arg2);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);
extern "C" void NumberText_SetAlign(void *arg0, u32 arg1);
extern "C" u32 Life_GetSalary(void);
extern "C" void NumberText_SetWithCommas(void *arg0, s32 n, s32 a);
extern "C" void Picture_Load(void *, s32, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Math_SetRect(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" const f32 lbl_1_rodata_2B4C0[1] = { 0.0f };

/* Builds the panel with the offers of every club that wants the player as a free agent. */
extern "C" void LifeClubOffersPanel_Build(u8 *self) {
    S45DF60 s;
    V45DF60 v130, v120, v110, v100, vf0, ve0;
    D45DF60 d0;
    V45DF60 vc0, vb0, va0, v90, v80, v70, v60, v50, v40, v30, v20;
    s32 h;
    G(void (*)(void *), TalkPanel_Build)(self);
    BC(self + 0x1b0, G(void *(*)(void *), TalkPanel_GetContent)(self));
    AC(self + 0x1b0);
    LD(v130, 0x10ad, 0x40000044);
    A7(self + 0x1b0, v130.x, v130.y);
    PT(0x290) = G(void *(*)(void *, s32), Screen_CreatePanel)(self + 0x1b0, 0);
    AC(PT(0x290));
    LD(v120, 0x1101, 0x40000060);
    LD(v110, 0x1101, 0x40000064);
    (*(P45DF60 **)(self + 0x290))->vf3C(v110.x - v120.x, v110.y - v120.y);
    G(void (*)(void *, s32), Panel_SetPalette)(PT(0x290), 2);
    A7(PT(0x290), v120.x, v120.y);
    PT(0x3a0) = G(void *(*)(s32), SurfBuilder_Create)(0x40);
    for (u8 i = 0; i < 2; i++) {
        G(void (*)(void *, s32, s32), SurfBuilder_AddGroup)(PT(0x3a0), 0x1101, ((s32 *)lbl_1_data_13A880)[i]);
    }
    BC(self + 0x2a0, self + 0x1b0);
    AC(self + 0x2a0);
    G(void (*)(void *, void *), Picture_SetData)(self + 0x2a0, G(void *(*)(void *, s32), SurfBuilder_Build)(PT(0x3a0), 1));
    PT(0x3a4) = G(void *(*)(void *, s32, s32), NumberText_Create)(self + 0x1b0, 2, 0x10);
    AC(PT(0x3a4));
    G(void (*)(void *, s32), NumberText_SetColor)(PT(0x3a4), 4);
    G(void (*)(void *, s32), NumberText_SetAlign)(PT(0x3a4), 1);
    LD(v100, 0x1101, lbl_1_data_13A888);
    A7(PT(0x3a4), v100.x, v100.y);
    u32 n = G(u32 (*)(void), Life_GetSalary)() * 100;
    G(void (*)(void *, u32, s32), NumberText_SetWithCommas)(PT(0x3a4), n, 0);
    BC(self + 0x7e0, self + 0x1b0);
    AC(self + 0x7e0);
    G(void (*)(void *, s32, s32), Picture_Load)(self + 0x7e0, 0x1101, 0x400003f0);
    LD(vc0, 0x1101, 0x4000007c);
    G(void (*)(void *, void *), Math_CopyVec4_F118)(self + 0x8e0, &vc0);
    LD(vb0, 0x1101, 0x40000080);
    { f32 bx = vb0.x; *(s32 *)(self + 0x8f0) = (s32)(*(f32 *)(self + 0x8e0) - bx); }
    u8 c = 0;
    for (; n != 0; n /= 10) c++;
    u8 q = c / 3;
    s32 mm = (c - 1) * *(s32 *)(self + 0x8f0);
    if (c == 6 || c == 9) q--;
    A7(self + 0x7e0, *(f32 *)(self + 0x8e0) - (f32)mm - (f32)(q * 9), *(f32 *)(self + 0x8e4));
    LD(vf0, 0x1101, 0x40000068);
    LD(va0, 0x1101, 0x4000006c);
    G(void (*)(void *, void *, void *), Vec_Subtract)(&ve0, &va0, &vf0);
    *(s32 *)(self + 0x7a0) = (s32)vf0.x;
    *(s32 *)(self + 0x7a4) = (s32)vf0.y;
    *(s32 *)(self + 0x7a8) = (s32)ve0.y;
    BC(self + 0x3b0, self + 0x1b0);
    AC(self + 0x3b0);
    G(void (*)(void *, void *), Pane_SetRect)(self + 0x3b0, G(void *(*)(void *, f32, f32, f32, f32), Math_SetRect)(&v90, v130.x, v130.y + (f32)*(s32 *)(self + 0x7a4), v130.x + v110.x, v130.y + v110.y - v120.y));
    G(void (*)(void *, s32), Pane_SetClipping)(self + 0x3b0, 1);
    G(void (*)(void), WinterFreeAgents_New)();
    G(void (*)(void), WinterFreeAgents_Get)();
    G(void (*)(void), fn_1_5F14D4)();
    s32 kk = G(s32 (*)(void), Life_GetPlayerId)();
    void *ww = G(void *(*)(void), WinterFreeAgents_Get)();
    PT(0x19c) = G(void *(*)(void *, u16), FreeAgentMarket_GetPlayerOffers)(ww, kk);
    (*(O45DF60 **)(self + 0x19c))->b *= 10;
    if (PT(0x19c) != 0) {
        for (s32 i = 0; i < 30; i++) {
            if (G(s32 (*)(void *, s32), RosterRow_IsOfferingTeam)(PT(0x19c), i)) {
                h = G(s32 (*)(void *), LifeClubOfferRow_New)(self + 0x3b0);
                AC((void *)h);
                u32 u = G(u32 (*)(void *), LifeClubOfferRowList_GetCount)(self + 0x490);
                A7((void *)h, vf0.x, vf0.y + ve0.y * (f32)u);
                O45DF60 *o = *(O45DF60 **)(self + 0x19c);
                void *r = G(void *(*)(s32, u8), Contract_MakeLifeFreeAgentOffer)(o->b, o->c);
                G(void (*)(void *, void *), RosterRow_CreateCopy)(&s, PT(0x19c));
                if (i == G(s32 (*)(void), Life_GetPlayerTeam)()) {
                    u32 k = G(u32 (*)(void *), LifeOffer_GetSalary)(r) * 95 / 100;
                    if (k < 3900) k = 3900;
                    s.b = k;
                } else {
                    s.b = G(s32 (*)(void *), LifeOffer_GetSalary)(r);
                }
                s.c = (u8)G(s32 (*)(void *), LifeOffer_GetYears)(r);
                G(void (*)(void *), fn_1_45E880)(&d0);
                d0.a = i;
                d0.b = G(s32 (*)(void *), fn_1_45E898)(r);
                d0.c = G(s32 (*)(void *), fn_1_45E8A0)(r);
                G(void (*)(s32, void *, void *), LifeClubOfferRow_SetOffer)(h, &d0, &s);
                G(void (*)(void *, s32 *), LifeClubOfferRowList_Add)(self + 0x490, &h);
            }
        }
        s32 num = G(s32 (*)(void), Season_GetToday)();
        s32 flag = 0;
        if (G(s32 (*)(void *, s32, s32), Season_IsPeriodStart)(G(void *(*)(void), Season_GetCalendar)(), 0xd, num)) {
            BC(self + 0x5b0, self + 0x3b0);
            AC(self + 0x5b0);
            G(void (*)(void *, s32, s32), Picture_Load)(self + 0x5b0, 0x1101, 0x40008f1c);
            G(void (*)(void *, f32), Pane_AddY)(self + 0x5b0, vf0.y + ve0.y * G(u32 (*)(void *), LifeClubOfferRowList_GetCount)(self + 0x490));
            flag = 1;
        }
            PT(0x7b0) = G(void *(*)(void *, s32), CursorFrame_New)(self + 0x1b0, 0);
            AC(PT(0x7b0));
            LD(v80, 0x1101, 0x40008714);
            CP(v110, v80);
            *(f32 *)(self + 0x7c0) = v110.x;
            *(f32 *)(self + 0x7c4) = v110.y;
            G(void (*)(void *, f32, f32), CursorFrame_SetSize)(PT(0x7b0), v110.x, v110.y);
            A7(PT(0x7b0), vf0.x, vf0.y);
        G(void (*)(void *, s32, s32, s32), ListCursor_InitLine)(self + 0x734, flag ? G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(self + 0x490) + 1 : G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(self + 0x490), 0, 0);
        G(void (*)(void *, s32), ListCursor_SetVisibleRows)(self + 0x734, 2);
        G(void (*)(void *, s32), ListCursor_SetScrollByLine)(self + 0x734, 1);
        LD(v70, 0x1101, 0x40000074);
        CP(vf0, v70);
        LD(v60, 0x1101, 0x40000078);
        CP(ve0, v60);
        s32 i2;
        if (flag) { i2 = G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(self + 0x490); i2++; } else i2 = G(s32 (*)(void *), LifeClubOfferRowList_GetCount)(self + 0x490);
        PT(0x7ac) = G(void *(*)(void *, f32, void *, s32, s32, s32, s32, s32, s32), ScrollBar_Add)(self, 0.125f, self + 0x1b0, i2, 2, 0, (s32)(ve0.y - vf0.y), 0, 0);
        G(void (*)(void *, f32, f32), ScrollBar_SetPos)(PT(0x7ac), vf0.x, vf0.y);
        BC(self + 0x900, G(void *(*)(void *), TalkPanel_GetContent)(self));
        AC(self + 0x900);
        LD(v50, 0x10ad, 0x40000048);
        CP(vf0, v50);
        A7(self + 0x900, vf0.x, vf0.y);
        ((M45DF60 *)(self + 0x900))->vf10(0);
        PT(0x9e0) = G(void *(*)(void *, s32), Screen_CreatePanel)(self + 0x900, 0);
        AC(PT(0x9e0));
        LD(v40, 0x1101, 0x40009014);
        CP(v120, v40);
        LD(v30, 0x1101, 0x40009018);
        CP(v110, v30);
        (*(P45DF60 **)(self + 0x9e0))->vf3C(v110.x - v120.x, v110.y - v120.y);
        G(void (*)(void *, s32), Panel_SetPalette)(PT(0x9e0), 4);
        A7(PT(0x9e0), v120.x, v120.y);
        PT(0x9e4) = G(void *(*)(void *), LifeClubOfferRow_New)(self + 0x900);
        AC(PT(0x9e4));
        LD(v20, 0x1101, 0x40009010);
        CP(vf0, v20);
        A7(PT(0x9e4), vf0.x, vf0.y);
        PT(0x9e8) = G(void *(*)(void *, s32), Screen_CreatePanel)(self + 0x900, 1);
        AC(PT(0x9e8));
        PT(0x9ec) = G(void *(*)(s32), SurfBuilder_Create)(0x40);
        BC(self + 0x9f0, self + 0x900);
        AC(self + 0x9f0);
        PT(0xaf0) = G(void *(*)(void *, s32), Screen_CreateButtonIcon)(self + 0x900, 3);
        AC(PT(0xaf0));
        G(void (*)(void *, s32, s32, s32), ListCursor_InitLine)(self + 0xb18, 2, 1, 0);
        G(void (*)(void *), LifeClubOffersPanel_PlaceCursor)(self);
        self[0x7d0] = 1;
    }
}
#pragma function_align reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_45E880(s32 *arg0) {
    arg0[0] = 0x2C;
    arg0[1] = 0;
    arg0[2] = 0;
}

s32 fn_1_45E898(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_1_45E8A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

/* Tells how many entries the list of rows with the offers of the clubs has. */
s32 LifeClubOfferRowList_GetCount(int *arg0) { return LifeClubOfferRowList_ReadCount(arg0); }

/* Adds one entry to the list of rows with the offers of the clubs. */
int LifeClubOfferRowList_Add(int *arg0) { return LifeClubOfferRowList_Append(arg0); }
#pragma dont_inline reset

#include "pair.h"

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

extern const Unk2B200 lbl_1_rodata_2B4D8;
extern int LifeClubOfferRowList_ReadCount(int *);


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
extern u8 lbl_1_data_13A810[12];
void *LifeTalk_GetOutcome(void);
void Life_AddEnergy(s32);
s32 Life_IsPitcher(void);
s32 Random_GetRange(s32, s32);
void TalkCall_SetDone(void *, u8);


extern u8 gLifeTalkActions[];


extern u8 lbl_1_data_13A7A0[104];
extern Unk8003E330* TalkCall_Create(void*);

extern void TalkCall_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void ListCursor_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void TalkPanel_Destroy(void *, s32);



u16 LifeContact_GetId(void *p);

extern u8 lbl_1_data_13A7C8[104];

#pragma dont_inline on
#pragma function_align 4

extern const u16 lbl_1_rodata_2B5B8[0x18] ;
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
extern const s32 lbl_1_rodata_2B298[];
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
#pragma function_align reset

void* LifeTalk_GetOutcome(void);
extern void* lbl_1_bss_1D748[];

extern u8 lbl_1_data_13A7F0[32];
extern void *Memory_New(u32);
extern void TalkCalls_Create(void *);
extern void Task_Start(void *, void *, s32);

extern void TalkCalls_Destroy(void *, int);

extern void* LifeTalkCall_GetActionRow(s32);

extern u8 lbl_1_data_13A81C[36];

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


#pragma optimization_level 3

#pragma optimization_level reset
#pragma optimization_level reset
#pragma cplusplus reset

void *LifeItemList_DestroyBase(void *, int);

int IdList_Append(void *, u16 *);
int IdList_AddBlock(void *);
void *Memory_NewInHeap(s32, s32);
void *IdList_InitBlock(void *);
extern u8 lbl_1_data_13A810[12];

extern u8 lbl_1_data_13A840[12];
void LifeItemList_InitBlock(void *);

int LifeItemList_Clear(void *);
void *LifeItemList_DestroyBlock(void *, s32);


extern u32 lbl_1_data_13A84C[3];


extern u8 lbl_1_data_13A858[40];

extern void *lbl_1_data_13A918[];
extern void fn_1_5E7784(void *);
extern void TalkCall_SetDone(void *, u8);
void *LifeClubOffersPanel_Create(void *, int, int);

#pragma cplusplus on

extern "C" void *SeasonMessage_GetQueue(void);

#pragma cplusplus reset

void *LifeClubOfferRowList_Create(void *);

void *LifeClubOfferRowList_DestroyBase(void *, int);

/* Asks for the files the panel with the offers of all the clubs needs. */
void LifeClubOffersPanel_RequestFiles(void *arg0) {
    Unk2B200 s = {0x1101, 0};
    InsertPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
extern "C" void LifeClubOffersPanel_PlaceCursor(struct Obj45F50C *self);
class V45E8E8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual s32 v1C();
};
struct Obj45F50C;
struct Obj45F690;
extern "C" {
void ScrollBar_SetPosition(void *, s32, s32);
s32 TalkLog_IsVisible(s32);
s32 LifeClubOfferRowList_GetCount(int *arg0);
void *LifeClubOfferRowList_GetAt(void *arg0, void *arg1);
void LifeClubOffersPanel_StartScroll(u8 *arg0);
void (LifeClubOffersPanel_ShowQuestion)(struct Obj45F690 *self);
void LifeClubOfferRow_SetOffer(void *, s32, s32);
s32 LifeClubOfferRow_GetContract(void *);
s32 LifeClubOfferRow_GetExtra(void *);
void InsertPanel_Update(void *);
s32 TalkLog_Get(void);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
u32 ListCursor_GetIndex(void *);
s32 ListCursor_GetLastVisibleRow(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
/* Handles the panel with the offers of the clubs: moves the cursor, asks if he signs and scrolls. */
void LifeClubOffersPanel_Update(u8 *self) {
    InsertPanel_Update(self);
    if (TalkLog_Get() != 0 && TalkLog_IsVisible(TalkLog_Get()) != 0) return;
    if (self[0x7D0] == 0) return;
    if (self[0x730] != 0) {
        if (((V45E8E8 *)(self + 0x6B0))->v1C()) {
            self[0x730] = 0;
            (*(V45E8E8 **)(self + 0x7B0))->v10(1);
        } else {
            if (self[0x731] != 0) {
                (*(V45E8E8 **)(self + 0x7B0))->v10(0);
            } else {
                (*(V45E8E8 **)(self + 0x7B0))->v10(1);
            }
            return;
        }
    }
    if (self[0xB14] == 0) {
        if (Input_IsAcceptPressed(0)) {
            u32 n = LifeClubOfferRowList_GetCount((int *)(self + 0x490));
            if (ListCursor_GetIndex(self + 0x734) < n) {
                LifeClubOfferRow_SetOffer(*(void **)(self + 0x9E4),
                    LifeClubOfferRow_GetExtra(*(void **)LifeClubOfferRowList_GetAt(self + 0x490, (void *)ListCursor_GetIndex(self + 0x734))),
                    LifeClubOfferRow_GetContract(*(void **)LifeClubOfferRowList_GetAt(self + 0x490, (void *)ListCursor_GetIndex(self + 0x734))));
                ((V45E8E8 *)(self + 0x900))->v10(1);
                ListCursor_SetIndex(self + 0xB18, 0);
                self[0xB14] = 1;
                self[0x7D2] = 0;
            } else {
                ((V45E8E8 *)(self + 0x900))->v10(1);
                ListCursor_SetIndex(self + 0xB18, 0);
                self[0xB14] = 1;
                self[0x7D2] = 1;
            }
            ((s32 (*)(s32))LifeClubOffersPanel_ShowQuestion)((s32)(self));
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsUpPressed(0)) {
            if (ListCursor_MoveUp(self + 0x734)) {
                LifeClubOffersPanel_StartScroll(self);
                if (self[0x731] == 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsDownPressed(0)) {
            if (ListCursor_MoveDown(self + 0x734)) {
                LifeClubOffersPanel_StartScroll(self);
                if (self[0x731] == 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
        ScrollBar_SetPosition(*(void **)(self + 0x7AC), ListCursor_GetLastVisibleRow(self + 0x734), 0);
    } else {
        if (Input_IsAcceptPressed(0)) {
            if (ListCursor_GetIndex(self + 0xB18) == 0) {
                self[0x7D1] = 1;
            } else {
                self[0xB14] = 0;
                ((V45E8E8 *)(self + 0x900))->v10(0);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0)) {
            ((V45E8E8 *)(self + 0x900))->v10(0);
            self[0xB14] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsLeftPressed(0)) {
            if (ListCursor_MoveLeft(self + 0xB18)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0)) {
            if (ListCursor_MoveRight(self + 0xB18)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    ((s32 (*)(s32))LifeClubOffersPanel_PlaceCursor)((s32)(self));
}
}
#pragma cplusplus reset


/* Gives one entry of the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_GetAt(void *arg0, void *arg1) {
    return LifeClubOfferRowList_FindEntry(arg0, arg1);
}
void LifeClubOfferRowIter_InitNull(void *arg0);
void LifeClubOfferRowList_GetBegin(void *arg0, u32 arg1);
void LifeClubOfferRowIter_Copy(void *arg0, void *arg1);
void *LifeClubOfferRowIter_GetValue();
void LifeClubOfferRowIter_Next(s32 *arg0);
void LifeClubOfferRowList_GetEnd(void *, void *);
int LifeClubOfferRowIter_NotEqual(void);
#pragma cplusplus  on
#pragma use_lmw_stmw on
#pragma function_align 4
struct V45EC7C { virtual ~V45EC7C(); };
struct M45EC7C { u8 pad[0x10]; s32 x10; u8 pad14[4]; s32 x18; u8 pad1c[0xC]; u16 ids[40]; };
struct S45EC7C { u16 h; u8 pad; u8 b; u32 pad4; };
struct It45EC7C { s32 a; s32 b; };
struct Tbl45EC7C { s32 v[6]; };
struct Mgr45EC7C {
    virtual void vf08();
    virtual M45EC7C *vf0C(s32, s32);
    virtual M45EC7C *vf10(s32, s32);
    virtual M45EC7C *vf14(s32, s32);
};
__declspec(section ".rodata") static Tbl45EC7C lbl_1_rodata_2B4E0 = { { 0x5C, 0x83, 0xA0, 0xB1, 0xD9, 0xDA } };
__declspec(section ".rodata") static Tbl45EC7C lbl_1_rodata_2B4F8 = { { 0x5D, 0x84, 0xA1, 0xB2, 0xDB, 0xDC } };
extern "C" {
s32 Life_GetAgent(void); void fn_1_47D0E8_dummy(void); s32 LifeClubOfferRow_GetTeam(void *); void LifeClubOfferRow_SetSigningTeam(void *, s32); void Life_SetNextSalary(s32);
void fn_1_4BC400(s32, s32); void *WinterFreeAgents_Get(void); void WinterFreeAgents_SignFromRow(void *, s32); void WinterFreeAgents_Free(void); void LifeOffer_KeepSigned(s32); void UpdateTask_End_4B1C(void *);
}
#define MGR ((Mgr45EC7C *)SeasonMessage_GetQueue())
#define CUR (*(void **)LifeClubOfferRowList_GetAt(self + 0x490, (void *)ListCursor_GetIndex(self + 0x734)))
#define DEL(o) if (*(V45EC7C **)(self + (o))) { delete *(V45EC7C **)(self + (o)); *(V45EC7C **)(self + (o)) = 0; }
/* Signs with the club chosen, pays the agent and deletes the panel with the offers. */
extern "C" void LifeClubOffersPanel_Finish(u8 *self) {
    u8 k = Life_GetAgent() - 1;
    It45EC7C it, beg, end;
    S45EC7C s;
    if (k == 4) {
        if (LifeContact_GetTrust((void *)LifeContactBook_FindPerson(LifeContactBook_Get(), 5)) > 0x3C) k = 5;
    }
    if (self[0x7D2] == 0) {
        s32 v = LifeClubOfferRow_GetTeam(CUR);
        s32 n;
        M45EC7C *m;
        LifeClubOfferRow_SetSigningTeam(CUR, v);
        n = *(s32 *)(LifeClubOfferRow_GetContract(CUR) + 4);
        if (v == Life_GetPlayerTeam()) {
            MGR->vf0C(0x334, 1)->x10 = v;
            Life_SetNextSalary(*(s32 *)(LifeClubOfferRow_GetContract(CUR) + 4));
            fn_1_4BC400(*(s32 *)(LifeClubOfferRow_GetExtra(CUR) + 4), *(s32 *)(LifeClubOfferRow_GetExtra(CUR) + 8));
            WinterFreeAgents_SignFromRow(WinterFreeAgents_Get(), LifeClubOfferRow_GetContract(CUR));
            WinterFreeAgents_Free();
        } else {

            u8 *mm = (u8 *)MGR->vf0C(0x335, 1);
            ((M45EC7C *)mm)->x10 = v;
            LifeItemEntry_Create(&s);
            s.h = 2;
            s.b = 1;
            LifeItemEntry_Copy(mm + 0xADC, &s);
            LifeOffer_KeepSigned(LifeClubOfferRow_GetContract(CUR));
        }
        {
            M45EC7C *m2 = MGR->vf14(0x69, 1);
            s32 q, i;
            u16 *src;
            m2->x18 = n * 5;
            q = m2->x18 / 100;
            src = LifeText_FormatDollars(q * 100);
            for (i = 0; i < 40; i++) {
                m2->ids[i] = src[i];
                if (src[i] == 0xFFFF) break;
            }
            Life_AddMoney(-q);
        }
        {
            Tbl45EC7C t = lbl_1_rodata_2B4E0;
            MGR->vf14(t.v[k], 1)->x10 = v;
        }
    } else {
        Tbl45EC7C t = lbl_1_rodata_2B4F8;
        MGR->vf14(t.v[k], 1);
        WinterFreeAgents_Free();
    }
    DEL(0xAF0)
    DEL(0x9EC)
    DEL(0x9E8)
    DEL(0x9E4)
    DEL(0x9E0)
    DEL(0x7B0)
    {

        LifeClubOfferRowIter_InitNull(&it);
        LifeClubOfferRowList_GetBegin(&beg, (u32)(self + 0x490));
        LifeClubOfferRowIter_Copy(&it, &beg);
        while (LifeClubOfferRowList_GetEnd(&end, self + 0x490), ((int (*)(void *, void *))LifeClubOfferRowIter_NotEqual)(&it, &end)) {
            if (*(V45EC7C **)LifeClubOfferRowIter_GetValue(&it)) {
                delete *(V45EC7C **)LifeClubOfferRowIter_GetValue(&it);
                *(V45EC7C **)LifeClubOfferRowIter_GetValue(&it) = 0;
            }
            LifeClubOfferRowIter_Next((s32 *)&it);
        }
    }
    DEL(0x3A4)
    DEL(0x3A0)
    DEL(0x290)
    UpdateTask_End_4B1C(self);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma function_align reset


/* Tells if two places of the list of club offers are different. */
int LifeClubOfferRowIter_NotEqual(void) {
    return !LifeClubOfferRowIter_IsEqual();
}

/* Tells if two places of the list of club offers are the same. */
int LifeClubOfferRowIter_IsEqual(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Leaves a place of the list of club offers pointing at nothing. */
void LifeClubOfferRowIter_InitNull(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void LifeClubOfferRowIter_Set(void *, s32, s32);
/* Gives the first place of the list of club offers. */
void LifeClubOfferRowList_GetBegin(void *arg0, u32 arg1) {
    LifeClubOfferRowIter_Set(arg0, 0, arg1);
}

/* Points at one place of the list of club offers. */
void LifeClubOfferRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
/* Copies one place of the list of club offers. */
void LifeClubOfferRowIter_Copy(void *arg0, void *arg1)
{
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset

extern void *LifeClubOfferRowList_FindEntry(void *, void *);
void *LifeClubOfferRowIter_GetValue();
/* Gives the row kept at one place of the list of club offers. */
void *LifeClubOfferRowIter_GetValue(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return LifeClubOfferRowList_FindEntry(field, value);
}

/* Moves on to the next row of the list of club offers. */
void LifeClubOfferRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern s32 LifeClubOfferRowList_GetCount(int *);
void LifeClubOfferRowList_GetEnd(void *, void *);
#pragma dont_inline on
/* Gives the place after the last row of the list of club offers. */
void LifeClubOfferRowList_GetEnd(void *arg0, void *arg1) {
    LifeClubOfferRowIter_Set(arg0, LifeClubOfferRowList_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

#pragma cplusplus on
class VObj45F690_9E4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj45F690_9E8 {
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
    virtual void vf3C(f32, f32);
};
struct Obj45F690 {
    u8 pad0[0x7D2];
    u8 unk7D2;
    u8 pad7D3[0x9E4 - 0x7D3];
    VObj45F690_9E4 *unk9E4;
    VObj45F690_9E8 *unk9E8;
    void *unk9EC;
    u8 unk9F0[0x100];
    void *unkAF0;
    u8 padAF4[0xC];
    f32 unkB00[4];
    s32 unkB10;
};
struct Data13A880 {
    u32 pad0[3];
    u32 a[3];
    u32 b[3];
    u32 pad1;
    u32 c[4];
};
#pragma force_active on
u32 lbl_1_data_13A880[3] = { 0x400003B4, 0x400002B0, 0x40000070 };
#pragma force_active reset
u32 lbl_1_data_13A88C[3] = { 0x40009174, 0x4000922C, 0x40009274 };
u32 lbl_1_data_13A898[3] = { 0x400091BC, 0x4000922C, 0x40009274 };
#pragma force_active on
#pragma explicit_zero_data on
u32 lbl_1_data_13A8A4 = 0;
#pragma explicit_zero_data reset
#pragma force_active reset
u32 lbl_1_data_13A8A8[4] = { 0x40009038, 0x4000903C, 0x40009040, 0x40009044 };
extern "C" {
    void SurfBuilder_Clear(void *);
    void SeasonLayout_GetPicturePosition(void *, s32, s32);
    void Pane_SetPosXY(void *, f32, f32);
    void SurfBuilder_AddFromFile(void *, s32, u32);
    void SurfBuilder_AddFromFileAtPlace(void *, s32, u32, s32, u32);
    void *SurfBuilder_Build(void *, s32);
    void Picture_Load(void *, s32, void *);
    void Math_CopyVec4_F118(void *, void *);
}
#pragma cplusplus reset

struct Obj45F50C {
    u8 pad0[0x490];
    u8 unk490[0x734 - 0x490];
    u8 unk734[0x7A0 - 0x734];
    s32 unk7A0;
    s32 unk7A4;
    s32 unk7A8;
    u8 pad7AC[0x7B0 - 0x7AC];
    void *unk7B0;
    u8 pad7B4[0x7C0 - 0x7B4];
    f32 unk7C0;
    f32 unk7C4;
    u8 pad7C8[0xAF0 - 0x7C8];
    void *unkAF0;
    u8 padAF4[0xB00 - 0xAF4];
    f32 unkB00;
    f32 unkB04;
    u8 padB08[0xB10 - 0xB08];
    s32 unkB10;
    u8 unkB14;
    u8 padB15[0xB18 - 0xB15];
    u8 unkB18[4];
};

#pragma cplusplus on
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
struct ScrollMove {
    virtual void vf08(); virtual void vf0C(ScrollPos, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
extern "C" void *Math_SetPoint(void *, f32, f32);
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
#pragma cplusplus reset

extern u32 InsertPanel_IsStepDone(void *);
/* Tells if the offers of the clubs can go away: only when a decision was taken. */
int LifeClubOffersPanel_IsStepDone(void *arg0) {
    if (InsertPanel_IsStepDone(arg0) == 1 && M2C_FIELD(arg0, u8 *, 0x7D1) != 0) {
        return 1;
    }
    return 0;
}

extern const f32 lbl_1_rodata_2B4C0[1];
#pragma cplusplus on
extern "C" s32 ListCursor_GetRow(void *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Pane_GetY(void *);
#pragma dont_inline off
/* Starts moving the offers of the clubs towards the chosen one. */
extern "C" void LifeClubOffersPanel_StartScroll(u8 *arg0) {
    s32 row = -(ListCursor_GetRow(arg0 + 0x734) - ListCursor_GetVisibleRow(arg0 + 0x734));
    s32 pos = (s32)((f32 (*)(void *))Pane_GetY)(arg0 + 0x3B0);
    s32 h = *(s32 *)(arg0 + 0x7A8);
    s32 diff = row * h - pos;
    if (__abs(diff) > h) {
        arg0[0x731] = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else {
        arg0[0x731] = 0;
    }
    ((ScrollMove *)(arg0 + 0x6B0))->vf28();
    ((ScrollMove *)(arg0 + 0x6B0))->vf0C(newScrollPos(lbl_1_rodata_2B4C0[0], (f32)diff), 8);
    ((ScrollMove *)(arg0 + 0x6B0))->vf18(arg0 + 0x3B0);
    arg0[0x730] = 1;
}
#pragma cplusplus reset

extern u32 ListCursor_GetIndex(void *);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern s32 ListCursor_GetVisibleRow(void *);
extern void CursorFrame_SetSize(void *, f32, f32);
/* Puts the frame over the chosen offer, or over yes or no. */
void LifeClubOffersPanel_PlaceCursor(struct Obj45F50C *self) {
    f32 pos[4] __attribute__((aligned(16)));

    if (self->unkB14 == 0) {
        if (ListCursor_GetIndex(self->unk734) == LifeClubOfferRowList_GetCount((int *)self->unk490)) {
            CursorFrame_FitPictureFromFile(self->unk7B0, 0x1101, 0x40008F1C, 1);
            SeasonLayout_GetPicturePosition(pos, 0x1101, 0x4000872C);
            Pane_SetPosXY(self->unk7B0, pos[0], self->unk7A8 + (self->unk7A4 + pos[1]));
        } else {
            CursorFrame_SetSize(self->unk7B0, self->unk7C0, self->unk7C4);
            Pane_SetPosXY(self->unk7B0, self->unk7A0, self->unk7A4 + self->unk7A8 * ListCursor_GetVisibleRow(self->unk734));
        }
    } else {
        Pane_SetPosXY(self->unkAF0, self->unkB00 + self->unkB10 * (s32)ListCursor_GetIndex(self->unkB18), self->unkB04);
    }
}

#pragma cplusplus on
/* Shows the question that asks if he signs with that club, or rejects them all. */
extern "C" void LifeClubOffersPanel_ShowQuestion(Obj45F690 *self) {
    f32 v80[4] __attribute__((aligned(16)));
    f32 v70[4] __attribute__((aligned(16)));
    f32 v60[4] __attribute__((aligned(16)));
    f32 v50[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));

    SurfBuilder_Clear(self->unk9EC);
    if (self->unk7D2 == 0) {
        u8 i;

        self->unk9E4->vf10(1);
        SeasonLayout_GetPicturePosition(v80, 0x1101, 0x4000901C);
        SeasonLayout_GetPicturePosition(v70, 0x1101, 0x40009020);
        self->unk9E8->vf3C(v70[0] - v80[0], v70[1] - v80[1]);
        Pane_SetPosXY(self->unk9E8, v80[0], v80[1]);

        for (i = 0; i < 3; i++) {
            if (i == 0) {
                SurfBuilder_AddFromFile(self->unk9EC, 0x1101, lbl_1_data_13A88C[i]);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->unk9EC, 0x1101, lbl_1_data_13A88C[i], 0x1101, lbl_1_data_13A8A8[i - 1]);
            }
        }
        Picture_Load(self->unk9F0, 0x1101, SurfBuilder_Build(self->unk9EC, 1));
        SeasonLayout_GetPicturePosition(v20, 0x1101, 0x40009028);
        Math_CopyVec4_F118(self->unkB00, v20);
        SeasonLayout_GetPicturePosition(v60, 0x1101, 0x4000902C);
        self->unkB10 = (s32)(v60[0] - self->unkB00[0]);
        Pane_SetPosXY(self->unkAF0, self->unkB00[0], self->unkB00[1]);
    } else {
        u8 i;

        self->unk9E4->vf10(0);
        SeasonLayout_GetPicturePosition(v50, 0x1101, 0x40009024);
        SeasonLayout_GetPicturePosition(v40, 0x1101, 0x40009020);
        self->unk9E8->vf3C(v40[0] - v50[0], v40[1] - v50[1]);
        Pane_SetPosXY(self->unk9E8, v50[0], v50[1]);

        for (i = 0; i < 3; i++) {
            if (i == 0) {
                SurfBuilder_AddFromFile(self->unk9EC, 0x1101, lbl_1_data_13A898[i]);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->unk9EC, 0x1101, lbl_1_data_13A898[i], 0x1101, lbl_1_data_13A8A8[i + 1]);
            }
        }
        Picture_Load(self->unk9F0, 0x1101, SurfBuilder_Build(self->unk9EC, 1));
        SeasonLayout_GetPicturePosition(v10, 0x1101, 0x40009030);
        Math_CopyVec4_F118(self->unkB00, v10);
        SeasonLayout_GetPicturePosition(v30, 0x1101, 0x40009034);
        self->unkB10 = (s32)(v30[0] - self->unkB00[0]);
        Pane_SetPosXY(self->unkAF0, self->unkB00[0], self->unkB00[1]);
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_13A924[];
void *LifeClubOfferRowList_Init(void *);
void *LifeClubOfferRowList_InitBlock(void *);
/* Prepares the first part of the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13A924);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeClubOfferRowList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeClubOfferRowList_Clear(void *);
void *LifeClubOfferRowList_DestroyBlock(void *, s32);
/* Empties the list of rows with the offers of the clubs and deletes it. */
void *LifeClubOfferRowList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13A924);
        LifeClubOfferRowList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeClubOfferRowList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of rows with the offers of the clubs. */
int LifeClubOfferRowList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeClubOfferRowList_AddBlock(arg0);
    }
    return 1;
}

/* Finds where one entry of the list of rows with the offers of the clubs is kept. */
void *LifeClubOfferRowList_FindEntry(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (void *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of rows with the offers of the clubs has. */
int LifeClubOfferRowList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties the list of rows with the offers of the clubs. */
extern "C" int LifeClubOfferRowList_Clear(void *arg0) {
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

/* Makes room for more entries in the list of rows with the offers of the clubs. */
int LifeClubOfferRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeClubOfferRowList_InitBlock(node);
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

extern void *lbl_1_data_13A930[];
#pragma dont_inline on
/* Prepares a new part of the list of rows with the offers of the clubs. */
void *LifeClubOfferRowList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13A930);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Deletes one part of the list of rows with the offers of the clubs and the parts after it. */
extern "C" void *LifeClubOfferRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj45DA80 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13A930);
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

extern u8 gLifeDayFlags[36];
/* Gives the marks of the special things that happened to the MLB Life player lately. */
u8 *LifeDay_GetFlags(void) {
    extern u8 gLifeDayFlags[36];
    return gLifeDayFlags;
}


extern void LifeClubOfferRowList_Destroy(void);
extern void LifeClubOffersPanel_Destroy(void);
extern void fn_1_457928(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_UpdateOpen(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_13A8B8[24] = {
    0, 0, (void *)LifeClubOffersPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeClubOffersPanel_Update, (void *)LifeClubOffersPanel_Finish, (void *)LifeClubOffersPanel_Build,
    (void *)LifeClubOffersPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)LifeClubOffersPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4,
    (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13A918[3] = { 0, 0, (void *)LifeClubOfferRowList_Destroy };
void *lbl_1_data_13A924[3] = { 0, 0, (void *)LifeClubOfferRowList_DestroyBase };
void *lbl_1_data_13A930[6] = { 0, 0, (void *)LifeClubOfferRowList_DestroyBlock, 0, (void *)0x25640000, 0 };
