/* Functions from 0x00419B5C to 0x00421114 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct FilePair41C470 { s32 file[2]; } FilePair41C470;
typedef struct S1D550 { u8 pad0[4]; u32 unk4; u8 pad8[9]; u8 unk11; u8 pad12[0x1E]; } S1D550;
void LifeTalkScreen_ChangeFigure(u8 *self, s32 idx);
typedef struct S41CDF4 { u32 a; u32 b; u8 c; u32 d; u8 e; u8 f; u32 g, h, i, j, k, l, m; } S41CDF4;
typedef struct S41CF84 { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, aA, aB, aC, aD, aE, aF; u32 a10; u8 a14; } S41CF84;
typedef struct VT41DCBC { u8 pad[8]; void (*f08)(void *, s32); } VT41DCBC;
typedef struct VO41DCBC { VT41DCBC *vt; } VO41DCBC;
extern void fn_1_E4D1C(void *);
#pragma cplusplus on
class VObjDel41DCBC { public: virtual void v08(s32); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct D890C_Holder { D6A40_Del *object; };
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
typedef struct S371C { int pad; int a[3]; int n; } S371C;
typedef struct VObj41C { struct VT41C *vt; u8 pad[0x2DC0 - 4]; s32 i2DC0; s32 i2DC4; } VObj41C;
struct VT41C { u8 pad[0xF0]; void (*f0)(VObj41C *, s32); };
#pragma cplusplus on
class Cls41C348 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(s32, s32); virtual void vfF4();
    virtual void vfF8(s32, s32);
};
class Cls41AD74 : public Cls41C348 { public:
    virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128();
    virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140();
    virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(); virtual void vf170();
    virtual void vf174(); virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184(); virtual void vf188();
    virtual void vf18C(); virtual void vf190(); virtual void vf194(); virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    virtual void vf1A4(); virtual void vf1A8();
};
class Cls41C35C { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset


typedef struct Unk41AD74 {
    u8 unk0[0x50];
    s32 unk50;
    u8 unk54[4];
} Unk41AD74;
/* the sound of every option of the page */
static s32 optionSounds41AD[5] = { 17, 18, 19, 20, 21 };
extern s32 lbl_1_data_134A78[];
void *SeasonScreen_Create(void *);
typedef struct S41C600 { s32 a[3]; s32 b; } S41C600;
typedef struct V41C600 { s32 x, y, z; } V41C600;
typedef struct E41C600 { V41C600 v; s32 w; } E41C600;
extern const S41C600 lbl_1_rodata_2A0C0[3];
void LifeStepStack_Run(void *, void *, s32);
void *CharacterViews_Create(void *, s32);
void LifeMenu_GetBackdrop(void);
s32 LifeBackdrop_GetFile(void);
void LifeStepStack_GoNext(void *);
typedef struct S41C3 { s32 a, b, c; } S41C3;
typedef struct S41C4 { S41C3 v; s32 w; } S41C4;
typedef struct S41C2 { s32 a, b; } S41C2;
static inline void S41C2_pick(s32 *dst, S41C2 *t, s32 i) { *dst = ((s32 *)t)[i]; }
extern const Unk41AD74 lbl_1_rodata_29FF8;
typedef struct VT41AD74 { u8 pad[0x1A8]; void (*f1A8)(void *); } VT41AD74;
typedef struct VO41AD74 { VT41AD74 *vt; } VO41AD74;
void *Memory_New(u32);
void *LifeTalkScreen_Create(void *);
void LifeTalkScreen_LoadFigure(u8 *);
typedef struct S41C5 { S41C600 e[5]; } S41C5;
extern const S41C5 lbl_1_rodata_2A070;
typedef struct S41C6 { S41C3 v[5]; } S41C6;
void LifeTalkScreen_CreateFigure(u8 *);
void LifeTalkScreen_LoadFigureFiles(u8 *);
void LifeTalkScreen_BuildFigure(u8 *);
void fn_1_41CCE4(void);
void fn_1_41CCE8(void);


void Task_Start(void *, void *, s32);
void TalkScreen_Release(void *);
void Screen_StartBuild(void *);
s32 Life_GetAgent(void *);
s32 LifeStoryPicture_GetFile(s32);
void fn_1_230268(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
typedef struct Unk41DDA0Vt { u8 pad[0x10]; void (*fn10)(void *, s32); } Unk41DDA0Vt;
typedef struct Unk41DDA0Obj { Unk41DDA0Vt *vt; } Unk41DDA0Obj;

void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);
void Screen_SetState(void *, int);
void SeasonScreen_Build(void);
extern u8 pageFiles419F5C[32];
void *Life_GetPlayerTeam(void);
void *Season_GetTeamStadium(void);
void TodayParkPicture_AddFile(void);
u16 Life_GetHistoryCount(void);
void LifeCareerRoll_Build(void *);
void Scene_HideBackground(void);
extern void LifeStepStack_GoNext(void *);
extern void LifeStepStack_GoNextOuter(void *);
extern void CharacterViews_LoadFiles(void *);
extern int CharacterViews_WaitFiles(void *);
extern void SeasonScreen_Destroy(void *, int);
void *LifeFamilyMenu_Create(void *);
void *LifeTalkCalls_New(void *);
void Pane_AddY(void *, f32);
typedef struct VT41A { u8 pad[0x10]; void (*f10)(void *, s32); } VT41A;
#pragma cplusplus on
struct C41Show { virtual void v0(); virtual void v1(); virtual void show(s32); };
#pragma cplusplus reset
typedef struct VO41A { VT41A *vt; } VO41A;
extern void Memory_Delete(void *);
void *LifeCareerRoll_Create(void *);
f32 Pane_GetY(void *);
void Pane_SetY(void *, f32);
void fn_1_41AAB8(void *, u8 *);

#pragma use_lmw_stmw on
#pragma cplusplus on
struct Del419D48 { virtual ~Del419D48(); };
struct S419D48 {
    u8 pad0[0x2C14];
    Del419D48 *p2c14, *p2c18, *p2c1c;
    u8 pad1[0x3260 - 0x2C20];
    Del419D48 *a[16][5];
    Del419D48 *b[16][5];
    Del419D48 *c[16];
    Del419D48 *d[16];
    Del419D48 *p3560, *p3564;
    u8 pad2[4];
    Del419D48 *p356c;
};
#define DEL419D48(x) if (x) { delete x; x = 0; }

