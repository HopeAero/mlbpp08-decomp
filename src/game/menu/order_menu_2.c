/* Functions from 0x000F3028 to 0x000F672C of ovl_main, found by decomp-toolkit. */
#include "common.h"

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void PreMatchMenu_SetPresetIconVisible(void *, s32);
extern void *lbl_1_data_189D8[];
s32 Match_GetGameMode(void);
s32 Match_GetControlMode(void);
void LineupMenu_Create(void *);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void *PreMatchSide_Create(void *);
void *PreMatchSide_Destroy(void *, s32);
void ListCursor_Create(void *);
void *PreMatchMenu_Create(void *arg0);
void PreMatchMenu_InitFlags(u8 *arg0);
void LineupMenu_Init(void *);
void *fn_1_1B450(void *);
void LineupMenuFlags_SetHeader(void *, s32);
void LineupMenuFlags_SetTeamBanner(void *, s32);
void LineupMenuFlags_SetControlTag(void *, s32);
void LineupMenu_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void Memory_Delete(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
#pragma cplusplus on
class UnkF3B28 { public:
virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};
class FnF324CDel { public: virtual ~FnF324CDel(); };
#pragma cplusplus reset
#pragma cplusplus on
class UnkF5FE8Sub { public:
virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
virtual void vf44(void *);
};
extern "C" s32 Match_GetSide(s32);
extern "C" void FormIcon_SetForm(void *, u8);
extern "C" void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus reset
typedef struct UnkF3980Slot {
    void *unk0;
    u8 unk4[0x178];
    s32 unk17C;
    u8 pad180[0x10];
} UnkF3980Slot;
typedef struct UnkF3980 {
    u8 pad0[0x2E58];
    UnkF3980Slot unk2E58[1];
} UnkF3980;
s32 Match_IsLifeMode(void);
s32 Input_GetControllerType(s32);
void MenuScreen_Refresh(void *);
void Match_SetMenuSide(s32);
void *PreMatchMenu_GetFlags(void *arg0);
void PreMatchMenu_SetOptionsButtonVisible(u8 *, u8);
void PreMatchMenu_SetControlIconVisible(u8 *, u8);
void LineupMenu_Release(void *);
s32 Match_GetStadium(void);
u32 StadiumPreview_GetFile(s32);
void Scene_AddFile(void *, s32);
void Screen_SetState(void *, s32);

#pragma dont_inline on
/* Checks whether the match is an Exhibition CPU-versus-CPU watch game. */
BOOL PreMatchMenu_IsCpuWatch(void) {
    if (Match_GetGameMode() == 0 && Match_GetControlMode() == 2) {
        return TRUE;
    }
    return FALSE;
}
#pragma dont_inline reset

/* Creates the pre-match matchup and confirmation screen. */
void *PreMatchMenu_New(void *arg0) {
    void *p = Memory_New(0x3180);
    if (p != NULL) {
        p = PreMatchMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Initializes the pre-match confirmation screen object. */
void *PreMatchMenu_Create(void *arg0) {
    int i;
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_189D8);
    __construct_array((u8 *)arg0 + 0x2B40, Picture_Create, Picture_Destroy, 0x100, 3);
    PreMatchMenu_InitFlags((u8 *)arg0 + 0x2E44);
    __construct_array((u8 *)arg0 + 0x2E50, PreMatchSide_Create, PreMatchSide_Destroy, 0x190, 2);
    for (i = 0; i < 2; i++) {
        *(int *)((u8 *)arg0 + 0x2E50 + i * 0x190) = 0;
        *(int *)((u8 *)arg0 + 0x2E58 + i * 0x190) = 0;
        *(int *)((u8 *)arg0 + 0x2E54 + i * 0x190) = 0;
    }
    *(int *)((u8 *)arg0 + 0x2E40) = 0;
    *(int *)((u8 *)arg0 + 0x3170) = 0;
    *(int *)((u8 *)arg0 + 0x3174) = 0;
    return arg0;
}

/* Enables the options button and control/preset badges by default on the pre-match screen. */
void PreMatchMenu_InitFlags(u8 *arg0) {
    arg0[0] = 1;
    arg0[1] = 1;
    arg0[2] = 1;
}

/* Initializes one team's cursor and display slot on the pre-match screen. */
void *PreMatchSide_Create(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4) = 0;
    *(s32 *)((u8 *)arg0 + 0x8) = 0;
    ListCursor_Create((u8 *)arg0 + 0xC);
    Picture_Create((u8 *)arg0 + 0x80);
    *((u8 *)arg0 + 0x180) = 0;
    *(s32 *)((u8 *)arg0 + 0x184) = 0;
    return arg0;
}

/* Destroys one team's display slot on the pre-match screen. */
void *PreMatchSide_Destroy(void *arg0, s32 arg1) {
    void ListCursor_Destroy(void *, s32);
    void Memory_Delete(void *);
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x80, -1);
        ListCursor_Destroy((u8 *)arg0 + 0xC, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Destroys the pre-match confirmation screen. */
extern "C" void *PreMatchMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        FnF324CDel *p;
        u8 *q;
        s32 off;
        s32 i;

        *(void **)arg0 = ((u8 *)lbl_1_data_189D8);
        for (i = 0, off = 0; i < 2; i++, off += 0x190) {
            q = arg0 + off;
            p = *(FnF324CDel **)(q + 0x2E50);
            if (p != 0) {
                delete p;
                q = arg0 + off;
                *(FnF324CDel **)(q + 0x2E50) = 0;
            }
            p = *(FnF324CDel **)(q + 0x2E58);
            if (p != 0) {
                delete p;
                q = arg0 + off;
                *(FnF324CDel **)(q + 0x2E58) = 0;
            }
            p = *(FnF324CDel **)(q + 0x2E54);
            if (p != 0) {
                delete p;
                *(FnF324CDel **)(arg0 + off + 0x2E54) = 0;
            }
        }
        p = *(FnF324CDel **)(arg0 + 0x2E40);
        if (p != 0) {
            delete p;
            *(FnF324CDel **)(arg0 + 0x2E40) = 0;
        }
        __destroy_arr(arg0 + 0x2E50, (void *)PreMatchSide_Destroy, 0x190, 2);
        __destroy_arr(arg0 + 0x2B40, (void *)Picture_Destroy, 0x100, 3);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Sets up header marks and hides options badges when using Wii Remote controls in Exhibition. */
void PreMatchMenu_Init(void *arg0) {
    LineupMenu_Init(arg0);
    Match_SetMenuSide(0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    if (Match_GetGameMode() == 0 && Input_GetControllerType(0) == 0) {
        PreMatchMenu_SetOptionsButtonVisible(PreMatchMenu_GetFlags(arg0), 0);
        PreMatchMenu_SetPresetIconVisible(PreMatchMenu_GetFlags(arg0), 0);
        PreMatchMenu_SetControlIconVisible(PreMatchMenu_GetFlags(arg0), 0);
    }
}

/* Sets whether the third bottom button (Options) is shown on the pre-match screen. */
void PreMatchMenu_SetOptionsButtonVisible(u8 *arg0, u8 arg1) { *arg0 = arg1; }

/* Gets the display flag block of the pre-match screen. */
void *PreMatchMenu_GetFlags(void *arg0) {
    return (u8 *)arg0 + 0x2E44;
}

/* Sets whether the difficulty preset icon is shown on the pre-match screen. */
void PreMatchMenu_SetPresetIconVisible(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

/* Sets whether the control style icon is shown on the pre-match screen. */
void PreMatchMenu_SetControlIconVisible(u8* arg0, u8 arg1) {
    arg0[2] = arg1;
}

#pragma cplusplus on
class UnkF347C {
public:
    virtual void dtor(s32);
};

/* Frees the stadium preview and base resources of the pre-match screen. */
extern "C" void PreMatchMenu_Release(void *arg0) {
    UnkF347C *obj;
    LineupMenu_Release(arg0);
    obj = M2C_FIELD(arg0, UnkF347C **, 0x3170);
    if (obj != 0) {
        if (obj != 0) {
            obj->dtor(1);
        }
        M2C_FIELD(arg0, UnkF347C **, 0x3170) = 0;
    }
}
#pragma cplusplus reset

void PreMatchMenu_ConfirmSide(UnkF3980 *arg0, s32 arg1);
void PreMatchMenu_RefreshCursor(u8 *arg0, s32 arg1);
#pragma cplusplus on
class UnkF353CSub { public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
class UnkF353C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};
struct UnkF3860;
extern "C" s32 PreMatchMenu_CheckAction(UnkF3860 *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset

const s32 files_F34D4[8] = {0x1F, 0x687, 0xBDD, 0x69B, 0x6A6, 0x671, 0x219, 0};
/* Requests the pre-match screen graphics and the chosen stadium preview archive. */
void PreMatchMenu_LoadFiles(void *arg0) {
    s32 v;
    Scene_SetFiles(Scene_GetManager(), (void *)files_F34D4, 1);
    v = StadiumPreview_GetFile(Match_GetStadium());
    Scene_AddFile(Scene_GetManager(), v);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the pre-match screen, auto-readying the CPU side when not in two-player mode. */
extern "C" void PreMatchMenu_Build(UnkF353C *arg0) {
    extern void LineupMenu_Build(void *);
    extern void Screen_AddPicture(void *, s32, s32, s32);
    extern void Screen_AddPictureGroup(void *, s32, s32, s32);
    u8 *self = (u8 *)arg0;
    LineupMenu_Build(arg0);
    arg0->vfE4();
    Screen_AddPicture(arg0, 0x671, 0x40000700, 0xD);
    Screen_AddPictureGroup(arg0, 0x671, 0x40000834, 0xC);
    arg0->vfE8();
    arg0->vfF0();
    self[0x2FD0] = 1;
    self[0x3160] = 1;
    if (Match_GetControlMode() != 1) {
        PreMatchMenu_ConfirmSide((UnkF3980 *)arg0, 1);
        self[0x3160] = 0;
    }
    if (PreMatchMenu_IsCpuWatch()) {
        (*(UnkF353CSub **)(self + 0x2FE8))->v10(0);
    }
    PreMatchMenu_RefreshCursor(self, 0);
    PreMatchMenu_RefreshCursor(self, 1);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

/* Adds the confirm, back, and control buttons to the pre-match help bar. */
void PreMatchMenu_BuildHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0xF, 4);
}

#pragma cplusplus on
extern "C" void LineupMenu_Update(void *);
extern "C" s32 Input_GetSidePort(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void PreMatchMenu_CancelSide(u8 *, s32);
/* Reads controller input for both players on the pre-match confirmation screen. */
extern "C" void PreMatchMenu_Update(UnkF353C *arg0) {
    u8 *slot;
    s32 i;
    LineupMenu_Update(arg0);
    slot = (u8 *)arg0 + 0x2E50;
    for (i = 0; i < 2; i++, slot += 0x190) {
        s32 pad = Input_GetSidePort(i);
        if (slot[0x180] != 0) {
            if (*(s32 *)(slot + 0x184) == 1) {
                if (Input_IsCancelPressed(pad)) {
                    PreMatchMenu_CancelSide((u8 *)arg0, i);
                    arg0->vfF4();
                }
            } else if (Input_IsLeftPressed(pad)) {
                if (ListCursor_MoveLeft(slot + 0xC)) {
                    PreMatchMenu_RefreshCursor((u8 *)arg0, i);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            } else if (Input_IsRightPressed(pad)) {
                if (ListCursor_MoveRight(slot + 0xC)) {
                    PreMatchMenu_RefreshCursor((u8 *)arg0, i);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            } else if (Input_IsAcceptPressed(pad)) {
                *(s32 *)((u8 *)arg0 + 0x3174) = pad;
                PreMatchMenu_ConfirmSide((UnkF3980 *)arg0, i);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else if (Input_IsCancelPressed(pad)) {
                PreMatchMenu_CancelSide((u8 *)arg0, i);
                arg0->vfF4();
            }
        }
    }
    if (PreMatchMenu_CheckAction((UnkF3860 *)arg0)) {
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 ListCursor_GetIndex(void *);
void StretchFrame_SetStill(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
#pragma cplusplus on
struct UnkF3860 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual s32 vfB8(s32); virtual s32 vfBC();
};
#pragma cplusplus reset
/* Plays the back sound effect when cancelling on the pre-match screen. */
void PreMatchMenu_PlayCancelSound(void) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Checks whether both players chose Play Ball, or whether one chose Lineup, Options, or Back. */
extern "C" s32 PreMatchMenu_CheckAction(UnkF3860 *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *t = p;
    u8 *s = p + 0x2E5C;
    s32 n = 0;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        if (*(s32 *)(t + 0x2FD4) == 1 && ListCursor_GetIndex(s) == 0) {
            n++;
        }
        t += 0x190;
        s += 0x190;
    }
    if (n >= 2) {
        arg0->vfB8(0);
        return 1;
    }
    t = p + 0x2E50;
    for (j = 0; j < 2; j++) {
        if (*(s32 *)(t + 0x184) == 1 && ListCursor_GetIndex(t + 0xC) != 0) {
            return arg0->vfB8(ListCursor_GetIndex(t + 0xC));
        }
        if (*(s32 *)(t + 0x184) == 2 && arg0->vfBC() != 0) {
            return 1;
        }
        t += 0x190;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Locks one player's choice on the pre-match screen and freezes their cursor on Play Ball. */
void PreMatchMenu_ConfirmSide(UnkF3980 *arg0, s32 arg1) {
    UnkF3980Slot *slot = &arg0->unk2E58[arg1];
    if (ListCursor_GetIndex(slot->unk4) == 0) {
        StretchFrame_SetStill(slot->unk0, 1);
    }
    slot->unk17C = 1;
}

/* Unlocks a confirmed player or marks them as backing out of the pre-match screen. */
void PreMatchMenu_CancelSide(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x190;
    if (M2C_FIELD(p, s32 *, 0x2FD4) == 1) {
        StretchFrame_SetStill(M2C_FIELD(p, void **, 0x2E58), 0);
        M2C_FIELD(p, s32 *, 0x2FD4) = 0;
    } else if (M2C_FIELD(p, s32 *, 0x2FD4) == 0) {
        M2C_FIELD(p, s32 *, 0x2FD4) = 2;
    }
}

void Pane_GetWorldPos(f32 *, void *);
void StretchFrame_SetPos(void *, f32, f32);
void fn_1_733B4(void *, s32);
/* Positions one player's cursor frame on the selected button and splits overlapping frames. */
void PreMatchMenu_RefreshCursor(u8 *arg0, s32 arg1) {
    f32 pos[4] __attribute__((aligned(16)));
    u8 *p = arg0 + arg1 * 0x190;

    Pane_GetWorldPos(pos, arg0 + (ListCursor_GetIndex(p + 0x2E5C) << 8) + 0x2B40);
    StretchFrame_SetPos(M2C_FIELD(p, void **, 0x2E58), pos[0], pos[1]);

    if (ListCursor_GetIndex(p + 0x2E5C) == ListCursor_GetIndex(arg0 + ((arg1 + 1) % 2) * 0x190 + 0x2E5C)) {
        if (!PreMatchMenu_IsCpuWatch()) {
            fn_1_733B4(M2C_FIELD(arg0, void **, 0x2E58), 1);
            fn_1_733B4(M2C_FIELD(arg0, void **, 0x2FE8), 2);
        }
    } else {
        fn_1_733B4(M2C_FIELD(arg0, void **, 0x2E58), 0);
        fn_1_733B4(M2C_FIELD(arg0, void **, 0x2FE8), 0);
    }
}

#pragma cplusplus on
/* Starts the match or opens the lineup order or match rules screen from the pre-match buttons. */
extern "C" s32 PreMatchMenu_SelectOption(void *arg0, s32 arg1) {
    UnkF3B28 *self = (UnkF3B28 *)arg0;
    switch (arg1) {
    case 0:
        self->vC0(0x199, 0);
        break;
    case 1:
        self->vC0(0xC, 0);
        if (Match_GetControlMode() != 1) {
            Match_SetMenuSide(0);
        } else if (*(s32 *)((u8 *)arg0 + 0x3174) == 0) {
            Match_SetMenuSide(0);
        } else {
            Match_SetMenuSide(1);
        }
        break;
    case 2:
        self->vC0(0x12, 0);
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
class UnkF3BF8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};

extern "C" void Scene_ForgetAfter(void *, s32);
extern "C" void PreMatchMenu_BuildTeamBoards(void *);
extern "C" void PreMatchMenu_BuildStadiumPreview(void *);
extern "C" void PreMatchMenu_BuildOpponentBanner(void *);

/* Clears later scene history and returns to the previous setup screen. */
extern "C" s32 PreMatchMenu_GoBack(UnkF3BF8 *arg0) {
    Scene_ForgetAfter(Scene_GetManager(), 0x11);
    arg0->vfC0(0x1A1, 0);
    return 1;
}

/* Builds the buttons, both teams' lineup cards, stadium preview, and opponent banner. */
extern "C" void PreMatchMenu_BuildParts(UnkF3BF8 *arg0) {
    arg0->vfEC();
    PreMatchMenu_BuildTeamBoards(arg0);
    PreMatchMenu_BuildStadiumPreview(arg0);
    PreMatchMenu_BuildOpponentBanner(arg0);
}
#pragma cplusplus reset
typedef struct V_F3C9C { f32 x, y, z, w; } __attribute__((aligned(16))) V_F3C9C;
typedef struct T_F3C9C { s32 a[3]; } T_F3C9C;
typedef struct P_F3C9C { u8 b[0x100]; } P_F3C9C;
typedef struct Q_F3C9C { u8 b[0x190]; } Q_F3C9C;
typedef struct S_F3C9C { u8 p[0x2b40]; P_F3C9C a[3]; u8 p2[0x2e5c - 0x2e40]; Q_F3C9C q[2]; } S_F3C9C;
__declspec(section ".rodata") static T_F3C9C lbl_1_rodata_EB10 = {{7, 8, 9}};
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
/* Builds the Play Ball, Lineup, and optional Options buttons for both players' cursors. */
void PreMatchMenu_BuildButtons(u8 *self) {
    void Pane_SetRoot(void *, s32);
    void *Screen_GetLayer(void *, s32);
    void Layout_LoadPoint(void *, s32, s32);
    void Math_ClearVec4(void *);
    s32 ListCursor_InitLine();
    s32 LineupMenu_GetButtonPicture();
    s32 Picture_SetData();
    s32 Screen_AttachNode();
    u8 PreMatchMenu_IsOptionsButtonVisible(u8 *arg0);
    V_F3C9C v[3];
    s32 n;
    s32 i;
    ((s32 (*)())Math_ClearVec4)(&v[0]);
    ((s32 (*)())Math_ClearVec4)(&v[1]);
    ((s32 (*)())Math_ClearVec4)(&v[2]);
    ((s32 (*)())Layout_LoadPoint)(&v[0], 0x671, 0x40000094);
    ((s32 (*)())Layout_LoadPoint)(&v[1], 0x671, 0x40000098);
    ((s32 (*)())Layout_LoadPoint)(&v[2], 0x671, 0x4000009C);
    {
        T_F3C9C t = lbl_1_rodata_EB10;
        if (Match_IsLifeMode()) t.a[1] = 0xc;
        switch (((s32 (*)(u8 *))PreMatchMenu_IsOptionsButtonVisible)((u8 *)PreMatchMenu_GetFlags(self))) { default: n = 3; break; case 0: n = 2; break; }
        for (i = 0; i < n; i++) {
            ((void (*)(void *, void *))Screen_AttachNode)(&((S_F3C9C *)self)->a[i], (void *)((s32 (*)())Screen_GetLayer)(self, 0xc));
            ((s32 (*)())Pane_SetRoot)(&((S_F3C9C *)self)->a[i], 0);
            ((void (*)(void *, void *))Picture_SetData)(&((S_F3C9C *)self)->a[i], ((void *(*)(s32))LineupMenu_GetButtonPicture)(t.a[i]));
            Pane_SetPosXY(&((S_F3C9C *)self)->a[i], v[i].x, v[i].y);
        }
    }
    for (i = 0; i < 2; i++) {
        ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)(&((S_F3C9C *)self)->q[i], n, 1, 0);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset


/* Checks whether the third button (Options) should be shown on the pre-match screen. */
u8 PreMatchMenu_IsOptionsButtonVisible(u8 *arg0) {
    return *arg0;
}
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus on
class PanelF3E40 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void setSize(f32, f32);
};
static inline void setPanelSizeF3E40(void *panel, f32 width, f32 height) { ((PanelF3E40 *)panel)->setSize(width, height); }
#pragma cplusplus reset
typedef struct PosF3E40 { f32 x, y, z, w; } __attribute__((aligned(16))) PosF3E40;
u8 PreMatchMenu_IsControlIconVisible(u8 *arg0);
u8 PreMatchMenu_IsPresetIconVisible(u8 *arg0);
typedef struct PlacesF3E40 { s32 m0, m1, m2, m3, m4, m5, m6; } PlacesF3E40;
typedef struct PlaceTableF3E40 { PlacesF3E40 a[2]; } PlaceTableF3E40;
typedef struct PairF3E40 { s32 a[2]; } PairF3E40;
typedef struct OrderF3E40 { s32 a[5]; } OrderF3E40;
__declspec(section ".rodata") static PlaceTableF3E40 placesF3E40 = {{{0x40000064, 0x400000B4, 0x4000AD40, 0x40000078, 0x4000AD44, 0x4000AD48, 0x400000A8},
                                                                     {0x40000068, 0x400000B8, 0x4000AD50, 0x40000088, 0x4000AD54, 0x4000AD58, 0x400000AC}}};
__declspec(section ".rodata") static PairF3E40 homeF3E40 = {{0x4000AF14, 0x4000AF5C}};
__declspec(section ".rodata") static PairF3E40 handF3E40 = {{0x40000478, 0x400004C0}};
__declspec(section ".rodata") static PairF3E40 levelF3E40 = {{0x4000AFA4, 0x4000AFEC}};
__declspec(section ".rodata") static OrderF3E40 orderF3E40 = {{0x4000B0C4, 0x4000B034, 0x4000B07C, 0x4000B10C, 0}};
__declspec(section ".rodata") static PairF3E40 layerF3E40 = {{0xA, 9}};
typedef struct LabelF3E40 { u8 b[0x100]; } LabelF3E40;
typedef struct TeamF3E40 { void *photo, *panel, *cursor; u8 padC[0x74]; LabelF3E40 label; u8 pad180[0x10]; } TeamF3E40;
typedef struct SceneF3E40 { u8 pad0[0x2E50]; TeamF3E40 team[2]; } SceneF3E40;
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_dead_assignments off
/* Builds both teams' starting lineup boards, home/away badges, option icons, and player cursors. */
void PreMatchMenu_BuildTeamBoards(void *arg0) {
    void Layout_LoadPoint(void *, s32, s32);
    void *Screen_GetLayer(void *, s32);
    void *LineupColumn_New(void *, void *, s32, s32);
    void Pane_SetRoot(void *, s32);
    void Pane_SetPosXY(void *, f32, f32);
    void *Screen_CreatePanel(void *, s32);
    void Screen_AddPictureAt(void *, s32, s32, f32, f32, s32);
    s32 Match_IsDhUsed(void);
    s32 Match_IsFirstTeamHome(void);
    s32 Match_GetOptionPreset(s32);
    s8 *Match_GetOptions(s32);
    void *StretchFrame_New(void *, s32);
    void StretchFrame_SetInnerSize(void *, f32, f32);
    void Node_SetDrawPass(void *, s32);
    s32 Screen_AttachNode();
    s32 ControlTag_PickOwner(s32, s32, s32);
    s32 ControlTag_GetPicture(s32, s32);
    s32 Picture_SetData();
    void Pane_SetZ(void *, f32);
    PosF3E40 v[2];
    s32 i;
    SceneF3E40 *self = (SceneF3E40 *)arg0;
    Math_ClearVec4(&v[0]);
    Math_ClearVec4(&v[1]);
    Layout_LoadPoint(&v[0], 0x671, 0x400000B4);
    Layout_LoadPoint(&v[1], 0x671, 0x400000B8);
    {
    PlaceTableF3E40 places = placesF3E40;
    PairF3E40 home = homeF3E40;
    PairF3E40 hand = handF3E40;
    PairF3E40 level = levelF3E40;
    OrderF3E40 order = orderF3E40;
    PairF3E40 layer = layerF3E40;
    for (i = 1; i >= 0; i--) {
        PosF3E40 pos;
        void *o;
        s32 n;
        s32 m;
        Math_ClearVec4(&pos);
        Layout_LoadPoint(&pos, 0x671, places.a[i].m0);
        o = LineupColumn_New(Screen_GetLayer(self, layer.a[i]), self, Match_IsDhUsed(), 0);
        Pane_SetRoot(o, 0);
        Pane_SetPosXY(o, pos.x, pos.y);
        self->team[i].photo = o;
        Layout_LoadPoint(&pos, 0x671, places.a[i].m1);
        o = Screen_CreatePanel(Screen_GetLayer(self, 1), 0);
        Pane_SetRoot(o, 0);
        setPanelSizeF3E40(o, 64.0f, 119.0f);
        Pane_SetPosXY(o, pos.x, pos.y);
        self->team[i].panel = o;
        n = (i == 0) ? Match_IsFirstTeamHome() : !Match_IsFirstTeamHome();
        Layout_LoadPoint(&pos, 0x671, places.a[i].m2);
        Screen_AddPictureAt(self, 0x671, home.a[n], pos.x, pos.y, 0xD);
        
        if (((s32 (*)(u8 *))PreMatchMenu_IsControlIconVisible)((u8 *)((void *(*)(void *))PreMatchMenu_GetFlags)(self))) {
            Layout_LoadPoint(&pos, 0x671, places.a[i].m4);
            Screen_AddPictureAt(self, 0x671, level.a[*Match_GetOptions(i)], pos.x, pos.y, 0xD);
        }
        if (((s32 (*)(u8 *))PreMatchMenu_IsPresetIconVisible)((u8 *)((void *(*)(void *))PreMatchMenu_GetFlags)(self))) {
            Layout_LoadPoint(&pos, 0x671, places.a[i].m5);
            Screen_AddPictureAt(self, 0x671, order.a[Match_GetOptionPreset(i)], pos.x, pos.y, 0xD);
        }
        o = StretchFrame_New(Screen_GetLayer(self, 0xC), 0);
        StretchFrame_SetInnerSize(o, 83.0f, 45.0f);
        Pane_SetRoot(o, 0);
        self->team[i].cursor = o;
        Layout_LoadPoint(&pos, 0x671, places.a[i].m6);
        m = ControlTag_PickOwner(Match_GetGameMode(), Match_GetControlMode(), i);
        ((void (*)(void *, void *))Screen_AttachNode)(&self->team[i].label, o);
        Pane_SetRoot(&self->team[i].label, 0);
        ((void (*)(void *, s32))Picture_SetData)(&self->team[i].label, ControlTag_GetPicture(m, 1));
        Pane_SetPosXY(&self->team[i].label, pos.x, pos.y);
        Node_SetDrawPass(&self->team[i].label, 8);
        Pane_SetZ(&self->team[i].label, -100.0f);
    }
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma opt_dead_assignments reset


/* Checks whether the control-style badge is enabled on the pre-match screen. */
u8 PreMatchMenu_IsControlIconVisible(u8* arg0) {
    return arg0[2];
}

/* Checks whether the difficulty-preset badge is enabled on the pre-match screen. */
u8 PreMatchMenu_IsPresetIconVisible(u8 *arg0) {
    return arg0[1];
}

/* Creates the day or night preview card for the selected stadium. */
void PreMatchMenu_BuildStadiumPreview(void *arg0) {
    void Math_ClearVec4(void *);
    void Layout_LoadPoint(void *, s32, s32);
    s32 Match_IsNight(void);
    void *Screen_GetLayer(void *, s32);
    void *StadiumPreview_New(void *, s32, s32);
    void Pane_SetRoot(void *, s32);
    void Pane_SetPosXY(void *, f32, f32);
    f32 pos[2] __attribute__((aligned(16)));
    s32 a;
    s32 b;
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x671, 0x400000B0);
    a = Match_GetStadium();
    b = Match_IsNight();
    M2C_FIELD(arg0, void **, 0x3170) = StadiumPreview_New(Screen_GetLayer(arg0, 8), a, b);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3170), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3170), pos[0], pos[1]);
}

/* Creates the second team's header banner and controller badge on the pre-match screen. */
void PreMatchMenu_BuildOpponentBanner(void *arg0) {
    void Math_ClearVec4(void *);
    void Layout_LoadPoint(void *, s32, s32);
    void *Screen_GetLayer(void *, s32);
    void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
    s32 ControlTag_PickOwner(s32, s32, s32);
    s32 ControlTag_GetPicture(s32, s32);
    void Screen_AddLoadedPictureAt(void *, s32, s32, f32, f32);
    f32 pos[4] __attribute__((aligned(16)));
    s32 b;
    u8 team;
    s32 k;
    Math_ClearVec4(pos);
    k = 0x40000000;
    Layout_LoadPoint(pos, 0x671, k + 0x6C);
    team = *(u8 *)Match_GetSide(1);
    M2C_FIELD(arg0, void **, 0x2E40) = TeamCell_CreateForMatch(Screen_GetLayer(arg0, 0xC), team, 1, 2, pos[0], pos[1]);
    Layout_LoadPoint(pos, 0x671, k + 0x70);
    b = Match_GetControlMode();
    Screen_AddLoadedPictureAt(arg0, ControlTag_GetPicture(ControlTag_PickOwner(Match_GetGameMode(), b, 1), 0), 0xC, pos[0], pos[1]);
}

#pragma cplusplus on
extern "C" u8 Lineup_CountStarters(s32);
extern "C" void *Match_GetRowPlayerRecord(s32, u8);
extern "C" s32 Match_GetRowPosition(s32, u8);
extern "C" s32 Match_GetRowForm(s32, u8);
extern "C" UnkF5FE8Sub *LineupColumn_GetPlate(void *, s32);
extern "C" void *LineupColumn_GetPositionBadge(void *, s32);
extern "C" void *LineupColumn_GetFormIcon(void *, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
#pragma use_lmw_stmw on
/* Populates both teams' starting lineup boards with players, positions, and form icons. */
extern "C" void PreMatchMenu_FillLineups(u8 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 p = Match_GetSide(i);
        void *obj = *(void **)(arg0 + i * 0x190 + 0x2E50);
        s32 n = Lineup_CountStarters(p);
        s32 j;
        for (j = 0; j < n; j++) {
            void *a = Match_GetRowPlayerRecord(p, j);
            s32 b = Match_GetRowPosition(p, j);
            u8 c = Match_GetRowForm(p, j);
            LineupColumn_GetPlate(obj, j)->vf44(a);
            PositionBadge_SetPosition(LineupColumn_GetPositionBadge(obj, j), b);
            FormIcon_SetForm(LineupColumn_GetFormIcon(obj, j), c);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void __destroy_arr(void *, void *, s32, s32);
void Memory_Delete(void *);


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
extern "C" void LineupMenu_BuildParts(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14340(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void fn_1_230DD0(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_Resume(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_14344(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void fn_1_1433C(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_14338(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void fn_1_14330(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_F68F0(void);
extern "C" void fn_1_10CA0(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
void *lbl_1_data_189D8[62] = {
    0, 0, (void *)PreMatchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PreMatchMenu_Release, (void *)PreMatchMenu_Init, (void *)Screen_AreFilesReady, (void
    *)PreMatchMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PreMatchMenu_Build, (void
    *)Screen_UpdateEnter, (void *)PreMatchMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void
    *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void
    *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void
    *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void
    *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void
    *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void
    *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void
    *)PreMatchMenu_SelectOption, (void *)PreMatchMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void
    *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void
    *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PreMatchMenu_BuildHelp,
    (void *)PreMatchMenu_BuildParts, (void *)PreMatchMenu_BuildButtons, (void *)PreMatchMenu_FillLineups, (void
    *)PreMatchMenu_PlayCancelSound
};
#pragma cplusplus reset


#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset
extern void Match_SetMenuSide(s32);
s32 LineupMenu_GetButtonPicture();
s32 Screen_AttachNode();
s32 Picture_SetData();
s32 ListCursor_InitLine();
#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma dont_inline on
struct VF52F4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct TF52F4 { s32 a[3]; };
__declspec(section ".rodata")
extern const TF52F4 order52F4;
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *LineupColumn_New(void *, void *, s32, s32);
s32 Match_IsDhUsed(void);
}
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern const TF52F4 order52F4;

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline on
typedef struct { f32 v[4]; } VF5C1C __attribute__((aligned(16)));
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
}

#pragma dont_inline reset
#pragma cplusplus reset
#pragma fp_contract reset


#pragma cplusplus on


extern "C" void Pane_GetWorldPos(f32 *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus reset


#pragma cplusplus on
class V_F63CC { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
#define E(o) ((V_F63CC *)(self + o))->v10
#define Q(o) (*(V_F63CC **)(self + o))->v10
#pragma dont_inline on
#undef E
#undef Q
#pragma dont_inline reset


#pragma cplusplus reset


extern void UpdateTask_TryCast(void);
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
extern void Screen_AreFilesReady(void);
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void LineupMenu_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void Screen_UpdateHide(void);
extern void fn_1_230DD0(void);
extern void Screen_UpdateReturn(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14348(void);
extern void fn_1_14344(void);
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void Screen_IsEnterOver(void);
extern void fn_1_17308(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_F68F0(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);

