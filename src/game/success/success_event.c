/* SuccessTalk, SuccessEvent and SuccessScript. Code from 0x1D7BAC to 0x1E3B50 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/success/success_blink_window_data.h"
#include "game/success/success_data.h"
#include "game/success/success_state_data.h"
#include "game/success/training_cards_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/profile/profile_match.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/success/success_char_make.h"
#include "game/success/success_event.h"
#include "game/success/success_item.h"
#include "game/success/success_log.h"
#include "game/success/success_match_review.h"
#include "game/success/success_love_page_2.h"
#include "game/success/success_window.h"
#include "game/success/training_cards.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "game/roster/player_code.h"
#include "game/success/success_versus.h"
#include "engine/2d/picture.h"
#include "engine/file/file_data.h"
#include "engine/file/surf_builder.h"
#include "engine/gfx/file_loader.h"
#include "game/success/success_faces.h"
#include "game/success/success_match.h"
#include "game/success/success_stage.h"

typedef void (*ScreenCallback)(void);

#include "item_data.h"
#define FAR 0x30000
extern s32 SuccessMain_GetWeekPictureStep(void);
extern void *PadManager_GetMergedPad(void *, s32);
extern s32 SuccessParam_GetAbility(void *arg0, s32 arg1);
extern void SuccessScript_ChangeVariable(void *, s32, s32, s32);
extern void SuccessScript_SetOverride(u16 *);
extern void SuccessTalk_StartBanner(u8 *, u8);
extern s32 SuccessTalk_IsBannerRunning(u8 *);
extern void SuccessTalk_SetBoxByCode(u8 *, s32);
extern void SuccessTalk_AddSpeaker(u8 *, u32);
extern void SuccessTalk_AddAllSpeakers(u8 *);
extern void SuccessTalk_ResetTails(void *);
extern s32 SuccessTalk_AddLetter(void *, s32);
extern void SuccessTalk_SetColor(void *, s32);
extern void SuccessTalk_SetLogOnly(u8 *, s32);
extern void SuccessTalk_StartWait(u8 *, u16);
extern s32 SuccessTalk_IsWaiting(void *);
extern void SuccessTalk_SetHold(void *, s16);
extern s32 SuccessTalk_IsHeld(void *);
extern void SuccessTalk_WritePlayerName(u8 *);
extern void SuccessTalk_WritePitchName(void *);
extern void SuccessTalk_WriteNumber(void *, s32);
extern void SuccessTalk_NewLine(u8 *);
extern void SuccessTalk_ClearText(void *);
extern s32 SuccessTalk_WaitButton(u8 *, s32);
extern void SuccessTalk_ClearChoices(u8 *);
extern u16 * SuccessTalk_AddChoice(u8 *, u16 *);
extern s32 SuccessTalk_UpdateChoices(void *, u16, s32);
extern void SuccessTalk_SetSpeaker(u8 *, s32);
extern void SuccessTalk_BringSpeaker(u8 *, s32, s32, s32);
extern void SuccessTalk_SetStandIn(void *, s32, s32);
extern void SuccessTalk_SetStandInLook(u8 *, s32);
extern void SuccessTalk_SetExpression(u8 *, s32);
extern void SuccessTalk_RemoveSpeaker(u8 *);
extern void SuccessTalk_ClearStage(u8 *);
extern void SuccessTalk_BringSpeakerToFront(u8 *);
extern void SuccessTalk_LoadSpeaker(u8 *);
extern void SuccessTalk_StartMark(u8 *, s32);
extern void SuccessTalk_MoveSpeaker(u8 *, s32);
extern void SuccessTalk_SetSpeakerSpeed(u8 *, s32);
extern void SuccessParam_AddByEvent(void *, s32, s32);
extern s32 SuccessParam_GetByNumber(void *, s32);
extern void Success_ChangeAbility(void *, s32, s32);
extern s32 SuccessParam_GetAbilityNumber(void *, s32);
extern void SuccessItem_AddByEvent(u8 *, s32, s32);
extern s32 SuccessScript_ReadValue(void *);
extern s32 SuccessScript_CallFunction(u8 *, s32);
extern void SuccessScript_Assign(u8 *, s32);
extern void SuccessScript_Calculate(u8 *, s32);
extern void SuccessScript_CallScript(u8 *);
extern s32 SuccessScript_RunChild(u8 *);
extern void SuccessScript_RunIf(u8 *);
extern void SuccessScript_RunElse(u8 *);
extern void SuccessScript_RunLoopEnd(u8 *);
extern void SuccessScript_RunSwitch(u8 *);
extern void SuccessScript_RunBreak(u8 *);
extern void SuccessScript_JumpToChoice(u8 *, s32);
extern s32 SuccessScript_TellChanges(u8 *);
extern s32 Success_GetEventScript(void *, s32);
extern s32 SuccessEvent_SetFlag(s32);
extern s32 SuccessEvent_ClearFlag(s32);
#pragma cplusplus on
class Base1DC224 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
class Obj1DC224 : public Base1DC224 {
public:
    u8 pad[0x34];
    void *unk38;
    void *unk3C;
    s32 unk40;
    u8 unk44;
    u8 unk45a : 1;
    u8 unk45b : 5;
    u8 unk45c : 2;
    u8 unk46;
    u8 pad2[5];
    s32 unk4C;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
#pragma cplusplus reset
extern int SuccessScript_FindCode(void *arg0, u16 arg1, u16 arg2);
extern s32 Success_GetEventScript(void *, s32);
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E854[4];
extern void SuccessTalk_ClearText(void *);
extern void SuccessTalk_PlaceCursor(void *, s32);
extern s32 SuccessTalk_IsAdvancePressed(void *);
extern void SuccessTalk_HideBox(void *, s32);
extern void SuccessTalk_SetColor(void *, s32);
extern s32 SuccessTalk_AddLetter(void *, s32);
extern const u16 lbl_1_rodata_14CF4;
extern s32 lbl_1_data_495A8[6];
typedef struct { u8 a : 3; u8 f27 : 1; u8 f28 : 1; u8 f29 : 1; u8 b : 2; } Flags13A;
extern s32 SuccessGift_PickBat();
extern s32 SuccessGift_PickFieldingSpikes();
extern s32 SuccessEvent_SetFlag(s32);
extern u16 lbl_1_bss_93EE;
extern s16 lbl_1_bss_94D4;
extern s16 lbl_1_bss_94D6;
struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
typedef struct { u8 pad[0x15C]; u16 unk0 : 1; u16 f : 1; u16 rest : 14; } Bits1D9;
typedef struct { u8 pad[0x15C]; u16 high : 3; u16 pending : 1; u16 low : 12; } Flags1D8574;
extern u8 Player_GetMainPosition(void *);
extern u8 lbl_1_bss_93E0[2];

extern u8 *gGameState;
extern void* gSuccessTalk[];
extern void *Label_Add(void *, s32, u16);
extern u16 *SuccessScript_SkipCommand(void *, u16 *);
extern void* lbl_1_bss_9490[16];
void SuccessSaveMenu_Destroy(u8 *arg0);
extern u16 lbl_1_bss_93EA;
void SuccessFaces_Load(void *arg0, s32 arg1, u16 arg2);
#pragma cplusplus on
/* A menu with four text slots (0x70), their windows (0x80) and a mask of the slots in use. */
class VObj1E4734 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
#pragma cplusplus reset
void fn_1_1D7BAC(u8 *arg0) {
    SuccessSaveMenu_Destroy(arg0 - 0x2938);
}

extern u16 gSuccessFixedEvents[][12][4][2];
s32 SuccessEvent_CanPlayFixed(s32 arg0);
/* Plays the event that the story has for this very week, if there is one. */
s32 SuccessEvent_PlayFixed(s32 arg0) {
    extern u8 lbl_1_bss_BA58[];
    s32 idx, v;
    s32 id;
    s32 mgr;
    idx = ((SuccessState *)lbl_1_bss_BA58)->year - 1;
    if (idx < 0) {
        idx = 0;
    } else if (idx > 1) {
        idx = 1;
    }
    v = ((SuccessState *)lbl_1_bss_BA58)->month - 1;
    idx *= 48;
    if (v < 0) {
        v = 0;
    } else if (v > 11) {
        v = 11;
    }
    idx += v * 4;
    v = ((SuccessState *)lbl_1_bss_BA58)->week - 1;
    if (v < 0) {
        v = 0;
    } else if (v > 3) {
        v = 3;
    }
    idx += v;
    id = ((u16 (*)[2])gSuccessFixedEvents)[idx][arg0];
    if (id == 0) {
        return 0;
    }
    if ((u32)SuccessEvent_CanPlayFixed(id) == 1) {
        mgr = (s32)SuccessStage_Get();
        if (mgr != 0) {
            SuccessStage_PlayEvent((void *)mgr, (void *)id);
            return 1;
        }
    }
    return 0;
}

typedef struct {
    u16 id;
    u8 rate;
    u8 mask;
    u32 (*check)(s32);
    u16 from;
    u16 to;
} Event;
s32 SuccessEvent_IsInDates(u8 *arg0);
#pragma use_lmw_stmw on
/* Picks at random the next event of the story in Success mode. */
s32 Success_PickEvent(s32 arg0) {
    extern Event gSuccessRandomEvents[68];
    extern u16 lbl_1_bss_9408[68];
    s32 pick;
    Event *e;
    s32 i;
    s32 count;
    s32 tries;
    s32 found;
    s32 j;
    s32 mgr;

    count = 0;
    for (i = 0; i < 68; i++) {
        e = &gSuccessRandomEvents[i];
        if (e->check(0) == 1 && (e->mask & (1 << (arg0 & 1))) && (u32)SuccessEvent_IsInDates((u8 *)e) == 1) {
            lbl_1_bss_9408[count++] = i;
        }
    }
    if (count == 0) {
        return 0;
    }
    count--;
    pick = 0;
    if (count != 0) {
        tries = count * 30 / 100;
        if (tries == 0) {
            tries = 1;
        } else if (tries > 4) {
            tries = 4;
        }
    } else {
        tries = 1;
    }
    found = 0;
    for (j = 0; j < tries; j++) {
        if (count != 0) {
            pick = Rand_Range(count * 10 + 9) / 10;
        }
        pick = lbl_1_bss_9408[pick];
        e = &gSuccessRandomEvents[pick];
        if (Rand_Range(99) < e->rate) {
            found = 1;
            break;
        }
    }
    if (found == 0) {
        return 0;
    }
    mgr = (s32)SuccessStage_Get();
    if (mgr != 0) {
        e->check(1);
        SuccessStage_PlayEvent((void *)mgr, (void *)e->id);
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset
/* Tells whether today is within the dates of a random event. */
s32 SuccessEvent_IsInDates(u8 *arg0) {
    struct Date { u16 m : 4; u16 w : 8; u16 d : 4; };
    extern u8 lbl_1_bss_BA58[];
    s32 cur;
    cur = ((SuccessState *)lbl_1_bss_BA58)->year * 48 + ((SuccessState *)lbl_1_bss_BA58)->month * 4 + ((SuccessState *)lbl_1_bss_BA58)->week;
    if (cur < ((struct Date *)(arg0 + 8))->m * 48 + ((struct Date *)(arg0 + 8))->w * 4 + ((struct Date *)(arg0 + 8))->d) {
        return 0;
    }
    return cur <= ((struct Date *)(arg0 + 0xA))->m * 48 + ((struct Date *)(arg0 + 0xA))->w * 4 + ((struct Date *)(arg0 + 0xA))->d;
}

/* Notes another script to play in place of the next one. */
void SuccessScript_SetOverride(u16 *arg0) {
    lbl_1_bss_93EA = *arg0;
}

s32 SuccessTalk_IsSkipping(void *arg0);

/* Gives the script noted to play in place of the next one. */
s32 SuccessScript_GetOverride(void) {
    return lbl_1_bss_93EA;
}

/* 0xB04 bytes */
typedef struct SuccessTalk {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ void *successScript;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ void *surfBuilderF8;
    /* 0FC */ void *unkFC;
    /* 100 */ s32 unk100;
    /* 104 */ s32 unk104;
    /* 108 */ s16 unk108;
    /* 10C */ s32 unk10C[6];
    /* 124 */ void *unk124[6];
    /* 13C */ u8 pad13C[0xC];
    /* 148 */ void *surfBuilder148;
    /* 14C */ void *unk14C;
    /* 150 */ u8 unk150;
    /* 151 */ s8 unk151;
    /* 152 */ u16 unk152;
    /* 154 */ s16 unk154;
    /* 158 */ f32 unk158;
    /* 15C */ u16 unk15C;
    /* 160 */ void *unk160;
    /* 164 */ u8 pad164[0xC];
    /* 170 */ s32 unk170[10];
    /* 198 */ u8 obj198[0x674];
    /* 80C */ s16 unk80C;
    /* 80E */ s16 unk80E;
    /* 810 */ s16 unk810;
    /* 812 */ u16 unk812;
    /* 814 */ u8 pad814[0x8];
    /* 81C */ u8 unk81C;
    /* 81E */ s16 unk81E;
    /* 820 */ s16 unk820;
    /* 822 */ s16 hold;
    /* 824 */ s16 unk824;
    /* 826 */ u8 unk826[4];
    /* 82A */ s16 unk82A;
    /* 82C */ s16 unk82C;
    /* 82E */ s16 unk82E;
    /* 830 */ u8 pad830[0x76];
    /* 8A6 */ u8 unk8A6;
    /* 8A7 */ u8 unk8A7;
    /* 8A8 */ u8 unk8A8;
    /* 8A9 */ u8 pad8A9[0x9];
    /* 8B2 */ u16 unk8B2;
    /* 8B4 */ s8 choiceCount;
    /* 8B5 */ u8 pad8B5[0x1];
    /* 8B6 */ u8 unk8B6;
    /* 8B8 */ u16 unk8B8;
    /* 8BA */ s16 unk8BA;
    /* 8BC */ u8 unk8BC[66];
    /* 8FE */ u16 unk8FE;
    /* 900 */ s16 unk900;
    /* 902 */ s16 unk902[0x101];
} SuccessTalk;

/* Clears the conversation window: texts, speakers and choices. */
void SuccessTalk_Init(void *arg0) {
    typedef struct { u16 a : 3, b : 1, c : 1, d : 11; } B;
    typedef struct { u16 id; u8 r[0x74]; } R;
    u8 *p = (u8 *)arg0;
    s32 i;
    *(s32 *)((u8 *)&((SuccessTalk *)p)->surfBuilderF8) = 0;
    *(s32 *)((u8 *)&((SuccessTalk *)p)->unkFC) = 0;
    ((SuccessTalk *)p)->unk100 = 0;
    ((SuccessTalk *)p)->unk104 = 0;
    for (i = 0; i < 6; i++) {
        ((s32 *)(((SuccessTalk *)p)->unk10C))[i] = 0;
    }
    for (i = 0; i < 6; i++) {
        ((s32 *)((u8 *)&((SuccessTalk *)p)->unk124[0]))[i] = 0;
    }
    *(s32 *)((u8 *)&((SuccessTalk *)p)->surfBuilder148) = 0;
    *(s32 *)((u8 *)&((SuccessTalk *)p)->unk14C) = 0;
    for (i = 0; i < 4; i++) {
        ((s32 *)((u8 *)&((SuccessTalk *)p)->unk160))[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        ((s32 *)(((SuccessTalk *)p)->unk170))[i] = 0;
    }
    for (i = 0; i < 14; i++) {
        ((R *)(((SuccessTalk *)p)->obj198))[i].id = *(u16 *)&lbl_1_rodata_14CF4;
    }
    *(s16 *)((u8 *)&((SuccessTalk *)p)->unk812) = 0;
    ((SuccessTalk *)p)->unk81C = 0;
    ((SuccessTalk *)p)->unk820 = 0;
    ((SuccessTalk *)p)->unk81E = 0;
    ((SuccessTalk *)p)->hold = 0;
    ((SuccessTalk *)p)->unk82A = 0;
    ((SuccessTalk *)p)->unk82E = 0;
    ((SuccessTalk *)p)->unk82C = 0;
    ((SuccessTalk *)p)->unk150 = 0;
    ((B *)((u8 *)&((SuccessTalk *)p)->unk15C))->b = 0;
    ((B *)((u8 *)&((SuccessTalk *)p)->unk15C))->c = 0;
    ((SuccessTalk *)p)->unk8A7 = 5;
    ((SuccessTalk *)p)->unk8A6 = 5;
    for (i = 0; i < 7; i++) {
        p[0x8A8 + i] = 0;
    }
    *(s16 *)((u8 *)&((SuccessTalk *)p)->unk8B8) = 1;
    ((SuccessTalk *)p)->unk8BA = 0;
    for (i = 0; i < 66; i++) {
        p[0x8BC + i] = 0;
    }
    *(s16 *)((u8 *)&((SuccessTalk *)p)->unk8FE) = 0;
}

#pragma cplusplus on
/* Deletes the boxes and texts of the conversation window. */
extern "C" void SuccessTalk_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0xEC]; void *ec; u8 b[8]; V *f8, *fc, *x100, *x104; u8 c[4]; V *x10C[6]; V *x124[6]; u8 d[0xC]; V *x148, *x14C; u8 x150; u8 e[0xF]; V *x160[4]; V *x170[10]; } S;
    s32 i, j, k, l;
    S *p = (S *)arg0;
    if (p->fc != 0) {
        ((s32 (*)(s32))SuccessStage_EndEvent)((s32)(p->ec));
        for (i = 0; i < 10; i++) {
            if (p->x170[i] != 0) {
                V *o = p->x170[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x170[i] = 0;
            }
        }
        for (j = 0; j < 4; j++) {
            if (p->x160[j] != 0) {
                V *o = p->x160[j];
                if (o != 0) {
                    o->v08(1);
                }
                p->x160[j] = 0;
            }
        }
        p->x150 = 0;
        ((V *)p)->v2C();
        if (p->x148 != 0) {
            V *o = p->x148;
            if (o != 0) {
                o->v08(1);
            }
            p->x148 = 0;
        }
        if (p->x14C != 0) {
            V *o = p->x14C;
            if (o != 0) {
                o->v08(1);
            }
            p->x14C = 0;
        }
        for (k = 0; k < 6; k++) {
            if (p->x124[k] != 0) {
                V *o = p->x124[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->x124[k] = 0;
            }
        }
        for (l = 0; l < 6; l++) {
            if (p->x10C[l] != 0) {
                V *o = p->x10C[l];
                if (o != 0) {
                    o->v08(1);
                }
                p->x10C[l] = 0;
            }
        }
        if (p->x104 != 0) {
            V *o = p->x104;
            if (o != 0) {
                o->v08(1);
            }
            p->x104 = 0;
        }
        if (p->x100 != 0) {
            V *o = p->x100;
            if (o != 0) {
                o->v08(1);
            }
            p->x100 = 0;
        }
        if (p->fc != 0) {
            V *o = p->fc;
            if (o != 0) {
                o->v08(1);
            }
            p->fc = 0;
        }
        if (p->f8 != 0) {
            V *o = p->f8;
            if (o != 0) {
                o->v08(1);
            }
            p->f8 = 0;
        }
    }
}

#pragma cplusplus on
extern "C" void SuccessTalk_HideCursor(void *arg0);
#pragma use_lmw_stmw on
/* Builds the conversation window: box, tails, four lines and ten choices. */
extern "C" void SuccessTalk_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0;
    };
    typedef struct { u8 a[0x38]; void *x38; u8 b[0xB0]; void *g; u8 c[0xC]; void *xFC; u8 d[4]; V *x104; u8 e[0x1C]; void *x124[6]; u8 f[0x10]; void *x14C; u8 h[0x10]; void *x160[4]; void *x170[10]; } S;
    s32 i;
    void *g2;
    void *g3;
    void *g;
    void *w2;
    s32 j;
    void *w;
    s32 k;
    S *p = (S *)arg0;
    ((s32 (*)(s32))SuccessStage_StartEvent)((s32)(p->g));
    g = (void *)((s32 (*)(s32))SuccessStage_GetFaceLayer)((s32)(p->g));
    p->xFC = (void *)Picture_AddEmpty(g);
    Pane_SetRoot(p->xFC, 1);
    for (i = 0; i < 6; i++) {
        p->x124[i] = (void *)Picture_AddEmpty(g);
        Pane_SetRoot(p->x124[i], 1);
    }
    g2 = (void *)((s32 (*)(s32))SuccessStage_GetMessageLayer)((s32)(p->g));
    for (j = 0; j < 4; j++) {
        w = (void *)Label_Add(g2, 0x3A, 0x3A);
        p->x160[j] = w;
        Pane_SetRoot(w, 0);
        ((s32 (*)(s32, s32))Text_SetLineSpacing)((s32)(w), (s32)(0));
    }
    g3 = (void *)((s32 (*)(s32))SuccessStage_GetWindowLayer)((s32)(p->g));
    p->x104 = (V *)Picture_AddEmpty(g3);
    Pane_SetRoot(p->x104, 1);
    p->x14C = (void *)Picture_AddEmpty(g3);
    Pane_SetRoot(p->x14C, 1);
    for (k = 0; k < 10; k++) {
        w2 = (void *)Label_Add(g3, 0x3A, 0x3A);
        p->x170[k] = w2;
        Pane_SetRoot(w2, 1);
        ((s32 (*)(s32, s32))Text_SetLineSpacing)((s32)(w2), (s32)(0));
    }
    ((V *)p)->v20(g3, 0);
    Pane_SetRoot(p->x38, 1);
    SuccessTalk_HideCursor(p);
    SuccessTalk_HideBox(p, 0);
    p->x104->v10(0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Starts a banner of the story and hides the conversation meanwhile. */
void SuccessTalk_StartBanner(u8 *arg0, u8 arg1) {
    SuccessWipe_Start(((u8 *)*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC))), arg1);
    SuccessTalk_ClearText(arg0);
    SuccessTalk_HideBox(arg0, 1);
    ((SuccessTalk *)arg0)->unk15C |= 0x1000;
}

void SuccessTalk_ClearStage(u8 *);
/* Tells whether the banner is still on and clears the speakers when it ends. */
s32 SuccessTalk_IsBannerRunning(u8 *arg0) {
    if (((Flags1D8574 *)arg0)->pending) {
        if (SuccessWipe_GetStep(((s8 *)*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)))) >= 0) {
            return 1;
        }
        SuccessTalk_ClearStage(arg0);
        ((Flags1D8574 *)arg0)->pending = 0;
    }
    return 0;
}

extern void SuccessTalk_HideCursor(void *);
#pragma cplusplus on
#pragma dont_inline on
/* Hides the mark that waits for a button and the light over a choice. */
extern "C" void SuccessTalk_HideCursor(void *arg0)
{
    u8 *obj = (u8 *)arg0;
    ((SuccessTalk *)obj)->unk150 = 0;
    (((Obj1F0AD8 *)((SuccessTalk *)obj)->window.picture))->vf10(0);
    (((Obj1F0AD8 *)((SuccessTalk *)obj)->unk14C))->vf10(0);
}

/* Text window: four lines of up to 58 characters and one for the speaker, each ended by lbl_1_rodata_14CF4. */

extern "C" void SuccessTalk_SetBox(u8 *, s32);
extern "C" void SuccessTalk_SetColor(void *, s32);
extern "C" void SuccessTalk_ResetTails(void *);
extern "C" void SuccessTalk_DrawBox(void *);
/* Shows the mark that waits for a button, or the one over a choice, at a place. */
extern "C" void SuccessTalk_ShowCursor(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *obj = (u8 *)arg0;
    f32 f = 1.0f;
    ((SuccessTalk *)obj)->unk151 = arg1;
    ((SuccessTalk *)obj)->unk150 = 1;
    ((SuccessTalk *)obj)->unk152 = arg2;
    *(u16 *)((u8 *)&((SuccessTalk *)obj)->unk154) = arg3;
    ((SuccessTalk *)obj)->window.unk3D = 100;
    ((SuccessTalk *)obj)->window.unk3E = 0;
    ((SuccessTalk *)obj)->unk158 = f;
    (((Obj1F0AD8 *)((SuccessTalk *)obj)->unk14C))->vf10(0);
    ((Obj1EF804 *)obj)->vf24();
}
extern "C" void Picture_SetAlpha(void *, s32);
#pragma fp_contract off
/* Makes the waiting mark or the choice mark throb. */
extern "C" void SuccessTalk_UpdateCursor(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x38]; V *w; u8 b; s8 t1, t2; u8 c[0x10D]; V *x14C; u8 on; s8 kind; s16 x, y; u8 d[2]; f32 ang; } S;
    S *p = (S *)arg0;
    f32 k;
    f32 f;
    f64 t = 0.0;
    if (p->on != 0) {
        p->t1++;
        if (p->kind == 0) {
            t = 0.06 + p->ang;
            if (t > 3.1415927410125732) {
                t = 0.0;
            }
            p->ang = t;
            k = 0.7f + 0.3f * ((f32 (*)(f32))Math_SinFloat)(p->ang);
            ((void (*)(void *, f32, f32))Pane_SetScaleXY)(p->w, k, k);
            f = -(8.0f * k);
            f += 8.0f;
            Pane_SetPosXY(p->w, 4.0f + ((f32)p->x + f), 1.0f + ((f32)p->y + f));
        } else {
            p->t2++;
            p->t2 %= 60;
            ((void (*)(void *, s32))Picture_SetAlpha)(p->x14C, (p->t2 < 30 ? p->t2 : 60 - p->t2) * 4 + 0x14);
            p->x14C->v10(1);
            t = 0.06 + p->ang;
            if (t > 3.1415927410125732) {
                t = 0.0;
            }
            p->ang = t;
            k = 0.8f + 0.2f * ((f32 (*)(f32))Math_SinFloat)(p->ang);
            ((void (*)(void *, f32, f32))Pane_SetScaleXY)(p->w, k, k);
        }
    }
    p->w->v10(p->on != 0);
}
#pragma fp_contract reset

#pragma cplusplus on
/* Draws the waiting mark or the mark of the choice. */
extern "C" void SuccessTalk_DrawCursor(u8 *arg0) {
    if (((SuccessTalk *)arg0)->unk151 == 0) {
        Picture_Load(((SuccessTalk *)arg0)->window.picture, FILE_ScsDispBase1, 0x4002CEC4);
    } else {
        Picture_Load(((SuccessTalk *)arg0)->window.picture, FILE_ScsDispBase1, 0x4000C704);
        Pane_SetPosXY(((SuccessTalk *)arg0)->window.picture, 16.0f, (f32)(((SuccessTalk *)arg0)->unk108 + ((SuccessTalk *)arg0)->unk154 - 5));
    }
    switch (((SuccessTalk *)arg0)->unk151) {
    case 1: {
        Obj1F01B0 *obj = ((Obj1F01B0 *)((SuccessTalk *)arg0)->surfBuilder148);
        if (obj != 0) {
            delete obj;
            ((SuccessTalk *)arg0)->surfBuilder148 = 0;
        }
        ((SuccessTalk *)arg0)->surfBuilder148 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(((SuccessTalk *)arg0)->surfBuilder148, FILE_ScsDispBase1, 0x4000C6C8);
        Picture_SetData(((SuccessTalk *)arg0)->unk14C, (void *)((s32)SurfBuilder_Build((void *)(*(s32 *)((u8 *)&((SuccessTalk *)arg0)->surfBuilder148)), 1)));
        Pane_SetPosXY(((SuccessTalk *)arg0)->unk14C, 5.0f, (f32)(((SuccessTalk *)arg0)->unk108 + ((SuccessTalk *)arg0)->unk154 - 0x1D));
        break;
    }
    }
}
#pragma cplusplus reset

/* Changes the kind of box by the code of the script. */
extern "C" void SuccessTalk_SetBoxByCode(u8 *arg0, s32 arg1) {
    SuccessTalk_SetBox(arg0, (arg1 - 0xF00F) % 6);
    if (((SuccessTalk *)arg0)->unk8A6 == 5) {
        SuccessTalk_HideBox(arg0, 0);
    }
}

/* Changes the kind of box: speech, thought, narration or none. */
extern "C" void SuccessTalk_SetBox(u8 *arg0, s32 arg1) {
    s32 prev;
    s32 i;

    if (arg1 == 2) {
        if (arg0[OFFSET_OF(SuccessTalk, unk8A6)] != 2) {
            SuccessTalk_SetColor(arg0, 0xF00D);
        }
        SuccessTalk_SetColor(arg0, 0xF00B);
    } else if (arg0[OFFSET_OF(SuccessTalk, unk8A6)] == 2) {
        SuccessTalk_SetColor(arg0, 0xF00E);
    }

    prev = arg0[OFFSET_OF(SuccessTalk, unk8A6)];
    arg0[OFFSET_OF(SuccessTalk, unk8A6)] = arg1;
    if (prev == 5) {
        return;
    }

    if (arg0[OFFSET_OF(SuccessTalk, unk8A6)] >= 5) {
        ((SuccessTalk *)arg0)->unk8A8 = 0;
        ((SuccessTalk *)arg0)->unk8A7 = 5;
        SuccessTalk_ResetTails(arg0);
    } else if (arg0[OFFSET_OF(SuccessTalk, unk8A6)] >= 3) {
        ((SuccessTalk *)arg0)->unk8A8 = 0;
        SuccessTalk_DrawBox(arg0);
    } else {
        for (i = 0; i < 6; i++) {
            arg0[0x8A9 + i] = 0xFF;
        }
    }
}

/* Points the box also to the character at a place. */
extern "C" void SuccessTalk_AddSpeaker(u8 *arg0, u32 arg1) {
    if (arg1 <= 5 && SuccessFaces_GetAtPlace(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), arg1) >= 1) {
        ((SuccessTalk *)arg0)->unk8A8 = ((SuccessTalk *)arg0)->unk8A8 | (1 << arg1);
    }
}

/* Points the box to everybody on stage. */
extern "C" void SuccessTalk_AddAllSpeakers(u8 *arg0) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u32 value = SuccessFaces_GetPlaceOfEntry(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), i);
        if (value - 1 <= 3) {
            SuccessTalk_AddSpeaker(arg0, value);
        }
    }
}

#pragma dont_inline off
#pragma opt_loop_invariants off

/* Draws the box of the conversation with its tails. */
#pragma pool_data off
extern "C" void SuccessTalk_DrawBox(void *arg0) {
    s32 bit;
    s32 state;
    s32 i;
    u8 *obj;
    s32 visible;
    obj = (u8 *)arg0;

    ((TextWindow1D9270 *)obj)->unk15C_4 = 0;
    if (((SuccessTalk *)obj)->unk8A6 >= 5) {
        SuccessTalk_HideBox(obj, 1);
        return;
    }

    if (((SuccessTalk *)obj)->unk8A7 != ((SuccessTalk *)obj)->unk8A6) {
        ((SuccessTalk *)obj)->unk8A7 = ((SuccessTalk *)obj)->unk8A6;
        SuccessTalk_ResetTails(obj);
        if (((Obj1F01B0 *)((SuccessTalk *)obj)->surfBuilderF8) != 0) {
            delete ((Obj1F01B0 *)((SuccessTalk *)obj)->surfBuilderF8);
            *(Obj1F01B0 **)((u8 *)&((SuccessTalk *)obj)->surfBuilderF8) = 0;
        }
        ((SuccessTalk *)obj)->surfBuilderF8 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(((SuccessTalk *)obj)->surfBuilderF8, FILE_ScsDispBase1, lbl_1_data_495A8[((SuccessTalk *)obj)->unk8A6 % 5]);
        Picture_SetData(((SuccessTalk *)obj)->unkFC, (void *)((s32)SurfBuilder_Build((void *)(*(s32 *)((u8 *)&((SuccessTalk *)obj)->surfBuilderF8)), 1)));
        Node_SetAlpha(((SuccessTalk *)obj)->unkFC, 0.75f);
        Pane_SetY(((SuccessTalk *)obj)->unkFC, -5.0f);
    }
    (((Obj1F0AD8 *)((SuccessTalk *)obj)->unkFC))->vf10(1);

    if (((SuccessTalk *)obj)->unk8A6 < 3) {
        if (SuccessFaces_AreMoving(*(void * *)((u8 *)((SuccessTalk *)obj) + OFFSET_OF(SuccessTalk, window.unkEC))) == 1) {
            SuccessTalk_ResetTails(obj);
        } else {
            for (i = 0; i < 6; i++) {
                
                bit = 1 << i;
                if (((SuccessTalk *)obj)->unk8A6 == 2) {
                    if (((SuccessTalk *)obj)->unk8A8 & bit) {
                        state = 1;
                    } else {
                        state = 0;
                    }
                } else if (((SuccessTalk *)obj)->unk8A8 & bit) {
                    state = 1;
                } else {
                    state = (u32)(i - 1) <= 3 ? 2 : 0;
                }
                if (state != obj[0x8A9 + i]) {
                    if (state != 0) {
                        SuccessTalk_DrawTail(obj, i, state);
                        visible = 1;
                    } else {
                        visible = 0;
                    }
                    (((Obj1F0AD8 *)((SuccessTalk *)obj)->unk124[i]))->vf10(visible);
                    obj[0x8A9 + i] = state;
                }
            }
        }
    }
}
#pragma pool_data reset

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Puts the tails of the box back to pointing at nobody. */
extern "C" void SuccessTalk_ResetTails(void *arg0) {
    u8 *p;
    s32 i;
    s32 j;
    u8 *obj = (u8 *)arg0;
    if (((SuccessTalk *)obj)->unk8A7 > 1) {
        p = obj;
        for (i = 0; i < 6; i++, p += 4) {
            (((Obj1F0AD8 *)((SuccessTalk *)obj)->unk124[i]))->vf10(0);
            obj[0x8A9 + i] = 0;
        }
    } else {
        p = obj;
        for (j = 0; j < 6; j++, p += 4) {
            s32 enabled;
            if ((u32)(j - 1) <= 3) {
                if (obj[0x8A9 + j] != 2) {
                    obj[0x8A9 + j] = 2;
                    SuccessTalk_DrawTail(obj, j, 2);
                }
                enabled = 1;
            } else {
                obj[0x8A9 + j] = 0;
                enabled = 0;
            }
            (((Obj1F0AD8 *)((SuccessTalk *)obj)->unk124[j]))->vf10(enabled);
        }
    }
}

