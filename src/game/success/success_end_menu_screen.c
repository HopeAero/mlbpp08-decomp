/* SuccessEndMenu. Code from 0x1D3B74 to 0x1D5A64 of ovl_main. */
#include "common.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/system/sound.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/success/success_auto_boost.h"
#include "game/success/success_char_make.h"
#include "game/success/success_end_menu.h"
#include "game/success/success_faces.h"
#include "game/success/success_game_over.h"
#include "game/success/success_match.h"
#include "game/success/success_model.h"
#include "game/success/success_status_panel.h"
#include "game/success/success_versus.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "engine/system/task.h"
#include "game/edit/looks_editor.h"
#include "game/success/success_end_menu_data.h"
extern s32 SuccessModel_IsReady(void *);

extern void FileList_Load(void *);
extern u8 lbl_1_bss_BA58[];
extern void *lbl_1_data_48D20[];
extern void SuccessWindow_Create(void *, void *);
extern void SuccessEndMenu_Init(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern void *SuccessWindow_Destroy(void *, s32);
extern s32 gSuccessPhase;

extern u8 lbl_1_bss_BA58[232];

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;
#pragma cplusplus on
extern "C" void Player_SetBatType(u8 *, s32);
extern "C" void Player_SetRecordTeam(void *, u8);
#pragma cplusplus reset

extern int FileList_IsLoaded(void*);

extern u8 lbl_1_bss_BA58[232];
#pragma cplusplus on
extern "C" void FileList_Release(void *);
#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[];
#pragma cplusplus on
extern "C" int FileList_IsLoaded(void *);
#pragma cplusplus reset

/* Makes a picture that changes between two pictures of a file. */
extern void *SuccessEndMenu_Create(void *, void *);

/* Opens the last menu of Success, where the finished player gets his last touches. */
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma function_align 4
void *SuccessEndMenu_Open(void *arg0, void *arg1) {
    extern void *gSuccessEndMenu[];
    extern void *SuccessEndMenu_Create(void *, void *);
    void *obj;
    if (gSuccessEndMenu[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x15C);
    if (obj != 0) {
        obj = SuccessEndMenu_Create(obj, arg1);
    }
    gSuccessEndMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessEndMenu[0];
}

extern void* gSuccessEndMenu[];

/* Gives the last menu of Success, if it is open. */
void* SuccessEndMenu_Get(void) { return gSuccessEndMenu[0]; }

#pragma cplusplus on
/* Sets up the last menu of Success. */
extern "C" void *SuccessEndMenu_Create(void *arg0, void *arg) {
    SuccessWindow_Create(arg0, arg);
    *(void **)arg0 = ((u8 *)lbl_1_data_48D20);
    ((SuccessEndMenu *)arg0)->unk5C = arg;
    ((SuccessEndMenu *)arg0)->successModel = 0;
    ((SuccessEndMenu *)arg0)->unk108 = 0;
    ((SuccessEndMenu *)arg0)->unk10C = 0;
    ((SuccessEndMenu *)arg0)->unk110 = 0;
    ((SuccessEndMenu *)arg0)->unk114 = 0;
    ((SuccessEndMenu *)arg0)->unk118 = 0;
    ((SuccessEndMenu *)arg0)->unk11C = 0;
    ((SuccessEndMenu *)arg0)->successLooksEditor = 0;
    SuccessEndMenu_Init(arg0);
    ((V1D3C0C *)arg0)->vf1C(0);
    return arg0;
}
#pragma cplusplus reset

/* Closes the last menu of Success. */
void *SuccessEndMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_48D20);
        gSuccessEndMenu[0] = 0;
        if (((SuccessEndMenu *)arg0)->successModel != 0) {
            Task_Kill((void *)(s32)((SuccessEndMenu *)arg0)->successModel);
            ((SuccessEndMenu *)arg0)->successModel = 0;
        }
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets a screen it opened when that one closes. */
void SuccessEndMenu_ForgetChild(void *arg0, void *arg1) {
    extern void *Task_GetCaller(void);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == ((SuccessEndMenu *)arg0)->unk10C) {
            ((SuccessEndMenu *)arg0)->unk10C = 0;
        }
        if (p == ((SuccessEndMenu *)arg0)->unk110) {
            ((SuccessEndMenu *)arg0)->unk110 = 0;
        }
        if (p == ((SuccessEndMenu *)arg0)->unk114) {
            ((SuccessEndMenu *)arg0)->unk114 = 0;
        }
        if (p == ((SuccessEndMenu *)arg0)->unk118) {
            ((SuccessEndMenu *)arg0)->unk118 = 0;
        }
        if (p == ((SuccessEndMenu *)arg0)->unk11C) {
            ((SuccessEndMenu *)arg0)->unk11C = 0;
        }
        if (p == ((SuccessEndMenu *)arg0)->successModel) {
            ((SuccessEndMenu *)arg0)->successModel = 0;
        }
        if (p == ((SuccessEndMenu *)arg0)->successLooksEditor) {
            ((SuccessEndMenu *)arg0)->successLooksEditor = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

s32 SuccessEndMenu_LoadFiles(void *);
extern s32 SuccessEndMenu_StartEntry(void *);
s32 SuccessEndMenu_WaitEntry(void *);
int SuccessEndMenu_WaitExit(void *);
s32 SuccessEndMenu_Close(void *);
#pragma cplusplus on
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *);

/* Takes the last menu through its steps. */
extern "C" void SuccessEndMenu_Update(MenuStateObj *arg0) {
    switch (arg0->state) {
    case 0:
        if ((u32)SuccessEndMenu_LoadFiles(arg0) == 1) arg0->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessEndMenu_StartEntry(arg0) == 1) arg0->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessEndMenu_WaitEntry(arg0) == 1) arg0->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessEndMenu_UpdateUse((u8 *)arg0) == 1) arg0->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessEndMenu_WaitExit(arg0) == 1) arg0->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessEndMenu_Close(arg0) == 1) arg0->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Asks for the files of the last menu. */
