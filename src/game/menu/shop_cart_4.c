/* Functions from 0x006E0FF8 to 0x006F51B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* Texts loaded before the page opens, 0 ends the list. */
const u32 pageTexts_44EA0[2] = { 0x946, 0 };
/* Pictures of the two plates, 0 ends each list. */


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void *SoundMenu_Destroy(void *arg0, s32 arg1);
extern void SoundMenu_LoadFiles(void *arg0);
extern void SoundMenu_Build(void *arg0);
#pragma cplusplus on
struct Page6E3620;
extern "C" void SoundMenu_Update(Page6E3620 *self);
#pragma cplusplus reset
extern void SoundMenu_UpdateSave(u8 *arg0);
extern void SoundMenu_ShowCursor(void *arg0);
extern void SoundMenu_HideCursor(u8 *arg0);
extern void SoundMenu_PlayConfirmChime(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
s32 titlePictures_164668[2] = { 0x4000128C, 0 };
static s32 rowPictures[6] = { 0x400014C0, 0x400016F4, 0x40001928, 0x40001B5C, 0x40001D90, 0 };
/* Texts every picture is drawn with. */
static s32 plateTexts[4] = { 0x400023B0, 0x400023F8, 0x40002440, 0 };
/* The three choices of a row. */
static s32 choiceTexts[3] = { 0x40002488, 0x400024D0, 0x40002518 };
/* Where each row goes. */
static s32 rowPlaces[6] = { 0x40000170, 0x40000174, 0x40000178, 0x4000017C, 0x40000180, 0 };
/* Text of every row for each value. */
static s32 valueTexts[6][6] = {
    { 0x40002790, 0x40002748, 0, 0, 0, 0 },
    { 0x40001EA4, 0x40001E5C, 0x40001E14, 0x40001DCC, 0, 0 },
    { 0x40001EA4, 0x40001E5C, 0x40001E14, 0x40001DCC, 0, 0 },
    { 0x40001EA4, 0x40001E5C, 0x40001E14, 0x40001DCC, 0, 0 },
    { 0x40001EA4, 0x40001E5C, 0x40001E14, 0x40001DCC, 0, 0 },
    { 0x40001EA4, 0x40001E5C, 0x40001E14, 0x40001DCC, 0, 0 },
};
/* Where the value of each row goes. */
static s32 valuePlaces[6] = { 0x40000140, 0x40000144, 0x40000148, 0x4000014C, 0x40000150, 0x40000154 };
/* Where the two arrows of each row go. */
static s32 arrowPlaces[12] = { 0x40000104, 0x40000108, 0x4000010C, 0x40000110, 0x40000114, 0x40000118, 0x4000011C, 0x40000120, 0x40000124, 0x40000128, 0x4000012C, 0x40000130 };
/* Text under each row for each value. */
static s32 noteTexts[5][4] = {
    { 0x40002084, 0x40001F1C, 0x40001F1C, 0x40001F1C },
    { 0x400020CC, 0x40001F64, 0x40001F64, 0x40001F64 },
    { 0x40002114, 0x40001FAC, 0x40001FAC, 0x40001FAC },
    { 0x4000215C, 0x40001FF4, 0x40001FF4, 0x40001FF4 },
    { 0x400021A4, 0x4000203C, 0x4000203C, 0x4000203C },
};
static s32 rowNames[5] = { 0x400021EC, 0x40002234, 0x4000227C, 0x400022C4, 0x4000230C };
/* How many values each row has. */
static s32 valueCounts[6] = { 2, 4, 4, 4, 4, 4 };

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
#pragma cplusplus reset


extern void Picture_Load(void *, s32, s32);
extern void Memory_Delete(void *);
extern u8 *gGameState;
extern void SoundOptions_ApplyLevels(u8 *);
extern void *lbl_1_data_164818[];
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
extern void *SoundMenu_Create(void *, s32);
extern void *MainSavePort_New();
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);
extern void SoundMenu_BuildParts(void *);
extern void SoundMenu_RefreshRows(void *, s32);
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;
#pragma cplusplus on
class fn_1_6EBC38_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off
#pragma auto_inline reset
#pragma cplusplus reset


#pragma scheduling off
#pragma scheduling reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma opt_propagation off
#pragma optimization_level 1
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma legacy_struct_alignment on
#pragma ppc_iro_level 1

#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset


#pragma dont_inline on
void SoundOptions_ApplyLevels(u8 *arg0);

void SoundOptions_ApplyFrom(s8 *__restrict arg0);


