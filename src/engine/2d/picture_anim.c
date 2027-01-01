/* Functions from 0x8001FFD4 to 0x80020654. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/memory.h"
#include "engine/sound/sound_load.h"
#include "engine/system/sound.h"
#include "engine/sound/kss_stream.h"
#include "engine/sound/sound_engine.h"
#include "engine/file/file_data.h"

extern void *lbl_8014EB20[];

/* The sound of the game. Sound_UpdateMusic starts the music and tries again until it plays. */
typedef struct Sound {
    /* 00 */ void **vtbl;
    /* 04 */ s32 outputMode;     /* 0 mono, 1 stereo, 2 surround: the setting of the console */
    /* 08 */ u8 muted;
    /* 0C */ s32 music;          /* the one that has to be playing; 0 none */
    /* 10 */ u8 unk10[4];
    /* 14 */ u32 waitFrames;     /* frames it has been playing */
    /* 18 */ f32 musicVolume;
    /* 1C */ s32 musicStep;      /* 0 start it, 1 see that it plays, 2 done */
    /* 20 */ s32 unk20;
    /* 24 */ s32 lastMusic;
    /* 28 */ s32 unk28;
} Sound;

extern void Sound_UpdateMusic();
void Sound_Create(void *arg0) {
    ((Sound *)arg0)->vtbl = lbl_8014EB20;
    ((Sound *)arg0)->outputMode = 1;
    ((Sound *)arg0)->muted = 0;
    ((Sound *)arg0)->music = 0;
    ((Sound *)arg0)->lastMusic = 0;
    ((Sound *)arg0)->musicVolume = 1.0f;
    ((Sound *)arg0)->musicStep = 0;
    ((Sound *)arg0)->unk20 = 0;
    ((Sound *)arg0)->unk28 = 1;
}

void *Sound_Destroy(Sound *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = lbl_8014EB20;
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
        ((Sound *)arg0)->outputMode = 0;
        if (((Sound *)arg0)->muted == 0) Sound_Post(0x405);
        break;
    default:
        ((Sound *)arg0)->outputMode = 1;
        if (((Sound *)arg0)->muted == 0) Sound_Post(0x404);
        break;
    case 2:
        ((Sound *)arg0)->outputMode = 2;
        if (((Sound *)arg0)->muted == 0) Sound_Post(0x406);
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

s32 Sound_IsLoading(void *arg0) {
    return SoundLoad_IsBusy() != 0;
}

s32 fn_80020208(void *arg0) {
    return 2;
}

void Sound_FadeOutAll(Sound *arg0) {
    if (arg0->muted == 0) {
        Sound_Post(0x40F);
    }
    arg0->music = 0;
}

/* Plays a sound effect by its number. */
void Sound_PlayEffect(void *arg0, s32 arg1) {
    if (((Sound *)arg0)->muted == 0) {
        Sound_Post(arg1);
    }
}

void Sound_CheckPlaying(void *arg0, s32 arg1) {
    M2C_UNK Sound_IsPlaying();
    Sound_IsPlaying();
}

/* Starts a music track unless it is already playing (arg2 forces it); Sound_UpdateMusic does the playing. */
void Sound_PlayMusic(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK Sound_IsPlaying();
    if (arg2 != 0 || Sound_IsPlaying(arg0, arg1) == 0) {
        ((Sound *)arg0)->musicStep = 0;
        ((Sound *)arg0)->music = arg1;
        ((Sound *)arg0)->lastMusic = arg1;
    }
}

void Sound_FadeOutMusic(void *arg0, s32 arg1) {
    if ((u32) (arg1 - 0x407) <= 2U) {
        Sound_PostOrder(arg1, 0, 0, 0);
        ((Sound *)arg0)->music = 0;
    }
}

s32 fn_80020318(void *arg0) {
    s32 SoundEngine_GetMusicPiece(void);
    if (SoundEngine_GetPlayState(0) == -1) {
        return 1;
    }
    if (SoundEngine_GetMusicPiece() != 0) {
        if (SoundEngine_GetPlayState(SoundEngine_GetMusicPiece()) == -1) {
            return 1;
        }
    } else if (((Sound *)arg0)->music != 0) {
        if (SoundEngine_GetPlayState(((Sound *)arg0)->music) == -1) {
            return 1;
        }
    }
    return 0;
}

s32 Sound_IsPlaying(void *arg0, s32 arg1) {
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
    if (((Sound *)arg0)->muted == 0) {
        Sound_Post(arg1);
    }
}

#pragma fp_contract off

/* Plays the current track, setting its volume, and plays it again if it stops. */
void Sound_UpdateMusic(Sound *self) {
    void Sound_PostChange(s32, s32, s16);
    if (self->music != 0) {
        switch (self->musicStep) {
        case 0: {
            f32 volume = self->musicVolume;
            if (self->music != 0 && SoundEngine_GetSoundType(self->music) == 4) {
                Sound_PostChange(self->music, 1, (s16)((-256.0f) + 256.0f * volume));
            }
            Sound_PlayEffect(self, self->music);
            self->musicStep = 1;
            self->waitFrames = 0;
            break;
        }
        case 1:
            if (SoundEngine_GetPlayState(self->music) > 0) {
                if (++self->waitFrames > 3) {
                    self->musicStep = 2;
                }
            } else {
                self->waitFrames = 0;
                self->musicStep = 0;
            }
            break;
        }
    }
}
#pragma fp_contract reset
void *PictureAnim_ResolveData(s32 file, u32 offset) {
    void *Picture_ResolveData(s32, u32);
    s32 off;
    u32 i;
    PictureAnimData *p = (PictureAnimData *)FileData_GetAddress(file, offset);
    if (p != NULL) {
        p->name = (void *)FileData_GetAddress(file, (s32)p->name);
        p->pictures = (void *)FileData_GetAddress(file, (s32)p->pictures);
        for (i = 0, off = 0; i < p->pictureCount; i++, off += 4) {
            *(s32 *)((s32)p->pictures + off) = (s32)Picture_ResolveData(file, (s32)(*(s32 *)((s32)p->pictures + off)));
        }
        p->keys = (void *)FileData_GetAddress(file, (s32)p->keys);
    }
    return p;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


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


#pragma function_align 4
#pragma function_align reset

#pragma scheduling on
#pragma scheduling reset

void * lbl_8014EB20[4] = { 0, 0, (void *)Sound_Destroy, 0 };
