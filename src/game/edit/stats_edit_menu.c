/* Functions from 0x002DA73C to 0x002DE9EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* Screen object of this file (0xB1D0 bytes, vtable lbl_1_data_73B34). */
typedef struct Screen2DA73C {
    void *vtbl;             /* 0x0000 */
    u8 unk4[0x2934];
    s32 mode;               /* 0x2938: 0 = option menu, 1 = detail page */
    s32 page;               /* 0x293C */
    s32 cursor;             /* 0x2940 */
    f32 rowHeight;          /* 0x2944 */
    s32 flags;              /* 0x2948 */
    u8 blinkTimer;          /* 0x294C */
    u8 unk294D;
    u16 digit;              /* 0x294E: value being edited at the selected place */
    u16 place;              /* 0x2950: 1000, 100, 10 or 1 */
    u8 unk2952[2];
    f32 digitWidth;         /* 0x2954 */
    u16 rbi;                /* 0x2958: 0x3FF = not set */
    u16 homeRuns;           /* 0x295A */
    u16 average;            /* 0x295C: in thousandths */
    u16 era;                /* 0x295E: in hundredths, 0x3FFF = not set */
    u8 layer[0xE0];         /* 0x2960 */
    void *player;           /* 0x2A40 */
    s32 unk2A44;
    void *unk2A48;
    void *unk2A4C;
    u8 node2A50[0x100];
    void *helpText;         /* 0x2B50 */
    void *unk2B54;
    void *unk2B58;
    s32 unk2B5C;
    u8 node2B60[0x100];
    void *unk2C60[6];
    u8 unk2C78[8];
    u8 node2C80[0x100];
    void *unk2D80[5];
    u8 unk2D94[0xC];
    u8 node2DA0[0x100];
    void *unk2EA0;
    u8 unk2EA4[0xC];
    u8 nodes2EB0[2][0x100];
    void *cursorNode;       /* 0x30B0 */
    u8 unk30B4[0xC];
    u8 node30C0[0x100];
    void *unk31C0;
    s32 unk31C4;
    s32 unk31C8;
    u8 unk31CC[0x8004];
} Screen2DA73C;

/* Any node of the screen: vtable slot 0x10 shows or hides it. */
#pragma cplusplus on
struct Node2DA73C {
    virtual ~Node2DA73C();
    virtual void vf0C();
    virtual void setVisible(int visible);
};

/* Deletes a node of the screen and clears its pointer. */
#define DELETE_NODE(node)              \
    if ((node) != 0) {                 \
        delete (Node2DA73C *)(node);   \
        (node) = 0;                    \
    }

/* Virtual functions of the screen; slot 0xC0 takes a request id (0x1A1 when leaving). */
struct ScreenBase2DA73C {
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
};
#pragma cplusplus reset

/* Pack request of this screen. */
const s32 lbl_1_rodata_25488[8] = { 0x1F, 0x486, 0x9D4, 0x689, 0x134, 0x647, 0x487, 0 };
/* Help message of each option of the menu. */
const s32 lbl_1_rodata_254A8[5] = { 0x2F, 0x30, 0x31, 0x32, 0x33 };
/* Textures of the text panel, loaded for both the shown values and the edited ones. */
extern s32 lbl_1_data_73AC8[19] ;

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void MenuScreen_Init(void *);
void fn_1_E4D1C(void *);
void MenuScreen_Build(void *);
void StatsEditMenu_BuildParts(void *);
s32 MenuSavePort_New(void *, s32);
void Screen_SetState(void *, s32);
void Screen_Update(void *);
void StatsEditMenu_UpdateButtons(void *);
void StatsEditMenu_UpdateDigits(void *);
void StatsEditMenu_UpdateButtonCovers(void *);
void *Memory_New(u32);
void *StatsEditMenu_Create(void *);
void Task_Start(void *, void *, s32);
void *StatsEditMenu_New(void *arg0) {
    void *p = Memory_New(0xB1D0);
    if (p != 0) {
        p = StatsEditMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_73B34[];
extern u8 lbl_1_bss_F97C[228];
void *MenuScreen_Create(void *);
void *Pane_Create(void *);
void *Picture_Create(void *);
void *Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, u32, u32);
void **MyDataSession_Get(void);
u16 Player_GetRunsBattedIn(void *);
u16 Player_GetHomeRuns(void *);
u16 Player_GetBattingAverage(void *);
u16 Player_GetEarnedRunAverage(void *);
u8 Player_GetMainPosition(void *player);
void *StatsEditMenu_Create(void *arg0) {
    Screen2DA73C *self = arg0;
    MenuScreen_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_73B34);
    Pane_Create(self->layer);
    Picture_Create(self->node2A50);
    Picture_Create(self->node2B60);
    Picture_Create(self->node2C80);
    Picture_Create(self->node2DA0);
    __construct_array(self->nodes2EB0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    Picture_Create(self->node30C0);
    if (MyDataSession_Get() != 0) {
        self->player = *MyDataSession_Get();
        if (self->player == 0) {
            self->player = lbl_1_bss_F97C;
        }
        self->rbi = Player_GetRunsBattedIn(self->player);
        self->homeRuns = Player_GetHomeRuns(self->player);
        self->average = Player_GetBattingAverage(self->player);
        if (Player_GetMainPosition(self->player) == 1) {
            self->era = Player_GetEarnedRunAverage(self->player);
        } else {
            self->era = 0x3FFF;
        }
    } else {
        self->player = lbl_1_bss_F97C;
        self->rbi = 0x3FF;
        self->homeRuns = 0x3FF;
        self->average = 0x3FF;
        self->era = 0x3FFF;
    }
    self->mode = 0;
    self->cursor = 0;
    self->rowHeight = 0.0f;
    self->flags = 1;
    if (Player_GetMainPosition(self->player) == 1) {
        self->page = 6;
    } else {
        self->page = 4;
    }
    if (self->homeRuns == 0x3FF) {
        self->flags |= 2;
    }
    self->place = 1;
    self->digit = 0;
    self->unk31C4 = 0;
    self->unk2A44 = 0;
    self->cursor = 0;
    self->rowHeight = 0.0f;
    self->blinkTimer = 0;
    self->unk2A48 = 0;
    self->unk2A4C = 0;
    self->helpText = 0;
    self->unk2B58 = 0;
    self->unk2C60[0] = 0;
    self->unk2C60[1] = 0;
    self->unk2C60[2] = 0;
    self->unk2C60[3] = 0;
    self->unk2C60[4] = 0;
    self->unk2C60[5] = 0;
    self->unk2D80[0] = 0;
    self->unk2D80[1] = 0;
    self->unk2D80[2] = 0;
    self->unk2D80[3] = 0;
    self->unk2D80[4] = 0;
    self->unk2EA0 = 0;
    self->cursorNode = 0;
    self->unk31C0 = 0;
    self->unk2B54 = 0;
    return self;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, u32, u32);
extern "C" void *Pane_Destroy(void *, s32);
extern "C" void *MenuScreen_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
extern "C" void *StatsEditMenu_Destroy(Screen2DA73C *self, s32 flag) {
    if (self != 0) {
        self->vtbl = ((u8 *)lbl_1_data_73B34);
        DELETE_NODE(self->unk2A48);
        DELETE_NODE(self->unk2A4C);
        DELETE_NODE(self->helpText);
        DELETE_NODE(self->unk2B58);
        DELETE_NODE(self->unk2C60[0]);
        DELETE_NODE(self->unk2C60[1]);
        DELETE_NODE(self->unk2C60[2]);
        DELETE_NODE(self->unk2C60[3]);
        DELETE_NODE(self->unk2C60[4]);
        DELETE_NODE(self->unk2C60[5]);
        DELETE_NODE(self->unk2D80[0]);
        DELETE_NODE(self->unk2D80[1]);
        DELETE_NODE(self->unk2D80[2]);
        DELETE_NODE(self->unk2D80[3]);
        DELETE_NODE(self->unk2D80[4]);
        DELETE_NODE(self->unk2EA0);
        DELETE_NODE(self->cursorNode);
        DELETE_NODE(self->unk31C0);
        DELETE_NODE(self->unk2B54);
        Picture_Destroy(self->node30C0, -1);
        __destroy_arr(self->nodes2EB0, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(self->node2DA0, -1);
        Picture_Destroy(self->node2C80, -1);
        Picture_Destroy(self->node2B60, -1);
        Picture_Destroy(self->node2A50, -1);
        Pane_Destroy(self->layer, -1);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

void StatsEditMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

void StatsEditMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

void StatsEditMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_25488, 1);
    Screen_SetState(arg0, 2);
}

void StatsEditMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    StatsEditMenu_BuildParts(arg0);
    M2C_FIELD(arg0, s32 *, 0x31C8) = MenuSavePort_New(arg0, 0);
    Screen_SetState(arg0, 5);
}

void StatsEditMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x2938)) {
    case 0:
        StatsEditMenu_UpdateButtons(arg0);
        break;
    case 1:
        StatsEditMenu_UpdateDigits(arg0);
        break;
    }
    StatsEditMenu_UpdateButtonCovers(arg0);
}