typedef struct { s32 v[11]; } A6E2FF0;
void *SoundMenu_Create(void *self_, s32 flag_) {
    void *Blinker_Destroy(void *, s32);
    void *Pane_Destroy(void *, s32);
    void *Picture_Destroy(void *, s32);
    extern void Picture_Create(void *);
    extern void Blinker_Create(void *);
    extern void MenuScreen_Create(void *);
    extern void Pane_Create(void *);
    u8 *self = (u8 *)self_;
    u8 flag = flag_;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_164818);
    *(s32 *)(self + 0x2938) = 6;
    *(s32 *)(self + 0x2994) = 0;
    *(u8 *)(self + 0x2998) = flag;
    *(s32 *)(self + 0x299c) = 0;
    *(s32 *)(self + 0x29a0) = 0;
    Picture_Create(self + 0x29b0);
    Picture_Create(self + 0x2ab0);
    Picture_Create(self + 0x2bc0);
    Picture_Create(self + 0x2cd0);
    __construct_array(self + 0x2dd0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xf);
    Pane_Create(self + 0x3cd0);
    Pane_Create(self + 0x3db0);
    __construct_array(self + 0x3e90, (void *)Pane_Create, (void *)Pane_Destroy, 0xe0, 6);
    __construct_array(self + 0x43d0, (void *)Pane_Create, (void *)Pane_Destroy, 0xe0, 6);
    __construct_array(self + 0x4910, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    __construct_array(self + 0x4f10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x5410, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    *(f32 *)(self + 0x5948) = 0.0f;
    *(f32 *)(self + 0x594c) = 0.0f;
    *(f32 *)(self + 0x5950) = 0.0f;
    __construct_array(self + 0x5954, (void *)Blinker_Create, (void *)Blinker_Destroy, 0x24, 5);
    if (flag_ != 0) {
        *(s32 *)(self + 0x293c) = *(s8 *)(gGameState + 0x15e);
        *(s32 *)(self + 0x2940) = *(s8 *)(gGameState + 0x15f);
        *(s32 *)(self + 0x2944) = *(s8 *)(gGameState + 0x160);
        *(s32 *)(self + 0x2948) = *(s8 *)(gGameState + 0x161);
        *(s32 *)(self + 0x294c) = *(s8 *)(gGameState + 0x162);
        *(s32 *)(self + 0x2950) = *(s8 *)(gGameState + 0x163);
        *(s32 *)(self + 0x2954) = *(s8 *)(gGameState + 0x164);
        *(s32 *)(self + 0x2958) = *(s8 *)(gGameState + 0x165);
        *(s32 *)(self + 0x295c) = *(s8 *)(gGameState + 0x166);
        *(s32 *)(self + 0x2960) = *(s8 *)(gGameState + 0x167);
        *(s32 *)(self + 0x2964) = *(s8 *)(gGameState + 0x168);
    } else {
        *(s32 *)(self + 0x293c) = *(s8 *)(gGameState + 0x16b);
        *(s32 *)(self + 0x2940) = *(s8 *)(gGameState + 0x16c);
        *(s32 *)(self + 0x2944) = *(s8 *)(gGameState + 0x16d);
        *(s32 *)(self + 0x2948) = *(s8 *)(gGameState + 0x16e);
        *(s32 *)(self + 0x294c) = *(s8 *)(gGameState + 0x16f);
        *(s32 *)(self + 0x2950) = *(s8 *)(gGameState + 0x170);
        *(s32 *)(self + 0x2954) = *(s8 *)(gGameState + 0x171);
        *(s32 *)(self + 0x2958) = *(s8 *)(gGameState + 0x172);
        *(s32 *)(self + 0x295c) = *(s8 *)(gGameState + 0x173);
        *(s32 *)(self + 0x2960) = *(s8 *)(gGameState + 0x174);
        *(s32 *)(self + 0x2964) = *(s8 *)(gGameState + 0x175);
    }
    *(A6E2FF0 *)(self + 0x2968) = *(A6E2FF0 *)(self + 0x293c);
    if (*(u8 *)(self + 0x2998) != 0) *(s32 *)(self + 0x5944) = 0;
    else *(s32 *)(self + 0x5944) = 0x23;
    return self;
}


#pragma cplusplus on
extern "C" void __destroy_arr(void *arr, void *dtor, s32 size, s32 count);
extern "C" void *Picture_Destroy(void *, s32);
extern "C" void *Pane_Destroy(void *, s32);
extern "C" void *Blinker_Destroy(void *, s32);
extern "C" void *MenuScreen_Destroy(void *, s32);
#pragma use_lmw_stmw on
extern "C" void *SoundMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    VDel5557D4 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_164818);
        obj = *(VDel5557D4 **)(self + 0x2BB0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BB0) = 0;
        }
        obj = *(VDel5557D4 **)(self + 0x2CC0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2CC0) = 0;
        }
        obj = *(VDel5557D4 **)(self + 0x5910);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5910) = 0;
        }
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            obj = *(VDel5557D4 **)(self + off + 0x5914);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VDel5557D4 **)(self + (s32)off + 0x5914) = 0;
            }
        }
        __destroy_arr(self + 0x5954, (void *)Blinker_Destroy, 0x24, 5);
        __destroy_arr(self + 0x5410, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x4F10, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x4910, (void *)Picture_Destroy, 0x100, 6);
        __destroy_arr(self + 0x43D0, (void *)Pane_Destroy, 0xE0, 6);
        __destroy_arr(self + 0x3E90, (void *)Pane_Destroy, 0xE0, 6);
        Pane_Destroy(self + 0x3DB0, -1);
        Pane_Destroy(self + 0x3CD0, -1);
        __destroy_arr(self + 0x2DD0, (void *)Picture_Destroy, 0x100, 15);
        Picture_Destroy(self + 0x2CD0, -1);
        Picture_Destroy(self + 0x2BC0, -1);
        Picture_Destroy(self + 0x2AB0, -1);
        Picture_Destroy(self + 0x29B0, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void SoundMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)pageTexts_44EA0, 1);
    Screen_SetState(arg0, 2);
}