s32 SuccessEndMenu_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern const s32 lbl_1_rodata_17B58[];
    FileList_Load(((u8 *)lbl_1_rodata_17B58));
    return 1;
}

/* Builds the last menu with the model of the player and starts bringing it in. */
s32 SuccessEndMenu_StartEntry(void *arg0) {
    extern int FileList_IsLoaded(void *);
    extern void SuccessEndMenu_Build(void *, s32);
    extern const s32 lbl_1_rodata_17B58[];
    extern u8 lbl_1_bss_BA58[232];
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_17B58)) == 0) {
        return 0;
    }
    SuccessEndMenu_Build(arg0, 0);
    ((SuccessEndMenu *)arg0)->successModel = SuccessModel_Open(arg0, ((SuccessEndMenu *)arg0)->unk68, 1, lbl_1_bss_BA58);
    SuccessEndMenu_Slide(arg0, 1);
    Sound_Post(0x3C58);
    return 1;
}

/* Waits until the model is ready and the menu has come in. */
s32 SuccessEndMenu_WaitEntry(void *arg0) {
    if (((SuccessEndMenu *)arg0)->successModel != 0 && SuccessModel_IsReady(((SuccessEndMenu *)arg0)->successModel) == 0) {
        return 0;
    }
    if (SuccessEndMenu_Slide(arg0, 0) == 0) {
        return 1;
    }
    return 0;
}

extern s32 SuccessEndMenu_ReadButtons(void *);
extern void SuccessEndMenu_RunOption(void *);

#pragma cplusplus on
/* Runs the last menu or the option that is open. */
extern "C" s32 SuccessEndMenu_UpdateUse(u8 *arg0) {
    if ((s8)((SuccessEndMenu *)arg0)->unk108 == 0) {
        if (SuccessEndMenu_ReadButtons(arg0) != 0) {
            SuccessEndMenu_Slide(arg0, -1);
            return 1;
        }
        SuccessEndMenu_UpdateDigitCursor(arg0);
    } else {
        SuccessEndMenu_RunOption(arg0);
        if ((s32)((SuccessEndMenu *)arg0)->window.unk40 == 4) {
            return 0;
        }
    }
    fn_1_1D6388(arg0);
    ((fn_1_1B4D8C_cls *)arg0)->vf28();
    SuccessEndMenu_UpdateItemKind(arg0);
    return 0;
}
#pragma cplusplus reset

/* Waits until the last menu has gone. */
int SuccessEndMenu_WaitExit(void* arg0) {
    return SuccessEndMenu_Slide(arg0, 0) == 0;
}

/* Closes the last menu and goes on to the next phase. */
s32 SuccessEndMenu_Close(void *arg0) {
    extern s32 gSuccessPhase;
    UpdateTask_SetFinished(arg0, 1);
    gSuccessPhase = 0xD;
    return 1;
}

/* Lets go of the parts and files of the last menu. */
void SuccessEndMenu_Release(void *arg0) {
    extern void SuccessEndMenu_DestroyParts(void *);
    extern void FileList_Release(void *);
    extern const s32 lbl_1_rodata_17B58[];
    extern void *gSuccessEndMenu[];
    SuccessEndMenu_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_17B58));
    gSuccessEndMenu[0] = 0;
}

extern s32 SuccessEndMenu_Select(void *);
extern void SuccessEndMenu_GoBackField(void *);
extern void SuccessEndMenu_MoveCursor(void *, s32);