#pragma cplusplus on
extern s32 lbl_1_data_495C0[5][6];
/* Draws the tail of the box toward one place, pointing or plain. */
#pragma pool_data off
extern "C" void SuccessTalk_DrawTail(void *arg0, s32 index, s32 state) {
    typedef struct { u8 a[0x10C]; Obj1F01B0 *text[6]; Obj1F0AD8 *icon[6]; u8 b[0x76A]; u8 mode; u8 shown; } S;
    S *p = (S *)arg0;
    s32 x;

    if (state != 1 && (index == 0 || index == 5)) {
        p->icon[index]->vf10(0);
        return;
    }
    if (state != 0) {
        state--;
    }
    state &= 1;
    if (p->shown == 1) {
        if (index == 0 || index == 5) {
            p->icon[index]->vf10(0);
            return;
        }
        state += 2;
    } else if (p->shown == 2) {
        state += 4;
    }
    state %= 5;
    if (p->text[index] != 0) {
        delete p->text[index];
        p->text[index] = 0;
    }
    p->text[index] = (Obj1F01B0 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(p->text[index], FILE_ScsDispBase1, lbl_1_data_495C0[state][index]);
    Picture_SetData(p->icon[index], (void *)((s32)SurfBuilder_Build((void *)p->text[index], 1)));
    Node_SetAlpha(p->icon[index], 0.75f);
    x = 0;
    if (state != 0) {
        if (index == 0) {
            x = -0x6C;
        } else if (index == 5) {
            x = 0x6C;
        }
    }
    Pane_SetPosXY(p->icon[index], (f32)x, -5.0f);
}
#pragma pool_data reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" void SuccessTalk_ResetTails(void *);
/* Hides the box of the conversation. */
extern "C" void SuccessTalk_HideBox(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    if (arg1 != 0) {
        SuccessTalk_SetBox(p, 5);
        ((SuccessTalk *)p)->unk8A7 = ((SuccessTalk *)p)->unk8A6;
        ((SuccessTalk *)p)->unk8A8 = 0;
    } else {
        SuccessTalk_ResetTails(p);
    }
    (((Obj1F0AD8 *)((SuccessTalk *)p)->unkFC))->vf10(0);
}

/* Hides text, mark, box and choices. */
extern "C" void SuccessTalk_Hide(void *arg0) {
    u8 *p = (u8 *)arg0;
    SuccessTalk_ClearText(arg0);
    SuccessTalk_HideCursor(arg0);
    SuccessTalk_HideBox(arg0, 1);
    (*(Obj1F0AD8 **)((u8 *)&((SuccessTalk *)p)->unk104))->vf10(0);
}

/* Hides the box after the characters left, if nothing was written. */
extern "C" void SuccessTalk_ClearAfterScene(u8 *arg0, s32 arg1) {
    typedef struct { u8 pad[0x15C]; u16 hi : 4; u16 f : 1; u16 lo : 11; } B;
    u8 *p;
    s32 i;
    if (((B *)arg0)->f) {
        ((B *)arg0)->f = 0;
        if (arg1 == 0) {
            p = arg0;
            for (i = 0; i < 6; i++, p += 4) {
                (((Obj1F0AD8 *)((SuccessTalk *)p)->unk124[0]))->vf10(0);
                arg0[0x8A9 + i] = 0;
            }
            (((Obj1F0AD8 *)((SuccessTalk *)arg0)->unkFC))->vf10(0);
        }
    }
}

extern "C" void SuccessTalk_KeepInLog(void *arg0, s32 arg1);
extern "C" void SuccessTalk_NewLine(u8 *arg0);
extern "C" void SuccessTalk_TouchLine(u8 *arg0, s32 arg1, s32 arg2);
/* Writes one letter in the conversation. */
extern "C" s32 SuccessTalk_AddLetter(void *arg0, s32 arg1) {
#define self ((TextWindow1D9270 *)arg0)
    s32 line;
    u16 *text;

    if (arg1 >= 0x117 && arg1 <= 0xF00) {
        arg1 = 0;
    } else if (arg1 == 5) {
        arg1 = 4;
    }

    if (self->unk15C_2) {
        if (self->unk82C >= 58) {
            self->unk82C = 0;
            self->unk82E ^= 1;
            SuccessTalk_KeepInLog(arg0, 2);
        }
        self->unk830[self->unk82C++] = arg1 | 0x8000;
        self->unk830[self->unk82C] = lbl_1_rodata_14CF4;
        return 0;
    }

    SuccessTalk_DrawBox(arg0);
    if (self->unk8A6 < 3) {
        s32 id = self->unk8B8;
        if ((self->unk8A8 & 6) == 6) {
            id = SuccessFaces_GetAtPlace(self->unkEC, 1);
        }
        if ((self->unk8A8 & 0x18) == 0x18) {
            id = SuccessFaces_GetAtPlace(self->unkEC, 4);
        }
        if (id == -1) {
            id = self->unk8B8;
        }
        if (self->unk8BA != id) {
            self->unk8BA = id;
            SuccessFaces_BringToFront(self->unkEC, id);
        }
    }
    if (self->unk80C >= 58) {
        SuccessTalk_NewLine((u8 *)arg0);
    }
    line = self->unk80E % 4;
    text = self->unk198[line];
    text[self->unk80C++] = arg1 | self->unk812;
    text[self->unk80C] = lbl_1_rodata_14CF4;
    SuccessTalk_TouchLine((u8 *)arg0, 0, line);
    return 1;
#undef self
}

#pragma dont_inline on
extern "C" void SuccessBlinkWindow_InitBlinks(void *);
extern "C" void SuccessBlinkWindow_StopBlink(void *, s32, s32, s32);
extern "C" void SuccessEvent_AutoBoost(void);
extern "C" void SuccessEvent_CanBenSpy(void);
extern "C" void SuccessEvent_CanDoctorNotice(void);
extern "C" void SuccessEvent_CanFrankTellDream(void);
extern "C" void SuccessEvent_CanFrankTreat(void);
extern "C" void SuccessEvent_CanMeetEmily(void);
extern "C" void SuccessEvent_CanMeetEmilyMonthly(void);
extern "C" void SuccessEvent_CanMeetEmilySoon(void);
extern "C" s32 SuccessEvent_CanUseCoupon(void);
extern "C" void SuccessEvent_ChoosePlace(void);
extern "C" void SuccessEvent_DrawDate(void);
extern "C" void SuccessEvent_GetGiftPrice(void);
extern "C" void SuccessEvent_HideDate(void);
extern "C" void SuccessEvent_ListAilments(void);
extern "C" void SuccessEvent_LockScreen(void);
extern "C" void SuccessEvent_MakeRoomInBag(void);
extern "C" void SuccessEvent_NamePitch(void);
extern "C" void SuccessEvent_NoteScoutWeek(void);
extern "C" void SuccessEvent_OpenShop(void);
extern "C" void SuccessEvent_ReadAccept(void);
extern "C" void SuccessEvent_ReadLeft(void);
extern "C" void SuccessEvent_ReadRight(void);
extern "C" void SuccessEvent_RefreshPanel(void);
extern "C" void SuccessEvent_ReviewMatch(void);
extern "C" void SuccessEvent_RollThiefChase(void);
extern "C" void SuccessEvent_RollThiefThrow(void);
extern "C" void SuccessEvent_ShowDate(void);
extern "C" void SuccessEvent_ShowOrderBoard(void);
extern "C" void SuccessEvent_TakeTestResult(void);
extern "C" void SuccessEvent_TreatAilment(void);
extern "C" void SuccessEvent_UnlockScreen(void);
extern "C" void SuccessEvent_UseCoupon(void);
extern "C" void SuccessGift_PickForCatcher(void);
extern "C" void SuccessGift_PickForFielder(void);
extern "C" void SuccessGift_PickForPitcher(void);
extern "C" void SuccessGift_PickLarge(void);
extern "C" void SuccessGift_PickMedium(void);
extern "C" void SuccessGift_PickSmall(void);
extern "C" void SuccessGift_PickSpikes(void *arg0);
extern "C" void SuccessMatch_ShuffleRivals(void);
extern "C" void SuccessMates_RemoveSittch(void);
extern "C" void *SuccessScript_Destroy(u8 *arg0, s32 arg1);
extern "C" void SuccessScript_ForgetChild(u8 *arg0, void *arg1);
extern "C" void SuccessScript_Release(u8 *arg0);
extern "C" void SuccessScript_Update(u8 *arg0);
extern "C" void *SuccessTalk_Destroy(void *arg0, int arg1);
extern "C" void SuccessTalk_ForgetChild(void *arg0, void *arg1);
extern "C" void SuccessTalk_Release(void *arg0);
extern "C" void SuccessTalk_Update(void *arg0);
extern "C" s32 fn_1_1DFE38(void);
extern s16 lbl_1_bss_93F4;
extern u8 lbl_1_bss_93EC;
extern u8 lbl_1_bss_93ED;
extern u8 lbl_1_bss_93F0[2];
extern u16 lbl_1_bss_93F6;
extern u16 lbl_1_bss_93F8;
extern u16 lbl_1_bss_93FA;
extern u16 lbl_1_bss_93FC;
extern u16 lbl_1_bss_93FE;
extern u16 lbl_1_bss_9400;
extern u16 lbl_1_bss_9402;
extern u16 lbl_1_bss_9404;
extern u16 lbl_1_bss_9406;
u16 gSuccessFixedEvents[2][12][4][2] = {
    { { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } }, { { 236, 0 }, { 238, 0 }, { 240, 0 }, { 242, 0 } }, { { 244, 0 }, { 93, 0 }, { 246, 0 }, { 248, 0 } }, { { 250, 252 }, { 254, 0 }, { 0, 0 }, { 0, 0 } }, { { 255, 259 }, { 0, 0 }, { 261, 0 }, { 0, 0 } }, { { 262, 265 }, { 0, 0 }, { 267, 0 }, { 268, 0 } }, { { 271, 274 }, { 0, 0 }, { 276, 0 }, { 0, 226 } }, { { 279, 282 }, { 0, 0 }, { 284, 0 }, { 286, 0 } }, { { 0, 0 }, { 289, 292 }, { 294, 0 }, { 0, 0 } }, { { 296, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } }, { { 655, 0 }, { 0, 0 }, { 0, 658 }, { 0, 299 } }, { { 301, 0 }, { 304, 0 }, { 0, 0 }, { 179, 0 } } },
    { { { 307, 0 }, { 0, 202 }, { 313, 0 }, { 0, 0 } }, { { 310, 0 }, { 315, 0 }, { 317, 0 }, { 0, 0 } }, { { 320, 0 }, { 324, 0 }, { 322, 326 }, { 329, 332 } }, { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 326 } }, { { 334, 339 }, { 0, 0 }, { 0, 0 }, { 0, 326 } }, { { 342, 345 }, { 0, 0 }, { 0, 0 }, { 0, 326 } }, { { 347, 350 }, { 0, 0 }, { 0, 0 }, { 0, 326 } }, { { 352, 357 }, { 361, 0 }, { 363, 0 }, { 364, 0 } }, { { 0, 0 }, { 366, 369 }, { 0, 0 }, { 0, 0 } }, { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } }, { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } }, { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } }
};
extern "C" s32 SuccessEvent_CheckTomMachine(s32 arg0);
extern "C" s32 SuccessEvent_CheckTomBuild(s32 arg0);
extern "C" s32 SuccessEvent_CheckTomRework(s32 arg0);
extern "C" s32 SuccessEvent_CheckTomDogHouse(s32 arg0);
extern "C" s32 SuccessEvent_CheckTomMailbox(s32 arg0);
extern "C" s32 SuccessEvent_CheckJoeyPoem(s32 arg0);
extern "C" s32 SuccessEvent_CheckJoeyLetter(s32 arg0);
extern "C" s32 SuccessEvent_CheckJoeyGirlfriend(s32 arg0);
extern "C" s32 SuccessEvent_CheckJoeyExcuse(s32 arg0);
extern "C" s32 SuccessEvent_CheckPeleneMissing(s32 arg0);
extern "C" s32 SuccessEvent_CheckPeleneFound(s32 arg0);
extern "C" s32 SuccessEvent_CheckScoutTest(s32 arg0);
extern "C" s32 SuccessEvent_CheckCaveMap(s32 arg0);
extern "C" s32 SuccessEvent_CheckCaveTrip(s32 arg0);
extern "C" int SuccessEvent_CheckCaveReturn(int arg0);
extern "C" int SuccessEvent_CheckCaveLast(int arg0);
extern "C" s32 SuccessEvent_CheckGhostRumor(s32 arg0);
extern "C" int SuccessEvent_CheckGhostFountain(int arg0);
extern "C" int SuccessEvent_CheckGhostVisit(int arg0);
extern "C" s32 SuccessEvent_CheckGhostNight(s32 arg0);
extern "C" s32 SuccessEvent_CheckGhostDream(s32 arg0);
extern "C" s32 SuccessEvent_CheckMarvinMemory(s32 arg0);
extern "C" s32 SuccessEvent_CheckMarvinCloud(s32 arg0);
extern "C" s32 SuccessEvent_CheckMarvinGame(s32 arg0);
extern "C" s32 SuccessEvent_CheckNightMountain(s32 arg0);
extern "C" s32 SuccessEvent_CheckEmilyShopping(s32 arg0);
extern "C" s32 SuccessEvent_CheckEmilyCheerUp(s32 arg0);
extern "C" s32 SuccessEvent_CheckEmilyCall(s32 arg0);
extern "C" s32 SuccessEvent_CheckEmilyBreakUp(s32 arg0);
extern "C" s32 SuccessEvent_CheckBenSpying(s32 arg0);
extern "C" s32 SuccessEvent_CheckMarvinHotDog(u32 arg0);
extern "C" s32 SuccessEvent_CheckBenGift(u32 arg0);
extern "C" s32 SuccessEvent_CheckFrankAdvice(u32 arg0);
extern "C" s32 SuccessEvent_CheckFrankTreat(s32 arg0);
extern "C" s32 SuccessEvent_CheckFrankCooking(u32 arg0);
extern "C" s32 SuccessEvent_CheckFrankCollapse(u32 arg0);
extern "C" s32 SuccessEvent_CheckFrankDream(u32 arg0);
extern "C" s32 SuccessEvent_CheckDoctorUniform(u32 arg0);
extern "C" s32 SuccessEvent_CheckDoctorProphet(u32 arg0);
extern "C" s32 SuccessEvent_CheckMealDream(u32 arg0);
extern "C" s32 SuccessEvent_CheckMealDreamReturn(u32 arg0);
extern "C" s32 SuccessEvent_CheckVideoGame(u32 arg0);
extern "C" s32 SuccessEvent_CheckThiefNews(u32 arg0);
extern "C" s32 SuccessEvent_CheckGloveThief(u32 arg0);
extern "C" s32 SuccessEvent_CheckGoodjob(s32 arg0);
extern "C" s32 SuccessEvent_CheckGoodjobReturn(s32 arg0);
extern "C" s32 SuccessEvent_CheckDetectiveAd(s32 arg0);
extern "C" s32 SuccessEvent_CheckDetectiveDeadline(s32 arg0);
extern "C" s32 SuccessEvent_CheckLucyMarvin(s32 arg0);
extern "C" s32 SuccessEvent_CheckLucyMarvinAgain(s32 arg0);
extern "C" s32 SuccessEvent_CheckSteakHouseAd(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryGym(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryFirstWorkout(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryWorkout(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryAutograph(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryFishing(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryRiver(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryLake(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryRefusal(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryFall(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryTalk(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryBatting(s32 arg0);
extern "C" s32 SuccessEvent_CheckTerryChance(s32 arg0);
extern "C" s32 SuccessEvent_CheckBurgerContest(s32 arg0);
extern "C" s32 SuccessEvent_CheckGameTickets(s32 arg0);
extern "C" s32 SuccessEvent_CheckFoulBall(s32 arg0);
extern "C" s32 SuccessEvent_CheckMarvinBrother(s32 arg0);
extern "C" s32 SuccessEvent_CheckMysteryStone(s32 arg0);

Event gSuccessRandomEvents[68] = {
    { 960, 50, 2, (u32 (*)(s32))SuccessEvent_CheckTomMachine, 0x1041, 0x1083 },
    { 963, 60, 2, (u32 (*)(s32))SuccessEvent_CheckTomBuild, 0x1041, 0x1093 },
    { 964, 70, 2, (u32 (*)(s32))SuccessEvent_CheckTomRework, 0x1041, 0x10b3 },
    { 967, 80, 2, (u32 (*)(s32))SuccessEvent_CheckTomDogHouse, 0x1041, 0x10b3 },
    { 968, 90, 2, (u32 (*)(s32))SuccessEvent_CheckTomMailbox, 0x1041, 0x10b3 },
    { 82, 50, 2, (u32 (*)(s32))SuccessEvent_CheckJoeyPoem, 0x2021, 0x2084 },
    { 85, 60, 2, (u32 (*)(s32))SuccessEvent_CheckJoeyLetter, 0x2021, 0x2084 },
    { 88, 70, 2, (u32 (*)(s32))SuccessEvent_CheckJoeyGirlfriend, 0x2021, 0x2084 },
    { 89, 80, 2, (u32 (*)(s32))SuccessEvent_CheckJoeyExcuse, 0x2021, 0x2084 },
    { 90, 90, 2, (u32 (*)(s32))SuccessEvent_CheckPeleneMissing, 0x2021, 0x2084 },
    { 91, 90, 2, (u32 (*)(s32))SuccessEvent_CheckPeleneFound, 0x2021, 0x2084 },
    { 658, 30, 2, (u32 (*)(s32))SuccessEvent_CheckScoutTest, 0x2011, 0x2074 },
    { 503, 20, 2, (u32 (*)(s32))SuccessEvent_CheckCaveMap, 0x1071, 0x2064 },
    { 506, 30, 2, (u32 (*)(s32))SuccessEvent_CheckCaveTrip, 0x1071, 0x2064 },
    { 507, 40, 2, (u32 (*)(s32))SuccessEvent_CheckCaveReturn, 0x1071, 0x2064 },
    { 510, 50, 2, (u32 (*)(s32))SuccessEvent_CheckCaveLast, 0x1071, 0x2064 },
    { 511, 20, 2, (u32 (*)(s32))SuccessEvent_CheckGhostRumor, 0x1081, 0x2074 },
    { 512, 30, 2, (u32 (*)(s32))SuccessEvent_CheckGhostFountain, 0x1081, 0x2074 },
    { 517, 40, 2, (u32 (*)(s32))SuccessEvent_CheckGhostVisit, 0x1081, 0x2074 },
    { 518, 50, 2, (u32 (*)(s32))SuccessEvent_CheckGhostNight, 0x1081, 0x2074 },
    { 521, 60, 2, (u32 (*)(s32))SuccessEvent_CheckGhostDream, 0x1081, 0x2074 },
    { 522, 20, 2, (u32 (*)(s32))SuccessEvent_CheckMarvinMemory, 0x1091, 0x2054 },
    { 523, 30, 2, (u32 (*)(s32))SuccessEvent_CheckMarvinCloud, 0x1091, 0x2054 },
    { 526, 40, 2, (u32 (*)(s32))SuccessEvent_CheckMarvinGame, 0x1091, 0x2054 },
    { 538, 20, 2, (u32 (*)(s32))SuccessEvent_CheckNightMountain, 0x10a1, 0x2064 },
    { 627, 100, 2, (u32 (*)(s32))SuccessEvent_CheckEmilyShopping, 0x1031, 0x2064 },
    { 637, 20, 2, (u32 (*)(s32))SuccessEvent_CheckEmilyCheerUp, 0x1041, 0x2064 },
    { 645, 100, 2, (u32 (*)(s32))SuccessEvent_CheckEmilyCall, 0x1041, 0x2064 },
    { 646, 100, 2, (u32 (*)(s32))SuccessEvent_CheckEmilyBreakUp, 0x1041, 0x2064 },
    { 416, 50, 2, (u32 (*)(s32))SuccessEvent_CheckBenSpying, 0x10a1, 0x10b4 },
    { 417, 50, 3, (u32 (*)(s32))SuccessEvent_CheckMarvinHotDog, 0x10b1, 0x10c4 },
    { 418, 50, 3, (u32 (*)(s32))SuccessEvent_CheckBenGift, 0x10c1, 0x10c3 },
    { 36, 10, 2, (u32 (*)(s32))SuccessEvent_CheckFrankAdvice, 0x1041, 0x10a4 },
    { 34, 50, 2, (u32 (*)(s32))SuccessEvent_CheckFrankTreat, 0x1031, 0x10b4 },
    { 35, 50, 2, (u32 (*)(s32))SuccessEvent_CheckFrankCooking, 0x1031, 0x10b4 },
    { 37, 50, 3, (u32 (*)(s32))SuccessEvent_CheckFrankCollapse, 0x2012, 0x2034 },
    { 38, 50, 2, (u32 (*)(s32))SuccessEvent_CheckFrankDream, 0x2021, 0x2054 },
    { 403, 50, 2, (u32 (*)(s32))SuccessEvent_CheckDoctorUniform, 0x10c1, 0x10c4 },
    { 404, 50, 3, (u32 (*)(s32))SuccessEvent_CheckDoctorProphet, 0x10a1, 0x2024 },
    { 97, 5, 2, (u32 (*)(s32))SuccessEvent_CheckMealDream, 0x1091, 0x2034 },
    { 98, 50, 2, (u32 (*)(s32))SuccessEvent_CheckMealDreamReturn, 0x1091, 0x2034 },
    { 99, 3, 2, (u32 (*)(s32))SuccessEvent_CheckVideoGame, 0x1051, 0x10b4 },
    { 100, 10, 2, (u32 (*)(s32))SuccessEvent_CheckThiefNews, 0x1041, 0x2074 },
    { 113, 10, 2, (u32 (*)(s32))SuccessEvent_CheckGloveThief, 0x1041, 0x2074 },
    { 1, 2, 2, (u32 (*)(s32))SuccessEvent_CheckGoodjob, 0x1031, 0x20a4 },
    { 4, 1, 2, (u32 (*)(s32))SuccessEvent_CheckGoodjobReturn, 0x1031, 0x20a4 },
    { 65, 30, 2, (u32 (*)(s32))SuccessEvent_CheckDetectiveAd, 0x1031, 0x2034 },
    { 71, 100, 3, (u32 (*)(s32))SuccessEvent_CheckDetectiveDeadline, 0x1031, 0x20a4 },
    { 224, 20, 2, (u32 (*)(s32))SuccessEvent_CheckLucyMarvin, 0x1042, 0x1091 },
    { 225, 50, 2, (u32 (*)(s32))SuccessEvent_CheckLucyMarvinAgain, 0x1042, 0x1091 },
    { 44, 40, 2, (u32 (*)(s32))SuccessEvent_CheckSteakHouseAd, 0x1031, 0x2064 },
    { 918, 20, 2, (u32 (*)(s32))SuccessEvent_CheckTerryGym, 0x2021, 0x2061 },
    { 921, 20, 2, (u32 (*)(s32))SuccessEvent_CheckTerryFirstWorkout, 0x2021, 0x2062 },
    { 948, 30, 2, (u32 (*)(s32))SuccessEvent_CheckTerryWorkout, 0x2021, 0x2063 },
    { 928, 30, 2, (u32 (*)(s32))SuccessEvent_CheckTerryAutograph, 0x2021, 0x2061 },
    { 931, 20, 2, (u32 (*)(s32))SuccessEvent_CheckTerryFishing, 0x2021, 0x2061 },
    { 939, 30, 2, (u32 (*)(s32))SuccessEvent_CheckTerryRiver, 0x2021, 0x2061 },
    { 934, 30, 2, (u32 (*)(s32))SuccessEvent_CheckTerryLake, 0x2021, 0x2061 },
    { 929, 20, 2, (u32 (*)(s32))SuccessEvent_CheckTerryRefusal, 0x2021, 0x2061 },
    { 930, 30, 2, (u32 (*)(s32))SuccessEvent_CheckTerryFall, 0x2021, 0x2062 },
    { 952, 40, 2, (u32 (*)(s32))SuccessEvent_CheckTerryTalk, 0x2021, 0x2064 },
    { 953, 50, 2, (u32 (*)(s32))SuccessEvent_CheckTerryBatting, 0x2021, 0x2072 },
    { 954, 60, 2, (u32 (*)(s32))SuccessEvent_CheckTerryChance, 0x2021, 0x2074 },
    { 566, 10, 2, (u32 (*)(s32))SuccessEvent_CheckBurgerContest, 0x1031, 0x2074 },
    { 567, 10, 2, (u32 (*)(s32))SuccessEvent_CheckGameTickets, 0x1031, 0x2073 },
    { 568, 30, 2, (u32 (*)(s32))SuccessEvent_CheckFoulBall, 0x1031, 0x2074 },
    { 569, 10, 2, (u32 (*)(s32))SuccessEvent_CheckMarvinBrother, 0x1031, 0x2074 },
    { 571, 10, 2, (u32 (*)(s32))SuccessEvent_CheckMysteryStone, 0x1031, 0x2074 },
};
s32 lbl_1_data_495A8[6] = { 0x4000a714, 0x4000b8a8, 0x4000c264, 0x4000a9e0, 0x4000a714, 0 };
s32 lbl_1_data_495C0[5][6] = {
    { 0x4000cb2c, 0x4000aae4, 0x4000acec, 0x4000aef4, 0x4000b0fc, 0x4000cb98 },
    { 0x4000abe8, 0x4000abe8, 0x4000adf0, 0x4000aff8, 0x4000b200, 0x4000b200 },
    { 0x4000b9ac, 0x4000b9ac, 0x4000bbb4, 0x4000bdbc, 0x4000bfc4, 0x4000bfc4 },
    { 0x4000bab0, 0x4000bab0, 0x4000bcb8, 0x4000bec0, 0x4000c0c8, 0x4000c0c8 },
    { 0x4000c2d0, 0x4000c2d0, 0x4000c33c, 0x4000c3a8, 0x4000c414, 0x4000c2d0 }
};

/* Changes the colour of the text, or keeps and gives back the last one. */
void SuccessTalk_SetColor(void *arg0, s32 arg1) {
    u8 *obj = (u8 *)arg0;
    s8 *depth = (s8 *)(&((SuccessTalk *)obj)->unk81C);

    switch (arg1) {
    case 0xF005:
        ((SuccessTalk *)obj)->unk812 = 0x0;
        return;
    case 0xF006:
        ((SuccessTalk *)obj)->unk812 = 0x2000;
        return;
    case 0xF007:
        ((SuccessTalk *)obj)->unk812 = 0x4000;
        return;
    case 0xF008:
        ((SuccessTalk *)obj)->unk812 = 0x6000;
        return;
    case 0xF009:
        ((SuccessTalk *)obj)->unk812 = 0x8000;
        return;
    case 0xF00A:
        ((SuccessTalk *)obj)->unk812 = 0xA000;
        return;
    case 0xF00B:
        ((SuccessTalk *)obj)->unk812 = 0xC000;
        return;
    case 0xF00C:
        ((SuccessTalk *)obj)->unk812 = 0xE000;
        return;
    case 0xF00D: {
        s8 index = *depth;
        if (index < 8) {
            (obj + index)[0x814] = ((SuccessTalk *)obj)->unk812 >> 13;
            *depth = index + 1;
        }
        return;
    }
    case 0xF00E:
        if (*depth) {
            *depth = *depth - 1;
            ((SuccessTalk *)obj)->unk812 = (obj + *depth)[0x814] << 13;
        }
        return;
    }
}
#pragma cplusplus reset

/* Turns on or off writing only in the log, without showing the text. */
void SuccessTalk_SetLogOnly(u8 *arg0, s32 arg1) {
    u16 *p = (u16 *)((u8 *)&((SuccessTalk *)arg0)->unk15C);
    if (arg1 == 0xF038) {
        *p = *p | 0x2000;
    } else if (arg1 == 0xF039) {
        *p = *p & ~0x2000;
    }
}

void SuccessTalk_KeepInLog(void *arg0, s32 arg1);
/* Starts a pause of some frames. */
void SuccessTalk_StartWait(u8 *arg0, u16 arg1) {
    *(u16 *)((u8 *)&((SuccessTalk *)arg0)->unk81E) = arg1;
    *(u16 *)((u8 *)&((SuccessTalk *)arg0)->unk820) = 0;
}

/* Counts the pause and tells whether it goes on. */
s32 SuccessTalk_IsWaiting(void *arg0) {
    if (SuccessTalk_IsSkipping(arg0) != 0) {
        return 0;
    }
    ((SuccessTalk *)arg0)->unk820 = ((SuccessTalk *)arg0)->unk820 + 1;
    if (((SuccessTalk *)arg0)->unk820 >= ((SuccessTalk *)arg0)->unk81E) {
        ((SuccessTalk *)arg0)->unk820 = 0;
        return 0;
    }
    return 1;
}

/* Holds the script for some frames. */
void SuccessTalk_SetHold(void *arg0, s16 arg1) {
    ((SuccessTalk *)arg0)->hold = arg1;
}

/* Tells whether the script is held. */
s32 SuccessTalk_IsHeld(void *arg0) {
    return ((SuccessTalk *)arg0)->hold > 0;
}

#pragma dont_inline on
/* Counts down the hold of the script. */
void SuccessTalk_UpdateHold(void *arg0) {
    if (SuccessTalk_IsSkipping(arg0) != 0) {
        ((SuccessTalk *)arg0)->hold = 0;
    } else if (((SuccessTalk *)arg0)->hold > 0) {
        ((SuccessTalk *)arg0)->hold = ((SuccessTalk *)arg0)->hold - 1;
    }
}
#pragma dont_inline reset

/* Marks a line to be drawn again. */
void SuccessTalk_TouchLine(u8 *arg0, s32 arg1, s32 arg2) {
    *(u8 *)(arg0 + arg2 + OFFSET_OF(SuccessTalk, unk826)) = 1;
    ((SuccessTalk *)arg0)->unk824 = ((SuccessTalk *)arg0)->unk810;
    SuccessTalk_KeepInLog(arg0, 0);
}

#pragma dont_inline on
/* Tells on which row a line is shown. */
s32 SuccessTalk_GetLineRow(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r = arg1 % 4;
    r += arg2;
    if (r < 0) {
        r += 4;
    }
    return r;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Forgets which lines had to be drawn. */
void SuccessTalk_ClearTouched(u8 *arg0) {
    ((SuccessTalk *)arg0)->unk826[0] = 0;
    ((SuccessTalk *)arg0)->unk826[1] = 0;
    ((SuccessTalk *)arg0)->unk826[2] = 0;
    ((SuccessTalk *)arg0)->unk826[3] = 0;
}

#pragma cplusplus on
/* Draws the lines that changed and places the four. */
extern "C" void SuccessTalk_DrawLines(u8 *arg0) {
    {
        u8 *p;
        s32 i;
        u8 *row;
        row = ((SuccessTalk *)arg0)->obj198;
        p = arg0;
        for (i = 0; i < 4; i++, row += 0x76, p += 4) {
            if (*(arg0 + i + OFFSET_OF(SuccessTalk, unk826)) != 0) {
                (((Obj1F0AD8 *)((SuccessTalk *)p)->unk160))->vf40(row);
                (((Obj1F0AD8 *)((SuccessTalk *)p)->unk160))->vf10(1);
            }
        }
    }
    {
        u8 *p = arg0;
        s32 i;
        for (i = 0; i < 4; i++, p += 4) {
            s32 index = SuccessTalk_GetLineRow(arg0, i, ((SuccessTalk *)arg0)->unk824);
            Pane_SetPosXY(((SuccessTalk *)p)->unk160, 41.0f, (f32)(index * 32 + 15));
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Writes the name of the player in the conversation. */
extern "C" void SuccessTalk_WritePlayerName(u8 *arg0) {
    u16 end;
    u16 saved = ((SuccessTalk *)arg0)->unk812;
    u16 *p;
    s32 i;
    SuccessTalk_SetColor(arg0, 0xF008);
    p = (u16 *)SuccessStage_GetPlayerName(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)));
    end = lbl_1_rodata_14CF4;
    for (i = 0; i < 20; i++) {
        u16 v = *p++;
        if (v == 0 || v >= end) {
            break;
        }
        SuccessTalk_AddLetter(arg0, v);
    }
    ((SuccessTalk *)arg0)->unk812 = saved;
}

/* Writes the name the player gave to his own pitch. */
extern "C" void SuccessTalk_WritePitchName(void *arg0) {
    u16 a[9];
    u16 no;
    u16 sv;
    s32 j;
    u8 *p = (u8 *)arg0;
    s32 i;
    sv = ((SuccessTalk *)p)->unk812;
    SuccessTalk_SetColor(p, 0xF008);
    no = *(u16 *)&lbl_1_rodata_14CF4;
    for (i = 0; i < 9; i++) {
        a[i] = ((SuccessState *)lbl_1_bss_BA58)->pitchName[i];
    }
    for (i = 8; i >= 0; i--) {
        if (a[i] != 0) {
            break;
        }
        a[i] = no;
    }
    for (j = 0; j < 9; j++) {
        if (a[j] >= no) {
            break;
        }
        SuccessTalk_AddLetter(p, a[j]);
    }
    ((SuccessTalk *)p)->unk812 = sv;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Writes a number in the conversation. */
extern "C" void SuccessTalk_WriteNumber(void *p, s32 n) {
    s32 t = n;
    s32 cnt;
    s32 div;
    s32 i;
    if (n < 0) {
        t = -n;
    }
    cnt = 1;
    while (t >= 10) {
        t /= 10;
        cnt++;
    }
    if (n < 0) {
        SuccessTalk_AddLetter(p, 0x3C);
        n = -n;
    }
    div = 1;
    for (i = 0; i < cnt - 1; i++) {
        div *= 10;
    }
    for (i = 0; i < cnt; i++) {
        if (div == 0) {
            break;
        }
        SuccessTalk_AddLetter(p, n / div + 0xCB);
        n %= div;
        div /= 10;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct { u8 pad[0x15C]; u16 hi : 2; u16 flag : 1; u16 rest : 13; } Bits1D9AB0;

/* Goes to the next line, scrolling when there are four. */
void SuccessTalk_NewLine(u8 *arg0) {
    if (((Bits1D9AB0 *)arg0)->flag != 0) {
        *(u16 *)(arg0 + ((SuccessTalk *)arg0)->unk82C * 2 + 0x830) = lbl_1_rodata_14CF4;
        ((SuccessTalk *)arg0)->unk82C = 0;
        ((SuccessTalk *)arg0)->unk82E = ((SuccessTalk *)arg0)->unk82E ^ 1;
        SuccessTalk_KeepInLog(arg0, 2);
    } else {
        ((SuccessTalk *)arg0)->unk80C = 0;
        ((SuccessTalk *)arg0)->unk80E = ((SuccessTalk *)arg0)->unk80E + 1;
        ((SuccessTalk *)arg0)->unk82A = ((SuccessTalk *)arg0)->unk82A + 1;
        if (((SuccessTalk *)arg0)->unk80E >= 4) {
            ((SuccessTalk *)arg0)->unk810 = (s16)(((SuccessTalk *)arg0)->unk810 - 1) % 4;
        }
        *(u16 *)(arg0 + (((SuccessTalk *)arg0)->unk80E % 4) * 0x76 + OFFSET_OF(SuccessTalk, obj198)) = lbl_1_rodata_14CF4;
    }
}

/* Copies a line to the log of the conversation. */
void SuccessTalk_KeepInLog(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0xEC];
        void *unkEC;
        u8 padF0[0xA8];
        u16 text[4][59];
        u16 line[10][59];
        s16 unk80C;
        s16 unk80E;
        u8 pad810[0x1A];
        s16 unk82A;
        s16 unk82C;
        s16 unk82E;
        u16 unk830[59];
        u8 pad8A6[0xF];
        s8 unk8B5;
    } W;
    W *w = (W *)arg0;
    u16 *q;
    s32 n;
    if (arg1 == 0) {
        q = w->text[w->unk80E % 4];
        n = w->unk82A;
    } else if (arg1 == 1) {
        s32 i;
        q = w->line[w->unk8B5];
        for (i = 0; i < 59; i++) {
            u16 c = q[i];
            if (c == lbl_1_rodata_14CF4) {
                break;
            }
            q[i] = (c & lbl_1_rodata_14CF4) | 0x4000;
        }
        q = w->line[w->unk8B5];
        n = -1;
    } else if (arg1 == 2) {
        q = w->unk830;
        n = -(w->unk82E + 2);
    }
    SuccessLog_AddLine(w->unkEC, q, n);
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Clears the text and the choices of the conversation. */
extern "C" void SuccessTalk_ClearText(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u16 t[59]; } R;
    typedef struct { u8 a[0x160]; V *x160[4]; V *x170[10]; R rows[4]; u8 b[0x49C]; s16 x80C, x80E, x810; u8 c[0x18]; s16 x82A; } S;
    S *p = (S *)arg0;
    s32 i;
    p->x80C = p->x80E = p->x810 = 0;
    p->x82A++;
    for (i = 0; i < 10; i++) {
        p->x170[i]->v10(0);
    }
    for (i = 0; i < 4; i++) {
        p->rows[i].t[0] = lbl_1_rodata_14CF4;
        p->x160[i]->v10(0);
    }
    ((s32 (*)(s32))SuccessTalk_ClearTouched)((s32)(p));
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Places the mark after the last letter or beside the choice. */
extern "C" void SuccessTalk_PlaceCursor(void *arg0, s32 kind) {
    typedef struct { u16 t[59]; } R;
    typedef struct { u8 a[0x198]; R rows[4]; u8 b[0x49E]; s16 x80E, x810; u8 c[0xA0]; s16 x8B2; u8 d; s8 x8B5; } S;
    s32 n;
    s32 w;
    u16 *t;
    s32 i;
    if (kind == 0) {
        n = ((s32 (*)(s32, s32, s32))SuccessTalk_GetLineRow)((s32)(arg0), (s32)(((S *)arg0)->x80E), (s32)(((S *)arg0)->x810));
    } else {
        n = ((S *)arg0)->x8B5 - ((S *)arg0)->x8B2;
    }
    if (kind == 0) {
        t = ((S *)arg0)->rows[((S *)arg0)->x80E % 4].t;
        for (i = 0, w = 0x2C; i < 58; i++) {
            if (*t == lbl_1_rodata_14CF4) {
                break;
            }
            w += Font_GetLetterWidth(0, *t++);
        }
    } else {
        w = 0x18;
    }
    SuccessTalk_ShowCursor(arg0, kind, w, n * 32 + 19);
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma inline_depth(0)
/* Waits for a button and then goes to a new line or clears the text. */
s32 SuccessTalk_WaitButton(u8 *arg0, s32 arg1) {
    if (SuccessTalk_IsSkipping(arg0) != 0) {
        ((Bits1D9 *)arg0)->unk0 = 1;
    }
    if (((Bits1D9 *)arg0)->unk0 == 0) {
        ((Bits1D9 *)arg0)->unk0 = 1;
        SuccessTalk_PlaceCursor(arg0, 0);
    } else if ((u32)SuccessTalk_IsAdvancePressed(arg0) == 1) {
        ((Bits1D9 *)arg0)->unk0 = 0;
        if (arg1 == 1) {
            SuccessTalk_NewLine(arg0);
        } else if (arg1 == 2) {
            SuccessTalk_ClearText(arg0);
            SuccessTalk_ResetTails(arg0);
        }
        SuccessTalk_HideCursor(arg0);
        return 1;
    }
    return 0;
}
#pragma inline_depth reset
/* Tells whether the player wants to go on reading. */
s32 SuccessTalk_IsAdvancePressed(void *arg0) {
    extern int Input_IsAcceptPressed(int);
    extern int Input_IsCancelPressed(int);
    if (SuccessTalk_IsSkipping(arg0) != 0) {
        return 1;
    }
    if (Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0) {
        return 1;
    }
    return 0;
}

/* Tells whether the player is holding the button that hurries the conversation. */
s32 SuccessTalk_IsSkipping(void *arg0) {
    return ((Bits1D9 *)arg0)->f != 0;
}

/* Forgets the choices. */
void SuccessTalk_ClearChoices(u8 *arg0) {
    ((SuccessTalk *)arg0)->choiceCount = 0;
    ((SuccessTalk *)arg0)->unk8B6 = 0;
    ((SuccessTalk *)arg0)->unk8B2 = 0;
}

/* Adds a choice with its text. */
u16 *SuccessTalk_AddChoice(u8 *p, u16 *s) {
    typedef struct { u8 a[0x370]; u16 line[11][59]; u8 b[0x32]; s8 n; } S;
    S *w = (S *)p;
    s32 c;
    s32 n;
    s32 i;
    if (((SuccessTalk *)p)->choiceCount > 10) {
        (*(u8 *)&((SuccessTalk *)p)->choiceCount)--;
    }
    n = 0;
    s++;
    for (i = 0; i < 116; i++) {
        c = *s++;
        if (c == 0xFFFF) {
            return s - 1;
        }
        if (c == 0xFFE1) {
            break;
        }
        if (c == 0xFFDF) {
            c = 0;
        }
        if (c >= 0x117 && c <= 0xF00) {
            c = 0;
        } else if (c == 5) {
            c = 4;
        }
        if (i < 58) {
            w->line[((SuccessTalk *)p)->choiceCount][n++] = c;
        }
    }
    w->line[((SuccessTalk *)p)->choiceCount][n] = lbl_1_rodata_14CF4;
    (*(u8 *)&((SuccessTalk *)p)->choiceCount)++;
    return s;
}

#pragma cplusplus on
extern "C" int Input_IsLeftPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsAcceptPressed(int);
extern "C" void SuccessTalk_DrawChoices(void *);
/* Shows the choices and waits for the player to pick one. */
extern "C" s32 SuccessTalk_UpdateChoices(void *arg0, u16 btn, s32 cur) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x104]; V *top; u8 b[0x54]; u16 f15 : 1; u16 f14 : 1; u16 f0 : 14; u8 c[0x12]; V *w[10]; u8 d[0x718]; u16 btn; u8 e[2]; s8 n; s8 cur; s8 st; } S;
    s32 old;
    s32 res;
    S *p = (S *)arg0;
    s32 i;
    if (p->st == 0) {
        if (cur < 0) {
            cur = 0;
        }
        p->btn = btn;
        p->cur = cur;
        p->f14 = 0;
        ((s32 (*)(s32))SuccessTalk_DrawChoices)((s32)(p));
        SuccessTalk_PlaceCursor(p, 1);
        Sound_Post(0x1007);
        p->st++;
        return -1;
    }
    old = p->cur;
    res = -1;
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        SuccessTalk_KeepInLog(p, 1);
        res = p->cur;
    } else if (Input_IsCancelPressed(0) != 0) {
        if (p->btn == 0xFFE3 || p->btn == 0xFFE5) {
            Sound_Post(0x1002);
            res = 10;
        }
    } else if (Input_IsUpPressed(0) != 0) {
        if (p->n < 3) {
            if (p->cur != 0) {
                p->cur--;
            }
        } else {
            p->cur--;
            if (p->cur < 0) {
                p->cur = p->n - 1;
            }
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (p->n < 3) {
            if (p->cur < p->n - 1) {
                p->cur++;
            }
        } else {
            p->cur++;
            p->cur %= p->n;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        p->cur = p->n - 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        p->cur = 0;
    }
    if (res != -1) {
        for (i = 0; i < 10; i++) {
            p->w[i]->v10(0);
        }
        SuccessTalk_HideCursor(p);
        p->top->v10(0);
        SuccessTalk_ClearText(p);
        return res;
    }
    if (old != p->cur) {
        Sound_Post(0x1000);
        SuccessTalk_PlaceCursor(p, 1);
    }
    return -1;
}
#pragma cplusplus reset

/* Tells how many choices there are. */
s32 SuccessTalk_GetChoiceCount(s8 *arg0) {
    return ((SuccessTalk *)arg0)->choiceCount;
}
#pragma cplusplus on
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
#pragma fp_contract off
/* Draws the box and the texts of the choices under the conversation. */
extern "C" void SuccessTalk_DrawChoices(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40(void *) = 0;
    };
    typedef struct { u8 r[0x76]; } R;
    typedef struct { u8 a[0x100]; V *spr; V *w; s16 y; u8 b[0x66]; V *x170[10]; u8 c[0x1D8]; R rows[10]; s16 x80C, n; u8 d[0xA4]; s8 cnt; } S;
    s32 h;
    s32 i;
    s32 vis;
    f32 f;
    S *p = (S *)arg0;
    void *g;
    if (p->spr != 0) {
        V *o = p->spr;
        if (o != 0) {
            o->v08(1);
        }
        p->spr = 0;
    }
    p->spr = (V *)SurfBuilder_Create(0x40);
    g = ((void *(*)(void))SuccessStage_Get)();
    if (g != 0) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessWindow_SetHelpBox)((s32)(g), (s32)(p->w), (s32)(p->spr), (s32)(p->cnt - 1), (s32)(4), (s32)(0));
    }
    h = p->n;
    if (p->x80C != 0) {
        h++;
    }
    if (h > 4) {
        h = 4;
    }
    if (h != 0) {
        h *= 32;
        h += 6;
    } else {
        SuccessTalk_HideBox(p, 1);
    }
    if (p->cnt == 2) {
        ((void (*)(void *, f32))Pane_SetScaleX)(p->w, 1.04f);
        p->y = h + 10;
    } else if (p->cnt >= 4) {
        f = p->cnt - 3;
        ((void (*)(void *, f32, f32))Pane_SetScaleXY)(p->w, 1.04f, 1.0f + 0.329f * f);
        if ((s32)((u8 *)p)[0x8B4] == 4) {
            p->y = h + 11;
        } else {
            p->y = (h + 11) + 2.0f * f;
        }
    } else {
        ((void (*)(void *, f32))Pane_SetScaleX)(p->w, 1.04f);
        p->y = h + 8;
    }
    ((void (*)(void *, f32))Pane_SetY)(p->w, (f32)(h + 8));
    p->w->v10(1);
    for (i = 0; i < 10; i++) {
        if (i < p->cnt) {
            p->x170[i]->v40(&p->rows[i]);
            Pane_SetPosXY(p->x170[i], 55.0f, (f32)(i * 32 + p->y + 11));
            vis = 1;
        } else {
            vis = 0;
        }
        p->x170[i]->v10(vis);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Chooses who speaks, with the look he has in the second team. */
void SuccessTalk_SetSpeaker(u8 *arg0, s32 arg1) {
    extern u8 *gMatch;
    extern s32 Success_GetTeamFaceSet();
    u32 index;

    ((SuccessTalk *)arg0)->unk8B8 = arg1 - 0xF1FF;
    if (Success_GetTeamFaceSet((void *)((MatchState *)gMatch)->unk1A0AC) == 0x36) {
        switch (((SuccessTalk *)arg0)->unk8B8) {
        case 1:
            ((SuccessTalk *)arg0)->unk8B8 = 0x36;
            break;
        case 2:
            ((SuccessTalk *)arg0)->unk8B8 = 0x37;
            break;
        case 6:
            ((SuccessTalk *)arg0)->unk8B8 = 0x38;
            break;
        case 0x3A:
            ((SuccessTalk *)arg0)->unk8B8 = 0x3C;
            break;
        case 0x3B:
            ((SuccessTalk *)arg0)->unk8B8 = 0x3D;
            break;
        }
    }
    SuccessTalk_SetBox(arg0, 0);
    index = SuccessFaces_GetPlaceOf(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), ((SuccessTalk *)arg0)->unk8B8);
    if (index <= 5) {
        ((SuccessTalk *)arg0)->unk8A8 = 1 << index;
    }
}

/* Brings the speaker on stage at a place. */
void SuccessTalk_BringSpeaker(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flag = 1;
    u16 idx;
    u8 *p;
    if (arg1 == 0xF105 || arg1 == 0xF107) {
        flag = 0;
    }
    idx = ((SuccessTalk *)arg0)->unk8B8;
    p = arg0 + idx % 66;
    SuccessFaces_Show(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), idx, p[OFFSET_OF(SuccessTalk, unk8BC)], arg2, arg3, flag);
    if ((u32)arg3 <= 5) {
        ((SuccessTalk *)arg0)->unk8A8 = 1 << arg3;
    }
}

/* Sets a character to stand in for one of the changing ones. */
void SuccessTalk_SetStandIn(void *arg0, s32 arg1, s32 arg2) {
    u32 value = (arg1 - 0xF241) & 3;
    ((SuccessTalk *)arg0)->unk8FE = value;
    SuccessFaces_SetStandIn(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), value, arg2 - 0xF1FF);
}

/* Chooses the look of the stand-in character. */
void SuccessTalk_SetStandInLook(u8 *arg0, s32 arg1) {
    fn_1_1CFD60(((u8 *)*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC))), ((SuccessTalk *)arg0)->unk8FE, (arg1 - 0xF250) % 6);
}

/* Changes the expression of the speaker. */
void SuccessTalk_SetExpression(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + ((SuccessTalk *)arg0)->unk8B8 % 66;
    p[0x8BC] = arg1 - 0xF120;
    SuccessFaces_Show(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), ((SuccessTalk *)arg0)->unk8B8, arg1 - 0xF120, -1, -1, 1);
}

/* Takes the speaker off the stage. */
void SuccessTalk_RemoveSpeaker(u8 *arg0) {
    u32 index = SuccessFaces_GetPlaceOf(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), ((SuccessTalk *)arg0)->unk8B8);
    if (index <= 5) {
        ((SuccessTalk *)arg0)->unk8A8 = ((SuccessTalk *)arg0)->unk8A8 & ((1 << index) ^ 0xFF);
    }
    SuccessFaces_Remove(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), ((SuccessTalk *)arg0)->unk8B8);
}

/* Takes everybody off the stage. */
void SuccessTalk_ClearStage(u8 *arg0)
{
        typedef struct { u16 a : 4; u16 on : 1; u16 b : 11; } Flags;
    ((Flags *)((u8 *)&((SuccessTalk *)arg0)->unk15C))->on = 1;
    ((SuccessTalk *)arg0)->unk8BA = 0;
    SuccessFaces_Clear(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), 0);
}

/* Puts the speaker in front of the others. */
void SuccessTalk_BringSpeakerToFront(u8 *arg0) {
    u16 v = ((SuccessTalk *)arg0)->unk8B8;
    *(u16 *)((u8 *)&((SuccessTalk *)arg0)->unk8BA) = v;
    SuccessFaces_BringToFront(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), v);
}

/* Loads the pictures of a character before he comes in. */
void SuccessTalk_LoadSpeaker(u8 *arg0) {
    SuccessFaces_Load(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), 1, ((SuccessTalk *)arg0)->unk8B8);
}

/* Shows a mark of surprise or the like over the speaker. */
void SuccessTalk_StartMark(u8 *arg0, s32 arg1) {
    SuccessMark_Start(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), arg1, ((SuccessTalk *)arg0)->unk8B8);
}

/* Moves the speaker up or down. */
void SuccessTalk_MoveSpeaker(u8 *arg0, s32 arg1) {
    SuccessFaces_MoveVertically(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), ((SuccessTalk *)arg0)->unk8B8, arg1);
}

