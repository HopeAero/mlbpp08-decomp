/* Functions from 0x8001FFD4 to 0x80020654. */
#include "common.h"


struct Unk80022380 *UpdateTask_Create(struct Unk80022380 *);


extern void *lbl_8014EB20[];

extern void SoundLoad_RequestMode(int, int);
extern void Sound_Post(int);
extern void Sound_UpdateMusic();
void Sound_Create(void *arg0) {
    M2C_FIELD(arg0, void ***, 0) = lbl_8014EB20;
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void *Sound_Destroy(void *arg0, s32 arg1) {
    void Memory_Delete(void *);
    if (arg0 != 0) {
        M2C_FIELD(arg0, void ***, 0) = lbl_8014EB20;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Takes mono, stereo or surround from the console settings and tells the sound system. */
s32 Sound_LoadOutputMode(void *arg0) {
    u8 SCGetSoundMode(void);
    switch (SCGetSoundMode()) {
    case 0:
        M2C_FIELD(arg0, s32 *, 4) = 0;
        if (M2C_FIELD(arg0, u8 *, 8) == 0) Sound_Post(0x405);
        break;
    default:
        M2C_FIELD(arg0, s32 *, 4) = 1;
        if (M2C_FIELD(arg0, u8 *, 8) == 0) Sound_Post(0x404);
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 4) = 2;
        if (M2C_FIELD(arg0, u8 *, 8) == 0) Sound_Post(0x406);
        break;
    }
    return 1;
}

void Sound_Update(void) { Sound_UpdateMusic(); }

void Sound_SetOutputMode(int* arg0, int arg1) {
 arg0[1] = arg1;
 switch(arg1) {
 case 0: if (((unsigned char*)arg0)[8] == 0) Sound_Post(0x405); break;
 case 1: if (((unsigned char*)arg0)[8] == 0) Sound_Post(0x404); break;
 case 2: if (((unsigned char*)arg0)[8] == 0) Sound_Post(0x406); break;
 }
}

int Sound_GetOutputMode(int* arg0) { return arg0[1]; }

/* Queues a sound group load (0 -> 1, 1 -> 2, 2 -> 3); Sound_IsLoading says when it is done. */
void Sound_LoadGroup(int* arg0, int arg1) {
 int value = 1;
 switch(arg1) { case 0: value=1; break; case 1: value=2; break; case 2: value=3; break; }
 SoundLoad_RequestMode(value, 0);
 arg0[10] = arg1;
}

s32 Sound_IsLoading(void) {
    s32 SoundLoad_IsBusy();
    return SoundLoad_IsBusy() != 0;
}

s32 fn_80020208(void) {
    return 2;
}

void Sound_FadeOutAll(void *arg0) {
    if ((s32) M2C_FIELD(arg0, u8 *, 8) == 0) {
        Sound_Post(0x40F);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

extern void *lbl_8014EB20[];
/* Plays a sound effect by its number. */
void Sound_PlayEffect(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        Sound_Post(arg1);
    }
}

void Sound_CheckPlaying(void) {
    M2C_UNK Sound_IsPlaying();
    Sound_IsPlaying();
}

/* Starts a music track unless it is already playing (arg2 forces it); Sound_UpdateMusic does the playing. */
void Sound_PlayMusic(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK Sound_IsPlaying();
    if (arg2 != 0 || Sound_IsPlaying(arg0, arg1) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    }
}

void Sound_FadeOutMusic(void *arg0, s32 arg1) {
    M2C_UNK Sound_PostOrder(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    if ((u32) (arg1 - 0x407) <= 2U) {
        Sound_PostOrder(arg1, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

s32 fn_80020318(void *arg0) {
    s32 SoundEngine_GetPlayState(s32);
    s32 SoundEngine_GetMusicPiece(void);
    if (SoundEngine_GetPlayState(0) == -1) {
        return 1;
    }
    if (SoundEngine_GetMusicPiece() != 0) {
        if (SoundEngine_GetPlayState(SoundEngine_GetMusicPiece()) == -1) {
            return 1;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        if (SoundEngine_GetPlayState(M2C_FIELD(arg0, s32 *, 0xC)) == -1) {
            return 1;
        }
    }
    return 0;
}

s32 Sound_IsPlaying(void *arg0, s32 arg1) {
    s32 SoundEngine_GetSoundType(s32);
    s32 SoundEngine_GetPlayState(s32);
    u32 KssStream_GetPlayingPhrase(s32);
    s32 Sound_FindQueuedPhrase(s32, s32);
    s32 result;
    s32 i;
    if (arg1 == 0) return 0;
    result = 0;
    switch (SoundEngine_GetSoundType(arg1)) {
    case 2:
    case 4:
    case 5:
        result = SoundEngine_GetPlayState(arg1) != 0;
        break;
    case 0:
        for (i = 0; i < 4; i++) {
            if (Sound_FindQueuedPhrase(i, arg1)) return 1;
            if ((u32)arg1 == KssStream_GetPlayingPhrase(i)) return 1;
        }
        break;
    }
    return result != 0;
}

void Sound_PlayEffect_8002047C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        Sound_Post(arg1);
    }
}

#pragma fp_contract off

/* Plays the current track, setting its volume, and plays it again if it stops. */
void Sound_UpdateMusic(void *self) {
    s32 SoundEngine_GetSoundType(s32);
    s32 SoundEngine_GetPlayState(s32);
    void Sound_PostChange(s32, s32, s16);
    if (M2C_FIELD(self, s32 *, 0xC) != 0) {
        switch (M2C_FIELD(self, s32 *, 0x1C)) {
        case 0: {
            f32 volume = M2C_FIELD(self, f32 *, 0x18);
            if (M2C_FIELD(self, s32 *, 0xC) != 0 && SoundEngine_GetSoundType(M2C_FIELD(self, s32 *, 0xC)) == 4) {
                Sound_PostChange(M2C_FIELD(self, s32 *, 0xC), 1, (s16)((-256.0f) + 256.0f * volume));
            }
            Sound_PlayEffect(self, M2C_FIELD(self, s32 *, 0xC));
            M2C_FIELD(self, s32 *, 0x1C) = 1;
            M2C_FIELD(self, u32 *, 0x14) = 0;
            break;
        }
        case 1:
            if (SoundEngine_GetPlayState(M2C_FIELD(self, s32 *, 0xC)) > 0) {
                if (++M2C_FIELD(self, u32 *, 0x14) > 3) {
                    M2C_FIELD(self, s32 *, 0x1C) = 2;
                }
            } else {
                M2C_FIELD(self, u32 *, 0x14) = 0;
                M2C_FIELD(self, s32 *, 0x1C) = 0;
            }
            break;
        }
    }
}
#pragma fp_contract reset
void *PictureAnim_ResolveData(s32 arg0, s32 arg1) {
    M2C_UNK FileData_GetAddress();
    s32 Picture_ResolveData(s32, s32);
    s32 off;
    u32 i;
    void *p = (void *)FileData_GetAddress(arg0, arg1);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 8) = FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 8));
        M2C_FIELD(p, s32 *, 0x10) = FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x10));
        for (i = 0, off = 0; i < M2C_FIELD(p, u8 *, 0xE); i++, off += 4) {
            *(s32 *)(M2C_FIELD(p, s32 *, 0x10) + off) = Picture_ResolveData(arg0, *(s32 *)(M2C_FIELD(p, s32 *, 0x10) + off));
        }
        M2C_FIELD(p, s32 *, 0x14) = FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x14));
    }
    return p;
}


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void Memory_Delete(void*);


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma push
#pragma cplusplus on
struct Vec_8002183C {
    f32 x, y, z, w;
    Vec_8002183C() { x = y = z = 0.0f; w = 1.0f; }
    void SetFlat(const f32 *from) { x = from[0]; y = from[1]; z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Color_8002183C {
    f32 r, g, b, a;
    Color_8002183C() { r = g = b = a = 1.0f; }
    Color_8002183C &operator=(const Color_8002183C &o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
} __attribute__((aligned(16)));
#pragma ppc_iro_level 1
#pragma fp_contract off
#pragma cplusplus reset
#pragma pop


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);


#pragma function_align 4
#pragma function_align reset

typedef struct Unk80022380 {
    void **vtbl;
    u8 unk4[0x30];
    u8 unk34_7 : 1;
    u8 unk34_6 : 1;
    u8 unk34_0 : 6;
} Unk80022380;


Unk80022380 *UpdateTask_Create(Unk80022380 *arg0);


#pragma scheduling on
#pragma scheduling reset


void * lbl_8014EB20[4] = { 0, 0, (void *)Sound_Destroy, 0 };
