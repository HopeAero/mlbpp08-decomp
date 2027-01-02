/* SoundMenu. Code from 0x6E2FF0 to 0x6E4ECC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/match/game_state.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "engine/file/file_data.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/shop_cart.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/match/hud/formation_menu.h"
#include "game/match/match_load.h"
#include "game/match/menu/match_sub_menu.h"
#include "game/save/save_jobs.h"
#include "game/ui/blinker.h"

/* 0x5A10 bytes */
typedef struct SoundMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ s32 unk2944;
    /* 2948 */ s32 unk2948;
    /* 294C */ s32 unk294C;
    /* 2950 */ s32 unk2950;
    /* 2954 */ s32 unk2954;
    /* 2958 */ s32 unk2958;
    /* 295C */ s32 unk295C;
    /* 2960 */ s32 unk2960;
    /* 2964 */ s32 unk2964;
    /* 2968 */ s32 unk2968;
    /* 296C */ s32 unk296C;
    /* 2970 */ s32 unk2970;
    /* 2974 */ s32 unk2974;
    /* 2978 */ s32 unk2978;
    /* 297C */ s32 unk297C;
    /* 2980 */ u8 pad2980[0x14];
    /* 2994 */ s32 unk2994;
    /* 2998 */ u8 unk2998;
    /* 299C */ s32 unk299C;
    /* 29A0 */ void *mainSavePort;
    /* 29A4 */ u8 pad29A4[0x4];
    /* 29A8 */ u8 obj29A8[8];
    /* 29B0 */ Picture picture29B0;
    /* 2AA4 */ u8 pad2AA4[0xC];
    /* 2AB0 */ Picture picture2AB0;
    /* 2BA4 */ u8 pad2BA4[0xC];
    /* 2BB0 */ void *unk2BB0;
    /* 2BB4 */ u8 pad2BB4[0xC];
    /* 2BC0 */ Picture picture2BC0;
    /* 2CB4 */ u8 pad2CB4[0xC];
    /* 2CC0 */ void *unk2CC0;
    /* 2CC4 */ u8 pad2CC4[0xC];
    /* 2CD0 */ Picture picture2CD0;
    /* 2DC4 */ u8 pad2DC4[0xC];
    /* 2DD0 */ u8 obj2DD0[0xF00];
    /* 3CD0 */ Pane pane3CD0;
    /* 3DAC */ u8 pad3DAC[0x4];
    /* 3DB0 */ Pane pane3DB0;
    /* 3E8C */ u8 pad3E8C[0x4];
    /* 3E90 */ u8 obj3E90[0x540];
    /* 43D0 */ u8 obj43D0[0x540];
    /* 4910 */ u8 obj4910[0x600];
    /* 4F10 */ u8 obj4F10[0x500];
    /* 5410 */ u8 obj5410[0x500];
    /* 5910 */ void *unk5910;
    /* 5914 */ u8 pad5914[0x30];
    /* 5944 */ s32 unk5944;
    /* 5948 */ f32 unk5948;
    /* 594C */ f32 unk594C;
    /* 5950 */ f32 unk5950;
    /* 5954 */ u8 obj5954[0xBC];
} SoundMenu;