/* Reads the buttons of the last menu. */
s32 SuccessEndMenu_ReadButtons(void *arg0) {
    if (Input_IsAcceptPressed(0)) {
        return SuccessEndMenu_Select(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        SuccessEndMenu_GoBackField(arg0);
    } else if (Input_IsUpPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessEndMenu_MoveCursor(arg0, 2);
    }
    return 0;
}

extern void SuccessEndMenu_EditProfile(void *, s32);

#pragma cplusplus on
/* Moves the cursor among the seven options, or inside the profile. */
extern "C" void SuccessEndMenu_MoveCursor(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    s32 old;

    if ((s8)arg0[0x14C] != 0) {
        SuccessEndMenu_EditProfile(p, arg1);
        return;
    }

    old = (s8)arg0[0x40];
    switch (arg1) {
    case 1:
        if (old == 3 || old == 5) {
            SuccessEndMenu_Select(p);
        }
        break;
    case 3:
        ((SuccessEndMenu *)arg0)->window.unk40--;
        if ((s8)arg0[0x40] < 0) {
            ((SuccessEndMenu *)arg0)->window.unk40 = 6;
        }
        break;
    case 4:
        ((SuccessEndMenu *)arg0)->window.unk40++;
        if ((s8)arg0[0x40] >= 7) {
            ((SuccessEndMenu *)arg0)->window.unk40 = 0;
        }
        break;
    }

    if (old != (s8)arg0[0x40]) {
        Sound_Post(0x1000);
        ((V1BF694 *)p)->vf24();
        SuccessEndMenu_ShowHelp(arg0);
    }
}

extern "C" void SuccessEndMenu_ChangeMajorYears(void *, s32);
extern "C" void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1);
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 d);
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir);
extern const u8 lbl_1_rodata_17B64[];

/* Changes the profile line that is open: uniform number, age, birthday or years in the Majors. */
extern "C" void SuccessEndMenu_EditProfile(void *arg0, s32 cmd) {
    typedef struct { u8 a[0x144]; u16 no; s8 x146, x147, x148; u8 b; s16 x14A; s8 x14C; u8 c; s8 pos; } S;
    s8 c = ((S *)arg0)->pos;
    s32 old = c;
    S *p = (S *)arg0;
    s32 a;
    s32 b;
    switch (cmd) {
    case 1:
        if (p->x14C == 3) {
            if (old == 0) {
                p->pos = 2;
            }
        } else if (old < ((s8 *)lbl_1_rodata_17B64)[p->x14C] - 1) {
            p->pos = c + 1;
        }
        break;
    case 2:
        if (p->x14C == 3) {
            if (old != 0) {
                p->pos = 0;
            }
        } else if (p->x14C == 4) {
            if (p->x146 - 0x13 >= 10 && old != 0) {
                p->pos = 0;
            }
        } else if (old != 0) {
            p->pos = c - 1;
        }
        break;
    case 3:
        switch (p->x14C) {
        case 1:
            a = p->no;
            SuccessEndMenu_ChangeNumber(p, 1);
            b = p->no;
            break;
        case 2:
            a = p->x146;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeAge)((s32)(p), (s32)(1));
            b = p->x146;
            break;
        case 3:
            a = p->x147 * 32;
            a += p->x148;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeBirthday)((s32)(p), (s32)(1));
            b = p->x147 * 32;
            b += p->x148;
            break;
        case 4:
            a = p->x14A;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeMajorYears)((s32)(p), (s32)(1));
            b = p->x14A;
            break;
        }
        if (a != b) {
            Sound_Post(0x1004);
        } else {
            Sound_Post(0x1003);
        }
        break;
    case 4:
        switch (p->x14C) {
        case 1:
            a = p->no;
            SuccessEndMenu_ChangeNumber(p, -1);
            b = p->no;
            break;
        case 2:
            a = p->x146;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeAge)((s32)(p), (s32)(-1));
            b = p->x146;
            break;
        case 3:
            a = p->x147 * 32;
            a += p->x148;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeBirthday)((s32)(p), (s32)(-1));
            b = p->x147 * 32;
            b += p->x148;
            break;
        case 4:
            a = p->x14A;
            ((s32 (*)(s32, s32))SuccessEndMenu_ChangeMajorYears)((s32)(p), (s32)(-1));
            b = p->x14A;
            break;
        }
        if (a != b) {
            Sound_Post(0x1004);
        } else {
            Sound_Post(0x1003);
        }
        break;
    }
    if (old != p->pos) {
        Sound_Post(0x1000);
    }
}

/* Changes a digit of the uniform number, which can have one to three. */
#pragma opt_lifetimes off
extern "C" void SuccessEndMenu_ChangeNumber(void *arg0, s32 dir) {
    typedef struct { u8 a[0x144]; u16 no; u8 b[8]; s8 pos; } S;
    S *p = (S *)arg0;
    s32 digits;
    s32 n;
    s32 d;
    digits = (u32)p->no >> 10;
    if (digits <= 0) {
        digits = 1;
    } else if (digits > 3) {
        digits = 3;
    }
    n = p->no % 1024;
    if (n > 999U) {
        n = 1;
    }
    d = n;
    if (p->pos == 0) {
        if (digits == 3) {
            d = n / 100;
            d = d % 10;
            n -= d * 100;
            d += dir;
            if (d < 0 || d > 9) {
                d = 0;
                digits--;
            }
        } else {
            digits = 3;
            d = dir == 1 ? 0 : 9;
        }
        n += d * 100;
    } else if (p->pos == 1) {
        if (digits >= 2) {
            d = n / 10;
            d %= 10;
            n -= d * 10;
            d += dir;
            if (digits == 2 && (d < 0 || d == 10)) {
                d = 0;
                digits--;
            } else if (d < 0) {
                d = 9;
            } else if (d > 9) {
                d = 0;
            }
        } else if (digits == 1) {
            digits = 2;
            d = dir == 1 ? 0 : 9;
        }
        n += d * 10;
    } else if (p->pos == 2) {
        d = n % 10;
        n -= d;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    p->no = ((digits & 0x3F) << 10) | n;
    ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, p->no);
    SuccessEndMenu_DrawProfile(p);
}
extern "C" s32 SuccessEndMenu_GetMonthDays(void *);