/* Sets how fast the speaker moves. */
void SuccessTalk_SetSpeakerSpeed(u8 *arg0, s32 arg1) {
    SuccessFaces_SetSpeed(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC)), ((SuccessTalk *)arg0)->unk8B8, arg1);
}
#pragma cplusplus on
extern "C" u8 Player_GetRunSpeed(void *);
extern "C" u8 Player_GetPower(void *);
extern "C" s32 SuccessParam_RollAilment(u8 *arg0, s32 arg1, s32 arg2, s16 arg3);
extern u8 lbl_1_bss_E850[];
extern "C" s32 SuccessParam_AddAndNote(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern "C" void Player_SetTrajectory(u8 *, u8);
extern "C" void Player_SetContact(u8 *, u8);
extern "C" void Player_SetRunSpeed(u8 *, u8);
extern "C" void Player_SetArmStrength(u8 *, u8);
extern "C" void Player_SetFielding(u8 *, u8);
extern "C" void Player_SetErrorResistance(u8 *, u8);
extern "C" u8 Player_GetFielding(void *);
extern "C" f32 SuccessParam_GetTopSpeed(void *, u8 *);
extern "C" void SuccessParam_SetTopSpeed(void *, u8 *, f32);
extern "C" s32 SuccessParam_ScaleByMotivation(void *, s32);
/* Changes one of the player's values by an event: vitality, money, motivation, affection, points or abilities. */
extern "C" void SuccessParam_AddByEvent(void *arg0, s32 k, s32 d) {
    typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } B;
    typedef struct { u32 a : 19, b : 3, c : 10; } B2;
    typedef struct { u8 a[0xE6]; s8 xE6; u8 b; s16 xE8, xEA; u8 c[0x4D]; B f139, f13A; u8 e[0x28E3]; s16 x2A1E, x2A20, x2A22, x2A24, x2A26; u8 f[4]; s8 x2A2C; u8 g[3]; s16 x2A30, x2A32; u8 h[0x1F8]; B2 x2C2C; u8 i[0x1B]; s8 x2C4B, x2C4C, x2C4D; u8 j[2]; s32 x2C50; u8 l[0xAD]; s8 x2D01, x2D02, x2D03; } G;
    typedef struct { u8 a[0x902]; s16 res[33]; } S;

    s32 n;
    s32 r;
    if (k >= 0x21) {
        return;
    }
    switch (k) {
    case 0:
        ((G *)lbl_1_bss_BA58)->xE8 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->xE8), (s32)(d), (s32)(0), (s32)(((G *)lbl_1_bss_BA58)->xEA));
        break;
    case 2:
        ((G *)lbl_1_bss_BA58)->x2A2C = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A2C), (s32)(d), (s32)(1), (s32)(10));
        ((G *)lbl_1_bss_BA58)->xE6 = 4 - (((G *)lbl_1_bss_BA58)->x2A2C - 1) / 2;
        break;
    case 3:
        ((G *)lbl_1_bss_BA58)->x2C50 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2C50), (s32)(d), (s32)(0), (s32)(0x7FFFFFFF));
        break;
    case 4:
        if (d > 0 && ((G *)lbl_1_bss_BA58)->x2C2C.b != 0) {
            d++;
        }
        ((G *)lbl_1_bss_BA58)->x2A30 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A30), (s32)(d), (s32)(0), (s32)(100));
        break;
    case 5:
        if (d > 0 && (((G *)lbl_1_bss_BA58)->x2C2C.b != 0 || SuccessItem_Count(lbl_1_bss_E850, 0x69) != 0)) {
            d++;
        }
        ((G *)lbl_1_bss_BA58)->x2A32 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A32), (s32)(d), (s32)(0), (s32)(100));
        break;
    case 6:
        ((G *)lbl_1_bss_BA58)->x2C4B = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2C4B), (s32)(d), (s32)(0), (s32)(30));
        break;
    case 7:
        if (d > 0) {
            d += ((G *)lbl_1_bss_BA58)->x2C4D;
        }
        ((G *)lbl_1_bss_BA58)->x2C4C = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2C4C), (s32)(d), (s32)(0), (s32)(100));
        break;
    case 8:
        if (d > 0 && SuccessItem_Count(lbl_1_bss_E850, 0x61) != 0) {
            d++;
        }
        ((G *)lbl_1_bss_BA58)->x2D01 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2D01), (s32)(d), (s32)(0), (s32)(100));
        break;
    case 9:
        if (d > 0 && SuccessItem_Count(lbl_1_bss_E850, 0x61) != 0) {
            d++;
        }
        ((G *)lbl_1_bss_BA58)->x2D02 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2D02), (s32)(d), (s32)(0), (s32)(100));
        break;
    case 10:
        if (d > 0 && SuccessItem_Count(lbl_1_bss_E850, 0x61) != 0) {
            d++;
        }
        ((G *)lbl_1_bss_BA58)->x2D03 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2D03), (s32)(d), (s32)(0), (s32)(100));
        break;
    case 11:
        n = d;
        if (d < 0) {
            n = -d;
        }
        if (n >= 100 || Rand_Range(99) < n) {
            if (d > -1) {
                if (!((G *)lbl_1_bss_BA58)->f139.d) {
                    if (((G *)lbl_1_bss_BA58)->f139.c) {
                        ((G *)lbl_1_bss_BA58)->f139.c = 0;
                        ((S *)arg0)->res[k] = 4;
                    } else {
                        ((G *)lbl_1_bss_BA58)->f139.d = 1;
                        ((S *)arg0)->res[k] = 3;
                    }
                }
            } else if (!((G *)lbl_1_bss_BA58)->f139.c) {
                if (((G *)lbl_1_bss_BA58)->f139.d) {
                    ((G *)lbl_1_bss_BA58)->f139.d = 0;
                    ((S *)arg0)->res[k] = 6;
                } else {
                    ((G *)lbl_1_bss_BA58)->f139.c = 1;
                    ((S *)arg0)->res[k] = 5;
                }
            }
        }
        break;
    case 12:
        r = SuccessParam_ScaleByMotivation(&lbl_1_bss_E854, d);
        ((G *)lbl_1_bss_BA58)->x2A1E = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A1E), (s32)(r), (s32)(0), (s32)(0x7FFF));
        break;
    case 13:
        r = SuccessParam_ScaleByMotivation(&lbl_1_bss_E854, d);
        ((G *)lbl_1_bss_BA58)->x2A22 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A22), (s32)(r), (s32)(0), (s32)(0x7FFF));
        break;
    case 14:
        r = SuccessParam_ScaleByMotivation(&lbl_1_bss_E854, d);
        ((G *)lbl_1_bss_BA58)->x2A20 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A20), (s32)(r), (s32)(0), (s32)(0x7FFF));
        break;
    case 15:
        r = SuccessParam_ScaleByMotivation(&lbl_1_bss_E854, d);
        ((G *)lbl_1_bss_BA58)->x2A26 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A26), (s32)(r), (s32)(0), (s32)(0x7FFF));
        break;
    case 16:
        r = SuccessParam_ScaleByMotivation(&lbl_1_bss_E854, d);
        ((G *)lbl_1_bss_BA58)->x2A24 = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->x2A24), (s32)(r), (s32)(0), (s32)(0x7FFF));
        break;
    case 17:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)Player_GetTrajectory(lbl_1_bss_BA58)), (s32)(d), (s32)(0), (s32)(3));
        Player_SetTrajectory(lbl_1_bss_BA58, (u8)r);
        break;
    case 18:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)Player_GetContact(lbl_1_bss_BA58)), (s32)(d), (s32)(1), (s32)(15));
        Player_SetContact(lbl_1_bss_BA58, (u8)r);
        break;
    case 19:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)((s32 (*)(s32))Player_GetPower)((s32)(lbl_1_bss_BA58))), (s32)(d), (s32)(0), (s32)(255));
        Player_SetPower(lbl_1_bss_BA58, (u8)r);
        break;
    case 20:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)((s32 (*)(s32))Player_GetRunSpeed)((s32)(lbl_1_bss_BA58))), (s32)(d), (s32)(1), (s32)(15));
        Player_SetRunSpeed(lbl_1_bss_BA58, (u8)r);
        break;
    case 21:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)((s32 (*)(s32))Player_GetArmStrength)((s32)(lbl_1_bss_BA58))), (s32)(d), (s32)(1), (s32)(15));
        Player_SetArmStrength(lbl_1_bss_BA58, (u8)r);
        break;
    case 22:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)Player_GetFielding(lbl_1_bss_BA58)), (s32)(d), (s32)(1), (s32)(15));
        Player_SetFielding(lbl_1_bss_BA58, (u8)r);
        break;
    case 23:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)Player_GetErrorResistance(lbl_1_bss_BA58)), (s32)(d), (s32)(1), (s32)(15));
        Player_SetErrorResistance(lbl_1_bss_BA58, (u8)r);
        break;
    case 24:
        SuccessParam_SetTopSpeed(&lbl_1_bss_E854, lbl_1_bss_BA58, (f32)((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((s32)SuccessParam_GetTopSpeed(&lbl_1_bss_E854, lbl_1_bss_BA58)), (s32)(d), (s32)(0), (s32)(0xAA)));
        break;
    case 25:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)((s32 (*)(s32))Player_GetControl)((s32)(lbl_1_bss_BA58))), (s32)(d), (s32)(0), (s32)(255));
        Player_SetControl(lbl_1_bss_BA58, (u8)r);
        break;
    case 26:
        r = ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessParam_AddAndNote)((s32)(arg0), (s32)(k), (s32)((u8)((s32 (*)(s32))Player_GetStamina)((s32)(lbl_1_bss_BA58))), (s32)(d), (s32)(0), (s32)(255));
        Player_SetStamina(lbl_1_bss_BA58, (u8)r);
        break;
    case 27:
        r = ((s32 (*)(s32, s32, s32, s32))SuccessParam_RollAilment)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->f13A.a), (s32)(d));
        if (r != -1) {
            ((G *)lbl_1_bss_BA58)->f13A.a = r;
        }
        break;
    case 28:
        r = ((s32 (*)(s32, s32, s32, s32))SuccessParam_RollAilment)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->f13A.b), (s32)(d));
        if (r != -1) {
            ((G *)lbl_1_bss_BA58)->f13A.b = r;
        }
        break;
    case 29:
        if ((u8)Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
            r = ((s32 (*)(s32, s32, s32, s32))SuccessParam_RollAilment)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->f13A.c), (s32)(d));
            if (r != -1) {
                ((G *)lbl_1_bss_BA58)->f13A.c = r;
            }
        }
        break;
    case 30:
        r = ((s32 (*)(s32, s32, s32, s32))SuccessParam_RollAilment)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->f13A.d), (s32)(d));
        if (r != -1) {
            ((G *)lbl_1_bss_BA58)->f13A.d = r;
        }
        break;
    case 31:
        r = ((s32 (*)(s32, s32, s32, s32))SuccessParam_RollAilment)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->f13A.e), (s32)(d));
        if (r != -1) {
            ((G *)lbl_1_bss_BA58)->f13A.e = r;
            if (r == 0) {
                ((G *)lbl_1_bss_BA58)->f13A.g = 0;
            }
        } else if (d >= 100 && ((G *)lbl_1_bss_BA58)->f13A.e) {
            ((G *)lbl_1_bss_BA58)->f13A.g = 1;
        }
        break;
    case 32:
        r = ((s32 (*)(s32, s32, s32, s32))SuccessParam_RollAilment)((s32)(arg0), (s32)(k), (s32)(((G *)lbl_1_bss_BA58)->f13A.f), (s32)(d));
        if (r != -1) {
            ((G *)lbl_1_bss_BA58)->f13A.f = r;
            if (r == 0) {
                ((G *)lbl_1_bss_BA58)->f13A.h = 0;
            }
        } else if (d >= 100 && ((G *)lbl_1_bss_BA58)->f13A.f) {
            ((G *)lbl_1_bss_BA58)->f13A.h = 1;
        }
        break;
    }
}
#pragma cplusplus reset

/* Adds to a value within its limits and notes the change to tell it later. */
s32 SuccessParam_AddAndNote(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 value = arg2 + arg3;
    if (value < arg4) {
        value = arg4;
    } else if (value > arg5) {
        value = arg5;
    }
    *(s16 *)(arg0 + arg1 * 2 + 0x902) = *(s16 *)(arg0 + arg1 * 2 + 0x902) + (value - arg2);
    return value;
}

