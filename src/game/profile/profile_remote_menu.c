/* Functions from 0x00518964 to 0x00524D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void Screen_SetState(void *, s32);
extern void *lbl_1_data_145128[];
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
extern void *lbl_1_data_145030[];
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

#pragma cplusplus on

#pragma cplusplus reset

extern u8 packs_51F064[68];

#pragma fp_contract off

#pragma fp_contract reset

extern u8 packs_5200A8[68];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u32 cellTexts[];
extern void StretchBar_SetAxis(void *, s32);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void StretchBar_SetWidth(void *, f32);

#pragma cplusplus on

#pragma cplusplus reset

extern void NumberText_SetEra(void *, u16, s32);
extern void NumberText_SetValue(void *, u32, s32, s32);

void *Memory_NewInHeap(s32, s32);
void *ProfileRemoteMenu_Create(void *);
extern void Task_Start(void *, void *, s32);

void *ProfileRemoteMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x52e0, 1);
    if (p != 0) {
        p = ProfileRemoteMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *ProfileRemoteMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_145030);
    *(s32 *)((u8 *)arg0 + 0x2938) = 0;
    *(s32 *)((u8 *)arg0 + 0x293C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2940) = 0;
    __construct_array((u8 *)arg0 + 0x2960, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array((u8 *)arg0 + 0x2E90, Picture_Create, Picture_Destroy, 0x100, 5);
    ListCursor_Create((u8 *)arg0 + 0x3390);
    ListCursor_Create((u8 *)arg0 + 0x33FC);
    *(s32 *)((u8 *)arg0 + 0x3478) = 0;
    ProfileRecord_Create((u8 *)arg0 + 0x3484);
    ProfileStepList_CreateItems((u8 *)arg0 + 0x4560);
    __construct_array((u8 *)arg0 + 0x457C, Player_Create, Player_Destroy, 0xE4, 0xF);
    *(s32 *)((u8 *)arg0 + 0x52DC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2944) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E60) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E74) = 0;
    *(s32 *)((u8 *)arg0 + 0x2948) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E64) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E78) = 0;
    *(s32 *)((u8 *)arg0 + 0x294C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E68) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E7C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2950) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E6C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E80) = 0;
    *(s32 *)((u8 *)arg0 + 0x2954) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E70) = 0;
    *(s32 *)((u8 *)arg0 + 0x2E84) = 0;
    return arg0;
}

void *ProfileStepList_CreateEnd(void *);
void *ProfileStepList_CreateItems(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_145128);
    ProfileStepList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_145138[];
void *ProfileStepList_CreateEnd(void *);
void ProfileStepList_InitLink(void *);
void *ProfileStepList_CreateEnd(void *arg0) {
    ProfileStepList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_145138);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_145150[];
void ProfileStepList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_145150);
}

extern void *ProfileStepList_DestroyLink(void *, int);
extern void ProfileStepList_FreeLink(void *);
s32 ProfileStepList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ProfileStepList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) ProfileStepList_FreeLink((void *)arg0);
    }
    return arg0;
}

extern int Memory_Delete(void *);
void ProfileStepList_FreeLink(void *arg0) { Memory_Delete(arg0); }

#pragma dont_inline on
void *ProfileStepList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_145128);
        ProfileStepList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        ProfileStepList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void ProfileStepList_ClearLinks(void *);
void ProfileStepList_RemoveLast(void *);
void ProfileStepList_GetEnd(void *, void *);
void ProfileStepList_GetFirst(void *, void *);
void ProfileStepList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((ProfileStepList_GetEnd)(&end, arg0), (ProfileStepList_GetFirst)(&begin, arg0), ProfileStepList_AreDifferent(&begin, &end))
        ProfileStepList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void ProfileStepList_RemoveLast(void *arg0) {
    int *list = (int *)arg0;
    int *sentinel = list + 1;
    int *node = (int *)list[2];
    *(int **)(node[1] + 8) = sentinel;
    list[2] = *(int *)(list[2] + 4);
    if (node != sentinel) {
        node[2] = 0;
        node[1] = 0;
        if (node != 0) {
            ((V52373C *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset

void ProfileStepList_InitPlace(int *, int);
#pragma dont_inline on
void ProfileStepList_GetFirst(void *arg0, void *arg1) { ProfileStepList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void ProfileStepList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

void ProfileStepList_GetEnd(void *arg0, void *arg1) { ProfileStepList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int ProfileStepList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void ProfileSaveJob_Stop(void);
extern "C" void fn_1_DA87C(void *, s32);
extern "C" void ProfileRecord_Destroy(void *, s32);
const s32 helpTexts_5225FC[6] = { 0xF2F, 0x5AE, 0x687, 0xBDD, 0x219, 0 };
extern "C" void *ProfileStepList_DestroyItems(void *, int);
extern "C" void *ProfileRemoteMenu_Destroy(void *arg0, s32 arg1) {
    u32 off, i;
    u8 *self = (u8 *)arg0;

    if (arg0 != 0) {
        V52373C *obj = *(V52373C **)(self + 0x52DC);
        *(void **)self = ((u8 *)lbl_1_data_145030);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x52DC) = 0;
        }
        obj = *(V52373C **)(self + 0x2938);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2938) = 0;
        }
        obj = *(V52373C **)(self + 0x293C);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x293C) = 0;
        }
        obj = *(V52373C **)(self + 0x2940);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2940) = 0;
        }
        obj = *(V52373C **)(self + 0x455C);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x455C) = 0;
        }
        if (*(void **)(self + 0x4558) != 0) {
            Memory_Delete(*(void **)(self + 0x4558));
            *(void **)(self + 0x4558) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            u8 *slot = self + off;
            V52373C *a = *(V52373C **)(slot + 0x2944);
            if (a != 0) {
                if (a != 0) a->vf08(1);
                slot = self + (s32)off;
                *(V52373C **)(slot + 0x2944) = 0;
            }
            V52373C *b = *(V52373C **)(slot + 0x2E60);
            if (b != 0) {
                if (b != 0) b->vf08(1);
                slot = self + (s32)off;
                *(V52373C **)(slot + 0x2E60) = 0;
            }
            V52373C *c = *(V52373C **)(slot + 0x2E74);
            if (c != 0) {
                if (c != 0) c->vf08(1);
                *(V52373C **)(self + (s32)off + 0x2E74) = 0;
            }
        }
        ProfileSaveJob_Stop();
        for (i = 0; helpTexts_5225FC[i] != 0; i++) {
            fn_1_DA87C(Scene_GetManager(), helpTexts_5225FC[i]);
        }
        __destroy_arr(self + 0x457C, (void *)Player_Destroy, 0xE4, 0xF);
        ProfileStepList_DestroyItems(self + 0x4560, -1);
        ProfileRecord_Destroy(self + 0x3484, -1);
        ListCursor_Destroy(self + 0x33FC, -1);
        ListCursor_Destroy(self + 0x3390, -1);
        __destroy_arr(self + 0x2E90, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x2960, (void *)Picture_Destroy, 0x100, 5);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void ProfileRemoteMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)helpTexts_5225FC, 1);
    Screen_SetState(arg0, 2);
}
/* Screen that saves, loads and erases data on the memory card, in five slots. What it has to do is kept in a list of steps. */
#pragma cplusplus on
struct Panel_522644 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void resize(f32, f32);
    u8 pad[0xFC];
};
struct Point_522644 { s16 x, y; };
struct Steps_522644 { u8 pad0[0x14]; u32 count; };
struct Man_522644 { u8 b[0xE4]; };
struct Screen_522644 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void music(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8();
    virtual void showCursors(s32);      /* 0xDC */
    virtual void showNames(s32);
    virtual void showEmpty(s32);
    virtual void fade(s32);             /* 0xE8 */
    virtual void plan(u16);             /* 0xEC: ProfileRemoteMenu_PlanSteps */
    virtual s32 unpack(void *, void *); /* 0xF0 */
    virtual void help(s32);             /* 0xF4: ProfileRemoteMenu_SetHelpText */
    u8 pad4[0x2934];
    Panel_522644 *menuCursor;    /* 0x2938 */
    Panel_522644 *slotCursor;
    Panel_522644 *frame;         /* 0x2940 */
    void *grid[5];
    u8 pad2958[8];
    Panel_522644 image[5];       /* 0x2960 */
    Panel_522644 *name[5];       /* 0x2E60 */
    void *emptyGrid[5];
    u8 pad2E88[8];
    Panel_522644 emptyImage[5];  /* 0x2E90 */
    u8 menu[0x6C];               /* 0x3390 */
    u8 slots[0x6C];
    Point_522644 menuAt;         /* 0x3468 */
    f32 menuStep;
    Point_522644 slotAt;         /* 0x3470 */
    f32 slotStep;
    void *card;                  /* 0x3478 */
    s32 place;
    s32 result;                  /* 0x3480 */
    u8 save[0x10D4];
    u8 *buffer;                  /* 0x4558 */
    Panel_522644 *dialog;
    Steps_522644 steps;          /* 0x4560 */
    u16 page;                    /* 0x4578 */
    u8 pad457A[2];
    Man_522644 men[15];          /* 0x457C */
    u16 wait;                    /* 0x52D8 */
    Panel_522644 *window;        /* 0x52DC */
};
extern "C" {
extern const u32 lbl_1_rodata_14CE8;
void MenuScreen_Build(void *);
void fn_1_E5030(void *, s32, s32);
void fn_1_71920(void *, void *);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void *Screen_GetLayer(void *, s32);
void *StretchFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void StretchFrame_SetInnerSize(void *, f32, f32);
void StretchFrame_SetPos(void *, f32, f32);
void ListCursor_InitLine(void *, s32, s32, s32);
void *Screen_CreatePanel(void *, s32);
void Panel_SetPalette(void *, s32);
void Screen_AddPicture(void *, s32, s32, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void Screen_AttachNode(void *, void *);
void Picture_SetData(void *, void *);
void *SurfBuilder_Build(void *, s32);
void *Label_Add(void *, s32, u16);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
void SurfBuilder_AddGroup(void *, s32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void CursorFrame_SetKind(void *, s32);
void ProfileSaveJob_Start(void *);
void *TransferWindow_New(void *, s32);
void *RemoteSavePort_New(void *, s32);
void *Memory_NewArrayInHeap(s32, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
}
#define PLACE_522644(code) Layout_GetPlace(0xF2F, (void *)(code))
#pragma fp_contract off
extern "C" void ProfileRemoteMenu_Build(Screen_522644 *self) {
    s16 *from;
    s16 *to;
    s16 *at;
    Point_522644 nameAt;
    s32 i;
    MenuScreen_Build(self);
    self->music(0x1A1, 0);
    fn_1_E5030(self, 0xF2F, 0x400005F0);
    fn_1_71920(&self->menuAt, PLACE_522644(0x400000B4));
    at = PLACE_522644(0x400000B8);
    self->menuStep = at[0] - self->menuAt.x;
    fn_1_71920(&self->slotAt, PLACE_522644(0x400000A8));
    at = PLACE_522644(0x400000AC);
    self->slotStep = at[1] - self->slotAt.y;
    fn_1_71920(&nameAt, PLACE_522644(0x400000B0));
    Screen_AddPictureGroup(self, 0xF2F, 0x40000740, 0xC);
    self->menuCursor = (Panel_522644 *)StretchFrame_New(Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(self->menuCursor, 0);
    StretchFrame_SetInnerSize(self->menuCursor, 65.0f, 45.0f);
    self->menuCursor->show(1);
    StretchFrame_SetPos(self->menuCursor, self->menuAt.x, self->menuAt.y);
    ListCursor_InitLine(self->menu, 4, 1, 0);
    from = PLACE_522644(0x400000A0);
    to = PLACE_522644(0x400000A4);
    self->frame = (Panel_522644 *)Screen_CreatePanel(Screen_GetLayer(self, 4), 0);
    Pane_SetRoot(self->frame, 0);
    self->frame->resize(to[0] - from[0], to[1] - from[1]);
    Pane_SetPosXY(self->frame, from[0], from[1]);
    Panel_SetPalette(self->frame, 0);
    Screen_AddPicture(self, 0xF2F, 0x4000077C, 0xB);
    {
        s32 numbers[5] = { 0x4000090C, 0x40000954, 0x4000099C, 0x400009E4, 0x40000A2C };
        for (i = 0; i < 5; i++) {
            self->grid[i] = SurfBuilder_Create(0x40);
            SurfBuilder_AddFromFile(self->grid[i], 0xF2F, 0x400007E8);
            SurfBuilder_AddFromFile(self->grid[i], 0xF2F, 0x4000089C);
            SurfBuilder_AddFromFile(self->grid[i], 0xF2F, numbers[i]);
            Screen_AttachNode(&self->image[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(&self->image[i], 0);
            self->image[i].show(1);
            Picture_SetData(&self->image[i], SurfBuilder_Build(self->grid[i], 1));
            Pane_SetPosXY(&self->image[i], self->slotAt.x, (f32)self->slotAt.y + self->slotStep * (f32)i);
            self->name[i] = (Panel_522644 *)Label_Add(Screen_GetLayer(self, 0xB), 0xA, lbl_1_rodata_14CE8);
            Pane_SetRoot(self->name[i], 0);
            self->name[i]->show(1);
            Pane_SetPosXY(self->name[i], (f32)nameAt.x + Pane_GetX(&self->image[i]), (f32)nameAt.y + Pane_GetY(&self->image[i]) - 2.0f);
            self->emptyGrid[i] = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(self->emptyGrid[i], 0xF2F, 0x40000B70);
            Screen_AttachNode(&self->emptyImage[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(&self->emptyImage[i], 0);
            Picture_SetData(&self->emptyImage[i], SurfBuilder_Build(self->emptyGrid[i], 1));
            Pane_SetPosXY(&self->emptyImage[i], self->slotAt.x, (f32)self->slotAt.y + self->slotStep * (f32)i);
        }
    }
    self->slotCursor = (Panel_522644 *)CursorFrame_New(Screen_GetLayer(self, 0xB), 0);
    Pane_SetRoot(self->slotCursor, 0);
    CursorFrame_SetSize(self->slotCursor, 424.0f, 42.0f);
    self->slotCursor->show(1);
    Pane_SetPosXY(self->slotCursor, self->slotAt.x, self->slotAt.y);
    CursorFrame_SetKind(self->slotCursor, 3);
    ListCursor_InitLine(self->slots, 5, 0, 0);
    ProfileSaveJob_Start(self);
    self->dialog = (Panel_522644 *)TransferWindow_New(Screen_GetLayer(self, 0xD), 2);
    self->dialog->show(1);
    Pane_SetPosXY(self->dialog, 0.0f, 0.0f);
    self->card = RemoteSavePort_New(self, 0);
    self->fade(1);
    self->showNames(1);
    self->showCursors(0);
    self->buffer = (u8 *)Memory_NewArrayInHeap(0xD48, 1);
    self->window = (Panel_522644 *)HelpBox_New(Screen_GetLayer(self, 0xB), 0x100, 0x30);
    Pane_SetRoot(self->window, 0);
    self->window->show(1);
    HelpBox_SetLines(self->window, 2);
    at = PLACE_522644(0x400000BC);
    Pane_SetPosXY(self->window, at[0], at[1]);
    self->help(0);
}
#pragma fp_contract reset
#pragma cplusplus reset


void Screen_ClearHelpBar(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void Screen_FinishHelpBar(void *);
s32 ProfileTable_GetRecord(s32);
s32 ProfileRecord_IsUsed(void);
extern void StretchFrame_SetStill(void *, s32);
extern void *ProfileRecord_GetName(s32);
extern void *Profile_GetText(s32);
#pragma cplusplus on
struct V522D78 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#define V5(x) virtual void x##0(); virtual void x##1(); virtual void x##2(); virtual void x##3(); virtual void x##4();
struct V522E30A { V5(a) V5(b) virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void vf40(void *); };
struct V522E30B { V5(a) V5(b) V5(c) V5(d) V5(e) V5(f) V5(g) V5(h) V5(i) V5(j) V5(k) virtual void vfE4(int); };
extern "C" void ProfileRemoteMenu_SetCursors(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        StretchFrame_SetStill(*(void **)(arg0 + 0x2938), 0);
        (*(V522D78 **)(arg0 + 0x293C))->vf10(0);
        break;
    case 1:
        StretchFrame_SetStill(*(void **)(arg0 + 0x2938), 1);
        (*(V522D78 **)(arg0 + 0x293C))->vf10(1);
        break;
    case 2:
        StretchFrame_SetStill(*(void **)(arg0 + 0x2938), 1);
        (*(V522D78 **)(arg0 + 0x293C))->vf10(0);
        break;
    }
}
#pragma use_lmw_stmw on
extern "C" void ProfileRemoteMenu_ShowNames(u8 *arg0, s32 arg1) {
    u8 *p;
    u32 i;
    p = arg0;
    for (i = 0; i < 5; i++) {
        s32 r = ProfileTable_GetRecord(i);
        if (ProfileRecord_IsUsed() != 0) {
            (*(V522E30A **)(p + 0x2E60))->vf40(ProfileRecord_GetName(r));
        } else {
            (*(V522E30A **)(p + 0x2E60))->vf40(Profile_GetText(2));
        }
        p += 4;
    }
    if (arg1 != 0) {
        ((V522E30B *)arg0)->vfE4(1);
    }
}
#pragma use_lmw_stmw reset
extern "C" void ProfileRemoteMenu_ShowEmptySlots(u8 *arg0, s32 arg1) {
    u32 i;
    V522EF0 *p;
    if (arg1 != 0) {
        p = (V522EF0 *)(arg0 + 0x2E90);
        for (i = 0; i < 5; i++) {
            ProfileTable_GetRecord(i);
            p->vf10(ProfileRecord_IsUsed() == 0);
            p++;
        }
    } else {
        p = (V522EF0 *)(arg0 + 0x2E90);
        for (i = 0; i < 5; i++) {
            p->vf10(0);
            p++;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void HelpBox_SetText(void *, void *);
struct Choose_522F98 { u16 v[34]; };
__declspec(section ".rodata") static Choose_522F98 textChoose_522F98 = { { 0xE1, 0x104, 0x109, 0x104, 0x10E, 0x103, 0x0, 0x10D, 0x100, 0xFE, 0x100, 0x104, 0x111, 0x104, 0x109, 0x102, 0x1E, 0x10E, 0x100, 0x109, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x10B, 0x10D, 0x10A, 0x101, 0x104, 0x107, 0x100, 0x4, 0xFFFF } };
struct Saved_522F98 { u16 v[62]; };
__declspec(section ".rodata") static Saved_522F98 textSaved_522F98 = { { 0xEE, 0x100, 0x109, 0xFF, 0x0, 0x10B, 0x10D, 0x10A, 0x101, 0x104, 0x107, 0x100, 0x0, 0x10E, 0xFC, 0x111, 0x100, 0xFF, 0x0, 0x104, 0x109, 0x0, 0xF2, 0x104, 0x104, 0x0, 0xED, 0x100, 0x108, 0x10A, 0x10F, 0x100, 0x0, 0x108, 0x100, 0x108, 0x10A, 0x10D, 0x114, 0xFFFE, 0x10F, 0x10A, 0x0, 0xF2, 0x104, 0x104, 0x0, 0x10E, 0x114, 0x10E, 0x10F, 0x100, 0x108, 0x0, 0x108, 0x100, 0x108, 0x10A, 0x10D, 0x114, 0x4, 0xFFFF } };
struct Load_522F98 { u16 v[62]; };
__declspec(section ".rodata") static Load_522F98 textLoad_522F98 = { { 0xEE, 0x100, 0x109, 0xFF, 0x0, 0x10B, 0x10D, 0x10A, 0x101, 0x104, 0x107, 0x100, 0x0, 0x10E, 0xFC, 0x111, 0x100, 0xFF, 0x0, 0x104, 0x109, 0x0, 0xF2, 0x104, 0x104, 0x0, 0x10E, 0x114, 0x10E, 0x10F, 0x100, 0x108, 0x0, 0x108, 0x100, 0x108, 0x10A, 0x10D, 0x114, 0xFFFE, 0x10F, 0x10A, 0x0, 0xF2, 0x104, 0x104, 0x0, 0xED, 0x100, 0x108, 0x10A, 0x10F, 0x100, 0x0, 0x108, 0x100, 0x108, 0x10A, 0x10D, 0x114, 0x4, 0xFFFF } };
struct Erase_522F98 { u16 v[14]; };
__declspec(section ".rodata") static Erase_522F98 textErase_522F98 = { { 0xF1, 0x104, 0x100, 0x112, 0x0, 0x10B, 0x10D, 0x10A, 0x101, 0x104, 0x107, 0x100, 0x4, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* writes the help of a menu entry in the window */
extern "C" void ProfileRemoteMenu_SetHelpText(Screen_522644 *self, s32 entry) {
    switch (entry) {
    case 0: {
        Choose_522F98 text = textChoose_522F98;
        HelpBox_SetText(self->window, text.v);
        break;
    }
    case 1: {
        Saved_522F98 text = textSaved_522F98;
        HelpBox_SetText(self->window, text.v);
        break;
    }
    case 2: {
        Load_522F98 text = textLoad_522F98;
        HelpBox_SetText(self->window, text.v);
        break;
    }
    case 3: {
        Erase_522F98 text = textErase_522F98;
        HelpBox_SetText(self->window, text.v);
        break;
    }
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void ProfileRemoteMenu_SetHelpBar(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        Screen_ClearHelpBar(arg0);
        switch (arg1) {
        case 1:
            Screen_AddHelpItem(arg0, 0);
            Screen_AddHelpItem(arg0, 1);
            Screen_AddHelpButton(arg0, 15, 4);
            break;
        case 2:
            Screen_AddHelpItem(arg0, 0);
            Screen_AddHelpItem(arg0, 1);
            Screen_AddHelpButton(arg0, 16, 4);
            break;
        }
        Screen_FinishHelpBar(arg0);
    }
}
#pragma cplusplus on
extern "C" {
void ProfileStepList_ClearLinks(void *);
void ProfileStepList_AddLast(void *, void *);
void ProfileStepList_AddFirst(void *, void *);
s32 ProfileStepList_GetAt(void *, u32);
void ProfileStepList_RemoveFirst(void *);
s32 ListCursor_GetIndex(void *);
}
#define LAST_5231C0(step) ((void (*)(Steps_522644 *, const s32 &))ProfileStepList_AddLast)(&self->steps, step)
#pragma dont_inline on
/* fills the list of steps for what was chosen in the menu, and skips to the given page */
extern "C" void ProfileRemoteMenu_PlanSteps(Screen_522644 *self, u16 page) {
    ProfileStepList_ClearLinks(&self->steps);
    switch (ListCursor_GetIndex(self->menu)) {
    case 3:
        LAST_5231C0(0xFFFF);
        LAST_5231C0(31);
        LAST_5231C0(32);
        LAST_5231C0(36);
        break;
    case 1:
        LAST_5231C0(0xFFFF);
        LAST_5231C0(12);
        LAST_5231C0(13);
        LAST_5231C0(20);
        LAST_5231C0(21);
        LAST_5231C0(22);
        LAST_5231C0(0xFFFF);
        LAST_5231C0(34);
        LAST_5231C0(31);
        LAST_5231C0(32);
        LAST_5231C0(33);
        LAST_5231C0(0xFFFF);
        LAST_5231C0(14);
        LAST_5231C0(15);
        LAST_5231C0(16);
        LAST_5231C0(17);
        LAST_5231C0(18);
        LAST_5231C0(19);
        LAST_5231C0(29);
        LAST_5231C0(30);
        LAST_5231C0(35);
        LAST_5231C0(26);
        LAST_5231C0(27);
        LAST_5231C0(28);
        break;
    case 2:
        LAST_5231C0(0xFFFF);
        LAST_5231C0(0xFFFF);
        LAST_5231C0(31);
        LAST_5231C0(32);
        LAST_5231C0(12);
        LAST_5231C0(13);
        LAST_5231C0(14);
        LAST_5231C0(15);
        LAST_5231C0(16);
        LAST_5231C0(17);
        LAST_5231C0(18);
        LAST_5231C0(19);
        LAST_5231C0(0xFFFF);
        LAST_5231C0(29);
        LAST_5231C0(30);
        LAST_5231C0(23);
        LAST_5231C0(24);
        LAST_5231C0(25);
        break;
    }
    LAST_5231C0(1);
    if (page == 0) {
        self->page = 0;
    }
    if (page == 1 || page == 2) {
        ProfileStepList_ClearLinks(&self->steps);
        LAST_5231C0(1);
    } else if (page > 2) {
        s32 last;
        self->page = 0;
        last = page - 1;
        while (*(s32 *)ProfileStepList_GetAt(&self->steps, 0) != 1) {
            if (*(s32 *)ProfileStepList_GetAt(&self->steps, 0) == 0xFFFF) {
                self->page++;
            }
            ProfileStepList_RemoveFirst(&self->steps);
            if (self->page >= last) {
                break;
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


void ProfileStepList_AddLast(void *, void *);
void *ProfileStepList_CreateLink(void *, void *);
void ProfileStepList_AddLast(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = ProfileStepList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

#pragma dont_inline on
void *ProfileStepList_CreateLink(void *arg0, void *arg1) {
    ProfileStepList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_145138);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma dont_inline reset

s32 ProfileStepList_GetAt(void *arg0, u32 arg1) {
    s32 it;
    s32 last;
    u32 i;
    s32 *ProfileStepList_MoveNext(s32 *);
    s32 ProfileStepList_GetEntry(s32 *);
    s32 *ProfileStepList_MovePrev(s32 *);
    void ProfileStepList_SetPlace(s32 *, s32 *);
    ProfileStepList_GetFirst(&it, arg0);
    if (arg1 <= M2C_FIELD(arg0, u32 *, 0x14) >> 1) {
        for (i = 0; i < arg1; i++) {
            ProfileStepList_MoveNext(&it);
        }
        return ProfileStepList_GetEntry(&it);
    }
    ProfileStepList_GetEnd(&last, arg0);
    ProfileStepList_SetPlace(&it, &last);
    for (i = M2C_FIELD(arg0, u32 *, 0x14); i > arg1; i--) {
        ProfileStepList_MovePrev(&it);
    }
    return ProfileStepList_GetEntry(&it);
}

#pragma cplusplus on
extern "C" s32 *ProfileStepList_MoveNext(s32 *arg0) {
    *arg0 = (*(V523694 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
class V5236D8 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
extern "C" void *ProfileStepList_GetEntry(void *arg0) {
    return (*(V5236D8 **)arg0)->vf14();
}
#pragma cplusplus reset

void ProfileStepList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" s32 *ProfileStepList_MovePrev(s32 *arg0) {
    *arg0 = (*(V5236F8 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ProfileStepList_RemoveFirst(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((V52373C *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset
#pragma cplusplus on
struct Help_5237C0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void start(s32);
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 finished();
    virtual s32 answer();    /* 0x3C */
};
extern "C" {
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
void *ProfileSaveJob_GetCurrent(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveLeft(void *);
void Screen_SetState(void *, s32);
}
#define SOUND_5237C0(id) Sound_PlayEffect(Engine_GetSound(), id)
/* the four entries of the menu: accept, go back, left and right */
#pragma fp_contract off
extern "C" void ProfileRemoteMenu_Update(Screen_522644 *self) {
    if (Input_IsDataPressed(0) != 0) {
        ((Help_5237C0 *)ProfileSaveJob_GetCurrent())->start(0);
    }
    if (Input_IsAcceptPressed(0) != 0) {
        SOUND_5237C0(0x1001);
        if (ListCursor_GetIndex(self->menu) == 0) {
            ListCursor_SetIndex(self->slots, 0);
            Screen_SetState(self, 7);
        } else {
            self->plan(0);
            Screen_SetState(self, 15);
        }
        self->showCursors(2);
    } else if (Input_IsCancelPressed(0) != 0) {
        SOUND_5237C0(0x1002);
        Screen_SetState(self, 7);
        self->showCursors(2);
    } else if (Input_IsRightPressed(0) != 0) {
        SOUND_5237C0(0x1000);
        ListCursor_MoveRight(self->menu);
        self->help(ListCursor_GetIndex(self->menu));
        StretchFrame_SetPos(self->menuCursor, (f32)self->menuAt.x + self->menuStep * (f32)ListCursor_GetIndex(self->menu), self->menuAt.y);
    } else if (Input_IsLeftPressed(0) != 0) {
        SOUND_5237C0(0x1000);
        ListCursor_MoveLeft(self->menu);
        self->help(ListCursor_GetIndex(self->menu));
        StretchFrame_SetPos(self->menuCursor, (f32)self->menuAt.x + self->menuStep * (f32)ListCursor_GetIndex(self->menu), self->menuAt.y);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
struct Save_523A2C { u8 b[0x10D4]; };
extern "C" {
void *memset(void *, int, unsigned long);
void MessageWindow_SetSize(void *, f32, f32);
void TransferWindow_SetKind(void *, s32);
void TransferWindow_OpenRemoteChoice(void *, s32, s32);
s32 Window_IsMoving(void *);
s32 TransferWindow_IsAccepted(void *);
u16 TransferWindow_GetChoice(void *);
void ProfileTable_SelectRecord(s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void TransferWindow_SetProfileTitle(void *, s32, s32);
void TransferWindow_ShowQuestion(void *, s32);
void TransferWindow_ShowArrow(void *, s32);
void TransferWindow_ShowProfile(void *, s32, s32, void *);
void TransferWindow_SetPlainBlanks(void *, s32, s32);
s32 SavePort_GetResult(void *);
void TransferWindow_ShowPlayer(void *, s32, void *, u8);
void TransferWindow_SetPanelKind(void *, s32, s32);
void TransferWindow_PlacePanels(void *, s32, s32, s32, s32);
void TransferWindow_OpenYesNo(void *, s32, s32);
s32 SavePort_IsIdle(void *);
void SavePort_SelectChannel(void *, s32);
s32 RemoteSavePort_StartQuietRead(void *, s32, void *, s32);
s32 RemoteSavePort_StartRead(void *, s32, void *, s32);
s32 RemoteSavePort_StartWrite(void *, s32, void *, s32);
s32 SavePort_IsBusy(void *);
s32 SavePort_GetRemoteDataKind(void *);
void ProfileSaveJob_UnpackOne(void *, void *);
void ProfileRecord_Create(void *);
void ProfileTable_SetRecord(void *, s32);
void ProfileRecord_Destroy(void *, s32);
void ProfileSaveJob_PackOne(void *, void *);
void ProfileRecord_Copy(void *, void *);
void ProfileTable_SetDirty(s32);
}
#define FIRST_523A2C(step) ((void (*)(Steps_522644 *, const s32 &))ProfileStepList_AddFirst)(&self->steps, step)
#define NEXT_523A2C() ProfileStepList_RemoveFirst(&self->steps)
#define SLOT_523A2C(index) ((void *(*)(s32))ProfileTable_GetRecord)(index)
#define FILLED_523A2C(save) ((s32 (*)(void *))ProfileRecord_IsUsed)(save)
#define TITLE_523A2C(save) ((void *(*)(void *))ProfileRecord_GetName)(save)
#define HELP_523A2C ((Help_5237C0 *)ProfileSaveJob_GetCurrent())
/* does the first step of the list; a step that failed puts step 1 (give up) in front */
#pragma fp_contract off
#pragma dont_inline on
extern "C" void ProfileRemoteMenu_UpdateStep(Screen_522644 *self) {
    s32 step = *(s32 *)ProfileStepList_GetAt(&self->steps, 0);
    switch (step) {
    case 1:
        Screen_SetState(self, 6);
        self->showCursors(0);
        self->fade(1);
        self->showNames(1);
        break;
    case 0xFFFF:
        self->page++;
        NEXT_523A2C();
        break;
    case 36:
        self->music(0x76, 0);
        Screen_SetState(self, 7);
        self->showCursors(2);
        NEXT_523A2C();
        break;
    case 2:
        if (self->wait-- == 0) {
            NEXT_523A2C();
        }
        break;
    case 12:
        MessageWindow_SetSize(self->dialog, 414.0f, 127.0f);
        TransferWindow_SetKind(self->dialog, 5);
        TransferWindow_OpenRemoteChoice(self->dialog, 1, 1);
        NEXT_523A2C();
        break;
    case 13:
        if (Window_IsMoving(self->dialog) == 0) {
            if (TransferWindow_IsAccepted(self->dialog) != 0) {
                if (TransferWindow_GetChoice(self->dialog) == 0) {
                    self->place = 0;
                } else {
                    self->place = 1;
                }
                NEXT_523A2C();
            } else {
                self->plan(self->page);
            }
        }
        break;
    case 31:
        if (ListCursor_GetIndex(self->menu) == 1) {
            for (u32 i = 0; i < 5; i++) {
                self->emptyImage[i].show(0);
            }
        }
        self->fade(2);
        self->showCursors(1);
        self->showNames(0);
        NEXT_523A2C();
        break;
    case 32:
        if (Input_IsAcceptPressed(0) != 0) {
            switch (ListCursor_GetIndex(self->menu)) {
            case 1:
                if (FILLED_523A2C(self->save) != 0) {
                    SOUND_5237C0(0x1001);
                    self->showNames(1);
                    self->showCursors(2);
                    NEXT_523A2C();
                } else {
                    SOUND_5237C0(0x1003);
                }
                break;
            case 2:
            case 3:
                if (FILLED_523A2C(SLOT_523A2C(ListCursor_GetIndex(self->slots))) != 0) {
                    SOUND_5237C0(0x1001);
                    self->showNames(1);
                    self->showCursors(2);
                    if (ListCursor_GetIndex(self->menu) == 3) {
                        ProfileTable_SelectRecord(ListCursor_GetIndex(self->slots));
                    }
                    NEXT_523A2C();
                } else {
                    SOUND_5237C0(0x1003);
                }
                break;
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            SOUND_5237C0(0x1002);
            self->showNames(1);
            self->fade(1);
            self->showCursors(2);
            self->plan(self->page);
        } else if (Input_IsUpPressed(0) != 0) {
            SOUND_5237C0(0x1000);
            ListCursor_MoveUp(self->slots);
            Pane_SetPosXY(self->slotCursor, self->slotAt.x, (f32)self->slotAt.y + self->slotStep * (f32)ListCursor_GetIndex(self->slots));
        } else if (Input_IsDownPressed(0) != 0) {
            SOUND_5237C0(0x1000);
            ListCursor_MoveDown(self->slots);
            Pane_SetPosXY(self->slotCursor, self->slotAt.x, (f32)self->slotAt.y + self->slotStep * (f32)ListCursor_GetIndex(self->slots));
        }
        break;
    case 29: {
        s32 side;
        s32 other;
        s32 kind;
        u16 slot;
        void *save;
        switch (ListCursor_GetIndex(self->menu)) {
        case 1:
            TransferWindow_SetProfileTitle(self->dialog, 0, 1);
            TransferWindow_SetProfileTitle(self->dialog, 1, 0);
            side = 1;
            other = 0;
            TransferWindow_SetKind(self->dialog, 3);
            TransferWindow_ShowQuestion(self->dialog, 3);
            TransferWindow_ShowArrow(self->dialog, 1);
            break;
        case 2:
            TransferWindow_SetProfileTitle(self->dialog, 0, 0);
            TransferWindow_SetProfileTitle(self->dialog, 1, 1);
            side = 0;
            other = 1;
            TransferWindow_SetKind(self->dialog, 4);
            TransferWindow_ShowQuestion(self->dialog, 4);
            TransferWindow_ShowArrow(self->dialog, 1);
            break;
        }
        slot = ListCursor_GetIndex(self->slots);
        save = SLOT_523A2C(slot);
        if (FILLED_523A2C(save) != 0) {
            TransferWindow_ShowProfile(self->dialog, side, slot, TITLE_523A2C(save));
        } else {
            TransferWindow_ShowProfile(self->dialog, side, slot, Profile_GetText(2));
            TransferWindow_SetPlainBlanks(self->dialog, side, 1);
        }
        switch (self->result) {
        case 1:
            kind = 4;
            break;
        case 2:
            kind = 3;
            break;
        case 3:
            kind = 0;
            TransferWindow_SetPlainBlanks(self->dialog, 0, 1);
            TransferWindow_SetPlainBlanks(self->dialog, 1, 1);
            if (SavePort_GetResult(self->card) == 1) {
                u8 *packed = self->buffer;
                for (u32 i = 0; i < 15; i++) {
                    self->unpack(packed, &self->men[i]);
                    packed += 0xC8;
                }
            }
            for (u32 i = 0; i < 15; i++) {
                TransferWindow_ShowPlayer(self->dialog, other, &self->men[(u8)i], i);
            }
            break;
        case 4:
            kind = 2;
            if (FILLED_523A2C(self->save) != 0) {
                TransferWindow_ShowProfile(self->dialog, other, 5, TITLE_523A2C(self->save));
            } else {
                TransferWindow_ShowProfile(self->dialog, other, 5, Profile_GetText(2));
            }
            break;
        default:
            FIRST_523A2C(1);
            return;
        }
        switch (ListCursor_GetIndex(self->menu)) {
        case 1:
            TransferWindow_SetPanelKind(self->dialog, 0, 2);
            TransferWindow_SetPanelKind(self->dialog, 1, kind);
            TransferWindow_PlacePanels(self->dialog, 0, kind, 1, 2);
            break;
        case 2:
            TransferWindow_SetPanelKind(self->dialog, 0, 2);
            TransferWindow_SetPanelKind(self->dialog, 1, kind);
            TransferWindow_PlacePanels(self->dialog, 0, 2, 1, kind);
            break;
        }
        MessageWindow_SetSize(self->dialog, 456.0f, 373.0f);
        TransferWindow_OpenYesNo(self->dialog, 1, 1);
        NEXT_523A2C();
        break;
    }
    case 30:
        if (Window_IsMoving(self->dialog) == 0) {
            if (TransferWindow_IsAccepted(self->dialog) != 0) {
                if (TransferWindow_GetChoice(self->dialog) == 0) {
                    NEXT_523A2C();
                } else {
                    self->plan(self->page);
                }
            } else {
                self->plan(self->page);
            }
        }
        break;
    case 14:
        if (SavePort_IsIdle(self->card) != 0) {
            SavePort_SelectChannel(self->card, self->place);
            memset(self->buffer, 0, 0xD48);
            if (RemoteSavePort_StartQuietRead(self->card, 2, self->buffer, 0xD48) != 0) {
                NEXT_523A2C();
            } else {
                FIRST_523A2C(1);
            }
        }
        break;
    case 15:
        if (SavePort_IsBusy(self->card) == 0) {
            NEXT_523A2C();
        }
        break;
    case 16:
        self->result = SavePort_GetRemoteDataKind(self->card);
        switch (self->result) {
        case 4:
            ProfileSaveJob_UnpackOne(self->buffer, self->save);
            NEXT_523A2C();
            NEXT_523A2C();
            NEXT_523A2C();
            NEXT_523A2C();
            break;
        case 3:
            NEXT_523A2C();
            break;
        case 1:
        case 2:
            NEXT_523A2C();
            NEXT_523A2C();
            NEXT_523A2C();
            NEXT_523A2C();
            break;
        default:
            FIRST_523A2C(1);
            break;
        }
        break;
    case 17:
        if (SavePort_IsIdle(self->card) != 0) {
            SavePort_SelectChannel(self->card, self->place);
            memset(self->buffer, 0, 0xBB8);
            if (RemoteSavePort_StartQuietRead(self->card, 1, self->buffer, 0xBB8) != 0) {
                NEXT_523A2C();
            } else {
                FIRST_523A2C(1);
            }
        }
        break;
    case 18:
        if (SavePort_IsBusy(self->card) == 0) {
            NEXT_523A2C();
        }
        break;
    case 19:
        self->result = SavePort_GetRemoteDataKind(self->card);
        if (self->result == 3) {
            NEXT_523A2C();
        } else {
            FIRST_523A2C(1);
        }
        break;
    case 20:
        if (SavePort_IsIdle(self->card) != 0) {
            SavePort_SelectChannel(self->card, self->place);
            memset(self->buffer, 0, 0xD48);
            if (RemoteSavePort_StartRead(self->card, 2, self->buffer, 0xD48) != 0) {
                NEXT_523A2C();
            } else {
                FIRST_523A2C(1);
            }
        }
        break;
    case 21:
        if (SavePort_IsBusy(self->card) == 0) {
            NEXT_523A2C();
        }
        break;
    case 22:
        if (ListCursor_GetIndex(self->menu) == 1 && SavePort_GetResult(self->card) != 1) {
            FIRST_523A2C(1);
        } else {
            ProfileSaveJob_UnpackOne(self->buffer, self->save);
            self->showNames(1);
            NEXT_523A2C();
        }
        break;
    case 35:
        if (SavePort_GetResult(self->card) == 1) {
            Save_523A2C save;
            ProfileRecord_Create(&save);
            ProfileSaveJob_UnpackOne(self->buffer, &save);
            ProfileTable_SetRecord(&save, ListCursor_GetIndex(self->slots));
            NEXT_523A2C();
            ProfileRecord_Destroy(&save, -1);
        } else {
            FIRST_523A2C(1);
        }
        break;
    case 23:
        if (SavePort_IsIdle(self->card) != 0) {
            SavePort_SelectChannel(self->card, self->place);
            memset(self->buffer, 0, 0xD48);
            ProfileSaveJob_PackOne(self->buffer, SLOT_523A2C(ListCursor_GetIndex(self->slots)));
            if (RemoteSavePort_StartWrite(self->card, 2, self->buffer, 0xD48) != 0) {
                NEXT_523A2C();
            } else {
                FIRST_523A2C(1);
            }
        }
        break;
    case 24:
        if (SavePort_IsBusy(self->card) == 0) {
            NEXT_523A2C();
        }
        break;
    case 25:
        if (SavePort_GetResult(self->card) == 1) {
            ProfileRecord_Copy(self->save, SLOT_523A2C(ListCursor_GetIndex(self->slots)));
            self->showNames(1);
            NEXT_523A2C();
        } else {
            FIRST_523A2C(1);
        }
        break;
    case 33:
        self->showNames(1);
        NEXT_523A2C();
        break;
    case 34:
        self->showEmpty(0);
        NEXT_523A2C();
        break;
    case 26:
        HELP_523A2C->start(0);
        NEXT_523A2C();
        break;
    case 27:
        if (HELP_523A2C->finished() != 0) {
            NEXT_523A2C();
        }
        break;
    case 28:
        if (HELP_523A2C->answer() == 1) {
            ProfileTable_SetDirty(0);
            self->showNames(1);
            NEXT_523A2C();
        } else {
            FIRST_523A2C(1);
        }
        break;
    }
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset


void ProfileStepList_AddFirst(void *arg0, void *arg1);
void ProfileStepList_AddFirst(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = ProfileStepList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0xC);
    *(void **)((char *)node + 4) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 0xC) + 4) = node;
    *(void **)((char *)arg0 + 0xC) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}
#pragma cplusplus on
#pragma function_align 4
#pragma legacy_struct_alignment on
struct Icons524910 { u32 v[481]; };
struct Names524910 { u32 v[544]; };
/* What is kept of a slot (0x10D4 bytes); its assignment is the one the compiler writes: every member but the vtable. */
struct Slot524910 {
    virtual ~Slot524910();
    u8 b4, b5, b6, b7;
    u16 p0[4], p1[4];
    u16 s0, s1, s2;
    u16 q0[4], q1[4], q2[4], q3[4], q4[4], q5[4], q6[4], q7[4], q8[4], q9[4], q10[4], q11[4], q12[4], q13[4];
    Icons524910 icons;
    Names524910 names;
    u16 r0[4], r1[4], r2[4], r3[4], r4[4], r5[4], r6[4], r7[4];
};
void ProfileRecord_Copy(void *dst, void *src) {
    *(Slot524910 *)dst = *(const Slot524910 *)src;
}
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma cplusplus reset


extern void *gPlayerCodeFields;
extern s32 Save_UnpackFields(void *, void *, void *);
extern void Player_ReadCodeWithStats(void *, void *);
extern u8 Player_GetOrigin(void *);
extern void Player_SetSavedNameLetter(void *, s32, u16);
s32 ProfileRemoteMenu_UnpackPlayer(void *arg0, void *arg1, void *arg2) {
    s32 buf[64] = {0};
    s32 ret = Save_UnpackFields(arg1, buf, gPlayerCodeFields);
    Player_ReadCodeWithStats(arg2, buf);
    if (!Player_GetOrigin(arg2)) {
        Player_SetSavedNameLetter(arg2, 0, 0xFFFF);
    }
    return ret;
}

int ProfileStepList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 ProfileStepList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *ProfileStepList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *ProfileStepList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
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
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_145030[62] = {
    0, 0, (void *)ProfileRemoteMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)ProfileRemoteMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileRemoteMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileRemoteMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ProfileRemoteMenu_UpdateStep,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)ProfileRemoteMenu_SetCursors, (void *)ProfileRemoteMenu_ShowNames,
    (void *)ProfileRemoteMenu_ShowEmptySlots, (void *)ProfileRemoteMenu_SetHelpBar, (void *)ProfileRemoteMenu_PlanSteps, (void *)ProfileRemoteMenu_UnpackPlayer, (void *)ProfileRemoteMenu_SetHelpText
};
void *lbl_1_data_145128[4] = { 0, 0, (void *)ProfileStepList_DestroyItems, 0 };
void *lbl_1_data_145138[6] = {
    0, 0, (void *)ProfileStepList_DestroyEnd, (void *)ProfileStepList_GetPrevLink, (void *)ProfileStepList_GetNextLink, (void *)ProfileStepList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_145150[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