/* Changes the player's age, from 19 to 50. */
#pragma opt_propagation off
extern "C" void SuccessEndMenu_ChangeAge(void *arg0, s32 dir) {
    typedef struct { u8 a[0x146]; s8 x146; s8 x147; s8 x148; u8 b; s16 x14A; u8 c[2]; s8 pos; } S;
    S *p = (S *)arg0;
    s8 cur = p->x146;
    s32 n = cur;
    s32 d;

    if (p->pos == 0) {
        d = n / 10;
        d %= 10;
        n -= d * 10;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d * 10;
    } else if (p->pos == 1) {
        d = n % 10;
        n -= d;
        d += dir;
        if (d < 0) {
            d = 9;
        } else if (d > 9) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    if (n < 0x13) {
        n = 0x13;
    } else if (n > 0x32) {
        n = 0x32;
    }
    p->x146 = n;
    if (p->x147 == 2 && p->x148 == 0x1D) {
        s32 maxDay = SuccessEndMenu_GetMonthDays(p);
        if (p->x148 > maxDay) {
            p->x148 = maxDay;
        }
    }
    if (p->x14A > p->x146 - 0x13) {
        p->x14A = p->x146 - 0x13;
    }
    SuccessEndMenu_DrawProfile(p);
}
#pragma cplusplus reset

/* Changes the month or the day of the birthday. */
#pragma opt_propagation reset
#pragma opt_lifetimes reset
void SuccessEndMenu_ChangeBirthday(s8 *arg0, s8 arg1) {
    s32 SuccessEndMenu_GetMonthDays(void *);
    if ((s8)((SuccessEndMenu *)arg0)->unk14E == 0) {
        s32 maxDay;
        *(s8 *)&((SuccessEndMenu *)arg0)->unk147 += arg1;
        if ((s8)((SuccessEndMenu *)arg0)->unk147 < 1) {
            ((SuccessEndMenu *)arg0)->unk147 = 12;
        } else if ((s8)((SuccessEndMenu *)arg0)->unk147 > 12) {
            ((SuccessEndMenu *)arg0)->unk147 = 1;
        }
        maxDay = SuccessEndMenu_GetMonthDays(arg0);
        if ((s8)((SuccessEndMenu *)arg0)->unk148 > maxDay) {
            ((SuccessEndMenu *)arg0)->unk148 = maxDay;
        }
    } else {
        s32 maxDay;
        *(s8 *)&((SuccessEndMenu *)arg0)->unk148 += arg1;
        maxDay = SuccessEndMenu_GetMonthDays(arg0);
        if ((s8)((SuccessEndMenu *)arg0)->unk148 < 1) {
            ((SuccessEndMenu *)arg0)->unk148 = maxDay;
        } else if ((s8)((SuccessEndMenu *)arg0)->unk148 > maxDay) {
            ((SuccessEndMenu *)arg0)->unk148 = 1;
        }
    }
    SuccessEndMenu_DrawProfile(arg0);
}
extern void SuccessWindow_BlinkCursor(void *);
extern void SuccessWindow_CreateCursor(void *, void *, u8);
extern void SuccessWindow_DestroyCursor(u8 *);
extern void SuccessWindow_SetState(void *, u8);
extern void SuccessWindow_StartSlide(u8 *, s32, s16, s16, s16);
extern s32 SuccessWindow_UpdateSlides(void *);

/* Tells how many days the month of the birthday has. */
#pragma ppc_iro_level 0
s32 SuccessEndMenu_GetMonthDays(void *arg0) {
    switch ((s8)((SuccessEndMenu *)arg0)->unk147) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        return 0x1F;
    case 2:
        if ((2007 - ((SuccessEndMenu *)arg0)->unk146) & 3) {
            return 0x1C;
        }
        return 0x1D;
    case 4: case 6: case 9: case 11:
        return 0x1E;
    }
}