/* Decides by luck whether the player gets or loses an ailment. */
s32 SuccessParam_RollAilment(u8 *arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 prob = arg3;
    s32 res;

    if (arg3 < 0) {
        prob = -arg3;
    }
    if (prob < 100 && Rand_Range(99) >= prob) {
        return -1;
    }
    res = arg2;
    if (arg3 > 0) {
        if (arg2 == 0) {
            res = 1;
        }
    } else if (arg3 < 0) {
        if (arg2 != 0) {
            res = 0;
        }
    }
    if (res == arg2) {
        return -1;
    }
    if (arg3 < -1) {
        arg3 = -1;
    } else if (arg3 > 1) {
        arg3 = 1;
    }
    *(s16 *)(arg0 + arg1 * 2 + 0x902) += arg3;
    return res;
}

/* Gives one of the player's values by its number. */
s32 SuccessParam_GetByNumber(void *arg0, s32 k) {
    u8 Player_GetPower(void *);
    u8 Player_GetRunSpeed(void *);
    f32 SuccessParam_GetTopSpeed(void *, u8 *);
    typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } B;
    s32 r;
    if (k >= 0x21) {
        return 0;
    }
    r = 0;
    switch (k) {
    case 0:
        r = ((SuccessState *)lbl_1_bss_BA58)->player.vitality;
        break;
    case 1:
        r = ((SuccessState *)lbl_1_bss_BA58)->player.maxVitality;
        break;
    case 2:
        r = *(s8 *)&((SuccessState *)lbl_1_bss_BA58)->motivation;
        break;
    case 3:
        r = ((SuccessState *)lbl_1_bss_BA58)->money;
        break;
    case 4:
        r = ((SuccessState *)lbl_1_bss_BA58)->ratings[0];
        break;
    case 5:
        r = ((SuccessState *)lbl_1_bss_BA58)->ratings[1];
        break;
    case 6:
        r = ((SuccessState *)lbl_1_bss_BA58)->unk2C4B;
        break;
    case 7:
        r = ((SuccessState *)lbl_1_bss_BA58)->unk2C4C;
        break;
    case 8:
        r = ((SuccessState *)lbl_1_bss_BA58)->affections[0];
        break;
    case 9:
        r = ((SuccessState *)lbl_1_bss_BA58)->affections[1];
        break;
    case 10:
        r = ((SuccessState *)lbl_1_bss_BA58)->affections[2];
        break;
    case 11:
        if (((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags139)))->d) {
            r = 1;
        } else if (((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags139)))->c) {
            r = -1;
        } else {
            r = 0;
        }
        break;
    case 12:
        r = ((SuccessState *)lbl_1_bss_BA58)->experience[0];
        break;
    case 13:
        r = ((SuccessState *)lbl_1_bss_BA58)->experience[2];
        break;
    case 14:
        r = ((SuccessState *)lbl_1_bss_BA58)->experience[1];
        break;
    case 15:
        r = ((SuccessState *)lbl_1_bss_BA58)->experience[4];
        break;
    case 16:
        r = ((SuccessState *)lbl_1_bss_BA58)->experience[3];
        break;
    case 17:
        r = (u8)Player_GetTrajectory(lbl_1_bss_BA58);
        break;
    case 18:
        r = (u8)Player_GetContact(lbl_1_bss_BA58);
        break;
    case 19:
        r = (u8)((s32 (*)())Player_GetPower)(lbl_1_bss_BA58);
        break;
    case 20:
        r = (u8)((s32 (*)())Player_GetRunSpeed)(lbl_1_bss_BA58);
        break;
    case 21:
        r = (u8)((s32 (*)())Player_GetArmStrength)(lbl_1_bss_BA58);
        break;
    case 22:
        r = (u8)Player_GetFielding(lbl_1_bss_BA58);
        break;
    case 23:
        r = (u8)Player_GetErrorResistance(lbl_1_bss_BA58);
        break;
    case 24:
        r = (s32)((f32 (*)(void *, u8 *))SuccessParam_GetTopSpeed)((void *)&lbl_1_bss_E854, lbl_1_bss_BA58);
        break;
    case 25:
        r = (u8)((s32 (*)())Player_GetControl)(lbl_1_bss_BA58);
        break;
    case 26:
        r = (u8)((s32 (*)())Player_GetStamina)(lbl_1_bss_BA58);
        break;
    case 27:
        r = ((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->a;
        break;
    case 28:
        r = ((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b;
        break;
    case 29:
        r = ((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->c;
        break;
    case 30:
        r = ((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->d;
        break;
    case 31:
        r = ((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->e;
        break;
    case 32:
        r = ((B *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f;
        break;
    }
    return r;
}
/* Gives or takes away a special ability of the player in Success mode, with a chance. */
void Success_ChangeAbility(void *arg0, s32 id, s32 amount) {
    s32 who;
    s32 kind;
    s32 flag;
    s32 res;
    s32 v;
    s32 pitcher;
    if (amount == 0 || id < 0x21 || id > 0x100) {
        return;
    }
    who = amount;
    if (amount < 0) {
        who = -amount;
    }
    if (who < 100 && Rand_Range(99) >= who) {
        return;
    }
    who = 0;
    kind = 0;
    flag = 0;
    switch (id) {
    case 0x21:
        kind = 0x1;
        who = 0x2;
        break;
    case 0x22:
        kind = 0x2;
        who = 0x2;
        break;
    case 0x24:
        kind = 0x4;
        break;
    case 0x25:
        kind = 0x5;
        who = 0x2;
        break;
    case 0x26:
        kind = 0x6;
        who = 0x2;
        break;
    case 0x27:
        kind = 0x7;
        who = 0x2;
        break;
    case 0x28:
        kind = 0x8;
        who = 0x2;
        break;
    case 0x29:
        kind = 0x9;
        who = 0x1;
        break;
    case 0x2A:
        kind = 0xa;
        who = 0x1;
        break;
    case 0x2B:
        kind = 0xb;
        who = 0x1;
        break;
    case 0x2C:
        kind = 0xc;
        who = 0x1;
        break;
    case 0x2D:
        kind = 0xd;
        who = 0x1;
        break;
    case 0x2E:
        kind = 0xe;
        who = 0x1;
        break;
    case 0x2F:
        kind = 0xf;
        who = 0x1;
        break;
    case 0x30:
        kind = 0x10;
        who = 0x1;
        break;
    case 0x31:
        kind = 0x11;
        who = 0x1;
        break;
    case 0x32:
        kind = 0x12;
        who = 0x2;
        break;
    case 0x33:
        kind = 0x13;
        who = 0x2;
        break;
    case 0x34:
        kind = 0x14;
        who = 0x2;
        break;
    case 0x35:
        kind = 0x15;
        who = 0x2;
        break;
    case 0x36:
        kind = 0x16;
        who = 0x2;
        break;
    case 0x37:
        kind = 0x17;
        who = 0x2;
        break;
    case 0x38:
        kind = 0x18;
        who = 0x2;
        break;
    case 0x39:
        kind = 0x19;
        who = 0x2;
        break;
    case 0x3A:
        kind = 0x1a;
        who = 0x2;
        break;
    case 0x3B:
        kind = 0x1b;
        who = 0x2;
        break;
    case 0x3C:
        kind = 0x1c;
        who = 0x2;
        break;
    case 0x3D:
        kind = 0x1d;
        who = 0x2;
        break;
    case 0x3E:
        kind = 0x1e;
        who = 0x2;
        break;
    case 0x3F:
        kind = 0x1f;
        who = 0x2;
        break;
    case 0x40:
        kind = 0x20;
        who = 0x2;
        break;
    case 0x41:
        kind = 0x80;
        who = 0x2;
        break;
    case 0x42:
        kind = 0x21;
        who = 0x2;
        break;
    case 0x43:
        kind = 0x81;
        who = 0x2;
        break;
    case 0x44:
        kind = 0x22;
        who = 0x2;
        break;
    case 0x45:
        kind = 0x23;
        who = 0x2;
        break;
    case 0x46:
        kind = 0x24;
        who = 0x2;
        break;
    case 0x47:
        kind = 0x25;
        who = 0x2;
        break;
    case 0x48:
        kind = 0x26;
        who = 0x2;
        break;
    case 0x49:
        kind = 0x27;
        who = 0x2;
        break;
    case 0x4A:
        kind = 0x28;
        who = 0x2;
        break;
    case 0x4B:
        kind = 0x29;
        who = 0x2;
        break;
    case 0x4C:
        kind = 0x2a;
        who = 0x2;
        break;
    case 0x4D:
        kind = 0x2b;
        who = 0x2;
        break;
    case 0x4E:
        kind = 0x2c;
        who = 0x2;
        break;
    case 0x4F:
        kind = 0x2d;
        who = 0x2;
        break;
    case 0x50:
        kind = 0x2e;
        who = 0x2;
        break;
    case 0x51:
        kind = 0x2f;
        who = 0x2;
        break;
    case 0x52:
        kind = 0x30;
        who = 0x2;
        break;
    case 0x53:
        kind = 0x31;
        who = 0x2;
        break;
    case 0x54:
        kind = 0x32;
        who = 0x2;
        break;
    case 0x55:
        kind = 0x33;
        who = 0x2;
        break;
    case 0x56:
        kind = 0x34;
        who = 0x1;
        break;
    case 0x57:
        kind = 0x35;
        who = 0x1;
        break;
    case 0x58:
        kind = 0x36;
        who = 0x1;
        break;
    case 0x59:
        kind = 0x37;
        who = 0x1;
        break;
    case 0x5A:
        kind = 0x38;
        who = 0x1;
        break;
    case 0x5B:
        kind = 0x39;
        who = 0x1;
        break;
    case 0x5C:
        kind = 0x3a;
        who = 0x1;
        break;
    case 0x5D:
        kind = 0x3b;
        who = 0x1;
        break;
    case 0x5E:
        kind = 0x3c;
        who = 0x1;
        break;
    case 0x5F:
        kind = 0x3d;
        who = 0x1;
        break;
    case 0x60:
        kind = 0x3e;
        who = 0x1;
        break;
    case 0x61:
        kind = 0x3f;
        who = 0x1;
        break;
    case 0x62:
        kind = 0x40;
        who = 0x1;
        break;
    case 0x63:
        kind = 0x41;
        flag = 0x1;
        who = 0x1;
        break;
    case 0x64:
        amount = -amount;
        kind = 0x41;
        flag = 0x1;
        who = 0x1;
        break;
    case 0x65:
        kind = 0x43;
        who = 0x1;
        break;
    case 0x66:
        kind = 0x44;
        who = 0x1;
        break;
    case 0x67:
        kind = 0x45;
        who = 0x1;
        break;
    case 0x68:
        kind = 0x46;
        who = 0x1;
        break;
    case 0x69:
        kind = 0x47;
        who = 0x1;
        break;
    case 0x6A:
        kind = 0x48;
        who = 0x1;
        break;
    case 0x6B:
        kind = 0x49;
        who = 0x1;
        break;
    case 0x6C:
        kind = 0x4a;
        break;
    case 0x6D:
        kind = 0x4b;
        who = 0x2;
        break;
    case 0x6E:
        kind = 0x4c;
        who = 0x2;
        break;
    case 0x6F:
        kind = 0x4d;
        who = 0x2;
        break;
    case 0x70:
        kind = 0x4e;
        who = 0x2;
        break;
    case 0x71:
        kind = 0x4f;
        who = 0x2;
        break;
    case 0x72:
        kind = 0x50;
        who = 0x2;
        break;
    case 0x73:
        kind = 0x51;
        who = 0x2;
        break;
    case 0x74:
        kind = 0x52;
        who = 0x2;
        break;
    case 0x75:
        kind = 0x53;
        who = 0x1;
        break;
    case 0x76:
        kind = 0x54;
        who = 0x1;
        break;
    case 0x77:
        kind = 0x55;
        who = 0x1;
        break;
    case 0x78:
        kind = 0x56;
        break;
    case 0x79:
        kind = 0x57;
        flag = 0x1;
        break;
    case 0x7A:
        amount = -amount;
        kind = 0x57;
        flag = 0x1;
        break;
    case 0x7B:
        kind = 0x59;
        flag = 0x1;
        break;
    case 0x7C:
        amount = -amount;
        kind = 0x59;
        flag = 0x1;
        break;
    case 0x23:
        break;
    }
    if (kind == 0) {
        return;
    }
    pitcher = (u8)Player_GetMainPosition(lbl_1_bss_BA58);
    if ((pitcher == 1 && who == 2) || (pitcher != 1 && who == 1)) {
        return;
    }
    if (kind <= 0x11 || flag != 0) {
        v = SuccessParam_GetAbility(lbl_1_bss_E854, kind);
        if (amount >= 0) {
            v++;
            if (v <= 3) {
                res = 4;
            } else {
                res = 3;
            }
        } else {
            v--;
            if (v == 0) {
                v = 1;
            }
            if (v >= 3) {
                res = 6;
            } else {
                res = 5;
            }
        }
    } else if (amount >= 0) {
        v = 4;
        res = 2;
    } else {
        v = 0;
        res = 1;
    }
    if ((u32)SuccessParam_SetAbility(lbl_1_bss_E854, kind, v) == 1) {
        ((s16 *)((u8 *)arg0 + OFFSET_OF(Success, camera.camera[466])))[id] = res;
    }
}

/* Turns the ability number of the scripts into the one of the abilities. */
s32 SuccessParam_GetAbilityNumber(void *arg0, s32 c) {
    switch (c) {
    case 33:
        c = 1;
        break;
    case 34:
        c = 2;
        break;
    case 36:
        c = 4;
        break;
    case 37:
        c = 5;
        break;
    case 38:
        c = 6;
        break;
    case 39:
        c = 7;
        break;
    case 40:
        c = 8;
        break;
    case 41:
        c = 9;
        break;
    case 42:
        c = 10;
        break;
    case 43:
        c = 11;
        break;
    case 44:
        c = 12;
        break;
    case 45:
        c = 13;
        break;
    case 46:
        c = 14;
        break;
    case 47:
        c = 15;
        break;
    case 48:
        c = 16;
        break;
    case 49:
        c = 17;
        break;
    case 50:
        c = 18;
        break;
    case 51:
        c = 19;
        break;
    case 52:
        c = 20;
        break;
    case 53:
        c = 21;
        break;
    case 54:
        c = 22;
        break;
    case 55:
        c = 23;
        break;
    case 56:
        c = 24;
        break;
    case 57:
        c = 25;
        break;
    case 58:
        c = 26;
        break;
    case 59:
        c = 27;
        break;
    case 60:
        c = 28;
        break;
    case 61:
        c = 29;
        break;
    case 62:
        c = 30;
        break;
    case 63:
        c = 31;
        break;
    case 64:
        c = 32;
        break;
    case 65:
        c = 128;
        break;
    case 66:
        c = 33;
        break;
    case 67:
        c = 129;
        break;
    case 68:
        c = 34;
        break;
    case 69:
        c = 35;
        break;
    case 70:
        c = 36;
        break;
    case 71:
        c = 37;
        break;
    case 72:
        c = 38;
        break;
    case 73:
        c = 39;
        break;
    case 74:
        c = 40;
        break;
    case 75:
        c = 41;
        break;
    case 76:
        c = 42;
        break;
    case 77:
        c = 43;
        break;
    case 78:
        c = 44;
        break;
    case 79:
        c = 45;
        break;
    case 80:
        c = 46;
        break;
    case 81:
        c = 47;
        break;
    case 82:
        c = 48;
        break;
    case 83:
        c = 49;
        break;
    case 84:
        c = 50;
        break;
    case 85:
        c = 51;
        break;
    case 86:
        c = 52;
        break;
    case 87:
        c = 53;
        break;
    case 88:
        c = 54;
        break;
    case 89:
        c = 55;
        break;
    case 90:
        c = 56;
        break;
    case 91:
        c = 57;
        break;
    case 92:
        c = 58;
        break;
    case 93:
        c = 59;
        break;
    case 94:
        c = 60;
        break;
    case 95:
        c = 61;
        break;
    case 96:
        c = 62;
        break;
    case 97:
        c = 63;
        break;
    case 98:
        c = 64;
        break;
    case 99:
        c = 65;
        break;
    case 100:
        c = 66;
        break;
    case 101:
        c = 67;
        break;
    case 102:
        c = 68;
        break;
    case 103:
        c = 69;
        break;
    case 104:
        c = 70;
        break;
    case 105:
        c = 71;
        break;
    case 106:
        c = 72;
        break;
    case 107:
        c = 73;
        break;
    case 108:
        c = 74;
        break;
    case 109:
        c = 75;
        break;
    case 110:
        c = 76;
        break;
    case 111:
        c = 77;
        break;
    case 112:
        c = 78;
        break;
    case 113:
        c = 79;
        break;
    case 114:
        c = 80;
        break;
    case 115:
        c = 81;
        break;
    case 116:
        c = 82;
        break;
    case 117:
        c = 83;
        break;
    case 118:
        c = 84;
        break;
    case 119:
        c = 85;
        break;
    case 120:
        c = 86;
        break;
    case 121:
        c = 87;
        break;
    case 122:
        c = 88;
        break;
    case 123:
        c = 89;
        break;
    case 124:
        c = 90;
        break;
    case 125:
        c = 124;
        break;
    case 126:
        c = 125;
        break;
    case 127:
        c = 126;
        break;
    case 128:
        c = 127;
        break;
    }
    return c;
}

#pragma push
#pragma use_lmw_stmw on
/* Gives or takes some units of an item by an event and notes it to tell it later. */
void SuccessItem_AddByEvent(u8 *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_1_bss_E850[];
    s32 i;
    u8 *p;

    if (arg2 == 0 || arg1 == 0 || arg1 >= 0x80) {
        return;
    }

    if (arg2 > 0) {
        p = arg0 + (arg1 + 0x81) * 2;
        for (i = 0; i < arg2; i++) {
            if ((u32)SuccessItem_Add(lbl_1_bss_E850, arg1) == 1) {
                *(s16 *)(p + 0x902) = *(s16 *)(p + 0x902) + 1;
            }
        }
    } else if (arg2 < 0) {
        arg2 = -arg2;
        p = arg0 + (arg1 + 0x81) * 2;
        for (i = 0; i < arg2; i++) {
            if ((u32)SuccessItem_Remove(lbl_1_bss_E850, arg1, 0) == 1) {
                *(s16 *)(p + 0x902) = *(s16 *)(p + 0x902) - 1;
            }
        }
    }
}
#pragma pop

#pragma dont_inline on
/* Forgets the changes noted to be told. */
void SuccessTalk_ClearChanges(void *arg0) {
    struct { u8 pad[0x900]; u16 a[258]; } *p = arg0;
    s32 i;
    p->a[0] = 0;
    for (i = 0; i < 256; i++) {
        p->a[i + 1] = 0;
    }
    p->a[i + 1] = 0;
}

/* Gives the next change to tell the player, or says there are none left. */
s32 SuccessTalk_TakeNextChange(void *arg0) {
    M2C_UNK SuccessStatusPanel_Refresh();
    u8 *p = arg0;
    if (((SuccessTalk *)p)->unk900 == 0) {
        ((SuccessTalk *)p)->unk81E = 0;
        ((Bits1D9 *)p)->f = 0;
        SuccessTalk_SetBox(p, 3);
    }
    while (((SuccessTalk *)p)->unk900 < 0x101) {
        s16 idx = (((SuccessTalk *)p)->unk900)++;
        s16 val = ((SuccessTalk *)p)->unk902[idx];
        lbl_1_bss_94D6 = val;
        if (val != 0) {
            s32 mgr = (s32)SuccessStatusPanel_Get();
            if (mgr != 0) {
                SuccessStatusPanel_Refresh(mgr);
            }
            lbl_1_bss_94D4 = (idx < 0x81) ? idx : (s16)(idx - 0x81);
            return idx;
        }
    }
    SuccessTalk_ClearChanges(p);
    SuccessTalk_SetColor(p, 0xF005);
    return -1;
}

#pragma dont_inline reset

#pragma auto_inline off
/* Starts running a script at a level. */
void *SuccessScript_Open(void *arg0, s32 arg1, s32 arg2) {
    extern void *SuccessScript_Create(void *, s32, s32);
    void *obj;
    if (arg1 >= 0x10) {
        return 0;
    }
    if (SuccessTalk_Get() == 0) {
        return 0;
    }
    obj = Memory_NewInHeap(0x19C, 1);
    if (obj != 0) {
        obj = SuccessScript_Create(obj, arg1, arg2);
    }
    lbl_1_bss_9490[arg1] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return lbl_1_bss_9490[arg1];
}
#pragma auto_inline reset

#pragma dont_inline on
/* Gives the script running at a level. */
void *SuccessScript_Get(s32 arg0) {
    return lbl_1_bss_9490[arg0];
}
#pragma dont_inline reset

#pragma cplusplus on
/* Prepares a script to run. */
extern "C" Obj1DC224 *SuccessScript_Create(Obj1DC224 *obj, u8 arg1, s32 arg2) {
    extern ScreenCallback lbl_1_data_49C2C[];
    UpdateTask_Create(obj);
    *(void **)obj = ((u8 *)lbl_1_data_49C2C);
    obj->unk38 = (void *)SuccessStage_Get();
    obj->unk3C = SuccessTalk_Get();
    obj->unk44 = arg1;
    obj->unk4C = arg2;
    obj->unk46 = 0;
    obj->unk45a = 1;
    obj->unk45c = 0;
    obj->unk40 = 0;
    obj->v3();
    return obj;
}
#pragma cplusplus reset

/* 0x19C bytes */
typedef struct SuccessScript {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[0x4];
    /* 03C */ void *unk3C;
    /* 040 */ void *unk40;
    /* 044 */ u8 unk44;
    /* 045 */ u8 obj45[7];
    /* 04C */ u16 *unk4C;
    /* 050 */ u8 pad50[0x14C];
} SuccessScript;

/* Destroys a script. */
void *SuccessScript_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        lbl_1_bss_9490[((SuccessScript *)arg0)->unk44] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Notes that the script it had started has ended. */
void SuccessScript_ForgetChild(u8 *arg0, void *arg1) {
    extern void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        void *cur = ((void *(*)(void))Task_GetCaller)();
        if (cur == ((SuccessScript *)arg0)->unk40) {
            *(u32 *)((u8 *)&((SuccessScript *)arg0)->unk40) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

/* Runs the commands of the script each frame, more of them when skipping. */
void SuccessScript_Update(u8 *arg0) {
    extern s32 SuccessTalk_IsSkipping(void *);
    extern void SuccessTalk_ClearTouched(u8 *);
    extern s32 Success_RunEventScript(u8 *);
    extern void SuccessTalk_DrawLines(u8 *);
    extern void SuccessTalk_ClearAfterScene(u8 *, s32);
    extern u8 lbl_1_bss_BA58[];
    struct Flags45 { u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 rest : 5; };
    struct Flags45 *f = (struct Flags45 *)(((SuccessScript *)arg0)->obj45);
    s32 extra;
    s32 i;
    s32 r;

    extra = SuccessTalk_IsSkipping(((SuccessScript *)arg0)->unk3C) != 0;
    f->b6 = 0;
    SuccessTalk_ClearTouched(((u8 *)((SuccessScript *)arg0)->unk3C));
    for (i = 0; i < extra + 2; i++) {
        f->b5 = 0;
        do {
            r = Success_RunEventScript(arg0);
        } while (f->b7 && r == 0);
        if (!f->b7 || !f->b5 || ((SuccessState *)lbl_1_bss_BA58)->unk107 != 0) {
            break;
        }
    }
    if (f->b6) {
        SuccessTalk_DrawLines(((u8 *)((SuccessScript *)arg0)->unk3C));
    }
    SuccessTalk_ClearAfterScene(((u8 *)((SuccessScript *)arg0)->unk3C), f->b6);
    if (!f->b7) {
        UpdateTask_SetFinished(arg0, 1);
    }
}

#pragma cplusplus reset

/* Frees the level of a script that ends. */
void SuccessScript_Release(u8 *arg0) {
    lbl_1_bss_9490[((SuccessScript *)arg0)->unk44] = 0;
}
#pragma dont_inline off
#pragma cplusplus on
class V1DC4C0 { public:
    virtual void vf08() = 0;
    virtual void vf0C() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1C() = 0;
    virtual void vf20() = 0;
    virtual void vf24() = 0;
    virtual void vf28() = 0;
    virtual void vf2C() = 0;
    virtual void vf30() = 0;
    virtual void vf34() = 0;
    virtual void vf38() = 0;
    virtual void vf3C() = 0;
    virtual void vf40() = 0;
    virtual void vf44() = 0;
    virtual void vf48() = 0;
    virtual void vf4C() = 0;
    virtual void vf50() = 0;
    virtual void vf54() = 0;
    virtual void vf58() = 0;
    virtual void vf5C(s32) = 0;
};
/* Carries out the steps of an event of Success mode: talk, choices, rewards. */
extern "C" s32 Success_RunEventScript(u8 *arg0) {
    typedef struct { u8 pad[0x38]; u8 *a; u8 *b; u8 pad40[5]; u8 b7 : 1, b6 : 1, b5 : 1, rest : 5; u8 depth; u8 pad47[5]; u16 *pc; u16 *stack[1]; } S;
    typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
    S *s = (S *)arg0;
    u16 *pc;
    s32 v;
    s32 id;
    if (s->b7 == 0) {
        return 1;
    }
    if (((Bits *)&((SuccessState *)lbl_1_bss_BA58)->flags139)->b2) {
        s->b7 = 0;
        return 1;
    }
    if ((u32)SuccessLog_IsOpen(s->a) == 1 || (u32)SuccessBackground_IsChanging(s->a) == 1 || (u32)SuccessFaces_AreLoading(s->a) == 1 || (u32)SuccessStreaks_IsOpening(s->a) == 1 || (u32)SuccessTalk_IsBannerRunning(s->b) == 1 || (u32)SuccessTalk_IsHeld(s->b) == 1) {
        return 1;
    }
    pc = s->pc;
    switch (*pc) {
    case 0xF000:
        s->pc = pc + 1;
        SuccessTalk_NewLine(s->b);
        break;
    case 0xF001:
        if ((u32)SuccessTalk_WaitButton(s->b, 1) == 1) {
            s->pc++;
            break;
        }
        return 1;
    case 0xF002:
        s->pc = pc + 1;
        SuccessTalk_ClearText(s->b);
        SuccessTalk_ResetTails(s->b);
        break;
    case 0xF003:
        if ((u32)SuccessTalk_WaitButton(s->b, 2) == 1) {
            s->pc++;
            break;
        }
        return 1;
    case 0xF004:
        if ((u32)SuccessTalk_WaitButton(s->b, 0) == 1) {
            s->pc++;
            break;
        }
        return 1;
    case 0xF005: case 0xF006: case 0xF007: case 0xF008: case 0xF009: case 0xF00A: case 0xF00B: case 0xF00C:
    case 0xF00D: case 0xF00E:
        s->pc = pc + 1;
        SuccessTalk_SetColor(s->b, *pc);
        break;
    case 0xF00F: case 0xF010: case 0xF011: case 0xF012: case 0xF013: case 0xF014:
        s->pc = pc + 1;
        SuccessTalk_SetBoxByCode(s->b, *pc);
        break;
    case 0xF108:
        s->pc = pc + 1;
        SuccessTalk_AddSpeaker(s->b, SuccessScript_ReadValue(arg0));
        break;
    case 0xF109:
        s->pc = pc + 1;
        SuccessTalk_AddAllSpeakers(s->b);
        break;
    case 0xF10A:
        s->pc = pc + 1;
        SuccessTalk_MoveSpeaker(s->b, SuccessScript_ReadValue(arg0));
        break;
    case 0xF10B:
        s->pc = pc + 1;
        SuccessTalk_SetSpeakerSpeed(s->b, SuccessScript_ReadValue(arg0));
        break;
    case 0xF020:
        s->pc = pc + 1;
        ((void  (*)(u8 *, s32))SuccessTalk_StartWait)(s->b, SuccessScript_ReadValue(arg0));
        break;
    case 0xF021:
        s->pc = pc + 1;
        ((void  (*)(void *, s32))SuccessTalk_SetHold)(s->b, SuccessScript_ReadValue(arg0));
        break;
    case 0xF023:
        s->pc = pc + 1;
        SuccessEvent_SetFlag(SuccessScript_ReadValue(arg0));
        break;
    case 0xF024:
        s->pc = pc + 1;
        v = SuccessEvent_IsFlagSet(SuccessScript_ReadValue(arg0)) == 1;
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF025:
        s->pc = pc + 1;
        SuccessEvent_ClearFlag(SuccessScript_ReadValue(arg0));
        break;
    case 0xF026:
        s->pc = pc + 1;
        switch (((GameState *)gGameState)->controllers[0]) {
        default:
            v = 1;
            break;
        case 1:
            v = 2;
            break;
        case 2:
            v = 3;
            break;
        case 3:
            v = 4;
            break;
        }
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF022:
        s->pc = pc + 2;
        id = pc[1];
        SuccessScript_ChangeVariable(arg0, 0, id, Rand_Range(SuccessScript_ReadValue(arg0)));
        break;
    case 0xF027:
        SuccessScript_CallFunction(arg0, 0);
        break;
    case 0xF028:
        v = SuccessScript_CallFunction(arg0, 1);
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF029:
        if (SuccessScript_CallFunction(arg0, 2) == 0) {
            return 1;
        }
        break;
    case 0xF02A:
        s->pc = pc + 2;
        ((Bits *)&((SuccessState *)lbl_1_bss_BA58)->flags139)->b2 = 1;
        SuccessScript_SetOverride(pc + 2);
        s->b7 = 0;
        return 1;
    case 0xF02B:
        s->pc = pc + 1;
        v = SuccessScript_ReadValue(arg0);
        SuccessParam_AddByEvent(s->b, v, SuccessScript_ReadValue(arg0));
        break;
    case 0xF02C:
        s->pc = pc + 1;
        v = SuccessParam_GetByNumber(s->b, SuccessScript_ReadValue(arg0));
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF02D:
        s->pc = pc + 1;
        v = SuccessScript_ReadValue(arg0);
        Success_ChangeAbility(s->b, v, SuccessScript_ReadValue(arg0));
        break;
    case 0xF02E:
        s->pc = pc + 1;
        v = SuccessParam_GetAbility(lbl_1_bss_E854, SuccessParam_GetAbilityNumber(s->b, SuccessScript_ReadValue(arg0)));
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF02F:
        s->pc = pc + 1;
        v = SuccessScript_ReadValue(arg0);
        SuccessItem_AddByEvent(s->b, v, SuccessScript_ReadValue(arg0));
        break;
    case 0xF030:
        s->pc = pc + 1;
        v = SuccessItem_Count(lbl_1_bss_E850, SuccessScript_ReadValue(arg0));
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF031:
        s->pc = pc + 1;
        v = SuccessItem_CanAdd(lbl_1_bss_E850, SuccessScript_ReadValue(arg0));
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        break;
    case 0xF032:
        return SuccessScript_TellChanges(arg0);
    case 0xF015:
        s->pc = pc + 1;
        SuccessTalk_WritePlayerName(s->b);
        s->b6 = 1;
        s->b5 = 1;
        break;
    case 0xF016:
        s->pc = pc + 1;
        SuccessTalk_WritePitchName(s->b);
        s->b6 = 1;
        s->b5 = 1;
        break;
    case 0xF033:
        s->pc = pc + 1;
        SuccessTalk_WriteNumber(s->b, SuccessScript_ReadValue(arg0));
        s->b6 = 1;
        s->b5 = 1;
        break;
    case 0xF034:
        s->pc = pc + 1;
        SuccessTalk_WriteNumber(s->b, __abs(SuccessScript_ReadValue(arg0)));
        s->b6 = 1;
        s->b5 = 1;
        break;
    case 0xF036:
        s->pc = pc + 1;
        SuccessStreaks_Set(s->a, 1, SuccessScript_ReadValue(arg0));
        break;
    case 0xF037:
        s->pc = pc + 1;
        SuccessStreaks_Set(s->a, 0, 0);
        break;
    case 0xF038: case 0xF039:
        s->pc = pc + 1;
        SuccessTalk_SetLogOnly(s->b, *pc);
        break;
    case 0xF03A:
        if (SuccessWipe_GetStep((s8 *)s->a) != 0) {
            return 1;
        }
        s->pc++;
        ((void  (*)(u8 *, s32))SuccessTalk_StartBanner)(s->b, SuccessScript_ReadValue(arg0));
        return 1;
    case 0xF03B: case 0xF03C: case 0xF03D: case 0xF03E: case 0xF03F:
        if (SuccessWipe_GetStep((s8 *)s->a) != 0) {
            return 1;
        }
        ((void  (*)(u8 *, s32))SuccessTalk_StartBanner)(s->b, *s->pc++ - 0xF035);
        return 1;
    case 0xF101:
        s->pc = pc + 1;
        SuccessTalk_RemoveSpeaker(s->b);
        break;
    case 0xF102:
        s->pc = pc + 1;
        SuccessTalk_ClearStage(s->b);
        break;
    case 0xF103:
        s->pc = pc + 1;
        SuccessTalk_BringSpeakerToFront(s->b);
        break;
    case 0xF100:
        s->pc = pc + 1;
        SuccessTalk_LoadSpeaker(s->b);
        break;
    case 0xF104: case 0xF105:
        s->pc = pc + 1;
        id = *pc;
        SuccessTalk_BringSpeaker(s->b, id, 0, SuccessScript_ReadValue(arg0));
        break;
    case 0xF106: case 0xF107:
        s->pc = pc + 1;
        id = *pc;
        SuccessTalk_BringSpeaker(s->b, id, 1, SuccessScript_ReadValue(arg0));
        break;
    case 0xF10C: case 0xF10D: case 0xF10E: case 0xF10F: case 0xF110: case 0xF111: case 0xF112:
        s->pc = pc + 1;
        SuccessTalk_StartMark(s->b, *pc);
        break;
    case 0xF040:
        s->pc = pc + 1;
        switch (SuccessScript_ReadValue(arg0)) {
        default:
            v = 0;
            break;
        case 1:
            v = 2;
            break;
        case 2:
            v = 5;
            break;
        case 3:
            v = 8;
            break;
        }
        {
            void *scene = (void *)PadManager_GetMergedPad(Engine_GetPad(), 0);
            ((V1DC4C0 *)scene)->vf5C(v);
        }
        break;
    case 0xF035:
        s->pc = pc + 1;
        Sound_Post(SuccessScript_ReadValue(arg0));
        break;
    case 0xFFE0:
        s->pc = pc + 1;
        SuccessTalk_ClearChoices(s->b);
        break;
    case 0xFFE1:
        s->pc = (u16 *)SuccessTalk_AddChoice(s->b, pc);
        break;
    case 0xFFE2: case 0xFFE3:
        s->pc = pc + 1;
        id = *pc;
        v = ((s32  (*)(void *, s32, s32))SuccessTalk_UpdateChoices)(s->b, id, SuccessScript_ReadValue(arg0));
        if (v < 0) {
            s->pc = pc;
        } else {
            SuccessScript_JumpToChoice(arg0, v);
        }
        return 1;
    case 0xFFE4: case 0xFFE5:
        s->pc = pc + 1;
        id = *pc;
        v = ((s32  (*)(void *, s32, s32))SuccessTalk_UpdateChoices)(s->b, id, SuccessScript_ReadValue(arg0));
        if (v < 0) {
            s->pc = pc;
            return 1;
        }
        if (v >= 10) {
            v = -1;
        }
        SuccessScript_ChangeVariable(arg0, 0, *s->pc++, v);
        return 1;
    case 0xFFE6:
        s->pc = pc + 3;
        break;
    case 0xFFE7:
        s->pc = pc + 1;
        s->pc = (u16 *)Success_GetEventScript(s->b, *s->pc);
        break;
    case 0xFFE8:
        SuccessScript_CallScript(arg0);
        break;
    case 0xFFE9:
        return SuccessScript_RunChild(arg0);
    case 0xFFEA:
        s->b7 = 0;
        return 1;
    case 0xFFEB:
        s->pc = pc + 2;
        id = pc[1];
        SuccessScript_ChangeVariable(arg0, 0, id, SuccessScript_ReadValue(arg0));
        break;
    case 0xFFEC:
        s->pc = pc + 2;
        SuccessScript_ChangeVariable(arg0, 1, pc[1], 1);
        break;
    case 0xFFED:
        SuccessScript_Assign(arg0, 1);
        break;
    case 0xFFEF:
        SuccessScript_Calculate(arg0, 1);
        break;
    case 0xFFF0:
        s->pc = pc + 2;
        SuccessScript_ChangeVariable(arg0, 2, pc[1], 1);
        break;
    case 0xFFF1:
        SuccessScript_Assign(arg0, 2);
        break;
    case 0xFFF2:
        SuccessScript_Calculate(arg0, 2);
        break;
    case 0xFFF3:
        SuccessScript_Assign(arg0, 3);
        break;
    case 0xFFF4:
        SuccessScript_Calculate(arg0, 3);
        break;
    case 0xFFF5:
        SuccessScript_Assign(arg0, 4);
        break;
    case 0xFFF6:
        SuccessScript_Calculate(arg0, 4);
        break;
    case 0xFFF7:
        SuccessScript_Assign(arg0, 5);
        break;
    case 0xFFF8:
        SuccessScript_Calculate(arg0, 5);
        break;
    case 0xFFF9:
        SuccessScript_Assign(arg0, 6);
        break;
    case 0xFFFA:
        SuccessScript_Calculate(arg0, 6);
        break;
    case 0xFFFB:
        SuccessScript_Assign(arg0, 7);
        break;
    case 0xFFFC:
        SuccessScript_Calculate(arg0, 7);
        break;
    case 0xFFFD:
        SuccessScript_Assign(arg0, 8);
        break;
    case 0xFFFE:
        SuccessScript_Calculate(arg0, 8);
        break;
    case 0xFFFF:
        if (s->depth != 0) {
            s->depth--;
            s->pc = s->stack[s->depth];
        } else {
            s->b7 = 0;
            return 1;
        }
        break;
    default:
        switch (*pc & 0xFFE0) {
        case 0xFE00:
            SuccessScript_RunIf(arg0);
            break;
        case 0xFE20:
            s->pc++;
            break;
        case 0xFE40:
            SuccessScript_RunElse(arg0);
            break;
        case 0xFE60:
            SuccessScript_RunSwitch(arg0);
            break;
        case 0xFE80:
            s->pc += 2;
            break;
        case 0xFEA0:
            s->pc++;
            break;
        case 0xFEC0:
            SuccessScript_RunBreak(arg0);
            break;
        case 0xFEE0:
            s->pc++;
            break;
        case 0xFF00:
            SuccessScript_RunIf(arg0);
            break;
        case 0xFF20:
            SuccessScript_RunBreak(arg0);
            break;
        case 0xFF40:
            SuccessScript_RunLoopEnd(arg0);
            break;
        default:
            if (*pc >= 0xF120 && *pc < 0xF148) {
                SuccessTalk_SetExpression(s->b, *s->pc++);
            } else if (*pc >= 0xF200 && *pc < 0xF241) {
                SuccessTalk_SetSpeaker(s->b, *s->pc++);
            } else if (*pc >= 0xF241 && *pc < 0xF245) {
                id = *s->pc++;
                if (*s->pc >= 0xF200 && *s->pc <= 0xF240) {
                    v = *s->pc++;
                } else {
                    v = 0xF225;
                }
                SuccessTalk_SetStandIn(s->b, id, v);
            } else if (*pc >= 0xF250 && *pc < 0xF256) {
                SuccessTalk_SetStandInLook(s->b, *s->pc++);
            } else if (*pc >= 0xF300 && *pc < 0xF334) {
                SuccessBackground_Change(s->a, *s->pc++ - 0xF2FF);
            } else {
                if ((u32)SuccessTalk_IsWaiting(s->b) == 1 || (u32)SuccessFaces_AreMoving(s->a) == 1 || SuccessWipe_GetStep((s8 *)s->a) != 0) {
                    return 1;
                }
                v = 0;
                if (SuccessMain_Get() != 0) {
                    v = SuccessMain_GetWeekPictureStep();
                }
                if (v == -1 || v == 2) {
                    return 1;
                }
                s->b6 = 1;
                s->b5 = 1;
                id = *s->pc++;
                if (id == 0xFFDF) {
                    id = 0;
                }
                return SuccessTalk_AddLetter(s->b, id);
            }
            break;
        }
        break;
    }
    return 0;
}
#pragma cplusplus reset
#pragma dont_inline reset

extern u16 *SuccessScript_SkipValue(void *, u16 *);
/* Jumps over one command of a script without running it. */
u16 *SuccessScript_SkipCommand(void *arg0, u16 *p) {
    u16 c = *p;
    s32 i;
    s32 w;
    switch (c) {
    case 0xF000: case 0xF001: case 0xF002: case 0xF003: case 0xF004: case 0xF005: case 0xF006: case 0xF007:
    case 0xF008: case 0xF009: case 0xF00A: case 0xF00B: case 0xF00C: case 0xF00D: case 0xF00E: case 0xF00F:
    case 0xF010: case 0xF011: case 0xF012: case 0xF013: case 0xF014: case 0xF02A: case 0xF032: case 0xF037:
    case 0xF038: case 0xF039: case 0xF03B: case 0xF03C: case 0xF03D: case 0xF03E: case 0xF03F: case 0xF100:
    case 0xF101: case 0xF102: case 0xF103: case 0xF109: case 0xF10C: case 0xF10D: case 0xF10E: case 0xF10F:
    case 0xF110: case 0xF111: case 0xF112:
        p++;
        break;
    case 0xF015: case 0xF020: case 0xF021: case 0xF023: case 0xF025: case 0xF033: case 0xF034: case 0xF035:
    case 0xF036: case 0xF03A: case 0xF040: case 0xF104: case 0xF106: case 0xF108: case 0xF10A: case 0xF10B:
        p = SuccessScript_SkipValue(arg0, p + 1);
        break;
    case 0xF024: case 0xF02C: case 0xF02E: case 0xF030: case 0xF031:
        p = SuccessScript_SkipValue(arg0, p + 1) + 1;
        break;
    case 0xF022:
        p = SuccessScript_SkipValue(arg0, p + 2);
        break;
    case 0xF026: case 0xF027: case 0xF029:
        p += 2;
        break;
    case 0xF02B: case 0xF02D: case 0xF02F:
        p = SuccessScript_SkipValue(arg0, p + 1);
        p = SuccessScript_SkipValue(arg0, p);
        break;
    case 0xFFE0: case 0xFFEA:
        p++;
        break;
    case 0xFFE1:
        p++;
        for (i = 0; i < 116; i++) {
            w = *p++;
            if (w == 0xFFFF) {
                return p - 1;
            }
            if (w == 0xFFE1) {
                break;
            }
        }
        break;
    case 0xFFE2: case 0xFFE3:
        p = SuccessScript_SkipValue(arg0, p + 1);
        break;
    case 0xFFE4: case 0xFFE5:
        p = SuccessScript_SkipValue(arg0, p) + 1;
        break;
    case 0xF028: case 0xFFE6:
        p += 3;
        break;
    case 0xFFE7: case 0xFFE8: case 0xFFE9:
        p += 2;
        break;
    case 0xFFEC: case 0xFFF0:
        p += 2;
        break;
    case 0xFFEB: case 0xFFED: case 0xFFF1: case 0xFFF3: case 0xFFF5: case 0xFFF7: case 0xFFF9: case 0xFFFB:
    case 0xFFFD:
        p = SuccessScript_SkipValue(arg0, p + 2);
        break;
    case 0xFFEF: case 0xFFF2: case 0xFFF4: case 0xFFF6: case 0xFFF8: case 0xFFFA: case 0xFFFC: case 0xFFFE:
        p = SuccessScript_SkipValue(arg0, p + 3);
        break;
    case 0xFFFF:
        break;
    default:
        switch (c & 0xFFE0) {
        case 0xFE00: case 0xFF00:
            p = SuccessScript_SkipValue(arg0, p + 1);
            p = SuccessScript_SkipValue(arg0, p + 1);
            break;
        case 0xFE20: case 0xFE40: case 0xFEA0: case 0xFEC0: case 0xFEE0: case 0xFF20: case 0xFF40:
            p++;
            break;
        case 0xFE60:
            p = SuccessScript_SkipValue(arg0, p + 1);
            break;
        case 0xFE80:
            p += 2;
            break;
        default:
            if (c >= 0xF241 && c <= 0xF244) {
                p++;
                if (*p >= 0xF200 && *p <= 0xF240) {
                    p++;
                }
            } else {
                p++;
            }
            break;
        }
        break;
    }
    return p;
}

/* Reads the next value of a script: a number, one of its variables or one of the game's. */
s32 SuccessScript_ReadValue(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    extern void *gSuccessScriptVariables[];
    typedef struct { void *ptr; u16 kind; u16 x; } Var;
    typedef struct { u8 a[0x4C]; u16 *pc; u8 b[0xC0]; u8 v1[10]; s8 v2[10]; u16 v3[10]; s16 v4[10]; s32 v5[10]; s32 v6[10]; } S;
    S *s = (S *)arg0;
    s32 v = 0;
    u16 op = *s->pc++;
    if (op == 0xFFFD) {
        v = *(s16 *)s->pc++;
    } else if (op == 0xFFFE) {
        v = *s->pc++;
        v += *s->pc++ << 16;
    } else if (op >= 0x8000) {
        s32 kind;
        op -= 0x8000;
        kind = op >> 8;
        op &= 0xFF;
        switch (kind) {
        case 1:
            if (op < 10) {
                v = s->v1[op];
            }
            break;
        case 2:
            if (op < 10) {
                v = s->v2[op];
            }
            break;
        case 3:
            if (op < 10) {
                v = s->v3[op];
            }
            break;
        case 4:
            if (op < 10) {
                v = s->v4[op];
            }
            break;
        case 5:
            if (op < 10) {
                v = s->v5[op];
            }
            break;
        case 6:
            if (op < 10) {
                v = s->v6[op];
            }
            break;
        }
    } else {
        void *ptr = ((Var *)((u8 *)gSuccessScriptVariables))[op].ptr;
        if (ptr == 0) {
            return 0;
        }
        switch (((Var *)((u8 *)gSuccessScriptVariables))[op].kind) {
        default:
            v = 0;
            break;
        case 1:
            v = *(u8 *)ptr;
            break;
        case 2:
            v = *(s8 *)ptr;
            break;
        case 3:
            v = *(u16 *)ptr;
            break;
        case 4:
            v = *(s16 *)ptr;
            break;
        case 5:
            v = *(s32 *)ptr;
            break;
        case 6:
            v = *(s32 *)ptr;
            break;
        }
    }
    return v;
}

/* Jumps over a value of a script. */
u16 *SuccessScript_SkipValue(void *arg0, u16 *arg1) {
    if (*arg1 == 0xFFFD) {
        return arg1 + 2;
    }
    if (*arg1 == 0xFFFE) {
        return arg1 + 3;
    }
    return arg1 + 1;
}
#define APPLY_1DDD80(x) \
    switch (op) { \
    case 0: x = value; break; \
    case 1: { s32 t = x; x = t + value; }; break; \
    case 2: x = x - value; break; \
    case 3: { s32 t = x; x = t * value; }; break; \
    case 4: x = x / value; break; \
    case 5: x = x % value; break; \
    case 6: { s32 t = x; x = t & value; }; break; \
    case 7: { s32 t = x; x = t | value; }; break; \
    case 8: { s32 t = x; x = t ^ value; }; break; \
    }
/* Sets, adds to or combines a variable of the script or of the game. */
void SuccessScript_ChangeVariable(void * arg0, s32 op_, s32 id, s32 value) {
    u32 op = (u32)op_;
    typedef struct { u8 pad[0x110]; u8 a[10]; s8 b[10]; u16 c[10]; s16 d[10]; u32 e[10]; s32 f[10]; } Vars;
    typedef struct { void *p; u16 type; } Ref;
    extern void *gSuccessScriptVariables[];
    Vars *vars = (Vars *)arg0;
    if (id >= 0x8000) {
        s32 kind;
        s32 i;
        i = id - 0x8000;
        kind = i / 256;
        i %= 256;
        if (i >= 10) {
            return;
        }
        switch (kind) {
        case 1:
            APPLY_1DDD80(vars->a[i])
            break;
        case 2:
            APPLY_1DDD80(vars->b[i])
            break;
        case 3:
            APPLY_1DDD80(vars->c[i])
            break;
        case 4:
            APPLY_1DDD80(vars->d[i])
            break;
        case 5:
            APPLY_1DDD80(vars->e[i])
            break;
        case 6:
            APPLY_1DDD80(vars->f[i])
            break;
        }
    } else {
        void *p = ((Ref *)((u8 *)gSuccessScriptVariables))[id].p;
        if (p == 0) {
            return;
        }
        switch (((Ref *)((u8 *)gSuccessScriptVariables))[id].type) {
        case 1:
            APPLY_1DDD80(*(u8 *)p)
            break;
        case 2:
            APPLY_1DDD80(*(s8 *)p)
            break;
        case 3:
            APPLY_1DDD80(*(u16 *)p)
            break;
        case 4:
            APPLY_1DDD80(*(s16 *)p)
            break;
        case 5:
            APPLY_1DDD80(*(u32 *)p)
            break;
        case 6:
            APPLY_1DDD80(*(s32 *)p)
            break;
        }
    }
}

/* Calls one of the game's functions from a script, once or until it ends. */
s32 SuccessScript_CallFunction(u8 *arg0, s32 mode) {
    void SuccessEvent_StartScreen(void);
    extern void *gSuccessScriptVariables[];
    typedef struct { s32 (*fn)(void); s32 x; } Cmd;
    typedef struct { u8 a[0x3C]; void *win; u8 b[5]; u8 c : 7; u8 busy : 1; u8 d[2]; s32 (*fn)(void); u16 *pc; } S;
    S *s = (S *)arg0;
    if (mode == 0) {
        s->pc++;
        s->fn = ((Cmd *)((u8 *)gSuccessScriptVariables))[*s->pc++].fn;
        s->fn();
        return 1;
    }
    if (mode == 1) {
        u16 *pc = s->pc;
        s->pc = pc + 2;
        return ((Cmd *)((u8 *)gSuccessScriptVariables))[pc[1]].fn();
    }
    if (!s->busy) {
        SuccessTalk_HideBox(s->win, 1);
        s->fn = ((Cmd *)((u8 *)gSuccessScriptVariables))[s->pc[1]].fn;
        if (s->fn == 0) {
            s->pc += 2;
            return 1;
        }
        s->busy = 1;
        ((s32 (*)())SuccessEvent_StartScreen)();
    }
    s->fn();
    if (SuccessEvent_IsScreenOpen() == 0) {
        s->busy = 0;
        s->pc += 2;
        return 1;
    }
    return 0;
}

extern s32 SuccessScript_ReadValue(void *);
extern void SuccessScript_ChangeVariable(void *, s32, s32, s32);
/* Runs an assignment of a script. */
void SuccessScript_Assign(u8 *arg0, s32 arg1) {
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    u16 code;
    s32 value;
    ((SuccessScript *)arg0)->unk4C = p + 2;
    code = p[1];
    value = SuccessScript_ReadValue(arg0);
    SuccessScript_ChangeVariable(arg0, arg1, code, value);
}

/* Runs a sum or other operation of two values and keeps the result. */
void SuccessScript_Calculate(u8 *arg0, s32 arg1) {
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    u16 code;
    s32 lhs;
    s32 rhs;
    ((SuccessScript *)arg0)->unk4C = p + 2;
    code = p[1];
    lhs = SuccessScript_ReadValue(arg0);
    rhs = SuccessScript_ReadValue(arg0);
    switch (arg1) {
        case 0:
        case 1:
            lhs += rhs;
            break;
        case 2:
            lhs -= rhs;
            break;
        case 3:
            lhs *= rhs;
            break;
        case 4:
            lhs /= rhs;
            break;
        case 5:
            lhs %= rhs;
            break;
        case 6:
            lhs &= rhs;
            break;
        case 7:
            lhs |= rhs;
            break;
        case 8:
            lhs ^= rhs;
            break;
    }
    SuccessScript_ChangeVariable(arg0, 0, code, lhs);
}

/* Goes on with another script and comes back afterwards. */
void SuccessScript_CallScript(u8 *arg0) {
    u32 i = ((Success *)arg0)->unk46;
    if (i >= 0x10) {
        *(u8 **)((u8 *)&((SuccessScript *)arg0)->unk4C) += 4;
    } else {
        *(u8 **)(arg0 + i * 4 + OFFSET_OF(Success, picture)) = ((u8 *)((SuccessScript *)arg0)->unk4C) + 4;
        ((Success *)arg0)->unk46 = i + 1;
        *(s32 *)((u8 *)&((SuccessScript *)arg0)->unk4C) = Success_GetEventScript(((SuccessScript *)arg0)->unk3C, *(u16 *)(((u8 *)((SuccessScript *)arg0)->unk4C) + 2));
    }
}

/* Runs another script as a child and waits until it ends. */
s32 SuccessScript_RunChild(u8 *arg0) {
    struct Flags45 { u8 a : 6; u8 b : 1; u8 c : 1; };
    struct Flags45 *f = (struct Flags45 *)(((SuccessScript *)arg0)->obj45);
    if (f->b == 0) {
        f->b = 1;
        ((SuccessScript *)arg0)->unk40 = SuccessScript_Open(arg0, ((Success *)arg0)->unk44 + 1, Success_GetEventScript(((SuccessScript *)arg0)->unk3C, *(u16 *)(((u8 *)((SuccessScript *)arg0)->unk4C) + 2)));
    } else if (SuccessScript_Get(((Success *)arg0)->unk44 + 1) == 0) {
        f->b = 0;
        *(u8 **)((u8 *)&((SuccessScript *)arg0)->unk4C) += 4;
        return 0;
    }
    return 1;
}

/* Tests a condition of a script and jumps to the else or the end when it fails. */
void SuccessScript_RunIf(u8 *arg0) {
    typedef struct { u8 a[0x45]; u8 run : 1; u8 b : 7; u8 c[6]; u16 *pc; u8 d[0x40]; u16 *label[32]; } S;
    S *s = (S *)arg0;
    u16 *pc = s->pc;
    s32 op = *pc;
    s32 i = op & 0x1F;
    s32 a;
    s32 b;
    s32 c;
    s32 ok;
    op &= 0xFFE0;
    if (op == 0xFF00) {
        s->label[i] = pc;
    }
    s->pc++;
    a = SuccessScript_ReadValue(s);
    c = *s->pc++;
    b = SuccessScript_ReadValue(s);
    ok = 0;
    switch (c) {
    case 0:
        if (a == b) {
            ok = 1;
        }
        break;
    case 1:
        if (a != b) {
            ok = 1;
        }
        break;
    case 2:
        if (a > b) {
            ok = 1;
        }
        break;
    case 3:
        if (a >= b) {
            ok = 1;
        }
        break;
    case 4:
        if (a < b) {
            ok = 1;
        }
        break;
    case 5:
        if (a <= b) {
            ok = 1;
        }
        break;
    case 6:
        if (a & b) {
            ok = 1;
        }
        break;
    }
    if (ok != 1u) {
        if (op == 0xFE00) {
            if (SuccessScript_FindCode(s, (u16)(i + 0xFE20), (u16)(i + 0xFE40)) == 0) {
                s->run = 0;
            }
        } else {
            if (SuccessScript_FindCode(s, (u16)(i + 0xFF40), 0) == 0) {
                s->run = 0;
            }
        }
    }
}

/* At the end of an if block, jumps to its end. */
void SuccessScript_RunElse(u8 *arg0) {
    struct Flags45 { u8 b7 : 1; u8 rest : 7; };
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    u16 v;
    u16 lo;
    ((SuccessScript *)arg0)->unk4C = p + 1;
    v = *p;
    lo = v & 0x1F;
    if (SuccessScript_FindCode(arg0, 0xFE20 + lo, 0xFFFF) == 0) {
        ((struct Flags45 *)(((SuccessScript *)arg0)->obj45))->b7 = 0;
    }
}

/* Goes back to the start of a loop. */
void SuccessScript_RunLoopEnd(u8 *arg0) {
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    ((SuccessScript *)arg0)->unk4C = ((u16 **)(((u8 *)((SuccessScript *)arg0) + OFFSET_OF(Success, picture.pane.position))))[*p & 0x1F];
}

#pragma use_lmw_stmw on
/* Jumps to the case of a script that matches a value. */
void SuccessScript_RunSwitch(u8 *arg0) {
    struct Flags45 { u8 b7 : 1; u8 rest : 7; };
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    s32 value;
    u16 index;
    u16 *saved;
    u32 tokenBase;
    s32 token;
    s32 operand;

    ((SuccessScript *)arg0)->unk4C = p + 1;
    index = *p;
    index &= 0x1F;
    value = SuccessScript_ReadValue(arg0);
    saved = ((SuccessScript *)arg0)->unk4C;
    tokenBase = 0x10000 + index;
    for (;;) {
        token = SuccessScript_FindCode(arg0, (u16)(tokenBase - 0x120), (u16)(tokenBase - 0x180)) & 0xFFE0;
        if (token == 0) {
            ((struct Flags45 *)(((SuccessScript *)arg0)->obj45))->b7 = 0;
            break;
        }
        if (token == 0xFEE0) {
            break;
        }
        if (token == 0xFE80) {
            if (value < 0) {
                operand = *(((s16 *)((SuccessScript *)arg0)->unk4C))++;
            } else {
                operand = *(((SuccessScript *)arg0)->unk4C)++;
            }
            if (operand == value) {
                break;
            }
        }
    }
    if (token == 0xFEE0) {
        ((SuccessScript *)arg0)->unk4C = saved;
        SuccessScript_FindCode(arg0, 0xFEE0 + index, 0xFEA0 + index);
    }
}
#pragma use_lmw_stmw reset

/* Leaves a loop or a switch of a script. */
void SuccessScript_RunBreak(u8 *arg0) {
    struct Flags45 { u8 b7 : 1; u8 rest : 7; };
    u16 base = 0xFF40;
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    u16 v;
    u16 lo;
    ((SuccessScript *)arg0)->unk4C = p + 1;
    v = *p;
    lo = v & 0x1F;
    if ((v & 0xFFE0) == 0xFEC0) {
        base = 0xFEE0;
    }
    if (SuccessScript_FindCode(arg0, base + lo, 0) == 0) {
        ((struct Flags45 *)(((SuccessScript *)arg0)->obj45))->b7 = 0;
    }
}

#pragma use_lmw_stmw on
/* Goes on with the script that belongs to the choice made. */
void SuccessScript_JumpToChoice(u8 *arg0, s32 arg1) {
    s32 n = SuccessTalk_GetChoiceCount(((s8 *)((SuccessScript *)arg0)->unk3C));
    if (arg1 >= 10) {
        *(u8 **)((u8 *)&((SuccessScript *)arg0)->unk4C) += (n * 3) << 1;
        return;
    }
    {
        u8 *saved = ((u8 *)((SuccessScript *)arg0)->unk4C);
        s32 i;
        for (i = 0; i <= arg1; i++) {
            s32 tok = SuccessScript_FindCode(arg0, 0xFFE6, 0xFFFF);
            if (tok == 0) {
                break;
            }
            if (tok == 0xFFE6) {
                if (*((SuccessScript *)arg0)->unk4C == arg1) {
                    ((SuccessScript *)arg0)->unk4C += 1;
                    ((SuccessScript *)arg0)->unk4C = (u16 *)Success_GetEventScript(((SuccessScript *)arg0)->unk3C, *((SuccessScript *)arg0)->unk4C);
                    return;
                }
            }
        }
        *(u8 **)((u8 *)&((SuccessScript *)arg0)->unk4C) = saved + ((n * 3) << 1);
    }
}
#pragma use_lmw_stmw reset

/* Looks forward in a script for one of two codes. */
int SuccessScript_FindCode(void *arg0, u16 arg1, u16 arg2) {
    u16 *p = ((SuccessScript *)arg0)->unk4C;
    while (*p != 0xFFFF) {
        if (*p != 0 && (*p == arg1 || *p == arg2)) {
            ((SuccessScript *)arg0)->unk4C = p + 1;
            return *p;
        }
        p = SuccessScript_SkipCommand(arg0, p);
    }
    return 0;
}

extern s32 SuccessTalk_TakeNextChange(void *);
/* Tells the player one by one the changes an event brought. */
s32 SuccessScript_TellChanges(u8 *arg0) {
    struct Flags45 { u8 a : 6; u8 b : 1; u8 c : 1; };
    struct Flags45 *flags = (struct Flags45 *)(((SuccessScript *)arg0)->obj45);
    if (flags->b == 0) {
        s32 index = SuccessTalk_TakeNextChange(((SuccessScript *)arg0)->unk3C);
        s32 id;
        if (index < 0) {
            ((SuccessScript *)arg0)->unk4C += 1;
            return 0;
        }
        flags->b = 1;
        if (index < 0x1B) {
            id = 0x174;
        } else if (index < 0x21) {
            id = 0x18D;
        } else {
            id = 0x18E;
            if (index < 0x81) {
                id = 0x179;
            }
        }
        ((SuccessScript *)arg0)->unk40 = SuccessScript_Open(arg0, ((Success *)arg0)->unk44 + 1, Success_GetEventScript(((SuccessScript *)arg0)->unk3C, id));
    } else if (SuccessScript_Get(((Success *)arg0)->unk44 + 1) == 0) {
        flags->b = 0;
    }
    return 1;
}

/* Opens the conversation of an event. */
void *SuccessTalk_Open(void *arg0, void *arg1) {
    extern void *SuccessTalk_Create(void *, void *);
    void *obj;
    if (gSuccessTalk[0] != 0) {
        return 0;
    }
    obj = Memory_NewInHeap(0xB04, 1);
    if (obj != 0) {
        obj = SuccessTalk_Create(obj, arg1);
    }
    gSuccessTalk[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessTalk[0];
}

/* Gives the conversation if one is running. */
void* SuccessTalk_Get(void) { return gSuccessTalk[0]; }

extern ScreenCallback lbl_1_data_4AFF0[];
extern void SuccessTalk_Init(void *);
#pragma cplusplus on
/* Prepares the conversation of an event. */
extern "C" void *SuccessTalk_Create(Obj1EA *obj, void *arg1) {
    extern void SuccessStage_KeepPlayerName();
    SuccessBlinkWindow_Create(obj);
    *(void **)obj = ((u8 *)lbl_1_data_4AFF0);
    *(s32 *)((u8 *)&*(void * *)((u8 *)((SuccessTalk *)obj) + OFFSET_OF(SuccessTalk, window.unkEC))) = (s32)SuccessStage_Get();
    ((SuccessTalk *)obj)->successScript = 0;
    ((SuccessTalk *)obj)->unkF4 = arg1;
    SuccessStage_KeepPlayerName();
    SuccessTalk_Init(obj);
    obj->vf1C(1);
    return obj;
}

#pragma cplusplus on
/* Destroys the conversation. */
extern "C" void *SuccessTalk_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessTalk[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Notes that the script of the conversation has ended. */
extern "C" void SuccessTalk_ForgetChild(void *arg0, void *arg1) {
    extern void Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == ((SuccessTalk *)arg0)->successScript) {
            ((SuccessTalk *)arg0)->successScript = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

struct Flags15C {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 14;
};
class V1DF498 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
};

/* Runs the conversation through its steps. */
extern "C" void SuccessTalk_Update(void *arg0) {
    extern long SuccessTalk_StartEntry(unsigned char *);
    extern long SuccessTalk_UpdateUse(void *);
    extern long SuccessTalk_StartFinish(void);
    extern long SuccessTalk_Finish(void *);
    switch (*(s8 *)((u8 *)((SuccessTalk *)arg0) + 0x35)) {
    case 1:
        if ((u32)SuccessTalk_StartEntry((unsigned char *)arg0) == 1) ((V1DF354 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessTalk_UpdateUse(arg0) == 1) ((V1DF354 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessTalk_StartFinish() == 1) ((V1DF354 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessTalk_Finish(arg0) == 1) ((V1DF354 *)arg0)->vf1C(6);
        break;
    }
}

/* When the stage is ready builds the window and starts the event. */
extern "C" long SuccessTalk_StartEntry(unsigned char *arg0) {
    extern void SuccessTalk_Build(void *);
    extern long Success_StartEvent(unsigned char *);
    if (SuccessStage_GetFade(*(void * *)((u8 *)((SuccessTalk *)arg0) + OFFSET_OF(SuccessTalk, window.unkEC))) != 0) {
        return 0;
    }
    SuccessTalk_Build(arg0);
    Success_StartEvent(arg0);
    return 1;
}

/* One frame of conversation: looks at the skip button and waits for the script to end. */
extern "C" long SuccessTalk_UpdateUse(void *arg0) {
    extern int Input_IsHeld(void *, int);
    extern void SuccessTalk_UpdateHold(void *);
    if (SuccessScript_Get(0) == 0) {
        return 1;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->unk107 == 0) {
        ((Flags15C *)((u8 *)&((SuccessTalk *)arg0)->unk15C))->b1 = 0;
        if (Input_IsHeld(0, 7) != 0 || Input_IsHeld(0, 0xE) != 0) {
            ((Flags15C *)((u8 *)&((SuccessTalk *)arg0)->unk15C))->b1 = 1;
        }
    } else {
        ((Flags15C *)((u8 *)&((SuccessTalk *)arg0)->unk15C))->b1 = 0;
    }
    SuccessTalk_UpdateHold(arg0);
    ((V1DF498 *)arg0)->vf28();
    return 0;
}

#pragma cplusplus reset

/* Goes to end the conversation when its script is over. */
s32 SuccessTalk_StartFinish(void) {
    M2C_UNK SuccessTalk_Finish();
    SuccessTalk_Finish();
    return 1;
}

/* Ends the task of the conversation. */
s32 SuccessTalk_Finish(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

extern void SuccessTalk_Hide(void *);
extern void SuccessTalk_DestroyParts(void *);
extern void SuccessTalk_ClearText();
extern void SuccessTalk_HideBox(void *, s32);
extern void SuccessTalk_ClearChanges(void *);
extern void *SuccessScript_Open(void *, s32, s32);
extern s32 Success_GetEventScript(void *, s32);
extern s32 gSuccessEventScripts[];
/* Frees what the conversation made. */
void SuccessTalk_Release(void *arg0) {
    SuccessTalk_Hide(arg0);
    SuccessTalk_DestroyParts(arg0);
    gSuccessTalk[0] = 0;
}

/* Starts the chosen event of Success mode. */
s32 Success_StartEvent(u8 *arg0) {
    struct F { u16 hi : 3; u16 lo : 13; };
    if ((u32)((s32)((SuccessTalk *)arg0)->unkF4 - 1) > 0x3CA) {
        return 0;
    }
    ((struct F *)(arg0 + OFFSET_OF(SuccessTalk, unk15C)))->hi = 0;
    SuccessTalk_ClearText();
    SuccessTalk_ClearChanges(arg0);
    ((SuccessTalk *)arg0)->successScript = SuccessScript_Open(arg0, 0, Success_GetEventScript(arg0, (s32)((SuccessTalk *)arg0)->unkF4));
    return 1;
}

#pragma dont_inline on
/* Finds the script of an event of Success mode. */
s32 Success_GetEventScript(void *arg0, s32 arg1) {
    struct B { u8 a : 5; u8 b : 1; u8 c : 2; };
    extern u8 lbl_1_bss_BA58[];
    extern s32 gSuccessEventScripts[];
    struct B *flags = (struct B *)&((SuccessState *)lbl_1_bss_BA58)->flags139;
    s32 n;
    if (flags->b) {
        flags->b = 0;
        arg1 = SuccessScript_GetOverride();
    }
    if ((u32)(arg1 - 1) > 0x3CA) {
        arg1 = 1;
    }
    n = arg1 - 1;
    return (s32)FileData_GetAddress(FILE_ScsEventData, gSuccessEventScripts[n]);
}
#pragma dont_inline reset
/* Notes that an event is waiting for a screen, from its first step. */
void SuccessEvent_StartScreen(void) {
    extern s16 lbl_1_bss_93E2;
    extern s16 lbl_1_bss_93E4;
    extern s16 lbl_1_bss_93E6;
    extern s16 lbl_1_bss_93E8;
    lbl_1_bss_93E2 = 0;
    lbl_1_bss_93E4 = 0;
    lbl_1_bss_93E6 = 0;
    lbl_1_bss_93E8 = 0;
    lbl_1_bss_93E0[0] = 1;
}

void SuccessEvent_EndScreen(void);
/* Notes that the screen an event waited for has closed. */
void SuccessEvent_EndScreen(void) {
    lbl_1_bss_93E0[0] = 0;
}
#pragma dont_inline reset

int SuccessEvent_IsScreenOpen(void);
/* Tells whether the event still waits for a screen. */
int SuccessEvent_IsScreenOpen(void) {
    return lbl_1_bss_93E0[0];
}

/* Opens the shop inside an event and waits until it closes. */
void SuccessEvent_OpenShop(void) {
    struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    extern s16 lbl_1_bss_93E2;
    extern u8 lbl_1_bss_BA58[];
    extern u8* gMatch;
    extern void *lbl_1_bss_9530;
    void *SuccessShop_Open(void*, void*, s32);
    if (lbl_1_bss_93E2 == 0) {
        u8* p;
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 1;
        p = *(u8**)(gMatch + 0x1A0AC);
        lbl_1_bss_9530 = SuccessShop_Open(p, p + 0x380, 0);
        lbl_1_bss_93E2++;
    } else if (SuccessShop_Get() == 0) {
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 0;
        SuccessEvent_EndScreen();
    }
}

/* Notes that the discount coupon was used before going into the shop. */
void SuccessEvent_UseCoupon(void) {
    extern u8 lbl_1_bss_BA58[];
    if (((SuccessState *)lbl_1_bss_BA58)->eventValues[4] == 0x3B) {
        lbl_1_bss_BA58[0x2C2D] |= 0x10;
    }
}

void SuccessEvent_AddAilment(s16 arg0);
s32 SuccessMate_IsUsed(u8 *arg0);
/* Lists what the player suffers from, for the doctor's question. */
void SuccessEvent_ListAilments(void)
{
    struct Flags13A { u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 rest : 2; };
    ((SuccessState *)lbl_1_bss_BA58)->eventResult = 0;
    if (((struct Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b7) {
        SuccessEvent_AddAilment(1);
    }
    if (((struct Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b6) {
        SuccessEvent_AddAilment(2);
    }
    if (((struct Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b5) {
        SuccessEvent_AddAilment(3);
    }
    if (((struct Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b3) {
        SuccessEvent_AddAilment(5);
    }
    if (((struct Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b2) {
        SuccessEvent_AddAilment(6);
    }
}

/* Adds an ailment to the doctor's list. */
void SuccessEvent_AddAilment(s16 arg0)
{
    switch (*(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, eventResult))) {
    default:
        return;
    case 0:
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[4] = arg0;
        break;
    case 1:
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[5] = arg0;
        break;
    case 2:
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[6] = arg0;
        break;
    case 3:
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[7] = arg0;
        break;
    case 4:
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[8] = arg0;
        break;
    case 5:
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[9] = arg0;
        break;
    }
    (*(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, eventResult)))++;
}

/* The doctor treats an ailment, which may not work. */
void SuccessEvent_TreatAilment(void) {
    extern u8 lbl_1_data_4B048[];
    typedef struct { u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; u8 b02 : 1; u8 b01 : 1; } F;
    extern u8 lbl_1_bss_BA58[];
    s32 odds;
    ((SuccessState *)lbl_1_bss_BA58)->eventResult = 0;
    odds = ((u8 *)lbl_1_data_4B048)[(((SuccessState *)lbl_1_bss_BA58)->eventValues[4] - 1) % 8] + (s8)lbl_1_bss_BA58[0x2C4D] * 5;
    if (Rand_Range(99) < odds) {
        ((SuccessState *)lbl_1_bss_BA58)->eventResult = -0x32;
        switch (((SuccessState *)lbl_1_bss_BA58)->eventValues[4]) {
        case 1:
            ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b80 = 0;
            break;
        case 2:
            ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b40 = 0;
            break;
        case 3:
            ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b20 = 0;
            break;
        case 5:
            ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b08 = 0;
            if (((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b02) {
                ((SuccessState *)lbl_1_bss_BA58)->eventValues[4] = 7;
                ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b02 = 0;
                ((SuccessState *)lbl_1_bss_BA58)->eventResult = -0x50;
            }
            break;
        case 6:
            ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b04 = 0;
            if (((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b01) {
                ((SuccessState *)lbl_1_bss_BA58)->eventValues[4] = 8;
                ((F *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->b01 = 0;
                ((SuccessState *)lbl_1_bss_BA58)->eventResult = -0x50;
            }
            break;
        }
    }
}

/* Tells the script whether the accept button was pressed. */
void SuccessEvent_ReadAccept(void) {
    lbl_1_bss_93EE = Input_IsAcceptPressed(0);
}

/* Stops the main screen from answering during a game of buttons in an event. */
void SuccessEvent_LockScreen(void) {
    extern u8 lbl_1_bss_BA58[];
    ((SuccessState *)lbl_1_bss_BA58)->flags138 |= 0x40;
}

/* Lets the main screen answer again. */
void SuccessEvent_UnlockScreen(void) {
    extern u8 lbl_1_bss_BA58[];
    ((struct Flags138 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 0;
}
extern const f32 lbl_1_rodata_17E18[2];

/* Decides whether the ball thrown at the thief hits him, by the arm of the player. */
void SuccessEvent_RollThiefThrow(void) {
    extern f32 SuccessParam_GetTopSpeed(void *, u8 *);
    s32 prob;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        prob = (s32)(SuccessParam_GetTopSpeed(lbl_1_bss_E854, lbl_1_bss_BA58) - lbl_1_rodata_17E18[0]);
        prob += (Player_GetControl(lbl_1_bss_BA58) & 0xF0u) >> 4;
        prob = prob * 100 / 65;
    } else {
        prob = Player_GetArmStrength(lbl_1_bss_BA58) * 100 / 15;
    }
    if (prob < 1) {
        prob = 5;
    } else if (prob > 95) {
        prob = 95;
    }
    lbl_1_bss_93EE = Rand_Range(99) < prob;
}

/* Decides whether the player catches the glove thief running, by his legs. */
void SuccessEvent_RollThiefChase(void) {
    extern u8 Player_GetRunSpeed(void *);
    extern u8 lbl_1_bss_E850[];
    s32 prob;
    lbl_1_bss_93EE = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x15) == 0)
            return;
    } else if (SuccessItem_CanAdd(lbl_1_bss_E850, 10) == 0)
        return;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        prob = Player_GetStamina(lbl_1_bss_BA58) * 100 / 255;
    } else {
        prob = Player_GetRunSpeed(lbl_1_bss_BA58) * 100 / 15;
    }
    if (prob < 1) {
        prob = 5;
    } else if (prob > 95) {
        prob = 95;
    }
    if (Rand_Range(99) < prob) {
        lbl_1_bss_93EE = 1;
    }
}

/* Refreshes the status panel after an event changed the player. */
void SuccessEvent_RefreshPanel(void) {
    M2C_UNK SuccessStatusPanel_Refresh();
    if ((s32)SuccessStatusPanel_Get() != 0) {
        SuccessStatusPanel_Refresh();
    }
}

/* Draws the date of the story again. */
void SuccessEvent_DrawDate(void) {
    SuccessDate_Draw((void *)SuccessStage_Get(), 1);
}

#pragma dont_inline on
/* Opens the bag so that the player throws something away. */
void SuccessEvent_MakeRoomInBag(void) {
    struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    extern s16 lbl_1_bss_93E2;
    extern u8 lbl_1_bss_BA58[];
    extern u8* gMatch;
    if (lbl_1_bss_93E2 == 0) {
        u8* p;
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 1;
        p = *(u8**)(gMatch + 0x1A0AC);
        SuccessItemMenu_Open(p, p + 0x380, 2);
        lbl_1_bss_93E2++;
    } else if (SuccessItemMenu_Get() == 0) {
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 0;
        SuccessEvent_EndScreen();
    }
}
#pragma dont_inline reset
extern s16 lbl_1_bss_93E2;
extern u8* gMatch;
extern u8 lbl_1_bss_E850[];
/* Tells whether the player has a discount coupon he has not used yet. */
s32 SuccessEvent_CanUseCoupon(void) {
    if (((lbl_1_bss_BA58[0x2c2d] >> 4) & 1) == 0 && SuccessItem_CountInBag(lbl_1_bss_E850, 0x3b) != 0) {
        return 1;
    }
    return 0;
}

void fn_1_1DFE2C(u8* arg0) {
    ((TrainingCards *)arg0)->unk27A = 1;
}

#pragma dont_inline on
s32 fn_1_1DFE38(void)
{
    extern s16 lbl_1_bss_93F4;
    u8 *p = TrainingCards_Get();
    if (lbl_1_bss_93E2 == 0) {
        lbl_1_bss_93F4 = 0;
        lbl_1_bss_93E2++;
    } else if (lbl_1_bss_93E2 == 1) {
        if (p != NULL) {
            fn_1_1DFE2C(p);
            lbl_1_bss_93E2++;
        } else if (++lbl_1_bss_93F4 >= 180) {
            lbl_1_bss_93E2++;
        }
    } else if (p == NULL) {
        SuccessEvent_EndScreen();
    }
    return 1;
}
#pragma dont_inline reset
/* Makes the team for the match and shows the batting order in the story. */
void SuccessEvent_ShowOrderBoard(void) {
    struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    void SuccessMatch_SetupRules(void);
    void SuccessMatch_SetupTeams(void);
    void* SuccessOrderBoard_Open(void*, void*);
    s32 SuccessOrderBoard_Get(void);
    if (lbl_1_bss_93E2 == 0) {
        u8* p;
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 1;
        SuccessMatch_SetupRules();
        SuccessMatch_SetupTeams();
        p = *(u8**)(gMatch + 0x1A0AC);
        SuccessOrderBoard_Open(p, p + 0x380);
        lbl_1_bss_93E2++;
    } else if (SuccessOrderBoard_Get() == 0) {
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 0;
        SuccessEvent_EndScreen();
    }
}

extern s16 lbl_1_bss_93F2;
s32 SuccessMatchReview_Destroy(void *, s32);
void* SuccessAutoBoost_Create(void*);
s32 SuccessAutoBoost_Run(void *);
s32 SuccessAutoBoost_Destroy(void *, s32);
/* Works out what the player earned in the match for the scene that follows. */
void SuccessEvent_ReviewMatch(void) {
    void* p;
    s32 flag;
    ((SuccessState *)lbl_1_bss_BA58)->eventValues[0] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->eventValues[1] = 0;
    flag = ((SuccessState *)lbl_1_bss_BA58)->eventValues[4] != 0;
    p = Memory_New(1);
    if (p != 0) {
        p = SuccessMatchReview_Create(p, flag);
    }
    if (p != 0) {
        SuccessMatchReview_Destroy(p, 1);
    }
}

/* Lets the game spend the experience points by itself when the player chose a way to grow. */
void SuccessEvent_AutoBoost(void) {
    void* p;
    lbl_1_bss_93F2 = 0;
    if (((SuccessState *)lbl_1_bss_BA58)->unk2A1C != 0) {
        p = Memory_New(0x44);
        if (p != 0) {
            p = SuccessAutoBoost_Create(p);
        }
        SuccessAutoBoost_Run(p);
        if (p != 0) {
            SuccessAutoBoost_Destroy(p, 1);
        }
    }
}

/* Opens the menu to choose where to go and waits for the answer. */
void SuccessEvent_ChoosePlace(void) {
    struct Flags138 { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; };
    if (lbl_1_bss_93E2 == 0) {
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 1;
        SuccessPlaceMenu_Open(*(u8**)(gMatch + 0x1A0AC));
        lbl_1_bss_93E2++;
    } else if (SuccessPlaceMenu_Get() == 0) {
        ((struct Flags138*)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, flags138)))->b6 = 0;
        SuccessEvent_EndScreen();
    }
}

/* Asks for the name of the player's own pitch and gives it to him. */
void SuccessEvent_NamePitch(void) {
    struct Unk_BA58 { u8 unk0[0x138]; u8 b7 : 1; u8 b6 : 1; u8 rest : 6; u8 unk139[0x2A36 - 0x139]; u16 slots[9]; };
    extern s16 lbl_1_bss_93E2;
    extern u8 lbl_1_bss_BA58[];
    extern u8 *gMatch;
    extern void PitchNameTask_Start(void *, void *);
    extern s32 PitchNameTask_GetCurrent(void);
    extern u8 SuccessEvent_EncodePitchLetter(u16);
    extern void Player_SetOwnPitchNameLetter(void *, s32, s32);
    extern void SuccessEvent_CreateOwnPitch(void);
    s32 i;
    if (lbl_1_bss_93E2 == 0) {
        u8 *p;
        ((struct Unk_BA58 *)lbl_1_bss_BA58)->b6 = 1;
        for (i = 0; i < 9; i++) {
            ((struct Unk_BA58 *)lbl_1_bss_BA58)->slots[i] = 0;
        }
        p = ((MatchState *)gMatch)->unk1A0AC;
        PitchNameTask_Start(p, p + 0x380);
        lbl_1_bss_93E2++;
    } else if (PitchNameTask_GetCurrent() == 0) {
        for (i = 0; i < 9; i++) {
            Player_SetOwnPitchNameLetter(lbl_1_bss_BA58, i, SuccessEvent_EncodePitchLetter(((struct Unk_BA58 *)lbl_1_bss_BA58)->slots[i]));
        }
        SuccessEvent_CreateOwnPitch();
        ((struct Unk_BA58 *)lbl_1_bss_BA58)->b6 = 0;
        SuccessEvent_EndScreen();
    }
}

/* Creates the player's own pitch from the direction and the kind chosen. */
void SuccessEvent_CreateOwnPitch(void) {
    void OwnPitchShape_Copy(u8 *__restrict dst, const u8 *__restrict src);
    extern u8 lbl_1_data_4B0E8[];
    extern u8 lbl_1_data_4B050[];
    typedef struct { u8 a[6]; } T;
    typedef struct { u8 id; u8 b; s16 c, d; } Q;
    s32 a;
    s32 b;
    s32 k;
    s32 *q;
    s32 lv;
    s32 i;
    s32 v[2];
    struct { s32 a; s16 b; } s;
    a = (u8)(*(s16 *)(lbl_1_bss_BA58 + 0x2D3C) + 2);
    k = a;
    for (i = 0, q = v; i < 2; i++, q++) {
        if ((u8)Player_GetPitchType(lbl_1_bss_BA58, (u8)k) == 0) {
            break;
        }
        *q = (u8)Player_GetPitchLevel(lbl_1_bss_BA58, (u8)k);
        k += 6;
    }
    if (i >= 2) {
        i = v[0] > v[1];
    }
    b = a;
    if (i != 0) {
        b = a + 6;
    }
    lv = Player_GetPitchType(lbl_1_bss_BA58, (u8)b);
    if ((u8)lv == 0) {
        switch (a) {
        case 1:
            lv = 2;
            break;
        case 2:
            lv = 3;
            break;
        case 3:
            lv = 6;
            break;
        default:
            lv = 12;
            break;
        case 5:
            lv = 20;
            break;
        case 6:
            lv = 25;
            break;
        }
        Player_SetPitchLevel(lbl_1_bss_BA58, (u8)b, 1);
    }
    s.a = 0;
    s.b = 0;
    switch (a) {
    case 0:
        Player_SetOwnPitchBase(lbl_1_bss_BA58, 0, 0);
        break;
    case 2:
        ((s32 (*)())OwnPitchShape_Copy)(&s, &((T *)lbl_1_data_4B050)[*(s16 *)(lbl_1_bss_BA58 + 0x2D3E)]);
        break;
    case 3:
        ((s32 (*)())OwnPitchShape_Copy)(&s, &((T *)lbl_1_data_4B050)[*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) + 5]);
        break;
    case 4:
        if ((u8)lv == 0x11) {
            ((s32 (*)())OwnPitchShape_Copy)(&s, &((T *)lbl_1_data_4B0E8)[*(s16 *)(lbl_1_bss_BA58 + 0x2D3E)]);
        } else {
            ((s32 (*)())OwnPitchShape_Copy)(&s, &((T *)lbl_1_data_4B050)[*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) + 10]);
        }
        break;
    case 5:
        ((s32 (*)())OwnPitchShape_Copy)(&s, &((T *)lbl_1_data_4B050)[*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) + 15]);
        break;
    case 6:
        ((s32 (*)())OwnPitchShape_Copy)(&s, &((T *)lbl_1_data_4B050)[*(s16 *)(lbl_1_bss_BA58 + 0x2D3E) + 20]);
        break;
    }
    Player_SetPitchType(lbl_1_bss_BA58, (u8)b, 0x1C);
    if ((u8)(a + 0xFF) <= 5) {
        ((Q *)&s)->id = lv;
        Player_SetOwnPitchBase(lbl_1_bss_BA58, (u8)b, (u8)lv);
    }
}

/* Copies the six bytes that describe an own pitch. */
void OwnPitchShape_Copy(u8 *__restrict dst, const u8 *__restrict src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
}

/* Plays the music of the week: one for each team and another for the matches at the end of the year. */
void Success_PlayMusic(void) {
    s32 bgm;
    if (((SuccessState *)lbl_1_bss_BA58)->unk13B != 0) {
        return;
    }
    bgm = 0x3C39;
    if (((SuccessState *)lbl_1_bss_BA58)->year <= 1) {
        if (((SuccessState *)lbl_1_bss_BA58)->month <= 8 || (((SuccessState *)lbl_1_bss_BA58)->month == 9 && ((SuccessState *)lbl_1_bss_BA58)->week <= 2)) {
            bgm = 0x3C36;
        }
    } else {
        if (((SuccessState *)lbl_1_bss_BA58)->month >= 4 || (((SuccessState *)lbl_1_bss_BA58)->month == 3 && ((SuccessState *)lbl_1_bss_BA58)->week == 4)) {
            bgm = 0x3C37;
        }
    }
    Sound_Post(bgm);
}

/* Brings back the date after a dream or a memory. */
void SuccessEvent_ShowDate(void) {
    M2C_UNK SuccessDate_SlideIn();
    if ((s32)SuccessStage_Get() != 0) {
        SuccessDate_SlideIn();
    }
}

/* Takes the date away during a dream or a memory. */
void SuccessEvent_HideDate(void) {
    M2C_UNK SuccessDate_SlideOut();
    if ((s32)SuccessStage_Get() != 0) {
        SuccessDate_SlideOut();
    }
}

#pragma dont_inline on
/* Turns year, month and week into one number of weeks. */
s16 Success_CountWeeks(s32 a, u16 b, s32 c)
{
    return a * 0x30 + b * 4 + c;
}
#pragma dont_inline reset

#pragma push
#pragma opt_common_subs off
/* Takes the result of the test on the field for the scout's words. */
void SuccessEvent_TakeTestResult(void)
{
    extern u8 lbl_1_bss_BA58[];
    extern u8 *gAtBat;
    u8 *p = (u8 *)gAtBat + FAR;   /* the fields of AtBatState from there on */

    ((SuccessState *)lbl_1_bss_BA58)->eventResult = *(s16 *)(p + (OFFSET_OF(AtBatState, practicePoints) - FAR));
    ((SuccessState *)lbl_1_bss_BA58)->eventValues[0] = p[0x7999];
    ((SuccessState *)lbl_1_bss_BA58)->eventValues[1] = 1;
    if (((SuccessState *)lbl_1_bss_BA58)->practiceResults[0] == 0x6D) {
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[1] = 0;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->practiceResults[0] == 0x6E) {
        ((SuccessState *)lbl_1_bss_BA58)->eventValues[1] = 0;
    }
}
#pragma pop
/* Notes the week of the scout's test. */
void SuccessEvent_NoteScoutWeek(void) {
    extern u8 lbl_1_bss_BA58[];
    ((SuccessState *)lbl_1_bss_BA58)->unk2D25 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
}
#pragma dont_inline reset
extern int Input_IsHeld(void *, int);
/* Tells the script whether the right direction is pressed. */
void SuccessEvent_ReadRight(void) {
    lbl_1_bss_93EE = Input_IsHeld(0, 2);
}

/* Tells the script whether the left direction is pressed. */
void SuccessEvent_ReadLeft(void) {
    lbl_1_bss_93EE = Input_IsHeld(0, 3);
}

/* From March to October lets the player see Emily in the park for the first time. */
void SuccessEvent_CanMeetEmily(void) {
    extern u8 lbl_1_bss_BA58[];
    if (((SuccessState *)lbl_1_bss_BA58)->month < 3 || ((SuccessState *)lbl_1_bss_BA58)->month > 10) {
        lbl_1_bss_93EE = 0;
        return;
    }
    ((SuccessState *)lbl_1_bss_BA58)->unk2D24 = -1;
    ((SuccessState *)lbl_1_bss_BA58)->unk2D12 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    lbl_1_bss_93EE = 1;
}

/* Lets the player meet Emily in the park again four weeks after the last time. */
void SuccessEvent_CanMeetEmilyMonthly(void) {
    extern u8 lbl_1_bss_BA58[];
    s16 cur;
    if (((SuccessState *)lbl_1_bss_BA58)->month < 3 || ((SuccessState *)lbl_1_bss_BA58)->month > 10) {
        lbl_1_bss_93EE = 0;
        return;
    }
    cur = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    if (cur - ((SuccessState *)lbl_1_bss_BA58)->unk2D12 < 4) {
        lbl_1_bss_93EE = 0;
        return;
    }
    ((SuccessState *)lbl_1_bss_BA58)->unk2D12 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    lbl_1_bss_93EE = 1;
}

/* Lets the player meet Emily in the park again two weeks after the last time. */
void SuccessEvent_CanMeetEmilySoon(void) {
    extern u8 lbl_1_bss_BA58[];
    s16 cur = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    if (cur - ((SuccessState *)lbl_1_bss_BA58)->unk2D12 < 2) {
        lbl_1_bss_93EE = 0;
        return;
    }
    ((SuccessState *)lbl_1_bss_BA58)->unk2D12 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    lbl_1_bss_93EE = 1;
}

/* Shuffles in which order the rival teams will come. */
void SuccessMatch_ShuffleRivals(void) {
    extern u8 lbl_1_bss_E7B0[];
    s32 v[6];
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    s32 t;
    v[0] = 6;
    v[1] = 7;
    v[2] = 8;
    v[3] = 3;
    v[4] = 2;
    v[5] = 1;
    for (i = 0; i < 20; i++) {
        a = Rand_Range(2);
        b = Rand_Range(2);
        t = v[a];
        v[a] = v[b];
        v[b] = t;
    }
    for (j = 0; j < 20; j++) {
        a = Rand_Range(2) + 3;
        b = Rand_Range(2) + 3;
        t = v[a];
        v[a] = v[b];
        v[b] = t;
    }
    ((SuccessState *)lbl_1_bss_BA58)->rivals[0] = v[0];
    ((SuccessState *)lbl_1_bss_BA58)->rivals[1] = v[1];
    ((SuccessState *)lbl_1_bss_BA58)->rivals[2] = v[2];
    ((SuccessState *)lbl_1_bss_BA58)->rivals[3] = v[3];
    ((SuccessState *)lbl_1_bss_BA58)->rivals[4] = v[4];
    ((SuccessState *)lbl_1_bss_BA58)->rivals[5] = v[5];
    ((SuccessState *)lbl_1_bss_BA58)->unk2D25 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    ((SuccessState *)lbl_1_bss_BA58)->eventResult = *(s32 *)((u8 *)lbl_1_bss_E7B0 + 0xC);
}

/* Picks a bat the player can still carry as a present. */
s32 SuccessGift_PickBat(void) {
    s32 ok = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        switch (Rand_Range(6)) {
        case 0:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 2) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 2;
                ok = 1;
            }
            break;
        case 1:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 3) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 3;
                ok = 1;
            }
            break;
        case 2:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 4) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 4;
                ok = 1;
            }
            break;
        case 3:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 5) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 5;
                ok = 1;
            }
            break;
        case 4:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 7) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 7;
                ok = 1;
            }
            break;
        case 5:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 8) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 8;
                ok = 1;
            } else if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 9) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 9;
                ok = 1;
            }
            break;
        case 6:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 10) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 10;
                ok = 1;
            }
            break;
        }
        if (ok != 0) {
            break;
        }
    }
    return ok;
}

#pragma dont_inline on
/* Picks spikes for a fielder as a present. */
s32 SuccessGift_PickFieldingSpikes(void) {
    extern u8 lbl_1_bss_E850[];
    s32 result = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        switch (Rand_Range(3)) {
        case 0:
            if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1C)) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x1C;
                result = 1;
            } else if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1D)) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x1D;
                result = 1;
            }
            break;
        case 1:
            if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1E)) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x1E;
                result = 1;
            }
            break;
        case 2:
            if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1F)) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x1F;
                result = 1;
            }
            break;
        }
        if (result) {
            break;
        }
    }
    return result;
}
ScreenCallback lbl_1_data_49C2C[7] = {
    0, 0, (ScreenCallback)SuccessScript_Destroy, (ScreenCallback)UpdateTask_TryCast,
    (ScreenCallback)SuccessScript_ForgetChild, (ScreenCallback)SuccessScript_Update,
    (ScreenCallback)SuccessScript_Release,
};
s32 gSuccessEventScripts[972] = {
    0x40000174, 0x40000800, 0x40000892, 0x400009ae, 0x40000c34, 0x40000ce0, 0x40000e2a, 0x40001536, 0x40001a14,
    0x40001e56, 0x40002286, 0x4000239c, 0x40002418, 0x4000252a, 0x400025be, 0x40002890, 0x40002b84, 0x40002c08,
    0x400032aa, 0x40003766, 0x40000020, 0x400037a6, 0x40003d08, 0x40003dd0, 0x4000437a, 0x40004eee, 0x4000507e,
    0x400051ae, 0x40005792, 0x40005dc0, 0x4000667a, 0x4000677a, 0x40006fa2, 0x400076e6, 0x40007e2c, 0x400085da,
    0x40008b50, 0x400092b0, 0x400097d8, 0x400098a4, 0x40009988, 0x400099f4, 0x40009a1e, 0x40009a80, 0x4000a5e0,
    0x4000abce, 0x4000b290, 0x4000b380, 0x4000b842, 0x4000c1da, 0x4000c650, 0x4000cad0, 0x4000d336, 0x4000d6d4,
    0x4000da1a, 0x4000dd9c, 0x4000e226, 0x4000e56a, 0x4000e8f8, 0x40000022, 0x4000f522, 0x4000f5b0, 0x40010cf2,
    0x40011b1e, 0x400127f6, 0x40012e96, 0x40013526, 0x400139a0, 0x40013dbc, 0x400142da, 0x4001464a, 0x400147f2,
    0x40014820, 0x40014b66, 0x400152ae, 0x40015532, 0x40016040, 0x40016594, 0x40000028, 0x40016bbe, 0x40018086,
    0x400180ba, 0x40018668, 0x400188be, 0x40018f0a, 0x40019456, 0x400195ea, 0x40019abe, 0x4001a270, 0x4001a6f6,
    0x4001ac08, 0x4001b108, 0x4001b1be, 0x4001b6f0, 0x4001b738, 0x4001b9ae, 0x4001bdec, 0x4001c590, 0x4001c956,
    0x4001d01c, 0x4001d6d0, 0x4001d784, 0x4001d806, 0x4001d926, 0x4001db58, 0x4001db9c, 0x4001dfba, 0x4001e226,
    0x4001e270, 0x4001eabe, 0x4001ebce, 0x4001ed40, 0x4001eed4, 0x4001faf4, 0x4001fc08, 0x4001fdb0, 0x4001fea2,
    0x400201a0, 0x40020b9a, 0x40020c98, 0x40020db4, 0x40020ee2, 0x40020fe4, 0x4002117a, 0x4000002a, 0x400211c6,
    0x4002129a, 0x400216c2, 0x400216e2, 0x4002173c, 0x40021ee2, 0x400228ca, 0x400229ae, 0x400229c6, 0x40022f0e,
    0x40023188, 0x40023854, 0x40023c52, 0x4000002e, 0x40023cba, 0x40023ce6, 0x400240e4, 0x40024356, 0x4002477e,
    0x40024804, 0x40024830, 0x400248ec, 0x40024e84, 0x40024f3e, 0x40024fc0, 0x40024fec, 0x40025812, 0x40025baa,
    0x40025c5a, 0x40025c86, 0x40026444, 0x40026c26, 0x40027248, 0x40027404, 0x400277c6, 0x40027900, 0x40027e5a,
    0x400283e8, 0x40028f2c, 0x400298e4, 0x4002a564, 0x4002a6f4, 0x4002ae04, 0x4002b0b6, 0x4002b33e, 0x4002b3d6,
    0x4002b72e, 0x4002b7f2, 0x4002c0a6, 0x4002cc74, 0x4002d506, 0x4002d5c2, 0x4002d736, 0x4002db42, 0x4002e8fc,
    0x4002e96e, 0x4002f4ba, 0x4002f564, 0x4002fbc4, 0x4002fda4, 0x4003083a, 0x4003093e, 0x40030ec0, 0x4003112a,
    0x40031538, 0x400315de, 0x40031966, 0x40031a0c, 0x40031d68, 0x400320f0, 0x40032184, 0x400325b6, 0x400327a6,
    0x40032c4c, 0x40032ce2, 0x40032fd8, 0x4003307a, 0x40033916, 0x40033dcc, 0x4003415e, 0x4003450c, 0x400348bc,
    0x40034f54, 0x40000036, 0x400355e6, 0x400355fe, 0x40035616, 0x40035b52, 0x400362c6, 0x40036640, 0x40036694,
    0x400368fa, 0x40036b1c, 0x40036cfe, 0x400370f6, 0x40037b68, 0x40037caa, 0x40037d3c, 0x40039812, 0x40039f72,
    0x4003a346, 0x4003abca, 0x4003afd8, 0x4003b528, 0x4003bd62, 0x4003bff4, 0x4003c1b4, 0x4003c204, 0x40000038,
    0x4000003a, 0x4003c24e, 0x4003c996, 0x4003ca26, 0x4003d3be, 0x4003d43c, 0x4000003c, 0x4003e152, 0x4000003e,
    0x4003ef30, 0x4003f302, 0x4003f372, 0x40000040, 0x4003fa0c, 0x40040018, 0x400400b2, 0x4004026e, 0x40040284,
    0x40000042, 0x40000048, 0x40040596, 0x400405ac, 0x40040ee4, 0x4000004e, 0x40040fdc, 0x40000052, 0x40000058,
    0x40041028, 0x4004108e, 0x400412b6, 0x400412cc, 0x4000005e, 0x40000064, 0x40041318, 0x4000006a, 0x40000070,
    0x40041336, 0x40041344, 0x40000072, 0x400413c4, 0x40000076, 0x40041410, 0x40041a50, 0x40041b94, 0x40041c18,
    0x40041c26, 0x4000007c, 0x40041ca6, 0x40000080, 0x40041cf2, 0x40000086, 0x40042196, 0x400427a2, 0x40042850,
    0x400428ea, 0x400429b8, 0x40042ab4, 0x40042c96, 0x40000088, 0x40042ce2, 0x4000008e, 0x400434e4, 0x40043a5e,
    0x40043c60, 0x40043d08, 0x40044666, 0x40044c2a, 0x40000090, 0x4004512e, 0x400451f4, 0x40045622, 0x400458c6,
    0x40045922, 0x40046cc0, 0x40046e70, 0x40046f3e, 0x400476f0, 0x40047908, 0x400479c2, 0x40000092, 0x40048498,
    0x40000094, 0x40048c2a, 0x40048f56, 0x40049110, 0x4004917e, 0x40000096, 0x40049f30, 0x40000098, 0x4004a3d8,
    0x4004a9f4, 0x4004aa7e, 0x4004b022, 0x4004b178, 0x4004b1fa, 0x4004b208, 0x4000009a, 0x4004b356, 0x4004b3a8,
    0x4004b3b4, 0x4004b482, 0x4004b74a, 0x4004b86a, 0x4004b930, 0x4004bb10, 0x4004bd8a, 0x4004bfb4, 0x4004c086,
    0x4004c094, 0x400000a0, 0x4004c1d2, 0x400000a6, 0x4004c21e, 0x4004c22c, 0x400000ac, 0x4004c36a, 0x400000b2,
    0x4004c3b6, 0x4004c484, 0x4004c706, 0x4004c7f0, 0x4004c87a, 0x4004c9b2, 0x4004cfe2, 0x4004d104, 0x4004d16e,
    0x4004d99a, 0x400000b8, 0x4004e454, 0x4004f1e8, 0x400000ba, 0x4004f7ce, 0x4004f8ce, 0x4004fa0e, 0x400502e4,
    0x40050a32, 0x400000be, 0x40050c98, 0x4005109a, 0x400510da, 0x4005111a, 0x40051192, 0x40051288, 0x40053872,
    0x40053960, 0x40053a9c, 0x40053bf8, 0x40053cce, 0x40053e02, 0x40053f5e, 0x400540c6, 0x4005420e, 0x40054304,
    0x400543fa, 0x40054530, 0x4005465c, 0x400547c4, 0x40054870, 0x40054940, 0x40054a90, 0x40054b98, 0x40054ce4,
    0x40054e2c, 0x40055120, 0x40055170, 0x4005523c, 0x4005543e, 0x40055972, 0x40056114, 0x4005689a, 0x40057630,
    0x40057848, 0x40057cb0, 0x400584f8, 0x40058c02, 0x40059330, 0x40059652, 0x4005972e, 0x40059784, 0x40059e10,
    0x4005a05c, 0x4005a280, 0x4005ad3c, 0x4005b370, 0x4005b734, 0x4005b808, 0x4005b844, 0x4005b892, 0x4005b8d2,
    0x4005baaa, 0x400000c0, 0x4005bc1a, 0x400000c8, 0x4005bc84, 0x4005bcd8, 0x4005bce4, 0x4005c22a, 0x4005c27a,
    0x4005c2b4, 0x4005c42e, 0x4005c7c0, 0x4005c8ea, 0x4005c904, 0x4005ce44, 0x4005cfd0, 0x4005d740, 0x4005d87a,
    0x4005d8a0, 0x4005d8b0, 0x4005d8d6, 0x4005d9d6, 0x4005da88, 0x4005db04, 0x4005e17c, 0x4005e1e2, 0x400000d0,
    0x4005e414, 0x400000d2, 0x4005e724, 0x4005ea06, 0x4005ea6c, 0x400000d4, 0x4005eb98, 0x400000d6, 0x4005edaa,
    0x4005f11a, 0x4005f180, 0x400000d8, 0x4005f2dc, 0x400000da, 0x4005f3f0, 0x4005f86c, 0x4005fc40, 0x4005fca6,
    0x4005feae, 0x400000dc, 0x4005ffbe, 0x400602f2, 0x400000de, 0x400603e8, 0x4006098e, 0x40060e5e, 0x40060ec4,
    0x40061312, 0x400000e0, 0x4006153a, 0x4006188c, 0x400000e2, 0x40061b54, 0x40061db6, 0x40062040, 0x400620a6,
    0x40062212, 0x400000e4, 0x400624b8, 0x400625ee, 0x400000e6, 0x400000e8, 0x400000ea, 0x400000ec, 0x400000ee,
    0x400000f0, 0x400000f2, 0x400000f4, 0x400000f6, 0x400000f8, 0x400000fa, 0x400000fc, 0x40062888, 0x40062e5a,
    0x40062f38, 0x400630d8, 0x40063b78, 0x40063ec8, 0x40063fb0, 0x400645d0, 0x40064ebc, 0x40065188, 0x4006531c,
    0x40065732, 0x40065b3a, 0x40065bea, 0x40065c76, 0x40066292, 0x4006638e, 0x40066a1e, 0x40066aa0, 0x4006740a,
    0x40067916, 0x400680ba, 0x400682b8, 0x40068548, 0x40068fee, 0x400690f6, 0x40069182, 0x400692d8, 0x40069378,
    0x40069426, 0x400694d4, 0x40069586, 0x4006984c, 0x4006992e, 0x40069964, 0x40069a98, 0x40069cbe, 0x4006a0c2,
    0x4006a2c4, 0x4006a4da, 0x4006a6ca, 0x4006a84a, 0x4006ab3a, 0x4006ae96, 0x4006b110, 0x4006b2b4, 0x4006b2f2,
    0x4006b4d0, 0x4006b6e4, 0x4006b7bc, 0x4006b876, 0x4006bc38, 0x4006bfa2, 0x4006c0fe, 0x4006c188, 0x4006c1b4,
    0x4006c234, 0x4006c254, 0x4006c274, 0x4006c294, 0x4006c334, 0x4006c50a, 0x4006c6b4, 0x4006c6e4, 0x4006d72e,
    0x4006e34c, 0x4006ee88, 0x4006f7f6, 0x4007019e, 0x40070e7a, 0x40070f04, 0x400710ea, 0x400715dc, 0x40071c9e,
    0x400724d2, 0x40072a6a, 0x40072e4a, 0x40073146, 0x40074206, 0x40074990, 0x40074bea, 0x4007510c, 0x400758fc,
    0x40075d40, 0x40075f1e, 0x4007610a, 0x40076284, 0x4007650c, 0x400766ea, 0x400768cc, 0x40076a44, 0x40076ccc,
    0x40076fda, 0x40077340, 0x400774a8, 0x40077a1c, 0x40077c96, 0x400782f6, 0x40078328, 0x4007855c, 0x40078618,
    0x40078808, 0x40078ca8, 0x40079466, 0x400797ee, 0x40079c44, 0x40079c84, 0x40079d94, 0x4007a194, 0x4007a72e,
    0x4007acd8, 0x4007ae02, 0x4007b0be, 0x4007b2dc, 0x4007b92a, 0x4007c226, 0x4007ca2e, 0x4007d322, 0x4007d986,
    0x4007df32, 0x4007e698, 0x4007ec92, 0x4007f10e, 0x4007f7fe, 0x4007fc22, 0x4007ff8a, 0x40080108, 0x400804c8,
    0x400805ac, 0x40080bda, 0x40080de8, 0x4008137a, 0x40081634, 0x400817bc, 0x40081972, 0x40081f92, 0x4008201e,
    0x400825ac, 0x40082caa, 0x40083372, 0x40083634, 0x4008368a, 0x40083ed6, 0x40084152, 0x400844a2, 0x40084688,
    0x400849d8, 0x40084a48, 0x40084af4, 0x40084b88, 0x40084bf8, 0x40084c74, 0x40084ce4, 0x400855b0, 0x4008593c,
    0x400859da, 0x400860be, 0x40086120, 0x4008645e, 0x400865b4, 0x40086770, 0x40086898, 0x40086a10, 0x40086b50,
    0x40086c76, 0x40086d04, 0x40086e12, 0x40086f3c, 0x40087060, 0x40087150, 0x400872fa, 0x40088278, 0x4008828c,
    0x400886ea, 0x4008874e, 0x40089452, 0x40089d96, 0x4008add0, 0x4008af8a, 0x4008b60e, 0x4008c230, 0x4008c30c,
    0x4008c3e0, 0x4008c7a2, 0x4008d676, 0x4008d796, 0x4008deac, 0x4008e1de, 0x4008e72c, 0x4008ea56, 0x4008ef76,
    0x4008ef8a, 0x4008ef9a, 0x4008efa8, 0x4008efc0, 0x4008efd4, 0x4008efe6, 0x4008eff4, 0x4008f004, 0x4008f016,
    0x4008f026, 0x4008f038, 0x4008f04a, 0x4008f060, 0x4008f076, 0x4008f084, 0x4008f092, 0x4008f0a8, 0x4008f0b6,
    0x4008f0c6, 0x4008f0dc, 0x4008f0fa, 0x4008f10c, 0x4008f12a, 0x4008f14a, 0x4008f160, 0x4008f172, 0x4008f18c,
    0x4008f1a8, 0x4008f1c0, 0x4008f1e8, 0x4008f20a, 0x4008f22a, 0x4008f240, 0x4008f258, 0x4008f276, 0x4008f288,
    0x4008f2aa, 0x4008f2c6, 0x4008f2d6, 0x4008f2e6, 0x4008f2fe, 0x4008f31e, 0x4008f336, 0x4008f34e, 0x4008f360,
    0x4008f390, 0x4008f3a2, 0x4008f3bc, 0x4008f3d6, 0x4008f3fc, 0x4008f42a, 0x4008f448, 0x4008f466, 0x4008f482,
    0x4008f4b4, 0x4008f4ee, 0x4008f50c, 0x4008f540, 0x4008f56a, 0x4008f58e, 0x4008f5b0, 0x4008f5c4, 0x4008f5de,
    0x4008f5fe, 0x4008f61c, 0x4008f67e, 0x4008f6e4, 0x4008f726, 0x40090606, 0x40090728, 0x4009081a, 0x4009082e,
    0x400000fe, 0x40090846, 0x40090900, 0x40090998, 0x40090bf0, 0x40090d94, 0x40090e7e, 0x40090f86, 0x40091076,
    0x4009114a, 0x40091258, 0x40000102, 0x40000104, 0x40091340, 0x4009136a, 0x40091394, 0x400913b0, 0x40091430,
    0x40091472, 0x400914aa, 0x400914da, 0x40091500, 0x4009151a, 0x40091546, 0x4009156e, 0x40091590, 0x400915ae,
    0x400915c6, 0x400915ea, 0x4009162a, 0x40091666, 0x40091684, 0x400916ac, 0x400916ce, 0x400916f2, 0x40091724,
    0x40091742, 0x400917b0, 0x400917d4, 0x400917f0, 0x40091810, 0x40091832, 0x4009185e, 0x40091880, 0x400918a6,
    0x400918c0, 0x400918e6, 0x40091904, 0x4009197c, 0x400919a2, 0x400919be, 0x400919e4, 0x40091a0e, 0x40091a3c,
    0x40091a6c, 0x40091a8e, 0x40091aac, 0x40091acc, 0x40091af2, 0x40091b1c, 0x40091b46, 0x40091b64, 0x40091b92,
    0x40091bca, 0x40091bec, 0x40091c0a, 0x40091c28, 0x40091c48, 0x40091c6a, 0x40091c8e, 0x40091cac, 0x40091ce4,
    0x40091d10, 0x40091d38, 0x40091d60, 0x40091d86, 0x40091db4, 0x40091dd8, 0x40091dfc, 0x40091e20, 0x40091e4c,
    0x40091e6e, 0x40091e92, 0x40091ebc, 0x40091f12, 0x40091f70, 0x40091f8c, 0x40091fa8, 0x40091fc6, 0x40091fe6,
    0x4009200e, 0x40092058, 0x40092076, 0x40092098, 0x400920bc, 0x400920e2, 0x400920fe, 0x40000106, 0x4000010e,
    0x40000116, 0x4000011e, 0x40000126, 0x4000012e, 0x40000136, 0x4000013e, 0x40092152, 0x40000146, 0x4000014e,
    0x40000156, 0x4000015e, 0x40000166, 0x40092166, 0x40092174, 0x400921bc, 0x40092208, 0x4009224c, 0x40092290,
    0x400922ec, 0x40092330, 0x40092394, 0x400923f8, 0x4009245c, 0x40092532, 0x40092608, 0x400926de, 0x400927e4,
    0x40092936, 0x40092a20, 0x40092acc, 0x4000016e, 0x40092e10, 0x40092e54, 0x40092ff8, 0x4009311e, 0x400933c4,
    0x4009340c, 0x400935fa, 0x400939d8, 0x40093a08, 0x40093a3c, 0x40093ab4, 0x400940ba, 0x400940fe, 0x4009430e,
    0x40094486, 0x400945e4, 0x40094606, 0x40094628, 0x40094790, 0x40094916, 0x40094a8e, 0x40094d16, 0x40094f5a,
    0x400952a2, 0x4009549a, 0x40095658, 0x40095aca, 0x40095c84, 0x40095d60, 0x4009605a, 0x40096116, 0x400961fe,
    0x40096376, 0x40096752, 0x40096f94, 0x40097876, 0x40097abe, 0x40097b90, 0x40097c60, 0x40098002, 0x4009819a,
    0x400983d0, 0x40098600, 0x400988be, 0x40098c24, 0x40098e32, 0x400990aa, 0x40099402, 0x4009982a, 0x40099b34,
    0x40099c8c, 0x40099e2c, 0x40099f90, 0x4009a228, 0x4009a76a, 0x4009b8a0, 0x4009ba8e, 0x4009c872, 0x4009cd80,
    0x4009d71e, 0x4009d780, 0x4009d8f0, 0x4009da02, 0x4009dbd6, 0x4009dd46, 0x4009e194, 0x4009e320, 0x4009e426,
    0x4009ed6a, 0x4009f0f2, 0x4009f1e0, 0x4009f270, 0x4009f68a, 0x4009fcec, 0x4009fe5e, 0x400a00b6, 0
};
void *gSuccessScriptVariables[286] = {
    (void *)&((SuccessState *)lbl_1_bss_BA58)->player.vitality, (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[14], (void *)0x40000, (void *)&lbl_1_bss_93EC,
    (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[4], (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[5], (void *)0x40000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk13B, (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->ratings[1], (void *)0x40000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->player.unkFE, (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D00, (void *)0x10000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->affections[2], (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->week, (void *)0x10000,
    (void *)SuccessEvent_CanFrankTellDream, 0, (void *)&lbl_1_bss_93EE, (void *)0x40000, (void *)&lbl_1_bss_93ED,
    (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->money, (void *)0x60000, (void *)&lbl_1_bss_94D4, (void *)0x40000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D08, (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D09, (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D0A,
    (void *)0x20000, (void *)Success_PlayMusic, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->month, (void *)0x10000,
    (void *)SuccessGift_PickForPitcher, 0, (void *)SuccessGift_PickForFielder, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->gift,
    (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->motivation, (void *)0x20000, (void *)SuccessEvent_HideDate, 0,
    (void *)SuccessEvent_ShowDate, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D11, (void *)0x20000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 15),
    (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D10, (void *)0x20000, (void *)(((SuccessState *)lbl_1_bss_BA58)->outings + 8),
    (void *)0x20000, (void *)SuccessEvent_RollThiefThrow, 0, (void *)SuccessEvent_RollThiefChase, 0,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->year, (void *)0x10000, (void *)&lbl_1_bss_93F6, (void *)0x40000, (void *)&lbl_1_bss_93F8,
    (void *)0x40000, (void *)&lbl_1_bss_93FA, (void *)0x40000, (void *)&lbl_1_bss_93FC, (void *)0x40000,
    (void *)&lbl_1_bss_93FE, (void *)0x40000, (void *)&lbl_1_bss_9400, (void *)0x40000, (void *)&lbl_1_bss_9402,
    (void *)0x40000, (void *)&lbl_1_bss_9404, (void *)0x40000, (void *)&lbl_1_bss_9406, (void *)0x40000,
    (void *)SuccessEvent_ChoosePlace, 0, (void *)&lbl_1_bss_93F0, (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D04,
    (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->affections[1], (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D0C, (void *)0x20000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D0D, (void *)0x20000, (void *)&lbl_1_bss_93F2, (void *)0x40000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk106, (void *)0x10000, (void *)((SuccessState *)lbl_1_bss_BA58)->affections, (void *)0x20000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D06, (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventResult, (void *)0x40000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D05, (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D1E, (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D07,
    (void *)0x10000, (void *)SuccessGift_PickSmall, 0, (void *)SuccessMatch_ShuffleRivals, 0,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2A1C, (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->matchKind, (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D1A,
    (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk13D, (void *)0x10000, (void *)((SuccessState *)lbl_1_bss_BA58)->rivals, (void *)0x20000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->rivals[1], (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->rivals[2], (void *)0x20000,
    (void *)SuccessEvent_ShowOrderBoard, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->rivals[3], (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->rivals[4],
    (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->rivals[5], (void *)0x20000, (void *)SuccessGift_PickLarge, 0,
    (void *)SuccessMates_RemoveSittch, 0, (void *)SuccessEvent_DrawDate, 0, (void *)((SuccessState *)lbl_1_bss_BA58)->ratings,
    (void *)0x40000, (void *)SuccessMates_CreateSecondTeam, 0, (void *)&lbl_1_bss_94D6, (void *)0x40000,
    (void *)SuccessEvent_ListAilments, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[6], (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[7],
    (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[8], (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[9], (void *)0x40000,
    (void *)SuccessEvent_TreatAilment, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D0E, (void *)0x40000,
    (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 1), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 4), (void *)0x10000,
    (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 2), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 5), (void *)0x10000,
    (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 3), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 6), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 7),
    (void *)0x10000, (void *)SuccessEvent_CanUseCoupon, 0, (void *)SuccessEvent_UseCoupon, 0,
    (void *)SuccessEvent_OpenShop, 0, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 8), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 9),
    (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 10), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 11), (void *)0x10000,
    (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 12), (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 13), (void *)0x10000,
    (void *)SuccessEvent_CanMeetEmily, 0, (void *)SuccessEvent_CanMeetEmilyMonthly, 0,
    (void *)SuccessEvent_CanMeetEmilySoon, 0, (void *)SuccessEvent_CanDoctorNotice, 0, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 14),
    (void *)0x10000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk136, (void *)0x10000, (void *)SuccessEvent_CanBenSpy, 0,
    (void *)SuccessEvent_CanFrankTreat, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk137, (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk125 + 16),
    (void *)0x10000, (void *)SuccessGift_PickForCatcher, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D22, (void *)0x40000,
    (void *)SuccessEvent_GetGiftPrice, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D20, (void *)0x40000,
    (void *)&((SuccessState *)lbl_1_bss_BA58)->unk107, (void *)0x10000, (void *)SuccessEvent_LockScreen, 0,
    (void *)SuccessEvent_ReadRight, 0, (void *)SuccessEvent_ReadLeft, 0, (void *)SuccessEvent_UnlockScreen, 0,
    (void *)SuccessGift_PickSpikes, 0, (void *)SuccessGift_PickMedium, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2D24, (void *)0x20000,
    (void *)SuccessEvent_NoteScoutWeek, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->practiceCount, (void *)0x40000,
    (void *)SuccessEvent_TakeTestResult, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[1], (void *)0x40000, (void *)((SuccessState *)lbl_1_bss_BA58)->eventValues,
    (void *)0x40000, (void *)&lbl_1_bss_93F4, (void *)0x40000, (void *)SuccessEvent_ReadAccept, 0,
    (void *)SuccessEvent_NamePitch, 0, (void *)SuccessEvent_RefreshPanel, 0, (void *)SuccessEvent_MakeRoomInBag, 0,
    (void *)fn_1_1DFE38, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2C4D, (void *)0x20000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk146 + 16),
    (void *)0x10000, (void *)(((SuccessState *)lbl_1_bss_BA58)->unk157 + 13), (void *)0x20000, (void *)&((SuccessState *)lbl_1_bss_BA58)->unk2A1D, (void *)0x10000,
    (void *)(((SuccessState *)lbl_1_bss_BA58)->unk157 + 12), (void *)0x20000, (void *)SuccessEvent_AutoBoost, 0,
    (void *)SuccessEvent_ReviewMatch, 0, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[12], (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[13],
    (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[10], (void *)0x40000, (void *)&((SuccessState *)lbl_1_bss_BA58)->eventValues[11], (void *)0x40000
};
ScreenCallback lbl_1_data_4AFF0[22] = {
    0, 0, (ScreenCallback)SuccessTalk_Destroy, (ScreenCallback)UpdateTask_TryCast,
    (ScreenCallback)SuccessTalk_ForgetChild, (ScreenCallback)SuccessTalk_Update,
    (ScreenCallback)SuccessTalk_Release, (ScreenCallback)SuccessBlinkWindow_SetState,
    (ScreenCallback)SuccessBlinkWindow_CreateCursor, (ScreenCallback)SuccessTalk_DrawCursor,
    (ScreenCallback)SuccessTalk_UpdateCursor, (ScreenCallback)SuccessBlinkWindow_DestroyCursor,
    (ScreenCallback)SuccessBlinkWindow_StartSlide, (ScreenCallback)SuccessBlinkWindow_UpdateSlides,
    (ScreenCallback)SuccessBlinkWindow_InitBlinks, (ScreenCallback)SuccessBlinkWindow_SetBlinkGroup,
    (ScreenCallback)SuccessBlinkWindow_StopBlink, (ScreenCallback)SuccessBlinkWindow_SetBlinkOn,
    (ScreenCallback)SuccessBlinkWindow_IsBlinkOn, (ScreenCallback)SuccessBlinkWindow_StartBlink,
    (ScreenCallback)SuccessBlinkWindow_UpdateBlinks, 0,
};
u8 lbl_1_data_4B048[7] = { 90, 80, 80, 90, 90, 90, 0 };
u8 lbl_1_data_4B050[152] = {
    0, 255, 255, 1, 0, 254, 0, 255, 0, 0, 1, 0, 0, 3, 0, 255, 0, 1, 0, 1, 1, 255, 255, 7, 0, 255, 1, 254, 0, 4, 0,
    255, 255, 1, 0, 255, 0, 0, 255, 0, 1, 0, 0, 2, 1, 255, 0, 1, 0, 1, 1, 255, 255, 7, 0, 1, 1, 254, 0, 4, 0, 0,
    255, 1, 0, 254, 0, 0, 255, 0, 1, 0, 0, 0, 2, 255, 0, 1, 0, 0, 2, 255, 255, 7, 0, 0, 1, 254, 0, 4, 0, 255, 255,
    1, 0, 255, 0, 0, 255, 0, 1, 0, 0, 1, 1, 255, 255, 1, 0, 0, 1, 255, 255, 7, 0, 0, 1, 254, 0, 4, 0, 255, 1, 1, 0,
    254, 0, 255, 0, 0, 1, 0, 0, 3, 0, 255, 255, 1, 0, 0, 1, 255, 255, 7, 0, 0, 1, 254, 0, 4, 0, 0
};
u8 lbl_1_data_4B0E8[32] = {
    0, 255, 255, 1, 0, 254, 0, 255, 255, 0, 1, 0, 0, 2, 2, 255, 0, 1, 0, 2, 2, 255, 255, 7, 0, 1, 1, 254, 0, 4, 0, 0
};

/* Picks a glove or spikes for a pitcher as a present. */
void SuccessGift_PickForPitcher(void) {
    s32 ok = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        switch ((u32)Rand_Range(9)) {
        case 0:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0xD) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0xD;
                ok = 1;
            } else if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0xE) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0xE;
                ok = 1;
            }
            break;
        case 1:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x10) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x10;
                ok = 1;
            }
            break;
        case 2:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x11) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x11;
                ok = 1;
            }
            break;
        case 3:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x12) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x12;
                ok = 1;
            }
            break;
        case 4:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x13) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x13;
                ok = 1;
            }
            break;
        case 5:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x14) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x14;
                ok = 1;
            }
            break;
        case 6:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x15) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x15;
                ok = 1;
            }
            break;
        case 7:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x19) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x19;
                ok = 1;
            }
            break;
        case 8:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x1A) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x1A;
                ok = 1;
            }
            break;
        case 9:
            if (((s32 (*)())SuccessItem_CanAdd)(lbl_1_bss_E850, 0x1B) != 0) {
                *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x1B;
                ok = 1;
            }
            break;
        }
        if (ok != 0) {
            break;
        }
    }
    if (ok == 0) {
        ok = SuccessGift_PickFieldingSpikes();
    }
    if (ok == 0) {
        *(s16 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, gift)) = 0x2B;
    }
}