#undef DEL419D48
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" u16 LifeCareerRoll_BuildLines(void *, u16, s32);
extern "C" void LifeCareerRoll_ShowEndSign(u8 *arg0);
extern "C" void LifeCareerRoll_ShowStats(u8 *arg0);
extern "C" void LifeCareerRoll_MoveEndSign(void *arg0, s32 arg1);
extern "C" void LifeCareerRoll_MoveStats(u8 *arg0, s32 arg1);
struct V41A004 { virtual void d8(); virtual void d12(); virtual void d16(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d32(); virtual void d36(); virtual void d40(); virtual void d44(); virtual void d48(); virtual void d52(); virtual void d56(); virtual void d60(); virtual void d64(); virtual void d68(); virtual void d72(); virtual void d76(); virtual void d80(); virtual void d84(); virtual void d88(); virtual void d92(); virtual void d96(); virtual void d100(); virtual void d104(); virtual void d108(); virtual void d112(); virtual void d116(); virtual void d120(); virtual void d124(); virtual void d128(); virtual void d132(); virtual void d136(); virtual void d140(); virtual void d144(); virtual void d148(); virtual void d152(); virtual void d156(); virtual void d160(); virtual void d164(); virtual void d168(); virtual void d172(); virtual void d176(); virtual void d180(); virtual void d184(); virtual void d188(); virtual void vC0(s32, s32); };
typedef struct {
    void (**vt)();
    u8 pad0[0x2B98 - 4];
    u16 x2b98;
    u16 x2b9a;
    u16 x2b9c;
    u16 x2b9e;
    s32 x2ba0;
    s32 x2ba4[26];
    bool x2c0c;
    u8 pad1[7];
    void *x2c14;
} S41A004;
extern const f32 lbl_1_rodata_29FE0;
extern const f32 lbl_1_rodata_29FE4;
extern void Screen_Update(void *);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void LoadingSign_Show(s32);
extern void Screen_SetState(void *, int);
extern void Pane_AddY(void *, f32);
extern f32 Pane_GetY(void *);
#define CALL41A004(s) ((V41A004 *)(s))->vC0(0x198, 0)

#undef CALL41A004
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *TodayParkPicture_New(void *);
extern "C" void TodayParkPicture_Show(void *, s32, s32);
extern "C" void *ScreenShade_Add(void *);
extern "C" void *Life_GetHistoryEntry(s32);
extern "C" u16 LifeCareerRoll_BuildLines(void *, u16, s32);
extern "C" void LifeCareerRoll_BuildStats(u8 *);
extern "C" void LifeCareerRoll_ShowStats(u8 *);
extern "C" void LifeCareerRoll_BuildEndSign(u8 *);
extern "C" void LifeCareerRoll_ShowEndSign(u8 *);

#pragma cplusplus reset
extern u32 lbl_1_data_134A70;
void *Screen_GetLayer(void *, s32);
void *Picture_AddEmpty(void *);
void Pane_SetRoot(void *, s32);
void *LifeProfileSheet_New(void *, s32);
void SeasonLayout_GetPicturePosition(f32 *, s32, u32);
void Pane_SetPosXY(void *, f32, f32);
void Math_CopyPoint(void *, void *);

#pragma cplusplus on
struct C41B { virtual void p0(); virtual void p1(); virtual void s2(s32); virtual void p3(); virtual void p4(); virtual void s5(s32); virtual void p6(); virtual void p7(); virtual void s8(f32, f32); virtual void v0(s32); virtual void v1(s32); virtual void v2(f32, f32); };
extern "C" void LifeStatsKind_Clear(void *);
extern "C" void *LifeStatsTable_New(void *, void *, void *);

extern "C" u32 rowStep41A3A8;
extern "C" s32 LifeStatsTable_GetHeight(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct C41A { virtual void v0(); virtual void v1(); virtual void v2(s32); };
extern "C" void LifeCareerRoll_BuildEndSign(u8 *arg0);

extern "C" void LifeCareerRoll_ShowEndSign(u8 *arg0);

#pragma cplusplus reset

extern void *TalkScreen_Create(void *);
extern void PanelHolder_Init(void *, int);
extern void HelpBoxHolder_Init(void *, int);
extern void LifePlayerBoxHolder_Init(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);
extern void LifeStepStack_Create(s32 *);
extern void LifeStepStack_SetOwner(int *, int);
extern void LifeStoryPictureHolder_Init(int *, int);
extern void LifeBackdropHolder_Init(int *, int);
extern void LifeTalkFaceHolder_Init(int *, int);
extern void LifeNamePlateHolder_Init(int *, int);
extern void LifePortraitFrameHolder_Init(int *, int);
extern void BigTextHolder_Init(int *, int);
extern void *lbl_1_data_134C80[];

/* Starts the screen of the talks of MLB Life. */
void *LifeTalkScreen_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    TalkScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_134C80);
    PanelHolder_Init(p + 0x2bb8, 0);
    BigTextHolder_Init((int *)(p + 0x2bbc), 0);
    HelpBoxHolder_Init(p + 0x2bc0, 0);
    LifePortraitFrameHolder_Init((int *)(p + 0x2bc4), 0);
    LifePlayerBoxHolder_Init(p + 0x2bc8, 0);
    LifeNamePlateHolder_Init((int *)(p + 0x2bcc), 0);
    LifeTalkFaceHolder_Init((int *)(p + 0x2bd0), 0);
    LifeBackdropHolder_Init((int *)(p + 0x2bd4), 0);
    LifeStoryPictureHolder_Init((int *)(p + 0x2bd8), 0);
    Picture_Create(p + 0x2be0);
    Pane_Create(p + 0x2ce0);
    LifeStepStack_Create((s32 *)(p + 0x2dcc));
    p[0x2e04] = 0;
    p[0x2e05] = 0;
    p[0x2e06] = 0;
    *(s32 *)(p + 0x2dc8) = 0;
    *(s32 *)(p + 0x2e0c) = 0x21;
    *(s32 *)(p + 0x2e08) = 0x21;
    *(s16 *)(p + 0x2e10) = 0;
    *(s16 *)(p + 0x2e12) = 0;
    *(s32 *)(p + 0x2dc0) = 0;
    LifeStepStack_SetOwner((int *)(p + 0x2dcc), (int)p);
    return arg0;
}

extern void LifeStatus_ReleaseTeam(void);
extern int LifeStepStack_Destroy(int, int);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void *LifeStoryPictureHolder_Destroy(void *, int);
extern void *LifeBackdropHolder_Destroy(void *, int);
extern void *LifeTalkFaceHolder_Destroy(void *, int);
extern void *LifeNamePlateHolder_Destroy(void *, int);
extern void LifePlayerBoxHolder_Destroy(void *, int);
extern void *LifePortraitFrameHolder_Destroy(void *, int);
extern void HelpBoxHolder_Destroy(void *, int);
extern void *BigTextHolder_Destroy(void *, int);
extern void PanelHolder_Destroy(void *, int);
extern void TalkScreen_Destroy(void *, int);
/* Deletes the screen of the talks of MLB Life. */
void *LifeTalkScreen_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_134C80);
        LifeStatus_ReleaseTeam();
        LifeStepStack_Destroy((int)((u8 *)arg0 + 0x2DCC), -1);
        Pane_Destroy((u8 *)arg0 + 0x2CE0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2BE0, -1);
        LifeStoryPictureHolder_Destroy((u8 *)arg0 + 0x2BD8, -1);
        LifeBackdropHolder_Destroy((u8 *)arg0 + 0x2BD4, -1);
        LifeTalkFaceHolder_Destroy((u8 *)arg0 + 0x2BD0, -1);
        LifeNamePlateHolder_Destroy((u8 *)arg0 + 0x2BCC, -1);
        LifePlayerBoxHolder_Destroy((u8 *)arg0 + 0x2BC8, -1);
        LifePortraitFrameHolder_Destroy((u8 *)arg0 + 0x2BC4, -1);
        HelpBoxHolder_Destroy((u8 *)arg0 + 0x2BC0, -1);
        BigTextHolder_Destroy((u8 *)arg0 + 0x2BBC, -1);
        PanelHolder_Destroy((u8 *)arg0 + 0x2BB8, -1);
        TalkScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u8 lbl_1_bss_1D580[8];
void LifeStatus_ReleaseTeam(void);
/* Lets the talks show the player's present team again. */
void LifeStatus_ReleaseTeam(void) {
    lbl_1_bss_1D580[0] = 0;
}

/* Creates the screen of the talks of MLB Life. */
void *LifeTalkScreen_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifeTalkScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Frees what the screen of the talks built. */
void LifeTalkScreen_Release(void *arg0) {
    TalkScreen_Release(arg0);
}

#pragma cplusplus on
#pragma function_align 4
/* Asks for the files of the talks and the drawing of the player's agent. */
extern "C" void LifeTalkScreen_RequestFiles(void *arg0) {
    s32 idx = Life_GetAgent(arg0) - 1;
    s32 v = optionSounds41AD[idx];
    ((Cls41AD74 *)arg0)->vf1A8();

    s32 files[22] = { 0xF84, 0xF86, 0xF85, 0xFB1, 0xFB2, 0xFB3, 0x10AD, 0x105E, 0x10B7, 0xD59, 0x6A4, 0xA69, 0x687, 0xBDD, 0x1036, 0x1093, 0x1095, 0x104A, 0x1096, 0x10ED, 0, 0 };
    files[20] = LifeStoryPicture_GetFile(v);
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), files, 1);
}
#pragma function_align reset
#pragma cplusplus reset
/* Notes that the files are in and starts building the screen of the talks. */
void LifeTalkScreen_StartBuild(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x2E06) = 1;
    Screen_StartBuild(arg0);
}

void LifeTalkScreen_CreateCalls(void *arg0) {
    LifeTalkCalls_New(arg0);
}

void LifeTalkInserts_New(void *, s32, s32);
void *LifeTalkCalls_New(void *);
void *SpeechWindows_New(void *);
void SpeechWindows_SetScreen(void *, void *, s32);
void Pane_AddY(void *, f32);
void LifeTalkScreen_CreateInserts(void *arg0) {
    LifeTalkInserts_New(arg0, M2C_FIELD(arg0, s32 *, 0x2B98), M2C_FIELD(arg0, s32 *, 0x2B9C));
}

