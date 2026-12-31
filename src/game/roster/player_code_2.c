/* Functions from 0x0007D8B0 to 0x00086460 of ovl_main. */
#include "common.h"
typedef struct Ent4F58 { u16 *str; s32 val; } Ent4F58;
typedef struct Rec860C4 { u8 pad0[4]; u8 a[0x14]; u8 b[0x1C]; s32 v; } Rec860C4;
extern u8 *gAtBat;
extern s32 ListCursor_GetLineStart(void *, s32);
extern s32 ListCursor_GetLineEnd(void *, s32);
extern s32 ListCursor_GetPageSize(void *);
extern s32 ListCursor_HasPages(void *);
extern s32 lbl_1_data_8FE0[];
extern u16 *fn_1_81720(u16 *);
extern void RosterSort_SwapIds(u16 *, u16 *);
extern s32 ListCursor_GetFirstLineEntry(void *, s32);
extern s32 ListCursor_GetLastLineEntry(void *, s32);
extern void Player_CreateCopy(void *, void *);
extern void Player_Copy(void *, void *);
extern void Player_Destroy(void *, s32);
extern const u8 lbl_1_rodata_4800[];
extern void *Engine_GetFiles(void);
extern int FileLoader_Request(void *, int);
extern int FileLoader_IsLoaded(void *, int);
extern void FileLoader_Release(void *, int);
extern void *Memory_New(u32);
extern void UpdateTask_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *lbl_1_data_9010[];
extern s32 lbl_1_data_8F00[];
extern void *lbl_1_data_8EE8[];
extern void *lbl_1_data_8ED8[];
extern void *lbl_1_data_8EC0[];
extern void RosterRow_Create(void *);
extern void *NumberMap_Create(void *);
extern void UpdateTask_Destroy(void*, int);
extern void *gFade;
extern void *lbl_1_bss_7538;
extern void *lbl_1_data_8FC0[];
extern void *FadeScreen_Create(void *);
extern void PlayerListMark_Build(void *);
extern void *Memory_NewInHeap(s32, s32);
extern s32 lbl_1_data_8FF0[];
extern s32 lbl_1_data_9000[];
extern s32 lbl_1_data_9008[];
extern s32 Random_GetBelowSafe(s32);
extern void *memcpy(void *, const void *, u32);
#pragma cplusplus on
class Virt85B04 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, s32);
};
#pragma cplusplus reset
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 RosterSort_IsPitcherAfter(u16, u16);
extern s32 RosterSort_IsFielderAfter(u16, u16);
extern void *PlayerTable_GetById(void *);
extern u8 Roster_GetTablePlace(void);
extern s32 Roster_GetTeamSlot(u8, s32);
extern s32 Roster_FindSlotById(u8, s32);