s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void StatsEditMenu_AcceptButton(void *);
void StatsEditMenu_CancelButton(void *);
void *DataMenu_GetText(s32);
void HelpBox_SetText(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
#pragma fp_contract off
void StatsEditMenu_UpdateButtons(void *arg0) {
    u32 changed = 0;
    Screen2DA73C *self = arg0;

    if (Input_IsRightPressed(0) != 0) {
        if (self->cursor < 4) {
            self->cursor++;
        } else {
            self->cursor = 0;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        if (self->cursor > 0) {
            self->cursor--;
        } else {
            self->cursor = 4;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        StatsEditMenu_AcceptButton(self);
        changed = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        StatsEditMenu_CancelButton(self);
        changed = 1;
    }
    if (changed == 1) {
        HelpBox_SetText(self->helpText, DataMenu_GetText(lbl_1_rodata_254A8[self->cursor]));
        Pane_SetPosXY(self->cursorNode, 41.0f + (f32)self->cursor * self->rowHeight, 73.0f);
    }
}

#pragma cplusplus on
extern "C" void StatsEditMenu_EditAverage(void *);
extern "C" void StatsEditMenu_EditHomeRuns(void *);
extern "C" void StatsEditMenu_EditRunsBattedIn(void *);
extern "C" void StatsEditMenu_EditEarnedRunAverage(void *);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void StatsEditMenu_Refresh(u8 *arg0);
extern "C" void StatsEditMenu_StartLeave(u8 *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
s32 lbl_1_data_73AC8[19] = {
    0x4000064c, 0x40000694, 0x40000724, 0x400006dc, 0x4000079c, 0x400007e4, 0x4000082c, 0x400008a0, 0x400008e8,
    0x40000930, 0x400009a4, 0x400009ec, 0x40000a7c, 0x40000ac4, 0x40000a34, 0x400118ac, 0x40011984, 0x4001193c,
    0x400118f4
};

extern "C" void StatsEditMenu_UpdateDigits(void *arg0) {
    Screen2DA73C *self = (Screen2DA73C *)arg0;

    if (Input_IsAcceptPressed(0) != 0) {
        self->mode = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((Node2DA73C *)self->cursorNode)->setVisible(1);
        ((Node2DA73C *)self->node30C0)->setVisible(0);
        ((Node2DA73C *)self->unk31C0)->setVisible(0);
        return;
    }
    if (Input_IsCancelPressed(0) != 0) {
        self->mode = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((Node2DA73C *)self->cursorNode)->setVisible(1);
        ((Node2DA73C *)self->node30C0)->setVisible(0);
        ((Node2DA73C *)self->unk31C0)->setVisible(0);
        return;
    }
    switch (self->page) {
    case 0:
        ((Node2DA73C *)self->node30C0)->setVisible(0);
        ((Node2DA73C *)self->unk31C0)->setVisible(1);
    case 1:
        StatsEditMenu_EditAverage(self);
        break;
    case 2:
        ((Node2DA73C *)self->node30C0)->setVisible(0);
        ((Node2DA73C *)self->unk31C0)->setVisible(1);
    case 3:
        StatsEditMenu_EditHomeRuns(self);
        break;
    case 4:
        ((Node2DA73C *)self->node30C0)->setVisible(0);
        ((Node2DA73C *)self->unk31C0)->setVisible(1);
    case 5:
        StatsEditMenu_EditRunsBattedIn(self);
        break;
    case 6:
        ((Node2DA73C *)self->node30C0)->setVisible(0);
        ((Node2DA73C *)self->unk31C0)->setVisible(1);
    case 7:
        StatsEditMenu_EditEarnedRunAverage(self);
        break;
    }
    if (self->blinkTimer != 0) {
        self->blinkTimer--;
    } else {
        self->blinkTimer = 30;
    }
}
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 Input_IsUpPressed(s32);
extern "C" f32 Math_ModFloat(f32, f32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void StatsEditMenu_ShowStats(void *);
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma dont_inline on
extern "C" void StatsEditMenu_EditAverage(void *arg0) {
    s32 changed = 0;
    Screen2DA73C *self = (Screen2DA73C *)arg0;
    u16 rest;
    u16 place;
    s32 count;
    s32 value;
    u8 x;
    ((Node2DA73C *)self->node30C0)->setVisible(0);
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 1000) {
            if (Player_GetMainPosition(self->player) == 1) {
                self->page = 6;
                self->digit = Math_ModFloat(self->era, 10.0f);
                self->place = 1;
            } else {
                self->page = 4;
                self->digit = Math_ModFloat(self->rbi, 10.0f);
                self->place = 1;
            }
            return;
        }
        self->place *= 10;
        self->digit = self->average / self->place;
        self->digit = Math_ModFloat(self->digit, 10.0f);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 1) {
            self->page = 2;
            self->place = 100;
            self->digit = self->homeRuns / self->place;
            self->digit = Math_ModFloat(self->digit, 10.0f);
            return;
        }
        rest = Math_ModFloat(self->average, self->place);
        self->place /= 10;
        self->digit = rest / self->place;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->average == 0x3FF) {
            self->digit = 1;
            self->rbi = 0;
            self->homeRuns = 0;
            self->average = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (self->average < 1000) {
            self->digit++;
            if (self->place == 1000) {
                if (self->digit == 10) {
                    self->digit = 0;
                }
            } else {
                if (self->digit == 10) {
                    self->digit = 0;
                }
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        changed = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->average == 0x3FF) {
            self->digit = 9;
            self->rbi = 0;
            self->homeRuns = 0;
            self->average = 0;
        } else if (self->place == 1000) {
            if (self->digit == 0) {
                self->digit = 1;
            } else {
                self->digit--;
            }
        } else {
            if (self->digit != 0) {
                self->digit--;
            } else {
                self->digit = 9;
            }
        }
        changed = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (changed) {
        value = self->place * self->digit;
        if (value == 1000) {
            self->average = 1000;
        } else {
            self->average = value + (Math_ModFloat(self->average, self->place) + self->average / (self->place * 10) * (self->place * 10));
            if (self->average > 1000) {
                self->average = 1000 - self->place;
                if (self->place == 1000) {
                    self->digit = 0;
                } else {
                    self->digit = 9;
                }
            }
        }
        if (self->average == 0) {
            self->homeRuns = 0;
        }
        StatsEditMenu_ShowStats(self);
    }
    count = 0;
    for (place = self->place; place != 1; place /= 10) {
        count++;
    }
    x = 3 - count;
    Pane_SetPosXY(self->node30C0, 19.0f + self->digitWidth * x, 58.0f);
    Pane_SetPosXY(self->unk31C0, 17.0f + self->digitWidth * x, 58.0f);
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset

extern f64 fmod(f64, f64); /* fmod */
f32 Math_ModFloat(f32 value, f32 divisor) {
    return fmod(value, divisor);
}
#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline on
extern "C" void StatsEditMenu_EditHomeRuns(void *arg0) {
    s32 changed = 0;
    u16 step;
    s32 ten;
    u16 old;
    s32 part;
    f32 sum;
    Screen2DA73C *self = (Screen2DA73C *)arg0;
    u16 rest;
    u16 place;
    s32 count;
    u16 value;
    u8 x;
    ((Node2DA73C *)self->node30C0)->setVisible(0);
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 100) {
            self->page = 0;
            self->digit = Math_ModFloat(self->average, 10.0f);
            self->place = 1;
            return;
        }
        self->place *= 10;
        self->digit = self->homeRuns / self->place;
        self->digit = Math_ModFloat(self->digit, 10.0f);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 1) {
            self->page = 4;
            self->place = 100;
            self->digit = self->rbi / self->place;
            self->digit = Math_ModFloat(self->digit, 10.0f);
            return;
        }
        rest = Math_ModFloat(self->homeRuns, self->place);
        self->place /= 10;
        self->digit = rest / self->place;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->average == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            if (self->homeRuns == 0x3FF) {
                self->digit = 1;
                self->rbi = 0;
                self->homeRuns = 0;
                self->average = 1000;
            } else if (self->homeRuns < 999) {
                if (++self->digit == 10) {
                    self->digit = 0;
                }
            } else {
                if (++self->digit == 10) {
                    self->digit = 0;
                }
            }
            changed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->average == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            if (self->homeRuns == 0x3FF) {
                self->digit = 9;
                self->rbi = 0;
                self->homeRuns = 0;
                self->average = 1000;
            } else if (self->digit != 0) {
                self->digit--;
            } else {
                self->digit = 9;
            }
            changed = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if (changed) {
        /* the digits below and above the selected place stay, the selected one is replaced */
        step = self->place;
        old = self->homeRuns;
        ten = step * 10;
        sum = Math_ModFloat(old, step);
        part = old / ten;
        part *= ten;
        sum += part;
        part = self->digit * step;
        value = part + sum;
        if (value >= 1000) {
            self->homeRuns = 999;
            self->digit = 9;
        } else {
            self->homeRuns = value;
        }
        if (self->homeRuns > self->rbi) {
            self->rbi = self->homeRuns;
        }
        StatsEditMenu_ShowStats(self);
    }
    count = 0;
    for (place = self->place; place != 1; place /= 10) {
        count++;
    }
    x = 2 - count;
    Layout_GetPlace(0x487, 0x400000C8);
    Pane_SetPosXY(self->node30C0, 95.0f + self->digitWidth * x, 58.0f);
    Pane_SetPosXY(self->unk31C0, 95.0f + self->digitWidth * x, 58.0f);
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline on
#pragma function_align 4
extern "C" void StatsEditMenu_EditRunsBattedIn(void *arg0) {
    s32 changed = 0;
    u16 step;
    s32 ten;
    u16 old;
    s32 part;
    f32 sum;
    Screen2DA73C *self = (Screen2DA73C *)arg0;
    u16 rest;
    u16 place;
    s32 count;
    u16 value;
    u8 x;
    ((Node2DA73C *)self->node30C0)->setVisible(0);
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 100) {
            self->page = 2;
            self->digit = Math_ModFloat(self->homeRuns, 10.0f);
            self->place = 1;
            return;
        }
        self->place *= 10;
        self->digit = self->rbi / self->place;
        self->digit = Math_ModFloat(self->digit, 10.0f);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 1) {
            if (Player_GetMainPosition(self->player) == 1) {
                self->page = 6;
                self->digit = Math_ModFloat(self->era, 1000.0f);
                self->place = 1000;
            } else {
                self->page = 0;
                self->digit = Math_ModFloat(self->average, 1000.0f);
                self->place = 1000;
            }
            return;
        }
        rest = Math_ModFloat(self->rbi, self->place);
        self->place /= 10;
        self->digit = rest / self->place;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->rbi == 0x3FF) {
            self->digit = 1;
            self->rbi = 0;
            self->homeRuns = 0;
            self->average = 1000;
        } else if (self->rbi < 999) {
            if (++self->digit == 10) {
                self->digit = 0;
            }
        } else {
            self->digit++;
            if (self->place == 1) {
                if (self->digit == 10) {
                    self->digit = 0;
                }
            } else if (self->place == 10) {
                if (self->digit == 10) {
                    self->digit = 0;
                }
            } else if (self->place == 100) {
                if (self->digit == 10) {
                    self->digit = 0;
                }
            }
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->rbi == 0x3FF) {
            self->digit = 9;
            self->rbi = 0;
            self->homeRuns = 0;
            self->average = 1000;
        } else if (self->digit != 0) {
            self->digit--;
        } else {
            self->digit = 9;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
    }
    if (changed) {
        /* the digits below and above the selected place stay, the selected one is replaced */
        step = self->place;
        old = self->rbi;
        ten = step * 10;
        sum = Math_ModFloat(old, step);
        part = old / ten;
        part *= ten;
        sum += part;
        part = self->digit * step;
        value = part + sum;
        if (value >= 1000) {
            self->rbi = 998;
            if (self->place == 1) {
                self->digit = 9;
            } else if (self->place == 10) {
                self->digit = 9;
            } else if (self->place == 100) {
                self->digit = 9;
            }
        } else if (self->homeRuns > value) {
            self->rbi = value;
            self->homeRuns = value;
        } else {
            self->rbi = value;
        }
        StatsEditMenu_ShowStats(self);
    }
    count = 0;
    for (place = self->place; place != 1; place /= 10) {
        count++;
    }
    x = 2 - count;
    Pane_SetPosXY(self->node30C0, 156.0f + self->digitWidth * x, 58.0f);
    Pane_SetPosXY(self->unk31C0, 156.0f + self->digitWidth * x, 58.0f);
}
#pragma function_align reset
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline on
#pragma function_align 4
extern "C" void StatsEditMenu_EditEarnedRunAverage(void *arg0) {
    s32 changed = 0;
    Screen2DA73C *self = (Screen2DA73C *)arg0;
    u16 rest;
    u16 place;
    s32 count;
    s32 low;
    u16 high;
    u16 value;
    u8 x;
    ((Node2DA73C *)self->node30C0)->setVisible(0);
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 1000) {
            self->page = 4;
            self->digit = Math_ModFloat(self->rbi, 10.0f);
            self->place = 1;
            return;
        }
        self->place *= 10;
        self->digit = self->era / self->place;
        self->digit = Math_ModFloat(self->digit, 10.0f);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->place == 1) {
            self->page = 0;
            self->digit = Math_ModFloat(self->average, 1000.0f);
            self->place = 1000;
            return;
        }
        rest = Math_ModFloat(self->era, self->place);
        self->place /= 10;
        self->digit = rest / self->place;
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->era == 0x3FFF) {
            self->digit = 1;
            self->era = 0;
        } else if (self->average < 9999) {
            if (++self->digit == 10) {
                self->digit = 0;
            }
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->era == 0x3FFF) {
            self->digit = 9;
            self->era = 0;
        } else if (self->digit != 0) {
            self->digit--;
        } else {
            self->digit = 9;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        changed = 1;
    }
    if (changed) {
        place = self->place;
        if (place == 1000) {
            low = Math_ModFloat(self->era, 1000.0f);
            value = low + place * self->digit;
        } else if (place == 100) {
            high = self->era / 1000;
            value = high * 1000 + (s32)Math_ModFloat(self->era, 100.0f) + place * self->digit;
        } else if (place == 10) {
            high = self->era / 100;
            value = high * 100 + (s32)Math_ModFloat(self->era, 10.0f) + place * self->digit;
        } else if (place == 1) {
            high = self->era / 10;
            value = high * 10 + place * self->digit;
        }
        self->era = value;
        if (self->era > 9999) {
            self->era = 9999;
            self->digit = 9;
        }
        StatsEditMenu_ShowStats(self);
    }
    count = 0;
    for (place = self->place; place != 1; place /= 10) {
        count++;
    }
    x = 3 - count;
    if (self->place < 100) {
        x++;
    }
    Pane_SetPosXY(self->node30C0, 217.0f + self->digitWidth * x, 58.0f);
    Pane_SetPosXY(self->unk31C0, 217.0f + self->digitWidth * x, 58.0f);
}
#pragma function_align reset
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset




#pragma cplusplus on
extern "C" void StatsEditMenu_UpdateButtonCovers(void *arg0) {
    Screen2DA73C *self = (Screen2DA73C *)arg0;
    u16 number;

    if (self->homeRuns == 0x3FF) {
        self->flags |= 2;
    } else {
        self->flags &= ~2;
    }
    if (Player_GetMainPosition(self->player) == 1) {
        number = Player_GetEarnedRunAverage(self->player);
    } else {
        number = 0x3FFF;
    }
    if (self->rbi == Player_GetRunsBattedIn(self->player) && self->homeRuns == Player_GetHomeRuns(self->player)
        && self->average == Player_GetBattingAverage(self->player) && self->era == number) {
        self->flags |= 1;
    } else {
        self->flags &= ~1;
    }
    if (self->flags & 1) {
        ((Node2DA73C *)self->nodes2EB0[0])->setVisible(1);
    } else {
        ((Node2DA73C *)self->nodes2EB0[0])->setVisible(0);
    }
    if (self->flags & 2) {
        ((Node2DA73C *)self->nodes2EB0[1])->setVisible(1);
    } else {
        ((Node2DA73C *)self->nodes2EB0[1])->setVisible(0);
    }
}

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetDecimal(void *, s16, s16, s32, s32, s32);
extern "C" void StatsEditMenu_ShowStats(void *arg0) {
    Screen2DA73C *self = (Screen2DA73C *)arg0;

    if (self->average == 0x3FF) {
        NumberText_SetAverage(self->unk2D80[1], 100, 1);
    } else {
        NumberText_SetAverage(self->unk2D80[1], self->average, 0);
    }
    if (self->homeRuns == 0x3FF) {
        NumberText_SetValue(self->unk2D80[2], 100, 3, 1);
    } else if (self->homeRuns >= 10) {
        NumberText_SetValue(self->unk2D80[2], self->homeRuns, 2, 0);
    } else {
        NumberText_SetValue(self->unk2D80[2], self->homeRuns, 1, 0);
    }
    if (self->rbi == 0x3FF) {
        NumberText_SetValue(self->unk2D80[3], 100, 3, 1);
    } else if (self->rbi >= 100) {
        NumberText_SetValue(self->unk2D80[3], self->rbi, 3, 0);
    } else if (self->rbi >= 10) {
        NumberText_SetValue(self->unk2D80[3], self->rbi, 2, 0);
    } else {
        NumberText_SetValue(self->unk2D80[3], self->rbi, 1, 0);
    }
    if (self->era == 0x3FFF) {
        NumberText_SetDecimal(self->unk2D80[4], 10, 10, 2, 1, 1);
    } else {
        NumberText_SetDecimal(self->unk2D80[4], self->era / 100, self->era % 100, 2, 1, 0);
    }
}