extern void *SeasonMessage_Add(void *, s32, s32, s32, s32);
extern void TextWindow_SetCursorEnabled(void *, s32);
extern void TextWindow_SetPosXY(void *, f32, f32);
extern void TextWindow_SetLineHeight(void *, s32, void *);
extern s16 *Layout_GetPlace(s32, s32);
void *SeasonMessage_Add(void *, s32, s32, s32, s32);
void TextWindow_SetCursorEnabled(void *, s32);
void TextWindow_SetPosXY(void *, f32, f32);
void TextWindow_SetLineHeight(void *, s32, void *);
s16 *Layout_GetPlace(s32, s32);
/* Adds the box where the words of the talks are written. */
void *LifeTalkScreen_AddMessage(void *arg0) {
    s16 *a[2];
    s16 *b;
    void *o = SeasonMessage_Add(arg0, *(s32 *)((u8 *)arg0 + 0x2B9C), 3, 1, 1);
    TextWindow_SetCursorEnabled(o, 0);
    a[0] = Layout_GetPlace(0x10AD, 0x4000008C);
    a[1] = Layout_GetPlace(0x10AD, 0x40000090);
    b = Layout_GetPlace(0x10AD, 0x40000034);
    TextWindow_SetPosXY(o, (f32)(a[0][0] + b[0]), (f32)(a[0][1] + b[1]));
    TextWindow_SetLineHeight(o, 0x10AD, a);
    return o;
}

void *fn_1_41AF28(void *arg0) {
    void *p = SpeechWindows_New(arg0);
    SpeechWindows_SetScreen(p, arg0, M2C_FIELD(arg0, s32 *, 0x2BA4));
    return p;
}
#pragma cplusplus on
struct V41AF70 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32);
};
struct W41AF70 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 v28();
};
struct P41AF70 { s16 x, y; };
struct I41AF70 { s32 a, b; u8 c; s32 d; u8 e, f; s32 g, h, i, j, k, l, m; };
struct Q41AF70 { s16 x, y; Q41AF70(u32 v) : x(v >> 16), y(v) {} };
extern "C" {
void *LifeBackdropHolder_Get(void *);
void *LifeStoryPictureHolder_Get(void *);
void *LifePlayerBoxHolder_Get(void *);
void *LifePortraitFrameHolder_Get(void *);
void *PanelHolder_Access(void *);
void *BigTextHolder_Get(void *);
void *LifeNamePlateHolder_Get(void *);
void *LifeTalkFaceHolder_Get(void *);
void TalkScreen_Build(void *);
s32 LifeBackdrop_New(s32, s32);
s32 LifeStoryPicture_New(s32, s32);
s32 LifePlayerBox_New(s32, void *);
void LifePlayerBoxHolder_Set(void *, s32);
void LifePlayerBox_SetValues(void *, I41AF70 *);
void *LifePortraitFrame_New(void *, s32, s32);
void *Screen_CreatePanel(void *, s32);
void PanelHolder_Set(void *, void *);
void *BigText_Add(void *, s32, s32, s32, s32);
void *LifeContactPlate_New(s32, s32);
u32 LifePortraitFrame_GetNamePlace(void *);
u32 LifePortraitFrame_GetFacePlace(void *);
void *LifeTalkFace_New(s32);
s16 *Layout_GetPlace(s32, s32);
void Picture_Load(void *, s32, s32);
}
extern const s32 lbl_1_rodata_14CE8;
extern "C" void LifeBackdropHolder_Set(void *a0, void *a1);
extern "C" void LifeStoryPictureHolder_Set(void *a0, void *a1);
extern "C" s32 Life_GetPlayerId(void);
extern "C" void *PlayerTable_GetById(u16);
extern "C" void *Season_GetMode(void);
extern "C" u8 Season_GetTeamOfPlayer(u16);
extern "C" s32 Life_GetShownCondition(void);
extern "C" u8 Life_GetConditionTrend(void);
extern "C" s32 Roster_IsPlayerInMajors(u16);
extern "C" u8 Life_GetEnergy(void);
extern "C" u8 Life_GetFatigue(void);
extern "C" s32 Life_GetMoney(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_GetYear(void *);
extern "C" s32 Season_GetMonth(void *);
extern "C" s32 Season_GetDayOfMonth(void *);
extern "C" s32 Season_GetWeekday(void *);
extern "C" void Screen_AttachNode(void *arg0, s32 arg1);
extern "C" void LifePortraitFrameHolder_Set(void *a0, void *a1);
extern "C" void BigTextHolder_Set(void *a0, void *a1);
extern "C" void LifeNamePlateHolder_Set(void *a0, void *a1);
extern "C" void LifeTalkFaceHolder_Set(void *a0, void *a1);
/* Builds the screen of the talks: background, status bar, portrait frame, name and face. */
extern "C" void LifeTalkScreen_BuildStep(void *selfv) {
    u8 *self = (u8 *)selfv;
    s16 *pos;
    TalkScreen_Build(self);
    LifeBackdropHolder_Set(self + 0x2BD4, (void *)LifeBackdrop_New(*(s32 *)(self + 0x2B98), -1));
    Pane_SetPosXY(LifeBackdropHolder_Get(self + 0x2BD4), 0.0f, 91.0f);
    ((V41AF70 *)LifeBackdropHolder_Get(self + 0x2BD4))->v10(0);
    LifeStoryPictureHolder_Set(self + 0x2BD8, (void *)LifeStoryPicture_New(*(s32 *)(self + 0x2B98), -1));
    Pane_SetPosXY(LifeStoryPictureHolder_Get(self + 0x2BD8), 156.0f, 91.0f);
    ((V41AF70 *)LifeStoryPictureHolder_Get(self + 0x2BD8))->v10(0);
    LifePlayerBoxHolder_Set(self + 0x2BC8, LifePlayerBox_New(*(s32 *)(self + 0x2B98), self));
    ((V41AF70 *)LifePlayerBoxHolder_Get(self + 0x2BC8))->v10(1);
    I41AF70 r = { 0 };
    r.a = (u32)PlayerTable_GetById(Life_GetPlayerId());
    r.b = ((W41AF70 *)Season_GetMode())->v28();
    r.c = Season_GetTeamOfPlayer(Life_GetPlayerId());
    r.d = Life_GetShownCondition();
    r.e = Life_GetConditionTrend();
    r.f = Roster_IsPlayerInMajors(Life_GetPlayerId());
    r.g = Life_GetEnergy();
    r.h = Life_GetFatigue();
    r.i = Life_GetMoney();
    r.j = Season_GetYear(Season_GetCalendar());
    r.k = Season_GetMonth(Season_GetCalendar());
    r.l = Season_GetDayOfMonth(Season_GetCalendar());
    r.m = Season_GetWeekday(Season_GetCalendar());
    LifePlayerBox_SetValues(LifePlayerBoxHolder_Get(self + 0x2BC8), &r);
    Screen_AttachNode(self + 0x2CE0, *(s32 *)(self + 0x2B98));
    Screen_AttachNode(self + 0x2BE0, (s32)(self + 0x2CE0));
    Pane_SetRoot(self + 0x2BE0, 0);
    Picture_Load(self + 0x2BE0, 0x10AD, 0x4000011C);
    LifePortraitFrameHolder_Set(self + 0x2BC4, LifePortraitFrame_New(self + 0x2CE0, 0, 1));
    pos = Layout_GetPlace(0x10AD, 0x40000080);
    Pane_SetPosXY(LifePortraitFrameHolder_Get(self + 0x2BC4), pos[0], pos[1]);
    PanelHolder_Set(self + 0x2BB8, Screen_CreatePanel(self + 0x2CE0, 6));
    Pane_SetRoot(PanelHolder_Access(self + 0x2BB8), 0);
    s16 *p88 = Layout_GetPlace(0x10AD, 0x40000088);
    s32 x = p88[0];
    s32 y = p88[1];
    pos = Layout_GetPlace(0x10AD, 0x40000084);
    x -= pos[0];
    y -= pos[1];
    ((V41AF70 *)PanelHolder_Access(self + 0x2BB8))->v3C(x, y);
    Pane_SetPosXY(PanelHolder_Access(self + 0x2BB8), pos[0], pos[1]);
    pos = Layout_GetPlace(0x10AD, 0x40000034);
    Pane_SetPosXY(self + 0x2CE0, pos[0], pos[1]);
    BigTextHolder_Set(self + 0x2BBC, BigText_Add(self + 0x2CE0, 0x80, (u16)lbl_1_rodata_14CE8, 0, 0));
    Pane_SetRoot(BigTextHolder_Get(self + 0x2BBC), 0);
    Pane_AddY(BigTextHolder_Get(self + 0x2BBC), -50.0f);
    LifeNamePlateHolder_Set(self + 0x2BCC, LifeContactPlate_New(*(s32 *)(self + 0x2B98), 1));
    Pane_SetRoot(LifeNamePlateHolder_Get(self + 0x2BCC), 0);

    Q41AF70 p __attribute__((aligned(4))) = Q41AF70(LifePortraitFrame_GetNamePlace(LifePortraitFrameHolder_Get(self + 0x2BC4)));
    Pane_SetPosXY(LifeNamePlateHolder_Get(self + 0x2BCC), p.x, p.y);
    ((V41AF70 *)LifeNamePlateHolder_Get(self + 0x2BCC))->v10(0);
    LifeTalkFaceHolder_Set(self + 0x2BD0, LifeTalkFace_New(*(s32 *)(self + 0x2B98)));

    Q41AF70 q __attribute__((aligned(4))) = Q41AF70(LifePortraitFrame_GetFacePlace(LifePortraitFrameHolder_Get(self + 0x2BC4)));
    Pane_SetPosXY(LifeTalkFaceHolder_Get(self + 0x2BD0), q.x, q.y);
    ((V41AF70 *)LifeTalkFaceHolder_Get(self + 0x2BD0))->v10(0);
}
#pragma cplusplus reset


/* Runs one frame of the talks and goes on loading the figure of the player. */
void LifeTalkScreen_RunFrame(u8 *arg0) {
    if (arg0[0x2E05] == 0) {
        LifeTalkScreen_LoadFigure(arg0);
    }
    Screen_RunState(arg0);
}

s32 fn_1_41B4B8(void) { return 0; }

/* Leaves the talks for the next noted scene, or for the home menu. */
void LifeTalkScreen_GoToNextScene(void *arg0) {
    if (LifeSceneQueue_HasNext(LifeSceneQueue_Get()) != 0) {
        SeasonScreen_GoToScene(arg0, Life_PopNextScene(LifeSceneQueue_Get()), 0);
    } else {
        SeasonScreen_GoToScene(arg0, 0x14F, 0);
    }
}

/* Changes the figure when another person talks and handles the talk. */
void LifeTalkScreen_Update(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x2E08);
    if (v != 0x21 && arg0[0x2E04] != 0) {
        LifeTalkScreen_ChangeFigure(arg0, v);
    }
    TalkScreen_Update(arg0);
}