typedef struct UnkBits_1_328 {
    u32 unk0_0 : 16;
    u32 level : 2;
    u32 unk0_18 : 2;
    u32 unk0_20 : 2;
    u32 unk0_22 : 10;
} UnkBits_1_328;
extern void Player_PickPositionByRank(u8, u8, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern s32 FadeScreen_SetParent(void *, s32, s32);
extern s32 FadeScreen_GetParent(void *);
extern s32 FadeScreen_SetColor(void *, void *);
extern void Color_SetFromBytes(f32 *, s32, s32, s32, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void PlayerListMark_DrawPicture(void *);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_4810[];
extern u8 *gMatch;
extern u32 MatchLoad_Get(void);
extern u8 *Lineup_GetRow(u8, u16);
extern u16 *Lineup_GetPlayer(u8, s32);
extern void *Match_MakeDisplayPlayer(u8 *, u8);
extern u8 Player_GetRoleAptitude(u8 *, u32);
void * lbl_1_bss_7538;
void * gFade;
u32 lbl_1_bss_7548[26];
u32 lbl_1_bss_75B0[2];
u32 lbl_1_bss_75B8[44];
u32 lbl_1_bss_7668[2];
u32 lbl_1_bss_7670[12];
u32 lbl_1_bss_76A0[2];
u32 lbl_1_bss_76A8[2];
u32 lbl_1_bss_76B0[2];
u32 lbl_1_bss_76B8[6];
u32 lbl_1_bss_76D0[2];
u32 lbl_1_bss_77D0[2];
u32 lbl_1_bss_77D8[34];
u32 lbl_1_bss_7860[2];
u32 lbl_1_bss_7868[8];
u32 lbl_1_bss_7888[2];
u32 lbl_1_bss_7890[2];
u32 lbl_1_bss_7898[2];

static inline s32 Unk7D614_Side(u8 *arg0) {
    s32 i;
    u8 *p = gMatch + 0x6D8;
    for (i = 0; i < 2; i++) {
        if (arg0 == p) {
            return i;
        }
        p += 0x89C;
    }
    return -1;
}
typedef struct UnkECD0Entry {
    u16 shortName;      /* first letter; 0xFFFF = empty place */
    u8 pad2[0x4F];
    u8 origin;
    u8 pad52[0x92];
} UnkECD0Entry;
static inline s32 UnkECD0Entry_IsValid(UnkECD0Entry *e) {
    if (e->shortName == 0xFFFF) {
        return 0;
    }
    return e->origin != 0;
}
#pragma cplusplus on
struct Unk81CC8Cls {
    virtual void vf08(int);
};
#pragma cplusplus reset
typedef struct Unk85028Node {
    u8 pad0[4];
    s32 color; /* 1 red, 0 black */
    struct Unk85028Node *parent;
    struct Unk85028Node *left;
    struct Unk85028Node *right;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 count;
    s32 cmp;
} Unk85028Tree;
extern u32 Input_GetControllerType();
extern s32 FileData_GetAddress();
extern void NumberMap_Clear(void *);
extern void NumberMap_Find(void *, void *, void *);
extern void NumberMap_End(void *, void *);
extern void ListCursor_SetIndex(void *, s32);
extern s32 fn_1_83580(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern s32 ListCursor_GetVisibleColumns(void *);
extern s32 fn_1_83598(void *);
extern s32 ListCursor_GetFirstRow(void *);
int NumberMap_AreDifferent(void *, void *);
s32 fn_1_83588(void *);
s32 fn_1_83590(void *);
extern s8 *gGameState;


typedef struct {
    u32 f0_0 : 1;
    u32 f0_1 : 1;
    u32 f0_2 : 1;
    u32 f0_3 : 1;
    u32 f0_4 : 1;
    u32 f0_5 : 1;
    u32 f0_6 : 1;
    u32 f0_7 : 1;
    u32 f0_8 : 1;
    u32 f0_9 : 1;
    u32 f0_10 : 1;
    u32 f0_11 : 1;
    u32 f0_12 : 1;
    u32 f0_13 : 1;
    u32 f0_14 : 1;
    u32 f0_15 : 1;
    u32 f0_16 : 1;
    u32 f0_17 : 1;
    u32 f0_18 : 1;
    u32 f0_19 : 1;
    u32 f0_20 : 1;
    u32 f0_21 : 1;
    u32 f0_22 : 1;
    u32 f0_23 : 1;
    u32 f0_24 : 1;
    u32 f0_25 : 1;
    u32 f0_26 : 1;
    u32 f0_27 : 1;
    u32 f0_28 : 1;
    u32 f0_29 : 1;
    u32 f0_30 : 1;
    u32 f0_31 : 1;
    u32 f4_0 : 1;
    u32 f4_1 : 1;
    u32 f4_2 : 2;
    u32 f4_4 : 2;
    u32 f4_6 : 2;
    u32 f4_8 : 2;
    u32 f4_10 : 2;
    u32 f4_12 : 2;
    u32 f4_14 : 2;
    u32 f4_16 : 2;
    u32 f4_18 : 2;
    u32 f4_20 : 2;
    u32 f4_22 : 2;
    u32 f4_24 : 2;
    u32 f4_26 : 2;
    u32 f4_28 : 2;
    u32 f4_30 : 2;
    u32 f8_0 : 2;
    u32 f8_2 : 2;
    u32 f8_4 : 2;
    u32 f8_6 : 2;
    u32 f8_8 : 1;
    u32 f8_9 : 1;
    u32 f8_10 : 1;
    u32 f8_11 : 1;
    u32 f8_12 : 1;
    u32 f8_13 : 1;
    u32 f8_14 : 1;
    u32 f8_15 : 1;
    u32 f8_16 : 1;
    u32 f8_17 : 1;
    u32 f8_18 : 1;
    u32 f8_19 : 1;
    u32 f8_20 : 1;
    u32 f8_21 : 1;
    u32 f8_22 : 1;
    u32 f8_23 : 1;
    u32 f8_24 : 1;
    u32 f8_25 : 1;
    u32 f8_26 : 1;
    u32 f8_27 : 1;
    u32 f8_28 : 2;
    u32 f8_30 : 2;
    u32 fC_0 : 2;
    u32 fC_2 : 2;
    u32 fC_4 : 2;
    u32 fC_6 : 2;
    u32 fC_8 : 2;
    u32 fC_10 : 2;
    u32 fC_12 : 2;
    u32 fC_14 : 2;
    u32 fC_16 : 2;
    u32 fC_18 : 2;
    u32 fC_20 : 4;
    u32 : 8;
} Bits74960;


/* Gathers all the special abilities of a player in one block of bits. */
void Player_PackTraits(void *self, Bits74960 *b);
void Player_ClearAbilities(void *);
void Traits_Destroy(void *, s32);


#pragma dont_inline on
/* Tells whether a player's data has something impossible, such as a month 13 or no position. */
s32 Player_HasInvalidData(void *p);
#pragma dont_inline reset


u8 fn_1_762D8(u8 *arg0);

u8 fn_1_762E0(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
u16 Player_GetId();
s32 fn_1_ECC4();
u16 Player_GetUniformNumber();
s32 Player_GetRecordTeam();
s32 Player_GetSkinColor();
s32 Player_GetBatType();
s32 Player_GetGloveColor();
s32 Player_GetAccessory1();
s32 Player_GetAccessory2();
u16 Player_GetBattingForm();
u16 Player_GetPitchingForm();
s32 Player_GetAptitude();
s32 Player_GetThrowingHand();
s32 Player_GetBattingSide();
s32 Player_GetTrajectory();
s32 Player_GetPower();
s32 Player_GetPitchSpeed();
s32 Player_GetControl();
s32 Player_IsRookie();
s32 Player_GetBirthYear();
s32 Player_GetProYears();
s32 Player_GetPitchType();
s32 Player_GetPitchLevel();
s32 Player_GetHairStyle();
s32 Player_GetHairColor();
s32 Player_GetBeard();
s32 Player_GetBeardColor();
s32 Player_GetEarringSide();
s32 Player_GetEarringColor();
s32 Player_GetGlasses();
s32 Player_GetGlassesColor();
u32 Player_GetFace();
s32 Player_IsUsed();
u16 Player_GetSavedNameLetter();
void Traits_CopyFromPlayer();
void Traits_Destroy();
s32 fn_1_16EA4();
u8 Player_GetRoleAptitude(u8 *, u32);
s32 Player_GetMainPosition();
s32 Player_HasInvalidData(void *p);
u8 fn_1_762D8(u8 *arg0);
u8 fn_1_762E0(u8 *arg0);
u16 Player_GetLastNameLetter(u8 *arg0, s32 arg1);
u16 Player_GetFirstNameLetter(u8 *arg0, s32 arg1);
unsigned char fn_1_76CAC(unsigned char *arg0);
unsigned char fn_1_76CB4(unsigned char *arg0);
unsigned char fn_1_76CBC(unsigned char *arg0);
signed char Player_GetVersusLeftyTrait(unsigned char *arg0);
s8 Player_GetClutchTrait(u8 *arg0);
s8 Player_GetCatcherTrait(u8 *arg0);
u8 fn_1_76CF8(u8 *arg0);
u8 Player_GetOwnPitchNameLetter(u8 *arg0, s32 arg1);
u8 Player_GetOwnPitchType(u8 *arg0);
s8 Player_GetOwnPitchDrop(u8 *arg0);
s8 Player_GetOwnPitchSideBreak(u8 *arg0);
s8 Player_GetOwnPitchSpeedKept(u8 *arg0);
s8 Player_GetOwnPitchLateness(u8 *arg0);
s8 Player_GetOwnPitchSpeedCut(u8 *arg0);
u8 fn_1_76D68(u8 *arg0, u32 arg1);
s32 Player_GetZoneUpIn(s8 *arg0);
s32 Player_GetZoneUp(s8 *arg0);
s32 Player_GetZoneUpAway(s8 *arg0);
s32 Player_GetZoneIn(s8 *arg0);
s32 Player_GetZoneMiddle(s8 *arg0);
s32 Player_GetZoneAway(s8 *arg0);
s32 Player_GetZoneDownIn(s8 *arg0);
s32 Player_GetZoneDown(s8 *arg0);
s32 Player_GetZoneDownAway(s8 *arg0);
u8 Player_GetStamina(u8 *);
s32 Player_GetContact();
s32 Player_GetRunSpeed();
s32 Player_GetArmStrength();
s32 Player_GetFielding();
s32 Player_GetErrorResistance();
s32 Player_GetBirthMonth();
s32 Player_GetBirthDay();
s32 Player_GetOrigin();
s32 fn_1_ECBC();

void (Player_WriteCode)(u8 *self, u8 *d)
{
    s32 i;
    s32 j;
    s32 n;

    for (i = 0; i < 0xDB; i++) {
        d[i] = 0;
    }
    if (Player_IsUsed((void *)self) != 0 && (u32)Player_HasInvalidData((void *)self) != 1) {
    for (i = 0, j = 0; i < 10; i++, j += 2) {
        (d + j)[0] = Player_GetSavedNameLetter((void *)self, i) >> 8;
        (d + j)[1] = Player_GetSavedNameLetter((void *)self, i);
    }
    for (j = 0, i = 0x14; j < 14; j++, i += 2) {
        (d + i)[0] = Player_GetLastNameLetter((void *)self, j) >> 8;
        (d + i)[1] = Player_GetLastNameLetter((void *)self, j);
    }
    for (j = 0, i = 0x30; j < 14; j++, i += 2) {
        (d + i)[0] = Player_GetFirstNameLetter((void *)self, j) >> 8;
        (d + i)[1] = Player_GetFirstNameLetter((void *)self, j);
    }
    d[0x4c] = Player_GetId((void *)self) >>8;
    d[0x4d] = Player_GetId((void *)self);
    d[0x4e] = fn_1_ECBC((void *)self);
    d[0x4f] = fn_1_762D8((void *)self);
    d[0x50] = fn_1_ECC4((void *)self);
    d[0x51] = Player_GetOrigin((void *)self);
    d[0x52] = fn_1_76CAC((void *)self);
    d[0x53] = (Player_GetUniformNumber((void *)self) >> 8) & 15;
    d[0x54] = Player_GetUniformNumber((void *)self);
    d[0x55] = Player_GetRecordTeam((void *)self);
    d[0x56] = fn_1_16EA4((void *)self) -1;
    d[0x57] = Player_GetSkinColor((void *)self);
    d[0x58] = Player_GetBatType((void *)self);
    d[0x59] = Player_GetGloveColor((void *)self);
    d[0x5a] = Player_GetAccessory1((void *)self);
    d[0x5b] = Player_GetAccessory2((void *)self);
    d[0x5c] = fn_1_76CB4((void *)self);
    d[0x5d] = (Player_GetBattingForm((void *)self) >> 8) & 15;
    d[0x5e] = Player_GetBattingForm((void *)self);
    d[0x5f] = (Player_GetPitchingForm((void *)self) >> 8) & 15;
    d[0x60] = Player_GetPitchingForm((void *)self);
    d[0x61] = fn_1_76CBC((void *)self);
    d[0x62] = Player_GetMainPosition((void *)self);
    d[0x63] = Player_GetAptitude((void *)self, 1);
    d[0x64] = Player_GetAptitude((void *)self, 2);
    d[0x65] = Player_GetAptitude((void *)self, 3);
    d[0x66] = Player_GetAptitude((void *)self, 4);
    d[0x67] = Player_GetAptitude((void *)self, 5);
    d[0x68] = Player_GetAptitude((void *)self, 6);
    d[0x69] = Player_GetAptitude((void *)self, 7);
    d[0x6a] = Player_GetAptitude((void *)self, 8);
    d[0x6b] = Player_GetAptitude((void *)self, 9);
    d[0x6c] = Player_GetRoleAptitude((void *)self, 0);
    d[0x6d] = Player_GetRoleAptitude((void *)self, 1);
    d[0x6e] = Player_GetRoleAptitude((void *)self, 2);
    d[0x6f] = Player_GetThrowingHand((void *)self);
    d[0x70] = Player_GetBattingSide((void *)self);
    d[0x71] = Player_GetTrajectory((void *)self);
    d[0x72] = Player_GetContact((void *)self) -1;
    d[0x73] = Player_GetPower((void *)self);
    d[0x74] = Player_GetRunSpeed((void *)self);
    d[0x75] = Player_GetArmStrength((void *)self);
    d[0x76] = Player_GetFielding((void *)self);
    d[0x77] = Player_GetErrorResistance((void *)self);
    d[0x78] = Player_GetVersusLeftyTrait((void *)self) +2;
    d[0x79] = Player_GetClutchTrait((void *)self) +2;
    d[0x7a] = Player_GetCatcherTrait((void *)self);
    { u8 tmp[0x14];
    Traits_CopyFromPlayer(tmp, self);
    Player_PackTraits((void *)tmp, (Bits74960 *)(d + 0x7B));
    Traits_Destroy(tmp, -1); }
    d[0x8c] = Player_GetPitchSpeed((void *)self) -80;
    d[0x8d] = Player_GetControl((void *)self);
    d[0x8e] = Player_GetStamina((void *)self);
    d[0x8f] = fn_1_762E0((void *)self);
    d[0x90] = Player_IsRookie((void *)self);
    d[0x91] = Player_GetBirthYear((void *)self) -1900;
    d[0x92] = Player_GetBirthMonth((void *)self);
    d[0x93] = Player_GetBirthDay((void *)self);
    d[0x94] = fn_1_76CF8((void *)self);
    d[0x95] = Player_GetProYears((void *)self);
    d[0x96] = Player_GetPitchType((void *)self, 1);
    d[0x97] = Player_GetPitchLevel((void *)self, 1);
    d[0x98] = Player_GetPitchType((void *)self, 2);
    d[0x99] = Player_GetPitchLevel((void *)self, 2);
    d[0x9a] = Player_GetPitchType((void *)self, 3);
    d[0x9b] = Player_GetPitchLevel((void *)self, 3);
    d[0x9c] = Player_GetPitchType((void *)self, 4);
    d[0x9d] = Player_GetPitchLevel((void *)self, 4);
    d[0x9e] = Player_GetPitchType((void *)self, 5);
    d[0x9f] = Player_GetPitchLevel((void *)self, 5);
    d[0xa0] = Player_GetPitchType((void *)self, 6);
    d[0xa1] = Player_GetPitchLevel((void *)self, 6);
    d[0xa2] = Player_GetPitchType((void *)self, 7);
    d[0xa3] = Player_GetPitchLevel((void *)self, 7);
    d[0xa4] = Player_GetPitchType((void *)self, 8);
    d[0xa5] = Player_GetPitchLevel((void *)self, 8);
    d[0xa6] = Player_GetPitchType((void *)self, 9);
    d[0xa7] = Player_GetPitchLevel((void *)self, 9);
    d[0xa8] = Player_GetPitchType((void *)self, 10);
    d[0xa9] = Player_GetPitchLevel((void *)self, 10);
    d[0xaa] = Player_GetPitchType((void *)self, 11);
    d[0xab] = Player_GetPitchLevel((void *)self, 11);
    d[0xac] = Player_GetPitchType((void *)self, 12);
    d[0xad] = Player_GetPitchLevel((void *)self, 12);
    for (n = 0; n < 9; n++) {
        d[0xAE + n] = Player_GetOwnPitchNameLetter((void *)self, n);
    }
    d[0xb7] = Player_GetOwnPitchType((void *)self);
    d[0xb9] = Player_GetOwnPitchDrop((void *)self);
    d[0xb8] = Player_GetOwnPitchSideBreak((void *)self) +15;
    d[0xba] = Player_GetOwnPitchSpeedKept((void *)self) +4;
    d[0xbb] = Player_GetOwnPitchLateness((void *)self);
    d[0xbc] = Player_GetOwnPitchSpeedCut((void *)self);
    d[0xbd] = fn_1_76D68((void *)self, 0);
    d[0xbe] = fn_1_76D68((void *)self, 1);
    d[0xbf] = fn_1_76D68((void *)self, 2);
    d[0xc0] = fn_1_76D68((void *)self, 3);
    d[0xc1] = fn_1_76D68((void *)self, 4);
    d[0xc2] = fn_1_76D68((void *)self, 5);
    d[0xc3] = fn_1_76D68((void *)self, 6);
    d[0xc4] = fn_1_76D68((void *)self, 7);
    d[0xc5] = fn_1_76D68((void *)self, 8);
    d[0xc6] = Player_GetZoneUpIn((void *)self) &3;
    d[0xc7] = Player_GetZoneUp((void *)self) &3;
    d[0xc8] = Player_GetZoneUpAway((void *)self) &3;
    d[0xc9] = Player_GetZoneIn((void *)self) &3;
    d[0xca] = Player_GetZoneMiddle((void *)self) &3;
    d[0xcb] = Player_GetZoneAway((void *)self) &3;
    d[0xcc] = Player_GetZoneDownIn((void *)self) &3;
    d[0xcd] = Player_GetZoneDown((void *)self) &3;
    d[0xce] = Player_GetZoneDownAway((void *)self) &3;
    d[0xcf] = Player_GetHairStyle((void *)self);
    d[0xd0] = Player_GetHairColor((void *)self);
    d[0xd1] = Player_GetBeard((void *)self);
    d[0xd2] = Player_GetBeardColor((void *)self);
    d[0xd3] = Player_GetEarringSide((void *)self);
    d[0xd4] = Player_GetEarringColor((void *)self);
    d[0xd5] = Player_GetGlasses((void *)self);
    d[0xd6] = Player_GetGlassesColor((void *)self);
    d[0xd7] = Player_GetFace((void *)self) >>24;
    d[0xd8] = Player_GetFace((void *)self) >>16;
    d[0xd9] = Player_GetFace((void *)self) >>8;
    d[0xda] = Player_GetFace((void *)self);
    }
}
#pragma dont_inline reset

#pragma pop


/* Gives one letter of a player's last name. */
u16 Player_GetLastNameLetter(u8 *arg0, s32 arg1);

/* Gives one letter of a player's first name. */
u16 Player_GetFirstNameLetter(u8 *arg0, s32 arg1);

unsigned char fn_1_76CAC(unsigned char *arg0);

unsigned char fn_1_76CB4(unsigned char *arg0);

unsigned char fn_1_76CBC(unsigned char *arg0);

/* Tells how the player does against left-handers. */
signed char Player_GetVersusLeftyTrait(unsigned char *arg0);

/* Tells how the player does in the clutch. */
s8 Player_GetClutchTrait(u8 *arg0);

/* Tells how good a catcher is at helping his pitcher. */
s8 Player_GetCatcherTrait(u8 *arg0);

u8 fn_1_76CF8(u8 *arg0);

/* Gives one letter of the name of a pitcher's own pitch. */
u8 Player_GetOwnPitchNameLetter(u8 *arg0, s32 arg1);

u8 Player_GetOwnPitchType(u8 *arg0);

/* Tells how far a pitcher's own pitch drops. */
s8 Player_GetOwnPitchDrop(u8 *arg0);

/* Tells how far a pitcher's own pitch breaks to the side. */
s8 Player_GetOwnPitchSideBreak(u8 *arg0);

/* Tells how well a pitcher's own pitch keeps its speed until the plate. */
s8 Player_GetOwnPitchSpeedKept(u8 *arg0);

/* Tells how late a pitcher's own pitch breaks. */
s8 Player_GetOwnPitchLateness(u8 *arg0);

/* Tells how much slower a pitcher's own pitch is. */
s8 Player_GetOwnPitchSpeedCut(u8 *arg0);

u8 fn_1_76D68(u8 *arg0, u32 arg1);

/* Tells how well a batter hits high and inside pitches. */
s32 Player_GetZoneUpIn(s8 *arg0);

/* Tells how well a batter hits high pitches over the middle. */
s32 Player_GetZoneUp(s8 *arg0);

/* Tells how well a batter hits high and away pitches. */
s32 Player_GetZoneUpAway(s8 *arg0);

/* Tells how well a batter hits inside pitches at middle height. */
s32 Player_GetZoneIn(s8 *arg0);

/* Tells how well a batter hits pitches down the middle. */
s32 Player_GetZoneMiddle(s8 *arg0);

/* Tells how well a batter hits outside pitches at middle height. */
s32 Player_GetZoneAway(s8 *arg0);

/* Tells how well a batter hits low and inside pitches. */
s32 Player_GetZoneDownIn(s8 *arg0);

/* Tells how well a batter hits low pitches over the middle. */
s32 Player_GetZoneDown(s8 *arg0);

/* Tells how well a batter hits low and away pitches. */
s32 Player_GetZoneDownAway(s8 *arg0);

extern void Player_WriteCode(u8 *, u8 *);


#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma function_align 4
#pragma function_align reset
#pragma cplusplus reset

#pragma function_align 4
#pragma function_align reset

#pragma function_align 4
#pragma function_align reset


extern void Memory_Delete(void*);


#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset


#pragma use_lmw_stmw reset
extern u8 Player_GetStamina(u8 *);
extern s8 *gGameState;
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern s8 *gGameState;


#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on


#pragma cplusplus on
#pragma cplusplus on
extern "C" void* Fade_Destroy(void* arg0, int arg1);
extern "C" void *ListCursor_Destroy(void *arg0, s32 arg1);
extern "C" s32 NamePool_Destroy(s32 arg0, int arg1);
extern "C" void NamePool_Release(void);
extern "C" void NamePool_Update(void *arg0);
extern "C" void *NumberMap_Destroy(void *, int);
extern "C" void *PlayerListMark_Destroy(void *arg0, s32 arg1);
extern "C" void *RosterRowBlock_Destroy(void *, s32);
extern "C" void *RosterRowList_Destroy(register void *arg0, register int arg1);
extern "C" void *RosterRowList_Free(void *, int);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_32EB0(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern const u16 lbl_1_rodata_4828[2];
extern const u8 lbl_1_rodata_482C[4];
extern const u8 lbl_1_rodata_4830[4];
extern const u8 lbl_1_rodata_4834[4];
extern const u8 lbl_1_rodata_4838[4];
extern const u8 lbl_1_rodata_483C[4];
extern const u8 lbl_1_rodata_4840[4];
extern const u8 lbl_1_rodata_4844[4];
extern const u8 lbl_1_rodata_4848[4];
extern const u8 lbl_1_rodata_484C[4];
extern const u8 lbl_1_rodata_4850[4];
extern const u8 lbl_1_rodata_4854[4];
extern const u8 lbl_1_rodata_4858[4];
extern const u8 lbl_1_rodata_485C[4];
extern const u8 lbl_1_rodata_4860[4];
extern const u8 lbl_1_rodata_4864[4];
extern const u8 lbl_1_rodata_4868[4];
extern const u8 lbl_1_rodata_486C[4];
extern const u8 lbl_1_rodata_4870[4];
extern const u8 lbl_1_rodata_4874[4];
extern const u8 lbl_1_rodata_4878[4];
extern const u8 lbl_1_rodata_487C[4];
extern const u8 lbl_1_rodata_4880[4];
extern const u8 lbl_1_rodata_4884[4];
extern const u8 lbl_1_rodata_4888[4];
extern const u8 lbl_1_rodata_488C[4];
extern const u8 lbl_1_rodata_4890[4];
extern const u8 lbl_1_rodata_4894[4];
extern const u8 lbl_1_rodata_4898[4];
extern const u8 lbl_1_rodata_489C[4];
extern const u8 lbl_1_rodata_48A0[4];
extern const u8 lbl_1_rodata_48A4[4];
extern const u8 lbl_1_rodata_48A8[4];
extern const u8 lbl_1_rodata_48AC[4];
extern const u8 lbl_1_rodata_48B0[4];
extern const u8 lbl_1_rodata_48B4[4];
extern const u8 lbl_1_rodata_48B8[4];
extern const u8 lbl_1_rodata_48BC[4];
extern const u8 lbl_1_rodata_48C0[4];
extern const u8 lbl_1_rodata_48C4[4];
extern const u8 lbl_1_rodata_48C8[4];
extern const u8 lbl_1_rodata_48CC[4];
extern const u8 lbl_1_rodata_48D0[4];
extern const u8 lbl_1_rodata_48D4[4];
extern const u8 lbl_1_rodata_48D8[4];
extern const u8 lbl_1_rodata_48DC[4];
extern const u8 lbl_1_rodata_48E0[4];
extern const u8 lbl_1_rodata_48E4[4];
extern const u8 lbl_1_rodata_48E8[4];
extern const u8 lbl_1_rodata_48EC[4];
extern const u8 lbl_1_rodata_48F0[4];
extern const u8 lbl_1_rodata_48F4[4];
extern const u8 lbl_1_rodata_48F8[4];
extern const u8 lbl_1_rodata_48FC[4];
extern const u8 lbl_1_rodata_4900[4];
extern const u8 lbl_1_rodata_4904[4];
extern const u8 lbl_1_rodata_4908[4];
extern const u8 lbl_1_rodata_490C[4];
extern const u8 lbl_1_rodata_4910[4];
extern const u8 lbl_1_rodata_4914[4];
extern const u8 lbl_1_rodata_4918[4];
extern const u8 lbl_1_rodata_491C[4];
extern const u8 lbl_1_rodata_4920[24];
extern const u8 lbl_1_rodata_4938[32];
extern const u8 lbl_1_rodata_4958[24];
extern const u8 lbl_1_rodata_4970[24];
extern const u8 lbl_1_rodata_4988[32];
extern const u8 lbl_1_rodata_49A8[24];
extern const u8 lbl_1_rodata_49C0[24];
extern const u8 lbl_1_rodata_49D8[32];
extern const u8 lbl_1_rodata_49F8[24];
extern const u8 lbl_1_rodata_4A10[24];
extern const u8 lbl_1_rodata_4A28[24];
extern const u8 lbl_1_rodata_4A40[32];
extern const u8 lbl_1_rodata_4A60[24];
extern const u8 lbl_1_rodata_4A78[32];
extern const u8 lbl_1_rodata_4A98[24];
extern const u8 lbl_1_rodata_4AB0[24];
extern const u8 lbl_1_rodata_4AC8[24];
extern const u8 lbl_1_rodata_4AE0[32];
extern const u8 lbl_1_rodata_4B00[24];
extern const u8 lbl_1_rodata_4B18[24];
extern const u8 lbl_1_rodata_4B30[24];
extern const u8 lbl_1_rodata_4B48[24];
extern const u8 lbl_1_rodata_4B60[24];
extern const u8 lbl_1_rodata_4B78[24];
extern const u8 lbl_1_rodata_4B90[24];
extern const u8 lbl_1_rodata_4BA8[32];
extern const u8 lbl_1_rodata_4BC8[24];
extern const u8 lbl_1_rodata_4BE0[28];
extern const u8 lbl_1_rodata_4BFC[28];
extern const u8 lbl_1_rodata_4C18[24];
extern const u8 lbl_1_rodata_4C30[24];
extern const u8 lbl_1_rodata_4C48[24];
extern const u8 lbl_1_rodata_4C60[24];
extern const u8 lbl_1_rodata_4C78[24];
extern const u8 lbl_1_rodata_4C90[24];
extern const u8 lbl_1_rodata_4CA8[24];
extern const u8 lbl_1_rodata_4CC0[24];
extern const u8 lbl_1_rodata_4CD8[32];
extern const u8 lbl_1_rodata_4CF8[24];
extern const u8 lbl_1_rodata_4D10[24];
extern const u8 lbl_1_rodata_4D28[24];
extern const u8 lbl_1_rodata_4D40[24];
extern const u8 lbl_1_rodata_4D58[24];
extern const u8 lbl_1_rodata_4D70[24];
extern const u8 lbl_1_rodata_4D88[24];
extern const u8 lbl_1_rodata_4DA0[32];
extern const u8 lbl_1_rodata_4DC0[24];
extern const u8 lbl_1_rodata_4DD8[32];
extern const u8 lbl_1_rodata_4DF8[24];
extern const u8 lbl_1_rodata_4E10[24];
extern const u8 lbl_1_rodata_4E28[24];
extern const u8 lbl_1_rodata_4E40[24];
extern const u8 lbl_1_rodata_4E58[32];
extern const u8 lbl_1_rodata_4E78[24];
extern const u8 lbl_1_rodata_4E90[24];
extern const u8 lbl_1_rodata_4EA8[24];
extern const u8 lbl_1_rodata_4EC0[32];
extern const u8 lbl_1_rodata_4EE0[24];
extern const u8 lbl_1_rodata_4EF8[24];
extern const u8 lbl_1_rodata_4F10[24];
extern const u8 lbl_1_rodata_4F28[24];
extern const u8 lbl_1_rodata_4F40[24];

#pragma cplusplus reset


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

void Match_RefreshForms(s32);


typedef struct { u8 pad0[0x7D8]; u8 list[0xC4]; } Team7D8B0;
typedef struct { u8 pad0[0x29]; u8 x29; u8 pad2A[0x6D8 - 0x2A]; Team7D8B0 team[2]; } Game7D8B0;
typedef struct { u8 pad0[0x38264]; u8 v[7]; } Rec7D8B0;
extern u32 Match_CountPitches(void);
#pragma fp_contract off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
/* Works out how many minutes a match should have lasted, by the pitches, the pitchers and the runs. */
s32 Match_EstimateLength(void) {
    s32 count1;
    s32 i1;
    s32 i2;
    Team7D8B0 *team0;
    Team7D8B0 *team1;
    s32 players;
    u8 *g;
    s32 row;
    u8 teams;
    s32 j;
    Rec7D8B0 *rec;
    u32 sum;
    s32 count0;
    Game7D8B0 *base;

    sum = ((u32 (*)(void))Match_CountPitches)();
    base = (Game7D8B0 *)gMatch;
    team0 = base->team;
    count0 = 0;
    i1 = 0;
    while (team0->list[i1] != 0xFF) { count0++; i1++; }
    team1 = base->team + 1;
    count1 = 0;
    i2 = 0;
    while (team1->list[i2] != 0xFF) { count1++; i2++; }
    players = count0 + count1;
    if ((u8)players <= 1) {
        players = 2;
    }
    players = (u8)(players - 2);
    if ((u8)players > 0xA) {
        players = 0xA;
    }
    teams = 0;
    row = base->x29 + 9;
    g = gAtBat;
    for (j = 0; j < 2; g += 0x118, j++) {
        for (rec = (Rec7D8B0 *)(g + row * 7); rec->v[5] != 0xFF; rec = (Rec7D8B0 *)((u8 *)rec + 7)) {
            if (rec->v[0] >= 0xC) {
                teams++;
            }
        }
    }
    if (teams > 0xA) {
        teams = 0xA;
    }
    return (s32)(0.8f * (f32)(u16)sum + (f32)((u8)players * 5) + (f32)(teams * 2));
}
#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma fp_contract reset


/* Tells how long the match has really lasted, in frames. */
s32 Match_GetFramesPlayed(void) {
    return *(s32 *)(gMatch + 0x30);
}

/* Tells the inning of the match. */
u8 Match_GetInning(void) {
    return gMatch[0];
}

/* Tells whether it is the top or the bottom of the inning. */
u8 Match_GetHalfInning(void) {
    return gMatch[2];
}

/* Tells which side is at bat, 0 or 1. */
u8 Match_GetBattingSide(void) {
    return gMatch[3] ^ gMatch[2];
}

u8 fn_1_7DAA8(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 5);
}

/* Tells the place in the batting order of a side whose turn it is. */
u8 Match_GetNextSpot(s32 arg0) {
    return gMatch[arg0 * 0x89C + 0x6DD];
}

static inline u8 Count7DAC8(u8 *who) { return ((u8 *)gGameState)[Unk7D614_Side(who) * 0x17 + 0x110]; }
static inline u8 *Entry7DAC8(u8 *who, u8 slot) {
    u8 *p;
    s32 active = MatchLoad_Get() != 0;
    if (active) {
        if (slot >= 0x28) {
            p = NULL;
        } else {
            p = who + slot * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(who), slot);
    }
    return p;
}
/* Tells which row of a team's lineup the pitcher is in. */
u8 Match_FindTeamPitcherRow(u8 *team) {
    s32 count;
    s32 i;
    count = Count7DAC8(team);
    for (i = 0; i < count; i++) {
        u8 *p = Entry7DAC8(team, i);
        if (p[2] == 1) {
            return (u8)i;
        }
    }
    return 0xFF;
}

#pragma opt_propagation off
/* Tells which row of a side's lineup the pitcher is in. */
u8 Match_FindPitcherRow(s32 arg0) {
    s32 count;
    u8 *team;
    s32 active;
    u8 *rules;
    u8 *row;
    s32 side;
    u8 *p;
    s32 i;
    team = gMatch + 0x6D8 + arg0 * 0x89C;
    side = Unk7D614_Side(team);
    rules = (u8 *)gGameState;
    row = rules + side * 0x17;
    count = row[0x110];
    for (i = 0; i < count; i++) {
        active = MatchLoad_Get() != 0;
        if (active) {
            if ((u8)i >= 0x28) {
                p = NULL;
            } else {
                p = team + (u8)i * 6 + 7;
            }
        } else {
            p = Lineup_GetRow(Unk7D614_Side(team), (u8)i);
        }
        if (p[2] == 1) {
            return (u8)i;
        }
    }
    return 0xFF;
}
#pragma opt_propagation reset

/* Gives a copy of the player in a row of the lineup, ready to be drawn in a list. */
void Match_MakeRowDisplayPlayer(u8 *arg0, u16 arg1) {
    u8 *p;
    s32 c = MatchLoad_Get() != 0;
    if (c) {
        if (arg1 >= 0x28) {
            p = NULL;
        } else {
            p = arg0 + arg1 * 6 + 7;
        }
    } else {
        p = Lineup_GetRow(Unk7D614_Side(arg0), arg1);
    }
    Match_MakeDisplayPlayer(arg0, p[1]);
}
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u16 v[9]; } H9_7DDD8;
typedef struct { u16 v[13]; } H13_7DDD8;
typedef struct { u8 v[9]; } B9_7DDD8;
#pragma cplusplus on
struct State7DDD8 { u32 a, b, c, d, e; State7DDD8 &operator=(const State7DDD8 &o) { u32 *t = &a; const u32 *s = &o.a; for (s32 i = 0; i < 5; i++) *t++ = *s++; return *this; } };
typedef struct Rec7DDD8 {
    H9_7DDD8 name; u16 h12; H13_7DDD8 b; u16 h2E; H13_7DDD8 c; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; B9_7DDD8 a63; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    State7DDD8 state;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; B9_7DDD8 aA9; u8 bB2, bB3, bB4; B9_7DDD8 aB5; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    B9_7DDD8 aC4; B9_7DDD8 aCD; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
    Rec7DDD8 &operator=(const Rec7DDD8 &o) { name = o.name; h12 = o.h12; b = o.b; h2E = o.h2E; c = o.c; h4A = o.h4A; h4C = o.h4C; b4E = o.b4E; b4F = o.b4F; b50 = o.b50; b51 = o.b51; h52 = o.h52; b54 = o.b54; b55 = o.b55; b56 = o.b56; b57 = o.b57; b58 = o.b58; b59 = o.b59; b5A = o.b5A; b5B = o.b5B; h5C = o.h5C; h5E = o.h5E; b60 = o.b60; b61 = o.b61; b62 = o.b62; a63 = o.a63; b6C = o.b6C; b6D = o.b6D; b6E = o.b6E; b6F = o.b6F; b70 = o.b70; b71 = o.b71; b72 = o.b72; b73 = o.b73; b74 = o.b74; b75 = o.b75; b76 = o.b76; b77 = o.b77; b78 = o.b78; b79 = o.b79; b7A = o.b7A; state = o.state; b90 = o.b90; b91 = o.b91; b92 = o.b92; b93 = o.b93; b94 = o.b94; b95 = o.b95; b96 = o.b96; b97 = o.b97; b98 = o.b98; b99 = o.b99; h9A = o.h9A; h9C = o.h9C; h9E = o.h9E; hA0 = o.hA0; wA4 = o.wA4; bA8 = o.bA8; aA9 = o.aA9; bB2 = o.bB2; bB3 = o.bB3; bB4 = o.bB4; aB5 = o.aB5; bBE = o.bBE; bBF = o.bBF; bC0 = o.bC0; bC1 = o.bC1; bC2 = o.bC2; bC3 = o.bC3; aC4 = o.aC4; aCD = o.aCD; bD6 = o.bD6; bD7 = o.bD7; bD8 = o.bD8; bD9 = o.bD9; bDA = o.bDA; bDB = o.bDB; bDC = o.bDC; bDD = o.bDD; wE0 = o.wE0; return *this; }
} Rec7DDD8;
s8 guard7DDD8; static u32 chain7DDD8[3]; static Rec7DDD8 lbl_1_bss_7430;
extern "C" void __register_global_object(void *, void *, void *);
extern "C" void Player_Destroy(void *, s32);
extern "C" void Player_SetSavedName(void *, void *);
static inline u8 *ById7DDD8(u8 *team, u8 id)
{
    s32 act = MatchLoad_Get() != 0;
    if (act) {
        if (id >= 0x28) {
            return 0;
        }
        return team + id * 0x2C + 0xF8;
    }
    return (u8 *)Lineup_GetPlayer(Unk7D614_Side(team), id);
}
static inline u8 *BySlot7DDD8(u8 *team, u8 slot)
{
    s32 act = MatchLoad_Get() != 0;
    if (act) {
        if (slot >= 0x28) {
            return 0;
        }
        return team + slot * 6 + 7;
    }
    return Lineup_GetRow(Unk7D614_Side(team), slot);
}
static inline u32 Find7DDD8(u8 *team, u8 id)
{
    u32 slot;
    for (slot = 0; slot < 0x28; slot++) {
        u8 *entry = BySlot7DDD8(team, slot);
        if (id == entry[1]) {
            return slot;
        }
    }
    return 0;
}
/* Gives a copy of a player to draw in a list; the name of an injured one changes to the other letters. */
extern "C" void *Match_MakeDisplayPlayer(u8 *team, u8 id)
{
    if (!guard7DDD8) {
        Player_ClearAbilities(&lbl_1_bss_7430.state);
        __register_global_object(&lbl_1_bss_7430, (void *)Player_Destroy, chain7DDD8);
        guard7DDD8 = 1;
    }
    lbl_1_bss_7430 = **(Rec7DDD8 **)(ById7DDD8(team, id) + 0xC);
    if (BySlot7DDD8(team, Find7DDD8(team, id))[0] & 2) {
        Rec7DDD8 *p = &lbl_1_bss_7430;
        union { u32 w[5]; u16 c[10]; } u = {0};
        s32 i;
        for (i = 0; i < 10; i++) {
            u.c[i] = ((u16 *)p)[i];
            if (u.c[i] != 0) {
                u.c[i] |= 0x2000;
            }
        }
        Player_SetSavedName(p, u.c);
    }
    return &lbl_1_bss_7430;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset


/* Gives one of the players kept outside the two teams, such as the free ones of a list. */
u8 *Match_GetLoadedPlayer(s32 arg0) {
    return gMatch + 0xECD0 + arg0 * 0xE4;
}

#pragma opt_common_subs off
/* Tells whether there is a player in a place of that group kept outside the teams. */
s32 Match_IsLoadedPlayerUsed(s32 arg0) {
    UnkECD0Entry *e = (UnkECD0Entry *)(gMatch + 0xECD0) + arg0;
    if (!UnkECD0Entry_IsValid(e)) {
        return 0;
    }
    return e->shortName != 0x1FFF;
}
#pragma opt_common_subs reset
/* Gives the data of the team that won the match. */
void *Match_GetWinner(void) {
    return *(void **)(gMatch + 0x78);
}

/* Gives the data of the team that lost the match. */
void *Match_GetLoser(void) {
    return *(void **)(gMatch + 0x7C);
}

/* Tells which pitcher won, lost or saved the match. */
u8 Match_GetDecisionPitcher(s32 arg0) {
    switch (arg0) {
    case 0:
        return gMatch[0x52];
    case 1:
        return gMatch[0x53];
    case 2:
        return gMatch[0x54];
    }
    return 0xFF;
}

/* Lists the pitchers a side has used, in order. */
void Match_ListPitchersUsed(s32 arg0, u8 *arg1) {
    struct TeamStorage {
        u8 pad[0x6D8];
        u8 teams[2][0x89C];
    };
    u8 *p = ((struct TeamStorage *)gMatch)->teams[arg0];
    u8 v;
    s32 i;
    u8 n;

    i = 0;
    for (n = 0; n < 0x29; n++) {
        arg1[n] = i;
    }
    while ((v = p[i + 0x7D8]) != 0xFF && i < 0x29) {
        n = arg1[0];
        i++;
        arg1[n + 1] = v;
        arg1[0] = n + 1;
    }
}

#pragma function_align 4
/* Lists all the batters of a side by their place in the order, with the ones who came in after each. */
void Match_ListBattersByOrder(s32 arg0, u8 *arg1, s32 arg2) {
    struct Entry {
        u8 a;
        u8 pad[2];
        u8 key;
        u8 pad2;
        u8 term;
        u8 pad3;
    };
    struct Data {
        u8 pad[0x38264];
        struct Entry teams[1][0x28];
    };
    struct List {
        u8 count;
        u8 ids[0x28];
    };
    struct Entry *p;
    s32 i;
    struct Entry *e;
    s32 j;
    u8 k;

    for (k = 0; k < 0x29; k++) {
        arg1[k] = 0;
    }
    arg2 = arg2 != 0;
    p = ((struct Data *)gAtBat)->teams[arg0];
    for (i = 0; i < 9 + arg2; i++) {
        for (e = p, j = 0; e->term != 0xFF && j < 0x28; e++, j++) {
            if (e->key == i) {
                ((struct List *)arg1)->ids[((struct List *)arg1)->count++] = e->a;
            }
        }
    }
}
#pragma function_align reset

/* Gives what a pitcher has done in the match, by side and place in the roster. */
u8 *Match_GetPitchingStats(s32 arg0, s32 arg1) {
    return gMatch + 0xDDD0 + arg0 * 0x780 + arg1 * 0x30;
}

/* Gives what a batter has done in the match, by side and place in the roster. */
u8 *Match_GetBattingStats(s32 arg0, s32 arg1) {
    return gMatch + 0xC1B0 + arg0 * 0xE10 + arg1 * 0x5A;
}
/* what each batter of a team did: totals and six kinds of count, for every kind of pitch */
typedef struct BatterRecord7E8F4 { u8 id; u8 kind[0xA56]; } BatterRecord7E8F4;
typedef struct TeamRecord7E8F4 { BatterRecord7E8F4 batter[40]; u8 pad[0x1A7EF - 40 * 0xA57]; } TeamRecord7E8F4;
static inline u8 *tableOf7E8F4(u8 *p, s32 type) {
    switch (type) {
    case 0: return p + 1;
    case 1: return p + 0x17B;
    case 2: return p + 0x2F5;
    case 3: return p + 0x46F;
    case 4: return p + 0x5E9;
    case 5: return p + 0x763;
    case 6: return p + 0x8DD;
    }
    return 0;
}
/* Gives a pitcher's results in the match with one kind of pitch: in all, by count or in one square of the zone. */
u8 *Match_GetPitchTypeStats(s32 team, u32 id, s32 type, s32 kind, s32 row, s32 column) {
    s32 i;
    s32 idx = -1;
    u8 *q;
    BatterRecord7E8F4 *p;
    TeamRecord7E8F4 *t;
    t = &((TeamRecord7E8F4 *)gAtBat)[team];
    p = t->batter;
    for (i = 0; i < 40 && idx < 0; p++, i++) {
        if (id == p->id) idx = i;
    }
    q = (u8 *)(t->batter + idx);
    {
        u8 *table = tableOf7E8F4(q, type);
        switch (kind) {
        case 0: return table;
        case 1: return table + 0xE;
        case 2: table += row * 0x46; table += column * 0xE; return table + 0x1C;
        }
        return 0;
    }
}


/* Gives one pitch from the log of the match. */
u8 *Match_GetPitchLogEntry(s32 arg0, s32 arg1) {
    return gAtBat + 0x34FE0 + arg0 * 0x12C4 + arg1 * 0x10;
}

/* Tells how many pitches are in the log of a side, 298 at most. */
u16 Match_CountPitchLog(s32 arg0) {
    s32 v = *(s32 *)(gAtBat + 0x362A0 + arg0 * 0x12C4);
    return v < 0x12B ? (u16)v : 0x12A;
}

/* Turns the result of a plate appearance into the kind of hit: single, double, triple, home run or none. */
s32 Match_GetHitBases(u32 arg0) {
    s32 ret;
    if (arg0 <= 8) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 8) {
        return 1;
    }
    if ((u8)(arg0 + 0xEE) <= 8) {
        return 2;
    }
    ret = 4;
    if ((u8)(arg0 + 0xE5) <= 3) {
        ret = 3;
    }
    return ret;
}

u8 *fn_1_7EABC(s32 arg0) {
    return gAtBat + 0x40000 + arg0 * 0x56 - 0x7B3C;
}

u8 *fn_1_7EAD8(s32 arg0, s32 arg1) {
    u8 *base = gAtBat + 0x38000 + arg0 * 0x56;
    switch (arg1) {
    case 0:
        return base + 0x510;
    case 1:
        return base + 0x514;
    default:
        return NULL;
    }
}

extern u8 *gAtBat;

u8 *fn_1_7EB18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base = gAtBat + 0x40000 + arg0 * 0x56;
    u8 *side;
    u8 *p;
    if (arg1 == 0) {
        side = base - 0x7B38;
    } else if (arg1 == 1) {
        side = base - 0x7B14;
    }
    switch (arg2) {
    case 0:
        p = side + 0x12;
        break;
    case 1:
        p = side;
        break;
    default:
        return NULL;
    }
    return p + arg3 * 6;
}

u8 *fn_1_7EB7C(s32 arg0, s32 arg1, s32 arg2) {
    u8 *base = gAtBat + 0x38570 + arg0 * 0x6C;
    u8 *p;
    switch (arg1) {
    case 0:
        p = base;
        break;
    case 1:
        p = base + 0x36;
        break;
    default:
        return NULL;
    }
    return p + arg2 * 6;
}
typedef struct Order7EBC8 { u8 player; u8 pos; u8 pad[4]; } Order7EBC8;
typedef struct Player7EBC8 { u8 pad[3]; u8 form; u8 pad4[0x28]; } Player7EBC8;
typedef struct Team7EBC8 {
    u8 pad0[5];
    u8 cur;
    u8 pad6[2];
    Order7EBC8 order[40];
    Player7EBC8 players[40];
    u8 pad7D8[0xC4];
} Team7EBC8;
/* Copies the form of the batter or the pitcher to where the at-bat reads it. */
void Match_RefreshForms(s32 side) {
    Team7EBC8 *team = (Team7EBC8 *)(gMatch + 0x6D8) + side;
    if (team == M2C_FIELD(gMatch, Team7EBC8 **, 0x19EF0)) {
        Player7EBC8 *p = &team->players[team->order[team->cur].player];
        M2C_FIELD(gMatch, u8 *, 0x19F0B) = p->form;
        M2C_FIELD(gMatch, u8 *, 0x19F3B) = p->form;
        M2C_FIELD(gMatch, u8 *, 0x19F23) = team->players[team->order[team->cur].player].form;
    } else if (team == M2C_FIELD(gMatch, Team7EBC8 **, 0x19EF4)) {
        u8 *info = (u8 *)gGameState + Unk7D614_Side((u8 *)team) * 0x17;
        u8 n = info[0x110];
        u8 idx = 0;
        s32 i;
        for (i = 0; i < n; i++) {
            if (team->order[i].pos == 1) {
                idx = team->order[i].player;
                break;
            }
        }
        M2C_FIELD(gMatch, u8 *, 0x19F9B) = team->players[idx].form;
    }
}
/* how often each batter saw each kind of pitch */
typedef struct BatterRecord7ECE8 { u8 id; u8 kind[0xA56]; } BatterRecord7ECE8;
typedef struct TeamRecord7ECE8 { BatterRecord7ECE8 batter[40]; u8 pad[0x1A7EF - 40 * 0xA57]; } TeamRecord7ECE8;
struct TeamStorage7ECE8 { u8 pad[0x6D8]; u8 teams[2][0x89C]; };
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 countPlayers7ECE8(u8 *team) {
    s32 n = 0;
    s32 i = 0;
    while (team[i + 0x7D8] != 0xFF) {
        n++;
        i++;
    }
    return n;
}
/* pitches recorded for both teams, 500 at most */
u32 Match_CountPitches(void) {
    s32 k;
    u8 n[2] = { 0, 0 };
    u32 sum = 0;
    s32 t;
    s32 i;
    TeamRecord7ECE8 *all;
    n[0] = countPlayers7ECE8(((struct TeamStorage7ECE8 *)gMatch)->teams[0]);
    n[1] = countPlayers7ECE8(((struct TeamStorage7ECE8 *)gMatch)->teams[1]);
    all = (TeamRecord7ECE8 *)gAtBat;
    for (t = 0; t < 2; t++) {
        for (i = 0; i < n[t]; i++) {
            for (k = 0; k < 14; k++) {
                sum += all[t].batter[i].kind[k];
            }
        }
    }
    if ((u16)sum > 500) {
        sum = 500;
    }
    return sum;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset


/* Tells what kind of controller a player is using. */
u32 Input_GetControllerType(s32 arg0) {
    return (u8)gGameState[arg0 + 0x2B8];
}

/* Notes what kind of controller a player is using. */
void Input_SetControllerType(s32 arg0, s8 arg1) {
    gGameState[arg0 + 0x2B8] = arg1;
}

/* Tells whether a player is using the Wii Remote, alone or with the Nunchuk. */
s32 Input_IsWiiRemote(s32 arg0) {
    return (u8)gGameState[arg0 + 0x2B8] <= 1;
}

/* When sorting a list of players, tells whether the first one's position goes after the second's. */
s32 RosterSort_IsPositionAfter(void *arg0, void *arg1) {
    return PackedPlayer_GetMainPosition(PlayerTable_GetById(arg0)) > PackedPlayer_GetMainPosition(PlayerTable_GetById(arg1));
}

extern void *Roster_GetPlayerSlot(void *);
u8 Roster_GetSlotLevel(UnkBits_1_328 *arg0);

/* When sorting a list of players, tells whether the first one is of a lower level than the second. */
s32 RosterSort_IsLevelAfter(void *arg0, void *arg1) {
    return Roster_GetSlotLevel(Roster_GetPlayerSlot(arg0)) > Roster_GetSlotLevel(Roster_GetPlayerSlot(arg1));
}

/* Tells in which level a player of the team is: 1 the majors, 2 the minors. */
u8 Roster_GetSlotLevel(UnkBits_1_328 *arg0) {
    return arg0->level;
}

typedef struct Unk7F144Obj {
    u8 pad0[0x5C];
    u32 pad5C : 26;
    u32 f5C_a : 3;
    u32 f5C_b : 3;
    u32 f60_0 : 3;
    u32 f60_1 : 3;
    u32 f60_2 : 3;
    u32 f60_3 : 3;
    u32 f60_4 : 3;
    u32 f60_5 : 3;
    u32 f60_6 : 3;
} Unk7F144Obj;
#pragma cplusplus on
extern "C" s32 RosterSort_GetGroupOrder(u32 a, u32 b, u32 c);
extern "C" u32 Roster_GetSlotPitcherRole(u32 *p);
extern "C" u32 Roster_GetSlotUniformNumber(u32 *p);
extern "C" void PackedPlayer_GetOtherPosition(Unk7F144Obj *p, u32 arg1);
class V3474C7EF34 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual s32 vf24(u16 id);
};
extern "C" V3474C7EF34 *Season_GetMode(void);
#pragma use_lmw_stmw on
/* When sorting pitchers, tells whether the first one goes after the second: positions, team, role and number. */
extern "C" s32 RosterSort_IsPitcherAfter(u16 a, u16 b) {
    void *oa = ((void *(*)(u16))PlayerTable_GetById)(a);
    void *ob = ((void *(*)(u16))PlayerTable_GetById)(b);
    void *xa = ((void *(*)(u16))Roster_GetPlayerSlot)(a);
    void *xb = ((void *(*)(u16))Roster_GetPlayerSlot)(b);
    s32 ta = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
    s32 ha0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
    s32 ha1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
    s32 pa = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xa);
    s32 va = Season_GetMode()->vf24(a);
    s32 qa = ((u8 (*)(void *))Roster_GetSlotPitcherRole)(xa);
    s32 tb = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
    s32 hb0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
    s32 hb1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
    s32 pb = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xb);
    s32 vb = Season_GetMode()->vf24(b);
    s32 qb = ((u8 (*)(void *))Roster_GetSlotPitcherRole)(xb);
        if ((u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1)) {
            if (va == vb) {
                if (ha0 == hb0) {
                    if (ha1 == hb1) {
                        if (qa == qb) {
                            return pa > pb;
                        }
                        return qa > qb;
                    }
                    return ha0 > hb1;
                }
                return ha0 > hb0;
            }
            return va > vb;
        }
        return (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) > (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Tells the second or third position a stored player can play. */
void PackedPlayer_GetOtherPosition(Unk7F144Obj *p, u32 arg1) {
    u8 id;
    if (arg1 > 1) {
        arg1 = 1;
    }
    id = PackedPlayer_GetMainPosition(p);
    Player_PickPositionByRank(arg1 + 1, id, p->f5C_a, p->f5C_b, p->f60_0, p->f60_1,
                p->f60_2, p->f60_3, p->f60_4, p->f60_5, p->f60_6);
}
#pragma cplusplus on
extern "C" s32 RosterSort_GetGroupOrder(u32 a, u32 b, u32 c);
extern "C" u32 Roster_GetSlotPitcherRole(u32 *p);
extern "C" u32 Roster_GetSlotUniformNumber(u32 *p);
#pragma use_lmw_stmw on
/* When sorting fielders, tells whether the first one goes after the second: positions, team and number. */
extern "C" s32 RosterSort_IsFielderAfter(u16 a, u16 b) {
    void *oa = ((void *(*)(u16))PlayerTable_GetById)(a);
    void *ob = ((void *(*)(u16))PlayerTable_GetById)(b);
    void *xa = ((void *(*)(u16))Roster_GetPlayerSlot)(a);
    void *xb = ((void *(*)(u16))Roster_GetPlayerSlot)(b);
    s32 ta = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
    s32 ha0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
    s32 ha1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
    s32 pa = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xa);
    s32 va = Season_GetMode()->vf24(a);
    ((u32 (*)(void *))Roster_GetSlotPitcherRole)(xa);
    s32 tb = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
    s32 hb0 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
    s32 hb1 = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
    s32 pb = ((u8 (*)(void *))Roster_GetSlotUniformNumber)(xb);
    s32 vb = Season_GetMode()->vf24(b);
    ((u32 (*)(void *))Roster_GetSlotPitcherRole)(xb);
    if (ta == tb) {
        if ((u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1)) {
            if (va == vb) {
                if (ha0 == hb0) {
                    if (ha1 == hb1) {
                        return pa > pb;
                    }
                    return ha0 > hb1;
                }
                return ha0 > hb0;
            }
            return va > vb;
        }
        return (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(ta, ha0, ha1) > (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(tb, hb0, hb1);
    }
    return ta > tb;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Tells the uniform number of the player in a place of a team. */
u32 Roster_GetSlotUniformNumber(u32 *p) { return p[1] >> 20; }

/* Tells the job in the team of the pitcher in a place of the roster: 0 starter to 7. */
u32 Roster_GetSlotPitcherRole(u32 *p) { return (p[1] >> 10) & 0x3F; }

#pragma optimize_for_size on
/* Tells in which groups a player's three positions are: pitcher, catcher, infield, outfield. */
u8 RosterSort_GetPositionGroups(u32 a, u32 b, u32 c) {
    u8 v[3];
    u8 r = 0;
    int i;
    v[0] = a;
    v[1] = b;
    v[2] = c;
    if ((u8)a != 1) {
        if ((u8)b == 1) {
            v[1] = 0;
        }
        if (v[2] == 1) {
            v[2] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        switch (v[i]) {
        case 1:
            r |= 1;
            break;
        case 2:
            r |= 2;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            r |= 4;
            break;
        case 7:
        case 8:
        case 9:
            r |= 8;
            break;
        }
    }
    return r;
}
#pragma optimize_for_size reset

extern void *fn_1_81CC4(void *, u32);
extern void Player_CreateCopy(void *, void *);
extern void Player_Copy(void *, void *);
extern void Player_Destroy(void *, s32);
extern const u8 lbl_1_rodata_4800[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
/* Tells in what order a list shows a player by the groups of positions he can play. */
s32 RosterSort_GetGroupOrder(u32 a, u32 b, u32 c) {
    s32 i;
    for (i = 0; i < 15; i++) {
        if (lbl_1_rodata_4800[(u8)i] == RosterSort_GetPositionGroups(a, b, c)) {
            return i;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma dont_inline on
/* Decides by one rule at a time which of two pitchers goes first in a list. */
s32 RosterSort_ComparePitchers(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 1) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (kind == 2) {
        if (p[0x20] && p[1] > p[4]) {
            r = 1;
        }
    } else if (kind == 3) {
        if (p[0x20] && p[0x22] && p[2] > p[5]) {
            r = 1;
        }
    } else if (kind == 4) {
        if (p[0x20] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 0x18) > M2C_FIELD(p, s32 *, 0x1C)) {
            r = 1;
        }
    } else if (kind == 5) {
        if (p[0x20] && p[0x22] && p[0x23] && p[0x24] && M2C_FIELD(p, s32 *, 8) > M2C_FIELD(p, s32 *, 0xC)) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
/* The same comparison of pitchers for the lists with teams. */
s32 RosterSort_ComparePitcherRows(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 1) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (kind == 0) {
        if (p[0x20] && M2C_FIELD(p, s32 *, 0x10) > M2C_FIELD(p, s32 *, 0x14)) r = 1;
    } else if (kind == 2) {
        if (p[0x20] && p[0x25] && p[1] > p[4]) r = 1;
    } else if (kind == 3) {
        if (p[0x25] && p[0x20] && p[0x22] && p[2] > p[5]) r = 1;
    } else if (kind == 4) {
        if (p[0x25] && p[0x20] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 0x18) > M2C_FIELD(p, s32 *, 0x1C)) r = 1;
    } else if (kind == 5) {
        if (p[0x25] && p[0x20] && p[0x22] && p[0x23] && p[0x24] && M2C_FIELD(p, s32 *, 8) > M2C_FIELD(p, s32 *, 0xC)) r = 1;
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
/* Decides by one rule at a time which of two fielders goes first in a list. */
s32 RosterSort_CompareFielders(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 0) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (kind == 2) {
        if (p[0x20] && p[0] > p[3]) {
            r = 1;
        }
    } else if (kind == 3) {
        if (p[0x20] && p[0x21] && p[1] > p[4]) {
            r = 1;
        }
    } else if (kind == 4) {
        if (p[0x20] && p[0x21] && p[0x22] && p[2] == p[5]) {
            r = 1;
        }
    } else if (kind == 5) {
        if (p[0x20] && p[0x21] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 8) == M2C_FIELD(p, s32 *, 0xC)) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
/* The same comparison of fielders for the lists with teams. */
s32 RosterSort_CompareFielderRows(s32 kind, u8 *p) {
    s32 r = 0;
    if (kind == 0) {
        if ((u8)RosterSort_GetGroupOrder(p[0], p[1], p[2]) > (u8)RosterSort_GetGroupOrder(p[3], p[4], p[5])) {
            r = 1;
        }
    } else if (p[0x20] && kind == 2) {
        if (p[0] > p[3]) r = 1;
    } else if (p[0x20] && p[0x21] && kind == 1) {
        if (p[0x21] && M2C_FIELD(p, s32 *, 0x10) > M2C_FIELD(p, s32 *, 0x14)) r = 1;
    } else if (kind == 3) {
        if (p[0x20] && p[0x21] && p[0x25] && p[1] > p[4]) r = 1;
    } else if (kind == 4) {
        if (p[0x20] && p[0x21] && p[0x25] && p[0x22] && p[2] == p[5]) r = 1;
    } else if (kind == 5) {
        if (p[0x20] && p[0x21] && p[0x25] && p[0x22] && p[0x23] && M2C_FIELD(p, s32 *, 8) == M2C_FIELD(p, s32 *, 0xC)) r = 1;
    }
    return r;
}
#pragma dont_inline reset
#pragma dont_inline on
extern void RosterRow_Swap(void *a, void *b);
extern s32 RosterSort_GetSlotRoleOrder(void *p);
extern s32 Roster_GetSlot(s32 a, s32 b);
extern s16 Roster_FindPlayer(s32 a, s32 b);
#pragma cplusplus on
extern "C" void *fn_1_80510(void *arg0, u32 idx);
typedef struct S7FBB4 {
    u8 a[6]; u8 pad[2];
    u32 pa, pb;
    s32 va, vb;
    u32 u1, u2;
    bool f[6]; u8 pad2[2];
} S7FBB4;
typedef struct E7FBB4 { u8 p0[0xC]; u16 id; } E7FBB4;
#pragma use_lmw_stmw on
/* Sorts the pitchers of a list with teams by one rule. */
extern "C" void RosterSort_SortPitcherRows(void *list, s32 n, s32 kind) {
    s32 i;
    s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            s32 va = Season_GetMode()->vf24(((E7FBB4 *)fn_1_80510(list, j))->id);
            s32 vb = Season_GetMode()->vf24(((E7FBB4 *)fn_1_80510(list, j + 1))->id);
            E7FBB4 *ea = (E7FBB4 *)fn_1_80510(list, j);
            u16 ia = ((s16 (*)(s32, s32))Roster_FindPlayer)(va, ea->id);
            E7FBB4 *eb = (E7FBB4 *)fn_1_80510(list, j + 1);
            u16 ib = ((s16 (*)(s32, s32))Roster_FindPlayer)(vb, eb->id);
            u32 *xa = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(va, ia);
            u32 *xb = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(vb, ib);
            void *oa = ((void *(*)(u16))PlayerTable_GetById)(((E7FBB4 *)fn_1_80510(list, j))->id);
            void *ob = ((void *(*)(u16))PlayerTable_GetById)(((E7FBB4 *)fn_1_80510(list, j + 1))->id);
            if (oa && ob && xa && xb) {
                S7FBB4 s;
                s.a[0] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
                s.a[1] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
                s.a[2] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
                s.a[3] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
                s.a[4] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
                s.a[5] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
                s.va = va;
                s.vb = vb;
                s.pa = (u8)Roster_GetSlotUniformNumber(xa);
                s.pb = (u8)Roster_GetSlotUniformNumber(xb);
                s.u1 = RosterSort_GetSlotRoleOrder(xa);
                s.u2 = RosterSort_GetSlotRoleOrder(xb);
                s.f[0] = (u8)RosterSort_GetGroupOrder(s.a[0], s.a[1], s.a[2]) == (u8)RosterSort_GetGroupOrder(s.a[3], s.a[4], s.a[5]);
                s.f[5] = s.va == s.vb;
                s.f[1] = s.a[0] == s.a[3];
                s.f[2] = s.a[1] == s.a[4];
                s.f[3] = s.a[2] == s.a[5];
                if (((s32 (*)(s32, S7FBB4))RosterSort_ComparePitcherRows)(kind, s)) {
                    RosterRow_Swap(fn_1_80510(list, j), fn_1_80510(list, j + 1));
                } else {
                    break;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset


/* Finds in which place of a team's roster a player is. */
s16 Roster_FindPlayer(s32 a, s32 b) { return Roster_FindSlotById(Roster_GetTablePlace(), b); }

#pragma dont_inline on

extern void RosterRow_CreateCopy();
extern void RosterRow_Copy(void*, void*);
extern void *RosterRowList_Get(void *arg0, u32 idx);
/* Gives one of the 44 roster places of a team. */
s32 Roster_GetSlot(s32 a, s32 b) { return Roster_GetTeamSlot(Roster_GetTablePlace(), (s16)b); }

/* Swaps two rows of a list of players. */
void RosterRow_Swap(void *a, void *b) { u8 buf[0x50]; RosterRow_CreateCopy(buf, a); RosterRow_Copy(a, b); RosterRow_Copy(b, buf); }

#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 v[2]; } P_7FF90;
typedef struct { u32 a0; u32 a4; u32 a8; u16 aC; u32 a10; u32 a14; u32 a18; u8 b1c; u8 b1d; u8 b1e; u8 b1f; u8 b20; u8 b21; u8 b22; u8 b23; u8 b24; u8 b25; u8 b26; u8 b27; u8 b28; u8 b29; u8 b2a; u8 b2b; u8 b2c; u8 b2d; u8 b2e; u8 b2f; u8 b30; u8 b31; u8 b32; u8 b33; u8 b34; u8 b35; u8 b36; u8 b37; u8 b38; u8 b39; u8 b3a; u8 b3b; u8 b3c; u8 b3d; u8 b3e; u8 b3f; u8 b40; u8 b41; u8 b42; u8 b43; u8 b44; u8 b45; P_7FF90 p; u32 c48; } Rec_7FF90;
/* Makes a new row of a list of players as a copy of another. */
void RosterRow_CreateCopy(Rec_7FF90 *dst, Rec_7FF90 *__restrict src) {
    dst->a0 = src->a0;
    dst->a4 = src->a4;
    dst->a8 = src->a8;
    dst->aC = src->aC;
    dst->a10 = src->a10;
    dst->a14 = src->a14;
    dst->a18 = src->a18;
    dst->b1c = src->b1c;
    dst->b1d = src->b1d;
    dst->b1e = src->b1e;
    dst->b1f = src->b1f;
    dst->b20 = src->b20;
    dst->b21 = src->b21;
    dst->b22 = src->b22;
    dst->b23 = src->b23;
    dst->b24 = src->b24;
    dst->b25 = src->b25;
    dst->b26 = src->b26;
    dst->b27 = src->b27;
    dst->b28 = src->b28;
    dst->b29 = src->b29;
    dst->b2a = src->b2a;
    dst->b2b = src->b2b;
    dst->b2c = src->b2c;
    dst->b2d = src->b2d;
    dst->b2e = src->b2e;
    dst->b2f = src->b2f;
    dst->b30 = src->b30;
    dst->b31 = src->b31;
    dst->b32 = src->b32;
    dst->b33 = src->b33;
    dst->b34 = src->b34;
    dst->b35 = src->b35;
    dst->b36 = src->b36;
    dst->b37 = src->b37;
    dst->b38 = src->b38;
    dst->b39 = src->b39;
    dst->b3a = src->b3a;
    dst->b3b = src->b3b;
    dst->b3c = src->b3c;
    dst->b3d = src->b3d;
    dst->b3e = src->b3e;
    dst->b3f = src->b3f;
    dst->b40 = src->b40;
    dst->b41 = src->b41;
    dst->b42 = src->b42;
    dst->b43 = src->b43;
    dst->b44 = src->b44;
    dst->b45 = src->b45;
    dst->p = src->p;
    dst->c48 = src->c48;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 v[2]; } P_8020C;
typedef struct { u32 a0; u32 a4; u32 a8; u16 aC; u32 a10; u32 a14; u32 a18; u8 b1c; u8 b1d; u8 b1e; u8 b1f; u8 b20; u8 b21; u8 b22; u8 b23; u8 b24; u8 b25; u8 b26; u8 b27; u8 b28; u8 b29; u8 b2a; u8 b2b; u8 b2c; u8 b2d; u8 b2e; u8 b2f; u8 b30; u8 b31; u8 b32; u8 b33; u8 b34; u8 b35; u8 b36; u8 b37; u8 b38; u8 b39; u8 b3a; u8 b3b; u8 b3c; u8 b3d; u8 b3e; u8 b3f; u8 b40; u8 b41; u8 b42; u8 b43; u8 b44; u8 b45; P_8020C p; u32 c48; } Rec_8020C;
/* Copies a row of a list of players over another. */
void RosterRow_Copy(void *d, void *__restrict s) {
    ((Rec_8020C *)d)->a0 = ((Rec_8020C *)s)->a0;
    ((Rec_8020C *)d)->a4 = ((Rec_8020C *)s)->a4;
    ((Rec_8020C *)d)->a8 = ((Rec_8020C *)s)->a8;
    ((Rec_8020C *)d)->aC = ((Rec_8020C *)s)->aC;
    ((Rec_8020C *)d)->a10 = ((Rec_8020C *)s)->a10;
    ((Rec_8020C *)d)->a14 = ((Rec_8020C *)s)->a14;
    ((Rec_8020C *)d)->a18 = ((Rec_8020C *)s)->a18;
    ((Rec_8020C *)d)->b1c = ((Rec_8020C *)s)->b1c;
    ((Rec_8020C *)d)->b1d = ((Rec_8020C *)s)->b1d;
    ((Rec_8020C *)d)->b1e = ((Rec_8020C *)s)->b1e;
    ((Rec_8020C *)d)->b1f = ((Rec_8020C *)s)->b1f;
    ((Rec_8020C *)d)->b20 = ((Rec_8020C *)s)->b20;
    ((Rec_8020C *)d)->b21 = ((Rec_8020C *)s)->b21;
    ((Rec_8020C *)d)->b22 = ((Rec_8020C *)s)->b22;
    ((Rec_8020C *)d)->b23 = ((Rec_8020C *)s)->b23;
    ((Rec_8020C *)d)->b24 = ((Rec_8020C *)s)->b24;
    ((Rec_8020C *)d)->b25 = ((Rec_8020C *)s)->b25;
    ((Rec_8020C *)d)->b26 = ((Rec_8020C *)s)->b26;
    ((Rec_8020C *)d)->b27 = ((Rec_8020C *)s)->b27;
    ((Rec_8020C *)d)->b28 = ((Rec_8020C *)s)->b28;
    ((Rec_8020C *)d)->b29 = ((Rec_8020C *)s)->b29;
    ((Rec_8020C *)d)->b2a = ((Rec_8020C *)s)->b2a;
    ((Rec_8020C *)d)->b2b = ((Rec_8020C *)s)->b2b;
    ((Rec_8020C *)d)->b2c = ((Rec_8020C *)s)->b2c;
    ((Rec_8020C *)d)->b2d = ((Rec_8020C *)s)->b2d;
    ((Rec_8020C *)d)->b2e = ((Rec_8020C *)s)->b2e;
    ((Rec_8020C *)d)->b2f = ((Rec_8020C *)s)->b2f;
    ((Rec_8020C *)d)->b30 = ((Rec_8020C *)s)->b30;
    ((Rec_8020C *)d)->b31 = ((Rec_8020C *)s)->b31;
    ((Rec_8020C *)d)->b32 = ((Rec_8020C *)s)->b32;
    ((Rec_8020C *)d)->b33 = ((Rec_8020C *)s)->b33;
    ((Rec_8020C *)d)->b34 = ((Rec_8020C *)s)->b34;
    ((Rec_8020C *)d)->b35 = ((Rec_8020C *)s)->b35;
    ((Rec_8020C *)d)->b36 = ((Rec_8020C *)s)->b36;
    ((Rec_8020C *)d)->b37 = ((Rec_8020C *)s)->b37;
    ((Rec_8020C *)d)->b38 = ((Rec_8020C *)s)->b38;
    ((Rec_8020C *)d)->b39 = ((Rec_8020C *)s)->b39;
    ((Rec_8020C *)d)->b3a = ((Rec_8020C *)s)->b3a;
    ((Rec_8020C *)d)->b3b = ((Rec_8020C *)s)->b3b;
    ((Rec_8020C *)d)->b3c = ((Rec_8020C *)s)->b3c;
    ((Rec_8020C *)d)->b3d = ((Rec_8020C *)s)->b3d;
    ((Rec_8020C *)d)->b3e = ((Rec_8020C *)s)->b3e;
    ((Rec_8020C *)d)->b3f = ((Rec_8020C *)s)->b3f;
    ((Rec_8020C *)d)->b40 = ((Rec_8020C *)s)->b40;
    ((Rec_8020C *)d)->b41 = ((Rec_8020C *)s)->b41;
    ((Rec_8020C *)d)->b42 = ((Rec_8020C *)s)->b42;
    ((Rec_8020C *)d)->b43 = ((Rec_8020C *)s)->b43;
    ((Rec_8020C *)d)->b44 = ((Rec_8020C *)s)->b44;
    ((Rec_8020C *)d)->b45 = ((Rec_8020C *)s)->b45;
    ((Rec_8020C *)d)->p = ((Rec_8020C *)s)->p;
    ((Rec_8020C *)d)->c48 = ((Rec_8020C *)s)->c48;
}
#pragma pop


/* Tells in what order a list shows a pitcher by his job in the team. */
s32 RosterSort_GetSlotRoleOrder(void *p) {
    switch ((u8)Roster_GetSlotPitcherRole(p)) {
    case 0: return 0;
    case 3: return 1;
    case 7: return 2;
    case 1: return 3;
    case 2: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 7;
    }
    return 0;
}

void *fn_1_80510(void *arg0, u32 idx) {
    return fn_1_81CC4(arg0, idx);
}
#pragma cplusplus on
extern "C" s32 Player_GetOtherPosition(...);
typedef struct E80514 { u8 pad[0xE4]; } E80514;
typedef struct I80514 { u8 a[3]; u8 b[3]; s32 ca; s32 cb; s32 x10[2]; s32 va; s32 vb; bool f[5]; } I80514;
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 *record80514(void *a, s32 n) { return (u8 *)a + n * sizeof(E80514); }
extern "C" s32 RosterSort_GetPlayerRoleOrder(void *p);
extern "C" void Math_SwapInts(s32 *a, s32 *b);
extern "C" void Player_Swap(void *a, void *b);
/* Sorts the pitchers of a team by one rule, moving their numbers with them. */
extern "C" void RosterSort_SortPitchers(E80514 *arr, s32 *ids, s32 n, s32 kind) {
    s32 i; s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &arr[j];
            void *o = record80514(arr, j + 1);
            if (p != 0 && o != 0) {
                I80514 info;
                info.a[0] = ((u8 (*)(void *))Player_GetMainPosition)(p);
                info.a[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 0);
                info.a[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 1);
                info.b[0] = ((u8 (*)(void *))Player_GetMainPosition)(o);
                info.b[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 0);
                info.b[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 1);
                info.ca = ((u8 (*)(void *))Player_GetUniformNumber)(p);
                info.cb = ((u8 (*)(void *))Player_GetUniformNumber)(o);
                info.va = ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(p);
                info.vb = ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(o);
                info.f[0] = (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.a[0], info.a[1], info.a[2]) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.b[0], info.b[1], info.b[2]);
                info.f[2] = info.a[1] == info.b[1];
                info.f[3] = info.a[2] == info.b[2];
                info.f[4] = ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(p) == ((s32 (*)(void *))RosterSort_GetPlayerRoleOrder)(o);
                if (!((s32 (*)(s32, I80514))RosterSort_ComparePitchers)(kind, info)) {
                    break;
                }
                Math_SwapInts(&ids[j], &ids[j + 1]);
                Player_Swap((u8 *)arr + j * 0xE4, (u8 *)arr + (j + 1) * sizeof(E80514));
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset


/* Swaps two players. */
void Player_Swap(void *a, void *b) {
    u8 buf[0xF0];
    Player_CreateCopy(buf, a);
    Player_Copy(a, b);
    Player_Copy(b, buf);
    Player_Destroy(buf, -1);
}

/* Swaps two whole numbers. */
void Math_SwapInts(s32 *a, s32 *b) {
    s32 t = *a;
    *a = *b;
    *b = t;
}

/* Tells in what order a list shows a pitcher by his usual job. */
s32 RosterSort_GetPlayerRoleOrder(void *p) {
    switch ((u8)Player_GetPitcherRole(p)) {
    case 0: return 0;
    case 3: return 1;
    case 7: return 2;
    case 1: return 3;
    case 2: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 7;
    }
    return 0;
}
#pragma cplusplus on
typedef struct S8084C {
    u8 a[6]; u8 pad[2];
    u32 pa, pb;
    s32 va, vb;
    u32 u1, u2;
    bool f[6]; u8 pad2[2];
} S8084C;
typedef struct E8084C { u8 p0[0xC]; u16 id; } E8084C;
#pragma use_lmw_stmw on
/* Sorts the fielders of a list with teams by one rule. */
extern "C" void RosterSort_SortFielderRows(void *list, s32 n, s32 kind) {
    s32 i;
    s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            s32 va = Season_GetMode()->vf24(((E8084C *)fn_1_80510(list, j))->id);
            s32 vb = Season_GetMode()->vf24(((E8084C *)fn_1_80510(list, j + 1))->id);
            E8084C *ea = (E8084C *)fn_1_80510(list, j);
            u16 ia = ((s16 (*)(s32, s32))Roster_FindPlayer)(va, ea->id);
            E8084C *eb = (E8084C *)fn_1_80510(list, j + 1);
            u16 ib = ((s16 (*)(s32, s32))Roster_FindPlayer)(vb, eb->id);
            u32 *xa = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(va, ia);
            u32 *xb = (u32 *)((s32 (*)(s32, s32))Roster_GetSlot)(vb, ib);
            void *oa = ((void *(*)(u16))PlayerTable_GetById)(((E8084C *)fn_1_80510(list, j))->id);
            void *ob = ((void *(*)(u16))PlayerTable_GetById)(((E8084C *)fn_1_80510(list, j + 1))->id);
            if (oa && ob && xa && xb) {
                S8084C s;
                s.a[0] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(oa);
                s.a[1] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 0);
                s.a[2] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(oa, 1);
                s.a[3] = ((u8 (*)(void *))PackedPlayer_GetMainPosition)(ob);
                s.a[4] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 0);
                s.a[5] = ((u8 (*)(void *, u32))PackedPlayer_GetOtherPosition)(ob, 1);
                s.va = va;
                s.vb = vb;
                s.pa = (u8)Roster_GetSlotUniformNumber(xa);
                s.pb = (u8)Roster_GetSlotUniformNumber(xb);
                s.f[0] = (u8)RosterSort_GetGroupOrder(s.a[0], s.a[1], s.a[2]) == (u8)RosterSort_GetGroupOrder(s.a[3], s.a[4], s.a[5]);
                s.f[5] = s.va == s.vb;
                s.f[1] = s.a[0] == s.a[3];
                s.f[2] = s.a[1] == s.a[4];
                s.f[3] = s.a[2] == s.a[5];
                if (((s32 (*)(s32, S8084C))RosterSort_CompareFielderRows)(kind, s)) {
                    RosterRow_Swap(fn_1_80510(list, j), fn_1_80510(list, j + 1));
                } else {
                    break;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Player_GetOtherPosition(...);
typedef struct E80B44 { u8 pad[0xE4]; } E80B44;
typedef struct I80B44 { u8 a[3]; u8 b[3]; s32 ca; s32 cb; s32 x10[4]; bool f[4]; s32 x24; } I80B44;
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 *record80B44(void *a, s32 n) { return (u8 *)a + n * sizeof(E80B44); }
/* Sorts the fielders of a team by one rule, moving their numbers with them. */
extern "C" void RosterSort_SortFielders(E80B44 *arr, s32 *ids, s32 n, s32 kind) {
    s32 i; s32 j;
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &arr[j];
            void *o = record80B44(arr, j + 1);
            if (p != 0 && o != 0) {
                I80B44 info;
                info.a[0] = ((u8 (*)(void *))Player_GetMainPosition)(p);
                info.a[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 0);
                info.a[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(p, 1);
                info.b[0] = ((u8 (*)(void *))Player_GetMainPosition)(o);
                info.b[1] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 0);
                info.b[2] = ((u8 (*)(void *, s32))Player_GetOtherPosition)(o, 1);
                info.ca = ((u8 (*)(void *))Player_GetUniformNumber)(p);
                info.cb = ((u8 (*)(void *))Player_GetUniformNumber)(o);
                info.f[0] = (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.a[0], info.a[1], info.a[2]) == (u8)((s32 (*)(u32, u32, u32))RosterSort_GetGroupOrder)(info.b[0], info.b[1], info.b[2]);
                info.f[1] = info.a[0] == info.b[0];
                info.f[2] = info.a[1] == info.b[1];
                info.f[3] = info.a[2] == info.b[2];
                if (!((s32 (*)(s32, I80B44))RosterSort_CompareFielders)(kind, info)) {
                    break;
                }
                Math_SwapInts(&ids[j], &ids[j + 1]);
                Player_Swap((u8 *)arr + j * 0xE4, (u8 *)arr + (j + 1) * sizeof(E80B44));
            }
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
typedef struct { u8 d[0xE4]; } R80D58;
void __construct_array(void *, void *, void *, u32, u32);
void __destroy_arr(void *, void *, u32, u32);
s32 Player_Create();
void Player_Destroy(void *, s32);
typedef void (*Sort80D58)(void *, s32 *, s32, s32);
#pragma dont_inline off
static inline u8 *record80D58(void *a, s32 n) { return (u8 *)a + n * sizeof(R80D58); }
/* copies one group of players to the work table and back; the numbers may be missing */
#define TAKE_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            tmp[k] = ids != NULL ? ids[base + k] : -1; \
            Player_Copy(&items[k], &players[(base) + at]); \
        } \
    }
#define PUT_BACK_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            if (ids != NULL) { \
                ids[base + k] = tmp[k]; \
            } \
            Player_Copy(&players[(base) + at], &items[k]); \
        } \
    }
/* sorts the players in four groups, and each group by its own rules */
void RosterSort_SortTeam(s32 n, R80D58 *players, s32 *ids)
{
    s32 i;
    s32 j;
    u8 a;
    u8 c;
    u8 b;
    u8 d;
    s32 tmp[44];
    R80D58 items[44];

    a = 0;
    c = 0;
    b = 0;
    d = 0;
    for (i = 0; i < n; i++) {
        if ((u8)Player_GetMainPosition(&players[i]) == 1 && (u8)fn_1_16EA4(&players[i]) == 1) {
            a++;
        } else if ((u8)Player_GetMainPosition(&players[i]) != 1 && (u8)fn_1_16EA4(&players[i]) == 1) {
            b++;
        } else if ((u8)Player_GetMainPosition(&players[i]) == 1 && (u8)fn_1_16EA4(&players[i]) == 2) {
            c++;
        } else if ((u8)Player_GetMainPosition(&players[i]) != 1 && (u8)fn_1_16EA4(&players[i]) == 2) {
            d++;
        }
    }
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &players[j];
            void *o = record80D58(players, j + 1);
            if (p != NULL && o != NULL) {
                if ((u8)Player_GetMainPosition(p) <= (u8)Player_GetMainPosition(o)) {
                    break;
                }
                if (ids != NULL) {
                    Math_SwapInts(&ids[j], &ids[j + 1]);
                }
                Player_Swap((u8 *)players + j * 0xE4, (u8 *)players + (j + 1) * sizeof(R80D58));
            }
        }
    }
    for (i = 1; i < n; i++) {
        for (j = i - 1; j >= 0; j--) {
            void *p = &players[j];
            void *o = record80D58(players, j + 1);
            if (p != NULL && o != NULL) {
                if ((u8)fn_1_16EA4(p) <= (u8)fn_1_16EA4(o)) {
                    break;
                }
                if (ids != NULL) {
                    Math_SwapInts(&ids[j], &ids[j + 1]);
                }
                Player_Swap((u8 *)players + j * 0xE4, (u8 *)players + (j + 1) * sizeof(R80D58));
            }
        }
    }
    __construct_array(items, Player_Create, Player_Destroy, 0xE4, 0x2C);
    TAKE_80D58(players, ids, items, tmp, 0, a);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 1);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 2);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 3);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 4);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)a, 5);
    PUT_BACK_80D58(players, ids, items, tmp, 0, a);
    j = (u8)a;
    TAKE_80D58(players, ids, items, tmp, j, b);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 0);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 2);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 3);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 4);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, (u8)b, 5);
    PUT_BACK_80D58(players, ids, items, tmp, j, b);
    j = a + b;
    TAKE_80D58(players, ids, items, tmp, j, c);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 1);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 2);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 3);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 4);
    ((Sort80D58)RosterSort_SortPitchers)(items, tmp, (u8)c, 5);
    PUT_BACK_80D58(players, ids, items, tmp, j, c);
    i = a + b + c;
    TAKE_80D58(players, ids, items, tmp, i, d);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 0);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 2);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 3);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 4);
    ((Sort80D58)RosterSort_SortFielders)(items, tmp, d, 5);
    PUT_BACK_80D58(players, ids, items, tmp, i, d);
    __destroy_arr(items, Player_Destroy, 0xE4, 0x2C);
}
#undef TAKE_80D58
#undef PUT_BACK_80D58
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
/* Sorts a list of player numbers: pitchers and fielders of the majors first, then those of the minors. */
void RosterSort_SortIdsByLevel(u16 *arr, s32 n) {
    void RosterSort_SortIds(u16 *arr, s32 n, s32 (*cmp)(u16, u16));
    u16 *p = arr;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    u8 d = 0;
    s32 i;
    for (i = 0; i < n; p++, i++) {
        void *o = PlayerTable_GetById((void *)(u32)*p);
        void *x = Roster_GetPlayerSlot((void *)(u32)*p);
        if (o != 0 && x != 0) {
            if (PackedPlayer_GetMainPosition(o) == 1 && Roster_GetSlotLevel(x) == 1) {
                a++;
            } else if (PackedPlayer_GetMainPosition(o) != 1 && Roster_GetSlotLevel(x) == 1) {
                c++;
            } else if (PackedPlayer_GetMainPosition(o) == 1 && Roster_GetSlotLevel(x) == 2) {
                b++;
            } else if (PackedPlayer_GetMainPosition(o) != 1 && Roster_GetSlotLevel(x) == 2) {
                d++;
            }
        }
    }
    RosterSort_SortIds(arr, n, (s32 (*)(u16, u16))RosterSort_IsPositionAfter);
    RosterSort_SortIds(arr, n, (s32 (*)(u16, u16))RosterSort_IsLevelAfter);
    RosterSort_SortIds(arr, (u8)a, RosterSort_IsPitcherAfter);
    a = (u8)a; RosterSort_SortIds(arr + a, (u8)c, RosterSort_IsFielderAfter); { s32 t = a + (u8)c; RosterSort_SortIds(arr + t, (u8)b, RosterSort_IsFielderAfter); t += (u8)b; RosterSort_SortIds(arr + t, d, RosterSort_IsFielderAfter); }
}
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
/* Sorts a list of player numbers with the comparison it is given. */
void RosterSort_SortIds(u16 *arr, s32 n, s32 (*cmp)(u16, u16)) {
    u16 *p;
    s32 i;
    s32 j;
    for (i = 1; i < n; i++) {
        p = arr + (i - 1);
        for (j = i - 1; j >= 0; j--) {
            if (!cmp(p[0], p[1])) {
                break;
            }
            RosterSort_SwapIds(p, arr + (j + 1));
            p--;
        }
    }
}
#pragma use_lmw_stmw reset
/* Swaps two small whole numbers. */
void RosterSort_SwapIds(u16 *a, u16 *b) {
    u16 tmp = *fn_1_81720(a);
    *a = *fn_1_81720(b);
    *b = *fn_1_81720(&tmp);
}