#pragma dont_inline reset

/* Picks a present for a fielder: a bat, spikes, or else a drink. */
void SuccessGift_PickForFielder(void) {
    extern u8 lbl_1_bss_BA58[];
    s32 result = SuccessGift_PickBat();
    if (result == 0) {
        result = SuccessGift_PickFieldingSpikes();
    }
    if (result == 0) {
        ((SuccessState *)lbl_1_bss_BA58)->gift = 0x2B;
    }
}

/* Picks a present for a catcher: his mitt, spikes, or else a drink. */
void SuccessGift_PickForCatcher(void) {
    extern u8 lbl_1_bss_E850[];
    extern u8 lbl_1_bss_BA58[];
    s32 result = 0;
    if (SuccessItem_CanAdd(lbl_1_bss_E850, 0xF) != 0) {
        ((SuccessState *)lbl_1_bss_BA58)->gift = 0xF;
        result = 1;
    }
    if (result == 0) {
        result = SuccessGift_PickFieldingSpikes();
    }
    if (result == 0) {
        ((SuccessState *)lbl_1_bss_BA58)->gift = 0x2B;
    }
}

/* Picks spikes as a present, or a drink when none fits. */
void SuccessGift_PickSpikes(void *arg0) {
    extern u8 lbl_1_bss_BA58[];
    if (SuccessGift_PickFieldingSpikes() == 0) {
        ((SuccessState *)lbl_1_bss_BA58)->gift = 0x2B;
    }
}