void SoundMenu_Build(void *arg0) {
    if (*((u8 *)arg0 + 0x2998) != 0) {
        *(void **)((u8 *)arg0 + 0x29A0) = MainSavePort_New(arg0, 0);
    }
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    SoundMenu_BuildParts(arg0);
    SoundMenu_RefreshRows(arg0, 6);
    Screen_SetState(arg0, 5);
}
int Screen_SetState();
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
void Picture_SetPalettes(void *, void *);
void SoundMenu_RestoreLevels(s32 arg0);
void SoundMenu_PlaySample(u8 *arg0);
void SoundMenu_SwitchMode(u8 *arg0);
void SoundMenu_RefreshRows(void *, s32);
void Sound_PlayEffect(void *, s32);
void *Engine_GetSound(void);
extern u8 *gGameState;
void Screen_Update(void *);
void ButtonIcon_SetDisabled(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
void Pane_AddX(void *, f32);
void Picture_Load(void *, s32, s32);
void Picture_LoadPalettes(void *, s32, s32);
}
/* A text or a picture of the page. */
struct Label6E3620 {
    virtual void d8(); virtual void dC();
    virtual void show(s32 on);
    u8 pad4[0xFC];
};
struct Pane6E3620 { u8 pad0[0xE0]; };
struct Text6E3620 { u8 pad0[0x100]; };
struct Choice6E3620 { Label6E3620 mark[3]; };
struct Row6E3620 { u8 pad0[0x24]; };
struct PageBase6E3620 {
    virtual void d8(); virtual void dC(); virtual void d10(); virtual void d14(); virtual void d18(); virtual void d1C();
    virtual void d20(); virtual void d24(); virtual void d28(); virtual void d2C(); virtual void d30(); virtual void d34();
    virtual void d38(); virtual void d3C(); virtual void d40(); virtual void d44(); virtual void d48(); virtual void d4C();
    virtual void d50(); virtual void d54(); virtual void d58(); virtual void d5C(); virtual void d60(); virtual void d64();
    virtual void d68(); virtual void d6C(); virtual void d70(); virtual void d74(); virtual void d78(); virtual void d7C();
    virtual void d80(); virtual void d84(); virtual void d88(); virtual void d8C(); virtual void d90(); virtual void d94();
    virtual void d98(); virtual void d9C(); virtual void dA0(); virtual void dA4(); virtual void dA8(); virtual void dAC();
    virtual void dB0(); virtual void dB4(); virtual void dB8(); virtual void dBC();
    virtual void playSound(s32 id, s32 b);
};
/* The page of the options: five rows with up to three marks each, a switch over them and an OK button (row 6). */
struct Page6E3620 : PageBase6E3620 {
    u8 pad4[0x2938 - 4];
    s32 row;
    s32 value[6];
    s32 saved[5];
    s32 before[11];
    s32 slide;
    u8 fromGame;
    s32 next;
    void *dialog;
    void *color;
    s32 colorList[2];
    Text6E3620 title;
    Text6E3620 plate;
    void *titlePicture;
    u8 pad2BB4[0xC];
    Text6E3620 titleCopy;
    void *rowPicture;
    u8 pad2CC4[0xC];
    Text6E3620 rowPlate;
    Choice6E3620 choice[5];
    Pane6E3620 window[2];
    Pane6E3620 slot[6];
    Pane6E3620 place[6];
    Text6E3620 text[6];
    Text6E3620 note[5];
    Label6E3620 name[5];
    Label6E3620 *cursor;
    void *arrow[12];
    s32 wait;
    f32 cursorX;
    f32 cursorY;
    f32 rowHeight;
    Row6E3620 blink[5];
};
#pragma opt_loop_invariants off
/* One frame of the page. */
extern "C" void SoundMenu_Update(Page6E3620 *self) {
    s32 pad;
    s32 i;
    s32 j;
    s32 changed;
    Screen_Update(self);
    pad = 0;
    changed = 0;
    if (self->fromGame == 0) {
        pad = gGameState[9];
    }
    if (self->slide != 0) {
        switch (self->slide) {
        case 1:
            Pane_AddX(&self->slot[self->row], 30.0f);
            if (Pane_GetX(&self->slot[self->row]) > 256.0f) {
                Picture_Load(&self->text[self->row], 0x946, valueTexts[self->row][self->value[self->row]]);
                Pane_SetX(&self->slot[self->row], -256.0f);
                self->slide = 2;
            }
            break;
        case 2:
            Pane_AddX(&self->slot[self->row], 30.0f);
            if (Pane_GetX(&self->slot[self->row]) >= 0.0f) {
                Pane_SetX(&self->slot[self->row], 0.0f);
                self->slide = 0;
            }
            break;
        case 3:
            Pane_AddX(&self->slot[self->row], -30.0f);
            if (Pane_GetX(&self->slot[self->row]) < -256.0f) {
                Picture_Load(&self->text[self->row], 0x946, valueTexts[self->row][self->value[self->row]]);
                Pane_SetX(&self->slot[self->row], 256.0f);
                self->slide = 4;
            }
            break;
        case 4:
            Pane_AddX(&self->slot[self->row], -30.0f);
            if (Pane_GetX(&self->slot[self->row]) <= 0.0f) {
                Pane_SetX(&self->slot[self->row], 0.0f);
                self->slide = 0;
            }
            break;
        }
    } else {
        if (self->row != 6 && Input_IsRightPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->value[self->row]++;
            if (self->value[self->row] >= valueCounts[self->row]) {
                self->value[self->row] = 0;
            }
            self->slide = 1;
            changed = 1;
            if (self->row == 0) {
                SoundMenu_SwitchMode((u8 *)self);
            }
            SoundMenu_PlaySample((u8 *)self);
        } else if (self->row != 6 && Input_IsLeftPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->value[self->row]--;
            if (self->value[self->row] < 0) {
                self->value[self->row] = valueCounts[self->row] - 1;
            }
            self->slide = 3;
            changed = 1;
            if (self->row == 0) {
                SoundMenu_SwitchMode((u8 *)self);
            }
            SoundMenu_PlaySample((u8 *)self);
        } else if (Input_IsUpPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->row--;
            if (self->value[0] == 0) {
                if (self->row < 0) {
                    self->row = 6;
                }
            } else if (self->row < 0) {
                self->row = 6;
            } else if (self->row >= 1 && self->row <= 5) {
                self->row = 0;
            }
            changed = 1;
        } else if (Input_IsDownPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->row++;
            if (self->value[0] == 0) {
                if (self->row > 6) {
                    self->row = 0;
                }
            } else if (self->row > 6) {
                self->row = 0;
            } else if (self->row >= 1 && self->row <= 5) {
                self->row = 6;
            }
            changed = 1;
        } else if (Input_IsAcceptPressed(pad)) {
            if (self->row == 6) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->playSound(0x1A1, 0);
                ((void (*)(void *, s32))Screen_SetState)(self, 0xF);
            }
        } else if (Input_IsCancelPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (self->row == 6) {
                SoundMenu_RestoreLevels((s32)self);
                self->playSound(0x1A1, 0);
                self->next = 3;
                ((void (*)(void *, s32))Screen_SetState)(self, 0xF);
            } else {
                self->row = 6;
                changed = 1;
            }
        }
    }
    if (changed) {
        if (self->row == 6) {
            CursorFrame_FitPictureFromFile(self->cursor, 0x946, 0x40002604, 1);
        } else {
            CursorFrame_SetSize(self->cursor, 226.0f, 33.0f);
            Pane_SetX(self->cursor, self->cursorX);
            Pane_SetY(self->cursor, self->cursorY + self->rowHeight * self->row);
        }
        for (i = 0; i < 5; i++) {
            s32 v = self->value[i + 1];
            self->choice[i].mark[0].show(v >= 1);
            self->choice[i].mark[1].show(v >= 2);
            self->choice[i].mark[2].show(v >= 3);
            Picture_Load(&self->note[i], 0x946, noteTexts[i][v]);
        }
        if (self->value[0] == 0) {
            Picture_LoadPalettes(&self->rowPlate, 0x946, 0x40000028);
            for (i = 0; i < 5; i++) {
                Picture_LoadPalettes(&self->text[i + 1], 0x946, 0x40000028);
                Picture_LoadPalettes(&self->choice[i].mark[0], 0x946, 0x40000028);
                Picture_LoadPalettes(&self->choice[i].mark[1], 0x946, 0x40000028);
                Picture_LoadPalettes(&self->choice[i].mark[2], 0x946, 0x40000028);
                Picture_LoadPalettes(&self->note[i], 0x946, 0x40000028);
                Picture_LoadPalettes(&self->name[i], 0x946, 0x40000028);
            }
        } else {
            Picture_SetPalettes(&self->rowPlate, self->colorList);
            for (i = 0; i < 5; i++) {
                Picture_SetPalettes(&self->text[i + 1], self->colorList);
                Picture_SetPalettes(&self->choice[i].mark[0], self->colorList);
                Picture_SetPalettes(&self->choice[i].mark[1], self->colorList);
                Picture_SetPalettes(&self->choice[i].mark[2], self->colorList);
                Picture_SetPalettes(&self->note[i], self->colorList);
                Picture_SetPalettes(&self->name[i], self->colorList);
            }
        }
        for (j = 0; j < 12; j += 2) {
            s32 other = self->row != j >> 1;
            ButtonIcon_SetDisabled(self->arrow[j], other);
            ButtonIcon_SetDisabled(self->arrow[j + 1], other);
        }
    }
    SoundMenu_RefreshRows(self, self->row);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_loop_invariants reset

