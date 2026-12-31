/* Functions from 0x0002CF18 to 0x0002E070 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct Record2CFE8 {
    u16 shortName; /* first letter only: 0xFFFF = empty place */
    u8 pad2[0x4F];
    u8 origin;
    u8 pad52[0x92];
} Record2CFE8;
typedef struct Group2CFE8 {
    u8 pad0[0x7C];
    Record2CFE8 records[40];
    u8 pad241C[0x2C];
} Group2CFE8;
typedef struct Bank2CFE8 {
    u8 pad0[0x3AC];
    Group2CFE8 groups[32];
} Bank2CFE8;

extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void *);
extern void Player_Destroy(void *);
extern u8 *gGameState;
s32 Arrange_PackTeam(void *, u8 *);

void *fn_1_2CF18(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x7c, Player_Destroy, 0xe4, 0x28);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Writes the 32 teams of Arrange in the saved game. */
u16 Arrange_PackTeams(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0x20; i++) {
        Arrange_PackTeam(gGameState + i * 0x2448 + 0x3ac, p);
        p += 0x1b58;
    }
    return p - arg0;
}

extern void *lbl_1_bss_4B30;
extern u16 Arrange_UnpackTeam(void *, void *);
extern u16 Save_UnpackFields(void *, void *, void *);
extern void Player_ReadCodeWithStats(void *, void *);
#pragma use_lmw_stmw on
#pragma function_align 4
/* Reads the 32 teams of Arrange from the saved game. */
u16 Arrange_UnpackTeams(u8 *arg0) {
    u8 *input;
    s32 j;
    u32 offset;
    Record2CFE8 *record;
    Group2CFE8 *group;
    u8 *p = arg0;
    s32 i;
    for (i = 0, offset = 0; i < 0x20; i++, offset += sizeof(Group2CFE8)) {
        group = (Group2CFE8 *)((u8 *)((Bank2CFE8 *)gGameState)->groups + offset);
        input = p + Arrange_UnpackTeam(p, group);
        record = group->records;
        for (j = 0; j < 0x28; j++) {
            u32 buf[64] = {0};
            u16 size = Save_UnpackFields(input, buf, lbl_1_bss_4B30);
            Player_ReadCodeWithStats(record, buf);
            if (group->records[j].origin == 0) {
                group->records[j].shortName = 0xFFFF;
            }
            input += size;
            record++;
        }
        gGameState[offset + 0x3AD] = i;
        p += 0x1B58;
    }
    return p - arg0;
}
#pragma function_align reset

