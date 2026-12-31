/* Functions from 0x00518964 to 0x00524D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern u8 gProfilePitchingFiles[68];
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
extern void *lbl_1_data_144D18[];
extern u8 lbl_1_data_1445B0[224];
extern const f32 lbl_1_rodata_36298;

extern u8 packs518C28[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *ProfileMemorialMenu_Create(void *);
void *ProfilePitchingMenu_Create(void *);
extern u8 lbl_1_data_1447FC[220];
extern void *lbl_1_data_144690[];
s16 *Layout_GetPlace(s32, void *);
void Pane_SetPosXY(void *, f32, f32);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void MenuScreen_Build(void *);

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);

extern u8 gProfilePitchingFiles[68];

extern void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern u8 gProfileBattingFiles[68];

void *ProfileBattingMenu_Create(void *);

extern u8 helpTexts_51D068[68];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void ProfileFielderRecordMenu_ShowStat(void *arg0, void *arg1, u32 arg2, s32 arg3);
void Node_SetAlpha(void *, f32);
f32 Node_GetAlpha(void *);
void Pane_SetPosXY(void *, f32, f32);
}
class Obj51EA14 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};
struct G51EA14 {
    u8 p0[0x2938];
    u32 tbl[32][19];
    u8 p1[0x7FA0 - 0x2938 - 32 * 0x4C];
    Obj51EA14 *obj[11][7];
};

#pragma fp_contract reset
#pragma cplusplus reset


extern void NumberText_SetRateToOne(void *, u16, s32);
extern void NumberText_SetSlugging(void *, u16, s32);
extern void NumberText_SetAverage(void *, u16, s32);
extern void NumberText_SetRateToFive(void *, u16, s32);
void *ProfileRecordsMenu_Create(void *arg0);
void *ProfileFielderRecordMenu_Create(void *arg0);
extern u32 lbl_1_data_144B80[];

void *ProfileRecordsMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2cd0, 1);
    if (p != 0) {
        p = ProfileRecordsMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* packs the screen needs (0 ends the list) */
const u32 packs_51F064[2] = { 0xC5B, 0 };
void *ProfileRecordsMenu_Create(void *arg0) {
    u8 *p = arg0;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_144D18);
    ListCursor_Create(p + 0x2938);
    *(s32 *)(p + 0x29A4) = 0;
    *(s32 *)(p + 0x29A8) = 0;
    __construct_array(p + 0x29B0, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)(p + 0x2CB0) = 0;
    *(s32 *)(p + 0x2CB4) = 0;
    *(f32 *)(p + 0x2CB8) = 0.0f;
    *(f32 *)(p + 0x2CBC) = 0.0f;
    *(f32 *)(p + 0x2CC0) = 0.0f;
    *(f32 *)(p + 0x2CC4) = 0.0f;
    ListCursor_InitGrid(p + 0x2938, 7, 2, 1, Scene_LoadCursor(Scene_GetManager(), 0x76, 0));
    return arg0;
}

#pragma cplusplus on
extern "C" void *ProfileRecordsMenu_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    Fn51F124Del *o;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_144D18);
        o = *(Fn51F124Del **)(p + 0x29A4);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x29A4) = 0;
        }
        o = *(Fn51F124Del **)(p + 0x29A8);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x29A8) = 0;
        }
        o = *(Fn51F124Del **)(p + 0x2CB0);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x2CB0) = 0;
        }
        o = *(Fn51F124Del **)(p + 0x2CB4);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x2CB4) = 0;
        }
        __destroy_arr(p + 0x29B0, Picture_Destroy, 0x100, 3);
        ListCursor_Destroy(p + 0x2938, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void ProfileRecordsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs_51F064, 1);
    Screen_SetState(arg0, 2);
}

void ProfileRecordsMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)packs_51F064);
}