extern u16 *fn_1_81720(u16 *p);
extern void RosterSort_SwapIds(u16 *a, u16 *b);
u16 *fn_1_81720(u16 *p) {
    return p;
}

#pragma use_lmw_stmw on
/* Sorts a list of player numbers: first the pitchers, then the fielders by position. */
void RosterSort_SortIdsByPosition(u16 *arg0, s32 arg1) {
    u16 *p = arg0;
    s32 i;
    s32 a = 0;
    s32 b = 0;
    for (i = 0; i < arg1; p++, i++) {
        void *r = PlayerTable_GetById((void *)(u32)*p);
        if (r != 0) {
            if (PackedPlayer_GetMainPosition(r) == 1) {
                a = (u8)(a + 1);
            } else {
                b = (u8)(b + 1);
            }
        }
    }
    RosterSort_SortIds(arg0, arg1, (s32 (*)(u16, u16))RosterSort_IsPositionAfter);
    RosterSort_SortIds(arg0, a, RosterSort_IsPitcherAfter);
    RosterSort_SortIds(arg0 + a, b, RosterSort_IsFielderAfter);
}
#pragma use_lmw_stmw reset
void *RosterRowList_Free(void *, int);
/* Puts away a list of rows of players. */
void *RosterRowList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        RosterRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int fn_1_81B80(void *arg0) {
    return RosterRowList_Clear(arg0);
}