typedef struct S6E3E6C { u8 p0[0x293c]; s32 a[11]; s32 b[12]; u8 flag; u8 p1[3]; s32 state; void *obj; u8 p2[0x5944 - 0x29a4]; s32 wait; } S6E3E6C;
int Screen_SetState();
void SoundMenu_UpdateSave(u8 *arg0) {
    s32 SavePort_IsBusy();
    s32 MainSavePort_StartWrite();
    S6E3E6C *self = (S6E3E6C *)arg0;
    switch (self->state) {
    case 0:
        if (self->b[0] == self->a[0] && self->b[1] == self->a[1] && self->b[2] == self->a[2] && self->b[3] == self->a[3]
            && self->b[4] == self->a[4] && self->b[5] == self->a[5] && self->b[6] == self->a[6] && self->b[7] == self->a[7]
            && self->b[8] == self->a[8] && self->b[9] == self->a[9] && self->b[10] == self->a[10]) {
            ((void (*)(void *, s32))Screen_SetState)(self, 7);
        } else {
 gGameState[363] = self->a[0];
 gGameState[364] = self->a[1];
 gGameState[365] = self->a[2];
 gGameState[366] = self->a[3];
 gGameState[367] = self->a[4];
 gGameState[368] = self->a[5];
 gGameState[369] = self->a[6];
 gGameState[370] = self->a[7];
 gGameState[371] = self->a[8];
 gGameState[372] = self->a[9];
 gGameState[373] = self->a[10];

            if (self->flag) {
 gGameState[350] = self->a[0];
 gGameState[351] = self->a[1];
 gGameState[352] = self->a[2];
 gGameState[353] = self->a[3];
 gGameState[354] = self->a[4];
 gGameState[355] = self->a[5];
 gGameState[356] = self->a[6];
 gGameState[357] = self->a[7];
 gGameState[358] = self->a[8];
 gGameState[359] = self->a[9];
 gGameState[360] = self->a[10];

                self->state = 1;
            } else {
                self->state = 3;
            }
        }
        if (self->flag) SoundOptions_ApplyFrom((s8 *)(gGameState + 0x15c));
        else SoundOptions_ApplyFrom((s8 *)(gGameState + 0x169));
        break;
    case 1:
        ((void (*)(void *, s32, void *, s32))MainSavePort_StartWrite)(self->obj, 5, gGameState + 0x15c, 0xd);
        self->state = 2;
        break;
    case 2:
        if (!((int (*)(void *))SavePort_IsBusy)(self->obj)) ((void (*)(void *, s32))Screen_SetState)(self, 7);
        break;
    case 3:
        if (self->wait-- <= 0) ((void (*)(void *, s32))Screen_SetState)(self, 7);
        break;
    }
}


