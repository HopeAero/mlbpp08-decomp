/* Defense, Ball and Runner. Code from 0x3DC5C8 to 0x3DD024 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/match/field/play_calls.h"

extern u8 *gField;
extern u8 *gMatch;
extern u8 gMem1Heap[];
extern void *memset(void *, int, u32);
extern int QuickPlay_IsActive(void);
extern void Play_ClearMemory(void);
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);

#pragma opt_strength_reduction_strict on
/* Makes room in memory for everything about a play. */
#pragma use_lmw_stmw on
#pragma dont_inline off
s32 Play_Create(void) {
    if (gField != 0) {
        Memory_Free(gField);
        gField = 0;
    }
    gField = Heap_Alloc(gMem1Heap, 0x325c, 0x20);
    if (gField == 0) {
        return 0;
    }
    Play_ClearMemory();
    return 1;
}

/* Frees the memory of the play. */
void Play_Destroy(void) {
    if (gField != 0) {
        Memory_Free(gField);
        gField = 0;
    }
}

#pragma cplusplus on
u8 *gField;

u8 *gCurrentFielder;

u8 *gCurrentRunner;

/* Sets all the data of the play to zero when it is created. */
void Play_ClearMemory(void)
{
    memset(gField, 0, 0x2B0);
    memset((u8 *)&((FieldPlay *)gField)->runner[0], 0, 0xD70);
    memset((u8 *)&((FieldPlay *)gField)->fielder[0], 0, 0x1F80);
    memset((u8 *)&((FieldPlay *)gField)->hitVx, 0, 0x44);
    memset(&((FieldPlay *)gField)->unk2FE4, 0, 0x18);
    memset((u8 *)&((FieldPlay *)gField)->unk3014, 0, 0x1C);
    memset((u8 *)&((FieldPlay *)gField)->unk3030, 0, 0x2C);
    memset((u8 *)((FieldPlay *)gField)->pathX, 0, 0x1A0);

    gCurrentFielder = 0;
    gCurrentRunner = 0;
    ((FieldPlay *)gField)->now = 0;
    ((FieldPlay *)gField)->nowRunner = 0;
    ((FieldPlay *)gField)->bounces = 0;
    ((FieldPlay *)gField)->hitFence = 0;
    ((FieldPlay *)gField)->outOfField = 0;
    ((FieldPlay *)gField)->held = 0;
    ((FieldPlay *)gField)->thrown = 0;
    ((FieldPlay *)gField)->chosen = 0;
    ((FieldPlay *)gField)->throwTarget = 0;
    ((FieldPlay *)gField)->unk3206 = 0;
    ((FieldPlay *)gField)->throwTo = 0;
    ((FieldPlay *)gField)->holder = 0;
    ((FieldPlay *)gField)->lastHolder = 0;
    ((FieldPlay *)gField)->mode = 0;
    ((FieldPlay *)gField)->step = 0;
    ((FieldPlay *)gField)->ballX = 0.0f;
    ((FieldPlay *)gField)->ballZ = 0.0f;
    ((FieldPlay *)gField)->ballY = 0.0f;
    ((FieldPlay *)gField)->ballVx = 0.0f;
    ((FieldPlay *)gField)->ballVz = 0.0f;
    ((FieldPlay *)gField)->ballVy = 0.0f;
    ((FieldPlay *)gField)->keptX = 0.0f;
    ((FieldPlay *)gField)->keptZ = 0.0f;
    ((FieldPlay *)gField)->keptY = 0.0f;
    ((FieldPlay *)gField)->keptVx = 0.0f;
    ((FieldPlay *)gField)->keptVz = 0.0f;
    ((FieldPlay *)gField)->keptVy = 0.0f;
    ((FieldPlay *)gField)->lastX = 0.0f;
    ((FieldPlay *)gField)->lastZ = 0.0f;
    ((FieldPlay *)gField)->lastY = 0.0f;
    ((FieldPlay *)gField)->motion = 0;
    ((FieldPlay *)gField)->motionFrame = 0.0f;
    ((FieldPlay *)gField)->motionEnded = 0;
    ((FieldPlay *)gField)->motionFielder = 0;
    ((FieldPlay *)gField)->unk3259 = 0;
}
#pragma cplusplus reset

extern u8 gMirroredDirs[];
void PlayScene_SetCursorShape(void *, s32, s32);
void PlayScene_HideCursor(void *, s32);
void PlayScene_SetCursorTurn(void *, s32, s32);
void PlayScene_SpinCursor(void *, s32, s32);
void PlayScene_ShowCursor(void *, s32);
void PlayScene_PlaceCursor(void *, void *, s32);

