/* LifeLoadMenu, LifeSaveCardHolder and SeasonSaveReader. Code from 0x432278 to 0x433024 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/season_save.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "game/life/life_team_role.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "game/season/season_save_reader_data.h"

/* 0x2C70 bytes */
typedef struct LifeLoadMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 obj2B98[24];
    /* 2BB0 */ PaneVec unk2BB0[3];
    /* 2BE0 */ s32 unk2BE0;
    /* 2BE4 */ ListCursor cursor;
    /* 2C50 */ s32 unk2C50;
    /* 2C54 */ void *empty;
    /* 2C58 */ void *lifeSaveCard2C58;
    /* 2C5C */ void *lifeSaveCard2C5C;
    /* 2C60 */ void *lifeSaveCard2C60;
    /* 2C64 */ u8 pad2C64[0xC];
} LifeLoadMenu;

#pragma cplusplus on
struct D890C_Holder {
    D6A40_Del *object;
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern s32 Screen_GetLayer(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *ListCursor_Create(void *);
extern void *ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Build(void *);
extern void Screen_SetState(void *, s32);
extern s32 ListCursor_GetIndex(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;
extern void LifeLoadMenu_SetHandler(void *, Unk54CB10);
extern void SeasonSaveReader_Create(void *, int, int);
extern void LifeLoadMenu_SetState(void *, int);
extern M2C_UNK LifeLoadMenu_BuildParts(void *);
extern void *LifeSaveCardHolder_Destroy(void *, int);
extern void *lbl_1_data_135B28[60];
void *LifeLoadMenu_Create(void *arg0);
void LifeSaveCardHolder_InitNull(int *arg0);

void CursorFrame_SetStill(void *, s32);
void Pane_SetPos(void *, void *);

extern void SeasonScreen_Init(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4260B4;

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec426C10;
typedef struct {
    s32 x0;
    s32 x4;
    u8 x8, x9, xa, xb, xc;
    u8 pad[0x13];
    Pt426C10 pts[4];
} __attribute__((aligned(16))) Cfg426C10;
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void Screen_SetState(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec427C2C;
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset

typedef struct { u16 code[8]; } NameMark42890C;
#pragma legacy_struct_alignment on
typedef struct { u16 code[64]; } __attribute__((aligned(8))) Name42890C;
typedef struct { u16 code[128]; } __attribute__((aligned(8))) Text42890C;
typedef struct { NameMark42890C text; } __attribute__((aligned(8))) NameMarkCell42890C;
#pragma legacy_struct_alignment reset

typedef struct { u16 v[6]; } T6_429850;
typedef struct { u16 v[8]; } T8_429850;
#pragma legacy_struct_alignment on
typedef struct { T6_429850 t; } __attribute__((aligned(4))) C6_429850;
typedef struct { T8_429850 t; } __attribute__((aligned(8))) C8_429850;
typedef struct { u16 year; u8 month; u8 day; } __attribute__((aligned(4))) Date429850;
#pragma legacy_struct_alignment reset
typedef struct { u16 v[7]; } T7_429F30;
typedef struct { u16 v[8]; } T8_429F30;
#pragma legacy_struct_alignment on
typedef struct { T8_429F30 t; } __attribute__((aligned(8))) C8_429F30;
typedef struct { T7_429F30 t; } __attribute__((aligned(4))) C7_429F30;
typedef struct { u16 v[4]; } __attribute__((aligned(8))) B4_429F30;
#pragma legacy_struct_alignment reset
#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);

class Obj427380;
#pragma cplusplus reset
#pragma legacy_struct_alignment on
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void *);
#pragma legacy_struct_alignment reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V42D50C;
#pragma cplusplus reset

extern void Pane_SetPos(void *, void *);

#undef self
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V431D3C;
#pragma cplusplus reset

extern void ListCursor_SetOrientation(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);

/* Creates the screen that loads a saved MLB Life game. */
#pragma dont_inline on
#pragma use_lmw_stmw on
void *LifeLoadMenu_New(s32 arg0) {
    void *p = Memory_New(0x2C70);
    if (p != 0) {
        p = LifeLoadMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, (void *)arg0, -1);
    return p;
}

/* Starts the screen that loads a saved MLB Life game. */
void *LifeLoadMenu_Create(void *arg0) {
    u8 *p;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_135B28;
    p = (u8 *)((LifeLoadMenu *)arg0)->unk2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)&((LifeLoadMenu *)arg0)->unk2BE0);
    ListCursor_Create(&((LifeLoadMenu *)arg0)->cursor);
    ((LifeLoadMenu *)arg0)->unk2C50 = 0;
    *(s32 *)((u8 *)&((LifeLoadMenu *)arg0)->empty) = 0;
    __construct_array(&((LifeLoadMenu *)arg0)->lifeSaveCard2C58, LifeSaveCardHolder_InitNull, LifeSaveCardHolder_Destroy, 4, 3);
    return arg0;
}

extern void LifeSaveCardHolder_Init(int *, int);

/* Leaves empty the place for the card of a saved game. */
void LifeSaveCardHolder_InitNull(int *arg0) {
    LifeSaveCardHolder_Init(arg0, 0);
}

/* Deletes the screen that loads a saved MLB Life game. */
void *LifeLoadMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr(&((LifeLoadMenu *)arg0)->lifeSaveCard2C58, LifeSaveCardHolder_Destroy, 4, 3);
        ListCursor_Destroy(&((LifeLoadMenu *)arg0)->cursor, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void LifeLoadMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees everything the screen that loads a saved MLB Life game built. */
extern "C" void LifeLoadMenu_Release(u8 *arg0) {
    if (*(Obj425D24 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50) != 0) {
        delete *(Obj425D24 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50);
        *(Obj425D24 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50) = 0;
    }
    if (((Obj425D24 *)((LifeLoadMenu *)arg0)->empty) != 0) {
        delete ((Obj425D24 *)((LifeLoadMenu *)arg0)->empty);
        *(Obj425D24 **)((u8 *)&((LifeLoadMenu *)arg0)->empty) = 0;
    }
    fn_1_E4D1C(arg0);
    SeasonSaveReader_Forget();
}

/* Hides the cursor while the screen that loads a saved MLB Life game comes in. */
extern "C" void LifeLoadMenu_OnEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(Obj425D84 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50))->vf10(0);
}

/* Shows the cursor when the screen that loads a saved MLB Life game is in. */
extern "C" void LifeLoadMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj425D84 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50))->vf10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

