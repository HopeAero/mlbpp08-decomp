/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Pane_SetPosXY(void *, f32, f32);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
struct VObj1B12D4 {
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
    virtual void vfB8(int); virtual void vfBC();
    virtual void vfC0(void *, int);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
    virtual s32 vfF4(); virtual s32 vfF8();
};
#pragma cplusplus reset
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern s32 ListCursor_GetIndex(void *);
#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void MatchResult_DrawExtraNumber(u8 *, u8);
extern "C" void MatchResult_ShowScore(u8 *);
struct V1B1344Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern u32 FileData_LoadPalette(int, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot();

extern void Screen_SetState(void *, int);
#pragma cplusplus on
struct fn_1_1C50C8_child {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset

void fn_1_14348(void *);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
extern void *ResultScreen_GetTeamSide(void *, s32);
extern s32 TeamLogo_GetMatchFile(s32, s32);
extern void *Scene_GetManager(void);
extern void Scene_SetFiles(void *, void *, s32);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void Screen_AddTitle(void *, s32, s32);
extern void MenuScreen_Refresh(void *);
struct Rod32_145D8 { s32 w[8]; };
const f32 lbl_1_rodata_145D0[2] = { 0.0f, 1.0f };
__declspec(section ".rodata") struct Rod32_145D8 lbl_1_rodata_145D8 = {
    { 0, 0, 0x1F, 0x69B, 0x7CB, 0xB6, 0x219, 0 }
};
s32 lbl_1_data_40AC0 = 0x400B6840;
s32 lbl_1_data_40AC4 = 0x400B68AC;
s32 lbl_1_data_40AC8 = 0x400B67D4;
s32 lbl_1_data_40ACC = 0x400B6984;
s32 lbl_1_data_40AD0 = 0x400B69CC;
s32 lbl_1_data_40AD4 = 0x400B6918;
s32 lbl_1_data_40AD8 = 0x400B65B0;
s32 lbl_1_data_40ADC = 0x400B65AC;
s32 lbl_1_data_40AE0 = 0x400B65A4;
s32 lbl_1_data_40AE4 = 0x400B65A0;
#pragma cplusplus on
class Obj1B0E9C {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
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
    virtual void vfB0(s32 arg); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj1B0498 {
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
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual s32 vfE8(); virtual s32 vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual s32 vfF8(); virtual s32 vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C();
    char pad[0x2B3C - 4];
    u8 unk2B3C;
};
#pragma cplusplus reset
extern void LineupMenu_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void LineupMenu_Build(void *);

extern void *lbl_1_data_40AE8[];
extern u8 *Match_GetHomeTeam(void);
extern u8 *Match_GetAwayTeam(void);
extern void Match_SetMenuSide(s32);

#pragma dont_inline on

/* Asks for the files with the logos of the two teams. */
void MatchResult_LoadLogos(void *arg0) {
    struct Rod32_145D8 s = lbl_1_rodata_145D8;
    s.w[0] = TeamLogo_GetMatchFile(M2C_FIELD(arg0, s32 *, 0x2CA8), (s32)ResultScreen_GetTeamSide(arg0, 0));
    s.w[1] = TeamLogo_GetMatchFile(M2C_FIELD(arg0, s32 *, 0x2F98), (s32)ResultScreen_GetTeamSide(arg0, 1));
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the final score screen with its help bar. */
extern "C" void MatchResult_Build(Obj1B0E9C *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0xF, 4);
    Screen_AddTitle(arg0, 0xB6, *(s32 *)&lbl_1_data_40AC0);
    arg0->vfDC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Redraws the final score screen once it has come in. */
extern "C" void MatchResult_Refresh(Obj1B0E9C *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfE0();
}

/* Reads the buttons of the final score screen: choose a team or go on. */
extern "C" void MatchResult_Update(void *arg0) {
    VObj1B12D4 *self = (VObj1B12D4 *)arg0;
    LineupMenu_Update(arg0);
    if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
        if (self->vfF4() != 0) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0) != 0 || Input_IsCancelPressed(1) != 0) {
        if (self->vfF8() != 0) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0) != 0 || Input_IsLeftPressed(1) != 0) {
        ListCursor_MoveLeft((u8 *)arg0 + 0x2B48);
        self->vfE8();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0 || Input_IsRightPressed(1) != 0) {
        ListCursor_MoveRight((u8 *)arg0 + 0x2B48);
        self->vfE8();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Hides the cursor of the final score screen. */
extern "C" void MatchResult_HideCursor(u8 *arg0) {
    (*(fn_1_1C50C8_child **)(arg0 + 0x2B44))->vf10(0);
}

#pragma cplusplus on
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" const f32 lbl_1_rodata_145D0[];
/* Puts the cursor on the chosen part and gives it the right size. */
extern "C" void MatchResult_PlaceCursor(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(a);
    (*(fn_1_1C50C8_child **)(arg0 + 0x2B44))->vf10(1);
    i = ListCursor_GetIndex(arg0 + 0x2B48);
    switch (i) {
    case 0:
    case 2:
        CursorFrame_SetSize(*(void **)(arg0 + 0x2B44), 105.0f, 45.0f);
        break;
    case 1:
        CursorFrame_SetSize(*(void **)(arg0 + 0x2B44), 151.0f, 48.0f);
        break;
    }
    Math_CopyVec4_F118(a, arg0 + i * 16 + 0x31A0);
    Pane_SetPosXY(*(void **)(arg0 + 0x2B44), a[0], a[1]);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Goes to the players' numbers of the chosen team, or goes on. */
extern "C" s32 MatchResult_Accept(void *arg0) {
    switch (ListCursor_GetIndex((u8 *)arg0 + 0x2B48)) {
    case 0:
        ResultScreen_GetTeamSide(arg0, 0);
        ((void (*)(void))Match_SetMenuSide)();
        ((VObj1B12D4 *)arg0)->vfC0((void *)0x20, 2);
        break;
    case 2:
        ResultScreen_GetTeamSide(arg0, 1);
        ((void (*)(void))Match_SetMenuSide)();
        ((VObj1B12D4 *)arg0)->vfC0((void *)0x20, 2);
        break;
    case 1:
        ((VObj1B12D4 *)arg0)->vfB8(0x25);
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Does what the back button asks: for a team opens its other screen, in the middle goes back. */
extern "C" s32 MatchResult_Cancel(void *arg0) {
    switch (ListCursor_GetIndex((u8 *)arg0 + 0x2B48)) {
    case 0:
        ResultScreen_GetTeamSide(arg0, 0);
        ((void (*)(void))Match_SetMenuSide)();
        ((VObj1B12D4 *)arg0)->vfC0((void *)0x24, 2);
        break;
    case 2:
        ResultScreen_GetTeamSide(arg0, 1);
        ((void (*)(void))Match_SetMenuSide)();
        ((VObj1B12D4 *)arg0)->vfC0((void *)0x24, 2);
        break;
    case 1:
        ((VObj1B12D4 *)arg0)->vfBC();
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Goes on to the next screen after the final score. */
extern "C" s32 MatchResult_GoNext(void *arg0) {
    ((VObj1B12D4 *)arg0)->vfC0((void *)0x25, 0);
    return 1;
}

#pragma cplusplus on
/* Leaves the final score screen. */
extern "C" s32 MatchResult_GoBack(void *arg0) {
    ((VObj1B12D4 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus on
/* Creates the pictures, logos, digits and cursor of the final score screen. */
extern "C" void MatchResult_BuildParts(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 *d = (s32 *)&lbl_1_data_40AC0;
    u8 flag;
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0xB6, 0x40063A3C);
    *(void **)(arg0 + 0x2B40) = Screen_CreatePanel(Screen_GetLayer(arg0, 1), 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2B40), 0);
    (*(V1B1344Obj **)(arg0 + 0x2B40))->vf3C(503.0f, 316.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0x2B40), v[0], v[1]);
    Screen_AddPicture(arg0, 0xB6, d[1], 8);
    Screen_AddPicture(arg0, 0xB6, 0x400649D8, 8);
    Screen_AddPictureGroup(arg0, 0xB6, 0x40065C34, 0xA);
    Screen_AddPictureGroup(arg0, 0xB6, 0x40065D38, 9);
    Screen_AddPicture(arg0, 0xB6, d[2], 0xB);
    Screen_AddPicture(arg0, 0xB6, d[3], 0xA);
    Screen_AddPicture(arg0, 0xB6, d[4], 9);
    ((Obj1B0498 *)arg0)->vfEC();
    ((Obj1B0498 *)arg0)->vfF0();
    MatchResult_ShowScore(arg0);
    flag = arg0[0x31D0];
    if (flag != 0) {
        MatchResult_DrawExtraNumber(arg0, flag);
    }
}

extern "C" s32 TeamLogo_CreateForMatch(void *, s32, s32, s32, f32, f32);
extern "C" s32 TeamLogo_HasBigMark(void *);
extern "C" void Pane_AddX(void *, f32);
extern "C" s32 Match_GetControlMode(void);
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 ControlTag_PickOwner(s32, s32, s32);
extern "C" void *ControlTag_Create(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
#pragma dont_inline off
struct Child1B14D4 { u8 data[0x100]; };
struct Panel1B14D4 {
    u8 sprite[0xE0];
    void *mark;
    void *label;
    s32 layout;
    u8 padEC[4];
    Child1B14D4 child[2];
};
struct Blink1B18F8 {
    s32 active;
    u32 *frame;
    inline void start(u32 *newFrame) { active = 1; frame = newFrame; }
};
struct Self1B14D4 {
    u8 pad[0x2BC0];
    Panel1B14D4 panel[2];
    u8 pad31A0[0x130];
    u32 frames[2];
    Blink1B18F8 blink[2][2];
};
#pragma push
#pragma opt_lifetimes off
/* Puts the logo and the name label of the two teams. */
extern "C" void MatchResult_BuildTeams(u8 *arg0) {
    Panel1B14D4 *panel;
    s32 n;
    s32 i;
    f32 pos[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    s32 a[2] = { 0xA, 9 };
    s32 b[2] = { 0x40063A18, 0x40063A1C };
    s32 c[2] = { 0x40063A20, 0x40063A24 };

    for (i = 0; i < 2; i++) {
        panel = &((Self1B14D4 *)arg0)->panel[i];
        Screen_AttachNode(panel, Screen_GetLayer(arg0, a[i]));
        Pane_SetRoot(panel, 0);
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, 0xB6, b[i]);
        panel->mark = (void *)TeamLogo_CreateForMatch(panel, panel->layout, 2, (s32)ResultScreen_GetTeamSide(arg0, i), pos[0], pos[1]);
        Pane_SetRoot(panel->mark, 0);
        if (TeamLogo_HasBigMark(panel->mark)) {
            f32 y = 3.0f;
            if (i == 0) {
                y += 2.0f;
            } else {
                y += -1.0f;
            }
            Pane_AddX(panel->mark, y);
        }
        for (n = 0; n < 2; n++) {
            Screen_AttachNode(&panel->child[n], (s32)panel);
            Pane_SetRoot(&panel->child[n], 0);
        }
        Math_ClearVec4(pos2);
        Layout_LoadPoint(pos2, 0xB6, c[i]);
        n = (s32)ResultScreen_GetTeamSide(arg0, i);
        panel->label = ControlTag_Create(panel, ControlTag_PickOwner(Match_GetGameMode(), Match_GetControlMode(), n), 0);
        Pane_SetRoot(panel->label, 0);
        Pane_SetPosXY(panel->label, pos2[0], pos2[1]);
    }
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *CursorFrame_New(s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
/* Creates the cursor of the final score screen with its three places. */
extern "C" void MatchResult_BuildCursor(u8 *arg0) {
    s32 i;

    *(void **)(arg0 + 0x2B44) = CursorFrame_New(Screen_GetLayer(arg0, 0xD), 6);
    Pane_SetRoot(*(void **)(arg0 + 0x2B44), 0);
    (*(fn_1_1C50C8_child **)(arg0 + 0x2B44))->vf10(0);
    CursorFrame_SetSize(*(void **)(arg0 + 0x2B44), 151.0f, 48.0f);
    s32 ids[3] = { 0x40063A44, 0x40063A40, 0x40063A48 };
    for (i = 0; i < 3; i++) {
        Layout_LoadPoint(arg0 + 0x31A0 + i * 0x10, 0xB6, ids[i]);
    }
    ListCursor_InitLine(arg0 + 0x2B48, 3, 1, 0);
    ListCursor_SetIndex(arg0 + 0x2B48, 1);
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MatchResult_DrawTeamScore(u8 *, s32, u8, s32);
#pragma cplusplus reset
#pragma cplusplus on
/* Shows the runs of both teams, with the winner and the loser in different colours. */
extern "C" void MatchResult_ShowScore(u8 *arg0) {
    u32 a, b;
    *(u32 *)(arg0 + 0x32D0) = FileData_LoadPalette(0xB6, 0x400A62C0);
    *(u32 *)(arg0 + 0x32D4) = FileData_LoadPalette(0xB6, 0x40086060);
    a = Match_GetHomeTeam()[0x803];
    b = Match_GetAwayTeam()[0x803];
    if (a == b) {
        MatchResult_DrawTeamScore(arg0, 0, a, 2);
        MatchResult_DrawTeamScore(arg0, 1, b, 2);
    } else if (a > b) {
        MatchResult_DrawTeamScore(arg0, 0, a, 0);
        MatchResult_DrawTeamScore(arg0, 1, b, 1);
    } else if (a < b) {
        MatchResult_DrawTeamScore(arg0, 0, a, 1);
        MatchResult_DrawTeamScore(arg0, 1, b, 0);
    }
}

#pragma cplusplus on
extern "C" void *Picture_ResolveData(s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
struct BadgeDigits {
    static const s32 offsetX = 30;
    static const s32 offsetY = 36;
    static const u8 maxNum = 99;
};
struct PanelDigits {
    static const u8 maxNum = 99;
    static const s32 unk0 = 0;
    static const s32 oneDigitX = 45;
    static const s32 twoDigitsX = 36;
    static const s32 offsetY = 75;
};
#pragma cplusplus on
#pragma function_align 4
#pragma opt_lifetimes off
/* Draws the runs of one team, one or two digits; in a draw they blink. */
extern "C" void MatchResult_DrawTeamScore(u8 *arg0, s32 side, u8 num, s32 result) {
    s32 color;
    s32 digits;
    Panel1B14D4 *panel;
    s32 i;
    s32 centers[2] = { 0x40063A10, 0x40063A14 };
    s32 places[2][2] = { { 0x40063A04, 0x40063A00 }, { 0x40063A0C, 0x40063A08 } };
    s32 bigDigits[2][10] = {
        { 0x400654D0, 0x40065518, 0x40065560, 0x400655A8, 0x400655F0,
          0x40065638, 0x40065680, 0x400656C8, 0x40065710, 0x40065758 },
        { 0x400651B8, 0x40065200, 0x40065248, 0x40065290, 0x400652D8,
          0x40065320, 0x40065368, 0x400653B0, 0x400653F8, 0x40065440 },
    };
    s32 smallDigits[2][10] = {
        { 0x40064EA0, 0x40064EE8, 0x40064F30, 0x40064F78, 0x40064FC0,
          0x40065008, 0x40065050, 0x40065098, 0x400650E0, 0x40065128 },
        { 0x40064B88, 0x40064BD0, 0x40064C18, 0x40064C60, 0x40064CA8,
          0x40064CF0, 0x40064D38, 0x40064D80, 0x40064DC8, 0x40064E10 },
    };
    Self1B14D4 *self = (Self1B14D4 *)arg0;

    panel = &self->panel[side];
    if (result == 0) {
        color = 0;
    } else {
        color = 1;
    }
    if (num > 99) {
        num = 99;
    }
    if (num > 9) {
        digits = 2;
    } else {
        digits = 1;
    }
    for (i = 0; i < digits; i++) {
        f32 pos[4] __attribute__((aligned(16)));
        s32 digit = num % 10;
        Child1B14D4 *child = &panel->child[i];
        Math_ClearVec4(pos);
        if (digits == 1) {
            Picture_SetData(child, Picture_ResolveData(0xB6, bigDigits[color][digit]));
            Layout_LoadPoint(pos, 0xB6, centers[side]);
            pos[0] -= 45.0f;
            pos[1] -= 75.0f;
        } else {
            Picture_SetData(child, Picture_ResolveData(0xB6, smallDigits[color][digit]));
            Layout_LoadPoint(pos, 0xB6, places[side][i]);
            pos[0] -= 36.0f;
            pos[1] -= 75.0f;
        }
        if (result == 2) {
            Blink1B18F8 *blink = &self->blink[side][i];
            blink->active = 1;
            blink->frame = &self->frames[digits - 1];
            Picture_SetPalettes(child, blink);
        }
        Pane_SetPosXY(child, pos[0], pos[1]);
        num /= 10;
    }
}
#pragma opt_lifetimes reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
struct Rod40_14700 { s32 w[10]; };
__declspec(section ".rodata") Rod40_14700 lbl_1_rodata_14700 = {
    { 0x40065854, 0x4006589C, 0x400658E4, 0x4006592C, 0x40065974,
      0x400659BC, 0x40065A04, 0x40065A4C, 0x40065A94, 0x40065ADC }
};
#pragma cplusplus on
/* Draws a small extra number of up to 99 on the final score screen. */
extern "C" void MatchResult_DrawExtraNumber(u8 *arg0, u8 num) {
    s32 digits;
    s32 i;

    if (num > 99) {
        num = 99;
    }
    if (num < 10) {
        digits = 1;
    } else {
        digits = 2;
    }
    Screen_AttachNode(arg0 + 0x31E0, Screen_GetLayer(arg0, 8));
    Pane_SetRoot(arg0 + 0x31E0, 0);
    s32 frames[2] = { lbl_1_data_40AD8, lbl_1_data_40ADC };
    *(void **)(arg0 + 0x32C0) = Picture_AddFromFile(arg0 + 0x31E0, 0xB6, lbl_1_data_40AD4, frames[digits - 1]);
    Rod40_14700 numbers = lbl_1_rodata_14700;
    s32 places[2] = { lbl_1_data_40AE0, lbl_1_data_40AE4 };
    for (i = 0; i < digits; i++) {
        f32 pos[4] __attribute__((aligned(16)));
        s32 digit = num % 10;
        Math_ClearVec4(pos);
        if (digits == 1) {
            Layout_LoadPoint(pos, 0xB6, 0x40063A30);
        } else {
            Layout_LoadPoint(pos, 0xB6, places[i]);
        }
        pos[0] -= 30.0f;
        pos[1] -= 36.0f;
        *(void **)(arg0 + 0x32C4 + i * 4) = Picture_AddFromFileAt(arg0 + 0x31E0, 0xB6, numbers.w[digit], pos[0], pos[1]);
        num /= 10;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
const s32 BadgeDigits::offsetX;
const s32 BadgeDigits::offsetY;
const u8 BadgeDigits::maxNum;
const u8 PanelDigits::maxNum;
const s32 PanelDigits::unk0;
const s32 PanelDigits::oneDigitX;
const s32 PanelDigits::twoDigitsX;
const s32 PanelDigits::offsetY;
#pragma cplusplus reset

extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MatchResult_Destroy(void);
extern "C" void MatchResult_Init(void);
extern "C" void MatchResult_Release(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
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
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void ResultScreen_BuildParts(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_1472C[28] = {
    0, 0, 0, 30, 0, 0, 0, 36, 99, 99, 0, 0, 0, 0, 0, 45, 0, 0, 0, 36, 0, 0, 0, 75, 0, 0, 0, 0
};
void *lbl_1_data_40AE8[64] = {
    0, 0, (void *)MatchResult_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)MatchResult_Release, (void *)MatchResult_Init, (void *)Screen_AreFilesReady,
    (void *)MatchResult_LoadLogos, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MatchResult_Build,
    (void *)Screen_UpdateEnter, (void *)MatchResult_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MatchResult_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)MatchResult_HideCursor, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)MatchResult_GoNext, (void *)MatchResult_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)ResultScreen_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)MatchResult_BuildParts, (void *)MatchResult_PlaceCursor,
    (void *)MatchResult_BuildTeams, (void *)MatchResult_BuildCursor, (void *)MatchResult_Accept,
    (void *)MatchResult_Cancel, 0
};
