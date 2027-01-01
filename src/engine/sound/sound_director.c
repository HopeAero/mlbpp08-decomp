/* Functions from 0x80023FC8 to 0x8002755C. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/sound/sound_engine.h"

/* The volumes of the options, from 0 to 3. */
typedef struct SoundLevels {
    s32 voice;
    s32 unk4;
    s32 unk8;
    s32 crowd;
    s32 cheering;
    s32 unk14;
    s32 unk18;
} SoundLevels;


extern const f32 lbl_8031BCB0[1], lbl_8031BCB4[1];

extern void *gVoiceFileTable[];
extern void *gStreamFileTable[];

static const KssConfig lbl_80129F88 = { 0x4000, 4, 2, 1, 1 };

static const KssConfig streamConfig1 = { 0x4000, 2, 1, 1, 1 };

static const KssConfig streamConfig2 = { 0x4000, 4, 2, 1, 1 };
void SoundFile_SetVoiceTable(void *, s32);
void SoundFile_SetStreamTable(void *, s32);
void KssStream_Create(s32, s32, intptr_t, const void *);
void PhraseStream_Create(s32, s32, s32, intptr_t);
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 gSoundFrameCount;
void SoundEngine_CreateStreams(void);
void SoundLevels_Reset(void);

extern s32 gSoundCheerRepeating;
extern s32 gSoundRepeatedCheer;
extern s32 lbl_8031AC24;
extern s32 gSoundCheerFadeDelay[2];
extern s32 gSoundDeferredEvent;
extern s32 lbl_8031AC38;
extern s32 gSoundCrowdBoost;
extern s32 gSoundCrowdBoostTime;
extern s32 lbl_8031AC44;
s32 SoundDirector_GetKssStream(s32 *);
s32 SoundDirector_PlayCheer(s32);
M2C_UNK SoundEngine_QueueEvent(s32, s32, s32, s32);

extern s32 gSoundSeqOrderCount;

s32 SoundLevels_ApplyVolume(s32, s32 *);
extern s32 gSoundVoicePanMode;
extern s32 gSoundMono;

extern s32 lbl_8031AC0C;
extern s32 lbl_8031AC4C;
s32 PhraseStream_GetPhraseAt(s32);

extern SndOrder gSoundOrders[48];
extern u32 KssStream_GetPlayingPhrase(s32);
extern s32 KssPhrase_GetBank();

extern SndChannel gSoundChannels[];
extern s32 gSoundFadeAll;

SoundLevels gSoundLevels;

SoundMatchSetup gSoundMatchSetup;


extern s32 gSoundLevelsEnabled;


void SoundLevels_SetVoice(s32 arg0) {
    s32 value = arg0;
    if (gSoundLevelsEnabled != 0) {
        if (value < 0) {
            value = 0;
        }
        if (value > 3) {
            value = 3;
        }
        gSoundLevels.voice = value;
    }
}

void fn_80023FF8(s32 arg0) {
    extern SoundLevels gSoundLevels;
    extern s32 gSoundLevelsEnabled;
    s32 var_r3;

    var_r3 = arg0;
    if ((s32) gSoundLevelsEnabled != 0) {
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        if (var_r3 > 3) {
            var_r3 = 3;
        }
        gSoundLevels.unk4 = var_r3;
    }
}

void fn_8002402C(s32 arg0) {
    extern SoundLevels gSoundLevels;
    extern s32 gSoundLevelsEnabled;
    s32 var_r3;

    var_r3 = arg0;
    if ((s32) gSoundLevelsEnabled != 0) {
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        if (var_r3 > 3) {
            var_r3 = 3;
        }
        gSoundLevels.unk8 = var_r3;
    }
}

void SoundLevels_SetCrowd(s32 arg0) {
    if (gSoundLevelsEnabled != 0) {
        s32 state;
        if (arg0 < 0) {
            arg0 = 0;
        }
        if (arg0 > 3) {
            arg0 = 3;
        }
        gSoundLevels.crowd = arg0;
        state = PhraseStream_FindCurrentPhrase();
        if (state == 0x3C3C || state == 0x3C3E || state == 0x3C14 || state == 0x3C03 || state == 0x3C06) {
            return;
        }
        if (gSoundCheerRepeating != 0 && gSoundMatchSetup.inMatch != -1) {
            if (arg0 == 0) {
                for (arg0 = 0x2084; arg0 < 0x20D2; arg0++) {
                    if (SoundEngine_GetPlayState(arg0)) {
                        SoundEngine_PostOrder(arg0 | 0x80000000, 0, 0, 0);
                    }
                }
            } else if (SoundEngine_GetPlayState(0x2084) == 0) {
                SoundEngine_PostOrder(0x2084, 0, 0, 0);
            }
        }
    }
}

void SoundLevels_SetCheering(s32 arg0) {
    if (gSoundLevelsEnabled != 0) {
        s32 state;
        if (arg0 < 0) {
            arg0 = 0;
        }
        if (arg0 > 3) {
            arg0 = 3;
        }
        gSoundLevels.cheering = arg0;
        state = PhraseStream_FindCurrentPhrase();
        if (state == 0x3C3C || state == 0x3C3E || state == 0x3C14 || state == 0x3C03 || state == 0x3C06) {
            return;
        }
        if (gSoundCheerRepeating != 0 && gSoundMatchSetup.inMatch != -1) {
            if (arg0 == 0) {
                SoundEngine_PostOrder(0x407, 0, 2, 0);
            } else if (PhraseStream_FindCurrentPhrase() == 0) {
                if (gSoundRepeatedCheer != 0) {
                    SoundEngine_PostOrder(gSoundRepeatedCheer, 0, 0, 0);
                } else {
                    SoundDirector_PlayCheer(9);
                }
            }
        }
    }
}

u8 *SoundDirector_GetMatchSetup(void) {
    extern SoundMatchSetup gSoundMatchSetup;
    return (u8 *)&gSoundMatchSetup;
}

void SoundDirector_SetMatchSetup(void *arg0_) {
    intptr_t arg0 = (intptr_t)arg0_;
    M2C_UNK memcpy(u8 *, s32, M2C_UNK);
    extern SoundMatchSetup gSoundMatchSetup;
    memcpy((u8 *)&gSoundMatchSetup, arg0, sizeof(gSoundMatchSetup));
    if ((s32) gSoundMatchSetup.homeTeam == 0) {
        gSoundMatchSetup.homeTeam = 0x41;
    }
    if ((s32) gSoundMatchSetup.awayTeam == 0) {
        gSoundMatchSetup.awayTeam = 0x41;
    }
}

SoundSituation gSoundSituation[1];

u8 *SoundDirector_GetSituation(void) {
    return (u8 *)gSoundSituation;
}

void SoundDirector_SetSituation(void *arg0) {
    extern SoundSituation gSoundSituationOld;
    M2C_UNK memcpy(u8 *, intptr_t, M2C_UNK);
    memcpy((u8 *)&gSoundSituationOld, (intptr_t)gSoundSituation, 0x50);
    memcpy((u8 *)gSoundSituation, (intptr_t)arg0, 0x50);
    gSoundSituation[0].batterVoice = (u16)gSoundSituation[0].batterVoice;
    if (gSoundSituation[0].strikes != gSoundSituationOld.strikes || gSoundSituation[0].balls != gSoundSituationOld.balls) {
        SoundEngine_QueueEvent(0x838, 0, 0, 0);
    }
    if (gSoundSituation[0].runners[0] != gSoundSituationOld.runners[0] ||
        gSoundSituation[0].runners[1] != gSoundSituationOld.runners[1] ||
        gSoundSituation[0].runners[2] != gSoundSituationOld.runners[2]) {
        SoundEngine_QueueEvent(0x839, 0, 0, 0);
    }
    if (gSoundSituation[0].batterVoice != gSoundSituationOld.batterVoice) {
        SoundEngine_QueueEvent(0x83A, 0, 0, 0);
    }
}
extern s32 gCheers01Common[];
int printf(const char *, ...);

#pragma opt_propagation off
static inline s32 getRate80024414(s32 kind) {
    u8 *data = (u8 *)gCheers01Common; /* +4A18 volumeCorrection, +4AA8 volumeError2, +4ADC volumeError3 */
    u32 level = 0;
    switch (kind) {
    case 0:
        level = gSoundLevels.unk4;
        break;
    case 1:
        level = gSoundLevels.voice;
        break;
    case 2:
        level = gSoundLevels.unk8;
        break;
    case 4:
        level = gSoundLevels.cheering;
        break;
    case 3:
        level = gSoundLevels.crowd;
        break;
    }
    if ((u32)kind > 5) {
        printf((const char *)data + 0x4AA8, kind);
        return -1;
    }
    if (level > 4) {
        printf((const char *)data + 0x4ADC, level);
        return -1;
    }
    {
        s32 row = kind * 8;
        u8 *t = data + 0x4A18;
        return *(u16 *)(t + row + level * 2);
    }
}

/* Scales a volume by the option level (0-3) of its kind: 0 and 1 voices, 3 crowd, 4 cheering songs. */
#pragma auto_inline off
s32 SoundLevels_ApplyVolume(s32 kind, s32 *volume) {
    s32 rate = getRate80024414(kind);
    if (rate < 0) {
        return 0;
    }
    if (*volume > 0x3FFF) {
        *volume = 0x3FFF;
    }
    *volume = (*volume * rate) >> 8;
    return 1;
}
#pragma auto_inline reset
#pragma opt_propagation reset

