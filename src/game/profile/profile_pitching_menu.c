/* Functions from 0x00518964 to 0x00524D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
int Screen_SetState();
/* The files of this page. */
const s32 gProfilePitchingFiles[4] = { 0x1F, 0x647, 0xD36, 0 };
extern unsigned int lbl_1_data_145128[4];
void ProfileStepList_ClearLinks(void *);
s32 ProfileStepList_DestroyEnd(s32, int);
extern int Memory_Delete(void *);
void Screen_ClearHelpBar(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void Screen_FinishHelpBar(void *);
s32 ProfileTable_GetRecord(s32);
s32 ProfileRecord_IsUsed(void);
#pragma cplusplus on
class Fn51F124Del { public: virtual ~Fn51F124Del(); };
#pragma cplusplus reset
void ListCursor_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void MenuScreen_Destroy(void *, s32);
#pragma cplusplus on
struct V523694 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(); };
struct V5236F8 { virtual void vf08(); virtual s32 vf0C(); };
struct V52373C { virtual void vf08(int); };
struct V522EF0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad[0xFC]; };
#pragma cplusplus reset
typedef struct VObj522EF0 {
    struct VTab522EF0 {
        void *pad0;
        void *pad4;
        void (*f08)(struct VObj522EF0 *, s32);
        void *padC;
        void (*f10)(struct VObj522EF0 *, s32);
    } *vt;
    u8 pad[0xFC];
} VObj522EF0;
#pragma cplusplus on
struct V518CCC {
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
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
    u8 pad[0x4364];
    s32 m4368;
    u8 pad2[4];
    s32 m4370;
};
struct V51F334 {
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
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
    u8 pad4[0x2934];
    u8 m2938[0x378];
    void *m2CB0;
    void *m2CB4;
    f32 m2CB8;
    f32 m2CBC;
    f32 m2CC0;
    f32 m2CC4;
};
#pragma cplusplus reset
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetRow(void *);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void *Profile_GetText(s32);
extern s32 gProfileRecordScenes[7];
extern s32 gProfileRecordHelp[7];
typedef struct VObj518CCC {
    struct VTab518CCC {
        u8 pad[0xC0];
        void (*fC0)(struct VObj518CCC *, s32, s32);
    } *vt;
    u8 pad[0x4364];
    s32 m4368;
    u8 pad2[4];
    s32 m4370;
} VObj518CCC;
void *ProfileFielderRecordMenu_Create(void *);
extern u32 lbl_1_data_144B80[];
extern void StretchBar_SetAxis(void *, s32);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void StretchBar_SetWidth(void *, f32);
void *Memory_NewInHeap(s32, s32);
void *ProfileBattingMenu_Create(void *);
extern void Task_Start(void *, void *, s32);
extern void NumberText_SetValue(void *, u32, s32, s32);
void MenuScreen_Init(void *);
void fn_1_E4D1C(void *);
void MenuScreen_Refresh(void *);
void *ProfilePitcherRecordMenu_Create(void *);
void MenuScreen_Create(void *);
extern void Pane_Create(void *, void *);
extern void *ProfileTable_GetSelectedRecord(void);
extern u8 lbl_1_data_144AA0[224];
extern const f32 lbl_1_rodata_36220;
void ListCursor_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);
void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern u8 lbl_1_data_145030[248];
void ProfileRecord_Create(void *);
void *ProfileStepList_CreateItems(void *);
void Player_Create(void *);
void Player_Destroy(void *, s32);
extern u8 lbl_1_data_144D18[224];
extern u8 lbl_1_data_1445B0[224];
extern const f32 lbl_1_rodata_36298;