void SuccessGift_PickMedium(void);
/* Picks the small present of a girlfriend, by the player's position. */
void SuccessGift_PickSmall(void) {
    extern u8 lbl_1_bss_E850[];
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x12) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x12;
            return;
        }
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x10) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x10;
            return;
        }
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0xD) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0xD;
            return;
        }
    } else if (Player_GetMainPosition(lbl_1_bss_BA58) == 2) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1C) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x1C;
            return;
        }
    } else {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 8) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 8;
            return;
        }
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 2) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 2;
            return;
        }
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0xA) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0xA;
            return;
        }
    }
    SuccessGift_PickMedium();
}

void SuccessGift_PickLarge(void);
/* Picks the medium present of a girlfriend, by the player's position. */
void SuccessGift_PickMedium(void) {
    extern u8 lbl_1_bss_E850[];
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x11) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x11;
            return;
        }
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x15) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x15;
            return;
        }
    } else if (Player_GetMainPosition(lbl_1_bss_BA58) == 2) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1F) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x1F;
            return;
        }
    } else {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 3) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 3;
            return;
        }
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 9) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 9;
            return;
        }
    }
    SuccessGift_PickLarge();
}

/* Picks the best present of a girlfriend, by the player's position. */
void SuccessGift_PickLarge(void) {
    extern u8 lbl_1_bss_E850[];
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0xE) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0xE;
        } else if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x13) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x13;
        } else {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x14;
        }
    } else if (Player_GetMainPosition(lbl_1_bss_BA58) == 2) {
        if (SuccessItem_CanAdd(lbl_1_bss_E850, 0x1E) != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x1E;
        } else {
            ((SuccessState *)lbl_1_bss_BA58)->gift = 0x1D;
        }
    } else if (SuccessItem_CanAdd(lbl_1_bss_E850, 5) != 0) {
        ((SuccessState *)lbl_1_bss_BA58)->gift = 5;
    } else {
        ((SuccessState *)lbl_1_bss_BA58)->gift = 4;
    }
}