/* Hides the cursor when the screen that loads a saved MLB Life game leaves. */
extern "C" void LifeLoadMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Obj425D84 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50))->vf10(0);
}
#pragma cplusplus reset

extern u32 idList135AF0[11];
typedef struct Obj432BBC { u8 pad0[0x2BB0]; f32 m2BB0[4]; f32 m2BC0[4]; f32 m2BD0[2]; } Obj432BBC;
extern u32 lbl_1_data_135AD0;
extern s32 lbl_1_data_135B20[2];
extern s32 lbl_1_data_135B1C;
extern void LifeSaveCardHolder_Set(void *, void *);
extern void *LifeSaveCardHolder_Get(void *);

/* Asks for the files of the screen that loads a saved MLB Life game. */
void LifeLoadMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), idList135AF0, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen that loads a saved MLB Life game when its files are in. */
void LifeLoadMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeLoadMenu_BuildParts(arg0);
    SeasonSaveReader_Create(arg0, 1, 1);
    LifeLoadMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* Runs one frame of the screen that loads a game. */
extern "C" void LifeLoadMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
extern "C" void LifeLoadMenu_WaitRead(void *arg0);
extern "C" void LifeLoadMenu_UpdateChoice(u8 *arg0);
extern "C" void LifeLoadMenu_WaitLoad(Obj427380 *arg0);

__declspec(section ".rodata") static void *lbl_1_rodata_2A740[9] = {
    0, (void *)-1, (void *)LifeLoadMenu_WaitRead, 0, (void *)-1, (void *)LifeLoadMenu_UpdateChoice,
    0, (void *)-1, (void *)LifeLoadMenu_WaitLoad
};
#pragma cplusplus reset

/* Changes what the screen that loads a game is doing. */
void LifeLoadMenu_SetState(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    ((LifeLoadMenu *)arg0)->unk2BE0 = arg1;
    tbl = *(Unk54CB10Tbl *)lbl_1_rodata_2A740;
    LifeLoadMenu_SetHandler(arg0, tbl.e[arg1]);
}