/* Gives the mirrored version of a direction or catch motion, for those who throw with the other hand. */
u8 Anim_MirrorDir(u8 arg0) {
    return gMirroredDirs[arg0];
}

/* Shows and turns the mark over the fielder the player controls. */
void Defense_ShowCursor(void *arg0) {
    s32 id;

    if (Play_GetScene() != 0) {
        PlayScene_ShowCursor(Play_GetScene(), 0);
        if (((FieldPlay *)gField)->command != 0 && ((FieldPlay *)gField)->time < 30 && (((FieldPlay *)gField)->time & 1)) {
            PlayScene_HideCursor(Play_GetScene(), 0);
        }
        if (((FieldPlay *)gField)->unk113 != 0) {
            PlayScene_SetCursorTurn(Play_GetScene(), 0, 0);
        } else {
            if (((FieldPlay *)gField)->held != 0) {
                if (((MatchState *)gMatch)->pickoff != 0) {
                    id = 0x24;
                } else {
                    id = 0x12;
                }
            } else {
                id = 9;
            }
            PlayScene_SpinCursor(Play_GetScene(), id, 0);
        }
        PlayScene_PlaceCursor(Play_GetScene(), arg0, 0);
    }
}

#pragma opt_optimizecontrolflow off
/* Gives the mark over the fielder its normal look. */
void Defense_SetCursorFree(void) {
    if (Play_GetScene() != 0 && ((FieldPlay *)gField)->inningOver == 0) {
        switch ((s8)(u8)((FieldPlay *)gField)->overFence) {
        case 0:
            PlayScene_SetCursorShape(Play_GetScene(), 0, 0);
            break;
        }
    }
}

/* Gives the mark over the fielder the look of one standing on a base. */
void Defense_SetCursorOnBase(void) {
    if (Play_GetScene() != 0 && ((FieldPlay *)gField)->inningOver == 0) {
        switch ((s8)(u8)((FieldPlay *)gField)->overFence) {
        case 0:
            PlayScene_SetCursorShape(Play_GetScene(), 1, 0);
            break;
        }
    }
}

/* Gives the mark over the fielder the look of one ready under a fly. */
void Defense_SetCursorUnderFly(void) {
    if (Play_GetScene() != 0 && ((FieldPlay *)gField)->inningOver == 0) {
        switch ((s8)(u8)((FieldPlay *)gField)->overFence) {
        case 0:
            PlayScene_SetCursorShape(Play_GetScene(), 2, 0);
            break;
        }
    }
}
#pragma opt_optimizecontrolflow reset

/* Hides the mark over the fielder the player controls. */
void Defense_HideCursor(void) {
    if (Play_GetScene() != 0) {
        PlayScene_HideCursor(Play_GetScene(), 0);
    }
}

/* Hides the second mark at the start of a play. */
void Defense_ResetHelperCursor(void) {
    if (Play_GetScene() != 0) {
        PlayScene_HideCursor(Play_GetScene(), 1);
    }
}

/* Shows the second mark over the fielder who helps. */
void Defense_ShowHelperCursor(void *arg0) {
    if (Play_GetScene() != 0) {
        PlayScene_SpinCursor(Play_GetScene(), 9, 1);
        PlayScene_ShowCursor(Play_GetScene(), 1);
        PlayScene_PlaceCursor(Play_GetScene(), arg0, 1);
        PlayScene_SetCursorShape(Play_GetScene(), 3, 1);
    }
}

void PlayScene_ShowBallShadow(void *);
void PlayScene_HideBallShadow(void *);
void PlayScene_HideBall(void *);
void PlayScene_ShowBall(void *);

/* Hides the second mark while nobody helps. */
void Defense_HideHelperCursor(void) {
    if (Play_GetScene() != 0) {
        PlayScene_HideCursor(Play_GetScene(), 1);
    }
}

/* Shows or hides the ball according to whether it can be seen. */
void Ball_UpdateVisibility(void) {
    if (Play_GetScene() != 0) {
        if (((FieldPlay *)gField)->visible != 0) {
            PlayScene_ShowBallShadow(Play_GetScene());
        } else {
            PlayScene_HideBallShadow(Play_GetScene());
        }
    }
}

/* Hides the ball and its shadow. */
void Ball_Hide(void) {
    ((FieldPlay *)gField)->visible = 0;
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_ShowBall(0);
    }
    if (Play_GetScene() != 0) {
        PlayScene_HideBallShadow(Play_GetScene());
        PlayScene_HideBall(Play_GetScene());
    }
}