/* Works out what the tool salesman asks for his item. */
void SuccessEvent_GetGiftPrice(void) {
    extern u8 lbl_1_bss_E850[];
    extern u8 lbl_1_bss_BA58[];
    ((SuccessState *)lbl_1_bss_BA58)->gift =
        SuccessItem_GetPrice(lbl_1_bss_E850, ((SuccessState *)lbl_1_bss_BA58)->unk2D22, 0);
}

/* Takes Sittch out of the team when he leaves on his mission. */
void SuccessMates_RemoveSittch(void)
{
    s32 i;
    for (i = 0; i < 40; i++) {
        if (SuccessMate_IsUsed((u8 *)&((SuccessState *)lbl_1_bss_BA58)->mates[i]) && *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + OFFSET_OF(SuccessState, mates[0].player.character)) == 6) {
            ((SuccessState *)lbl_1_bss_BA58)->mates[i].player.character = 0;
            break;
        }
    }
}

/* Tells whether there is a player in a mate slot. */
s32 SuccessMate_IsUsed(u8 *arg0) {
    if (((SuccessMate *)arg0)->player.character == 0) {
        return 0;
    }
    return Player_GetMainPosition(arg0) != 0;
}
#pragma dont_inline off
/* Decides each week in which places of the town something is waiting. */
void SuccessEvent_MarkPlaces(void) {
    void SuccessEvent_CanDoctorNotice(void);
    void SuccessEvent_CanFrankTellDream(void);
    void SuccessEvent_CanFrankTreat(void);
    void SuccessEvent_CanBenSpy(void);
    s32 Success_GetTeamFaceSet();
    typedef struct { u32 a : 19, b : 3, c : 10; } B1;
    s32 away;
    s32 i;
    s32 v;
    s16 cur;
    s32 prob;
    s32 base;
    s32 ok;
    for (i = 0; i < 19; i++) {
        lbl_1_bss_BA58[0x112 + i] = 0;
    }
    away = 0;
    if (((s32 (*)(void *))Success_GetTeamFaceSet)((void *)((MatchState *)gMatch)->unk1A0AC) == 0x36) {
        away = 1;
    }
    if (lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)] == 1 && ((SuccessState *)lbl_1_bss_BA58)->month == 2 && ((SuccessState *)lbl_1_bss_BA58)->week < 3) {
        ok = 0;
    } else {
        ok = 1;
    }
    if (ok && ((SuccessState *)lbl_1_bss_BA58)->month >= 2 && ((SuccessState *)lbl_1_bss_BA58)->month <= 11) {
        base = 20;
        if (((B1 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects)))->b != 0) {
            base = 30;
        }
        prob = base + (s8)lbl_1_bss_BA58[0x2C4D] * 5;
        if (away == 0) {
            if (Rand_Range(99) < prob) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[1] = 0x35;
            }
            if (Rand_Range(99) < prob) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[2] = 0x35;
            }
            if (Rand_Range(99) < prob) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[3] = 0x35;
            }
        } else {
            if (Rand_Range(99) < prob) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[4] = 0x35;
            }
            if (Rand_Range(99) < prob) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[5] = 0x35;
            }
            if (Rand_Range(99) < prob) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[6] = 0x35;
            }
        }
    }
    ((SuccessState *)lbl_1_bss_BA58)->placeEvents[8] = 0x1B;
    if ((lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)] == 1 && ((SuccessState *)lbl_1_bss_BA58)->month >= 3) || (lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)] == 2 && ((SuccessState *)lbl_1_bss_BA58)->month <= 7)) {
        if (((SuccessState *)lbl_1_bss_BA58)->week == 2) {
            v = 0;
            if (!SuccessEvent_IsFlagSet(0x81)) {
                if (away == 0) {
                    v = 1;
                }
            } else if (SuccessEvent_IsFlagSet(0x82) && !SuccessEvent_IsFlagSet(0x8C)) {
                v = 1;
            }
            if (v) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[14] = 6;
            }
        }
    }
    if (away == 0 && ((SuccessState *)lbl_1_bss_BA58)->week == 3) {
        v = 0;
        SuccessEvent_CanFrankTellDream();
        if (*(s16 *)&lbl_1_bss_93EE != 0) {
            v = 1;
        } else if (SuccessEvent_IsFlagSet(0x77)) {
            if (SuccessEvent_IsFlagSet(0x7A) && !SuccessEvent_IsFlagSet(0x78)) {
                v = 1;
            }
        } else if (!SuccessEvent_IsFlagSet(0x76) || SuccessEvent_IsFlagSet(0x7D)) {
            v = 1;
        }
        if (v) {
            ((SuccessState *)lbl_1_bss_BA58)->placeEvents[16] = 7;
        }
    }
    v = 0;
    if (!SuccessEvent_IsFlagSet(0x6A)) {
        v = 0x11;
    } else if (!SuccessEvent_IsFlagSet(0x6B)) {
        v = 0xC;
    } else if (SuccessEvent_IsFlagSet(0x9A)) {
        if ((s8)lbl_1_bss_BA58[0x2D0D] != 0) {
            if (SuccessEvent_IsFlagSet(0x9F)) {
                if (((SuccessState *)lbl_1_bss_BA58)->unk2D00 == 1 || ((SuccessState *)lbl_1_bss_BA58)->unk2D00 == 3) {
                    v = 0x11;
                } else if (!SuccessEvent_IsFlagSet(0xA1)) {
                    if (!SuccessEvent_IsFlagSet(0x9E) || !SuccessEvent_IsFlagSet(0xA0)) {
                        v = 0x11;
                    }
                } else if (!SuccessEvent_IsFlagSet(0x9E)) {
                    v = 0x11;
                } else {
                    v = 0xC;
                }
            } else if (SuccessEvent_IsFlagSet(0x9D)) {
                if (((SuccessState *)lbl_1_bss_BA58)->unk2D00 != 0) {
                    v = 0xC;
                } else if (SuccessEvent_IsFlagSet(0x9E)) {
                    if ((s8)lbl_1_bss_BA58[0x2D02] < 0x50) {
                        v = 0xC;
                    } else {
                        v = 0x11;
                    }
                } else {
                    v = 0x11;
                }
            } else {
                v = 0xC;
            }
        } else {
            v = 0x32;
        }
    } else {
        v = 0x11;
    }
    ((SuccessState *)lbl_1_bss_BA58)->placeEvents[10] = v;
    if (!SuccessEvent_IsFlagSet(0x44)) {
        if (SuccessEvent_IsFlagSet(0x43)) {
            cur = Success_CountWeeks(lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)], ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
 if (cur - ((SuccessState *)lbl_1_bss_BA58)->unk2D12 >= 2) {
                ((SuccessState *)lbl_1_bss_BA58)->placeEvents[13] = 0xD;
            }
        } else if (!SuccessEvent_IsFlagSet(0x42) && SuccessEvent_IsFlagSet(0x3E)) {
            if (!SuccessEvent_IsFlagSet(0x3F)) {
                if (((SuccessState *)lbl_1_bss_BA58)->month >= 3 && ((SuccessState *)lbl_1_bss_BA58)->month <= 10) {
                    cur = Success_CountWeeks(lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)], ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
 if (cur - ((SuccessState *)lbl_1_bss_BA58)->unk2D12 >= 4) {
                        ((SuccessState *)lbl_1_bss_BA58)->placeEvents[13] = 0xD;
                    }
                }
            } else if (SuccessEvent_IsFlagSet(0x5F)) {
                if (SuccessEvent_IsFlagSet(0x41) || ((SuccessState *)lbl_1_bss_BA58)->unk2D00 == 0) {
                    cur = Success_CountWeeks(lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)], ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
 if (cur - ((SuccessState *)lbl_1_bss_BA58)->unk2D12 >= 2) {
                        ((SuccessState *)lbl_1_bss_BA58)->placeEvents[13] = 0xD;
                    }
                }
            }
        }
    }
    if (((SuccessState *)lbl_1_bss_BA58)->placeEvents[13] == 0) {
        SuccessEvent_CanDoctorNotice();
        if (*(s16 *)&lbl_1_bss_93EE != 0) {
            ((SuccessState *)lbl_1_bss_BA58)->placeEvents[13] = 0x1B;
        }
    }
    ((SuccessState *)lbl_1_bss_BA58)->placeEvents[9] = 0x12;
    if (SuccessEvent_IsFlagSet(0xD6) && !SuccessEvent_IsFlagSet(0xD7)) {
        lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk123)] = 0x13;
    }
    if (lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk123)] == 0) {
        SuccessEvent_CanBenSpy();
        if (*(s16 *)&lbl_1_bss_93EE != 0) {
            lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk123)] = 0x11;
        }
    }
    if (lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk123)] == 0 && ((SuccessState *)lbl_1_bss_BA58)->week != 3) {
        SuccessEvent_CanFrankTreat();
        if (*(s16 *)&lbl_1_bss_93EE != 0) {
            lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk123)] = 7;
        }
    }
    if (lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk124)] == 0 && !SuccessEvent_IsFlagSet(0xD8) && !SuccessEvent_IsFlagSet(0xE7) && ((SuccessState *)lbl_1_bss_BA58)->unk2D00 != 2 && ((SuccessState *)lbl_1_bss_BA58)->unk2D00 != 3) {
        if (!SuccessEvent_IsFlagSet(0xE6)) {
            if (lbl_1_bss_BA58[OFFSET_OF(SuccessState, year)] == 1) {
                ok = 1;
                switch (((SuccessState *)lbl_1_bss_BA58)->month) {
                case 6:
                    if (((SuccessState *)lbl_1_bss_BA58)->week != 4) {
                        ok = 0;
                    }
                    break;
                case 7:
                    break;
                case 9:
                    if (((SuccessState *)lbl_1_bss_BA58)->week != 1) {
                        ok = 0;
                    }
                    break;
                default:
                    ok = 0;
                    break;
                }
                if (ok) {
                    lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk124)] = 0xB;
                }
            }
        } else {
            lbl_1_bss_BA58[OFFSET_OF(SuccessState, unk124)] = 0xB;
        }
    }
}
#pragma dont_inline reset