/* Keeps the function that runs each frame in the screen that loads a game. */
void LifeLoadMenu_SetHandler(void *arg0, Unk54CB10 arg1) {
    *(Unk54CB10 *)&((LifeLoadMenu *)arg0)->obj2B98[0] = arg1;
}

int SeasonSaveReader_IsDone(void *arg0);
int SeasonSaveReader_HasSucceeded(void *arg0);
s32 SeasonSaveReader_IsSlotUsable(void *, s32);
extern void *SeasonSaveReader_GetLastSlot(void *);
extern u8 *SeasonSaveReader_GetLifeSummary(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
void LifeLoadMenu_PlaceCursor(u8 *arg0);

/* Waits until the saved games are read and shows them on the three cards. */
void LifeLoadMenu_WaitRead(void *arg0) {
    u8 *self = arg0;
    void *p;
    s32 v;
    s32 b;
    s32 a;

    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill((void *)(((LifeLoadMenu *)self)->unk2C50), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a = ((s32 (*)(void *, s32))SeasonSaveReader_IsSlotUsable)(p, 0);
                b = (s32)SeasonSaveReader_GetLifeSummary(p, 0);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)self)->lifeSaveCard2C58), 0, (void *)b, a);
                a = ((s32 (*)(void *, s32))SeasonSaveReader_IsSlotUsable)(p, 1);
                b = (s32)SeasonSaveReader_GetLifeSummary(p, 1);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)self)->lifeSaveCard2C5C), 1, (void *)b, a);
                b = ((s32 (*)(void *, s32))SeasonSaveReader_IsSlotUsable)(p, 2);
                a = (s32)SeasonSaveReader_GetLifeSummary(p, 2);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)self)->lifeSaveCard2C60), 2, (void *)a, b);
                v = ((s32 (*)(void *))SeasonSaveReader_GetLastSlot)(p);
                if (v != -1) {
                    ListCursor_SetIndex(&((LifeLoadMenu *)self)->cursor, v);
                }
                LifeLoadMenu_PlaceCursor(self);
            }
            LifeLoadMenu_SetState(arg0, 1);
        }
    }
}

/* Tells whether the reading or writing of saved games is over. */
int SeasonSaveReader_IsDone(void *arg0) {
    return ((SeasonSaveReader *)arg0)->unk50;
}

/* Tells whether the saved games could be read or written. */
int SeasonSaveReader_HasSucceeded(void *arg0) {
    return ((SeasonSaveReader *)arg0)->unk51;
}

/* Tells whether a saved game slot can be used (0 when the card check gave 1; SeasonSave_FindNewest skips those). */
s32 SeasonSaveReader_IsSlotUsable(void *arg0_, s32 arg1_) {
    int arg0 = (int)arg0_;
    u8 *arg1 = (u8 *)arg1_;
    return arg1[arg0 + 0x52];
}

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
int SeasonSaveReader_MustReload(void *arg0);
void *SeasonSaveReader_GetLastSlot(void *);
extern void* gSeasonSaveLastSlot[];

/* Tells which saved game is the last one, to put the cursor there. */
void* SeasonSaveReader_GetLastSlot(void *arg0) { return gSeasonSaveLastSlot[0]; }