/* Shows the ball and its shadow again. */
void Ball_Show(void) {
    ((FieldPlay *)gField)->visible = 1;
    if (QuickPlay_IsActive() != 0) {
        MiniMatch_ShowBall(1);
    }
    if (Play_GetScene() != 0) {
        PlayScene_ShowBallShadow(Play_GetScene());
        PlayScene_ShowBall(Play_GetScene());
    }
}

void fn_1_3DCCA0(int arg0) {
    ((FieldPlay *)gField)->runner[arg0].unk5C = 1;
}

extern void PlayScene_ShowRunner(void *, u8);
extern void PlayScene_HideRunner(void *, u8);

void fn_1_3DCCBC(void) {
    ((FieldPlay *)gField)->runner[0].unk5C = 1;
}

/* Shows or hides the four runners according to whether they are on the field. */
void Runner_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 0; i < 4; i++) {
        u8 *p = gField + i * 0xac;
        if ((s8)p[0x225e] != 0) {
            u8 t = p[0x2230];
            if (t == 6 && p[0x2231] == 1) {
                PlayScene_HideRunner(Play_GetScene(), i);
            } else if (t == 0xb && p[0x2231] != 3) {
                PlayScene_HideRunner(Play_GetScene(), i);
            } else {
                PlayScene_ShowRunner(Play_GetScene(), i);
            }
        }
    }
}

/* Shows or hides the batter who waits for his turn. */
void Runner_UpdateOnDeckVisibility(void) {
    if (Play_GetScene() != 0) {
        if ((s8)((FieldPlay *)gField)->unk250E != 0) {
            PlayScene_ShowRunner(Play_GetScene(), 4);
        } else {
            PlayScene_HideRunner(Play_GetScene(), 4);
        }
    }
}

extern void PlayScene_ShowFielder(void *, u8);
extern void PlayScene_HideFielder(void *, u8);

/* Shows or hides the two base coaches. */
void Coach_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 5; i < 7; i++) {
        if ((s8)((FieldPlay *)gField)->runner[i].from != 0) {
            PlayScene_ShowRunner(Play_GetScene(), i);
        } else {
            PlayScene_HideRunner(Play_GetScene(), i);
        }
    }
}

/* Tells whether a runner's motion has ended. */
s32 Runner_IsMotionDone(s32 arg0) {
    if (Play_GetScene() != 0) {
        return PlayScene_IsRunnerMotionDone(Play_GetScene(), arg0);
    }
    return 1;
}

/* Shows or hides the nine fielders according to whether they are on the field. */
void Fielder_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 0; i < 9; i++) {
        if (((FieldPlay *)gField)->fielder[i].number != 0) {
            PlayScene_ShowFielder(Play_GetScene(), i);
        } else {
            PlayScene_HideFielder(Play_GetScene(), i);
        }
    }
}

/* Shows or hides the four umpires. */
void Umpire_UpdateVisibility(void) {
    u32 i;
    if (Play_GetScene() == 0) return;
    for (i = 9; i < 13; i++) {
        if (((FieldPlay *)gField)->fielder[i].number != 0) {
            PlayScene_ShowFielder(Play_GetScene(), i);
        } else {
            PlayScene_HideFielder(Play_GetScene(), i);
        }
    }
}

extern s32 PlayScene_IsFielderMotionDone(void *, s32);

/* Tells whether the motion of a fielder or an umpire has ended. */
s32 Fielder_IsMotionDone(s32 arg0) {
    if (Play_GetScene() != 0) {
        return PlayScene_IsFielderMotionDone(Play_GetScene(), arg0);
    }
    return 1;
}

u8 gMirroredDirs[136] = {
    0, 7, 6, 5, 4, 3, 2, 1, 8, 9, 16, 15, 14, 13, 12, 11, 10, 17, 20, 19, 18, 23, 22, 21, 24, 24, 24, 27, 27, 27,
    30, 37, 36, 35, 34, 33, 32, 31, 38, 39, 46, 45, 44, 43, 42, 41, 40, 47, 50, 49, 48, 51, 52, 59, 58, 57, 56, 55,
    54, 53, 60, 61, 68, 67, 66, 65, 64, 63, 62, 69, 70, 71, 74, 73, 72, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
    86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 99, 98, 97, 102, 101, 100, 106, 105, 104, 103, 110, 109, 108, 107,
    116, 115, 114, 113, 112, 111, 122, 121, 120, 119, 118, 117, 123, 126, 125, 124, 128, 127, 129, 130, 131, 132,
    134, 133, 0
};

u8 lbl_1_data_131AB0[36] = {
    2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 5, 4, 4, 5, 5, 5, 8, 5, 5, 8, 5, 5, 8, 5, 5, 8, 5, 5, 8, 5, 5, 8
};