/* Changes the years in the Majors, no more than the age allows. */
#pragma ppc_iro_level reset
#pragma opt_lifetimes off
void SuccessEndMenu_ChangeMajorYears(void *arg0, s32 dir) {
    typedef struct { u8 a[0x146]; s8 x146; u8 b[3]; s16 x14A; u8 c[2]; s8 pos; } S;
    S *p = (S *)arg0;
    s32 v = p->x14A;
    s32 n;
    s32 d;
    s32 m;
    if (p->pos == 0) {
        d = v / 10;
        n = v - d * 10;
        d += dir;
        if (d < 0) {
            d = 6;
        } else if (d > 6) {
            d = 0;
        }
        n += d * 10;
    } else if (p->pos == 1) {
        d = v;
        d %= 10;
        n = v - d;
        d += dir;
        if (v < 60) {
            if (d < 0) {
                d = 9;
            } else if (d > 9) {
                d = 0;
            }
        } else if (d < 0) {
            d = 3;
        } else if (d > 3) {
            d = 0;
        }
        n += d;
    } else {
        return;
    }
    if (n < 0) {
        n = 0;
    } else {
        m = p->x146 - 0x13;
        if (n > m) {
            n = m;
        }
    }
    p->x14A = n;
    SuccessEndMenu_DrawProfile(p);
}
#pragma cplusplus on
extern "C" void Player_SetId(void *, void *);
extern u8 lbl_1_bss_E854[];

/* Opens the marked option, or ends and writes the profile in the player. */
#pragma opt_lifetimes reset
extern "C" s32 SuccessEndMenu_Select(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
    };
    u8 *p = (u8 *)arg0;
    switch (*(s8 *)&((SuccessEndMenu *)p)->window.unk40) {
    case 0:
        if (SuccessDataMenu_Get() == 0) {
            ((SuccessEndMenu *)p)->unk108 = 1;
        }
        break;
    case 1:
        if (((s32 (*)(void))SuccessBoostMenu_Get)() == 0) {
            ((SuccessEndMenu *)p)->unk108 = 1;
        }
        break;
    case 2:
        if (((s32 (*)(void))SuccessShop_Get)() == 0) {
            ((SuccessEndMenu *)p)->unk108 = 1;
        }
        break;
    case 3:
    case 4:
        ((SuccessEndMenu *)p)->unk108 = 1;
        break;
    case 5:
        ((SuccessEndMenu *)p)->unk14C = (s8)(u8)(((SuccessEndMenu *)p)->unk14C + 1) % 5;
        ((V *)p)->v24();
        SuccessEndMenu_DrawProfile(p);
        Sound_Post(0x1001);
        break;
    case 6:
        ((s32 (*)(s32, s32))SuccessParam_ApplyGear)((s32)(&lbl_1_bss_E854), (s32)(lbl_1_bss_BA58));
        if (((SuccessEndMenu *)p)->unk144 < 0x400 || ((SuccessEndMenu *)p)->unk144 > 0xFE7) {
            ((SuccessEndMenu *)p)->unk144 = 0x401;
        }
        ((s32 (*)(s32, s32))Player_SetUniformNumber)((s32)(lbl_1_bss_BA58), (s32)(((SuccessEndMenu *)p)->unk144));
        ((void (*)(void *, u16))Player_SetBirthYear)(lbl_1_bss_BA58, (2007 - ((SuccessEndMenu *)p)->unk146));
        ((void (*)(void *, u16))Player_SetBirthMonth)(lbl_1_bss_BA58, *(s8 *)&((SuccessEndMenu *)p)->unk147);
        ((void (*)(void *, u16))Player_SetBirthDay)(lbl_1_bss_BA58, *(s8 *)&((SuccessEndMenu *)p)->unk148);
        ((void (*)(void *, u8))Player_SetProYears)(lbl_1_bss_BA58, ((SuccessEndMenu *)p)->unk14A);
        if ((s32)Player_GetFace(lbl_1_bss_BA58) == 0xF6u) {
            ((s32 (*)(s32, s32))Player_SetId)((s32)(lbl_1_bss_BA58), (s32)(0xFA1));
        } else {
            ((s32 (*)(s32, s32))Player_SetId)((s32)(lbl_1_bss_BA58), (s32)(0x1068));
        }
        Sound_Post(0x1001);
        return 1;
    }
    if ((s8)((SuccessEndMenu *)p)->unk108 != 0) {
        ((V *)p)->v24();
        Sound_Post(0x1001);
    }
    return 0;
}
#pragma cplusplus reset

/* Goes back to the profile line before. */
void SuccessEndMenu_GoBackField(void *arg0) {
    if ((s32)((SuccessEndMenu *)arg0)->window.unk40 == 5 && ((SuccessEndMenu *)arg0)->unk14C != 0) {
        ((SuccessEndMenu *)arg0)->unk14C -= 1;
        SuccessEndMenu_DrawProfile(arg0);
        Sound_Post(0x1002);
    }
}