/* Texts loaded before the page opens, 0 ends the list. */
const u32 pageTexts_44EA0[2] = { FILE_env_soundsetting, 0 };
/* Pictures of the two plates, 0 ends each list. */

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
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
s32 lbl_1_data_1646C0[6][6] = {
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

extern u8 *gGameState;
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
extern void *MainSavePort_New();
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

typedef struct { s32 v[11]; } A6E2FF0;
void *SoundMenu_Create(void *self_, s32 flag_) {
    u8 *self = (u8 *)self_;
    u8 flag = flag_;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_164818);
    ((SoundMenu *)self)->unk2938 = 6;
    ((SoundMenu *)self)->unk2994 = 0;
    ((SoundMenu *)self)->unk2998 = flag;
    ((SoundMenu *)self)->unk299C = 0;
    *(s32 *)((u8 *)&((SoundMenu *)self)->mainSavePort) = 0;
    Picture_Create(&((SoundMenu *)self)->picture29B0);
    Picture_Create(&((SoundMenu *)self)->picture2AB0);
    Picture_Create(&((SoundMenu *)self)->picture2BC0);
    Picture_Create(&((SoundMenu *)self)->picture2CD0);
    __construct_array(((SoundMenu *)self)->obj2DD0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xf);
    Pane_Create(&((SoundMenu *)self)->pane3CD0);
    Pane_Create(&((SoundMenu *)self)->pane3DB0);
    __construct_array(((SoundMenu *)self)->obj3E90, (void *)Pane_Create, (void *)Pane_Destroy, 0xe0, 6);
    __construct_array(((SoundMenu *)self)->obj43D0, (void *)Pane_Create, (void *)Pane_Destroy, 0xe0, 6);
    __construct_array(((SoundMenu *)self)->obj4910, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    __construct_array(((SoundMenu *)self)->obj4F10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(((SoundMenu *)self)->obj5410, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    ((SoundMenu *)self)->unk5948 = 0.0f;
    ((SoundMenu *)self)->unk594C = 0.0f;
    ((SoundMenu *)self)->unk5950 = 0.0f;
    __construct_array(((SoundMenu *)self)->obj5954, (void *)Blinker_Create, (void *)Blinker_Destroy, 0x24, 5);
    if (flag_ != 0) {
        ((SoundMenu *)self)->unk293C = ((GameState *)gGameState)->sound.isDefault;
        ((SoundMenu *)self)->unk2940 = ((GameState *)gGameState)->sound.levels[0];
        ((SoundMenu *)self)->unk2944 = ((GameState *)gGameState)->sound.levels[1];
        ((SoundMenu *)self)->unk2948 = ((GameState *)gGameState)->sound.levels[2];
        ((SoundMenu *)self)->unk294C = ((GameState *)gGameState)->sound.levels[3];
        ((SoundMenu *)self)->unk2950 = ((GameState *)gGameState)->sound.levels[4];
        ((SoundMenu *)self)->unk2954 = ((GameState *)gGameState)->sound.customLevels[0];
        ((SoundMenu *)self)->unk2958 = ((GameState *)gGameState)->sound.customLevels[1];
        ((SoundMenu *)self)->unk295C = ((GameState *)gGameState)->sound.customLevels[2];
        ((SoundMenu *)self)->unk2960 = ((GameState *)gGameState)->sound.customLevels[3];
        ((SoundMenu *)self)->unk2964 = ((GameState *)gGameState)->sound.customLevels[4];
    } else {
        ((SoundMenu *)self)->unk293C = ((GameState *)gGameState)->soundAtStart.isDefault;
        ((SoundMenu *)self)->unk2940 = ((GameState *)gGameState)->soundAtStart.levels[0];
        ((SoundMenu *)self)->unk2944 = ((GameState *)gGameState)->soundAtStart.levels[1];
        ((SoundMenu *)self)->unk2948 = ((GameState *)gGameState)->soundAtStart.levels[2];
        ((SoundMenu *)self)->unk294C = ((GameState *)gGameState)->soundAtStart.levels[3];
        ((SoundMenu *)self)->unk2950 = ((GameState *)gGameState)->soundAtStart.levels[4];
        ((SoundMenu *)self)->unk2954 = ((GameState *)gGameState)->soundAtStart.customLevels[0];
        ((SoundMenu *)self)->unk2958 = ((GameState *)gGameState)->soundAtStart.customLevels[1];
        ((SoundMenu *)self)->unk295C = ((GameState *)gGameState)->soundAtStart.customLevels[2];
        ((SoundMenu *)self)->unk2960 = ((GameState *)gGameState)->soundAtStart.customLevels[3];
        ((SoundMenu *)self)->unk2964 = ((GameState *)gGameState)->soundAtStart.customLevels[4];
    }
    *(A6E2FF0 *)((u8 *)&((SoundMenu *)self)->unk2968) = *(A6E2FF0 *)(self + 0x293c);
    if (((SoundMenu *)self)->unk2998 != 0) ((SoundMenu *)self)->unk5944 = 0;
    else ((SoundMenu *)self)->unk5944 = 0x23;
    return self;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *arr, void *dtor, s32 size, s32 count);
#pragma use_lmw_stmw on
extern "C" void *SoundMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    VDel5557D4 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_164818);
        obj = ((VDel5557D4 *)((SoundMenu *)self)->unk2BB0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SoundMenu *)self)->unk2BB0 = 0;
        }
        obj = ((VDel5557D4 *)((SoundMenu *)self)->unk2CC0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SoundMenu *)self)->unk2CC0 = 0;
        }
        obj = ((VDel5557D4 *)((SoundMenu *)self)->unk5910);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SoundMenu *)self)->unk5910 = 0;
        }
        for (i = 0, off = 0; i < 12; i++, off += 4) {
            obj = *(VDel5557D4 **)(self + off + 0x5914);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VDel5557D4 **)(self + (s32)off + 0x5914) = 0;
            }
        }
        __destroy_arr(((SoundMenu *)self)->obj5954, (void *)Blinker_Destroy, 0x24, 5);
        __destroy_arr(((SoundMenu *)self)->obj5410, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(((SoundMenu *)self)->obj4F10, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(((SoundMenu *)self)->obj4910, (void *)Picture_Destroy, 0x100, 6);
        __destroy_arr(((SoundMenu *)self)->obj43D0, (void *)Pane_Destroy, 0xE0, 6);
        __destroy_arr(((SoundMenu *)self)->obj3E90, (void *)Pane_Destroy, 0xE0, 6);
        Pane_Destroy(&((SoundMenu *)self)->pane3DB0, -1);
        Pane_Destroy(&((SoundMenu *)self)->pane3CD0, -1);
        __destroy_arr(((SoundMenu *)self)->obj2DD0, (void *)Picture_Destroy, 0x100, 15);
        Picture_Destroy(&((SoundMenu *)self)->picture2CD0, -1);
        Picture_Destroy(&((SoundMenu *)self)->picture2BC0, -1);
        Picture_Destroy(&((SoundMenu *)self)->picture2AB0, -1);
        Picture_Destroy(&((SoundMenu *)self)->picture29B0, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

void SoundMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)pageTexts_44EA0, 1);
    Screen_SetState(arg0, 2);
}