#pragma dont_inline on
s32 fn_80024544(void) {
    if (!(gSoundSituation[0].half & 1) && ((s32) gSoundMatchSetup.awayTeam != 0x1F) && ((s32) gSoundMatchSetup.awayTeam != 0x20)) {
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

s32 SoundDirector_CanPlayCheer(void) {
    s32 temp_r3;

    temp_r3 = PhraseStream_FindCurrentPhrase();
    if (((u32) (temp_r3 - 0x3C3B) <= 3U) || (temp_r3 == 0x3C14) || (temp_r3 == 0x3C03) || (temp_r3 == 0x3C06) || (temp_r3 == 0x3C2C)) {
        return 0;
    }
    return 1;
}

#pragma dont_inline on
u32 fn_800245DC(void) {
    return (u32)(PhraseStream_FindCurrentPhrase() - 0x3C3B) <= 3;
}
/* Songs that the crowd may sing; after them comes the last one that it sang. */
typedef struct CheerList {
    s32 *ids;
    s32 count;
} CheerList;
extern CheerList *gCheerTables[];
extern s32 gSoundCheerSeed;
#pragma dont_inline reset

#pragma inline_depth(4)
static inline s32 allowed80024618(void) {
    s32 state = PhraseStream_FindCurrentPhrase();
    if ((u32)(state - 0x3C3B) <= 3 || state == 0x3C14 || state == 0x3C03 || state == 0x3C06 || state == 0x3C2C) {
        return 0;
    }
    return 1;
}

s32 SoundDirector_PlayCheer(s32 kind) {
//D{
    s32 index;
    CheerList *table;
    u32 type;
    s32 cur;
    s32 n;
    s32 id;
    CheerList *entry;
//D}

    cur = PhraseStream_FindCurrentPhrase();
    if (!allowed80024618()) {
        return 0;
    }
    if (cur == 0x3C2C) {
        return 0;
    }
    index = kind - 1;
    if (index < 0) {
        index = 0;
    }
    type = gSoundMatchSetup.homeTeam;
    if (type > 80) {
        return 0;
    }
    table = gCheerTables[index];
    entry = &table[type];
    if (entry->ids == NULL) {
        if (table->ids == NULL) {
            return 0;
        }
        entry = table;
    } else if (table->ids != NULL) {
        n = table->count;
        if (((u8)gSoundFrameCount + (u8)gSoundCheerSeed) % (n + entry->count) < n && n != 0) {
            entry = table;
        }
    }
    n = entry->count;
    if (n == 0) {
        return 0;
    }
    {
    s32 *list = entry->ids;
    id = list[((u8)gSoundFrameCount + (u8)gSoundCheerSeed) % n];
    if (id == list[n]) {
        id = list[0];
    }
    list[n] = id;
    }
    if (id < 100) {
        id = 0;
    }
    if (id != 0) {
        SoundEngine_QueueEvent(id, 0, 0, 0);
    }
    if (kind == 9) {
        gSoundRepeatedCheer = id;
    }
    return id;
}

extern s32 lbl_8031A194;
#pragma inline_depth(smart)

static inline s32 getFrameCounter(void) { return gSoundFrameCount; }
extern s32 lbl_8031AC00;
extern s32 gSoundNotedStrikes;
extern s32 gSoundNotedBalls;
extern s32 lbl_8031AC18;
extern s32 lbl_8031AC1C;
extern s32 lbl_8031AC20;
extern s32 gCheerTeamSongs[];
extern s32 gCheers08Team11[2];
extern s32 gCheers08Team22[2];
extern s32 gCheers08Team25[2];
extern s32 gCheers08Team20[2];
extern s32 gCheers08Team28[2];
extern s32 gCheers08Team07[2];
extern s32 gCheers08Team13[2];
extern s32 gCheers08Team16[2];
extern s32 gCheers08Team17[2];
extern s32 gCheers08Team01[2];
extern s32 gCheers08Team02[2];
extern s32 gCheers08Team10[2];
extern s32 gCheers08Team03[2];
extern s32 gCheers14Team12[2];
extern s32 gCheers14Team25[2];
extern s32 gCheers14Team04[2];
extern s32 gCheers14Team30[2];
extern s32 gCheers14Team13[2];
extern s32 gCheers14Team16[2];
extern s32 gCheers14Team17[2];
extern s32 gCheers14Team29[2];
extern s32 gCheers14Team18[2];
extern s32 gCheers14Team24[2];
extern s32 gCheers14Team14[2];
extern s32 gCheers14Team21[2];
extern s32 gCheers14Team09[2];
extern s32 gCheers14Team08[2];
extern s32 gCheers14Team10[2];
extern s32 gCheers14Team06[2];
extern s32 gCheers14Team03[2];

#pragma pool_data off
s32 gCheers01Common[] = {
    0x3c91, 0x3c87, 0x3c8a, 0x3c5c, 0x3c9f, 0x3da3, 0x3da4, 0x3da7, 0x3da8, 0x3db7,
    0x3dbd, 0x3dc4, 0x3dc9, 0x3dcc, 0x3dcd, 0x3dce, 0x3dcf, 0x3dd2, 0x3dd4, 0x3d70,
    0x3d7c, 0x3d84, 0x3d85, 0x3d8d, 0x3d8f, 0x0
};

CheerList gCheerTable01[] = {
    { 0, 0 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 }, { gCheers01Common, 25 },
    { gCheers01Common, 25 }
};

s32 gCheers02Team11[] = {
    0x3ca6, 0x3cda, 0x3d5f, 0x3d7b, 0x3d7c, 0x3d7d, 0x3d7e, 0x3d7f, 0x3d80, 0x3d81,
    0x3d82, 0x3d83, 0x3d84, 0x3cda, 0x3cdb, 0x3cdc, 0x3cde, 0x3cdf, 0x3ce3, 0x0,
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa,
    0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14,
    0x15, 0x16, 0x0, 0x0
};

s32 gCheers02Team22[] = {
    0x3cc2, 0x3ccc, 0x3ccd, 0x3d5f, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb,
    0x3dbc, 0x3dca, 0x3dd0, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10,
    0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x0
};

s32 gCheers02Team12[] = {
    0x3cdd, 0x3d69, 0x3cd5, 0x3cdb, 0x3cdc, 0x3cde, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdf, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b,
    0x0
};

s32 gCheers02Team15[] = {
    0x3d6b, 0x3ce2, 0x3cd1, 0x3cce, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb,
    0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f,
    0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9,
    0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13,
    0x0
};

s32 gCheers02Team23[] = {
    0x3d6e, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f,
    0x3daf, 0x3db0, 0x3db1, 0x3db2, 0x3db3, 0x3db4, 0x3db7, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16,
    0x0
};

s32 gCheers02Team05[] = {
    0x3ce0, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73,
    0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16,
    0x0
};

s32 gCheers02Team25[] = {
    0x3ce3, 0x3d26, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d15,
    0x3d26, 0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d35, 0x3d36, 0x3d3e, 0x3d3f, 0x3d40,
    0x3d41, 0x3d42, 0x3d43, 0x3d46, 0x3d4f, 0x3d50, 0x3d51, 0x3d52, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team20[] = {
    0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d26, 0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d35,
    0x3d36, 0x3d3e, 0x3d3f, 0x3d40, 0x3d41, 0x3d42, 0x3d43, 0x3d46, 0x3d4f, 0x3d50,
    0x3d51, 0x3d52, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x0
};

s32 gCheers02Team04[] = {
    0x3cd8, 0x3ce4, 0x3d64, 0x3d70, 0x3ce5, 0x3ce6, 0x3d05, 0x3ccb, 0x3ccf, 0x3d60,
    0x3da7, 0x3da8, 0x3da9, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3d73, 0x3d74,
    0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d5e, 0x3d5f, 0x3d61, 0x3d62, 0x0,
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa,
    0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team26[] = {
    0x3d73, 0x3ce7, 0x3d5d, 0x3d5f, 0x3d26, 0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d35,
    0x3d36, 0x3d3e, 0x3d3f, 0x3d40, 0x3d41, 0x3d42, 0x3d43, 0x3d46, 0x3d4f, 0x3d50,
    0x3d51, 0x3d52, 0x3d70, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0,
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa,
    0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team28[] = {
    0x3ced, 0x3ce8, 0x3cec, 0x3d74, 0x3cea, 0x3ceb, 0x3d35, 0x3d36, 0x3daa, 0x3dab,
    0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84,
    0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10,
    0x11, 0x12, 0x0
};

s32 gCheers02Team30[] = {
    0x3d75, 0x3d71, 0x3d08, 0x3d09, 0x3d74, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae,
    0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb, 0x3dbc, 0x3dca,
    0x3dd0, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12,
    0x0
};

s32 gCheers02Team07[] = {
    0x3d06, 0x3cef, 0x3d76, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf,
    0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
    0x0
};

s32 gCheers02Team13[] = {
    0x3cf0, 0x3cf1, 0x3d79, 0x3da6, 0x3cbe, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74,
    0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1, 0x2, 0x3, 0x4,
    0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe,
    0xf, 0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team16[] = {
    0x3d63, 0x3d7a, 0x3d3e, 0x3d3f, 0x3d40, 0x3d41, 0x3d42, 0x3d43, 0x3cbe, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0, 0x0
};

s32 gCheers02Team17[] = {
    0x3cf5, 0x3cf4, 0x3d66, 0x3cd9, 0x3d65, 0x3cdb, 0x3cdf, 0x3cbe, 0x3da7, 0x3da8,
    0x3da9, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12,
    0x13, 0x0
};

s32 gCheers02Team19[] = {
    0x3d7d, 0x3ccb, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x0
};

s32 gCheers02Team01[] = {
    0x3ccb, 0x3d5f, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
    0x0
};

s32 gCheers02Team29[] = {
    0x3cc9, 0x3cd0, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
    0x0
};

s32 gCheers02Team18[] = {
    0x3cf6, 0x3d0a, 0x3d0b, 0x3d6f, 0x3d7f, 0x3d80, 0x3d81, 0x3cce, 0x3d5f, 0x3daa,
    0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3,
    0x3db6, 0x3dbb, 0x3dbc, 0x3dca, 0x3dd0, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84,
    0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team24[] = {
    0x3d84, 0x3cf7, 0x3cf8, 0x3d75, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85,
    0x3d87, 0x3d8d, 0x3d8f, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf,
    0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9,
    0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13,
    0x0
};

s32 gCheers02Team14[] = {
    0x3d85, 0x3d86, 0x3ccb, 0x3d46, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85,
    0x3d87, 0x3d8d, 0x3d8f, 0x3cce, 0x3d18, 0x3d1a, 0x0, 0x1, 0x2, 0x3,
    0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd,
    0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17,
    0x0
};

s32 gCheers02Team21[] = {
    0x3d89, 0x3d8a, 0x3d8b, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87,
    0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b,
    0x0
};

s32 gCheers02Team02[] = {
    0x3d67, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdf, 0x3d70, 0x3d73, 0x3d74,
    0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3,
    0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd,
    0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x0
};

s32 gCheers02Team27[] = {
    0x3cf9, 0x3cfa, 0x3d0c, 0x3d8d, 0x3cbe, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae,
    0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb, 0x3dbc, 0x3dca,
    0x3dd0, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f,
    0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9,
    0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team09[] = {
    0x3cc3, 0x3cc2, 0x3cc4, 0x3cc5, 0x3cc6, 0x3cc8, 0x3cc9, 0x3cca, 0x3d70, 0x3d73,
    0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16,
    0x0
};

s32 gCheers02Team08[] = {
    0x3cfb, 0x3cfc, 0x3cfd, 0x3d0d, 0x3d90, 0x3d91, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb, 0x3dbc,
    0x3dca, 0x3dd0, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d,
    0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12,
    0x13, 0x14, 0x0
};

s32 gCheers02Team10[] = {
    0x3d00, 0x3d93, 0x3d4f, 0x3d50, 0x3d51, 0x3d52, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87,
    0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x0
};

s32 gCheers02Team06[] = {
    0x3d63, 0x3d01, 0x3d96, 0x3d97, 0x3d98, 0x3d95, 0x3d75, 0x3cbe, 0x3daa, 0x3dab,
    0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84,
    0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf,
    0x10, 0x11, 0x12, 0x0
};

s32 gCheers02Team03[] = {
    0x3d02, 0x3d03, 0x3d04, 0x3d9a, 0x3d9b, 0x3cbe, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87,
    0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x0
};

s32 gCheers02Common[] = {
    0x3ca6, 0x3cda, 0x3d5f, 0x3d7b, 0x3d7c, 0x3d7d, 0x3d7f, 0x3d80, 0x3d81, 0x3d82,
    0x3d83, 0x3d84, 0x3cda, 0x3cdb, 0x3cdc, 0x3cde, 0x3cdf, 0x3ce3, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x0
};

CheerList gCheerTable02[] = {
    { 0, 0 }, { gCheers02Team01, 40 }, { gCheers02Team02, 40 }, { gCheers02Team03, 41 },
    { gCheers02Team04, 48 }, { gCheers02Team05, 40 }, { gCheers02Team06, 43 }, { gCheers02Team07, 40 },
    { gCheers02Team08, 52 }, { gCheers02Team09, 40 }, { gCheers02Team10, 41 }, { gCheers02Team11, 42 },
    { gCheers02Team12, 40 }, { gCheers02Team13, 34 }, { gCheers02Team14, 40 }, { gCheers02Team15, 40 },
    { gCheers02Team16, 36 }, { gCheers02Team17, 32 }, { gCheers02Team18, 56 }, { gCheers02Team19, 39 },
    { gCheers02Team20, 41 }, { gCheers02Team21, 39 }, { gCheers02Team22, 39 }, { gCheers02Team23, 40 },
    { gCheers02Team24, 40 }, { gCheers02Team25, 47 }, { gCheers02Team26, 48 }, { gCheers02Team27, 49 },
    { gCheers02Team28, 41 }, { gCheers02Team29, 40 }, { gCheers02Team30, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 }, { gCheers02Common, 40 },
    { gCheers02Common, 40 }
};

s32 gCheers03Team23[] = {
    0x3cd2, 0x3ccc, 0x3ccd, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1, 0x2, 0x3,
    0x0
};

s32 gCheers03Team26[] = {
    0x3d62, 0x3d5e, 0x3d5f, 0x3d61, 0x0, 0x1, 0x2, 0x3, 0x0
};

s32 gCheers03Team17[] = {
    0x3cad, 0x3ca8, 0x0, 0x1, 0x2, 0x3, 0x0, 0x0
};

s32 gCheers03Team18[] = {
    0x3cce, 0x3d5f, 0x3ccb, 0x3d62, 0x3d5e, 0x3d61, 0x0, 0x1, 0x2, 0x0
};

s32 gCheers03Team10[] = {
    0x3d56, 0x3d5b, 0x0, 0x1, 0x2, 0x3, 0x0
};

s32 gCheers03Team06[] = {
    0x3ccb, 0x3cd1, 0x3d5f, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd2, 0x3d62, 0x3d5e,
    0x3d61, 0x0, 0x1, 0x2, 0x0
};

s32 gCheers03Team03[] = {
    0x3ccb, 0x3d5f, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd2, 0x3d62, 0x3d5e, 0x3d61,
    0x0, 0x1, 0x2, 0x0
};

CheerList gCheerTable03[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { gCheers03Team03, 13 },
    { 0, 0 }, { 0, 0 }, { gCheers03Team06, 14 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers03Team10, 6 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { gCheers03Team17, 6 }, { gCheers03Team18, 9 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { gCheers03Team23, 10 },
    { 0, 0 }, { 0, 0 }, { gCheers03Team26, 8 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers04Team17[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x0
};

s32 gCheers04Team19[] = {
    0x3cc3, 0x3d5f, 0x3cc2, 0x3cca, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2,
    0x0
};

s32 gCheers04Team18[] = {
    0x3cc3, 0x3cc2, 0x3cca, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};

s32 gCheers04Team21[] = {
    0x3ccb, 0x3cd1, 0x3ccc, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x0, 0x0
};

s32 gCheers04Team10[] = {
    0x3d54, 0x3d56, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x0
};

s32 gCheers04Team03[] = {
    0x3cd4, 0x3ccc, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x0, 0x0
};

CheerList gCheerTable04[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { gCheers04Team03, 14 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers04Team10, 11 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { gCheers04Team17, 7 }, { gCheers04Team18, 8 }, { gCheers04Team19, 10 },
    { 0, 0 }, { gCheers04Team21, 14 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers05Team01[] = {
    0x3cad, 0x3caf, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0, 0x0
};

s32 gCheers05Team18[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};

s32 gCheers05Team14[] = {
    0x3cad, 0x3cac, 0x3d3d, 0x3ca6, 0x3ca7, 0x3ca9, 0x3caa, 0x3cab, 0x3d14, 0x3d1f,
    0x3d39, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x0
};

s32 gCheers05Team10[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

CheerList gCheerTable05[] = {
    { 0, 0 }, { gCheers05Team01, 8 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers05Team10, 10 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers05Team14, 18 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers05Team18, 9 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers06Team23[] = {
    0x3cd2, 0x3ccc, 0x3ccd, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1, 0x2, 0x3,
    0x4, 0x0
};

s32 gCheers06Team14[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x6, 0x0
};

s32 gCheers06Team10[] = {
    0x3d5c, 0x3ccb, 0x3cce, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0
};

CheerList gCheerTable06[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers06Team10, 9 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers06Team14, 11 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { gCheers06Team23, 11 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers07Team11[] = {
    0x3ca6, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x0, 0x0
};

s32 gCheers07Team22[] = {
    0x3cc3, 0x3ca6, 0x3cce, 0x3ca8, 0x3d14, 0x3d15, 0x3d16, 0x3d17, 0x3d5f, 0x0
};

s32 gCheers07Team12[] = {
    0x3cc4, 0x3d18, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x0
};

s32 gCheers07Team15[] = {
    0x3ca9, 0x3d1f, 0x3d61, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x0
};

s32 gCheers07Team23[] = {
    0x3d19, 0x3d20, 0x3d22, 0x3d24, 0x3d5f, 0x3cc8, 0x0, 0x1, 0x2, 0x3,
    0x0
};

s32 gCheers07Team05[] = {
    0x3ccf, 0x3d19, 0x3d1a, 0x3d60, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

s32 gCheers07Team25[] = {
    0x3d27, 0x3d28, 0x3d29, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x0
};

s32 gCheers07Team20[] = {
    0x3d2e, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x0
};

s32 gCheers07Team04[] = {
    0x3ca7, 0x3cc5, 0x3cae, 0x3d21, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

s32 gCheers07Team26[] = {
    0x3cb2, 0x3ca6, 0x3cc3, 0x3d23, 0x3d33, 0x3d34, 0x3d5d, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x0
};

s32 gCheers07Team28[] = {
    0x3cce, 0x3caa, 0x3d35, 0x3d36, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4,
    0x0
};

s32 gCheers07Team30[] = {
    0x3ca7, 0x3cc3, 0x3ccd, 0x3cce, 0x3d18, 0x3d38, 0x3d3a, 0x3d3b, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x0
};

s32 gCheers07Team07[] = {
    0x3cab, 0x3cac, 0x3ccb, 0x3d18, 0x3d37, 0x3d3c, 0x3d61, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x0
};

s32 gCheers07Team13[] = {
    0x3ccb, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x0
};

s32 gCheers07Team16[] = {
    0x3cad, 0x3cc6, 0x3d34, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

s32 gCheers07Team17[] = {
    0x3cc3, 0x3ccb, 0x3ccf, 0x3d44, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4,
    0x0
};

s32 gCheers07Team19[] = {
    0x3ca7, 0x3cc7, 0x3ccb, 0x3d19, 0x3d2b, 0x3d39, 0x3d44, 0x3d5f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x0
};

s32 gCheers07Team29[] = {
    0x3ca7, 0x3cad, 0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x0
};

s32 gCheers07Team18[] = {
    0x3ccd, 0x3cad, 0x3cc2, 0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

s32 gCheers07Team24[] = {
    0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0
};

s32 gCheers07Team14[] = {
    0x3d13, 0x3d3d, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0
};

s32 gCheers07Team21[] = {
    0x3cac, 0x3cad, 0x3d15, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

s32 gCheers07Team27[] = {
    0x3ca7, 0x3cc3, 0x3cce, 0x3d38, 0x3d3d, 0x3d45, 0x0, 0x1, 0x2, 0x3,
    0x0, 0x0
};

s32 gCheers07Team08[] = {
    0x3ca7, 0x3cad, 0x3cc3, 0x3cca, 0x3d14, 0x3d3a, 0x3d46, 0x3d48, 0x3d49, 0x3d4a,
    0x3d4b, 0x3d4c, 0x3d4d, 0x3d4e, 0x3d5f, 0x0
};

s32 gCheers07Team10[] = {
    0x3cb0, 0x3d54, 0x3d55, 0x3d56, 0x3d57, 0x3d58, 0x3d59, 0x0, 0x1, 0x2,
    0x0
};

s32 gCheers07Team06[] = {
    0x3d9a, 0x3d75, 0x3cc9, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};

s32 gCheers07Team03[] = {
    0x3cc7, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0, 0x0
};

s32 gCheers07Common[] = {
    0x3ca7, 0x3cad, 0x3cc3, 0x3cca, 0x3d14, 0x3d3a, 0x3d46, 0x3d48, 0x3d49, 0x3d4a,
    0x3d4b, 0x3d4c, 0x3d4d, 0x3d4e, 0x3d5f, 0x0
};

CheerList gCheerTable07[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { gCheers07Team03, 8 },
    { gCheers07Team04, 10 }, { gCheers07Team05, 10 }, { gCheers07Team06, 10 }, { gCheers07Team07, 13 },
    { gCheers07Team08, 15 }, { 0, 0 }, { gCheers07Team10, 10 }, { gCheers07Team11, 10 },
    { gCheers07Team12, 10 }, { gCheers07Team13, 10 }, { gCheers07Team14, 8 }, { gCheers07Team15, 10 },
    { gCheers07Team16, 10 }, { gCheers07Team17, 10 }, { gCheers07Team18, 10 }, { gCheers07Team19, 14 },
    { gCheers07Team20, 10 }, { gCheers07Team21, 10 }, { gCheers07Team22, 9 }, { gCheers07Team23, 10 },
    { gCheers07Team24, 10 }, { gCheers07Team25, 10 }, { gCheers07Team26, 12 }, { gCheers07Team27, 10 },
    { gCheers07Team28, 10 }, { gCheers07Team29, 10 }, { gCheers07Team30, 14 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 }, { gCheers07Common, 15 },
    { gCheers07Common, 15 }
};

s32 gCheers08Team12[] = {
    0x3cb1, 0x3cdf, 0x0
};

s32 gCheers08Team15[] = {
    0x3cda, 0x3d67, 0x0
};

s32 gCheers08Common[] = {
    0x3d67, 0x3d68, 0x3cb1, 0x3cdf, 0x3cb5, 0x3cb7, 0x3cf2, 0x3db0, 0x3db2, 0x3dbe,
    0x3dbf, 0x3dc3, 0x3dc7, 0x3dce, 0x3dd2, 0x3dd4, 0x3d8f, 0x0
};

CheerList gCheerTable08[] = {
    { 0, 0 }, { gCheers08Team01, 1 }, { gCheers08Team02, 1 }, { gCheers08Team03, 1 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Team07, 1 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Team10, 1 }, { gCheers08Team11, 1 },
    { gCheers08Team12, 2 }, { gCheers08Team13, 1 }, { gCheers08Common, 17 }, { gCheers08Team15, 2 },
    { gCheers08Team16, 1 }, { gCheers08Team17, 1 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Team20, 1 }, { gCheers08Common, 17 }, { gCheers08Team22, 1 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Team25, 1 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Team28, 1 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 }, { gCheers08Common, 17 },
    { gCheers08Common, 17 }
};

s32 gCheers09Common[] = {
    0x3c8c, 0x3c5e, 0x3c9b, 0x3c9c, 0x3c9d, 0x3c9e, 0x3dbd, 0x3d73, 0x3d7c, 0x3d85,
    0x3cdb, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3dc5, 0x0
};

CheerList gCheerTable09[] = {
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 }, { gCheers09Common, 17 },
    { gCheers09Common, 17 }
};

s32 gCheers10Team21[] = {
    0x3d11, 0x0, 0x1, 0x0
};

CheerList gCheerTable10[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { gCheers10Team21, 3 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers11Team14[] = {
    0x3d7e, 0x0, 0x1, 0x2, 0x0
};

s32 gCheers11Team10[] = {
    0x3cb3, 0x0, 0x1, 0x2, 0x0
};

CheerList gCheerTable11[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers11Team10, 4 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { gCheers11Team14, 4 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers12Team29[] = {
    0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};

s32 gCheers12Team24[] = {
    0x3cd3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};

CheerList gCheerTable12[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers12Team24, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { gCheers12Team29, 6 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};

s32 gCheers13Common[] = {
    0x3da1, 0x3da2, 0x3da3, 0x3da4, 0x3da5, 0x3da6, 0x3da7, 0x3da8, 0x3da9, 0x3daa,
    0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3daf, 0x3db0, 0x3db2, 0x3db3, 0x3db4, 0x3db7,
    0x3db8, 0x3dbb, 0x3dbc, 0x3dbd, 0x3dbe, 0x3dbf, 0x3dc0, 0x3dc1, 0x3dc3, 0x3dc4,
    0x3dc5, 0x3dc6, 0x3dc7, 0x3dc9, 0x3dca, 0x3dcc, 0x3dcd, 0x3dce, 0x3dcf, 0x3dd0,
    0x3dd1, 0x3dd2, 0x3dd4, 0x0
};

s32 gCheers13Team11[] = {
    0x3cd5, 0x3cd6, 0x3cd7, 0x3da8, 0x3da9, 0x0
};

s32 gCheers13Team28[] = {
    0x3ced, 0x3ce8, 0x3cd5, 0x3cd6, 0x3d74, 0x0
};

s32 gCheerTeamSongs[] = {
    0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98,
    0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98,
    0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98,
    0x3c98, 0x3c98
};

CheerList gCheerTable13[] = {
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Team11, 5 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Team28, 5 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 }, { gCheers13Common, 43 },
    { gCheers13Common, 43 }
};

s32 gCheers14Team11[] = {
    0x3d0e, 0x3d0f, 0x0, 0x0
};

s32 gCheers14Common[] = {
    0x3da1, 0x3da2, 0x3da3, 0x3da4, 0x3da5, 0x3da6, 0x3daf, 0x3db0, 0x3db2, 0x3db3,
    0x3db4, 0x3db7, 0x3db8, 0x3dba, 0x3dbb, 0x3dbc, 0x3dbd, 0x3dbe, 0x3dbf, 0x3dc0,
    0x3dc1, 0x3dc3, 0x3dc4, 0x3dc5, 0x3dc6, 0x3dc7, 0x3dc9, 0x3dca, 0x3dcc, 0x3dcd,
    0x3dce, 0x3dcf, 0x3dd0, 0x3dd1, 0x3dd2, 0x3dd4, 0x3da7, 0x3da8, 0x3da9, 0x0
};

CheerList gCheerTable14[] = {
    { 0, 0 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Team03, 1 },
    { gCheers14Team04, 1 }, { gCheers14Common, 39 }, { gCheers14Team06, 1 }, { gCheers14Common, 39 },
    { gCheers14Team08, 1 }, { gCheers14Team09, 1 }, { gCheers14Team10, 1 }, { gCheers14Team11, 2 },
    { gCheers14Team12, 1 }, { gCheers14Team13, 1 }, { gCheers14Team14, 1 }, { gCheers14Common, 39 },
    { gCheers14Team16, 1 }, { gCheers14Team17, 1 }, { gCheers14Team18, 1 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Team21, 1 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Team24, 1 }, { gCheers14Team25, 1 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Team29, 1 }, { gCheers14Team30, 1 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }
};

s32 gCheers15Common[] = {
    0x3d73, 0x3d7c, 0x3dc6, 0x3dbc, 0x0, 0x0
};

CheerList gCheerTable15[] = {
    { 0, 0 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 },
    { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers15Common, 4 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 }, { gCheers14Common, 39 },
    { gCheers14Common, 39 }
};

s32 gCheers16Common[] = {
    0x3d6b, 0x3d6e, 0x3d74, 0x3c90, 0x3c86, 0x3c89, 0x3c5b, 0x3da9, 0x3daf, 0x3db0,
    0x3db4, 0x3dbc, 0x3dbe, 0x3dbf, 0x3dc0, 0x3dc1, 0x3dc3, 0x3dc6, 0x3dca, 0x3dce,
    0x3dd0, 0x3dd1, 0x0, 0x0
};

CheerList gCheerTable16[] = {
    { 0, 0 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { gCheers16Common, 24 }, { gCheers16Common, 22 }, { gCheers16Common, 22 }, { gCheers16Common, 22 },
    { gCheers16Common, 22 }
};

CheerList *gCheerTables[] = {
    gCheerTable01, gCheerTable02, gCheerTable03, gCheerTable04,
    gCheerTable05, gCheerTable06, gCheerTable07, gCheerTable08,
    gCheerTable09, gCheerTable10, gCheerTable11, gCheerTable12,
    gCheerTable13, gCheerTable14, gCheerTable15, gCheerTable16
};

#pragma force_active on
/* By kind of sound and by level of the options, in 1/256. SoundLevels_ApplyVolume reads it, and prints the messages,
   from the start of the data of this file. */
u16 volumeCorrection[][4] = {
    { 0, 160, 224, 256 },
    { 0, 144, 208, 256 },
    { 0, 176, 208, 256 },
    { 0, 128, 208, 256 },
    { 0, 144, 192, 256 }
};

char volumeError0[] = "SdGetPawaVolCorrection Error: Mode Range Over = %d\n";

char volumeError1[] = "SdGetPawaVolCorrection Error: No Range Over = %d\n";

char volumeError2[] = "SdGetPawaVolCorrection Error: Mode Range Over = %d\n";

char volumeError3[] = "SdGetPawaVolCorrection Error: No Range Over = %d\n";
#pragma force_active reset
#pragma pool_data reset

#pragma use_lmw_stmw on
void SoundDirector_RunEvent(s32 *arg0) {
    s32 notFlag;
    s32 flag;
    s32 any;
    s32 cur;
    s32 i;
    s32 id;
    s32 idx;
    s32 v;
    u32 n;

    cur = PhraseStream_FindCurrentPhrase();
    gSoundCheerSeed = gSoundCheerSeed + *arg0 + gSoundFrameCount + 0x23D;
    if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
        notFlag = 1;
        flag = 0;
    } else {
        notFlag = 0;
        flag = 1;
    }
    if (gSoundSituation[0].runners[0] != 0 || gSoundSituation[0].runners[1] != 0 || gSoundSituation[0].runners[2] != 0) {
        any = 1;
    } else {
        any = 0;
    }
    if (cur != 0x3C3C && cur != 0x3C3E) {
        if (SoundEngine_GetPlayState(0x2084) == 0 && !((u32)(*arg0 - 0x833) <= 3 || *arg0 == 0x800 || *arg0 == 0x818)) {
            *arg0 = 0;
            return;
        }
    } else {
        if (SoundEngine_GetPlayState(0x2084) == 0 && *arg0 == 0x808) {
            *arg0 = 0;
            return;
        }
    }
    switch (*arg0) {
    case 0x800:
        SoundDirector_PlayCheer(1);
        lbl_8031A194 += gSoundCheerSeed;
        lbl_8031A194 += getFrameCounter();
        lbl_8031AC00 = 0;
        gSoundNotedStrikes = 0;
        gSoundNotedBalls = 0;
        lbl_8031AC0C = 0;
        gSoundCheerRepeating = 0;
        lbl_8031AC18 = 0;
        lbl_8031AC1C = 0;
        gSoundCheerFadeDelay[0] = 0;
        lbl_8031AC20 = 1;
        break;
    case 0x837:
        if (lbl_8031AC20 == 1) {
            lbl_8031AC24 = 1;
            if (SoundDirector_CanPlayCheer() && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 1000, 7);
            }
        }
        break;
    case 0x814:
        if (SoundDirector_CanPlayCheer()) {
            if (lbl_8031AC1C == 0) {
                lbl_8031AC1C = SoundDirector_PlayCheer(9);
            }
            gSoundRepeatedCheer = 0;
        }
        break;
    case 0x803:
        lbl_8031AC00 = 1;
        SoundDirector_PlayCheer(7);
        break;
    case 0x838:
        gSoundNotedStrikes = gSoundSituation[0].strikes;
        gSoundNotedBalls = gSoundSituation[0].balls;
        break;
    case 0x81F:
    case 0x820:
        if (cur != 0 && lbl_8031AC1C == 0 && ((u32)(cur - 0x3C5B) <= 0x179 || cur == 0x3C07)) {
            if (PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 8000, 7);
            }
            gSoundCheerFadeDelay[0] = 0;
        }
        if (cur != 0 && gSoundCheerRepeating != 0) {
            if ((u32)(cur - 0x3C5B) <= 0x179 || cur == 0x3C07) {
                PhraseStream_StartFadeOut(0, 1000, 7);
                gSoundRepeatedCheer = 0;
            }
            gSoundCheerRepeating = 0;
        }
        lbl_8031AC00 = 0;
        break;
    case 0x810:
        if (notFlag) {
            SoundDirector_PlayCheer(0xC);
        }
        break;
    case 0x802:
        lbl_8031AC00 = 0;
        gSoundNotedStrikes = 0;
        gSoundNotedBalls = 0;
        lbl_8031AC0C = 0;
        gSoundCheerRepeating = 0;
        lbl_8031AC24 = 0;
        lbl_8031AC20 = 0;
        if ((cur == 0x3C3C || cur == 0x3C3E) && SoundEngine_GetPlayState(0x2084) == 0) {
            SoundEngine_QueueEvent(0x2084, 0, 0, 0);
        }
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            if (gSoundSituation[0].runners[0] + gSoundSituation[0].runners[1] + gSoundSituation[0].runners[2]) {
                SoundEngine_QueueEvent(0x20A6, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20A5, 0, 0, 0);
            }
        } else {
            if (gSoundSituation[0].runners[0] + gSoundSituation[0].runners[1] + gSoundSituation[0].runners[2]) {
                SoundEngine_QueueEvent(0x20C1, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20C0, 0, 0, 0);
            }
        }
        if (cur == 0 || cur == 0x3C07 || (u32)(cur - 0x3C5B) <= 0x179) {
            if (flag) {
                if (lbl_8031AC18 == 0) {
                    if (SoundDirector_PlayCheer(2) == 0) {
                        if (lbl_8031AC1C != 0 && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                            PhraseStream_StartFadeOut(0, 480, 7);
                        }
                    } else if (SoundDirector_CanPlayCheer()) {
                        gSoundCheerFadeDelay[0] = 2000;
                    }
                } else if (SoundDirector_CanPlayCheer()) {
                    gSoundCheerFadeDelay[0] = 2000;
                }
                lbl_8031AC18 = 0;
            } else if (cur != 0 && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 480, 7);
            }
        }
        break;
    case 0x807:
        v = gSoundMatchSetup.awayTeam;
        if ((u32)(v - 0x41) <= 2 || (u32)(v - 0x1F) <= 1 || v == 0x48) {
            SoundDirector_PlayCheer(8);
        } else if (flag) {
            SoundDirector_PlayCheer(8);
        } else {
            SoundDirector_PlayCheer(0xF);
        }
        SoundEngine_QueueEvent(0x20C8, 0, 0, 0);
        lbl_8031AC0C = 1;
        break;
    case 0x832:
        if (PhraseStream_GetPhraseAt(0) != 0x20CA) {
            SoundEngine_QueueEvent(0x20CA, 0, 0, 0);
        }
        break;
    case 0x82D:
        if (gSoundSituation[0].homeRuns >= gSoundSituation[0].awayRuns) {
            SoundDirector_PlayCheer(0xE);
            SoundEngine_QueueEvent(0x20C7, 0, 0, 0);
        } else {
            SoundDirector_PlayCheer(0xF);
            v = gSoundMatchSetup.awayTeam;
            if ((u32)(v - 0x41) <= 2 || (u32)(v - 0x1F) <= 1 || v == 0x48) {
                SoundEngine_QueueEvent(0x20C6, 0, 0, 0);
            }
        }
        lbl_8031AC00 = 0;
        gSoundNotedStrikes = 0;
        gSoundNotedBalls = 0;
        lbl_8031AC0C = 0;
        gSoundCheerRepeating = 0;
        lbl_8031AC18 = 0;
        lbl_8031AC1C = 0;
        break;
    case 0x818:
        if (SoundDirector_CanPlayCheer()) {
            gSoundCheerRepeating = 1;
            PhraseStream_StartFadeOut(0, 10, 7);
            if (gSoundLevels.crowd == 0) {
                for (i = 0x2084; i < 0x20D2; i++) {
                    if (SoundEngine_GetPlayState(i)) {
                        SoundEngine_PostOrder(i | 0x80000000, 0, 0, 0);
                    }
                }
            }
        }
        break;
    case 0x819:
    case 0x823:
        gSoundCheerRepeating = 0;
        if (SoundDirector_CanPlayCheer()) {
            if (cur != 0 && ((u32)(cur - 0x3C5B) <= 0x179 || cur == 0x3C07)) {
                if (PhraseStream_IsPhraseFadingOut(cur) == 0) {
                    PhraseStream_StartFadeOut(0, 8000, 7);
                }
                gSoundRepeatedCheer = 0;
            }
            if (SoundEngine_GetPlayState(0x2084) == 0) {
                SoundEngine_QueueEvent(0x2084, 0, 0, 0);
            }
        }
        break;
    case 0x808:
        SoundEngine_QueueEvent(0x2006, 0, 0, 0);
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            SoundEngine_QueueEvent(0x20A1, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20BC, 0, 0, 0);
            if (lbl_8031AC0C == 0) {
                lbl_8031AC18 = SoundDirector_PlayCheer(0xB);
            }
        }
        break;
    case 0x82A:
        SoundDirector_PlayCheer(0x10);
        break;
    case 0x82B:
        if (SoundDirector_CanPlayCheer()) {
            PhraseStream_StartFadeOut(0, 10, 7);
        }
        break;
    case 0x80C:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            SoundEngine_QueueEvent(0x20A8, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20C3, 0, 0, 0);
        }
        break;
    case 0x80D:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            if (any == 0) {
                SoundEngine_QueueEvent(0x20B6, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20B7, 0, 0, 0);
            }
        } else {
            if (any == 0) {
                SoundEngine_QueueEvent(0x209B, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x209C, 0, 0, 0);
            }
        }
        break;
    case 0x80E:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            if (any == 0) {
                SoundEngine_QueueEvent(0x20B7, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20B8, 0, 0, 0);
            }
        } else {
            if (any == 0) {
                SoundEngine_QueueEvent(0x209C, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x209D, 0, 0, 0);
            }
        }
        break;
    case 0x80F:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            SoundEngine_QueueEvent(0x20B5, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x209A, 0, 0, 0);
        }
        break;
    case 0x811:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            SoundEngine_QueueEvent(0x20A9, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20C4, 0, 0, 0);
        }
        break;
    case 0x809:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            SoundEngine_QueueEvent(0x20A3, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20BE, 0, 0, 0);
        }
        SoundDirector_PlayCheer(0xA);
        break;
    case 0x806:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            if (any == 0) {
                SoundEngine_QueueEvent(0x2097, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x2099, 0, 0, 0);
            }
        } else {
            if (any == 0) {
                SoundEngine_QueueEvent(0x20B2, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20B4, 0, 0, 0);
            }
        }
        break;
    case 0x82C:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            SoundEngine_QueueEvent(0x2096, 0, 0, 0);
            SoundEngine_QueueEvent(0x20A1, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20B1, 0, 0, 0);
            SoundEngine_QueueEvent(0x20BC, 0, 0, 0);
        }
        break;
    case 0x827:
        if (!(gSoundSituation[0].half & 1) && gSoundMatchSetup.awayTeam != 0x1F && gSoundMatchSetup.awayTeam != 0x20) {
            if (gSoundSituation[0].inning <= 3) {
                SoundEngine_QueueEvent(0x20D6, 0, 0, 0);
            } else if (gSoundSituation[0].inning <= 6) {
                SoundEngine_QueueEvent(0x20D7, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20D8, 0, 0, 0);
            }
        } else {
            if (gSoundSituation[0].inning <= 3) {
                SoundEngine_QueueEvent(0x20DB, 0, 0, 0);
            } else if (gSoundSituation[0].inning <= 6) {
                SoundEngine_QueueEvent(0x20DA, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20D9, 0, 0, 0);
            }
        }
        break;
    case 0x828:
        SoundEngine_QueueEvent(0x20DC, 0, 0, 0);
        break;
    case 0x824:
        SoundEngine_QueueEvent(0x2040, 0, 0, 0);
        break;
    case 0x825:
        SoundEngine_QueueEvent(0x2044, 0, 0, 0);
        break;
    case 0x826:
        SoundEngine_QueueEvent(0x2045, 0, 0, 0);
        break;
    case 0x836:
        gSoundVoicePanMode = 0;
        break;
    case 0x833:
        gSoundVoicePanMode = 1;
        break;
    case 0x834:
        gSoundVoicePanMode = 2;
        break;
    case 0x835:
        gSoundVoicePanMode = 3;
        break;
    }
    if (*arg0 >= 0x850) {
        idx = *arg0 - 0x850;
        n = gSoundMatchSetup.homeTeam;
        id = 0;
        if (n > 0x20) {
            n = 0;
        }
        if (cur == 0 || cur == 0x3C07 || (u32)(cur - 0x3C5B) <= 0x179) {
            if (idx == 0xC) {
                id = gCheerTeamSongs[n];
                SoundEngine_QueueEvent(id, 0, 0, 0);
            }
            if (id == 0 && SoundDirector_PlayCheer(0xD) == 0 && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 0xED8, 7);
            }
        }
    }
    *arg0 = 0;
}
#pragma use_lmw_stmw reset

s32 SoundDirector_GetCrowdSwap(void) {
    extern s32 gSoundCrowdSwap;
    return gSoundCrowdSwap;
}

void SoundEngine_CreateStreams(void) {
    SoundFile_SetVoiceTable(((u8 *)gVoiceFileTable), 0x12);
    SoundFile_SetStreamTable(((u8 *)gStreamFileTable), 1);
    KssStream_Create(0, 0x2C, 0x1E0000, &lbl_80129F88);
    KssStream_Create(1, 0x13, 0x1E8000, &streamConfig1);
    KssStream_Create(2, 0x2D, 0x1F0000, &streamConfig2);
    PhraseStream_Create(0, 0x2E, 0x1D4000, 0);
    fn_800379E4(2, 1);
}

/* Default option levels: 3, 2, 2, 3, 3 (and 3 in the sixth slot). */
void SoundLevels_Reset(void) {
    gSoundLevels.voice = 3;
    gSoundLevels.unk4 = 2;
    gSoundLevels.unk8 = 2;
    gSoundLevels.crowd = 3;
    gSoundLevels.cheering = 3;
    gSoundLevels.unk14 = 3;
}
extern char gVoiceFileName00[12];
extern char gVoiceFileName01[12];
extern char gVoiceFileName02[12];
extern char gVoiceFileName03[12];
extern char gVoiceFileName04[12];
extern char gVoiceFileName05[12];
extern char gVoiceFileName06[12];
extern char gVoiceFileName07[12];
extern char gVoiceFileName08[12];
extern char gVoiceFileName09[12];
extern char gVoiceFileName10[12];
extern char gVoiceFileName11[12];
extern char gVoiceFileName12[12];
extern char gVoiceFileName13[12];
extern char gVoiceFileName14[12];
extern char gVoiceFileName15[12];
extern char gVoiceFileName16[12];
extern char gVoiceFileName17[12];
extern char gStreamFileName[12];

__declspec(align(8)) char gVoiceFileName00[12] = "voice0.bin";

char gVoiceFileName01[12] = "voice1.bin";

char gVoiceFileName02[12] = "voice2.bin";

char gVoiceFileName03[12] = "voice3.bin";

char gVoiceFileName04[12] = "voice4.bin";

char gVoiceFileName05[12] = "voice5.bin";

char gVoiceFileName06[12] = "voice6.bin";

char gVoiceFileName07[12] = "voice7.bin";

char gVoiceFileName08[12] = "voice8.bin";

char gVoiceFileName09[12] = "voice9.bin";

char gVoiceFileName10[12] = "voice10.bin";

char gVoiceFileName11[12] = "voice11.bin";

char gVoiceFileName12[12] = "voice12.bin";

char gVoiceFileName13[12] = "voice13.bin";

char gVoiceFileName14[12] = "voice14.bin";

char gVoiceFileName15[12] = "voice15.bin";

char gVoiceFileName16[12] = "voice16.bin";

char gVoiceFileName17[12] = "voice17.bin";

void *gVoiceFileTable[90] = {
    (void *)&gVoiceFileName00, 0, 0, 0, 0, (void *)&gVoiceFileName01, 0, 0, 0, 0, (void *)&gVoiceFileName02, 0, 0, 0, 0,
    (void *)&gVoiceFileName03, 0, 0, 0, 0, (void *)&gVoiceFileName04, 0, 0, 0, 0, (void *)&gVoiceFileName05, 0, 0, 0, 0,
    (void *)&gVoiceFileName06, 0, 0, 0, 0, (void *)&gVoiceFileName07, 0, 0, 0, 0, (void *)&gVoiceFileName08, 0, 0, 0, 0,
    (void *)&gVoiceFileName09, 0, 0, 0, 0, (void *)&gVoiceFileName10, 0, 0, 0, 0, (void *)&gVoiceFileName11, 0, 0, 0, 0,
    (void *)&gVoiceFileName12, 0, 0, 0, 0, (void *)&gVoiceFileName13, 0, 0, 0, 0, (void *)&gVoiceFileName14, 0, 0, 0, 0,
    (void *)&gVoiceFileName15, 0, 0, 0, 0, (void *)&gVoiceFileName16, 0, 0, 0, 0, (void *)&gVoiceFileName17, 0, 0, 0, 0
};

char gStreamFileName[12] = "strbgm.bin";

void *gStreamFileTable[5] = { (void *)&gStreamFileName, 0, 0, 0, 0 };

#pragma inline_depth(0)
#pragma use_lmw_stmw on
void SoundDirector_FilterRequest(s32 a, s32 b, s32 *p) {
    s32 cur;
    s32 id;
    s32 r;

    cur = *p;
    id = PhraseStream_GetPhraseAt(0);
    if ((u32)(cur - 0x800) <= 0x3FF) {
        if (id == 0x3C06) {
            *p = 0;
            return;
        }
        SoundDirector_RunEvent(p);
        if (*p == 0) {
            return;
        }
    }
    if (a != 3 && b == 1) {
        if ((u32)(cur - 0x410) <= 1) {
            if ((u32)(id - 0x3C86) <= 0x11 || (u32)(id - 0x3DA1) <= 0x33 || (u32)(id - 0x3C5B) <= 4 || id == 0x3C98) {
                PhraseStream_StartFadeOutAll(0x320, 7);
            }
        }
        if (fn_800245DC()) {
            if (cur == 0x410 || cur == 0x413) {
                gSoundDeferredEvent = 0x80002084;
            }
        } else {
            if (cur == 0x1021) {
                gSoundDeferredEvent = 0x410;
            }
        }
        switch (cur) {
        case 0x401:
            *p = 0;
            return;
        case 0x413:
            ((SndRequest *)p)->pan = 0;
            ((SndRequest *)p)->volume = 1;
            break;
        case 0x40F:
            lbl_8031AC00 = 0;
            gSoundNotedStrikes = 0;
            gSoundNotedBalls = 0;
            lbl_8031AC0C = 0;
            gSoundCheerRepeating = 0;
            lbl_8031AC18 = 0;
            lbl_8031AC1C = 0;
            break;
        case 0x407:
            if (id == 0x3C07) {
                ((SndRequest *)p)->pan = 0x320;
            }
            break;
        case 0x408:
            if (id == 0x3C03) {
                *p = 0;
                return;
            }
            break;
        case 0x40A:
            if (id == 0x3C3B) {
                *p = 0;
                return;
            }
            break;
        }
    }
    if (b == 5) {
        if (id != 0) {
            if (cur == id) {
                if (id == 0x3C48) {
                    if (PhraseStream_IsPhraseFadingOut(id) == 0) {
                        *p = 0;
                        return;
                    }
                } else {
                    *p = 0;
                    return;
                }
            }
            if ((u32)(cur - 0x3CA0) <= 4 && (u32)(id - 0x3CA0) <= 4) {
                *p = 0;
                return;
            }
            if (fn_800245DC()) {
                *p = 0;
                return;
            }
            if (id == 0x3C2C && ((u32)(cur - 0x3C5A) <= 0x17B || cur == 0x3C0A)) {
                *p = 0;
                return;
            }
            if (id == 0x3C53 && cur == 0x3C54) {
                lbl_8031AC44 = 0x3C54;
                PhraseStream_StartFadeOutAll(0x64, 7);
            } else {
                lbl_8031AC44 = 0;
            }
        }
        if (cur == 0x3C01 && gSoundFadeAll != 0) {
            gSoundDeferredEvent = cur;
            *p = 0;
            return;
        }
        if ((u32)(cur - 0x3C01) <= 0x58) {
            gSoundLevelsEnabled = 1;
        }
        if ((u32)(cur - 0x3C3C) > 2) {
            if (cur == 0x3C01) {
                gSoundMatchSetup.inMatch = -1;
            }
        } else {
            if (SoundEngine_GetPlayState(0x2084) == 0) {
                SoundEngine_QueueEvent(0x2084, 0, 0, 0);
            }
        }
    }
    if ((u32)(b - 2) <= 2) {
        if ((id == 0x3C06 || id == 0x3C14) && (u32)(cur - 0x2083) <= 0x3CA) {
            *p = 0;
            if (id == 0x3C14 && (u32)(cur - 0x2084) <= 1) {
                gSoundDeferredEvent = cur;
            }
            return;
        }
        if (id == 0x3C14 && (u32)(cur - 0x2021) <= 0x1E) {
            *p = 0;
            return;
        }
        if (SoundBank_GetWaveBankData(2) == 0 && (u32)(cur - 0x2187) <= 0x61) {
            gSoundDeferredEvent = cur;
            *p = 0;
            return;
        }
        if (cur == 0x202F) {
            if (lbl_8031AC38 != 0) {
                *p = 0;
                return;
            }
            lbl_8031AC38 = 0x258;
            if (id == lbl_8031AC1C) {
                PhraseStream_StartFadeOutAll(0x320, 7);
            }
            SoundEngine_QueueEvent(0x819, 0, 0, 0);
        }
        if (cur == 0x2031) {
            lbl_8031AC38 = 0;
            if ((u32)(id - 0x3C86) <= 0x14) {
                PhraseStream_StartFadeOutAll(0x320, 7);
            }
            SoundEngine_QueueEvent(0x818, 0, 0, 0);
        }
        if ((u32)(cur - 0x2021) <= 0x1E) {
            switch (cur) {
            case 0x2021:
            case 0x2025:
            case 0x2032:
            case 0x2036:
            case 0x2038:
            case 0x2039:
                if (fn_80024544() && gSoundSituation[0].balls == 0 && gSoundSituation[0].strikes == 0) {
                    SoundDirector_PlayCheer(3);
                }
                if (fn_80024544() && gSoundSituation[0].balls == 2 && gSoundNotedBalls == 2) {
                    SoundDirector_PlayCheer(6);
                }
                break;
            case 0x2022:
            case 0x2024:
            case 0x2033:
            case 0x2035:
            case 0x203A:
            case 0x203B:
                if (fn_80024544() && gSoundSituation[0].balls == 0 && gSoundSituation[0].strikes == 0 && gSoundNotedStrikes == 0 && lbl_8031AC00 == 0) {
                    SoundDirector_PlayCheer(4);
                }
                if (fn_80024544() && gSoundSituation[0].strikes == 1 && gSoundNotedStrikes == 1 && lbl_8031AC00 == 0) {
                    SoundDirector_PlayCheer(5);
                }
                break;
            }
        }
        if ((u32)(cur - 0x200B) <= 8 || cur == 0x2003 || (u32)(cur - 0x204D) <= 1) {
            gSoundCrowdBoostTime = 6;
            if (id != 0 && (u32)(id - 0x3C5B) <= 0x179) {
                if (PhraseStream_IsPhraseFadingOut(id) == 0) {
                    PhraseStream_StartFadeOut(0, 0x1F40, 7);
                }
                gSoundCheerFadeDelay[0] = 0;
            }
        }
        if (cur == 0x2008) {
            if (gSoundSituation[0].scene == 1 || gSoundSituation[0].scene == 5) {
                if (lbl_8031AC1C == 0) {
                    gSoundCrowdBoostTime = 0xC8;
                }
                SoundEngine_QueueEvent(0x820, 0, 0, 0);
            }
        }
        switch (cur) {
        case 0x2001:
        case 0x2002:
        case 0x2014:
        case 0x2015:
        case 0x2017:
        case 0x2018:
        case 0x2019:
        case 0x201A:
        case 0x201B:
        case 0x2047:
        case 0x2048:
        case 0x2049:
        case 0x204A:
        case 0x204B:
        case 0x204C:
            gSoundCrowdBoostTime = 0;
            break;
        }
    }
    if (b == 0) {
        b = KssPhrase_GetBank(cur);
        if (!((u32)(cur - 0x11000) <= 0x2E41 || (u32)(cur - 0xF02A) <= 0x143)) {
            r = KssStream_GetPlayingPhrase(SoundDirector_GetKssStream(p));
            if (r == cur) {
                *p = 0;
                return;
            }
        }
        if ((u32)(cur - 0x4994) <= 0x35 || (u32)(cur - 0x426A) <= 0xC || (u32)(cur - 0xD192) <= 0x36 || (u32)(cur - 0xCA56) <= 0xC) {
            if (SoundDirector_CanPlayCheer()) {
                SoundEngine_QueueEvent(0x81F, 0, 0, 0);
            }
        }
        if (lbl_8031AC20 != 0 && lbl_8031AC24 == 0 && ((u32)(cur - 0xE85E) <= 7 || (u32)(cur - 0x614B) <= 0xF)) {
            SoundEngine_QueueEvent(0x837, 0, 0, 0);
        }
        if ((u32)(cur - 0x7F6C) <= 0xA9 || (u32)(cur - 0x1076C) <= 0xA7 || (u32)(cur - 0x7EE0) <= 0x75 || (u32)(cur - 0x106E0) <= 0x75) {
            SoundEngine_QueueEvent(0x806, 0, 0, 0);
        }
        if ((u32)(id - 0x3C3B) <= 2) {
            if (b != 0x10 && b != 0x11) {
                *p = 0;
            } else if (SoundEngine_GetPlayState(0x2084) == 0) {
                gSoundDeferredEvent = 0x2084;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma inline_depth(smart)
#pragma inline_depth(1024)
void SoundDirector_AfterRequest(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    PhraseStream_GetPhraseAt(0);
    if (arg2 == 5) {
        if (*arg3 == 0x3C0B) {
            PhraseStream_StartFadeOutAll(1, 7);
        }
        if (lbl_8031AC4C == *arg3) {
            PhraseStream_StartFadeOutAll(0x7D0, 7);
        }
        if (lbl_8031AC0C != 0) {
            PhraseStream_StartFadeOutAll(1, 7);
        }
    }
}

void SoundDirector_FilterOrder(s32 arg0, u32 *arg1) {
    s32 value = *arg1;
    s32 next;
    u8 *p;
    s32 entry;
    s32 i;

    if (arg0 == 0 && (u32)(KssPhrase_GetBank(value) - 8) <= 7U && ((u32)(value - 0xDAF4) <= 1U || value == 0xCB18 || value == 0xDAF7 || value == 0xDAF9)) {
        next = KssStream_GetPlayingPhrase(1);
        if (((u32)(next - 0xDAF4) <= 1U || next == 0xCB18 || next == 0xDAF7 || next == 0xDAF9)) {
            *arg1 = 0;
            return;
        }
        for (i = 0; i < 48; i++) {
            entry = gSoundOrders[i].id;
            if (entry != 0 && ((u32)(entry - 0xDAF4) <= 1U || entry == 0xCB18 || entry == 0xDAF7 || entry == 0xDAF9)) {
                *arg1 = 0;
                return;
            }
        }
    }
}

s32 SoundDirector_MustHoldMusic(s32 *arg0) {
    return (u32)(*arg0 - 0x3C00) > 0x3FF;
}

int SoundDirector_CanStartKss(void) { return 1; }

s32 SoundDirector_CanStartKssVoice(void) {
    M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
    s32 KssPhrase_GetBank();
    if ((u32) (KssPhrase_GetBank() - 0x10) <= 1U) {
        fn_800379E4(2, 1);
    }
    return 1;
}

s32 SoundDirector_GetKssStream(s32 *arg0) {
    s32 value;
    u32 type;
    value = *arg0;
    type = KssPhrase_GetBank(value);
    if ((u32)(value - 0x4398) <= 0x19U || (u32)(value - 0x43C6) <= 0x19U) {
        return 2;
    }
    if (type <= 7U) {
        return 0;
    }
    if ((u32)(type - 8) <= 7U) {
        return 1;
    }
    return (u32)(type - 0x10) <= 1U ? 2 : 0;
}

int SoundDirector_CanClearKss(void) { return 1; }

s32 SoundDirector_UsesKssMix(s32 arg0) {
    return arg0 != 0;
}

void SoundDirector_AdjustVoiceVolume(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 type;
    s32 mode;
    s32 sum;
    s32 rest;
    if (arg0 != 0) {
        type = KssPhrase_GetBank(arg0);
        if ((u32)(arg0 - 0x4001) <= 0x37BU || (u32)(type - 1) <= 0xEU) {
            SoundLevels_ApplyVolume(1, arg2);
            SoundLevels_ApplyVolume(1, arg3);
            *arg2 = *arg2 + (*arg2 >> 1);
            *arg3 = *arg3 + (*arg3 >> 1);
            if (*arg2 > 0x3FFF) *arg2 = 0x3FFF;
            if (*arg3 > 0x3FFF) *arg3 = 0x3FFF;
            mode = gSoundVoicePanMode;
            if (gSoundMono == 1) mode = 0;
            switch (mode) {
            case 1:
                if (type < 8) {
                    rest = 0;
                    sum = (s32)(0.91f * (f32)(*arg2 + *arg3));
                    *arg2 = sum;
                    if (sum > 0x3FFF) {
                        *arg2 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg3 = rest;
                    if (rest > 0x3FFF) *arg3 = 0x3FFF;
                } else {
                    rest = 0;
                    sum = (s32)(0.91f * (f32)(*arg2 + *arg3));
                    *arg3 = sum;
                    if (sum > 0x3FFF) {
                        *arg3 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg2 = rest;
                    if (rest > 0x3FFF) *arg2 = 0x3FFF;
                }
                break;
            case 2:
                if (type < 8) {
                    *arg3 = (s32)(0.91f * (f32)*arg3);
                } else {
                    rest = 0;
                    sum = (s32)(0.65f * (f32)(*arg2 + *arg3));
                    *arg3 = sum;
                    if (sum > 0x3FFF) {
                        *arg3 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg2 = rest;
                    if (rest > 0x3FFF) *arg2 = 0x3FFF;
                }
                break;
            case 3:
                if (type >= 8) {
                    *arg2 = (s32)(0.91f * (f32)*arg2);
                } else {
                    rest = 0;
                    sum = (s32)(0.65f * (f32)(*arg2 + *arg3));
                    *arg2 = sum;
                    if (sum > 0x3FFF) {
                        *arg2 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg3 = rest;
                    if (rest > 0x3FFF) *arg3 = 0x3FFF;
                }
                break;
            }
            *arg2 = (s32)(*arg2 << 8) >> 8;
            *arg3 = (s32)(*arg3 << 8) >> 8;
        } else {
            if ((u32)(type - 0x10) <= 1U) {
                SoundLevels_ApplyVolume(0, arg2);
                SoundLevels_ApplyVolume(0, arg3);
                *arg2 = (s32)((*arg2 << 8) - *arg2) >> 8;
                *arg3 = (s32)((*arg3 << 8) - *arg3) >> 8;
            }
            *arg2 = *arg2 + (*arg2 >> 1);
            *arg3 = *arg3 + (*arg3 >> 1);
            *arg2 = (s32)(*arg2 << 8) >> 8;
            *arg3 = (s32)(*arg3 << 8) >> 8;
        }
    }
}

void SoundDirector_AdjustVoicePitch(void) {

}

void SoundDirector_OnKssEnd(void) {

}

int SoundDirector_CanSaySituation(void) { return 1; }

int SoundDirector_CanReadAheadKss(void) { return 1; }

int SoundDirector_KeepsVoiceIndex(void) { return 1; }

int SoundDirector_KeepsVoiceTimes(void) { return 1; }

s32 SoundDirector_GetPhraseStream(s32 *arg0) {
    M2C_UNK fn_800354B8(M2C_UNK, M2C_UNK);
    if ((u32) (*arg0 - 0x3C5A) <= 0x17BU) {
        fn_800354B8(0, 1);
    } else {
        fn_800354B8(0, 0);
    }
    return 0;
}

void SoundDirector_AdjustPhraseBuffers(s32 arg0, void *arg1) {
    if (arg0 == 0x3C10) goto dimensions;
    if (arg0 == 0x3C02) goto type;
    if (arg0 == 0x3C1D) goto type;
    if (arg0 == 0x3C07) goto type;
    return;
dimensions:
    ((PhraseBuffers *)arg1)->readSize = 0x20000;
    ((PhraseBuffers *)arg1)->unk10 = 0x20000;
    return;
type:
    ((PhraseBuffers *)arg1)->firstBlocks = 4;
}

int SoundDirector_CanStartPhrase(void) { return 1; }

s32 SoundDirector_CanFadeOutPhrase(s32 arg0, s32 arg1) {
    extern s32 lbl_8031AC44;
    if (arg1 == 0x3C53) {
        if (lbl_8031AC44 == 0x3C54) {
            lbl_8031AC44 = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}
extern s32 gSoundPhraseScale[2];
extern s32 gSoundPhraseLevel;

int SoundDirector_UsesPhraseMix(void) { return 1; }

void SoundDirector_AdjustPhraseVolume(s32 id, s32 *a, s32 *b) {
    if ((u32)(id - 0x3C5B) <= 0x179) {
        SoundLevels_ApplyVolume(4, a);
        SoundLevels_ApplyVolume(4, b);
    }
    if ((u32)(id - 0x3C38) <= 2 || id == 0x3C01 || id == 0x3C36 || id == 0x3C40 || id == 0x3C25 || (u32)(id - 0x3C10) <= 2) {
        if (KssStream_GetPlayingPhrase(0) != 0 || KssStream_GetPlayingPhrase(1) != 0 || KssStream_GetPlayingPhrase(2) != 0) {
            gSoundPhraseScale[0] = 100;
        } else if (gSoundPhraseScale[0] != 255) {
            if (++gSoundPhraseScale[0] > 255) {
                gSoundPhraseScale[0] = 255;
            }
        }
        *a = (*a * gSoundPhraseScale[0]) >> 8;
        *b = (*b * gSoundPhraseScale[0]) >> 8;
    }
    if ((u32)(id - 0x3C36) <= 4 || (u32)(id - 0x3C40) <= 1) {
        if (gSoundPhraseLevel != 0) {
            *a = (*a * (gSoundPhraseLevel >> 8)) >> 8;
            *b = (*b * (gSoundPhraseLevel >> 8)) >> 8;
        }
    }
    if ((u32)(id - 0x3C3C) <= 2) {
        if (SoundEngine_GetPlayState(0x2084) != 0) {
            if (gSoundPhraseScale[0] > 200) {
                gSoundPhraseScale[0]--;
            } else {
                gSoundPhraseScale[0] = 200;
            }
        } else if (gSoundPhraseScale[0] != 255) {
            if (++gSoundPhraseScale[0] > 255) {
                gSoundPhraseScale[0] = 255;
            }
        }
        *a = (*a * gSoundPhraseScale[0]) >> 8;
        *b = (*b * gSoundPhraseScale[0]) >> 8;
    }
    *a = (*a << 8) >> 8;
    *b = (*b << 8) >> 8;
}

void SoundDirector_AdjustPhrasePitch(void) {

}

void SoundDirector_EndPhrase(s32 arg0, s32 arg1) {
    M2C_UNK SoundEngine_QueueEvent(s32, s32, s32, s32);
    extern s32 lbl_8031AC18;
    extern s32 lbl_8031AC1C;
    extern s32 lbl_8031AC4C;
    s32 temp_r0;
    s32 var_r28;

    if (lbl_8031AC18 == arg0) lbl_8031AC18 = 0;
    if (lbl_8031AC1C == arg0) lbl_8031AC1C = 0;
    if (lbl_8031AC4C == arg0) lbl_8031AC4C = 0;
    if ((u32)(arg0 - 0x3C3C) > 2U) return;
    {
        if (arg1 == 2) {
            SoundEngine_QueueEvent(arg0, 0, 0, 0);
            return;
        }
        var_r28 = 0;
        do {
            if (Sound_GetChannelOwner(&gSoundChannels[var_r28]) == 0) {
                temp_r0 = gSoundChannels[var_r28].id;
                if (temp_r0 != 0 && temp_r0 != 0x1001 && temp_r0 != 0x1002) {
                    gSoundChannels[var_r28].id = 0;
                    gSoundChannels[var_r28].releaseWait = 3;
                    gSoundChannels[var_r28].priority = 0;
                    SoundChannel_SetVolume(gSoundChannels[var_r28].index, 0);
                }
            }
            var_r28++;
        } while (var_r28 < 0x37);
    }
}

#pragma inline_depth(smart)
#pragma inline_depth(0)
void SoundDirector_Update(void) {
    s32 current;
    s32 value;
    current = PhraseStream_FindCurrentPhrase();
    if (gSoundFadeAll == 0 && gSoundDeferredEvent != 0) {
        SoundEngine_QueueEvent(gSoundDeferredEvent, 0, 0, 0);
        gSoundDeferredEvent = 0;
    }
    if (lbl_8031AC38 != 0) {
        lbl_8031AC38--;
    }
    if (SoundDirector_CanPlayCheer() != 0) {
        if (gSoundCheerRepeating != 0) {
            if (PhraseStream_FindCurrentPhrase() == 0 && gSoundLevels.cheering != 0) {
                if (gSoundRepeatedCheer != 0) {
                    SoundEngine_QueueEvent(gSoundRepeatedCheer, 0, 0, 0);
                } else {
                    SoundDirector_PlayCheer(9);
                }
                gSoundCheerFadeDelay[0] = 0;
            }
        } else if (gSoundRepeatedCheer != 0) {
            if (gSoundRepeatedCheer == PhraseStream_FindCurrentPhrase()) {
                if (PhraseStream_IsPhraseFadingOut(current) == 0) {
                    PhraseStream_StartFadeOut(0, 1000, 7);
                }
            } else {
                gSoundRepeatedCheer = 0;
            }
        }
    }
    if (gSoundCrowdBoostTime != 0) {
        value = --gSoundCrowdBoostTime;
        if (value < 0) {
            value = 0;
            gSoundCrowdBoostTime = 0;
        }
        if (value < 120) {
            if ((gSoundCrowdBoost += 60) >= 0x3FFF) {
                gSoundCrowdBoost = 0x3FFF;
            }
        }
    } else if (gSoundCrowdBoost != 0) {
        if ((gSoundCrowdBoost -= 110) < 0) {
            gSoundCrowdBoost = 0;
        }
    }
    if (SoundDirector_CanPlayCheer() != 0) {
        if (lbl_8031AC24 == 1 && current == 0) {
            lbl_8031AC4C = SoundDirector_PlayCheer(16);
            lbl_8031AC24++;
        }
        if (gSoundCheerFadeDelay[0] != 0) {
            if (--gSoundCheerFadeDelay[0] == 0 && PhraseStream_IsPhraseFadingOut(current) == 0) {
                PhraseStream_StartFadeOut(0, 0xED8, 7);
            }
        }
    }
}

#pragma inline_depth(smart)
#pragma inline_depth(1024)
static inline void lower80026D28(s32 *value) {
    *value = ((*value << 8) - *value) >> 8;
}

/* Adds to a side of the pan, whichever its sign. */
static inline void add80026D28(s32 *value, s32 *extra) {
    if (*value != 0) {
        if (*value >= 0) {
            *value += *extra;
            if (*value > 0x3FFF) {
                *value = 0x3FFF;
            }
        } else {
            *value = *extra - *value;
            if (*value > 0x3FFF) {
                *value = 0x3FFF;
            }
            *value = -*value;
        }
    }
}

/* Volumes of both sides of an effect: by its class, what the announcer is saying and the ball park. */
#pragma inline_depth(smart)
#pragma inline_depth(4)
#pragma auto_inline off
#pragma dont_inline off
void SoundDirector_AdjustEffectVolume(void *arg0, s32 *a, s32 *b) {
    s32 id = ((SndChannel *)arg0)->id;
    s32 playing;
    s32 swap;
    s32 extra;
    s32 rest;
    f32 scale;

    playing = PhraseStream_GetPhraseAt(0);
    if ((u32)(id - 0x2021) <= 0x1E || id == 0x1018) {
        SoundLevels_ApplyVolume(2, a);
        SoundLevels_ApplyVolume(2, b);
        lower80026D28(a);
        lower80026D28(b);
    }
    if ((u32)(id - 0x2083) <= 0x103 || id == 0x101A) {
        SoundLevels_ApplyVolume(3, a);
        SoundLevels_ApplyVolume(3, b);
        if (((s32 (*)(void))SoundDirector_GetCrowdSwap)() != 0) {
            swap = *a;
            *a = *b;
            *b = swap;
        }
        lower80026D28(a);
        lower80026D28(b);
        if ((u32)(playing - 0x3C3C) <= 2) {
            *a = (*a << 7) >> 8;
            *b = (*b << 7) >> 8;
        }
        if ((u32)(playing - 0x3C3C) <= 2 && gSoundPhraseScale[0] > 200) {
            if (gSoundPhraseScale[0] != 255) {
                rest = 255 - gSoundPhraseScale[0];
                *a = (*a * rest) >> 8;
                *b = (*b * rest) >> 8;
            } else {
                *b = 0;
                *a = 0;
            }
        }
        if (fn_800245DC() == 0) {
            extra = gSoundCrowdBoost;
            SoundLevels_ApplyVolume(3, &extra);
            if (id == 0x2084) {
                add80026D28(a, &extra);
                add80026D28(b, &extra);
            }
        }
        if ((u32)(gSoundMatchSetup.stadium - 31) <= 6) {
            switch (gSoundMatchSetup.stadium) {
            case 31:
                scale = 0.4f;
                break;
            default:
            case 32:
                scale = 0.9f;
                break;
            case 33:
                scale = 0.6f;
                break;
            case 34:
                scale = 0.9f;
                break;
            case 35:
                scale = 0.8f;
                break;
            case 36:
                scale = 0.8f;
                break;
            case 37:
                scale = 0.6f;
                break;
            case 38:
                scale = lbl_8031BCB0[0];
                break;
            case 39:
                scale = lbl_8031BCB0[0];
                break;
            case 40:
                scale = lbl_8031BCB4[0];
                break;
            }
            *a = (s32)(*a * scale);
            *b = (s32)(*b * scale);
        }
    }
    if ((u32)(id - 0x1012) <= 4) {
        SoundLevels_ApplyVolume(1, a);
        SoundLevels_ApplyVolume(1, b);
    }
    if (id == 0x1017) {
        SoundLevels_ApplyVolume(0, a);
        SoundLevels_ApplyVolume(0, b);
        lower80026D28(a);
        lower80026D28(b);
    }
    if (id == 0x1019) {
        SoundLevels_ApplyVolume(4, a);
        SoundLevels_ApplyVolume(4, b);
    }
    *a = (*a << 8) >> 8;
    *b = (*b << 8) >> 8;
}
#pragma auto_inline reset
#pragma dont_inline reset

#pragma inline_depth(smart)
#pragma inline_depth(1024)
void SoundDirector_AdjustChannelPick(void) {

}

void SoundDirector_BeforeFillChannels(void) {

}

s32 SoundDirector_PickEffectChannel(void) { return 0; }

s32 SoundDirector_PickMusicChannel(void) {
    SoundEngine_RunCommand(0x401, (u16)~0x7FFF, 0);
    return 0;
}

void SoundDirector_AdjustWaveSetup(void) {

}

void fn_80027170(void) {

}

void fn_80027174(void) {

}

void fn_80027178(void) {

}

void fn_8002717C(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {

}

void fn_80027180(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {

}

void SoundDirector_AdjustSeqRandomSound(void *arg0, s32 *arg1) {

}

void SoundDirector_AdjustSeqRandomGroup(void) {

}

void fn_8002718C(void) {

}

s32 SoundDirector_AdjustSeqSoundTable(void *arg0, u16 * *arg1, s32 *arg2, s32 *arg3, s32 arg4) { return 0; }

void SoundDirector_AdjustSeqTempo(void *arg0, s32 *arg1) {

}

void SoundDirector_AdjustSeqVolume(void *arg0, s32 *arg1) {

}

void SoundDirector_AdjustSeqPan(void) {

}

void SoundDirector_OnResidentLoaded(void) {

}

s32 SoundDirector_GetWaveReadSize(s32 arg0, s32 arg1) {
    s32 PhraseStream_GetPhraseAt(s32);
    s32 result = arg1;
    if (PhraseStream_GetPhraseAt(0) != 0) {
        result = 0x4000;
    }
    return result;
}

s32 SoundLoad_ClampToWaveMemory(intptr_t arg0, s32 arg1) {
    if (arg0 + arg1 >= Sound_GetWaveMemory() + 0x200000) {
        Sound_GetWaveMemory();
        arg1 = Sound_GetWaveMemory() + 0x200000 - arg0;
        arg1 = (arg1 - 1) & ~0x7FF;
    }
    return arg1;
}

void SoundDirector_OnWaveBankLoaded(void *arg0) {
    M2C_UNK SoundEngine_QueueEvent(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    if ((s32) ((s32 *)arg0)[1] == 2) {
        SoundEngine_QueueEvent(0x101B, 0, 0, 0);
        SoundEngine_QueueEvent(0x101C, 0, 0, 0);
    }
}

void SoundDirector_OnSampleBankLoaded(void *arg0) {

}
extern s32 gSoundModeSet;
extern s32 gSoundCommonSetLoaded;

/* Loads the sound set of a mode (0 is the common one, loaded only once) and stops what the old set was playing. */
#pragma use_lmw_stmw on
void SoundLoad_LoadModeSet(s32 mode, s32 file) {
    s32 address;

    switch (mode) {
    case 0:
        if (gSoundCommonSetLoaded != 0) {
            return;
        }
        SoundLoad_LoadResident(file);
        SoundLoad_RequestWaveBank(file, 0, Sound_GetWaveMemory());
        Sound_GetWaveMemory();
        SoundBank_GetWaveBankSize(0);
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundLoad_RequestWaveBank(file, 2, address);
        SoundLoad_RequestSampleBank(file, 2);
        gSoundCommonSetLoaded = 0x5A5A;
        gSoundModeSet = 0;
        break;
    case 2:
        if (PhraseStream_GetPhraseAt(0) != 0x3C01) {
            s32 i;
            for (i = 0; i < 55; i++) {
                SndChannel *p = &gSoundChannels[i];
                if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && p->id != 0x1001 && p->id != 0x1002) {
                    p->id = 0;
                    p->releaseWait = 3;
                    p->priority = 0;
                    SoundChannel_SetVolume(p->index, 0);
                }
            }
        }
        if (gSoundModeSet == 2) {
            return;
        }
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundBank_ForgetWaveBanks();
        SoundBank_FreeAllSamples();
        SoundLoad_RequestWaveBank(file, 2, address);
        SoundLoad_RequestSampleBank(file, 2);
        gSoundCheerRepeating = 0;
        gSoundRepeatedCheer = 0;
        lbl_8031AC18 = 0;
        lbl_8031AC1C = 0;
        gSoundNotedStrikes = 0;
        gSoundNotedBalls = 0;
        gSoundCheerFadeDelay[0] = 0;
        lbl_8031AC24 = 0;
        lbl_8031AC20 = 0;
        gSoundMatchSetup.inMatch = -1;
        gSoundModeSet = 2;
        break;
    case 1:
        gSoundMatchSetup.inMatch = 1;
        if (gSoundModeSet == 1) {
            return;
        }
        if (gSoundModeSet == 3) {
            SoundEngine_StopGroupSounds();
        }
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundBank_ForgetWaveBanks();
        SoundBank_FreeAllSamples();
        SoundLoad_RequestWaveBank(file, 1, address);
        SoundLoad_RequestSampleBank(file, 0);
        SoundLoad_RequestSampleBank(file, 1);
        gSoundCheerRepeating = 0;
        gSoundModeSet = 1;
        break;
    case 3:
        if (gSoundModeSet == 3) {
            return;
        }
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundBank_ForgetWaveBanks();
        SoundBank_FreeAllSamples();
        SoundLoad_RequestWaveBank(file, 3, address);
        SoundBank_GetWaveBankSize(3);
        SoundLoad_RequestSampleBank(file, 3);
        gSoundCheerRepeating = 0;
        gSoundMatchSetup.inMatch = -1;
        gSoundMatchSetup.homeTeam = 31;
        gSoundMatchSetup.awayTeam = 32;
        gSoundModeSet = 3;
        break;
    }
}
M2C_UNK memcpy(u8 *, intptr_t, M2C_UNK);

M2C_UNK SoundEngine_QueueEvent(s32 id, s32 a, s32 b, s32 c);
extern s32 gSoundRandomSeed;

/* Sounds of each random group; sound_engine.c has the table of the groups. */
__declspec(align(8)) SndRandomSound gSoundRandomList00[3] = { { 0x2047, 5, 0, 0, 0 }, { 0x2048, 5, 0, 0, 0 }, { 0x2049, 5, 0, 0, 0 } };

SndRandomSound gSoundRandomList01[3] = { { 0x204A, 5, 0, 0, 0 }, { 0x204B, 5, 0, 0, 0 }, { 0x204C, 5, 0, 0, 0 } };

SndRandomSound gSoundRandomList02[4] = {
    { 0x2041, 5, 20, 20, 0 }, { 0x2042, 5, 20, 20, 0 }, { 0x2043, 5, 20, 20, 0 }, { 0x0000, 0, 0, 0, 0 }
};

SndRandomSound gSoundRandomList03[12] = {
    { 0x20DD, 1, 10, 0, 1 }, { 0x20DE, 1, 10, 0, 1 }, { 0x20DF, 1, 10, 0, 1 }, { 0x20E0, 1, 10, 0, 1 },
    { 0x20E1, 1, 10, 0, 1 }, { 0x20E2, 1, 10, 0, 1 }, { 0x20E3, 1, 10, 0, 1 }, { 0x20E4, 1, 10, 0, 1 },
    { 0x20E5, 1, 10, 0, 1 }, { 0x20E6, 1, 10, 0, 1 }, { 0x20E7, 1, 10, 0, 1 }, { 0x20E8, 1, 10, 0, 1 }
};

SndRandomSound gSoundRandomList04[5] = {
    { 0x20E9, 1, 10, 0, 1 }, { 0x20EA, 1, 10, 0, 1 }, { 0x20F2, 1, 10, 0, 1 }, { 0x20F3, 1, 10, 0, 1 },
    { 0x20F4, 1, 10, 0, 1 }
};

SndRandomSound gSoundRandomList05[8] = {
    { 0x217D, 1, 10, 0, 1 }, { 0x217E, 1, 10, 0, 1 }, { 0x217F, 1, 10, 0, 1 }, { 0x2180, 1, 10, 0, 1 },
    { 0x2181, 1, 10, 0, 1 }, { 0x2182, 1, 10, 0, 1 }, { 0x2183, 1, 10, 0, 1 }, { 0x2184, 1, 10, 0, 1 }
};

SndRandomSound gSoundRandomList06[6] = {
    { 0x20F5, 1, 10, 0, 1 }, { 0x20F6, 1, 10, 0, 1 }, { 0x20F7, 1, 10, 0, 1 }, { 0x20F8, 1, 10, 0, 1 },
    { 0x20F9, 1, 10, 0, 1 }, { 0x20FA, 1, 10, 0, 1 }
};

SndRandomSound gSoundRandomList07[14] = {
    { 0x2102, 1, 20, 0, 1 }, { 0x2103, 1, 20, 0, 1 }, { 0x2104, 1, 20, 0, 1 }, { 0x2105, 1, 20, 0, 1 },
    { 0x2106, 1, 20, 0, 1 }, { 0x2107, 1, 20, 0, 1 }, { 0x2108, 1, 20, 0, 1 }, { 0x2109, 1, 20, 0, 1 },
    { 0x210A, 1, 20, 0, 1 }, { 0x210B, 1, 20, 0, 1 }, { 0x210C, 1, 20, 0, 1 }, { 0x210D, 1, 20, 0, 1 },
    { 0x210E, 1, 20, 0, 1 }, { 0x210F, 1, 20, 0, 1 }
};

SndRandomSound gSoundRandomList08[9] = {
    { 0x2117, 1, 20, 0, 1 }, { 0x2118, 1, 20, 0, 1 }, { 0x2119, 1, 20, 0, 1 }, { 0x211A, 1, 20, 0, 1 },
    { 0x211B, 1, 20, 0, 1 }, { 0x211C, 1, 20, 0, 1 }, { 0x211D, 1, 20, 0, 1 }, { 0x211E, 1, 20, 0, 1 },
    { 0x211F, 1, 20, 0, 1 }
};

SndRandomSound gSoundRandomList09[17] = {
    { 0x2127, 1, 10, 0, 3 }, { 0x2128, 1, 10, 0, 3 }, { 0x2129, 1, 10, 0, 3 }, { 0x212A, 1, 10, 0, 3 },
    { 0x212B, 1, 10, 0, 3 }, { 0x212C, 1, 10, 0, 3 }, { 0x212D, 1, 10, 0, 3 }, { 0x212E, 1, 10, 0, 3 },
    { 0x212F, 1, 10, 0, 3 }, { 0x2130, 1, 10, 0, 3 }, { 0x2131, 1, 10, 0, 3 }, { 0x2132, 1, 10, 0, 3 },
    { 0x2133, 1, 10, 0, 3 }, { 0x2134, 1, 10, 0, 3 }, { 0x2135, 1, 10, 0, 3 }, { 0x2136, 1, 10, 0, 3 },
    { 0x2137, 1, 10, 0, 3 }
};

SndRandomSound gSoundRandomList11[21] = {
    { 0x2168, 10, 20, 0, 1 }, { 0x2169, 10, 20, 0, 1 }, { 0x216A, 10, 20, 0, 1 }, { 0x216B, 10, 20, 0, 1 },
    { 0x216C, 10, 20, 0, 1 }, { 0x216D, 10, 20, 0, 1 }, { 0x216E, 10, 20, 0, 1 }, { 0x216F, 10, 20, 0, 1 },
    { 0x2170, 10, 20, 0, 1 }, { 0x2171, 10, 20, 0, 1 }, { 0x2172, 10, 20, 0, 1 }, { 0x2173, 10, 20, 0, 1 },
    { 0x2174, 10, 20, 0, 1 }, { 0x2175, 10, 20, 0, 1 }, { 0x2176, 10, 20, 0, 1 }, { 0x2177, 10, 20, 0, 1 },
    { 0x2178, 10, 20, 0, 1 }, { 0x2179, 10, 20, 0, 1 }, { 0x217A, 10, 20, 0, 1 }, { 0x217B, 10, 20, 0, 1 },
    { 0x217C, 10, 20, 0, 1 }
};

SndRandomSound gSoundRandomList12[21] = {
    { 0x2153, 10, 20, 0, 3 }, { 0x2154, 10, 20, 0, 3 }, { 0x2155, 10, 20, 0, 3 }, { 0x2156, 10, 20, 0, 3 },
    { 0x2157, 10, 20, 0, 3 }, { 0x2158, 10, 20, 0, 3 }, { 0x2159, 10, 20, 0, 3 }, { 0x215A, 10, 20, 0, 3 },
    { 0x215B, 10, 20, 0, 3 }, { 0x215C, 10, 20, 0, 3 }, { 0x215D, 10, 20, 0, 3 }, { 0x215E, 10, 20, 0, 3 },
    { 0x215F, 10, 20, 0, 3 }, { 0x2160, 10, 20, 0, 3 }, { 0x2161, 10, 20, 0, 3 }, { 0x2162, 10, 20, 0, 3 },
    { 0x2163, 10, 20, 0, 3 }, { 0x2164, 10, 20, 0, 3 }, { 0x2165, 10, 20, 0, 3 }, { 0x2166, 10, 20, 0, 3 },
    { 0x2167, 10, 20, 0, 3 }
};

SndRandomSound gSoundRandomList13[16] = {
    { 0x2127, 1, 10, 0, 3 }, { 0x2128, 1, 10, 0, 3 }, { 0x2129, 1, 10, 0, 3 }, { 0x212A, 1, 10, 0, 3 },
    { 0x212B, 1, 10, 0, 3 }, { 0x212C, 1, 10, 0, 3 }, { 0x212D, 1, 10, 0, 3 }, { 0x212E, 1, 10, 0, 3 },
    { 0x212F, 1, 10, 0, 3 }, { 0x2130, 1, 10, 0, 3 }, { 0x2131, 1, 10, 0, 3 }, { 0x2132, 1, 10, 0, 3 },
    { 0x2133, 1, 10, 0, 3 }, { 0x2134, 1, 10, 0, 3 }, { 0x2135, 1, 10, 0, 3 }, { 0x2137, 1, 10, 0, 3 }
};

SndRandomSound gSoundRandomList16[3] = { { 0x2033, 0, 0, 0, 0 }, { 0x203A, 0, 0, 0, 0 }, { 0x203B, 0, 0, 0, 0 } };

SndRandomSound gSoundRandomList17[3] = { { 0x2035, 0, 0, 0, 0 }, { 0x203A, 0, 0, 0, 0 }, { 0x203B, 0, 0, 0, 0 } };

SndRandomSound gSoundRandomList18[3] = { { 0x2037, 0, 0, 0, 0 }, { 0x203A, 0, 0, 0, 0 }, { 0x203B, 0, 0, 0, 0 } };

SndRandomSound gSoundRandomList19[3] = { { 0x2032, 0, 0, 0, 0 }, { 0x2038, 0, 0, 0, 0 }, { 0x2039, 0, 0, 0, 0 } };

SndRandomSound gSoundRandomList20[3] = { { 0x2034, 0, 0, 0, 0 }, { 0x2038, 0, 0, 0, 0 }, { 0x2039, 0, 0, 0, 0 } };

/* the last one of the section keeps its two bytes of filling, so it stays as bytes */
u8 gSoundRandomList21[20] = { 32, 54, 0, 0, 0, 0, 32, 56, 0, 0, 0, 0, 32, 57, 0, 0, 0, 0, 0, 0 };

s32 gCheers08Team11[2] = { 15719, 0 };

s32 gCheers08Team22[2] = { 15720, 0 };

s32 gCheers08Team25[2] = { 15719, 0 };

s32 gCheers08Team20[2] = { 15663, 0 };

s32 gCheers08Team28[2] = { 15539, 0 };

s32 gCheers08Team07[2] = { 15539, 0 };

s32 gCheers08Team13[2] = { 15541, 0 };

s32 gCheers08Team16[2] = { 15543, 0 };

s32 gCheers08Team17[2] = { 15602, 0 };

s32 gCheers08Team01[2] = { 15547, 0 };

s32 gCheers08Team02[2] = { 15539, 0 };

s32 gCheers08Team10[2] = { 15699, 0 };

s32 gCheers08Team03[2] = { 15634, 0 };

s32 gCheers14Team12[2] = { 15575, 0 };

s32 gCheers14Team25[2] = { 15719, 0 };

s32 gCheers14Team04[2] = { 15730, 0 };

s32 gCheers14Team30[2] = { 15540, 0 };

s32 gCheers14Team13[2] = { 15539, 0 };

s32 gCheers14Team16[2] = { 15739, 0 };

s32 gCheers14Team17[2] = { 15740, 0 };

s32 gCheers14Team29[2] = { 15742, 0 };

s32 gCheers14Team18[2] = { 15746, 0 };

s32 gCheers14Team24[2] = { 15748, 0 };

s32 gCheers14Team14[2] = { 15748, 0 };

s32 gCheers14Team21[2] = { 15759, 0 };

s32 gCheers14Team09[2] = { 15759, 0 };

s32 gCheers14Team08[2] = { 15762, 0 };

s32 gCheers14Team10[2] = { 15764, 0 };

s32 gCheers14Team06[2] = { 15769, 0 };

s32 gCheers14Team03[2] = { 15631, 0 };

s32 gSoundCheerSeed = 573;

s32 lbl_8031A194 = 765;

s32 gSoundPhraseScale[2] = { 255 };

u8 gSoundRandomList10[8] = { 0, 0, 1, 10, 0, 3, 0, 0 }; /* one SndRandomSound and its filling */

SoundSituation gSoundSituationOld;

s32 gSoundSeqOrderCount;

s32 gSoundRandomSeed;

u32 gSoundRandomList27[2];

u32 gSoundRandomList26[2];

u32 gSoundRandomList25[2];

u32 gSoundRandomList24[2];

u32 gSoundRandomList23[2];

u32 gSoundRandomList22[2];

u32 gSoundRandomList15[2];

s32 gSoundCommonSetLoaded;

s32 lbl_8031AC4C;

s32 gSoundCrowdBoostTime;

s32 lbl_8031AC44;

s32 gSoundModeSet;

s32 gSoundCrowdBoost;

s32 lbl_8031AC38;

s32 gSoundDeferredEvent;

s32 gSoundLevelsEnabled;

s32 gSoundCheerFadeDelay[2];

s32 lbl_8031AC24;

s32 lbl_8031AC20;

s32 lbl_8031AC1C;

s32 lbl_8031AC18;

s32 gSoundRepeatedCheer;

s32 gSoundCheerRepeating;

s32 lbl_8031AC0C;

s32 gSoundNotedBalls;

s32 gSoundNotedStrikes;

s32 lbl_8031AC00;

s32 gSoundVoicePanMode;

s32 gSoundCrowdSwap;

#pragma explicit_zero_data on
const f32 lbl_8031BCB0[1] = { 0.0f };

const f32 lbl_8031BCB4[1] = { 1.2f };
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma explicit_zero_data reset