#pragma use_lmw_stmw reset
#pragma scheduling 7450
#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct Rec_2D0E4 {
    struct { u16 v[9]; } m0;
    u16 m12;
    struct { u16 v[13]; } m14;
    u16 m2E;
    struct { u16 v[13]; } m30;
    u16 m4A;
    u16 id;
    u8 m4E;
    u8 m4F;
    u8 m50;
    u8 origin;
    u16 uniformNumber;
    u8 recordTeam;
    u8 level;
    u8 skinColor;
    u8 batType;
    u8 gloveColor;
    u8 accessory1;
    u8 accessory2;
    u8 m5B;
    u16 battingForm;
    u16 pitchingForm;
    u8 m60;
    u8 m61;
    u8 mainPosition;
    struct { u8 v[9]; } aptitudes;
    u8 starterAptitude;
    u8 relieverAptitude;
    u8 closerAptitude;
    u8 throwingHand;
    u8 battingSide;
    u8 trajectory;
    u8 contact;
    u8 power;
    u8 runSpeed;
    u8 armStrength;
    u8 fielding;
    u8 errorResistance;
    u8 versusLefty;
    u8 clutch;
    u8 catcherSkill;
    struct { u32 v[5]; } traits;
    u8 pitchSpeed;
    u8 control;
    u8 stamina;
    u8 m93;
    u8 m94;
    u8 birthYear;
    u8 birthMonth;
    u8 birthDay;
    u8 m98;
    u8 proYears;
    u16 runsBattedIn;
    u16 homeRuns;
    u16 battingAverage;
    u16 earnedRunAverage;
    u32 voiceKey;
    u8 mA8;
    struct { u8 v[9]; } mA9;
    u8 mB2;
    u8 mB3;
    u8 mB4;
    struct { u8 v[9]; } ownPitchName;
    u8 mBE;
    u8 ownPitchSideBreak;
    u8 ownPitchDrop;
    u8 ownPitchSpeedKept;
    u8 ownPitchLateness;
    u8 ownPitchSpeedCut;
    struct { u8 v[9]; } mC4;
    struct { u8 v[9]; } hotZones;
    u8 hairStyle;
    u8 hairColor;
    u8 beard;
    u8 beardColor;
    u8 earringSide;
    u8 earringColor;
    u8 glasses;
    u8 glassesColor;
    u32 face;
} Rec_2D0E4;
typedef struct Group2D0E4 { u8 pad0[0x7C]; Rec_2D0E4 records[40]; } Group2D0E4;
extern void *lbl_1_bss_4B30;
s32 fn_1_2D6AC(const void *arg0, void *arg1);
void Player_WriteCodeWithStats(void *, void *);
s32 Save_PackFields(void *, void *, void *);
void Traits_Destroy(void *, s32);
/* Is there a player in this record? */
static inline s32 isUsed2D0E4(Rec_2D0E4 *rec) {
    if (rec->m0.v[0] == 0xFFFF) return 0;
    return rec->origin != 0;
}
/* Packs a team and its 40 players; from the first empty record on, all are written as empty. */
s32 Arrange_PackTeam(void *arg0, u8 *out) {
    s32 total;
    s32 ended;
    s32 i;
    Rec_2D0E4 rec;
    total = fn_1_2D6AC(arg0, out);
    out += (u16)total;
    ended = 0;
    for (i = 0; i < 40; i++) {
        rec.m0 = ((Group2D0E4 *)arg0)->records[i].m0;
        rec.m12 = ((Group2D0E4 *)arg0)->records[i].m12;
        rec.m14 = ((Group2D0E4 *)arg0)->records[i].m14;
        rec.m2E = ((Group2D0E4 *)arg0)->records[i].m2E;
        rec.m30 = ((Group2D0E4 *)arg0)->records[i].m30;
        rec.m4A = ((Group2D0E4 *)arg0)->records[i].m4A;
        rec.id = ((Group2D0E4 *)arg0)->records[i].id;
        rec.m4E = ((Group2D0E4 *)arg0)->records[i].m4E;
        rec.m4F = ((Group2D0E4 *)arg0)->records[i].m4F;
        rec.m50 = ((Group2D0E4 *)arg0)->records[i].m50;
        rec.origin = ((Group2D0E4 *)arg0)->records[i].origin;
        rec.uniformNumber = ((Group2D0E4 *)arg0)->records[i].uniformNumber;
        rec.recordTeam = ((Group2D0E4 *)arg0)->records[i].recordTeam;
        rec.level = ((Group2D0E4 *)arg0)->records[i].level;
        rec.skinColor = ((Group2D0E4 *)arg0)->records[i].skinColor;
        rec.batType = ((Group2D0E4 *)arg0)->records[i].batType;
        rec.gloveColor = ((Group2D0E4 *)arg0)->records[i].gloveColor;
        rec.accessory1 = ((Group2D0E4 *)arg0)->records[i].accessory1;
        rec.accessory2 = ((Group2D0E4 *)arg0)->records[i].accessory2;
        rec.m5B = ((Group2D0E4 *)arg0)->records[i].m5B;
        rec.battingForm = ((Group2D0E4 *)arg0)->records[i].battingForm;
        rec.pitchingForm = ((Group2D0E4 *)arg0)->records[i].pitchingForm;
        rec.m60 = ((Group2D0E4 *)arg0)->records[i].m60;
        rec.m61 = ((Group2D0E4 *)arg0)->records[i].m61;
        rec.mainPosition = ((Group2D0E4 *)arg0)->records[i].mainPosition;
        rec.aptitudes = ((Group2D0E4 *)arg0)->records[i].aptitudes;
        rec.starterAptitude = ((Group2D0E4 *)arg0)->records[i].starterAptitude;
        rec.relieverAptitude = ((Group2D0E4 *)arg0)->records[i].relieverAptitude;
        rec.closerAptitude = ((Group2D0E4 *)arg0)->records[i].closerAptitude;
        rec.throwingHand = ((Group2D0E4 *)arg0)->records[i].throwingHand;
        rec.battingSide = ((Group2D0E4 *)arg0)->records[i].battingSide;
        rec.trajectory = ((Group2D0E4 *)arg0)->records[i].trajectory;
        rec.contact = ((Group2D0E4 *)arg0)->records[i].contact;
        rec.power = ((Group2D0E4 *)arg0)->records[i].power;
        rec.runSpeed = ((Group2D0E4 *)arg0)->records[i].runSpeed;
        rec.armStrength = ((Group2D0E4 *)arg0)->records[i].armStrength;
        rec.fielding = ((Group2D0E4 *)arg0)->records[i].fielding;
        rec.errorResistance = ((Group2D0E4 *)arg0)->records[i].errorResistance;
        rec.versusLefty = ((Group2D0E4 *)arg0)->records[i].versusLefty;
        rec.clutch = ((Group2D0E4 *)arg0)->records[i].clutch;
        rec.catcherSkill = ((Group2D0E4 *)arg0)->records[i].catcherSkill;
        rec.traits = ((Group2D0E4 *)arg0)->records[i].traits;
        rec.pitchSpeed = ((Group2D0E4 *)arg0)->records[i].pitchSpeed;
        rec.control = ((Group2D0E4 *)arg0)->records[i].control;
        rec.stamina = ((Group2D0E4 *)arg0)->records[i].stamina;
        rec.m93 = ((Group2D0E4 *)arg0)->records[i].m93;
        rec.m94 = ((Group2D0E4 *)arg0)->records[i].m94;
        rec.birthYear = ((Group2D0E4 *)arg0)->records[i].birthYear;
        rec.birthMonth = ((Group2D0E4 *)arg0)->records[i].birthMonth;
        rec.birthDay = ((Group2D0E4 *)arg0)->records[i].birthDay;
        rec.m98 = ((Group2D0E4 *)arg0)->records[i].m98;
        rec.proYears = ((Group2D0E4 *)arg0)->records[i].proYears;
        rec.runsBattedIn = ((Group2D0E4 *)arg0)->records[i].runsBattedIn;
        rec.homeRuns = ((Group2D0E4 *)arg0)->records[i].homeRuns;
        rec.battingAverage = ((Group2D0E4 *)arg0)->records[i].battingAverage;
        rec.earnedRunAverage = ((Group2D0E4 *)arg0)->records[i].earnedRunAverage;
        rec.voiceKey = ((Group2D0E4 *)arg0)->records[i].voiceKey;
        rec.mA8 = ((Group2D0E4 *)arg0)->records[i].mA8;
        rec.mA9 = ((Group2D0E4 *)arg0)->records[i].mA9;
        rec.mB2 = ((Group2D0E4 *)arg0)->records[i].mB2;
        rec.mB3 = ((Group2D0E4 *)arg0)->records[i].mB3;
        rec.mB4 = ((Group2D0E4 *)arg0)->records[i].mB4;
        rec.ownPitchName = ((Group2D0E4 *)arg0)->records[i].ownPitchName;
        rec.mBE = ((Group2D0E4 *)arg0)->records[i].mBE;
        rec.ownPitchSideBreak = ((Group2D0E4 *)arg0)->records[i].ownPitchSideBreak;
        rec.ownPitchDrop = ((Group2D0E4 *)arg0)->records[i].ownPitchDrop;
        rec.ownPitchSpeedKept = ((Group2D0E4 *)arg0)->records[i].ownPitchSpeedKept;
        rec.ownPitchLateness = ((Group2D0E4 *)arg0)->records[i].ownPitchLateness;
        rec.ownPitchSpeedCut = ((Group2D0E4 *)arg0)->records[i].ownPitchSpeedCut;
        rec.mC4 = ((Group2D0E4 *)arg0)->records[i].mC4;
        rec.hotZones = ((Group2D0E4 *)arg0)->records[i].hotZones;
        rec.hairStyle = ((Group2D0E4 *)arg0)->records[i].hairStyle;
        rec.hairColor = ((Group2D0E4 *)arg0)->records[i].hairColor;
        rec.beard = ((Group2D0E4 *)arg0)->records[i].beard;
        rec.beardColor = ((Group2D0E4 *)arg0)->records[i].beardColor;
        rec.earringSide = ((Group2D0E4 *)arg0)->records[i].earringSide;
        rec.earringColor = ((Group2D0E4 *)arg0)->records[i].earringColor;
        rec.glasses = ((Group2D0E4 *)arg0)->records[i].glasses;
        rec.glassesColor = ((Group2D0E4 *)arg0)->records[i].glassesColor;
        rec.face = ((Group2D0E4 *)arg0)->records[i].face;
        if (!isUsed2D0E4(&rec)) ended = 1;
        if (ended) rec.m0.v[0] = 0xFFFF;
        {
            u32 buf[64] = {0};
            u32 size;
            Player_WriteCodeWithStats(&rec, buf);
            size = Save_PackFields(buf, out, lbl_1_bss_4B30);
            out += (u16)size;
            total += size;
        }
        Traits_Destroy(&rec.traits, -1);
    }
    return total;
}
#pragma pop
#pragma scheduling reset
extern const u8 lbl_1_rodata_958[];
s32 Save_PackFields(void *, void *, void *);
typedef struct D2D6AC {
    u8 a[3];
    u8 b[27];
    u8 c[27];
    u8 d[8];
    u8 pad41;
    u16 w[10];
    u8 e[7];
    u8 x5d;
    u8 h[20];
    u8 f[7];
    u8 pad79[0x241c - 0x79];
    u8 g[40];
    u8 y, z;
} D2D6AC;/* Writes a team record as bytes and packs it. */
s32 fn_1_2D6AC(const void *arg0, void *arg1) {
    const D2D6AC *d = (const D2D6AC *)arg0;

    u8 buf[0x100];
    u32 n = 0;
    s32 i;
    for (i = 0; i < 3; i++) buf[n++] = d->a[i];
    for (i = 0; i < 3; i++) {
        buf[n++] = d->b[i * 9 + 0];
        buf[n++] = d->b[i * 9 + 1];
        buf[n++] = d->b[i * 9 + 2];
        buf[n++] = d->b[i * 9 + 3];
        buf[n++] = d->b[i * 9 + 4];
        buf[n++] = d->b[i * 9 + 5];
        buf[n++] = d->b[i * 9 + 6];
        buf[n++] = d->b[i * 9 + 7];
        buf[n++] = d->b[i * 9 + 8];
    }
    for (i = 0; i < 3; i++) {
        buf[n++] = d->c[i * 9 + 0];
        buf[n++] = d->c[i * 9 + 1];
        buf[n++] = d->c[i * 9 + 2];
        buf[n++] = d->c[i * 9 + 3];
        buf[n++] = d->c[i * 9 + 4];
        buf[n++] = d->c[i * 9 + 5];
        buf[n++] = d->c[i * 9 + 6];
        buf[n++] = d->c[i * 9 + 7];
        buf[n++] = d->c[i * 9 + 8];
    }
    for (i = 0; i < 8; i++) buf[n++] = d->d[i];
    buf[n++] = d->x5d;
    for (i = 0; i < 10; i++) {
        buf[n++] = (d->w[i] >> 8) & 0xFF;
        buf[n++] = d->w[i];
    }
    for (i = 0; i < 7; i++) buf[n++] = d->e[i];
    for (i = 0; i < 7; i++) buf[n++] = d->f[i];
    for (i = 0; i < 20; i++) buf[n++] = d->h[i];
    for (i = 0; i < 40; i++) buf[n++] = d->g[i];
    buf[n++] = d->y;
    buf[n++] = d->z;
    return Save_PackFields(buf, arg1, (void *)lbl_1_rodata_958);
}
extern const u8 lbl_1_rodata_958[];
typedef struct D2DB98 {
    u8 a[3];
    u8 b[27];
    u8 c[27];
    u8 d[8];
    u8 pad41;
    u16 w[10];
    u8 e[7];
    u8 x5d;
    u8 h[20];
    u8 f[7];
    u8 pad79[0x241c - 0x79];
    u8 g[40];
    u8 y, z;
} D2DB98;
/* Reads one arrange team's name, colours and marks from the save file. */
u16 Arrange_UnpackTeam(void *arg0, void *arg1) {
    D2DB98 *d = (D2DB98 *)arg1;
    u8 buf[0xb0];
    s32 i;
    s32 j;
    s32 n = 0;
    ((u16 (*)(void *, void *, void *))Save_UnpackFields)(arg0, buf, (void *)lbl_1_rodata_958);
    for (i = 0; i < 3; i++) d->a[i] = buf[n++];
    for (i = 0; i < 3; i++) { d->b[i * 9 + 0] = buf[n++]; d->b[i * 9 + 1] = buf[n++]; d->b[i * 9 + 2] = buf[n++]; d->b[i * 9 + 3] = buf[n++]; d->b[i * 9 + 4] = buf[n++]; d->b[i * 9 + 5] = buf[n++]; d->b[i * 9 + 6] = buf[n++]; d->b[i * 9 + 7] = buf[n++]; d->b[i * 9 + 8] = buf[n++]; }
    for (i = 0; i < 3; i++) { d->c[i * 9 + 0] = buf[n++]; d->c[i * 9 + 1] = buf[n++]; d->c[i * 9 + 2] = buf[n++]; d->c[i * 9 + 3] = buf[n++]; d->c[i * 9 + 4] = buf[n++]; d->c[i * 9 + 5] = buf[n++]; d->c[i * 9 + 6] = buf[n++]; d->c[i * 9 + 7] = buf[n++]; d->c[i * 9 + 8] = buf[n++]; }
    for (i = 0; i < 8; i++) d->d[i] = buf[n++];
    d->x5d = buf[n++];
    for (i = 0; i < 10; i++) {
        d->w[i] = buf[n++] << 8;
        d->w[i] |= buf[n++];
        if (d->w[i] >= 0x1fff) d->w[i] = 0xffff;
    }
    for (i = 0; i < 7; i++) d->e[i] = buf[n++];
    for (i = 0; i < 7; i++) d->f[i] = buf[n++];
    for (i = 0; i < 20; i++) d->h[i] = buf[n++];
    for (i = 0; i < 40; i++) d->g[i] = buf[n++];
    d->y = buf[n++];
    d->z = buf[n];
    
}





const u8 lbl_1_rodata_958[168] = {
    2, 5, 7, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6,
    4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 6, 4, 1, 3, 2, 2, 2, 2, 2, 2, 2, 5, 5, 8, 5, 8, 5, 8, 5, 8,
    5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 5, 8, 2, 5, 8, 6, 2, 4, 6, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 2, 5, 5, 5, 5, 5, 5,
    5, 5, 5, 2, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 8, 255, 0, 0, 0, 0, 0
};