extern u8 packs518C28[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *ProfileMemorialMenu_Create(void *);
void *ProfilePitchingMenu_Create(void *);
extern void *lbl_1_data_1447FC[];
extern void *lbl_1_data_144690[];
s16 *Layout_GetPlace(s32, void *);
void Pane_SetPosXY(void *, f32, f32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void MenuScreen_Build(void *);

void *ProfilePitchingMenu_Create(void *arg0) {
    u8 *p = arg0;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_1447FC);
    __construct_array(p + 0x2A00, Picture_Create, Picture_Destroy, 0x100, 0xE);
    __construct_array(p + 0x3800, Picture_Create, Picture_Destroy, 0x100, 0x35);
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *ProfilePitchingMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u32 off;
        s32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_1447FC);
        if (*(Fn51F124Del **)((u8 *)arg0 + 0x2938) != 0) {
            delete *(Fn51F124Del **)((u8 *)arg0 + 0x2938);
            *(Fn51F124Del **)((u8 *)arg0 + 0x2938) = 0;
        }
        if (*(Fn51F124Del **)((u8 *)arg0 + 0x293C) != 0) {
            delete *(Fn51F124Del **)((u8 *)arg0 + 0x293C);
            *(Fn51F124Del **)((u8 *)arg0 + 0x293C) = 0;
        }
        if (*(Fn51F124Del **)((u8 *)arg0 + 0x2940) != 0) {
            delete *(Fn51F124Del **)((u8 *)arg0 + 0x2940);
            *(Fn51F124Del **)((u8 *)arg0 + 0x2940) = 0;
        }
        if (*(Fn51F124Del **)((u8 *)arg0 + 0x2944) != 0) {
            delete *(Fn51F124Del **)((u8 *)arg0 + 0x2944);
            *(Fn51F124Del **)((u8 *)arg0 + 0x2944) = 0;
        }
        for (i = 0, off = 0; i < 0x2D; i++, off += 4) {
            if (*(Fn51F124Del **)((u8 *)arg0 + (s32)off + 0x2948) != 0) {
                delete *(Fn51F124Del **)((u8 *)arg0 + (s32)off + 0x2948);
                *(Fn51F124Del **)((u8 *)((u32)arg0 + (s32)off) + 0x2948) = 0;
            }
        }
        __destroy_arr((u8 *)arg0 + 0x3800, (void *)Picture_Destroy, 0x100, 0x35);
        __destroy_arr((u8 *)arg0 + 0x2A00, (void *)Picture_Destroy, 0x100, 0xE);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);
void ProfilePitchingMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)gProfilePitchingFiles);
}

void ProfilePitchingMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)gProfilePitchingFiles, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
class Obj51A944 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
};
static inline void vc51A944(void *p) { ((Obj51A944 *)p)->fC0(0x1A1, 0); }
#pragma cplusplus reset
#pragma cplusplus on
/* Layout of the survey page: places, the two background files and the texts of both panels. */
extern "C" {
void *lbl_1_data_144690[22] = {
    (void *)0x40000064, (void *)0x40000060, (void *)0x40000068, (void *)0x4000006C, (void *)0x40000074,
    (void *)0x40000070, (void *)0x40000078, (void *)0x4000007C, (void *)0x40000080, (void *)0x40000084,
    (void *)0x40000088, (void *)0x4000008C, (void *)0x40000090, (void *)0x40000094, (void *)0x40000098,
    (void *)0x4000009C, (void *)0x400000A4, (void *)0x40062410, (void *)0x400000AC, (void *)0x400000B4,
    (void *)0x40062414, (void *)0x40062418,
};
s32 lbl_1_data_1446E8 = 0x40062C28;
s32 lbl_1_data_1446EC = 0x40062C70;
s32 lbl_1_data_1446F0[14] = {
    0x40000F1C, 0x40000F1C, 0x40000F1C, 0x40000F1C, 0x40000F1C,
    0x40000F1C, 0x40000F1C, 0x40062858, 0x400628A0, 0x400628E8,
    0x40062930, 0x40062978, 0x400629C0, 0x40062A08,
};
s32 lbl_1_data_144728[53] = {
    0x40001B74, 0x40001AE4, 0x40001B2C, 0x40001C04, 0x40001C4C,
    0x40001BBC, 0x40001A9C, 0x40000FA4, 0x40000FA4, 0x40000FEC,
    0x40001034, 0x40001034, 0x40001034, 0x40001034, 0x40001034,
    0x40062A8C, 0x40062AD4, 0x40062B1C, 0x40001154, 0x4000119C,
    0x400011E4, 0x4000122C, 0x40001274, 0x400012BC, 0x40001304,
    0x4000134C, 0x40001394, 0x400013DC, 0x40001424, 0x4000146C,
    0x400014B4, 0x400014FC, 0x40001544, 0x4000158C, 0x400015D4,
    0x4000161C, 0x40001664, 0x400016AC, 0x400016F4, 0x4000173C,
    0x40001784, 0x400017CC, 0x40001814, 0x40001A0C, 0x40001A54,
    0x40062B64, 0x40062BAC, 0x40001934, 0x4000185C, 0x400018EC,
    0x400018A4, 0x40062CE0, 0x40062D28,
};
}
struct WindowView {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height);
};
struct SurveyPanel {
    u8 pad0[0x2938];
    void *cursorPage, *cursorGroup;
    WindowView *windowPage, *windowGroup;
    void *numbers[45];
    u8 pad29FC[4];
    u8 labelsPage[14][0x100];
    u8 labelsGroup[53][0x100];
    s32 page, group;
};
extern "C" s32 fn_1_DA32C(void *);
extern "C" void Scene_ShowBackground(void *);
extern "C" void MenuScreen_Build(void *);
extern "C" void ProfilePitchingMenu_PlaceAt(void *, void *, s32);
extern "C" void ProfilePitchingMenu_PlaceAtOffset(s32, void *, s32, s32, s32);
extern "C" void ProfilePitchingMenu_ShowStats(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#define SURVEY_FILE 0xD36
#define PLACE(n) Layout_GetPlace(SURVEY_FILE, lbl_1_data_144690[n])
#define NUMBER_BY(n, label, place) \
    ProfilePitchingMenu_PlaceAtOffset((s32)self, self->numbers[n], place, (s32)Pane_GetX(label), (s32)Pane_GetY(label))
#define NUMBER_AT(n, x, y) ProfilePitchingMenu_PlaceAtOffset((s32)self, self->numbers[n], 13, x, y)
/* Builds the survey page: two windows, their texts, 45 numbers and the two cursors. */
extern "C" void ProfilePitchingMenu_Build(void *arg0) {
    s32 dy;
    s32 dx;
    s32 i;
    s16 *v;
    s32 height;
    s32 x;
    s32 width;
    s32 y;
    SurveyPanel *self = (SurveyPanel *)arg0;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(self);
    Screen_AddTitle(self, SURVEY_FILE, lbl_1_data_1446E8);
    Screen_AddTitle(self, SURVEY_FILE, lbl_1_data_1446EC);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);

    {
    s32 i;
    s32 width;
    self->windowPage = (WindowView *)Screen_CreatePanel(Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->windowPage, 0);
    v = PLACE(0);
    width = v[0];
    height = v[1];
    v = PLACE(1);
    Pane_SetPosXY(self->windowPage, v[0], v[1]);
    width -= v[0];
    height -= v[1];
    self->windowPage->setSize(width, height);
    for (i = 0; i < 14; i++) {
        Pane_SetRoot(self->labelsPage[i], 0);
        Picture_Load(self->labelsPage[i], SURVEY_FILE, lbl_1_data_1446F0[i]);
        Screen_AttachNode(self->labelsPage[i], Screen_GetLayer(self, 7));
    }
    }
    {
    s16 *v;
    v = PLACE(3);
    dx = v[0];
    dy = v[1];
    v = PLACE(2);
    x = v[0];
    y = v[1];
    dx -= x;
    dy -= y;
    for (i = 0; i <= 6; i++) {
        Pane_SetPosXY(self->labelsPage[i], x, y);
        x += dx;
        y += dy;
    }

    }
    {
    s16 *v;
    self->windowGroup = (WindowView *)Screen_CreatePanel(Screen_GetLayer(self, 6), 0);
    Pane_SetRoot(self->windowGroup, 0);
    v = PLACE(4);
    dx = v[0];
    dy = v[1];
    v = PLACE(5);
    Pane_SetPosXY(self->windowGroup, v[0], v[1]);
    dx -= v[0];
    dy -= v[1];
    self->windowGroup->setSize(dx, dy);
    for (i = 0; i < 53; i++) {
        Pane_SetRoot(self->labelsGroup[i], 0);
        Picture_Load(self->labelsGroup[i], SURVEY_FILE, lbl_1_data_144728[i]);
        Screen_AttachNode(self->labelsGroup[i], Screen_GetLayer(self, 6));
    }
    }
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[7], 6);
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[8], 7);
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[10], 8);
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[11], 9);
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[12], 10);
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[13], 11);
    ProfilePitchingMenu_PlaceAt(self, self->labelsGroup[14], 12);

    for (i = 0; i <= 6; i++) {
        self->numbers[i] = NumberText_Create(Screen_GetLayer(self, 7), 2, 3);
    }
    for (; i < 45; i++) {
        self->numbers[i] = NumberText_Create(Screen_GetLayer(self, 6), 1, 3);
    }
    for (i = 0; i < 45; i++) {
        Pane_SetRoot(self->numbers[i], 0);
        NumberText_SetAlign(self->numbers[i], 1);
    }
    NUMBER_BY(0, self->labelsPage[0], 15);
    NUMBER_BY(1, self->labelsPage[1], 15);
    NUMBER_BY(2, self->labelsPage[2], 15);
    NUMBER_BY(3, self->labelsPage[3], 15);
    NUMBER_BY(4, self->labelsPage[4], 15);
    NUMBER_BY(5, self->labelsPage[5], 15);
    NUMBER_BY(6, self->labelsPage[6], 15);
    NUMBER_BY(7, self->labelsGroup[7], 16);
    NUMBER_BY(8, self->labelsGroup[8], 16);
    NUMBER_BY(9, self->labelsGroup[9], 16);
    NUMBER_BY(10, self->labelsGroup[10], 18);
    NUMBER_BY(11, self->labelsGroup[10], 19);
    NUMBER_BY(12, self->labelsGroup[11], 18);
    NUMBER_BY(13, self->labelsGroup[11], 19);
    NUMBER_BY(14, self->labelsGroup[12], 18);
    NUMBER_BY(15, self->labelsGroup[12], 19);
    NUMBER_BY(16, self->labelsGroup[13], 18);
    NUMBER_BY(17, self->labelsGroup[13], 19);
    NUMBER_BY(18, self->labelsGroup[14], 18);
    NUMBER_BY(19, self->labelsGroup[14], 19);

    {
    s16 *v;
    v = PLACE(14);
    dx = v[0];
    dy = v[1];
    v = PLACE(13);
    dx -= v[0];
    dy -= v[1];
    NUMBER_AT(20, 0, 0);
    NUMBER_AT(21, dx, 0);
    NUMBER_AT(22, dx * 2, 0);
    NUMBER_AT(23, dx * 3, 0);
    NUMBER_AT(24, dx * 4, 0);
    NUMBER_AT(25, 0, dy);
    NUMBER_AT(26, dx, dy);
    NUMBER_AT(27, dx * 2, dy);
    NUMBER_AT(28, dx * 3, dy);
    NUMBER_AT(29, dx * 4, dy);
    NUMBER_AT(30, 0, dy * 2);
    NUMBER_AT(31, dx, dy * 2);
    NUMBER_AT(32, dx * 2, dy * 2);
    NUMBER_AT(33, dx * 3, dy * 2);
    NUMBER_AT(34, dx * 4, dy * 2);
    NUMBER_AT(35, 0, dy * 3);
    NUMBER_AT(36, dx, dy * 3);
    NUMBER_AT(37, dx * 2, dy * 3);
    NUMBER_AT(38, dx * 3, dy * 3);
    NUMBER_AT(39, dx * 4, dy * 3);
    NUMBER_AT(40, 0, dy * 4);
    NUMBER_AT(41, dx, dy * 4);
    NUMBER_AT(42, dx * 2, dy * 4);
    NUMBER_AT(43, dx * 3, dy * 4);
    NUMBER_AT(44, dx * 4, dy * 4);

    }
    self->page = 0;
    self->group = 15;
    self->cursorPage = CursorFrame_New(Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->cursorPage, 0);
    CursorFrame_SetSize(self->cursorPage, 66.0f, 70.0f);
    Pane_SetPosXY(self->cursorPage, Pane_GetX(self->labelsPage[0]), Pane_GetY(self->labelsPage[0]));
    self->cursorGroup = CursorFrame_New(Screen_GetLayer(self, 6), 0);
    Pane_SetRoot(self->cursorGroup, 0);
    CursorFrame_SetSize(self->cursorGroup, 98.0f, 28.0f);
    Pane_SetPosXY(self->cursorGroup, Pane_GetX(self->labelsGroup[15]), Pane_GetY(self->labelsGroup[15]));
    ProfilePitchingMenu_ShowStats(self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset

void ProfilePitchingMenu_ShowStats(void *);
void Pane_SetPosXY(void *, f32, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
void ProfilePitchingMenu_Update(void *p) {
    u8 *self = (u8 *)p;
    s32 a;
    s32 b;

    Screen_Update();
    a = *(s32 *)(self + 0x6D00);
    b = *(s32 *)(self + 0x6D04);
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x6D00) < 0) {
            *(s32 *)(self + 0x6D00) = 6;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x6D00) > 6) {
            *(s32 *)(self + 0x6D00) = 0;
        }
    } else if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x6D04) < 0xF) {
            *(s32 *)(self + 0x6D04) = 0x11;
        }
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x6D04) > 0x11) {
            *(s32 *)(self + 0x6D04) = 0xF;
        }
    }
    if (a != *(s32 *)(self + 0x6D00) || b != *(s32 *)(self + 0x6D04)) {
        Pane_SetPosXY(*(void **)(self + 0x2938), Pane_GetX(self + (*(s32 *)(self + 0x6D00) << 8) + 0x2A00),
                    Pane_GetY(self + (*(s32 *)(self + 0x6D00) << 8) + 0x2A00));
        Pane_SetPosXY(*(void **)(self + 0x293C), Pane_GetX(self + (*(s32 *)(self + 0x6D04) << 8) + 0x3800),
                    Pane_GetY(self + (*(s32 *)(self + 0x6D04) << 8) + 0x3800));
        ProfilePitchingMenu_ShowStats(self);
    }
    if (Input_IsCancelPressed(0) != 0) {
        vc51A944(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Screen_SetState(self, 7);
    }
}