/* A screen position packed as x in the high half and y in the low half. */
typedef struct PackedPos {
    s16 x;
    s16 y;
} PackedPos;

extern void *CharacterViews_GetView(void *, s32);
extern void *LifePortraitFrameHolder_Get(void *);
extern u8 Player_GetRecordTeam(void *);
extern void Player_SetRecordTeam(void *, s32);

/* Hides the figure when the screen of the talks leaves. */
void LifeTalkScreen_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    arg0[0x2E05] = 1;
    if (arg0[0x2E04] != 0) {
        CharacterView_SetVisible(CharacterViews_GetView(*(void **)(arg0 + 0x2DC8), 0), 0);
    }
}
#pragma cplusplus on
extern "C" void *MessageQueue_GetDetails(void *);
extern "C" u8 *LifeSeason_GetTeamState(void);
#pragma use_lmw_stmw on
/* what the info panel shows: a text, a player or a fixed message */
struct PanelInfo41B5C4 { s32 kind; s32 unk4; s16 message; u32 bits; s16 unk10; u8 unk12, unk13; };
class Panel41B5C4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void setPlayer(void *); virtual void vf4C();
    virtual void setInfo(PanelInfo41B5C4 *);
};
class Screen41B5C4 : public Cls41C348 { public:
    virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128();
    virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140();
    virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(); virtual void vf170();
    virtual void vf174(); virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184(); virtual void vf188();
    virtual void vf18C(); virtual void vf190(); virtual void vf194(); virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    virtual void addName(void *, void *);
};
struct Text41B5C4 { u8 data[0xE4]; };
extern "C" {
void *SeasonMessage_GetQueue(void);
void *LifeNamePlateHolder_Get(void *);
void *LifeTalkFaceHolder_Get(void *);
void *LifeContactInfo_Create(u8 *);
s32 Life_GetPlayerId(void);
void *PlayerTable_GetById(u16);
void Player_Create(void *);
void *Life_GetPlayerSlot(void);
void Player_UnpackWithRosterEntry(void *, void *, void *);
void Player_SetUniformNumber(void *, s32);
s32 fn_1_16EA4(void *);
void Player_Destroy(void *, s32);
void LifeTalkFace_SetPicture(void *, s32, s32);
s32 LifeSeason_GetOakley(void);
s32 fn_1_4A3960(void);
s32 Life_GetSpouse(void);
}
#define PANEL ((Panel41B5C4 *)LifeNamePlateHolder_Get(self + 0x2BCC))
#define DETAIL ((Panel41B5C4 *)LifeTalkFaceHolder_Get(self + 0x2BD0))
/* Shows who is talking: his name and his face or figure. */
extern "C" void LifeTalkScreen_ShowSpeaker(u8 *self, s32 item, s32 sub) {
    PanelInfo41B5C4 info;
    void *player;
    u16 first, second;
    *(s32 *)(self + 0x2DC4) = item;
    *(s32 *)(self + 0x2DC0) = sub;
    LifeContactInfo_Create((u8 *)&info);
    first = *(u16 *)(((s32 (*)(s32))MessageQueue_GetDetails)((s32)(SeasonMessage_GetQueue())) + 0xAE4);
    second = *(u16 *)(((s32 (*)(s32))MessageQueue_GetDetails)((s32)(SeasonMessage_GetQueue())) + 0xAE6);
    PANEL->show(1);
    DETAIL->show(1);
    switch (item) {
    case 0:
        player = PlayerTable_GetById(Life_GetPlayerId());
        PANEL->setPlayer(player);
        DETAIL->show(0);
        break;
    case 1: {
        Text41B5C4 name;
        Player_Create(&name);
        player = PlayerTable_GetById(Life_GetPlayerId());
        Player_UnpackWithRosterEntry(&name, Life_GetPlayerSlot(), player);
        ((Screen41B5C4 *)self)->addName(&name, (void *)((s32 (*)(void))LifeSeason_GetTeamState)());
        Player_SetUniformNumber(&name, 0);
        info.kind = 2;
        if ((u8)fn_1_16EA4(&name) == 1) {
            info.message = 12;
        } else {
            info.message = 14;
        }
        PANEL->setInfo(&info);
        DETAIL->show(0);
        Player_Destroy(&name, -1);
        break;
    }
    case 2: {
        Text41B5C4 name;
        Player_Create(&name);
        player = PlayerTable_GetById(Life_GetPlayerId());
        Player_UnpackWithRosterEntry(&name, Life_GetPlayerSlot(), player);
        ((Screen41B5C4 *)self)->addName(&name, (void *)((s32 (*)(void))LifeSeason_GetTeamState)());
        Player_SetUniformNumber(&name, 0);
        info.kind = 2;
        if ((u8)fn_1_16EA4(&name) == 1) {
            info.message = 13;
        } else {
            info.message = 15;
        }
        PANEL->setInfo(&info);
        DETAIL->show(0);
        Player_Destroy(&name, -1);
        break;
    }
    case 3:
        if (first == 0) {
            PANEL->show(0);
        } else {
            player = PlayerTable_GetById(first);
            PANEL->setPlayer(player);
        }
        DETAIL->show(0);
        break;
    case 4:
        if (second == 0) {
            PANEL->show(0);
        } else {
            player = PlayerTable_GetById(second);
            PANEL->setPlayer(player);
        }
        DETAIL->show(0);
        break;
    case 5:
        info.kind = 2;
        info.message = 18;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 6:
        DETAIL->show(0);
        break;
    case 7:
        info.kind = 2;
        info.message = 20;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 8:
        info.kind = 2;
        info.message = 1;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 9:
        info.kind = 2;
        info.message = 2;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 10:
        info.kind = 2;
        info.message = 3;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 11:
        info.kind = 2;
        info.message = 4;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 12:
        info.kind = 2;
        info.message = 5;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 13:
        info.kind = 2;
        info.message = 6;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 14:
        info.kind = 2;
        info.message = 7;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 15:
        info.kind = 2;
        info.message = 8;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 16:
        info.kind = 2;
        info.message = 9;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 17:
        info.kind = 2;
        info.message = 10;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 18:
        info.kind = 2;
        info.message = 11;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 19:
        if ((u16)LifeSeason_GetOakley() == 0) {
            PANEL->show(0);
        } else {
            player = PlayerTable_GetById((u16)LifeSeason_GetOakley());
            PANEL->setPlayer(player);
        }
        DETAIL->show(0);
        break;
    case 20:
        info.kind = 2;
        info.message = 16;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 21:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 22:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 23:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 24:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 25:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 26:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 27:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 28:
        PANEL->show(0);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    case 29:
        if (fn_1_4A3960() != 0) {
            info.kind = 2;
            info.message = 17;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, item, sub);
        } else {
            info.kind = 2;
            info.message = 6;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 13, sub);
        }
        break;
    case 30:
        if (Life_GetSpouse() == 6) {
            info.kind = 2;
            info.message = 6;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 13, sub);
        } else if (Life_GetSpouse() == 7) {
            info.kind = 2;
            info.message = 7;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 14, sub);
        } else if (Life_GetSpouse() == 8) {
            info.kind = 2;
            info.message = 8;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 15, sub);
        } else if (Life_GetSpouse() == 9) {
            info.kind = 2;
            info.message = 9;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 16, sub);
        } else if (Life_GetSpouse() == 10) {
            info.kind = 2;
            info.message = 10;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 17, sub);
        } else if (Life_GetSpouse() == 11) {
            info.kind = 2;
            info.message = 11;
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, 18, sub);
        } else if (Life_GetSpouse() != 0) {
            info.kind = 2;
            info.message = Life_GetSpouse();
            PANEL->setInfo(&info);
            LifeTalkFace_SetPicture(DETAIL, item, sub);
            DETAIL->show(1);
        } else {
            DETAIL->show(0);
        }
        break;
    case 31:
        PANEL->show(0);
        DETAIL->show(0);
        break;
    case 32:
        info.kind = 2;
        info.message = 21;
        PANEL->setInfo(&info);
        LifeTalkFace_SetPicture(DETAIL, item, sub);
        break;
    }
    *(s32 *)(self + 0x2E08) = item;
}
#undef PANEL
#undef DETAIL
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void PackedDate_Clear(u32 *arg0);
void LifeContactInfo_Clear(u8 *self);
/* Starts empty the data of a person or player known. */
void *LifeContactInfo_Create(u8 *arg0) {
    PackedDate_Clear((u32 *)(arg0 + 0xC));
    LifeContactInfo_Clear(arg0);
    return arg0;
}