void ProfileRecordsMenu_Build(void *arg0) {
    s32 fn_1_DA32C(void *);
    void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    void ProfileRecordsMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    ProfileRecordsMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

extern void HelpBox_SetText(void *self, void *arg1);
extern s32 ListCursor_GetIndex(void *arg0);
#pragma fp_contract off
void ProfileRecordsMenu_Update(struct V51F334 *arg0)
{
  s32 sel;
  unsigned short new_var;
  s32 moved;
  Screen_Update();
  moved = 0;
  if (Input_IsRightPressed(0) != 0)
  {
    if (ListCursor_MoveRight(arg0->m2938) != 0)
    {
      Sound_PlayEffect(Engine_GetSound(), 0x1000);
      moved = 1;
    }
  }
  else
    if (Input_IsLeftPressed(0) != 0)
  {
    if (ListCursor_MoveLeft(arg0->m2938) != 0)
    {
      Sound_PlayEffect(Engine_GetSound(), 0x1000);
      moved = 1;
    }
  }
  else
  {
    new_var = 0;
    if (Input_IsUpPressed(0) != 0)
    {
      if (ListCursor_MoveUp(arg0->m2938) != new_var)
      {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        moved = 1;
      }
    }
    else
      if (Input_IsDownPressed(0) != 0)
    {
      if (ListCursor_MoveDown(arg0->m2938) != 0)
      {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        moved = 1;
      }
    }
    else
      if (Input_IsAcceptPressed(0) != 0)
    {
      Sound_PlayEffect(Engine_GetSound(), 0x1001);
      arg0->vfC0(gProfileRecordScenes[ListCursor_GetIndex(arg0->m2938)], 0);
      sel = ListCursor_GetIndex(arg0->m2938);
      Scene_SaveCursor(Scene_GetManager(), 0x76, sel);
      Screen_SetState(arg0, 7);
    }
    else
      if (Input_IsCancelPressed(new_var) != new_var)
    {
      Sound_PlayEffect(Engine_GetSound(), 0x1002);
      switch (Scene_GetPrevious(Scene_GetManager()))
      {
        case 0x7E:
          arg0->vfC0(0x1A1, new_var);
          break;

        default:
          arg0->vfC0(0x1A1, 0);
          Scene_SaveCursor(Scene_GetManager(), 0x76, new_var);
          break;

      }

      Screen_SetState(arg0, 7);
    }
  }
  if (moved)
  {
    Pane_SetX(arg0->m2CB4, arg0->m2CB8 + (arg0->m2CC0 * ListCursor_GetColumn(arg0->m2938)));
    Pane_SetY(arg0->m2CB4, arg0->m2CBC + (arg0->m2CC4 * ListCursor_GetRow(arg0->m2938)));
    HelpBox_SetText(arg0->m2CB0, Profile_GetText(gProfileRecordHelp[ListCursor_GetIndex(arg0->m2938)]));
  }
}
#pragma fp_contract reset
void ProfileRecordsMenu_Refresh(void) {
}

void fn_1_51F5EC(void) {
}
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void Screen_AddTitle(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, void *);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Screen_AttachNode(void *, void *);
s32 Picture_Load(void *, s32, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
}
/* things the screen draws */
struct Part51F5F0 {
    virtual ~Part51F5F0();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h);
};
/* menu of seven entries with a line of help */
struct Screen51F5F0 {
    u8 pad0[0x2938];
    u8 list[0x6C];                  /* 0x2938 */
    Part51F5F0 *panel;              /* 0x29A4 */
    Part51F5F0 *helpPanel;          /* 0x29A8 */
    u8 pad29AC[4];
    u8 image[3][0x100];             /* 0x29B0 */
    Part51F5F0 *help;               /* 0x2CB0 */
    Part51F5F0 *cursor;             /* 0x2CB4 */
    f32 x;                          /* 0x2CB8 */
    f32 y;                          /* 0x2CBC */
    f32 stepX;                      /* 0x2CC0 */
    f32 stepY;                      /* 0x2CC4 */
};
/* builds every part of the screen */
extern "C" void ProfileRecordsMenu_BuildParts(void *arg0) {
    s16 *pos;
    Screen51F5F0 *self = (Screen51F5F0 *)arg0;
    Screen_AddTitle(self, 0xC5B, 0x40000434);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    self->panel = (Part51F5F0 *)Screen_CreatePanel(Screen_GetLayer(self, 5), 0);
    Pane_SetRoot(self->panel, 0);
    self->panel->setSize(458.0f, 237.0f);
    pos = Layout_GetPlace(0xC5B, (void *)0x40000070);
    Pane_SetPosXY(self->panel, pos[0], pos[1]);
    self->helpPanel = (Part51F5F0 *)Screen_CreatePanel(Screen_GetLayer(self, 5), 1);
    Pane_SetRoot(self->helpPanel, 0);
    self->helpPanel->setSize(431.0f, 209.0f);
    pos = Layout_GetPlace(0xC5B, (void *)0x40000074);
    Pane_SetPosXY(self->helpPanel, pos[0], pos[1]);
    {
        u32 texture[3] = { 0x400004A0, 0x400004E8, 0x40000530 };
        void *image;
        for (u8 i = 0; i < 3; i++) {
            image = self->image[i];
            Screen_AttachNode(image, Screen_GetLayer(self, 5));
            Pane_SetRoot(image, 0);
            Picture_Load(image, 0xC5B, texture[i]);
        }
    }
    self->help = (Part51F5F0 *)HelpBox_New(Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(self->help, 0);
    HelpBox_SetLines(self->help, 2);
    pos = Layout_GetPlace(0xC5B, (void *)0x40000078);
    Pane_SetPosXY(self->help, pos[0], pos[1]);
    ((void (*)(void *, void *))HelpBox_SetText)(self->help, ((void *(*)(s32))Profile_GetText)(gProfileRecordHelp[((s32 (*)(void *))ListCursor_GetIndex)(self->list)]));
    pos = Layout_GetPlace(0xC5B, (void *)0x4000007C);
    self->x = pos[0];
    self->y = pos[1];
    self->stepX = Layout_GetPlace(0xC5B, (void *)0x40000080)[0] - self->x;
    self->stepY = Layout_GetPlace(0xC5B, (void *)0x40000084)[1] - self->y;
    self->cursor = (Part51F5F0 *)CursorFrame_New(Screen_GetLayer(self, 5), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetKind(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 202.0f, 43.0f);
    Pane_SetX(self->cursor, self->x + self->stepX * ((s32 (*)(void *))ListCursor_GetColumn)(self->list));
    Pane_SetY(self->cursor, self->y + self->stepY * ((s32 (*)(void *))ListCursor_GetRow)(self->list));
}
#pragma fp_contract reset
#pragma cplusplus reset


void *ProfilePitcherRecordMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x7f30, 1);
    if (p != 0) {
        p = ProfilePitcherRecordMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" {
extern u8 lbl_1_data_144E64[];
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void MenuScreen_Create(void *);
void *Fader_Create(void *);
void *Fader_Destroy(void *, s32);
void TableSlide_Create(void *);
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part51FA18 {
    virtual ~Part51FA18();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h);
};
struct Base51FA18 {
    void *vtable;
    u8 pad4[0x2934];
    inline Base51FA18() { MenuScreen_Create(this); vtable = lbl_1_data_144E64; }
    inline ~Base51FA18() {}
};
struct Node51FA18 {
    u8 data[0xE0];
    inline Node51FA18() { ((void (*)(void *))Pane_Create)(this); }
    inline ~Node51FA18() {}
};
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec51FA18;
struct Image51FA18 {
    Vec51FA18 data[16];
    inline Image51FA18() { Picture_Create(this); }
    inline ~Image51FA18() {}
};
struct Nodes6_51FA18 {
    u8 item[6][0xE0];
    inline Nodes6_51FA18() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 6); }
    inline ~Nodes6_51FA18() {}
};
struct Nodes32_51FA18 {
    u8 item[32][0xE0];
    inline Nodes32_51FA18() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 32); }
    inline ~Nodes32_51FA18() {}
};
struct Images32_51FA18 {
    Vec51FA18 item[32][16];
    inline Images32_51FA18() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 32); }
    inline ~Images32_51FA18() {}
};
struct Moves51FA18 {
    u8 item[2][0x58];
    inline Moves51FA18() { __construct_array(this, (void *)Fader_Create, (void *)Fader_Destroy, 0x58, 2); }
    inline ~Moves51FA18() {}
};
struct Slide51FA18 {
    u8 data[0xC0];
    inline Slide51FA18() { TableSlide_Create(this); }
    inline ~Slide51FA18() {}
};
/* table of the 32 players with 13 numbers each; 11 rows and 7 columns can be seen */
struct Screen51FA18 : public Base51FA18 {
    s32 value[32][13];              /* 0x2938 */
    s32 total[13];                  /* 0x2FB8 */
    u8 scrolling;                   /* 0x2FEC */
    s16 column;                     /* 0x2FEE */
    s16 row;                        /* 0x2FF0 */
    s16 columnMove;                 /* 0x2FF2 */
    s16 rowMove;                    /* 0x2FF4 */
    u8 pad2FF6[10];
    Slide51FA18 slide;              /* 0x3000 */
    Node51FA18 root;                /* 0x30C0 */
    Nodes6_51FA18 clip;             /* 0x31A0 */
    Nodes6_51FA18 page;             /* 0x36E0 */
    Moves51FA18 move;               /* 0x3C20 */
    f32 place[7];                   /* 0x3CD0 */
    Part51FA18 *panel;              /* 0x3CEC */
    Nodes32_51FA18 line;            /* 0x3CF0 */
    Part51FA18 *name[32];           /* 0x58F0 */
    Part51FA18 *mark[32];           /* 0x5970 */
    Part51FA18 *headTexture;        /* 0x59F0 */
    Image51FA18 head;               /* 0x5A00 */
    Part51FA18 *footTexture;        /* 0x5B00 */
    Image51FA18 foot;               /* 0x5B10 */
    Images32_51FA18 lineImage;      /* 0x5C10 */
    Part51FA18 *lineTexture[32];    /* 0x7C10 */
    Part51FA18 *cell[11][7];        /* 0x7C90 */
    Part51FA18 *third[11];          /* 0x7DC4 */
    Image51FA18 titles;             /* 0x7DF0 */
    Part51FA18 *titlesTexture;      /* 0x7EF0 */
    Part51FA18 *totalText[13];      /* 0x7EF4 */
    void *rowBar;                   /* 0x7F28 */
    void *columnBar;                /* 0x7F2C */
    inline Screen51FA18();
    inline ~Screen51FA18() {}
    inline void freeAll();
};
inline Screen51FA18::Screen51FA18() {
    s32 i;
    s32 j;
    panel = 0;
    for (i = 0; i < 32; i++) {
        name[i] = 0;
        mark[i] = 0;
        lineTexture[i] = 0;
    }
    headTexture = 0;
    footTexture = 0;
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 7; j++) {
            cell[i][j] = 0;
        }
        third[i] = 0;
    }
    titlesTexture = 0;
    for (i = 0; i < 13; i++) {
        totalText[i] = 0;
        total[i] = 0;
    }
    rowBar = 0;
    columnBar = 0;
    scrolling = 0;
    column = 0;
    row = 0;
    columnMove = 0;
    rowMove = 0;
    for (i = 0; i < 32; i++) {
        for (j = 0; j < 13; j++) {
            value[i][j] = 0;
        }
    }
}

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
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
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
s32 gProfileRecordScenes[7] = { 119, 124, 120, 121, 122, 123, 125 };
s32 gProfileRecordHelp[7] = { 10, 11, 12, 13, 14, 15, 16 };
void *lbl_1_data_144D18[56] = {
    0, 0, (void *)ProfileRecordsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)ProfileRecordsMenu_AreFilesReady, (void *)ProfileRecordsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)ProfileRecordsMenu_Build, (void *)Screen_UpdateEnter, (void *)ProfileRecordsMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)ProfileRecordsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_51F5EC, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