void ProfilePitchingMenu_PlaceAt(void *arg0, void *arg1, s32 arg2) {
    s16 *v = Layout_GetPlace(0xD36, lbl_1_data_144690[arg2]);
    Pane_SetPosXY(arg1, v[0], v[1]);
}

void ProfilePitchingMenu_PlaceAtOffset(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 *v = Layout_GetPlace(0xD36, lbl_1_data_144690[arg2]);
    Pane_SetPosXY(arg1, (f32)(v[0] + arg3), (f32)(v[1] + arg4));
}

#pragma dont_inline on
void ProfilePitchingMenu_ShowPercent(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 <= 0) {
        NumberText_SetValue(*(void **)((u8 *)arg0 + arg1 * 4 + 0x2948), 0, 1, 0);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + arg1 * 4 + 0x2948), arg2 * 100 / arg3, 1, 0);
    }
}
#pragma dont_inline reset
#pragma auto_inline off
#pragma use_lmw_stmw on
/* One row of the survey: people, 14 counters and a 5 x 5 table. */
typedef struct SurveyRow {
    s32 people;
    u16 counts[14];
    u16 table[5][5];
} SurveyRow;
typedef struct SurveyScreen { u8 pad0[0x6D00]; s32 page; s32 group; } SurveyScreen;
extern void ProfileRecord_GetPitchTypeStats(void);
static inline void addRow(SurveyRow *sum, const SurveyRow *row) {
    s32 i;
    sum->people += row->people;
    for (i = 0; i < 14; i++) sum->counts[i] += row->counts[i];
    for (i = 0; i < 5; i++) {
        s32 j;
        for (j = 0; j < 5; j++) sum->table[j][i] += row->table[j][i];
    }
}
#pragma opt_dead_assignments off
#pragma dont_inline off
#pragma cplusplus on
/* adds the people of one row to a total */
static inline void addPeople_51ACB4(s32 *total, const SurveyRow &row) {
    s32 &people = *total;
    const s32 &sum = people + row.people;
    people = sum;
}
/* shows a group as a part of the total */
static inline void showPart_51ACB4(void *self, s32 line, const s32 &part, const s32 *total) {
    ProfilePitchingMenu_ShowPercent(self, line, part, *total);
}
extern "C" void ProfilePitchingMenu_ShowStats(void *self) {
    SurveyScreen *screen = (SurveyScreen *)self;
    SurveyRow (*rows)[7];
    s32 all6, all5, all4, all3, all2, all1, all0;
    SurveyRow sum;
    s32 i, j;
    rows = ((SurveyRow (*(*)(void *))[7])ProfileRecord_GetPitchTypeStats)(ProfileTable_GetSelectedRecord());
    sum.people = 0;
    for (i = 0; i < 14; i++) sum.counts[i] = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) sum.table[j][i] = 0;
    }
    all6 = 0;
    all5 = 0;
    all4 = 0;
    all3 = 0;
    all2 = 0;
    all1 = 0;
    all0 = 0;
    if (screen->group != 0x11) {
        addPeople_51ACB4(&all0, rows[0][0]);
        addPeople_51ACB4(&all1, rows[0][1]);
        addPeople_51ACB4(&all2, rows[0][2]);
        addPeople_51ACB4(&all3, rows[0][3]);
        addPeople_51ACB4(&all4, rows[0][4]);
        addPeople_51ACB4(&all5, rows[0][5]);
        addPeople_51ACB4(&all6, rows[0][6]);
        {
            SurveyRow *row = &rows[0][screen->page];
            addRow(&sum, row);
        }
    }
    if (screen->group != 0x10) {
        addPeople_51ACB4(&all0, rows[1][0]);
        addPeople_51ACB4(&all1, rows[1][1]);
        addPeople_51ACB4(&all2, rows[1][2]);
        addPeople_51ACB4(&all3, rows[1][3]);
        addPeople_51ACB4(&all4, rows[1][4]);
        addPeople_51ACB4(&all5, rows[1][5]);
        addPeople_51ACB4(&all6, rows[1][6]);
        {
            SurveyRow *row = &rows[1][screen->page];
            addRow(&sum, row);
        }
    }
    showPart_51ACB4(self, 0, all0, &all0);
    showPart_51ACB4(self, 1, all1, &all0);
    showPart_51ACB4(self, 2, all2, &all0);
    showPart_51ACB4(self, 3, all3, &all0);
    showPart_51ACB4(self, 4, all4, &all0);
    showPart_51ACB4(self, 5, all5, &all0);
    showPart_51ACB4(self, 6, all6, &all0);
    ProfilePitchingMenu_ShowPercent(self, 7, sum.counts[1], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 8, sum.counts[13], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 9, sum.counts[7], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 10, sum.counts[6], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 11, sum.counts[12], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 12, sum.counts[5], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 13, sum.counts[11], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 14, sum.counts[4], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 15, sum.counts[10], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 16, sum.counts[3], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 17, sum.counts[9], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 18, sum.counts[2], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 19, sum.counts[8], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 20, sum.table[0][0], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 21, sum.table[1][0], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 22, sum.table[2][0], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 23, sum.table[3][0], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 24, sum.table[4][0], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 25, sum.table[0][1], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 26, sum.table[1][1], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 27, sum.table[2][1], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 28, sum.table[3][1], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 29, sum.table[4][1], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 30, sum.table[0][2], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 31, sum.table[1][2], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 32, sum.table[2][2], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 33, sum.table[3][2], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 34, sum.table[4][2], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 35, sum.table[0][3], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 36, sum.table[1][3], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 37, sum.table[2][3], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 38, sum.table[3][3], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 39, sum.table[4][3], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 40, sum.table[0][4], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 41, sum.table[1][4], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 42, sum.table[2][4], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 43, sum.table[3][4], sum.people);
    ProfilePitchingMenu_ShowPercent(self, 44, sum.table[4][4], sum.people);
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_dead_assignments reset
#pragma use_lmw_stmw reset
#pragma auto_inline reset


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_1447FC[55] = {
    0, 0, (void *)ProfilePitchingMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)ProfilePitchingMenu_AreFilesReady, (void *)ProfilePitchingMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)ProfilePitchingMenu_Build, (void *)Screen_UpdateEnter, (void *)ProfilePitchingMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