/* Empties a date kept in a few bits. */
void PackedDate_Clear(u32 *arg0) {
    *arg0 = *arg0 & 0x7FFF;
}

/* Empties the data of a person or player known. */
void LifeContactInfo_Clear(u8 *self) {
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s16 *)(self + 8) = 0;
    *(s16 *)(self + 0x10) = 0;
    *(u8 *)(self + 0x12) = 0;
    *(u8 *)(self + 0x13) = 0;
}

void fn_1_41C318(void) {
}

typedef void (*Fn41C31C)(VObj41C *, s32, s32);
#pragma cplusplus on
/* Changes who is talking and puts his first face. */
extern "C" void LifeTalkScreen_SetSpeaker(VObj41C *self, s32 arg) {
    if (self->i2DC4 != arg) {
        self->i2DC4 = arg;
        self->i2DC0 = 0;
    }
    ((Cls41C348 *)self)->vfF0(arg, self->i2DC0);
}
#pragma cplusplus reset
extern void fn_1_41C318(void);

#pragma cplusplus on
extern "C" void fn_1_41C348(Cls41C348 *self, s32 arg) {
    self->vfF8(arg, 1);
}

extern "C" s32 LifeSeason_GetDayPart(void);
extern "C" void *Life_GetHouse(void);
extern "C" s32 LifeBackdrop_FindHouse(void *, s32);
extern "C" void LifeBackdrop_SetPicture(void *, s32);
extern "C" void LifeStoryPicture_SetPicture(void *, s32);
extern "C" void *LifeStoryPictureHolder_Get(void *);
extern "C" void *LifeBackdropHolder_Get(void *);
/* Chooses the place of the talk: the player's house or the drawing of his agent. */
extern "C" void LifeTalkScreen_SetPlace(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        s32 x = LifeSeason_GetDayPart();
        s32 ret = LifeBackdrop_FindHouse(Life_GetHouse(), x);
        LifeBackdrop_SetPicture(LifeBackdropHolder_Get(arg0 + 0x2BD4), ret);
        ((Cls41C35C *)LifeBackdropHolder_Get(arg0 + 0x2BD4))->vf10(1);
        ((Cls41C35C *)LifeStoryPictureHolder_Get(arg0 + 0x2BD8))->vf10(0);
    } else if (arg1 == 1) {
        s32 no = Life_GetAgent(arg0);
        void *obj = LifeStoryPictureHolder_Get(arg0 + 0x2BD8);
        s32 idx = no - 1;
        LifeStoryPicture_SetPicture(obj, optionSounds41AD[idx]);
        ((Cls41C35C *)LifeStoryPictureHolder_Get(arg0 + 0x2BD8))->vf10(1);
        LifeBackdrop_SetPicture(LifeBackdropHolder_Get(arg0 + 0x2BD4), 1);
        ((Cls41C35C *)LifeBackdropHolder_Get(arg0 + 0x2BD4))->vf10(1);
    }
}

#pragma cplusplus reset
/* the two files of the page: the first one is only known at run time */

__declspec(section ".rodata") static FilePair41C470 pageFiles41C470 = { { 0, 0x10AB } };
/* list of one file and its end */
s32 fileList41C470[2];
/* Tells which file has the background of a place of the talks. */
s32 *LifeTalkScreen_GetPlaceFile(void *arg0, s32 arg1) {
    FilePair41C470 files = pageFiles41C470;
    LifeMenu_GetBackdrop();
    files.file[0] = LifeBackdrop_GetFile();
    fileList41C470[0] = files.file[arg1];
    return fileList41C470;
}

#pragma c99 on
#pragma use_lmw_stmw on
void LifeTalkScreen_CreateFigure(u8 *);
void LifeTalkScreen_LoadFigureFiles(u8 *);
void LifeTalkScreen_BuildFigure(u8 *);
void fn_1_41CCE4(void);
void fn_1_41CCE8(void);
/* a step of the page's sequence: method and name */
typedef struct NamedStep41C600 { S41C3 method; char *name; } NamedStep41C600;
#pragma c99 on
#pragma use_lmw_stmw on
#pragma explicit_zero_data on
/* the steps have no names */
char stepName41C5C4[4] = "";
char stepName41C600[4] = "";
char stepName41C740[4] = "";
char stepName41CCE4[4] = "";
char stepName41CCE8[4] = "";
#pragma explicit_zero_data reset
S41C3 sMethod41C5C4 = { 0, -1, (s32)LifeTalkScreen_CreateFigure };
S41C3 sMethod41C600 = { 0, -1, (s32)LifeTalkScreen_LoadFigureFiles };
S41C3 sMethod41C740 = { 0, -1, (s32)LifeTalkScreen_BuildFigure };
S41C3 sMethod41CCE4 = { 0, -1, (s32)fn_1_41CCE4 };
S41C3 sMethod41CCE8 = { 0, -1, (s32)fn_1_41CCE8 };
/* Goes on loading, step by step, the figure of the person who talks. */
void LifeTalkScreen_LoadFigure(u8 *arg0) {
    NamedStep41C600 steps[5] = {
        { sMethod41C5C4, stepName41C5C4 },
        { sMethod41C600, stepName41C600 },
        { sMethod41C740, stepName41C740 },
        { sMethod41CCE4, stepName41CCE4 },
        { sMethod41CCE8, stepName41CCE8 },
    };
    LifeStepStack_Run(arg0 + 0x2DCC, steps, 5);
}
#pragma use_lmw_stmw reset
#pragma c99 reset
#pragma use_lmw_stmw reset
#pragma c99 reset
/* Creates the place for the figure of who talks. */
void LifeTalkScreen_CreateFigure(u8 *arg0) {
    *(void **)(arg0 + 0x2DC8) = CharacterViews_Create(arg0, 2);
    LifeStepStack_GoNext(arg0 + 0x2DCC);
}