/* Runs the option that is open and brings the menu back when it closes. */
void SuccessEndMenu_RunOption(void *arg0) {
    s32 SuccessEndMenu_ChooseItemKind(u8 *arg0);
    s32 SuccessEndMenu_RunLooks(u8 *p);
    s32 SuccessShop_Open();
    void *SuccessBoostMenu_Open(void *, void *);
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x1B]; void *x5C; u8 c[0xA8]; s8 x108, x109; s32 x10C, x110, x114, x118, x11C; u8 d[0x34]; s8 x154, x155, x156, x157, x158; } S;
    s32 busy = 1;
    S *p = (S *)arg0;
    s32 r;
    void *o;
    switch (p->x40) {
    case 0:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o == 0) {
                o = ((void *(*)(void *))SuccessStatusPanel_Open)(p);
            }
            ((void (*)(void *))SuccessStatusPanel_Show)(o);
            p->x10C = ((s32 (*)())SuccessDataMenu_Open)(p, p->x5C);
            p->x108++;
        } else if (p->x108 == 3) {
            if (SuccessDataMenu_Get() != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o != 0) {
                ((void (*)(void *))SuccessStatusPanel_Close)(o);
            }
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 1:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            p->x110 = ((s32 (*)(void *, void *))SuccessBoostMenu_Open)(p, p->x5C);
            p->x108++;
        } else if (p->x108 == 3) {
            if (((s32 (*)(void))SuccessBoostMenu_Get)() != 0) {
                break;
            }
            SuccessEndMenu_ShowName(p);
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 2:
        if (p->x108 == 1) {
            SuccessEndMenu_Slide(p, -1);
            p->x108++;
        } else if (p->x108 == 2) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            p->x114 = ((s32 (*)(void *, void *, s32))SuccessShop_Open)(p, p->x5C, 0);
            p->x108++;
        } else if (p->x108 == 3) {
            if (((s32 (*)(void))SuccessShop_Get)() != 0) {
                break;
            }
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            busy = 0;
        }
        break;
    case 3:
        if (p->x108 == 1) {
            p->x154 = 1;
            p->x155 = 0;
            p->x156 = 100;
            p->x108++;
        } else if (p->x108 == 2) {
            r = ((s32 (*)())SuccessEndMenu_ChooseItemKind)(p);
            if (r == 1) {
                SuccessEndMenu_Slide(p, -1);
                p->x108++;
            } else if (r == -1) {
                p->x154 = 0;
                busy = 0;
            }
        } else if (p->x108 == 3) {
            if ((u32)SuccessEndMenu_Slide(p, 0) == 1) {
                break;
            }
            if (SuccessEquipMenu_Get() != 0) {
                break;
            }
            if (SuccessItemMenu_Get() != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o == 0) {
                o = ((void *(*)(void *))SuccessStatusPanel_Open)(p);
            }
            ((void (*)(void *))SuccessStatusPanel_Show)(o);
            if (p->x155 != 0) {
                p->x118 = SuccessEquipMenu_Open(p, p->x5C);
            } else {
                p->x11C = SuccessItemMenu_Open(p, p->x5C, 4);
            }
            p->x108++;
        } else if (p->x108 == 4) {
            if (p->x155 != 0) {
                r = SuccessEquipMenu_Get();
            } else {
                r = SuccessItemMenu_Get();
            }
            if (r != 0) {
                break;
            }
            o = ((void *(*)(void))SuccessStatusPanel_Get)();
            if (o != 0) {
                ((void (*)(void *))SuccessStatusPanel_Close)(o);
            }
            p->x158 = 0;
            SuccessEndMenu_Slide(p, 1);
            p->x108++;
        } else if (SuccessEndMenu_Slide(p, 0) == 0) {
            p->x108 = 2;
        }
        break;
    case 4:
        if (p->x108 == 1) {
            p->x109 = 0;
            p->x108++;
        } else {
            busy = ((s32 (*)())SuccessEndMenu_RunLooks)(p);
        }
        break;
    default:
        busy = 0;
        break;
    }
    if (busy == 0) {
        p->x108 = 0;
    }
}