#pragma cplusplus on
/* Lets the user choose one of the three saved games. */
extern "C" void LifeLoadMenu_UpdateChoice(u8 *arg0) {
    s32 idx;
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)arg0)->lifeSaveCard2C58), 0, 0, 1);
        LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)arg0)->lifeSaveCard2C5C), 1, 0, 1);
        LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)arg0)->lifeSaveCard2C60), 2, 0, 1);
        CursorFrame_SetStill((void *)(((LifeLoadMenu *)arg0)->unk2C50), 1);
        LifeLoadMenu_SetState(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(&((LifeLoadMenu *)arg0)->cursor);
        LifeLoadMenu_PlaceCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(&((LifeLoadMenu *)arg0)->cursor);
        LifeLoadMenu_PlaceCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(&((LifeLoadMenu *)arg0)->cursor);
        if (LifeSaveCard_HasSave(LifeSaveCardHolder_Get(arg0 + idx * 4 + OFFSET_OF(LifeLoadMenu, lifeSaveCard2C58))) != 0) {
            SeasonSaveReader_StartLoad(SeasonSaveReader_Get(), idx);
            CursorFrame_SetStill((void *)(((LifeLoadMenu *)arg0)->unk2C50), 1);
            LifeLoadMenu_SetState(arg0, 2);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
        ((Obj427380 *)arg0)->vfBC();
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

/* Tells whether the saved games have to be read again. */
int SeasonSaveReader_MustReload(void *arg0) {
    return ((SeasonSaveReader *)arg0)->unk56;
}

#pragma cplusplus on
/* Leaves the screen that loads a game. */
extern "C" int LifeLoadMenu_GoBack(Obj427380 *arg0) {
    arg0->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    return 1;
}

extern "C" s32 SeasonSaveReader_WasRefused(void *arg0);

/* Waits until the game is loaded and goes to the home menu. */
extern "C" void LifeLoadMenu_WaitLoad(Obj427380 *arg0) {
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                arg0->vfC0(0x14F, 0);
                Screen_SetState(arg0, 7);
            } else {
                if (SeasonSaveReader_WasRefused(SeasonSaveReader_Get()) == 0) {
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)arg0)->lifeSaveCard2C58), 0, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)arg0)->lifeSaveCard2C5C), 1, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeLoadMenu *)arg0)->lifeSaveCard2C60), 2, 0, 1);
                }
                CursorFrame_SetStill((void *)(((LifeLoadMenu *)arg0)->unk2C50), 0);
                LifeLoadMenu_SetState(arg0, 1);
            }
        }
    }
}
#pragma cplusplus reset

/* Tells whether the saved games stay as they were after a failed attempt. */
s32 SeasonSaveReader_WasRefused(void *arg0) {
    return ((SeasonSaveReader *)arg0)->unk58 == 1;
}

/* Works out where the three cards of saved games go. */
void LifeLoadMenu_CalcPlaces(void *self) {
    Obj432BBC *arg0 = self;
    f32 t;
    Layout_LoadPoint(arg0->m2BB0, lbl_1_data_135AD0, lbl_1_data_135B20[0]);
    Layout_LoadPoint(arg0->m2BC0, lbl_1_data_135AD0, lbl_1_data_135B20[1]);
    arg0->m2BD0[0] = arg0->m2BB0[0];
    t = 2.0f * arg0->m2BC0[1];
    arg0->m2BD0[1] = t - arg0->m2BB0[1];
}

/* Builds the parts of the screen that loads a game. */
M2C_UNK LifeLoadMenu_BuildParts(void *arg0) {
    extern void LifeLoadMenu_InitCursor(void *);
    extern void LifeLoadMenu_CalcPlaces(void *);
    extern void LifeLoadMenu_BuildTitle(void *);
    extern void LifeLoadMenu_BuildCards(void *);
    extern void LifeLoadMenu_BuildCursor(void *);
    LifeLoadMenu_InitCursor(arg0);
    LifeLoadMenu_CalcPlaces(arg0);
    LifeLoadMenu_BuildTitle(arg0);
    LifeLoadMenu_BuildCards(arg0);
    LifeLoadMenu_BuildCursor(arg0);
}

#pragma cplusplus on
/* Adds the title of the screen that loads a game. */
extern "C" void LifeLoadMenu_BuildTitle(u8 *arg0) {
    ((LifeLoadMenu *)arg0)->empty = Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    Picture_Load(((LifeLoadMenu *)arg0)->empty, lbl_1_data_135AD0, lbl_1_data_135B1C);
    (((Obj425D84 *)((LifeLoadMenu *)arg0)->empty))->vf10(1);
}

/* Creates the three cards of saved games. */
extern "C" void LifeLoadMenu_BuildCards(u8 *arg0) {
    void *slot;
    u8 i;
    for (i = 0; i < 3; i++) {
        slot = arg0 + OFFSET_OF(LifeLoadMenu, lifeSaveCard2C58) + i * 4;
        LifeSaveCardHolder_Set(slot, LifeSaveCard_New((void *)i, (void *)Screen_GetLayer(arg0, 8)));
        Pane_SetPos(LifeSaveCardHolder_Get(slot), arg0 + OFFSET_OF(LifeLoadMenu, unk2BB0) + i * 0x10);
        ((Obj425D84 *)LifeSaveCardHolder_Get(slot))->vf10(1);
    }
}

extern "C" void CursorFrame_SetSize(void *, f32, f32);