#pragma cplusplus on
extern "C" void SoundMenu_ShowCursor(void *arg0) {
    (*(fn_1_6EBC38_Cls **)((u8 *)arg0 + 0x5910))->vf10(1);
}

extern "C" void SoundMenu_HideCursor(u8 *arg0) {
    (*(fn_1_6EBC38_Cls **)(arg0 + 0x5910))->vf10(0);
}

#pragma cplusplus reset

void SoundMenu_PlayConfirmChime(void) {
    M2C_UNK MatchSub_PlayConfirmChime();
    s32 MatchLoad_Get();
    if (MatchLoad_Get() != 0) {
        MatchSub_PlayConfirmChime();
    }
}

#pragma dont_inline off
#pragma cplusplus on
#pragma use_lmw_stmw on
class V6E4AFC { public: virtual void v0(); virtual void v1(); virtual void f10(s32); u8 pad[0xfc]; };
struct R6E4AFC { u8 pad[0x100]; };
struct T6E4AFC { R6E4AFC a, b, c; };
struct U6E4AFC { u8 pad[0x24]; };
struct S6E4AFC {
    u8 pad0[0x2940];
    s32 x2940[5];
    u8 pad2954[0x2cd0 - 0x2954];
    u8 x2cd0[0x100];
    T6E4AFC x2dd0[5];
    u8 pad3cd0[0x4910 - 0x3cd0];
    R6E4AFC x4910[6];
    R6E4AFC x4f10[5];
    V6E4AFC x5410[5];
    u8 pad5910[0x44];
    U6E4AFC x5954[5];
};
extern "C" {
void Blinker_Update(void *);
void Picture_SetPalettes(void *, void *);
void Picture_Load(void *, s32, s32);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
void Picture_SetData(void *, void *);
void *SurfBuilder_Build(void *, s32);
void *SurfBuilder_Create(s32);
void *Layout_GetPlace(s32, s32);
void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
void *Screen_GetLayer(void *, s32);
void Screen_AddHelpItem(void *, s32);
void Screen_AddTitle(void *, s32, s32);
void *Math_SetRect(void *, f32, f32, f32, f32);
void *Screen_CreateButtonIcon(void *, s32);
void Blinker_Add(void *, void *, s32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *FileData_LoadPalette(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_AddPosXY(void *, f32, f32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
}
struct Place6E4194 { s16 x, y; };
struct Area6E4194 { f32 v[4]; };
/* Builds the page: the two plates, the rows with their marks, notes and names, the values with their arrows and the cursor. */
extern "C" void SoundMenu_BuildParts(void *arg0) {
    Page6E3620 *self = (Page6E3620 *)arg0;
    s32 i;
    s32 j;
    Place6E4194 *t;
    Screen_AddTitle(self, 0x946, 0x40002598);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(&self->title, Screen_GetLayer(self, 7));
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, 0x946, 0x40002604);
    self->color = FileData_LoadPalette(0x946, 0x40042C60);
    self->colorList[0] = 1;
    self->colorList[1] = (s32)&self->color;
    t = (Place6E4194 *)Layout_GetPlace(0x946, 0x40000168);
    self->cursorX = t->x;
    self->cursorY = t->y;
    t = (Place6E4194 *)Layout_GetPlace(0x946, 0x4000016C);
    self->rowHeight = t->y - self->cursorY;
    Screen_AttachNode(&self->plate, Screen_GetLayer(self, 4));
    Pane_SetRoot(&self->plate, 0);
    Pane_SetY(&self->plate, -self->rowHeight);
    self->titlePicture = SurfBuilder_Create(0x40);
    for (i = 0; *(const s32 *)&titlePictures_164668[i] != 0; i++) {
        SurfBuilder_AddGroup(self->titlePicture, 0x946, titlePictures_164668[i]);
    }
    for (i = 0; *(const s32 *)&rowPlaces[i] != 0; i++) {
        for (j = 0; *(const s32 *)&plateTexts[j] != 0; j++) {
            SurfBuilder_AddFromFileAtPlace(self->titlePicture, 0x946, plateTexts[j], 0x946, rowPlaces[i]);
        }
    }
    Screen_AttachNode(&self->titleCopy, &self->plate);
    Pane_SetRoot(&self->titleCopy, 0);
    Picture_SetData(&self->titleCopy, SurfBuilder_Build(self->titlePicture, 1));
    self->rowPicture = SurfBuilder_Create(0x40);
    for (i = 0; *(const s32 *)&rowPictures[i] != 0; i++) {
        SurfBuilder_AddGroup(self->rowPicture, 0x946, rowPictures[i]);
    }
    for (i = 0; *(const s32 *)&rowPlaces[i] != 0; i++) {
        for (j = 0; *(const s32 *)&plateTexts[j] != 0; j++) {
            SurfBuilder_AddFromFileAtPlace(self->rowPicture, 0x946, plateTexts[j], 0x946, rowPlaces[i]);
        }
    }
    Screen_AttachNode(&self->rowPlate, &self->plate);
    Pane_SetRoot(&self->rowPlate, 0);
    Picture_SetData(&self->rowPlate, SurfBuilder_Build(self->rowPicture, 1));
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            Screen_AttachNode(&self->choice[i].mark[j], &self->rowPlate);
            Pane_SetRoot(&self->choice[i].mark[j], 0);
            Picture_Load(&self->choice[i].mark[j], 0x946, choiceTexts[j]);
            t = (Place6E4194 *)Layout_GetPlace(0x946, rowPlaces[i]);
            Pane_AddPosXY(&self->choice[i].mark[j], t->x, t->y);
            self->choice[i].mark[j].show(self->value[i + 1] > j);
        }
    }
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(&self->note[i], &self->rowPlate);
        Pane_SetRoot(&self->note[i], 0);
        Picture_Load(&self->note[i], 0x946, noteTexts[i][self->value[self->row]]);
        Screen_AttachNode(&self->name[i], &self->rowPlate);
        Pane_SetRoot(&self->name[i], 0);
        Picture_Load(&self->name[i], 0x946, rowNames[i]);
        Blinker_Add(&self->blink[i], &self->name[i], 0x10, 1);
    }
    Screen_AttachNode(&self->window[0], &self->rowPlate);
    Pane_SetRoot(&self->window[0], 0);
    Pane_SetClipping(&self->window[0], 1);
    Pane_SetRectTransformed(&self->window[0], 1);
    {
        Area6E4194 area;
        t = (Place6E4194 *)Layout_GetPlace(0x946, 0x40000158);
        f32 y;
        f32 x;
        x = t->x;
        y = t->y;
        t = (Place6E4194 *)Layout_GetPlace(0x946, 0x4000015C);
        Pane_SetTreeRect(&self->window[0], Math_SetRect(&area, x, y, t->x, t->y));
    }
    Screen_AttachNode(&self->window[1], &self->rowPlate);
    Pane_SetRoot(&self->window[1], 0);
    Pane_SetClipping(&self->window[1], 1);
    Pane_SetRectTransformed(&self->window[1], 1);
    {
        Area6E4194 area;
        t = (Place6E4194 *)Layout_GetPlace(0x946, 0x40000160);
        f32 y;
        f32 x;
        x = t->x;
        y = t->y;
        t = (Place6E4194 *)Layout_GetPlace(0x946, 0x40000164);
        Pane_SetTreeRect(&self->window[1], Math_SetRect(&area, x, y, t->x, t->y));
    }
    for (i = 0; i < 6; i++) {
        Screen_AttachNode(&self->slot[i], i <= 0 ? &self->window[0] : &self->window[1]);
        Pane_SetRoot(&self->slot[i], 0);
        Screen_AttachNode(&self->place[i], &self->slot[i]);
        Pane_SetRoot(&self->place[i], 0);
        t = (Place6E4194 *)Layout_GetPlace(0x946, valuePlaces[i]);
        Pane_SetPosXY(&self->place[i], t->x, t->y);
        Screen_AttachNode(&self->text[i], &self->place[i]);
        Pane_SetRoot(&self->text[i], 0);
        Picture_Load(&self->text[i], 0x946, valueTexts[i][self->value[i]]);
    }
    t = (Place6E4194 *)Layout_GetPlace(0x946, 0x40000168);
    self->cursorX = t->x;
    self->cursorY = t->y;
    t = (Place6E4194 *)Layout_GetPlace(0x946, 0x4000016C);
    self->rowHeight = t->y - self->cursorY;
    self->cursor = (Label6E3620 *)CursorFrame_New(Screen_GetLayer(self, 11), 6);
    CursorFrame_SetSizeKind(self->cursor, 6);
    CursorFrame_FitPictureFromFile(self->cursor, 0x946, 0x40002604, 1);
    self->cursor->show(0);
    {
        s32 side[2] = { 2, 3 };
        for (i = 0; i < 12; i++) {
            self->arrow[i] = Screen_CreateButtonIcon(Screen_GetLayer(self, 11), side[i % 2]);
            Pane_SetRoot(self->arrow[i], 0);
            t = (Place6E4194 *)Layout_GetPlace(0x946, arrowPlaces[i]);
            Pane_SetPosXY(self->arrow[i], t->x, t->y);
        }
    }
    for (i = 0; i < 12; i += 2) {
        ButtonIcon_SetDisabled(self->arrow[i], self->row != i >> 1);
        ButtonIcon_SetDisabled(self->arrow[i + 1], self->row != i >> 1);
    }
    if (self->value[0] == 1) {
        Picture_SetPalettes(&self->rowPlate, self->colorList);
        for (i = 0; i < 5; i++) {
            Picture_SetPalettes(&self->text[i + 1], self->colorList);
            Picture_SetPalettes(&self->choice[i].mark[0], self->colorList);
            Picture_SetPalettes(&self->choice[i].mark[1], self->colorList);
            Picture_SetPalettes(&self->choice[i].mark[2], self->colorList);
            Picture_SetPalettes(&self->note[i], self->colorList);
            Picture_SetPalettes(&self->name[i], self->colorList);
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

void SoundMenu_RefreshRows(void * self_, s32 arg1) {
    u8 * self = (u8 *)self_;
    S6E4AFC *s = (S6E4AFC *)self;
    s32 i;

    for (i = 0; i < 5; i++) {
        s32 v = ((S6E4AFC *)self)->x2940[i];
        if (v == 0) {
            s->x5410[i].f10(0);
        } else if (arg1 == i + 1) {
            Blinker_Update(&s->x5954[i]);
        } else {
            s->x5410[i].f10(1);
        }
        Picture_Load(&s->x4f10[i], 0x946, noteTexts[i][v]);
    }
    if (*(s32 *)(self + 0x293c) == 1) {
        Picture_SetPalettes(self + 0x2cd0, self + 0x29a8);
        for (i = 0; i < 5; i++) {
            Picture_SetPalettes(&s->x4910[i + 1], self + 0x29a8);
            Picture_SetPalettes(&s->x2dd0[i].a, self + 0x29a8);
            Picture_SetPalettes(&s->x2dd0[i].b, self + 0x29a8);
            Picture_SetPalettes(&s->x2dd0[i].c, self + 0x29a8);
            Picture_SetPalettes(&s->x4f10[i], self + 0x29a8);
            Picture_SetPalettes(&s->x5410[i], self + 0x29a8);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation on
typedef struct { u8 b[0x100]; } R6E4C74;
typedef struct {
    u8 pad0[0x2938];
    s32 x2938;
    s32 x293c[1];
    s32 cur[5];
    s32 sav[5];
    u8 pad2968[0x4910 - 0x2968];
    R6E4C74 text[6];
} S6E4C74;
/* Changes the five quality rows to their usual values, or back to what the player had, and writes them again. */
extern s32 lbl_1_data_1646C0[][6];
void SoundMenu_SwitchMode(u8 *arg0) {
    void Picture_Load(void *, s32, s32);
    S6E4C74 *s = (S6E4C74 *)arg0;
    s32 i;
    if (s->x293c[s->x2938] == 0) {
        s->cur[0] = s->sav[0];
        s->cur[1] = s->sav[1];
        s->cur[2] = s->sav[2];
        s->cur[3] = s->sav[3];
        s->cur[4] = s->sav[4];
    } else {
        s->sav[0] = s->cur[0];
        s->sav[1] = s->cur[1];
        s->sav[2] = s->cur[2];
        s->sav[3] = s->cur[3];
        s->sav[4] = s->cur[4];
        s->cur[0] = 3;
        s->cur[1] = 2;
        s->cur[2] = 2;
        s->cur[3] = 3;
        s->cur[4] = 3;
    }
    for (i = 1; i <= 5; i++) {
        Picture_Load(&s->text[i], 0x946, lbl_1_data_1646C0[i][s->x293c[i]]);
    }
}
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma dont_inline reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void SoundMenu_PlaySample(u8 *arg0) {
    u8 buf[5];
    switch (*(s32 *)(arg0 + 0x2938)) {
    case 1:
        Sound_PlayEffect(Engine_GetSound(), 0x1013);
        break;
    case 2:
        Sound_PlayEffect(Engine_GetSound(), 0x1017);
        break;
    case 3:
        Sound_PlayEffect(Engine_GetSound(), 0x1018);
        break;
    case 4:
        Sound_PlayEffect(Engine_GetSound(), 0x1019);
        break;
    case 5:
        Sound_PlayEffect(Engine_GetSound(), 0x101A);
        break;
    }
    buf[0] = *(s32 *)(arg0 + 0x2940);
    buf[1] = *(s32 *)(arg0 + 0x2944);
    buf[2] = *(s32 *)(arg0 + 0x2948);
    buf[3] = *(s32 *)(arg0 + 0x294C);
    buf[4] = *(s32 *)(arg0 + 0x2950);
    SoundOptions_ApplyLevels(buf);
}

void SoundMenu_RestoreLevels(s32 arg0) {
    u8 buf[5];
    if (*(s32 *)(arg0 + 0x2968) == 0) {
        buf[0] = *(s32 *)(arg0 + 0x296C);
        buf[1] = *(s32 *)(arg0 + 0x2970);
        buf[2] = *(s32 *)(arg0 + 0x2974);
        buf[3] = *(s32 *)(arg0 + 0x2978);
        buf[4] = *(s32 *)(arg0 + 0x297C);
    } else {
        buf[0] = 3;
        buf[1] = 2;
        buf[2] = 2;
        buf[3] = 3;
        buf[4] = 3;
    }
    SoundOptions_ApplyLevels(buf);
}


void *lbl_1_data_164818[56] = {
    0, 0, (void *)SoundMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)SoundMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SoundMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SoundMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)SoundMenu_UpdateSave,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SoundMenu_ShowCursor, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)SoundMenu_HideCursor, (void *)fn_1_14338,
    (void *)SoundMenu_PlayConfirmChime, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