/* Opens the appearance screen and takes the new looks. */
s32 SuccessEndMenu_RunLooks(u8 *p) {
    void SuccessEndMenu_Build(void *, s32);
    void SuccessEndMenu_DestroyParts(void *);
    u8 buf[0xE4];
    s32 n;
    switch ((s8)((SuccessEndMenu *)p)->unk109) {
    case 0:
        SuccessEndMenu_Slide(p, -1);
        ((SuccessEndMenu *)p)->unk109++;
        break;
    case 1:
        if (SuccessEndMenu_Slide(p, 0) != 1u) {
            if (((SuccessEndMenu *)p)->successModel != 0) {
                ((s32 (*)())Task_Kill)(((SuccessEndMenu *)p)->successModel);
                ((SuccessEndMenu *)p)->successModel = 0;
            }
            ((s32 (*)())SuccessEndMenu_DestroyParts)(p);
            n = (s32)Player_GetFace(lbl_1_bss_BA58);
            if (n >= 0xF7) {
                n = 0;
            }
            Player_SetFace(lbl_1_bss_BA58, n);
            ((SuccessEndMenu *)p)->unk109++;
        }
        break;
    case 2:
        *(s32 *)&((SuccessEndMenu *)p)->successLooksEditor = ((s32 (*)())SuccessLooksEditor_Open)();
        ((s32 (*)())SuccessLooksEditor_LoadPlayer)((s32)((SuccessEndMenu *)p)->successLooksEditor, lbl_1_bss_BA58);
        ((SuccessEndMenu *)p)->unk109++;
        break;
    case 3:
        n = SuccessLooksEditor_GetResult(((SuccessEndMenu *)p)->successLooksEditor);
        if (n != 0) {
            if (n > 0) {
                SuccessLooksEditor_CopyPlayer(buf, ((SuccessEndMenu *)p)->successLooksEditor);
                memcpy(lbl_1_bss_BA58, buf, 0xE4);
                ((s32 (*)())Player_Destroy)(buf, -1);
            }
            if (((SuccessEndMenu *)p)->successLooksEditor != 0) {
                ((s32 (*)())Task_Kill)(((SuccessEndMenu *)p)->successLooksEditor);
                ((SuccessEndMenu *)p)->successLooksEditor = 0;
            }
            ((SuccessEndMenu *)p)->unk109++;
        }
        break;
    case 4:
        ((SuccessEndMenu *)p)->unk109++;
        ((s32 (*)())SuccessEndMenu_Build)(p, 4);
        *(s32 *)&((SuccessEndMenu *)p)->successModel = ((s32 (*)())SuccessModel_Open)(p, ((SuccessEndMenu *)p)->unk68, 1, lbl_1_bss_BA58);
        SuccessEndMenu_Slide(p, 1);
        ((SuccessEndMenu *)p)->unk109++;
        break;
    case 6:
        if (((SuccessEndMenu *)p)->successModel != 0 && SuccessModel_IsReady(((SuccessEndMenu *)p)->successModel) == 0) {
            break;
        }
        return SuccessEndMenu_Slide(p, 0);
    }
    return 1;
}

/* Asks whether to change the items or the gear. */
s32 SuccessEndMenu_ChooseItemKind(u8 *arg0) {
    s32 cursor;

    if (((SuccessEndMenu *)arg0)->unk15A < 0xFF) {
        return 0;
    }
    cursor = ((SuccessEndMenu *)arg0)->unk155;
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        ((SuccessEndMenu *)arg0)->unk157 = 1;
        ((SuccessEndMenu *)arg0)->unk156 = 0x64;
        ((SuccessEndMenu *)arg0)->unk158 = 0x3C;
        return 1;
    }
    if (Input_IsCancelPressed(0) != 0 || Input_IsLeftPressed(0) != 0) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsUpPressed(0) != 0) {
        if (((SuccessEndMenu *)arg0)->unk155 != 0) {
            ((SuccessEndMenu *)arg0)->unk155 -= 1;
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (((SuccessEndMenu *)arg0)->unk155 == 0) {
            ((SuccessEndMenu *)arg0)->unk155 += 1;
        }
    }
    if (cursor != ((SuccessEndMenu *)arg0)->unk155) {
        Sound_Post(0x1000);
        ((SuccessEndMenu *)arg0)->unk156 = 0x64;
    }
    return 0;
}