void SoundMenu_Build(void *arg0) {
    if (*((u8 *)&((SoundMenu *)arg0)->unk2998) != 0) {
        ((SoundMenu *)arg0)->mainSavePort = MainSavePort_New(arg0, 0);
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
extern u8 *gGameState;
void Screen_Update(void *);
void CursorFrame_SetSize(void *, f32, f32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void Picture_LoadPalettes(void *, s32, intptr_t);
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
        pad = (u8)((GameState *)gGameState)->pausePad;
    }
    if (self->slide != 0) {
        switch (self->slide) {
        case 1:
            Pane_AddX(&self->slot[self->row], 30.0f);
            if (Pane_GetX(&self->slot[self->row]) > 256.0f) {
                Picture_Load(&self->text[self->row], FILE_env_soundsetting, lbl_1_data_1646C0[self->row][self->value[self->row]]);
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
                Picture_Load(&self->text[self->row], FILE_env_soundsetting, lbl_1_data_1646C0[self->row][self->value[self->row]]);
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
            CursorFrame_FitPictureFromFile(self->cursor, FILE_env_soundsetting, 0x40002604, 1);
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
            Picture_Load(&self->note[i], FILE_env_soundsetting, noteTexts[i][v]);
        }
        if (self->value[0] == 0) {
            Picture_LoadPalettes(&self->rowPlate, FILE_env_soundsetting, 0x40000028);
            for (i = 0; i < 5; i++) {
                Picture_LoadPalettes(&self->text[i + 1], FILE_env_soundsetting, 0x40000028);
                Picture_LoadPalettes(&self->choice[i].mark[0], FILE_env_soundsetting, 0x40000028);
                Picture_LoadPalettes(&self->choice[i].mark[1], FILE_env_soundsetting, 0x40000028);
                Picture_LoadPalettes(&self->choice[i].mark[2], FILE_env_soundsetting, 0x40000028);
                Picture_LoadPalettes(&self->note[i], FILE_env_soundsetting, 0x40000028);
                Picture_LoadPalettes(&self->name[i], FILE_env_soundsetting, 0x40000028);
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
void SoundMenu_UpdateSave(u8 *arg0) {
    S6E3E6C *self = (S6E3E6C *)arg0;
    switch (self->state) {
    case 0:
        if (self->b[0] == self->a[0] && self->b[1] == self->a[1] && self->b[2] == self->a[2] && self->b[3] == self->a[3]
            && self->b[4] == self->a[4] && self->b[5] == self->a[5] && self->b[6] == self->a[6] && self->b[7] == self->a[7]
            && self->b[8] == self->a[8] && self->b[9] == self->a[9] && self->b[10] == self->a[10]) {
            ((void (*)(void *, s32))Screen_SetState)(self, 7);
        } else {
 ((GameState *)gGameState)->soundAtStart.isDefault = self->a[0];
 ((GameState *)gGameState)->soundAtStart.levels[0] = self->a[1];
 ((GameState *)gGameState)->soundAtStart.levels[1] = self->a[2];
 ((GameState *)gGameState)->soundAtStart.levels[2] = self->a[3];
 ((GameState *)gGameState)->soundAtStart.levels[3] = self->a[4];
 ((GameState *)gGameState)->soundAtStart.levels[4] = self->a[5];
 ((GameState *)gGameState)->soundAtStart.customLevels[0] = self->a[6];
 ((GameState *)gGameState)->soundAtStart.customLevels[1] = self->a[7];
 ((GameState *)gGameState)->soundAtStart.customLevels[2] = self->a[8];
 ((GameState *)gGameState)->soundAtStart.customLevels[3] = self->a[9];
 ((GameState *)gGameState)->soundAtStart.customLevels[4] = self->a[10];

            if (self->flag) {
 ((GameState *)gGameState)->sound.isDefault = self->a[0];
 ((GameState *)gGameState)->sound.levels[0] = self->a[1];
 ((GameState *)gGameState)->sound.levels[1] = self->a[2];
 ((GameState *)gGameState)->sound.levels[2] = self->a[3];
 ((GameState *)gGameState)->sound.levels[3] = self->a[4];
 ((GameState *)gGameState)->sound.levels[4] = self->a[5];
 ((GameState *)gGameState)->sound.customLevels[0] = self->a[6];
 ((GameState *)gGameState)->sound.customLevels[1] = self->a[7];
 ((GameState *)gGameState)->sound.customLevels[2] = self->a[8];
 ((GameState *)gGameState)->sound.customLevels[3] = self->a[9];
 ((GameState *)gGameState)->sound.customLevels[4] = self->a[10];

                self->state = 1;
            } else {
                self->state = 3;
            }
        }
        if (self->flag) SoundOptions_ApplyFrom((s8 *)&((GameState *)gGameState)->sound);
        else SoundOptions_ApplyFrom((s8 *)&((GameState *)gGameState)->soundAtStart);
        break;
    case 1:
        ((void (*)(void *, s32, void *, s32))MainSavePort_StartWrite)(self->obj, 5, &((GameState *)gGameState)->sound, 0xd);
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
    (((fn_1_6EBC38_Cls *)((SoundMenu *)arg0)->unk5910))->vf10(1);
}

extern "C" void SoundMenu_HideCursor(u8 *arg0) {
    (((fn_1_6EBC38_Cls *)((SoundMenu *)arg0)->unk5910))->vf10(0);
}

#pragma cplusplus reset

void SoundMenu_PlayConfirmChime(void) {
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
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
s32 Screen_GetLayer(void *, s32);
void *Math_SetRect(void *, f32, f32, f32, f32);
void Blinker_Add(void *, void *, s32, s32);
void CursorFrame_SetSizeKind(void *, s32);
}
struct Place6E4194 { s16 x, y; };
struct Area6E4194 { f32 v[4]; };
/* Builds the page: the two plates, the rows with their marks, notes and names, the values with their arrows and the cursor. */
extern "C" void SoundMenu_BuildParts(void *arg0) {
    Page6E3620 *self = (Page6E3620 *)arg0;
    s32 i;
    s32 j;
    Place6E4194 *t;
    Screen_AddTitle(self, FILE_env_soundsetting, 0x40002598);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(&self->title, (void *)Screen_GetLayer(self, 7));
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, FILE_env_soundsetting, 0x40002604);
    self->color = FileData_LoadPalette(FILE_env_soundsetting, 0x40042C60);
    self->colorList[0] = 1;
    self->colorList[1] = (s32)&self->color;
    t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x40000168);
    self->cursorX = t->x;
    self->cursorY = t->y;
    t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x4000016C);
    self->rowHeight = t->y - self->cursorY;
    Screen_AttachNode(&self->plate, (void *)Screen_GetLayer(self, 4));
    Pane_SetRoot(&self->plate, 0);
    Pane_SetY(&self->plate, -self->rowHeight);
    self->titlePicture = SurfBuilder_Create(0x40);
    for (i = 0; *(const s32 *)&titlePictures_164668[i] != 0; i++) {
        SurfBuilder_AddGroup(self->titlePicture, FILE_env_soundsetting, titlePictures_164668[i]);
    }
    for (i = 0; *(const s32 *)&rowPlaces[i] != 0; i++) {
        for (j = 0; *(const s32 *)&plateTexts[j] != 0; j++) {
            SurfBuilder_AddFromFileAtPlace(self->titlePicture, FILE_env_soundsetting, plateTexts[j], FILE_env_soundsetting, rowPlaces[i]);
        }
    }
    Screen_AttachNode(&self->titleCopy, &self->plate);
    Pane_SetRoot(&self->titleCopy, 0);
    Picture_SetData(&self->titleCopy, SurfBuilder_Build(self->titlePicture, 1));
    self->rowPicture = SurfBuilder_Create(0x40);
    for (i = 0; *(const s32 *)&rowPictures[i] != 0; i++) {
        SurfBuilder_AddGroup(self->rowPicture, FILE_env_soundsetting, rowPictures[i]);
    }
    for (i = 0; *(const s32 *)&rowPlaces[i] != 0; i++) {
        for (j = 0; *(const s32 *)&plateTexts[j] != 0; j++) {
            SurfBuilder_AddFromFileAtPlace(self->rowPicture, FILE_env_soundsetting, plateTexts[j], FILE_env_soundsetting, rowPlaces[i]);
        }
    }
    Screen_AttachNode(&self->rowPlate, &self->plate);
    Pane_SetRoot(&self->rowPlate, 0);
    Picture_SetData(&self->rowPlate, SurfBuilder_Build(self->rowPicture, 1));
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            Screen_AttachNode(&self->choice[i].mark[j], &self->rowPlate);
            Pane_SetRoot(&self->choice[i].mark[j], 0);
            Picture_Load(&self->choice[i].mark[j], FILE_env_soundsetting, choiceTexts[j]);
            t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, rowPlaces[i]);
            Pane_AddPosXY(&self->choice[i].mark[j], t->x, t->y);
            self->choice[i].mark[j].show(self->value[i + 1] > j);
        }
    }
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(&self->note[i], &self->rowPlate);
        Pane_SetRoot(&self->note[i], 0);
        Picture_Load(&self->note[i], FILE_env_soundsetting, noteTexts[i][self->value[self->row]]);
        Screen_AttachNode(&self->name[i], &self->rowPlate);
        Pane_SetRoot(&self->name[i], 0);
        Picture_Load(&self->name[i], FILE_env_soundsetting, rowNames[i]);
        Blinker_Add(&self->blink[i], &self->name[i], 0x10, 1);
    }
    Screen_AttachNode(&self->window[0], &self->rowPlate);
    Pane_SetRoot(&self->window[0], 0);
    Pane_SetClipping(&self->window[0], 1);
    Pane_SetRectTransformed(&self->window[0], 1);
    {
        Area6E4194 area;
        t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x40000158);
        f32 y;
        f32 x;
        x = t->x;
        y = t->y;
        t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x4000015C);
        Pane_SetTreeRect(&self->window[0], Math_SetRect(&area, x, y, t->x, t->y));
    }
    Screen_AttachNode(&self->window[1], &self->rowPlate);
    Pane_SetRoot(&self->window[1], 0);
    Pane_SetClipping(&self->window[1], 1);
    Pane_SetRectTransformed(&self->window[1], 1);
    {
        Area6E4194 area;
        t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x40000160);
        f32 y;
        f32 x;
        x = t->x;
        y = t->y;
        t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x40000164);
        Pane_SetTreeRect(&self->window[1], Math_SetRect(&area, x, y, t->x, t->y));
    }
    for (i = 0; i < 6; i++) {
        Screen_AttachNode(&self->slot[i], i <= 0 ? &self->window[0] : &self->window[1]);
        Pane_SetRoot(&self->slot[i], 0);
        Screen_AttachNode(&self->place[i], &self->slot[i]);
        Pane_SetRoot(&self->place[i], 0);
        t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, valuePlaces[i]);
        Pane_SetPosXY(&self->place[i], t->x, t->y);
        Screen_AttachNode(&self->text[i], &self->place[i]);
        Pane_SetRoot(&self->text[i], 0);
        Picture_Load(&self->text[i], FILE_env_soundsetting, lbl_1_data_1646C0[i][self->value[i]]);
    }
    t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x40000168);
    self->cursorX = t->x;
    self->cursorY = t->y;
    t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, 0x4000016C);
    self->rowHeight = t->y - self->cursorY;
    self->cursor = (Label6E3620 *)CursorFrame_New((void *)Screen_GetLayer(self, 11), 6);
    CursorFrame_SetSizeKind(self->cursor, 6);
    CursorFrame_FitPictureFromFile(self->cursor, FILE_env_soundsetting, 0x40002604, 1);
    self->cursor->show(0);
    {
        s32 side[2] = { 2, 3 };
        for (i = 0; i < 12; i++) {
            self->arrow[i] = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 11), side[i % 2]);
            Pane_SetRoot(self->arrow[i], 0);
            t = (Place6E4194 *)Layout_GetPlace(FILE_env_soundsetting, arrowPlaces[i]);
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
            Blinker_Update((s32)&s->x5954[i]);
        } else {
            s->x5410[i].f10(1);
        }
        Picture_Load(&s->x4f10[i], FILE_env_soundsetting, noteTexts[i][v]);
    }
    if (((SoundMenu *)self)->unk293C == 1) {
        Picture_SetPalettes(&((SoundMenu *)self)->picture2CD0, ((SoundMenu *)self)->obj29A8);
        for (i = 0; i < 5; i++) {
            Picture_SetPalettes(&s->x4910[i + 1], self + OFFSET_OF(SoundMenu, obj29A8));
            Picture_SetPalettes(&s->x2dd0[i].a, self + OFFSET_OF(SoundMenu, obj29A8));
            Picture_SetPalettes(&s->x2dd0[i].b, self + OFFSET_OF(SoundMenu, obj29A8));
            Picture_SetPalettes(&s->x2dd0[i].c, self + OFFSET_OF(SoundMenu, obj29A8));
            Picture_SetPalettes(&s->x4f10[i], self + OFFSET_OF(SoundMenu, obj29A8));
            Picture_SetPalettes(&s->x5410[i], self + OFFSET_OF(SoundMenu, obj29A8));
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
#pragma pool_data off
void SoundMenu_SwitchMode(u8 *arg0) {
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
        Picture_Load(&s->text[i], FILE_env_soundsetting, lbl_1_data_1646C0[i][s->x293c[i]]);
    }
}
#pragma pool_data reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma dont_inline reset
void SoundMenu_PlaySample(u8 *arg0) {
    u8 buf[5];
    switch (((SoundMenu *)arg0)->unk2938) {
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
    buf[0] = ((SoundMenu *)arg0)->unk2940;
    buf[1] = ((SoundMenu *)arg0)->unk2944;
    buf[2] = ((SoundMenu *)arg0)->unk2948;
    buf[3] = ((SoundMenu *)arg0)->unk294C;
    buf[4] = ((SoundMenu *)arg0)->unk2950;
    SoundOptions_ApplyLevels(buf);
}

void SoundMenu_RestoreLevels(s32 arg0) {
    u8 buf[5];
    if (((SoundMenu *)arg0)->unk2968 == 0) {
        buf[0] = ((SoundMenu *)arg0)->unk296C;
        buf[1] = ((SoundMenu *)arg0)->unk2970;
        buf[2] = ((SoundMenu *)arg0)->unk2974;
        buf[3] = ((SoundMenu *)arg0)->unk2978;
        buf[4] = ((SoundMenu *)arg0)->unk297C;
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