/* Tells whether an event of the calendar may be shown. */
s32 SuccessEvent_CanPlayFixed(s32 arg0)
{
    if (arg0 == 0xB3) {
        if (((SuccessState *)lbl_1_bss_BA58)->unk2D00 != 0 || ((SuccessState *)lbl_1_bss_BA58)->affections[1] < 0x32) {
            return 0;
        }
    }
    if (arg0 == 0x146) {
        if (((SuccessState *)lbl_1_bss_BA58)->ratings[0] < 0x3C || ((SuccessState *)lbl_1_bss_BA58)->player.unkFE == 2) {
            return 0;
        }
    }
    return 1;
}

/* Lets Tom ask for help to build a pitching machine. */
s32 SuccessEvent_CheckTomMachine(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x13) || SuccessEvent_IsFlagSet(0x1A)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x13);
}

/* Lets the player help Tom build the pitching machine. */
s32 SuccessEvent_CheckTomBuild(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x13) || SuccessEvent_IsFlagSet(0x14) || SuccessEvent_IsFlagSet(0x1A)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x14);
}

/* Lets Tom propose turning the useless machine into something else. */
s32 SuccessEvent_CheckTomRework(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x14) || SuccessEvent_IsFlagSet(0x15) || SuccessEvent_IsFlagSet(0x1A)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x15);
}

/* Lets Tom and the player make a dog house of it. */
s32 SuccessEvent_CheckTomDogHouse(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x15) || SuccessEvent_IsFlagSet(0x16) || SuccessEvent_IsFlagSet(0x1A)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x16);
}

/* Lets Tom tell how the mailbox ended up with a squirrel in it. */
s32 SuccessEvent_CheckTomMailbox(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x16) || SuccessEvent_IsFlagSet(0x17) || SuccessEvent_IsFlagSet(0x1A)) {
            return 0;
        }
        return 1;
    }
    SuccessEvent_SetFlag(0x19);
    return SuccessEvent_SetFlag(0x17);
}

/* Lets Joey show the poem he writes to a girl. */
s32 SuccessEvent_CheckJoeyPoem(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x1B) || SuccessEvent_IsFlagSet(0x22)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x1B);
}

/* Lets Joey show the letter his girlfriend sent. */
s32 SuccessEvent_CheckJoeyLetter(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x1B) || SuccessEvent_IsFlagSet(0x1C) || SuccessEvent_IsFlagSet(0x22)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x1C);
}

/* Lets Joey introduce his girlfriend Pelene. */
s32 SuccessEvent_CheckJoeyGirlfriend(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x1C) || SuccessEvent_IsFlagSet(0x1D) || SuccessEvent_IsFlagSet(0x22)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x1D);
}

/* Lets Joey explain that Pelene lost her memory. */
s32 SuccessEvent_CheckJoeyExcuse(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x1D) || SuccessEvent_IsFlagSet(0x1E) || SuccessEvent_IsFlagSet(0x22)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x1E);
}

/* Lets Pelene disappear. */
s32 SuccessEvent_CheckPeleneMissing(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x1E) || SuccessEvent_IsFlagSet(0x1F) || SuccessEvent_IsFlagSet(0x22)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x1F);
}

/* Lets the player find Pelene and bring her back to Joey. */
s32 SuccessEvent_CheckPeleneFound(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x1F) || SuccessEvent_IsFlagSet(0x20) || SuccessEvent_IsFlagSet(0x22)) {
            return 0;
        }
        return 1;
    }
    SuccessEvent_SetFlag(0x21);
    return SuccessEvent_SetFlag(0x20);
}

/* Lets the scout Rudy test the player, at most every four weeks. */
s32 SuccessEvent_CheckScoutTest(s32 arg0)
{
    extern u8 lbl_1_bss_BA58[];
    s16 cur = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    s8 prev = ((SuccessState *)lbl_1_bss_BA58)->unk2D25;
    if (cur - prev < 4) {
        return 0;
    }
    if ((((SuccessState *)lbl_1_bss_BA58)->week & 1) == 0) {
        return 0;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->ratings[1] > 0x50) {
        return 0;
    }
    if (arg0 == 0) {
        return 1;
    }
    ((SuccessState *)lbl_1_bss_BA58)->unk2D25 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    return 1;
}

/* Lets Marvin come with the map of a cave with treasure. */
s32 SuccessEvent_CheckCaveMap(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x25) || SuccessEvent_IsFlagSet(0x29)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x25);
}

/* Lets Marvin and the player go into the cave. */
s32 SuccessEvent_CheckCaveTrip(s32 arg0)
{
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x25) || SuccessEvent_IsFlagSet(0x26) || SuccessEvent_IsFlagSet(0x29)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x26);
}

/* Lets Marvin ask to try the cave again. */
int SuccessEvent_CheckCaveReturn(int arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x26) == 0 || SuccessEvent_IsFlagSet(0x27) != 0 || SuccessEvent_IsFlagSet(0x29) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x27);
}

/* Lets Marvin go to the cave a last time, with a string. */
int SuccessEvent_CheckCaveLast(int arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x27) == 0 || SuccessEvent_IsFlagSet(0x28) != 0 || SuccessEvent_IsFlagSet(0x29) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x28);
}

/* Lets Marvin tell of the ghost in the park fountain. */
s32 SuccessEvent_CheckGhostRumor(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x2A) || SuccessEvent_IsFlagSet(0x2F)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x2A);
}

/* Lets the player go by the ghost's fountain. */
int SuccessEvent_CheckGhostFountain(int arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x2a) == 0 || SuccessEvent_IsFlagSet(0x2b) != 0 || SuccessEvent_IsFlagSet(0x2f) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x2b);
}

/* Lets the ghost come to the player to complain. */
int SuccessEvent_CheckGhostVisit(int arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x2b) == 0 || SuccessEvent_IsFlagSet(0x2c) != 0 || SuccessEvent_IsFlagSet(0x2f) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x2c);
}

/* Lets the player go to the park at night to settle the ghost matter. */
s32 SuccessEvent_CheckGhostNight(s32 arg0) {
    if (arg0 == 0) {
        if (!SuccessEvent_IsFlagSet(0x2C) || SuccessEvent_IsFlagSet(0x2D) || SuccessEvent_IsFlagSet(0x2F)) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x2D);
}

/* Lets the ghost appear in the player's dream. */
s32 SuccessEvent_CheckGhostDream(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x2D) == 0 || SuccessEvent_IsFlagSet(0x2E) != 0 || SuccessEvent_IsFlagSet(0x2F) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x2E);
}

/* Lets Marvin realize that he remembers nothing but baseball. */
s32 SuccessEvent_CheckMarvinMemory(s32 arg0) {
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x30);
    }
    return SuccessEvent_SetFlag(0x30);
}

/* Lets Marvin notice a cloud that never changes. */
s32 SuccessEvent_CheckMarvinCloud(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x30) == 0 || SuccessEvent_IsFlagSet(0x31) != 0 || SuccessEvent_IsFlagSet(0x33) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x31);
}

/* Lets Marvin say that the world is inside a game. */
s32 SuccessEvent_CheckMarvinGame(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x31) == 0 || SuccessEvent_IsFlagSet(0x32) != 0 || SuccessEvent_IsFlagSet(0x33) != 0) {
            return 0;
        }
        return 1;
    }
    return SuccessEvent_SetFlag(0x32);
}

/* Lets Marvin invite the player to the mountain at night. */
s32 SuccessEvent_CheckNightMountain(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x35);
    } else {
        return SuccessEvent_SetFlag(0x35);
    }
}

/* Lets the player meet Emily in the shop. */
s32 SuccessEvent_CheckEmilyShopping(s32 arg0)
{
    s16 cur;

    if (SuccessEvent_IsFlagSet(0x42) != 0) {
        return 0;
    }
    if (SuccessEvent_IsFlagSet(0x3F) == 0) {
        return 0;
    }
    cur = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    if (cur - ((SuccessState *)lbl_1_bss_BA58)->unk2D12 < 2) {
        return 0;
    }
    if (arg0 == 0) {
        return SuccessEvent_IsFlagSet(0x5F) == 0;
    }
    ((SuccessState *)lbl_1_bss_BA58)->unk2D12 = Success_CountWeeks(((SuccessState *)lbl_1_bss_BA58)->year, ((SuccessState *)lbl_1_bss_BA58)->month, ((SuccessState *)lbl_1_bss_BA58)->week);
    return SuccessEvent_SetFlag(0x5F);
}

/* After a lost match lets Emily cheer up her boyfriend. */
s32 SuccessEvent_CheckEmilyCheerUp(s32 arg0) {
    if (SuccessEvent_IsFlagSet(0x43) == 0) {
        return 0;
    }
    if (SuccessEvent_IsFlagSet(0x44) != 0) {
        return 0;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->unk13D != 0) {
        return 0;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->player.unkFE == 1) {
        return 0;
    }
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x60);
    }
    return SuccessEvent_SetFlag(0x60);
}

extern u8 Player_GetPower(void *);
/* When Emily feels forgotten, lets her call. */
s32 SuccessEvent_CheckEmilyCall(s32 arg0)
{
    if (SuccessEvent_IsFlagSet(0x43) == 0) {
        return 0;
    }
    if (SuccessEvent_IsFlagSet(0x44) != 0) {
        return 0;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->affections[2] > 0xF) {
        return 0;
    }
    if (arg0 == 0) {
        return SuccessEvent_IsFlagSet(0x61) == 0;
    }
    return SuccessEvent_SetFlag(0x61);
}

/* When Emily does not feel loved, lets her break up. */
s32 SuccessEvent_CheckEmilyBreakUp(s32 arg0)
{
    if (SuccessEvent_IsFlagSet(0x43) == 0) {
        return 0;
    }
    if (SuccessEvent_IsFlagSet(0x44) != 0) {
        return 0;
    }
    if (((SuccessState *)lbl_1_bss_BA58)->affections[2] > 5) {
        return 0;
    }
    if (arg0 == 0) {
        return SuccessEvent_IsFlagSet(0x62) == 0;
    }
    return SuccessEvent_SetFlag(0x62);
}

#pragma dont_inline on
/* Lets the player find Ben spying on the rival hot dog shop. */
s32 SuccessEvent_CheckBenSpying(s32 arg0) {
    if ((u32)arg0 == 1) {
        return SuccessEvent_SetFlag(0x6F);
    } else {
        if (SuccessEvent_IsFlagSet(0x6F) != 0 || ((SuccessState *)lbl_1_bss_BA58)->unk2D0C == 0) {
            return 0;
        }
        return 1;
    }
}

#pragma dont_inline reset
s32 SuccessEvent_CheckBenSpying(s32);
/* Tells the script whether Ben can be found spying this week. */
void SuccessEvent_CanBenSpy(void) {
    if (((SuccessState *)lbl_1_bss_BA58)->year == 1 && ((SuccessState *)lbl_1_bss_BA58)->month >= 9) {
        lbl_1_bss_93EE = SuccessEvent_CheckBenSpying(0);
    } else {
        lbl_1_bss_93EE = 0;
    }
}

/* Lets Marvin offer a hot dog of the rival shop. */
s32 SuccessEvent_CheckMarvinHotDog(u32 arg0) {
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x71);
    } else {
        if (SuccessEvent_IsFlagSet(0x70) == 0 || SuccessEvent_IsFlagSet(0x71) != 0) {
            return 0;
        }
        return 1;
    }
}

/* Lets Ben bring a Christmas present to give to Patty. */
s32 SuccessEvent_CheckBenGift(u32 arg0)
{
    s32 k;
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x73);
    }
    if (((SuccessState *)lbl_1_bss_BA58)->unk2D0C < 3) {
        k = 0x3E;
    } else if (((SuccessState *)lbl_1_bss_BA58)->unk2D0C < 5) {
        k = 0x3F;
    } else {
        k = 0x40;
    }
    if (!SuccessItem_CanAdd(lbl_1_bss_E850, k) || !SuccessEvent_IsFlagSet(0xA6) || SuccessEvent_IsFlagSet(0x73)) {
        return 0;
    }
    return 1;
}

/* Lets Frank talk about power to a batter who has little. */
s32 SuccessEvent_CheckFrankAdvice(u32 arg0)
{
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x7B);
    } else {
        if (SuccessEvent_IsFlagSet(0x7B) != 0 || Player_GetMainPosition(lbl_1_bss_BA58) == 1 || Player_GetPower(lbl_1_bss_BA58) >= 100) {
            return 0;
        }
        return 1;
    }
}

#pragma dont_inline on
/* Lets Frank take a tired player out to eat. */
s32 SuccessEvent_CheckFrankTreat(s32 arg0)
{
    extern u8 lbl_1_bss_BA58[];
    if ((u32)arg0 == 1) {
        return SuccessEvent_SetFlag(0x7C);
    } else {
        if (!SuccessEvent_IsFlagSet(0x74) || SuccessEvent_IsFlagSet(0x7C) || ((SuccessState *)lbl_1_bss_BA58)->player.vitality >= 0x46) {
            return 0;
        }
        return 1;
    }
}
#pragma dont_inline reset

s32 SuccessEvent_CheckFrankTreat(s32);
/* Tells the script whether Frank can invite the player this week. */
void SuccessEvent_CanFrankTreat(void) {
    if (((SuccessState *)lbl_1_bss_BA58)->year == 1 && ((SuccessState *)lbl_1_bss_BA58)->month < 12) {
        lbl_1_bss_93EE = SuccessEvent_CheckFrankTreat(0);
    } else {
        lbl_1_bss_93EE = 0;
    }
}

/* Lets Frank invite the player to cook at his home. */
s32 SuccessEvent_CheckFrankCooking(u32 arg0)
{
    extern u8 lbl_1_bss_BA58[];
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x7E);
    } else {
        if (!SuccessEvent_IsFlagSet(0x79) || !SuccessEvent_IsFlagSet(0x7D) || SuccessEvent_IsFlagSet(0x7E) || ((SuccessState *)lbl_1_bss_BA58)->player.vitality >= 0x46) {
            return 0;
        }
        return 1;
    }
}

/* Lets Marvin bring the news that Frank collapsed. */
s32 SuccessEvent_CheckFrankCollapse(u32 arg0) {
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x7F);
    } else {
        if (SuccessEvent_IsFlagSet(0x79) == 0 || SuccessEvent_IsFlagSet(0x7F) != 0) {
            return 0;
        }
        return 1;
    }
}

/* Lets Frank tell of his new dream. */
s32 SuccessEvent_CheckFrankDream(u32 arg0) {
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x80);
    } else {
        if (SuccessEvent_IsFlagSet(0x7F) == 0 || SuccessEvent_IsFlagSet(0x80) != 0) {
            return 0;
        }
        return 1;
    }
}

#pragma dont_inline on
/* Tells the script whether Frank can tell his dream this week. */
void SuccessEvent_CanFrankTellDream(void) {
    if (((SuccessState *)lbl_1_bss_BA58)->year >= 2 && (u8)(((SuccessState *)lbl_1_bss_BA58)->month + 0xFC) <= 3) {
        lbl_1_bss_93EE = SuccessEvent_CheckFrankDream(0);
    } else {
        lbl_1_bss_93EE = 0;
    }
}

/* Lets the doctor notice the uniform of the new team. */
s32 SuccessEvent_CheckDoctorUniform(u32 arg0)
{
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x91);
    } else {
        if (!SuccessEvent_IsFlagSet(0x67) || SuccessEvent_IsFlagSet(0x90) || SuccessEvent_IsFlagSet(0x91)) {
            return 0;
        }
        return 1;
    }
}

#pragma dont_inline reset
extern s32 SuccessEvent_CheckDoctorUniform(u32);
/* Tells the script whether the doctor can be met with the new uniform. */
void SuccessEvent_CanDoctorNotice(void) {
    lbl_1_bss_93EE = 0;
    if (((SuccessState *)lbl_1_bss_BA58)->year == 1 && ((SuccessState *)lbl_1_bss_BA58)->month == 12) {
        lbl_1_bss_93EE = SuccessEvent_CheckDoctorUniform(0);
    }
}

/* When the player is discouraged, lets the doctor say he will reach the Majors. */
s32 SuccessEvent_CheckDoctorProphet(u32 arg0)
{
    extern u8 lbl_1_bss_BA58[];
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0x92);
    } else {
        if (!SuccessEvent_IsFlagSet(0x67) || ((SuccessState *)lbl_1_bss_BA58)->month == 0xC || (s8)((SuccessState *)lbl_1_bss_BA58)->motivation >= 8 || SuccessEvent_IsFlagSet(0x92)) {
            return 0;
        }
        return 1;
    }
}

/* Lets the player dream of a meal Marvin paid for. */
s32 SuccessEvent_CheckMealDream(u32 arg0) {
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0xBC);
    } else {
        if (((SuccessState *)lbl_1_bss_BA58)->money < 5 || SuccessEvent_IsFlagSet(0xBC) != 0) {
            return 0;
        }
        return 1;
    }
}

/* Lets the player dream of the meal he paid back. */
s32 SuccessEvent_CheckMealDreamReturn(u32 arg0) {
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0xBE);
    } else {
        if (SuccessEvent_IsFlagSet(0xBD) == 0 || SuccessEvent_IsFlagSet(0xBE) != 0) {
            return 0;
        }
        return 1;
    }
}

/* Lets the player lose to Marvin at a video game. */
s32 SuccessEvent_CheckVideoGame(u32 arg0)
{
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0xBF);
    }
    return !SuccessEvent_IsFlagSet(0xBF);
}

/* Lets the news of a thief in the town come out. */
s32 SuccessEvent_CheckThiefNews(u32 arg0) {
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0xC0);
    } else {
        if (SuccessEvent_IsFlagSet(0xCD) != 0 || SuccessEvent_IsFlagSet(0xC0) != 0) {
            return 0;
        }
        return 1;
    }
}

/* Lets a man with an old glove run past, chased by the doctor. */
s32 SuccessEvent_CheckGloveThief(u32 arg0)
{
    if (arg0 == 1) {
        return SuccessEvent_SetFlag(0xC8);
    } else {
        if (!SuccessEvent_IsFlagSet(0x67) || SuccessEvent_IsFlagSet(0xC5) || SuccessEvent_IsFlagSet(0xC8)) {
            return 0;
        }
        return 1;
    }
}

/* Lets the player meet Dr. Goodjob. */
s32 SuccessEvent_CheckGoodjob(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0xD0);
    } else {
        return SuccessEvent_SetFlag(0xD0);
    }
}

/* Lets Dr. Goodjob come back once he is known. */
s32 SuccessEvent_CheckGoodjobReturn(s32 arg0) {
    if (arg0 == 0) {
        return SuccessEvent_IsFlagSet(0xD0);
    }
    return 1;
}

#pragma dont_inline on
/* Lets the player find the job of a detective's assistant. */
s32 SuccessEvent_CheckDetectiveAd(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0xD6) != 0) {
            return 0;
        }
        return ((SuccessState *)lbl_1_bss_BA58)->week != 4;
    } else {
        return SuccessEvent_SetFlag(0xD6);
    }
}

/* Lets the detective come when the time for his case is over. */
s32 SuccessEvent_CheckDetectiveDeadline(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0xD8) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0xD7) != 0) {
            return 0;
        }
        return ((SuccessState *)lbl_1_bss_BA58)->unk2D08 < 0;
    }
    return 1;
}

#pragma dont_inline reset

/* Lets the player find the job of the steak house. */
s32 SuccessEvent_CheckSteakHouseAd(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0xEF);
    } else {
        return SuccessEvent_SetFlag(0xEF);
    }
}

/* Lets Terry invite the player to the gym. */
s32 SuccessEvent_CheckTerryGym(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x109);
    } else {
        return SuccessEvent_SetFlag(0x109);
    }
}

/* Lets the player train with Terry for the first time. */
s32 SuccessEvent_CheckTerryFirstWorkout(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x109) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x10B) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x10C);
    }
    return SuccessEvent_SetFlag(0x10C);
}

/* Lets the player train again with Terry and choose the machine. */
s32 SuccessEvent_CheckTerryWorkout(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x109) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x10B) != 0) {
            return 0;
        }
        return SuccessEvent_IsFlagSet(0x10C);
    }
    return 1;
}

/* Lets a boy ask Terry for his autograph. */
s32 SuccessEvent_CheckTerryAutograph(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x117);
    } else {
        return SuccessEvent_SetFlag(0x117);
    }
}

/* Lets Terry invite the player to go fishing. */
s32 SuccessEvent_CheckTerryFishing(s32 arg0)
{
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x112);
    } else {
        return SuccessEvent_SetFlag(0x112);
    }
}

/* Lets them go fishing to the river. */
s32 SuccessEvent_CheckTerryRiver(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x112) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x113) == 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x115);
    }
    return SuccessEvent_SetFlag(0x115);
}

/* Lets them go fishing to the lake. */
s32 SuccessEvent_CheckTerryLake(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x112) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x114) == 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x116);
    }
    return SuccessEvent_SetFlag(0x116);
}

/* Lets Terry refuse to go running, as if something was wrong. */
s32 SuccessEvent_CheckTerryRefusal(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x108) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x103);
    }
    return SuccessEvent_SetFlag(0x103);
}

/* Lets Terry fall during a practice match. */
s32 SuccessEvent_CheckTerryFall(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x103) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x108) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x104);
    }
    return SuccessEvent_SetFlag(0x104);
}

/* Lets the player and Terry talk about their worries. */
s32 SuccessEvent_CheckTerryTalk(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x104) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x108) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x105);
    }
    return SuccessEvent_SetFlag(0x105);
}

/* Lets Terry say what he has left as a player. */
s32 SuccessEvent_CheckTerryBatting(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x105) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x108) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x106);
    }
    return SuccessEvent_SetFlag(0x106);
}

/* Lets Terry get another chance in the Majors. */
s32 SuccessEvent_CheckTerryChance(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x102) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x106) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x108) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x107);
    }
    return SuccessEvent_SetFlag(0x107);
}

/* Lets the hamburger eating contest take place. */
s32 SuccessEvent_CheckBurgerContest(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x118);
    } else {
        return SuccessEvent_SetFlag(0x118);
    }
}

/* Lets Marvin come with tickets for a major league game. */
s32 SuccessEvent_CheckGameTickets(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x11A);
    } else {
        return SuccessEvent_SetFlag(0x11A);
    }
}

/* Lets a ball come flying to the player at the major league game. */
s32 SuccessEvent_CheckFoulBall(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0x11A) == 0) {
            return 0;
        }
        if (SuccessEvent_IsFlagSet(0x124) != 0) {
            return 0;
        }
        return !SuccessEvent_IsFlagSet(0x11B);
    } else {
        return SuccessEvent_SetFlag(0x11B);
    }
}

/* Lets a boy who looks like Marvin appear. */
s32 SuccessEvent_CheckMarvinBrother(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x11C);
    } else {
        return SuccessEvent_SetFlag(0x11C);
    }
}

/* Lets the player look for a mysterious stone on the Internet. */
s32 SuccessEvent_CheckMysteryStone(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0x11F);
    } else {
        return SuccessEvent_SetFlag(0x11F);
    }
}

/* Lets the player introduce Marvin to Lucy. */
s32 SuccessEvent_CheckLucyMarvin(s32 arg0) {
    if (arg0 == 0) {
        if (SuccessEvent_IsFlagSet(0xEB) != 0) {
            return 0;
        }
        return ((SuccessState *)lbl_1_bss_BA58)->money >= 0x50;
    } else {
        return SuccessEvent_SetFlag(0xEB);
    }
}

/* Lets Lucy meet Marvin again without remembering him. */
s32 SuccessEvent_CheckLucyMarvinAgain(s32 arg0)
{
    if (arg0 == 0) {
        return !SuccessEvent_IsFlagSet(0xEC);
    } else {
        return SuccessEvent_SetFlag(0xEC);
    }
}

/* Marks that something of the story has happened. */
s32 SuccessEvent_SetFlag(s32 arg0)
{
    s32 word = arg0 / 32;
    u32 bit;
    u32 *p;
    if (word >= 16) {
        return 0;
    }
    p = (u32 *)(lbl_1_bss_BA58 + word * 4 + OFFSET_OF(SuccessState, eventFlags));
    bit = 1 << (arg0 % 32);
    if (bit & *p) {
        return 0;
    }
    *p |= bit;
    return 1;
}

/* Tells whether something of the story has happened. */
s32 SuccessEvent_IsFlagSet(s32 arg0)
{
    s32 word = arg0 / 32;
    if (word >= 16) {
        return 0;
    }
    return (((SuccessState *)lbl_1_bss_BA58)->eventFlags[word] & (1 << (arg0 % 32))) != 0;
}

/* Takes back the mark that something of the story happened. */
s32 SuccessEvent_ClearFlag(s32 n) {
    s32 w = n / 32;
    s32 bit;
    u32 *f;
    if (w >= 16) {
        return 0;
    }
    f = &((u32 *)&lbl_1_bss_BA58[0x2CB0])[w];
    bit = 1 << (n % 32);
    if (!(bit & *f)) {
        return 0;
    }
    *f &= bit ^ -1;
    return 1;
}

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

#pragma cplusplus on

#pragma push
#pragma cplusplus off
#pragma function_align 4

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop


const f32 lbl_1_rodata_17E18[2] = { 120.0f, 0.0f };

s16 lbl_1_bss_94D6;
s16 lbl_1_bss_94D4;
void * gSuccessTalk[1];
void * lbl_1_bss_9490[16];
u16 lbl_1_bss_9408[68];
u16 lbl_1_bss_9406;
u16 lbl_1_bss_9404;
u16 lbl_1_bss_9402;
u16 lbl_1_bss_9400;
u16 lbl_1_bss_93FE;
u16 lbl_1_bss_93FC;
u16 lbl_1_bss_93FA;
u16 lbl_1_bss_93F8;
u16 lbl_1_bss_93F6;
s16 lbl_1_bss_93F4;
s16 lbl_1_bss_93F2;
u8 lbl_1_bss_93F0[2];
u16 lbl_1_bss_93EE;
u8 lbl_1_bss_93ED;
u8 lbl_1_bss_93EC;
u16 lbl_1_bss_93EA;
s16 lbl_1_bss_93E8;
s16 lbl_1_bss_93E6;
s16 lbl_1_bss_93E4;
s16 lbl_1_bss_93E2;
u8 lbl_1_bss_93E0[2];