#pragma cplusplus reset

void Player_SetRunsBattedIn(void *, u16);
void Player_SetHomeRuns(void *, u16);
void Player_SetBattingAverage(void *, u16);
u8 Player_GetMainPosition(void *);
void Player_SetEarnedRunAverage(void *, u16);
void NumberText_SetColor(void *, s32);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
void Node_SetColor(void *, void *);
extern f32 lbl_1_rodata_2552C;
#pragma cplusplus on
extern "C" void StatsEditMenu_Refresh(u8 *arg0) {
    (*(Node2DA73C **)(arg0 + 0x30B0))->setVisible(1);
    ((Node2DA73C *)(arg0 + 0x2DA0))->setVisible(1);
}

extern "C" void StatsEditMenu_StartLeave(u8 *arg0) {
    (*(Node2DA73C **)(arg0 + 0x30B0))->setVisible(0);
    ((Node2DA73C *)(arg0 + 0x2DA0))->setVisible(0);
    if (*(void **)(arg0 + 0x2A40) != 0) {
        Player_SetRunsBattedIn(*(void **)(arg0 + 0x2A40), *(u16 *)(arg0 + 0x2958));
        Player_SetHomeRuns(*(void **)(arg0 + 0x2A40), *(u16 *)(arg0 + 0x295A));
        Player_SetBattingAverage(*(void **)(arg0 + 0x2A40), *(u16 *)(arg0 + 0x295C));
        if (Player_GetMainPosition(*(void **)(arg0 + 0x2A40)) == 1) {
            Player_SetEarnedRunAverage(*(void **)(arg0 + 0x2A40), *(u16 *)(arg0 + 0x295E));
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct Sprite_2DCA04 {
    virtual ~Sprite_2DCA04();
    virtual void vf0C(); virtual void setVisible(int visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height); /* 0x3C */
};
extern "C" void fn_1_E5030(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Picture_SetData(void *, void *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_ResetColor(void *);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" s32 PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void PlayerCard_SetPos(s32, f32, f32);
extern "C" void *PlayerCard_GetNode(s32);
extern "C" void PlayerCard_SetPlayer(s32, void *);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void StretchFrame_SetSize(void *, f32, f32);
extern "C" void *HelpBox_New(void *, s32, s32);
extern "C" void HelpBox_SetLines(void *, s32);
#pragma fp_contract off
extern "C" void StatsEditMenu_BuildParts(void *arg0) {
    Screen2DA73C *self = (Screen2DA73C *)arg0;
    s16 *pos;

    fn_1_E5030(self, 0x486, 0x400561BC);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    self->unk2B54 = Screen_CreatePanel(Screen_GetLayer(self, 10), 0);
    ((Sprite_2DCA04 *)self->unk2B54)->setSize(440.0f, 63.0f);
    ((Sprite_2DCA04 *)self->unk2B54)->setVisible(1);
    pos = Layout_GetPlace(0x486, 0x40000074);
    Pane_SetPosXY(self->unk2B54, pos[0], pos[1]);
    Pane_SetRoot(self->unk2B54, 0);
    self->unk2A4C = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->unk2A4C, 0x486, 0x40056240);
    SurfBuilder_AddFromFile(self->unk2A4C, 0x486, 0x400562D0);
    SurfBuilder_AddFromFile(self->unk2A4C, 0x486, 0x40056288);
    SurfBuilder_AddFromFile(self->unk2A4C, 0x486, 0x400561F8);
    SurfBuilder_AddFromFile(self->unk2A4C, 0x486, 0x40056318);
    Screen_AttachNode(self->node2A50, Screen_GetLayer(self, 10));
    Pane_SetRoot(self->node2A50, 0);
    Picture_SetData(self->node2A50, SurfBuilder_Build(self->unk2A4C, 1));
    ((Sprite_2DCA04 *)self->node2A50)->setVisible(1);
    self->unk2B58 = Screen_CreatePanel(Screen_GetLayer(self, 11), 0);
    Panel_SetPalette(self->unk2B58, 3);
    ((Sprite_2DCA04 *)self->unk2B58)->setSize(320.0f, 94.0f);
    ((Sprite_2DCA04 *)self->unk2B58)->setVisible(1);
    pos = Layout_GetPlace(0x486, 0x40000078);
    Pane_SetPosXY(self->unk2B58, pos[0], pos[1]);
    Pane_SetRoot(self->unk2B58, 0);
    self->unk2C60[0] = SurfBuilder_Create(0x40);
    for (s32 i = 0; i < 19; i++) {
        SurfBuilder_AddFromFile(self->unk2C60[0], 0x487, lbl_1_data_73AC8[i]);
    }
    SurfBuilder_AddGroup(self->unk2C60[0], 0x487, 0x40011A2C);
    Screen_AttachNode(self->node2B60, self->unk2B58);
    Picture_SetData(self->node2B60, SurfBuilder_Build(self->unk2C60[0], 1));
    Pane_SetRoot(self->node2B60, 0);
    ((Sprite_2DCA04 *)self->node2B60)->setVisible(1);
    Layout_GetPlace(0x486, 0x40000080);
    Pane_SetX(self->node2B60, 10.0f);
    Pane_SetY(self->node2B60, 7.0f);
    self->unk2C60[1] = NumberText_Create(self->unk2B58, 0, 0x10);
    NumberText_ResetColor(self->unk2C60[1]);
    NumberText_SetSpacing(self->unk2C60[1], 3);
    Pane_SetRoot(self->unk2C60[1], 0);
    NumberText_SetAlign(self->unk2C60[1], 1);
    if (self->average == 0x3FF) {
        NumberText_SetAverage(self->unk2C60[1], 100, 1);
    } else {
        NumberText_SetAverage(self->unk2C60[1], self->average, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000C4);
    Pane_SetPosXY(self->unk2C60[1], pos[0] + 10, pos[1] + 7);
    self->unk2C60[2] = NumberText_Create(self->unk2B58, 0, 0x10);
    NumberText_ResetColor(self->unk2C60[2]);
    NumberText_SetSpacing(self->unk2C60[2], 3);
    Pane_SetRoot(self->unk2C60[2], 0);
    NumberText_SetAlign(self->unk2C60[2], 1);
    if (self->homeRuns == 0x3FF) {
        NumberText_SetValue(self->unk2C60[2], 10, 3, 1);
    } else if (self->homeRuns >= 100) {
        NumberText_SetValue(self->unk2C60[2], self->homeRuns, 3, 0);
    } else if (self->homeRuns >= 10) {
        NumberText_SetValue(self->unk2C60[2], self->homeRuns, 2, 0);
    } else {
        NumberText_SetValue(self->unk2C60[2], self->homeRuns, 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000C8);
    Pane_SetPosXY(self->unk2C60[2], pos[0] + 10, pos[1] + 7);
    self->unk2C60[3] = NumberText_Create(self->unk2B58, 0, 0x10);
    NumberText_ResetColor(self->unk2C60[3]);
    NumberText_SetSpacing(self->unk2C60[3], 3);
    Pane_SetRoot(self->unk2C60[3], 0);
    NumberText_SetAlign(self->unk2C60[3], 1);
    if (self->rbi == 0x3FF) {
        NumberText_SetValue(self->unk2C60[3], 100, 3, 1);
    } else if (self->rbi >= 100) {
        NumberText_SetValue(self->unk2C60[3], self->rbi, 3, 0);
    } else if (self->rbi >= 10) {
        NumberText_SetValue(self->unk2C60[3], self->rbi, 2, 0);
    } else {
        NumberText_SetValue(self->unk2C60[3], self->rbi, 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000CC);
    Pane_SetPosXY(self->unk2C60[3], pos[0] + 10, pos[1] + 7);
    self->unk2C60[4] = NumberText_Create(self->unk2B58, 0, 0x10);
    NumberText_ResetColor(self->unk2C60[4]);
    NumberText_SetSpacing(self->unk2C60[4], 3);
    Pane_SetRoot(self->unk2C60[4], 0);
    NumberText_SetAlign(self->unk2C60[4], 1);
    if (self->era == 0x3FFF) {
        NumberText_SetDecimal(self->unk2C60[4], 10, 10, 2, 1, 1);
    } else {
        NumberText_SetDecimal(self->unk2C60[4], self->era / 100, self->era % 100, 2, 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000D0);
    Pane_SetPosXY(self->unk2C60[4], pos[0] + 10, pos[1] + 7);
    self->unk2C60[5] = Screen_CreatePanel(Screen_GetLayer(self, 11), 0);
    Panel_SetPalette(self->unk2C60[5], 3);
    ((Sprite_2DCA04 *)self->unk2C60[5])->setSize(320.0f, 94.0f);
    ((Sprite_2DCA04 *)self->unk2C60[5])->setVisible(1);
    pos = Layout_GetPlace(0x486, 0x4000007C);
    Pane_SetPosXY(self->unk2C60[5], pos[0], pos[1]);
    Pane_SetRoot(self->unk2C60[5], 0);
    self->unk2D80[0] = SurfBuilder_Create(0x40);
    for (s32 i = 0; i < 19; i++) {
        SurfBuilder_AddFromFile(self->unk2D80[0], 0x487, lbl_1_data_73AC8[i]);
    }
    SurfBuilder_AddGroup(self->unk2D80[0], 0x487, 0x40011A98);
    Screen_AttachNode(self->node2C80, self->unk2C60[5]);
    Picture_SetData(self->node2C80, SurfBuilder_Build(self->unk2D80[0], 1));
    Pane_SetRoot(self->node2C80, 0);
    ((Sprite_2DCA04 *)self->node2C80)->setVisible(1);
    Layout_GetPlace(0x486, 0x40000084);
    Pane_SetX(self->node2C80, 10.0f);
    Pane_SetY(self->node2C80, 7.0f);
    Screen_AttachNode(self->node30C0, self->unk2C60[5]);
    Picture_Load(self->node30C0, 0x487, 0x40000B40);
    Pane_SetRoot(self->node30C0, 0);
    ((Sprite_2DCA04 *)self->node30C0)->setVisible(0);
    self->digitWidth = 17.0f;
    self->unk2D80[1] = NumberText_Create(self->unk2C60[5], 0, 0x10);
    NumberText_ResetColor(self->unk2D80[1]);
    NumberText_SetSpacing(self->unk2D80[1], 3);
    Pane_SetRoot(self->unk2D80[1], 0);
    NumberText_SetAlign(self->unk2D80[1], 1);
    pos = Layout_GetPlace(0x487, 0x400000C4);
    Pane_SetPosXY(self->unk2D80[1], pos[0] + 10, pos[1] + 7);
    self->unk2D80[2] = NumberText_Create(self->unk2C60[5], 0, 0x10);
    NumberText_ResetColor(self->unk2D80[2]);
    NumberText_SetSpacing(self->unk2D80[2], 3);
    Pane_SetRoot(self->unk2D80[2], 0);
    NumberText_SetAlign(self->unk2D80[2], 1);
    pos = Layout_GetPlace(0x487, 0x400000C8);
    Pane_SetPosXY(self->unk2D80[2], pos[0] + 10, pos[1] + 7);
    self->unk2D80[3] = NumberText_Create(self->unk2C60[5], 0, 0x10);
    NumberText_ResetColor(self->unk2D80[3]);
    NumberText_SetSpacing(self->unk2D80[3], 3);
    Pane_SetRoot(self->unk2D80[3], 0);
    NumberText_SetAlign(self->unk2D80[3], 1);
    pos = Layout_GetPlace(0x487, 0x400000CC);
    Pane_SetPosXY(self->unk2D80[3], pos[0] + 10, pos[1] + 7);
    self->unk2D80[4] = NumberText_Create(self->unk2C60[5], 0, 0x10);
    NumberText_ResetColor(self->unk2D80[4]);
    NumberText_SetSpacing(self->unk2D80[4], 3);
    Pane_SetRoot(self->unk2D80[4], 0);
    NumberText_SetAlign(self->unk2D80[4], 1);
    pos = Layout_GetPlace(0x487, 0x400000D0);
    Pane_SetPosXY(self->unk2D80[4], pos[0] + 10, pos[1] + 7);
    self->unk31C0 = CursorFrame_New(self->unk2C60[5], 0);
    CursorFrame_SetKind(self->unk31C0, 2);
    CursorFrame_SetSize(self->unk31C0, 16.0f, 22.0f);
    ((Sprite_2DCA04 *)self->unk31C0)->setVisible(0);
    Pane_SetRoot(self->unk31C0, 0);
    StatsEditMenu_ShowStats(self);
    self->unk2EA0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->unk2EA0, 0x486, 0x400003B0);
    Screen_AttachNode(self->node2DA0, Screen_GetLayer(self, 11));
    Picture_SetData(self->node2DA0, SurfBuilder_Build(self->unk2EA0, 1));
    ((Sprite_2DCA04 *)self->node2DA0)->setVisible(0);
    Pane_SetRoot(self->node2DA0, 0);
    if (self->player != 0) {
        if (Player_GetMainPosition(self->player) == 1) {
            self->unk2A44 = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 0, 0);
        } else {
            self->unk2A44 = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
        }
        pos = Layout_GetPlace(0x486, 0x40000070);
        PlayerCard_SetPos(self->unk2A44, pos[0], pos[1]);
        Pane_SetRoot(PlayerCard_GetNode(self->unk2A44), 0);
        if (self->player != 0) {
            PlayerCard_SetPlayer(self->unk2A44, self->player);
        }
    }
    self->cursorNode = StretchFrame_New(Screen_GetLayer(self, 11), 0);
    StretchFrame_SetSize(self->cursorNode, 90.0f, 55.0f);
    ((Sprite_2DCA04 *)self->cursorNode)->setVisible(0);
    Pane_SetPosXY(self->cursorNode, 41.0f, 73.0f);
    self->rowHeight = 85.0f;
    self->unk2A48 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->unk2A48, 0x486, 0x400005B8);
    SurfBuilder_AddFromFile(self->unk2A48, 0x486, 0x40000600);
    SurfBuilder_AddFromFile(self->unk2A48, 0x486, 0x40000648);
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(self->nodes2EB0[i], Screen_GetLayer(self, 10));
        Picture_SetData(self->nodes2EB0[i], SurfBuilder_Build(self->unk2A48, 1));
        ((Sprite_2DCA04 *)self->nodes2EB0[i])->setVisible(0);
        Pane_SetRoot(self->nodes2EB0[i], 0);
        if (i == 0) {
            pos = Layout_GetPlace(0x486, 0x40000088);
        } else {
            pos = Layout_GetPlace(0x486, 0x4000008C);
        }
        Pane_SetPosXY(self->nodes2EB0[i], pos[0], pos[1]);
    }
    if (self->flags & 1) {
        ((Sprite_2DCA04 *)self->nodes2EB0[0])->setVisible(1);
    }
    if (self->flags & 2) {
        ((Sprite_2DCA04 *)self->nodes2EB0[1])->setVisible(1);
    }
    self->helpText = HelpBox_New(Screen_GetLayer(self, 11), 0x100, 0x30);
    Pane_SetRoot(self->helpText, 0);
    HelpBox_SetLines(self->helpText, 1);
    HelpBox_SetText(self->helpText, DataMenu_GetText(lbl_1_rodata_254A8[self->cursor]));
    Pane_SetPosXY(self->helpText, 13.0f, 349.0f);
}
#pragma fp_contract reset
#pragma cplusplus reset


void NumberText_ResetColor(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    NumberText_SetColor(arg0, 0);
    Node_SetColor(arg0, Math_SetFourFloats(v, 1.0f, 1.0f, 1.0f, 1.0f));
}

#pragma cplusplus on
#pragma fp_contract off
extern "C" void StatsEditMenu_CancelButton(void *arg0) {
    Screen2DA73C *self = (Screen2DA73C *)arg0;

    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (self->cursor != 0) {
        self->cursor = 0;
        Pane_SetPosXY(self->cursorNode, 41.0f + (f32)self->cursor * self->rowHeight, 73.0f);
    } else {
        self->rbi = Player_GetRunsBattedIn(self->player);
        self->homeRuns = Player_GetHomeRuns(self->player);
        self->average = Player_GetBattingAverage(self->player);
        if (Player_GetMainPosition(self->player) == 1) {
            self->era = Player_GetEarnedRunAverage(self->player);
        } else {
            self->era = 0x3FFF;
        }
        ((ScreenBase2DA73C *)self)->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}

#pragma cplusplus on
extern "C" void StatsEditMenu_MakeStats(void *);
extern "C" void StatsEditMenu_AcceptButton(void *arg0) {
    Screen2DA73C *self = (Screen2DA73C *)arg0;

    switch (self->cursor) {
    case 0:
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((ScreenBase2DA73C *)self)->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
        break;
    case 1:
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        StatsEditMenu_MakeStats(self);
        StatsEditMenu_ShowStats(self);
        break;
    case 2:
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->mode = 1;
        ((Node2DA73C *)self->cursorNode)->setVisible(0);
        break;
    case 3:
        if (self->flags & 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->rbi = Player_GetRunsBattedIn(self->player);
            self->homeRuns = Player_GetHomeRuns(self->player);
            self->average = Player_GetBattingAverage(self->player);
            if (Player_GetMainPosition(self->player) == 1) {
                self->era = Player_GetEarnedRunAverage(self->player);
            } else {
                self->era = 0x3FFF;
            }
            StatsEditMenu_ShowStats(self);
        }
        break;
    case 4:
        if (self->flags & 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->rbi = 0x3FF;
            self->homeRuns = 0x3FF;
            self->average = 0x3FF;
            self->era = 0x3FFF;
            StatsEditMenu_ShowStats(self);
        }
        break;
    }
}
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

void StatsEditMenu_MakeEarnedRunAverage(void *);
void StatsEditMenu_MakeBattingStats(void *);
void StatsEditMenu_MakeStats(void *arg0) {
    StatsEditMenu_MakeBattingStats(arg0);
    StatsEditMenu_MakeEarnedRunAverage(arg0);
}
typedef struct { struct { u16 lowest; u16 range; } contact[15]; } Averages2DDB64;
/* Lowest average and range for each contact level. */
__declspec(section ".rodata") static Averages2DDB64 s_averages_2DDB64 = { {
    { 0, 151 }, { 150, 31 }, { 180, 31 }, { 210, 12 }, { 221, 13 }, { 233, 14 }, { 246, 15 }, { 260, 21 },
    { 280, 16 }, { 295, 16 }, { 310, 15 }, { 324, 13 }, { 336, 12 }, { 347, 11 }, { 357, 1 },
} };
#pragma legacy_struct_alignment on
#pragma fp_contract off
/* Makes up last season's batting numbers from the player's abilities. */
void StatsEditMenu_MakeBattingStats(void *arg0) {
    extern u8 Player_GetContact(void *);
    extern u8 Player_GetPower(void *);
    extern s32 Ability_GetLetter(s32, u8);
    extern s32 rand(void);
    Screen2DA73C *self = arg0;
    Averages2DDB64 averages = s_averages_2DDB64;
    u16 contact;
    u16 power;
    s32 bonus;
    s16 runs;
    s16 extra;
    s16 total;
    contact = Player_GetContact(self->player);
    if (contact != 0) {
        contact--;
    }
    self->average = averages.contact[contact].lowest + rand() % averages.contact[contact].range;
    if (Player_GetMainPosition(self->player) == 1 && Ability_GetLetter(0, Player_GetPower(self->player)) >= 3) {
        self->homeRuns = rand() % 3;
        self->average *= 0.8f;
    } else {
        power = Player_GetPower(self->player);
        if (power >= 230) {
            self->homeRuns = rand() % 11 + 60;
        } else if (power >= 200) {
            self->homeRuns = rand() % 5 + 55;
        } else if (power >= 190) {
            self->homeRuns = rand() % 5 + 50;
        } else if (power >= 180) {
            self->homeRuns = rand() % 5 + 45;
        } else if (power >= 170) {
            self->homeRuns = rand() % 5 + 40;
        } else if (power >= 160) {
            self->homeRuns = rand() % 5 + 35;
        } else if (power >= 150) {
            self->homeRuns = rand() % 5 + 30;
        } else if (power >= 140) {
            self->homeRuns = rand() % 5 + 25;
        } else if (power >= 130) {
            self->homeRuns = rand() % 4 + 21;
        } else if (power >= 120) {
            self->homeRuns = rand() % 5 + 16;
        } else if (power >= 110) {
            self->homeRuns = rand() % 8 + 12;
        } else if (power >= 100) {
            self->homeRuns = rand() % 6 + 8;
        } else if (power >= 80) {
            self->homeRuns = rand() % 8 + 5;
        } else if (power >= 50) {
            self->homeRuns = rand() % 7 + 1;
        } else {
            self->homeRuns = rand() % 6;
        }
        self->homeRuns *= 0.7f;
        self->homeRuns = self->homeRuns + rand() % 4;
    }
    runs = self->homeRuns * (rand() % 101 + 150) / 100;
    bonus = Player_GetContact(self->player) * 4;
    extra = bonus + rand() % 4 - 5;
    total = runs + extra;
    if (total >= 0) {
        self->rbi = total;
    } else {
        self->rbi = 0;
    }
    if (self->rbi == 0) {
        bonus = rand() % 4;
        self->homeRuns = bonus + self->homeRuns + 1;
    } else if (self->rbi > 250) {
        self->rbi = self->rbi - (rand() % 51 + 50);
    }
    if (self->rbi < self->homeRuns) {
        self->rbi = self->homeRuns + rand() % 4;
    }
    if (self->rbi == 0x3FF) {
        self->rbi = 254;
    }
    if (self->rbi < self->homeRuns) {
        self->rbi = self->homeRuns;
    }
}
#pragma fp_contract reset
#pragma legacy_struct_alignment reset
#pragma fp_contract off
/* Makes up last season's earned run average from the pitcher's abilities. */
void StatsEditMenu_MakeEarnedRunAverage(void *arg0) {
    extern u8 Player_GetPitchSpeed(void *);
    extern u8 Player_GetControl(void *);
    extern u8 Player_GetPitchLevel(void *, u8);
    extern s32 Ability_GetLetter(s32, u8);
    extern s32 rand(void);
    extern f32 StatsEditMenu_RateGoodTraits(void *);
    extern f32 StatsEditMenu_RateBadTraits(void *);
    Screen2DA73C *self = arg0;
    s32 i;
    s32 hasBall;
    s32 j;
    f32 era = 0.5f;
    f32 limit;
    f32 spread;
    if (Player_GetMainPosition(self->player) != 1) {
        self->era = 0x3FFF;
    } else {
        f32 weights[5] = { 7.0f, 8.0f, 9.0f, 8.5f, 8.0f };
        era = 4.0f * (165.0f - Player_GetPitchSpeed(self->player));
        era += 16.7f * (4 - (7 - Ability_GetLetter(3, Player_GetControl(self->player))));
        for (i = 2; i <= 6; i++) {
            if (Player_GetPitchLevel(self->player, i) != 0) {
                era += weights[i - 2] * (4 - Player_GetPitchLevel(self->player, i));
            } else {
                era += 7.0f * weights[i - 2];
            }
        }
        hasBall = 0;
        for (j = 8; j <= 12; j++) {
            if (Player_GetPitchLevel(self->player, j) != 0) {
                era += weights[j - 8] * (4 - Player_GetPitchLevel(self->player, j));
                hasBall = 1;
            }
        }
        if (!hasBall) {
            era += 53.2f;
        }
        era -= StatsEditMenu_RateGoodTraits(self);
        era += 2.0f * StatsEditMenu_RateBadTraits(self);
        spread = era / 10.0f;
        era -= spread;
        era += rand() % (s32)(1.5f * spread);
        if (era < 50.0f) {
            limit = 50.0f;
            era = limit + rand() % 20;
        } else if (era > 9999.0f) {
            limit = 9999.0f;
            era = limit - rand() % 1000;
        }
        self->era = era;
    }
}
#pragma fp_contract reset
/* Share of the good pitching abilities the player has, from 0 to 100. */
f32 StatsEditMenu_RateGoodTraits(void *arg0) {
    extern s8 Player_HasQuickTempoTrait(void *);
    extern s8 Player_GetAfterHitTrait(void *);
    extern s8 Player_GetPinchPitchingTrait(void *);
    extern s8 Player_GetLuckTrait(void *);
    extern s8 Player_GetHeavyBallTrait(void *);
    extern s8 Player_GetRecoveryTrait(void *);
    extern s8 Player_HasPickoffTrait(void *);
    extern s8 Player_HasReflexesTrait(void *);
    extern s8 Player_GetConsistencyTrait(void *);
    extern s8 Player_GetVersusLeftyBatterTrait(void *);
    extern s8 Player_HasIntimidatingPitcherTrait(void *);
    extern s8 Player_HasBattlerTrait(void *);
    extern s8 Player_HasGyroballTrait(void *);
    extern s8 Player_HasStrongFinisherTrait(void *);
    extern s8 Player_GetSafePitchTrait(void *);
    extern s8 Player_GetQuickReleaseTrait(void *);
    extern s8 Player_GetBreakingSpinTrait(void *);
    extern s8 Player_HasLowPitchTrait(void *);
    extern s8 Player_GetFastballLifeTrait(void *);
    extern s8 Player_HasSameDeliveryTrait(void *);
    extern s8 Player_HasDrKTrait(void *);
    Screen2DA73C *self = arg0;
    s32 count = 0;
    s32 total = 19;
    if (Player_HasQuickTempoTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetAfterHitTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetPinchPitchingTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetLuckTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetHeavyBallTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetRecoveryTrait(self->player) > 0) {
        count++;
    }
    if (Player_HasPickoffTrait(self->player) == 1) {
        count++;
    }
    if (Player_HasReflexesTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetConsistencyTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetVersusLeftyBatterTrait(self->player) > 0) {
        count++;
    }
    if (Player_HasIntimidatingPitcherTrait(self->player) == 1) {
        count++;
    }
    if (Player_HasBattlerTrait(self->player) == 1) {
        count++;
    }
    if (Player_HasGyroballTrait(self->player) == 1) {
        count++;
    }
    if (Player_HasStrongFinisherTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetSafePitchTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetQuickReleaseTrait(self->player) > 0) {
        count++;
    }
    if (Player_GetBreakingSpinTrait(self->player) > 0) {
        count++;
    }
    if (Player_HasLowPitchTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetFastballLifeTrait(self->player) > 0) {
        count++;
    }
    if (Player_HasSameDeliveryTrait(self->player) == 1) {
        count++;
    }
    if (Player_HasDrKTrait(self->player) == 1) {
        count++;
    }
    return 100.0f / total * count;
}
/* Share of the bad pitching abilities the player has, from 0 to 100. */
f32 StatsEditMenu_RateBadTraits(void *arg0) {
    extern s8 Player_GetAfterHitTrait(void *);
    extern s8 Player_GetPinchPitchingTrait(void *);
    extern s8 Player_HasPoorSetPositionTrait(void *);
    extern s8 Player_HasPoorCloserTrait(void *);
    extern s8 Player_GetHeavyBallTrait(void *);
    extern s8 Player_GetLuckTrait(void *);
    extern s8 Player_GetRecoveryTrait(void *);
    extern s8 Player_HasShortTemperTrait(void *);
    extern s8 Player_HasWildTrait(void *);
    extern s8 Player_GetConsistencyTrait(void *);
    extern s8 Player_GetVersusLeftyBatterTrait(void *);
    extern s8 Player_HasSlowStarterTrait(void *);
    extern s8 Player_GetSafePitchTrait(void *);
    extern s8 Player_HasNaturalCutTrait(void *);
    extern s8 Player_GetQuickReleaseTrait(void *);
    extern s8 Player_HasCarelessTrait(void *);
    extern s8 Player_GetBreakingSpinTrait(void *);
    extern s8 Player_GetFastballLifeTrait(void *);
    Screen2DA73C *self = arg0;
    s32 count = 0;
    s32 total = 16;
    if (Player_GetAfterHitTrait(self->player) < 0) {
        count++;
    }
    if (Player_GetPinchPitchingTrait(self->player) < 0) {
        count++;
    }
    if (Player_HasPoorSetPositionTrait(self->player) > 0) {
        count++;
    }
    if (Player_HasPoorCloserTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetHeavyBallTrait(self->player) < 0) {
        count++;
    }
    if (Player_GetLuckTrait(self->player) < 0) {
        count++;
    }
    if (Player_GetRecoveryTrait(self->player) < 0) {
        count++;
    }
    if (Player_HasShortTemperTrait(self->player) == 1) {
        count++;
    }
    if (Player_HasWildTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetConsistencyTrait(self->player) < 0) {
        count++;
    }
    if (Player_GetVersusLeftyBatterTrait(self->player) < 0) {
        count++;
    }
    if (Player_HasSlowStarterTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetSafePitchTrait(self->player) < 0) {
        count++;
    }
    if (Player_HasNaturalCutTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetQuickReleaseTrait(self->player) < 0) {
        count++;
    }
    if (Player_HasCarelessTrait(self->player) == 1) {
        count++;
    }
    if (Player_GetBreakingSpinTrait(self->player) < 0) {
        count++;
    }
    if (Player_GetFastballLifeTrait(self->player) < 0) {
        count++;
    }
    return 100.0f / total * count;
}






void *lbl_1_data_73B34[55] = {
    0, 0, (void *)StatsEditMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)StatsEditMenu_Release, (void *)StatsEditMenu_Init, (void *)Screen_AreFilesReady, (void *)StatsEditMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StatsEditMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StatsEditMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)StatsEditMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)StatsEditMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