u8 lbl_1_data_131AD4[36] = {
    3, 1, 1, 1, 40, 3, 2, 1, 1, 40, 3, 2, 2, 2, 40, 4, 3, 3, 2, 40, 4, 4, 3, 2, 40, 4, 4, 4, 4, 40, 5, 4, 4, 4, 40,
    0
};

u8 lbl_1_data_131AF8[36] = {
    3, 2, 2, 3, 30, 3, 3, 3, 3, 30, 4, 3, 3, 4, 30, 4, 4, 4, 4, 30, 5, 4, 4, 5, 30, 5, 5, 5, 6, 30, 6, 6, 5, 6, 30,
    0
};

u8 lbl_1_data_131B1C[36] = {
    2, 2, 3, 2, 30, 3, 2, 2, 3, 30, 4, 3, 3, 3, 30, 4, 3, 3, 4, 30, 4, 4, 4, 4, 30, 5, 4, 4, 4, 30, 5, 5, 5, 5, 30,
    0
};

u8 lbl_1_data_131B40[36] = {
    3, 2, 2, 3, 30, 3, 3, 2, 3, 30, 3, 3, 3, 4, 30, 3, 4, 4, 4, 30, 4, 4, 4, 4, 30, 5, 4, 4, 5, 30, 5, 5, 5, 5, 30,
    0
};

u8 lbl_1_data_131B64[36] = {
    2, 2, 3, 2, 30, 3, 2, 2, 3, 30, 3, 2, 3, 3, 30, 3, 3, 3, 3, 30, 3, 3, 4, 4, 30, 4, 3, 4, 4, 30, 4, 5, 4, 5, 30,
    0
};

u8 lbl_1_data_131B88[52] = {
    2, 2, 1, 1, 2, 2, 40, 2, 2, 2, 2, 2, 2, 40, 3, 2, 2, 2, 2, 3, 40, 3, 3, 3, 3, 3, 3, 40, 4, 4, 3, 3, 3, 4, 40, 4,
    4, 4, 4, 4, 4, 40, 5, 5, 4, 4, 4, 5, 40, 0, 0, 0
};

u8 lbl_1_data_131BBC[52] = {
    2, 1, 1, 1, 1, 1, 40, 2, 1, 1, 1, 1, 2, 40, 2, 2, 1, 1, 1, 2, 40, 2, 2, 2, 2, 2, 2, 40, 3, 2, 2, 2, 2, 3, 40, 3,
    3, 3, 3, 3, 3, 40, 4, 3, 3, 3, 3, 4, 40, 0, 0, 0
};

u8 lbl_1_data_131BF0[52] = {
    3, 2, 2, 2, 2, 2, 40, 3, 3, 2, 2, 3, 3, 40, 4, 3, 3, 3, 3, 4, 40, 5, 4, 4, 4, 4, 4, 40, 5, 5, 5, 4, 5, 5, 40, 6,
    6, 5, 5, 5, 6, 40, 6, 6, 6, 5, 6, 6, 40, 0, 0, 0
};

u8 lbl_1_data_131C24[52] = {
    2, 1, 1, 1, 1, 2, 40, 2, 2, 1, 1, 1, 2, 40, 2, 2, 1, 1, 2, 2, 40, 3, 2, 2, 2, 2, 2, 40, 3, 3, 2, 2, 3, 3, 40, 4,
    3, 3, 3, 3, 3, 40, 4, 4, 3, 3, 3, 4, 40, 0, 0, 0
};

u8 lbl_1_data_131C58[56] = {
    3, 3, 3, 2, 3, 3, 3, 40, 4, 3, 3, 3, 3, 3, 4, 40, 4, 4, 4, 3, 3, 4, 4, 40, 5, 5, 4, 4, 4, 4, 5, 40, 5, 5, 5, 4,
    5, 5, 5, 40, 6, 6, 6, 5, 5, 6, 6, 40, 6, 6, 6, 6, 6, 6, 6, 40
};

u8 lbl_1_data_131C90[56] = {
    3, 2, 2, 2, 2, 2, 2, 40, 3, 3, 2, 2, 2, 3, 3, 40, 3, 3, 3, 3, 3, 3, 3, 40, 4, 4, 4, 3, 3, 4, 4, 40, 5, 4, 4, 4,
    4, 4, 4, 40, 5, 5, 5, 5, 5, 5, 5, 40, 6, 5, 5, 5, 5, 5, 6, 40
};
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_strength_reduction_strict reset
#pragma inline_depth(smart)