/* Prepares the last menu: club, number, age 22 and the hand of the player. */
void SuccessEndMenu_Init(void *arg0) {
    typedef struct { u8 a[0x40]; u8 x40; u8 b[0x23]; void *win[2]; void *x[11]; void *y[11]; u8 c[4]; void *c8, *cc, *d0; u8 d[0x20]; void *z[2]; u8 e[0x2C]; s16 day; s8 x12A; u8 f[0x19]; u16 no; u8 x146, x147, x148; u8 g; s16 x14A; u8 x14C, x14D; } S;
    S *p = (S *)arg0;
    s32 i;
    s16 d;
    u16 no;
    s32 r;
    for (i = 0; i < 2; i++) {
        p->win[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->x[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->y[i] = 0;
    }
    p->c8 = 0;
    p->cc = 0;
    p->d0 = 0;
    for (i = 0; i < 2; i++) {
        p->z[i] = 0;
    }
    p->day = ((SuccessState *)lbl_1_bss_BA58)->recordTeam;
    if (p->day < 1 || p->day > 30) {
        p->day = 1;
    }
    d = p->day - 1;
    d %= 30;
    p->day = d + 1;
    Player_SetRecordTeam(lbl_1_bss_BA58, (u8)p->day);
    p->no = no = Player_GetUniformNumber(lbl_1_bss_BA58);
    if (no < 0x400 || no > 0xFE7) {
        p->no = 0x83D;
        ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, 0x83D);
    }
    p->x146 = 0x16;
    p->x147 = 1;
    p->x148 = 1;
    p->x14A = 0;
    p->x14D = 0;
    p->x14C = 0;
    switch ((u8)Player_GetBatType(lbl_1_bss_BA58)) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6:
        r = -1;
        break;
    case 7:
        r = 3;
        break;
    case 8:
        r = 6;
        break;
    case 9:
    case 10:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    if (r >= 0) {
        Player_SetBatType(lbl_1_bss_BA58, (u8)r);
    }
    for (i = 0; i < 5; i++) {
        if (lbl_1_bss_BA58[0x2A5C + i * 9] != 0) {
            lbl_1_bss_BA58[0x2A5C + i * 9] |= 0x80;
        }
    }
    ((SuccessState *)lbl_1_bss_BA58)->accessory = 0;
    p->x40 = 0;
    p->x12A = -1;
}

#pragma cplusplus on
/* Deletes the drawings of the last menu. */
extern "C" void SuccessEndMenu_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x64]; V *win[2]; V *x[11]; V *y[11]; u8 b[4]; V *c8, *cc, *d0; u8 c[0x20]; V *z[2]; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->win[0] != 0) {
        for (i = 0; i < 2; i++) {
            if (p->win[i] != 0) {
                p->win[i]->v10(0);
            }
        }
        ((V *)arg0)->v2C();
        for (i = 0; i < 2; i++) {
            if (p->z[i] != 0) {
                V *o = p->z[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->z[i] = 0;
            }
        }
        if (p->d0 != 0) {
            V *o = p->d0;
            if (o != 0) {
                o->v08(1);
            }
            p->d0 = 0;
        }
        if (p->cc != 0) {
            V *o = p->cc;
            if (o != 0) {
                o->v08(1);
            }
            p->cc = 0;
        }
        if (p->c8 != 0) {
            V *o = p->c8;
            if (o != 0) {
                o->v08(1);
            }
            p->c8 = 0;
        }
        for (i = 0; i < 11; i++) {
            if (p->y[i] != 0) {
                V *o = p->y[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->y[i] = 0;
            }
        }
        for (i = 0; i < 11; i++) {
            if (p->x[i] != 0) {
                V *o = p->x[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x[i] = 0;
            }
        }
        for (i = 0; i < 2; i++) {
            if (p->win[i] != 0) {
                V *o = p->win[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->win[i] = 0;
            }
        }
    }
}

extern "C" const s32 lbl_1_rodata_17B58[3] = { FILE_ScsEndMenu, FILE_env_team_logo, 0 };

extern "C" const u8 lbl_1_rodata_17B64[12] = { 0, 3, 2, 4, 2, 0, 0, 0, 0, 0, 0, 0 };

extern "C" const u8 lbl_1_rodata_17B70[44] = { /* View your abilities. */
    0, 241, 1, 4, 1, 0, 1, 18, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    4, 1, 0, 1, 14, 0, 4, 255, 255, 0, 0
};

extern "C" const u8 lbl_1_rodata_17B9C[62] = { /* Use points to raise abilities. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 0, 252, 1,
    4, 1, 14, 1, 0, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 4, 1, 0, 1, 14, 0, 4, 255, 255
};

extern "C" const u8 lbl_1_rodata_17BDC[46] = { /* Purchase useful items. */
    0, 235, 1, 16, 1, 13, 0, 254, 1, 3, 0, 252, 1, 14, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 1, 1, 1, 16, 1, 7, 0, 0, 1,
    4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 4, 255, 255
};

extern "C" const u8 lbl_1_rodata_17C0C[44] = { /* Change items in-use. */
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 1, 4, 1, 9, 0, 29, 1, 16, 1,
    14, 1, 0, 0, 4, 255, 255, 0, 0
};

extern "C" const u8 lbl_1_rodata_17C38[56] = { /* Change player's appearance. */
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0,
    252, 1, 11, 1, 11, 1, 0, 0, 252, 1, 13, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};

extern "C" const u8 lbl_1_rodata_17C70[100] = { /* Change profile data such as age, uniform number. */
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 255, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 14, 1, 16, 0, 254, 1, 3, 0, 0, 0, 252, 1, 14, 0, 0, 0, 252, 1, 2, 1, 0, 0, 3, 0, 0, 1,
    16, 1, 9, 1, 4, 1, 1, 1, 10, 1, 13, 1, 8, 0, 0, 1, 9, 1, 16, 1, 8, 0, 253, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0
};

extern "C" const u8 lbl_1_rodata_17CD4[76] = { /* Exit screen after making all choices. */
    0, 224, 1, 19, 1, 4, 1, 15, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1,
    13, 0, 0, 1, 8, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 0, 254, 1, 3, 1, 10, 1, 4, 0,
    254, 1, 0, 1, 14, 0, 4, 255, 255
};

void *lbl_1_data_48D20[14] = {
    0, 0, (void *)SuccessEndMenu_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessEndMenu_ForgetChild,
    (void *)SuccessEndMenu_Update, (void *)SuccessEndMenu_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessEndMenu_DrawCursor, (void *)SuccessWindow_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};

void * gSuccessEndMenu[2];
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma function_align reset