/* Adds the cursor of the saved games, stopped until they are read. */
extern "C" void LifeLoadMenu_BuildCursor(u8 *arg0) {
    Obj425D84 *obj = (Obj425D84 *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    *(Obj425D84 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(*(void **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50), arg0 + OFFSET_OF(LifeLoadMenu, unk2BB0) + ListCursor_GetIndex(&((LifeLoadMenu *)arg0)->cursor) * 0x10);
    CursorFrame_SetSize(*(void **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50), 492.0f, 108.0f);
    CursorFrame_SetStill((void *)(((LifeLoadMenu *)arg0)->unk2C50), 1);
    (*(Obj425D84 **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50))->vf10(1);
}

/* Puts the cursor of the screen that loads a saved MLB Life game on the chosen option. */
extern "C" void LifeLoadMenu_PlaceCursor(u8 *arg0) {
    Pane_SetPos(*(void **)((u8 *)&((LifeLoadMenu *)arg0)->unk2C50), arg0 + OFFSET_OF(LifeLoadMenu, unk2BB0) + ListCursor_GetIndex(&((LifeLoadMenu *)arg0)->cursor) * 0x10);
}

/* Prepares the choice among the three saved games. */
void LifeLoadMenu_InitCursor(void *arg0) {
    u8 *p = (u8 *)arg0;
    ListCursor_SetOrientation(&((LifeLoadMenu *)p)->cursor, 0);
    fn_1_C7D24(p + OFFSET_OF(LifeLoadMenu, cursor), 0);
    fn_1_C7D2C(p + OFFSET_OF(LifeLoadMenu, cursor), 0);
    ListCursor_SetCount(p + OFFSET_OF(LifeLoadMenu, cursor), 3);
    ListCursor_SetColumns(p + OFFSET_OF(LifeLoadMenu, cursor), 3);
}

typedef struct LifeSaveCardHolder {
    /* 00 */ void *unk0;
} LifeSaveCardHolder;

/* Keeps the card of a saved game of MLB Life in an empty place. */
void LifeSaveCardHolder_Init(int* arg0, int arg1) { *(int *)&((LifeSaveCardHolder *)arg0)->unk0 = arg1; }

/* Deletes the card of a saved game of MLB Life that a screen keeps. */
extern "C" void *LifeSaveCardHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeSaveCardHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeSaveCardHolder_Access(void *arg0);

/* Gives the kept card of a saved game of MLB Life. */
extern "C" void * LifeSaveCardHolder_Get(void *arg0) { return LifeSaveCardHolder_Access(arg0); }

/* Reads the kept card of a saved game of MLB Life. */
extern "C" void *LifeSaveCardHolder_Access(void *arg0) { return ((LifeSaveCardHolder *)arg0)->unk0; }

/* Keeps a new card of a saved game of MLB Life and deletes the old one. */
extern "C" void LifeSaveCardHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}

u32 lbl_1_data_135AD0 = FILE_mylife_system_save_load;

u32 lbl_1_data_135AD4 = FILE_mylife_directory_file;

u32 lbl_1_data_135AD8 = FILE_mylife_system_save_load_file;

u32 lbl_1_data_135ADC = FILE_mylife_com_profile;

u32 lbl_1_data_135AE0 = FILE_mylife_common_week;

u32 lbl_1_data_135AE4 = FILE_mylife_common_number;

u32 lbl_1_data_135AE8 = FILE_env_team_logo;

u32 lbl_1_data_135AEC = FILE_env_team_logo_bg;

u32 idList135AF0[11] = { FILE_env_common, FILE_env_menu_common, lbl_1_data_135AD0, lbl_1_data_135AD8, lbl_1_data_135ADC, lbl_1_data_135AE0,
    lbl_1_data_135AD4, lbl_1_data_135AE4, lbl_1_data_135AE8, lbl_1_data_135AEC };
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);

s32 lbl_1_data_135B1C = 0x40000150;

s32 lbl_1_data_135B20[2] = { 0x40000040, 0x40000044 };

void *lbl_1_data_135B28[60] = {
    0, 0, (void *)LifeLoadMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeLoadMenu_Release, (void *)LifeLoadMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeLoadMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeLoadMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeLoadMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeLoadMenu_OnEnter, (void *)fn_1_14344, (void *)LifeLoadMenu_EndEnter, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeLoadMenu_OnLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)LifeLoadMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