void LifeTalkScreen_RequestFigureFiles(u8 *);
void LifeTalkScreen_WaitFigureFiles(u8 *);
void LifeTalkScreen_WaitScreenFiles(void *);
#pragma explicit_zero_data on
/* the steps have no names */
char stepName41C6B0[4] = "";
char stepName41C6E8[4] = "";
char stepName41C728[4] = "";
#pragma explicit_zero_data reset
S41C3 sMethod41C6B0 = { 0, -1, (s32)LifeTalkScreen_RequestFigureFiles };
S41C3 sMethod41C6E8 = { 0, -1, (s32)LifeTalkScreen_WaitFigureFiles };
S41C3 sMethod41C728 = { 0, -1, (s32)LifeTalkScreen_WaitScreenFiles };
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Page41C600;
typedef void (Page41C600::*Method41C600)();
/* a step of the page's sequence: method and name */
struct MethodStep41C600 { Method41C600 method; char *name; };
/* Loads the files of the figure, with its own three steps. */
extern "C" void LifeTalkScreen_LoadFigureFiles(u8 *arg0) {
    MethodStep41C600 steps[3] = {
        { *(Method41C600 *)&sMethod41C6B0, stepName41C6B0 },
        { *(Method41C600 *)&sMethod41C6E8, stepName41C6E8 },
        { *(Method41C600 *)&sMethod41C728, stepName41C728 },
    };
    LifeStepStack_Run(arg0 + 0x2DCC, steps, 3);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Asks for the files of the figure. */
void LifeTalkScreen_RequestFigureFiles(u8 *arg0) {
    CharacterViews_LoadFiles(*(void **)(arg0 + 0x2DC8));
    LifeStepStack_GoNext(arg0 + 0x2DCC);
}

/* Waits for the files of the figure. */
void LifeTalkScreen_WaitFigureFiles(u8 *arg0) {
    if (CharacterViews_WaitFiles(*(void **)(arg0 + 0x2DC8))) {
        LifeStepStack_GoNext(arg0 + 0x2DCC);
    }
}

/* Waits until the files of the screen are in too. */
void LifeTalkScreen_WaitScreenFiles(void *self) {
    if (*(u8 *)((u8 *)self + 0x2E06)) {
        LifeStepStack_GoNextOuter((u8 *)self + 0x2DCC);
    }
}

/* Builds the figure of the player, in his major or minor league uniform. */
void LifeTalkScreen_BuildFigure(u8 *arg0) {
    extern void CharacterViews_CreateAll(void *, s32);
    extern void CharacterView_SetFrameKind(void *, s32);
    extern u32 LifePortraitFrame_GetFacePlace(void *);
    extern void CharacterView_SetPlace(void *, f32, f32);
    extern void Player_Create(void *);
    extern s32 Life_GetPlayerId(void);
    extern void *PlayerTable_GetById(u16);
    extern void *Life_GetPlayerSlot(void);
    extern void Player_UnpackWithRosterEntry(void *, void *, void *);
    extern s32 Roster_IsPlayerInMajors(u16);
    extern void CharacterView_SetPose(void *, s32, void *);
    extern void Player_Destroy(void *, s32);
    struct {
        u16 pos[2];
        u8 text[0xE4];
    } label;
    void *obj;
    u32 r;
    s32 flag;
    u16 v;

    CharacterViews_CreateAll(*(void **)(arg0 + 0x2DC8), *(s32 *)(arg0 + 0x2B9C));
    obj = CharacterViews_GetView(*(void **)(arg0 + 0x2DC8), 0);
    CharacterView_SetFrameKind(obj, 0);
    r = LifePortraitFrame_GetFacePlace(LifePortraitFrameHolder_Get(arg0 + 0x2BC4));
    label.pos[0] = r >> 16;
    label.pos[1] = r;
    CharacterView_SetPlace(obj, ((PackedPos *)label.pos)->x, ((PackedPos *)label.pos)->y);
    Player_Create(label.text);
    Player_UnpackWithRosterEntry(label.text, Life_GetPlayerSlot(), PlayerTable_GetById(Life_GetPlayerId()));
    flag = Roster_IsPlayerInMajors(Life_GetPlayerId());
    v = Player_GetRecordTeam(label.text);
    if (flag == 0) {
        v = v + 0x5C;
    }
    Player_SetRecordTeam(label.text, (u8)v);
    CharacterView_SetPose(obj, 0x24, label.text);
    Player_Destroy(label.text, -1);
    LifeStepStack_GoNext(arg0 + 0x2DCC);
    arg0[0x2E04] = 1;
}

extern void LifeStepStack_Run(void *, void *, s32);
extern void *CharacterViews_Create(void *, s32);
extern void LifeMenu_GetBackdrop(void);
extern s32 LifeBackdrop_GetFile(void);
extern const S41C600 lbl_1_rodata_2A0C0[3];
#pragma dont_inline on
void fn_1_41C888(void) {
    LifeStatus_ReleaseTeam();
}
#pragma use_lmw_stmw on
#pragma dont_inline on
typedef struct { u8 b[0xE4]; } R41C88C;
int CharacterView_SetVisible();
#pragma cplusplus on
class V41C88C { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void p64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void pC0();
    virtual void pC4();
    virtual void pC8();
    virtual void pCC();
    virtual void pD0();
    virtual void pD4();
    virtual void pD8();
    virtual void pDC();
    virtual void pE0();
    virtual void pE4();
    virtual void pE8();
    virtual void pEC();
    virtual void pF0();
    virtual void pF4();
    virtual void pF8();
    virtual void pFC();
    virtual void p100();
    virtual void p104();
    virtual void p108();
    virtual void p10C();
    virtual void p110();
    virtual void p114();
    virtual void p118();
    virtual void p11C();
    virtual void p120();
    virtual void p124();
    virtual void p128();
    virtual void p12C();
    virtual void p130();
    virtual void p134();
    virtual void p138();
    virtual void p13C();
    virtual void p140();
    virtual void p144();
    virtual void p148();
    virtual void p14C();
    virtual void p150();
    virtual void p154();
    virtual void p158();
    virtual void p15C();
    virtual void p160();
    virtual void p164();
    virtual void p168();
    virtual void p16C();
    virtual void p170();
    virtual void p174();
    virtual void p178();
    virtual void p17C();
    virtual void p180();
    virtual void p184();
    virtual void p188();
    virtual void p18C();
    virtual void p190();
    virtual void p194();
    virtual void p198();
    virtual void p19C();
    virtual void p1A0();
    virtual void v1A4(void *, void *);
};
extern "C" {
void *CharacterViews_GetView(void *, s32);
void Player_Create(void *);
void Player_Destroy(void *, s32);
void *PlayerTable_GetById(u16);
void Player_Unpack(void *, void *);
s32 Life_GetPlayerId(void);
u8 *LifeSeason_GetTeamState(void);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(u16);
u8 Player_GetRecordTeam(void *);
void Player_SetLevel(void *, u32);
void Player_SetRecordTeam(void *, s32);
void CharacterView_SetPose(void *, s32, void *);
s32 fn_1_16EA4(void *);
void Player_SetSkinColor(void *, s32);
void Player_SetUniformNumber(void *, s32);
void *MessageQueue_GetDetails(void *);
void *SeasonMessage_GetQueue(void);
}
/* Changes the figure for the one of the person who talks now. */
extern "C" void LifeTalkScreen_ChangeFigure(u8 *self, s32 idx)
{
    void *m = CharacterViews_GetView(*(void **)(self + 0x2DC8), 0);
    if (*(s32 *)(self + 0x2E0C) == idx) {
        if ((u32)(idx - 3) > 1) return;
    }
    R41C88C a;
    u8 *s;
    s32 k;
    u16 num;
    Player_Create(&a);
    Player_Unpack(&a, PlayerTable_GetById(Life_GetPlayerId()));
    s = LifeSeason_GetTeamState();
    k = Roster_IsPlayerInMajors(Life_GetPlayerId());
    num = Player_GetRecordTeam(&a);
    if ((u16)(num + 0xFFFF) <= 0x1D) {
        if (k == 0) {
            num = num + 0x5C;
            Player_SetLevel(&a, 2);
        } else {
            Player_SetLevel(&a, 1);
        }
    } else {
        num = 0;
    }
    Player_SetRecordTeam(&a, (u8)num);
    ((V41C88C *)self)->v1A4(&a, s);
    if (idx != 3) *(u16 *)(self + 0x2E10) = 0;
    if (idx != 4) *(u16 *)(self + 0x2E12) = 0;
    ((void (*)(void *, s32))CharacterView_SetVisible)(m, 1);
    if (idx == 0) {
        CharacterView_SetPose(m, 0x24, &a);
    } else if (idx == 1) {
        if ((u8)fn_1_16EA4(&a) == 1) Player_SetSkinColor(&a, s[0]);
        else Player_SetSkinColor(&a, s[8]);
        Player_SetUniformNumber(&a, 0);
        CharacterView_SetPose(m, 0x25, &a);
    } else if (idx == 2) {
        if ((u8)fn_1_16EA4(&a) == 1) Player_SetSkinColor(&a, s[4]);
        else Player_SetSkinColor(&a, s[0xC]);
        Player_SetUniformNumber(&a, 0);
        CharacterView_SetPose(m, 0x27, &a);
    } else if (idx == 3) {
        R41C88C b;
        u16 t;
        Player_Create(&b);
        t = *(u16 *)((u8 *)MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0xAE4);
        if (t == 0) {
            ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
        } else if (t != *(u16 *)(self + 0x2E10)) {
            u16 num;
            s32 k;
            Player_Unpack(&b, PlayerTable_GetById(t));
            k = Roster_IsPlayerInMajors(t);
                    num = Player_GetRecordTeam(&b);
                    if ((u16)(num + 0xFFFF) <= 0x1D) {
                        if (k == 0) num = num + 0x5C;
                    } else {
                        num = 0;
                    }
                    Player_SetRecordTeam(&b, (u8)num);
            CharacterView_SetPose(m, 0x23, &b);
        }
            *(u16 *)(self + 0x2E10) = t;
        Player_Destroy(&b, -1);
    } else if (idx == 4) {
        R41C88C c;
        u16 t;
        Player_Create(&c);
        t = *(u16 *)((u8 *)MessageQueue_GetDetails(SeasonMessage_GetQueue()) + 0xAE6);
        if (t == 0) {
            ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
        } else if (t != *(u16 *)(self + 0x2E12)) {
            u16 num;
            s32 k;
            Player_Unpack(&c, PlayerTable_GetById(t));
            k = Roster_IsPlayerInMajors(t);
                    num = Player_GetRecordTeam(&c);
                    if ((u16)(num + 0xFFFF) <= 0x1D) {
                        if (k == 0) num = num + 0x5C;
                    } else {
                        num = 0;
                    }
                    Player_SetRecordTeam(&c, (u8)num);
            CharacterView_SetPose(m, 0x23, &c);
        }
            *(u16 *)(self + 0x2E12) = t;
        Player_Destroy(&c, -1);
    } else if (idx == 0x13) {
        if ((u16)LifeSeason_GetOakley() != 0) {
            Player_Unpack(&a, PlayerTable_GetById(LifeSeason_GetOakley()));
            k = Roster_IsPlayerInMajors(LifeSeason_GetOakley());
                    num = Player_GetRecordTeam(&a);
                    if ((u16)(num + 0xFFFF) <= 0x1D) {
                        if (k == 0) num = num + 0x5C;
                    } else {
                        num = 0;
                    }
                    Player_SetRecordTeam(&a, (u8)num);
            CharacterView_SetPose(m, 0x23, &a);
        } else {
            ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
        }
    } else {
        ((void (*)(void *, s32))CharacterView_SetVisible)(m, 0);
    }
    *(s32 *)(self + 0x2E0C) = idx;
    *(s32 *)(self + 0x2E08) = 0x21;
    Player_Destroy(&a, -1);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset


void fn_1_41CCE4(void) {
}

void fn_1_41CCE8(void) {
}
extern s32 Life_GetPlayerId(void);
extern void *PlayerTable_GetById(u16);
extern void *Season_GetMode(void);
extern u8 Season_GetTeamOfPlayer(u16);
extern s32 Life_GetShownCondition(void);
extern u8 Life_GetConditionTrend(void);
extern s32 Roster_IsPlayerInMajors(u16);
extern u8 Life_GetEnergy(void);
extern u8 Life_GetFatigue(void);
extern s32 Life_GetMoney(void);
extern void *Season_GetCalendar(void);
extern s32 Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern s32 Season_GetWeekday(void *);
extern u32 lbl_1_bss_1D550[];
extern void LifeStatus_Copy(S41CDF4 *dst, const S41CDF4 *src);
#pragma cplusplus on
class V41CCEC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 v8(); };
/* Keeps the player's data of this moment: team, form, energy, money and date. */
extern "C" void LifeStatus_Keep(void) {
    S41CDF4 r = { 0 };
    r.a = (u32)PlayerTable_GetById(Life_GetPlayerId());
    r.b = ((V41CCEC *)Season_GetMode())->v8();
    r.c = Season_GetTeamOfPlayer(Life_GetPlayerId());
    r.d = Life_GetShownCondition();
    r.e = Life_GetConditionTrend();
    r.f = Roster_IsPlayerInMajors(Life_GetPlayerId());
    r.g = Life_GetEnergy();
    r.h = Life_GetFatigue();
    r.i = Life_GetMoney();
    r.j = Season_GetYear(Season_GetCalendar());
    r.k = Season_GetMonth(Season_GetCalendar());
    r.l = Season_GetDayOfMonth(Season_GetCalendar());
    r.m = Season_GetWeekday(Season_GetCalendar());
    LifeStatus_Copy((S41CDF4 *)&(*(S1D550 *)lbl_1_bss_1D550), &r);
}
#pragma cplusplus reset


/* Copies the data of the status bar. */
void LifeStatus_Copy(S41CDF4 *dst, const S41CDF4 *src) {
    dst->a = src->a; dst->b = src->b; dst->c = src->c; dst->d = src->d;
    dst->e = src->e; dst->f = src->f; dst->g = src->g; dst->h = src->h;
    dst->i = src->i; dst->j = src->j; dst->k = src->k; dst->l = src->l;
    dst->m = src->m;
}


extern u32 lbl_1_bss_1D550[];
s32 Season_GetClubId(u32);
u8 Player_GetRecordTeam(void *);
u8 *Life_GetOldTeamState(void);
void TeamStaffLook_Copy(S41CF84 *dst, const S41CF84 *src);
void Player_SetLevel(void *, u32);
void Player_SetRecordTeam(void *, s32);

/* Dresses a figure with the team the player had when his data were kept. */
void LifeStatus_ApplyKeptTeam(void *arg0, S41CF84 *arg1) {
    u8 flag = (*(S1D550 *)lbl_1_bss_1D550).unk11;
    u16 v;
    if (lbl_1_bss_1D580[0]) {
        v = Season_GetClubId((*(S1D550 *)lbl_1_bss_1D550).unk4);
        if (v != Player_GetRecordTeam(arg0)) {
            TeamStaffLook_Copy(arg1, (S41CF84 *)Life_GetOldTeamState());
        }
        if (v >= 1 && v <= 30) {
            if (flag == 0) {
                v = v + 92;
            }
        } else if (v < 93 || v > 122) {
            v = 0;
        }
        if (flag != 0) {
            Player_SetLevel(arg0, 1);
        } else {
            Player_SetLevel(arg0, 2);
        }
        Player_SetRecordTeam(arg0, (u8)v);
    }
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Copies the looks of the persons of the team. */
void TeamStaffLook_Copy(S41CF84 *dst, const S41CF84 *src) {
    dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
    dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
    dst->a8 = src->a8; dst->a9 = src->a9; dst->aA = src->aA; dst->aB = src->aB;
    dst->aC = src->aC; dst->aD = src->aD; dst->aE = src->aE; dst->aF = src->aF;
    dst->a10 = src->a10; dst->a14 = src->a14;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
void fn_1_41D028(void) {
}

void fn_1_41D02C(void) {
}

void fn_1_41D030(void) {
}

#pragma dont_inline reset
s32 fn_1_41D034(void) { return 0; }

s32 fn_1_41D03C(void) { return 0; }

void fn_1_41D044(void) {
}

void fn_1_41D048(void) {
}

void fn_1_41D04C(void) {
}

void fn_1_41D050(void) {
}

void fn_1_41D054(void) {
}

void fn_1_41D058(void) {
}

void fn_1_41D05C(void) {
}

void fn_1_41D060(void) {
}

void fn_1_41D064(void) {
}

void fn_1_41D068(void) {
}

void fn_1_41D06C(void) {
}

/* Starts the control of a task done in steps inside steps. */
void LifeStepStack_Create(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

/* Deletes the control of a task done in steps. */
int LifeStepStack_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells the control of steps which screen it works for. */
void LifeStepStack_SetOwner(int* arg0, int arg1) { *arg0 = arg1; }

extern void LifeStepStack_GoNext(void *);
/* Goes to the next step and starts again the inner ones. */
void LifeStepStack_GoNext(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the task that contains this one. */
void LifeStepStack_GoNextOuter(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of a list of steps. */
extern "C" void LifeStepStack_Run(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma cplusplus reset

/* Keeps the drawing that goes with a talk in an empty place. */
void LifeStoryPictureHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the drawing that goes with a talk that a screen keeps. */
extern "C" void *LifeStoryPictureHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma optimization_level 1
extern "C" void * LifeStoryPictureHolder_Access(void *arg0);
/* Gives the kept drawing that goes with a talk. */
extern "C" void * LifeStoryPictureHolder_Get(void *arg0) { return LifeStoryPictureHolder_Access(arg0); }
/* Reads the kept drawing that goes with a talk. */
extern "C" void *LifeStoryPictureHolder_Access(void *arg0) { return *(void **)arg0; }
#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new drawing that goes with a talk and deletes the old one. */
extern "C" void LifeStoryPictureHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the background picture of MLB Life in an empty place. */
void LifeBackdropHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the background picture of MLB Life that a screen keeps. */
extern "C" void *LifeBackdropHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeBackdropHolder_Access(void *arg0);
/* Gives the kept background picture of MLB Life. */
extern "C" void * LifeBackdropHolder_Get(void *arg0) { return LifeBackdropHolder_Access(arg0); }
/* Reads the kept background picture of MLB Life. */
extern "C" void *LifeBackdropHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new background picture of MLB Life and deletes the old one. */
extern "C" void LifeBackdropHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the face of the person who talks in an empty place. */
void LifeTalkFaceHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the face of the person who talks that a screen keeps. */
extern "C" void *LifeTalkFaceHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void * LifeTalkFaceHolder_Access(void *arg0);
/* Gives the kept face of the person who talks. */
extern "C" void * LifeTalkFaceHolder_Get(void *arg0) { return LifeTalkFaceHolder_Access(arg0); }
/* Reads the kept face of the person who talks. */
extern "C" void *LifeTalkFaceHolder_Access(void *arg0) { return *(void **)arg0; }
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new face of the person who talks and deletes the old one. */
extern "C" void LifeTalkFaceHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the plate with the name of who talks in an empty place. */
void LifeNamePlateHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the plate with the name of who talks that a screen keeps. */
extern "C" void *LifeNamePlateHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeNamePlateHolder_Access(void *arg0);
/* Gives the kept plate with the name of who talks. */
extern "C" void * LifeNamePlateHolder_Get(void *arg0) { return LifeNamePlateHolder_Access(arg0); }
/* Reads the kept plate with the name of who talks. */
extern "C" void *LifeNamePlateHolder_Access(void *arg0) {
    void *r;
    for (;;) {
        r = *(void **)arg0;
        break;
    }
    return r;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new plate with the name of who talks and deletes the old one. */
extern "C" void LifeNamePlateHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the frame of a portrait in an empty place. */
void LifePortraitFrameHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the frame of a portrait that a screen keeps. */
extern "C" void *LifePortraitFrameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePortraitFrameHolder_Access(void *arg0);
/* Gives the kept frame of a portrait. */
extern "C" void * LifePortraitFrameHolder_Get(void *arg0) { return LifePortraitFrameHolder_Access(arg0); }
/* Reads the kept frame of a portrait. */
extern "C" void *LifePortraitFrameHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new frame of a portrait and deletes the old one. */
extern "C" void LifePortraitFrameHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the text in big letters in an empty place. */
void BigTextHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the text in big letters that a screen keeps. */
extern "C" void *BigTextHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *LifePortraitFrameHolder_Get(void *);
extern "C" void * BigTextHolder_Access(void *arg0);
/* Gives the kept text in big letters. */
extern "C" void * BigTextHolder_Get(void *arg0) { return BigTextHolder_Access(arg0); }
/* Reads the kept text in big letters. */
extern "C" void *BigTextHolder_Access(void *arg0) { return LifePortraitFrameHolder_Get(arg0); }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new text in big letters and deletes the old one. */
extern "C" void BigTextHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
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
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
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
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void TalkScreen_Init(void);
extern void TalkScreen_StartEnter(void);
extern void TalkScreen_StepNone(void);
extern void TalkScreen_StepShowMessage(void);
extern void TalkScreen_StepWaitMessage(void);
extern void TalkScreen_StepNextMessage(void);
extern void TalkScreen_StepRepeat(void);
extern void TalkScreen_IsShowingMessage(void);
extern void TalkScreen_FadeIn(void);
extern void TalkScreen_FadeOut(void);
extern void TalkScreen_StartCall(void);
extern void TalkScreen_EndCall(void);
extern void TalkScreen_IsCallDone(void);
extern void TalkScreen_PushInsert(void);
extern void TalkScreen_CloseInsert(void);
extern void TalkScreen_TurnInsertPage(void);
extern void TalkScreen_IsInsertIdle(void);
extern void TalkScreen_NeedsInsertAccept(void);
extern void TalkScreen_HasMoreInsertPages(void);
extern void TalkScreen_RemoveInsertNow(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_134C80[108] = {
    0, 0, (void *)LifeTalkScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)LifeTalkScreen_RunFrame, (void *)LifeTalkScreen_Release, (void *)TalkScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeTalkScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)LifeTalkScreen_StartBuild, (void *)LifeTalkScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeTalkScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TalkScreen_StartEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTalkScreen_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeTalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)LifeTalkScreen_SetSpeaker,
    (void *)fn_1_41C348, (void *)fn_1_41D064, (void *)fn_1_41D060, (void *)fn_1_41D05C,
    (void *)LifeTalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054, (void *)fn_1_41D050,
    (void *)fn_1_41D04C, (void *)TalkScreen_FadeIn, (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert,
    (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage, (void *)fn_1_41D048, (void *)fn_1_41D044, (void *)fn_1_41D03C,
    (void *)fn_1_41D034, (void *)TalkScreen_RemoveInsertNow, (void *)TalkScreen_IsInsertIdle, (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept,
    (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone, (void *)fn_1_41D030, (void *)TalkScreen_IsShowingMessage, (void *)fn_1_41D02C,
    (void *)fn_1_41D028, (void *)LifeTalkScreen_GetPlaceFile, (void *)LifeTalkScreen_CreateCalls, (void *)LifeTalkScreen_CreateInserts,
    (void *)LifeTalkScreen_AddMessage, (void *)fn_1_41AF28, (void *)fn_1_41D06C, (void *)TalkScreen_StepNone,
    (void *)TalkScreen_StepShowMessage, (void *)TalkScreen_StepWaitMessage, (void *)TalkScreen_StepNextMessage, (void *)TalkScreen_StepRepeat, (void *)fn_1_41B4B8,
    (void *)LifeTalkScreen_GoToNextScene, (void *)fn_1_41C318, (void *)fn_1_41C888, 0
};
u32 lbl_1_bss_1D588[2];
u8 lbl_1_bss_1D580[8];
u32 lbl_1_bss_1D550[12];