extern void *lbl_1_data_8EC0[];
int fn_1_81B84(void *arg0) {
    return RosterRowList_Add(arg0);
}

extern void *lbl_1_data_8ECC[];
void *RosterRowList_Init(void *);
void *RosterRowBlock_Create(void *);
/* Leaves a list of players with its first block and nothing in it. */
void *RosterRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_8ECC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    RosterRowBlock_Create((char *)arg0 + 0x10);
    return arg0;
}
#pragma use_lmw_stmw on
typedef struct E817F4 { u8 p0[0xC]; u16 id; } E817F4;
void RosterSort_SortPitcherRows(void *, s32, s32);
void RosterSort_SortFielderRows(void *, s32, s32);
/* Sorts a long list of players of several teams: pitchers first, then fielders. */
void RosterSort_SortRows(void *list, s32 n) {
    void *RosterRowList_Create(void *arg0);
    u8 buf[0xA1A0];
    u8 c0 = 0;
    u8 c1 = 0;
    s32 i;
    s32 j;
    for (i = 0; i < n; i++) {
        void *p = PlayerTable_GetById((void *)((E817F4 *)fn_1_80510(list, i))->id);
        if (p != 0) {
            u32 t = PackedPlayer_GetMainPosition(p) == 1;
            if (t) c0++;
            if (!t) c1++;
        }
    }
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            void *p = PlayerTable_GetById((void *)((E817F4 *)fn_1_80510(list, j))->id);
            if (p != 0 && PackedPlayer_GetMainPosition(p) == 1) {
                RosterRow_Swap(fn_1_80510(list, i), fn_1_80510(list, j));
            }
        }
    }
    RosterRowList_Create(buf);
    fn_1_81B80(buf);
    for (i = 0; i < c0; i++) {
        ((s32 (*)())fn_1_81B84)(buf, fn_1_80510(list, i));
    }
    RosterSort_SortPitcherRows(buf, c0, 1);
    RosterSort_SortPitcherRows(buf, c0, 0);
    RosterSort_SortPitcherRows(buf, c0, 2);
    RosterSort_SortPitcherRows(buf, c0, 3);
    RosterSort_SortPitcherRows(buf, c0, 4);
    RosterSort_SortPitcherRows(buf, c0, 5);
    for (i = 0; i < c0; i++) {
        RosterRow_Copy(fn_1_80510(list, i), fn_1_80510(buf, i));
    }
    fn_1_81B80(buf);
    for (i = 0, j = c0; i < c1; j++, i++) {
        ((s32 (*)())fn_1_81B84)(buf, fn_1_80510(list, j));
    }
    RosterSort_SortFielderRows(buf, c1, 0);
    RosterSort_SortFielderRows(buf, c1, 2);
    RosterSort_SortFielderRows(buf, c1, 1);
    RosterSort_SortFielderRows(buf, c1, 3);
    RosterSort_SortFielderRows(buf, c1, 4);
    RosterSort_SortFielderRows(buf, c1, 5);
    for (i = 0; i < c1; i++) {
        RosterRow_Copy(fn_1_80510(list, c0 + i), fn_1_80510(buf, i));
    }
    RosterRowList_Destroy(buf, -1);
}
#pragma use_lmw_stmw reset


/* Creates an empty list for up to 544 rows of players. */
void *RosterRowList_Create(void *arg0) {
    *(void **)((char *)arg0 + 0x10000 - 0x5E64) = ((u8 *)lbl_1_data_8EC0);
    RosterRowList_Init(arg0);
    return arg0;
}

int RosterRowList_Clear(void *);
void *RosterRowBlock_Destroy(void *, s32);
/* Frees the blocks of a list of players. */
void *RosterRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_8ECC);
        RosterRowList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        RosterRowBlock_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a row to the end of a list of players. */
int RosterRowList_Add(void *arg0) {
    ((void (*)(void *))RosterRow_Copy)((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x4c + 12);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x220) {
        RosterRowList_AddBlock(arg0);
    }
    return 1;
}

void *fn_1_81CC4(void *arg0, u32 idx) {
    return RosterRowList_Get(arg0, idx);
}

#pragma cplusplus on
/* Empties a list of rows of players. */
extern "C" int RosterRowList_Clear(void *arg0) {
    Unk81CC8Cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk81CC8Cls **)((char *)arg0 + 0x14);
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

/* Gives a list of players room for 544 more rows. */
int RosterRowList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0xA18C, 1);
    if (node != 0) {
        node = RosterRowBlock_Create(node);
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

typedef struct { u8 b[0x4C]; } E81DD8;
typedef struct { void *vt; void *a; void *b; E81DD8 e[544]; } H81DD8;
/* Prepares a block of 544 empty rows of players. */
void *RosterRowBlock_Create(void *arg0) {
    H81DD8 *h = (H81DD8 *)arg0;
    E81DD8 *p;
    h->vt = ((u8 *)lbl_1_data_8ED8);
    p = h->e;
    do {
        RosterRow_Create(p);
    } while (++p < &h->e[544]);
    h->b = arg0;
    h->a = arg0;
    return arg0;
}

#pragma cplusplus on
/* Frees a block of rows of players and the ones after it. */
extern "C" void *RosterRowBlock_Destroy(void *arg0, s32 arg1) {
    Unk81CC8Cls *p;
    if (arg0 != 0) {
        p = *(Unk81CC8Cls **)((char *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_8ED8);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(s32 *)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Gives one row of a list of players. */
void *RosterRowList_Get(void *arg0, u32 idx) {
    u32 n = idx / 0x220;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 0x220;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 0x4C + 0xc;
}

/* Prepares an empty cursor for a list or a grid. */
void *ListCursor_Create(void *arg0) {
    *(void **)((char *)arg0 + 0x0) = ((u8 *)lbl_1_data_8EE8);
    *(s32 *)((char *)arg0 + 0x4) = 0;
    *(s32 *)((char *)arg0 + 0x8) = 1;
    *(s32 *)((char *)arg0 + 0xC) = 1;
    *(s32 *)((char *)arg0 + 0x10) = 1;
    *(s32 *)((char *)arg0 + 0x14) = 1;
    *(s32 *)((char *)arg0 + 0x18) = 1;
    *(s32 *)((char *)arg0 + 0x1C) = 1;
    *(s32 *)((char *)arg0 + 0x20) = 1;
    *(s32 *)((char *)arg0 + 0x24) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(u8 *)((char *)arg0 + 0x30) = 0;
    *(u8 *)((char *)arg0 + 0x31) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x38) = 0;
    *(s32 *)((char *)arg0 + 0x3C) = 0;
    *(s32 *)((char *)arg0 + 0x40) = 1;
    *(s32 *)((char *)arg0 + 0x44) = 1;
    *(s32 *)((char *)arg0 + 0x48) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    *(s32 *)((char *)arg0 + 0x50) = 0;
    *(s32 *)((char *)arg0 + 0x54) = 0;
    *(s32 *)((char *)arg0 + 0x58) = 1;
    NumberMap_Create((char *)arg0 + 0x5C);
    return arg0;
}

extern void *NumberMap_Destroy(void *, int);
extern void *NumberMap_Create(void *);
extern void RosterRow_Create(void *);
extern void *lbl_1_data_8EE8[];
extern void *lbl_1_data_8ED8[];
/* Destroys the cursor of a list. */
void *ListCursor_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        NumberMap_Destroy((char *)arg0 + 0x5C, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern s32 ListCursor_HasPages(void *);
/* Prepares the cursor of a list with a single row or column. */
void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ListCursor_InitGrid(arg0, arg1, arg1, arg2, arg3);
}

extern void ListCursor_SetScrollByLine(void *, s32);
void fn_1_8215C(void *, s32);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
s32 ListCursor_CountColumnsAtCursor(void *);
s32 ListCursor_CountRowsAtCursor(void *);
#pragma use_lmw_stmw on
/* Prepares the cursor of a grid: entries, how many per line, direction and the one chosen first. */
void ListCursor_InitGrid(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ListCursor_SetOrientation(arg0, arg3);
    ListCursor_SetCount(arg0, arg1);
    ListCursor_SetColumns(arg0, arg2);
    ListCursor_SetScrollByLine(arg0, 0);
    fn_1_8215C(arg0, 0);
    *(s32 *)((u8 *)arg0 + 0x50) = 0;
    *(s32 *)((u8 *)arg0 + 0x54) = 0;
    ListCursor_SetIndex(arg0, arg4);
    *(s32 *)((u8 *)arg0 + 0x2C) = arg4;
    if (arg3 == 0) {
        ListCursor_SetVisibleColumns(arg0, ListCursor_CountColumnsAtCursor(arg0));
        ListCursor_SetVisibleRows(arg0, arg1);
    } else if (arg3 == 1) {
        ListCursor_SetVisibleColumns(arg0, arg1);
        ListCursor_SetVisibleRows(arg0, ListCursor_CountRowsAtCursor(arg0));
    }
}
#pragma use_lmw_stmw reset
void fn_1_8215C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

/* Sets if the lines of a list are columns or rows. */
void ListCursor_SetOrientation(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_1_8216C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
}

void fn_1_82174(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

/* Sets how many entries a list has. */
void ListCursor_SetCount(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

/* Sets how many entries go on each line of a list. */
void ListCursor_SetColumns(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void ListCursor_SetLinesPerPage(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
}
typedef struct L82194 {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L82194;
s32 ListCursor_GetColumn(void *arg0);
s32 ListCursor_GetRow(void *arg0);
s32 ListCursor_CountColumns(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
/* Chooses an entry of a list and scrolls so it can be seen. */
void ListCursor_SetIndex(void * s_, s32 idx) {
    L82194 * s = (L82194 *)s_;
    s->prev = s->cur;
    s->cur = idx;
    if (s->modeR == 1) {
        if (ListCursor_GetRow(s) <= 0) {
            s->row = 0;
            s->scrR = 0;
        } else if (ListCursor_GetRow(s) >= ListCursor_CountRows(s, 0) - 1) {
            s->row = s->visR - 1;
            s->scrR = ListCursor_GetRow(s) - (s->visR - 1);
        } else if (ListCursor_GetRow(s) <= s->scrR) {
            s->row = 1;
            s->scrR = ListCursor_GetRow(s) - 1;
        } else if (ListCursor_GetRow(s) >= s->visR + s->scrR - 1) {
            s->row = s->visR - 2;
            s->scrR = ListCursor_GetRow(s) - (s->visR - 2);
        } else {
            s->row = ListCursor_GetRow(s) - s->scrR;
        }
        if (s->scrR < 0) s->scrR = 0;
    }
    if (s->modeC == 1) {
        if (ListCursor_GetColumn(s) <= 0) {
            s->col = 0;
            s->scrC = 0;
        } else if (ListCursor_GetColumn(s) >= ListCursor_CountColumns(s, 0) - 1) {
            s->col = s->visC - 1;
            s->scrC = ListCursor_GetColumn(s) - (s->visC - 1);
        } else if (ListCursor_GetColumn(s) <= s->scrC) {
            s->col = 1;
            s->scrC = ListCursor_GetColumn(s) - 1;
        } else if (ListCursor_GetColumn(s) >= s->visC + s->scrC - 1) {
            s->col = s->visC - 2;
            s->scrC = ListCursor_GetColumn(s) - (s->visC - 2);
        } else {
            s->col = ListCursor_GetColumn(s) - s->scrC;
        }
        if (s->scrC < 0) s->scrC = 0;
    }
}


/* Sets how many rows of a list are seen at once. */
void ListCursor_SetVisibleRows(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

/* Sets how many columns of a list are seen at once. */
void ListCursor_SetVisibleColumns(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

/* Tells how many entries a list has. */
s32 ListCursor_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

/* Tells how many entries go on each line of a list. */
s32 ListCursor_GetPerLine(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

/* Tells which entry of a list is chosen. */
s32 ListCursor_GetIndex(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

/* Tells which entry was chosen before the last move. */
s32 ListCursor_GetPreviousIndex(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

/* Tells which column the chosen entry is in. */
s32 ListCursor_GetColumn(void *arg0) {
    extern s32 ListCursor_GetColumnOf(void *, s32);
    return ListCursor_GetColumnOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

/* Tells which row the chosen entry is in. */
s32 ListCursor_GetRow(void *arg0) {
    extern s32 ListCursor_GetRowOf(void *, s32);
    return ListCursor_GetRowOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

/* Tells which column an entry is in. */
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLineOf(void *, s32);
    extern s32 ListCursor_GetPlaceInLine(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_GetLineOf(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetPlaceInLine(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells which row an entry is in. */
s32 ListCursor_GetRowOf(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetPlaceInLine(void *, s32);
    extern s32 ListCursor_GetLineOf(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_GetPlaceInLine(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLineOf(arg0, arg1);
        break;
    }
    return ret;
}

s32 ListCursor_CountColumnsAtCursor(void *arg0) {
    extern s32 ListCursor_CountColumns(void *, s32);
    return ListCursor_CountColumns(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

s32 ListCursor_CountRowsAtCursor(void *arg0) {
    extern s32 ListCursor_CountRows(void *, s32);
    return ListCursor_CountRows(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

/* Tells how many columns a list has. */
s32 ListCursor_CountColumns(void *arg0, s32 arg1) {
    extern s32 ListCursor_CountLinesAt(void *, s32);
    extern s32 ListCursor_CountInLine(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_CountLinesAt(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_CountInLine(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells how many rows a list has. */
s32 ListCursor_CountRows(void *arg0, s32 arg1) {
    extern s32 ListCursor_CountInLine(void *, s32);
    extern s32 ListCursor_CountLinesAt(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_CountInLine(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_CountLinesAt(arg0, arg1);
        break;
    }
    return ret;
}

s32 ListCursor_GetCurrentRowStart(void *arg0) {
    extern s32 ListCursor_GetRowStart(void *, s32);
    return ListCursor_GetRowStart(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

s32 ListCursor_GetCurrentRowEnd(void *arg0) {
    extern s32 ListCursor_GetRowEnd(void *, s32);
    return ListCursor_GetRowEnd(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

s32 ListCursor_GetCurrentColumnBottom(void *arg0) {
    extern s32 ListCursor_GetColumnBottom(void *, s32);
    return ListCursor_GetColumnBottom(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

/* Tells the first entry of the row where an entry of a list is. */
s32 ListCursor_GetRowStart(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetFirstLineEntry(void *, s32);
    extern s32 ListCursor_GetLineStart(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_GetFirstLineEntry(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLineStart(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells the last entry of the row where an entry of a list is. */
s32 ListCursor_GetRowEnd(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLastLineEntry(void *, s32);
    extern s32 ListCursor_GetLineEnd(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_GetLastLineEntry(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLineEnd(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells the first entry of the column where an entry of a list is. */
s32 ListCursor_GetColumnTop(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLineStart(void *, s32);
    extern s32 ListCursor_GetFirstLineEntry(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_GetLineStart(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetFirstLineEntry(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells the last entry of the column where an entry of a list is. */
s32 ListCursor_GetColumnBottom(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLineEnd(void *, s32);
    extern s32 ListCursor_GetLastLineEntry(void *, s32);
    s32 ret = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        ret = ListCursor_GetLineEnd(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLastLineEntry(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells which entry of a list is at a column and a row. */
s32 ListCursor_GetIndexAt(void *arg0, s32 arg1, s32 arg2) {
    s32 idx = M2C_FIELD(arg0, s32 *, 4) == 0 ? arg1 : arg2;
    s32 base = M2C_FIELD(arg0, s32 *, 4) == 0 ? arg2 : arg1;
    ListCursor_HasPages(arg0);
    return base + M2C_FIELD(arg0, s32 *, 0x20) * idx;
}

s32 ListCursor_GetFirstColumn(void *arg0);
#pragma dont_inline on
/* Tells in which visible column the chosen entry is. */
s32 ListCursor_GetVisibleColumn(void *arg0) {
    return ListCursor_GetColumn(arg0) - ListCursor_GetFirstColumn(arg0);
}
#pragma dont_inline reset

/* Tells which is the first column seen when a list is scrolled. */
s32 ListCursor_GetFirstColumn(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

/* Tells in which visible row the chosen entry is. */
s32 ListCursor_GetVisibleRow(void *arg0) {
    return ListCursor_GetRow(arg0) - ListCursor_GetFirstRow(arg0);
}

s32 ListCursor_GetVisibleColumns(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

#pragma dont_inline on
/* Tells the last row of a list that can be seen, to place the scroll bar. */
s32 ListCursor_GetLastVisibleRow(void *arg0) {
    s32 r = ListCursor_GetFirstRow(arg0) + ListCursor_GetVisibleRows(arg0) - 1;
    if (r > ListCursor_GetCount(arg0) - 1) {
        r = ListCursor_GetCount(arg0) - 1;
    }
    return r;
}
typedef struct L82848 {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L82848;
s32 ListCursor_FindUp(void *arg0);
s32 ListCursor_GetIndex(void *arg0);
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1);
s32 ListCursor_GetRowOf(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
s32 ListCursor_GetCurrentColumnBottom(void *arg0);
s32 ListCursor_GetRow(void *arg0);
int ListCursor_DidWrap();
/* Moves the cursor of a list up. */
s32 ListCursor_MoveUp(L82848 *s) {
    s32 next = ListCursor_FindUp(s);
    if (next != ListCursor_GetIndex(s)) {
        s32 a = ListCursor_GetColumnOf(s, next);
        s32 b = ListCursor_GetColumnOf(s, ListCursor_GetIndex(s));
        if (a < b) {
            if (s->visC == 1) {
                s->scrC += a - b;
            } else {
                s->col += a - b;
            }
        }
        {
            s32 mode = s->modeR;
            s->prev = s->cur;
            s->cur = next;
            if (mode == 1) {
                s32 d = ListCursor_GetRowOf(s, s->prev) - ListCursor_GetRowOf(s, s->cur);
                s32 i;
                if (d < 0) {
                    s32 n0;
                    s32 n1;
                    d += ListCursor_CountRows(s, ListCursor_GetCurrentColumnBottom(s)) - 1;
                    if (d < 0) d = 0;
                    n0 = ListCursor_CountRows(s, 0);
                    n1 = ListCursor_CountRows(s, next);
                    if (s->visC > 3) {
                        s->scrR = n0 - s->visR;
                        s->row = s->visR - 1 - (n0 - n1);
                    } else {
                        s->scrR = n1 - s->visR;
                        s->row = s->visR - 1;
                    }
                    if (s->row < 0) s->row = 0;
                }
                for (i = 0; i < d; i++) {
                    if (s->visR > 3 && ListCursor_GetRowOf(s, next) > 0 && s->row <= 1) {
                        s->scrR--;
                    } else if (s->row <= 0) {
                        s->scrR--;
                    } else {
                        s->row--;
                    }
                }
            } else if (mode == 2) {
                if (ListCursor_DidWrap(s)) {
                    s32 n0;
                    s32 n1;
                    s->scrR = ListCursor_CountRows(s, 0) - s->visR;
                    n0 = ListCursor_CountRows(s, 0);
                    n1 = ListCursor_CountRows(s, next);
                    s->row = s->visR - (n0 - n1) - 1;
                } else if (s->row <= 0) {
                    s32 x = ListCursor_GetRow(s);
                    if (x + 1 < s->visR) {
                        s->row = x;
                        s->scrR -= x + 1;
                    } else {
                        s->scrR -= s->visR;
                        s->row = s->visR - 1;
                    }
                } else {
                    s->row--;
                }
            }
        }
        return 1;
    }
    return 0;
}
typedef struct L82D64 {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L82D64;
#pragma push
#pragma dont_inline off
typedef struct {
    u8 pad0[0x28];
    s32 cur;
    s32 prev;
    u8 pad30[8];
    s32 state;
    u8 pad3C[4];
    s32 rows;
    s32 mode;
    s32 row;
    s32 column;
    s32 top;
    s32 firstColumn;
} Menu_82B08;
static inline void Set_82B08(Menu_82B08 *m, s32 top, s32 row) {
    m->top = top;
    m->row = row;
}
/* Moves the cursor of a list down. */
s32 ListCursor_MoveDown(Menu_82B08 *m) {
    s32 ListCursor_FindDown(void *arg0);
    s32 next = ListCursor_FindDown(m);
    s32 a, b, n, i;
    if (next != ListCursor_GetIndex(m)) {
        a = ListCursor_GetColumnOf(m, next);
        b = ListCursor_GetColumnOf(m, ListCursor_GetIndex(m));
        if (a < b) {
            if (m->mode == 1) {
                m->firstColumn += a - b;
            } else {
                m->column += a - b;
            }
        }
        m->prev = m->cur;
        m->cur = next;
        if (m->state == 1) {
            a = ListCursor_GetRowOf(m, next);
            n = a - ListCursor_GetRowOf(m, m->prev);
            if (n < 0) {
                n += ListCursor_CountRows(m, ListCursor_GetCurrentColumnBottom(m)) - 1;
                if (n < 0) {
                    n = 0;
                }
                m->top = 0;
                m->row = 0;
            }
            for (i = 0; i < n; i++) {
                if (m->rows > 3 && ListCursor_GetRow(m) < ListCursor_CountRows(m, 0) - 1 && m->row >= m->rows - 2) {
                    m->top++;
                } else if (m->row >= m->rows - 1) {
                    m->top++;
                } else {
                    m->row++;
                }
            }
        } else if (m->state == 2) {
            if (((s32 (*)())ListCursor_DidWrap)(m)) {
                m->top = 0;
                m->row = 0;
            } else if (m->row >= m->rows - 1) {
                a = ListCursor_CountRows(m, 0);
                n = a - ListCursor_GetRow(m);
                if (n < m->rows) {
                    Set_82B08(m, m->top + n, m->rows - n);
                } else {
                    Set_82B08(m, m->top + m->rows, 0);
                }
            } else {
                m->row++;
            }
        }
        return 1;
    }
    return 0;
}
#pragma pop

s32 ListCursor_FindLeft(void *arg0);
s32 ListCursor_GetIndex(void *arg0);
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1);
s32 ListCursor_GetRowOf(void *arg0, s32 arg1);
s32 ListCursor_CountColumns(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
s32 ListCursor_GetCurrentRowEnd(void *arg0);
s32 ListCursor_GetColumn(void *arg0);
int ListCursor_DidWrap();
/* Moves the cursor of a list to the left. */
s32 ListCursor_MoveLeft(L82D64 *s) {
    s32 next = ListCursor_FindLeft(s);
    if (next != ListCursor_GetIndex(s)) {
        s32 a = ListCursor_GetRowOf(s, next);
        s32 b = ListCursor_GetRowOf(s, ListCursor_GetIndex(s));
        if (a < b) {
            if (s->visR == 1) {
                s->scrR += a - b;
            } else {
                s->row += a - b;
            }
        }
        {
            s32 mode = s->modeC;
            s->prev = s->cur;
            s->cur = next;
            if (mode == 1) {
                s32 d = ListCursor_GetColumnOf(s, s->prev) - ListCursor_GetColumnOf(s, s->cur);
                s32 i;
                if (d < 0) {
                    d += ListCursor_CountRows(s, ListCursor_GetCurrentRowEnd(s)) - 1;
                    if (d < 0) d = 0;
                    if (s->visC > 3) {
                        s32 n0;
                        s32 n1;
                        s->scrC = ListCursor_CountColumns(s, 0) - s->visC;
                        n0 = ListCursor_CountColumns(s, 0);
                        n1 = ListCursor_CountColumns(s, next);
                        s->col = s->visC - 1 - (n0 - n1);
                    } else {
                        s->scrC = ListCursor_CountColumns(s, next) - s->visC;
                        s->col = s->visC - 1;
                    }
                    if (s->col < 0) s->col = 0;
                }
                for (i = 0; i < d; i++) {
                    if (s->visC > 3 && ListCursor_GetColumn(s) > 0 && s->col <= 1) {
                        s->scrC--;
                    } else if (s->col <= 0) {
                        s->scrC--;
                    } else {
                        s->col--;
                    }
                }
            } else if (mode == 2) {
                if (ListCursor_DidWrap(s)) {
                    s32 n0;
                    s32 n1;
                    s->scrC = ListCursor_CountColumns(s, 0) - s->visC;
                    n0 = ListCursor_CountColumns(s, 0);
                    n1 = ListCursor_CountColumns(s, next);
                    s->col = s->visC - (n0 - n1) - 1;
                } else if (s->col <= 0) {
                    s32 x = ListCursor_GetColumn(s);
                    if (x + 1 < s->visC) {
                        s->col = x;
                        s->scrC -= x + 1;
                    } else {
                        s->scrC -= s->visC;
                        s->col = s->visC - 1;
                    }
                } else {
                    s->col--;
                }
            }
        }
        return 1;
    }
    return 0;
}
typedef struct L8303C {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L8303C;
s32 ListCursor_FindRight(void *arg0);
s32 ListCursor_GetIndex(void *arg0);
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1);
s32 ListCursor_GetRowOf(void *arg0, s32 arg1);
s32 ListCursor_CountColumns(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
s32 ListCursor_GetCurrentRowEnd(void *arg0);
s32 ListCursor_GetColumn(void *arg0);
int ListCursor_DidWrap();
/* Moves the cursor of a list to the right. */
s32 ListCursor_MoveRight(L8303C *s) {
    s32 next = ListCursor_FindRight(s);
    if (next != ListCursor_GetIndex(s)) {
        s32 a = ListCursor_GetRowOf(s, next);
        s32 b = ListCursor_GetRowOf(s, ListCursor_GetIndex(s));
        if (a < b) {
            if (s->visR == 1) {
                s->scrR += a - b;
            } else {
                s->row += a - b;
            }
        }
        {
            s32 mode = s->modeC;
            s->prev = s->cur;
            s->cur = next;
            if (mode == 1) {
                s32 d = ListCursor_GetColumnOf(s, next) - ListCursor_GetColumnOf(s, s->prev);
                s32 i;
                if (d < 0) {
                    d += ListCursor_CountRows(s, ListCursor_GetCurrentRowEnd(s)) - 1;
                    if (d < 0) {
                        d = 0;
                    }
                    s->scrC = 0;
                    s->col = 0;
                }
                for (i = 0; i < d; i++) {
                    if (s->visC > 3 && ListCursor_GetColumn(s) < ListCursor_CountColumns(s, 0) - 1 && s->col >= s->visC - 2) {
                        s->scrC++;
                    } else if (s->col >= s->visC - 1) {
                        s->scrC++;
                    } else {
                        s->col++;
                    }
                }
            } else if (mode == 2) {
                if (ListCursor_DidWrap(s)) {
                    s->col = s->scrC = 0;
                } else if (s->col >= s->visC - 1) {
                    s32 n0 = ListCursor_CountColumns(s, 0);
                    s32 k = n0 - ListCursor_GetColumn(s);
                    if (k < s->visC) {
                        s->scrC += k;
                        s->col = s->visC - k;
                    } else {
                        s->scrC += s->visC;
                        s->col = 0;
                    }
                } else {
                    s->col++;
                }
            }
        }
        return 1;
    }
    return 0;
}


extern s32 ListCursor_FindUp(void *);
extern s32 ListCursor_GetPageSize(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
/* Tells whether going up from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtTop(u8 *arg0) {
    u8 saved = arg0[0x30];
    u8 r;
    ListCursor_FindUp(arg0);
    r = arg0[0x30];
    arg0[0x30] = saved;
    return r;
}

extern s32 ListCursor_FindDown(void *);
/* Tells whether going down from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtBottom(u8 *arg0) {
    u8 saved = arg0[0x30];
    u8 r;
    ListCursor_FindDown(arg0);
    r = arg0[0x30];
    arg0[0x30] = saved;
    return r;
}

extern s32 ListCursor_FindLeft(void *);
/* Tells whether going left from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtLeft(u8 *arg0) {
    u8 saved = arg0[0x30];
    u8 r;
    ListCursor_FindLeft(arg0);
    r = arg0[0x30];
    arg0[0x30] = saved;
    return r;
}

extern s32 ListCursor_FindRight(void *);
/* Tells whether going right from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtRight(u8 *arg0) {
    u8 saved = arg0[0x30];
    u8 r;
    ListCursor_FindRight(arg0);
    r = arg0[0x30];
    arg0[0x30] = saved;
    return r;
}

/* Puts the cursor on a column and a row of the part of the list that is seen. */
void ListCursor_SetVisiblePlace(void *arg0, s32 arg1, s32 arg2) {
    s32 a = arg1 + ListCursor_GetFirstColumn(arg0);
    s32 b = arg2 + ListCursor_GetFirstRow(arg0);
    ListCursor_SetIndex(arg0, ListCursor_GetIndexAt(arg0, a, b));
}

/* Marks an entry of a list as not selectable. */
void ListCursor_DisableEntry(void *arg0, s16 arg1) {
    s16 v = arg1;
    u8 out[4];
    NumberMap_Insert(out, (u8 *)arg0 + 0x5C, &v, &v);
}

#pragma dont_inline reset

void ListCursor_EnableAllEntries(void *arg0) {
    NumberMap_Clear((char *)arg0 + 0x5c);
}

/* Tells whether an entry of a list cannot be chosen. */
int ListCursor_IsEntryDisabled(s32 arg0, s16 arg1) {
    s32 found;
    s32 end;
    s16 key;
    key = arg1;
    NumberMap_Find(&found, (void *)(arg0 + 0x5c), &key);
    NumberMap_End(&end, (void *)(arg0 + 0x5c));
    return NumberMap_AreDifferent(&found, &end);
}

int NumberMap_AreSame(void *, void *);
/* Tells whether two places of a table of numbers are not the same. */
int NumberMap_AreDifferent(void *arg0, void *arg1) {
    return !NumberMap_AreSame(arg0, arg1);
}

/* Tells whether two places of a table of numbers are the same. */
int NumberMap_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma dont_inline on
/* Puts a cursor on the same entry as another one, with the same part of the list in view. */
void ListCursor_CopyPlace(void *arg0, void *arg1) {
    ListCursor_SetIndex(arg0, ListCursor_GetIndex(arg1));
    M2C_FIELD(arg0, s32 *, 0x38) = fn_1_83580(arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_1_83588(arg1);
    M2C_FIELD(arg0, s32 *, 0x40) = ListCursor_GetVisibleRows(arg1);
    M2C_FIELD(arg0, s32 *, 0x44) = ListCursor_GetVisibleColumns(arg1);
    M2C_FIELD(arg0, s32 *, 0x48) = fn_1_83590(arg1);
    M2C_FIELD(arg0, s32 *, 0x4C) = fn_1_83598(arg1);
    M2C_FIELD(arg0, s32 *, 0x50) = ListCursor_GetFirstRow(arg1);
    M2C_FIELD(arg0, s32 *, 0x54) = ListCursor_GetFirstColumn(arg1);
}

s32 fn_1_83580(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

#pragma dont_inline reset

s32 fn_1_83588(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_1_83590(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

s32 fn_1_83598(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 ListCursor_GetCurrentPage(void *arg0) {
    extern s32 ListCursor_GetPageOf(void *, s32);
    return ListCursor_GetPageOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}

/* Tells on which page of a list an entry is. */
s32 ListCursor_GetPageOf(void *arg0, s32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0x24) != 0) {
        return arg1 / ListCursor_GetPageSize(arg0);
    }
    return 0;
}

/* Tells how many entries fit on a page of a list. */
s32 ListCursor_GetPageSize(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20) * M2C_FIELD(arg0, s32 *, 0x24);
}

extern s32 ListCursor_FindPreviousInLine(void *, s32, s32, s32);
extern s32 ListCursor_FindPreviousLine(void *, s32, s32, s32);
extern void ListCursor_NotePageChange(void *, s32, s32, s32);
/* Finds the entry the cursor would go to when moving up. */
s32 ListCursor_FindUp(void *arg0) {
    s32 r = 0;
    s32 a;
    s32 b;
    M2C_FIELD(arg0, u8 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x31) = 0;
    switch (M2C_FIELD(arg0, s32 *, 0x4)) {
    case 0:
        r = ListCursor_FindPreviousInLine(arg0, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    case 1:
        r = ListCursor_FindPreviousLine(arg0, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        a = ListCursor_GetPageOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
        b = ListCursor_GetPageOf(arg0, r);
        ListCursor_NotePageChange(arg0, a, b, 3);
    }
    return r;
}

extern s32 ListCursor_FindNextInLine(void *, s32, s32, s32);
extern s32 ListCursor_FindNextLine(void *, s32, s32, s32);
/* Finds the entry the cursor would go to when moving down. */
s32 ListCursor_FindDown(void *arg0) {
    s32 r = 0;
    s32 a;
    M2C_FIELD(arg0, u8 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x31) = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        r = ListCursor_FindNextInLine(arg0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    case 1:
        r = ListCursor_FindNextLine(arg0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        a = ListCursor_GetPageOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
        ListCursor_NotePageChange(arg0, a, ListCursor_GetPageOf(arg0, r), 4);
    }
    return r;
}

/* Finds the entry the cursor would go to when moving left. */
s32 ListCursor_FindLeft(void *arg0) {
    s32 r = 0;
    s32 a;
    M2C_FIELD(arg0, u8 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x31) = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        r = ListCursor_FindPreviousLine(arg0, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    case 1:
        r = ListCursor_FindPreviousInLine(arg0, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        a = ListCursor_GetPageOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
        ListCursor_NotePageChange(arg0, a, ListCursor_GetPageOf(arg0, r), 1);
    }
    return r;
}

/* Finds the entry the cursor would go to when moving right. */
s32 ListCursor_FindRight(void *arg0) {
    s32 r = 0;
    s32 a;
    M2C_FIELD(arg0, u8 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x31) = 0;
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 0:
        r = ListCursor_FindNextLine(arg0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    case 1:
        r = ListCursor_FindNextInLine(arg0, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x28), 1);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        a = ListCursor_GetPageOf(arg0, M2C_FIELD(arg0, s32 *, 0x28));
        ListCursor_NotePageChange(arg0, a, ListCursor_GetPageOf(arg0, r), 2);
    }
    return r;
}

/* Tells on which line of its page an entry of a list is. */
s32 ListCursor_GetLineOf(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return arg1 / M2C_FIELD(arg0, s32 *, 0x20) % M2C_FIELD(arg0, s32 *, 0x24);
    }
    return arg1 / M2C_FIELD(arg0, s32 *, 0x20);
}

/* Tells the place of an entry of a list inside its line, counting the pages before. */
s32 ListCursor_GetPlaceInLine(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return arg1 % M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x20) * (arg1 / M2C_FIELD(arg0, s32 *, 0x20) / M2C_FIELD(arg0, s32 *, 0x24));
    }
    return arg1 % M2C_FIELD(arg0, s32 *, 0x20);
}

/* Tells how many lines of a list have an entry at the same place as a given one. */
s32 ListCursor_CountLinesAt(void *self, s32 arg1) {
    s32 a = ListCursor_GetFirstLineEntry(self, arg1);
    s32 b = ListCursor_GetLastLineEntry(self, arg1);
    ListCursor_HasPages(self);
    return (b - a) / ((s32 *)self)[8] + 1;
}

/* Tells how many entries the line of a given one has. */
s32 ListCursor_CountInLine(void *arg0, s32 arg1) {
    s32 a = ListCursor_GetLineStart(arg0, arg1);
    s32 b = ListCursor_GetLineEnd(arg0, arg1);
    s32 n;
    if (ListCursor_HasPages(arg0)) {
        s32 c = M2C_FIELD(arg0, s32 *, 0x20);
        n = b % c + c * ((b - a) / ListCursor_GetPageSize(arg0));
    } else {
        n = b - a;
    }
    return n + 1;
}

/* Tells which entry is at the same place of the first line. */
s32 ListCursor_GetFirstLineEntry(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return arg1 % M2C_FIELD(arg0, s32 *, 0x20) + arg1 / ListCursor_GetPageSize(arg0) * ListCursor_GetPageSize(arg0);
    }
    return arg1 % M2C_FIELD(arg0, s32 *, 0x20);
}

#pragma push
#pragma optimize_for_size on
#pragma no_register_save_helpers on
/* Tells which entry is at the same place of the last line that has it. */
s32 ListCursor_GetLastLineEntry(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        s32 a = M2C_FIELD(arg0, s32 *, 0x20);
        s32 v = arg1 % a + arg1 / ListCursor_GetPageSize(arg0) * ListCursor_GetPageSize(arg0) + (M2C_FIELD(arg0, s32 *, 0x24) - 1) * a;
        while (v > M2C_FIELD(arg0, s32 *, 0x1C) - 1) {
            v -= a;
        }
        return v;
    } else {
        s32 v = arg1 % M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x20) * (M2C_FIELD(arg0, s32 *, 0x1C) / M2C_FIELD(arg0, s32 *, 0x20));
        if (v > M2C_FIELD(arg0, s32 *, 0x1C) - 1) {
            v -= M2C_FIELD(arg0, s32 *, 0x20);
        }
        return v;
    }
}
#pragma pop
/* Tells the first entry of the line of a given one. */
s32 ListCursor_GetLineStart(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return M2C_FIELD(arg0, s32 *, 0x20) * (arg1 / M2C_FIELD(arg0, s32 *, 0x20) % M2C_FIELD(arg0, s32 *, 0x24));
    }
    return M2C_FIELD(arg0, s32 *, 0x20) * (arg1 / M2C_FIELD(arg0, s32 *, 0x20));
}
/* Tells the last entry of the line of a given one, through all the pages. */
s32 ListCursor_GetLineEnd(void *arg0, s32 arg1) {
    s32 end;
    if (ListCursor_HasPages(arg0)) {
        end = M2C_FIELD(arg0, s32 *, 0x20);
        end = end * (arg1 / end % M2C_FIELD(arg0, s32 *, 0x24) + 1) + (M2C_FIELD(arg0, s32 *, 0x1C) / ListCursor_GetPageSize(arg0)) * ListCursor_GetPageSize(arg0) - 1;
        if (ListCursor_GetLineOf(arg0, M2C_FIELD(arg0, s32 *, 0x1C) - 1) == ListCursor_GetLineOf(arg0, arg1)) {
            if (end > M2C_FIELD(arg0, s32 *, 0x1C) - 1) {
                end = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
            }
        } else if (end > M2C_FIELD(arg0, s32 *, 0x1C) - 1) {
            end -= ListCursor_GetPageSize(arg0);
        }
    } else {
        end = M2C_FIELD(arg0, s32 *, 0x20) * (arg1 / M2C_FIELD(arg0, s32 *, 0x20) + 1) - 1;
        if (end > M2C_FIELD(arg0, s32 *, 0x1C) - 1) {
            end = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
        }
    }
    return end;
}
typedef struct { s32 x0; s32 x4; s32 x8; u8 p0[0x1c - 0xc]; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; u8 x30; u8 x31; u8 p1[0x58 - 0x32]; s32 x58; } S848BC;
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
/* Finds the entry before a given one in its line, with what to do at the edge and jumping the disabled ones. */
s32 ListCursor_FindPreviousInLine(void *self, s32 mode, s32 idx, s32 flag) {
    s32 w;
    s32 i;
    s32 last;

    w = ListCursor_CountInLine(self, idx);
    if (ListCursor_GetPlaceInLine(self, idx) % w - 1 < 0) {
        if (mode != 2) {
            w = ListCursor_GetPageSize(self);
            last = ListCursor_GetCurrentPage(self);
            last *= w;
            if (mode && ListCursor_CountInLine(self, idx) <= 2) {
                last = 0;
            } else if (ListCursor_GetPageOf(self, ((S848BC *)self)->x1c - 1) && ListCursor_CountInLine(self, last) > (w = ListCursor_CountInLine(self, idx)) &&
                ((((S848BC *)self)->x4 == 0 && ((S848BC *)self)->x8 == 0) || (((S848BC *)self)->x4 == 1 && ((S848BC *)self)->x8 == 1))) {
                idx = ListCursor_GetLastLineEntry(self, ListCursor_GetLineEnd(self, last));
                ((S848BC *)self)->x30 = 1;
            } else {
                idx = ListCursor_GetLineEnd(self, idx);
                ((S848BC *)self)->x30 = 1;
            }
        }
        ((S848BC *)self)->x31 = 1;
    } else {
        w = ListCursor_GetLineOf(self, idx - 1);
        last = ListCursor_GetLineOf(self, idx);
        if (last != w) {
            idx = idx - ((S848BC *)self)->x20 * (((S848BC *)self)->x24 - 1) - 1;
        } else {
            idx = idx - 1;
        }
    }
    if (flag && CHK(idx)) {
        if (((S848BC *)self)->x58 == 0) {
            s32 j;
            s32 n = ListCursor_CountInLine(self, idx) - 1;
            for (j = 0; j < n; j++) {
                if (!CHK(idx)) {
                    break;
                }
                idx = ListCursor_FindPreviousInLine(self, mode, idx, 0);
            }
            if ((u32)CHK(idx) == 1) {
                idx = ((S848BC *)self)->x28;
            }
        } else if (((S848BC *)self)->x58 == 1) {
            s32 found = 0;
            s32 k;
            flag = ListCursor_CountInLine(self, idx) - 1;
            for (k = 0; k < flag; k++) {
                s32 a;
                s32 b;
                s32 up;
                s32 dn;
                s32 j;
                if (!CHK(idx)) {
                    break;
                }
                a = idx;
                b = idx;
                w = ListCursor_CountLinesAt(self, idx);
                up = ListCursor_GetLineOf(self, idx) + 1;
                dn = w - ListCursor_GetLineOf(self, idx);
                for (j = 1; j < w; j++) {
                    if (j < up) {
                        a = ListCursor_FindPreviousLine(self, mode, a, 0);
                        if (!CHK(a)) {
                            idx = a;
                            found = 1;
                            break;
                        }
                    }
                    if (j < dn) {
                        b = ListCursor_FindNextLine(self, mode, b, 0);
                        if (!CHK(b)) {
                            idx = b;
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    break;
                }
                idx = ListCursor_FindPreviousInLine(self, mode, idx, 0);
            }
        }
    }
    return idx;
}
#pragma use_lmw_stmw reset
#undef CHK
#pragma opt_dead_assignments reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#define F(o) (*(s32 *)((u8 *)arg0 + o))
#define B(p) (((s32 (*)(void *, u16))ListCursor_IsEntryDisabled)(arg0, p))
/* Finds the entry after a given one in its line, with what to do at the edge and jumping the disabled ones. */
s32 ListCursor_FindNextInLine(void *arg0, s32 mode, s32 cur, s32 skip)
{
    s32 r;
    s32 t;
    t = ListCursor_CountInLine(arg0, cur);
    t = ListCursor_GetPlaceInLine(arg0, cur) % t + 1;
    if (t >= ListCursor_CountInLine(arg0, cur)) {
        if (mode != 2) {
            r = (cur - ListCursor_GetPerLine(arg0) < 0) ? 0 : cur - ListCursor_GetPerLine(arg0);
            if (ListCursor_GetPageOf(arg0, r) >= ListCursor_GetPageOf(arg0, cur) && ListCursor_CountInLine(arg0, r) > ListCursor_CountInLine(arg0, cur)) {
                r = ListCursor_GetLineEnd(arg0, r);
                if (r < cur) {
                    r = ListCursor_CountInLine(arg0, cur) % ListCursor_GetPerLine(arg0) + (r - r % ListCursor_GetPerLine(arg0));
                } else if (r > cur) {
                    r = r - r % ListCursor_GetPerLine(arg0);
                }
            } else {
                r = ListCursor_GetPageOf(arg0, cur);
                if (ListCursor_GetPageOf(arg0, F(0x1C) - 1) > r && ListCursor_CountInLine(arg0, F(0x1C) - 1) > ListCursor_CountInLine(arg0, cur)) {
                    r = ListCursor_GetLineEnd(arg0, F(0x1C) - 1);
                    if (r > cur) {
                        r = r - r % ListCursor_GetPerLine(arg0);
                    }
                } else if (mode != 0 && ListCursor_CountInLine(arg0, cur) <= 2) {
                    r = cur;
                } else {
                    r = ListCursor_GetLineStart(arg0, cur);
                    ((u8 *)arg0)[0x30] = 1;
                }
            }
        } else {
            r = cur;
        }
        ((u8 *)arg0)[0x31] = 1;
    } else {
        if (ListCursor_GetLineOf(arg0, cur) != ListCursor_GetLineOf(arg0, cur + 1)) {
            r = cur + F(0x20) * (F(0x24) - 1) + 1;
        } else {
            r = cur + 1;
        }
    }
    if (skip && B(r)) {
        if (F(0x58) == 0) {
            cur = ListCursor_CountInLine(arg0, r) - 1;
            for (t = 0; t < cur; t++) {
                if (!B(r)) break;
                r = ListCursor_FindNextInLine(arg0, mode, r, 0);
            }
            if ((u32)B(r) == 1) r = F(0x28);
        } else if (F(0x58) == 1) {
            s32 i;
            t = 0;
            cur = ListCursor_CountInLine(arg0, r) - 1;
            for (i = 0; i < cur; i++) {
                s32 a, b, e, d, j;
                if (!B(r)) break;
                a = r;
                b = r;
                skip = ListCursor_CountLinesAt(arg0, r);
                e = ListCursor_GetLineOf(arg0, r) + 1;
                d = skip - ListCursor_GetLineOf(arg0, r);
                for (j = 1; j < skip; j++) {
                    if (j < e) {
                        a = ListCursor_FindPreviousLine(arg0, mode, a, 0);
                        if (!B(a)) {
                            r = a;
                            t = 1;
                            break;
                        }
                    }
                    if (j < d) {
                        b = ListCursor_FindNextLine(arg0, mode, b, 0);
                        if (!B(b)) {
                            r = b;
                            t = 1;
                            break;
                        }
                    }
                }
                if (t) break;
                r = ListCursor_FindNextInLine(arg0, mode, r, 0);
            }
        }
    }
    return r;
}
#undef F
#undef B
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
typedef struct { s32 x0; s32 x4; s32 x8; u8 p0[0x1c - 0xc]; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; u8 x30; u8 x31; u8 p1[0x58 - 0x32]; s32 x58; } S8459C;
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
/* Finds the entry at the same place of the line before, with what to do at the edge and jumping the disabled ones. */
s32 ListCursor_FindPreviousLine(void *self, s32 mode, s32 idx, s32 flag) {
    s32 w;
    s32 i;
    s32 last;

    w = ListCursor_CountLinesAt(self, idx);
    if (ListCursor_GetLineOf(self, idx) % w - 1 < 0) {
        if (mode != 2) {
            w = ListCursor_GetPageSize(self);
            last = ListCursor_GetCurrentPage(self);
            last *= w;
            if (mode && ListCursor_CountLinesAt(self, idx) <= 2) {
                last = 0;
            } else if (ListCursor_GetPageOf(self, ((S8459C *)self)->x1c - 1) > (w = ListCursor_GetPageOf(self, idx)) && ListCursor_GetPageOf(self, ((S8459C *)self)->x1c - 1) &&
                ListCursor_CountLinesAt(self, last) > (w = ListCursor_CountLinesAt(self, idx))) {
                idx = ListCursor_GetLineEnd(self, ListCursor_GetLastLineEntry(self, last));
                ((S8459C *)self)->x30 = 1;
            } else {
                idx = ListCursor_GetLastLineEntry(self, idx);
                ((S8459C *)self)->x30 = 1;
            }
        }
        ((S8459C *)self)->x31 = 1;
    } else {
        idx = idx - ((S8459C *)self)->x20;
    }
    if (flag && CHK(idx)) {
        if (((S8459C *)self)->x58 == 0) {
            s32 j;
            s32 n = ListCursor_CountLinesAt(self, idx) - 1;
            for (j = 0; j < n; j++) {
                if (!CHK(idx)) {
                    break;
                }
                idx = ListCursor_FindPreviousLine(self, mode, idx, 0);
            }
            if ((u32)CHK(idx) == 1) {
                idx = ((S8459C *)self)->x28;
            }
        } else if (((S8459C *)self)->x58 == 1) {
            s32 found = 0;
            s32 k;
            flag = ListCursor_CountLinesAt(self, idx) - 1;
            for (k = 0; k < flag; k++) {
                s32 a;
                s32 b;
                s32 up;
                s32 dn;
                s32 j;
                if (!CHK(idx)) {
                    break;
                }
                a = idx;
                b = idx;
                w = ListCursor_CountInLine(self, idx);
                up = ListCursor_GetPlaceInLine(self, idx) + 1;
                dn = w - ListCursor_GetPlaceInLine(self, idx);
                for (j = 1; j < w; j++) {
                    if (j < up) {
                        a = ListCursor_FindPreviousInLine(self, mode, a, 0);
                        if (!CHK(a)) {
                            idx = a;
                            found = 1;
                            break;
                        }
                    }
                    if (j < dn) {
                        b = ListCursor_FindNextInLine(self, mode, b, 0);
                        if (!CHK(b)) {
                            idx = b;
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    break;
                }
                idx = ListCursor_FindPreviousLine(self, mode, idx, 0);
            }
        }
    }
    return idx;
}
#pragma use_lmw_stmw reset
#undef CHK
#pragma opt_dead_assignments reset
typedef struct { u8 p0[0x1c]; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; u8 x30; u8 x31; u8 p1[0x58 - 0x32]; s32 x58; } S848BCb;

#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Finds the entry at the same place of the line after, with what to do at the edge and jumping the disabled ones. */
s32 ListCursor_FindNextLine(void *self, s32 mode, s32 idx, s32 flag) {
    s32 i;
    s32 w;
    s32 cur;

    w = ListCursor_CountLinesAt(self, idx);
    cur = ListCursor_GetLineOf(self, idx) % w + 1;
    if (cur >= ListCursor_CountLinesAt(self, idx)) {
        if (mode != 2) {
            w = ListCursor_CountLinesAt(self, idx);
            if (ListCursor_CountLinesAt(self, ((S848BCb *)self)->x1c - 1) > w && idx < (cur = ((S848BCb *)self)->x1c - 1)) {
                if (flag && ((S848BCb *)self)->x58 == 0 && ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
                    if (mode && ListCursor_CountLinesAt(self, idx) <= 2) {
                        cur = idx;
                    } else {
                        cur = ListCursor_GetFirstLineEntry(self, idx);
                        ((S848BCb *)self)->x30 = 1;
                    }
                }
            } else {
                if (mode && ListCursor_CountLinesAt(self, idx) <= 2) {
                    cur = idx;
                } else {
                    cur = ListCursor_GetFirstLineEntry(self, idx);
                    ((S848BCb *)self)->x30 = 1;
                }
            }
        } else {
            cur = idx;
        }
        ((S848BCb *)self)->x31 = 1;
    } else {
        cur = idx + ((S848BCb *)self)->x20;
    }
    if (flag && ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
        if (((S848BCb *)self)->x58 == 0) {
            s32 j;
            w = ListCursor_CountLinesAt(self, cur) - 1;
            for (j = 0; j < w; j++) {
                if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
                    break;
                }
                cur = ListCursor_FindNextLine(self, mode, cur, 0);
            }
            if ((u32)((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur) == 1) {
                cur = ((S848BCb *)self)->x28;
            }
        } else if (((S848BCb *)self)->x58 == 1) {
            s32 found = 0;
            s32 k;
            i = ListCursor_CountLinesAt(self, cur);
            for (k = 0; k < i - 1; k++) {
                s32 a;
                s32 b;
                s32 up;
                s32 dn;
                s32 j;
                if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
                    break;
                }
                a = cur;
                b = cur;
                w = ListCursor_CountInLine(self, cur);
                up = ListCursor_GetPlaceInLine(self, cur) + 1;
                dn = w - ListCursor_GetPlaceInLine(self, cur);
                for (j = 1; j < w; j++) {
                    if (j < up) {
                        a = ListCursor_FindPreviousInLine(self, mode, a, 0);
                        if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, a)) {
                            cur = a;
                            found = 1;
                            break;
                        }
                    }
                    if (j < dn) {
                        b = ListCursor_FindNextInLine(self, mode, b, 0);
                        if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, b)) {
                            cur = b;
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    break;
                }
                cur = ListCursor_FindNextLine(self, mode, cur, 0);
            }
        }
    }
    return cur;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


#pragma dont_inline on
/* Tells whether a list is so long that it is divided in pages. */
s32 ListCursor_HasPages(void *p) {
    s32 *arg0 = p;
    if (arg0[9] == 0) return 0;
    if ((arg0[1] == 0 && arg0[2] == 0) || (arg0[1] == 1 && arg0[2] == 1)) {
        if (arg0[7] / ListCursor_GetPageSize(arg0) != 0) return 1;
    }
    return 0;
}

/* Notes towards which side a list changed page, if it did. */
void ListCursor_NotePageChange(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != arg2) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
}

extern void *lbl_1_data_8EF4[];
void NumberTree_Init(void *arg0);
void NumberMapIter_Set(int *arg0, int arg1);
void *NumberTree_Destroy(void *, s32);
void NumberTree_Clear(void *arg0);
void *NumberTree_Insert(Unk85028Tree *, s32 *, s32 *);
Unk85028Node *NumberTree_Find(Unk85028Tree *tree, void *key);

/* Prepares an empty table that keeps small numbers in order. */
void *NumberMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_8EF4);
    NumberTree_Init((char *)arg0 + 4);
    return arg0;
}

/* Puts away a table of small numbers. */
void *NumberMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_8EF4);
        NumberMap_Clear(arg0);
        NumberTree_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Puts a number in a table of small numbers, if it was not there. */
void NumberMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    NumberMapIter_Set((int *)arg0, (int)NumberTree_Insert((Unk85028Tree *)((char *)arg1 + 4), arg2, arg3));
}

extern void NumberTree_SetPair();
extern void *Picture_Create(void *);
extern void *lbl_1_data_8F80[];
void NumberMap_Clear(void *arg0) {
    NumberTree_Clear((char *)arg0 + 4);
}

void NumberMap_End(void *arg0, void *arg1) {
    NumberMapIter_Set(arg0, 0);
}

/* Looks for a number in a table of small numbers. */
void NumberMap_Find(void *arg0, void *arg1, void *arg2) {
    NumberMapIter_Set((int *)arg0, (int)NumberTree_Find((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

void NumberMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

/* Leaves a tree of small numbers empty. */
void NumberTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Puts away a tree of small numbers. */
void *NumberTree_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberTree_Clear(arg0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void NumberTree_FreeNodes(void *, void *);
int NumberTree_IsLess(void *, void *, void *);
void NumberTree_Rebalance(void *, void *);
s32 *NumberTree_InitNode(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void NumberTree_SplitNode(Unk85028Tree *tree, Unk85028Node *node);

#pragma use_lmw_stmw on
/* Adds a number to a tree of small numbers and keeps the tree balanced. */
void *NumberTree_Insert(Unk85028Tree *tree, s32 *key, s32 *value)
{
    Unk85028Node *parent = 0;
    Unk85028Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (Unk85028Node *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = (Unk85028Node *)NumberTree_InitNode((s32 *)node, (s32)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            NumberTree_SplitNode(tree, parent);
        }
        if (parent->color == 1) {
            NumberTree_Rebalance(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            NumberTree_SplitNode(tree, parent);
        }
        if (parent->color == 1) {
            NumberTree_Rebalance(tree, node);
        }
    }
    tree->root->color = 0;
    tree->count++;
    return node;
}
#pragma use_lmw_stmw reset

#pragma scheduling on
/* Empties a tree of small numbers. */
void NumberTree_Clear(void *arg0) {
    Unk85028Tree *tree = (Unk85028Tree *)arg0;
    if (tree->root != 0) {
        NumberTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->count = 0;
    }
}
/* Looks for a number in a tree of small numbers. */
Unk85028Node *NumberTree_Find(Unk85028Tree *tree, void *key) {
    Unk85028Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Part of adding a number: paints a branch again and balances it if needed. */
void NumberTree_SplitNode(Unk85028Tree *tree, Unk85028Node *node) {
    node->left->color = 0;
    node->right->color = 0;
    if (node == tree->root) {
        return;
    }
    node->color = 1;
    if (node->parent->color == 1) {
        NumberTree_Rebalance(tree, node);
    }
}

/* Part of adding a number: turns a branch that became too long. */
void NumberTree_Rebalance(void *arg0, void *arg1)
{
    typedef struct Link {
        s32 key;
        s32 color;
        struct Link *parent;
    } Link;
    static Unk85028Node *a[3];
    static Unk85028Node *b[4];
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = arg1;
    Unk85028Node *great = (Unk85028Node *)((Link *)node)->parent->parent->parent;

    if (node->parent->left == node && node->parent->parent->left == node->parent) {
        a[0] = node;
        a[1] = node->parent;
        a[2] = node->parent->parent;
        b[0] = node->left;
        b[1] = node->right;
        b[2] = node->parent->right;
        b[3] = node->parent->parent->right;
    } else if (node->parent->right == node && node->parent->parent->right == node->parent) {
        a[0] = node->parent->parent;
        a[1] = node->parent;
        a[2] = node;
        b[0] = node->parent->parent->left;
        b[1] = node->parent->left;
        b[2] = node->left;
        b[3] = node->right;
    } else if (node->parent->right == node) {
        a[0] = node->parent;
        a[1] = node;
        a[2] = node->parent->parent;
        b[0] = node->parent->left;
        b[1] = node->left;
        b[2] = node->right;
        b[3] = node->parent->parent->right;
    } else {
        a[0] = node->parent->parent;
        a[1] = node;
        a[2] = node->parent;
        b[0] = node->parent->parent->left;
        b[1] = node->left;
        b[2] = node->right;
        b[3] = node->parent->right;
    }
    if (great != 0) {
        if (great->left == node->parent->parent) {
            great->left = a[1];
        } else {
            great->right = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->left = a[0];
    a[1]->right = a[2];
    a[1]->parent = great;
    if (great != 0) {
        a[1]->color = 1;
    } else {
        a[1]->color = 0;
    }
    a[0]->left = b[0];
    a[0]->right = b[1];
    a[0]->parent = a[1];
    a[0]->color = 0;
    a[2]->left = b[2];
    a[2]->right = b[3];
    a[2]->parent = a[1];
    a[2]->color = 0;
    if (b[0] != 0) b[0]->parent = a[0];
    if (b[1] != 0) b[1]->parent = a[0];
    if (b[2] != 0) b[2]->parent = a[2];
    if (b[3] != 0) b[3]->parent = a[2];
    if (great != 0 && great->color == 1) {
        NumberTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
/* Frees a branch of a tree of small numbers. */
void NumberTree_FreeNodes(void *arg0, void *p) {
    s32 *arg1 = p;
    if (arg1[3] != 0) NumberTree_FreeNodes(arg0, (void *)arg1[3]);
    if (arg1[4] != 0) NumberTree_FreeNodes(arg0, (void *)arg1[4]);
    Memory_Delete(arg1);
}

#pragma use_lmw_stmw on
/* Fills a new entry of a tree of small numbers. */
s32 *NumberTree_InitNode(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    NumberTree_SetPair(arg0, (void *)a1, (void *)a2);
    arg0[1] = a3;
    arg0[2] = a4;
    arg0[3] = a5;
    arg0[4] = a6;
    return arg0;
}
#pragma use_lmw_stmw reset
/* Writes the number and the value of an entry of the tree. */
void NumberTree_SetPair(void *__restrict arg0, void *__restrict arg1, void *__restrict arg2) {
    ((u16 *)arg0)[0] = *(u16 *)arg1;
    ((u16 *)arg0)[1] = *(u16 *)arg2;
}

/* Tells whether a small number goes before another in a tree. */
int NumberTree_IsLess(void *arg0, void *arg1, void *arg2) {
    return *(u16 *)arg1 < *(u16 *)arg2;
}

#pragma scheduling reset
/* Prepares the mark shown in place of a club's logo when a list of players is chosen, such as the free ones. */
void *PlayerListMark_Create(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_8F80);
    *(s32 *)((char *)arg0 + 0xF4) = 1;
    *(s32 *)((char *)arg0 + 0xF8) = 0;
    *(s32 *)((char *)arg0 + 0xFC) = 0;
    *(s32 *)((char *)arg0 + 0x100) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
/* Puts away the mark of a list of players. */
extern "C" void *PlayerListMark_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk81CC8Cls *p = *(Unk81CC8Cls **)((char *)arg0 + 0xFC);
        *(void **)arg0 = ((u8 *)lbl_1_data_8F80);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)((char *)arg0 + 0xFC) = 0;
        }
        p = *(Unk81CC8Cls **)((char *)arg0 + 0x100);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)((char *)arg0 + 0x100) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Puts the picture of the mark by its kind and size. */
void PlayerListMark_DrawPicture(void *arg0) {
    s32 a;
    Picture_SetAutoPos(arg0, 0);
    a = *(s32 *)((char *)arg0 + 0xF4);
    if (a == 0) {
        Picture_Load(arg0, 0xBDD, ((s32 (*)[4])lbl_1_data_8F00)[a][*(s32 *)((char *)arg0 + 0xF8)]);
    } else {
        Picture_Load(arg0, 0x687, ((s32 (*)[4])lbl_1_data_8F00)[a][*(s32 *)((char *)arg0 + 0xF8)]);
    }
}

#pragma cplusplus on
class Virt85688 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
/* Creates the two numbers of the mark, one for each size. */
extern "C" void PlayerListMark_Build(void *arg0) {
    f32 *k = (f32 *)((u8 *)lbl_1_rodata_4810);
    M2C_FIELD(arg0, void **, 0xFC) = NumberText_Create(arg0, 1, 0x10);
    NumberText_SetAlign(M2C_FIELD(arg0, void **, 0xFC), 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0xFC), 0);
    M2C_FIELD(arg0, Virt85688 **, 0xFC)->vf10(0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xFC), k[0], k[0]);
    M2C_FIELD(arg0, void **, 0x100) = NumberText_Create(arg0, 0, 0x10);
    NumberText_SetAlign(M2C_FIELD(arg0, void **, 0x100), 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x100), 0);
    M2C_FIELD(arg0, Virt85688 **, 0x100)->vf10(0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x100), k[1], k[2]);
    PlayerListMark_DrawPicture(arg0);
}

#pragma cplusplus on
extern "C" void fn_1_8586C(void *, s32);
extern "C" void PlayerListMark_SetPage(void *, s32);
void *lbl_1_data_8EC0[3] = { 0, 0, (void *)RosterRowList_Destroy };
void *lbl_1_data_8ECC[3] = { 0, 0, (void *)RosterRowList_Free };
void *lbl_1_data_8ED8[4] = { 0, 0, (void *)RosterRowBlock_Destroy, 0 };
void *lbl_1_data_8EE8[3] = { 0, 0, (void *)ListCursor_Destroy };
void *lbl_1_data_8EF4[3] = { 0, 0, (void *)NumberMap_Destroy };
s32 lbl_1_data_8F00[8] = {
    0x40008dbc, 0x40008e04, 0x40008edc, 0x40008f24, 0x40068ad4, 0x40068b1c, 0x40068b64, 0x40068bac
};

/* Shows the mark that goes with a list of players: its picture and its page number. */
extern "C" void PlayerListMark_Show(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, Virt85688 **, 0xFC)->vf10(0);
    M2C_FIELD(arg0, Virt85688 **, 0x100)->vf10(0);
    switch (arg1) {
    case 0x9C:
    case 0x9D:
    case 0x9E:
    case 0x9F:
        fn_1_8586C(arg0, 2);
        PlayerListMark_SetPage(arg0, arg1 - 0x9B);
        break;
    case 0xA6:
    case 0xA7:
    case 0xA8:
    case 0xA9:
    case 0xAA:
        fn_1_8586C(arg0, 0);
        PlayerListMark_SetPage(arg0, arg1 - 0xA5);
        break;
    case 0xAB:
    case 0xAC:
    case 0xAD:
    case 0xAE:
    case 0xAF:
        fn_1_8586C(arg0, 3);
        PlayerListMark_SetPage(arg0, arg1 - 0xAA);
        break;
    case 0xB0:
        fn_1_8586C(arg0, 1);
        break;
    case 0xB2:
        fn_1_8586C(arg0, 2);
        break;
    case 0xB3:
        fn_1_8586C(arg0, 0);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
void fn_1_8586C(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0xF8) = arg1;
    PlayerListMark_DrawPicture(arg0);
}

void fn_1_85874(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0xF4) = arg1;
    PlayerListMark_DrawPicture(arg0);
}
#pragma dont_inline reset
#pragma cplusplus on
class V8587C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);
const u8 lbl_1_rodata_4800[16] = { 1, 3, 7, 11, 15, 5, 13, 9, 2, 6, 14, 10, 4, 12, 8, 0 };
const f32 lbl_1_rodata_4810[3] = { 16.0f, 37.0f, 27.0f };

/* Writes the page number on the mark of a list of players. */
extern "C" void PlayerListMark_SetPage(void *arg0, s32 arg1) {
    s32 state = M2C_FIELD(arg0, s32 *, 0xF8);
    if (state == 0) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
            M2C_FIELD(arg0, V8587C **, 0xFC)->vf10(1);
            NumberText_SetValue(M2C_FIELD(arg0, void **, 0xFC), arg1, 1, 0);
            NumberText_SetColor(M2C_FIELD(arg0, void **, 0xFC), 2);
            Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xFC), *(f32 *)((u8 *)lbl_1_rodata_4810), *(f32 *)((u8 *)lbl_1_rodata_4810));
        } else {
            M2C_FIELD(arg0, V8587C **, 0x100)->vf10(1);
            NumberText_SetValue(M2C_FIELD(arg0, void **, 0x100), arg1, 1, 0);
            NumberText_SetColor(M2C_FIELD(arg0, void **, 0x100), 2);
        }
    } else if (state == 2) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
            M2C_FIELD(arg0, V8587C **, 0xFC)->vf10(1);
            NumberText_SetValue(M2C_FIELD(arg0, void **, 0xFC), arg1, 1, 0);
            NumberText_SetColor(M2C_FIELD(arg0, void **, 0xFC), 6);
            Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xFC), 10.0f, *(f32 *)((u8 *)lbl_1_rodata_4810));
        } else {
            M2C_FIELD(arg0, V8587C **, 0x100)->vf10(1);
            NumberText_SetValue(M2C_FIELD(arg0, void **, 0x100), arg1, 1, 0);
            NumberText_SetColor(M2C_FIELD(arg0, void **, 0x100), 6);
        }
    } else if (state == 3) {
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
            M2C_FIELD(arg0, V8587C **, 0xFC)->vf10(1);
            NumberText_SetValue(M2C_FIELD(arg0, void **, 0xFC), arg1, 1, 0);
            NumberText_SetColor(M2C_FIELD(arg0, void **, 0xFC), 4);
            Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xFC), 10.0f, *(f32 *)((u8 *)lbl_1_rodata_4810));
        } else {
            M2C_FIELD(arg0, V8587C **, 0x100)->vf10(1);
            NumberText_SetValue(M2C_FIELD(arg0, void **, 0x100), arg1, 1, 0);
            NumberText_SetColor(M2C_FIELD(arg0, void **, 0x100), 4);
        }
    }
}
#pragma cplusplus reset


/* Tells whether a team number stands for a list of players and not for a team. */
s32 Team_IsPlayerList(s32 arg0) {
    if (0x9C <= arg0 && arg0 <= 0x9F) return 1;
    if (0xA6 <= arg0 && arg0 <= 0xAA) return 1;
    if (0xAB <= arg0 && arg0 <= 0xAF) return 1;
    if ((arg0 >= 0xB2 && arg0 <= 0xB3) || arg0 == 0xB0) return 1;
    return 0;
}

#pragma cplusplus on
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *PlayerListMark_Create(void *);
extern "C" void PlayerListMark_Build(void *);
/* Makes the mark of a list of players inside a team logo. */
extern "C" void *PlayerListMark_New(void *arg0) {
    Virt85B04 *p = (Virt85B04 *)Memory_NewInHeap(0x110, 1);
    if (p != NULL) {
        p = (Virt85B04 *)PlayerListMark_Create(p);
    }
    if (p != NULL) {
        p->vf20(arg0, -1);
        PlayerListMark_Build(p);
    }
    return p;
}
#pragma cplusplus reset
/* Creates the curtain that covers the whole picture with a colour. */
void *Fade_Create(void *arg0) {
    void *p = Memory_New(0x38);
    if (p != NULL) {
        UpdateTask_Create(p);
        *(void **)p = lbl_1_data_8FC0;
        gFade = FadeScreen_Create(p);
    }
    lbl_1_bss_7538 = p;
    if (p == NULL) {
        return p;
    }
    Task_Start(p, arg0, -1);
    return lbl_1_bss_7538;
}

s32 fn_1_85C1C(s32 arg0) {
    return FadeScreen_SetParent(gFade, arg0, -1);
}

s32 fn_1_85C30(void) {
    return FadeScreen_GetParent(gFade);
}

/* Sets the colour of the curtain, with its opacity. */
s32 Fade_SetColorVector(void *arg0) {
    return FadeScreen_SetColor(gFade, arg0);
}

/* Sets the colour of the curtain from red, green and blue. */
void Fade_SetColor(s32 arg0, s32 arg1, s32 arg2) {
    f32 vec[4] __attribute__((aligned(16)));
    vec[3] = 1.0f;
    vec[2] = 1.0f;
    vec[1] = 1.0f;
    vec[0] = 1.0f;
    Color_SetFromBytes(vec, arg0, arg1, arg2, 0x80);
    FadeScreen_SetColor(gFade, vec);
}

extern s32 FadeScreen_SetOpacity();
extern s32 FadeScreen_GetOpacity(void *);
extern s32 FadeScreen_SetSeconds(void *);
extern s32 FadeScreen_StartTo(void *);
/* Sets how much the curtain covers the picture at once. */
s32 Fade_SetOpacity(void) {
    return FadeScreen_SetOpacity(gFade);
}

/* Tells how much the curtain covers the picture, from 0 to 1. */
s32 Fade_GetOpacity(void) {
    return FadeScreen_GetOpacity(gFade);
}

extern s32 FadeScreen_SetFrames(void *, void *);
/* Sets how many frames the curtain takes. */
s32 Fade_SetFrames(void *arg0) {
    return FadeScreen_SetFrames(gFade, arg0);
}

/* Sets how many seconds the curtain takes. */
s32 Fade_SetSeconds(void) {
    return FadeScreen_SetSeconds(gFade);
}

/* Starts to move the curtain towards a given opacity. */
s32 Fade_StartTo(void) {
    return FadeScreen_StartTo(gFade);
}

extern s32 FadeScreen_StartUncover(void *);
extern s32 FadeScreen_StartCover(void *);
extern s32 FadeScreen_IsRunning(void *);
/* Starts to uncover the picture. */
s32 Fade_StartUncover(void) {
    return FadeScreen_StartUncover(gFade);
}

/* Starts to cover the picture. */
s32 Fade_StartCover(void) {
    return FadeScreen_StartCover(gFade);
}

/* Tells whether the curtain is still moving. */
s32 Fade_IsRunning(void) {
    return FadeScreen_IsRunning(gFade);
}

/* Covers the picture with a colour and uncovers it in some frames. */
s32 Fade_UncoverFrom(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 vec[4] __attribute__((aligned(16)));
    vec[3] = 1.0f;
    vec[2] = 1.0f;
    vec[1] = 1.0f;
    vec[0] = 1.0f;
    Color_SetFromBytes(vec, arg1, arg2, arg3, 0x80);
    FadeScreen_SetColor(gFade, vec);
    FadeScreen_SetFrames(gFade, arg0);
    ((s32 (*)(void *, f32))FadeScreen_SetOpacity)(gFade, 1.0f);
    return FadeScreen_StartUncover(gFade);
}

/* Covers the picture with a colour in some frames. */
void Fade_CoverWith(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 vec[4] __attribute__((aligned(16)));
    f32 v;
    vec[3] = 1.0f;
    vec[2] = 1.0f;
    vec[1] = 1.0f;
    vec[0] = 1.0f;
    v = ((f32 (*)(void *))FadeScreen_GetOpacity)(gFade);
    if (!(v >= 1.0f)) {
        Color_SetFromBytes(vec, arg1, arg2, arg3, 0x80);
        vec[3] = v;
        FadeScreen_SetColor(gFade, vec);
        FadeScreen_SetFrames(gFade, arg0);
        FadeScreen_StartCover(gFade);
    }
}


/* Tells whether the picture is seen: the curtain is still and more than half open. */
s32 Fade_IsPictureVisible(void) {
    if (FadeScreen_IsRunning(gFade) == 0 && ((f32 (*)(void *))FadeScreen_GetOpacity)(gFade) < 0.5f) {
        return 1;
    }
    return 0;
}

/* Puts away the curtain. */
void* Fade_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7538 = 0;
        gFade = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the lists of made-up names, still without their file. */
void *NamePool_New(void *arg0) {
    void *p = Memory_New(0x3C);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_9010);
        *(s32 *)((u8 *)p + 0x38) = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma scheduling 750
/* Puts away the lists of made-up names. */
s32 NamePool_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

/* Loads the file with the lists of made-up names. */
void NamePool_Update(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x38)) {
    case 0:
        FileLoader_Request(Engine_GetFiles(), 0x456);
        *(s32 *)((u8 *)arg0 + 0x38) = 1;
        break;
    case 1:
        if (FileLoader_IsLoaded(Engine_GetFiles(), 0x456) != 0) {
            *(s32 *)((u8 *)arg0 + 0x38) = 2;
        }
        break;
    }
}

extern void *Engine_GetFiles(void);
extern int FileLoader_Request(void *, int);
extern int FileLoader_IsLoaded(void *, int);
extern void FileLoader_Release(void *, int);
extern void *Memory_New(u32);
extern void UpdateTask_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *lbl_1_data_9010[];
/* Frees the file with the lists of made-up names. */
void NamePool_Release(void) {
    FileLoader_Release(Engine_GetFiles(), 0x456);
}

#pragma use_lmw_stmw on
/* Takes a first name, a surname and their recorded voice from a list of made-up names. */
s32 NamePool_GetName(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 *arg5) {
    Rec860C4 *recs;
    if (*(s32 *)((u8 *)arg0 + 0x38) != 2) {
        return -1;
    }
    if (arg1 == 4) {
        return -1;
    }
    recs = (Rec860C4 *)FileData_GetAddress(0x456, lbl_1_data_8FE0[arg1]);
    memcpy(arg3, recs[arg2].a, 0x12);
    memcpy(arg4, recs[arg2].b, 0x18);
    *arg5 = recs[arg2].v;
    return arg2;
}
#pragma use_lmw_stmw reset
/* Tells how many names the list that goes with a nationality has. */
s32 NamePool_CountForCountry(s32 arg0, s32 arg1) {
    s32 idx;
    switch (arg1) {
    case 0: case 1: case 2:
        idx = 0;
        break;
    case 3:
        idx = 3;
        break;
    case 4: case 5: case 6:
        idx = 1;
        break;
    case 7: case 8: case 9: case 10: case 11:
        idx = 2;
        break;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
        idx = 4;
        break;
    default:
        idx = 4;
        break;
    }
    return *(s32 *)FileData_GetAddress(0x456, lbl_1_data_8FF0[idx]);
}

/* Tells how many names one of the lists of made-up names has. */
s32 NamePool_CountNames(s32 arg0, s32 arg1) {
    return *(s32 *)FileData_GetAddress(0x456, lbl_1_data_8FF0[arg1]);
}

/* Takes at random a name of ten letters from one of the two short lists of the same file. */
s32 NamePool_PickPitchName(u8 *arg0, s32 arg1, void *arg2) {
    u8 *a;
    s32 n;
    if (*(s32 *)(arg0 + 0x38) != 2) {
        return -1;
    }
    a = (u8 *)FileData_GetAddress(0x456, lbl_1_data_9000[arg1]);
    n = Random_GetBelowSafe(*(s32 *)FileData_GetAddress(0x456, lbl_1_data_9008[arg1]));
    memcpy(arg2, a + n * 0x38 + 0x18, 0x14);
    return n;
}

/* Tells which list of names goes with a nationality. */
s32 NamePool_PickByCountry(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0: case 1: case 2:
        return 0;
    case 3:
        return 3;
    case 4: case 5: case 6:
        return 1;
    case 7: case 8: case 9: case 10: case 11:
        return 2;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
        return 4;
    default:
        return 4;
    }
}

extern s32 Text_FindShortenedName(u16 *);
extern void *const lbl_1_rodata_4F58[];
extern s32 lbl_1_data_8FE0[];

/* Tells how many letters a text has: it ends in 0xFFFF. */
static inline s32 Text_CountLetters(const u16 *text) {
    s32 count = 0;
    while (*text != 0xFFFF) {
        text++;
        count++;
    }
    return count;
}

#pragma cplusplus on
/* The length of the names of the table, taken from its first one when the game loads. */
const s32 lbl_1_bss_7540 = Text_CountLetters(lbl_1_rodata_4828);
#pragma cplusplus reset

/* Gives a shorter way to write a long surname, or nothing if it has none. */
s32 Text_GetShortenedName(u16 *arg0) {
    s32 i = Text_FindShortenedName(arg0);
    if (i < 0) {
        return 0;
    }
    return ((Ent4F58 *)lbl_1_rodata_4F58)[i].val;
}

#pragma function_align 4
/* Finds a surname in the table of the ones written shorter. */
s32 Text_FindShortenedName(u16 *arg0) {
    s32 found = 0;
    s32 result = 0;
    s32 i;
    for (i = 0; i < 0x3E; i++) {
        s32 eq = 1;
        { s32 j;
        for (j = 0; j < lbl_1_bss_7540; j++) {
            if (arg0[j] != ((Ent4F58 *)lbl_1_rodata_4F58)[i].str[j]) {
                eq = 0;
                break;
            }
        } }
        if (eq) {
            result = i;
            found = 1;
            break;
        }
    }
    if (found) {
        return result;
    }
    return -1;
}
#pragma function_align reset

#pragma scheduling reset

const u16 lbl_1_rodata_4828[2] = { 3840, 65535 };
const u8 lbl_1_rodata_482C[4] = { 15, 1, 255, 255 };
const u8 lbl_1_rodata_4830[4] = { 15, 2, 255, 255 };
const u8 lbl_1_rodata_4834[4] = { 15, 3, 255, 255 };
const u8 lbl_1_rodata_4838[4] = { 15, 4, 255, 255 };
const u8 lbl_1_rodata_483C[4] = { 15, 5, 255, 255 };
const u8 lbl_1_rodata_4840[4] = { 15, 6, 255, 255 };
const u8 lbl_1_rodata_4844[4] = { 15, 7, 255, 255 };
const u8 lbl_1_rodata_4848[4] = { 15, 8, 255, 255 };
const u8 lbl_1_rodata_484C[4] = { 15, 9, 255, 255 };
const u8 lbl_1_rodata_4850[4] = { 15, 10, 255, 255 };
const u8 lbl_1_rodata_4854[4] = { 15, 11, 255, 255 };
const u8 lbl_1_rodata_4858[4] = { 15, 12, 255, 255 };
const u8 lbl_1_rodata_485C[4] = { 15, 13, 255, 255 };
const u8 lbl_1_rodata_4860[4] = { 15, 14, 255, 255 };
const u8 lbl_1_rodata_4864[4] = { 15, 15, 255, 255 };
const u8 lbl_1_rodata_4868[4] = { 15, 16, 255, 255 };
const u8 lbl_1_rodata_486C[4] = { 15, 17, 255, 255 };
const u8 lbl_1_rodata_4870[4] = { 15, 18, 255, 255 };
const u8 lbl_1_rodata_4874[4] = { 15, 19, 255, 255 };
const u8 lbl_1_rodata_4878[4] = { 15, 20, 255, 255 };
const u8 lbl_1_rodata_487C[4] = { 15, 21, 255, 255 };
const u8 lbl_1_rodata_4880[4] = { 15, 22, 255, 255 };
const u8 lbl_1_rodata_4884[4] = { 15, 23, 255, 255 };
const u8 lbl_1_rodata_4888[4] = { 15, 24, 255, 255 };
const u8 lbl_1_rodata_488C[4] = { 15, 25, 255, 255 };
const u8 lbl_1_rodata_4890[4] = { 15, 26, 255, 255 };
const u8 lbl_1_rodata_4894[4] = { 15, 27, 255, 255 };
const u8 lbl_1_rodata_4898[4] = { 15, 28, 255, 255 };
const u8 lbl_1_rodata_489C[4] = { 15, 29, 255, 255 };
const u8 lbl_1_rodata_48A0[4] = { 15, 30, 255, 255 };
const u8 lbl_1_rodata_48A4[4] = { 15, 31, 255, 255 };
const u8 lbl_1_rodata_48A8[4] = { 15, 32, 255, 255 };
const u8 lbl_1_rodata_48AC[4] = { 15, 33, 255, 255 };
const u8 lbl_1_rodata_48B0[4] = { 15, 34, 255, 255 };
const u8 lbl_1_rodata_48B4[4] = { 15, 35, 255, 255 };
const u8 lbl_1_rodata_48B8[4] = { 15, 36, 255, 255 };
const u8 lbl_1_rodata_48BC[4] = { 15, 37, 255, 255 };
const u8 lbl_1_rodata_48C0[4] = { 15, 38, 255, 255 };
const u8 lbl_1_rodata_48C4[4] = { 15, 39, 255, 255 };
const u8 lbl_1_rodata_48C8[4] = { 15, 40, 255, 255 };
const u8 lbl_1_rodata_48CC[4] = { 15, 41, 255, 255 };
const u8 lbl_1_rodata_48D0[4] = { 15, 42, 255, 255 };
const u8 lbl_1_rodata_48D4[4] = { 15, 43, 255, 255 };
const u8 lbl_1_rodata_48D8[4] = { 15, 44, 255, 255 };
const u8 lbl_1_rodata_48DC[4] = { 15, 45, 255, 255 };
const u8 lbl_1_rodata_48E0[4] = { 15, 46, 255, 255 };
const u8 lbl_1_rodata_48E4[4] = { 15, 47, 255, 255 };
const u8 lbl_1_rodata_48E8[4] = { 15, 48, 255, 255 };
const u8 lbl_1_rodata_48EC[4] = { 15, 49, 255, 255 };
const u8 lbl_1_rodata_48F0[4] = { 15, 50, 255, 255 };
const u8 lbl_1_rodata_48F4[4] = { 15, 51, 255, 255 };
const u8 lbl_1_rodata_48F8[4] = { 15, 52, 255, 255 };
const u8 lbl_1_rodata_48FC[4] = { 15, 53, 255, 255 };
const u8 lbl_1_rodata_4900[4] = { 15, 54, 255, 255 };
const u8 lbl_1_rodata_4904[4] = { 15, 55, 255, 255 };
const u8 lbl_1_rodata_4908[4] = { 15, 56, 255, 255 };
const u8 lbl_1_rodata_490C[4] = { 15, 57, 255, 255 };
const u8 lbl_1_rodata_4910[4] = { 15, 58, 255, 255 };
const u8 lbl_1_rodata_4914[4] = { 15, 59, 255, 255 };
const u8 lbl_1_rodata_4918[4] = { 15, 60, 255, 255 };
const u8 lbl_1_rodata_491C[4] = { 15, 61, 255, 255 };
const u8 lbl_1_rodata_4920[24] = {
    0, 222, 0, 252, 1, 15, 0, 252, 1, 7, 0, 252, 1, 9, 1, 10, 1, 15, 1, 15, 1, 10, 255, 255
};
const u8 lbl_1_rodata_4938[32] = {
    0, 229, 0, 4, 0, 224, 1, 9, 0, 254, 0, 252, 1, 13, 1, 9, 0, 252, 0, 254, 1, 4, 1, 10, 1, 9, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4958[24] = {
    0, 226, 0, 252, 1, 13, 0, 254, 1, 4, 0, 252, 1, 11, 0, 252, 1, 13, 1, 13, 0, 252, 255, 255
};
const u8 lbl_1_rodata_4970[24] = {
    0, 226, 1, 13, 1, 4, 1, 1, 1, 1, 1, 0, 1, 20, 0, 0, 0, 229, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_4988[32] = {
    0, 226, 1, 13, 1, 16, 0, 255, 1, 21, 1, 4, 1, 0, 1, 7, 0, 252, 1, 9, 1, 0, 1, 6, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_49A8[24] = {
    0, 231, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_49C0[24] = {
    0, 237, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_49D8[32] = {
    0, 228, 1, 14, 1, 13, 1, 4, 1, 9, 1, 2, 1, 3, 0, 252, 1, 16, 1, 14, 1, 0, 1, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_49F8[24] = {
    0, 220, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4A10[24] = {
    0, 228, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4A28[24] = {
    0, 234, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4A40[32] = {
    0, 232, 1, 4, 1, 0, 1, 9, 1, 15, 1, 6, 1, 4, 1, 0, 1, 18, 1, 4, 0, 254, 1, 21, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4A60[24] = {
    0, 238, 0, 254, 1, 3, 1, 10, 1, 0, 1, 9, 1, 0, 1, 18, 1, 0, 1, 4, 1, 14, 255, 255
};
const u8 lbl_1_rodata_4A78[32] = {
    0, 227, 0, 252, 1, 4, 1, 13, 1, 14, 1, 15, 1, 10, 1, 9, 0, 0, 0, 229, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4A98[24] = {
    0, 227, 1, 4, 1, 7, 1, 7, 1, 0, 1, 9, 0, 253, 1, 13, 0, 252, 1, 9, 0, 255, 255, 255
};
const u8 lbl_1_rodata_4AB0[24] = {
    0, 220, 0, 4, 0, 229, 0, 4, 0, 221, 1, 16, 1, 13, 1, 9, 1, 0, 1, 15, 1, 15, 255, 255
};
const u8 lbl_1_rodata_4AC8[24] = {
    0, 237, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4AE0[32] = {
    0, 232, 0, 252, 1, 15, 1, 15, 1, 3, 1, 0, 1, 18, 1, 14, 0, 0, 0, 229, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4B00[24] = {
    0, 229, 0, 4, 0, 235, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 1, 10, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4B18[24] = {
    0, 222, 0, 4, 0, 235, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 1, 10, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4B30[24] = {
    0, 223, 1, 16, 0, 254, 1, 3, 1, 14, 0, 254, 1, 3, 1, 0, 1, 13, 1, 0, 1, 13, 255, 255
};
const u8 lbl_1_rodata_4B48[24] = {
    0, 225, 0, 4, 0, 225, 1, 13, 0, 252, 1, 9, 0, 254, 1, 4, 1, 14, 0, 254, 1, 10, 255, 255
};
const u8 lbl_1_rodata_4B60[24] = {
    0, 225, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4B78[24] = {
    0, 227, 1, 0, 1, 9, 0, 255, 1, 13, 1, 4, 0, 254, 1, 6, 1, 14, 1, 10, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4B90[24] = {
    0, 231, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4BA8[32] = {
    0, 224, 0, 4, 0, 224, 1, 9, 0, 254, 0, 252, 1, 13, 1, 9, 0, 252, 0, 254, 1, 4, 1, 10, 1, 9, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4BC8[24] = {
    0, 225, 0, 4, 0, 226, 1, 16, 1, 15, 1, 4, 1, 0, 1, 13, 1, 13, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4BE0[28] = {
    0, 241, 0, 252, 1, 9, 0, 0, 0, 221, 1, 0, 1, 9, 1, 14, 0, 254, 1, 3, 1, 10, 1, 15, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4BFC[28] = {
    0, 237, 0, 4, 0, 221, 1, 0, 1, 15, 0, 252, 1, 9, 0, 254, 1, 10, 1, 16, 1, 13, 1, 15, 255, 255, 0, 0
};
const u8 lbl_1_rodata_4C18[24] = {
    0, 220, 0, 253, 1, 0, 1, 13, 0, 254, 1, 13, 1, 10, 1, 8, 0, 253, 1, 4, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4C30[24] = {
    0, 238, 1, 3, 0, 252, 0, 254, 1, 6, 1, 0, 1, 7, 1, 1, 1, 10, 1, 13, 0, 255, 255, 255
};
const u8 lbl_1_rodata_4C48[24] = {
    0, 229, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4C60[24] = {
    0, 225, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4C78[24] = {
    0, 229, 0, 4, 0, 226, 1, 16, 1, 15, 1, 4, 1, 0, 1, 13, 1, 13, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4C90[24] = {
    0, 242, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4CA8[24] = {
    0, 231, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4CC0[24] = {
    0, 220, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4CD8[32] = {
    0, 244, 0, 4, 0, 221, 1, 0, 1, 15, 0, 252, 1, 9, 0, 254, 1, 10, 1, 16, 1, 13, 1, 15, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4CF8[24] = {
    0, 236, 1, 16, 1, 4, 1, 9, 1, 15, 0, 252, 1, 9, 1, 4, 1, 7, 1, 7, 0, 252, 255, 255
};
const u8 lbl_1_rodata_4D10[24] = {
    0, 238, 0, 254, 1, 3, 1, 4, 1, 0, 1, 13, 1, 3, 1, 10, 1, 7, 1, 15, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4D28[24] = {
    0, 221, 0, 4, 0, 225, 1, 13, 0, 252, 1, 9, 0, 254, 1, 4, 1, 14, 0, 254, 1, 10, 255, 255
};
const u8 lbl_1_rodata_4D40[24] = { 0, 221, 1, 4, 1, 7, 1, 7, 1, 4, 1, 9, 1, 2, 1, 14, 1, 7, 1, 0, 1, 20, 255, 255 };
const u8 lbl_1_rodata_4D58[24] = {
    0, 232, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4D70[24] = { 0, 222, 1, 3, 1, 13, 1, 4, 1, 14, 1, 15, 1, 0, 1, 9, 1, 14, 1, 0, 1, 9, 255, 255 };
const u8 lbl_1_rodata_4D88[24] = {
    0, 225, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4DA0[32] = {
    0, 227, 1, 10, 1, 7, 1, 7, 0, 252, 1, 9, 0, 255, 1, 14, 1, 18, 1, 10, 1, 13, 1, 15, 1, 3, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4DC0[24] = {
    0, 229, 0, 4, 0, 227, 1, 0, 1, 13, 1, 9, 0, 252, 1, 9, 0, 255, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4DD8[32] = {
    0, 237, 1, 10, 1, 18, 1, 7, 0, 252, 1, 9, 0, 255, 0, 29, 0, 238, 1, 8, 1, 4, 1, 15, 1, 3, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_4DF8[24] = {
    0, 241, 0, 252, 1, 9, 0, 255, 1, 0, 1, 9, 0, 0, 0, 227, 1, 16, 1, 13, 1, 6, 255, 255
};
const u8 lbl_1_rodata_4E10[24] = {
    0, 223, 0, 252, 1, 13, 1, 0, 1, 9, 1, 14, 0, 253, 1, 10, 1, 16, 1, 13, 1, 2, 255, 255
};
const u8 lbl_1_rodata_4E28[24] = {
    0, 226, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4E40[24] = {
    0, 233, 0, 4, 0, 237, 1, 10, 0, 253, 1, 0, 1, 13, 1, 15, 1, 14, 1, 10, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4E58[32] = {
    0, 223, 0, 4, 0, 229, 0, 4, 0, 222, 0, 252, 1, 13, 1, 13, 0, 252, 1, 14, 0, 254, 1, 10, 255, 255, 0, 0, 0, 0, 0,
    0
};
const u8 lbl_1_rodata_4E78[24] = { 0, 235, 1, 4, 1, 2, 1, 9, 0, 252, 1, 15, 1, 4, 1, 0, 1, 7, 1, 7, 1, 10, 255, 255 };
const u8 lbl_1_rodata_4E90[24] = {
    0, 222, 0, 4, 0, 237, 1, 10, 0, 253, 1, 0, 1, 13, 1, 15, 1, 14, 1, 10, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4EA8[24] = {
    0, 224, 0, 4, 0, 235, 0, 252, 1, 15, 1, 15, 1, 0, 1, 13, 1, 14, 1, 10, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4EC0[32] = {
    0, 238, 0, 252, 1, 7, 1, 15, 0, 252, 1, 7, 0, 252, 1, 8, 0, 252, 0, 254, 0, 254, 1, 3, 1, 4, 0, 252, 255, 255,
    0, 0
};
const u8 lbl_1_rodata_4EE0[24] = {
    0, 238, 1, 10, 1, 9, 1, 9, 0, 252, 1, 9, 1, 14, 1, 15, 1, 4, 1, 9, 1, 0, 255, 255
};
const u8 lbl_1_rodata_4EF8[24] = {
    0, 226, 1, 13, 1, 10, 1, 9, 1, 6, 1, 4, 1, 0, 1, 18, 1, 4, 0, 254, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4F10[24] = {
    0, 222, 1, 3, 0, 252, 1, 8, 0, 253, 1, 0, 1, 13, 1, 7, 0, 252, 1, 4, 1, 9, 255, 255
};
const u8 lbl_1_rodata_4F28[24] = {
    0, 238, 0, 4, 0, 237, 1, 10, 0, 255, 1, 13, 1, 4, 1, 2, 1, 16, 1, 0, 1, 21, 255, 255
};
const u8 lbl_1_rodata_4F40[24] = {
    0, 231, 1, 4, 1, 7, 1, 7, 1, 4, 0, 253, 1, 13, 1, 4, 0, 255, 1, 2, 1, 0, 255, 255
};
void *const  lbl_1_rodata_4F58[124] = {
    (void *)&lbl_1_rodata_4828, (void *)&lbl_1_rodata_4920, (void *)&lbl_1_rodata_482C, (void *)&lbl_1_rodata_4938,
    (void *)&lbl_1_rodata_4830, (void *)&lbl_1_rodata_4958, (void *)&lbl_1_rodata_4834, (void *)&lbl_1_rodata_4970,
    (void *)&lbl_1_rodata_4838, (void *)&lbl_1_rodata_4988, (void *)&lbl_1_rodata_483C, (void *)&lbl_1_rodata_49A8,
    (void *)&lbl_1_rodata_4840, (void *)&lbl_1_rodata_49C0, (void *)&lbl_1_rodata_4844, (void *)&lbl_1_rodata_49D8,
    (void *)&lbl_1_rodata_4848, (void *)&lbl_1_rodata_49F8, (void *)&lbl_1_rodata_484C, (void *)&lbl_1_rodata_4A10,
    (void *)&lbl_1_rodata_4850, (void *)&lbl_1_rodata_4A28, (void *)&lbl_1_rodata_4854, (void *)&lbl_1_rodata_4A40,
    (void *)&lbl_1_rodata_4858, (void *)&lbl_1_rodata_4A60, (void *)&lbl_1_rodata_485C, (void *)&lbl_1_rodata_4A78,
    (void *)&lbl_1_rodata_4860, (void *)&lbl_1_rodata_4A98, (void *)&lbl_1_rodata_4864, (void *)&lbl_1_rodata_4AB0,
    (void *)&lbl_1_rodata_4868, (void *)&lbl_1_rodata_4AC8, (void *)&lbl_1_rodata_486C, (void *)&lbl_1_rodata_4AE0,
    (void *)&lbl_1_rodata_4870, (void *)&lbl_1_rodata_4B00, (void *)&lbl_1_rodata_4874, (void *)&lbl_1_rodata_4B18,
    (void *)&lbl_1_rodata_4878, (void *)&lbl_1_rodata_4B30, (void *)&lbl_1_rodata_487C, (void *)&lbl_1_rodata_4B48,
    (void *)&lbl_1_rodata_4880, (void *)&lbl_1_rodata_4B60, (void *)&lbl_1_rodata_4884, (void *)&lbl_1_rodata_4B78,
    (void *)&lbl_1_rodata_4888, (void *)&lbl_1_rodata_4B90, (void *)&lbl_1_rodata_488C, (void *)&lbl_1_rodata_4BA8,
    (void *)&lbl_1_rodata_4890, (void *)&lbl_1_rodata_4BC8, (void *)&lbl_1_rodata_4894, (void *)&lbl_1_rodata_4BE0,
    (void *)&lbl_1_rodata_4898, (void *)&lbl_1_rodata_4BFC, (void *)&lbl_1_rodata_489C, (void *)&lbl_1_rodata_4C18,
    (void *)&lbl_1_rodata_48A0, (void *)&lbl_1_rodata_4C30, (void *)&lbl_1_rodata_48A4, (void *)&lbl_1_rodata_4C48,
    (void *)&lbl_1_rodata_48A8, (void *)&lbl_1_rodata_4C60, (void *)&lbl_1_rodata_48AC, (void *)&lbl_1_rodata_4C78,
    (void *)&lbl_1_rodata_48B0, (void *)&lbl_1_rodata_4C90, (void *)&lbl_1_rodata_48B4, (void *)&lbl_1_rodata_4CA8,
    (void *)&lbl_1_rodata_48B8, (void *)&lbl_1_rodata_4CC0, (void *)&lbl_1_rodata_48BC, (void *)&lbl_1_rodata_4CD8,
    (void *)&lbl_1_rodata_48C0, (void *)&lbl_1_rodata_4CF8, (void *)&lbl_1_rodata_48C4, (void *)&lbl_1_rodata_4D10,
    (void *)&lbl_1_rodata_48C8, (void *)&lbl_1_rodata_4D28, (void *)&lbl_1_rodata_48CC, (void *)&lbl_1_rodata_4D40,
    (void *)&lbl_1_rodata_48D0, (void *)&lbl_1_rodata_4D58, (void *)&lbl_1_rodata_48D4, (void *)&lbl_1_rodata_4D70,
    (void *)&lbl_1_rodata_48D8, (void *)&lbl_1_rodata_4D88, (void *)&lbl_1_rodata_48DC, (void *)&lbl_1_rodata_4DA0,
    (void *)&lbl_1_rodata_48E0, (void *)&lbl_1_rodata_4DC0, (void *)&lbl_1_rodata_48E4, (void *)&lbl_1_rodata_4DD8,
    (void *)&lbl_1_rodata_48E8, (void *)&lbl_1_rodata_4DF8, (void *)&lbl_1_rodata_48EC, (void *)&lbl_1_rodata_4E10,
    (void *)&lbl_1_rodata_48F0, (void *)&lbl_1_rodata_4E28, (void *)&lbl_1_rodata_48F4, (void *)&lbl_1_rodata_4E40,
    (void *)&lbl_1_rodata_48F8, (void *)&lbl_1_rodata_4E58, (void *)&lbl_1_rodata_48FC, (void *)&lbl_1_rodata_4E78,
    (void *)&lbl_1_rodata_4900, (void *)&lbl_1_rodata_4E90, (void *)&lbl_1_rodata_4904, (void *)&lbl_1_rodata_4EA8,
    (void *)&lbl_1_rodata_4908, (void *)&lbl_1_rodata_4EC0, (void *)&lbl_1_rodata_490C, (void *)&lbl_1_rodata_4EE0,
    (void *)&lbl_1_rodata_4910, (void *)&lbl_1_rodata_4EF8, (void *)&lbl_1_rodata_4914, (void *)&lbl_1_rodata_4F10,
    (void *)&lbl_1_rodata_4918, (void *)&lbl_1_rodata_4F28, (void *)&lbl_1_rodata_491C, (void *)&lbl_1_rodata_4F40
};
void *lbl_1_data_8F80[16] = {
    0, 0, (void *)PlayerListMark_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0
};
void * lbl_1_data_8FC0[8] = {
    0, 0, (void *)Fade_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void *)UpdateTask_End_4B1C, 0
};
s32 lbl_1_data_8FE0[4] = { 0x40000038, 0x40003aa0, 0x40004590, 0x400064a0 };
s32 lbl_1_data_8FF0[4] = { 0x40000020, 0x40000024, 0x40000028, 0x4000002c };
s32 lbl_1_data_9000[2] = { 0x40009028, 0x40007a48 };
s32 lbl_1_data_9008[2] = { 0x40000034, 0x40000030 };
void *lbl_1_data_9010[8] = {
    0, 0, (void *)NamePool_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)NamePool_Update,
    (void *)NamePool_Release, 0
};
extern void * lbl_1_bss_7538;
extern void * gFade;
extern u32 lbl_1_bss_7548[26];
extern u32 lbl_1_bss_75B0[2];
extern u32 lbl_1_bss_75B8[44];
extern u32 lbl_1_bss_7668[2];
extern u32 lbl_1_bss_7670[12];
extern u32 lbl_1_bss_76A0[2];
extern u32 lbl_1_bss_76A8[2];
extern u32 lbl_1_bss_76B0[2];
extern u32 lbl_1_bss_76B8[6];
extern u32 lbl_1_bss_76D0[2];
u32 lbl_1_bss_76D8[62];
extern u32 lbl_1_bss_77D0[2];
extern u32 lbl_1_bss_77D8[34];
extern u32 lbl_1_bss_7860[2];
extern u32 lbl_1_bss_7868[8];
extern u32 lbl_1_bss_7888[2];
extern u32 lbl_1_bss_7890[2];
extern u32 lbl_1_bss_7898[2];

#pragma dont_inline off /* for the start-up code */
